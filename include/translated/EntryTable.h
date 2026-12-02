#pragma once

// Recovered class layout header (include/translated/)
// Class: EntryTable

#include "lift_compat.h"

// Recovered field layout for EntryTable:
namespace lifted_layout {
struct EntryTable_Fields {
    static constexpr ptrdiff_t kOffset_entries = 0x0; // uint32_t* (evidence: 0x00784750)
    static constexpr ptrdiff_t kOffset_count = 0x4; // int32_t (evidence: 0x007155B0, 0x0071FC30, 0x0071FC70, 0x0074E110, 0x00784750)
    static constexpr ptrdiff_t kOffset_entries_0x10 = 0x10; // uint8_t* (evidence: 0x006FBCE0)
    static constexpr ptrdiff_t kOffset_baseIndex = 0x14; // int32_t (evidence: 0x006FBCE0, 0x0074E110)
    static constexpr ptrdiff_t kOffset_field_0x16 = 0x16; // uint8_t (evidence: 0x0074E110)
    static constexpr ptrdiff_t kOffset_field_0x17 = 0x17; // uint8_t (evidence: 0x0074E110)
    static constexpr ptrdiff_t kOffset_count_0x18 = 0x18; // int32_t (evidence: 0x006FBCE0)
    static constexpr ptrdiff_t kOffset_enabled = 0xB4; // uint16_t (evidence: 0x007AD100)
    static constexpr ptrdiff_t kOffset_maxIndex = 0x128; // uint16_t (evidence: 0x007AD100)
    static constexpr ptrdiff_t kOffset_entries_0x12C = 0x12C; // uint8_t* (evidence: 0x007AD100)
};
} // namespace lifted_layout
