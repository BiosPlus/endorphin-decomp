#pragma once

// Recovered class layout header (include/translated/)
// Class: Chunk3ds

#include "lift_compat.h"

// Recovered field layout for Chunk3ds:
namespace lifted_layout {
struct Chunk3ds_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint32_t (evidence: 0x007AA030, 0x007AA190, 0x007B3CF0)
    static constexpr ptrdiff_t kOffset_size = 0x4; // uint32_t (evidence: 0x007AA030, 0x007AA190, 0x007B3CF0)
    static constexpr ptrdiff_t kOffset_position = 0x8; // uint32_t (evidence: 0x007B3CF0)
    static constexpr ptrdiff_t kOffset_data = 0xC; // void* (evidence: 0x007B27D0, 0x007B3CF0)
    static constexpr ptrdiff_t kOffset_nextSibling = 0x10; // void* (evidence: 0x007AA030)
    //   alt +0x10: uint32_t next (evidence: 0x007B27D0)
    static constexpr ptrdiff_t kOffset_firstChild = 0x14; // void* (evidence: 0x007AA030)
    //   alt +0x14: uint32_t children (evidence: 0x007B27D0)
    static constexpr ptrdiff_t kOffset_sourceStreamIdx = 0x18; // uint8_t (evidence: 0x007AA030, 0x007B70E8)
    //   alt +0x18: uint8_t fileIndex (evidence: 0x007B3CF0)
    //   alt +0x18: uint8_t flags (evidence: 0x007AA190)
    static constexpr ptrdiff_t kOffset_targetStreamIdx = 0x19; // uint8_t (evidence: 0x007AA030)
};
} // namespace lifted_layout
