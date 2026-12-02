// Translated C++20 unit: src/translated/classes/Effector.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Effector.h"
#include <cstddef>
#include <cstdint>

namespace lift_006033B0 {
// @name Effector::vfunc_30
// @class Effector
// @summary Clamps field_0x54 to non-negative or updates it to the maximum of itself and the argument.
// @field Effector +0x54 float field_0x54


void __thiscall fn_006033B0(void* self, float val) {
    auto* field = reinterpret_cast<float*>(static_cast<uint8_t*>(self) + 0x54);
    float cur = *field;
    if (cur < 0.0f) {
        *field = 0.0f;
        return;
    }
    if (!(val < cur)) {
        *field = val;
    }
}
} // namespace lift_006033B0

// [0x00603370] Effector::vfunc_28 (56 bytes)
namespace lift_00603370 {
// @name Effector::vfunc_28
// @class Effector
// @summary Forwards one float argument to virtual slots 25, 26 and 27 of the same object, in that order.
// @field Effector +0x00 void** vtable


// Virtual slot signature: thiscall-style method taking one float, callee pops it.
// Modeled portably as a plain function taking the object pointer first.
using VSlotFloatFn = void (*)(void* self, float value);

static inline void call_vslot(void* self, std::size_t index, float value) {
    void** vtable = *reinterpret_cast<void***>(self);
    auto fn = reinterpret_cast<VSlotFloatFn>(vtable[index]);
    fn(self, value);
}

void __thiscall fn_00603370(void* self, float value) {
    call_vslot(self, 25, value);
    call_vslot(self, 26, value);
    call_vslot(self, 27, value);
}

} // namespace lift_00603370

// [0x00603020] Effector::vfunc_12 (100 bytes)
namespace lift_00603020 {
// RTTI type descriptors referenced by the dynamic_cast call site.
extern char mem_00A93768;
extern char mem_00A93790;

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)

// Known callee 0x00603230: ClampedRateDispatch (not called from this function's disassembly; kept for reference.)

namespace {
// Raw 32-bit slot at byte offset `off` of `base`. Copies are bitwise, so the
// float/int distinction does not matter for the transfer itself.
inline std::uint32_t& slot32(void* base, std::size_t off) {
    return *reinterpret_cast<std::uint32_t*>(static_cast<unsigned char*>(base) + off);
}
} // namespace

// @name Effector::vfunc_12
// @class Effector
// @summary Casts the argument to the source type via RTDynamicCast and copies its 0x44..0x58 block into self's 0x34..0x5C range.
// @field Effector +0x34 uint32_t field_0x34
// @field Effector +0x38 uint32_t field_0x38
// @field Effector +0x3C uint32_t field_0x3c
// @field Effector +0x40 uint32_t field_0x40
// @field Effector +0x44 uint32_t field_0x44
// @field Effector +0x48 uint32_t field_0x48
// @field Effector +0x4C float gradient
// @field Effector +0x50 float gradientCap
// @field Effector +0x54 float field_0x54
// @field Effector +0x58 float field_0x58
// @field Effector +0x5C uint32_t field_0x5c
void fn_00603020(void* self, void* src) {
    void* s = ext_006A6E9E(src, static_cast<int32_t>(0), &mem_00A93768, &mem_00A93790, static_cast<int32_t>(1));

    slot32(self, 0x34) = slot32(s, 0x44);
    slot32(self, 0x4C) = slot32(s, 0x48);
    slot32(self, 0x50) = slot32(s, 0x4C);
    slot32(self, 0x54) = slot32(s, 0x50);
    slot32(self, 0x58) = slot32(s, 0x54);
    slot32(self, 0x5C) = slot32(s, 0x58);
    slot32(self, 0x38) = slot32(s, 0x48);
    slot32(self, 0x3C) = slot32(s, 0x4C);
    slot32(self, 0x40) = slot32(s, 0x50);
    slot32(self, 0x44) = slot32(s, 0x54);
    slot32(self, 0x48) = slot32(s, 0x58);
}
} // namespace lift_00603020

// [0x00603720] Effector::vfunc_33 (72 bytes)
namespace lift_00603720 {
// Known callee 0x00603230: ClampedRateDispatch (Calls vtbl[8] on the object at self+0x04 (arg self+0x34) and computes x = result - self+0x2C, stores x to self+0x30, then clamps -x*self+0x4C into [-self+0x50, self+0x50] and dispatches it through vtbl[4]; then dispatches self+0x2C through vtbl[5].)

// Known callee 0x00603130: Unknown::blendVirtualSamplesWithEpsilon_00603130 (metadata-only; not called from this function's disassembly.)

// @name Effector::vfunc_33
// @class Effector
// @summary Calls ClampedRateDispatch, then calls vtbl[3] of the +0x04 object with (field_0x34, field_0x54 or 0.0 chosen by vtbl[13]) and tail-returns the +0x04 object's vtbl[0] result.
// @field Effector +0x00 void** vtable
// @field Effector +0x04 void* field_0x04
// @field Effector +0x34 uint32_t field_0x34
// @field Effector +0x54 float field_0x54

// Virtual slot signatures (thiscall; modeled portably with the object as first arg).
using VSlotGateFn = bool (*)(void* self);
using VSlotPushFn = void (*)(void* self, std::uint32_t a, double b);
using VSlotRetFn  = std::uint32_t (*)(void* self);

inline void** vtable_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

std::uint32_t fn_00603720(void* self) {
    ext_00603230(self);

    // vtbl[0x34 / 4] on self yields the branch selector.
    auto gate = reinterpret_cast<VSlotGateFn>(vtable_of(self)[0x34 / sizeof(void*)]);
    bool take = gate(self);

    void* base = lift_field<void*>(self, lifted_layout::Effector_Fields::kOffset_field_0x04);
    double value = take
        ? static_cast<double>(lift_field<float>(self, lifted_layout::Effector_Fields::kOffset_field_0x54))
        : 0.0;
    std::uint32_t tag = lift_field<std::uint32_t>(self, lifted_layout::Effector_Fields::kOffset_field_0x34);

    // vtbl[0x0C / 4] on base with (field_0x34, value); callee pops its args.
    auto push = reinterpret_cast<VSlotPushFn>(vtable_of(base)[0x0C / sizeof(void*)]);
    push(base, tag, value);

    // Tail-jump to base's vtbl[0]; its return value becomes ours.
    auto tail = reinterpret_cast<VSlotRetFn>(vtable_of(base)[0]);
    return tail(base);
}

} // namespace lift_00603720

// [0x00603770]
namespace lift_00603770 {
extern float mem_00A93710; // 0.001f
extern double mem_0092A270; // 1.0

// @name Effector::vfunc_14
// @class Effector
// @summary Normalizes a clamped source value into [-1,1] and writes it to a 4-float output vector.
// @field Effector +0x04 void* field_0x04
// @field Effector +0x34 uint32_t field_0x34
typedef float (__thiscall *SrcFn)(void*, uint32_t);

float* __thiscall Effector_vfunc_14(char* self, float* out)
{
    void* src = *(void**)(self + 0x04);
    void** vt = *(void***)src;
    uint32_t idx = *(uint32_t*)(self + 0x34);

    float hi = ((SrcFn)vt[0x9c / 4])(src, idx) + mem_00A93710;
    src = *(void**)(self + 0x04);
    vt = *(void***)src;
    float lo = ((SrcFn)vt[0x98 / 4])(src, idx) - mem_00A93710;
    src = *(void**)(self + 0x04);
    vt = *(void***)src;
    float v = ((SrcFn)vt[0x20 / 4])(src, idx);

    float r = v;
    if (hi > v) r = hi;
    else if (lo < v) r = lo;

    float t = (r - hi) / (lo - hi);
    out[0] = (float)((double)(t + t) - mem_0092A270);
    out[1] = 0.0f;
    out[2] = 0.0f;
    out[3] = 0.0f;
    return out;
}
} // namespace lift_00603770

// [0x006032F0]
namespace lift_006032F0 {
// @name Effector::vfunc_15
// @class Effector
// @summary Looks up a keyframe/node in the nested tree map and updates effector float parameters from its virtual getters.
// @field Effector +0x08 uint32_t field_0x08
// @field Effector +0x0c void* field_0x0c
// @field Effector +0x4c float field_0x4c
// @field Effector +0x50 float field_0x50
// @field Effector +0x54 float field_0x54



void __thiscall fn_006032F0(void* self, uint32_t key) {
    uint32_t lookupKey = lift_field<uint32_t>(self, lifted_layout::Effector_Fields::kOffset_field_0x08);
    void* map = lift_field<void*>(self, lifted_layout::Effector_Fields::kOffset_field_0x0c);
    uint32_t found = ext_005DFAD0(map, lookupKey, reinterpret_cast<const void*>(static_cast<uintptr_t>(key)));
    if (!found) {
        return;
    }

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    void** vtable = *reinterpret_cast<void***>(obj);

    using FloatGetter = float(__thiscall*)(void*);
    lift_field<float>(self, lifted_layout::Effector_Fields::kOffset_field_0x54) = reinterpret_cast<FloatGetter>(vtable[2])(obj);
    lift_field<float>(self, lifted_layout::Effector_Fields::kOffset_gradient) = reinterpret_cast<FloatGetter>(vtable[0])(obj);
    lift_field<float>(self, lifted_layout::Effector_Fields::kOffset_gradientCap) = reinterpret_cast<FloatGetter>(vtable[1])(obj);
}
} // namespace lift_006032F0

// [0x00603830]
namespace lift_00603830 {

extern const double mem_0092C528; // 0.001000000047
extern const double mem_0092A270; // 1

// @name Effector::vfunc_31
// @class Effector
// @summary Computes normalized [-1, 1] effector coordinate from negated X component clamped to joint bounds
// @field Effector +0x04 void* field_0x04
// @field Effector +0x34 uint32_t field_0x34
void __thiscall Effector_vfunc_31(void* self, float* outVec, void* arg1) {
    outVec[0] = 0.0f;
    outVec[1] = 0.0f;
    outVec[2] = 0.0f;
    outVec[3] = 0.0f;

    float vec3[3] = {0.0f, 0.0f, 0.0f};
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };

    ext_0067DAD0(arg1, mat);
    ext_00694B60(reinterpret_cast<const float*>(mat), 0, vec3);

    float val = -vec3[0];

    void* obj = lift_field<void*>(self, lifted_layout::Effector_Fields::kOffset_field_0x04);
    uint32_t param = lift_field<uint32_t>(self, lifted_layout::Effector_Fields::kOffset_field_0x34);
    void** vtable = *reinterpret_cast<void***>(obj);

    using GetBoundFn = float(__thiscall*)(void*, uint32_t);
    auto getMin = reinterpret_cast<GetBoundFn>(vtable[0x9C / 4]);
    auto getMax = reinterpret_cast<GetBoundFn>(vtable[0x98 / 4]);

    float minBound = static_cast<float>(static_cast<double>(getMin(obj, param)) + mem_0092C528);
    float maxBound = static_cast<float>(static_cast<double>(getMax(obj, param)) - mem_0092C528);

    if (val < minBound) {
        val = minBound;
    } else if (val > maxBound) {
        val = maxBound;
    }

    float range = maxBound - minBound;
    float t = (val - minBound) / range;
    outVec[0] = static_cast<float>(static_cast<double>(t + t) - mem_0092A270);
}
} // namespace lift_00603830

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006033B0(void* p0, float p1) { lift_006033B0::fn_006033B0(p0, p1); }
void ext_00603370(void* p0, float p1) { lift_00603370::fn_00603370(p0, p1); }
void ext_00603020(void* p0, void* p1) { lift_00603020::fn_00603020(p0, p1); }
uint32_t ext_00603720(void* p0) { return lift_00603720::fn_00603720(p0); }
void ext_006032F0(void* p0, uint32_t p1) { lift_006032F0::fn_006032F0(p0, p1); }
