// Translated C++20 unit: src/translated/classes/ListBox.cpp
#include "lift_compat.h"
#include "ListBox.h"
#include <cstdint>

// [0x0042ED30] ListBox::vfunc_81 (275 bytes)
namespace lift_0042ED30 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern void* ext_006A6004(HDC hdc); // thunk_MFC80_ord_2367
// Known callee 0x0042ECC0: sub_0042ECC0_contains (Checks whether a 32-bit value is present in the vector at +0x54)
extern bool ext_0042ECC0(void* self, uint32_t value); // ListBox::containsValue
// Known callee 0x006A617E: thunk_MFC80_ord_1728 (IAT jump thunk forwarding to MFC80!ord_1728.)
extern void ext_006A617E(void* self, uint32_t a, uint32_t b); // thunk_MFC80_ord_1728
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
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

// [0x0042F0B0]
namespace lift_0042F0B0 {
// @name ListBox::DrawItem
// @class ListBox
// @summary Draws a multi-column owner-drawn list box item with selection colors, bold/normal font, and ellipsis truncation.
// @field ListBox +0x20 uint32_t hwnd

extern void* ext_006A6004(void* hDC); // CDC::FromHandle
extern void ext_006A60E8(void* self, uint32_t index, void* rString); // CListBox::GetText
extern void ext_006A6010(void* pDC, int32_t mode); // CDC::SetBkMode
extern void ext_006A61AE(void* brush, uint32_t color); // CBrush::CBrush
extern bool ext_0042ECC0(void* self, uint32_t value); // ListBox::contains
extern void ext_006A617E(void* font, uint32_t height, uint32_t faceName, uint32_t weight); // CFont::CreatePointFont
extern void ext_0042EF30(void* self, int32_t* outWidth, void* outVec, void* inCString); // computeClientWidthPerItem
extern void* ext_0042EA90(void* outCString, void* pDC, void* inCString, int32_t maxWidth); // truncateTextWithEllipsis
extern void ext_006A5C5C(void* ptr); // operator delete
extern void ext_006A5FF2(void* obj); // CGdiObject::~CGdiObject

extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCTSTR))
extern void* mem_00925670; // USER32!CopyRect
extern void* mem_00925680; // USER32!GetSysColor
extern void* mem_00925648; // USER32!FillRect
extern void* mem_00924FF0; // MSVCP80!std::string::c_str
extern void* mem_009244D4; // MFC80!ord_781 (CString::operator=)
extern void* mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern void* mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern void* mem_00924FF4; // MSVCP80!std::string::~basic_string

extern uint32_t mem_00928B5D; // ""
extern uint32_t mem_0093A0C4; // default bg color
extern uint32_t mem_0093A0CC; // default text color
extern uint32_t mem_0092A5D4; // CFont vtable
extern uint32_t mem_0093A0C0; // bold/selected font face
extern uint32_t mem_0093A0B0; // font height
extern uint32_t mem_0093A0BC; // normal font face
extern uint32_t mem_0092A23C; // CGdiObject vtable

namespace {
struct Rect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct DrawItemStruct {
    uint32_t ctlType;
    uint32_t ctlID;
    uint32_t itemID;
    uint32_t itemAction;
    uint32_t itemState;
    void* hwndItem;
    void* hDC;
    Rect rcItem;
    uintptr_t itemData;
};

struct StringVec {
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};
} // namespace

void __thiscall fn_0042F0B0(void* self, DrawItemStruct* lpDrawItemStruct) {
    void* pDC = ext_006A6004(lpDrawItemStruct->hDC);

    using SendMessageFn = int32_t(__stdcall*)(uint32_t, uint32_t, uintptr_t, uintptr_t);
    auto sendMessage = reinterpret_cast<SendMessageFn>(mem_00925694);
    uint32_t hwnd = lift_field<uint32_t>(self, lifted_layout::ListBox_Fields::kOffset_hwnd);
    if (sendMessage(hwnd, 0x18B, 0, 0) == 0) {
        return;
    }

    using CStringCtorFn = void(__thiscall*)(void*, const char*);
    using CStringAssignFn = void*(__thiscall*)(void*, void*);
    using CStringDtorFn = void(__thiscall*)(void*);
    using CStringGetLenFn = int32_t(__thiscall*)(void*);
    using CStringCStrFn = const char*(__thiscall*)(void*);

    auto cstringCtor = reinterpret_cast<CStringCtorFn>(mem_009242F0);
    auto cstringAssign = reinterpret_cast<CStringAssignFn>(mem_009244D4);
    auto cstringDtor = reinterpret_cast<CStringDtorFn>(mem_009242F4);
    auto cstringGetLen = reinterpret_cast<CStringGetLenFn>(mem_0092431C);
    auto cstringCStr = reinterpret_cast<CStringCStrFn>(mem_00924300);

    uint8_t strBuf[16] = {};
    cstringCtor(strBuf, reinterpret_cast<const char*>(&mem_00928B5D));
    ext_006A60E8(self, lpDrawItemStruct->itemID, strBuf);

    Rect rc = {};
    using CopyRectFn = int32_t(__stdcall*)(Rect*, const Rect*);
    reinterpret_cast<CopyRectFn>(mem_00925670)(&rc, &lpDrawItemStruct->rcItem);

    ext_006A6010(pDC, 2);

    using GetSysColorFn = uint32_t(__stdcall*)(int32_t);
    auto getSysColor = reinterpret_cast<GetSysColorFn>(mem_00925680);

    bool isSelected = (lpDrawItemStruct->itemState & 1) != 0;
    uint32_t bgColor = isSelected ? getSysColor(0xD) : mem_0093A0C4;

    uint8_t brushBuf[16] = {};
    ext_006A61AE(brushBuf, bgColor);

    using FillRectFn = int32_t(__stdcall*)(void*, const Rect*, void*);
    void* hDC = lift_field<void*>(pDC, 0x4);
    void* hBrush = lift_field<void*>(brushBuf, 0x0);
    reinterpret_cast<FillRectFn>(mem_00925648)(hDC, &rc, hBrush);

    uint32_t textColor = isSelected ? getSysColor(5) : mem_0093A0CC;

    uint8_t fontBuf[16] = {};
    lift_field<uint32_t>(fontBuf, 0x0) = mem_0092A5D4;

    if (ext_0042ECC0(self, lpDrawItemStruct->itemID)) {
        ext_006A617E(fontBuf, mem_0093A0B0, mem_0093A0C0, 0);
    } else {
        ext_006A617E(fontBuf, mem_0093A0B0, mem_0093A0BC, 0);
    }

    void** pDCVtbl = lift_field<void**>(pDC, 0x0);
    using SetTextColorFn = uint32_t(__thiscall*)(void*, uint32_t);
    reinterpret_cast<SetTextColorFn>(pDCVtbl[0x38 / 4])(pDC, textColor);

    using SelectObjectFn = void*(__thiscall*)(void*, void*);
    reinterpret_cast<SelectObjectFn>(pDCVtbl[0x30 / 4])(pDC, fontBuf);

    ext_006A6010(pDC, 1);

    StringVec items = {nullptr, nullptr, nullptr};
    int32_t colWidth = 0;
    ext_0042EF30(self, &colWidth, &items, strBuf);

    int32_t x = 4;
    uint32_t count = items.begin ? static_cast<uint32_t>((items.end - items.begin) / 28) : 0;

    using StdStringCStrFn = const char*(__thiscall*)(void*);
    auto stdStringCStr = reinterpret_cast<StdStringCStrFn>(mem_00924FF0);

    for (uint32_t i = 0; i < count; ++i) {
        const char* itemCStr = stdStringCStr(items.begin + i * 28);
        uint8_t itemTextBuf[16] = {};
        cstringCtor(itemTextBuf, itemCStr);

        if (i + 1 < count) {
            uint8_t truncBuf[16] = {};
            void* truncPtr = ext_0042EA90(truncBuf, pDC, itemTextBuf, colWidth);
            cstringAssign(itemTextBuf, truncPtr);
            cstringDtor(truncBuf);
        }

        int32_t len = cstringGetLen(itemTextBuf);
        const char* textPtr = cstringCStr(itemTextBuf);
        void** vtbl = lift_field<void**>(pDC, 0x0);
        using TextOutFn = int32_t(__thiscall*)(void*, int32_t, int32_t, const char*, int32_t);
        reinterpret_cast<TextOutFn>(vtbl[0x64 / 4])(pDC, x, rc.top, textPtr, len);

        cstringDtor(itemTextBuf);
        x += colWidth;
    }

    if (items.begin != nullptr) {
        using StdStringDtorFn = void(__thiscall*)(void*);
        auto stdStringDtor = reinterpret_cast<StdStringDtorFn>(mem_00924FF4);
        for (uint8_t* p = items.begin; p != items.end; p += 28) {
            stdStringDtor(p);
        }
        ext_006A5C5C(items.begin);
    }

    lift_field<uint32_t>(fontBuf, 0x0) = mem_0092A23C;
    ext_006A5FF2(fontBuf);
    lift_field<uint32_t>(brushBuf, 0x0) = mem_0092A23C;
    ext_006A5FF2(brushBuf);
    cstringDtor(strBuf);
}
} // namespace lift_0042F0B0
