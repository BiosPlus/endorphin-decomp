// Translated C++20 unit: src/translated/classes/CColorButton.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CColorButton.h"

// [0x0040FAE0]
namespace lift_0040FAE0 {
// @name CColorButton::DrawItem
// @class CColorButton
// @summary Draws a custom-colored button with beveled frame and label text.
// @field CColorButton +0x54 uint32_t field_0x54
// @field CColorButton +0x58 uint32_t field_0x58
// @field CColorButton +0x5C uint32_t field_0x5C
// @field CColorButton +0x60 uint32_t field_0x60



extern uint32_t mem_00925670;
extern uint32_t mem_0092564C;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924494;
extern uint32_t mem_009242F4;

typedef BOOL (__stdcall *CopyRect_t)(RECT*, const RECT*);
typedef BOOL (__stdcall *OffsetRect_t)(RECT*, int, int);
typedef void (__thiscall *CStringCtor_t)(void*);
typedef void (__thiscall *CStringCopyCtor_t)(void*, const void*);
typedef void (__thiscall *CStringDtor_t)(void*);

void __thiscall fn_0040FAE0(void* self, void* lpDrawItemStruct)
{
    uint8_t* dis = (uint8_t*)lpDrawItemStruct;
    void* hDC = *(void**)(dis + 0x18);
    void* pDC = ext_006A6004(hDC);
    uint32_t itemState = *(uint32_t*)(dis + 0x10);
    const RECT* rcItem = (const RECT*)(dis + 0x1C);

    RECT rc1;
    RECT rc2;
    RECT rc3;
    RECT rc4;

    CopyRect_t pCopyRect = (CopyRect_t)(uintptr_t)mem_00925670;
    OffsetRect_t pOffsetRect = (OffsetRect_t)(uintptr_t)mem_0092564C;

    pCopyRect(&rc1, rcItem);
    pCopyRect(&rc2, rcItem);

    rc3 = rc2;
    pOffsetRect(&rc3, -1, -1);

    rc4 = rc3;
    pOffsetRect(&rc4, 1, 1);

    rc1.left += 4;
    rc1.top += 4;
    rc1.right -= 4;
    rc1.bottom -= 4;

    uint32_t strStorage = 0;
    ((CStringCtor_t)(uintptr_t)mem_009242FC)(&strStorage);
    ext_006A5F4A(self, &strStorage);

    uint32_t disabled = itemState & 4;
    uint32_t bgColor = disabled ? lift_field<uint32_t>(self, lifted_layout::CColorButton_Fields::kOffset_field_0x60) : lift_field<uint32_t>(self, lifted_layout::CColorButton_Fields::kOffset_field_0x58);
    ext_0040F0F0(pDC, rc2, bgColor);

    uint32_t frameFlags;
    if (disabled) {
        frameFlags = 8;
    } else if (itemState & 1) {
        frameFlags = 1;
    } else if (!(itemState & 0x30)) {
        frameFlags = 2;
    } else {
        frameFlags = 6;
    }
    ext_0040F5D0(self, pDC, rc2.left, rc2.top, rc2.right, rc2.bottom, frameFlags);

    uint32_t textColor;
    RECT textRc;
    if (disabled) {
        textColor = lift_field<uint32_t>(self, lifted_layout::CColorButton_Fields::kOffset_field_0x5C);
        textRc = rc3;
    } else {
        textColor = lift_field<uint32_t>(self, lifted_layout::CColorButton_Fields::kOffset_field_0x54);
        textRc = (itemState & 1) ? rc4 : rc3;
    }

    uint32_t strCopy = 0;
    ((CStringCopyCtor_t)(uintptr_t)mem_00924494)(&strCopy, &strStorage);
    ext_0040F7D0(
        self,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pDC)),
        static_cast<uint32_t>(textRc.left),
        reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(textRc.top))),
        static_cast<uint32_t>(textRc.right),
        static_cast<int32_t>(textRc.bottom),
        reinterpret_cast<void*>(static_cast<uintptr_t>(strCopy)),
        textColor);

    ((CStringDtor_t)(uintptr_t)mem_009242F4)(&strStorage);
}
} // namespace lift_0040FAE0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0040FAE0(void* p0, void* p1) { lift_0040FAE0::fn_0040FAE0(p0, p1); }
