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

// [0x007FF160]
namespace lift_007FF160 {
// @name keaMatrix_pcSparse_vanilla::multiply
// @class keaMatrix_pcSparse_vanilla
// @summary Symmetric block-sparse 4x4 matrix-vector multiply with 12-float output zero-padding
// @field keaMatrix_pcSparse_vanilla +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_vanilla +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_vanilla +0x1C float** field_0x1c


void __thiscall fn_007FF160(void* self, float* out, const float* in) {
    int32_t numBlocks = lift_field<int32_t>(self, 0x14);
    float** blocks = lift_field<float**>(self, 0x1C);

    for (int32_t i = 0; i < numBlocks; ++i) {
        float sum0 = 0.0f;
        float sum1 = 0.0f;
        float sum2 = 0.0f;
        float sum3 = 0.0f;

        if (i > 0) {
            float** row = blocks + i * numBlocks;
            const float* x = in;
            for (int32_t j = 0; j < i; ++j) {
                const float* b = row[j];
                if (b != nullptr) {
                    float x0 = x[0];
                    sum0 += b[0] * x0;
                    sum1 += b[1] * x0;
                    sum2 += b[2] * x0;
                    sum3 += b[3] * x0;

                    float x1 = x[1];
                    sum0 += b[4] * x1;
                    sum1 += b[5] * x1;
                    sum2 += b[6] * x1;
                    sum3 += b[7] * x1;

                    float x2 = x[2];
                    sum0 += b[8] * x2;
                    sum1 += b[9] * x2;
                    sum2 += b[10] * x2;
                    sum3 += b[11] * x2;

                    float x3 = x[3];
                    sum0 += b[12] * x3;
                    sum1 += b[13] * x3;
                    sum2 += b[14] * x3;
                    sum3 += b[15] * x3;
                }
                x += 4;
            }
        }

        if (i < numBlocks) {
            float** col = blocks + i * numBlocks + i;
            const float* x = in + 4 * i;
            for (int32_t j = i; j < numBlocks; ++j) {
                const float* b = *col;
                if (b != nullptr) {
                    float x0 = x[0];
                    float x1 = x[1];
                    float x2 = x[2];
                    float x3 = x[3];
                    sum0 += b[1] * x1 + b[0] * x0 + b[2] * x2 + b[3] * x3;
                    sum1 += b[4] * x0 + b[5] * x1 + b[6] * x2 + b[7] * x3;
                    sum2 += b[8] * x0 + b[9] * x1 + b[10] * x2 + b[11] * x3;
                    sum3 += b[12] * x0 + b[13] * x1 + b[14] * x2 + b[15] * x3;
                }
                col += numBlocks;
                x += 4;
            }
        }

        out[4 * i + 0] = sum0;
        out[4 * i + 1] = sum1;
        out[4 * i + 2] = sum2;
        out[4 * i + 3] = sum3;
    }

    int32_t count = lift_field<int32_t>(self, 0x04);
    int32_t padded = count;
    int32_t rem = padded % 12;
    if (rem != 0) {
        padded = padded - rem + 12;
    }
    for (int32_t k = count; k < padded; ++k) {
        out[k] = 0.0f;
    }
}
} // namespace lift_007FF160
