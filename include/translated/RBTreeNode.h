#pragma once

// Recovered class layout header (include/translated/)
// Class: RBTreeNode

#include "lift_compat.h"

// Recovered field layout for RBTreeNode:
namespace lifted_layout {
struct RBTreeNode_Fields {
    static constexpr ptrdiff_t kOffset_left = 0x0; // void* (evidence: 0x00492F00, 0x004935F0, 0x00622B40, 0x00668780)
    static constexpr ptrdiff_t kOffset_parent = 0x4; // void* (evidence: 0x00492F00, 0x004935F0, 0x00622B40, 0x00668780)
    static constexpr ptrdiff_t kOffset_right = 0x8; // void* (evidence: 0x00492F00, 0x004935F0, 0x00622B40, 0x00668780)
    static constexpr ptrdiff_t kOffset_key = 0xC; // std::string (evidence: 0x00668780)
    //   alt +0xC: uint32_t key0 (evidence: 0x00622B40)
    static constexpr ptrdiff_t kOffset_key1 = 0x10; // uint32_t (evidence: 0x00622B40)
    static constexpr ptrdiff_t kOffset_isNil = 0x19; // uint8_t (evidence: 0x00622B40)
    static constexpr ptrdiff_t kOffset_color = 0x20; // uint8_t (evidence: 0x00492F00)
    static constexpr ptrdiff_t kOffset_is_nil = 0x21; // uint8_t (evidence: 0x00492F00)
    static constexpr ptrdiff_t kOffset_isNil_0x39 = 0x39; // uint8_t (evidence: 0x00668780)
};
} // namespace lifted_layout
