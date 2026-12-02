// Translated C++20 unit: src/translated/NMCamera/Perspective.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMCamera_Perspective.h"

// Callee 0x006A6DE0: takes the x87 top-of-stack value as a double and returns a
// 32-bit integer in eax (round/convert helper; callers pre-add the half offset).
// Constant 0.5 (double) in .rdata.
extern "C" const double mem_00993828; // 0.5

// 32-bit integer in eax (round/convert helper; callers pre-add the half offset).
// Constant 0.5 (double) in .rdata.
extern "C" const double mem_00993828; // 0.5
// @field NMCamera::Perspective +0xB0 double field_0xB0
// @field NMCamera::Perspective +0xB8 double field_0xB8
// @field NMCamera::Perspective +0xC0 double field_0xC0

void fn_005522B0(void* self, const int32_t* arg1, const float* arg2, float* arg3) {
    using VSlot5Fn = double (*)(void* self, const void* arg);

    // Virtual query: vtable slot 5 (offset 0x14) called with arg2.
    void** vtbl = lift_field<void**>(self, 0);
    VSlot5Fn query = reinterpret_cast<VSlot5Fn>(vtbl[5]);
    const double r = query(self, arg2);

    // a = (float)(r * 0.5)
    const float a = static_cast<float>(r * 0.5);

    // p = (2 * arg1[1]) / field_0xB8
    const double i1 = static_cast<double>(arg1[1]);
    const double f_b8 = lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xB8);
    const double p = (2.0 * i1) / f_b8;

    // v1 = (float)((1 - p) * a)
    const float v1 = static_cast<float>((1.0 - p) * static_cast<double>(a));

    // v2 = *arg2
    const float v2 = *arg2;

    // rr = (2 * arg1[0]) / field_0xB0
    const double i0 = static_cast<double>(arg1[0]);
    const double f_b0 = lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xB0);
    const double rr = (2.0 * i0) / f_b0;

    // ac = (float)(a * field_0xC0)
    const double f_c0 = lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xC0);
    const float ac = static_cast<float>(static_cast<double>(a) * f_c0);

    // g = (float)((rr - 1) * ac)
    const float g = static_cast<float>((rr - 1.0) * static_cast<double>(ac));

    arg3[0] = g;
    arg3[1] = v1;
    arg3[2] = v2;
    arg3[3] = 1.0f;
}

// [0x00552340] NMCamera::Perspective::vfunc_19 (128 bytes)
// @name NMCamera::Perspective::vfunc_19
// @class NMCamera::Perspective
// @summary Maps a float triple (in[0], in[1], in[2]) to two rounded ints (out[0], out[1]) using +0xB0/+0xB8 scale terms and virtual slot 5 applied to in[2].
// @field NMCamera::Perspective +0xB0 double field_0xB0
// @field NMCamera::Perspective +0xB8 double field_0xB8
void fn_00552340(void* self, const float* in, int32_t* out) {
    // Virtual slot 5 (offset 0x14) on this. Takes a float* and returns a double.
    // Portable stand-in for the thiscall vtable dispatch.
    using VSlot5 = double (*)(void* self, const float* arg);
    void** vtable = *static_cast<void***>(self);
    const VSlot5 slot5 = reinterpret_cast<VSlot5>(vtable[5]);

    const float z = in[2];
    const double scaled = slot5(self, &z) / lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xB8);
    const float t1 = static_cast<float>(scaled);

    // out[0] = (int)(in[0] / t1 + (float)field_B0 * 0.5 + 0.5)
    const double c0 = static_cast<double>(static_cast<float>(lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xB0)));
    const double q0 = static_cast<double>(in[0]) / static_cast<double>(t1);
    const double x0 = q0 + c0 * mem_00993828 + mem_00993828;
    out[0] = ext_006A6DE0(x0);

    // out[1] = (int)(0.5 + (float)field_B8 * 0.5 - in[1] / t1)
    const double d1 = static_cast<double>(static_cast<float>(lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xB8)));
    const double q1 = static_cast<double>(in[1]) / static_cast<double>(t1);
    const double x1 = mem_00993828 + (d1 * mem_00993828 - q1);
    out[1] = ext_006A6DE0(x1);
}

// [0x00552270]
namespace lift_00552270 {
// @name NMCamera::Perspective::vfunc_4
// @class NMCamera::Perspective
// @summary Applies the perspective projection matrix using gluPerspective.
// @field NMCamera::Perspective +0xC0 double field_0xC0


void __fastcall fn_00552270(void* self) {
    double zFar = ext_005481A0(self);
    double zNear = ext_005481C0(self);
    double aspect = *reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>(self) + 0xC0);
    void** vtable = *reinterpret_cast<void***>(self);
    typedef double (__fastcall *vfunc_9_t)(void*);
    double fovy = reinterpret_cast<vfunc_9_t>(vtable[9])(self);
    ext_0063E048(fovy, aspect, zNear, zFar);
}
} // namespace lift_00552270

// [0x005526A0] NMCamera::Perspective::vfunc_5 (124 bytes)
namespace lift_005526A0 {
// Known callee 0x005B11E0: ReadFloatArrayElement (thiscall, ret 4). Returns float element `index` of the array at this+0x10.
// Known callee 0x005D0670: sub_005D06D0 (ecx = field_0xA0 value). Returns float.
// .rdata double 25.4 (constant)
extern double mem_009574F0; // 25.39999962
// global double used when field_0xA0 is null
extern double mem_00AF7AC0;

// @name NMCamera::Perspective::vfunc_5
// @class NMCamera::Perspective
// @summary Returns |value| of a float scaled by 25.4 and divided by a float-array-derived ratio; falls back to 2*arg*global when field_0xA0 is null.
// @field NMCamera::Perspective +0xA0 uint32_t field_0xA0
float fn_005526A0(void* self, const float* arg) {
    const uint32_t a0 = lift_field<uint32_t>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xA0);

    if (a0 != 0) {
        // thiscall receiver for ext_005B11E0 is field_0xA0 + 0x210
        void* elem_self = reinterpret_cast<void*>(static_cast<uintptr_t>(a0) + 0x210);
        const float v1 = ext_005B11E0(elem_self, 2);

        const double scaled = static_cast<double>(*arg) * static_cast<double>(v1) * mem_009574F0;
        const float r = ext_005D0670(reinterpret_cast<void*>(static_cast<uintptr_t>(a0)));
        const double q = scaled / static_cast<double>(r);
        return std::fabs(static_cast<float>(q));
    }

    const double doubled = static_cast<double>(*arg) + static_cast<double>(*arg);
    return std::fabs(static_cast<float>(doubled * mem_00AF7AC0));
}
} // namespace lift_005526A0

// [0x00552490] NMCamera::Perspective::vfunc_6 (259 bytes)
namespace lift_00552490 {
// Known callee 0x0047FFA0: Vector4Subtract_0047FFA0. out[i] = a[i] - b[i] for i in 0..3.
// Caller reads the result through the returned pointer (eax), so it is modelled as returning out.
// Known callee 0x0053B470: sub_0053B470 (56B, thiscall). Takes this=P+0x20, out ptr, scalar -1.0f.
// Caller reads the result through the returned pointer (eax), so it is modelled as returning out.
// Known callee 0x00540D60: Vec3::normalize. Normalizes the first 3 floats in place, returns this.
// .rdata float -1.0f (u32 0xBF800000).
extern const float mem_0093F7B8; // -1f
// Global dword passed as the argument to the vtable slot-5 call on the object at field_0xA0+4.
extern int mem_00B40640;

// @name NMCamera::Perspective::vfunc_6
// @class NMCamera::Perspective
// @summary Computes the dot product of (arg - ref) with a normalized camera-space vector (from +0xA0 object or +0x80/+0xE8 fallback), then passes it to virtual slot 5.
// @field NMCamera::Perspective +0x80 float field_0x80[4]
// @field NMCamera::Perspective +0xA0 uint32_t field_0xA0
// @field NMCamera::Perspective +0xE8 float field_0xE8[4]
void fn_00552490(void* self, const float* arg) {
    // Helper: virtual slot 5 on the object at (a0 + 4) with one dword argument; returns eax as a pointer.
    auto vcallSlot5 = [](uint32_t a0) -> float* {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(a0) + 4u);
        void** vtbl = *reinterpret_cast<void***>(obj);
        using Slot5Fn = float* (*)(void* self, uint32_t arg);
        Slot5Fn fn = reinterpret_cast<Slot5Fn>(vtbl[5]);
        return fn(obj, static_cast<uint32_t>(mem_00B40640));
    };

    // Stage 1: V = (a0 != 0) ? copy(sub_53B470(P+0x20, -1)) : copy(Vector4Subtract(self+0x80, self+0xE8))
    float tmpA[4] = {};
    float tmpB[4] = {};
    float v[4] = {};
    const uint32_t a0 = lift_field<uint32_t>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xA0);
    const float* src;
    if (a0 != 0) {
        float* p = vcallSlot5(a0);
        src = ext_0053B470(static_cast<uint8_t*>(static_cast<void*>(p)) + 0x20, tmpA, mem_0093F7B8);
    } else {
        src = (ext_0047FFA0(reinterpret_cast<const float*>(static_cast<const uint8_t*>(self) + 0x80), tmpB, reinterpret_cast<const float*>(static_cast<const uint8_t*>(self) + 0xE8)), static_cast<float*>(nullptr));
    }
    for (int i = 0; i < 4; ++i) v[i] = src[i];

    // Normalize v in place (first 3 components).
    ext_00540D60(v);

    // Stage 2: b = (a0 != 0) ? (vcall(a0) + 0x30) : (self + 0xE8); re-read a0 as the original does.
    const uint32_t a0b = lift_field<uint32_t>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xA0);
    const float* b;
    if (a0b == 0) {
        b = reinterpret_cast<const float*>(static_cast<const uint8_t*>(self) + 0xE8);
    } else {
        float* p = vcallSlot5(a0b);
        b = reinterpret_cast<const float*>(static_cast<uint8_t*>(static_cast<void*>(p)) + 0x30);
    }

    // Stage 3: diff = arg - b (Vector4Subtract(arg, diff, b)).
    float diff[4] = {};
    ext_0047FFA0(arg, diff, b);

    // Stage 4: s = dot4(diff, v). Accumulated in double, matching the x87 sum at default precision.
    const double s = static_cast<double>(diff[0]) * static_cast<double>(v[0])
                   + static_cast<double>(diff[1]) * static_cast<double>(v[1])
                   + static_cast<double>(diff[2]) * static_cast<double>(v[2])
                   + static_cast<double>(diff[3]) * static_cast<double>(v[3]);
    const float sf = static_cast<float>(s);

    // Stage 5: virtual slot 5 on self, called with &sf.
    void** selfVtbl = *reinterpret_cast<void***>(self);
    using SelfSlot5Fn = float (*)(void* self, const float* p);
    SelfSlot5Fn slot5 = reinterpret_cast<SelfSlot5Fn>(selfVtbl[5]);
    (void)slot5(self, &sf);
}
} // namespace lift_00552490

// [0x005523E0]
namespace lift_005523E0 {
extern uint32_t mem_00A9EEE4;

static inline bool is_lookup_hit(uint32_t v) {
    return v == 0xB53A34u || v == 0xB53B30u || v == 0xB53AB0u || v == 0xB53A70u;
}

// @name NMCamera::Perspective::vfunc_1
// @class NMCamera::Perspective
// @summary Calls Camera::vfunc_1 on this with the argument, looks up a key string in the argument object, resolves the result through a second lookup on mismatch, then parses a double into the +0xF8 field.
// @field NMCamera::Perspective +0xF8 double field_0xF8
void __thiscall fn_005523E0(uint8_t* self, void* name) {
    ext_00548390(self, name);

    const char* key = "fieldOfView";
    uint32_t eax = ext_0063EFE0(name, key);

    if (is_lookup_hit(eax) || eax == 0xB53AF0u) {
        uint32_t r = ext_0063F530(name, mem_00A9EEE4, 0u, 1u);
        if (is_lookup_hit(r) || r == 0xB53AF0u) {
            eax = 0xB53B30u;
        } else {
            eax = r;
        }
    } else {
        eax = ext_0063EFE0(name, key);
    }

    // Stack temporary receiving eax; the callee writes a double through outVal.
    double out = 0.0;
    uint32_t v = eax;
    std::memcpy(&out, &v, sizeof(v));
    ext_00517FC0(&lift_field<double>(self, lifted_layout::NMCamera_Perspective_Fields::kOffset_field_0xF8), &out);
}
} // namespace lift_005523E0

// [0x005521E0] NMCamera::Perspective::vfunc_2 (99 bytes)
namespace lift_005521E0 {
// Known callee 0x00640110: thiscall lookup on props by key, returns a pointer.
// Known callee 0x00640AD0: cdecl (void* obj, double value).
// Known callee 0x00427550: ResetChildAndAssignName (thiscall; self is the address of a slot holding the child pointer).
// Known callee 0x00548A20: Camera::vfunc_2 (thiscall, one stack arg).

// Rodata / data references.
extern const char mem_009574E0[];    // .rdata "fieldOfView"
extern const uint32_t mem_00A9FA6C;  // .data holding a const char* (0x00984CE0)
extern uint8_t mem_00AF76A4[];       // global std::string object
// IAT slot: MSVCP80 std::string::c_str (thiscall, returns const char*).
using CStrFn = const char* (__thiscall*)(void* self);
extern CStrFn mem_00924FF0;

// Virtual slot at vtable+0x24: thiscall, returns double (st0).
using GetDoubleFn = double (__thiscall*)(void* self);

// @name NMCamera::Perspective::vfunc_2
// @class NMCamera::Perspective
// @summary Looks up "fieldOfView" on props, pushes a double from the virtual getter at vtable+0x24 into ext_00640AD0 with the lookup result, then sets the child name of a node from a global string and forwards props to Camera::vfunc_2.
void fn_005521E0(void* self, void* props) {
    // First lookup: props->get("fieldOfView").
    void* const found = ext_00640110(props, mem_009574E0);

    // value = self->vtable[+0x24](self).
    void* const vtbl = lift_field<void*>(self, 0);
    void* const getter = lift_field<void*>(vtbl, 0x24);
    const double value = reinterpret_cast<GetDoubleFn>(getter)(self);

    ext_00640AD0(found, value);

    // Second lookup keyed by the C string stored in the global at mem_00A9FA6C.
    const char* const key =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C));
    void* node = ext_00640110(props, key);

    // Set the child name on the node, using the global std::string's c_str.
    const char* const name = mem_00924FF0(mem_00AF76A4);
    ext_00427550(&node, name);

    ext_00548A20(self, props);
}
} // namespace lift_005521E0

// [0x005525A0]
namespace lift_005525A0 {
// @name NMCamera::Perspective::vfunc_10
// @class NMCamera::Perspective
// @summary Transforms screen coordinates into world/view space using the perspective camera and inverse matrix.
// @field NMCamera::Perspective +0xB8 double field_0xB8



void __thiscall sub_005525A0(uintptr_t this_ptr, int32_t x, int32_t y, uintptr_t mat_ptr, uintptr_t out_ptr) {
    float row3[4];
    ext_00552130(mat_ptr, reinterpret_cast<uintptr_t>(row3), 3);

    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(this_ptr);
    using VFunc6 = double(__thiscall*)(uintptr_t, uintptr_t);
    double depth = reinterpret_cast<VFunc6>(vtable[6])(this_ptr, reinterpret_cast<uintptr_t>(row3));
    double scale = depth / lift_field<double>(reinterpret_cast<void*>(this_ptr), 0xB8);

    float* out = reinterpret_cast<float*>(out_ptr);
    out[0] = static_cast<float>(static_cast<double>(x) * scale);
    out[1] = static_cast<float>(static_cast<double>(-y) * scale);
    out[2] = 0.0f;
    out[3] = 0.0f;

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    ext_00548150(reinterpret_cast<void*>(static_cast<uintptr_t>(this_ptr)), reinterpret_cast<void*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(mat))));

    float inv_mat[16];
    ext_004875A0(reinterpret_cast<const float*>(static_cast<uintptr_t>(mat_ptr)), reinterpret_cast<float*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(inv_mat))), reinterpret_cast<const float*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(mat))));
    ext_00551D20(reinterpret_cast<void*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(inv_mat))));

    float tmp[4];
    uintptr_t res_ptr = (ext_006943B0(reinterpret_cast<void*>(static_cast<uintptr_t>(out_ptr)), reinterpret_cast<float*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(tmp))), reinterpret_cast<const float*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(inv_mat)))), static_cast<uintptr_t>(0));
    const float* res = reinterpret_cast<const float*>(res_ptr);
    out[0] = res[0];
    out[1] = res[1];
    out[2] = res[2];
    out[3] = res[3];
}
} // namespace lift_005525A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005522B0(void* p0, const int32_t* p1, const float* p2, float* p3) { ::fn_005522B0(p0, p1, p2, p3); }
void ext_00552340(void* p0, const float* p1, int32_t* p2) { ::fn_00552340(p0, p1, p2); }
void ext_00552270(void* p0) { lift_00552270::fn_00552270(p0); }
float ext_005526A0(void* p0, const float* p1) { return lift_005526A0::fn_005526A0(p0, p1); }
void ext_00552490(void* p0, const float* p1) { lift_00552490::fn_00552490(p0, p1); }
void ext_005523E0(uint8_t* p0, void* p1) { lift_005523E0::fn_005523E0(p0, p1); }
void ext_005521E0(void* p0, void* p1) { lift_005521E0::fn_005521E0(p0, p1); }
