#pragma once

// Recovered class layout header (include/translated/)
// Class: CMemDC
// RTTI Bases: CDC (+0x0), CObject (+0x0)
// RTTI VTable: 0x0092D814 (32 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CMemDC:
namespace lifted_layout {
struct CMemDC_Fields {
    static constexpr ptrdiff_t kOffset_vftable = 0x0; // uint32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_hdc = 0x4; // HDC (evidence: 0x0041B6A0, 0x0041B6C0, 0x0041B740, 0x0041B7F0, 0x00535610, 0x00545B80)
    //   alt +0x4: void* m_hDC (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_hAttribDC = 0x8; // void* (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_bPrinting = 0xC; // uint32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_bitmap_vftable = 0x10; // uint32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_bitmap_hObject = 0x14; // void* (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_oldBitmap = 0x18; // void* (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_pDC = 0x1C; // void* (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_rect_left = 0x20; // int32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_rect_top = 0x24; // int32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_rect_right = 0x28; // int32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_rect_bottom = 0x2C; // int32_t (evidence: 0x006B48B0)
    static constexpr ptrdiff_t kOffset_m_bMemDC = 0x30; // uint32_t (evidence: 0x006B48B0)
};
} // namespace lifted_layout
