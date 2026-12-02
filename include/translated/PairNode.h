#pragma once

// Recovered class layout header (include/translated/)
// Class: PairNode

#include "lift_compat.h"

// Recovered field layout for PairNode:
namespace lifted_layout {
struct PairNode_Fields {
    static constexpr ptrdiff_t kOffset_next = 0x0; // void* (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_prev = 0x4; // void* (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_key = 0x8; // uint32_t (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_entry = 0xC; // void* (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_hash_next = 0x10; // void* (evidence: 0x007DCC90, 0x007DCDD0)
};
} // namespace lifted_layout
