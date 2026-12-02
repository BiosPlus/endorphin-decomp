#pragma once

// Recovered class layout header (include/translated/)
// Class: Chunk

#include "lift_compat.h"

// Recovered field layout for Chunk:
namespace lifted_layout {
struct Chunk_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint32_t (evidence: 0x007A9E90, 0x007B6210, 0x007B82E0)
    //   alt +0x0: uint32_t typeId (evidence: 0x007B52A0)
    //   alt +0x0: uint32_t id (evidence: 0x007B7130)
    static constexpr ptrdiff_t kOffset_size = 0x4; // uint32_t (evidence: 0x007A9CE0, 0x007A9E90, 0x007B52A0, 0x007B6210, 0x007B82E0)
    static constexpr ptrdiff_t kOffset_offset = 0x8; // uint32_t (evidence: 0x007A9CE0, 0x007A9E90)
    static constexpr ptrdiff_t kOffset_data = 0xC; // void* (evidence: 0x007B52A0, 0x007B6210, 0x007B7130)
    static constexpr ptrdiff_t kOffset_next = 0x10; // uint32_t (evidence: 0x007B8E60)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint8_t (evidence: 0x007A9CE0, 0x007A9E90)
    static constexpr ptrdiff_t kOffset_field_0x19 = 0x19; // uint8_t (evidence: 0x007B52A0)
};
} // namespace lifted_layout
