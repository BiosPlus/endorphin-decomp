#pragma once

// Recovered class layout header (include/translated/)
// Class: _Tree

#include "lift_compat.h"

// Recovered field layout for _Tree:
namespace lifted_layout {
struct _Tree_Fields {
    static constexpr ptrdiff_t kOffset_slot = 0x0; // std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT (evidence: 0x0042BE30, 0x0043A3F0, 0x0046AD60, 0x0046AE30, ... (20 total))
    //   alt +0x0: void* next (evidence: 0x005A2BD0)
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x0042BE30, 0x0043A3F0, 0x0046A550, 0x0046A810, ... (39 total))
    //   alt +0x4: void* _Head (evidence: 0x0042BED0, 0x004A8DA0, 0x00572890, 0x005992E0, 0x0059A1D0, 0x006232B0, 0x00667180)
    //   alt +0x4: uint32_t field_0x04 (head/sentinel node pointer) (evidence: 0x005ED680)
    //   alt +0x4: void* field_0x04 (head/sentinel node pointer) (evidence: 0x004F1010)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x0042BE30, 0x0043A3F0, 0x0046A550, 0x0046A810, ... (36 total))
    //   alt +0x8: uint32_t _Mysize (evidence: 0x00492D00, 0x005994F0, 0x005EC410, 0x00625650, 0x00625D10, 0x0063FAB0, 0x00679660)
    //   alt +0x8: uint32_t field_0x08 (element count, zeroed on full clear) (evidence: 0x005ED680)
    //   alt +0x8: uint32_t field_0x08 (element count) (evidence: 0x004F1010)
    static constexpr ptrdiff_t kOffset_ext_00666BA0 = 0xC; // <unknown> field_0x0C (copy-initialized by (evidence: 0x0042BE30, 0x0048A0E0, 0x004A8D00, 0x0052A370, ... (10 total))
    //   alt +0xC: std::string name (evidence: 0x005A2BD0)
    //   alt +0xC: void* subObject (evidence: 0x004F09F0)
    static constexpr ptrdiff_t kOffset_field_0x10_16 = 0x10; // uint32_t (evidence: 0x005E4D90)
    static constexpr ptrdiff_t kOffset_field_0x11 = 0x11; // uint8_t (evidence: 0x0043A3F0, 0x0046AD60, 0x0046AE30)
    static constexpr ptrdiff_t kOffset_ext_00532900 = 0x1C; // <unknown> field_0x1C (copy-initialized by (evidence: 0x004A82D0, 0x0052A140, 0x005726C0, 0x00595C90, 0x00666BA0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // ObjectWithStrings (evidence: 0x00667810)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint32_t (evidence: 0x00597860)
    static constexpr ptrdiff_t kOffset_field_0x31 = 0x31; // uint8_t (evidence: 0x00597860)
    static constexpr ptrdiff_t kOffset_flag38 = 0x38; // uint8_t (evidence: 0x004F09F0, 0x00572720)
    static constexpr ptrdiff_t kOffset_flag39 = 0x39; // uint8_t (evidence: 0x004F09F0, 0x00572720)
    //   alt +0x39: uint8_t flag (evidence: 0x005A2BD0)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // uint8_t (evidence: 0x005E4D90)
    static constexpr ptrdiff_t kOffset_field_0x51 = 0x51; // uint8_t (evidence: 0x005E4D90)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // BYTE (evidence: 0x0042BE30)
    static constexpr ptrdiff_t kOffset_field_0x59 = 0x59; // BYTE (evidence: 0x0042BE30)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint8_t (evidence: 0x0052A370)
    static constexpr ptrdiff_t kOffset_field_0x61 = 0x61; // uint8_t (evidence: 0x0052A370)
    static constexpr ptrdiff_t kOffset_field_0x69 = 0x69; // uint8_t (evidence: 0x0048A0E0)
    static constexpr ptrdiff_t kOffset_field_0xAC = 0xAC; // BYTE (evidence: 0x004A8D00)
    static constexpr ptrdiff_t kOffset_field_0xAD = 0xAD; // BYTE (evidence: 0x004A8D00)
    static constexpr ptrdiff_t kOffset_field_0xB8 = 0xB8; // uint8_t (evidence: 0x00597D00)
    static constexpr ptrdiff_t kOffset_field_0xB9 = 0xB9; // uint8_t (evidence: 0x00597D00)
    static constexpr ptrdiff_t kOffset_field_0xC0 = 0xC0; // uint8_t (evidence: 0x006670A0)
    static constexpr ptrdiff_t kOffset_field_0xC1 = 0xC1; // BYTE (evidence: 0x006670A0, 0x00667810)
};
} // namespace lifted_layout
