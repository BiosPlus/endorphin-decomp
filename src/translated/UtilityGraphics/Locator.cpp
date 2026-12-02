// Translated C++20 unit: src/translated/UtilityGraphics/Locator.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_Locator.h"
#include <cstdint>

// [0x00539510]
namespace lift_00539510 {
// @name UtilityGraphics::Locator::vfunc_22
// @class UtilityGraphics::Locator
// @summary Renders a billboarded locator gizmo using OpenGL and GLU disks
// @field UtilityGraphics::Locator +0x14 uint32_t field_0x14
// @field UtilityGraphics::Locator +0x18 float field_0x18


    extern uint32_t mem_009254B8;
    extern uint32_t mem_00925414; // ":tb"
    extern uint32_t mem_009254B4; // "|vb"
    extern uint32_t mem_009254B0; // "pvb"
    extern uint32_t mem_00925404;

    extern double mem_00955258; // 0.008
    extern double mem_00955250; // 0.015
    extern double mem_009939D8; // 0.01
    extern double mem_00955248; // 0.02


void __thiscall fn_00539510(void* this_ptr, uint32_t /*unused*/) {
    float mat[16];
    mat[0] = 1.0f;
    for (int i = 1; i < 16; ++i) {
        mat[i] = 0.0f;
    }

    using glGetFloatv_t = void(__stdcall*)(uint32_t pname, float* params);
    using glPushMatrix_t = void(__stdcall*)();
    using glLoadMatrixf_t = void(__stdcall*)(const float* m);
    using glScalef_t = void(__stdcall*)(float x, float y, float z);
    using glPopMatrix_t = void(__stdcall*)();

    reinterpret_cast<glGetFloatv_t>(static_cast<uintptr_t>(mem_009254B8))(0x0BA6, mat);
    reinterpret_cast<glPushMatrix_t>(static_cast<uintptr_t>(mem_00925414))();

    mat[0] = 1.0f;
    mat[1] = 0.0f;
    mat[2] = 0.0f;
    mat[4] = 0.0f;
    mat[5] = 0.0f;
    mat[6] = 0.0f;
    mat[8] = 0.0f;
    mat[9] = 0.0f;
    mat[10] = 0.0f;

    reinterpret_cast<glLoadMatrixf_t>(static_cast<uintptr_t>(mem_009254B4))(mat);

    float scale = lift_field<float>(this_ptr, 0x18);
    reinterpret_cast<glScalef_t>(static_cast<uintptr_t>(mem_009254B0))(scale, scale, scale);

    uint32_t quadric = lift_field<uint32_t>(this_ptr, 0x14);
    ext_0063E012(reinterpret_cast<void*>(static_cast<uintptr_t>(quadric)), 0x186AC);
    ext_0063E024(reinterpret_cast<void*>(static_cast<uintptr_t>(quadric)), static_cast<GLdouble>(0.0), static_cast<GLdouble>(mem_00955258), static_cast<GLint>(16), static_cast<GLint>(1));
    ext_0063E024(reinterpret_cast<void*>(static_cast<uintptr_t>(quadric)), static_cast<GLdouble>(mem_009939D8), static_cast<GLdouble>(mem_00955250), static_cast<GLint>(16), static_cast<GLint>(2));

    ext_0063E012(reinterpret_cast<void*>(static_cast<uintptr_t>(quadric)), 0x186AB);
    ext_0063E024(reinterpret_cast<void*>(static_cast<uintptr_t>(quadric)), static_cast<GLdouble>(mem_00955248), static_cast<GLdouble>(mem_00955248), static_cast<GLint>(16), static_cast<GLint>(1));

    reinterpret_cast<glPopMatrix_t>(static_cast<uintptr_t>(mem_00925404))();
}
} // namespace lift_00539510

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00539510(void* p0, uint32_t p1) { lift_00539510::fn_00539510(p0, p1); }
