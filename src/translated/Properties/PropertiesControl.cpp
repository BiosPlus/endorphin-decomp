// Translated C++20 unit: src/translated/Properties/PropertiesControl.cpp
#include "lift_compat.h"
#include "Properties_PropertiesControl.h"

// [0x0041D010]
namespace lift_0041D010 {

// Known callee 0x006AC160: GWCPropertiesCtrl::vfunc_79 (lifted as fn_006AC160).
extern void ext_006AC160(void* self, uint32_t arg1, uint8_t arg2); // GWCPropertiesCtrl::vfunc_79
// Known callee 0x0041CA90: sub_0041CA90.
extern void ext_0041CA90(void* self, uint32_t arg0, uint32_t arg1); // Properties::PropertiesControl::call_getDerefField0x4

// @name Properties::PropertiesControl::vfunc_79
// @class Properties::PropertiesControl
// @summary Calls base GWCPropertiesCtrl::vfunc_79 with its two arguments, then forwards them to delegate_0x1A0 via sub_0041CA90.
// @field Properties::PropertiesControl +0x1A0 void* delegate_0x1A0
void fn_0041D010(void* self, uint32_t arg0, uint32_t arg1) {
    ext_006AC160(self, arg0, static_cast<uint8_t>(arg1));
    void* delegate = lift_field<void*>(self, lifted_layout::Properties_PropertiesControl_Fields::kOffset_delegate_0x1A0);
    ext_0041CA90(delegate, arg0, arg1);
}

} // namespace lift_0041D010

// [0x0041DAA0]
namespace lift_0041DAA0 {
// @name Properties::PropertiesControl::vfunc_81
// @class Properties::PropertiesControl
// @summary Looks up an item by ID via findItemByIdInArray and, if found, delegates to sub_0041D090 on delegate_0x1A0.
// @field Properties::PropertiesControl +0x1A0 void* delegate_0x1A0

extern void* __thiscall ext_006A89B0(void* self, uint32_t targetId); // findItemByIdInArray
extern uint8_t __thiscall ext_0041D090(void* self, void* item); // editFileOrFolderProperty

extern uint8_t __thiscall fn_0041DAA0(void* self, uint32_t targetId) {
    void* item = ext_006A89B0(self, targetId);
    if (item == nullptr) {
        return 0;
    }
    void* delegate = lift_field<void*>(self, lifted_layout::Properties_PropertiesControl_Fields::kOffset_delegate_0x1A0);
    return ext_0041D090(delegate, item);
}
} // namespace lift_0041DAA0
