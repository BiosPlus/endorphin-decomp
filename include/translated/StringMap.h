#pragma once

// Recovered class layout header (include/translated/)
// Class: StringMap

#include "lift_compat.h"

// Recovered field layout for StringMap:
namespace lifted_layout {
struct StringMap_Fields {
    static constexpr ptrdiff_t kOffset_entries = 0x0; // void* (evidence: 0x00782D90)
    static constexpr ptrdiff_t kOffset_count = 0x4; // uint32_t (evidence: 0x00782D90)
    static constexpr ptrdiff_t kOffset_numChunks = 0x8; // uint32_t (evidence: 0x00782D90)
    static constexpr ptrdiff_t kOffset_chunkSize = 0xC; // uint32_t (evidence: 0x00782D90)
    static constexpr ptrdiff_t kOffset_dirty = 0x10; // uint8_t (evidence: 0x00782D90)
};
} // namespace lifted_layout
