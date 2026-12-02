// Translated C++20 unit: src/translated/ToolGraphics/ResizeHandleGraphic.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ToolGraphics_ResizeHandleGraphic.h"

// [0x0054BF50]
namespace lift_0054BF50 {
// @name ToolGraphics::ResizeHandleGraphic::vfunc_4
// @class ToolGraphics::ResizeHandleGraphic
// @summary Pushes the modelview matrix, applies a scale from the handle's stored x/y/z floats, dispatches on a mode index to one of three draw helpers using the two stack arguments, then pops the matrix.
// @field ToolGraphics::ResizeHandleGraphic +0x14 uint32_t field_0x14
// @field ToolGraphics::ResizeHandleGraphic +0x18 float field_0x18
// @field ToolGraphics::ResizeHandleGraphic +0x1c float field_0x1c
// @field ToolGraphics::ResizeHandleGraphic +0x20 float field_0x20


extern void (__stdcall *mem_00925414)(void); // ":tb"
extern void (__stdcall *mem_009254B0)(float x, float y, float z); // 9.042366e-39f
extern void (__stdcall *mem_00925404)(void);

void fn_0054BF50(void* self, int32_t a1, int32_t a2) {
    mem_00925414();
    mem_009254B0(lift_field<float>(self, lifted_layout::ToolGraphics_ResizeHandleGraphic_Fields::kOffset_field_0x18),
                 lift_field<float>(self, lifted_layout::ToolGraphics_ResizeHandleGraphic_Fields::kOffset_field_0x1C),
                 lift_field<float>(self, lifted_layout::ToolGraphics_ResizeHandleGraphic_Fields::kOffset_field_0x20));

    const uint32_t mode = lift_field<uint32_t>(self, lifted_layout::ToolGraphics_ResizeHandleGraphic_Fields::kOffset_field_0x14);
    switch (mode) {
    case 0:
    case 4:
        ext_0054B780(self, a1, a2, 1);
        break;
    case 1:
        ext_0054B780(self, a1, a2, 0);
        break;
    case 2:
        ext_0054BB30(self, a1, a2);
        break;
    case 3:
        ext_0054B180(self, a1, a2);
        break;
    default:
        break;
    }

    mem_00925404();
}
} // namespace lift_0054BF50

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0054BF50(void* p0, int32_t p1, int32_t p2) { lift_0054BF50::fn_0054BF50(p0, p1, p2); }
