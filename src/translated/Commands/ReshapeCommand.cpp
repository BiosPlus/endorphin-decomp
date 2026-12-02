// Translated C++20 unit: src/translated/Commands/ReshapeCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_ReshapeCommand.h"
#include <new>
#include <string>

// [0x00480250] Commands::ReshapeCommand::vfunc_3 (34 bytes)
namespace lift_00480250 {
extern const std::string mem_0092AB0C; // "Move"

// @name Commands::ReshapeCommand::vfunc_3
// @class Commands::ReshapeCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::ReshapeCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0092AB0C; // "Move"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_00480250(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0092AB0C);
    return out;
}
} // namespace lift_00480250

// [0x00486020] Commands::ReshapeCommand::vfunc_2 (21 bytes)
namespace lift_00486020 {
// Helper sub_00484CA0: __fastcall (ecx=self, edx=second arg), three stack args, callee pops 12 (ret 0xC).

// @name Commands::ReshapeCommand::vfunc_2
// @class Commands::ReshapeCommand
// @summary Forwards the addresses of three embedded sub-objects (+0x50, +0x70, +0x90) to helper sub_00484CA0.
// @field Commands::ReshapeCommand +0x50 void* field_0x50
// @field Commands::ReshapeCommand +0x70 void* field_0x70
// @field Commands::ReshapeCommand +0x90 void* field_0x90
void __fastcall fn_00486020(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    void* p50 = base + 0x50;
    void* p70 = base + 0x70;
    void* p90 = base + 0x90;
    (static_cast<void>(p90), ext_00484CA0(self, p70, p50, p70));
}
} // namespace lift_00486020

// [0x00486000] Commands::ReshapeCommand::vfunc_1 (24 bytes)
namespace lift_00486000 {
// @name Commands::ReshapeCommand::vfunc_1
// @class Commands::ReshapeCommand
// @summary Auto-lifted identical-shape clone of 0x00486020 (Commands::ReshapeCommand::vfunc_2).
// @field Commands::ReshapeCommand +0x60 void* field_0x60
// @field Commands::ReshapeCommand +0x80 void* field_0x80
// @field Commands::ReshapeCommand +0xA0 void* field_0xA0
// Helper sub_00484CA0: __fastcall (ecx=self, edx=second arg), three stack args, callee pops 12 (ret 0xC).

// @field Commands::ReshapeCommand +0x50 void* field_0x50
// @field Commands::ReshapeCommand +0x70 void* field_0x70
// @field Commands::ReshapeCommand +0x90 void* field_0x90
void __fastcall fn_00486000(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    void* p50 = base + 0x60;
    void* p70 = base + 0x80;
    void* p90 = base + 0xA0;
    (static_cast<void>(p90), ext_00484CA0(self, p70, p50, p70));
}
} // namespace lift_00486000

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00480250(void* p0, void* p1) { return lift_00480250::fn_00480250(p0, p1); }
void ext_00486020(void* p0) { lift_00486020::fn_00486020(p0); }
void ext_00486000(void* p0) { lift_00486000::fn_00486000(p0); }
