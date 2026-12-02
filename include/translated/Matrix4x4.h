#pragma once

// Recovered class layout header (include/translated/)
// Class: Matrix4x4

#include "lift_compat.h"

// Recovered field layout for Matrix4x4:
namespace lifted_layout {
struct Matrix4x4_Fields {
    static constexpr ptrdiff_t kOffset_m = 0x0; // float[16] (evidence: 0x004803F0, 0x004875A0, 0x00582A70, 0x0067E6C0, ... (8 total))
    //   alt +0x0: float m00 (evidence: 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m01 = 0x4; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m02 = 0x8; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, ... (8 total))
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // float (evidence: 0x004803F0)
    static constexpr ptrdiff_t kOffset_m10 = 0x10; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m11 = 0x14; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m12 = 0x18; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, ... (8 total))
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x004803F0)
    static constexpr ptrdiff_t kOffset_m20 = 0x20; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m21 = 0x24; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m22 = 0x28; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, ... (8 total))
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // float (evidence: 0x004803F0)
    static constexpr ptrdiff_t kOffset_m30 = 0x30; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m31 = 0x34; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, 0x007E8F00, 0x007E98F0, 0x007F5850)
    static constexpr ptrdiff_t kOffset_m32 = 0x38; // float (evidence: 0x004803F0, 0x007CA7C0, 0x007CAF70, 0x007E48D0, ... (8 total))
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // float (evidence: 0x004803F0)
};
} // namespace lifted_layout
