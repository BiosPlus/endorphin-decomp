#pragma once

// Recovered class layout header (include/translated/)
// Class: HandleHolder

#include "lift_compat.h"

// Recovered field layout for HandleHolder:
namespace lifted_layout {
struct HandleHolder_Fields {
    static constexpr ptrdiff_t kOffset_nonzero = 0x40; // uint32_t field_0x40 (selects which inner-handle slot is used when (evidence: 0x007BF2F0)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // uint32_t innerHandle (preferred inner handle when +0x40 != (evidence: 0x007BF2F0)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint32_t field_0x64 (inner handle used when +0x40 == (evidence: 0x007BF2F0)
};
} // namespace lifted_layout
