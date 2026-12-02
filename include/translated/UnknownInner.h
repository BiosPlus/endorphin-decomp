#pragma once

// Recovered class layout header (include/translated/)
// Class: UnknownInner

#include "lift_compat.h"

// Recovered field layout for UnknownInner:
namespace lifted_layout {
struct UnknownInner_Fields {
    static constexpr ptrdiff_t kOffset_childBegin = 0x4; // uint32_t (evidence: 0x005185D0)
    static constexpr ptrdiff_t kOffset_childEnd = 0x8; // uint32_t (evidence: 0x005185D0)
    static constexpr ptrdiff_t kOffset_value0 = 0x18; // uint32_t (evidence: 0x004689B0)
    static constexpr ptrdiff_t kOffset_value1 = 0x1C; // uint32_t (evidence: 0x004689B0)
    static constexpr ptrdiff_t kOffset_lock = 0x20; // CriticalSectionLock (evidence: 0x004689B0, 0x007CCA00)
};
} // namespace lifted_layout
