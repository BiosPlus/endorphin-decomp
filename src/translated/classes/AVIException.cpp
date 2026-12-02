// Translated C++20 unit: src/translated/classes/AVIException.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "AVIException.h"
#include <cstdint>

// [0x00401DB0] AVIException::vfunc_0 (36 bytes)
namespace lift_00401DB0 {
extern char mem_00928F28[];

// @name AVIException::vfunc_0
// @class AVIException
// @summary Auto-lifted identical-shape clone of 0x006204A0 (Sensors::SensorAbsoluteTime::vfunc_0).
// @field AVIException +0x0 void* field_0x00 (vtable pointer)
void* __thiscall fn_00401DB0(void* self, uint8_t flags) {
    auto* s = reinterpret_cast<char*>(self);

    // Install the vtable for this stage of the destruction chain.
    *reinterpret_cast<void**>(s) = reinterpret_cast<void*>(mem_00928F28);

    ext_00401BB0(self);

    if (flags & 0x1) {
        ext_006A5C5C(self);
    }

    return self;
}
} // namespace lift_00401DB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00401DB0(void* p0, uint8_t p1) { return lift_00401DB0::fn_00401DB0(p0, p1); }
