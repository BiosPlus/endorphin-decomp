#pragma once

// Recovered class layout header (include/translated/)
// Class: LinkNode

#include "lift_compat.h"

// Recovered field layout for LinkNode:
namespace lifted_layout {
struct LinkNode_Fields {
    static constexpr ptrdiff_t kOffset_link0 = 0x0; // void* (evidence: 0x004A5D20, 0x00666CE0)
    static constexpr ptrdiff_t kOffset_link4 = 0x4; // void* (evidence: 0x004A5D20, 0x00666CE0)
    static constexpr ptrdiff_t kOffset_link8 = 0x8; // void* (evidence: 0x004A5D20, 0x00666CE0)
    static constexpr ptrdiff_t kOffset_helper = 0x14; // uint32_t field_0x14 (payload passed to per-node (evidence: 0x007C6810, 0x007C7240)
    //   alt +0x14: void* owner (object reached through a link node) (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_childA = 0x94; // void* (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_childB = 0x98; // void* (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_visited = 0x9C; // uint32_t ownerFlags (bit 0x02 = already (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_flag = 0xAD; // uint8_t (evidence: 0x004A5D20, 0x00666CE0)
    static constexpr ptrdiff_t kOffset_node = 0x1B8; // uint32_t groupOf (group index of the (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_rangeEnd = 0x1BC; // uint32_t (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_rangeStart = 0x1C0; // uint32_t (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_group_flagged = 0x1C4; // uint32_t flags (bit 0x02 queued, bit 0x100 (evidence: 0x007DA920)
    static constexpr ptrdiff_t kOffset_head = 0x1D4; // void* chainHead (link subobject passed as (evidence: 0x007DA920)
};
} // namespace lifted_layout
