#pragma once

// Recovered class layout header (include/translated/)
// Class: FileFinder

#include "lift_compat.h"

// Recovered field layout for FileFinder:
namespace lifted_layout {
struct FileFinder_Fields {
    static constexpr ptrdiff_t kOffset_hFind = 0x0; // void* (evidence: 0x00788DF0)
    //   alt +0x0: uint32_t handle (evidence: 0x00788D20)
    static constexpr ptrdiff_t kOffset_find_data_0x650 = 0x4; // uint8_t (evidence: 0x00788D20)
    //   alt +0x4: uint8_t find_data (evidence: 0x00788DF0)
    static constexpr ptrdiff_t kOffset_found = 0x654; // uint8_t (evidence: 0x00788D20)
};
} // namespace lifted_layout
