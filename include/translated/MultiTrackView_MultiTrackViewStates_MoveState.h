#pragma once

// Recovered class layout header (include/translated/)
// Class: MultiTrackView::MultiTrackViewStates::MoveState
// RTTI Bases: MultiTrackView::MultiTrackViewStates::MultiTrackViewState (+0x0), GuiState (+0x0)
// RTTI VTable: 0x009327F4 (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for MultiTrackView::MultiTrackViewStates::MoveState:
namespace lifted_layout {
struct MultiTrackView_MultiTrackViewStates_MoveState_Fields {
    static constexpr ptrdiff_t kOffset_stateManager = 0x4; // void* (evidence: 0x00442C90, 0x00443AE0, 0x00443C30)
    static constexpr ptrdiff_t kOffset_view = 0x8; // void* (evidence: 0x00442C70, 0x00442C90, 0x00443AE0, 0x00443C30, 0x00443EE0)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // uint8_t (evidence: 0x00442C90, 0x00443EE0)
    static constexpr ptrdiff_t kOffset_selectionBegin = 0x10; // void** (evidence: 0x00443960, 0x00443AE0, 0x00443C30, 0x00443EE0)
    static constexpr ptrdiff_t kOffset_selectionEnd = 0x14; // void** (evidence: 0x00443960, 0x00443AE0, 0x00443C30, 0x00443EE0)
    static constexpr ptrdiff_t kOffset_begin = 0x18; // uint32_t (evidence: 0x0043BCA0, 0x00443960)
    static constexpr ptrdiff_t kOffset_end = 0x1C; // uint32_t (evidence: 0x0043BCA0, 0x00443650)
    //   alt +0x1C: POINT field_0x1c (evidence: 0x00443EE0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // double (evidence: 0x00443EE0)
    static constexpr ptrdiff_t kOffset_cancelFlag = 0x30; // uint8_t (evidence: 0x00442C70, 0x00443960, 0x00443C30, 0x00443EE0)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // double (evidence: 0x00441060)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // double (evidence: 0x00441090)
};
} // namespace lifted_layout
