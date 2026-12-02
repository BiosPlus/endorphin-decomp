#pragma once

// Recovered class layout header (include/translated/)
// Class: EngineData
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009441E4 (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for EngineData:
namespace lifted_layout {
struct EngineData_Fields {
    static constexpr ptrdiff_t kOffset_vtable_ptr = 0x0; // uint32_t (evidence: 0x004BC430)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (11 total))
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // std::vector<std::string> (evidence: 0x004BC430)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // StringPtrVector (evidence: 0x004BC430)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // OwnedPointerRange (evidence: 0x004BC430)
};
} // namespace lifted_layout
