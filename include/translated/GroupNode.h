#pragma once

// Recovered class layout header (include/translated/)
// Class: GroupNode

#include "lift_compat.h"

// Recovered field layout for GroupNode:
namespace lifted_layout {
struct GroupNode_Fields {
    static constexpr ptrdiff_t kOffset_records_begin = 0x8; // void* (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_records_end_or_mode = 0xC; // uint32_t (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_names_begin = 0x18; // void** (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_names_end = 0x1C; // void** (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_indices_begin = 0x28; // uint32_t* (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_indices_end = 0x2C; // uint32_t* (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_current_index = 0x34; // uint32_t (evidence: 0x00504230)
};
} // namespace lifted_layout
