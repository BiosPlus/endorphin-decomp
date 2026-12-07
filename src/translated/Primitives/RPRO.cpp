// Translated C++20 unit: src/translated/Primitives/RPRO.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_RPRO.h"

extern "C" void ext_glPushAttrib(GLbitfield mask);
extern "C" void ext_glLineWidth(GLfloat width);
extern "C" void ext_glPushMatrix(void);
extern "C" void ext_glMultMatrixf(const GLfloat* m);
extern "C" void ext_glPopMatrix(void);
extern "C" void ext_glPopAttrib(void);

// [0x0053C150]
// @name Primitives::RPRO::vfunc_29
// @class Primitives::RPRO
// @summary Resets the base animation state, then reinitialises the RPRO float/int state block (1.0 at +0x3C and +0x44, zero elsewhere).
// @field Primitives::RPRO +0x3C float field_0x3c
// @field Primitives::RPRO +0x40 int32_t field_0x40
// @field Primitives::RPRO +0x44 float field_0x44
// @field Primitives::RPRO +0x48 float field_0x48
// @field Primitives::RPRO +0x4C float field_0x4c
// @field Primitives::RPRO +0x50 float field_0x50
// @field Primitives::RPRO +0x54 float field_0x54
// @field Primitives::RPRO +0x58 float field_0x58
// @field Primitives::RPRO +0x5C float field_0x5c
// @field Primitives::RPRO +0x60 float field_0x60
// @field Primitives::RPRO +0x64 float field_0x64
// @field Primitives::RPRO +0x68 float field_0x68
// @field Primitives::RPRO +0x6C float field_0x6c
// @field Primitives::RPRO +0x70 float field_0x70
// @field Primitives::RPRO +0x74 float field_0x74
// @field Primitives::RPRO +0x78 float field_0x78
// @field Primitives::RPRO +0x7C float field_0x7c
// @field Primitives::RPRO +0x80 float field_0x80

// Known callee 0x0053AD10: Primitives::Animation::vfunc_29 (base animation reset).

void fn_0053C150(void* self) {
    ext_0053AD10(self);

    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x3c)   = 1.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x44)   = 1.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x48)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x4c)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x50)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x54)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x58)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x5c)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x60)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x64)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x68)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x6c)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x70)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x74)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x78)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x7c)   = 0.0f;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x80)   = 0.0f;
    lift_field<int32_t>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x40) = 0;
}

// [0x0053C0C0] Primitives::RPRO::vfunc_13 (133 bytes)
namespace lift_0053C0C0 {
// Callees (declared with the argument list they receive; thiscall receiver passed explicitly):
//   ext_00538550: sub_00538550 (24B), called on this+0xEC and this+0x108 with (float, int32, int32)
//   ext_00538D10: sub_00538D10 (41B), called on this+0xC4 with (float, float, float, int32)

// Constants: mem_0092A280 = 0.01 (double multiplier), mem_0093F790 = 0.02 (double multiplier)
static constexpr double kScale01 = 0.009999999776482582;
static constexpr double kScale02 = 0.019999999552965164;

// @name Primitives::RPRO::vfunc_13
// @class Primitives::RPRO
// @summary Sets the enabled flag and stores a float value, then fans it out to two sub-objects and a scaled parameter set.
// @field Primitives::RPRO +0x04 uint8_t field_0x4
// @field Primitives::RPRO +0x3C float field_0x3c
void fn_0053C0C0(void* self, const float* arg) {
    lift_field<uint8_t>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x4) = 1;

    const float v = *arg;
    lift_field<float>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x3c) = v;

    // Sub-object at this+0xEC receives (v, 0, 0).
    ext_00538550((static_cast<uint8_t*>(self) + 0xEC), v, static_cast<uint8_t>(0), static_cast<uint8_t>(0));

    // Sub-object at this+0x108 receives (v, 0, 0).
    ext_00538550((static_cast<uint8_t*>(self) + 0x108), v, static_cast<uint8_t>(0), static_cast<uint8_t>(0));

    // Sub-object at this+0xC4 receives (v, v*0.02, v*0.01, 10).
    const float a = static_cast<float>(v * kScale01);
    const float b = static_cast<float>(v * kScale02);
    ext_00538D10((static_cast<uint8_t*>(self) + 0xC4), reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint64_t>(v))), b, a, static_cast<float>(10), 0.0f);
}
} // namespace lift_0053C0C0

// [0x0053DFD0]
namespace lift_0053DFD0 {

extern float mem_00993838; // 0f
extern double mem_0092A280; // 0.009999999776
extern double mem_0093F790; // 0.01999999955

// @name Primitives::RPRO::vfunc_25
// @class Primitives::RPRO
// @summary Updates RPRO primitive radius/size from arg1 or arg2, configures sub-objects, and updates flags.
// @field Primitives::RPRO +0x1C uint32_t field_0x1c
// @field Primitives::RPRO +0x3C float field_0x3c
// @field Primitives::RPRO +0xC4 uint8_t field_0xc4
// @field Primitives::RPRO +0xEC uint8_t field_0xec
// @field Primitives::RPRO +0x108 void* sub_object
void fn_0053DFD0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* s = static_cast<uint8_t*>(self);
    ext_0053A610(self, arg1, arg2, arg3);

    uint32_t flags = *reinterpret_cast<uint32_t*>(s + 0x1c);
    if ((flags & 0x4) == 0) {
        *reinterpret_cast<uint32_t*>(s + 0x1c) = flags ^ 0x4;
    }

    float val = ext_005B11E0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), static_cast<int32_t>(0));
    if (val > mem_00993838) {
        val = ext_005B11E0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), static_cast<int32_t>(0));
    } else {
        val = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg2)) + 0xb8);
    }

    *reinterpret_cast<float*>(s + 0x3c) = val;

    float size = *reinterpret_cast<float*>(s + 0x3c);
    ext_00538550(s + 0xec, size, static_cast<uint8_t>(0), static_cast<uint8_t>(0));

    size = *reinterpret_cast<float*>(s + 0x3c);
    ext_00538550(s + 0x108, size, static_cast<uint8_t>(0), static_cast<uint8_t>(0));

    size = *reinterpret_cast<float*>(s + 0x3c);
    float scaled_a = static_cast<float>(static_cast<double>(size) * mem_0092A280);
    float scaled_b = static_cast<float>(static_cast<double>(size) * mem_0093F790);
    ext_00538D10(s + 0xc4, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint64_t>(size))), scaled_b, scaled_a, static_cast<float>(0xa), 0.0f);

    flags = *reinterpret_cast<uint32_t*>(s + 0x1c);
    if ((flags & 0x40000) == 0) {
        *reinterpret_cast<uint32_t*>(s + 0x1c) = flags ^ 0x40000;
    }

    flags = *reinterpret_cast<uint32_t*>(s + 0x1c);
    if ((flags & 0x1) != 0) {
        *reinterpret_cast<uint32_t*>(s + 0x1c) = flags ^ 0x1;
    }
}
} // namespace lift_0053DFD0

// [0x0053C1A0] Primitives::RPRO::vfunc_28 (74 bytes)
namespace lift_0053C1A0 {
// OpenGL import slots (IAT entries). Each holds the resolved function pointer.
extern void* mem_0092546C; // glPushAttrib
extern void* mem_00925520; // glLineWidth
extern void* mem_00925414; // glPushMatrix
extern void* mem_009253C8; // glMultMatrixf
extern void* mem_00925404; // glPopMatrix
extern void* mem_0092552C; // glPopAttrib

// @name Primitives::RPRO::vfunc_28
// @class Primitives::RPRO
// @summary Wraps a sub-object's draw call (vtable slot 0x58, arg 1) in a GL line-attrib/matrix push-pop, with the object's 4x4 matrix at +0x44 applied.
// @field Primitives::RPRO +0x44 float field_0x44
// @field Primitives::RPRO +0x108 void* sub_object
void fn_0053C1A0(void* self) {
    using PFN_PushAttrib  = void (*)(GLbitfield);
    using PFN_LineWidth   = void (*)(GLfloat);
    using PFN_NoArg       = void (*)();
    using PFN_MultMatrixf = void (*)(const GLfloat*);
    using PFN_SubDraw     = void (*)(void* thisptr, int arg);

    constexpr GLbitfield GL_LINE_BIT = 0x00000004;

    reinterpret_cast<PFN_PushAttrib>(mem_0092546C)(GL_LINE_BIT);
    reinterpret_cast<PFN_LineWidth>(mem_00925520)(1.0f);
    reinterpret_cast<PFN_NoArg>(mem_00925414)();                       // glPushMatrix
    reinterpret_cast<PFN_MultMatrixf>(mem_009253C8)(
        &lift_field<GLfloat>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_field_0x44));                              // glMultMatrixf(self+0x44)

    // Call vtable slot 0x58 of sub_object (thiscall: this = &self->sub_object, arg = 1).
    void* sub_object = lift_field<void*>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_sub_object);
    void** vtbl      = lift_field<void**>(sub_object, 0);
    auto  slot       = reinterpret_cast<PFN_SubDraw>(vtbl[0x58 / 4]);
    slot(&lift_field<void*>(self, lifted_layout::Primitives_RPRO_Fields::kOffset_sub_object), 1);

    reinterpret_cast<PFN_NoArg>(mem_00925404)();                       // glPopMatrix
    reinterpret_cast<PFN_NoArg>(mem_0092552C)();                       // glPopAttrib
}
} // namespace lift_0053C1A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053C150(void* p0) { ::fn_0053C150(p0); }
void ext_0053C0C0(void* p0, const float* p1) { lift_0053C0C0::fn_0053C0C0(p0, p1); }
void ext_0053DFD0(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { lift_0053DFD0::fn_0053DFD0(p0, p1, p2, p3); }
void ext_0053C1A0(void* p0) { lift_0053C1A0::fn_0053C1A0(p0); }
