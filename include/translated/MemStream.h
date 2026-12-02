#pragma once

// Recovered class layout header (include/translated/)
// Class: MemStream

#include "lift_compat.h"

// Recovered field layout for MemStream:
namespace lifted_layout {
struct MemStream_Fields {
    static constexpr ptrdiff_t kOffset_buffer = 0x0; // uint8_t* (evidence: 0x0085B330)
    //   alt +0x0: uint8_t* data (or MemStream* indirect descriptor when flags & 0x4) (evidence: 0x0086D0A0)
    static constexpr ptrdiff_t kOffset_highWater = 0x4; // uint32_t (evidence: 0x0085B330)
    //   alt +0x4: uint32_t size (evidence: 0x0086D0A0)
    static constexpr ptrdiff_t kOffset_pos = 0x8; // uint32_t (evidence: 0x0085B330, 0x0086D0A0)
    static constexpr ptrdiff_t kOffset_capacity = 0xC; // uint32_t (evidence: 0x0085B330)
    static constexpr ptrdiff_t kOffset_growBy = 0x10; // uint32_t (evidence: 0x0085B330)
    static constexpr ptrdiff_t kOffset_flags = 0x14; // uint32_t (evidence: 0x0085B330, 0x0086D0A0)
};
} // namespace lifted_layout
