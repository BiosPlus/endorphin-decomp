// Translated C++20 unit: src/translated/classes/keaMatrix_pcSparse_vanilla.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "keaMatrix_pcSparse_vanilla.h"
#include <cmath>
#include <cstring>
#include <vector>

namespace lift_007FEFF0 {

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
    lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_count) = n;
    int32_t blocks = (n + 3) >> 2;
    int32_t ecx = blocks * 4;
    int32_t edx = ecx * 4;
    int32_t edi = edx & 0xf;
    lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x14) = blocks;
    lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x08) = ecx;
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

    uint32_t r1 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size1, 0x0099ee90u, arg3), static_cast<uint32_t>(0));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x18) = (r1 + 0xfu) & ~0xfu;

    uint32_t r2 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size2, 0x0092f1e4u, arg3), static_cast<uint32_t>(0));
    uint32_t r2_aligned = (r2 + 0xfu) & ~0xfu;
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x0c) = r2_aligned;

    uint32_t r3 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size2, 0x0099ee88u, arg3), static_cast<uint32_t>(0));
    uint32_t r3_aligned = (r3 + 0xfu) & ~0xfu;
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x10) = r3_aligned;
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x28) = r3_aligned;
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x24) = r2_aligned;

    uint32_t r4 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size4, 0x0099ee84u, arg3), static_cast<uint32_t>(0));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x1c) = r4;

    uint32_t r5 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size5, 0x0099ee80u, arg3), static_cast<uint32_t>(0));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_bias20) = r5;

    uint32_t r6 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size6, 0x0099ee7cu, arg3), static_cast<uint32_t>(0));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x2c) = r6;

    uint32_t r7 = (ext_007D9680(reinterpret_cast<void*>(static_cast<uintptr_t>(cursor)), size7, 0x0099ee78u, arg3), static_cast<uint32_t>(0));
    lift_field<uint32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_arr_30) = r7;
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
    int32_t numBlocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x14);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x1c);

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

    int32_t count = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_count);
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

// [0x007FF3F0]
namespace lift_007FF3F0 {
// @name keaMatrix_pcSparse_vanilla::vfunc_4
// @class keaMatrix_pcSparse_vanilla
// @summary Solves a symmetric positive-definite 4x4-block sparse linear system via forward and backward substitution.
// @field keaMatrix_pcSparse_vanilla +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_vanilla +0x08 int32_t field_0x08
// @field keaMatrix_pcSparse_vanilla +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_vanilla +0x18 float* field_0x18
// @field keaMatrix_pcSparse_vanilla +0x20 float** field_0x20
void __thiscall fn_007FF3F0(void* self, float* x, const float* b) {
    int32_t dim_pad = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x08);
    if (x != b && dim_pad != 0) {
        for (int32_t i = 0; i < dim_pad; ++i) {
            x[i] = b[i];
        }
    }

    int32_t nBlocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x14);
    float* inv_diag = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x18);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_bias20);

    // Forward substitution
    for (int32_t i = 0; i < nBlocks; ++i) {
        float sum[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        for (int32_t j = 0; j < i; ++j) {
            float* blk = blocks[i * nBlocks + j];
            if (blk != nullptr) {
                float x0 = x[4 * j + 0];
                float x1 = x[4 * j + 1];
                float x2 = x[4 * j + 2];
                float x3 = x[4 * j + 3];
                sum[0] += blk[0] * x0 + blk[4] * x1 + blk[8] * x2 + blk[12] * x3;
                sum[1] += blk[1] * x0 + blk[5] * x1 + blk[9] * x2 + blk[13] * x3;
                sum[2] += blk[2] * x0 + blk[6] * x1 + blk[10] * x2 + blk[14] * x3;
                sum[3] += blk[3] * x0 + blk[7] * x1 + blk[11] * x2 + blk[15] * x3;
            }
        }

        float* diag = blocks[i * nBlocks + i];
        for (int32_t k = 0; k < 4; ++k) {
            float val = (x[4 * i + k] - sum[k]) * inv_diag[4 * i + k];
            x[4 * i + k] = val;
            for (int32_t m = k + 1; m < 4; ++m) {
                sum[m] += diag[4 * k + m] * val;
            }
        }
    }

    // Backward substitution
    for (int32_t i = nBlocks - 1; i >= 0; --i) {
        float sum[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        for (int32_t j = nBlocks - 1; j > i; --j) {
            float* blk = blocks[j * nBlocks + i];
            if (blk != nullptr) {
                float x0 = x[4 * j + 0];
                float x1 = x[4 * j + 1];
                float x2 = x[4 * j + 2];
                float x3 = x[4 * j + 3];
                sum[0] += blk[0] * x0 + blk[1] * x1 + blk[2] * x2 + blk[3] * x3;
                sum[1] += blk[4] * x0 + blk[5] * x1 + blk[6] * x2 + blk[7] * x3;
                sum[2] += blk[8] * x0 + blk[9] * x1 + blk[10] * x2 + blk[11] * x3;
                sum[3] += blk[12] * x0 + blk[13] * x1 + blk[14] * x2 + blk[15] * x3;
            }
        }

        float* diag = blocks[i * nBlocks + i];
        for (int32_t k = 3; k >= 0; --k) {
            for (int32_t m = k + 1; m < 4; ++m) {
                sum[k] += diag[4 * k + m] * x[4 * i + m];
            }
            x[4 * i + k] = (x[4 * i + k] - sum[k]) * inv_diag[4 * i + k];
        }
    }

    int32_t dim_actual = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_count);
    for (int32_t k = dim_actual; k < dim_pad; ++k) {
        x[k] = 0.0f;
    }
}
} // namespace lift_007FF3F0

// [0x007FFED0]
namespace lift_007FFED0 {
// @name keaMatrix_pcSparse_vanilla::vfunc_1
// @class keaMatrix_pcSparse_vanilla
// @summary Assemble sparse 4x4 block matrix from 6x4 Jacobian blocks (scalar)
// @field keaMatrix_pcSparse_vanilla +0x04 int32_t field_0x04
// @field keaMatrix_pcSparse_vanilla +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_vanilla +0x1C float** field_0x1c
// @field keaMatrix_pcSparse_vanilla +0x20 float** field_0x20
// @field keaMatrix_pcSparse_vanilla +0x24 float* field_0x24
// @field keaMatrix_pcSparse_vanilla +0x28 float* field_0x28
// @field keaMatrix_pcSparse_vanilla +0x2C int32_t* field_0x2c
// @field keaMatrix_pcSparse_vanilla +0x30 int32_t* field_0x30

void __thiscall fn_007FFED0(
    void* self,
    const float* arg0,
    const float* arg1,
    const int32_t* arg2,
    const int32_t* arg3,
    const float* arg4,
    float arg5,
    float arg6) {
    int32_t N = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x14);
    float* ptr_24 = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x24);
    float* ptr_28 = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x28);
    float** field_0x1c = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x1c);
    float** field_0x20 = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_bias20);
    int32_t* field_0x2c = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x2c);
    int32_t* field_0x30 = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_arr_30);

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
                                for (int32_t r = 0; r < 4; ++r) {
                                    float sum0 = 0.0f;
                                    float sum1 = 0.0f;
                                    float sum2 = 0.0f;
                                    float sum3 = 0.0f;
                                    for (int32_t k = 0; k < 6; ++k) {
                                        float a_val = pA[k * 4 + r];
                                        const float* b_row = pB + k * 4;
                                        sum0 += a_val * b_row[0];
                                        sum1 += a_val * b_row[1];
                                        sum2 += a_val * b_row[2];
                                        sum3 += a_val * b_row[3];
                                    }
                                    if (found != 0) {
                                        ptr_28[r * 4 + 0] += sum0;
                                        ptr_28[r * 4 + 1] += sum1;
                                        ptr_28[r * 4 + 2] += sum2;
                                        ptr_28[r * 4 + 3] += sum3;
                                    } else {
                                        ptr_28[r * 4 + 0] = sum0;
                                        ptr_28[r * 4 + 1] = sum1;
                                        ptr_28[r * 4 + 2] = sum2;
                                        ptr_28[r * 4 + 3] = sum3;
                                    }
                                }
                                found = 1;
                            }
                            pB += 24;
                        }
                    }
                    ++pIdxA;
                    pA += 24;
                }
            }

            if (found != 0) {
                field_0x1c[block_idx] = ptr_24;
                field_0x20[block_idx] = ptr_28;
                for (int32_t k = 0; k < 16; ++k) {
                    ptr_24[k] = ptr_28[k];
                }
                if (col < min_col) {
                    min_col = col;
                }
                ptr_24 += 16;
                ptr_28 += 16;
            } else {
                field_0x1c[block_idx] = nullptr;
                field_0x20[block_idx] = nullptr;
            }

            col_idx_base += 8;
            col_A_base += cnt_col * 24;
            ++block_idx;
        }

        field_0x30[row] = min_col;
        row_idx_base += 8;
        row_B_base += (*row_cnt_ptr) * 24;
        ++row_cnt_ptr;
        block_idx += (N - 1);
    }

    lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x24) = ptr_24;
    lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x28) = ptr_28;

    float* last_diag1 = nullptr;
    float* last_diag2 = nullptr;
    for (int32_t i = 0; i < N; ++i) {
        float* diag1 = field_0x1c[i * (N + 1)];
        float* diag2 = field_0x20[i * (N + 1)];
        last_diag1 = diag1;
        last_diag2 = diag2;
        for (int32_t k = 0; k < 4; ++k) {
            float val = arg4[i * 4 + k] * arg6 + arg5;
            diag1[k * 5] += val;
            diag2[k * 5] += val;
        }
    }

    int32_t rem = ((lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_count) - 1) & 3) + 1;
    if (rem < 4) {
        for (int32_t k = rem; k < 4; ++k) {
            last_diag1[k * 5] = 1.0f;
            last_diag2[k * 5] = 1.0f;
        }
    }

    int32_t max_row = 0;
    for (int32_t col = 0; col < N; ++col) {
        for (int32_t row = col; row < N; ++row) {
            if (field_0x1c[row * N + col] != nullptr && row > max_row) {
                max_row = row;
            }
        }
        field_0x2c[col] = max_row;
    }
}
} // namespace lift_007FFED0

// [0x007FF8D0]
namespace lift_007FF8D0 {
extern uint32_t mem_00AA7E40;

// @name keaMatrix_pcSparse_vanilla::vfunc_6
// @class keaMatrix_pcSparse_vanilla
// @summary Sparse Cholesky/LDL^T solve on 4x4 block-sparse matrix for selected columns
// @field keaMatrix_pcSparse_vanilla +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_vanilla +0x18 float* field_0x18
// @field keaMatrix_pcSparse_vanilla +0x20 float** field_0x20
void __thiscall fn_007FF8D0(
    void* self,
    float* out,
    int32_t* flags,
    const int32_t* indices,
    int32_t count,
    int32_t stride) {
    (void)mem_00AA7E40;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    std::vector<int32_t> work(count > 0 ? static_cast<size_t>(count) : 0);
    int32_t work_count = 0;

    for (int32_t i = 0; i < count; ++i) {
        int32_t idx = indices[i];
        if (flags[idx] == 0) {
            std::memset(&out[idx * stride], 0, static_cast<size_t>(stride) * 4);
            work[work_count] = idx;
            out[idx * (stride + 1)] = 1.0f;
            flags[idx] = 1;
            ++work_count;
        }
    }

    int32_t num_blocks = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x14);
    float* diag_blocks = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x18);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_bias20);

    // Forward substitution
    for (int32_t i = 0; i < num_blocks; ++i) {
        int32_t row_base = i * num_blocks;
        for (int32_t j = 0; j < i; ++j) {
            float* blk = blocks[row_base + j];
            if (blk != nullptr) {
                for (int32_t k = 0; k < work_count; ++k) {
                    int32_t col = work[k];
                    if ((col >> 2) <= j) {
                        float* dst = &out[col * stride + 4 * i];
                        float* src = &out[col * stride + 4 * j];
                        for (int32_t c = 0; c < 4; ++c) {
                            for (int32_t r = 0; r < 4; ++r) {
                                dst[r] -= blk[c * 4 + r] * src[c];
                            }
                        }
                    }
                }
            }
        }

        float* diag_blk = blocks[row_base + i];
        for (int32_t k = 0; k < work_count; ++k) {
            int32_t col = work[k];
            if ((col >> 2) <= i) {
                float* dst = &out[col * stride + 4 * i];
                for (int32_t r = 0; r < 4; ++r) {
                    dst[r] *= diag_blocks[4 * i + r];
                    for (int32_t m = r + 1; m < 4; ++m) {
                        dst[m] -= diag_blk[4 * r + m] * dst[r];
                    }
                }
            }
        }
    }

    // Backward substitution
    for (int32_t i = num_blocks - 1; i >= 0; --i) {
        int32_t blk_idx = (num_blocks - 1) * num_blocks + i;
        for (int32_t j = num_blocks - 1; j > i; --j) {
            float* blk = blocks[blk_idx];
            if (blk != nullptr) {
                for (int32_t k = 0; k < work_count; ++k) {
                    int32_t col = work[k];
                    float* dst = &out[col * stride + 4 * i];
                    float* src = &out[col * stride + 4 * j];
                    for (int32_t r = 0; r < 4; ++r) {
                        float sum = src[0] * blk[r * 4 + 0]
                                  + src[1] * blk[r * 4 + 1]
                                  + src[2] * blk[r * 4 + 2]
                                  + src[3] * blk[r * 4 + 3];
                        dst[r] -= sum;
                    }
                }
            }
            blk_idx -= num_blocks;
        }

        float* diag_blk = blocks[blk_idx];
        for (int32_t k = 0; k < work_count; ++k) {
            int32_t col = work[k];
            float* dst = &out[col * stride + 4 * i];
            for (int32_t r = 3; r >= 0; --r) {
                for (int32_t m = r + 1; m < 4; ++m) {
                    dst[r] -= dst[m] * diag_blk[4 * r + m];
                }
                dst[r] *= diag_blocks[4 * i + r];
            }
        }
    }
}
} // namespace lift_007FF8D0

// [0x00800520]
namespace lift_00800520 {
// @name keaMatrix_pcSparse_vanilla::vfunc_3
// @class keaMatrix_pcSparse_vanilla
// @summary Performs in-place 4x4 block-sparse Cholesky factorization on the matrix.
// @field keaMatrix_pcSparse_vanilla +0x14 int32_t field_0x14
// @field keaMatrix_pcSparse_vanilla +0x18 float* field_0x18
// @field keaMatrix_pcSparse_vanilla +0x20 float** field_0x20
// @field keaMatrix_pcSparse_vanilla +0x28 float* field_0x28
// @field keaMatrix_pcSparse_vanilla +0x2C int32_t* field_0x2c
// @field keaMatrix_pcSparse_vanilla +0x30 int32_t* field_0x30


extern uint32_t mem_00AA7E40;

extern void __thiscall fn_00800520(void* self) {
    (void)ext_006A6EC0;
    (void)ext_006A745E;
    (void)mem_00AA7E40;
    int32_t n = lift_field<int32_t>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x14);
    if (n <= 0) {
        return;
    }

    float* diag_inv_base = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x18);
    float** blocks = lift_field<float**>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_bias20);
    int32_t* col_end = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x2c);
    int32_t* row_start = lift_field<int32_t*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_arr_30);

    float S[16];
    int32_t i_n = 0;

    for (int32_t i = 0; i < n; ++i) {
        std::memset(S, 0, sizeof(S));

        int32_t k_start = row_start[i];
        int32_t idx = i_n + k_start;
        for (int32_t k = k_start; k < i; ++k, ++idx) {
            float* B = blocks[idx];
            if (!B) {
                continue;
            }
            for (int32_t r = 0; r < 16; r += 4) {
                for (int32_t p = 0; p < 4; ++p) {
                    float bp = B[r + p];
                    for (int32_t q = p; q < 4; ++q) {
                        S[p * 4 + q] += B[r + q] * bp;
                    }
                }
            }
        }

        float* D = blocks[idx];
        float* d_inv = diag_inv_base + i * 4;
        for (int32_t p = 0; p < 4; ++p) {
            float s = std::sqrt(D[p * 4 + p] - S[p * 4 + p]);
            D[p * 4 + p] = s;
            float inv = 1.0f / s;
            d_inv[p] = inv;

            for (int32_t q = p + 1; q < 4; ++q) {
                D[p * 4 + q] = (D[p * 4 + q] - S[p * 4 + q]) * inv;
            }
            for (int32_t r = p + 1; r < 4; ++r) {
                float dr = D[p * 4 + r];
                for (int32_t q = r; q < 4; ++q) {
                    S[r * 4 + q] += D[p * 4 + q] * dr;
                }
            }
        }

        int32_t j_end = col_end[i];
        int32_t j_n = i_n + n;
        for (int32_t j = i + 1; j <= j_end; ++j, j_n += n) {
            int32_t k_j = row_start[j];
            if (k_j > i) {
                continue;
            }

            std::memset(S, 0, sizeof(S));

            int32_t idx_i = i_n + k_j;
            int32_t idx_j = j_n + k_j;
            for (int32_t k = k_j; k < i; ++k, ++idx_i, ++idx_j) {
                float* Bi = blocks[idx_i];
                float* Bj = blocks[idx_j];
                if (!Bi || !Bj) {
                    continue;
                }
                for (int32_t r = 0; r < 16; r += 4) {
                    for (int32_t p = 0; p < 4; ++p) {
                        float bip = Bi[r + p];
                        for (int32_t q = 0; q < 4; ++q) {
                            S[p * 4 + q] += bip * Bj[r + q];
                        }
                    }
                }
            }

            float* Bij = blocks[idx_j];
            if (Bij) {
                for (int32_t p = 0; p < 4; ++p) {
                    float inv = d_inv[p];
                    for (int32_t q = 0; q < 4; ++q) {
                        Bij[p * 4 + q] = (Bij[p * 4 + q] - S[p * 4 + q]) * inv;
                    }
                    for (int32_t r = p + 1; r < 4; ++r) {
                        float dr = D[p * 4 + r];
                        for (int32_t q = 0; q < 4; ++q) {
                            S[r * 4 + q] += dr * Bij[p * 4 + q];
                        }
                    }
                }
            } else {
                Bij = lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x28);
                lift_field<float*>(self, lifted_layout::keaMatrix_pcSparse_vanilla_Fields::kOffset_field_0x28) = Bij + 16;
                for (int32_t p = 0; p < 4; ++p) {
                    float inv = d_inv[p];
                    for (int32_t q = 0; q < 4; ++q) {
                        Bij[p * 4 + q] = -S[p * 4 + q] * inv;
                    }
                    for (int32_t r = p + 1; r < 4; ++r) {
                        float dr = D[p * 4 + r];
                        for (int32_t q = 0; q < 4; ++q) {
                            S[r * 4 + q] += dr * Bij[p * 4 + q];
                        }
                    }
                }
                blocks[idx_j] = Bij;
            }
        }

        i_n += n;
    }
}
} // namespace lift_00800520

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_007FEFF0(void* p0, int32_t p1, uint32_t p2, uint32_t p3) { lift_007FEFF0::fn_007FEFF0(p0, p1, p2, p3); }
void ext_007FF160(void* p0, float* p1, const float* p2) { lift_007FF160::fn_007FF160(p0, p1, p2); }
void ext_007FF3F0(void* p0, float* p1, const float* p2) { lift_007FF3F0::fn_007FF3F0(p0, p1, p2); }
void ext_007FFED0(void* p0, const float* p1, const float* p2, const int32_t* p3, const int32_t* p4, const float* p5, float p6, float p7) { lift_007FFED0::fn_007FFED0(p0, p1, p2, p3, p4, p5, p6, p7); }
void ext_007FF8D0(void* p0, float* p1, int32_t* p2, const int32_t* p3, int32_t p4, int32_t p5) { lift_007FF8D0::fn_007FF8D0(p0, p1, p2, p3, p4, p5); }
void ext_00800520(void* p0) { lift_00800520::fn_00800520(p0); }
