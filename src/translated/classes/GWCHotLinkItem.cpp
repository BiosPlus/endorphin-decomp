// Lifted C++ translation unit: lifted/classes/GWCHotLinkItem.cpp
#include "lift_compat.h"

// [0x006AD810] sub_006AD810 (95 bytes)
namespace lift_006AD810 {
// Known callee 0x006B4440: sub_006B4440 (4B, thiscall, returns a value in eax)
extern uint32_t ext_006B4440(void* self);
// Known callee 0x006AD940: sub_006AD940 (4B, fastcall-style, returns a value in eax)
extern uint32_t ext_006AD940(void* self);
// Known callees listed in metadata but not called by the disassembly bytes (address-only refs below).
extern void ext_006A5EDE(void);
extern void ext_006A63D6(void);
extern void ext_006ACE20(void);
extern void ext_006B2D70(void);
// IAT slot for USER32!SendMessageA
extern void* mem_00925694;
// Global message id used by the SendMessageA call
extern uint32_t mem_00B5D200;
// RDATA constants listed in metadata but not dereferenced by the disassembly.
extern uint32_t mem_00925628;
extern uint32_t mem_00925704;
extern uint32_t mem_0092571C;

// @name GWCHotLinkItem::vfunc_6
// @class GWCHotLinkItem
// @summary Stores a byte flag into this+0x04 and the optional byte target at this+0x3c, then notifies the window at this+0x14 (via vtable slot 0x13C and SendMessageA) or only calls the vtable slot when the target is null.
// @field GWCHotLinkItem +0x04 void* field_0x04
// @field GWCHotLinkItem +0x14 void* field_0x14
// @field GWCHotLinkItem +0x3c uint8_t* field_0x3c
void fn_006AD810(void* self, void* edx, uint8_t value) {
    (void)edx;
    // Address-only references to metadata entries the bytes never call/read; no runtime effect.
    (void)&ext_006A5EDE;
    (void)&ext_006A63D6;
    (void)&ext_006ACE20;
    (void)&ext_006B2D70;
    (void)&mem_00925628;
    (void)&mem_00925704;
    (void)&mem_0092571C;
    void* obj04 = lift_field<void*>(self, 0x04);
    lift_field<uint8_t>(obj04, 0x04) = value;

    void* target = lift_field<void*>(self, 0x3c);
    void* obj14 = lift_field<void*>(self, 0x14);
    void* vtbl = *reinterpret_cast<void**>(obj14);
    auto vslot = reinterpret_cast<void (__fastcall*)(void*, void*)>(
        lift_field<void*>(vtbl, 0x13c));

    if (target == nullptr) {
        vslot(obj14, nullptr);
        return;
    }

    *reinterpret_cast<uint8_t*>(target) = value;
    vslot(obj14, nullptr);

    uint32_t r1 = ext_006B4440(self);
    uint32_t r2 = ext_006AD940(reinterpret_cast<void*>(static_cast<uintptr_t>(r1)));

    using SendMessageAFn = intptr_t(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto sendMessage = reinterpret_cast<SendMessageAFn>(mem_00925694);
    HWND hwnd = reinterpret_cast<HWND>(static_cast<uintptr_t>(
        lift_field<uint32_t>(obj14, 0x20)));
    sendMessage(hwnd, mem_00B5D200, static_cast<WPARAM>(r2), 0);
}
} // namespace lift_006AD810
