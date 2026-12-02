// Translated C++20 unit: src/translated/Sensors/auto_tiny.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"


// @name Sensors::AxisSensor::vfunc_16
// @class Sensors::AxisSensor
// @summary Returns the float at element `index` of the indexed float array at this+0x30 (thiscall, one stack arg, ret 4).
// @field Sensors::AxisSensor +0x30 float field_0x30
float fn_0062B6E0(void* self, int32_t index) {
    // mov eax, [esp+4] ; fld dword ptr [ecx + 4*eax + 0x30] ; ret 4
    return lift_field<float>(self, 0x30 + static_cast<ptrdiff_t>(index) * 4);
}

// [0x0062B230] Sensors::SensorIntegral::vfunc_0 (30 bytes)
// @name Sensors::SensorIntegral::vfunc_0
// @class Sensors::SensorIntegral
// @summary MSVC scalar deleting destructor: calls sub_0062B1F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0062B230(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0062B1F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0062C5E0] Sensors::AxisSensor::vfunc_0 (30 bytes)
// @name Sensors::AxisSensor::vfunc_0
// @class Sensors::AxisSensor
// @summary MSVC scalar deleting destructor: calls sub_0062C450 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0062C5E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0062C450(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0062B6D0]
// @name Sensors::AxisSensor::vfunc_14
// @class Sensors::AxisSensor
// @summary Calls virtual slot 27 on this, then returns a pointer to the float at +0x30.
// @field Sensors::AxisSensor +0x30 float field_0x30
float* fn_0062B6D0(void* self) {
    using VirtualVoid = void (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    // Slot 27 == byte offset 0x6C in the 32-bit vtable (4-byte entries).
    reinterpret_cast<VirtualVoid>(vtable[27])(self);
    return &lift_field<float>(self, 0x30);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
float ext_0062B6E0(void* p0, int32_t p1) { return ::fn_0062B6E0(p0, p1); }
void* ext_0062B230(void* p0, int p1, unsigned int p2) { return ::fn_0062B230(p0, p1, p2); }
void* ext_0062C5E0(void* p0, int p1, unsigned int p2) { return ::fn_0062C5E0(p0, p1, p2); }
float* ext_0062B6D0(void* p0) { return ::fn_0062B6D0(p0); }
