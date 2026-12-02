// Translated C++20 unit: src/translated/classes/HotkeyEditDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "HotkeyEditDialog.h"
#include <cstdint>
#include <string>

namespace lift_00422130 {
// Known callee 0x006A5F7A: thunk_MFC80_ord_5203 (IAT jump thunk forwarding to MFC80!ord_5203.)
extern int mem_009255F4;  // IAT slot: USER32!GetKeyState
extern int mem_00925694;  // IAT slot: USER32!SendMessageA

// @name HotkeyEditDialog::vfunc_66
// @class HotkeyEditDialog
// @summary WM_KEYDOWN handler: forwards key plus Shift/Ctrl/Alt state to the edit control (WM_USER+1), else defers to the base class.
// @field HotkeyEditDialog +0x94 HWND field_0x94
int fn_00422130(void* self, void* msg) {
    const uint32_t message = lift_field<uint32_t>(msg, 4);
    if (message != 0x100) {  // WM_KEYDOWN
        ext_006A5F7A(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
        return 0;
    }

    const uint32_t vkey = lift_field<uint32_t>(msg, 8);
    // Original: (vkey - 8) must be <= 0x88 (unsigned), otherwise defer to base.
    if (vkey - 8u > 0x88u) {
        ext_006A5F7A(static_cast<void*>(nullptr), static_cast<void*>(nullptr));
        return 0;
    }

    // NOTE: the jump-table targets at 0x4221CC/0x4221D8 could not be read, so the
    // per-key case mapping is unverified. In-range keys are treated as handled here.
    using GetKeyStateFn = int16_t(*)(int);
    using SendMessageFn = intptr_t(*)(void*, uint32_t, uintptr_t, intptr_t);
    auto get_key_state = reinterpret_cast<GetKeyStateFn>(static_cast<uintptr_t>(mem_009255F4));
    auto send_message = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));

    uint32_t modifiers = 0;
    if (get_key_state(0x12) < 0) modifiers |= 0x4;  // VK_MENU  -> Alt
    if (get_key_state(0x11) < 0) modifiers |= 0x2;  // VK_CONTROL
    if (get_key_state(0x10) < 0) modifiers |= 0x1;  // VK_SHIFT

    void* edit_hwnd = lift_field<void*>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x94);
    const uintptr_t wparam = ((modifiers & 0xFFu) << 8) | (vkey & 0xFFu);
    send_message(edit_hwnd, 0x401, wparam, 0);
    return 1;
}
} // namespace lift_00422130

// [0x00421FB0]
namespace lift_00421FB0 {
// @name HotkeyEditDialog::vfunc_84
// @class HotkeyEditDialog
// @summary Initializes the hotkey edit dialog icons, labels, hotkey control, and focus.
// @field HotkeyEditDialog +0x20 uint32_t m_hWnd
// @field HotkeyEditDialog +0x74 uint8_t field_0x74
// @field HotkeyEditDialog +0x94 uint32_t field_0x94
// @field HotkeyEditDialog +0xC8 uint8_t field_0xc8
// @field HotkeyEditDialog +0xE4 uint8_t field_0xe4
// @field HotkeyEditDialog +0x100 uint8_t field_0x100
// @field HotkeyEditDialog +0x11C uint8_t field_0x11c
// @field HotkeyEditDialog +0x170 uint8_t field_0x170
// @field HotkeyEditDialog +0x1C4 uint8_t field_0x1c4
// @field HotkeyEditDialog +0x1C5 uint8_t field_0x1c5
// @field HotkeyEditDialog +0x1C6 uint8_t field_0x1c6
// @field HotkeyEditDialog +0x1C8 uint8_t field_0x1c8
// @field HotkeyEditDialog +0x1E4 uint32_t field_0x1e4
// @field HotkeyEditDialog +0x1E8 uint8_t field_0x1e8



    extern uint32_t mem_0092565C;
    extern uint32_t mem_00925694;
    extern uint32_t mem_00924FF0;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FD8;
    extern uint32_t mem_00924FF4;
    extern uint8_t mem_0092E764; // "Command: "

uint32_t fn_00421FB0(void* self) {
    if ((ext_006A5FC8(self), static_cast<uint32_t>(0)) == 0) {
        return 0;
    }

    auto load_icon = reinterpret_cast<uint32_t(__stdcall*)(uint32_t, uint32_t)>(mem_0092565C);
    auto send_message = reinterpret_cast<uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t)>(mem_00925694);
    auto str_c_str = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0);
    auto str_ctor = reinterpret_cast<void*(__thiscall*)(void*, const char*)>(mem_00924FE4);
    auto str_append = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FD8);
    auto str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

    uint32_t app1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A5EDE(static_cast<void*>(nullptr))));
    uint32_t hinst1 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(app1)), 0x8);
    uint32_t icon_big = load_icon(hinst1, 0xFC);

    uint32_t app2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A5EDE(static_cast<void*>(nullptr))));
    uint32_t hinst2 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(app2)), 0x8);
    uint32_t icon_small = load_icon(hinst2, 0xFD);

    uint32_t hwnd = lift_field<uint32_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_m_hWnd);
    send_message(hwnd, 0x80, 1, icon_big);

    uint32_t hwnd2 = lift_field<uint32_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_m_hWnd);
    send_message(hwnd2, 0x80, 0, icon_small);

    const char* s1 = str_c_str(&lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0xc8));
    ext_006A5F50(&lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x11c), s1);

    uint8_t temp_str[28];
    str_ctor(temp_str, reinterpret_cast<const char*>(&mem_0092E764));
    str_append(temp_str, &lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0xe4));
    const char* s2 = str_c_str(temp_str);
    ext_006A5F50(&lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x170), s2);

    const char* s3 = str_c_str(&lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x100));
    ext_006A5F50(&lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x1e8), s3);

    uint32_t modifiers = 0;
    if (lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x1c6) != 0) {
        modifiers = 4;
    }
    if (lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x1c4) != 0) {
        modifiers |= 2;
    }
    if (lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x1c5) != 0) {
        modifiers |= 1;
    }

    void* container = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x1e4)));
    uint32_t vk = ext_00428A40(container, &lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x1c8));
    uint32_t hotkey_hwnd = lift_field<uint32_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x94);
    uint32_t wparam = ((modifiers & 0xFF) << 8) | (vk & 0xFF);
    send_message(hotkey_hwnd, 0x401, wparam, 0);

    ext_006A60D0(&lift_field<uint8_t>(self, lifted_layout::HotkeyEditDialog_Fields::kOffset_field_0x74));
    str_dtor(temp_str);

    return 1;
}
} // namespace lift_00421FB0

// [0x00422540] HotkeyEditDialog::vfunc_86 (134 bytes)
namespace lift_00422540 {
// @name HotkeyEditDialog::vfunc_86
// @class HotkeyEditDialog
// @summary Reads the hotkey text from the edit control at +0x74, passes it as a std::string to sub_00422270, and calls thunk_MFC80_ord_4735.
// @field HotkeyEditDialog +0x74 uint8_t field_0x74



extern const char* (*mem_00924300)(void* cstring);
extern void (*mem_00924FE4)(void* str_ptr, const char* cstr);
extern void (*mem_00924FF4)(void* str_ptr);
extern void (*mem_009242F4)(void* cstring);

extern void fn_00422540(void* self) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    void* cstring_buf = nullptr;
    ext_006A6436(reinterpret_cast<uint8_t*>(self) + 0x74, &cstring_buf);
    const char* text = mem_00924300 ? mem_00924300(&cstring_buf) : "";
    std::string hotkey_str(text ? text : "");
    ext_00422270(self, &hotkey_str);
    ext_006A5FB0(self);
    if (mem_009242F4) {
        mem_009242F4(&cstring_buf);
    }
}
} // namespace lift_00422540

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00422130(void* p0, void* p1) { return lift_00422130::fn_00422130(p0, p1); }
uint32_t ext_00421FB0(void* p0) { return lift_00421FB0::fn_00421FB0(p0); }
void ext_00422540(void* p0) { lift_00422540::fn_00422540(p0); }
