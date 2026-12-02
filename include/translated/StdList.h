#pragma once

// Recovered class layout header (include/translated/)
// Class: StdList

#include "lift_compat.h"

// Recovered field layout for StdList:
namespace lifted_layout {
struct StdList_Fields {
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x0049E8D0, 0x004A1390, 0x004AEE60, 0x004E5180)
    //   alt +0x4: void* _Myhead (evidence: 0x00665990)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x0049E8D0, 0x004A1390, 0x004AEE60, 0x004E5180)
    //   alt +0x8: uint32_t _Mysize (evidence: 0x00665990)
};
} // namespace lifted_layout
