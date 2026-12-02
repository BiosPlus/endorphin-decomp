// Translated C++20 unit: src/translated/classes/VSTParser.cpp
#include "lift_compat.h"

// [0x00579290]
namespace lift_00579290 {
extern uint32_t __thiscall ext_00577600(void* ecx, uint32_t arg1); // VSTParser::registerTransformFromSentinel
extern uint32_t __thiscall ext_00579100(void* ecx, uint32_t arg1); // Container::buildHierarchyFromRecords

// @name VSTParser::vfunc_1
// @class VSTParser
// @summary Dispatch XML loading to sub-parser based on mode field_0x08
// @field VSTParser +0x04 void* field_0x04
// @field VSTParser +0x08 uint32_t field_0x08
uint32_t __thiscall fn_00579290(void* self, uint32_t arg1) {
    uint32_t mode = lift_field<uint32_t>(self, 0x08);
    if (mode == 0) {
        void* target = lift_field<void*>(self, 0x04);
        return ext_00577600(target, arg1);
    }
    if (mode == 1) {
        void* target = lift_field<void*>(self, 0x04);
        return ext_00579100(target, arg1);
    }
    return 0;
}
} // namespace lift_00579290
