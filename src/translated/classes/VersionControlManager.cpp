// Translated C++20 unit: src/translated/classes/VersionControlManager.cpp
#include "lift_compat.h"
#include <cstdint>
#include <new>
#include <string>

// [0x004A96B0] VersionControlManager::vfunc_6 (34 bytes)
namespace lift_004A96B0 {
extern const std::string mem_009414AC; // "VersionControlPreferences"

// @name VersionControlManager::vfunc_6
// @class VersionControlManager
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field VersionControlManager +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_009414AC; // "VersionControlPreferences"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_004A96B0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_009414AC);
    return out;
}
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

extern void* ext_00640110(void* self, const char* name); // findOrCreateChild_00640110
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void ext_0063F8D0(void* self); // clearOwnedObjects
extern void ext_00640270(void* self, void* name); // assignOrCreateChild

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

// [0x004A9900]
namespace lift_004A9900 {
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall, one C-string argument; searches a vector at +0x3c, returns item or sentinel).
extern void* ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x004275E0: assignVirtualString (cdecl; vtable[2] on obj yields a temp std::string assigned into dst).
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x004A96E0: FindStringTableIndex (cdecl, one std::string key; returns matching table index or 0).
extern uint32_t ext_004A96E0(const void* key); // FindStringTableIndex
// Known callee 0x0063F530: named-entry finder (thiscall, three stack DWORD args; returns DWORD).
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
// Known callee 0x004A9760: NameTableFindIndex (thiscall by call site, one std::string argument; returns index).
extern int ext_004A9760(void* self, const void* name); // NameTableFindIndex
// NUL-terminated string literal at 0x009414D0 (.rdata), used as the lookup name.
extern const char mem_009414D0[]; // "System"
// MSVCP80 import slots (std::string ctor/dtor/c_str/operator=) referenced by the original asm; metadata only.
extern int mem_00924FDC;
extern int mem_00924FE8;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name VersionControlManager::vfunc_1
// @class VersionControlManager
// @summary Looks up a named entry from obj, maps sentinel results to 0x00B53B30, stores the string-table index at +0x4, then fills the four DWORD slots at +0x8..+0x14 by looking up each of the four string-table entries through the resolved object.
// @field VersionControlManager +0x04 uint32_t field_0x4
// @field VersionControlManager +0x08 uint32_t field_0x8
// @field VersionControlManager +0x0C uint32_t field_0xC
// @field VersionControlManager +0x10 uint32_t field_0x10
// @field VersionControlManager +0x14 uint32_t field_0x14
void __thiscall fn_004A9900(void* self, void* obj) {
    uint8_t* base = static_cast<uint8_t*>(self);
    (void)&mem_00924FDC;
    (void)&mem_00924FE8;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    std::string key;   // original stack string at esp+0x2c
    std::string name;  // original stack string at esp+0x10

    void* item = ext_0063EFE0(obj, mem_009414D0);
    ext_004275E0(&key, item);
    lift_field<uint32_t>(base, 0x4) = ext_004A96E0(&key);

    uint32_t result = ext_0063F530(obj, 0x009414C8u, 0u, 1u);

    // Sentinel values collapse to 0x00B53B30; any other result passes through unchanged.
    uint32_t ctx = result;
    if (result == 0x00B53A34u || result == 0x00B53B30u || result == 0x00B53AB0u ||
        result == 0x00B53A70u || result == 0x00B53AF0u) {
        ctx = 0x00B53B30u;
    }
    void* ctxObj = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx));

    // Four 28-byte std::string table entries at 0x00ADF290 .. 0x00ADF2F4.
    for (int i = 0; i < 4; ++i) {
        const std::string* entry =
            reinterpret_cast<const std::string*>(static_cast<uintptr_t>(0x00ADF290u + 28u * i));
        void* found = ext_0063EFE0(ctxObj, entry->c_str());

        std::string tmp;
        void** vt = *reinterpret_cast<void***>(found);
        using VFn = void* (*)(void*, void*);
        void* ret = reinterpret_cast<VFn>(vt[2])(found, &tmp);
        name = *static_cast<std::string*>(ret);

        lift_field<uint32_t>(base, 0x8 + 4 * i) =
            static_cast<uint32_t>(ext_004A9760(self, &name));
    }
}
} // namespace lift_004A9900
