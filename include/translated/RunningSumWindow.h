#pragma once

// Recovered class layout header (include/translated/)
// Class: RunningSumWindow

#include "lift_compat.h"

// Recovered field layout for RunningSumWindow:
namespace lifted_layout {
struct RunningSumWindow_Fields {
    static constexpr ptrdiff_t kOffset_windowStart = 0x4; // uint32_t (evidence: 0x00697690)
    static constexpr ptrdiff_t kOffset_windowEnd = 0x8; // uint32_t (evidence: 0x00697690)
    static constexpr ptrdiff_t kOffset_owner = 0x10; // uint32_t (evidence: 0x00697690)
    static constexpr ptrdiff_t kOffset_cursor = 0x14; // uint32_t (evidence: 0x00697690)
    static constexpr ptrdiff_t kOffset_runningSum = 0x18; // float (evidence: 0x00697690)
};
} // namespace lifted_layout
