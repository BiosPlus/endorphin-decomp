// Translated C++20 unit: src/translated/classes/Camera.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>

// [0x00548390] Camera::vfunc_1 (335 bytes)
namespace lift_00548390 {
extern uint32_t ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void ext_004275E0(void* dst, uint32_t obj); // assignVirtualString
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
extern void ext_00517FC0(void* out_val, uint32_t* slot); // parseDoubleFromObject

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F698;
extern uint32_t mem_00A9EF48;
extern uint32_t mem_00A9ED50;
extern uint32_t mem_00A9F47C;

// @name Camera::vfunc_1
// @class Camera
// @summary Loads the camera name at +0x08 and two double/numeric properties at +0xD0 and +0xC8 from the named-entry container.
// @field Camera +0x08 void* field_0x08
// @field Camera +0xC8 double field_0xC8
// @field Camera +0xD0 double field_0xD0

static constexpr uint32_t kCameraStatusDefault = 0x00B53B30u;

static inline bool is_camera_sentinel(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return true;
        default:
            return false;
    }
}

static inline void parse_mapped_entry(void* obj, uint32_t key, void* dst) {
    uint32_t slot = ext_0063F530(obj, key, 0u, 1u);
    if (is_camera_sentinel(slot)) {
        slot = kCameraStatusDefault;
    }
    ext_00517FC0(dst, &slot);
}

static inline void parse_direct_entry(void* obj, uint32_t key, void* dst) {
    uint32_t slot = ext_0063EFE0(obj, key);
    ext_00517FC0(dst, &slot);
}

void fn_00548390(void* self, void* obj) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t name_entry = ext_0063EFE0(obj, mem_00A9F838);
    ext_004275E0(base + 0x08, name_entry);

    uint32_t probe = ext_0063EFE0(obj, mem_00A9F698);
    if (is_camera_sentinel(probe)) {
        parse_mapped_entry(obj, mem_00A9EF48, base + 0xD0);
        parse_mapped_entry(obj, mem_00A9ED50, base + 0xC8);
    } else {
        parse_direct_entry(obj, mem_00A9F698, base + 0xD0);
        parse_direct_entry(obj, mem_00A9F47C, base + 0xC8);
    }
}
} // namespace lift_00548390

// [0x00548A20] Camera::vfunc_2 (129 bytes)
namespace lift_00548A20 {
// Known callee 0x00640110: thiscall lookup on props by key, returns a pointer.
extern void* __thiscall ext_00640110(void* self, const char* key); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (thiscall; self is the address of a slot holding the child pointer).
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
// Known callee 0x005481C0: GetFloatFromChildOrDouble (thiscall, no stack args, returns double in st0).
extern double __thiscall ext_005481C0(void* self); // GetFloatFromChildOrDouble
// Known callee 0x005481A0: thiscall, no stack args, returns double in st0.
extern double __thiscall ext_005481A0(void* self); // getDoubleValueOrFallback
// Known callee 0x00640AD0: cdecl (void* obj, double value).
extern void __cdecl ext_00640AD0(void* obj, double value); // setDoubleValue

// Rodata / data references.
extern const uint32_t mem_00A9F838;  // .data holding a const char* (0x00958FC8)
extern const uint32_t mem_00A9F698;  // .data holding a const char* (0x00985900)
extern const uint32_t mem_00A9F47C;  // .data holding a const char* (0x00985ED4)

// IAT slot: MSVCP80 std::string::c_str (thiscall, returns const char*).
using CStrFn = const char* (__thiscall*)(void* self);
extern CStrFn mem_00924FF0;

// @name Camera::vfunc_2
// @class Camera
// @summary Looks up three keyed children on props, pushes a double from the self-getter ext_005481C0/ext_005481A0 into ext_00640AD0 for the second and third results, sets the child name of the first result from self+0x08's c_str, and returns props.
// @field Camera +0x08 void* field_0x08
void* fn_00548A20(void* self, void* props) {
    // First lookup: props->get(global key 0x00958FC8).
    const char* const key1 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838));
    void* found = ext_00640110(props, key1);

    // Set child name on 'found' using c_str of the std::string at self+0x08.
    void* const strObj = static_cast<uint8_t*>(self) + 0x08;
    const char* const name = mem_00924FF0(strObj);
    ext_00427550(&found, name);

    // Second lookup keyed by global 0x00985900.
    const char* const key2 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F698));
    void* const node2 = ext_00640110(props, key2);
    const double value2 = ext_005481C0(self);
    ext_00640AD0(node2, value2);

    // Third lookup keyed by global 0x00985ED4.
    const char* const key3 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F47C));
    void* const node3 = ext_00640110(props, key3);
    const double value3 = ext_005481A0(self);
    ext_00640AD0(node3, value3);

    return props;
}
} // namespace lift_00548A20

// [0x005490E0] Camera::vfunc_17 (200 bytes)
namespace lift_005490E0 {
extern float* __thiscall ext_0053B470(void* self, float* out_vec, float scale); // scaleVec4
// Known callee 0x00547820: Vec3::cross (out = self x rhs, w = 0; returns out)
extern float* __thiscall ext_00547820(void* self, float* out_vec, const float* rhs); // Vec3::cross
// Known callee 0x00540D60: Vec3::normalize (in place if length != 0; returns self)
extern float* __thiscall ext_00540D60(void* self); // Vec3::normalize
// Known callee 0x006936A0: rotate self about axis by angle (thunk to rotateVec3ByAxisAngle_0067BA20)
extern void __thiscall ext_006936A0(void* self, const float* axis, float angle); // rotateVec3ByAxisAngleThunk_006936A0
// Known callee 0x0047FFA0: Vector4Subtract, out[i] = a[i] - b[i]; caller consumes returned pointer
extern float* __thiscall ext_0047FFA0(const void* self, float* out_vec, const float* in_vec); // Vector4Subtract_0047FFA0

// @name Camera::vfunc_17
// @class Camera
// @summary Rebuilds the cached vec4 at +0xD8 from +0x74..+0x7C, rotates it by the cross-product axis (+0x90 x +0xD8) normalized, applies two axis-angle rotations, stores (+0x80 - vec at +0xD8) into +0xE8..+0xF4, and sets flag +0x2C.
// @field Camera +0x2C uint8_t field_0x2C
// @field Camera +0x68 float field_0x68
// @field Camera +0x6C float field_0x6C
// @field Camera +0x70 float field_0x70
// @field Camera +0x74 float field_0x74
// @field Camera +0x78 float field_0x78
// @field Camera +0x7C float field_0x7C
// @field Camera +0x80 float field_0x80
// @field Camera +0x90 float field_0x90
// @field Camera +0xD8 float field_0xD8
// @field Camera +0xDC float field_0xDC
// @field Camera +0xE0 float field_0xE0
// @field Camera +0xE4 float field_0xE4
// @field Camera +0xE8 float field_0xE8
// @field Camera +0xEC float field_0xEC
// @field Camera +0xF0 float field_0xF0
// @field Camera +0xF4 float field_0xF4
void __thiscall fn_005490E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto fieldf = [base](uint32_t off) -> float& {
        return *reinterpret_cast<float*>(base + off);
    };

    float* d8 = reinterpret_cast<float*>(base + 0xD8);
    const float* axis = reinterpret_cast<const float*>(base + 0x90);

    // d8 = (f74, f78, f7c, 0)
    d8[0] = fieldf(0x74);
    d8[1] = fieldf(0x78);
    d8[2] = fieldf(0x7C);
    d8[3] = 0.0f;

    // d8 = ext_0053B470(d8, tmp, f70)
    float tmp0[4];
    float* r0 = ext_0053B470(d8, tmp0, fieldf(0x70));
    d8[0] = r0[0];
    d8[1] = r0[1];
    d8[2] = r0[2];
    d8[3] = r0[3];

    // n = normalize(d8 x axis); keep f68 as the angle for the first rotation
    const float angle0 = fieldf(0x68);
    float tmp1[4];
    float* cross = ext_00547820(d8, tmp1, axis);
    float* n = ext_00540D60(cross);

    // d8 = rotate(d8, n, f68)
    ext_006936A0(d8, n, angle0);
    // d8 = rotate(d8, axis, f6c)
    ext_006936A0(d8, axis, fieldf(0x6C));

    // out = (+0x80) - d8; store into +0xE8..+0xF4
    float tmp2[4];
    float* diff = ext_0047FFA0(base + 0x80, tmp2, d8);
    fieldf(0xE8) = diff[0];
    fieldf(0xEC) = diff[1];
    fieldf(0xF0) = diff[2];
    fieldf(0xF4) = diff[3];

    *reinterpret_cast<uint8_t*>(base + 0x2C) = 1;
}
} // namespace lift_005490E0

// [0x00549600]
namespace lift_00549600 {
// @name Camera::vfunc_14
// @class Camera
// @summary Projects or intersects a ray/vector against the camera view plane and normalizes the result.
// @field Camera +0x00 uint32_t* vtable
// @field Camera +0x80 float[4] field_0x80
// @field Camera +0xA0 void* field_0xA0
// @field Camera +0xE8 float[4] field_0xE8

extern uint32_t mem_00B40640;
extern float mem_0093F7B8; // -1f

extern float* __thiscall ext_0053B470(const void* self, float* out, float scale); // scaleVec4
extern void ext_0047FFA0(const float* a, float* out, const float* b); // Vector4Subtract_0047FFA0
extern float* __fastcall ext_00540D60(float* self); // Vec3::normalize
extern float* __thiscall ext_00547820(const float* self, float* out, const float* rhs); // Vec3::cross
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt

bool __thiscall fn_00549600(void* self, uint32_t arg1, uint32_t arg2, const float* arg3, float* arg4, float arg5) {
    auto* base = static_cast<uint8_t*>(self);
    void* field_a0 = *reinterpret_cast<void**>(base + 0xA0);

    float local_vec1[4];
    float local_vec2[4];
    const float* dir_src = nullptr;

    if (field_a0 != nullptr) {
        auto* obj = static_cast<uint8_t*>(field_a0) + 4;
        auto** vtable = *reinterpret_cast<uint32_t***>(obj);
        using VFunc3 = uint8_t* (__thiscall*)(void*, uint32_t);
        auto fn = reinterpret_cast<VFunc3>(vtable[3]);
        uint8_t* res = fn(obj, mem_00B40640);
        dir_src = ext_0053B470(res + 0x20, local_vec1, mem_0093F7B8);
    } else {
        ext_0047FFA0(reinterpret_cast<const float*>(base + 0x80), local_vec2, reinterpret_cast<const float*>(base + 0xE8));
        dir_src = local_vec2;
    }

    float local_vec3[4] = {dir_src[0], dir_src[1], dir_src[2], dir_src[3]};
    ext_00540D60(local_vec3);

    float local_vec4[4] = {};
    ext_00547820(local_vec3, local_vec4, arg3);

    float len_sq = local_vec4[0] * local_vec4[0] + local_vec4[1] * local_vec4[1] + local_vec4[2] * local_vec4[2];
    (void)ext_006A7250;
    float len = fabsf(sqrtf(len_sq));
    if (len < arg5) {
        return false;
    }

    float local_vec5[4];
    float* cross_res = ext_00547820(local_vec4, local_vec5, arg3);
    local_vec5[0] = cross_res[0];
    local_vec5[1] = cross_res[1];
    local_vec5[2] = cross_res[2];
    local_vec5[3] = cross_res[3];
    ext_00540D60(local_vec5);

    auto** cam_vtable = *reinterpret_cast<uint32_t***>(base);
    using VFunc13 = bool (__thiscall*)(void*, uint32_t, uint32_t, float*, float*, float);
    auto vfunc_13 = reinterpret_cast<VFunc13>(cam_vtable[0x34 / 4]);
    if (!vfunc_13(self, arg1, arg2, local_vec5, arg4, arg5)) {
        return false;
    }

    float dot = arg3[0] * arg4[0] + arg3[1] * arg4[1] + arg3[2] * arg4[2] + arg3[3] * arg4[3];
    float local_vec6[4];
    float* scaled = ext_0053B470(arg3, local_vec6, dot);
    arg4[0] = scaled[0];
    arg4[1] = scaled[1];
    arg4[2] = scaled[2];
    arg4[3] = 1.0f;
    return true;
}
} // namespace lift_00549600

// [0x00549370]
namespace lift_00549370 {
// @name Camera::vfunc_15
// @class Camera
// @summary Transforms a 4D vector by the view matrix, projects/transforms a second point via vfunc_20, and subtracts the two 4D vectors.
// @field Camera +0x00 uint32_t* vtable

extern void __thiscall ext_00549280(void* self, float* vec); // Camera::transformVec4ByViewMatrix
extern float* __thiscall ext_0047FFA0(void* self, float* out, const float* b); // Vector4Subtract_0047FFA0

void __thiscall fn_00549370(void* self, void* arg1, const float* arg2, float* out) {
    float vec1[4];
    vec1[0] = arg2[0];
    vec1[1] = arg2[1];
    vec1[2] = arg2[2];
    vec1[3] = arg2[3];

    ext_00549280(self, vec1);

    float vec2[4];
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using Vfunc20Fn = void(__thiscall*)(void*, void*, float*, float*);
    Vfunc20Fn vfunc20 = reinterpret_cast<Vfunc20Fn>(vtable[0x50 / 4]);
    vfunc20(self, arg1, vec2, out);

    float* res = ext_0047FFA0(out, vec2, vec1);
    out[0] = res[0];
    out[1] = res[1];
    out[2] = res[2];
    out[3] = res[3];
}
} // namespace lift_00549370

// [0x00549310]
namespace lift_00549310 {
// @name Camera::vfunc_11
// @class Camera
// @summary Transforms a 4D vector by the view matrix, passes it to vfunc_20, and transforms the result by the inverse view matrix.
// @field Camera +0x00 uint32_t* vtable


extern void __thiscall ext_00549280(void* self, float* vec); // Camera::transformVec4ByViewMatrix
extern void __thiscall ext_005491F0(void* self, float* vec); // Camera::transformVec4ByInverseViewMatrix

void __thiscall fn_00549310(void* self, void* arg1, const float* arg2, float* out) {
    float vec[4];
    vec[0] = arg2[0];
    vec[1] = arg2[1];
    vec[2] = arg2[2];
    vec[3] = arg2[3];

    ext_00549280(self, vec);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using Vfunc20Fn = void(__thiscall*)(void*, void*, float*, float*);
    Vfunc20Fn vfunc20 = reinterpret_cast<Vfunc20Fn>(vtable[0x50 / 4]);
    vfunc20(self, arg1, vec, out);

    ext_005491F0(self, out);
}
} // namespace lift_00549310

// [0x005497B0]
namespace lift_005497B0 {
extern void __thiscall ext_00549280(void* self, float* vec); // Camera::transformVec4ByViewMatrix
extern float* __thiscall ext_00547080(const float* a, float* out, const float* b); // Vector4Add_00547080
extern void __thiscall ext_005491F0(void* self, float* vec); // Camera::transformVec4ByInverseViewMatrix

// @name Camera::vfunc_12
// @class Camera
// @summary Projects a 4D point/vector using the camera's view matrix, vfunc_20, and sphere constraint, then transforms back by the inverse view matrix.
// @field Camera +0x00 uint32_t* vtable
void __thiscall fn_005497B0(void* self, uint32_t arg1, float arg2, const float* inVec, float* outVec) {
    float vecA[4] = { inVec[0], inVec[1], inVec[2], inVec[3] };
    ext_00549280(self, vecA);

    float vecB[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using VFunc20 = void(__thiscall*)(void*, uint32_t, float*, float*);
    reinterpret_cast<VFunc20>(vtable[20])(self, arg1, &vecA[2], vecB);

    vecB[0] -= vecA[0];
    vecB[1] -= vecA[1];
    vecB[2] -= vecA[2];
    vecB[3] -= vecA[3];

    float r2 = arg2 * arg2;
    float d2 = vecB[1] * vecB[1] + vecB[0] * vecB[0] + vecB[2] * vecB[2] + vecB[3] * vecB[3];
    if (r2 >= d2) {
        vecB[2] = std::sqrt(r2 - d2);
    }

    float vecC[4];
    float* res = ext_00547080(vecA, vecC, vecB);
    outVec[0] = res[0];
    outVec[1] = res[1];
    outVec[2] = res[2];
    outVec[3] = res[3];
    ext_005491F0(self, outVec);
}
} // namespace lift_005497B0

// [0x005493F0]
namespace lift_005493F0 {
// @name Camera::vfunc_13
// @class Camera
// @summary Intersects a camera ray (from near to far unprojected points) with a plane and returns the intersection point if within [0, 1].
// @field Camera +0x00 uint32_t* vtable


double __thiscall ext_005481C0(void* self);
double __thiscall ext_005481A0(void* self);
void __thiscall ext_005491F0(void* self, float* vec);
void ext_0047FFA0(const float* a, float* out, const float* b);
void* __fastcall ext_00540D60(void* self);
float* __thiscall ext_0053B470(void* self, float* out, float s);
float* __thiscall ext_00547080(void* self, float* out, const float* b);

static float dot4(const float* a, const float* b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
}

bool __thiscall fn_005493F0(void* self, void* arg1, const float* planePoint, const float* planeNormal, float* outPoint, float epsilon) {
    float nearPt[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float farPt[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    float nearZ = -static_cast<float>(ext_005481C0(self));
    using VFunc20 = void(__thiscall*)(void*, void*, float*, float*);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    reinterpret_cast<VFunc20>(vtable[0x50 / 4])(self, arg1, &nearZ, nearPt);

    float farZ = -static_cast<float>(ext_005481A0(self));
    vtable = *reinterpret_cast<uint32_t**>(self);
    reinterpret_cast<VFunc20>(vtable[0x50 / 4])(self, arg1, &farZ, farPt);

    ext_005491F0(self, nearPt);
    ext_005491F0(self, farPt);

    float diff[4];
    ext_0047FFA0(farPt, diff, nearPt);

    float dir[4] = {diff[0], diff[1], diff[2], diff[3]};
    ext_00540D60(dir);

    float absDot = std::fabs(dot4(planeNormal, dir));
    if (absDot < epsilon) {
        return false;
    }

    float denom = dot4(planeNormal, diff);
    if (denom == 0.0f) {
        return false;
    }

    float t = (dot4(planeNormal, planePoint) - dot4(planeNormal, nearPt)) / denom;
    if (t < 0.0f || t > 1.0f) {
        return false;
    }

    float scaled[4];
    float sum[4];
    float* scaledPtr = ext_0053B470(diff, scaled, t);
    float* resPtr = ext_00547080(nearPt, sum, scaledPtr);
    outPoint[0] = resPtr[0];
    outPoint[1] = resPtr[1];
    outPoint[2] = resPtr[2];
    outPoint[3] = resPtr[3];
    return true;
}
} // namespace lift_005493F0

// [0x00547EB0]
namespace lift_00547EB0 {
extern bool __thiscall ext_00546570(const void* self, const void* other); // Vec4::operator!=
extern float __thiscall ext_0067C550(const void* self); // Vec3::angleXZ

// @name Camera::vfunc_18
// @class Camera
// @summary Updates the camera target/center point, adjusting distance, yaw, and pitch deltas, then invokes vfunc_17.
// @field Camera +0x00 uint32_t* vtable
// @field Camera +0x68 float field_0x68
// @field Camera +0x6C float field_0x6C
// @field Camera +0x70 float field_0x70
// @field Camera +0x74 float field_0x74
// @field Camera +0x78 float field_0x78
// @field Camera +0x7C float field_0x7C
// @field Camera +0x80 float centerX
// @field Camera +0x84 float centerY
// @field Camera +0x88 float centerZ
// @field Camera +0x8C float centerW
// @field Camera +0xE8 float field_0xE8
// @field Camera +0xEC float field_0xEC
// @field Camera +0xF0 float field_0xF0
void __thiscall fn_00547EB0(void* self, const float* target) {
    uint8_t* base = static_cast<uint8_t*>(self);
    float* center = reinterpret_cast<float*>(base + 0x80);

    if (!ext_00546570(center, target)) {
        return;
    }

    float eyeX = lift_field<float>(base, 0xE8);
    float eyeY = lift_field<float>(base, 0xEC);
    float eyeZ = lift_field<float>(base, 0xF0);

    float dOldX = center[0] - eyeX;
    float dOldY = center[1] - eyeY;
    float dOldZ = center[2] - eyeZ;

    float dNew[3] = {
        target[0] - eyeX,
        target[1] - eyeY,
        target[2] - eyeZ
    };

    float lenOld = std::sqrt(dOldX * dOldX + dOldY * dOldY + dOldZ * dOldZ);
    if (lenOld != 0.0f) {
        float lenNew = std::sqrt(dNew[0] * dNew[0] + dNew[1] * dNew[1] + dNew[2] * dNew[2]);
        lift_field<float>(base, 0x70) *= (lenNew / lenOld);
    }

    float angleOld = ext_0067C550(base + 0x74);
    float angleNew = ext_0067C550(dNew);
    lift_field<float>(base, 0x6C) = static_cast<float>(static_cast<double>(angleOld) - static_cast<double>(angleNew));

    float xzNew = std::sqrt(dNew[0] * dNew[0] + dNew[2] * dNew[2]);
    float pitchNew = std::atan2(dNew[1], xzNew);

    float f74 = lift_field<float>(base, 0x74);
    float f78 = lift_field<float>(base, 0x78);
    float f7C = lift_field<float>(base, 0x7C);
    float xzOld = std::sqrt(f74 * f74 + f7C * f7C);
    float pitchOld = std::atan2(f78, xzOld);

    lift_field<float>(base, 0x68) = pitchNew - pitchOld;

    center[0] = target[0];
    center[1] = target[1];
    center[2] = target[2];
    center[3] = target[3];

    using VFunc17 = void (__thiscall*)(void*);
    void** vtable = lift_field<void**>(base, 0x00);
    reinterpret_cast<VFunc17>(vtable[0x44 / 4])(self);
}
} // namespace lift_00547EB0
