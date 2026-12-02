// Translated C++20 unit: src/translated/Geometry/PlaneType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Geometry_PlaneType.h"
#include <cstdint>


// [0x005B4270] Geometry::PlaneType::vfunc_18 (90 bytes)
namespace lift_005B4270 {

// @name Geometry::PlaneType::vfunc_18
// @class Geometry::PlaneType
// @summary Dispatches on message id (0x271 / 0x37e) to a handler, otherwise to a default handler; always returns self.
void* fn_005B4270(void* self, uint32_t msgId, uint32_t arg) {
    if (msgId == 0x271) {
        ext_005B4010(reinterpret_cast<uint32_t*>(self), arg);
    } else if (msgId == 0x37E) {
        ext_005B3FF0(self, static_cast<DWORD>(arg));
    } else {
        ext_00671F30(reinterpret_cast<uint32_t*>(self));
    }
    return self;
}
} // namespace lift_005B4270

// [0x005B1090] Geometry::PlaneType::vfunc_2 (17 bytes)
namespace lift_005B1090 {

// @name Geometry::PlaneType::vfunc_2
// @class Geometry::PlaneType
// @summary Auto-lifted identical-shape clone of 0x005B10B0 (Geometry::FrustumType::vfunc_2).
uint32_t __stdcall fn_005B1090(uint32_t first, uint32_t second) {
    // mov ecx, [esp+4]  -> this for the callee = first stack argument
    // mov eax, [esp+8]  -> second stack argument
    // push eax          -> argument pushed for the callee
    // call ext_006720C0 -> result left in eax
    // ret 8             -> callee-cleans-two-arguments (stdcall)
    return ((static_cast<void>(second), ext_006484E0(reinterpret_cast<void*>(static_cast<uintptr_t>(first)))), static_cast<uint32_t>(0));
}
} // namespace lift_005B1090

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005B4270(void* p0, uint32_t p1, uint32_t p2) { return lift_005B4270::fn_005B4270(p0, p1, p2); }
uint32_t ext_005B1090(uint32_t p0, uint32_t p1) { return lift_005B1090::fn_005B1090(p0, p1); }
