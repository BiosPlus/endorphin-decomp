#pragma once

// Recovered class layout header (include/translated/)
// Class: MeshData

#include "lift_compat.h"

// Recovered field layout for MeshData:
namespace lifted_layout {
struct MeshData_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint8_t (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_field_0x0B = 0xB; // uint8_t (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_field_0x22 = 0x22; // uint16_t (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint16_t (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_maxTriangles = 0x28; // uint32_t (evidence: 0x007E3DB0)
    //   alt +0x28: uint32_t count1 (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint16_t (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_queryTrianglesFn = 0x30; // void* (evidence: 0x007E3DB0)
    //   alt +0x30: void* buf1_28b (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_buf1_12b = 0x34; // void* (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_triangleBuffer = 0x38; // void* (evidence: 0x007E3DB0)
    //   alt +0x38: uint32_t count2 (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // uint16_t (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_buf2_28b = 0x40; // void* (evidence: 0x007A1670)
    static constexpr ptrdiff_t kOffset_buf2_12b = 0x44; // void* (evidence: 0x007A1670)
};
} // namespace lifted_layout
