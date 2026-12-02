# Endorphin 2.7.1 Decompilation

A **100% complete** portable C++20 decompilation and struct/symbol recovery of **Endorphin 2.7.1 Learning Edition** (`endorphin.exe`, MSVC 2005 RTM `14.00.50727.42`, x86).

All in-scope application and engine functions have been translated into readable, portable C++20 (zero inline x86 assembly, zero `_emit` bytes), with recovered function names, struct layouts, and per-function AI model attribution metadata.

## Status

- **Translated C++20 Coverage (`src/translated/`):** **100.00% Complete** — all `22,835 / 22,835` assembly-backed functions lifted to portable C++20 (`4,065,036` bytes), with `25,169` canonical cross-TU forward declarations (`include/translated/symbols_fwd.h`), `22,246` unique linkable `::ext_XXXXXXXX` entrypoints, zero raw `_CxxThrowException` calls, passing `g++ -std=c++20 -Wall -Werror`, whole-repo 730-TU `ld -r` ODR checks, and a 23-TU native link smoke test in CI.
- **Pure-C++ Byte-Matched Archive (`src/matched/`):** `2,830` pure-C++03 functions that byte-matched MSVC 2005 directly without any inline assembly.
- **Symbols & Struct Recovery (`include/translated/`, `metadata/`):** `25,788 / 25,788` in-scope functions named (**100.00%**), `31,430` unique struct fields (`54,021` annotations across `2,519` classes), `26,873` indexed entries in [`metadata/symbols.json`](metadata/symbols.json), and `2,352` RTTI classes in [`metadata/classes.json`](metadata/classes.json).

> **Scope & Legal Notice:** This repository contains **only** high-level C++ source code, recovered headers, and JSON metadata. It does **not** include `endorphin.exe`, proprietary DLLs, game/editor assets, or raw x86 assembly/machine-code dumps. The source is intended as a readable reference and starting point for porting, modding, and clean-room reimplementations (not a standalone linked `.exe`).

---

## Repository Map

```text
CMakeLists.txt    # Modular CMake static library targets & CTest integration
ARCHITECTURE.md   # 3-tier bottom-up porting roadmap, metadata schemas & 32/64-bit notes
src/
├── translated/     # Complete portable C++20 translation units (730 files), organized by subsystem
└── matched/        # Pure-C++03 MSVC 2005 byte-matched functions (356 files, zero __asm)
include/
├── translated/     # 2,433 recovered C++20 headers (class layouts, symbols_fwd.h, globals_fwd.h, lift_compat.h, lift_exceptions.h)
└── matched/        # 798 MSVC 2005 class headers for the byte-matched C++03 archive
tests/
├── static_invariants_test.py # Static ODR, portability & ratchet checks
├── link_smoke_test.sh  # Multi-TU native ELF link smoke test (AdvXMLParser + Geometry + BVHIO)
└── link_smoke_stubs.cpp# External Win32/MFC/CRT/out-of-subsystem stubs for link smoke test
metadata/
├── symbols.json    # Master index: VA -> name, class, signature, summary, file paths, and model attribution
├── classes.json    # 2,352 RTTI classes, inheritance hierarchies, and vtable layouts
├── subsystems.json # 27-subsystem dependency graph, TU/fn counts, tiers & global refs
├── layouts.json    # 2,429 classes -> fields (18,756 total), bases & vtables (Rust-ready)
└── model_stats.json# Full Phase 1 & Phase 2 AI model attribution case-study dataset
```

### Key Subsystems in `src/translated/`

| Area | Paths |
| :--- | :--- |
| **Physics & Simulation (Karma / Active Ragdolls)** | [`src/translated/MdtArthur/`](src/translated/MdtArthur/), [`src/translated/RuntimeEngine/`](src/translated/RuntimeEngine/), [`src/translated/Geometry/`](src/translated/Geometry/), [`src/translated/Sensors/`](src/translated/Sensors/), [`src/translated/StateMachine/`](src/translated/StateMachine/), [`src/translated/Primitives/`](src/translated/Primitives/) |
| **File I/O & Animation Exporters** | [`src/translated/classes/BVHIO.cpp`](src/translated/classes/BVHIO.cpp), [`src/translated/classes/AcclaimIO.cpp`](src/translated/classes/AcclaimIO.cpp), [`src/translated/classes/NMFileIO.cpp`](src/translated/classes/NMFileIO.cpp), [`src/translated/AdvXMLParser/`](src/translated/AdvXMLParser/), [`src/translated/ASFData/`](src/translated/ASFData/) |
| **Scene Data, Behaviours & Timeline** | [`src/translated/NMData/`](src/translated/NMData/), [`src/translated/Chromosome/`](src/translated/Chromosome/), [`src/translated/Interpolator/`](src/translated/Interpolator/), [`src/translated/ExprParser/`](src/translated/ExprParser/), [`src/translated/MultiTrackView/`](src/translated/MultiTrackView/), [`src/translated/Commands/`](src/translated/Commands/), [`src/translated/Properties/`](src/translated/Properties/), [`src/translated/TriggeredEventMarkers/`](src/translated/TriggeredEventMarkers/) |
| **Camera, Viewport & Graphics** | [`src/translated/NMCamera/`](src/translated/NMCamera/), [`src/translated/ToolGraphics/`](src/translated/ToolGraphics/), [`src/translated/UtilityGraphics/`](src/translated/UtilityGraphics/), [`src/translated/VMCSModes/`](src/translated/VMCSModes/) |
| **All Other Classes & Leaf Functions** | [`src/translated/classes/`](src/translated/classes/), [`src/translated/leaf/`](src/translated/leaf/), [`src/translated/templates/`](src/translated/templates/), [`src/translated/clones/`](src/translated/clones/) |

---

## Browsing, Porting & Making Edits

### 1. Look up any function, class, or struct layout
- Read [`ARCHITECTURE.md`](ARCHITECTURE.md) for the 3-tier porting roadmap, [`metadata/subsystems.json`](metadata/subsystems.json) dependency graph, [`metadata/layouts.json`](metadata/layouts.json) struct schemas, and [`include/translated/globals_fwd.h`](include/translated/globals_fwd.h) PE global declarations.
- Search [`metadata/symbols.json`](metadata/symbols.json) by function name, class name, or virtual address (`0xXXXXXXXX`) to find its `translated_path`, `matched_path`, signature, summary, and which model matched/lifted it.
- Open `include/translated/<ClassName>.h` to inspect recovered field offsets, types, and RTTI vtable/inheritance metadata.
- Open [`metadata/classes.json`](metadata/classes.json) for the complete RTTI class hierarchy.

### 2. Compile-check your edits locally (Linux / macOS)
Every translation unit in `src/translated/` compiles cleanly with standard C++20 (using [`include/translated/lift_compat.h`](include/translated/lift_compat.h) for Win32/OpenGL type shims) and can be built modularly via [`CMakeLists.txt`](CMakeLists.txt):

```bash
# Build modular subsystem static libraries & run CTest checks
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j"$(nproc)"
ctest --test-dir build --output-on-failure

# Compile-check a single edited file
g++ -std=c++20 -c -o /dev/null -Wall -Werror -Wno-unused -Wno-attributes \
  -Iinclude/translated -Iinclude/matched src/translated/classes/BVHIO.cpp

# Compile-check all 730 translation units in parallel (same check as CI)
find src/translated -name '*.cpp' -print0 | \
  xargs -0 -P "$(nproc)" -I {} sh -c \
  'g++ -std=c++20 -c -o /dev/null -Wall -Werror -Wno-unused -Wno-attributes -Iinclude/translated -Iinclude/matched "$1" || exit 1' _ {}

# Run the 23-TU multi-TU native link smoke test (AdvXMLParser + Geometry + BVHIO)
./tests/link_smoke_test.sh
```

### 3. Contributing
Pull requests that improve readability, refine struct field names/types, resolve field-offset conflicts, or clean up cross-references are welcome:
- Keep all code portable C++20 — **no** `__asm`, `__declspec(naked)`, `_emit`, or proprietary binaries.
- Verify your changes pass the `g++ -std=c++20 -Wall -Werror` compile-check above before opening a PR.

---

## AI Decompilation Case Study (Model Attribution)

This project was completed in two phases using a multi-model AI pipeline alongside deterministic scripts. Per-function attribution (`matched_by`, `matched_at`, `lifted_by`, `lifted_at`) is preserved in [`metadata/symbols.json`](metadata/symbols.json), aggregate data in [`metadata/model_stats.json`](metadata/model_stats.json), and the full commit history of every Phase 2 lift is preserved in `git log`.

### Phase 2: Portable C++20 Translation & Struct Recovery

| Model / Script | Lifted Funcs | Lifted Bytes | Share | Recovered `@field` Annotations |
| :--- | ---: | ---: | ---: | ---: |
| `claude-haiku-5.5@low` | 8,525 | 1,241,243 | 35.64% | 26,285 |
| `script:auto_lift_clone` | 7,089 | 734,365 | 29.63% | 7,553 |
| `gemini-4-hydrogen@low` | 5,028 | 1,843,944 | 21.02% | 18,514 |
| `script:auto_lift` | 2,658 | 31,205 | 11.11% | 50 |
| `claude-sonnet-5.5@low` | 319 | 43,557 | 1.33% | 766 |
| `claude-haiku-5.5@medium` | 92 | 18,407 | 0.38% | 156 |
| `gemini-4-neon@low` | 69 | 104,671 | 0.29% | 273 |
| `claude-opus-5.5@low` | 53 | 29,802 | 0.22% | 145 |
| `gemini-4-hydrogen@medium` | 47 | 18,724 | 0.20% | 196 |
| `gemini-4-neon@medium` | 15 | 2,841 | 0.06% | 36 |
| `claude-sonnet-5.5@medium` | 11 | 829 | 0.05% | 18 |
| `gemini-4-carbon@low` | 9 | 1,044 | 0.04% | 18 |
| `gemini-4-carbon@medium` | 5 | 389 | 0.02% | 9 |
| `claude-opus-5.5@medium` | 3 | 304 | 0.01% | 2 |

<details>
<summary>Phase 1: MSVC 2005 Byte-Match Leaderboard (25,788 / 25,788 in-scope functions, 4.00 MB)</summary>

- **Total In-Scope Matched:** `25,788 / 25,788` (**100.00%**, `4,190,214` bytes) — `21,366` by AI models, `4,422` by deterministic `auto_solve`.
- **RTTI Classes Extracted:** `2,352` total (`2,281` in-scope application/engine classes, `71` MFC/ATL/std).

| Model / Script | Matched Functions | Matched Bytes | Share of Total |
| :--- | ---: | ---: | ---: |
| `claude-haiku-5.5@low` | 9,238 | 1,963,664 | 35.82% |
| `claude-haiku-5.5@medium` | 7,031 | 682,491 | 27.26% |
| `script:auto_solve` *(deterministic)* | 4,422 | 94,860 | 17.15% |
| `gemini-4-hydrogen@low` | 2,190 | 716,589 | 8.49% |
| `gemini-3.8-flash@low` | 1,886 | 496,648 | 7.31% |
| `gemini-3.8-flash@high` | 447 | 63,301 | 1.73% |
| `claude-sonnet-5.5@low` | 390 | 93,207 | 1.51% |
| `gemini-4-hydrogen@medium` | 108 | 62,583 | 0.42% |
| `claude-sonnet-5.5@medium` | 37 | 7,278 | 0.14% |
| `gemini-3.8-flash@medium` | 24 | 4,976 | 0.09% |
| `claude-sonnet-5.5@high` | 10 | 2,324 | 0.04% |
| `claude-opus-5.5@low` | 2 | 444 | 0.01% |
| `gemini-4-neon@medium` | 1 | 1,790 | 0.00% |
| `claude-opus-5.5@medium` | 1 | 49 | 0.00% |
| `gemini-4-argon@high` | 1 | 10 | 0.00% |

</details>
