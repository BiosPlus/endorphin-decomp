// Translated C++20 unit: src/translated/classes/PoseLoader.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "PoseLoader.h"

// [0x00521C00] PoseLoader::vfunc_10 (67 bytes)
namespace lift_00521C00 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Known callee 0x00521B70: UnknownClass::operator= (Copy-assigns two tree containers, a 64-byte block, a std::string, and a 32-bit field.)
// IAT-style slot for MSVCP80 std::string::operator= (called indirectly through the slot).
extern uint32_t mem_00924FDC;

// @name PoseLoader::vfunc_10
// @class PoseLoader
// @summary Dynamic-casts arg to the target type and, on success, copy-assigns its string (+0x08) and UnknownClass block (+0x24) into self.
// @field PoseLoader +0x08 std::string field_0x08
// @field PoseLoader +0x24 UnknownClass field_0x24
void __thiscall fn_00521C00(void* self, const void* arg) {
    using string_assign_t = void* (__thiscall*)(void* self, const void* other);

    uint8_t* dst = reinterpret_cast<uint8_t*>(self);
    // RTDynamicCast(arg, 0, <src typeinfo 0xA2E2F8>, <target typeinfo 0xA434B0>, 0)
    uint8_t* src = static_cast<uint8_t*>(ext_006A6E9E(arg, static_cast<int32_t>(0), reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2E2F8u)), reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A434B0u)), static_cast<int32_t>(0)));
    if (!src) {
        return;
    }

    // dst+0x08 = src+0x08 (std::string::operator=)
    (*reinterpret_cast<string_assign_t*>(&mem_00924FDC))(dst + 0x08, src + 0x08);
    // dst+0x24 = src+0x24 (UnknownClass::operator=)
    ext_00521B70(dst + 0x24, src + 0x24);
}
} // namespace lift_00521C00

// [0x00521470]
namespace lift_00521470 {
// Known callee 0x00640110: sub_00640110 (296B)
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern char mem_00952780[]; // "path"
extern void* mem_00924FF0;

// @name PoseLoader::vfunc_3_off_4
// @class PoseLoader
// @summary Looks up the "path" child of arg, stores the resulting slot, then resets that slot's child name to this+0x04's C string and returns arg.
// @field PoseLoader +0x04 std::string field_0x04
void* fn_00521470(void* self, void* arg) {
    void* slot = ext_00640110(arg, reinterpret_cast<const char*>(mem_00952780));

    void* str = &lift_field<uint8_t>(self, lifted_layout::PoseLoader_Fields::kOffset_vtable2);
    auto c_str = reinterpret_cast<const char* (*)(void*)>(mem_00924FF0);
    const char* name = c_str(str);

    ext_00427550(&slot, name);
    return arg;
}
} // namespace lift_00521470

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00521C00(void* p0, const void* p1) { lift_00521C00::fn_00521C00(p0, p1); }
void* ext_00521470(void* p0, void* p1) { return lift_00521470::fn_00521470(p0, p1); }
