// Translated C++20 unit: src/translated/classes/RenderView.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RenderView.h"

// [0x0044BF40] RenderView::vfunc_28 (33 bytes)
namespace lift_0044BF40 {
// Global pointer at 0x00ACDB40; its +0x20 slot holds the window handle.
extern void* mem_00ACDB40;

// IAT slot holding the address of USER32!GetWindowRect (0x00925690).
extern void* mem_00925690;

// @name RenderView::vfunc_28
// @class RenderView
// @summary If field_0x6c is set, fills rect via GetWindowRect on the window handle at *(mem_00ACDB40 + 0x20); otherwise returns FALSE.
// @field RenderView +0x6C uint8_t field_0x6c
BOOL fn_0044BF40(void* self, RECT* rect) {
    if (lift_field<uint8_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x6c) == 0) {
        return FALSE;
    }
    HWND hwnd = lift_field<HWND>(mem_00ACDB40, 0x20);
    auto get_window_rect = reinterpret_cast<BOOL (*)(HWND, RECT*)>(mem_00925690);
    return get_window_rect(hwnd, rect);
}
} // namespace lift_0044BF40

// [0x0044C260] RenderView::vfunc_0_off_60 (58 bytes)
namespace lift_0044C260 {
// Known callee 0x0044BC60: invokeVirtualWithTempString (If the object at self+0x64 is non-null, builds a temporary std::string (seeded from a literal, then overwritten by one of two literals chosen from the flag bytes at +0x74/+0x75), passes it to vtable slot 42 (0xA8) of that object, and destroys the temporary.)

// @name RenderView::vfunc_0_off_60
// @class RenderView
// @summary Stores a byte flag from *src into self+0x14, updates a flag on the subobject at self+0x4 when present, then forwards to ext_0044BC60 on the primary base (self-0x60).
// @field RenderView +0x04 void* field_0x04
// @field RenderView +0x14 uint8_t field_0x14
void fn_0044C260(void* self, const uint8_t* src) {
    // mov byte ptr [self+0x14], *src
    lift_field<uint8_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x14) = *src;

    // ecx = self->field_0x04
    void* obj = lift_field<void*>(self, lifted_layout::RenderView_Fields::kOffset_field_0x04);
    if (obj != nullptr) {
        // eax = obj->vtable[0xB4](obj)
        void* vt = lift_field<void*>(obj, 0);
        void* slot = lift_field<void*>(vt, 0xB4);
        using VirtFn = void* (*)(void*);
        void* result = reinterpret_cast<VirtFn>(slot)(obj);
        if (result != nullptr) {
            // result->byte[0x85] = (self->field_0x14 == 0)
            uint8_t flag = lift_field<uint8_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x14);
            lift_field<uint8_t>(result, 0x85) = (flag == 0) ? 1 : 0;
        }
    }

    // thiscall ext_0044BC60 on (self - 0x60)
    ext_0044BC60(static_cast<uint8_t*>(self) - 0x60);
}
} // namespace lift_0044C260

// [0x0044C3A0] RenderView::vfunc_0_off_5C (117 bytes)
namespace lift_0044C3A0 {
// Known callee 0x0044BC60: invokeVirtualWithTempString (If the object at self+0x64 is non-null, builds a temporary std::string (seeded from a literal, then overwritten by one of two literals chosen from the flag bytes at +0x74/+0x75), passes it to vtable slot 42 (0xA8) of that object, and destroys the temporary.)
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called on failed bounds asserts).
extern int mem_00925134; // "P{b"

namespace {
// Calls the virtual method at byte offset `byteOff` of `obj`'s vtable, returning its pointer result.
inline void* callVirtualRet(void* obj, uintptr_t byteOff) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    auto fn = reinterpret_cast<void* (*)(void*)>(*reinterpret_cast<void**>(vt + byteOff));
    return fn(obj);
}
} // namespace

// @name RenderView::vfunc_0_off_5C
// @class RenderView
// @summary Clears the flag at +0x19, sets it when a single-element vector of objects reports state 6, then calls ext_0044BC60 on the owning RenderView (this - 0x5C).
// @field RenderView +0x19 uint8_t field_0x19
void fn_0044C3A0(void* self, void* arg) {
    lift_field<uint8_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x19) = 0;

    // Two virtual calls (vtable slot 0x2C) on the argument; each yields a vector-like object.
    void* first = callVirtualRet(arg, 0x2C);
    void* second = callVirtualRet(arg, 0x2C);

    // `second` must hold exactly one element pointer.
    uintptr_t secBegin = reinterpret_cast<uintptr_t>(lift_field<void*>(second, 4));
    uintptr_t secEnd = reinterpret_cast<uintptr_t>(lift_field<void*>(second, 8));
    if (secBegin != 0 && (static_cast<intptr_t>(secEnd - secBegin) >> 2) == 1) {
        // Read the first element of `first`, with a bounds assertion (begin < end).
        uintptr_t firBegin = reinterpret_cast<uintptr_t>(lift_field<void*>(first, 4));
        uintptr_t firEnd = reinterpret_cast<uintptr_t>(lift_field<void*>(first, 8));
        if (!(firBegin < firEnd)) {
            void (*invalidParam)() = *reinterpret_cast<void (**)()>(&mem_00925134);
            invalidParam();
        }
        void* elem = *reinterpret_cast<void**>(firBegin);
        if (elem != nullptr) {
            // Virtual slot 0xF8 on the element; result 6 sets the flag.
            uint8_t* elemVt = *reinterpret_cast<uint8_t**>(elem);
            auto query = reinterpret_cast<int (*)(void*)>(*reinterpret_cast<void**>(elemVt + 0xF8));
            if (query(elem) == 6) {
                lift_field<uint8_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x19) = 1;
            }
        }
    }

    // Call ext_0044BC60 with the owning object (this - 0x5C) as `this`.
    auto target = reinterpret_cast<void (*)(void*)>(ext_0044BC60);
    target(static_cast<uint8_t*>(self) - 0x5C);
}
} // namespace lift_0044C3A0

// [0x0044BE60] RenderView::vfunc_27 (158 bytes)
namespace lift_0044BE60 {
// Known callee 0x006A672A: thunk_MFC80_ord_5174 (IAT jump thunk forwarding to MFC80!ord_5174.)
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
// Known callee 0x006A6724: thunk_MFC80_ord_1160 (IAT jump thunk forwarding to MFC80!ord_1160.)
// Known callee 0x006A631C: thunk_MFC80_ord_1192 (IAT jump thunk forwarding to MFC80!ord_1192.)
extern int mem_00934DA0; // "NMGL_WINDOW_CLASS"
extern int mem_009256C4;

// @name RenderView::vfunc_27
// @class RenderView
// @summary Sets window-class flags on the view, then registers "NMGL_WINDOW_CLASS" (via GetClassInfoA/RegisterClass) if not already present; returns 1 on success, 0 if the MFC init hook fails.
// @field RenderView +0x20 uint32_t field_0x20
// @field RenderView +0x28 uint32_t field_0x28
// @field RenderView +0x2c uint32_t field_0x2c
int __stdcall fn_0044BE60(void* self) {
    // Set bit 0x200 on the view's flags word at +0x2c.
    lift_field<uint32_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x2c) |= 0x200u;

    // Rewrite +0x20: clear bit 0x00800000, set bits 0x06000000.
    uint32_t flags = lift_field<uint32_t>(self, lifted_layout::RenderView_Fields::kOffset_m_hWnd);
    flags = (flags & 0xff7fffffu) | 0x06000000u;
    lift_field<uint32_t>(self, lifted_layout::RenderView_Fields::kOffset_m_hWnd) = flags;

    if (ext_006A672A(self) == 0) {
        return 0;
    }

    // Instance handle from the object returned by ext_006A5EDE (+0x08).
    void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A5EDE(static_cast<void*>(nullptr))))));
    uintptr_t hinst = lift_field<uint32_t>(owner, 0x08);

    using GetClassInfoAFn = int(__stdcall*)(void*, const char*, void*);
    auto GetClassInfoA = reinterpret_cast<GetClassInfoAFn>(static_cast<uintptr_t>(mem_009256C4));

    const char* className = reinterpret_cast<const char*>(&mem_00934DA0);

    // WNDCLASSA local (40 bytes).
    alignas(4) uint8_t wc[0x28] = {};

    if (GetClassInfoA(reinterpret_cast<void*>(hinst), className, wc) == 0) {
        // Try the class name stored at +0x28 (set by a previous call).
        uint32_t prevName = lift_field<uint32_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x28);
        if (GetClassInfoA(reinterpret_cast<void*>(hinst),
                          reinterpret_cast<const char*>(static_cast<uintptr_t>(prevName)),
                          wc) != 0) {
            lift_field<uint32_t>(wc, 0x00) |= 0x23u;                 // style
            lift_field<uint32_t>(wc, 0x1c) = 0;                      // hbrBackground
            lift_field<uint32_t>(wc, 0x24) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(className)); // lpszClassName
            if (ext_006A6724(wc) == 0) {
                ext_006A631C();
            }
        } else {
            ext_006A631C();
        }
    }

    lift_field<uint32_t>(self, lifted_layout::RenderView_Fields::kOffset_field_0x28) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(className));
    return 1;
}
} // namespace lift_0044BE60

// [0x0044C1B0]
namespace lift_0044C1B0 {
// @name RenderView::vfunc_0_off_58
// @class RenderView
// @summary Converts a client point (or client rect center if (-1, -1)) to screen coordinates and forwards it to global handler.
// @field RenderView +0x20 uint32_t m_hWnd


struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct LiftPoint {
    int32_t x;
    int32_t y;
};

using GetClientRectFn = int32_t(__stdcall*)(uint32_t hwnd, LiftRect* rect);
using ClientToScreenFn = int32_t(__stdcall*)(uint32_t hwnd, LiftPoint* pt);

extern uint32_t mem_0092566C;
extern uint32_t mem_00925630;
extern void* mem_00ACDB40;


void __thiscall fn_0044C1B0(void* self, const LiftPoint* pt) {
    LiftPoint local_pt;
    local_pt.x = pt->x;
    local_pt.y = pt->y;

    uint32_t hwnd = lift_field<uint32_t>(self, -0x38);
    if (local_pt.x == -1 && local_pt.y == -1) {
        LiftRect rect;
        reinterpret_cast<GetClientRectFn>(mem_0092566C)(hwnd, &rect);
        local_pt.x = (rect.right - rect.left) / 2;
        local_pt.y = (rect.bottom - rect.top) / 2;
    }

    hwnd = lift_field<uint32_t>(self, -0x38);
    reinterpret_cast<ClientToScreenFn>(mem_00925630)(hwnd, &local_pt);

    if (mem_00ACDB40 != nullptr) {
        ext_0043A100(mem_00ACDB40, local_pt.x, local_pt.y);
    }
}
} // namespace lift_0044C1B0

// === Linkable C++20 entrypoints (Milestone 2) ===
BOOL ext_0044BF40(void* p0, RECT* p1) { return lift_0044BF40::fn_0044BF40(p0, p1); }
void ext_0044C260(void* p0, const uint8_t* p1) { lift_0044C260::fn_0044C260(p0, p1); }
void ext_0044C3A0(void* p0, void* p1) { lift_0044C3A0::fn_0044C3A0(p0, p1); }
int ext_0044BE60(void* p0) { return lift_0044BE60::fn_0044BE60(p0); }
void ext_0044C1B0(void* p0, void* p1) { lift_0044C1B0::fn_0044C1B0(p0, reinterpret_cast<const lift_0044C1B0::LiftPoint*>(p1)); }
