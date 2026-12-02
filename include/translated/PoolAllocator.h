#pragma once

// Recovered class layout header (include/translated/)
// Class: PoolAllocator

#include "lift_compat.h"

// Recovered field layout for PoolAllocator:
namespace lifted_layout {
struct PoolAllocator_Fields {
    static constexpr ptrdiff_t kOffset_criticalSection = 0x0; // void* (evidence: 0x0078CE20, 0x0078D130)
    //   alt +0x0: void* lockPtr (evidence: 0x0078CF70)
    static constexpr ptrdiff_t kOffset_freeLists = 0x4; // void** (evidence: 0x0078CF70)
    //   alt +0x4: void** buckets (evidence: 0x0078D130)
    //   alt +0x4: void* buckets (evidence: 0x0078CE20)
    static constexpr ptrdiff_t kOffset_maxBlockSize = 0x8; // uint32_t (evidence: 0x0078D130)
    //   alt +0x8: uint32_t bucketBound (evidence: 0x0078CF70)
    //   alt +0x8: uint32_t capacity (evidence: 0x0078CE20)
    static constexpr ptrdiff_t kOffset_bucketCount = 0xC; // uint32_t (evidence: 0x0078CE20)
    static constexpr ptrdiff_t kOffset_granuleShift = 0x10; // uint32_t (evidence: 0x0078CF70)
    //   alt +0x10: uint32_t bucketShift (evidence: 0x0078D130)
    //   alt +0x10: uint32_t shiftBits (evidence: 0x0078CE20)
    static constexpr ptrdiff_t kOffset_lowBitMask = 0x14; // uint32_t (evidence: 0x0078CE20)
    //   alt +0x14: uint32_t alignMask (evidence: 0x0078CF70)
    static constexpr ptrdiff_t kOffset_alignShift = 0x18; // uint32_t (evidence: 0x0078CE20, 0x0078CF70)
    static constexpr ptrdiff_t kOffset_memoryLimit = 0x1C; // uint32_t (evidence: 0x0078CE20, 0x0078D130)
    static constexpr ptrdiff_t kOffset_allocatedBytes = 0x20; // uint32_t (evidence: 0x0078CE20, 0x0078D130)
    //   alt +0x20: uint32_t totalBytes (evidence: 0x0078CF70)
    static constexpr ptrdiff_t kOffset_allocationCount = 0x24; // uint32_t (evidence: 0x0078CE20, 0x0078D130)
    //   alt +0x24: uint32_t allocCount (evidence: 0x0078CF70)
};
} // namespace lifted_layout
