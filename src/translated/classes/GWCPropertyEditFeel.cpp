// Translated C++20 unit: src/translated/classes/GWCPropertyEditFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyEditFeel.h"

// [0x006B28A0] GWCPropertyEditFeel::vfunc_6 (86 bytes)
namespace lift_006B28A0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator; takes byte size, returns block or null).
// Known callee 0x006B0CA0: sub_006B0CA0 (thiscall initializer for the new object; its eax result is returned).

// @name GWCPropertyEditFeel::vfunc_6
// @class GWCPropertyEditFeel
// @summary Allocates a 0x6C-byte object and initializes it; returns the result, or null if allocation fails.
void* fn_006B28A0(void* self) {
    (void)self;
    void* obj = ext_006A5C62(static_cast<uint32_t>(0x6c));
    if (obj == nullptr) {
        return nullptr;
    }
    return (ext_006B0CA0(obj), static_cast<void*>(nullptr));
}
} // namespace lift_006B28A0

// [0x006B25E0] GWCPropertyEditFeel::vfunc_5 (696 bytes)
namespace lift_006B25E0 {

extern DWORD mem_00B5D20C;
extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_00925658; // USER32!GetDC
extern char mem_009334D0;  // "0j"
extern void* mem_009242F0; // MFC80!ord_304
extern void* mem_0092431C; // MFC80!ord_2902
extern void* mem_00924300; // MFC80!ord_876
extern void* mem_00924080; // GDI32!GetTextExtentPoint32A
extern void* mem_009242F4; // MFC80!ord_578
extern void* mem_00925620; // USER32!ReleaseDC
extern void* mem_00925654; // USER32!GetFocus
extern void* mem_009242FC; // MFC80!ord_310
extern void* mem_0092449C; // MFC80!ord_1482

using CreateEditFn = void* (*)(void*);
using SelectObjFn = void* (*)(void*, void*);
using SendMessageAFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
using GetDCFn = HDC (*)(HWND);
using ReleaseDCFn = int (*)(HWND, HDC);
using GetFocusFn = HWND (*)();
using CStringDefaultCtorFn = void (*)(void*);
using CStringCtorFn = void (*)(void*, const char*);
using CStringLenFn = int (*)(void*, void*);
using CStringBufFn = const char* (*)(void*);
using CStringCompareFn = int (*)(void*, const char*);
using CStringDtorFn = void (*)(void*);
using GetTextExtentFn = BOOL (*)(HDC, const char*, int, SIZE*);
using GetValueTextFn = void* (*)(void*, void*);

// @name GWCPropertyEditFeel::vfunc_5
// @class GWCPropertyEditFeel
// @summary Lazily creates the edit child control, measures sample text extent, positions the control, syncs text when unfocused, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyEditFeel +0x04 void* field_0x04
// @field GWCPropertyEditFeel +0x08 DWORD field_0x08
// @field GWCPropertyEditFeel +0x0C void* field_0x0C
// @field GWCPropertyEditFeel +0x10 uint8_t field_0x10
void fn_006B25E0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    using namespace lift_006B25E0;

    auto sendMessage = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto cstrDtor = reinterpret_cast<CStringDtorFn>(mem_009242F4);
    auto cstrBuf = reinterpret_cast<CStringBufFn>(mem_00924300);

    void* ctrl = lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x04);
    if (ctrl == nullptr) {
        void** vtbl = *reinterpret_cast<void***>(self);
        ctrl = reinterpret_cast<CreateEditFn>(vtbl[6])(self);

        DWORD style = (lift_field<uint8_t>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x10) != 0) ? 0x400000A4 : 0x40000084;
        RECT zeroRect = {0, 0, 0, 0};
        void* parent = lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x0C);
        ext_006A6184(ctrl, style, &zeroRect, parent, lift_field<DWORD>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x08));

        void* fontObj = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x0C));
        HFONT hFont = (fontObj != nullptr) ? lift_field<HFONT>(fontObj, 0x04) : nullptr;
        sendMessage(lift_field<HWND>(ctrl, 0x20), 0x30, reinterpret_cast<WPARAM>(hFont), 1);

        lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x04) = ctrl;
    }

    void* parent = lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x0C);
    sendMessage(lift_field<HWND>(parent, 0x20), mem_00B5D20C,
                reinterpret_cast<WPARAM>(lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x04)), 0);

    a2 += 1;
    a1 += 2;
    a4 -= 1;

    HDC hdc = reinterpret_cast<GetDCFn>(mem_00925658)(lift_field<HWND>(ctrl, 0x20));
    void* pDC = ext_006A6004(hdc);
    void** dcVtbl = *reinterpret_cast<void***>(pDC);
    void* fontObj = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyEditFeel_Fields::kOffset_field_0x0C));
    void* oldFont = reinterpret_cast<SelectObjFn>(dcVtbl[12])(pDC, fontObj);

    char sampleStr[16];
    SIZE textSize = {0, 0};
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(sampleStr, &mem_009334D0);
    int len = reinterpret_cast<CStringLenFn>(mem_0092431C)(sampleStr, &textSize);
    const char* buf = cstrBuf(sampleStr);
    reinterpret_cast<GetTextExtentFn>(mem_00924080)(lift_field<HDC>(pDC, 0x08), buf, len, &textSize);
    cstrDtor(sampleStr);

    dcVtbl = *reinterpret_cast<void***>(pDC);
    reinterpret_cast<SelectObjFn>(dcVtbl[12])(pDC, oldFont);
    reinterpret_cast<ReleaseDCFn>(mem_00925620)(lift_field<HWND>(ctrl, 0x20), lift_field<HDC>(pDC, 0x04));

    int32_t top = (static_cast<int32_t>(a4) - textSize.cy - static_cast<int32_t>(a2)) / 2 +
                  static_cast<int32_t>(a2);
    ext_006A5E5A(ctrl, static_cast<int32_t>(a1), top,
                 static_cast<int32_t>(a3) - static_cast<int32_t>(a1),
                 static_cast<int32_t>(a4) - top, 1);

    ext_006B0DE0(ctrl, a5);

    if (reinterpret_cast<GetFocusFn>(mem_00925654)() != lift_field<HWND>(ctrl, 0x20)) {
        char curText[16];
        reinterpret_cast<CStringDefaultCtorFn>(mem_009242FC)(curText);
        ext_006A5F4A(ctrl, curText);

        void* helper = ext_006B4440(reinterpret_cast<void*>(static_cast<uintptr_t>(a5)));
        void** helperVtbl = *reinterpret_cast<void***>(helper);
        char valText[16];
        void* valObj = reinterpret_cast<GetValueTextFn>(helperVtbl[2])(helper, valText);
        int diff = reinterpret_cast<CStringCompareFn>(mem_0092449C)(curText, cstrBuf(valObj));
        cstrDtor(valText);

        if (diff != 0) {
            void* helper2 = ext_006B4440(reinterpret_cast<void*>(static_cast<uintptr_t>(a5)));
            void** helperVtbl2 = *reinterpret_cast<void***>(helper2);
            char valText2[16];
            void* valObj2 = reinterpret_cast<GetValueTextFn>(helperVtbl2[2])(helper2, valText2);
            ext_006A5F50(ctrl, cstrBuf(valObj2));
            cstrDtor(valText2);

            HWND ctrlHwnd = lift_field<HWND>(ctrl, 0x20);
            sendMessage(ctrlHwnd, 0xB1, 0, -1);
            sendMessage(ctrlHwnd, 0xB7, 0, 0);
        }

        cstrDtor(curText);
    }

    (static_cast<void>(a1), static_cast<void>(a2), static_cast<void>(a3), static_cast<void>(a4), static_cast<void>(a5), ext_006B0C10(self));
}
} // namespace lift_006B25E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_006B28A0(void* p0) { return lift_006B28A0::fn_006B28A0(p0); }
void ext_006B25E0(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4, DWORD p5) { lift_006B25E0::fn_006B25E0(p0, p1, p2, p3, p4, p5); }
