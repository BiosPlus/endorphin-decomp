// Translated C++20 unit: src/translated/classes/SymbolContainer.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SymbolContainer.h"
#include <new>
#include <string>

// [0x00687100] SymbolContainer::vfunc_6 (71 bytes)
namespace lift_00687100 {
// @name SymbolContainer::vfunc_6
// @class SymbolContainer
// @summary Auto-lifted identical-shape clone of 0x005A5400 (NMData::BackGroundData::vfunc_6_off_4).
// @field SymbolContainer +0x28 void* field_0x28
// @field SymbolContainer +0x2C void* field_0x2C
// Imports / externals used by this function.
extern void (*mem_00925134)(); // MSVCR80!_invalid_parameter_noinfo (IAT slot)

// @field NMData::BackGroundData +0x540 void* field_0x540
// @field NMData::BackGroundData +0x544 void* field_0x544
void fn_00687100(void* self, void* arg) {
    void* ebp = lift_field<void*>(self, lifted_layout::SymbolContainer_Fields::kOffset_field_0x2C);
    void* esi = reinterpret_cast<uint8_t*>(self) + 0x28;
    uint32_t ebx = lift_field<uint32_t>(arg, 0x8);

    if (lift_field<uint32_t>(arg, 0x4) > ebx) {
        mem_00925134(); // _invalid_parameter_noinfo; does not return
    }

    uint32_t local = lift_field<uint32_t>(ebp, 0);

    (static_cast<void>(arg), ext_00479C80(arg, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)), ebx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)), local, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ebp))));
}
} // namespace lift_00687100

// [0x006870A0] SymbolContainer::vfunc_1 (37 bytes)
namespace lift_006870A0 {
// @name SymbolContainer::vfunc_1
// @class SymbolContainer
// @summary Copies the incoming string argument into a temporary and forwards it, with this+0x28 as the receiver, to ext_005DF5C0.
// @field SymbolContainer +0x28 void* field_0x28

// MSVCP80 basic_string copy-constructor IAT slot: (this, src)
extern void (*mem_00924FE0)(void* self, const void* src);

void fn_006870A0(void* self, const void* arg) {
    // Temporary std::string-sized (0x1C) buffer; copy-constructed from *arg.
    alignas(8) uint8_t tmp[0x1C];
    mem_00924FE0(tmp, arg);
    (static_cast<void>(tmp), ext_005DF5C0(reinterpret_cast<uint8_t*>(self) + 0x28));
}
} // namespace lift_006870A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00687100(void* p0, void* p1) { lift_00687100::fn_00687100(p0, p1); }
void ext_006870A0(void* p0, const void* p1) { lift_006870A0::fn_006870A0(p0, p1); }
