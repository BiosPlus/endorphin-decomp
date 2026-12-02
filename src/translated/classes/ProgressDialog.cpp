// Translated C++20 unit: src/translated/classes/ProgressDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ProgressDialog.h"

// [0x00447FA0] ProgressDialog::vfunc_3_off_74 (26 bytes)
namespace lift_00447FA0 {
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
// Takes the receiver (this + 0x58) and one pointer-sized argument (const char*).
// IAT slot 0x924FF0: MSVCP80 std::basic_string<char>::c_str (thiscall; string object is the receiver).
extern void* mem_00924FF0;

// @name ProgressDialog::vfunc_3_off_74
// @class ProgressDialog
// @summary Converts a std::string argument to a C string and forwards it to the member at +0x58 (ord_6067 thunk).
// @field ProgressDialog +0x58 void* field_0x58
void fn_00447FA0(void* self, void* text) {
    using CStrFn = const char* (*)(void* str);
    const char* cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(text);
    ext_006A5F50(static_cast<char*>(self) + 0x58, cstr);
}
} // namespace lift_00447FA0

// [0x00448000] ProgressDialog::vfunc_63 (46 bytes)
namespace lift_00448000 {
// @name ProgressDialog::vfunc_63
// @class ProgressDialog
// @summary Auto-lifted identical-shape clone of 0x00449F80 (ReloadCharacterDialog::DoDataExchange).
// @field ProgressDialog +0x78 uint32_t field_0x78
// @field ProgressDialog +0xCC uint32_t field_0xCC
// @field ReloadCharacterDialog +0x74 uint32_t field_0x74
// @field ReloadCharacterDialog +0x78 uint32_t field_0x78



void __thiscall fn_00448000(void* self, uint32_t pDX) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    ext_006A5F44(reinterpret_cast<void*>(static_cast<uintptr_t>(pDX)), static_cast<int>(0x169), base + 0x78);
    ext_006A5F44(reinterpret_cast<void*>(static_cast<uintptr_t>(pDX)), static_cast<int>(0x16B), base + 0xCC);
}
} // namespace lift_00448000

// [0x004481A0]
namespace lift_004481A0 {
extern uint32_t mem_00924FF0;
    extern uint32_t mem_00925694;

// @name ProgressDialog::vfunc_4_off_74
// @class ProgressDialog
// @summary Updates progress text and advances the progress bar position by a delta.
// @field ProgressDialog +0x24 uint32_t field_0x24
// @field ProgressDialog +0x58 void* field_0x58
void __thiscall fn_004481A0(void* pThis, uint32_t delta, void* text) {
    using c_str_fn = const char* (__thiscall*)(void*);
    using send_msg_fn = uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);

    auto c_str = reinterpret_cast<c_str_fn>(mem_00924FF0);
    const char* str = c_str(text);
    ext_006A5F50(reinterpret_cast<uint8_t*>(pThis) + 0x58, str);

    auto send_message = reinterpret_cast<send_msg_fn>(mem_00925694);
    uint32_t hwnd = lift_field<uint32_t>(pThis, 0x24);
    uint32_t pos = send_message(hwnd, 0x408, 0, 0);
    uint32_t new_pos = pos + delta;
    hwnd = lift_field<uint32_t>(pThis, 0x24);
    send_message(hwnd, 0x402, new_pos, 0);
}
} // namespace lift_004481A0

// [0x004480A0] ProgressDialog::vfunc_84 (203 bytes)
namespace lift_004480A0 {
// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
// Returns a pointer to the application object; its +0x8 dword is the module instance handle.
extern int mem_0092565C;  // IAT slot: USER32!LoadIconA
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00924FE4;  // IAT slot: MSVCP80 std::string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor
extern const char lit_928b5d[];  // .rdata string literal at 0x00928B5D

using LoadIconFn = void*(__stdcall*)(void* hInstance, const char* name);
using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using ThiscallVoidIntFn = void(__thiscall*)(void* self, int arg);
using ThiscallVoidPtrFn = void(__thiscall*)(void* self, void* arg);
using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// @name ProgressDialog::vfunc_84
// @class ProgressDialog
// @summary Sets the big (0xFC) and small (0xFD) window icons via WM_SETICON, calls progress-client vfuncs 1 and 3, returns 1.
// @field ProgressDialog +0x20 void* hwnd
// @field ProgressDialog +0x74 void** progressClientVtbl
int fn_004480A0(void* self) {
    ext_006A5FC8(static_cast<void*>(nullptr));

    // Big icon: LoadIconA(app->hInstance, MAKEINTRESOURCE(0xFC))
    void* app = ext_006A5EDE(static_cast<void*>(nullptr));
    void* hInst = lift_field<void*>(app, 0x8);
    auto loadIcon = reinterpret_cast<LoadIconFn>(static_cast<uintptr_t>(mem_0092565C));
    void* bigIcon = loadIcon(hInst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xFC)));

    // Small icon: LoadIconA(app->hInstance, MAKEINTRESOURCE(0xFD))
    app = ext_006A5EDE(static_cast<void*>(nullptr));
    hInst = lift_field<void*>(app, 0x8);
    void* smallIcon = loadIcon(hInst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xFD)));

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    void* hwnd = lift_field<void*>(self, lifted_layout::ProgressDialog_Fields::kOffset_hwnd);
    constexpr unsigned kWmSetIcon = 0x0080;
    constexpr uintptr_t kIconBig = 1;
    constexpr uintptr_t kIconSmall = 0;
    sendMessage(hwnd, kWmSetIcon, kIconBig, reinterpret_cast<intptr_t>(bigIcon));
    sendMessage(hwnd, kWmSetIcon, kIconSmall, reinterpret_cast<intptr_t>(smallIcon));

    // Embedded NMFileIOProgressClient subobject at this+0x74.
    void* client = static_cast<uint8_t*>(self) + 0x74;
    void** clientVtbl = lift_field<void**>(self, lifted_layout::ProgressDialog_Fields::kOffset_progressClientVtbl);
    reinterpret_cast<ThiscallVoidIntFn>(clientVtbl[1])(client, 0);

    // std::string tmp(lit_928b5d); client->vfunc_3(tmp); tmp.~basic_string();
    // MSVC 2005 std::string is 0x1C bytes; kept as raw storage to match the IAT calls.
    alignas(8) uint8_t strBuf[0x1C];
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    stringCtor(strBuf, lit_928b5d);
    reinterpret_cast<ThiscallVoidPtrFn>(clientVtbl[3])(client, strBuf);
    auto stringDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    stringDtor(strBuf);

    return 1;
}
} // namespace lift_004480A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00447FA0(void* p0, void* p1) { lift_00447FA0::fn_00447FA0(p0, p1); }
void ext_00448000(void* p0, uint32_t p1) { lift_00448000::fn_00448000(p0, p1); }
void ext_004481A0(void* p0, uint32_t p1, void* p2) { lift_004481A0::fn_004481A0(p0, p1, p2); }
int ext_004480A0(void* p0) { return lift_004480A0::fn_004480A0(p0); }
