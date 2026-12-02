// Translated C++20 unit: src/translated/UtilityGraphics/Axis.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_Axis.h"

// [0x00538570]
namespace lift_00538570 {
extern void (__stdcall *mem_00925490)(uint32_t mode);
extern void (__stdcall *mem_009254A4)(float red, float green, float blue); // 9.04231e-39f
extern void (__stdcall *mem_0092548C)(float x, float y, float z); // 9.042192e-39f
extern void (__stdcall *mem_00925488)();
extern void (__stdcall *mem_00925414)(); // ":tb"
extern void (__stdcall *mem_009253D0)(float x, float y, float z); // 9.04122e-39f
extern void (__stdcall *mem_009254A0)(float x, float y); // 9.042288e-39f
extern void (__stdcall *mem_00925404)();
extern const char* mem_00A9F420;
extern const char* mem_00A9F428;
extern const char* mem_00A9F430;

// @name UtilityGraphics::Axis::vfunc_22
// @class UtilityGraphics::Axis
// @summary Renders 3D coordinate axes from the origin with optional RGB coloring and axis labels
// @field UtilityGraphics::Axis +0x14 float field_0x14
// @field UtilityGraphics::Axis +0x18 uint8_t field_0x18
// @field UtilityGraphics::Axis +0x19 uint8_t field_0x19
void __thiscall fn_00538570(void* self, uint32_t /*param_1*/) {
    float length = lift_field<float>(self, lifted_layout::UtilityGraphics_Axis_Fields::kOffset_field_0x14);
    bool colored = lift_field<uint8_t>(self, lifted_layout::UtilityGraphics_Axis_Fields::kOffset_field_0x18) != 0;

    mem_00925490(1);

    if (colored) {
        mem_009254A4(1.0f, 0.0f, 0.0f);
    }
    mem_0092548C(0.0f, 0.0f, 0.0f);
    mem_0092548C(length, 0.0f, 0.0f);

    if (colored) {
        mem_009254A4(0.0f, 1.0f, 0.0f);
    }
    mem_0092548C(0.0f, 0.0f, 0.0f);
    mem_0092548C(0.0f, length, 0.0f);

    if (colored) {
        mem_009254A4(0.0f, 0.0f, 1.0f);
    }
    mem_0092548C(0.0f, 0.0f, 0.0f);
    mem_0092548C(0.0f, 0.0f, length);

    mem_00925488();

    if (lift_field<uint8_t>(self, lifted_layout::UtilityGraphics_Axis_Fields::kOffset_field_0x19) != 0) {
        mem_00925414();
        if (colored) {
            mem_009254A4(1.0f, 0.0f, 0.0f);
        }
        mem_009253D0(length, 0.0f, 0.0f);
        mem_009254A0(0.0f, 0.0f);
        ext_0054C800(mem_00A9F420);
        mem_00925404();

        mem_00925414();
        if (colored) {
            mem_009254A4(0.0f, 1.0f, 0.0f);
        }
        mem_009253D0(0.0f, length, 0.0f);
        mem_009254A0(0.0f, 0.0f);
        ext_0054C800(mem_00A9F428);
        mem_00925404();

        mem_00925414();
        if (colored) {
            mem_009254A4(0.0f, 0.0f, 1.0f);
        }
        mem_009253D0(0.0f, 0.0f, length);
        mem_009254A0(0.0f, 0.0f);
        ext_0054C800(mem_00A9F430);
        mem_00925404();
    }
}
} // namespace lift_00538570

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00538570(void* p0, uint32_t p1) { lift_00538570::fn_00538570(p0, p1); }
