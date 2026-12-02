#pragma once

// Recovered class layout header (include/translated/)
// Class: Control

#include "lift_compat.h"

// Recovered field layout for Control:
namespace lifted_layout {
struct Control_Fields {
    static constexpr ptrdiff_t kOffset_hWnd = 0x20; // HWND (evidence: 0x00404770, 0x006ACC60)
    //   alt +0x20: void* hwnd (evidence: 0x006B5200)
    //   alt +0x20: uint32_t hwnd (evidence: 0x006A8140, 0x006A8160)
    static constexpr ptrdiff_t kOffset_firstItem = 0x58; // void* (evidence: 0x006ACC60)
    static constexpr ptrdiff_t kOffset_lastItem = 0x5C; // void* (evidence: 0x006ACC60)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint32_t (evidence: 0x00404770)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint32_t (evidence: 0x00404770)
    static constexpr ptrdiff_t kOffset_currentItem = 0x68; // void* (evidence: 0x006ACC60)
    //   alt +0x68: void* subObject (evidence: 0x006B5200)
    static constexpr ptrdiff_t kOffset_flagA = 0xDC; // uint8_t (evidence: 0x006B5200)
    static constexpr ptrdiff_t kOffset_flagB = 0xDD; // uint8_t (evidence: 0x006B5200)
    static constexpr ptrdiff_t kOffset_itemHeight = 0xE8; // int32_t (evidence: 0x006ACC60)
    static constexpr ptrdiff_t kOffset_field_0xec = 0xEC; // void* (evidence: 0x0044A630)
    static constexpr ptrdiff_t kOffset_scrollBar_1 = 0x108; // uint8_t (evidence: 0x006ACC60)
    static constexpr ptrdiff_t kOffset_hScrollBar = 0x128; // HWND (evidence: 0x006ACC60)
};
} // namespace lifted_layout
