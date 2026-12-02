#pragma once

// Recovered class layout header (include/translated/)
// Class: RangeDialog
// RTTI Bases: CDialog (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0), SpinButtonModel (+0x74)
// RTTI VTable: 0x0093363C (89 virtual methods)

#include "lift_compat.h"

// Recovered field layout for RangeDialog:
namespace lifted_layout {
struct RangeDialog_Fields {
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // void* (evidence: 0x00449460)
    static constexpr ptrdiff_t kOffset_spin_model = 0x74; // SpinButtonModel (evidence: 0x00449720)
    //   alt +0x74: SpinButtonModel spinModel (evidence: 0x00449630)
    static constexpr ptrdiff_t kOffset_edit_start = 0x78; // CWnd (evidence: 0x004490F0, 0x00449160, 0x00449460, 0x00449720)
    //   alt +0x78: CWnd startEdit (evidence: 0x00449630)
    static constexpr ptrdiff_t kOffset_field_0xcc = 0xCC; // void* (evidence: 0x00449460)
    static constexpr ptrdiff_t kOffset_edit_end = 0xD0; // CWnd (evidence: 0x00449460, 0x00449720)
    //   alt +0xD0: CWnd endEdit (evidence: 0x00449630)
    static constexpr ptrdiff_t kOffset_field_0x124 = 0x124; // void* (evidence: 0x00449460)
    static constexpr ptrdiff_t kOffset_field_0x128 = 0x128; // int32_t (evidence: 0x00449460)
    static constexpr ptrdiff_t kOffset_field_0x12c = 0x12C; // int32_t (evidence: 0x00449460)
};
} // namespace lifted_layout
