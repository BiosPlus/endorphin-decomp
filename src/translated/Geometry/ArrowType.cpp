// Translated C++20 unit: src/translated/Geometry/ArrowType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Geometry_ArrowType.h"

// [0x005B4470]
// @name Geometry::ArrowType::vfunc_18
// @class Geometry::ArrowType
// @summary Dispatches to ext_005B3FF0 when arg2 equals 0x29e, otherwise calls ext_00671F30, returning arg1.



uint32_t __stdcall fn_005B4470(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    if (arg2 == 0x29e) {
        ext_005B3FF0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), static_cast<DWORD>(arg3));
    } else {
        ext_00671F30(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg1)));
    }
    return arg1;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_005B4470(uint32_t p0, uint32_t p1, uint32_t p2) { return ::fn_005B4470(p0, p1, p2); }
