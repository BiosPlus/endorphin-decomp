// Translated C++20 unit: src/translated/classes/VSTParser.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "VSTParser.h"

// [0x00579290]
namespace lift_00579290 {

// @name VSTParser::vfunc_1
// @class VSTParser
// @summary Dispatch XML loading to sub-parser based on mode field_0x08
// @field VSTParser +0x04 void* field_0x04
// @field VSTParser +0x08 uint32_t field_0x08
uint32_t __thiscall fn_00579290(void* self, uint32_t arg1) {
    uint32_t mode = lift_field<uint32_t>(self, lifted_layout::VSTParser_Fields::kOffset_field_0x08);
    if (mode == 0) {
        void* target = lift_field<void*>(self, lifted_layout::VSTParser_Fields::kOffset_field_0x04);
        return ext_00577600(target, arg1);
    }
    if (mode == 1) {
        void* target = lift_field<void*>(self, lifted_layout::VSTParser_Fields::kOffset_field_0x04);
        return (ext_00579100(target, reinterpret_cast<void*>(static_cast<uintptr_t>(arg1))), static_cast<uint32_t>(0));
    }
    return 0;
}
} // namespace lift_00579290

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00579290(void* p0, uint32_t p1) { return lift_00579290::fn_00579290(p0, p1); }
