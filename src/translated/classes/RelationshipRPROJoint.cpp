// Lifted C++ translation unit: lifted/classes/RelationshipRPROJoint.cpp
#include "lift_compat.h"

// [0x006595F0] RelationshipRPROJoint::vfunc_52 (24 bytes)
namespace lift_006595F0 {
// Known callee 0x00645A00: ZeroDoubleTripleRange (Zeroes the three doubles (+0x00, +0x08, +0x10) of every 24-byte entry in the range [begin, end) held at this+0x10/this+0x14.)
extern void ext_00645A00(void* self);
// Callee 0x0065C5E0 (sub_0065C5E0, 10 bytes); receives this+0x68 as its implicit `this` (ecx).
extern void ext_0065C5E0(void* self);

// @name RelationshipRPROJoint::vfunc_52
// @class RelationshipRPROJoint
// @summary Zeroes the entry range via ext_00645A00, clears the bool at +0x64, and invokes the sub-object at +0x68 (ret 8: callee pops two stack args).
// @field RelationshipRPROJoint +0x64 uint8_t flag
void fn_006595F0(void* self) {
    ext_00645A00(self);
    lift_field<uint8_t>(self, 0x64) = 0;
    ext_0065C5E0(static_cast<uint8_t*>(self) + 0x68);
}
} // namespace lift_006595F0

// [0x00659770]
namespace lift_00659770 {
// @name RelationshipRPROJoint::vfunc_48
// @class RelationshipRPROJoint
// @summary Initializes a RelationshipRPROJoint from two target objects, sets up its joint subobject, and registers it.
// @field RelationshipRPROJoint +0x68 uint32_t field_0x68
// @field RelationshipRPROJoint +0x6c uint32_t field_0x6c
// @field RelationshipRPROJoint +0x70 uint8_t field_0x70
// @field RelationshipRPROJoint +0xf4 uint32_t field_0xf4


extern void* mem_00B55748;

extern void __thiscall ext_0065C340(void* self, void* arg0);
extern uint32_t ext_007D8700(uint32_t arg0);
extern uint32_t __thiscall ext_00647F00(void* self);
extern uint32_t ext_00480920();
extern void __thiscall ext_0065C590(void* self, uint32_t arg0, uint32_t arg1, const float* src_mat);
extern void ext_007C97A0(void* self, uint32_t value);

void __thiscall fn_00659770(void* self, void* arg0, void* arg1) {
    void* p228 = lift_field<void*>(arg0, 0x228);
    uint32_t val228 = 0;
    if (p228 != nullptr) {
        void* p158 = lift_field<void*>(p228, 0x158);
        void* pac = lift_field<void*>(p158, 0xac);
        uint32_t* pa4 = lift_field<uint32_t*>(pac, 0xa4);
        val228 = *pa4;
    }

    void* p22c = lift_field<void*>(arg0, 0x22c);
    uint32_t val22c = 0;
    if (p22c != nullptr) {
        void* p158 = lift_field<void*>(p22c, 0x158);
        void* pac = lift_field<void*>(p158, 0xac);
        uint32_t* pa4 = lift_field<uint32_t*>(pac, 0xa4);
        val22c = *pa4;
    }

    void* global_obj = *reinterpret_cast<void**>(&mem_00B55748);
    void* ebx = lift_field<void*>(global_obj, 0x28);
    void* joint_sub = static_cast<uint8_t*>(self) + 0x68;
    ext_0065C340(joint_sub, lift_field<void*>(ebx, 0x40));

    uint32_t f4_val = ext_007D8700(lift_field<uint32_t>(self, 0xf4));

    void* ebp_plus_4 = static_cast<uint8_t*>(arg0) + 0x4;
    void** vtable = *reinterpret_cast<void***>(ebp_plus_4);
    using VFunc5 = const float* (__thiscall*)(void*, void*);
    const float* mat = reinterpret_cast<VFunc5>(vtable[5])(ebp_plus_4, arg1);

    void* p22c_2 = lift_field<void*>(arg0, 0x22c);
    void* p158_2 = lift_field<void*>(p22c_2, 0x158);
    void* pac_2 = lift_field<void*>(p158_2, 0xac);
    lift_field<uint32_t>(self, 0x6c) = ext_00647F00(pac_2);

    uint32_t val68 = 0;
    if (val228 != 0) {
        void* p228_2 = lift_field<void*>(arg0, 0x228);
        void* p158_3 = lift_field<void*>(p228_2, 0x158);
        void* pac_3 = lift_field<void*>(p158_3, 0xac);
        val68 = ext_00647F00(pac_3);
        lift_field<uint8_t>(self, 0x70) = 1;
    } else {
        val68 = ext_00480920();
        lift_field<uint8_t>(self, 0x70) = 0;
    }

    lift_field<uint32_t>(self, 0x68) = val68;
    ext_0065C590(joint_sub, val228, val22c, mat);

    uint32_t idx = lift_field<uint32_t>(ebx, 0x38);
    lift_field<uint32_t>(ebx, 0x38) = idx + 1;
    ext_007C97A0(reinterpret_cast<void*>(static_cast<uintptr_t>(f4_val)), idx);
}
} // namespace lift_00659770

// [0x006596B0]
namespace lift_006596B0 {
// @name RelationshipRPROJoint::vfunc_8
// @class RelationshipRPROJoint
// @summary Computes an Euler angle component for the joint's transform by querying its 4x4 matrix, extracting its 3x3 rotation, and converting to Euler angles.


void __thiscall ext_0067DAD0(void* self, float* outMat3);
bool __thiscall ext_00694D80(void* self, float* outAngles);

float __thiscall fn_006596B0(void* self, uint32_t index) {
    float mat1[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float*)>(vtable[0xBC / 4]);
    vfunc(self, mat1);

    if (index >= 3) {
        return 0.0f;
    }

    float angles[3] = {0.0f, 0.0f, 0.0f};
    float mat2[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };

    ext_0067DAD0(mat1, mat2);
    ext_00694D80(mat2, angles);
    return angles[index];
}
} // namespace lift_006596B0
