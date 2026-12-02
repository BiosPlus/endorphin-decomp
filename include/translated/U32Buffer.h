#pragma once

// Recovered class layout header (include/translated/)
// Class: U32Buffer

#include "lift_compat.h"

// Recovered field layout for U32Buffer:
namespace lifted_layout {
struct U32Buffer_Fields {
    static constexpr ptrdiff_t kOffset_blocks = 0x4; // uint32_t** (evidence: 0x0043E550)
    //   alt +0x4: uint32_t* data (evidence: 0x0043E200)
    static constexpr ptrdiff_t kOffset_blockCount = 0x8; // uint32_t (evidence: 0x0043E550)
    //   alt +0x8: uint32_t size (evidence: 0x0043E200)
    static constexpr ptrdiff_t kOffset_capacityBytes = 0xC; // uint32_t (evidence: 0x0043E200)
    //   alt +0xC: uint32_t capacity (evidence: 0x0043E550)
    static constexpr ptrdiff_t kOffset_used = 0x10; // uint32_t (evidence: 0x0043E550)
};
} // namespace lifted_layout
