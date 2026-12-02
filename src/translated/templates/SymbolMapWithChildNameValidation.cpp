// Translated C++20 unit: src/translated/templates/SymbolMapWithChildNameValidation.cpp
#include "lift_compat.h"

// [0x005A27B0]
namespace lift_005A27B0 {
// @name SymbolMapWithChildNameValidation<PointainerMap<std::string, NMData::DesiredPoseData>>::findSymbol
// @class SymbolMapWithChildNameValidation<PointainerMap<std::string, NMData::DesiredPoseData>>
// @summary Looks up a symbol by name in the underlying PointainerMap and returns a pointer to its data (+4) or null.
// @field SymbolMapWithChildNameValidation +0x04 void* field_0x04

struct MsvcStringParam {
    uint8_t data[0x1C];
};

extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue
extern uint32_t mem_00924FE0;

void* __thiscall fn_005A27B0(void* self, const MsvcStringParam* key) {
    (void)mem_00924FE0;
    void* map = lift_field<void*>(self, 0x04);
    void* node = ext_005DF5C0(map, *key);
    if (!node) {
        return nullptr;
    }
    return static_cast<uint8_t*>(node) + 4;
}
} // namespace lift_005A27B0

// [0x005A2750]
namespace lift_005A2750 {
// @name SymbolMapWithChildNameValidation::vfunc_2
// @class SymbolMapWithChildNameValidation
// @summary Validates whether a child name exists in the symbol map and initializes the output object accordingly.
// @field SymbolMapWithChildNameValidation +0x04 void* map


extern void* ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern void ext_006720E0(void* self, void* arg); // call_initStaticObjectTable
extern void ext_00671F30(void* out); // initOutputBufferWithGlobal
extern uint32_t mem_00924FE0;

void* fn_005A2750(void* self, void* out, void* key) {
    (void)mem_00924FE0;
    void* map = lift_field<void*>(self, 0x04);
    if (ext_005DF5C0(map, key) != nullptr) {
        ext_006720E0(out, key);
    } else {
        ext_00671F30(out);
    }
    return out;
}
} // namespace lift_005A2750
