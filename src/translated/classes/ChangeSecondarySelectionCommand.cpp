// Lifted C++ translation unit: lifted/classes/ChangeSecondarySelectionCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x004AFDE0] ChangeSecondarySelectionCommand::vfunc_3 (34 bytes)
namespace lift_004AFDE0 {
extern const std::string mem_00941F98;

// @name ChangeSecondarySelectionCommand::vfunc_3
// @class ChangeSecondarySelectionCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field ChangeSecondarySelectionCommand +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_00941F98;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_004AFDE0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_00941F98);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_004AFDE0

// [0x004AF870] sub_004AF870: thiscall helper; ecx = this+0x10, args (this+0x14, this+0x74, this+0x54); callee pops args.
namespace lift_004AFE10 {
extern void __thiscall ext_004AF870(void* self, void* a14, uint32_t v74, void* a54);

// [0x004AFE10] ChangeSecondarySelectionCommand::vfunc_1 (21 bytes)
// @name ChangeSecondarySelectionCommand::vfunc_1
// @class ChangeSecondarySelectionCommand
// @summary Forwards the sub-objects at +0x14 and +0x54 and the dword at +0x74 to ext_004AF870, called on the object at +0x10.
// @field ChangeSecondarySelectionCommand +0x10 void* child
// @field ChangeSecondarySelectionCommand +0x14 uint8_t field_0x14
// @field ChangeSecondarySelectionCommand +0x54 uint8_t field_0x54
// @field ChangeSecondarySelectionCommand +0x74 uint32_t field_0x74
void __thiscall fn_004AFE10(void* self) {
    void* child = lift_field<void*>(self, 0x10);
    void* a14 = reinterpret_cast<uint8_t*>(self) + 0x14;
    void* a54 = reinterpret_cast<uint8_t*>(self) + 0x54;
    uint32_t v74 = lift_field<uint32_t>(self, 0x74);
    ext_004AF870(child, a14, v74, a54);
}
} // namespace lift_004AFE10
