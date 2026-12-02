#pragma once

// Recovered class layout header (include/translated/)
// Class: AesContext

#include "lift_compat.h"

// Recovered field layout for AesContext:
namespace lifted_layout {
struct AesContext_Fields {
    static constexpr ptrdiff_t kOffset_initialized = 0x0; // uint8_t (evidence: 0x00853410)
    //   alt +0x0: uint8_t mode_flag (evidence: 0x00852EA0)
    //   alt +0x0: uint8_t mode (evidence: 0x008529D0)
    //   alt +0x0: uint32_t field_0x00 (evidence: 0x006A5860, 0x006A5A30)
    static constexpr ptrdiff_t kOffset_mode = 0x4; // uint32_t (evidence: 0x006A5860, 0x006A5A30)
    //   alt +0x4: int32_t keyBits (evidence: 0x008529D0)
    static constexpr ptrdiff_t kOffset_key = 0x8; // uint8_t[32] (evidence: 0x006A5860, 0x006A5A30, 0x008529D0)
    static constexpr ptrdiff_t kOffset_iv0 = 0xC; // uint32_t (evidence: 0x006A5A30)
    //   alt +0xC: uint8_t iv[16] (evidence: 0x006A5860)
    static constexpr ptrdiff_t kOffset_iv1 = 0x10; // uint32_t (evidence: 0x006A5A30)
    static constexpr ptrdiff_t kOffset_iv2 = 0x14; // uint32_t (evidence: 0x006A5A30)
    static constexpr ptrdiff_t kOffset_iv3 = 0x18; // uint32_t (evidence: 0x006A5A30)
    static constexpr ptrdiff_t kOffset_numRounds = 0x1C; // uint32_t (evidence: 0x006A4FB0, 0x006A5390)
    static constexpr ptrdiff_t kOffset_roundKeys = 0x20; // uint32_t[60] (evidence: 0x006A4FB0, 0x006A5390)
    static constexpr ptrdiff_t kOffset_numRounds_0x4C = 0x4C; // int (evidence: 0x00853410)
    //   alt +0x4C: int32_t rounds (evidence: 0x008529D0)
    //   alt +0x4C: uint32_t rounds (evidence: 0x00852EA0)
    static constexpr ptrdiff_t kOffset_roundKeys_0x54 = 0x54; // uint32_t[60] (evidence: 0x008529D0, 0x00853410)
    //   alt +0x54: uint8_t round_keys (evidence: 0x00852EA0)
};
} // namespace lifted_layout
