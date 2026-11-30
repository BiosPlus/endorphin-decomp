// Lifted C++ translation unit: lifted/classes/MainFrame.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x00435FA0]
namespace lift_00435FA0 {
extern void ext_00434E30(void);
extern uint32_t ext_006A5EDE(void);
extern void __thiscall ext_006A6328(uint32_t self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void __thiscall ext_006A5CF8(uint32_t self);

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

    uint32_t app = ext_006A5EDE();
    uint32_t target = *(uint32_t*)(uintptr_t)(app + 0x4);
    uint32_t val = (*(uint8_t*)(uintptr_t)(self + 0xf5) != 0) ? 1u : 0u;
    ext_006A6328(target, mem_0093A080, mem_0093A08C, val);

    ext_006A5CF8(self);
}
} // namespace lift_00435FA0

// [0x004330B0] MainFrame::vfunc_66 (284 bytes)
namespace lift_004330B0 {
// Known callee 0x00433080: handleEscapeKey (returns nonzero when the message is an Escape key press and it was handled).
extern uint32_t ext_00433080(void* self, void* arg0);
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (MFC CWnd::FromHandle-style lookup, HWND -> CWnd*).
extern void* ext_006A5E00(uint32_t hwnd);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast.
extern void* ext_006A6E9E(void* pv, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
// Known callee 0x006A5DA0: thunk_MFC80_ord_5214 (thiscall, takes msg, returns BOOL-like).
extern uint32_t ext_006A5DA0(void* self, void* msg);
// Known callee 0x006A6520: thunk_MFC80_ord_5205 (thiscall, takes msg, returns the forwarded result).
extern uint32_t ext_006A6520(void* self, void* msg);

// Import slots (IAT) holding the Win32 entry points USER32!GetFocus and USER32!GetKeyState.
extern uint32_t mem_00925654;
extern uint32_t mem_009255F4;

namespace lift_004330B0 {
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
    void* const focusedWnd = ext_006A5E00(focus);
    void* const dynCast = ext_006A6E9E(focusedWnd, 0, rttiSrc, rttiTarget, 0);
    if (dynCast == nullptr) {
        if (getFocus() != lift_field<uint32_t>(self, 0xFC)) {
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
        return ext_006A5DA0(self, msg) != 0 ? 1u : 0u;
    }
    return 0;
}
} // namespace lift_004330B0
} // namespace lift_004330B0
