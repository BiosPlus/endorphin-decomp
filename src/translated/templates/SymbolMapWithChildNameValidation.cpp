// Translated C++20 unit: src/translated/templates/SymbolMapWithChildNameValidation.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SymbolMapWithChildNameValidation.h"

// [0x005A27B0]
namespace lift_005A27B0 {
// @name SymbolMapWithChildNameValidation<PointainerMap<std::string, NMData::DesiredPoseData>>::findSymbol
// @class SymbolMapWithChildNameValidation<PointainerMap<std::string, NMData::DesiredPoseData>>
// @summary Looks up a symbol by name in the underlying PointainerMap and returns a pointer to its data (+4) or null.
// @field SymbolMapWithChildNameValidation +0x04 void* field_0x04

struct MsvcStringParam {
    uint8_t data[0x1C];
};

extern uint32_t mem_00924FE0;

void* __thiscall fn_005A27B0(void* self, const MsvcStringParam* key) {
    (void)mem_00924FE0;
    void* map = lift_field<void*>(self, lifted_layout::SymbolMapWithChildNameValidation_Fields::kOffset_map);
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>((static_cast<void>(*key), ext_005DF5C0(map))));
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


extern uint32_t mem_00924FE0;

void* fn_005A2750(void* self, void* out, void* key) {
    (void)mem_00924FE0;
    void* map = lift_field<void*>(self, lifted_layout::SymbolMapWithChildNameValidation_Fields::kOffset_map);
    if (reinterpret_cast<void*>(static_cast<uintptr_t>((static_cast<void>(key), ext_005DF5C0(map)))) != nullptr) {
        ext_006720E0(out, key);
    } else {
        ext_00671F30(reinterpret_cast<uint32_t*>(out));
    }
    return out;
}
} // namespace lift_005A2750

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005A27B0(void* p0, void* p1) { return lift_005A27B0::fn_005A27B0(p0, reinterpret_cast<const lift_005A27B0::MsvcStringParam*>(p1)); }
void* ext_005A2750(void* p0, void* p1, void* p2) { return lift_005A2750::fn_005A2750(p0, p1, p2); }
