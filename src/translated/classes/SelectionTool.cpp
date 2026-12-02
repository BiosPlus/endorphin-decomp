// Translated C++20 unit: src/translated/classes/SelectionTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SelectionTool.h"
#include <cstdint>

// [0x0053F660] sub_0053F660 (37 bytes)
namespace lift_0053F660 {
// @name SelectionTool::vfunc_22
// @class SelectionTool
// @summary Forwards a call through the object at +0x88 (vtable slot 16) unless the object is null or the flags argument has bits 0x11 set; always returns TRUE.
// @field SelectionTool +0x88 void* field_0x88

// Thiscall with one stack-argument pair (callee cleans 8 bytes: `ret 0x8`).
// `self` is the SelectionTool instance (ecx); `arg0` is unused; `flags` is the
// second stack argument, tested against 0x11.
BOOL SelectionTool_vfunc_22(void* self, DWORD arg0, DWORD flags) {
    (void)arg0;
    void* child = lift_field<void*>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0x88);
    if (child != nullptr && (flags & 0x11u) == 0) {
        // Virtual call via vtable slot 0x40 / 4 == 16 on the child object (no arguments).
        void** vtbl = *reinterpret_cast<void***>(child);
        using VMethod = void (*)(void*);
        reinterpret_cast<VMethod>(vtbl[16])(child);
    }
    return TRUE;
}
} // namespace lift_0053F660

// [0x0053F6C0]
namespace lift_0053F6C0 {
// @name SelectionTool::vfunc_31
// @class SelectionTool
// @summary Renders the selection tool's subobject at +0x98 with its transform matrix when not in GL_SELECT mode and sub_005434C0 returns 0
// @field SelectionTool +0x04 float[16] field_0x04
// @field SelectionTool +0x98 void* field_0x98


extern uint32_t mem_00925424; // "ztb"
extern uint32_t mem_00925438;
extern uint32_t mem_00925414; // ":tb"
extern uint32_t mem_009253C8; // ".sb"
extern uint32_t mem_00925404;
extern uint32_t mem_00925418; // "Jtb"

void fn_0053F6C0(void* self, uint32_t render_mode, uint32_t arg1) {
    (void)arg1;
    if (render_mode == 0x1C02) {
        return;
    }
    if (ext_005434C0(self) != 0) {
        return;
    }

    auto glIsEnabled_fn = reinterpret_cast<uint8_t(__stdcall*)(uint32_t)>(mem_00925424);
    auto glDisable_fn = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925438);
    auto glPushMatrix_fn = reinterpret_cast<void(__stdcall*)()>(mem_00925414);
    auto glMultMatrixf_fn = reinterpret_cast<void(__stdcall*)(const float*)>(mem_009253C8);
    auto glPopMatrix_fn = reinterpret_cast<void(__stdcall*)()>(mem_00925404);
    auto glEnable_fn = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925418);

    uint8_t lighting_enabled = glIsEnabled_fn(0x0B50);
    if (lighting_enabled) {
        glDisable_fn(0x0B50);
    }

    glPushMatrix_fn();
    auto* base = static_cast<uint8_t*>(self);
    glMultMatrixf_fn(reinterpret_cast<const float*>(base + 0x04));

    void* subobj = base + 0x98;
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(subobj);
    auto vfunc_22 = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[22]);
    vfunc_22(subobj, 1);

    glPopMatrix_fn();

    if (lighting_enabled) {
        glEnable_fn(0x0B50);
    }
}
} // namespace lift_0053F6C0

// [0x0053FA10]
namespace lift_0053FA10 {

// @name SelectionTool::vfunc_15
// @class SelectionTool
// @summary Starts a drag-selection rectangle from the mouse position when Alt is not held.
// @field SelectionTool +0xb4 void* field_0xb4
// @field SelectionTool +0xbc int32_t rectLeft
// @field SelectionTool +0xc0 int32_t rectTop
// @field SelectionTool +0xc4 int32_t rectRight
// @field SelectionTool +0xc8 int32_t rectBottom
// @field SelectionTool +0xcc int32_t field_0xcc
// @field SelectionTool +0xd0 int32_t field_0xd0
// @field SelectionTool +0xd4 int32_t field_0xd4
int SelectionTool_vfunc_15(void* self, int a1, const int32_t* pos, uint32_t flags) {
    (void)a1;
    uint8_t* t = static_cast<uint8_t*>(self);
    uint8_t alt = ext_00543630();
    if (!(flags & 1) || alt) return 0;

    auto f = [t](uint32_t off) -> int32_t& { return *reinterpret_cast<int32_t*>(t + off); };
    f(0xbc) = f(0xd0);
    f(0xc4) = pos[0];
    uint8_t* o = *reinterpret_cast<uint8_t**>(t + 0xb4);
    int32_t base = *reinterpret_cast<int32_t*>(o + 0x1d4);
    f(0xc0) = base - f(0xd4);
    f(0xc8) = *reinterpret_cast<int32_t*>(*reinterpret_cast<uint8_t**>(t + 0xb4) + 0x1d4) - pos[1];
    if (f(0xbc) > f(0xc4)) { int32_t x = f(0xbc); f(0xbc) = f(0xc4); f(0xc4) = x; }
    if (f(0xc0) > f(0xc8)) { int32_t y = f(0xc0); f(0xc0) = f(0xc8); f(0xc8) = y; }
    f(0xcc) = 1;
    return 1;
}
} // namespace lift_0053FA10

// [0x0053F900] SelectionTool::vfunc_3 (90 bytes)
namespace lift_0053F900 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
// Known callee 0x00640A50: FormatAndAssignChildName (Formats the int argument into a 16-byte buffer with sprintf and assigns the result as the child name of the object referenced by the first argument.)
// Known callee 0x00640AA0: ResetChildFromFormattedId (Formats the integer argument with the rdata format string into a 16-byte buffer and passes it to ResetChildAndAssignName on the address of the first argument.)
extern int mem_00A9F8A0;
extern int mem_00A44B84;
extern int mem_00AF1420;
extern int mem_00AF1424;
extern int mem_00A9F6E0;

// @name SelectionTool::vfunc_3
// @class SelectionTool
// @summary Resolves a child named by the global string constant (via findOrCreateChild), formats the global int id into its name, then resets a child named from the element count of the global range (begin/end pointers) and returns the argument.

void* __thiscall fn_0053F900(void* self, void* a1) {
    (void)self;
    void* const target = a1;

    // First lookup: name taken from the global at 0x00A9F8A0.
    void* const child = ext_00640110(target, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8A0)));
    ext_00640A50(child, mem_00A44B84);

    // Element count of the global range [begin, end) in 4-byte units; 0 if begin is null.
    int32_t count = 0;
    const uint32_t begin = static_cast<uint32_t>(mem_00AF1420);
    if (begin != 0) {
        const uint32_t end = static_cast<uint32_t>(mem_00AF1424);
        count = static_cast<int32_t>(end - begin) >> 2;
    }

    void* const child2 = ext_00640110(target, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F6E0)));
    ext_00640AA0(child2, static_cast<uint32_t>(count));

    return target;
}
} // namespace lift_0053F900

// [0x0053FB80]
namespace lift_0053FB80 {
// @name SelectionTool::vfunc_2
// @class SelectionTool
// @summary Parses an integer property into mem_00A44B84 and a count property to resize the vector at mem_00AF141C.

extern const char* mem_00A9F8A0;
extern int32_t mem_00A44B84;
extern const char* mem_00A9F6E0;
extern uint8_t mem_00AF141C;


void __thiscall fn_0053FB80(uint8_t* self, uint8_t* node) {
    (void)self;
    uint32_t item1 = ext_0063EFE0(node, mem_00A9F8A0);
    (static_cast<void>(&item1), ext_0053F5F0(reinterpret_cast<int*>(&mem_00A44B84)));

    uint32_t item2 = ext_0063EFE0(node, mem_00A9F6E0);
    int32_t count = 0;
    (static_cast<void>(&item2), ext_0053F5F0(reinterpret_cast<int*>(&count)));

    ext_004B69A0(&mem_00AF141C, static_cast<uint32_t>(count), 0);
}
} // namespace lift_0053FB80

// [0x005403C0]
namespace lift_005403C0 {
extern uint32_t mem_00A44B84;


// @name SelectionTool::vfunc_17
// @class SelectionTool
// @summary Handles mouse-up selection completion if active and Alt is not held, then resets the selection rectangle.
// @field SelectionTool +0xBC int32_t rectLeft
// @field SelectionTool +0xC0 int32_t rectTop
// @field SelectionTool +0xC4 int32_t rectRight
// @field SelectionTool +0xC8 int32_t rectBottom
// @field SelectionTool +0xE4 uint8_t field_0xe4
int32_t __thiscall fn_005403C0(void* self, const POINT* pt, int32_t arg2) {
    if (lift_field<uint8_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xe4) == 0) {
        return 0;
    }
    if (ext_00543630() != 0) {
        return 0;
    }

    ext_0053F990(self);

    if (static_cast<uint8_t>(ext_0053F960(self)) != 0) {
        auto* selRect = reinterpret_cast<RECT*>(reinterpret_cast<uint8_t*>(self) + 0xBC);
        ext_005401A0(self, selRect, static_cast<uint32_t>(arg2), static_cast<uint8_t>(1));
    } else {
        RECT rect{};
        ext_0053F9D0(self, &rect, pt->x, pt->y, 1);
        if (static_cast<uint8_t>(ext_005401A0(self, &rect, static_cast<uint32_t>(arg2), static_cast<uint8_t>(0))) == 0) {
            RECT rect2{};
            ext_0053F9D0(self, &rect2, pt->x, pt->y, static_cast<LONG>(mem_00A44B84));
            rect = rect2;
            ext_005401A0(self, &rect, static_cast<uint32_t>(arg2), static_cast<uint8_t>(1));
        }
    }

    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectBottom) = lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectTop);
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectRight) = lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectLeft);
    return 1;
}
} // namespace lift_005403C0

// [0x005402E0]
namespace lift_005402E0 {

extern int32_t mem_00A44B84;
extern uint32_t mem_00AF141C;
extern uint32_t mem_00AF1420;
extern uint32_t mem_00AF1424;
extern void (__cdecl* mem_00925134)(); // "P{b"

// @name SelectionTool::vfunc_16
// @class SelectionTool
// @summary Updates cursor coordinates, builds a hit-test rectangle, queries scene hits, and records whether nothing was hit.
// @field SelectionTool +0xB4 void* field_0xb4
// @field SelectionTool +0xBC int32_t rectLeft
// @field SelectionTool +0xC0 int32_t rectTop
// @field SelectionTool +0xC4 int32_t rectRight
// @field SelectionTool +0xC8 int32_t rectBottom
// @field SelectionTool +0xD0 int32_t field_0xd0
// @field SelectionTool +0xD4 int32_t field_0xd4
// @field SelectionTool +0xD8 int32_t field_0xd8
// @field SelectionTool +0xDC int32_t field_0xdc
// @field SelectionTool +0xE4 uint8_t field_0xe4
void __thiscall fn_005402E0(void* self, const int32_t* pos, void* /*unused*/) {
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xd8) = lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xd0);
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xdc) = lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xd4);

    int32_t x = pos[0];
    int32_t y_in = pos[1];
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xd0) = x;
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xd4) = y_in;

    void* ctx = lift_field<void*>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xb4);
    int32_t y = lift_field<int32_t>(ctx, 0x1D4) - y_in;
    int32_t half = mem_00A44B84 / 2;

    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectLeft) = x - half;
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectTop) = y - half;
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectRight) = x + half;
    lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectBottom) = y + half;

    int32_t* rect = &lift_field<int32_t>(self, lifted_layout::SelectionTool_Fields::kOffset_rectLeft);
    int32_t count = ext_005362C0(ctx, &mem_00AF141C, rect);
    while ((static_cast<void>(count), ext_0053FF80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)))) == 0) {
        count = ext_005362C0(lift_field<void*>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xb4), &mem_00AF141C, rect);
    }

    uint32_t records = mem_00AF1420;
    if (records > mem_00AF1424) {
        mem_00925134();
    }
    if (records >= mem_00AF1424) {
        mem_00925134();
    }

    int32_t hit = (static_cast<void>(reinterpret_cast<const void*>(static_cast<uintptr_t>(records))), ext_0053F8A0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)), reinterpret_cast<const void*>(static_cast<uintptr_t>(count))));
    lift_field<uint8_t>(self, lifted_layout::SelectionTool_Fields::kOffset_field_0xe4) = (hit == -1) ? 1 : 0;
}
} // namespace lift_005402E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0053F6C0(void* p0, uint32_t p1, uint32_t p2) { lift_0053F6C0::fn_0053F6C0(p0, p1, p2); }
void* ext_0053F900(void* p0, void* p1) { return lift_0053F900::fn_0053F900(p0, p1); }
void ext_0053FB80(uint8_t* p0, uint8_t* p1) { lift_0053FB80::fn_0053FB80(p0, p1); }
int32_t ext_005403C0(void* p0, const POINT* p1, int32_t p2) { return lift_005403C0::fn_005403C0(p0, p1, p2); }
void ext_005402E0(void* p0, const int32_t* p1, void* p2) { lift_005402E0::fn_005402E0(p0, p1, p2); }
