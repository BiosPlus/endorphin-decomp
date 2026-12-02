#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::TopLevelState
// RTTI Bases: NMData::State (+0x0), LoadableFromXMLStrict (+0x0), ManagedFileDataObject (+0x0), DirtyOrClean<LoadableFromXMLBase> (+0x0), LoadableFromXMLBase (+0x0), GuiBaseElement (+0x8), PropertySource (+0x10), SymbolSource (+0x10), HasBufferedBool (+0x14), PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>::Owner (+0x18)
// RTTI VTable: 0x0094B9A0 (11 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::TopLevelState:
namespace lifted_layout {
struct NMData_TopLevelState_Fields {
    static constexpr ptrdiff_t kOffset_vftable = 0x0; // DWORD (evidence: 0x006828F0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // DWORD (evidence: 0x006828F0)
    static constexpr ptrdiff_t kOffset_treeHead = 0x8; // void* (evidence: 0x006828F0)
    static constexpr ptrdiff_t kOffset_treeSize = 0xC; // DWORD (evidence: 0x006828F0)
    static constexpr ptrdiff_t kOffset_stringVector = 0x10; // void* (evidence: 0x006828F0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x006826D0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint32_t (evidence: 0x006826D0)
    static constexpr ptrdiff_t kOffset_here = 0x14C; // uint8_t field_0x14C (address only, not read or written (evidence: 0x004EBD50, 0x004EBE10)
};
} // namespace lifted_layout
