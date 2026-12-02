// Translated C++20 unit: src/translated/UtilityGraphics/PhysicsDebug.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_PhysicsDebug.h"

// [0x00539DF0]
namespace lift_00539DF0 {

extern float* mem_00AEFEC0;
extern float* mem_00AEFEC4;
extern void* mem_00925134; // "P{b"
extern void* mem_00925498;
extern void* mem_0092540C; // "\"tb"
extern void* mem_00925490;
extern void* mem_00925488;

// @name UtilityGraphics::PhysicsDebug::renderDebugLines
// @class UtilityGraphics::PhysicsDebug
// @summary Renders queued physics debug line segments using OpenGL and clears the line buffer.
// @field UtilityGraphics::PhysicsDebug +0x14 void* field_0x14
void __thiscall fn_00539DF0(void* this_ptr, uint32_t render_pass) {
    if (render_pass != 0x40000u) {
        return;
    }

    void* sub_obj = lift_field<void*>(this_ptr, 0x14);
    typedef void (__thiscall *vfunc0_t)(void*);
    void** vtable = *reinterpret_cast<void***>(sub_obj);
    reinterpret_cast<vfunc0_t>(vtable[0])(sub_obj);

    typedef void (__stdcall *gl_color3fv_t)(const float*);
    typedef void (__stdcall *gl_vertex3fv_t)(const float*);
    typedef void (__stdcall *gl_begin_t)(uint32_t);
    typedef void (__stdcall *gl_end_t)(void);
    typedef void (__cdecl *invalid_param_t)(void);

    gl_color3fv_t glColor3fv_fn = reinterpret_cast<gl_color3fv_t>(mem_0092540C);
    gl_vertex3fv_t glVertex3fv_fn = reinterpret_cast<gl_vertex3fv_t>(mem_00925498);
    gl_begin_t glBegin_fn = reinterpret_cast<gl_begin_t>(mem_00925490);
    gl_end_t glEnd_fn = reinterpret_cast<gl_end_t>(mem_00925488);
    invalid_param_t invalid_param_fn = reinterpret_cast<invalid_param_t>(mem_00925134);

    if (mem_00AEFEC0 > mem_00AEFEC4) {
        invalid_param_fn();
    }

    float* it = mem_00AEFEC0;
    float* end = mem_00AEFEC4;

    while (it != end) {
        if (it >= mem_00AEFEC4) {
            invalid_param_fn();
        }
        glColor3fv_fn(it);
        it += 3;

        glBegin_fn(1u);
        if (it >= mem_00AEFEC4) {
            invalid_param_fn();
        }
        glVertex3fv_fn(it);
        it += 3;

        if (it >= mem_00AEFEC4) {
            invalid_param_fn();
        }
        glVertex3fv_fn(it);
        glEnd_fn();
        it += 3;
    }

    if (mem_00AEFEC0 != end) {
        mem_00AEFEC4 = reinterpret_cast<float*>(ext_00539740(end, end, mem_00AEFEC0));
    }
}
} // namespace lift_00539DF0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00539DF0(void* p0, uint32_t p1) { lift_00539DF0::fn_00539DF0(p0, p1); }
