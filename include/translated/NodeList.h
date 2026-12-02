#pragma once

// Recovered class layout header (include/translated/)
// Class: NodeList

#include "lift_compat.h"

// Recovered field layout for NodeList:
namespace lifted_layout {
struct NodeList_Fields {
    static constexpr ptrdiff_t kOffset_head = 0x4; // uint32_t (evidence: 0x00665D70)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x00665D70)
    static constexpr ptrdiff_t kOffset_matrices = 0x10; // float* (evidence: 0x007DB780, 0x007DC440, 0x007DC600)
    static constexpr ptrdiff_t kOffset_flags = 0x14; // int32_t* (evidence: 0x007DB780, 0x007DC440, 0x007DC600)
    static constexpr ptrdiff_t kOffset_count = 0x1C; // int32_t (evidence: 0x007DB780, 0x007DC440, 0x007DC600)
};
} // namespace lifted_layout
