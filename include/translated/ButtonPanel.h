#pragma once

// Recovered class layout header (include/translated/)
// Class: ButtonPanel
// RTTI Bases: CSizingControlBarGEx (+0x0), CSizingControlBarG (+0x0), CSizingControlBar (+0x0), CControlBar (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0)
// RTTI VTable: 0x0092A5EC (107 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ButtonPanel:
namespace lifted_layout {
struct ButtonPanel_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x00457F60)
    static constexpr ptrdiff_t kOffset_m_hWnd = 0x20; // void* (evidence: 0x00455F80, 0x004571B0, 0x004575A0)
    static constexpr ptrdiff_t kOffset_m_dwStyle = 0x80; // uint32_t (evidence: 0x00456CE0)
    static constexpr ptrdiff_t kOffset_m_pDockSite = 0x88; // void* (evidence: 0x00456740, 0x004571B0, 0x004575A0, 0x00457880, 0x00457F60)
    static constexpr ptrdiff_t kOffset_m_pDockBar = 0x8C; // void* (evidence: 0x00456740, 0x004571B0, 0x00457BB0, 0x00457F60)
    //   alt +0x8C: void* field_8c (evidence: 0x00456680, 0x004573A0)
    static constexpr ptrdiff_t kOffset_m_pDockContext = 0x90; // void* (evidence: 0x00455F80)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // u8 (evidence: 0x00456510)
    static constexpr ptrdiff_t kOffset_m_nHitTest = 0x98; // int32_t (evidence: 0x004571B0, 0x004575A0, 0x00457880)
    static constexpr ptrdiff_t kOffset_m_szHorz_cx = 0x9C; // int32_t (evidence: 0x00455C30, 0x00456960, 0x004575A0, 0x00457880, 0x00457BB0, 0x00457F60)
    static constexpr ptrdiff_t kOffset_m_szHorz_cy = 0xA0; // int32_t (evidence: 0x00455C30, 0x00456960, 0x004575A0, 0x00457880, 0x00457F60)
    static constexpr ptrdiff_t kOffset_m_szVert_cx = 0xA4; // int32_t (evidence: 0x00455C30, 0x00456960, 0x004575A0, 0x00457880, 0x00457F60)
    static constexpr ptrdiff_t kOffset_m_szVert_cy = 0xA8; // int32_t (evidence: 0x00455C30, 0x00456960, 0x004575A0, 0x00457880, 0x00457BB0, 0x00457F60)
    static constexpr ptrdiff_t kOffset_m_szFloat_cx = 0xAC; // int32_t (evidence: 0x00455C30, 0x00455F80, 0x00456960)
    static constexpr ptrdiff_t kOffset_m_szFloat_cy = 0xB0; // int32_t (evidence: 0x00455C30, 0x00455F80, 0x00456960)
    static constexpr ptrdiff_t kOffset_field_0xb4 = 0xB4; // int32_t (evidence: 0x00456960, 0x004575A0, 0x00457880, 0x00457BB0, 0x00457F60)
    static constexpr ptrdiff_t kOffset_field_0xb8 = 0xB8; // int32_t (evidence: 0x00456960, 0x004575A0, 0x00457F60)
    static constexpr ptrdiff_t kOffset_field_0xbc = 0xBC; // int32_t (evidence: 0x00456960, 0x004575A0, 0x00457F60)
    static constexpr ptrdiff_t kOffset_field_0xc0 = 0xC0; // int32_t (evidence: 0x00456960, 0x004575A0, 0x00457880, 0x00457BB0, 0x00457F60)
    static constexpr ptrdiff_t kOffset_field_0xc4 = 0xC4; // int32_t (evidence: 0x00455F80, 0x00456960)
    static constexpr ptrdiff_t kOffset_field_0xc8 = 0xC8; // int32_t (evidence: 0x00455F80, 0x00456960)
    static constexpr ptrdiff_t kOffset_field_0xcc = 0xCC; // int32_t (evidence: 0x004575A0, 0x00457880)
    static constexpr ptrdiff_t kOffset_field_0xd0 = 0xD0; // int32_t (evidence: 0x004575A0, 0x00457880)
    static constexpr ptrdiff_t kOffset_field_0xd4 = 0xD4; // int32_t (evidence: 0x004571B0, 0x004575A0, 0x00457880)
    static constexpr ptrdiff_t kOffset_field_0xd8 = 0xD8; // int32_t (evidence: 0x004571B0, 0x004575A0)
    static constexpr ptrdiff_t kOffset_field_0xdc = 0xDC; // int32_t (evidence: 0x004575A0)
    static constexpr ptrdiff_t kOffset_field_0xe0 = 0xE0; // int32_t (evidence: 0x00457BB0)
    static constexpr ptrdiff_t kOffset_field_0xe4 = 0xE4; // int32_t (evidence: 0x00455F80, 0x00457F60)
    static constexpr ptrdiff_t kOffset_field_0xe8 = 0xE8; // int32_t (evidence: 0x004571B0, 0x004575A0, 0x00457880)
    static constexpr ptrdiff_t kOffset_field_0xec = 0xEC; // int32_t (evidence: 0x00455F80, 0x00457880)
    static constexpr ptrdiff_t kOffset_field_0xf0 = 0xF0; // int32_t (evidence: 0x00455F80, 0x00457880)
    static constexpr ptrdiff_t kOffset_field_0xf4 = 0xF4; // int32_t (evidence: 0x00456740)
    static constexpr ptrdiff_t kOffset_field_0xF8 = 0xF8; // i32 (evidence: 0x00456510)
    static constexpr ptrdiff_t kOffset_m_brush = 0xFC; // void* (evidence: 0x00456CE0)
    static constexpr ptrdiff_t kOffset_m_hBrush = 0x100; // void* (evidence: 0x00456CE0)
    static constexpr ptrdiff_t kOffset_m_bgColor = 0x104; // uint32_t (evidence: 0x00456CE0)
    static constexpr ptrdiff_t kOffset_field_0x108 = 0x108; // int32_t (evidence: 0x00454C30, 0x00455070)
    static constexpr ptrdiff_t kOffset_field_0x10c = 0x10C; // uint8_t (evidence: 0x00455070)
    static constexpr ptrdiff_t kOffset_field_0x114 = 0x114; // int32_t (evidence: 0x00454C30)
    static constexpr ptrdiff_t kOffset_field_0x118 = 0x118; // int32_t (evidence: 0x00454C30)
    static constexpr ptrdiff_t kOffset_field_0x120 = 0x120; // uint32_t (evidence: 0x00455070)
};
} // namespace lifted_layout
