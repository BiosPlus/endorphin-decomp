#pragma once

// Recovered class layout header (include/translated/)
// Class: ColorPalette

#include "lift_compat.h"

// Recovered field layout for ColorPalette:
namespace lifted_layout {
struct ColorPalette_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00532870)
    static constexpr ptrdiff_t kOffset_colorMapWrapper = 0x4; // void* (evidence: 0x0052B1A0, 0x00532870)
    static constexpr ptrdiff_t kOffset_colorMap = 0x8; // void* (evidence: 0x0052B1A0)
    //   alt +0x8: float field_0x08 (evidence: 0x00532870)
    static constexpr ptrdiff_t kOffset_mapHead = 0xC; // void* (evidence: 0x0052B1A0)
    //   alt +0xC: float field_0x0C (evidence: 0x00532870)
    static constexpr ptrdiff_t kOffset_mapSize = 0x10; // uint32_t (evidence: 0x0052B1A0)
    //   alt +0x10: float field_0x10 (evidence: 0x00532870)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x00532870)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint8_t[0x1C] (evidence: 0x00532870)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint8_t (evidence: 0x00532870)
};
} // namespace lifted_layout
