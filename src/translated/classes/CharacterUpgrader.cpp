// Translated C++20 unit: src/translated/classes/CharacterUpgrader.cpp
#include "lift_compat.h"

// [0x005AA450]
namespace lift_005AA450 {
// @name CharacterUpgrader::vfunc_15
// @class CharacterUpgrader
// @summary Matches an XML element's name/attribute strings against the upgrader's expected keys, then builds and loads the character's editable parts and background data into a child node; otherwise forwards to XMLConverter::vfunc_15.
// @field CharacterUpgrader +0x2c std::string field_0x2c
// @field CharacterUpgrader +0x48 std::string field_0x48

// SEH frame handler pushed by the prologue; frame setup only, not called in portable code.
void ext_008A21F9();
void* ext_0063EFE0(void* self, const char* name);
bool ext_0045DB50(void* self);
void* ext_0045DFB0(void* self, uint32_t key);
void ext_005A9110(void* self);
void ext_005AA2C0(void* self, void* element);
void ext_00401D00(void* self, void* str);
void* ext_006404E0(void* self, const char* name);
void* ext_005A2FB0(void* self, void* node);
void* ext_00640110(void* self, const char* name);
void ext_00427550(void* self, const char* name);
void ext_00662810(void* self, const void* arg, void* name_obj);
void ext_0065C660(void* self);
void ext_005A9970(void* self);
void* ext_00678500(void* self, void* a, void* b);

extern uint32_t mem_00924FC0;
extern uint32_t mem_00A9ED98;
extern uint32_t mem_00A9EDA0;
extern uint32_t mem_00A9F23C;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00924FC4;
extern uint32_t mem_00A9F288;
extern uint32_t mem_00A9F6C8;
extern uint32_t mem_0095EEC8;
extern uint32_t mem_0095EEF4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F88C;
extern uint32_t mem_00924FF4;

// MSVC-ABI helpers reached through the IAT slots (see mem_00924Fxx above).
using cstr_eq_fn  = bool (__cdecl*)(const void* str, const char* s);    // operator==(string, char const*)
using str_eq_fn   = bool (__cdecl*)(const void* a, const void* b);      // operator==(string, string)
using c_str_fn    = const char* (__thiscall*)(void* str);               // string::c_str
using str_dtor_fn = void (__thiscall*)(void* str);                      // ~string
using vfunc2_fn   = void* (__thiscall*)(void* self, void* out);         // vtable slot +0x08

void* fn_005AA450(void* self, void* elem, void* arg2) {
    (void)mem_0095EEC8;
    (void)mem_0095EEF4;
    (void)ext_008A21F9;

    const auto str_eq_cstr = reinterpret_cast<cstr_eq_fn>(static_cast<uintptr_t>(mem_00924FC0));
    const auto str_eq      = reinterpret_cast<str_eq_fn>(static_cast<uintptr_t>(mem_00924FC4));
    const auto str_c_str   = reinterpret_cast<c_str_fn>(static_cast<uintptr_t>(mem_00924FF0));
    const auto str_dtor    = reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4));
    auto cstr = [](uint32_t v) -> const char* {
        return reinterpret_cast<const char*>(static_cast<uintptr_t>(v));
    };
    auto addr32 = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };

    uint8_t* const s = static_cast<uint8_t*>(self);
    uint8_t* const e = static_cast<uint8_t*>(elem);

    alignas(8) uint8_t tmp30[0x1C]{};   // std::string from vtable slot +8 of sub_0063EFE0 result
    alignas(8) uint8_t tmp4c[0x1C]{};   // second std::string out-param
    alignas(8) uint8_t loc68[0x5C]{};   // BackGroundData-side object (frame offset +0x68)
    alignas(8) uint8_t loader[0x20]{};  // two-vtable loader object (frame offset +0x10)
    void* item_slot = nullptr;          // frame offset +0x0c, this+0x00 for ext_00427550

    // Gate 1: elem->+0x04 string == *mem_00A9ED98
    if (!str_eq_cstr(e + 0x04, cstr(mem_00A9ED98))) goto fail_no_tmp;
    {
        // Gate 2: elem->+0x20->+0x04 string == *mem_00A9EDA0
        void* p1 = lift_field<void*>(e, 0x20);
        if (!str_eq_cstr(static_cast<uint8_t*>(p1) + 0x04, cstr(mem_00A9EDA0))) goto fail_no_tmp;
        // Gate 3: elem->+0x20->+0x20->+0x04 string == *mem_00A9F23C
        void* p2 = lift_field<void*>(p1, 0x20);
        if (!str_eq_cstr(static_cast<uint8_t*>(p2) + 0x04, cstr(mem_00A9F23C))) goto fail_no_tmp;
    }

    // Look up element by key, fetch its string via vtable slot +8 and compare with this->+0x48.
    {
        void* obj = ext_0063EFE0(elem, cstr(mem_00A9F838));
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<vfunc2_fn>(vt[2])(obj, tmp30);
    }
    if (!str_eq(tmp30, s + 0x48)) goto fail_tmp30;

    if (ext_0045DB50(ext_0045DFB0(elem, mem_00A9F288))) {
        void* o = ext_0063EFE0(elem, cstr(mem_00A9F6C8));
        if (!ext_0045DB50(o)) goto fail_tmp30;
    }

    {
        // ---- success block ----
        ext_005A9110(loc68);

        // loader: vtable A at +0x00 (this ptr +0x10), vtable B at +0x10 (this ptr +0x20)
        lift_field<uint32_t>(loader, 0x00) = 0x0095EEC8;
        lift_field<uint32_t>(loader, 0x04) = addr32(loc68);
        lift_field<uint32_t>(loader, 0x08) = 0;
        lift_field<uint32_t>(loader, 0x0C) = 0;
        lift_field<uint32_t>(loader, 0x10) = 0x0095EEF4;
        lift_field<uint32_t>(loader, 0x14) = addr32(loc68);
        lift_field<uint32_t>(loader, 0x18) = 0;
        lift_field<uint32_t>(loader, 0x1C) = 0;

        ext_005AA2C0(loader, elem);
        ext_00401D00(loader + 0x10, s + 0x2C);

        void* child = ext_006404E0(arg2, cstr(mem_00A9ED98));
        ext_005A2FB0(loc68, child);

        void* item = ext_00640110(child, cstr(mem_00A9F838));
        item_slot = item;
        ext_00427550(&item_slot, str_c_str(tmp30));

        void* obj = ext_0063EFE0(elem, cstr(mem_00A9F88C));
        void** vt = *reinterpret_cast<void***>(obj);
        void* name_obj = reinterpret_cast<vfunc2_fn>(vt[2])(obj, tmp4c);
        ext_00662810(child, cstr(mem_00A9F88C), name_obj);
        str_dtor(tmp4c);

        lift_field<uint32_t>(loader, 0x10) = 0x0095EEF4;
        ext_0065C660(loader + 0x10);
        lift_field<uint32_t>(loader, 0x00) = 0x0095EEC8;
        ext_0065C660(loader);

        ext_005A9970(loc68);
        str_dtor(tmp30);
        return nullptr;
    }

fail_tmp30:
    str_dtor(tmp30);
fail_no_tmp:
    return ext_00678500(self, elem, arg2);
}
} // namespace lift_005AA450
