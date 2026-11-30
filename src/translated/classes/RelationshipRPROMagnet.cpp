// Lifted C++ translation unit: lifted/classes/RelationshipRPROMagnet.cpp
#include "lift_compat.h"

// [0x00648EF0]
namespace lift_00648EF0 {
extern uint32_t ext_007D8700(uint32_t arg0);
extern uint32_t ext_007C9260(void* self);

// @name RelationshipRPROMagnet::vfunc_49
// @class RelationshipRPROMagnet
// @summary Returns 1 if bit 0 of the field at +0x9C of the object stored at this+0x94 (passed through ext_007D8700) is set, otherwise 0.
// @field RelationshipRPROMagnet +0x94 uint32_t field_0x94
uint32_t RelationshipRPROMagnet_vfunc_49(void* self) {
    const uint32_t v94 = lift_field<uint32_t>(self, 0x94);
    const uint32_t obj = ext_007D8700(v94);
    const uint32_t bit0 = ext_007C9260(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
    return bit0 != 0 ? 1u : 0u;
}
} // namespace lift_00648EF0

// [0x00648F90]
namespace lift_00648F90 {
// @name RelationshipRPROMagnet::vfunc_50
// @class RelationshipRPROMagnet
// @summary Releases and clears field_0x94 if non-null after invoking vtable+0x1c
// @field RelationshipRPROMagnet +0x94 uint32_t field_0x94


extern uint32_t ext_007D8700(uint32_t arg0);
extern void ext_007C9930(void* self);

extern void __thiscall fn_00648F90(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t ptr = *reinterpret_cast<uint32_t*>(obj + 0x94);
    if (ptr != 0) {
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
        auto vfunc = reinterpret_cast<void (__thiscall*)(void*)>(vtable[0x1c / 4]);
        vfunc(self);

        uint32_t val = ext_007D8700(*reinterpret_cast<uint32_t*>(obj + 0x94));
        ext_007C9930(reinterpret_cast<void*>(static_cast<uintptr_t>(val)));
        *reinterpret_cast<uint32_t*>(obj + 0x94) = 0;
    }
}
} // namespace lift_00648F90

// [0x00648F50] RelationshipRPROMagnet::vfunc_7 (51 bytes)
namespace lift_00648F50 {
// @name RelationshipRPROMagnet::vfunc_7
// @class RelationshipRPROMagnet
// @summary Auto-lifted identical-shape clone of 0x00658B00 (RelationshipHinge::vfunc_7).
// @field RelationshipRPROMagnet +0x94 uint32_t field_0x94
namespace lift_00658B00 {
// Known callee 0x007D8700: sub_007D8700 (identity: returns its first stack argument unchanged)
extern uint32_t ext_007D8700(uint32_t arg0);
// Known callee 0x007C9260: Unknown::getField9CBit0 (returns bit 0 of the 32-bit field at +0x9C of the object)
extern uint32_t ext_007C9260(uint32_t self);
// Known callee 0x007C9860: sub_007C9860 (87B, single stack argument)
extern void ext_007C9860(uint32_t arg0);
// Metadata-only callee: listed in CALLEES but never called by the 45 bytes below.
extern void ext_007C9930(void* self);

// @name RelationshipHinge::vfunc_7
// @class RelationshipHinge
// @summary Passes field +0x64 through identity 0x007D8700; if 0x007C9260 on that value is nonzero, calls 0x007C9860 with the value passed through 0x007D8700 again.
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00648F50(void* self) {
    // Address-only reference to satisfy metadata; emits no call.
    (void)&ext_007C9930;

    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, 0x94));
    if (ext_007C9260(first) != 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, 0x94));
        ext_007C9860(second);
    }
}
} // namespace lift_00658B00
} // namespace lift_00648F50

// [0x00648F10] RelationshipRPROMagnet::vfunc_6 (51 bytes)
namespace lift_00648F10 {
// @name RelationshipRPROMagnet::vfunc_6
// @class RelationshipRPROMagnet
// @summary Passes field +0x94 through 0x007D8700; if 0x007C9260 returns 0, passes field +0x94 through 0x007D8700 again and calls 0x007C97F0.
// @field RelationshipRPROMagnet +0x94 uint32_t field_0x94

extern uint32_t ext_007D8700(uint32_t arg0);
extern uint32_t ext_007C9260(uint32_t self);
extern void ext_007C97F0(uint32_t self);

void fn_00648F10(void* self) {
    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, 0x94));
    if (ext_007C9260(first) == 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, 0x94));
        ext_007C97F0(second);
    }
}
} // namespace lift_00648F10

// [0x006498A0]
namespace lift_006498A0 {
extern void __thiscall ext_0067E990(void* self, uint32_t arg0);
extern void __cdecl ext_007C9AA0(void* self, float x, float y, float z, int32_t flag);
extern void __thiscall ext_0067DAD0(void* self, float* out_mat3);
extern void __thiscall ext_00694330(void* self, const float* src);
extern void __thiscall ext_006944D0(void* self, void* src);
extern void __cdecl ext_007C9AE0(void* self, float x, float y, float z, float w, uint32_t flag);

// @name RelationshipRPROMagnet::vfunc_43
// @class RelationshipRPROMagnet
// @summary Copies a 4x4 transform matrix, applies optional transforms, extracts position and quaternion rotation, and updates the target object.
// @field RelationshipRPROMagnet +0x64 uint8_t field_0x64
// @field RelationshipRPROMagnet +0x68 uint32_t field_0x68
// @field RelationshipRPROMagnet +0x90 uint32_t field_0x90
// @field RelationshipRPROMagnet +0x94 void* field_0x94
void __thiscall fn_006498A0(void* self, const float* src_mat) {
    float local_mat2[16];
    float local_mat1[16];
    for (int i = 0; i < 16; ++i) {
        local_mat2[i] = src_mat[i];
        local_mat1[i] = src_mat[i];
    }

    uint32_t field_0x68 = lift_field<uint32_t>(self, 0x68);
    if (field_0x68 != 0) {
        ext_0067E990(local_mat1, field_0x68);
    }

    uint32_t field_0x90 = lift_field<uint32_t>(self, 0x90);
    ext_0067E990(local_mat2, field_0x90);

    void* target = lift_field<void*>(self, 0x94);
    ext_007C9AA0(target, local_mat1[12], local_mat1[13], local_mat1[14], 1);

    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    uint8_t flag = lift_field<uint8_t>(self, 0x64);
    if (flag == 0) {
        float m[9] = {
            1.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 1.0f
        };
        ext_0067DAD0(local_mat1, m);

        float m_copy[9];
        for (int i = 0; i < 9; ++i) {
            m_copy[i] = m[i];
        }
        m[1] = m_copy[3];
        m[2] = m_copy[6];
        m[3] = m_copy[1];
        m[5] = m_copy[7];
        m[6] = m_copy[2];
        m[7] = m_copy[5];

        ext_00694330(quat, m);
    } else {
        ext_006944D0(quat, local_mat1);
        void* target2 = lift_field<void*>(self, 0x94);
        ext_007C9AA0(target2, local_mat2[12], local_mat2[13], local_mat2[14], 0);
    }

    uint32_t flag_u32 = static_cast<uint32_t>(lift_field<uint8_t>(self, 0x64));
    void* target3 = lift_field<void*>(self, 0x94);
    ext_007C9AE0(target3, quat[0], quat[1], quat[2], quat[3], flag_u32);
}
} // namespace lift_006498A0

// [0x0064C010]
namespace lift_0064C010 {
// @name RelationshipRPROMagnet::vfunc_47
// @class RelationshipRPROMagnet
// @summary Builds an orthonormalized padded transform matrix from subobject at +0x94 and forwards it with +0x30 offset.
// @field RelationshipRPROMagnet +0x94 void* field_0x94


extern double mem_00A9BEB0;
extern float mem_00968ED8;

void __cdecl ext_007C9A60(void* self, uint32_t flag, float* out);
void __thiscall ext_0067E510(void* self, const void* p);
void __thiscall ext_0067E7B0(void* self, float tol);
uint8_t __thiscall ext_0064B900(void* self, float value);
uint32_t __cdecl ext_007D8700(void* arg0);
uint32_t __cdecl ext_007C9370(uint32_t self, void* arg2);

void __thiscall fn_0064C010(void* self, void* out) {
    float vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    void* subobj = lift_field<void*>(self, 0x94);
    ext_007C9A60(subobj, 0, vec);
    ext_0067E510(out, vec);
    ext_0067E7B0(out, static_cast<float>(mem_00A9BEB0));
    ext_0064B900(out, mem_00968ED8);
    uint32_t forwarded = ext_007D8700(lift_field<void*>(self, 0x94));
    ext_007C9370(forwarded, static_cast<uint8_t*>(out) + 0x30);
}
} // namespace lift_0064C010

// [0x00648FD0]
namespace lift_00648FD0 {
// @name RelationshipRPROMagnet::vfunc_52
// @class RelationshipRPROMagnet
// @summary Resets magnet state, clears flag at +0x98, updates transform from arg1, and invokes vfunc_0
// @field RelationshipRPROMagnet +0x98 uint8_t field_0x98


extern void __thiscall ext_00645A00(void* self);
extern void __thiscall ext_006457F0(void* self, const void* src);

void* __thiscall fn_00648FD0(void* self, void* arg1, void* arg2) {
    uint8_t* pThis = static_cast<uint8_t*>(self);
    ext_00645A00(self);

    *reinterpret_cast<uint8_t*>(pThis + 0x98) = 0;

    uint8_t* subObj = static_cast<uint8_t*>(arg1) + 0x04;
    void** subVtable = *reinterpret_cast<void***>(subObj);
    using SubVfunc5 = const void* (__thiscall*)(void*, void*);
    const void* transform = reinterpret_cast<SubVfunc5>(subVtable[5])(subObj, arg2);

    ext_006457F0(self, transform);

    void** vtable = *reinterpret_cast<void***>(self);
    using Vfunc0 = void* (__thiscall*)(void*);
    return reinterpret_cast<Vfunc0>(vtable[0])(self);
}
} // namespace lift_00648FD0

// [0x00649A50]
namespace lift_00649A50 {
// @name RelationshipRPROMagnet::vfunc_8
// @class RelationshipRPROMagnet
// @summary Computes an Euler angle or translation component for the magnet's transform by querying its 4x4 matrix.

void __thiscall ext_0067DAD0(void* self, float* outMat3);
bool __thiscall ext_00694D80(void* self, float* outAngles);
void __thiscall ext_004F9950(void* self, float* outVec4);

float __thiscall fn_00649A50(void* self, uint32_t index) {
    float mat1[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float*)>(vtable[0xBC / 4]);
    vfunc(self, mat1);

    if (index < 3) {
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

    if (index < 6) {
        float vec[4];
        ext_004F9950(mat1, vec);
        return vec[index - 3];
    }

    return 0.0f;
}
} // namespace lift_00649A50
