// Translated C++20 unit: src/translated/Properties/PropertyIteratorTypes/ConstStringType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x00681B30] Properties::PropertyIteratorTypes::ConstStringType::vfunc_9 (30 bytes)
namespace lift_00681B30 {
// Known callee 0x0046F7D0: sub_00467320 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)

// @name Properties::PropertyIteratorTypes::ConstStringType::vfunc_9
// @class Properties::PropertyIteratorTypes::ConstStringType
// @summary Forwards its first argument to ext_0046F7D0 with a zero second argument and returns the first argument unchanged.
// (Stack-argument count is 6 dwords per the 'ret 0x18' epilogue; only the first is used.)
void* fn_00681B30(void* self, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) {
    (static_cast<void>(0u), ext_0046F7D0(self));
    return self;
}
} // namespace lift_00681B30

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00681B30(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) { return lift_00681B30::fn_00681B30(p0, p1, p2, p3, p4, p5); }
