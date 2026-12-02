#pragma once

// Recovered class layout header (include/translated/)
// Class: SpotState

#include "lift_compat.h"

// Recovered field layout for SpotState:
namespace lifted_layout {
struct SpotState_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // float[3] (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_hotspot = 0xC; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_falloff = 0x10; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_roll = 0x14; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_aspect = 0x18; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_castShadows = 0x1C; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint32_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_hasLocalShadow = 0x24; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_shadowBias = 0x28; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_shadowFilter = 0x2C; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_shadowMapSize = 0x30; // uint16_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_rayBias = 0x34; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_rectangular = 0x38; // uint32_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_seeCone = 0x3C; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_overshoot = 0x3D; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_hasProjector = 0x40; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_projectorName = 0x44; // void* (evidence: 0x007A6A50)
};
} // namespace lifted_layout
