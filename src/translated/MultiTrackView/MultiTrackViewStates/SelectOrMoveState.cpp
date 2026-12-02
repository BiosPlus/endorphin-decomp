// Translated C++20 unit: src/translated/MultiTrackView/MultiTrackViewStates/SelectOrMoveState.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MultiTrackView_MultiTrackViewStates_SelectOrMoveState.h"

// [0x004435D0]
namespace lift_004435D0 {
// @name MultiTrackView::MultiTrackViewStates::SelectOrMoveState::vfunc_4
// @class MultiTrackView::MultiTrackViewStates::SelectOrMoveState
// @summary Kills owner timer, updates selection/move state if active, invalidates view, and notifies field_0x04.
// @field MultiTrackView::MultiTrackViewStates::SelectOrMoveState +0x04 void* field_0x04
// @field MultiTrackView::MultiTrackViewStates::SelectOrMoveState +0x08 void* delegate_0x8



using InvalidateRect_t = int(__stdcall*)(void* hWnd, const void* lpRect, int bErase);
extern uintptr_t mem_00925688;

uint8_t fn_004435D0(void* self, uintptr_t arg0, uintptr_t /*arg1*/, uintptr_t /*arg2*/) {
    auto* base = static_cast<uint8_t*>(self);
    void* delegate = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_delegate_0x8);
    ext_0043CD80(delegate);

    delegate = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_delegate_0x8);
    void* objA0 = *reinterpret_cast<void**>(static_cast<uint8_t*>(delegate) + 0xA0);
    if (objA0 != nullptr) {
        if ((arg0 & 0x8) != 0) {
            ext_0043F490(objA0, static_cast<void*>(nullptr));
        } else {
            ext_0043F460(objA0);
        }

        delegate = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_delegate_0x8);
        ext_0043C9B0(delegate, reinterpret_cast<void*>(arg0));

        delegate = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_delegate_0x8);
        void* hwnd = *reinterpret_cast<void**>(static_cast<uint8_t*>(delegate) + 0x20);
        auto invalidateRect = reinterpret_cast<InvalidateRect_t>(mem_00925688);
        invalidateRect(hwnd, nullptr, 1);
    }

    void* field04 = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_field_0x04);
    ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(field04)), static_cast<uint32_t>(0));
    return 1;
}
} // namespace lift_004435D0

// [0x00442BF0]
namespace lift_00442BF0 {

// @name MultiTrackView::MultiTrackViewStates::SelectOrMoveState::vfunc_1
// @class MultiTrackView::MultiTrackViewStates::SelectOrMoveState
// @summary Starts the redraw timer on the delegate window using its timer ID at +0x170.
// @field MultiTrackView::MultiTrackViewStates::SelectOrMoveState +0x08 void* delegate_0x8
void __thiscall fn_00442BF0(void* self) {
    void* delegate = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_delegate_0x8);
    uint32_t timer_id = lift_field<uint32_t>(delegate, 0x170);
    ext_0043CD60(delegate, timer_id);
}
} // namespace lift_00442BF0

// [0x00442C10]
namespace lift_00442C10 {
extern uint32_t mem_00925688;

// @name MultiTrackView::MultiTrackViewStates::SelectOrMoveState::vfunc_20
// @class MultiTrackView::MultiTrackViewStates::SelectOrMoveState
// @summary Transitions state to index 6 if cursor is over delegate_0x8, otherwise to index 0, and returns 1.
// @field MultiTrackView::MultiTrackViewStates::SelectOrMoveState +0x04 void* field_0x04
// @field MultiTrackView::MultiTrackViewStates::SelectOrMoveState +0x08 void* delegate_0x8
uint8_t __thiscall fn_00442C10(void* self, uint32_t /*unused*/) {
    (void)&mem_00925688;
    void* delegate_0x8 = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_delegate_0x8);
    uint8_t is_over = static_cast<uint8_t>(ext_0043CEF0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(delegate_0x8))));
    void* state_mgr = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_SelectOrMoveState_Fields::kOffset_field_0x04);
    ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state_mgr)), is_over != 0 ? 6u : 0u);
    return 1;
}
} // namespace lift_00442C10

// === Linkable C++20 entrypoints (Milestone 2) ===
uint8_t ext_004435D0(void* p0, uintptr_t p1, uintptr_t p2, uintptr_t p3) { return lift_004435D0::fn_004435D0(p0, p1, p2, p3); }
void ext_00442BF0(void* p0) { lift_00442BF0::fn_00442BF0(p0); }
uint8_t ext_00442C10(void* p0, uint32_t p1) { return lift_00442C10::fn_00442C10(p0, p1); }
