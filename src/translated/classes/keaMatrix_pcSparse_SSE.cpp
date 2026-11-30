// Lifted C++ translation unit: lifted/classes/keaMatrix_pcSparse_SSE.cpp
#include "lift_compat.h"

// [0x00800EC0]
namespace lift_00800EC0 {
// @name keaMatrix_pcSparse_SSE::vfunc_0
// @class keaMatrix_pcSparse_SSE
// @summary Allocates aligned buffers for a sparse SSE matrix from a bounded arena cursor.
// @field keaMatrix_pcSparse_SSE +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_SSE +0x08 int32_t field_0x08
// @field keaMatrix_pcSparse_SSE +0x0c uint32_t field_0x0c
// @field keaMatrix_pcSparse_SSE +0x10 uint32_t field_0x10
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x18 uint32_t field_0x18
// @field keaMatrix_pcSparse_SSE +0x1c uint32_t field_0x1c
// @field keaMatrix_pcSparse_SSE +0x20 uint32_t field_0x20
// @field keaMatrix_pcSparse_SSE +0x24 uint32_t field_0x24
// @field keaMatrix_pcSparse_SSE +0x28 uint32_t field_0x28
// @field keaMatrix_pcSparse_SSE +0x2c uint32_t field_0x2c
// @field keaMatrix_pcSparse_SSE +0x30 uint32_t field_0x30


extern uint32_t ext_007D9680(void* cursor, uint32_t n, const void* tag, uint32_t arg4);
extern const char mem_0099EE90[];
extern const uint32_t mem_0092F1E4;
extern const char mem_0099EE88[];
extern const char mem_0099EE84[];
extern const char mem_0099EE80[];
extern const char mem_0099EE7C[];
extern const char mem_0099EE78[];

static inline uint32_t align16(uint32_t v) {
    return (v + 0xFu) & ~0xFu;
}

void fn_00800EC0(void* self, int32_t dim, void* cursor, uint32_t arg3) {
    lift_field<int32_t>(self, 0x04) = dim;
    int32_t blocks = (dim + 3) >> 2;
    lift_field<int32_t>(self, 0x14) = blocks;
    int32_t aligned_dim = blocks * 4;
    lift_field<int32_t>(self, 0x08) = aligned_dim;

    uint32_t rsd = ext_007D9680(cursor, static_cast<uint32_t>(aligned_dim * 4 + 0x10), mem_0099EE90, arg3);
    lift_field<uint32_t>(self, 0x18) = align16(rsd);

    uint32_t dim_sq = static_cast<uint32_t>(lift_field<int32_t>(self, 0x08)) *
                      static_cast<uint32_t>(lift_field<int32_t>(self, 0x08));
    uint32_t a_ptr = ext_007D9680(cursor, dim_sq * 4 + 0x10, &mem_0092F1E4, arg3);
    uint32_t a_aligned = align16(a_ptr);
    lift_field<uint32_t>(self, 0x0c) = a_aligned;

    dim_sq = static_cast<uint32_t>(lift_field<int32_t>(self, 0x08)) *
             static_cast<uint32_t>(lift_field<int32_t>(self, 0x08));
    uint32_t achol_ptr = ext_007D9680(cursor, dim_sq * 4 + 0x10, mem_0099EE88, arg3);
    uint32_t achol_aligned = align16(achol_ptr);
    lift_field<uint32_t>(self, 0x10) = achol_aligned;
    lift_field<uint32_t>(self, 0x28) = achol_aligned;
    lift_field<uint32_t>(self, 0x24) = a_aligned;

    uint32_t blk_sq = static_cast<uint32_t>(lift_field<int32_t>(self, 0x14)) *
                      static_cast<uint32_t>(lift_field<int32_t>(self, 0x14));
    lift_field<uint32_t>(self, 0x1c) = ext_007D9680(cursor, align16(blk_sq) * 4, mem_0099EE84, arg3);

    blk_sq = static_cast<uint32_t>(lift_field<int32_t>(self, 0x14)) *
             static_cast<uint32_t>(lift_field<int32_t>(self, 0x14));
    lift_field<uint32_t>(self, 0x20) = ext_007D9680(cursor, align16(blk_sq) * 4, mem_0099EE80, arg3);

    uint32_t blk = static_cast<uint32_t>(lift_field<int32_t>(self, 0x14));
    lift_field<uint32_t>(self, 0x2c) = ext_007D9680(cursor, align16(blk) * 4, mem_0099EE7C, arg3);

    blk = static_cast<uint32_t>(lift_field<int32_t>(self, 0x14));
    lift_field<uint32_t>(self, 0x30) = ext_007D9680(cursor, align16(blk) * 4, mem_0099EE78, arg3);
}
} // namespace lift_00800EC0
