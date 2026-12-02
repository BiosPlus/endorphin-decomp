// Translated C++20 unit: src/translated/classes/GuiBaseElement.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GuiBaseElement.h"

// [0x004EBA00] GuiBaseElement::vfunc_14 (82 bytes)
namespace lift_004EBA00 {
extern double mem_0094B868; // 0.007000000216

// @name GuiBaseElement::vfunc_14
// @class GuiBaseElement
// @summary Builds a rect {x-c, y-c, x+c, y+c} around the point (x, y) and dispatches it to vtable slot 13 on self.
// @field GuiBaseElement +0x00 void* vptr
void fn_004EBA00(void* self, const float* pt) {
    const float x = pt[0];
    const float y = pt[1];
    const double c = mem_0094B868;

    float rect[4];
    rect[0] = static_cast<float>(x - c);
    rect[1] = static_cast<float>(y - c);
    rect[2] = static_cast<float>(x + c);
    rect[3] = static_cast<float>(y + c);

    void** vtbl = lift_field<void**>(self, lifted_layout::GuiBaseElement_Fields::kOffset_this);
    using VFn = void (*)(void* self, const float* rect);
    VFn fn = reinterpret_cast<VFn>(vtbl[0x34 / sizeof(void*)]);
    fn(self, rect);
}
} // namespace lift_004EBA00

// [0x004EBA60]
namespace lift_004EBA60 {
extern uint32_t mem_00925134; // "P{b"

// @name GuiBaseElement::vfunc_15
// @class GuiBaseElement
// @summary Validates the [begin, end) span stored at +0x4/+0x8 and erases that range from the element's vector; always returns false
// @field GuiBaseElement +0x04 uint32_t field_0x04
// @field GuiBaseElement +0x08 uint32_t field_0x08
bool __stdcall sub_004EBA60(void* self, uint32_t unused_arg) {
    using InvalidParamFn = void (*)();
    auto invalid_parameter = [] {
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint32_t end = lift_field<uint32_t>(self, lifted_layout::GuiBaseElement_Fields::kOffset_field_0x08);
    if (lift_field<uint32_t>(self, lifted_layout::GuiBaseElement_Fields::kOffset_field_0x04) > end) {
        invalid_parameter();
    }
    uint32_t begin = lift_field<uint32_t>(self, lifted_layout::GuiBaseElement_Fields::kOffset_field_0x04);
    if (begin > lift_field<uint32_t>(self, lifted_layout::GuiBaseElement_Fields::kOffset_field_0x08)) {
        invalid_parameter();
    }

    uint32_t out_iter[2] = {0, 0};
    ext_00596660(self, reinterpret_cast<void**>(out_iter), reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)))), reinterpret_cast<int32_t*>(static_cast<uintptr_t>(begin)), reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)))), reinterpret_cast<int32_t*>(static_cast<uintptr_t>(end)));
    return false;
}
} // namespace lift_004EBA60

// [0x0049E550] GuiBaseElement::vfunc_21 (33 bytes)
namespace lift_0049E550 {

// @name GuiBaseElement::vfunc_21
// @class GuiBaseElement
// @summary Calls virtual slot 2 on self with a 16-byte scratch buffer and arg, then passes the returned object to ext_004990C0.
// @field GuiBaseElement +0x00 void* vptr
void fn_0049E550(void* self, uint32_t arg) {
    typedef void* (*VSlot2Fn)(void* self, void* out, uint32_t value);

    uint32_t scratch[4] = {0, 0, 0, 0};
    void** vtbl = *reinterpret_cast<void***>(self);
    VSlot2Fn fn = reinterpret_cast<VSlot2Fn>(vtbl[2]);
    void* result = fn(self, scratch, arg);
    ext_004990C0(result, static_cast<void*>(nullptr));
}
} // namespace lift_0049E550

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004EBA00(void* p0, const float* p1) { lift_004EBA00::fn_004EBA00(p0, p1); }
void ext_0049E550(void* p0, uint32_t p1) { lift_0049E550::fn_0049E550(p0, p1); }
