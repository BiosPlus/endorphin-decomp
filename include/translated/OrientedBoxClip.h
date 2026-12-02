#pragma once

// Recovered class layout header (include/translated/)
// Class: OrientedBoxClip

#include "lift_compat.h"

// Recovered field layout for OrientedBoxClip:
namespace lifted_layout {
struct OrientedBoxClip_Fields {
    static constexpr ptrdiff_t kOffset_axisA = 0x0; // const float* (evidence: 0x007E52C0)
    static constexpr ptrdiff_t kOffset_axisB = 0x4; // const float* (evidence: 0x007E52C0)
    static constexpr ptrdiff_t kOffset_axisC = 0x8; // const float* (evidence: 0x007E52C0)
    static constexpr ptrdiff_t kOffset_frame = 0xC; // float* (evidence: 0x007E52C0)
    static constexpr ptrdiff_t kOffset_flags = 0x18; // uint8_t (evidence: 0x007E52C0)
};
} // namespace lifted_layout
