// Translated C++20 unit: src/translated/classes/EffectorSkeletal.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "EffectorSkeletal.h"


// [0x00630C90] EffectorSkeletal::vfunc_31 (17 bytes)
// @name EffectorSkeletal::vfunc_31
// @class EffectorSkeletal
// @summary Auto-lifted identical-shape clone of 0x005B10B0 (Geometry::FrustumType::vfunc_2).
uint32_t __stdcall fn_00630C90(uint32_t first, uint32_t second) {
    // mov ecx, [esp+4]  -> this for the callee = first stack argument
    // mov eax, [esp+8]  -> second stack argument
    // push eax          -> argument pushed for the callee
    // call ext_006720C0 -> result left in eax
    // ret 8             -> callee-cleans-two-arguments (stdcall)
    return (ext_006944D0(reinterpret_cast<void*>(static_cast<uintptr_t>(first)), reinterpret_cast<void*>(static_cast<uintptr_t>(second))), static_cast<uint32_t>(0));
}

// [0x006310F0] EffectorSkeletal::vfunc_19 (12 bytes)
namespace lift_006310F0 {

// @name EffectorSkeletal::vfunc_19
// @class EffectorSkeletal
// @summary Calls ext_00630370(self, 7), then tail-forwards self to ext_00630DD0 and returns its result.
uint32_t __thiscall fn_006310F0(uint32_t self) {
    // push 7                -> argument 7 for ext_00630370
    // call ext_00630370     -> `this` (ecx) is passed through unchanged
    // jmp  ext_00630DD0     -> tail call; result left in eax
    // The function never reads self's fields directly, so no @field lines.
    ext_00630370(self, 7);
    return ext_00630DD0(self);
}
} // namespace lift_006310F0

// [0x00630D00] EffectorSkeletal::vfunc_18 (58 bytes)
namespace lift_00630D00 {
// @name EffectorSkeletal::vfunc_18
// @class EffectorSkeletal
// @summary Calls two helpers on sub-objects at +0x2C/+0x90, pushes the float at +0xF0 to a helper, then tail-dispatches vtable slot 0x74 on self.
// @field EffectorSkeletal +0x00 void* field_0x00
// @field EffectorSkeletal +0x2C void* field_0x2C
// @field EffectorSkeletal +0x90 void* field_0x90
// @field EffectorSkeletal +0xF0 float field_0xF0

// Callee conventions: __thiscall (ecx = this), stack args callee-cleaned.

void* fn_00630D00(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);

    // ecx = this+0x90, arg = this+0x2C
    ext_006035D0(base + 0x90, base + 0x2C);

    float v = lift_field<float>(base, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xF0);
    ext_00630CB0(self, v);

    void* p = ext_006305A0(self);
    ext_006304B0(self, p);

    // Tail-dispatch: jmp [[self] + 0x74] with ecx = self.
    void* vptr = *reinterpret_cast<void**>(base);
    void* target = *reinterpret_cast<void**>(static_cast<unsigned char*>(vptr) + 0x74);
    using Slot = void* (__thiscall*)(void* self_);
    return reinterpret_cast<Slot>(target)(self);
}
} // namespace lift_00630D00

// [0x00630D40] sub_00630D40 (75 bytes)
namespace lift_00630D40 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// cdecl, 5 stack arguments (caller pops).
// Known callee 0x006035D0: sub_006035D0 (157B). Original calling convention: ecx = object, one stack argument; returns pointer in eax.
// Known callee 0x00630CB0: sub_00630CB0 (43B). Original calling convention: ecx = object, one float stack argument.

// RTTI TypeDescriptor addresses used by the dynamic cast (image data, not dereferenced here).
extern char mem_00A93768[];
extern char mem_00A94E98[];

// @name EffectorSkeletal::vfunc_12
// @class EffectorSkeletal
// @summary Dynamic-casts its argument to the type at mem_00A94E98 (+0x44 offset), feeds that pointer through sub_006035D0 on this+0x90, then that result through sub_006035D0 on this+0x2C, and finally calls sub_00630CB0 with this and the float at this+0xF0.
// @field EffectorSkeletal +0x2C void* field_0x2C
// @field EffectorSkeletal +0x90 void* field_0x90
// @field EffectorSkeletal +0xF0 float field_0xF0
// Note: the original pushes ecx (garbage) as the float argument slot, then overwrites it with fstp of +0xF0; the value passed is the float at +0xF0.
// The eax result of the second sub_006035D0 call is discarded (not passed on to sub_00630CB0).
void fn_00630D40(void* self, void* arg) {
    void* casted = ext_006A6E9E(arg, 0, mem_00A93768, mem_00A94E98, 1);
    void* adjusted = static_cast<char*>(casted) + 0x44;
    void* x = ext_006035D0(static_cast<char*>(self) + 0x90, adjusted);
    ext_006035D0(static_cast<char*>(self) + 0x2C, x);
    float f0 = lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xF0);
    ext_00630CB0(self, f0);
}
} // namespace lift_00630D40

// [0x006309E0]
namespace lift_006309E0 {
// @name EffectorSkeletal::vfunc_28
// @class EffectorSkeletal
// @summary Scales 9 float fields (offsets 0xCC..0xEC) by a scalar factor.
// @field EffectorSkeletal +0xCC float field_0xCC
// @field EffectorSkeletal +0xD0 float field_0xD0
// @field EffectorSkeletal +0xD4 float field_0xD4
// @field EffectorSkeletal +0xD8 float field_0xD8
// @field EffectorSkeletal +0xDC float field_0xDC
// @field EffectorSkeletal +0xE0 float field_0xE0
// @field EffectorSkeletal +0xE4 float field_0xE4
// @field EffectorSkeletal +0xE8 float field_0xE8
// @field EffectorSkeletal +0xEC float field_0xEC

void __thiscall fn_006309E0(void* self, float scale) {
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD0) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xEC) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xCC) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xDC) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE4) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD4) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE0) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE8) *= scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD8) *= scale;
}
} // namespace lift_006309E0

// [0x00630A70] EffectorSkeletal::vfunc_22 (168 bytes)
namespace lift_00630A70 {
// MSVCP80 std::string(const char*) ctor / dtor import slots (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
// Literal "Normal" in .rdata.
extern const char mem_00979AF8[]; // "Normal"
// Helper at 0x005DFAD0: thiscall(this = self+0x0C, arg0 = self+0x08, arg1 = &str), returns object pointer.

// @name EffectorSkeletal::vfunc_22
// @class EffectorSkeletal
// @summary Builds a "Normal" std::string, looks up an object via ext_005DFAD0, and stores its three float results (vfunc +0x38/+0x34/+0x30) scaled by the argument into +0xEC/+0xE8/+0xE4.
// @field EffectorSkeletal +0x08 void* field_0x08
// @field EffectorSkeletal +0x0C void* field_0x0C
// @field EffectorSkeletal +0xE4 float field_0xE4
// @field EffectorSkeletal +0xE8 float field_0xE8
// @field EffectorSkeletal +0xEC float field_0xEC
void __thiscall fn_00630A70(void* self, float scale) {
    // MSVC std::string is 0x1C bytes; treat as opaque storage.
    alignas(8) unsigned char str[0x1C];
    mem_00924FE4(str, mem_00979AF8);

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_005DFAD0(lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x0C), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x08))), str)));

    mem_00924FF4(str);

    if (obj == nullptr) {
        return;
    }

    // Vtable slots at +0x38 / +0x34 / +0x30 (32-bit layout, read via byte offsets).
    void* vtbl = *reinterpret_cast<void**>(obj);
    using VFloatFn = float(__thiscall*)(void*);

    float a = reinterpret_cast<VFloatFn>(lift_field<void*>(vtbl, 0x38))(obj);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xEC) = a * scale;

    float b = reinterpret_cast<VFloatFn>(lift_field<void*>(vtbl, 0x34))(obj);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE8) = b * scale;

    float c = reinterpret_cast<VFloatFn>(lift_field<void*>(vtbl, 0x30))(obj);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE4) = c * scale;
}
} // namespace lift_00630A70

// [0x00630B20] EffectorSkeletal::vfunc_23 (168 bytes)
namespace lift_00630B20 {
// Callee 0x005DFAD0: thiscall(ecx = self->+0x0C, arg1 = self->+0x08, arg2 = &std::string("Normal")),
// returns an effector object pointer (or null).
// IAT slots: MSVCP80 std::string ctor(const char*) and dtor, called through [mem_*].
extern int mem_00924FE4;
extern int mem_00924FF4;
// .rdata literal "Normal".
extern int mem_00979AF8; // "Normal"

// @name EffectorSkeletal::vfunc_23
// @class EffectorSkeletal
// @summary Looks up an effector via ext_005DFAD0 using self->+0x0C/+0x08 and the "Normal" string; if found, scales three of its float getters by the argument into self->+0xD0/+0xDC/+0xE0.
// @field EffectorSkeletal +0x08 void* field_0x08
// @field EffectorSkeletal +0x0C void* field_0x0C
// @field EffectorSkeletal +0xD0 float field_0xD0
// @field EffectorSkeletal +0xDC float field_0xDC
// @field EffectorSkeletal +0xE0 float field_0xE0
namespace {

using StringCtorFn = void (__thiscall*)(void* self, const char* text);
using StringDtorFn = void (__thiscall*)(void* self);
using VFloatGetterFn = float (__thiscall*)(void* self);

// Reads the 32-bit IAT slot named by a mem_ symbol and returns it as a callable address.
inline uintptr_t iat_target(const void* slot) {
    return static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(slot));
}

// Calls the float-returning virtual slot at byte offset `slot_off` of `obj`.
inline float call_vfloat(void* obj, uint32_t slot_off) {
    uint32_t vtbl = lift_field<uint32_t>(obj, 0);
    uint32_t fn = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), slot_off);
    return reinterpret_cast<VFloatGetterFn>(static_cast<uintptr_t>(fn))(obj);
}

}  // namespace

void fn_00630B20(void* self, float scale) {
    // Temporary std::string lives in the frame at [esp+0x08, esp+0x2C) of the original.
    alignas(8) unsigned char name_str[0x24];

    reinterpret_cast<StringCtorFn>(iat_target(&mem_00924FE4))(
        name_str, reinterpret_cast<const char*>(&mem_00979AF8));

    void* effector = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_005DFAD0(lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x0C), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x08))), name_str)));

    reinterpret_cast<StringDtorFn>(iat_target(&mem_00924FF4))(name_str);

    if (effector != nullptr) {
        lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD0) = call_vfloat(effector, 0x1C) * scale;
        lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xDC) = call_vfloat(effector, 0x28) * scale;
        lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE0) = call_vfloat(effector, 0x2C) * scale;
    }
}
} // namespace lift_00630B20

// [0x00630EA0]
namespace lift_00630EA0 {
// @name EffectorSkeletal::vfunc_15
// @class EffectorSkeletal
// @summary Looks up a target object in the nested tree map by name and copies its float properties into effector fields.
// @field EffectorSkeletal +0x08 uint32_t field_0x08
// @field EffectorSkeletal +0x0C void* field_0x0C
// @field EffectorSkeletal +0xCC float field_0xCC
// @field EffectorSkeletal +0xD0 float field_0xD0
// @field EffectorSkeletal +0xD4 float field_0xD4
// @field EffectorSkeletal +0xD8 float field_0xD8
// @field EffectorSkeletal +0xDC float field_0xDC
// @field EffectorSkeletal +0xE0 float field_0xE0
// @field EffectorSkeletal +0xE4 float field_0xE4
// @field EffectorSkeletal +0xE8 float field_0xE8
// @field EffectorSkeletal +0xEC float field_0xEC



void __thiscall fn_00630EA0(void* self, const void* name) {
    uint32_t key = lift_field<uint32_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x08);
    void* map = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x0C);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_005DFAD0(map, key, name)));
    if (!obj) {
        return;
    }

    auto call_vfunc_f32 = [](void* target, size_t offset) -> float {
        using Fn = float(__thiscall*)(void*);
        void** vtbl = *reinterpret_cast<void***>(target);
        Fn fn = reinterpret_cast<Fn>(vtbl[offset / sizeof(void*)]);
        return fn(target);
    };

    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD0) = call_vfunc_f32(obj, 0x1C);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xEC) = call_vfunc_f32(obj, 0x38);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xCC) = call_vfunc_f32(obj, 0x18);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xDC) = call_vfunc_f32(obj, 0x28);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE0) = call_vfunc_f32(obj, 0x2C);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE8) = call_vfunc_f32(obj, 0x34);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE4) = call_vfunc_f32(obj, 0x30);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD8) = call_vfunc_f32(obj, 0x24);
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD4) = call_vfunc_f32(obj, 0x20);

    float last_val = call_vfunc_f32(obj, 0x3C);
    ext_00630CB0(self, last_val);
}
} // namespace lift_00630EA0

// [0x00630BD0]
namespace lift_00630BD0 {
extern const char mem_00979AF8[]; // "Normal"
extern void (__thiscall* mem_00924FE4)(void*, const char*);
extern void (__thiscall* mem_00924FF4)(void*);

// @name EffectorSkeletal::vfunc_24
// @class EffectorSkeletal
// @summary Looks up the "Normal" channel and scales its X, Y, Z components by the given factor, storing them at +0xCC, +0xD8, +0xD4.
// @field EffectorSkeletal +0x08 uint32_t field_0x08
// @field EffectorSkeletal +0x0C void* field_0x0C
// @field EffectorSkeletal +0xCC float field_0xCC
// @field EffectorSkeletal +0xD4 float field_0xD4
// @field EffectorSkeletal +0xD8 float field_0xD8
void __thiscall fn_00630BD0(void* self, float scale) {
    alignas(8) uint8_t name_buf[32];
    mem_00924FE4(name_buf, mem_00979AF8);
    uint32_t key = lift_field<uint32_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x08);
    void* map = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x0C);
    uint32_t result = ext_005DFAD0(map, key, name_buf);
    mem_00924FF4(name_buf);
    if (result != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(result));
        auto** vtable = *reinterpret_cast<void***>(obj);
        using GetterFn = float (__thiscall*)(void*);
        float v0 = reinterpret_cast<GetterFn>(vtable[0x18 / 4])(obj);
        lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xCC) = v0 * scale;
        float v1 = reinterpret_cast<GetterFn>(vtable[0x24 / 4])(obj);
        lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD8) = v1 * scale;
        float v2 = reinterpret_cast<GetterFn>(vtable[0x20 / 4])(obj);
        lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD4) = v2 * scale;
    }
}
} // namespace lift_00630BD0

// [0x00630F80] EffectorSkeletal::vfunc_21 (306 bytes)
namespace lift_00630F80 {
// MSVCP80 std::string(const char*) ctor / dtor import slots (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
// Literal "Normal" in .rdata.
extern const char mem_00979AF8[]; // "Normal"
// Helper at 0x005DFAD0: thiscall(this = self+0x0C, arg0 = self+0x08, arg1 = &str), returns object pointer.
// Helper at 0x00630CB0 (sub_00630CB0, 43B): thiscall(this = self, float arg0).

// @name EffectorSkeletal::vfunc_21
// @class EffectorSkeletal
// @summary Builds a "Normal" std::string, looks up an object via ext_005DFAD0, scales eight of its vfunc float results by the argument into +0xD0..+0xEC, then forwards the unscaled vfunc +0x3C result to ext_00630CB0.
// @field EffectorSkeletal +0x08 void* field_0x08
// @field EffectorSkeletal +0x0C void* field_0x0C
// @field EffectorSkeletal +0xCC float field_0xCC
// @field EffectorSkeletal +0xD0 float field_0xD0
// @field EffectorSkeletal +0xD4 float field_0xD4
// @field EffectorSkeletal +0xD8 float field_0xD8
// @field EffectorSkeletal +0xDC float field_0xDC
// @field EffectorSkeletal +0xE0 float field_0xE0
// @field EffectorSkeletal +0xE4 float field_0xE4
// @field EffectorSkeletal +0xE8 float field_0xE8
// @field EffectorSkeletal +0xEC float field_0xEC
void __thiscall fn_00630F80(void* self, float scale) {
    // MSVC std::string is 0x1C bytes; treat as opaque storage.
    alignas(8) unsigned char str[0x1C];
    mem_00924FE4(str, mem_00979AF8);

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_005DFAD0(lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x0C), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x08))), str)));

    mem_00924FF4(str);

    if (obj == nullptr) {
        return;
    }

    using VFloatFn = float(__thiscall*)(void*);
    // Call vtable slot `off` on obj (thiscall, no args) and return its float result.
    auto callVf = [obj](uint32_t off) -> float {
        void* vtbl = *reinterpret_cast<void**>(obj);
        return reinterpret_cast<VFloatFn>(lift_field<void*>(vtbl, off))(obj);
    };

    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD0) = callVf(0x1C) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xEC) = callVf(0x38) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xCC) = callVf(0x18) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xDC) = callVf(0x28) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE0) = callVf(0x2C) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE8) = callVf(0x34) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE4) = callVf(0x30) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD8) = callVf(0x24) * scale;
    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD4) = callVf(0x20) * scale;

    // Final vfunc +0x3C result is passed unscaled.
    ext_00630CB0(self, callVf(0x3C));
}
} // namespace lift_00630F80

// [0x00630F60] EffectorSkeletal::vfunc_16 (32 bytes)
namespace lift_00630F60 {
// Known callee 0x005DFBC0: Unknown::copyResolveDispatch_005DFBC0 (Copy the std::string argument into a local, resolve it via the subobject at +0x04, then dispatch the resolved pointer and the copied value through sub_005DFB10.)
// Signature: DWORD __thiscall (void* self, void* hidden, const void* arg)
// Signature: sub_00630D90 is __thiscall with one stack argument; result is unused here.

// @name EffectorSkeletal::vfunc_16
// @class EffectorSkeletal
// @summary Forwards its argument and this->+0x08 to ext_005DFBC0 using this->+0x10 as self, then passes the result to ext_00630D90 on this.
// @field EffectorSkeletal +0x08 uint32_t field_0x08
// @field EffectorSkeletal +0x10 void* field_0x10
void fn_00630F60(uint32_t self, uint32_t arg) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);
    uint32_t hidden = *reinterpret_cast<uint32_t*>(obj + 0x08);
    uint32_t subSelf = *reinterpret_cast<uint32_t*>(obj + 0x10);
    uint32_t result = static_cast<uint32_t>(ext_005DFBC0(reinterpret_cast<void*>(static_cast<uintptr_t>(subSelf)), reinterpret_cast<void*>(static_cast<uintptr_t>(hidden)), reinterpret_cast<const void*>(static_cast<uintptr_t>(arg))));
    ext_00630D90(self, result);
}
} // namespace lift_00630F60

// [0x00630810]
namespace lift_00630810 {
// @name EffectorSkeletal::vfunc_29
// @class EffectorSkeletal
// @summary Updates skeletal effector position and orientation targets on the underlying controller if active and within time bounds.
// @field EffectorSkeletal +0x04 void* field_0x04
// @field EffectorSkeletal +0x90 void* field_0x90
// @field EffectorSkeletal +0x9C float desiredPosition_x
// @field EffectorSkeletal +0xA8 float desiredLinearVelocity_x
// @field EffectorSkeletal +0xB4 void* field_0xb4
// @field EffectorSkeletal +0xC0 uint32_t field_0xc0
// @field EffectorSkeletal +0xC4 uint32_t field_0xc4
// @field EffectorSkeletal +0xCC float field_0xCC
// @field EffectorSkeletal +0xD0 float field_0xD0
// @field EffectorSkeletal +0xD4 float field_0xD4
// @field EffectorSkeletal +0xD8 float field_0xD8
// @field EffectorSkeletal +0xDC float field_0xDC
// @field EffectorSkeletal +0xE0 float field_0xE0
// @field EffectorSkeletal +0xE4 float field_0xE4
// @field EffectorSkeletal +0xE8 float field_0xE8
// @field EffectorSkeletal +0xEC float field_0xEC
// @field EffectorSkeletal +0xF0 float field_0xF0
// @field EffectorSkeletal +0xF5 uint8_t field_0xf5
// @field EffectorSkeletal +0xF6 uint8_t field_0xf6
// @field EffectorSkeletal +0x178 float field_0x178
// @field EffectorSkeletal +0x17C float field_0x17c


void __thiscall fn_00630810(void* self) {
    using IsActiveFn = uint8_t (__thiscall*)(void*);
    using SetU32Fn = void (__thiscall*)(void*, uint32_t);
    using SetF32Fn = void (__thiscall*)(void*, float);
    using SetPtrFn = void (__thiscall*)(void*, void*);
    using SetPtrFlagFn = void (__thiscall*)(void*, void*, uint32_t);

    void** vtable = *reinterpret_cast<void***>(self);
    auto is_active = reinterpret_cast<IsActiveFn>(vtable[0x34 / 4]);
    if (is_active(self) == 0) {
        void* ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
        void** ctrl_vt = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<SetU32Fn>(ctrl_vt[0x54 / 4])(ctrl, 0);

        ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
        ctrl_vt = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<SetU32Fn>(ctrl_vt[0x50 / 4])(ctrl, 0);
        return;
    }

    float f0 = lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xF0);
    if (f0 == 0.0f || !(f0 > lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x178))) {
        void* ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
        void** ctrl_vt = *reinterpret_cast<void***>(ctrl);
        uint32_t flags_c0 = lift_field<uint32_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xc0);
        reinterpret_cast<SetU32Fn>(ctrl_vt[0x54 / 4])(ctrl, flags_c0);

        if (lift_field<uint32_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xc0) != 0) {
            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x58 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xCC));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x5C / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD0));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x60 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xEC));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetPtrFn>(ctrl_vt[0x80 / 4])(ctrl, reinterpret_cast<uint8_t*>(self) + 0x9C);

            if ((lift_field<uint8_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xc0) & 0x2) != 0) {
                ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
                ctrl_vt = *reinterpret_cast<void***>(ctrl);
                reinterpret_cast<SetPtrFn>(ctrl_vt[0x84 / 4])(ctrl, reinterpret_cast<uint8_t*>(self) + 0xA8);
            }
        }

        ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
        ctrl_vt = *reinterpret_cast<void***>(ctrl);
        uint32_t flags_c4 = lift_field<uint32_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xc4);
        reinterpret_cast<SetU32Fn>(ctrl_vt[0x50 / 4])(ctrl, flags_c4);

        if (lift_field<uint32_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xc4) != 0) {
            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x70 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD8));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x74 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE0));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x78 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE8));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x64 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xD4));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x68 / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xDC));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<SetF32Fn>(ctrl_vt[0x6C / 4])(ctrl, lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xE4));

            ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
            ctrl_vt = *reinterpret_cast<void***>(ctrl);
            uint32_t f95 = lift_field<uint8_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xf5);
            reinterpret_cast<SetPtrFlagFn>(ctrl_vt[0x7C / 4])(ctrl, reinterpret_cast<uint8_t*>(self) + 0x90, f95);

            if ((lift_field<uint8_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xc4) & 0x2) != 0) {
                ctrl = lift_field<void*>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x04);
                ctrl_vt = *reinterpret_cast<void***>(ctrl);
                uint32_t f96 = lift_field<uint8_t>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0xf6);
                reinterpret_cast<SetPtrFlagFn>(ctrl_vt[0x88 / 4])(ctrl, reinterpret_cast<uint8_t*>(self) + 0xB4, f96);
            }
        }
    }

    lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x178) = lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x17c) + lift_field<float>(self, lifted_layout::EffectorSkeletal_Fields::kOffset_field_0x178);
}
} // namespace lift_00630810

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00630C90(uint32_t p0, uint32_t p1) { return ::fn_00630C90(p0, p1); }
uint32_t ext_006310F0(uint32_t p0) { return lift_006310F0::fn_006310F0(p0); }
void* ext_00630D00(void* p0) { return lift_00630D00::fn_00630D00(p0); }
void ext_00630D40(void* p0, void* p1) { lift_00630D40::fn_00630D40(p0, p1); }
void ext_006309E0(void* p0, float p1) { lift_006309E0::fn_006309E0(p0, p1); }
void ext_00630A70(void* p0, float p1) { lift_00630A70::fn_00630A70(p0, p1); }
void ext_00630B20(void* p0, float p1) { lift_00630B20::fn_00630B20(p0, p1); }
void ext_00630EA0(void* p0, const void* p1) { lift_00630EA0::fn_00630EA0(p0, p1); }
void ext_00630BD0(void* p0, float p1) { lift_00630BD0::fn_00630BD0(p0, p1); }
void ext_00630F80(void* p0, float p1) { lift_00630F80::fn_00630F80(p0, p1); }
void ext_00630F60(uint32_t p0, uint32_t p1) { lift_00630F60::fn_00630F60(p0, p1); }
void ext_00630810(void* p0) { lift_00630810::fn_00630810(p0); }
