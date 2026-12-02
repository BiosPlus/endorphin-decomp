#pragma once

// Recovered class layout header (include/translated/)
// Class: EvolvedIndividual
// RTTI Bases: Individual (+0x0), LoadableFromXMLStrictCompatible (+0x0), ManagedFileDataObject (+0x0), DirtyOrClean<LoadableFromXMLBase> (+0x0), LoadableFromXMLBase (+0x0), PointainerWithUndo<UndoablePointainerVector<Interpreter>>::Owner (+0x8), PropertySource (+0xC), SymbolSource (+0xC)
// RTTI VTable: 0x0094F860 (11 virtual methods)

#include "lift_compat.h"

// Recovered field layout for EvolvedIndividual:
namespace lifted_layout {
struct EvolvedIndividual_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x00477EA0, 0x0067CF70, 0x0067D320)
    static constexpr ptrdiff_t kOffset_rangeBegin = 0x8; // void** (evidence: 0x005173B0, 0x00517D00)
    static constexpr ptrdiff_t kOffset_rangeEnd = 0xC; // void** (evidence: 0x00516E10, 0x00516E60, 0x005173B0, 0x00517D00)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t* (evidence: 0x00516E10, 0x00516E60, 0x005171B0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // double (evidence: 0x00507ED0, 0x00507F10)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x00507ED0)
};
} // namespace lifted_layout
