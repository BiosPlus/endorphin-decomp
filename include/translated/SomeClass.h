#pragma once

// Recovered class layout header (include/translated/)
// Class: SomeClass

#include "lift_compat.h"

// Recovered field layout for SomeClass:
namespace lifted_layout {
struct SomeClass_Fields {
    static constexpr ptrdiff_t kOffset_base_0x04 = 0x4; // uint8_t (evidence: 0x005A7120, 0x005B1BE0)
    static constexpr ptrdiff_t kOffset_str_0x08 = 0x8; // uint8_t (evidence: 0x005A7120)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x005B1BE0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x005B1BE0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x005B1BE0)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // float (evidence: 0x005B1BE0)
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // HWND (evidence: 0x006B0DE0, 0x006B5AE0)
    static constexpr ptrdiff_t kOffset_vtable = 0x24; // void* (evidence: 0x005A7120)
    static constexpr ptrdiff_t kOffset_tree_0x28 = 0x28; // uint8_t (evidence: 0x005A7120)
    static constexpr ptrdiff_t kOffset_tree_head = 0x2C; // void* (evidence: 0x005A7120)
    static constexpr ptrdiff_t kOffset_tree_size = 0x30; // uint32_t (evidence: 0x005A7120)
    static constexpr ptrdiff_t kOffset_str_0x34 = 0x34; // uint8_t (evidence: 0x005A7120)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // void* (evidence: 0x005B1BE0)
    static constexpr ptrdiff_t kOffset_selection = 0x54; // void* (evidence: 0x006B0DE0)
    static constexpr ptrdiff_t kOffset_cachedArg = 0x58; // u32 (evidence: 0x006B5AE0)
    //   alt +0x58: void* selectionResult (evidence: 0x006B0DE0)
    static constexpr ptrdiff_t kOffset_selectionResultField19C = 0x5C; // uint32_t (evidence: 0x006B0DE0)
    //   alt +0x5C: u8 field_0x5c (evidence: 0x006B5AE0)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // u8 (evidence: 0x006B5AE0)
    static constexpr ptrdiff_t kOffset_hwndAlt = 0x88; // HWND (evidence: 0x006B5AE0)
    static constexpr ptrdiff_t kOffset_enabled = 0xDC; // u8 (evidence: 0x006B5AE0)
    static constexpr ptrdiff_t kOffset_wholeText = 0xDD; // u8 (evidence: 0x006B5AE0)
};
} // namespace lifted_layout
