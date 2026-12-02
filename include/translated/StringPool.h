#pragma once

// Recovered class layout header (include/translated/)
// Class: StringPool

#include "lift_compat.h"

// Recovered field layout for StringPool:
namespace lifted_layout {
struct StringPool_Fields {
    static constexpr ptrdiff_t kOffset_freeListHead = 0x0; // void* (evidence: 0x0066E050)
    static constexpr ptrdiff_t kOffset_lock = 0x14; // CriticalSectionLock (evidence: 0x0066E050)
};
} // namespace lifted_layout
