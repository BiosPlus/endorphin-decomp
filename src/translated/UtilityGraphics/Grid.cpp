// Translated C++20 unit: src/translated/UtilityGraphics/Grid.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_Grid.h"

// [0x00538FC0]
namespace lift_00538FC0 {
// @name UtilityGraphics::Grid::vfunc_22
// @class UtilityGraphics::Grid
// @summary Renders a 3D OpenGL grid with major and minor grid lines.
// @field UtilityGraphics::Grid +0x14 const float* major_color
// @field UtilityGraphics::Grid +0x18 const float* minor_color
// @field UtilityGraphics::Grid +0x1C float major_line_width
// @field UtilityGraphics::Grid +0x20 uint32_t major_divisions
// @field UtilityGraphics::Grid +0x24 uint32_t minor_subdivisions
// @field UtilityGraphics::Grid +0x28 float size_x
// @field UtilityGraphics::Grid +0x2C float size_z

extern uintptr_t mem_00925414; // OPENGL32!glPushMatrix
extern uintptr_t mem_009253D0; // OPENGL32!glTranslatef
extern uintptr_t mem_0092546C; // OPENGL32!glPushAttrib
extern uintptr_t mem_00925520; // OPENGL32!glLineWidth
extern uintptr_t mem_00925490; // OPENGL32!glBegin
extern uintptr_t mem_009254A8; // OPENGL32!glColor4fv
extern uintptr_t mem_0092548C; // OPENGL32!glVertex3f
extern uintptr_t mem_00925488; // OPENGL32!glEnd
extern uintptr_t mem_0092552C; // OPENGL32!glPopAttrib
extern uintptr_t mem_00925404; // OPENGL32!glPopMatrix

void __thiscall UtilityGraphics_Grid_vfunc_22(void* this_ptr, void* /*unused*/) {
    using GlPushMatrixFn = void(__stdcall*)();
    using GlTranslatefFn = void(__stdcall*)(float, float, float);
    using GlPushAttribFn = void(__stdcall*)(uint32_t);
    using GlLineWidthFn = void(__stdcall*)(float);
    using GlBeginFn = void(__stdcall*)(uint32_t);
    using GlColor4fvFn = void(__stdcall*)(const float*);
    using GlVertex3fFn = void(__stdcall*)(float, float, float);
    using GlEndFn = void(__stdcall*)();
    using GlPopAttribFn = void(__stdcall*)();
    using GlPopMatrixFn = void(__stdcall*)();

    auto glPushMatrix = reinterpret_cast<GlPushMatrixFn>(mem_00925414);
    auto glTranslatef = reinterpret_cast<GlTranslatefFn>(mem_009253D0);
    auto glPushAttrib = reinterpret_cast<GlPushAttribFn>(mem_0092546C);
    auto glLineWidth = reinterpret_cast<GlLineWidthFn>(mem_00925520);
    auto glBegin = reinterpret_cast<GlBeginFn>(mem_00925490);
    auto glColor4fv = reinterpret_cast<GlColor4fvFn>(mem_009254A8);
    auto glVertex3f = reinterpret_cast<GlVertex3fFn>(mem_0092548C);
    auto glEnd = reinterpret_cast<GlEndFn>(mem_00925488);
    auto glPopAttrib = reinterpret_cast<GlPopAttribFn>(mem_0092552C);
    auto glPopMatrix = reinterpret_cast<GlPopMatrixFn>(mem_00925404);

    const float* major_color = lift_field<const float*>(this_ptr, 0x14);
    const float* minor_color = lift_field<const float*>(this_ptr, 0x18);
    float major_line_width = lift_field<float>(this_ptr, 0x1C);
    uint32_t major_divs = lift_field<uint32_t>(this_ptr, 0x20);
    uint32_t minor_subs = lift_field<uint32_t>(this_ptr, 0x24);
    float size_x = lift_field<float>(this_ptr, 0x28);
    float size_z = lift_field<float>(this_ptr, 0x2C);

    float half_x = static_cast<float>(size_x * 0.5);
    float half_z = static_cast<float>(0.5 * size_z);

    float inv_major = 1.0f / static_cast<float>(major_divs);
    float inv_total = 1.0f / static_cast<float>(minor_subs * major_divs);

    glPushMatrix();
    glTranslatef(0.0f, 0.01f, 0.0f);

    float half_major = static_cast<float>(static_cast<double>(major_divs) * 0.5);
    glPushAttrib(4);
    glLineWidth(major_line_width);
    glBegin(1);
    glColor4fv(major_color);

    double center_t = 0.5 - static_cast<double>(half_major * inv_major);
    float center_x = static_cast<float>(center_t * size_x);
    float center_z = static_cast<float>(size_z * center_t);

    glVertex3f(center_x, 0.0f, half_z);
    glVertex3f(center_x, 0.0f, -half_z);
    glVertex3f(half_x, 0.0f, center_z);
    glVertex3f(-half_x, 0.0f, center_z);
    glEnd();

    glLineWidth(1.0f);
    glBegin(1);

    for (uint32_t i = 0; i <= major_divs; ++i) {
        glColor4fv(major_color);
        double t = 0.5 - static_cast<double>(i) * inv_major;
        float x = static_cast<float>(t * size_x);
        float z = static_cast<float>(size_z * t);

        glVertex3f(x, 0.0f, half_z);
        glVertex3f(x, 0.0f, -half_z);
        glVertex3f(half_x, 0.0f, z);
        glVertex3f(-half_x, 0.0f, z);

        if (i != major_divs) {
            glColor4fv(minor_color);
            if (minor_subs > 1) {
                double base_x = static_cast<double>(x - half_x);
                double base_z = static_cast<double>(z - half_z);
                for (uint32_t j = 1; j < minor_subs; ++j) {
                    double sub_t = 0.5 - static_cast<double>(j) * inv_total;
                    float sx = static_cast<float>(sub_t * size_x + base_x);
                    float sz = static_cast<float>(size_z * sub_t + base_z);

                    glVertex3f(sx, 0.0f, half_z);
                    glVertex3f(sx, 0.0f, -half_z);
                    glVertex3f(half_x, 0.0f, sz);
                    glVertex3f(-half_x, 0.0f, sz);
                }
            }
        }
    }

    glEnd();
    glPopAttrib();
    glPopMatrix();
}
} // namespace lift_00538FC0
