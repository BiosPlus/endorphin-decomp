// Lifted C++ translation unit: lifted/Commands/ResizeCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x00480220] Commands::ResizeCommand::vfunc_3 (34 bytes)
namespace lift_00480220 {
extern const std::string mem_0092AAFC;

// @name Commands::ResizeCommand::vfunc_3
// @class Commands::ResizeCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::ResizeCommand +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0092AAFC;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_00480220(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0092AAFC);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_00480220

// [0x00485ED0] Commands::ResizeCommand::vfunc_2 (28 bytes)
namespace lift_00485ED0 {
// Callee takes four sub-object addresses (passed on the stack in the original).
extern void ext_00484A70(void* a, void* b, void* c, void* d);

// @name Commands::ResizeCommand::vfunc_2
// @class Commands::ResizeCommand
// @summary Forwards the addresses of four embedded sub-objects (+0x50, +0x70, +0x90, +0xB0) to ext_00484A70.
// @field Commands::ResizeCommand +0x50 uint8_t field_0x50
// @field Commands::ResizeCommand +0x70 uint8_t field_0x70
// @field Commands::ResizeCommand +0x90 uint8_t field_0x90
// @field Commands::ResizeCommand +0xB0 uint8_t field_0xB0
void fn_00485ED0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_00484A70(base + 0x50, base + 0x70, base + 0x90, base + 0xB0);
}
} // namespace lift_00485ED0

// [0x00485EB0] Commands::ResizeCommand::vfunc_1 (31 bytes)
namespace lift_00485EB0 {
// @name Commands::ResizeCommand::vfunc_1
// @class Commands::ResizeCommand
// @summary Auto-lifted identical-shape clone of 0x00485ED0 (Commands::ResizeCommand::vfunc_2).
// @field Commands::ResizeCommand +0x60 uint8_t field_0x60
// @field Commands::ResizeCommand +0x80 uint8_t field_0x80
// @field Commands::ResizeCommand +0xA0 uint8_t field_0xA0
// @field Commands::ResizeCommand +0xB4 uint8_t field_0xB4
namespace lift_00485ED0 {
// Callee takes four sub-object addresses (passed on the stack in the original).
extern void ext_00484A70(void* a, void* b, void* c, void* d);

// @name Commands::ResizeCommand::vfunc_2
// @class Commands::ResizeCommand
// @summary Forwards the addresses of four embedded sub-objects (+0x50, +0x70, +0x90, +0xB0) to ext_00484A70.
// @field Commands::ResizeCommand +0x50 uint8_t field_0x50
// @field Commands::ResizeCommand +0x70 uint8_t field_0x70
// @field Commands::ResizeCommand +0x90 uint8_t field_0x90
// @field Commands::ResizeCommand +0xB0 uint8_t field_0xB0
void fn_00485EB0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_00484A70(base + 0x60, base + 0x80, base + 0xA0, base + 0xB4);
}
} // namespace lift_00485ED0
} // namespace lift_00485EB0
