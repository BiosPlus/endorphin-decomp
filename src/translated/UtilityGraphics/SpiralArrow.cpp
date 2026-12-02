// Translated C++20 unit: src/translated/UtilityGraphics/SpiralArrow.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_SpiralArrow.h"

// [0x00539940]
namespace lift_00539940 {

extern void* mem_00925414; // ":tb"
extern void* mem_00925134; // "P{b"
extern void* mem_009253D0; // ">sb"
extern double mem_00954FA0; // 57.29577951
extern void* mem_009254CC;
extern double mem_009552D0; // 0.400000006
extern void* mem_00925404;
extern void* mem_009254C8;
extern void* mem_009254C4;
extern void* mem_009254C0;
extern void* mem_009254BC;

// @name UtilityGraphics::SpiralArrow::vfunc_22
// @class UtilityGraphics::SpiralArrow
// @summary Renders a spiral arrow using OpenGL line strips and a GLU cylinder arrowhead.
// @field UtilityGraphics::SpiralArrow +0x14 void* glu_quadric
// @field UtilityGraphics::SpiralArrow +0x18 int32_t vertex_count
// @field UtilityGraphics::SpiralArrow +0x1C float arrow_height
// @field UtilityGraphics::SpiralArrow +0x20 float arrow_radius
// @field UtilityGraphics::SpiralArrow +0x24 float angle_rad
// @field UtilityGraphics::SpiralArrow +0x28 float axis_x
// @field UtilityGraphics::SpiralArrow +0x2C float axis_y
// @field UtilityGraphics::SpiralArrow +0x30 float axis_z
// @field UtilityGraphics::SpiralArrow +0x38 float* vertices_begin
// @field UtilityGraphics::SpiralArrow +0x3C float* vertices_end
void __thiscall fn_00539940(void* self) {
    auto glPushMatrix = reinterpret_cast<void(__stdcall*)(void)>(mem_00925414);
    auto invalid_param = reinterpret_cast<void(__cdecl*)(void)>(mem_00925134);
    auto glTranslatef = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_009253D0);
    auto glRotatef = reinterpret_cast<void(__stdcall*)(float, float, float, float)>(mem_009254CC);
    auto gluCylinder = reinterpret_cast<void(__stdcall*)(void*, double, double, double, int32_t, int32_t)>(ext_0063E02A);
    auto glPopMatrix = reinterpret_cast<void(__stdcall*)(void)>(mem_00925404);
    auto glEnableClientState = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009254C8);
    auto glVertexPointer = reinterpret_cast<void(__stdcall*)(int32_t, uint32_t, int32_t, const void*)>(mem_009254C4);
    auto glDrawArrays = reinterpret_cast<void(__stdcall*)(uint32_t, int32_t, int32_t)>(mem_009254C0);
    auto glDisableClientState = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009254BC);

    glPushMatrix();

    float* begin = lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_begin);
    float* end = lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_end);
    uint32_t count = begin ? static_cast<uint32_t>(end - begin) : 0;

    auto check_index = [&](uint32_t idx) {
        float* cur_begin = lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_begin);
        if (!cur_begin || idx >= static_cast<uint32_t>(lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_end) - cur_begin)) {
            invalid_param();
        }
    };

    uint32_t idx_z = count - 4;
    check_index(idx_z);
    float* ptr_z = &lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_begin)[idx_z];

    uint32_t idx_y = count - 5;
    check_index(idx_y);
    float* ptr_y = &lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_begin)[idx_y];

    uint32_t idx_x = count - 6;
    check_index(idx_x);
    float* ptr_x = &lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_begin)[idx_x];

    glTranslatef(*ptr_x, *ptr_y, *ptr_z);

    float angle_deg = static_cast<float>(static_cast<double>(lift_field<float>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_angle_rad)) * mem_00954FA0);
    glRotatef(
        angle_deg,
        lift_field<float>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_axis_x),
        lift_field<float>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_axis_y),
        lift_field<float>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_axis_z)
    );

    glPushMatrix();
    gluCylinder(
        lift_field<void*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_glu_quadric),
        static_cast<double>(lift_field<float>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_arrow_radius)) * mem_009552D0,
        0.0,
        static_cast<double>(lift_field<float>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_arrow_height)),
        8,
        1
    );
    glPopMatrix();
    glPopMatrix();

    glEnableClientState(0x8074);
    float* v_begin = lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_begin);
    if (v_begin > lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_end)) {
        invalid_param();
    }
    if (v_begin >= lift_field<float*>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertices_end)) {
        invalid_param();
    }
    glVertexPointer(3, 0x1406, 0, v_begin);
    glDrawArrays(3, 0, lift_field<int32_t>(self, lifted_layout::UtilityGraphics_SpiralArrow_Fields::kOffset_vertex_count));
    glDisableClientState(0x8074);
}
} // namespace lift_00539940

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00539940(void* p0) { lift_00539940::fn_00539940(p0); }
