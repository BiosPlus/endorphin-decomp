// Translated C++20 unit: src/translated/classes/Chromosome.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Chromosome.h"

// [0x005141D0] Chromosome::vfunc_13 (189 bytes)
namespace lift_005141D0 {
// Callees

// IAT slot for MSVCP80 operator==(const std::string&, const char*)
extern bool (*mem_00924FC0)(DWORD str, const char* s);
// Rodata C strings compared against arg2 (contents not yet recovered)
extern const char mem_009518F0[]; // "Elements"
extern const char mem_009518E4[]; // "Descriptor"
// Lazy-init state: bit 0 of flags guards mem_00AEBE1C
extern DWORD mem_00AEBE20;
extern DWORD mem_00AEBE1C;

// @name Chromosome::vfunc_13
// @class Chromosome
// @summary Compares a name string against two known keys; on the first key lazily initializes a global handle and registers this+4, on the second forwards to 0x661650 with this+0x18, otherwise calls 0x46F7D0. Always returns arg1.
// @field Chromosome +0x04 DWORD field_0x04
// @field Chromosome +0x14 DWORD field_0x14
// @field Chromosome +0x18 DWORD field_0x18
DWORD fn_005141D0(void* self, DWORD arg1, DWORD arg2) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);

    if (mem_00924FC0(arg2, mem_009518F0)) {
        if (!(mem_00AEBE20 & 1)) {
            mem_00AEBE20 |= 1;
            mem_00AEBE1C = ext_00512950();
        }
        ext_0055DA20(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(arg1)), mem_00AEBE1C, static_cast<DWORD>(base + 0x04));
        return arg1;
    }

    if (mem_00924FC0(arg2, mem_009518E4)) {
        DWORD addr = (base + 0x14 != 0) ? static_cast<DWORD>(base + 0x18) : 0u;
        ext_00661650(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)));
        return arg1;
    }

    ext_0046F7D0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
    return arg1;
}
} // namespace lift_005141D0

// === Linkable C++20 entrypoints (Milestone 2) ===
DWORD ext_005141D0(void* p0, DWORD p1, DWORD p2) { return lift_005141D0::fn_005141D0(p0, p1, p2); }
