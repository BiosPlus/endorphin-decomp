#pragma once

// Recovered class layout header (include/translated/)
// Class: BlowfishContext

#include "lift_compat.h"

// Recovered field layout for BlowfishContext:
namespace lifted_layout {
struct BlowfishContext_Fields {
    static constexpr ptrdiff_t kOffset_iv1 = 0x1048; // uint32_t[2] (evidence: 0x0086D480)
    //   alt +0x1048: uint32_t iv0 (evidence: 0x0086D4D0)
    static constexpr ptrdiff_t kOffset_iv1_0x104C = 0x104C; // uint32_t (evidence: 0x0086D4D0)
    static constexpr ptrdiff_t kOffset_iv2 = 0x1050; // uint32_t[2] (evidence: 0x0086D480)
    static constexpr ptrdiff_t kOffset_mode = 0x1058; // uint32_t (evidence: 0x0086D480, 0x0086D4D0)
};
} // namespace lifted_layout
