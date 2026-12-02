#pragma once

// Recovered class layout header (include/translated/)
// Class: ValuePtr

#include "lift_compat.h"

// Recovered field layout for ValuePtr:
namespace lifted_layout {
struct ValuePtr_Fields {
    static constexpr ptrdiff_t kOffset_ptr = 0x0; // void* (evidence: 0x0046CE90, 0x00488E30, 0x004A2930, 0x004B21D0, ... (14 total))
    static constexpr ptrdiff_t kOffset_obj = 0x4; // void* (evidence: 0x004C0BE0, 0x00594AA0, 0x005A46E0, 0x005B7490, 0x005B7BC0, 0x0066C0B0, 0x00692FD0)
    //   alt +0x4: void* ctrl (evidence: 0x005B7320)
    //   alt +0x4: void* type (evidence: 0x004B4C30)
};
} // namespace lifted_layout
