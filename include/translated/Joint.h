#pragma once

// Recovered class layout header (include/translated/)
// Class: Joint

#include "lift_compat.h"

// Recovered field layout for Joint:
namespace lifted_layout {
struct Joint_Fields {
    static constexpr ptrdiff_t kOffset_bodyA = 0x94; // void* (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_bodyB = 0x98; // void* (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_bodyIndex0 = 0xB4; // int32_t (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_bodyIndex1 = 0xB8; // int32_t (evidence: 0x007CF820, 0x007D3490)
    static constexpr ptrdiff_t kOffset_localFrameA = 0xBC; // float[16] (evidence: 0x007D3490)
    //   alt +0xBC: float[16] localMat0 (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_localFrameB = 0xFC; // float[16] (evidence: 0x007D3490)
    //   alt +0xFC: float[16] localMat1 (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_anchor0 = 0x13C; // float[3] (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_anchor1 = 0x148; // float[3] (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_limitParams = 0x160; // void (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_hasAngularLimit = 0x164; // int32_t (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_field_0x170 = 0x170; // float (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_angle = 0x174; // float (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_angularVel = 0x188; // float (evidence: 0x007CF820)
    static constexpr ptrdiff_t kOffset_flags_0x1a0 = 0x1A0; // uint32_t (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_flags_0x1a4 = 0x1A4; // uint32_t (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_limitMaxDist = 0x1A8; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_field_0x1ac = 0x1AC; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_field_0x1b0 = 0x1B0; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_field_0x1b4 = 0x1B4; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_flags_0x1b8 = 0x1B8; // uint32_t (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_limitMinDist = 0x1BC; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_field_0x1c8 = 0x1C8; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_field_0x1d4 = 0x1D4; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_field_0x1d8 = 0x1D8; // float (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_flags_0x1e4 = 0x1E4; // uint8_t (evidence: 0x007D3490)
    static constexpr ptrdiff_t kOffset_flags_0x1f4 = 0x1F4; // uint32_t (evidence: 0x007D3490)
};
} // namespace lifted_layout
