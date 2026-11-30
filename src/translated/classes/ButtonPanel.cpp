// Lifted C++ translation unit: lifted/classes/ButtonPanel.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x00455C30]
namespace lift_00455C30 {
// @name ButtonPanel::Create
// @class ButtonPanel
// @summary Initializes horizontal, vertical, and floating bar sizes from default size and delegates to virtual Create.
// @field ButtonPanel +0x9C int32_t m_szHorz_cx
// @field ButtonPanel +0xA0 int32_t m_szHorz_cy
// @field ButtonPanel +0xA4 int32_t m_szVert_cx
// @field ButtonPanel +0xA8 int32_t m_szVert_cy
// @field ButtonPanel +0xAC int32_t m_szFloat_cx
// @field ButtonPanel +0xB0 int32_t m_szFloat_cy


extern void ext_006A5EC0(void);
extern void ext_006A5EDE(void);
extern void ext_006A6328(void);

extern uint32_t mem_009256AC;
extern char mem_00936EFC[];
extern char mem_00936F08[];
extern char mem_00936F14[];
extern char mem_00936F20[];
extern char mem_00936F2C[];
extern char mem_00936F38[];
extern char mem_00936F44[];

extern uint32_t __thiscall fn_00455C30(
    void* self,
    uint32_t arg0,
    uint32_t arg1,
    int32_t cx,
    int32_t cy,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6)
{
    (void)arg4;
    (void)&ext_006A5EC0;
    (void)&ext_006A5EDE;
    (void)&ext_006A6328;
    (void)&mem_009256AC;
    (void)mem_00936EFC;
    (void)mem_00936F08;
    (void)mem_00936F14;
    (void)mem_00936F20;
    (void)mem_00936F2C;
    (void)mem_00936F38;
    (void)mem_00936F44;

    lift_field<int32_t>(self, 0xB0) = cy;
    lift_field<int32_t>(self, 0xA8) = cy;
    lift_field<int32_t>(self, 0xA0) = cy;

    lift_field<int32_t>(self, 0xAC) = cx;
    lift_field<int32_t>(self, 0xA4) = cx;
    lift_field<int32_t>(self, 0x9C) = cx;

    using VFunc92 = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    uintptr_t vtable = lift_field<uintptr_t>(self, 0x0);
    auto vfn = *reinterpret_cast<VFunc92*>(vtable + 0x170);
    return vfn(self, arg0, arg1, arg5, arg6);
}
} // namespace lift_00455C30

// [0x004582F0] ButtonPanel::vfunc_81 (35 bytes)
namespace lift_004582F0 {
// Known callee 0x00454DB0: CSizingControlBarG::vfunc_81 (thiscall, 2 stack args)
extern void ext_00454DB0(void* self, int32_t arg1, int32_t arg2);
// Known callee 0x006A5FE0: thunk_MFC80_ord_6237 (IAT jump thunk forwarding to MFC80!ord_6237.)
extern void ext_006A5FE0(void* self, int32_t arg1, int32_t arg2);

// @name ButtonPanel::vfunc_81
// @class ButtonPanel
// @summary Forwards its two stack arguments and the this pointer to CSizingControlBarG::vfunc_81, then to the MFC80 ordinal 6237 thunk.
void fn_004582F0(void* self, int32_t arg1, int32_t arg2) {
    ext_00454DB0(self, arg1, arg2);
    ext_006A5FE0(self, arg1, arg2);
}
} // namespace lift_004582F0

// [0x00456CE0]
namespace lift_00456CE0 {
// @name ButtonPanel::vfunc_92
// @class ButtonPanel
// @summary Initializes background brush, registers window class, and creates the ButtonPanel control window.
// @field ButtonPanel +0x80 uint32_t m_dwStyle
// @field ButtonPanel +0xFC void* m_brush
// @field ButtonPanel +0x100 void* m_hBrush
// @field ButtonPanel +0x104 uint32_t m_bgColor


extern void __thiscall ext_00455F10(void* self, uint32_t color);
extern uintptr_t __stdcall ext_006A64AE(uint32_t style, uintptr_t hCursor, uintptr_t hBrush, uintptr_t hIcon);
extern int32_t __thiscall ext_006A5CE6(void* self, uintptr_t lpszClassName, uintptr_t lpszWindowName, uint32_t dwStyle, const void* rect, uintptr_t pParentWnd, uint32_t nID, uintptr_t pContext);

extern uintptr_t mem_0092571C;
extern uintptr_t mem_009242F0;
extern uintptr_t mem_00924300;
extern uintptr_t mem_009242F4;

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

int32_t __thiscall fn_00456CE0(void* self, uintptr_t lpszWindowName, uintptr_t pParentWnd, uint32_t nID, uint32_t dwStyle) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x80) = dwStyle & 0x0040FFFFu;
    uint32_t bgColor = *reinterpret_cast<uint32_t*>(base + 0x104);
    ext_00455F10(self, bgColor);

    void* brushObj = base + 0xFC;
    uintptr_t hBrush = 0;
    if (brushObj != nullptr) {
        hBrush = *reinterpret_cast<uintptr_t*>(static_cast<uint8_t*>(brushObj) + 0x4);
    }

    auto loadCursorA = reinterpret_cast<uintptr_t(__stdcall*)(uintptr_t, uintptr_t)>(mem_0092571C);
    uintptr_t hCursor = loadCursorA(0, 0x7F00);

    uintptr_t className = ext_006A64AE(8, hCursor, hBrush, 0);

    uint32_t cstrStorage = 0;
    auto cstrCtor = reinterpret_cast<void(__thiscall*)(void*, uintptr_t)>(mem_009242F0);
    cstrCtor(&cstrStorage, className);

    Rect32 rect{0, 0, 0, 0};
    uint32_t createStyle = (dwStyle & 0xFFBF0000u) | 0x02000000u;

    auto cstrGet = reinterpret_cast<uintptr_t(__thiscall*)(void*)>(mem_00924300);
    uintptr_t classNameStr = cstrGet(&cstrStorage);

    int32_t created = ext_006A5CE6(self, classNameStr, lpszWindowName, createStyle, &rect, pParentWnd, nID, 0);

    auto cstrDtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4);
    cstrDtor(&cstrStorage);

    return created != 0 ? 1 : 0;
}
} // namespace lift_00456CE0

// [0x00454C30]
namespace lift_00454C30 {
// @name ButtonPanel::vfunc_102
// @class ButtonPanel
// @summary Copies the out RECT, adjusts it via CSizingControlBar::vfunc_102 and virtual layout hooks, stores the offset results at +0x114/+0x118, and writes the adjusted RECT back.
// @field ButtonPanel +0x108 int32_t field_0x108
// @field ButtonPanel +0x114 int32_t field_0x114
// @field ButtonPanel +0x118 int32_t field_0x118

extern void ext_00456370(void* self, RECT* rect, uint32_t code);
extern int ext_00455F40(void* self);
extern void* mem_00925670;

using CopyRectFn = int (*)(RECT* dst, const RECT* src);
using VirtualIntFn = int (*)(void* self);

extern void fn_00454C30(void* self, RECT* out, uint32_t code)
{
    CopyRectFn copyRect = reinterpret_cast<CopyRectFn>(mem_00925670);

    RECT before;
    copyRect(&before, out);

    ext_00456370(self, out, code);

    RECT after;
    copyRect(&after, out);

    if (ext_00455F40(self) != 0) {
        *out = after;
        return;
    }

    void* vtbl = lift_field<void*>(self, 0);
    VirtualIntFn vfunc1A4 = reinterpret_cast<VirtualIntFn>(lift_field<void*>(vtbl, 0x1A4));
    int32_t esi;
    int32_t edi;

    if (vfunc1A4(self) != 0 && (code == 0xE81B || code == 0xE81E)) {
        after.left += lift_field<int32_t>(self, 0x108);
        edi = after.top;
        esi = after.left - 13;
    } else {
        after.top += lift_field<int32_t>(self, 0x108);
        esi = after.right - 12;
        edi = after.top - 13;
    }

    VirtualIntFn vfunc1A0 = reinterpret_cast<VirtualIntFn>(lift_field<void*>(vtbl, 0x1A0));
    if (vfunc1A0(self) != 0) {
        esi -= before.left;
        edi -= before.top;
        lift_field<int32_t>(self, 0x114) = esi;
        lift_field<int32_t>(self, 0x118) = edi;
    }

    *out = after;
}
} // namespace lift_00454C30
