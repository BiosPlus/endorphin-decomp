#pragma once

// Recovered class layout header (include/translated/)
// Class: Table

#include "lift_compat.h"

// Recovered field layout for Table:
namespace lifted_layout {
struct Table_Fields {
    static constexpr ptrdiff_t kOffset_count = 0x0; // uint32_t (evidence: 0x008597B0)
    static constexpr ptrdiff_t kOffset_pointer = 0x4; // void* base (table data (evidence: 0x0077FEB0, 0x0077FED0)
    //   alt +0x4: uint32_t entriesPtr (evidence: 0x008597B0)
    static constexpr ptrdiff_t kOffset_key = 0xC; // DWORD (evidence: 0x006D9790)
    static constexpr ptrdiff_t kOffset_value = 0x10; // DWORD (evidence: 0x006D9790)
    static constexpr ptrdiff_t kOffset_idx_19_16 = 0x110; // double entry0_value (element stride 304 bytes; index scaled as (evidence: 0x0077FEB0, 0x0077FED0)
};
} // namespace lifted_layout
