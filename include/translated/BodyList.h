#pragma once

// Recovered class layout header (include/translated/)
// Class: BodyList

#include "lift_compat.h"

// Recovered field layout for BodyList:
namespace lifted_layout {
struct BodyList_Fields {
    static constexpr ptrdiff_t kOffset_localTransforms = 0x10; // float* (evidence: 0x007DBF50)
    static constexpr ptrdiff_t kOffset_bodies = 0x14; // void** (evidence: 0x007DBF50)
    static constexpr ptrdiff_t kOffset_count = 0x18; // int32_t (evidence: 0x007DBF50)
};
} // namespace lifted_layout
