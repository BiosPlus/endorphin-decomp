#pragma once

// Recovered class layout header (include/translated/)
// Class: RingBuffer

#include "lift_compat.h"

// Recovered field layout for RingBuffer:
namespace lifted_layout {
struct RingBuffer_Fields {
    static constexpr ptrdiff_t kOffset_capacity = 0x1C; // uint32_t field_0x1c (log2 of (evidence: 0x007C1480)
    static constexpr ptrdiff_t kOffset_uninitialized = 0x20; // uint32_t field_0x20 (capacity in bytes; 0 means (evidence: 0x007C1480)
    static constexpr ptrdiff_t kOffset_capacity_0x24 = 0x24; // uint32_t field_0x24 (fill count, saturates at (evidence: 0x007C1480)
    static constexpr ptrdiff_t kOffset_index = 0x28; // uint32_t field_0x28 (write (evidence: 0x007C1480)
    static constexpr ptrdiff_t kOffset_pointer = 0x2C; // void* field_0x2c (buffer (evidence: 0x007C1480)
};
} // namespace lifted_layout
