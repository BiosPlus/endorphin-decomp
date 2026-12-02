#pragma once

// Recovered class layout header (include/translated/)
// Class: Image

#include "lift_compat.h"

// Recovered field layout for Image:
namespace lifted_layout {
struct Image_Fields {
    static constexpr ptrdiff_t kOffset_width = 0x0; // uint32_t (evidence: 0x0072C870)
    static constexpr ptrdiff_t kOffset_height = 0x4; // int32_t (evidence: 0x0072C870)
    static constexpr ptrdiff_t kOffset_format = 0x8; // uint32_t (evidence: 0x0072C870)
    static constexpr ptrdiff_t kOffset_samplesPerPixel = 0xC; // int8_t (evidence: 0x0072C870)
    static constexpr ptrdiff_t kOffset_data = 0x10; // uintptr_t (evidence: 0x0072C870)
};
} // namespace lifted_layout
