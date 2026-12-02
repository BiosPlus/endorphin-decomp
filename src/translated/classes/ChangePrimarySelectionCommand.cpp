// Translated C++20 unit: src/translated/classes/ChangePrimarySelectionCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ChangePrimarySelectionCommand.h"
#include <new>
#include <string>

// [0x004B0130] ChangePrimarySelectionCommand::vfunc_0 (86 bytes)
namespace lift_004B0130 {
// @name ChangePrimarySelectionCommand::vfunc_0
// @class ChangePrimarySelectionCommand
// @summary Auto-lifted identical-shape clone of 0x0048F920 (SetTriggeredEventFrameRangeCommand::scalarDeletingDtor).
// @field ChangePrimarySelectionCommand +0x18 void* field_0x18
// @field ChangePrimarySelectionCommand +0x1C uint32_t field_0x1C
// @field ChangePrimarySelectionCommand +0x20 uint32_t field_0x20
// @field ChangePrimarySelectionCommand +0x38 void* field_0x38
// @field ChangePrimarySelectionCommand +0x3C uint32_t field_0x3C
// @field ChangePrimarySelectionCommand +0x40 uint32_t field_0x40
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)

// @field Commands::SetTriggeredEventFrameRangeCommand +0x30 void* field_0x30
// @field Commands::SetTriggeredEventFrameRangeCommand +0x34 uint32_t field_0x34
// @field Commands::SetTriggeredEventFrameRangeCommand +0x38 uint32_t field_0x38
// @field Commands::SetTriggeredEventFrameRangeCommand +0x40 void* field_0x40
// @field Commands::SetTriggeredEventFrameRangeCommand +0x44 uint32_t field_0x44
// @field Commands::SetTriggeredEventFrameRangeCommand +0x48 uint32_t field_0x48
void* fn_004B0130(void* self, uint8_t flags) {
    void*& p40 = lift_field<void*>(self, lifted_layout::ChangePrimarySelectionCommand_Fields::kOffset_field_0x38);
    if (p40 != nullptr) {
        ext_006A5C5C(p40);
    }
    p40 = nullptr;
    lift_field<uint32_t>(self, lifted_layout::ChangePrimarySelectionCommand_Fields::kOffset_field_0x3C) = 0;
    lift_field<uint32_t>(self, lifted_layout::ChangePrimarySelectionCommand_Fields::kOffset_field_0x40) = 0;

    void*& p30 = lift_field<void*>(self, lifted_layout::ChangePrimarySelectionCommand_Fields::kOffset_field_0x18);
    if (p30 != nullptr) {
        ext_006A5C5C(p30);
    }
    p30 = nullptr;
    lift_field<uint32_t>(self, lifted_layout::ChangePrimarySelectionCommand_Fields::kOffset_field_0x1C) = 0;
    lift_field<uint32_t>(self, lifted_layout::ChangePrimarySelectionCommand_Fields::kOffset_field_0x20) = 0;

    ext_00665810(self);

    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_004B0130

// [0x004B00E0] ChangePrimarySelectionCommand::vfunc_3 (34 bytes)
namespace lift_004B00E0 {
extern const std::string mem_0092AB40; // "Select"

// @name ChangePrimarySelectionCommand::vfunc_3
// @class ChangePrimarySelectionCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field ChangePrimarySelectionCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0092AB40; // "Select"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_004B00E0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0092AB40);
    return out;
}
} // namespace lift_004B00E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004B0130(void* p0, uint8_t p1) { return lift_004B0130::fn_004B0130(p0, p1); }
void* ext_004B00E0(void* p0, void* p1) { return lift_004B00E0::fn_004B00E0(p0, p1); }
