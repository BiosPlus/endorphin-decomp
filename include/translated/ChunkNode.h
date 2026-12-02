#pragma once

// Recovered class layout header (include/translated/)
// Class: ChunkNode

#include "lift_compat.h"

// Recovered field layout for ChunkNode:
namespace lifted_layout {
struct ChunkNode_Fields {
    static constexpr ptrdiff_t kOffset_chunkId = 0x0; // uint32_t (evidence: 0x007B2F70, 0x007B8C10)
    //   alt +0x0: uint32_t tag (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x007B2F70)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x007B2F70)
    static constexpr ptrdiff_t kOffset_payload = 0xC; // void* (evidence: 0x007B2F70)
    static constexpr ptrdiff_t kOffset_next_sibling = 0x10; // void* (evidence: 0x007B2F70)
    //   alt +0x10: void* nextSibling (evidence: 0x007A6A50)
    //   alt +0x10: uint32_t nextSibling (evidence: 0x007B8C10, 0x007B9070)
    static constexpr ptrdiff_t kOffset_first_child = 0x14; // void* (evidence: 0x007B2F70)
    //   alt +0x14: void* firstChild (evidence: 0x007A6A50)
    //   alt +0x14: uint32_t firstChild (evidence: 0x007B8C10, 0x007B9070)
    static constexpr ptrdiff_t kOffset_flags_0x18 = 0x18; // uint8_t (evidence: 0x007B2F70)
    static constexpr ptrdiff_t kOffset_flags_0x19 = 0x19; // uint8_t (evidence: 0x007B2F70)
};
} // namespace lifted_layout
