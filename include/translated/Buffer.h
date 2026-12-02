#pragma once

// Recovered class layout header (include/translated/)
// Class: Buffer

#include "lift_compat.h"

// Recovered field layout for Buffer:
namespace lifted_layout {
struct Buffer_Fields {
    static constexpr ptrdiff_t kOffset_data = 0x0; // void* (evidence: 0x006F0120, 0x006F01A0, 0x006F0220, 0x006F08E0, ... (10 total))
    //   alt +0x0: uint32_t count (evidence: 0x007AA7F0, 0x007ABD00)
    static constexpr ptrdiff_t kOffset_size = 0x4; // uint32_t (evidence: 0x006F0120, 0x006F01A0, 0x006F0220, 0x006F08E0, ... (10 total))
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint8_t* (evidence: 0x006F0120, 0x006F01A0, 0x006F0220, 0x006F08E0, ... (10 total))
    static constexpr ptrdiff_t kOffset_capacity = 0xC; // uint32_t (evidence: 0x0086CDB0, 0x0086D110)
    static constexpr ptrdiff_t kOffset_items = 0x10; // void** (evidence: 0x007AA7F0, 0x007ABD00)
    //   alt +0x10: uint32_t extraSize (evidence: 0x0086CDB0)
    static constexpr ptrdiff_t kOffset_flags = 0x14; // uint32_t (evidence: 0x007C1F60, 0x007C8490, 0x007CAF70, 0x00859A90, 0x0086CDB0)
    static constexpr ptrdiff_t kOffset_refCount = 0x18; // uint32_t (evidence: 0x00859A90)
    static constexpr ptrdiff_t kOffset_allocator = 0x1C; // void* (evidence: 0x007D6260, 0x007DEC80)
};
} // namespace lifted_layout
