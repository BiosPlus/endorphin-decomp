#pragma once

// Recovered class layout header (include/translated/)
// Class: Grid
// RTTI Bases: Renderable (+0x0), DirtyOrCleanBase (+0x4)
// RTTI VTable: 0x00954674 (25 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Grid:
namespace lifted_layout {
struct Grid_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x0078D940)
    //   alt +0x0: int32_t baseOffset (evidence: 0x00518650)
    static constexpr ptrdiff_t kOffset_width = 0x4; // int32_t (evidence: 0x00518650)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // int32_t (evidence: 0x0078D940)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // int32_t (evidence: 0x0078D940)
    static constexpr ptrdiff_t kOffset_width_0x48 = 0x48; // int32_t (evidence: 0x0078D940, 0x00791FF0)
    static constexpr ptrdiff_t kOffset_height = 0x4C; // int32_t (evidence: 0x0078D940, 0x00791FF0)
    static constexpr ptrdiff_t kOffset_data = 0x50; // double* (evidence: 0x00791FF0)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // void* (evidence: 0x0078D940)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // void* (evidence: 0x0078D940)
    static constexpr ptrdiff_t kOffset_field_0x5c = 0x5C; // int32_t (evidence: 0x0078D940)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // int32_t (evidence: 0x0078D940, 0x00791FF0)
    static constexpr ptrdiff_t kOffset_leftDegenerate = 0x64; // uint8_t (evidence: 0x00791FF0)
    static constexpr ptrdiff_t kOffset_rightDegenerate = 0x65; // uint8_t (evidence: 0x00791FF0)
    static constexpr ptrdiff_t kOffset_topDegenerate = 0x66; // uint8_t (evidence: 0x00791FF0)
    static constexpr ptrdiff_t kOffset_bottomDegenerate = 0x67; // uint8_t (evidence: 0x00791FF0)
};
} // namespace lifted_layout
