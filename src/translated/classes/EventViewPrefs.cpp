// Translated C++20 unit: src/translated/classes/EventViewPrefs.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "EventViewPrefs.h"

// [0x00417230]
namespace lift_00417230 {

extern int mem_00924FF0;
extern int mem_00924FF4;

using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);

// @name EventViewPrefs::vfunc_91
// @class EventViewPrefs
// @summary Syncs dialog controls and populates two edit controls from the backing object at +0x88, returning 1.
// @field EventViewPrefs +0x88 void* field_0x88
// @field EventViewPrefs +0x188 CWnd field_0x188
// @field EventViewPrefs +0x1DC CWnd field_0x1dc
int fn_00417230(void* self) {
    ext_006A6226();
    ext_00416E00(self);

    auto c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto string_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    void* data = lift_field<void*>(self, lifted_layout::EventViewPrefs_Fields::kOffset_field_0x88);
    int32_t val1 = lift_field<int32_t>(data, 0x170);

    alignas(8) uint8_t strBuf1[0x1C];
    void* s1 = ext_00404F00(strBuf1, val1);
    ext_006A5F50(reinterpret_cast<uint8_t*>(self) + 0x188, c_str(s1));
    string_dtor(strBuf1);

    data = lift_field<void*>(self, lifted_layout::EventViewPrefs_Fields::kOffset_field_0x88);
    int32_t val2 = lift_field<int32_t>(data, 0x174);

    alignas(8) uint8_t strBuf2[0x1C];
    void* s2 = ext_00404F00(strBuf2, val2);
    ext_006A5F50(reinterpret_cast<uint8_t*>(self) + 0x1DC, c_str(s2));
    string_dtor(strBuf2);

    return 1;
}
} // namespace lift_00417230

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00417230(void* p0) { return lift_00417230::fn_00417230(p0); }
