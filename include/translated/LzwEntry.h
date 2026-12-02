#pragma once

// Recovered class layout header (include/translated/)
// Class: LzwEntry

#include "lift_compat.h"

// Recovered field layout for LzwEntry:
namespace lifted_layout {
struct LzwEntry_Fields {
    static constexpr ptrdiff_t kOffset_prefix = 0x0; // BYTE* (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_len = 0x4; // WORD (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_suffix = 0x6; // BYTE (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_first = 0x7; // BYTE (evidence: 0x007BE660, 0x007BEA30)
};
} // namespace lifted_layout
