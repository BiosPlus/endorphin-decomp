#pragma once

// Recovered class layout header (include/translated/)
// Class: GWCPropInPlaceEdit
// RTTI Bases: CEdit (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0)
// RTTI VTable: 0x00991364 (80 virtual methods)

#include "lift_compat.h"

// Recovered field layout for GWCPropInPlaceEdit:
namespace lifted_layout {
struct GWCPropInPlaceEdit_Fields {
    static constexpr ptrdiff_t kOffset_hostWnd = 0x20; // HWND (evidence: 0x00407850, 0x006B7A30, 0x006B7AC0)
    //   alt +0x20: HWND hwnd (evidence: 0x006B7A30)
    //   alt +0x20: void* m_hWnd (evidence: 0x006B0D30, 0x006B0F60, 0x006B6CF0, 0x006B7460)
    //   alt +0x20: void* hwnd (evidence: 0x006B76D0)
    static constexpr ptrdiff_t kOffset_altHwnd = 0x38; // HWND (evidence: 0x006B7A30)
    static constexpr ptrdiff_t kOffset_propHost = 0x54; // void* (evidence: 0x006B0F60, 0x006B6CF0, 0x006B76D0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // void* (evidence: 0x006B0F60)
    static constexpr ptrdiff_t kOffset_field_0x5c = 0x5C; // uint32_t (evidence: 0x006B0F60)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint8_t (evidence: 0x006B6CF0, 0x006B7AC0)
    static constexpr ptrdiff_t kOffset_maxDropItems = 0x64; // int32_t (evidence: 0x006B76D0)
    static constexpr ptrdiff_t kOffset_currentTarget = 0x6C; // void* (evidence: 0x006B7460, 0x006B7A30, 0x006B7AC0)
    //   alt +0x6C: void* m_pParentEdit (evidence: 0x006B6CF0)
    //   alt +0x6C: void* dropDownList (evidence: 0x006B76D0)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // void* (evidence: 0x006B6CF0)
};
} // namespace lifted_layout
