#pragma once

// Recovered class layout header (include/translated/)
// Class: UtilityGraphics::Grid
// RTTI Bases: Renderable (+0x0), DirtyOrCleanBase (+0x4)
// RTTI VTable: 0x00954674 (25 virtual methods)

#include "lift_compat.h"

// Recovered field layout for UtilityGraphics::Grid:
namespace lifted_layout {
struct UtilityGraphics_Grid_Fields {
    static constexpr ptrdiff_t kOffset_major_color = 0x14; // const float* (evidence: 0x00538FC0)
    static constexpr ptrdiff_t kOffset_minor_color = 0x18; // const float* (evidence: 0x00538FC0)
    static constexpr ptrdiff_t kOffset_major_line_width = 0x1C; // float (evidence: 0x00538FC0)
    static constexpr ptrdiff_t kOffset_major_divisions = 0x20; // uint32_t (evidence: 0x00538FC0)
    static constexpr ptrdiff_t kOffset_minor_subdivisions = 0x24; // uint32_t (evidence: 0x00538FC0)
    static constexpr ptrdiff_t kOffset_size_x = 0x28; // float (evidence: 0x00538FC0)
    static constexpr ptrdiff_t kOffset_size_z = 0x2C; // float (evidence: 0x00538FC0)
};
} // namespace lifted_layout
