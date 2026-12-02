#pragma once

// Recovered class layout header (include/translated/)
// Class: WpbtCache

#include "lift_compat.h"

// Recovered field layout for WpbtCache:
namespace lifted_layout {
struct WpbtCache_Fields {
    static constexpr ptrdiff_t kOffset_cachedHeader = 0x4; // uint8_t* (evidence: 0x00809A50)
    static constexpr ptrdiff_t kOffset_timestamp = 0x8; // uint64_t (evidence: 0x00809A50)
    static constexpr ptrdiff_t kOffset_cachedSize = 0x10; // uint32_t (evidence: 0x00809A50)
    static constexpr ptrdiff_t kOffset_isValid = 0x14; // uint32_t (evidence: 0x00809A50)
};
} // namespace lifted_layout
