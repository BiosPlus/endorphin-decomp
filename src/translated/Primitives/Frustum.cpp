// Translated C++20 unit: src/translated/Primitives/Frustum.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_Frustum.h"

// Known callee 0x0053A610: Primitives::Plane::vfunc_25 (If global mem_00AEE8A8 is set, stores ext_00661A80(global, self+0x14 or null) into +0x30; then sets +0x08 = arg3, +0x20 = 0, and +0x04 = 1.)

// [0x0053DB00] Primitives::Frustum::vfunc_25 (62 bytes)
// @name Primitives::Frustum::vfunc_25
// @class Primitives::Frustum
// @summary Forwards three args to Plane::vfunc_25, sets flag bit 0x40 in +0x1c if clear, and copies arg2+0x88/+0x8c into +0x3c/+0x40.
// @field Primitives::Frustum +0x1c uint32_t field_0x1c
// @field Primitives::Frustum +0x3c uint32_t field_0x3c
// @field Primitives::Frustum +0x40 uint32_t field_0x40
// Note: arg2 is a pointer to an object of unknown class; it is read at +0x88 and +0x8c
// (field_0x88 / field_0x8c, uint32_t).
void fn_0053DB00(void* self, uint32_t arg1, void* arg2, uint32_t arg3) {
    ext_0053A610(self, arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2)), arg3);

    uint32_t& flags = lift_field<uint32_t>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x1c);
    if ((flags & 0x40u) == 0) {
        flags ^= 0x40u;
    }

    lift_field<uint32_t>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x3c) = lift_field<uint32_t>(arg2, 0x88);
    lift_field<uint32_t>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x40) = lift_field<uint32_t>(arg2, 0x8C);
}

// [0x0053BC40] Primitives::Frustum::vfunc_28 (82 bytes)
namespace lift_0053BC40 {
// Known callee 0x0063E02A: thunk_GLU32_gluCylinder (IAT jump thunk forwarding to GLU32!gluCylinder.)

// @name Primitives::Frustum::vfunc_28
// @class Primitives::Frustum
// @summary Samples three floats from the object at +0x20 (indices 2, 1, 0) and draws a cylinder via gluCylinder using them, the slices/stacks at +0x3c/+0x40 and the quadric at +0x44.
// @field Primitives::Frustum +0x20 void* field_0x20
// @field Primitives::Frustum +0x3c uint32_t field_0x3c
// @field Primitives::Frustum +0x40 uint32_t field_0x40
// @field Primitives::Frustum +0x44 void* field_0x44
void fn_0053BC40(void* self) {
    float* height = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x20))), 2));
    float* topRadius = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x20))), 1));
    float* baseRadius = reinterpret_cast<float*>(ext_005B11D0(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x20))), 0));

    uint32_t slices = lift_field<uint32_t>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x3c);
    uint32_t stacks = lift_field<uint32_t>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x40);
    void* quadric = lift_field<void*>(self, lifted_layout::Primitives_Frustum_Fields::kOffset_field_0x44);

    ext_0063E02A(quadric, static_cast<double>(*baseRadius), static_cast<double>(*topRadius), static_cast<double>(*height), static_cast<int32_t>(slices), static_cast<int32_t>(stacks));
}
} // namespace lift_0053BC40

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053DB00(void* p0, uint32_t p1, void* p2, uint32_t p3) { ::fn_0053DB00(p0, p1, p2, p3); }
void ext_0053BC40(void* p0) { lift_0053BC40::fn_0053BC40(p0); }
