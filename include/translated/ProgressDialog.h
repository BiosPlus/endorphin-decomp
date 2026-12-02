#pragma once

// Recovered class layout header (include/translated/)
// Class: ProgressDialog
// RTTI Bases: CDialog (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0), NMFileIOProgressClient (+0x74), GlobalHelpers::ProgressClient (+0x74)
// RTTI VTable: 0x00933064 (90 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ProgressDialog:
namespace lifted_layout {
struct ProgressDialog_Fields {
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // void* (evidence: 0x004480A0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x004481A0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // void* (evidence: 0x00447FA0, 0x004481A0)
    static constexpr ptrdiff_t kOffset_progressClientVtbl = 0x74; // void** (evidence: 0x004480A0)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // uint32_t (evidence: 0x00448000)
    static constexpr ptrdiff_t kOffset_field_0xCC = 0xCC; // uint32_t (evidence: 0x00448000)
};
} // namespace lifted_layout
