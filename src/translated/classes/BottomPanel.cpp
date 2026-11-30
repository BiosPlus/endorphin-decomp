// Lifted C++ translation unit: lifted/classes/BottomPanel.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>

#include <cstdint>
namespace lift_004086A0 {
// @name BottomPanel::vfunc_92
// @class BottomPanel
// @summary Virtual thunk: widens the 16-bit stack argument to 32 bits and forwards the call through vtable slot 93 (+0x174), returning its result.
// @field BottomPanel +0x00 void* vptr
uint32_t fn_004086A0(void* self, uint32_t unk_arg, uint16_t arg16) {
    // Read the vtable pointer stored at the start of the object.
    void* vtable = lift_field<void*>(self, 0x00);
    // Slot at +0x174 is vtable entry index 93 (0x174 / sizeof(void*) on 32-bit).
    auto target = reinterpret_cast<uint32_t (*)(void*, uint32_t, uint32_t)>(
        reinterpret_cast<void* const*>(vtable)[0x174 / sizeof(void*)]);
    // Forward with the 16-bit argument zero-extended to a 32-bit value.
    return target(self, unk_arg, static_cast<uint32_t>(arg16));
}
} // namespace lift_004086A0

// [0x00407750]
namespace lift_00407750 {
// @name BottomPanel::vfunc_81
// @class BottomPanel
// @summary Forwards message/update to base handlers and updates three child controls' enabled state
// @field BottomPanel +0x198 uint8_t field_0x198
// @field BottomPanel +0x1ec uint8_t field_0x1ec
// @field BottomPanel +0x240 uint8_t field_0x240


void __thiscall ext_006A5FE6(void* self, uint32_t arg1, uint32_t arg2);
void __thiscall ext_006A5FE0(void* self, uint32_t arg1, uint32_t arg2);
void* __cdecl ext_00465B40(void);
void __thiscall ext_006A5FDA(void* self, uint32_t enabled);
void ext_006A5E00(void);
void ext_006A600A(void);
extern uint32_t mem_00925650;
extern uint32_t mem_00925654;
extern uint32_t mem_00925694;

void __thiscall fn_00407750(void* self, uint32_t arg1, uint32_t arg2) {
    (void)ext_006A5E00;
    (void)ext_006A600A;
    (void)mem_00925650;
    (void)mem_00925654;
    (void)mem_00925694;

    ext_006A5FE6(self, arg1, arg2);
    ext_006A5FE0(self, arg1, arg2);

    static constexpr uintptr_t kOffsets[] = {0x198, 0x1ec, 0x240};
    for (uintptr_t offset : kOffsets) {
        void* obj = ext_00465B40();
        auto vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto vfunc = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x12c / sizeof(uintptr_t)]);
        uint32_t enabled = static_cast<uint32_t>(vfunc(obj));
        ext_006A5FDA(reinterpret_cast<uint8_t*>(self) + offset, enabled);
    }
}
} // namespace lift_00407750

// [0x00407990] BottomPanel::vfunc_66 (143 bytes)
namespace lift_00407990 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void* ext_006A5E00(void* hwnd);
// Known callee 0x006A600A: thunk_MFC80_ord_5202 (IAT jump thunk forwarding to MFC80!ord_5202.)
extern intptr_t ext_006A600A(void* self, void* msg);
extern int mem_00925694;
extern int mem_00925654;
extern int mem_00925650;

// IAT slots (USER32 imports) hold the resolved function address at runtime.
using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
using GetFocusFn     = HWND(__stdcall*)();
using GetParentFn    = HWND(__stdcall*)(HWND);

static inline SendMessageAFn iat_SendMessageA() {
    return reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
}
static inline GetFocusFn iat_GetFocus() {
    return reinterpret_cast<GetFocusFn>(static_cast<uintptr_t>(mem_00925654));
}
static inline GetParentFn iat_GetParent() {
    return reinterpret_cast<GetParentFn>(static_cast<uintptr_t>(mem_00925650));
}

// @name BottomPanel::vfunc_66
// @class BottomPanel
// @summary Forwards a message to two child windows; on WM_CHAR (0x102) re-sends it to the focused window if that window's parent is this panel, else falls back to ext_006A600A.
// @field BottomPanel +0xd8 HWND field_0xd8
// @field BottomPanel +0x148 HWND field_0x148
// @field CWnd +0x20 HWND field_0x20
intptr_t fn_00407990(void* self, void* msg) {
    const auto sendMessageA = iat_SendMessageA();

    // msg is a MSG-like struct: +0x4 message, +0x8 wParam, +0xC lParam.
    sendMessageA(lift_field<HWND>(self, 0xd8), 0x407, 0, reinterpret_cast<LPARAM>(msg));
    sendMessageA(lift_field<HWND>(self, 0x148), 0x407, 0, reinterpret_cast<LPARAM>(msg));

    if (lift_field<uint32_t>(msg, 4) == 0x102) {
        HWND focus = iat_GetFocus()();
        void* wnd = ext_006A5E00(focus);
        if (wnd != nullptr) {
            HWND wndHwnd = lift_field<HWND>(wnd, 0x20);
            HWND parent = iat_GetParent()(wndHwnd);
            if (ext_006A5E00(parent) == self) {
                sendMessageA(wndHwnd, 0x102,
                             static_cast<WPARAM>(lift_field<uint32_t>(msg, 8)),
                             static_cast<LPARAM>(lift_field<int32_t>(msg, 0xc)));
                return 1;
            }
        }
    }

    return ext_006A600A(self, msg);
}
} // namespace lift_00407990

// [0x00407A20] BottomPanel::vfunc_0_off_A8 (392 bytes)
namespace lift_00407A20 {
extern void* __cdecl ext_00465B30(void);
extern void* __thiscall ext_00468660(void* self);
extern void* __cdecl ext_00465B40(void);
extern void __thiscall ext_006A5F50(void* self, const char* text);

extern int mem_009242FC;  // IAT slot: MFC80!ord_310 (CStringT ctor)
extern int mem_00924410;  // IAT slot: MFC80!ord_2322 (CStringT::Format)
extern int mem_00924300;  // IAT slot: MFC80!ord_876 (CStringT::operator const char*)
extern int mem_009242F4;  // IAT slot: MFC80!ord_578 (CStringT dtor)
extern int mem_0092568C;  // IAT slot: USER32!UpdateWindow

extern const char lit_929f48[];  // .rdata format string at 0x00929F48
extern const char lit_92a268[];  // .rdata format string at 0x0092A268

using CStringCtorFn = void(__thiscall*)(void* self);
using CStringDtorFn = void(__thiscall*)(void* self);
using CStringGetStrFn = const char*(__thiscall*)(void* self);
using CStringFormatIntFn = void(__cdecl*)(void* self, const char* fmt, int32_t val);
using CStringFormatDblFn = void(__cdecl*)(void* self, const char* fmt, double val);
using UpdateWindowFn = int32_t(__stdcall*)(void* hwnd);
using Vfunc0x9CFn = int32_t(__thiscall*)(void* self);
using VfuncOutIntFn = void(__thiscall*)(void* self, int32_t* out);

// @name BottomPanel::vfunc_0_off_A8
// @class BottomPanel
// @summary Updates four status text controls and their windows when dirty flag at +0xC is set.
// @field BottomPanel +0xC uint8_t dirtyFlag
// @field BottomPanel +0xF0 uint8_t ctrl0
// @field BottomPanel +0x110 void* hwnd0
// @field BottomPanel +0x144 uint8_t ctrl1
// @field BottomPanel +0x164 void* hwnd1
// @field BottomPanel +0x198 uint8_t ctrl2
// @field BottomPanel +0x1B8 void* hwnd2
// @field BottomPanel +0x1EC uint8_t ctrl3
// @field BottomPanel +0x20C void* hwnd3
void __thiscall fn_00407A20(void* self) {
    if (lift_field<uint8_t>(self, 0xC) == 0) {
        return;
    }
    lift_field<uint8_t>(self, 0xC) = 0;

    auto cstrCtor = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242FC));
    auto cstrFormatInt = reinterpret_cast<CStringFormatIntFn>(static_cast<uintptr_t>(mem_00924410));
    auto cstrFormatDbl = reinterpret_cast<CStringFormatDblFn>(static_cast<uintptr_t>(mem_00924410));
    auto cstrGetStr = reinterpret_cast<CStringGetStrFn>(static_cast<uintptr_t>(mem_00924300));
    auto cstrDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    auto updateWindow = reinterpret_cast<UpdateWindowFn>(static_cast<uintptr_t>(mem_0092568C));

    void* obj0 = ext_00465B30();
    void* sub0 = ext_00468660(obj0);
    void** sub0Vtbl = lift_field<void**>(sub0, 0x0);
    int32_t val0 = reinterpret_cast<Vfunc0x9CFn>(sub0Vtbl[0x9C / sizeof(void*)])(sub0);

    alignas(4) uint8_t strBuf[4];
    cstrCtor(strBuf);

    cstrFormatInt(strBuf, lit_929f48, val0);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0xF0, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, 0x110));

    int32_t tmp = 0;
    void* obj1 = ext_00465B40();
    void** obj1Vtbl = lift_field<void**>(obj1, 0x0);
    reinterpret_cast<VfuncOutIntFn>(obj1Vtbl[0x6C / sizeof(void*)])(obj1, &tmp);
    cstrFormatInt(strBuf, lit_929f48, tmp);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x144, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, 0x164));

    void* obj2 = ext_00465B40();
    void** obj2Vtbl = lift_field<void**>(obj2, 0x0);
    reinterpret_cast<VfuncOutIntFn>(obj2Vtbl[0x74 / sizeof(void*)])(obj2, &tmp);
    cstrFormatInt(strBuf, lit_929f48, tmp);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x198, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, 0x1B8));

    void* obj3 = ext_00465B30();
    void* inner = lift_field<void*>(obj3, 0x14);
    double invVal = 1.0 / static_cast<double>(lift_field<float>(inner, 0x28C));
    cstrFormatDbl(strBuf, lit_92a268, invVal);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x1EC, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, 0x20C));

    cstrDtor(strBuf);
}
} // namespace lift_00407A20

// [0x004082E0]
namespace lift_004082E0 {
// @name BottomPanel::vfunc_0_off_B0
// @class BottomPanel
// @summary Updates the frame number display and resizes the frame text control if the digit count changes.
// @field BottomPanel +0x248 CWnd field_0x248
// @field BottomPanel +0x268 HWND field_0x268
// @field BottomPanel +0x3EC int32_t field_0x3ec
// @field BottomPanel +0x3F0 void* field_0x3f0
// @field BottomPanel +0x3F4 int32_t* field_0x3f4
// @field BottomPanel +0x3F8 int32_t* field_0x3f8



void ext_006A6E98(void);
void ext_006A6E92(void);
int32_t ext_006A6DE0(void);
void* ext_006A6004(void* hdc);
void ext_006A5E54(void* rect);
void ext_006A5E4E(void* insertAfter, int x, int y, int cx, int cy, uint32_t flags);
void ext_006A5F50(const char* text);

extern uint32_t mem_009242FC;
extern uint32_t mem_00924410;
extern uint32_t mem_00925658;
extern uint32_t mem_0092431C;
extern uint32_t mem_00924300;
extern uint32_t mem_00924080;
extern uint32_t mem_00925690;
extern const char mem_00925134[];
extern uint32_t mem_009242F4;
extern uint32_t mem_0092A288;

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct LiftSize {
    int32_t cx;
    int32_t cy;
};

extern void __thiscall fn_004082E0(void* self, int32_t frame) {
    uint8_t* base = static_cast<uint8_t*>(self);

    using CStringCtorFn = void(__thiscall*)(void*);
    using CStringFormatFn = void(__cdecl*)(void*, const void*, ...);
    using CStringDtorFn = void(__thiscall*)(void*);
    using CStringGetStrFn = const char*(__thiscall*)(void*);
    using CStringStrLenFn = int32_t(__thiscall*)(void*, void*);
    using GetDCFn = void*(__stdcall*)(void*);
    using GetTextExtentFn = int32_t(__stdcall*)(void*, const char*, int32_t, LiftSize*);
    using GetWindowRectFn = int32_t(__stdcall*)(void*, LiftRect*);
    using InvalidParamFn = void(__cdecl*)(void);

    uint8_t str_buf[16] = {};
    reinterpret_cast<CStringCtorFn>(mem_009242FC)(str_buf);
    reinterpret_cast<CStringFormatFn>(mem_00924410)(str_buf, &mem_0092A288, frame);

    double log_val = std::log10(static_cast<double>(frame));
    (void)ext_006A6E98;
    float log_f = static_cast<float>(log_val);
    (void)std::floor(static_cast<double>(log_f));
    (void)ext_006A6E92;
    int32_t digits = static_cast<int32_t>(log_f);
    (void)ext_006A6DE0;

    if (digits != lift_field<int32_t>(base, 0x3EC)) {
        void* hwnd = lift_field<void*>(base, 0x268);
        void* hdc = reinterpret_cast<GetDCFn>(mem_00925658)(hwnd);
        void* pDC = ext_006A6004(hdc);

        lift_field<int32_t>(base, 0x3EC) = digits;

        uint8_t tmp_buf[16] = {};
        int32_t len = reinterpret_cast<CStringStrLenFn>(mem_0092431C)(str_buf, tmp_buf);
        const char* cstr = reinterpret_cast<CStringGetStrFn>(mem_00924300)(tmp_buf);
        LiftSize sz = {};
        reinterpret_cast<GetTextExtentFn>(mem_00924080)(lift_field<void*>(pDC, 0x8), cstr, len, &sz);

        LiftRect rect = {};
        reinterpret_cast<GetWindowRectFn>(mem_00925690)(lift_field<void*>(base, 0x268), &rect);
        ext_006A5E54(&rect);

        int32_t width = sz.cx;
        int32_t height = rect.bottom - rect.top;
        ext_006A5E4E(nullptr, sz.cy, rect.top, width, height, 0);

        int32_t* first = lift_field<int32_t*>(base, 0x3F4);
        int32_t* last = lift_field<int32_t*>(base, 0x3F8);
        if (first > last) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        int32_t* back = last - 1;
        if (back > last || back < first) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (back >= last) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        *back = width + rect.left;
    }

    const char* text = reinterpret_cast<CStringGetStrFn>(mem_00924300)(str_buf);
    ext_006A5F50(text);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_buf);
}
} // namespace lift_004082E0
