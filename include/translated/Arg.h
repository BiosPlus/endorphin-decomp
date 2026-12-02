#pragma once

// Recovered class layout header (include/translated/)
// Class: Arg

#include "lift_compat.h"

// Recovered field layout for Arg:
namespace lifted_layout {
struct Arg_Fields {
    static constexpr ptrdiff_t kOffset_pointer = 0x0; // void* base_ptr_holder (arg1: pointer to array base (evidence: 0x006760B0, 0x0074F7F0)
    static constexpr ptrdiff_t kOffset_count = 0x4; // int32_t* count_ptr (arg2: pointer to element (evidence: 0x006760B0, 0x0074F7F0)
    static constexpr ptrdiff_t kOffset_pointer_0x8 = 0x8; // const void* key (arg3: key record (evidence: 0x006FA8F0, 0x0074F7F0)
    static constexpr ptrdiff_t kOffset_vec_begin = 0x24; // void** (evidence: 0x006760B0)
    //   alt +0x24: uint8_t[12] vec_0x24 (checked vector: +0x04 begin, +0x08 end) (evidence: 0x00589D40)
    static constexpr ptrdiff_t kOffset_vec_end = 0x28; // void** (evidence: 0x006760B0)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint32_t (evidence: 0x0040F270)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // void* (evidence: 0x006760B0)
    static constexpr ptrdiff_t kOffset_index = 0x34; // uint32_t (evidence: 0x00516EB0, 0x00518030)
};
} // namespace lifted_layout
