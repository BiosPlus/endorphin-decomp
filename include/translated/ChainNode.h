#pragma once

// Recovered class layout header (include/translated/)
// Class: ChainNode

#include "lift_compat.h"

// Recovered field layout for ChainNode:
namespace lifted_layout {
struct ChainNode_Fields {
    static constexpr ptrdiff_t kOffset_next = 0x0; // ChainNode* (evidence: 0x005AE480, 0x00641760)
    static constexpr ptrdiff_t kOffset_child = 0x8; // ChainNode* (evidence: 0x005AE480, 0x00641760)
    static constexpr ptrdiff_t kOffset_name = 0xC; // std::string (evidence: 0x005AE480)
    static constexpr ptrdiff_t kOffset_str = 0x10; // std::string (evidence: 0x00641760)
    static constexpr ptrdiff_t kOffset_done = 0x2D; // u8 (evidence: 0x005AE480, 0x00641760)
};
} // namespace lifted_layout
