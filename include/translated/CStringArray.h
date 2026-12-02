#pragma once

// Recovered class layout header (include/translated/)
// Class: CStringArray

#include "lift_compat.h"

// Recovered field layout for CStringArray:
namespace lifted_layout {
struct CStringArray_Fields {
    static constexpr ptrdiff_t kOffset_m_pData = 0x4; // void** (evidence: 0x0040F320, 0x0040F550)
    static constexpr ptrdiff_t kOffset_m_nSize = 0x8; // int32_t (evidence: 0x0040F320, 0x0040F550, 0x0040F700)
    static constexpr ptrdiff_t kOffset_m_nMaxSize = 0xC; // int32_t (evidence: 0x0040F320)
    static constexpr ptrdiff_t kOffset_m_nGrowBy = 0x10; // int32_t (evidence: 0x0040F320)
};
} // namespace lifted_layout
