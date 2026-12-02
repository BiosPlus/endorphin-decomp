#!/usr/bin/env python3
"""
Static invariant & ratchet regression suite for Endorphin 2.7.1 C++20 decompilation.
Runs in ~2 seconds in CI to prevent regressions in linkability, portability, and hygiene.
"""
import glob
import os
import re
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CPPS = sorted(glob.glob(os.path.join(ROOT, "src/translated/**/*.cpp"), recursive=True))
HEADERS = {os.path.basename(h): h for h in glob.glob(os.path.join(ROOT, "include/translated/*.h"))}

BAD_STMT_PREFIX = {
    'return', 'if', 'else', 'while', 'for', 'case', 'delete', 'throw',
    'co_return', 'using', 'typedef', 'do', 'switch', 'goto', 'break', 'continue',
}

# Ratchet caps (may only decrease over time, never increase)
MAX_SYNTHESIZED_RETURNS = 364
MAX_LOCAL_STRUCT_STUBS = 360

ext_decl_re = re.compile(
    r'^[ \t]*([^\s/\n;{}()=][^/\n;{}()=]*?)[ \t]+\bext_([0-9A-Fa-f]{8})\s*\(([^;{}]*?)\)\s*;',
    re.MULTILINE
)
fn_def_re = re.compile(
    r'^[ \t]*([^\n;{}]*?)\bfn_([0-9A-Fa-f]{8})\s*\(([^;{}]*?)\)\s*(?:const\s*)?(?:noexcept\s*)?\{',
    re.MULTILINE
)
synth_ret_re = re.compile(r'\(ext_([0-9A-Fa-f]{8})\([^)]*\)\s*,\s*static_cast<[^>]+>\((?:0|nullptr)\)\)')
sizeof_vp_re = re.compile(r'/\s*sizeof\s*\(\s*void\s*\*\s*\)')
raw_throw_re = re.compile(r'\bext_006A6DD2\s*\(')

failures = []

local_ext_decls = 0
fn_defs = defaultdict(list)
raw_throws = 0
sizeof_vp_bugs = 0
missing_class_headers = []
synth_returns = 0
local_struct_stubs = 0

for p in CPPS:
    rel = os.path.relpath(p, ROOT)
    txt = open(p, "r", encoding="utf-8", errors="replace").read()

    # 1. Zero local ext_XXXXXXXX forward declarations
    for m in ext_decl_re.finditer(txt):
        prefix = m.group(1).strip()
        first_tok = prefix.split()[0] if prefix.split() else ''
        if first_tok in BAD_STMT_PREFIX or prefix.startswith('//') or prefix.startswith('*'):
            continue
        if prefix.endswith(':') or prefix.endswith('?') or prefix.endswith(','):
            continue
        local_ext_decls += 1

    # 2. Zero duplicate fn_XXXXXXXX definitions
    for m in fn_def_re.finditer(txt):
        prefix = m.group(1).strip()
        if not prefix or prefix.startswith('//') or prefix.startswith('*'):
            continue
        if prefix.split()[0] in BAD_STMT_PREFIX or '=' in prefix:
            continue
        if m.group(3).count('(') != m.group(3).count(')'):
            continue
        fn_defs[m.group(2).upper()].append(rel)

    # 3. Zero raw ext_006A6DD2(...) calls outside thunks/jmp_thunks.cpp
    if rel != "src/translated/thunks/jmp_thunks.cpp":
        raw_throws += len(raw_throw_re.findall(txt))

    # 4. Zero / sizeof(void*) 32/64-bit vtable-slot hazards
    sizeof_vp_bugs += len(sizeof_vp_re.findall(txt))

    # 5. 100% class .cpp files wired to matching include/translated/<Class>.h
    sub = rel[len("src/translated/"):]
    stem = os.path.splitext(sub)[0]
    parts = stem.split("/")
    cands = [f"{parts[1]}.h"] if (parts[0] == "classes" and len(parts) == 2) else (
        ["_".join(parts) + ".h"] + ([parts[-1] + ".h"] if len(parts) >= 2 else [])
    )
    for c in cands:
        if c in HEADERS:
            if f'#include "{c}"' not in txt:
                missing_class_headers.append((rel, c))
            break

    # 6. Ratchets
    synth_returns += len(synth_ret_re.findall(txt))
    idx = txt.find("// === Linkable C++20 entrypoints (Milestone 2) ===")
    if idx != -1:
        for line in txt[idx:].splitlines()[1:]:
            if line.strip() and "fn_" not in line:
                local_struct_stubs += 1

# 7. symbols_fwd.h hygiene (no glued pointer tokens like void*foo)
fwd_txt = open(os.path.join(ROOT, "include/translated/symbols_fwd.h"), "r", encoding="utf-8").read()
glued = [g for g in re.findall(r'[A-Za-z0-9_]+\*[A-Za-z_][A-Za-z0-9_]*', fwd_txt) if not g.endswith('*const')]

dup_fns = {va: files for va, files in fn_defs.items() if len(files) > 1}

if local_ext_decls != 0:
    failures.append(f"Found {local_ext_decls} local ext_XXXXXXXX declarations (expected 0)")
if dup_fns:
    failures.append(f"Found {len(dup_fns)} duplicate fn_XXXXXXXX definitions: {list(dup_fns.items())[:5]}")
if raw_throws != 0:
    failures.append(f"Found {raw_throws} raw ext_006A6DD2(...) calls outside jmp_thunks.cpp (expected 0)")
if sizeof_vp_bugs != 0:
    failures.append(f"Found {sizeof_vp_bugs} '/ sizeof(void*)' 32/64-bit vtable-slot hazards (expected 0)")
if missing_class_headers:
    failures.append(f"Found {len(missing_class_headers)} class .cpp files missing header include: {missing_class_headers[:5]}")
if glued:
    failures.append(f"Found {len(glued)} glued pointer tokens in symbols_fwd.h: {glued[:5]}")
if synth_returns > MAX_SYNTHESIZED_RETURNS:
    failures.append(f"Synthesized returns regressed: {synth_returns} > cap {MAX_SYNTHESIZED_RETURNS}")
if local_struct_stubs > MAX_LOCAL_STRUCT_STUBS:
    failures.append(f"Local-struct stubs regressed: {local_struct_stubs} > cap {MAX_LOCAL_STRUCT_STUBS}")

print(f"Static invariants check ({len(CPPS)} TUs, {len(HEADERS)} headers):")
print(f"  local_ext_decls={local_ext_decls} (0) | dup_fns={len(dup_fns)} (0) | raw_throws={raw_throws} (0)")
print(f"  sizeof_vp_bugs={sizeof_vp_bugs} (0) | missing_class_headers={len(missing_class_headers)} (0) | glued_fwd={len(glued)} (0)")
print(f"  synth_returns={synth_returns} (<={MAX_SYNTHESIZED_RETURNS}) | local_struct_stubs={local_struct_stubs} (<={MAX_LOCAL_STRUCT_STUBS})")

if failures:
    for f in failures:
        print(f"FAIL: {f}", file=sys.stderr)
    sys.exit(1)

print("ALL STATIC INVARIANTS PASSED.")
