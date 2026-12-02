// Translated C++20 unit: src/translated/classes/NMColourButton.cpp
#include "lift_compat.h"

// [0x0044A470]
namespace lift_0044A470 {
extern void* ext_006A6004(HDC hdc); // thunk_MFC80_ord_2367
extern void ext_006A6172(void* pDC, const RECT* lpRect, COLORREF clr); // thunk_MFC80_ord_2264
extern void ext_006A5F4A(void* self, void* str); // thunk_MFC80_ord_3761
extern int ext_006A6010(void* pDC, int nBkMode); // thunk_MFC80_ord_5731

extern uint32_t mem_009256C8; // USER32!DrawFrameControl
extern uint32_t mem_00925658; // USER32!GetDC
extern uint32_t mem_009242FC; // MFC80!ord_310 (CString::CString)
extern uint32_t mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

// @name NMColourButton::DrawItem
// @class NMColourButton
// @summary Draws the owner-drawn colour button frame, background colour, and centred window text.
// @field NMColourButton +0x20 HWND hwnd
// @field NMColourButton +0x54 COLORREF field_0x54
// @field NMColourButton +0x58 COLORREF field_0x58
void fn_0044A470(void* self, void* lpDrawItemStruct) {
    auto* base = static_cast<uint8_t*>(self);
    auto* dis = static_cast<uint8_t*>(lpDrawItemStruct);

    using DrawFrameControlFn = BOOL (*)(HDC, RECT*, UINT, UINT);
    using GetDCFn = HDC (*)(HWND);
    using CtorFn = void (*)(void*);
    using DtorFn = void (*)(void*);
    using GetLengthFn = int (*)(void*);
    using GetStrFn = const char* (*)(void*);
    using SetTextColorFn = COLORREF (*)(void*, COLORREF);
    using DrawTextFn = int (*)(void*, const char*, int, RECT*, UINT);

    uint32_t itemState = *reinterpret_cast<uint32_t*>(dis + 0x10);
    UINT stateFlags = (itemState & 0x1) ? 0x0A10 : 0x0810;
    auto* rcItem = reinterpret_cast<RECT*>(dis + 0x1C);
    HDC hdc = *reinterpret_cast<HDC*>(dis + 0x18);

    reinterpret_cast<DrawFrameControlFn>(static_cast<uintptr_t>(mem_009256C8))(
        hdc, rcItem, 4, stateFlags);

    HWND hwnd = *reinterpret_cast<HWND*>(base + 0x20);
    HDC wndDc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);
    void* pDC = ext_006A6004(wndDc);

    COLORREF bgColour = *reinterpret_cast<COLORREF*>(base + 0x54);
    ext_006A6172(pDC, rcItem, bgColour);

    alignas(8) uint8_t strText[16] = {};
    reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_009242FC))(strText);
    ext_006A5F4A(self, strText);

    int oldBkMode = ext_006A6010(pDC, 1);

    auto** vtable = *reinterpret_cast<void***>(pDC);
    auto setTextColor = reinterpret_cast<SetTextColorFn>(vtable[0x38 / sizeof(void*)]);
    COLORREF textColour = *reinterpret_cast<COLORREF*>(base + 0x58);
    COLORREF oldTextColor = setTextColor(pDC, textColour);

    int len = reinterpret_cast<GetLengthFn>(static_cast<uintptr_t>(mem_0092431C))(strText);
    const char* text = reinterpret_cast<GetStrFn>(static_cast<uintptr_t>(mem_00924300))(strText);

    auto drawText = reinterpret_cast<DrawTextFn>(vtable[0x70 / sizeof(void*)]);
    drawText(pDC, text, len, rcItem, 1);

    vtable = *reinterpret_cast<void***>(pDC);
    setTextColor = reinterpret_cast<SetTextColorFn>(vtable[0x38 / sizeof(void*)]);
    setTextColor(pDC, oldTextColor);

    ext_006A6010(pDC, oldBkMode);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4))(strText);
}
} // namespace lift_0044A470
