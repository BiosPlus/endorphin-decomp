#pragma once

// Recovered class layout header (include/translated/)
// Class: ContactConstraint

#include "lift_compat.h"

// Recovered field layout for ContactConstraint:
namespace lifted_layout {
struct ContactConstraint_Fields {
    static constexpr ptrdiff_t kOffset_normalX = 0x0; // float (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_normalY = 0x4; // float (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_normalZ = 0x8; // float (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // void* (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_bodyA = 0x94; // void* (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_bodyB = 0x98; // void* (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_bodyAIndex = 0xB4; // int32_t (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_bodyBIndex = 0xB8; // int32_t (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_batchFlag = 0x160; // int32_t (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_contactCount = 0x164; // int32_t (evidence: 0x007CEA00)
    static constexpr ptrdiff_t kOffset_firstContact = 0x168; // uint8_t* (evidence: 0x007CEA00)
};
} // namespace lifted_layout
