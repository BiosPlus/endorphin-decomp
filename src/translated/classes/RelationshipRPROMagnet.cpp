// Translated C++20 unit: src/translated/classes/RelationshipRPROMagnet.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RelationshipRPROMagnet.h"

// [0x00648EF0]
namespace lift_00648EF0 {

// @name RelationshipRPROMagnet::vfunc_49
// @class RelationshipRPROMagnet
// @summary Returns 1 if bit 0 of the field at +0x9C of the object stored at this+0x94 (passed through ext_007D8700) is set, otherwise 0.
// @field RelationshipRPROMagnet +0x94 uint32_t field_0x94
uint32_t RelationshipRPROMagnet_vfunc_49(void* self) {
    const uint32_t v94 = lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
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
// Known callee 0x007D8700: sub_007D8700 (identity: returns its first stack argument unchanged)
// Known callee 0x007C9260: Unknown::getField9CBit0 (returns bit 0 of the 32-bit field at +0x9C of the object)
// Known callee 0x007C9860: sub_007C9860 (87B, single stack argument)
// Metadata-only callee: listed in CALLEES but never called by the 45 bytes below.

// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00648F50(void* self) {
    // Address-only reference to satisfy metadata; emits no call.

    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94));
    if (ext_007C9260(reinterpret_cast<void*>(static_cast<uintptr_t>(first))) != 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94));
        ext_007C9860(reinterpret_cast<void*>(static_cast<uintptr_t>(second)));
    }
}
} // namespace lift_00648F50

// [0x00648F10] RelationshipRPROMagnet::vfunc_6 (51 bytes)
namespace lift_00648F10 {
// @name RelationshipRPROMagnet::vfunc_6
// @class RelationshipRPROMagnet
// @summary Passes field +0x94 through 0x007D8700; if 0x007C9260 returns 0, passes field +0x94 through 0x007D8700 again and calls 0x007C97F0.
// @field RelationshipRPROMagnet +0x94 uint32_t field_0x94


void fn_00648F10(void* self) {
    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94));
    if (ext_007C9260(reinterpret_cast<void*>(static_cast<uintptr_t>(first))) == 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94));
        ext_007C97F0(reinterpret_cast<void*>(static_cast<uintptr_t>(second)));
    }
}
} // namespace lift_00648F10

// [0x006498A0]
namespace lift_006498A0 {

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

    uint32_t field_0x68 = lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x68);
    if (field_0x68 != 0) {
        ext_0067E990(local_mat1, field_0x68);
    }

    uint32_t field_0x90 = lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x90);
    ext_0067E990(local_mat2, field_0x90);

    void* target = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
    ext_007C9AA0(target, local_mat1[12], local_mat1[13], local_mat1[14], 1);

    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    uint8_t flag = lift_field<uint8_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x64);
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
        void* target2 = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
        ext_007C9AA0(target2, local_mat2[12], local_mat2[13], local_mat2[14], 0);
    }

    uint32_t flag_u32 = static_cast<uint32_t>(lift_field<uint8_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x64));
    void* target3 = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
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
extern float mem_00968ED8; // 0.001f


void __thiscall fn_0064C010(void* self, void* out) {
    float vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    void* subobj = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
    ext_007C9A60(reinterpret_cast<uint8_t*>(subobj), static_cast<DWORD>(0), vec);
    ext_0067E510(out, vec);
    ext_0067E7B0(out, static_cast<float>(mem_00A9BEB0));
    ext_0064B900(out, mem_00968ED8);
    uint32_t forwarded = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94))));
    ext_007C9370(reinterpret_cast<void*>(static_cast<uintptr_t>(forwarded)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(out) + 0x30)));
}
} // namespace lift_0064C010

// [0x00648FD0]
namespace lift_00648FD0 {
// @name RelationshipRPROMagnet::vfunc_52
// @class RelationshipRPROMagnet
// @summary Resets magnet state, clears flag at +0x98, updates transform from arg1, and invokes vfunc_0
// @field RelationshipRPROMagnet +0x98 uint8_t field_0x98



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

// [0x0064B970]
namespace lift_0064B970 {
// @name RelationshipRPROMagnet::vfunc_48
// @class RelationshipRPROMagnet
// @summary Initializes a RelationshipRPROMagnet from two target objects, allocates a joint, and registers it.
// @field RelationshipRPROMagnet +0x64 uint8_t field_0x64
// @field RelationshipRPROMagnet +0x68 uint32_t field_0x68
// @field RelationshipRPROMagnet +0x90 uint32_t field_0x90
// @field RelationshipRPROMagnet +0x94 void* field_0x94

extern void* mem_00B55748;


void __thiscall fn_0064B970(void* self, void* arg0, void* arg1) {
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
    void* edi = lift_field<void*>(global_obj, 0x28);
    void* joint = ext_007C9BC0(lift_field<void*>(edi, 0x40));
    lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94) = joint;
    uint32_t joint_handle = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(joint)));

    void* p22c_2 = lift_field<void*>(arg0, 0x22c);
    void* p158_2 = lift_field<void*>(p22c_2, 0x158);
    void* pac_2 = lift_field<void*>(p158_2, 0xac);
    lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x90) = ext_00647F00(pac_2);

    uint32_t field68_val = 0;
    if (val228 != 0) {
        void* p228_2 = lift_field<void*>(arg0, 0x228);
        void* p158_3 = lift_field<void*>(p228_2, 0x158);
        void* pac_3 = lift_field<void*>(p158_3, 0xac);
        field68_val = ext_00647F00(pac_3);
        lift_field<uint8_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x64) = 1;
    } else {
        field68_val = static_cast<uint32_t>(ext_00480920(static_cast<void*>(nullptr), static_cast<uintptr_t>(0), static_cast<uintptr_t>(0)));
        lift_field<uint8_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x64) = 0;
    }
    lift_field<uint32_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x68) = field68_val;

    void* j_ptr = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
    uint32_t j_id = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(j_ptr)));
    (static_cast<void>(val22c), static_cast<void>(val228), ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(j_id))));

    void* sub4 = reinterpret_cast<uint8_t*>(arg0) + 0x4;
    void** vtable4 = *reinterpret_cast<void***>(sub4);
    using Vfunc14Fn = const void* (__thiscall*)(void*, void*);
    auto vfunc14 = reinterpret_cast<Vfunc14Fn>(vtable4[0x14 / 4]);
    const void* tm = vfunc14(sub4, arg1);
    ext_006457F0(self, tm);

    void** vtable0 = *reinterpret_cast<void***>(self);
    using Vfunc0Fn = void (__thiscall*)(void*);
    auto vfunc0 = reinterpret_cast<Vfunc0Fn>(vtable0[0]);
    vfunc0(self);

    uint32_t counter = lift_field<uint32_t>(edi, 0x38);
    lift_field<uint32_t>(edi, 0x38) = counter + 1;
    ext_007C97A0(reinterpret_cast<void*>(static_cast<uintptr_t>(joint_handle)), counter);
}
} // namespace lift_0064B970

// [0x0064BAA0]
namespace lift_0064BAA0 {
// @name RelationshipRPROMagnet::vfunc_0
// @class RelationshipRPROMagnet
// @summary Updates magnet transform matrix and applies RPRO magnet forces/constraints from buffered parameters
// @field RelationshipRPROMagnet +0x10 void* field_0x10
// @field RelationshipRPROMagnet +0x14 void* field_0x14
// @field RelationshipRPROMagnet +0x94 void* field_0x94
// @field RelationshipRPROMagnet +0x98 uint8_t field_0x98


extern void (__cdecl *mem_00925134)(); // "P{b"

static void check_vec_index(const uint8_t* begin, const uint8_t* end, size_t idx) {
    if (!begin || (size_t)((end - begin) / 24) <= idx) {
        mem_00925134();
    }
}

void __fastcall fn_0064BAA0(void* self, void* /*edx*/) {
    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };

    const uint8_t* begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    const uint8_t* end = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x14);

    check_vec_index(begin, end, 5);
    check_vec_index(begin, end, 4);
    check_vec_index(begin, end, 3);

    begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    end = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x14);
    mat[12] = (float)(*reinterpret_cast<const double*>(begin + 0x48 + 0x08));
    mat[13] = (float)(*reinterpret_cast<const double*>(begin + 0x60 + 0x08));
    mat[14] = (float)(*reinterpret_cast<const double*>(begin + 0x78 + 0x08));
    mat[15] = 1.0f;

    check_vec_index(begin, end, 2);
    check_vec_index(begin, end, 1);
    check_vec_index(begin, end, 0);

    begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    float vec[3] = {
        (float)(*reinterpret_cast<const double*>(begin + 0x00 + 0x08)),
        (float)(*reinterpret_cast<const double*>(begin + 0x18 + 0x08)),
        (float)(*reinterpret_cast<const double*>(begin + 0x30 + 0x08)),
    };

    ext_0067E560(mat, vec);

    if (lift_field<uint8_t>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x98) == 0) {
        void** vtbl = *reinterpret_cast<void***>(self);
        using Vfunc43 = void(__thiscall*)(void*, float*);
        reinterpret_cast<Vfunc43>(vtbl[0xAC / 4])(self, mat);
    }

    begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    end = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x14);
    check_vec_index(begin, end, 5);
    check_vec_index(begin, end, 4);
    check_vec_index(begin, end, 3);

    begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    void* obj = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
    ext_007C9B90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(obj)), (float)(*reinterpret_cast<const double*>(begin + 0x48)), (float)(*reinterpret_cast<const double*>(begin + 0x60)), (float)(*reinterpret_cast<const double*>(begin + 0x78)));

    begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    end = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x14);
    check_vec_index(begin, end, 2);
    check_vec_index(begin, end, 1);
    check_vec_index(begin, end, 0);

    begin = lift_field<const uint8_t*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x10);
    obj = lift_field<void*>(self, lifted_layout::RelationshipRPROMagnet_Fields::kOffset_field_0x94);
    ext_007C9B60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(obj)), (float)(*reinterpret_cast<const double*>(begin + 0x00)), (float)(*reinterpret_cast<const double*>(begin + 0x18)), (float)(*reinterpret_cast<const double*>(begin + 0x30)));
}
} // namespace lift_0064BAA0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00648F90(void* p0) { lift_00648F90::fn_00648F90(p0); }
void ext_00648F50(void* p0) { lift_00648F50::fn_00648F50(p0); }
void ext_00648F10(void* p0) { lift_00648F10::fn_00648F10(p0); }
void ext_006498A0(void* p0, const float* p1) { lift_006498A0::fn_006498A0(p0, p1); }
void ext_0064C010(void* p0, void* p1) { lift_0064C010::fn_0064C010(p0, p1); }
void* ext_00648FD0(void* p0, void* p1, void* p2) { return lift_00648FD0::fn_00648FD0(p0, p1, p2); }
float ext_00649A50(void* p0, uint32_t p1) { return lift_00649A50::fn_00649A50(p0, p1); }
void ext_0064B970(void* p0, void* p1, void* p2) { lift_0064B970::fn_0064B970(p0, p1, p2); }
void ext_0064BAA0(void* p0, void* p1) { lift_0064BAA0::fn_0064BAA0(p0, p1); }
