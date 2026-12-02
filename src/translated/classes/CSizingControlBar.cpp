// Translated C++20 unit: src/translated/classes/CSizingControlBar.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CSizingControlBar.h"

// [0x00456370] CSizingControlBar::vfunc_102 (275 bytes)
namespace lift_00456370 {
// Known callee 0x006A63B2: thunk_MFC80_ord_5733 (IAT jump thunk forwarding to MFC80!ord_5733.)
extern int mem_00925670;

// @name CSizingControlBar::vfunc_102
// @class CSizingControlBar
// @summary Adjusts a RECT in place from the bar's style flags (+0x94) and +0xF8 inset, after a thunked MFC call pair.
// @field CSizingControlBar +0x94 uint32_t field_0x94
// @field CSizingControlBar +0xF8 uint32_t field_0xf8
struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

void fn_00456370(void* self, LiftRect* rect, uint32_t code) {
    auto* base = static_cast<uint8_t*>(self);
    auto& flags = lift_field<uint32_t>(base, lifted_layout::CSizingControlBar_Fields::kOffset_field_0x94);
    auto& inset = lift_field<uint32_t>(base, lifted_layout::CSizingControlBar_Fields::kOffset_field_0xf8);

    // CopyRect(&local, rect) via the IAT slot at mem_00925670.
    using CopyRectFn = int32_t(__stdcall*)(LiftRect*, const LiftRect*);
    auto copyRect = *reinterpret_cast<CopyRectFn*>(&mem_00925670);
    LiftRect local{};
    copyRect(&local, rect);

    local.top += 5;
    local.left += 3;
    local.right -= 3;
    local.bottom -= 3;
    ext_006A63B2(self, static_cast<uint32_t>(3), static_cast<uint32_t>(5), static_cast<uint32_t>(3), static_cast<uint32_t>(3));

    if (code != 0xE81F) {
        local.left += 2;
        local.right -= 2;
        local.bottom -= 2;
        ext_006A63B2(self, static_cast<uint32_t>(5), static_cast<uint32_t>(5), static_cast<uint32_t>(5), static_cast<uint32_t>(5));
    }

    // Switch on code - 0xE81B (cases 0..3 set one flag bit each).
    uint32_t idx = code - 0xE81B;
    if (idx <= 3) {
        // Table at 0x456484 is not readable here; assumes entries follow block order (8,4,2,1).
        static constexpr uint32_t kBits[4] = {0x8, 0x4, 0x2, 0x1};
        flags |= kBits[idx];
    }

    if (flags & 0x10) {
        uint32_t a = (flags & 0x8) ? inset : 0; // bottom
        uint32_t d = (flags & 0x2) ? inset : 0; // right
        uint32_t c = (flags & 0x4) ? inset : 0; // top
        uint32_t b = (flags & 0x1) ? inset : 0; // left
        local.left += static_cast<int32_t>(b);
        local.top += static_cast<int32_t>(c);
        local.right -= static_cast<int32_t>(d);
        local.bottom -= static_cast<int32_t>(a);
    }

    rect->left = local.left;
    rect->top = local.top;
    rect->right = local.right;
    rect->bottom = local.bottom;
}
} // namespace lift_00456370

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00456370(void* p0, RECT* p1, uint32_t p2) { lift_00456370::fn_00456370(p0, reinterpret_cast<lift_00456370::LiftRect*>(p1), p2); }
