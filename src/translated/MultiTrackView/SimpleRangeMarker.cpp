// Translated C++20 unit: src/translated/MultiTrackView/SimpleRangeMarker.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MultiTrackView_SimpleRangeMarker.h"

// [0x00442860]
namespace lift_00442860 {
// @name MultiTrackView::SimpleRangeMarker::vfunc_1
// @class MultiTrackView::SimpleRangeMarker
// @summary Formats or builds a range marker representation into arg1 using local state, or delegates to vfunc_2 when the marker value matches.
// @field MultiTrackView::SimpleRangeMarker +0x00 void** vtable



void* __thiscall fn_00442860(void* self, void* arg1, void* arg2, void* arg3) {
    int32_t val1 = static_cast<int32_t>(ext_00441020(static_cast<void*>(nullptr)));
    int32_t val2 = ext_00441040(self);
    if (val1 == val2) {
        using VFunc2 = void(__thiscall*)(void*, void*, void*, void*);
        void** vtable = *reinterpret_cast<void***>(self);
        reinterpret_cast<VFunc2>(vtable[2])(self, arg1, arg2, arg3);
        return arg1;
    }

    struct LocalBuf {
        uint32_t header;
        uint8_t body[0x84];
    } local;

    ext_00440A20(local.body);
    ext_00441AC0(self, &local);
    ext_00440B00(self, &local);
    ext_00441C10(self, arg1, &local);
    ext_004425C0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)), &local);
    ext_004426E0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)), &local);
    ext_00441E30(self, arg1, &local);
    ext_00441A60(arg1, &local);
    ext_0043B4D0(&local);
    return arg1;
}
} // namespace lift_00442860

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00442860(void* p0, void* p1, void* p2, void* p3) { return lift_00442860::fn_00442860(p0, p1, p2, p3); }
