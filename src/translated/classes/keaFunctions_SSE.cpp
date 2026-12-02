// Translated C++20 unit: src/translated/classes/keaFunctions_SSE.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <xmmintrin.h>

// [0x007F20B0]
namespace lift_007F20B0 {
// @name keaFunctions_SSE::vfunc_1
// @class keaFunctions_SSE
// @summary Initializes constraint force/impulse buffers and accumulates 6-DOF matrix-vector products

void __stdcall fn_007F20B0(
    float*** arg0,
    float*** arg1,
    float** arg2,
    uint32_t arg3,
    uint32_t arg4,
    const float* arg5,
    uint32_t arg6,
    uint32_t arg7,
    uint32_t arg8,
    uint32_t arg9,
    uint32_t arg10,
    const float* arg11,
    uint32_t arg12,
    uint32_t arg13,
    const int32_t* arg14,
    const int32_t* arg15,
    const int32_t* arg16,
    int32_t arg17,
    uint32_t arg18,
    uint32_t arg19,
    uint32_t arg20)
{
    (void)arg3;
    (void)arg4;
    (void)arg6;
    (void)arg7;
    (void)arg8;
    (void)arg9;
    (void)arg10;
    (void)arg12;
    (void)arg13;
    (void)arg18;

    if (arg20 != 0) {
        float** dst_arr = *arg0;
        for (uint32_t i = 0; i < arg20; ++i) {
            float* dst = dst_arr[i];
            const float* src = arg2[i];
            for (int j = 0; j < 3; ++j) {
                dst[j] = src[j];
                dst[j + 4] = src[j + 4];
            }
        }
    }

    if (arg19 != 0) {
        float** dst_arr = *arg1;
        for (uint32_t i = 0; i < arg19; ++i) {
            float* dst = dst_arr[i];
            for (int j = 0; j < 3; ++j) {
                dst[j] = 0.0f;
                dst[j + 4] = 0.0f;
                dst[j + 8] = 0.0f;
                dst[j + 12] = 0.0f;
            }
        }
    }

    int32_t outer_count = arg17 / 4;
    if (outer_count == 0) {
        return;
    }

    const float* vec_ptr = arg11;
    const float* mat_base = arg5;
    const int32_t* idx14_base = arg14;
    const int32_t* idx15_base = arg15;
    const int32_t* count_ptr = arg16;

    for (int32_t outer = 0; outer < outer_count; ++outer) {
        int32_t inner_count = *count_ptr;
        if (inner_count != 0) {
            const float* mat = mat_base;
            for (int32_t i = 0; i < inner_count; ++i) {
                int32_t b_idx = idx14_base[i];
                if (b_idx != -1) {
                    int32_t val = idx15_base[i];
                    int32_t d = val / 2;
                    int32_t m = val % 2;

                    float* dst_a = reinterpret_cast<float*>(
                        reinterpret_cast<uintptr_t>((*arg1)[d]) + static_cast<uintptr_t>(m << 5));
                    float* dst_b = (*arg0)[b_idx];

                    float sum0[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                    for (int r = 0; r < 3; ++r) {
                        const float* row = mat + r * 4;
                        sum0[r] = row[0] * vec_ptr[0] + row[1] * vec_ptr[1] + row[2] * vec_ptr[2] + row[3] * vec_ptr[3];
                    }
                    for (int k = 0; k < 4; ++k) {
                        dst_b[k] += sum0[k];
                        dst_a[k] += sum0[k];
                    }

                    float sum1[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                    for (int r = 0; r < 3; ++r) {
                        const float* row = mat + 12 + r * 4;
                        sum1[r] = row[0] * vec_ptr[0] + row[1] * vec_ptr[1] + row[2] * vec_ptr[2] + row[3] * vec_ptr[3];
                    }
                    for (int k = 0; k < 4; ++k) {
                        dst_b[4 + k] += sum1[k];
                        dst_a[4 + k] += sum1[k];
                    }
                }
                mat += 24;
            }
        }

        vec_ptr += 4;
        idx14_base += 8;
        idx15_base += 8;
        mat_base += inner_count * 24;
        count_ptr += 1;
    }
}
} // namespace lift_007F20B0

// [0x007F1D50]
namespace lift_007F1D50 {
// @name keaFunctions_SSE::vfunc_0
// @class keaFunctions_SSE
// @summary SSE-accelerated constraint/matrix-vector inner loop and step update.


void __stdcall fn_007F1D50(
    uint32_t* arg0,
    uint32_t* arg1,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6,
    uint32_t arg7,
    uint32_t arg8,
    uint32_t arg9,
    uint32_t arg10,
    uint32_t arg11,
    uint32_t arg12,
    uint32_t arg13,
    uint32_t arg14,
    uint32_t arg15,
    uint32_t arg16,
    uint32_t arg17,
    int32_t* arg18,
    uint32_t arg19,
    uint32_t arg20,
    int32_t arg21,
    float arg22,
    float arg23,
    float arg24)
{
    (void)arg3; (void)arg4; (void)arg6; (void)arg7;
    (void)arg9; (void)arg10; (void)arg12; (void)arg13;
    (void)arg15; (void)arg16; (void)arg20; (void)arg22;

    int32_t outer_count = arg21 / 4;
    __m128 inv_step = _mm_set1_ps(1.0f / arg23);
    __m128 param24 = _mm_set1_ps(arg24);

    if (outer_count == 0) {
        return;
    }

    uintptr_t cur_ptr1 = *arg1;
    uintptr_t cur_ptr2 = arg2;
    uintptr_t cur_17 = arg17;
    uintptr_t edi = arg11;
    uintptr_t off5 = arg5 - edi;
    uintptr_t off8 = arg8 - edi;
    uint32_t out_byte_off = 0;
    int32_t* edx = arg18;

    do {
        __m128 acc = _mm_setzero_ps();
        int32_t inner_count = *edx;

        if (inner_count != 0) {
            int32_t* idx_ptr = reinterpret_cast<int32_t*>(cur_17);
            uintptr_t a_ptr = cur_ptr2 + 0x30;
            uintptr_t c_ptr = cur_ptr1 + 0x20;
            int32_t i = 0;

            do {
                int32_t idx = *idx_ptr;
                if (idx != -1) {
                    const __m128* A = reinterpret_cast<const __m128*>(a_ptr);
                    __m128* C = reinterpret_cast<__m128*>(c_ptr);
                    const __m128* D = reinterpret_cast<const __m128*>(arg14 + static_cast<uintptr_t>(idx) * 48);
                    const __m128* S = reinterpret_cast<const __m128*>(arg19 + static_cast<uintptr_t>(idx) * 32);

                    __m128 d0 = D[0];
                    __m128 d0_3 = _mm_shuffle_ps(d0, d0, 0xff);
                    C[-2] = _mm_mul_ps(A[-3], d0_3);
                    C[-1] = _mm_mul_ps(A[-2], d0_3);
                    C[0]  = _mm_mul_ps(A[-1], d0_3);

                    __m128 a0 = A[0];
                    __m128 a1 = A[1];
                    __m128 a2 = A[2];

                    __m128 d0_0 = _mm_shuffle_ps(d0, d0, 0x00);
                    __m128 d0_1 = _mm_shuffle_ps(d0, d0, 0x55);
                    __m128 d0_2 = _mm_shuffle_ps(d0, d0, 0xaa);

                    __m128 d1 = D[1];
                    __m128 d1_1 = _mm_shuffle_ps(d1, d1, 0x55);
                    __m128 d1_2 = _mm_shuffle_ps(d1, d1, 0xaa);

                    __m128 d2 = D[2];
                    __m128 d2_2 = _mm_shuffle_ps(d2, d2, 0xaa);

                    C[1] = _mm_add_ps(_mm_mul_ps(d0_2, a2), _mm_add_ps(_mm_mul_ps(d0_1, a1), _mm_mul_ps(d0_0, a0)));
                    C[2] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(d1_1, a1), _mm_mul_ps(d0_1, a0)), _mm_mul_ps(d1_2, a2));
                    C[3] = _mm_add_ps(_mm_mul_ps(d2_2, a2), _mm_add_ps(_mm_mul_ps(d1_2, a1), _mm_mul_ps(d0_2, a0)));

                    __m128 s0 = S[0];
                    __m128 s1 = S[1];

                    acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(s0, s0, 0x00), A[-3]));
                    acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(s0, s0, 0x55), A[-2]));
                    acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(s0, s0, 0xaa), A[-1]));
                    acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(s1, s1, 0x00), A[0]));
                    acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(s1, s1, 0x55), A[1]));
                    acc = _mm_add_ps(acc, _mm_mul_ps(_mm_shuffle_ps(s1, s1, 0xaa), A[2]));
                }

                idx_ptr += 1;
                i += 1;
                c_ptr += 0x60;
                a_ptr += 0x60;
            } while (i != inner_count);
        }

        uint32_t stride = static_cast<uint32_t>(*edx) * 96;
        __m128 v_edi = *reinterpret_cast<const __m128*>(edi);
        __m128 v_off5 = *reinterpret_cast<const __m128*>(edi + off5);
        __m128 v_off8 = *reinterpret_cast<const __m128*>(edi + off8);

        cur_17 += 0x20;
        cur_ptr1 += stride;
        cur_ptr2 += stride;

        __m128 prod = _mm_mul_ps(_mm_mul_ps(_mm_add_ps(v_off5, param24), v_edi), inv_step);
        __m128 res = _mm_sub_ps(_mm_mul_ps(_mm_sub_ps(v_off8, prod), inv_step), acc);

        __m128* out_ptr = reinterpret_cast<__m128*>(static_cast<uintptr_t>(*arg0) + out_byte_off);
        *out_ptr = res;

        edx += 1;
        out_byte_off += 0x10;
        edi += 0x10;
        outer_count -= 1;
    } while (outer_count != 0);
}
} // namespace lift_007F1D50

// [0x007D9C00] keaFunctions_SSE::vfunc_3 (86 bytes)
namespace lift_007D9C00 {

// @name keaFunctions_SSE::vfunc_3
// @class keaFunctions_SSE
// @summary Forwards SSE function call arguments to sub_007D96C0 with reordered parameters.
uint32_t __stdcall fn_007D9C00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                               uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8,
                               uint32_t a9, uint32_t a10, uint32_t a11) {
    return (ext_007D96C0(reinterpret_cast<void*>(static_cast<uintptr_t>(a1)), reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(a3)), a4, a5, reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(a6)), a7, a8, a9, static_cast<int32_t>(a10), reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), a11), static_cast<uint32_t>(0));
}
} // namespace lift_007D9C00

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_007F20B0(float*** p0, float*** p1, float** p2, uint32_t p3, uint32_t p4, const float* p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, const float* p11, uint32_t p12, uint32_t p13, const int32_t* p14, const int32_t* p15, const int32_t* p16, int32_t p17, uint32_t p18, uint32_t p19, uint32_t p20) { lift_007F20B0::fn_007F20B0(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20); }
void ext_007F1D50(uint32_t* p0, uint32_t* p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13, uint32_t p14, uint32_t p15, uint32_t p16, uint32_t p17, int32_t* p18, uint32_t p19, uint32_t p20, int32_t p21, float p22, float p23, float p24) { lift_007F1D50::fn_007F1D50(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23, p24); }
uint32_t ext_007D9C00(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10) { return lift_007D9C00::fn_007D9C00(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10); }
