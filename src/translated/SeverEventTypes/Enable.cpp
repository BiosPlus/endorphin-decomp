// Translated C++20 unit: src/translated/SeverEventTypes/Enable.cpp
#include "lift_compat.h"
#include "SeverEventTypes_Enable.h"

// [0x004C7BB0]
namespace lift_004C7BB0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00528BF0: forwardVirtual0x30IfNonNull (If this->field_0x04 is non-null, tail-calls its vtable slot 12 (+0x30) with the same stack arguments; otherwise returns popping 0xC bytes.)
extern void ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull

extern int mem_00925134; // "P{b"

// @name SeverEventTypes::Enable::vfunc_0
// @class SeverEventTypes::Enable
// @summary Walks the DWORD object-pointer range [this+0x08, this+0x0C); for each object, forwards to its +0x22C child via ext_00528BF0, then calls vtable slot +0x44 (arg 1) on every entry of the inner range whose +0x04 matches the object's +0x234 field.
// @field SeverEventTypes::Enable +0x08 DWORD rangeBegin
// @field SeverEventTypes::Enable +0x0C DWORD rangeEnd
void fn_004C7BB0(void* self) {
    // Metadata-only reference to the _invalid_parameter_noinfo import slot; the
    // original's range guards are dropped (they only fire on corrupted state).
    (void)&mem_00925134;

    DWORD cur = lift_field<DWORD>(self, lifted_layout::SeverEventTypes_Enable_Fields::kOffset_rangeBegin);
    while (cur != lift_field<DWORD>(self, lifted_layout::SeverEventTypes_Enable_Fields::kOffset_rangeEnd)) {
        // ebx/edi: base = ext_00594000(); base + 0x168 is passed as the third argument.
        uint32_t base = static_cast<uint32_t>(ext_00594000());

        // Object pointer stored in the current slot.
        void* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(cur));
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(slot, 0)));

        // ecx = item->field_0x22C; forwarded with this = child + 0x0C.
        DWORD child = lift_field<DWORD>(item, 0x22C);
        ext_00528BF0(reinterpret_cast<void*>(static_cast<uintptr_t>(child + 0x0C)),
                     0x2000, 1, base + 0x168);

        // edx = item->field_0x18C; edi = edx->field_0x5EC (inner range holder X).
        void* holder = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(item, 0x18C)));
        void* X = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(holder, 0x5EC)));

        // Inner DWORD range [X+0x1C, X+0x20).
        DWORD e = lift_field<DWORD>(X, 0x1C);
        while (e != lift_field<DWORD>(X, 0x20)) {
            void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(
                lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(e)), 0)));

            // Only entries whose +0x04 matches item->field_0x234 are notified.
            if (lift_field<DWORD>(elem, 0x04) == lift_field<DWORD>(item, 0x234)) {
                // Virtual call: vtable slot +0x44, thiscall with elem as this and arg 1.
                DWORD vtbl = lift_field<DWORD>(elem, 0);
                DWORD fnAddr = lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x44);
                auto vfn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(static_cast<uintptr_t>(fnAddr));
                vfn(elem, 1);
            }

            e += 4;
        }

        cur += 4;
    }
}
} // namespace lift_004C7BB0
