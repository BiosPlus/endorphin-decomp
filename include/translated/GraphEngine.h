#pragma once

// Recovered class layout header (include/translated/)
// Class: GraphEngine
// RTTI Bases: RangeEventListener (+0x0), GraphViewEventListener (+0x4), RuntimeEngineEventListener (+0x8), StartSimulationEventListener (+0xC), SymbolSource (+0x10)
// RTTI VTable: 0x0093E950 (1 virtual methods)

#include "lift_compat.h"

// Recovered field layout for GraphEngine:
namespace lifted_layout {
struct GraphEngine_Fields {
    static constexpr ptrdiff_t kOffset_arg0 = 0x4; // void* (evidence: 0x004911B0)
    //   alt +0x4: uint32_t begin (evidence: 0x00491B60)
    static constexpr ptrdiff_t kOffset_end = 0x8; // uint32_t (evidence: 0x00491B60)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // uint32_t (evidence: 0x004911B0, 0x00491B60)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x004911B0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x004911B0)
    static constexpr ptrdiff_t kOffset_vec_0x18 = 0x18; // uint8_t[16] (evidence: 0x00492210)
    //   alt +0x18: uint8_t sub_obj_0x18 (evidence: 0x004911B0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // uint32_t (evidence: 0x00492210)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint32_t (evidence: 0x00492210)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint8_t (evidence: 0x00492210)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // double (evidence: 0x00492210)
    static constexpr ptrdiff_t kOffset_subobject = 0x60; // void* field_0x60 (accessed as +0x58 from +0x8 (evidence: 0x00491270, 0x00492210)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // float (evidence: 0x004911B0)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // float (evidence: 0x004911B0)
};
} // namespace lifted_layout
