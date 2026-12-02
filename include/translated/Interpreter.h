#pragma once

// Recovered class layout header (include/translated/)
// Class: Interpreter
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x0094F564 (29 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Interpreter:
namespace lifted_layout {
struct Interpreter_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00503BC0, 0x00506030, 0x00506090, 0x0067EC70)
    //   alt +0x0: double field_0x00 (evidence: 0x0067EE10)
    static constexpr ptrdiff_t kOffset_field_0x4 = 0x4; // std::string field_0x04 (MSVC layout: inline buffer or pointer at +0, size +0x10, capacity (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (19 total))
    //   alt +0x4: void* field_0x04 (begin pointer of the double range) (evidence: 0x00695D40)
    //   alt +0x4: void* field_0x04 (array begin pointer; element stride 0x68) (evidence: 0x00505D00)
    static constexpr ptrdiff_t kOffset_pointer = 0x8; // void* field_0x08 (array end (evidence: 0x00505420, 0x00505D00)
    //   alt +0x8: void* field_0x08 (end pointer of the double range) (evidence: 0x00695D40)
    static constexpr ptrdiff_t kOffset_zeroed = 0xC; // DWORD field_0x0C (capacity pointer, (evidence: 0x00505D00)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x005114D0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // UnknownContainer (evidence: 0x00505900, 0x00506090, 0x00507D10)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x00503BC0, 0x00504B00, 0x00506030)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x00503BC0, 0x00504B00, 0x00506030)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint32_t (evidence: 0x00503BC0, 0x00506030)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint32_t (evidence: 0x00503BC0, 0x00506030)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint32_t (evidence: 0x00503BC0, 0x00506030)
};
} // namespace lifted_layout
