// Translated C++20 unit: src/translated/Commands/BufferTransformsCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_BufferTransformsCommand.h"
#include <new>
#include <string>

// [0x004816E0] Commands::BufferTransformsCommand::vfunc_1 (10 bytes)
namespace lift_004816E0 {
// @name Commands::BufferTransformsCommand::vfunc_1
// @class Commands::BufferTransformsCommand
// @summary Auto-lifted identical-shape clone of 0x00419E20 (FolderDialog::vfunc_79).
// @field Commands::BufferTransformsCommand +0x50 uint8_t field_0x50
// @field FolderDialog +0x68 uint8_t field_0x68



uint32_t __thiscall fn_004816E0(uintptr_t self) {
    return (ext_00480B00(reinterpret_cast<void*>(static_cast<uintptr_t>(self + 0x50)), static_cast<void*>(nullptr)), static_cast<uint32_t>(0));
}
} // namespace lift_004816E0

// [0x004816F0] Commands::BufferTransformsCommand::vfunc_2 (10 bytes)
namespace lift_004816F0 {
// @name Commands::BufferTransformsCommand::vfunc_2
// @class Commands::BufferTransformsCommand
// @summary Auto-lifted identical-shape clone of 0x00419E20 (FolderDialog::vfunc_79).
// @field Commands::BufferTransformsCommand +0x40 uint8_t field_0x40
// @field FolderDialog +0x68 uint8_t field_0x68



uint32_t __thiscall fn_004816F0(uintptr_t self) {
    return (ext_00480B00(reinterpret_cast<void*>(static_cast<uintptr_t>(self + 0x40)), static_cast<void*>(nullptr)), static_cast<uint32_t>(0));
}
} // namespace lift_004816F0

// [0x004801F0] Commands::BufferTransformsCommand::vfunc_3 (34 bytes)
namespace lift_004801F0 {
extern const std::string mem_0093C3E0; // "Move / Rotate"

// @name Commands::BufferTransformsCommand::vfunc_3
// @class Commands::BufferTransformsCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::BufferTransformsCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0093C3E0; // "Move / Rotate"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_004801F0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0093C3E0);
    return out;
}
} // namespace lift_004801F0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_004816E0(uintptr_t p0) { return lift_004816E0::fn_004816E0(p0); }
uint32_t ext_004816F0(uintptr_t p0) { return lift_004816F0::fn_004816F0(p0); }
void* ext_004801F0(void* p0, void* p1) { return lift_004801F0::fn_004801F0(p0, p1); }
