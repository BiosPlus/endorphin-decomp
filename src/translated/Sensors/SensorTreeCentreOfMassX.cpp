// Translated C++20 unit: src/translated/Sensors/SensorTreeCentreOfMassX.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Sensors_SensorTreeCentreOfMassX.h"


// [0x00629A70]
// @name Sensors::SensorTreeCentreOfMassX::vfunc_17
// @class Sensors::SensorTreeCentreOfMassX
// @summary Calls the base-class update routine (ext_006298B0) on self, then returns the float at +0x64.
// @field Sensors::SensorTreeCentreOfMassX +0x64 float field_0x64
float fn_00629A70(void* self) {
    ext_006298B0(self);
    return lift_field<float>(self, lifted_layout::Sensors_SensorTreeCentreOfMassX_Fields::kOffset_field_0x64);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
float ext_00629A70(void* p0) { return ::fn_00629A70(p0); }
