// Translated C++20 unit: src/translated/Sensors/SensorIsCollidingWith.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Sensors_SensorIsCollidingWith.h"

// [0x00626290] Sensors::SensorIsCollidingWith::vfunc_26 (52 bytes)
namespace lift_00626290 {
extern int mem_00B4B3EC;

// @name Sensors::SensorIsCollidingWith::vfunc_26
// @class Sensors::SensorIsCollidingWith
// @summary Forward two args to ext_00624E80, look up a slot in the global table keyed by arg1, and store self there if the slot is empty.
// (no @field lines: this function never dereferences self, so no offsets are accessed)
// Stack args: 4 DWORDs (callee pops 0x10 bytes); arg3/arg4 are never read.
void fn_00626290(void* self, DWORD arg1, DWORD arg2, DWORD /*arg3*/, DWORD /*arg4*/) {
    ext_00624E80(reinterpret_cast<uint32_t*>(&arg1), static_cast<uint32_t>(arg1), static_cast<uint32_t>(arg2));

    DWORD* slot = reinterpret_cast<DWORD*>(ext_00626210(&mem_00B4B3EC, &arg1, static_cast<const uint32_t*>(nullptr)));
    if (*slot == 0) {
        *slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    }
}
} // namespace lift_00626290

// [0x006259C0] Sensors::SensorIsCollidingWith::vfunc_2 (99 bytes)
namespace lift_006259C0 {
extern int mem_00924FC0;                                  // MSVCP80 operator==(const std::string&, const char*) IAT slot

namespace {

// Compares the std::string object at str against a C string via the MSVC runtime operator==.
bool string_equals(const void* str, const char* rhs) {
#if defined(_MSC_VER) && defined(_M_IX86)
    using StringEqualsFn = bool(__cdecl*)(const void* lhs, const char* rhs);
    return reinterpret_cast<StringEqualsFn>(mem_00924FC0)(str, rhs);
#else
    (void)str;
    (void)rhs;
    (void)mem_00924FC0;
    return false;
#endif
}

}  // namespace

// @name Sensors::SensorIsCollidingWith::vfunc_2
// @class Sensors::SensorIsCollidingWith
// @summary Compares the std::string at a2 against "Normalized" and "UnNormalized"; on a match calls sub_006259A0(this, a1), otherwise sub_00671F30(a1). Returns a1.
void* __thiscall fn_006259C0(void* self, void* a1, void* a2) {
    const bool matched = string_equals(a2, "Normalized") || string_equals(a2, "UnNormalized");
    if (matched) {
        ext_006259A0(reinterpret_cast<DWORD*>(self), static_cast<DWORD>(reinterpret_cast<uintptr_t>(a1)));
    } else {
        ext_00671F30(reinterpret_cast<uint32_t*>(a1));
    }
    return a1;
}
} // namespace lift_006259C0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00626290(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4) { lift_00626290::fn_00626290(p0, p1, p2, p3, p4); }
void* ext_006259C0(void* p0, void* p1, void* p2) { return lift_006259C0::fn_006259C0(p0, p1, p2); }
