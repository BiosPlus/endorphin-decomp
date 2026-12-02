// Translated C++20 unit: src/translated/ToolGraphics/TranslateHandleGraphic.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ToolGraphics_TranslateHandleGraphic.h"

// [0x0054A8F0]
namespace lift_0054A8F0 {
extern void* mem_00AF6108;
extern double mem_00932468; // 0.150000006
extern double mem_009552D0; // 0.400000006
extern double mem_00956D58; // 0.07500000298
extern double mem_00993828; // 0.5
extern float mem_00940694; // 0.2f
extern float mem_00955A30; // 90f
extern float mem_00955D14; // -90f
extern float mem_009324A4; // 0.5f

extern void (__stdcall* mem_0092546C)(uint32_t mask); // glPushAttrib
extern void (__stdcall* mem_00925520)(float width); // glLineWidth
extern void (__stdcall* mem_009253CC)(uint32_t name); // glPushName
extern void (__stdcall* mem_009254D0)(float r, float g, float b, float a); // glColor4f
extern void (__stdcall* mem_00925490)(uint32_t mode); // glBegin
extern void (__stdcall* mem_0092548C)(float x, float y, float z); // glVertex3f
extern void (__stdcall* mem_00925488)(); // glEnd
extern void (__stdcall* mem_00925414)(); // glPushMatrix
extern void (__stdcall* mem_009253D0)(float x, float y, float z); // glTranslatef
extern void (__stdcall* mem_009254CC)(float angle, float x, float y, float z); // glRotatef
extern void (__stdcall* mem_00925404)(); // glPopMatrix
extern void (__stdcall* mem_00925524)(); // glPopName
extern void (__stdcall* mem_0092551C)(uint32_t face, uint32_t mode); // glPolygonMode
extern void (__stdcall* mem_009254B8)(uint32_t pname, float* params); // glGetFloatv
extern void (__stdcall* mem_009254B4)(const float* m); // glLoadMatrixf
extern void (__stdcall* mem_0092552C)(); // glPopAttrib


// @name ToolGraphics::TranslateHandleGraphic::vfunc_4
// @class ToolGraphics::TranslateHandleGraphic
// @summary Renders the 3D translate handle graphic with X/Y/Z axes, cones, planes, and screen-aligned center quad.
// @field ToolGraphics::TranslateHandleGraphic +0x4 float field_0x4
// @field ToolGraphics::TranslateHandleGraphic +0x8 float field_0x8
// @field ToolGraphics::TranslateHandleGraphic +0xc float field_0xc
// @field ToolGraphics::TranslateHandleGraphic +0x10 int32_t field_0x10
// @field ToolGraphics::TranslateHandleGraphic +0x14 uint8_t field_0x14
void __thiscall fn_0054A8F0(void* self, uint32_t mode, uint32_t arg2) {
    (void)arg2;
    void* global_obj = mem_00AF6108;
    float scale = lift_field<float>(global_obj, 0xc8)
                * lift_field<float>(self, lifted_layout::ToolGraphics_TranslateHandleGraphic_Fields::kOffset_field_0x8)
                * lift_field<float>(self, lifted_layout::ToolGraphics_TranslateHandleGraphic_Fields::kOffset_field_0x4);
    float line_width = lift_field<float>(global_obj, 0xc4);

    float inner_offset = static_cast<float>(mem_00932468 * scale);
    float plane_size = static_cast<float>(mem_009552D0 * scale);
    float cone_radius = static_cast<float>(mem_00956D58 * scale);
    float cone_height = static_cast<float>(mem_00993828 * scale);

    mem_0092546C(0x4); // GL_CURRENT_BIT
    mem_00925520(line_width);

    int32_t active_part = lift_field<int32_t>(self, lifted_layout::ToolGraphics_TranslateHandleGraphic_Fields::kOffset_field_0x10);
    float base_intensity = lift_field<float>(self, lifted_layout::ToolGraphics_TranslateHandleGraphic_Fields::kOffset_field_0xc);
    float alpha = mem_00940694;
    uint8_t draw_cones = lift_field<uint8_t>(self, lifted_layout::ToolGraphics_TranslateHandleGraphic_Fields::kOffset_field_0x14);

    // X axis
    if (mode == 0x1c02) {
        mem_009253CC(0);
    } else if (active_part == 0 || active_part == 5 || active_part == 4 || active_part == 6) {
        mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
    } else {
        mem_009254D0(base_intensity, 0.0f, 0.0f, alpha);
    }
    mem_00925490(1); // GL_LINES
    mem_0092548C(inner_offset, 0.0f, 0.0f);
    mem_0092548C(scale, 0.0f, 0.0f);
    mem_00925488();
    if (draw_cones != 0) {
        mem_00925414();
        mem_009253D0(scale, 0.0f, 0.0f);
        mem_009254CC(mem_00955A30, 0.0f, 1.0f, 0.0f);
        ext_00549950(self, cone_radius, cone_height);
        mem_00925404();
    }

    // Y axis
    if (mode == 0x1c02) {
        mem_00925524();
        mem_009253CC(1);
    } else if (active_part == 1 || active_part == 5 || active_part == 3 || active_part == 6) {
        mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
    } else {
        mem_009254D0(0.0f, base_intensity, 0.0f, alpha);
    }
    mem_00925490(1); // GL_LINES
    mem_0092548C(0.0f, inner_offset, 0.0f);
    mem_0092548C(0.0f, scale, 0.0f);
    mem_00925488();
    if (draw_cones != 0) {
        mem_00925414();
        mem_009253D0(0.0f, scale, 0.0f);
        mem_009254CC(mem_00955D14, 1.0f, 0.0f, 0.0f);
        ext_00549950(self, cone_radius, cone_height);
        mem_00925404();
    }

    // Z axis
    if (mode == 0x1c02) {
        mem_00925524();
        mem_009253CC(2);
    } else if (active_part == 2 || active_part == 3 || active_part == 4 || active_part == 6) {
        mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
    } else {
        mem_009254D0(0.0f, 0.0f, base_intensity, alpha);
    }
    mem_00925490(1); // GL_LINES
    mem_0092548C(0.0f, 0.0f, inner_offset);
    mem_0092548C(0.0f, 0.0f, scale);
    mem_00925488();
    if (draw_cones != 0) {
        mem_00925414();
        mem_009253D0(0.0f, 0.0f, scale);
        ext_00549950(self, cone_radius, cone_height);
        mem_00925404();
    }

    if (mode == 0x1c02) {
        mem_00925524();
    }

    mem_00925520(mem_009324A4);

    // YZ plane
    if (mode == 0x1c02) {
        mem_009253CC(3);
    } else if (active_part == 3) {
        mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
    } else {
        mem_009254D0(0.0f, base_intensity, base_intensity, alpha);
    }
    mem_00925490(3); // GL_LINE_STRIP
    mem_0092548C(0.0f, plane_size, 0.0f);
    mem_0092548C(0.0f, plane_size, plane_size);
    mem_0092548C(0.0f, 0.0f, plane_size);
    mem_00925488();

    // XZ plane
    if (mode == 0x1c02) {
        mem_00925524();
        mem_009253CC(4);
    } else if (active_part == 4) {
        mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
    } else {
        mem_009254D0(base_intensity, 0.0f, base_intensity, alpha);
    }
    mem_00925490(3); // GL_LINE_STRIP
    mem_0092548C(plane_size, 0.0f, 0.0f);
    mem_0092548C(plane_size, 0.0f, plane_size);
    mem_0092548C(0.0f, 0.0f, plane_size);
    mem_00925488();

    // XY plane
    if (mode == 0x1c02) {
        mem_00925524();
        mem_009253CC(5);
    } else if (active_part == 5) {
        mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
    } else {
        mem_009254D0(base_intensity, base_intensity, 0.0f, alpha);
    }
    mem_00925490(3); // GL_LINE_STRIP
    mem_0092548C(plane_size, 0.0f, 0.0f);
    mem_0092548C(plane_size, plane_size, 0.0f);
    mem_0092548C(0.0f, plane_size, 0.0f);
    mem_00925488();

    if (mode == 0x1c02) {
        mem_00925524();
    }

    // Center quad
    mem_0092546C(0x8); // GL_POLYGON_BIT
    uint32_t poly_mode;
    if (mode == 0x1c02) {
        mem_009253CC(6);
        poly_mode = 0x1b02; // GL_FILL
    } else {
        if (active_part == 6) {
            mem_009254D0(1.0f, 1.0f, 0.0f, alpha);
        } else {
            mem_009254D0(base_intensity, 0.0f, base_intensity, alpha);
        }
        poly_mode = 0x1b01; // GL_LINE
    }
    mem_0092551C(0x404, poly_mode);
    mem_00925414();
    mem_009253D0(inner_offset, inner_offset, inner_offset);

    float mat[16];
    mem_009254B8(0xba6, mat); // GL_MODELVIEW_MATRIX
    mat[0] = 1.0f;
    mat[1] = 0.0f;
    mat[2] = 0.0f;
    mat[4] = 0.0f;
    mat[5] = 1.0f;
    mat[6] = 0.0f;
    mat[8] = 0.0f;
    mat[9] = 0.0f;
    mat[10] = 1.0f;
    mem_009254B4(mat);

    mem_00925490(7); // GL_QUADS
    float neg_offset = -inner_offset;
    mem_0092548C(neg_offset, neg_offset, 0.0f);
    mem_0092548C(inner_offset, neg_offset, 0.0f);
    mem_0092548C(inner_offset, inner_offset, 0.0f);
    mem_0092548C(neg_offset, inner_offset, 0.0f);
    mem_00925488();
    mem_00925404();

    if (mode == 0x1c02) {
        mem_00925524();
    }
    mem_0092552C();
    mem_0092552C();
}
} // namespace lift_0054A8F0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0054A8F0(void* p0, uint32_t p1, uint32_t p2) { lift_0054A8F0::fn_0054A8F0(p0, p1, p2); }
