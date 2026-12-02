// Translated C++20 unit: src/translated/UtilityGraphics/FancyArrow.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_FancyArrow.h"

// [0x00538D40] UtilityGraphics::FancyArrow::vfunc_22 (255 bytes)
namespace lift_00538D40 {

extern void (*mem_00925414)(void);                      // OPENGL32!glPushMatrix
extern void (*mem_009253D0)(GLfloat, GLfloat, GLfloat); // OPENGL32!glTranslatef
extern void (*mem_00925404)(void);                      // OPENGL32!glPopMatrix
extern const double mem_00955108;                       // .rdata double 0.33000001311302185
extern const double mem_00955100;                       // .rdata double 0.6699999570846558

// @name UtilityGraphics::FancyArrow::vfunc_22
// @class UtilityGraphics::FancyArrow
// @summary Draws a 3D arrow (head cone + disk, shaft cone + disk) using GLU quadrics and OpenGL matrix stack.
// @field UtilityGraphics::FancyArrow +0x14 void* field_0x14
// @field UtilityGraphics::FancyArrow +0x18 float field_0x18
// @field UtilityGraphics::FancyArrow +0x1c float field_0x1c
// @field UtilityGraphics::FancyArrow +0x20 float field_0x20
// @field UtilityGraphics::FancyArrow +0x24 uint32_t field_0x24
void fn_00538D40(void* self, uint32_t stack_arg) {
    (void)stack_arg;

    void* const quad = lift_field<void*>(self, lifted_layout::UtilityGraphics_FancyArrow_Fields::kOffset_field_0x14);
    const float r1 = lift_field<float>(self, lifted_layout::UtilityGraphics_FancyArrow_Fields::kOffset_field_0x18);
    const float r2 = lift_field<float>(self, lifted_layout::UtilityGraphics_FancyArrow_Fields::kOffset_field_0x1c);
    const float len = lift_field<float>(self, lifted_layout::UtilityGraphics_FancyArrow_Fields::kOffset_field_0x20);
    const GLint slices = static_cast<GLint>(lift_field<uint32_t>(self, lifted_layout::UtilityGraphics_FancyArrow_Fields::kOffset_field_0x24));

    const double len1 = static_cast<double>(len) * mem_00955108;
    const double len2 = static_cast<double>(len) * mem_00955100;

    ext_0063E02A(quad, static_cast<double>(0.0), static_cast<double>(static_cast<GLdouble>(r1)), static_cast<double>(len1), static_cast<int32_t>(slices), static_cast<int32_t>(1));

    mem_00925414(); // glPushMatrix
    mem_009253D0(0.0f, 0.0f, static_cast<GLfloat>(len1));
    ext_0063E024(quad, 0.0, static_cast<GLdouble>(r1), slices, 1);

    ext_0063E02A(quad, static_cast<double>(0.0), static_cast<double>(static_cast<GLdouble>(r2)), static_cast<double>(len2), static_cast<int32_t>(slices), static_cast<int32_t>(1));
    mem_009253D0(0.0f, 0.0f, static_cast<GLfloat>(len2));
    ext_0063E024(quad, 0.0, static_cast<GLdouble>(r2), slices, 1);
    mem_00925404(); // glPopMatrix
}
} // namespace lift_00538D40

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00538D40(void* p0, uint32_t p1) { lift_00538D40::fn_00538D40(p0, p1); }
