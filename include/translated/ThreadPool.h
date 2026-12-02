#pragma once

// Recovered class layout header (include/translated/)
// Class: ThreadPool

#include "lift_compat.h"

// Recovered field layout for ThreadPool:
namespace lifted_layout {
struct ThreadPool_Fields {
    static constexpr ptrdiff_t kOffset_numThreadsFlag = 0x4; // int32_t (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_numThreads = 0x8; // int32_t (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_taskPtr = 0x18; // void* (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_sharedField = 0x24; // uint32_t (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_eventHandle = 0x3C; // void* (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_field_0x294 = 0x294; // int32_t (evidence: 0x007D5DD0)
    static constexpr ptrdiff_t kOffset_field_0x298 = 0x298; // int32_t (evidence: 0x007D5DD0)
    static constexpr ptrdiff_t kOffset_threadCount = 0x29C; // int32_t (evidence: 0x007D5DD0)
    static constexpr ptrdiff_t kOffset_field_0x2a0 = 0x2A0; // int32_t (evidence: 0x007D5DD0)
    static constexpr ptrdiff_t kOffset_field_0x2d0 = 0x2D0; // uint32_t (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_field_0x2d4 = 0x2D4; // int32_t (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_waitHandles = 0x2F8; // void* (evidence: 0x007D7A50)
    static constexpr ptrdiff_t kOffset_threadHandles = 0x56C; // void* (evidence: 0x007D5DD0)
};
} // namespace lifted_layout
