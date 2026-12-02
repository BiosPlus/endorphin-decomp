#pragma once

// Recovered class layout header (include/translated/)
// Class: StringPairContainer

#include "lift_compat.h"

// Recovered field layout for StringPairContainer:
namespace lifted_layout {
struct StringPairContainer_Fields {
    static constexpr ptrdiff_t kOffset_vftable_ptr = 0x0; // uint32_t (evidence: 0x004F04A0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x004F04A0)
    static constexpr ptrdiff_t kOffset_rangeFirst = 0xC; // uint32_t (evidence: 0x004F0250, 0x004F04A0)
    static constexpr ptrdiff_t kOffset_rangeLast = 0x10; // uint32_t (evidence: 0x004F0250, 0x004F04A0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x004F04A0)
    static constexpr ptrdiff_t kOffset_region = 0x18; // uint8_t field_0x18 (sub-object: StringPairList; first 4 bytes are the callee-initialized (evidence: 0x004F04A0)
    //   alt +0x18: StringPairList pairs (evidence: 0x004F0250)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint32_t (evidence: 0x004F04A0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint32_t (evidence: 0x004F04A0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x004F0250)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x004F0250)
};
} // namespace lifted_layout
