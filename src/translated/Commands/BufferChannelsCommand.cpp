// Translated C++20 unit: src/translated/Commands/BufferChannelsCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_BufferChannelsCommand.h"
#include <new>
#include <string>

// [0x0048F4F0] Commands::BufferChannelsCommand::vfunc_1 (10 bytes)
namespace lift_0048F4F0 {
// @name Commands::BufferChannelsCommand::vfunc_1
// @class Commands::BufferChannelsCommand
// @summary Auto-lifted identical-shape clone of 0x00419E20 (FolderDialog::vfunc_79).
// @field Commands::BufferChannelsCommand +0x20 uint8_t field_0x20
// @field FolderDialog +0x68 uint8_t field_0x68



uint32_t __thiscall fn_0048F4F0(uintptr_t self) {
    return ext_0048F1F0(self + 0x20);
}
} // namespace lift_0048F4F0

// [0x0048F500] Commands::BufferChannelsCommand::vfunc_2 (10 bytes)
namespace lift_0048F500 {
// @name Commands::BufferChannelsCommand::vfunc_2
// @class Commands::BufferChannelsCommand
// @summary Auto-lifted identical-shape clone of 0x00419E20 (FolderDialog::vfunc_79).
// @field Commands::BufferChannelsCommand +0x14 uint8_t field_0x14
// @field FolderDialog +0x68 uint8_t field_0x68



uint32_t __thiscall fn_0048F500(uintptr_t self) {
    return ext_0048F1F0(self + 0x14);
}
} // namespace lift_0048F500

// [0x0048DFC0] Commands::BufferChannelsCommand::vfunc_3 (34 bytes)
namespace lift_0048DFC0 {
extern const std::string mem_0093E54C; // "Edit Channels"

// @name Commands::BufferChannelsCommand::vfunc_3
// @class Commands::BufferChannelsCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::BufferChannelsCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0093E54C; // "Edit Channels"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0048DFC0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0093E54C);
    return out;
}
} // namespace lift_0048DFC0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0048F4F0(uintptr_t p0) { return lift_0048F4F0::fn_0048F4F0(p0); }
uint32_t ext_0048F500(uintptr_t p0) { return lift_0048F500::fn_0048F500(p0); }
void* ext_0048DFC0(void* p0, void* p1) { return lift_0048DFC0::fn_0048DFC0(p0, p1); }
