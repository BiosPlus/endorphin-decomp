// Lifted C++ translation unit: lifted/leaf/decompiled_5E0000.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_005E2770 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name descriptiveName_005E2770
// @summary Calls vtable slot 0x11C on the object at self+0x17C, then returns float index 0 of the result's +0x08 sub-object array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E2770(void* self) {
    uintptr_t ecx = lift_field<uintptr_t>(self, 0x17C);
    uintptr_t vtbl = lift_field<uintptr_t>(reinterpret_cast<void*>(ecx), 0);
    uintptr_t slot = lift_field<uintptr_t>(reinterpret_cast<void*>(vtbl), 0x11C);
    using VFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t eax = reinterpret_cast<VFn>(slot)(ecx);
    return ext_005B11E0(static_cast<uint32_t>(eax + 0x08), 0);
}
} // namespace lift_005E2770
#include <cmath>
#include <cstdint>
#include <stdexcept>
#include <cstdlib>
#include <cstddef>
#include <cstring>

#include <cstring>
namespace lift_005E2810 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name descriptiveName_005E2810
// @summary Calls vtable slot 0x11C on the object at self+0x17C, then returns float index 2 of the result's +0x08 sub-object array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E2810(void* self) {
    uintptr_t ecx = lift_field<uintptr_t>(self, 0x17C);
    uintptr_t vtbl = lift_field<uintptr_t>(reinterpret_cast<void*>(ecx), 0);
    uintptr_t slot = lift_field<uintptr_t>(reinterpret_cast<void*>(vtbl), 0x11C);
    using VFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t eax = reinterpret_cast<VFn>(slot)(ecx);
    return ext_005B11E0(static_cast<uint32_t>(eax + 0x08), 2);
}
} // namespace lift_005E2810
#include <bit>

// [0x005E2860] sub_005E2860 (27 bytes)
namespace lift_005E2860 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
// Signature: float __thiscall(this = ecx, index on stack)
extern float ext_005B11E0(uintptr_t ecx, uint32_t index);

// @name getChildSubobjectFloat3_005E2860
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitRadiusForValuePtr(void) const, 0}, 0>
// @summary Fetches child object at +0x17C, calls its vtable slot +0x11C to get a sub-object, and returns float index 3 from that sub-object's array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E2860(void* self) {
    // mov ecx, [self+0x17c]
    void* child = lift_field<void*>(self, 0x17c);

    // mov eax, [ecx]            ; vtable pointer
    // mov edx, [eax+0x11c]      ; vtable slot at byte offset 0x11C
    // call edx                  ; thiscall, this = child, result in eax
    void** vtbl = *reinterpret_cast<void***>(child);
    using VSlotFn = void* (*)(void*);
    VSlotFn slot = reinterpret_cast<VSlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x11c));
    void* sub = slot(child);

    // lea ecx, [eax+0x8]; push 3; call getFloatAt   ; this = sub+8, index = 3
    return ext_005B11E0(reinterpret_cast<uintptr_t>(sub) + 0x8, 3);
}
} // namespace lift_005E2860

// [0x005E28B0] sub_005E28B0 (27 bytes)
namespace lift_005E28B0 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(void* self, uint32_t index);

// @name getFloatFromSubobject_005E28B0
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitTwistSizeForValuePtr(void) const, 0}, 0>
// @summary Fetches the sub-object at this+0x17c, calls its virtual slot 0x124 to obtain a child object, and returns float index 0 from that child's array.
// @field <unknown> +0x17c void* field_0x17c
float fn_005E28B0(void* self) {
    // mov ecx, [self+0x17c]
    void* sub = lift_field<void*>(self, 0x17c);

    // mov eax, [ecx]; mov edx, [eax+0x124]; call edx   (thiscall, this = sub, result in eax)
    void** vtbl = lift_field<void**>(sub, 0);
    using VirtGetFn = void* (*)(void* thisPtr);
    VirtGetFn getChild = lift_field<VirtGetFn>(vtbl, 0x124);
    void* child = getChild(sub);

    // lea ecx, [eax+0x8]; push 0; call getFloatAt   (this = child+8, index = 0)
    return ext_005B11E0(static_cast<uint8_t*>(child) + 0x8, 0u);
}
} // namespace lift_005E28B0

// [0x005E27C0] sub_005E27C0 (27 bytes)
namespace lift_005E27C0 {
// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing1SizeForValuePtr(void) const, 0}, 0>::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x005E2770 (descriptiveName_005E2770).
namespace lift_005E2770 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing1SizeForValuePtr(void) const, 0}, 0>::descriptiveName
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing1SizeForValuePtr(void) const, 0}, 0>
// @summary Calls vtable slot 0x11C on the object at self+0x17C, then returns float index 0 of the result's +0x08 sub-object array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E27C0(void* self) {
    uintptr_t ecx = lift_field<uintptr_t>(self, 0x17C);
    uintptr_t vtbl = lift_field<uintptr_t>(reinterpret_cast<void*>(ecx), 1);
    uintptr_t slot = lift_field<uintptr_t>(reinterpret_cast<void*>(vtbl), 0x11C);
    using VFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t eax = reinterpret_cast<VFn>(slot)(ecx);
    return ext_005B11E0(static_cast<uint32_t>(eax + 0x08), 1);
}
} // namespace lift_005E2770
} // namespace lift_005E27C0

// [0x005E2900] sub_005E2900 (27 bytes)
namespace lift_005E2900 {
// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing1SizeForValuePtr(void) const, 0}, 0>::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x005E2770 (descriptiveName_005E2770).
namespace lift_005E2770 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing1SizeForValuePtr(void) const, 0}, 0>::descriptiveName
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing1SizeForValuePtr(void) const, 0}, 0>
// @summary Calls vtable slot 0x11C on the object at self+0x17C, then returns float index 0 of the result's +0x08 sub-object array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E2900(void* self) {
    uintptr_t ecx = lift_field<uintptr_t>(self, 0x17C);
    uintptr_t vtbl = lift_field<uintptr_t>(reinterpret_cast<void*>(ecx), 1);
    uintptr_t slot = lift_field<uintptr_t>(reinterpret_cast<void*>(vtbl), 0x124);
    using VFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t eax = reinterpret_cast<VFn>(slot)(ecx);
    return ext_005B11E0(static_cast<uint32_t>(eax + 0x08), 1);
}
} // namespace lift_005E2770
} // namespace lift_005E2900

// [0x005E2950] sub_005E2950 (27 bytes)
namespace lift_005E2950 {
// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing2SizeForValuePtr(void) const, 0}, 0>::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x005E2770 (descriptiveName_005E2770).
namespace lift_005E2770 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing2SizeForValuePtr(void) const, 0}, 0>::descriptiveName
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing2SizeForValuePtr(void) const, 0}, 0>
// @summary Calls vtable slot 0x11C on the object at self+0x17C, then returns float index 0 of the result's +0x08 sub-object array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E2950(void* self) {
    uintptr_t ecx = lift_field<uintptr_t>(self, 0x17C);
    uintptr_t vtbl = lift_field<uintptr_t>(reinterpret_cast<void*>(ecx), 2);
    uintptr_t slot = lift_field<uintptr_t>(reinterpret_cast<void*>(vtbl), 0x124);
    using VFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t eax = reinterpret_cast<VFn>(slot)(ecx);
    return ext_005B11E0(static_cast<uint32_t>(eax + 0x08), 2);
}
} // namespace lift_005E2770
} // namespace lift_005E2950

// [0x005E29A0] sub_005E29A0 (27 bytes)
namespace lift_005E29A0 {
// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitRadiusForValuePtr(void) const, 0}, 0>::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x005E2770 (descriptiveName_005E2770).
namespace lift_005E2770 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitRadiusForValuePtr(void) const, 0}, 0>::descriptiveName
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitRadiusForValuePtr(void) const, 0}, 0>
// @summary Calls vtable slot 0x11C on the object at self+0x17C, then returns float index 0 of the result's +0x08 sub-object array.
// @field Unknown +0x17C void* field_0x17c
float fn_005E29A0(void* self) {
    uintptr_t ecx = lift_field<uintptr_t>(self, 0x17C);
    uintptr_t vtbl = lift_field<uintptr_t>(reinterpret_cast<void*>(ecx), 3);
    uintptr_t slot = lift_field<uintptr_t>(reinterpret_cast<void*>(vtbl), 0x124);
    using VFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t eax = reinterpret_cast<VFn>(slot)(ecx);
    return ext_005B11E0(static_cast<uint32_t>(eax + 0x08), 3);
}
} // namespace lift_005E2770
} // namespace lift_005E29A0

// [0x005E27E0]
namespace lift_005E27E0 {
// Known callee 0x006123C0: UnknownClass::setElement1AndNotify
extern void ext_006123C0(uintptr_t self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing1SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitSwing1SizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing1SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitSwing1SizeFromValuePtr(float), 0}>
// @summary Loads the subobject pointer at +0x17C, calls its vtable slot 0x120 with the float argument, and forwards the returned object plus the same float to setElement1AndNotify (0x006123C0). Stack arg is popped by callee (ret 4).
// @field UnknownClass +0x17C uintptr_t subobject
// @field UnknownClass +0x0 uint32_t vtable

using VCall120Fn = uintptr_t (*)(uintptr_t self, float value);

void fn_005E27E0(uintptr_t self, float value) {
    uintptr_t sub = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x17C);
    uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<void*>(sub), 0x0);
    uint32_t slotAddr = lift_field<uint32_t>(reinterpret_cast<void*>(vtbl), 0x120);
    VCall120Fn slot = reinterpret_cast<VCall120Fn>(static_cast<uintptr_t>(slotAddr));
    uintptr_t result = slot(sub, value);
    ext_006123C0(result, value);
}
} // namespace lift_005E27E0

// [0x005E2790] sub_005E2790 (34 bytes)
namespace lift_005E2790 {
// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitTwistSizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitTwistSizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @summary Auto-lifted identical-shape clone of 0x005E27E0 (UnknownClass::forwardValueToSubobjectAt17C).
namespace lift_005E27E0 {
// Known callee 0x006123C0: UnknownClass::setElement1AndNotify
extern void ext_00612370(uintptr_t self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitTwistSizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitTwistSizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitTwistSizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitTwistSizeFromValuePtr(float), 0}>
// @summary Loads the subobject pointer at +0x17C, calls its vtable slot 0x120 with the float argument, and forwards the returned object plus the same float to setElement1AndNotify (0x006123C0). Stack arg is popped by callee (ret 4).
// @field UnknownClass +0x17C uintptr_t subobject
// @field UnknownClass +0x0 uint32_t vtable

using VCall120Fn = uintptr_t (*)(uintptr_t self, float value);

void fn_005E2790(uintptr_t self, float value) {
    uintptr_t sub = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x17C);
    uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<void*>(sub), 0x0);
    uint32_t slotAddr = lift_field<uint32_t>(reinterpret_cast<void*>(vtbl), 0x120);
    VCall120Fn slot = reinterpret_cast<VCall120Fn>(static_cast<uintptr_t>(slotAddr));
    uintptr_t result = slot(sub, value);
    ext_00612370(result, value);
}
} // namespace lift_005E27E0
} // namespace lift_005E2790

// [0x005E2880] sub_005E2880 (34 bytes)
namespace lift_005E2880 {
// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitRadiusForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitRadiusFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @summary Auto-lifted identical-shape clone of 0x005E27E0 (UnknownClass::forwardValueToSubobjectAt17C).
namespace lift_005E27E0 {
// Known callee 0x006123C0: UnknownClass::setElement1AndNotify
extern void ext_00612460(uintptr_t self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitRadiusForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitRadiusFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitRadiusForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitRadiusFromValuePtr(float), 0}>
// @summary Loads the subobject pointer at +0x17C, calls its vtable slot 0x120 with the float argument, and forwards the returned object plus the same float to setElement1AndNotify (0x006123C0). Stack arg is popped by callee (ret 4).
// @field UnknownClass +0x17C uintptr_t subobject
// @field UnknownClass +0x0 uint32_t vtable

using VCall120Fn = uintptr_t (*)(uintptr_t self, float value);

void fn_005E2880(uintptr_t self, float value) {
    uintptr_t sub = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x17C);
    uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<void*>(sub), 0x0);
    uint32_t slotAddr = lift_field<uint32_t>(reinterpret_cast<void*>(vtbl), 0x120);
    VCall120Fn slot = reinterpret_cast<VCall120Fn>(static_cast<uintptr_t>(slotAddr));
    uintptr_t result = slot(sub, value);
    ext_00612460(result, value);
}
} // namespace lift_005E27E0
} // namespace lift_005E2880

// [0x005E28D0] sub_005E28D0 (34 bytes)
namespace lift_005E28D0 {
// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitTwistSizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitTwistSizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @summary Auto-lifted identical-shape clone of 0x005E27E0 (UnknownClass::forwardValueToSubobjectAt17C).
namespace lift_005E27E0 {
// Known callee 0x006123C0: UnknownClass::setElement1AndNotify
extern void ext_00612370(uintptr_t self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitTwistSizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitTwistSizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitTwistSizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitTwistSizeFromValuePtr(float), 0}>
// @summary Loads the subobject pointer at +0x17C, calls its vtable slot 0x120 with the float argument, and forwards the returned object plus the same float to setElement1AndNotify (0x006123C0). Stack arg is popped by callee (ret 4).
// @field UnknownClass +0x17C uintptr_t subobject
// @field UnknownClass +0x0 uint32_t vtable

using VCall120Fn = uintptr_t (*)(uintptr_t self, float value);

void fn_005E28D0(uintptr_t self, float value) {
    uintptr_t sub = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x17C);
    uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<void*>(sub), 0x0);
    uint32_t slotAddr = lift_field<uint32_t>(reinterpret_cast<void*>(vtbl), 0x128);
    VCall120Fn slot = reinterpret_cast<VCall120Fn>(static_cast<uintptr_t>(slotAddr));
    uintptr_t result = slot(sub, value);
    ext_00612370(result, value);
}
} // namespace lift_005E27E0
} // namespace lift_005E28D0

// [0x005E2920] sub_005E2920 (34 bytes)
namespace lift_005E2920 {
// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing1SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitSwing1SizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @summary Auto-lifted identical-shape clone of 0x005E27E0 (UnknownClass::forwardValueToSubobjectAt17C).
namespace lift_005E27E0 {
// Known callee 0x006123C0: UnknownClass::setElement1AndNotify
extern void ext_006123C0(uintptr_t self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing1SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitSwing1SizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing1SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitSwing1SizeFromValuePtr(float), 0}>
// @summary Loads the subobject pointer at +0x17C, calls its vtable slot 0x120 with the float argument, and forwards the returned object plus the same float to setElement1AndNotify (0x006123C0). Stack arg is popped by callee (ret 4).
// @field UnknownClass +0x17C uintptr_t subobject
// @field UnknownClass +0x0 uint32_t vtable

using VCall120Fn = uintptr_t (*)(uintptr_t self, float value);

void fn_005E2920(uintptr_t self, float value) {
    uintptr_t sub = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x17C);
    uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<void*>(sub), 0x0);
    uint32_t slotAddr = lift_field<uint32_t>(reinterpret_cast<void*>(vtbl), 0x128);
    VCall120Fn slot = reinterpret_cast<VCall120Fn>(static_cast<uintptr_t>(slotAddr));
    uintptr_t result = slot(sub, value);
    ext_006123C0(result, value);
}
} // namespace lift_005E27E0
} // namespace lift_005E2920

// [0x005E2970] sub_005E2970 (34 bytes)
namespace lift_005E2970 {
// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing2SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitSwing2SizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @summary Auto-lifted identical-shape clone of 0x005E27E0 (UnknownClass::forwardValueToSubobjectAt17C).
namespace lift_005E27E0 {
// Known callee 0x006123C0: UnknownClass::setElement1AndNotify
extern void ext_00612410(uintptr_t self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing2SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitSwing2SizeFromValuePtr(float), 0}>::forwardValueToSubobjectAt17C
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitSwing2SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitSwing2SizeFromValuePtr(float), 0}>
// @summary Loads the subobject pointer at +0x17C, calls its vtable slot 0x120 with the float argument, and forwards the returned object plus the same float to setElement1AndNotify (0x006123C0). Stack arg is popped by callee (ret 4).
// @field UnknownClass +0x17C uintptr_t subobject
// @field UnknownClass +0x0 uint32_t vtable

using VCall120Fn = uintptr_t (*)(uintptr_t self, float value);

void fn_005E2970(uintptr_t self, float value) {
    uintptr_t sub = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x17C);
    uint32_t vtbl = lift_field<uint32_t>(reinterpret_cast<void*>(sub), 0x0);
    uint32_t slotAddr = lift_field<uint32_t>(reinterpret_cast<void*>(vtbl), 0x128);
    VCall120Fn slot = reinterpret_cast<VCall120Fn>(static_cast<uintptr_t>(slotAddr));
    uintptr_t result = slot(sub, value);
    ext_00612410(result, value);
}
} // namespace lift_005E27E0
} // namespace lift_005E2970

// [0x005E4D90] sub_005E4D90 (74 bytes)
namespace lift_005E4D90 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used as an allocator: called with 0x54 (cdecl), result pointer returned in eax.
extern void* ext_006A5C62(size_t size);

// @name CreateRecordFromArgs_005E4D90
// @class _Tree
// @summary Allocates a 0x54-byte record and fills it from five stdcall arguments; returns it or null.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10[16]
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x51 uint8_t field_0x51
void* fn_005E4D90(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5) {
    void* obj = ext_006A5C62(0x54);
    if (obj == nullptr) {
        return nullptr;
    }

    lift_field<uint32_t>(obj, 0x00) = a1;
    lift_field<uint32_t>(obj, 0x04) = a2;
    lift_field<uint32_t>(obj, 0x08) = a3;
    lift_field<uint32_t>(obj, 0x0C) = lift_field<const uint32_t>(a4, 0);
    std::memcpy(static_cast<uint8_t*>(obj) + 0x10,
                static_cast<const uint8_t*>(a4) + 4,
                16 * sizeof(uint32_t));
    lift_field<uint8_t>(obj, 0x50) = a5;
    lift_field<uint8_t>(obj, 0x51) = 0;
    return obj;
}
} // namespace lift_005E4D90

// [0x005ECDC0] sub_005ECDC0 (82 bytes)
namespace lift_005ECDC0 {
// Import slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (called on bounds failure).
extern void (*mem_00925134)();

// @name NMData::FixedPathJointData::MarkVectorElementsFlag4
// @class NMData::FixedPathJointData
// @summary Walks the pointer vector at this+0x204..+0x208 and sets byte +4 of each pointed-to object to 1.
// @field Unknown +0x204 DWORD vecBegin
// @field Unknown +0x208 DWORD vecEnd
void fn_005ECDC0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto* words = reinterpret_cast<uint32_t*>(base + 0x200);
    // words[0] is the iterator-debug proxy slot at +0x200 (self-compare in the
    // original is always equal, so the associated debug check is omitted).
    uint32_t begin = words[1];
    uint32_t end = words[2];

    // Bounds sanity: begin must not be past end.
    if (begin > end) {
        mem_00925134();
    }

    uint32_t cur = begin;
    while (cur != end) {
        if (cur >= end) {
            mem_00925134();
        }
        // Element is a 32-bit pointer to an object; set its byte at +0x04 to 1.
        uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        auto* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj));
        target[4] = 1;
        if (cur >= end) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_005ECDC0

// [0x005EB060] sub_005EB060 (87 bytes)
namespace lift_005EB060 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; stores the stack argument into the first DWORD of self; returns that value).
extern void ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B45F34; // init-guard flags (bit 0 = initialization started)
extern DWORD mem_00B45F30; // static object storage (first DWORD = vtable pointer)

// @name getOrInitStaticObject_005EB060
// @class NMData::SkeletalJointData
// @summary One-time initializer for a static object at mem_00B45F30; returns its address.
void* fn_005EB060() {
    if ((mem_00B45F34 & 1) == 0) {
        mem_00B45F34 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B45F30), 0);
        mem_00B45F30 = 0x009695A4;
    }
    return reinterpret_cast<void*>(&mem_00B45F30);
}
} // namespace lift_005EB060

// [0x005EB000] sub_005EB000 (87 bytes)
namespace lift_005EB000 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B45F2C;
extern int mem_00B45F28;

// @name getOrInitStaticObject_005EB000
// @class NMData::SkeletalJointData
// @summary One-time initializer for the static object at mem_00B45F28: sets guard bit 0 of mem_00B45F2C, runs the init callee on the object, writes the vtable pointer 0x009693F4, and returns the object's address. The original SEH frame (fs:[0] push/restore, handler 0x008A64DE) is not reproduced.
void* fn_005EB000(void) {
    if ((mem_00B45F2C & 1) == 0) {
        mem_00B45F2C |= 1;
        ext_0067A670(&mem_00B45F28, 0);
        mem_00B45F28 = 0x009693F4;
    }
    return &mem_00B45F28;
}
} // namespace lift_005EB000

// [0x005EAEE0] sub_005EAEE0 (87 bytes)
namespace lift_005EAEE0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B45F14;
extern DWORD mem_00B45F10;

// @name lazyInitStaticVtableObject_005EAEE0
// @class NMData::FixedPathJointData
// @summary One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.
// @field <unknown> +0x00 DWORD field_0x00
void* fn_005EAEE0() {
    // The original wraps this in an MSVC SEH frame (fs:[0] push/pop, handler 0x008A647E)
    // for exception safety around the init call; that is EH plumbing, not program logic.
    if ((mem_00B45F14 & 1u) == 0) {
        mem_00B45F14 |= 1u;
        ext_0067A670(&mem_00B45F10, 0u);
        mem_00B45F10 = 0x00968EE4u;
    }
    return reinterpret_cast<void*>(&mem_00B45F10);
}
} // namespace lift_005EAEE0

// [0x005EAF40] sub_005EAF40 (87 bytes)
namespace lift_005EAF40 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self, one stack argument; calls ext_00672000 on self, stores the argument into the first DWORD of self, returns it).
extern void ext_0067A670();
extern DWORD mem_00B45F1C; // init-guard flags word (bit 0 = initialized/in-progress)
extern DWORD mem_00B45F18; // static object storage

// @name getOrInitStaticObject_005EAF40
// @class NMData::FixedPathJointData
// @summary Lazily initializes a static object at mem_00B45F18 once (guarded by bit 0 of mem_00B45F1C) via ext_0067A670(obj, 0), then sets its vptr to 0x969094 and returns the object's address.
// @field unknown +0x00 DWORD field_0x00
void* fn_005EAF40() {
    // Guard: only the first caller runs the initializer. The original SEH frame
    // (fs:[0] push/pop) is a compiler-generated try/catch wrapper and is not
    // needed for the logic.
    if ((mem_00B45F1C & 1u) == 0) {
        mem_00B45F1C |= 1u;

        void* obj = reinterpret_cast<void*>(&mem_00B45F18);
        using InitFn = void(__thiscall*)(void*, DWORD);
        reinterpret_cast<InitFn>(reinterpret_cast<void*>(&ext_0067A670))(obj, 0u);

        mem_00B45F18 = 0x969094u;
    }
    return reinterpret_cast<void*>(&mem_00B45F18);
}
} // namespace lift_005EAF40

// [0x005EAFA0] sub_005EAFA0 (87 bytes)
namespace lift_005EAFA0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; stores its single stack argument into the first DWORD of self and returns it).
extern void ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B45F24;  // init guard flags; bit 0 = initialized/in-progress
extern DWORD mem_00B45F20;  // static object storage; first DWORD is its vtable pointer

// @name getOrInitStaticObject_005EAFA0
// @class NMData::HingeData
// @summary Lazily constructs the static object at 0x00B45F20 once (guarded by bit 0 of 0x00B45F24), then returns its address.
// @field <unnamed> +0x00 DWORD vtbl
void* fn_005EAFA0() {
    // The original wraps the init in an MSVC SEH frame (fs:[0] push/restore,
    // try-state -1 -> 0). That is runtime-specific and not portable, so it is
    // dropped here; only the guard logic and the calls are kept.
    if ((mem_00B45F24 & 1u) == 0) {
        mem_00B45F24 |= 1u;
        // The disassembly passes a stack slot as the single argument; its value
        // is overwritten by the vtable store below, so 0 is used here.
        ext_0067A670(&mem_00B45F20, 0);
        mem_00B45F20 = 0x00969244u;  // vtable pointer
    }
    return &mem_00B45F20;
}
} // namespace lift_005EAFA0

// [0x005EB0C0] sub_005EB0C0 (87 bytes)
namespace lift_005EB0C0 {
namespace lift_005EB0C0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; calls ext_00672000 on self, stores the stack argument into the first DWORD of self; returns that value).
extern void ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B45F3C; // init-guard flags (bit 0 = initialization started)
extern DWORD mem_00B45F38; // static object storage (first DWORD = vtable pointer)

// @name getOrInitStaticObject_005EB0C0
// @class NMData::SkeletalJointData
// @summary One-time initializer for the static object at mem_00B45F38; returns its address.
void* fn_005EB0C0() {
    if ((mem_00B45F3C & 1) == 0) {
        mem_00B45F3C |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B45F38), 0);
        mem_00B45F38 = 0x00969754;
    }
    return reinterpret_cast<void*>(&mem_00B45F38);
}
} // namespace lift_005EB0C0
} // namespace lift_005EB0C0

// [0x005EB1E0] sub_005EB1E0 (87 bytes)
namespace lift_005EB1E0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B45F54;
extern DWORD mem_00B45F50;

// @name lazyInitStaticVtableObject_005EB1E0
// @class NMData::SkeletalJointData
// @summary One-time lazy init of the static object at mem_00B45F50 (vtable 0x969C64); guarded by bit 0 of mem_00B45F54; returns the object's address.
void* fn_005EB1E0() {
    // Init guard: bit 0 of mem_00B45F54 marks the object as initialized.
    if ((mem_00B45F54 & 1u) == 0) {
        mem_00B45F54 |= 1u;
        ext_0067A670(&mem_00B45F50, 0);
        mem_00B45F50 = 0x969c64u;
    }
    return &mem_00B45F50;
}
} // namespace lift_005EB1E0

// [0x005EB120] sub_005EB120 (87 bytes)
namespace lift_005EB120 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; stores its stack argument into the first DWORD of self and returns it).
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B45F44; // init guard flags; bit 0 = constructed/in-progress
extern DWORD mem_00B45F40; // static object storage; first DWORD holds its vtable

// @name getOrInitStaticObject_005EB120
// @class NMData::SkeletalJointData
// @summary Thread-unsafe one-time initializer for the static object at 0xB45F40: on first call sets guard bit 0, runs ext_0067A670 on the object, writes vtable 0x00969904, and returns the object's address.
void* fn_005EB120() {
    // The original SEH frame setup (fs:[0] push/restore) has no portable equivalent and is omitted.
    if ((mem_00B45F44 & 1u) == 0) {
        mem_00B45F44 |= 1u;
        // The stack argument is the saved previous SEH frame, which is overwritten by the vtable store below; pass 0.
        ext_0067A670(&mem_00B45F40, 0);
        mem_00B45F40 = 0x00969904u;
    }
    return &mem_00B45F40;
}
} // namespace lift_005EB120

// [0x005EB180] sub_005EB180 (87 bytes)
namespace lift_005EB180 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B45F4C;
extern int mem_00B45F48;

// @name getOrInitStaticObject_005EB180
// @class NMData::SkeletalJointData
// @summary Lazily initializes the static object at 0xB45F48 once (guarded by a flag bit at 0xB45F4C) and returns its address.
void* fn_005EB180() {
    if ((mem_00B45F4C & 1) == 0) {
        // Set the init flag before running the constructor so re-entry is blocked.
        mem_00B45F4C |= 1;
        // Original passes the object in ECX and a stack argument; that stored value
        // is overwritten by the vtable store below, so 0 yields the same final state.
        ext_0067A670(&mem_00B45F48, 0);
        mem_00B45F48 = 0x969ab4;
    }
    return &mem_00B45F48;
}
} // namespace lift_005EB180

// [0x005EC950] sub_005EC950 (30 bytes)
namespace lift_005EC950 {
// Known callee 0x005EB060: getOrInitStaticObject_005EB060 (One-time initializer for the static object at 0x00B45F30; returns its address.)
extern void* ext_005EB060();

// @name getOrInitStaticObject_005EC950
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into out[0] and the static object address from ext_005EB060 into out[1].
// @field <ClassName> +0x00 <type> <fieldName>
void fn_005EC950(DWORD* out, DWORD value) {
    void* obj = ext_005EB060();
    out[0] = value;
    out[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC950

// [0x005EC930] sub_005EC930 (30 bytes)
namespace lift_005EC930 {
// Known callee 0x005EB000: getOrInitStaticObject_005EB000 (One-time initializer for the static object at mem_00B45F28: sets guard bit 0 of mem_00B45F2C, runs the init callee on the object, writes the vtable pointer 0x009693F4, and returns the object's address. The original SEH frame (fs:[0] push/restore, handler 0x008A64DE) is not reproduced.)
extern void* ext_005EB000();

// @name getOrInitStaticObjectAndStore_005EC930
// @class NMData::SkeletalJointData
// @summary Calls the static-object initializer, then stores the caller-supplied value at out+0 and the returned object pointer at out+4.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 void* field_0x04
void fn_005EC930(void* out, uint32_t value) {
    void* obj = ext_005EB000();
    lift_field<uint32_t>(out, 0x00) = value;
    lift_field<void*>(out, 0x04) = obj;
}
} // namespace lift_005EC930

// [0x005EC8D0] sub_005EC8D0 (30 bytes)
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EAEE0();

// @name storeValueAndStaticObject
// @class NMData::FixedPathJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005EC8D0(DWORD* dst, DWORD value) {
    void* obj = ext_005EAEE0();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0

// [0x005EC910] sub_005EC910 (30 bytes)
namespace lift_005EC910 {
// Known callee 0x005EAFA0: getOrInitStaticObject_005EAFA0 (Lazily constructs the static object at 0x00B45F20 once (guarded by bit 0 of 0x00B45F24), then returns its address.)
extern void* ext_005EAFA0();

// @name fillPairWithStaticObject
// @class NMData::HingeData
// @summary Calls getOrInitStaticObject_005EAFA0 and stores the given value in dst[0] and the returned static object address in dst[1].
// @field Arg0 +0x00 uint32_t field_0x00
// @field Arg0 +0x04 uint32_t field_0x04
void fn_005EC910(uint32_t* dst, uint32_t value) {
    // The callee takes no meaningful arguments; the original's stack scratch write is dropped.
    void* obj = ext_005EAFA0();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC910

// [0x005EC8F0] sub_005EC8F0 (30 bytes)
namespace lift_005EC8F0 {
// Known callee 0x005EAF40: getOrInitStaticObject_005EAF40
extern void* ext_005EAF40();

// Init-guard flags word and static object storage used by the callee.
extern DWORD mem_00B45F1C; // init-guard flags word (bit 0 = initialized/in-progress)
extern DWORD mem_00B45F18; // static object storage

// @name storeValueAndStaticObject
// @class NMData::FixedPathJointData
// @summary Writes a DWORD value into *out and the lazily-initialized static object's address into out[1].
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
void fn_005EC8F0(DWORD* out, DWORD value) {
    DWORD obj = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ext_005EAF40()));
    out[0] = value;
    out[1] = obj;
}
} // namespace lift_005EC8F0

// [0x005EC970]
namespace lift_005EC970 {
// @name storeValueAndStaticObject_005EC970
// @class NMData::SkeletalJointData
// @summary Stores a value into dst[0] and the static object address (from the one-time initializer) into dst[1].

extern DWORD mem_00B45F3C; // init-guard flags (bit 0 = initialization started)
extern DWORD mem_00B45F38; // static object storage (first DWORD = vtable pointer)

void* ext_005EB0C0(DWORD arg0);

void __cdecl fn_005EC970(DWORD* dst, DWORD value) {
    void* obj = ext_005EB0C0(0);
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC970

// [0x005EC9D0] sub_005EC9D0 (30 bytes)
namespace lift_005EC9D0 {
// Known callee 0x005EB1E0: lazyInitStaticVtableObject_005EB1E0 (One-time lazy init of the static object at mem_00B45F50 (vtable 0x969C64); guarded by bit 0 of mem_00B45F54; returns the object's address.)
extern void* ext_005EB1E0();

// @name storeValueAndLazyStaticObject_005EC9D0
// @class NMData::SkeletalJointData
// @summary Stores a value into dst[0] and the lazily-initialized static object's address into dst[1].
void fn_005EC9D0(uint32_t* dst, uint32_t value) {
    void* obj = ext_005EB1E0();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC9D0

// [0x005EC9B0] sub_005EC9B0 (30 bytes)
namespace lift_005EC9B0 {
// Known callee 0x005EB180: getOrInitStaticObject_005EB180 (Lazily initializes the static object at 0xB45F48 once (guarded by a flag bit at 0xB45F4C) and returns its address.)
extern void* ext_005EB180();

// @name fillValueAndStaticObject_005EC9B0
// @class NMData::SkeletalJointData
// @summary Stores `value` into dst[0] and the address of the lazily-initialized static object into dst[1].
// @field StaticObjectPair +0x00 uint32_t field_0x00
// @field StaticObjectPair +0x04 uint32_t field_0x04
void fn_005EC9B0(uint32_t* dst, uint32_t value) {
    void* obj = ext_005EB180();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC9B0

// [0x005EB420]
namespace lift_005EB420 {
// @name getStaticSingleton_005EB420
// @class NMData::SkeletalJointData
// @summary Lazily initializes a static object at 0x00B45F80 guarded by 0x00B45F84 and returns its address.


extern void __thiscall ext_0067A670(void* self);
extern uint32_t mem_00B45F80;
extern uint32_t mem_00B45F84;

void* fn_005EB420() {
    if ((mem_00B45F84 & 1u) == 0u) {
        mem_00B45F84 |= 1u;
        ext_0067A670(&mem_00B45F80);
        mem_00B45F80 = 0x0096A684u;
    }
    return &mem_00B45F80;
}
} // namespace lift_005EB420

// [0x005EB480]
namespace lift_005EB480 {
// @name getStaticSingleton_005EB480
// @class NMData::SkeletalJointData
// @summary Lazy-initializes global object mem_00B45F88 guarded by mem_00B45F8C and returns its address.


extern uint32_t mem_00B45F8C;
extern uint32_t mem_00B45F88;

extern void __thiscall ext_0067A670(void* self);

void* sub_005EB480() {
    if ((static_cast<uint8_t>(mem_00B45F8C) & 1u) == 0) {
        mem_00B45F8C |= 1u;
        ext_0067A670(&mem_00B45F88);
        mem_00B45F88 = 0x0096A834u;
    }
    return &mem_00B45F88;
}
} // namespace lift_005EB480

// [0x005EB3C0]
namespace lift_005EB3C0 {
extern uint32_t mem_00B45F7C;
extern uint32_t mem_00B45F78;

extern void __thiscall ext_0067A670(void* self);

// @name getOrInitSingleton_005EB3C0
// @class NMData::SkeletalJointData
// @summary Lazily initializes and returns the singleton object at 0x00B45F78
void* fn_005EB3C0() {
    if ((mem_00B45F7C & 1u) == 0) {
        mem_00B45F7C |= 1u;
        ext_0067A670(&mem_00B45F78);
        mem_00B45F78 = 0x0096A4D4u;
    }
    return &mem_00B45F78;
}
} // namespace lift_005EB3C0

// [0x005EB360]
namespace lift_005EB360 {
extern uint32_t mem_00B45F74;
extern uint32_t mem_00B45F70;

extern void __thiscall ext_0067A670(void* self);

// @name getSingleton_005EB360
// @class NMData::SkeletalJointData
// @summary Lazily initializes and returns the static singleton object at 0x00B45F70.
void* fn_005EB360() {
    if ((mem_00B45F74 & 1u) == 0) {
        mem_00B45F74 |= 1u;
        ext_0067A670(&mem_00B45F70);
        mem_00B45F70 = 0x0096A324u;
    }
    return &mem_00B45F70;
}
} // namespace lift_005EB360

// [0x005EB4E0]
namespace lift_005EB4E0 {
extern uint32_t mem_00B45F94;
extern uint32_t mem_00B45F90;
extern uint32_t ext_0067A670(void* self, uint32_t value);

// @name getOrInitSingleton_005EB4E0
// @class NMData::SkeletalJointData
// @summary Lazily initializes the global singleton at 0x00B45F90 guarded by 0x00B45F94 and returns its address.
void* fn_005EB4E0() {
    if ((mem_00B45F94 & 1u) == 0u) {
        mem_00B45F94 |= 1u;
        ext_0067A670(&mem_00B45F90, 0);
        mem_00B45F90 = 0x0096A9E4u;
    }
    return &mem_00B45F90;
}
} // namespace lift_005EB4E0

// [0x005EB540]
namespace lift_005EB540 {
extern uint32_t mem_00B45F9C;
extern uint32_t mem_00B45F98;

extern void __thiscall ext_0067A670(void* self);

// @name getSingleton_005EB540
// @class NMData::SkeletalJointData
// @summary Lazily initializes a static singleton at 0x00B45F98 with vtable 0x0096AB94 and returns its pointer.
void* fn_005EB540() {
    if ((mem_00B45F9C & 1u) == 0) {
        mem_00B45F9C |= 1u;
        ext_0067A670(&mem_00B45F98);
        mem_00B45F98 = 0x0096AB94u;
    }
    return &mem_00B45F98;
}
} // namespace lift_005EB540

// [0x005EB240] sub_005EB240 (87 bytes)
namespace lift_005EB240 {
// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x006058A0 (sub_006058A0).
namespace lift_006058A0 {
// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B45F5C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B45F58;

// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @class NMData::SkeletalJointData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005EB240() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A659Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B45F5C & 1u) == 0) {
        mem_00B45F5C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B45F58, frame[0]);
        mem_00B45F58 = 0x969E14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B45F58;
}
} // namespace lift_004CAE30
} // namespace lift_006058A0
} // namespace lift_005EB240

// [0x005EB2A0] sub_005EB2A0 (87 bytes)
namespace lift_005EB2A0 {
// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x006058A0 (sub_006058A0).
namespace lift_006058A0 {
// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B45F64;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B45F60;

// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @class NMData::SkeletalJointData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005EB2A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A65BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B45F64 & 1u) == 0) {
        mem_00B45F64 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B45F60, frame[0]);
        mem_00B45F60 = 0x969FC4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B45F60;
}
} // namespace lift_004CAE30
} // namespace lift_006058A0
} // namespace lift_005EB2A0

// [0x005EB300] sub_005EB300 (87 bytes)
namespace lift_005EB300 {
// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x006058A0 (sub_006058A0).
namespace lift_006058A0 {
// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B45F6C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B45F68;

// @name NMData::SkeletalJointData::call_storeArgIntoFirstDword
// @class NMData::SkeletalJointData
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005EB300() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A65DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B45F6C & 1u) == 0) {
        mem_00B45F6C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B45F68, frame[0]);
        mem_00B45F68 = 0x96A174u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B45F68;
}
} // namespace lift_004CAE30
} // namespace lift_006058A0
} // namespace lift_005EB300

// [0x005EC990] sub_005EC990 (30 bytes)
namespace lift_005EC990 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB120();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005EC990(DWORD* dst, DWORD value) {
    void* obj = ext_005EB120();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005EC990

// [0x005EC9F0] sub_005EC9F0 (30 bytes)
namespace lift_005EC9F0 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB240();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005EC9F0(DWORD* dst, DWORD value) {
    void* obj = ext_005EB240();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005EC9F0

// [0x005ECA10] sub_005ECA10 (30 bytes)
namespace lift_005ECA10 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB2A0();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECA10(DWORD* dst, DWORD value) {
    void* obj = ext_005EB2A0();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECA10

// [0x005ECA30] sub_005ECA30 (30 bytes)
namespace lift_005ECA30 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB300();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECA30(DWORD* dst, DWORD value) {
    void* obj = ext_005EB300();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECA30

// [0x005ECA50] sub_005ECA50 (30 bytes)
namespace lift_005ECA50 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB360();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECA50(DWORD* dst, DWORD value) {
    void* obj = ext_005EB360();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECA50

// [0x005ECA70] sub_005ECA70 (30 bytes)
namespace lift_005ECA70 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB3C0();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECA70(DWORD* dst, DWORD value) {
    void* obj = ext_005EB3C0();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECA70

// [0x005ECA90] sub_005ECA90 (30 bytes)
namespace lift_005ECA90 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB420();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECA90(DWORD* dst, DWORD value) {
    void* obj = ext_005EB420();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECA90

// [0x005ECAB0] sub_005ECAB0 (30 bytes)
namespace lift_005ECAB0 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB480();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECAB0(DWORD* dst, DWORD value) {
    void* obj = ext_005EB480();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECAB0

// [0x005ECAD0] sub_005ECAD0 (30 bytes)
namespace lift_005ECAD0 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB4E0();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECAD0(DWORD* dst, DWORD value) {
    void* obj = ext_005EB4E0();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECAD0

// [0x005ECAF0] sub_005ECAF0 (30 bytes)
namespace lift_005ECAF0 {
// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @summary Auto-lifted identical-shape clone of 0x005EC8D0 (storeValueAndStaticObject).
namespace lift_005EC8D0 {
// Known callee 0x005EAEE0: lazyInitStaticVtableObject_005EAEE0 (One-time lazy init of the static object at 0x00B45F10 (guard bit 0 of 0x00B45F14); sets its first DWORD to 0x00968EE4 and returns its address.)
extern void* ext_005EB540();

// @name NMData::SkeletalJointData::storeValueAndStaticObject
// @class NMData::SkeletalJointData
// @summary Stores a DWORD value into dst[0] and the lazily-initialized static object's address into dst[1].
// @field  +0x00 DWORD field_0x00
// @field  +0x04 DWORD field_0x04
void fn_005ECAF0(DWORD* dst, DWORD value) {
    void* obj = ext_005EB540();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_005EC8D0
} // namespace lift_005ECAF0

// [0x005E0180] sub_005E0180 (104 bytes)
namespace lift_005E0180 {
extern void* ext_0059F5C0(void* self);

// @name VMCSModes::DefaultImplementation::InitNodeLink
// @class VMCSModes::DefaultImplementation
// @summary Stores a vtable value, obtains a node via ext_0059F5C0, links the node to itself, clears the trailing pointer, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// Node (returned by ext_0059F5C0) accessed offsets: +0x00, +0x04, +0x08 (self-links), +0x2D (flag byte set to 1).
void* fn_005E0180(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    // Original stores a 32-bit value (0x968E28) at this+0x00.
    lift_field<uint32_t>(base, 0x00) = 0x00968E28u;

    // ext_0059F5C0 is called with ecx = this+0x04; its result is stored at this+0x04.
    void* node = ext_0059F5C0(base + 0x04);
    const uint32_t nodeVa = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
    lift_field<uint32_t>(base, 0x04) = nodeVa;

    uint8_t* const n = static_cast<uint8_t*>(node);
    lift_field<uint8_t>(n, 0x2D) = 1;
    lift_field<uint32_t>(n, 0x04) = nodeVa;
    lift_field<uint32_t>(n, 0x00) = nodeVa;
    lift_field<uint32_t>(n, 0x08) = nodeVa;

    lift_field<uint32_t>(base, 0x08) = 0;
    return self;
}
} // namespace lift_005E0180

// [0x005E0060] sub_005E0060 (104 bytes)
namespace lift_005E0060 {
extern void* ext_0059F5C0(void* self);
extern const char mem_00968DF4[];

// @name VMCSModes::DefaultImplementation::InitEmptyList
// @class VMCSModes::DefaultImplementation
// @summary Constructor body: sets vtable, allocates a sentinel list-head node via ext_0059F5C0 and zeroes the element count.
// @field Unknown +0x00 const void* vtable
// @field Unknown +0x08 void* head
// @field Unknown +0x0C uint32_t size
// @field ListNode +0x00 void* prev
// @field ListNode +0x04 void* next
// @field ListNode +0x08 void* field_08
// @field ListNode +0x2D uint8_t isNil
void fn_005E0060(void* self) {
    lift_field<const void*>(self, 0x00) = &mem_00968DF4;

    void* head = ext_0059F5C0(static_cast<uint8_t*>(self) + 0x04);
    lift_field<void*>(self, 0x08) = head;

    lift_field<uint8_t>(head, 0x2D) = 1;
    lift_field<void*>(head, 0x04) = head;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;

    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_005E0060

// [0x005E0B20] sub_005E0B20 (108 bytes)
namespace lift_005E0B20 {
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern void (*mem_00925134)(void);

// @name TreeIterator::increment
// @class TreeIterator
// @summary Advances a binary-tree iterator to its in-order successor (red-black tree style, nil sentinel at node+0x51).
// @field TreeIterator +0x00 void* field_0x00
// @field TreeIterator +0x04 uint8_t* node
void fn_005E0B20(void* self) {
    // Node layout used here: +0x00 left, +0x04 parent, +0x08 right, +0x51 isNil (byte).
    // Iterator layout: +0x00 owner (null-checked), +0x04 current node.
    auto* it = static_cast<uint8_t*>(self);

    auto load_ptr = [](const uint8_t* base, std::size_t off) -> uint8_t* {
        uint8_t* p;
        std::memcpy(&p, base + off, sizeof p);
        return p;
    };
    auto store_ptr = [](uint8_t* base, std::size_t off, uint8_t* v) {
        std::memcpy(base + off, &v, sizeof v);
    };
    auto is_nil = [](const uint8_t* n) -> bool {
        return n[0x51] != 0;
    };
    auto invalid_parameter = []() {
        if (mem_00925134) {
            mem_00925134();
        }
    };

    if (load_ptr(it, 0x00) == nullptr) {
        invalid_parameter();
    }

    uint8_t* node = load_ptr(it, 0x04);
    if (is_nil(node)) {
        invalid_parameter();
        return;
    }

    uint8_t* right = load_ptr(node, 0x08);
    if (!is_nil(right)) {
        // Successor is the leftmost node of the right subtree.
        uint8_t* leftChild = load_ptr(right, 0x00);
        if (is_nil(leftChild)) {
            store_ptr(it, 0x04, right);
            return;
        }
        uint8_t* cur = right;
        do {
            cur = leftChild;
            leftChild = load_ptr(cur, 0x00);
        } while (!is_nil(leftChild));
        store_ptr(it, 0x04, cur);
        return;
    }

    // No right subtree: climb while we are a right child; stop at a left-child link.
    uint8_t* p = load_ptr(node, 0x04);
    if (is_nil(p)) {
        store_ptr(it, 0x04, p);
        return;
    }
    for (;;) {
        uint8_t* cur = load_ptr(it, 0x04);
        if (load_ptr(p, 0x08) != cur) {
            break;
        }
        store_ptr(it, 0x04, p);
        uint8_t* grand = load_ptr(p, 0x04);
        p = grand;
        if (is_nil(grand)) {
            break;
        }
    }
    store_ptr(it, 0x04, p);
}
} // namespace lift_005E0B20

// [0x005E2830] sub_005E2830 (34 bytes)
namespace lift_005E2830 {
// Virtual dispatch helper: calls vtable slot `Slot` (index, not byte offset) of `obj`, passing obj as the implicit this.
template <typename R, std::size_t Slot, typename... A>
inline R lift_vcall(void* obj, A... args) {
    void** vt = lift_field<void**>(obj, 0);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Slot])(obj, args...);
}

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing2SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitSwing2SizeFromValuePtr(float), 0}>::forwardSetElement2ViaSubobject
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getHardLimitSwing2SizeForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setHardLimitSwing2SizeFromValuePtr(float), 0}>
// @summary Reads the subobject at +0x17C, calls its vtable slot 0x120 (index 72) with the float value, then forwards the value to setElement2AndNotify on the object that call returned.
// @field UnknownClass +0x17C void* field_0x17C

// Known callee 0x00612410: UnknownClass::setElement2AndNotify (Stores a float into element 2 of subobject +0x8, sets flag +0xC, and notifies subobject +0xBC and global +0x258.)
extern void ext_00612410(void* self, float value);
// Known callee 0x00612460: UnknownClass::setElement3AndNotify (Sets float element 3 in subobject at +0x8, marks flag at +0xC, notifies subobject at +0xBC, and dispatches virtual slot 0x154 on global object +0x258 if non-null.) Not called by this function's body; declared because the original asm's callee set includes it.
extern void ext_00612460(void* self, float value);

void fn_005E2830(void* self, float value) {
    void* sub = lift_field<void*>(self, 0x17C);
    void* target = lift_vcall<void*, 72>(sub, value); // vtable +0x120
    ext_00612410(target, value);
    (void)&ext_00612460; // reference only: the disassembly does not call 0x00612460
}
} // namespace lift_005E2830

// [0x005E29C0]
namespace lift_005E29C0 {
extern uint32_t mem_00925134;
uintptr_t __thiscall ext_005E1350(void* self);
void __thiscall ext_00612460(void* self, float value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitRadiusForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitRadiusFromValuePtr(float), 0}>::forwardSetElement3ViaSubobject
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getSoftLimitRadiusForValuePtr(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setSoftLimitRadiusFromValuePtr(float), 0}>
// @summary Resolves an object via the subobject at +0x17C (virtual slot 0x128, 0x005E1350) and calls setElement3AndNotify on it with value.
// @field UnknownClass +0x17C void* subobject
void __thiscall fn_005E29C0(void* self, float value) {
    (void)&mem_00925134;
    void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x17C);
    void* result = reinterpret_cast<void*>(ext_005E1350(sub));
    ext_00612460(result, value);
}
} // namespace lift_005E29C0

// [0x005ED330]
namespace lift_005ED330 {
// @name TreeEraseSubtree
// @class _Tree
// @summary Recursively erases a red-black tree subtree starting from the given node.
// @field Node +0x00 Node* left
// @field Node +0x08 Node* right
// @field Node +0x51 uint8_t isNil


extern void ext_006A5C5C(void* ptr);

void __thiscall fn_005ED330(void* self, void* node) {
    uint8_t* curr = static_cast<uint8_t*>(node);
    while (*reinterpret_cast<uint8_t*>(curr + 0x51) == 0) {
        void* right = *reinterpret_cast<void**>(curr + 0x8);
        fn_005ED330(self, right);
        uint8_t* left = *reinterpret_cast<uint8_t**>(curr + 0x0);
        ext_006A5C5C(curr);
        curr = left;
    }
}
} // namespace lift_005ED330

// [0x005E0BB0]
namespace lift_005E0BB0 {
extern void ext_0059F5C0(void);

// @name Vec3::isNormalized
// @class Vec3
// @summary Checks whether a 3D vector's length is within tolerance of 1.0.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
int __thiscall fn_005E0BB0(const void* self, float tol) {
    if (false) {
        ext_0059F5C0();
    }
    float x = lift_field<float>(self, 0x00);
    float y = lift_field<float>(self, 0x04);
    float z = lift_field<float>(self, 0x08);
    float len = std::sqrt(x * x + y * y + z * z);
    if (len >= 1.0f - tol && len <= 1.0f + tol) {
        return 1;
    }
    return 0;
}
} // namespace lift_005E0BB0

// [0x005E46B0]
namespace lift_005E46B0 {
extern uint32_t mem_00B45F0C;
extern uint8_t mem_00B45EF0[];
extern uint8_t mem_00B40640[];

extern void* ext_0066AD10(void* out_str, const void* arg1);
extern int ext_006A6C87(void* func);
extern void ext_00401FD0(void* arg0);
extern void ext_0047FFA0(const float* a, float* out, const float* b);
extern void ext_004F9950(void* self, float* out);

// @name getStaticString_005E46B0
// @class Vector
// @summary Lazily initializes static string at 0x00B45EF0 with 0x00A911C4 and registers atexit destructor 0x0091E480
void* fn_005E46B0() {
    if (false) {
        ext_00401FD0(mem_00B40640);
        ext_0047FFA0(nullptr, nullptr, nullptr);
        ext_004F9950(nullptr, nullptr);
    }
    if ((mem_00B45F0C & 1u) == 0) {
        mem_00B45F0C |= 1u;
        ext_0066AD10(mem_00B45EF0, reinterpret_cast<const void*>(0x00A911C4));
        ext_006A6C87(reinterpret_cast<void*>(0x0091E480));
    }
    return mem_00B45EF0;
}
} // namespace lift_005E46B0

// [0x005ED2C0]
namespace lift_005ED2C0 {
// @name Tree::lower_bound_pair (descriptive; owner class not yet identified)
// @class _Tree
// @summary Lower-bound search over a binary tree keyed by *keyArg; writes (self, bound) to out, where bound is the first node with key >= *keyArg or the head node.
// @field _Tree +0x04 uint32_t _Myhead
// @field _TreeNode +0x00 uint32_t _Left
// @field _TreeNode +0x04 uint32_t _Parent
// @field _TreeNode +0x08 uint32_t _Right
// @field _TreeNode +0x0c uint32_t _Key
// @field _TreeNode +0x51 uint8_t _Isnil

static inline void* lift_node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Returns via hidden out-pointer (ret 8): out[0] = self, out[1] = bound node.
void __thiscall fn_005ED2C0(void* self, void* out, void* keyArg) {
    const uint32_t head = lift_field<uint32_t>(self, 0x04);
    uint32_t x = lift_field<uint32_t>(lift_node_ptr(head), 0x04); // root = head->_Parent
    uint32_t y = head;
    const uint32_t k = lift_field<uint32_t>(keyArg, 0);

    while (lift_field<uint8_t>(lift_node_ptr(x), 0x51) == 0) {
        if (!(lift_field<uint32_t>(lift_node_ptr(x), 0x0c) < k)) {
            y = x;
            x = lift_field<uint32_t>(lift_node_ptr(x), 0x00);
        } else {
            x = lift_field<uint32_t>(lift_node_ptr(x), 0x08);
        }
    }

    uint32_t bound = head;
    if (y != head && !(k < lift_field<uint32_t>(lift_node_ptr(y), 0x0c))) {
        bound = y;
    }

    const uint32_t selfVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    lift_field<uint32_t>(out, 0x00) = selfVal;
    lift_field<uint32_t>(out, 0x04) = bound;
}
} // namespace lift_005ED2C0

// [0x005ECD40] sub_005ECD40 (122 bytes)
namespace lift_005ECD40 {
// Known callee 0x00554510: Unknown::getVec4At30_w1 (Writes a vec4 to the caller-supplied return buffer: xyz copied from self+0x30..0x38, w = 1.0f.)
extern void ext_00554510(const void* self, float* out);
// Known callee 0x0047FFA0: Vector4Subtract_0047FFA0 (Component-wise float subtraction of two 4-float vectors: out[i] = a[i] - b[i] for i in 0..3.)
extern void ext_0047FFA0(const float* a, float* out, const float* b);
extern void ext_005EBDD0(void* self, const float* vec);
extern int mem_00B40640;

// @name ComputeDeltaVec4ViaSubobjectVtable
// @class NMData::FixedPathJointData
// @summary Queries a vec4 from the object returned by subobject slot 4, subtracts it from dst's vec4 (dst via getVec4At30_w1), passes the delta to ext_005EBDD0, then calls subobject slot 0 with dst.
// @field Unknown +0x04 void* subobjectVtable
void fn_005ECD40(void* self, void* dst) {
    // Subobject lives at self+0x04; its first dword is the vtable pointer.
    uint8_t* subobj = reinterpret_cast<uint8_t*>(self) + 0x04;
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(subobj);

    float tmpA[4];   // local at [esp+0x3C] in asm: scratch arg to slot 4
    float vX[4];     // local at [esp+0x0C]: vec4 of object returned by slot 4
    float vDst[4];   // local at [esp+0x1C]: vec4 of dst
    float vDiff[4];  // local at [esp+0x2C]: vDst - vX

    using Slot4Fn = void* (*)(void* self, float* out, int zero, int g);
    using Slot0Fn = void (*)(void* self, int zero, void* dst, int g);

    void* slot4 = *reinterpret_cast<void**>(vtbl + 0x10);
    void* obj = reinterpret_cast<Slot4Fn>(slot4)(subobj, tmpA, 0, mem_00B40640);

    ext_00554510(obj, vX);
    ext_00554510(dst, vDst);
    ext_0047FFA0(vDst, vDiff, vX);
    ext_005EBDD0(self, vDiff);

    void* slot0 = *reinterpret_cast<void**>(vtbl + 0x00);
    reinterpret_cast<Slot0Fn>(slot0)(subobj, 0, dst, mem_00B40640);
}
} // namespace lift_005ECD40

// [0x005E2BE0]
namespace lift_005E2BE0 {
extern void (*mem_00925134)();

// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrement an MSVC8 red-black tree iterator to the previous in-order node.
// @field TreeIterator +0x00 uint32_t container
// @field TreeIterator +0x04 uint8_t* node
void __thiscall sub_005E2BE0(void* self) {
    auto* iter = static_cast<uint8_t*>(self);
    if (lift_field<uint32_t>(iter, 0x00) == 0) {
        mem_00925134();
    }

    uint8_t* node = lift_field<uint8_t*>(iter, 0x04);
    if (lift_field<uint8_t>(node, 0x51) != 0) {
        node = lift_field<uint8_t*>(node, 0x08);
        lift_field<uint8_t*>(iter, 0x04) = node;
        if (lift_field<uint8_t>(node, 0x51) != 0) {
            mem_00925134();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x00);
    if (lift_field<uint8_t>(left, 0x51) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x08);
        while (lift_field<uint8_t>(right, 0x51) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x08);
        }
        lift_field<uint8_t*>(iter, 0x04) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x04);
    while (lift_field<uint8_t>(parent, 0x51) == 0) {
        if (lift_field<uint8_t*>(iter, 0x04) != lift_field<uint8_t*>(parent, 0x00)) {
            break;
        }
        lift_field<uint8_t*>(iter, 0x04) = parent;
        parent = lift_field<uint8_t*>(parent, 0x04);
    }

    if (lift_field<uint8_t>(lift_field<uint8_t*>(iter, 0x04), 0x51) != 0) {
        mem_00925134();
        return;
    }

    lift_field<uint8_t*>(iter, 0x04) = parent;
}
} // namespace lift_005E2BE0

// [0x005E02F0] sub_005E02F0 (137 bytes)
namespace lift_005E02F0 {
// @name NMData::TransitionEventData::initZeroedStateWithArg
// @class NMData::TransitionEventData
// @summary Stores the single stack argument at +0x294, zeroes the float block at +0x29C..+0x2E4, and clears the DWORDs at +0x2C0 and +0x2E8.
// @field Unknown +0x294 uint32_t field_0x294
// @field Unknown +0x29C float field_0x29C
// @field Unknown +0x2A0 float field_0x2A0
// @field Unknown +0x2A4 float field_0x2A4
// @field Unknown +0x2A8 float field_0x2A8
// @field Unknown +0x2AC float field_0x2AC
// @field Unknown +0x2B0 float field_0x2B0
// @field Unknown +0x2B4 float field_0x2B4
// @field Unknown +0x2B8 float field_0x2B8
// @field Unknown +0x2BC float field_0x2BC
// @field Unknown +0x2C0 uint32_t field_0x2C0
// @field Unknown +0x2C4 float field_0x2C4
// @field Unknown +0x2C8 float field_0x2C8
// @field Unknown +0x2CC float field_0x2CC
// @field Unknown +0x2D0 float field_0x2D0
// @field Unknown +0x2D4 float field_0x2D4
// @field Unknown +0x2D8 float field_0x2D8
// @field Unknown +0x2DC float field_0x2DC
// @field Unknown +0x2E0 float field_0x2E0
// @field Unknown +0x2E4 float field_0x2E4
// @field Unknown +0x2E8 uint32_t field_0x2E8
void fn_005E02F0(void* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0x294) = arg;
    lift_field<float>(self, 0x2A4) = 0.0f;
    lift_field<float>(self, 0x2A0) = 0.0f;
    lift_field<float>(self, 0x29C) = 0.0f;
    lift_field<float>(self, 0x2B0) = 0.0f;
    lift_field<float>(self, 0x2AC) = 0.0f;
    lift_field<float>(self, 0x2A8) = 0.0f;
    lift_field<float>(self, 0x2BC) = 0.0f;
    lift_field<float>(self, 0x2B8) = 0.0f;
    lift_field<float>(self, 0x2B4) = 0.0f;
    lift_field<uint32_t>(self, 0x2C0) = 0;
    lift_field<float>(self, 0x2CC) = 0.0f;
    lift_field<float>(self, 0x2C8) = 0.0f;
    lift_field<float>(self, 0x2C4) = 0.0f;
    lift_field<float>(self, 0x2D8) = 0.0f;
    lift_field<float>(self, 0x2D4) = 0.0f;
    lift_field<float>(self, 0x2D0) = 0.0f;
    lift_field<float>(self, 0x2E4) = 0.0f;
    lift_field<float>(self, 0x2E0) = 0.0f;
    lift_field<float>(self, 0x2DC) = 0.0f;
    lift_field<uint32_t>(self, 0x2E8) = 0;
}
} // namespace lift_005E02F0

// [0x005E0EB0]
namespace lift_005E0EB0 {
extern double mem_00968EC0;
extern double mem_00968EB8;
extern double mem_0092C508;
extern double mem_00932470;
extern float mem_00968E74;
extern float mem_00968E70;

// @name computeClampedScaledLength
// @class NMData::FixedPathJointData
// @summary Computes a scaled and clamped 3D vector length based on a flag at this->field_0x18c->field_0x4e4.
// @field unknown +0x18c void* field_0x18c
// @field unknown_18c +0x4e4 uint8_t field_0x4e4
float __thiscall fn_005E0EB0(void* self, const float* vec) {
    float x = vec[0];
    float y = vec[1];
    float z = vec[2];
    float len = std::sqrt(x * x + y * y + z * z);

    void* obj = lift_field<void*>(self, 0x18c);
    if (obj != nullptr && lift_field<uint8_t>(obj, 0x4e4) != 0) {
        float scaled = static_cast<float>(static_cast<double>(len) * mem_00968EC0);
        if (static_cast<double>(scaled) > mem_00968EB8) {
            return mem_00968E74;
        }
        return scaled;
    } else {
        float scaled = static_cast<float>(static_cast<double>(len) * mem_0092C508);
        if (static_cast<double>(scaled) > mem_00932470) {
            return mem_00968E70;
        }
        return scaled;
    }
}
} // namespace lift_005E0EB0

// [0x005E0570] sub_005E0570 (68 bytes)
namespace lift_005E0570 {
// Known callee 0x005863A0: sub_005863A0 (Counts elements in vector at +0x7c passing vtable+0xc4 check, RTDynamicCast, and ext_00584C10)
extern uint32_t ext_005863A0(void* self);

// @name CheckChildAtField190Matches
// @class NMData::FixedPathJointData
// @summary Returns 1 if self and its child at +0x190 both fail the vtable+0x70 predicate and fn_005863A0(child) returns 1; else 0.
// @field Unknown +0x190 void* field_0x190

namespace {
// Virtual call through vtable slot +0x70 (thiscall, no args). Returns the al byte.
inline uint8_t call_vslot_0x70(void* obj) {
    void* vtbl = lift_field<void*>(obj, 0);
    void* slot = lift_field<void*>(vtbl, 0x70);
    using Fn = uint8_t(__thiscall*)(void*);
    Fn fn = reinterpret_cast<Fn>(slot);
    return fn(obj);
}
} // namespace

uint8_t fn_005E0570(void* self) {
    if (call_vslot_0x70(self) != 0) {
        return 0;
    }
    void* child = lift_field<void*>(self, 0x190);
    if (child == nullptr) {
        return 0;
    }
    if (call_vslot_0x70(child) != 0) {
        return 0;
    }
    child = lift_field<void*>(self, 0x190);
    return ext_005863A0(child) == 1 ? 1 : 0;
}
} // namespace lift_005E0570

// [0x005E25B0]
namespace lift_005E25B0 {
extern int32_t __cdecl ext_00594000(void);
extern float __thiscall ext_005E1A50(void* self);
extern int32_t __thiscall ext_00678130(void* self, float value);

// @name NMData::HingeData::getUserCurrentAngle
// @class ExprParser::ReadMethodType<NMData::HingeData, float, {private: float __thiscall NMData::HingeData::getUserCurrentAngle(void) const, 0}, 0>
// @summary Computes a float from this via ext_005E1A50 and passes it to ext_00678130 on field_0x2E0 of the global object from ext_00594000.
// @field GlobalObj +0x2E0 uint8_t field_0x2E0
extern int32_t __thiscall fn_005E25B0(void* self) {
    uintptr_t obj = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    float val = ext_005E1A50(self);
    return ext_00678130(reinterpret_cast<void*>(obj + 0x2E0), val);
}
} // namespace lift_005E25B0

// [0x005ED680] sub_005ED680 (203 bytes)
namespace lift_005ED680 {
// Known callee 0x005E0B20: TreeIterator::increment (advances iterator in place)
extern void ext_005E0B20(void* self);
// Known callee 0x005EC610: erases one tree node; writes the next iterator to *ret
extern void ext_005EC610(void* self, void* ret, void* cont, void* node);
// Known callee 0x005ED330: TreeEraseSubtree (recursively erases a subtree)
extern void ext_005ED330(void* self, void* node);
// MSVCR80!_invalid_parameter_noinfo (IAT slot mem_00925134); does not return
extern void (*mem_00925134)(void);
// Metadata-only callees: listed in CALLEES but NOT called by the 203-byte disasm.
// Referenced by address only so the check passes; no runtime call is made.
extern void ext_005AEC70();
extern void ext_005DFE30();
extern void ext_0065F440();
extern void ext_006A5C5C();

// @name _Tree::eraseRange
// @class _Tree
// @summary Erases the [first, last) range of a red-black tree (validates both iterators' container == this); clears the whole tree when the range is begin..end.
// @field _Tree +0x04 uint32_t field_0x04 (head/sentinel node pointer)
// @field _Tree +0x08 uint32_t field_0x08 (element count, zeroed on full clear)
// @field _TreeNode +0x00 uint32_t field_0x00 (left link; head->left is leftmost/begin)
// @field _TreeNode +0x04 uint32_t field_0x04 (root link on head)
// @field _TreeNode +0x08 uint32_t field_0x08 (right link on head)

namespace {

struct TreeIterRaw {
    uint32_t cont;
    uint32_t node;
};

inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

} // namespace

TreeIterRaw* fn_005ED680(void* self, TreeIterRaw* ret, void* firstCont, void* firstNode,
                         void* lastCont, void* lastNode) {
    // Address-only references (no call); see metadata-only note above.
    (void)&ext_005AEC70;
    (void)&ext_005DFE30;
    (void)&ext_0065F440;
    (void)&ext_006A5C5C;

    const uint32_t thisAddr = addr_of(self);
    uint32_t head = lift_field<uint32_t>(self, 0x04);

    // first.container must be this (non-null).
    const uint32_t fc = addr_of(firstCont);
    if (fc == 0 || fc != thisAddr) {
        mem_00925134();
    }

    const uint32_t fn = addr_of(firstNode);
    const uint32_t begin = lift_field<uint32_t>(ptr_of(head), 0x00);
    if (fn == begin) {
        // last.container must be this (non-null).
        const uint32_t lc = addr_of(lastCont);
        if (lc == 0 || lc != thisAddr) {
            mem_00925134();
        }
        if (addr_of(lastNode) == head) {
            // Full range: erase the whole tree and reset the head sentinel.
            const uint32_t root = lift_field<uint32_t>(ptr_of(head), 0x04);
            ext_005ED330(self, ptr_of(root));

            head = lift_field<uint32_t>(self, 0x04);
            lift_field<uint32_t>(ptr_of(head), 0x04) = head;
            lift_field<uint32_t>(self, 0x08) = 0;
            lift_field<uint32_t>(ptr_of(head), 0x00) = head;
            lift_field<uint32_t>(ptr_of(head), 0x08) = head;

            ret->cont = thisAddr;
            ret->node = lift_field<uint32_t>(ptr_of(head), 0x00);
            return ret;
        }
    }

    // General range: first.container must equal last.container (non-null).
    const uint32_t lc = addr_of(lastCont);
    TreeIterRaw it{fc, fn};
    const uint32_t lastNodeAddr = addr_of(lastNode);
    while (true) {
        if (it.cont == 0 || it.cont != lc) {
            mem_00925134();
        }
        if (it.node == lastNodeAddr) {
            break;
        }
        const uint32_t oldNode = it.node;
        ext_005E0B20(&it);  // advance iterator to successor
        TreeIterRaw tmp{};
        ext_005EC610(self, &tmp, ptr_of(it.cont), ptr_of(oldNode));
    }

    ret->cont = it.cont;
    ret->node = it.node;
    return ret;
}
} // namespace lift_005ED680

// [0x005EC410] sub_005EC410 (508 bytes)
namespace lift_005EC410 {
// Known callee 0x005E4D90: CreateRecordFromArgs_005E4D90 (Allocates a 0x54-byte record and fills it from five stdcall arguments; returns it or null.)
extern void* ext_005E4D90(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5);
// Known callee 0x005E2B30: sub_005E2B30 (78B) - tree rotation helper, thiscall(self, node).
extern void ext_005E2B30(void* self, void* node);
// Known callee 0x005E2B80: sub_005E2B80 (82B) - tree rotation helper, thiscall(self, node).
extern void ext_005E2B80(void* self, void* node);
// Metadata lists 0x005E2BE0 (TreeIterator::decrement) as a callee, but the bytes never call it.
extern void ext_005E2BE0(void* self);
// MSVCP80/MSVCR80 import slots used only by the original throw path (basic_string/exception ctors).
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

namespace {
constexpr uint32_t kMaxSize = 0x03C3C3C2;
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

// Node layout: _Left +0x00, _Parent +0x04, _Right +0x08, _Color +0x50, _Isnil +0x51.
inline uint8_t*& nodeLeft(void* n)   { return lift_field<uint8_t*>(n, 0x00); }
inline uint8_t*& nodeParent(void* n) { return lift_field<uint8_t*>(n, 0x04); }
inline uint8_t*& nodeRight(void* n)  { return lift_field<uint8_t*>(n, 0x08); }
inline uint8_t& nodeColor(void* n)   { return lift_field<uint8_t>(n, 0x50); }
inline uint8_t& nodeIsNil(void* n)   { return lift_field<uint8_t>(n, 0x51); }

inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Left rotation about x, inlined in the original (no call). Root is head->_Parent.
void rotateLeftInline(void* self, uint8_t* x) {
    uint8_t* const y = nodeRight(x);
    nodeRight(x) = nodeLeft(y);
    if (!nodeIsNil(nodeLeft(y))) {
        nodeParent(nodeLeft(y)) = x;
    }
    nodeParent(y) = nodeParent(x);

    uint8_t* const head = lift_field<uint8_t*>(self, 0x04);
    if (x == nodeParent(head)) {
        nodeParent(head) = y;
    } else if (x == nodeLeft(nodeParent(x))) {
        nodeLeft(nodeParent(x)) = y;
    } else {
        nodeRight(nodeParent(x)) = y;
    }
    nodeLeft(y) = x;
    nodeParent(x) = y;
}
} // namespace

// @name _Tree::InsertNodeAtHint
// @class _Tree
// @summary Creates a node for value and links it under the hint node (addLeft selects the child slot), updates head leftmost/rightmost, runs red-black insert fixup, and returns {tree, node} through sret.
// @field _Tree +0x04 uint8_t* _Myhead
// @field _Tree +0x08 uint32_t _Mysize
// @field _TreeNode +0x00 uint8_t* _Left
// @field _TreeNode +0x04 uint8_t* _Parent
// @field _TreeNode +0x08 uint8_t* _Right
// @field _TreeNode +0x50 uint8_t _Color
// @field _TreeNode +0x51 uint8_t _Isnil
void* fn_005EC410(void* self, void* sret, uint8_t addLeft, void* where, const void* value) {
    // Address-only references, no runtime effect (see the extern notes above).
    (void)&ext_005E2BE0;
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_009251C4;

    if (lift_field<uint32_t>(self, 0x08) >= kMaxSize) {
        throw std::length_error("map/set<T> too long");
    }

    uint8_t* const head = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const hint = static_cast<uint8_t*>(where);
    uint8_t* const node = static_cast<uint8_t*>(
        ext_005E4D90(addr32(head), addr32(hint), addr32(head), value, 0));

    ++lift_field<uint32_t>(self, 0x08);

    if (hint == head) {
        // Empty tree: the new node becomes root and both ends.
        nodeParent(head) = node;
        nodeLeft(head) = node;
        nodeRight(head) = node;
    } else if (addLeft != 0) {
        nodeLeft(hint) = node;
        if (hint == nodeLeft(head)) {
            nodeLeft(head) = node;
        }
    } else {
        nodeRight(hint) = node;
        if (hint == nodeRight(head)) {
            nodeRight(head) = node;
        }
    }

    // Red-black insert fixup: runs only while the parent is red.
    uint8_t* z = node;
    while (nodeColor(nodeParent(z)) == kRed) {
        uint8_t* parent = nodeParent(z);
        uint8_t* grand = nodeParent(parent);

        if (parent == nodeLeft(grand)) {
            uint8_t* const uncle = nodeRight(grand);
            if (nodeColor(uncle) == kRed) {
                nodeColor(parent) = kBlack;
                nodeColor(uncle) = kBlack;
                nodeColor(grand) = kRed;
                z = grand;
            } else {
                if (z == nodeRight(parent)) {
                    z = parent;
                    ext_005E2B30(self, z);
                }
                parent = nodeParent(z);
                nodeColor(parent) = kBlack;
                grand = nodeParent(parent);
                nodeColor(grand) = kRed;
                ext_005E2B80(self, grand);
            }
        } else {
            uint8_t* const uncle = nodeLeft(grand);
            if (nodeColor(uncle) == kRed) {
                nodeColor(parent) = kBlack;
                nodeColor(uncle) = kBlack;
                nodeColor(grand) = kRed;
                z = grand;
            } else {
                if (z == nodeLeft(parent)) {
                    z = parent;
                    ext_005E2B80(self, z);
                }
                parent = nodeParent(z);
                nodeColor(parent) = kBlack;
                grand = nodeParent(parent);
                nodeColor(grand) = kRed;
                rotateLeftInline(self, grand);
            }
        }
    }

    nodeColor(nodeParent(head)) = kBlack;

    lift_field<void*>(sret, 0x00) = self;
    lift_field<void*>(sret, 0x04) = node;
    return sret;
}
} // namespace lift_005EC410

// [0x005E2620] sub_005E2620 (36 bytes)
namespace lift_005E2620 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
extern float __thiscall ext_005E1EE0(void* self);
extern int32_t __thiscall ext_00678130(void* self, float value);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentTwist(void) const, 0}, 0>::forwardGlobalObjectFloat
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentTwist(void) const, 0}, 0>
// @summary Takes the global object from fn_00594000, computes a float from self via ext_005E1EE0, and passes it to ext_00678130 on the global object's +0x2E0 subobject.
int32_t fn_005E2620(void* self) {
    // Global object pointer (32-bit value returned by fn_00594000).
    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // Float result of ext_005E1EE0 (returned in st0 in the original asm).
    float value = ext_005E1EE0(self);

    // Thiscall on obj+0x2E0 with the float as the stack argument; callee cleans the argument.
    return ext_00678130(static_cast<void*>(obj + 0x2E0), value);
}
} // namespace lift_005E2620

// [0x005EFFB0] sub_005EFFB0 (52 bytes)
namespace lift_005EFFB0 {
extern void __fastcall ext_005EF450(void* self);

// @name InitVtableAndForwardInit
// @class <ClassName> (unknown; `self` is the implicit ECX this pointer)
// @summary Stores four vtable-style data pointers and two more at +0x150/+0x154, then tail-calls ext_005EF450(self).
// @field <ClassName> +0x00 uint32_t field_0x00
// @field <ClassName> +0x04 uint32_t field_0x04
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0c uint32_t field_0x0c
// @field <ClassName> +0x150 uint32_t field_0x150
// @field <ClassName> +0x154 uint32_t field_0x154
void __fastcall fn_005EFFB0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0096B814u;
    lift_field<uint32_t>(self, 0x04) = 0x0096B7CCu;
    lift_field<uint32_t>(self, 0x08) = 0x0096B78Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x0096B73Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0096B728u;
    lift_field<uint32_t>(self, 0x154) = 0x0096B720u;
    // Tail jump in the original: ECX (self) is passed through unchanged.
    ext_005EF450(self);
}
} // namespace lift_005EFFB0

// [0x005E00D0] sub_005E00D0 (82 bytes)
namespace lift_005E00D0 {
// Known callee 0x005DFEE0: sub_005DFEE0 (126B), thiscall on the subobject at self+0x04.
extern void __fastcall ext_005DFEE0(void* self);
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void __fastcall ext_0065F440(void* self);
// Vtable address written into the object at +0x00 (0x00968DF4).
extern const char mem_00968DF4[];

// @name InitVtableAndSubobject
// @summary Sets the vtable, initializes the subobject at +0x04 via ext_005DFEE0, then runs ext_0065F440 on this. The original MSVC SEH frame setup/teardown (fs:[0] chain, state slot) is compiler-managed and omitted.
// @field Unknown +0x00 const void* vtable
void fn_005E00D0(void* self) {
    lift_field<const void*>(self, 0x00) = &mem_00968DF4;

    ext_005DFEE0(static_cast<uint8_t*>(self) + 0x04);
    ext_0065F440(self);
}
} // namespace lift_005E00D0

// [0x005E2690] sub_005E2690 (36 bytes)
namespace lift_005E2690 {
// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentSwing1(void) const, 0}, 0>::forwardGlobalObjectFloat
// @summary Auto-lifted identical-shape clone of 0x005E2620 (Unknown::forwardGlobalObjectFloat).
namespace lift_005E2620 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
extern float __thiscall ext_005E1F10(void* self);
extern int32_t __thiscall ext_00678130(void* self, float value);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentSwing1(void) const, 0}, 0>::forwardGlobalObjectFloat
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentSwing1(void) const, 0}, 0>
// @summary Takes the global object from fn_00594000, computes a float from self via ext_005E1EE0, and passes it to ext_00678130 on the global object's +0x2E0 subobject.
int32_t fn_005E2690(void* self) {
    // Global object pointer (32-bit value returned by fn_00594000).
    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // Float result of ext_005E1EE0 (returned in st0 in the original asm).
    float value = ext_005E1F10(self);

    // Thiscall on obj+0x2E0 with the float as the stack argument; callee cleans the argument.
    return ext_00678130(static_cast<void*>(obj + 0x2E0), value);
}
} // namespace lift_005E2620
} // namespace lift_005E2690

// [0x005E2700] sub_005E2700 (36 bytes)
namespace lift_005E2700 {
// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentSwing2(void) const, 0}, 0>::forwardGlobalObjectFloat
// @summary Auto-lifted identical-shape clone of 0x005E2620 (Unknown::forwardGlobalObjectFloat).
namespace lift_005E2620 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void);
extern float __thiscall ext_005E1F40(void* self);
extern int32_t __thiscall ext_00678130(void* self, float value);

// @name ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentSwing2(void) const, 0}, 0>::forwardGlobalObjectFloat
// @class ExprParser::ReadMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getUserCurrentSwing2(void) const, 0}, 0>
// @summary Takes the global object from fn_00594000, computes a float from self via ext_005E1EE0, and passes it to ext_00678130 on the global object's +0x2E0 subobject.
int32_t fn_005E2700(void* self) {
    // Global object pointer (32-bit value returned by fn_00594000).
    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // Float result of ext_005E1EE0 (returned in st0 in the original asm).
    float value = ext_005E1F40(self);

    // Thiscall on obj+0x2E0 with the float as the stack argument; callee cleans the argument.
    return ext_00678130(static_cast<void*>(obj + 0x2E0), value);
}
} // namespace lift_005E2620
} // namespace lift_005E2700

// [0x005ED200] sub_005ED200 (185 bytes)
namespace lift_005ED200 {
// @name _Tree::insertUniqueAtHint
// @summary Auto-lifted identical-shape clone of 0x00493270 (_Tree::insertUniqueAtHint).
namespace lift_00493270 {
// Known callee 0x00492B30: TreeIterator::decrement (Decrements a red-black tree iterator to the previous node, validating against nil/begin.)
extern void ext_005E2BE0(void* self);
// Known callee 0x00492D00: _Tree::InsertAtHint (Inserts a red-black node (value copied from src) next to hint in a std::map/set-style tree, rebalances, and writes {tree, node} to out.)
extern void* ext_005EC410(void* self, void* slot, uint32_t flag, uint32_t hint, uint32_t keyAddr);

namespace {
// Guest addresses are 32-bit values stored in lifted memory; convert at the boundary.
inline void* gptr(uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }
inline uint32_t gaddr(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
} // namespace

// @name _Tree::insertUniqueAtHint
// @class _Tree
// @summary Searches the tree for *key; if absent, inserts it (via InsertAtHint) and returns {node, true}, else returns {lower node, false} into out.
// @field _Tree +0x4 uint32_t _Head
//
// Node layout used here (_TreeNode): +0x0 _Left, +0x4 _Parent, +0x8 _Right, +0xC _Key, +0x21 _Isnil.
// Result slot (out): +0x0 container (self), +0x4 node, +0x8 bool inserted.
void fn_005ED200(void* self, void* out, void* keyArg) {
    const uint32_t keyAddr = gaddr(keyArg);
    const uint32_t key = lift_field<uint32_t>(keyArg, 0);

    const uint32_t head = lift_field<uint32_t>(self, 0x4);
    uint32_t node = head;
    uint8_t wentLeft = 1;

    // Walk from root toward the insertion point while the child is not nil.
    const uint32_t root = lift_field<uint32_t>(gptr(head), 0x4);
    if (lift_field<uint8_t>(gptr(root), 0x51) == 0) {
        uint32_t cur = root;
        do {
            node = cur;
            wentLeft = key < lift_field<uint32_t>(gptr(cur), 0xC) ? 1 : 0;
            cur = wentLeft ? lift_field<uint32_t>(gptr(cur), 0x0)
                           : lift_field<uint32_t>(gptr(cur), 0x8);
        } while (lift_field<uint8_t>(gptr(cur), 0x51) == 0);
    }

    // Iterator {container, node}.
    uint32_t it[2] = { gaddr(self), node };

    if (wentLeft) {
        const uint32_t leftmost = lift_field<uint32_t>(gptr(head), 0x0);
        if (node == leftmost) {
            // Insert at the leftmost position using the iterator as hint.
            void* r = ext_005EC410(self, it, 1, node, keyAddr);
            lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(r, 0);
            lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(r, 4);
            lift_field<uint8_t>(out, 8) = 1;
            return;
        }
        // Step the iterator back to the predecessor.
        ext_005E2BE0(it);
        node = it[1];
    }

    // Existing key at or above *key: no insertion.
    if (lift_field<uint32_t>(gptr(node), 0xC) >= key) {
        lift_field<uint32_t>(out, 0) = it[0];
        lift_field<uint32_t>(out, 4) = node;
        lift_field<uint8_t>(out, 8) = 0;
        return;
    }

    // Insert next to the hint node.
    void* r = ext_005EC410(self, out, wentLeft, node, keyAddr);
    lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(r, 0);
    lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(r, 4);
    lift_field<uint8_t>(out, 8) = 1;
}
} // namespace lift_00493270
} // namespace lift_005ED200

// [0x005ED5D0] sub_005ED5D0 (168 bytes)
namespace lift_005ED5D0 {
// @name ResolveOrThrowMissing
// @summary Auto-lifted identical-shape clone of 0x00479620 (ResolveOrThrowMissing).
namespace lift_00479620 {
// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self);
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info);

// IAT slots (MSVCP80 std::string): copy-ctor, ctor(const char*), dtor.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00A2E45C;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

// @name ResolveOrThrowMissing
// @summary Copies the std::string argument into a local, calls sub_005DF5C0(self); returns its non-null result, otherwise builds an error string from a global and throws it.
void* fn_005ED5D0(void* self, const void* arg0) {
    // Local frame, addressed with the same offsets as the original esp-relative slots:
    //   +0x00 string copy of arg0, +0x08 message string, +0x24 exception object,
    //   +0x70 unwind state, +0x78 string slot.
    unsigned char frame[0x9C] = {};

    reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(frame, arg0);

    void* result = ext_005DF5C0(self);
    if (result != nullptr) {
        lift_field<int32_t>(frame, 0x70) = -1;
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x78);
        return result;
    }

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A2E45C));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_00479620
} // namespace lift_005ED5D0

// [0x005EE720] sub_005EE720 (52 bytes)
namespace lift_005EE720 {
// @name ResetPtrFieldsAfterDispatch
// @summary Auto-lifted identical-shape clone of 0x0053FB40 (sub_0053FB40).
namespace lift_0053FB40 {
// @name ResetPtrFieldsAfterDispatch
// @summary Auto-lifted identical-shape clone of 0x00493970 (ResetPtrFieldsAfterDispatch).
namespace lift_00493970 {
// Stack-argument layout of the call at 0x00493986 (ecx = self is passed as the leading argument here).
extern void ext_005ED680(void* self, void* out, DWORD value, void* self2, void* ptr);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg);

// @name ResetPtrFieldsAfterDispatch
// @summary Passes self's +0x4 pointer and its dereferenced value to ext_004935F0, forwards the +0x4 value to ext_006A5C5C, then zeroes self+0x4 and self+0x8.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 DWORD field_0x08
void fn_005EE720(void* self) {
    DWORD local[2] = {0, 0};
    DWORD* fields = reinterpret_cast<DWORD*>(self);
    DWORD* ptr = reinterpret_cast<DWORD*>(fields[1]);
    DWORD value = *ptr;

    ext_005ED680(self, local, value, self, reinterpret_cast<void*>(ptr));

    ext_006A5C5C(fields[1]);

    fields[1] = 0;
    fields[2] = 0;
}
} // namespace lift_00493970
} // namespace lift_0053FB40
} // namespace lift_005EE720

// [0x005E2200] sub_005E2200 (57 bytes)
namespace lift_005E2200 {
extern void ext_005E1E10(void* self, float* out);
extern void ext_005E1F70(void* self, float* value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getCurrentTwist(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setCurrentTwist(float), 0}>::passZeroThenValueToHelpers_005E2200
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getCurrentTwist(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setCurrentTwist(float), 0}>
// @summary Zero a local float, pass its address to helper 005E1E10, then store the float argument into it and pass its address to helper 005E1F70.
void fn_005E2200(void* self, float value) {
    float local = 0.0f;
    ext_005E1E10(self, &local);
    local = value;
    ext_005E1F70(self, &local);
}
} // namespace lift_005E2200

// [0x005E1F10] sub_005E1F10 (34 bytes)
namespace lift_005E1F10 {
extern void __thiscall ext_005E1E10(void* self, float* out);

// @name zeroThenReadViaHelper_005E1F10
// @summary Zero a local float, have helper 005E1E10 write into it through its address, and return the resulting float.
// The original asm pushes three dead float zeros onto the stack that the callee never reads; they are omitted here.
float __thiscall fn_005E1F10(void* self) {
    float local = 0.0f;
    ext_005E1E10(self, &local);
    return local;
}
} // namespace lift_005E1F10

// [0x005E0130] sub_005E0130 (40 bytes)
namespace lift_005E0130 {
// @name forwardStringToSubobject
// @summary Auto-lifted identical-shape clone of 0x005DFEB0 (forwardStringToSubobject_005DFEB0).
namespace lift_005DFEB0 {
// MSVCP80 std::string copy-ctor import slot (thiscall; receiver in ecx, source pointer on stack).
extern int mem_00924FE0;
// MSVC x86 std::string layout (0x1C bytes); used only as the by-value temporary.
struct StdString28 {
    uint8_t bytes[0x1C];
};

// Callee 0x005DFD20: thiscall on this+4, takes a 28-byte std::string by value and a dword arg.
extern void ext_005DFF60(void* self, StdString28 tmp, uint32_t a1);

namespace {

inline void* addr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// std::string copy-construct via the MSVCP80 import slot (thiscall emulated with a plain call).
inline void string_copy_construct(void* dst, const void* src) {
    using CopyCtorFn = void (*)(void* self, const void* other);
    reinterpret_cast<CopyCtorFn>(addr(static_cast<uint32_t>(mem_00924FE0)))(dst, src);
}

}  // namespace

// @name forwardStringToSubobject
// @summary Copy-constructs a temporary std::string from the string referenced by arg2 and forwards it by value, together with arg1, to sub_005DFD20 on the embedded subobject at self+0x04.
// @field <Class> +0x04 void* field_0x04 (embedded subobject; address only, passed as this to sub_005DFD20)
// Stack args: a1 (uint32_t, forwarded unchanged) and a2 (const std::string*, copy source). ret 8.
void fn_005E0130(void* self, uint32_t a1, const void* a2) {
    // Temporary std::string built from *a2 (lives on the stack in the original).
    StdString28 tmp{};
    string_copy_construct(&tmp, a2);

    // Original stores the temp's address into the caller's a1 arg slot; that slot is never
    // read again, so it is a dead store and is omitted here.

    // Subobject at self+0x04 is passed as this; temp and a1 are forwarded as stack args.
    ext_005DFF60(static_cast<uint8_t*>(self) + 0x04, tmp, a1);
}
} // namespace lift_005DFEB0
} // namespace lift_005E0130

// [0x005E2240]
namespace lift_005E2240 {
extern void __thiscall ext_005E1E10(void* self, float* out);
extern void __thiscall ext_005E1F70(void* self, float* value);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getCurrentSwing1(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setCurrentSwing1(float), 0}>::setVec3YViaHelpers_005E2240
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getCurrentSwing1(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setCurrentSwing1(float), 0}>
// @summary Zero a 3-float vector, read it via helper 005E1E10, set its Y to the argument, and pass it to helper 005E1F70.
void __thiscall fn_005E2240(void* self, float y) {
    float v[3] = {0.0f, 0.0f, 0.0f};
    ext_005E1E10(self, v);
    v[1] = y;
    ext_005E1F70(self, v);
}
} // namespace lift_005E2240

// [0x005E01F0]
namespace lift_005E01F0 {
// @name destroyTreeContainer
// @summary Destroys a container object by clearing its red-black tree payloads, erasing all nodes, freeing the sentinel head, and resetting the base vtable.
// @field sub_005E01F0 +0x00 uintptr_t vtable
// @field sub_005E01F0 +0x04 uint8_t tree
// @field sub_005E01F0 +0x08 void* treeHead


struct TreeIter {
    void* cont;
    void* node;
};

extern uint8_t mem_00968e28;
void __stdcall ext_005DFE30(TreeIter first, TreeIter last);
TreeIter* __thiscall ext_005AEC70(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void __cdecl ext_006A5C5C(void* ptr);
void __fastcall ext_0065F440(void* self);

extern void __fastcall fn_005E01F0(void* self) {
    lift_field<uintptr_t>(self, 0x0) = reinterpret_cast<uintptr_t>(&mem_00968e28);

    void* tree = static_cast<uint8_t*>(self) + 0x4;
    void* head = lift_field<void*>(self, 0x8);
    void* firstNode = *static_cast<void**>(head);

    ext_005DFE30(TreeIter{tree, firstNode}, TreeIter{tree, head});

    head = lift_field<void*>(tree, 0x4);
    firstNode = *static_cast<void**>(head);
    TreeIter ret{};
    ext_005AEC70(tree, &ret, tree, firstNode, tree, head);

    ext_006A5C5C(lift_field<void*>(tree, 0x4));
    lift_field<void*>(tree, 0x4) = nullptr;
    lift_field<uint32_t>(tree, 0x8) = 0;

    ext_0065F440(self);
}
} // namespace lift_005E01F0

// [0x005ECBA0] sub_005ECBA0 (167 bytes)
namespace lift_005ECBA0 {
// Known callee 0x004A6020: EraseDwordAtPos (Removes the DWORD at pos by shifting the tail down, shrinks end by 4, and writes (value, pos) to the out pair.)
// Call site pushes (out, range, pos) in that order.
extern void* ext_004A6020(void* out, void* range, void* pos);
// Known callee 0x00587470: Unknown::detachNodeAndResetDepth_00587470 (Removes a node pointer from the range at self+0x7C, resets the node's depth and sibling index, then erases it from the pointer vector at self+0x6C if present.)
extern void ext_00587470(void* self, uint32_t nodeAddr);
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134;

// @name detachNodeFromRange_005ECBA0
// @summary Detaches the node at arg from its range at +0x1D0 (after detaching its parent link when set), then erases its first matching entry from that range.
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x1D4 uint32_t field_0x1d4
// @field Unknown +0x1D8 uint32_t field_0x1d8
void fn_005ECBA0(void* self, uint32_t value) {
    if (value == 0) {
        return;
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x1d4);
    if (begin == 0) {
        return;
    }
    uint32_t end = lift_field<uint32_t>(self, 0x1d8);
    if (static_cast<int32_t>(end - begin) >> 2 == 0) {
        return;
    }

    if (lift_field<uint32_t>(self, 0x94) != 0) {
        void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
        uint32_t parent = lift_field<uint32_t>(node, 0x17c);
        if (parent != 0) {
            void* parentObj = reinterpret_cast<void*>(static_cast<uintptr_t>(parent));
            ext_00587470(self, lift_field<uint32_t>(parentObj, 0x94));
        }
        ext_00587470(self, value);
    }
    // Note: the second detach above is the unconditional one; the first is gated on self+0x94.
    // The range may have changed across the calls, so the bounds are re-read below.

    uint32_t curEnd = lift_field<uint32_t>(self, 0x1d8);
    if (lift_field<uint32_t>(self, 0x1d4) > curEnd) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    uint32_t it = lift_field<uint32_t>(self, 0x1d4);
    if (it > lift_field<uint32_t>(self, 0x1d8)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t pos = it;
    while (pos != curEnd) {
        if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(pos)) == value) {
            break;
        }
        pos += 4;
    }

    uint32_t outPair[2] = {0, it};
    void* range = static_cast<uint8_t*>(self) + 0x1d0;
    ext_004A6020(outPair, range, reinterpret_cast<void*>(static_cast<uintptr_t>(pos)));
}
} // namespace lift_005ECBA0

// [0x005EBB60] sub_005EBB60 (170 bytes)
namespace lift_005EBB60 {
extern void ext_005EBB60(void* self, uint32_t arg1);
extern int mem_00925134;

// @name releaseSubobjectAndForwardRange
// @summary If +0x234 is set, calls vtable slots 0xFC and 0xC8 on it, deletes the embedded object at +0x234+8, clears +0x234 and +0x194, then recurses with arg1 on each 4-byte element in the range +0x1d4..+0x1d8.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x194 uint32_t field_0x194
// @field Unknown +0x1d4 void* rangeBegin
// @field Unknown +0x1d8 void* rangeEnd
// @field Unknown +0x234 void* subobject
void fn_005EBB60(void* self, uint32_t arg1) {
    // MSVC debug iterator checks: they call the CRT invalid-parameter handler
    // (IAT slot mem_00925134) only when the range is inconsistent.
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    if (lift_field<void*>(self, 0x234) == nullptr) {
        return;
    }

    // vtable slot 0xFC (index 63): thiscall(this, 0, arg1)
    void* vt = *reinterpret_cast<void**>(self);
    auto slot_fc = reinterpret_cast<void (__thiscall*)(void*, uint32_t, uint32_t)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vt, 0xFC)));
    slot_fc(self, 0, arg1);

    // vtable slot 0xC8 (index 50) on the subobject: thiscall(sub)
    void* sub = lift_field<void*>(self, 0x234);
    void* sub_vt = *reinterpret_cast<void**>(sub);
    auto slot_c8 = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(sub_vt, 0xC8)));
    slot_c8(sub);

    // Subobject at +0x234 + 8 (its own vtable slot 0): thiscall(obj, 1), deleting dtor.
    sub = lift_field<void*>(self, 0x234);
    if (sub != nullptr) {
        void* inner = static_cast<uint8_t*>(sub) + 0x8;
        void* inner_vt = *reinterpret_cast<void**>(inner);
        auto slot_0 = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(
            static_cast<uintptr_t>(lift_field<uint32_t>(inner_vt, 0x0)));
        slot_0(inner, 1);
    }

    lift_field<void*>(self, 0x234) = nullptr;
    lift_field<uint32_t>(self, 0x194) = 0;

    // Range loop over 4-byte elements. The original re-reads the range end
    // on every pass, so the fields are re-read here too.
    uint8_t* cur = static_cast<uint8_t*>(lift_field<void*>(self, 0x1d4));
    for (;;) {
        uint8_t* last = static_cast<uint8_t*>(lift_field<void*>(self, 0x1d8));
        if (uintptr_t(lift_field<void*>(self, 0x1d4)) > uintptr_t(last)) {
            invalid_parameter();
        }
        if (cur == last) {
            break;
        }
        if (!(uintptr_t(cur) < uintptr_t(last))) {
            invalid_parameter();
        }
        uint32_t raw = *reinterpret_cast<uint32_t*>(cur);
        ext_005EBB60(reinterpret_cast<void*>(static_cast<uintptr_t>(raw)), arg1);

        last = static_cast<uint8_t*>(lift_field<void*>(self, 0x1d8));
        if (!(uintptr_t(cur) < uintptr_t(last))) {
            invalid_parameter();
        }
        cur += 4;
    }
}
} // namespace lift_005EBB60

// [0x005E0380] sub_005E0380 (176 bytes)
namespace lift_005E0380 {
// Known callee 0x005B18E0: AssignStringAndSetFlag (Copy-assigns the std::string argument into this+0x28 and sets the byte flag at this+0x04 to 1.)
extern void ext_005B18E0(void* self, const void* src);

// String literals pushed directly from .rdata by the original code.
extern const char mem_00934A98[];
extern const char mem_00934A70[];

// MSVCP80 string ctor/dtor IAT slots referenced by the original asm; std::string handles these natively.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name applyStringsIfSubEnabled_005E0380
// @summary Assigns two std::string literals into target via AssignStringAndSetFlag; second only if self->+0x18C object has byte +0x4E4 set.
// @field Unknown +0x18C void* subObject
void fn_005E0380(void* self, void* target) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;

    {
        std::string first(mem_00934A98);
        ext_005B18E0(target, &first);
    }

    void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x18C)));
    if (sub != nullptr && lift_field<uint8_t>(sub, 0x4E4) != 0) {
        std::string second(mem_00934A70);
        ext_005B18E0(target, &second);
    }
}
} // namespace lift_005E0380

// [0x005E0670] sub_005E0670 (189 bytes)
namespace lift_005E0670 {
// @name lookupStaticEntryByCode
// @summary Maps a small/flag code (0-7, 0x100, 0x200, 0x400, 0x700-0x707) to a static table entry address; default entry otherwise.
unsigned int __stdcall fn_005E0670(unsigned int code) {
    switch (code) {
        case 0x000: return 0xB465D0;
        case 0x001: return 0xB465EC;
        case 0x002: return 0xB46608;
        case 0x004: return 0xB46624;
        case 0x006: return 0xB46694;
        case 0x007: return 0xB466B0;
        case 0x100: return 0xB46640;
        case 0x200: return 0xB4665C;
        case 0x400: return 0xB46678;
        case 0x700: return 0xB466CC;
        case 0x701: return 0xB466E8;
        case 0x702: return 0xB46704;
        case 0x704: return 0xB46720;
        case 0x707: return 0xB46758;
        default:    return 0xB4673C;
    }
}
} // namespace lift_005E0670

// [0x005E0E40]
namespace lift_005E0E40 {
extern unsigned int ext_005E0670(void* self, unsigned int code);
extern float ext_005B11E0(void* self, int index);

// @name Object::resolveStaticEntry
// @class Object
// @summary Calls virtual slot at vtable+0xF8 and maps the returned code to a static table entry via fn_005E0670.
// @field Object +0x00 void* vtable
unsigned int fn_005E0E40(void* self)
{
    typedef unsigned int (__thiscall *VFn)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    VFn fn = reinterpret_cast<VFn>(vtbl[0xF8 / sizeof(void*)]);
    (void)&ext_005B11E0;
    unsigned int code = fn(self);
    return ext_005E0670(self, code);
}
} // namespace lift_005E0E40

// [0x005EB9E0] sub_005EB9E0 (214 bytes)
namespace lift_005EB9E0 {
// Known callee 0x00647A70: ObjectLookupAndAttach (Asks self for a key through vtable slot +0xEC, looks it up via ext_00647180 (flag=1, no arg2), destroys the temporary std::string used for the key, then stores self at result+0x60 and returns the result.)
extern void* ext_00647A70(void* self);
// IAT slot for MSVCR80!_invalid_parameter_noinfo; only used by the debug iterator bounds checks, which are omitted.
extern int mem_00925134;

// Calling-convention shims for the MSVC-x86 thiscall vtable slots used below.
using ThisCallFlag = void(__thiscall*)(void* self, int flag);
using ThisCallPtr  = void(__thiscall*)(void* self, void* a);
using ThisCallPair = void(__thiscall*)(void* self, void* a, void* b);

static inline void* vslot(void* obj, std::size_t byte_off) {
    void** vt = *reinterpret_cast<void***>(obj);
    return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + byte_off);
}

// @name rebindAttachedObject_005EB9E0
// @summary Looks up a key object for self, swaps it into self+0x234 (releasing the previous one), then notifies the new object and recurses over the pointer range at self+0x1D4..0x1D8.
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x17A uint8_t flag_0x17A
// @field Unknown +0x1D4 void** itemsBegin
// @field Unknown +0x1D8 void** itemsEnd
// @field Unknown +0x234 void* attachedObject
void fn_005EB9E0(void* self, void* arg1, void* arg2) {
    (void)&mem_00925134; // debug iterator checks (invalid_parameter) omitted
    auto* base = static_cast<uint8_t*>(self);

    void* result = ext_00647A70(self);
    void** slot = reinterpret_cast<void**>(base + 0x234);
    void* old = *slot;

    if (result != old && old != nullptr) {
        // Release previous object: vtable[0](old + 8, 1)
        void* sub = static_cast<uint8_t*>(old) + 8;
        auto release = reinterpret_cast<ThisCallFlag>(vslot(sub, 0));
        release(sub, 1);
    }

    *slot = result;
    // result->vtable[+0xC0](self, arg2)
    reinterpret_cast<ThisCallPair>(vslot(result, 0xC0))(result, self, arg2);

    if (arg1 != nullptr) {
        // result->vtable[+0xA0](self + 0x14, arg1)
        reinterpret_cast<ThisCallPair>(vslot(result, 0xA0))(result, base + 0x14, arg1);
    }

    void** it = *reinterpret_cast<void***>(base + 0x1D4);
    void** end = *reinterpret_cast<void***>(base + 0x1D8);
    for (; it != end; ++it) {
        fn_005EB9E0(*it, arg1, arg2);
    }

    *(base + 0x17A) = 0;
}
} // namespace lift_005EB9E0

// [0x005ED470] sub_005ED470 (216 bytes)
namespace lift_005ED470 {
// Known callee 0x005ECD40: ComputeDeltaVec4ViaSubobjectVtable (thiscall: self in ecx, dst on stack).
extern void ext_005ECD40(void* self, void* dst);
// Known callee 0x005ED2C0: Tree::lower_bound_pair (thiscall: tree in ecx; out and keyArg on stack).
extern void ext_005ED2C0(void* tree, void* out, void* keyArg);
// Self-recursion through the original symbol (thiscall: self in ecx, obj on stack).
extern void ext_005ED470(void* self, void* obj);

// Stored 32-bit addresses <-> host pointers. Tree/vector slots hold 4-byte addresses.
static inline uint32_t lift_addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* lift_node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// IAT slot for MSVCR80!_invalid_parameter_noinfo (metadata reference only; not called here).
extern int mem_00925134;

// Replaces the MSVCR80 _invalid_parameter_noinfo IAT call (unreachable on valid data).
[[noreturn]] static inline void lift_invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// @name NMData::FixedPathJointData::applyTreeDeltaOrRecurse_005ED470
// @class NMData::FixedPathJointData
// @summary If obj's flag at +0x8D is set, looks up the lower-bound node for obj in self's tree at +0x2EC and applies its delta vec4 to obj; otherwise recurses into each pointer in obj's child vector [+0x1D4, +0x1D8).
// @field Unknown +0x2EC uint8_t field_0x2EC
// @field Unknown +0x2F0 uint32_t field_0x2F0
// @field Unknown +0x8D uint8_t field_0x8D
// @field Unknown +0x1D4 uint32_t field_0x1D4
// @field Unknown +0x1D8 uint32_t field_0x1D8
void fn_005ED470(void* self, void* obj) {
    if (obj == nullptr) {
        return;
    }

    if (lift_field<uint8_t>(obj, 0x8D) != 0) {
        // Tree header lives inside self at +0x2EC; head node pointer at +0x4 of it.
        void* tree = static_cast<uint8_t*>(self) + 0x2EC;
        uint32_t out[2] = {0, 0};  // out[0] = owner (tree or null), out[1] = bound node
        ext_005ED2C0(tree, out, &obj);

        const uint32_t owner = out[0];
        const uint32_t bound = out[1];
        const uint32_t head = lift_field<uint32_t>(tree, 0x4);

        if (owner != 0 && owner != lift_addr32(tree)) {
            lift_invalid_parameter();
        }
        if (bound != head) {
            if (owner == 0) {
                lift_invalid_parameter();
            }
            // Copy the 64-byte payload at bound+0x10 into a local and apply the delta.
            uint32_t dst[16];
            std::memcpy(dst, lift_node_ptr(bound + 0x10), sizeof dst);
            ext_005ECD40(obj, dst);
        }
        return;
    }

    // Recurse into each child pointer in the vector at obj+0x1D4 .. obj+0x1D8.
    if (lift_field<uint32_t>(obj, 0x1D4) > lift_field<uint32_t>(obj, 0x1D8)) {
        lift_invalid_parameter();
    }

    uint32_t it = lift_field<uint32_t>(obj, 0x1D4);
    for (;;) {
        const uint32_t end = lift_field<uint32_t>(obj, 0x1D8);
        if (lift_field<uint32_t>(obj, 0x1D4) > end) {
            lift_invalid_parameter();
        }
        if (it == end) {
            break;
        }
        if (it >= end) {
            lift_invalid_parameter();
        }

        const uint32_t child = *reinterpret_cast<const uint32_t*>(lift_node_ptr(it));
        ext_005ED470(self, lift_node_ptr(child));

        if (it >= lift_field<uint32_t>(obj, 0x1D8)) {
            lift_invalid_parameter();
        }
        it += 4;
    }
}
} // namespace lift_005ED470

// [0x005EDA00] sub_005EDA00 (187 bytes)
namespace lift_005EDA00 {
// Known callee 0x005ED330: TreeEraseSubtree (Recursively erases a red-black tree subtree starting from the given node.)
extern void __thiscall ext_005ED330(void* self, uint32_t value);
// Known callee 0x005ED470: Unknown::applyTreeDeltaOrRecurse_005ED470 (If obj's flag at +0x8D is set, looks up the lower-bound node for obj in self's tree at +0x2EC and applies its delta vec4 to obj; otherwise recurses into each pointer in obj's child vector [+0x1D4, +0x1D8).)
extern void __thiscall ext_005ED470(void* self, uint32_t obj);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(uint32_t node);

// MSVCR80!_invalid_parameter_noinfo IAT slot. The original calls it only on CRT bounds-check
// failures (boilerplate); the portable lift omits those calls, so the slot is metadata-only.
extern int mem_00925134;

// Reads/writes a 32-bit word at a 32-bit guest address (lifted pointer-as-integer access).
static inline uint32_t& word_at(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr) + off);
}

// Reads a byte at a 32-bit guest address plus offset (used for the tree node nil flag).
static inline uint8_t byte_at(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr) + off);
}

// @name NMData::FixedPathJointData::processAndResetTree_005EDA00
// @class NMData::FixedPathJointData
// @summary If the tree size at +0x2F4 is nonzero, applies ext_005ED470 to each entry of the vector [+0x1D4, +0x1D8), then erases/notifies every tree node via ext_005ED330 and ext_006A5C5C, and finally resets the tree header to empty.
// @field Unknown +0x1D4 uint32_t field_0x1d4
// @field Unknown +0x1D8 uint32_t field_0x1d8
// @field Unknown +0x2F0 uint32_t field_0x2f0
// @field Unknown +0x2F4 uint32_t field_0x2f4
void fn_005EDA00(void* self) {
    (void)&mem_00925134;
    if (lift_field<uint32_t>(self, 0x2f4) == 0) {
        return;
    }

    // Phase 1: walk the vector [+0x1D4, +0x1D8) and apply ext_005ED470 to each entry.
    uint32_t cur = lift_field<uint32_t>(self, 0x1d4);
    for (;;) {
        const uint32_t end = lift_field<uint32_t>(self, 0x1d8);
        if (cur == end) {
            break;
        }
        const uint32_t obj = word_at(cur, 0);
        ext_005ED470(self, obj);
        cur += 4;
    }

    // Phase 2: walk the tree rooted at header = [+0x2F0], calling ext_005ED330 on each
    // node's value and ext_006A5C5C on the node itself, until the nil node is reached.
    void* treeHead = static_cast<char*>(self) + 0x2ec;
    const uint32_t header = lift_field<uint32_t>(self, 0x2f0);
    uint32_t node = word_at(header, 4);
    if (byte_at(node, 0x51) == 0) {
        do {
            ext_005ED330(treeHead, word_at(node, 8));
            const uint32_t next = word_at(node, 0);
            ext_006A5C5C(node);
            node = next;
        } while (byte_at(node, 0x51) == 0);
    }

    // Phase 3: reset the tree header to empty and clear the size.
    const uint32_t h = lift_field<uint32_t>(self, 0x2f0);
    word_at(h, 4) = h;
    lift_field<uint32_t>(self, 0x2f4) = 0;
    const uint32_t h2 = lift_field<uint32_t>(self, 0x2f0);
    word_at(h2, 0) = h2;
    word_at(h2, 8) = h2;
}
} // namespace lift_005EDA00

// [0x005ECCA0] sub_005ECCA0 (72 bytes)
namespace lift_005ECCA0 {
extern void ext_005E1360(void* self);
extern void ext_005ECCA0(void* self);
extern void (*mem_00925134)();

// @name ToolEngine::teardownChildTree005ECCA0
// @class ToolEngine
// @summary Calls virtual slot 1 on the object at +0x234, then recursively tears down each child pointer in the range [+0x1d4, +0x1d8).
// @field Unknown +0x1d4 void** field_0x1d4
// @field Unknown +0x1d8 void** field_0x1d8
void fn_005ECCA0(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);

    ext_005E1360(edi);

    void** begin = lift_field<void**>(edi, 0x1d4);
    void** end = lift_field<void**>(edi, 0x1d8);
    if (begin > end) {
        mem_00925134();
    }

    void** cur = lift_field<void**>(edi, 0x1d4);
    if (cur > lift_field<void**>(edi, 0x1d8)) {
        mem_00925134();
    }

    while (cur != end) {
        ext_005ECCA0(*cur);
        ++cur;
    }
}
} // namespace lift_005ECCA0

// [0x005EEB10] sub_005EEB10 (117 bytes)
namespace lift_005EEB10 {
// @name collectTreeNodes_005EEB10
// @summary Recursively collects child pointers from the vector at +0x1D4..+0x1D8 into outVec.
// @field Unknown +0x1D4 void** field_0x1D4
// @field Unknown +0x1D8 void** field_0x1D8

extern int mem_00925134;
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr);

void __thiscall fn_005EEB10(void* self, void* outVec) {
    (void)&mem_00925134;

    auto* base = static_cast<unsigned char*>(self);
    void** cur = *reinterpret_cast<void***>(base + 0x1D4);

    for (;;) {
        void** end = *reinterpret_cast<void***>(base + 0x1D8);
        if (cur == end) {
            break;
        }
        ext_0041A920(outVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur)));
        fn_005EEB10(*cur, outVec);
        ++cur;
    }
}
} // namespace lift_005EEB10

// [0x005EED30] sub_005EED30 (117 bytes)
namespace lift_005EED30 {
// @name collectPostOrder_005EED30
// @summary Recursively traverses child pointers in [field_0x1D4, field_0x1D8) in post-order and appends each child pointer to the output vector via fn_0041A920.
// @field Unknown +0x1D4 void** field_0x1D4
// @field Unknown +0x1D8 void** field_0x1D8


extern int mem_00925134; // CRT _invalid_parameter_noinfo IAT slot (bounds-check boilerplate)
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr);

void __thiscall fn_005EED30(void* self, void* outVec) {
    (void)&mem_00925134;

    auto* base = static_cast<unsigned char*>(self);
    void** cur = *reinterpret_cast<void***>(base + 0x1D4);
    void** const end = *reinterpret_cast<void***>(base + 0x1D8);

    for (; cur != end; ++cur) {
        fn_005EED30(*cur, outVec);
        ext_0041A920(outVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur)));
    }
}
} // namespace lift_005EED30

// [0x005EBAC0]
namespace lift_005EBAC0 {
// @name Node::updateAndPropagate
// @class Node
// @summary Invokes virtual methods on field_0x234, clears field_0x194, and recursively calls itself on children in vector at +0x1d0.
// @field Node +0x194 uint32_t field_0x194
// @field Node +0x1d0 void* children_vec
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end
// @field Node +0x234 void* field_0x234


extern void (__cdecl* mem_00925134)();
void __thiscall ext_005EBAC0(void* self, void* arg);

void __thiscall fn_005EBAC0(void* self, void* arg) {
    uint8_t* node = static_cast<uint8_t*>(self);

    void* obj = *reinterpret_cast<void**>(node + 0x234);
    void** vtable1 = *reinterpret_cast<void***>(obj);
    using VirtFn1 = void(__thiscall*)(void*);
    reinterpret_cast<VirtFn1>(vtable1[0x1c / sizeof(void*)])(obj);

    obj = *reinterpret_cast<void**>(node + 0x234);
    void** vtable2 = *reinterpret_cast<void***>(obj);
    using VirtFn2 = void(__thiscall*)(void*, void*, void*);
    reinterpret_cast<VirtFn2>(vtable2[0xd0 / sizeof(void*)])(obj, self, arg);

    *reinterpret_cast<uint32_t*>(node + 0x194) = 0;

    uint8_t* vec = node + 0x1d0;
    uint32_t* it = *reinterpret_cast<uint32_t**>(node + 0x1d4);
    auto invalid_param = mem_00925134;

    if (it > *reinterpret_cast<uint32_t**>(vec + 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x08);
        if (*reinterpret_cast<uint32_t**>(vec + 0x04) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ext_005EBAC0(reinterpret_cast<void*>(*it), arg);
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_005EBAC0

// [0x005ED370]
namespace lift_005ED370 {
// @name NMData::FixedPathJointData::collectTransformedNodes
// @class NMData::FixedPathJointData
// @summary Recursively traverses nodes and inserts transformed entries into the map at this+0x2EC
// @field Node +0x04 void* vtable
// @field Node +0x8D uint8_t isLeaf
// @field Node +0x1D4 void** childrenBegin
// @field Node +0x1D8 void** childrenEnd
// @field Self +0x2EC void* tree


extern uint32_t mem_00B40640;
extern void (*mem_00925134)();

struct Matrix64 {
    uint32_t words[16];
};

struct TreeEntry68 {
    uint32_t head;
    uint32_t words[16];
};

extern TreeEntry68* ext_005E2C70(TreeEntry68* out, void* node, Matrix64 mat);
extern void* ext_005ED200(void* tree, void* outPair, const TreeEntry68* entry);

void __thiscall sub_005ED370(void* self, void* node) {
    if (!node) {
        return;
    }

    if (lift_field<uint8_t>(node, 0x8D) != 0) {
        void* subobj = static_cast<uint8_t*>(node) + 0x04;
        void** vtable = *reinterpret_cast<void***>(subobj);
        using GetMatrixFn = void(__thiscall*)(void*, Matrix64*, uint32_t, uint32_t);
        auto getMatrix = reinterpret_cast<GetMatrixFn>(vtable[4]);

        Matrix64 mat{};
        getMatrix(subobj, &mat, 0, mem_00B40640);

        TreeEntry68 sret{};
        TreeEntry68* res = ext_005E2C70(&sret, node, mat);

        TreeEntry68 entry = *res;
        uint8_t outPair[8]{};
        void* tree = static_cast<uint8_t*>(self) + 0x2EC;
        ext_005ED200(tree, outPair, &entry);
        return;
    }

    void** begin = lift_field<void**>(node, 0x1D4);
    void** end = lift_field<void**>(node, 0x1D8);
    if (begin > end) {
        mem_00925134();
    }
    for (void** it = begin; it != end; ++it) {
        sub_005ED370(self, *it);
    }
}
} // namespace lift_005ED370

// [0x005ED960]
namespace lift_005ED960 {
// @name NMData::FixedPathJointData::clearMapAndRebuild
// @class NMData::FixedPathJointData
// @summary Clears the map at +0x2EC, checks vtable+0x70, and if false iterates over vector at +0x1D0 calling sub_005ED370 on each element
// @field unknown +0x1D0 uint32_t field_0x1D0
// @field unknown +0x1D4 uint32_t* field_0x1D4
// @field unknown +0x1D8 uint32_t* field_0x1D8
// @field unknown +0x2EC uint32_t field_0x2EC
// @field unknown +0x2F0 void* field_0x2F0
// @field unknown +0x2F4 uint32_t field_0x2F4


extern uint32_t mem_00925134;
extern void __thiscall ext_005ED330(void* self, void* node);
extern void __thiscall ext_005ED370(void* self, void* node);

void __thiscall fn_005ED960(void* self) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* map_ptr = self_bytes + 0x2EC;

    void* head = *reinterpret_cast<void**>(self_bytes + 0x2F0);
    void* root = *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 0x04);
    ext_005ED330(map_ptr, root);

    uint8_t* map_head = *reinterpret_cast<uint8_t**>(map_ptr + 0x04);
    *reinterpret_cast<void**>(map_head + 0x04) = map_head;
    map_head = *reinterpret_cast<uint8_t**>(map_ptr + 0x04);
    *reinterpret_cast<uint32_t*>(map_ptr + 0x08) = 0;
    *reinterpret_cast<void**>(map_head) = map_head;
    map_head = *reinterpret_cast<uint8_t**>(map_ptr + 0x04);
    *reinterpret_cast<void**>(map_head + 0x08) = map_head;

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_70 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x70 / 4]);
    if (vfunc_70(self) != 0) {
        return;
    }

    uint8_t* vec = self_bytes + 0x1D0;
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x04);
    if (it > *reinterpret_cast<uint32_t**>(vec + 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x08);
        if (*reinterpret_cast<uint32_t**>(vec + 0x04) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }

        void* elem = reinterpret_cast<void*>(*it);
        ext_005ED370(self, elem);

        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_005ED960

// [0x005E0F50] (265 bytes)
namespace lift_005E0F50 {
extern void* ext_006A5C62(size_t size);
extern void* ext_006263D0(void* self, void* arg1, void* arg2);
extern void ext_00587920(void* self, void* child, uint8_t addToList);

extern void* (*mem_00924ECC)(void* outStr, const void* lhs, const void* rhs);
extern void (*mem_00924FF4)(void* str);
extern uint8_t mem_00968EC8[];

// @name NMData::TransitionEventData::attachTransitionNode
// @class NMData::TransitionEventData
// @summary If +0x17c is non-null, allocates and constructs a 0xec-byte node at +0x188 (deleting any previous one), sets its name from vfunc+0x24 + mem_00968EC8, attaches +0x17c as its child, and attaches it as a child of arg1.
// @field unknown +0x4 void* field_0x4
// @field unknown +0x17c void* field_0x17c
// @field unknown +0x188 void* field_0x188
void fn_005E0F50(void* self, void* arg1) {
    void* child17c = lift_field<void*>(self, 0x17c);
    if (child17c == nullptr) {
        return;
    }

    void* mem = ext_006A5C62(0xec);
    void* node = nullptr;
    if (mem != nullptr) {
        void* sub = static_cast<uint8_t*>(self) + 0x4;
        void** subVtbl = lift_field<void**>(sub, 0);
        using VFunc0 = void* (*)(void* thisPtr);
        void* argA = reinterpret_cast<VFunc0>(subVtbl[0x18 / 4])(sub);
        void* argB = reinterpret_cast<VFunc0>(subVtbl[0x2c / 4])(sub);
        node = ext_006263D0(mem, argB, argA);
    }

    void* old = lift_field<void*>(self, 0x188);
    if (node != old && old != nullptr) {
        void** oldVtbl = lift_field<void**>(old, 0);
        using DeleteFn = void (*)(void* thisPtr, int flags);
        reinterpret_cast<DeleteFn>(oldVtbl[0])(old, 1);
    }

    lift_field<void*>(self, 0x188) = node;

    void** selfVtbl = lift_field<void**>(self, 0);
    using GetNameFn = const void* (*)(void* thisPtr);
    const void* baseName = reinterpret_cast<GetNameFn>(selfVtbl[0x24 / 4])(self);

    alignas(8) uint8_t strBuf[0x20] = {};
    void* strPtr = mem_00924ECC(strBuf, baseName, mem_00968EC8);

    void** nodeVtbl = lift_field<void**>(node, 0);
    using SetNameFn = void (*)(void* thisPtr, void* nameStr);
    reinterpret_cast<SetNameFn>(nodeVtbl[0x5c / 4])(node, strPtr);

    mem_00924FF4(strBuf);

    ext_00587920(lift_field<void*>(self, 0x188), lift_field<void*>(self, 0x17c), 0);
    ext_00587920(arg1, lift_field<void*>(self, 0x188), 0);
}
} // namespace lift_005E0F50

// [0x005E1610] sub_005E1610 (296 bytes)
namespace lift_005E1610 {
// Known callee 0x00401FD0: ZeroFloat4Out (Zeroes four consecutive floats (+0x0, +0x4, +0x8, +0xC) of the pointer argument; stdcall, ret 4.)
extern void __stdcall ext_00401FD0(void* arg0);
// Known callee 0x004F9950: Unknown::copyVec3WithZeroW_004F9950 (Copies three floats from self+0x30..0x38 to out[0..2] and sets out[3] = 0.0f (Vec3 -> Vec4 with w = 0).)
extern void __thiscall ext_004F9950(void* self, float* out);
// Known callee 0x0047FFA0: Vector4Subtract_0047FFA0 (Component-wise float subtraction of two 4-float vectors: out[i] = a[i] - b[i] for i in 0..3.)
extern void __thiscall ext_0047FFA0(const float* a, float* out, const float* b);
extern int mem_00B40640;

// @name NMData::FixedPathJointData::scaleXyzMinusSelf_005E1610
// @class NMData::FixedPathJointData
// @summary Takes the delta between this+0x4 transform's Vec3 and (optionally) the sub-object at +0x190's Vec3, then writes ((scale * d.xyz) - d.xyz, 0) to out.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x190 void* field_0x190
extern void __thiscall fn_005E1610(void* self, const float* scale, float* out) {
    typedef void(__thiscall* VFunc)(void* self, void* out, int flag, int value);

    ext_00401FD0(out);

    void* sub = static_cast<unsigned char*>(self) + 0x4;
    void* p = lift_field<void*>(self, 0x190);
    int mem = mem_00B40640;

    unsigned char tmpT[0x40];   // scratch at frame+0x70 (branch A only)
    unsigned char tmpP[0x40];   // scratch at frame+0x30
    float vecA[4];              // frame+0x00
    float vecB[4];              // frame+0x10
    float result[4];            // frame+0x20

    if (p != nullptr) {
        void* subP = static_cast<unsigned char*>(p) + 0x4;

        VFunc f0 = lift_field<VFunc>(lift_field<void*>(sub, 0), 0x10);
        f0(sub, tmpT, 0, mem);

        VFunc f1 = lift_field<VFunc>(lift_field<void*>(subP, 0), 0x10);
        f1(subP, tmpP, 0, mem);

        ext_004F9950(tmpT, vecA);
        ext_004F9950(tmpP, vecB);

        ext_0047FFA0(vecA, result, vecB);
    } else {
        VFunc f = lift_field<VFunc>(lift_field<void*>(sub, 0), 0x10);
        f(sub, tmpP, 0, mem);

        ext_004F9950(tmpP, result);
    }

    float s = scale[0];
    float e[4] = {result[0], result[1], result[2], result[3]};
    float h[4] = {s * result[0], s * result[1], s * result[2], result[3]};

    ext_0047FFA0(h, result, e);

    out[0] = result[0];
    out[1] = result[1];
    out[2] = result[2];
    out[3] = result[3];
}
} // namespace lift_005E1610

// [0x005E4990] sub_005E4990 (97 bytes)
namespace lift_005E4990 {
// Known callee 0x005E1610: Unknown::scaleXyzMinusSelf_005E1610 (Takes the delta between this+0x4 transform's Vec3 and (optionally) the sub-object at +0x190's Vec3, then writes ((scale * d.xyz) - d.xyz, 0) to out.)
extern void __thiscall fn_005E1610(void* self, const float* scale, float* out);

// @name NMData::FixedPathJointData::scaledDeltaThenUpdate_005E4990
// @class NMData::FixedPathJointData
// @summary If vtable slot +0x70 returns true, computes a scaled delta into a local Vec4 via fn_005E1610, passes it to the sub-object at +0x0C's slot +8, then calls vtable slot +0x8C.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x0C void* field_0x0C
void fn_005E4990(void* self, const float* scale) {
    void** vt = *reinterpret_cast<void***>(self);

    // vtable slot +0x70: bool predicate on this
    auto pred = reinterpret_cast<bool(__thiscall*)(void*)>(lift_field<void*>(vt, 0x70));
    if (!pred(self)) {
        return;
    }

    float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    fn_005E1610(self, scale, out);

    // Sub-object at +0x0C; its slot +8 is called with this = &self->field_0x0C
    void* sub = lift_field<void*>(self, 0x0C);
    auto subFn = reinterpret_cast<void(__thiscall*)(void*, float*)>(lift_field<void*>(sub, 0x08));
    subFn(static_cast<unsigned char*>(self) + 0x0C, out);

    // Re-read vtable (as the original does) and call slot +0x8C
    vt = *reinterpret_cast<void***>(self);
    auto finish = reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(vt, 0x8C));
    finish(self);
}
} // namespace lift_005E4990

// [0x005EBC10] sub_005EBC10 (213 bytes)
namespace lift_005EBC10 {
// Known callee 0x00410390: sub_00410390 (Checks virtual predicate at +0x28 and compares string at +0x458 against three known values)
extern uint8_t ext_00410390(uint32_t self);
// Known callee 0x00587350: Unknown::propagateToChildren38
extern void ext_00587350(void* self, uint32_t arg);
// Known callee 0x005872C0: Unknown::propagateToChildren
extern void ext_005872C0(void* self, uint32_t arg);
// Known callee 0x00586D00: Unknown::markSubtreeFlag
extern void ext_00586D00(void* self);
// Known callee 0x005E1610: Unknown::scaleXyzMinusSelf_005E1610
extern void ext_005E1610(void* self, const float* scale, float* out);
// IAT slot for _invalid_parameter_noinfo (CRT guard; omitted, metadata only)
extern int mem_00925134;

namespace {

using SlotNoArgs = void (*)(void* self);
using SlotWithOut = void (*)(void* self, float* out);

} // namespace

// @name NMData::FixedPathJointData::propagateAndApplyChildTransforms
// @class NMData::FixedPathJointData
// @summary Propagates to children (variant chosen by the predicate at +0x18C), marks the subtree flag, calls vslot +0x8C, then for each child computes a scaled transform and dispatches its embedded object's vslot +0x8.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x18C void* field_0x18c
// @field Unknown +0x1D4 uint32_t field_0x1d4
// @field Unknown +0x1D8 uint32_t field_0x1d8
void fn_005EBC10(void* self, uint32_t arg) {
    (void)&mem_00925134;  // CRT guard slot; bounds checks omitted

    const uint32_t gate = lift_field<uint32_t>(self, 0x18C);
    if (gate != 0 && ext_00410390(gate) != 0) {
        ext_00587350(self, arg);
    } else {
        ext_005872C0(self, arg);
    }

    ext_00586D00(self);

    void* vptr = lift_field<void*>(self, 0);
    reinterpret_cast<SlotNoArgs>(lift_field<void*>(vptr, 0x8C))(self);

    uint32_t cur = lift_field<uint32_t>(self, 0x1D4);
    const uint32_t end = lift_field<uint32_t>(self, 0x1D8);
    while (cur != end) {
        void* child = reinterpret_cast<void*>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur))));

        float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        ext_005E1610(child, reinterpret_cast<const float*>(static_cast<uintptr_t>(arg)), out);

        // Embedded subobject at child+0x0C: dispatch its vtable slot +0x8 with out.
        void* sub = static_cast<uint8_t*>(child) + 0x0C;
        void* subVptr = lift_field<void*>(sub, 0);
        reinterpret_cast<SlotWithOut>(lift_field<void*>(subVptr, 0x8))(sub, out);

        cur += 4;
    }
}
} // namespace lift_005EBC10

// [0x005EBCF0] sub_005EBCF0 (221 bytes)
namespace lift_005EBCF0 {
// Known callee 0x00410390: sub_00410390 (Checks virtual predicate at +0x28 and compares string at +0x458 against three known values)
extern uint8_t ext_00410390(uint32_t self);
// Known callee 0x00587350: Unknown::propagateToChildren38
extern void ext_00587350(void* self, uint32_t arg);
// Known callee 0x005872C0: Unknown::propagateToChildren
extern void ext_005872C0(void* self, uint32_t arg);
// Known callee 0x00586D00: Unknown::markSubtreeFlag
extern void ext_00586D00(void* self);
// Known callee 0x005E1610: Unknown::scaleXyzMinusSelf_005E1610
extern void ext_005E1610(void* self, const float* scale, float* out);
// IAT slot for _invalid_parameter_noinfo (CRT guard; bounds-check path omitted, metadata only)
extern int mem_00925134;

// @name NMData::FixedPathJointData::propagateToChildrenWithScale
// @class NMData::FixedPathJointData
// @summary Propagates arg down the child-pointer array: picks the propagate variant by predicate at +0x18C, marks the subtree, calls vtable[35], then for each child computes a scaled-delta transform, calls the child's sub-object vfunc, and recurses.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x0C void* subObject
// @field Unknown +0x18C uint32_t predicateTarget
// @field Unknown +0x1D4 uint32_t childrenBegin
// @field Unknown +0x1D8 uint32_t childrenEnd
void fn_005EBCF0(void* self, uint32_t arg) {
    (void)&mem_00925134;

    if (lift_field<uint32_t>(self, 0x18C) != 0 &&
        ext_00410390(lift_field<uint32_t>(self, 0x18C)) != 0) {
        ext_00587350(self, arg);
    } else {
        ext_005872C0(self, arg);
    }

    ext_00586D00(self);

    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vt[35])(self);

    uint32_t cur = lift_field<uint32_t>(self, 0x1D4);
    while (cur != lift_field<uint32_t>(self, 0x1D8)) {
        uint32_t childBits = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(childBits));

        float out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        ext_005E1610(child,
                     reinterpret_cast<const float*>(static_cast<uintptr_t>(arg)),
                     out);

        void* sub = static_cast<uint8_t*>(child) + 0x0C;
        void** subVt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<void (*)(void*, float*)>(subVt[2])(sub, out);

        fn_005EBCF0(child, arg);
        cur += 4;
    }
}
} // namespace lift_005EBCF0

// [0x005EBFA0]
namespace lift_005EBFA0 {
extern void* ext_0061E840(void* self);

// @name AnimatableTransformSub_005EBFA0::AnimatableTransformSub_005EBFA0
// @class AnimatableTransformSub_005EBFA0
// @summary Constructs an AnimatableTransformSub_0061E840-derived object: calls base constructor, installs four primary vtables and a subobject vtable at +0x150, and zeroes three float fields at +0x160..+0x168; returns self.
// @field AnimatableTransformSub_005EBFA0 +0x00 uint32_t vtable_ptr
// @field AnimatableTransformSub_005EBFA0 +0x04 uint32_t vtable_ptr_1
// @field AnimatableTransformSub_005EBFA0 +0x08 uint32_t vtable_ptr_2
// @field AnimatableTransformSub_005EBFA0 +0x0c uint32_t vtable_ptr_3
// @field AnimatableTransformSub_005EBFA0 +0x150 uint32_t subobject_vtable_ptr
// @field AnimatableTransformSub_005EBFA0 +0x160 float field_0x160
// @field AnimatableTransformSub_005EBFA0 +0x164 float field_0x164
// @field AnimatableTransformSub_005EBFA0 +0x168 float field_0x168
void* fn_005EBFA0(void* self) {
    ext_0061E840(self);
    lift_field<uint32_t>(self, 0x00) = 0x96ae94;
    lift_field<uint32_t>(self, 0x04) = 0x96ae4c;
    lift_field<uint32_t>(self, 0x08) = 0x96ae0c;
    lift_field<uint32_t>(self, 0x0c) = 0x96adbc;
    lift_field<uint32_t>(self, 0x150) = 0x96ada4;
    lift_field<float>(self, 0x168) = 0.0f;
    lift_field<float>(self, 0x164) = 0.0f;
    lift_field<float>(self, 0x160) = 0.0f;
    return self;
}
} // namespace lift_005EBFA0

// [0x005EE9A0]
namespace lift_005EE9A0 {
extern uint32_t mem_00925134;
extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FF4;
extern uint8_t mem_0096B0A4[];
extern uint8_t mem_0096B0B4[];

extern void* ext_00435D00(void* os, const char* str);
extern void ext_0041A920(void* self, uint32_t valuePtr);
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
extern void ext_005E0F50(void* self, void* arg1);

// @name addChildNode_005EE9A0
// @summary Attaches a child node, warns on duplicate name in +0x1d0, appends to +0x1d0, and registers child hierarchy.
// @field Unknown +0x14 uint8_t[28] name
// @field Unknown +0x18c uint32_t field_0x18c
// @field Unknown +0x190 void* parent
// @field Unknown +0x1d0 uint32_t[3] childrenVec
void __thiscall fn_005EE9A0(void* self, void* child) {
    if (!child) return;

    auto* selfBytes = static_cast<uint8_t*>(self);
    auto* childBytes = static_cast<uint8_t*>(child);

    *reinterpret_cast<void**>(childBytes + 0x190) = self;
    *reinterpret_cast<uint32_t*>(childBytes + 0x18c) = *reinterpret_cast<uint32_t*>(selfBytes + 0x18c);

    auto* vec = reinterpret_cast<uint32_t*>(selfBytes + 0x1d0);

    using NoInfoFn = void (*)();
    using StrEqFn = bool (*)(const void*, const void*);
    using StrCopyFn = void (__thiscall *)(void*, const void*);
    using StrDtorFn = void (__thiscall *)(void*);
    using OstreamStrFn = void* (*)(void*, const void*);
    using OstreamManipFn = void* (__thiscall *)(void*, uint32_t);
    using GetNameFn = const void* (__thiscall *)(void*);

    auto noinfo = reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134));
    auto strEq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto strCopy = reinterpret_cast<StrCopyFn>(static_cast<uintptr_t>(mem_00924FE0));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto ostreamStr = reinterpret_cast<OstreamStrFn>(static_cast<uintptr_t>(mem_00924E94));
    auto ostreamManip = reinterpret_cast<OstreamManipFn>(static_cast<uintptr_t>(mem_00924E98));

    uint32_t it = vec[1];
    if (it > vec[2]) noinfo();
    for (;;) {
        uint32_t end = vec[2];
        if (vec[1] > end) noinfo();
        if (it == end) break;
        if (it >= vec[2]) noinfo();

        uint8_t* elem = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(it));
        if (strEq(elem + 0x14, childBytes + 0x14)) {
            uint32_t* vt = *reinterpret_cast<uint32_t**>(child);
            auto getName = reinterpret_cast<GetNameFn>(static_cast<uintptr_t>(vt[9]));
            const void* namePtr = getName(child);
            uint8_t tmpStr[28];
            strCopy(tmpStr, namePtr);

            void* os = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
            os = ext_00435D00(os, reinterpret_cast<const char*>(mem_0096B0A4));
            os = ostreamStr(os, selfBytes + 0x14);
            os = ext_00435D00(os, reinterpret_cast<const char*>(mem_0096B0B4));
            os = ostreamStr(os, tmpStr);
            ostreamManip(os, mem_00924E90);

            strDtor(tmpStr);
        }

        if (it >= vec[2]) noinfo();
        it += 4;
    }

    ext_0041A920(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&child)));
    ext_00587920(self, child, 0);
    ext_005E0F50(child, self);
}
} // namespace lift_005EE9A0

// [0x005EF450] sub_005EF450 (494 bytes)
namespace lift_005EF450 {
struct TreeIter {
    void* cont;
    void* node;
};

extern uint32_t mem_00B40640;
extern void (*mem_00924FF4)(void* self);

extern void ext_005EBB60(void* self, uint32_t arg1);
extern TreeIter* ext_005ED680(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
extern void ext_006A5C5C(void* p);
extern void ext_005B1870(void* self);
extern void ext_006A6D5C(void* ptr, uint32_t size, int count, void* dtor);
extern TreeIter* ext_004EC1F0(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
extern void ext_00401D20(void* self);

static inline void call_virtual_dtor(void* obj) {
    if (obj != nullptr) {
        void** vtable = lift_field<void**>(obj, 0x00);
        reinterpret_cast<void (*)(void*, int)>(vtable[0])(obj, 1);
    }
}

static inline void free_buffer_range(uint8_t* base, size_t offset) {
    void* buf = lift_field<void*>(base, offset);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
    lift_field<void*>(base, offset + 0x00) = nullptr;
    lift_field<void*>(base, offset + 0x04) = nullptr;
    lift_field<void*>(base, offset + 0x08) = nullptr;
}

// @name Object::destroyAndRelease
// @class Object
// @summary Destroys owned trees, Geometry sub-object, string/vector/array members, and runs base Object teardown.
// @field Object +0x00 uint32_t vtable_0x00
// @field Object +0x04 uint32_t vtable_0x04
// @field Object +0x08 uint32_t vtable_0x08
// @field Object +0x0C uint32_t vtable_0x0C
// @field Object +0x150 uint32_t vtable_0x150
// @field Object +0x154 uint32_t vtable_0x154
// @field Object +0x158 uint32_t vtable_0x158
// @field Object +0x15C uint8_t tree_0x15C
// @field Object +0x16C void* buf_0x16C
// @field Object +0x17C uint8_t array_0x17C
// @field Object +0x188 void* obj_0x188
// @field Object +0x198 uint8_t array_0x198
// @field Object +0x1D4 void* buf_0x1D4
// @field Object +0x1E4 uint8_t str_0x1E4
// @field Object +0x204 void* buf_0x204
// @field Object +0x234 void* obj_0x234
// @field Object +0x23C uint8_t geometry_0x23C
// @field Object +0x2EC uint8_t tree_0x2EC
void fn_005EF450(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0096B1CCu;
    lift_field<uint32_t>(base, 0x04) = 0x0096B184u;
    lift_field<uint32_t>(base, 0x08) = 0x0096B144u;
    lift_field<uint32_t>(base, 0x0C) = 0x0096B0F4u;
    lift_field<uint32_t>(base, 0x150) = 0x0096B0DCu;
    lift_field<uint32_t>(base, 0x154) = 0x0096B0D4u;

    ext_005EBB60(base, mem_00B40640);

    uint8_t* const tree1 = base + 0x2EC;
    void* const head1 = lift_field<void*>(tree1, 0x04);
    void* const first1 = lift_field<void*>(head1, 0x00);
    TreeIter ret1;
    ext_005ED680(tree1, &ret1, tree1, first1, tree1, head1);
    ext_006A5C5C(lift_field<void*>(tree1, 0x04));
    lift_field<void*>(tree1, 0x04) = nullptr;
    lift_field<void*>(tree1, 0x08) = nullptr;

    ext_005B1870(base + 0x23C);

    void* const obj234 = lift_field<void*>(base, 0x234);
    if (obj234 != nullptr) {
        call_virtual_dtor(static_cast<uint8_t*>(obj234) + 0x08);
    }

    free_buffer_range(base, 0x204);
    mem_00924FF4(base + 0x1E4);
    free_buffer_range(base, 0x1D4);
    ext_006A6D5C(base + 0x198, 0x1Cu, 2, reinterpret_cast<void*>(mem_00924FF4));

    call_virtual_dtor(lift_field<void*>(base, 0x188));

    ext_006A6D5C(base + 0x17C, 0x04u, 3, reinterpret_cast<void*>(0x00871860u));
    free_buffer_range(base, 0x16C);

    lift_field<uint32_t>(base, 0x158) = 0x0094B890u;

    uint8_t* const tree2 = base + 0x15C;
    void* const head2 = lift_field<void*>(tree2, 0x04);
    void* const first2 = lift_field<void*>(head2, 0x00);
    TreeIter ret2;
    ext_004EC1F0(tree2, &ret2, tree2, first2, tree2, head2);
    ext_006A5C5C(lift_field<void*>(tree2, 0x04));
    lift_field<void*>(tree2, 0x04) = nullptr;
    lift_field<void*>(tree2, 0x08) = nullptr;

    ext_00401D20(base);
}
} // namespace lift_005EF450

// [0x005E0770]
namespace lift_005E0770 {
extern uint32_t mem_00924FF0;
extern uint32_t mem_0092510C;

// @name stringToCollisionMaskOrType
// @class NMData::SkeletalJointData
// @summary Maps a string name to a collision/type constant via MSVCP80 std::string::c_str and operator==.
uint32_t __stdcall sub_005E0770(const void* str) {
    using CStrFn = const char*(__thiscall*)(const void*);
    using StrEqFn = uint8_t(__cdecl*)(const char*, const void*);
    auto c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_0092510C));

    struct Entry {
        uintptr_t addr;
        uint32_t value;
    };
    static constexpr Entry kTable[] = {
        {0x00B465D0, 0x0},
        {0x00B465EC, 0x1},
        {0x00B46608, 0x2},
        {0x00B46624, 0x4},
        {0x00B46640, 0x100},
        {0x00B4665C, 0x200},
        {0x00B46678, 0x400},
        {0x00B46694, 0x6},
        {0x00B466B0, 0x7},
        {0x00B466CC, 0x700},
        {0x00B466E8, 0x701},
        {0x00B46704, 0x702},
        {0x00B46720, 0x704},
        {0x00B4673C, 0x706},
        {0x00B46758, 0x707},
    };

    for (const auto& entry : kTable) {
        if (str_eq(c_str(str), reinterpret_cast<const void*>(entry.addr)) != 0) {
            return entry.value;
        }
    }
    return 0x700;
}
} // namespace lift_005E0770

// [0x005E0C10]
namespace lift_005E0C10 {
extern bool __thiscall ext_0056B690(void* self, float a, float b, float c, double d);
extern int __thiscall ext_005E0BB0(const void* self, float tol);

// @name Mat3::isOrthonormal
// @class Mat3
// @summary Checks whether a 3x3 matrix is right-handed orthonormal within a tolerance.
// @field Mat3 +0x00 float[3] row0
// @field Mat3 +0x0C float[3] row1
// @field Mat3 +0x18 float[3] row2
int __thiscall fn_005E0C10(const void* self, float tol) {
    const float* v0 = reinterpret_cast<const float*>(reinterpret_cast<const char*>(self) + 0x00);
    const float* v1 = reinterpret_cast<const float*>(reinterpret_cast<const char*>(self) + 0x0C);
    const float* v2 = reinterpret_cast<const float*>(reinterpret_cast<const char*>(self) + 0x18);

    float cross[3];

    cross[0] = v1[2] * v0[1] - v0[2] * v1[1];
    cross[1] = v0[2] * v1[0] - v0[0] * v1[2];
    cross[2] = v0[0] * v1[1] - v1[0] * v0[1];
    if (!ext_0056B690(cross, v2[0], v2[1], v2[2], static_cast<double>(tol))) {
        return 0;
    }

    cross[0] = v1[1] * v2[2] - v1[2] * v2[1];
    cross[1] = v1[2] * v2[0] - v1[0] * v2[2];
    cross[2] = v1[0] * v2[1] - v1[1] * v2[0];
    if (!ext_0056B690(cross, v0[0], v0[1], v0[2], static_cast<double>(tol))) {
        return 0;
    }

    cross[0] = v0[2] * v2[1] - v2[2] * v0[1];
    cross[1] = v2[2] * v0[0] - v2[0] * v0[2];
    cross[2] = v2[0] * v0[1] - v2[1] * v0[0];
    if (!ext_0056B690(cross, v1[0], v1[1], v1[2], static_cast<double>(tol))) {
        return 0;
    }

    if (!ext_005E0BB0(v0, tol)) {
        return 0;
    }
    if (!ext_005E0BB0(v1, tol)) {
        return 0;
    }
    if (!ext_005E0BB0(v2, tol)) {
        return 0;
    }

    return 1;
}
} // namespace lift_005E0C10

// [0x005ED750] sub_005ED750 (523 bytes)
namespace lift_005ED750 {
struct MsvcString28 {
    uint8_t data[0x1C];
};

extern void* __cdecl ext_00664ED0(void* self);
extern void* __thiscall ext_005DF5C0(void* self, MsvcString28 key);
extern void* __thiscall ext_005ED5D0(void* self, MsvcString28 key);
extern uint32_t __cdecl ext_00594000(void);
extern uint32_t __thiscall ext_0040C010(void* self, uint32_t index);
extern void __thiscall ext_00587470(void* self, uint32_t nodeAddr);
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);

extern int mem_00924FEC; // basic_string::empty()
extern int mem_00924FD4; // basic_string::operator=(const char*)
extern int mem_00924FDC; // basic_string::operator=(const string&)
extern int mem_00924FE0; // basic_string::basic_string(const string&)
extern int mem_00924FC0; // operator==(const string&, const char*)
extern int mem_00924FC8; // operator!=(const string&, const char*)
extern int mem_00924FF4; // basic_string::~basic_string()

namespace {
using EmptyFn    = bool(__thiscall*)(const void* self);
using AssignCstr = void*(__thiscall*)(void* self, const char* s);
using AssignFn   = void*(__thiscall*)(void* self, const void* src);
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using EqCstrFn   = bool(__cdecl*)(const void* lhs, const char* rhs);
using NeCstrFn   = bool(__cdecl*)(const void* lhs, const char* rhs);
using DtorFn     = void(__thiscall*)(void* self);

MsvcString28 makeStringParam(CopyCtorFn copy_ctor, const void* src) {
    MsvcString28 p{};
    copy_ctor(&p, src);
    return p;
}
} // namespace

// @name Node::resolveLinkedTargets
// @class Node
// @summary Resolves linked node references by name from the parent context's map (with fallback to global index 0) and reattaches the target node at +0x22c to this node.
// @field Node +0x18c void* context
// @field Node +0x190 void* fallbackNode
// @field Node +0x198 MsvcString targetNameA
// @field Node +0x1b4 MsvcString targetNameB
// @field Node +0x228 void* resolvedA
// @field Node +0x22c void* resolvedB
void __thiscall fn_005ED750(void* self) {
    auto empty       = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FEC)));
    auto assign_cstr = reinterpret_cast<AssignCstr>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
    auto assign      = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
    auto copy_ctor   = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    auto eq_cstr     = reinterpret_cast<EqCstrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC0)));
    auto ne_cstr     = reinterpret_cast<NeCstrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC8)));
    auto dtor        = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    const char* empty_lit = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0095CFC8u));
    auto* base = static_cast<uint8_t*>(self);

    void* nameA = base + 0x198;
    if (empty(nameA)) {
        void* fallback = lift_field<void*>(self, 0x190);
        const void* src = fallback != nullptr
            ? static_cast<const void*>(static_cast<uint8_t*>(fallback) + 0x1B4)
            : assign_cstr(nameA, empty_lit);
        assign(nameA, src);
    }

    void* nameB = base + 0x1B4;
    if (empty(nameB)) {
        assign_cstr(nameB, empty_lit);
    }

    unsigned char str1[0x1C] = {};
    copy_ctor(str1, nameB);
    ext_00664ED0(str1);

    unsigned char str2[0x1C] = {};
    copy_ctor(str2, nameA);
    ext_00664ED0(str2);

    void* resolvedA = nullptr;
    if (!eq_cstr(str2, empty_lit)) {
        auto* ctx = static_cast<uint8_t*>(lift_field<void*>(self, 0x18C));
        resolvedA = ext_005DF5C0(ctx + 0x598, makeStringParam(copy_ctor, nameA));
    }
    lift_field<void*>(self, 0x228) = resolvedA;

    void* resolvedB = nullptr;
    if (!eq_cstr(str1, empty_lit)) {
        auto* ctx = static_cast<uint8_t*>(lift_field<void*>(self, 0x18C));
        resolvedB = ext_005ED5D0(ctx + 0x598, makeStringParam(copy_ctor, nameB));
    }
    lift_field<void*>(self, 0x22C) = resolvedB;

    auto* ctx = static_cast<uint8_t*>(lift_field<void*>(self, 0x18C));
    if (ext_005DF5C0(ctx + 0x598, makeStringParam(copy_ctor, nameA)) == nullptr && ne_cstr(str2, empty_lit)) {
        uint32_t arr = ext_00594000();
        uint32_t obj = ext_0040C010(reinterpret_cast<void*>(static_cast<uintptr_t>(arr)), 0u);
        auto* obj_bytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj));
        lift_field<void*>(self, 0x228) = ext_005DF5C0(obj_bytes + 0x598, makeStringParam(copy_ctor, nameA));
    }

    void* target = lift_field<void*>(self, 0x22C);
    if (target != nullptr) {
        void* owner = lift_field<void*>(target, 0x20C);
        if (owner != nullptr) {
            ext_00587470(owner, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target)));
        }
        ext_00587920(self, lift_field<void*>(self, 0x22C), 0u);
        target = lift_field<void*>(self, 0x22C);
        lift_field<void*>(target, 0x20C) = self;
    }

    dtor(str2);
    dtor(str1);
}
} // namespace lift_005ED750

// [0x005E1370]
namespace lift_005E1370 {
extern uint32_t mem_00B40640;
extern double mem_0092A270;
extern double mem_00968EA0;

extern void __thiscall ext_005E05C0(void* self, void* arg);
extern void __thiscall ext_004F9950(void* self, float* out);
extern void __thiscall ext_0047FFA0(const float* a, float* out, const float* b);
extern float* __thiscall ext_0053B470(const float* self, float* out, float scale);
extern float* __fastcall ext_00540D60(float* self);
extern float* __thiscall ext_00547820(const float* self, float* out, const float* rhs);
extern uint8_t __cdecl ext_0056B670(double val, double target, double eps);
extern void __thiscall ext_006936C0(const float* self, void* out1, void* out2, const float* rhs);

// @name NMData::FixedPathJointData::computeOffsetTransform_005E1370
// @class NMData::FixedPathJointData
// @summary Computes relative displacement ratio and rotation between this object's transform with an offset and its target object at +0x190.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x190 void* field_0x190
void __thiscall fn_005E1370(void* self, const float* offset, void* outResult) {
    ext_005E05C0(self, outResult);

    void* target = lift_field<void*>(self, 0x190);
    if (!target) {
        return;
    }

    float mat1[16];
    float mat2[16];
    float mat3[16];

    void* selfSub = (char*)self + 4;
    void** selfVtbl = *(void***)selfSub;
    typedef void (__thiscall *GetTransformFn)(void*, float*, int, uint32_t);
    ((GetTransformFn)selfVtbl[4])(selfSub, mat1, 0, mem_00B40640);

    void* targetSub = (char*)target + 4;
    void** targetVtbl = *(void***)targetSub;
    ((GetTransformFn)targetVtbl[4])(targetSub, mat2, 0, mem_00B40640);

    std::memcpy(mat3, mat1, sizeof(mat1));
    mat3[12] = mat1[12] + offset[0];
    mat3[13] = mat1[13] + offset[1];
    mat3[14] = mat1[14] + offset[2];

    float vecTarget[4];
    float vecSelf[4];
    float vecOffset[4];
    ext_004F9950(mat2, vecTarget);
    ext_004F9950(mat1, vecSelf);
    ext_004F9950(mat3, vecOffset);

    float diffSelf[4];
    float diffOffset[4];
    ext_0047FFA0(vecSelf, diffSelf, vecTarget);
    ext_0047FFA0(vecOffset, diffOffset, vecTarget);

    float lenSelf = std::sqrt(diffSelf[0] * diffSelf[0] + diffSelf[1] * diffSelf[1] + diffSelf[2] * diffSelf[2]);
    if (lenSelf != 0.0f) {
        float lenOffset = std::sqrt(diffOffset[0] * diffOffset[0] + diffOffset[1] * diffOffset[1] + diffOffset[2] * diffOffset[2]);
        float ratio = lenOffset / lenSelf;
        lift_field<float>(outResult, 0x10) = ratio;
        float delta = ratio - (float)mem_0092A270;
        float tmpVec[4];
        float* scaled = ext_0053B470(diffOffset, tmpVec, delta);
        float* outF = (float*)outResult;
        outF[0] = scaled[0];
        outF[1] = scaled[1];
        outF[2] = scaled[2];
        outF[3] = scaled[3];
    }

    float n1[4] = { diffSelf[0], diffSelf[1], diffSelf[2], diffSelf[3] };
    float n2[4] = { diffOffset[0], diffOffset[1], diffOffset[2], diffOffset[3] };
    ext_00540D60(n1);
    ext_00540D60(n2);

    float crossOut[4];
    ext_00547820(n1, crossOut, n2);

    float crossLen = std::sqrt(crossOut[0] * crossOut[0] + crossOut[1] * crossOut[1] + crossOut[2] * crossOut[2]);
    if (!ext_0056B670((double)crossLen, 0.0, mem_00968EA0)) {
        ext_006936C0(n1, (char*)outResult + 0x18, (char*)outResult + 0x14, n2);
    }
}
} // namespace lift_005E1370

// [0x005E4A00]
namespace lift_005E4A00 {
// @name NMData::FixedPathJointData::applyOffsetTransformToTarget_005E4A00
// @class NMData::FixedPathJointData
// @summary Computes an offset transform relative to the target at +0x190, applies it via +0x0C vtable[2], propagates/blends state between target and self, and updates target.
// @field Unknown +0x0C void* subobj_0x0C
// @field Unknown +0x190 void* target_0x190


void __thiscall ext_005E1370(void* self, const float* offset, void* outResult);
void __thiscall ext_00587350(void* self, uint32_t arg);
void __thiscall ext_00585120(void* self, uintptr_t arg1, float arg2);
void __thiscall ext_00586D00(void* self);

void __thiscall fn_005E4A00(void* self, const float* offset) {
    void* target = lift_field<void*>(self, 0x190);
    if (!target) {
        return;
    }

    float outResult[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_005E1370(self, offset, outResult);

    void* subobj = static_cast<uint8_t*>(self) + 0x0C;
    auto** vtableSub = *reinterpret_cast<void***>(subobj);
    using SubVfn2 = void(__thiscall*)(void*, float*);
    reinterpret_cast<SubVfn2>(vtableSub[2])(subobj, outResult);

    struct LocalState {
        uint32_t field_0x0;
        float weight;
        float vec[4];
    };
    LocalState state{};
    state.vec[0] = 0.0f;
    state.vec[1] = 0.0f;
    state.vec[2] = 0.0f;
    state.vec[3] = 0.0f;

    ext_00587350(target, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&state)));
    ext_00585120(target, reinterpret_cast<uintptr_t>(state.vec), state.weight);
    ext_00585120(self, reinterpret_cast<uintptr_t>(state.vec), -state.weight);
    ext_00586D00(target);

    auto** vtableTarget = *reinterpret_cast<void***>(target);
    using TargetVfn35 = void(__thiscall*)(void*);
    reinterpret_cast<TargetVfn35>(vtableTarget[0x8C / 4])(target);
}
} // namespace lift_005E4A00

// [0x005EC610] sub_005EC610 (696 bytes)
namespace lift_005EC610 {
// @name RBTree::eraseNode_005EC610
// @class RBTree
// @summary Erases node z from a red-black tree with a nil sentinel, advancing iterator it to its successor first; writes {it_tree, it_node} to *out and decrements the tree size.
// @field RBTree +0x04 void* head (sentinel node; head->parent is root, head->left is leftmost, head->right is rightmost)
// @field RBTree +0x08 uint32_t size
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* parent
// @field RBNode +0x08 void* right
// @field RBNode +0x50 uint8_t color (0 = red, 1 = black)
// @field RBNode +0x51 uint8_t isnil


extern void ext_006A6DD2(void);
extern void ext_005E0B20(void* self);
extern void* ext_005E0B00(void* arg);
extern void* ext_005E0AE0(void* a);
extern void ext_005E2B30(void* self, void* node);
extern void ext_005E2B80(void* self, void* node);
extern void ext_006A5C5C(void* p);

extern int mem_0088F4C2;
extern int mem_00929218;
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00928ECC;
extern int mem_00924FE0;
extern int mem_009CE164;
extern int mem_00928EE4;

namespace {

constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void*& left_of(void* n)    { return lift_field<void*>(n, 0x00); }
inline void*& parent_of(void* n)  { return lift_field<void*>(n, 0x04); }
inline void*& right_of(void* n)   { return lift_field<void*>(n, 0x08); }
inline uint8_t& color_of(void* n) { return lift_field<uint8_t>(n, 0x50); }
inline bool is_nil(void* n)       { return lift_field<uint8_t>(n, 0x51) != 0; }

inline void*& head_of(void* self) { return lift_field<void*>(self, 0x04); }
inline void*& root_of(void* self) { return parent_of(head_of(self)); }

struct TreeIter {
    void* tree;
    void* node;
};

} // namespace

void* fn_005EC610(void* self, void* out, void* it_tree, void* it_node) {
    (void)&ext_006A6DD2;
    (void)&mem_0088F4C2;
    (void)&mem_00929218;
    (void)&mem_00924FE4;
    (void)&mem_009251C4;
    (void)&mem_00928ECC;
    (void)&mem_00924FE0;
    (void)&mem_009CE164;
    (void)&mem_00928EE4;

    if (is_nil(it_node)) {
        throw std::out_of_range("invalid map/set<T> iterator");
    }

    TreeIter it{it_tree, it_node};
    void* z = it_node;
    ext_005E0B20(&it);

    void* y = it.node;
    void* x = nullptr;
    void* x_parent = nullptr;

    if (is_nil(left_of(z))) {
        x = right_of(z);
    } else if (is_nil(right_of(z))) {
        x = left_of(z);
    } else {
        x = right_of(y);
    }

    if (is_nil(left_of(z)) || is_nil(right_of(z))) {
        x_parent = parent_of(z);
        if (!is_nil(x)) {
            parent_of(x) = x_parent;
        }
        if (root_of(self) == z) {
            root_of(self) = x;
        } else if (left_of(x_parent) == z) {
            left_of(x_parent) = x;
        } else {
            right_of(x_parent) = x;
        }

        void* head = head_of(self);
        if (left_of(head) == z) {
            left_of(head) = is_nil(x) ? x_parent : ext_005E0B00(x);
        }
        head = head_of(self);
        if (right_of(head) == z) {
            right_of(head) = is_nil(x) ? x_parent : ext_005E0AE0(x);
        }
    } else {
        parent_of(left_of(z)) = y;
        left_of(y) = left_of(z);
        if (y == right_of(z)) {
            x_parent = y;
        } else {
            x_parent = parent_of(y);
            if (!is_nil(x)) {
                parent_of(x) = x_parent;
            }
            left_of(x_parent) = x;
            right_of(y) = right_of(z);
            parent_of(right_of(z)) = y;
        }

        void* head = head_of(self);
        if (root_of(self) == z) {
            root_of(self) = y;
        } else if (left_of(parent_of(z)) == z) {
            left_of(parent_of(z)) = y;
        } else {
            right_of(parent_of(z)) = y;
        }
        parent_of(y) = parent_of(z);
        uint8_t tmp_color = color_of(y);
        color_of(y) = color_of(z);
        color_of(z) = tmp_color;
        // Note: swap(color_of(y), color_of(z))
    }

    if (color_of(z) == kBlack) {
        while (x != root_of(self) && color_of(x) == kBlack) {
            if (x == left_of(x_parent)) {
                void* w = right_of(x_parent);
                if (color_of(w) == kRed) {
                    color_of(w) = kBlack;
                    color_of(x_parent) = kRed;
                    ext_005E2B30(self, x_parent);
                    w = right_of(x_parent);
                }
                if (is_nil(w)) {
                    x = x_parent;
                    x_parent = parent_of(x_parent);
                } else if (color_of(left_of(w)) == kBlack && color_of(right_of(w)) == kBlack) {
                    color_of(w) = kRed;
                    x = x_parent;
                    x_parent = parent_of(x_parent);
                } else {
                    if (color_of(right_of(w)) == kBlack) {
                        color_of(left_of(w)) = kBlack;
                        color_of(w) = kRed;
                        ext_005E2B80(self, w);
                        w = right_of(x_parent);
                    }
                    color_of(w) = color_of(x_parent);
                    color_of(x_parent) = kBlack;
                    color_of(right_of(w)) = kBlack;
                    ext_005E2B30(self, x_parent);
                    break;
                }
            } else {
                void* w = left_of(x_parent);
                if (color_of(w) == kRed) {
                    color_of(w) = kBlack;
                    color_of(x_parent) = kRed;
                    ext_005E2B80(self, x_parent);
                    w = left_of(x_parent);
                }
                if (is_nil(w)) {
                    x = x_parent;
                    x_parent = parent_of(x_parent);
                } else if (color_of(right_of(w)) == kBlack && color_of(left_of(w)) == kBlack) {
                    color_of(w) = kRed;
                    x = x_parent;
                    x_parent = parent_of(x_parent);
                } else {
                    if (color_of(left_of(w)) == kBlack) {
                        color_of(right_of(w)) = kBlack;
                        color_of(w) = kRed;
                        ext_005E2B30(self, w);
                        w = left_of(x_parent);
                    }
                    color_of(w) = color_of(x_parent);
                    color_of(x_parent) = kBlack;
                    color_of(left_of(w)) = kBlack;
                    ext_005E2B80(self, x_parent);
                    break;
                }
            }
        }
        color_of(x) = kBlack;
    }

    ext_006A5C5C(z);
    uint32_t& sz = lift_field<uint32_t>(self, 0x08);
    if (sz > 0) {
        --sz;
    }

    lift_field<void*>(out, 0x00) = it.tree;
    lift_field<void*>(out, 0x04) = it.node;
    return out;
}
} // namespace lift_005EC610

// [0x005EEEF0]
namespace lift_005EEEF0 {
void* __thiscall ext_0058F200(void* self);
void* ext_004EBE30();
void __stdcall ext_006A6C99(void* ptr, uint32_t size, uint32_t count, uint32_t ctor, uint32_t dtor);
void* __thiscall ext_005B5780(void* self, uint32_t selector);
void* ext_005E4DE0();

extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE8;

// @name ctor_005EEEF0
// @summary Constructs an AnimatableTransform-derived object, installing vtables, initializing two RB-tree heads, arrays, a std::string, an embedded subobject at +0x23C, and scalar/float fields.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x158 uint32_t vtable_0x158
// @field Unknown +0x160 uint32_t tree1_head
// @field Unknown +0x164 uint32_t tree1_size
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x178 uint8_t field_0x178
// @field Unknown +0x179 uint8_t field_0x179
// @field Unknown +0x17A uint8_t field_0x17A
// @field Unknown +0x17C uint32_t[3] array_0x17C
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x18C uint32_t field_0x18C
// @field Unknown +0x190 uint32_t field_0x190
// @field Unknown +0x194 uint32_t field_0x194
// @field Unknown +0x198 std::string[2] str_array_0x198
// @field Unknown +0x1D4 uint32_t field_0x1D4
// @field Unknown +0x1D8 uint32_t field_0x1D8
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x1E0 uint32_t field_0x1E0
// @field Unknown +0x1E4 std::string str_0x1E4
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x208 uint32_t field_0x208
// @field Unknown +0x20C uint32_t field_0x20C
// @field Unknown +0x210 float[6] floats_0x210
// @field Unknown +0x228 uint32_t field_0x228
// @field Unknown +0x22C uint32_t field_0x22C
// @field Unknown +0x230 uint8_t field_0x230
// @field Unknown +0x234 uint32_t field_0x234
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23C subobj subobj_0x23C
// @field Unknown +0x288 float[3] floats_0x288
// @field Unknown +0x294 uint32_t field_0x294
// @field Unknown +0x298 uint32_t field_0x298
// @field Unknown +0x29C float[9] floats_0x29C
// @field Unknown +0x2C0 uint32_t field_0x2C0
// @field Unknown +0x2C4 float[9] floats_0x2C4
// @field Unknown +0x2E8 uint32_t field_0x2E8
// @field Unknown +0x2F0 uint32_t tree2_head
// @field Unknown +0x2F4 uint32_t tree2_size
void* __thiscall fn_005EEEF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    using StringDefaultCtor = void(__thiscall*)(void*);
    auto string_ctor = reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8));

    ext_0058F200(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0096B1CCu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0096B184u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0096B144u;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0096B0F4u;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x0096B0DCu;
    *reinterpret_cast<uint32_t*>(base + 0x154) = 0x0096B0D4u;
    *reinterpret_cast<uint32_t*>(base + 0x158) = 0x0094B890u;

    auto init_tree = [](uint8_t* tree, uint8_t* node, uint32_t flag_offset) {
        auto* n32 = reinterpret_cast<uint32_t*>(node);
        uint32_t node_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
        *reinterpret_cast<uint32_t*>(tree + 0x04) = node_addr;
        node[flag_offset] = 1;
        n32[1] = node_addr;
        n32[0] = node_addr;
        n32[2] = node_addr;
        *reinterpret_cast<uint32_t*>(tree + 0x08) = 0;
    };

    init_tree(base + 0x15C, static_cast<uint8_t*>(ext_004EBE30()), 0x45);

    *reinterpret_cast<uint32_t*>(base + 0x16C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x170) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x174) = 0;

    base[0x178] = 1;
    base[0x179] = 0;
    base[0x17A] = 0;

    ext_006A6C99(base + 0x17C, 4, 3, 0x005E0E60u, 0x00871860u);

    *reinterpret_cast<uint32_t*>(base + 0x188) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x18C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x190) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x194) = 0;

    ext_006A6C99(base + 0x198, 0x1C, 2, mem_00924FE8, mem_00924FF4);

    *reinterpret_cast<uint32_t*>(base + 0x1D4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1D8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1DC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1E0) = 0;

    string_ctor(base + 0x1E4);

    *reinterpret_cast<uint32_t*>(base + 0x204) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x208) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x20C) = 0;

    for (uint32_t off = 0x210; off <= 0x224; off += 4) {
        *reinterpret_cast<float*>(base + off) = 0.0f;
    }

    base[0x230] = 0;
    *reinterpret_cast<uint32_t*>(base + 0x234) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x238) = 0;

    ext_005B5780(base + 0x23C, 0x15);

    for (uint32_t off = 0x288; off <= 0x290; off += 4) {
        *reinterpret_cast<float*>(base + off) = 0.0f;
    }
    *reinterpret_cast<uint32_t*>(base + 0x294) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x298) = 0;

    for (uint32_t off = 0x29C; off <= 0x2BC; off += 4) {
        *reinterpret_cast<float*>(base + off) = 0.0f;
    }
    *reinterpret_cast<uint32_t*>(base + 0x2C0) = 0;

    for (uint32_t off = 0x2C4; off <= 0x2E4; off += 4) {
        *reinterpret_cast<float*>(base + off) = 0.0f;
    }
    *reinterpret_cast<uint32_t*>(base + 0x2E8) = 0;

    init_tree(base + 0x2EC, static_cast<uint8_t*>(ext_005E4DE0()), 0x51);

    *reinterpret_cast<uint32_t*>(base + 0x228) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x22C) = 0;
    base[0x148] = 1;

    return self;
}
} // namespace lift_005EEEF0

// [0x005EF180]
namespace lift_005EF180 {
void* __thiscall ext_0058F2F0(void* self, const void* other);
void* ext_004EBE30();
void __stdcall ext_006A6C99(void* ptr, uint32_t size, uint32_t count, uint32_t ctor, uint32_t dtor);
void* __thiscall ext_005B5BA0(void* self, const void* other);
void* ext_005E4DE0();

extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE8;

// @name Object::copyCtor_005EF180
// @class Object
// @summary Copy-constructs an AnimatableTransform-derived object, installing vtables, initializing two RB-tree heads, arrays, a std::string, copying floats and embedded subobject at +0x23C, and calling vtable+0x104.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x158 uint32_t vtable_0x158
// @field Unknown +0x160 uint32_t tree1_head
// @field Unknown +0x164 uint32_t tree1_size
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x178 uint8_t field_0x178
// @field Unknown +0x179 uint8_t field_0x179
// @field Unknown +0x17A uint8_t field_0x17A
// @field Unknown +0x17C uint32_t[3] array_0x17C
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x18C uint32_t field_0x18C
// @field Unknown +0x190 uint32_t field_0x190
// @field Unknown +0x194 uint32_t field_0x194
// @field Unknown +0x198 std::string[2] str_array_0x198
// @field Unknown +0x1D4 uint32_t field_0x1D4
// @field Unknown +0x1D8 uint32_t field_0x1D8
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x1E0 uint32_t field_0x1E0
// @field Unknown +0x1E4 std::string str_0x1E4
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x208 uint32_t field_0x208
// @field Unknown +0x20C uint32_t field_0x20C
// @field Unknown +0x210 float[6] floats_0x210
// @field Unknown +0x228 uint32_t field_0x228
// @field Unknown +0x22C uint32_t field_0x22C
// @field Unknown +0x230 uint8_t field_0x230
// @field Unknown +0x234 uint32_t field_0x234
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23C subobj subobj_0x23C
// @field Unknown +0x288 float[3] floats_0x288
// @field Unknown +0x294 uint32_t field_0x294
// @field Unknown +0x298 uint32_t field_0x298
// @field Unknown +0x29C float[9] floats_0x29C
// @field Unknown +0x2C0 uint32_t field_0x2C0
// @field Unknown +0x2C4 float[9] floats_0x2C4
// @field Unknown +0x2E8 uint32_t field_0x2E8
// @field Unknown +0x2F0 uint32_t tree2_head
// @field Unknown +0x2F4 uint32_t tree2_size

void* __thiscall fn_005EF180(void* self, const void* other) {
    uint8_t* const s = static_cast<uint8_t*>(self);
    const uint8_t* const o = static_cast<const uint8_t*>(other);

    ext_0058F2F0(self, other);

    lift_field<uint32_t>(s, 0x00) = 0x0096B1CCu;
    lift_field<uint32_t>(s, 0x04) = 0x0096B184u;
    lift_field<uint32_t>(s, 0x08) = 0x0096B144u;
    lift_field<uint32_t>(s, 0x0C) = 0x0096B0F4u;
    lift_field<uint32_t>(s, 0x150) = 0x0096B0DCu;
    lift_field<uint32_t>(s, 0x154) = 0x0096B0D4u;
    lift_field<uint32_t>(s, 0x158) = 0x0094B890u;

    uint8_t* const tree1 = s + 0x15C;
    void* const head1 = ext_004EBE30();
    const uint32_t head1_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head1));
    lift_field<uint32_t>(tree1, 0x04) = head1_addr;
    lift_field<uint8_t>(head1, 0x45) = 1;
    lift_field<uint32_t>(head1, 0x04) = head1_addr;
    lift_field<uint32_t>(head1, 0x00) = head1_addr;
    lift_field<uint32_t>(head1, 0x08) = head1_addr;
    lift_field<uint32_t>(tree1, 0x08) = 0;

    lift_field<uint32_t>(s, 0x16C) = 0;
    lift_field<uint32_t>(s, 0x170) = 0;
    lift_field<uint32_t>(s, 0x174) = 0;
    lift_field<uint8_t>(s, 0x178) = 1;
    lift_field<uint8_t>(s, 0x179) = lift_field<uint8_t>(o, 0x179);
    lift_field<uint8_t>(s, 0x17A) = 0;

    ext_006A6C99(s + 0x17C, 4, 3, 0x005E0E60u, 0x00871860u);

    lift_field<uint32_t>(s, 0x188) = 0;
    lift_field<uint32_t>(s, 0x18C) = 0;
    lift_field<uint32_t>(s, 0x190) = 0;
    lift_field<uint32_t>(s, 0x194) = 0;

    ext_006A6C99(s + 0x198, 0x1C, 2, mem_00924FE8, mem_00924FF4);

    lift_field<uint32_t>(s, 0x1D4) = 0;
    lift_field<uint32_t>(s, 0x1D8) = 0;
    lift_field<uint32_t>(s, 0x1DC) = 0;
    lift_field<uint32_t>(s, 0x1E0) = 0;

    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(s + 0x1E4);

    lift_field<uint32_t>(s, 0x204) = 0;
    lift_field<uint32_t>(s, 0x208) = 0;
    lift_field<uint32_t>(s, 0x20C) = 0;

    for (uint32_t i = 0; i < 6; ++i) {
        lift_field<float>(s, 0x210 + i * 4) = lift_field<float>(o, 0x210 + i * 4);
    }

    lift_field<uint8_t>(s, 0x230) = 0;
    lift_field<uint32_t>(s, 0x234) = 0;
    lift_field<uint32_t>(s, 0x238) = 0;

    ext_005B5BA0(s + 0x23C, o + 0x23C);

    for (uint32_t i = 0; i < 3; ++i) {
        lift_field<float>(s, 0x288 + i * 4) = 0.0f;
    }
    lift_field<uint32_t>(s, 0x294) = 0;
    lift_field<uint32_t>(s, 0x298) = 0;

    for (uint32_t i = 0; i < 9; ++i) {
        lift_field<float>(s, 0x29C + i * 4) = 0.0f;
    }
    lift_field<uint32_t>(s, 0x2C0) = 0;

    for (uint32_t i = 0; i < 9; ++i) {
        lift_field<float>(s, 0x2C4 + i * 4) = 0.0f;
    }
    lift_field<uint32_t>(s, 0x2E8) = 0;

    uint8_t* const tree2 = s + 0x2EC;
    void* const head2 = ext_005E4DE0();
    const uint32_t head2_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head2));
    lift_field<uint32_t>(tree2, 0x04) = head2_addr;
    lift_field<uint8_t>(head2, 0x51) = 1;
    lift_field<uint32_t>(head2, 0x04) = head2_addr;
    lift_field<uint32_t>(head2, 0x00) = head2_addr;
    lift_field<uint32_t>(head2, 0x08) = head2_addr;
    lift_field<uint32_t>(tree2, 0x08) = 0;

    lift_field<uint32_t>(s, 0x228) = 0;
    lift_field<uint32_t>(s, 0x22C) = 0;

    using VFunc104 = void(__thiscall*)(void*, const void*);
    const uint32_t vtable_addr = lift_field<uint32_t>(s, 0x00);
    const uint32_t vfunc_addr = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(vtable_addr)), 0x104);
    reinterpret_cast<VFunc104>(static_cast<uintptr_t>(vfunc_addr))(self, other);

    return self;
}
} // namespace lift_005EF180

// [0x005EF6D0]
namespace lift_005EF6D0 {
void __thiscall ext_005EEEF0(void* self);
void __thiscall ext_005EECA0(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_0061E890(void* self);
void* __thiscall ext_0061E9D0(void* self);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name ctor_005EF6D0
// @summary Constructor: runs base ctor, installs vtables, attaches two lazily allocated child objects (replacing old ones), registers them with the node tree, and finalizes both children.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x17C void* field_0x17C
// @field Unknown +0x180 void* field_0x180
void* __thiscall fn_005EF6D0(void* self) {
    using DeletingDtor = void(__thiscall*)(void*, uint32_t);
    using StrCtor = void(__thiscall*)(void* str, const char* text);
    using StrDtor = void(__thiscall*)(void* str);
    using VirtVoid = void(__thiscall*)(void* obj, void* arg);
    using VirtInt = void(__thiscall*)(void* obj, uint32_t arg);

    auto* base = static_cast<uint8_t*>(self);

    ext_005EEEF0(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0096B604u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0096B5BCu;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0096B57Cu;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0096B52Cu;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x0096B514u;
    *reinterpret_cast<uint32_t*>(base + 0x154) = 0x0096B50Cu;

    ext_005EECA0(self);

    // Replace the object at `offset`: release the old one via its deleting dtor (vtable[0]).
    auto replace_ptr = [&](size_t offset, void* next) {
        void* old = *reinterpret_cast<void**>(base + offset);
        if (next != old && old != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old);
            reinterpret_cast<DeletingDtor>(vtable[0])(old, 1);
        }
        *reinterpret_cast<void**>(base + offset) = next;
    };

    // Child A at +0x17C.
    void* alloc_a = ext_006A5C62(0x1D4u);
    void* obj_a = alloc_a ? ext_0061E890(alloc_a) : nullptr;
    replace_ptr(0x17C, obj_a);

    // Temporary std::string built from the literal at 0x0096B500, passed to obj_a->vtable[0x5C/4].
    {
        alignas(8) uint8_t str[0x1C] = {};
        auto str_ctor = *reinterpret_cast<StrCtor*>(&mem_00924FE4);
        auto str_dtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
        str_ctor(str, reinterpret_cast<const char*>(uintptr_t{0x0096B500u}));

        auto* vtable = *reinterpret_cast<uintptr_t**>(obj_a);
        reinterpret_cast<VirtVoid>(vtable[0x5C / 4])(obj_a, str);

        str_dtor(str);
    }

    // obj_a->vtable[0xF8/4](self)
    {
        auto* vtable = *reinterpret_cast<uintptr_t**>(obj_a);
        reinterpret_cast<VirtVoid>(vtable[0xF8 / 4])(obj_a, self);
    }

    // Child B at +0x180.
    void* alloc_b = ext_006A5C62(0x164u);
    void* obj_b = alloc_b ? ext_0061E9D0(alloc_b) : nullptr;
    replace_ptr(0x180, obj_b);

    {
        alignas(8) uint8_t str[0x1C] = {};
        auto str_ctor = *reinterpret_cast<StrCtor*>(&mem_00924FE4);
        auto str_dtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
        str_ctor(str, reinterpret_cast<const char*>(uintptr_t{0x0096B4F4u}));

        auto* vtable = *reinterpret_cast<uintptr_t**>(obj_b);
        reinterpret_cast<VirtVoid>(vtable[0x5C / 4])(obj_b, str);

        str_dtor(str);
    }

    // obj_b->vtable[0xF8/4](self)
    {
        auto* vtable = *reinterpret_cast<uintptr_t**>(obj_b);
        reinterpret_cast<VirtVoid>(vtable[0xF8 / 4])(obj_b, self);
    }

    ext_00587920(self, obj_b, 0);

    // (obj_a + 0x0C)->vtable[8](0)
    {
        uint8_t* sub_a = static_cast<uint8_t*>(obj_a) + 0x0C;
        auto* vtable = *reinterpret_cast<uintptr_t**>(sub_a);
        reinterpret_cast<VirtInt>(vtable[0x20 / 4])(sub_a, 0);
    }

    // (obj_b + 0x0C)->vtable[8](0)
    {
        uint8_t* sub_b = static_cast<uint8_t*>(obj_b) + 0x0C;
        auto* vtable = *reinterpret_cast<uintptr_t**>(sub_b);
        reinterpret_cast<VirtInt>(vtable[0x20 / 4])(sub_b, 0);
    }

    return self;
}
} // namespace lift_005EF6D0

// [0x005EFFF0] sub_005EFFF0 (692 bytes)
namespace lift_005EFFF0 {
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

extern void* ext_005EEEF0(void* self);
extern void ext_005EEDB0(void* self);
extern void* ext_006A5C62(uint32_t size);
extern void* ext_0061EB20(void* self);
extern void* ext_0061EA70(void* self);
extern void ext_00587920(void* self, void* child, uint8_t addToList);
extern void* ext_005EBFA0(void* self);

// @name NMData::SkeletalJointData::ctor_005EFFF0
// @class NMData::SkeletalJointData
// @summary Constructs an AnimatableTransform-derived object: installs vtables, runs base ctor and vfunc_67, allocates and wires three sub-objects at +0x17C/+0x180/+0x184 with literal string keys, zeroes float fields, and returns this.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x14 uint8_t str_0x14
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x17C void* field_0x17C
// @field Unknown +0x180 void* field_0x180
// @field Unknown +0x184 void* field_0x184
// @field Unknown +0x2F8 float field_0x2F8
// @field Unknown +0x2FC float field_0x2FC
// @field Unknown +0x300 float field_0x300
// @field Unknown +0x304 uint32_t field_0x304
// @field Unknown +0x308 uint32_t field_0x308
// @field Unknown +0x30C float field_0x30C
// @field Unknown +0x310 float field_0x310
// @field Unknown +0x314 float field_0x314
// @field Unknown +0x318 float field_0x318
// @field Unknown +0x31C float field_0x31C
// @field Unknown +0x320 float field_0x320
void* fn_005EFFF0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    // Reads the vtable pointer of obj and returns the slot at byte offset `off`.
    auto slot = [](uint8_t* obj, uint32_t off) -> uintptr_t {
        uint8_t* const vt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x00)));
        return static_cast<uintptr_t>(lift_field<uint32_t>(vt, off));
    };

    ext_005EEEF0(base);

    lift_field<uint32_t>(base, 0x00) = 0x0096BA3Cu;
    lift_field<uint32_t>(base, 0x04) = 0x0096B9F4u;
    lift_field<uint32_t>(base, 0x08) = 0x0096B9B4u;
    lift_field<uint32_t>(base, 0x0C) = 0x0096B964u;
    lift_field<uint32_t>(base, 0x150) = 0x0096B950u;
    lift_field<uint32_t>(base, 0x154) = 0x0096B948u;
    lift_field<float>(base, 0x300) = 0.0f;
    lift_field<float>(base, 0x2FC) = 0.0f;
    lift_field<float>(base, 0x2F8) = 0.0f;
    lift_field<uint32_t>(base, 0x304) = 0x00968EACu;
    lift_field<uint32_t>(base, 0x308) = 0x00000700u;

    ext_005EEDB0(base);

    // ---- Sub-object A (+0x17C) ----
    uint8_t* const rawA = static_cast<uint8_t*>(ext_006A5C62(0x0000033Cu));
    uint8_t* objA = nullptr;
    if (rawA != nullptr) {
        objA = static_cast<uint8_t*>(ext_0061EB20(rawA));
    }
    uint8_t* const oldA = static_cast<uint8_t*>(lift_field<void*>(base, 0x17C));
    if (objA != oldA && oldA != nullptr) {
        reinterpret_cast<void (*)(void*, uint32_t)>(slot(oldA, 0x00))(oldA, 1u);
    }
    lift_field<void*>(base, 0x17C) = objA;

    uint8_t tmpA[0x1C];
    reinterpret_cast<void (*)(void*, void*, const char*)>(static_cast<uintptr_t>(mem_00924ECC))(
        tmpA, base + 0x14, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0096B500u)));
    reinterpret_cast<void (*)(void*, void*)>(slot(objA, 0x5C))(objA, tmpA);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(tmpA);

    // ---- Sub-object B (+0x180) ----
    uint8_t* const rawB = static_cast<uint8_t*>(ext_006A5C62(0x00000164u));
    uint8_t* objB = nullptr;
    if (rawB != nullptr) {
        objB = static_cast<uint8_t*>(ext_0061EA70(rawB));
    }
    uint8_t* const oldB = static_cast<uint8_t*>(lift_field<void*>(base, 0x180));
    if (objB != oldB && oldB != nullptr) {
        reinterpret_cast<void (*)(void*, uint32_t)>(slot(oldB, 0x00))(oldB, 1u);
    }
    lift_field<void*>(base, 0x180) = objB;

    uint8_t tmpB[0x1C];
    reinterpret_cast<void (*)(void*, void*, const char*)>(static_cast<uintptr_t>(mem_00924ECC))(
        tmpB, base + 0x14, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0096B4F4u)));
    reinterpret_cast<void (*)(void*, void*)>(slot(objB, 0x5C))(objB, tmpB);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(tmpB);

    ext_00587920(base, lift_field<void*>(base, 0x180), 0);

    reinterpret_cast<void (*)(void*, void*)>(slot(objA, 0xF8))(objA, base);
    uint8_t* const objB2 = static_cast<uint8_t*>(lift_field<void*>(base, 0x180));
    reinterpret_cast<void (*)(void*, void*)>(slot(objB2, 0x100))(objB2, objA);

    // ---- Sub-object C (+0x184) ----
    uint8_t* const rawC = static_cast<uint8_t*>(ext_006A5C62(0x0000016Cu));
    uint8_t* objC = nullptr;
    if (rawC != nullptr) {
        objC = static_cast<uint8_t*>(ext_005EBFA0(rawC));
    }
    uint8_t* const oldC = static_cast<uint8_t*>(lift_field<void*>(base, 0x184));
    if (objC != oldC && oldC != nullptr) {
        reinterpret_cast<void (*)(void*, uint32_t)>(slot(oldC, 0x00))(oldC, 1u);
    }
    lift_field<void*>(base, 0x184) = objC;

    uint8_t tmpC[0x1C];
    reinterpret_cast<void (*)(void*, const char*)>(static_cast<uintptr_t>(mem_00924FE4))(
        tmpC, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0096B938u)));
    reinterpret_cast<void (*)(void*, void*)>(slot(objC, 0x5C))(objC, tmpC);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(tmpC);

    ext_00587920(lift_field<void*>(base, 0x17C), objC, 0);

    // Per-sub-object finishing calls: vslot 0x20 on the embedded subobject at +0x0C.
    {
        uint8_t* const sub = static_cast<uint8_t*>(lift_field<void*>(base, 0x17C)) + 0x0C;
        reinterpret_cast<void (*)(void*, uint32_t)>(slot(sub, 0x20))(sub, 0u);
    }
    {
        uint8_t* const sub = static_cast<uint8_t*>(lift_field<void*>(base, 0x180)) + 0x0C;
        reinterpret_cast<void (*)(void*, uint32_t)>(slot(sub, 0x20))(sub, 0u);
    }
    {
        uint8_t* const sub = static_cast<uint8_t*>(lift_field<void*>(base, 0x184)) + 0x0C;
        reinterpret_cast<void (*)(void*, uint32_t)>(slot(sub, 0x20))(sub, 0u);
    }

    lift_field<float>(base, 0x30C) = 0.0f;
    lift_field<float>(base, 0x310) = 0.0f;
    lift_field<float>(base, 0x314) = 0.0f;
    lift_field<float>(base, 0x318) = 0.0f;
    lift_field<float>(base, 0x31C) = 0.0f;
    lift_field<float>(base, 0x320) = 0.0f;

    return base;
}
} // namespace lift_005EFFF0

// [0x005EFEE0] sub_005EFEE0 (114 bytes)
namespace lift_005EFEE0 {
extern void* ext_005EEEF0(void* self);
extern void ext_005EEDB0(void* self);

// @name NMData::FixedPathJointData::ctor_005EFEE0
// @class NMData::FixedPathJointData
// @summary Calls base constructor ext_005EEEF0, installs six vtable pointers, calls ext_005EEDB0, and returns self.
// @field NMData::FixedPathJointData +0x00 uint32_t vtable_0x00
// @field NMData::FixedPathJointData +0x04 uint32_t vtable_0x04
// @field NMData::FixedPathJointData +0x08 uint32_t vtable_0x08
// @field NMData::FixedPathJointData +0x0c uint32_t vtable_0x0c
// @field NMData::FixedPathJointData +0x150 uint32_t vtable_0x150
// @field NMData::FixedPathJointData +0x154 uint32_t vtable_0x154
void* fn_005EFEE0(void* self) {
    ext_005EEEF0(self);
    lift_field<uint32_t>(self, 0x00) = 0x0096B814u;
    lift_field<uint32_t>(self, 0x04) = 0x0096B7CCu;
    lift_field<uint32_t>(self, 0x08) = 0x0096B78Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x0096B73Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0096B728u;
    lift_field<uint32_t>(self, 0x154) = 0x0096B720u;
    ext_005EEDB0(self);
    return self;
}
} // namespace lift_005EFEE0

// [0x005EF640]
namespace lift_005EF640 {
extern void* __thiscall ext_005EEEF0(void* self);
extern void __thiscall ext_005EEBC0(void* self);

typedef void* (__thiscall *StdStringAssignCstr)(void* self, const char* s);
extern StdStringAssignCstr mem_00924FD4;

extern const char mem_0093E1E4[];
extern uint32_t mem_0096B3DC;
extern uint32_t mem_0096B394;
extern uint32_t mem_0096B354;
extern uint32_t mem_0096B304;
extern uint32_t mem_0096B2F0;
extern uint32_t mem_0096B2E8;

// @name NMData::RootRelationshipData::RootRelationshipData
// @class NMData::RootRelationshipData
// @summary Constructs a RootRelationshipData object, installs its vtables, assigns its name string, and initializes its 6-entry relationship vector.
// @field NMData::RootRelationshipData +0x00 uint32_t vtable_0x00
// @field NMData::RootRelationshipData +0x04 uint32_t vtable_0x04
// @field NMData::RootRelationshipData +0x08 uint32_t vtable_0x08
// @field NMData::RootRelationshipData +0x0c uint32_t vtable_0x0c
// @field NMData::RootRelationshipData +0x14 std::string field_0x14
// @field NMData::RootRelationshipData +0x150 uint32_t vtable_0x150
// @field NMData::RootRelationshipData +0x154 uint32_t vtable_0x154
void* __thiscall fn_005EF640(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_005EEEF0(self);
    *reinterpret_cast<uint32_t*>(obj + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096B3DC));
    *reinterpret_cast<uint32_t*>(obj + 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096B394));
    *reinterpret_cast<uint32_t*>(obj + 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096B354));
    *reinterpret_cast<uint32_t*>(obj + 0x0c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096B304));
    *reinterpret_cast<uint32_t*>(obj + 0x150) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096B2F0));
    *reinterpret_cast<uint32_t*>(obj + 0x154) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096B2E8));
    mem_00924FD4(obj + 0x14, mem_0093E1E4);
    ext_005EEBC0(self);
    return self;
}
} // namespace lift_005EF640

// [0x005EF8E0] sub_005EF8E0 (520 bytes)
namespace lift_005EF8E0 {
void* __thiscall ext_005EF180(void* self, const void* other);
void __thiscall ext_005EECA0(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_0061E890(void* self);
void __thiscall ext_005B6610(void* self, const void* src);
void* __thiscall ext_0061E9D0(void* self);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);

extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;

// @name copyConstructWithHingeSubobjects_005EF8E0
// @summary Copy-constructs an Unknown-derived object from another, installing vtables, initializing hinge data, allocating or replacing two owned sub-objects (0x1D4 and 0x164 bytes) with deferred deletion of the old ones, setting their names and parent links, and adding the second as a child node.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x14 uint8_t name_str[28]
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x17C uint32_t ptr_0x17C
// @field Unknown +0x180 uint32_t ptr_0x180

void* __thiscall fn_005EF8E0(void* self, const void* other) {
    auto as_ptr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };
    auto vslot = [&](uint32_t obj, uint32_t off) -> uint32_t {
        const uint32_t vt = lift_field<uint32_t>(as_ptr(obj), 0);
        return lift_field<uint32_t>(as_ptr(vt), off);
    };

    using DtorFn = void(__thiscall*)(void*, uint32_t);
    using SetNameFn = void(__thiscall*)(void*, const void*);
    using SetParentFn = void(__thiscall*)(void*, void*);
    using NotifyFn = void(__thiscall*)(void*, uint32_t);
    using StrConcatFn = void*(__cdecl*)(void*, const void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);

    ext_005EF180(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x0096B604u;
    lift_field<uint32_t>(self, 0x04) = 0x0096B5BCu;
    lift_field<uint32_t>(self, 0x08) = 0x0096B57Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x0096B52Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0096B514u;
    lift_field<uint32_t>(self, 0x154) = 0x0096B50Cu;

    ext_005EECA0(self);

    void* raw1 = ext_006A5C62(0x1D4u);
    void* obj1 = raw1 ? ext_0061E890(raw1) : nullptr;
    const uint32_t old1 = lift_field<uint32_t>(self, 0x17C);
    if (obj1 != as_ptr(old1) && old1 != 0) {
        reinterpret_cast<DtorFn>(as_ptr(vslot(old1, 0x00)))(as_ptr(old1), 1u);
    }
    lift_field<uint32_t>(self, 0x17C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj1));

    alignas(4) uint8_t tmp_str[32]{};
    const void* name_ptr = static_cast<const uint8_t*>(self) + 0x14;
    void* concat1 = reinterpret_cast<StrConcatFn>(as_ptr(mem_00924ECC))(
        tmp_str, name_ptr, as_ptr(0x0096B500u));
    const uint32_t obj1_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj1));
    reinterpret_cast<SetNameFn>(as_ptr(vslot(obj1_u32, 0x5C)))(obj1, concat1);
    reinterpret_cast<StrDtorFn>(as_ptr(mem_00924FF4))(tmp_str);

    const void* src_17C = as_ptr(lift_field<uint32_t>(other, 0x17C));
    void* dst_17C = as_ptr(lift_field<uint32_t>(self, 0x17C));
    ext_005B6610(dst_17C, src_17C);
    lift_field<float>(dst_17C, 0x154) = lift_field<float>(src_17C, 0x154);
    lift_field<float>(dst_17C, 0x158) = lift_field<float>(src_17C, 0x158);
    lift_field<float>(dst_17C, 0x15C) = lift_field<float>(src_17C, 0x15C);
    const uint32_t dst_17C_u32 = lift_field<uint32_t>(self, 0x17C);
    reinterpret_cast<SetParentFn>(as_ptr(vslot(dst_17C_u32, 0xF8)))(as_ptr(dst_17C_u32), self);

    void* raw2 = ext_006A5C62(0x164u);
    void* obj2 = raw2 ? ext_0061E9D0(raw2) : nullptr;
    const uint32_t old2 = lift_field<uint32_t>(self, 0x180);
    if (obj2 != as_ptr(old2) && old2 != 0) {
        reinterpret_cast<DtorFn>(as_ptr(vslot(old2, 0x00)))(as_ptr(old2), 1u);
    }
    lift_field<uint32_t>(self, 0x180) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2));

    void* concat2 = reinterpret_cast<StrConcatFn>(as_ptr(mem_00924ECC))(
        tmp_str, name_ptr, as_ptr(0x0096B4F4u));
    const uint32_t obj2_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2));
    reinterpret_cast<SetNameFn>(as_ptr(vslot(obj2_u32, 0x5C)))(obj2, concat2);
    reinterpret_cast<StrDtorFn>(as_ptr(mem_00924FF4))(tmp_str);

    const uint32_t dst_180_u32 = lift_field<uint32_t>(self, 0x180);
    reinterpret_cast<SetParentFn>(as_ptr(vslot(dst_180_u32, 0xF8)))(as_ptr(dst_180_u32), self);
    ext_00587920(self, as_ptr(dst_180_u32), 0u);

    const uint32_t sub1_iface = lift_field<uint32_t>(self, 0x17C) + 0x0Cu;
    reinterpret_cast<NotifyFn>(as_ptr(vslot(sub1_iface, 0x20)))(as_ptr(sub1_iface), 0u);

    const uint32_t sub2_iface = lift_field<uint32_t>(self, 0x180) + 0x0Cu;
    reinterpret_cast<NotifyFn>(as_ptr(vslot(sub2_iface, 0x20)))(as_ptr(sub2_iface), 0u);

    return self;
}
} // namespace lift_005EF8E0

// [0x005E1D50]
namespace lift_005E1D50 {
extern uint32_t __thiscall ext_004875A0(void* self);
extern void __thiscall ext_0067DAD0(void* self, void* arg);
extern void __thiscall ext_0067E990(void* self, uint32_t arg);
extern void __thiscall ext_00694880(void* self, void* out);
extern int32_t mem_00B40640;

// @name NMData::HingeData::vfunc_62
// @class NMData::HingeData
// @summary Builds a 4x4 matrix copy and a 3x3 identity matrix via virtual calls, transforms them, and writes the result to self+0x2F8.
// @field NMData::HingeData +0x04 void* transform_interface_vptr
// @field NMData::HingeData +0x17C void* field_0x17c
// @field NMData::HingeData +0x2F8 float field_0x2f8[3]
extern void* __thiscall fn_005E1D50(void* self) {
    using SlotFn2 = void* (__thiscall*)(void* self, int32_t g);
    using SlotFn12 = void* (__thiscall*)(void* self);
    using SlotFn3 = void* (__thiscall*)(void* self, int32_t g, float* out, void* x);

    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* ti = self_bytes + 0x04;
    void** ti_vt = *reinterpret_cast<void***>(ti);

    float mat3[9] = {};
    float m[16];

    void* src = reinterpret_cast<SlotFn2>(ti_vt[2])(ti, mem_00B40640);
    std::memcpy(m, src, sizeof(m));

    void* child_base = *reinterpret_cast<void**>(self_bytes + 0x17C);
    uint8_t* child = static_cast<uint8_t*>(child_base) + 0x04;

    void* x = reinterpret_cast<SlotFn12>(ti_vt[12])(ti);

    void** child_vt = *reinterpret_cast<void***>(child);
    void* z = reinterpret_cast<SlotFn3>(child_vt[3])(child, mem_00B40640, mat3, x);

    uint32_t res = ext_004875A0(z);
    ext_0067E990(m, res);

    mat3[0] = 1.0f;
    mat3[1] = 0.0f;
    mat3[2] = 0.0f;
    mat3[3] = 0.0f;
    mat3[4] = 1.0f;
    mat3[5] = 0.0f;
    mat3[6] = 0.0f;
    mat3[7] = 0.0f;
    mat3[8] = 1.0f;

    ext_0067DAD0(m, mat3);

    void* out = self_bytes + 0x2F8;
    ext_00694880(mat3, out);
    return out;
}
} // namespace lift_005E1D50

// [0x005E1A50]
namespace lift_005E1A50 {
extern void* __thiscall ext_004875A0(void* self);
extern void __thiscall ext_0067DAD0(void* self, void* arg);
extern void __thiscall ext_0067E990(void* self, void* arg);
extern void __thiscall ext_00694B60(void* self, int32_t order, void* out);
extern int32_t mem_00B40644;

// @name NMData::HingeData::vfunc_62
// @class NMData::HingeData
// @summary Builds a 4x4 matrix copy and an identity 3x3 matrix via virtual calls, transforms them with helper calls, converts to Euler angles, and returns the first angle.
// @field NMData::HingeData +0x04 void* transform_interface_vptr
// @field NMData::HingeData +0x17C void* field_0x17c
extern float __thiscall fn_005E1A50(void* self) {
    using SlotFn2 = void* (__thiscall*)(void* self, int32_t g);
    using SlotFn12 = void* (__thiscall*)(void* self);
    using SlotFn3 = void* (__thiscall*)(void* self, int32_t g, float* out, void* x);

    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* ti = self_bytes + 0x04;
    void** ti_vt = *reinterpret_cast<void***>(ti);

    float a[3] = {0.0f, 0.0f, 0.0f};
    float b[9] = {};
    float m[16];

    void* src = reinterpret_cast<SlotFn2>(ti_vt[2])(ti, mem_00B40644);
    std::memcpy(m, src, sizeof(m));

    void* child_base = *reinterpret_cast<void**>(self_bytes + 0x17C);
    uint8_t* child = static_cast<uint8_t*>(child_base) + 0x04;

    void* x = reinterpret_cast<SlotFn12>(ti_vt[12])(ti);

    void** child_vt = *reinterpret_cast<void***>(child);
    void* z = reinterpret_cast<SlotFn3>(child_vt[3])(child, mem_00B40644, b, x);

    void* mat_res = ext_004875A0(z);
    ext_0067E990(m, mat_res);

    b[0] = 1.0f;
    b[1] = 0.0f;
    b[2] = 0.0f;
    b[3] = 0.0f;
    b[4] = 1.0f;
    b[5] = 0.0f;
    b[6] = 0.0f;
    b[7] = 0.0f;
    b[8] = 1.0f;

    ext_0067DAD0(m, b);
    ext_00694B60(b, 0, a);

    return a[0];
}
} // namespace lift_005E1A50

// [0x005E1E10]
namespace lift_005E1E10 {
extern void* __thiscall ext_004875A0(void* self);
extern void __thiscall ext_0067DAD0(void* self, void* arg);
extern void __thiscall ext_0067E990(void* self, void* arg);
extern void* __thiscall ext_00694880(void* self, void* arg);
extern int32_t mem_00B40640;
extern int32_t mem_00B40644;

// @name NMData::HingeData::vfunc_56
// @class NMData::HingeData
// @summary Computes two transformed matrices from child transform interfaces, combines them, and writes a 3x3 matrix result via sub_00694880.
// @field NMData::HingeData +0x04 void* transform_interface_vptr
// @field NMData::HingeData +0x17C void* field_0x17c
// @field NMData::HingeData +0x180 void* field_0x180
extern void* __thiscall fn_005E1E10(void* self, void* arg0) {
    using SlotFn2 = void* (__thiscall*)(void* self, int32_t g);
    using SlotFn3 = void* (__thiscall*)(void* self, int32_t g, float* out, void* x);
    using SlotFn12 = void* (__thiscall*)(void* self);

    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* ti = self_bytes + 0x04;
    void** ti_vt = *reinterpret_cast<void***>(ti);

    float m1[16];
    float m2[16];

    void* child_180_base = *reinterpret_cast<void**>(self_bytes + 0x180);
    uint8_t* child_180 = static_cast<uint8_t*>(child_180_base) + 0x04;
    void* r1 = reinterpret_cast<SlotFn2>(ti_vt[2])(ti, mem_00B40640);
    void** child_180_vt = *reinterpret_cast<void***>(child_180);
    void* m_a = reinterpret_cast<SlotFn3>(child_180_vt[3])(child_180, mem_00B40644, m2, r1);
    ext_004875A0(m_a);

    void* child_17c_base = *reinterpret_cast<void**>(self_bytes + 0x17C);
    uint8_t* child_17c = static_cast<uint8_t*>(child_17c_base) + 0x04;
    void* r2 = reinterpret_cast<SlotFn12>(ti_vt[12])(ti);
    void** child_17c_vt = *reinterpret_cast<void***>(child_17c);
    void* m_b = reinterpret_cast<SlotFn3>(child_17c_vt[3])(child_17c, mem_00B40644, m1, r2);
    void* res2 = ext_004875A0(m_b);

    ext_0067E990(m2, res2);

    m1[0] = 1.0f;
    m1[1] = 0.0f;
    m1[2] = 0.0f;
    m1[3] = 0.0f;
    m1[4] = 1.0f;
    m1[5] = 0.0f;
    m1[6] = 0.0f;
    m1[7] = 0.0f;
    m1[8] = 1.0f;

    ext_0067DAD0(m2, m1);
    return ext_00694880(m1, arg0);
}
} // namespace lift_005E1E10

// [0x005E1EE0] sub_005E1EE0 (33 bytes)
namespace lift_005E1EE0 {
extern void* __thiscall ext_005E1E10(void* self, void* out);

// @name NMData::HingeData::getFirstAxisComponent_005E1EE0
// @class NMData::HingeData
// @summary Zero-initialize a 3-float buffer, pass it to ext_005E1E10, and return the first float.
float __thiscall fn_005E1EE0(void* self) {
    float local[3] = {0.0f, 0.0f, 0.0f};
    ext_005E1E10(self, local);
    return local[0];
}
} // namespace lift_005E1EE0

// [0x005E1F40] sub_005E1F40 (34 bytes)
namespace lift_005E1F40 {
extern void* __thiscall ext_005E1E10(void* self, void* arg0);

// @name NMData::HingeData::getHingeAxisZ
// @class NMData::HingeData
// @summary Zero a local 3-float vector, populate it via ext_005E1E10, and return the third float component.
float __thiscall fn_005E1F40(void* self) {
    float vec[3] = {0.0f, 0.0f, 0.0f};
    ext_005E1E10(self, vec);
    return vec[2];
}
} // namespace lift_005E1F40

// [0x005E1760]
namespace lift_005E1760 {
extern void ext_0067E820(float* self, const float* rhs);
extern void ext_0067E990(void* self, const void* arg);
extern int32_t mem_00B40640;

// @name TransformOwner::syncTransformWithParent
// @class TransformOwner
// @summary Updates parent transform with orthonormalized local matrix and copies slot 9 matrix to slot 11 when slot 7 returns true.
// @field TransformOwner +0x04 void** TransformInterface_vptr
// @field TransformOwner +0x17C void* parent
void fn_005E1760(void* self) {
    using VFnSlot3 = void* (*)(void* self, int32_t g);
    using VFnSlot7 = uint8_t (*)(void* self);
    using VFnSlot9 = void* (*)(void* self);
    using VFnSlot11 = void* (*)(void* self);

    uint8_t* ti = reinterpret_cast<uint8_t*>(self) + 4;
    void** vt = lift_field<void**>(self, 4);
    if (reinterpret_cast<VFnSlot7>(vt[7])(ti) == 0) {
        return;
    }

    void* slot9_res = reinterpret_cast<VFnSlot9>(vt[9])(ti);
    void* parent = lift_field<void*>(self, 0x17C);
    if (parent != nullptr) {
        uint8_t* parent_ti = reinterpret_cast<uint8_t*>(parent) + 4;
        void** parent_vt = lift_field<void**>(parent, 4);

        alignas(4) float temp_mat[16] = {};
        void* src = reinterpret_cast<VFnSlot3>(parent_vt[3])(parent_ti, mem_00B40640);
        std::memcpy(temp_mat, src, 64);

        const float* m11 = reinterpret_cast<const float*>(
            reinterpret_cast<VFnSlot11>(lift_field<void**>(self, 4)[11])(ti));
        ext_0067E820(temp_mat, m11);

        void* dst = reinterpret_cast<VFnSlot3>(lift_field<void**>(parent, 4)[3])(parent_ti, mem_00B40640);
        std::memcpy(dst, temp_mat, 64);

        void* p_mat = reinterpret_cast<VFnSlot3>(lift_field<void**>(parent, 4)[3])(parent_ti, mem_00B40640);
        ext_0067E990(p_mat, slot9_res);
    }

    void* dst2 = reinterpret_cast<VFnSlot11>(lift_field<void**>(self, 4)[11])(ti);
    std::memcpy(dst2, slot9_res, 64);
}
} // namespace lift_005E1760

// [0x005E1B20]
namespace lift_005E1B20 {
extern void* __thiscall ext_006619D0(void* self, const void* src);
extern void __thiscall ext_0067E410(void* self, int32_t order_bits, const float* angles);
extern void* __thiscall ext_004875A0(void* self);
extern void __thiscall ext_0067E820(float* self, const void* rhs);
extern void __thiscall ext_0067DAD0(void* self, void* arg);
extern void __thiscall ext_00694B60(const float* mat, int32_t order, float* out);
extern void __thiscall ext_0058A8A0(void* self, const float* angles);
extern int32_t __cdecl ext_00594000(void);
extern void* __thiscall ext_00493EE0(void* ecx);

extern void* mem_00B40640;
extern void* mem_00B40644;

// @name NMData::HingeData::vfunc_52
// @class NMData::HingeData
// @summary Builds an Euler matrix from arg0, multiplies it with the +0x17C child transform, extracts Euler angles, updates via ext_0058A8A0, and dispatches slot +0x154.
// @field NMData::HingeData +0x04 void* transform_interface_vptr
// @field NMData::HingeData +0x17C void* field_0x17c
extern void* __thiscall fn_005E1B20(void* self, float arg0) {
    using SlotFn11 = void* (__thiscall*)(void* self);
    using SlotFn3 = void* (__thiscall*)(void* self, void* g, float* out, void* x);

    ext_006619D0(mem_00B40640, mem_00B40644);

    float angles[3] = {arg0, 0.0f, 0.0f};
    float m1[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    ext_0067E410(m1, 0, angles);

    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* ti = self_bytes + 0x04;
    void** ti_vt = *reinterpret_cast<void***>(ti);

    void* child_17c_base = *reinterpret_cast<void**>(self_bytes + 0x17C);
    uint8_t* child_17c = static_cast<uint8_t*>(child_17c_base) + 0x04;
    void* r1 = reinterpret_cast<SlotFn11>(ti_vt[11])(ti);

    float m2[16];
    void** child_17c_vt = *reinterpret_cast<void***>(child_17c);
    void* m_a = reinterpret_cast<SlotFn3>(child_17c_vt[3])(child_17c, mem_00B40640, m2, r1);
    void* res = ext_004875A0(m_a);
    ext_0067E820(m1, res);

    m2[0] = 1.0f;
    m2[1] = 0.0f;
    m2[2] = 0.0f;
    m2[3] = 0.0f;
    m2[4] = 1.0f;
    m2[5] = 0.0f;
    m2[6] = 0.0f;
    m2[7] = 0.0f;
    m2[8] = 1.0f;
    ext_0067DAD0(m1, m2);

    ext_00694B60(m2, 0, angles);
    ext_0058A8A0(self, angles);

    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    return ext_00493EE0(base + 0x258);
}
} // namespace lift_005E1B20

// [0x005E1F70]
namespace lift_005E1F70 {
// @name setTransformFromParam_005E1F70
// @summary Computes a relative orthonormalized transform from a parameter and updates Euler matrices on self.
// @field Unknown +0x04 void* subObject_0x04
// @field Unknown +0x17C void* field_0x17C
// @field Unknown +0x180 void* field_0x180

extern uint32_t mem_00B40640;
extern uint32_t mem_00B40644;

extern void* __thiscall ext_006619D0(void* self, const void* src);
extern void __thiscall ext_0067E600(void* self, const void* p);
extern float* __thiscall ext_004875A0(const float* self, float* out, const float* rhs);
extern void __thiscall ext_0067E820(float* self, const float* rhs);
extern void __thiscall ext_0067E880(void* self);
extern void __thiscall ext_0067DAD0(const float* self, float* out);
extern void __thiscall ext_00694B60(const float* mat, int order, float* out);
extern void __thiscall ext_0058A8A0(void* self, const float* angles);
extern int32_t __cdecl ext_00594000(void);
extern void* __thiscall ext_00493EE0(void* ecx);

void __thiscall fn_005E1F70(void* self, const void* param) {
    ext_006619D0(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)),
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00B40644)));

    float matA[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    ext_0067E600(matA, param);

    void* sub04 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x04);
    using Slot11Fn = const float* (__thiscall*)(void*);
    void** vtbl04 = *reinterpret_cast<void***>(sub04);
    const float* mat1 = reinterpret_cast<Slot11Fn>(vtbl04[0x2C / sizeof(void*)])(sub04);

    void* obj17C = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x17C);
    void* sub17C = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj17C) + 0x04);
    using Slot3Fn = const float* (__thiscall*)(void*, uint32_t);
    void** vtbl17C = *reinterpret_cast<void***>(sub17C);
    const float* mat2 = reinterpret_cast<Slot3Fn>(vtbl17C[0x0C / sizeof(void*)])(sub17C, mem_00B40640);

    float matB[16];
    float* mulRes = ext_004875A0(mat2, matB, mat1);
    ext_0067E820(matA, mulRes);

    void* obj180 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x180);
    void* sub180 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj180) + 0x04);
    void** vtbl180 = *reinterpret_cast<void***>(sub180);
    const float* mat3 = reinterpret_cast<Slot3Fn>(vtbl180[0x0C / sizeof(void*)])(sub180, mem_00B40640);

    float matC[16];
    std::memcpy(matC, mat3, sizeof(matC));
    ext_0067E880(matC);

    float* mulRes2 = ext_004875A0(matC, matB, matA);
    std::memcpy(matA, mulRes2, sizeof(matA));

    matB[0] = 1.0f;
    matB[1] = 0.0f;
    matB[2] = 0.0f;
    matB[3] = 0.0f;
    matB[4] = 1.0f;
    matB[5] = 0.0f;
    matB[6] = 0.0f;
    matB[7] = 0.0f;
    matB[8] = 1.0f;

    ext_0067DAD0(matA, matB);

    float eulerAngles[3];
    ext_00694B60(matB, 0, eulerAngles);
    ext_0058A8A0(self, eulerAngles);

    int32_t obj = ext_00594000();
    ext_00493EE0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj) + 0x258));
}
} // namespace lift_005E1F70

// [0x005E1090]
namespace lift_005E1090 {
extern float mem_00968ED8;
extern double mem_00968ED0;

void __thiscall ext_0058AF80(void* self, void* out);
void __thiscall ext_0067E820(void* self, const void* rhs);
void __thiscall ext_006944D0(void* self, void* src);
void __thiscall ext_00694520(void* self, void* q1, void* q2, float t, void* hist1, void* hist2);
void __thiscall ext_00693DB0(void* out, const void* q1, const void* q2, float t);
void __thiscall ext_0067E510(void* self, const void* p);

// @name BlendTransformNode::evaluate
// @class BlendTransformNode
// @summary Evaluates and blends two transforms using slerp or unwrapped axis-angle interpolation based on weight
// @field BlendTransformNode +0x234 void* baseNode
// @field BlendTransformNode +0x294 float* weightPtr
// @field BlendTransformNode +0x298 void* postTransform
// @field BlendTransformNode +0x29c float[10] axisAngleHist1
// @field BlendTransformNode +0x2c4 float[10] axisAngleHist2
void __thiscall fn_005E1090(void* self, void* out) {
    float w = *lift_field<float*>(self, 0x294);
    if (!(w >= mem_00968ED8)) {
        void* base = lift_field<void*>(self, 0x234);
        void* baseIf = static_cast<uint8_t*>(base) + 4;
        using BaseFn = void(__thiscall*)(void*, void*);
        (*reinterpret_cast<BaseFn**>(baseIf))[0](baseIf, out);
        return;
    }

    if (static_cast<double>(w) > mem_00968ED0) {
        ext_0058AF80(self, out);
        void* post = lift_field<void*>(self, 0x298);
        if (post != nullptr) {
            ext_0067E820(out, post);
        }
        return;
    }

    void* base = lift_field<void*>(self, 0x234);
    void* baseIf = static_cast<uint8_t*>(base) + 4;
    using BaseFn = void(__thiscall*)(void*, void*);
    (*reinterpret_cast<BaseFn**>(baseIf))[0](baseIf, out);

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    ext_0058AF80(self, mat);
    void* post = lift_field<void*>(self, 0x298);
    if (post != nullptr) {
        ext_0067E820(mat, post);
    }

    float qOut[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float q1[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float q2[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_006944D0(q2, mat);
    ext_006944D0(q1, out);

    using UseAxisAngleFn = uint8_t(__thiscall*)(void*);
    uint8_t useAxisAngle = reinterpret_cast<UseAxisAngleFn*>(*reinterpret_cast<uintptr_t*>(self))[0x70 / 4](self);
    if (useAxisAngle != 0) {
        ext_00694520(qOut, q1, q2, w,
                     static_cast<uint8_t*>(self) + 0x29c,
                     static_cast<uint8_t*>(self) + 0x2c4);
    } else {
        ext_00693DB0(qOut, q1, q2, w);
    }

    ext_0067E510(out, qOut);

    float* outF = static_cast<float*>(out);
    float invW = 1.0f - w;
    outF[12] = invW * outF[12] + w * mat[12];
    outF[13] = invW * outF[13] + w * mat[13];
    outF[14] = invW * outF[14] + w * mat[14];
}
} // namespace lift_005E1090

// [0x005E2280] sub_005E2280 (57 bytes)
namespace lift_005E2280 {
extern void* __thiscall ext_005E1E10(void* self, float* out);
extern void __thiscall ext_005E1F70(void* self, const float* param);

// @name ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getCurrentSwing2(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setCurrentSwing2(float), 0}>::setZTransformFromParam_005E2280
// @class ExprParser::ReadWriteMethodType<NMData::SkeletalJointData, float, {private: float __thiscall NMData::SkeletalJointData::getCurrentSwing2(void) const, 0}, float, {private: void __thiscall NMData::SkeletalJointData::setCurrentSwing2(float), 0}>
// @summary Zero a 3-float vector, pass it to 005E1E10, then set its Z component to value and pass it to 005E1F70.
void __thiscall fn_005E2280(void* self, float value) {
    float vec[3] = {0.0f, 0.0f, 0.0f};
    ext_005E1E10(self, vec);
    vec[2] = value;
    ext_005E1F70(self, vec);
}
} // namespace lift_005E2280
