#pragma once

// Recovered class layout header (include/translated/)
// Class: Deque

#include "lift_compat.h"

// Recovered field layout for Deque:
namespace lifted_layout {
struct Deque_Fields {
    static constexpr ptrdiff_t kOffset_map = 0x4; // void** (evidence: 0x0043D3E0, 0x0043D4B0)
    static constexpr ptrdiff_t kOffset_offset = 0x8; // unsigned (evidence: 0x0043D3E0, 0x0043D4B0)
    //   alt +0x8: uint32_t mapsize (evidence: 0x0043EB40)
    static constexpr ptrdiff_t kOffset_first = 0xC; // unsigned (evidence: 0x0043D3E0, 0x0043D4B0, 0x0043E3D0, 0x0043E490, 0x0043F7B0)
    //   alt +0xC: uint32_t myoff (evidence: 0x0043EB40)
    static constexpr ptrdiff_t kOffset_count = 0x10; // unsigned (evidence: 0x0043D3E0, 0x0043D4B0, 0x0043E3D0, 0x0043E490, 0x0043F7B0)
    //   alt +0x10: uint32_t mysize (evidence: 0x0043EB40)
};
} // namespace lifted_layout
