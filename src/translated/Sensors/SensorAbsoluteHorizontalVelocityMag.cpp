// Translated C++20 unit: src/translated/Sensors/SensorAbsoluteHorizontalVelocityMag.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Sensors_SensorAbsoluteHorizontalVelocityMag.h"
#include <cmath>

// [0x00627300] Sensors::SensorAbsoluteHorizontalVelocityMag::vfunc_17 (68 bytes)
namespace lift_00627300 {

// @name Sensors::SensorAbsoluteHorizontalVelocityMag::vfunc_17
// @class Sensors::SensorAbsoluteHorizontalVelocityMag
// @summary Returns the magnitude sqrt(f30^2 + f38^2) of the two horizontal velocity floats, sign-normalized to non-negative.
// @field Sensors::SensorAbsoluteHorizontalVelocityMag +0x30 float field_0x30
// @field Sensors::SensorAbsoluteHorizontalVelocityMag +0x38 float field_0x38
float fn_00627300(void* self) {
    ext_00627280(self);

    const float a = lift_field<float>(self, lifted_layout::Sensors_SensorAbsoluteHorizontalVelocityMag_Fields::kOffset_field_0x30);
    const float b = lift_field<float>(self, lifted_layout::Sensors_SensorAbsoluteHorizontalVelocityMag_Fields::kOffset_field_0x38);
    float r = std::sqrt(a * a + b * b);
    if (r < 0.0f) {
        r = -r;
    }
    return r;
}
} // namespace lift_00627300

// === Linkable C++20 entrypoints (Milestone 2) ===
float ext_00627300(void* p0) { return lift_00627300::fn_00627300(p0); }
