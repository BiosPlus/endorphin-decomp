// Translated C++20 unit: src/translated/UtilityGraphics/Line.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_Line.h"

// [0x00538E40]
namespace lift_00538E40 {
// @name UtilityGraphics::Line::vfunc_22
// @class UtilityGraphics::Line
// @summary Renders a line along the Z axis from the origin to field_0x14 using OpenGL.
// @field UtilityGraphics::Line +0x14 float field_0x14


extern void (__stdcall* mem_00925490)(uint32_t mode);
extern void (__stdcall* mem_0092548C)(float x, float y, float z); // 9.042192e-39f
extern void (__stdcall* mem_00925488)();

void __thiscall fn_00538E40(void* this_ptr, uint32_t /*unused*/) {
    mem_00925490(1);
    mem_0092548C(0.0f, 0.0f, 0.0f);
    mem_0092548C(0.0f, 0.0f, lift_field<float>(this_ptr, 0x14));
    mem_00925488();
}
} // namespace lift_00538E40

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00538E40(void* p0, uint32_t p1) { lift_00538E40::fn_00538E40(p0, p1); }
