#pragma once

// Recovered class layout header (include/translated/)
// Class: MD5

#include "lift_compat.h"

// Recovered field layout for MD5:
namespace lifted_layout {
struct MD5_Fields {
    static constexpr ptrdiff_t kOffset_bitCountLo = 0x0; // uint32_t (evidence: 0x006A4B50)
    //   alt +0x0: uint32_t count_lo (evidence: 0x006A4C20)
    static constexpr ptrdiff_t kOffset_bitCountHi = 0x4; // uint32_t (evidence: 0x006A4B50)
    //   alt +0x4: uint32_t count_hi (evidence: 0x006A4C20)
    static constexpr ptrdiff_t kOffset_state_4 = 0x8; // uint32_t (evidence: 0x006A4C20)
    //   alt +0x8: uint32_t a (evidence: 0x006A43D0)
    static constexpr ptrdiff_t kOffset_b = 0xC; // uint32_t (evidence: 0x006A43D0)
    static constexpr ptrdiff_t kOffset_c = 0x10; // uint32_t (evidence: 0x006A43D0)
    static constexpr ptrdiff_t kOffset_d = 0x14; // uint32_t (evidence: 0x006A43D0)
    static constexpr ptrdiff_t kOffset_buffer_64 = 0x18; // uint8_t (evidence: 0x006A4B50)
};
} // namespace lifted_layout
