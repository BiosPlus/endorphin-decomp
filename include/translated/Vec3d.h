#pragma once

// Recovered class layout header (include/translated/)
// Class: Vec3d

#include "lift_compat.h"

// Recovered field layout for Vec3d:
namespace lifted_layout {
struct Vec3d_Fields {
    static constexpr ptrdiff_t kOffset_x = 0x0; // double (evidence: 0x006C3EE0, 0x006C4440, 0x006D2700, 0x006D2940, 0x006D29A0, 0x00741450, 0x0076AD20)
    static constexpr ptrdiff_t kOffset_y = 0x8; // double (evidence: 0x006C3EE0, 0x006C4440, 0x006D2700, 0x006D2940, 0x006D29A0, 0x00741450)
    //   alt +0x8: double neg_z (evidence: 0x0076AD20)
    static constexpr ptrdiff_t kOffset_z = 0x10; // double (evidence: 0x006C3EE0, 0x006C4440, 0x006D2700, 0x006D2940, 0x006D29A0, 0x00741450)
    //   alt +0x10: double y (evidence: 0x0076AD20)
};
} // namespace lifted_layout
