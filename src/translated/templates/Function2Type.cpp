// Translated C++20 unit: src/translated/templates/Function2Type.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <stdexcept>

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A398B0;
extern "C" int mem_00A2E2F8;
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A87014;

// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A87014;
// @class ExprParser::Function2Type<SelectionVariable, bool, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, ValuePtr const &, {public: bool __thiscall SelectionVariable::getMethodForEachChild(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, ValuePtr const &), 0}>
// @summary Runtime type check: dynamic-casts self to the type at mem_00A398B0 (source type mem_00A2E2F8) and returns the result or NULL.
void* fn_004ECA70(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A398B0), static_cast<int32_t>(0));
}
// Known callee 0x0067AB10: sub_0067AB10 (105 bytes). Thiscall: receives the exception-object buffer in ecx.

// Known callee 0x0067AB10: sub_0067AB10 (105 bytes). Thiscall: receives the exception-object buffer in ecx.
// @class ExprParser::Function2Type<World, ValuePtr, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class ValuePtr __thiscall World::getCollisionWithSensor(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Runtime type check: dynamic-casts self to the type at mem_00A87014 (source type mem_00A2E2F8) and returns the result or NULL.
void* fn_00594440(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A87014), static_cast<int32_t>(0));
}
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00AA3000;

// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00AA3000;
// @class ExprParser::Function2Type<Randomizer, float, float, float, {public: float __thiscall Randomizer::randBounded(float, float), 0}>
// @summary Unsupported-call stub: builds a local error object via sub_0067AB10, then throws. Never returns normally.
void fn_0067ABB0(void* self) {
    (void)self;
    // The original throws the object built by sub_0067AB10 via MSVC _CxxThrowException
    // (ThrowInfo at mem_00A17E7C is NULL). The concrete exception type is not recovered, so the
    // portable equivalent throws std::runtime_error after running the constructor for its side effects.
    alignas(8) unsigned char exc[0x28];
    ext_0067AB10(exc);
    throw std::runtime_error("ExprParser::Function2Type<Randomizer>::vfunc_1: unsupported call");
}

// [0x0068C120]
namespace lift_0068C120 {

// @name ExprParser::Function2Type<Randomizer, float, float, float, &Randomizer::randBounded>::vfunc_49
// @class ExprParser::Function2Type<Randomizer, float, float, float, &Randomizer::randBounded>
// @summary Evaluates two float expression arguments, calls Randomizer::randBounded, and stores the result into arg0.
void* __thiscall fn_0068C120(void* self, void* arg0, void* arg1, void* arg2, void* arg3) {
    (void)self;
    void* randomizer = *reinterpret_cast<void**>(arg1);

    void* type3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg3) + 0x4);
    void** vtbl3 = *reinterpret_cast<void***>(type3);
    using EvalFloatFn = float(__stdcall*)(void*);
    float maxVal = reinterpret_cast<EvalFloatFn>(vtbl3[1])(arg3);

    void* type2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg2) + 0x4);
    void** vtbl2 = *reinterpret_cast<void***>(type2);
    float minVal = reinterpret_cast<EvalFloatFn>(vtbl2[1])(arg2);

    float result = ext_0068BDF0(randomizer, minVal, maxVal);
    ext_00672080(arg0, result);
    return arg0;
}
} // namespace lift_0068C120

// [0x0068BD10] ExprParser::Function2Type<Randomizer, float, float, float, {public: float __thiscall Randomizer::randBounded(float, float), 0}>::vfunc_16 (30 bytes)
namespace lift_0068BD10 {
extern int mem_00A2E2F8;
extern int mem_00AA3000;

// @name ExprParser::Function2Type<Randomizer, float, float, float, {public: float __thiscall Randomizer::randBounded(float, float), 0}>::vfunc_16
// @class ExprParser::Function2Type<Randomizer, float, float, float, {public: float __thiscall Randomizer::randBounded(float, float), 0}>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_0068BD10(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00AA3000), static_cast<int32_t>(0));
}
} // namespace lift_0068BD10

// [0x004EE390]
namespace lift_004EE390 {
// @name ExprParser::Function2Type<SelectionVariable,bool,std::string const&,ValuePtr const&,SelectionVariable::getMethodForEachChild>::vfunc_49
// @class ExprParser::Function2Type
// @summary Evaluates SelectionVariable::getMethodForEachChild on a string and ValuePtr argument and stores the bool result into a ValuePtr.


extern uint32_t mem_00924FF4;

void* __stdcall fn_004EE390(void* arg1, void* arg2, void* arg3, void* arg4) {
    uint8_t str_buf[28] = {};
    void* target = *reinterpret_cast<void**>(arg2);
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg3) + 0x4);
    uint32_t str_ptr = ext_0046E780(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg3)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2)));
    uint8_t res = static_cast<uint8_t>(ext_004EDE30(target, reinterpret_cast<void*>(str_ptr), arg4));
    uint32_t packed = (reinterpret_cast<uintptr_t>(arg2) & ~0xFFu) | res;
    ext_006720A0(arg1, packed);
    using dtor_fn = void (__thiscall*)(void*);
    reinterpret_cast<dtor_fn>(mem_00924FF4)(str_buf);
    return arg1;
}
} // namespace lift_004EE390

// [0x00594AA0] ExprParser::Function2Type<World, ValuePtr, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class ValuePtr __thiscall World::getCollisionWithSensor(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::vfunc_49 (252 bytes)
namespace lift_00594AA0 {
// Known callee 0x0046E780: Unknown::forwardVtableSlot4 (Calls virtual slot 4 on self with two forwarded args and a zero arg; returns the first arg.)
// Callee 0x00593F90 (102B): thiscall, three stack args, returns a pointer to the result object.
// Listed in the callee metadata but not called by the disassembled bytes; only the address is taken below.
// Import slot 0x00924FF4 holding the std::string destructor entry point.
extern uint32_t mem_00924FF4;

// @name ExprParser::Function2Type::vfunc_49
// @class ExprParser::Function2Type<World, ValuePtr, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class ValuePtr __thiscall World::getCollisionWithSensor(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Resolves two string arguments through helper calls, invokes the sensor lookup on the first result, and writes a ValuePtr into the out buffer
// @field ValuePtr +0x00 void* field_0x00
// @field ValuePtr +0x04 void* field_0x04
void* __thiscall fn_00594AA0(void* self, void* arg0, void* out, void* a, void* b) {
    (void)self;
    (void)arg0;
    // Address-only references: metadata lists these callees, but the bytes never call them.

    using VFunc70 = void* (__thiscall*)(void* self, void* a1, void* a2);
    using VFunc78 = void (__thiscall*)(void* self, void* a1);
    using DtorFn = void (__thiscall*)(void* self);

    // Stack temporaries: two std::string objects and one ValuePtr.
    alignas(8) unsigned char x1[28];
    alignas(8) unsigned char x2[28];
    void* x3[2] = {nullptr, nullptr};

    void* this_obj = lift_field<void*>(out, 0);

    // First string temporary is filled from b via the helper at 0x0046E780.
    void* x1_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0046E780(lift_field<void*>(b, 4), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(x1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out)))));

    // Second string temporary is filled from a via the same helper.
    void* x2_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0046E780(lift_field<void*>(b, 4), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(x2)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a)))));

    // Lookup against this_obj writes its result into x3 and returns the result object.
    void* r = (static_cast<void>(x1_ptr), ext_00593F90(reinterpret_cast<uint32_t*>(this_obj), x3, x2_ptr));

    void* y = nullptr;
    void* value_src = &y;
    void* r_obj = lift_field<void*>(r, 4);
    if (r_obj != nullptr) {
        void** vt = *reinterpret_cast<void***>(r_obj);
        VFunc70 fn = reinterpret_cast<VFunc70>(vt[0x70 / sizeof(void*)]);
        value_src = fn(r_obj, &y, r);
    }
    void* value = lift_field<void*>(value_src, 0);

    lift_field<void*>(out, 0) = value;
    lift_field<void*>(out, 4) = lift_field<void*>(r, 4);

    // Release the ValuePtr temporary through its object's slot 0x78.
    if (x3[1] != nullptr) {
        void** vt = *reinterpret_cast<void***>(x3[1]);
        VFunc78 release = reinterpret_cast<VFunc78>(vt[0x78 / sizeof(void*)]);
        release(x3[1], x3);
    }

    // Destroy the two std::string temporaries through the import slot.
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(x2);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(x1);

    return out;
}
} // namespace lift_00594AA0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004ECA70(void* p0) { return ::fn_004ECA70(p0); }
void* ext_00594440(void* p0) { return ::fn_00594440(p0); }
void ext_0067ABB0(void* p0) { ::fn_0067ABB0(p0); }
void* ext_0068C120(void* p0, void* p1, void* p2, void* p3, void* p4) { return lift_0068C120::fn_0068C120(p0, p1, p2, p3, p4); }
void* ext_0068BD10(void* p0) { return lift_0068BD10::fn_0068BD10(p0); }
void* ext_004EE390(void* p0, void* p1, void* p2, void* p3) { return lift_004EE390::fn_004EE390(p0, p1, p2, p3); }
void* ext_00594AA0(void* p0, void* p1, void* p2, void* p3, void* p4) { return lift_00594AA0::fn_00594AA0(p0, p1, p2, p3, p4); }
