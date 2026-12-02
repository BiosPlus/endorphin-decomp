// Translated C++20 unit: src/translated/SeverEventTypes/Sever.cpp
#include "lift_compat.h"

// [0x004C78A0] SeverEventTypes::Sever::vfunc_0 (165 bytes)
// Known callee 0x005E12F0: Unknown::forwardToChildSlot7 (If the child pointer at +0x234 is non-null, tail-calls its vtable slot at byte offset 0x1C with the child as this; otherwise returns.)
extern void __thiscall ext_005E12F0(void* self); // forwardToChildSlot7
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00528BF0: forwardVirtual0x30IfNonNull (If this->field_0x04 is non-null, tail-calls its vtable slot 12 (+0x30) with the same stack arguments; otherwise returns popping 0xC bytes.)
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull

// IAT slot for MSVCR80!_invalid_parameter_noinfo; only reached on failed bounds asserts, which are not modeled.
extern int mem_00925134; // "P{b"

// @name SeverEventTypes::Sever::vfunc_0
// @class SeverEventTypes::Sever
// @summary For each element in the range [this->field_0x08, this->field_0x0C): calls Unknown::forwardToChildSlot7 on it, then forwards to its +0x22C sub-object via ext_00528BF0 with (0x2000, 1, sub_00594000() + 0x168), and sets its byte at +0x17A to 1.
// @field SeverEventTypes::Sever +0x08 void** field_0x08
// @field SeverEventTypes::Sever +0x0C void** field_0x0C
// @field Unknown +0x17A uint8_t field_0x17A
// @field Unknown +0x22C void* field_0x22C
void __thiscall fn_004C78A0(void* self) {
    (void)&mem_00925134; // bounds-assert IAT slot; not a real access on the success path
    for (void** it = lift_field<void**>(self, 0x08);
         it != lift_field<void**>(self, 0x0C);
         ++it) {
        void* obj = *it;
        ext_005E12F0(obj);

        const uint32_t g = static_cast<uint32_t>(ext_00594000());
        void* sub = lift_field<void*>(obj, 0x22C);
        ext_00528BF0(static_cast<uint8_t*>(sub) + 0x0C, 0x2000u, 1u, g + 0x168u);

        lift_field<uint8_t>(obj, 0x17A) = 1;
    }
}
