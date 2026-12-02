// Translated C++20 unit: src/translated/classes/GWCPropInPlaceList.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropInPlaceList.h"

// [0x006B70B0]
namespace lift_006B70B0 {
// @name GWCPropInPlaceList::PreTranslateMessage
// @class GWCPropInPlaceList
// @summary Handles Escape, Return, key redirection, and mouse wheel forwarding for the in-place property list.
// @field GWCPropInPlaceList +0x20 void* m_hWnd
// @field GWCPropInPlaceList +0x60 uint8_t field_0x60
// @field GWCPropInPlaceList +0x6C void* field_0x6C
// @field GWCPropInPlaceList +0x70 uint8_t field_0x70


#ifndef __stdcall
#define __stdcall
#endif
#ifndef __thiscall
#define __thiscall
#endif


extern uintptr_t mem_00925650;
extern uintptr_t mem_009255A0;
extern uintptr_t mem_00925654;
extern uintptr_t mem_009256CC;
extern uintptr_t mem_009255A8;

using GetParentFn = void* (__stdcall *)(void* hWnd);
using PeekMessageAFn = int32_t (__stdcall *)(void* lpMsg, void* hWnd, uint32_t wMsgFilterMin, uint32_t wMsgFilterMax, uint32_t wRemoveMsg);
using GetFocusFn = void* (__stdcall *)(void);
using IsWindowVisibleFn = int32_t (__stdcall *)(void* hWnd);
using DispatchMessageAFn = int32_t (__stdcall *)(void* lpMsg);

int32_t __thiscall fn_006B70B0(void* self, void* pMsg) {
    uint32_t message = lift_field<uint32_t>(pMsg, 0x4);
    if (message == 0x100) {
        uint32_t wParam = lift_field<uint32_t>(pMsg, 0x8);
        if (wParam == 0x1B || wParam == 0xD) {
            ext_006B6CF0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(wParam == 0xD ? 1 : 0)));
            void* parent = reinterpret_cast<GetParentFn>(mem_00925650)(lift_field<void*>(self, lifted_layout::GWCPropInPlaceList_Fields::kOffset_m_hWnd));
            void* parent_wnd = ext_006A5E00(parent);
            ext_006A60D0(parent_wnd);
            reinterpret_cast<PeekMessageAFn>(mem_009255A0)(pMsg, lift_field<void*>(self, lifted_layout::GWCPropInPlaceList_Fields::kOffset_m_hWnd), 0, 0, 1);
            return 1;
        }
        if (lift_field<uint8_t>(self, lifted_layout::GWCPropInPlaceList_Fields::kOffset_field_0x60) != 0) {
            void* sub = reinterpret_cast<uint8_t*>(self) + 0x70;
            void* sub_hwnd = sub ? lift_field<void*>(sub, 0x20) : nullptr;
            if (reinterpret_cast<GetFocusFn>(mem_00925654)() == sub_hwnd) {
                return ext_006A5DA0(self, pMsg);
            }
        }
        void* list_obj = lift_field<void*>(self, lifted_layout::GWCPropInPlaceList_Fields::kOffset_field_0x6C);
        lift_field<void*>(pMsg, 0x0) = list_obj ? lift_field<void*>(list_obj, 0x20) : nullptr;
        return ext_006A5DA0(self, pMsg);
    }
    if (message == 0x20A) {
        void* list_obj = lift_field<void*>(self, lifted_layout::GWCPropInPlaceList_Fields::kOffset_field_0x6C);
        if (reinterpret_cast<IsWindowVisibleFn>(mem_009256CC)(lift_field<void*>(list_obj, 0x20)) != 0) {
            list_obj = lift_field<void*>(self, lifted_layout::GWCPropInPlaceList_Fields::kOffset_field_0x6C);
            lift_field<void*>(pMsg, 0x0) = list_obj ? lift_field<void*>(list_obj, 0x20) : nullptr;
            reinterpret_cast<DispatchMessageAFn>(mem_009255A8)(pMsg);
            return 1;
        }
    }
    return ext_006A5DA0(self, pMsg);
}
} // namespace lift_006B70B0

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_006B70B0(void* p0, void* p1) { return lift_006B70B0::fn_006B70B0(p0, p1); }
