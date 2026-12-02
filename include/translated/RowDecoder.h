#pragma once

// Recovered class layout header (include/translated/)
// Class: RowDecoder

#include "lift_compat.h"

// Recovered field layout for RowDecoder:
namespace lifted_layout {
struct RowDecoder_Fields {
    static constexpr ptrdiff_t kOffset_flags = 0xC; // uint8_t (evidence: 0x007BF570)
    static constexpr ptrdiff_t kOffset_bitsPerSample = 0x40; // uint16_t (evidence: 0x007BF570)
    static constexpr ptrdiff_t kOffset_callback_0x1a0 = 0x1A0; // uint32_t (evidence: 0x007BF570)
    static constexpr ptrdiff_t kOffset_callback_0x1a8 = 0x1A8; // uint32_t (evidence: 0x007BF570)
    static constexpr ptrdiff_t kOffset_callback_0x1b0 = 0x1B0; // uint32_t (evidence: 0x007BF570)
    static constexpr ptrdiff_t kOffset_state = 0x1CC; // uint32_t (evidence: 0x007BF570)
    static constexpr ptrdiff_t kOffset_field_0x210 = 0x210; // uint32_t (evidence: 0x007BF570)
};
} // namespace lifted_layout
