#pragma once

// Recovered class layout header (include/translated/)
// Class: Deflate

#include "lift_compat.h"

// Recovered field layout for Deflate:
namespace lifted_layout {
struct Deflate_Fields {
    static constexpr ptrdiff_t kOffset_pending_buf = 0x8; // uint8_t* (evidence: 0x007C4840, 0x007C4A90)
    static constexpr ptrdiff_t kOffset_pending = 0x14; // uint32_t (evidence: 0x007C4840, 0x007C4A90)
    static constexpr ptrdiff_t kOffset_dyn_ltree = 0x8C; // uint8_t[] (evidence: 0x007C4840)
    static constexpr ptrdiff_t kOffset_dyn_dtree = 0x980; // uint8_t[] (evidence: 0x007C4840)
    static constexpr ptrdiff_t kOffset_bl_tree = 0xA74; // uint16_t[573][2] (evidence: 0x007C4A90)
    static constexpr ptrdiff_t kOffset_bl_tree_len = 0xA76; // uint16_t[] (evidence: 0x007C4840)
    static constexpr ptrdiff_t kOffset_bi_buf = 0x16B0; // uint16_t (evidence: 0x007C4840, 0x007C4A90)
    static constexpr ptrdiff_t kOffset_bi_valid = 0x16B4; // int32_t (evidence: 0x007C4840, 0x007C4A90)
};
} // namespace lifted_layout
