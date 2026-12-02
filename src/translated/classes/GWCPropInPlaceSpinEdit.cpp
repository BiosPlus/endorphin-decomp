// Translated C++20 unit: src/translated/classes/GWCPropInPlaceSpinEdit.cpp
#include "lift_compat.h"
#include "GWCPropInPlaceSpinEdit.h"

// [0x006B6720]
namespace lift_006B6720 {
// @name GWCPropInPlaceSpinEdit::vfunc_66
// @class GWCPropInPlaceSpinEdit
// @summary Redirects WM_KEYDOWN messages to the embedded child control's HWND before calling base PreTranslateMessage.
// @field GWCPropInPlaceSpinEdit +0x20 uint32_t m_hWnd
// @field GWCPropInPlaceSpinEdit +0xa8 uint8_t field_0xa8
// @field GWCPropInPlaceSpinEdit +0xc8 uint32_t field_0xc8

extern void __thiscall ext_006A5DA0(void* self, void* pMsg); // thunk_MFC80_ord_5214
extern void __thiscall ext_006A663A(void* self, void* pWnd); // thunk_MFC80_ord_4888
extern void* __stdcall ext_006A5E00(void* hWnd); // thunk_MFC80_ord_2372
extern void __thiscall ext_006A60D0(void* self); // thunk_MFC80_ord_5833
extern uintptr_t mem_00925650;

extern void __thiscall fn_006B6720(void* self, void* pMsg) {
    uint32_t* msg = reinterpret_cast<uint32_t*>(pMsg);
    if (msg[1] == 0x100u) {
        uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0xa8;
        if (sub != nullptr) {
            msg[0] = lift_field<uint32_t>(sub, 0x20);
        } else {
            msg[0] = 0;
        }
    }
    ext_006A5DA0(self, pMsg);
    return;

    // Unreachable block at 0x006B6750..0x006B6793 included in disassembly range
    void* pWnd = pMsg;
    ext_006A663A(self, pWnd);
    uint32_t wndHwnd = pWnd ? lift_field<uint32_t>(pWnd, 0x20) : 0;
    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0xa8;
    uint32_t subHwnd = sub ? lift_field<uint32_t>(sub, 0x20) : 0;
    void* target = self;
    if (wndHwnd == subHwnd) {
        using GetParentFn = void* (__stdcall*)(uint32_t);
        auto getParent = reinterpret_cast<GetParentFn>(mem_00925650);
        void* parentHwnd = getParent(lift_field<uint32_t>(self, lifted_layout::GWCPropInPlaceSpinEdit_Fields::kOffset_m_hWnd));
        target = ext_006A5E00(parentHwnd);
    }
    ext_006A60D0(target);
}
} // namespace lift_006B6720
