#pragma once

// Recovered class layout header (include/translated/)
// Class: RsaKey

#include "lift_compat.h"

// Recovered field layout for RsaKey:
namespace lifted_layout {
struct RsaKey_Fields {
    static constexpr ptrdiff_t kOffset_modulus_bytes = 0x0; // const uint8_t* (evidence: 0x0086E670)
    //   alt +0x0: uint16_t bits (evidence: 0x00857AA0)
    static constexpr ptrdiff_t kOffset_modulus = 0x2; // uint8_t[0x100] (evidence: 0x00857AA0)
    static constexpr ptrdiff_t kOffset_modulus_len = 0x4; // int32_t (evidence: 0x0086E670)
    static constexpr ptrdiff_t kOffset_exponent_bytes = 0x8; // const uint8_t* (evidence: 0x0086E670)
    static constexpr ptrdiff_t kOffset_exponent_len = 0xC; // int32_t (evidence: 0x0086E670)
    static constexpr ptrdiff_t kOffset_exponent = 0x102; // uint8_t[0x100] (evidence: 0x00857AA0)
};
} // namespace lifted_layout
