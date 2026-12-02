#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeHeader

#include "lift_compat.h"

// Recovered field layout for TreeHeader:
namespace lifted_layout {
struct TreeHeader_Fields {
    static constexpr ptrdiff_t kOffset_leftmost = 0x0; // void* (evidence: 0x00474A00, 0x00476050)
    static constexpr ptrdiff_t kOffset_root = 0x4; // void* (evidence: 0x00476050)
    //   alt +0x4: uint8_t* field_0x04 (evidence: 0x00596B20)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x00474A00)
};
} // namespace lifted_layout
