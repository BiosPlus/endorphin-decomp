// Lifted C++ translation unit: lifted/templates/SymbolMap.cpp
#include "lift_compat.h"

// [0x005A62B0] SymbolMap<PointainerMap<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, NMData::EffectorBaseData>>::vfunc_6 (71 bytes)
namespace lift_005A62B0 {
// @name SymbolMap::vfunc_6
// @class SymbolMap<PointainerMap<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, NMData::EffectorBaseData>>
// @summary Validates the argument's range (+4 <= +8), then forwards the argument and this-owned state to ext_00479C80 (StringVector::insertRange).
// @field SymbolMap +0x04 void* field_0x04

// Known callee 0x00479C80: StringVector::insertRange (thiscall-style, 7 stack args plus ecx).
extern void ext_00479C80(void* self, void* a1, uint32_t a2, void* a3, uint32_t a4,
                         void* a5, void* a6, void* a7);
// MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void (*mem_00925134)();

void fn_005A62B0(void* self, void* arg) {
    void* esi = lift_field<void*>(self, 0x04);         // this->+0x04
    void* ebp = lift_field<void*>(esi, 0x04);          // esi->+0x04
    uint32_t a = lift_field<uint32_t>(arg, 0x04);      // arg->+0x04
    uint32_t b = lift_field<uint32_t>(arg, 0x08);      // arg->+0x08
    uint32_t local = lift_field<uint32_t>(ebp, 0x00);  // ebp->+0x00

    if (a > b) {
        mem_00925134();  // _invalid_parameter_noinfo
    }

    ext_00479C80(arg, arg, b, esi, local, esi, ebp, arg);
}
} // namespace lift_005A62B0

// [0x005A2720]
namespace lift_005A2720 {
// @name SymbolMap::lookupEffectorBaseData
// @class SymbolMap
// @summary Looks up an EffectorBaseData entry by string key in the underlying tree map.
// @field SymbolMap +0x04 void* m_map


extern void* ext_005DF5C0(void* self, const void* key);
extern void ext_00479C80(void);
extern uint32_t mem_00924FE0;
extern const char mem_00925134[];

void* fn_005A2720(void* self, const void* key) {
    (void)ext_00479C80;
    (void)mem_00924FE0;
    (void)mem_00925134;
    void* map = lift_field<void*>(self, 0x04);
    return ext_005DF5C0(map, key);
}
} // namespace lift_005A2720
