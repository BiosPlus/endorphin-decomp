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

// [0x006AC020] GWCPropertiesCtrl::vfunc_66 (305 bytes)
namespace lift_006AC020 {
// Known callee 0x006AD120: get_field_0x20 (Returns the 32-bit field at offset 0x20, or 0 if self is null.)
extern uint32_t ext_006AD120(uint32_t self);
// Known callee 0x006AD110: sub_006AD110_getField24 (Returns the 32-bit value at offset +0x24 if the pointer is non-null, otherwise 0.)
extern uint32_t ext_006AD110(uint32_t self);
// Known callee 0x006ABF70: RectOwner::setOwnerAndRefresh (Swaps the owner object at +0x54 (releasing the old one via sub_006ACF90 and re-acquiring the new one), refreshes its client-rect bookkeeping, then invalidates the window at +0x20 if present.)
extern void ext_006ABF70(void* self, uint32_t arg);
// Known callee 0x006A60D0: thunk_MFC80_ord_5833 (IAT jump thunk forwarding to MFC80!ord_5833.)
extern void ext_006A60D0(uint32_t self);
extern uint8_t ext_006AD0D0(uint32_t self);
// Known callee 0x006A5DA0: thunk_MFC80_ord_5214 (IAT jump thunk forwarding to MFC80!ord_5214.)
extern int32_t ext_006A5DA0(void* self, void* arg);
extern int mem_00925694;
extern int mem_009256E4;
extern int mem_00B5D1F4;

// @name GWCPropertiesCtrl::vfunc_66
// @class GWCPropertiesCtrl
// @summary Message handler: forwards mouse/key/wheel messages to child windows, routes keyboard navigation to RectOwner, writes a result word into the message's out-slot.
// @field GWCPropertiesCtrl +0x54 uint32_t field_0x54
// @field GWCPropertiesCtrl +0x58 uint32_t field_0x58
// @field GWCPropertiesCtrl +0x5C uint32_t field_0x5c
// @field GWCPropertiesCtrl +0x100 uint32_t field_0x100
// @field GWCPropertiesCtrl +0x174 uint32_t field_0x174
int fn_006AC020(void* self, void* msg) {
    auto P = [](uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };
    auto SendMessageA = reinterpret_cast<intptr_t (*)(uintptr_t, uint32_t, uintptr_t, intptr_t)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)));
    auto GetAsyncKeyState = reinterpret_cast<int16_t (*)(int)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009256E4)));

    // Forward mouse-move / button-down to the child window at +0x174.
    uint32_t ctrl = lift_field<uint32_t>(self, 0x174);
    if (ctrl != 0) {
        uint32_t id = lift_field<uint32_t>(msg, 4);
        if (id == 0x200 || id == 0x201) {
            uint32_t hwnd = lift_field<uint32_t>(P(ctrl), 0x20);
            SendMessageA(hwnd, 0x407, 0, reinterpret_cast<intptr_t>(msg));
        }
    }

    if (lift_field<uint32_t>(msg, 4) == 0x100) {
        // WM_KEYDOWN
        uint32_t f54 = lift_field<uint32_t>(self, 0x54);
        uint32_t key = lift_field<uint32_t>(msg, 8);
        if (f54 != 0 && (key == 0x26 || key == 0x28 || key == 9)) {
            bool shiftPath = (key == 0x26);
            if (key == 9 && GetAsyncKeyState(0x10) < 0) {
                shiftPath = true;
            }
            uint32_t r;
            uint32_t fallback;
            if (shiftPath) {
                r = ext_006AD110(f54);
                fallback = lift_field<uint32_t>(self, 0x5c);
            } else {
                r = ext_006AD120(f54);
                fallback = lift_field<uint32_t>(self, 0x58);
            }
            ext_006ABF70(self, r != 0 ? r : fallback);

            uint32_t w = lift_field<uint32_t>(self, 0x100);
            if (w != 0) {
                uint32_t wparam = lift_field<uint32_t>(msg, 8);
                uint32_t h = lift_field<uint32_t>(P(w), 0x20);
                intptr_t res = SendMessageA(h, static_cast<uint32_t>(mem_00B5D1F4), wparam, 0);
                if (res != -1) {
                    uint32_t w2 = lift_field<uint32_t>(self, 0x100);
                    lift_field<uint32_t>(msg, 0) = (w2 != 0) ? lift_field<uint32_t>(P(w2), 0x20) : 0;
                    ext_006A60D0(lift_field<uint32_t>(self, 0x100));
                }
            }
            return 1;
        }
    } else if (lift_field<uint32_t>(msg, 4) == 0x20a) {
        // WM_MOUSEWHEEL
        uint32_t f54 = lift_field<uint32_t>(self, 0x54);
        if (f54 != 0 && ext_006AD0D0(f54) != 0) {
            uint32_t w = lift_field<uint32_t>(self, 0x100);
            lift_field<uint32_t>(msg, 0) = (w != 0) ? lift_field<uint32_t>(P(w), 0x20) : 0;
        }
    }

    return ext_006A5DA0(self, msg);
}
} // namespace lift_006AC020

// [0x006AACE0]
namespace lift_006AACE0 {
extern uint8_t __thiscall ext_006AD090(void* self);
extern uint32_t __thiscall ext_006ACFB0(void* self);
extern void* __thiscall ext_006A89B0(void* self, uint32_t targetId);
extern void __thiscall ext_006A6790(void* self, int32_t nNewSize, int32_t nGrowBy);
extern void __thiscall ext_006A8980(void* self);
extern void __thiscall ext_006AA2E0(void* self);
extern void ext_006A60EE(void);

extern int (__stdcall *mem_0092557C)(void* hWnd, int nBar, int nPos, int bRedraw);
extern int (__stdcall *mem_00925688)(void* hWnd, const void* lpRect, int bErase);

// @name GWCPropertiesCtrl::vfunc_91
// @class GWCPropertiesCtrl
// @summary Resets property control state, updates item arrays, resets scrollbar and invalidates window.
// @field GWCPropertiesCtrl +0x20 void* m_hWnd
// @field GWCPropertiesCtrl +0x54 uint32_t field_0x54
// @field GWCPropertiesCtrl +0x58 uint32_t field_0x58
// @field GWCPropertiesCtrl +0x5C uint32_t field_0x5c
// @field GWCPropertiesCtrl +0x60 uint32_t field_0x60
// @field GWCPropertiesCtrl +0x64 uint32_t field_0x64
// @field GWCPropertiesCtrl +0x68 uint32_t field_0x68
// @field GWCPropertiesCtrl +0x6C uint32_t field_0x6c
// @field GWCPropertiesCtrl +0x70 uint32_t field_0x70
// @field GWCPropertiesCtrl +0x78 void** field_0x78
// @field GWCPropertiesCtrl +0x7C int32_t field_0x7c
// @field GWCPropertiesCtrl +0x88 uint8_t field_0x88
// @field GWCPropertiesCtrl +0x8C void** field_0x8c
// @field GWCPropertiesCtrl +0x90 int32_t field_0x90
// @field GWCPropertiesCtrl +0xFD uint8_t field_0xfd
// @field GWCPropertiesCtrl +0x108 uint8_t field_0x108
// @field GWCPropertiesCtrl +0x128 void* field_0x128
void __thiscall fn_006AACE0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t v6c = lift_field<uint32_t>(self, 0x6C);
    uint32_t v70 = lift_field<uint32_t>(self, 0x70);

    lift_field<uint8_t>(self, 0xFD) = 1;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<uint32_t>(self, 0x60) = v6c;
    lift_field<uint32_t>(self, 0x64) = v70;
    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;

    int32_t count1 = lift_field<int32_t>(self, 0x7C);
    for (int32_t i = 0; i < count1; ++i) {
        if (i < 0 || i >= lift_field<int32_t>(self, 0x7C)) {
            ext_006A60EE();
            return;
        }
        void** arr1 = lift_field<void**>(self, 0x78);
        void* item = arr1[i];
        uint8_t val = ext_006AD090(item);
        using VFunc5 = void (__thiscall *)(void*, uint32_t, int32_t);
        void** vtbl = *static_cast<void***>(item);
        reinterpret_cast<VFunc5>(vtbl[5])(item, static_cast<uint32_t>(val), 1);
        count1 = lift_field<int32_t>(self, 0x7C);
    }

    int32_t count2 = lift_field<int32_t>(self, 0x90);
    for (int32_t j = 0; j < count2; ++j) {
        if (j < 0 || j >= lift_field<int32_t>(self, 0x90)) {
            ext_006A60EE();
            return;
        }
        void** arr2 = lift_field<void**>(self, 0x8C);
        void* elem = arr2[j];
        uint32_t id = ext_006ACFB0(elem);
        ext_006A89B0(self, id);

        if (j >= lift_field<int32_t>(self, 0x90)) {
            ext_006A60EE();
            return;
        }
        void* elem2 = lift_field<void**>(self, 0x8C)[j];
        if (elem2 != nullptr) {
            using VFunc1 = void (__thiscall *)(void*, int32_t);
            void** vtbl = *static_cast<void***>(elem2);
            reinterpret_cast<VFunc1>(vtbl[1])(elem2, 1);
        }
        count2 = lift_field<int32_t>(self, 0x90);
    }

    ext_006A6790(base + 0x88, 0, -1);
    ext_006A8980(self);

    void* sub = base + 0x108;
    if (lift_field<uint32_t>(sub, 0x20) != 0) {
        mem_0092557C(lift_field<void*>(self, 0x128), 2, 0, 1);
        ext_006AA2E0(self);
    }

    mem_00925688(lift_field<void*>(self, 0x20), nullptr, 1);

    using VFunc82 = void (__thiscall *)(void*);
    void** self_vtbl = *static_cast<void***>(self);
    reinterpret_cast<VFunc82>(self_vtbl[0x148 / 4])(self);
}
} // namespace lift_006AACE0
