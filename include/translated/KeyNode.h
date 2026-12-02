#pragma once

// Recovered class layout header (include/translated/)
// Class: KeyNode

#include "lift_compat.h"

// Recovered field layout for KeyNode:
namespace lifted_layout {
struct KeyNode_Fields {
    static constexpr ptrdiff_t kOffset_key = 0x0; // int32_t (evidence: 0x0085D190)
    static constexpr ptrdiff_t kOffset_stream = 0x4; // void* (evidence: 0x0080BDC0)
    static constexpr ptrdiff_t kOffset_offset = 0x8; // uint32_t (evidence: 0x0080BDC0)
    static constexpr ptrdiff_t kOffset_length = 0xC; // uint32_t (evidence: 0x0080BDC0)
    static constexpr ptrdiff_t kOffset_firstChild = 0x14; // void* (evidence: 0x0085D190)
    static constexpr ptrdiff_t kOffset_nextSibling = 0x18; // void* (evidence: 0x0085D190)
};
} // namespace lifted_layout
