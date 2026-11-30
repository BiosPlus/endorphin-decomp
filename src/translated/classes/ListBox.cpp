// Lifted C++ translation unit: lifted/classes/ListBox.cpp
#include "lift_compat.h"

// [0x0042ED30] ListBox::vfunc_81 (275 bytes)
namespace lift_0042ED30 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern void* ext_006A6004(HDC hdc);
// Known callee 0x0042ECC0: sub_0042ECC0_contains (Checks whether a 32-bit value is present in the vector at +0x54)
extern bool ext_0042ECC0(void* self, uint32_t value);
// Known callee 0x006A617E: thunk_MFC80_ord_1728 (IAT jump thunk forwarding to MFC80!ord_1728.)
extern void ext_006A617E(void* self, uint32_t a, uint32_t b);
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self);
extern uint32_t mem_00925658; // USER32!GetDC (import slot)
extern uint32_t mem_0093A0C0; // rdata dword, selected-state value A
extern uint32_t mem_0093A0B0; // rdata dword, shared value
extern uint32_t mem_0093A0BC; // rdata dword, unselected-state value
extern uint32_t mem_009242F0; // MFC80!ord_304 (CString::CString(LPCTSTR))
extern uint32_t mem_0092431C; // MFC80!ord_2902 (CString length helper)
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924080; // GDI32!GetTextExtentPoint32A (import slot)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00925620; // USER32!ReleaseDC (import slot)
extern const char mem_0092F674[]; // empty-string literal passed to CString ctor

// @name ListBox::measureItem
// @class ListBox
// @summary Owner-draw measure helper: measures the item text height via GDI and stores height+1 into MEASUREITEMSTRUCT.itemHeight.
// @field ListBox +0x20 HWND hwnd
void fn_0042ED30(void* self, void* lpMeasureItem) {
    auto* base = static_cast<uint8_t*>(self);
    auto* mis = static_cast<uint8_t*>(lpMeasureItem);

    using GetDCFn = HDC (*)(HWND);
    using ReleaseDCFn = int (*)(HWND, HDC);
    using GetTextExtentFn = BOOL (*)(HDC, const char*, int, SIZE*);
    using CtorStrFn = void (*)(void*, const char*);
    using DtorStrFn = void (*)(void*);
    using StrPtrFn = const char* (*)(void*);
    using StrLenFn = int (*)(void*, SIZE*);
    using VirtualFn = void (*)(void*, void*);

    HWND hwnd = lift_field<HWND>(base, 0x20);
    HDC dc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);
    void* pDC = ext_006A6004(dc);

    uint32_t itemId = lift_field<uint32_t>(mis, 0x08);
    bool selected = ext_0042ECC0(self, itemId);

    // Local 8-byte object: {vptr-like tag, 0}, constructed from one of two rdata pairs.
    struct LocalPair {
        uint32_t tag;
        uint32_t value;
    } pair{0x0092A5D4u, 0};
    if (selected) {
        ext_006A617E(&pair, mem_0093A0C0, mem_0093A0B0);
    } else {
        ext_006A617E(&pair, mem_0093A0BC, mem_0093A0B0);
    }

    // Virtual slot 12 on the DC object, taking the local pair as argument.
    auto** vtable = *reinterpret_cast<void***>(pDC);
    reinterpret_cast<VirtualFn>(vtable[0x30 / sizeof(void*)])(pDC, &pair);

    alignas(8) uint8_t strText[16] = {};
    reinterpret_cast<CtorStrFn>(static_cast<uintptr_t>(mem_009242F0))(strText, mem_0092F674);

    SIZE textSize{};
    int len = reinterpret_cast<StrLenFn>(static_cast<uintptr_t>(mem_0092431C))(strText, &textSize);
    const char* text = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924300))(strText);
    (void)len;

    HDC hdcText = lift_field<HDC>(pDC, 0x08);
    reinterpret_cast<GetTextExtentFn>(static_cast<uintptr_t>(mem_00924080))(hdcText, text, len, &textSize);

    reinterpret_cast<DtorStrFn>(static_cast<uintptr_t>(mem_009242F4))(strText);

    // Item height = text height + 1.
    lift_field<uint32_t>(mis, 0x10) = static_cast<uint32_t>(textSize.cy + 1);

    HDC hdcAttrib = lift_field<HDC>(pDC, 0x04);
    reinterpret_cast<ReleaseDCFn>(static_cast<uintptr_t>(mem_00925620))(hwnd, hdcAttrib);

    ext_006A5FF2(&pair);
}
} // namespace lift_0042ED30
