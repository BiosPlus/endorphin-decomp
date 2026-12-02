#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::ReadWriteMethodType

#include "lift_compat.h"

// Recovered field layout for ExprParser::ReadWriteMethodType:
namespace lifted_layout {
struct ExprParser_ReadWriteMethodType_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // void* (evidence: 0x0046E7B0, 0x004886F0, 0x0049C1E0, 0x0049F760, ... (35 total))
    //   alt +0x0: void* holderObj (evidence: 0x0059EB60)
    static constexpr ptrdiff_t kOffset_inner = 0x4; // void* (evidence: 0x0046E450, 0x0046E7B0, 0x0046EA50, 0x0046EDA0, ... (86 total))
    //   alt +0x4: void* accessor (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x005D2560, 0x00633240, 0x006332E0)
    //   alt +0x4: void* field_0x04 (receives& mem_00AECC4C) (evidence: 0x005214B0)
    //   alt +0x4: void* staticAccessor (evidence: 0x005D1CE0)
    static constexpr ptrdiff_t kOffset_accessor = 0xC; // void* (evidence: 0x005B3060)
};
} // namespace lifted_layout
