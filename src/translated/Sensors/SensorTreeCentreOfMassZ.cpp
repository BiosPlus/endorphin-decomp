// Translated C++20 unit: src/translated/Sensors/SensorTreeCentreOfMassZ.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Sensors_SensorTreeCentreOfMassZ.h"


// [0x00629A90] Sensors::SensorTreeCentreOfMassZ::vfunc_17 (13 bytes)
// @name Sensors::SensorTreeCentreOfMassZ::vfunc_17
// @class Sensors::SensorTreeCentreOfMassZ
// @summary Calls the base-class update routine on this, then returns the float at +0x6C.
// @field Sensors::SensorTreeCentreOfMassZ +0x6C float field_0x6C
float fn_00629A90(void* self) {
    ext_006298B0(self);
    return lift_field<float>(self, lifted_layout::Sensors_SensorTreeCentreOfMassZ_Fields::kOffset_field_0x6C);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
float ext_00629A90(void* p0) { return ::fn_00629A90(p0); }
