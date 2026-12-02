#pragma once

// Recovered class layout header (include/translated/)
// Class: CColorStatic
// RTTI Bases: CStatic (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0)
// RTTI VTable: 0x0092BBCC (82 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CColorStatic:
namespace lifted_layout {
struct CColorStatic_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x004101B0)
    static constexpr ptrdiff_t kOffset_m_brush = 0x54; // CBrush (evidence: 0x004101B0)
    //   alt +0x54: uint32_t m_crBkColor (evidence: 0x006B8390, 0x006BA780)
    static constexpr ptrdiff_t kOffset_m_hObject = 0x58; // HANDLE (evidence: 0x004101B0)
    //   alt +0x58: uint32_t m_crTextColor (evidence: 0x006B8390, 0x006BA780)
    static constexpr ptrdiff_t kOffset_m_brBackground = 0x5C; // uint8_t[8] (evidence: 0x004101B0, 0x006B8390, 0x006BA780)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint32_t (evidence: 0x004101B0)
};
} // namespace lifted_layout
