#pragma once

// Recovered class layout header (include/translated/)
// Class: HullNode

#include "lift_compat.h"

// Recovered field layout for HullNode:
namespace lifted_layout {
struct HullNode_Fields {
    static constexpr ptrdiff_t kOffset_point = 0x0; // float* (evidence: 0x007F6880, 0x007F6AB0)
    static constexpr ptrdiff_t kOffset_weight = 0x4; // float (evidence: 0x007F6880, 0x007F6AB0)
    static constexpr ptrdiff_t kOffset_next = 0x8; // HullNode* (evidence: 0x007F6880, 0x007F6AB0)
    static constexpr ptrdiff_t kOffset_prev = 0xC; // HullNode* (evidence: 0x007F6880, 0x007F6AB0)
};
} // namespace lifted_layout
