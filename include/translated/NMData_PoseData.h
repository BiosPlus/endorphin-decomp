#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::PoseData
// RTTI Bases: LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0)
// RTTI VTable: 0x0093E184 (10 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::PoseData:
namespace lifted_layout {
struct NMData_PoseData_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0048C080, 0x00521D00)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x0048C080, 0x00521D00, 0x005A2640, 0x005B0820)
    static constexpr ptrdiff_t kOffset_subObject8_0x10 = 0x8; // uint8_t (evidence: 0x0048C080)
    //   alt +0x8: void* field_0x08 (evidence: 0x005B0370)
    //   alt +0x8: uint32_t field_0x08 (evidence: 0x00521D00)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // void* (evidence: 0x005B0370)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x0048C080, 0x005B0820)
    static constexpr ptrdiff_t kOffset_subObject18_0x0C = 0x18; // uint8_t (evidence: 0x0048C080)
    //   alt +0x18: void* field_0x18 (evidence: 0x005B0370)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // void* (evidence: 0x005B0370)
    static constexpr ptrdiff_t kOffset_block24_0x40 = 0x24; // uint8_t (evidence: 0x0048C080)
    //   alt +0x24: uint8_t[64] field_0x24 (evidence: 0x005B0370, 0x005B0820)
    //   alt +0x24: uint32_t field_0x24 (evidence: 0x00521D00)
    static constexpr ptrdiff_t kOffset_name = 0x64; // std::string (evidence: 0x0048C080, 0x005B0370, 0x005B0820)
    static constexpr ptrdiff_t kOffset_field_0x80 = 0x80; // uint32_t (evidence: 0x0048C080, 0x005B0370, 0x005B0820)
};
} // namespace lifted_layout
