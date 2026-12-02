// Translated C++20 unit: src/translated/classes/NMColourButton.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMColourButton.h"

// [0x0044A470]
namespace lift_0044A470 {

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

    HWND hwnd = lift_field<HWND>(base, lifted_layout::NMColourButton_Fields::kOffset_hwnd);
    HDC wndDc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);
    void* pDC = ext_006A6004(wndDc);

    COLORREF bgColour = lift_field<COLORREF>(base, lifted_layout::NMColourButton_Fields::kOffset_field_0x54);
    ext_006A6172(pDC, rcItem, static_cast<uint32_t>(bgColour));

    alignas(8) uint8_t strText[16] = {};
    reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_009242FC))(strText);
    ext_006A5F4A(self, strText);

    int oldBkMode = (ext_006A6010(pDC, static_cast<uint32_t>(1)), static_cast<int>(0));

    auto** vtable = *reinterpret_cast<void***>(pDC);
    auto setTextColor = reinterpret_cast<SetTextColorFn>(vtable[0x38 / sizeof(void*)]);
    COLORREF textColour = lift_field<COLORREF>(base, lifted_layout::NMColourButton_Fields::kOffset_field_0x58);
    COLORREF oldTextColor = setTextColor(pDC, textColour);

    int len = reinterpret_cast<GetLengthFn>(static_cast<uintptr_t>(mem_0092431C))(strText);
    const char* text = reinterpret_cast<GetStrFn>(static_cast<uintptr_t>(mem_00924300))(strText);

    auto drawText = reinterpret_cast<DrawTextFn>(vtable[0x70 / sizeof(void*)]);
    drawText(pDC, text, len, rcItem, 1);

    vtable = *reinterpret_cast<void***>(pDC);
    setTextColor = reinterpret_cast<SetTextColorFn>(vtable[0x38 / sizeof(void*)]);
    setTextColor(pDC, oldTextColor);

    ext_006A6010(pDC, static_cast<uint32_t>(oldBkMode));

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4))(strText);
}
} // namespace lift_0044A470

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0044A470(void* p0, void* p1) { lift_0044A470::fn_0044A470(p0, p1); }
