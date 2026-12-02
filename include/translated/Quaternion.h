#pragma once

// Recovered class layout header (include/translated/)
// Class: Quaternion

#include "lift_compat.h"

// Recovered field layout for Quaternion:
namespace lifted_layout {
struct Quaternion_Fields {
    static constexpr ptrdiff_t kOffset_x = 0x0; // float (evidence: 0x00693DB0, 0x006D2810, 0x007CD880, 0x007CD960)
    //   alt +0x0: float w (evidence: 0x00694330)
    static constexpr ptrdiff_t kOffset_y = 0x4; // float (evidence: 0x00693DB0, 0x007CD880, 0x007CD960)
    //   alt +0x4: float x (evidence: 0x00694330)
    static constexpr ptrdiff_t kOffset_z = 0x8; // float (evidence: 0x00693DB0, 0x006D2810, 0x007CD880, 0x007CD960)
    //   alt +0x8: float y (evidence: 0x00694330)
    static constexpr ptrdiff_t kOffset_w = 0xC; // float (evidence: 0x00693DB0, 0x007CD880, 0x007CD960)
    //   alt +0xC: float z (evidence: 0x00694330)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // double (evidence: 0x006D2810)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // double (evidence: 0x006D2810)
};
} // namespace lifted_layout
