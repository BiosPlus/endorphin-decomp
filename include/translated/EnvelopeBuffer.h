#pragma once

// Recovered class layout header (include/translated/)
// Class: EnvelopeBuffer

#include "lift_compat.h"

// Recovered field layout for EnvelopeBuffer:
namespace lifted_layout {
struct EnvelopeBuffer_Fields {
    static constexpr ptrdiff_t kOffset_primaryRing = 0x60; // uint8_t[0x14] (evidence: 0x0063D5D0)
    //   alt +0x60: uint8_t[20] ring_buffer (evidence: 0x0063CFD0)
    static constexpr ptrdiff_t kOffset_primaryRingIndex = 0x70; // uint32_t (evidence: 0x0063D5D0)
    static constexpr ptrdiff_t kOffset_sample_count = 0x74; // uint32_t (evidence: 0x0063CFD0)
    //   alt +0x74: uint32_t size (evidence: 0x0063D5D0)
    static constexpr ptrdiff_t kOffset_secondaryRing = 0x78; // uint8_t[0x14] (evidence: 0x0063D5D0)
    static constexpr ptrdiff_t kOffset_secondaryRingIndex = 0x88; // uint32_t (evidence: 0x0063D5D0)
    static constexpr ptrdiff_t kOffset_shape_name = 0x8C; // uint8_t[28] (evidence: 0x0063CFD0)
    //   alt +0x8C: uint8_t[0x1C] shapeName (evidence: 0x0063D5D0)
    static constexpr ptrdiff_t kOffset_amplitude = 0xB0; // float (evidence: 0x0063CFD0)
};
} // namespace lifted_layout
