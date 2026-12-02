#pragma once

// Recovered class layout header (include/translated/)
// Class: MersenneTwister

#include "lift_compat.h"

// Recovered field layout for MersenneTwister:
namespace lifted_layout {
struct MersenneTwister_Fields {
    static constexpr ptrdiff_t kOffset_next = 0x9C0; // uint32_t* (evidence: 0x00695460)
    static constexpr ptrdiff_t kOffset_left = 0x9C4; // int32_t (evidence: 0x00695460)
    static constexpr ptrdiff_t kOffset_cachedGaussian = 0x9C8; // double (evidence: 0x00695460)
    static constexpr ptrdiff_t kOffset_hasCachedGaussian = 0x9D0; // int32_t (evidence: 0x00695460)
};
} // namespace lifted_layout
