#pragma once

// Recovered class layout header (include/translated/)
// Class: Vec3

#include "lift_compat.h"

// Recovered field layout for Vec3:
namespace lifted_layout {
struct Vec3_Fields {
    static constexpr ptrdiff_t kOffset_x = 0x0; // float (evidence: 0x004C4D80, 0x004CF910, 0x00540D60, 0x00547820, ... (26 total))
    static constexpr ptrdiff_t kOffset_y = 0x4; // float (evidence: 0x004C4D80, 0x004CF910, 0x00540D60, 0x00547820, ... (24 total))
    static constexpr ptrdiff_t kOffset_z = 0x8; // float (evidence: 0x004C4D80, 0x004CF910, 0x00540D60, 0x00547820, ... (26 total))
    //   alt +0x8: double y (evidence: 0x006D2720)
    static constexpr ptrdiff_t kOffset_w = 0xC; // float (evidence: 0x00547820)
    static constexpr ptrdiff_t kOffset_z_0x10 = 0x10; // double (evidence: 0x006D2720, 0x007E80E0, 0x007EFE60)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x007E80E0, 0x007EFE60)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x007E80E0, 0x007EFE60)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // float (evidence: 0x007EFE60)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x007E80E0, 0x007EFE60)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x007E80E0, 0x007EFE60)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float (evidence: 0x007E80E0)
};
} // namespace lifted_layout
