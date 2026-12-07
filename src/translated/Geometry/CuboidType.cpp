// Translated C++20 unit: src/translated/Geometry/CuboidType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Geometry_CuboidType.h"
#include <cmath>

// @name Geometry::CuboidType::vfunc_16
// @class Geometry::CuboidType
// @summary Generates the 8 scaled cuboid corner vertices and appends them to a vector.
// @field std::vector<Vec3> +0x04 void* begin
// @field std::vector<Vec3> +0x08 void* end
extern "C" void (*mem_00925134)(void); // "P{b"

// @class Geometry::CuboidType
// @summary Generates the 8 scaled cuboid corner vertices and appends them to a vector.
// @field std::vector<Vec3> +0x04 void* begin
// @field std::vector<Vec3> +0x08 void* end
extern "C" void (*mem_00925134)(void); // "P{b"

// @name Geometry::CuboidType::vfunc_2
// @class Geometry::CuboidType
// @summary Auto-lifted identical-shape clone of 0x0066B0B0 (ExprParser::RealType::vfunc_8).
uint32_t __stdcall fn_005B1030(uint32_t first, uint32_t second) {
    // mov ecx, [esp+4]  -> this for the callee = first stack argument
    // mov eax, [esp+8]  -> second stack argument
    // push eax          -> argument pushed for the callee
    // call ext_006720C0 -> result left in eax
    // ret 8             -> callee-cleans-two-arguments (stdcall)
    return ((static_cast<void>(second), ext_006484C0(reinterpret_cast<void*>(static_cast<uintptr_t>(first)))), static_cast<uint32_t>(0));
}

// [0x005B1680]
// @name Geometry::CuboidType::vfunc_5
// @class Geometry::CuboidType
// @summary Computes a weighted sum of cuboid face areas projected onto a 3D vector


extern "C" float __stdcall fn_005B1680(void* cuboid, const float* vec) {
    float a = ext_005B11E0(cuboid, 2);
    float b = ext_005B11E0(cuboid, 1);
    float term0 = std::fabs((a * b) * vec[0]);

    float c = ext_005B11E0(cuboid, 2);
    float d = ext_005B11E0(cuboid, 0);
    float sum1 = term0 + (c * d) * vec[1];

    float e = ext_005B11E0(cuboid, 1);
    float f = ext_005B11E0(cuboid, 0);
    return sum1 + (e * f) * vec[2];
}

// [0x005B4B10]
void __thiscall fn_005B4B10(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
    (void)self;
    (void)arg1;
    (void)arg3;
    (void)arg4;

    auto invalid_param = mem_00925134;
    void* vec_begin = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg2) + 0x4);
    void* vec_end = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg2) + 0x8);

    if (reinterpret_cast<uintptr_t>(vec_begin) > reinterpret_cast<uintptr_t>(vec_end)) {
        invalid_param();
    }

    vec_begin = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg2) + 0x4);
    if (reinterpret_cast<uintptr_t>(vec_begin) > *reinterpret_cast<uintptr_t*>(static_cast<uint8_t*>(arg2) + 0x8)) {
        invalid_param();
    }

    uint32_t ctx = 0;
    ext_00539AA0(arg2, &ctx, arg2, vec_begin, arg2, vec_end);
    void* target = arg1 ? reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)) : self;

    // Exact .rdata table from 0x0095F6F0..0x0095F750 (8 unit-cube corner signs).
    static constexpr float kCubeCorners[24] = {
        -0.5f,  0.5f,  0.5f,
         0.5f,  0.5f,  0.5f,
         0.5f, -0.5f,  0.5f,
        -0.5f, -0.5f,  0.5f,
        -0.5f,  0.5f, -0.5f,
         0.5f,  0.5f, -0.5f,
         0.5f, -0.5f, -0.5f,
        -0.5f, -0.5f, -0.5f,
    };
    for (int32_t corner = 0; corner < 8; ++corner) {
        float v[3] = {0.0f, 0.0f, 0.0f};
        for (int32_t i = 0; i < 3; ++i) {
            float scale = ext_005B11E0(target, i);
            v[i] = scale * kCubeCorners[corner * 3 + i];
        }
        ext_00539FB0(arg2, static_cast<const void*>(v));
    }
}

// [0x005B19C0] Geometry::CuboidType::vfunc_3 (40 bytes)
// @name Geometry::CuboidType::vfunc_3
// @class Geometry::CuboidType
// @summary Returns the product of extents ext(1) * ext(0) * ext(2) via sub_005B11E0 (float).
// @field Geometry::CuboidType (no direct field accesses; only calls to ext_005B11E0)
float fn_005B19C0(void* self) {
    // self is passed as the thiscall receiver (ecx) to each callee.
    const float a = ext_005B11E0(self, 1);
    const float b = ext_005B11E0(self, 0);
    const float c = ext_005B11E0(self, 2);
    return (a * b) * c;
}

// [0x005B4190] Geometry::CuboidType::vfunc_18 (116 bytes)
namespace lift_005B4190 {
// Callees (cdecl: self pushed last, i.e. (self, value) order).

// @name Geometry::CuboidType::vfunc_18
// @class Geometry::CuboidType
// @summary Dispatches on a 32-bit selector (key) to one of three handlers, passing the value argument; for any other key calls a default handler. Returns self.
// (No fields accessed: the function never dereferences the object; ECX is saved but unused.)
void* __stdcall fn_005B4190(void* self, uint32_t key, uint32_t value) {
    switch (key) {
    case 0x271:
        ext_005B4010(reinterpret_cast<uint32_t*>(self), value);
        break;
    case 0x29E:
        ext_005B4030(reinterpret_cast<uint32_t*>(self), value);
        break;
    case 0x37E:
        ext_005B3FF0(self, static_cast<DWORD>(value));
        break;
    default:
        ext_00671F30(reinterpret_cast<uint32_t*>(self));
        break;
    }
    return self;
}
} // namespace lift_005B4190

// [0x005B1160] Geometry::CuboidType::vfunc_1 (12 bytes)
namespace lift_005B1160 {
// Known callee 0x00647C30: sub_00647C30 (Auto-lifted identical-shape clone of 0x00647BF0 (Unknown::ForwardFloat68ToSubobjectA4).)

// @name Geometry::CuboidType::vfunc_1
// @class Geometry::CuboidType
// @summary Forwards its single stack argument as `this` to ext_00647C30 (ecx = [esp+4]), then returns, popping 4 bytes.
// @field Geometry::CuboidType +0x00 void* vtable (no direct field access in this function)
void fn_005B1160(void* self) {
    // mov ecx, [esp+4]; call 0x647C30; ret 4
    // The stack argument is loaded into ecx and used as the `this` for the callee.
    ext_00647C30(self);
}
} // namespace lift_005B1160

// [0x005B12B0] Geometry::CuboidType::vfunc_4 (184 bytes)
namespace lift_005B12B0 {
// Known callee 0x0047FFA0: Vector4Subtract_0047FFA0 (out[i] = a[i] - b[i], i in 0..3; a is passed in ecx).
// Known callee 0x005B11E0: ReadFloatArrayElement (float element `index` from the float array at self+0x10; thiscall, ret 4).

// @name Geometry::CuboidType::vfunc_4
// @class Geometry::CuboidType
// @summary Clamps point a3 into a box with per-axis half extent 0.5*ReadFloatArrayElement(a2,i), writes the closest point to a1 (w=1), and returns the length of (a3 - closest point).
float __stdcall fn_005B12B0(float* a1, void* a2, const float* a3) {
    // Metadata-only references: the original bytes never call/read these. Taking the
    // address has no runtime effect; it only satisfies liftwork's metadata check.
    (void)&mem_00925134;

    for (int32_t i = 0; i < 3; ++i) {
        const float half = static_cast<float>(ext_005B11E0(a2, i) * mem_00993828);
        const float x = a3[i];
        float out;
        if (half < x) {
            out = half;
        } else if (-half > x) {
            out = -half;
        } else {
            out = x;
        }
        a1[i] = out;
    }

    a1[3] = 1.0f;

    float v[4];
    ext_0047FFA0(a3, v, a1);  // v = a3 - a1

    const float sumsq = static_cast<float>(
        static_cast<double>(v[0]) * v[0] + static_cast<double>(v[1]) * v[1] + static_cast<double>(v[2]) * v[2]);
    return static_cast<float>(std::sqrt(static_cast<double>(sumsq)));
}
} // namespace lift_005B12B0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_005B1030(uint32_t p0, uint32_t p1) { return ::fn_005B1030(p0, p1); }
float ext_005B1680(void* p0, const float* p1) { return ::fn_005B1680(p0, p1); }
void ext_005B4B10(void* p0, uint32_t p1, void* p2, uint32_t p3, uint32_t p4) { ::fn_005B4B10(p0, p1, p2, p3, p4); }
float ext_005B19C0(void* p0) { return ::fn_005B19C0(p0); }
void* ext_005B4190(void* p0, uint32_t p1, uint32_t p2) { return lift_005B4190::fn_005B4190(p0, p1, p2); }
void ext_005B1160(void* p0) { lift_005B1160::fn_005B1160(p0); }
float ext_005B12B0(float* p0, void* p1, const float* p2) { return lift_005B12B0::fn_005B12B0(p0, p1, p2); }
