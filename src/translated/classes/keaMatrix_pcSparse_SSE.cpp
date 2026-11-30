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

// [0x00801540]
namespace lift_00801540 {
// @name keaMatrix_pcSparse_SSE::vfunc_4
// @class keaMatrix_pcSparse_SSE
// @summary Solves a sparse 4x4-block symmetric system using forward and backward SSE substitution
// @field keaMatrix_pcSparse_SSE +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_SSE +0x08 int32_t field_0x08
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x18 float* field_0x18
// @field keaMatrix_pcSparse_SSE +0x20 float** field_0x20
void __thiscall keaMatrix_pcSparse_SSE_vfunc_4(void* self, float* dst, const float* src) {
    if (dst != src) {
        int32_t count = lift_field<int32_t>(self, 0x08);
        for (int32_t i = 0; i < count; ++i) {
            dst[i] = src[i];
        }
    }

    int32_t numBlocks = lift_field<int32_t>(self, 0x14);
    float** blocks = lift_field<float**>(self, 0x20);
    float* diagInv = lift_field<float*>(self, 0x18);

    int32_t esi = 0;
    if (numBlocks > 0) {
        __m128 zero = _mm_setzero_ps();
        for (int32_t i = 0; i < numBlocks; ++i) {
            __m128 acc = zero;
            esi = 0;
            int32_t rowBase = i * numBlocks;
            if (i > 0) {
                for (int32_t j = 0; j < i; ++j) {
                    float* blk = blocks[rowBase + j];
                    if (blk != nullptr) {
                        __m128 x = _mm_load_ps(&dst[esi]);
                        __m128 c0 = _mm_load_ps(blk);
                        __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(x, x, 0x00), c0);
                        acc = _mm_add_ps(acc, t0);
                        __m128 c1 = _mm_load_ps(blk + 4);
                        __m128 t1 = _mm_mul_ps(_mm_shuffle_ps(x, x, 0x55), c1);
                        acc = _mm_add_ps(acc, t1);
                        __m128 c2 = _mm_load_ps(blk + 8);
                        __m128 t2 = _mm_mul_ps(_mm_shuffle_ps(x, x, 0xaa), c2);
                        acc = _mm_add_ps(acc, t2);
                        __m128 c3 = _mm_load_ps(blk + 12);
                        __m128 t3 = _mm_mul_ps(_mm_shuffle_ps(x, x, 0xff), c3);
                        acc = _mm_add_ps(acc, t3);
                    }
                    esi += 4;
                }
            }

            float* diagBlk = blocks[rowBase + i];
            __m128 x = _mm_load_ps(&dst[esi]);
            __m128 inv = _mm_load_ps(&diagInv[esi]);
            __m128 d0 = _mm_load_ps(diagBlk);
            __m128 d1 = _mm_load_ps(diagBlk + 4);

            __m128 r0 = _mm_mul_ps(_mm_sub_ps(x, acc), inv);
            __m128 s1 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r0, r0, 0x00), d0), acc);
            __m128 r1 = _mm_mul_ps(_mm_sub_ps(x, s1), inv);
            __m128 s2 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r1, r1, 0x55), d1), s1);

            __m128 d2 = _mm_load_ps(diagBlk + 8);
            __m128 r01 = _mm_movelh_ps(r0, r1);
            __m128 r2 = _mm_mul_ps(_mm_sub_ps(x, s2), inv);
            __m128 s3 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xaa), d2), s2);
            __m128 r3 = _mm_mul_ps(_mm_sub_ps(x, s3), inv);

            __m128 r23 = _mm_movehl_ps(r3, r2);
            __m128 res = _mm_shuffle_ps(r01, r23, 0xcc);
            _mm_store_ps(&dst[esi], res);
        }
    }

    int32_t lastIdx = numBlocks - 1;
    if (lastIdx >= 0) {
        int32_t colBottomIdx = lastIdx * numBlocks + lastIdx;
        for (int32_t i = lastIdx; i >= 0; --i) {
            __m128 a0 = _mm_setzero_ps();
            __m128 a1 = a0;
            __m128 a2 = a0;
            __m128 a3 = a0;

            int32_t curIdx = colBottomIdx;
            int32_t vecOff = esi;
            for (int32_t k = numBlocks - 1; k > i; --k) {
                float* blk = blocks[curIdx];
                if (blk != nullptr) {
                    __m128 x = _mm_load_ps(&dst[vecOff]);
                    a0 = _mm_add_ps(_mm_mul_ps(_mm_load_ps(blk), x), a0);
                    a1 = _mm_add_ps(_mm_mul_ps(_mm_load_ps(blk + 4), x), a1);
                    a2 = _mm_add_ps(_mm_mul_ps(_mm_load_ps(blk + 8), x), a2);
                    a3 = _mm_add_ps(_mm_mul_ps(_mm_load_ps(blk + 12), x), a3);
                }
                curIdx -= numBlocks;
                vecOff -= 4;
            }

            float* diagBlk = blocks[curIdx];
            __m128 x = _mm_load_ps(&dst[vecOff]);
            __m128 inv = _mm_load_ps(&diagInv[vecOff]);

            __m128 t01 = _mm_add_ps(_mm_movelh_ps(a0, a1), _mm_movehl_ps(a1, a0));
            __m128 t23 = _mm_add_ps(_mm_movelh_ps(a2, a3), _mm_movehl_ps(a3, a2));
            __m128 sum = _mm_add_ps(_mm_shuffle_ps(t01, t23, 0xdd), _mm_shuffle_ps(t01, t23, 0x88));

            __m128 d3 = _mm_load_ps(diagBlk + 12);
            __m128 d1 = _mm_load_ps(diagBlk + 4);
            __m128 d2 = _mm_load_ps(diagBlk + 8);

            --colBottomIdx;

            __m128 r3 = _mm_mul_ps(_mm_sub_ps(x, sum), inv);
            __m128 s2 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r3, r3, 0xff), d3), sum);
            __m128 r2 = _mm_mul_ps(_mm_sub_ps(x, s2), inv);
            __m128 s1 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xaa), d2), s2);
            __m128 r1 = _mm_mul_ps(_mm_sub_ps(x, s1), inv);
            __m128 s0 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r1, r1, 0x55), d1), s1);
            __m128 r0 = _mm_mul_ps(_mm_sub_ps(x, s0), inv);

            __m128 r01 = _mm_movelh_ps(r0, r1);
            __m128 r23 = _mm_movehl_ps(r3, r2);
            __m128 res = _mm_shuffle_ps(r01, r23, 0xcc);
            _mm_store_ps(&dst[vecOff], res);
        }
    }

    int32_t tailStart = lift_field<int32_t>(self, 0x04);
    int32_t tailEnd = lift_field<int32_t>(self, 0x08);
    for (int32_t i = tailStart; i != tailEnd; ++i) {
        dst[i] = 0.0f;
    }
}
} // namespace lift_00801540

// [0x00800FE0]
namespace lift_00800FE0 {
// @name keaMatrix_pcSparse_SSE::vfunc_1
// @class keaMatrix_pcSparse_SSE
// @summary Assemble and factorize/populate sparse 4x4 block matrix from 6x4 Jacobian blocks
// @field keaMatrix_pcSparse_SSE +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x1C float** field_0x1c
// @field keaMatrix_pcSparse_SSE +0x20 float** field_0x20
// @field keaMatrix_pcSparse_SSE +0x24 float* field_0x24
// @field keaMatrix_pcSparse_SSE +0x28 float* field_0x28
// @field keaMatrix_pcSparse_SSE +0x2C int32_t* field_0x2c
// @field keaMatrix_pcSparse_SSE +0x30 int32_t* field_0x30

void __thiscall fn_00800FE0(
    void* self,
    const float* arg0,
    const float* arg1,
    const int32_t* arg2,
    const int32_t* arg3,
    const float* arg4,
    float arg5,
    float arg6) {
    int32_t N = lift_field<int32_t>(self, 0x14);
    float* esi = lift_field<float*>(self, 0x24);
    float* ebx = lift_field<float*>(self, 0x28);
    float** field_0x1c = lift_field<float**>(self, 0x1C);
    float** field_0x20 = lift_field<float**>(self, 0x20);
    int32_t* field_0x2c = lift_field<int32_t*>(self, 0x2C);
    int32_t* field_0x30 = lift_field<int32_t*>(self, 0x30);

    int32_t block_idx = 0;
    const int32_t* row_idx_base = arg3;
    const int32_t* row_cnt_ptr = arg2;
    const float* row_B_base = arg1;

    for (int32_t row = 0; row < N; ++row) {
        int32_t min_col = 0x0fffffff;
        const float* col_A_base = arg0;
        const int32_t* col_idx_base = arg3;

        for (int32_t col = 0; col <= row; ++col) {
            int32_t cnt_col = arg2[col];
            int32_t cnt_row = *row_cnt_ptr;
            float acc[4][4] = {};
            int32_t found = 0;

            if (cnt_col > 0) {
                const float* pA = col_A_base;
                const int32_t* pIdxA = col_idx_base;
                for (int32_t i = 0; i < cnt_col; ++i) {
                    int32_t idxA = *pIdxA;
                    if (idxA != -1) {
                        const float* pB = row_B_base;
                        for (int32_t j = 0; j < cnt_row; ++j) {
                            if (idxA == row_idx_base[j]) {
                                for (int32_t k = 0; k < 6; ++k) {
                                    const float* a = pA + k * 4;
                                    const float* b = pB + k * 4;
                                    for (int32_t r = 0; r < 4; ++r) {
                                        for (int32_t c = 0; c < 4; ++c) {
                                            acc[r][c] += a[r] * b[c];
                                        }
                                    }
                                }
                                found = 1;
                            }
                            pB += 24;
                        }
                    }
                    pA += 24;
                    pIdxA += 1;
                }
            }

            if (found != 0) {
                for (int32_t r = 0; r < 4; ++r) {
                    for (int32_t c = 0; c < 4; ++c) {
                        esi[r * 4 + c] = acc[r][c];
                        ebx[r * 4 + c] = acc[r][c];
                    }
                }
                field_0x1c[block_idx] = esi;
                field_0x20[block_idx] = ebx;
                if (col < min_col) {
                    min_col = col;
                }
                esi += 16;
                ebx += 16;
            } else {
                field_0x1c[block_idx] = nullptr;
                field_0x20[block_idx] = nullptr;
            }

            col_idx_base += 8;
            block_idx += 1;
            col_A_base += arg2[col] * 24;
        }

        field_0x30[row] = min_col;
        row_idx_base += 8;
        row_B_base += (*row_cnt_ptr) * 24;
        row_cnt_ptr += 1;
        block_idx += (N - 1);
    }

    lift_field<float*>(self, 0x24) = esi;
    lift_field<float*>(self, 0x28) = ebx;

    float* last_p1 = esi;
    float* last_p2 = ebx;
    if (N > 0) {
        for (int32_t d = 0; d < N; ++d) {
            int32_t diag_idx = d * (N + 1);
            last_p1 = field_0x1c[diag_idx];
            last_p2 = field_0x20[diag_idx];
            for (int32_t k = 0; k < 4; ++k) {
                float val = arg4[d * 4 + k] * arg5 + arg6;
                last_p1[k * 5] += val;
                last_p2[k * 5] += val;
            }
        }
    }

    int32_t rem = ((lift_field<int32_t>(self, 0x04) - 1) & 3) + 1;
    if (rem < 4) {
        for (int32_t k = rem; k < 4; ++k) {
            last_p1[k * 5] = 1.0f;
            last_p2[k * 5] = 1.0f;
        }
    }

    int32_t max_row = 0;
    for (int32_t col = 0; col < N; ++col) {
        for (int32_t row = col; row < N; ++row) {
            if (field_0x1c[row * N + col] != nullptr) {
                if (row > max_row) {
                    max_row = row;
                }
            }
        }
        field_0x2c[col] = max_row;
    }
}
} // namespace lift_00800FE0
