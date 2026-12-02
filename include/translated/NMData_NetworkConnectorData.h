#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::NetworkConnectorData
// RTTI Bases: Interpreter (+0x0), PropertySource (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x0094F6CC (30 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::NetworkConnectorData:
namespace lifted_layout {
struct NMData_NetworkConnectorData_Fields {
    static constexpr ptrdiff_t kOffset_entries_begin = 0x4; // uint8_t* (evidence: 0x00526E40, 0x00870320, 0x00870350)
    //   alt +0x4: uint32_t range1_begin (evidence: 0x00526960)
    static constexpr ptrdiff_t kOffset_entries_end = 0x8; // uint8_t* (evidence: 0x00526E40)
    //   alt +0x8: uint32_t range1_end (evidence: 0x00526960)
    static constexpr ptrdiff_t kOffset_sub_begin = 0x14; // uint8_t* (evidence: 0x00525E80, 0x00526E40)
    //   alt +0x14: uint32_t range2_begin (evidence: 0x00526960)
    static constexpr ptrdiff_t kOffset_sub_end = 0x18; // uint8_t* (evidence: 0x00525E80, 0x00526E40)
    //   alt +0x18: uint32_t range2_end (evidence: 0x00526960)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint8_t (evidence: 0x00526E40)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint8_t (evidence: 0x00526E40)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint8_t[20] (evidence: 0x005246E0, 0x00524C10, 0x005261F0)
    static constexpr ptrdiff_t kOffset_dirty_flag = 0x40; // uint8_t (evidence: 0x00526E40)
    //   alt +0x40: uint8_t flag (evidence: 0x00526960)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // uint8_t[20] (evidence: 0x005246E0, 0x00524C10, 0x005261F0)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // void* (evidence: 0x005261E0, 0x005261F0, 0x005270D0)
    static constexpr ptrdiff_t kOffset_field_0xa0 = 0xA0; // uint8_t (evidence: 0x005261F0)
    static constexpr ptrdiff_t kOffset_field_0xa4 = 0xA4; // std::string (evidence: 0x005246E0, 0x00524C10)
};
} // namespace lifted_layout
