// Translated C++20 unit: src/translated/classes/GWCPropertyHotKeyFeel.cpp
#include "lift_compat.h"

// [0x006B1C50] GWCPropertyHotKeyFeel::vfunc_5 (521 bytes)
namespace lift_006B1C50 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_006B4C30(void* self); // GWCPropertyHotKeyFeel::call_thunk_MFC80_ord_572
extern void* ext_006A7BF0(void* self); // getSubobjectAtDC
extern void* ext_006B4440(DWORD arg); // getIntField44
extern DWORD* ext_006B4430(void* self); // getIntField40
extern void* ext_006A6004(HDC hdc); // thunk_MFC80_ord_2367
extern void ext_006A5E5A(void* self, int32_t x, int32_t y, int32_t w, int32_t h, int32_t repaint); // thunk_MFC80_ord_4125
extern void ext_006B4C20(void* self, DWORD arg); // setFieldAt0x54
extern DWORD ext_006B0C10(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5); // GWCPropertyFeel::vfunc_5

extern DWORD mem_00B5D20C;
extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_00925658; // USER32!GetDC
extern void* mem_009242F0; // MFC80!ord_304
extern void* mem_0092431C; // MFC80!ord_2902
extern void* mem_00924300; // MFC80!ord_876
extern void* mem_00924080; // GDI32!GetTextExtentPoint32A
extern void* mem_009242F4; // MFC80!ord_578
extern void* mem_00925620; // USER32!ReleaseDC

using CreateCtrlFn = void (*)(void*, DWORD, DWORD*, void*, DWORD);
using SelectObjFn = void* (*)(void*, void*);
using SendMessageAFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
using GetDCFn = HDC (*)(HWND);
using ReleaseDCFn = int (*)(HWND, HDC);
using CStringCtorFn = void (*)(void*, const char*);
using CStringLenFn = int (*)(void*, void*);
using CStringBufFn = const char* (*)(void*, void*);
using CStringDtorFn = void (*)(void*);
using GetTextExtentFn = BOOL (*)(HDC, const char*, int, SIZE*);

// @name GWCPropertyHotKeyFeel::vfunc_5
// @class GWCPropertyHotKeyFeel
// @summary Creates the hotkey child control if needed, sets its font and hotkey value, measures sample text extent, positions the control, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyHotKeyFeel +0x04 void* field_0x04
// @field GWCPropertyHotKeyFeel +0x08 DWORD field_0x08
// @field GWCPropertyHotKeyFeel +0x0C void* field_0x0C
DWORD fn_006B1C50(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    using namespace lift_006B1C50;

    auto sendMessage = reinterpret_cast<SendMessageAFn>(mem_00925694);
    void* ctrl = lift_field<void*>(self, 0x04);

    if (ctrl == nullptr) {
        void* raw = ext_006A5C62(0x60);
        if (raw != nullptr) {
            ctrl = ext_006B4C30(raw);
        } else {
            ctrl = nullptr;
        }

        DWORD childId = lift_field<DWORD>(self, 0x08);
        void* parent = lift_field<void*>(self, 0x0C);
        DWORD rect[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<CreateCtrlFn>(vtbl[0x13C / 4])(ctrl, 0x40000000, rect, parent, childId);

        void* fontObj = ext_006A7BF0(lift_field<void*>(self, 0x0C));
        void* hFont = fontObj != nullptr ? lift_field<void*>(fontObj, 0x04) : nullptr;
        sendMessage(lift_field<HWND>(ctrl, 0x20), 0x30, reinterpret_cast<WPARAM>(hFont), 1);
        lift_field<void*>(self, 0x04) = ctrl;
    }

    sendMessage(
        lift_field<HWND>(lift_field<void*>(self, 0x0C), 0x20),
        mem_00B5D20C,
        reinterpret_cast<WPARAM>(lift_field<void*>(self, 0x04)),
        0
    );

    void* helper = ext_006B4440(a5);
    DWORD* valPtr = ext_006B4430(helper);
    DWORD val = *valPtr;
    WPARAM hotKey = ((val >> 8) & 0xFF00u) | (val & 0xFFu);
    sendMessage(lift_field<HWND>(ctrl, 0x20), 0x401, hotKey, 0);

    int32_t left = static_cast<int32_t>(a1) + 1;
    int32_t top = static_cast<int32_t>(a2);
    int32_t right = static_cast<int32_t>(a3);
    int32_t bottom = static_cast<int32_t>(a4) - 1;

    HWND ctrlHwnd = lift_field<HWND>(ctrl, 0x20);
    HDC hdc = reinterpret_cast<GetDCFn>(mem_00925658)(ctrlHwnd);
    void* cdc = ext_006A6004(hdc);
    void** cdcVtbl = *reinterpret_cast<void***>(cdc);

    void* font = ext_006A7BF0(lift_field<void*>(self, 0x0C));
    void* oldFont = reinterpret_cast<SelectObjFn>(cdcVtbl[0x30 / 4])(cdc, font);

    uint8_t cstr[16]{};
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(cstr, reinterpret_cast<const char*>(0x9334D0));
    SIZE sz{};
    int len = reinterpret_cast<CStringLenFn>(mem_0092431C)(cstr, &sz);
    const char* buf = reinterpret_cast<CStringBufFn>(mem_00924300)(&sz, nullptr);
    reinterpret_cast<GetTextExtentFn>(mem_00924080)(lift_field<HDC>(cdc, 0x08), buf, len, &sz);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(cstr);

    reinterpret_cast<SelectObjFn>(*reinterpret_cast<void***>(cdc)[0x30 / 4])(cdc, oldFont);
    reinterpret_cast<ReleaseDCFn>(mem_00925620)(lift_field<HWND>(ctrl, 0x20), lift_field<HDC>(cdc, 0x04));

    int32_t y = top + ((bottom - sz.cy - top) / 2);
    int32_t w = right - left;
    int32_t h = bottom - y;
    ext_006A5E5A(ctrl, left, y, w, h, 1);

    ext_006B4C20(ctrl, a5);
    return ext_006B0C10(self, a1, a2, a3, a4, a5);
}
} // namespace lift_006B1C50
