#pragma once

// Recovered class layout header (include/translated/)
// Class: RIPEMD128_CTX

#include "lift_compat.h"

// Recovered field layout for RIPEMD128_CTX:
namespace lifted_layout {
struct RIPEMD128_CTX_Fields {
    static constexpr ptrdiff_t kOffset_state = 0x0; // uint32_t[4] (evidence: 0x00853B90)
    static constexpr ptrdiff_t kOffset_count_lo = 0x10; // uint32_t (evidence: 0x00853B90)
    static constexpr ptrdiff_t kOffset_count_hi = 0x14; // uint32_t (evidence: 0x00853B90)
    static constexpr ptrdiff_t kOffset_buffer = 0x18; // uint8_t[64] (evidence: 0x00853B90)
};
} // namespace lifted_layout
