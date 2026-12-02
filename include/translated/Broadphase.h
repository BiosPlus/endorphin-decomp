#pragma once

// Recovered class layout header (include/translated/)
// Class: Broadphase

#include "lift_compat.h"

// Recovered field layout for Broadphase:
namespace lifted_layout {
struct Broadphase_Fields {
    static constexpr ptrdiff_t kOffset_defaultPairState = 0x4; // uint8_t (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_capacity = 0xC; // int32_t (evidence: 0x007C8AC0, 0x007DE210)
    static constexpr ptrdiff_t kOffset_items = 0x10; // uint8_t* (evidence: 0x007C8AC0, 0x007DE210)
    static constexpr ptrdiff_t kOffset_freeList = 0x14; // int32_t* (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_freeCount = 0x18; // int32_t (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_pairMatrix = 0x20; // uint8_t* (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_pairTable = 0x2C; // void* (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_axisList0 = 0xA8; // void* (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_axisList1 = 0xB0; // void* (evidence: 0x007DE210)
    static constexpr ptrdiff_t kOffset_axisList2 = 0xB8; // void* (evidence: 0x007DE210)
};
} // namespace lifted_layout
