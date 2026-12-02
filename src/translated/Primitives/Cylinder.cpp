// Translated C++20 unit: src/translated/Primitives/Cylinder.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_Cylinder.h"
#include <string>

// [0x0053BA60] Primitives::Cylinder::vfunc_28 (308 bytes)
namespace lift_0053BA60 {
// Known callee 0x005B11D0: sub_005B11D0 (thiscall on the object at +0x20, one stack arg; returns float* into that object)
// Known callee 0x0063E01E: thunk_GLU32_gluQuadricOrientation (IAT jump thunk forwarding to GLU32!gluQuadricOrientation.)
// Known callee 0x0063E024: thunk_GLU32_gluDisk (IAT jump thunk forwarding to GLU32!gluDisk.)
// Known callee 0x0063E02A: thunk_GLU32_gluCylinder (IAT jump thunk forwarding to GLU32!gluCylinder.)

// IAT slots (OPENGL32 imports) and rdata constant used by this function.
extern void (*mem_00925414)(void);                        // OPENGL32!glPushMatrix
extern void (*mem_009253D0)(GLfloat, GLfloat, GLfloat);   // OPENGL32!glTranslatef
extern void (*mem_00925404)(void);                        // OPENGL32!glPopMatrix
extern const double mem_00993828;                         // .rdata double 0.5

// @name Primitives::Cylinder::vfunc_28
// @class Primitives::Cylinder
// @summary Draws the cylinder via GLU (translated by half its height, optional end caps when +0x44 is set), wrapped in a matrix push/pop.
// @field Primitives::Cylinder +0x20 void* field_0x20
// @field Primitives::Cylinder +0x3c uint32_t field_0x3c
// @field Primitives::Cylinder +0x40 uint32_t field_0x40
// @field Primitives::Cylinder +0x44 uint8_t field_0x44
// @field Primitives::Cylinder +0x48 void* field_0x48
void fn_0053BA60(void* self, uint32_t stack_arg) {
    (void)stack_arg; // the 'ret 4' implies one stack argument, which the body never reads

    void* const part = lift_field<void*>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x20);
    const uint8_t caps = lift_field<uint8_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x44);
    void* const quad = lift_field<void*>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_quadric);
    const GLint slices = static_cast<GLint>(lift_field<uint32_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x3c));
    const GLint stacks = static_cast<GLint>(lift_field<uint32_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x40));

    mem_00925414(); // glPushMatrix

    // Translate by -height/2 along Z so the cylinder is centred.
    {
        const double h = static_cast<double>(*reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(1))));
        const double half = mem_00993828;
        mem_009253D0(0.0f, 0.0f, static_cast<GLfloat>(-h * half));
    }

    if (caps != 0) {
        ext_0063E01E(quad, 100021); // GLU_INSIDE
        const double r = static_cast<double>(*reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(0))));
        ext_0063E024(quad, 0.0, r, slices, 1);
        ext_0063E01E(quad, 100020); // GLU_OUTSIDE
    }

    // Fetch height (flag 1), then top and base radii (flag 0), in that call order.
    float* const height_p = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(1)));
    float* const top_p = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(0)));
    float* const base_p = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(0)));
    ext_0063E02A(quad, static_cast<double>(static_cast<GLdouble>(*base_p)), static_cast<double>(static_cast<GLdouble>(*top_p)), static_cast<double>(static_cast<GLdouble>(*height_p)), static_cast<int32_t>(slices), static_cast<int32_t>(stacks));

    if (caps != 0) {
        // Translate to the top end (+height) and draw the top cap.
        const double h = static_cast<double>(*reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(1))));
        mem_009253D0(0.0f, 0.0f, static_cast<GLfloat>(h));
        const double r = static_cast<double>(*reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(part)), static_cast<uint32_t>(0))));
        ext_0063E024(quad, 0.0, r, slices, 1);
    }

    mem_00925404(); // glPopMatrix
}
} // namespace lift_0053BA60

// [0x0053DAA0]
namespace lift_0053DAA0 {
// @name Primitives::Cylinder::vfunc_25
// @class Primitives::Cylinder
// @summary Forwards to Plane::vfunc_25, sets dirty bit 0x40 in +0x1c, copies two dwords from arg2+0x88/+0x8c into +0x3c/+0x40, sets +0x44 = 1, and caches the first char of arg2+0x9c string into +0x45.
// @field Primitives::Cylinder +0x1C uint32_t field_0x1c
// @field Primitives::Cylinder +0x3C uint32_t field_0x3c
// @field Primitives::Cylinder +0x40 uint32_t field_0x40
// @field Primitives::Cylinder +0x44 uint8_t field_0x44
// @field Primitives::Cylinder +0x45 uint8_t field_0x45

// Plane::vfunc_25 (thiscall, 3 stack args).

// std::basic_string<char>::operator[](size_type) const (MSVCP80 import slot).
extern const char& (__thiscall* mem_00924FFC)(void* self, uint32_t index);

void __thiscall fn_0053DAA0(void* self, uint32_t a1, void* a2, uint32_t a3) {
    ext_0053A610(self, a1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a2)), a3);

    lift_field<uint32_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x1c) |= 0x40;

    lift_field<uint32_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x3c) = lift_field<uint32_t>(a2, 0x88);
    lift_field<uint32_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x40) = lift_field<uint32_t>(a2, 0x8C);
    lift_field<uint8_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x44) = 1;

    void* str = static_cast<uint8_t*>(a2) + 0x9C;
    const char& ch = mem_00924FFC(str, 0);
    lift_field<uint8_t>(self, lifted_layout::Primitives_Cylinder_Fields::kOffset_field_0x45) = static_cast<uint8_t>(ch);
}
} // namespace lift_0053DAA0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053BA60(void* p0, uint32_t p1) { lift_0053BA60::fn_0053BA60(p0, p1); }
void ext_0053DAA0(void* p0, uint32_t p1, void* p2, uint32_t p3) { lift_0053DAA0::fn_0053DAA0(p0, p1, p2, p3); }
