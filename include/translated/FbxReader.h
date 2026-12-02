#pragma once

// Recovered class layout header (include/translated/)
// Class: FbxReader

#include "lift_compat.h"

// Recovered field layout for FbxReader:
namespace lifted_layout {
struct FbxReader_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x0072EFC0)
    static constexpr ptrdiff_t kOffset_activeSubobject = 0xAC; // void* (evidence: 0x0072DDD0)
    //   alt +0xAC: uint8_t* field_0xAC (evidence: 0x0072EFC0)
    static constexpr ptrdiff_t kOffset_pendingHandle = 0xB4; // void* (evidence: 0x0072DDD0)
    //   alt +0xB4: uint8_t* field_0xB4 (evidence: 0x0072EFC0)
};
} // namespace lifted_layout
