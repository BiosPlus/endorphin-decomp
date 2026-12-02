// Translated C++20 unit: src/translated/classes/ObjectNode.cpp
#include "lift_compat.h"
#include <cstring>

// [0x00584A80] ObjectNode::vfunc_13_off_4 (91 bytes)
namespace lift_00584A80 {
// Global dword at 0x00B40640 (passed as an argument to the virtual calls below).
extern uint32_t mem_00B40640;

// Portable virtual dispatch: reads the vtable pointer at offset 0 of `self`
// and invokes the slot located at byte offset `slotOffset` within that table.
template <typename R, typename... Args>
static R lift_vcall(void* self, ptrdiff_t slotOffset, Args... args) {
    uintptr_t vt = lift_field<uint32_t>(self, 0);
    uintptr_t fn = lift_field<uint32_t>(reinterpret_cast<void*>(vt), slotOffset);
    return reinterpret_cast<R (*)(void*, Args...)>(fn)(self, args...);
}

// @name ObjectNode::vfunc_13_off_4
// @class ObjectNode
// @summary Queries a 16-dword block from a virtual getter, copies it into a second virtual-returned buffer, then notifies via vtable slot 1.
void fn_00584A80(void* self, uint32_t arg) {
    // Original code uses ebp = (arg == 3) ? 3 : 2.
    uint32_t mode = (arg == 3) ? 3u : 2u;

    // vtable slot +0x10: src = self->getBlock(&tmp, mode, mem_00B40640)
    uint32_t tmp[16] = {};
    void* src = lift_vcall<void*>(self, 0x10, static_cast<void*>(tmp), mode, mem_00B40640);

    // vtable slot +0x0C: dst = self->getTarget(mem_00B40640)
    void* dst = lift_vcall<void*>(self, 0x0C, mem_00B40640);

    // Copy 16 dwords (64 bytes).
    std::memcpy(dst, src, 16 * sizeof(uint32_t));

    // vtable slot +0x04: self->notify(mode)
    lift_vcall<void>(self, 0x04, mode);
}
} // namespace lift_00584A80

// [0x00585A80]
namespace lift_00585A80 {
// @name ObjectNode::vfunc_4_off_4
// @class ObjectNode
// @summary Computes and returns a 4x4 transform matrix in the requested coordinate space, converting via the parent node if needed.
// @field ObjectNode +0x90 void* field_0x90


extern void __thiscall ext_0067E820(void* self, const void* mat); // Matrix4x4::multiplyOrthonormalized
extern uint32_t ext_00480920(); // getStaticMatrix4x4
extern void __thiscall ext_0067E990(void* self, const void* mat); // multiplyByInverse
extern uint32_t __stdcall ext_00593D40(const uint32_t* p, uint32_t a2, uint32_t a3, uint32_t a4); // SelectByKeyWithRecursion_00593D40
extern void __thiscall ext_0067EB90(void* self, uint32_t a, uint32_t b); // Vec3::assignMulMat3Then

static inline void* call_vfunc_0x8(void* self, uint32_t arg) {
    using Fn = void* (__thiscall*)(void*, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x8 / 4])(self, arg);
}

static inline uint32_t* call_vfunc_0x18(void* self) {
    using Fn = uint32_t* (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x18 / 4])(self);
}

static inline uint8_t call_vfunc_0x70(void* self) {
    using Fn = uint8_t (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x70 / 4])(self);
}

static inline void* call_sub_vfunc_0x10(void* sub, void* out_mat, uint32_t a1, uint32_t a2) {
    using Fn = void* (__thiscall*)(void*, void*, uint32_t, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(sub);
    return reinterpret_cast<Fn>(vtbl[0x10 / 4])(sub, out_mat, a1, a2);
}

extern void* __thiscall fn_00585A80(void* self, void* out_mat, uint32_t arg1, uint32_t arg2) {
    void* field_90 = lift_field<void*>(self, 0x90);
    uint32_t* mode_ptr = call_vfunc_0x18(self);

    if (arg1 != *mode_ptr && field_90 != nullptr) {
        bool skip = false;
        if (arg1 == 1) {
            void* base_obj = static_cast<char*>(self) - 4;
            if (call_vfunc_0x70(base_obj) != 0) {
                skip = true;
            }
        }

        if (!skip) {
            void* src = call_vfunc_0x8(self, arg2);
            alignas(16) uint8_t mat_buf[64];
            std::memcpy(mat_buf, src, 64);

            uint32_t* mode_ptr2 = call_vfunc_0x18(self);
            void* sub = static_cast<char*>(field_90) + 4;
            alignas(16) uint8_t tmp_mat1[64];

            if (*mode_ptr2 == 2) {
                void* r = call_sub_vfunc_0x10(sub, tmp_mat1, arg1, arg2);
                ext_0067E820(mat_buf, r);
            } else {
                uint32_t val = ext_00480920();
                call_sub_vfunc_0x10(sub, tmp_mat1, 0, arg2);

                alignas(16) uint8_t tmp_mat2[64];
                std::memcpy(tmp_mat2, tmp_mat1, 64);

                alignas(16) uint8_t tmp_mat3[64];
                void* r2 = call_sub_vfunc_0x10(sub, tmp_mat3, 1, arg2);
                ext_0067E990(tmp_mat2, r2);

                uint32_t res1 = ext_00593D40(
                    &arg1,
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_mat1)),
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_mat2)),
                    val);
                uint32_t* mode_ptr3 = call_vfunc_0x18(self);
                uint32_t res2 = ext_00593D40(
                    mode_ptr3,
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_mat1)),
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_mat2)),
                    val);
                ext_0067EB90(mat_buf, res2, res1);
            }

            std::memcpy(out_mat, mat_buf, 64);
            return out_mat;
        }
    }

    void* src = call_vfunc_0x8(self, arg2);
    std::memcpy(out_mat, src, 64);
    return out_mat;
}
} // namespace lift_00585A80
