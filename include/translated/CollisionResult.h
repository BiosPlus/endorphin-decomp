#pragma once

// Recovered class layout header (include/translated/)
// Class: CollisionResult

#include "lift_compat.h"

// Recovered field layout for CollisionResult:
namespace lifted_layout {
struct CollisionResult_Fields {
    static constexpr ptrdiff_t kOffset_pair = 0x0; // void* (evidence: 0x007F6420)
    static constexpr ptrdiff_t kOffset_contacts = 0x4; // void* (evidence: 0x007DC220, 0x007F6420)
    //   alt +0x4: void* contact (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_maxContacts = 0x8; // int32_t (evidence: 0x007F6420, 0x007FAF80)
    static constexpr ptrdiff_t kOffset_contactCount = 0xC; // int32_t (evidence: 0x007DC220, 0x007FAF80)
    //   alt +0xC: int32_t numContacts (evidence: 0x007F6420)
    static constexpr ptrdiff_t kOffset_normalX = 0x10; // float (evidence: 0x007DC220, 0x007FAF80)
    //   alt +0x10: float normal[3] (evidence: 0x007F6420)
    static constexpr ptrdiff_t kOffset_normalY = 0x14; // float (evidence: 0x007DC220, 0x007FAF80)
    static constexpr ptrdiff_t kOffset_normalZ = 0x18; // float (evidence: 0x007DC220, 0x007FAF80)
    static constexpr ptrdiff_t kOffset_hasCollision = 0x1C; // int32_t (evidence: 0x007DC220)
    //   alt +0x1C: int32_t testResult (evidence: 0x007F6420)
    //   alt +0x1C: int32_t hasHit (evidence: 0x007FAF80)
};
} // namespace lifted_layout
