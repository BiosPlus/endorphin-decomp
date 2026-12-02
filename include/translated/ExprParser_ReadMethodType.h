#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::ReadMethodType

#include "lift_compat.h"

// Recovered field layout for ExprParser::ReadMethodType:
namespace lifted_layout {
struct ExprParser_ReadMethodType_Fields {
    static constexpr ptrdiff_t kOffset_object = 0x0; // void* source (pointer to the source value (evidence: 0x0046CD70, 0x0046CE90, 0x0046D0E0, 0x00471200, ... (227 total))
    //   alt +0x0: Chromosome::Descriptor* descriptor (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B21D0, 0x0059F920, 0x005FCC10, 0x00639730, 0x00695740)
    //   alt +0x0: void* object (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B21D0, 0x0059F920, 0x005FCC10, 0x00639730, 0x00695740)
    //   alt +0x0: void* field_0x00 (held object pointer; dereferenced for its +0x0C sub-object) (evidence: 0x005B3810)
    static constexpr ptrdiff_t kOffset_dispatched = 0x4; // void* target (object whose vfunc_44 is (evidence: 0x0046CD70, 0x0046D0E0, 0x00471200, 0x0049C9D0, ... (208 total))
    //   alt +0x4: void* inner (evidence: 0x004886F0, 0x004A2580, 0x004A2AD0, 0x004CB250, 0x004CCB90, 0x004CCBE0, 0x005B8680, 0x005B8750, 0x005B8820, 0x005B88F0, 0x005B89C0, 0x005F5CC0, 0x005F5DC0, 0x005F5E10, 0x005F5E60, 0x005F5EB0, 0x005F5F00, 0x005F8030, 0x006331A0, 0x00633240, 0x00633290, 0x00633330, 0x006362D0)
    //   alt +0x4: void* accessor (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x0051D310, 0x0058C010, 0x005F5F50, 0x00633240, 0x00635740)
    //   alt +0x4: void* field_0x04 (handle object; receives the copy and is the vfunc_43 receiver) (evidence: 0x005B3810)
    static constexpr ptrdiff_t kOffset_valueSubobject = 0x8; // void* (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (9 total))
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // void* (evidence: 0x0062EA40, 0x00635DA0, 0x00639810, 0x00639F00, 0x0063A270, 0x00674D80)
};
} // namespace lifted_layout
