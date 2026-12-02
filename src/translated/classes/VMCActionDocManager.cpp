// Translated C++20 unit: src/translated/classes/VMCActionDocManager.cpp
#include "lift_compat.h"

// [0x00467F00] VMCActionDocManager::vfunc_13 (30 bytes)
namespace lift_00467F00 {
extern void ext_00467AC0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t p); // VMCActionDocManager::showFileDialog_00467AC0
extern void ext_00467780(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t p); // VMCActionDocManager::buildFilterList_00467780

// @name VMCActionDocManager::vfunc_13
// @class VMCActionDocManager
// @summary Forwards the fourth stack argument to ext_00467AC0 when non-null; otherwise zeroes it and forwards to ext_00467780.
// @field VMCActionDocManager +0x00 void* field_0x00
void fn_00467F00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t p) {
    if (p != 0) {
        ext_00467AC0(a0, a1, a2, p);
    } else {
        ext_00467780(a0, a1, a2, 0);
    }
}
} // namespace lift_00467F00
