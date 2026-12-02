#pragma once

// Recovered class layout header (include/translated/)
// Class: UnknownHolder

#include "lift_compat.h"

// Recovered field layout for UnknownHolder:
namespace lifted_layout {
struct UnknownHolder_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // void* (evidence: 0x00480C30, 0x00667BB0)
    //   alt +0x0: uint32_t vptr_primary (evidence: 0x005CF2B0)
    //   alt +0x0: uint8_t field_0x00[0x1C] (evidence: 0x006680F0)
    static constexpr ptrdiff_t kOffset_sentinel = 0x4; // void* (evidence: 0x004A73F0, 0x005947B0, 0x0059B120, 0x00667BB0, 0x00667DD0, 0x00667E10)
    //   alt +0x4: void* head (evidence: 0x00667D40)
    //   alt +0x4: uint32_t vptr_secondary (evidence: 0x005CF2B0)
    //   alt +0x4: uint8_t stopOnRelease (evidence: 0x00480C30)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x005CF2B0, 0x00667D40, 0x00667DD0, 0x00667E10)
    //   alt +0x8: void* field_0x08 (evidence: 0x00667BB0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // uint32_t (evidence: 0x006680F0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // void* (evidence: 0x006680F0)
    static constexpr ptrdiff_t kOffset_geometry = 0x24; // Geometry (evidence: 0x005CF2B0)
    static constexpr ptrdiff_t kOffset_owned_ptr = 0xAC; // uint32_t (evidence: 0x005CF2B0)
    static constexpr ptrdiff_t kOffset_field_0xC0 = 0xC0; // BYTE (evidence: 0x00667BB0)
    static constexpr ptrdiff_t kOffset_field_0xC1 = 0xC1; // BYTE (evidence: 0x00667BB0)
    static constexpr ptrdiff_t kOffset_stopRequested = 0x153; // uint8_t (evidence: 0x00480C30)
};
} // namespace lifted_layout
