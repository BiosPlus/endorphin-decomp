#pragma once

// Recovered class layout header (include/translated/)
// Class: PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>::RemoveElementCommand
// RTTI Bases: Command (+0x0)
// RTTI VTable: 0x00943298 (5 virtual methods)

#include "lift_compat.h"

// Recovered field layout for PointainerWithUndo<UndoablePointainerVector<NMData::GraphEntryData>>::RemoveElementCommand:
namespace lifted_layout {
struct PointainerWithUndo_UndoablePointainerVector_NMData_GraphEntryData___RemoveElementCommand_Fields {
    static constexpr ptrdiff_t kOffset_owner = 0x10; // uint32_t (evidence: 0x004B55B0)
    static constexpr ptrdiff_t kOffset_listener = 0x14; // uint32_t (evidence: 0x004B55B0)
    static constexpr ptrdiff_t kOffset_saved_value = 0x18; // uint32_t (evidence: 0x004B55B0)
    static constexpr ptrdiff_t kOffset_target_value = 0x1C; // uint32_t (evidence: 0x004B55B0)
    static constexpr ptrdiff_t kOffset_removed_index = 0x20; // int32_t (evidence: 0x004B55B0)
    static constexpr ptrdiff_t kOffset_notifier = 0x24; // uint32_t (evidence: 0x004B55B0)
};
} // namespace lifted_layout
