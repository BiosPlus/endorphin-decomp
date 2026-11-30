// Lifted C++ translation unit: lifted/classes/NodeView.cpp
#include "lift_compat.h"

// [0x00444520] NodeView::vfunc_2_off_150 (307 bytes)
namespace lift_00444520 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
// Known callee 0x00430310: sub_00430310 (Auto-lifted identical-shape clone of 0x00433B70 (forwardToChildAt114IfPresent).)
extern void __thiscall ext_00430310(void* self, int32_t stackArg);
extern void __thiscall ext_00584C00(void* self);
extern int mem_00ACDB40;

// @name NodeView::vfunc_2_off_150
// @class NodeView
// @summary Dispatches arg2 through the vtable of the object at +0x0C, then classifies the object via RTTI casts into a 0..15 code forwarded to a global-owned handler, and finally calls NodeView's cleanup routine.
// @field NodeView +0x0C void* field_0x0C
uint8_t fn_00444520(void* self, int32_t arg) {
    if (self == nullptr) {
        return 0;
    }

    // Forward arg to vtable slot 8 of the object held at +0x0C; `this` for that call is &self->field_0x0C.
    void** member = &lift_field<void*>(self, 0x0C);
    void** vtbl = *reinterpret_cast<void***>(*member);
    auto slot8 = reinterpret_cast<void (*)(void*, int32_t)>(vtbl[8]);
    slot8(member, arg);

    // RTTI classification chain. The source type is the same for every probe.
    auto is_a = [self](uintptr_t target) -> bool {
        return ext_006A6E9E(self, 0, reinterpret_cast<void*>(uintptr_t{0x00A2E2BC}),
                            reinterpret_cast<void*>(target), 0) != nullptr;
    };

    int32_t code;
    if (is_a(0x00A2FC50)) {
        code = 5;
    } else if (is_a(0x00A2FC34)) {
        code = 7;
    } else if (is_a(0x00A2FC0C)) {
        code = 1;
    } else if (is_a(0x00A2FBE4)) {
        code = 2;
    } else if (is_a(0x00A2FBBC)) {
        code = 4;
    } else if (is_a(0x00A2FB9C)) {
        code = 0x0A;
    } else if (is_a(0x00A2FB78)) {
        code = 0;
    } else if (is_a(0x00A2FB54)) {
        code = 0x0B;
    } else {
        code = 0x0F;
    }

    void* handler = reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00ACDB40)));
    ext_00430310(handler, code);

    ext_00584C00(self);

    // The original returns al=0 only on the null path; eax after sub_00584C00 is not
    // modelled here, so the non-null path returns 0 as a placeholder.
    return 0;
}
} // namespace lift_00444520
