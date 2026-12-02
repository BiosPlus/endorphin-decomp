#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeConstIterator

#include "lift_compat.h"

// Recovered field layout for TreeConstIterator:
namespace lifted_layout {
struct TreeConstIterator_Fields {
    static constexpr ptrdiff_t kOffset_non_null = 0x0; // uint32_t field_0x00 (container/header pointer, must be (evidence: 0x00594330)
    //   alt +0x0: uint32_t container (evidence: 0x00492BC0, 0x0059E220, 0x005AC8C0, 0x00624DC0)
    static constexpr ptrdiff_t kOffset_pointer = 0x4; // uint32_t field_0x04 (current node (evidence: 0x00594330)
    //   alt +0x4: uint8_t* node (evidence: 0x0059E220)
    //   alt +0x4: void* node (evidence: 0x00492BC0)
    //   alt +0x4: uint32_t node (evidence: 0x005AC8C0, 0x00624DC0)
};
} // namespace lifted_layout
