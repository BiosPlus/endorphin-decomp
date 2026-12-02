#pragma once

// Recovered class layout header (include/translated/)
// Class: TwoPointerBuffers

#include "lift_compat.h"

// Recovered field layout for TwoPointerBuffers:
namespace lifted_layout {
struct TwoPointerBuffers_Fields {
    static constexpr ptrdiff_t kOffset_firstArrayCount = 0x0; // int32_t (evidence: 0x0078D330)
    //   alt +0x0: uint32_t count_00 (evidence: 0x0078D6B0)
    static constexpr ptrdiff_t kOffset_data_10 = 0x10; // void** (evidence: 0x0078D6B0)
    static constexpr ptrdiff_t kOffset_secondArrayCount = 0x18; // int32_t (evidence: 0x0078D330)
    //   alt +0x18: uint32_t count_18 (evidence: 0x0078D6B0)
    static constexpr ptrdiff_t kOffset_data_28 = 0x28; // void** (evidence: 0x0078D6B0)
};
} // namespace lifted_layout
