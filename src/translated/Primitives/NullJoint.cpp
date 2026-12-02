// Translated C++20 unit: src/translated/Primitives/NullJoint.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Primitives_NullJoint.h"

// [0x0053DD90]
namespace lift_0053DD90 {
extern uint32_t mem_00993838;

namespace {
inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
}  // namespace

// @name Primitives::NullJoint::vfunc_25
// @class Primitives::NullJoint
// @summary Forwards to the base plane setter, forces flag bits 0x4 and 0x40000 on, clears bit 0x1, then pushes a float (from arg or a constant) into the subobject at +0x3c.
// @field Primitives::NullJoint +0x1c uint32_t field_0x1c
// @field Primitives::NullJoint +0x3c uint8_t field_0x3c
void fn_0053DD90(void* self, void* a, void* b, uint32_t c) {
    ext_0053A610(self, as_u32(a), as_u32(b), c);

    uint32_t& flags = lift_field<uint32_t>(self, lifted_layout::Primitives_NullJoint_Fields::kOffset_field_0x1c);
    flags |= 0x4u;
    flags |= 0x40000u;
    flags &= ~uint32_t{1};

    // Assumes ECX is preserved as `a` across the ext_005B11E0 calls (the
    // original code reloads ECX from EDI before each call; its value is
    // passed as an argument to ext_00538550).
    const float zero = std::bit_cast<float>(mem_00993838);
    const float probe = ext_005B11E0(a, static_cast<int32_t>(0));

    float v;
    if (!(probe > zero)) {
        v = lift_field<float>(b, 0xb8);
    } else {
        v = ext_005B11E0(a, static_cast<int32_t>(0));
    }

    (static_cast<void>(0u), ext_00538550(static_cast<uint8_t*>(self) + 0x3c, v, static_cast<uint8_t>(as_u32(a)), static_cast<uint8_t>(0u)));
}
} // namespace lift_0053DD90

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053DD90(void* p0, void* p1, void* p2, uint32_t p3) { lift_0053DD90::fn_0053DD90(p0, p1, p2, p3); }
