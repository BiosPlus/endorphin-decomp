// Lifted C++ translation unit: lifted/classes/keaMatrix_pcSparse_vanilla.cpp
#include "lift_compat.h"

// [0x007FEFF0]
namespace lift_007FEFF0 {
extern uint32_t ext_007D9680(uint32_t cursor, uint32_t n, uint32_t arg3, uint32_t arg4);

// @name keaMatrix_pcSparse_vanilla::vfunc_0
// @class keaMatrix_pcSparse_vanilla
// @summary Allocates aligned workspace buffers for a sparse matrix of size n via advanceBounded.
// @field keaMatrix_pcSparse_vanilla +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_vanilla +0x08 int32_t field_0x08
// @field keaMatrix_pcSparse_vanilla +0x0c uint32_t field_0x0c
// @field keaMatrix_pcSparse_vanilla +0x10 uint32_t field_0x10
// @field keaMatrix_pcSparse_vanilla +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_vanilla +0x18 uint32_t field_0x18
// @field keaMatrix_pcSparse_vanilla +0x1c uint32_t field_0x1c
// @field keaMatrix_pcSparse_vanilla +0x20 uint32_t field_0x20
// @field keaMatrix_pcSparse_vanilla +0x24 uint32_t field_0x24
// @field keaMatrix_pcSparse_vanilla +0x28 uint32_t field_0x28
// @field keaMatrix_pcSparse_vanilla +0x2c uint32_t field_0x2c
// @field keaMatrix_pcSparse_vanilla +0x30 uint32_t field_0x30
void __thiscall fn_007FEFF0(void* self, int32_t n, uint32_t cursor, uint32_t arg3) {
    lift_field<int32_t>(self, 0x04) = n;
    int32_t blocks = (n + 3) >> 2;
    int32_t ecx = blocks * 4;
    int32_t edx = ecx * 4;
    int32_t edi = edx & 0xf;
    lift_field<int32_t>(self, 0x14) = blocks;
    lift_field<int32_t>(self, 0x08) = ecx;
    if (edi != 0) {
        edx = (ecx * 4 + 0x10) - edi;
    }
    uint32_t size1 = static_cast<uint32_t>(edx + 0x10);

    int32_t ecx_sq = ecx * ecx;
    uint32_t size2 = static_cast<uint32_t>(ecx_sq * 4 + 0x10);

    int32_t blocks_sq = blocks * blocks;
    int32_t mod_sq = blocks_sq % 16;
    int32_t aligned_sq = blocks_sq;
    if (mod_sq != 0) {
        aligned_sq = blocks_sq - mod_sq + 0x10;
    }
    uint32_t size4 = static_cast<uint32_t>(aligned_sq * 4);
    uint32_t size5 = static_cast<uint32_t>(aligned_sq * 4);

    int32_t mod_b = blocks % 16;
    int32_t aligned_b = blocks;
    if (mod_b != 0) {
        aligned_b = blocks - mod_b + 0x10;
    }
    uint32_t size6 = static_cast<uint32_t>(aligned_b * 4);
    uint32_t size7 = static_cast<uint32_t>(aligned_b * 4);

    uint32_t r1 = ext_007D9680(cursor, size1, 0x0099ee90u, arg3);
    lift_field<uint32_t>(self, 0x18) = (r1 + 0xfu) & ~0xfu;

    uint32_t r2 = ext_007D9680(cursor, size2, 0x0092f1e4u, arg3);
    uint32_t r2_aligned = (r2 + 0xfu) & ~0xfu;
    lift_field<uint32_t>(self, 0x0c) = r2_aligned;

    uint32_t r3 = ext_007D9680(cursor, size2, 0x0099ee88u, arg3);
    uint32_t r3_aligned = (r3 + 0xfu) & ~0xfu;
    lift_field<uint32_t>(self, 0x10) = r3_aligned;
    lift_field<uint32_t>(self, 0x28) = r3_aligned;
    lift_field<uint32_t>(self, 0x24) = r2_aligned;

    uint32_t r4 = ext_007D9680(cursor, size4, 0x0099ee84u, arg3);
    lift_field<uint32_t>(self, 0x1c) = r4;

    uint32_t r5 = ext_007D9680(cursor, size5, 0x0099ee80u, arg3);
    lift_field<uint32_t>(self, 0x20) = r5;

    uint32_t r6 = ext_007D9680(cursor, size6, 0x0099ee7cu, arg3);
    lift_field<uint32_t>(self, 0x2c) = r6;

    uint32_t r7 = ext_007D9680(cursor, size7, 0x0099ee78u, arg3);
    lift_field<uint32_t>(self, 0x30) = r7;
}
} // namespace lift_007FEFF0
