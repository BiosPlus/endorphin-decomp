#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::WriteMethodType

#include "lift_compat.h"

// Recovered field layout for ExprParser::WriteMethodType:
namespace lifted_layout {
struct ExprParser_WriteMethodType_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // void* (evidence: 0x00487000, 0x00487120, 0x00487250, 0x00487370, ... (21 total))
    //   alt +0x0: void* targetObj (evidence: 0x005B7BC0, 0x00604C40, 0x00649150, 0x006492B0, 0x0064EC00)
    static constexpr ptrdiff_t kOffset_field_0x4 = 0x4; // void* subObject (holder sub-object pointer; its vtable is used for slots +0x08 and (evidence: 0x00487000, 0x00487120, 0x00487250, 0x00487370, ... (26 total))
    //   alt +0x4: void* field_0x04 (value-source object; vtable slot 1 = sample, slot 28 = get-value-ref) (evidence: 0x005B7BC0, 0x0062B170, 0x00649150, 0x006492B0, 0x0064EC00)
    //   alt +0x4: void* inner (evidence: 0x005B7BC0, 0x005F36B0, 0x00649150, 0x006492B0, 0x0064EC00)
    //   alt +0x4: void* expr (evidence: 0x005B7BC0, 0x00604C70, 0x00649150, 0x006492B0, 0x0064EC00)
};
} // namespace lifted_layout
