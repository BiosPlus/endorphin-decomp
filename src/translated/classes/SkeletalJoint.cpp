// Translated C++20 unit: src/translated/classes/SkeletalJoint.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace lift_0064E3F0 {
// Known callee 0x007C5900: getField0x1A4 (Returns the 32-bit field at offset 0x1A4 of the given object.)
extern uint32_t ext_007C5900(uint32_t obj); // readDwordAt0x0C
// Known callee 0x007C5910: get_field_0x1a8 (Returns the float field at offset 0x1a8 from the given object pointer.)
extern float ext_007C5910(uint32_t obj); // readFloatAt10
extern int mem_009802E0;

// @name SkeletalJoint::vfunc_19
// @class SkeletalJoint
// @summary Writes a float to *out: the value from ext_007C5910 of the object handle at +0x64 when its flags (ext_007C5900 result) have bits 0x700 set, otherwise the constant mem_009802E0 (0x7F7FFFFF, FLT_MAX).
// @field SkeletalJoint +0x64 uint32_t field_0x64
void fn_0064E3F0(void* self, float* out) {
    const uint32_t handle = lift_field<uint32_t>(self, 0x64);
    const uint32_t flags = ext_007C5900(handle);
    if (flags & 0x700) {
        *out = ext_007C5910(lift_field<uint32_t>(self, 0x64));
    } else {
        *out = std::bit_cast<float>(static_cast<uint32_t>(mem_009802E0));
    }
}
} // namespace lift_0064E3F0

// [0x0064E380]
namespace lift_0064E380 {
// @name SkeletalJoint::vfunc_18
// @class SkeletalJoint
// @summary Retrieves joint limits into an output 3-float array based on flags from field_0x64.
// @field SkeletalJoint +0x64 uint32_t field_0x64

extern uint32_t ext_007C5900(uint32_t obj); // readDwordAt0x0C
extern float ext_007C5920(uint32_t obj); // getDoubleAcos1AC
extern float ext_007C5950(uint32_t obj); // doubleAcosOfField1B0
extern float ext_007C5980(uint32_t obj); // getDoubleAcos1B4

extern uint32_t mem_009802E0;
extern float mem_00955A40; // 3.141592f

void __thiscall fn_0064E380(void* self, float* out) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x64);
    uint32_t flags = ext_007C5900(obj);

    if (flags & 0x1) {
        out[0] = ext_007C5920(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x64));
    } else {
        out[0] = *reinterpret_cast<float*>(&mem_009802E0);
    }

    if (flags & 0x6) {
        out[1] = ext_007C5950(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x64));
        out[2] = ext_007C5980(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x64));
    } else {
        float val = mem_00955A40;
        out[1] = val;
        out[2] = val;
    }
}
} // namespace lift_0064E380

// [0x0064E560]
namespace lift_0064E560 {
// @name SkeletalJoint::vfunc_36
// @class SkeletalJoint
// @summary Scales a 3D vector by fields at +0x7C..+0x84 and adds fields at +0x70..+0x78.
// @field SkeletalJoint +0x70 float field_0x70
// @field SkeletalJoint +0x74 float field_0x74
// @field SkeletalJoint +0x78 float field_0x78
// @field SkeletalJoint +0x7c float field_0x7c
// @field SkeletalJoint +0x80 float field_0x80
// @field SkeletalJoint +0x84 float field_0x84


    void ext_007C5920();
    float ext_007C5950(void* self);
    void ext_007C5980();

void __thiscall fn_0064E560(void* self, const float* inVec, float* outVec) {
    outVec[0] = lift_field<float>(self, 0x7c) * inVec[0];
    outVec[1] = lift_field<float>(self, 0x80) * inVec[1];
    outVec[2] = lift_field<float>(self, 0x84) * inVec[2];

    outVec[0] = outVec[0] + lift_field<float>(self, 0x70);
    outVec[1] = lift_field<float>(self, 0x74) + outVec[1];
    outVec[2] = lift_field<float>(self, 0x78) + outVec[2];
}
} // namespace lift_0064E560

// [0x00650710] SkeletalJoint::vfunc_47 (228 bytes)
namespace lift_00650710 {
// @name SkeletalJoint::vfunc_47
// @class SkeletalJoint
// @summary Auto-lifted identical-shape clone of 0x0065A590 (MagnetJoint::vfunc_47).
// @field SkeletalJoint +0x64 void* field_0x64
// @field SkeletalJoint +0x88 void* field_0x88
// Original calls with cdecl-style stack arguments (callers pop via the single
// `add esp, 0x20` in the prologue region) and thiscall for the ecx-based helpers.
extern void* __cdecl ext_007D8700(void* arg0); // identityUint32
extern void __cdecl ext_007C93E0(void* arg0, uint32_t arg1, float* out0, float* out1); // transformBodyAnchorPair
extern void __cdecl ext_007C93A0(void* self, uint32_t flag, void* unused_arg); // DispatchSelectedSubobject
extern void* __thiscall ext_0067B7F0(float* self); // normalizeVec3ReturnSelf
extern void __thiscall ext_0067E7B0(void* self, float eps); // ensureOrthonormalPadded_0067E7B0
extern void __thiscall ext_0067E880(void* self); // RigidTransform::invert
extern void* __thiscall ext_004875A0(void* self, void* out_slot, void* arg0); // Matrix4x4::multiply
extern const double mem_00A9CE00;

// @field MagnetJoint +0x6C void* field_0x6c
// @field MagnetJoint +0x78 void* field_0x78
void fn_00650710(void* self, void* arg0) {
    // Original is thiscall (self in ecx) with one stack argument and `ret 4`.
    auto* b = static_cast<float*>(arg0);                                        // arg0 +0x00 vec3
    auto* e = reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0x10);     // arg0 +0x10 vec3

    void* obj = lift_field<void*>(self, 0x64);
    void* id = ext_007D8700(obj);                 // identity helper; result reused as object pointer
    ext_007C93E0(id, 0, b, e);
    ext_007C93A0(id, 0, static_cast<uint8_t*>(arg0) + 0x30);

    // Cross product: t = b x e (values read after the helper calls, as in the original).
    float t[3];
    t[0] = b[1] * e[2] - b[2] * e[1];
    t[1] = b[2] * e[0] - b[0] * e[2];
    t[2] = b[0] * e[1] - b[1] * e[0];

    float* v = static_cast<float*>(ext_0067B7F0(t));
    b[8]  = v[0];   // arg0 +0x20
    b[9]  = v[1];   // arg0 +0x24
    b[10] = v[2];   // arg0 +0x28

    float eps = static_cast<float>(mem_00A9CE00);
    ext_0067E7B0(arg0, eps);

    void* mat = lift_field<void*>(self, 0x88);
    if (mat != nullptr) {
        uint32_t work[17];                        // work[0..15]: 64-byte copy; work[16]: scratch out slot
        std::memcpy(work, mat, 16 * sizeof(uint32_t));
        ext_0067E880(work);
        void* out = ext_004875A0(work, &work[16], arg0);
        std::memcpy(arg0, out, 16 * sizeof(uint32_t));
    }
}
} // namespace lift_00650710

// [0x00650040] SkeletalJoint::vfunc_8 (401 bytes)
namespace lift_00650040 {
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
// Unlifted callee 0x007C93E0: cdecl, four stack args (value, mode, float* out0, float* out1); caller cleans up.
extern void ext_007C93E0(uint32_t arg0, int32_t arg1, float* out0, float* out1); // transformBodyAnchorPair
// Unlifted callee 0x0067B7F0: thiscall on a 3-float vector; returns a pointer to a float[3] result.
extern float* ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
// Unlifted callee 0x00554490: thiscall on a 3-float vector with one stack float* out; callee cleans up.
extern void ext_00554490(void* self, float* out); // Matrix3x3::multiplyAssignTransposed
// Unlifted callee 0x00694B60: thiscall on a 3-float vector with (uint32 mode, float* out[3]); callee cleans up.
extern void ext_00694B60(void* self, uint32_t mode, float* out); // EulerAnglesFromHMatrixReordered

// @name SkeletalJoint::vfunc_8_00650040
// @class SkeletalJoint
// @summary Builds two cross-style 3-vectors from this+0x64 via callee helpers, then returns component arg0 (0..2) of a helper-produced vector.
// @field SkeletalJoint +0x64 uint32_t field_0x64
float __thiscall fn_00650040(void* self, uint32_t arg0) {
    // Stack slots, named by their original frame offset. Initial values match the asm stores.
    float a = 1.0f;          // [esp+0x40]: out0 of first 7C93E0 call
    float b = 0.0f;          // [esp+0x4C]: out1 of first 7C93E0 call
    float f44 = 0.0f;        // [esp+0x44]
    float f48 = 0.0f;        // [esp+0x48]
    float f50 = 1.0f;        // [esp+0x50]
    float f54 = 0.0f;        // [esp+0x54]
    float g28 = 0.0f;        // [esp+0x28]: out1 of second 7C93E0 call
    const float s2C = 1.0f;  // [esp+0x2C]
    const float s30 = 0.0f;  // [esp+0x30]

    // v10 = [esp+0x10]: vector passed as `this` to 0067B7F0 and used in the products.
    float v10[3] = {0.0f, 0.0f, 0.0f};
    // v1C = [esp+0x1C]: v1C[0] is out0 of the second 7C93E0 call, v1C[1] = [esp+0x20], v1C[2] = [esp+0x24].
    float v1C[3] = {1.0f, 0.0f, 0.0f};
    // v04 = [esp+0x04]: output vector filled by 00694B60; the return value indexes it.
    float v04[3] = {0.0f, 0.0f, 0.0f};

    // First 7C93E0 call: value = this+0x64 passed through 7D8700.
    const uint32_t value = lift_field<uint32_t>(self, 0x64);
    const uint32_t ret1 = ext_007D8700(value);
    ext_007C93E0(ret1, 0, &a, &b);

    // Second 7C93E0 call with mode 1.
    const uint32_t value2 = lift_field<uint32_t>(self, 0x64);
    const uint32_t ret2 = ext_007D8700(value2);
    ext_007C93E0(ret2, 1, &v1C[0], &g28);

    // First product: v10 = {f44*f54 - f48*f50, f48*b - f54*a, f50*a - f44*b}.
    v10[0] = f44 * f54 - f48 * f50;
    v10[1] = f48 * b - f54 * a;
    v10[2] = f50 * a - f44 * b;
    // Result pointer is read but unused in the original (dead copies).
    (void)ext_0067B7F0(v10);

    // Second product: v10 = {C*D0 - A*B, A*g28 - D0*g1C, B*g1C - C*g28}
    // with A = v1C[2], B = s2C, C = v1C[1], D0 = s30, g1C = v1C[0].
    const float A = v1C[2];
    const float B = s2C;
    const float C = v1C[1];
    const float D0 = s30;
    const float g1C = v1C[0];
    v10[0] = C * D0 - A * B;
    v10[1] = A * g28 - D0 * g1C;
    v10[2] = B * g1C - C * g28;
    (void)ext_0067B7F0(v10);

    // Helper on v1C with out pointer to slot a; then helper on v1C filling v04.
    ext_00554490(v1C, &a);
    ext_00694B60(v1C, 0u, v04);

    // Return component arg0 of the produced vector (valid indices 0..2).
    return v04[arg0];
}
} // namespace lift_00650040

// [0x00650980]
namespace lift_00650980 {
extern double mem_00993830; // -1
extern void __thiscall ext_0064E7C0(void* self, float* vec); // JointLimit::clampTwistAndSwing
extern void __thiscall ext_00693F40(void* self, float* vec); // Quat::call_fromVector
extern void __cdecl ext_007C5BD0(void* obj, float* vec); // setVec4At170

// @name SkeletalJoint::vfunc_31
// @class SkeletalJoint
// @summary Transforms, clamps, converts, and optionally negates a 3D vector before passing it to field_0x64.
// @field SkeletalJoint +0x64 void* field_0x64
void __thiscall fn_00650980(void* self, const float* in_vec, uint8_t flag) {
    float local_vec[3];
    local_vec[0] = in_vec[0];
    local_vec[1] = in_vec[1];
    local_vec[2] = in_vec[2];

    if (flag == 0) {
        auto vtable = *reinterpret_cast<void***>(self);
        auto vfunc = reinterpret_cast<void (__thiscall*)(void*, float*, float*)>(vtable[0x90 / 4]);
        vfunc(self, local_vec, local_vec);
    }

    ext_0064E7C0(self, local_vec);

    float local_out[4];
    local_out[0] = 0.0f;
    local_out[1] = 0.0f;
    local_out[2] = 0.0f;
    local_out[3] = 0.0f;

    ext_00693F40(local_out, local_vec);

    if (flag == 0) {
        double neg = mem_00993830;
        local_out[0] = static_cast<float>(local_out[0] * neg);
        local_out[1] = static_cast<float>(local_out[1] * neg);
        local_out[2] = static_cast<float>(local_out[2] * neg);
    }

    void* obj = lift_field<void*>(self, 0x64);
    ext_007C5BD0(obj, local_out);
}
} // namespace lift_00650980

// [0x0064FAA0]
namespace lift_0064FAA0 {
// @name SkeletalJoint::vfunc_48
// @class SkeletalJoint
// @summary Initializes a SkeletalJoint from two target objects, allocates a joint, registers it, and copies joint limits.
// @field SkeletalJoint +0x64 void* field_0x64
// @field SkeletalJoint +0x68 uint32_t field_0x68
// @field SkeletalJoint +0x6c uint32_t field_0x6c
// @field SkeletalJoint +0x98 float field_0x98
// @field SkeletalJoint +0x9c float field_0x9c
// @field SkeletalJoint +0xa0 float field_0xa0
// @field SkeletalJoint +0xa4 float field_0xa4
// @field SkeletalJoint +0xa8 float field_0xa8
// @field SkeletalJoint +0xac float field_0xac


extern void* mem_00B55748;

extern void* ext_007C5D00(void* self); // call_initObject2
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern uint32_t ext_007C9480(void* self, uint32_t a, uint32_t b); // invokeCallbackA8
extern void ext_007C5A20(void* self, uint32_t value); // setField20
extern void ext_007C97A0(void* self, uint32_t value); // setField44IfBit0Clear
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

void __thiscall fn_0064FAA0(void* self, void* arg0, void* /*arg1*/) {
    lift_field<uint32_t>(self, 0x6c) = 1;

    void* p228 = lift_field<void*>(arg0, 0x228);
    uint32_t val228 = 0;
    if (p228 != nullptr) {
        void* p158 = lift_field<void*>(p228, 0x158);
        void* pac = lift_field<void*>(p158, 0xac);
        uint32_t* pa4 = lift_field<uint32_t*>(pac, 0xa4);
        val228 = *pa4;
    }
    lift_field<uint32_t>(self, 0x68) = val228;

    void* p22c = lift_field<void*>(arg0, 0x22c);
    uint32_t val22c = 0;
    if (p22c != nullptr) {
        void* p158 = lift_field<void*>(p22c, 0x158);
        void* pac = lift_field<void*>(p158, 0xac);
        uint32_t* pa4 = lift_field<uint32_t*>(pac, 0xa4);
        val22c = *pa4;
    }

    void* global_obj = *reinterpret_cast<void**>(&mem_00B55748);
    void* edi = lift_field<void*>(global_obj, 0x28);
    void* joint = ext_007C5D00(lift_field<void*>(edi, 0x40));
    lift_field<void*>(self, 0x64) = joint;
    uint32_t ebp = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(joint)));

    uint32_t joint_arg = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x64))));
    ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(joint_arg)), val22c, lift_field<uint32_t>(self, 0x68));

    using VFuncF8 = uint32_t(__thiscall*)(void*);
    uint32_t vres = (*reinterpret_cast<VFuncF8**>(arg0))[0xf8 / 4](arg0);
    ext_007C5A20(lift_field<void*>(self, 0x64), vres);

    uint32_t id = lift_field<uint32_t>(edi, 0x38);
    lift_field<uint32_t>(edi, 0x38) = id + 1;
    ext_007C97A0(reinterpret_cast<void*>(static_cast<uintptr_t>(ebp)), id);

    void* dyn = ext_006A6E9E(arg0, 0, reinterpret_cast<void*>(0x00a2fbbc), reinterpret_cast<void*>(0x00a8f318), 1);
    for (int i = 0; i < 6; ++i) {
        lift_field<float>(self, 0x98 + i * 4) = lift_field<float>(dyn, 0x30c + i * 4);
    }
}
} // namespace lift_0064FAA0

// [0x0064E430]
namespace lift_0064E430 {
// @name SkeletalJoint::vfunc_53
// @class SkeletalJoint
// @summary Updates joint frame basis and translation vectors on its subobject via ext_007C93E0, ext_007C93A0, ext_007C9550, ext_007C9490, and sets flags 0x707.
// @field SkeletalJoint +0x64 void* field_0x64


extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern void ext_007C93E0(void* self, uint32_t flag, float* out_vec2, float* out_vec1); // transformBodyAnchorPair
extern void ext_007C93A0(void* self, uint32_t flag, float* out_vec3); // DispatchSelectedSubobject
extern void ext_007C9550(void* self, int32_t flag, float x1, float y1, float z1, float x2, float y2, float z2); // buildOrthonormalBasis
extern void ext_007C9490(void* self, int32_t flag, float x, float y, float z); // forwardVectorWithSelection
extern void ext_007C5A20(void* self, uint32_t value); // setField20

void __thiscall fn_0064E430(void* self) {
    uint32_t raw_obj = lift_field<uint32_t>(self, 0x64);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(raw_obj)));

    float vec1[3] = {0.0f, 0.0f, 0.0f};
    float vec2[3] = {0.0f, 0.0f, 0.0f};
    float vec3[3] = {0.0f, 0.0f, 0.0f};

    ext_007C93E0(obj, 0, vec2, vec1);
    ext_007C93A0(obj, 0, vec3);

    ext_007C9550(obj, 0, vec2[0], vec2[1], vec2[2], vec1[0], vec1[1], vec1[2]);
    ext_007C9490(obj, 1, vec3[0], vec3[1], vec3[2]);

    ext_007C9550(obj, 1, vec2[0], vec2[1], vec2[2], vec1[0], vec1[1], vec1[2]);
    ext_007C9490(obj, 1, vec3[0], vec3[1], vec3[2]);

    void* obj_again = lift_field<void*>(self, 0x64);
    ext_007C5A20(obj_again, 0x707);
}
} // namespace lift_0064E430

// [0x00650AF0]
namespace lift_00650AF0 {
extern double mem_00A9CE00;
extern double mem_00993828; // 0.5

extern double ext_006A7250(double x); // thunk_MSVCR80__CIsqrt
extern void __thiscall ext_0064E8C0(void* self, float* vec); // clampVelocityWithJointLimitStep
extern void __thiscall ext_00693F40(float* quat, const float* vec); // Quat::call_fromVector
extern double ext_006A7256(double x); // thunk_MSVCR80__CIacos
extern uint8_t __cdecl ext_0056B670(double a, double b, double tol); // compareDifferenceWithThreshold
extern double ext_006A6EB0(double x); // thunk_MSVCR80__CIsin
extern void __thiscall ext_0067B7F0(float* vec); // normalizeVec3ReturnSelf
extern void __cdecl ext_007C5C00(void* dst, const float* src); // copyVec3To190

// @name SkeletalJoint::vfunc_34
// @class SkeletalJoint
// @summary Clamps an angular velocity vector to joint limits and writes the resulting axis-angle vector to the target object.
// @field SkeletalJoint +0x64 void* field_0x64
// @field SkeletalJoint +0x7c float field_0x7c
// @field SkeletalJoint +0x80 float field_0x80
// @field SkeletalJoint +0x84 float field_0x84
void __thiscall fn_00650AF0(void* self, const float* vec, uint8_t skipClamp) {
    float outVec[3] = {0.0f, 0.0f, 0.0f};

    float lenSq = vec[0] * vec[0] + vec[1] * vec[1] + vec[2] * vec[2];
    float len = static_cast<float>(ext_006A7250(static_cast<double>(lenSq)));
    float tol = static_cast<float>(mem_00A9CE00);

    if (len > tol) {
        float tmpVec[3] = {vec[0], vec[1], vec[2]};
        if (skipClamp == 0) {
            tmpVec[0] *= lift_field<float>(self, 0x7c);
            tmpVec[1] *= lift_field<float>(self, 0x80);
            tmpVec[2] *= lift_field<float>(self, 0x84);
            ext_0064E8C0(self, tmpVec);
        }

        float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        ext_00693F40(quat, tmpVec);

        float halfAngle = static_cast<float>(ext_006A7256(static_cast<double>(quat[0])));
        float angle = halfAngle + halfAngle;

        if (ext_0056B670(static_cast<double>(angle), 0.0, static_cast<double>(tol)) == 0) {
            float s = static_cast<float>(ext_006A6EB0(static_cast<double>(static_cast<float>(static_cast<double>(angle) * mem_00993828))));
            float invSin = 1.0f / s;
            float axis[3] = {
                quat[1] * invSin,
                quat[2] * invSin,
                quat[3] * invSin
            };
            ext_0067B7F0(axis);

            outVec[0] = axis[0] * angle;
            outVec[1] = axis[1] * angle;
            outVec[2] = axis[2] * angle;
        }
    }

    void* target = lift_field<void*>(self, 0x64);
    ext_007C5C00(target, outVec);
}
} // namespace lift_00650AF0

// [0x00656D90]
namespace lift_00656D90 {
// @name SkeletalJoint::vfunc_54
// @class SkeletalJoint
// @summary Checks whether the joint's twist and swing angles are within its angular limits, logging errors to std::cout if exceeded.


extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern uintptr_t mem_0092F67C;
extern uintptr_t mem_00924FA0;
extern uintptr_t mem_0098432C; // "twist error: "
extern uintptr_t mem_00925010;
extern uintptr_t mem_00924E90;
extern uintptr_t mem_00924E98;
extern uintptr_t mem_0098431C; // "swing error: "

bool __fastcall fn_00656D90(void* self) {
    float limits[3] = { 0.0f, 0.0f, 0.0f };
    bool ok = true;

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_18 = reinterpret_cast<void(__thiscall*)(void*, float*)>(vtable[0x48 / 4]);
    vfunc_18(self, limits);

    float angles[3] = { 0.0f, 0.0f, 0.0f };
    vtable = *reinterpret_cast<void***>(self);
    auto vfunc_12 = reinterpret_cast<void(__thiscall*)(void*, float*, int)>(vtable[0x30 / 4]);
    vfunc_12(self, angles, 1);

    float twist = angles[0];
    float twistLimit = limits[0];
    if (twist < -twistLimit || twist > twistLimit) {
        float err = (twist < -twistLimit) ? (twist + twistLimit) : (twist - twistLimit);
        void* coutObj = *reinterpret_cast<void**>(mem_00924FA0);
        void* os = ext_00435D00(coutObj, reinterpret_cast<const char*>(mem_0098432C));
        auto opFloat = reinterpret_cast<void*(__thiscall*)(void*, float)>(mem_00925010);
        os = opFloat(os, err);
        ext_00435D00(os, reinterpret_cast<const char*>(mem_0092F67C));
        ok = false;
    }

    float swingRatioSq = (angles[1] * angles[1]) / (limits[1] * limits[1]) +
                         (angles[2] * angles[2]) / (limits[2] * limits[2]);
    if (swingRatioSq > 1.0f) {
        if (!ok) {
            void* coutObj = *reinterpret_cast<void**>(mem_00924FA0);
            auto opManip = reinterpret_cast<void*(__thiscall*)(void*, void*)>(mem_00924E98);
            opManip(coutObj, reinterpret_cast<void*>(mem_00924E90));
        }
        float swingErr = std::sqrt(1.0f / swingRatioSq);
        void* coutObj = *reinterpret_cast<void**>(mem_00924FA0);
        void* os = ext_00435D00(coutObj, reinterpret_cast<const char*>(mem_0098431C));
        auto opFloat = reinterpret_cast<void*(__thiscall*)(void*, float)>(mem_00925010);
        os = opFloat(os, swingErr);
        ext_00435D00(os, reinterpret_cast<const char*>(mem_0092F67C));
        return false;
    }

    return ok;
}
} // namespace lift_00656D90

// [0x00650320]
namespace lift_00650320 {
// @name SkeletalJoint::vfunc_52
// @class SkeletalJoint
// @summary Updates skeletal joint state, basis vectors, anchors, orientation, and resets buffered fields
// @field SkeletalJoint +0x64 uint32_t field_0x64
// @field SkeletalJoint +0x68 uint32_t field_0x68
// @field SkeletalJoint +0x6c uint32_t field_0x6c
// @field SkeletalJoint +0x70 uint32_t field_0x70
// @field SkeletalJoint +0x7c float field_0x7c
// @field SkeletalJoint +0x80 float field_0x80
// @field SkeletalJoint +0x84 float field_0x84
// @field SkeletalJoint +0x88 void* field_0x88


extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern uint32_t ext_007C9480(void* self, uint32_t arg1, uint32_t arg2); // invokeCallbackA8
extern void ext_007C5A20(void* self, uint32_t value); // setField20
extern void ext_007C5C30(void* self, uint32_t val1, uint32_t val2); // setFields_0x1e4_0x1f4
extern uint32_t __thiscall ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index); // Matrix4::getRow
extern void ext_007C9550(void* self, int32_t flag, float x1, float y1, float z1, float x2, float y2, float z2); // buildOrthonormalBasis
extern void ext_007C9490(uint8_t* self, int32_t flag, float x, float y, float z); // forwardVectorWithSelection
extern void __thiscall ext_0067DAD0(void* self, void* out_buf); // extractMat3FromMat4
extern void __thiscall ext_00694880(void* self, void* out_ptr); // matrixToOrthoTripleAlt
extern void __thiscall ext_00645A00(void* self); // ZeroDoubleTripleRange

static uint32_t read_nested_u32(uint8_t* ptr) {
    if (!ptr) return 0;
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(ptr + 0x158);
    uint8_t* p2 = *reinterpret_cast<uint8_t**>(p1 + 0xAC);
    uint32_t* p3 = *reinterpret_cast<uint32_t**>(p2 + 0xA4);
    return *p3;
}

void __thiscall fn_00650320(void* self, void* arg0, uint32_t arg1) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* a0 = static_cast<uint8_t*>(arg0);

    *reinterpret_cast<uint32_t*>(s + 0x6C) = 1;

    uint32_t valA = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x228));
    *reinterpret_cast<uint32_t*>(s + 0x68) = valA;

    uint32_t valB = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x22C));

    uint32_t f64 = *reinterpret_cast<uint32_t*>(s + 0x64);
    ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(f64))), valB, valA);

    typedef uint32_t (__thiscall *VFunc0xF8)(void*);
    uintptr_t* vtable_a0 = *reinterpret_cast<uintptr_t**>(a0);
    VFunc0xF8 vf_f8 = reinterpret_cast<VFunc0xF8>(vtable_a0[0xF8 / 4]);
    uint32_t res_f8 = vf_f8(a0);

    ext_007C5A20(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(s + 0x64))), res_f8);
    ext_007C5C30(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(s + 0x64))), 0, 0);

    typedef void* (__thiscall *VFuncArg1)(void*, uint32_t);
    uint8_t* obj180 = *reinterpret_cast<uint8_t**>(a0 + 0x180);
    void* sub180 = obj180 + 0x4;
    uintptr_t* vtable_180 = *reinterpret_cast<uintptr_t**>(sub180);
    *reinterpret_cast<void**>(s + 0x88) = reinterpret_cast<VFuncArg1>(vtable_180[0x8 / 4])(sub180, arg1);

    uintptr_t mat1 = reinterpret_cast<uintptr_t>(reinterpret_cast<VFuncArg1>(vtable_180[0x14 / 4])(sub180, arg1));

    uint8_t* obj17c = *reinterpret_cast<uint8_t**>(a0 + 0x17C);
    void* sub17c = obj17c + 0x4;
    uintptr_t* vtable_17c = *reinterpret_cast<uintptr_t**>(sub17c);
    uintptr_t mat2 = reinterpret_cast<uintptr_t>(reinterpret_cast<VFuncArg1>(vtable_17c[0x14 / 4])(sub17c, arg1));

    uint32_t handle = ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64));

    float r1_a[4], r1_b[4], r1_c[4];
    float r0_a[4], r0_b[4], r0_c[4];
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r1_a), 1);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r1_b), 1);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r1_c), 1);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r0_a), 0);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r0_b), 0);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r0_c), 0);
    ext_007C9550(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)), 0,
                 r0_c[0], r0_b[1], r0_a[2], r1_c[0], r1_b[1], r1_a[2]);

    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r1_a), 1);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r1_b), 1);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r1_c), 1);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r0_a), 0);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r0_b), 0);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r0_c), 0);
    ext_007C9550(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)), 1,
                 r0_c[0], r0_b[1], r0_a[2], r1_c[0], r1_b[1], r1_a[2]);

    float r3_a[4], r3_b[4], r3_c[4];
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r3_a), 3);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r3_b), 3);
    ext_00552130(mat1, reinterpret_cast<uintptr_t>(r3_c), 3);
    uint32_t h2 = ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64));
    ext_007C9490(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(h2)), 0, r3_c[0], r3_b[1], r3_a[2]);

    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r3_a), 3);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r3_b), 3);
    ext_00552130(mat2, reinterpret_cast<uintptr_t>(r3_c), 3);
    uint32_t h3 = ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64));
    ext_007C9490(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(h3)), 1, r3_c[0], r3_b[1], r3_a[2]);

    uint8_t* obj184 = *reinterpret_cast<uint8_t**>(a0 + 0x184);
    void* sub184 = obj184 + 0x4;
    uintptr_t* vtable_184 = *reinterpret_cast<uintptr_t**>(sub184);
    void* res184 = reinterpret_cast<VFuncArg1>(vtable_184[0x8 / 4])(sub184, arg1);

    float buf[12] = {};
    buf[1] = 1.0f;
    buf[5] = 1.0f;
    buf[9] = 1.0f;
    ext_0067DAD0(res184, buf);
    ext_00694880(buf, s + 0x70);

    *reinterpret_cast<float*>(s + 0x7C) = *reinterpret_cast<float*>(obj184 + 0x154);
    *reinterpret_cast<float*>(s + 0x80) = *reinterpret_cast<float*>(obj184 + 0x158);
    *reinterpret_cast<float*>(s + 0x84) = *reinterpret_cast<float*>(obj184 + 0x15C);

    ext_00645A00(s);

    typedef void (__thiscall *VFunc0xCC)(void*, void*);
    uintptr_t* vtable_s = *reinterpret_cast<uintptr_t**>(s);
    reinterpret_cast<VFunc0xCC>(vtable_s[0xCC / 4])(s, a0);
}
} // namespace lift_00650320

// [0x0064FBD0]
namespace lift_0064FBD0 {
// @name SkeletalJoint::vfunc_51
// @class SkeletalJoint
// @summary Applies joint dimension, limit, and drive parameters from a source descriptor to the joint's physics body.
// @field SkeletalJoint +0x64 void* field_0x64


extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern uint32_t __cdecl ext_007C59B0(void* self); // readDwordAt0x0C
extern void __cdecl ext_007C5AB0(void* self, uint32_t value); // setField20
extern void __thiscall ext_0064F9B0(void* self, void* param, float* out1, float* out2, float* out3, uint32_t a4, uint32_t a5); // getClampedScaledDimensions
extern void __cdecl ext_007C5AC0(void* self, float value); // setField58
extern void __cdecl ext_007C5B30(void* self, float value); // setField58
extern void __cdecl ext_007C5B50(void* self, float value); // setField58
extern uint32_t __cdecl ext_007C5900(void* self); // readDwordAt0x0C
extern void __cdecl ext_007C5A30(void* self, uint32_t value); // setField20
extern void __cdecl ext_007C5AD0(void* self, float value); // setCosAngle1C8
extern void __cdecl ext_007C6310(void* self, float value); // setField58
extern void __cdecl ext_007C6320(void* self, float value); // setField58
extern void __cdecl ext_007C5A50(void* self, float value); // setCosAngle1AC
extern void __cdecl ext_007C5AF0(void* self, float value); // setCosAngle1D4
extern void __cdecl ext_007C5B40(void* self, float value); // setField58
extern void __cdecl ext_007C5B60(void* self, float value); // setField58
extern void __cdecl ext_007C5A70(void* self, float value); // setCosAngle1B0
extern void __cdecl ext_007C5B10(void* self, float value); // setCosAngle1D8
extern void __cdecl ext_007C5A90(void* self, float value); // setCosAngle1B4

static bool check_sub_flag(void* sub, uint32_t a, uint32_t b) {
    uint8_t temp[16];
    void** vtable = *reinterpret_cast<void***>(sub);
    using VFunc118 = void* (__thiscall*)(void*, void*, uint32_t, uint32_t);
    void* res = reinterpret_cast<VFunc118>(vtable[0x118 / 4])(sub, temp, a, b);
    bool flag = (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(res) + 4)) != 0;
    ext_0065F440(temp);
    return flag;
}

static bool has_channel(void* sub, uint32_t channel) {
    void** vtable = *reinterpret_cast<void***>(sub);
    using VFunc130 = bool (__thiscall*)(void*, uint32_t);
    return reinterpret_cast<VFunc130>(vtable[0x130 / 4])(sub, channel);
}

extern void __thiscall fn_0064FBD0(void* self, void* param) {
    void* sub = lift_field<void*>(param, 0x17c);

    if (has_channel(sub, 2)) {
        if (check_sub_flag(sub, 3, 0)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5AB0(body, ext_007C59B0(body) | 0x700);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 3, 0);
            body = lift_field<void*>(self, 0x64);
            ext_007C5AC0(body, v1);
            ext_007C5B30(lift_field<void*>(self, 0x64), v2);
            ext_007C5B50(lift_field<void*>(self, 0x64), v3);
        }
        if (check_sub_flag(sub, 3, 1)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5A30(body, ext_007C5900(body) | 0x700);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 3, 1);
            ext_007C5AC0(lift_field<void*>(self, 0x64), v1);
        }
    }

    if (has_channel(sub, 0)) {
        if (check_sub_flag(sub, 0, 0)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5AB0(body, ext_007C59B0(body) | 0x1);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 0, 0);
            ext_007C5AD0(lift_field<void*>(self, 0x64), v1);
            ext_007C6310(lift_field<void*>(self, 0x64), v2);
            ext_007C6320(lift_field<void*>(self, 0x64), v3);
        }
        if (check_sub_flag(sub, 0, 1)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5A30(body, ext_007C5900(body) | 0x1);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 0, 1);
            ext_007C5A50(lift_field<void*>(self, 0x64), v1);
        }
    }

    if (has_channel(sub, 1)) {
        if (check_sub_flag(sub, 1, 0)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5AB0(body, ext_007C59B0(body) | 0x6);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 1, 0);
            ext_007C5AF0(lift_field<void*>(self, 0x64), v1);
            ext_007C5B40(lift_field<void*>(self, 0x64), v2);
            ext_007C5B60(lift_field<void*>(self, 0x64), v3);
        }
        if (check_sub_flag(sub, 1, 1)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5A30(body, ext_007C5900(body) | 0x6);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 1, 1);
            ext_007C5A70(lift_field<void*>(self, 0x64), v1);
        }
        if (check_sub_flag(sub, 2, 0)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5AB0(body, ext_007C59B0(body) | 0x6);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 2, 0);
            ext_007C5B10(lift_field<void*>(self, 0x64), v1);
            ext_007C5B40(lift_field<void*>(self, 0x64), v2);
            ext_007C5B60(lift_field<void*>(self, 0x64), v3);
        }
        if (check_sub_flag(sub, 2, 1)) {
            void* body = lift_field<void*>(self, 0x64);
            ext_007C5A30(body, ext_007C5900(body) | 0x6);
            float v1, v2, v3;
            ext_0064F9B0(self, param, &v1, &v2, &v3, 2, 1);
            ext_007C5A90(lift_field<void*>(self, 0x64), v1);
        }
    }
}
} // namespace lift_0064FBD0

// [0x0064E110]
namespace lift_0064E110 {
extern void __thiscall ext_0067E820(void* self, const float* mat); // Matrix4x4::multiplyOrthonormalized
extern uint32_t __cdecl ext_007D8700(uint32_t arg0); // identityUint32
extern void __cdecl ext_007C9550(void* self, int flag, float x1, float y1, float z1, float x2, float y2, float z2); // buildOrthonormalBasis
extern void __cdecl ext_007C9490(void* self, int32_t flag, float x, float y, float z); // forwardVectorWithSelection

// @name SkeletalJoint::vfunc_43
// @class SkeletalJoint
// @summary Copies a 4x4 transform matrix (optionally multiplying by field_0x88) and updates the joint's basis and position via field_0x64.
// @field SkeletalJoint +0x64 uint32_t field_0x64
// @field SkeletalJoint +0x88 void* field_0x88
extern void __thiscall fn_0064E110(void* self, const float* mat_in) {
    float mat[16];
    for (int i = 0; i < 16; ++i) {
        mat[i] = mat_in[i];
    }

    void* parent_tm = lift_field<void*>(self, 0x88);
    if (parent_tm != nullptr) {
        const float* parent_mat = static_cast<const float*>(parent_tm);
        for (int i = 0; i < 16; ++i) {
            mat[i] = parent_mat[i];
        }
        ext_0067E820(mat, mat_in);
    }

    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_007D8700(lift_field<uint32_t>(self, 0x64))));
    ext_007C9550(target, 0, mat[0], mat[1], mat[2], mat[4], mat[5], mat[6]);
    ext_007C9490(target, 0, mat[12], mat[13], mat[14]);
}
} // namespace lift_0064E110
