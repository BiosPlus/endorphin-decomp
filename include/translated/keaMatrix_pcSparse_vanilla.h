#pragma once

// Recovered class layout header (include/translated/)
// Class: keaMatrix_pcSparse_vanilla
// RTTI Bases: keaMatrix_pcSparse (+0x0), keaMatrix (+0x0)
// RTTI VTable: 0x0099ECE4 (9 virtual methods)

#include "lift_compat.h"

// Recovered field layout for keaMatrix_pcSparse_vanilla:
namespace lifted_layout {
struct keaMatrix_pcSparse_vanilla_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // int32_t (evidence: 0x007F0370, 0x008033C0)
    static constexpr ptrdiff_t kOffset_count = 0x4; // int32_t (evidence: 0x007F0370, 0x007FEFF0, 0x007FF160, 0x007FF3F0, ... (9 total))
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // int32_t (evidence: 0x007F0370, 0x007FEFF0, 0x007FF3F0)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // void* (evidence: 0x007F0370, 0x007FEFF0, 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // int32_t* (evidence: 0x007F0370, 0x007FEFF0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // int32_t (evidence: 0x007FEFF0, 0x007FF160, 0x007FF3F0, 0x007FF8D0, 0x007FFED0, 0x00800520)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float* (evidence: 0x007FEFF0, 0x007FF3F0, 0x007FF8D0, 0x00800520, 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // float** (evidence: 0x007FEFF0, 0x007FF160, 0x007FFED0, 0x008033C0)
    static constexpr ptrdiff_t kOffset_bias20 = 0x20; // float (evidence: 0x007FEFF0, 0x007FF3F0, 0x007FF8D0, 0x007FFED0, 0x00800520, 0x00802FD0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float* (evidence: 0x007FEFF0, 0x007FFED0, 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float* (evidence: 0x007FEFF0, 0x007FFED0, 0x00800520, 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // int32_t* (evidence: 0x007FEFF0, 0x007FFED0, 0x00800520)
    static constexpr ptrdiff_t kOffset_arr_30 = 0x30; // const float* (evidence: 0x007FEFF0, 0x007FFED0, 0x00800520, 0x00802B90, 0x00802D40, 0x00802E90, 0x008033C0)
    //   alt +0x30: float* ref30 (evidence: 0x00802FD0)
    static constexpr ptrdiff_t kOffset_ref34 = 0x34; // float* (evidence: 0x00802FD0, 0x008033C0)
    static constexpr ptrdiff_t kOffset_arr_38 = 0x38; // const float* (evidence: 0x00802B90, 0x00802E90)
    //   alt +0x38: float* ref38 (evidence: 0x00802FD0)
    static constexpr ptrdiff_t kOffset_arr_3C = 0x3C; // const float* (evidence: 0x00802B90, 0x00802E90)
    //   alt +0x3C: float* ref3c (evidence: 0x00802FD0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // const float* (evidence: 0x00802D40, 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // float* (evidence: 0x008029A0, 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // const float* (evidence: 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // const float* (evidence: 0x008033C0)
    static constexpr ptrdiff_t kOffset_field_0xc4 = 0xC4; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0xc8 = 0xC8; // int32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0xe8 = 0xE8; // uint32_t* (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0xf4 = 0xF4; // void* (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x11c = 0x11C; // void* (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x12c = 0x12C; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x130 = 0x130; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x134 = 0x134; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x138 = 0x138; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x13c = 0x13C; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // uint32_t (evidence: 0x007F0370)
    static constexpr ptrdiff_t kOffset_field_0x16c = 0x16C; // uint32_t (evidence: 0x007F0370)
};
} // namespace lifted_layout
