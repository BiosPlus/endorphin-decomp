#pragma once

// Recovered class layout header (include/translated/)
// Class: PtrVector

#include "lift_compat.h"

// Recovered field layout for PtrVector:
namespace lifted_layout {
struct PtrVector_Fields {
    static constexpr ptrdiff_t kOffset_begin = 0x4; // void** (evidence: 0x0046B190, 0x00483800, 0x00484FB0, 0x00485080, ... (17 total))
    static constexpr ptrdiff_t kOffset_end = 0x8; // void** (evidence: 0x0046B190, 0x00483800, 0x00484FB0, 0x00485080, ... (17 total))
    static constexpr ptrdiff_t kOffset_cap = 0xC; // void* (evidence: 0x004A6970)
    //   alt +0xC: std::string field_0x0C (evidence: 0x005246A0)
};
} // namespace lifted_layout
