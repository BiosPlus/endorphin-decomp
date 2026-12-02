#pragma once

// Recovered class layout header (include/translated/)
// Class: RBTree

#include "lift_compat.h"

// Recovered field layout for RBTree:
namespace lifted_layout {
struct RBTree_Fields {
    static constexpr ptrdiff_t kOffset_slot = 0x0; // std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT (evidence: 0x00475840)
    //   alt +0x0: void* root (evidence: 0x007D4970, 0x007D4B90)
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x0042C1D0, 0x00475E50, 0x00476150, 0x00492F00, ... (14 total))
    //   alt +0x4: void* head (sentinel node; head->parent is root, head->left is leftmost, head->right is rightmost) (evidence: 0x005EC610)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x0042C1D0, 0x00475E50, 0x00476150, 0x00492F00, ... (14 total))
    static constexpr ptrdiff_t kOffset_count = 0x18; // int32_t (evidence: 0x007D4970, 0x007D4B90)
    static constexpr ptrdiff_t kOffset_ext_00532900 = 0x1C; // <unknown> field_0x1C (copy-initialized by (evidence: 0x00475840)
    static constexpr ptrdiff_t kOffset_compare = 0x20; // int32_t(*)(void*,void*) (evidence: 0x007D4970)
};
} // namespace lifted_layout
