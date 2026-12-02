#pragma once

// Recovered class layout header (include/translated/)
// Class: ItemPairSet

#include "lift_compat.h"

// Recovered field layout for ItemPairSet:
namespace lifted_layout {
struct ItemPairSet_Fields {
    static constexpr ptrdiff_t kOffset_wantedState = 0x4; // uint8_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_count = 0xC; // int32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_items = 0x10; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_freeIdArray = 0x14; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_freeIdCount = 0x18; // int32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_pairStateBits = 0x20; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_pairTable = 0x2C; // void* (evidence: 0x007C8BC0, 0x007DE8C0)
};
} // namespace lifted_layout
