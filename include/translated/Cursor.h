#pragma once

// Recovered class layout header (include/translated/)
// Class: Cursor

#include "lift_compat.h"

// Recovered field layout for Cursor:
namespace lifted_layout {
struct Cursor_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // void* (evidence: 0x00434AB0, 0x007D9680)
    static constexpr ptrdiff_t kOffset_index = 0x4; // int32_t (evidence: 0x00434AB0, 0x00489320, 0x007D4820, 0x007D9680)
    static constexpr ptrdiff_t kOffset_value = 0x8; // uint32_t (evidence: 0x00489320, 0x007D4820)
    static constexpr ptrdiff_t kOffset_limit = 0xC; // int32_t (evidence: 0x007D4820)
    static constexpr ptrdiff_t kOffset_extra = 0x10; // uint32_t (evidence: 0x007D4820)
    static constexpr ptrdiff_t kOffset_callbacks = 0x1C; // uint32_t (evidence: 0x007D4820)
};
} // namespace lifted_layout
