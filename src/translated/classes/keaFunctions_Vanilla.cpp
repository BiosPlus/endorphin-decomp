// Translated C++20 unit: src/translated/classes/keaFunctions_Vanilla.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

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

// [0x007F15D0]
namespace lift_007F15D0 {
// @name keaFunctions_Vanilla::vfunc_0
// @class keaFunctions_Vanilla
// @summary Computes constraint right-hand side and Jacobian-mass products for Kea physics solver


void __stdcall fn_007F15D0(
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
    uint32_t arg18,
    uint32_t arg19,
    uint32_t arg20,
    int32_t arg21,
    uint32_t arg22,
    float arg23,
    float arg24
) {
    (void)arg3; (void)arg4; (void)arg6; (void)arg7; (void)arg9; (void)arg10;
    (void)arg12; (void)arg13; (void)arg15; (void)arg16; (void)arg20; (void)arg22;

    float inv_dt = 1.0f / arg23;
    int32_t n_blocks = arg21 / 4;
    if (n_blocks == 0) {
        return;
    }

    uint8_t* p_esi = reinterpret_cast<uint8_t*>(*arg0);
    uint8_t* p_40 = reinterpret_cast<uint8_t*>(*arg1);
    uint8_t* p_48 = reinterpret_cast<uint8_t*>(arg2);

    uint8_t* p_arg11 = reinterpret_cast<uint8_t*>(arg11);
    uint8_t* p_arg5 = reinterpret_cast<uint8_t*>(arg5);
    uint8_t* p_arg8 = reinterpret_cast<uint8_t*>(arg8);

    int32_t* p_ebp = reinterpret_cast<int32_t*>(arg18);
    uint8_t* p_edi = p_arg5 + 0xc;
    uint8_t* p_ecx = p_arg11 + 4;

    int32_t diff_5_11 = static_cast<int32_t>(p_arg5 - p_arg11);
    int32_t diff_8_11 = static_cast<int32_t>(p_arg8 - p_arg11);
    int32_t diff_8_5 = static_cast<int32_t>(p_arg8 - p_arg5);
    int32_t diff_8_esi = static_cast<int32_t>(p_arg8 - p_esi);

    uint8_t* p_94 = reinterpret_cast<uint8_t*>(arg17);

    for (int32_t outer = n_blocks; outer != 0; --outer) {
        float* f_esi = reinterpret_cast<float*>(p_esi);
        f_esi[3] = 0.0f;
        f_esi[2] = 0.0f;
        f_esi[1] = 0.0f;
        f_esi[0] = 0.0f;

        int32_t count = *p_ebp;
        if (count != 0) {
            uint8_t* p_44 = p_94;
            uint8_t* eax_ptr = p_48 + 0xc;
            uint8_t* edx_ptr = p_40 + 8;
            int32_t diff_48_40 = static_cast<int32_t>(p_48 - p_40);

            for (int32_t k = 0; k != count; ++k) {
                int32_t idx = *reinterpret_cast<int32_t*>(p_44);
                if (idx != -1) {
                    uint8_t* ecx_mat = reinterpret_cast<uint8_t*>(arg14) + (idx * 3) * 16;
                    float* f_eax = reinterpret_cast<float*>(eax_ptr);
                    float* f_edx = reinterpret_cast<float*>(edx_ptr);

                    float c_0c = *reinterpret_cast<float*>(ecx_mat + 0x0c);
                    ecx_mat += 0x20;
                    float c_m14 = *reinterpret_cast<float*>(ecx_mat - 0x14);

                    f_edx[-2] = c_0c * f_eax[-3];
                    f_edx[-1] = f_eax[-2] * c_m14;
                    f_edx[0] = (*reinterpret_cast<float*>(edx_ptr + diff_48_40)) * c_m14;
                    f_edx[1] = f_eax[0] * c_m14;
                    f_edx[2] = c_m14 * f_eax[1];
                    f_edx[3] = f_eax[2] * c_m14;
                    f_edx[4] = f_eax[3] * c_m14;
                    f_edx[5] = f_eax[4] * c_m14;
                    f_edx[6] = c_m14 * f_eax[5];
                    f_edx[7] = f_eax[6] * c_m14;
                    f_edx[8] = f_eax[7] * c_m14;
                    f_edx[9] = f_eax[8] * c_m14;

                    uint8_t* edi_out = edx_ptr + 0x2c;
                    for (int32_t r = 0; r < 3; ++r) {
                        float m0 = *reinterpret_cast<float*>(ecx_mat - 0x20);
                        ecx_mat += 4;
                        edi_out += 0x10;

                        float s0 = f_eax[9] * m0;
                        float s1 = f_eax[10] * m0;
                        float s2 = f_eax[11] * m0;
                        float s3 = m0 * f_eax[12];

                        float m1 = *reinterpret_cast<float*>(ecx_mat - 0x14);
                        s0 += f_eax[13] * m1;
                        s1 += f_eax[14] * m1;
                        s2 += f_eax[15] * m1;
                        s3 += m1 * f_eax[16];

                        float m2 = *reinterpret_cast<float*>(ecx_mat - 0x04);
                        s0 += f_eax[17] * m2;
                        s1 += f_eax[18] * m2;
                        s2 += f_eax[19] * m2;
                        s3 += m2 * f_eax[20];

                        float* f_out = reinterpret_cast<float*>(edi_out);
                        f_out[-5] = s0;
                        f_out[-4] = s1;
                        f_out[-3] = s2;
                        f_out[-2] = s3;
                    }

                    float* f_vec = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg19) + (idx << 5));
                    float v0 = f_vec[0];
                    float a0 = f_eax[-3] * v0;
                    float a1 = f_eax[-2] * v0;
                    float a2 = (*reinterpret_cast<float*>(edx_ptr + diff_48_40)) * v0;
                    float a3 = v0 * f_eax[0];

                    float v1 = f_vec[1];
                    a0 += f_eax[1] * v1;
                    a1 += f_eax[2] * v1;
                    a2 += f_eax[3] * v1;
                    a3 += v1 * f_eax[4];

                    float v2 = f_vec[2];
                    a0 += f_eax[5] * v2;
                    a1 += f_eax[6] * v2;
                    a2 += f_eax[7] * v2;
                    a3 += v2 * f_eax[8];

                    float v4 = f_vec[4];
                    a0 += f_eax[9] * v4;
                    a1 += f_eax[10] * v4;
                    a2 += f_eax[11] * v4;
                    a3 += v4 * f_eax[12];

                    float v5 = f_vec[5];
                    a0 += f_eax[13] * v5;
                    a1 += f_eax[14] * v5;
                    a2 += f_eax[15] * v5;
                    a3 += v5 * f_eax[16];

                    float v6 = f_vec[6];
                    a0 += f_eax[17] * v6;
                    a1 += f_eax[18] * v6;
                    a2 += f_eax[19] * v6;
                    a3 += v6 * f_eax[20];

                    f_esi[0] += a0;
                    f_esi[1] += a1;
                    f_esi[2] += a2;
                    f_esi[3] += a3;
                }
                p_44 += 4;
                edx_ptr += 0x60;
                eax_ptr += 0x60;
            }
        }

        int32_t stride = (*p_ebp * 3) << 5;
        p_40 += stride;
        p_48 += stride;
        p_94 += 0x20;
        p_edi += 0x10;
        p_ecx += 0x10;
        p_ebp += 1;
        p_esi += 0x10;

        float* f_esi_cur = reinterpret_cast<float*>(p_esi);
        float* f_ecx_cur = reinterpret_cast<float*>(p_ecx);
        float* f_edi_cur = reinterpret_cast<float*>(p_edi);

        {
            float rhs0 = *reinterpret_cast<float*>(p_esi - 0x10 + diff_8_esi);
            float rhs1 = (f_edi_cur[-3] + 0.0f) * f_ecx_cur[-1] * arg24;
            f_esi_cur[-4] = (rhs1 - rhs0) * inv_dt - f_esi_cur[-4];
        }
        {
            float rhs0 = *reinterpret_cast<float*>(p_ecx + diff_8_11 - 0x10);
            float rhs1 = (*reinterpret_cast<float*>(p_ecx + diff_5_11 - 0x10) + 0.0f) * f_ecx_cur[-4] * arg24;
            f_esi_cur[-3] = (rhs1 - rhs0) * inv_dt - f_esi_cur[-3];
        }
        {
            float rhs0 = *reinterpret_cast<float*>(p_esi + diff_8_esi - 0x08);
            float rhs1 = (f_edi_cur[-5] + 0.0f) * f_ecx_cur[-3] * arg24;
            f_esi_cur[-2] = (rhs1 - rhs0) * inv_dt - f_esi_cur[-2];
        }
        {
            float rhs0 = *reinterpret_cast<float*>(p_edi + diff_8_5 - 0x10);
            float rhs1 = (f_edi_cur[-4] + 0.0f) * f_ecx_cur[-2] * arg24;
            f_esi_cur[-1] = (rhs1 - rhs0) * inv_dt - f_esi_cur[-1];
        }
    }
}
} // namespace lift_007F15D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_007F15D0(uint32_t* p0, uint32_t* p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13, uint32_t p14, uint32_t p15, uint32_t p16, uint32_t p17, uint32_t p18, uint32_t p19, uint32_t p20, int32_t p21, uint32_t p22, float p23, float p24) { lift_007F15D0::fn_007F15D0(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23, p24); }
