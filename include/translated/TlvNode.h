#pragma once

// Recovered class layout header (include/translated/)
// Class: TlvNode

#include "lift_compat.h"

// Recovered field layout for TlvNode:
namespace lifted_layout {
struct TlvNode_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint32_t (evidence: 0x0085CF60, 0x0085D0C0)
    static constexpr ptrdiff_t kOffset_length = 0x4; // uint32_t (evidence: 0x0085CF60, 0x0085D0C0)
    static constexpr ptrdiff_t kOffset_payload = 0x8; // uint32_t (evidence: 0x0085CF60, 0x0085D0C0)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // uint32_t (evidence: 0x0085CF60, 0x0085D0C0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x0085CF60, 0x0085D0C0)
    static constexpr ptrdiff_t kOffset_child = 0x14; // void* (evidence: 0x0085CF60, 0x0085D0C0)
    static constexpr ptrdiff_t kOffset_next = 0x18; // uint32_t (evidence: 0x0085CF60, 0x0085D0C0)
};
} // namespace lifted_layout
