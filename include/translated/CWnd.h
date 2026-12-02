#pragma once

// Recovered class layout header (include/translated/)
// Class: CWnd
// RTTI Bases: CCmdTarget (+0x0), CObject (+0x0)

#include "lift_compat.h"

// Recovered field layout for CWnd:
namespace lifted_layout {
struct CWnd_Fields {
    static constexpr ptrdiff_t kOffset_m_hWnd = 0x20; // HWND (evidence: 0x00401080, 0x004030F0, 0x00407990, 0x0040BE90, ... (13 total))
    //   alt +0x20: void* hWnd (evidence: 0x004046E0)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // uint32_t (evidence: 0x004046E0)
    static constexpr ptrdiff_t kOffset_pTarget = 0x88; // void* (evidence: 0x0045B410)
    static constexpr ptrdiff_t kOffset_field_0x8c = 0x8C; // void (evidence: 0x0045B410)
    static constexpr ptrdiff_t kOffset_field_0x8E = 0x8E; // BYTE (evidence: 0x00422B60)
    static constexpr ptrdiff_t kOffset_m_font = 0xDC; // uint32_t (evidence: 0x006A93A0)
    static constexpr ptrdiff_t kOffset_field_0xde = 0xDE; // BYTE (evidence: 0x006B5410)
    static constexpr ptrdiff_t kOffset_m_pToolTip = 0x174; // uint32_t (evidence: 0x006A93A0)
    static constexpr ptrdiff_t kOffset_m_bToolTipsEnabled = 0x178; // uint8_t (evidence: 0x006A93A0)
    static constexpr ptrdiff_t kOffset_field_0x198 = 0x198; // uint8_t (evidence: 0x006AC2E0)
};
} // namespace lifted_layout
