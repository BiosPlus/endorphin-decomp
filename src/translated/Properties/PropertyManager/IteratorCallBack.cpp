// Translated C++20 unit: src/translated/Properties/PropertyManager/IteratorCallBack.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Properties_PropertyManager_IteratorCallBack.h"

// [0x00677870] Properties::PropertyManager::IteratorCallBack::vfunc_0 (134 bytes)
namespace lift_00677870 {

// @name Properties::PropertyManager::IteratorCallBack::vfunc_0
// @class Properties::PropertyManager::IteratorCallBack
// @summary Looks up a property object via ext_006764D0 and, if found, passes it to ext_00676EC0 before destroying the temporary argument and returning true.
// @field Properties::PropertyManager::IteratorCallBack +0x4 void* field_0x4
// @field Properties::PropertyManager::IteratorCallBack +0x8 void** field_0x8
// @field Properties::PropertyManager::IteratorCallBack +0xc void* field_0xc
// @field Properties::PropertyManager::IteratorCallBack +0x10 void* field_0x10
// @field Properties::PropertyManager::IteratorCallBack +0x14 void* field_0x14
uint8_t fn_00677870(void* self, void* arg0_lo, void* arg0_hi) {
    void* manager = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_IteratorCallBack_Fields::kOffset_field_0x04);
    void* target = *lift_field<void**>(self, lifted_layout::Properties_PropertyManager_IteratorCallBack_Fields::kOffset_childRecord);
    void* f10 = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_IteratorCallBack_Fields::kOffset_descriptorA);
    void* f14 = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_IteratorCallBack_Fields::kOffset_descriptorB);

    void* found = ext_006764D0(manager, f10, f14, arg0_lo, arg0_hi, target);
    if (found != nullptr) {
        void* fc = lift_field<void*>(self, lifted_layout::Properties_PropertyManager_IteratorCallBack_Fields::kOffset_node);
        void* f10_ptr = reinterpret_cast<uint8_t*>(self) + 0x10;
        ext_00676EC0(manager, found, static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0_lo)), static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0_hi)), static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(fc)), static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(f10_ptr)));
    }

    ext_00493D90(&arg0_lo);
    return 1;
}
} // namespace lift_00677870

// === Linkable C++20 entrypoints (Milestone 2) ===
uint8_t ext_00677870(void* p0, void* p1, void* p2) { return lift_00677870::fn_00677870(p0, p1, p2); }
