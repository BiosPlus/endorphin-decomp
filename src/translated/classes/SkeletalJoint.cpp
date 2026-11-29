// Lifted C++ translation unit: lifted/classes/SkeletalJoint.cpp
#include "lift_compat.h"
#include <cstring>

// [0x0064E3F0] SkeletalJoint::vfunc_19 (60 bytes)
namespace lift_0064E3F0 {
// Known callee 0x007C5900: getField0x1A4 (Returns the 32-bit field at offset 0x1A4 of the given object.)
extern uint32_t ext_007C5900(uint32_t obj);
// Known callee 0x007C5910: get_field_0x1a8 (Returns the float field at offset 0x1a8 from the given object pointer.)
extern float ext_007C5910(uint32_t obj);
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

extern uint32_t ext_007C5900(uint32_t obj);
extern float ext_007C5920(uint32_t obj);
extern float ext_007C5950(uint32_t obj);
extern float ext_007C5980(uint32_t obj);

extern uint32_t mem_009802E0;
extern float mem_00955A40;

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
    (void)ext_007C5920;
    (void)ext_007C5950;
    (void)ext_007C5980;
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
namespace lift_0065A590 {
// Original calls with cdecl-style stack arguments (callers pop via the single
// `add esp, 0x20` in the prologue region) and thiscall for the ecx-based helpers.
extern void* __cdecl ext_007D8700(void* arg0);
extern void __cdecl ext_007C93E0(void* arg0, uint32_t arg1, float* out0, float* out1);
extern void __cdecl ext_007C93A0(void* self, uint32_t flag, void* unused_arg);
extern void* __thiscall ext_0067B7F0(float* self);
extern void __thiscall ext_0067E7B0(void* self, float eps);
extern void __thiscall ext_0067E880(void* self);
extern void* __thiscall ext_004875A0(void* self, void* out_slot, void* arg0);
extern const double mem_00A9CE00;

// @name MagnetJoint::vfunc_47
// @class MagnetJoint
// @summary Computes the cross product of arg0's vectors at +0x00 and +0x10, transforms it through helper calls into arg0+0x20, and, if self+0x78 is set, replaces arg0's 64-byte block with a helper-produced matrix.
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
} // namespace lift_0065A590
} // namespace lift_00650710
