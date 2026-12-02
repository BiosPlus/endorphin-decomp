#pragma once

// Recovered class layout header (include/translated/)
// Class: ContainerMgr

#include "lift_compat.h"

// Recovered field layout for ContainerMgr:
namespace lifted_layout {
struct ContainerMgr_Fields {
    static constexpr ptrdiff_t kOffset_list_head = 0x18; // void* (evidence: 0x00437460, 0x00437750)
    static constexpr ptrdiff_t kOffset_first_node_ptr = 0x1C; // void** (evidence: 0x00437460, 0x00437750)
    static constexpr ptrdiff_t kOffset_fallback_obj = 0x24; // void* (evidence: 0x00437460)
};
} // namespace lifted_layout
