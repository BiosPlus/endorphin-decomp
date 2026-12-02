// Translated C++20 unit: src/translated/Primitives/TwistLimit.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_TwistLimit.h"

// [0x0053BF90] Primitives::TwistLimit::vfunc_28 (201 bytes)
namespace lift_0053BF90 {
extern void (*mem_00925414)(void);                    // OPENGL32!glPushMatrix (IAT slot)
extern void (*mem_009254CC)(float, float, float, float); // OPENGL32!glRotatef (IAT slot)
extern void (*mem_00925404)(void);                    // OPENGL32!glPopMatrix (IAT slot)
extern const float mem_00955A30;                      // 90.0f
extern const float mem_00955A40;                      // pi as float (3.1415918f)
extern const double mem_00955A48;                    // pi as double
extern const double mem_00955A38;                    // 0.04 (double)

// @name Primitives::TwistLimit::vfunc_28
// @class Primitives::TwistLimit
// @summary Clamps the half-angle to [0, pi], then within a GL push/pop draws a 90-degree Y rotation and calls the limit helper with +/-2*angle.
// @field Primitives::TwistLimit +0x20 void* field_0x20
// @field Primitives::TwistLimit +0x3C uint32_t field_0x3c
// @field Primitives::TwistLimit +0x40 float field_0x40
// @field Primitives::TwistLimit +0x44 (subobject, address only, passed as this) field_0x44
void fn_0053BF90(void* self) {
    // The asm stores a dead 0.5f to the frame and never reads it; omitted.
    // NOTE: the asm reads the angle from frame+0x8 while vfunc_118 writes its
    // out-param at frame+0xc. This lift uses the out-param (intended value).
    float half_angle = 0.0f;
    void* r = (static_cast<void>(&half_angle), ext_005B11F0(lift_field<void*>(self, lifted_layout::Primitives_TwistLimit_Fields::kOffset_field_0x20)));
    ext_0053B470(r, static_cast<float*>(nullptr), 0.0f);

    // Clamp to [0, pi]. NaN passes through unchanged, as in the x87 compares.
    if (half_angle < 0.0f) {
        half_angle = 0.0f;
    } else if (static_cast<double>(half_angle) > mem_00955A48) {
        half_angle = mem_00955A40;
    }

    mem_00925414();                                  // glPushMatrix()
    mem_009254CC(mem_00955A30, 0.0f, 1.0f, 0.0f);    // glRotatef(90, 0, 1, 0)

    const float v = lift_field<float>(self, lifted_layout::Primitives_TwistLimit_Fields::kOffset_field_0x40);
    const float two_a = half_angle + half_angle;
    const float scaled = static_cast<float>(static_cast<double>(v) * mem_00955A38);
    const uint32_t p2 = lift_field<uint32_t>(self, lifted_layout::Primitives_TwistLimit_Fields::kOffset_field_0x3c);

    ext_00537ED0(static_cast<uint8_t*>(self) + 0x44, v, scaled, -two_a, two_a, static_cast<int>(p2));

    mem_00925404();                                  // glPopMatrix()
}
} // namespace lift_0053BF90

// [0x0052FC70] Primitives::TwistLimit::vfunc_0 (96 bytes)
namespace lift_0052FC70 {
// Callee 0x00537EC0: destructor of the subobject at this+0x44 (thiscall, ecx = this+0x44).
// Callee 0x0053A810: base-class destructor, SwingLimit part (thiscall, ecx = this).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764).
// Called with `this` as its single cdecl argument when the delete flag is set.

// @name Primitives::TwistLimit::scalar_deleting_dtor
// @class Primitives::TwistLimit
// @summary Scalar deleting destructor: destroys the +0x44 subobject, runs the SwingLimit base dtor, frees this if flags bit 0 is set, returns this.
// @field Primitives::TwistLimit +0x44 subobject field_0x44
void* fn_0052FC70(void* self, unsigned int flags) {
    ext_00537EC0(static_cast<unsigned char*>(self) + 0x44);
    ext_0053A810(self);
    if (flags & 1u) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_0052FC70

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053BF90(void* p0) { lift_0053BF90::fn_0053BF90(p0); }
void* ext_0052FC70(void* p0, unsigned int p1) { return lift_0052FC70::fn_0052FC70(p0, p1); }
