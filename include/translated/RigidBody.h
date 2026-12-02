#pragma once

// Recovered class layout header (include/translated/)
// Class: RigidBody

#include "lift_compat.h"

// Recovered field layout for RigidBody:
namespace lifted_layout {
struct RigidBody_Fields {
    static constexpr ptrdiff_t kOffset_rotation3x3_padded = 0x0; // float[12] (evidence: 0x007DBAD0)
    static constexpr ptrdiff_t kOffset_invMass = 0x8; // float (evidence: 0x007DA2D0)
    static constexpr ptrdiff_t kOffset_flags = 0xC; // uint8_t (evidence: 0x007D8970, 0x007DA2D0)
    static constexpr ptrdiff_t kOffset_linearForce = 0x10; // float[3] (evidence: 0x007DA2D0)
    static constexpr ptrdiff_t kOffset_angularTorque = 0x20; // float[3] (evidence: 0x007DA2D0)
    static constexpr ptrdiff_t kOffset_position = 0x30; // float[3] (evidence: 0x007DBAD0)
    static constexpr ptrdiff_t kOffset_invInertiaLocal = 0x50; // float[12] (evidence: 0x007DA2D0)
    static constexpr ptrdiff_t kOffset_inertiaLocal = 0x80; // float[12] (evidence: 0x007DA2D0)
    static constexpr ptrdiff_t kOffset_linearVel = 0xB0; // float[3] (evidence: 0x007DA2D0)
    //   alt +0xB0: float vel_x (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_vel_y = 0xB4; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_vel_z = 0xB8; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_angularVel = 0xC0; // float[3] (evidence: 0x007DA2D0)
    //   alt +0xC0: float ang_vel_x (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_ang_vel_y = 0xC4; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_ang_vel_z = 0xC8; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_quat_w = 0xD0; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_quat_x = 0xD4; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_quat_y = 0xD8; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_quat_z = 0xDC; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_acc_x = 0xE0; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_acc_y = 0xE4; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_acc_z = 0xE8; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_ang_acc_x = 0xF0; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_ang_acc_y = 0xF4; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_ang_acc_z = 0xF8; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_axis_x = 0x100; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_axis_y = 0x104; // float (evidence: 0x007D8970)
    static constexpr ptrdiff_t kOffset_axis_z = 0x108; // float (evidence: 0x007D8970)
};
} // namespace lifted_layout
