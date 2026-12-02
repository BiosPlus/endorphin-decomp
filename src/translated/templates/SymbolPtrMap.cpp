// Translated C++20 unit: src/translated/templates/SymbolPtrMap.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SymbolPtrMap.h"

// [0x0047B120] SymbolPtrMap<SearchableMap<NMData::TriggeredEventData *, GetNameFromAttribute<NMData::TriggeredEventData *>>>::vfunc_6 (74 bytes)
namespace lift_0047B120 {
// @name SymbolPtrMap::vfunc_6
// @class SymbolPtrMap<SearchableMap<NMData::TriggeredEventData *, GetNameFromAttribute<NMData::TriggeredEventData *>>>
// @summary Validates the argument's range (+4 <= +8), then forwards the argument and this-owned state to ext_00479C80 (StringVector::insertRange).
// @field SymbolPtrMap +0x04 void* field_0x04

// Known callee 0x00479C80: StringVector::insertRange (thiscall-style, 7 stack args plus ecx).
// MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void (*mem_00925134)(); // "P{b"

void fn_0047B120(void* self, void* arg) {
    void* inner = lift_field<void*>(self, lifted_layout::SymbolPtrMap_Fields::kOffset_field_0x04);            // this->+0x04 (ecx)
    void* esi = static_cast<uint8_t*>(inner) + 0x04;        // lea esi, [inner+4]
    void* ebp = lift_field<void*>(inner, 0x08);             // inner->+0x08
    uint32_t a = lift_field<uint32_t>(arg, 0x04);           // arg->+0x04
    uint32_t b = lift_field<uint32_t>(arg, 0x08);           // arg->+0x08
    uint32_t local = lift_field<uint32_t>(ebp, 0x00);       // *ebp

    if (a > b) {
        mem_00925134();  // _invalid_parameter_noinfo
    }

    (static_cast<void>(arg), ext_00479C80(arg, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)), b, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)), local, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ebp))));
}
} // namespace lift_0047B120

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0047B120(void* p0, void* p1) { lift_0047B120::fn_0047B120(p0, p1); }
