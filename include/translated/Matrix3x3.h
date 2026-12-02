#pragma once

// Recovered class layout header (include/translated/)
// Class: Matrix3x3

#include "lift_compat.h"

// Recovered field layout for Matrix3x3:
namespace lifted_layout {
struct Matrix3x3_Fields {
    static constexpr ptrdiff_t kOffset_m00 = 0x0; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x006C4220, 0x007C63B0)
    static constexpr ptrdiff_t kOffset_m01 = 0x4; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900)
    static constexpr ptrdiff_t kOffset_m01_0x8 = 0x8; // double (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x006C4220)
    //   alt +0x8: float m02 (evidence: 0x00694900)
    static constexpr ptrdiff_t kOffset_m10 = 0xC; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x007C63B0)
    static constexpr ptrdiff_t kOffset_m11 = 0x10; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x007C63B0)
    //   alt +0x10: double m02 (evidence: 0x006C4220)
    static constexpr ptrdiff_t kOffset_m12 = 0x14; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x007C63B0)
    static constexpr ptrdiff_t kOffset_m20 = 0x18; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x007C63B0)
    static constexpr ptrdiff_t kOffset_m21 = 0x1C; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x007C63B0)
    static constexpr ptrdiff_t kOffset_m22 = 0x20; // float (evidence: 0x00554260, 0x005542B0, 0x00554490, 0x00694900, 0x007C63B0)
    //   alt +0x20: double m10 (evidence: 0x006C4220)
    static constexpr ptrdiff_t kOffset_m11_0x28 = 0x28; // double (evidence: 0x006C4220)
    static constexpr ptrdiff_t kOffset_m12_0x30 = 0x30; // double (evidence: 0x006C4220)
    static constexpr ptrdiff_t kOffset_m20_0x40 = 0x40; // double (evidence: 0x006C4220)
    static constexpr ptrdiff_t kOffset_m21_0x48 = 0x48; // double (evidence: 0x006C4220)
    static constexpr ptrdiff_t kOffset_m22_0x50 = 0x50; // double (evidence: 0x006C4220)
};
} // namespace lifted_layout
