// Lifted C++ translation unit: lifted/classes/HotkeyDialog.cpp
#include "lift_compat.h"

// [0x004201B0] HotkeyDialog::vfunc_63 (299 bytes)
namespace lift_004201B0 {
// Known callee 0x006A5F44: thunk_MFC80_ord_1794 (IAT jump thunk forwarding to MFC80!ord_1794.)
extern void ext_006A5F44(void* pDX, uint32_t nID, void* ctrl);
// Known callee 0x006A63FA: thunk_MFC80_ord_2882 (CListCtrl::GetItemText-style; hidden CString return buffer, returns it in eax.)
extern void* ext_006A63FA(void* self, void* retbuf, int32_t nItem, int32_t nSubItem);
// Known callee 0x004271F0: isStringNotEqualToGlobalName (stdcall; ecx is not consumed by the callee.)
extern bool ext_004271F0(const void* str);
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(void* self, int32_t flag);
extern uint32_t mem_00924FB0; // MSVCP80 operator!=(const std::string&, const char*)
extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string

// @name HotkeyDialog::vfunc_63
// @class HotkeyDialog
// @summary DDX-style exchange for the hotkey dialog: binds three controls, then sets a control flag from the selected list item text.
// @field HotkeyDialog +0x74 uint8_t field_0x74
// @field HotkeyDialog +0xC8 void* field_0xc8
// @field HotkeyDialog +0xCC uint8_t field_0xcc
// @field HotkeyDialog +0xEC void* hwnd
// @field HotkeyDialog +0x128 uint8_t field_0x128
// @field HotkeyDialog +0x17C uint8_t field_0x17c
void fn_004201B0(void* self, void* pDX) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A5F44(pDX, 0x433u, base + 0x74);
    ext_006A5F44(pDX, 0x473u, base + 0xCC);
    ext_006A5F44(pDX, 0x474u, base + 0x128);

    using StrNotEqCStr_t = bool(__cdecl*)(const void* lhs, const char* rhs);
    auto str_ne = reinterpret_cast<StrNotEqCStr_t>(static_cast<uintptr_t>(mem_00924FB0));
    const bool b1 = str_ne(base + 0x17C, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00ACDAB0u)));

    using SendMessageA_t = intptr_t(__stdcall*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    auto send_message = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    void* hwnd = lift_field<void*>(self, 0xEC);
    const int32_t item = static_cast<int32_t>(
        send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(-1), 2));
    (void)send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(item), 2);

    uint8_t cstr[4];
    void* cs_ret = ext_006A63FA(base + 0xCC, cstr, item, 0);

    using CStringLPCTSTR_t = const char*(__thiscall*)(void* self);
    auto cstring_to_cstr = reinterpret_cast<CStringLPCTSTR_t>(static_cast<uintptr_t>(mem_00924300));
    const char* text = cstring_to_cstr(cs_ret);

    uint8_t str[0x1C];
    using StrCtor_t = void*(__thiscall*)(void* self, const char* s);
    reinterpret_cast<StrCtor_t>(static_cast<uintptr_t>(mem_00924FE4))(str, text);

    using CStringDtor_t = void(__thiscall*)(void* self);
    reinterpret_cast<CStringDtor_t>(static_cast<uintptr_t>(mem_009242F4))(cstr);

    (void)lift_field<void*>(self, 0xC8); // ecx load; ignored by the stdcall callee
    const bool b2 = ext_004271F0(str);

    const int32_t flag = (b1 && b2) ? 1 : 0;
    ext_006A5FDA(base + 0x128, flag);

    using StrDtor_t = void(__thiscall*)(void* self);
    reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_004201B0

// [0x00421AC0]
namespace lift_00421AC0 {
// @name HotkeyDialog::PreTranslateMessage
// @class HotkeyDialog
// @summary Handles double-click and key-down (F2, Escape, Return) messages for the hotkey dialog and its list-view edit control.
// @field HotkeyDialog +0x74 uint8_t field_0x74
// @field HotkeyDialog +0x94 void* field_0x94
// @field HotkeyDialog +0x128 uint8_t field_0x128


extern uint32_t mem_00925694;

uint32_t __thiscall ext_006A6418(void* self);
void __thiscall ext_004216F0(void* self);
uint32_t __thiscall ext_0041FEA0(void* self);
uint32_t __thiscall ext_0041FEC0(void* self, int32_t* pIndex);
void __thiscall ext_0041FEF0(void* self, uint32_t arg);
uintptr_t __stdcall ext_006A5E00(uint32_t hwnd);
void* __thiscall ext_0041FF10(void* self);
uint32_t __thiscall ext_006A5F7A(void* self, void* msg);

using SendMessageA_t = uint32_t(__stdcall*)(void* hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
using PreTranslateMessage_t = uint32_t(__thiscall*)(void* self, void* msg);

uint32_t __thiscall fn_00421AC0(void* self, void* msg) {
    uint32_t message = lift_field<uint32_t>(msg, 0x04);

    if (message == 0x203) {
        if (ext_006A6418(static_cast<uint8_t*>(self) + 0x128) != 0) {
            ext_004216F0(self);
        }
        return 1;
    }

    if (message == 0x100) {
        uint32_t wParam = lift_field<uint32_t>(msg, 0x08);
        auto sendMessage = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));

        if (wParam == 0x71) {
            void* listView = static_cast<uint8_t*>(self) + 0x74;
            int32_t index = static_cast<int32_t>(ext_0041FEA0(listView));
            uint32_t next = ext_0041FEC0(listView, &index);
            ext_0041FEF0(listView, next);
            return 1;
        }

        if (wParam == 0x1B) {
            void* hwnd = lift_field<void*>(self, 0x94);
            uint32_t editHwnd = sendMessage(hwnd, 0x1018, 0, 0);
            if (ext_006A5E00(editHwnd) != 0) {
                void* editWnd = ext_0041FF10(static_cast<uint8_t*>(self) + 0x74);
                void** vtable = *reinterpret_cast<void***>(editWnd);
                auto preTranslate = reinterpret_cast<PreTranslateMessage_t>(vtable[0x108 / sizeof(void*)]);
                return preTranslate(editWnd, msg);
            }
            wParam = 0x0D;
        }

        if (wParam == 0x0D) {
            void* hwnd = lift_field<void*>(self, 0x94);
            uint32_t editHwnd = sendMessage(hwnd, 0x1018, 0, 0);
            if (ext_006A5E00(editHwnd) != 0) {
                void* hwnd2 = lift_field<void*>(self, 0x94);
                uint32_t editHwnd2 = sendMessage(hwnd2, 0x1018, 0, 0);
                void* editWnd = reinterpret_cast<void*>(ext_006A5E00(editHwnd2));
                void** vtable = *reinterpret_cast<void***>(editWnd);
                auto preTranslate = reinterpret_cast<PreTranslateMessage_t>(vtable[0x108 / sizeof(void*)]);
                return preTranslate(editWnd, msg);
            }
        }
    }

    return ext_006A5F7A(self, msg);
}
} // namespace lift_00421AC0
