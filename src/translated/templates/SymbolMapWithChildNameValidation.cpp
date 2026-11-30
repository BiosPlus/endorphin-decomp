// Lifted C++ translation unit: lifted/templates/SymbolMapWithChildNameValidation.cpp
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

extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key);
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
