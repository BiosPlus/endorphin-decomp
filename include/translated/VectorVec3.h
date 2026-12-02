#pragma once

// Recovered class layout header (include/translated/)
// Class: VectorVec3

#include "lift_compat.h"

// Recovered field layout for VectorVec3:
namespace lifted_layout {
struct VectorVec3_Fields {
    static constexpr ptrdiff_t kOffset_begin = 0x4; // uint8_t* (evidence: 0x00539F00, 0x00539FB0, 0x0053E570)
    //   alt +0x4: Vec3* _Myfirst (evidence: 0x00539B50)
    static constexpr ptrdiff_t kOffset_end = 0x8; // uint8_t* (evidence: 0x00539F00, 0x00539FB0, 0x0053E570)
    //   alt +0x8: Vec3* _Mylast (evidence: 0x00539B50)
    static constexpr ptrdiff_t kOffset_Myend = 0xC; // Vec3* (evidence: 0x00539B50)
    //   alt +0xC: uint8_t* cap (evidence: 0x00539FB0)
};
} // namespace lifted_layout
