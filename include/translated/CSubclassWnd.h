#pragma once

// Recovered class layout header (include/translated/)
// Class: CSubclassWnd
// RTTI VTable: 0x0093785C (3 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CSubclassWnd:
namespace lifted_layout {
struct CSubclassWnd_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x00458DF0, 0x00458FE0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x00458DF0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x00458DF0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x00458F00)
    static constexpr ptrdiff_t kOffset_hwnd = 0x1C; // void* (evidence: 0x00458DF0, 0x00458F00, 0x00458FE0)
    //   alt +0x1C: HWND field_0x1c (evidence: 0x00458DF0)
    static constexpr ptrdiff_t kOffset_ownerHwnd = 0x20; // HWND (evidence: 0x00458DF0)
};
} // namespace lifted_layout
