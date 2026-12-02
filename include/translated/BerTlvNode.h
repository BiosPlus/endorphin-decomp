#pragma once

// Recovered class layout header (include/translated/)
// Class: BerTlvNode

#include "lift_compat.h"

// Recovered field layout for BerTlvNode:
namespace lifted_layout {
struct BerTlvNode_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint8_t (evidence: 0x0085CE00)
    static constexpr ptrdiff_t kOffset_contentLength = 0x4; // uint32_t (evidence: 0x0085CE00)
    static constexpr ptrdiff_t kOffset_data = 0x8; // const uint8_t* (evidence: 0x0085CE00)
    static constexpr ptrdiff_t kOffset_firstChild = 0x14; // void* (evidence: 0x0085CE00)
    static constexpr ptrdiff_t kOffset_nextSibling = 0x18; // void* (evidence: 0x0085CE00)
};
} // namespace lifted_layout
