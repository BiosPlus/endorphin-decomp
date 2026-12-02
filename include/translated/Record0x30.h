#pragma once

// Recovered class layout header (include/translated/)
// Class: Record0x30

#include "lift_compat.h"

// Recovered field layout for Record0x30:
namespace lifted_layout {
struct Record0x30_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint32_t (evidence: 0x0059F520, 0x0063EB70, 0x00640E40)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x0059F520, 0x0063EB70, 0x00640E40)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x0059F520, 0x0063EB70, 0x00640E40)
    static constexpr ptrdiff_t kOffset_str = 0xC; // std::string (evidence: 0x0059F520, 0x00640E40)
    //   alt +0xC: uint8_t field_0x0c[0x1c] (evidence: 0x0063EB70)
    static constexpr ptrdiff_t kOffset_str_0x10 = 0x10; // std::string (evidence: 0x00640E40)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint32_t (evidence: 0x0059F520)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x0063EB70)
    static constexpr ptrdiff_t kOffset_flag_0x2c = 0x2C; // uint8_t (evidence: 0x0063EB70, 0x00640E40)
    //   alt +0x2C: uint8_t flag (evidence: 0x0059F520)
    static constexpr ptrdiff_t kOffset_field_0x2d = 0x2D; // uint8_t (evidence: 0x0059F520, 0x0063EB70, 0x00640E40)
};
} // namespace lifted_layout
