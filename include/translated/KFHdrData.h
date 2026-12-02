#pragma once

// Recovered class layout header (include/translated/)
// Class: KFHdrData

#include "lift_compat.h"

// Recovered field layout for KFHdrData:
namespace lifted_layout {
struct KFHdrData_Fields {
    static constexpr ptrdiff_t kOffset_revision = 0x0; // uint16_t (evidence: 0x007B94E0)
    static constexpr ptrdiff_t kOffset_filename = 0x4; // char* (evidence: 0x007B94E0)
    static constexpr ptrdiff_t kOffset_animLength = 0x8; // uint32_t (evidence: 0x007B94E0)
};
} // namespace lifted_layout
