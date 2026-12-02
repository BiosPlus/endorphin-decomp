#pragma once

// Recovered class layout header (include/translated/)
// Class: ParseError

#include "lift_compat.h"

// Recovered field layout for ParseError:
namespace lifted_layout {
struct ParseError_Fields {
    static constexpr ptrdiff_t kOffset_message = 0xC; // std::string (evidence: 0x006978C0)
    static constexpr ptrdiff_t kOffset_line = 0x28; // int32_t (evidence: 0x006978C0)
    static constexpr ptrdiff_t kOffset_position = 0x2C; // int32_t (evidence: 0x006978C0)
    static constexpr ptrdiff_t kOffset_offset = 0x30; // int32_t (evidence: 0x006978C0)
};
} // namespace lifted_layout
