# Endorphin 2.7.1 Architecture & Porting Guide

A practical blueprint for building, verifying, and incrementally porting the Endorphin 2.7.1 C++20 decompilation (`endorphin.exe`, x86 MSVC 2005) to modular C++ libraries or native 64-bit Rust.

---

## 1. Repository Layout

```text
endorphin_decomp/
├── CMakeLists.txt              # Modular static library targets per subsystem + CTest registration
├── src/
│   ├── translated/             # 730 portable C++20 translation units across 27 top-level dirs
│   │   ├── AdvXMLParser/       # Tier 1: XML DOM & serializer
│   │   ├── ASFData/            # Tier 1: Acclaim skeleton data structures
│   │   ├── ExprParser/         # Tier 1: Expression AST, operators & reflection types
│   │   ├── Geometry/           # Tier 1: 3D math, vectors, matrices, transforms
│   │   ├── Interpolator/       # Tier 1: Curve/keyframe interpolation
│   │   ├── Primitives/         # Tier 1: Collision shapes & render primitives
│   │   ├── Chromosome/         # Tier 2: Behaviour parameter chromosomes
│   │   ├── MdtArthur/          # Tier 2: MathEngine Karma dynamics bridge
│   │   ├── NMData/             # Tier 2: Scene, rig, behaviour, event & channel data model
│   │   ├── RuntimeEngine/      # Tier 2: Simulation stepping & playback engine
│   │   ├── Sensors/            # Tier 2: Active ragdoll collision & state sensors
│   │   ├── SeverEventTypes/    # Tier 2: Joint break / sever event descriptors
│   │   ├── StateMachine/       # Tier 2: Behaviour state transitions
│   │   ├── TriggeredEventMarkers/ # Tier 2: Timeline trigger markers
│   │   ├── Commands/           # Tier 3: Editor undo/redo commands
│   │   ├── MultiTrackView/     # Tier 3: Timeline UI tracks & markers
│   │   ├── NMCamera/           # Tier 3: Viewport camera controllers
│   │   ├── Properties/         # Tier 3: Inspector property widgets & values
│   │   ├── SpinButtonStates/   # Tier 3: Numeric spin-control states
│   │   ├── ToolGraphics/       # Tier 3: Viewport gizmos & tool overlays
│   │   ├── UtilityGraphics/    # Tier 3: Grid & helper rendering
│   │   ├── VMCSModes/          # Tier 3: Viewport manipulation/camera modes
│   │   └── classes|clones|leaf|templates|thunks/  # Shared pool (20,696 functions)
│   └── matched/                # 356 pure-C++03 MSVC 2005 byte-matched TUs (reference archive)
├── include/
│   ├── translated/             # 2,432 C++20 headers:
│   │   ├── lift_compat.h       # Win32/OpenGL type shims, lift_field<T>, lift_vcall
│   │   ├── lift_exceptions.h   # Portable std::runtime_error wrappers replacing _CxxThrowException
│   │   ├── symbols_fwd.h       # 25,169 canonical cross-TU ext_XXXXXXXX declarations
│   │   └── <ClassName>.h       # 2,429 recovered struct offset headers (lifted_layout::*_Fields)
│   └── matched/                # 798 MSVC 2005 class headers for src/matched/
├── metadata/
│   ├── symbols.json            # 26,873 VA -> symbol name, signature, summary, TU path, attribution
│   ├── classes.json            # 2,352 RTTI classes, inheritance offsets & vtable method lists
│   ├── subsystems.json         # 27-subsystem dependency graph, TU/fn counts, tiers & global refs
│   ├── layouts.json            # 2,429 classes -> fields (18,756 total), bases & vtables (Rust-ready)
│   └── model_stats.json        # Phase 1 & Phase 2 AI pipeline statistics
└── tests/
    ├── static_invariants_test.py # Fast (~2s) whole-repo ODR, portability & ratchet checks
    ├── link_smoke_test.sh        # 23-TU native ELF link + 10-assertion behavioral test
    ├── link_smoke_stubs.cpp      # Stub Win32/MFC/CRT globals & imports for link_smoke_test.sh
    └── fixtures/sample.bvh       # Clean-room BVH fixture for exporter/parser runtime tests
```

---

## 2. Quickstart: Building & Testing

### CMake Modular Static Libraries & CTest

`CMakeLists.txt` organizes `src/translated/` into modular static libraries and registers test targets with `ctest`:

```bash
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j"$(nproc)"
ctest --test-dir build --output-on-failure
```

### Static Invariants & Ratchet Checks

Runs in ~2 seconds across all 730 TUs and 2,432 headers, enforcing zero local `ext_*` declarations, zero duplicate `fn_*` definitions, zero raw `_CxxThrowException` calls outside [`src/translated/thunks/jmp_thunks.cpp`](src/translated/thunks/jmp_thunks.cpp), zero `/ sizeof(void*)` vtable-slot hazards, 100% class header wiring, and ratchet caps on synthesized returns (`<= 364`) and local struct stubs (`<= 360`):

```bash
python3 tests/static_invariants_test.py
```

### Multi-TU Link & Behavioral Smoke Test

Compiles and links 23 real TUs (`AdvXMLParser/` + `Geometry/` + [`src/translated/classes/BVHIO.cpp`](src/translated/classes/BVHIO.cpp)) with [`tests/link_smoke_stubs.cpp`](tests/link_smoke_stubs.cpp) into a native ELF executable and runs 10 runtime assertions:

```bash
# 64-bit native check
./tests/link_smoke_test.sh

# 32-bit x86 check (mirrors original x86 pointer width)
./tests/link_smoke_test.sh -m32
```

### Whole-Repo Compile & `ld -r` ODR Check

```bash
TMP_OBJ_DIR="$(mktemp -d)"
find src/translated -name '*.cpp' -print0 | \
  xargs -0 -P "$(nproc)" -I {} sh -c '
    out="$2/$(echo "$1" | tr "/." "__").o"
    g++ -std=c++20 -c -o "$out" -Wall -Werror -Wno-unused -Wno-attributes \
      -Iinclude/translated -Iinclude/matched "$1" || exit 1
  ' _ {} "$TMP_OBJ_DIR"
ld -r -o "$TMP_OBJ_DIR/all_translated.o" "$TMP_OBJ_DIR"/*.o
rm -rf "$TMP_OBJ_DIR"
```

---

## 3. 3-Tier Bottom-Up Porting Roadmap

All counts below come directly from [`metadata/subsystems.json`](metadata/subsystems.json) (`730` TUs, `22,249` defined `ext_XXXXXXXX` entrypoints across `27` top-level directories). Notice that almost every subsystem calls into `shared_pool` (`classes`, `leaf`, `templates`, `thunks`), so **porting proceeds bottom-up by tier while extracting only the referenced `leaf`/`classes` helpers needed by each slice**.

### Tier 1 — Pure Math, Parsers & Primitives (`116` TUs, `381` functions)

Start here. Zero UI/MFC dependencies and minimal external Win32/CRT imports (`70` cumulative `external_ext_calls`):

| Subsystem | TUs | Functions | External Calls | `mem_` Globals | Cross-Subsystem `depends_on` | Rust Target / Notes |
| :--- | ---: | ---: | ---: | ---: | :--- | :--- |
| [`ASFData`](src/translated/ASFData/) | 2 | 1 | 0 | 0 | — | Acclaim skeleton tree (`roxmltree`/custom parser) |
| [`Interpolator`](src/translated/Interpolator/) | 2 | 5 | 0 | 2 | `leaf`, `thunks` | Curve/spline math (`glam`) |
| [`Geometry`](src/translated/Geometry/) | 10 | 45 | 3 | 30 | `leaf`, `thunks` | Vec3/Mat4/Quat/bounds (`glam`); first link-tested slice |
| [`AdvXMLParser`](src/translated/AdvXMLParser/) | 12 | 34 | 6 | 12 | `leaf`, `thunks` | Replace with `quick-xml` / `roxmltree` |
| [`Primitives`](src/translated/Primitives/) | 24 | 81 | 22 | 79 | `leaf`, `thunks` | Collision/display shapes (Sphere, Cylinder, Mesh, Plane) |
| [`ExprParser`](src/translated/ExprParser/) | 66 | 215 | 39 | 67 | `leaf`, `templates`, `thunks` | Expression compiler & typed property accessors |

### Tier 2 — Physics, Scene Graph & Simulation (`111` TUs, `775` functions)

Port once Tier 1 math/XML/primitives are in place. `NMData` (`726` functions, `549` `mem_` globals) is the core data model; the remaining 7 subsystems are small, self-contained orchestrators (`1`–`19` functions each):

| Subsystem | TUs | Functions | External Calls | `mem_` Globals | Cross-Subsystem `depends_on` | Rust Target / Notes |
| :--- | ---: | ---: | ---: | ---: | :--- | :--- |
| [`MdtArthur`](src/translated/MdtArthur/) | 2 | 4 | 3 | 0 | `leaf` | MathEngine Karma rigid-body/joint adapter |
| [`RuntimeEngine`](src/translated/RuntimeEngine/) | 3 | 7 | 0 | 0 | `leaf`, `thunks` | Frame stepping & replay/physics tick loop |
| [`StateMachine`](src/translated/StateMachine/) | 2 | 5 | 0 | 0 | `classes`, `leaf`, `thunks` | Behaviour FSM transitions |
| [`Chromosome`](src/translated/Chromosome/) | 2 | 3 | 0 | 13 | `leaf`, `thunks` | Behaviour parameter sets |
| [`SeverEventTypes`](src/translated/SeverEventTypes/) | 7 | 7 | 0 | 1 | `leaf`, `thunks` | Joint sever/break event definitions |
| [`TriggeredEventMarkers`](src/translated/TriggeredEventMarkers/) | 3 | 4 | 2 | 4 | `leaf`, `thunks` | Timeline trigger markers |
| [`Sensors`](src/translated/Sensors/) | 14 | 19 | 4 | 6 | `leaf`, `thunks` | Active ragdoll contact/angle/velocity sensors |
| [`NMData`](src/translated/NMData/) | 78 | 726 | 171 | 549 | `classes`, `leaf`, `thunks` | Scene, rig, animation channels, force & behaviour data |

### Tier 3 — Editor UI, Camera, OpenGL & OS (`87` TUs, `397` functions)

Do **not** port `MFC80.DLL` UI widgets 1:1. Port viewport math (`NMCamera`, `ToolGraphics`, `UtilityGraphics`) and command/timeline state (`Commands`, `MultiTrackView`, `Properties`) onto modern cross-platform Rust crates (`winit` + `glow`/`wgpu` + `egui`), using Tier 3 TUs as behavioral specs:

| Subsystem | TUs | Functions | External Calls | `mem_` Globals | Cross-Subsystem `depends_on` | Rust Target / Notes |
| :--- | ---: | ---: | ---: | ---: | :--- | :--- |
| [`SpinButtonStates`](src/translated/SpinButtonStates/) | 4 | 9 | 1 | 5 | `leaf`, `thunks` | Numeric spinner state (replace with native widget) |
| [`ToolGraphics`](src/translated/ToolGraphics/) | 5 | 8 | 3 | 29 | `leaf`, `thunks` | Viewport gizmo geometry |
| [`UtilityGraphics`](src/translated/UtilityGraphics/) | 14 | 16 | 5 | 47 | `leaf`, `thunks` | Grid & debug/helper overlays |
| [`NMCamera`](src/translated/NMCamera/) | 3 | 20 | 11 | 17 | `classes`, `leaf`, `thunks` | Orbit/pan/zoom camera & frustum math |
| [`Commands`](src/translated/Commands/) | 23 | 70 | 10 | 22 | `leaf`, `thunks` | Undo/redo command pattern |
| [`Properties`](src/translated/Properties/) | 15 | 56 | 40 | 24 | `classes`, `leaf`, `thunks` | Property descriptors & editors |
| [`MultiTrackView`](src/translated/MultiTrackView/) | 19 | 88 | 45 | 56 | `leaf`, `thunks` | Timeline track/marker model & rendering |
| [`VMCSModes`](src/translated/VMCSModes/) | 4 | 130 | 34 | 39 | `classes`, `leaf`, `thunks` | Viewport interaction modes |

### Shared Pool (`416` TUs, `20,696` functions)

The shared pool holds address-bucketed helpers (`leaf/`, `templates/`, `clones/`), jump thunks (`thunks/jmp_thunks.cpp`), and standalone class TUs (`classes/`, including file I/O like `BVHIO`, `AcclaimIO`, `NMFileIO`). Port these **on demand** as Tier 1/2/3 slices call into them—or replace CRT/STL template instantiations (`templates/`, `thunks/`) directly with Rust `Vec`, `String`, `BTreeMap`, and `Result`.

| Pool Directory | TUs | Functions | External Calls | `mem_` Globals | Cross-Subsystem `depends_on` |
| :--- | ---: | ---: | ---: | ---: | :--- |
| [`classes`](src/translated/classes/) | 218 | 1230 | 303 | 910 | `AdvXMLParser`, `NMData`, `leaf`, `thunks` |
| [`clones`](src/translated/clones/) | 25 | 396 | 71 | 1006 | `leaf`, `thunks` |
| [`leaf`](src/translated/leaf/) | 138 | 12711 | 2360 | 8835 | `AdvXMLParser`, `ExprParser`, `MultiTrackView`, `NMCamera`, `NMData`, `Primitives`, `classes`, `clones`, `templates`, `thunks` |
| [`templates`](src/translated/templates/) | 34 | 5271 | 274 | 979 | `NMData`, `classes`, `leaf`, `thunks` |
| [`thunks`](src/translated/thunks/) | 1 | 1088 | 20 | 849 | `NMData`, `classes`, `leaf`, `templates` |

---

## 4. Using the Metadata Blueprints

All four metadata files under [`metadata/`](metadata/) cross-reference each other by virtual address (`0xXXXXXXXX`) and demangled C++ class name:

1. **[`metadata/symbols.json`](metadata/symbols.json)** (`26,873` entries, keyed by `"0xXXXXXXXX"`):
   Look up any `ext_XXXXXXXX` or `fn_XXXXXXXX` VA to get `name`, `signature`, `summary`, `translated_path`, `size`, and model attribution.
   ```json
   "0x00401000": {
     "name": "IterateStridedCallback",
     "signature": "void fn_00401000(void* base, std::int32_t stride, std::int32_t count, void (*callback)(void*))",
     "summary": "Calls callback once per element of a stride-spaced array...",
     "translated_path": "src/translated/leaf/decompiled_400000.cpp",
     "size": 50
   }
   ```

2. **[`metadata/classes.json`](metadata/classes.json)** (`2,352` RTTI records, list of objects):
   Provides the complete MSVC RTTI graph: `demangled_name`, `mangled_name`, `kind`, `vtable_va`, `base_classes` (`offset`, `is_direct`), `virtual_methods` (ordered list of slot VAs), and `vtables` (including secondary bases at nonzero offsets).

3. **[`metadata/subsystems.json`](metadata/subsystems.json)** (`27` subsystems):
   Generated from `src/translated/ + include/translated/symbols_fwd.h`. Gives `tu_count`, `fn_count`, `tier`, `depends_on`, `external_ext_calls`, and `mem_global_refs` for planning incremental link targets or Rust crate boundaries.

4. **[`metadata/layouts.json`](metadata/layouts.json)** (`2,429` classes, `18,756` fields, keyed by class name):
   Merges [`include/translated/*.h`](include/translated/) (`lifted_layout::*_Fields`) with [`metadata/classes.json`](metadata/classes.json) into a Rust-codegen-ready schema:
   ```json
   "BVHIO": {
     "header": "include/translated/BVHIO.h",
     "struct_fields_name": "BVHIO_Fields",
     "bases": [
       { "name": "LoadableFromXML", "offset": 0, "offset_hex": "0x0", "is_direct": false },
       { "name": "NMFileIO", "offset": 0, "offset_hex": "0x0", "is_direct": true },
       { "name": "GlobalHelpers::PasswordableClass", "offset": 4, "offset_hex": "0x4", "is_direct": false }
     ],
     "vtable_va": "0x009579CC",
     "vtable_slot_count": 58,
     "fields": [
       { "name": "field_0x00", "offset": 0, "offset_hex": "0x0", "type": "DWORD" },
       { "name": "headNode", "offset": 4, "offset_hex": "0x4", "type": "void*" }
     ]
   }
   ```
   - **C++ porting:** Use `header` and `struct_fields_name` directly with `lift_field<T>(self, lifted_layout::BVHIO_Fields::kOffset_headNode)`.
   - **Rust `#[repr(C)]` codegen / FFI interop:** Sort `fields` (already sorted by `offset`), insert explicit `[u8; gap]` padding between non-contiguous offsets (remembering that x86 offsets in `layouts.json` assume 4-byte pointers and 28-byte `0x1C` MSVC `std::string`), and verify `vtable_slot_count` + `bases` against `classes.json`.

---

## 5. Verification & 32-Bit (`-m32`) vs 64-Bit Notes

The original binary is **32-bit x86** (MSVC 2005), while modern Linux/Windows hosts are **64-bit (`LP64` / `LLP64`)**. Keep these invariants in mind when running or porting:

1. **Vtable slot indexing (`lift_vtable_slot` / `lift_vcall`)**:
   In [`include/translated/lift_compat.h`](include/translated/lift_compat.h), `lift_vcall<Ret>(obj, slot, args...)` indexes `vt[slot]` by slot index rather than dividing byte offsets by `sizeof(void*)`. [`tests/static_invariants_test.py`](tests/static_invariants_test.py) enforces `0` occurrences of `/ sizeof(void*)` across all 730 TUs so slot numbers stay identical on 32-bit and 64-bit builds.
2. **Embedded x86 object layouts (`ptrdiff_t` offsets)**:
   All `kOffset_*` constants in `include/translated/*.h` and `metadata/layouts.json` reflect **32-bit x86 field offsets** (`sizeof(void*) == 4`, MSVC 2005 `sizeof(std::string) == 0x1C`, `sizeof(std::vector) == 0x10`).
   - Compiling C++20 TUs with `-m32` (`./tests/link_smoke_test.sh -m32`) preserves 4-byte pointer stride in pointer arrays and stub allocations.
   - Under 64-bit (`sizeof(void*) == 8`), `lift_field<void*>(self, offset)` reads 8 bytes at a 4-byte-spaced x86 offset, which can overlap adjacent 4-byte fields if raw x86 buffers aren't widened or migrated to native structs. Use `-m32` whenever running behavioral tests against raw x86-layout buffers, and migrate structs to native Rust types (instead of raw byte-offset overlays) when targeting 64-bit Adrenaline crates.
3. **MSVC `std::string` & CRT import slots (`mem_XXXXXXXX`)**:
   Many lifted functions call MSVC `MSVCP80`/`MSVCR80` import function pointers via `mem_XXXXXXXX` (e.g. `mem_00924FE8` for `basic_string::ctor`) on `0x1C`-byte stack buffers (`alignas(4) uint8_t tmp[0x1C]`). On Linux/macOS, those `mem_*` globals must be stubbed (as in [`tests/link_smoke_stubs.cpp`](tests/link_smoke_stubs.cpp)) or replaced by native `std::string` / Rust `String` during porting.
4. **Calling conventions & exceptions**:
   [`include/translated/lift_compat.h`](include/translated/lift_compat.h) defines `__thiscall`, `__cdecl`, `__stdcall`, and `__fastcall` away on non-MSVC compilers, and [`include/translated/lift_exceptions.h`](include/translated/lift_exceptions.h) replaces MSVC `_CxxThrowException` (`ext_006A6DD2`) with portable `std::runtime_error` subclasses (`lift_exc::LiftedException`, `lift_exc::NullTargetException`).
