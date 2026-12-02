// Translated C++20 unit: src/translated/classes/RenderOptionsPropertyPage.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RenderOptionsPropertyPage.h"

// [0x0044AF40]
namespace lift_0044AF40 {
// Direct callees.

// IAT slots.
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00924FE0;  // IAT slot: MSVCP80 std::string copy ctor
extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor

using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using StringCopyCtorFn = void*(__thiscall*)(void* self, const void* other);
using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);

// @name RenderOptionsPropertyPage::vfunc_91
// @class RenderOptionsPropertyPage
// @summary Initializes the spin/slider range, populates the render options list box from 0x00AD0F18..0x00AD1B90, selects the current item, and updates the color/alpha controls, returning 1.
// @field RenderOptionsPropertyPage +0xA8 void* field_0xa8
// @field RenderOptionsPropertyPage +0xDC int32_t field_0xdc
// @field RenderOptionsPropertyPage +0x168 void* field_0x168
int fn_0044AF40(void* self) {
    ext_006A6226();

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto stringCopyCtor = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto stringDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    constexpr unsigned kLbAddString = 0x0180;
    constexpr unsigned kLbResetContent = 0x0184;
    constexpr unsigned kLbSetCurSel = 0x0186;

    void* hwnd168 = lift_field<void*>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0x168);
    sendMessage(hwnd168, 0x0408, 0, 0xFF);
    hwnd168 = lift_field<void*>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0x168);
    sendMessage(hwnd168, 0x0407, 0, 0);

    void* hwndA8 = lift_field<void*>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0xa8);
    sendMessage(hwndA8, kLbResetContent, 0, 0);

    for (uintptr_t addr = 0x00AD0F18; static_cast<intptr_t>(addr) < static_cast<intptr_t>(0x00AD1B90); addr += 0x38) {
        alignas(8) uint8_t strBuf[0x1C];
        stringCopyCtor(strBuf, reinterpret_cast<const void*>(addr));
        const char* text = cStr(strBuf);
        sendMessage(lift_field<void*>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0xa8), kLbAddString, 0, reinterpret_cast<intptr_t>(text));
        stringDtor(strBuf);
    }

    int32_t sel = lift_field<int32_t>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0xdc);
    if (sel < 0 || sel > 0x38) {
        lift_field<int32_t>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0xdc) = 0;
        sel = 0;
    }

    sendMessage(lift_field<void*>(self, lifted_layout::RenderOptionsPropertyPage_Fields::kOffset_field_0xa8), kLbSetCurSel, static_cast<uintptr_t>(sel), 0);
    ext_0044A900(self);

    return 1;
}
} // namespace lift_0044AF40

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_0044AF40(void* p0) { return lift_0044AF40::fn_0044AF40(p0); }
