// Translated C++20 unit: src/translated/Commands/SetSaveEndFrameCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_SetSaveEndFrameCommand.h"
#include <cstdint>

// [0x0048E0D0] Commands::SetSaveEndFrameCommand::vfunc_1 (13 bytes)
namespace lift_0048E0D0 {
// @name Commands::SetSaveEndFrameCommand::vfunc_1
// @class Commands::SetSaveEndFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E070 (Commands::SetPlaybackStartFrameCommand::vfunc_1).

// @field SetPlaybackStartFrameCommand +0x10 uint32_t field_0x10
// @field SetPlaybackStartFrameCommand +0x14 uint32_t field_0x14
void fn_0048E0D0(void* self) {
    uint32_t field14 = lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveEndFrameCommand_Fields::kOffset_field_0x14);
    void* field10 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveEndFrameCommand_Fields::kOffset_field_0x10)));
    ext_0046FDC0(field10, static_cast<int32_t>(field14));
}
} // namespace lift_0048E0D0

// [0x0048E0E0] Commands::SetSaveEndFrameCommand::vfunc_2 (13 bytes)
namespace lift_0048E0E0 {
// @name Commands::SetSaveEndFrameCommand::vfunc_2
// @class Commands::SetSaveEndFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E070 (Commands::SetPlaybackStartFrameCommand::vfunc_1).

// @field SetPlaybackStartFrameCommand +0x10 uint32_t field_0x10
// @field SetPlaybackStartFrameCommand +0x14 uint32_t field_0x14
void fn_0048E0E0(void* self) {
    uint32_t field14 = lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveEndFrameCommand_Fields::kOffset_field_0x18);
    void* field10 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::Commands_SetSaveEndFrameCommand_Fields::kOffset_field_0x10)));
    ext_0046FDC0(field10, static_cast<int32_t>(field14));
}
} // namespace lift_0048E0E0

// [0x0048E6E0] Commands::SetSaveEndFrameCommand::vfunc_3 (163 bytes)
namespace lift_0048E6E0 {
// @name Commands::SetSaveEndFrameCommand::vfunc_3
// @class Commands::SetSaveEndFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E4D0 (Commands::SetPlaybackStartFrameCommand::vfunc_3).
// @field Commands::SetSaveEndFrameCommand +0x14 int32_t field_0x14
// @field Commands::SetPlaybackStartFrameCommand +0x14 int32_t field_0x14


extern void* (__thiscall *mem_00924E4C)(void*, int, int);
extern void* (__thiscall *mem_00924E5C)(void*, int32_t);
extern void* (__thiscall *mem_00924E54)(void*, void*);
extern void (__thiscall *mem_00924E58)(void*);

void* __thiscall fn_0048E6E0(void* self, void* out) {
    alignas(8) uint8_t oss[0x80]{};
    mem_00924E4C(oss, 2, 1);
    void* stream = ext_00435D00(oss, reinterpret_cast<const char*>(0x93E66C));
    mem_00924E5C(stream, lift_field<int32_t>(self, lifted_layout::Commands_SetSaveEndFrameCommand_Fields::kOffset_field_0x14));
    mem_00924E54(oss, out);
    mem_00924E58(oss);
    return out;
}
} // namespace lift_0048E6E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0048E0D0(void* p0) { lift_0048E0D0::fn_0048E0D0(p0); }
void ext_0048E0E0(void* p0) { lift_0048E0E0::fn_0048E0E0(p0); }
void* ext_0048E6E0(void* p0, void* p1) { return lift_0048E6E0::fn_0048E6E0(p0, p1); }
