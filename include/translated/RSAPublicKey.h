#pragma once

// Recovered class layout header (include/translated/)
// Class: RSAPublicKey

#include "lift_compat.h"

// Recovered field layout for RSAPublicKey:
namespace lifted_layout {
struct RSAPublicKey_Fields {
    static constexpr ptrdiff_t kOffset_bits = 0x0; // uint16_t (evidence: 0x008576F0)
    static constexpr ptrdiff_t kOffset_modulus = 0x2; // uint8_t[0x100] (evidence: 0x008576F0)
    static constexpr ptrdiff_t kOffset_exponent = 0x102; // uint8_t[0x100] (evidence: 0x008576F0)
};
} // namespace lifted_layout
