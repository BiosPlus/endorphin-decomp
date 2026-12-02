// Translated C++20 unit: src/translated/classes/VideoGeneratorDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "VideoGeneratorDialog.h"

// [0x004636E0]
namespace lift_004636E0 {
// @name VideoGeneratorDialog::setProgressRange
// @class VideoGeneratorDialog
// @summary Sets the progress bar range on m_hProgressWnd via PBM_SETRANGE
// @field VideoGeneratorDialog +0x120 uint32_t m_hProgressWnd


extern uint32_t mem_00925694;

using SendMessageA_t = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

uint32_t __thiscall fn_004636E0(uint8_t* self, uint16_t minVal, uint16_t maxVal) {
    uint32_t lParam = (static_cast<uint32_t>(maxVal) << 16) | static_cast<uint32_t>(minVal);
    uint32_t hWnd = lift_field<uint32_t>(self, lifted_layout::VideoGeneratorDialog_Fields::kOffset_m_hProgressWnd);
    auto sendMessage = reinterpret_cast<SendMessageA_t>(mem_00925694);
    return sendMessage(hWnd, 0x401, 0, lParam);
}
} // namespace lift_004636E0

// [0x00463F90] VideoGeneratorDialog::vfunc_84 (637 bytes)
namespace lift_00463F90 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
// Known callee 0x0041A920: sub_0041A920 (thiscall: ecx = container, arg = pointer to a 32-bit value to append)
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.) Returns app-like pointer; +0x8 = instance handle.
// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk; thiscall with ecx = object, one const char* arg.)
// Known callee 0x006A640C: thunk_MFC80_ord_3875 (IAT jump thunk; thiscall with ecx = object, four stack args.)
// Known callee 0x006A6DE0: sub_006A6DE0 (171B; stack int flag, double on FPU stack, returns int in eax.)

// USER32!LoadIconA IAT slot
extern void* mem_0092565C;
// USER32!SendMessageA IAT slot
extern void* mem_00925694;
// USER32!GetClientRect IAT slot
extern void* mem_0092566C;
// .rdata double constant (0.45)
extern double mem_00939330; // 0.4499999881
// .data dword values passed to ord_3875
extern uint32_t mem_00A9EEE8;
extern uint32_t mem_00A9F188;
// MSVCP80!basic_string::c_str IAT slot
extern void* mem_00924FF0;
// MSVCP80!basic_string::~basic_string IAT slot
extern void* mem_00924FF4;

using LoadIconAFn = HICON(__stdcall*)(HINSTANCE, LPCSTR);
using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
using GetClientRectFn = BOOL(__stdcall*)(HWND, RECT*);
using CStrFn = const char* (__cdecl*)(void*);
using StrDtorFn = void(__thiscall*)(void*);

// @name VideoGeneratorDialog::vfunc_84
// @class VideoGeneratorDialog
// @summary Sets the big/small window icons, sizes a control from the client rect width, sets a label, and registers 15 member control addresses in the container at +0x414.
// @field VideoGeneratorDialog +0x20 HWND m_hWnd
// @field VideoGeneratorDialog +0xcc uint8_t field_0xcc
// @field VideoGeneratorDialog +0x78 uint8_t field_0x78
// @field VideoGeneratorDialog +0x120 uint32_t m_hProgressWnd
// @field VideoGeneratorDialog +0x1c8 uint8_t field_0x1c8
// @field VideoGeneratorDialog +0x21c uint8_t field_0x21c
// @field VideoGeneratorDialog +0x2c4 uint8_t field_0x2c4
// @field VideoGeneratorDialog +0x2e4 HWND field_0x2e4
// @field VideoGeneratorDialog +0x318 uint8_t field_0x318
// @field VideoGeneratorDialog +0x36c uint8_t field_0x36c
// @field VideoGeneratorDialog +0x3c0 uint8_t field_0x3c0
// @field VideoGeneratorDialog +0x414 uint8_t field_0x414
// @field VideoGeneratorDialog +0x424 uint8_t field_0x424
// @field VideoGeneratorDialog +0x478 uint8_t field_0x478
// @field VideoGeneratorDialog +0x4cc uint8_t field_0x4cc
// @field VideoGeneratorDialog +0x520 uint8_t field_0x520
// @field VideoGeneratorDialog +0x574 uint8_t field_0x574
// @field VideoGeneratorDialog +0x5c8 uint8_t field_0x5c8
int fn_00463F90(void* self) {
    uint8_t* const self_b = static_cast<uint8_t*>(self);

    // Big (0xFC) and small (0xFD) icons, loaded from the instance handle at app+0x8.
    ext_006A5FC8(static_cast<void*>(nullptr));
    void* app = ext_006A5EDE(static_cast<void*>(nullptr));
    HINSTANCE inst = lift_field<HINSTANCE>(app, 8);
    HICON big_icon = (*reinterpret_cast<LoadIconAFn*>(&mem_0092565C))(
        inst, reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(0xFC)));
    app = ext_006A5EDE(static_cast<void*>(nullptr));
    inst = lift_field<HINSTANCE>(app, 8);
    HICON small_icon = (*reinterpret_cast<LoadIconAFn*>(&mem_0092565C))(
        inst, reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(0xFD)));

    // WM_SETICON: ICON_BIG (1) then ICON_SMALL (0).
    HWND hwnd = lift_field<HWND>(self, lifted_layout::VideoGeneratorDialog_Fields::kOffset_m_hWnd);
    (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(
        hwnd, 0x80, 1, reinterpret_cast<LPARAM>(big_icon));
    hwnd = lift_field<HWND>(self, lifted_layout::VideoGeneratorDialog_Fields::kOffset_m_hWnd);
    (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(
        hwnd, 0x80, 0, reinterpret_cast<LPARAM>(small_icon));

    // Client rect of the child window at +0x2e4; width is right - left.
    RECT rc{};
    (*reinterpret_cast<GetClientRectFn*>(&mem_0092566C))(lift_field<HWND>(self, lifted_layout::VideoGeneratorDialog_Fields::kOffset_field_0x2e4), &rc);
    const double scale = mem_00939330;
    uint8_t* const ctrl = self_b + 0x2c4;

    int32_t width = rc.right - rc.left;
    int32_t r1 = (static_cast<void>(static_cast<double>(width) * scale), ext_006A6DE0(static_cast<double>(0)));
    ext_006A640C(ctrl, 0, static_cast<int32_t>(mem_00A9EEE8), 0, r1);

    // The original asm recomputes right - left here (same operands as above).
    width = rc.right - rc.left;
    int32_t r2 = (static_cast<void>(static_cast<double>(width) * scale), ext_006A6DE0(static_cast<double>(1)));
    ext_006A640C(ctrl, 1, static_cast<int32_t>(mem_00A9F188), 0, r2);

    // Format 25 into a std::string-sized scratch buffer and pass its c_str() to ord_6067.
    uint8_t text_buf[0x1c] = {};
    void* text = ext_00404F00(text_buf, 25);
    const char* cstr = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(text);
    ext_006A5F50(self_b + 0x21c, cstr);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(text_buf);

    // Register member addresses in the container at +0x414.
    uint8_t* const container = self_b + 0x414;
    auto reg = [&](ptrdiff_t off) {
        uintptr_t v = reinterpret_cast<uintptr_t>(self_b + off);
        ext_0041A920(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&v)));
    };
    reg(0x21c);
    reg(0x1c8);
    reg(0x78);
    reg(0x36c);
    reg(0x318);
    reg(0x3c0);
    reg(0xcc);
    reg(0x120);
    reg(0x2c4);
    reg(0x424);
    reg(0x478);
    reg(0x4cc);
    reg(0x520);
    reg(0x574);
    reg(0x5c8);

    return 1;
}
} // namespace lift_00463F90

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_004636E0(uint8_t* p0, uint16_t p1, uint16_t p2) { return lift_004636E0::fn_004636E0(p0, p1, p2); }
int ext_00463F90(void* p0) { return lift_00463F90::fn_00463F90(p0); }
