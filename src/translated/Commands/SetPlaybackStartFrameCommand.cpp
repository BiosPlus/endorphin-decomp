// Translated C++20 unit: src/translated/Commands/SetPlaybackStartFrameCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_SetPlaybackStartFrameCommand.h"
#include <cstdint>

// [0x0048E070] Commands::SetPlaybackStartFrameCommand::vfunc_1 (13 bytes)
namespace lift_0048E070 {

// @name Commands::SetPlaybackStartFrameCommand::vfunc_1
// @class Commands::SetPlaybackStartFrameCommand
// @summary Forwards two dwords from this+0x10/+0x14 to ext_00473670 (ecx = +0x10, stack arg = +0x14).
// @field SetPlaybackStartFrameCommand +0x10 uint32_t field_0x10
// @field SetPlaybackStartFrameCommand +0x14 uint32_t field_0x14
void fn_0048E070(void* self) {
    uint32_t field14 = lift_field<uint32_t>(self, lifted_layout::Commands_SetPlaybackStartFrameCommand_Fields::kOffset_field_0x14);
    void* field10 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::Commands_SetPlaybackStartFrameCommand_Fields::kOffset_field_0x10)));
    ext_00473670(field10, field14);
}
} // namespace lift_0048E070

// [0x0048E080] Commands::SetPlaybackStartFrameCommand::vfunc_2 (13 bytes)
namespace lift_0048E080 {

// @name Commands::SetPlaybackStartFrameCommand::vfunc_2
// @class Commands::SetPlaybackStartFrameCommand
// @summary Forwards two fields of this command (+0x10 as receiver, +0x18 as argument) to ext_00473670.
// @field Commands::SetPlaybackStartFrameCommand +0x10 void* field_0x10
// @field Commands::SetPlaybackStartFrameCommand +0x18 uintptr_t field_0x18
void fn_0048E080(void* self) {
    void* receiver = lift_field<void*>(self, lifted_layout::Commands_SetPlaybackStartFrameCommand_Fields::kOffset_field_0x10);
    uintptr_t arg = lift_field<uintptr_t>(self, lifted_layout::Commands_SetPlaybackStartFrameCommand_Fields::kOffset_field_0x18);
    ext_00473670(receiver, static_cast<uint32_t>(arg));
}
} // namespace lift_0048E080

// [0x0048E4D0]
namespace lift_0048E4D0 {
// @name Commands::SetPlaybackStartFrameCommand::vfunc_3
// @class Commands::SetPlaybackStartFrameCommand
// @summary Formats the command description string with the playback start frame.
// @field Commands::SetPlaybackStartFrameCommand +0x14 int32_t field_0x14


extern void* (__thiscall *mem_00924E4C)(void*, int, int);
extern void* (__thiscall *mem_00924E5C)(void*, int32_t);
extern void* (__thiscall *mem_00924E54)(void*, void*);
extern void (__thiscall *mem_00924E58)(void*);

void* __thiscall fn_0048E4D0(void* self, void* out) {
    alignas(8) uint8_t oss[0x80]{};
    mem_00924E4C(oss, 2, 1);
    void* stream = ext_00435D00(oss, "Set Loop Range Start Frame To ");
    mem_00924E5C(stream, lift_field<int32_t>(self, lifted_layout::Commands_SetPlaybackStartFrameCommand_Fields::kOffset_field_0x14));
    mem_00924E54(oss, out);
    mem_00924E58(oss);
    return out;
}
} // namespace lift_0048E4D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0048E070(void* p0) { lift_0048E070::fn_0048E070(p0); }
void ext_0048E080(void* p0) { lift_0048E080::fn_0048E080(p0); }
void* ext_0048E4D0(void* p0, void* p1) { return lift_0048E4D0::fn_0048E4D0(p0, p1); }
