// Translated C++20 unit: src/translated/UtilityGraphics/CubeLocator.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_CubeLocator.h"

// [0x005388A0]
namespace lift_005388A0 {
// @name UtilityGraphics::CubeLocator::vfunc_22
// @class UtilityGraphics::CubeLocator
// @summary Renders a wireframe cube locator centered at the origin using OpenGL lines.
// @field UtilityGraphics::CubeLocator +0x14 float m_size


extern const uint8_t mem_00955080[];
extern uint32_t mem_00925490; // OPENGL32!glBegin
extern uint32_t mem_0092548C; // OPENGL32!glVertex3f
extern uint32_t mem_00925488; // OPENGL32!glEnd

void __thiscall fn_005388A0(void* this_, uint32_t /*unused*/) {
    using glBegin_t = void(__stdcall*)(uint32_t);
    using glVertex3f_t = void(__stdcall*)(float, float, float);
    using glEnd_t = void(__stdcall*)();

    const auto glBegin = reinterpret_cast<glBegin_t>(mem_00925490);
    const auto glVertex3f = reinterpret_cast<glVertex3f_t>(mem_0092548C);
    const auto glEnd = reinterpret_cast<glEnd_t>(mem_00925488);

    const float s = static_cast<float>(
        lift_field<float>(this_, 0x14) * (*reinterpret_cast<const double*>(mem_00955080)));
    const float neg_s = -s;

    glBegin(1); // GL_LINES

    glVertex3f(s, s, s);
    glVertex3f(s, neg_s, s);
    glVertex3f(neg_s, s, s);
    glVertex3f(neg_s, neg_s, s);
    glVertex3f(s, s, neg_s);
    glVertex3f(s, neg_s, neg_s);
    glVertex3f(neg_s, s, neg_s);
    glVertex3f(neg_s, neg_s, neg_s);

    glVertex3f(s, s, s);
    glVertex3f(s, s, neg_s);
    glVertex3f(neg_s, s, s);
    glVertex3f(neg_s, s, neg_s);
    glVertex3f(s, neg_s, s);
    glVertex3f(s, neg_s, neg_s);
    glVertex3f(neg_s, neg_s, s);
    glVertex3f(neg_s, neg_s, neg_s);

    glVertex3f(s, s, s);
    glVertex3f(neg_s, s, s);
    glVertex3f(s, neg_s, s);
    glVertex3f(neg_s, neg_s, s);
    glVertex3f(s, s, neg_s);
    glVertex3f(neg_s, s, neg_s);
    glVertex3f(s, neg_s, neg_s);
    glVertex3f(neg_s, neg_s, neg_s);

    glEnd();
}
} // namespace lift_005388A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005388A0(void* p0, uint32_t p1) { lift_005388A0::fn_005388A0(p0, p1); }
