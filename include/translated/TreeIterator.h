#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeIterator

#include "lift_compat.h"

// Recovered field layout for TreeIterator:
namespace lifted_layout {
struct TreeIterator_Fields {
    static constexpr ptrdiff_t kOffset_container = 0x0; // void* (evidence: 0x00419F50, 0x00420680, 0x004273F0, 0x004442E0, ... (19 total))
    //   alt +0x0: void* field_0x00 (container/head pointer, null-checked) (evidence: 0x0052F7D0)
    //   alt +0x0: uint32_t container_proxy (evidence: 0x0046A8E0)
    //   alt +0x0: uint32_t container_ptr (evidence: 0x00492B30)
    static constexpr ptrdiff_t kOffset_node = 0x4; // uint8_t* (evidence: 0x00414E60, 0x00419F50, 0x00420680, 0x004273F0, ... (19 total))
    //   alt +0x4: void* field_0x04 (current node pointer, updated) (evidence: 0x0052F7D0)
    //   alt +0x4: uintptr_t ptr (evidence: 0x00666C00)
    //   alt +0x4: void* currentNode (evidence: 0x00595AF0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x00414E60)
};
} // namespace lifted_layout
