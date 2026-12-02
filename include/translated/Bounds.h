#pragma once

// Recovered class layout header (include/translated/)
// Class: Bounds

#include "lift_compat.h"

// Recovered field layout for Bounds:
namespace lifted_layout {
struct Bounds_Fields {
    static constexpr ptrdiff_t kOffset_min = 0x8; // float[3] (evidence: 0x007CA8E0, 0x007CB9E0)
    //   alt +0x8: float minX (evidence: 0x007EFB70)
    static constexpr ptrdiff_t kOffset_minY = 0xC; // float (evidence: 0x007EFB70)
    static constexpr ptrdiff_t kOffset_minZ = 0x10; // float (evidence: 0x007EFB70)
    static constexpr ptrdiff_t kOffset_max = 0x14; // float[3] (evidence: 0x007CA8E0, 0x007CB9E0)
    //   alt +0x14: float maxX (evidence: 0x007EFB70)
    static constexpr ptrdiff_t kOffset_maxY = 0x18; // float (evidence: 0x007EFB70)
    static constexpr ptrdiff_t kOffset_maxZ = 0x1C; // float (evidence: 0x007EFB70)
};
} // namespace lifted_layout
