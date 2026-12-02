#pragma once

// Recovered class layout header (include/translated/)
// Class: SHA1_CTX

#include "lift_compat.h"

// Recovered field layout for SHA1_CTX:
namespace lifted_layout {
struct SHA1_CTX_Fields {
    static constexpr ptrdiff_t kOffset_state = 0x0; // uint32_t[5] (evidence: 0x00853840)
    static constexpr ptrdiff_t kOffset_count_lo = 0x14; // uint32_t (evidence: 0x00853840)
    static constexpr ptrdiff_t kOffset_count_hi = 0x18; // uint32_t (evidence: 0x00853840)
    static constexpr ptrdiff_t kOffset_buffer = 0x1C; // uint8_t[64] (evidence: 0x00853840)
};
} // namespace lifted_layout
