#pragma once

// Recovered class layout header (include/translated/)
// Class: List

#include "lift_compat.h"

// Recovered field layout for List:
namespace lifted_layout {
struct List_Fields {
    static constexpr ptrdiff_t kOffset_count = 0x0; // int32_t (evidence: 0x0071F5E0)
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x0049E4E0, 0x004A0660, 0x004A1320, 0x004A13D0, 0x004A1450, 0x004A18F0, 0x004C46D0)
    static constexpr ptrdiff_t kOffset_size = 0x8; // int (evidence: 0x0049E4E0, 0x004A0660, 0x004A1320, 0x004A13D0, 0x004A1450, 0x004A18F0)
    static constexpr ptrdiff_t kOffset_head_0xC = 0xC; // void* (evidence: 0x007C8490, 0x007CAF70, 0x007CC930)
    static constexpr ptrdiff_t kOffset_items = 0x10; // void** (evidence: 0x0071F5E0)
    static constexpr ptrdiff_t kOffset_count_0x1C = 0x1C; // int32_t (evidence: 0x007C8490, 0x007CAF70, 0x007CC930)
};
} // namespace lifted_layout
