// Translated C++20 unit: src/translated/templates/SymbolMap.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SymbolMap.h"

// [0x005A62B0] SymbolMap<PointainerMap<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, NMData::EffectorBaseData>>::vfunc_6 (71 bytes)
namespace lift_005A62B0 {
// @name SymbolMap::vfunc_6
// @class SymbolMap<PointainerMap<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, NMData::EffectorBaseData>>
// @summary Validates the argument's range (+4 <= +8), then forwards the argument and this-owned state to ext_00479C80 (StringVector::insertRange).
// @field SymbolMap +0x04 void* field_0x04

// Known callee 0x00479C80: StringVector::insertRange (thiscall-style, 7 stack args plus ecx).
// MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void (*mem_00925134)(); // "P{b"

void fn_005A62B0(void* self, void* arg) {
    void* esi = lift_field<void*>(self, lifted_layout::SymbolMap_Fields::kOffset_m_map);         // this->+0x04
    void* ebp = lift_field<void*>(esi, 0x04);          // esi->+0x04
    uint32_t a = lift_field<uint32_t>(arg, 0x04);      // arg->+0x04
    uint32_t b = lift_field<uint32_t>(arg, 0x08);      // arg->+0x08
    uint32_t local = lift_field<uint32_t>(ebp, 0x00);  // ebp->+0x00

    if (a > b) {
        mem_00925134();  // _invalid_parameter_noinfo
    }

    (static_cast<void>(arg), ext_00479C80(arg, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)), b, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)), local, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ebp))));
}
} // namespace lift_005A62B0

// [0x005A2720]
namespace lift_005A2720 {
// @name SymbolMap::lookupEffectorBaseData
// @class SymbolMap
// @summary Looks up an EffectorBaseData entry by string key in the underlying tree map.
// @field SymbolMap +0x04 void* m_map


extern uint32_t mem_00924FE0;
extern const char mem_00925134[]; // "P{b"

void* fn_005A2720(void* self, const void* key) {
    (void)mem_00924FE0;
    (void)mem_00925134;
    void* map = lift_field<void*>(self, lifted_layout::SymbolMap_Fields::kOffset_m_map);
    return reinterpret_cast<void*>(static_cast<uintptr_t>((static_cast<void>(key), ext_005DF5C0(map))));
}
} // namespace lift_005A2720

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005A62B0(void* p0, void* p1) { lift_005A62B0::fn_005A62B0(p0, p1); }
void* ext_005A2720(void* p0, const void* p1) { return lift_005A2720::fn_005A2720(p0, p1); }
