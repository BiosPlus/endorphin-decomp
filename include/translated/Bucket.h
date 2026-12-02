#pragma once

// Recovered class layout header (include/translated/)
// Class: Bucket

#include "lift_compat.h"

// Recovered field layout for Bucket:
namespace lifted_layout {
struct Bucket_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // int32_t (evidence: 0x007F0E30)
    static constexpr ptrdiff_t kOffset_list = 0xC; // uint32_t head (pointer to first node in this bucket's (evidence: 0x007F0B30)
    static constexpr ptrdiff_t kOffset_list_0x10 = 0x10; // uint32_t size (number of nodes in this bucket's (evidence: 0x007F0B30)
};
} // namespace lifted_layout
