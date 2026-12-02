// Translated C++20 unit: src/translated/classes/EventViewIndicator.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "EventViewIndicator.h"

// [0x00416950]
namespace lift_00416950 {
// Thunks into MFC80 / helpers (direct calls).

// IAT slots.
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor

using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);

// @name EventViewIndicator::vfunc_91
// @class EventViewIndicator
// @summary Initializes two combo boxes, a check box, and an edit control from the indicator data object at +0x184, returning 1.
// @field EventViewIndicator +0xA8 void* field_0xa8
// @field EventViewIndicator +0xDC CWnd field_0xdc
// @field EventViewIndicator +0x150 void* field_0x150
// @field EventViewIndicator +0x184 void* field_0x184
// @field EventViewIndicator +0x1A8 void* field_0x1a8
int fn_00416950(void* self) {
    ext_006A6226();

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    constexpr unsigned kCbAddString = 0x0143;
    constexpr unsigned kCbSetCurSel = 0x014E;
    constexpr unsigned kBmSetCheck = 0x00F1;

    void* hwnd150 = lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0x150);
    sendMessage(hwnd150, 0x0303, 0, 0);
    sendMessage(hwnd150, kCbAddString, 0, static_cast<intptr_t>(0x0092CAE4));
    sendMessage(hwnd150, kCbAddString, 0, static_cast<intptr_t>(0x0092CADC));
    sendMessage(hwnd150, kCbAddString, 0, static_cast<intptr_t>(0x0092CAD4));

    void* data = lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0x184);
    uintptr_t sel1 = lift_field<uint32_t>(data, 0x180);
    sendMessage(hwnd150, kCbSetCurSel, sel1, 0);

    void* hwnd1A8 = lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0x1a8);
    sendMessage(hwnd1A8, kCbAddString, 0, static_cast<intptr_t>(0x0092CACC));
    sendMessage(hwnd1A8, kCbAddString, 0, static_cast<intptr_t>(0x0092CAC0));
    sendMessage(hwnd1A8, kCbAddString, 0, static_cast<intptr_t>(0x0092CAB4));

    data = lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0x184);
    uintptr_t sel2 = lift_field<uint32_t>(data, 0x188);
    sendMessage(hwnd1A8, kCbSetCurSel, sel2, 0);

    data = lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0x184);
    uint8_t checked = lift_field<uint8_t>(data, 0x178);
    sendMessage(lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0xa8), kBmSetCheck, checked, 0);

    data = lift_field<void*>(self, lifted_layout::EventViewIndicator_Fields::kOffset_field_0x184);
    int32_t val = lift_field<int32_t>(data, 0x17C);

    alignas(8) uint8_t strBuf[0x1C];
    void* s = ext_00404F00(strBuf, val);
    auto cstr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    const char* text = cstr(s);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0xDC, text);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(strBuf);

    return 1;
}
} // namespace lift_00416950

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00416950(void* p0) { return lift_00416950::fn_00416950(p0); }
