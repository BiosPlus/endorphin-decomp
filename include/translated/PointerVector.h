#pragma once

// Recovered class layout header (include/translated/)
// Class: PointerVector

#include "lift_compat.h"

// Recovered field layout for PointerVector:
namespace lifted_layout {
struct PointerVector_Fields {
    static constexpr ptrdiff_t kOffset_begin = 0x4; // void* (evidence: 0x0045F610, 0x004EFF00, 0x00531AE0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // void* (evidence: 0x0045F610, 0x004EFF00, 0x00531AE0)
    static constexpr ptrdiff_t kOffset_cap = 0xC; // void* (evidence: 0x004EFF00)
    //   alt +0xC: uint32_t capacity (evidence: 0x00531AE0)
    static constexpr ptrdiff_t kOffset_begin_0x34 = 0x34; // uint32_t (evidence: 0x00597250, 0x00597470)
    static constexpr ptrdiff_t kOffset_end_0x38 = 0x38; // uint32_t (evidence: 0x00597250, 0x00597470)
};
} // namespace lifted_layout
