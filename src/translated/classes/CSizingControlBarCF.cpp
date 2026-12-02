// Translated C++20 unit: src/translated/classes/CSizingControlBarCF.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CSizingControlBarCF.h"

// [0x00454700] CSizingControlBarCF::vfunc_81 (108 bytes)
namespace lift_00454700 {
// Known callee 0x00454DB0: CSizingControlBarG::vfunc_81 (Polls cursor/left-button state on a virtual hit-test; when the click state changes, sends WM_NCPAINT (0x85) to the owner window.)
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern int mem_00925654;
extern int mem_009256BC;
extern int mem_00925694;

// @name CSizingControlBarCF::vfunc_81
// @class CSizingControlBarCF
// @summary Refreshes the focus-within state at this+0x124 (GetFocus -> wrapper -> IsChild against this+0x20); on change, sends WM_NCPAINT (0x85) to this+0x20 via SendMessageA.
// @field CSizingControlBarCF +0x20 void* field_0x20
// @field CSizingControlBarCF +0x124 int32_t field_0x124
void fn_00454700(void* self, int32_t arg1, int32_t arg2) {
    using GetFocusFn    = void*(__stdcall*)();
    using IsChildFn     = BOOL(__stdcall*)(void*, void*);
    using SendMessageFn = LRESULT(__stdcall*)(void*, UINT, WPARAM, LPARAM);

    char* obj = static_cast<char*>(self);

    (static_cast<void>(arg1), static_cast<void>(arg2), ext_00454DB0(self));

    void* focus = (*reinterpret_cast<GetFocusFn*>(&mem_00925654))();
    void* wnd = ext_006A5E00(focus);

    int32_t newState = 0;
    if (wnd != nullptr) {
        void* wndHwnd = *reinterpret_cast<void**>(static_cast<char*>(wnd) + 0x20);
        if (wndHwnd != nullptr) {
            void* selfHwnd = *reinterpret_cast<void**>(obj + 0x20);
            if ((*reinterpret_cast<IsChildFn*>(&mem_009256BC))(selfHwnd, wndHwnd) != 0) {
                newState = 1;
            }
        }
    }

    int32_t oldState = *reinterpret_cast<int32_t*>(obj + 0x124);
    *reinterpret_cast<int32_t*>(obj + 0x124) = newState;

    if (newState != oldState) {
        void* hwnd = *reinterpret_cast<void**>(obj + 0x20);
        (*reinterpret_cast<SendMessageFn*>(&mem_00925694))(hwnd, 0x85, 0, 0);
    }
}
} // namespace lift_00454700

// [0x00454770]
namespace lift_00454770 {

extern uint32_t mem_00925678;
extern uint32_t mem_009256B8;
extern uint32_t mem_0092A5D4;
extern uint32_t mem_009240FC;
extern uint32_t mem_00924218;
extern uint32_t mem_00924300;
extern uint32_t mem_009242FC;
extern uint32_t mem_0092431C;
extern uint32_t mem_00924078;
extern uint32_t mem_009242F4;
extern uint32_t mem_0092A23C;

// @name CSizingControlBarCF::OnNcPaint
// @class CSizingControlBarCF
// @summary Paints the non-client caption bar with optional gradient, title text, and close glyph box.
// @field CSizingControlBarCF +0x108 int32_t field_0x108
// @field CSizingControlBarCF +0x10c uint8_t field_0x10c
// @field CSizingControlBarCF +0x114 int32_t field_0x114
// @field CSizingControlBarCF +0x118 int32_t field_0x118
// @field CSizingControlBarCF +0x124 int32_t field_0x124
// @field CSizingControlBarCF +0x12c uint8_t field_0x12c
// @field CSizingControlBarCF +0x130 uint32_t field_0x130
// @field CSizingControlBarCF +0x134 uint32_t field_0x134
// @field CSizingControlBarCF +0x138 uint32_t field_0x138
// @field CSizingControlBarCF +0x13c uint32_t field_0x13c
// @field CSizingControlBarCF +0x140 uint32_t field_0x140
void __fastcall fn_00454770(void* self, void* /*edx*/, void* pDC, int32_t left, int32_t top, int32_t right, int32_t bottom) {
    if (ext_00455F40(self) != 0) {
        return;
    }

    int32_t origLeft = left;
    int32_t calcTop = top - lift_field<int32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x108) - 1;
    RECT rc;
    rc.left = right;
    rc.top = calcTop + 0xe;
    rc.right = lift_field<int32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x114) - 3;
    rc.bottom = lift_field<int32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x118);

    typedef int (__stdcall* InflateRectFn)(RECT*, int, int);
    ((InflateRectFn)(uintptr_t)mem_00925678)(&rc, 0, 1);

    uint32_t color1 = lift_field<uint32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x138);
    if (lift_field<int32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x124) != 0) {
        color1 = lift_field<uint32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x13C);
    }

    int32_t bGradient = 0;
    typedef int (__stdcall* SystemParametersInfoAFn)(uint32_t, uint32_t, void*, uint32_t);
    ((SystemParametersInfoAFn)(uintptr_t)mem_009256B8)(0x1008, 0, &bGradient, 0);

    if (bGradient == 0) {
        ext_006A6172(pDC, &rc, color1);
    } else {
        uint32_t color2 = lift_field<uint32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x140);
        int32_t r1 = (int32_t)(color1 & 0xff);
        int32_t g1 = (int32_t)((color1 >> 8) & 0xff);
        int32_t b1 = (int32_t)((color1 >> 16) & 0xff);

        int32_t r2 = (int32_t)(color2 & 0xff);
        int32_t g2 = (int32_t)((color2 >> 8) & 0xff);
        int32_t b2 = (int32_t)((color2 >> 16) & 0xff);

        int32_t rAcc = r1 << 6;
        int32_t rStep = -r1;
        int32_t r2Acc = 0;

        for (int32_t i = 0, inv = 64; inv > 0; ++i, --inv) {
            rAcc += r2Acc;
            int32_t r = (rAcc >> 6) & 0xff;
            int32_t g = ((g1 * inv + g2 * i) >> 6) & 0xff;
            int32_t b = ((b1 * inv + b2 * i) >> 6) & 0xff;
            uint32_t stepColor = (uint32_t)(r | (g << 8) | (b << 16));

            RECT stepRc;
            stepRc.top = rc.top;
            stepRc.bottom = rc.bottom;
            int32_t width = rc.left - origLeft;
            stepRc.left = origLeft + ((width * i) >> 6);
            stepRc.right = origLeft + ((width * (i + 1)) >> 6);

            if (stepRc.right - stepRc.left > 0) {
                ext_006A6172(pDC, &stepRc, stepColor);
            }

            r2Acc += r2;
            rAcc += rStep;
        }
    }

    uint32_t font[2];
    font[0] = mem_0092A5D4;
    font[1] = 0;

    typedef int (__stdcall* GetDeviceCapsFn)(void*, int);
    int dpi = ((GetDeviceCapsFn)(uintptr_t)mem_009240FC)(lift_field<void*>(pDC, 8), 0x58);

    typedef int (__stdcall* MulDivFn)(int, int, int);
    int ptSize = ((MulDivFn)(uintptr_t)mem_00924218)(0x55, 0x60, dpi);

    typedef const char* (__thiscall* CStringCStrFn)(void*);
    const char* faceName = ((CStringCStrFn)(uintptr_t)mem_00924300)((char*)self + 0x12c);

    if ((ext_006A617E(font, static_cast<uint32_t>(ptSize), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(faceName)), 0), static_cast<int>(0)) != 0) {
        uint32_t textColor = lift_field<uint32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x130);
        if (lift_field<int32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x124) != 0) {
            textColor = lift_field<uint32_t>(self, lifted_layout::CSizingControlBarCF_Fields::kOffset_field_0x134);
        }

        int oldBkMode = (ext_006A6010(pDC, static_cast<uint32_t>(1)), static_cast<int>(0));

        void** vtbl = *(void***)pDC;
        typedef uint32_t (__thiscall* SetTextColorFn)(void*, uint32_t);
        uint32_t oldTextColor = ((SetTextColorFn)vtbl[0x38 / 4])(pDC, textColor);

        typedef void* (__thiscall* SelectObjectFn)(void*, void*);
        void* oldFont = ((SelectObjectFn)vtbl[0x30 / 4])(pDC, font);

        uint32_t strTitle = 0;
        typedef void (__thiscall* CStringCtorFn)(void*);
        ((CStringCtorFn)(uintptr_t)mem_009242FC)(&strTitle);

        ext_006A5F4A(self, &strTitle);

        typedef int (__thiscall* CStringGetLengthFn)(void*);
        int titleLen = ((CStringGetLengthFn)(uintptr_t)mem_0092431C)(&strTitle);
        const char* titlePtr = ((CStringCStrFn)(uintptr_t)mem_00924300)(&strTitle);

        typedef int (__stdcall* ExtTextOutAFn)(void*, int, int, uint32_t, const RECT*, const char*, uint32_t, const int*);
        ((ExtTextOutAFn)(uintptr_t)mem_00924078)(
            lift_field<void*>(pDC, 4),
            origLeft + 3,
            calcTop + 1,
            4,
            &rc,
            titlePtr,
            (uint32_t)titleLen,
            nullptr
        );

        ((SelectObjectFn)vtbl[0x30 / 4])(pDC, oldFont);
        ext_006A6010(pDC, static_cast<uint32_t>(oldBkMode));
        ((SetTextColorFn)vtbl[0x38 / 4])(pDC, oldTextColor);

        typedef void (__thiscall* CStringDtorFn)(void*);
        ((CStringDtorFn)(uintptr_t)mem_009242F4)(&strTitle);
    }

    ext_00454E80((char*)self + 0x10c, pDC);

    font[0] = mem_0092A23C;
    ext_006A5FF2(font);
}
} // namespace lift_00454770

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00454700(void* p0, int32_t p1, int32_t p2) { lift_00454700::fn_00454700(p0, p1, p2); }
void ext_00454770(void* p0, void* p1, void* p2, int32_t p3, int32_t p4, int32_t p5, int32_t p6) { lift_00454770::fn_00454770(p0, p1, p2, p3, p4, p5, p6); }
