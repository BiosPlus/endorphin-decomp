// Translated C++20 unit: src/translated/ExprParser/SubComponentType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_SubComponentType.h"

// Virtual slots used by this function (indices into the object's vtable):
//   vt[0]  : returns an object pointer via eax; writes the out-slot as a hidden return.
//   vt[2]  : returns a value via eax; takes one argument.
//   vt[30] : (offset 0x78) releases/finalizes the out-slot object with a scratch pointer.
using VCall0 = void* (__thiscall*)(void* self, void** out, uint32_t arg, uint32_t extra);
using VCall2 = uint32_t (__thiscall*)(void* self, void* arg);
using VCall30 = void (__thiscall*)(void* self, void** scratch);

//   vt[0]  : returns an object pointer via eax; writes the out-slot as a hidden return.
//   vt[2]  : returns a value via eax; takes one argument.
//   vt[30] : (offset 0x78) releases/finalizes the out-slot object with a scratch pointer.
using VCall0 = void* (__thiscall*)(void* self, void** out, uint32_t arg, uint32_t extra);
using VCall2 = uint32_t (__thiscall*)(void* self, void* arg);
using VCall30 = void (__thiscall*)(void* self, void** scratch);
bool fn_0066BE20(void* self, void* arg) {
    // Object vtable: first word of self.
    void** vtbl = *reinterpret_cast<void***>(self);

    // Temporaries living in the frame: tmp receives the callee's output,
    // released is the scratch slot passed to the release routine.
    void* tmp = nullptr;
    void* released = nullptr;

    // vtbl[0](self, &tmp, arg) -> returns pointer r whose +0x04 holds a sub-object.
    using GetFn = void* (*)(void* self, void** out, void* arg);
    GetFn get = reinterpret_cast<GetFn>(vtbl[0]);
    void* r = get(self, &tmp, arg);

    // inner = r->[+0x04]; result = inner->vtbl[3]()
    void* inner = *reinterpret_cast<void**>(static_cast<char*>(r) + 0x04);
    void** innerVtbl = *reinterpret_cast<void***>(inner);
    using PredFn = bool (*)(void* self);
    PredFn pred = reinterpret_cast<PredFn>(innerVtbl[3]);
    bool result = pred(inner);

    // If the temporary was populated, release it via its vtbl[30] (0x78).
    if (tmp != nullptr) {
        void** tmpVtbl = *reinterpret_cast<void***>(tmp);
        using ReleaseFn = void (*)(void* self, void* p);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(tmpVtbl[30]);
        release(tmp, &released);
    }

    return result;
}

// [0x0066BDB0] ExprParser::SubComponentType::vfunc_2 (110 bytes)
// @name ExprParser::SubComponentType::vfunc_2
// @class ExprParser::SubComponentType
// @summary Calls the object's vfunc_0 to obtain a sub-component pointer, forwards that pointer to the sub-component's vfunc_2 for the result, then finalizes the temporary out-slot via vtable slot 30 and returns the result.
// @field Unknown +0x04 void* field_0x04 (sub-component object returned by vfunc_0; its class is not identified)
uint32_t fn_0066BDB0(void* self, uint32_t arg) {
    // The SEH frame (handler 0x008B33B8, state counter) is a compiler-generated
    // exception wrapper and has no portable equivalent; it is omitted here.

    // First vtable call: hidden out-slot plus the argument. The original also pushes
    // the caller's esi as a trailing stack word; it is not a meaningful input here.
    void* out = nullptr;
    void** vt = *static_cast<void***>(self);
    auto call0 = reinterpret_cast<VCall0>(vt[0]);
    void* ptr = call0(self, &out, arg, 0);

    // Sub-component pointer lives at +0x04 of the returned object.
    void* inner = lift_field<void*>(ptr, 4);

    // Second vtable call on the sub-component, passing the returned object pointer.
    void** innerVt = *static_cast<void***>(inner);
    auto call2 = reinterpret_cast<VCall2>(innerVt[2]);
    const uint32_t result = call2(inner, ptr);

    // Finalize the temporary from the out-slot if one was produced.
    if (out != nullptr) {
        void** outVt = *static_cast<void***>(out);
        auto call30 = reinterpret_cast<VCall30>(outVt[30]);
        void* scratch = nullptr;
        call30(out, &scratch);
    }

    return result;
}

// [0x0066BD40] ExprParser::SubComponentType::vfunc_1 (111 bytes)
// @name ExprParser::SubComponentType::vfunc_1
// @class ExprParser::SubComponentType
// @summary Calls vtable slot 0 to fetch a sub-object, calls that sub-object's vtable slot 1 to get a float, releases the temporary via vtable slot 30, and returns the float.
// @field ExprParser::SubComponentType +0x00 void* vptr

float fn_0066BD40(void* self, void* arg) {
    // Object vtable: first word of self.
    void** vtbl = *reinterpret_cast<void***>(self);

    // Output temporary (8 bytes): the callee fills slot [1] with a holder pointer.
    void* out[2] = {nullptr, nullptr};

    // vtbl[0](self, &out, arg) -> returns pointer r.
    using GetFn = void* (*)(void* self, void** out, void* arg);
    GetFn get = reinterpret_cast<GetFn>(vtbl[0]);
    void* r = get(self, out, arg);

    // inner = r->[+0x04]; value = inner->vtbl[1](r)
    void* inner = *reinterpret_cast<void**>(static_cast<char*>(r) + 0x04);
    void** innerVtbl = *reinterpret_cast<void***>(inner);
    using ValueFn = float (*)(void* self, void* r);
    ValueFn valueFn = reinterpret_cast<ValueFn>(innerVtbl[1]);
    float value = valueFn(inner, r);

    // Release the holder stored in out[1] via its vtbl[30] (0x78).
    void* holder = out[1];
    if (holder != nullptr) {
        void** holderVtbl = *reinterpret_cast<void***>(holder);
        using ReleaseFn = void (*)(void* self, void** p);
        ReleaseFn release = reinterpret_cast<ReleaseFn>(holderVtbl[30]);
        release(holder, out);
    }

    return value;
}

// [0x0066BFA0] ExprParser::SubComponentType::vfunc_41 (143 bytes)
// @name ExprParser::SubComponentType::vfunc_41
// @class ExprParser::SubComponentType
// @summary Calls vfunc_0 on the +0x04 sub-component, vfunc_41 on the +0x08 member and the sub-component, then releases out[1] via its vfunc_30.
// @field ExprParser::SubComponentType +0x04 void* field_0x04
// @field ExprParser::SubComponentType +0x08 void* field_0x08

// Thiscall slot shapes used here (stack arguments only; ecx carries `this`):
//   (out, arg)   : vtable slots 0 and 41 on the member, and slot 0 on the sub-component.
//   (first, out) : vtable slot 41 on the sub-component.
//   (out)        : vtable slot 30 (offset 0x78) on out[1].
using OutArgFn   = void (__thiscall*)(void* self, void** out, uint32_t arg);
using FirstOutFn = void (__thiscall*)(void* self, uint32_t first, void** out);
using ReleaseFn  = void (__thiscall*)(void* self, void** out);

// Reads slot `index` of the vtable of `obj`. Offsets in the original are
// 4 * index (e.g. 0xA4 -> 41, 0x78 -> 30).
static inline void* vtable_slot(void* obj, size_t index) {
    return (*static_cast<void***>(obj))[index];
}

// The original's MSVC SEH frame (fs:[0] prologue/epilogue) only scaffolds the
// body; the body has no handlers or destructible locals, so it is omitted.
void fn_0066BFA0(void* self, uint32_t arg1, uint32_t arg2) {
    void* sub    = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_identified);
    void* member = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_last);

    // Two-slot out-pair shared by every call (out[0], out[1]).
    void* out[2] = {nullptr, nullptr};

    // 1) sub->vfunc_0(&out, arg1). Its result is overwritten by step 3.
    reinterpret_cast<OutArgFn>(vtable_slot(sub, 0))(sub, out, arg1);

    // 2) member->vfunc_41(&out, arg2). Also overwritten by step 3.
    reinterpret_cast<OutArgFn>(vtable_slot(member, 41))(member, out, arg2);

    // 3) sub->vfunc_41(arg1, &out). This is the value that is kept.
    reinterpret_cast<FirstOutFn>(vtable_slot(sub, 41))(sub, arg1, out);

    // 4) If out[1] was produced, release it through its vfunc_30.
    if (out[1] != nullptr) {
        reinterpret_cast<ReleaseFn>(vtable_slot(out[1], 30))(out[1], out);
    }
}

// [0x0066BF10] ExprParser::SubComponentType::vfunc_0 (134 bytes)
// @name ExprParser::SubComponentType::vfunc_0
// @class ExprParser::SubComponentType
// @summary Queries the sub-component at +0x04 into a local out-pair, forwards the first argument plus that out-pair to the member at +0x08, releases out[1] if it was set, and returns the first argument.
// @field ExprParser::SubComponentType +0x04 void* field_0x04
// @field ExprParser::SubComponentType +0x08 void* field_0x08

// vt[0] on the sub-component: (out, arg); return value unused.
using SubGetFn = void* (__thiscall*)(void* self, void** out, uint32_t arg);
// vt[0] on the member: (first, out).
using MemberGetFn = void (__thiscall*)(void* self, uint32_t first, void** out);
// vt[30] (offset 0x78) on out[1]: (out).
using ReleaseFn = void (__thiscall*)(void* self, void** out);

// No ext_/mem_ globals are referenced by this function.
// The original wraps the release in an SEH frame whose handler lives outside
// this function (0x008B33A1); that exception-path cleanup is not reproduced here.
uint32_t fn_0066BF10(void* self, uint32_t first, uint32_t arg) {
    // Two-slot out-pair shared by the sub-component and member calls.
    void* out[2] = {nullptr, nullptr};

    // sub = self->+0x04; sub->vt[0](out, arg).
    void* sub = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_identified);
    void** subVt = *static_cast<void***>(sub);
    auto subGet = reinterpret_cast<SubGetFn>(subVt[0]);
    subGet(sub, out, arg);

    // member = self->+0x08; member->vt[0](first, out).
    void* member = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_last);
    void** memberVt = *static_cast<void***>(member);
    auto memberGet = reinterpret_cast<MemberGetFn>(memberVt[0]);
    memberGet(member, first, out);

    // If out[1] was produced, release it through its vt[30].
    void* tmp = out[1];
    if (tmp != nullptr) {
        void** tmpVt = *static_cast<void***>(tmp);
        auto release = reinterpret_cast<ReleaseFn>(tmpVt[30]);
        release(tmp, out);
    }

    return first;
}

// [0x0066BE90]
namespace lift_0066BE90 {
// @name ExprParser::SubComponentType::vfunc_4
// @class ExprParser::SubComponentType
// @summary Calls virtual slot 0 on this to obtain an object and out-pointer, forwards the object to ext_0041CEB0 with arg1, then releases the out-pointer via its virtual slot 30 if non-null; returns arg1.
// @field ExprParser::SubComponentType +0x00 void* vptr


namespace {

inline void* lift_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline void* const* lift_vtable(void* obj) {
    return *reinterpret_cast<void* const* const*>(obj);
}

} // namespace

uint32_t fn_0066BE90(void* self, uint32_t arg1, uint32_t arg2) {
    // Slot 0: obj = self->vfunc0(&tmp, arg2)
    uint32_t tmp = 0;
    using Slot0Fn = uint32_t (*)(void* self, uint32_t* out, uint32_t arg);
    auto slot0 = reinterpret_cast<Slot0Fn>(lift_vtable(self)[0]);
    uint32_t obj = slot0(self, &tmp, arg2);

    (void)ext_0041CEB0(lift_ptr(obj), arg1);

    // If the out-pointer is non-null, invoke its virtual slot 30 (offset 0x78).
    if (tmp != 0) {
        uint32_t scratch = 0;
        using Slot30Fn = uint32_t (*)(void* self, uint32_t* arg);
        void* tobj = lift_ptr(tmp);
        auto slot30 = reinterpret_cast<Slot30Fn>(lift_vtable(tobj)[0x78 / sizeof(void*)]);
        (void)slot30(tobj, &scratch);
    }

    return arg1;
}
} // namespace lift_0066BE90

// [0x00671B60]
namespace lift_00671B60 {
// @name ExprParser::SubComponentType::vfunc_40
// @class ExprParser::SubComponentType
// @summary Resolves a sub-component value from field_0x04 and field_0x08 and stores it into out->field_0x04.
// @field ExprParser::SubComponentType +0x04 void* field_0x04
// @field ExprParser::SubComponentType +0x08 void* field_0x08



struct SubComponentPair {
    void* f0;
    void* f4;
};

void __thiscall fn_00671B60(void* self, void* out) {
    SubComponentPair pair;
    pair.f0 = nullptr;
    pair.f4 = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_identified);
    ext_00672060(&pair);

    uint32_t res = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_00671AA0(static_cast<DWORD>(reinterpret_cast<uintptr_t>(pair.f4)), static_cast<DWORD>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_last))))));
    lift_field<uint32_t>(out, 0x04) = res;

    if (pair.f4 != nullptr) {
        using VFunc30 = void(__thiscall*)(void*, void*);
        void** vtable = *reinterpret_cast<void***>(pair.f4);
        reinterpret_cast<VFunc30>(vtable[0x78 / 4])(pair.f4, &pair.f0);
    }
}
} // namespace lift_00671B60

// === Linkable C++20 entrypoints (Milestone 2) ===
bool ext_0066BE20(void* p0, void* p1) { return ::fn_0066BE20(p0, p1); }
uint32_t ext_0066BDB0(void* p0, uint32_t p1) { return ::fn_0066BDB0(p0, p1); }
float ext_0066BD40(void* p0, void* p1) { return ::fn_0066BD40(p0, p1); }
void ext_0066BFA0(void* p0, uint32_t p1, uint32_t p2) { ::fn_0066BFA0(p0, p1, p2); }
uint32_t ext_0066BF10(void* p0, uint32_t p1, uint32_t p2) { return ::fn_0066BF10(p0, p1, p2); }
uint32_t ext_0066BE90(void* p0, uint32_t p1, uint32_t p2) { return lift_0066BE90::fn_0066BE90(p0, p1, p2); }
void ext_00671B60(void* p0, void* p1) { lift_00671B60::fn_00671B60(p0, p1); }
