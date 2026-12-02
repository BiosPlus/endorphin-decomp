#pragma once

// Recovered class layout header (include/translated/)
// Class: ItemPairHolder

#include "lift_compat.h"

// Recovered field layout for ItemPairHolder:
namespace lifted_layout {
struct ItemPairHolder_Fields {
    static constexpr ptrdiff_t kOffset_owner = 0x0; // void* (evidence: 0x007C6E80)
    //   alt +0x0: uint32_t ownerLinkPtr (evidence: 0x007C7130)
    static constexpr ptrdiff_t kOffset_prev = 0x4; // void* (evidence: 0x007C6E80)
    static constexpr ptrdiff_t kOffset_next = 0x8; // void* (evidence: 0x007C6E80)
    static constexpr ptrdiff_t kOffset_pairSet = 0xC; // void* (evidence: 0x007C8BC0)
    //   alt +0xC: uint32_t pairSetLink (evidence: 0x007C6E80)
    static constexpr ptrdiff_t kOffset_itemId = 0x20; // uint32_t (evidence: 0x007C8BC0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // void* (evidence: 0x007C6E80)
    static constexpr ptrdiff_t kOffset_flags = 0x40; // uint32_t (evidence: 0x007C6E80)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint8_t (evidence: 0x007C6E80)
};
} // namespace lifted_layout
