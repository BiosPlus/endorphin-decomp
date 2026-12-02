// Translated C++20 unit: src/translated/classes/CompoundSensor.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CompoundSensor.h"

// [0x005FF100]
namespace lift_005FF100 {
// @name CompoundSensor::vfunc_24
// @class CompoundSensor
// @summary Queries a virtual double via vtable slot +0x44, then forwards it with two member doubles and constants (-1.0, 1.0) to ext_005FF080, returning the result as float.
// @field CompoundSensor +0x18 double field_0x18
// @field CompoundSensor +0x20 double field_0x20

extern const double mem_00993830; // -1

float __thiscall fn_005FF100(void* self)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    void** vtable = *reinterpret_cast<void***>(base);
    using VFunc = double(__thiscall*)(void*);
    VFunc query = reinterpret_cast<VFunc>(vtable[0x44 / sizeof(void*)]);

    double queried = query(self);
    double f18 = lift_field<double>(base, lifted_layout::CompoundSensor_Fields::kOffset_field_0x18);
    double f20 = lift_field<double>(base, lifted_layout::CompoundSensor_Fields::kOffset_field_0x20);

    float result = ext_005FF080(f18, f20, mem_00993830, 1.0, queried);
    return result;
}
} // namespace lift_005FF100

// [0x005FF150]
namespace lift_005FF150 {
// @name CompoundSensor::vfunc_23
// @class CompoundSensor
// @summary Queries a virtual double via vtable slot +0x40 using a caller-supplied argument, then forwards it with two member doubles and constants (-1.0, 1.0) to ext_005FF080, returning the result as float.
// @field CompoundSensor +0x18 double field_0x18
// @field CompoundSensor +0x20 double field_0x20

extern const double mem_00993830; // -1

float __thiscall fn_005FF150(void* self, uint32_t arg0)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    void** vtable = *reinterpret_cast<void***>(base);
    using VFunc = double(__thiscall*)(void*, uint32_t);
    VFunc query = reinterpret_cast<VFunc>(vtable[0x40 / sizeof(void*)]);

    double queried = query(self, arg0);
    double f18 = lift_field<double>(base, lifted_layout::CompoundSensor_Fields::kOffset_field_0x18);
    double f20 = lift_field<double>(base, lifted_layout::CompoundSensor_Fields::kOffset_field_0x20);

    float result = ext_005FF080(f18, f20, mem_00993830, 1.0, queried);
    return result;
}
} // namespace lift_005FF150

// === Linkable C++20 entrypoints (Milestone 2) ===
float ext_005FF100(void* p0) { return lift_005FF100::fn_005FF100(p0); }
float ext_005FF150(void* p0, uint32_t p1) { return lift_005FF150::fn_005FF150(p0, p1); }
