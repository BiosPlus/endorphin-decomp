#pragma once

// Recovered class layout header (include/translated/)
// Class: RBNode

#include "lift_compat.h"

// Recovered field layout for RBNode:
namespace lifted_layout {
struct RBNode_Fields {
    static constexpr ptrdiff_t kOffset_left = 0x0; // RBNode* (evidence: 0x0042C1D0, 0x00489E10, 0x004ADD20, 0x004F0700, ... (14 total))
    static constexpr ptrdiff_t kOffset_parent = 0x4; // RBNode* (evidence: 0x0042C1D0, 0x00489E10, 0x004ADD20, 0x004F0700, ... (12 total))
    //   alt +0x4: void* right (evidence: 0x007D4970, 0x007D4B90)
    static constexpr ptrdiff_t kOffset_right = 0x8; // RBNode* (evidence: 0x0042C1D0, 0x00489E10, 0x004ADD20, 0x004F0700, ... (12 total))
    //   alt +0x8: void* parent (evidence: 0x007D4970, 0x007D4B90)
    static constexpr ptrdiff_t kOffset_erase = 0xC; // std::string value (0x1C bytes, destroyed on (evidence: 0x0042C1D0, 0x004ADD20, 0x00679270)
    //   alt +0xC: std::string key (0x1C bytes, buffer pointer at +0x00, capacity at +0x14) (evidence: 0x005966C0)
    //   alt +0xC: std::string key (0x1C bytes) (evidence: 0x004F0700)
    //   alt +0xC: char key_str (evidence: 0x00489E10, 0x005A2900, 0x005ADE30, 0x005AE1B0)
    static constexpr ptrdiff_t kOffset_key = 0x10; // void* (evidence: 0x007D4970)
    //   alt +0x10: char key_str (evidence: 0x00641490)
    static constexpr ptrdiff_t kOffset_valueItemsBegin = 0x2C; // uint8_t* (evidence: 0x004ADD20, 0x004F0700, 0x00679270)
    //   alt +0x2C: void* valueObj (evidence: 0x005966C0)
    //   alt +0x2C: uint8_t color (evidence: 0x00641490)
    static constexpr ptrdiff_t kOffset_is_nil = 0x2D; // uint8_t (evidence: 0x00641490)
    static constexpr ptrdiff_t kOffset_valueItemsEnd = 0x30; // uint8_t* (evidence: 0x004ADD20, 0x004F0700, 0x00679270)
    //   alt +0x30: uint8_t* itemsBegin (elements of 0x24 bytes, string at +0x08) (evidence: 0x0042C1D0)
    //   alt +0x30: uint8_t color (0 = red, 1 = black) (evidence: 0x005966C0)
    static constexpr ptrdiff_t kOffset_sentinel_head = 0x31; // uint8_t isNil (nonzero for (evidence: 0x005966C0)
    static constexpr ptrdiff_t kOffset_valueItemsCap = 0x34; // uint8_t* (evidence: 0x004ADD20, 0x004F0700, 0x00679270)
    //   alt +0x34: uint8_t* itemsEnd (evidence: 0x0042C1D0)
    static constexpr ptrdiff_t kOffset_black = 0x38; // uint8_t color (0 = red, 1 = (evidence: 0x004ADD20, 0x004F0700, 0x00679270)
    //   alt +0x38: uint8_t* itemsCap (evidence: 0x0042C1D0)
    //   alt +0x38: uint8_t color (evidence: 0x00668470)
    static constexpr ptrdiff_t kOffset_sentinel_head_0x39 = 0x39; // uint8_t isNil (nonzero for the (evidence: 0x004ADD20, 0x004F0700, 0x00679270)
    //   alt +0x39: uint8_t is_nil (evidence: 0x00668470)
    static constexpr ptrdiff_t kOffset_erase_0x3C = 0x3C; // std::string auxString (0x1C bytes, destroyed on (evidence: 0x0042C1D0)
    static constexpr ptrdiff_t kOffset_black_0x50 = 0x50; // uint8_t color (0 = red, 1 = (evidence: 0x005EC610)
    static constexpr ptrdiff_t kOffset_isnil = 0x51; // uint8_t (evidence: 0x005EC610)
    static constexpr ptrdiff_t kOffset_black_0x58 = 0x58; // uint8_t color (0 = red, 1 = (evidence: 0x0042C1D0)
    static constexpr ptrdiff_t kOffset_sentinel_head_0x59 = 0x59; // uint8_t isNil (nonzero for the (evidence: 0x0042C1D0)
    static constexpr ptrdiff_t kOffset_color = 0x68; // uint8_t (evidence: 0x00489E10, 0x005A2900, 0x005ADE30, 0x005AE1B0)
    static constexpr ptrdiff_t kOffset_is_nil_0x69 = 0x69; // uint8_t (evidence: 0x00489E10, 0x005A2900, 0x005ADE30, 0x005AE1B0)
};
} // namespace lifted_layout
