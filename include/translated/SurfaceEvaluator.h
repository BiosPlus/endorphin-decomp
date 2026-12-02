#pragma once

// Recovered class layout header (include/translated/)
// Class: SurfaceEvaluator

#include "lift_compat.h"

// Recovered field layout for SurfaceEvaluator:
namespace lifted_layout {
struct SurfaceEvaluator_Fields {
    static constexpr ptrdiff_t kOffset_u_closed = 0x8; // uint32_t (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_v_closed = 0xC; // uint32_t (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_u_degree = 0x10; // uint32_t (evidence: 0x0078DA00)
    static constexpr ptrdiff_t kOffset_v_degree = 0x14; // uint32_t (evidence: 0x0078DA00)
    static constexpr ptrdiff_t kOffset_u_subdiv = 0x18; // uint32_t (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_v_subdiv = 0x1C; // uint32_t (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_u_step = 0x20; // uint32_t (evidence: 0x0078DA00)
    static constexpr ptrdiff_t kOffset_v_step = 0x24; // uint32_t (evidence: 0x0078DA00)
    static constexpr ptrdiff_t kOffset_out_u_count = 0x28; // uint32_t (evidence: 0x0078DA00, 0x00792470, 0x00792A80)
    static constexpr ptrdiff_t kOffset_out_v_count = 0x2C; // uint32_t (evidence: 0x0078DA00, 0x00792470, 0x00792A80)
    static constexpr ptrdiff_t kOffset_out_pos = 0x30; // double* (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_out_norm = 0x34; // double* (evidence: 0x0078DA00, 0x00792470, 0x00792A80)
    static constexpr ptrdiff_t kOffset_ctrl_u_count = 0x48; // uint32_t (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_ctrl_v_count = 0x4C; // uint32_t (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_ctrl_pts = 0x50; // double* (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_out_du = 0x54; // double* (evidence: 0x0078DA00, 0x00792470, 0x00792A80)
    static constexpr ptrdiff_t kOffset_out_dv = 0x58; // double* (evidence: 0x0078DA00, 0x00792470, 0x00792A80)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint8_t (evidence: 0x00792470)
    static constexpr ptrdiff_t kOffset_field_0x65 = 0x65; // uint8_t (evidence: 0x00792470)
    static constexpr ptrdiff_t kOffset_field_0x66 = 0x66; // uint8_t (evidence: 0x00792470)
    static constexpr ptrdiff_t kOffset_field_0x67 = 0x67; // uint8_t (evidence: 0x00792470)
    static constexpr ptrdiff_t kOffset_weights_pos = 0x244; // const double* (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_weights_du = 0x248; // const double* (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_weights_dv = 0x24C; // const double* (evidence: 0x0078DA00, 0x00792A80)
    static constexpr ptrdiff_t kOffset_ctrl_weights = 0x250; // const double* (evidence: 0x00792A80)
    static constexpr ptrdiff_t kOffset_weighted_pts = 0x254; // double* (evidence: 0x00792A80)
    static constexpr ptrdiff_t kOffset_rat_weights = 0x258; // const double* (evidence: 0x00792A80)
    static constexpr ptrdiff_t kOffset_u_span_count = 0x26C; // uint32_t (evidence: 0x00792A80)
    static constexpr ptrdiff_t kOffset_v_span_count = 0x270; // uint32_t (evidence: 0x00792A80)
    static constexpr ptrdiff_t kOffset_u_steps = 0x278; // const uint32_t* (evidence: 0x00792A80)
    static constexpr ptrdiff_t kOffset_v_steps = 0x27C; // const uint32_t* (evidence: 0x00792A80)
};
} // namespace lifted_layout
