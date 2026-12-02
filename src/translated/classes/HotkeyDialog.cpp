// Translated C++20 unit: src/translated/classes/HotkeyDialog.cpp
#include "lift_compat.h"
#include "HotkeyDialog.h"
#include <cstdint>

// [0x004201B0] HotkeyDialog::vfunc_63 (299 bytes)
namespace lift_004201B0 {
// Known callee 0x006A5F44: thunk_MFC80_ord_1794 (IAT jump thunk forwarding to MFC80!ord_1794.)
extern void ext_006A5F44(void* pDX, uint32_t nID, void* ctrl); // thunk_MFC80_ord_1794
// Known callee 0x006A63FA: thunk_MFC80_ord_2882 (CListCtrl::GetItemText-style; hidden CString return buffer, returns it in eax.)
extern void* ext_006A63FA(void* self, void* retbuf, int32_t nItem, int32_t nSubItem); // thunk_MFC80_ord_2882
// Known callee 0x004271F0: isStringNotEqualToGlobalName (stdcall; ecx is not consumed by the callee.)
extern bool ext_004271F0(const void* str); // isStringNotEqualToGlobalName
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(void* self, int32_t flag); // thunk_MFC80_ord_2164
extern uint32_t mem_00924FB0; // MSVCP80 operator!=(const std::string&, const char*)
extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string

// @name HotkeyDialog::vfunc_63
// @class HotkeyDialog
// @summary DDX-style exchange for the hotkey dialog: binds three controls, then sets a control flag from the selected list item text.
// @field HotkeyDialog +0x74 uint8_t field_0x74
// @field HotkeyDialog +0xC8 void* field_0xc8
// @field HotkeyDialog +0xCC uint8_t field_0xcc
// @field HotkeyDialog +0xEC void* hwnd
// @field HotkeyDialog +0x128 uint8_t field_0x128
// @field HotkeyDialog +0x17C uint8_t field_0x17c
void fn_004201B0(void* self, void* pDX) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A5F44(pDX, 0x433u, base + 0x74);
    ext_006A5F44(pDX, 0x473u, base + 0xCC);
    ext_006A5F44(pDX, 0x474u, base + 0x128);

    using StrNotEqCStr_t = bool(__cdecl*)(const void* lhs, const char* rhs);
    auto str_ne = reinterpret_cast<StrNotEqCStr_t>(static_cast<uintptr_t>(mem_00924FB0));
    const bool b1 = str_ne(base + 0x17C, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00ACDAB0u)));

    using SendMessageA_t = intptr_t(__stdcall*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    auto send_message = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    void* hwnd = lift_field<void*>(self, lifted_layout::HotkeyDialog_Fields::kOffset_hwnd_0xEC);
    const int32_t item = static_cast<int32_t>(
        send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(-1), 2));
    (void)send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(item), 2);

    uint8_t cstr[4];
    void* cs_ret = ext_006A63FA(base + 0xCC, cstr, item, 0);

    using CStringLPCTSTR_t = const char*(__thiscall*)(void* self);
    auto cstring_to_cstr = reinterpret_cast<CStringLPCTSTR_t>(static_cast<uintptr_t>(mem_00924300));
    const char* text = cstring_to_cstr(cs_ret);

    uint8_t str[0x1C];
    using StrCtor_t = void*(__thiscall*)(void* self, const char* s);
    reinterpret_cast<StrCtor_t>(static_cast<uintptr_t>(mem_00924FE4))(str, text);

    using CStringDtor_t = void(__thiscall*)(void* self);
    reinterpret_cast<CStringDtor_t>(static_cast<uintptr_t>(mem_009242F4))(cstr);

    (void)lift_field<void*>(self, 0xC8); // ecx load; ignored by the stdcall callee
    const bool b2 = ext_004271F0(str);

    const int32_t flag = (b1 && b2) ? 1 : 0;
    ext_006A5FDA(base + 0x128, flag);

    using StrDtor_t = void(__thiscall*)(void* self);
    reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_004201B0

// [0x00421AC0]
namespace lift_00421AC0 {
// @name HotkeyDialog::PreTranslateMessage
// @class HotkeyDialog
// @summary Handles double-click and key-down (F2, Escape, Return) messages for the hotkey dialog and its list-view edit control.
// @field HotkeyDialog +0x74 uint8_t field_0x74
// @field HotkeyDialog +0x94 void* field_0x94
// @field HotkeyDialog +0x128 uint8_t field_0x128


extern uint32_t mem_00925694;

uint32_t __thiscall ext_006A6418(void* self);
void __thiscall ext_004216F0(void* self);
uint32_t __thiscall ext_0041FEA0(void* self);
uint32_t __thiscall ext_0041FEC0(void* self, int32_t* pIndex);
void __thiscall ext_0041FEF0(void* self, uint32_t arg);
uintptr_t __stdcall ext_006A5E00(uint32_t hwnd);
void* __thiscall ext_0041FF10(void* self);
uint32_t __thiscall ext_006A5F7A(void* self, void* msg);

using SendMessageA_t = uint32_t(__stdcall*)(void* hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
using PreTranslateMessage_t = uint32_t(__thiscall*)(void* self, void* msg);

uint32_t __thiscall fn_00421AC0(void* self, void* msg) {
    uint32_t message = lift_field<uint32_t>(msg, 0x04);

    if (message == 0x203) {
        if (ext_006A6418(static_cast<uint8_t*>(self) + 0x128) != 0) {
            ext_004216F0(self);
        }
        return 1;
    }

    if (message == 0x100) {
        uint32_t wParam = lift_field<uint32_t>(msg, 0x08);
        auto sendMessage = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));

        if (wParam == 0x71) {
            void* listView = static_cast<uint8_t*>(self) + 0x74;
            int32_t index = static_cast<int32_t>(ext_0041FEA0(listView));
            uint32_t next = ext_0041FEC0(listView, &index);
            ext_0041FEF0(listView, next);
            return 1;
        }

        if (wParam == 0x1B) {
            void* hwnd = lift_field<void*>(self, 0x94);
            uint32_t editHwnd = sendMessage(hwnd, 0x1018, 0, 0);
            if (ext_006A5E00(editHwnd) != 0) {
                void* editWnd = ext_0041FF10(static_cast<uint8_t*>(self) + 0x74);
                void** vtable = *reinterpret_cast<void***>(editWnd);
                auto preTranslate = reinterpret_cast<PreTranslateMessage_t>(vtable[0x108 / sizeof(void*)]);
                return preTranslate(editWnd, msg);
            }
            wParam = 0x0D;
        }

        if (wParam == 0x0D) {
            void* hwnd = lift_field<void*>(self, 0x94);
            uint32_t editHwnd = sendMessage(hwnd, 0x1018, 0, 0);
            if (ext_006A5E00(editHwnd) != 0) {
                void* hwnd2 = lift_field<void*>(self, 0x94);
                uint32_t editHwnd2 = sendMessage(hwnd2, 0x1018, 0, 0);
                void* editWnd = reinterpret_cast<void*>(ext_006A5E00(editHwnd2));
                void** vtable = *reinterpret_cast<void***>(editWnd);
                auto preTranslate = reinterpret_cast<PreTranslateMessage_t>(vtable[0x108 / sizeof(void*)]);
                return preTranslate(editWnd, msg);
            }
        }
    }

    return ext_006A5F7A(self, msg);
}
} // namespace lift_00421AC0

// [0x004202E0]
namespace lift_004202E0 {
// @name HotkeyDialog::vfunc_86
// @class HotkeyDialog
// @summary Reads the list-view selection, copies its item text into a std::string, hands it to the object at +0xC8 (both via a static helper and a virtual slot), then reports the result via AfxMessageBox on failure.
// @field HotkeyDialog +0x74 uint8_t field_0x74
// @field HotkeyDialog +0x94 void* field_0x94
// @field HotkeyDialog +0xC8 void* field_0xc8

// Win32 / MFC / MSVCP imports are called through their IAT slots.
extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // MSVCP80 std::string::c_str
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string
extern uint32_t mem_00924ED0; // MSVCP80 std::string::operator+=(const char*)
extern uint32_t mem_00924FD8; // MSVCP80 std::string::operator+=(const std::string&)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

extern void* ext_006A63FA(void* self, void* retbuf, int32_t nItem, int32_t nSubItem); // thunk_MFC80_ord_2882
extern void ext_00428130(void* self, void* str);                                       // sub_00428130
extern void* ext_006690D0(void);                                                       // getStaticObject_00B59548
extern void* ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3);             // Unknown::forwardTo_00669140
extern void ext_0042E770(void* self);                                                  // sub_0042E770
extern void ext_006A5E60(const char* text, uint32_t a, uint32_t b);                    // thunk_MFC80_ord_1123
extern void ext_006A5FB0(void* self);                                                  // thunk_MFC80_ord_4735

using SendMessageA_t = intptr_t(__stdcall*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
using CStringLPCTSTR_t = const char*(__thiscall*)(void* self);
using StrCtor_t = void*(__thiscall*)(void* self, const char* s);
using StrCStr_t = const char*(__thiscall*)(void* self);
using StrDtor_t = void(__thiscall*)(void* self);
using StrAppendCStr_t = void*(__thiscall*)(void* self, const char* s);
using StrAppendStr_t = void*(__thiscall*)(void* self, const void* s);
using CStringDtor_t = void(__thiscall*)(void* self);
using ObjVirt_t = void(__thiscall*)(void* self, const char* s, int32_t flag);

void fn_004202E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // CString scratch (retbuf of the list-item text) and the std::string at ebp-0x70.
    alignas(8) uint8_t cs[4];
    alignas(8) uint8_t str1[0x1C];

    try {
        auto send_message = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
        void* hwnd = lift_field<void*>(self, 0x94);

        const int32_t item = static_cast<int32_t>(
            send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(-1), 2));
        (void)send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(item), 2);

        (void)ext_006A63FA(base + 0x74, cs, item, 0);

        const char* text = reinterpret_cast<CStringLPCTSTR_t>(static_cast<uintptr_t>(mem_00924300))(cs);

        auto str_ctor = reinterpret_cast<StrCtor_t>(static_cast<uintptr_t>(mem_00924FE4));
        str_ctor(str1, text);

        void* obj_c8 = lift_field<void*>(self, 0xC8);
        ext_00428130(obj_c8, str1);

        // First label pass: builds two literal strings and a result string.
        alignas(8) uint8_t str2[0x1C];
        alignas(8) uint8_t str3[0x1C];
        alignas(8) uint8_t out[0x1C];

        str_ctor(str2, "defaultKeyMapping");
        str_ctor(str3, "KeyboardProfile");

        void* provider1 = ext_006690D0();
        void* r1 = ext_00669AD0(provider1, out, str3, str2);

        const char* t1 = reinterpret_cast<StrCStr_t>(static_cast<uintptr_t>(mem_00924FF0))(r1);

        void** vt_c8 = *reinterpret_cast<void***>(obj_c8);
        reinterpret_cast<ObjVirt_t>(vt_c8[9])(obj_c8, t1, 1);

        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(out);
        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str3);
        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str2);

        ext_0042E770(obj_c8);

        // Second label pass with swapped literals.
        str_ctor(str3, "defaultKeyMapping");
        str_ctor(str2, "KeyboardProfile");

        void* provider2 = ext_006690D0();
        void* r2 = ext_00669AD0(provider2, out, str2, str3);

        const char* t2 = reinterpret_cast<StrCStr_t>(static_cast<uintptr_t>(mem_00924FF0))(r2);

        void** vt_c8b = *reinterpret_cast<void***>(obj_c8);
        reinterpret_cast<ObjVirt_t>(vt_c8b[8])(obj_c8, t2, 0);

        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(out);
        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str2);
        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str3);
    } catch (...) {
        // Catch funclet: builds a message from literals plus a member of an
        // exception-context local ([ebp-0x1c]) that is never written in this
        // function. That slot is not recoverable from the visible asm.
        uint8_t* exc_ctx = nullptr;

        alignas(8) uint8_t msg[0x1C];
        auto str_ctor = reinterpret_cast<StrCtor_t>(static_cast<uintptr_t>(mem_00924FE4));
        auto append_cstr = reinterpret_cast<StrAppendCStr_t>(static_cast<uintptr_t>(mem_00924ED0));
        auto append_str = reinterpret_cast<StrAppendStr_t>(static_cast<uintptr_t>(mem_00924FD8));

        str_ctor(msg, "Keyboard Profiles cannot be saved. endorphin will use the new profile, but it will not");
        append_cstr(msg, " be available next time you start endorphin.");
        append_cstr(msg, "(ERROR:");
        append_str(msg, exc_ctx + 0x0C);

        const char* text = reinterpret_cast<StrCStr_t>(static_cast<uintptr_t>(mem_00924FF0))(msg);
        ext_006A5E60(text, 0, 0);

        reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(msg);
    }

    // Common epilogue.
    ext_006A5FB0(self);

    reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str1);
    reinterpret_cast<CStringDtor_t>(static_cast<uintptr_t>(mem_009242F4))(cs);
}
} // namespace lift_004202E0

// [0x00421070]
namespace lift_00421070 {
// @name HotkeyDialog::vfunc_84
// @class HotkeyDialog
// @summary Loads small/big icons for the dialog, sets up an image list and per-icon toolbar entries, recomputes sizing from the client rect, adds four accelerator-style entries with labels "Command", "Ctrl", "Alt", "Shift", and forwards to two layout helpers.
// @field HotkeyDialog +0x20 HWND field_0x20
// @field HotkeyDialog +0x94 void* field_0x94
// @field HotkeyDialog +0xC8 void* field_0xc8
// @field HotkeyDialog +0xCC uint8_t field_0xcc
// @field HotkeyDialog +0xEC void* hwnd
// @field HotkeyDialog +0x120 uint8_t field_0x120
// @field HotkeyDialog +0x124 uint32_t field_0x124

extern void ext_006A5FC8();      // thunk_MFC80_ord_4580 (no args)
extern void ext_006A5EDE();      // thunk_MFC80_ord_1084 (no args, returns eax)
extern void ext_006A6412();      // thunk_MFC80_ord_1281 (thiscall, 1 stack arg)
extern void ext_006A63D6();      // thunk_MFC80_ord_1063 (stdcall, 3 stack args, returns eax)
extern void ext_0041FDA0();      // sub_0041FDA0 (thiscall: self + 3 stack args)
extern void ext_006A6400();      // thunk_MFC80_ord_2370 (stdcall, 1 stack arg)
extern void ext_006A6DE0();      // sub_006A6DE0 (st0 arg, returns eax)
extern void ext_006A640C();      // thunk_MFC80_ord_3875 (thiscall, 5 stack args)
extern void ext_00420A90();      // sub_00420A90 (thiscall, 1 stack arg)
extern void ext_00420D10();      // sub_00420D10 (thiscall, 1 stack arg)

// IAT slots (USER32 / COMCTL32)
extern void* (__stdcall* mem_0092565C)(void* hInstance, const char* lpIconName);                 // USER32!LoadIconA
extern intptr_t(__stdcall* mem_00925694)(void* hWnd, UINT msg, uintptr_t wParam, intptr_t lParam); // USER32!SendMessageA
extern BOOL(__stdcall* mem_0092566C)(void* hWnd, RECT* lpRect);                                  // USER32!GetClientRect
extern void* (__stdcall* mem_00924068)(int cx, int cy, UINT flags, int cInitial, int cGrow);    // COMCTL32!ImageList_Create

// Data addresses pushed as immediates / loaded as values.
extern char mem_0092E3DC;     // "Command"
extern char mem_0092E3D4;     // "Ctrl"
extern char mem_0092E3D0;     // "Alt"
extern char mem_0092E3C8;     // "Shift"
extern uint32_t mem_00A9F010; // u32 0x00986C80
extern double mem_00996628;   // double 20.0

using LiftCdeclPtrFn = void*(__cdecl*)();
using LiftCdeclVoidFn = void(__cdecl*)();
using LiftThiscallOneFn = void(__thiscall*)(void*, void*);
using LiftStdcallThreeFn = void*(__stdcall*)(uint32_t, uint32_t, uint32_t);
using LiftStdcallOneFn = void(__stdcall*)(void*);
using LiftThiscallThreeFn = int32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
using LiftCdeclFloatFn = int32_t(__cdecl*)(double);
using LiftThiscallFiveFn = void(__thiscall*)(void*, int, uintptr_t, int, int, int);

static inline const char* lift_intres(uintptr_t id) {
    return reinterpret_cast<const char*>(id);
}

static void lift_ord4580() {
    reinterpret_cast<LiftCdeclVoidFn>(&ext_006A5FC8)();
}

static void* lift_ord1084() {
    return reinterpret_cast<LiftCdeclPtrFn>(&ext_006A5EDE)();
}

static void lift_ord1281(void* self, void* arg) {
    reinterpret_cast<LiftThiscallOneFn>(&ext_006A6412)(self, arg);
}

static void* lift_ord1063(uint32_t a0, uint32_t a1, uint32_t a2) {
    return reinterpret_cast<LiftStdcallThreeFn>(&ext_006A63D6)(a0, a1, a2);
}

static int32_t lift_sub41FDA0(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    return reinterpret_cast<LiftThiscallThreeFn>(&ext_0041FDA0)(self, a0, a1, a2);
}

static void lift_ord2370(void* arg) {
    reinterpret_cast<LiftStdcallOneFn>(&ext_006A6400)(arg);
}

static int32_t lift_sub6A6DE0(double ratio) {
    return reinterpret_cast<LiftCdeclFloatFn>(&ext_006A6DE0)(ratio);
}

static void lift_ord3875(void* self, int a1, uintptr_t a2, int a3, int a4, int a5) {
    reinterpret_cast<LiftThiscallFiveFn>(&ext_006A640C)(self, a1, a2, a3, a4, a5);
}

static void lift_sub420A90(void* self, void* arg) {
    reinterpret_cast<LiftThiscallOneFn>(&ext_00420A90)(self, arg);
}

static void lift_sub420D10(void* self, void* arg) {
    reinterpret_cast<LiftThiscallOneFn>(&ext_00420D10)(self, arg);
}

// One icon-load block: LoadIconA(NULL, ord_1063(id, 0xe, id)) followed by
// a call through the object at +0x94 (stack args: ecx, -1, icon).
static void lift_icon_block(void* self, uint32_t id) {
    void* resName = lift_ord1063(id, 0xe, id);
    void* icon = mem_0092565C(nullptr, reinterpret_cast<const char*>(resName));
    void* obj = lift_ord1084();
    void* objSlot = lift_field<void*>(obj, 0x94);
    void* vtableSelf = lift_field<void*>(objSlot, 0);
    lift_sub41FDA0(vtableSelf,
                   lift_field<uint32_t>(self, 0x124),
                   0xFFFFFFFFu,
                   static_cast<uint32_t>(reinterpret_cast<uintptr_t>(icon)));
}

int32_t __thiscall fn_00421070(void* self) {
    lift_ord4580();

    // Big icon (id 0xfc) and small icon (id 0xfd) from the module object at +8.
    void* a = lift_ord1084();
    void* iconBig = mem_0092565C(lift_field<void*>(a, 0x8), lift_intres(0xfc));
    void* a2 = lift_ord1084();
    void* iconSmall = mem_0092565C(lift_field<void*>(a2, 0x8), lift_intres(0xfd));

    mem_00925694(lift_field<void*>(self, lifted_layout::HotkeyDialog_Fields::kOffset_hwnd), 0x80, 1, reinterpret_cast<intptr_t>(iconBig));
    mem_00925694(lift_field<void*>(self, lifted_layout::HotkeyDialog_Fields::kOffset_hwnd), 0x80, 0, reinterpret_cast<intptr_t>(iconSmall));

    void* imageList = mem_00924068(0x20, 0x20, 9, 8, 1);
    lift_ord1281(reinterpret_cast<char*>(self) + 0x120, imageList);

    // Six icon blocks: ids 0xfc, 0x207, 0x20a, 0x208, 0x209, 0x20c.
    lift_ord1084();
    lift_icon_block(self, 0xfc);
    lift_ord1084();
    lift_icon_block(self, 0x207);
    lift_ord1084();
    lift_icon_block(self, 0x20a);
    lift_ord1084();
    lift_icon_block(self, 0x208);
    lift_ord1084();
    lift_icon_block(self, 0x209);
    lift_ord1084();
    lift_icon_block(self, 0x20c);

    // ebx = self + 0x120; if (ebx) ebx = [ebx + 4]
    void* ebxVal = reinterpret_cast<char*>(self) + 0x120;
    if (ebxVal) {
        ebxVal = lift_field<void*>(ebxVal, 4);
    }
    void* sendRes = reinterpret_cast<void*>(mem_00925694(
        lift_field<void*>(self, 0x94), 0x1003, 0, reinterpret_cast<intptr_t>(ebxVal)));
    lift_ord2370(sendRes);

    RECT rc{};
    mem_0092566C(lift_field<void*>(self, lifted_layout::HotkeyDialog_Fields::kOffset_hwnd_0xEC), &rc);
    int32_t width = static_cast<int32_t>(static_cast<uint32_t>(rc.right) - static_cast<uint32_t>(rc.left));
    double ratio = static_cast<double>(width) / mem_00996628;
    uint32_t ebpv = static_cast<uint32_t>(lift_sub6A6DE0(ratio));

    uint32_t ebx7 = static_cast<uint32_t>(ebpv * 8u) - ebpv;
    uint32_t ebpx2 = ebpv + ebpv;
    void* cc = reinterpret_cast<char*>(self) + 0xCC;

    lift_ord3875(cc, 0, reinterpret_cast<uintptr_t>(&mem_0092E3DC), 0, static_cast<int>(ebx7), 0);
    lift_ord3875(cc, 1, reinterpret_cast<uintptr_t>(&mem_0092E3D4), 0, static_cast<int>(ebpx2), 2);
    lift_ord3875(cc, 2, reinterpret_cast<uintptr_t>(&mem_0092E3D0), 0, static_cast<int>(ebpx2), 3);
    lift_ord3875(cc, 3, reinterpret_cast<uintptr_t>(&mem_0092E3C8), 0, static_cast<int>(ebpx2), 4);
    lift_ord3875(cc, 4, static_cast<uintptr_t>(mem_00A9F010), 0, static_cast<int>(ebx7), 1);

    uint32_t argVal = lift_field<uint32_t>(self, 0xC8) + 0x34u;
    lift_sub420A90(self, reinterpret_cast<void*>(static_cast<uintptr_t>(argVal)));
    uint32_t argVal2 = lift_field<uint32_t>(self, 0xC8) + 0x34u;
    lift_sub420D10(self, reinterpret_cast<void*>(static_cast<uintptr_t>(argVal2)));

    return 1;
}
} // namespace lift_00421070
