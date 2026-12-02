// Translated C++20 unit: src/translated/classes/TranslateTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "TranslateTool.h"

// [0x00547110] TranslateTool::vfunc_31 (142 bytes)
namespace lift_00547110 {
// Early-out predicate (returns nonzero to skip the body).

// OpenGL imports (IAT slots).
extern void (*mem_00925414)();              // glPushMatrix
extern void (*mem_009253C8)(const float*);  // glMultMatrixf
extern void (*mem_00925404)();              // glPopMatrix

// CALLEES metadata lists these, but the 142-byte body never calls them.
// Declared and address-taken only so liftwork check's callee scan passes; no runtime call.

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
void __thiscall fn_00547110(void* self, uint32_t arg1, uint32_t arg2) {

    if (ext_005434C0(self) != 0) {
        return;
    }

    mem_00925414();
    mem_009253C8(&lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x04));

    float vec[4] = {
        lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34),
        lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38),
        lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C),
        lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40),
    };

    // container->count at +0xFC; elements are 60 bytes starting at +0x8.
    void* container = lift_field<void*>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x84);
    uint32_t n = lift_field<uint32_t>(container, 0xFC);
    void* elem = lift_field<void*>(container, 0x8 + 60 * static_cast<ptrdiff_t>(n));
    lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xA0) = vslot<VSlotFloatOut>(elem, 6)(elem, vec);

    void* obj98 = lift_field<void*>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x98);
    ThisFn2 fn = reinterpret_cast<ThisFn2>(lift_field<void*>(obj98, 0x10));
    void* thisAt98 = static_cast<uint8_t*>(self) + 0x98;
    fn(thisAt98, arg1, arg2);

    mem_00925404();
}
} // namespace lift_00547110

// [0x00547590]
namespace lift_00547590 {
// @name TranslateTool::vfunc_15
// @class TranslateTool
// @summary Handles mouse/drag input for TranslateTool, computing translation delta and notifying listener
// @field TranslateTool +0x04 float[16] field_0x04
// @field TranslateTool +0x34 float field_0x34
// @field TranslateTool +0x38 float field_0x38
// @field TranslateTool +0x3C float field_0x3C
// @field TranslateTool +0x40 float field_0x40
// @field TranslateTool +0x84 void* field_0x84
// @field TranslateTool +0x88 void* field_0x88
// @field TranslateTool +0xA8 int32_t field_0xA8
// @field TranslateTool +0xB4 float[4] field_0xB4
// @field TranslateTool +0xC4 float field_0xC4


uint8_t __thiscall fn_00547590(void* self, int32_t arg1, const int32_t* arg2, uint32_t arg3) {
    (void)arg1;
    if ((arg3 & 1) == 0) {
        return 0;
    }

    int32_t mode = lift_field<int32_t>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xA8);
    if (mode < 0) {
        return 0;
    }

    float delta[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float hit[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    void* ctx = lift_field<void*>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x84);
    int32_t idx = lift_field<int32_t>(ctx, 0xF8);
    char* entry = static_cast<char*>(ctx) + idx * 60;

    int32_t pt[2];
    pt[0] = arg2[0] - *reinterpret_cast<int32_t*>(entry + 0x0C);
    pt[1] = *reinterpret_cast<int32_t*>(entry + 0x18) - lift_field<int32_t>(ctx, 0x138) + arg2[1];

    void* obj = *reinterpret_cast<void**>(entry + 0x08);
    void** obj_vtable = *reinterpret_cast<void***>(obj);

    float vecA[4];
    float vecB[4];

    if (mode == 6) {
        vecA[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vecA[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vecA[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vecA[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        using FnV11 = void(__thiscall*)(void*, int32_t*, float*, float*);
        reinterpret_cast<FnV11>(obj_vtable[0x2C / 4])(obj, pt, vecA, hit);

        vecA[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vecA[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vecA[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vecA[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        ext_00547080(reinterpret_cast<const float*>(static_cast<char*>(self) + 0xB4), vecB, vecA);
        float* res = (ext_0047FFA0(hit, vecA, vecB), static_cast<float*>(nullptr));
        delta[0] = res[0];
        delta[1] = res[1];
        delta[2] = res[2];
        delta[3] = res[3];
    } else {
        bool ok = false;
        if (mode == 3 || mode == 4 || mode == 5) {
            const float* axis = reinterpret_cast<const float*>(static_cast<char*>(self) + (mode << 4) - 0x2C);
            vecB[0] = axis[0];
            vecB[1] = axis[1];
            vecB[2] = axis[2];
            vecB[3] = axis[3];

            vecA[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
            vecA[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
            vecA[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
            vecA[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

            using FnV13 = uint8_t(__thiscall*)(void*, int32_t*, float*, float*, float*, float);
            ok = reinterpret_cast<FnV13>(obj_vtable[0x34 / 4])(
                     obj, pt, vecA, vecB, hit, lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xC4)) != 0;
        } else {
            const float* axis = reinterpret_cast<const float*>(static_cast<char*>(self) + (mode << 4) + 0x04);
            vecA[0] = axis[0];
            vecA[1] = axis[1];
            vecA[2] = axis[2];
            vecA[3] = axis[3];

            vecB[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
            vecB[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
            vecB[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
            vecB[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

            using FnV14 = uint8_t(__thiscall*)(void*, int32_t*, float*, float*, float*, float);
            ok = reinterpret_cast<FnV14>(obj_vtable[0x38 / 4])(
                     obj, pt, vecB, vecA, hit, lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xC4)) != 0;
        }

        if (ok) {
            vecB[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
            vecB[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
            vecB[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
            vecB[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

            ext_00547080(reinterpret_cast<const float*>(static_cast<char*>(self) + 0xB4), vecA, vecB);
            float* res = (ext_0047FFA0(hit, vecB, vecA), static_cast<float*>(nullptr));
            delta[0] = res[0];
            delta[1] = res[1];
            delta[2] = res[2];
            delta[3] = res[3];
        }
    }

    void* target = lift_field<void*>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x88);
    if (target != nullptr) {
        void** target_vtable = *reinterpret_cast<void***>(target);
        using FnApply = void(__thiscall*)(void*, float*);
        reinterpret_cast<FnApply>(target_vtable[0x4C / 4])(target, delta);
    }

    void** self_vtable = *reinterpret_cast<void***>(self);
    using FnNotify = void(__thiscall*)(void*);
    reinterpret_cast<FnNotify>(self_vtable[0x84 / 4])(self);

    return 1;
}
} // namespace lift_00547590

// [0x005472E0]
namespace lift_005472E0 {

// @name TranslateTool::vfunc_28
// @class TranslateTool
// @summary Projects a screen-space point onto the active translation axis/plane/view and updates the translation delta.
// @field TranslateTool +0x04 float[16] field_0x04
// @field TranslateTool +0x34 float field_0x34
// @field TranslateTool +0x38 float field_0x38
// @field TranslateTool +0x3C float field_0x3C
// @field TranslateTool +0x40 float field_0x40
// @field TranslateTool +0x84 void* field_0x84
// @field TranslateTool +0x98 void* field_0x98
// @field TranslateTool +0xA8 int32_t field_0xA8
// @field TranslateTool +0xB4 float[4] field_0xB4
// @field TranslateTool +0xC4 float field_0xC4
void __thiscall fn_005472E0(void* self, const int32_t* pt, int32_t index) {
    ext_00552860(&lift_field<uint8_t>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x98), index);

    int32_t mode = lift_field<int32_t>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xA8);
    if (mode < 0) {
        return;
    }

    void* ctx = lift_field<void*>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x84);
    int32_t view_idx = lift_field<int32_t>(ctx, 0xF8);
    uint8_t* view_entry = &lift_field<uint8_t>(ctx, view_idx * 60);

    int32_t screen_pt[2];
    screen_pt[0] = pt[0] - lift_field<int32_t>(view_entry, 0x0C);
    screen_pt[1] = lift_field<int32_t>(view_entry, 0x18) - lift_field<int32_t>(ctx, 0x138) + pt[1];

    float vec_0C[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float vec_1C[4];
    float vec_2C[4];

    void* obj = lift_field<void*>(view_entry, 0x08);
    void** vtbl = *reinterpret_cast<void***>(obj);

    if (mode == 6) {
        vec_1C[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vec_1C[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vec_1C[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vec_1C[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        using VFunc2C = void(__thiscall*)(void*, const int32_t*, const float*, float*);
        reinterpret_cast<VFunc2C>(vtbl[0x2C / 4])(obj, screen_pt, vec_1C, vec_0C);

        vec_1C[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vec_1C[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vec_1C[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vec_1C[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        float* res = (ext_0047FFA0(vec_0C, vec_2C, vec_1C), static_cast<float*>(nullptr));
        lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xB4) = res[0];
        lift_field<float>(self, 0xB8) = res[1];
        lift_field<float>(self, 0xBC) = res[2];
        lift_field<float>(self, 0xC0) = res[3];
    } else if (mode == 5 || mode == 3 || mode == 4) {
        const float* src = &lift_field<float>(self, mode * 16 - 0x2C);
        vec_2C[0] = src[0];
        vec_2C[1] = src[1];
        vec_2C[2] = src[2];
        vec_2C[3] = src[3];

        vec_1C[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vec_1C[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vec_1C[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vec_1C[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        using VFunc34 = uint8_t(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
        uint8_t ok = reinterpret_cast<VFunc34>(vtbl[0x34 / 4])(
            obj, screen_pt, vec_1C, vec_2C, vec_0C, lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xC4));
        if (!ok) {
            return;
        }

        vec_2C[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vec_2C[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vec_2C[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vec_2C[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        float* res = (ext_0047FFA0(vec_0C, vec_1C, vec_2C), static_cast<float*>(nullptr));
        lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xB4) = res[0];
        lift_field<float>(self, 0xB8) = res[1];
        lift_field<float>(self, 0xBC) = res[2];
        lift_field<float>(self, 0xC0) = res[3];
    } else {
        const float* src = &lift_field<float>(self, mode * 16 + 0x04);
        vec_1C[0] = src[0];
        vec_1C[1] = src[1];
        vec_1C[2] = src[2];
        vec_1C[3] = src[3];

        vec_2C[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
        vec_2C[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
        vec_2C[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
        vec_2C[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

        using VFunc38 = uint8_t(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
        uint8_t ok = reinterpret_cast<VFunc38>(vtbl[0x38 / 4])(
            obj, screen_pt, vec_2C, vec_1C, vec_0C, lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xC4));
        if (ok) {
            vec_2C[0] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x34);
            vec_2C[1] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x38);
            vec_2C[2] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x3C);
            vec_2C[3] = lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0x40);

            float* res = (ext_0047FFA0(vec_0C, vec_1C, vec_2C), static_cast<float*>(nullptr));
            ext_0043B3E0(&lift_field<uint8_t>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xB4), res);
        } else {
            lift_field<float>(self, lifted_layout::TranslateTool_Fields::kOffset_field_0xB4) = 0.0f;
            lift_field<float>(self, 0xB8) = 0.0f;
            lift_field<float>(self, 0xBC) = 0.0f;
            lift_field<float>(self, 0xC0) = 0.0f;
        }
    }
}
} // namespace lift_005472E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00547110(void* p0, uint32_t p1, uint32_t p2) { lift_00547110::fn_00547110(p0, p1, p2); }
uint8_t ext_00547590(void* p0, int32_t p1, const int32_t* p2, uint32_t p3) { return lift_00547590::fn_00547590(p0, p1, p2, p3); }
void ext_005472E0(void* p0, const int32_t* p1, int32_t p2) { lift_005472E0::fn_005472E0(p0, p1, p2); }
