#pragma once

// Recovered class layout header (include/translated/)
// Class: LightState

#include "lift_compat.h"

// Recovered field layout for LightState:
namespace lifted_layout {
struct LightState_Fields {
    static constexpr ptrdiff_t kOffset_name = 0x0; // char[12] (evidence: 0x007A6A50)
    //   alt +0x0: char field_0x00[10] (evidence: 0x0076A8C0, 0x0076AA20)
    static constexpr ptrdiff_t kOffset_field_0x0A = 0xA; // uint8_t (evidence: 0x0076A8C0, 0x0076AA20)
    static constexpr ptrdiff_t kOffset_position = 0xC; // float[3] (evidence: 0x0076A8C0, 0x0076AA20, 0x007A6A50)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x0076A8C0, 0x0076AA20)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x0076A8C0, 0x0076AA20)
    static constexpr ptrdiff_t kOffset_color = 0x18; // float[3] (evidence: 0x0076A8C0, 0x0076AA20, 0x007A6A50)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x0076A8C0, 0x0076AA20)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x0076A8C0, 0x0076AA20)
    static constexpr ptrdiff_t kOffset_multiplier = 0x24; // float (evidence: 0x0076A8C0, 0x0076AA20, 0x007A6A50)
    static constexpr ptrdiff_t kOffset_off = 0x28; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_attenuate = 0x2C; // uint8_t (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_innerRange = 0x30; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_outerRange = 0x34; // float (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_excludeList = 0x38; // void* (evidence: 0x007A6A50)
    static constexpr ptrdiff_t kOffset_spotState = 0x3C; // void* (evidence: 0x0076AA20, 0x007A6A50)
};
} // namespace lifted_layout
