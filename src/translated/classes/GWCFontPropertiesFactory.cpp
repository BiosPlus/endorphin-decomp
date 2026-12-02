// Translated C++20 unit: src/translated/classes/GWCFontPropertiesFactory.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCFontPropertiesFactory.h"

// [0x006B19D0] fn_006B19D0 (202 bytes)
namespace lift_006B19D0 {
extern uint32_t mem_00991A2C;
extern uint32_t mem_00991A30;

// @name GWCFontPropertiesFactory::vfunc_1
// @class GWCFontPropertiesFactory
// @summary Allocates and initializes a 0x4C-byte font-properties object for selector 0x6E or 0x78, then calls its vtable slot 5 with (arg3, arg3 == 0); returns the object, or 0 for any other selector.
void* __stdcall fn_006B19D0(uint32_t arg1, uint32_t selector, uint32_t arg3) {
    uint8_t flag;
    if (selector == mem_00991A2C) {
        flag = 0;
    } else if (selector == mem_00991A30) {
        flag = 1;
    } else {
        return nullptr;
    }

    void* alloc = ext_006A5C62(0x4C);
    if (alloc == nullptr) {
        // Original dereferences the null result here; the lift bails out instead.
        return nullptr;
    }

    void* self = ext_006B43F0(alloc, static_cast<DWORD>(arg1), static_cast<DWORD>(selector), static_cast<BYTE>(flag));

    // Virtual call: vtable = *self; slot at +0x14 (index 5).
    void* vtable = lift_field<void*>(self, lifted_layout::GWCFontPropertiesFactory_Fields::kOffset_vtable);
    using VSlot5 = void (*)(void* self, uint32_t arg, uint32_t isZero);
    auto slot5 = reinterpret_cast<VSlot5>(lift_field<void*>(vtable, 0x14));
    slot5(self, arg3, arg3 == 0 ? 1u : 0u);

    return self;
}
} // namespace lift_006B19D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_006B19D0(uint32_t p0, uint32_t p1, uint32_t p2) { return lift_006B19D0::fn_006B19D0(p0, p1, p2); }
