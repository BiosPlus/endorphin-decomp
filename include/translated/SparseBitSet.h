#pragma once

// Recovered class layout header (include/translated/)
// Class: SparseBitSet

#include "lift_compat.h"

// Recovered field layout for SparseBitSet:
namespace lifted_layout {
struct SparseBitSet_Fields {
    static constexpr ptrdiff_t kOffset_holder = 0x0; // void* node (node pointer held by (evidence: 0x007842E0)
    //   alt +0x0: int32_t base (chunk base word index) (evidence: 0x007842E0)
    static constexpr ptrdiff_t kOffset_count = 0x4; // int32_t len (chunk word (evidence: 0x007842E0)
    //   alt +0x4: int32_t count (number of chunk entries in node) (evidence: 0x007842E0)
    static constexpr ptrdiff_t kOffset_chunk = 0x8; // int32_t refcount (node and (evidence: 0x007842E0)
    static constexpr ptrdiff_t kOffset_words = 0xC; // uint32_t words[] (bitmap (evidence: 0x007842E0)
    //   alt +0xC: void* entries[] (chunk pointers, 4 bytes each) (evidence: 0x007842E0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // int16_t field_0x30 (key, read from ext_0071E680(arg0)+0x30, then set to (evidence: 0x007842E0)
    //   alt +0x30: void* field_0x30 (holder: first DWORD is the node pointer, +0x04 is set to -1 on a chunk hit) (evidence: 0x007842E0)
    static constexpr ptrdiff_t kOffset_path = 0x44; // int32_t* field_0x44 (per-key result table; entry for key is zeroed on every (evidence: 0x007842E0)
};
} // namespace lifted_layout
