// Translated C++20 unit: src/translated/classes/GWCHotKeyPropertyValue.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCHotKeyPropertyValue.h"

// [0x006B3DC0]
namespace lift_006B3DC0 {
// @name GWCHotKeyPropertyValue::vfunc_2
// @class GWCHotKeyPropertyValue
// @summary Formats the hotkey (virtual key + modifier flags) into a human-readable CStringA
// @field GWCHotKeyPropertyValue +0x40 uint16_t* m_pHotKey

extern void* (__thiscall* mem_009242FC)(void* self);
extern uint32_t (__stdcall* mem_0092556C)(uint32_t uCode, uint32_t uMapType);
extern int32_t (__stdcall* mem_00925570)(int32_t lParam, char* lpString, int32_t cchSize);
extern void* (__thiscall* mem_009242F0)(void* self, const char* psz);
extern void* (__cdecl* ext_00430E20)(void* out, void* str1, const void* psz2);
extern void* (__thiscall* mem_009244D4)(void* self, const void* src);
extern void (__thiscall* mem_009242F4)(void* self);
extern void* (__thiscall* mem_00924B80)(void* self, const void* src);
extern void* (__thiscall* mem_00924518)(void* self, const char* psz);
extern void* (__thiscall* mem_009242F8)(void* self, const char* psz);

extern const char mem_00991A04[]; // " + "
extern const char mem_00938D40[]; // "None"

void* __thiscall sub_006B3DC0(void* self, void* out) {
    mem_009242FC(out);

    uint16_t* hotKey = lift_field<uint16_t*>(self, lifted_layout::GWCHotKeyPropertyValue_Fields::kOffset_m_pHotKey);
    uint32_t vk = hotKey[0];
    if (vk == 0) {
        mem_009242F8(out, mem_00938D40);
        return out;
    }

    uint16_t mods = hotKey[1];
    uint32_t scanCode = mem_0092556C(vk, 0);
    uint32_t extBit = (mods & 0x8u) << 5;
    char keyName[20];
    mem_00925570(static_cast<int32_t>((extBit + scanCode) << 16), keyName, 0x14);

    if (mods & 0x2) {
        uint32_t ctrlScan = mem_0092556C(0x11, 0);
        char modName[20];
        mem_00925570(static_cast<int32_t>(ctrlScan << 16), modName, 0x14);
        uint32_t tmpStr[1];
        uint32_t concatStr[1];
        mem_009242F0(tmpStr, modName);
        void* res = ext_00430E20(concatStr, tmpStr, mem_00991A04);
        mem_009244D4(out, res);
        mem_009242F4(concatStr);
        mem_009242F4(tmpStr);
    }

    if (mods & 0x1) {
        uint32_t shiftScan = mem_0092556C(0x10, 0);
        char modName[20];
        mem_00925570(static_cast<int32_t>(shiftScan << 16), modName, 0x14);
        uint32_t tmpStr[1];
        uint32_t concatStr[1];
        mem_009242F0(tmpStr, modName);
        void* res = ext_00430E20(concatStr, tmpStr, mem_00991A04);
        mem_00924B80(out, res);
        mem_009242F4(concatStr);
        mem_009242F4(tmpStr);
    }

    if (mods & 0x4) {
        uint32_t altScan = mem_0092556C(0x12, 0);
        char modName[20];
        mem_00925570(static_cast<int32_t>(altScan << 16), modName, 0x14);
        uint32_t tmpStr[1];
        uint32_t concatStr[1];
        mem_009242F0(tmpStr, modName);
        void* res = ext_00430E20(concatStr, tmpStr, mem_00991A04);
        mem_00924B80(out, res);
        mem_009242F4(concatStr);
        mem_009242F4(tmpStr);
    }

    mem_00924518(out, keyName);
    return out;
}
} // namespace lift_006B3DC0
