#pragma once

// Recovered class layout header (include/translated/)
// Class: PairItem

#include "lift_compat.h"

// Recovered field layout for PairItem:
namespace lifted_layout {
struct PairItem_Fields {
    static constexpr ptrdiff_t kOffset_listNext = 0x0; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_first_str = 0x4; // std::string (evidence: 0x0060A240)
    //   alt +0x4: uint32_t listPrev (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_id = 0x8; // int32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_key = 0xC; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_flags = 0x10; // uint8_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_second_str = 0x20; // std::string (evidence: 0x0060A240)
    //   alt +0x20: uint32_t id (evidence: 0x007DCC90, 0x007DCDD0)
    static constexpr ptrdiff_t kOffset_block0Next = 0x24; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block0Prev = 0x28; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block1Next = 0x38; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block1Prev = 0x3C; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block2Next = 0x4C; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block2Prev = 0x50; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block3Next = 0x60; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block3Prev = 0x64; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block4Next = 0x74; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block4Prev = 0x78; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block5Next = 0x88; // uint32_t (evidence: 0x007DE8C0)
    static constexpr ptrdiff_t kOffset_block5Prev = 0x8C; // uint32_t (evidence: 0x007DE8C0)
};
} // namespace lifted_layout
