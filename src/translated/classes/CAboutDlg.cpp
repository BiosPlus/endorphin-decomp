// Translated C++20 unit: src/translated/classes/CAboutDlg.cpp
#include "lift_compat.h"
#include "CAboutDlg.h"

// [0x00464670] CAboutDlg::vfunc_7_off_74 (40 bytes)
namespace lift_00464670 {
// @name CAboutDlg::vfunc_7_off_74
// @class CAboutDlg
// @summary Auto-lifted identical-shape clone of 0x00449A00 (RegistrationDialog::initOnceAndGetCounter).
extern uint32_t mem_00AD658C;
extern uint32_t mem_00A30A9C;
extern uint32_t mem_00A30AA0;
extern uint32_t mem_00A30A90;

// @field (none: function does not access this-relative fields; self is unused)
void* fn_00464670(void* self) {
    (void)self;
    if ((mem_00AD658C & 1u) == 0u) {
        mem_00AD658C |= 1u;
        mem_00A30A9C = 0u;
        mem_00A30AA0 = 0u;
    }
    return &mem_00A30A90;
}
} // namespace lift_00464670

// [0x00464E30]
namespace lift_00464E30 {
extern void ext_006A6244(void); // thunk_MFC80_ord_4579
extern void __thiscall ext_0040F230(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // setRectAndInvalidate
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void* __thiscall ext_006A4010(void* self); // getStaticInstance
extern void* __thiscall ext_006A4040(void* self, void* out, int arg); // HaspLicense::readStringEntry
extern void __thiscall ext_006A5F50(void* self, const void* arg); // thunk_MFC80_ord_6067
extern void __thiscall ext_006A5E72(void* self, uint32_t arg); // thunk_MFC80_ord_6090
extern void* ext_00430E20(void* out, void* str1, const void* psz2); // CString_concat_cstr

extern uint32_t mem_0093A0C8; // "MOV"
extern uint32_t mem_0093A0CC;
extern uint32_t mem_0093A0D0;
extern uint32_t mem_0093A0E8;
extern uint32_t mem_0092565C;  // IAT slot: USER32!LoadIconA
extern uint32_t mem_00925694;  // IAT slot: USER32!SendMessageA
extern uint32_t mem_009242F0;  // IAT slot: MFC80!ord_304
extern uint32_t mem_00924518;  // IAT slot: MFC80!ord_911
extern uint32_t mem_00924300;  // IAT slot: MFC80!ord_876
extern uint32_t mem_009242FC;  // IAT slot: MFC80!ord_310
extern uint32_t mem_009242F8;  // IAT slot: MFC80!ord_784
extern uint32_t mem_009244D4;  // IAT slot: MFC80!ord_781
extern uint32_t mem_009242F4;  // IAT slot: MFC80!ord_578
extern uint32_t mem_00924FF0;  // IAT slot: MSVCP80!c_str
extern uint32_t mem_00924FF4;  // IAT slot: MSVCP80!~basic_string

extern const char lit_9399bc[];
extern const char lit_9399a8[];
extern const char lit_939998[];
extern const char lit_92ab78[];

using LoadIconFn = void* (__stdcall*)(void* hInstance, const char* name);
using SendMessageFn = intptr_t (__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using ThisCallFn = void* (__thiscall*)(void* self, const void* arg);
using ThisCallNoArgFn = void* (__thiscall*)(void* self);

// @name CAboutDlg::vfunc_84
// @class CAboutDlg
// @summary Initializes the about dialog: sets up two IAT-loaded icons on the dialog window, builds a CString via MFC/CRT helpers, and updates the child control at +0x11c, +0x170, +0x1c4.
// @field CAboutDlg +0x11c uint8_t field_0x11c
// @field CAboutDlg +0x170 uint8_t field_0x170
// @field CAboutDlg +0x1c4 uint8_t field_0x1c4
// @field CAboutDlg +0x218 uint8_t field_0x218
// @field CAboutDlg +0x20 void* hwnd
int __thiscall fn_00464E30(void* self) {
    alignas(8) uint8_t frame[0x60] = {};
    auto slot = [&](int ebpOff) -> void* { return frame + (0x60 + ebpOff); };

    void* cs14 = slot(-0x14);
    void* cs18 = slot(-0x18);
    void* cs1c = slot(-0x1c);
    void* cs20 = slot(-0x20);
    void* str44 = slot(-0x44);

    auto cstrCtor = reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_009242F0));
    auto ord911 = reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_00924518));
    auto ord876 = reinterpret_cast<ThisCallNoArgFn>(static_cast<uintptr_t>(mem_00924300));
    auto ord310 = reinterpret_cast<ThisCallNoArgFn>(static_cast<uintptr_t>(mem_009242FC));
    auto ord784 = reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_009242F8));
    auto ord781 = reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_009244D4));
    auto ord578 = reinterpret_cast<ThisCallNoArgFn>(static_cast<uintptr_t>(mem_009242F4));
    auto cStrFn = reinterpret_cast<ThisCallNoArgFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto strDtor = reinterpret_cast<ThisCallNoArgFn>(static_cast<uintptr_t>(mem_00924FF4));

    ext_006A6244();

    ext_0040F230(static_cast<uint8_t*>(self) + 0x218,
                 mem_0093A0CC, mem_0093A0E8, mem_0093A0D0, mem_0093A0C8);

    auto loadIcon = reinterpret_cast<LoadIconFn>(static_cast<uintptr_t>(mem_0092565C));
    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));

    void* ex = ext_006A5EDE();
    void* icon1 = loadIcon(lift_field<void*>(ex, 0x8), reinterpret_cast<const char*>(uintptr_t{0xFC}));

    ex = ext_006A5EDE();
    void* icon2 = loadIcon(lift_field<void*>(ex, 0x8), reinterpret_cast<const char*>(uintptr_t{0xFD}));

    sendMessage(lift_field<void*>(self, lifted_layout::CAboutDlg_Fields::kOffset_hwnd), 0x80, 1, reinterpret_cast<intptr_t>(icon1));
    sendMessage(lift_field<void*>(self, lifted_layout::CAboutDlg_Fields::kOffset_hwnd), 0x80, 0, reinterpret_cast<intptr_t>(icon2));

    try {
        cstrCtor(cs18, lit_9399bc);
        ord911(cs18, lit_92ab78);
        ord911(cs18, lit_9399a8);
        void* s876 = ord876(cs18);
        ext_006A5F50(static_cast<uint8_t*>(self) + 0x11c, s876);

        ord310(cs14);
        void* p4010 = ext_006A4010(cs14);
        void* p4040 = ext_006A4040(p4010, str44, -1);
        void* cstr = cStrFn(p4040);
        ord784(cs14, cstr);
        strDtor(str44);
    } catch (...) {
        void* esiVal = cstrCtor(cs20, lit_939998);
        void* v28 = lift_field<void*>(frame, 0x60 - 0x28);
        void* cstr2 = cStrFn(static_cast<uint8_t*>(v28) + 0x0c);
        void* concat = ext_00430E20(cs1c, esiVal, cstr2);
        ord781(cs14, concat);
        ord578(cs1c);
        ord578(cs20);
    }

    void* s876b = ord876(cs14);
    void* edi = static_cast<uint8_t*>(self) + 0x170;
    ext_006A5F50(edi, s876b);
    ext_006A5E72(static_cast<uint8_t*>(self) + 0x1c4, 0);
    ext_006A5E72(edi, 0);
    ord578(cs14);
    ord578(cs18);
    return 1;
}
} // namespace lift_00464E30
