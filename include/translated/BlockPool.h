#pragma once

// Recovered class layout header (include/translated/)
// Class: BlockPool

#include "lift_compat.h"

// Recovered field layout for BlockPool:
namespace lifted_layout {
struct BlockPool_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // int32_t (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_buffer = 0x4; // void* (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_freeList = 0x8; // void* (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // int32_t (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_blockSize = 0x10; // int32_t (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_capacity = 0x14; // int32_t (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_isAligned = 0x18; // int32_t (evidence: 0x007D4680)
    static constexpr ptrdiff_t kOffset_allocator = 0x1C; // void* (evidence: 0x007D4680)
};
} // namespace lifted_layout
