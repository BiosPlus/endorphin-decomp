#pragma once

// Recovered class layout header (include/translated/)
// Class: RbTreeNode

#include "lift_compat.h"

// Recovered field layout for RbTreeNode:
namespace lifted_layout {
struct RbTreeNode_Fields {
    static constexpr ptrdiff_t kOffset_left = 0x0; // uint32_t (evidence: 0x004ADA80)
    static constexpr ptrdiff_t kOffset_parent = 0x4; // uint32_t (evidence: 0x004ADA80)
    static constexpr ptrdiff_t kOffset_right = 0x8; // uint32_t (evidence: 0x004ADA80)
    static constexpr ptrdiff_t kOffset_value = 0xC; // char[0x2C] (evidence: 0x004ADA80)
    static constexpr ptrdiff_t kOffset_color = 0x38; // uint8_t (evidence: 0x004ADA80)
    static constexpr ptrdiff_t kOffset_isNil = 0x39; // uint8_t (evidence: 0x004ADA80)
};
} // namespace lifted_layout
