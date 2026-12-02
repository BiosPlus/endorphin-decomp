#pragma once

// Recovered class layout header (include/translated/)
// Class: Quat

#include "lift_compat.h"

// Recovered field layout for Quat:
namespace lifted_layout {
struct Quat_Fields {
    static constexpr ptrdiff_t kOffset_w = 0x0; // float (evidence: 0x00575350, 0x00693C30, 0x007CAF70, 0x007D52F0)
    //   alt +0x0: double x (evidence: 0x006E0940)
    static constexpr ptrdiff_t kOffset_x = 0x4; // float (evidence: 0x00575350, 0x00693C30, 0x007CAF70, 0x007D52F0)
    static constexpr ptrdiff_t kOffset_y = 0x8; // float (evidence: 0x00575350, 0x00693C30, 0x006E0940, 0x007CAF70, 0x007D52F0)
    static constexpr ptrdiff_t kOffset_z = 0xC; // float (evidence: 0x00575350, 0x00693C30, 0x007CAF70, 0x007D52F0)
    static constexpr ptrdiff_t kOffset_z_0x10 = 0x10; // double (evidence: 0x006E0940)
    static constexpr ptrdiff_t kOffset_w_0x18 = 0x18; // double (evidence: 0x006E0940)
};
} // namespace lifted_layout
