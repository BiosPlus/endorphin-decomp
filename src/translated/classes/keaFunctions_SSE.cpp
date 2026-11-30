// Lifted C++ translation unit: lifted/classes/keaFunctions_SSE.cpp
#include "lift_compat.h"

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
