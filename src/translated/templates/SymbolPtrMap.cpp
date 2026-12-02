// Translated C++20 unit: src/translated/templates/SymbolPtrMap.cpp
#include "lift_compat.h"

// [0x0047B120] SymbolPtrMap<SearchableMap<NMData::TriggeredEventData *, GetNameFromAttribute<NMData::TriggeredEventData *>>>::vfunc_6 (74 bytes)
namespace lift_0047B120 {
// @name SymbolPtrMap::vfunc_6
// @class SymbolPtrMap<SearchableMap<NMData::TriggeredEventData *, GetNameFromAttribute<NMData::TriggeredEventData *>>>
// @summary Validates the argument's range (+4 <= +8), then forwards the argument and this-owned state to ext_00479C80 (StringVector::insertRange).
// @field SymbolPtrMap +0x04 void* field_0x04

// Known callee 0x00479C80: StringVector::insertRange (thiscall-style, 7 stack args plus ecx).
extern void ext_00479C80(void* self, void* a1, uint32_t a2, void* a3, uint32_t a4,
                         void* a5, void* a6, void* a7);
// MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void (*mem_00925134)(); // "P{b"

void fn_0047B120(void* self, void* arg) {
    void* inner = lift_field<void*>(self, 0x04);            // this->+0x04 (ecx)
    void* esi = static_cast<uint8_t*>(inner) + 0x04;        // lea esi, [inner+4]
    void* ebp = lift_field<void*>(inner, 0x08);             // inner->+0x08
    uint32_t a = lift_field<uint32_t>(arg, 0x04);           // arg->+0x04
    uint32_t b = lift_field<uint32_t>(arg, 0x08);           // arg->+0x08
    uint32_t local = lift_field<uint32_t>(ebp, 0x00);       // *ebp

    if (a > b) {
        mem_00925134();  // _invalid_parameter_noinfo
    }

    ext_00479C80(arg, arg, b, esi, local, esi, ebp, arg);
}
} // namespace lift_0047B120
