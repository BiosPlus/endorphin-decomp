#pragma once

// Recovered class layout header (include/translated/)
// Class: UtilityGraphics::SpiralArrow
// RTTI Bases: Renderable (+0x0), DirtyOrCleanBase (+0x4)
// RTTI VTable: 0x0095526C (25 virtual methods)

#include "lift_compat.h"

// Recovered field layout for UtilityGraphics::SpiralArrow:
namespace lifted_layout {
struct UtilityGraphics_SpiralArrow_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_glu_quadric = 0x14; // void* (evidence: 0x00539940)
    //   alt +0x14: void* quadric (evidence: 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_vertex_count = 0x18; // int32_t (evidence: 0x00539940)
    static constexpr ptrdiff_t kOffset_arrow_height = 0x1C; // float (evidence: 0x00539940)
    static constexpr ptrdiff_t kOffset_arrow_radius = 0x20; // float (evidence: 0x00539940)
    static constexpr ptrdiff_t kOffset_angle_rad = 0x24; // float (evidence: 0x00539940)
    static constexpr ptrdiff_t kOffset_axis_x = 0x28; // float (evidence: 0x00539940, 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_axis_y = 0x2C; // float (evidence: 0x00539940, 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_axis_z = 0x30; // float (evidence: 0x00539940, 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_vertices_begin = 0x38; // float* (evidence: 0x00539940, 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_vertices_end = 0x3C; // float* (evidence: 0x00539940, 0x0053A4B0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // uint32_t (evidence: 0x0053A4B0)
};
} // namespace lifted_layout
