#pragma once

// Recovered class layout header (include/translated/)
// Class: VectorU8

#include "lift_compat.h"

// Recovered field layout for VectorU8:
namespace lifted_layout {
struct VectorU8_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // DWORD (evidence: 0x0041A070)
    static constexpr ptrdiff_t kOffset_Myfirst = 0x4; // uint8_t* (evidence: 0x0041A070, 0x0041A260, 0x00577E40, 0x00698BC0, 0x00698F80, 0x006A3500)
    //   alt +0x4: uint8_t* begin (evidence: 0x00698E60, 0x00698ED0)
    //   alt +0x4: char* first (evidence: 0x00578EA0)
    //   alt +0x4: uint32_t begin (evidence: 0x00536600, 0x005780C0, 0x00698F30, 0x006A4380)
    static constexpr ptrdiff_t kOffset_Mylast = 0x8; // uint8_t* (evidence: 0x0041A260, 0x00577E40, 0x00698BC0, 0x00698F80, 0x006A3500)
    //   alt +0x8: uint8_t* end (evidence: 0x00698E60, 0x00698ED0)
    //   alt +0x8: char* last (evidence: 0x00578EA0)
    //   alt +0x8: uint32_t end (evidence: 0x00536600, 0x005780C0, 0x00698F30, 0x006A4380)
    static constexpr ptrdiff_t kOffset_Myend = 0xC; // uint8_t* (evidence: 0x0041A260, 0x00577E40, 0x00698BC0, 0x006A3500)
    //   alt +0xC: char* end (evidence: 0x00578EA0)
};
} // namespace lifted_layout
