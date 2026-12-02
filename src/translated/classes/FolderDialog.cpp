// Translated C++20 unit: src/translated/classes/FolderDialog.cpp
#include "lift_compat.h"

// [0x00419E20]
namespace lift_00419E20 {
// @name FolderDialog::vfunc_79
// @class FolderDialog
// @summary Forwards pointer to field_0x68 to sub_00419DF0
// @field FolderDialog +0x68 uint8_t field_0x68


extern uint32_t ext_00419DF0(uintptr_t arg0); // sendControlMessage

uint32_t __thiscall fn_00419E20(uintptr_t self) {
    return ext_00419DF0(self + 0x68);
}
} // namespace lift_00419E20
