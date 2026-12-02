// Translated C++20 unit: src/translated/classes/AddCharacterDialog.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x0040E7E0] AddCharacterDialog::vfunc_89 (30 bytes)
namespace lift_0040E7E0 {
// Known callee 0x0040DA90: ListBox::addDefaultItems (Adds two default string items to the ListBox control.)
extern void ext_0040DA90(void* self); // ListBox::addDefaultItems
// Known callee 0x0040E780: sub_0040E780 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E780(void* self); // ListBox::addDefaultItems
// Known callee 0x0040E7C0: sub_0040E7C0 (Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).)
extern void ext_0040E7C0(void* self); // ListBox::addDefaultItems
// Known callee 0x0040C330: Unknown::UpdateSelectionMarker_0040C330 (Sends message 0x18B to the control handle at +0xA4 and then message 0x186 with wParam 1 (count >= 2) or -1 (otherwise).)
extern void ext_0040C330(void* self); // UpdateSelectionMarker_0040C330

// @name AddCharacterDialog::vfunc_89
// @class AddCharacterDialog
// @summary Populates the dialog's list box with default items, runs two follow-up helpers on the same object, then tail-calls the selection-marker update.
void fn_0040E7E0(void* self) {
    ext_0040DA90(self);
    ext_0040E780(self);
    ext_0040E7C0(self);
    ext_0040C330(self);
}
} // namespace lift_0040E7E0

// [0x0040DFE0] AddCharacterDialog::vfunc_84 (49 bytes)
namespace lift_0040DFE0 {
// Known callee 0x0040AE10: sub_0040AE10 (This-adjustor thunk: adjusts `this` by +0x84 and tail-calls thunk_MFC80_ord_5833.)
extern void __fastcall ext_0040AE10(void* self); // thisAdjustor_0x84_thunk_MFC80_ord_5833
// Known callee 0x0040B710: InitSubobjectDefaults (Calls a function pointer stored in the object at +0x340 (with arg 0) and then runs four helpers on the +0x340 subobject with constant arguments.)
extern void __fastcall ext_0040B710(void* self); // InitSubobjectDefaults
// Known callee 0x0040DA50: CharacterDialog::vfunc_84 (Runs the dialog's MFC thunk, notify/clear helper, and two virtual hooks (slots 89 and 91), then returns 0.)
extern int __fastcall ext_0040DA50(void* self); // CharacterDialog::vfunc_84
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void __thiscall ext_006A5F50(void* self, const char* arg); // thunk_MFC80_ord_6067
// IAT slot 0x00924FF0: MSVCP80 std::string::c_str (thiscall, this in ecx).
extern uintptr_t mem_00924FF0;
// Global std::string object at 0x00AC88D8 (passed as `this` to c_str).
extern char mem_00AC88D8;

// @name AddCharacterDialog::vfunc_84
// @class AddCharacterDialog
// @summary Calls CharacterDialog::vfunc_84, forwards the global string's c_str() to an MFC80 thunk, runs two subobject helpers, and returns the base result.
extern int __fastcall fn_0040DFE0(void* self) {
    int result = ext_0040DA50(self);

    using CStrFn = const char* (__thiscall*)(void*);
    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(&mem_00AC88D8);

    ext_006A5F50(self, text);
    ext_0040B710(self);
    ext_0040AE10(self);
    return result;
}
} // namespace lift_0040DFE0

// [0x0040CC60]
namespace lift_0040CC60 {
// @name AddCharacterDialog::vfunc_66
// @class AddCharacterDialog
// @summary On WM_LBUTTONDBLCLK (0x203) with the focus on the list box at +0x84, validate the selection and invoke vtable slot 0x158; otherwise forward the message to the base handler.


// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk to MFC80!ord_2372; stdcall-style, one arg, returns CWnd*).
extern intptr_t ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372

// Known callee 0x0040C380: list box selection validator (thiscall, returns bool in al).
extern uint8_t ext_0040C380(void* self); // ListBoxSelectionCheck_0040C380

// Known callee 0x006A5F7A: thunk_MFC80_ord_5203 (thiscall, one stack arg, callee-cleaned, returns intptr_t).
extern intptr_t ext_006A5F7A(void* self, void* msg); // thunk_MFC80_ord_5203

// Win32 GetFocus is reached through its IAT slot at 0x00925654.
static inline intptr_t get_focus_iat() {
    using fn_t = intptr_t (*)();
    uintptr_t slot = *reinterpret_cast<uintptr_t*>(uintptr_t{0x00925654});
    return reinterpret_cast<fn_t>(slot)();
}

intptr_t fn_0040CC60(void* self, void* msg) {
    // msg->message at +0x04
    uint32_t message = lift_field<uint32_t>(msg, 0x04);

    if (message == 0x203) {
        intptr_t focus = get_focus_iat();
        intptr_t wnd = ext_006A5E00(reinterpret_cast<void*>(focus));
        uintptr_t list_box_addr = reinterpret_cast<uintptr_t>(self) + 0x84;
        if (wnd == static_cast<intptr_t>(list_box_addr)) {
            if (ext_0040C380(self) != 0) {
                // vtable slot at byte offset 0x158
                void* vtbl = lift_field<void*>(self, 0x00);
                using slot_fn_t = void (*)(void*);
                auto slot = lift_field<uintptr_t>(vtbl, 0x158);
                reinterpret_cast<slot_fn_t>(slot)(self);
                return 1;
            }
        }
    }

    return ext_006A5F7A(self, msg);
}
} // namespace lift_0040CC60

// [0x0040D070]
namespace lift_0040D070 {
// @name AddCharacterDialog::vfunc_90
// @class AddCharacterDialog
// @summary Validates the base dialog and two string fields, then enables or disables the control at +0x340.
// @field AddCharacterDialog +0x340 uint8_t field_0x340[1] (embedded CWnd control passed as this to ext_006A5FDA)

extern void __thiscall ext_0040CAA0(void* self); // CharacterDialog::vfunc_90
extern void* __thiscall ext_0040C7F0(void* self, void* out, int index); // getSelectedListItemName
extern bool __thiscall ext_0040C380(void* self); // ListBoxSelectionCheck_0040C380
extern void __thiscall ext_006A5FDA(void* self, uint32_t enable); // thunk_MFC80_ord_2164

extern int mem_00924FC8;          // MSVCP80!operator!=(const std::string&, const char*)
extern const char mem_00928B5D[]; // empty/default string literal
extern int mem_00924FF4;          // MSVCP80!std::string::~string()

void __thiscall fn_0040D070(void* self) {
    using StringNeqCStrFn = bool (__cdecl*)(const void* str, const char* cstr);
    using StringDtorFn = void (__thiscall*)(void* str);

    ext_0040CAA0(self);

    uint8_t str0[28] = {};
    ext_0040C7F0(self, str0, 0);

    uint8_t str1[28] = {};
    ext_0040C7F0(self, str1, 1);

    auto neq_cstr = *reinterpret_cast<StringNeqCStrFn*>(&mem_00924FC8);
    bool valid = ext_0040C380(self)
        && neq_cstr(str0, mem_00928B5D)
        && neq_cstr(str1, mem_00928B5D);

    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x340, valid ? 1 : 0);

    auto dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);
    dtor(str1);
    dtor(str0);
}
} // namespace lift_0040D070

// [0x0040EF10]
namespace lift_0040EF10 {
// @name AddCharacterDialog::vfunc_86
// @class AddCharacterDialog
// @summary Initializes the MFC app object, runs the conditional selection-update helpers, refreshes the dialog state, then enters the application message loop.

extern void* __fastcall ext_006A5EDE(void* self); // thunk_MFC80_ord_1084
extern void __fastcall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern uint8_t __fastcall ext_0040CEF0(void* self); // hasSelectedListItemName
extern void __fastcall ext_0040ED60(void* self, int32_t arg1); // CharacterDialog::applySelectedListItemName
extern uint8_t __fastcall ext_0040CF60(void* self); // AddCharacterDialog::isSelectionValid
extern void __fastcall ext_0040E2F0(void* self); // CharacterDialog::vfunc_86
extern void __fastcall ext_0040BF20(void* self); // RunAppWithExceptionHandler

extern void __fastcall fn_0040EF10(void* self) {
    void* app = ext_006A5EDE(self);
    uint32_t appField4 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(app) + 4);
    ext_006A60D6(reinterpret_cast<void*>(static_cast<uintptr_t>(appField4)));

    if (ext_0040CEF0(self) != 0) {
        ext_0040ED60(self, 0);
    }

    if (ext_0040CF60(self) != 0) {
        ext_0040ED60(self, 1);
    }

    ext_0040E2F0(self);

    uint8_t runFlag = 0;
    ext_0040BF20(&runFlag);
}
} // namespace lift_0040EF10
