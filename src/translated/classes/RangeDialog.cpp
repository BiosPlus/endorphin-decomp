// Translated C++20 unit: src/translated/classes/RangeDialog.cpp
#include "lift_compat.h"
#include "RangeDialog.h"
#include <cstdint>

// [0x00449630]
namespace lift_00449630 {
// @name RangeDialog::vfunc_1_off_74
// @class RangeDialog
// @summary Decrements the start or end range value on spin-down and updates the corresponding edit control text.
// @field RangeDialog +0x74 SpinButtonModel spinModel
// @field RangeDialog +0x78 CWnd startEdit
// @field RangeDialog +0xD0 CWnd endEdit


    extern void* mem_00924FF0; // MSVCP80!std::string::c_str
    extern void* mem_00924FF4; // MSVCP80!std::string::~basic_string

    int __thiscall ext_004490F0(void* self);
    int __thiscall ext_00449160(void* self);
    void __thiscall ext_004491D0(void* self, int32_t* value);
    void __thiscall ext_00449220(void* self, int32_t* value);
    void* __cdecl ext_00404F00(void* out_str, int32_t value);
    void __thiscall ext_006A5F50(void* cwnd, const char* text);

void __thiscall fn_00449630(void* self, uint32_t control_id) {
    uint8_t* spin_base = reinterpret_cast<uint8_t*>(self);
    uint8_t* dialog = spin_base - 0x74;
    uint8_t str_buf[32];

    if (control_id == 0x49b) {
        int32_t val = ext_004490F0(dialog) - 1;
        ext_004491D0(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        const char* text = c_str_fn(s);
        ext_006A5F50(spin_base + 0x4, text);
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    } else if (control_id == 0x49c) {
        int32_t val = ext_00449160(dialog) - 1;
        ext_00449220(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        const char* text = c_str_fn(s);
        ext_006A5F50(spin_base + 0x5c, text);
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    }
}
} // namespace lift_00449630

// [0x00449720]
namespace lift_00449720 {
int32_t __thiscall ext_004490F0(void* self);
int32_t __thiscall ext_00449160(void* self);
void __thiscall ext_004491D0(void* self, int32_t* value);
void __thiscall ext_00449220(void* self, int32_t* value);
void* __cdecl ext_00404F00(void* out_str, int32_t value);
void __thiscall ext_006A5F50(void* self, const char* text);

extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name RangeDialog::vfunc_0_off_74
// @class RangeDialog
// @summary Handles SpinButtonModel increment notifications (0x49B and 0x49C) by incrementing, clamping, and updating the corresponding edit control text.
// @field RangeDialog +0x74 SpinButtonModel spin_model
// @field RangeDialog +0x78 CWnd edit_start
// @field RangeDialog +0xD0 CWnd edit_end
void __thiscall fn_00449720(void* self, int32_t control_id) {
    char* dialog = static_cast<char*>(self) - 0x74;
    uint8_t str_buf[28];

    if (control_id == 0x49B) {
        int32_t val = ext_004490F0(dialog) + 1;
        ext_004491D0(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        ext_006A5F50(static_cast<char*>(self) + 0x04, c_str_fn(s));
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    } else if (control_id == 0x49C) {
        int32_t val = ext_00449160(dialog) + 1;
        ext_00449220(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        ext_006A5F50(static_cast<char*>(self) + 0x5C, c_str_fn(s));
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    }
}
} // namespace lift_00449720

// [0x00449460]
namespace lift_00449460 {
// Thunks into MFC80 / helpers (direct calls).
extern void ext_006A5FC8(); // thunk_MFC80_ord_4580
extern void* ext_006A5EDE(); // thunk_MFC80_ord_1084
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern void ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
extern void ext_006A5E4E(void* self, void* arg1, int a2, int a3, int a4, int a5, int a6); // thunk_MFC80_ord_6065

// IAT slots.
extern int mem_0092565C;  // IAT slot: USER32!LoadIconA
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor

using LoadIconFn = void*(__stdcall*)(void* hInstance, const char* name);
using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);

// @name RangeDialog::vfunc_84
// @class RangeDialog
// @summary Sets the big (0xFC) and small (0xFD) window icons via WM_SETICON, writes two formatted integers into the edit controls at +0x78/+0xD0, passes those edits to MFC thunks on the controls at +0xCC/+0x124, returns 1.
// @field RangeDialog +0x20 void* hwnd
// @field RangeDialog +0x78 CWnd edit_start
// @field RangeDialog +0xCC void* field_0xcc
// @field RangeDialog +0xD0 CWnd edit_end
// @field RangeDialog +0x124 void* field_0x124
// @field RangeDialog +0x128 int32_t field_0x128
// @field RangeDialog +0x12C int32_t field_0x12c
int fn_00449460(void* self) {
    ext_006A5FC8();

    // Big icon: LoadIconA(app->hInstance, MAKEINTRESOURCE(0xFC))
    void* app = ext_006A5EDE();
    void* hInst = lift_field<void*>(app, 0x8);
    auto loadIcon = reinterpret_cast<LoadIconFn>(static_cast<uintptr_t>(mem_0092565C));
    void* bigIcon = loadIcon(hInst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xFC)));

    // Small icon: LoadIconA(app->hInstance, MAKEINTRESOURCE(0xFD))
    app = ext_006A5EDE();
    hInst = lift_field<void*>(app, 0x8);
    void* smallIcon = loadIcon(hInst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xFD)));

    // SendMessageA(hwnd, WM_SETICON, ICON_BIG, big) / (hwnd, WM_SETICON, ICON_SMALL, small)
    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    constexpr unsigned kWmSetIcon = 0x0080;
    constexpr uintptr_t kIconBig = 1;
    constexpr uintptr_t kIconSmall = 0;
    sendMessage(lift_field<void*>(self, lifted_layout::RangeDialog_Fields::kOffset_hwnd), kWmSetIcon, kIconBig, reinterpret_cast<intptr_t>(bigIcon));
    sendMessage(lift_field<void*>(self, lifted_layout::RangeDialog_Fields::kOffset_hwnd), kWmSetIcon, kIconSmall, reinterpret_cast<intptr_t>(smallIcon));

    // Edit A (+0x78): text = formatted int at +0x128.
    {
        // MSVC 2005 std::string is 0x1C bytes.
        alignas(8) uint8_t strA[0x1C];
        void* sA = ext_00404F00(strA, lift_field<int32_t>(self, 0x128));
        auto cstrA = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
        const char* textA = cstrA(sA);
        ext_006A5F50(static_cast<uint8_t*>(self) + 0x78, textA);
        auto dtorA = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtorA(strA);
    }

    // Edit B (+0xD0): text = formatted int at +0x12C.
    {
        alignas(8) uint8_t strB[0x1C];
        void* sB = ext_00404F00(strB, lift_field<int32_t>(self, 0x12C));
        auto cstrB = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
        const char* textB = cstrB(sB);
        ext_006A5F50(static_cast<uint8_t*>(self) + 0xD0, textB);
        auto dtorB = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtorB(strB);
    }

    // Controls at +0xCC and +0x124 each get MFC call with the matching edit pointer, 6 stack args.
    void* ctrlC = lift_field<void*>(self, 0xCC);
    ext_006A5E4E(ctrlC, static_cast<uint8_t*>(self) + 0x78, 0, 0, 0, 0, 3);
    void* ctrlD = lift_field<void*>(self, 0x124);
    ext_006A5E4E(ctrlD, static_cast<uint8_t*>(self) + 0xD0, 0, 0, 0, 0, 3);

    return 1;
}
} // namespace lift_00449460
