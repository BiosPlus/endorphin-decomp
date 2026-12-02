// Translated C++20 unit: src/translated/MultiTrackView/MultiTrackViewStates/ResizeLeftState.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MultiTrackView_MultiTrackViewStates_ResizeLeftState.h"

// Known callee 0x0043C900: sub_0043C900 (21B). Takes owner in ECX plus one stack argument.
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372).
// IAT slots: USER32!GetCursorPos, USER32!SetCapture.
extern "C" int mem_00925718;
extern "C" int mem_009256D8;

// [0x004436D0] MultiTrackView::MultiTrackViewStates::ResizeLeftState::vfunc_1 (44 bytes)
// @name MultiTrackView::MultiTrackViewStates::ResizeLeftState::vfunc_1
// @class MultiTrackView::MultiTrackViewStates::ResizeLeftState
// @summary Records the current cursor position into the state, starts the owner's capture-based resize.
// @field MultiTrackView::MultiTrackViewStates::ResizeLeftState +0x08 void* owner
// @field MultiTrackView::MultiTrackViewStates::ResizeLeftState +0x0C int32_t cursorX
// @field MultiTrackView::MultiTrackViewStates::ResizeLeftState +0x10 int32_t cursorY
void fn_004436D0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // GetCursorPos(&this->cursor) -- writes POINT at +0x0C/+0x10.
    // (IAT slot call; the Win32 API is resolved at link time.)
    auto get_cursor_pos = reinterpret_cast<int (*)(void*)>(
        static_cast<uintptr_t>(mem_00925718));
    get_cursor_pos(base + 0x0C);

    void* owner = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_ResizeLeftState_Fields::kOffset_owner);
    ext_0043C900(owner, static_cast<uint32_t>(3));

    // Owner is the window handle holder: SetCapture(owner->hwnd at +0x20).
    auto* owner_bytes = static_cast<uint8_t*>(lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_ResizeLeftState_Fields::kOffset_owner));
    void* hwnd = *reinterpret_cast<void**>(owner_bytes + 0x20);
    auto set_capture = reinterpret_cast<void* (*)(void*)>(
        static_cast<uintptr_t>(mem_009256D8));
    void* prev = set_capture(hwnd);

    ext_006A5E00(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<int>(reinterpret_cast<uintptr_t>(prev)))));
}

// [0x00444090] MultiTrackView::MultiTrackViewStates::ResizeLeftState::vfunc_4 (134 bytes)
namespace lift_00444090 {
// Callee 0x0041A920: sub_0041A920 (106B). thiscall: ecx = object scratch, one stack argument.
// Known callee 0x0041C880: StateManager::setStateByIndex (Switches the active object at +0x8 to the element at index in the vector at +0x4, calling vtable+0x8 on the old and vtable+0x4 on the new.)
// Callee 0x0043F520: sub_0043F520 (643B). thiscall on owner with (scratch pointer, 0).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)

// @name MultiTrackView::MultiTrackViewStates::ResizeLeftState::vfunc_4
// @class MultiTrackView::MultiTrackViewStates::ResizeLeftState
// @summary Resize-left state step: passes owner+0xA0 through two owner helpers, switches the state manager to index 0, forwards a nonzero scratch result to MFC80, returns true.
// @field MultiTrackView::MultiTrackViewStates::ResizeLeftState +0x04 void* field_0x04
// @field MultiTrackView::MultiTrackViewStates::ResizeLeftState +0x08 void* owner
bool fn_00444090(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    (void)arg0;
    (void)arg1;
    (void)arg2;

    auto* base = static_cast<uint8_t*>(self);

    // Local scratch frame (was the callee-visible stack slots in the original):
    //   +0x08: value copied from owner+0xA0, passed by pointer to ext_0041A920
    //   +0x0C: object/out-slot passed as ECX / pointer to ext_0043F520
    //   +0x10: result slot read after the calls (zero-initialised)
    uint8_t frame[0x20] = {};

    void* owner = lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_ResizeLeftState_Fields::kOffset_owner);
    lift_field<uint32_t>(frame, 0x08) = lift_field<uint32_t>(owner, 0xA0);

    ext_0041A920(frame + 0x0C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(frame + 0x08)));
    ext_0043F520(lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_ResizeLeftState_Fields::kOffset_owner), frame + 0x0C, 0);
    ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(base, lifted_layout::MultiTrackView_MultiTrackViewStates_ResizeLeftState_Fields::kOffset_field_0x04))), 0);

    uint32_t result = lift_field<uint32_t>(frame, 0x10);
    if (result != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(result)));
    }

    return true;
}
} // namespace lift_00444090

// [0x00444120] MultiTrackView::MultiTrackViewStates::ResizeLeftState::vfunc_12 (190 bytes)
namespace lift_00444120 {
// Known callee 0x0043CDD0: pixelToTime. __thiscall(this=owner, int32 x) -> double.
// Caller pushes one stack argument; callee pops it.
// Known callee 0x00440870: sub_00440870. __thiscall(this=view, double t). Callee pops 8 bytes.
// Known callee 0x00441020: GetStringLiteral_00440680 (returns the address of the read-only string "$aj").
// __thiscall(this=view) -> const char*.
// Known callee 0x0041A920: sub_0041A920. __thiscall(this=local object, const void* src). Callee pops 4 bytes.
// Known callee 0x0043F520: sub_0043F520. __thiscall(this=owner, void* obj, int32_t flag). Callee pops 8 bytes.
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764). cdecl, one arg.
// IAT slot for USER32!InvalidateRect.
extern int mem_00925688;

// @name MultiTrackView::MultiTrackViewStates::ResizeLeftState::vfunc_12
// @class MultiTrackView::MultiTrackViewStates::ResizeLeftState
// @summary Maps a client x to time via owner, and if the view's cached value changed, invalidates the owner window and notifies the view.
// @field MultiTrackView::MultiTrackViewStates::ResizeLeftState +0x08 void* owner
// @field owner +0x20 void* hwnd
// @field owner +0xA0 void* view
BOOL fn_00444120(void* self, int32_t arg0, int32_t x, int32_t arg2) {
    (void)arg0;
    (void)arg2;

    void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_ResizeLeftState_Fields::kOffset_owner);
    void* view = lift_field<void*>(owner, 0xA0);

    const char* old_value = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00441020(view)));

    double t = ext_0043CDD0(owner, x);
    ext_00440870(view, t);

    if (reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00441020(view))) == old_value) {
        return 1;
    }

    // Local object (6 dwords) and a stack slot holding the view pointer,
    // both passed by address to the callees below.
    uint32_t obj[8] = {};
    void* view_slot = view;

    ext_0041A920(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&view_slot)));
    ext_0043F520(owner, obj, static_cast<uint32_t>(1));

    void* hwnd = lift_field<void*>(owner, 0x20);
    using InvalidateRectFn = int32_t(__stdcall*)(void*, const void*, int32_t);
    reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688))(hwnd, nullptr, 1);

    uint32_t tag = obj[1];
    if (tag != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uintptr_t>(tag))));
    }

    return 1;
}
} // namespace lift_00444120

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004436D0(void* p0) { ::fn_004436D0(p0); }
bool ext_00444090(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_00444090::fn_00444090(p0, p1, p2, p3); }
BOOL ext_00444120(void* p0, int32_t p1, int32_t p2, int32_t p3) { return lift_00444120::fn_00444120(p0, p1, p2, p3); }
