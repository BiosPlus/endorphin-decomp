#pragma once

// Recovered class layout header (include/translated/)
// Class: Constraint
// RTTI Bases: TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150)
// RTTI VTable: 0x009761BC (81 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Constraint:
namespace lifted_layout {
struct Constraint_Fields {
    static constexpr ptrdiff_t kOffset_jacobian = 0x0; // float* (evidence: 0x007CE160)
    //   alt +0x0: void* rowTable (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_jacobianOffset = 0x4; // int32_t (evidence: 0x007CE160)
    //   alt +0x4: int32_t rowBase (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_rhs = 0x1C; // float* (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_rhsOffset = 0x20; // int32_t (evidence: 0x007CE160)
    static constexpr ptrdiff_t kOffset_errorRhs = 0x28; // float* (evidence: 0x007CE060, 0x007CE160)
    //   alt +0x28: float* rhsTable (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_errorRhsOffset = 0x2C; // int32_t (evidence: 0x007CE160)
    //   alt +0x2C: int32_t rhsIndex (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_lowerLimit = 0x34; // float* (evidence: 0x007CE160)
    //   alt +0x34: float* loTable (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_lowerLimitOffset = 0x38; // int32_t (evidence: 0x007CE160)
    //   alt +0x38: int32_t loIndex (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_upperLimit = 0x40; // float* (evidence: 0x007CE160)
    //   alt +0x40: float* hiTable (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_upperLimitOffset = 0x44; // int32_t (evidence: 0x007CE160)
    //   alt +0x44: int32_t hiIndex (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // float (evidence: 0x007CE060)
    static constexpr ptrdiff_t kOffset_bodyPairTable = 0x58; // int32_t* (evidence: 0x007CE060, 0x007CF820)
    static constexpr ptrdiff_t kOffset_bodyPairIndex = 0x5C; // int32_t (evidence: 0x007CF820)
};
} // namespace lifted_layout
