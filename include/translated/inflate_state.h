#pragma once

// Recovered class layout header (include/translated/)
// Class: inflate_state

#include "lift_compat.h"

// Recovered field layout for inflate_state:
namespace lifted_layout {
struct inflate_state_Fields {
    static constexpr ptrdiff_t kOffset_mode = 0x0; // uint32_t (evidence: 0x007BFF40, 0x007C15F0, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_last = 0x4; // int32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_wrap = 0x8; // int32_t (evidence: 0x007BFE40, 0x007BFF40)
    static constexpr ptrdiff_t kOffset_havedict = 0xC; // int32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_flags = 0x10; // int32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_check = 0x14; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_total = 0x18; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_wbits = 0x1C; // int32_t (evidence: 0x007BFE40, 0x007BFF40)
    static constexpr ptrdiff_t kOffset_dcode = 0x20; // uint32_t* (evidence: 0x007C2E80)
    //   alt +0x20: uint32_t wsize (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_window = 0x24; // uint8_t* (evidence: 0x007C2E80)
    //   alt +0x24: uint32_t whave (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_write = 0x28; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_window_0x2C = 0x2C; // uint8_t* (evidence: 0x007BFE40, 0x007BFF40)
    //   alt +0x2C: uint32_t wsize (evidence: 0x007C2E80)
    static constexpr ptrdiff_t kOffset_hold = 0x30; // uint32_t (evidence: 0x007BFF40, 0x007C15F0, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_bits = 0x34; // uint32_t (evidence: 0x007BFF40, 0x007C15F0, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_length = 0x38; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_offset = 0x3C; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_extra = 0x40; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_lencode = 0x44; // const uint32_t* (evidence: 0x007BFF40)
    //   alt +0x44: uint32_t write (evidence: 0x007C2E80)
    static constexpr ptrdiff_t kOffset_distcode = 0x48; // const uint32_t* (evidence: 0x007BFF40)
    //   alt +0x48: uint32_t* lcode (evidence: 0x007C2E80)
    static constexpr ptrdiff_t kOffset_lenbits = 0x4C; // uint32_t (evidence: 0x007BFF40)
    //   alt +0x4C: uint32_t lbits (evidence: 0x007C2E80)
    static constexpr ptrdiff_t kOffset_distbits = 0x50; // uint32_t (evidence: 0x007BFF40)
    //   alt +0x50: uint32_t dbits (evidence: 0x007C2E80)
    static constexpr ptrdiff_t kOffset_ncode = 0x54; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_nlen = 0x58; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_ndist = 0x5C; // uint32_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_have = 0x60; // uint32_t (evidence: 0x007BFF40, 0x007C15F0)
    static constexpr ptrdiff_t kOffset_next = 0x64; // uint32_t* (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_lens_320 = 0x68; // uint16_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_work_288 = 0x2E8; // uint16_t (evidence: 0x007BFF40)
    static constexpr ptrdiff_t kOffset_codes = 0x528; // uint32_t (evidence: 0x007BFF40)
};
} // namespace lifted_layout
