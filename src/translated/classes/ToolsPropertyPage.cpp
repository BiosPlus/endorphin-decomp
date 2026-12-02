// Translated C++20 unit: src/translated/classes/ToolsPropertyPage.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ToolsPropertyPage.h"
#include <cstdint>

// [0x0045B150]
namespace lift_0045B150 {

extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string::~basic_string

using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);
using GetFloatFn = float(__thiscall*)(void* self);
using GetBoolFn = uint8_t(__thiscall*)(void* self);
using GetIntFn = int32_t(__thiscall*)(void* self);

namespace {

template <typename Fn>
Fn get_vfunc(void* obj, size_t offset) {
    void** vtable = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vtable[offset / sizeof(void*)]);
}

void set_float_text(void* self, void* data, size_t vfuncOffset, size_t ctrlOffset) {
    float val = get_vfunc<GetFloatFn>(data, vfuncOffset)(data);
    alignas(8) uint8_t strBuf[0x1C];
    void* s = ext_00664840(reinterpret_cast<std::string*>(strBuf), val);
    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto strDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    ext_006A5F50(static_cast<char*>(self) + ctrlOffset, cStr(s));
    strDtor(s);
}

}  // namespace

// @name ToolsPropertyPage::vfunc_91
// @class ToolsPropertyPage
// @summary Initializes seven float edit controls, a check box, and an integer edit control from the object at +0x88, returning 1.
// @field ToolsPropertyPage +0x88 void* field_0x88
// @field ToolsPropertyPage +0x8C CWnd field_0x8c
// @field ToolsPropertyPage +0xE0 CWnd field_0xe0
// @field ToolsPropertyPage +0x134 CWnd field_0x134
// @field ToolsPropertyPage +0x1A8 void* field_0x1a8
// @field ToolsPropertyPage +0x1DC CWnd field_0x1dc
// @field ToolsPropertyPage +0x230 CWnd field_0x230
// @field ToolsPropertyPage +0x284 CWnd field_0x284
// @field ToolsPropertyPage +0x2D8 CWnd field_0x2d8
// @field ToolsPropertyPage +0x32C CWnd field_0x32c
int __thiscall fn_0045B150(void* self) {
    ext_006A6226();

    void* data = lift_field<void*>(self, lifted_layout::ToolsPropertyPage_Fields::kOffset_field_0x88);

    set_float_text(self, data, 0x110, 0x8C);
    set_float_text(self, data, 0x114, 0xE0);
    set_float_text(self, data, 0x118, 0x134);

    uint8_t checked = get_vfunc<GetBoolFn>(data, 0x11C)(data);
    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    constexpr unsigned kBmSetCheck = 0x00F1;
    sendMessage(lift_field<void*>(self, lifted_layout::ToolsPropertyPage_Fields::kOffset_field_0x1a8), kBmSetCheck, checked, 0);

    set_float_text(self, data, 0x120, 0x1DC);
    set_float_text(self, data, 0x124, 0x230);
    set_float_text(self, data, 0x128, 0x284);
    set_float_text(self, data, 0x12C, 0x2D8);

    int32_t intVal = get_vfunc<GetIntFn>(data, 0x130)(data);
    alignas(8) uint8_t strBuf[0x1C];
    void* s = ext_00404F00(strBuf, intVal);
    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto strDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    ext_006A5F50(static_cast<char*>(self) + 0x32C, cStr(s));
    strDtor(s);

    return 1;
}
} // namespace lift_0045B150

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_0045B150(void* p0) { return lift_0045B150::fn_0045B150(p0); }
