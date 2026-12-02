#pragma once

// Recovered class layout header (include/translated/)
// Class: BlendTransformNode

#include "lift_compat.h"

// Recovered field layout for BlendTransformNode:
namespace lifted_layout {
struct BlendTransformNode_Fields {
    static constexpr ptrdiff_t kOffset_baseNode = 0x234; // void* (evidence: 0x005E1090)
    static constexpr ptrdiff_t kOffset_weightPtr = 0x294; // float* (evidence: 0x005E1090)
    static constexpr ptrdiff_t kOffset_postTransform = 0x298; // void* (evidence: 0x005E1090)
    static constexpr ptrdiff_t kOffset_axisAngleHist1 = 0x29C; // float[10] (evidence: 0x005E1090)
    static constexpr ptrdiff_t kOffset_axisAngleHist2 = 0x2C4; // float[10] (evidence: 0x005E1090)
};
} // namespace lifted_layout
