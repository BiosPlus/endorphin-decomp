#pragma once

// Recovered class layout header (include/translated/)
// Class: CameraState

#include "lift_compat.h"

// Recovered field layout for CameraState:
namespace lifted_layout {
struct CameraState_Fields {
    static constexpr ptrdiff_t kOffset_name = 0x0; // char[12] (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_pos = 0xC; // float[3] (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_target = 0x18; // float[3] (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_roll = 0x24; // float (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_fov = 0x28; // float (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_seeCone = 0x2C; // uint8_t (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_nearClip = 0x30; // float (evidence: 0x007A62F0)
    static constexpr ptrdiff_t kOffset_farClip = 0x34; // float (evidence: 0x007A62F0)
};
} // namespace lifted_layout
