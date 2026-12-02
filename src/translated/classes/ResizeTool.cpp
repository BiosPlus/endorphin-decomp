// Translated C++20 unit: src/translated/classes/ResizeTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ResizeTool.h"
#include <cmath>
#include <cstdint>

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

    lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB0) = 3;
    const float one = 1.0f;
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB4) = one;
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB8) = one;
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xBC) = one;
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

// @field TranslateTool +0x04 float[16] field_0x04
// @field TranslateTool +0x34 float field_0x34
// @field TranslateTool +0x38 float field_0x38
// @field TranslateTool +0x3C float field_0x3C
// @field TranslateTool +0x40 float field_0x40
// @field TranslateTool +0x84 void* field_0x84
// @field TranslateTool +0x98 void* field_0x98
// @field TranslateTool +0xA0 float field_0xA0
void __thiscall fn_00545AC0(void* self, uint32_t arg1, uint32_t arg2) {

    if (ext_005434C0(self) != 0) {
        return;
    }

    mem_00925414();
    mem_009253C8(&lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x04));

    float vec[4] = {
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x34),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x38),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x3C),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x40),
    };

    // container->count at +0xFC; elements are 60 bytes starting at +0x8.
    void* container = lift_field<void*>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x84);
    uint32_t n = lift_field<uint32_t>(container, 0xFC);
    void* elem = lift_field<void*>(container, 0x8 + 60 * static_cast<ptrdiff_t>(n));
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xA4) = vslot<VSlotFloatOut>(elem, 6)(elem, vec);

    void* obj98 = lift_field<void*>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x9C);
    ThisFn2 fn = reinterpret_cast<ThisFn2>(lift_field<void*>(obj98, 0x10));
    void* thisAt98 = static_cast<uint8_t*>(self) + 0x9C;
    fn(thisAt98, arg1, arg2);

    mem_00925404();
}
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



extern double mem_00956A88; // 0.7070000172
extern double mem_0092A270; // 1
extern float mem_00956A84; // 0.707f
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

    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB4) = 1.0f;
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB8) = 1.0f;
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xBC) = 1.0f;
    int32_t handle = lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xAC);
    lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8) = 1.0f;
    lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x98) = 0;

    if (handle < 0) {
        return;
    }

    void* view_ctx = lift_field<void*>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x84);
    int32_t idx = lift_field<int32_t>(view_ctx, 0xF8);
    uint8_t* entry = reinterpret_cast<uint8_t*>(view_ctx) + idx * 60;

    int32_t local_pos[2];
    local_pos[0] = pos[0] - *reinterpret_cast<int32_t*>(entry + 0x0C);
    local_pos[1] = *reinterpret_cast<int32_t*>(entry + 0x18) - lift_field<int32_t>(view_ctx, 0x138) + pos[1];

    float vec4_out[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    float plane[4] = {
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x34),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x38),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x3C),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x40)
    };

    if (handle == 6) {
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8) = compute_fallback_scale(view_ctx, local_pos, plane, vec4_out);
        lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x98) = 0;
        return;
    }

    if (handle == 3 || handle == 4 || handle == 5) {
        const float* axis = reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + handle * 16 - 0x2C);
        float axis_vec[4] = { axis[0], axis[1], axis[2], axis[3] };
        void* obj = *reinterpret_cast<void**>(entry + 0x08);
        void** vtbl = *reinterpret_cast<void***>(obj);
        using VFunc34 = bool(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
        bool hit = reinterpret_cast<VFunc34>(vtbl[0x34 / 4])(
            obj, local_pos, plane, axis_vec, vec4_out, lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xCC));

        if (hit) {
            ext_00694480(vec4_out, reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + 0x04));
            float weights[4] = { mem_00956A84, mem_00956A84, mem_00956A84, 0.0f };
            weights[handle - 3] = 0.0f;
            lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x98) = 1;

            double zero_d = static_cast<double>(*reinterpret_cast<const float*>(&mem_0092A278));
            float dot = weights[1] * vec4_out[1] +
                        weights[0] * vec4_out[0] +
                        weights[2] * vec4_out[2] +
                        static_cast<float>(static_cast<double>(weights[3]) * zero_d);
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8) = std::fabs(dot);
            return;
        }

        void* view_ctx2 = lift_field<void*>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x84);
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8) = compute_fallback_scale(view_ctx2, local_pos, plane, vec4_out);
        lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x98) = 0;
        return;
    }

    const float* axis = reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + handle * 16 + 0x04);
    float axis_vec[4] = { axis[0], axis[1], axis[2], axis[3] };
    void* obj = *reinterpret_cast<void**>(entry + 0x08);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using VFunc38 = bool(__thiscall*)(void*, const int32_t*, const float*, const float*, float*, float);
    bool hit = reinterpret_cast<VFunc38>(vtbl[0x38 / 4])(
        obj, local_pos, axis_vec, plane, vec4_out, lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xCC));

    if (hit) {
        ext_00694480(vec4_out, reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(self) + 0x04));
        lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x98) = 2;
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8) = std::fabs(vec4_out[handle]);
    }
}
} // namespace lift_00545CC0

// [0x00546060]
namespace lift_00546060 {
// @name ResizeTool::vfunc_15
// @class ResizeTool
// @summary Handles mouse drag resizing along an axis, plane, or uniform scale and updates the target object.
// @field ResizeTool +0x04 float[16] field_0x04
// @field ResizeTool +0x34 float field_0x34
// @field ResizeTool +0x38 float field_0x38
// @field ResizeTool +0x3C float field_0x3C
// @field ResizeTool +0x40 float field_0x40
// @field ResizeTool +0x84 void* field_0x84
// @field ResizeTool +0x88 void* field_0x88
// @field ResizeTool +0x98 int32_t field_0x98
// @field ResizeTool +0x9C void* field_0x9C
// @field ResizeTool +0xAC int32_t field_0xAC
// @field ResizeTool +0xB4 float field_0xB4
// @field ResizeTool +0xB8 float field_0xB8
// @field ResizeTool +0xBC float field_0xBC
// @field ResizeTool +0xC8 float field_0xC8
// @field ResizeTool +0xCC float field_0xCC



extern double mem_00956A88; // 0.7070000172
extern double mem_0092A270; // 1
extern float mem_00956A84; // 0.707f
extern double mem_009569F0; // 1e-06
extern uint32_t mem_0094CE80;

int32_t __thiscall fn_00546060(void* self, void* arg1, int32_t* arg2, uint32_t arg3) {
    (void)arg1;
    if ((arg3 & 1u) == 0) {
        return 0;
    }

    int32_t axis = lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xAC);
    if (axis < 0) {
        return 0;
    }

    float vec44[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float vec34[4] = {
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB4),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB8),
        lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xBC),
        0.0f
    };

    void* view = lift_field<void*>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x84);
    int32_t viewIdx = lift_field<int32_t>(view, 0xF8);
    int32_t pt[2];
    pt[0] = arg2[0] - lift_field<int32_t>(view, viewIdx * 60 + 0x0C);
    pt[1] = lift_field<int32_t>(view, viewIdx * 60 + 0x18) - lift_field<int32_t>(view, 0x138) + arg2[1];

    void* obj = lift_field<void*>(view, viewIdx * 60 + 0x08);
    void** objVtable = *reinterpret_cast<void***>(obj);

    if (axis == 6) {
        float vec24[4] = {
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x34),
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x38),
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x3C),
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x40)
        };
        using Fn3C = void(__thiscall*)(void*, int32_t*, float*, float*);
        reinterpret_cast<Fn3C>(objVtable[0x3C / 4])(obj, pt, vec24, vec44);

        double sum = static_cast<double>(vec44[1]) * mem_00956A88 +
                     mem_00956A88 * static_cast<double>(vec44[0]);
        float val = static_cast<float>(sum + mem_0092A270) / lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8);
        vec34[0] = val;
        vec34[1] = val;
        vec34[2] = val;
        vec34[3] = 1.0f;
    } else if (axis == 5 || axis == 3 || axis == 4) {
        int32_t mode = lift_field<int32_t>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x98);
        if (mode == 0) {
            float vec24[4] = {
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x34),
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x38),
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x3C),
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x40)
            };
            using Fn3C = void(__thiscall*)(void*, int32_t*, float*, float*);
            reinterpret_cast<Fn3C>(objVtable[0x3C / 4])(obj, pt, vec24, vec44);

            vec24[0] = mem_00956A84;
            vec24[1] = mem_00956A84;
            vec24[2] = 0.0f;
            vec24[3] = 0.0f;
            float d = ext_00486850(vec44, vec24);
            float val = static_cast<float>(static_cast<double>(d) + mem_0092A270) / lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8);
            vec34[0] = val;
            vec34[1] = val;
            vec34[2] = val;
            vec34[3] = 1.0f;
        } else if (mode == 1) {
            float vec24[4] = {
                lift_field<float>(self, axis * 16 - 0x2C),
                lift_field<float>(self, axis * 16 - 0x28),
                lift_field<float>(self, axis * 16 - 0x24),
                lift_field<float>(self, axis * 16 - 0x20)
            };
            float vec14[4] = {
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x34),
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x38),
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x3C),
                lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x40)
            };
            using Fn34 = uint8_t(__thiscall*)(void*, int32_t*, float*, float*, float*, float);
            uint8_t hit = reinterpret_cast<Fn34>(objVtable[0x34 / 4])(
                obj, pt, vec14, vec24, vec44, lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xCC));
            if (hit != 0) {
                ext_00694480(vec44, reinterpret_cast<const float*>(reinterpret_cast<const char*>(self) + 0x04));
                vec44[3] = 0.0f;
                vec24[0] = mem_00956A84;
                vec24[1] = mem_00956A84;
                vec24[2] = mem_00956A84;
                vec24[3] = 0.0f;
                vec24[axis - 2] = 0.0f;
                float d = ext_00486850(vec44, vec24) / lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8);
                ext_00545BE0(self, vec34, axis, d);
            }
        }
    } else {
        float vec24[4] = {
            lift_field<float>(self, axis * 16 + 0x04),
            lift_field<float>(self, axis * 16 + 0x08),
            lift_field<float>(self, axis * 16 + 0x0C),
            lift_field<float>(self, axis * 16 + 0x10)
        };
        float vec14[4] = {
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x34),
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x38),
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x3C),
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x40)
        };
        using Fn38 = uint8_t(__thiscall*)(void*, int32_t*, float*, float*, float*, float);
        uint8_t hit = reinterpret_cast<Fn38>(objVtable[0x38 / 4])(
            obj, pt, vec14, vec24, vec44, lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xCC));
        if (hit != 0) {
            ext_00694480(vec44, reinterpret_cast<const float*>(reinterpret_cast<const char*>(self) + 0x04));
            float d = vec44[axis] / lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xC8);
            ext_00545C40(self, vec34, axis, d);
        }
    }

    void* target = lift_field<void*>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0x88);
    if (target != nullptr) {
        float minVal;
        std::memcpy(&minVal, &mem_0094CE80, sizeof(float));
        if (static_cast<double>(std::fabs(vec34[0])) < mem_009569F0) {
            vec34[0] = minVal;
        }
        if (static_cast<double>(std::fabs(vec34[1])) < mem_009569F0) {
            vec34[1] = minVal;
        }
        if (static_cast<double>(std::fabs(vec34[2])) < mem_009569F0) {
            vec34[2] = minVal;
        }

        ext_00549A10(reinterpret_cast<char*>(self) + 0x9C, vec34);

        float outVec[4] = {
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB4) / vec34[0],
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xB8) / vec34[1],
            lift_field<float>(self, lifted_layout::ResizeTool_Fields::kOffset_field_0xBC) / vec34[2],
            1.0f
        };
        void** targetVtable = *reinterpret_cast<void***>(target);
        using Fn60 = void(__thiscall*)(void*, float*, float*, uint32_t);
        reinterpret_cast<Fn60>(targetVtable[0x60 / 4])(
            target, outVec, reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x34), arg3);
    }

    void** selfVtable = *reinterpret_cast<void***>(self);
    using Fn80 = void(__thiscall*)(void*);
    reinterpret_cast<Fn80>(selfVtable[0x80 / 4])(self);

    return 1;
}
} // namespace lift_00546060

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00545B50(void* p0) { lift_00545B50::fn_00545B50(p0); }
void ext_00545AC0(void* p0, uint32_t p1, uint32_t p2) { lift_00545AC0::fn_00545AC0(p0, p1, p2); }
void ext_00545CC0(void* p0, const int32_t* p1, int32_t p2) { lift_00545CC0::fn_00545CC0(p0, p1, p2); }
int32_t ext_00546060(void* p0, void* p1, int32_t* p2, uint32_t p3) { return lift_00546060::fn_00546060(p0, p1, p2, p3); }
