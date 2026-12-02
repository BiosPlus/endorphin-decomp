// Translated C++20 unit: src/translated/classes/ChangeSecondarySelectionCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ChangeSecondarySelectionCommand.h"
#include <new>
#include <string>

// [0x004AFDE0] ChangeSecondarySelectionCommand::vfunc_3 (34 bytes)
namespace lift_004AFDE0 {
extern const std::string mem_00941F98; // "Edit Target Objects"

// @name ChangeSecondarySelectionCommand::vfunc_3
// @class ChangeSecondarySelectionCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field ChangeSecondarySelectionCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_00941F98; // "Edit Target Objects"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_004AFDE0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_00941F98);
    return out;
}
} // namespace lift_004AFDE0

// [0x004AF870] sub_004AF870: thiscall helper; ecx = this+0x10, args (this+0x14, this+0x74, this+0x54); callee pops args.
namespace lift_004AFE10 {

// [0x004AFE10] ChangeSecondarySelectionCommand::vfunc_1 (21 bytes)
// @name ChangeSecondarySelectionCommand::vfunc_1
// @class ChangeSecondarySelectionCommand
// @summary Forwards the sub-objects at +0x14 and +0x54 and the dword at +0x74 to ext_004AF870, called on the object at +0x10.
// @field ChangeSecondarySelectionCommand +0x10 void* child
// @field ChangeSecondarySelectionCommand +0x14 uint8_t field_0x14
// @field ChangeSecondarySelectionCommand +0x54 uint8_t field_0x54
// @field ChangeSecondarySelectionCommand +0x74 uint32_t field_0x74
void __thiscall fn_004AFE10(void* self) {
    void* child = lift_field<void*>(self, lifted_layout::ChangeSecondarySelectionCommand_Fields::kOffset_child);
    void* a14 = reinterpret_cast<uint8_t*>(self) + 0x14;
    void* a54 = reinterpret_cast<uint8_t*>(self) + 0x54;
    uint32_t v74 = lift_field<uint32_t>(self, lifted_layout::ChangeSecondarySelectionCommand_Fields::kOffset_field_0x74);
    ext_004AF870(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a14)), v74, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a54)));
}
} // namespace lift_004AFE10

// [0x004AFE30] ChangeSecondarySelectionCommand::vfunc_2 (21 bytes)
namespace lift_004AFE30 {
// Known callee 0x004AF870: Unknown::assignAndDispatch_004AF870 (Copies a1 into the +0x08 sub-object, stores a1 at +0x04, copies a2 into the +0x104 sub-object, calls slot 1 on the object at +0x04 passing the +0x104 sub-object, then dispatches slots 10/9 on +0x104 with the u32 at +0x120.)

// @name ChangeSecondarySelectionCommand::vfunc_2
// @class ChangeSecondarySelectionCommand
// @summary Forwards this command's field_0x74 value and the field_0x14/field_0x34 sub-object addresses to fn_004AF870 on the child object at +0x10.
// @field ChangeSecondarySelectionCommand +0x10 void* child
// @field ChangeSecondarySelectionCommand +0x14 uint8_t field_0x14
// @field ChangeSecondarySelectionCommand +0x34 uint8_t field_0x34
// @field ChangeSecondarySelectionCommand +0x74 uint32_t field_0x74
void fn_004AFE30(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);

    uint32_t field74 = *reinterpret_cast<uint32_t*>(s + 0x74);
    uint8_t* sub14 = s + 0x14;
    uint8_t* sub34 = s + 0x34;
    void* child = *reinterpret_cast<void**>(s + 0x10);

    ext_004AF870(child,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub14)),
                field74,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub34)));
}
} // namespace lift_004AFE30

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004AFDE0(void* p0, void* p1) { return lift_004AFDE0::fn_004AFDE0(p0, p1); }
void ext_004AFE10(void* p0) { lift_004AFE10::fn_004AFE10(p0); }
void ext_004AFE30(void* p0) { lift_004AFE30::fn_004AFE30(p0); }
