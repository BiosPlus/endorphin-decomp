// Lifted C++ translation unit: lifted/leaf/decompiled_610000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>
#include <new>
#include <string>

#include <string>
namespace lift_00611160 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name readFloatAtIndex3
// @summary Returns element 3 of the float array held by the sub-object at this+0x08.
// @field Unknown +0x08 uint32_t field_0x08
float fn_00611160(uint32_t ecx) {
    return ext_005B11E0(ecx + 0x8u, 3u);
}
} // namespace lift_00611160
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_00610B20 {
// Known callee 0x00594000: sub_00594000 (cdecl, no args; returns global int32 mem_00B40D08).
extern int32_t __cdecl ext_00594000();
// Callee 0x00678130: sub_00678130 (61B, not yet lifted). ecx = this, one float stack arg
// (callee pops it, as the caller does no stack fixup after the call).
extern void __thiscall ext_00678130(void* self, float arg);

// @name ForwardFloat08ToSubobject2E0
// @summary Reads float self+0x08, obtains an int32 key from ext_00594000, then calls ext_00678130 on the object at key+0x2E0 passing the saved float.
// @field Unknown +0x08 float field_0x08
extern void __thiscall fn_00610B20(void* self) {
    // The original loads the float before the call to ext_00594000, which can clobber state;
    // the value is captured first and passed on unchanged.
    const float value = lift_field<float>(self, 0x08);

    const int32_t key = ext_00594000();

    // lea ecx, [eax + 0x2E0]: the subobject address is derived from the returned key.
    void* subobject = reinterpret_cast<void*>(static_cast<intptr_t>(key) + 0x2E0);
    ext_00678130(subobject, value);
}
} // namespace lift_00610B20
#include <stdint.h>

// [0x00610B40] sub_00610B40 (34 bytes)
namespace lift_00610B40 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
// Callee 0x006781B0: thiscall, one float stack arg (callee pops 4), returns float in st(0).
extern float __thiscall ext_006781B0(void* self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::JointLimit, float, &public: float __thiscall NMData::JointLimit::getUserValue(void) const, float, &public: void __thiscall NMData::JointLimit::setUserValue(float)>::setFieldF08FromChild
// @class ExprParser::ReadWriteMethodType<NMData::JointLimit, float, &public: float __thiscall NMData::JointLimit::getUserValue(void) const, float, &public: void __thiscall NMData::JointLimit::setUserValue(float)>
// @summary Gets an int32 handle from ext_00594000, calls ext_006781B0 on the object at (handle + 0x2E0) with the float argument, and stores the float result into this+0x08; thiscall, callee pops 4 bytes.
// @field Unknown +0x08 float field_0x08
extern void __thiscall fn_00610B40(void* self, float value) {
    uintptr_t child = static_cast<uint32_t>(ext_00594000()) + 0x2E0;
    float result = ext_006781B0(reinterpret_cast<void*>(child), value);
    lift_field<float>(self, 0x08) = result;
}
} // namespace lift_00610B40

// [0x00610CB0]
namespace lift_00610CB0 {
// @name NMData::HingeLimit::getUserLowerLimit
// @class ExprParser::ReadMethodType<NMData::HingeLimit, float, &public: float __thiscall NMData::HingeLimit::getUserLowerLimit(void) const, 0>
// @summary Gets float at index 0 from this+0x20 and passes it to ext_00678130 on (ext_00594000() + 0x2e0)
// @field Self +0x20 uint8_t field_0x20

extern float __thiscall ext_005B11E0(uint32_t ecx, uint32_t index);
extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(uint32_t ecx, float val);

extern void __thiscall fn_00610CB0(uint32_t ecx) {
    float val = ext_005B11E0(ecx + 0x20, 0);
    int32_t base = ext_00594000();
    ext_00678130(static_cast<uint32_t>(base) + 0x2e0, val);
}
} // namespace lift_00610CB0

// [0x00611170]
namespace lift_00611170 {
extern float __thiscall ext_005B11E0(uint32_t ecx, uint32_t index);
extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(uint32_t ecx, float value);

// @name NMData::TwistAndSwingLimit::getUserTwistSize
// @class ExprParser::ReadMethodType<NMData::TwistAndSwingLimit, float, &public: float __thiscall NMData::TwistAndSwingLimit::getUserTwistSize(void) const, 0>
// @summary Fetches float at index 0 from (this + 0x8) and passes it to ext_00678130 on (ext_00594000() + 0x2e0)
// @field unknown +0x08 uint32_t field_0x08
extern void __thiscall sub_00611170(uint32_t ecx) {
    float val = ext_005B11E0(ecx + 0x8, 0);
    int32_t obj = ext_00594000();
    ext_00678130(static_cast<uint32_t>(obj) + 0x2e0, val);
}
} // namespace lift_00611170

// [0x006111D0]
namespace lift_006111D0 {
extern float __thiscall ext_005B11E0(uint32_t ecx, uint32_t index);
extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(uint32_t ecx, float value);

// @name NMData::TwistAndSwingLimit::getUserSwing2Size
// @class ExprParser::ReadMethodType<NMData::TwistAndSwingLimit, float, &public: float __thiscall NMData::TwistAndSwingLimit::getUserSwing2Size(void) const, 0>
// @summary Fetches a float at index 2 from this+0x8 and passes it to sub_00678130 on global+0x2E0
// @field unknown +0x08 uint32_t field_0x08
extern void __thiscall fn_006111D0(uint32_t ecx) {
    float val = ext_005B11E0(ecx + 0x8, 2);
    int32_t obj = ext_00594000();
    ext_00678130(static_cast<uint32_t>(obj) + 0x2E0, val);
}
} // namespace lift_006111D0

// [0x006111A0]
namespace lift_006111A0 {
// @name NMData::TwistAndSwingLimit::getUserSwing1Size
// @class ExprParser::ReadMethodType<NMData::TwistAndSwingLimit, float, &public: float __thiscall NMData::TwistAndSwingLimit::getUserSwing1Size(void) const, 0>
// @summary Gets float at index 1 from this+0x8 and passes it to global object at +0x2E0
// @field this +0x08 struct field_0x08


extern float __thiscall ext_005B11E0(uint32_t ecx, uint32_t index);
extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(uint32_t ecx, float value);

extern void __thiscall sub_006111A0(uint32_t ecx) {
    float val = ext_005B11E0(ecx + 0x8, 1);
    int32_t obj = ext_00594000();
    ext_00678130(static_cast<uint32_t>(obj) + 0x2E0, val);
}
} // namespace lift_006111A0

// [0x006118E0]
namespace lift_006118E0 {
// @name invokeVFunc10CAndForwardTo00678130
// @class ExprParser::ReadMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing1(void) const, 0}, 0>
// @summary Calls virtual method at +0x10C with arg 1, then passes the float result to ext_00678130 on ext_00594000() + 0x2E0.
// @field Self +0x000 void* vtable

extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(void* self, float value);

extern void __thiscall fn_006118E0(void* self) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using VFunc10C = float(__thiscall*)(void*, int32_t);
    auto vfunc = reinterpret_cast<VFunc10C>(vtable[0x10C / 4]);
    float val = vfunc(self, 1);
    uintptr_t obj = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    ext_00678130(reinterpret_cast<void*>(obj + 0x2E0), val);
}
} // namespace lift_006118E0

// [0x00611950]
namespace lift_00611950 {
// @name NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing2
// @class ExprParser::ReadMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing2(void) const, 0}, 0>
// @summary Calls vtable[0x10c](2) to get a float, then passes it to ext_00678130 on (ext_00594000() + 0x2e0).


extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(void* this_ptr, float val);

extern void __thiscall fn_00611950(void* this_ptr) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(this_ptr);
    using VFunc_0x10C = float(__thiscall*)(void*, int32_t);
    auto vfunc = reinterpret_cast<VFunc_0x10C>(vtable[0x10C / 4]);
    float val = vfunc(this_ptr, 2);

    int32_t base = ext_00594000();
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(base) + 0x2E0);
    ext_00678130(target, val);
}
} // namespace lift_00611950

// [0x00611870]
namespace lift_00611870 {
// @name NMData::HingeConstraint::getUserInitialTwist
// @class ExprParser::ReadMethodType<NMData::HingeConstraint, float, {private: float __thiscall NMData::HingeConstraint::getUserInitialTwist(void) const, 0}, 0>
// @summary Calls vtable+0x10c(0) on self to get a float and passes it to ext_00678130 on ext_00594000() + 0x2e0.
// @field Self +0x00 void** vtable


extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00678130(void* self, float value);

extern void __thiscall fn_00611870(void* self) {
    using VFunc = float(__thiscall*)(void*, int32_t);
    void** vtable = *reinterpret_cast<void***>(self);
    VFunc vfunc = reinterpret_cast<VFunc>(vtable[0x10c / sizeof(void*)]);
    float val = vfunc(self, 0);
    int32_t base = ext_00594000();
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(base)) + 0x2e0);
    ext_00678130(target, val);
}
} // namespace lift_00611870

// [0x00611910] sub_00611910 (57 bytes)
namespace lift_00611910 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
// Callee 0x006781B0: thiscall, one float stack arg (callee pops 4), returns float in st(0).
extern float __thiscall ext_006781B0(void* self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing1(void) const, 0}, float, {private: void __thiscall NMData::SecondaryTwistAndSwingConstraint::setUserInitialSwing1(float), 0}>::forwardFloatThroughChildAndVirtualF0
// @class ExprParser::ReadWriteMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing1(void) const, 0}, float, {private: void __thiscall NMData::SecondaryTwistAndSwingConstraint::setUserInitialSwing1(float), 0}>
// @summary Gets an int32 handle from ext_00594000, passes (handle + 0x2E0) and the float argument to ext_006781B0, then calls the object's vtable slot at +0xF0 as (this, 1, result).
// @field Unknown +0x00 void* vtable
void __thiscall fn_00611910(void* self, float value) {
    uintptr_t child = static_cast<uint32_t>(ext_00594000()) + 0x2E0;
    float result = ext_006781B0(reinterpret_cast<void*>(child), value);

    // Virtual call: vtable slot at +0xF0, thiscall, args (int32 flag = 1, float value).
    using VSlot = void(__thiscall*)(void* self, int32_t flag, float value);
    void* vtable = lift_field<void*>(self, 0x00);
    VSlot slot = reinterpret_cast<VSlot>(lift_field<void*>(vtable, 0xF0));
    slot(self, 1, result);
}
} // namespace lift_00611910

// [0x006118A0] sub_006118A0 (57 bytes)
namespace lift_006118A0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void);
// Callee 0x006781B0: sub_006781B0 (63B, not yet lifted). thiscall: ecx = this, one float stack arg, float result in st0.
extern float ext_006781B0(void* self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::HingeConstraint, float, {private: float __thiscall NMData::HingeConstraint::getUserInitialTwist(void) const, 0}, float, {private: void __thiscall NMData::HingeConstraint::setUserInitialTwist(float), 0}>::ForwardFloatThroughGlobalSubobjectToVtblSlot60
// @class ExprParser::ReadWriteMethodType<NMData::HingeConstraint, float, {private: float __thiscall NMData::HingeConstraint::getUserInitialTwist(void) const, 0}, float, {private: void __thiscall NMData::HingeConstraint::setUserInitialTwist(float), 0}>
// @summary Gets a global int32 via ext_00594000, passes this+0x2E0 of that value and the float arg to ext_006781B0, then calls this->vtbl[0xF0/4] with (result, 0).
// @field Unknown +0x00 void* vptr
void fn_006118A0(void* self, float value) {
    uint32_t global = static_cast<uint32_t>(ext_00594000());   // call 0x594000; eax = global
    uintptr_t subobject = static_cast<uintptr_t>(global + 0x2E0); // lea ecx, [eax + 0x2e0]
    float result = ext_006781B0(reinterpret_cast<void*>(subobject), value); // fstp [esp+8] overwrites arg with result

    void* vptr = lift_field<void*>(self, 0x00);                // mov eax, [esi]
    void* slot = lift_field<void*>(vptr, 0xF0);                // mov edx, [eax + 0xf0]
    using SlotFn = void (*)(void* thisPtr, float arg, int32_t zero);
    SlotFn fn = reinterpret_cast<SlotFn>(slot);
    fn(self, result, 0);                                       // push result; push 0; mov ecx, esi; call edx
}
} // namespace lift_006118A0

// [0x00611980] sub_00611980 (57 bytes)
namespace lift_00611980 {
// @name ExprParser::ReadWriteMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing2(void) const, 0}, float, {private: void __thiscall NMData::SecondaryTwistAndSwingConstraint::setUserInitialSwing2(float), 0}>::forwardFloatThroughChildAndVirtualF0
// @summary Auto-lifted identical-shape clone of 0x00611910 (Unknown::forwardFloatThroughChildAndVirtualF0).
namespace lift_00611910 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
// Callee 0x006781B0: thiscall, one float stack arg (callee pops 4), returns float in st(0).
extern float __thiscall ext_006781B0(void* self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing2(void) const, 0}, float, {private: void __thiscall NMData::SecondaryTwistAndSwingConstraint::setUserInitialSwing2(float), 0}>::forwardFloatThroughChildAndVirtualF0
// @class ExprParser::ReadWriteMethodType<NMData::SecondaryTwistAndSwingConstraint, float, {private: float __thiscall NMData::SecondaryTwistAndSwingConstraint::getUserInitialSwing2(void) const, 0}, float, {private: void __thiscall NMData::SecondaryTwistAndSwingConstraint::setUserInitialSwing2(float), 0}>
// @summary Gets an int32 handle from ext_00594000, passes (handle + 0x2E0) and the float argument to ext_006781B0, then calls the object's vtable slot at +0xF0 as (this, 1, result).
// @field Unknown +0x00 void* vtable
void __thiscall fn_00611980(void* self, float value) {
    uintptr_t child = static_cast<uint32_t>(ext_00594000()) + 0x2E0;
    float result = ext_006781B0(reinterpret_cast<void*>(child), value);

    // Virtual call: vtable slot at +0xF0, thiscall, args (int32 flag = 1, float value).
    using VSlot = void(__thiscall*)(void* self, int32_t flag, float value);
    void* vtable = lift_field<void*>(self, 0x00);
    VSlot slot = reinterpret_cast<VSlot>(lift_field<void*>(vtable, 0xF0));
    slot(self, 2, result);
}
} // namespace lift_00611910
} // namespace lift_00611980

// [0x006123C0]
namespace lift_006123C0 {
extern uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index);
extern void __thiscall ext_005E1330(void* self);
extern void* __thiscall ext_00493EE0(void* ecx);
extern int32_t __cdecl ext_00594000(void);

// @name setElement1AndNotify
// @summary Sets float element 1 at +0x8, sets flag at +0xc, forwards vcall 0xCC via +0xbc, and dispatches slot 0x154 on global+0x258.
// @field UnknownClass +0x08 uint8_t[] field_0x08
// @field UnknownClass +0x0c uint8_t field_0x0c
// @field UnknownClass +0xbc void** field_0xbc
extern void __thiscall fn_006123C0(uintptr_t self, float value) {
    uint32_t* elem = ext_005B11D0(self + 0x8, 1);
    *reinterpret_cast<float*>(elem) = value;
    *reinterpret_cast<uint8_t*>(self + 0xc) = 1;

    void** sub = *reinterpret_cast<void***>(self + 0xbc);
    if (*sub != nullptr) {
        ext_005E1330(*sub);
    }

    int32_t global_obj = ext_00594000();
    if (global_obj != 0) {
        ext_00493EE0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global_obj)) + 0x258));
    }
}
} // namespace lift_006123C0

// [0x00612410]
namespace lift_00612410 {
// @name setElement2AndNotify
// @summary Stores a float into element 2 of subobject +0x8, sets flag +0xC, and notifies subobject +0xBC and global +0x258.
// @field UnknownClass +0x08 uint8_t[] field_0x08
// @field UnknownClass +0x0C uint8_t field_0x0C
// @field UnknownClass +0xBC void** field_0xBC


void* __fastcall ext_00493EE0(void* ecx);
int32_t __cdecl ext_00594000(void);
uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index);
void __fastcall ext_005E1330(void* self);

void __thiscall fn_00612410(uintptr_t self, float value) {
    uint32_t* elem = ext_005B11D0(self + 0x8, 2);
    *reinterpret_cast<float*>(elem) = value;
    *reinterpret_cast<uint8_t*>(self + 0xC) = 1;

    void** sub = *reinterpret_cast<void***>(self + 0xBC);
    if (*sub != nullptr) {
        ext_005E1330(*sub);
    }

    int32_t obj = ext_00594000();
    if (obj != 0) {
        ext_00493EE0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj) + 0x258));
    }
}
} // namespace lift_00612410

// [0x00612460]
namespace lift_00612460 {
// @name setElement3AndNotify
// @summary Sets float element 3 in subobject at +0x8, marks flag at +0xC, notifies subobject at +0xBC, and dispatches virtual slot 0x154 on global object +0x258 if non-null.
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x0C uint8_t field_0x0C
// @field UnknownClass +0xBC void* field_0xBC


void* __thiscall ext_00493EE0(void* ecx);
int32_t __cdecl ext_00594000(void);
uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index);
void __thiscall ext_005E1330(void* self);

void __thiscall fn_00612460(void* self, float value) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t* elemPtr = ext_005B11D0(reinterpret_cast<uintptr_t>(base + 0x8), 3);
    *reinterpret_cast<float*>(elemPtr) = value;
    *reinterpret_cast<uint8_t*>(base + 0xC) = 1;

    void** subObjPtr = *reinterpret_cast<void***>(base + 0xBC);
    if (*subObjPtr != nullptr) {
        ext_005E1330(*subObjPtr);
    }

    int32_t globalObj = ext_00594000();
    if (globalObj != 0) {
        ext_00493EE0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(globalObj))) + 0x258);
    }
}
} // namespace lift_00612460

// [0x00610C60]
namespace lift_00610C60 {
extern uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index);

// @name NMData::HingeConstraint::setElementFromVec4
// @class NMData::HingeConstraint
// @summary Copies 4 floats from a source struct into indexed fields and an element pointer, then sets a dirty flag.
// @field UnknownClass +0x04 uint8_t field_0x04
// @field UnknownClass +0x08 float[] field_0x08
// @field UnknownClass +0x10 float[] field_0x10
// @field UnknownClass +0x18 float[] field_0x18
// @field UnknownClass +0x20 UnknownClass field_0x20
void __thiscall sub_00610C60(uintptr_t self, uintptr_t src, uint32_t index) {
    uint32_t* dst = ext_005B11D0(self + 0x20, index);
    *reinterpret_cast<float*>(dst) = *reinterpret_cast<const float*>(src + 0x8);
    *reinterpret_cast<float*>(self + 4 * index + 0x8) = *reinterpret_cast<const float*>(src + 0xc);
    *reinterpret_cast<float*>(self + 4 * index + 0x18) = *reinterpret_cast<const float*>(src + 0x14);
    *reinterpret_cast<float*>(self + 4 * index + 0x10) = *reinterpret_cast<const float*>(src + 0x10);
    *reinterpret_cast<uint8_t*>(self + 0x4) = 1;
}
} // namespace lift_00610C60

// [0x00612370] Unknown::setFirstElementAndNotify (69 bytes)
namespace lift_00612370 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* __thiscall ext_005B11D0(void* self, uint32_t index);
// Known callee 0x005E1330: Unknown::ForwardVCall0xCCToSubobjectField0x234 (If the subobject at +0x234 is non-null, call its virtual slot 0xCC with self as the stack argument.)
extern void ext_005E1330(void* self);
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx);

// @name setFirstElementAndNotify
// @summary Stores the float argument into element 0 of the inline array at this+0x8, sets the flag at +0xC, forwards a notify through the object at +0xBC, and dispatches on the global handle's +0x258 subobject when the handle is non-zero.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0xBC void* field_0xBC
void __thiscall fn_00612370(void* self, float value) {
    // Global int32 handle, treated as a pointer-sized value below.
    const uintptr_t handle = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));

    // Element 0 of the array at this+0x8 receives the float argument.
    void* subobject = static_cast<uint8_t*>(self) + 0x8;
    uint32_t* elem = ext_005B11D0(subobject, 0);
    std::memcpy(elem, &value, sizeof value);

    lift_field<uint8_t>(self, 0xC) = 1;

    // Notify the object referenced at +0xBC if its first dword is non-null.
    void* obj = lift_field<void*>(self, 0xBC);
    void* inner = *static_cast<void**>(obj);
    if (inner != nullptr) {
        ext_005E1330(inner);
    }

    // Dispatch on the handle's +0x258 subobject.
    if (handle != 0) {
        ext_00493EE0(reinterpret_cast<void*>(handle + 0x258));
    }
}
} // namespace lift_00612370

// [0x00610C10] sub_00610C10 (76 bytes)
namespace lift_00610C10 {
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index);

// Float constants in .rdata
extern float mem_0092C8CC; // 1.5f
extern float mem_0093E990; // 1000.0f
extern float mem_0093F8EC; // 0.1f

// @name NMData::HingeConstraint::ResetAndSetDefaults_00610C10
// @class NMData::HingeConstraint
// @summary Thiscall initializer: clears flag byte at +0x04, zeroes the two 32-bit elements at indices 1 and 0 of the inline array at +0x20, and stores the float defaults 1.5, 1000.0 and 0.1 into the +0x08..+0x1C pairs.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 uint8_t field_0x20
void fn_00610C10(void* self) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);

    // mov byte ptr [esi + 0x4], 0x0
    lift_field<uint8_t>(obj, 0x04) = 0;

    // Element 1 of the inline array at +0x20 = 0.0f (fldz/fstp; +0.0f bit pattern is 0)
    uintptr_t arr = reinterpret_cast<uintptr_t>(obj + 0x20);
    uint32_t* elem1 = ext_005B11D0(arr, 1);
    *elem1 = 0u;

    // Element 0 of the inline array at +0x20 = 0.0f
    uint32_t* elem0 = ext_005B11D0(arr, 0);
    *elem0 = 0u;

    // fld [0x92c8cc] -> fst [esi+0xc] -> fstp [esi+0x8]
    float v1 = mem_0092C8CC;
    lift_field<float>(obj, 0x0C) = v1;
    lift_field<float>(obj, 0x08) = v1;

    // fld [0x93e990] -> fst [esi+0x1c] -> fstp [esi+0x18]
    float v2 = mem_0093E990;
    lift_field<float>(obj, 0x1C) = v2;
    lift_field<float>(obj, 0x18) = v2;

    // fld [0x93f8ec] -> fst [esi+0x14] -> fstp [esi+0x10]
    float v3 = mem_0093F8EC;
    lift_field<float>(obj, 0x14) = v3;
    lift_field<float>(obj, 0x10) = v3;
}
} // namespace lift_00610C10

// [0x006110A0]
namespace lift_006110A0 {
// @name mapIndexToOffset
// @class NMData::JointLimit
// @summary Maps an unsigned index (0..3) to a slot index (0, 1, 1, 2) or 4 if out of range.

uint32_t __stdcall sub_006110A0(uint32_t index) {
    switch (index) {
        case 0:
            return 0;
        case 1:
        case 2:
            return 1;
        case 3:
            return 2;
        default:
            return 4;
    }
}
} // namespace lift_006110A0

// [0x00611100] sub_00611100 (24 bytes)
namespace lift_00611100 {
// Known callee 0x006110A0: mapIndexToOffset (Maps an unsigned index (0..3) to a slot index (0, 1, 1, 2) or 4 if out of range.)
extern uint32_t ext_006110A0(uint32_t index);

// @name setSlotValue
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Maps index to a slot via mapIndexToOffset and stores a float into the slot array at +0xAC.
// @field Unknown +0xAC float field_0xac
// @field Unknown +0xB0 float field_0xb0
// @field Unknown +0xB4 float field_0xb4
// @field Unknown +0xB8 float field_0xb8
// @field Unknown +0xBC float field_0xbc
void fn_00611100(void* self, uint32_t index, float value) {
    const uint32_t slot = ext_006110A0(index);
    lift_field<float>(self, static_cast<ptrdiff_t>(0xac + 4 * slot)) = value;
}
} // namespace lift_00611100

// [0x00611140] sub_00611140 (20 bytes)
namespace lift_00611140 {
// Known callee 0x006110A0: mapIndexToOffset (Maps an unsigned index (0..3) to a slot index (0, 1, 1, 2) or 4 if out of range.)
extern uint32_t ext_006110A0(uint32_t index);

// @name getFloatBySlotIndex
// @class NMData::JointLimit
// @summary Maps the argument index to a slot (0..4) via mapIndexToOffset, then returns the float at this+0xAC+4*slot (x87 st0); thiscall, callee pops 4.
// @field <unknown> +0xAC float field_0xAC
// @field <unknown> +0xB0 float field_0xB0
// @field <unknown> +0xB4 float field_0xB4
// @field <unknown> +0xB8 float field_0xB8
// @field <unknown> +0xBC float field_0xBC
float fn_00611140(void* self, uint32_t index) {
    uint32_t slot = ext_006110A0(index);                       // push eax ; call mapIndexToOffset
    return lift_field<float>(self, 0xACu + 4u * slot);         // fld dword ptr [ecx + 4*eax + 0xac] ; ret 4
}
} // namespace lift_00611140

// [0x00611120]
namespace lift_00611120 {
// Known callee 0x006110A0: mapIndexToOffset (Maps an unsigned index (0..3) to a slot index (0, 1, 1, 2) or 4 if out of range.)
extern uint32_t __stdcall ext_006110A0(uint32_t index);

// @name NMData::JointLimit::getFloatSlot
// @class NMData::JointLimit
// @summary Maps an index to a slot via mapIndexToOffset and returns the float stored at this+0xA0 + 4*slot.
// @field Unknown +0xA0 float field_0xA0 (array of 5 float slots; element i at +0xA0 + 4*i)
float __thiscall fn_00611120(void* self, uint32_t index) {
    const uint32_t slot = ext_006110A0(index);
    const uint8_t* base = static_cast<const uint8_t*>(self);
    float value;
    std::memcpy(&value, base + 0xA0 + static_cast<size_t>(slot) * 4, sizeof(value));
    return value;
}
} // namespace lift_00611120

// [0x00612310] sub_00612310 (82 bytes)
namespace lift_00612310 {
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(void* self, uint32_t index);
// Callee 0x006110E0: unknown thiscall (self, index, value); no signature recovered yet.
extern void ext_006110E0(void* self, uint32_t index, float value);
// Known callee 0x00611100: setSlotValue (Maps index to a slot via mapIndexToOffset and stores a float into the slot array at +0xAC.)
extern void ext_00611100(void* self, uint32_t index, float value);
// Known callee 0x006110A0: mapIndexToOffset (Maps an unsigned index (0..3) to a slot index (0, 1, 1, 2) or 4 if out of range.)
extern uint32_t ext_006110A0(uint32_t index);

namespace {

inline float load_f32(const uint8_t* p) {
    float f;
    std::memcpy(&f, p, sizeof f);
    return f;
}

} // namespace

// @name NMData::PrimaryTwistAndSwingConstraint::applySourceParams
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Copies source float/byte params into this object: stores src+0x08 into the element at index of the +0x08 sub-array, forwards src+0x0C and src+0x14 to the slot setters, and writes src+0x04 (byte) at this + slot(index) + 4.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 UnknownClass field_0x08
void fn_00612310(void* self, const uint8_t* src, uint32_t index) {
    // src layout (argument, class not recovered):
    //   src+0x04 : uint8_t  flag
    //   src+0x08 : float    elementValue
    //   src+0x0C : float    slotValueA
    //   src+0x14 : float    slotValueB
    auto* base = static_cast<uint8_t*>(self);

    // Store elementValue into the 32-bit element at index of this+0x08 (UnknownClass).
    const float elementValue = load_f32(src + 0x08);
    uint32_t* element = ext_005B11D0(base + 0x08, index);
    std::memcpy(element, &elementValue, sizeof elementValue);

    ext_006110E0(self, index, load_f32(src + 0x0C));
    ext_00611100(self, index, load_f32(src + 0x14));

    // Byte store at this + slot(index) + 4.
    const uint32_t slot = ext_006110A0(index);
    base[slot + 0x04] = src[0x04];
}
} // namespace lift_00612310

// [0x0061DC40] sub_0061DC40 (87 bytes)
namespace lift_0061DC40 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B490D8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B490D4;

// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @class NMData::JointLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DC40() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A93EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B490D8 & 1u) == 0) {
        mem_00B490D8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B490D4, frame[0]);
        mem_00B490D4 = 0x972E34u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B490D4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DC40

// [0x0061DCA0] sub_0061DCA0 (87 bytes)
namespace lift_0061DCA0 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B490E0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B490DC;

// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @class NMData::JointLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DCA0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A940Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B490E0 & 1u) == 0) {
        mem_00B490E0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B490DC, frame[0]);
        mem_00B490DC = 0x972FE4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B490DC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DCA0

// [0x0061DD00] sub_0061DD00 (87 bytes)
namespace lift_0061DD00 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B490E8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B490E4;

// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @class NMData::JointLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DD00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A942Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B490E8 & 1u) == 0) {
        mem_00B490E8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B490E4, frame[0]);
        mem_00B490E4 = 0x973194u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B490E4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DD00

// [0x0061DD60] sub_0061DD60 (87 bytes)
namespace lift_0061DD60 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B490F0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B490EC;

// @name NMData::JointLimit::call_storeArgIntoFirstDword
// @class NMData::JointLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DD60() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A944Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B490F0 & 1u) == 0) {
        mem_00B490F0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B490EC, frame[0]);
        mem_00B490EC = 0x973344u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B490EC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DD60

// [0x0061DDC0] sub_0061DDC0 (87 bytes)
namespace lift_0061DDC0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B490F8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B490F4;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DDC0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A946Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B490F8 & 1u) == 0) {
        mem_00B490F8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B490F4, frame[0]);
        mem_00B490F4 = 0x9734F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B490F4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DDC0

// [0x0061DE20] sub_0061DE20 (87 bytes)
namespace lift_0061DE20 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49100;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B490FC;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DE20() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A948Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49100 & 1u) == 0) {
        mem_00B49100 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B490FC, frame[0]);
        mem_00B490FC = 0x9736A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B490FC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DE20

// [0x0061DE80] sub_0061DE80 (87 bytes)
namespace lift_0061DE80 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49108;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49104;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DE80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A94AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49108 & 1u) == 0) {
        mem_00B49108 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49104, frame[0]);
        mem_00B49104 = 0x973854u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49104;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DE80

// [0x0061DEE0] sub_0061DEE0 (87 bytes)
namespace lift_0061DEE0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49110;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4910C;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DEE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A94CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49110 & 1u) == 0) {
        mem_00B49110 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4910C, frame[0]);
        mem_00B4910C = 0x973A04u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4910C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DEE0

// [0x0061DF40] sub_0061DF40 (87 bytes)
namespace lift_0061DF40 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49118;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49114;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DF40() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A94EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49118 & 1u) == 0) {
        mem_00B49118 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49114, frame[0]);
        mem_00B49114 = 0x973BB4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49114;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DF40

// [0x0061DFA0] sub_0061DFA0 (87 bytes)
namespace lift_0061DFA0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49120;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4911C;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061DFA0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A950Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49120 & 1u) == 0) {
        mem_00B49120 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4911C, frame[0]);
        mem_00B4911C = 0x973D64u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4911C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DFA0

// [0x0061E000] sub_0061E000 (87 bytes)
namespace lift_0061E000 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49128;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49124;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E000() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A952Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49128 & 1u) == 0) {
        mem_00B49128 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49124, frame[0]);
        mem_00B49124 = 0x973F14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49124;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E000

// [0x0061E060] sub_0061E060 (87 bytes)
namespace lift_0061E060 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49130;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4912C;

// @name NMData::HingeLimit::call_storeArgIntoFirstDword
// @class NMData::HingeLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E060() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A954Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49130 & 1u) == 0) {
        mem_00B49130 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4912C, frame[0]);
        mem_00B4912C = 0x9740C4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4912C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E060

// [0x0061E0C0] sub_0061E0C0 (87 bytes)
namespace lift_0061E0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49138;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49134;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E0C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A956Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49138 & 1u) == 0) {
        mem_00B49138 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49134, frame[0]);
        mem_00B49134 = 0x974274u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49134;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E0C0

// [0x0061E120] sub_0061E120 (87 bytes)
namespace lift_0061E120 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49140;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4913C;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E120() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A958Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49140 & 1u) == 0) {
        mem_00B49140 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4913C, frame[0]);
        mem_00B4913C = 0x974424u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4913C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E120

// [0x0061E180] sub_0061E180 (87 bytes)
namespace lift_0061E180 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49148;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49144;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E180() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A95AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49148 & 1u) == 0) {
        mem_00B49148 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49144, frame[0]);
        mem_00B49144 = 0x9745D4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49144;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E180

// [0x0061E1E0] sub_0061E1E0 (87 bytes)
namespace lift_0061E1E0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49150;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4914C;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E1E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A95CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49150 & 1u) == 0) {
        mem_00B49150 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4914C, frame[0]);
        mem_00B4914C = 0x974784u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4914C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E1E0

// [0x0061E240] sub_0061E240 (87 bytes)
namespace lift_0061E240 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49158;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49154;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E240() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A95EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49158 & 1u) == 0) {
        mem_00B49158 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49154, frame[0]);
        mem_00B49154 = 0x974934u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49154;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E240

// [0x0061E2A0] sub_0061E2A0 (87 bytes)
namespace lift_0061E2A0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49160;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4915C;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E2A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A960Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49160 & 1u) == 0) {
        mem_00B49160 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4915C, frame[0]);
        mem_00B4915C = 0x974AE4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4915C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E2A0

// [0x0061E300] sub_0061E300 (87 bytes)
namespace lift_0061E300 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49168;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49164;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E300() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A962Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49168 & 1u) == 0) {
        mem_00B49168 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49164, frame[0]);
        mem_00B49164 = 0x974C94u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49164;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E300

// [0x0061E360] sub_0061E360 (87 bytes)
namespace lift_0061E360 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49170;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4916C;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E360() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A964Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49170 & 1u) == 0) {
        mem_00B49170 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4916C, frame[0]);
        mem_00B4916C = 0x974E44u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4916C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E360

// [0x0061E3C0] sub_0061E3C0 (87 bytes)
namespace lift_0061E3C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49178;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49174;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E3C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A966Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49178 & 1u) == 0) {
        mem_00B49178 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49174, frame[0]);
        mem_00B49174 = 0x974FF4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49174;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E3C0

// [0x0061E420] sub_0061E420 (87 bytes)
namespace lift_0061E420 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49180;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4917C;

// @name NMData::TwistAndSwingLimit::call_storeArgIntoFirstDword
// @class NMData::TwistAndSwingLimit
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E420() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A968Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49180 & 1u) == 0) {
        mem_00B49180 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4917C, frame[0]);
        mem_00B4917C = 0x9751A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4917C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E420

// [0x0061E480] sub_0061E480 (87 bytes)
namespace lift_0061E480 {
// @name NMData::HingeConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49188;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49184;

// @name NMData::HingeConstraint::call_storeArgIntoFirstDword
// @class NMData::HingeConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E480() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A96AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49188 & 1u) == 0) {
        mem_00B49188 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49184, frame[0]);
        mem_00B49184 = 0x975354u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49184;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E480

// [0x0061E4E0] sub_0061E4E0 (87 bytes)
namespace lift_0061E4E0 {
// @name NMData::HingeConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::HingeConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49190;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4918C;

// @name NMData::HingeConstraint::call_storeArgIntoFirstDword
// @class NMData::HingeConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E4E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A96CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49190 & 1u) == 0) {
        mem_00B49190 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4918C, frame[0]);
        mem_00B4918C = 0x975504u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4918C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E4E0

// [0x0061E540] sub_0061E540 (87 bytes)
namespace lift_0061E540 {
// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B49198;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B49194;

// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @class NMData::SecondaryTwistAndSwingConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E540() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A96EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B49198 & 1u) == 0) {
        mem_00B49198 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B49194, frame[0]);
        mem_00B49194 = 0x9756B4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B49194;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E540

// [0x0061E5A0] sub_0061E5A0 (87 bytes)
namespace lift_0061E5A0 {
// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B491A0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4919C;

// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @class NMData::SecondaryTwistAndSwingConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E5A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A970Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B491A0 & 1u) == 0) {
        mem_00B491A0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4919C, frame[0]);
        mem_00B4919C = 0x975864u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4919C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E5A0

// [0x0061E600] sub_0061E600 (87 bytes)
namespace lift_0061E600 {
// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B491A8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B491A4;

// @name NMData::SecondaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @class NMData::SecondaryTwistAndSwingConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E600() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A972Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B491A8 & 1u) == 0) {
        mem_00B491A8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B491A4, frame[0]);
        mem_00B491A4 = 0x975A14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B491A4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E600

// [0x0061E660] sub_0061E660 (87 bytes)
namespace lift_0061E660 {
// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B491B0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B491AC;

// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E660() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A974Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B491B0 & 1u) == 0) {
        mem_00B491B0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B491AC, frame[0]);
        mem_00B491AC = 0x975BC4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B491AC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E660

// [0x0061E6C0] sub_0061E6C0 (87 bytes)
namespace lift_0061E6C0 {
// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B491B8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B491B4;

// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E6C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A976Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B491B8 & 1u) == 0) {
        mem_00B491B8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B491B4, frame[0]);
        mem_00B491B4 = 0x975D74u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B491B4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E6C0

// [0x0061E720] sub_0061E720 (87 bytes)
namespace lift_0061E720 {
// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B491C0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B491BC;

// @name NMData::PrimaryTwistAndSwingConstraint::call_storeArgIntoFirstDword
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0061E720() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A978Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B491C0 & 1u) == 0) {
        mem_00B491C0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B491BC, frame[0]);
        mem_00B491BC = 0x975F24u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B491BC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061E720

// [0x0061ECD0] sub_0061ECD0 (30 bytes)
namespace lift_0061ECD0 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DC40();  // ConstructOnce_0046F580

// @name NMData::JointLimit::StoreValueAndSingleton
// @class NMData::JointLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ECD0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DC40();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ECD0

// [0x0061ECF0] sub_0061ECF0 (30 bytes)
namespace lift_0061ECF0 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DCA0();  // ConstructOnce_0046F580

// @name NMData::JointLimit::StoreValueAndSingleton
// @class NMData::JointLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ECF0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DCA0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ECF0

// [0x0061ED10] sub_0061ED10 (30 bytes)
namespace lift_0061ED10 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DD00();  // ConstructOnce_0046F580

// @name NMData::JointLimit::StoreValueAndSingleton
// @class NMData::JointLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ED10(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DD00();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ED10

// [0x0061ED30] sub_0061ED30 (30 bytes)
namespace lift_0061ED30 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::JointLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DD60();  // ConstructOnce_0046F580

// @name NMData::JointLimit::StoreValueAndSingleton
// @class NMData::JointLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ED30(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DD60();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ED30

// [0x0061ED50] sub_0061ED50 (30 bytes)
namespace lift_0061ED50 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DDC0();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ED50(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DDC0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ED50

// [0x0061ED70] sub_0061ED70 (30 bytes)
namespace lift_0061ED70 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DE20();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ED70(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DE20();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ED70

// [0x0061ED90] sub_0061ED90 (30 bytes)
namespace lift_0061ED90 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DE80();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061ED90(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DE80();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061ED90

// [0x0061EDB0] sub_0061EDB0 (30 bytes)
namespace lift_0061EDB0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DEE0();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EDB0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DEE0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EDB0

// [0x0061EDD0] sub_0061EDD0 (30 bytes)
namespace lift_0061EDD0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DF40();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EDD0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DF40();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EDD0

// [0x0061EDF0] sub_0061EDF0 (30 bytes)
namespace lift_0061EDF0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061DFA0();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EDF0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061DFA0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EDF0

// [0x0061EE10] sub_0061EE10 (30 bytes)
namespace lift_0061EE10 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E000();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EE10(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E000();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EE10

// [0x0061EE30] sub_0061EE30 (30 bytes)
namespace lift_0061EE30 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E060();  // ConstructOnce_0046F580

// @name NMData::HingeLimit::StoreValueAndSingleton
// @class NMData::HingeLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EE30(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E060();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EE30

// [0x0061EE50] sub_0061EE50 (30 bytes)
namespace lift_0061EE50 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E0C0();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EE50(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E0C0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EE50

// [0x0061EE70] sub_0061EE70 (30 bytes)
namespace lift_0061EE70 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E120();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EE70(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E120();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EE70

// [0x0061EE90] sub_0061EE90 (30 bytes)
namespace lift_0061EE90 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E180();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EE90(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E180();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EE90

// [0x0061EEB0] sub_0061EEB0 (30 bytes)
namespace lift_0061EEB0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E1E0();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EEB0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E1E0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EEB0

// [0x0061EED0] sub_0061EED0 (30 bytes)
namespace lift_0061EED0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E240();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EED0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E240();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EED0

// [0x0061EEF0] sub_0061EEF0 (30 bytes)
namespace lift_0061EEF0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E2A0();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EEF0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E2A0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EEF0

// [0x0061EF10] sub_0061EF10 (30 bytes)
namespace lift_0061EF10 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E300();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EF10(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E300();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EF10

// [0x0061EF30] sub_0061EF30 (30 bytes)
namespace lift_0061EF30 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E360();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EF30(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E360();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EF30

// [0x0061EF50] sub_0061EF50 (30 bytes)
namespace lift_0061EF50 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E3C0();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EF50(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E3C0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EF50

// [0x0061EF70] sub_0061EF70 (30 bytes)
namespace lift_0061EF70 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E420();  // ConstructOnce_0046F580

// @name NMData::TwistAndSwingLimit::StoreValueAndSingleton
// @class NMData::TwistAndSwingLimit
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EF70(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E420();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EF70

// [0x0061EF90] sub_0061EF90 (30 bytes)
namespace lift_0061EF90 {
// @name NMData::HingeConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E480();  // ConstructOnce_0046F580

// @name NMData::HingeConstraint::StoreValueAndSingleton
// @class NMData::HingeConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EF90(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E480();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EF90

// [0x0061EFB0] sub_0061EFB0 (30 bytes)
namespace lift_0061EFB0 {
// @name NMData::HingeConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::HingeConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E4E0();  // ConstructOnce_0046F580

// @name NMData::HingeConstraint::StoreValueAndSingleton
// @class NMData::HingeConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EFB0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E4E0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EFB0

// [0x0061EFD0] sub_0061EFD0 (30 bytes)
namespace lift_0061EFD0 {
// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E540();  // ConstructOnce_0046F580

// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @class NMData::SecondaryTwistAndSwingConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EFD0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E540();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EFD0

// [0x0061EFF0] sub_0061EFF0 (30 bytes)
namespace lift_0061EFF0 {
// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E5A0();  // ConstructOnce_0046F580

// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @class NMData::SecondaryTwistAndSwingConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061EFF0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E5A0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061EFF0

// [0x0061F010] sub_0061F010 (30 bytes)
namespace lift_0061F010 {
// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E600();  // ConstructOnce_0046F580

// @name NMData::SecondaryTwistAndSwingConstraint::StoreValueAndSingleton
// @class NMData::SecondaryTwistAndSwingConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061F010(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E600();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061F010

// [0x0061F030] sub_0061F030 (30 bytes)
namespace lift_0061F030 {
// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E660();  // ConstructOnce_0046F580

// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061F030(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E660();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061F030

// [0x0061F050] sub_0061F050 (30 bytes)
namespace lift_0061F050 {
// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E6C0();  // ConstructOnce_0046F580

// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061F050(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E6C0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061F050

// [0x0061F070] sub_0061F070 (30 bytes)
namespace lift_0061F070 {
// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0058D8D0 (sub_0058D8D0).
namespace lift_0058D8D0 {
// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0061E720();  // ConstructOnce_0046F580

// @name NMData::PrimaryTwistAndSwingConstraint::StoreValueAndSingleton
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0061F070(DWORD* dst, DWORD value) {
    DWORD obj = ext_0061E720();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0058D8D0
} // namespace lift_0061F070

// [0x00610D10]
namespace lift_00610D10 {
// @name NMData::TwistAndSwingLimit::DestructSubobjectsAndBase
// @class NMData::TwistAndSwingLimit
// @summary Destroys two embedded subobjects (+0x54 and +0x08), then runs the base-class destructor.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x54 uint8_t field_0x54

extern void __fastcall ext_005B1870(void* self);  // Unknown::DestructWithStringAndOwnedObject
extern void __fastcall ext_0065F440(void* self);  // base-class destructor

extern void __fastcall fn_00610D10(void* self) {
    ext_005B1870(static_cast<uint8_t*>(self) + 0x54);
    ext_005B1870(static_cast<uint8_t*>(self) + 0x08);
    ext_0065F440(self);
}
} // namespace lift_00610D10

// [0x00611200] sub_00611200 (98 bytes)
namespace lift_00611200 {
// Known callee 0x0067E600: buildPaddedMatrixFromParam (thiscall: self in ECX, p on stack)
extern void __thiscall ext_0067E600(void* self, const void* p);
// Known callee 0x00594000: sub_00594000 (cdecl, returns int32 from a global)
extern int32_t __cdecl ext_00594000(void);
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (thiscall: self in ECX)
extern void* __thiscall ext_00493EE0(void* self);
extern int mem_00B40640;

// @name scaleVec3IntoSlotsAndDispatch
// @class NMData::DriveFrame
// @summary Scales floats at +0x154/+0x158/+0x15C by p[0..2] into +0x160/+0x164/+0x168, calls vslot 3 of the embedded object at +0x04 with mem_00B40640, passes the result to ext_0067E600 with &field_0x160, then if ext_00594000() is nonzero returns ext_00493EE0(value + 0x258).
// @field UnknownClass +0x04 void* field_0x04
// @field UnknownClass +0x154 float field_0x154
// @field UnknownClass +0x158 float field_0x158
// @field UnknownClass +0x15C float field_0x15C
// @field UnknownClass +0x160 float field_0x160
// @field UnknownClass +0x164 float field_0x164
// @field UnknownClass +0x168 float field_0x168
void* fn_00611200(void* self, const void* p) {
    using VSlot3Fn = void* (__thiscall*)(void* self, int32_t arg);

    const float* pf = static_cast<const float*>(p);

    // Component-wise scale: out[i] = self[0x154 + 4*i] * p[i], stored at 0x160 + 4*i.
    lift_field<float>(self, 0x160) = lift_field<float>(self, 0x154) * pf[0];
    lift_field<float>(self, 0x164) = lift_field<float>(self, 0x158) * pf[1];
    lift_field<float>(self, 0x168) = lift_field<float>(self, 0x15C) * pf[2];

    // Embedded object at +0x04: call vtable slot 3 with this = &self[+0x04].
    void* sub = static_cast<uint8_t*>(self) + 0x04;
    void** vtbl = *reinterpret_cast<void***>(sub);
    VSlot3Fn vfn = reinterpret_cast<VSlot3Fn>(vtbl[3]);
    void* matrixOwner = vfn(sub, mem_00B40640);

    ext_0067E600(matrixOwner, static_cast<uint8_t*>(self) + 0x160);

    int32_t gval = ext_00594000();
    if (gval == 0) {
        return nullptr;
    }

    void* objPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(gval)) + 0x258);
    return ext_00493EE0(objPtr);
}
} // namespace lift_00611200

// [0x006125B0] sub_006125B0 (147 bytes)
namespace lift_006125B0 {
extern void ext_0067DAD0(void* self, const float* m);
extern void ext_00694880(void* self, float* p);
extern int mem_00B40640;

// @name NMData::DriveFrame::divideTripletByScale_0x160
// @class NMData::DriveFrame
// @summary Builds a local 3x3 identity matrix in a frame struct, calls two helpers, then divides the three floats at +0x160/+0x164/+0x168 by the scale floats at +0x154/+0x158/+0x15c.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x154 float field_0x154
// @field Unknown +0x158 float field_0x158
// @field Unknown +0x15C float field_0x15c
// @field Unknown +0x160 float field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 float field_0x168
void fn_006125B0(void* self) {
    // Stack frame: header slot (saved self) followed by a 3x3 identity matrix.
    struct IdentityFrame {
        void* hdr;
        float m[9];
    };
    IdentityFrame frame{};
    frame.hdr = self;
    frame.m[0] = 1.0f; frame.m[1] = 0.0f; frame.m[2] = 0.0f;
    frame.m[3] = 0.0f; frame.m[4] = 1.0f; frame.m[5] = 0.0f;
    frame.m[6] = 0.0f; frame.m[7] = 0.0f; frame.m[8] = 1.0f;

    // Indirect call: fn = *(field_0x04 + 8), this = self + 4, arg = mem_00B40640.
    using Slot2Fn = void* (__thiscall*)(void* self_, uint32_t arg);
    void* inner = lift_field<void*>(self, 0x04);
    Slot2Fn fn = reinterpret_cast<Slot2Fn>(lift_field<void*>(inner, 0x08));
    void* obj = fn(static_cast<uint8_t*>(self) + 0x04, static_cast<uint32_t>(mem_00B40640));

    ext_0067DAD0(obj, frame.m);
    ext_00694880(&frame, &lift_field<float>(self, 0x160));

    lift_field<float>(self, 0x160) = lift_field<float>(self, 0x160) / lift_field<float>(self, 0x154);
    lift_field<float>(self, 0x164) = lift_field<float>(self, 0x164) / lift_field<float>(self, 0x158);
    lift_field<float>(self, 0x168) = lift_field<float>(self, 0x168) / lift_field<float>(self, 0x15C);
}
} // namespace lift_006125B0

// [0x00610480] sub_00610480 (90 bytes)
namespace lift_00610480 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B48600;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B485DC;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_0060FEB0(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_00610480() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A8BAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B48600 & 1u) == 0) {
        mem_00B48600 |= 1u;
        frame[2] = 0;
        ext_0060FEB0(&mem_00B485DC);
        ext_006A6C87(0x91EA30u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B485DC;
}
} // namespace lift_004C9860
} // namespace lift_00610480

// [0x00610630] sub_00610630 (246 bytes)
namespace lift_00610630 {
// @name NMData::CompoundSensorData::findAndInvokeFactory
// @summary Auto-lifted identical-shape clone of 0x004C98C0 (findAndInvokeFactory_004C98C0).
namespace lift_004C98C0 {
// @name NMData::CompoundSensorData::findAndInvokeFactory
// @class NMData::CompoundSensorData
// @summary Looks up a factory/creator entry by key in the static registry, invokes it with arg2 if found, or throws/returns nullptr if not found.
// @field StaticRegistry +0x04 void* lookupTable


extern void* ext_00610480(void);
extern void* __thiscall ext_00505D50(void* self, void* key);
extern void* ext_0060E820(void* arg);
extern void ext_0066AC90(void* arg);
extern void* __thiscall ext_004C6F60(void* self, ...);
extern void* __thiscall ext_004C7200(void* self, const void* other);
extern void ext_006A6DD2(void);

extern void* mem_00924FE0;

using FactoryFn = void* (*)(void*);
using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);

void* fn_00610630(void* key, void* arg2, uint8_t throwIfNotFound) {
    void* registry = ext_00610480();
    void* entry = ext_00505D50(static_cast<char*>(registry) + 0x04, key);
    if (entry != nullptr) {
        FactoryFn fn = *reinterpret_cast<FactoryFn*>(entry);
        return fn(arg2);
    }

    if (throwIfNotFound == 0) {
        return nullptr;
    }

    uint8_t keyCopy[0x1C]{};
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(keyCopy, key);

    uint8_t typeNameBuf[0x1C]{};
    uint8_t typeArgBuf[0x1C]{};
    ext_0060E820(typeArgBuf);
    ext_0066AC90(typeNameBuf);

    uint8_t excTemp[0x60]{};
    void* excObj = ext_004C6F60(excTemp);

    uint8_t excCopy[0x60]{};
    ext_004C7200(excCopy, excObj);
    ext_006A6DD2();

    return nullptr;
}
} // namespace lift_004C98C0
} // namespace lift_00610630

// [0x006105E0] sub_006105E0 (68 bytes)
namespace lift_006105E0 {
// Known callee 0x005FFFB0: getSingleton_00B47078 (Lazily constructs and returns the static singleton instance at 0x00B47078, registering its destructor via atexit.)
extern void* ext_005FFFB0();
// Known callee 0x0060F3B0: sub_0060F3B0 (Auto-lifted identical-shape clone of 0x00501140 (ValidatedCursorAdvance_00501140).)
extern void* ext_0060F3B0(void* self, DWORD arg);

// Import slot: MSVCP80 std::basic_string<char> copy constructor (const basic_string&).
extern uint32_t mem_00924FE0;
// Import slot: MSVCP80 std::basic_string<char> constructor (const char*).
extern uint32_t mem_00924FE4;
// Read-only literal "" in .rdata; the asm pushes its address (0x00928B5D), not its contents.
extern uint8_t mem_00928B5D;

// @name GetSingletonStringOrEmpty
// @class NMData::MetaBodySensorData
// @summary Gets a pointer from the singleton's +0x14 subobject via 0x0060F3B0; if non-null, copy-constructs out from it, otherwise constructs out from "". Returns out.
// @field Singleton_00B47078 +0x14 uint8_t field_0x14
void* fn_006105E0(void* out, DWORD arg) {
    void* singleton = ext_005FFFB0();
    void* self = &lift_field<uint8_t>(singleton, 0x14);
    void* src = ext_0060F3B0(self, arg);

    if (src != nullptr) {
        using CopyCtorFn = void (*)(void* thisObj, const void* src);
        auto copyCtor = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
        copyCtor(out, src);
    } else {
        using CharCtorFn = void (*)(void* thisObj, const char* s);
        auto charCtor = reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        charCtor(out, reinterpret_cast<const char*>(&mem_00928B5D));
    }
    return out;
}
} // namespace lift_006105E0

// [0x00610090] sub_00610090 (244 bytes)
namespace lift_00610090 {
// @name registerTypeNameIntoStaticRegistry
// @summary Auto-lifted identical-shape clone of 0x004C3640 (registerTypeNameIntoStaticRegistry_004C3640).
namespace lift_004C3640 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0060E7E0(void* dst);
extern void* ext_006798D0(void* a, const void* b);
extern void ext_006790C0(void* self);
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0060FF30();
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_0060FC60(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag);
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerTypeNameIntoStaticRegistry
// @summary Builds a type-name string (flag-gated: when set, also runs the type-name path into the output string), stores the argument string into the static registry if it is empty, and inserts it into the sorted vector and a second container of the static singleton. The code value 0x004C2960 is passed as the exception code.
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00610090(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA95038u));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        ext_0060E7E0(&type_name);
        void* tmp = ext_006798D0(&type_name, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0060FF30());
    uint32_t code = 0x60F260u;
    ext_0060FC60(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_004C3640
} // namespace lift_00610090

// [0x00610190] sub_00610190 (244 bytes)
namespace lift_00610190 {
// @name registerTypeNameIntoStaticRegistry
// @summary Auto-lifted identical-shape clone of 0x004C3640 (registerTypeNameIntoStaticRegistry_004C3640).
namespace lift_004C3640 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0060E7E0(void* dst);
extern void* ext_006798D0(void* a, const void* b);
extern void ext_006790C0(void* self);
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0060FF30();
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_0060FC60(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag);
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerTypeNameIntoStaticRegistry
// @summary Builds a type-name string (flag-gated: when set, also runs the type-name path into the output string), stores the argument string into the static registry if it is empty, and inserts it into the sorted vector and a second container of the static singleton. The code value 0x004C2960 is passed as the exception code.
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00610190(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA95060u));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        ext_0060E7E0(&type_name);
        void* tmp = ext_006798D0(&type_name, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0060FF30());
    uint32_t code = 0x60F820u;
    ext_0060FC60(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_004C3640
} // namespace lift_00610190

// [0x00610290] sub_00610290 (244 bytes)
namespace lift_00610290 {
// @name registerTypeNameIntoStaticRegistry
// @summary Auto-lifted identical-shape clone of 0x004C3640 (registerTypeNameIntoStaticRegistry_004C3640).
namespace lift_004C3640 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0060E7E0(void* dst);
extern void* ext_006798D0(void* a, const void* b);
extern void ext_006790C0(void* self);
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0060FF30();
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_0060FC60(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag);
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerTypeNameIntoStaticRegistry
// @summary Builds a type-name string (flag-gated: when set, also runs the type-name path into the output string), stores the argument string into the static registry if it is empty, and inserts it into the sorted vector and a second container of the static singleton. The code value 0x004C2960 is passed as the exception code.
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00610290(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA950BCu));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        ext_0060E7E0(&type_name);
        void* tmp = ext_006798D0(&type_name, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0060FF30());
    uint32_t code = 0x60FD40u;
    ext_0060FC60(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_004C3640
} // namespace lift_00610290

// [0x00610730] sub_00610730 (68 bytes)
namespace lift_00610730 {
// @name NMData::CompoundSensorData::GetSingletonStringOrEmpty
// @summary Auto-lifted identical-shape clone of 0x006105E0 (GetSingletonStringOrEmpty).
namespace lift_006105E0 {
// Known callee 0x005FFFB0: getSingleton_00B47078 (Lazily constructs and returns the static singleton instance at 0x00B47078, registering its destructor via atexit.)
extern void* ext_00610480();
// Known callee 0x0060F3B0: sub_0060F3B0 (Auto-lifted identical-shape clone of 0x00501140 (ValidatedCursorAdvance_00501140).)
extern void* ext_0060F3B0(void* self, DWORD arg);

// Import slot: MSVCP80 std::basic_string<char> copy constructor (const basic_string&).
extern uint32_t mem_00924FE0;
// Import slot: MSVCP80 std::basic_string<char> constructor (const char*).
extern uint32_t mem_00924FE4;
// Read-only literal "" in .rdata; the asm pushes its address (0x00928B5D), not its contents.
extern uint8_t mem_00928B5D;

// @name NMData::CompoundSensorData::GetSingletonStringOrEmpty
// @class NMData::CompoundSensorData
// @summary Gets a pointer from the singleton's +0x14 subobject via 0x0060F3B0; if non-null, copy-constructs out from it, otherwise constructs out from "". Returns out.
// @field Singleton_00B47078 +0x14 uint8_t field_0x14
void* fn_00610730(void* out, DWORD arg) {
    void* singleton = ext_00610480();
    void* self = &lift_field<uint8_t>(singleton, 0x14);
    void* src = ext_0060F3B0(self, arg);

    if (src != nullptr) {
        using CopyCtorFn = void (*)(void* thisObj, const void* src);
        auto copyCtor = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
        copyCtor(out, src);
    } else {
        using CharCtorFn = void (*)(void* thisObj, const char* s);
        auto charCtor = reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        charCtor(out, reinterpret_cast<const char*>(&mem_00928B5D));
    }
    return out;
}
} // namespace lift_006105E0
} // namespace lift_00610730

// [0x00610400] sub_00610400 (118 bytes)
namespace lift_00610400 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::LookupAndInvokeWithStringKey
// @summary Auto-lifted identical-shape clone of 0x00589CC0 (LookupAndInvokeWithStringKey_00589CC0).
namespace lift_00589CC0 {
// Known callee 0x00589190: LookupAndInvokeOrThrow (Looks up a key in the guarded static registry; invokes the found entry's callback, else optionally throws a StringExceptionWithMember built from the key.)
extern void* ext_0060FF90(void* key, void* arg2, uint8_t flag);

// MSVCP80 IAT slots: std::string copy-constructor and destructor (thiscall).
extern void (__thiscall* mem_00924FE0)(void* self, const void* src);
extern void (__thiscall* mem_00924FF4)(void* self);

// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::LookupAndInvokeWithStringKey
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Copies the std::string at self+0x04 into a temporary, looks it up via ext_00589190, invokes the entry's vtable slot 21 with self, destroys the temporary, and returns the entry.
// @field field_0x04 +0x04 std::string key
void* fn_00610400(void* self) {
    unsigned char key_str[0x1c];
    mem_00924FE0(key_str, static_cast<unsigned char*>(self) + 0x04);

    void* entry = ext_0060FF90(key_str, nullptr, 1);

    unsigned char* vtbl = *reinterpret_cast<unsigned char**>(entry);
    using VirtualFn = void(__thiscall*)(void* self, void* arg);
    auto fn = *reinterpret_cast<VirtualFn*>(vtbl + 0x54);
    fn(entry, self);

    mem_00924FF4(key_str);
    return entry;
}
} // namespace lift_00589CC0
} // namespace lift_00610400

// [0x0061D990] sub_0061D990 (95 bytes)
namespace lift_0061D990 {
extern void __fastcall ext_00401D20(void* self);
extern void __fastcall ext_00610D10(void* self);

// @name NMData::PrimaryTwistAndSwingConstraint::DestructTwoSubobjectsAndBase
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Destroys embedded subobjects at +0x224 and +0x164, then runs the base destructor (SEH frame omitted).
// @field Unknown +0x164 uint8_t subobject_0x164
// @field Unknown +0x224 uint8_t subobject_0x224
extern void __fastcall fn_0061D990(void* self) {
    char* p = static_cast<char*>(self);
    ext_00610D10(p + 0x224);
    ext_00610D10(p + 0x164);
    ext_00401D20(self);
}
} // namespace lift_0061D990

// [0x0061D380] sub_0061D380 (107 bytes)
namespace lift_0061D380 {
// Known callee 0x005B1870: Geometry::~Geometry (Destructor: sets the Geometry vptr, destroys the embedded std::string at +0x28, deletes the object at +0x0C through its virtual deleting destructor (slot 0) if non-null, then runs the base-class teardown ext_0065F440.)
extern void ext_005B1870(void* self);
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self);
// Known callee 0x00401D20: Object::~Object_scalar (Destroys the 7-element array (8-byte elements) at +0xF4, then runs the base Object destructor.)
extern void ext_00401D20(void* self);

// @name NMData::HingeConstraint::dtorCleanup_0061D380
// @class NMData::HingeConstraint
// @summary Destroys the sub-objects at self+0x164 (Geometry at +0x184, then the +0x164 base reset) and then tears down self via Object::~Object_scalar.
// @field Unknown +0x164 void* field_0x164
// @field Unknown +0x184 Geometry geometry_0x184
void fn_0061D380(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x164;
    ext_005B1870(sub + 0x20);
    ext_0065F440(sub);
    ext_00401D20(self);
}
} // namespace lift_0061D380

// [0x00610390] sub_00610390 (101 bytes)
namespace lift_00610390 {
extern void* ext_0060FF30();
extern void ext_00610090(std::string arg, uint32_t flag);
extern void ext_00610190(std::string arg, uint32_t flag);
extern void ext_00610290(std::string arg, uint32_t flag);
extern uint32_t mem_00A9F268;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00A9EDD8;
extern uint32_t mem_00A9ED44;

// @name registerTypeNames_00610390
// @summary Initializes static object, then registers three type-name strings into the static registry.
void fn_00610390() {
    (void)mem_00924FE4; // std::string(const char*) ctor import slot
    ext_0060FF30();
    ext_00610090(std::string(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F268))), 0);
    ext_00610190(std::string(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EDD8))), 0);
    ext_00610290(std::string(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED44))), 0);
}
} // namespace lift_00610390

// [0x0061CF90] sub_0061CF90 (170 bytes)
namespace lift_0061CF90 {
// Known callee 0x005B11E0: ReadFloatArrayElement (Returns float element `index` from the float array at this+0x10 (thiscall, ret 4).)
extern float ext_005B11E0(void* self, int32_t index);
// sub_00610AF0 (37B, not lifted): thiscall on the output object, no arguments.
extern void ext_00610AF0(void* self);
// Known callee 0x00611120: Unknown::getFloatSlot (Maps an index to a slot via mapIndexToOffset and returns the float stored at this+0xA0 + 4*slot.)
extern float ext_00611120(void* self, uint32_t index);
// Known callee 0x00611140: getFloatBySlotIndex (Maps the argument index to a slot (0..4) via mapIndexToOffset, then returns the float at this+0xAC+4*slot (x87 st0); thiscall, callee pops 4.)
extern float ext_00611140(void* self, uint32_t index);
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);
// Known callee 0x006110A0: mapIndexToOffset (Maps an unsigned index (0..3) to a slot index (0, 1, 1, 2) or 4 if out of range.)
extern uint32_t ext_006110A0(uint32_t index);

// @name NMData::JointLimit::initFromSlotIndex_0061CF90
// @class NMData::JointLimit
// @summary Initializes a JointLimit at out from self's float slots for index (base init, vtable 0x00958C0C, copies slot floats and byte at +0x04); returns out.
// @field NMData::JointLimit +0x00 uint32_t vtable
// @field NMData::JointLimit +0x04 uint8_t field_0x04
// @field NMData::JointLimit +0x08 float field_0x08
// @field NMData::JointLimit +0x0C float field_0x0C
// @field NMData::JointLimit +0x14 float field_0x14
void* fn_0061CF90(void* self, void* out, uint32_t index) {
    // Base initializer, then install this class's vtable.
    ext_00661980(out);
    lift_field<uint32_t>(out, 0x00) = 0x00958C0C;
    ext_00610AF0(out);

    // Store the slot floats in the same order as the original.
    float f1 = ext_00611140(self, index);
    lift_field<float>(out, 0x14) = f1;

    float f2 = ext_00611120(self, index);
    lift_field<float>(out, 0x0C) = f2;

    float f3 = ext_005B11E0(static_cast<uint8_t*>(self) + 8, static_cast<int32_t>(index));
    lift_field<float>(out, 0x08) = f3;

    // Byte at self + slot + 4 (slot from mapIndexToOffset).
    uint32_t slot = ext_006110A0(index);
    lift_field<uint8_t>(out, 0x04) =
        lift_field<uint8_t>(self, static_cast<ptrdiff_t>(slot) + 4);

    return out;
}
} // namespace lift_0061CF90

// [0x0061E780] sub_0061E780 (178 bytes)
namespace lift_0061E780 {
extern float __thiscall ext_005B11E0(void* self, int32_t index);
extern void __thiscall ext_00610AF0(void* self);
extern void __thiscall ext_00661980(void* self);
extern int mem_00958C0C;
extern int mem_008A97B9;

// @name Entry::extractSlice
// @class Entry
// @summary Constructs an output record (vtable mem_00958C0C) and fills it with the index-th floats from this's float table plus the float from the sub-array at this+0x20 and a copied flag byte.
// @field Entry +0x04 uint8_t flag
// @field Entry +0x08 float field_0x08
// @field Entry +0x10 float field_0x10
// @field Entry +0x20 uint8_t sub_array
void __thiscall fn_0061E780(void* self, void* out, int32_t index) {
    uint8_t* src = static_cast<uint8_t*>(self);
    uint8_t* dst = static_cast<uint8_t*>(out);
    (void)&mem_008A97B9; // SEH handler reference from the original prologue

    ext_00661980(out);
    *reinterpret_cast<void**>(dst) = &mem_00958C0C;
    ext_00610AF0(out);

    const float* arr = reinterpret_cast<const float*>(src);
    *reinterpret_cast<float*>(dst + 0x10) = arr[index + 4];
    *reinterpret_cast<float*>(dst + 0x14) = arr[index + 6];
    *reinterpret_cast<float*>(dst + 0x0C) = arr[index + 2];

    float v = ext_005B11E0(src + 0x20, index);
    *reinterpret_cast<float*>(dst + 0x08) = v;
    dst[4] = src[4];
}
} // namespace lift_0061E780

// [0x00611EE0]
namespace lift_00611EE0 {
// Callees: ext_0063F530 (named-entry lookup, thiscall: ecx = obj, stack = value, 0, 1)
//          ext_0046C0A0 (parseFloatFromString: stack = unused/field address, float* out)
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c);
extern void ext_0046C0A0(uint32_t unused, float* out_val);

extern uint32_t mem_00A9F3A8;
extern uint32_t mem_00A9F2C4;
extern uint32_t mem_00A9F210;
extern uint32_t mem_00A9EE08;

// @name fillStatusFields_00611EE0
// @summary Queries four named values via ext_0063F530, collapses recognised status codes to 0x00B53B30, stores each result through ext_0046C0A0 into fields +0x08..+0x14, then sets flag +0x04 to 1.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14

static constexpr uint32_t kStatusDefault = 0x00B53B30u;

// Any of the five recognised codes collapses to kStatusDefault; others pass through.
static inline uint32_t map_status(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return kStatusDefault;
        default:
            return v;
    }
}

// Shared block: query via ext_0063F530, map, then pass the field address and mapped slot to ext_0046C0A0.
static inline void store_block(void* obj, uint32_t key, void* field) {
    uint32_t slot = map_status(ext_0063F530(obj, key, 0u, 1u));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(field)),
                 reinterpret_cast<float*>(&slot));
}

// self: ecx on entry (Unknown*). obj: first stack argument (`this` for ext_0063F530).
void fn_00611EE0(void* self, void* obj) {
    char* base = static_cast<char*>(self);
    store_block(obj, mem_00A9F3A8, base + 0x08);
    store_block(obj, mem_00A9F2C4, base + 0x0C);
    store_block(obj, mem_00A9F210, base + 0x10);
    store_block(obj, mem_00A9EE08, base + 0x14);
    *reinterpret_cast<uint8_t*>(base + 0x04) = 1;
}
} // namespace lift_00611EE0

// [0x00610B70]
namespace lift_00610B70 {
extern uint32_t ext_00640390(uint32_t self, uint32_t name, uint32_t flag);
extern void ext_00640BC0(uint32_t self, float value);

extern uint32_t mem_00A9F3A8;
extern uint32_t mem_00A9F2C4;
extern uint32_t mem_00A9F210;
extern uint32_t mem_00A9EE08;

// @name NMData::HingeConstraint::feedFieldsToNamedChildren_00610B70
// @class NMData::HingeConstraint
// @summary If the byte flag at +0x04 is set, looks up four named child objects via ext_00640390 and passes float fields +0x08/+0x0C/+0x10/+0x14 to ext_00640BC0; returns the arg.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
uint32_t fn_00610B70(void* self, uint32_t arg) {
    if (lift_field<uint8_t>(self, 0x04) == 0) {
        return arg;
    }

    uint32_t child = ext_00640390(arg, mem_00A9F3A8, 0);
    ext_00640BC0(child, lift_field<float>(self, 0x08));

    child = ext_00640390(arg, mem_00A9F2C4, 0);
    ext_00640BC0(child, lift_field<float>(self, 0x0C));

    child = ext_00640390(arg, mem_00A9F210, 0);
    ext_00640BC0(child, lift_field<float>(self, 0x10));

    child = ext_00640390(arg, mem_00A9EE08, 0);
    ext_00640BC0(child, lift_field<float>(self, 0x14));

    return arg;
}
} // namespace lift_00610B70

// [0x006104E0]
namespace lift_006104E0 {
// @name findAndInvokeFactory_006104E0
// @class NMData::MetaBodySensorData
// @summary Looks up a factory/creator entry by key in the singleton registry, invokes it with a 16-byte argument if found, or throws UnregisteredInstanceException if not found.
// @field SingletonRegistry +0x04 void* lookupTable

extern void* __cdecl ext_005FFFB0(void);
extern void* __thiscall ext_00505D50(void* self, void* key);
extern void* __cdecl ext_005FC050(void* out);
extern void __cdecl ext_0066AC90(void* arg);
extern void* __thiscall ext_004C6F60(void* self, ...);
extern void* __thiscall ext_004C7200(void* self, const void* other);
extern void __cdecl ext_006A6DD2(void);

extern void* mem_00924FE0;

struct FactoryArg16 {
    uint32_t d0;
    uint32_t d1;
    uint32_t d2;
    uint32_t d3;
};

using FactoryFn = void* (__cdecl*)(FactoryArg16);
using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);

void* fn_006104E0(void* key, FactoryArg16 arg1) {
    void* registry = ext_005FFFB0();
    void* entry = ext_00505D50(static_cast<char*>(registry) + 0x04, key);
    if (entry != nullptr) {
        FactoryFn fn = *reinterpret_cast<FactoryFn*>(entry);
        return fn(arg1);
    }

    uint8_t keyCopy[0x1C]{};
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(keyCopy, key);

    uint8_t typeNameBuf[0x1C]{};
    uint8_t typeArgBuf[0x1C]{};
    ext_005FC050(typeArgBuf);
    ext_0066AC90(typeNameBuf);

    uint8_t excTemp[0x60]{};
    void* excObj = ext_004C6F60(excTemp);

    uint8_t excCopy[0x60]{};
    ext_004C7200(excCopy, excObj);
    ext_006A6DD2();

    return nullptr;
}
} // namespace lift_006104E0

// [0x0061E840] sub_0061E840 (79 bytes)
namespace lift_0061E840 {
extern void* __thiscall ext_0058F200(void* self);
extern int mem_00928EAC;
extern int mem_009761BC;
extern int mem_00976174;
extern int mem_00976134;
extern int mem_009760E4;
extern int mem_009760D0;

// @name AnimatableTransformSub_0061E840::AnimatableTransformSub_0061E840
// @class AnimatableTransformSub_0061E840
// @summary Constructs an AnimatableTransform-derived object: calls AnimatableTransform::AnimatableTransform, installs four primary vtables and a subobject vtable at +0x150, and initializes three floats at +0x154..+0x15C to 1.0f; returns self.
// @field AnimatableTransformSub_0061E840 +0x00 void* vtable
// @field AnimatableTransformSub_0061E840 +0x04 void* vtable_0x04
// @field AnimatableTransformSub_0061E840 +0x08 void* vtable_0x08
// @field AnimatableTransformSub_0061E840 +0x0C void* vtable_0x0C
// @field AnimatableTransformSub_0061E840 +0x150 void* field_0x150
// @field AnimatableTransformSub_0061E840 +0x154 float field_0x154
// @field AnimatableTransformSub_0061E840 +0x158 float field_0x158
// @field AnimatableTransformSub_0061E840 +0x15C float field_0x15C
void* __thiscall fn_0061E840(void* self) {
    ext_0058F200(self);
    lift_field<void*>(self, 0x150) = &mem_00928EAC;
    lift_field<void*>(self, 0x00) = &mem_009761BC;
    lift_field<void*>(self, 0x04) = &mem_00976174;
    lift_field<void*>(self, 0x08) = &mem_00976134;
    lift_field<void*>(self, 0x0C) = &mem_009760E4;
    lift_field<void*>(self, 0x150) = &mem_009760D0;
    lift_field<float>(self, 0x154) = 1.0f;
    lift_field<float>(self, 0x158) = 1.0f;
    lift_field<float>(self, 0x15C) = 1.0f;
    return self;
}
} // namespace lift_0061E840

// [0x006112B0]
namespace lift_006112B0 {
extern uint32_t mem_00A9F008;
    extern uint32_t mem_00924FF0;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00A9F5CC;

    void __fastcall ext_0065F440(void* self);
    void* __thiscall ext_00640390(void* self, uint32_t key, uint32_t arg);
    void* __thiscall ext_006404E0(void* self, const char* name);
    void* __thiscall ext_00640110(void* self, uint32_t key);
    void ext_00640A50(void* obj, int index);
    uint32_t __thiscall ext_00610B70(void* self, void* arg);

// @name NMData::HingeConstraint::exportActiveEntries_006112B0
// @class NMData::HingeConstraint
// @summary Checks if any (outer, inner) entry has its +0x04 flag set, and if so, exports active entries into named child objects.
// @field Unknown +0x04 uint8_t activeFlag (on entry returned by vtable +0x118)
extern void __thiscall fn_006112B0(void* self, void* target) {
    auto vcall0 = [](void* obj, size_t offset) -> int {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<int (__thiscall*)(void*)>(vtbl[offset / sizeof(void*)]);
        return fn(obj);
    };
    auto vcall2 = [](void* obj, size_t offset, void* outBuf, int idx) -> void* {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void* (__thiscall*)(void*, void*, int)>(vtbl[offset / sizeof(void*)]);
        return fn(obj, outBuf, idx);
    };
    auto vcall3 = [](void* obj, size_t offset, void* outBuf, int i, int j) -> void* {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void* (__thiscall*)(void*, void*, int, int)>(vtbl[offset / sizeof(void*)]);
        return fn(obj, outBuf, i, j);
    };

    int nOuter = vcall0(self, 0x138);
    if (nOuter <= 0) {
        return;
    }

    uint8_t tmp[0x20]{};
    bool anyActive = false;

    for (int i = 0; i < nOuter; ++i) {
        int nInner = vcall0(self, 0x140);
        for (int j = 0; j < nInner; ++j) {
            void* entry = vcall3(self, 0x118, tmp, i, j);
            uint8_t flag = lift_field<uint8_t>(entry, 0x4);
            ext_0065F440(tmp);
            if (flag != 0) {
                anyActive = true;
            }
        }
    }

    if (!anyActive) {
        return;
    }

    void* root = ext_00640390(target, mem_00A9F008, 0);
    nOuter = vcall0(self, 0x138);

    for (int i = 0; i < nOuter; ++i) {
        int nInner = vcall0(self, 0x140);
        for (int j = 0; j < nInner; ++j) {
            void* entry = vcall3(self, 0x118, tmp, i, j);
            uint8_t flag = lift_field<uint8_t>(entry, 0x4);
            ext_0065F440(tmp);
            if (flag == 0) {
                continue;
            }

            uint8_t strBuf[0x20]{};
            void* nameStr = vcall2(self, 0x114, strBuf, j);
            auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
            const char* cstr = c_str_fn(nameStr);
            void* child = ext_006404E0(root, cstr);
            auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
            dtor_fn(strBuf);

            void* subChild = ext_00640110(child, mem_00A9F5CC);
            ext_00640A50(subChild, i);

            uint8_t tmp2[0x20]{};
            void* entry2 = vcall3(self, 0x118, tmp2, i, j);
            ext_00610B70(entry2, child);
            ext_0065F440(tmp2);
        }
    }
}
} // namespace lift_006112B0

// [0x0061F510] sub_0061F510 (579 bytes)
namespace lift_0061F510 {
extern void ext_00427A60(void* self);
extern uint32_t ext_0063EFE0(void* self, uint32_t name);
extern void ext_0053F5F0(int* out, void* prop);
extern void ext_00661980(void* self);
extern void ext_00610AF0(void* self);
extern void ext_00611EE0(void* self, uint32_t arg);
extern void ext_0065F440(void* self);

extern int mem_00925134;
extern uint32_t mem_00A9F5CC;
extern int mem_00924FC4;
extern int mem_00924FF4;

// @name applyMatchingElementStatus_0061F510
// @summary Iterates over an element's checked vector at +0x24, resolves an index via ext_0063EFE0/ext_0053F5F0, and for matching named entries constructs a status object and passes it to vfunc(+0xEC).
// @field Element +0x24 uint8_t[] vec
// @field CheckedVector +0x04 uint32_t first
// @field CheckedVector +0x08 uint32_t last

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

static const char* msvc_string_cstr(const void* s) {
    uint32_t res = lift_field<uint32_t>(s, 0x14);
    if (res >= 16) {
        return static_cast<const char*>(as_ptr(lift_field<uint32_t>(s, 0x00)));
    }
    return reinterpret_cast<const char*>(s);
}

static bool msvc_string_eq(const void* a, const void* b) {
    (void)&mem_00924FC4;
    return std::strcmp(msvc_string_cstr(a), msvc_string_cstr(b)) == 0;
}

static void msvc_string_dtor(void* s) {
    (void)&mem_00924FF4;
    uint32_t res = lift_field<uint32_t>(s, 0x14);
    if (res >= 16) {
        void* buf = as_ptr(lift_field<uint32_t>(s, 0x00));
        std::free(buf);
    }
}

void fn_0061F510(void* self, void* arg1) {
    uint32_t arg_val = as_u32(arg1);
    if (arg_val == 0x00B53A34u || arg_val == 0x00B53B30u ||
        arg_val == 0x00B53AB0u || arg_val == 0x00B53A70u ||
        arg_val == 0x00B53AF0u) {
        return;
    }

    using Vfunc138 = int (*)(void*);
    using Vfunc140 = int (*)(void*);
    using Vfunc114 = void* (*)(void*, void*, int);
    using VfuncEC  = void (*)(void*, void*, int, int);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    if (reinterpret_cast<Vfunc138>(as_ptr(vtable[0x138 / 4]))(self) == 0) {
        return;
    }

    uint8_t* vec = static_cast<uint8_t*>(arg1) + 0x24;
    uint32_t vec_addr = as_u32(vec);

    uint32_t first = lift_field<uint32_t>(vec, 0x04);
    if (first > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    CheckedIter it{ vec_addr, vec_addr, first };
    ext_00427A60(&it);

    uint32_t last = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > last) {
        invalid_parameter();
    }

    CheckedIter end_it{ vec_addr, vec_addr, last };
    ext_00427A60(&end_it);

    for (;;) {
        if (it.container == 0 || it.container != end_it.container) {
            invalid_parameter();
        }
        uint32_t cursor = it.cursor;
        if (cursor >= end_it.cursor) {
            break;
        }
        void* container_ptr = as_ptr(it.container);
        if (cursor >= lift_field<uint32_t>(container_ptr, 0x08)) {
            invalid_parameter();
        }

        uint32_t item = *reinterpret_cast<uint32_t*>(as_ptr(cursor));
        uint32_t found = ext_0063EFE0(as_ptr(item), mem_00A9F5CC);

        int idx = 0;
        ext_0053F5F0(&idx, &found);

        vtable = *reinterpret_cast<uint32_t**>(self);
        int limit = reinterpret_cast<Vfunc138>(as_ptr(vtable[0x138 / 4]))(self);
        if (idx < limit) {
            vtable = *reinterpret_cast<uint32_t**>(self);
            int count = reinterpret_cast<Vfunc140>(as_ptr(vtable[0x140 / 4]))(self);
            for (int i = 0; i < count; ++i) {
                uint8_t tmp_str[0x1C]{};
                vtable = *reinterpret_cast<uint32_t**>(self);
                void* str_ptr = reinterpret_cast<Vfunc114>(as_ptr(vtable[0x114 / 4]))(self, tmp_str, i);

                void* cur_container = as_ptr(it.container);
                if (cursor >= lift_field<uint32_t>(cur_container, 0x08)) {
                    invalid_parameter();
                }

                uint32_t cur_item = *reinterpret_cast<uint32_t*>(as_ptr(cursor));
                bool eq = msvc_string_eq(as_ptr(cur_item + 0x04), str_ptr);
                msvc_string_dtor(tmp_str);

                if (eq) {
                    uint8_t status_obj[0x18]{};
                    ext_00661980(status_obj);
                    *reinterpret_cast<uint32_t*>(status_obj) = 0x00958C0Cu;
                    ext_00610AF0(status_obj);

                    cur_container = as_ptr(it.container);
                    if (cursor >= lift_field<uint32_t>(cur_container, 0x08)) {
                        invalid_parameter();
                    }

                    cur_item = *reinterpret_cast<uint32_t*>(as_ptr(cursor));
                    ext_00611EE0(status_obj, cur_item);

                    vtable = *reinterpret_cast<uint32_t**>(self);
                    reinterpret_cast<VfuncEC>(as_ptr(vtable[0xEC / 4]))(self, status_obj, idx, i);
                    ext_0065F440(status_obj);
                }
            }
        }

        void* cur_container = as_ptr(it.container);
        if (cursor >= lift_field<uint32_t>(cur_container, 0x08)) {
            invalid_parameter();
        }
        it.cursor = cursor + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_0061F510

// [0x00610D70] sub_00610D70 (131 bytes)
namespace lift_00610D70 {
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
// Known callee 0x005B5990: Unknown::copyAssign_005B5990 (Copy-assigns from another Unknown.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index);
extern void* ext_005B5990(void* self, const void* other);

// Float constants in .rdata
extern float mem_0092C8CC; // 1.5f
extern float mem_0093E990; // 1000.0f

// @name NMData::PrimaryTwistAndSwingConstraint::InitArrayCopyAndDefaults_00610D70
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Thiscall initializer: zeroes the four 32-bit elements of the inline array at +0x08 (indices 3..0), clears flag bytes +0x04..+0x06, copy-assigns the sub-object at +0x08 into the sub-object at +0x54, then stores the float defaults 1.5 and 1000.0 into the +0xA0..+0xB4 triplets.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
// @field Unknown +0x06 uint8_t field_0x06
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0xA0 float field_0xA0
// @field Unknown +0xA4 float field_0xA4
// @field Unknown +0xA8 float field_0xA8
// @field Unknown +0xAC float field_0xAC
// @field Unknown +0xB0 float field_0xB0
// @field Unknown +0xB4 float field_0xB4
void fn_00610D70(void* self) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);

    // mov byte ptr [esi + 0x4/5/6], 0x0
    lift_field<uint8_t>(obj, 0x04) = 0;
    lift_field<uint8_t>(obj, 0x05) = 0;
    lift_field<uint8_t>(obj, 0x06) = 0;

    // Zero elements 3, 2, 1, 0 of the array at +0x08 (fldz/fstp -> +0.0f bit pattern is 0).
    uintptr_t arr = reinterpret_cast<uintptr_t>(obj + 0x08);
    ext_005B11D0(arr, 3)[0] = 0u;
    ext_005B11D0(arr, 2)[0] = 0u;
    ext_005B11D0(arr, 1)[0] = 0u;
    ext_005B11D0(arr, 0)[0] = 0u;

    // lea ecx, [esi + 0x54]; push edi (= esi + 0x08); call copyAssign
    ext_005B5990(obj + 0x54, obj + 0x08);

    // fld [0x92c8cc] -> fst [esi+0xa8] -> fst [esi+0xa4] -> fstp [esi+0xa0]
    float v1 = mem_0092C8CC;
    lift_field<float>(obj, 0xA8) = v1;
    lift_field<float>(obj, 0xA4) = v1;
    lift_field<float>(obj, 0xA0) = v1;

    // fld [0x93e990] -> fst [esi+0xb4] -> fst [esi+0xb0] -> fstp [esi+0xac]
    float v2 = mem_0093E990;
    lift_field<float>(obj, 0xB4) = v2;
    lift_field<float>(obj, 0xB0) = v2;
    lift_field<float>(obj, 0xAC) = v2;
}
} // namespace lift_00610D70

// [0x00612030] sub_00612030 (148 bytes)
namespace lift_00612030 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by this.)
extern void ext_00661980(void* self);
// Known callee 0x005B5780: Unknown::ctor_005B5780 (Constructs the owned object at +0x20 from a selector; returns this.)
extern void* ext_005B5780(void* self, uint32_t selector);
// Known callee 0x00610C10: Unknown::ResetAndSetDefaults_00610C10 (Thiscall initializer for flag, inline array and float defaults.)
extern void ext_00610C10(void* self);
// Known callee 0x005B18E0: AssignStringAndSetFlag (Copy-assigns the std::string argument into this+0x28 and sets the byte flag at this+0x04 to 1.)
extern void ext_005B18E0(void* self, const std::string& src);
// IAT slots for MSVCP80 std::string ctor/dtor (replaced by std::string below).
extern int mem_00924FE4;
extern int mem_00924FF4;
// .rdata C string literal pushed as the argument to the original std::string ctor.
extern int mem_00934AE0;

// @name NMData::HingeConstraint::ctor_00612030
// @class NMData::HingeConstraint
// @summary Derived ctor: runs base ctor, installs vtable 0x00972D84, builds child at +0x20 with selector 0x12, zeroes +0x6C, resets defaults, assigns a string literal into +0x20 with flag 2, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x6C uint32_t field_0x6C
void* fn_00612030(void* self) {
    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x00972D84u;

    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0x20;
    ext_005B5780(sub, 0x12);

    lift_field<uint32_t>(self, 0x6C) = 0;
    ext_00610C10(self);

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(reinterpret_cast<const char*>(&mem_00934AE0));
    ext_005B18E0(sub, tmp);
    return self;
}
} // namespace lift_00612030

// [0x006128F0]
namespace lift_006128F0 {
extern void* __thiscall ext_005B5BA0(void* self, const void* other);

// @name NMData::HingeConstraint::copyCtor_006128F0
// @class NMData::HingeConstraint
// @summary Copy-constructs from another Unknown: installs vtable 0x00972D84, copies scalar fields, copy-constructs subobject at +0x20 via ext_005B5BA0, and copies +0x6C.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 Unknown field_0x20
// @field Unknown +0x6C uint32_t field_0x6C
void* __thiscall fn_006128F0(void* self, const void* other) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x00972D84u;
    *reinterpret_cast<uint8_t*>(obj + 0x04) = *reinterpret_cast<const uint8_t*>(src + 0x04);
    *reinterpret_cast<uint32_t*>(obj + 0x08) = *reinterpret_cast<const uint32_t*>(src + 0x08);
    *reinterpret_cast<uint32_t*>(obj + 0x0C) = *reinterpret_cast<const uint32_t*>(src + 0x0C);
    *reinterpret_cast<uint32_t*>(obj + 0x10) = *reinterpret_cast<const uint32_t*>(src + 0x10);
    *reinterpret_cast<uint32_t*>(obj + 0x14) = *reinterpret_cast<const uint32_t*>(src + 0x14);
    *reinterpret_cast<uint32_t*>(obj + 0x18) = *reinterpret_cast<const uint32_t*>(src + 0x18);
    *reinterpret_cast<uint32_t*>(obj + 0x1C) = *reinterpret_cast<const uint32_t*>(src + 0x1C);

    ext_005B5BA0(obj + 0x20, src + 0x20);

    *reinterpret_cast<uint32_t*>(obj + 0x6C) = *reinterpret_cast<const uint32_t*>(src + 0x6C);
    return self;
}
} // namespace lift_006128F0

// [0x00612270]
namespace lift_00612270 {
// Imported/lifted callees (original asm called these directly).
extern void ext_00661980(void* self);
extern void* ext_005B5780(void* self, uint32_t selector);
extern void* ext_005B5BA0(void* self, const void* other);
extern void ext_00610D70(void* self);

// @name NMData::Constraint::ctor_00612270
// @class NMData::Constraint
// @summary Constructs an Unknown: runs the base ctor, installs vtable 0x00972DDC, constructs the member object at +0x08 with selector 0x10, copy-constructs the sub-object at +0x54 from +0x08, stores the stack argument at +0xBC, sets +0xB8 to 0x7FFFFFFF, runs the defaults initializer, and returns this. SEH frame setup/teardown omitted.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0xB8 int32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
void* fn_00612270(void* self, uint32_t arg) {
    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x00972DDCu;
    void* member = reinterpret_cast<uint8_t*>(self) + 0x08;
    ext_005B5780(member, 0x10u);
    ext_005B5BA0(reinterpret_cast<uint8_t*>(self) + 0x54, member);
    lift_field<int32_t>(self, 0xB8) = 0x7FFFFFFF;
    lift_field<uint32_t>(self, 0xBC) = arg;
    ext_00610D70(self);
    return self;
}
} // namespace lift_00612270

// [0x0061E890]
namespace lift_0061E890 {
// Callees and globals referenced by the original asm.
extern void* ext_0061E840(void* self);
extern void* ext_00612030(void* self);
extern char mem_008A2518; // SEH cleanup handler pointer pushed in the frame setup

// @name NMData::HingeConstraint::ctor_0061E890
// @class NMData::HingeConstraint
// @summary Constructs the object: runs base ctor ext_0061E840, installs vtables at +0x00..+0x0C and +0x150, sets flag +0x160, constructs child at +0x164 via ext_00612030, returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164
void* fn_0061E890(void* self) {
    // The original wraps the body in an SEH frame (push -1 / fs:[0] linkage with
    // mem_008A2518 as the handler). The frame only protects the constructor body
    // and has no effect on the logic, so it is not reproduced here; the global is
    // referenced to keep the dependency visible.
    (void)&mem_008A2518;

    // Base construction.
    ext_0061E840(self);

    auto* base = static_cast<char*>(self);

    // Primary vtable pointers (32-bit slots).
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x009763F4u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x009763ACu;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0097636Cu;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0097631Cu;

    // Subobject vtable at +0x150.
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x00976304u;

    // Flag at +0x160.
    *reinterpret_cast<uint8_t*>(base + 0x160) = 0x01u;

    // Child object constructed at this + 0x164.
    ext_00612030(base + 0x164);

    return self;
}
} // namespace lift_0061E890

// [0x0061D2A0]
namespace lift_0061D2A0 {
// @name NMData::HingeConstraint::copyCtor_0061D2A0
// @class NMData::HingeConstraint
// @summary Copy-constructs an Unknown from another: runs the base-initializer at sub_0061D1E0, installs the vtable chain at +0x00..+0x0C and +0x150, copies the byte at +0x160, and copy-constructs the subobject at +0x164 via ext_006128F0.
// @field Unknown +0x00 uint32_t vftable_0x00
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x08 uint32_t vftable_0x08
// @field Unknown +0x0C uint32_t vftable_0x0C
// @field Unknown +0x150 uint32_t vftable_0x150
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164

extern void __thiscall ext_0061D1E0(void* self, const void* other);
extern void* __thiscall ext_006128F0(void* self, const void* other);

void* __thiscall sub_0061D2A0(void* self, const void* other) {
    ext_0061D1E0(self, other);
    lift_field<uint32_t>(self, 0x00) = 0x009763F4;
    lift_field<uint32_t>(self, 0x04) = 0x009763AC;
    lift_field<uint32_t>(self, 0x08) = 0x0097636C;
    lift_field<uint32_t>(self, 0x0C) = 0x0097631C;
    lift_field<uint32_t>(self, 0x150) = 0x00976304;
    lift_field<uint8_t>(self, 0x160) = lift_field<const uint8_t>(other, 0x160);
    ext_006128F0(
        static_cast<uint8_t*>(self) + 0x164,
        static_cast<const uint8_t*>(other) + 0x164);
    return self;
}
} // namespace lift_0061D2A0

// [0x00612CA0] sub_00612CA0 (208 bytes)
namespace lift_00612CA0 {
// Known callee 0x005B5BA0: Unknown::copyCtor_005B5BA0 (Copy-constructs from another Unknown: installs vtable, default-constructs the string at +0x28, releases the owned object at +0x0c, then copy-assigns from other.)
extern void* __thiscall ext_005B5BA0(void* self, const void* other);

// @name NMData::PrimaryTwistAndSwingConstraint::copyCtor_00612CA0
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Copy-constructs this object from other: installs vtable 0x00972DDC, copies the word at +0x04 and byte at +0x06, copy-constructs the sub-objects at +0x08 and +0x54 from other, copies the dwords at +0xA0..+0xBC, and returns this.
// @field Unknown +0x00 uint32_t vtablePtr
// @field Unknown +0x04 uint16_t field_0x04
// @field Unknown +0x06 uint8_t field_0x06
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0xA0 uint32_t field_0xa0
// @field Unknown +0xA4 uint32_t field_0xa4
// @field Unknown +0xA8 uint32_t field_0xa8
// @field Unknown +0xAC uint32_t field_0xac
// @field Unknown +0xB0 uint32_t field_0xb0
// @field Unknown +0xB4 uint32_t field_0xb4
// @field Unknown +0xB8 uint32_t field_0xb8
// @field Unknown +0xBC uint32_t field_0xbc
void* __thiscall fn_00612CA0(void* self, const void* other) {
    lift_field<uint32_t>(self, 0x00) = 0x00972DDCu;

    lift_field<uint16_t>(self, 0x04) = lift_field<const uint16_t>(other, 0x04);
    lift_field<uint8_t>(self, 0x06) = lift_field<const uint8_t>(other, 0x06);

    ext_005B5BA0(static_cast<uint8_t*>(self) + 0x08, static_cast<const uint8_t*>(other) + 0x08);
    ext_005B5BA0(static_cast<uint8_t*>(self) + 0x54, static_cast<const uint8_t*>(other) + 0x54);

    lift_field<uint32_t>(self, 0xA0) = lift_field<const uint32_t>(other, 0xA0);
    lift_field<uint32_t>(self, 0xA4) = lift_field<const uint32_t>(other, 0xA4);
    lift_field<uint32_t>(self, 0xA8) = lift_field<const uint32_t>(other, 0xA8);
    lift_field<uint32_t>(self, 0xAC) = lift_field<const uint32_t>(other, 0xAC);
    lift_field<uint32_t>(self, 0xB0) = lift_field<const uint32_t>(other, 0xB0);
    lift_field<uint32_t>(self, 0xB4) = lift_field<const uint32_t>(other, 0xB4);
    lift_field<uint32_t>(self, 0xB8) = lift_field<const uint32_t>(other, 0xB8);
    lift_field<uint32_t>(self, 0xBC) = lift_field<const uint32_t>(other, 0xBC);

    return self;
}
} // namespace lift_00612CA0

// [0x00610E00] sub_00610E00 (320 bytes)
namespace lift_00610E00 {
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index);
// Known callee 0x0067EE80: Unknown::lookupFloatByName_0067EE80 (Looks up a named item; on a sentinel hit it parses a float via parseFloatFromString, otherwise it hex-parses the item's string and returns the bits as a float.)
extern float ext_0067EE80(void* self, const char* name, uint32_t sentinel);
// Known callee 0x005B5990: Unknown::copyAssign_005B5990 (Copy-assigns from another Unknown: re-selects the owned polymorphic object at +0x0C when the selector changes, copies scalar/float fields and a 28-byte string at +0x28, then swaps the owned object's state via vtable calls)
extern void* ext_005B5990(void* self, const void* other);
extern uint32_t mem_00A9FA54;
extern uint32_t mem_00A9F9D8;
extern uint32_t mem_00A9F9E4;
extern uint32_t mem_00A9F8C4;
extern uint32_t mem_00A9FA5C;
extern uint32_t mem_00A9F9FC;
extern uint32_t mem_00A9F780;
extern uint32_t mem_00A9FA44;
extern uint32_t mem_00A9F9EC;
extern uint32_t mem_00A9F770;

static inline const char* lift_str(uintptr_t addr) {
    return reinterpret_cast<const char*>(addr);
}

// @name NMData::PrimaryTwistAndSwingConstraint::loadFloatParams_00610E00
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Loads four indexed floats from the inline array at self+0x08 and six named float params into self+0xA0..+0xB4, sets three flags at +0x04..+0x06, then copy-assigns the sub-object at +0x54 from self+0x08.
// @field Unknown +0x04 uint8_t flag0
// @field Unknown +0x05 uint8_t flag1
// @field Unknown +0x06 uint8_t flag2
// @field Unknown +0x08 uint8_t arrayBase
// @field Unknown +0x54 uint8_t subObject
// @field Unknown +0xA0 float paramA0
// @field Unknown +0xA4 float paramA4
// @field Unknown +0xA8 float paramA8
// @field Unknown +0xAC float paramAC
// @field Unknown +0xB0 float paramB0
// @field Unknown +0xB4 float paramB4
void fn_00610E00(void* self, void* src) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uintptr_t arr = reinterpret_cast<uintptr_t>(base + 0x08);

    auto storeF = [](uint32_t* p, float v) {
        float tmp = v;
        std::memcpy(p, &tmp, sizeof(float));
    };

    // Indexed floats: element 0..3 of the inline array at +0x08.
    uint32_t* p0 = ext_005B11D0(arr, 0);
    storeF(p0, ext_0067EE80(src, lift_str(0x00972D54), mem_00A9FA54));
    uint32_t* p1 = ext_005B11D0(arr, 1);
    storeF(p1, ext_0067EE80(src, lift_str(0x00972D48), mem_00A9F9D8));
    uint32_t* p2 = ext_005B11D0(arr, 2);
    storeF(p2, ext_0067EE80(src, lift_str(0x00972D3C), mem_00A9F9E4));
    uint32_t* p3 = ext_005B11D0(arr, 3);
    storeF(p3, ext_0067EE80(src, lift_str(0x00972D34), mem_00A9F8C4));

    // Named float params stored directly into the object.
    lift_field<float>(self, 0xA0) = ext_0067EE80(src, lift_str(0x00972D24), mem_00A9FA5C);
    lift_field<float>(self, 0xA4) = ext_0067EE80(src, lift_str(0x00972D14), mem_00A9F9FC);
    lift_field<float>(self, 0xA8) = ext_0067EE80(src, lift_str(0x00972D00), mem_00A9F780);
    lift_field<float>(self, 0xAC) = ext_0067EE80(src, lift_str(0x00972CF0), mem_00A9FA44);
    lift_field<float>(self, 0xB0) = ext_0067EE80(src, lift_str(0x00972CE0), mem_00A9F9EC);
    lift_field<float>(self, 0xB4) = ext_0067EE80(src, lift_str(0x00972CD0), mem_00A9F770);

    // Flags.
    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint8_t>(self, 0x05) = 1;
    lift_field<uint8_t>(self, 0x06) = 1;

    // Copy-assign sub-object at +0x54 from the array base at +0x08.
    ext_005B5990(base + 0x54, base + 0x08);
}
} // namespace lift_00610E00

// [0x0061D7C0]
namespace lift_0061D7C0 {
extern void ext_0061D1E0(void* self, const void* other);
extern void* ext_00612CA0(void* self, const void* other);

extern uint8_t mem_0097662C[];
extern uint8_t mem_009765E4[];
extern uint8_t mem_009765A4[];
extern uint8_t mem_00976554[];
extern uint8_t mem_0097653C[];
extern uint8_t mem_00976864[];
extern uint8_t mem_0097681C[];
extern uint8_t mem_009767DC[];
extern uint8_t mem_0097678C[];
extern uint8_t mem_00976774[];

// @name NMData::PrimaryTwistAndSwingConstraint::copyCtor_0061D7C0
// @class NMData::PrimaryTwistAndSwingConstraint
// @summary Copy-constructs this object from other: base-calls ext_0061D1E0, installs vtable slots, copies the dword at +0x160 and bytes at +0x328..+0x32A, copy-constructs sub-objects at +0x164 and +0x224, initializes float block +0x2E4..+0x320 (1.0/0.0 defaults), zeroes +0x32C..+0x338, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164
// @field Unknown +0x224 uint8_t field_0x224
// @field Unknown +0x2E4 float field_0x2E4
// @field Unknown +0x2E8 float field_0x2E8
// @field Unknown +0x2EC float field_0x2EC
// @field Unknown +0x2F0 float field_0x2F0
// @field Unknown +0x2F4 float field_0x2F4
// @field Unknown +0x2F8 float field_0x2F8
// @field Unknown +0x2FC float field_0x2FC
// @field Unknown +0x300 float field_0x300
// @field Unknown +0x304 float field_0x304
// @field Unknown +0x308 float field_0x308
// @field Unknown +0x30C float field_0x30C
// @field Unknown +0x310 float field_0x310
// @field Unknown +0x314 float field_0x314
// @field Unknown +0x318 float field_0x318
// @field Unknown +0x31C float field_0x31C
// @field Unknown +0x320 float field_0x320
// @field Unknown +0x328 uint8_t field_0x328
// @field Unknown +0x329 uint8_t field_0x329
// @field Unknown +0x32A uint8_t field_0x32A
// @field Unknown +0x32C uint32_t field_0x32C
// @field Unknown +0x330 uint32_t field_0x330
// @field Unknown +0x334 uint32_t field_0x334
// @field Unknown +0x338 uint32_t field_0x338
void* fn_0061D7C0(void* self, const void* other) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    ext_0061D1E0(base, src);

    *reinterpret_cast<uint32_t*>(base + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0097662C));
    *reinterpret_cast<uint32_t*>(base + 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_009765E4));
    *reinterpret_cast<uint32_t*>(base + 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_009765A4));
    *reinterpret_cast<uint32_t*>(base + 0x0C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00976554));
    *reinterpret_cast<uint32_t*>(base + 0x150) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0097653C));
    *reinterpret_cast<uint32_t*>(base + 0x160) = *reinterpret_cast<const uint32_t*>(src + 0x160);

    ext_00612CA0(base + 0x164, src + 0x164);

    *reinterpret_cast<uint32_t*>(base + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00976864));
    *reinterpret_cast<uint32_t*>(base + 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0097681C));
    *reinterpret_cast<uint32_t*>(base + 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_009767DC));
    *reinterpret_cast<uint32_t*>(base + 0x0C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0097678C));
    *reinterpret_cast<uint32_t*>(base + 0x150) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00976774));

    ext_00612CA0(base + 0x224, src + 0x224);

    *reinterpret_cast<float*>(base + 0x2E4) = 1.0f;
    *reinterpret_cast<float*>(base + 0x2E8) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2EC) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2F0) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2F4) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2FC) = 0.0f;
    *reinterpret_cast<float*>(base + 0x300) = 0.0f;
    *reinterpret_cast<float*>(base + 0x304) = 0.0f;
    *reinterpret_cast<float*>(base + 0x308) = 0.0f;
    *reinterpret_cast<float*>(base + 0x310) = 0.0f;
    *reinterpret_cast<float*>(base + 0x314) = 0.0f;
    *reinterpret_cast<float*>(base + 0x318) = 0.0f;
    *reinterpret_cast<float*>(base + 0x31C) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2F8) = 1.0f;
    *reinterpret_cast<float*>(base + 0x30C) = 1.0f;
    *reinterpret_cast<float*>(base + 0x320) = 1.0f;

    *reinterpret_cast<uint32_t*>(base + 0x32C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x330) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x334) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x338) = 0;

    *(base + 0x328) = *(src + 0x328);
    *(base + 0x329) = *(src + 0x329);
    *(base + 0x32A) = *(src + 0x32A);

    return base;
}
} // namespace lift_0061D7C0

// [0x0061EB20]
namespace lift_0061EB20 {
// Known callee 0x0061EA70: sub_0061EA70 (thiscall, no stack args, return unused).
void __thiscall ext_0061EA70(void* self);
// Known callee 0x00612270: Unknown::ctor_00612270 (thiscall: self=ecx, one stack arg uint32_t; returns this).
void* __thiscall ext_00612270(void* self, uint32_t arg);
// Known callee 0x005B18E0: Unknown::AssignStringAndSetFlag (thiscall: self=ecx, one stack arg const std::string&).
void __thiscall ext_005B18E0(void* self, const void* src);
// MSVCP80 IAT slot: std::basic_string<char>::basic_string(const char*), __thiscall.
extern uint32_t mem_00924FE4;
// MSVCP80 IAT slot: std::basic_string<char>::~basic_string(), __thiscall.
extern uint32_t mem_00924FF4;

// @name NMData::SkeletalJointData::constructSubobjects_0061EB20
// @class NMData::SkeletalJointData
// @summary Installs Unknown vtables, constructs sub-objects at +0x164/+0x224, sets float defaults at +0x2E4..+0x320, assigns two literal strings into +0x16C/+0x22C via temporaries, clears flags, and returns this.
// @field Unknown +0x00 uint32_t vtbl_00
// @field Unknown +0x04 uint32_t vtbl_04
// @field Unknown +0x08 uint32_t vtbl_08
// @field Unknown +0x0C uint32_t vtbl_0C
// @field Unknown +0x150 uint32_t vtbl_150
// @field Unknown +0x2E4 float field_0x2e4
// @field Unknown +0x2E8 float field_0x2e8
// @field Unknown +0x2EC float field_0x2ec
// @field Unknown +0x2F0 float field_0x2f0
// @field Unknown +0x2F4 float field_0x2f4
// @field Unknown +0x2F8 float field_0x2f8
// @field Unknown +0x2FC float field_0x2fc
// @field Unknown +0x300 float field_0x300
// @field Unknown +0x304 float field_0x304
// @field Unknown +0x308 float field_0x308
// @field Unknown +0x30C float field_0x30c
// @field Unknown +0x310 float field_0x310
// @field Unknown +0x314 float field_0x314
// @field Unknown +0x318 float field_0x318
// @field Unknown +0x31C float field_0x31c
// @field Unknown +0x320 float field_0x320
// @field Unknown +0x324 uint32_t field_0x324
// @field Unknown +0x328 uint8_t flag_0x328
// @field Unknown +0x329 uint8_t flag_0x329
// @field Unknown +0x32A uint8_t flag_0x32a
// @field Unknown +0x32C uint32_t field_0x32c
// @field Unknown +0x330 uint32_t field_0x330
// @field Unknown +0x334 uint32_t field_0x334
// @field Unknown +0x338 uint32_t field_0x338
void* fn_0061EB20(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // MSVC std::string (VS2005 layout) is 0x1C bytes; opaque temporary for the MSVCP80 calls.
    alignas(8) uint8_t tmp[0x1C];

    using StrCtorFn = void(__thiscall*)(void* self, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self);

    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // The original SEH frame and state-byte writes guard the temporaries only and carry no data; not reproduced.

    ext_0061EA70(self);

    lift_field<uint32_t>(self, 0x00) = 0x00976864u;
    lift_field<uint32_t>(self, 0x04) = 0x0097681Cu;
    lift_field<uint32_t>(self, 0x08) = 0x009767DCu;
    lift_field<uint32_t>(self, 0x0C) = 0x0097678Cu;
    lift_field<uint32_t>(self, 0x150) = 0x00976774u;
    ext_00612270(base + 0x164, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x324)));

    ext_00612270(base + 0x224, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x324)));

    lift_field<float>(self, 0x2E4) = 1.0f;
    lift_field<float>(self, 0x2E8) = 0.0f;
    lift_field<float>(self, 0x2EC) = 0.0f;
    lift_field<float>(self, 0x2F0) = 0.0f;
    lift_field<float>(self, 0x2F4) = 0.0f;
    lift_field<float>(self, 0x2F8) = 1.0f;
    lift_field<float>(self, 0x2FC) = 0.0f;
    lift_field<float>(self, 0x300) = 0.0f;
    lift_field<float>(self, 0x304) = 0.0f;
    lift_field<float>(self, 0x308) = 0.0f;
    lift_field<float>(self, 0x30C) = 1.0f;
    lift_field<float>(self, 0x310) = 0.0f;
    lift_field<float>(self, 0x314) = 0.0f;
    lift_field<float>(self, 0x318) = 0.0f;
    lift_field<float>(self, 0x31C) = 0.0f;
    lift_field<float>(self, 0x320) = 1.0f;

    lift_field<uint32_t>(self, 0x324) = 0;
    lift_field<uint32_t>(self, 0x32C) = 0;
    lift_field<uint32_t>(self, 0x330) = 0;
    lift_field<uint32_t>(self, 0x334) = 0;
    lift_field<uint32_t>(self, 0x338) = 0;

    // First literal: temp = std::string("..."); AssignStringAndSetFlag(this+0x16C, temp); ~temp.
    strCtor(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00934AB4u)));
    ext_005B18E0(base + 0x16C, tmp);
    strDtor(tmp);

    // Second literal: temp = std::string("..."); AssignStringAndSetFlag(this+0x22C, temp); ~temp.
    strCtor(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00934AE0u)));
    ext_005B18E0(base + 0x22C, tmp);
    strDtor(tmp);

    lift_field<uint8_t>(self, 0x328) = 1;
    lift_field<uint8_t>(self, 0x329) = 1;
    lift_field<uint8_t>(self, 0x32A) = 1;

    return self;
}
} // namespace lift_0061EB20
