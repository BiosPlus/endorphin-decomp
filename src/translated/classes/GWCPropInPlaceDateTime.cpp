// Translated C++20 unit: src/translated/classes/GWCPropInPlaceDateTime.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropInPlaceDateTime.h"

// [0x006B4F20]
namespace lift_006B4F20 {
extern uint32_t mem_009255A0; // USER32!PeekMessageA
extern uint32_t mem_00925650; // USER32!GetParent


// @name GWCPropInPlaceDateTime::PreTranslateMessage
// @class GWCPropInPlaceDateTime
// @summary Intercepts Return and Escape keydown messages, removes them from the queue, and moves focus to the parent window.
// @field GWCPropInPlaceDateTime +0x20 void* m_hWnd
extern int32_t __thiscall fn_006B4F20(void* self, void* pMsg) {
    uint32_t msg = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(pMsg) + 0x4);
    if (msg == 0x100) { // WM_KEYDOWN
        uint32_t wParam = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(pMsg) + 0x8);
        if (wParam == 0xD || wParam == 0x1B) { // VK_RETURN || VK_ESCAPE
            using PeekMessageAFn = int32_t(__stdcall*)(void*, void*, uint32_t, uint32_t, uint32_t);
            reinterpret_cast<PeekMessageAFn>(mem_009255A0)(pMsg, nullptr, 0, 0, 1);

            void* hWnd = lift_field<void*>(self, lifted_layout::GWCPropInPlaceDateTime_Fields::kOffset_m_hWnd);
            using GetParentFn = void*(__stdcall*)(void*);
            void* hParent = reinterpret_cast<GetParentFn>(mem_00925650)(hWnd);

            void* pParent = ext_006A5E00(hParent);
            ext_006A60D0(pParent);
            return 1;
        }
    }
    return ext_006A5DA0(self, pMsg);
}
} // namespace lift_006B4F20

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_006B4F20(void* p0, void* p1) { return lift_006B4F20::fn_006B4F20(p0, p1); }
