#pragma once

// Recovered class layout header (include/translated/)
// Class: Chunk3DS

#include "lift_compat.h"

// Recovered field layout for Chunk3DS:
namespace lifted_layout {
struct Chunk3DS_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint32_t (evidence: 0x007A2580, 0x007A9880, 0x007AC8D0, 0x007B2D20)
    //   alt +0x0: uint32_t chunkId (evidence: 0x007B93E0, 0x007B94E0)
    //   alt +0x0: uint32_t id (evidence: 0x007B3380)
    static constexpr ptrdiff_t kOffset_size = 0x4; // uint32_t (evidence: 0x007B2D20, 0x007B3380)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x007B2D20)
    static constexpr ptrdiff_t kOffset_data = 0xC; // void* (evidence: 0x007B2CD0, 0x007B3380)
    //   alt +0xC: uint32_t payload (evidence: 0x007B2D20)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x007B2CD0)
    static constexpr ptrdiff_t kOffset_childChunk = 0x14; // void* (evidence: 0x007B2CD0, 0x007B2D20)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint8_t (evidence: 0x007B2D20)
    static constexpr ptrdiff_t kOffset_freeAfterWrite = 0x19; // uint8_t (evidence: 0x007AA410, 0x007B2D20)
};
} // namespace lifted_layout
