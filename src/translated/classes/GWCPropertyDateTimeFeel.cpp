// Translated C++20 unit: src/translated/classes/GWCPropertyDateTimeFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyDateTimeFeel.h"

// [0x006B1EB0] GWCPropertyDateTimeFeel::vfunc_5 (485 bytes)
namespace lift_006B1EB0 {

extern DWORD mem_00B5D20C;
extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_00925658; // USER32!GetDC
extern void* mem_009242F0; // MFC80!ord_304
extern void* mem_0092431C; // MFC80!ord_2902
extern void* mem_00924300; // MFC80!ord_876
extern void* mem_00924080; // GDI32!GetTextExtentPoint32A
extern void* mem_009242F4; // MFC80!ord_578
extern void* mem_00925620; // USER32!ReleaseDC

using VDestructorFn = void (*)(void*, int32_t);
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

// @name GWCPropertyDateTimeFeel::vfunc_5
// @class GWCPropertyDateTimeFeel
// @summary Recreates the date-time child control, measures sample text extent, positions the control, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyDateTimeFeel +0x04 void* field_0x04
// @field GWCPropertyDateTimeFeel +0x08 DWORD field_0x08
// @field GWCPropertyDateTimeFeel +0x0C void* field_0x0C
void fn_006B1EB0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    using namespace lift_006B1EB0;

    void* helper = ext_006B4440(reinterpret_cast<void*>(static_cast<uintptr_t>(a5)));
    int32_t flag = ext_006B4090(helper);

    void* existing = lift_field<void*>(self, lifted_layout::GWCPropertyDateTimeFeel_Fields::kOffset_field_0x04);
    if (existing != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(existing);
        reinterpret_cast<VDestructorFn>(vtbl[1])(existing, 1);
    }

    void* ctrl = ext_006A5C62(static_cast<uint32_t>(0x58));
    if (ctrl != nullptr) {
        ctrl = ext_006B4E30(ctrl);
    }

    DWORD flags = 0x40000000u | ((flag & 0xFF) ? 0x9u : 0u);
    DWORD rect[4] = {0, 0, 0, 0};
    void** ctrl_vtbl = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<CreateCtrlFn>(ctrl_vtbl[0x13C / 4])(
        ctrl, flags, rect, lift_field<void*>(self, lifted_layout::GWCPropertyDateTimeFeel_Fields::kOffset_field_0x0C), lift_field<DWORD>(self, lifted_layout::GWCPropertyDateTimeFeel_Fields::kOffset_field_0x08));

    lift_field<void*>(self, lifted_layout::GWCPropertyDateTimeFeel_Fields::kOffset_field_0x04) = ctrl;

    void* parent = lift_field<void*>(self, lifted_layout::GWCPropertyDateTimeFeel_Fields::kOffset_field_0x0C);
    HWND parent_hwnd = lift_field<HWND>(parent, 0x20);
    reinterpret_cast<SendMessageAFn>(mem_00925694)(
        parent_hwnd, mem_00B5D20C, reinterpret_cast<WPARAM>(ctrl), 0);

    void* helper2 = ext_006B4440(reinterpret_cast<void*>(static_cast<uintptr_t>(a5)));
    DWORD val = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ext_006B4430(helper2)));
    ext_008727B4(ctrl, val);

    DWORD adj_a4 = a4 - 1;
    HWND ctrl_hwnd = lift_field<HWND>(ctrl, 0x20);
    HDC hdc = reinterpret_cast<GetDCFn>(mem_00925658)(ctrl_hwnd);
    void* cdc = ext_006A6004(hdc);

    void** cdc_vtbl = *reinterpret_cast<void***>(cdc);
    void* old_font = reinterpret_cast<SelectObjFn>(cdc_vtbl[0x30 / 4])(
        cdc, ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyDateTimeFeel_Fields::kOffset_field_0x0C)));

    DWORD cstr[1] = {0};
    SIZE sz = {0, 0};
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(cstr, "0j");
    int len = reinterpret_cast<CStringLenFn>(mem_0092431C)(cstr, &sz);
    const char* buf = reinterpret_cast<CStringBufFn>(mem_00924300)(cstr, &len);
    reinterpret_cast<GetTextExtentFn>(mem_00924080)(lift_field<HDC>(cdc, 0x08), buf, len, &sz);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(cstr);

    reinterpret_cast<SelectObjFn>(cdc_vtbl[0x30 / 4])(cdc, old_font);
    reinterpret_cast<ReleaseDCFn>(mem_00925620)(ctrl_hwnd, lift_field<HDC>(cdc, 0x04));

    int32_t y = (static_cast<int32_t>(adj_a4 - sz.cy - a2) / 2) + static_cast<int32_t>(a2) - 1;
    int32_t h = static_cast<int32_t>(adj_a4) - y;
    int32_t w = static_cast<int32_t>(a3 - a1);
    ext_006A5E5A(ctrl, static_cast<int32_t>(a1), y, w, h, 1);

    lift_field<DWORD>(ctrl, 0x54) = a5;
    (static_cast<void>(a1), static_cast<void>(a2), static_cast<void>(a3), static_cast<void>(adj_a4), static_cast<void>(a5), ext_006B0C10(self));
}
} // namespace lift_006B1EB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B1EB0(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4, DWORD p5) { lift_006B1EB0::fn_006B1EB0(p0, p1, p2, p3, p4, p5); }
