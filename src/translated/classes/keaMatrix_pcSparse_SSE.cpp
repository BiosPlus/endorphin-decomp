// Translated C++20 unit: src/translated/classes/keaMatrix_pcSparse_SSE.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "keaMatrix_pcSparse_SSE.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <vector>
#include <xmmintrin.h>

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


extern const char mem_0099EE90[]; // "rsD"
extern const uint32_t mem_0092F1E4;
extern const char mem_0099EE88[]; // "Achol"
extern const char mem_0099EE84[]; // "NAZ"
extern const char mem_0099EE80[]; // "NCZ"
extern const char mem_0099EE7C[]; // "NR"
extern const char mem_0099EE78[]; // "NC"

static inline uint32_t align16(uint32_t v) {
    return (v + 0xFu) & ~0xFu;
}

void fn_00800EC0(void* self, int32_t dim, void* cursor, uint32_t arg3) {
    lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x04) = dim;
    int32_t blocks = (dim + 3) >> 2;
    lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks) = blocks;
    int32_t aligned_dim = blocks * 4;
    lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08) = aligned_dim;

    uint32_t rsd = (ext_007D9680(cursor, static_cast<uint32_t>(aligned_dim * 4 + 0x10), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0099EE90)), arg3), static_cast<uint32_t>(0));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_invDiag) = align16(rsd);

    uint32_t dim_sq = static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08)) *
                      static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08));
    uint32_t a_ptr = (ext_007D9680(cursor, dim_sq * 4 + 0x10, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F1E4)), arg3), static_cast<uint32_t>(0));
    uint32_t a_aligned = align16(a_ptr);
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x0c) = a_aligned;

    dim_sq = static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08)) *
             static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08));
    uint32_t achol_ptr = (ext_007D9680(cursor, dim_sq * 4 + 0x10, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0099EE88)), arg3), static_cast<uint32_t>(0));
    uint32_t achol_aligned = align16(achol_ptr);
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x10) = achol_aligned;
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_poolPtr) = achol_aligned;
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x24) = a_aligned;

    uint32_t blk_sq = static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks)) *
                      static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x1c) = (ext_007D9680(cursor, align16(blk_sq) * 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0099EE84)), arg3), static_cast<uint32_t>(0));

    blk_sq = static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks)) *
             static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_blocks) = (ext_007D9680(cursor, align16(blk_sq) * 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0099EE80)), arg3), static_cast<uint32_t>(0));

    uint32_t blk = static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colEnd) = (ext_007D9680(cursor, align16(blk) * 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0099EE7C)), arg3), static_cast<uint32_t>(0));

    blk = static_cast<uint32_t>(lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colStart) = (ext_007D9680(cursor, align16(blk) * 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0099EE78)), arg3), static_cast<uint32_t>(0));
}
} // namespace lift_00800EC0

namespace lift_00801380 {
// @name keaMatrix_pcSparse_SSE::vfunc_5
// @class keaMatrix_pcSparse_SSE
// @summary Symmetric sparse 4x4-block matrix-vector multiply (y = A * x) using SSE
// @field keaMatrix_pcSparse_SSE +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x1c float** field_0x1c
void __thiscall keaMatrix_pcSparse_SSE_vfunc_5(void* self, float* out, const float* in) {
    int32_t numBlocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x1c);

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

    int32_t n = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x04);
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
        int32_t count = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08);
        for (int32_t i = 0; i < count; ++i) {
            dst[i] = src[i];
        }
    }

    int32_t numBlocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_blocks);
    float* diagInv = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_invDiag);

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

    int32_t tailStart = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x04);
    int32_t tailEnd = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x08);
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
    int32_t N = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks);
    float* esi = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x24);
    float* ebx = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_poolPtr);
    float** field_0x1c = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x1c);
    float** field_0x20 = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_blocks);
    int32_t* field_0x2c = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colEnd);
    int32_t* field_0x30 = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colStart);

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

    lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x24) = esi;
    lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_poolPtr) = ebx;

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

    int32_t rem = ((lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x04) - 1) & 3) + 1;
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

// [0x00801840]
namespace lift_00801840 {
// @name keaMatrix_pcSparse_SSE::vfunc_6
// @class keaMatrix_pcSparse_SSE
// @summary Sparse Cholesky/LDL^T forward and backward substitution for selected columns using SSE
// @field keaMatrix_pcSparse_SSE +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_SSE +0x18 float* field_0x18
// @field keaMatrix_pcSparse_SSE +0x20 float** field_0x20


extern uint32_t mem_00AA7E40;

void __thiscall fn_00801840(
    void* self,
    float* a1,
    int32_t* a2,
    int32_t* a3,
    int32_t a4,
    int32_t a5)
{
    (void)mem_00AA7E40;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    std::vector<int32_t> active_cols(a4 > 0 ? a4 : 0);
    int32_t num_active = 0;

    for (int32_t i = 0; i < a4; ++i) {
        int32_t col = a3[i];
        if (a2[col] == 0) {
            if (a5 > 0) {
                float* row_ptr = a1 + col * a5;
                int32_t vec_count = ((a5 - 1) >> 2) + 1;
                __m128 zero = _mm_setzero_ps();
                for (int32_t v = 0; v < vec_count; ++v) {
                    _mm_store_ps(row_ptr + v * 4, zero);
                }
            }
            a1[col * (a5 + 1)] = 1.0f;
            a2[col] = 1;
            active_cols[num_active++] = col;
        }
    }

    int32_t n_blocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks);
    float* inv_diag = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_invDiag);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_blocks);

    // Forward substitution
    for (int32_t d = 0; d < n_blocks; ++d) {
        int32_t row_base = d * n_blocks;
        int32_t col_offset = 0;
        for (int32_t c = 0; c < d; ++c) {
            float* blk = blocks[row_base + c];
            if (blk != nullptr && num_active > 0) {
                __m128 m0 = _mm_load_ps(blk);
                __m128 m1 = _mm_load_ps(blk + 4);
                __m128 m2 = _mm_load_ps(blk + 8);
                __m128 m3 = _mm_load_ps(blk + 12);
                for (int32_t k = 0; k < num_active; ++k) {
                    int32_t col = active_cols[k];
                    if ((col >> 2) <= c) {
                        __m128 src = _mm_load_ps(a1 + col * a5 + col_offset);
                        __m128 dst = _mm_load_ps(a1 + col * a5 + 4 * d);
                        dst = _mm_sub_ps(dst, _mm_mul_ps(_mm_shuffle_ps(src, src, 0x00), m0));
                        dst = _mm_sub_ps(dst, _mm_mul_ps(_mm_shuffle_ps(src, src, 0x55), m1));
                        dst = _mm_sub_ps(dst, _mm_mul_ps(_mm_shuffle_ps(src, src, 0xAA), m2));
                        dst = _mm_sub_ps(dst, _mm_mul_ps(_mm_shuffle_ps(src, src, 0xFF), m3));
                        _mm_store_ps(a1 + col * a5 + 4 * d, dst);
                    }
                }
            }
            col_offset += 4;
        }

        float* diag_blk = blocks[row_base + d];
        for (int32_t k = 0; k < num_active; ++k) {
            int32_t col = active_cols[k];
            if ((col >> 2) <= d) {
                __m128 xmm5 = _mm_load_ps(inv_diag + col_offset);
                __m128 xmm2 = _mm_load_ps(diag_blk);
                __m128 xmm6 = _mm_load_ps(diag_blk + 4);
                __m128 xmm0 = _mm_load_ps(a1 + col * a5 + 4 * d);

                __m128 xmm1 = _mm_mul_ps(xmm5, xmm0);
                __m128 xmm4 = _mm_mul_ps(_mm_shuffle_ps(xmm1, xmm1, 0x00), xmm2);
                xmm2 = _mm_mul_ps(_mm_sub_ps(xmm0, xmm4), xmm5);
                __m128 xmm3 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(xmm2, xmm2, 0x55), xmm6), xmm4);

                xmm6 = _mm_load_ps(diag_blk + 8);
                xmm1 = _mm_movelh_ps(xmm1, xmm2);
                xmm4 = _mm_mul_ps(_mm_sub_ps(xmm0, xmm3), xmm5);
                xmm2 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(xmm4, xmm4, 0xAA), xmm6), xmm3);
                xmm0 = _mm_mul_ps(_mm_sub_ps(xmm0, xmm2), xmm5);
                xmm0 = _mm_movehl_ps(xmm0, xmm4);
                xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0xCC);
                _mm_store_ps(a1 + col * a5 + 4 * d, xmm1);
            }
        }
    }

    // Backward substitution
    for (int32_t c = n_blocks - 1; c >= 0; --c) {
        int32_t col_offset_4 = 4 * c;
        int32_t r_offset = 4 * (n_blocks - 1);
        int32_t blk_idx = (n_blocks - 1) * n_blocks + c;

        for (int32_t r = n_blocks - 1; r > c; --r) {
            float* blk = blocks[blk_idx];
            if (blk != nullptr) {
                for (int32_t k = 0; k < num_active; ++k) {
                    __m128 xmm3 = _mm_load_ps(blk);
                    __m128 xmm1 = _mm_load_ps(blk + 4);
                    __m128 xmm4 = _mm_load_ps(blk + 8);
                    __m128 xmm2 = _mm_load_ps(blk + 12);

                    int32_t col = active_cols[k];
                    __m128 xmm0 = _mm_load_ps(a1 + col * a5 + r_offset);
                    xmm2 = _mm_mul_ps(xmm2, xmm0);
                    xmm1 = _mm_mul_ps(xmm1, xmm0);
                    xmm4 = _mm_mul_ps(xmm4, xmm0);
                    xmm3 = _mm_mul_ps(xmm3, xmm0);

                    xmm0 = _mm_add_ps(_mm_movelh_ps(xmm3, xmm1), _mm_movehl_ps(xmm1, xmm3));
                    xmm1 = _mm_add_ps(_mm_movelh_ps(xmm4, xmm2), _mm_movehl_ps(xmm2, xmm4));
                    xmm2 = _mm_add_ps(_mm_shuffle_ps(xmm0, xmm1, 0xDD), _mm_shuffle_ps(xmm0, xmm1, 0x88));

                    __m128 dst = _mm_load_ps(a1 + col * a5 + col_offset_4);
                    _mm_store_ps(a1 + col * a5 + col_offset_4, _mm_sub_ps(dst, xmm2));
                }
            }
            blk_idx -= n_blocks;
            r_offset -= 4;
        }

        float* diag_blk = blocks[blk_idx];
        for (int32_t k = 0; k < num_active; ++k) {
            int32_t col = active_cols[k];
            __m128 xmm2 = _mm_load_ps(diag_blk + 12);
            __m128 xmm0 = _mm_load_ps(a1 + col * a5 + col_offset_4);
            __m128 xmm6 = _mm_load_ps(diag_blk + 8);
            __m128 xmm7 = _mm_load_ps(diag_blk + 4);
            __m128 xmm5 = _mm_load_ps(inv_diag + r_offset);

            __m128 xmm1 = _mm_mul_ps(xmm5, xmm0);
            __m128 xmm4 = _mm_mul_ps(_mm_shuffle_ps(xmm1, xmm1, 0xFF), xmm2);
            xmm2 = _mm_mul_ps(_mm_sub_ps(xmm0, xmm4), xmm5);
            __m128 xmm3 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(xmm2, xmm2, 0xAA), xmm6), xmm4);
            xmm4 = _mm_mul_ps(_mm_sub_ps(xmm0, xmm3), xmm5);
            xmm6 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(xmm4, xmm4, 0x55), xmm7), xmm3);
            xmm0 = _mm_mul_ps(_mm_sub_ps(xmm0, xmm6), xmm5);

            xmm0 = _mm_movelh_ps(xmm0, xmm4);
            xmm1 = _mm_movehl_ps(xmm1, xmm2);
            xmm0 = _mm_shuffle_ps(xmm0, xmm1, 0xCC);
            _mm_store_ps(a1 + col * a5 + col_offset_4, xmm0);
        }
    }
}
} // namespace lift_00801840

// [0x00801C70]
namespace lift_00801C70 {
// @name keaMatrix_pcSparse_SSE::vfunc_3
// @class keaMatrix_pcSparse_SSE
// @summary Performs in-place 4x4 block-sparse Cholesky factorization (LL^T) using SSE.
// @field keaMatrix_pcSparse_SSE +0x14 int32_t m_numBlocks
// @field keaMatrix_pcSparse_SSE +0x18 float* m_invDiag
// @field keaMatrix_pcSparse_SSE +0x20 float** m_blocks
// @field keaMatrix_pcSparse_SSE +0x28 uint8_t* m_poolPtr
// @field keaMatrix_pcSparse_SSE +0x2C int32_t* m_colEnd
// @field keaMatrix_pcSparse_SSE +0x30 int32_t* m_colStart


static float inv_sqrt_or_nan(float x) {
    if (x == 0.0f) {
        uint32_t nan_bits = 0xFFC00000u;
        float nan_val;
        std::memcpy(&nan_val, &nan_bits, sizeof(nan_val));
        return nan_val;
    }
    return 1.0f / std::sqrt(x);
}

void __thiscall fn_00801C70(void* self) {
    int32_t n = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks);
    if (n <= 0) {
        return;
    }

    int32_t rowOffset = 0;
    int32_t diagByteOffset = 0;

    for (int32_t i = 0; i < n; ++i) {
        int32_t* colStart = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colStart);
        int32_t kStart = colStart[i];
        float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_blocks);

        int32_t count = i - kStart;
        int32_t idx = rowOffset + kStart;

        __m128 acc0 = _mm_setzero_ps();
        __m128 acc1 = _mm_setzero_ps();
        __m128 acc2 = _mm_setzero_ps();
        __m128 acc3 = _mm_setzero_ps();

        for (int32_t k = 0; k < count; ++k, ++idx) {
            float* blk = blocks[idx];
            if (blk != nullptr) {
                for (int c = 0; c < 4; ++c) {
                    __m128 v = _mm_load_ps(blk + c * 4);
                    acc0 = _mm_add_ps(acc0, _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), v));
                    acc1 = _mm_add_ps(acc1, _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), v));
                    acc2 = _mm_add_ps(acc2, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), v));
                    acc3 = _mm_add_ps(acc3, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), v));
                }
            }
        }

        float* diagBlk = blocks[idx];

        __m128 r0 = _mm_sub_ps(_mm_load_ps(diagBlk + 0), acc0);
        float d0;
        _mm_store_ss(&d0, r0);
        __m128 vInv0 = _mm_set1_ps(inv_sqrt_or_nan(d0));
        r0 = _mm_mul_ps(r0, vInv0);
        _mm_store_ps(diagBlk + 0, r0);

        acc2 = _mm_add_ps(acc2, _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0xAA), r0));
        acc3 = _mm_add_ps(acc3, _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0xFF), r0));
        acc1 = _mm_add_ps(acc1, _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0x55), r0));

        __m128 r1 = _mm_sub_ps(_mm_load_ps(diagBlk + 4), acc1);
        float d1 = _mm_cvtss_f32(_mm_shuffle_ps(r1, r1, 0x55));
        __m128 vInv1 = _mm_set1_ps(inv_sqrt_or_nan(d1));
        r1 = _mm_mul_ps(r1, vInv1);

        __m128 tmp0 = _mm_unpacklo_ps(r0, r1);
        __m128 col1 = _mm_movehl_ps(r1, tmp0);
        __m128 hi01 = _mm_unpackhi_ps(r0, col1);
        _mm_store_ps(diagBlk + 4, col1);

        acc3 = _mm_add_ps(acc3, _mm_mul_ps(_mm_shuffle_ps(col1, col1, 0xFF), col1));
        acc2 = _mm_add_ps(acc2, _mm_mul_ps(_mm_shuffle_ps(col1, col1, 0xAA), col1));

        __m128 r2 = _mm_sub_ps(_mm_load_ps(diagBlk + 8), acc2);
        float d2 = _mm_cvtss_f32(_mm_shuffle_ps(r2, r2, 0xAA));
        __m128 vInv2 = _mm_set1_ps(inv_sqrt_or_nan(d2));
        r2 = _mm_mul_ps(r2, vInv2);

        __m128 col2 = _mm_shuffle_ps(hi01, r2, 0xE4);
        _mm_store_ps(diagBlk + 8, col2);

        acc3 = _mm_add_ps(acc3, _mm_mul_ps(_mm_shuffle_ps(col2, col2, 0xFF), col2));
        __m128 hi2 = _mm_shuffle_ps(hi01, col2, 0xEE);

        __m128 r3 = _mm_sub_ps(_mm_load_ps(diagBlk + 12), acc3);
        float d3 = _mm_cvtss_f32(_mm_shuffle_ps(r3, r3, 0xFF));
        __m128 vInv3 = _mm_set1_ps(inv_sqrt_or_nan(d3));
        r3 = _mm_mul_ps(r3, vInv3);

        __m128 hi3 = _mm_unpackhi_ps(hi2, r3);
        __m128 col3 = _mm_shuffle_ps(hi2, hi3, 0xE4);
        _mm_store_ps(diagBlk + 12, col3);

        __m128 inv01 = _mm_movelh_ps(vInv0, vInv1);
        __m128 inv23 = _mm_movehl_ps(vInv3, vInv2);
        __m128 invDiagVec = _mm_shuffle_ps(inv01, inv23, 0xCC);
        uint8_t* invDiagBase = lift_field<uint8_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_invDiag);
        _mm_store_ps(reinterpret_cast<float*>(invDiagBase + diagByteOffset), invDiagVec);

        int32_t colOffset = rowOffset + n;
        int32_t* colEnd = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colEnd);
        int32_t jEnd = colEnd[i];

        for (int32_t j = i + 1; j <= jEnd; ++j, colOffset += n) {
            int32_t* colStartJ = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_colStart);
            int32_t kStartJ = colStartJ[j];
            if (kStartJ > i) {
                continue;
            }

            float** blks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_blocks);
            int32_t cnt = i - kStartJ;
            int32_t idxI = rowOffset + kStartJ;
            int32_t idxJ = colOffset + kStartJ;

            __m128 s0 = _mm_setzero_ps();
            __m128 s1 = _mm_setzero_ps();
            __m128 s2 = _mm_setzero_ps();
            __m128 s3 = _mm_setzero_ps();

            for (int32_t k = 0; k < cnt; ++k, ++idxI, ++idxJ) {
                float* bI = blks[idxI];
                float* bJ = blks[idxJ];
                if (bI != nullptr && bJ != nullptr) {
                    for (int c = 0; c < 4; ++c) {
                        __m128 vI = _mm_load_ps(bI + c * 4);
                        __m128 vJ = _mm_load_ps(bJ + c * 4);
                        s0 = _mm_add_ps(s0, _mm_mul_ps(_mm_shuffle_ps(vI, vI, 0x00), vJ));
                        s1 = _mm_add_ps(s1, _mm_mul_ps(_mm_shuffle_ps(vI, vI, 0x55), vJ));
                        s2 = _mm_add_ps(s2, _mm_mul_ps(_mm_shuffle_ps(vI, vI, 0xAA), vJ));
                        s3 = _mm_add_ps(s3, _mm_mul_ps(_mm_shuffle_ps(vI, vI, 0xFF), vJ));
                    }
                }
            }

            float* bI = blks[idxI];
            float* bJ = blks[idxJ];
            uint8_t* invBase = lift_field<uint8_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_invDiag);
            __m128 invD = _mm_load_ps(reinterpret_cast<float*>(invBase + diagByteOffset));

            bool allocated = (bJ == nullptr);
            if (allocated) {
                uint8_t* pool = lift_field<uint8_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_poolPtr);
                bJ = reinterpret_cast<float*>(pool);
                lift_field<uint8_t*>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_poolPtr) = pool + 0x40;
                blks[idxJ] = bJ;
            }

            __m128 zero = _mm_setzero_ps();
            __m128 src0 = allocated ? zero : _mm_load_ps(bJ + 0);
            __m128 out0 = _mm_mul_ps(_mm_sub_ps(src0, s0), _mm_shuffle_ps(invD, invD, 0x00));
            _mm_store_ps(bJ + 0, out0);

            __m128 bi0 = _mm_load_ps(bI + 0);
            __m128 t2 = _mm_add_ps(s2, _mm_mul_ps(_mm_shuffle_ps(bi0, bi0, 0xAA), out0));
            __m128 t3 = _mm_add_ps(s3, _mm_mul_ps(_mm_shuffle_ps(bi0, bi0, 0xFF), out0));
            __m128 t1 = _mm_add_ps(s1, _mm_mul_ps(_mm_shuffle_ps(bi0, bi0, 0x55), out0));

            __m128 src1 = allocated ? zero : _mm_load_ps(bJ + 4);
            __m128 out1 = _mm_mul_ps(_mm_sub_ps(src1, t1), _mm_shuffle_ps(invD, invD, 0x55));
            _mm_store_ps(bJ + 4, out1);

            __m128 bi1 = _mm_load_ps(bI + 4);
            t2 = _mm_add_ps(t2, _mm_mul_ps(_mm_shuffle_ps(bi1, bi1, 0xAA), out1));
            t3 = _mm_add_ps(t3, _mm_mul_ps(_mm_shuffle_ps(bi1, bi1, 0xFF), out1));

            __m128 src2 = allocated ? zero : _mm_load_ps(bJ + 8);
            __m128 out2 = _mm_mul_ps(_mm_sub_ps(src2, t2), _mm_shuffle_ps(invD, invD, 0xAA));
            _mm_store_ps(bJ + 8, out2);

            __m128 bi2 = _mm_load_ps(bI + 8);
            t3 = _mm_add_ps(t3, _mm_mul_ps(_mm_shuffle_ps(bi2, bi2, 0xFF), out2));

            __m128 src3 = allocated ? zero : _mm_load_ps(bJ + 12);
            __m128 out3 = _mm_mul_ps(_mm_sub_ps(src3, t3), _mm_shuffle_ps(invD, invD, 0xFF));
            _mm_store_ps(bJ + 12, out3);
        }

        diagByteOffset += 0x10;
        rowOffset += n;
    }
}
} // namespace lift_00801C70

// [0x00801380]
namespace lift_00801380 {
// @name keaMatrix_pcSparse_SSE::vfunc_5
// @class keaMatrix_pcSparse_SSE
// @summary Symmetric block-sparse matrix-vector multiply (4x4 SSE blocks) with 12-element zero padding
// @field keaMatrix_pcSparse_SSE +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_SSE +0x14 int32_t m_numBlocks
// @field keaMatrix_pcSparse_SSE +0x1C float** field_0x1c


void __thiscall fn_00801380(void* self, float* dst, const float* src) {
    int32_t numBlocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_m_numBlocks);
    if (numBlocks > 0) {
        float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x1c);
        float* dstCur = dst;

        for (int32_t i = 0; i < numBlocks; ++i) {
            __m128 acc = _mm_setzero_ps();
            __m128 row0 = _mm_setzero_ps();
            __m128 row1 = _mm_setzero_ps();
            __m128 row2 = _mm_setzero_ps();
            __m128 row3 = _mm_setzero_ps();

            for (int32_t j = 0; j < i; ++j) {
                const float* blk = blocks[i * numBlocks + j];
                if (blk != nullptr) {
                    __m128 v = _mm_load_ps(src + 4 * j);
                    __m128 v0 = _mm_shuffle_ps(v, v, 0x00);
                    __m128 v1 = _mm_shuffle_ps(v, v, 0x55);
                    __m128 v2 = _mm_shuffle_ps(v, v, 0xAA);
                    __m128 v3 = _mm_shuffle_ps(v, v, 0xFF);
                    acc = _mm_add_ps(acc, _mm_mul_ps(v0, _mm_load_ps(blk + 0)));
                    acc = _mm_add_ps(acc, _mm_mul_ps(v1, _mm_load_ps(blk + 4)));
                    acc = _mm_add_ps(acc, _mm_mul_ps(v2, _mm_load_ps(blk + 8)));
                    acc = _mm_add_ps(acc, _mm_mul_ps(v3, _mm_load_ps(blk + 12)));
                }
            }

            for (int32_t j = i; j < numBlocks; ++j) {
                const float* blk = blocks[j * numBlocks + i];
                if (blk != nullptr) {
                    __m128 v = _mm_load_ps(src + 4 * j);
                    row0 = _mm_add_ps(row0, _mm_mul_ps(_mm_load_ps(blk + 0), v));
                    row1 = _mm_add_ps(row1, _mm_mul_ps(_mm_load_ps(blk + 4), v));
                    row2 = _mm_add_ps(row2, _mm_mul_ps(_mm_load_ps(blk + 8), v));
                    row3 = _mm_add_ps(row3, _mm_mul_ps(_mm_load_ps(blk + 12), v));
                }
            }

            __m128 t0 = _mm_add_ps(_mm_movelh_ps(row0, row1), _mm_movehl_ps(row1, row0));
            __m128 t1 = _mm_add_ps(_mm_movelh_ps(row2, row3), _mm_movehl_ps(row3, row2));
            __m128 hsum = _mm_add_ps(_mm_shuffle_ps(t0, t1, 0xDD), _mm_shuffle_ps(t0, t1, 0x88));
            _mm_store_ps(dstCur, _mm_add_ps(hsum, acc));

            dstCur += 4;
        }
    }

    int32_t n = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_SSE_Fields::kOffset_field_0x04);
    int32_t rem = n % 12;
    int32_t padded = (rem != 0) ? (n - rem + 12) : n;
    for (int32_t i = n; i != padded; ++i) {
        dst[i] = 0.0f;
    }
}
} // namespace lift_00801380

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00800EC0(void* p0, int32_t p1, void* p2, uint32_t p3) { lift_00800EC0::fn_00800EC0(p0, p1, p2, p3); }
void ext_007FEDA0(void* p0, float* p1, const float* p2, const float* p3, const float* p4, uint32_t p5, const int32_t* p6, uint32_t p7, int32_t p8, int32_t p9) { lift_007FEDA0::fn_007FEDA0(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9); }
void ext_00800FE0(void* p0, const float* p1, const float* p2, const int32_t* p3, const int32_t* p4, const float* p5, float p6, float p7) { lift_00800FE0::fn_00800FE0(p0, p1, p2, p3, p4, p5, p6, p7); }
void ext_00801840(void* p0, float* p1, int32_t* p2, int32_t* p3, int32_t p4, int32_t p5) { lift_00801840::fn_00801840(p0, p1, p2, p3, p4, p5); }
void ext_00801C70(void* p0) { lift_00801C70::fn_00801C70(p0); }
void ext_00801380(void* p0, float* p1, const float* p2) { lift_00801380::fn_00801380(p0, p1, p2); }
