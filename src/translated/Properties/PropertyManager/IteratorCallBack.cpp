// Translated C++20 unit: src/translated/Properties/PropertyManager/IteratorCallBack.cpp
#include "lift_compat.h"

// [0x00677870] Properties::PropertyManager::IteratorCallBack::vfunc_0 (134 bytes)
namespace lift_00677870 {
extern void* ext_006764D0(void* self, void* arg0_lo, void* arg0_hi, void* arg1_lo, void* arg1_hi, void* target); // Properties::PropertyManager::IteratorCallBack::resolveObjectById
extern void ext_00676EC0(void* self, void* found, void* arg0_lo, void* arg0_hi, void* field_0xc, void* field_0x10_ptr); // Properties::PropertyManager::IteratorCallBack::buildDialogTree_00676EC0
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// @name Properties::PropertyManager::IteratorCallBack::vfunc_0
// @class Properties::PropertyManager::IteratorCallBack
// @summary Looks up a property object via ext_006764D0 and, if found, passes it to ext_00676EC0 before destroying the temporary argument and returning true.
// @field Properties::PropertyManager::IteratorCallBack +0x4 void* field_0x4
// @field Properties::PropertyManager::IteratorCallBack +0x8 void** field_0x8
// @field Properties::PropertyManager::IteratorCallBack +0xc void* field_0xc
// @field Properties::PropertyManager::IteratorCallBack +0x10 void* field_0x10
// @field Properties::PropertyManager::IteratorCallBack +0x14 void* field_0x14
uint8_t fn_00677870(void* self, void* arg0_lo, void* arg0_hi) {
    void* manager = lift_field<void*>(self, 0x4);
    void* target = *lift_field<void**>(self, 0x8);
    void* f10 = lift_field<void*>(self, 0x10);
    void* f14 = lift_field<void*>(self, 0x14);

    void* found = ext_006764D0(manager, f10, f14, arg0_lo, arg0_hi, target);
    if (found != nullptr) {
        void* fc = lift_field<void*>(self, 0xc);
        void* f10_ptr = reinterpret_cast<uint8_t*>(self) + 0x10;
        ext_00676EC0(manager, found, arg0_lo, arg0_hi, fc, f10_ptr);
    }

    ext_00493D90(&arg0_lo);
    return 1;
}
} // namespace lift_00677870
