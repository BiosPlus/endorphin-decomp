#pragma once

// Recovered class layout header (include/translated/)
// Class: LimitParams

#include "lift_compat.h"

// Recovered field layout for LimitParams:
namespace lifted_layout {
struct LimitParams_Fields {
    static constexpr ptrdiff_t kOffset_threshold = 0x10; // float (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_upperValue = 0x14; // float (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_lowerValue = 0x18; // float (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_hasLimit = 0x1C; // int32_t (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_hasMotor = 0x50; // int32_t (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_motorTarget = 0x54; // float (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_maxImpulse = 0x58; // float (evidence: 0x007CE160)
};
} // namespace lifted_layout
