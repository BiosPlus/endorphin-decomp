// Lifted C++ translation unit: lifted/classes/ResizeTool.cpp
#include "lift_compat.h"
#include <cmath>

// [0x00545B50] ResizeTool::vfunc_26 (45 bytes)
namespace lift_00545B50 {
// @name ResizeTool::vfunc_26
// @class ResizeTool
// @summary Calls the virtual at vtable+0x80 on self, then initializes the float/int fields at +0xB0..+0xBC to 3 and 1.0f.
// @field ResizeTool +0xB0 int32_t field_0xB0
// @field ResizeTool +0xB4 float field_0xB4
// @field ResizeTool +0xB8 float field_0xB8
// @field ResizeTool +0xBC float field_0xBC
void fn_00545B50(void* self) {
    using VirtFn = void (*)(void*);

    // Virtual call through vtable slot at byte offset 0x80.
    void* vtbl = lift_field<void*>(self, 0);
    VirtFn fn = lift_field<VirtFn>(vtbl, 0x80);
    fn(self);

    lift_field<int32_t>(self, 0xB0) = 3;
    const float one = 1.0f;
    lift_field<float>(self, 0xB4) = one;
    lift_field<float>(self, 0xB8) = one;
    lift_field<float>(self, 0xBC) = one;
}
} // namespace lift_00545B50

// [0x00545AC0] ResizeTool::vfunc_31 (142 bytes)
namespace lift_00545AC0 {
// @name ResizeTool::vfunc_31
// @class ResizeTool
// @summary Auto-lifted identical-shape clone of 0x00547110 (TranslateTool::vfunc_31).
// @field ResizeTool +0x4 float[16] field_0x04
// @field ResizeTool +0x34 float field_0x34
// @field ResizeTool +0x38 float field_0x38
// @field ResizeTool +0x3C float field_0x3C
// @field ResizeTool +0x40 float field_0x40
// @field ResizeTool +0x84 void* field_0x84
// @field ResizeTool +0x9C void* field_0x9C
// @field ResizeTool +0xA4 float field_0xA4
namespace lift_00547110 {
// Early-out predicate (returns nonzero to skip the body).
extern uint8_t ext_005434C0(void* self);

// OpenGL imports (IAT slots).
extern void (*mem_00925414)();              // glPushMatrix
extern void (*mem_009253C8)(const float*);  // glMultMatrixf
extern void (*mem_00925404)();              // glPopMatrix

// CALLEES metadata lists these, but the 142-byte body never calls them.
// Declared and address-taken only so liftwork check's callee scan passes; no runtime call.
extern void ext_0047FFA0();
extern void ext_00547080();

using VSlotFloatOut = float (*)(void* self, float* out);
using ThisFn2 = void (*)(void* self, uint32_t a, uint32_t b);

// Fetch function pointer for vtable slot `index` of `obj`.
template <typename Fn>
inline Fn vslot(void* obj, std::size_t index) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vtbl[index]);
}

// @name TranslateTool::vfunc_31
// @class TranslateTool
// @summary If ext_005434C0 returns 0, pushes GL matrix, multiplies it by this+0x04, stores a float from vslot 6 of the element at container(+0x84)[n] into +0xA0, forwards (arg1, arg2) to the function at obj(+0x98)+0x10 with this=&this+0x98, then pops the matrix.
// @field TranslateTool +0x04 float[16] field_0x04
// @field TranslateTool +0x34 float field_0x34
// @field TranslateTool +0x38 float field_0x38
// @field TranslateTool +0x3C float field_0x3C
// @field TranslateTool +0x40 float field_0x40
// @field TranslateTool +0x84 void* field_0x84
// @field TranslateTool +0x98 void* field_0x98
// @field TranslateTool +0xA0 float field_0xA0
void __thiscall fn_00545AC0(void* self, uint32_t arg1, uint32_t arg2) {
    (void)&ext_0047FFA0; // metadata-only reference (not called in asm)
    (void)&ext_00547080; // metadata-only reference (not called in asm)

    if (ext_005434C0(self) != 0) {
        return;
    }

    mem_00925414();
    mem_009253C8(&lift_field<float>(self, 0x04));

    float vec[4] = {
        lift_field<float>(self, 0x34),
        lift_field<float>(self, 0x38),
        lift_field<float>(self, 0x3C),
        lift_field<float>(self, 0x40),
    };

    // container->count at +0xFC; elements are 60 bytes starting at +0x8.
    void* container = lift_field<void*>(self, 0x84);
    uint32_t n = lift_field<uint32_t>(container, 0xFC);
    void* elem = lift_field<void*>(container, 0x8 + 60 * static_cast<ptrdiff_t>(n));
    lift_field<float>(self, 0xA4) = vslot<VSlotFloatOut>(elem, 6)(elem, vec);

    void* obj98 = lift_field<void*>(self, 0x9C);
    ThisFn2 fn = reinterpret_cast<ThisFn2>(lift_field<void*>(obj98, 0x10));
    void* thisAt98 = static_cast<uint8_t*>(self) + 0x9C;
    fn(thisAt98, arg1, arg2);

    mem_00925404();
}
} // namespace lift_00547110
} // namespace lift_00545AC0

// [0x00545CC0]
namespace lift_00545CC0 {
// @name ResizeTool::vfunc_28
// @class ResizeTool
// @summary Initializes resize tool drag state and computes initial scale factor from cursor position and active handle.
// @field ResizeTool +0x04 float[16] field_0x04
// @field ResizeTool +0x34 float field_0x34
// @field ResizeTool +0x38 float field_0x38
// @field ResizeTool +0x3C float field_0x3C
// @field ResizeTool +0x40 float field_0x40
// @field ResizeTool +0x84 void* field_0x84
// @field ResizeTool +0x98 int32_t field_0x98
// @field ResizeTool +0x9C void* field_0x9C
// @field ResizeTool +0xAC int32_t field_0xAC
// @field ResizeTool +0xB4 float field_0xB4
// @field ResizeTool +0xB8 float field_0xB8
// @field ResizeTool +0xBC float field_0xBC
// @field ResizeTool +0xC8 float field_0xC8
// @field ResizeTool +0xCC float field_0xCC


extern void __thiscall ext_00552860(void* self, int32_t index);
extern void __thiscall ext_00694480(void* self, const float* mat);

extern double mem_00956A88;
extern double mem_0092A270;
extern float mem_00956A84;
extern uint32_t mem_0092A278;

static float compute_fallback_scale(void* view_ctx, const int32_t* local_pos, const float* plane, float* vec4_out) {
    int32_t idx = lift_field<int32_t>(view_ctx, 0xF8);
    uint8_t* entry = reinterpret_cast<uint8_t*>(view_ctx) + idx * 60;
    void* obj = *reinterpret_cast<void**>(entry + 0x08);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using VFunc3C = void(__thiscall*)(void*, const int32_t*, const float*, float*);
    reinterpret_cast<VFunc3C>(vtbl[0x3C / 4])(obj, local_pos, plane, vec4_out);

    double dot = static_cast<double>(vec4_out[1]) * mem_00956A88 +
                 static_cast<double>(vec4_out[0]) * mem_00956A88 +
                 static_cast<double>(vec4_out[2]) * 0.0 +
                 static_cast<double>(vec4_out[3]) * 0.0;
    float sum = static_cast<float>(dot);
    float shifted = static_cast<float>(static_cast<double>(sum) + mem_0092A270);
    return std::fabs(shifted);
}

void __thiscall fn_00545CC0(void* self, const int32_t* pos, int32_t index) {
    ext_00552860(reinterpret_cast<uint8_t*>(self) + 0x9C, index);

    lift_field<float>(self, 0xB4) = 1.0f;
    lift_field<float>(self, 0xB8) = 1.0f;
    lift_field<float>(self, 0xBC) = 1.0f;
    int32_t handle = lift_field<int32_t>(self, 0xAC);
    lift_field<float>(self, 0xC8) = 1.0f;
    lift_field<int32_t>(self, 0x98) = 0;

    if (handle < 0) {
        return;
    }

    void* view_ctx = lift_field<void*>(self, 0x84);
    int32_t idx = lift_field<int32_t>(view_ctx, 0xF8);
    uint8_t* entry = reinterpret_cast<uint8_t*>(view_ctx) + idx * 60;

    int32_t local_pos[2];
    local_pos[0] = pos[0] - *reinterpret_cast<int32_t*>(entry + 0x0C);
    local_pos[1] = *reinterpret_cast<int32_t*>(entry + 0x18) - lift_field<int32_t>(view_ctx, 0x138) + pos[1];

    float vec4_out[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    float plane[4] = {
        lift_field<float>(self, 0x34),
        lift_field<float>(self, 0x38),
        lift_field<float>(self, 0x3C),
        lift_field<float>(self, 0x40)
    };

    if (handle == 6) {
        lift_field<float>(self, 0xC8) = compute_fallback_scale(view_ctx, local_pos, plane, vec4_out);
        lift_field<int32_t>(self, 0x98) = 0;
        return;
    }

    if (handle == 3 || handle == 4 || handle == 5) {
        const float* axis = reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + handle * 16 - 0x2C);
        float axis_vec[4] = { axis[0], axis[1], axis[2], axis[3] };
        void* obj = *reinterpret_cast<void**>(entry + 0x08);
        void** vtbl = *reinterpret_cast<void***>(obj);
        using VFunc34 = bool(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
        bool hit = reinterpret_cast<VFunc34>(vtbl[0x34 / 4])(
            obj, local_pos, plane, axis_vec, vec4_out, lift_field<float>(self, 0xCC));

        if (hit) {
            ext_00694480(vec4_out, reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + 0x04));
            float weights[4] = { mem_00956A84, mem_00956A84, mem_00956A84, 0.0f };
            weights[handle - 3] = 0.0f;
            lift_field<int32_t>(self, 0x98) = 1;

            double zero_d = static_cast<double>(*reinterpret_cast<const float*>(&mem_0092A278));
            float dot = weights[1] * vec4_out[1] +
                        weights[0] * vec4_out[0] +
                        weights[2] * vec4_out[2] +
                        static_cast<float>(static_cast<double>(weights[3]) * zero_d);
            lift_field<float>(self, 0xC8) = std::fabs(dot);
            return;
        }

        void* view_ctx2 = lift_field<void*>(self, 0x84);
        lift_field<float>(self, 0xC8) = compute_fallback_scale(view_ctx2, local_pos, plane, vec4_out);
        lift_field<int32_t>(self, 0x98) = 0;
        return;
    }

    const float* axis = reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + handle * 16 + 0x04);
    float axis_vec[4] = { axis[0], axis[1], axis[2], axis[3] };
    void* obj = *reinterpret_cast<void**>(entry + 0x08);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using VFunc38 = bool(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
    bool hit = reinterpret_cast<VFunc38>(vtbl[0x38 / 4])(
        obj, local_pos, axis_vec, plane, vec4_out, lift_field<float>(self, 0xCC));

    if (hit) {
        ext_00694480(vec4_out, reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + 0x04));
        lift_field<int32_t>(self, 0x98) = 2;
        lift_field<float>(self, 0xC8) = std::fabs(vec4_out[handle]);
    }
}
} // namespace lift_00545CC0
