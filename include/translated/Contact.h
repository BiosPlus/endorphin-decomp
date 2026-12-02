#pragma once

// Recovered class layout header (include/translated/)
// Class: Contact

#include "lift_compat.h"

// Recovered field layout for Contact:
namespace lifted_layout {
struct Contact_Fields {
    static constexpr ptrdiff_t kOffset_posX = 0x0; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_posY = 0x4; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_posZ = 0x8; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_normalX = 0xC; // float (evidence: 0x007FAF80)
    //   alt +0xC: float[3] normal (evidence: 0x007FE040)
    static constexpr ptrdiff_t kOffset_normalY = 0x10; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_normalZ = 0x14; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_penetration = 0x18; // float (evidence: 0x007FE040)
    //   alt +0x18: float separation (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_featureId = 0x1C; // uint16_t (evidence: 0x007FE040)
    //   alt +0x1C: uint16_t flags (evidence: 0x007FAF80)
};
} // namespace lifted_layout
