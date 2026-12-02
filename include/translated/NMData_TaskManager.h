#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::TaskManager
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0), LoadableFromXML (+0x4), LoadableFromXMLBase (+0x4), PointainerWithUndo<UndoablePointainerVector<NMData::Task>>::Owner (+0x8)
// RTTI VTable: 0x009503FC (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::TaskManager:
namespace lifted_layout {
struct NMData_TaskManager_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00508A50, 0x0050D4B0)
    static constexpr ptrdiff_t kOffset_entriesBegin = 0x4; // uint8_t* (evidence: 0x004BEB50, 0x00508950, 0x00508A50, 0x0050C520, 0x0050C7D0, 0x0050D4B0)
    //   alt +0x4: Vec36 entries (evidence: 0x0050D5A0)
    //   alt +0x4: uint8_t* begin (evidence: 0x00509DE0)
    static constexpr ptrdiff_t kOffset_entriesEnd = 0x8; // uint8_t* (evidence: 0x0050B710, 0x0050C520, 0x0050C7D0, 0x0050D4B0)
    //   alt +0x8: uint8_t* end (evidence: 0x00509DE0)
    static constexpr ptrdiff_t kOffset_entriesCap = 0xC; // uint8_t* (evidence: 0x00508800, 0x0050B710, 0x0050C520, 0x0050C7D0, 0x0050D4B0, 0x0050DAC0)
    //   alt +0xC: uint8_t* limit (evidence: 0x00509DE0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // unknown (evidence: 0x004BEB50, 0x0050AC30, 0x0050D4B0, 0x0050D7C0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // OwnedPointerRange (evidence: 0x004BEB50, 0x0050D4B0, 0x0050D5A0, 0x0050D820)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x00508950, 0x00508A50, 0x0050B710, 0x0050DAC0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x004BEB50, 0x00508950, 0x00508A50, 0x0050AC30)
    static constexpr ptrdiff_t kOffset_vec_begin = 0x28; // void** (evidence: 0x0050D7C0)
    static constexpr ptrdiff_t kOffset_vec_end = 0x2C; // void** (evidence: 0x0050D7C0)
};
} // namespace lifted_layout
