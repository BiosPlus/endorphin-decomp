// Translated C++20 unit: src/translated/Geometry/FrustumType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>


// [0x005B10B0] Geometry::FrustumType::vfunc_2 (17 bytes)
// @name Geometry::FrustumType::vfunc_2
// @class Geometry::FrustumType
// @summary Auto-lifted identical-shape clone of 0x0066B0B0 (ExprParser::RealType::vfunc_8).
uint32_t __stdcall fn_005B10B0(uint32_t first, uint32_t second) {
    // mov ecx, [esp+4]  -> this for the callee = first stack argument
    // mov eax, [esp+8]  -> second stack argument
    // push eax          -> argument pushed for the callee
    // call ext_006720C0 -> result left in eax
    // ret 8             -> callee-cleans-two-arguments (stdcall)
    return ((static_cast<void>(second), ext_006484B0(reinterpret_cast<void*>(static_cast<uintptr_t>(first)))), static_cast<uint32_t>(0));
}

// [0x005B1A70] Geometry::FrustumType::vfunc_3 (64 bytes)
namespace lift_005B1A70 {

// @name Geometry::FrustumType::vfunc_3
// @class Geometry::FrustumType
// @summary Returns s2 * pi * m^2 where m = (s1 + s0) / 2 (rounded to float) and s_k = ext_005B11E0(k); the float argument is overwritten before being read, so it is unused.
float fn_005B1A70(void* geom) {
    // rdata constants: mem_00993828 == 0.5, mem_009576E8 == 3.1415927410125732 (float pi widened to double)
    constexpr double kHalf = 0.5;
    constexpr double kPi = 3.1415927410125732;

    const double s1 = static_cast<double>(ext_005B11E0(geom, static_cast<int32_t>(1)));
    const double s0 = static_cast<double>(ext_005B11E0(geom, static_cast<int32_t>(0)));
    // Original stores the midpoint to a float stack slot, so round it to float here.
    const float mid = static_cast<float>((s1 + s0) * kHalf);
    const double s2 = static_cast<double>(ext_005B11E0(geom, static_cast<int32_t>(2)));

    const double m = static_cast<double>(mid);
    return static_cast<float>(s2 * (kPi * m * m));
}
} // namespace lift_005B1A70

// [0x005B42D0]
namespace lift_005B42D0 {
using u32 = std::uint32_t;

// External callees (lifted elsewhere).

// @name Geometry::FrustumType::vfunc_18
// @class Geometry::FrustumType
// @summary Dispatches on a selector argument (0x29E, 0x2F8, 0x29F, else) to one of three helpers or sub_00671F30, then returns the first argument unchanged.
u32 fn_005B42D0(u32 self, u32 selector, u32 arg) {
    uint32_t* self_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self));
    switch (selector) {
    case 0x29E:
        ext_005B4030(self_ptr, arg);
        break;
    case 0x29E + 0x5A:
        ext_005B3FF0(self_ptr, arg);
        break;
    case 0x29E + 0x5A + 1:
        ext_005B4010(self_ptr, arg);
        break;
    default:
        ext_00671F30(self_ptr);
        break;
    }
    return self;
}
} // namespace lift_005B42D0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_005B10B0(uint32_t p0, uint32_t p1) { return ::fn_005B10B0(p0, p1); }
float ext_005B1A70(void* p0) { return lift_005B1A70::fn_005B1A70(p0); }
void* ext_005B42D0(void* p0, void* p1, void* p2) { return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_005B42D0::fn_005B42D0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p2))))); }
