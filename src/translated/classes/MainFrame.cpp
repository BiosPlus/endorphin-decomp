// Translated C++20 unit: src/translated/classes/MainFrame.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MainFrame.h"
#include <cstdint>

// [0x00435FA0]
namespace lift_00435FA0 {

extern uint32_t mem_0093A08C;
extern uint32_t mem_0093A080;

// @name MainFrame::vfunc_26
// @class MainFrame
// @summary Updates frame state and writes profile setting before forwarding to base handler
// @field MainFrame +0xf5 uint8_t field_0xf5
void __thiscall fn_00435FA0(uint32_t self) {
    uint8_t flag = *(uint8_t*)(uintptr_t)(self + 0xf5);
    if (flag != 0) {
        ext_00434E30();
    }

    uint32_t app = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A5EDE(static_cast<void*>(nullptr))));
    uint32_t target = *(uint32_t*)(uintptr_t)(app + 0x4);
    uint32_t val = (*(uint8_t*)(uintptr_t)(self + 0xf5) != 0) ? 1u : 0u;
    ext_006A6328(reinterpret_cast<void*>(static_cast<uintptr_t>(target)), mem_0093A080, mem_0093A08C, val);

    ext_006A5CF8(self);
}
} // namespace lift_00435FA0

// [0x004330B0] MainFrame::vfunc_66 (284 bytes)
namespace lift_004330B0 {
// Known callee 0x00433080: handleEscapeKey (returns nonzero when the message is an Escape key press and it was handled).
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (MFC CWnd::FromHandle-style lookup, HWND -> CWnd*).
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast.
// Known callee 0x006A5DA0: thunk_MFC80_ord_5214 (thiscall, takes msg, returns BOOL-like).
// Known callee 0x006A6520: thunk_MFC80_ord_5205 (thiscall, takes msg, returns the forwarded result).

// Import slots (IAT) holding the Win32 entry points USER32!GetFocus and USER32!GetKeyState.
extern uint32_t mem_00925654;
extern uint32_t mem_009255F4;

// @name MainFrame::vfunc_66
// @class MainFrame
// @summary Pre-filter for message IDs 0x100..0x109: lets ext_00433080 consume Escape first, then if the focused window is not a dynamic match or focus differs from field_0xfc it forwards to ord_5205; otherwise, unless Ctrl is held with a non-shortcut key, it dispatches to ord_5214 and returns its success as the handled flag.
// @field MainFrame +0xFC uint32_t field_0xfc (compared against the focused HWND)

uint32_t fn_004330B0(void* self, void* msg) {
    const uint32_t msgId = lift_field<uint32_t>(msg, 0x04);
    if (msgId < 0x100 || msgId > 0x109) {
        return 0;
    }
    if (ext_00433080(self, msg) != 0) {
        return 1;
    }

    using GetFocusFn = uint32_t (*)();
    using GetKeyStateFn = int16_t (*)(int32_t vKey);
    const auto getFocus = reinterpret_cast<GetFocusFn>(static_cast<uintptr_t>(mem_00925654));
    const auto getKeyState = reinterpret_cast<GetKeyStateFn>(static_cast<uintptr_t>(mem_009255F4));

    // RTTI descriptors used by the dynamic_cast check (source and target type_info).
    void* const rttiSrc = reinterpret_cast<void*>(uintptr_t{0x00A2E034});
    void* const rttiTarget = reinterpret_cast<void*>(uintptr_t{0x00A2E4A4});

    const uint32_t focus = getFocus();
    void* const focusedWnd = ext_006A5E00(reinterpret_cast<void*>(static_cast<uintptr_t>(focus)));
    void* const dynCast = ext_006A6E9E(focusedWnd, 0, rttiSrc, rttiTarget, 0);
    if (dynCast == nullptr) {
        if (getFocus() != lift_field<uint32_t>(self, lifted_layout::MainFrame_Fields::kOffset_HWND)) {
            return ext_006A6520(self, msg);
        }
    }

    bool dispatch = true;
    if (getKeyState(0x11) < 0) {  // VK_CONTROL held: only listed shortcut keys dispatch.
        const uint32_t key = lift_field<uint32_t>(msg, 0x08);
        switch (key) {
            case 0x09: case 0x0D:
            case 0x78: case 0x58: case 0x63: case 0x43: case 0x76: case 0x56:
            case 0x7A: case 0x5A: case 0x79: case 0x59: case 0x61: case 0x41:
            case 0x26: case 0x28: case 0x25: case 0x27: case 0x23: case 0x24:
            case 0x6B: case 0x4B: case 0x75: case 0x55:
                dispatch = true;
                break;
            default:
                return ext_006A6520(self, msg);
        }
    }

    if (dispatch) {
        return static_cast<uint32_t>(ext_006A5DA0(self, msg)) != 0 ? 1u : 0u;
    }
    return 0;
}
} // namespace lift_004330B0

// [0x004337A0]
namespace lift_004337A0 {

extern uint32_t mem_009240AC; // GDI32!CreateCompatibleDC (import slot)
extern uint32_t mem_00925690; // USER32!GetWindowRect (import slot)
extern uint32_t mem_0092408C; // GDI32!CreateCompatibleBitmap (import slot)
extern uint32_t mem_009240F8; // GDI32!BitBlt (import slot)
extern uint32_t mem_009240FC; // GDI32!GetDeviceCaps (import slot)
extern uint32_t mem_009240E0; // GDI32!GetSystemPaletteEntries (import slot)
extern uint32_t mem_009240B4; // GDI32!CreatePalette (import slot)
extern uint32_t mem_009241E8; // KERNEL32!GlobalFree (import slot)
extern uint32_t mem_0092C4AC; // initial tag for local string object
extern uint32_t mem_0092A23C; // static sentinel object

// @name MainFrame::vfunc_0_off_D4
// @class MainFrame
// @summary Captures the frame window into a memory DC bitmap, optionally builds a palette for raster-palette devices, and releases temporaries.
// @field MainFrame +0x20 HWND hwnd
void fn_004337A0(void* self, uint32_t /*unused stdcall arg*/) {
    auto* esi = static_cast<uint8_t*>(self);
    auto* frame = esi - 0xD4;

    uint32_t ebx = 0;
    uint32_t local14 = 0;
    uint32_t local10 = mem_0092C4AC;

    uint32_t a44[2] = {0, 0};
    ext_006A652C(a44, frame);
    uint32_t a30[2] = {0, 0};
    ext_006A61A2(a30);

    using CreateDCFn = HDC (*)(HDC);
    using GetWindowRectFn = BOOL (*)(HWND, RECT*);
    using CreateBitmapFn = HBITMAP (*)(HDC, int, int);
    using BitBltFn = BOOL (*)(HDC, int, int, int, int, HDC, int, int, uint32_t);
    using GetDeviceCapsFn = int (*)(HDC, int);
    using GetPalEntriesFn = UINT (*)(HDC, UINT, UINT, void*);
    using CreatePaletteFn = HPALETTE (*)(void*);
    using GlobalFreeFn = HGLOBAL (*)(HGLOBAL);

    HDC winDc = reinterpret_cast<HDC>(static_cast<uintptr_t>(a44[0]));
    HDC memDc = reinterpret_cast<CreateDCFn>(static_cast<uintptr_t>(mem_009240AC))(winDc);

    uint32_t a34[2] = {0, 0};
    ext_006A6190(a34, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(memDc)))));

    HWND hwnd = lift_field<HWND>(frame, 0x20);
    RECT rc{};
    reinterpret_cast<GetWindowRectFn>(static_cast<uintptr_t>(mem_00925690))(hwnd, &rc);
    int height = rc.bottom - rc.top;
    int width = rc.right - rc.left;

    HBITMAP bmp = reinterpret_cast<CreateBitmapFn>(static_cast<uintptr_t>(mem_0092408C))(winDc, width, height);
    ext_006A5FFE(&local14, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bmp)))));

    uint32_t oldBmp = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A6196(reinterpret_cast<void*>(static_cast<uintptr_t>(a34[0])), reinterpret_cast<void*>(static_cast<uintptr_t>(local14)))));
    reinterpret_cast<BitBltFn>(static_cast<uintptr_t>(mem_009240F8))(
        memDc, 0, 0, width, height, winDc, 0, 0, 0xCC0020u);

    uint32_t local1c = ebx;
    uint32_t local18 = 0x0092F894u;
    uint32_t flags = 3;

    int caps = reinterpret_cast<GetDeviceCapsFn>(static_cast<uintptr_t>(mem_009240FC))(winDc, 0x26);
    uint32_t palette = 0;
    if ((caps & 0x100) != 0) {
        auto* pal = static_cast<uint8_t*>(ext_006A611E(0x408));
        *reinterpret_cast<uint16_t*>(pal) = 0x300;
        UINT n = reinterpret_cast<GetPalEntriesFn>(static_cast<uintptr_t>(mem_009240E0))(
            winDc, 0, 0xFF, pal + 4);
        *reinterpret_cast<uint16_t*>(pal + 2) = static_cast<uint16_t>(n);
        palette = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            reinterpret_cast<CreatePaletteFn>(static_cast<uintptr_t>(mem_009240B4))(pal)));
        ext_006A5FFE(&local1c, reinterpret_cast<void*>(static_cast<uintptr_t>(palette)));
        ext_006A6118(pal);
    }

    uint32_t result = 0;
    if (oldBmp == ebx) {
        result = 0;
    } else {
        result = *reinterpret_cast<uint32_t*>(oldBmp + 4);
    }

    ext_006A6196(reinterpret_cast<void*>(static_cast<uintptr_t>(a34[0])), reinterpret_cast<void*>(static_cast<uintptr_t>(result)));

    uint32_t tmp18 = local18;
    uint32_t selRes = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0042FFE0(frame, &tmp18, static_cast<int32_t>(ebx), &tmp18)));
    if (selRes != ebx) {
        (static_cast<void>(1), ext_00529190(reinterpret_cast<const char*>(&local18), reinterpret_cast<const void*>(static_cast<uintptr_t>(selRes)), static_cast<uint8_t>(flags)));
    }

    reinterpret_cast<GlobalFreeFn>(static_cast<uintptr_t>(mem_009241E8))(
        reinterpret_cast<HGLOBAL>(static_cast<uintptr_t>(selRes)));

    uint32_t sentinel = mem_0092A23C;
    (static_cast<void>(sentinel), ext_006A5FF2(&local18));
    ext_006A619C(a30);
    ext_006A6526(a44);
    (static_cast<void>(0xFFFFFFFFu), ext_006A5FF2(&local10));
}
} // namespace lift_004337A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00435FA0(uint32_t p0) { lift_00435FA0::fn_00435FA0(p0); }
uint32_t ext_004330B0(void* p0, void* p1) { return lift_004330B0::fn_004330B0(p0, p1); }
void ext_004337A0(void* p0, uint32_t p1) { lift_004337A0::fn_004337A0(p0, p1); }
