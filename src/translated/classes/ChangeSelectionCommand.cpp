// Translated C++20 unit: src/translated/classes/ChangeSelectionCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ChangeSelectionCommand.h"

// [0x004E9820] ChangeSelectionCommand::vfunc_0 (77 bytes)
namespace lift_004E9820 {
// Known callee 0x004E8050: Object::releaseAllOwnedBuffers_004E8050 (Frees the eleven owned buffer slots (via MFC80 ord_764) and zeroes each slot's associated state fields.)
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)

// @name ChangeSelectionCommand::vfunc_0
// @class ChangeSelectionCommand
// @summary Releases the owned buffers at +0x34, frees the pointer at +0x18 if set, zeroes the +0x18..+0x20 state, resets the base via sub_00665810, and frees the object when flags bit 0 is set; returns self.
// @field ChangeSelectionCommand +0x18 void* field_0x18
// @field ChangeSelectionCommand +0x1C uint32_t field_0x1C
// @field ChangeSelectionCommand +0x20 uint32_t field_0x20
// @field ChangeSelectionCommand +0x34 uint8_t field_0x34
void* fn_004E9820(void* self, uint32_t flags) {
    ext_004E8050(static_cast<uint8_t*>(self) + 0x34);

    void* p18 = lift_field<void*>(self, lifted_layout::ChangeSelectionCommand_Fields::kOffset_field_0x18);
    if (p18 != nullptr) {
        ext_006A5C5C(p18);
    }

    lift_field<void*>(self, lifted_layout::ChangeSelectionCommand_Fields::kOffset_field_0x18) = nullptr;
    lift_field<uint32_t>(self, lifted_layout::ChangeSelectionCommand_Fields::kOffset_field_0x1C) = 0;
    lift_field<uint32_t>(self, lifted_layout::ChangeSelectionCommand_Fields::kOffset_field_0x20) = 0;

    ext_00665810(self);

    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_004E9820

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004E9820(void* p0, uint32_t p1) { return lift_004E9820::fn_004E9820(p0, p1); }
