#pragma once

// Recovered class layout header (include/translated/)
// Class: JointSolver

#include "lift_compat.h"

// Recovered field layout for JointSolver:
namespace lifted_layout {
struct JointSolver_Fields {
    static constexpr ptrdiff_t kOffset_jacobianRows = 0x0; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_jacobianRowBase = 0x4; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_cfmArray = 0x10; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_cfmBase = 0x14; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_targetVelArray = 0x1C; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_targetVelBase = 0x20; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_rhsArray = 0x28; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_rhsBase = 0x2C; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_loArray = 0x34; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_loBase = 0x38; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hiArray = 0x40; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hiBase = 0x44; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_erpArray = 0x4C; // float* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_erpBase = 0x50; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_bodyPairArray = 0x58; // int32_t* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_bodyPairIndex = 0x5C; // int32_t (evidence: 0x007CFF30)
};
} // namespace lifted_layout
