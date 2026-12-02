#pragma once

// Recovered class layout header (include/translated/)
// Class: ManagedDisplayList<UtilityGraphics::Grid>
// RTTI Bases: UtilityGraphics::Grid (+0x0), Renderable (+0x0), DirtyOrCleanBase (+0x4)
// RTTI VTable: 0x009547FC (25 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ManagedDisplayList<UtilityGraphics::Grid>:
namespace lifted_layout {
struct ManagedDisplayList_UtilityGraphics_Grid__Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void* (evidence: 0x00533E90, 0x00533ED0)
    //   alt +0x0: uint32_t vtable (evidence: 0x00533D50)
    static constexpr ptrdiff_t kOffset_isDirty = 0x4; // uint8_t (evidence: 0x00533D80)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint8_t (evidence: 0x0052EF40)
    static constexpr ptrdiff_t kOffset_displayList = 0x30; // GLuint (evidence: 0x00533D50, 0x00533D80, 0x00533E90, 0x00533ED0)
};
} // namespace lifted_layout
