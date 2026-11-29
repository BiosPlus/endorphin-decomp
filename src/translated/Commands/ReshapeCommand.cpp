// Lifted C++ translation unit: lifted/Commands/ReshapeCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x00480250] Commands::ReshapeCommand::vfunc_3 (34 bytes)
namespace lift_00480250 {
extern const std::string mem_0092AB0C;

// @name Commands::ReshapeCommand::vfunc_3
// @class Commands::ReshapeCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::ReshapeCommand +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0092AB0C;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_00480250(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0092AB0C);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_00480250

// [0x00486020] Commands::ReshapeCommand::vfunc_2 (21 bytes)
namespace lift_00486020 {
// Helper sub_00484CA0: __fastcall (ecx=self, edx=second arg), three stack args, callee pops 12 (ret 0xC).
extern void __fastcall ext_00484CA0(void* self, void* edx_arg, void* a, void* b, void* c);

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
    ext_00484CA0(self, p70, p50, p70, p90);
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
namespace lift_00486020 {
// Helper sub_00484CA0: __fastcall (ecx=self, edx=second arg), three stack args, callee pops 12 (ret 0xC).
extern void __fastcall ext_00484CA0(void* self, void* edx_arg, void* a, void* b, void* c);

// @name Commands::ReshapeCommand::vfunc_2
// @class Commands::ReshapeCommand
// @summary Forwards the addresses of three embedded sub-objects (+0x50, +0x70, +0x90) to helper sub_00484CA0.
// @field Commands::ReshapeCommand +0x50 void* field_0x50
// @field Commands::ReshapeCommand +0x70 void* field_0x70
// @field Commands::ReshapeCommand +0x90 void* field_0x90
void __fastcall fn_00486000(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    void* p50 = base + 0x60;
    void* p70 = base + 0x80;
    void* p90 = base + 0xA0;
    ext_00484CA0(self, p70, p50, p70, p90);
}
} // namespace lift_00486020
} // namespace lift_00486000
