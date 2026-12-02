#pragma once

// Recovered class layout header (include/translated/)
// Class: OwnedPointerRange

#include "lift_compat.h"

// Recovered field layout for OwnedPointerRange:
namespace lifted_layout {
struct OwnedPointerRange_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint32_t (evidence: 0x008703A0)
    static constexpr ptrdiff_t kOffset_first = 0x4; // void* (evidence: 0x004A6A10, 0x004EFE80, 0x0056AF60, 0x0056B040)
    //   alt +0x4: uint32_t begin (evidence: 0x0046B120, 0x004B6A60, 0x006246B0)
    static constexpr ptrdiff_t kOffset_last = 0x8; // void* (evidence: 0x004A6A10, 0x004EFE80, 0x0056AF60, 0x0056B040)
    //   alt +0x8: uint32_t end (evidence: 0x0046B120, 0x004B6A60, 0x006246B0)
    //   alt +0x8: void** field_0x08 (evidence: 0x004A5F70, 0x004EFA50, 0x0056AC20, 0x00675240)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x004A6A10, 0x004EFE80, 0x0056AF60, 0x0056B040, 0x006246B0)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // std::string (evidence: 0x00569D10)
    static constexpr ptrdiff_t kOffset_field_0x8c = 0x8C; // uint8_t (evidence: 0x00569D10)
    static constexpr ptrdiff_t kOffset_field_0x1e8 = 0x1E8; // std::string (evidence: 0x00569D10)
};
} // namespace lifted_layout
