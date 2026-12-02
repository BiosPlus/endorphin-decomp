#pragma once

// Recovered class layout header (include/translated/)
// Class: Light3dsRecord

#include "lift_compat.h"

// Recovered field layout for Light3dsRecord:
namespace lifted_layout {
struct Light3dsRecord_Fields {
    static constexpr ptrdiff_t kOffset_name_12 = 0x0; // char (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_pos_3 = 0xC; // uint32_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_color_3 = 0x18; // uint32_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint8_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint32_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint32_t (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_exclusions = 0x38; // void* (evidence: 0x007A6F00)
    static constexpr ptrdiff_t kOffset_spotlight = 0x3C; // void* (evidence: 0x007A6F00)
};
} // namespace lifted_layout
