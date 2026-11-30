// Lifted C++ translation unit: lifted/classes/GWCPropertiesCtrl.cpp
#include "lift_compat.h"

// [0x006A7A60] GWCPropertiesCtrl::vfunc_22 (37 bytes)
namespace lift_006A7A60 {
// Known callee 0x006A5CE0: thunk_MFC80_ord_5200 (IAT jump thunk forwarding to MFC80!ord_5200.)
extern void ext_006A5CE0(void* self);
// Known callee 0x006A5EA2: thunk_MFC80_ord_4115 (IAT jump thunk forwarding to MFC80!ord_4115.)
extern void ext_006A5EA2(void* self, uint32_t a, uint32_t b, uint32_t c);

// @name GWCPropertiesCtrl::vfunc_22
// @class GWCPropertiesCtrl
// @summary Calls two MFC helpers on this (the second with args 0, 0x02000000, 0), then tail-dispatches to the virtual at vtable slot +0x174 (index 93) with this.
// @field GWCPropertiesCtrl +0x00 void* vptr
void fn_006A7A60(void* self) {
    ext_006A5CE0(self);
    ext_006A5EA2(self, 0u, 0x02000000u, 0u);

    void* vtbl = lift_field<void*>(self, 0x00);
    auto target = reinterpret_cast<void(__thiscall*)(void*)>(
        lift_field<void*>(vtbl, 0x174));
    target(self);
}
} // namespace lift_006A7A60

// [0x006A83E0]
namespace lift_006A83E0 {
// @name GWCPropertiesCtrl::vfunc_93
// @class GWCPropertiesCtrl
// @summary Computes and caches the row height from the control's font if not yet initialized.
// @field GWCPropertiesCtrl +0xDC void* field_0xDC
// @field GWCPropertiesCtrl +0xE8 int32_t field_0xE8


    extern uint32_t mem_00925658; // USER32!GetDC
    extern uint32_t mem_009242F0; // MFC80!ord_304 (CStringT::CStringT)
    extern uint32_t mem_009242F4; // MFC80!ord_578 (CStringT::~CStringT)
    extern uint32_t mem_00925620; // USER32!ReleaseDC

    int32_t* __thiscall ext_004077E0(void* self, int32_t* out_size, void* str);
    void* __thiscall ext_006A5EC6(void* self, void* obj);
    void __thiscall ext_006A6190(void* self, void* hdc);
    void __thiscall ext_006A619C(void* self);
    void __thiscall ext_006A61A2(void* self);
    void* __thiscall ext_00872778(void* self);

void __thiscall fn_006A83E0(void* self) {
    if (lift_field<int32_t>(self, 0xE8) != -1) {
        return;
    }

    using GetDCFn = void* (__stdcall*)(void*);
    using ReleaseDCFn = int32_t (__stdcall*)(void*, void*);
    using CStringCtorFn = void (__thiscall*)(void*, const char*);
    using CStringDtorFn = void (__thiscall*)(void*);

    void* hdc = reinterpret_cast<GetDCFn>(mem_00925658)(nullptr);
    if (!hdc) {
        return;
    }

    uint8_t dc[16];
    ext_006A61A2(dc);
    ext_006A6190(dc, hdc);

    void* old_font = ext_006A5EC6(dc, static_cast<uint8_t*>(self) + 0xDC);

    void* str = nullptr;
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(&str, reinterpret_cast<const char*>(0x00990AD4));

    int32_t size[2] = {0, 0};
    ext_004077E0(dc, size, &str);

    reinterpret_cast<CStringDtorFn>(mem_009242F4)(&str);

    lift_field<int32_t>(self, 0xE8) = size[1] + 4;

    ext_006A5EC6(dc, old_font);
    ext_00872778(dc);
    reinterpret_cast<ReleaseDCFn>(mem_00925620)(nullptr, hdc);
    ext_006A619C(dc);
}
} // namespace lift_006A83E0

// [0x006AC160]
namespace lift_006AC160 {
// @name GWCPropertiesCtrl::vfunc_79
// @class GWCPropertiesCtrl
// @summary Updates selection or active state for a property item and invalidates the control window.
// @field GWCPropertiesCtrl +0x20 void* m_hWnd
// @field GWCPropertiesCtrl +0x54 uint32_t field_0x54
// @field GWCPropertiesCtrl +0x100 int32_t field_0x100

extern void __thiscall ext_006A8980(void* self);
extern void __thiscall ext_006AA920(void* self, uint32_t* pArg1);

using InvalidateRect_t = int32_t(__stdcall*)(void* hWnd, const void* lpRect, int32_t bErase);
extern InvalidateRect_t mem_00925688;

void __thiscall fn_006AC160(void* self, uint32_t arg1, uint8_t arg2) {
    uint32_t f54 = lift_field<uint32_t>(self, 0x54);
    if (f54 == arg1) {
        int32_t f100 = lift_field<int32_t>(self, 0x100);
        if (arg2 == 0) {
            if (f100 != 0) {
                ext_006A8980(self);
            }
        } else {
            if (f100 == 0) {
                ext_006AA920(self, &arg1);
            }
        }
    }

    void* hWnd = lift_field<void*>(self, 0x20);
    mem_00925688(hWnd, nullptr, 1);
}
} // namespace lift_006AC160
