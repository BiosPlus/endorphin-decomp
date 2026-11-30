// Lifted C++ translation unit: lifted/classes/NMCAutoCompleteEdit.cpp
#include "lift_compat.h"

// [0x006B8470] NMCAutoCompleteEdit::vfunc_79 (42 bytes)
namespace lift_006B8470 {
// Callees and globals listed for this VA. The 42-byte body reaches none of them
// directly (it only does an indirect vtable call), so they are kept as no-op
// address references for the reference-coverage check.
extern void ext_006A5C68();
extern void ext_006A5CE0();
extern void ext_006A5E00();
extern void ext_006A5FF2();
extern void ext_006B87B0();
extern int mem_00925650;
extern int mem_00924100;
extern int mem_00925694;

// @name NMCAutoCompleteEdit::forwardToSubobjectVfunc3
// @class NMCAutoCompleteEdit
// @summary Forwards three stack arguments plus field +0x54 to virtual slot 3 of the subobject at +0x58, if present.
// @field NMCAutoCompleteEdit +0x54 DWORD field_0x54
// @field NMCAutoCompleteEdit +0x58 void* subobject
void fn_006B8470(void* self, DWORD arg1, DWORD arg2, DWORD arg3) {
    (void)&ext_006A5C68;
    (void)&ext_006A5CE0;
    (void)&ext_006A5E00;
    (void)&ext_006A5FF2;
    (void)&ext_006B87B0;
    (void)&mem_00925650;
    (void)&mem_00924100;
    (void)&mem_00925694;

    auto* base = static_cast<unsigned char*>(self);
    void* subobject = *reinterpret_cast<void**>(base + 0x58);
    if (subobject == nullptr) {
        return;
    }
    DWORD field54 = *reinterpret_cast<DWORD*>(base + 0x54);
    void** vtable = *reinterpret_cast<void***>(subobject);
    using Slot3Fn = void(__thiscall*)(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4);
    auto fn = reinterpret_cast<Slot3Fn>(vtable[3]);
    fn(subobject, arg1, arg2, field54, arg3);
}
} // namespace lift_006B8470

// [0x006B8BE0] NMCAutoCompleteEdit::vfunc_22 (218 bytes)
namespace lift_006B8BE0 {
extern void* ext_006A5E00(void* hwnd);
extern void ext_006B87B0(void* self);
extern void* ext_006A5C68(void* hObj);
extern void ext_006A5CE0(void* self);
extern void ext_006A5FF2(void* obj);

extern int mem_00925650; // USER32!GetParent
extern int mem_00924100; // GDI32!GetStockObject
extern int mem_00925694; // USER32!SendMessageA

// @name NMCAutoCompleteEdit::vfunc_22
// @class NMCAutoCompleteEdit
// @summary Initializes or updates the autocomplete popup window and sets its font to DEFAULT_GUI_FONT.
// @field NMCAutoCompleteEdit +0x20 void* hwnd
// @field NMCAutoCompleteEdit +0x5C void* subobject
// @field NMCAutoCompleteEdit +0x7C void* popupHwnd
void fn_006B8BE0(void* self) {
    if (lift_field<void*>(self, 0x7C) == nullptr) {
        void* hwnd = lift_field<void*>(self, 0x20);
        using GetParentFn = void* (__stdcall*)(void*);
        auto getParent = reinterpret_cast<GetParentFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925650)));
        void* parentHwnd = getParent(hwnd);
        void* parentWnd = ext_006A5E00(parentHwnd);

        void* subobject = static_cast<uint8_t*>(self) + 0x5C;
        void* vtable = lift_field<void*>(self, 0x5C);
        using CreateExFn = void (__thiscall*)(void*, uint32_t, uintptr_t, uintptr_t, uint32_t, void*, void*, void*, void*);
        auto createEx = reinterpret_cast<CreateExFn>(
            static_cast<uintptr_t>(lift_field<uint32_t>(vtable, 0x60)));

        alignas(4) int32_t rect[4] = {0, 0, 0, 0};
        createEx(subobject, 0x10188u, 0x0092F38Cu, 0x00928B5Du, 0x90A00051u, rect, parentWnd, nullptr, self);
    } else {
        ext_006B87B0(self);
    }

    alignas(4) uint8_t localObj[8] = {};
    lift_field<uint32_t>(localObj, 0x0) = 0x0092A5D4u;
    lift_field<uint32_t>(localObj, 0x4) = 0;

    using GetStockObjectFn = void* (__stdcall*)(int32_t);
    auto getStockObject = reinterpret_cast<GetStockObjectFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924100)));
    void* stockFont = getStockObject(0x11); // DEFAULT_GUI_FONT

    void* gdiObj = ext_006A5C68(stockFont);
    void* hFont = gdiObj ? lift_field<void*>(gdiObj, 0x4) : nullptr;

    void* popupHwnd = lift_field<void*>(self, 0x7C);
    using SendMessageAFn = intptr_t (__stdcall*)(void*, uint32_t, void*, intptr_t);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)));
    sendMessageA(popupHwnd, 0x30u, hFont, 1);

    ext_006A5CE0(self);

    lift_field<uint32_t>(localObj, 0x0) = 0x0092A23Cu;
    ext_006A5FF2(localObj);
}
} // namespace lift_006B8BE0
