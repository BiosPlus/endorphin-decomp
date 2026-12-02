#pragma once

// Recovered class layout header (include/translated/)
// Class: FormatArgSpec

#include "lift_compat.h"

// Recovered field layout for FormatArgSpec:
namespace lifted_layout {
struct FormatArgSpec_Fields {
    static constexpr ptrdiff_t kOffset_type = 0x0; // int32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_flags = 0x4; // uint32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_width = 0x8; // int32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_precision = 0xC; // int32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_base = 0x10; // int32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_nextFmtIndex = 0x18; // int32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_valueLo = 0x20; // uint32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_valueHi = 0x24; // uint32_t (evidence: 0x0080ECA0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x0080ECA0)
};
} // namespace lifted_layout
