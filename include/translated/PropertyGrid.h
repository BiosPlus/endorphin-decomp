#pragma once

// Recovered class layout header (include/translated/)
// Class: PropertyGrid

#include "lift_compat.h"

// Recovered field layout for PropertyGrid:
namespace lifted_layout {
struct PropertyGrid_Fields {
    static constexpr ptrdiff_t kOffset_transformRef = 0x14; // uint32_t (evidence: 0x006AF3E0)
    static constexpr ptrdiff_t kOffset_m_hWnd = 0x20; // HWND (evidence: 0x00407830, 0x006AB710, 0x006AC410, 0x006AC660)
    //   alt +0x20: void* hWnd (evidence: 0x006AB800)
    //   alt +0x20: void* hwnd (evidence: 0x006AB4F0)
    static constexpr ptrdiff_t kOffset_m_selectedItem = 0x54; // void* (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_field_0xdc = 0xDC; // uint8_t (evidence: 0x006AB800)
    static constexpr ptrdiff_t kOffset_field_0xe4 = 0xE4; // int32_t (evidence: 0x006AB4F0, 0x006AB800)
    static constexpr ptrdiff_t kOffset_field_0xe8 = 0xE8; // int16_t (evidence: 0x006AB800)
    static constexpr ptrdiff_t kOffset_field_0xec = 0xEC; // int32_t (evidence: 0x006AB4F0, 0x006AB800)
    static constexpr ptrdiff_t kOffset_m_bDraggingSplitter = 0xF4; // uint8_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_field_0xf5 = 0xF5; // uint8_t (evidence: 0x006AB4F0)
    static constexpr ptrdiff_t kOffset_field_0xf6 = 0xF6; // uint8_t (evidence: 0x006AB4F0)
    static constexpr ptrdiff_t kOffset_field_0xf8 = 0xF8; // int32_t (evidence: 0x006AB4F0, 0x006AB800)
    static constexpr ptrdiff_t kOffset_field_0xfc = 0xFC; // uint8_t (evidence: 0x006AB800)
    static constexpr ptrdiff_t kOffset_field_0xFD = 0xFD; // uint8_t (evidence: 0x006AC410)
    static constexpr ptrdiff_t kOffset_field_0x100 = 0x100; // uint32_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_field_0x128 = 0x128; // void* (evidence: 0x006AB800)
    static constexpr ptrdiff_t kOffset_m_bDraggingBottom = 0x15C; // uint8_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_m_dragStartX = 0x160; // int32_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_m_dragStartY = 0x164; // int32_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // uint8_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_field_0x169 = 0x169; // uint8_t (evidence: 0x006AB800, 0x006AC410)
    static constexpr ptrdiff_t kOffset_m_pToolTip = 0x174; // void* (evidence: 0x006AB800, 0x006AC410, 0x006AC660)
};
} // namespace lifted_layout
