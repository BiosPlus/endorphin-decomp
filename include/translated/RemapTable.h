#pragma once

// Recovered class layout header (include/translated/)
// Class: RemapTable

#include "lift_compat.h"

// Recovered field layout for RemapTable:
namespace lifted_layout {
struct RemapTable_Fields {
    static constexpr ptrdiff_t kOffset_entryCount = 0x4; // uint32_t (evidence: 0x0085A130)
    static constexpr ptrdiff_t kOffset_slotCount = 0x8; // uint32_t (evidence: 0x0085A130)
    static constexpr ptrdiff_t kOffset_entries = 0x10; // uint8_t* (evidence: 0x0085A130)
    static constexpr ptrdiff_t kOffset_slots = 0x14; // uint8_t* (evidence: 0x0085A130, 0x0085AE30)
};
} // namespace lifted_layout
