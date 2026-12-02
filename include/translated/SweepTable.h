#pragma once

// Recovered class layout header (include/translated/)
// Class: SweepTable

#include "lift_compat.h"

// Recovered field layout for SweepTable:
namespace lifted_layout {
struct SweepTable_Fields {
    static constexpr ptrdiff_t kOffset_target_count = 0x4; // uint8_t (evidence: 0x007DD300, 0x007DD4E0, 0x007DD6C0, 0x007DD8A0)
    //   alt +0x4: uint8_t active_val (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_axis_mask = 0x5; // uint8_t (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_item_count = 0xC; // int32_t (evidence: 0x007DD300, 0x007DD4E0, 0x007DD6C0, 0x007DD8A0)
    //   alt +0xC: int32_t count (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_items = 0x10; // uint8_t* (evidence: 0x007DD300, 0x007DD4E0, 0x007DD6C0, 0x007DD8A0)
    //   alt +0x10: uint8_t* objects (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_pair_counts = 0x20; // uint8_t* (evidence: 0x007DD300, 0x007DD4E0, 0x007DD6C0, 0x007DD8A0)
    //   alt +0x20: uint8_t* pair_table (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_pair_table = 0x2C; // void* (evidence: 0x007DD300, 0x007DD4E0, 0x007DD6C0, 0x007DD8A0)
    //   alt +0x2C: void* hash_table (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_free_lists_6 = 0xA8; // uint32_t (evidence: 0x007DDA80)
    static constexpr ptrdiff_t kOffset_m_objectListHead = 0xC0; // void* (evidence: 0x007DDEE0)
    static constexpr ptrdiff_t kOffset_update_callback = 0xC8; // void* (evidence: 0x007DDA80)
    //   alt +0xC8: uint32_t m_objectCount (evidence: 0x007DDEE0)
};
} // namespace lifted_layout
