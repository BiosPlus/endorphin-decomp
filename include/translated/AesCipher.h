#pragma once

// Recovered class layout header (include/translated/)
// Class: AesCipher

#include "lift_compat.h"

// Recovered field layout for AesCipher:
namespace lifted_layout {
struct AesCipher_Fields {
    static constexpr ptrdiff_t kOffset_state = 0x0; // int32_t (evidence: 0x006A5740)
    static constexpr ptrdiff_t kOffset_mode = 0x4; // int32_t (evidence: 0x006A5740)
    static constexpr ptrdiff_t kOffset_direction = 0x8; // int32_t (evidence: 0x006A5740)
    static constexpr ptrdiff_t kOffset_iv = 0xC; // uint8_t[16] (evidence: 0x006A5740)
    static constexpr ptrdiff_t kOffset_rounds = 0x1C; // int32_t (evidence: 0x006A5740)
    //   alt +0x1C: uint32_t nr (evidence: 0x006A4CE0)
    static constexpr ptrdiff_t kOffset_roundKeys = 0x20; // uint32_t[60] (evidence: 0x006A4CE0)
};
} // namespace lifted_layout
