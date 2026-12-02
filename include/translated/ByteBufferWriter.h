#pragma once

// Recovered class layout header (include/translated/)
// Class: ByteBufferWriter

#include "lift_compat.h"

// Recovered field layout for ByteBufferWriter:
namespace lifted_layout {
struct ByteBufferWriter_Fields {
    static constexpr ptrdiff_t kOffset_buffer = 0x8; // uint8_t* (evidence: 0x007C3CB0, 0x007C54F0, 0x007C5570)
    static constexpr ptrdiff_t kOffset_position = 0x14; // uint32_t (evidence: 0x007C3CB0)
    //   alt +0x14: int32_t writePos (evidence: 0x007C54F0)
    //   alt +0x14: uint32_t cursor (evidence: 0x007C5570)
    static constexpr ptrdiff_t kOffset_state = 0x16AC; // uint32_t (evidence: 0x007C5570)
    static constexpr ptrdiff_t kOffset_bitBuffer = 0x16B0; // uint16_t (evidence: 0x007C3CB0)
    //   alt +0x16B0: uint8_t pendingByte0 (evidence: 0x007C54F0)
    static constexpr ptrdiff_t kOffset_pendingByte1 = 0x16B1; // uint8_t (evidence: 0x007C54F0)
    static constexpr ptrdiff_t kOffset_pendingCount = 0x16B4; // int32_t (evidence: 0x007C54F0)
    //   alt +0x16B4: int32_t bitCount (evidence: 0x007C3CB0)
};
} // namespace lifted_layout
