// Translated C++20 unit: src/translated/classes/GWCPropertyFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyFeel.h"

// [0x006B0C10] GWCPropertyFeel::vfunc_5 (30 bytes)
namespace lift_006B0C10 {
// Known callee 0x006A5E72: thunk_MFC80_ord_6090 (IAT jump thunk forwarding to MFC80!ord_6090.)

// @name GWCPropertyFeel::vfunc_5
// @class GWCPropertyFeel
// @summary Returns the field at +0x04; if it is non-zero, first calls ext_006A5E72(5) and then re-reads the field.
// @field GWCPropertyFeel +0x04 DWORD field_0x04
DWORD fn_006B0C10(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    DWORD value = lift_field<DWORD>(base, lifted_layout::GWCPropertyFeel_Fields::kOffset_field_0x4);
    if (value != 0) {
        ext_006A5E72(reinterpret_cast<void*>(static_cast<uintptr_t>(5)), static_cast<int32_t>(0));
        value = lift_field<DWORD>(base, lifted_layout::GWCPropertyFeel_Fields::kOffset_field_0x4);
    }
    return value;
}
} // namespace lift_006B0C10

// === Linkable C++20 entrypoints (Milestone 2) ===
DWORD ext_006B0C10(void* p0) { return lift_006B0C10::fn_006B0C10(p0); }
