#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeListView

#include "lift_compat.h"

// Recovered field layout for TreeListView:
namespace lifted_layout {
struct TreeListView_Fields {
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // HWND (evidence: 0x006A9190, 0x006AA2E0, 0x006ABE30)
    //   alt +0x20: HWND hwndScroll (evidence: 0x006AC990)
    //   alt +0x20: HWND m_hWnd (evidence: 0x006AA590)
    static constexpr ptrdiff_t kOffset_firstVisibleItem = 0x54; // void* (evidence: 0x006AA2E0, 0x006ABE30)
    //   alt +0x54: void* selectedItem (evidence: 0x006AC990)
    static constexpr ptrdiff_t kOffset_firstItem = 0x58; // uint32_t (evidence: 0x006AA2E0)
    static constexpr ptrdiff_t kOffset_rootItem = 0x5C; // void* (evidence: 0x006A7E00, 0x006ABE30)
    static constexpr ptrdiff_t kOffset_selectedItem = 0x68; // uint32_t (evidence: 0x006AA2E0, 0x006AA500, 0x006AA590)
    static constexpr ptrdiff_t kOffset_rowHeight = 0xE8; // int32_t (evidence: 0x006AA2E0, 0x006AA500, 0x006AA590)
    //   alt +0xE8: int32_t itemHeight (evidence: 0x006AC990)
    static constexpr ptrdiff_t kOffset_field_0xf6 = 0xF6; // std::uint8_t (evidence: 0x006A9190)
    static constexpr ptrdiff_t kOffset_field_0xf8 = 0xF8; // std::int32_t (evidence: 0x006A9190)
    static constexpr ptrdiff_t kOffset_field_0xfc = 0xFC; // std::uint8_t (evidence: 0x006A9190)
    static constexpr ptrdiff_t kOffset_field_0x100 = 0x100; // uint32_t (evidence: 0x006AA2E0)
    static constexpr ptrdiff_t kOffset_scrollTarget = 0x108; // uint8_t[1] (evidence: 0x006AA2E0)
    //   alt +0x108: std::uint8_t child_0x108 (evidence: 0x006A9190)
    //   alt +0x108: uint8_t scrollBar (evidence: 0x006AA590)
    static constexpr ptrdiff_t kOffset_scrollBarHwnd = 0x128; // HWND (evidence: 0x006A9190, 0x006AA590)
    //   alt +0x128: HWND scrollHwnd (evidence: 0x006AA2E0)
};
} // namespace lifted_layout
