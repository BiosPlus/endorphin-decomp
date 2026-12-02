#pragma once

// Recovered class layout header (include/translated/)
// Class: ContactGroupProcessor

#include "lift_compat.h"

// Recovered field layout for ContactGroupProcessor:
namespace lifted_layout {
struct ContactGroupProcessor_Fields {
    static constexpr ptrdiff_t kOffset_flags = 0x0; // uint32_t (evidence: 0x007DFC20)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_context = 0x8; // void* (evidence: 0x007DEF80, 0x007DF800)
    static constexpr ptrdiff_t kOffset_count = 0xC; // int32_t (evidence: 0x007DD130, 0x007DEF80)
    static constexpr ptrdiff_t kOffset_entries = 0x10; // uint8_t* (evidence: 0x007DD130)
    static constexpr ptrdiff_t kOffset_activeCells = 0x14; // int32_t** (evidence: 0x007DEF80, 0x007DFC20)
    static constexpr ptrdiff_t kOffset_activeCellCount = 0x1C; // int32_t (evidence: 0x007DEF80, 0x007DFC20)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // int32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // int32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_entries_0x2C = 0x2C; // uint8_t* (evidence: 0x007DEF80, 0x007DF800)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // int32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_entryCount = 0x34; // int32_t (evidence: 0x007DEF80, 0x007DF800)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // int32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // int32_t (evidence: 0x007DEF80)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // int32_t (evidence: 0x007DEF80, 0x007DFC20)
    static constexpr ptrdiff_t kOffset_pairIndex = 0x48; // int32_t (evidence: 0x007DF800, 0x007DFC20)
    static constexpr ptrdiff_t kOffset_groupIndex = 0x4C; // int32_t (evidence: 0x007DF800, 0x007DFC20)
};
} // namespace lifted_layout
