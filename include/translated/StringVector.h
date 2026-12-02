#pragma once

// Recovered class layout header (include/translated/)
// Class: StringVector

#include "lift_compat.h"

// Recovered field layout for StringVector:
namespace lifted_layout {
struct StringVector_Fields {
    static constexpr ptrdiff_t kOffset_entriesBegin = 0x4; // uint8_t* (evidence: 0x00406940)
    //   alt +0x4: uint32_t begin (evidence: 0x00495F90, 0x0049F540, 0x004C1B50)
    //   alt +0x4: uint32_t _First (evidence: 0x00479C80)
    static constexpr ptrdiff_t kOffset_end_ptr = 0x8; // uint8_t* (evidence: 0x0043E5D0, 0x00660870)
    //   alt +0x8: uint8_t* entriesEnd (evidence: 0x00406940)
    //   alt +0x8: uint32_t end (evidence: 0x00495F90, 0x0049F540, 0x004C1B50)
    //   alt +0x8: uint32_t _Last (evidence: 0x00479C80)
    static constexpr ptrdiff_t kOffset_entriesCap = 0xC; // uint8_t* (evidence: 0x00406940)
    //   alt +0xC: uint32_t _End (evidence: 0x00479C80)
};
} // namespace lifted_layout
