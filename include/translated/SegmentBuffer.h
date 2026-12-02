#pragma once

// Recovered class layout header (include/translated/)
// Class: SegmentBuffer

#include "lift_compat.h"

// Recovered field layout for SegmentBuffer:
namespace lifted_layout {
struct SegmentBuffer_Fields {
    static constexpr ptrdiff_t kOffset_data = 0x4; // uint8_t* (evidence: 0x007DFF50)
    static constexpr ptrdiff_t kOffset_capacity = 0x8; // int32_t (evidence: 0x007DFF50)
    static constexpr ptrdiff_t kOffset_count = 0xC; // int32_t (evidence: 0x007DFF50)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x007DFF50)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x007DFF50)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x007DFF50)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint32_t (evidence: 0x007DFF50)
};
} // namespace lifted_layout
