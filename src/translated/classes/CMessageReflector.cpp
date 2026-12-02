// Translated C++20 unit: src/translated/classes/CMessageReflector.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CMessageReflector.h"

// [0x00458CA0] CMessageReflector::vfunc_1 (288 bytes)
namespace lift_00458CA0 {
extern uint32_t mem_00AD3E34;  // registered message id compared against msg
extern uint32_t mem_00AD3E30;  // registered message id forwarded to the child
extern void* mem_009255C0;     // IAT slot: USER32!GetDlgItem
extern void* mem_00925694;     // IAT slot: USER32!SendMessageA

using GetDlgItemFn = HWND(__stdcall*)(HWND, int);
using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

struct SendBlock {
    uint32_t msg;
    uint32_t wParam;
    uint32_t lParam;
    uint32_t result;
};

// @name CMessageReflector::vfunc_1
// @class CMessageReflector
// @summary Dispatches a window message to a child control (via GetDlgItem) and forwards it with SendMessageA.
// @field CMessageReflector +0x1c void* field_0x1c
uint32_t fn_00458CA0(void* self, uint32_t msg, uint32_t wParam, uint32_t lParam, uint32_t* out) {
    auto at = [](uint32_t addr, ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), off);
    };
    auto toHwnd = [](uint32_t v) -> HWND {
        return reinterpret_cast<HWND>(static_cast<uintptr_t>(v));
    };
    auto getDlgItem = [&](uint32_t id) -> uint32_t {
        auto fn = *reinterpret_cast<GetDlgItemFn*>(&mem_009255C0);
        HWND parent = lift_field<HWND>(self, lifted_layout::CMessageReflector_Fields::kOffset_field_0x1c);
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fn(parent, static_cast<int>(id))));
    };

    if (msg == mem_00AD3E34) {
        *out = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        return 1;
    }

    uint32_t hwnd = 0;
    if (msg == 0x39) {
        if (wParam == 0) return 0;
        hwnd = getDlgItem(at(lParam, 4));
    } else if (msg < 0x39) {
        switch (msg) {
        case 0x2b:  // table-driven; target inferred (see report)
            if (wParam == 0) return 0;
            hwnd = at(lParam, 0x14);
            break;
        case 0x2c:
        case 0x2d:
            if (wParam == 0) return 0;
            hwnd = getDlgItem(at(lParam, 4));
            break;
        case 0x2e:
        case 0x2f:
            hwnd = at(lParam, 0);
            break;
        default:
            return 0;
        }
    } else if (msg <= 0x115) {
        if (msg >= 0x114) {
            hwnd = lParam;
        } else if (msg == 0x4e) {
            hwnd = at(lParam, 0);
        } else if (msg == 0x111 && lParam != 0) {
            hwnd = lParam;
        } else {
            return 0;
        }
    } else if (msg < 0x132) {
        return 0;
    } else if (msg <= 0x138) {
        hwnd = lParam;
    } else if (msg == 0x210) {
        uint32_t lo = wParam & 0xFFFFu;
        if (lo - 1u <= 1u) {
            hwnd = lParam;
        } else {
            hwnd = getDlgItem(wParam >> 16);
        }
    } else {
        return 0;
    }

    if (hwnd == 0) return 0;

    SendBlock blk{msg + 0x2000u, wParam, lParam, 0};
    auto send = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);
    *out = static_cast<uint32_t>(send(toHwnd(hwnd), mem_00AD3E30, 0,
                                      reinterpret_cast<LPARAM>(&blk)));
    return blk.result;
}
} // namespace lift_00458CA0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00458CA0(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t* p4) { return lift_00458CA0::fn_00458CA0(p0, p1, p2, p3, p4); }
