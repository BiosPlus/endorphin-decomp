#pragma once

// Recovered class layout header (include/translated/)
// Class: PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RemoveElementCommand
// RTTI Bases: Command (+0x0)
// RTTI VTable: 0x00943660 (5 virtual methods)

#include "lift_compat.h"

// Recovered field layout for PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RemoveElementCommand:
namespace lifted_layout {
struct PointainerWithUndo_PointainerSet_NMData_MaterialPair___RemoveElementCommand_Fields {
    static constexpr ptrdiff_t kOffset_container = 0x10; // void* (evidence: 0x00501620)
    static constexpr ptrdiff_t kOffset_handler = 0x14; // void* (evidence: 0x00501620)
    static constexpr ptrdiff_t kOffset_prev_element = 0x18; // void* (evidence: 0x00501620)
    static constexpr ptrdiff_t kOffset_element = 0x1C; // void* (evidence: 0x00501620)
    static constexpr ptrdiff_t kOffset_removed_index = 0x20; // int32_t (evidence: 0x00501620)
    static constexpr ptrdiff_t kOffset_listener = 0x24; // void* (evidence: 0x00501620)
};
} // namespace lifted_layout
