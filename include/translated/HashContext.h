#pragma once

// Recovered class layout header (include/translated/)
// Class: HashContext

#include "lift_compat.h"

// Recovered field layout for HashContext:
namespace lifted_layout {
struct HashContext_Fields {
    static constexpr ptrdiff_t kOffset_mode = 0x0; // uint8_t (evidence: 0x0078B3D0)
    static constexpr ptrdiff_t kOffset_key_copy = 0x1; // uint8_t (evidence: 0x0078B3D0)
    static constexpr ptrdiff_t kOffset_bitCountLo = 0x10; // uint32_t (evidence: 0x00853A20)
    static constexpr ptrdiff_t kOffset_bitCountHi = 0x14; // uint32_t (evidence: 0x00853A20)
    //   alt +0x14: uint32_t magic (evidence: 0x0078B3D0)
    static constexpr ptrdiff_t kOffset_buffer = 0x18; // uint8_t[64] (evidence: 0x00853A20)
    //   alt +0x18: uint8_t key_words (evidence: 0x0078B3D0)
};
} // namespace lifted_layout
