// Translated C++20 unit: src/translated/classes/NMColourSwatch.cpp
#include "lift_compat.h"
#include "NMColourSwatch.h"

// [0x0044A570] NMColourSwatch::vfunc_84 (188 bytes)
namespace lift_0044A570 {
// @name NMColourSwatch::vfunc_84
// @class NMColourSwatch
// @summary Loads two icons from the app's instance, sets them on the swatch window, then positions the window relative to the cursor using its current rect.
// @field NMColourSwatch +0x20 HWND hwnd

// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
extern void ext_006A5FC8(void* self); // thunk_MFC80_ord_4580
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk; returns object whose +0x8 is the instance handle.)
extern void* ext_006A5EDE(void* self); // thunk_MFC80_ord_1084
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk forwarding to MFC80!ord_4125.)
extern void ext_006A5E5A(void* self, int32_t x, int32_t y, int32_t w, int32_t h, int32_t flag); // thunk_MFC80_ord_4125

extern int mem_0092565C;
extern int mem_00934120; // "Colour"
extern int mem_00925694;
extern int mem_00925718;
extern int mem_00925690;

// IAT slots (USER32 imports) hold the resolved function address at runtime.
using LoadIconAFn     = HICON(__stdcall*)(HINSTANCE, LPCSTR);
using SendMessageAFn  = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
using GetCursorPosFn  = BOOL(__stdcall*)(POINT*);
using GetWindowRectFn = BOOL(__stdcall*)(HWND, RECT*);

static inline LoadIconAFn iat_LoadIconA() {
    return reinterpret_cast<LoadIconAFn>(static_cast<uintptr_t>(mem_0092565C));
}
static inline SendMessageAFn iat_SendMessageA() {
    return reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
}
static inline GetCursorPosFn iat_GetCursorPos() {
    return reinterpret_cast<GetCursorPosFn>(static_cast<uintptr_t>(mem_00925718));
}
static inline GetWindowRectFn iat_GetWindowRect() {
    return reinterpret_cast<GetWindowRectFn>(static_cast<uintptr_t>(mem_00925690));
}

// Instance handle lives at +0x8 of the object returned by ext_006A5EDE.
static inline HINSTANCE instance_of(void* app) {
    return reinterpret_cast<HINSTANCE>(static_cast<uintptr_t>(lift_field<uint32_t>(app, 0x08)));
}

// Window handle lives at +0x20 of the swatch object.
static inline HWND hwnd_of(void* self) {
    return reinterpret_cast<HWND>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::NMColourSwatch_Fields::kOffset_hwnd)));
}

BOOL fn_0044A570(void* self) {
    ext_006A5FC8(self);

    // Icon resource 0xFC from the first instance handle.
    HICON icon_big = iat_LoadIconA()(instance_of(ext_006A5EDE(self)),
                                     reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(0xFC)));

    // Icon resource 0xFD from the second instance handle.
    HICON icon_small = iat_LoadIconA()(instance_of(ext_006A5EDE(self)),
                                       reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(0xFD)));

    ext_006A5F50(self, reinterpret_cast<const char*>(&mem_00934120));

    // WM_SETICON (0x80): big icon (wParam=1), then small icon (wParam=0).
    iat_SendMessageA()(hwnd_of(self), 0x80, 1, reinterpret_cast<LPARAM>(icon_big));
    iat_SendMessageA()(hwnd_of(self), 0x80, 0, reinterpret_cast<LPARAM>(icon_small));

    POINT pt{};
    RECT rc{};
    iat_GetCursorPos()(&pt);
    iat_GetWindowRect()(hwnd_of(self), &rc);

    // Position relative to the cursor: window's bottom-right corner placed at the cursor.
    int32_t w = rc.right - rc.left;
    int32_t h = rc.bottom - rc.top;
    ext_006A5E5A(self, pt.x - w, pt.y - h, w, h, 1);

    return 1;
}
} // namespace lift_0044A570
