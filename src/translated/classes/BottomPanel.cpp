// Translated C++20 unit: src/translated/classes/BottomPanel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "BottomPanel.h"
#include <cmath>
#include <cstdint>

namespace lift_004086A0 {
// @name BottomPanel::vfunc_92
// @class BottomPanel
// @summary Virtual thunk: widens the 16-bit stack argument to 32 bits and forwards the call through vtable slot 93 (+0x174), returning its result.
// @field BottomPanel +0x00 void* vptr
uint32_t fn_004086A0(void* self, uint32_t unk_arg, uint16_t arg16) {
    // Read the vtable pointer stored at the start of the object.
    void* vtable = lift_field<void*>(self, lifted_layout::BottomPanel_Fields::kOffset_vptr);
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


extern uint32_t mem_00925650;
extern uint32_t mem_00925654;
extern uint32_t mem_00925694;

void __thiscall fn_00407750(void* self, uint32_t arg1, uint32_t arg2) {
    (void)mem_00925650;
    (void)mem_00925654;
    (void)mem_00925694;

    ext_006A5FE6(self, arg1, arg2);
    ext_006A5FE0(self, arg1, arg2);

    static constexpr uintptr_t kOffsets[] = {0x198, 0x1ec, 0x240};
    for (uintptr_t offset : kOffsets) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        auto vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto vfunc = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x12c / sizeof(uintptr_t)]);
        uint32_t enabled = static_cast<uint32_t>(vfunc(obj));
        ext_006A5FDA(reinterpret_cast<uint8_t*>(self) + offset, static_cast<int32_t>(enabled));
    }
}
} // namespace lift_00407750

// [0x00407990] BottomPanel::vfunc_66 (143 bytes)
namespace lift_00407990 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Known callee 0x006A600A: thunk_MFC80_ord_5202 (IAT jump thunk forwarding to MFC80!ord_5202.)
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
    sendMessageA(lift_field<HWND>(self, lifted_layout::BottomPanel_Fields::kOffset_field_0xd8), 0x407, 0, reinterpret_cast<LPARAM>(msg));
    sendMessageA(lift_field<HWND>(self, lifted_layout::BottomPanel_Fields::kOffset_field_0x148), 0x407, 0, reinterpret_cast<LPARAM>(msg));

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
    if (lift_field<uint8_t>(self, lifted_layout::BottomPanel_Fields::kOffset_dirtyFlag) == 0) {
        return;
    }
    lift_field<uint8_t>(self, lifted_layout::BottomPanel_Fields::kOffset_dirtyFlag) = 0;

    auto cstrCtor = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242FC));
    auto cstrFormatInt = reinterpret_cast<CStringFormatIntFn>(static_cast<uintptr_t>(mem_00924410));
    auto cstrFormatDbl = reinterpret_cast<CStringFormatDblFn>(static_cast<uintptr_t>(mem_00924410));
    auto cstrGetStr = reinterpret_cast<CStringGetStrFn>(static_cast<uintptr_t>(mem_00924300));
    auto cstrDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    auto updateWindow = reinterpret_cast<UpdateWindowFn>(static_cast<uintptr_t>(mem_0092568C));

    void* obj0 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    void* sub0 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468660(obj0)));
    void** sub0Vtbl = lift_field<void**>(sub0, 0x0);
    int32_t val0 = reinterpret_cast<Vfunc0x9CFn>(sub0Vtbl[0x9C / sizeof(void*)])(sub0);

    alignas(4) uint8_t strBuf[4];
    cstrCtor(strBuf);

    cstrFormatInt(strBuf, lit_929f48, val0);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0xF0, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, lifted_layout::BottomPanel_Fields::kOffset_hwnd0));

    int32_t tmp = 0;
    void* obj1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
    void** obj1Vtbl = lift_field<void**>(obj1, 0x0);
    reinterpret_cast<VfuncOutIntFn>(obj1Vtbl[0x6C / sizeof(void*)])(obj1, &tmp);
    cstrFormatInt(strBuf, lit_929f48, tmp);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x144, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, lifted_layout::BottomPanel_Fields::kOffset_hwnd1));

    void* obj2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
    void** obj2Vtbl = lift_field<void**>(obj2, 0x0);
    reinterpret_cast<VfuncOutIntFn>(obj2Vtbl[0x74 / sizeof(void*)])(obj2, &tmp);
    cstrFormatInt(strBuf, lit_929f48, tmp);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x198, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, lifted_layout::BottomPanel_Fields::kOffset_hwnd2));

    void* obj3 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    void* inner = lift_field<void*>(obj3, 0x14);
    double invVal = 1.0 / static_cast<double>(lift_field<float>(inner, 0x28C));
    cstrFormatDbl(strBuf, lit_92a268, invVal);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x1EC, cstrGetStr(strBuf));
    updateWindow(lift_field<void*>(self, lifted_layout::BottomPanel_Fields::kOffset_hwnd3));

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




extern uint32_t mem_009242FC;
extern uint32_t mem_00924410;
extern uint32_t mem_00925658;
extern uint32_t mem_0092431C;
extern uint32_t mem_00924300;
extern uint32_t mem_00924080;
extern uint32_t mem_00925690;
extern const char mem_00925134[]; // "P{b"
extern uint32_t mem_009242F4;
extern uint32_t mem_0092A288; // "Frame: %d"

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

    if (digits != lift_field<int32_t>(base, lifted_layout::BottomPanel_Fields::kOffset_field_0x3ec)) {
        void* hwnd = lift_field<void*>(base, lifted_layout::BottomPanel_Fields::kOffset_field_0x268);
        void* hdc = reinterpret_cast<GetDCFn>(mem_00925658)(hwnd);
        void* pDC = ext_006A6004(hdc);

        lift_field<int32_t>(base, lifted_layout::BottomPanel_Fields::kOffset_field_0x3ec) = digits;

        uint8_t tmp_buf[16] = {};
        int32_t len = reinterpret_cast<CStringStrLenFn>(mem_0092431C)(str_buf, tmp_buf);
        const char* cstr = reinterpret_cast<CStringGetStrFn>(mem_00924300)(tmp_buf);
        LiftSize sz = {};
        reinterpret_cast<GetTextExtentFn>(mem_00924080)(lift_field<void*>(pDC, 0x8), cstr, len, &sz);

        LiftRect rect = {};
        reinterpret_cast<GetWindowRectFn>(mem_00925690)(lift_field<void*>(base, lifted_layout::BottomPanel_Fields::kOffset_field_0x268), &rect);
        ext_006A5E54(&rect);

        int32_t width = sz.cx;
        int32_t height = rect.bottom - rect.top;
        ext_006A5E4E(nullptr, static_cast<uint32_t>(sz.cy), static_cast<uint32_t>(rect.top), static_cast<uint32_t>(width), static_cast<uint32_t>(height), 0, static_cast<uint32_t>(0));

        int32_t* first = lift_field<int32_t*>(base, lifted_layout::BottomPanel_Fields::kOffset_field_0x3f4);
        int32_t* last = lift_field<int32_t*>(base, lifted_layout::BottomPanel_Fields::kOffset_field_0x3f8);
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
    ext_006A5F50(const_cast<void*>(static_cast<const void*>(text)), static_cast<const char*>(nullptr));
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_buf);
}
} // namespace lift_004082E0

// [0x00407DB0] BottomPanel::vfunc_0_off_AC (289 bytes)
namespace lift_00407DB0 {
// Known callee 0x00465B30: get_global_field_0x58 (returns the object pointer used as `this` by the callers below)
// Known callee 0x00468660: sub_00468660 (returns an object pointer; its vtable slot +0x9c is queried)
// Known callee 0x004686A0: Unknown::forwardClampedAllocation_004686A0
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex
// Known callee 0x00465B40: sub_00465B40 (returns an object pointer)
// Known callee 0x0046FA50: called with `this` and one float argument
// .rdata double constant 0.01 at 0x0092A280
extern const double mem_0092A280; // 0.009999999776

// Virtual-slot helpers. Byte offsets from the asm (e.g. +0x6c) are converted to slot indices.
static inline void** lift_vtbl(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

static inline void lift_call_vslot_ptr(void* obj, uint32_t byte_off, int32_t* arg) {
    using Fn = void (*)(void*, int32_t*);
    reinterpret_cast<Fn>(lift_vtbl(obj)[byte_off / 4])(obj, arg);
}

static inline void lift_call_vslot_int(void* obj, uint32_t byte_off, int32_t arg) {
    using Fn = void (*)(void*, int32_t);
    reinterpret_cast<Fn>(lift_vtbl(obj)[byte_off / 4])(obj, arg);
}

static inline int32_t lift_call_vslot_ret(void* obj, uint32_t byte_off) {
    using Fn = int32_t (*)(void*);
    return reinterpret_cast<Fn>(lift_vtbl(obj)[byte_off / 4])(obj);
}

// @name BottomPanel::dispatchIndexRangeAC
// @class BottomPanel
// @summary Maps an index in [0x441,0x444] to one of four handlers, then always dispatches index 5 on the global object.
void fn_00407DB0(void* self, int32_t arg) {
    (void)self;
    (void)&mem_0092A280;

    switch (static_cast<uint32_t>(arg) - 0x441u) {
    case 0: {
        void* a = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
        void* b = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468660(a)));
        int32_t r = lift_call_vslot_ret(b, 0x9c);
        ext_004686A0(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30())), r + 1);
        break;
    }
    case 1: {
        void* o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        lift_call_vslot_ptr(o, 0x6c, &arg);
        o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        lift_call_vslot_int(o, 0x70, arg + 1);
        break;
    }
    case 2: {
        void* o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        lift_call_vslot_ptr(o, 0x74, &arg);
        o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        lift_call_vslot_int(o, 0x78, arg + 1);
        break;
    }
    case 3: {
        void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
        void* sub = *reinterpret_cast<void**>(static_cast<char*>(g) + 0x14);
        float tmp = *reinterpret_cast<float*>(static_cast<char*>(sub) + 0x28c);
        // Only positive, non-NaN values take the forwarding path.
        if (tmp > 0.0f) {
            float v = static_cast<float>(static_cast<double>(tmp) - mem_0092A280);
            void* g2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
            void* sub2 = *reinterpret_cast<void**>(static_cast<char*>(g2) + 0x14);
            ext_0046FA50(sub2, v);
        }
        break;
    }
    default:
        break;
    }

    ext_00469530(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30())), 5u, static_cast<uint32_t>(0));
}
} // namespace lift_00407DB0

// [0x00407EF0]
namespace lift_00407EF0 {
// Known callee 0x00465B30: get_global_field_0x58 (returns the object pointer used as `this` by the callers below)
// Known callee 0x00468660: sub_00468660 (returns an object pointer; its vtable slot +0x9c is queried)
// Known callee 0x004686A0: Unknown::forwardClampedAllocation_004686A0
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex
// Known callee 0x00465B40: sub_00465B40 (returns an object pointer)
// Known callee 0x0046FA50: called with `this` and one float argument
// .rdata double constant 0.01 at 0x0092A280
extern const double mem_0092A280; // 0.009999999776

// Virtual-slot helpers. Byte offsets from the asm (e.g. +0x6c) are converted to slot indices.
static inline void** lift_vtbl(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

static inline void lift_call_vslot_ptr(void* obj, uint32_t byte_off, int32_t* arg) {
    using Fn = void (*)(void*, int32_t*);
    reinterpret_cast<Fn>(lift_vtbl(obj)[byte_off / 4])(obj, arg);
}

static inline void lift_call_vslot_int(void* obj, uint32_t byte_off, int32_t arg) {
    using Fn = void (*)(void*, int32_t);
    reinterpret_cast<Fn>(lift_vtbl(obj)[byte_off / 4])(obj, arg);
}

static inline int32_t lift_call_vslot_ret(void* obj, uint32_t byte_off) {
    using Fn = int32_t (*)(void*);
    return reinterpret_cast<Fn>(lift_vtbl(obj)[byte_off / 4])(obj);
}

// @name BottomPanel::vfunc_1_off_AC
// @class BottomPanel
// @summary Maps an index in [0x441,0x444] to one of four handlers, then always dispatches index 5 on the global object.
void fn_00407EF0(void* self, int32_t arg) {
    (void)self;

    switch (static_cast<uint32_t>(arg) - 0x441u) {
    case 0: {
        void* a = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
        void* b = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468660(a)));
        int32_t r = lift_call_vslot_ret(b, 0x9c);
        ext_004686A0(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30())), r - 1);
        break;
    }
    case 1: {
        void* o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        lift_call_vslot_ptr(o, 0x6c, &arg);
        if (arg > 0) {
            o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
            lift_call_vslot_int(o, 0x70, arg - 1);
        }
        break;
    }
    case 2: {
        void* o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
        lift_call_vslot_ptr(o, 0x74, &arg);
        if (arg > 1) {
            o = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
            lift_call_vslot_int(o, 0x78, arg - 1);
        }
        break;
    }
    case 3: {
        void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
        void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(g) + 0x14);
        float f = *reinterpret_cast<float*>(static_cast<uint8_t*>(p) + 0x28C);
        if (f > 0.0f) {
            void* g2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
            void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(g2) + 0x14);
            float v = static_cast<float>(static_cast<double>(f) + mem_0092A280);
            ext_0046FA50(obj, v);
        }
        break;
    }
    default:
        break;
    }

    ext_00469530(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30())), 5u, static_cast<uint32_t>(0));
}
} // namespace lift_00407EF0

// [0x00407D60]
namespace lift_00407D60 {

// @name BottomPanel::vfunc_61
// @class BottomPanel
// @summary Handles specific command IDs by applying simulation settings, otherwise forwards to base class handler.
int32_t __thiscall fn_00407D60(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    if (arg0 >= 0x417 && arg0 <= 0x41D) {
        ext_00407BB0(self);
        return 1;
    }
    return ext_006A5D94(self, arg0, arg1, arg2);
}
} // namespace lift_00407D60

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_004086A0(void* p0, uint32_t p1, uint16_t p2) { return lift_004086A0::fn_004086A0(p0, p1, p2); }
void ext_00407750(void* p0, uint32_t p1, uint32_t p2) { lift_00407750::fn_00407750(p0, p1, p2); }
intptr_t ext_00407990(void* p0, void* p1) { return lift_00407990::fn_00407990(p0, p1); }
void ext_00407A20(void* p0) { lift_00407A20::fn_00407A20(p0); }
void ext_004082E0(void* p0, int32_t p1) { lift_004082E0::fn_004082E0(p0, p1); }
void ext_00407DB0(void* p0, int32_t p1) { lift_00407DB0::fn_00407DB0(p0, p1); }
void ext_00407EF0(void* p0, int32_t p1) { lift_00407EF0::fn_00407EF0(p0, p1); }
int32_t ext_00407D60(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_00407D60::fn_00407D60(p0, p1, p2, p3); }
