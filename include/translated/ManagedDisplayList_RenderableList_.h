#pragma once

// Recovered class layout header (include/translated/)
// Class: ManagedDisplayList<RenderableList>
// RTTI Bases: RenderableList (+0x0), Renderable (+0x0), DirtyOrCleanBase (+0x4)
// RTTI VTable: 0x00954864 (25 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ManagedDisplayList<RenderableList>:
namespace lifted_layout {
struct ManagedDisplayList_RenderableList__Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00533E00)
    //   alt +0x0: void* vptr (evidence: 0x00533ED0)
    static constexpr ptrdiff_t kOffset_isDirty = 0x4; // uint8_t (evidence: 0x00533E30)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // void** (evidence: 0x0054C030, 0x0054C090, 0x0054C0F0, 0x0054C1F0, ... (10 total))
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // void** (evidence: 0x0054C030, 0x0054C090, 0x0054C0F0, 0x0054C1F0, ... (10 total))
    static constexpr ptrdiff_t kOffset_displayList = 0x2C; // uint32_t (evidence: 0x00533E30)
    //   alt +0x2C: GLuint field_0x2C (evidence: 0x00533ED0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint32_t (evidence: 0x00533E00)
};
} // namespace lifted_layout
