// Translated C++20 unit: src/translated/ToolGraphics/RotateHandleGraphic.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ToolGraphics_RotateHandleGraphic.h"

// [0x0054A3D0]
namespace lift_0054A3D0 {
// @name ToolGraphics::RotateHandleGraphic::vfunc_4
// @class ToolGraphics::RotateHandleGraphic
// @summary Renders the 3D rotation handle gizmo (sphere, three orthogonal axis rings, and outer billboarded ring) with OpenGL selection-mode support.
// @field ToolGraphics::RotateHandleGraphic +0x04 float field_0x04
// @field ToolGraphics::RotateHandleGraphic +0x08 float field_0x08
// @field ToolGraphics::RotateHandleGraphic +0x0c float field_0x0c
// @field ToolGraphics::RotateHandleGraphic +0x10 uint32_t field_0x10
// @field ToolGraphics::RotateHandleGraphic +0x14 float field_0x14
// @field ToolGraphics::RotateHandleGraphic +0x18 uint32_t quadricLine
// @field ToolGraphics::RotateHandleGraphic +0x1c uint32_t quadricFill


extern uint32_t mem_00AF6108;
extern void (__stdcall *mem_0092546C)(uint32_t mask);
extern void (__stdcall *mem_00925520)(float width); // 9.041113e-39f
extern void (__stdcall *mem_00925414)(void); // ":tb"
extern void (__stdcall *mem_009253CC)(uint32_t name); // " sb"
extern void (__stdcall *mem_009254B8)(uint32_t pname, float* params); // 9.042405e-39f
extern void (__stdcall *mem_009254B4)(const float* m); // 9.042383e-39f
extern void (__stdcall *mem_00925404)(void);
extern void (__stdcall *mem_00925524)(void);
extern void (__stdcall *mem_009254D0)(float r, float g, float b, float a); // 9.042554e-39f
extern void (__stdcall *mem_0092550C)(uint32_t mode);
extern void (__stdcall *mem_009254CC)(float angle, float x, float y, float z); // 9.042537e-39f
extern void (__stdcall *mem_0092552C)(void);


static void reset_modelview_rotation() {
    float m[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    mem_009254B8(0x0BA6u, m);
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;
    m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f;
    mem_009254B4(m);
}

void __thiscall fn_0054A3D0(void* self_ptr, uint32_t mode, uint8_t flag) {
    uint8_t* self = static_cast<uint8_t*>(self_ptr);
    uint8_t* ctx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem_00AF6108));

    float scale = lift_field<float>(ctx, 0xC8) * lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x08) * lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x04);
    lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14) = scale;

    float lineWidth = lift_field<float>(ctx, 0xC4);
    mem_0092546C(4u);
    mem_00925520(lineWidth);

    constexpr uint32_t kSelectMode = 0x1C02u;
    constexpr float kAlpha = 0.2f;

    if (mode == kSelectMode) {
        mem_009253CC(4u);
        mem_00925414();
        reset_modelview_rotation();
        ext_0063E024(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_quadricFill))), static_cast<GLdouble>(0.0), static_cast<GLdouble>(static_cast<double>(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14))), static_cast<GLint>(8), static_cast<GLint>(1));
        mem_00925404();
        mem_00925524();
        mem_009253CC(0u);
    } else {
        mem_009254D0(1.0f, 1.0f, 1.0f, kAlpha);
        double sphereRadius = static_cast<double>(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14)) * 0.9;
        void* quadFill = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_quadricFill)));
        if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x10) == 4u && flag != 0u) {
            ext_0063E036(quadFill, sphereRadius, 20, 16);
        } else {
            mem_0092550C(0u);
            ext_0063E036(quadFill, sphereRadius, 20, 16);
            mem_0092550C(0x0405u);
        }
        if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x10) == 0u) {
            mem_009254D0(1.0f, 1.0f, 0.0f, kAlpha);
        } else {
            mem_009254D0(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x0c), 0.0f, 0.0f, kAlpha);
        }
    }

    void* quadLine = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_quadricLine)));
    double radius = static_cast<double>(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14));

    mem_00925414();
    mem_009254CC(90.0f, 0.0f, 1.0f, 0.0f);
    ext_0063E024(quadLine, static_cast<GLdouble>(radius), static_cast<GLdouble>(radius), static_cast<GLint>(36), static_cast<GLint>(1));
    mem_00925404();

    if (mode == kSelectMode) {
        mem_00925524();
        mem_009253CC(1u);
    } else if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x10) == 1u) {
        mem_009254D0(1.0f, 1.0f, 0.0f, kAlpha);
    } else {
        mem_009254D0(0.0f, lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x0c), 0.0f, kAlpha);
    }

    mem_00925414();
    mem_009254CC(90.0f, 1.0f, 0.0f, 0.0f);
    radius = static_cast<double>(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14));
    ext_0063E024(quadLine, static_cast<GLdouble>(radius), static_cast<GLdouble>(radius), static_cast<GLint>(36), static_cast<GLint>(1));
    mem_00925404();

    if (mode == kSelectMode) {
        mem_00925524();
        mem_009253CC(2u);
    } else if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x10) == 2u) {
        mem_009254D0(1.0f, 1.0f, 0.0f, kAlpha);
    } else {
        mem_009254D0(0.0f, 0.0f, lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x0c), kAlpha);
    }

    radius = static_cast<double>(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14));
    ext_0063E024(quadLine, static_cast<GLdouble>(radius), static_cast<GLdouble>(radius), static_cast<GLint>(36), static_cast<GLint>(1));

    if (mode == kSelectMode) {
        mem_00925524();
        mem_009253CC(3u);
    } else if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x10) == 3u) {
        mem_009254D0(1.0f, 1.0f, 0.0f, kAlpha);
    } else {
        float c = lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x0c);
        mem_009254D0(0.0f, c, c, kAlpha);
    }

    mem_00925414();
    reset_modelview_rotation();
    double outerRadius = static_cast<double>(lift_field<float>(self, lifted_layout::ToolGraphics_RotateHandleGraphic_Fields::kOffset_field_0x14)) * 1.2;
    ext_0063E024(quadLine, static_cast<GLdouble>(outerRadius), static_cast<GLdouble>(outerRadius), static_cast<GLint>(36), static_cast<GLint>(1));
    mem_00925404();

    if (mode == kSelectMode) {
        mem_00925524();
    }
    mem_0092552C();
}
} // namespace lift_0054A3D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0054A3D0(void* p0, uint32_t p1, uint8_t p2) { lift_0054A3D0::fn_0054A3D0(p0, p1, p2); }
