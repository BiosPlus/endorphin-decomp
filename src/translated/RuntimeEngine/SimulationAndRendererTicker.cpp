// Translated C++20 unit: src/translated/RuntimeEngine/SimulationAndRendererTicker.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RuntimeEngine_SimulationAndRendererTicker.h"


// [0x00473C40] RuntimeEngine::SimulationAndRendererTicker::vfunc_0 (11 bytes)
// @name RuntimeEngine::SimulationAndRendererTicker::vfunc_0
// @class RuntimeEngine::SimulationAndRendererTicker
// @summary Forwards the ticker's +0x04 sub-object to RuntimeEngine tick helper ext_00472C90 and returns true.
// @field RuntimeEngine::SimulationAndRendererTicker +0x04 void* field_0x04
bool __thiscall fn_00473C40(void* self) {
    void* target = lift_field<void*>(self, lifted_layout::RuntimeEngine_SimulationAndRendererTicker_Fields::kOffset_field_0x04);
    ext_00472C90(target);
    return true;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
bool ext_00473C40(void* p0) { return ::fn_00473C40(p0); }
