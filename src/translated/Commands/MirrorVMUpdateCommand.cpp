// Translated C++20 unit: src/translated/Commands/MirrorVMUpdateCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_MirrorVMUpdateCommand.h"
#include <new>
#include <string>

// [0x005AC6B0] Commands::MirrorVMUpdateCommand::vfunc_3 (34 bytes)
namespace lift_005AC6B0 {
extern const std::string mem_0095F4F8; // "Mirror Update"

// @name Commands::MirrorVMUpdateCommand::vfunc_3
// @class Commands::MirrorVMUpdateCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::MirrorVMUpdateCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0095F4F8; // "Mirror Update"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_005AC6B0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0095F4F8);
    return out;
}
} // namespace lift_005AC6B0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005AC6B0(void* p0, void* p1) { return lift_005AC6B0::fn_005AC6B0(p0, p1); }
