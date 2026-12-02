// Translated C++20 unit: src/translated/UtilityGraphics/Plane.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Plane.h"

// [0x005393B0] UtilityGraphics::Plane::vfunc_22 (216 bytes)
namespace lift_005393B0 {
extern int mem_00993828;
extern int mem_0092546C;
extern int mem_0092551C;
extern int mem_00925438;
extern int mem_00925490;
extern int mem_009254AC; // "bvb"
extern int mem_0092548C;
extern int mem_00925488;
extern int mem_0092552C;

// @name UtilityGraphics::Plane::vfunc_22
// @class UtilityGraphics::Plane
// @summary Draws a filled, unculled, unlit-normal XY quad whose half-size is 0.5 * field_0x14, via immediate-mode OpenGL.
// @field Plane +0x14 float field_0x14

// Read an IAT slot (import table entry) holding a function pointer.
template <typename Fn>
inline Fn plane_import_slot(const void* slot) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void* const*>(slot));
}

void fn_005393B0(void* self) {
    // The original `ret 4` only cleans the calling-convention argument; no stack
    // argument is read, so none is modelled here.
    unsigned char* s = static_cast<unsigned char*>(self);

    // Half-size of the quad: field_0x14 * 0.5 (stored as float).
    const double half_const = lift_field<double>(&mem_00993828, 0);
    const float half = static_cast<float>(static_cast<double>(lift_field<float>(s, 0x14)) * half_const);

    using AttribFn   = void (*)(unsigned int);
    using PolyModeFn = void (*)(unsigned int, unsigned int);
    using EnableFn   = void (*)(unsigned int);
    using BeginFn    = void (*)(unsigned int);
    using Normal3fFn = void (*)(float, float, float);
    using Vertex3fFn = void (*)(float, float, float);
    using EndFn      = void (*)();

    plane_import_slot<AttribFn>(&mem_0092546C)(0x2008);           // glPushAttrib(GL_ENABLE_BIT | GL_POLYGON_BIT)
    plane_import_slot<PolyModeFn>(&mem_0092551C)(0x408, 0x1b02); // glPolygonMode(GL_FRONT_AND_BACK, GL_FILL)
    plane_import_slot<EnableFn>(&mem_00925438)(0xb44);            // glDisable(GL_CULL_FACE)
    plane_import_slot<BeginFn>(&mem_00925490)(7);                 // glBegin(GL_QUADS)

    plane_import_slot<Normal3fFn>(&mem_009254AC)(0.0f, 0.0f, 1.0f); // glNormal3f

    Vertex3fFn glVertex3f = plane_import_slot<Vertex3fFn>(&mem_0092548C);
    glVertex3f( half,  half, 0.0f);
    glVertex3f( half, -half, 0.0f);
    glVertex3f(-half, -half, 0.0f);
    glVertex3f(-half,  half, 0.0f);

    plane_import_slot<EndFn>(&mem_00925488)();                    // glEnd
    plane_import_slot<EndFn>(&mem_0092552C)();                    // glPopAttrib
}
} // namespace lift_005393B0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005393B0(void* p0) { lift_005393B0::fn_005393B0(p0); }
