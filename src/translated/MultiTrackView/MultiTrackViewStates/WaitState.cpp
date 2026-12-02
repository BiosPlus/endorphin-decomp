// Translated C++20 unit: src/translated/MultiTrackView/MultiTrackViewStates/WaitState.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MultiTrackView_MultiTrackViewStates_WaitState.h"

// [0x00442DC0] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_20 (167 bytes)
namespace lift_00442DC0 {
// USER32 import slots the original asm calls indirectly (call dword ptr [mem_X]).
extern void* mem_00925718; // USER32!GetCursorPos
extern void* mem_0092570C; // USER32!ScreenToClient
extern void* mem_009256E4; // USER32!GetAsyncKeyState

    // sub_0043CDA0 (35B), thiscall: ecx=owner, one stack arg.
    // Known callee 0x0043CD80: KillOwnerTimer (Kills the timer whose ID is stored at self+0x138, owned by the window handle at self+0x20.)
    // Known callee 0x0043CD60: Window::StartRedrawTimer (Calls USER32!SetTimer(this->hwnd(+0x20), nIDEvent, 1, NULL) and stores the returned timer id at +0x138.)
    // sub_0043D620 (225B), thiscall: ecx=owner, one stack arg (&pt); returns a pointer in eax.

// @name MultiTrackView::MultiTrackViewStates::WaitState::vfunc_20
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Toggles the owner's redraw timer based on the armed byte at +0x0D, then, if the left button is held and the cursor is left of owner+0xfc, marks the hit item at +0x38 when its id matches +0x10.
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x08 void* field_0x08
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x0D uint8_t field_0x0d
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x10 uint32_t field_0x10
uint8_t fn_00442DC0(void* self, int32_t /* stack arg, popped by callee (ret 4); unused */)
{
    if (lift_field<uint8_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x0d) != 0) {
        ext_0043CDA0(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 0);
        ext_0043CD80(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner));
        lift_field<uint8_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x0d) = 0;
    } else {
        ext_0043CD80(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner));
        void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
        uint32_t timer_arg = lift_field<uint32_t>(owner, 0x16C);
        ext_0043CD60(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), timer_arg);
        ext_0043CDA0(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 1);
        lift_field<uint8_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x0d) = 1;
    }

    POINT pt{};
    reinterpret_cast<BOOL(__stdcall*)(POINT*)>(mem_00925718)(&pt);

    void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
    HWND hwnd = lift_field<HWND>(owner, 0x20);
    reinterpret_cast<BOOL(__stdcall*)(HWND, POINT*)>(mem_0092570C)(hwnd, &pt);

    int16_t key_state = reinterpret_cast<SHORT(__stdcall*)(int)>(mem_009256E4)(1);
    bool left_down = key_state < 0;

    owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
    bool left_of_limit = pt.x < lift_field<int32_t>(owner, 0xFC);

    if (left_of_limit && left_down) {
        void* hit = ext_0043D620(owner, reinterpret_cast<int32_t*>(&pt));
        if (hit != nullptr && lift_field<uint32_t>(hit, 0x14) == lift_field<uint32_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x10)) {
            lift_field<uint8_t>(hit, 0x38) = 1;
        }
    }

    return 1;
}
} // namespace lift_00442DC0

// [0x00442B20]
namespace lift_00442B20 {

// @name MultiTrackView::MultiTrackViewStates::WaitState::vfunc_18
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Converts cursor x-coordinate to time and updates the multi-track view if active
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x04 void* field_0x04
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x08 void* field_0x08
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x0c uint8_t field_0x0c
uint8_t __thiscall fn_00442B20(void* self, uint32_t arg1) {
    if (lift_field<uint8_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x0c) != 0) {
        void* stateData = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04);
        void* view = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
        int32_t x = lift_field<int32_t>(stateData, 0x14);
        double time = ext_0043CDD0(view, x);
        ext_0043E140(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), arg1, time);
    }
    return 0;
}
} // namespace lift_00442B20

// [0x00443200] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_12 (153 bytes)
namespace lift_00443200 {
// Known callee 0x004429C0: resetOwnerTimer (Calls helper on owner, clears byte flag at +0x0D, kills owner timer, then restarts it with owner's +0x168 interval.)
// Known callee 0x0043CA00: CWindow::trackMouseLeave (Registers the window to receive a WM_MOUSELEAVE notification via TrackMouseEvent.)
// Unlifted callee 0x0043D900: thiscall(owner, int* out) -> object pointer
// Known callee 0x0043C900: SetCursorFromTable (Loads a cursor handle from the object's table at +0x128 (indexed by arg) and tail-calls SetCursor through the IAT slot at 0x925704.)
// Unlifted callee 0x0043D620: stdcall(int* in) -> object pointer
// IAT slot for USER32!InvalidateRect (holds the resolved function pointer at runtime)
extern int mem_00925688;

using InvalidateRectFn = int(__stdcall*)(HWND, const void*, int);

// @name MultiTrackView::MultiTrackViewStates::WaitState::vfunc_12
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Re-arms the wait state when the owner is enabled: resets the owner timer, invalidates the owner window, updates the cursor from a hit-test table, and flags a matching item.
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x08 void* field_0x08
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x0C uint8_t field_0x0c
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x10 uint32_t field_0x10
uint8_t fn_00443200(void* self, int32_t a, int32_t b, int32_t c) {
    (void)c;
    void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
    if (lift_field<uint8_t>(owner, 0x190) != 0) {
        ext_004429C0(self);
        lift_field<uint8_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x0c) = 1;

        uint32_t hwnd = lift_field<uint32_t>(owner, 0x20);
        (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(
            reinterpret_cast<HWND>(static_cast<uintptr_t>(hwnd)), nullptr, 1);

        ext_0043CA00(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner)));

        uint32_t index = 0;
        void* obj = ext_0043D900(owner, reinterpret_cast<const POINT*>(&b));
        if (obj != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(obj);
            using VFnThis = uint32_t(__thiscall*)(void*, int32_t*);
            index = reinterpret_cast<VFnThis>(vtbl[3])(obj, &b);
        }

        ext_0043C900(owner, index);

        if (b < lift_field<int32_t>(owner, 0xFC) && (a & 1) != 0) {
            void* item = ext_0043D620(&b, static_cast<int32_t*>(nullptr));
            if (item != nullptr &&
                lift_field<int32_t>(item, 0x14) == lift_field<int32_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x10)) {
                lift_field<uint8_t>(item, 0x38) = 1;
            }
        }
    }
    return 1;
}
} // namespace lift_00443200

// [0x004430A0] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_7 (221 bytes)
namespace lift_004430A0 {
// Known callee 0x0043C9B0: Unknown::forwardVirtual150WithSubobject80 (Forwards its argument to virtual slot 0x150 on self, passing self+0x80 as the second argument, and returns the result.)
// Known callee 0x0043CEB0: lerpByClientWidthRounded (Evaluates lerpByClientWidth for arg, adds the constant at mem_0092BD70, and rounds the result to the nearest int32 (FPU default rounding).)
// Known callee 0x0043D620 (225B): thiscall, out-param pointer, returns object pointer.
// Known callee 0x0043F460 (45B): thiscall, one object argument, no return value used.
// Known callee 0x004407B0: GetPointerChainDword10 (Returns the DWORD at +0x10 of the pointer stored at self+0x44, or 0 if that pointer is null.)
// Known callee 0x004429C0: resetOwnerTimer (Calls helper on owner, clears byte flag at +0x0D, kills owner timer, then restarts it with owner's +0x168 interval.)
// Known callee 0x0043D900 (173B): thiscall, out-param pointer, returns object pointer.
// IAT slot: USER32!InvalidateRect (stdcall).
extern uintptr_t mem_00925688;
// IAT slot: USER32!UpdateWindow (stdcall).
extern uintptr_t mem_0092568C;

// Vtable dispatch helper: calls slot `Slot` of `obj`, passing obj as this.
template <typename R, std::size_t Slot, typename... A>
inline R lift_vcall(void* obj, A... args) {
    void** vt = lift_field<void**>(obj, 0);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Slot])(obj, args...);
}

// @name MultiTrackView::MultiTrackViewStates::WaitState::vfunc_7
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Refreshes the owner's timer and window, resolves a target object, and dispatches vtable slot 6 or 7 on it; always returns true.
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x08 void* owner
BOOLEAN fn_004430A0(void* self, int32_t arg1, int32_t arg2, int32_t arg3) {
    using InvalidateRectFn = int32_t(__stdcall*)(void*, const void*, int32_t);
    using UpdateWindowFn = int32_t(__stdcall*)(void*);

    ext_004429C0(self);
    void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
    void* target = ext_0043D900(owner, reinterpret_cast<const POINT*>(&arg2));

    if (target != nullptr && (arg1 & 0x8) == 0) {
        // owner->+0xA0 = target
        lift_field<void*>(owner, 0xA0) = target;
        if (lift_field<uint8_t>(target, 0x88) == 0 && lift_field<uint8_t>(target, 0x8E) != 0) {
            (static_cast<void>(target), ext_0043F460(owner));
        }
        (void)ext_0043C9B0(owner, nullptr);

        // InvalidateRect(owner->+0x20, NULL, TRUE); UpdateWindow(owner->+0x20);
        void* hwnd = lift_field<void*>(owner, 0x20);
        reinterpret_cast<InvalidateRectFn>(mem_00925688)(hwnd, nullptr, 1);
        hwnd = lift_field<void*>(owner, 0x20);
        reinterpret_cast<UpdateWindowFn>(mem_0092568C)(hwnd);

        const DWORD d = ext_004407B0(target);
        if (d != 0) {
            void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(d));
            lift_004430A0::lift_vcall<void, 6>(obj, target, arg2, arg3);
        }
    } else {
        void* b = ext_0043D620(owner, &arg2);
        if (b != nullptr) {
            const int32_t r = static_cast<int32_t>((static_cast<void>(arg1), ext_0043CEB0(static_cast<int>(reinterpret_cast<uintptr_t>(owner)))));
            lift_004430A0::lift_vcall<void, 7>(b, arg2, arg3, r);
        }
    }
    return 1;
}
} // namespace lift_004430A0

// [0x00442A40]
namespace lift_00442A40 {
extern void (__thiscall *ext_004429C0)(void* self);
extern uint32_t (__thiscall *ext_0043D620)(void* self, int32_t* pt);
extern uint8_t (__thiscall *ext_0041C880)(void* self, uint32_t index);
extern void (__thiscall *ext_0043C950)(void* self, uint32_t hit, uint32_t flags, int32_t x, int32_t y);
extern void* ext_00412F50;
extern void* ext_004132D0;
extern void* ext_0043C920;
extern void* ext_0043C9B0;
extern void* ext_0043DA60;
extern void* ext_0043DC90;
extern uint32_t mem_009256E4;
extern uint32_t mem_0092568C;

// @name MultiTrackView::MultiTrackViewStates::WaitState::vfunc_6
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Handles mouse/input event in WaitState, dispatching to owner or switching state on Alt+click
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x04 void* field_0x04
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x08 void* owner
uint8_t __thiscall fn_00442A40(void* self, uint32_t flags, int32_t x, int32_t y) {
    int32_t pt[2] = {x, y};
    ext_004429C0(self);

    void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
    if (pt[0] <= lift_field<int32_t>(owner, 0xfc)) {
        ext_0043D620(owner, pt);
        owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
        void** vtable = lift_field<void**>(owner, 0x0);
        auto vfunc_14c = reinterpret_cast<void(__thiscall*)(void*, int32_t*, uint32_t)>(
            reinterpret_cast<uintptr_t>(vtable[0x14c / 4]));
        vfunc_14c(owner, pt, flags);
    } else {
        using GetAsyncKeyStateFn = int16_t(__stdcall*)(int);
        auto getAsyncKeyState = reinterpret_cast<GetAsyncKeyStateFn>(static_cast<uintptr_t>(mem_009256E4));
        if (((static_cast<uint32_t>(getAsyncKeyState(0x12)) >> 15) & 1) != 0 && (flags & 4) == 0) {
            ext_0041C880(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04), 2);
        } else if (((static_cast<uint32_t>(getAsyncKeyState(0x12)) >> 15) & 1) != 0 && (flags & 4) != 0) {
            ext_0041C880(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04), 3);
        }
    }

    uint32_t hit = ext_0043D620(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), pt);
    if (hit != 0) {
        ext_0043C950(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), hit, flags, pt[0], pt[1]);
    }
    volatile bool unused_refs = false;
    if (unused_refs) {
        (void)mem_0092568C;
    }
    return 1;
}
} // namespace lift_00442A40

// [0x00442E70]
namespace lift_00442E70 {
// @name MultiTrackView::MultiTrackViewStates::WaitState::vfunc_3
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Handles mouse/input events in MultiTrackView WaitState, dispatching to track/item hit-testing and state transitions.
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x04 void* field_0x04
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x08 void* owner
// @field MultiTrackView::MultiTrackViewStates::WaitState +0x10 uint32_t field_0x10



extern uintptr_t mem_009256E4;
extern uintptr_t mem_00925688;
extern uintptr_t mem_0092568C;

struct LiftPoint {
    int32_t x;
    int32_t y;
};

uint8_t __thiscall fn_00442E70(void* self, uint32_t arg1, int32_t arg2, int32_t arg3) {
    using GetAsyncKeyStateFn = uint32_t(__stdcall*)(int32_t);
    using InvalidateRectFn = int32_t(__stdcall*)(void*, const void*, int32_t);
    using UpdateWindowFn = int32_t(__stdcall*)(void*);

    lift_field<uint32_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x10) = 0xFFFFFFFEu;
    ext_004429C0(self);
    ext_006A60D0(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner));

    auto getAsyncKeyState = reinterpret_cast<GetAsyncKeyStateFn>(mem_009256E4);
    if (((getAsyncKeyState(0x12) >> 15) & 1u) != 0) {
        void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
        if (arg2 > lift_field<int32_t>(owner, 0xFC)) {
            ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 1);
            return 1;
        }
    }

    LiftPoint pt{arg2, arg3};
    void* owner = lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner);
    void* hit = ext_0043D900(owner, reinterpret_cast<const POINT*>(&pt));
    if (hit != nullptr) {
        lift_field<void*>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 0xA0) = hit;

        using Vfunc10Fn = uint32_t(__thiscall*)(void*, void*);
        void** vtable = lift_field<void**>(hit, 0x00);
        auto vfunc10 = reinterpret_cast<Vfunc10Fn>(vtable[0x10 / 4]);
        uint32_t res = vfunc10(hit, &pt);

        if (res == 0) {
            ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 7);
            return 1;
        }
        if (res == 1) {
            ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 8);
            return 1;
        }
        if (res == 2) {
            if (lift_field<uint8_t>(hit, 0x8E) != 0) {
                ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 4);
                return 1;
            }
            ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 6);
            void* vec = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0043C920(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner))));
            uint32_t begin = lift_field<uint32_t>(vec, 0x04);
            if (begin != 0) {
                uint32_t end = lift_field<uint32_t>(vec, 0x08);
                if (static_cast<int32_t>(end - begin) >> 2 != 0) {
                    ext_0043DA60(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner));
                    ext_0043C9B0(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), nullptr);
                    void* hwnd = lift_field<void*>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 0x20);
                    auto invalidateRect = reinterpret_cast<InvalidateRectFn>(mem_00925688);
                    invalidateRect(hwnd, nullptr, 1);
                    return 1;
                }
            }
        }
        return 1;
    }

    int32_t threshold = lift_field<int32_t>(owner, 0xFC);
    if (pt.x > threshold) {
        ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 5);
        void* track = ext_0043D620(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), reinterpret_cast<int32_t*>(&pt));
        if (track != nullptr) {
            using Vfunc0CFn = uint8_t(__thiscall*)(void*);
            void** vtable = lift_field<void**>(track, 0x00);
            auto vfunc0C = reinterpret_cast<Vfunc0CFn>(vtable[0x0C / 4]);
            if (vfunc0C(track) != 0) {
                ext_0043E0F0(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), track, arg1, pt.x, pt.y);
                void* newHit = ext_0043D900(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), reinterpret_cast<const POINT*>(&pt));
                if (newHit != nullptr) {
                    lift_field<void*>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 0xA0) = newHit;
                    ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 6);
                    return 1;
                }
            }
        }
        return 1;
    }

    if (pt.x < threshold) {
        void* track = ext_0043D620(owner, reinterpret_cast<int32_t*>(&pt));
        if (track != nullptr && lift_field<int32_t>(track, 0x14) != -1) {
            if (static_cast<uint8_t>(ext_00412F50(track, reinterpret_cast<const POINT*>(&pt))) != 0) {
                uint8_t newFlag = (lift_field<uint8_t>(track, 0x37) == 0) ? 1 : 0;
                ext_004132D0(track, newFlag);
                void* hwnd = lift_field<void*>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 0x20);
                auto invalidateRect = reinterpret_cast<InvalidateRectFn>(mem_00925688);
                invalidateRect(hwnd, nullptr, 1);
                void* hwnd2 = lift_field<void*>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), 0x20);
                auto updateWindow = reinterpret_cast<UpdateWindowFn>(mem_0092568C);
                updateWindow(hwnd2);
                ext_0043DC90(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_owner), -1);
                return 1;
            }
            uint32_t trackId = lift_field<uint32_t>(track, 0x14);
            lift_field<uint8_t>(track, 0x38) = 1;
            lift_field<uint32_t>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x10) = trackId;
            return 1;
        }
        ext_0041C880(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MultiTrackView_MultiTrackViewStates_WaitState_Fields::kOffset_field_0x04))), 5);
    }

    return 1;
}
} // namespace lift_00442E70

// === Linkable C++20 entrypoints (Milestone 2) ===
uint8_t ext_00442B20(void* p0, uint32_t p1) { return lift_00442B20::fn_00442B20(p0, p1); }
uint8_t ext_00443200(void* p0, int32_t p1, int32_t p2, int32_t p3) { return lift_00443200::fn_00443200(p0, p1, p2, p3); }
BOOLEAN ext_004430A0(void* p0, int32_t p1, int32_t p2, int32_t p3) { return lift_004430A0::fn_004430A0(p0, p1, p2, p3); }
uint8_t ext_00442A40(void* p0, uint32_t p1, int32_t p2, int32_t p3) { return lift_00442A40::fn_00442A40(p0, p1, p2, p3); }
uint8_t ext_00442E70(void* p0, uint32_t p1, int32_t p2, int32_t p3) { return lift_00442E70::fn_00442E70(p0, p1, p2, p3); }
