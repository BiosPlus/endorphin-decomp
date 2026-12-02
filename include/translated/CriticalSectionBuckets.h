#pragma once

// Recovered class layout header (include/translated/)
// Class: CriticalSectionBuckets

#include "lift_compat.h"

// Recovered field layout for CriticalSectionBuckets:
namespace lifted_layout {
struct CriticalSectionBuckets_Fields {
    static constexpr ptrdiff_t kOffset_criticalSection = 0x0; // void* (evidence: 0x0078CEB0, 0x0078CEF0)
    static constexpr ptrdiff_t kOffset_buckets = 0x4; // void** (evidence: 0x0078CEF0)
    //   alt +0x4: void* bucketArray (evidence: 0x0078CEB0)
    static constexpr ptrdiff_t kOffset_bucketCount = 0xC; // uint32_t (evidence: 0x0078CEF0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint32_t (evidence: 0x0078CEF0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x0078CEF0)
};
} // namespace lifted_layout
