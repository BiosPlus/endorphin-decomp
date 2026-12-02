#pragma once

// Recovered class layout header (include/translated/)
// Class: CollisionPair

#include "lift_compat.h"

// Recovered field layout for CollisionPair:
namespace lifted_layout {
struct CollisionPair_Fields {
    static constexpr ptrdiff_t kOffset_bodyA = 0x0; // void* (evidence: 0x007E5D10, 0x007E7A20, 0x007E8530, 0x007ED6A0, 0x007FCAB0, 0x007FE040)
    //   alt +0x0: void* objA (evidence: 0x007E3DB0, 0x007F6420)
    //   alt +0x0: void* body0 (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_bodyB = 0x4; // void* (evidence: 0x007E5D10, 0x007E7A20, 0x007E8530, 0x007ED6A0, 0x007FCAB0, 0x007FE040)
    //   alt +0x4: void* objB (evidence: 0x007E3DB0, 0x007F6420)
    //   alt +0x4: void* body1 (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // void* (evidence: 0x007F6420)
};
} // namespace lifted_layout
