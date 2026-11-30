// Lifted C++ translation unit: lifted/classes/PhysicalEvaluator.cpp
#include "lift_compat.h"

// [0x00517DF0] PhysicalEvaluator::vfunc_1 (26 bytes)
namespace lift_00517DF0 {
// Known callee 0x0046F7F0: sub_0046F7F0 (Returns global int32 value from mem_00AD89B8.)
extern int32_t ext_0046F7F0(void);
// Known callee 0x00472350: Object::ReleaseAndStopTimer (thiscall on self)
extern void __thiscall ext_00472350(void* self);

// @name PhysicalEvaluator::vfunc_1
// @class PhysicalEvaluator
// @summary Stores a float argument as a double at +0x28, sets the flag byte at +0x20 to 1, then calls ext_0046F7F0 and passes its int32 result as the pointer argument to ReleaseAndStopTimer.
// @field PhysicalEvaluator +0x20 uint8_t field_0x20
// @field PhysicalEvaluator +0x28 double field_0x28
void fn_00517DF0(void* self, float value) {
    lift_field<double>(self, 0x28) = static_cast<double>(value);
    lift_field<uint8_t>(self, 0x20) = 1;
    const int32_t handle = ext_0046F7F0();
    ext_00472350(reinterpret_cast<void*>(static_cast<intptr_t>(handle)));
}
} // namespace lift_00517DF0
