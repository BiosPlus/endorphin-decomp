// Translated C++20 unit: src/translated/classes/FolderDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "FolderDialog.h"

// [0x00419E20]
namespace lift_00419E20 {
// @name FolderDialog::vfunc_79
// @class FolderDialog
// @summary Forwards pointer to field_0x68 to sub_00419DF0
// @field FolderDialog +0x68 uint8_t field_0x68



uint32_t __thiscall fn_00419E20(uintptr_t self) {
    return ext_00419DF0(self + 0x68);
}
} // namespace lift_00419E20

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00419E20(uintptr_t p0) { return lift_00419E20::fn_00419E20(p0); }
