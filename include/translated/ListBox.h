#pragma once

// Recovered class layout header (include/translated/)
// Class: ListBox
// RTTI Bases: CListBox (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0)
// RTTI VTable: 0x0092F51C (86 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ListBox:
namespace lifted_layout {
struct ListBox_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // unknown (evidence: 0x0042EA40, 0x00535610, 0x00545B80, 0x0055BBD0, 0x005FF1C0)
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // HWND (evidence: 0x0042ED30, 0x0042EF30, 0x0042F050, 0x0042F0B0)
    static constexpr ptrdiff_t kOffset_selectedIndices = 0x54; // void* (evidence: 0x0042F050)
    //   alt +0x54: uint32_t vec_proxy (evidence: 0x0042ECC0)
    static constexpr ptrdiff_t kOffset_vec_begin = 0x58; // uint32_t* (evidence: 0x0042ECC0)
    static constexpr ptrdiff_t kOffset_vec_end = 0x5C; // uint32_t* (evidence: 0x0042ECC0)
    static constexpr ptrdiff_t kOffset_selection_list = 0x84; // void* (evidence: 0x0040C510)
    //   alt +0x84: uint8_t listBox[0x20] (evidence: 0x0040C5E0)
    static constexpr ptrdiff_t kOffset_hwnd_0xA4 = 0xA4; // HWND (evidence: 0x0040C490, 0x0040C510, 0x0040C5E0, 0x0040E420)
    static constexpr ptrdiff_t kOffset_basePath = 0x298; // std::string (evidence: 0x0040DAE0)
    //   alt +0x298: std::string dir_path (evidence: 0x0040E420)
};
} // namespace lifted_layout
