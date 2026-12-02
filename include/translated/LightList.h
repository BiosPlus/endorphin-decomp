#pragma once

// Recovered class layout header (include/translated/)
// Class: LightList
// RTTI Bases: LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0)
// RTTI VTable: 0x0095704C (10 virtual methods)

#include "lift_compat.h"

// Recovered field layout for LightList:
namespace lifted_layout {
struct LightList_Fields {
    static constexpr ptrdiff_t kOffset_float4Value = 0x4; // float (evidence: 0x0054E3D0, 0x0054F300, 0x0054F850)
    //   alt +0x4: uint8_t* begin (evidence: 0x0054F7A0)
    static constexpr ptrdiff_t kOffset_elemEnd = 0x8; // uint8_t* (evidence: 0x0054F210)
    //   alt +0x8: uint8_t* end (evidence: 0x0054F7A0)
    static constexpr ptrdiff_t kOffset_capacity_end = 0xC; // uint8_t* (evidence: 0x0054F7A0)
    static constexpr ptrdiff_t kOffset_flag14 = 0x14; // uint8_t (evidence: 0x0054F300, 0x0054F850)
    //   alt +0x14: float field_0x14 (evidence: 0x0054E3D0)
    static constexpr ptrdiff_t kOffset_flag15 = 0x15; // uint8_t (evidence: 0x0054F300, 0x0054F850)
    static constexpr ptrdiff_t kOffset_flag16 = 0x16; // uint8_t (evidence: 0x0054F300, 0x0054F850)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint8_t[12] (evidence: 0x0054F850)
    static constexpr ptrdiff_t kOffset_iterBegin = 0x1C; // uint8_t* (evidence: 0x0054F300)
    static constexpr ptrdiff_t kOffset_iterEnd = 0x20; // uint8_t* (evidence: 0x0054F300)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x0054E3D0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // float (evidence: 0x0054E3D0)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // float (evidence: 0x0054E3D0)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // float (evidence: 0x0054E3D0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // float (evidence: 0x0054E3D0)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // float (evidence: 0x0054E3D0)
};
} // namespace lifted_layout
