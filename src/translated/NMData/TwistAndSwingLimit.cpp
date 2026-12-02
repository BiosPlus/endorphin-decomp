// Translated C++20 unit: src/translated/NMData/TwistAndSwingLimit.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_TwistAndSwingLimit.h"

// [0x0061F310]
namespace lift_0061F310 {
// @name NMData::TwistAndSwingLimit::vfunc_15
// @class NMData::TwistAndSwingLimit
// @summary Dispatches property/symbol ID to the corresponding TwistAndSwingLimit accessor or default zero initializer.


uint32_t* __thiscall fn_0061F310(void* self, uint32_t* out, uint32_t id) {
    switch (id) {
    case 0x2A2: ext_0061EF70(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x2A6: ext_0061EF10(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x2F7: ext_0061EEB0(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x33C: ext_0061EE70(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x33F: ext_0061EE90(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x341: ext_0061EF30(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x345: ext_0061EEF0(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x357: ext_0061EF50(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x35B: ext_0061EE50(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    case 0x35D: ext_0061EED0(out, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self))); break;
    }
    return out;
}
} // namespace lift_0061F310

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t* ext_0061F310(void* p0, uint32_t* p1, uint32_t p2) { return lift_0061F310::fn_0061F310(p0, p1, p2); }
