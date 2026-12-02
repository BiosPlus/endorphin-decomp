#pragma once

// Recovered class layout header (include/translated/)
// Class: Camera3ds

#include "lift_compat.h"

// Recovered field layout for Camera3ds:
namespace lifted_layout {
struct Camera3ds_Fields {
    static constexpr ptrdiff_t kOffset_name = 0x0; // char[12] (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_pos = 0xC; // float[3] (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_target = 0x18; // float[3] (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_bank = 0x24; // float (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_focalLength = 0x28; // float (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_hasSeeCone = 0x2C; // uint8_t (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_nearRange = 0x30; // float (evidence: 0x007A6010)
    static constexpr ptrdiff_t kOffset_farRange = 0x34; // float (evidence: 0x007A6010)
};
} // namespace lifted_layout
