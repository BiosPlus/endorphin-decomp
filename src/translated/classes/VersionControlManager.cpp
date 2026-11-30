// Lifted C++ translation unit: lifted/classes/VersionControlManager.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cstdint>

// [0x004A96B0] VersionControlManager::vfunc_6 (34 bytes)
namespace lift_004A96B0 {
extern const std::string mem_009414AC;

// @name VersionControlManager::vfunc_6
// @class VersionControlManager
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field VersionControlManager +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_009414AC;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_004A96B0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_009414AC);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_004A96B0

// [0x004A97D0]
namespace lift_004A97D0 {
// @name VersionControlManager::vfunc_3
// @class VersionControlManager
// @summary Resolves a child under root, resets it from the string at table entry (count), recreates a child, then for each of 4 table slots looks up a child, clears it, and assigns it the slot's name string.
// @field VersionControlManager +0x4 uint32_t field_0x4
// @field VersionControlManager +0x8 uint32_t field_0x8
// @field VersionControlManager +0xC uint32_t field_0xC
// @field VersionControlManager +0x10 uint32_t field_0x10
// @field VersionControlManager +0x14 uint32_t field_0x14

extern void* ext_00640110(void* self, const char* name);
extern void ext_00427550(void* self, const char* name);
extern void* ext_006404E0(void* self, const char* name);
extern void ext_0063F8D0(void* self);
extern void ext_00640270(void* self, void* name);

extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FE4;  // IAT slot: MSVCP80 std::string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor
extern const char lit_9414d0[];  // .rdata string literal at 0x009414D0
extern const char lit_9414c8[];  // .rdata string literal at 0x009414C8

using CStrFn = const char*(__thiscall*)(void* self);
using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

void fn_004A97D0(void* self, void* root) {
    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto stringDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // First child under root, named by the literal at 0x9414D0.
    void* child = ext_00640110(root, lit_9414d0);

    // Reset that child from the string in table entry 0xADF300 + 28*count.
    uint32_t count = lift_field<uint32_t>(self, 0x4);
    void* countEntry = reinterpret_cast<void*>(static_cast<uintptr_t>(0xADF300u) + 28u * count);
    ext_00427550(&child, cStr(countEntry));

    // Replace child with a newly created one named by the literal at 0x9414C8.
    child = ext_006404E0(root, lit_9414c8);

    // Four string slots at 0xADF290 + 28*k; each maps to self->field[0x8 + 4*k].
    for (int k = 0; k < 4; ++k) {
        void* keyEntry = reinterpret_cast<void*>(static_cast<uintptr_t>(0xADF290u) + 28u * k);
        void* target = ext_00640110(child, cStr(keyEntry));

        uint32_t idx = lift_field<uint32_t>(self, 0x8 + 4 * k);
        void* nameEntry = reinterpret_cast<void*>(static_cast<uintptr_t>(0xADF238u) + 28u * idx);
        const char* name = cStr(nameEntry);

        ext_0063F8D0(target);

        alignas(8) uint8_t tmp[0x1C];
        stringCtor(tmp, name);
        ext_00640270(target, tmp);
        stringDtor(tmp);
    }
}
} // namespace lift_004A97D0
