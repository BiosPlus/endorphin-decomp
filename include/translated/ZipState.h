#pragma once

// Recovered class layout header (include/translated/)
// Class: ZipState

#include "lift_compat.h"

// Recovered field layout for ZipState:
namespace lifted_layout {
struct ZipState_Fields {
    static constexpr ptrdiff_t kOffset_next_in = 0x30; // uint32_t (evidence: 0x007BD7D0)
    static constexpr ptrdiff_t kOffset_avail_in = 0x34; // uint32_t (evidence: 0x007BD7D0)
    static constexpr ptrdiff_t kOffset_next_out = 0x3C; // uint32_t (evidence: 0x007BD670, 0x007BD7D0)
    static constexpr ptrdiff_t kOffset_avail_out = 0x40; // uint32_t (evidence: 0x007BD670, 0x007BD7D0)
    static constexpr ptrdiff_t kOffset_msg = 0x48; // uint32_t (evidence: 0x007BD670, 0x007BD7D0)
};
} // namespace lifted_layout
