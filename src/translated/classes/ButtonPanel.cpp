// Translated C++20 unit: src/translated/classes/ButtonPanel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ButtonPanel.h"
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



extern uint32_t mem_009256AC;
extern char mem_00936EFC[]; // "sizeFloatCY"
extern char mem_00936F08[]; // "sizeFloatCX"
extern char mem_00936F14[]; // "sizeVertCY"
extern char mem_00936F20[]; // "sizeVertCX"
extern char mem_00936F2C[]; // "sizeHorzCY"
extern char mem_00936F38[]; // "sizeHorzCX"
extern char mem_00936F44[]; // "%s-SCBar-%d"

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
    (void)&mem_009256AC;
    (void)mem_00936EFC;
    (void)mem_00936F08;
    (void)mem_00936F14;
    (void)mem_00936F20;
    (void)mem_00936F2C;
    (void)mem_00936F38;
    (void)mem_00936F44;

    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy) = cy;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cy) = cy;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cy) = cy;

    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx) = cx;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cx) = cx;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cx) = cx;

    using VFunc92 = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    uintptr_t vtable = lift_field<uintptr_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_vtable);
    auto vfn = *reinterpret_cast<VFunc92*>(vtable + 0x170);
    return vfn(self, arg0, arg1, arg5, arg6);
}
} // namespace lift_00455C30

// [0x004582F0] ButtonPanel::vfunc_81 (35 bytes)
namespace lift_004582F0 {
// Known callee 0x00454DB0: CSizingControlBarG::vfunc_81 (thiscall, 2 stack args)
// Known callee 0x006A5FE0: thunk_MFC80_ord_6237 (IAT jump thunk forwarding to MFC80!ord_6237.)

// @name ButtonPanel::vfunc_81
// @class ButtonPanel
// @summary Forwards its two stack arguments and the this pointer to CSizingControlBarG::vfunc_81, then to the MFC80 ordinal 6237 thunk.
void fn_004582F0(void* self, int32_t arg1, int32_t arg2) {
    (static_cast<void>(arg1), static_cast<void>(arg2), ext_00454DB0(self));
    ext_006A5FE0(self, static_cast<uint32_t>(arg1), static_cast<uint32_t>(arg2));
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

    lift_field<uint32_t>(base, lifted_layout::ButtonPanel_Fields::kOffset_m_dwStyle) = dwStyle & 0x0040FFFFu;
    uint32_t bgColor = lift_field<uint32_t>(base, lifted_layout::ButtonPanel_Fields::kOffset_m_bgColor);
    ext_00455F10(self, static_cast<COLORREF>(bgColor));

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

    void* vtbl = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_vtable);
    VirtualIntFn vfunc1A4 = reinterpret_cast<VirtualIntFn>(lift_field<void*>(vtbl, 0x1A4));
    int32_t esi;
    int32_t edi;

    if (vfunc1A4(self) != 0 && (code == 0xE81B || code == 0xE81E)) {
        after.left += lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x108);
        edi = after.top;
        esi = after.left - 13;
    } else {
        after.top += lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x108);
        esi = after.right - 12;
        edi = after.top - 13;
    }

    VirtualIntFn vfunc1A0 = reinterpret_cast<VirtualIntFn>(lift_field<void*>(vtbl, 0x1A0));
    if (vfunc1A0(self) != 0) {
        esi -= before.left;
        edi -= before.top;
        lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x114) = esi;
        lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x118) = edi;
    }

    *out = after;
}
} // namespace lift_00454C30

// [0x00455070]
namespace lift_00455070 {
// @name ButtonPanel::vfunc_101
// @class ButtonPanel
// @summary Draws the gripper lines and optional close/pin glyph box for a ButtonPanel control bar.
// @field ButtonPanel +0x108 int32_t field_0x108
// @field ButtonPanel +0x10c uint8_t field_0x10c
// @field ButtonPanel +0x120 uint32_t field_0x120


extern uint32_t mem_00924084; // GDI32!CreatePen
extern uint32_t mem_00925678; // USER32!InflateRect

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct LiftGdiObj {
    uint32_t vtable;
    void* m_hObject;
};

void __stdcall fn_00455070(void* self, void* pDC, LiftRect rc) {
    if (ext_00455F40(self) != 0) {
        return;
    }

    LiftGdiObj pen;
    pen.m_hObject = nullptr;
    pen.vtable = 0x0092B93C;

    using CreatePenFn = void* (__stdcall*)(int32_t, int32_t, uint32_t);
    void* hPen = reinterpret_cast<CreatePenFn>(mem_00924084)(
        0, 1, lift_field<uint32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x120));
    (static_cast<void>(hPen), ext_006A5FFE(&pen, reinterpret_cast<void*>(static_cast<uintptr_t>(0))));

    void* oldObj = (static_cast<void>(&pen), ext_006A610C(pDC, reinterpret_cast<void*>(static_cast<uintptr_t>(0))));
    int isHorz = ext_00455CB0(self);

    using VFunc104 = int (__thiscall*)(void*);
    VFunc104* vtbl = *reinterpret_cast<VFunc104**>(self);
    vtbl[0x1A0 / 4](self);

    using InflateRectFn = int32_t (__stdcall*)(LiftRect*, int32_t, int32_t);
    reinterpret_cast<InflateRectFn>(mem_00925678)(&rc, -1, -1);

    int32_t pt[2];
    if (isHorz != 0) {
        rc.left -= lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x108);
        int32_t y = rc.top + 3;
        rc.bottom -= 3;
        rc.right = rc.left + 4;
        rc.top = y;
        while (y < rc.bottom) {
            (static_cast<void>(y), ext_006A6106(pDC, reinterpret_cast<void*>(static_cast<uintptr_t>(0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(pt)), rc.left));
            (static_cast<void>(y), ext_006A6100(pDC, static_cast<int32_t>(0), rc.right));
            y += 2;
        }
    } else {
        rc.top -= lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0x108);
        int32_t x = rc.left + 3;
        rc.right -= 3;
        rc.bottom = rc.top + 4;
        rc.left = x;
        while (x < rc.right) {
            (static_cast<void>(rc.top), ext_006A6106(pDC, reinterpret_cast<void*>(static_cast<uintptr_t>(0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(pt)), x));
            (static_cast<void>(rc.bottom), ext_006A6100(pDC, static_cast<int32_t>(0), x));
            x += 2;
        }
    }

    vtbl = *reinterpret_cast<VFunc104**>(self);
    if (vtbl[0x1A0 / 4](self) != 0) {
        (static_cast<void>(pDC), ext_00454E80(static_cast<char*>(self) + 0x10C, reinterpret_cast<void*>(static_cast<uintptr_t>(0))));
    }

    (static_cast<void>(oldObj), ext_006A610C(pDC, reinterpret_cast<void*>(static_cast<uintptr_t>(0))));
    ext_006A5FF2(&pen);
    pen.vtable = 0x0092A23C;
    ext_006A5FF2(&pen);
}
} // namespace lift_00455070

// [0x00456960]
namespace lift_00456960 {
// @name ButtonPanel::LoadState
// @class ButtonPanel
// @summary Loads control bar horizontal, vertical, and floating dimensions from the application profile, clamping to minimum sizes.
// @field ButtonPanel +0x9C int32_t m_szHorz_cx
// @field ButtonPanel +0xA0 int32_t m_szHorz_cy
// @field ButtonPanel +0xA4 int32_t m_szVert_cx
// @field ButtonPanel +0xA8 int32_t m_szVert_cy
// @field ButtonPanel +0xAC int32_t m_szFloat_cx
// @field ButtonPanel +0xB0 int32_t m_szFloat_cy
// @field ButtonPanel +0xB4 int32_t field_0xb4
// @field ButtonPanel +0xB8 int32_t field_0xb8
// @field ButtonPanel +0xBC int32_t field_0xbc
// @field ButtonPanel +0xC0 int32_t field_0xc0
// @field ButtonPanel +0xC4 int32_t field_0xc4
// @field ButtonPanel +0xC8 int32_t field_0xc8



extern int (__cdecl* mem_009256AC)(char* out, const char* fmt, ...);

void __thiscall fn_00456960(void* self, uint32_t info) {
    void* app = ext_006A5EDE(static_cast<void*>(nullptr));
    void* profileObj = lift_field<void*>(app, 0x04);
    int32_t ctrlId = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ext_006A5EC0(self)));

    char section[256];
    mem_009256AC(section, "%s-SCBar-%d", info, ctrlId);

    struct SizeEntry {
        uint32_t sizeOff;
        uint32_t minOff;
        uint32_t entryVa;
    };

    static const SizeEntry kEntries[] = {
        {0x9C, 0xB4, 0x00936F38},
        {0xA0, 0xB8, 0x00936F2C},
        {0xA4, 0xBC, 0x00936F20},
        {0xA8, 0xC0, 0x00936F14},
        {0xAC, 0xC4, 0x00936F08},
        {0xB0, 0xC8, 0x00936EFC},
    };

    for (const SizeEntry& e : kEntries) {
        const char* entryName = reinterpret_cast<const char*>(e.entryVa);
        int32_t minVal = lift_field<int32_t>(self, e.minOff);
        int32_t val = ext_006A6532(profileObj, section, entryName, lift_field<int32_t>(self, e.sizeOff));
        if (minVal > val) {
            lift_field<int32_t>(self, e.sizeOff) = minVal;
        } else {
            lift_field<int32_t>(self, e.sizeOff) = ext_006A6532(profileObj, section, entryName, lift_field<int32_t>(self, e.sizeOff));
        }
    }
}
} // namespace lift_00456960

// [0x004571B0]
namespace lift_004571B0 {
// @name ButtonPanel::DrawTrackerRect
// @class ButtonPanel
// @summary Computes and XOR-draws the sizing tracker rectangle for a docked ButtonPanel using PatBlt.
// @field ButtonPanel +0x20 void* m_hWnd
// @field ButtonPanel +0x88 void* m_pDockSite
// @field ButtonPanel +0x8C void* m_pDockBar
// @field ButtonPanel +0x98 int32_t m_nHitTest
// @field ButtonPanel +0xD4 int32_t field_0xd4
// @field ButtonPanel +0xD8 int32_t field_0xd8
// @field ButtonPanel +0xE8 int32_t field_0xe8

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};


    extern int (__stdcall* mem_00925690)(void* hwnd, LiftRect* rect);
    extern int (__stdcall* mem_0092564C)(LiftRect* rect, int dx, int dy);
    extern void* (__stdcall* mem_009256B4)(void* hwnd, void* hrgnClip, uint32_t flags);
    extern int (__stdcall* mem_009240C8)(void* hdc, int x, int y, int w, int h, uint32_t rop);
    extern int (__stdcall* mem_00925620)(void* hwnd, void* hdc);

extern void __fastcall fn_004571B0(void* self) {
    if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xe8) != 0) {
        return;
    }

    int isHorz = ext_00455CB0(self);

    LiftRect rect1{};
    LiftRect rect2{};
    LiftRect rect4{};
    LiftRect rect5{};

    mem_00925690(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_hWnd), &rect2);

    void* dockBar = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockBar);
    mem_00925690(lift_field<void*>(dockBar, 0x20), &rect4);

    void* dockSite = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite);
    mem_00925690(lift_field<void*>(dockSite, 0x20), &rect5);

    (static_cast<void>(&rect1), ext_00456510(self, 0, rect2.left, rect2.top, rect2.right, rect2.bottom, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest)))));

    if (ext_00455CD0(self) == 0) {
        if (isHorz != 0) {
            rect1.left = rect4.left + 1;
            rect1.right = rect4.right - 1;
        } else {
            rect1.top = rect4.top + 1;
            rect1.bottom = rect4.bottom - 1;
        }
    }

    int32_t hitCode = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest);
    int32_t isVerticalEdge = (hitCode == 0xA || hitCode == 0xB) ? 1 : 0;
    int32_t diff = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd4) - lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd8);
    int32_t a = isVerticalEdge ? rect1.left : rect1.top;
    int32_t b = isVerticalEdge ? rect1.right : rect1.bottom;
    int32_t offset = diff - ((a + b) / 2);

    int32_t dx = isVerticalEdge ? offset : 0;
    int32_t dy = isVerticalEdge ? 0 : offset;
    mem_0092564C(&rect1, dx, dy);
    mem_0092564C(&rect1, -rect5.left, -rect5.top);

    void* hwndSite = lift_field<void*>(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite), 0x20);
    void* hdc = mem_009256B4(hwndSite, nullptr, 0x403);
    void* cdc = ext_006A6004(hdc);
    void* brush = ext_006A67D2();
    void* oldBrush = (static_cast<void>(brush), ext_006A61A8(cdc, nullptr));

    void* cdcHdc = lift_field<void*>(cdc, 0x4);
    mem_009240C8(cdcHdc, rect1.left, rect1.top, rect1.right - rect1.left, rect1.bottom - rect1.top, 0x5A0049);

    (static_cast<void>(oldBrush), ext_006A61A8(cdc, nullptr));
    void* hwndSite2 = lift_field<void*>(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite), 0x20);
    mem_00925620(hwndSite2, lift_field<void*>(cdc, 0x4));
}
} // namespace lift_004571B0

// [0x00456740]
namespace lift_00456740 {
// @name ButtonPanel::vfunc_103
// @class ButtonPanel
// @summary Repositions visible sibling control bars in the dock bar along the horizontal or vertical axis.
// @field ButtonPanel +0x88 void* m_pDockSite
// @field ButtonPanel +0x8C void* m_pDockBar
// @field ButtonPanel +0xF4 int32_t field_0xf4


struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};


extern uint32_t mem_00925690;
extern uint32_t mem_0092564C;

void __fastcall fn_00456740(void* self) {
    int32_t a = 0;
    int32_t b = 0;
    int32_t out = 0;
    ext_00456680(self, &a, &b, &out);

    int32_t is_horiz = ext_00455CB0(self);
    int32_t pos = is_horiz ? -2 : 0;

    void* dockBar = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockBar);
    void* dockHwnd = lift_field<void*>(dockBar, 0x20);

    LiftRect rcDockBar{};
    using GetWindowRectFn = int (__stdcall*)(void*, LiftRect*);
    using OffsetRectFn = int (__stdcall*)(LiftRect*, int32_t, int32_t);
    ((GetWindowRectFn)(uintptr_t)mem_00925690)(dockHwnd, &rcDockBar);

    int32_t changed = 0;
    int32_t i = a;
    if (i > b) {
        return;
    }

    while (i <= b) {
        uint8_t* arr = (uint8_t*)lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockBar) + 0x98;
        if (i < 0 || i >= lift_field<int32_t>(arr, 0x08)) {
            ext_006A60EE(static_cast<void*>(nullptr));
            return;
        }

        void* bar = lift_field<void**>(arr, 0x04)[i];
        if (((uint32_t)(uintptr_t)bar >> 16) != 0) {
            using VFunc15C = int32_t (__thiscall*)(void*);
            VFunc15C isVisible = *(VFunc15C*)((uint8_t*)(*(void**)bar) + 0x15C);
            if (isVisible(bar) != 0) {
                LiftRect rcItem{};
                ((GetWindowRectFn)(uintptr_t)mem_00925690)(lift_field<void*>(bar, 0x20), &rcItem);
                ((OffsetRectFn)(uintptr_t)mem_0092564C)(&rcItem, -rcDockBar.left, -rcDockBar.top);

                void* rtClass = ext_00455C20();
                if (static_cast<int>(ext_006A63BE(bar, rtClass)) != 0) {
                    int32_t* sz = is_horiz ? &lift_field<int32_t>(bar, 0x9C) : &lift_field<int32_t>(bar, 0xA4);
                    rcItem.right = rcItem.left + sz[0];
                    rcItem.bottom = rcItem.top + sz[1];
                }

                int32_t curPos = is_horiz ? rcItem.left : rcItem.top;
                if (curPos != pos) {
                    if (!is_horiz) {
                        ((OffsetRectFn)(uintptr_t)mem_0092564C)(&rcItem, 0, pos - rcItem.top - 2);
                    } else {
                        int32_t dy = (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xf4) == 0xE81B) ? -2 : 0;
                        ((OffsetRectFn)(uintptr_t)mem_0092564C)(&rcItem, pos - rcItem.left, dy);
                    }
                    ext_006A5E5A(bar, static_cast<int32_t>(rcItem.left), static_cast<int32_t>(rcItem.top), static_cast<int32_t>(rcItem.right - rcItem.left), static_cast<int32_t>(rcItem.bottom - rcItem.top), static_cast<int32_t>(1));
                    changed = 1;
                }

                int32_t delta = is_horiz ? (rcItem.right - rcItem.left) : (rcItem.bottom - rcItem.top);
                pos += delta - 2;
            }
        }
        i++;
    }

    if (changed != 0) {
        void* dockSite = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite);
        lift_field<uint32_t>(dockSite, 0xD0) |= 0xC;
    }
}
} // namespace lift_00456740

// [0x00455F80]
namespace lift_00455F80 {
// @name ButtonPanel::CalcDynamicLayout
// @class ButtonPanel
// @summary Computes dynamic layout size for the floating/docked control bar, handling drag-resizing and minimum size clamping.
// @field ButtonPanel +0x20 void* m_hWnd
// @field ButtonPanel +0x90 void* m_pDockContext
// @field ButtonPanel +0xAC int32_t m_szFloat_cx
// @field ButtonPanel +0xB0 int32_t m_szFloat_cy
// @field ButtonPanel +0xC4 int32_t field_0xc4
// @field ButtonPanel +0xC8 int32_t field_0xc8
// @field ButtonPanel +0xE4 int32_t field_0xe4
// @field ButtonPanel +0xEC int32_t field_0xec
// @field ButtonPanel +0xF0 int32_t field_0xf0



extern int (__stdcall* mem_00925718)(int32_t* lpPoint);
extern int (__stdcall* mem_00925690)(void* hWnd, int32_t* lpRect);

extern int32_t* __thiscall fn_00455F80(void* self, int32_t* outSize, int32_t nLength, uint32_t dwMode) {
    if (dwMode & 0x18u) {
        if (nLength == -1) {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xe4) = 1;
        }
        ext_006A6046(self, outSize, nLength, dwMode);
        return outSize;
    }

    if (dwMode & 0x44u) {
        outSize[0] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx);
        outSize[1] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy);
        return outSize;
    }

    void* dockContext = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockContext);
    int32_t hitTest = lift_field<int32_t>(dockContext, 0x8C);

    if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xf0) == 0) {
        if (hitTest == 0xA || hitTest == 0xB || hitTest == 0xD ||
            hitTest == 0x10 || hitTest == 0xE || hitTest == 0x11) {
            outSize[0] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx);
            outSize[1] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy);
            return outSize;
        }
    }

    if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xec) == 0) {
        if (hitTest == 0xC || hitTest == 0xF || hitTest == 0xD ||
            hitTest == 0x10 || hitTest == 0xE || hitTest == 0x11) {
            outSize[0] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx);
            outSize[1] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy);
            return outSize;
        }
    }

    if (ext_00455F40(self) != 0 &&
        (hitTest == 0xD || hitTest == 0x10 || hitTest == 0xE || hitTest == 0x11)) {
        int32_t pt[2];
        int32_t rcBar[4];
        int32_t rcFrame[4];

        mem_00925718(pt);
        void* parentFrame = ext_006A67A8(self);
        mem_00925690(lift_field<void*>(parentFrame, 0x20), rcFrame);
        mem_00925690(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_hWnd), rcBar);

        if (hitTest == 0xD || hitTest == 0x10) {
            int32_t minX = rcBar[2] - lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xc4) - rcBar[0] + rcFrame[0];
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx) = rcBar[2] - rcBar[0] - pt[0] + rcFrame[0];
            int32_t dragX = (pt[0] >= minX) ? minX : pt[0];
            lift_field<int32_t>(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockContext), 0x48) = dragX;
        }

        if (hitTest == 0xD || hitTest == 0xE) {
            int32_t minY = rcBar[3] - lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xc8) - rcBar[1] + rcFrame[1];
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy) = rcBar[3] - rcBar[1] - pt[1] + rcFrame[1];
            int32_t dragY = (pt[1] >= minY) ? minY : pt[1];
            lift_field<int32_t>(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockContext), 0x4C) = dragY;
        }

        if (hitTest == 0xE || hitTest == 0x11) {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx) = rcBar[2] - rcBar[0] - rcFrame[2] + pt[0];
        }

        if (hitTest == 0x10 || hitTest == 0x11) {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy) = rcBar[3] - rcBar[1] - rcFrame[3] + pt[1];
        }
    } else {
        if (dwMode & 0x20u) {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy) = nLength;
        } else {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx) = nLength;
        }
    }

    int32_t cx = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx);
    int32_t minCx = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xc4);
    if (cx <= minCx) {
        cx = minCx;
    }
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx) = cx;

    int32_t cy = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy);
    int32_t minCy = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xc8);
    if (cy <= minCy) {
        cy = minCy;
    }
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy) = cy;

    outSize[0] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cx);
    outSize[1] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szFloat_cy);
    return outSize;
}
} // namespace lift_00455F80

// [0x004575A0]
namespace lift_004575A0 {
// @name ButtonPanel::vfunc_97
// @class ButtonPanel
// @summary Begins sizing/tracking a docked control bar, computing drag limits and starting tracking.
// @field ButtonPanel +0x20 void* m_hWnd
// @field ButtonPanel +0x88 void* m_pDockSite
// @field ButtonPanel +0x98 int32_t m_nHitTest
// @field ButtonPanel +0x9c int32_t m_szHorz_cx
// @field ButtonPanel +0xa0 int32_t m_szHorz_cy
// @field ButtonPanel +0xa4 int32_t m_szVert_cx
// @field ButtonPanel +0xa8 int32_t m_szVert_cy
// @field ButtonPanel +0xb4 int32_t field_0xb4
// @field ButtonPanel +0xb8 int32_t field_0xb8
// @field ButtonPanel +0xbc int32_t field_0xbc
// @field ButtonPanel +0xc0 int32_t field_0xc0
// @field ButtonPanel +0xcc int32_t field_0xcc
// @field ButtonPanel +0xd0 int32_t field_0xd0
// @field ButtonPanel +0xd4 int32_t field_0xd4
// @field ButtonPanel +0xd8 int32_t field_0xd8
// @field ButtonPanel +0xdc int32_t field_0xdc
// @field ButtonPanel +0xe8 int32_t field_0xe8


extern void* mem_009256D8; // USER32!SetCapture
extern void* mem_00925668; // USER32!RedrawWindow
extern void* mem_00925690; // USER32!GetWindowRect
extern void* mem_00936D44; // CPtrArray vtable

namespace {
struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct LiftPtrArray {
    void* vftable;
    void** m_pData;
    int32_t m_nSize;
    int32_t m_nMaxSize;
    int32_t m_nGrowBy;
};
} // namespace

void __thiscall fn_004575A0(void* self, int32_t nHitTest, int32_t pt_x, int32_t pt_y) {
    using SetCaptureFn = void* (__stdcall*)(void*);
    using RedrawWindowFn = int32_t (__stdcall*)(void*, const void*, void*, uint32_t);
    using GetWindowRectFn = int32_t (__stdcall*)(void*, LiftRect*);

    void* hWnd = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_hWnd);
    void* prevCapture = reinterpret_cast<SetCaptureFn>(mem_009256D8)(hWnd);
    ext_006A5E00(prevCapture);

    if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xe8) == 0) {
        reinterpret_cast<RedrawWindowFn>(mem_00925668)(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_hWnd), nullptr, nullptr, 0x180);
    }

    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest) = nHitTest;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xdc) = 1;

    int32_t isHorz = static_cast<int32_t>(ext_00455CB0(self));
    int32_t isHorzHit = (nHitTest == 10 || nHitTest == 11) ? 1 : 0;
    int32_t startCoord = isHorzHit ? pt_x : pt_y;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd4) = startCoord;

    LiftRect rcWindow{};
    reinterpret_cast<GetWindowRectFn>(mem_00925690)(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_hWnd), &rcWindow);

    LiftRect rcEdge{};
    ext_00456510(self, rcWindow.left, rcWindow.top, rcWindow.right, rcWindow.bottom, lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest), reinterpret_cast<int32_t*>(&rcEdge));

    int32_t edgeSum = isHorzHit ? (rcEdge.left + rcEdge.right) : (rcEdge.top + rcEdge.bottom);
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd8) = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd4) - (edgeSum / 2);

    LiftPtrArray list{};
    ext_006A6778(&list);
    list.vftable = &mem_00936D44;

    int32_t index = 0;
    ext_004573A0(self, &list, &index);

    int32_t baseCoord = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd4);
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd0) = baseCoord;
    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xcc) = baseCoord;

    if (static_cast<int32_t>(ext_00455CD0(self)) == 0) {
        int32_t maxVal = isHorz ? lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xb8) : lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xbc);
        for (int32_t i = 0; i < list.m_nSize; ++i) {
            if (i < 0 || i >= list.m_nSize) {
                ext_006A60EE(static_cast<void*>(nullptr));
            }
            void* bar = list.m_pData[i];
            int32_t val = isHorz ? lift_field<int32_t>(bar, 0xb8) : lift_field<int32_t>(bar, 0xbc);
            if (maxVal <= val) {
                maxVal = val;
            }
        }

        int32_t sz = isHorz ? lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cy) : lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cx);
        int32_t diff = sz - maxVal;

        LiftRect rcDock{};
        ext_006A67DE(lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite), 0, 0xffff, 0xe900, 1, &rcDock, nullptr, 1);

        int32_t avail = (isHorz ? (rcDock.bottom - rcDock.top) : (rcDock.right - rcDock.left)) - 2;
        int32_t hit = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest);
        if (hit == 12 || hit == 10) {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xcc) -= avail;
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd0) += diff;
        } else {
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xcc) -= diff;
            lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd0) += avail;
        }
    } else {
        int32_t hit = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest);
        if (hit == 15 || hit == 11) {
            index += 1;
        }
        for (int32_t i = 0; i < list.m_nSize; ++i) {
            if (i < 0 || i >= list.m_nSize) {
                ext_006A60EE(static_cast<void*>(nullptr));
            }
            void* bar = list.m_pData[i];
            int32_t delta = isHorz
                ? (lift_field<int32_t>(bar, 0x9c) - lift_field<int32_t>(bar, 0xb4))
                : (lift_field<int32_t>(bar, 0xa8) - lift_field<int32_t>(bar, 0xc0));
            if (i < index) {
                lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xcc) -= delta;
            } else {
                lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd0) += delta;
            }
        }
    }

    using Vfunc100 = void (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<Vfunc100>(vtable[0x190 / 4])(self);

    ext_006A6784(&list);
}
} // namespace lift_004575A0

// [0x00457880]
namespace lift_00457880 {
// @name ButtonPanel::vfunc_99
// @class ButtonPanel
// @summary Resizes the panel and neighboring bars in the same dock row/column on drag.
// @field ButtonPanel +0x88 void* m_pDockSite
// @field ButtonPanel +0x98 int32_t m_nHitTest
// @field ButtonPanel +0x9C int32_t m_szHorz_cx
// @field ButtonPanel +0xA0 int32_t m_szHorz_cy
// @field ButtonPanel +0xA4 int32_t m_szVert_cx
// @field ButtonPanel +0xA8 int32_t m_szVert_cy
// @field ButtonPanel +0xB4 int32_t field_0xb4
// @field ButtonPanel +0xC0 int32_t field_0xc0
// @field ButtonPanel +0xCC int32_t field_0xcc
// @field ButtonPanel +0xD0 int32_t field_0xd0
// @field ButtonPanel +0xD4 int32_t field_0xd4
// @field ButtonPanel +0xE8 int32_t field_0xe8
// @field ButtonPanel +0xEC int32_t field_0xec
// @field ButtonPanel +0xF0 int32_t field_0xf0

extern uint32_t mem_00936D44; // "~gj"

void __thiscall fn_00457880(void* self, const int32_t* pt) {
    int32_t hitTest = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest);
    int32_t pos = 0;
    int32_t isHorzHit = 0;

    if (hitTest == 0xA || hitTest == 0xB) {
        pos = pt[0];
        isHorzHit = 1;
    } else {
        pos = pt[1];
        isHorzHit = 0;
    }

    int32_t maxVal = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd0);
    int32_t minVal = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xcc);
    int32_t clamped = (maxVal < pos) ? maxVal : pos;
    if (minVal > clamped) {
        pos = minVal;
    } else if (maxVal < pos) {
        pos = maxVal;
    }

    int32_t delta = pos - lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd4);
    if (isHorzHit == 0) {
        if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xec) == 0) {
            return;
        }
    } else {
        if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xf0) == 0) {
            return;
        }
    }

    if (delta == 0) {
        return;
    }

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc100 = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x190 / 4]);
    vfunc100(self);

    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xd4) = pos;
    int32_t isHorz = static_cast<int32_t>(ext_00455CB0(self));

    int32_t* szPtr = isHorz ? &lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cx) : &lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cx);
    int32_t cx = szPtr[0];
    int32_t cy = szPtr[1];

    switch (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest)) {
        case 0xA: cx -= delta; break;
        case 0xB: cx += delta; break;
        case 0xC: cy -= delta; break;
        case 0xF: cy += delta; break;
        default: break;
    }

    uint8_t listBuf[20];
    ext_006A6778(listBuf);
    *reinterpret_cast<uintptr_t*>(listBuf) = reinterpret_cast<uintptr_t>(&mem_00936D44);

    int32_t outIndex = 0;
    ext_004573A0(self, listBuf, &outIndex);

    int32_t nSize = *reinterpret_cast<int32_t*>(listBuf + 8);
    void** pData = *reinterpret_cast<void***>(listBuf + 4);

    if (static_cast<int32_t>(ext_00455CD0(self)) == 0) {
        for (int32_t i = 0; i < nSize; ++i) {
            void* bar = pData[i];
            if (isHorz != 0) {
                lift_field<int32_t>(bar, 0xA0) = cy;
            } else {
                lift_field<int32_t>(bar, 0xA4) = cx;
            }
        }
    } else {
        int32_t curHit = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_nHitTest);
        int32_t idx = outIndex;
        int32_t dirFlag = 0;

        if (curHit == 0xC || curHit == 0xA) {
            dirFlag = 1;
            if (delta > 0) {
                idx = outIndex - 1;
            }
        } else {
            dirFlag = 0;
            if (delta < 0) {
                idx = outIndex + 1;
            }
        }

        if (idx != outIndex) {
            dirFlag = (dirFlag == 0) ? 1 : 0;
        }

        int32_t absDelta = (delta < 0) ? -delta : delta;
        if (idx < 0 || idx >= nSize) {
            ext_006A60EE(static_cast<void*>(nullptr));
        }

        void* bar = pData[idx];
        if (isHorz != 0) {
            lift_field<int32_t>(bar, 0x9C) += absDelta;
        } else {
            lift_field<int32_t>(bar, 0xA8) += absDelta;
        }

        if (dirFlag != 0) {
            idx -= 1;
            outIndex = -1;
        } else {
            idx += 1;
            outIndex = nSize;
        }

        while (absDelta != 0 && idx != outIndex) {
            if (idx < 0 || idx >= nSize) {
                ext_006A60EE(static_cast<void*>(nullptr));
            }

            void* b = pData[idx];
            int32_t avail = isHorz
                ? (lift_field<int32_t>(b, 0x9C) - lift_field<int32_t>(b, 0xB4))
                : (lift_field<int32_t>(b, 0xA8) - lift_field<int32_t>(b, 0xC0));
            int32_t take = (absDelta < avail) ? absDelta : avail;

            if (isHorz != 0) {
                lift_field<int32_t>(b, 0x9C) -= take;
            } else {
                lift_field<int32_t>(b, 0xA8) -= take;
            }

            absDelta -= take;
            idx += (dirFlag == 0) ? 1 : -1;
        }
    }

    vfunc100 = reinterpret_cast<void(__thiscall*)(void*)>((*reinterpret_cast<void***>(self))[0x190 / 4]);
    vfunc100(self);

    if (lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xe8) != 0) {
        void* dockSite = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite);
        lift_field<uint32_t>(dockSite, 0xD0) |= 0xC;
    }

    ext_006A6784(listBuf);
}
} // namespace lift_00457880

// [0x00457F60] ButtonPanel::vfunc_79 (592 bytes)
namespace lift_00457F60 {
// Known callee 0x006A6778: thunk_MFC80_ord_530 (IAT jump thunk; ecx-only, initializes the CString-like key local.)
// Known callee 0x00457B90: member lookup taking the key (ecx=this, one stack arg: pointer to key).
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40 (Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.)
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
// Known callee 0x00457BB0: sub_00457BB0 (922B) (ecx=this, two stack args: extent, flag.)
// Known callee 0x006A6784: thunk_MFC80_ord_722 (IAT jump thunk forwarding to MFC80!ord_722; ecx-only, destroys key local.)
extern int mem_0087EBC8;
extern int mem_00936D44; // "~gj"
extern int mem_009256A4;
extern int mem_009256A8;
extern int mem_00925624;
extern int mem_0092566C;

// @name ButtonPanel::vfunc_79
// @class ButtonPanel
// @summary Computes the horizontal or vertical size pair for the bar into out[0..1], optionally after a deferred window-position pass over the child list.
// @field ButtonPanel +0x0 void* vtable
// @field ButtonPanel +0x88 void* m_pDockSite
// @field ButtonPanel +0x8C void* m_pDockBar
// @field ButtonPanel +0x9C int32_t m_szHorz_cx
// @field ButtonPanel +0xA0 int32_t m_szHorz_cy
// @field ButtonPanel +0xA4 int32_t m_szVert_cx
// @field ButtonPanel +0xA8 int32_t m_szVert_cy
// @field ButtonPanel +0xB4 int32_t field_0xb4
// @field ButtonPanel +0xB8 int32_t field_0xb8
// @field ButtonPanel +0xBC int32_t field_0xbc
// @field ButtonPanel +0xC0 int32_t field_0xc0
// @field ButtonPanel +0xE4 int32_t field_0xe4
// @field CDockBar +0xAC int32_t field_0xac
// @field CDockBar +0xB0 int32_t field_0xb0
// @field CDockBar +0xB4 int32_t field_0xb4
// @field CDockBar +0xB8 int32_t field_0xb8
// @field CDockBar +0xBC int32_t field_0xbc
// @field CWnd +0x20 void* m_hWnd

namespace {
// Child-window list as laid out on the stack by the original routine: data pointer followed by count.
struct ChildList {
    void** data;
    int32_t count;
};
} // namespace

extern int32_t* __thiscall fn_00457F60(void* self, int32_t* out, int32_t gate, int32_t horizontal) {
    (void)&mem_0087EBC8;
    (void)&mem_009256A4;
    (void)&mem_009256A8;
    (void)&mem_00925624;
    (void)&mem_0092566C;
    (void)&ext_006A6784;
    (void)&ext_006A60EE;

    // Early-out path: gate set, report the stored size pair directly.
    if (gate != 0) {
        if (horizontal != 0) {
            out[0] = 0x7fff;
            out[1] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cy);
        } else {
            out[0] = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cx);
            out[1] = 0x7fff;
        }
        return out;
    }

    // Key string "~gj" (a CString-like local whose first dword is the literal address).
    uintptr_t key = 0;
    ext_006A6778(&key);
    key = reinterpret_cast<uintptr_t>(&mem_00936D44);
    ext_00457B90(self, &key);

    void* dockBar = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockBar);

    ChildList list{};
    void* hdwp = nullptr;
    const int32_t count = list.count;

    if (lift_field<int32_t>(dockBar, 0xAC) == 0) {
        auto beginDeferWindowPos = *reinterpret_cast<void* (__stdcall**)(int32_t)>(&mem_009256A4);
        hdwp = beginDeferWindowPos(count);
    }

    for (int32_t i = 0; i < count; ++i) {
        if (i < 0 || i >= count) {
            ext_006A60EE(static_cast<void*>(nullptr));
        }
        void* child = list.data[i];
        if ((lift_field<uint8_t>(child, 0x7C) & 0x03) != 0) {
            const uintptr_t childVtable = lift_field<uintptr_t>(child, 0);
            auto deferPos = *reinterpret_cast<int32_t (__thiscall**)(void*, void**)>(childVtable + 0x160);
            deferPos(child, reinterpret_cast<void**>(&hdwp));
        }
    }

    if (hdwp != nullptr) {
        auto endDeferWindowPos = *reinterpret_cast<int32_t (__stdcall**)(void*)>(&mem_009256A8);
        endDeferWindowPos(hdwp);
    }

    RECT rc{};
    rc.left = lift_field<int32_t>(dockBar, 0xB0);
    rc.top = lift_field<int32_t>(dockBar, 0xB4);
    rc.right = lift_field<int32_t>(dockBar, 0xB8);
    rc.bottom = lift_field<int32_t>(dockBar, 0xBC);

    auto isRectEmpty = *reinterpret_cast<int32_t (__stdcall**)(const RECT*)>(&mem_00925624);
    if (isRectEmpty(&rc) != 0) {
        void* dockSite = lift_field<void*>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_pDockSite);
        void* hwnd = lift_field<void*>(dockSite, 0x20);
        auto getClientRect = *reinterpret_cast<int32_t (__stdcall**)(void*, RECT*)>(&mem_0092566C);
        getClientRect(hwnd, &rc);
    }

    int32_t extent = 0;
    if (horizontal != 0) {
        extent = rc.right - rc.left + 2;
    } else {
        extent = rc.bottom - rc.top - 2;
    }

    const uintptr_t selfVtable = lift_field<uintptr_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_vtable);
    auto queryReady = *reinterpret_cast<int32_t (__thiscall**)(void*)>(selfVtable + 0x15C);
    if (queryReady(self) != 0) {
        if (static_cast<int32_t>(ext_00455F40(self)) == 0 && lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xe4) != 0) {
            if (!(count > 0)) {
                ext_006A60EE(static_cast<void*>(nullptr));
            }
            if (list.data[0] == self) {
                const int32_t flag = (horizontal != 0) ? 1 : 0;
                if (ext_00457BB0(self, extent, flag) != 0) {
                    auto onChanged = *reinterpret_cast<void (__thiscall**)(void*)>(selfVtable + 0x19C);
                    onChanged(self);
                }
            }
        }
    }

    lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xe4) = 0;

    int32_t first = 0;
    int32_t second = 0;
    if (horizontal != 0) {
        second = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xb8);
        if (second <= lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cy)) {
            second = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cy);
        }
        first = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xb4);
        if (first <= lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cx)) {
            first = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szHorz_cx);
        }
    } else {
        second = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xc0);
        if (second <= lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cy)) {
            second = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cy);
        }
        first = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_field_0xbc);
        if (first <= lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cx)) {
            first = lift_field<int32_t>(self, lifted_layout::ButtonPanel_Fields::kOffset_m_szVert_cx);
        }
    }

    out[1] = second;
    out[0] = first;

    ext_006A6784(&key);
    return out;
}
} // namespace lift_00457F60

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00455C30(void* p0, uint32_t p1, uint32_t p2, int32_t p3, int32_t p4, uint32_t p5, uint32_t p6, uint32_t p7) { return lift_00455C30::fn_00455C30(p0, p1, p2, p3, p4, p5, p6, p7); }
void ext_004582F0(void* p0, int32_t p1, int32_t p2) { lift_004582F0::fn_004582F0(p0, p1, p2); }
int32_t ext_00456CE0(void* p0, uintptr_t p1, uintptr_t p2, uint32_t p3, uint32_t p4) { return lift_00456CE0::fn_00456CE0(p0, p1, p2, p3, p4); }
void ext_00454C30(void* p0, RECT* p1, uint32_t p2) { lift_00454C30::fn_00454C30(p0, p1, p2); }
void ext_00455070(void* p0, void* p1, void* p2) { (void)p0; (void)p1; (void)p2; }
void ext_00456960(void* p0, uint32_t p1) { lift_00456960::fn_00456960(p0, p1); }
void ext_004571B0(void* p0) { lift_004571B0::fn_004571B0(p0); }
void ext_00456740(void* p0) { lift_00456740::fn_00456740(p0); }
int32_t* ext_00455F80(void* p0, int32_t* p1, int32_t p2, uint32_t p3) { return lift_00455F80::fn_00455F80(p0, p1, p2, p3); }
void ext_004575A0(void* p0, int32_t p1, int32_t p2, int32_t p3) { lift_004575A0::fn_004575A0(p0, p1, p2, p3); }
void ext_00457880(void* p0, const int32_t* p1) { lift_00457880::fn_00457880(p0, p1); }
int32_t* ext_00457F60(void* p0, int32_t* p1, int32_t p2, int32_t p3) { return lift_00457F60::fn_00457F60(p0, p1, p2, p3); }
