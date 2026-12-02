#pragma once

// Recovered class layout header (include/translated/)
// Class: Registry

#include "lift_compat.h"

// Recovered field layout for Registry:
namespace lifted_layout {
struct Registry_Fields {
    static constexpr ptrdiff_t kOffset_nameVector = 0x0; // void* (evidence: 0x005FD270, 0x005FFF30)
    //   alt +0x0: void* names (evidence: 0x005C2740)
    static constexpr ptrdiff_t kOffset_names = 0x4; // uint8_t (evidence: 0x0062E020)
    static constexpr ptrdiff_t kOffset_entries = 0x14; // uint8_t (evidence: 0x0062E020)
};
} // namespace lifted_layout
