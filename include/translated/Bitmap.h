#pragma once

// Recovered class layout header (include/translated/)
// Class: Bitmap

#include "lift_compat.h"

// Recovered field layout for Bitmap:
namespace lifted_layout {
struct Bitmap_Fields {
    static constexpr ptrdiff_t kOffset_width = 0x4; // int32_t (evidence: 0x005290A0, 0x00529120)
    static constexpr ptrdiff_t kOffset_height = 0x8; // int32_t (evidence: 0x005290A0, 0x00529120)
    static constexpr ptrdiff_t kOffset_pixels = 0x28; // uint8_t[] (evidence: 0x005290A0, 0x00529120)
};
} // namespace lifted_layout
