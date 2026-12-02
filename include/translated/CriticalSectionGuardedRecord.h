#pragma once

// Recovered class layout header (include/translated/)
// Class: CriticalSectionGuardedRecord

#include "lift_compat.h"

// Recovered field layout for CriticalSectionGuardedRecord:
namespace lifted_layout {
struct CriticalSectionGuardedRecord_Fields {
    static constexpr ptrdiff_t kOffset_zeroed = 0x4; // uint32_t field_0x04 (evidence: 0x0067A670, 0x0067B3D0)
    static constexpr ptrdiff_t kOffset_arg1 = 0x8; // uint32_t field_0x08 (evidence: 0x0067A670, 0x0067B3D0)
    static constexpr ptrdiff_t kOffset_cleared = 0xC; // uint8_t field_0x0C (evidence: 0x0067A670, 0x0067B3D0)
    static constexpr ptrdiff_t kOffset_arg3 = 0x10; // uint32_t field_0x10 (evidence: 0x0067A670, 0x0067B3D0)
    static constexpr ptrdiff_t kOffset_arg2 = 0x14; // uint32_t field_0x14 (evidence: 0x0067A670, 0x0067B3D0)
    static constexpr ptrdiff_t kOffset_lock = 0x18; // CriticalSectionLock (evidence: 0x0067A670, 0x0067B3D0)
};
} // namespace lifted_layout
