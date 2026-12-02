#pragma once

// Recovered class layout header (include/translated/)
// Class: Scanner

#include "lift_compat.h"

// Recovered field layout for Scanner:
namespace lifted_layout {
struct Scanner_Fields {
    static constexpr ptrdiff_t kOffset_next_char = 0x4; // void(*)(void*,int) (evidence: 0x008111B0)
    //   alt +0x4: void* next_char_fn (evidence: 0x008107D0)
    //   alt +0x4: void* advance_fn (evidence: 0x008113E0)
    static constexpr ptrdiff_t kOffset_current_char = 0xC; // int32_t (evidence: 0x008107D0, 0x008111B0, 0x008113E0, 0x00811530)
    static constexpr ptrdiff_t kOffset_position = 0x10; // int32_t (evidence: 0x008111B0)
    static constexpr ptrdiff_t kOffset_chars_read = 0x14; // int32_t (evidence: 0x008107D0)
};
} // namespace lifted_layout
