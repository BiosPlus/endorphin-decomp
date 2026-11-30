// Lifted C++ translation unit: lifted/classes/keaFunctions_Vanilla.cpp
#include "lift_compat.h"

// [0x007F1AA0]
namespace lift_007F1AA0 {
// @name keaFunctions_Vanilla::vfunc_1
// @class keaFunctions_Vanilla
// @summary Initializes velocity/force accumulators and accumulates 6x4 matrix-vector products into body and constraint output buffers.

void __stdcall keaFunctions_Vanilla_vfunc_1(
    uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3,
    uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7,
    uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11,
    uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15,
    uint32_t arg16, uint32_t arg17, uint32_t arg18, uint32_t arg19,
    uint32_t arg20)
{
    (void)arg3; (void)arg4; (void)arg6; (void)arg7;
    (void)arg8; (void)arg9; (void)arg10; (void)arg12;
    (void)arg13; (void)arg18;

    if (arg20 != 0) {
        float** dst_arr = *reinterpret_cast<float***>(arg0);
        float** src_arr = reinterpret_cast<float**>(arg2);
        for (uint32_t i = 0; i < arg20; ++i) {
            float* dst = dst_arr[i];
            float* src = src_arr[i];
            for (int k = 0; k < 3; ++k) {
                dst[k] = src[k];
                dst[4 + k] = src[4 + k];
            }
        }
    }

    if (arg19 != 0) {
        float** arr = *reinterpret_cast<float***>(arg1);
        for (uint32_t i = 0; i < arg19; ++i) {
            float* p = arr[i];
            for (int k = 0; k < 3; ++k) {
                p[k] = 0.0f;
                p[4 + k] = 0.0f;
                p[8 + k] = 0.0f;
                p[12 + k] = 0.0f;
            }
        }
    }

    int32_t outer_cnt = static_cast<int32_t>(arg17) / 4;
    if (outer_cnt == 0) {
        return;
    }

    const float* c_ptr = reinterpret_cast<const float*>(arg5);
    const float* s_ptr = reinterpret_cast<const float*>(arg11) + 2;
    const int32_t* count_ptr = reinterpret_cast<const int32_t*>(arg16);
    uint32_t idx_a_base = arg14;
    uint32_t idx_b_base = arg15;

    float** out1_base = *reinterpret_cast<float***>(arg1);
    float** out2_base = *reinterpret_cast<float***>(arg0);

    do {
        int32_t cnt = *count_ptr;
        if (cnt != 0) {
            const int32_t* idx_a = reinterpret_cast<const int32_t*>(idx_a_base);
            const int32_t* idx_b = reinterpret_cast<const int32_t*>(idx_b_base);
            const float* c = c_ptr + 2;

            for (int32_t i = 0; i < cnt; ++i) {
                int32_t ebp = idx_a[i];
                if (ebp != -1) {
                    int32_t edi = idx_b[i];
                    int32_t half = edi / 2;
                    int32_t rem = edi % 2;
                    float* out1 = reinterpret_cast<float*>(
                        reinterpret_cast<char*>(out1_base[half]) + rem * 32);
                    float* out2 = out2_base[ebp];

                    static const int kOutOffsets[6] = { 0, 1, 2, 4, 5, 6 };
                    for (int r = 0; r < 6; ++r) {
                        const float* row = c + r * 4;
                        float t = row[-2] * s_ptr[-2] + row[-1] * s_ptr[-1]
                                + row[0] * s_ptr[0] + row[1] * s_ptr[1];
                        int off = kOutOffsets[r];
                        out1[off] += t;
                        out2[off] += t;
                    }
                }
                c += 24;
            }
        }

        c_ptr += (*count_ptr) * 24;
        idx_a_base += 0x20;
        idx_b_base += 0x20;
        ++count_ptr;
        s_ptr += 4;
        --outer_cnt;
    } while (outer_cnt != 0);
}
} // namespace lift_007F1AA0
