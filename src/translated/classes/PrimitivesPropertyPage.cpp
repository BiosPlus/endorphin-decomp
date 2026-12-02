// Translated C++20 unit: src/translated/classes/PrimitivesPropertyPage.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "PrimitivesPropertyPage.h"

// [0x00447AD0]
namespace lift_00447AD0 {

extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor
extern int mem_00925694;  // IAT slot: USER32!SendMessageA

using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);
using VCallIntFn = int32_t(__thiscall*)(void* self);
using VCallU8Fn = uint8_t(__thiscall*)(void* self);
using VCallFloatFn = float(__thiscall*)(void* self);

// @name PrimitivesPropertyPage::vfunc_91
// @class PrimitivesPropertyPage
// @summary Populates primitive property page edit controls and a check box from the data object at +0x88, sets +0x3D4 to 1, and returns 1.
// @field PrimitivesPropertyPage +0x88 void* field_0x88
// @field PrimitivesPropertyPage +0x8C CWnd field_0x8c
// @field PrimitivesPropertyPage +0xE0 CWnd field_0xe0
// @field PrimitivesPropertyPage +0x134 CWnd field_0x134
// @field PrimitivesPropertyPage +0x188 CWnd field_0x188
// @field PrimitivesPropertyPage +0x1FC void* field_0x1fc
// @field PrimitivesPropertyPage +0x230 CWnd field_0x230
// @field PrimitivesPropertyPage +0x284 CWnd field_0x284
// @field PrimitivesPropertyPage +0x2D8 CWnd field_0x2d8
// @field PrimitivesPropertyPage +0x32C CWnd field_0x32c
// @field PrimitivesPropertyPage +0x3D4 uint8_t field_0x3d4
int fn_00447AD0(void* self) {
    ext_006A6226();

    auto cStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto strDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));

    auto setIntControl = [&](size_t vtableOffset, size_t ctrlOffset) {
        void* data = lift_field<void*>(self, lifted_layout::PrimitivesPropertyPage_Fields::kOffset_field_0x88);
        void** vtbl = *reinterpret_cast<void***>(data);
        auto fn = reinterpret_cast<VCallIntFn>(vtbl[vtableOffset / sizeof(void*)]);
        int32_t val = fn(data);

        alignas(8) uint8_t strBuf[0x1C];
        void* s = ext_00404F00(strBuf, val);
        ext_006A5F50(static_cast<uint8_t*>(self) + ctrlOffset, cStr(s));
        strDtor(strBuf);
    };

    auto setFloatControl = [&](size_t vtableOffset, size_t ctrlOffset) {
        void* data = lift_field<void*>(self, lifted_layout::PrimitivesPropertyPage_Fields::kOffset_field_0x88);
        void** vtbl = *reinterpret_cast<void***>(data);
        auto fn = reinterpret_cast<VCallFloatFn>(vtbl[vtableOffset / sizeof(void*)]);
        float val = fn(data);

        alignas(8) uint8_t strBuf[0x1C];
        void* s = ext_00664840(reinterpret_cast<std::string*>(strBuf), val);
        ext_006A5F50(static_cast<uint8_t*>(self) + ctrlOffset, cStr(s));
        strDtor(strBuf);
    };

    setIntControl(0xE8, 0x8C);
    setIntControl(0xEC, 0xE0);
    setIntControl(0xF0, 0x134);
    setIntControl(0xF4, 0x188);

    {
        void* data = lift_field<void*>(self, lifted_layout::PrimitivesPropertyPage_Fields::kOffset_field_0x88);
        void** vtbl = *reinterpret_cast<void***>(data);
        auto fn = reinterpret_cast<VCallU8Fn>(vtbl[0xF8 / sizeof(void*)]);
        uint8_t checked = fn(data);
        constexpr unsigned kBmSetCheck = 0x00F1;
        sendMessage(lift_field<void*>(self, lifted_layout::PrimitivesPropertyPage_Fields::kOffset_field_0x1fc), kBmSetCheck, checked, 0);
    }

    setFloatControl(0xFC, 0x230);
    setFloatControl(0x100, 0x32C);
    setIntControl(0x104, 0x284);
    setIntControl(0x108, 0x2D8);

    lift_field<uint8_t>(self, lifted_layout::PrimitivesPropertyPage_Fields::kOffset_field_0x3d4) = 1;
    return 1;
}
} // namespace lift_00447AD0

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00447AD0(void* p0) { return lift_00447AD0::fn_00447AD0(p0); }
