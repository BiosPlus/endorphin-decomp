#pragma once

// Recovered class layout header (include/translated/)
// Class: HitResult

#include "lift_compat.h"

// Recovered field layout for HitResult:
namespace lifted_layout {
struct HitResult_Fields {
    static constexpr ptrdiff_t kOffset_position = 0x4; // float[3] (evidence: 0x007E8A00)
    //   alt +0x4: float[3] hitPos (evidence: 0x007EF910)
    static constexpr ptrdiff_t kOffset_hitNormal = 0x10; // float[3] (evidence: 0x007EF910)
    //   alt +0x10: float[3] normal (evidence: 0x007E8A00)
    static constexpr ptrdiff_t kOffset_distance = 0x1C; // float (evidence: 0x007E8A00)
    //   alt +0x1C: float hitDist (evidence: 0x007EF910)
};
} // namespace lifted_layout
