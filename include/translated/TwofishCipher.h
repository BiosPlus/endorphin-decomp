#pragma once

// Recovered class layout header (include/translated/)
// Class: TwofishCipher

#include "lift_compat.h"

// Recovered field layout for TwofishCipher:
namespace lifted_layout {
struct TwofishCipher_Fields {
    static constexpr ptrdiff_t kOffset_mode = 0x0; // uint8_t (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_cfbShiftReg = 0x1; // uint8_t[16] (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_magic = 0x14; // uint32_t (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_iv32 = 0x18; // uint32_t[4] (evidence: 0x0078B450, 0x0078B750)
};
} // namespace lifted_layout
