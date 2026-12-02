// Translated C++20 unit: src/translated/classes/SnapTranslateTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SnapTranslateTool.h"

// [0x00544CE0]
namespace lift_00544CE0 {

// @name SnapTranslateTool::vfunc_16
// @class SnapTranslateTool
// @summary Delegates to subobject at +0x164 via ext_00543530; if non-negative, forwards to vtable slot 16 of subobject at +0x9C, else returns 1.
// @field SnapTranslateTool +0x9C void* field_0x9C
// @field SnapTranslateTool +0x164 uint8_t field_0x164
uint32_t fn_00544CE0(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t res = (static_cast<void>(arg1), static_cast<void>(arg2), ext_00543530(base + 0x164));
    if (static_cast<int32_t>(res) < 0) {
        return 1;
    }
    void* subobj = base + 0x9C;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(subobj);
    using VFunc16 = uint32_t(*)(void*, uint32_t, uint32_t);
    VFunc16 fn = *reinterpret_cast<VFunc16*>(vtable + 0x40);
    return fn(subobj, arg1, arg2);
}
} // namespace lift_00544CE0

// [0x00544D30]
namespace lift_00544D30 {
// @name SnapTranslateTool::vfunc_17
// @class SnapTranslateTool
// @summary Dispatches vfunc_17 to subobject at +0x164, falling back to +0x9C if it returns 0, and returns 1.
// @field SnapTranslateTool +0x9C void* field_0x9C
// @field SnapTranslateTool +0x164 void* field_0x164


uint32_t __thiscall fn_00544D30(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* sub1 = base + 0x164;
    auto vtbl1 = *reinterpret_cast<uintptr_t**>(sub1);
    using VFunc17 = uint32_t(__thiscall*)(void*, uint32_t, uint32_t);
    auto fn1 = reinterpret_cast<VFunc17>(vtbl1[0x44 / sizeof(uintptr_t)]);
    if (fn1(sub1, arg1, arg2) == 0) {
        void* sub2 = base + 0x9C;
        auto vtbl2 = *reinterpret_cast<uintptr_t**>(sub2);
        auto fn2 = reinterpret_cast<VFunc17>(vtbl2[0x44 / sizeof(uintptr_t)]);
        fn2(sub2, arg1, arg2);
    }

    return 1;
}
} // namespace lift_00544D30

// [0x00544C70]
namespace lift_00544C70 {
// @name SnapTranslateTool::vfunc_18_off_98
// @class SnapTranslateTool
// @summary Forwards (a, b) to the object at this-0x10 (vslot 18), or, when the flag at +0x1c9 is set, first queries it (vslot 50) with a zeroed float[4] out-vector; on success it sets flag +0x1c8 and notifies it (vslot 19) with that vector.
// @field SnapTranslateTool +0x1c8 uint8_t field_0x1c8
// @field SnapTranslateTool +0x1c9 uint8_t field_0x1c9
// Note: the function reads the object pointer at this-0x10 (not a declared field) and dispatches through its vtable.


using VSlotVoidAB = void (*)(void* self, uint32_t a, uint32_t b);
using VSlotBoolAOut = bool (*)(void* self, uint32_t a, float* out);
using VSlotVoidOut = void (*)(void* self, float* out);

// Fetch function pointer for vtable slot `index` of `obj`.
template <typename Fn>
inline Fn vslot(void* obj, std::size_t index) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vtbl[index]);
}

void __thiscall fn_00544C70(void* self, uint32_t a, uint32_t b) {
    float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    void* target = lift_field<void*>(self, -0x10);

    if (lift_field<uint8_t>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_field_0x1c9) == 0) {
        vslot<VSlotVoidAB>(target, 18)(target, a, b);
        return;
    }

    if (vslot<VSlotBoolAOut>(target, 50)(target, a, out)) {
        lift_field<uint8_t>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_field_0x1c8) = 1;
        vslot<VSlotVoidOut>(target, 19)(target, out);
    }
}

} // namespace lift_00544C70

// [0x00544D80] SnapTranslateTool::vfunc_26 (31 bytes)
namespace lift_00544D80 {
// @name SnapTranslateTool::vfunc_26
// @class SnapTranslateTool
// @summary Calls virtual slot 0x80 on this, then tail-dispatches virtual slot 0x68 on the subobject at +0x9C with this = &field_0x9C.
// @field SnapTranslateTool +0x00 void** vptr
// @field SnapTranslateTool +0x9C void* field_0x9C
void fn_00544D80(void* self) {
    // push esi / mov esi, ecx      ; esi = this (ecx is the thiscall receiver)
    // mov eax, [esi]               ; eax = this->vptr
    void** vptr = lift_field<void**>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_vptr);

    // mov edx, [eax + 0x80] / call edx   ; this->vptr[0x80 / 4]() with ecx = this
    using VFn = void(__fastcall*)(void* self);
    VFn slot80 = reinterpret_cast<VFn>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vptr) + 0x80));
    slot80(self);

    // mov eax, [esi + 0x9c]        ; eax = this->field_0x9C (subobject)
    void* sub = lift_field<void*>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_field_0x9C);

    // mov edx, [eax + 0x68]        ; edx = sub->vptr[0x68]
    // lea ecx, [esi + 0x9c]        ; ecx = &this->field_0x9C
    // pop esi / jmp edx            ; tail-jump with ecx as receiver
    void** subVptr = *reinterpret_cast<void***>(sub);
    VFn target = reinterpret_cast<VFn>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(subVptr) + 0x68));
    void* subThis = reinterpret_cast<char*>(self) + 0x9C;
    target(subThis);
}
} // namespace lift_00544D80

// [0x00544EC0] SnapTranslateTool::vfunc_15 (97 bytes)
namespace lift_00544EC0 {
// Known callee 0x00544E20: ConditionalChildRefreshAndNotify (Gated child refresh: when flag bit0 set and +0x144 == 6, forces child flags, calls child vfunc +0x44 and thunk 0x53F690, then optionally calls self vfunc +0x68; returns byte at +0x260.)
// Known callee 0x005434F0: CUnknown::LatchFlagsAndDispatch (Latches 0x93..0x95 to 1 when the matching 0x90..0x92 flag bytes are set, then tail-calls virtual slot 15 on this.)

// @name SnapTranslateTool::vfunc_15
// @class SnapTranslateTool
// @summary Clears +0x260, returns 1 early if the gated child refresh handles the call; otherwise calls embedded object's virtual slot 15 and, if it returns 0, dispatches the +0x164 latch. Always returns 1.
// @field SnapTranslateTool +0x9C void* field_0x9c
// @field SnapTranslateTool +0x164 uint8_t field_0x164
// @field SnapTranslateTool +0x260 uint8_t field_0x260
DWORD fn_00544EC0(void* self, DWORD a1, DWORD a2, DWORD a3) {
    lift_field<uint8_t>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_field_0x260) = 0;

    if (ext_00544E20(self, a1, a2) != 0) {
        return 1;
    }

    // Slot 15 of the vtable stored at +0x9c, invoked with this = self + 0x9c.
    void** vtbl = lift_field<void**>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_field_0x9C);
    using Slot15Fn = DWORD (*)(void*, DWORD, DWORD, DWORD);
    auto slot15 = reinterpret_cast<Slot15Fn>(vtbl[15]);

    uint8_t* base = static_cast<uint8_t*>(self);
    if (slot15(base + 0x9c, a1, a2, a3) == 0) {
        (static_cast<void>(a1), static_cast<void>(a2), static_cast<void>(a3), ext_005434F0(base + 0x164));
    }
    return 1;
}
} // namespace lift_00544EC0

// [0x00544DA0]
namespace lift_00544DA0 {

// @name SnapTranslateTool::vfunc_31
// @class SnapTranslateTool
// @summary Forward (arg1, arg2) to virtual slot 31 of the object at +0x9C; if arg1 == 0x1C00 and the singleton's entry count (+0x194) equals its limit (+0x198), forward the entry at +0xA4 + 60*count to the member at +0x164.
// @field SnapTranslateTool +0x9C void* field_0x9C
// @field SnapTranslateTool +0x164 uint8_t field_0x164
void fn_00544DA0(void* self, uint32_t arg1, uint32_t arg2) {
    typedef void (*VSlot31Fn)(void* self, uint32_t a, uint32_t b);

    void* obj = lift_field<void*>(self, lifted_layout::SnapTranslateTool_Fields::kOffset_field_0x9C);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VSlot31Fn>(vtbl[31])(obj, arg1, arg2);

    if (arg1 != 0x1C00) {
        return;
    }

    void* inst = ext_005371F0();
    uint32_t count = lift_field<uint32_t>(inst, 0x194);
    if (count != lift_field<uint32_t>(inst, 0x198)) {
        return;
    }

    void* entry = static_cast<uint8_t*>(inst) + 0xA4 + static_cast<size_t>(count) * 60;
    ext_0053F740(static_cast<uint8_t*>(self) + 0x164, entry);
}
} // namespace lift_00544DA0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00544CE0(void* p0, uint32_t p1, uint32_t p2) { return lift_00544CE0::fn_00544CE0(p0, p1, p2); }
uint32_t ext_00544D30(void* p0, uint32_t p1, uint32_t p2) { return lift_00544D30::fn_00544D30(p0, p1, p2); }
void ext_00544C70(void* p0, uint32_t p1, uint32_t p2) { lift_00544C70::fn_00544C70(p0, p1, p2); }
void ext_00544D80(void* p0) { lift_00544D80::fn_00544D80(p0); }
DWORD ext_00544EC0(void* p0, DWORD p1, DWORD p2, DWORD p3) { return lift_00544EC0::fn_00544EC0(p0, p1, p2, p3); }
void ext_00544DA0(void* p0, uint32_t p1, uint32_t p2) { lift_00544DA0::fn_00544DA0(p0, p1, p2); }
