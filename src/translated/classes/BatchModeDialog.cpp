// Translated C++20 unit: src/translated/classes/BatchModeDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "BatchModeDialog.h"

// [0x00407470] BatchModeDialog::vfunc_84 (337 bytes)
namespace lift_00407470 {

extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_0092565C;  // IAT slot: USER32!LoadIconA
extern int mem_00A9ED4C;
extern int mem_00A9EED4;

extern const char lit_92a0d8[];
extern const char lit_92a0d4[];
extern const char lit_92a0d0[];

using LoadIconFn = void* (__stdcall*)(void* hInstance, const char* name);
using SendMessageFn = intptr_t (__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);

// @name BatchModeDialog::vfunc_84
// @class BatchModeDialog
// @summary Initializes the batch mode dialog: populates the combo box, appends a record, sets window icons, initializes a subobject, and calls sub_00405450.
// @field BatchModeDialog +0x20 void* hwnd
// @field BatchModeDialog +0x94 void* comboHwnd
// @field BatchModeDialog +0x170 uint8_t field_0x170
// @field BatchModeDialog +0x560 uint8_t field_0x560
// @field BatchModeDialog +0x684 uint32_t field_0x684
// @field BatchModeDialog +0x688 uint8_t field_0x688
int __thiscall fn_00407470(void* self) {
    ext_006A5FC8(static_cast<void*>(nullptr));

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    constexpr unsigned kCbAddString = 0x0143;
    constexpr unsigned kCbSetCurSel = 0x014E;

    lift_field<uint32_t>(self, lifted_layout::BatchModeDialog_Fields::kOffset_field_0x684) = 0;
    lift_field<uint8_t>(self, lifted_layout::BatchModeDialog_Fields::kOffset_field_0x688) = 0;

    void* comboHwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_comboHwnd);
    sendMessage(comboHwnd, kCbAddString, 0, reinterpret_cast<intptr_t>(lit_92a0d8));

    comboHwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_comboHwnd);
    sendMessage(comboHwnd, kCbAddString, 0, static_cast<intptr_t>(mem_00A9ED4C));

    comboHwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_comboHwnd);
    sendMessage(comboHwnd, kCbAddString, 0, reinterpret_cast<intptr_t>(lit_92a0d4));

    comboHwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_comboHwnd);
    sendMessage(comboHwnd, kCbAddString, 0, static_cast<intptr_t>(mem_00A9EED4));

    comboHwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_comboHwnd);
    sendMessage(comboHwnd, kCbSetCurSel, 1, 0);

    alignas(8) uint8_t recordBuf[0x58];
    void* record = ext_00404C60(recordBuf, 0xC8);
    ext_004073C0(static_cast<uint8_t*>(self) + 0x560, record);
    ext_00404CD0(recordBuf);

    auto loadIcon = reinterpret_cast<LoadIconFn>(static_cast<uintptr_t>(mem_0092565C));
    void* app = ext_006A5EDE(static_cast<void*>(nullptr));
    void* hInst = lift_field<void*>(app, 0x8);
    void* bigIcon = loadIcon(hInst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xFC)));

    app = ext_006A5EDE(static_cast<void*>(nullptr));
    hInst = lift_field<void*>(app, 0x8);
    void* smallIcon = loadIcon(hInst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xFD)));

    constexpr unsigned kWmSetIcon = 0x0080;
    void* hwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_hwnd);
    sendMessage(hwnd, kWmSetIcon, 1, reinterpret_cast<intptr_t>(bigIcon));

    hwnd = lift_field<void*>(self, lifted_layout::BatchModeDialog_Fields::kOffset_hwnd);
    sendMessage(hwnd, kWmSetIcon, 0, reinterpret_cast<intptr_t>(smallIcon));

    ext_006A5F3E(static_cast<uint8_t*>(self) + 0x170, 1, 0, lit_92a0d0, 0, 0);
    ext_00405450(self, static_cast<uint32_t>(0));

    lift_field<uint8_t>(self, lifted_layout::BatchModeDialog_Fields::kOffset_field_0x688) = 0;
    return 1;
}
} // namespace lift_00407470

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00407470(void* p0) { return lift_00407470::fn_00407470(p0); }
