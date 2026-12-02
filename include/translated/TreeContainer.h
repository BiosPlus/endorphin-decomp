#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeContainer

#include "lift_compat.h"

// Recovered field layout for TreeContainer:
namespace lifted_layout {
struct TreeContainer_Fields {
    static constexpr ptrdiff_t kOffset_headNode = 0x4; // void* (evidence: 0x00596A70)
    //   alt +0x4: void* myhead (evidence: 0x0059FDE0)
    //   alt +0x4: void* head (evidence: 0x004C4650)
    static constexpr ptrdiff_t kOffset_tree_proxy = 0x8; // void* (evidence: 0x0052EB20)
    static constexpr ptrdiff_t kOffset_tree_head = 0xC; // void* (evidence: 0x0052EB20)
    //   alt +0xC: uint32_t value (evidence: 0x004C4650)
};
} // namespace lifted_layout
