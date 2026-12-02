// Translated C++20 unit: src/translated/Commands/SetSaveStartFrameCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_SetSaveStartFrameCommand.h"
#include <cstdint>

// [0x0048E0B0] Commands::SetSaveStartFrameCommand::vfunc_1 (13 bytes)
namespace lift_0048E0B0 {
// @name Commands::SetSaveStartFrameCommand::vfunc_1
// @class Commands::SetSaveStartFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E070 (Commands::SetPlaybackStartFrameCommand::vfunc_1).

// @field SetPlaybackStartFrameCommand +0x10 uint32_t field_0x10
// @field SetPlaybackStartFrameCommand +0x14 uint32_t field_0x14
void fn_0048E0B0(void* self) {
    uint32_t field14 = lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveStartFrameCommand_Fields::kOffset_field_0x14);
    void* field10 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveStartFrameCommand_Fields::kOffset_field_0x10)));
    ext_0046FDA0(field10, static_cast<int32_t>(field14));
}
} // namespace lift_0048E0B0

// [0x0048E0C0] Commands::SetSaveStartFrameCommand::vfunc_2 (13 bytes)
namespace lift_0048E0C0 {
// @name Commands::SetSaveStartFrameCommand::vfunc_2
// @class Commands::SetSaveStartFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E070 (Commands::SetPlaybackStartFrameCommand::vfunc_1).

// @field SetPlaybackStartFrameCommand +0x10 uint32_t field_0x10
// @field SetPlaybackStartFrameCommand +0x14 uint32_t field_0x14
void fn_0048E0C0(void* self) {
    uint32_t field14 = lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveStartFrameCommand_Fields::kOffset_field_0x18);
    void* field10 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveStartFrameCommand_Fields::kOffset_field_0x10)));
    ext_0046FDA0(field10, static_cast<int32_t>(field14));
}
} // namespace lift_0048E0C0

// [0x0048E630] Commands::SetSaveStartFrameCommand::vfunc_3 (163 bytes)
namespace lift_0048E630 {
// @name Commands::SetSaveStartFrameCommand::vfunc_3
// @class Commands::SetSaveStartFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E4D0 (Commands::SetPlaybackStartFrameCommand::vfunc_3).
// @field Commands::SetSaveStartFrameCommand +0x14 int32_t field_0x14
// @field Commands::SetPlaybackStartFrameCommand +0x14 int32_t field_0x14


extern void* (__thiscall *mem_00924E4C)(void*, int, int);
extern void* (__thiscall *mem_00924E5C)(void*, int32_t);
extern void* (__thiscall *mem_00924E54)(void*, void*);
extern void (__thiscall *mem_00924E58)(void*);

void* __thiscall fn_0048E630(void* self, void* out) {
    alignas(8) uint8_t oss[0x80]{};
    mem_00924E4C(oss, 2, 1);
    void* stream = ext_00435D00(oss, reinterpret_cast<const char*>(0x93E64C));
    mem_00924E5C(stream, lift_field<int32_t>(self, lifted_layout::Commands_SetSaveStartFrameCommand_Fields::kOffset_field_0x14));
    mem_00924E54(oss, out);
    mem_00924E58(oss);
    return out;
}
} // namespace lift_0048E630

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0048E0B0(void* p0) { lift_0048E0B0::fn_0048E0B0(p0); }
void ext_0048E0C0(void* p0) { lift_0048E0C0::fn_0048E0C0(p0); }
void* ext_0048E630(void* p0, void* p1) { return lift_0048E630::fn_0048E630(p0, p1); }
