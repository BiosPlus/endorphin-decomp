#pragma once

// Recovered class layout header (include/translated/)
// Class: LicenseCtx

#include "lift_compat.h"

// Recovered field layout for LicenseCtx:
namespace lifted_layout {
struct LicenseCtx_Fields {
    static constexpr ptrdiff_t kOffset_sha1_ctx = 0x4; // uint8_t[] (evidence: 0x0080BEE0)
    static constexpr ptrdiff_t kOffset_sig_offset = 0x8; // uint32_t (evidence: 0x0080BEE0)
    static constexpr ptrdiff_t kOffset_sig_len = 0xC; // uint32_t (evidence: 0x0080BEE0)
    static constexpr ptrdiff_t kOffset_status = 0xBC; // uint32_t (evidence: 0x0080BEE0)
};
} // namespace lifted_layout
