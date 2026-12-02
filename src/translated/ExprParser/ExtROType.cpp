// Translated C++20 unit: src/translated/ExprParser/ExtROType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_ExtROType.h"

// Forwards its single argument (this) to ext_00672000; no fields accessed here.
// Virtual-call forwarder: reads the wrapped object pointer at +0x04, replaces the
// this-argument with the pointer at +0x00, and tail-calls vtable slot 21 (0x54) of
// the wrapped object. Modeled portably as an indirect call returning the callee's
// eax result.

// this-argument with the pointer at +0x00, and tail-calls vtable slot 21 (0x54) of
// the wrapped object. Modeled portably as an indirect call returning the callee's
// eax result.
// @summary Forwards the object pointer to ExprParser::ExtROType helper at 0x00672000.
void fn_0066BA30(void* self) {
    ext_00672000(self);
}
// Callee sub_004ECB40 receives (this-like object, 0) and cleans its own stack (stdcall-style, no caller cleanup).

// @name ExprParser::ExtROType::vfunc_2
// @class ExprParser::ExtROType
// @summary Tail-forwards to vtable slot 2 of the object at (*this)->+0x04, passing (*this) as the this/arg.
// @field ExprParser::ExtROType +0x00 void* field_0x00

typedef void* (*ExtROForwardFn)(void* self);

void* ExprParser_ExtROType_vfunc_2(void* self) {
    // eax = [this + 0x00]  (inner pointer)
    void* inner = *reinterpret_cast<void**>(self);
    // ecx = [inner + 0x04] (object whose vtable is dispatched with inner as this)
    void* obj = *reinterpret_cast<void**>(static_cast<char*>(inner) + 0x04);
    // ExprParser::ValuePtrType slot 2 (+0x08, vfunc_2) per metadata/classes.json
    return lift_vtable_slot<ExtROForwardFn>(obj, 2)(inner);
}

// [0x0066AFA0] ExprParser::ExtROType::vfunc_21 (20 bytes)
// @name ExprParser::ExtROType::vfunc_21
// @class ExprParser::ExtROType
// @summary Forwards vfunc_21 to the inner object at +0x04, passing the pointer at +0x00 as this.
// @field ExprParser::ExtROType +0x00 void* field_0x00
// @field ExprParser::ExtROType +0x04 void* field_0x04
uint32_t fn_0066AFA0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* inner = lift_field<void*>(base, lifted_layout::ExprParser_ExtROType_Fields::kOffset_established);
    void* newThis = lift_field<void*>(base, lifted_layout::ExprParser_ExtROType_Fields::kOffset_inner);
    // ExprParser::ValuePtrType slot 21 (+0x54, vfunc_21) per metadata/classes.json
    using VFunc = uint32_t (*)(void*);
    return lift_vtable_slot<VFunc>(inner, 21)(newThis);
}

// [0x0066AF40] ExprParser::ExtROType::vfunc_3 (20 bytes)
// @name ExprParser::ExtROType::vfunc_3
// @class ExprParser::ExtROType
// @summary Follows this->field_0x00 and its first pointer, then tail-calls virtual slot 3 of the object at +4 with the intermediate pointer as its argument.
// @field ExprParser::ExtROType +0x00 void* field_0x00

uintptr_t fn_0066AF40(void* self) {
    unsigned char* outer  = *reinterpret_cast<unsigned char**>(self);
    unsigned char* inner  = *reinterpret_cast<unsigned char**>(outer);
    unsigned char* target = *reinterpret_cast<unsigned char**>(inner + 4);
    // ExprParser::ValuePtrType slot 3 (+0x0C, bool getter) per metadata/classes.json
    return lift_vcall<uintptr_t>(target, 3, static_cast<void*>(inner));
}

// [0x0066AF60] ExprParser::ExtROType::vfunc_5 (20 bytes)
// @name ExprParser::ExtROType::vfunc_5
// @class ExprParser::ExtROType
// @summary Tail-dispatches to vtable slot 5 of the object at self->inner+0x04, passing self->inner as this.
// @field ExprParser::ExtROType +0x00 void* inner
// @field ? +0x04 void* field_0x04   (accessed on the inner object; owning class not yet established)

using VFuncSlot5 = uint32_t (*)(void* self);

// Original is `mov eax,[esp+4]; mov eax,[eax]; mov ecx,[eax+4]; mov edx,[ecx];
// mov [esp+4],eax; mov eax,[edx+0x14]; jmp eax`. The jmp is a tail call, so the
// callee's return value (eax) is passed straight back to the caller.
uint32_t fn_0066AF60(void* self) {
    void* inner = *reinterpret_cast<void**>(self);                          // self +0x00
    void* target_obj = *reinterpret_cast<void**>(static_cast<char*>(inner) + 0x04); // inner +0x04
    // ExprParser::ValuePtrType slot 5 (+0x14, Vector3 getter) per metadata/classes.json
    return lift_vtable_slot<VFuncSlot5>(target_obj, 5)(inner);
}

// [0x0066B030]
// @name ExprParser::ExtROType::vfunc_6
// @class ExprParser::ExtROType
// @summary Tail-forwards to vtable slot 6 of the object at (*this)->+0x04, passing (*this) as the this/arg.
// @field ExprParser::ExtROType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04

void* ExprParser_ExtROType_vfunc_6(void* self) {
    // eax = [this + 0x00]  (inner pointer)
    void* inner = *reinterpret_cast<void**>(self);
    // ecx = [inner + 0x04] (object whose vtable is dispatched with inner as this)
    void* obj = *reinterpret_cast<void**>(static_cast<char*>(inner) + 0x04);
    // ExprParser::ValuePtrType slot 6 (+0x18, vfunc_6) per metadata/classes.json
    return lift_vtable_slot<ExtROForwardFn>(obj, 6)(inner);
}

// [0x0066AF80] ExprParser::ExtROType::vfunc_15 (20 bytes)
// @name ExprParser::ExtROType::vfunc_15
// @class ExprParser::ExtROType
// @summary Tail-forwards to vtable slot 15 of the object at (this->ptr)->+0x04, passing this->ptr as the argument.
// @field ExprParser::ExtROType +0x00 void* field_0x00
uint32_t fn_0066AF80(void* self) {
    // p = this->field_0x00 (pointer held by ExtROType)
    void* p = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_inner);
    // obj = p->+0x04 (object whose virtual slot 15 is invoked)
    void* obj = lift_field<void*>(p, 0x04);
    // ExprParser::ValuePtrType slot 15 (+0x3C, vfunc_15) per metadata/classes.json
    return lift_vcall<uint32_t>(obj, 15, p);
}

// [0x0066B9E0] ExprParser::ExtROType::vfunc_14 (20 bytes)
// @name ExprParser::ExtROType::vfunc_14
// @class ExprParser::ExtROType
// @summary Tail-forwards to vtable slot 14 (0x38) of the object at (*this)->+0x04, passing (*this) as the this/arg; returns the callee's eax.
// @field ExprParser::ExtROType +0x00 void* field_0x00

// Original: mov eax,[esp+4]; mov eax,[eax]; mov ecx,[eax+4]; mov edx,[ecx];
// mov [esp+4],eax; mov eax,[edx+0x38]; jmp eax.
// The jmp is a tail call, so the callee's return value (eax) is passed straight back.
uint32_t fn_0066B9E0(void* self) {
    void* inner = *reinterpret_cast<void**>(self);                                    // self +0x00
    void* target_obj = *reinterpret_cast<void**>(static_cast<char*>(inner) + 0x04);   // inner +0x04
    // ExprParser::ValuePtrType slot 14 (+0x38, vfunc_14) per metadata/classes.json
    using VFuncSlot14 = uint32_t (*)(void* self);
    return lift_vtable_slot<VFuncSlot14>(target_obj, 14)(inner);
}

// [0x0066BB50]
// @name ExprParser::ExtROType::vfunc_47
// @class ExprParser::ExtROType
// @summary Calls ext_0066BA00 on the object, then invokes vtable slot 47 (+0xBC) of the inner object at +0x4 with the object as argument.
// @field ExprParser::ExtROType +0x04 void* field_0x04



void __stdcall fn_0066BB50(void* esi) {
    ext_0066BA00(reinterpret_cast<uint32_t*>(esi));

    void* inner = lift_field<void*>(esi, 4);
    // ExprParser::ValuePtrType slot 47 (+0xBC, vfunc_47) per metadata/classes.json
    lift_vcall<void>(inner, 47, esi);
}

// [0x0066CDF0] ExprParser::ExtROType::vfunc_0 (33 bytes)
// @name ExprParser::ExtROType::vfunc_0
// @class ExprParser::ExtROType
// @summary Calls ext_004ECB40(self, 0) and returns self; second argument is read but unused.
void* fn_0066CDF0(void* self, void* /*arg2*/) {
    ext_004ECB40(self, reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
    return self;
}

// [0x0066BA40] ExprParser::ExtROType::vfunc_41 (34 bytes)
// @name ExprParser::ExtROType::vfunc_41
// @class ExprParser::ExtROType
// @summary Calls the base-class helper on self, then forwards (self, arg) to vtable slot 41 of the object at self+0x04.
// @field ExprParser::ExtROType +0x04 void* field_0x04 // object pointer; its vtable slot 41 (+0xA4) is dispatched
void fn_0066BA40(void* self, void* arg) {
    ext_0066BA00(reinterpret_cast<uint32_t*>(self));

    auto* obj = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_established);
    // ExprParser::ValuePtrType slot 41 (+0xA4, assign) per metadata/classes.json
    lift_vcall<void>(obj, 41, self, arg);
}

// [0x0066BAC0] ExprParser::ExtROType::vfunc_44 (34 bytes)
// @name ExprParser::ExtROType::vfunc_44
// @class ExprParser::ExtROType
// @summary Calls the base-class helper on self, then forwards (self, arg) to vtable slot 44 of the object at self+0x04.
// @field ExprParser::ExtROType +0x04 void* field_0x04 // object pointer; its vtable slot 44 (+0xB0) is dispatched
void fn_0066BAC0(void* self, void* arg) {
    ext_0066BA00(reinterpret_cast<uint32_t*>(self));

    auto* obj = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_established);
    // ExprParser::ValuePtrType slot 44 (+0xB0, sub) per metadata/classes.json
    lift_vcall<void>(obj, 44, self, arg);
}

// [0x0066BA90]
// @name ExprParser::ExtROType::vfunc_43
// @class ExprParser::ExtROType
// @summary Calls ext_0066BA00 on the wrapper object, then forwards (obj, arg2) to vtable slot 43 (+0xAC) of the object held at +0x04.
// @field ExprParser::ExtROType +0x04 void* field_0x04

uint32_t ExprParser_ExtROType_vfunc_43(void* self, void* arg2) {
    ext_0066BA00(reinterpret_cast<uint32_t*>(self));

    // ecx = [self + 0x04]  -> wrapped object
    void* inner = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_established);
    // ExprParser::ValuePtrType slot 43 (+0xAC, add) per metadata/classes.json
    return lift_vcall<uint32_t>(inner, 43, self, arg2);
}

// [0x0066BAF0]
// @name ExprParser::ExtROType::vfunc_45
// @class ExprParser::ExtROType
// @summary Calls ext_0066BA00 on the wrapper object, then forwards (obj, arg2) to vtable slot 45 (+0xB4) of the object held at +0x04.
// @field ExprParser::ExtROType +0x04 void* field_0x04

uint32_t ExprParser_ExtROType_vfunc_45(void* self, void* arg2) {
    ext_0066BA00(reinterpret_cast<uint32_t*>(self));

    // ecx = [self + 0x04]  -> wrapped object
    void* inner = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_established);
    // ExprParser::ValuePtrType slot 45 (+0xB4, mul) per metadata/classes.json
    return lift_vcall<uint32_t>(inner, 45, self, arg2);
}

// [0x0066AFC0] ExprParser::ExtROType::vfunc_1 (20 bytes)
namespace lift_0066AFC0 {
// @name ExprParser::ExtROType::vfunc_1
// @class ExprParser::ExtROType
// @summary Auto-lifted identical-shape clone of 0x0066AF80 (ExprParser::ExtROType::vfunc_15).
// @field ExprParser::ExtROType +0x0 void* field_0x00
uint32_t fn_0066AFC0(void* self) {
    // p = this->field_0x00 (pointer held by ExtROType)
    void* p = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_inner);
    // obj = p->+0x04 (object whose virtual slot 1 is invoked)
    void* obj = lift_field<void*>(p, 0x04);
    // ExprParser::ValuePtrType slot 1 (+0x04, float getter) per metadata/classes.json
    return lift_vcall<uint32_t>(obj, 1, p);
}
} // namespace lift_0066AFC0

// [0x0066AFE0] ExprParser::ExtROType::vfunc_2 (20 bytes)
namespace lift_0066AFE0 {
// @name ExprParser::ExtROType::vfunc_2
// @class ExprParser::ExtROType
// @summary Auto-lifted identical-shape clone of 0x0066AF80 (ExprParser::ExtROType::vfunc_15).
// @field ExprParser::ExtROType +0x0 void* field_0x00
uint32_t fn_0066AFE0(void* self) {
    // p = this->field_0x00 (pointer held by ExtROType)
    void* p = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_inner);
    // obj = p->+0x04 (object whose virtual slot 2 is invoked)
    void* obj = lift_field<void*>(p, 0x04);
    // ExprParser::ValuePtrType slot 2 (+0x08, int/u32 getter) per metadata/classes.json
    return lift_vcall<uint32_t>(obj, 2, p);
}
} // namespace lift_0066AFE0

// [0x0066B000] ExprParser::ExtROType::vfunc_4 (33 bytes)
namespace lift_0066B000 {

// @name ExprParser::ExtROType::vfunc_4
// @class ExprParser::ExtROType
// @summary Auto-lifted identical-shape clone of 0x0066CDF0 (ExprParser::ExtROType::vfunc_0).
void* fn_0066B000(void* self, void* /*arg2*/) {
    ext_0041CEB0(self, static_cast<uint32_t>(0));
    return self;
}
} // namespace lift_0066B000

// [0x0066BB20] ExprParser::ExtROType::vfunc_46 (34 bytes)
namespace lift_0066BB20 {

// @name ExprParser::ExtROType::vfunc_46
// @class ExprParser::ExtROType
// @summary Calls the base-class helper on self, then forwards (self, arg) to vtable slot 46 of the object at self+0x04.
// @field ExprParser::ExtROType +0x04 void* field_0x04 // object pointer; its vtable slot 46 (+0xB8) is dispatched
void fn_0066BB20(void* self, void* arg) {
    ext_0066BA00(reinterpret_cast<uint32_t*>(self));

    auto* obj = lift_field<void*>(self, lifted_layout::ExprParser_ExtROType_Fields::kOffset_established);
    // ExprParser::ValuePtrType slot 46 (+0xB8, pow/cross) per metadata/classes.json
    lift_vcall<void>(obj, 46, self, arg);
}
} // namespace lift_0066BB20

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0066BA30(void* p0) { ::fn_0066BA30(p0); }
uint32_t ext_0066AFA0(void* p0) { return ::fn_0066AFA0(p0); }
uintptr_t ext_0066AF40(void* p0) { return ::fn_0066AF40(p0); }
uint32_t ext_0066AF60(void* p0) { return ::fn_0066AF60(p0); }
uint32_t ext_0066AF80(void* p0) { return ::fn_0066AF80(p0); }
uint32_t ext_0066B9E0(void* p0) { return ::fn_0066B9E0(p0); }
void ext_0066BB50(void* p0) { ::fn_0066BB50(p0); }
void* ext_0066CDF0(void* p0, void* p1) { return ::fn_0066CDF0(p0, p1); }
void ext_0066BA40(void* p0, void* p1) { ::fn_0066BA40(p0, p1); }
void ext_0066BAC0(void* p0, void* p1) { ::fn_0066BAC0(p0, p1); }
uint32_t ext_0066AFC0(void* p0) { return lift_0066AFC0::fn_0066AFC0(p0); }
uint32_t ext_0066AFE0(void* p0) { return lift_0066AFE0::fn_0066AFE0(p0); }
void* ext_0066B000(void* p0, void* p1) { return lift_0066B000::fn_0066B000(p0, p1); }
void ext_0066BB20(void* p0, void* p1) { lift_0066BB20::fn_0066BB20(p0, p1); }
