#pragma once

// Recovered class layout header (include/translated/)
// Class: RangeRecord

#include "lift_compat.h"

// Recovered field layout for RangeRecord:
namespace lifted_layout {
struct RangeRecord_Fields {
    static constexpr ptrdiff_t kOffset_maxWithLimitA = 0x0; // int32 (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_counterInc = 0x4; // int32 (evidence: 0x00441AC0, 0x00459920)
    static constexpr ptrdiff_t kOffset_minWithB = 0x8; // int32 (evidence: 0x00441AC0, 0x00459920)
    static constexpr ptrdiff_t kOffset_counterDec = 0xC; // int32 (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_maxWithLimitA2 = 0x10; // int32 (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_valueB = 0x14; // int32 (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_maxWithLimitC = 0x18; // int32 (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_valueD = 0x1C; // int32 (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_flagALessThanLimit = 0x20; // uint8_t (evidence: 0x00441AC0)
    static constexpr ptrdiff_t kOffset_flagBGreaterThanMin = 0x21; // uint8_t (evidence: 0x00441AC0)
};
} // namespace lifted_layout
