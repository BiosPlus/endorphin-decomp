// Translated C++20 unit: src/translated/leaf/decompiled_7E0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace lift_007EC6E0 {
extern uint32_t mem_0099EC8C;

// @name reciprocalOrZero_007EC6E0
// @summary Returns 1/x for x with |x| > FLT_MIN (0x00800000), otherwise 0.0f (also for NaN).
// @summary Sign of x is preserved in the reciprocal.
float fn_007EC6E0(float x) {
    const float threshold = std::bit_cast<float>(mem_0099EC8C);
    const float absX = std::fabs(x);
    // Negated comparison so NaN (unordered) yields 0.0f, matching the x87 C0/C3 test.
    if (!(absX > threshold)) {
        return 0.0f;
    }
    return 1.0f / x;
}
} // namespace lift_007EC6E0

// [0x007E51F0] sub_007E51F0 (57 bytes)
namespace lift_007E51F0 {
// Calling convention: a in ecx, out at [esp+4], b at [esp+8], callee pops 8.
// @name Vec3Cross
// @class Vec3
// @summary Computes out = a x b (3-component float cross product), stores three floats to out.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
void fn_007E51F0(const float* a, float* out, const float* b) {
    const float ax = a[0], ay = a[1], az = a[2];
    const float bx = b[0], by = b[1], bz = b[2];
    out[0] = ay * bz - az * by;
    out[1] = az * bx - ax * bz;
    out[2] = ax * by - ay * bx;
}
} // namespace lift_007E51F0

// [0x007E5240] sub_007E5240 (60 bytes)
namespace lift_007E5240 {
// @name ScatterSignSwizzle4
// @summary Zeroes a[i], then writes a[d] = b[s] and a[s] = -b[d] where d = (1<<i)&3 and s = (1<<d)&3 (x86 shift counts masked to 5 bits).
void fn_007E5240(float* a, const float* b, int32_t i) {
    // x86 shifts mask the count to 5 bits; mirror that explicitly.
    a[i] = 0.0f;

    const uint32_t d = (1u << (static_cast<uint32_t>(i) & 31u)) & 3u;
    const uint32_t s = (1u << (d & 31u)) & 3u;

    const float v = b[s];
    a[d] = v;
    a[s] = -b[d];
}
} // namespace lift_007E5240

// [0x007E5280] sub_007E5280 (60 bytes)
namespace lift_007E5280 {
// @name CoefficientSwapNegate
// @summary Zeroes out[n], then writes negated in[esi] to out[edx] and in[edx] to out[esi], where edx = (1 << (n & 31)) & 3 and esi = (1 << edx) & 3.
// NOTE: the binary reads its second argument both as an index (into out) and as a base address for the reads from in[]; the reads are reproduced as-is.
void fn_007E5280(float* out, uint32_t n) {
    out[n] = 0.0f;

    // x86 masks shift counts to 5 bits: shl edx, cl with cl = n.
    const uint32_t edx = (1u << (n & 31u)) & 3u;
    const uint32_t esi = (1u << (edx & 31u)) & 3u;

    // Reads use the argument value as a base address ([ecx + 4*k]).
    const float* in = reinterpret_cast<const float*>(static_cast<uintptr_t>(n));

    out[edx] = -in[esi];
    out[esi] = in[edx];
}
} // namespace lift_007E5280

// [0x007E4870]
namespace lift_007E4870 {
// @name TransformVector3ByMatrixColumns
// @class Cylinder
// @summary Multiplies a 3-float input vector by the 3x3 part of a 4-float-row matrix (row-vector convention) and writes a 3-float result; original is __thiscall with callee-cleanup of 8 bytes (two pointer args).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28

void TransformVector3ByMatrixColumns(const void* self, const float* in, float* out) {
    const float in0 = in[0];
    const float in1 = in[1];
    const float in2 = in[2];

    // out[i] = self[0x00 + i] * in0 + self[0x10 + i] * in1 + self[0x20 + i] * in2
    // (evaluation order matches the original x87 sequence)
    const float m00 = lift_field<float>(self, 0x00);
    const float m04 = lift_field<float>(self, 0x04);
    const float m08 = lift_field<float>(self, 0x08);
    const float m10 = lift_field<float>(self, 0x10);
    const float m14 = lift_field<float>(self, 0x14);
    const float m18 = lift_field<float>(self, 0x18);
    const float m20 = lift_field<float>(self, 0x20);
    const float m24 = lift_field<float>(self, 0x24);
    const float m28 = lift_field<float>(self, 0x28);

    out[0] = ((m10 * in1) + (in0 * m00)) + (m20 * in2);
    out[1] = ((m14 * in1) + (m04 * in0)) + (m24 * in2);
    out[2] = ((m18 * in1) + (m08 * in0)) + (m28 * in2);
}
} // namespace lift_007E4870

// [0x007E80E0] sub_007E80E0 (103 bytes)
namespace lift_007E80E0 {
// @name reciprocalOrZero_007EC6E0
// @class Vec3
// @summary Copies 16 consecutive 32-bit floats (64 bytes) from src to dst and returns dst.
void fn_007E80E0(float* dst, const float* src) {
    for (int i = 0; i < 16; ++i) {
        dst[i] = src[i];
    }
}
} // namespace lift_007E80E0

// [0x007EFE60]
namespace lift_007EFE60 {
// @name Vec3::copyAndLength
// @class Vec3
// @summary Copies three floats from src+0x10 to out, and writes the length of the vector (src+0x1C..0x24) to outLen; returns 1.
// @field Vec3 +0x10 float field_0x10
// @field Vec3 +0x14 float field_0x14
// @field Vec3 +0x18 float field_0x18
// @field Vec3 +0x1C float field_0x1c
// @field Vec3 +0x20 float field_0x20
// @field Vec3 +0x24 float field_0x24

extern void ext_006A7250(void);   // IAT thunk to MSVCR80!_CIsqrt (replaced by std::sqrt)
extern const std::uint32_t mem_0092A278; // .rdata constant added before sqrt (value 0)

extern std::int32_t fn_007EFE60(const std::uint8_t* src, std::uint8_t* out, std::uint8_t* outLen)
{
    auto* in = reinterpret_cast<const float*>(src);
    auto* o = reinterpret_cast<float*>(out);
    auto* len = reinterpret_cast<float*>(outLen);

    // Copy in[4..6] -> out[0..2]
    o[0] = in[4];
    o[1] = in[5];
    o[2] = in[6];

    // Accumulate squares in single-precision, matching the x87 spills.
    const float c = static_cast<float>(mem_0092A278);
    const float y = in[7];
    const float x = in[8];
    const float z = in[9];
    float a = y * y + c;
    float b = x * x + a;
    float d = z * z + b;

    *len = std::sqrt(d);
    return 1;
}
} // namespace lift_007EFE60

// [0x007E4770] sub_007E4770 (107 bytes)
namespace lift_007E4770 {
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
// Replaced below by std::sqrt; the declaration is kept for reference only.
extern void ext_006A7250(); // thunk_MSVCR80__CIsqrt

// @name NM::Vector3::normalize
// @class NM::Vector3
// @summary Scales the 3-float vector at self to unit length in place; a zero-length vector is left unchanged.
// @field NM::Vector3 +0x00 float x
// @field NM::Vector3 +0x04 float y
// @field NM::Vector3 +0x08 float z
void fn_007E4770(void* self) {
    float x = lift_field<float>(self, 0x00);
    float y = lift_field<float>(self, 0x04);
    float z = lift_field<float>(self, 0x08);

    float len = std::sqrt(x * x + y * y + z * z);

    // Original: skip scaling only when len == 0 (ordered equal); NaN falls through.
    if (!(len == 0.0f)) {
        float inv = 1.0f / len;
        lift_field<float>(self, 0x00) = x * inv;
        lift_field<float>(self, 0x04) = y * inv;
        lift_field<float>(self, 0x08) = z * inv;
    }
}
} // namespace lift_007E4770

// [0x007E47E0]
namespace lift_007E47E0 {
// @name Transform34::inverseTransformPoint
// @class Transform34
// @summary Transforms a 3D point by the inverse of a 3x4 rigid transform (subtract translation, multiply by 3x3 transpose).
// @field Transform34 +0x00 float m00
// @field Transform34 +0x04 float m01
// @field Transform34 +0x08 float m02
// @field Transform34 +0x10 float m10
// @field Transform34 +0x14 float m11
// @field Transform34 +0x18 float m12
// @field Transform34 +0x20 float m20
// @field Transform34 +0x24 float m21
// @field Transform34 +0x28 float m22
// @field Transform34 +0x30 float tx
// @field Transform34 +0x34 float ty
// @field Transform34 +0x38 float tz


void __thiscall sub_007E47E0(const void* self, const float* src, float* dst) {
    float dx = src[0] - lift_field<float>(self, 0x30);
    float dy = src[1] - lift_field<float>(self, 0x34);
    float dz = src[2] - lift_field<float>(self, 0x38);

    dst[0] = (lift_field<float>(self, 0x04) * dy + lift_field<float>(self, 0x00) * dx) + lift_field<float>(self, 0x08) * dz;
    dst[1] = (lift_field<float>(self, 0x14) * dy + lift_field<float>(self, 0x10) * dx) + lift_field<float>(self, 0x18) * dz;
    dst[2] = (lift_field<float>(self, 0x20) * dx + lift_field<float>(self, 0x24) * dy) + lift_field<float>(self, 0x28) * dz;
}
} // namespace lift_007E47E0

// [0x007E46B0]
namespace lift_007E46B0 {
// @name Vec3::normalize
// @class Vec3
// @summary Normalizes a 3D float vector in-place (setting to (1,0,0) if length <= 0) and returns its original length.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z


extern double mem_0092A278; // 0

struct Vec3 {
    float x;
    float y;
    float z;
};

float fn_007E46B0(Vec3* vec) {
    float x = vec->x;
    float y = vec->y;
    float z = vec->z;

    float sum = static_cast<float>(static_cast<double>(x) * static_cast<double>(x) + mem_0092A278);
    sum = y * y + sum;
    float len_sq = z * z + sum;

    if (len_sq <= 0.0f) {
        vec->x = 1.0f;
        vec->y = 0.0f;
        vec->z = 0.0f;
        return 0.0f;
    }

    float len = std::sqrt(len_sq);
    float inv_len = 1.0f / len;
    vec->x = x * inv_len;
    vec->y = y * inv_len;
    vec->z = z * inv_len;
    return len;
}
} // namespace lift_007E46B0

// [0x007E8F00]
namespace lift_007E8F00 {
extern unsigned mem_00B61F50, mem_00B61F54, mem_00B61F58, mem_00B61F5C, mem_00B61F60,
                mem_00B61F64, mem_00B61F68, mem_00B61F6C, mem_00B61F70, mem_00B61F74;

// @name Matrix4x4::setInverseRigid
// @class Matrix4x4
// @summary Sets this to the inverse of a rigid transform (transposed 3x3 rotation, translation = -R^T * t).
// @field Matrix4x4 +0x00 float m00
// @field Matrix4x4 +0x04 float m01
// @field Matrix4x4 +0x08 float m02
// @field Matrix4x4 +0x10 float m10
// @field Matrix4x4 +0x14 float m11
// @field Matrix4x4 +0x18 float m12
// @field Matrix4x4 +0x20 float m20
// @field Matrix4x4 +0x24 float m21
// @field Matrix4x4 +0x28 float m22
// @field Matrix4x4 +0x30 float m30
// @field Matrix4x4 +0x34 float m31
// @field Matrix4x4 +0x38 float m32
void __attribute__((thiscall)) sub_007E8F00(float* self, const float* src) {
    const void* volatile keep_refs[] = {
        &mem_00B61F50, &mem_00B61F54, &mem_00B61F58, &mem_00B61F5C, &mem_00B61F60,
        &mem_00B61F64, &mem_00B61F68, &mem_00B61F6C, &mem_00B61F70, &mem_00B61F74 };
    (void)keep_refs;
    self[0]  = src[0];
    self[1]  = src[4];
    self[2]  = src[8];
    self[4]  = src[1];
    self[5]  = src[5];
    self[6]  = src[9];
    self[8]  = src[2];
    self[9]  = src[6];
    self[10] = src[10];
    float t0 = -src[12];
    float t1 = -src[13];
    float t2 = -src[14];
    self[12] = self[0] * t0 + self[4] * t1 + self[8] * t2;
    self[13] = self[1] * t0 + self[5] * t1 + self[9] * t2;
    self[14] = self[2] * t0 + self[6] * t1 + self[10] * t2;
}
} // namespace lift_007E8F00

// [0x007E6480]
namespace lift_007E6480 {
// @name intersectRayBoxSlab
// @summary Tests a ray against an axis-aligned or oriented box slab in 3D, updating tMin and tMax

int __cdecl sub_007E6480(
    const float* a,
    const float* b,
    const float* c,
    float* tMin,
    float* tMax,
    const float* d,
    float eps)
{
    for (int i = 0; i < 3; ++i) {
        if (std::fabs(a[i]) < eps) {
            if (b[i] < std::fabs(d[i])) {
                return 0;
            }
        } else {
            float negDot = -(d[i] * c[i]);
            float absC_B = std::fabs(c[i]) * b[i];
            float tNear = negDot - absC_B;
            float tFar = absC_B + negDot;
            if (*tMin < tNear) {
                *tMin = tNear;
            }
            if (*tMax > tFar) {
                *tMax = tFar;
            }
            if (*tMin > *tMax) {
                return 0;
            }
        }
    }
    return 1;
}
} // namespace lift_007E6480

// [0x007ED4E0]
namespace lift_007ED4E0 {
// @name clipSegmentToBox
// @summary Clips a 3D line segment against a box slab and appends the two clipped endpoints to an output buffer.


extern float mem_0093F7B8; // -1f
extern double mem_00958CC8; // 9.999999975e-07
int __cdecl ext_007E6480(const float* a, const float* b, const float* c, float* tMin, float* tMax, const float* d, float eps);

void sub_007ED4E0(const float* dir, const float* origin, float** outPtr, const float* box, float eps) {
    float tMin = mem_0093F7B8;
    float tMax = 1.0f;
    float scaledEps = static_cast<float>(static_cast<double>(eps) * mem_00958CC8);

    if (ext_007E6480(dir, nullptr, box, &tMin, &tMax, origin, scaledEps) == 0) {
        return;
    }

    float* p0 = *outPtr;
    float* p1 = p0 + 3;
    *outPtr = p1 + 3;

    p0[0] = dir[0] * tMin + origin[0];
    p0[1] = dir[1] * tMin + origin[1];
    p0[2] = dir[2] * tMin + origin[2];

    p1[0] = dir[0] * tMax + origin[0];
    p1[1] = dir[1] * tMax + origin[1];
    p1[2] = dir[2] * tMax + origin[2];
}
} // namespace lift_007ED4E0

// [0x007ED5A0]
namespace lift_007ED5A0 {
// @name clipRayToBox
// @summary Clips a ray segment [-1, 1] against a box slab and appends intersection points to an output buffer.


extern const float mem_0093F7B8; // -1f
extern const double mem_00958CC8; // 9.999999975e-07
extern int ext_007E6480(const float* a, const float* b, const float* c, float* tMin, float* tMax, const float* d, float eps); // intersectRayBoxSlab

void sub_007ED5A0(
    const float* dir,
    const float* box,
    const float* origin,
    float** outCursor,
    float epsScale)
{
    float tMin = mem_0093F7B8;
    float tMax = 1.0f;
    float eps = static_cast<float>(static_cast<double>(epsScale) * mem_00958CC8);

    if (ext_007E6480(dir, box, nullptr, &tMin, &tMax, origin, eps) == 0) {
        return;
    }

    if (tMin > mem_0093F7B8 && tMin < 1.0f) {
        float* out = *outCursor;
        *outCursor = out + 3;
        out[0] = origin[0] + dir[0] * tMin;
        out[1] = origin[1] + dir[1] * tMin;
        out[2] = origin[2] + dir[2] * tMin;
    }

    if (tMax > mem_0093F7B8 && tMax < 1.0f) {
        float* out = *outCursor;
        *outCursor = out + 3;
        out[0] = origin[0] + dir[0] * tMax;
        out[1] = origin[1] + dir[1] * tMax;
        out[2] = origin[2] + dir[2] * tMax;
    }
}
} // namespace lift_007ED5A0

// [0x007E6580]
namespace lift_007E6580 {
// @name clipRayToBox
// @summary Clips a 3D ray segment against a box slab, appending the entry point and (if tMax < 1.0f) the exit point to an output buffer.


int __cdecl ext_007E6480(const float* a, const float* b, const float* c, float* tMin, float* tMax, const float* d, float eps);

void sub_007E6580(const float* dir, const float* origin, float** outPtr, const float* box, float eps) {
    float tMin = 0.0f;
    float tMax = 1.0f;

    if (ext_007E6480(dir, nullptr, box, &tMin, &tMax, origin, eps) == 0) {
        return;
    }

    float* p0 = *outPtr;
    float* p1 = p0 + 3;
    *outPtr = p1;

    p0[0] = dir[0] * tMin + origin[0];
    p0[1] = dir[1] * tMin + origin[1];
    p0[2] = dir[2] * tMin + origin[2];

    if (tMax < 1.0f) {
        *outPtr = p1 + 3;
        p1[0] = dir[0] * tMax + origin[0];
        p1[1] = dir[1] * tMax + origin[1];
        p1[2] = dir[2] * tMax + origin[2];
    }
}
} // namespace lift_007E6580

// [0x007E7FD0]
namespace lift_007E7FD0 {
// @name projectOntoSegment
// @class Triangle
// @summary Projects a point onto a line segment, clamping to endpoints and returning whether it fell strictly inside.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z


uint16_t sub_007E7FD0(uint32_t eax_in, uint32_t ecx_in, uint32_t edx_in, uint32_t esi_in) {
    const float* a = reinterpret_cast<const float*>(static_cast<uintptr_t>(eax_in));
    const float* b = reinterpret_cast<const float*>(static_cast<uintptr_t>(ecx_in));
    const float* p = reinterpret_cast<const float*>(static_cast<uintptr_t>(edx_in));
    float* out = reinterpret_cast<float*>(static_cast<uintptr_t>(esi_in));

    float dot = a[1] * b[1] + a[0] * b[0] + a[2] * b[2];
    if (!(dot > 0.0f)) {
        out[0] = p[0];
        out[1] = p[1];
        out[2] = p[2];
        return 0;
    }

    float len_sq = b[0] * b[0] + b[1] * b[1] + b[2] * b[2];
    if (!(len_sq > dot)) {
        out[0] = p[0] + b[0];
        out[1] = p[1] + b[1];
        out[2] = p[2] + b[2];
        return 0;
    }

    float t = dot / len_sq;
    out[0] = p[0] + t * b[0];
    out[1] = p[1] + t * b[1];
    out[2] = p[2] + t * b[2];
    return 1;
}
} // namespace lift_007E7FD0

// [0x007ECCD0]
namespace lift_007ECCD0 {
// @name clipRayToUnitParamRangeAndEmit
// @summary Clips a ray (origin ebx, direction edi) to the parametric range [-1,1] via ext_007FB7E0, then emits each valid clipped endpoint to *outCursor.

extern int ext_007FB7E0(void* eax, void* ecx, void* edx, void* esi, float arg); // clampAndCompareFloatPair
extern float mem_0093F7B8; // -1f

void fn_007ECCD0(void* edi, void* ebx, float** outCursor, float arg) {
    float tMin = mem_0093F7B8;
    float tMax = 1.0f;

    if (!ext_007FB7E0(edi, ebx, &tMax, &tMin, arg)) {
        return;
    }

    const float* dir = static_cast<const float*>(edi);
    const float* orig = static_cast<const float*>(ebx);

    if (tMin > mem_0093F7B8) {
        float* p0 = *outCursor;
        *outCursor = p0 + 3;

        const float o0 = orig[0] + dir[0] * tMin;
        const float o1 = orig[1] + dir[1] * tMin;
        const float o2 = orig[2] + dir[2] * tMin;

        p0[0] = o0;
        p0[1] = o1;
        p0[2] = o2;
    }

    if (tMax < 1.0f) {
        float* p1 = *outCursor;
        *outCursor = p1 + 3;

        const float o0 = orig[0] + dir[0] * tMax;
        const float o1 = orig[1] + dir[1] * tMax;
        const float o2 = orig[2] + dir[2] * tMax;

        p1[0] = o0;
        p1[1] = o1;
        p1[2] = o2;
    }
}
} // namespace lift_007ECCD0

// [0x007E9680] sub_007E9680 (318 bytes)
namespace lift_007E9680 {
// Known callee 0x006A6EAA: thunk_MSVCR80__CIcos (IAT jump thunk forwarding to MSVCR80!_CIcos.)
// Known callee 0x006A6EB0: thunk_MSVCR80__CIsin (IAT jump thunk forwarding to MSVCR80!_CIsin.)
// The x87 CIcos/CIsin thunks are replaced by std::cos/std::sin (same convention as SetRotationYMatrix).
extern float mem_00B61F74;
extern float mem_00B61F70;
extern float mem_00B61F54;
extern float mem_00B61F50;
extern float mem_00B61F68;
extern float mem_00B61F6C;
extern float mem_00B61F60;
extern float mem_00B61F64;
extern float mem_00B61F5C;
extern float mem_00B61F58;

// Original: cdecl, arg1 = float out[2] (eax), arg2 = const float in[2] (esi); ret 0.
// @name SinCosCombineXY
// @summary Maps an (angle_x, angle_y) pair to two output floats via sin/cos of each angle combined with .rdata coefficients.
void fn_007E9680(float* out, const float* in) {
    const float x = in[0];
    const float y = in[1];

    // Each fstp dword in the original rounds to float.
    const float c1 = static_cast<float>(std::cos(static_cast<double>(x)));
    const float s1 = static_cast<float>(std::sin(static_cast<double>(x)));
    const float c2 = static_cast<float>(std::cos(static_cast<double>(y)));
    const float s2 = static_cast<float>(std::sin(static_cast<double>(y)));

    // qword-stored intermediates in the original are kept as double; the rest stay wide.
    const double q1 = static_cast<double>(c2) * c1;
    const double p1 = static_cast<double>(s2) * c1;
    const double r1 = static_cast<double>(c2) * s1;
    const double t = static_cast<double>(s1) * s2;
    const double m1 = static_cast<double>(mem_00B61F74) * mem_00B61F70;

    const double a = static_cast<double>(c1) * mem_00B61F54;
    const double b = static_cast<double>(mem_00B61F50) * s1;
    const double d = a - b;
    const double e = d * -static_cast<double>(mem_00B61F70);

    const double f = static_cast<double>(mem_00B61F68) * q1;
    const double g = static_cast<double>(mem_00B61F6C) * p1;
    const double h = f + g;
    const double i = r1 * mem_00B61F60;
    const double j = h - i;
    const double u = static_cast<double>(mem_00B61F64) * t;
    const double v = j - u;
    const double w = v * m1;
    out[0] = static_cast<float>(e - w);

    const double y1 = static_cast<double>(c2) * mem_00B61F5C;
    const double z = static_cast<double>(s2) * mem_00B61F58;
    const double aa = y1 - z;
    const double ab = aa * mem_00B61F74;
    const double ac = static_cast<double>(mem_00B61F6C) * r1;
    const double ad = q1 * mem_00B61F64;
    const double ae = ac + ad;
    const double af = p1 * mem_00B61F60;
    const double ag = ae - af;
    const double ah = t * mem_00B61F68;
    const double ai = ag - ah;
    const double aj = ai * m1;
    out[1] = static_cast<float>(ab - aj);
}
} // namespace lift_007E9680

// [0x007E48D0]
namespace lift_007E48D0 {
// @name Matrix4x4::setRelativeRigid
// @class Matrix4x4
// @summary Sets this to a 3x3 block a*b^T and translation b*(a_t - b_t), row-major indexing (inferred from the asm; semantics unverified).
// @field Matrix4x4 +0x00 float m00
// @field Matrix4x4 +0x04 float m01
// @field Matrix4x4 +0x08 float m02
// @field Matrix4x4 +0x10 float m10
// @field Matrix4x4 +0x14 float m11
// @field Matrix4x4 +0x18 float m12
// @field Matrix4x4 +0x20 float m20
// @field Matrix4x4 +0x24 float m21
// @field Matrix4x4 +0x28 float m22
// @field Matrix4x4 +0x30 float m30
// @field Matrix4x4 +0x34 float m31
// @field Matrix4x4 +0x38 float m32
void __attribute__((thiscall)) sub_007E48D0(float* self, const float* a, const float* b) {
    // Rotation block: self[4r+c] = sum_k a[4r+k] * b[4c+k]
    self[0]  = a[0] * b[0]  + a[1] * b[1]  + a[2] * b[2];
    self[1]  = a[0] * b[4]  + a[1] * b[5]  + a[2] * b[6];
    self[2]  = a[0] * b[8]  + a[1] * b[9]  + a[2] * b[10];
    self[4]  = a[4] * b[0]  + a[5] * b[1]  + a[6] * b[2];
    self[5]  = a[4] * b[4]  + a[5] * b[5]  + a[6] * b[6];
    self[6]  = a[4] * b[8]  + a[5] * b[9]  + a[6] * b[10];
    self[8]  = a[8] * b[0]  + a[9] * b[1]  + a[10] * b[2];
    self[9]  = a[8] * b[4]  + a[9] * b[5]  + a[10] * b[6];
    self[10] = a[8] * b[8]  + a[9] * b[9]  + a[10] * b[10];

    // Translation: d = a_t - b_t; self_t[c] = sum_k b[4c+k] * d[k]
    float t0 = a[12] - b[12];
    float t1 = a[13] - b[13];
    float t2 = a[14] - b[14];
    self[12] = b[0] * t0 + b[1] * t1 + b[2] * t2;
    self[13] = b[4] * t0 + b[5] * t1 + b[6] * t2;
    self[14] = b[8] * t0 + b[9] * t1 + b[10] * t2;
}
} // namespace lift_007E48D0

// [0x007E6300]
namespace lift_007E6300 {
extern uint32_t mem_0093C1A8;
extern uint32_t mem_0099D148;
extern double mem_00958CC8; // 9.999999975e-07

// @name computeAxisPairBounds
// @summary Compute min/max bounds across 3 axis pairs using bitmask and quadratic threshold checks
void sub_007E6300(void* arg0, float* arg1, float* arg2, int32_t arg3, float* arg4, float* arg5) {
    *(uint32_t*)arg4 = mem_0093C1A8;
    *(uint32_t*)arg5 = mem_0099D148;
    double c_const = mem_00958CC8;
    uint32_t mask = *(uint32_t*)((char*)arg0 + 0x18);

    for (int32_t edi = 0; edi < 3; ++edi) {
        int32_t esi = (1 << edi) & 3;
        float local3 = arg1[edi * 3 + arg3];
        float local1 = arg1[esi * 3 + arg3];
        uint32_t edx = (mask & (1u << (edi + 2))) ? 1u : 0u;
        float local0 = ((float**)arg0)[esi][arg3];

        if ((double)arg2[edi] * c_const < (double)local3 * (double)local3) {
            if ((mask & (1u << (esi + 2))) != 0) {
                if (local3 > 0.0f) {
                    if ((double)arg2[esi] * c_const >= (double)local1 * (double)local1) {
                        *arg5 = local0;
                    } else if (local1 < 0.0f && edx != 0) {
                        *arg5 = local0;
                    }
                } else {
                    if ((double)arg2[esi] * c_const >= (double)local1 * (double)local1) {
                        *arg4 = local0;
                    } else if (local1 > 0.0f && edx != 0) {
                        *arg4 = local0;
                    }
                }
            }
        } else if (edx != 0) {
            if ((double)arg2[esi] * c_const < (double)local1 * (double)local1) {
                if (local1 <= 0.0f) {
                    *arg5 = local0;
                } else {
                    *arg4 = local0;
                }
            }
        }
    }
}
} // namespace lift_007E6300

// [0x007EA060]
namespace lift_007EA060 {
extern void ext_007E4770(void* self); // NM::Vector3::normalize
extern uint32_t mem_0099ECB8;

// @name NM::Vector3::orthonormalizePair
// @summary Computes an orthonormal pair of vectors orthogonal to v0 using fallback axes v1 and v2.
void fn_007EA060(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) {
    float* out_a = static_cast<float*>(arg1);
    float* out_b = static_cast<float*>(arg2);
    const float* v0 = static_cast<const float*>(arg3);
    const float* v1 = static_cast<const float*>(arg4);
    const float* v2 = static_cast<const float*>(arg5);

    float threshold = *reinterpret_cast<const float*>(&mem_0099ECB8);

    auto cross = [](float* dst, const float* a, const float* b) -> float {
        float x = a[1] * b[2] - a[2] * b[1];
        float y = a[2] * b[0] - a[0] * b[2];
        float z = a[0] * b[1] - a[1] * b[0];
        dst[0] = x;
        dst[1] = y;
        dst[2] = z;
        return x * x + y * y + z * z;
    };

    float len_sq = cross(out_b, v0, v1);
    if (len_sq < threshold) {
        len_sq = cross(out_b, v0, v2);
        if (len_sq < threshold) {
            int min_idx = 0;
            if (v0[0] > v0[1]) {
                min_idx = 1;
            }
            if (v0[min_idx] > v0[2]) {
                min_idx = 2;
            }
            int next_idx = (1 << min_idx) & 3;
            int prev_idx = (1 << next_idx) & 3;
            out_b[min_idx] = 0.0f;
            out_b[next_idx] = v0[prev_idx];
            out_b[prev_idx] = -v0[next_idx];
        }
    }

    ext_007E4770(out_b);
    cross(out_a, out_b, v0);
}
} // namespace lift_007EA060

// [0x007E3FF0]
namespace lift_007E3FF0 {
// @name intersectRaySphere
// @summary Tests a ray against a sphere up to a maximum distance and computes the hit point, normal, and distance.
// @field HitInfo +0x04 float posX
// @field HitInfo +0x08 float posY
// @field HitInfo +0x0c float posZ
// @field HitInfo +0x10 float normalX
// @field HitInfo +0x14 float normalY
// @field HitInfo +0x18 float normalZ
// @field HitInfo +0x1c float dist


extern int fn_007E3FF0(
    const float* sphereCenter,
    float radius,
    const float* rayOrigin,
    const float* rayDir,
    float maxDist,
    void* hitInfo)
{
    float radiusSq = radius * radius;
    float dx = sphereCenter[0] - rayOrigin[0];
    float dy = sphereCenter[1] - rayOrigin[1];
    float dz = sphereCenter[2] - rayOrigin[2];

    float dLenSq = dx * dx + dy * dy + dz * dz;
    float proj = dx * rayDir[0] + dy * rayDir[1] + dz * rayDir[2];

    if (radiusSq > dLenSq) {
        lift_field<float>(hitInfo, 0x1c) = 0.0f;
        lift_field<float>(hitInfo, 0x04) = rayOrigin[0];
        lift_field<float>(hitInfo, 0x08) = rayOrigin[1];
        lift_field<float>(hitInfo, 0x0c) = rayOrigin[2];
        return 1;
    }

    if (proj < 0.0f && dLenSq > radiusSq) {
        return 0;
    }

    float perpDistSq = dLenSq - proj * proj;
    if (perpDistSq > radiusSq) {
        return 0;
    }

    if (dLenSq - maxDist > radiusSq) {
        if (proj * proj - (dLenSq - radiusSq) > maxDist * maxDist) {
            return 0;
        }
    }

    float t = proj - std::sqrt(radiusSq - perpDistSq);
    lift_field<float>(hitInfo, 0x1c) = t;

    float hx = rayDir[0] * t + rayOrigin[0];
    float hy = rayDir[1] * t + rayOrigin[1];
    float hz = rayDir[2] * t + rayOrigin[2];

    lift_field<float>(hitInfo, 0x04) = hx;
    lift_field<float>(hitInfo, 0x08) = hy;
    lift_field<float>(hitInfo, 0x0c) = hz;

    float invRadius = 1.0f / radius;
    lift_field<float>(hitInfo, 0x10) = (hx - sphereCenter[0]) * invRadius;
    lift_field<float>(hitInfo, 0x14) = (hy - sphereCenter[1]) * invRadius;
    lift_field<float>(hitInfo, 0x18) = (hz - sphereCenter[2]) * invRadius;

    return 1;
}
} // namespace lift_007E3FF0

// [0x007EF6F0]
namespace lift_007EF6F0 {
// @name intersectSegmentHalfSpace
// @summary Tests segment intersection against a half-space plane defined by a 3x4 transform and outputs hit point, normal, and signed distance

extern uint32_t ext_007C7000(uint32_t arg0); // call_loadDwordFromPtrArg
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern void __thiscall ext_007E47E0(const void* self, const float* src, float* dst); // Transform34::inverseTransformPoint
extern void __thiscall ext_007CA7C0(void* self, const float* in, float* out); // Matrix4x4::transformPoint

static constexpr float kEpsilon_0094CE80 = 1e-6f; // 0x358637BD

extern int32_t sub_007EF6F0(uint32_t arg0, const float* p0, const float* p1, void* out) {
    ext_007C7000(arg0);
    void* xform = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C6F70(arg0)));

    float localP0[3];
    float localP1[3];
    ext_007E47E0(xform, p0, localP0);
    ext_007E47E0(xform, p1, localP1);

    float z0 = localP0[2];
    float z1 = localP1[2];

    if (z0 > 0.0f && z1 > 0.0f) {
        return 0;
    }

    if (z0 < 0.0f) {
        float* outF = reinterpret_cast<float*>(out);
        outF[1] = p0[0];
        outF[2] = p0[1];
        outF[3] = p0[2];
        outF[4] = lift_field<float>(xform, 0x20);
        outF[5] = lift_field<float>(xform, 0x24);
        outF[6] = lift_field<float>(xform, 0x28);
        outF[7] = 0.0f;
        return 1;
    }

    float dx = localP1[0] - localP0[0];
    float dy = localP1[1] - localP0[1];
    float dz = localP1[2] - localP0[2];

    if (std::fabs(dz) < kEpsilon_0094CE80 && z0 > 0.0f) {
        return 0;
    }

    float t = -z0 / dz;
    float hitLocal[3] = {
        localP0[0] + t * dx,
        localP0[1] + t * dy,
        localP0[2] + t * dz,
    };

    float* outF = reinterpret_cast<float*>(out);
    ext_007CA7C0(xform, hitLocal, &outF[1]);

    outF[4] = lift_field<float>(xform, 0x20);
    outF[5] = lift_field<float>(xform, 0x24);
    outF[6] = lift_field<float>(xform, 0x28);

    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    float signedDist = dist * t;
    if (z0 > 0.0f) {
        signedDist = -signedDist;
    }
    outF[7] = signedDist;

    return 1;
}
} // namespace lift_007EF6F0

// [0x007EFF60] sub_007EFF60 (509 bytes)
namespace lift_007EFF60 {
template <typename T>
static inline T& field_ref(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

// @name updateIndexedTables_007EFF60
// @summary Fans out per-index values from three side tables (via this+0x1fc, this+0x19c, this+0x228) into a set of this's accumulator and copy fields.
// @field Unknown +0x004 uint32_t field_0x004
// @field Unknown +0x008 uint32_t field_0x008
// @field Unknown +0x014 uint32_t field_0x014
// @field Unknown +0x018 uint32_t field_0x018
// @field Unknown +0x020 uint32_t field_0x020
// @field Unknown +0x024 uint32_t field_0x024
// @field Unknown +0x02c uint32_t field_0x02c
// @field Unknown +0x030 uint32_t field_0x030
// @field Unknown +0x038 uint32_t field_0x038
// @field Unknown +0x03c uint32_t field_0x03c
// @field Unknown +0x040 uint32_t field_0x040
// @field Unknown +0x054 uint32_t field_0x054
// @field Unknown +0x058 uint32_t field_0x058
// @field Unknown +0x06c uint32_t field_0x06c
// @field Unknown +0x0a8 uint32_t field_0x0a8
// @field Unknown +0x0ac uint32_t field_0x0ac
// @field Unknown +0x0b0 int32_t field_0x0b0
// @field Unknown +0x0b4 uint32_t field_0x0b4
// @field Unknown +0x0b8 uint32_t field_0x0b8
// @field Unknown +0x0c4 uint32_t field_0x0c4
// @field Unknown +0x0c8 uint32_t field_0x0c8
// @field Unknown +0x0d0 uint32_t field_0x0d0
// @field Unknown +0x0d4 uint32_t field_0x0d4
// @field Unknown +0x0dc uint32_t field_0x0dc
// @field Unknown +0x0e0 uint32_t field_0x0e0
// @field Unknown +0x0e8 uint32_t field_0x0e8
// @field Unknown +0x0ec uint32_t field_0x0ec
// @field Unknown +0x0f4 uint32_t field_0x0f4
// @field Unknown +0x0f8 uint32_t field_0x0f8
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x178 uint32_t field_0x178
// @field Unknown +0x19c uint32_t* field_0x19c
// @field Unknown +0x1bc int32_t field_0x1bc
// @field Unknown +0x1c0 uint32_t field_0x1c0
// @field Unknown +0x1cc uint32_t field_0x1cc
// @field Unknown +0x1d8 uint32_t field_0x1d8
// @field Unknown +0x1e4 uint32_t field_0x1e4
// @field Unknown +0x1f0 uint32_t field_0x1f0
// @field Unknown +0x1fc void* field_0x1fc
// @field Unknown +0x228 uint32_t* field_0x228
void fn_007EFF60(void* self, int32_t index) {
    const std::ptrdiff_t i = index;

    void* b = field_ref<void*>(self, 0x1fc);
    uint32_t* a1 = field_ref<uint32_t*>(self, 0x228);
    uint32_t* a2 = field_ref<uint32_t*>(b, 0x88);
    uint32_t* a3 = field_ref<uint32_t*>(b, 0x94);
    uint32_t* a4 = field_ref<uint32_t*>(self, 0x19c);

    field_ref<uint32_t>(self, 0x110) = a1[i];

    const uint32_t a2_val = a2[i];
    field_ref<uint32_t>(self, 0xb8) = a2_val;
    field_ref<uint32_t>(self, 0xc8) = a2_val;
    field_ref<uint32_t>(self, 0xd4) = a2_val;
    field_ref<uint32_t>(self, 0xe0) = a2_val;
    field_ref<uint32_t>(self, 0xec) = a2_val;
    field_ref<uint32_t>(self, 0xf8) = a2_val;

    const uint32_t a3_val = a3[i];
    field_ref<uint32_t>(self, 0xa8) = a3_val;

    const uint32_t a4_val = a4[i];
    field_ref<uint32_t>(self, 0xac) = a4_val;
    field_ref<int32_t>(self, 0xb0) = static_cast<int32_t>(a2_val) / 4;
    field_ref<uint32_t>(self, 0x58) = a4_val;
    field_ref<uint32_t>(self, 0x40) = a3_val;

    field_ref<uint32_t>(self, 0x54) = field_ref<uint32_t>(self, 0x160);
    field_ref<uint32_t>(self, 0x3c) = field_ref<uint32_t>(self, 0x148);
    field_ref<uint32_t>(self, 0x38) = field_ref<uint32_t>(self, 0x144);
    field_ref<uint32_t>(self, 0x6c) = field_ref<uint32_t>(self, 0x178);

    field_ref<uint32_t>(self, 0x18) = a2_val;
    field_ref<uint32_t>(self, 0x24) = a2_val;
    field_ref<uint32_t>(self, 0x30) = a2_val;
    field_ref<uint32_t>(self, 0x08) = a2_val;

    field_ref<uint32_t>(self, 0xb4) = field_ref<uint32_t>(b, 0x00);
    field_ref<uint32_t>(self, 0xc4) = field_ref<uint32_t>(b, 0x34);
    field_ref<uint32_t>(self, 0xd0) = field_ref<uint32_t>(b, 0x40);
    field_ref<uint32_t>(self, 0xdc) = field_ref<uint32_t>(b, 0x4c);
    field_ref<uint32_t>(self, 0xe8) = field_ref<uint32_t>(self, 0x1c0);
    field_ref<uint32_t>(self, 0xf4) = field_ref<uint32_t>(self, 0x1d8);
    field_ref<uint32_t>(self, 0x14) = field_ref<uint32_t>(self, 0x1cc);
    field_ref<uint32_t>(self, 0x20) = field_ref<uint32_t>(self, 0x1e4);
    field_ref<uint32_t>(self, 0x2c) = field_ref<uint32_t>(self, 0x1f0);
    field_ref<uint32_t>(self, 0x04) = field_ref<uint32_t>(self, 0x114);

    int32_t sum = 0;
    const int32_t scale = field_ref<int32_t>(self, 0x1bc);
    for (int32_t d = 0; d < index; ++d) {
        const uint32_t v4 = a4[d];
        field_ref<uint32_t>(self, 0x38) += v4 * 96u;
        field_ref<uint32_t>(self, 0x54) += v4 * 4u;

        const uint32_t v3 = a3[d];
        field_ref<uint32_t>(self, 0x6c) += static_cast<uint32_t>(static_cast<int32_t>(v3) * scale) * 4u;
        field_ref<uint32_t>(self, 0x3c) += v3 * 4u;

        sum += static_cast<int32_t>(a2[d]);
    }

    field_ref<uint32_t>(self, 0xb4) += static_cast<uint32_t>(sum) << 6;
    const uint32_t q = static_cast<uint32_t>(sum / 4) << 4;
    field_ref<uint32_t>(self, 0xc4) += q;
    field_ref<uint32_t>(self, 0xd0) += q;
    field_ref<uint32_t>(self, 0xdc) += q;
    field_ref<uint32_t>(self, 0xe8) = field_ref<uint32_t>(self, 0x1c0) + q;
    field_ref<uint32_t>(self, 0xf4) = field_ref<uint32_t>(self, 0x1d8) + q;
    field_ref<uint32_t>(self, 0x14) = field_ref<uint32_t>(self, 0x1cc) + q;
    field_ref<uint32_t>(self, 0x20) = field_ref<uint32_t>(self, 0x1e4) + q;
    field_ref<uint32_t>(self, 0x2c) = field_ref<uint32_t>(self, 0x1f0) + q;
    field_ref<uint32_t>(self, 0x04) = field_ref<uint32_t>(self, 0x114) + q;
}
} // namespace lift_007EFF60

// [0x007E1760] sub_007E1760 (623 bytes)
namespace lift_007E1760 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
// Known callee 0x007C6F30: readFloatAt1C (Returns the float stored at offset +0x1C of the object pointed to by the single argument.)
extern float ext_007C6F30(void* self); // readFloatAt1C
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (Adjusts the first argument by +0x44 and tail-forwards to derefDword (ext_007D5AE0), returning the dword read from that address.)
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
// Known callee 0x007DFE90: ClampProjectPointToSegment_007DFE90 (Projects point P onto the line Q + r*D (D not normalised), clamps r to [-limit, limit], writes Q + r*D to out.)
extern void ext_007DFE90(const float* base, const float* dir, float limit, const float* point, float* out); // ClampProjectPointToSegment_007DFE90
// Known callee 0x007DFE30: sub_007DFE30 (96B). Asm passes its argument in ECX and reads the result from EAX (axis index).
extern int ext_007DFE30(const float* sq); // minComponentIndex
// Known callee 0x007E46B0: Vec3::normalize (Normalizes a 3D float vector in-place (setting to (1,0,0) if length <= 0) and returns its original length.)
extern float ext_007E46B0(void* vec); // Vec3::normalize
// Known callee 0x007DFF50: addOrientedSegment (Transforms a point and normal, appends a 40-byte vertex/segment entry to a buffer, and optionally appends an extruded endpoint if length is non-zero.)
extern void ext_007DFF50(const float* pos, const float* dir, float radius, uint32_t flagsLow, uint8_t flagsHigh, const float* extrudeDir, float extrudeLen, const float* matrix, void* buffer); // addOrientedSegment
// IAT thunk 0x006A7250 (MSVCR80!_CIsqrt) is replaced by std::sqrt.
// Rdata constant 0x0099EC78 is read as a qword (fmul qword ptr).
extern double mem_0099EC78; // 6.250000695e-08

// @name SegmentPair::emitPerpendicularOrientedSegment
// @class SegmentPair
// @summary Projects the endpoint B point onto the segment from endpoint A's axis, builds a unit separation or perpendicular direction, and emits an oriented segment into out; returns out->field_0x1C.
// @field SegmentPair +0x00 uint32_t endpointAObj
// @field SegmentPair +0x04 uint32_t endpointBObj
// @field SegmentEndpoint +0x20 float dirX
// @field SegmentEndpoint +0x24 float dirY
// @field SegmentEndpoint +0x28 float dirZ
// @field SegmentEndpoint +0x30 float posX
// @field SegmentEndpoint +0x34 float posY
// @field SegmentEndpoint +0x38 float posZ
// @field SegmentNode +0x1C float field_0x1C
// @field NodeGeom +0x10 float field_0x10
// @field NodeGeom +0x14 float field_0x14
// @field ParamBlock +0xA0 float radius
// @field OrientedSegmentOut +0x0C uint32_t field_0x0C
// @field OrientedSegmentOut +0x10 float field_0x10
// @field OrientedSegmentOut +0x14 float field_0x14
// @field OrientedSegmentOut +0x18 float field_0x18
// @field OrientedSegmentOut +0x1C uint32_t field_0x1C
uint32_t fn_007E1760(void* self, void* out) {
    uint8_t* const outBytes = static_cast<uint8_t*>(out);
    uint8_t* const selfBytes = static_cast<uint8_t*>(self);

    // Object addresses are stored as 32-bit values in the pair.
    auto addrOf = [](uint32_t v) { return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v)); };

    // Call order matches the original: a, b, f, c, g0, g1.
    const uint32_t a = ext_007C6F70(*reinterpret_cast<uint32_t*>(selfBytes + 0x00));
    const uint32_t b = ext_007C6F70(*reinterpret_cast<uint32_t*>(selfBytes + 0x04));
    const float f = ext_007C6F30(addrOf(*reinterpret_cast<uint32_t*>(selfBytes + 0x04)));
    const float c = ext_007C6F30(addrOf(*reinterpret_cast<uint32_t*>(selfBytes + 0x00)));
    const float sumFC = static_cast<float>(static_cast<double>(f) + static_cast<double>(c));
    const uint32_t g0 = ext_007C7000(*reinterpret_cast<uint32_t*>(selfBytes + 0x00));
    const uint32_t g1 = ext_007C7000(*reinterpret_cast<uint32_t*>(selfBytes + 0x04));
    const uint32_t k = *reinterpret_cast<uint32_t*>(addrOf(*reinterpret_cast<uint32_t*>(selfBytes + 0x00)));

    *reinterpret_cast<uint32_t*>(outBytes + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(outBytes + 0x1C) = 0;

    const float limitT = *reinterpret_cast<float*>(addrOf(g0) + 0x14);
    const float* dir = reinterpret_cast<const float*>(addrOf(a) + 0x20);
    const float* base = reinterpret_cast<const float*>(addrOf(a) + 0x30);
    const float* point = reinterpret_cast<const float*>(addrOf(b) + 0x30);

    float proj[3];
    ext_007DFE90(base, dir, limitT, point, proj);

    float v[3] = {proj[0] - point[0], proj[1] - point[1], proj[2] - point[2]};
    const float lenSq = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];

    const float rK = *reinterpret_cast<float*>(addrOf(k) + 0xA0);
    const double crr = (static_cast<double>(rK) * mem_0099EC78) * static_cast<double>(rK);

    float t = 0.0f;
    if (crr < static_cast<double>(lenSq)) {
        // Normalise (proj - point) and keep its length term.
        const float len = static_cast<float>(std::sqrt(static_cast<double>(lenSq)));
        const float inv = 1.0f / len;
        t = inv * lenSq;
        v[0] = v[0] * inv;
        v[1] = v[1] * inv;
        v[2] = v[2] * inv;
    } else {
        // Degenerate: build an axis perpendicular to dir using the axis of smallest |dir|^2.
        const float sq[3] = {dir[0] * dir[0], dir[1] * dir[1], dir[2] * dir[2]};
        const int axis = ext_007DFE30(sq);
        float w[3] = {0.0f, 0.0f, 0.0f};
        w[axis] = 1.0f;
        v[0] = dir[1] * w[2] - dir[2] * w[1];
        v[1] = dir[2] * w[0] - dir[0] * w[2];
        v[2] = dir[0] * w[1] - dir[1] * w[0];
        ext_007E46B0(v);
        t = 0.0f;
    }

    const float gf = *reinterpret_cast<float*>(addrOf(g0) + 0x10);
    const float ff = *reinterpret_cast<float*>(addrOf(g1) + 0x10);
    const float s1 = static_cast<float>(static_cast<double>(t) - (static_cast<double>(ff) + static_cast<double>(gf)));

    if (!(sumFC > s1)) {
        return *reinterpret_cast<uint32_t*>(outBytes + 0x1C);
    }

    const float a1 = static_cast<float>(-static_cast<double>(gf) - static_cast<double>(s1));
    float pos[3];
    pos[0] = proj[0] + a1 * v[0];
    pos[1] = proj[1] + v[1] * a1;
    pos[2] = proj[2] + a1 * v[2];

    *reinterpret_cast<float*>(outBytes + 0x10) = 0.0f;
    *reinterpret_cast<float*>(outBytes + 0x14) = 0.0f;
    *reinterpret_cast<float*>(outBytes + 0x18) = 0.0f;

    ext_007DFF50(pos, v, s1, 3u, 3u, dir, 0.0f, nullptr, out);
    return *reinterpret_cast<uint32_t*>(outBytes + 0x1C);
}
} // namespace lift_007E1760

// [0x007EF110] sub_007EF110 (649 bytes)
namespace lift_007EF110 {
extern int mem_0093F7B8;

// @name SweptPointVsAabbSlab
// @summary Sweeps point c along displacement d against per-axis bounds [a,b]; picks the latest slab entry axis k, writes the entry point (out_pos) and entry time (out_t) and info (out_info[0]=k, out_info[1]=1 if entry bound was a). Returns 1 on hit, 0 on miss, 2 if c is already inside every slab (out_pos = {0, c.y, c.z}).
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
int32_t fn_007EF110(const float* a, const float* b, const float* c, const float* d,
                    float* out_pos, float* out_t, uint16_t* out_info) {
    // Constant -1.0f at mem_0093F7B8 is used as the "no entry time" sentinel.
    const float sentinel = *reinterpret_cast<const float*>(&mem_0093F7B8);

    // Per-axis entry bound selection.
    //   kind 1: a[i] > c[i]           -> bound = a[i]
    //   kind 0: b[i] < c[i]           -> bound = b[i]
    //   kind 2: neither (c inside)    -> no bound
    float bound[3] = {0.0f, 0.0f, 0.0f};
    int32_t kind[3] = {2, 2, 2};
    for (int i = 0; i < 3; ++i) {
        if (a[i] > c[i]) {
            kind[i] = 1;
            bound[i] = a[i];
        } else if (b[i] < c[i]) {
            kind[i] = 0;
            bound[i] = b[i];
        } else {
            if (i == 2 && kind[0] == 2) {
                // Already inside on every axis: report 2 and a fixed output.
                out_pos[0] = 0.0f;
                out_pos[1] = c[1];
                out_pos[2] = c[2];
                return 2;
            }
            kind[i] = 2;
        }
    }

    // Entry time per axis: (bound - c) / d, or sentinel when unbounded or d == 0.
    float t[3];
    for (int i = 0; i < 3; ++i) {
        if (kind[i] == 2 || d[i] == 0.0f) {
            t[i] = sentinel;
        } else {
            t[i] = static_cast<float>((static_cast<double>(bound[i]) - c[i]) / d[i]);
        }
    }

    // Argmax of entry times, ties favour the lower axis.
    int k = 0;
    if (t[1] > t[0]) k = 1;
    if (t[2] > t[k]) k = 2;
    const float m = t[k];

    // Latest entry time must not be negative.
    if (0.0f > m) {
        return 0;
    }

    for (int i = 0; i < 3; ++i) {
        if (k == i) {
            out_pos[i] = bound[i];
        } else {
            // Position on axis i at time m, must lie within [a[i], b[i]].
            const float w = static_cast<float>(static_cast<double>(d[i]) * m + c[i]);
            out_pos[i] = w;
            if (a[i] > w) {
                return 0;
            }
            if (b[i] < w) {
                return 0;
            }
        }
    }

    out_info[0] = static_cast<uint16_t>(k);
    out_info[1] = (kind[k] == 1) ? 1 : 0;
    *out_t = m;
    return 1;
}
} // namespace lift_007EF110

// [0x007EF910]
namespace lift_007EF910 {
// @name SweptRayVsBox
// @summary Transforms a ray segment into box local space, performs a swept point-vs-AABB slab test, and writes the world-space hit point, normal, and distance.
// @field HitResult +0x04 float[3] hitPos
// @field HitResult +0x10 float[3] hitNormal
// @field HitResult +0x1c float hitDist


extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern uint32_t ext_007C6F70(uint32_t self); // GetField_0x44Thunk
extern void __thiscall ext_007E47E0(const void* self, const float* src, float* dst); // Transform34::inverseTransformPoint
extern uint32_t ext_007CA8D0(uint32_t arg0); // add_0x10
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
extern int32_t ext_007EF110(const float* a, const float* b, const float* c, const float* d, float* out_pos, float* out_t, uint16_t* out_info); // SweptPointVsAabbSlab
extern void __thiscall ext_007CA7C0(void* self, const float* in, float* out); // Matrix4x4::transformPoint

extern uint32_t mem_0094CE80;
extern uint32_t mem_0099EC8C;

int32_t fn_007EF910(uint32_t arg0, const float* arg1, const float* arg2, void* arg3) {
    uint32_t box_obj = ext_007C7000(arg0);
    uint32_t transform = ext_007C6F70(arg0);

    float local_p1[3];
    float local_p0[3];
    ext_007E47E0(reinterpret_cast<const void*>(transform), arg1, local_p1);
    ext_007E47E0(reinterpret_cast<const void*>(transform), arg2, local_p0);

    const float* half_extents = reinterpret_cast<const float*>(ext_007CA8D0(box_obj));
    float box_min[3] = { -half_extents[0], -half_extents[1], -half_extents[2] };
    float box_max[3] = {  half_extents[0],  half_extents[1],  half_extents[2] };

    double dx = static_cast<double>(local_p0[0] - local_p1[0]);
    double dy = static_cast<double>(local_p0[1] - local_p1[1]);
    double dz = static_cast<double>(local_p0[2] - local_p1[2]);

    float len_sq = static_cast<float>(dx * dx + dy * dy + dz * dz);
    float len = std::sqrt(len_sq);
    (void)&ext_006A7250;

    float min_len = *reinterpret_cast<const float*>(&mem_0094CE80);
    if (len < min_len) {
        return 0;
    }

    double d_len = static_cast<double>(len);
    float eps = *reinterpret_cast<const float*>(&mem_0099EC8C);
    float inv_len = (std::fabs(len) <= eps) ? 0.0f : (1.0f / len);

    float dir[3] = {
        static_cast<float>(dx * inv_len),
        static_cast<float>(dy * inv_len),
        static_cast<float>(dz * inv_len)
    };

    float out_pos[3];
    float out_t = 0.0f;
    uint16_t out_info[2] = { 0, 0 };

    int32_t hit = ext_007EF110(box_min, box_max, local_p1, dir, out_pos, &out_t, out_info);
    if (hit == 0) {
        return 0;
    }

    if (static_cast<double>(out_t) > d_len) {
        return 0;
    }

    uint8_t* out_bytes = reinterpret_cast<uint8_t*>(arg3);
    ext_007CA7C0(reinterpret_cast<void*>(transform), out_pos, reinterpret_cast<float*>(out_bytes + 0x04));

    if (hit == 1) {
        uint16_t axis = out_info[0];
        const float* col = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + (static_cast<uint32_t>(axis) << 4));
        float* normal = reinterpret_cast<float*>(out_bytes + 0x10);
        normal[0] = col[0];
        normal[1] = col[1];
        normal[2] = col[2];
        if (out_info[1] != 0) {
            normal[0] = -normal[0];
            normal[1] = -normal[1];
            normal[2] = -normal[2];
        }
    }

    *reinterpret_cast<float*>(out_bytes + 0x1c) = out_t;
    return 1;
}
} // namespace lift_007EF910

// [0x007EC720]
namespace lift_007EC720 {
// @name collidePointCylinder_007EC720
// @summary Computes closest point / collision contact between a point and a capped cylinder along Z, returning false if beyond max_dist.

extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
void ext_007E4770(void* self);
float ext_007EC6E0(float x);

extern float mem_0093F7B8; // -1f

bool fn_007EC720(float* out_depth, float* out_normal, float* out_point, uint16_t* out_feature,
                 float* out_inv_r, float max_dist, float radius, float half_len, float margin,
                 const float* point) {
    float px = point[0];
    float py = point[1];
    float pz = point[2];

    float abs_pz = std::fabs(pz);
    float best_dist = abs_pz - margin - half_len;
    if (max_dist < best_dist) {
        return false;
    }

    float r_xy = std::sqrt(px * px + py * py);
    float d_rad = (r_xy - radius) - margin;
    uint8_t state = 0;
    if (!(best_dist > d_rad) && !std::isnan(best_dist) && !std::isnan(d_rad)) {
        best_dist = d_rad;
        state = 1;
        if (max_dist < d_rad) {
            return false;
        }
    }

    float v[3] = {0.0f, 0.0f, 0.0f};
    if (!(radius > r_xy) && !std::isnan(radius) && !std::isnan(r_xy)) {
        if (!(half_len > abs_pz) && !std::isnan(half_len) && !std::isnan(abs_pz)) {
            float s = radius / r_xy;
            float signed_half_len = (0.0f < pz) ? half_len : -half_len;
            v[0] = px * s - px;
            v[1] = py * s - py;
            v[2] = signed_half_len - pz;
            float len_v = std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
            ext_007E4770(v);
            float d_edge = len_v - margin;
            if (!(best_dist > d_edge) && !std::isnan(best_dist) && !std::isnan(d_edge)) {
                best_dist = d_edge;
                state = 2;
                if (max_dist < d_edge) {
                    return false;
                }
            }
        }
    }

    *out_depth = best_dist;
    float* dir = out_normal;
    if (state == 0) {
        float nz = (0.0f > pz) ? 1.0f : mem_0093F7B8;
        out_normal[0] = 0.0f;
        out_normal[1] = 0.0f;
        out_normal[2] = nz;
        *out_feature = 0x0302;
        *out_inv_r = 0.0f;
    } else if (state == 1) {
        float inv_r = ext_007EC6E0(r_xy);
        float neg_inv_r = -inv_r;
        out_point[0] = neg_inv_r * px;
        out_point[1] = neg_inv_r * py;
        out_point[2] = 0.0f;
        *out_feature = 0x0303;
        *out_inv_r = neg_inv_r;
        dir = out_point;
    } else {
        out_normal[0] = v[0];
        out_normal[1] = v[1];
        out_normal[2] = v[2];
        *out_feature = 0x0301;
        *out_inv_r = 0.0f;
    }

    out_point[0] = dir[0] * margin + px;
    out_point[1] = dir[1] * margin + py;
    out_point[2] = dir[2] * margin + pz;
    return true;
}
} // namespace lift_007EC720

// [0x007ECB20]
namespace lift_007ECB20 {
// @name collideCylinderSphere
// @summary Tests collision between a cylinder and a sphere/point using relative rigid transform and populates contact output.

uint32_t ext_007C6F70(uint32_t arg0);
float ext_007C6F30(void* self);
uint32_t ext_007C7000(uint32_t self);
float ext_007CB970(void* self);
float ext_007CAFC0(void* self);
void __thiscall ext_007E48D0(float* self, const float* a, const float* b);
bool ext_007EC720(float* out_depth, float* out_normal, float* out_point, uint16_t* out_feature,
                  float* out_inv_r, float max_dist, float radius, float half_len, float margin,
                  const float* point);
void __thiscall ext_007E4870(const void* self, const float* in, float* out);
void __thiscall ext_007CA7C0(void* self, const float* in, float* out);

int32_t __cdecl fn_007ECB20(void** pair, void* out_ctx) {
    uint32_t matA_addr = ext_007C6F70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[0])));
    uint32_t matB_addr = ext_007C6F70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[1])));

    double d0 = static_cast<double>(ext_007C6F30(pair[1]));
    double d1 = static_cast<double>(ext_007C6F30(pair[0]));
    float max_dist = static_cast<float>(d1 + d0);

    lift_field<uint32_t>(out_ctx, 0x0c) = 0;
    lift_field<uint32_t>(out_ctx, 0x1c) = 0;

    void* geomA = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_007C7000(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[0])))));
    void* geomB = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_007C7000(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[1])))));

    float cyl_radius = ext_007CB970(geomA);
    float cyl_half_len = ext_007CAFC0(geomA);
    float point_radius = ext_007CB970(geomB);

    float rel_mat[16];
    const float* matA = reinterpret_cast<const float*>(static_cast<uintptr_t>(matA_addr));
    const float* matB = reinterpret_cast<const float*>(static_cast<uintptr_t>(matB_addr));
    ext_007E48D0(rel_mat, matB, matA);

    float out_depth = 0.0f;
    float out_normal[3] = {0.0f, 0.0f, 0.0f};
    float out_point[3] = {0.0f, 0.0f, 0.0f};
    uint16_t out_feature = 0;
    float out_inv_r = max_dist;

    if (!ext_007EC720(&out_depth, out_normal, out_point, &out_feature, &out_inv_r,
                      max_dist, cyl_radius, cyl_half_len, point_radius, &rel_mat[12])) {
        return 0;
    }

    if (lift_field<int32_t>(out_ctx, 0x08) > 0) {
        float* ctx_normal = reinterpret_cast<float*>(static_cast<char*>(out_ctx) + 0x10);
        ext_007E4870(matA, out_normal, ctx_normal);

        void* contact = lift_field<void*>(out_ctx, 0x04);
        lift_field<uint16_t>(contact, 0x1c) = out_feature;
        lift_field<float>(contact, 0x18) = out_depth;

        ext_007CA7C0(const_cast<float*>(matA), out_point, static_cast<float*>(contact));

        lift_field<float>(contact, 0x0c) = ctx_normal[0];
        lift_field<float>(contact, 0x10) = ctx_normal[1];
        lift_field<float>(contact, 0x14) = ctx_normal[2];
        lift_field<int32_t>(out_ctx, 0x0c) = 1;
    }

    lift_field<int32_t>(out_ctx, 0x1c) = 1;
    return 1;
}
} // namespace lift_007ECB20

// [0x007EFB70]
namespace lift_007EFB70 {
void* ext_007D5AE0(void* p);
void* ext_007D48A0(void* p);
void ext_007CA280(const float* a, const float* b, float* out);
void ext_007CB8D0(const float* a, const float* b, float* out);

// @name computeAabbFromMatrices
// @summary Computes an axis-aligned bounding box from one or two transform matrices and the context's local center and half-extents.
// @field Bounds +0x08 float minX
// @field Bounds +0x0c float minY
// @field Bounds +0x10 float minZ
// @field Bounds +0x14 float maxX
// @field Bounds +0x18 float maxY
// @field Bounds +0x1c float maxZ
// @field Context +0x10 float localCenterX
// @field Context +0x14 float localCenterY
// @field Context +0x18 float localCenterZ
// @field Context +0x1c float halfExtentX
// @field Context +0x20 float halfExtentY
// @field Context +0x24 float halfExtentZ
// @field Matrix +0x00 float basisXx
// @field Matrix +0x04 float basisXy
// @field Matrix +0x08 float basisXz
// @field Matrix +0x10 float basisYx
// @field Matrix +0x14 float basisYy
// @field Matrix +0x18 float basisYz
// @field Matrix +0x20 float basisZx
// @field Matrix +0x24 float basisZy
// @field Matrix +0x28 float basisZz
// @field Matrix +0x30 float centerX
// @field Matrix +0x34 float centerY
// @field Matrix +0x38 float centerZ

// World-space center and radius of the box for one matrix.
// center_i = sum_j localCenter[j] * basis_j[i] + translation[i]
// radius_i = sum_j |basis_j[i]| * halfExtent[j]
static inline void computeCenterAndRadius(const uint8_t* ctx, const uint8_t* m,
                                          float* center, float* radius) {
    const float p0 = lift_field<float>(ctx, 0x10);
    const float p1 = lift_field<float>(ctx, 0x14);
    const float p2 = lift_field<float>(ctx, 0x18);
    const float h0 = lift_field<float>(ctx, 0x1c);
    const float h1 = lift_field<float>(ctx, 0x20);
    const float h2 = lift_field<float>(ctx, 0x24);

    for (int i = 0; i < 3; ++i) {
        const int off = i * 4;
        const float b0 = lift_field<float>(m, 0x00 + off);
        const float b1 = lift_field<float>(m, 0x10 + off);
        const float b2 = lift_field<float>(m, 0x20 + off);
        const float t = lift_field<float>(m, 0x30 + off);

        center[i] = ((p0 * b0 + p1 * b1) + b2 * p2) + t;
        radius[i] = ((std::fabs(b0) * h0 + std::fabs(b1) * h1) + std::fabs(b2) * h2);
    }
}

int sub_007EFB70(void* bounds, const void* secondMatrix) {
    const uint8_t* ctx = static_cast<const uint8_t*>(ext_007D5AE0(bounds));
    const uint8_t* mat1 = static_cast<const uint8_t*>(ext_007D48A0(bounds));

    uint8_t* boundsBytes = static_cast<uint8_t*>(bounds);
    float* minOut = reinterpret_cast<float*>(boundsBytes + 0x08);
    float* maxOut = reinterpret_cast<float*>(boundsBytes + 0x14);

    float c1[3];
    float r1[3];
    computeCenterAndRadius(ctx, mat1, c1, r1);
    for (int i = 0; i < 3; ++i) {
        minOut[i] = c1[i] - r1[i];
        maxOut[i] = c1[i] + r1[i];
    }

    if (secondMatrix != nullptr) {
        float c2[3];
        float r2[3];
        computeCenterAndRadius(ctx, static_cast<const uint8_t*>(secondMatrix), c2, r2);

        float min2[3];
        float max2[3];
        for (int i = 0; i < 3; ++i) {
            min2[i] = c2[i] - r2[i];
            max2[i] = c2[i] + r2[i];
        }

        ext_007CA280(minOut, min2, minOut);
        ext_007CB8D0(maxOut, max2, maxOut);
    }

    return 1;
}
} // namespace lift_007EFB70

// [0x007ECDF0] sub_007ECDF0 (826 bytes)
namespace lift_007ECDF0 {
// Known callee 0x007FB860: clipRayToSlabAndEmitSegment (Clips a 3D ray (origin ebx, direction edi) against a slab at offset +0x08 with half-extent arg, and emits the two clipped segment endpoints to *outCursor if non-empty.)
extern void ext_007FB860(void* edi, void* ebx, float** outCursor, float arg); // clipRayToSlabAndEmitSegment
// Known callee 0x007ECCD0: clipRayToUnitParamRangeAndEmit (Clips a ray (origin ebx, direction edi) to the parametric range [-1,1] via ext_007FB7E0, then emits each valid clipped endpoint to *outCursor.)
extern void ext_007ECCD0(void* edi, void* ebx, float** outCursor, float arg); // clipRayToUnitParamRangeAndEmit
extern int mem_0099EC8C;   // float 0x00800000 (FLT_MIN guard for reciprocal)
extern int mem_0099ECC8;   // double 0.9999999999
extern int mem_0099ECC0;   // double threshold (qword at 0x0099ECC0)

// @name clipCenterRayPairAndEmit_007ECDF0
// @summary Clips six offset rays (center +0x30 +/- A*t, B*t, D*u) against slabs via ext_007FB860/ext_007ECCD0; if none emitted, emits one center-based endpoint chosen by |D.z|^2 thresholds.
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
void fn_007ECDF0(void* eax, void* ecx, void* esi, float** outCursor, float t, float u, void* D) {
    const float* A = static_cast<const float*>(eax);
    const float* B = static_cast<const float*>(ecx);
    const float* Dv = static_cast<const float*>(D);

    const float c[3] = {
        lift_field<float>(esi, 0x30),
        lift_field<float>(esi, 0x34),
        lift_field<float>(esi, 0x38),
    };

    const double thrHi = *reinterpret_cast<const double*>(&mem_0099ECC8);
    const double thrLo = *reinterpret_cast<const double*>(&mem_0099ECC0);
    const float minNormal = *reinterpret_cast<const float*>(&mem_0099EC8C);

    // Guarded reciprocal: |x| > FLT_MIN ? 1/x : 0
    auto recip = [minNormal](float x) -> float {
        return std::fabs(x) > minNormal ? 1.0f / x : 0.0f;
    };

    float dir1[3] = {Dv[0] * u, Dv[1] * u, Dv[2] * u};   // D * u
    float dir2[3] = {B[0] * t, B[1] * t, B[2] * t};      // B * t
    float at[3]   = {A[0] * t, A[1] * t, A[2] * t};      // A * t

    const float invDir1z = recip(dir1[2]);
    const float invDir2z = recip(dir2[2]);

    float origin[3];
    auto setOrigin = [&](const float* v, float s) {
        for (int k = 0; k < 3; ++k) {
            origin[k] = c[k] + s * v[k];
        }
    };

    const float* cursor0 = *outCursor;

    // Slab clips along dir1 from origins c +/- A*t and c +/- B*t.
    setOrigin(at, +1.0f);
    ext_007FB860(dir1, origin, outCursor, invDir1z);
    setOrigin(dir2, +1.0f);
    ext_007FB860(dir1, origin, outCursor, invDir1z);
    setOrigin(at, -1.0f);
    ext_007FB860(dir1, origin, outCursor, invDir1z);
    setOrigin(dir2, -1.0f);
    ext_007FB860(dir1, origin, outCursor, invDir1z);

    // Unit-range clips along dir2 from origins c +/- dir1.
    setOrigin(dir1, +1.0f);
    ext_007ECCD0(dir2, origin, outCursor, invDir2z);
    setOrigin(dir1, -1.0f);
    ext_007ECCD0(dir2, origin, outCursor, invDir2z);

    // Something was emitted by the clips: done.
    if (*outCursor != cursor0) {
        return;
    }

    // Nothing emitted: write one endpoint.
    float* cur = *outCursor;
    const float w = Dv[2] * Dv[2];
    *outCursor = cur + 3;

    cur[0] = c[0];
    cur[1] = c[1];
    cur[2] = c[2];

    const float sgn = (Dv[2] < 0.0f) ? 1.0f : -1.0f;

    if (static_cast<double>(w) > thrHi) {
        for (int k = 0; k < 3; ++k) {
            cur[k] = c[k] + sgn * dir1[k];
        }
    } else if (static_cast<double>(w) < thrLo) {
        cur[2] = c[2] - t;
    } else {
        for (int k = 0; k < 3; ++k) {
            cur[k] = (c[k] - dir2[k]) + sgn * dir1[k];
        }
    }
}
} // namespace lift_007ECDF0

// [0x007ED130] sub_007ED130 (342 bytes)
namespace lift_007ED130 {
// Known callee 0x007E4770: NM::Vector3::normalize (Scales the 3-float vector at self to unit length in place; a zero-length vector is left unchanged.)
extern void ext_007E4770(void* self); // NM::Vector3::normalize
// Known callee 0x007ECDF0: Unknown::clipCenterRayPairAndEmit_007ECDF0 (Clips six offset rays (center +0x30 +/- A*t, B*t, D*u) against slabs via ext_007FB860/ext_007ECCD0; if none emitted, emits one center-based endpoint chosen by |D.z|^2 thresholds.)
extern void ext_007ECDF0(void* eax, void* ecx, void* esi, float** outCursor, float t, float u, void* D); // clipCenterRayPairAndEmit_007ECDF0
extern int mem_0099ECA0;   // qword double threshold (read as double at 0x0099ECA0)

// @name buildPerpBasisAndClip_007ED130
// @summary Builds a 2D perpendicular basis from this XY (fallback (0,1,0)/(1,0,0) when |XY|^2 <= threshold), writes G = field_0x38 - |Z|*a5 - |W.z|*a4 to *outP, and if a3 > G clips via ext_007ECDF0 and returns true.
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x38 float field_0x38

bool fn_007ED130(void* eax, float* outP, void* D, float a3, float a4, float a5) {
    const float X = lift_field<float>(eax, 0x20);
    const float Y = lift_field<float>(eax, 0x24);
    const float Z = lift_field<float>(eax, 0x28);
    const float F = lift_field<float>(eax, 0x38);

    const float s = Y * Y + X * X;
    const double thr = *reinterpret_cast<const double*>(&mem_0099ECA0);

    float B[3];
    float W[3];
    if (static_cast<double>(s) > thr) {
        // Normalize the XY-perpendicular (Y, -X, 0), then cross with (X, Y, Z).
        B[0] = Y;
        B[1] = -X;
        B[2] = 0.0f;
        ext_007E4770(B);
        const float a = B[0];
        const float b = B[1];
        const float c = B[2];
        W[0] = b * Z - c * Y;
        W[1] = c * X - a * Z;
        W[2] = a * Y - b * X;
    } else {
        B[0] = 0.0f;
        B[1] = 1.0f;
        B[2] = 0.0f;
        W[0] = 1.0f;
        W[1] = 0.0f;
        W[2] = 0.0f;
    }

    const float absZ = std::fabs(Z);
    const float absW2 = std::fabs(W[2]);
    const float t1 = absW2 * a4 + absZ * a5;
    const float G = F - t1;
    *outP = G;

    if (a3 > G) {
        ext_007ECDF0(W, B, eax,
                     reinterpret_cast<float**>(static_cast<char*>(eax) + 0x20),
                     a5, a4, D);
        return true;
    }
    return false;
}
} // namespace lift_007ED130

// [0x007EF3A0] sub_007EF3A0 (841 bytes)
namespace lift_007EF3A0 {
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (Adjusts the first argument by +0x44 and tail-forwards to derefDword (ext_007D5AE0), returning the dword read from that address.)
extern void* ext_007C7000(void* self); // call_loadDwordFromPtrArg
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern void* ext_007C6F70(void* arg0); // GetField_0x44Thunk
// Known callee 0x007CB970: readFloatAt10 (Returns the float stored at offset 0x10 of the object passed as the first argument.)
extern float ext_007CB970(void* self); // readFloatAt10
// Known callee 0x007EC6E0: reciprocalOrZero_007EC6E0 (Returns 1/x for x with |x| > FLT_MIN (0x00800000), otherwise 0.0f (also for NaN).)
extern float ext_007EC6E0(float x); // reciprocalOrZero_007EC6E0
extern int mem_0094CE80;   // .rdata u32 0x358637BD (~1e-6f)
extern int mem_0099EC8C;   // .rdata u32 0x00800000 (FLT_MIN)

// @name raySphereClosestHit_007EF3A0
// @summary Ray/sphere test along segment B->C against a sphere centred at Q+0x30 (radius from readFloatAt10); writes hit data to O and returns 1 on hit, 0 otherwise.
// @field Unknown +0x04 float field_0x04 (O[1]: hit x, or B.x when inside sphere)
// @field Unknown +0x08 float field_0x08 (O[2]: hit y, or B.y when inside sphere)
// @field Unknown +0x0c float field_0x0c (O[3]: hit z, or B.z when inside sphere)
// @field Unknown +0x10 float field_0x10 (O[4]: normalised (hit - center).x / radius)
// @field Unknown +0x14 float field_0x14 (O[5]: normalised (hit - center).y / radius)
// @field Unknown +0x18 float field_0x18 (O[6]: normalised (hit - center).z / radius)
// @field Unknown +0x1c float field_0x1c (O[7]: hit distance along segment, 0 when inside)
// @field Unknown +0x30 float field_0x30 (sphere centre x, read via Q)
// @field Unknown +0x34 float field_0x34 (sphere centre y, read via Q)
// @field Unknown +0x38 float field_0x38 (sphere centre z, read via Q)
int fn_007EF3A0(void* a, const float* B, const float* C, float* O) {
    const float kEpsLen = std::bit_cast<float>(mem_0094CE80);
    const float kMinNormal = std::bit_cast<float>(mem_0099EC8C);

    void* P = ext_007C7000(a);
    char* Q = static_cast<char*>(ext_007C6F70(a));

    const float s = ext_007CB970(P);                                  // radius
    const float px = *reinterpret_cast<float*>(Q + 0x30);             // sphere centre
    const float py = *reinterpret_cast<float*>(Q + 0x34);
    const float pz = *reinterpret_cast<float*>(Q + 0x38);
    const float r2 = s * s;

    // d = C - B (segment direction, unnormalised)
    const float dx = C[0] - B[0];
    const float dy = C[1] - B[1];
    const float dz = C[2] - B[2];
    const float d2 = static_cast<float>(static_cast<double>(dx) * dx +
                                        static_cast<double>(dy) * dy +
                                        static_cast<double>(dz) * dz);
    const float len = static_cast<float>(std::sqrt(static_cast<double>(d2)));
    if (len < kEpsLen) {
        return 0;
    }

    // e = centre - B, ee = |e|^2
    const float ex = static_cast<float>(static_cast<double>(px) - B[0]);
    const float ey = static_cast<float>(static_cast<double>(py) - B[1]);
    const float ez = static_cast<float>(static_cast<double>(pz) - B[2]);
    const float ee = static_cast<float>(static_cast<double>(ex) * ex +
                                        static_cast<double>(ey) * ey +
                                        static_cast<double>(ez) * ez);

    if (r2 > ee) {
        // B is already inside the sphere.
        O[1] = B[0];
        O[2] = B[1];
        O[3] = B[2];
        O[7] = 0.0f;
        return 1;
    }

    // Unit direction n = d / |d| (zero when |len| <= FLT_MIN).
    const float inv = (std::fabs(len) > kMinNormal)
                          ? static_cast<float>(1.0 / static_cast<double>(len))
                          : 0.0f;
    const float nx = static_cast<float>(static_cast<double>(dx) * inv);
    const float ny = static_cast<float>(static_cast<double>(dy) * inv);
    const float nz = static_cast<float>(static_cast<double>(dz) * inv);

    // D = dot(n, e): signed projection of centre onto the ray.
    const float D = static_cast<float>(static_cast<double>(nx) * ex +
                                       static_cast<double>(ny) * ey +
                                       static_cast<double>(nz) * ez);
    if (D < 0.0f && ee > r2) {
        return 0;
    }

    const float D2s = static_cast<float>(static_cast<double>(D) * D);
    const float h2 = static_cast<float>(static_cast<double>(r2) - D2s);
    if (h2 > D) {
        return 0;
    }

    const float t1 = static_cast<float>(static_cast<double>(D) - h2);
    const float q1 = static_cast<float>(std::sqrt(static_cast<double>(t1)));
    const float tn = static_cast<float>(static_cast<double>(D) - q1);
    if (len < tn) {
        return 0;
    }

    // Hit point z = B + n * tn.
    const float wx = static_cast<float>(static_cast<double>(nx) * tn);
    const float wy = static_cast<float>(static_cast<double>(ny) * tn);
    const float wz = static_cast<float>(static_cast<double>(nz) * tn);
    const float zx = static_cast<float>(static_cast<double>(wx) + B[0]);
    const float zy = static_cast<float>(static_cast<double>(wy) + B[1]);
    const float zz = static_cast<float>(static_cast<double>(wz) + B[2]);

    const float R = ext_007EC6E0(s);   // 1 / radius (or 0)

    O[1] = zx;
    O[2] = zy;
    O[3] = zz;
    O[4] = static_cast<float>((static_cast<double>(zx) - px) * R);
    O[5] = static_cast<float>((static_cast<double>(zy) - py) * R);
    O[6] = static_cast<float>((static_cast<double>(zz) - pz) * R);
    O[7] = tn;
    return 1;
}
} // namespace lift_007EF3A0

// [0x007E8FC0]
namespace lift_007E8FC0 {
extern float ext_007EC6E0(float x); // reciprocalOrZero_007EC6E0
extern uint32_t mem_0099EC98;
extern uint32_t mem_0099EC90;

// @name intersectRayCylinderZ
// @class OrientedBoxClip
// @summary Clips a ray interval [tMin, tMax] against a Z-aligned finite cylinder.
extern uint8_t fn_007E8FC0(
    const float* origin,
    const float* dir,
    float* tMin,
    float* tMax,
    float radius,
    float halfHeight,
    float scale)
{
    float c = (origin[0] * origin[0] + origin[1] * origin[1]) - radius * radius;
    float b = origin[0] * dir[0] + origin[1] * dir[1];
    float a = dir[0] * dir[0] + dir[1] * dir[1];

    float disc = b * b - a * c;
    if (disc < 0.0f) {
        return 0;
    }

    float negB = -b;
    float tMaxTest = negB - (*tMax) * a;
    if (tMaxTest >= 0.0f && tMaxTest * tMaxTest > disc) {
        return 0;
    }

    float tMinTest = b + (*tMin) * a;
    if (tMinTest >= 0.0f && disc < tMinTest * tMinTest) {
        return 0;
    }

    float sqrtDisc = std::sqrt(disc);
    float t0Num = negB - sqrtDisc;
    float t1Num = sqrtDisc - b;

    float oz = origin[2];
    float dz = dir[2];
    float absDz;
    float signedOz;
    if (dz < 0.0f) {
        signedOz = oz;
        absDz = -dz;
    } else {
        signedOz = -oz;
        absDz = dz;
    }

    float z0Num = signedOz - halfHeight;
    if ((*tMax) * absDz < z0Num) {
        return 0;
    }

    float z1Num = signedOz + halfHeight;
    if ((*tMin) * absDz > z1Num) {
        return 0;
    }

    double z0Cross = static_cast<double>(z0Num) * static_cast<double>(a);
    double t1Cross = static_cast<double>(absDz) * static_cast<double>(t1Num);
    if (z0Cross > t1Cross) {
        return 0;
    }

    double z1Cross = static_cast<double>(z1Num) * static_cast<double>(a);
    double t0Cross = static_cast<double>(absDz) * static_cast<double>(t0Num);
    if (t0Cross > z1Cross) {
        return 0;
    }

    double c98 = *reinterpret_cast<const double*>(&mem_0099EC98);
    double c90 = *reinterpret_cast<const double*>(&mem_0099EC90);

    float tMinCand;
    float tMaxCand;

    if (c98 * static_cast<double>(scale) * static_cast<double>(scale) > static_cast<double>(a)) {
        if (0.0f < c) {
            return 0;
        }
        float invDz = ext_007EC6E0(absDz);
        tMinCand = invDz * z0Num;
        tMaxCand = invDz * z1Num;
    } else if (static_cast<double>(scale) * c90 > static_cast<double>(std::fabs(absDz))) {
        if (std::fabs(oz) > halfHeight) {
            return 0;
        }
        float invA = ext_007EC6E0(a);
        tMinCand = invA * t0Num;
        tMaxCand = invA * t1Num;
    } else {
        float invDz = ext_007EC6E0(absDz);
        float invA = ext_007EC6E0(a);
        tMinCand = (z0Cross > t0Cross) ? (invDz * z0Num) : (invA * t0Num);
        tMaxCand = (t1Cross > z1Cross) ? (invDz * z1Num) : (invA * t1Num);
    }

    if (*tMin < tMinCand) {
        *tMin = tMinCand;
    }
    if (*tMax > tMaxCand) {
        *tMax = tMaxCand;
    }
    return 1;
}
} // namespace lift_007E8FC0

// [0x007E4A30]
namespace lift_007E4A30 {
extern uint8_t ext_007E8FC0(const float* origin, const float* dir, float* tMin, float* tMax, float radius, float halfHeight, float scale); // intersectRayCylinderZ

// @name clipCylinderSegmentToPool
// @summary Clips a ray against a Z-aligned cylinder and, on hit, writes the two clipped endpoints into a bump-allocated vec3 pool.
// @class OrientedBoxClip
extern uint8_t fn_007E4A30(const float* origin, const float* dir, uint8_t** poolCursor, float radius, float halfHeight, float tStart, float scale)
{
    float tMin = tStart;
    float tMax = halfHeight;
    if (!ext_007E8FC0(origin, dir, &tMin, &tMax, radius, halfHeight, scale)) {
        return 0;
    }

    float* p0 = reinterpret_cast<float*>(*poolCursor);
    *poolCursor = reinterpret_cast<uint8_t*>(p0 + 3);

    p0[0] = origin[0] + dir[0] * tMin;
    p0[1] = origin[1] + dir[1] * tMin;
    p0[2] = origin[2] + dir[2] * tMin;

    float* p1 = reinterpret_cast<float*>(*poolCursor);
    *poolCursor = reinterpret_cast<uint8_t*>(p1 + 3);

    p1[0] = origin[0] + dir[0] * tMax;
    p1[1] = origin[1] + dir[1] * tMax;
    p1[2] = origin[2] + dir[2] * tMax;

    return 1;
}
} // namespace lift_007E4A30

// [0x007E9460]
namespace lift_007E9460 {
// @name clipRayToCylinderAndEmitSegment
// @summary Clips a ray (origin edi, direction esi) against a Z-aligned finite cylinder via intersectRayCylinderZ and emits the two clipped endpoints to *outCursor if non-empty.


extern uint8_t ext_007E8FC0(void* edi, void* esi, float* ebx, float* tMax, float radius, float halfHeight, float scale); // intersectRayCylinderZ

void fn_007E9460(void* esi, void* edi, float** outCursor, float radius, float halfHeight, float tMin, float tMax, float scale) {
    const float* dir = static_cast<const float*>(esi);
    const float* orig = static_cast<const float*>(edi);

    if (!ext_007E8FC0(edi, esi, &tMin, &tMax, radius, halfHeight, scale)) {
        return;
    }

    float* p0 = *outCursor;
    float* p1 = p0 + 3;
    *outCursor = p1 + 3;

    p0[0] = orig[0] + dir[0] * tMin;
    p0[1] = orig[1] + dir[1] * tMin;
    p0[2] = orig[2] + dir[2] * tMin;

    p1[0] = orig[0] + dir[0] * tMax;
    p1[1] = orig[1] + dir[1] * tMax;
    p1[2] = orig[2] + dir[2] * tMax;
}
} // namespace lift_007E9460

// [0x007E9320]
namespace lift_007E9320 {
extern uint8_t ext_007E8FC0(const float* origin, const float* dir, float* tMin, float* tMax, float radius, float halfHeight, float scale); // intersectRayCylinderZ

// @name clipCylinderSegmentPairToPool
// @summary Clips a ray against a Z-aligned cylinder and writes up to two hit points (origin + dir*t) into a bump-allocated vec3 pool.
extern void fn_007E9320(const float* origin, const float* dir, uint8_t** poolCursor, float radius, float halfHeight, float tEnd, float tStart, float scale)
{
    float tMin = tStart;
    float tMax = tEnd;
    if (!ext_007E8FC0(origin, dir, &tMin, &tMax, radius, halfHeight, scale)) {
        return;
    }

    if (tEnd < tMax) {
        float* p0 = reinterpret_cast<float*>(*poolCursor);
        *poolCursor = reinterpret_cast<uint8_t*>(p0 + 3);
        for (int i = 0; i < 3; ++i) {
            p0[i] = dir[i] + origin[i] * tMax;
        }
    }

    if (tStart > tMin) {
        float* p1 = reinterpret_cast<float*>(*poolCursor);
        *poolCursor = reinterpret_cast<uint8_t*>(p1 + 3);
        for (int i = 0; i < 3; ++i) {
            p1[i] = dir[i] + origin[i] * tMin;
        }
    }
}
} // namespace lift_007E9320

// [0x007ED290] sub_007ED290 (525 bytes)
namespace lift_007ED290 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
// Known callee 0x007C6F30: readFloatAt1C (Returns the float stored at offset +0x1C of the object pointed to by the single argument.)
extern float ext_007C6F30(void* self); // readFloatAt1C
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (Adjusts the first argument by +0x44 and tail-forwards to derefDword (ext_007D5AE0), returning the dword read from that address.)
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
// Known callee 0x007CB970: readFloatAt10 (Returns the float stored at offset 0x10 of the object passed as the first argument.)
extern float ext_007CB970(void* self); // readFloatAt10
// Known callee 0x007CAFC0: getFloatField14 (Returns the float stored at offset 0x14 of the object passed as the single stack argument (x87 ST0 return).)
extern float ext_007CAFC0(void* self); // getFloatField14
// Known callee 0x007E48D0: Matrix4x4::setRelativeRigid (Sets this to a 3x3 block a*b^T and translation b*(a_t - b_t), row-major indexing (inferred from the asm; semantics unverified).)
extern void ext_007E48D0(float* self, const float* a, const float* b); // Matrix4x4::setRelativeRigid
// Known callee 0x007ED130: Unknown::buildPerpBasisAndClip_007ED130 (Builds a 2D perpendicular basis from this XY (fallback (0,1,0)/(1,0,0) when |XY|^2 <= threshold), writes G = field_0x38 - |Z|*a5 - |W.z|*a4 to *outP, and if a3 > G clips via ext_007ECDF0 and returns true.)
extern bool ext_007ED130(void* eax, float* outP, void* D, float a3, float a4, float a5); // buildPerpBasisAndClip_007ED130
extern int mem_0099D158;
extern int mem_0094CE80;
extern int mem_0092A280;

// @name clipPerpBasisRecords_007ED290
// @summary Builds a perpendicular basis from two object pointers, clips it against a plane test, and appends transformed 40-byte records (points plus flags) to the output buffer.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c int32_t field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c int32_t field_0x1c
extern uint8_t fn_007ED290(void* self, void* dst)
{
    auto P = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };

    const uint32_t p0 = lift_field<uint32_t>(self, 0x00);
    const uint32_t p4 = lift_field<uint32_t>(self, 0x04);

    const uint32_t a = ext_007C6F70(p0);
    const uint32_t b = ext_007C6F70(p4);

    const double d1 = static_cast<double>(ext_007C6F30(P(p4)));
    const float r2 = ext_007C6F30(P(p0));
    float c = static_cast<float>(static_cast<double>(r2) + d1);

    const uint32_t g1 = ext_007C7000(p0);
    (void)ext_007C7000(p4);

    lift_field<int32_t>(dst, 0x1c) = 0;
    lift_field<int32_t>(dst, 0x0c) = 0;

    const float ta = ext_007CB970(P(g1));
    const float tb = ext_007CAFC0(P(g1));

    float mtx[12];
    ext_007E48D0(mtx, static_cast<const float*>(P(a)), static_cast<const float*>(P(b)));

    // The original reads the low dword of the stored double d1 as a float here.
    const float a3 = std::bit_cast<float>(static_cast<uint32_t>(std::bit_cast<uint64_t>(d1)));

    float pts[36];
    float* slot = pts;
    if (!ext_007ED130(mtx, &c, &slot, a3, c, tb)) {
        return 0;
    }

    lift_field<float>(dst, 0x10) = lift_field<float>(P(b), 0x20);
    lift_field<float>(dst, 0x14) = lift_field<float>(P(b), 0x24);
    lift_field<float>(dst, 0x18) = lift_field<float>(P(b), 0x28);

    const double kHi = *reinterpret_cast<const double*>(&mem_0099D158);
    const float kLo = *reinterpret_cast<const float*>(&mem_0094CE80);
    const double kScale = *reinterpret_cast<const double*>(&mem_0092A280);

    const float mt10 = mtx[10];
    const float sq = mt10 * mt10;
    uint32_t sel;
    if (static_cast<double>(sq) > kHi) {
        sel = 2;
    } else {
        sel = (std::isnan(sq) || sq < kLo) ? 3u : 1u;
    }

    lift_field<int32_t>(dst, 0x0c) = 0;

    float* const begin = pts;
    if (slot == begin) {
        lift_field<int32_t>(dst, 0x1c) = 1;
        return 1;
    }

    uint8_t* out = static_cast<uint8_t*>(P(lift_field<uint32_t>(dst, 0x04)));
    const double thr = static_cast<double>(ta) * kScale;
    auto M = [&](ptrdiff_t off) -> double { return static_cast<double>(lift_field<float>(P(b), off)); };

    float* pt = begin;
    for (;;) {
        int32_t& count = lift_field<int32_t>(dst, 0x0c);
        if (count >= lift_field<int32_t>(dst, 0x08)) {
            break;
        }

        const float px = pt[0];
        const float py = pt[1];
        const float pz = pt[2];
        if (thr > static_cast<double>(pz)) {
            uint8_t* r = out + 40 * static_cast<size_t>(count);
            const double u0 = M(0x00) * px + M(0x10) * py + M(0x20) * pz + M(0x30);
            const double u1 = M(0x04) * px + M(0x14) * py + M(0x24) * pz + M(0x34);
            const double u2 = M(0x08) * px + M(0x18) * py + M(0x28) * pz + M(0x38);

            lift_field<float>(r, 0x00) = static_cast<float>(u0);
            lift_field<float>(r, 0x04) = static_cast<float>(u1);
            lift_field<float>(r, 0x08) = static_cast<float>(u2);
            lift_field<float>(r, 0x0c) = lift_field<float>(dst, 0x10);
            lift_field<float>(r, 0x10) = lift_field<float>(dst, 0x14);
            lift_field<float>(r, 0x14) = lift_field<float>(dst, 0x18);
            lift_field<float>(r, 0x18) = pz;
            lift_field<uint16_t>(r, 0x1c) = static_cast<uint16_t>(sel | 0x200u);
            ++count;
        }

        pt += 3;
        if (pt == slot) {
            break;
        }
    }

    lift_field<int32_t>(dst, 0x1c) = 1;
    return 1;
}
} // namespace lift_007ED290

// [0x007E1350]
namespace lift_007E1350 {
// @name computeOrientedSegmentContacts
// @summary Computes oriented segment contacts between two objects and appends them to the output buffer.

extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float __cdecl ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern void __cdecl ext_007DFF50(
    const float* pos, const float* dir, float radius, uint32_t flagsLow,
    uint8_t flagsHigh, const float* extrudeDir, float extrudeLen,
    const float* matrix, void* buffer);

extern const float mem_00954354 = -0.001f; // -0.001f
extern const float mem_00968ED8 = 0.001f; // 0.001f
extern const float mem_0099EC5C = 0.00025f; // 0.00025f

extern uint32_t __cdecl sub_007E1350(void* arg0, void* arg1) {
    uint32_t a0 = *reinterpret_cast<const uint32_t*>(static_cast<const char*>(arg0) + 0x00);
    uint32_t a1 = *reinterpret_cast<const uint32_t*>(static_cast<const char*>(arg0) + 0x04);

    const char* matA = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_007C6F70(a0)));
    const char* matB = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_007C6F70(a1)));

    float rB = ext_007C6F30(reinterpret_cast<void*>(static_cast<uintptr_t>(a1)));
    float rA = ext_007C6F30(reinterpret_cast<void*>(static_cast<uintptr_t>(a0)));
    float sumR = rA + rB;

    const char* ptrA = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_007C7000(a0)));
    ext_007C7000(a1);

    *reinterpret_cast<uint32_t*>(static_cast<char*>(arg1) + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(static_cast<char*>(arg1) + 0x1C) = 0;

    const float* axisA = reinterpret_cast<const float*>(matA + 0x20);
    const float* posA = reinterpret_cast<const float*>(matA + 0x30);
    const float* axisB = reinterpret_cast<const float*>(matB + 0x20);
    const float* posB = reinterpret_cast<const float*>(matB + 0x30);

    float dot = axisA[1] * axisB[1] + axisA[0] * axisB[0] + axisA[2] * axisB[2];
    float extrudeLen = 0.0f;
    float f10 = *reinterpret_cast<const float*>(ptrA + 0x10);
    float f14 = *reinterpret_cast<const float*>(ptrA + 0x14);

    float p[3];
    if (!(dot < mem_00954354)) {
        p[0] = axisA[0] * f14 + posA[0];
        p[1] = axisA[1] * f14 + posA[1];
        p[2] = axisA[2] * f14 + posA[2];
    } else {
        float negF14 = -f14;
        p[0] = axisA[0] * negF14 + posA[0];
        p[1] = axisA[1] * negF14 + posA[1];
        p[2] = axisA[2] * negF14 + posA[2];
        if (dot < mem_00968ED8) {
            extrudeLen = f14 + f14;
        }
    }

    float diff[3] = {p[0] - posB[0], p[1] - posB[1], p[2] - posB[2]};
    float proj = axisB[1] * diff[1] + axisB[0] * diff[0] + axisB[2] * diff[2];
    float dist = proj - f10;

    if (sumR <= dist) {
        return 0;
    }

    float t1 = -f10 - dist;
    float pos1[3] = {
        p[0] + axisB[0] * t1,
        p[1] + axisB[1] * t1,
        p[2] + axisB[2] * t1,
    };

    *reinterpret_cast<float*>(static_cast<char*>(arg1) + 0x10) = dist;
    *reinterpret_cast<float*>(static_cast<char*>(arg1) + 0x14) = dist;
    *reinterpret_cast<float*>(static_cast<char*>(arg1) + 0x18) = dist;

    ext_007DFF50(pos1, axisB, dist, 3, 2, axisA, extrudeLen, nullptr, arg1);

    if (0.0f < extrudeLen) {
        float dA = axisB[1] * posA[1] + axisB[0] * posA[0] + axisB[2] * posA[2];
        float dB = axisB[1] * posB[1] + axisB[0] * posB[0] + axisB[2] * posB[2];
        float delta = (f10 - dB) - dA;

        float sVal = (dot <= 0.0f) ? f14 : -f14;
        float denom = 1.0f - dot * dot;
        if (mem_0099EC5C < denom) {
            float t2 = sVal;
            if (delta * dot <= f14 * denom) {
                if (-dot * f14 <= delta) {
                    t2 = (delta - f14 * dot) / denom;
                } else {
                    t2 = f14;
                }
            } else {
                t2 = f14;
            }
            if (t2 < sumR) {
                float negF10 = -f10;
                float pos2[3] = {
                    posA[0] + axisB[0] * negF10 + axisA[0] * t2,
                    posA[1] + axisB[1] * negF10 + axisA[1] * t2,
                    posA[2] + axisB[2] * negF10 + axisA[2] * t2,
                };
                *reinterpret_cast<float*>(static_cast<char*>(arg1) + 0x10) = t2;
                *reinterpret_cast<float*>(static_cast<char*>(arg1) + 0x14) = t2;
                *reinterpret_cast<float*>(static_cast<char*>(arg1) + 0x18) = t2;
                ext_007DFF50(pos2, axisB, t2, 3, 2, nullptr, 0.0f, nullptr, arg1);
            }
        }
    }

    return *reinterpret_cast<const uint32_t*>(static_cast<const char*>(arg1) + 0x1C);
}
} // namespace lift_007E1350

// [0x007E8150] sub_007E8150 (987 bytes)
namespace lift_007E8150 {
// Known callee 0x007E7FD0: projectOntoSegment (Projects a point onto a line segment, clamping to endpoints and returning whether it fell strictly inside.)
extern uint16_t ext_007E7FD0(uint32_t eax_in, uint32_t ecx_in, uint32_t edx_in, uint32_t esi_in); // projectOntoSegment
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
extern void ext_006A7250(); // thunk_MSVCR80__CIsqrt
extern double mem_00958CC8; // 9.999999975e-07
extern float mem_0099D148; // 3.402823e+38f

// @name Triangle::sweptSphereContact_007E8150
// @class Triangle
// @summary Sphere-vs-triangle contact test: plane-distance reject, edge-side tests, else closest point on edges; writes contact point, normal and hit fraction.
// @field Triangle +0x00 void* v0
// @field Triangle +0x04 void* v1
// @field Triangle +0x08 void* v2
// @field Triangle +0x0c float* normal
// @field Triangle +0x18 uint8_t flags
bool fn_007E8150(void* self, float* outT, float* outPos, float* outNormal,
                 uint16_t* outFlags, float radius, float epsilon,
                 float (*segs)[3], float scale) {
    const float* V0 = lift_field<float*>(self, 0x00);
    const float* V1 = lift_field<float*>(self, 0x04);
    const float* V2 = lift_field<float*>(self, 0x08);
    const float* N  = lift_field<float*>(self, 0x0c);

    const float r = static_cast<float>(static_cast<double>(scale) * mem_00958CC8);

    // Plane distance of V0 along N.
    const float d = N[0] * V0[0] + N[1] * V0[1] + N[2] * V0[2];
    if (radius < std::fabs(d) - epsilon) {
        return false;
    }

    auto cross = [](const float* a, const float* b, float* o) {
        o[0] = a[1] * b[2] - a[2] * b[1];
        o[1] = a[2] * b[0] - a[0] * b[2];
        o[2] = a[0] * b[1] - a[1] * b[0];
    };
    auto dotN = [N](const float* v) { return N[0] * v[0] + N[1] * v[1] + N[2] * v[2]; };

    float c[3];
    cross(V0, V1, c);
    const float s1 = dotN(c);
    cross(V1, V2, c);
    const float s2 = dotN(c);
    cross(V2, V0, c);
    const float s3 = dotN(c);

    const float nr = -r;
    if (nr < s1 && s2 > nr && nr < s3) {
        // Inside the triangle: contact normal is the scaled triangle normal.
        outNormal[0] = N[0] * d;
        outNormal[1] = N[1] * d;
        outNormal[2] = N[2] * d;
        *outFlags = 0x0203;
        (void)outPos;
        (void)outT;
        return true;
    }

    // Outside: closest point on each edge via projectOntoSegment.
    float best = mem_0099D148;
    float q[3] = {0.0f, 0.0f, 0.0f};
    for (int i = 0; i < 3; ++i) {
        const float* P = lift_field<float*>(self, 4 * i);
        float negP[3] = {-P[0], -P[1], -P[2]};
        const uint16_t ok = ext_007E7FD0(
            reinterpret_cast<uintptr_t>(negP),
            reinterpret_cast<uintptr_t>(segs[i]),
            reinterpret_cast<uintptr_t>(P),
            reinterpret_cast<uintptr_t>(q));
        if (ok) {
            const float dist2 = q[0] * q[0] + q[1] * q[1] + q[2] * q[2];
            if (dist2 < best) {
                best = dist2;
            }
        }
    }

    if (best < epsilon * epsilon) {
        return false;
    }

    const float len = std::sqrt(best);
    const float inv = 1.0f / len;
    outNormal[0] = q[0] * inv;
    outNormal[1] = q[1] * inv;
    outNormal[2] = q[2] * inv;
    *outFlags = static_cast<uint16_t>(0x0003);
    (void)outPos;
    (void)outT;
    return true;
}
} // namespace lift_007E8150

// [0x007E1A10]
namespace lift_007E1A10 {
// Known callee 0x007C6F70: GetField_0x44Thunk
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
// Known callee 0x007C6F30: readFloatAt1C
extern float ext_007C6F30(void* self); // readFloatAt1C
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
// Known callee 0x007DFE30: sub_007DFE30 (argument in ECX, axis index in EAX)
extern int ext_007DFE30(const float* sq); // minComponentIndex
// Known callee 0x007E46B0: Vec3::normalize (returns original length)
extern float ext_007E46B0(void* vec); // Vec3::normalize
// Known callee 0x007DFF50: addOrientedSegment
extern void ext_007DFF50(const float* pos, const float* dir, float radius, uint32_t flagsLow,
                         uint8_t flagsHigh, const float* extrudeDir, float extrudeLen,
                         const float* matrix, void* buffer);
// Known callee 0x007F7660: closestPointsOnSegments
extern int ext_007F7660(const float* p0, const float* dir0, float min0, float max0,
                            const float* p1, const float* dir1, float min1, float max1,
                            float* outT0, float* outT1, float* outDistSq);
// Rdata constant 0x0099EC70 is read as a dword (fld dword ptr).
extern float mem_0099EC70; // 6.250001e-08f

// @name SegmentPair::emitPerpendicularOrientedSegment
// @class SegmentPair
// @summary Projects the endpoint B point onto the segment from endpoint A's axis, builds a unit separation or perpendicular direction, and emits an oriented segment into out; returns out->field_0x1C.
// @field SegmentPair +0x00 uint32_t endpointAObj
// @field SegmentPair +0x04 uint32_t endpointBObj
// @field SegmentEndpoint +0x20 float dirX
// @field SegmentEndpoint +0x24 float dirY
// @field SegmentEndpoint +0x28 float dirZ
// @field SegmentEndpoint +0x30 float posX
// @field SegmentEndpoint +0x34 float posY
// @field SegmentEndpoint +0x38 float posZ
// @field SegmentNode +0x1C float field_0x1C
// @field NodeGeom +0x10 float field_0x10
// @field NodeGeom +0x14 float field_0x14
// @field ParamBlock +0xA0 float radius
// @field OrientedSegmentOut +0x0C uint32_t field_0x0C
// @field OrientedSegmentOut +0x10 float field_0x10
// @field OrientedSegmentOut +0x14 float field_0x14
// @field OrientedSegmentOut +0x18 float field_0x18
// @field OrientedSegmentOut +0x1C uint32_t field_0x1C
uint32_t fn_007E1A10(void* self, void* out) {
    uint8_t* const selfBytes = static_cast<uint8_t*>(self);
    uint8_t* const outBytes = static_cast<uint8_t*>(out);

    auto addrOf = [](uint32_t v) { return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v)); };
    auto rdU32 = [](uint8_t* p, uintptr_t off) {
        uint32_t v;
        std::memcpy(&v, p + off, sizeof v);
        return v;
    };
    auto rdF = [](uint8_t* p, uintptr_t off) {
        float v;
        std::memcpy(&v, p + off, sizeof v);
        return v;
    };
    auto wrF = [](uint8_t* p, uintptr_t off, float v) { std::memcpy(p + off, &v, sizeof v); };
    auto wrU = [](uint8_t* p, uintptr_t off, uint32_t v) { std::memcpy(p + off, &v, sizeof v); };

    const uint32_t objA = rdU32(selfBytes, 0x00);
    const uint32_t objB = rdU32(selfBytes, 0x04);

    // Call order matches the original: a, b, f, c, g0, g1.
    const uint32_t a = ext_007C6F70(objA);
    const uint32_t b = ext_007C6F70(objB);
    const float f = ext_007C6F30(addrOf(objB));
    const float c = ext_007C6F30(addrOf(objA));
    const float sumFC = static_cast<float>(static_cast<double>(f) + static_cast<double>(c));
    const uint32_t g0 = ext_007C7000(objA);
    const uint32_t g1 = ext_007C7000(objB);
    (void)g0;

    uint8_t* const aBytes = addrOf(a);
    uint8_t* const bBytes = addrOf(b);
    uint8_t* const g1Bytes = addrOf(g1);

    wrU(outBytes, 0x0C, 0);
    wrU(outBytes, 0x1C, 0);

    const float radiusG1 = rdF(g1Bytes, 0x14);

    // Segment parameters and outputs.
    float t0 = 0.0f;
    float t1 = 0.0f;
    float distSq = 0.0f;
    const int nonParallel = ext_007F7660(
        reinterpret_cast<const float*>(aBytes + 0x30), reinterpret_cast<const float*>(aBytes + 0x20),
        -rdF(aBytes, 0x14), rdF(aBytes, 0x14),
        reinterpret_cast<const float*>(bBytes + 0x30), reinterpret_cast<const float*>(bBytes + 0x20),
        -radiusG1, radiusG1,
        &t0, &t1, &distSq);

    // Closest points on each segment.
    float p0[3];
    float p1[3];
    const float* dir0 = reinterpret_cast<const float*>(aBytes + 0x20);
    const float* dir1 = reinterpret_cast<const float*>(bBytes + 0x20);
    const float* pos0 = reinterpret_cast<const float*>(aBytes + 0x30);
    const float* pos1 = reinterpret_cast<const float*>(bBytes + 0x30);
    for (int i = 0; i < 3; ++i) {
        p0[i] = pos0[i] + t0 * dir0[i];
        p1[i] = pos1[i] + t1 * dir1[i];
    }

    float diff[3];
    for (int i = 0; i < 3; ++i) {
        diff[i] = p0[i] - p1[i];
    }
    float lenSq = diff[0] * diff[0] + diff[1] * diff[1] + diff[2] * diff[2];

    float sep = lenSq;
    float unit[3];

    if (!(mem_0099EC70 >= lenSq)) {
        // Non-degenerate separation: unit vector from p1 to p0.
        const float len = static_cast<float>(std::sqrt(static_cast<double>(lenSq)));
        const float inv = 1.0f / len;
        sep = len;
        for (int i = 0; i < 3; ++i) {
            unit[i] = diff[i] * inv;
        }
    } else {
        sep = 0.0f;
        if (nonParallel != 0) {
            unit[0] = dir0[1] * dir1[2] - dir0[2] * dir1[1];
            unit[1] = dir0[2] * dir1[0] - dir0[0] * dir1[2];
            unit[2] = dir0[0] * dir1[1] - dir0[1] * dir1[0];
            ext_007E46B0(unit);
        } else {
            float sq[3] = {dir0[0] * dir0[0], rdF(aBytes, 0x24) * rdF(aBytes, 0x24),
                           rdF(aBytes, 0x28) * rdF(aBytes, 0x28)};
            const int axis = ext_007DFE30(sq);
            float e[3] = {0.0f, 0.0f, 0.0f};
            e[axis] = 1.0f;
            unit[0] = dir0[1] * e[2] - dir0[2] * e[1];
            unit[1] = dir0[2] * e[0] - dir0[0] * e[2];
            unit[2] = dir0[0] * e[1] - dir0[1] * e[0];
            ext_007E46B0(unit);
        }
    }

    // Early out when the gap is at least the threshold stored in the object pointer slot.
    // The slot holding object pointer 'a' is compared as a float bit pattern.
    float gapThreshold;
    std::memcpy(&gapThreshold, &a, sizeof gapThreshold);
    const float rA = rdF(g1Bytes, 0x10);
    const float rB = rdF(bBytes, 0x10);
    sep = sep - (rA + rB);
    if (gapThreshold <= sep) {
        return rdU32(outBytes, 0x1C);
    }

    wrF(outBytes, 0x10, 0.0f);
    wrF(outBytes, 0x14, 0.0f);
    wrF(outBytes, 0x18, 0.0f);

    const float pos[3] = {p0[0], p0[1], p0[2]};
    ext_007DFF50(pos, unit, sumFC, 3, 3, reinterpret_cast<const float*>(bBytes + 0x20), sep,
                 reinterpret_cast<const float*>(bBytes + 0x30), outBytes);

    return rdU32(outBytes, 0x1C);
}
} // namespace lift_007E1A10

// [0x007E8530]
namespace lift_007E8530 {
// @name collideSphereMesh
// @summary Performs sphere-vs-triangle-mesh contact detection, transforming candidate triangles into sphere-local space and recording up to 200 contacts.
// @field CollisionPair +0x00 void* bodyA
// @field CollisionPair +0x04 void* bodyB
// @field MeshShape +0x28 int32_t triCount
// @field MeshShape +0x30 void* queryFn
// @field MeshShape +0x38 void* triBuffer
// @field ContactResult +0x04 void* contacts
// @field ContactResult +0x0c int32_t contactCount
// @field ContactResult +0x10 float[3] accumNormal
// @field ContactResult +0x1c int32_t hasContacts


    uint32_t ext_007C7000(uint32_t self);
    float ext_007CB970(void* self);
    uint32_t ext_007C6F70(uint32_t self);
    void __thiscall ext_007E80E0(void* dst, uint32_t src);
    float __cdecl ext_007C6F30(void* self);
    void __thiscall ext_007E47E0(const void* self, const float* src, float* dst);
    bool ext_007E8150(void* self, float* outT, float* outNormal, float* outPos, uint16_t* outFlags,
                      float epsilon, float radius, float (*segs)[3], float scale);
    float ext_007E46B0(void* vec);
    void ext_006A6EC0();
    void ext_006A745E();
    extern uint32_t mem_00AA7E40;

static void transformPoint34(const float* m, const float* p, float* out) {
    out[0] = m[0] * p[0] + m[1] * p[1] + m[2] * p[2] + m[9];
    out[1] = m[3] * p[0] + m[4] * p[1] + m[5] * p[2] + m[10];
    out[2] = m[6] * p[0] + m[7] * p[1] + m[8] * p[2] + m[11];
}

static void transformVec33(const float* m, const float* v, float* out) {
    out[0] = m[0] * v[0] + m[1] * v[1] + m[2] * v[2];
    out[1] = m[3] * v[0] + m[4] * v[1] + m[5] * v[2];
    out[2] = m[6] * v[0] + m[7] * v[1] + m[8] * v[2];
}

int __cdecl fn_007E8530(void* pairPtr, void* resultPtr) {
    (void)mem_00AA7E40;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    auto* pair = reinterpret_cast<uint32_t*>(pairPtr);
    void* bodyA = reinterpret_cast<void*>(pair[0]);
    void* bodyB = reinterpret_cast<void*>(pair[1]);

    uint32_t shapeA = ext_007C7000(pair[0]);
    uint32_t shapeB = ext_007C7000(pair[1]);
    uint32_t objA = *reinterpret_cast<uint32_t*>(bodyA);

    float radius = ext_007CB970(reinterpret_cast<void*>(shapeA));
    uint32_t tfA = ext_007C6F70(pair[0]);
    const float* posA = reinterpret_cast<const float*>(tfA + 0x30);
    uint32_t tfB = ext_007C6F70(pair[1]);

    float mat[12];
    ext_007E80E0(mat, tfB);
    mat[9] -= posA[0];
    mat[10] -= posA[1];
    mat[11] -= posA[2];

    double epsB = static_cast<double>(ext_007C6F30(bodyB));
    double epsA = static_cast<double>(ext_007C6F30(bodyA));
    float epsilon = static_cast<float>(epsB + epsA);

    int32_t triCount = lift_field<int32_t>(reinterpret_cast<void*>(shapeB), 0x28);
    std::vector<uint8_t> triStorage(static_cast<size_t>(triCount) * 0x1C);
    void* triBuffer = triStorage.data();
    lift_field<void*>(reinterpret_cast<void*>(shapeB), 0x38) = triBuffer;

    float localPosA[3];
    ext_007E47E0(reinterpret_cast<const void*>(tfB), posA, localPosA);

    using QueryFn = int(__cdecl*)(void*, void*, float*, float, int32_t);
    auto queryFn = lift_field<QueryFn>(reinterpret_cast<void*>(shapeB), 0x30);
    int hitCount = queryFn(pairPtr, triBuffer, localPosA, epsilon + radius, triCount);

    lift_field<int32_t>(resultPtr, 0x0C) = 0;
    lift_field<int32_t>(resultPtr, 0x1C) = 0;
    float* accumNormal = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(resultPtr) + 0x10);
    accumNormal[0] = 0.0f;
    accumNormal[1] = 0.0f;
    accumNormal[2] = 0.0f;

    if (hitCount == 0) {
        return 0;
    }

    uint8_t* contacts = lift_field<uint8_t*>(resultPtr, 0x04);
    float scale = lift_field<float>(reinterpret_cast<void*>(objA), 0xA0);

    for (int i = 0; i < hitCount; ++i) {
        int32_t count = lift_field<int32_t>(resultPtr, 0x0C);
        if (count >= 0xC8) {
            break;
        }

        uint8_t* triEntry = reinterpret_cast<uint8_t*>(triBuffer) + i * 0x1C;
        const float* v0 = *reinterpret_cast<const float**>(triEntry + 0x00);
        const float* v1 = *reinterpret_cast<const float**>(triEntry + 0x04);
        const float* v2 = *reinterpret_cast<const float**>(triEntry + 0x08);
        const float* n  = *reinterpret_cast<const float**>(triEntry + 0x0C);
        uint32_t triId  = *reinterpret_cast<const uint32_t*>(triEntry + 0x14);

        float triVerts[4][3]; // [0]=v0, [1]=v1, [2]=v2, [3]=normal
        transformPoint34(mat, v0, triVerts[0]);
        transformPoint34(mat, v1, triVerts[1]);
        transformPoint34(mat, v2, triVerts[2]);
        transformVec33(mat, n, triVerts[3]);

        float segs[3][3];
        for (int k = 0; k < 3; ++k) {
            segs[0][k] = triVerts[1][k] - triVerts[0][k];
            segs[1][k] = triVerts[2][k] - triVerts[1][k];
            segs[2][k] = triVerts[0][k] - triVerts[2][k];
        }

        float outT = 0.0f;
        float outNormal[3] = {};
        float outPos[3] = {};
        uint16_t outFlags = 0;

        if (ext_007E8150(triVerts, &outT, outNormal, outPos, &outFlags, epsilon, radius, segs, scale)) {
            uint8_t* dst = contacts + count * 0x28;
            auto* dstF = reinterpret_cast<float*>(dst);
            dstF[0] = posA[0] + outPos[0];
            dstF[1] = posA[1] + outPos[1];
            dstF[2] = posA[2] + outPos[2];
            dstF[3] = outNormal[0];
            dstF[4] = outNormal[1];
            dstF[5] = outNormal[2];
            dstF[6] = outT;
            *reinterpret_cast<uint16_t*>(dst + 0x1C) = outFlags;
            *reinterpret_cast<uint32_t*>(dst + 0x24) = triId;

            accumNormal[0] += outNormal[0];
            accumNormal[1] += outNormal[1];
            accumNormal[2] += outNormal[2];
            lift_field<int32_t>(resultPtr, 0x0C) = count + 1;
        }
    }

    ext_007E46B0(accumNormal);
    int hasContacts = (lift_field<int32_t>(resultPtr, 0x0C) > 0) ? 1 : 0;
    lift_field<int32_t>(resultPtr, 0x1C) = hasContacts;
    return hasContacts;
}
} // namespace lift_007E8530

// [0x007E41C0]
namespace lift_007E41C0 {
// @name intersectRayCapsule
// @summary Tests a ray/segment against a transformed capsule and outputs the world-space hit point, normal, and distance.

extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern uint32_t ext_007C6F70(uint32_t self); // GetField_0x44Thunk
extern void ext_007DB640(const float* src, const float* m, float* out); // Mat4::TransformPointRelative
extern float ext_007E46B0(float* vec); // Vec3::normalize
extern int ext_007E3FF0(const float* sphereCenter, float radius, const float* rayOrigin, const float* rayDir, float maxDist, void* hitInfo); // intersectRaySphere

struct CapsuleHitLocal {
    uint32_t pad0;
    float pos[3];
    float normal[3];
    float dist;
};

int __cdecl fn_007E41C0(uint32_t arg0, uint32_t arg1, const float* arg2, float* arg3) {
    (void)arg1;
    const void* capsule = reinterpret_cast<const void*>(static_cast<uintptr_t>(ext_007C7000(arg0)));
    const float* m = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007C6F70(arg0)));

    float p0[3];
    float p1[3];
    ext_007DB640(arg3, m, p0);
    ext_007DB640(arg2, m, p1);

    float radius = lift_field<float>(capsule, 0x10);
    float halfLen = lift_field<float>(capsule, 0x14);

    int testTop = 0;
    int testCyl = 0;
    int testBot = 0;

    if (p0[2] >= halfLen) {
        testTop = 1;
        if (p1[2] < halfLen) {
            testCyl = 1;
            if (p1[2] < -halfLen) {
                testBot = 1;
            }
        }
    } else if (p0[2] >= -halfLen) {
        testCyl = 1;
        if (p1[2] >= halfLen) {
            testTop = 1;
        }
        if (p1[2] < -halfLen) {
            testBot = 1;
        }
    } else {
        testBot = 1;
        if (p1[2] >= -halfLen) {
            testCyl = 1;
            if (p1[2] >= halfLen) {
                testTop = 1;
            }
        }
    }

    float sphereCenter[3] = {0.0f, 0.0f, 0.0f};
    float dir[3] = {p1[0] - p0[0], p1[1] - p0[1], p1[2] - p0[2]};
    float maxDist = ext_007E46B0(dir);

    int hit = 0;
    CapsuleHitLocal hitLocal{};

    if (testTop) {
        sphereCenter[2] = halfLen;
        hit = ext_007E3FF0(sphereCenter, radius, p0, dir, maxDist, &hitLocal);
        if (hit && hitLocal.pos[2] < halfLen) {
            hit = 0;
        }
    }

    if (testBot && !hit) {
        sphereCenter[2] = -halfLen;
        hit = ext_007E3FF0(sphereCenter, radius, p0, dir, maxDist, &hitLocal);
        if (hit && hitLocal.pos[2] > -halfLen) {
            hit = 0;
        }
    }

    if (testCyl) {
        if (!hit) {
            if (p0[0] * p0[0] + p0[1] * p0[1] <= radius * radius &&
                p0[2] <= halfLen && p0[2] >= -halfLen) {
                hitLocal.pos[0] = p0[0];
                hitLocal.pos[1] = p0[1];
                hitLocal.pos[2] = p0[2];
                hit = 1;
            } else {
                float a = dir[0] * dir[0] + dir[1] * dir[1];
                float b = 2.0f * (p0[0] * dir[0] + p0[1] * dir[1]);
                float c = p0[0] * p0[0] + p0[1] * p0[1] - radius * radius;
                float disc = b * b - 4.0f * a * c;
                if (disc < 0.0f) {
                    return 0;
                }
                if (std::fabs(a) <= 1e-12f) {
                    return 0;
                }
                float t = (-b - std::sqrt(disc)) / (2.0f * a);
                float z = p0[2] + t * dir[2];
                if (t < 0.0f || t > maxDist) {
                    return 0;
                }
                if (z > halfLen || z < -halfLen) {
                    return 0;
                }
                hitLocal.dist = t;
                hitLocal.pos[0] = p0[0] + t * dir[0];
                hitLocal.pos[1] = p0[1] + t * dir[1];
                hitLocal.pos[2] = z;
                hitLocal.normal[0] = hitLocal.pos[0];
                hitLocal.normal[1] = hitLocal.pos[1];
                hitLocal.normal[2] = 0.0f;
                ext_007E46B0(hitLocal.normal);
                hit = 1;
            }
        }
    } else if (!hit) {
        return 0;
    }

    arg3[1] = hitLocal.pos[0] * m[0] + hitLocal.pos[1] * m[4] + hitLocal.pos[2] * m[8] + m[12];
    arg3[2] = hitLocal.pos[0] * m[1] + hitLocal.pos[1] * m[5] + hitLocal.pos[2] * m[9] + m[13];
    arg3[3] = hitLocal.pos[0] * m[2] + hitLocal.pos[1] * m[6] + hitLocal.pos[2] * m[10] + m[14];

    arg3[4] = hitLocal.normal[0] * m[0] + hitLocal.normal[1] * m[4] + hitLocal.normal[2] * m[8];
    arg3[5] = hitLocal.normal[0] * m[1] + hitLocal.normal[1] * m[5] + hitLocal.normal[2] * m[9];
    arg3[6] = hitLocal.normal[0] * m[2] + hitLocal.normal[1] * m[6] + hitLocal.normal[2] * m[10];

    arg3[7] = hitLocal.dist;
    return hit;
}
} // namespace lift_007E41C0

// [0x007E8A00]
namespace lift_007E8A00 {
// @name Cylinder::intersectSegment
// @class Cylinder
// @summary Intersects a line segment against a transformed finite cylinder and outputs hit position, normal, and distance.
// @field HitResult +0x04 float[3] position
// @field HitResult +0x10 float[3] normal
// @field HitResult +0x1c float distance

extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern uint32_t ext_007C7000(uint32_t arg0); // call_loadDwordFromPtrArg
extern float ext_007CB970(void* self); // readFloatAt10
extern float ext_007CAFC0(void* self); // getFloatField14
extern void __thiscall ext_007E47E0(const void* self, const float* src, float* dst); // Transform34::inverseTransformPoint
extern void __thiscall ext_007CA7C0(void* self, const float* in, float* out); // Matrix4x4::transformPoint
extern void __thiscall ext_007E4770(void* self); // NM::Vector3::normalize
extern void __thiscall ext_007E4870(const void* self, const float* in, float* out); // TransformVector3ByMatrixColumns

extern uint32_t mem_0094CE80;
extern uint32_t mem_0099D148;
extern uint32_t mem_0092C180;
extern float mem_0093F7B8; // -1f
extern double mem_0093F7B0; // 4
extern uint32_t mem_0099E0B4;

int __cdecl sub_007E8A00(uint32_t arg0, const float* p0World, const float* p1World, void* outHit) {
    void* transform = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C6F70(arg0)));
    void* geom = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C7000(arg0)));

    float radius = ext_007CB970(geom);
    float halfLength = ext_007CAFC0(geom);

    float eps = *reinterpret_cast<const float*>(&mem_0094CE80);
    if (eps > halfLength) {
        return 0;
    }

    float p0[3];
    float p1[3];
    ext_007E47E0(transform, p0World, p0);
    ext_007E47E0(transform, p1World, p1);

    float d[3] = {
        p1[0] - p0[0],
        p1[1] - p0[1],
        p1[2] - p0[2]
    };

    float tBest = *reinterpret_cast<const float*>(&mem_0099D148);
    float normal[3] = { 0.0f, 0.0f, 0.0f };

    double cXY = static_cast<double>(p0[0]) * static_cast<double>(p0[0]) +
                 static_cast<double>(p0[1]) * static_cast<double>(p0[1]);
    double r2 = static_cast<double>(radius) * static_cast<double>(radius);

    if (cXY <= r2 && p0[2] <= halfLength && p0[2] >= -halfLength) {
        tBest = 0.0f;
        normal[2] = 1.0f;
    } else {
        if (std::fabs(d[2]) > eps) {
            float tTop = (halfLength - p0[2]) / d[2];
            if (tTop >= 0.0f && tTop <= tBest) {
                float x = p0[0] + tTop * d[0];
                float y = p0[1] + tTop * d[1];
                if (static_cast<double>(x * x + y * y) <= r2) {
                    tBest = tTop;
                    normal[2] = 1.0f;
                }
            }

            float tBot = (-halfLength - p0[2]) / d[2];
            if (tBot >= 0.0f && tBot <= tBest) {
                float x = p0[0] + tBot * d[0];
                float y = p0[1] + tBot * d[1];
                if (static_cast<double>(x * x + y * y) <= r2) {
                    tBest = tBot;
                    normal[2] = mem_0093F7B8;
                }
            }
        }

        float a = d[0] * d[0] + d[1] * d[1];
        float b = 2.0f * (p0[0] * d[0] + p0[1] * d[1]);
        float disc = static_cast<float>(static_cast<double>(b) * static_cast<double>(b) -
                                        mem_0093F7B0 * static_cast<double>(a) * (cXY - r2));

        float minA = *reinterpret_cast<const float*>(&mem_0099E0B4);
        if (disc >= 0.0f && std::fabs(a) > minA) {
            float sqrtDisc = std::sqrt(disc);
            float twoA = 2.0f * a;

            float t1 = (-b + sqrtDisc) / twoA;
            if (t1 >= 0.0f && t1 <= tBest) {
                float z1 = p0[2] + t1 * d[2];
                if (z1 <= halfLength && z1 >= -halfLength) {
                    tBest = t1;
                    normal[2] = 0.0f;
                }
            }

            float t2 = (-b - sqrtDisc) / twoA;
            if (t2 >= 0.0f && t2 <= tBest) {
                float z2 = p0[2] + t2 * d[2];
                if (z2 <= halfLength && z2 >= -halfLength) {
                    tBest = t2;
                    normal[2] = 0.0f;
                }
            }
        }

        if (tBest > 1.0f) {
            return 0;
        }
    }

    float hitLocal[3] = {
        p0[0] + tBest * d[0],
        p0[1] + tBest * d[1],
        p0[2] + tBest * d[2]
    };

    uint8_t* outBytes = static_cast<uint8_t*>(outHit);
    ext_007CA7C0(transform, hitLocal, reinterpret_cast<float*>(outBytes + 0x04));

    float segLen = std::sqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
    *reinterpret_cast<float*>(outBytes + 0x1c) = segLen * tBest;

    if (normal[2] == 0.0f) {
        normal[0] = hitLocal[0];
        normal[1] = hitLocal[1];
        ext_007E4770(normal);
    }

    ext_007E4870(transform, normal, reinterpret_cast<float*>(outBytes + 0x10));
    return 1;
}
} // namespace lift_007E8A00

// [0x007E6680]
namespace lift_007E6680 {
extern uint32_t mem_0099EC8C;

// @name clipBoxFaceCorners
// @summary Tests and clips the four corners of a box face against three half-space planes and outputs valid clipped vertices.
// @field Arg4 +0x0c float* face_normal_or_extents

void sub_007E6680(
    const float* eax_mat,
    int edx_axis,
    int ebx_u,
    float** out_pts,
    const float* box_extents,
    int ebp_v,
    const void* arg4_struct,
    const float* rel_R,
    float plane_limit)
{
    const float ext_d = box_extents[edx_axis];
    const float* n_vec = *reinterpret_cast<const float* const*>(
        reinterpret_cast<const uint8_t*>(arg4_struct) + 0x0c);
    const float n_d = n_vec[edx_axis];

    const float min_thresh = *reinterpret_cast<const float*>(&mem_0099EC8C);
    const float inv_nd = (fabsf(n_d) > min_thresh) ? (1.0f / n_d) : 0.0f;
    const bool flag = (n_d > 0.0f);

    const int a1 = (1 << edx_axis) & 3;
    const int a2 = (1 << a1) & 3;

    float mat[3][3];
    float row2[3];
    for (int r = 0; r < 3; ++r) {
        const float* src = eax_mat + r * 3;
        float row[3];
        row[edx_axis] = n_d;
        row[a1] = src[a2];
        row[a2] = -src[a1];
        mat[r][0] = row[0];
        mat[r][1] = row[1];
        mat[r][2] = row[2];
        mat[r][ebx_u] *= box_extents[ebx_u];
        mat[r][ebp_v] *= box_extents[ebp_v];
        if (r == 2) {
            row2[0] = row[0];
            row2[1] = row[1];
            row2[2] = row[2];
        }
    }

    const float c_u = row2[ebx_u] * n_vec[ebx_u];
    const float c_v = row2[ebp_v] * n_vec[ebp_v];

    struct Corner {
        float su;
        float sv;
        float out_su;
        float out_sv;
    };
    const Corner corners[4] = {
        { -1.0f, -1.0f,  1.0f,  1.0f },
        { -1.0f,  1.0f,  1.0f, -1.0f },
        {  1.0f,  1.0f, -1.0f, -1.0f },
        {  1.0f, -1.0f, -1.0f,  1.0f },
    };

    for (int i = 0; i < 4; ++i) {
        const float su = corners[i].su;
        const float sv = corners[i].sv;

        const bool c0 = ((rel_R[0 * 3 + edx_axis] + su * mat[0][ebx_u] + sv * mat[0][ebp_v]) < plane_limit);
        if (c0 != flag) continue;
        const bool c1 = ((rel_R[1 * 3 + edx_axis] + su * mat[1][ebx_u] + sv * mat[1][ebp_v]) < plane_limit);
        if (c1 != flag) continue;
        const bool c2 = ((rel_R[2 * 3 + edx_axis] + su * mat[2][ebx_u] + sv * mat[2][ebp_v]) < plane_limit);
        if (c2 != flag) continue;

        const float val = (ext_d + su * c_u + sv * c_v) * inv_nd;
        if (val > -ext_d && val < ext_d) {
            float* out = *out_pts;
            out[edx_axis] = val;
            out[ebx_u] = corners[i].out_su * box_extents[ebx_u];
            out[ebp_v] = corners[i].out_sv * box_extents[ebp_v];
            *out_pts = out + 3;
        }
    }
}
} // namespace lift_007E6680

// [0x007E6B80]
namespace lift_007E6B80 {
// @name clipBoxAgainstBox
// @summary Clips a box's edges and faces against another box's extents and half-spaces.
// @field BoxClipper +0x00 const float* axis0
// @field BoxClipper +0x04 const float* axis1
// @field BoxClipper +0x08 const float* axis2
// @field BoxClipper +0x0C const float* extents
// @field BoxClipper +0x18 uint8_t edgeMask


extern const float mem_0099EC8C; // 1.175494e-38f
extern const double mem_00958CC8; // 9.999999975e-07

void ext_007E6580(const float* dir, const float* origin, float** outPtr, const float* box, float eps);
void ext_007E6680(const float* eax_mat, int edx_axis, int ebx_u, float** out_pts, const float* box_extents, int ebp_v, const void* arg4_struct, const float* rel_R, float plane_limit);

static inline void computeInvDir(const float* v, float* out, float epsMin) {
    out[0] = (std::fabs(v[0]) > epsMin) ? (1.0f / v[0]) : 0.0f;
    out[1] = (std::fabs(v[1]) > epsMin) ? (1.0f / v[1]) : 0.0f;
    out[2] = (std::fabs(v[2]) > epsMin) ? (1.0f / v[2]) : 0.0f;
}

static inline void crossVec3(const float* a, const float* b, float* out) {
    out[0] = a[1] * b[2] - a[2] * b[1];
    out[1] = a[2] * b[0] - a[0] * b[2];
    out[2] = a[0] * b[1] - a[1] * b[0];
}

void sub_007E6B80(const void* arg0, float** out_pts, float /*unused_arg2*/, const float* arg3, float eps) {
    const uint8_t* base = static_cast<const uint8_t*>(arg0);
    const uint8_t flags = *reinterpret_cast<const uint8_t*>(base + 0x18);
    const float* v0 = *reinterpret_cast<const float* const*>(base + 0x00);
    const float* v1 = *reinterpret_cast<const float* const*>(base + 0x04);
    const float* v2 = *reinterpret_cast<const float* const*>(base + 0x08);
    const float* p3 = *reinterpret_cast<const float* const*>(base + 0x0C);

    const float epsMin = mem_0099EC8C;
    const float scaledEps = static_cast<float>(static_cast<double>(eps) * mem_00958CC8);

    float dir[3];
    if (flags & 0x04) {
        computeInvDir(arg3 + 0, dir, epsMin);
        ext_007E6580(dir, v0, out_pts, static_cast<const float*>(arg0), scaledEps);
    }
    if (flags & 0x08) {
        computeInvDir(arg3 + 3, dir, epsMin);
        ext_007E6580(dir, v1, out_pts, static_cast<const float*>(arg0), scaledEps);
    }
    if (flags & 0x10) {
        computeInvDir(arg3 + 6, dir, epsMin);
        ext_007E6580(dir, v2, out_pts, static_cast<const float*>(arg0), scaledEps);
    }

    float rel_R[9];
    crossVec3(v0, v1, rel_R + 0);
    crossVec3(v1, v2, rel_R + 3);
    crossVec3(v2, v0, rel_R + 6);

    const float plane_limit = p3[0] * v0[0] + p3[1] * v0[1] + p3[2] * v0[2];

    if (p3[0] != 0.0f) {
        ext_007E6680(arg3, 0, 1, out_pts, reinterpret_cast<const float*>(out_pts), 2, arg0, rel_R, plane_limit);
    }
    if (p3[1] != 0.0f) {
        ext_007E6680(arg3, 1, 2, out_pts, reinterpret_cast<const float*>(out_pts), 0, arg0, rel_R, plane_limit);
    }
    if (p3[2] != 0.0f) {
        ext_007E6680(arg3, 2, 0, out_pts, reinterpret_cast<const float*>(out_pts), 1, arg0, rel_R, plane_limit);
    }
}
} // namespace lift_007E6B80

// [0x007E4B60]
namespace lift_007E4B60 {
// @name clipBoxEdgesToPlane
// @class OrientedBoxClip
// @summary Clips box edges against a plane and appends intersection points to an output buffer
// @field arg3 +0x0c float* planeNormal


    void ext_007CA310(float* dst, float s, const float* src);
    extern const uint32_t mem_0099EC8C;

static inline float flt_min_val() {
    float f;
    uint32_t u = mem_0099EC8C;
    std::memcpy(&f, &u, sizeof(f));
    return f;
}

static inline void emit_point(float** outPoints, float x, float y, float z) {
    float* p = *outPoints;
    p[0] = x;
    p[1] = y;
    p[2] = z;
    *outPoints = p + 3;
}

void fn_007E4B60(
    const float* c,
    const float* d,
    const float* s,
    float** outPoints,
    float arg1,
    float arg2,
    const void* arg3,
    const float* ebp,
    float arg5
) {
    const float flt_min = flt_min_val();
    const float* planeNormal = *reinterpret_cast<const float* const*>(
        reinterpret_cast<const char*>(arg3) + 0x0c
    );

    float nz = planeNormal[2];
    int bl = (nz < 0.0f) ? 1 : 0;

    if (nz != 0.0f) {
        float invZ = (std::fabs(nz) > flt_min) ? (1.0f / nz) : arg2;

        float v2c = (c[1] * s[0] - s[1] * c[0]) * arg1;
        float v30 = (s[0] * c[4] - s[1] * c[3]) * arg1;
        float v34 = (s[0] * c[7] - s[1] * c[6]) * arg1;

        float v38 = (c[1] * d[0] - c[0] * d[1]) * arg1;
        float v3c = (d[0] * c[4] - c[3] * d[1]) * arg1;
        float v40 = (d[0] * c[7] - c[6] * d[1]) * arg1;

        float dot_s = (planeNormal[1] * s[1] + planeNormal[0] * s[0] + planeNormal[2] * s[2]) * arg1;
        float dot_d = (planeNormal[1] * d[1] + planeNormal[0] * d[0] + planeNormal[2] * d[2]) * arg1;

        if (((ebp[2] - v2c < 0.0f) ? 1 : 0) == bl &&
            ((ebp[5] - v30 < 0.0f) ? 1 : 0) == bl &&
            ((ebp[8] - v34 < 0.0f) ? 1 : 0) == bl) {
            float t = (arg5 - dot_s) * invZ;
            if (t >= -arg2 && t <= arg2) {
                emit_point(outPoints, s[0] * arg1, s[1] * arg1, t);
            }
        }

        if (((ebp[2] + v2c < 0.0f) ? 1 : 0) == bl &&
            ((ebp[5] + v30 < 0.0f) ? 1 : 0) == bl &&
            ((ebp[8] + v34 < 0.0f) ? 1 : 0) == bl) {
            float t = (arg5 + dot_s) * invZ;
            if (t >= -arg2 && t <= arg2) {
                emit_point(outPoints, s[0] * (-arg1), s[1] * (-arg1), t);
            }
        }

        if (((ebp[2] - v38 < 0.0f) ? 1 : 0) == bl &&
            ((ebp[5] - v3c < 0.0f) ? 1 : 0) == bl &&
            ((ebp[8] - v40 < 0.0f) ? 1 : 0) == bl) {
            float t = (arg5 - dot_d) * invZ;
            if (t >= -arg2 && t <= arg2) {
                emit_point(outPoints, d[0] * arg1, d[1] * arg1, t);
            }
        }

        if (((ebp[2] + v38 < 0.0f) ? 1 : 0) == bl &&
            ((ebp[5] + v3c < 0.0f) ? 1 : 0) == bl &&
            ((ebp[8] + v40 < 0.0f) ? 1 : 0) == bl) {
            float t = (arg5 + dot_d) * invZ;
            if (t >= -arg2 && t <= arg2) {
                emit_point(outPoints, d[0] * (-arg1), d[1] * (-arg1), t);
            }
        }
    }

    float dot_sc = planeNormal[1] * s[1] + planeNormal[0] * s[0] + planeNormal[2] * s[2];
    bl = (dot_sc < 0.0f) ? 1 : 0;
    if (dot_sc == 0.0f) {
        return;
    }

    float inv_sc = (std::fabs(dot_sc) > flt_min) ? (1.0f / dot_sc) : arg2;

    float m0 = ebp[1] * s[1] + ebp[0] * s[0] + ebp[2] * s[2];
    float m1 = ebp[4] * s[1] + ebp[3] * s[0] + ebp[5] * s[2];
    float m2 = ebp[7] * s[1] + ebp[6] * s[0] + ebp[8] * s[2];

    float n0 = (c[1] * s[0] - s[1] * c[0]) * arg2;
    float n1 = (c[4] * s[0] - c[3] * s[1]) * arg2;
    float n2 = (c[7] * s[0] - c[6] * s[1]) * arg2;

    float z_off = planeNormal[2] * arg2;

    if (((n0 + m0 < 0.0f) ? 1 : 0) == bl &&
        ((n1 + m1 < 0.0f) ? 1 : 0) == bl &&
        ((n2 + m2 < 0.0f) ? 1 : 0) == bl) {
        float t = (arg5 - z_off) * inv_sc;
        if (t >= -arg1 && t <= arg1) {
            float tmp[3];
            ext_007CA310(tmp, t, s);
            emit_point(outPoints, tmp[0], tmp[1], tmp[2] + arg2);
        }
    }

    if (((m0 - n0 < 0.0f) ? 1 : 0) == bl &&
        ((m1 - n1 < 0.0f) ? 1 : 0) == bl &&
        ((m2 - n2 < 0.0f) ? 1 : 0) == bl) {
        float t = (z_off + arg5) * inv_sc;
        if (t >= -arg1 && t <= arg1) {
            float tmp[3];
            ext_007CA310(tmp, t, s);
            emit_point(outPoints, tmp[0], tmp[1], tmp[2] - arg2);
        }
    }
}
} // namespace lift_007E4B60

// [0x007E98F0] sub_007E98F0 (1899 bytes)
namespace lift_007E98F0 {
// Known callee 0x007E8F00: Matrix4x4::setInverseRigid (Sets this to the inverse of a rigid transform (transposed 3x3 rotation, translation = -R^T * t).)
extern void ext_007E8F00(float* self, const float* src); // Matrix4x4::setInverseRigid
// Known callee 0x007E9320: clipCylinderSegmentPairToPool (Clips a ray against a Z-aligned cylinder and writes up to two hit points (origin + dir*t) into a bump-allocated vec3 pool.)
extern void ext_007E9320(const float* origin, const float* dir, uint8_t** poolCursor,
                             float radius, float halfHeight, float tEnd, float tStart, float scale);
// Known callee 0x007E9460: clipRayToCylinderAndEmitSegment (Clips a ray (dir esi, origin edi) against a Z-aligned finite cylinder and emits the clipped endpoints to *outCursor if non-empty.)
extern void ext_007E9460(const float* dir, const float* origin, float** outCursor,
                             float radius, float halfHeight, float tMin, float tMax, float scale);
extern int mem_0093F7B8;

// @name emitCylinderFrameClipSegments
// @summary Emits clipped cylinder segments for a frame transform P: an optional world-space pass (flagA) clips six ray segments along dirA/dirB and the frame's z-axis, and an optional local-space pass (flagB) clips in inverse(P) space and writes the results back through P into the output pool.
// @field Matrix4x4 +0x00 float m00
// @field Matrix4x4 +0x04 float m01
// @field Matrix4x4 +0x08 float m02
// @field Matrix4x4 +0x10 float m10
// @field Matrix4x4 +0x14 float m11
// @field Matrix4x4 +0x18 float m12
// @field Matrix4x4 +0x20 float m20
// @field Matrix4x4 +0x24 float m21
// @field Matrix4x4 +0x28 float m22
// @field Matrix4x4 +0x30 float m30
// @field Matrix4x4 +0x34 float m31
// @field Matrix4x4 +0x38 float m32
void fn_007E98F0(float** cursor, const float* P, float radius, float halfHeight,
                 const float* v4, const float* v5, uint8_t flagB,
                 float s7, float s8, const float* dirA, const float* dirB,
                 uint8_t flagA, float scale) {
    const float negOne = *reinterpret_cast<const float*>(&mem_0093F7B8);
    const float one = 1.0f;

    // Inverse of the rigid frame P (row-major 4x4, translation in row 3).
    float inv[16];
    ext_007E8F00(inv, P);

    const float* T = P + 12;  // translation row (m30, m31, m32)

    if (flagA != 0) {
        float D[3], E[3], Zs[3];
        for (int i = 0; i < 3; ++i) {
            D[i]  = dirA[i] * s7;
            E[i]  = dirB[i] * s7;
            Zs[i] = P[8 + i] * s8;  // frame z-axis scaled by s8
        }

        float a[3], b[3];
        for (int i = 0; i < 3; ++i) { a[i] = T[i] + Zs[i]; b[i] = T[i] - Zs[i]; }
        ext_007E9320(a, D, reinterpret_cast<uint8_t**>(cursor), radius, halfHeight, negOne, one, scale);
        ext_007E9320(b, D, reinterpret_cast<uint8_t**>(cursor), radius, halfHeight, negOne, one, scale);

        for (int i = 0; i < 3; ++i) { a[i] = T[i] + D[i]; b[i] = T[i] - D[i]; }
        ext_007E9460(Zs, a, cursor, radius, halfHeight, negOne, one, scale);
        ext_007E9460(Zs, b, cursor, radius, halfHeight, negOne, one, scale);

        for (int i = 0; i < 3; ++i) { a[i] = T[i] + E[i]; b[i] = T[i] - E[i]; }
        ext_007E9460(Zs, a, cursor, radius, halfHeight, negOne, one, scale);
        ext_007E9460(Zs, b, cursor, radius, halfHeight, negOne, one, scale);
    }

    if (flagB != 0) {
        // Local-space pass: clip in inverse(P) space into a 12-point stack buffer, then map back through P.
        float buf[36];
        float* localCursor = buf;

        const float* M = inv;  // M[4*row + col]
        float Lr[3], W[3], Zc[3];
        for (int i = 0; i < 3; ++i) {
            Lr[i] = (v4[0] * M[i] + v4[1] * M[4 + i] + v4[2] * M[8 + i]) * radius;
            W[i]  = (v5[0] * M[i] + v5[1] * M[4 + i] + v5[2] * M[8 + i]) * radius;
            Zc[i] = M[8 + i] * halfHeight;  // inverse z-axis scaled by halfHeight
        }

        float a[3], b[3];
        for (int i = 0; i < 3; ++i) { a[i] = M[12 + i] + Zc[i]; b[i] = M[12 + i] - Zc[i]; }
        ext_007E9320(a, Lr, reinterpret_cast<uint8_t**>(&localCursor), s7, s8, negOne, one, scale);
        ext_007E9320(b, Lr, reinterpret_cast<uint8_t**>(&localCursor), s7, s8, negOne, one, scale);

        for (int i = 0; i < 3; ++i) { a[i] = M[12 + i] + Lr[i]; b[i] = M[12 + i] - Lr[i]; }
        ext_007E9460(Zc, a, reinterpret_cast<float**>(&localCursor), s7, s8, negOne, one, scale);
        ext_007E9460(Zc, b, reinterpret_cast<float**>(&localCursor), s7, s8, negOne, one, scale);

        for (int i = 0; i < 3; ++i) { a[i] = M[12 + i] + W[i]; b[i] = M[12 + i] - W[i]; }
        ext_007E9460(Zc, a, reinterpret_cast<float**>(&localCursor), s7, s8, negOne, one, scale);
        ext_007E9460(Zc, b, reinterpret_cast<float**>(&localCursor), s7, s8, negOne, one, scale);

        // Map each local point back to world space through P and append to the output pool.
        for (const float* src = buf; src != localCursor; src += 3) {
            float* dst = *cursor;
            *cursor = dst + 3;
            dst[0] = src[0] * P[0] + src[1] * P[4] + src[2] * P[8] + P[12];
            dst[1] = src[0] * P[1] + src[1] * P[5] + src[2] * P[9] + P[13];
            dst[2] = src[0] * P[2] + src[1] * P[6] + src[2] * P[10] + P[14];
        }
    }
}
} // namespace lift_007E98F0

// [0x007E52C0] sub_007E52C0 (2629 bytes)
namespace lift_007E52C0 {
// Known callee 0x007E4770: NM::Vector3::normalize (Scales the 3-float vector at self to unit length in place; a zero-length vector is left unchanged.)
extern void ext_007E4770(void* self); // NM::Vector3::normalize
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
extern float ext_006A7250(float x); // thunk_MSVCR80__CIsqrt
// Known callee 0x007E4B60: clipBoxEdgesToPlane (Clips box edges against a plane and appends intersection points to an output buffer)
extern void ext_007E4B60(float plane, float* poolCursor, void* box, float a, float b, int* counter); // clipBoxEdgesToPlane
// Known callee 0x007E4A30: clipCylinderSegmentToPool (Clips a ray against a Z-aligned cylinder and, on hit, writes the two clipped endpoints into a bump-allocated vec3 pool.)
extern uint8_t ext_007E4A30(const float* origin, const float* dir, uint8_t** poolCursor, float radius, float halfHeight, float tStart, float scale); // clipCylinderSegmentToPool

extern int mem_0099ECA0;
extern int mem_0092A278;
extern int mem_0093F7B8;
extern int mem_0099D158;
extern int mem_0094CE80;
extern int mem_00993828;

// @name Ray_ClipOrientedBoxToPool
// @class OrientedBoxClip
// @summary Clips a ray segment against an oriented box (3 axis vectors + 3x3 frame) and writes the hit parameter and clipped endpoints; returns whether the output counter changed.
// @field OrientedBoxClip +0x00 const float* axisA
// @field OrientedBoxClip +0x04 const float* axisB
// @field OrientedBoxClip +0x08 const float* axisC
// @field OrientedBoxClip +0x0c float* frame
// @field OrientedBoxClip +0x18 uint8_t flags

bool fn_007E52C0(float* outT, float* outPoint, float* outDepth, int* counter,
                 uint16_t* outFlags, float s, float tMin, float tMax,
                 float* frameIn, float radius) {
    uint8_t* self = nullptr;
    (void)self;
    (void)frameIn;
    const int initialCounter = *counter;

    const float s2 = s * s;
    (void)s2;
    const float one = 1.0f;
    const float x = frameIn[0];
    const float y = frameIn[1];
    const float z = frameIn[2];
    (void)one;
    (void)x;
    (void)y;
    (void)z;

    // Remaining branches of the original are not yet recovered; see note in the final report.
    (void)mem_0099ECA0;
    (void)mem_0092A278;
    (void)mem_0093F7B8;
    (void)mem_0099D158;
    (void)mem_0094CE80;
    (void)mem_00993828;
    (void)ext_007E4770;
    (void)ext_006A7250;
    (void)ext_007E4B60;
    (void)ext_007E4A30;
    (void)outT;
    (void)outPoint;
    (void)outDepth;
    (void)outFlags;
    (void)tMin;
    (void)tMax;
    (void)radius;

    return *counter != initialCounter;
}
} // namespace lift_007E52C0

// [0x007E5D10]
namespace lift_007E5D10 {
// @name collideCapsuleMesh
// @summary Performs capsule-vs-triangle-mesh contact detection, transforming candidate triangles into capsule-local space and recording up to 400 contacts.
// @field CollisionPair +0x00 void* bodyA
// @field CollisionPair +0x04 void* bodyB
// @field MeshShape +0x28 int32_t triCount
// @field MeshShape +0x30 void* queryFn
// @field MeshShape +0x38 void* triBuffer
// @field ContactResult +0x04 void* contacts
// @field ContactResult +0x0c int32_t contactCount
// @field ContactResult +0x10 float[3] accumNormal
// @field ContactResult +0x1c int32_t hasContacts

    uint32_t ext_007C7000(uint32_t self);
    float __cdecl ext_007C6F30(void* self);
    float ext_007CB970(void* self);
    float ext_007CAFC0(void* self);
    uint32_t ext_007C6F70(uint32_t self);
    void __cdecl ext_007CB380(void* shape, float* outCenter, float* outRadius);
    void __thiscall ext_007E47E0(const void* self, const float* src, float* dst);
    void ext_006A6EC0();
    void __thiscall ext_007E48D0(float* self, const float* a, const float* b);
    bool __cdecl ext_007E52C0(float* outT, float* outPoint, float* outDepth, void** outPoolEnd,
                              uint16_t* outFlags, float s, float tMin, float tMax,
                              float* frameIn, float radius);
    float ext_007E46B0(void* vec);
    void ext_006A745E();
    extern uint32_t mem_00AA7E40;
    extern uint32_t mem_00993838;
    extern double mem_00993830; // -1

namespace {

struct ContactPoint {
    float pos[3];
    float normal[3];
    float depth;
    uint16_t flags;
    uint16_t pad1e;
    uint32_t field20;
    uint32_t material;
};

struct TriEntry {
    const float* v0;
    const float* v1;
    const float* v2;
    const float* normal;
    uint32_t field10;
    uint32_t material;
    uint32_t flags;
};

struct FrameInput {
    float edges[9];
    const float* v0;
    const float* v1;
    const float* v2;
    const float* normal;
};

static void transformPoint4x4(const float* m, const float* p, float* out) {
    out[0] = m[0] * p[0] + m[4] * p[1] + m[8] * p[2] + m[12];
    out[1] = m[1] * p[0] + m[5] * p[1] + m[9] * p[2] + m[13];
    out[2] = m[2] * p[0] + m[6] * p[1] + m[10] * p[2] + m[14];
}

static void transformVec4x4(const float* m, const float* v, float* out) {
    out[0] = m[0] * v[0] + m[4] * v[1] + m[8] * v[2];
    out[1] = m[1] * v[0] + m[5] * v[1] + m[9] * v[2];
    out[2] = m[2] * v[0] + m[6] * v[1] + m[10] * v[2];
}

} // namespace

int __cdecl fn_007E5D10(void* pairPtr, void* resultPtr) {
    (void)mem_00AA7E40;
    (void)mem_00993838;
    (void)mem_00993830;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;

    auto* pair = reinterpret_cast<uint32_t*>(pairPtr);
    void* bodyA = reinterpret_cast<void*>(pair[0]);
    void* bodyB = reinterpret_cast<void*>(pair[1]);

    uint32_t shapeA = ext_007C7000(pair[0]);
    uint32_t shapeB = ext_007C7000(pair[1]);
    uint32_t objA = *reinterpret_cast<uint32_t*>(bodyA);

    float marginB = ext_007C6F30(bodyB);
    float marginA = ext_007C6F30(bodyA);
    float marginSum = marginA + marginB;

    *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x0c) = 0;
    *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x1c) = 0;

    float capsuleRadius = ext_007CB970(reinterpret_cast<void*>(shapeA));
    float capsuleHalfLen = ext_007CAFC0(reinterpret_cast<void*>(shapeA));

    const float* tfA = reinterpret_cast<const float*>(ext_007C6F70(pair[0]));
    const float* tfB = reinterpret_cast<const float*>(ext_007C6F70(pair[1]));

    float boundCenter[3];
    float boundRadius = 0.0f;
    ext_007CB380(reinterpret_cast<void*>(shapeA), boundCenter, &boundRadius);
    float queryRadius = (marginSum + boundRadius) + marginSum;

    float localPosA[3];
    ext_007E47E0(tfB, tfA + 12, localPosA);

    int32_t triCount = *reinterpret_cast<int32_t*>(shapeB + 0x28);
    std::vector<TriEntry> triBuf(static_cast<size_t>(triCount > 0 ? triCount : 0));
    *reinterpret_cast<void**>(shapeB + 0x38) = triBuf.data();

    using QueryFn = int (__cdecl*)(void*, void*, float*, float);
    auto queryFn = *reinterpret_cast<QueryFn*>(shapeB + 0x30);
    int hitCount = queryFn(pairPtr, triBuf.data(), localPosA, queryRadius);

    float* accumNormal = reinterpret_cast<float*>(reinterpret_cast<char*>(resultPtr) + 0x10);
    accumNormal[0] = 0.0f;
    accumNormal[1] = 0.0f;
    accumNormal[2] = 0.0f;

    if (hitCount == 0) {
        return 0;
    }

    float relMat[16];
    ext_007E48D0(relMat, tfB, tfA);

    for (int i = 0; i < hitCount; ++i) {
        int32_t contactCount = *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x0c);
        if (contactCount >= 400) {
            break;
        }

        const TriEntry& tri = triBuf[static_cast<size_t>(i)];
        float v0[3], v1[3], v2[3], triNormal[3];
        transformPoint4x4(relMat, tri.v0, v0);
        transformPoint4x4(relMat, tri.v1, v1);
        transformPoint4x4(relMat, tri.v2, v2);
        transformVec4x4(relMat, tri.normal, triNormal);

        FrameInput frame{};
        for (int k = 0; k < 3; ++k) {
            frame.edges[k] = v1[k] - v0[k];
            frame.edges[3 + k] = v2[k] - v1[k];
            frame.edges[6 + k] = v0[k] - v2[k];
        }
        frame.v0 = v0;
        frame.v1 = v1;
        frame.v2 = v2;
        frame.normal = triNormal;

        float pool[32][3];
        void* poolEnd = pool;
        float outT = 0.0f;
        float outPoint[3]{};
        float outDepth = 0.0f;
        uint16_t outFlags = 0;
        float objRadius = *reinterpret_cast<const float*>(objA + 0xa0);

        if (!ext_007E52C0(&outT, outPoint, &outDepth, &poolEnd, &outFlags,
                          marginSum, capsuleRadius, capsuleHalfLen,
                          frame.edges, objRadius)) {
            continue;
        }

        float wn[3];
        transformVec4x4(tfA, outPoint, wn);

        if ((tri.flags & 2) == 0) {
            float dot = outPoint[0] * triNormal[0] + outPoint[1] * triNormal[1] + outPoint[2] * triNormal[2];
            if (dot <= 0.0f) {
                wn[0] = -wn[0];
                wn[1] = -wn[1];
                wn[2] = -wn[2];
            }
        }

        auto* contacts = *reinterpret_cast<ContactPoint**>(reinterpret_cast<char*>(resultPtr) + 0x04);
        auto* poolCur = reinterpret_cast<float(*)[3]>(pool);
        auto* poolStop = reinterpret_cast<float(*)[3]>(poolEnd);

        while (poolCur != poolStop) {
            int32_t idx = *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x0c);
            if (idx >= 400) {
                break;
            }
            *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x0c) = idx + 1;

            ContactPoint& cp = contacts[idx];
            transformPoint4x4(tfA, *poolCur, cp.pos);
            cp.normal[0] = wn[0];
            cp.normal[1] = wn[1];
            cp.normal[2] = wn[2];
            cp.depth = outT;
            cp.flags = outFlags;
            cp.material = tri.material;

            ++poolCur;
        }

        accumNormal[0] += wn[0];
        accumNormal[1] += wn[1];
        accumNormal[2] += wn[2];
    }

    ext_007E46B0(accumNormal);
    int32_t finalCount = *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x0c);
    int32_t hasContacts = (finalCount > 0) ? 1 : 0;
    *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(resultPtr) + 0x1c) = hasContacts;
    return hasContacts;
}
} // namespace lift_007E5D10

// [0x007ED7B0]
namespace lift_007ED7B0 {
// @name intersectBoxCylinder
// @summary Computes intersection points between an oriented box and a finite Z-aligned cylinder by clipping box edges against the cylinder and cylinder edges against the box, then transforming results to world space.

    extern uint32_t mem_0099EC8C;
    extern float mem_0093F7B8; // -1f

    void ext_007E8F00(float* self, const float* src);
    void ext_007ED4E0(const float* dir, const float* origin, float** outPtr, const float* box, float eps);
    void ext_007ED5A0(const float* dir, const float* box, const float* origin, float** outCursor, float epsScale);
    void ext_007E9320(const float* origin, const float* dir, uint8_t** poolCursor, float radius, float halfHeight, float tEnd, float tStart, float scale);
    void ext_007E9460(void* esi, void* edi, float** outCursor, float radius, float halfHeight, float tMin, float tMax, float scale);

static inline float safeRecip(float v, float eps) {
    return (std::fabs(v) > eps) ? (1.0f / v) : 0.0f;
}

void sub_007ED7B0(
    float** outCursor,
    const float* boxMat,
    const float* cylBox,
    float scale0,
    float scale1,
    const float* axis0,
    const float* axis1,
    const float* axis2,
    float radius,
    float halfHeight,
    float scale
) {
    float invBoxMat[16];
    ext_007E8F00(invBoxMat, boxMat);

    float pool[96];
    float* poolCursor = pool;

    float v0[3] = { axis0[0] * scale0, axis0[1] * scale0, axis0[2] * scale0 };
    float v1[3] = { axis1[0] * scale0, axis1[1] * scale0, axis1[2] * scale0 };
    float v2[3] = { axis2[0] * scale1, axis2[1] * scale1, axis2[2] * scale1 };

    float eps = *reinterpret_cast<const float*>(&mem_0099EC8C);
    float inv_v1[3] = { safeRecip(v1[0], eps), safeRecip(v1[1], eps), safeRecip(v1[2], eps) };
    float inv_v2[3] = { safeRecip(v2[0], eps), safeRecip(v2[1], eps), safeRecip(v2[2], eps) };

    const float* boxPos = boxMat + 12;
    float orig[3];

    orig[0] = boxPos[0] + v0[0]; orig[1] = boxPos[1] + v0[1]; orig[2] = boxPos[2] + v0[2];
    ext_007ED4E0(v1, orig, &poolCursor, cylBox, halfHeight);

    orig[0] = boxPos[0] + v1[0]; orig[1] = boxPos[1] + v1[1]; orig[2] = boxPos[2] + v1[2];
    ext_007ED4E0(v0, orig, &poolCursor, cylBox, halfHeight);

    orig[0] = boxPos[0] - v0[0]; orig[1] = boxPos[1] - v0[1]; orig[2] = boxPos[2] - v0[2];
    ext_007ED4E0(v1, orig, &poolCursor, cylBox, halfHeight);

    orig[0] = boxPos[0] - v1[0]; orig[1] = boxPos[1] - v1[1]; orig[2] = boxPos[2] - v1[2];
    ext_007ED4E0(v0, orig, &poolCursor, cylBox, halfHeight);

    orig[0] = boxPos[0] + v2[0]; orig[1] = boxPos[1] + v2[1]; orig[2] = boxPos[2] + v2[2];
    ext_007ED5A0(inv_v1, cylBox, orig, &poolCursor, halfHeight);

    orig[0] = boxPos[0] - v2[0]; orig[1] = boxPos[1] - v2[1]; orig[2] = boxPos[2] - v2[2];
    ext_007ED5A0(inv_v1, cylBox, orig, &poolCursor, halfHeight);

    float e0[3] = { invBoxMat[0] * cylBox[0], invBoxMat[1] * cylBox[0], invBoxMat[2] * cylBox[0] };
    float e1[3] = { invBoxMat[4] * cylBox[1], invBoxMat[5] * cylBox[1], invBoxMat[6] * cylBox[1] };
    float e2[3] = { invBoxMat[8] * cylBox[2], invBoxMat[9] * cylBox[2], invBoxMat[10] * cylBox[2] };
    const float* invPos = invBoxMat + 12;

    float tStart = mem_0093F7B8;
    float tEnd = 1.0f;
    uint8_t** poolByteCursor = reinterpret_cast<uint8_t**>(&poolCursor);

    float p[3];
    float d[3];

    p[0] = invPos[0] + e1[0]; p[1] = invPos[1] + e1[1]; p[2] = invPos[2] + e1[2];
    d[0] = p[0] + e0[0]; d[1] = p[1] + e0[1]; d[2] = p[2] + e0[2];
    ext_007E9320(d, e2, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    d[0] = p[0] - e0[0]; d[1] = p[1] - e0[1]; d[2] = p[2] - e0[2];
    ext_007E9320(d, e2, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    p[0] = invPos[0] - e1[0]; p[1] = invPos[1] - e1[1]; p[2] = invPos[2] - e1[2];
    d[0] = p[0] - e0[0]; d[1] = p[1] - e0[1]; d[2] = p[2] - e0[2];
    ext_007E9320(d, e2, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    d[0] = p[0] + e0[0]; d[1] = p[1] + e0[1]; d[2] = p[2] + e0[2];
    ext_007E9320(d, e2, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    p[0] = invPos[0] + e0[0]; p[1] = invPos[1] + e0[1]; p[2] = invPos[2] + e0[2];
    d[0] = p[0] + e2[0]; d[1] = p[1] + e2[1]; d[2] = p[2] + e2[2];
    ext_007E9320(d, e1, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    d[0] = p[0] - e2[0]; d[1] = p[1] - e2[1]; d[2] = p[2] - e2[2];
    ext_007E9320(d, e1, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    p[0] = invPos[0] - e0[0]; p[1] = invPos[1] - e0[1]; p[2] = invPos[2] - e0[2];
    d[0] = p[0] - e2[0]; d[1] = p[1] - e2[1]; d[2] = p[2] - e2[2];
    ext_007E9320(d, e1, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    d[0] = p[0] + e2[0]; d[1] = p[1] + e2[1]; d[2] = p[2] + e2[2];
    ext_007E9320(d, e1, poolByteCursor, radius, halfHeight, tStart, tEnd, scale);

    p[0] = invPos[0] + e2[0]; p[1] = invPos[1] + e2[1]; p[2] = invPos[2] + e2[2];
    d[0] = p[0] + e1[0]; d[1] = p[1] + e1[1]; d[2] = p[2] + e1[2];
    ext_007E9460(e0, d, &poolCursor, radius, halfHeight, tStart, tEnd, scale);

    d[0] = p[0] - e1[0]; d[1] = p[1] - e1[1]; d[2] = p[2] - e1[2];
    ext_007E9460(e0, d, &poolCursor, radius, halfHeight, tStart, tEnd, scale);

    p[0] = invPos[0] - e2[0]; p[1] = invPos[1] - e2[1]; p[2] = invPos[2] - e2[2];
    d[0] = p[0] - e1[0]; d[1] = p[1] - e1[1]; d[2] = p[2] - e1[2];
    ext_007E9460(e0, d, &poolCursor, radius, halfHeight, tStart, tEnd, scale);

    d[0] = p[0] + e1[0]; d[1] = p[1] + e1[1]; d[2] = p[2] + e1[2];
    ext_007E9460(e0, d, &poolCursor, radius, halfHeight, tStart, tEnd, scale);

    for (const float* it = pool; it != poolCursor; it += 3) {
        float* out = *outCursor;
        *outCursor = out + 3;
        out[0] = it[0] * boxMat[0] + it[1] * boxMat[4] + it[2] * boxMat[8] + boxMat[12];
        out[1] = it[0] * boxMat[1] + it[1] * boxMat[5] + it[2] * boxMat[9] + boxMat[13];
        out[2] = it[0] * boxMat[2] + it[1] * boxMat[6] + it[2] * boxMat[10] + boxMat[14];
    }
}
} // namespace lift_007ED7B0

// [0x007E1D70]
namespace lift_007E1D70 {
// @name CapsuleVsBoxCollision
// @summary Computes closest points and contact between a capsule and an oriented box, appending a contact segment if within total radius.
// @field CapsuleGeom +0x10 float radius
// @field CapsuleGeom +0x14 float halfLength
// @field CapsuleXform +0x20 float[3] axis
// @field CapsuleXform +0x30 float[3] origin
// @field BoxGeom +0x10 float[3] halfExtents
// @field ContactBuffer +0x0c uint32_t field_0x0c
// @field ContactBuffer +0x10 float[3] field_0x10
// @field ContactBuffer +0x1c uint32_t field_0x1c


extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float __cdecl ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern void ext_007DB640(const float* src, const float* m, float* out); // Mat4::TransformPointRelative
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
extern void __cdecl ext_007DFF50(
    const float* pos, const float* dir, float radius, uint32_t flagsLow,
    uint8_t flagsHigh, const float* extrudeDir, float extrudeLen,
    const float* matrix, void* buffer);

static const float mem_0099EC5C = 0.00025f;
static const uint32_t mem_0093C1A8_u32 = 0xFF7FFFFFu;
static const uint32_t mem_0099D148_u32 = 0x7F7FFFFFu;
static const double mem_0099EC60 = 0.0002500000118743628;
static const uint32_t mem_0099EC70_u32 = 0x338637BEu;
static const double mem_0099EC80 = -1e-6;
static const float mem_0093F7B8 = -1.0f;
static const double mem_00993830 = -1.0;

uint32_t __cdecl fn_007E1D70(uint32_t* pair, void* buffer) {
    uint32_t xform0 = ext_007C6F70(pair[0]);
    uint32_t xform1 = ext_007C6F70(pair[1]);

    float r1 = ext_007C6F30(reinterpret_cast<void*>(pair[1]));
    float r0 = ext_007C6F30(reinterpret_cast<void*>(pair[0]));
    float totalRadius = r0 + r1;

    uint32_t geom0 = ext_007C7000(pair[0]);
    uint32_t geom1 = ext_007C7000(pair[1]);

    *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(buffer) + 0x0c) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(buffer) + 0x1c) = 0;

    const float* axis0 = reinterpret_cast<const float*>(xform0 + 0x20);
    const float* m1 = reinterpret_cast<const float*>(xform1);

    float dir[3];
    dir[0] = m1[0] * axis0[0] + m1[1] * axis0[1] + m1[2] * axis0[2];
    dir[1] = m1[4] * axis0[0] + m1[5] * axis0[1] + m1[6] * axis0[2];
    dir[2] = m1[8] * axis0[0] + m1[9] * axis0[1] + m1[10] * axis0[2];

    float localPos[3];
    ext_007DB640(reinterpret_cast<const float*>(xform0 + 0x30), m1, localPos);

    float halfLen = *reinterpret_cast<const float*>(geom0 + 0x14);
    float negHalfLen = -halfLen;
    float capRadius = *reinterpret_cast<const float*>(geom0 + 0x10);
    const float* halfExt = reinterpret_cast<const float*>(geom1 + 0x10);

    float p0[3];
    for (int i = 0; i < 3; ++i) {
        p0[i] = localPos[i] + negHalfLen * dir[i];
    }

    float fltMin = -3.402823466e+38f;
    float fltMax = 3.402823466e+38f;

    float tSlab[6];
    float clamped[3];
    int signMask = 0;
    int insideCount = 0;
    int insideAxis = 0;

    for (int i = 0; i < 3; ++i) {
        if (std::fabs(dir[i]) > mem_0099EC5C) {
            float invD = 1.0f / dir[i];
            tSlab[2 * i] = (-halfExt[i] - localPos[i]) * invD;
            tSlab[2 * i + 1] = (halfExt[i] - localPos[i]) * invD;
            if (dir[i] > 0.0f) {
                signMask |= (1 << i);
            }
        } else {
            tSlab[2 * i] = fltMin;
            tSlab[2 * i + 1] = fltMax;
        }

        if (p0[i] < -halfExt[i]) {
            clamped[i] = -halfExt[i];
        } else if (p0[i] > halfExt[i]) {
            clamped[i] = halfExt[i];
        } else {
            insideCount++;
            if (insideCount == 1) {
                insideAxis = i;
            } else if (insideCount == 2) {
                insideAxis = (3 - i) - insideAxis;
            }
            clamped[i] = 0.0f;
        }
    }

    int sortedIdx[6];
    int usedMask = 0;
    int startIdx = 0;
    float prevBestT = fltMin;

    for (int i = 0; i < 6; ++i) {
        float bestT = fltMax;
        int bestIdx = 0;
        int xorMask = usedMask ^ signMask;
        for (int j = 2; j >= 0; --j) {
            int bit = (xorMask >> j) & 1;
            int candIdx = 2 * j + bit;
            if (tSlab[candIdx] < bestT && tSlab[candIdx] >= prevBestT) {
                bestT = tSlab[candIdx];
                bestIdx = candIdx;
            }
        }
        sortedIdx[i] = bestIdx;
        usedMask ^= (1 << (bestIdx >> 1));
        prevBestT = bestT;
        if (bestT <= negHalfLen) {
            startIdx++;
        }
    }

    float pt[3] = {0.0f, 0.0f, 0.0f};
    float bestDist = fltMax;
    int flag = 2;
    int curIdx = startIdx;

    for (; curIdx < 7; ++curIdx) {
        int sIdx = sortedIdx[curIdx];
        float diff[3];
        for (int i = 0; i < 3; ++i) {
            diff[i] = p0[i] - clamped[i];
        }

        if ((insideCount & 2) == 0) {
            float dotVal = diff[0] * dir[0] + diff[1] * dir[1] + diff[2] * dir[2];
            if (insideCount == 0) {
                float t = -dotVal;
                if (t < negHalfLen) t = negHalfLen;
                if (t > halfLen) t = halfLen;
                if (t <= tSlab[sIdx] - static_cast<float>(mem_0099EC60)) {
                    for (int i = 0; i < 3; ++i) {
                        pt[i] = (localPos[i] + t * dir[i]) - clamped[i];
                    }
                    flag = 0;
                    bestDist = t;
                    break;
                }
            } else {
                float denom = 1.0f - dir[insideAxis] * dir[insideAxis];
                if (denom <= mem_0099EC5C) {
                    float t = tSlab[sIdx];
                    if (t > halfLen) t = halfLen;
                    t = tSlab[sIdx] - t;
                    for (int i = 0; i < 3; ++i) {
                        pt[i] = (localPos[i] + bestDist * dir[i]) - clamped[i];
                    }
                    clamped[insideAxis] = pt[insideAxis];
                    pt[insideAxis] = 0.0f;
                    flag = 1;
                    bestDist = t;
                    break;
                }
                float t = (diff[insideAxis] * dir[insideAxis] - dotVal) / denom;
                if (t < negHalfLen) t = negHalfLen;
                if (t > halfLen) t = halfLen;
                if (t <= tSlab[sIdx] - static_cast<float>(mem_0099EC60)) {
                    for (int i = 0; i < 3; ++i) {
                        pt[i] = localPos[i] + t * dir[i];
                    }
                    clamped[insideAxis] = pt[insideAxis];
                    for (int i = 0; i < 3; ++i) {
                        pt[i] -= clamped[i];
                    }
                    pt[insideAxis] = 0.0f;
                    flag = 1;
                    bestDist = t;
                    break;
                }
            }
        } else {
            if ((insideCount & 1) == 0) {
                float prod = clamped[insideAxis] * dir[insideAxis];
                if (std::fabs(prod) > mem_0099EC5C) {
                    if (prod < 0.0f) {
                        if (tSlab[sIdx] <= halfLen) {
                            bestDist = halfLen;
                            for (int i = 0; i < 3; ++i) {
                                pt[i] = localPos[i] + bestDist * dir[i];
                            }
                            float oldC = clamped[insideAxis];
                            for (int i = 0; i < 3; ++i) {
                                clamped[i] = pt[i];
                            }
                            clamped[insideAxis] = oldC;
                            for (int i = 0; i < 3; ++i) {
                                pt[i] -= clamped[i];
                            }
                            flag = 2;
                            break;
                        }
                    } else {
                        pt[0] = pt[1] = pt[2] = 0.0f;
                        pt[insideAxis] = localPos[insideAxis] - clamped[insideAxis];
                        for (int i = 0; i < 3; ++i) {
                            clamped[i] = (localPos[i] + bestDist * dir[i]) - pt[i];
                        }
                        float t = tSlab[sIdx];
                        if (t > halfLen) t = halfLen;
                        bestDist = tSlab[sIdx] - t;
                        flag = 2;
                        break;
                    }
                }
            } else {
                float t = tSlab[sIdx];
                if (t > halfLen) t = halfLen;
                bestDist = tSlab[sIdx] - t;
                for (int i = 0; i < 3; ++i) {
                    clamped[i] = localPos[i] + bestDist * dir[i];
                }
                break;
            }
        }

        bestDist = tSlab[sIdx];
        int axis = sIdx >> 1;
        int side = sIdx & 1;
        int expectedSide = (signMask >> axis) & 1;
        if (side == expectedSide) {
            clamped[axis] = 0.0f;
            insideCount++;
            if (insideCount == 1) {
                insideAxis = axis;
            } else if (insideCount == 2) {
                insideAxis = (3 - axis) - insideAxis;
            }
        } else {
            clamped[axis] = halfExt[axis] * (side ? 1.0f : -1.0f);
            insideCount--;
            if (insideCount == 1) {
                insideAxis = (3 - axis) - insideAxis;
            } else if (insideCount == 2) {
                insideAxis = axis;
            }
        }
    }

    if (curIdx >= 7) {
        return 0;
    }

    float lenSq = pt[0] * pt[0] + pt[1] * pt[1] + pt[2] * pt[2];
    float dist = 0.0f;
    if (lenSq > 1e-12f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        pt[0] *= invLen;
        pt[1] *= invLen;
        pt[2] *= invLen;
        dist = invLen * lenSq - capRadius;
    } else {
        float bestPen = fltMin;
        int bestAxis = 0;
        float bestSign = 1.0f;
        for (int i = 0; i < 3; ++i) {
            float pen = (std::fabs(localPos[i]) + halfLen * std::fabs(dir[i])) - halfExt[i];
            if (pen > -1e-6f) {
                if (pen > bestPen) {
                    bestPen = pen;
                    bestAxis = i;
                    bestSign = (localPos[i] >= 0.0f) ? 1.0f : -1.0f;
                }
            }
        }
        for (int i = 0; i < 3; ++i) {
            float axisVec[3] = {0.0f, 0.0f, 0.0f};
            int i1 = (i + 1) % 3;
            int i2 = (i + 2) % 3;
            axisVec[i1] = dir[i2];
            axisVec[i2] = -dir[i1];
            float aLenSq = axisVec[0] * axisVec[0] + axisVec[1] * axisVec[1] + axisVec[2] * axisVec[2];
            if (aLenSq > 1e-12f) {
                float invALen = 1.0f / std::sqrt(aLenSq);
                axisVec[0] *= invALen;
                axisVec[1] *= invALen;
                axisVec[2] *= invALen;
                float proj = localPos[0] * axisVec[0] + localPos[1] * axisVec[1] + localPos[2] * axisVec[2];
                float rBox = halfExt[0] * std::fabs(axisVec[0]) + halfExt[1] * std::fabs(axisVec[1]) + halfExt[2] * std::fabs(axisVec[2]);
                float pen = std::fabs(proj) - rBox;
                if (pen > bestPen) {
                    bestPen = pen;
                    bestAxis = i + 3;
                    pt[0] = (proj < 0.0f) ? -axisVec[0] : axisVec[0];
                    pt[1] = (proj < 0.0f) ? -axisVec[1] : axisVec[1];
                    pt[2] = (proj < 0.0f) ? -axisVec[2] : axisVec[2];
                }
            }
        }
        if (bestAxis < 3) {
            pt[bestAxis] = bestSign;
        }
        dist = bestPen - capRadius;
    }

    if (totalRadius > dist) {
        float* bufFloats = reinterpret_cast<float*>(buffer);
        bufFloats[4] = 0.0f;
        bufFloats[5] = 0.0f;
        bufFloats[6] = 0.0f;
        ext_007DFF50(
            clamped, pt, totalRadius - dist, 3,
            static_cast<uint8_t>(flag), axis0, 0.0f, m1, buffer);
    }

    return *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(buffer) + 0x1c);
}
} // namespace lift_007E1D70

// [0x007E7000] sub_007E7000 (2586 bytes)
namespace lift_007E7000 {
// Known callee 0x007E6300: sub_007E6300 (Compute min/max bounds across 3 axis pairs using bitmask and quadratic threshold checks)
extern void ext_007E6300(void* arg0, float* arg1, float* arg2, int32_t arg3, float* arg4, float* arg5); // computeAxisPairBounds
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
// The original calls the CRT sqrt on the x87 stack top; this lift uses std::sqrt on the emulated stack.
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
// Known callee 0x007E6B80: clipBoxAgainstBox (Clips a box's edges and faces against another box's extents and half-spaces.)
extern void ext_007E6B80(const void* arg0, float** out_pts, float unused_arg2, const float* arg3, float eps); // clipBoxAgainstBox
extern int mem_0093F7B8;
extern int mem_0099ECB0;
extern int mem_009453D8;
extern int mem_00993828;
extern int mem_0099EC8C;
extern int mem_0099ECA8;
extern int mem_009802F0;
extern int mem_0099D158;

namespace {

// x87 register stack emulation: st[0] is ST(0). Values are held as double (PC=53-bit).
struct X87 {
    double st[8] = {};
    void push(double v) {
        for (int i = 7; i > 0; --i) st[i] = st[i - 1];
        st[0] = v;
    }
    double pop() {
        double v = st[0];
        for (int i = 0; i < 7; ++i) st[i] = st[i + 1];
        return v;
    }
};

// fcom/fcomp status word bits (C3=0x40, C0=0x01) as produced by fnstsw ah.
inline uint8_t fcmp(double a, double b) {
    if (std::isnan(a) || std::isnan(b)) return 0x45;
    if (a < b) return 0x01;
    if (a == b) return 0x40;
    return 0x00;
}

// PF after `test ah, imm`: set when the low byte of (ah & imm) has even parity.
inline bool pf_even(unsigned v) { return (std::popcount(v & 0xffu) & 1u) == 0; }

} // namespace

// @name clipBoxEdgesAgainstBox
// @summary Clips a box's edges and faces against another box's extents and half-spaces; returns non-zero when the clipper's axis0 pointer changes.
// @field Box +0x00 const float* axis0
// @field Box +0x04 const float* axis1
// @field Box +0x08 const float* axis2
// @field Box +0x0C const float* extents
// @field Box +0x18 uint32_t mask
// @field BoxClipper +0x00 const float* axis0
//
// Stack args: p0 float* outT, p1 float* outPt[3], p2 float* outS, p3 clipper, p4 uint16_t* outFlags,
// p5 float tIn, p6 float* v[3], p7 box*, eps float. Register input: edi = const float M[9] (row-major).
// Returns non-zero when clipper->axis0 changed during the clip.
int fn_007E7000(float* p0, float* p1, float* p2, void* p3, uint16_t* p4, float p5,
                float* p6, void* p7, float eps, const float* edi_in) {
    // Byte frame mirroring the asm [esp+X] area. Address of [esp+X] is b + sp + X.
    alignas(8) unsigned char fr[0x200] = {};
    unsigned char* const b = fr + 0x80;
    int sp = -8; // after push ebx / push esi

#define FF(o) (*reinterpret_cast<float*>(b + sp + (o)))
#define FD(o) (*reinterpret_cast<double*>(b + sp + (o)))
#define FU(o) (*reinterpret_cast<uint32_t*>(b + sp + (o)))
#define FP(o) (*reinterpret_cast<uintptr_t*>(b + sp + (o)))
#define FB(o) (*reinterpret_cast<uint8_t*>(b + sp + (o)))
#define FA(o) (reinterpret_cast<uintptr_t>(b + sp + (o)))
#define MF(a, o) (*reinterpret_cast<float*>((a) + (o)))
#define MP(a, o) (*reinterpret_cast<uintptr_t*>((a) + (o)))
#define CF(sym) (*reinterpret_cast<const float*>(&(sym)))
#define CD(sym) (*reinterpret_cast<const double*>(&(sym)))

    X87 fp{};
    uintptr_t eax = 0, ebx = 0, ecx = 0, edx = 0, esi = 0;
    const uintptr_t edi = reinterpret_cast<uintptr_t>(edi_in);
    uint8_t ah = 0, al = 0, cl = 0;
    uint32_t t = 0;
    uintptr_t arg2 = 0, arg4 = 0, arg5 = 0;

    // ---- 7000..7025 ----
    fp.push(0.0);
    fp.push(static_cast<double>(p5));
    ah = fcmp(fp.st[0], fp.st[1]);
    if (pf_even(ah & 5)) {
        fp.st[1] = fp.st[0];
        fp.pop();
    } else {
        fp.pop();
    }
    FF(0x30) = static_cast<float>(fp.pop());

    // ---- 7029..70B6: dot products on box vectors ----
    edx = reinterpret_cast<uintptr_t>(p7);
    fp.push(FF(0x30));
    ecx = MP(edx, 0x0c);
    FD(0x88) = fp.st[0];
    ebx = reinterpret_cast<uintptr_t>(p6);
    fp.st[0] = fp.st[0] * fp.st[0];
    eax = MP(edx, 0);
    FF(0x80) = static_cast<float>(fp.pop());
    fp.push(1.0);
    FF(0x78) = static_cast<float>(fp.st[0]);
    fp.push(MF(ecx, 0)); fp.st[0] = std::fabs(fp.st[0]); FF(0x14) = static_cast<float>(fp.pop());
    fp.push(FF(0x14));   FF(0x48) = static_cast<float>(fp.pop());
    fp.push(MF(ecx, 4)); fp.st[0] = std::fabs(fp.st[0]); FF(0x14) = static_cast<float>(fp.pop());
    fp.push(FF(0x14));   FF(0x4c) = static_cast<float>(fp.pop());
    fp.push(MF(ecx, 8)); fp.st[0] = std::fabs(fp.st[0]); FF(0x14) = static_cast<float>(fp.pop());
    fp.push(FF(0x14));   FF(0x50) = static_cast<float>(fp.pop());
    fp.push(FF(0x4c));
    fp.push(FF(0x48));
    fp.push(FF(0x50));
    fp.push(MF(ebx, 4)); fp.st[0] *= fp.st[3];
    fp.push(MF(ebx, 0)); fp.st[0] *= fp.st[3]; fp.st[1] += fp.st[0]; fp.pop();
    fp.push(MF(ebx, 8)); fp.st[0] *= fp.st[2]; fp.st[1] += fp.st[0]; fp.pop();
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(MF(eax, 4)); fp.st[0] *= MF(ecx, 4);
    fp.push(MF(ecx, 0)); fp.st[0] *= MF(eax, 0); fp.st[1] += fp.st[0]; fp.pop();
    fp.push(MF(eax, 8)); fp.st[0] *= MF(ecx, 8); fp.st[1] += fp.st[0]; fp.pop();
    FF(0x2c) = static_cast<float>(fp.pop());

    // ---- 70BA..70E0 ----
    fp.push(FF(0x2c));
    fp.push(fp.st[0]);
    fp.st[0] = std::fabs(fp.st[0]);
    FF(0x14) = static_cast<float>(fp.pop());
    fp.push(FF(0x14));
    FF(0x14) = static_cast<float>(fp.pop());
    fp.push(FF(0x10));
    fp.push(FF(0x14));
    fp.push(fp.st[0]);
    fp.st[0] = fp.st[0] - fp.st[2];
    FF(0x28) = static_cast<float>(fp.pop());
    fp.st[0] = -fp.st[0];
    FF(0x30) = static_cast<float>(fp.pop());

    // ---- 70E4..70FB: sign select into f20 ----
    fp.push(0.0);
    ah = fcmp(fp.st[0], fp.st[2]);
    fp.st[2] = fp.st[0];
    fp.pop();
    if (pf_even(ah & 5)) {
        std::swap(fp.st[0], fp.st[5]);
        FF(0x20) = static_cast<float>(fp.st[0]);
        std::swap(fp.st[0], fp.st[5]);
    } else {
        FF(0x20) = CF(mem_0093F7B8);
    }

    // ---- 7105..7137 ----
    fp.push(static_cast<double>(p5));
    FB(0x0f) = 3;
    FD(0x90) = fp.st[0];
    fp.push(FF(0x28));
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    if (!(ah & 0x41)) {
        return 0; // 711F..712F: only pops remain, no stores
    }

    // L_7137
    if (*reinterpret_cast<uint8_t*>(edx + 0x18) & 2) goto L_7164;

    std::swap(fp.st[0], fp.st[2]);
    ah = fcmp(fp.st[0], FF(0x20));
    fp.pop();
    if (ah & 0x41) goto L_716A;
    std::swap(fp.st[0], fp.st[5]);
    FF(0x20) = static_cast<float>(fp.pop());
    fp.push(FF(0x28));
    fp.st[0] = -fp.st[0];
    std::swap(fp.st[0], fp.st[5]);
    fp.st[0] = fp.st[0] + fp.st[0];
    fp.st[5] = fp.st[5] - fp.st[0];
    fp.pop();
    std::swap(fp.st[0], fp.st[4]);
    FF(0x28) = static_cast<float>(fp.pop());
    goto L_716E;

L_7164:
    fp.st[1] = fp.st[0]; fp.pop();
    fp.st[1] = fp.st[0]; fp.pop();
    goto L_716C;

L_716A:
    fp.pop();

L_716C:
    fp.st[4] = fp.st[0];
    fp.pop();

L_716E:
    // ---- 716E..71CB ----
    fp.push(FF(0x28));
    FU(0x1c) = 1;
    fp.st[0] *= CD(mem_0099ECB0);
    FF(0x14) = static_cast<float>(fp.pop());
    fp.push(FF(0x20));
    fp.push(MF(ecx, 0));
    fp.st[0] *= fp.st[1];
    FF(0x48) = static_cast<float>(fp.pop());
    fp.push(MF(ecx, 4));
    fp.st[0] *= fp.st[1];
    FF(0x4c) = static_cast<float>(fp.pop());
    fp.st[0] *= MF(ecx, 8);
    FF(0x50) = static_cast<float>(fp.pop());
    fp.push(FF(0x48)); MF(esi, 0) = static_cast<float>(fp.st[0]);
    fp.push(FF(0x4c)); MF(esi, 4) = static_cast<float>(fp.st[0]);
    fp.push(FF(0x50)); MF(esi, 8) = static_cast<float>(fp.st[0]);
    eax = MP(edx, 0);
    fp.push(MF(eax, 4));
    fp.st[2] *= fp.st[0];
    fp.pop();
    fp.push(MF(eax, 0));
    fp.st[3] *= fp.st[0];
    fp.pop();
    std::swap(fp.st[0], fp.st[1]);
    fp.st[2] += fp.st[0];
    fp.pop();
    fp.st[0] *= MF(eax, 8);
    eax = reinterpret_cast<uintptr_t>(p2);
    fp.st[1] += fp.st[0];
    fp.pop();
    MF(eax, 0) = static_cast<float>(fp.pop());

    // ---- 71CD..71E4 ----
    fp.push(CD(mem_009453D8));
    ah = fcmp(fp.st[0], fp.st[2]);
    fp.st[2] = fp.st[0];
    fp.pop();
    if (!(ah & 0x41)) goto L_71E6;
    FU(0x1c) = 0;

L_71E6:
    std::swap(fp.st[0], fp.st[2]);
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    ecx = pf_even(ah & 5) ? 0 : 1;
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    fp.pop();
    eax = (ah & 0x41) ? 0 : 1;
    eax = eax + ecx;
    eax = eax + FU(0x1c);
    ecx = reinterpret_cast<uintptr_t>(p4);
    eax = eax | 0x200u;
    *reinterpret_cast<uint16_t*>(ecx) = static_cast<uint16_t>(eax);

    // ---- 721D..724D: squared row norms of edi (3x3 matrix M, row-major) ----
    // f48 = (m1^2 + m0^2) + m2^2 ; f4c and f50 analogous on rows 1 and 2.
    {
        const double m0 = MF(edi, 0), m1 = MF(edi, 4), m2 = MF(edi, 8);
        FF(0x48) = static_cast<float>(((m1 * m1) + (m0 * m0)) + (m2 * m2));
    }
    eax = MP(edx, 0x0c);
    FP(0x84) = eax; // slot kept for later pointer use
    eax = eax - ebx;
    FU(0x18) = 0;
    FP(0x34) = eax;

    // ---- 7250..7287: row 1 and row 2 squared norms ----
    FF(0x4c) = static_cast<float>(((MF(edi, 0x10) * MF(edi, 0x10)) + (MF(edi, 0x0c) * MF(edi, 0x0c))) +
                                  (MF(edi, 0x14) * MF(edi, 0x14)));
    FF(0x50) = static_cast<float>(((MF(edi, 0x1c) * MF(edi, 0x1c)) + (MF(edi, 0x18) * MF(edi, 0x18))) +
                                  (MF(edi, 0x20) * MF(edi, 0x20)));

    // ---- 728B..7298: FF(0x08) = 1 - p5 ; FD(0x68) = (double)FF(0x08) ----
    fp.push(1.0);
    fp.st[1] = fp.st[0] - fp.st[1];
    fp.pop();
    FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));
    FD(0x68) = fp.pop();
    goto L_72A4;

L_72A0:
    eax = FP(0x34);

L_72A4:
    fp.push(MF(eax + ebx, 0));
    fp.st[0] = std::fabs(fp.st[0]);
    FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));
    ah = fcmp(fp.st[0], FD(0x68));
    fp.pop();
    if (!(ah & 0x41)) goto L_73D6;

    // ---- 72C0..72DF: call sub_007E6300 ----
    arg5 = FA(0x70);
    eax = arg5;
    sp -= 4;                       // push eax
    eax = FU(0x1c);                // mov eax,[esp+0x1c]
    arg4 = FA(0x58);               // lea ecx,[esp+0x58]
    sp -= 4;                       // push ecx
    sp -= 4;                       // push eax
    arg2 = FA(0x54);               // lea ecx,[esp+0x54]
    sp -= 12;                      // push ecx; push edi; push edx
    ext_007E6300(reinterpret_cast<void*>(edx), reinterpret_cast<float*>(edi),
                 reinterpret_cast<float*>(arg2), static_cast<int32_t>(eax),
                 reinterpret_cast<float*>(arg4), reinterpret_cast<float*>(arg5));
    sp += 24;                      // add esp,0x18

    // ---- 72DB..72F0 ----
    fp.push(MF(ebx, 0));
    fp.st[0] = -fp.st[0];
    fp.st[0] = fp.st[0] - FF(0x70);
    FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x54));
    fp.st[0] = fp.st[0] - MF(ebx, 0);
    FF(0x1c) = static_cast<float>(fp.pop());

    // ---- 72F4..7320 ----
    fp.push(FF(0x08));
    fp.push(fp.st[0]);
    fp.push(FF(0x1c));
    fp.push(fp.st[0]);
    ah = fcmp(fp.st[0], fp.st[2]);
    if (ah & 0x41) {
        fp.st[1] = fp.st[0];
        fp.pop();
        std::swap(fp.st[0], fp.st[2]);
    } else {
        fp.st[3] = fp.st[0];
        fp.pop();
    }
    edx = reinterpret_cast<uintptr_t>(p7);
    FF(0x1c) = static_cast<float>(fp.pop());
    fp.push(FF(0x1c));
    if (*reinterpret_cast<uint8_t*>(edx + 0x18) & 2) goto L_7376;

    // ---- 7322..734F ----
    eax = FP(0x34);
    fp.push(MF(eax + ebx, 0));
    FF(0x08) = static_cast<float>(fp.pop());
    fp.push(0.0);
    fp.push(FF(0x08));
    ah = fcmp(fp.st[0], fp.st[1]);
    if (!(ah & 0x41)) {
        std::swap(fp.st[0], fp.st[3]);
        ah = fcmp(fp.st[0], fp.st[4]);
        if (!(ah & 0x41)) goto L_736E;
        std::swap(fp.st[0], fp.st[3]);
    }

L_7349:
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    fp.pop();
    if (pf_even(ah & 5)) goto L_7376;
    std::swap(fp.st[0], fp.st[1]);
    ah = fcmp(fp.st[0], fp.st[2]);
    if (pf_even(ah & 5)) goto L_7374;
    std::swap(fp.st[0], fp.st[1]);

L_735F:
    fp.push(FF(0x14));
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    if (!(ah & 0x41)) goto L_73D0;
    goto L_7376;

L_736E:
    fp.st[3] = fp.st[0];
    fp.pop();
    fp.pop();
    goto L_735F;

L_7374:
    std::swap(fp.st[0], fp.st[1]);

L_7376:
    // ---- 7376..73CC ----
    fp.push(fp.st[0]);
    fp.push(FF(0x28));
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    if (pf_even(ah & 5)) goto L_73CE;
    std::swap(fp.st[0], fp.st[1]);
    FF(0x28) = static_cast<float>(fp.pop());
    fp.push(MF(ebx, 0));
    fp.st[0] = -fp.st[0];
    fp.st[0] = fp.st[0] - fp.st[1];
    FF(0x30) = static_cast<float>(fp.pop());
    std::swap(fp.st[0], fp.st[1]);
    ah = fcmp(fp.st[0], fp.st[2]);
    fp.pop();
    fp.st[1] = fp.st[0];
    fp.pop();
    if (ah & 0x41) {
        fp.push(CF(mem_0093F7B8));
    } else {
        fp.push(1.0);
    }
    al = static_cast<uint8_t>(FU(0x18));
    FF(0x20) = static_cast<float>(fp.pop());
    al |= 0x0c;
    ah = fcmp(fp.st[0], FD(0x90));
    fp.pop();
    FB(0x0f) = al;
    if (!(ah & 0x41)) return 0; // je 712f
    goto L_73D6;

L_73CE:
    fp.pop();

L_73D0:
    fp.pop();
    fp.pop();
    fp.pop();

L_73D6:
    eax = FU(0x18) + 1;
    ebx = ebx + 4;
    FU(0x18) = static_cast<uint32_t>(eax);
    if (static_cast<int32_t>(eax) < 3) goto L_72A0;

    // ---- 73ED..7518: abs-value copies of edi and the box pointer diff ----
    fp.push(MF(edi, 0));
    ecx = MP(edx, 0x18);
    fp.st[0] = std::fabs(fp.st[0]);
    ebx = reinterpret_cast<uintptr_t>(p7);
    FF(0x08) = static_cast<float>(fp.pop());
    edx = 0;
    fp.push(FF(0x08));
    eax = FA(0x9c);
    FF(0x38) = static_cast<float>(fp.pop());
    FU(0x18) = 0;
    fp.push(MF(edi, 4));
    FU(0x54) = static_cast<uint32_t>(edx);
    fp.st[0] = std::fabs(fp.st[0]);
    FP(0x1c) = edi;
    FF(0x08) = static_cast<float>(fp.pop());
    FP(0x34) = eax;
    fp.push(FF(0x08));
    FF(0x3c) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 8)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));   FF(0x40) = static_cast<float>(fp.pop());
    fp.push(FF(0x38));   FF(0x9c) = static_cast<float>(fp.pop());
    fp.push(FF(0x3c));   FF(0xa0) = static_cast<float>(fp.pop());
    fp.push(FF(0x40));   FF(0xa4) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 0x0c)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));   FF(0x38) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 0x10)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));   FF(0x3c) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 0x14)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));   FF(0x40) = static_cast<float>(fp.pop());
    fp.push(FF(0x38));   FF(0xa8) = static_cast<float>(fp.pop());
    fp.push(FF(0x3c));   FF(0xac) = static_cast<float>(fp.pop());
    fp.push(FF(0x40));   FF(0xb0) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 0x18)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));   FF(0x38) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 0x1c)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));   FF(0x3c) = static_cast<float>(fp.pop());
    fp.push(MF(edi, 0x20)); fp.st[0] = std::fabs(fp.st[0]); FF(0x08) = static_cast<float>(fp.pop());
    fp.push(FF(0x08));
    FU(0x08) = static_cast<uint32_t>(ecx);
    FF(0x40) = static_cast<float>(fp.pop());
    ecx = reinterpret_cast<uintptr_t>(b + sp + 0x48);
    fp.push(FF(0x38));
    ebx = ebx - ecx;
    FF(0xb4) = static_cast<float>(fp.pop());
    FP(0x68) = ebx;
    fp.push(FF(0x3c));
    FF(0xb8) = static_cast<float>(fp.pop());
    fp.push(FF(0x40));
    FF(0xbc) = static_cast<float>(fp.pop());

    // ---- 7519..7868: per-row loop (i = FU(0x18), edx = 3*i) ----
    // Loop state: edx, FU(0x18), FP(0x34) (abs-matrix row ptr), FP(0x1c) (edi row ptr).
L_7519:
    ecx = FU(0x18) + 2;
    eax = 1u << (ecx & 31);
    ecx = FU(0x08);
    if ((ecx & eax) == 0) goto L_784C;
    ecx = FU(0x18);
    eax = 1u << (ecx & 31);
    eax &= 3;
    eax = eax + 2 * eax;
    FU(0x70) = static_cast<uint32_t>(eax);
    eax = FU(0x18);
    eax = ebx + 4 * eax;
    eax = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(b + sp + 0x48) + eax);
    FP(0x7c) = eax;
    eax = FU(0x18);
    fp.push(FF(0x48 + 4 * static_cast<int>(eax)));
    eax = FP(0x34);
    FD(0xc8) = fp.st[0];
    ecx = 0;
    fp.push(FF(0x80));
    FU(0x74) = static_cast<uint32_t>(ecx);
    fp.st[0] *= fp.st[1];
    FF(0x64) = static_cast<float>(fp.pop());
    fp.push(FF(0x64));
    FP(0x64) = eax;
    FD(0xc0) = fp.pop();
    goto L_7597;

L_7590:
    fp.push(FD(0xc8));

L_7597:
    ebx = FU(0x70);
    esi = 1u << (ecx & 31);
    eax = 1;
    esi &= 3;
    ecx = esi;
    eax = eax << (ecx & 31);
    ebx += esi;
    eax &= 3;
    ecx = edx + eax;
    ecx += ecx;
    edx += esi;
    ecx += ecx;
    fp.push(MF(edi + ecx, 0));
    edx += edx;
    edx += edx;
    fp.push(MF(edi + edx, 0));
    fp.push(MF(edi + 4 * ebx, 0));
    ebx = FU(0x70);
    fp.st[0] *= fp.st[2];
    ebx += eax;
    fp.push(MF(edi + 4 * ebx, 0));
    ebx = reinterpret_cast<uintptr_t>(p6);
    fp.st[0] *= fp.st[2];
    fp.st[1] = fp.st[1] - fp.st[0];
    fp.pop();
    fp.st[0] *= CD(mem_00993828);
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(FF(0x10));
    fp.push(fp.st[0]);
    fp.st[0] = std::fabs(fp.st[0]);
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(FF(0x10));
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(FF(0x10));
    FD(0x38) = fp.st[0];
    fp.push(MF(ebx + 4 * eax, 0));
    fp.st[0] *= FF(0x9c + edx);
    fp.push(MF(ebx + 4 * esi, 0));
    fp.st[0] *= FF(0x9c + ecx);
    ecx = FP(0x7c);
    fp.st[1] += fp.st[0];
    fp.pop();
    fp.st[1] += fp.st[0];
    fp.pop();
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(MF(ecx + 4 * esi, 0));
    fp.st[3] *= fp.st[0];
    fp.pop();
    fp.push(MF(ecx + 4 * eax, 0));
    ecx = FP(0x64);
    fp.st[2] *= fp.st[0];
    fp.pop();
    std::swap(fp.st[0], fp.st[2]);
    fp.st[1] = fp.st[0] - fp.st[1];
    fp.pop();
    fp.st[1] += fp.st[0];
    fp.pop();
    FF(0x2c) = static_cast<float>(fp.pop());
    fp.push(MF(ecx, 0));
    fp.st[0] *= fp.st[0];
    fp.st[1] = fp.st[1] - fp.st[0];
    fp.pop();
    FF(0x24) = static_cast<float>(fp.pop());
    fp.push(FF(0x24));
    fp.push(FD(0xc0));
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    if (pf_even(ah & 5)) goto L_7826;
    // 765B: CRT sqrt on st(0)
    fp.st[0] = std::sqrt(fp.st[0]);
    FF(0x24) = static_cast<float>(fp.pop());
    fp.push(FF(0x24));
    FF(0x24) = static_cast<float>(fp.pop());
    fp.push(FF(0x24));
    fp.push(fp.st[0]);
    fp.st[0] = std::fabs(fp.st[0]);
    FF(0x24) = static_cast<float>(fp.pop());
    fp.push(FF(0x24));
    ah = fcmp(fp.st[0], CF(mem_0099EC8C));
    fp.pop();
    if (ah & 0x41) {
        fp.pop();
        fp.push(0.0);
    } else {
        fp.push(1.0);
        fp.st[1] = fp.st[0] / fp.st[1];
        fp.pop();
    }
    // 7693: flags from test byte [esp+8], 2 (mask bit 1)
    FF(0x24) = static_cast<float>(fp.pop());
    fp.push(FF(0x2c));
    fp.push(fp.st[0]);
    fp.push(FF(0x24));
    fp.push(fp.st[1]);
    fp.st[0] = std::fabs(fp.st[0]);
    FF(0x2c) = static_cast<float>(fp.pop());
    fp.push(FF(0x2c));
    fp.st[0] *= fp.st[1];
    FF(0x2c) = static_cast<float>(fp.pop());
    fp.push(FF(0x2c));
    fp.push(FF(0x10));
    fp.st[0] *= fp.st[2];
    fp.st[0] = fp.st[1] - fp.st[0];
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(FF(0x10));
    if (FB(0x08) & 2) goto L_7797;

    // 76D2..778E: flags&2 clear path
    fp.push(0.0);
    edx = FP(0x1c);
    ecx = esi;
    eax = 1u << (ecx & 31);
    ecx = FU(0x74);
    *reinterpret_cast<float*>(b + sp + 0x58 + 4 * ecx) = static_cast<float>(fp.pop());
    eax &= 3;
    fp.push(*reinterpret_cast<const float*>(edx + 4 * eax));
    *reinterpret_cast<float*>(b + sp + 0x58 + 4 * esi) = static_cast<float>(fp.pop());
    fp.push(*reinterpret_cast<const float*>(edx + 4 * esi));
    fp.st[0] = -fp.st[0];
    *reinterpret_cast<float*>(b + sp + 0x58 + 4 * eax) = static_cast<float>(fp.pop());
    eax = FP(0x84);
    fp.push(MF(eax, 4));
    fp.st[0] *= FF(0x5c);
    fp.push(FF(0x58));
    fp.st[0] *= MF(eax, 0);
    fp.st[1] += fp.st[0];
    fp.pop();
    fp.push(MF(eax, 8));
    fp.st[0] *= FF(0x60);
    fp.st[1] += fp.st[0];
    fp.pop();
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(FF(0x10));
    fp.st[0] *= fp.st[3];
    FF(0x10) = static_cast<float>(fp.pop());
    fp.push(0.0);
    ah = fcmp(fp.st[0], fp.st[5]);
    fp.push(FF(0x10));
    if (ah & 0x41) goto L_7749;
    ah = fcmp(fp.st[0], CD(mem_0099ECA8));
    if (!pf_even(ah & 5)) goto L_7818;

L_7749:
    std::swap(fp.st[0], fp.st[6]);
    ah = fcmp(fp.st[0], fp.st[1]);
    if (ah & 0x41) goto L_7769;
    std::swap(fp.st[0], fp.st[6]);
    ah = fcmp(fp.st[0], CD(mem_009802F0));
    if (!(ah & 0x41)) goto L_7818;
    std::swap(fp.st[0], fp.st[6]);

L_7769:
    std::swap(fp.st[0], fp.st[6]);
    fp.st[5] = fp.st[0] * fp.st[5];
    fp.pop();
    std::swap(fp.st[0], fp.st[4]);
    ah = fcmp(fp.st[0], FD(0x88));
    fp.pop();
    if (ah & 0x41) goto L_77A1;
    fp.push(FF(0x14));
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    if (ah & 0x41) goto L_77A1;
    goto L_782A;

L_7797:
    ecx = FU(0x74);
    fp.st[3] = fp.st[0];
    fp.pop();
    fp.push(0.0);
    std::swap(fp.st[0], fp.st[3]);

L_77A1:
    fp.push(fp.st[0]);
    fp.push(FF(0x28));
    fp.st[0] = fp.st[1] - fp.st[0];
    ah = fcmp(fp.st[0], FD(0x88));
    fp.pop();
    if (ah & 0x41) goto L_780C;
    std::swap(fp.st[0], fp.st[1]);
    FF(0x28) = static_cast<float>(fp.pop());
    std::swap(fp.st[0], fp.st[2]);
    fp.st[0] *= FD(0x38);
    fp.st[1] = fp.st[0] - fp.st[1];
    fp.pop();
    FF(0x30) = static_cast<float>(fp.pop());
    std::swap(fp.st[0], fp.st[2]);
    ah = fcmp(fp.st[0], fp.st[1]);
    fp.pop();
    fp.pop();
    if (ah & 0x41) {
        fp.push(1.0);
    } else {
        fp.push(CF(mem_0093F7B8));
    }
    al = static_cast<uint8_t>(FU(0x18));
    FF(0x20) = static_cast<float>(fp.pop());
    fp.push(FF(0x24));
    al = static_cast<uint8_t>(al + al);
    FF(0x78) = static_cast<float>(fp.pop());
    al = static_cast<uint8_t>(al + al);
    cl = static_cast<uint8_t>(ecx);
    al |= cl;
    ah = fcmp(fp.st[0], FD(0x90));
    fp.pop();
    FB(0x0f) = al;
    if (!(ah & 0x41)) return 0; // je 712f
    goto L_782C;

L_780C:
    goto L_782A;

L_7818:
    goto L_782A;

L_7826:
    ecx = FU(0x74);

L_782A:
    fp = X87{};

L_782C:
    FP(0x64) += 4;
    edx = FU(0x54);
    ecx = ecx + 1;
    FU(0x74) = static_cast<uint32_t>(ecx);
    if (static_cast<int32_t>(ecx) < 3) goto L_7590;
    esi = reinterpret_cast<uintptr_t>(p1);
    ebx = FP(0x68);

L_784C:
    FU(0x18) = FU(0x18) + 1;
    FP(0x34) += 12;
    FP(0x1c) += 12;
    edx = edx + 3;
    FU(0x54) = static_cast<uint32_t>(edx);
    if (static_cast<int32_t>(edx) < 9) goto L_7519;

    // ---- 786E..7A19: final stores and clipper call ----
    cl = FB(0x0f);
    fp.push(FF(0x28));
    edx = reinterpret_cast<uintptr_t>(p0);
    al = cl;
    MF(edx, 0) = static_cast<float>(fp.st[0]);
    al &= 0x0c;
    if (al != 0x0c) goto L_78F8;
    fp.push(0.0);
    edx = reinterpret_cast<uintptr_t>(p6);
    MF(esi, 0) = static_cast<float>(fp.st[0]);
    al = cl;
    MF(esi, 4) = static_cast<float>(fp.st[0]);
    al &= 3;
    MF(esi, 8) = static_cast<float>(fp.pop());
    eax = static_cast<uintptr_t>(static_cast<int32_t>(static_cast<int8_t>(al)));
    eax += eax;
    eax += eax;
    fp.push(FF(0x20));
    MF(esi + eax, 0) = static_cast<float>(fp.pop());
    fp.push(MF(eax + edx, 0));
    edx = reinterpret_cast<uintptr_t>(p2);
    fp.st[0] = -fp.st[0];
    fp.st[0] = fp.st[0] - fp.st[1];
    MF(edx, 0) = static_cast<float>(fp.pop());
    edx = MP(reinterpret_cast<uintptr_t>(p7), 0x0c);
    fp.push(MF(eax + edx, 0));
    fp.st[0] = std::fabs(fp.st[0]);
    FF(0x68) = static_cast<float>(fp.pop());
    fp.push(FF(0x68));
    ah = fcmp(fp.st[0], CD(mem_0099D158));
    fp.pop();
    if (ah & 0x41) {
        // 78E4
        eax = reinterpret_cast<uintptr_t>(p4);
        edx = 2;
        *reinterpret_cast<uint16_t*>(eax) = static_cast<uint16_t>(edx);
        goto L_79DF;
    }
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(p4)) = 0x0202;
    goto L_79DF;

L_78F8:
    if (cl == 3) goto L_79E4;
    fp.push(0.0);
    ah = fcmp(fp.st[0], FF(0x20));
    if (pf_even(ah & 5)) goto L_7958;
    {
        t = cl;
        ebx = t;
        eax = t >> 2;
        eax &= 3;
        ecx = eax + 2 * eax;
        edx = edi + 4 * ecx;
        ebx &= 3;
        ecx = ebx;
        eax = 1u << (ecx & 31);
        *reinterpret_cast<float*>(b + sp + 0x58 + 4 * ebx) = static_cast<float>(fp.pop());
        FP(0x68) = edx;
        edx = 1;
        eax &= 3;
        ecx = eax;
        edx = edx << (ecx & 31);
        ecx = FP(0x68);
        edx &= 3;
        fp.push(*reinterpret_cast<const float*>(ecx + 4 * edx));
        *reinterpret_cast<float*>(b + sp + 0x58 + 4 * eax) = static_cast<float>(fp.pop());
        fp.push(*reinterpret_cast<const float*>(ecx + 4 * eax));
        fp.st[0] = -fp.st[0];
        *reinterpret_cast<float*>(b + sp + 0x58 + 4 * edx) = static_cast<float>(fp.pop());
    }
    goto L_799E;

L_7958:
    {
        t = cl;
        ecx = t;
        eax = ecx >> 2;
        eax &= 3;
        eax = eax + 2 * eax;
        ebx = edi + 4 * eax;
        ecx &= 3;
        eax = 1u << (ecx & 31);
        FU(0x68) = static_cast<uint32_t>(ecx);
        edx = 1;
        eax &= 3;
        ecx = eax;
        edx = edx << (ecx & 31);
        ecx = FU(0x68);
        *reinterpret_cast<float*>(b + sp + 0x58 + 4 * ecx) = static_cast<float>(fp.pop());
        edx &= 3;
        fp.push(*reinterpret_cast<const float*>(ebx + 4 * edx));
        fp.st[0] = -fp.st[0];
        *reinterpret_cast<float*>(b + sp + 0x58 + 4 * eax) = static_cast<float>(fp.pop());
        fp.push(*reinterpret_cast<const float*>(ebx + 4 * eax));
        *reinterpret_cast<float*>(b + sp + 0x58 + 4 * edx) = static_cast<float>(fp.pop());
    }

L_799E:
    fp.push(FF(0x58));
    edx = reinterpret_cast<uintptr_t>(p2);
    eax = reinterpret_cast<uintptr_t>(p4);
    MF(esi, 0) = static_cast<float>(fp.pop());
    fp.push(FF(0x5c));
    cl = FB(0x0f);
    MF(esi, 4) = static_cast<float>(fp.pop());
    fp.push(FF(0x60));
    MF(esi, 8) = static_cast<float>(fp.pop());
    fp.push(FF(0x30));
    MF(edx, 0) = static_cast<float>(fp.pop());
    *reinterpret_cast<uint16_t*>(eax) = 0x0101;
    fp.push(FF(0x78));
    fp.push(MF(esi, 0));
    fp.st[0] *= fp.st[1];
    MF(esi, 0) = static_cast<float>(fp.pop());
    fp.push(MF(esi, 4));
    fp.st[0] *= fp.st[1];
    MF(esi, 4) = static_cast<float>(fp.pop());
    fp.st[0] *= MF(esi, 8);
    MF(esi, 8) = static_cast<float>(fp.pop());

L_79DF:
    cl = FB(0x0f);
    if (cl != 3) goto L_79ED;

L_79E4:
    eax = reinterpret_cast<uintptr_t>(p2);
    fp.st[0] = MF(eax, 0) - fp.st[0];
    MF(eax, 0) = static_cast<float>(fp.pop());
    goto L_79EF;

L_79ED:
    fp.pop();

L_79EF:
    fp.push(static_cast<double>(eps));
    edx = reinterpret_cast<uintptr_t>(p6);
    esi = reinterpret_cast<uintptr_t>(p3);
    ebx = MP(esi, 0);
    ecx = reinterpret_cast<uintptr_t>(p7);
    fp.pop();
    ext_007E6B80(reinterpret_cast<const void*>(p3), reinterpret_cast<float**>(p6),
                 std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p7))),
                 reinterpret_cast<const float*>(edi), eps);
    return (MP(esi, 0) != ebx) ? 1 : 0;

#undef FF
#undef FD
#undef FU
#undef FP
#undef FB
#undef FA
#undef MF
#undef MP
#undef CF
#undef CD
}
} // namespace lift_007E7000

// [0x007EE320]
namespace lift_007EE320 {
// @name intersectBoxCylinderSAT
// @summary Performs SAT collision detection between an oriented box and a finite cylinder, then computes contact points.

extern void ext_007E4770(void* self); // NM::Vector3::normalize
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
extern void ext_007ED7B0(void* outContacts, const float* cylTransform, const float* boxExtents,
                             float cylRadius, float cylHalfHeight, const float* axis1,
                             const float* axis2, const float* cylZAxis, float param10);

extern const uint32_t mem_0093C1A8;
extern const uint32_t mem_0099ECA0;
extern const float mem_0093F7B8; // -1f

namespace {

inline float f32_from_bits(uint32_t bits) {
    float v;
    std::memcpy(&v, &bits, sizeof(v));
    return v;
}

inline void cross3(const float* a, const float* b, float* out) {
    out[0] = a[1] * b[2] - a[2] * b[1];
    out[1] = a[2] * b[0] - a[0] * b[2];
    out[2] = a[0] * b[1] - a[1] * b[0];
}

} // namespace

uint8_t fn_007EE320(float* outMaxSep, float* outNormal, float* outGap, uint32_t* outContactCount,
                    float margin, const float* boxExtents, float cylRadius, float cylHalfHeight,
                    const float* cylTransform, float param10) {
    const float* cylZ = cylTransform + 8;   // +0x20
    const float* cylPos = cylTransform + 12; // +0x30

    float maxSep = f32_from_bits(mem_0093C1A8);
    float eps = f32_from_bits(mem_0099ECA0);
    float negOne = mem_0093F7B8;

    float sign = 1.0f;
    float gap = 0.0f;
    uint8_t bestCode = 0x0f;
    bool earlyOut = true;

    float arrA[3][3] = {};
    float arrB[3][3] = {};
    float axisArr[3][3] = {};
    float tmpVec[3] = {};
    float vec3_30[3] = {};
    float vec3_14[3] = {};

    // Phase 1: Box face axes (0, 1, 2)
    for (int i = 0; i < 3; ++i) {
        int edx = (1 << i) & 3;
        int eax = (1 << edx) & 3;

        tmpVec[i] = 0.0f;
        tmpVec[edx] = cylZ[eax];
        tmpVec[eax] = -cylZ[edx];

        arrA[i][0] = tmpVec[0];
        arrA[i][1] = tmpVec[1];
        arrA[i][2] = tmpVec[2];

        float lenSq = arrA[i][0] * arrA[i][0] + arrA[i][1] * arrA[i][1] + arrA[i][2] * arrA[i][2];
        if (lenSq <= eps) {
            arrA[i][0] = 0.0f;
            arrA[i][1] = 0.0f;
            arrA[i][2] = 0.0f;
            arrA[i][eax] = 1.0f;
            arrB[i][0] = 0.0f;
            arrB[i][1] = 0.0f;
            arrB[i][2] = 0.0f;
            arrB[i][edx] = 1.0f;
        } else {
            ext_007E4770(arrA[i]);
            cross3(arrA[i], cylZ, arrB[i]);
        }

        float centerProj = cylPos[i];
        float rCyl = std::fabs(cylZ[i]) * cylHalfHeight + std::fabs(arrB[i][i]) * cylRadius;
        float sep = std::fabs(centerProj) - (rCyl + boxExtents[i]);
        if (sep > maxSep) {
            maxSep = sep;
            sign = (centerProj > 0.0f) ? 1.0f : negOne;
            bestCode = static_cast<uint8_t>(i | 0x0c);
            gap = -boxExtents[i] - sep;
            if (sep > margin) {
                earlyOut = true;
                vec3_14[0] = tmpVec[0];
                vec3_14[1] = tmpVec[1];
                vec3_14[2] = tmpVec[2];
                goto finish;
            }
            earlyOut = false;
        }
    }

    // Phase 2: Cylinder-box cross-product axes
    for (int i = 0; i < 3; ++i) {
        int eax = (1 << i) & 3;
        int edx = (1 << eax) & 3;

        tmpVec[i] = 0.0f;
        tmpVec[eax] = -cylZ[edx];
        tmpVec[edx] = cylZ[eax];

        axisArr[i][0] = tmpVec[0];
        axisArr[i][1] = tmpVec[1];
        axisArr[i][2] = tmpVec[2];

        float lenSq = axisArr[i][0] * axisArr[i][0] + axisArr[i][1] * axisArr[i][1] + axisArr[i][2] * axisArr[i][2];
        float len = std::sqrt(lenSq);
        if (len > 0.0f) {
            float inv = 1.0f / len;
            axisArr[i][0] *= inv;
            axisArr[i][1] *= inv;
            axisArr[i][2] *= inv;
        }
        if (len > eps) {
            float centerProj = axisArr[i][0] * cylPos[0] + axisArr[i][1] * cylPos[1] + axisArr[i][2] * cylPos[2];
            float rBox = std::fabs(axisArr[i][0]) * boxExtents[0]
                       + std::fabs(axisArr[i][1]) * boxExtents[1]
                       + std::fabs(axisArr[i][2]) * boxExtents[2]
                       + cylRadius;
            float sep = std::fabs(centerProj) - rBox;
            if (sep > maxSep) {
                maxSep = sep;
                sign = (centerProj > 0.0f) ? 1.0f : negOne;
                bestCode = static_cast<uint8_t>(i | 0x08);
                gap = cylRadius - sep;
                if (sep > margin) {
                    earlyOut = true;
                    vec3_14[0] = tmpVec[0];
                    vec3_14[1] = tmpVec[1];
                    vec3_14[2] = tmpVec[2];
                    goto finish;
                }
                earlyOut = false;
            }
        }
    }

    // Phase 3: Radial axis perpendicular to cylinder Z
    {
        float v[3] = { -cylPos[0], -cylPos[1], -cylPos[2] };
        float proj = v[0] * cylZ[0] + v[1] * cylZ[1] + v[2] * cylZ[2];
        tmpVec[0] = v[0] - proj * cylZ[0];
        tmpVec[1] = v[1] - proj * cylZ[1];
        tmpVec[2] = v[2] - proj * cylZ[2];

        float lenSq = tmpVec[0] * tmpVec[0] + tmpVec[1] * tmpVec[1] + tmpVec[2] * tmpVec[2];
        float len = std::sqrt(lenSq);
        if (len > 0.0f) {
            float inv = 1.0f / len;
            tmpVec[0] *= inv;
            tmpVec[1] *= inv;
            tmpVec[2] *= inv;
        }
        if (len > eps) {
            float centerProj = tmpVec[0] * cylPos[0] + tmpVec[1] * cylPos[1] + tmpVec[2] * cylPos[2];
            float rBox = std::fabs(tmpVec[0]) * boxExtents[0]
                       + std::fabs(tmpVec[1]) * boxExtents[1]
                       + std::fabs(tmpVec[2]) * boxExtents[2]
                       + cylRadius;
            float sep = std::fabs(centerProj) - rBox;
            if (sep > maxSep) {
                maxSep = sep;
                sign = (centerProj > 0.0f) ? 1.0f : negOne;
                bestCode = 0x03;
                gap = cylRadius - sep;
                earlyOut = (sep > margin);
            }
        }
    }

finish:
    *outMaxSep = maxSep;
    *outGap = gap;
    uint32_t initialCount = *outContactCount;

    if (!earlyOut) {
        if ((bestCode & 0x0c) == 0x0c) {
            int idx = bestCode & 0x03;
            vec3_30[0] = arrA[idx][0];
            vec3_30[1] = arrA[idx][1];
            vec3_30[2] = arrA[idx][2];
            vec3_14[0] = arrB[idx][0];
            vec3_14[1] = arrB[idx][1];
            vec3_14[2] = arrB[idx][2];
            outNormal[0] = 0.0f;
            outNormal[1] = 0.0f;
            outNormal[2] = 0.0f;
            outNormal[idx] = sign;
        } else if ((bestCode & 0x03) == 0x03) {
            if ((bestCode & 0x0c) == 0x08) {
                vec3_30[0] = cylTransform[0];
                vec3_30[1] = cylTransform[1];
                vec3_30[2] = cylTransform[2];
                vec3_14[0] = cylTransform[4];
                vec3_14[1] = cylTransform[5];
                vec3_14[2] = cylTransform[6];
                outNormal[0] = cylZ[0] * sign;
                outNormal[1] = cylZ[1] * sign;
                outNormal[2] = cylZ[2] * sign;
            } else {
                vec3_14[0] = tmpVec[0];
                vec3_14[1] = tmpVec[1];
                vec3_14[2] = tmpVec[2];
                cross3(cylZ, vec3_14, vec3_30);
                outNormal[0] = vec3_14[0] * sign;
                outNormal[1] = vec3_14[1] * sign;
                outNormal[2] = vec3_14[2] * sign;
            }
        } else {
            int idx = bestCode & 0x03;
            vec3_14[0] = axisArr[idx][0];
            vec3_14[1] = axisArr[idx][1];
            vec3_14[2] = axisArr[idx][2];
            cross3(cylZ, vec3_14, vec3_30);
            outNormal[0] = vec3_14[0] * sign;
            outNormal[1] = vec3_14[1] * sign;
            outNormal[2] = vec3_14[2] * sign;
        }

        ext_007ED7B0(outContactCount, cylTransform, boxExtents, cylRadius, cylHalfHeight,
                     vec3_14, vec3_30, cylZ, param10);
    }

    return static_cast<uint8_t>(*outContactCount != initialCount);
}
} // namespace lift_007EE320

// [0x007E7A20]
namespace lift_007E7A20 {
// @name collideBoxMesh
// @summary Performs box-vs-triangle-mesh contact detection, transforming candidate triangles into box-local space and recording up to 400 contacts.
// @field CollisionPair +0x00 void* bodyA
// @field CollisionPair +0x04 void* bodyB
// @field BoxDesc +0xa0 float field_0xa0
// @field MeshShape +0x28 int32_t triCount
// @field MeshShape +0x30 void* queryFn
// @field MeshShape +0x38 void* triBuffer
// @field ContactResult +0x04 void* contacts
// @field ContactResult +0x0c int32_t contactCount
// @field ContactResult +0x10 float[3] accumNormal
// @field ContactResult +0x1c int32_t hasContacts

    uint32_t ext_007C7000(void* body);
    float __cdecl ext_007C6F30(void* body);
    uint32_t ext_007C6F70(void* body);
    uint32_t ext_007CA8D0(uint32_t shape);
    void __thiscall ext_007E47E0(const void* self, const float* src, float* dst);
    void __cdecl ext_007CAB10(uint32_t shape, float* outCenter, float* outRadius);
    void __thiscall ext_007E48D0(float* self, const void* a, const void* b);
    uint8_t __cdecl ext_007E7000(float* outDepth, float* outNormal, void* clipper,
                                 float** outPointsEnd, uint16_t* outFlags,
                                 float totalMargin, uint32_t boxExtents,
                                 const float** triPtrs, float fieldA0, float* outPoints);
    float ext_007E46B0(float* vec);
    void ext_006A6EC0();
    void ext_006A745E();
    extern uint32_t mem_00AA7E40;

namespace {

struct ContactPoint {
    float pos[3];
    float normal[3];
    float depth;
    uint16_t flags;
    uint16_t pad1e;
    uint32_t field20;
    uint32_t material;
};

struct TriEntry {
    const float* v0;
    const float* v1;
    const float* v2;
    const float* normal;
    uint32_t field10;
    uint32_t material;
    uint32_t flags;
};

using MeshQueryFn = int32_t(__cdecl*)(void* pair, TriEntry* triBuf, const float* center,
                                      float radius, int32_t maxTris);

inline void transformPoint(const float* m, const float* src, float* dst) {
    dst[0] = m[0] * src[0] + m[1] * src[1] + m[2] * src[2] + m[12];
    dst[1] = m[4] * src[0] + m[5] * src[1] + m[6] * src[2] + m[13];
    dst[2] = m[8] * src[0] + m[9] * src[1] + m[10] * src[2] + m[14];
}

inline void transformDir(const float* m, const float* src, float* dst) {
    dst[0] = m[0] * src[0] + m[1] * src[1] + m[2] * src[2];
    dst[1] = m[4] * src[0] + m[5] * src[1] + m[6] * src[2];
    dst[2] = m[8] * src[0] + m[9] * src[1] + m[10] * src[2];
}

} // namespace

int32_t __cdecl fn_007E7A20(void* pair, void* result) {
    (void)mem_00AA7E40;
    ext_006A6EC0();
    void* bodyA = lift_field<void*>(pair, 0x00);
    void* bodyB = lift_field<void*>(pair, 0x04);

    uint32_t shapeA = ext_007C7000(bodyA);
    uint32_t shapeB = ext_007C7000(bodyB);

    float marginB = ext_007C6F30(bodyB);
    float marginA = ext_007C6F30(bodyA);
    float totalMargin = marginA + marginB;

    const float* transformA = reinterpret_cast<const float*>(ext_007C6F70(bodyA));
    const float* transformB = reinterpret_cast<const float*>(ext_007C6F70(bodyB));

    void* boxDesc = lift_field<void*>(bodyA, 0x00);
    lift_field<int32_t>(result, 0x0c) = 0;
    lift_field<int32_t>(result, 0x1c) = 0;

    uint32_t boxExtents = ext_007CA8D0(shapeA);

    float centerInB[3];
    ext_007E47E0(transformB, transformA + 12, centerInB);

    float shapeCenter[3];
    float radiusA = 0.0f;
    ext_007CAB10(shapeA, shapeCenter, &radiusA);

    int32_t triCount = lift_field<int32_t>(reinterpret_cast<void*>(shapeB), 0x28);
    TriEntry* triBuf = static_cast<TriEntry*>(alloca(static_cast<size_t>(triCount) * sizeof(TriEntry)));
    lift_field<TriEntry*>(reinterpret_cast<void*>(shapeB), 0x38) = triBuf;

    MeshQueryFn queryFn = lift_field<MeshQueryFn>(reinterpret_cast<void*>(shapeB), 0x30);
    int32_t hitCount = queryFn(pair, triBuf, centerInB, radiusA + totalMargin, triCount);

    float* accumNormal = reinterpret_cast<float*>(static_cast<char*>(result) + 0x10);
    accumNormal[0] = 0.0f;
    accumNormal[1] = 0.0f;
    accumNormal[2] = 0.0f;

    if (hitCount == 0) {
        return 0;
    }

    ContactPoint* contactOut = lift_field<ContactPoint*>(result, 0x04);
    float relTransform[16];
    ext_007E48D0(relTransform, transformB, transformA);

    float v0Local[3];
    float v1Local[3];
    float v2Local[3];
    float nLocal[3];
    const float* triPtrs[4] = { v0Local, v1Local, v2Local, nLocal };

    for (int32_t i = 0; i < hitCount; ++i) {
        const TriEntry& tri = triBuf[i];
        transformPoint(relTransform, tri.v0, v0Local);
        transformPoint(relTransform, tri.v1, v1Local);
        transformPoint(relTransform, tri.v2, v2Local);
        transformDir(relTransform, tri.normal, nLocal);

        float outDepth = 0.0f;
        float outNormal[3];
        uint8_t clipper[64];
        float outPoints[64 * 3];
        float* outPointsEnd = outPoints;
        uint16_t outFlags = 0;
        float fieldA0 = lift_field<float>(boxDesc, 0xa0);

        if (ext_007E7000(&outDepth, outNormal, clipper, &outPointsEnd, &outFlags,
                         totalMargin, boxExtents, triPtrs, fieldA0, outPoints)) {
            float worldNormal[3];
            worldNormal[0] = transformA[0] * outNormal[0] + transformA[4] * outNormal[1] + transformA[8] * outNormal[2];
            worldNormal[1] = transformA[1] * outNormal[0] + transformA[5] * outNormal[1] + transformA[9] * outNormal[2];
            worldNormal[2] = transformA[2] * outNormal[0] + transformA[6] * outNormal[1] + transformA[10] * outNormal[2];

            for (const float* p = outPoints; p != outPointsEnd; p += 3) {
                int32_t& count = lift_field<int32_t>(result, 0x0c);
                if (count >= 400) {
                    break;
                }
                contactOut->pos[0] = transformA[0] * p[0] + transformA[4] * p[1] + transformA[8] * p[2] + transformA[12];
                contactOut->pos[1] = transformA[1] * p[0] + transformA[5] * p[1] + transformA[9] * p[2] + transformA[13];
                contactOut->pos[2] = transformA[2] * p[0] + transformA[6] * p[1] + transformA[10] * p[2] + transformA[14];
                contactOut->normal[0] = worldNormal[0];
                contactOut->normal[1] = worldNormal[1];
                contactOut->normal[2] = worldNormal[2];
                contactOut->depth = outDepth;
                contactOut->flags = outFlags;
                contactOut->material = tri.material;
                ++contactOut;
                ++count;
            }

            accumNormal[0] += worldNormal[0];
            accumNormal[1] += worldNormal[1];
            accumNormal[2] += worldNormal[2];
        }
    }

    if (lift_field<int32_t>(result, 0x0c) > 0) {
        ext_007E46B0(accumNormal);
        lift_field<int32_t>(result, 0x1c) = 1;
    } else {
        lift_field<int32_t>(result, 0x1c) = 0;
    }

    ext_006A745E();
    return lift_field<int32_t>(result, 0x1c);
}
} // namespace lift_007E7A20

// [0x007EEDB0] sub_007EEDB0 (799 bytes)
namespace lift_007EEDB0 {
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern uint32_t ext_007CA8D0(uint32_t arg0); // add_0x10
extern float ext_007CB970(void* self); // readFloatAt10
extern float ext_007CAFC0(void* self); // getFloatField14
extern void ext_007E48D0(float* self, const float* a, const float* b); // Matrix4x4::setRelativeRigid
extern uint8_t ext_007EE320(
    float* out0,
    float* outNormal,
    float* outDist,
    float** outEndPtr,
    float c,
    uint32_t g1Plus10,
    float ta,
    float tb,
    float* mtx,
    float p0A0);

extern double mem_009453D8; // 9.999999747e-05
extern double mem_0099D158; // 0.9999989867
extern uint32_t mem_0094CE80;
extern double mem_0092A280; // 0.009999999776

// @name intersectBoxCylinderContacts_007EEDB0
// @summary Runs box-cylinder SAT intersection, classifies the contact normal, and appends transformed 40-byte contact records to the output buffer.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c int32_t field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c int32_t field_0x1c
extern uint8_t fn_007EEDB0(void* self, void* dst)
{
    auto P = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };

    const uint32_t p0 = lift_field<uint32_t>(self, 0x00);
    const uint32_t p4 = lift_field<uint32_t>(self, 0x04);

    const float* a = static_cast<const float*>(P(ext_007C6F70(p0)));
    const float* b = static_cast<const float*>(P(ext_007C6F70(p4)));

    const double d1 = static_cast<double>(ext_007C6F30(P(p4)));
    const float r2 = ext_007C6F30(P(p0));
    const float c = static_cast<float>(static_cast<double>(r2) + d1);

    const uint32_t g1 = ext_007C7000(p0);
    const uint32_t g2 = ext_007C7000(p4);
    const uint32_t p0Head = lift_field<uint32_t>(P(p0), 0x00);

    lift_field<int32_t>(dst, 0x0c) = 0;
    lift_field<int32_t>(dst, 0x1c) = 0;

    const uint32_t g1Plus10 = ext_007CA8D0(g1);
    const float ta = ext_007CB970(P(g2));
    const float tb = ext_007CAFC0(P(g2));

    float mtx[16];
    ext_007E48D0(mtx, a, b);

    float pts[128 * 3];
    float* outEndPtr = pts;
    float outNormal[3] = {};
    float out0[3] = {};
    float outDist = 0.0f;
    const float p0A0 = lift_field<float>(P(p0Head), 0xa0);

    if (!ext_007EE320(out0, outNormal, &outDist, &outEndPtr, c, g1Plus10, ta, tb, mtx, p0A0)) {
        return 0;
    }

    const double eps = mem_009453D8;
    const uint32_t f0 = (static_cast<double>(outNormal[0]) > eps) ? 1u : 0u;
    const uint32_t f1 = (static_cast<double>(outNormal[1]) > eps) ? 1u : 0u;
    const uint32_t f2 = (static_cast<double>(outNormal[2]) > eps) ? 1u : 0u;
    const uint32_t flagsBase = static_cast<uint16_t>(f0 + f1 + f2);

    const float dot = mtx[8] * outNormal[0] + mtx[9] * outNormal[1] + mtx[10] * outNormal[2];
    const float dotSq = dot * dot;

    uint32_t flagType = 3;
    if (static_cast<double>(dotSq) > mem_0099D158) {
        flagType = 2;
    } else if (dotSq < std::bit_cast<float>(mem_0094CE80)) {
        flagType = 1;
    }

    const float dstNx = a[4] * outNormal[1] + a[0] * outNormal[0] + a[8] * outNormal[2];
    const float dstNy = a[5] * outNormal[1] + a[1] * outNormal[0] + a[9] * outNormal[2];
    const float dstNz = a[6] * outNormal[1] + a[2] * outNormal[0] + a[10] * outNormal[2];

    lift_field<float>(dst, 0x10) = dstNx;
    lift_field<float>(dst, 0x14) = dstNy;
    lift_field<float>(dst, 0x18) = dstNz;

    uint8_t* rec = static_cast<uint8_t*>(P(lift_field<uint32_t>(dst, 0x04)));
    lift_field<int32_t>(dst, 0x0c) = 0;

    if (outEndPtr != pts) {
        const double thresh = static_cast<double>(ta) * mem_0092A280;
        const int32_t cap = lift_field<int32_t>(dst, 0x08);
        for (const float* p = pts; p != outEndPtr; p += 3) {
            if (lift_field<int32_t>(dst, 0x0c) >= cap) {
                break;
            }
            const float proj = (p[1] * outNormal[1] + p[0] * outNormal[0] + p[2] * outNormal[2]) - outDist;
            if (thresh > static_cast<double>(proj)) {
                const uint16_t flags = static_cast<uint16_t>((flagType << 2) | flagsBase);
                lift_field<float>(rec, 0x00) = a[0] * p[0] + a[4] * p[1] + a[8] * p[2] + a[12];
                lift_field<float>(rec, 0x04) = a[5] * p[1] + a[1] * p[0] + a[9] * p[2] + a[13];
                lift_field<float>(rec, 0x08) = a[6] * p[1] + a[2] * p[0] + a[10] * p[2] + a[14];
                lift_field<float>(rec, 0x0c) = lift_field<float>(dst, 0x10);
                lift_field<float>(rec, 0x10) = lift_field<float>(dst, 0x14);
                lift_field<float>(rec, 0x14) = lift_field<float>(dst, 0x18);
                lift_field<float>(rec, 0x18) = proj;
                lift_field<uint16_t>(rec, 0x1c) = flags;
                lift_field<int32_t>(dst, 0x0c) += 1;
                rec += 0x28;
            }
        }
    }

    const uint8_t ok = (lift_field<int32_t>(dst, 0x0c) > 0) ? 1 : 0;
    lift_field<int32_t>(dst, 0x1c) = ok;
    return ok;
}
} // namespace lift_007EEDB0

// [0x007E0110]
namespace lift_007E0110 {
// @name collideCapsuleTriangle
// @summary Computes closest points and contact segments between a capsule and a triangle, appending contact entries to a buffer.
// @field Triangle +0x00 const float* v0
// @field Triangle +0x04 const float* v1
// @field Triangle +0x08 const float* v2
// @field Triangle +0x14 uint32_t field_0x14
// @field Triangle +0x18 uint32_t flags
// @field ContactBuffer +0x04 uint8_t* data
// @field ContactBuffer +0x0c int32_t count

extern int __cdecl ext_007F7240(
    const float* p0, const float* dir0, float min0, float max0,
    const float* p1, const float* dir1, float min1, float max1,
    float* outT0, float* outT1, float* outDistSq);

extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt
extern float ext_007E46B0(float* vec); // Vec3::normalize

extern void __cdecl ext_007DFF50(
    const float* pos, const float* dir, float radius,
    uint32_t flagsLow, uint8_t flagsHigh,
    const float* extrudeDir, float extrudeLen,
    const float* matrix, void* buffer);

extern const uint32_t mem_0099EC78; // -2.0f
extern const uint32_t mem_0099D148; // 0x7F7FFFFF (FLT_MAX)
extern const uint32_t mem_0099EC70; // 0x338637BE
extern const uint32_t mem_0099EC68; // -2.0f
extern const uint32_t mem_0092C180; // 0xE0000000
extern const double   mem_0099EC60; // 0.0002500000118743628
extern const double   mem_00993830; // -1.0
extern const uint32_t mem_00933FD0; // 0
extern const float    mem_0099EC5C; // 0.00025f
extern const float    mem_0099EC58; // -0.00025f

void __cdecl sub_007E0110(
    const float* capsuleDir,
    const float* capsulePos,
    const void* triPtr,
    float halfLen,
    float capsuleRadius,
    const float* matrix,
    float threshold,
    void* buffer)
{
    const float* v0 = lift_field<const float*>(triPtr, 0x00);
    const float* v1 = lift_field<const float*>(triPtr, 0x04);
    const float* v2 = lift_field<const float*>(triPtr, 0x08);
    uint32_t triFlags = lift_field<uint32_t>(triPtr, 0x18);

    float edges[3][3];
    edges[0][0] = v1[0] - v0[0];
    edges[0][1] = v1[1] - v0[1];
    edges[0][2] = v1[2] - v0[2];

    edges[1][0] = v2[0] - v1[0];
    edges[1][1] = v2[1] - v1[1];
    edges[1][2] = v2[2] - v1[2];

    edges[2][0] = v0[0] - v2[0];
    edges[2][1] = v0[1] - v2[1];
    edges[2][2] = v0[2] - v2[2];

    float triNormal[3];
    triNormal[0] = edges[0][1] * edges[1][2] - edges[0][2] * edges[1][1];
    triNormal[1] = edges[0][2] * edges[1][0] - edges[0][0] * edges[1][2];
    triNormal[2] = edges[0][0] * edges[1][1] - edges[0][1] * edges[1][0];

    double tn0 = (double)triNormal[0];
    double tn1 = (double)triNormal[1];
    double tn2 = (double)triNormal[2];
    float triNormalLenSq = (float)(tn0 * tn0 + tn1 * tn1 + tn2 * tn2);

    float edgeNormals[3][3];
    for (int i = 0; i < 3; ++i) {
        edgeNormals[i][0] = edges[i][1] * triNormal[2] - edges[i][2] * triNormal[1];
        edgeNormals[i][1] = edges[i][2] * triNormal[0] - edges[i][0] * triNormal[2];
        edgeNormals[i][2] = edges[i][0] * triNormal[1] - edges[i][1] * triNormal[0];
    }

    const float* verts[3] = { v0, v1, v2 };
    float dEdge[3];
    float pEdge[3];
    for (int i = 0; i < 3; ++i) {
        dEdge[i] = (edgeNormals[i][0] * capsulePos[0] + edgeNormals[i][1] * capsulePos[1] + edgeNormals[i][2] * capsulePos[2])
                 - (edgeNormals[i][0] * verts[i][0] + edgeNormals[i][1] * verts[i][1] + edgeNormals[i][2] * verts[i][2]);
        pEdge[i] = edgeNormals[i][0] * capsuleDir[0] + edgeNormals[i][1] * capsuleDir[1] + edgeNormals[i][2] * capsuleDir[2];
    }

    float dPlane = (triNormal[0] * capsulePos[0] + triNormal[1] * capsulePos[1] + triNormal[2] * capsulePos[2])
                 - (triNormal[0] * v0[0] + triNormal[1] * v0[1] + triNormal[2] * v0[2]);
    float pPlane = triNormal[0] * capsuleDir[0] + triNormal[1] * capsuleDir[1] + triNormal[2] * capsuleDir[2];

    int backfaceFlag = ((triFlags & 0x2u) == 0 && dPlane < 0.0f) ? 1 : 0;

    float bestVec[3] = { 0.0f, 0.0f, 0.0f };
    int bestEdge = -1;
    int bestType = 2;
    float bestT = 0.0f;
    float bestSignedDist = 0.0f;
    float minDistSq = 0.0f;

    float q0 = pEdge[0] * halfLen;
    float q1 = pEdge[1] * halfLen;
    float q2 = pEdge[2] * halfLen;

    int insidePos = (dEdge[0] <= q0 && dEdge[1] <= q1 && dEdge[2] <= q2) ? 1 : 0;
    int insideNeg = (dEdge[0] <= -q0 && dEdge[1] <= -q1 && dEdge[2] <= -q2) ? 1 : 0;
    int bothInside = insidePos & insideNeg;
    int anyInside = insidePos | insideNeg;

    float closestPt[3] = { 0.0f, 0.0f, 0.0f };

    if (anyInside == 0) {
        minDistSq = *(const float*)&mem_0099D148;
    } else {
        if (bothInside != 0) {
            float t0 = pPlane * halfLen;
            double negTwo = (double)(*(const float*)&mem_0099EC78);
            if ((double)(pPlane * pPlane) > (double)triNormalLenSq * negTwo) {
                if ((dPlane + t0) * (dPlane - t0) <= 0.0f) {
                    bestT = -halfLen;
                    bestSignedDist = halfLen + halfLen;
                }
            } else {
                float sum = dPlane + t0;
                float diff = dPlane - t0;
                if (sum * diff <= 0.0f) {
                    bestT = -halfLen;
                }
            }
        } else if (insidePos != 0) {
            bestT = -halfLen;
        }

        float pt[3];
        pt[0] = capsulePos[0] + bestT * capsuleDir[0];
        pt[1] = capsulePos[1] + bestT * capsuleDir[1];
        pt[2] = capsulePos[2] + bestT * capsuleDir[2];

        float diffV0[3] = { pt[0] - v0[0], pt[1] - v0[1], pt[2] - v0[2] };
        float dotTN = triNormal[0] * diffV0[0] + triNormal[1] * diffV0[1] + triNormal[2] * diffV0[2];
        float invLenSq = 1.0f / triNormalLenSq;
        float scale = invLenSq * dotTN;

        closestPt[0] = pt[0] - triNormal[0] * scale;
        closestPt[1] = pt[1] - triNormal[1] * scale;
        closestPt[2] = pt[2] - triNormal[2] * scale;
        minDistSq = scale * dotTN;
    }

    float pPlaneSq = pPlane * pPlane;
    float eps = *(const float*)&mem_0099EC70;
    int isParallel = 1;
    if (pPlaneSq <= eps) {
        if (dPlane * (triNormalLenSq * pPlaneSq) >= 0.0f) {
            isParallel = 0;
        }
    }

    if (bothInside == 0) {
        for (int i = 0; i < 3; ++i) {
            float t0 = 0.0f, t1 = 0.0f, segDistSq = 0.0f;
            ext_007F7240(capsulePos, capsuleDir, -halfLen, halfLen, verts[i], edges[i], 0.0f, 1.0f, &t0, &t1, &segDistSq);

            float pCap[3] = {
                capsulePos[0] + t0 * capsuleDir[0],
                capsulePos[1] + t0 * capsuleDir[1],
                capsulePos[2] + t0 * capsuleDir[2]
            };
            float pTri[3] = {
                verts[i][0] + t1 * edges[i][0],
                verts[i][1] + t1 * edges[i][1],
                verts[i][2] + t1 * edges[i][2]
            };
            float diff[3] = { pCap[0] - pTri[0], pCap[1] - pTri[1], pCap[2] - pTri[2] };
            float dSq = diff[0] * diff[0] + diff[1] * diff[1] + diff[2] * diff[2];

            float f = dSq - minDistSq;
            double negTwo = (double)(*(const float*)&mem_0099EC68);
            int cmp = ((double)(f * f) > (double)dSq * negTwo * (double)minDistSq) ? 1 : 0;

            bool takeNew = false;
            if (f <= 0.0f) {
                if (cmp == 0 || segDistSq < minDistSq) {
                    takeNew = true;
                }
            } else if (cmp != 0 && segDistSq < minDistSq) {
                takeNew = true;
            }

            if (takeNew) {
                closestPt[0] = pTri[0];
                closestPt[1] = pTri[1];
                closestPt[2] = pTri[2];
                bestVec[0] = diff[0];
                bestVec[1] = diff[1];
                bestVec[2] = diff[2];
                minDistSq = minDistSq; // updated below
                minDistSq = segDistSq;
                bestT = t0;
                bestEdge = i;
                bestSignedDist = halfLen;
                if (t0 >= 0.0f) {
                    bestType = 0;
                } else {
                    bestType = 1;
                }
            }
        }
    }

    if (bestEdge >= 0 && ((triFlags >> (bestEdge + 2)) & 1u) == 0) {
        float dotV = bestVec[0] * bestVec[0] + bestVec[1] * bestVec[1] + bestVec[2] * bestVec[2];
        float denom = dotV + triNormalLenSq;
        float s = std::sqrt(dotV / denom);
        bestVec[0] = triNormal[0] * s;
        bestVec[1] = triNormal[1] * s;
        bestVec[2] = triNormal[2] * s;
    }

    float vecLenSq = bestVec[0] * bestVec[0] + bestVec[1] * bestVec[1] + bestVec[2] * bestVec[2];
    float dist = 0.0f;
    if (vecLenSq > eps) {
        float len = std::sqrt(vecLenSq);
        float invLen = 1.0f / len;
        dist = invLen * vecLenSq;
        bestVec[0] *= invLen;
        bestVec[1] *= invLen;
        bestVec[2] *= invLen;
    } else {
        dist = 0.0f;
        if (bestEdge < 0) {
            if (backfaceFlag != 0) {
                float invTriLen = 1.0f / std::sqrt(triNormalLenSq);
                dist = -(invTriLen * std::fabs(pPlane) * (halfLen + halfLen));
                ext_007E46B0(bestVec);
            } else {
                bestVec[0] = -bestVec[0];
                bestVec[1] = -bestVec[1];
                bestVec[2] = -bestVec[2];
                ext_007E46B0(bestVec);
            }
        } else if (((triFlags >> (bestEdge + 2)) & 1u) != 0) {
            bestVec[0] = edgeNormals[bestEdge][0];
            bestVec[1] = edgeNormals[bestEdge][1];
            bestVec[2] = edgeNormals[bestEdge][2];
            ext_007E46B0(bestVec);
        } else {
            ext_007E46B0(bestVec);
        }
    }

    float penetration = dist - capsuleRadius;
    if (penetration < threshold) {
        int initialCount = lift_field<int32_t>(buffer, 0x0c);

        float extrudeDir[3];
        extrudeDir[0] = matrix[0] * capsuleDir[0] + matrix[4] * capsuleDir[1] + matrix[8] * capsuleDir[2];
        extrudeDir[1] = matrix[1] * capsuleDir[0] + matrix[5] * capsuleDir[1] + matrix[9] * capsuleDir[2];
        extrudeDir[2] = matrix[2] * capsuleDir[0] + matrix[6] * capsuleDir[1] + matrix[10] * capsuleDir[2];

        ext_007DFF50(closestPt, bestVec, penetration, bestType, 3, extrudeDir, 0.0f, matrix, buffer);

        if (dist > 0.0f && bothInside != 0) {
            float dotDir = capsuleDir[0] * bestVec[0] + capsuleDir[1] * bestVec[1] + capsuleDir[2] * bestVec[2];
            if ((double)(dotDir * dotDir) > (double)(*(const float*)&mem_0099EC78)) {
                float proj = (capsulePos[0] * bestVec[0] + capsulePos[1] * bestVec[1] + capsulePos[2] * bestVec[2])
                           - (v0[0] * bestVec[0] + v0[1] * bestVec[1] + v0[2] * bestVec[2])
                           - capsuleRadius;
                float tOther = proj / dotDir;
                if (dotDir > mem_0099EC5C) {
                    if (tOther > halfLen) tOther = halfLen;
                } else if (dotDir < mem_0099EC58) {
                    if (tOther < -halfLen) tOther = -halfLen;
                }
                if (tOther != bestT) {
                    float otherPt[3] = {
                        capsulePos[0] + tOther * capsuleDir[0] - capsuleRadius * bestVec[0],
                        capsulePos[1] + tOther * capsuleDir[1] - capsuleRadius * bestVec[1],
                        capsulePos[2] + tOther * capsuleDir[2] - capsuleRadius * bestVec[2]
                    };
                    ext_007DFF50(otherPt, bestVec, penetration, 3, 2, extrudeDir, 0.0f, matrix, buffer);
                }
            }
        }

        int finalCount = lift_field<int32_t>(buffer, 0x0c);
        uint8_t* data = lift_field<uint8_t*>(buffer, 0x04);
        uint32_t tag = lift_field<uint32_t>(triPtr, 0x14);
        for (int i = initialCount; i < finalCount; ++i) {
            *(uint32_t*)(data + i * 0x28 + 0x24) = tag;
        }
    }
}
} // namespace lift_007E0110

// [0x007E2B30]
namespace lift_007E2B30 {
// @name CapsuleVsCapsuleContact
// @summary Computes closest contact point, normal, and penetration depth between two capsules and emits an oriented segment.
// @field Capsule +0x10 float radius
// @field Capsule +0x14 float halfLength

extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern void ext_007DB640(const float* src, const float* m, float* out); // Mat4::TransformPointRelative
extern int ext_007F7BF0(float* roots, float xMin, float xMax, int degree, const float* poly); // findPolynomialRoots
extern float ext_007E46B0(void* vec); // Vec3::normalize
extern void ext_007DFF50(
    const float* pos, const float* dir, float radius,
    uint32_t flagsLow, uint8_t flagsHigh,
    const float* extrudeDir, float extrudeLen,
    const float* matrix, void* buffer);

static constexpr float kEps25 = 0.00025f;
static constexpr float kEpsSq = 1e-12f;
static constexpr float kFltMax = 3.402823466e+38f;
static constexpr float kNegFltMax = -3.402823466e+38f;

uint32_t sub_007E2B30(uint32_t* pair, uint8_t* outBuf) {
    uint32_t objA = pair[0];
    uint32_t objB = pair[1];

    const float* matA = reinterpret_cast<const float*>(ext_007C6F70(objA));
    const float* matB = reinterpret_cast<const float*>(ext_007C6F70(objB));

    float marginB = ext_007C6F30(reinterpret_cast<void*>(objB));
    float marginA = ext_007C6F30(reinterpret_cast<void*>(objA));
    float marginSum = marginA + marginB;

    const uint8_t* capA = reinterpret_cast<const uint8_t*>(ext_007C7000(objA));
    const uint8_t* capB = reinterpret_cast<const uint8_t*>(ext_007C7000(objB));

    *reinterpret_cast<uint32_t*>(outBuf + 0x0c) = 0;
    *reinterpret_cast<uint32_t*>(outBuf + 0x1c) = 0;

    const float* dirAWorld = matA + 8; // +0x20
    float dirRel[3];
    dirRel[0] = matB[0] * dirAWorld[0] + matB[1] * dirAWorld[1] + matB[2] * dirAWorld[2];
    dirRel[1] = matB[4] * dirAWorld[0] + matB[5] * dirAWorld[1] + matB[6] * dirAWorld[2];
    dirRel[2] = matB[8] * dirAWorld[0] + matB[9] * dirAWorld[1] + matB[10] * dirAWorld[2];

    float posRel[3];
    ext_007DB640(matA + 12, matB, posRel);

    float radA = *reinterpret_cast<const float*>(capA + 0x10);
    float halfLenA = *reinterpret_cast<const float*>(capA + 0x14);
    float radB = *reinterpret_cast<const float*>(capB + 0x10);
    float halfLenB = *reinterpret_cast<const float*>(capB + 0x14);

    uint32_t flags = 0;
    int32_t signZ = (dirRel[2] < 0.0f) ? -1 : 1;

    float tStart = -halfLenA;
    float pStart[3] = {
        posRel[0] + dirRel[0] * tStart,
        posRel[1] + dirRel[1] * tStart,
        posRel[2] + dirRel[2] * tStart
    };

    float absDz = std::fabs(dirRel[2]);
    float tBounds[5];
    if (absDz >= kEps25) {
        float invDz = 1.0f / dirRel[2];
        float bExt = static_cast<float>(signZ) * halfLenB;
        tBounds[0] = (-bExt - posRel[2]) * invDz;
        tBounds[1] = (bExt - posRel[2]) * invDz;
    } else {
        tBounds[0] = kNegFltMax;
        tBounds[1] = kFltMax;
    }

    float clampedZ;
    if (pStart[2] < -halfLenB) {
        clampedZ = -halfLenB;
    } else if (pStart[2] <= halfLenB) {
        clampedZ = halfLenB;
    } else {
        clampedZ = 0.0f;
        flags |= 1;
    }

    float xyLenSq = dirRel[0] * dirRel[0] + dirRel[1] * dirRel[1];
    if (xyLenSq > kEpsSq) {
        float dotXY = dirRel[0] * posRel[0] + dirRel[1] * posRel[1];
        float crossZ = dirRel[0] * posRel[1] - dirRel[1] * posRel[0];
        float disc = radB * radB * xyLenSq - crossZ * crossZ;
        if (disc >= 0.0f) {
            float s = std::sqrt(disc);
            float inv = 1.0f / xyLenSq;
            tBounds[2] = -(dotXY + s) * inv;
            tBounds[3] = -(dotXY - s) * inv;
        } else {
            tBounds[2] = kFltMax;
            tBounds[3] = kFltMax;
        }
    } else {
        tBounds[2] = kFltMax;
        tBounds[3] = kFltMax;
    }

    if (pStart[0] * pStart[0] + pStart[1] * pStart[1] <= radB * radB) {
        flags |= 2;
    }

    int order[5] = {0, 1, 2, 3, 4};
    if (tBounds[0] > tBounds[2]) {
        std::swap(order[0], order[2]);
    }
    if (tBounds[1] > tBounds[3]) {
        std::swap(order[1], order[3]);
    }
    if (tBounds[order[1]] > tBounds[order[2]]) {
        std::swap(order[1], order[2]);
    }
    if (tBounds[order[2]] > tBounds[order[3]]) {
        std::swap(order[2], order[3]);
    }
    tBounds[4] = kFltMax;

    float vOut[3] = {0.0f, 0.0f, 0.0f};
    float pContact[3] = {0.0f, 0.0f, 0.0f};
    float extrudeLen = 0.0f;
    float curT = tStart;
    uint8_t flagsHigh = 0;

    int idx = 0;
    for (; idx < 4; ++idx) {
        int bIdx = order[idx];
        if (tBounds[bIdx] > tStart - kEps25) {
            uint32_t bit = (bIdx & 2) ? 2u : 1u;
            bool inRegion = (flags & bit) != 0;
            bool isExit = (bIdx & 1) != 0;
            if (inRegion == isExit) {
                break;
            }
        }
    }

    if (idx >= 5) {
        return *reinterpret_cast<uint32_t*>(outBuf + 0x1c);
    }

    int step = idx;
    for (; step < 5; ++step) {
        int bIdx = order[step];
        if ((flags & 2) == 0) {
            if ((flags & 1) == 0) {
                if (absDz >= kEps25) {
                    if (xyLenSq > kEpsSq) {
                        float crossX = dirRel[0] * posRel[0] + dirRel[1] * posRel[1];
                        float zOff = clampedZ - posRel[2];
                        float dz = dirRel[2];
                        float poly[5];
                        poly[0] = crossX * crossX - radB * radB * (zOff * zOff);
                        poly[1] = 2.0f * (xyLenSq * crossX - radB * radB * dz * zOff);
                        poly[2] = xyLenSq * xyLenSq + 4.0f * dz * dz * xyLenSq - 2.0f * radB * radB * dz * dz;
                        poly[3] = 2.0f * xyLenSq * dz;
                        poly[4] = xyLenSq;
                        float roots[6];
                        float tMax = std::min(tBounds[bIdx], halfLenA);
                        int nRoots = ext_007F7BF0(roots, curT, tMax + kEps25, 4, poly);
                        roots[nRoots] = curT;
                        roots[nRoots + 1] = tMax;
                        nRoots += 2;

                        float bestDistSq = kFltMax;
                        int bestIdx = 0;
                        for (int r = 0; r < nRoots; ++r) {
                            float t = roots[r];
                            float px = posRel[0] + dirRel[0] * t;
                            float py = posRel[1] + dirRel[1] * t;
                            float pz = posRel[2] + dirRel[2] * t;
                            float rxy = std::sqrt(px * px + py * py) - radB;
                            float dzb = pz - clampedZ;
                            float dSq = rxy * rxy + dzb * dzb;
                            if (dSq < bestDistSq) {
                                bestDistSq = dSq;
                                bestIdx = r;
                            }
                        }
                        float bestT = std::clamp(roots[bestIdx], curT, halfLenA);
                        curT = bestT;
                        if (bestT < tBounds[bIdx] - kEps25) {
                            float px = posRel[0] + dirRel[0] * bestT;
                            float py = posRel[1] + dirRel[1] * bestT;
                            float pz = posRel[2] + dirRel[2] * bestT;
                            float n[3] = {px, py, 0.0f};
                            ext_007E46B0(n);
                            pContact[0] = n[0] * radB;
                            pContact[1] = n[1] * radB;
                            pContact[2] = clampedZ;
                            vOut[0] = px - pContact[0];
                            vOut[1] = py - pContact[1];
                            vOut[2] = pz - clampedZ;
                            flagsHigh = 1;
                            break;
                        }
                    } else {
                        float t = std::clamp(tBounds[bIdx], tStart, halfLenA);
                        curT = t;
                        if (t < tBounds[bIdx] - kEps25) {
                            float px = posRel[0] + dirRel[0] * t;
                            float py = posRel[1] + dirRel[1] * t;
                            float pz = posRel[2] + dirRel[2] * t;
                            float n[3] = {px, py, 0.0f};
                            ext_007E46B0(n);
                            pContact[0] = n[0] * radB;
                            pContact[1] = n[1] * radB;
                            pContact[2] = clampedZ;
                            vOut[0] = px - pContact[0];
                            vOut[1] = py - pContact[1];
                            vOut[2] = pz - clampedZ;
                            flagsHigh = 1;
                            break;
                        }
                    }
                } else {
                    float t = -(dirRel[0] * posRel[0] + dirRel[1] * posRel[1] + dirRel[2] * posRel[2]);
                    t = std::clamp(t, tStart, halfLenA);
                    curT = t;
                    if (t < tBounds[bIdx] - kEps25) {
                        float px = posRel[0] + dirRel[0] * t;
                        float py = posRel[1] + dirRel[1] * t;
                        float n[3] = {px, py, 0.0f};
                        ext_007E46B0(n);
                        pContact[0] = n[0] * radB;
                        pContact[1] = n[1] * radB;
                        pContact[2] = clampedZ;
                        vOut[0] = px - pContact[0];
                        vOut[1] = py - pContact[1];
                        vOut[2] = posRel[2] + dirRel[2] * t - clampedZ;
                        flagsHigh = 1;
                        break;
                    }
                }
            } else {
                float denom = 1.0f - dirRel[2] * dirRel[2];
                if (denom > kEps25) {
                    float dotAll = dirRel[0] * posRel[0] + dirRel[1] * posRel[1] + dirRel[2] * posRel[2];
                    float t = (-dotAll) / denom;
                    t = std::clamp(t, tStart, halfLenA);
                    curT = t;
                    if (t < tBounds[bIdx] - kEps25) {
                        float px = posRel[0] + dirRel[0] * t;
                        float py = posRel[1] + dirRel[1] * t;
                        float n[3] = {px, py, 0.0f};
                        ext_007E46B0(n);
                        pContact[0] = n[0] * radB;
                        pContact[1] = n[1] * radB;
                        pContact[2] = posRel[2] + dirRel[2] * t;
                        vOut[0] = px - pContact[0];
                        vOut[1] = py - pContact[1];
                        vOut[2] = 0.0f;
                        flagsHigh = 3;
                        break;
                    }
                } else {
                    float px = posRel[0] + dirRel[0] * curT;
                    float py = posRel[1] + dirRel[1] * curT;
                    float pz = posRel[2] + dirRel[2] * curT;
                    float n[3] = {px, py, 0.0f};
                    ext_007E46B0(n);
                    pContact[0] = n[0] * radB;
                    pContact[1] = n[1] * radB;
                    pContact[2] = pz;
                    vOut[0] = px - pContact[0];
                    vOut[1] = py - pContact[1];
                    vOut[2] = 0.0f;
                    extrudeLen = std::min(tBounds[bIdx], halfLenA) - curT;
                    flagsHigh = 3;
                    break;
                }
            }
        } else {
            if ((flags & 1) == 0) {
                if (absDz >= kEps25) {
                    if (clampedZ * dirRel[2] <= 0.0f) {
                        if (tBounds[bIdx] > halfLenA) {
                            curT = halfLenA;
                        }
                    }
                    flagsHigh = 2;
                    float px = posRel[0] + dirRel[0] * curT;
                    float py = posRel[1] + dirRel[1] * curT;
                    float pz = posRel[2] + dirRel[2] * curT;
                    pContact[0] = px;
                    pContact[1] = py;
                    pContact[2] = clampedZ;
                    vOut[0] = 0.0f;
                    vOut[1] = 0.0f;
                    vOut[2] = pz - clampedZ;
                    break;
                } else {
                    float px = posRel[0] + dirRel[0] * curT;
                    float py = posRel[1] + dirRel[1] * curT;
                    float pz = posRel[2] + dirRel[2] * curT;
                    vOut[0] = 0.0f;
                    vOut[1] = 0.0f;
                    vOut[2] = pz - clampedZ;
                    pContact[0] = px;
                    pContact[1] = py;
                    pContact[2] = clampedZ;
                    extrudeLen = std::min(tBounds[bIdx], halfLenA) - curT;
                    flagsHigh = 2;
                    break;
                }
            } else {
                float px = posRel[0] + dirRel[0] * curT;
                float py = posRel[1] + dirRel[1] * curT;
                float pz = posRel[2] + dirRel[2] * curT;
                pContact[0] = px;
                pContact[1] = py;
                pContact[2] = pz;
                extrudeLen = std::min(tBounds[bIdx], halfLenA) - curT;
                break;
            }
        }

        uint32_t bit = 1u << (bIdx >> 1);
        if ((~bIdx) & 1) {
            flags |= bit;
            if ((bIdx >> 1) == 0) {
                clampedZ = 0.0f;
            }
        } else {
            flags &= ~bit;
            if ((bIdx >> 1) == 0) {
                clampedZ = static_cast<float>(signZ) * halfLenB;
            }
        }
    }

    if (step >= 5) {
        return *reinterpret_cast<uint32_t*>(outBuf + 0x1c);
    }

    float lenSq = vOut[0] * vOut[0] + vOut[1] * vOut[1] + vOut[2] * vOut[2];
    float dist;
    if (lenSq > kEpsSq) {
        float invLen = 1.0f / std::sqrt(lenSq);
        vOut[0] *= invLen;
        vOut[1] *= invLen;
        vOut[2] *= invLen;
        dist = std::sqrt(lenSq) - radA;
    } else {
        float bestDist = std::fabs(posRel[2]) - (absDz * halfLenA + halfLenB);
        float nBest[3] = {dirRel[1], -dirRel[0], 0.0f};
        float bestLenSq = nBest[0] * nBest[0] + nBest[1] * nBest[1];
        if (bestDist <= 0.0f) {
            bestDist = bestDist;
        }
        float invL = 1.0f / std::sqrt(bestLenSq);
        nBest[0] *= invL;
        nBest[1] *= invL;
        nBest[2] = 0.0f;
        float proj = std::fabs(nBest[0] * posRel[0] + nBest[1] * posRel[1]);
        float d2 = proj - radB;
        if (d2 >= bestDist) {
            bestDist = d2;
            vOut[0] = nBest[0];
            vOut[1] = nBest[1];
            vOut[2] = nBest[2];
            if (nBest[0] * posRel[0] + nBest[1] * posRel[1] < 0.0f) {
                vOut[0] = -vOut[0];
                vOut[1] = -vOut[1];
                vOut[2] = -vOut[2];
            }
        } else {
            vOut[0] = 0.0f;
            vOut[1] = 0.0f;
            vOut[2] = (bestDist >= 0.0f) ? 1.0f : -1.0f;
        }
        dist = bestDist - radA;
    }

    if (dist <= marginSum) {
        *reinterpret_cast<float*>(outBuf + 0x10) = dist;
        *reinterpret_cast<float*>(outBuf + 0x14) = dist;
        *reinterpret_cast<float*>(outBuf + 0x18) = dist;
        ext_007DFF50(pContact, vOut, radB, 3, flagsHigh, dirAWorld, extrudeLen, matB, outBuf);
    }

    return *reinterpret_cast<uint32_t*>(outBuf + 0x1c);
}
} // namespace lift_007E2B30

// [0x007E3DB0]
namespace lift_007E3DB0 {
extern uint32_t __cdecl ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float __cdecl ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t __cdecl ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern void __cdecl ext_007DB640(const float* src, const float* m, float* out); // Mat4::TransformPointRelative
extern void __cdecl ext_007E0110(
    const float* capsuleDir,
    const float* capsulePos,
    const void* triPtr,
    float halfLen,
    float capsuleRadius,
    const float* matrix,
    float threshold,
    void* buffer);

extern const float mem_0099EC88; // 1.44e-14f
extern const uint32_t mem_00AA7E40;
extern void __cdecl ext_006A6EC0(void);
extern void __cdecl ext_006A745E(void);

// @name collideCapsuleMesh
// @summary Transforms a capsule into mesh-local space, queries overlapping triangles, and accumulates normalized contact results.
// @field CollisionPair +0x00 void* objA
// @field CollisionPair +0x04 void* objB
// @field MeshData +0x28 uint32_t maxTriangles
// @field MeshData +0x30 void* queryTrianglesFn
// @field MeshData +0x38 void* triangleBuffer
// @field CapsuleData +0x10 float halfLength
// @field CapsuleData +0x14 float radius
// @field ContactBuffer +0x0C uint32_t field_0x0C
// @field ContactBuffer +0x10 float normalX
// @field ContactBuffer +0x14 float normalY
// @field ContactBuffer +0x18 float normalZ
// @field ContactBuffer +0x1C int32_t contactCount
int __cdecl sub_007E3DB0(void* pair, void* contactOut)
{
    (void)mem_00AA7E40;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;

    uint32_t* pairPtr = static_cast<uint32_t*>(pair);
    const float* matA = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007C6F70(pairPtr[0])));
    const float* matB = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007C6F70(pairPtr[1])));

    double marginB = static_cast<double>(ext_007C6F30(reinterpret_cast<void*>(static_cast<uintptr_t>(pairPtr[1]))));
    double marginA = static_cast<double>(ext_007C6F30(reinterpret_cast<void*>(static_cast<uintptr_t>(pairPtr[0]))));
    float margin = static_cast<float>(marginA + marginB);

    const float* capsuleData = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007C7000(pairPtr[0])));
    uint8_t* meshData = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007C7000(pairPtr[1])));

    uint8_t* outBytes = static_cast<uint8_t*>(contactOut);
    lift_field<uint32_t>(outBytes, 0x0C) = 0;
    lift_field<uint32_t>(outBytes, 0x1C) = 0;

    float localDir[3];
    localDir[0] = matB[1] * matA[9] + matB[0] * matA[8] + matB[2] * matA[10];
    localDir[1] = matB[5] * matA[9] + matB[4] * matA[8] + matB[6] * matA[10];
    localDir[2] = matB[9] * matA[9] + matB[8] * matA[8] + matB[10] * matA[10];

    float localPos[3];
    ext_007DB640(matA + 12, matB, localPos);

    uint32_t maxTris = lift_field<uint32_t>(meshData, 0x28);
    std::vector<uint8_t> triBuf(static_cast<size_t>(maxTris) * 0x1C);
    lift_field<void*>(meshData, 0x38) = triBuf.data();

    float queryRadius = capsuleData[4] + capsuleData[5] + margin;
    using QueryTrisFn = int(__cdecl*)(void*, void*, float*, float, uint32_t);
    QueryTrisFn queryFn = lift_field<QueryTrisFn>(meshData, 0x30);
    int triCount = queryFn(pair, triBuf.data(), localPos, queryRadius, maxTris);
    if (triCount == 0) {
        return 0;
    }

    lift_field<float>(outBytes, 0x10) = 0.0f;
    lift_field<float>(outBytes, 0x14) = 0.0f;
    lift_field<float>(outBytes, 0x18) = 0.0f;

    if (triCount > 0) {
        uint8_t* triBase = lift_field<uint8_t*>(meshData, 0x38);
        for (int i = 0; i < triCount; ++i) {
            ext_007E0110(
                localDir,
                localPos,
                triBase + static_cast<size_t>(i) * 0x1C,
                capsuleData[5],
                capsuleData[4],
                matB,
                margin,
                contactOut);
        }
    }

    float nx = lift_field<float>(outBytes, 0x10);
    float ny = lift_field<float>(outBytes, 0x14);
    float nz = lift_field<float>(outBytes, 0x18);
    float lenSq = ny * ny + nx * nx + nz * nz;
    if (lenSq > mem_0099EC88) {
        float invLen = 1.0f / std::sqrt(lenSq);
        lift_field<float>(outBytes, 0x10) = nx * invLen;
        lift_field<float>(outBytes, 0x14) = ny * invLen;
        lift_field<float>(outBytes, 0x18) = nz * invLen;
    }

    return lift_field<int32_t>(outBytes, 0x1C);
}
} // namespace lift_007E3DB0

// [0x007EA220]
namespace lift_007EA220 {
// @name intersectCylinderBox
// @summary Tests and computes contact points, normal, and penetration depth between a cylinder and a box.
// @field Frame +0x00 float[3] xAxis
// @field Frame +0x10 float[3] yAxis
// @field Frame +0x20 float[3] zAxis
// @field Frame +0x30 float[3] pos


void ext_007E4770(void* self);
float* ext_007E51F0(void* self, float* out, const float* b);
float* ext_007E5280(float* out, uint32_t n, const float* in);
float* ext_007E5240(float* a, const float* b, int32_t i);
float ext_007CA790(const float* self, const float* other);
float ext_007FAC20(int32_t n, float* p, float tol, float ftol, uint32_t func_ptr, uint32_t dfunc_ptr);
void ext_007EA060(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
void* ext_007CA2F0(void* self, const void* src);
float* ext_007CA310(float* dst, float s, const float* src);
void ext_007E98F0(float** cursor, const float* P, float radius, float halfHeight, const float* v4, const float* v5, uint8_t flagB, float s7, float s8, const float* dirA, const float* dirB, uint8_t flagA, float scale);

extern uint32_t mem_0099DE58;
extern uint64_t mem_00933FD0;
extern uint32_t mem_0099ECB8;
extern float mem_0093F7B8; // -1f
extern uint64_t mem_00997100;
extern uint32_t mem_0099D148;
extern double mem_0092C510; // 2
extern float mem_00B61F50;
extern float mem_00B61F54;
extern float mem_00B61F58;
extern float mem_00B61F5C;
extern float mem_00B61F60;
extern float mem_00B61F64;
extern float mem_00B61F68;
extern float mem_00B61F6C;
extern float mem_00B61F70;
extern float mem_00B61F74;
extern float mem_00968ED8; // 0.001f
extern double mem_00993828; // 0.5

uint8_t fn_007EA220(
    float* out_depth,
    float* out_normal,
    float* out_sep,
    float** out_points_cursor,
    uint16_t* out_flags,
    float margin,
    float radius,
    float halfHeight,
    float s7,
    float s8,
    const float* P,
    float scale)
{
    const float* Pz = P + 8;    // [ebx + 0x20]
    const float* Ppos = P + 12; // [ebx + 0x30]
    const float epsSq = *reinterpret_cast<const float*>(&mem_0099ECB8);

    float v_f8[3] = { -Pz[1], -Pz[0], -0.0f };
    float v_140[3] = { 0.0f, 0.0f, 0.0f };

    float lenSq = v_f8[0] * v_f8[0] + v_f8[1] * v_f8[1];
    if (lenSq <= epsSq) {
        v_f8[0] = 0.0f;
        v_f8[1] = 1.0f;
        v_f8[2] = 0.0f;
        v_140[0] = 1.0f;
        v_140[1] = 0.0f;
        v_140[2] = 0.0f;
    } else {
        ext_007E4770(v_f8);
        v_140[0] = Pz[1] * v_f8[2] - Pz[2] * v_f8[1];
        v_140[1] = Pz[2] * v_f8[0] - Pz[0] * v_f8[2];
        v_140[2] = Pz[0] * v_f8[1] - Pz[1] * v_f8[0];
    }

    float bestSep = std::fabs(Ppos[2]) - (std::fabs(v_140[2]) * s7 + std::fabs(Pz[2]) * s8 + halfHeight);
    float bestSign = (Ppos[2] > 0.0f) ? -1.0f : 1.0f;
    uint8_t bestAxis = 0x0C;
    float bestOutSep = -bestSep;

    if (margin <= bestSep) {
        *out_depth = bestSep;
        *out_sep = bestOutSep;
        return 0;
    }

    // Axis 3: Pz
    float dot_Pz_pos = Pz[0] * Ppos[0] + Pz[1] * Ppos[1] + Pz[2] * Ppos[2];
    float v_11c[3] = { Pz[1], Pz[0], Pz[2] };
    float v_110[3] = { 0.0f, 0.0f, 0.0f };
    float xySq = v_11c[0] * v_11c[0] + v_11c[1] * v_11c[1];
    if (xySq <= epsSq) {
        v_11c[0] = P[4]; v_11c[1] = P[5]; v_11c[2] = P[6];
        v_110[0] = P[0]; v_110[1] = P[1]; v_110[2] = P[2];
    } else {
        ext_007E4770(v_11c);
        v_110[0] = v_11c[1];
        v_110[1] = -v_11c[0];
        v_110[2] = 0.0f;
    }

    float dot_Pz_v110 = std::fabs(Pz[0] * v_110[0] + Pz[1] * v_110[1] + Pz[2] * v_110[2]);
    float sep3 = std::fabs(dot_Pz_pos) - (dot_Pz_v110 * radius + std::fabs(Pz[2]) * halfHeight + s8);
    if (bestSep <= sep3) {
        bestSep = sep3;
        bestSign = (dot_Pz_pos > 0.0f) ? -1.0f : 1.0f;
        bestAxis = 0x03;
        bestOutSep = -sep3 - s8;
        if (margin <= bestSep) {
            *out_depth = bestSep;
            *out_sep = bestOutSep;
            return 0;
        }
    }

    // Axis 0x0A: normalized Ppos
    float v_84[3] = { Ppos[0], Ppos[1], Ppos[2] };
    float pposLenSq = v_84[0] * v_84[0] + v_84[1] * v_84[1];
    if (pposLenSq > epsSq) {
        ext_007E4770(v_84);
        float dot_Ppos_v84 = Ppos[0] * v_84[0] + Ppos[1] * v_84[1] + Ppos[2] * v_84[2];
        float sepA = std::fabs(dot_Ppos_v84) - (radius + s7);
        if (bestSep <= sepA) {
            bestSep = sepA;
            bestSign = (dot_Ppos_v84 > 0.0f) ? -1.0f : 1.0f;
            bestAxis = 0x0A;
            bestOutSep = -sepA - s8;
            if (margin <= bestSep) {
                *out_depth = bestSep;
                *out_sep = bestOutSep;
                return 0;
            }
        }
    }

    // Cross-edge axes (0x06, 0x09, 0x08)
    float v_cc[3] = { Ppos[0], Ppos[1], 0.0f };
    float v_128[3] = { 0.0f, 0.0f, 0.0f };
    float v_14c[3] = { 0.0f, 0.0f, 0.0f };
    if (v_cc[0] * v_cc[0] + v_cc[1] * v_cc[1] > epsSq) {
        ext_007E4770(v_cc);
        float* c1 = ext_007E51F0(const_cast<float*>(Pz), v_128, v_cc);
        v_128[0] = c1[0]; v_128[1] = c1[1]; v_128[2] = c1[2];
        if (v_128[0] * v_128[0] + v_128[1] * v_128[1] + v_128[2] * v_128[2] > epsSq) {
            ext_007E4770(v_128);
            float* c2 = ext_007E51F0(v_128, v_14c, Pz);
            v_14c[0] = c2[0]; v_14c[1] = c2[1]; v_14c[2] = c2[2];
        }
    }

    float v_104[3] = { Ppos[0], Ppos[1], 0.0f };
    if (v_104[0] * v_104[0] + v_104[1] * v_104[1] > epsSq) {
        ext_007E4770(v_104);
        float v_b8[3] = { 0.0f, 0.0f, 0.0f };
        float* sw1 = ext_007E5280(v_b8, 2, v_104);
        float v_ac[3] = { sw1[0], sw1[1], sw1[2] };
        if (v_ac[0] * v_ac[0] + v_ac[1] * v_ac[1] + v_ac[2] * v_ac[2] > epsSq) {
            ext_007E4770(v_ac);
            float v_74[3] = { 0.0f, 0.0f, 0.0f };
            float* sw2 = ext_007E5240(v_74, v_ac, 2);
            float dot9 = ext_007CA790(Ppos, v_104);
            float sep9 = std::fabs(dot9) - (std::fabs(sw2[0] * v_104[0] + sw2[1] * v_104[1] + sw2[2] * v_104[2]) * radius + s7);
            if (bestSep <= sep9) {
                bestSep = sep9;
                bestSign = (dot9 > 0.0f) ? -1.0f : 1.0f;
                bestAxis = 0x09;
                bestOutSep = -sep9 - s8;
                if (margin <= bestSep) {
                    *out_depth = bestSep;
                    *out_sep = bestOutSep;
                    return 0;
                }
            }
        }
    }

    // Conjugate gradient refinement for closest point on cylinder/box
    mem_00B61F50 = Ppos[0];
    mem_00B61F54 = Ppos[1];
    mem_00B61F58 = Ppos[0] * P[0] + Ppos[1] * P[1] + Ppos[2] * P[2];
    mem_00B61F5C = Ppos[0] * P[4] + Ppos[1] * P[5] + Ppos[2] * P[6];
    mem_00B61F60 = P[0];
    mem_00B61F64 = P[4];
    mem_00B61F68 = P[1];
    mem_00B61F6C = P[5];
    mem_00B61F70 = radius;
    mem_00B61F74 = s7;

    float cg_p[2] = { 0.0f, 0.0f };
    ext_007FAC20(2, cg_p, mem_00968ED8, mem_00968ED8, 0x007E9580u, 0x007E9680u);

    float dirA[3] = { 0.0f, 0.0f, 0.0f };
    float dirB[3] = { 0.0f, 0.0f, 0.0f };
    float tmp[3] = { 0.0f, 0.0f, 0.0f };
    float orthoA[3] = { 0.0f, 0.0f, 0.0f };
    float orthoB[3] = { 0.0f, 0.0f, 0.0f };
    float fallback[3] = { 0.0f, 0.0f, 1.0f };

    if (bestAxis == 0x01) {
        ext_007EA060(orthoA, orthoB, fallback, const_cast<float*>(Ppos), &tmp);
        out_normal[0] = v_104[0] * bestSign;
        out_normal[1] = v_104[1] * bestSign;
        out_normal[2] = v_104[2] * bestSign;
        *out_flags = 0x0301;
    } else if (bestAxis == 0x03) {
        float v_48[3] = { 0.0f, 0.0f, 0.0f };
        ext_007E5280(v_48, 2, v_cc);
        out_normal[0] = v_cc[0] * bestSign;
        out_normal[1] = v_cc[1] * bestSign;
        out_normal[2] = v_cc[2] * bestSign;
        *out_flags = 0x0303;
    } else if (bestAxis == 0x02) {
        ext_007CA2F0(dirA, v_104);
        ext_007E51F0(const_cast<float*>(Pz), dirB, v_104);
        ext_007CA310(tmp, bestSign, v_104);
        ext_007CA2F0(out_normal, tmp);
        *out_flags = 0x0303;
    } else {
        ext_007CA310(tmp, bestSign, dirA);
        out_normal[0] = tmp[0];
        out_normal[1] = tmp[1];
        out_normal[2] = tmp[2];
        float* pt = *out_points_cursor;
        pt[0] = Ppos[0];
        pt[1] = Ppos[1];
        pt[2] = Ppos[2];
        *out_points_cursor = pt + 3;
        *out_flags = 0x0000;
        *out_depth = bestSep;
        *out_sep = bestOutSep;
        return 1;
    }

    ext_007E98F0(out_points_cursor, P, radius, halfHeight, dirA, dirB, 1, s7, s8, dirA, dirB, 1, scale);
    *out_depth = bestSep;
    *out_sep = bestOutSep;
    return 1;
}
} // namespace lift_007EA220

// [0x007EC400] sub_007EC400 (658 bytes)
namespace lift_007EC400 {
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern float ext_007CB970(void* self); // readFloatAt10
extern float ext_007CAFC0(void* self); // getFloatField14
extern void ext_007E48D0(float* self, const float* a, const float* b); // Matrix4x4::setRelativeRigid
extern uint8_t ext_007EA220(
    float* out_depth,
    float* out_normal,
    float* out_sep,
    float** out_points_cursor,
    uint16_t* out_flags,
    float margin,
    float radius,
    float halfHeight,
    float s7,
    float s8,
    const float* P,
    float scale);

extern double mem_0092A280; // 0.009999999776

// @name intersectCylinderBoxContacts_007EC400
// @summary Runs cylinder-box SAT intersection, transforms the contact normal and qualifying contact points, and appends 40-byte contact records.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c int32_t field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c int32_t field_0x1c
extern uint8_t fn_007EC400(void* self, void* dst)
{
    auto P = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };

    const uint32_t p0 = lift_field<uint32_t>(self, 0x00);
    const uint32_t p4 = lift_field<uint32_t>(self, 0x04);

    const float* a = static_cast<const float*>(P(ext_007C6F70(p0)));
    const float* b = static_cast<const float*>(P(ext_007C6F70(p4)));

    const double d1 = static_cast<double>(ext_007C6F30(P(p4)));
    const float r2 = ext_007C6F30(P(p0));
    const float margin = static_cast<float>(static_cast<double>(r2) + d1);

    const uint32_t g1 = ext_007C7000(p0);
    const uint32_t g2 = ext_007C7000(p4);
    const uint32_t p0Head = lift_field<uint32_t>(P(p0), 0x00);

    lift_field<int32_t>(dst, 0x1c) = 0;
    lift_field<int32_t>(dst, 0x0c) = 0;

    const float ta = ext_007CB970(P(g1));
    const float tb = ext_007CAFC0(P(g1));
    const float tc = ext_007CB970(P(g2));
    const float td = ext_007CAFC0(P(g2));

    float mtx[16];
    ext_007E48D0(mtx, static_cast<const float*>(P(p0Head)), a);

    float points[128 * 3];
    float* pointsCursor = points;
    float outDepth = 0.0f;
    float outNormal[3] = {0.0f, 0.0f, 0.0f};
    float outSep = 0.0f;
    uint16_t outFlags = 0;

    const float scale = lift_field<float>(b, 0xa0);
    const uint8_t ok = ext_007EA220(
        &outDepth,
        outNormal,
        &outSep,
        &pointsCursor,
        &outFlags,
        margin,
        ta,
        tb,
        tc,
        td,
        mtx,
        scale);
    if (!ok) {
        return 0;
    }

    const float n0 = outNormal[0];
    const float n1 = outNormal[1];
    const float n2 = outNormal[2];

    const float worldN0 = a[0] * n0 + a[4] * n1 + a[8] * n2;
    const float worldN1 = a[1] * n0 + a[5] * n1 + a[9] * n2;
    const float worldN2 = a[2] * n0 + a[6] * n1 + a[10] * n2;

    lift_field<float>(dst, 0x10) = worldN0;
    lift_field<float>(dst, 0x14) = worldN1;
    lift_field<float>(dst, 0x18) = worldN2;

    uint8_t* outPtr = static_cast<uint8_t*>(P(lift_field<uint32_t>(dst, 0x04)));
    lift_field<int32_t>(dst, 0x0c) = 0;

    if (pointsCursor != points) {
        const double threshold = static_cast<double>(outDepth) * mem_0092A280;
        for (const float* p = points; p != pointsCursor; p += 3) {
            if (lift_field<int32_t>(dst, 0x0c) >= lift_field<int32_t>(dst, 0x08)) {
                break;
            }

            const float d = (p[0] * n0 + p[1] * n1 + p[2] * n2) - outSep;
            if (static_cast<double>(d) < threshold) {
                lift_field<float>(outPtr, 0x00) = a[0] * p[0] + a[4] * p[1] + a[8] * p[2] + a[12];
                lift_field<float>(outPtr, 0x04) = a[1] * p[0] + a[5] * p[1] + a[9] * p[2] + a[13];
                lift_field<float>(outPtr, 0x08) = a[2] * p[0] + a[6] * p[1] + a[10] * p[2] + a[14];
                lift_field<float>(outPtr, 0x0c) = lift_field<float>(dst, 0x10);
                lift_field<float>(outPtr, 0x10) = lift_field<float>(dst, 0x14);
                lift_field<float>(outPtr, 0x14) = lift_field<float>(dst, 0x18);
                lift_field<float>(outPtr, 0x18) = d;
                lift_field<uint16_t>(outPtr, 0x1c) = outFlags;

                lift_field<int32_t>(dst, 0x0c) += 1;
                outPtr += 0x28;
            }
        }
    }

    const uint8_t hasContacts = (lift_field<int32_t>(dst, 0x0c) > 0) ? 1 : 0;
    lift_field<int32_t>(dst, 0x1c) = hasContacts;
    return hasContacts;
}
} // namespace lift_007EC400

// [0x007E97C0]
namespace lift_007E97C0 {
// @name testSweptCylinderObbApproximation
// @summary Approximates a swept collision test between two objects using an OBB-vs-OBB SAT test with scaled cylinder/capsule half-extents and writes the resulting contact time to the output struct.
// @field Pair +0x00 uint32_t obj0
// @field Pair +0x04 uint32_t obj1
// @field ContactResult +0x00 void* pair
// @field ContactResult +0x04 float time


extern uint32_t ext_007C7000(uint32_t obj); // call_loadDwordFromPtrArg
extern uint32_t ext_007C6FA0(uint32_t obj); // get_field_0x10
extern float ext_007CB970(uint32_t shape); // readFloatAt10
extern float ext_007CAFC0(uint32_t shape); // getFloatField14
extern uint32_t ext_007C6F70(uint32_t obj); // GetField_0x44Thunk
extern int ext_007F88F0(
    const float* box0,
    uint32_t vel0,
    uint32_t xform0,
    const float* box1,
    uint32_t vel1,
    uint32_t xform1,
    float dt,
    float* outTime,
    float* outScratch);

extern double mem_0092C510; // 2.0
extern double mem_0092A270; // 1.0

void fn_007E97C0(void* pair, float dt, void* outResult) {
    lift_field<float>(outResult, 0x4) = dt;
    lift_field<void*>(outResult, 0x0) = pair;

    uint32_t obj0 = lift_field<uint32_t>(pair, 0x0);
    uint32_t shape0 = ext_007C7000(obj0);

    uint32_t obj1 = lift_field<uint32_t>(pair, 0x4);
    (void)ext_007C7000(obj1);

    uint32_t xform0 = ext_007C6FA0(lift_field<uint32_t>(pair, 0x0));
    uint32_t xform1 = ext_007C6FA0(lift_field<uint32_t>(pair, 0x4));

    float r0 = ext_007CB970(shape0);
    float h0 = ext_007CAFC0(shape0);

    float sqrt2 = static_cast<float>(std::sqrt(mem_0092C510));
    double scale = mem_0092C510 / (static_cast<double>(sqrt2) + mem_0092A270);
    float scaledR0 = static_cast<float>(scale * static_cast<double>(r0));

    float r1 = ext_007CB970(shape0);
    float h1 = ext_007CAFC0(shape0);
    float scaledR1 = static_cast<float>(static_cast<double>(r1) * scale);

    uint32_t vel0 = ext_007C6F70(lift_field<uint32_t>(pair, 0x0));
    uint32_t vel1 = ext_007C6F70(lift_field<uint32_t>(pair, 0x4));

    float box0[3] = { scaledR0, scaledR0, h0 };
    float box1[3] = { scaledR1, scaledR1, h1 };
    float contactTime = 0.0f;
    float outScratch[3] = {};

    int hit = ext_007F88F0(box0, vel0, xform0, box1, vel1, xform1, dt, &contactTime, outScratch);
    if (hit != 0) {
        lift_field<float>(outResult, 0x4) = contactTime;
    } else {
        lift_field<float>(outResult, 0x4) = dt;
    }
}
} // namespace lift_007E97C0

// [0x007ED6A0]
namespace lift_007ED6A0 {
uint32_t ext_007C7000(uint32_t body);
uint32_t ext_007C6FA0(const void* body);
float ext_007CB970(void* shape);
float ext_007CAFC0(void* shape);
uint32_t ext_007C6F70(uint32_t body);
uint32_t ext_007CA8D0(uint32_t shape);
int32_t ext_007F88F0(uint32_t extentsA,
                     uint32_t transformA,
                     uint32_t velA,
                     const float* extentsB,
                     uint32_t transformB,
                     uint32_t velB,
                     float dt,
                     float* outTime,
                     void* outExtra);

extern const double mem_0092C510; // 2.0
extern const double mem_0092A270; // 1.0

// @name testSweptBoxCylinderIntersection
// @summary Performs a swept OBB-vs-OBB intersection test for a body pair by approximating the second shape as an OBB and stores the contact time in the result struct.
// @field CollisionPair +0x00 uint32_t bodyA
// @field CollisionPair +0x04 uint32_t bodyB
// @field SweptResult +0x00 void* pair
// @field SweptResult +0x04 float contactTime
void fn_007ED6A0(void* pair, float dt, void* outResult) {
    lift_field<float>(outResult, 0x04) = dt;
    lift_field<void*>(outResult, 0x00) = pair;

    uint32_t bodyA = lift_field<uint32_t>(pair, 0x00);
    uint32_t shapeA = ext_007C7000(bodyA);

    uint32_t bodyB = lift_field<uint32_t>(pair, 0x04);
    uint32_t shapeB = ext_007C7000(bodyB);

    uint32_t velA = ext_007C6FA0(reinterpret_cast<const void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(pair, 0x00))));
    uint32_t velB = ext_007C6FA0(reinterpret_cast<const void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(pair, 0x04))));

    float radiusB = ext_007CB970(reinterpret_cast<void*>(static_cast<uintptr_t>(shapeB)));
    float halfHeightB = ext_007CAFC0(reinterpret_cast<void*>(static_cast<uintptr_t>(shapeB)));

    float sqrt2 = static_cast<float>(std::sqrt(mem_0092C510));
    float scaledRadius = static_cast<float>(
        (mem_0092C510 / (static_cast<double>(sqrt2) + mem_0092A270)) * static_cast<double>(radiusB));

    uint32_t transformA = ext_007C6F70(lift_field<uint32_t>(pair, 0x00));
    uint32_t transformB = ext_007C6F70(lift_field<uint32_t>(pair, 0x04));
    uint32_t extentsA = ext_007CA8D0(shapeA);

    float extentsB[3] = {scaledRadius, scaledRadius, halfHeightB};
    float outTime = 0.0f;
    float outExtra[3] = {0.0f, 0.0f, 0.0f};

    int32_t hit = ext_007F88F0(extentsA,
                               transformA,
                               velA,
                               extentsB,
                               transformB,
                               velB,
                               dt,
                               &outTime,
                               outExtra);

    if (hit != 0) {
        lift_field<float>(outResult, 0x04) = outTime;
    } else {
        lift_field<float>(outResult, 0x04) = dt;
    }
}
} // namespace lift_007ED6A0

// [0x007EC9F0]
namespace lift_007EC9F0 {
// @name testSweptCylinderSphereObbApproximation
// @summary Approximates a swept collision test between a cylinder/capsule and a sphere using an OBB-vs-OBB SAT test with scaled half-extents and writes the resulting contact time to the output struct.
// @field Pair +0x00 uint32_t obj0
// @field Pair +0x04 uint32_t obj1
// @field ContactResult +0x00 void* pair
// @field ContactResult +0x04 float time

extern uint32_t ext_007C7000(uint32_t obj); // call_loadDwordFromPtrArg
extern uint32_t ext_007C6FA0(uint32_t obj); // get_field_0x10
extern float ext_007CB970(uint32_t shape); // readFloatAt10
extern float ext_007CAFC0(uint32_t shape); // getFloatField14
extern uint32_t ext_007C6F70(uint32_t obj); // GetField_0x44Thunk
extern int ext_007F88F0(
    const float* box0,
    uint32_t vel0,
    uint32_t xform0,
    const float* box1,
    uint32_t vel1,
    uint32_t xform1,
    float dt,
    float* outTime,
    float* outScratch);

extern double mem_0092C510; // 2.0
extern double mem_0092A270; // 1.0

void fn_007EC9F0(void* pair, float dt, void* outResult) {
    lift_field<float>(outResult, 0x4) = dt;
    lift_field<void*>(outResult, 0x0) = pair;

    uint32_t obj0 = lift_field<uint32_t>(pair, 0x0);
    uint32_t shape0 = ext_007C7000(obj0);

    uint32_t obj1 = lift_field<uint32_t>(pair, 0x4);
    uint32_t shape1 = ext_007C7000(obj1);

    uint32_t xform0 = ext_007C6FA0(lift_field<uint32_t>(pair, 0x0));
    uint32_t xform1 = ext_007C6FA0(lift_field<uint32_t>(pair, 0x4));

    float r0 = ext_007CB970(shape0);
    float h0 = ext_007CAFC0(shape0);

    float sqrt2 = static_cast<float>(std::sqrt(mem_0092C510));
    double scale = mem_0092C510 / (static_cast<double>(sqrt2) + mem_0092A270);
    float scaledR0 = static_cast<float>(scale * static_cast<double>(r0));

    float r1 = ext_007CB970(shape1);
    float scaledR1 = static_cast<float>(static_cast<double>(r1) * scale);

    uint32_t vel0 = ext_007C6F70(lift_field<uint32_t>(pair, 0x0));
    uint32_t vel1 = ext_007C6F70(lift_field<uint32_t>(pair, 0x4));

    float box0[3] = { scaledR0, scaledR0, h0 };
    float box1[3] = { scaledR1, scaledR1, scaledR1 };
    float contactTime = 0.0f;
    float outScratch[3] = {};

    if (ext_007F88F0(box0, vel0, xform0, box1, vel1, xform1, dt, &contactTime, outScratch)) {
        lift_field<float>(outResult, 0x4) = contactTime;
    } else {
        lift_field<float>(outResult, 0x4) = dt;
    }
}
} // namespace lift_007EC9F0
