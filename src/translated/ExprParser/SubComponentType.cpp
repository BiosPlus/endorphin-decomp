// Translated C++20 unit: src/translated/ExprParser/SubComponentType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_SubComponentType.h"

// Virtual slots used by these functions (indices into the object's vtable):
//   vt[0]  : returns an object pointer via eax; writes the out-slot as a hidden return.
//   vt[2]  : returns a value via eax; takes one argument.
//   vt[30] : (offset 0x78) releases/finalizes the out-slot object with a scratch pointer.
bool fn_0066BE20(void* self, void* arg) {
    // Temporaries living in the frame: tmp receives the callee's output,
    // released is the scratch slot passed to the release routine.
    void* tmp = nullptr;
    void* released = nullptr;

    // ExprParser::SubComponentType slot 0 (+0x00, 0x0066BF10) per metadata/classes.json
    void* r = lift_vcall<void*>(self, 0, &tmp, arg);

    // inner = r->[+0x04]; result = inner->slot 3 (+0x0C, bool getter)
    void* inner = *reinterpret_cast<void**>(static_cast<char*>(r) + 0x04);
    bool result = lift_vcall<bool>(inner, 3);

    // If the temporary was populated, release it via slot 30 (+0x78, vfunc_30).
    if (tmp != nullptr) {
        lift_vcall<void>(tmp, 30, &released);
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

    // ExprParser::SubComponentType slot 0 (+0x00, 0x0066BF10) per metadata/classes.json.
    // The original also pushes the caller's esi as a trailing stack word; passed as 0.
    void* out = nullptr;
    void* ptr = lift_vcall<void*>(self, 0, &out, arg, static_cast<uint32_t>(0));

    // Sub-component pointer lives at +0x04 of the returned object.
    void* inner = lift_field<void*>(ptr, 4);

    // ExprParser::ValuePtrType slot 2 (+0x08, int/u32 getter) per metadata/classes.json.
    const uint32_t result = lift_vcall<uint32_t>(inner, 2, ptr);

    // Finalize the temporary from the out-slot via slot 30 (+0x78) if one was produced.
    if (out != nullptr) {
        void* scratch = nullptr;
        lift_vcall<void>(out, 30, &scratch);
    }

    return result;
}

// [0x0066BD40] ExprParser::SubComponentType::vfunc_1 (111 bytes)
// @name ExprParser::SubComponentType::vfunc_1
// @class ExprParser::SubComponentType
// @summary Calls vtable slot 0 to fetch a sub-object, calls that sub-object's vtable slot 1 to get a float, releases the temporary via vtable slot 30, and returns the float.
// @field ExprParser::SubComponentType +0x00 void* vptr

float fn_0066BD40(void* self, void* arg) {
    // Output temporary (8 bytes): the callee fills slot [1] with a holder pointer.
    void* out[2] = {nullptr, nullptr};

    // ExprParser::SubComponentType slot 0 (+0x00, 0x0066BF10) per metadata/classes.json
    void* r = lift_vcall<void*>(self, 0, out, arg);

    // inner = r->[+0x04]; slot 1 (+0x04, float getter) per metadata/classes.json
    void* inner = *reinterpret_cast<void**>(static_cast<char*>(r) + 0x04);
    float value = lift_vcall<float>(inner, 1, r);

    // Release the holder stored in out[1] via slot 30 (+0x78).
    void* holder = out[1];
    if (holder != nullptr) {
        lift_vcall<void>(holder, 30, out);
    }

    return value;
}

// [0x0066BFA0] ExprParser::SubComponentType::vfunc_41 (143 bytes)
// @name ExprParser::SubComponentType::vfunc_41
// @class ExprParser::SubComponentType
// @summary Calls vfunc_0 on the +0x04 sub-component, vfunc_41 on the +0x08 member and the sub-component, then releases out[1] via its vfunc_30.
// @field ExprParser::SubComponentType +0x04 void* field_0x04
// @field ExprParser::SubComponentType +0x08 void* field_0x08

// The original's MSVC SEH frame (fs:[0] prologue/epilogue) only scaffolds the
// body; the body has no handlers or destructible locals, so it is omitted.
void fn_0066BFA0(void* self, uint32_t arg1, uint32_t arg2) {
    void* sub    = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_identified);
    void* member = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_last);

    // Two-slot out-pair shared by every call (out[0], out[1]).
    void* out[2] = {nullptr, nullptr};

    // 1) ExprParser::ValuePtrType slot 0 (+0x00) on sub; overwritten by step 3.
    lift_vcall<void>(sub, 0, out, arg1);

    // 2) ExprParser::ValuePtrType slot 41 (+0xA4) on member; overwritten by step 3.
    lift_vcall<void>(member, 41, out, arg2);

    // 3) ExprParser::ValuePtrType slot 41 (+0xA4) on sub; kept result.
    lift_vcall<void>(sub, 41, arg1, out);

    // 4) Release out[1] via slot 30 (+0x78) if produced.
    if (out[1] != nullptr) {
        lift_vcall<void>(out[1], 30, out);
    }
}

// [0x0066BF10] ExprParser::SubComponentType::vfunc_0 (134 bytes)
// @name ExprParser::SubComponentType::vfunc_0
// @class ExprParser::SubComponentType
// @summary Queries the sub-component at +0x04 into a local out-pair, forwards the first argument plus that out-pair to the member at +0x08, releases out[1] if it was set, and returns the first argument.
// @field ExprParser::SubComponentType +0x04 void* field_0x04
// @field ExprParser::SubComponentType +0x08 void* field_0x08

// No ext_/mem_ globals are referenced by this function.
// The original wraps the release in an SEH frame whose handler lives outside
// this function (0x008B33A1); that exception-path cleanup is not reproduced here.
uint32_t fn_0066BF10(void* self, uint32_t first, uint32_t arg) {
    // Two-slot out-pair shared by the sub-component and member calls.
    void* out[2] = {nullptr, nullptr};

    // ExprParser::ValuePtrType slot 0 (+0x00) on sub (self+0x04); return value unused.
    void* sub = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_identified);
    lift_vcall<void*>(sub, 0, out, arg);

    // ExprParser::ValuePtrType slot 0 (+0x00) on member (self+0x08).
    void* member = lift_field<void*>(self, lifted_layout::ExprParser_SubComponentType_Fields::kOffset_last);
    lift_vcall<void>(member, 0, first, out);

    // If out[1] was produced, release it via slot 30 (+0x78).
    void* tmp = out[1];
    if (tmp != nullptr) {
        lift_vcall<void>(tmp, 30, out);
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

} // namespace

uint32_t fn_0066BE90(void* self, uint32_t arg1, uint32_t arg2) {
    // ExprParser::SubComponentType slot 0 (+0x00, 0x0066BF10) per metadata/classes.json
    uint32_t tmp = 0;
    uint32_t obj = lift_vcall<uint32_t>(self, 0, &tmp, arg2);

    (void)ext_0041CEB0(lift_ptr(obj), arg1);

    // Release out-pointer via slot 30 (+0x78) if non-null.
    if (tmp != 0) {
        uint32_t scratch = 0;
        void* tobj = lift_ptr(tmp);
        (void)lift_vcall<uint32_t>(tobj, 30, &scratch);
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
        // ExprParser::ValuePtrType slot 30 (+0x78, release) per metadata/classes.json
        lift_vcall<void>(pair.f4, 30, static_cast<void*>(&pair.f0));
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
