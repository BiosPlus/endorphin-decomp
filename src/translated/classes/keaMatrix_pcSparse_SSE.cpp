// Lifted C++ translation unit: lifted/classes/keaMatrix_pcSparse_SSE.cpp
#include "lift_compat.h"
#include <xmmintrin.h>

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

// [0x00801380]
namespace lift_00801380 {
// @name keaMatrix_pcSparse_SSE::vfunc_5
// @class keaMatrix_pcSparse_SSE
// @summary Symmetric sparse 4x4-block matrix-vector multiply (y = A * x) using SSE
// @field keaMatrix_pcSparse_SSE +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x1c float** field_0x1c
void __thiscall keaMatrix_pcSparse_SSE_vfunc_5(void* self, float* out, const float* in) {
    int32_t numBlocks = lift_field<int32_t>(self, 0x14);
    float** blocks = lift_field<float**>(self, 0x1c);

    for (int32_t i = 0; i < numBlocks; ++i) {
        __m128 acc = _mm_setzero_ps();
        __m128 sum0 = _mm_setzero_ps();
        __m128 sum1 = _mm_setzero_ps();
        __m128 sum2 = _mm_setzero_ps();
        __m128 sum3 = _mm_setzero_ps();

        for (int32_t j = 0; j < i; ++j) {
            const float* blk = blocks[i * numBlocks + j];
            if (blk != nullptr) {
                __m128 x = _mm_load_ps(&in[j * 4]);
                __m128 c0 = _mm_load_ps(blk);
                __m128 c1 = _mm_load_ps(blk + 4);
                __m128 c2 = _mm_load_ps(blk + 8);
                __m128 c3 = _mm_load_ps(blk + 12);

                acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(x, x, 0x00), c0));
                acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(x, x, 0x55), c1));
                acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(x, x, 0xaa), c2));
                acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(x, x, 0xff), c3));
            }
        }

        for (int32_t j = i; j < numBlocks; ++j) {
            const float* blk = blocks[j * numBlocks + i];
            if (blk != nullptr) {
                __m128 x = _mm_load_ps(&in[j * 4]);
                sum0 = _mm_add_ps(sum0, _mm_mul_ps(_mm_load_ps(blk), x));
                sum1 = _mm_add_ps(sum1, _mm_mul_ps(_mm_load_ps(blk + 4), x));
                sum2 = _mm_add_ps(sum2, _mm_mul_ps(_mm_load_ps(blk + 8), x));
                sum3 = _mm_add_ps(sum3, _mm_mul_ps(_mm_load_ps(blk + 12), x));
            }
        }

        __m128 t0 = _mm_add_ps(_mm_movelh_ps(sum0, sum1), _mm_movehl_ps(sum1, sum0));
        __m128 t1 = _mm_add_ps(_mm_movelh_ps(sum2, sum3), _mm_movehl_ps(sum3, sum2));
        __m128 h_odd = _mm_shuffle_ps(t0, t1, 0xdd);
        __m128 h_even = _mm_shuffle_ps(t0, t1, 0x88);
        __m128 res = _mm_add_ps(_mm_add_ps(h_odd, h_even), acc);
        _mm_store_ps(&out[i * 4], res);
    }

    int32_t n = lift_field<int32_t>(self, 0x04);
    int32_t rem = n % 12;
    int32_t padded = (rem != 0) ? (n - rem + 12) : n;
    for (int32_t i = n; i != padded; ++i) {
        out[i] = 0.0f;
    }
}
} // namespace lift_00801380

// [0x007FEDA0]
namespace lift_007FEDA0 {
// @name keaMatrix_pcSparse_SSE::vfunc_2
// @class keaMatrix_pcSparse_SSE
// @summary Initializes sparse SSE matrix block pointers and populates matrix rows from indexed input vectors.
// @field keaMatrix_pcSparse_SSE +0x08 int32_t field_0x08
// @field keaMatrix_pcSparse_SSE +0x10 float* field_0x10
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x20 uint32_t* field_0x20
// @field keaMatrix_pcSparse_SSE +0x2c int32_t* field_0x2c
// @field keaMatrix_pcSparse_SSE +0x30 uint32_t* field_0x30

void __thiscall fn_007FEDA0(
    void* self,
    float* arg1,
    const float* arg2,
    const float* arg3,
    const float* arg4,
    uint32_t arg5,
    const int32_t* arg6,
    uint32_t arg7,
    int32_t arg8,
    int32_t arg9)
{
    (void)arg5;
    (void)arg7;

    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    int32_t ebx = lift_field<int32_t>(self_bytes, 0x14);
    int32_t ecx = lift_field<int32_t>(self_bytes, 0x08);
    uint8_t* ptr10 = reinterpret_cast<uint8_t*>(lift_field<uint32_t>(self_bytes, 0x10));

    if (ebx > 0) {
        int32_t esi = 0;
        uint32_t row_stride = static_cast<uint32_t>(ebx) << 6;
        uint8_t* edx_outer = ptr10;
        for (int32_t edi = 0; edi < ebx; ++edi) {
            uint8_t* edx_inner = edx_outer;
            int32_t esi_inner = esi;
            uint8_t* field20 = reinterpret_cast<uint8_t*>(lift_field<uint32_t>(self_bytes, 0x20));
            for (int32_t ebp = ebx; ebp > 0; --ebp) {
                *reinterpret_cast<uint32_t*>(field20 + esi_inner) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edx_inner));
                edx_inner += 0x40;
                esi_inner += 4;
            }
            uint32_t* field30 = reinterpret_cast<uint32_t*>(lift_field<uint32_t>(self_bytes, 0x30));
            field30[edi] = 0;
            int32_t* field2c = reinterpret_cast<int32_t*>(lift_field<uint32_t>(self_bytes, 0x2c));
            field2c[edi] = ebx - 1;
            edx_outer += row_stride;
            esi += 4 * ebx;
        }
    }

    ebx = arg8;
    int32_t eax = 0;
    int32_t ebp = 0;
    int32_t edx = static_cast<int32_t>(reinterpret_cast<uintptr_t>(arg6));

    if (ebx > 0) {
        float* p_arg1 = arg1;
        for (int32_t i = 0; i < ebx; ++i) {
            int32_t esi = arg6[i];
            const float* edi_row = arg2 + esi * arg9;
            int32_t j = 0;
            float* f_ptr10 = reinterpret_cast<float*>(ptr10);

            if (ebx >= 4) {
                int32_t count = ((ebx - 4) >> 2) + 1;
                j = count * 4;
                for (int32_t k = 0; k < count; ++k) {
                    int32_t idx = k * 4;
                    f_ptr10[ebp + idx * 4 + 0] = edi_row[arg6[idx + 0]];
                    f_ptr10[ebp + idx * 4 + 4] = edi_row[arg6[idx + 1]];
                    f_ptr10[ebp + idx * 4 + 8] = edi_row[arg6[idx + 2]];
                    f_ptr10[ebp + idx * 4 + 12] = edi_row[arg6[idx + 3]];
                }
            }

            while (j < ebx) {
                f_ptr10[ebp + 4 * j] = edi_row[arg6[j]];
                ++j;
            }

            p_arg1[i] = arg3[esi] - arg4[esi];

            if (j < ecx) {
                int32_t rem = ecx - j;
                float* z_ptr = f_ptr10 + ebp + 4 * j;
                for (int32_t k = 0; k < rem; ++k) {
                    z_ptr[k * 4] = 0.0f;
                }
                j = ecx;
            }
            edx = j;

            ebp = (ebp + 1) & 3;
            uint32_t adv = (static_cast<uint32_t>(ebp - 1) & static_cast<uint32_t>(ecx)) << 4;
            ptr10 += adv;
        }

        if (ebp != 0 && ebp != 4) {
            int32_t rem_lanes = 4 - ebp;
            float* f_ptr10 = reinterpret_cast<float*>(ptr10) + ebp;
            ebp += rem_lanes;
            for (int32_t l = 0; l < rem_lanes; ++l) {
                edx = 0;
                if (ecx > 0) {
                    edx = ecx;
                    for (int32_t s = 0; s < ecx; ++s) {
                        f_ptr10[s * 4] = 0.0f;
                    }
                }
                f_ptr10 += 1;
            }
        }
        eax = ebx;
    }

    if (eax < ecx) {
        for (int32_t i = eax; i < ecx; ++i) {
            arg1[i] = 0.0f;
        }
    }

    int32_t tail_mod = ((ebx - 1) & 3) + 1;
    edx -= 1;
    ebp -= 1;
    if (tail_mod < 4) {
        int32_t cnt = 4 - tail_mod;
        edx *= 4;
        float* f_ptr10 = reinterpret_cast<float*>(ptr10);
        for (int32_t i = 0; i < cnt; ++i) {
            f_ptr10[edx + ebp] = 1.0f;
            edx -= 4;
            ebp -= 1;
        }
    }
}
} // namespace lift_007FEDA0
