// Translated C++20 unit: src/translated/classes/VMCActionDocManager.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "VMCActionDocManager.h"

// [0x00467F00] VMCActionDocManager::vfunc_13 (30 bytes)
namespace lift_00467F00 {

// @name VMCActionDocManager::vfunc_13
// @class VMCActionDocManager
// @summary Forwards the fourth stack argument to ext_00467AC0 when non-null; otherwise zeroes it and forwards to ext_00467780.
// @field VMCActionDocManager +0x00 void* field_0x00
void fn_00467F00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t p) {
    if (p != 0) {
        ext_00467AC0(reinterpret_cast<void*>(static_cast<uintptr_t>(a0)), reinterpret_cast<void*>(static_cast<uintptr_t>(a1)), a2, p, static_cast<int>(0), static_cast<const char*>(nullptr));
    } else {
        ext_00467780(reinterpret_cast<void*>(static_cast<uintptr_t>(a0)), static_cast<DWORD>(a1), static_cast<DWORD>(a2), static_cast<DWORD>(0), static_cast<DWORD>(0), static_cast<DWORD>(0));
    }
}
} // namespace lift_00467F00

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00467F00(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3) { lift_00467F00::fn_00467F00(p0, p1, p2, p3); }
