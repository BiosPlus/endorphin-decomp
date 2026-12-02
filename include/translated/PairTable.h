#pragma once

// Recovered class layout header (include/translated/)
// Class: PairTable

#include "lift_compat.h"

// Recovered field layout for PairTable:
namespace lifted_layout {
struct PairTable_Fields {
    static constexpr ptrdiff_t kOffset_out = 0x0; // uint16_t (evidence: 0x007C4660)
    //   alt +0x0: void* list_head (evidence: 0x007DCC90)
    //   alt +0x0: int32_t count (evidence: 0x007CAF70, 0x007CCF20)
    static constexpr ptrdiff_t kOffset_index = 0x2; // uint16_t (evidence: 0x007C4660)
    static constexpr ptrdiff_t kOffset_targetState = 0x4; // uint8_t (evidence: 0x007DD1D0)
    static constexpr ptrdiff_t kOffset_records = 0x8; // uint8_t* (evidence: 0x007CAF70, 0x007CCF20)
    static constexpr ptrdiff_t kOffset_itemCount = 0xC; // int32_t (evidence: 0x007DD1D0)
    static constexpr ptrdiff_t kOffset_nodes = 0x10; // uint8_t* (evidence: 0x007DD1D0)
    static constexpr ptrdiff_t kOffset_pending_list_head = 0x14; // void* (evidence: 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_stateNibbles = 0x20; // uint8_t* (evidence: 0x007DD1D0)
    static constexpr ptrdiff_t kOffset_hash_table = 0x28; // void* (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_entry_pool = 0x2C; // void* (evidence: 0x007DCC90, 0x007DCDD0)
    //   alt +0x2C: void* ctx (evidence: 0x007DD1D0)
    static constexpr ptrdiff_t kOffset_node_pool = 0x30; // void* (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_fail_callback = 0x34; // void* (evidence: 0x007DCC90)
    static constexpr ptrdiff_t kOffset_active_count = 0x3C; // int32_t (evidence: 0x007DCC90, 0x007DCDD0)
};
} // namespace lifted_layout
