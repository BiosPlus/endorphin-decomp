#pragma once

// Recovered class layout header (include/translated/)
// Class: PhysicsBody

#include "lift_compat.h"

// Recovered field layout for PhysicsBody:
namespace lifted_layout {
struct PhysicsBody_Fields {
    static constexpr ptrdiff_t kOffset_force_x = 0x150; // float (evidence: 0x007C69B0)
    static constexpr ptrdiff_t kOffset_force_y = 0x154; // float (evidence: 0x007C69B0)
    static constexpr ptrdiff_t kOffset_force_z = 0x158; // float (evidence: 0x007C69B0)
    static constexpr ptrdiff_t kOffset_torque_x = 0x160; // float (evidence: 0x007C69B0)
    static constexpr ptrdiff_t kOffset_torque_y = 0x164; // float (evidence: 0x007C69B0)
    static constexpr ptrdiff_t kOffset_torque_z = 0x168; // float (evidence: 0x007C69B0)
    static constexpr ptrdiff_t kOffset_flags = 0x1C4; // uint32_t (evidence: 0x007C69B0)
};
} // namespace lifted_layout
