// Translated C++20 unit: src/translated/classes/GWCPropertiesFactory.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x006B11B0]
namespace lift_006B11B0 {
extern uint32_t mem_0099109C;

// @name GWCPropertiesFactory::vfunc_1
// @class GWCPropertiesFactory
// @summary Creates and initializes a properties object if the requested index/type is within bounds
extern void* __thiscall fn_006B11B0(void* self, uint32_t arg1, int32_t arg2, uint32_t arg3) {
    (void)self;
    if (arg2 > static_cast<int32_t>(mem_0099109C)) {
        return nullptr;
    }

    void* obj = ext_006A5C62(0x40);
    void* instance = nullptr;
    if (obj != nullptr) {
        instance = ext_006ADBF0(obj, arg1, static_cast<uint32_t>(arg2));
    }

    auto vtable = *reinterpret_cast<uintptr_t**>(instance);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x14 / 4]);
    vfunc(instance, arg3, arg3 == 0 ? 1u : 0u);

    return instance;
}
} // namespace lift_006B11B0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_006B11B0(void* p0, uint32_t p1, int32_t p2, uint32_t p3) { return lift_006B11B0::fn_006B11B0(p0, p1, p2, p3); }
