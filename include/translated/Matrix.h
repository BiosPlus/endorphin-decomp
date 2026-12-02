#pragma once

// Recovered class layout header (include/translated/)
// Class: Matrix

#include "lift_compat.h"

// Recovered field layout for Matrix:
namespace lifted_layout {
struct Matrix_Fields {
    static constexpr ptrdiff_t kOffset_basisXx = 0x0; // float (evidence: 0x007EFB70, 0x007F5710)
    //   alt +0x0: float[3] basisX (evidence: 0x007CA8E0)
    static constexpr ptrdiff_t kOffset_basisXy = 0x4; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_basisXz = 0x8; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_basisYx = 0x10; // float (evidence: 0x007EFB70, 0x007F5710)
    //   alt +0x10: float[3] basisY (evidence: 0x007CA8E0)
    static constexpr ptrdiff_t kOffset_basisYy = 0x14; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_basisYz = 0x18; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_basisZx = 0x20; // float (evidence: 0x007EFB70, 0x007F5710)
    //   alt +0x20: float[3] basisZ (evidence: 0x007CA8E0)
    static constexpr ptrdiff_t kOffset_basisZy = 0x24; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_basisZz = 0x28; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_centerX = 0x30; // float (evidence: 0x007EFB70, 0x007F5710)
    //   alt +0x30: float[3] center (evidence: 0x007CA8E0)
    static constexpr ptrdiff_t kOffset_centerY = 0x34; // float (evidence: 0x007EFB70, 0x007F5710)
    static constexpr ptrdiff_t kOffset_centerZ = 0x38; // float (evidence: 0x007EFB70, 0x007F5710)
};
} // namespace lifted_layout
