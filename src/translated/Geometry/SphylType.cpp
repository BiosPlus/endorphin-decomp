// Translated C++20 unit: src/translated/Geometry/SphylType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Geometry_SphylType.h"
#include <cmath>

extern "C" const double mem_009576E8; // 3.141592741

extern "C" const double mem_009576E8; // 3.141592741
// @class Geometry::SphylType
// @summary Auto-lifted identical-shape clone of 0x0066B0B0 (ExprParser::RealType::vfunc_8).
uint32_t __stdcall fn_005B1070(uint32_t first, uint32_t second) {
    // mov ecx, [esp+4]  -> this for the callee = first stack argument
    // mov eax, [esp+8]  -> second stack argument
    // push eax          -> argument pushed for the callee
    // call ext_006720C0 -> result left in eax
    // ret 8             -> callee-cleans-two-arguments (stdcall)
    return ((static_cast<void>(second), ext_006484A0(reinterpret_cast<void*>(static_cast<uintptr_t>(first)))), static_cast<uint32_t>(0));
}

// [0x005B17B0]
// @name Geometry::SphylType::vfunc_5
// @class Geometry::SphylType
// @summary Computes projected area of a sphyl along a direction vector.
float __stdcall fn_005B17B0(void* geom, const float* dir) {
    float r = ext_005B11E0(geom, static_cast<int32_t>(0));
    double pi_r2 = mem_009576E8 * static_cast<double>(r) * static_cast<double>(r);
    float h = ext_005B11E0(geom, static_cast<int32_t>(1));

    float side_area = static_cast<float>(2.0 * static_cast<double>(r) * static_cast<double>(h) + pi_r2);
    float cap_area = static_cast<float>(pi_r2);
    float z_proj = std::fabs(dir[2] * cap_area);

    return dir[0] * side_area + z_proj + dir[1] * side_area;
}

// [0x005B1A30]
namespace lift_005B1A30 {
// @name Geometry::SphylType::computeVolume
// @class Geometry::SphylType
// @summary Computes the volume of a sphyl (capsule) from its radius and length.


extern double mem_0095FFC8; // 1.333333373
extern double mem_009576E8; // 3.141592741

float __stdcall fn_005B1A30(void* arg0) {
    float r = static_cast<float>(static_cast<double>(ext_005B11E0(arg0, static_cast<int32_t>(0))));
    double h = static_cast<double>(ext_005B11E0(arg0, static_cast<int32_t>(1)));
    double vol = (mem_009576E8 * static_cast<double>(r) * static_cast<double>(r)) *
                 (h + mem_0095FFC8 * static_cast<double>(r));
    return static_cast<float>(vol);
}
} // namespace lift_005B1A30

// [0x005B4E40] Geometry::SphylType::vfunc_16 (806 bytes)
namespace lift_005B4E40 {
// MSVCR80!_invalid_parameter_noinfo (loaded through IAT slot mem_00925134)
extern void (*mem_00925134)(void); // "P{b"

// @name Geometry::SphylType::vfunc_16
// @class Geometry::SphylType
// @summary Emits the vertex rings of a sphere-like primitive (lower latitude rings, equator, upper latitude rings) via SphylType::emitVertex.
// @field Geometry::SphylType +0x04 uint32_t field_0x04
// @field Geometry::SphylType +0x08 int32_t field_0x08
void fn_005B4E40(void* arg1, void* self, int32_t ringCount, int32_t segCount) {
    // arg1 is loaded into ecx on entry but never read afterwards.
    (void)arg1;

    constexpr double kTwoPi = 6.2831854820251465;  // mem_00955090

    const float radius = ext_005B11E0(reinterpret_cast<void*>(static_cast<uintptr_t>(0)), static_cast<int32_t>(0));  // A
    const float param1 = ext_005B11E0(reinterpret_cast<void*>(static_cast<uintptr_t>(1)), static_cast<int32_t>(0));  // only feeds a store that is overwritten before use
    (void)param1;

    const uint32_t lo = lift_field<uint32_t>(self, lifted_layout::Geometry_SphylType_Fields::kOffset_field_0x04);
    const int32_t hi = lift_field<int32_t>(self, lifted_layout::Geometry_SphylType_Fields::kOffset_field_0x08);
    // Both range checks in the original test the same condition (lo > hi).
    if (lo > static_cast<uint32_t>(hi)) {
        mem_00925134();
    }
    float scratch[3] = {0.0f, 0.0f, 0.0f};
    ext_00539AA0(self, reinterpret_cast<uint32_t*>(scratch), self, reinterpret_cast<void*>(static_cast<uintptr_t>(lo)), self, reinterpret_cast<void*>(static_cast<uintptr_t>(hi)));

    const int32_t h = ringCount / 2;  // truncating toward zero, matches (n - sign) >> 1
    const int32_t M = segCount;       // segments per ring
    const float step = radius / static_cast<float>(h);

    // Emit one ring of M vertices at radius r. The y slot is zero for every ring.
    auto emit_ring = [&](float r) {
        for (int32_t j = 0; j < M; ++j) {
            const float theta = static_cast<float>(static_cast<double>(j) * kTwoPi / static_cast<double>(M));
            const float c = static_cast<float>(std::cos(static_cast<double>(theta)));
            const float s = static_cast<float>(std::sin(static_cast<double>(theta)));
            float v[3];
            v[0] = c * r;
            v[1] = 0.0f;
            v[2] = s * r;
            ext_00539FB0(self, static_cast<const void*>(v));
        }
    };

    // Ring radius at latitude index k: sqrt(A^2 - (k*step)^2), computed as A*cos(asin(s/A)).
    auto ring_radius = [&](int32_t k) -> float {
        const float s = static_cast<float>(k) * step;
        const float u = s / radius;
        const float phi = static_cast<float>(std::asin(static_cast<double>(u)));
        const float c = static_cast<float>(std::cos(static_cast<double>(phi)));
        return c * radius;
    };

    // Lower latitude rings: k = -h .. -1
    for (int32_t k = -h; k < 0; ++k) {
        emit_ring(ring_radius(k));
    }
    // Equator ring (always emitted)
    emit_ring(radius);
    // Upper latitude rings: k = 1 .. h
    for (int32_t k = 1; k <= h; ++k) {
        emit_ring(ring_radius(k));
    }
}
} // namespace lift_005B4E40

// [0x005B1540] Geometry::SphylType::vfunc_4 (305 bytes)
namespace lift_005B1540 {
extern const double mem_00993828; // 0.5

// @name Geometry::SphylType::vfunc_4
// @class Geometry::SphylType
// @summary Writes a clamped Z-extent plus a derived 4-float vector into out and returns the Euclidean length of a transformed vector.
// @field Geometry::GeometryType +0x08 float field_0x08
float fn_005B1540(float* out, void* a, float* b) {
    out[0] = 0.0f;
    out[1] = 0.0f;

    // half = 0.5 * a.component(1), then clamp b.z into [-half, half].
    float half = static_cast<float>(ext_005B11E0(a, static_cast<int32_t>(1)) * mem_00993828);
    float z;
    if (half < b[2]) {
        z = half;
    } else if (-half > b[2]) {
        z = -half;
    } else {
        z = b[2];
    }
    out[2] = z;
    out[3] = 1.0f;

    float tmp[4] = {};
    ext_0047FFA0(reinterpret_cast<const float*>(b), tmp, out);
    ext_00540D60(tmp);

    float r = ext_005B11E0(a, static_cast<int32_t>(0));
    float scratch_a[4] = {};
    float scratch_b[4] = {};
    float* p = ext_0053B470(static_cast<const void*>(scratch_a), reinterpret_cast<float*>(static_cast<uintptr_t>(static_cast<uint64_t>(r))), static_cast<float>(reinterpret_cast<uintptr_t>(scratch_b)));
    float in[4] = {p[0], p[1], p[2], p[3]};
    float* q = (ext_00547080(out, in, tmp), static_cast<float*>(nullptr));
    out[0] = q[0];
    out[1] = q[1];
    out[2] = q[2];
    out[3] = q[3];

    float tmp2[4] = {};
    float* v = (ext_0047FFA0(reinterpret_cast<const float*>(b), tmp2, out), static_cast<float*>(nullptr));
    float sum = static_cast<float>(v[0] * v[0]) + static_cast<float>(v[1] * v[1]) +
                static_cast<float>(v[2] * v[2]);
    return std::sqrt(sum);
}
} // namespace lift_005B1540

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_005B1070(uint32_t p0, uint32_t p1) { return ::fn_005B1070(p0, p1); }
float ext_005B17B0(void* p0, const float* p1) { return ::fn_005B17B0(p0, p1); }
float ext_005B1A30(void* p0) { return lift_005B1A30::fn_005B1A30(p0); }
void ext_005B4E40(void* p0, void* p1, int32_t p2, int32_t p3) { lift_005B4E40::fn_005B4E40(p0, p1, p2, p3); }
float ext_005B1540(float* p0, void* p1, float* p2) { return lift_005B1540::fn_005B1540(p0, p1, p2); }
