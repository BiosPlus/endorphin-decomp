#pragma once

// Recovered class layout header (include/translated/)
// Class: Ripemd160Context

#include "lift_compat.h"

// Recovered field layout for Ripemd160Context:
namespace lifted_layout {
struct Ripemd160Context_Fields {
    static constexpr ptrdiff_t kOffset_bitCountLo = 0x14; // uint32_t (evidence: 0x008536D0)
    static constexpr ptrdiff_t kOffset_bitCountHi = 0x18; // uint32_t (evidence: 0x008536D0)
    static constexpr ptrdiff_t kOffset_buffer = 0x1C; // uint8_t[64] (evidence: 0x008536D0)
};
} // namespace lifted_layout
