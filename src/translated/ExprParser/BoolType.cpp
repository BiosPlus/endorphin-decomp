// Translated C++20 unit: src/translated/ExprParser/BoolType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_BoolType.h"
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <new>
#include <string>

// RTTI type lookup (MSVCR80 __RTtypeid); returns the type_info pointer for the object.

// @name ExprParser::BoolType::vfunc_34
// @class ExprParser::BoolType
// @summary Auto-lifted identical-shape clone of 0x0066B0B0 (ExprParser::RealType::vfunc_8).
uint32_t __stdcall fn_0067A6E0(uint32_t first, uint32_t second) {
    // mov ecx, [esp+4]  -> this for the callee = first stack argument
    // mov eax, [esp+8]  -> second stack argument
    // push eax          -> argument pushed for the callee
    // call ext_006720C0 -> result left in eax
    // ret 8             -> callee-cleans-two-arguments (stdcall)
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0041CF50(reinterpret_cast<void*>(static_cast<uintptr_t>(first)), reinterpret_cast<void*>(static_cast<uintptr_t>(second)))));
}
// Callee 0x00698A90 (thiscall, one stack argument): second-stage helper.

// @name ExprParser::BoolType::vfunc_51
// @class ExprParser::BoolType
// @summary Returns the RTTI type_info pointer for this object by forwarding to __RTtypeid.
void* __thiscall fn_0046C430(void* self) {
    return ext_006A724A(self);
}
// Callee 0x006720A0 (thiscall, one stack argument, callee pops 4 bytes).

// @name ExprParser::BoolType::vfunc_33
// @class ExprParser::BoolType
// @summary Calls virtual slot 29 on this with out (result discarded), then stores ext_00698A90(a2, a3) into *out.
void __thiscall fn_0067A6B0(void* self, void* out, uint32_t a2, uint32_t a3) {
    // ExprParser::ValuePtrType slot 29 (+0x74, vfunc_29) per metadata/classes.json; return value discarded.
    lift_vcall<void>(self, 29, out);
    *reinterpret_cast<uint32_t*>(out) = ext_00698A90(a2, a3);
}
// Guard word for the function-local static (bit 0 = initialized).
extern "C" uint32_t mem_00B5966C;
// Storage of the function-local static object (only its address is used).
extern "C" uint8_t mem_00B59664[];
// Callee 0x00698ED0 (thiscall: ecx = self, one stack argument, callee pops 4 bytes); result in eax.

// @name ExprParser::BoolType::vfunc_42
// @class ExprParser::BoolType
// @summary Returns 1 if sub->vfn3(obj) equals sub->vfn3(obj) where sub = obj->field_0x04 (both calls identical); the second argument is unused.
// @field Unknown +0x04 void* field_0x04
uint8_t __stdcall fn_0066B1A0(void* obj, void* other) {
    (void)other;
    // ExprParser::ValuePtrType slot 3 (+0x0C, bool getter) per metadata/classes.json
    void* sub = lift_field<void*>(obj, 4);
    uint8_t lhs = lift_vcall<uint8_t>(sub, 3, obj);
    sub = lift_field<void*>(obj, 4);
    uint8_t rhs = lift_vcall<uint8_t>(sub, 3, obj);
    return lhs == rhs ? 1 : 0;
}

// @summary Sets *flag to 1 if it is already nonzero or if sub->vfn3(other) is nonzero (sub = other->field_0x04); otherwise sets *flag to 0.
// @field Unknown +0x04 void* field_0x04
void __stdcall fn_0066B1D0(uint8_t* flag, void* other) {
    if (*flag != 0) {
        *flag = 1;
        return;
    }
    void* sub = lift_field<void*>(other, 4);
    // ExprParser::ValuePtrType slot 3 (+0x0C, bool getter) per metadata/classes.json
    uint8_t r = lift_vcall<uint8_t>(sub, 3, other);
    *flag = (r != 0) ? 1 : 0;
}

// [0x0067A930] ExprParser::BoolType::vfunc_47 (64 bytes)
// @name ExprParser::BoolType::vfunc_47
// @class ExprParser::BoolType
// @summary Reads float x = sub->vfn1(obj) with sub = obj->field_0x04; if x < 0 calls sub->vfn7(obj, -x), otherwise returns without calling.
// @field Unknown +0x04 void* field_0x04
void __stdcall fn_0067A930(void* self) {
    void* sub = lift_field<void*>(self, 4);
    // ExprParser::ValuePtrType slot 1 (+0x04, float getter) per metadata/classes.json
    float x = lift_vcall<float>(sub, 1, self);
    // Matches the original: x >= 0 or NaN takes the early-return path.
    if (!(x < 0.0f)) {
        return;
    }
    sub = lift_field<void*>(self, 4);
    // ExprParser::ValuePtrType slot 7 (+0x1C, float setter) per metadata/classes.json
    lift_vcall<void>(sub, 7, self, -x);
}

// [0x0067AA50] ExprParser::BoolType::vfunc_46 (79 bytes)
// @name ExprParser::BoolType::vfunc_46
// @class ExprParser::BoolType
// @summary Calls slot 1 of the object at +0x04 twice, combines the two float results with pow, then passes the result to slot 7 of that object.
// @field ExprParser::BoolType +0x04 void* field_0x04

uint32_t fn_0067AA50(void* /*unused*/, void* self) {
    // ExprParser::ValuePtrType slot 1 (+0x04, float getter) per metadata/classes.json
    void* inner = lift_field<void*>(self, lifted_layout::ExprParser_BoolType_Fields::kOffset_field_0x04);
    float first = lift_vcall<float>(inner, 1, self);

    // Second slot-1 call on the same field: second = inner->slot1(self)
    inner = lift_field<void*>(self, lifted_layout::ExprParser_BoolType_Fields::kOffset_field_0x04);
    float second = lift_vcall<float>(inner, 1, self);

    // CIpow(ST(1)=second, ST(0)=first) -> single-precision result
    float value = std::pow(second, first);

    // ExprParser::ValuePtrType slot 7 (+0x1C, float setter) per metadata/classes.json; its eax is returned.
    inner = lift_field<void*>(self, lifted_layout::ExprParser_BoolType_Fields::kOffset_field_0x04);
    return lift_vcall<uint32_t>(inner, 7, self, value);
}

// [0x0067A820] ExprParser::BoolType::vfunc_44 (80 bytes)
// @name ExprParser::BoolType::vfunc_44
// @class ExprParser::BoolType
// @summary Computes the difference between a float getter on a0->+4 and a float getter on a1->+4, then forwards that difference to a0->+4's vfunc_7 and returns its result.
// @field ExprParser::BoolType +0x04 void* field_0x04
//
// Note: a1 is also read at +0x04 (its own +0x04 object is vcalled through slot 1); the class of a1 is not known here.

float fn_0067A820(void* a0, void* a1) {
    // Object held at a0+0x04; ExprParser::ValuePtrType slot 1 (+0x04, float getter) per metadata/classes.json.
    void* b = lift_field<void*>(a0, 4);
    const float v1 = lift_vcall<float>(b, 1, a0);

    // Object held at a1+0x04; slot 1 (+0x04, float getter) called with a1.
    void* c = lift_field<void*>(a1, 4);
    const float v2 = lift_vcall<float>(c, 1, a1);

    // Difference computed in double precision (x87 fsubr on the loaded values).
    const float diff = static_cast<float>(static_cast<double>(v1) - static_cast<double>(v2));

    // ExprParser::ValuePtrType slot 7 (+0x1C, float setter) per metadata/classes.json; its result is returned.
    return lift_vcall<float>(b, 7, a0, diff);
}

// [0x0066CF70] ExprParser::BoolType::vfunc_18 (94 bytes)
// @name ExprParser::BoolType::vfunc_18
// @class ExprParser::BoolType
// @summary Lazily initializes a function-local static (guarded by bit 0 of mem_00B5966C) and returns its address; the stack argument is unused.
void* __thiscall fn_0066CF70(void* self, uint32_t arg) {
    (void)self;
    (void)arg;

    void* obj = static_cast<void*>(mem_00B59664);
    if ((mem_00B5966C & 1u) == 0) {
        mem_00B5966C |= 1u;
        ext_006720A0(obj, static_cast<uint32_t>(0));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00921770)));
    }
    return obj;
}

// [0x0067A870]
// @name ExprParser::BoolType::vfunc_45
// @class ExprParser::BoolType
// @summary Takes two ValuePtr operands (a, b). If b's child (slot 15) reports true, it scales b's child vector (slot 5) by a's child scalar (slot 1) and passes the result to a's child (slot 11); otherwise it multiplies a's child scalar (slot 1) by b's child scalar (slot 1) and passes that to a's child (slot 7). The incoming this (ecx) is unused.
// @field ExprParser::ValuePtrType +0x04 void* field_0x04


void fn_0067A870(void* self, void* a, void* b) {
    (void)self;

    // ExprParser::ValuePtrType slots per metadata/classes.json:
    //   slot 15 (+0x3C): predicate; slot 1 (+0x04): float getter; slot 5 (+0x14): Vector3 getter;
    //   slot 7 (+0x1C): float setter; slot 11 (+0x2C): Vector3 setter.
    if (lift_vcall<bool>(lift_field<void*>(b, 0x04), 15, b)) {
        float f1 = lift_vcall<float>(lift_field<void*>(a, 0x04), 1, a);
        void* p = lift_vcall<void*>(lift_field<void*>(b, 0x04), 5, b);

        float vec[3];
        vec[0] = lift_field<float>(p, 0x00) * f1;
        vec[1] = lift_field<float>(p, 0x04) * f1;
        vec[2] = lift_field<float>(p, 0x08) * f1;

        lift_vcall<void>(lift_field<void*>(a, 0x04), 11, a, static_cast<float*>(vec));
    } else {
        float f1 = lift_vcall<float>(lift_field<void*>(a, 0x04), 1, a);
        float g = lift_vcall<float>(lift_field<void*>(b, 0x04), 1, b);
        float scaled = g * f1;

        lift_vcall<void>(lift_field<void*>(a, 0x04), 7, a, scaled);
    }
}

// [0x0067A700] ExprParser::BoolType::vfunc_35 (19 bytes)
// @name ExprParser::BoolType::vfunc_35
// @class ExprParser::BoolType
// @summary Loads the dword at offset 0 of the first argument and forwards it, together with the second argument as this, to helper 0x00698ED0; returns that helper's result.
// @field Unknown +0x00 uint32_t field_0x00
uint32_t __stdcall fn_0067A700(const uint32_t* first, uint32_t self) {
    // mov eax,[esp+4]; mov ecx,[eax]  -> value = *first
    const uint32_t value = *first;
    // push ecx; mov ecx,[esp+0xc] (second stack arg as this); call ext_00698ED0
    // ret 8 (stdcall, callee cleans two arguments); eax holds the helper's result.
    return (ext_00698ED0(reinterpret_cast<void*>(static_cast<uintptr_t>(self)), value), static_cast<uint32_t>(0));
}

// [0x0067AA30]


// @name ExprParser::BoolType::vfunc_25
// @class ExprParser::BoolType
// @summary Forwards its first argument to sub_0041CEB0 with a zero flag, then returns the first argument unchanged.
// @field none - no offsets from `this` are accessed directly; field_0x04 is untouched.
void* fn_0067AA30(void* self, void* arg2) {
    (void)arg2; // second argument is loaded into ecx but never read
    // The original pushes the first argument, a preserved-register copy (not modelled here as 0),
    // and a zero flag, then calls sub_0041CEB0. Stack cleanup in the original is not reproduced.
    (static_cast<void>(0), ext_0041CEB0(self, static_cast<uint32_t>(0)));
    return self;
}

// [0x0066AF10] ExprParser::BoolType::vfunc_4 (38 bytes)
// @name ExprParser::BoolType::vfunc_4
// @class ExprParser::BoolType
// @summary Reads a byte flag from the second argument, forwards it with the receiver to ext_0046C460, and returns the receiver.
// @field none (receiver is only passed through; the flag byte is read from the second argument, not from a BoolType field)
void* fn_0066AF10(void* self, const uint8_t* flag_src) {
    const uint8_t flag = *flag_src;
    ext_0046C460(self, static_cast<unsigned char>(flag));
    return self;
}

// [0x0066EE70] ExprParser::BoolType::vfunc_50 (65 bytes)
namespace lift_0066EE70 {

namespace {

// Callee takes `this` plus three stack arguments and cleans its own stack.
using ThisCall3Fn = void(__thiscall*)(void* self, void* a, void* b, void* c);

}  // namespace

// @name ExprParser::BoolType::vfunc_50
// @class ExprParser::BoolType
// @summary Evaluates a boolean from both stack operands via their child's vfunc slot 3, then forwards both results to ext_0049AD90.
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
void fn_0066EE70(void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)arg4;

    // ExprParser::ValuePtrType slot 3 (+0x0C, bool getter) per metadata/classes.json
    // Second operand first (original: arg2 -> child -> vfunc3(arg2)).
    uint8_t result2 = lift_vcall<uint8_t>(lift_field<void*>(arg2, 0x04), 3, arg2);
    // First operand (original: arg1 -> child -> vfunc3(arg1)).
    uint8_t result1 = lift_vcall<uint8_t>(lift_field<void*>(arg1, 0x04), 3, arg1);

    // Original spills both results into the argument slots and passes their
    // addresses to the callee: &arg1-slot (holds result1), &arg2-slot (holds result2).
    uint8_t slot1 = result1;
    uint8_t slot2 = result2;

    auto callee = reinterpret_cast<ThisCall3Fn>(reinterpret_cast<void*>(&ext_0049AD90));
    callee(static_cast<void*>(&arg3),
           static_cast<void*>(&slot1),
           static_cast<void*>(&slot2),
           reinterpret_cast<void*>(static_cast<uintptr_t>(0x0098B7CCu)));
}
} // namespace lift_0066EE70

// [0x005B65E0] ExprParser::BoolType::vfunc_5 (26 bytes)
namespace lift_005B65E0 {
// @name ExprParser::BoolType::vfunc_5
// @class ExprParser::BoolType
// @summary Auto-lifted identical-shape clone of 0x0046C4E0 (ExceptionWithMessage::throwDefaultMessage_0046C4E0).
// Known callee 0x0046C320: ExceptionWithMessage::constructDefaultMessage (Constructs an ExceptionWithMessage-derived exception with a default message string and installs its vtable.)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk forwarding to MSVCR80!_CxxThrowException.)
// RDATA 0x009DEBA4: .rdata throw info (u32 0x00000000), passed by address as the ThrowInfo argument.
extern uint32_t mem_009DEC1C;

void fn_005B65E0(void) {
    (void)&mem_009DEC1C;
    lift_exc::throw_null_target(0x009DEC1Cu);
}
} // namespace lift_005B65E0

// [0x0066AE90] ExprParser::BoolType::vfunc_0 (36 bytes)
namespace lift_0066AE90 {
// Callee 0x006720A0 (thiscall: ecx = self, one stack argument, callee pops 4 bytes).

// @name ExprParser::BoolType::vfunc_0
// @class ExprParser::BoolType
// @summary Reads one byte from the second argument and passes it to ext_006720A0 on self; returns self.
void* __stdcall fn_0066AE90(void* self, const uint8_t* src) {
    uint8_t flag = *src;
    ext_006720A0(self, static_cast<uint32_t>(flag));
    return self;
}
} // namespace lift_0066AE90

// [0x0067A980] ExprParser::BoolType::vfunc_17 (166 bytes)
namespace lift_0067A980 {
// Callees referenced by the original asm (kept as ext_/mem_ for differential testing).
// Known callee 0x0041CF00: Unknown::CopyFromSource_0041CF00 (copies a (value, object) pair into self; value comes from virtual slot 0x70 of the source object, or 0 if there is no object)
// Known callee 0x00671F30: sub_00671F30 (zeroes the first dword of the output buffer and stores mem_00B599BC into the second dword)

namespace {

// (value, object) pair passed to CopyFromSource and to the virtual slot 0x78 release/handler.
struct ValueObjectPair {
    uint32_t value;
    void*    object;
};

} // namespace

// @name ExprParser::BoolType::vfunc_17
// @class ExprParser::BoolType
// @summary Calls the object's vfunc_16 with the value; on success builds a (result, this) pair, copies it into out via CopyFromSource and forwards it to this->vfunc_30; otherwise zeroes out. Returns out.
// @field ExprParser::BoolType +0x00 void* field_0x00
void* fn_0067A980(void* self, void* out, void* value) {
    // ExprParser::ValuePtrType slot 16 (+0x40, vfunc_16) per metadata/classes.json
    uint32_t result = lift_vcall<uint32_t>(self, 16, value);

    if (result != 0) {
        ValueObjectPair pair{};
        pair.value  = result;
        pair.object = self;

        ext_0041CF00(out, &pair);

        // ExprParser::ValuePtrType slot 30 (+0x78, release) per metadata/classes.json
        if (self != nullptr) {
            lift_vcall<void>(self, 30, static_cast<void*>(&pair));
        }
    } else {
        ext_00671F30(reinterpret_cast<uint32_t*>(out));
    }

    return out;
}
} // namespace lift_0067A980

// [0x0067ABD0]
namespace lift_0067ABD0 {
// @name ExprParser::BoolType::vfunc_23
// @class ExprParser::BoolType
// @summary Evaluates/converts a BoolType expression value, optionally parsing/updating from a string and clearing default zero-like string representations.
// @field ExprParser::BoolType +0x04 void* field_0x04



extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00924EA8;
extern uint32_t mem_00924FF4;
extern const char mem_0098C5C0[]; // "0.0"
extern uint32_t mem_0092A0D0;
extern const char mem_0098C5B0[]; // "Vector(0,0,0)"
extern const char mem_0098C59C[]; // "Vector(0.0,0.0,0.0)"

void* __thiscall fn_0067ABD0(void* self, void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
    // ExprParser::BoolType slot 18 (+0x48, 0x0066CF70) per metadata/classes.json
    void* val = lift_vcall<void*>(self, 18, arg1);
    void* owner = lift_field<void*>(val, 0x4);
    void* tmp = nullptr;
    void* ptr = nullptr;
    if (owner != nullptr) {
        // ExprParser::ValuePtrType slot 28 (+0x70, vfunc_28) per metadata/classes.json
        ptr = lift_vcall<void*>(owner, 28, &tmp, val);
    } else {
        tmp = nullptr;
        ptr = &tmp;
    }

    lift_field<void*>(arg0, 0x0) = *(void**)ptr;
    lift_field<void*>(arg0, 0x4) = owner;

    if (lift_field<uint32_t>(arg1, 0x40) != 0) {
        uint8_t local_buf[0x54];
        ext_0067FA00(local_buf);
        uint8_t ok = ext_00680C10(local_buf, (uint8_t*)arg1 + 0x2c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg3)), static_cast<uint8_t>(0), 1, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2)));
        if ((ok & 0xFF) != 0) {
            ext_00680800(local_buf);
            void* arg0_owner = lift_field<void*>(arg0, 0x4);
            uint32_t dummy = 0;
            // ExprParser::ValuePtrType slot 41 (+0xA4, assign) per metadata/classes.json
            lift_vcall<void>(arg0_owner, 41, arg0, static_cast<void*>(&dummy));
        }
        ext_0048B4C0(local_buf);
    }

    if (arg4 != nullptr) {
        // ExprParser::BoolType slot 18 (+0x48, 0x0066CF70) per metadata/classes.json
        void* val2 = lift_vcall<void*>(self, 18, arg1);
        if (ext_00671F50(arg0, val2) != 0) {
            uint8_t str_buf[32];
            using CopyCtorFn = void (__thiscall*)(void*, const void*);
            using EqCstrFn = bool (__cdecl*)(const void*, const char*);
            using ClearFn = void (__thiscall*)(void*);
            using DtorFn = void (__thiscall*)(void*);

            ((CopyCtorFn)(uintptr_t)mem_00924FE0)(str_buf, arg4);
            ext_006651D0(str_buf);

            EqCstrFn eq_cstr = (EqCstrFn)(uintptr_t)mem_00924FC0;
            if (eq_cstr(str_buf, mem_0098C5C0) ||
                eq_cstr(str_buf, (const char*)&mem_0092A0D0) ||
                eq_cstr(str_buf, mem_0098C5B0) ||
                eq_cstr(str_buf, mem_0098C59C)) {
                ((ClearFn)(uintptr_t)mem_00924EA8)(arg4);
            }

            ((DtorFn)(uintptr_t)mem_00924FF4)(str_buf);
        }
    }

    return arg0;
}
} // namespace lift_0067ABD0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0067A6E0(uint32_t p0, uint32_t p1) { return ::fn_0067A6E0(p0, p1); }
void* ext_0046C430(void* p0) { return ::fn_0046C430(p0); }
void ext_0067A6B0(void* p0, void* p1, uint32_t p2, uint32_t p3) { ::fn_0067A6B0(p0, p1, p2, p3); }
uint8_t ext_0066B1A0(void* p0, void* p1) { return ::fn_0066B1A0(p0, p1); }
void ext_0066B1D0(uint8_t* p0, void* p1) { ::fn_0066B1D0(p0, p1); }
void ext_0067A930(void* p0) { ::fn_0067A930(p0); }
uint32_t ext_0067AA50(void* p0, void* p1) { return ::fn_0067AA50(p0, p1); }
float ext_0067A820(void* p0, void* p1) { return ::fn_0067A820(p0, p1); }
void* ext_0066CF70(void* p0, uint32_t p1) { return ::fn_0066CF70(p0, p1); }
void ext_0067A870(void* p0, void* p1, void* p2) { ::fn_0067A870(p0, p1, p2); }
uint32_t ext_0067A700(const uint32_t* p0, uint32_t p1) { return ::fn_0067A700(p0, p1); }
void* ext_0067AA30(void* p0, void* p1) { return ::fn_0067AA30(p0, p1); }
void* ext_0066AF10(void* p0, const uint8_t* p1) { return ::fn_0066AF10(p0, p1); }
void ext_0066EE70(void* p0, void* p1, void* p2, void* p3) { lift_0066EE70::fn_0066EE70(p0, p1, p2, p3); }
void ext_005B65E0() { lift_005B65E0::fn_005B65E0(); }
void* ext_0066AE90(void* p0, const uint8_t* p1) { return lift_0066AE90::fn_0066AE90(p0, p1); }
void* ext_0067A980(void* p0, void* p1, void* p2) { return lift_0067A980::fn_0067A980(p0, p1, p2); }
void* ext_0067ABD0(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) { return lift_0067ABD0::fn_0067ABD0(p0, p1, p2, p3, p4, p5); }
