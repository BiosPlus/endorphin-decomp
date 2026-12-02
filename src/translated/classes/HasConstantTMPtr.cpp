// Translated C++20 unit: src/translated/classes/HasConstantTMPtr.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "HasConstantTMPtr.h"

// [0x005321E0] HasConstantTMPtr::vfunc_10 (20 bytes)
namespace lift_005321E0 {
// @name HasConstantTMPtr::vfunc_10
// @class HasConstantTMPtr
// @summary Tail-forwards this->field_0x04 to vtable slot 4 of the other object; returns its result.
// @field HasConstantTMPtr +0x04 const float* field_0x04

typedef uint32_t (__thiscall *VFuncSlot4)(void* self, const float* arg);

uint32_t __thiscall fn_005321E0(void* self, void* other) {
    const float* arg = lift_field<const float*>(self, lifted_layout::HasConstantTMPtr_Fields::kOffset_field_0x04);
    void** vtbl = lift_field<void**>(other, 0);
    VFuncSlot4 target = reinterpret_cast<VFuncSlot4>(vtbl[4]);
    return target(other, arg);
}
} // namespace lift_005321E0

// [0x0053A6C0] HasConstantTMPtr::vfunc_3
namespace lift_0053A6C0 {
// Known callee 0x0067DAD0: sub_0067DAD0 (59B), called with ecx=this->field_0x04, arg=out matrix.

// @name HasConstantTMPtr::vfunc_3
// @class HasConstantTMPtr
// @summary Writes an identity 3x3 float matrix to the output, calls sub_0067DAD0 on the object at this+0x04 with it, and returns the output.
// @field HasConstantTMPtr +0x04 const float* field_0x04
float* HasConstantTMPtr_vfunc_3(void* self, float* out) {
    void* inner = lift_field<void*>(self, lifted_layout::HasConstantTMPtr_Fields::kOffset_field_0x04);
    for (int i = 0; i < 9; ++i) out[i] = 0.0f;
    out[0] = 1.0f;
    out[4] = 1.0f;
    out[8] = 1.0f;
    ext_0067DAD0(inner, out);
    return out;
}
} // namespace lift_0053A6C0

// [0x0053A6A0]
namespace lift_0053A6A0 {
// @name HasConstantTMPtr::vfunc_1
// @class HasConstantTMPtr
// @summary Loads the constant float pointer at this+0x4, copies its Vec3 into out as a Vec4 (w=0) via ext_004F9950, and returns out.
// @field HasConstantTMPtr +0x4 const float* field_0x04


float* fn_0053A6A0(void* self, float* out) {
    extern const char mem_009253D0[]; // .rdata ">sb" (listed in original refs; unused by code)
    unsigned char* obj = static_cast<unsigned char*>(self);
    void* src = *reinterpret_cast<void* const*>(obj + 0x4);
    ext_004F9950(src, out);
    return out;
}
} // namespace lift_0053A6A0

// [0x005321B0]
namespace lift_005321B0 {
extern void (__stdcall *mem_009253D0)(float, float, float); // 9.04122e-39f

// @name HasConstantTMPtr::vfunc_13
// @class HasConstantTMPtr
// @summary Calls glTranslatef (import slot 0x009253D0) with the translation (x,y,z) stored at +0x30..+0x38 of the TM pointed to by this+4.
// @field HasConstantTMPtr +0x4 void* tm
extern void __fastcall fn_005321B0(void* self) {
    char* tm = lift_field<char*>(self, lifted_layout::HasConstantTMPtr_Fields::kOffset_field_0x04);
    float x = lift_field<float>(tm, 0x30);
    float y = lift_field<float>(tm, 0x34);
    float z = lift_field<float>(tm, 0x38);
    mem_009253D0(x, y, z);
}
} // namespace lift_005321B0

// [0x00532200]
namespace lift_00532200 {
// @name HasConstantTMPtr::vfunc_12
// @class HasConstantTMPtr
// @summary Tail-calls vfunc_7 on the argument object with tm + 0x30
// @field HasConstantTMPtr +0x04 void* tm
void __thiscall HasConstantTMPtr_vfunc_12(void* self, void* target) {
    void* tm = lift_field<void*>(self, lifted_layout::HasConstantTMPtr_Fields::kOffset_field_0x04);
    void* tm_offset = static_cast<uint8_t*>(tm) + 0x30;
    void** vtable = lift_field<void**>(target, 0x00);
    using VFunc7 = void(__thiscall*)(void*, void*);
    auto fn = reinterpret_cast<VFunc7>(vtable[7]);
    fn(target, tm_offset);
}
} // namespace lift_00532200

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_005321E0(void* p0, void* p1) { return lift_005321E0::fn_005321E0(p0, p1); }
float* ext_0053A6A0(void* p0, float* p1) { return lift_0053A6A0::fn_0053A6A0(p0, p1); }
void ext_005321B0(void* p0) { lift_005321B0::fn_005321B0(p0); }
