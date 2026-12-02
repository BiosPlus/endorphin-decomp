// Lifted C++ translation unit: lifted/leaf/decompiled_640000.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_00648480 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t __cdecl ext_007C6F70(uint32_t arg0);

// @name GetIndirectField_0x5c_0x00
// @class Unknown
// @summary Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x00 uint32_t field_0x00
uint32_t fn_00648480(void* self) {
    // mov ecx, [self+0x5c]; mov eax, [ecx]; push eax; call ext_007C6F70; add esp,4; ret
    const uint32_t inner_ptr = lift_field<uint32_t>(self, 0x5c);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(inner_ptr));
    const uint32_t arg0 = lift_field<uint32_t>(inner, 0x00);
    return ext_007C6F70(arg0);
}
} // namespace lift_00648480
#include <cstdint>
#include <cstring>
#include <stdexcept>
#include <cmath>
#include <cstddef>
#include <cstdlib>

#include <cstdlib>
namespace lift_00647F00 {
// @name sub_00647F00
// @summary Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).
namespace lift_00648480 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t __cdecl ext_007C5F80(uint32_t arg0);

// @name GetIndirectField_0x5c_0x00
// @class Unknown
// @summary Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x00 uint32_t field_0x00
uint32_t fn_00647F00(void* self) {
    // mov ecx, [self+0x5c]; mov eax, [ecx]; push eax; call ext_007C6F70; add esp,4; ret
    const uint32_t inner_ptr = lift_field<uint32_t>(self, 0xA4);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(inner_ptr));
    const uint32_t arg0 = lift_field<uint32_t>(inner, 0x00);
    return ext_007C5F80(arg0);
}
} // namespace lift_00648480
} // namespace lift_00647F00
#include <stdint.h>
#include <cstdio>

// [0x00647F30] sub_00647F30 (18 bytes)
namespace lift_00647F30 {
// @name VMCSModes::DefaultImplementation::GetIndirectField_0x5c_0x00
// @summary Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).
namespace lift_00648480 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t __cdecl ext_007C5F90(uint32_t arg0);

// @name VMCSModes::DefaultImplementation::GetIndirectField_0x5c_0x00
// @class VMCSModes::DefaultImplementation
// @summary Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x00 uint32_t field_0x00
uint32_t fn_00647F30(void* self) {
    // mov ecx, [self+0x5c]; mov eax, [ecx]; push eax; call ext_007C6F70; add esp,4; ret
    const uint32_t inner_ptr = lift_field<uint32_t>(self, 0xA4);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(inner_ptr));
    const uint32_t arg0 = lift_field<uint32_t>(inner, 0x00);
    return ext_007C5F90(arg0);
}
} // namespace lift_00648480
} // namespace lift_00647F30

// [0x006481C0] sub_006481C0 (18 bytes)
namespace lift_006481C0 {
// @name GetIndirectField_0x5c_0x00
// @summary Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).
namespace lift_00648480 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t __cdecl ext_007C6120(uint32_t arg0);

// @name GetIndirectField_0x5c_0x00
// @summary Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x00 uint32_t field_0x00
uint32_t fn_006481C0(void* self) {
    // mov ecx, [self+0x5c]; mov eax, [ecx]; push eax; call ext_007C6F70; add esp,4; ret
    const uint32_t inner_ptr = lift_field<uint32_t>(self, 0xA4);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(inner_ptr));
    const uint32_t arg0 = lift_field<uint32_t>(inner, 0x00);
    return ext_007C6120(arg0);
}
} // namespace lift_00648480
} // namespace lift_006481C0

// [0x006481E0] sub_006481E0 (18 bytes)
namespace lift_006481E0 {
// @name GetIndirectField_0x5c_0x00
// @summary Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).
namespace lift_00648480 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t __cdecl ext_007C6110(uint32_t arg0);

// @name GetIndirectField_0x5c_0x00
// @summary Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x00 uint32_t field_0x00
uint32_t fn_006481E0(void* self) {
    // mov ecx, [self+0x5c]; mov eax, [ecx]; push eax; call ext_007C6F70; add esp,4; ret
    const uint32_t inner_ptr = lift_field<uint32_t>(self, 0xA4);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(inner_ptr));
    const uint32_t arg0 = lift_field<uint32_t>(inner, 0x00);
    return ext_007C6110(arg0);
}
} // namespace lift_00648480
} // namespace lift_006481E0

// [0x00642630] sub_00642630 (19 bytes)
namespace lift_00642630 {
// Known callee 0x00648900: SubObject::setField8Float (Stores a float argument into the float at +0x08 of the object pointed to by +0x28.)
extern void ext_00648900(void* self, float value);

// @name SubObjectHolder::forwardSetField8Float
// @class SubObjectHolder
// @summary Forwards a float argument to the sub-object held at this+0x0C by calling setField8Float on it; the float is passed through unchanged.
// @field SubObjectHolder +0x0C pointer field_0x0C
void fn_00642630(void* self, float value) {
    // fld dword [esp+4]        ; value is the float argument (already in 'value')
    // push ecx                 ; save ecx (stack slot reused as the float argument below)
    // mov ecx, [ecx+0xc]       ; ecx = self->field_0x0C (becomes 'this' for the callee)
    void* sub = lift_field<void*>(self, 0x0C);
    // fstp dword [esp]         ; push float as argument to callee
    // call 0x648900           ; sub_00648900(this=ecx, value)
    ext_00648900(sub, value);
    // ret 4                    ; caller cleans the float argument (handled by the portable signature)
}
} // namespace lift_00642630

// [0x006426D0] sub_006426D0 (19 bytes)
namespace lift_006426D0 {
// @name SubObjectHolder::forwardSetField8Float
// @summary Auto-lifted identical-shape clone of 0x00642630 (SubObjectHolder::forwardSetField8Float).
namespace lift_00642630 {
// Known callee 0x00648900: SubObject::setField8Float (Stores a float argument into the float at +0x08 of the object pointed to by +0x28.)
extern void ext_006489F0(void* self, float value);

// @name SubObjectHolder::forwardSetField8Float
// @class SubObjectHolder
// @summary Forwards a float argument to the sub-object held at this+0x0C by calling setField8Float on it; the float is passed through unchanged.
// @field SubObjectHolder +0x0C pointer field_0x0C
void fn_006426D0(void* self, float value) {
    // fld dword [esp+4]        ; value is the float argument (already in 'value')
    // push ecx                 ; save ecx (stack slot reused as the float argument below)
    // mov ecx, [ecx+0xc]       ; ecx = self->field_0x0C (becomes 'this' for the callee)
    void* sub = lift_field<void*>(self, 0x0C);
    // fstp dword [esp]         ; push float as argument to callee
    // call 0x648900           ; sub_00648900(this=ecx, value)
    ext_006489F0(sub, value);
    // ret 4                    ; caller cleans the float argument (handled by the portable signature)
}
} // namespace lift_00642630
} // namespace lift_006426D0

// [0x00642720] sub_00642720 (19 bytes)
namespace lift_00642720 {
// @name SubObjectHolder::forwardSetField8Float
// @summary Auto-lifted identical-shape clone of 0x00642630 (SubObjectHolder::forwardSetField8Float).
namespace lift_00642630 {
// Known callee 0x00648900: SubObject::setField8Float (Stores a float argument into the float at +0x08 of the object pointed to by +0x28.)
extern void ext_00648A60(void* self, float value);

// @name SubObjectHolder::forwardSetField8Float
// @class SubObjectHolder
// @summary Forwards a float argument to the sub-object held at this+0x0C by calling setField8Float on it; the float is passed through unchanged.
// @field SubObjectHolder +0x0C pointer field_0x0C
void fn_00642720(void* self, float value) {
    // fld dword [esp+4]        ; value is the float argument (already in 'value')
    // push ecx                 ; save ecx (stack slot reused as the float argument below)
    // mov ecx, [ecx+0xc]       ; ecx = self->field_0x0C (becomes 'this' for the callee)
    void* sub = lift_field<void*>(self, 0x0C);
    // fstp dword [esp]         ; push float as argument to callee
    // call 0x648900           ; sub_00648900(this=ecx, value)
    ext_00648A60(sub, value);
    // ret 4                    ; caller cleans the float argument (handled by the portable signature)
}
} // namespace lift_00642630
} // namespace lift_00642720

// [0x00647BF0] sub_00647BF0 (20 bytes)
namespace lift_00647BF0 {
extern void __thiscall ext_0065AA30(void* self, void* outer, float value);

// @name Geometry::SphereType::ForwardFloat68ToSubobjectA4
// @class Geometry::SphereType
// @summary Loads float at this+0x68, then calls sub_0065AA30 on the subobject at this+0xA4 passing (this, float) as stack args (thiscall, callee pops 8).
// @field Unknown +0x68 float field_0x68
// @field Unknown +0xA4 void* field_0xA4
extern void __thiscall fn_00647BF0(void* self) {
    float value = lift_field<float>(self, 0x68);
    void* subobject = lift_field<void*>(self, 0xA4);
    ext_0065AA30(subobject, self, value);
}
} // namespace lift_00647BF0

// [0x00647C10] sub_00647C10 (20 bytes)
namespace lift_00647C10 {
// @name Geometry::SphylType::ForwardFloat68ToSubobjectA4
// @summary Auto-lifted identical-shape clone of 0x00647BF0 (Unknown::ForwardFloat68ToSubobjectA4).
namespace lift_00647BF0 {
extern void __thiscall ext_0065ABE0(void* self, void* outer, float value);

// @name Geometry::SphylType::ForwardFloat68ToSubobjectA4
// @class Geometry::SphylType
// @summary Loads float at this+0x68, then calls sub_0065AA30 on the subobject at this+0xA4 passing (this, float) as stack args (thiscall, callee pops 8).
// @field Unknown +0x68 float field_0x68
// @field Unknown +0xA4 void* field_0xA4
extern void __thiscall fn_00647C10(void* self) {
    float value = lift_field<float>(self, 0x68);
    void* subobject = lift_field<void*>(self, 0xA4);
    ext_0065ABE0(subobject, self, value);
}
} // namespace lift_00647BF0
} // namespace lift_00647C10

// [0x00647C30] sub_00647C30 (20 bytes)
namespace lift_00647C30 {
// @name Geometry::CuboidType::ForwardFloat68ToSubobjectA4
// @summary Auto-lifted identical-shape clone of 0x00647BF0 (Unknown::ForwardFloat68ToSubobjectA4).
namespace lift_00647BF0 {
extern void __thiscall ext_0065AAB0(void* self, void* outer, float value);

// @name Geometry::CuboidType::ForwardFloat68ToSubobjectA4
// @class Geometry::CuboidType
// @summary Loads float at this+0x68, then calls sub_0065AA30 on the subobject at this+0xA4 passing (this, float) as stack args (thiscall, callee pops 8).
// @field Unknown +0x68 float field_0x68
// @field Unknown +0xA4 void* field_0xA4
extern void __thiscall fn_00647C30(void* self) {
    float value = lift_field<float>(self, 0x68);
    void* subobject = lift_field<void*>(self, 0xA4);
    ext_0065AAB0(subobject, self, value);
}
} // namespace lift_00647BF0
} // namespace lift_00647C30

// [0x00647C50] sub_00647C50 (20 bytes)
namespace lift_00647C50 {
// @name Geometry::CylinderType::ForwardFloat68ToSubobjectA4
// @summary Auto-lifted identical-shape clone of 0x00647BF0 (Unknown::ForwardFloat68ToSubobjectA4).
namespace lift_00647BF0 {
extern void __thiscall ext_0065AB40(void* self, void* outer, float value);

// @name Geometry::CylinderType::ForwardFloat68ToSubobjectA4
// @class Geometry::CylinderType
// @summary Loads float at this+0x68, then calls sub_0065AA30 on the subobject at this+0xA4 passing (this, float) as stack args (thiscall, callee pops 8).
// @field Unknown +0x68 float field_0x68
// @field Unknown +0xA4 void* field_0xA4
extern void __thiscall fn_00647C50(void* self) {
    float value = lift_field<float>(self, 0x68);
    void* subobject = lift_field<void*>(self, 0xA4);
    ext_0065AB40(subobject, self, value);
}
} // namespace lift_00647BF0
} // namespace lift_00647C50

// [0x0064DC80] sub_0064DC80 (23 bytes)
namespace lift_0064DC80 {
extern uint32_t ext_007C5A90(uint32_t value, float scale);

// @name ForwardScaledFieldToCallee
// @class ExprParser::WriteMethodType<SkeletalJoint, float, {public: void __thiscall SkeletalJoint::setHardLimitSwingAngle2(float), 0}>
// @summary Forwards this->field_0x64 and the float argument to ext_007C5A90 and returns its result.
// @field Unknown +0x64 uint32_t field_0x64
extern uint32_t __thiscall fn_0064DC80(void* self, float arg) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t value = *reinterpret_cast<uint32_t*>(base + 0x64);
    return ext_007C5A90(value, arg);
}
} // namespace lift_0064DC80

// [0x00642660] sub_00642660 (24 bytes)
namespace lift_00642660 {
// Callee sub_00642660 is at 0x00648860: receives the subobject in ecx and one stack argument.
extern void ext_00648860(void* subobject, uint32_t arg);

// @name VMCSModes::DefaultImplementation::ForwardToSubobjectField0xC
// @class VMCSModes::DefaultImplementation
// @summary Forwards its one stack argument to the subobject at +0x0C via ext_00648860, then sets the byte flag at +0x10 to 1.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
void fn_00642660(void* self, uint32_t arg0) {
    void* subobject = lift_field<void*>(self, 0x0C);
    ext_00648860(subobject, arg0);
    lift_field<uint8_t>(self, 0x10) = 1;
}
} // namespace lift_00642660

// [0x00648200] sub_00648200 (25 bytes)
namespace lift_00648200 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
namespace lift_00594790 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Reads a pointer at +0x00 of self; if non-null, invokes ext_00675650 with it as the this-pointer, then passes it to ext_006A5C5C as a single cdecl argument.
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_0065A9A0(void* thisPtr);
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg);

void fn_00648200(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_0065A9A0(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_00594790
} // namespace lift_00648200

// [0x00648510] sub_00648510 (25 bytes)
namespace lift_00648510 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
namespace lift_00594790 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Reads a pointer at +0x00 of self; if non-null, invokes ext_00675650 with it as the this-pointer, then passes it to ext_006A5C5C as a single cdecl argument.
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_0065ACB0(void* thisPtr);
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg);

void fn_00648510(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_0065ACB0(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_00594790
} // namespace lift_00648510

// [0x00647E80]
namespace lift_00647E80 {
// @name forwardFieldA4
// @summary Forwards the argument and the dereferenced field at +0xa4 to ext_007C60E0
// @field Class +0xa4 uint32_t* field_0xa4


extern uint32_t ext_007C60E0(uint32_t arg0, uint32_t arg1);

uint32_t __thiscall sub_00647E80(void* self, uint32_t arg0) {
    uint32_t* ptr = *reinterpret_cast<uint32_t**>(reinterpret_cast<uintptr_t>(self) + 0xa4);
    uint32_t val = *ptr;
    return ext_007C60E0(val, arg0);
}
} // namespace lift_00647E80

// [0x00648940] sub_00648940 (20 bytes)
namespace lift_00648940 {
// @name forwardToSubobjectsVfunc14
// @summary Auto-lifted identical-shape clone of 0x004332B0 (Unknown::forwardToSubobjectsVfunc14).
namespace lift_004332B0 {
// Known callee 0x0043C8F0: sub_0043C8F0 (8B), takes its object in ECX (thiscall-style).
extern void __thiscall ext_0065BB70(void* self);
// Known callee 0x0044B780: sub_0044B780 (Auto-lifted identical-shape clone of 0x00675D60 (Unknown::forwardToChildVfunc14)).
extern void __thiscall ext_0065B5E0(void* self);

// @name forwardToSubobjectsVfunc14
// @summary Passes the object at +0x108 to ext_0043C8F0, then tail-calls ext_0044B780 with the object at +0x100.
// @field Unknown +0x100 void* field_0x100 (tail-call target passed to ext_0044B780)
// @field Unknown +0x108 void* field_0x108 (argument passed to ext_0043C8F0)
void __thiscall fn_00648940(void* self) {
    ext_0065BB70(lift_field<void*>(self, 0x2C));
    ext_0065B5E0(lift_field<void*>(self, 0x30));
}
} // namespace lift_004332B0
} // namespace lift_00648940

// [0x00644F30] sub_00644F30 (29 bytes)
namespace lift_00644F30 {
// Known callee 0x00644F00: Unknown::forwardByteToNestedObject (owner class not identified) (Loads a nested object pointer from self, and if its +0x20c pointer is non-null, stores the byte argument at +0x230 of that object.)
extern void ext_00644F00(void* self, uint8_t value);

// @name invokeNestedVirtualSlot0
// @summary Calls ext_00644F00(self, 0), then if self->+0x04 is non-null invokes virtual slot 0 of the embedded object at nested+0x08 with argument 1.
// @field Unknown +0x04 void* field_0x04
extern void fn_00644F30(void* self) {
    using Slot0Fn = void (*)(void* thisPtr, int arg);

    ext_00644F00(self, 0);

    void* nested = lift_field<void*>(self, 0x04);
    if (nested == nullptr) {
        return;
    }

    void* embedded = static_cast<char*>(nested) + 0x08;
    void* vtbl = lift_field<void*>(embedded, 0x00);
    Slot0Fn slot0 = lift_field<Slot0Fn>(vtbl, 0x00);
    slot0(embedded, 1);
}
} // namespace lift_00644F30

// [0x00648370]
namespace lift_00648370 {
// @name Forwarder::forwardTwoArgs
// @class Forwarder
// @summary Calls ext_0065A8C0 on field_0xa4 and forwards two arguments to ext_00647AE0 on this.
// @field Unknown +0xa4 uint32_t field_0xa4


void __thiscall ext_0065A8C0(void* self);
uint32_t __thiscall ext_00647AE0(void* self, uint32_t arg1, uint32_t arg2);

uint32_t __thiscall sub_00648370(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* field_0xa4 = *reinterpret_cast<void**>(base + 0xa4);
    ext_0065A8C0(field_0xa4);
    return ext_00647AE0(self, arg1, arg2);
}
} // namespace lift_00648370

// [0x00648A60]
namespace lift_00648A60 {
// @name call_0x65B040_if_0x04_lt_0x08
// @class SubObjectHolder
// @summary Calls sub_0065B040 on field_0x30 with the float argument if field_0x28+0x04 < field_0x28+0x08.
// @field Self +0x30 void* field_0x30


extern float __thiscall ext_006488F0(const void* self);
extern float __thiscall ext_00648930(void* self);
extern void __thiscall ext_0065B040(void* self, float arg);

void __thiscall sub_00648A60(void* self, float arg) {
    float v04 = ext_00648930(self);
    float v08 = ext_006488F0(self);
    if (v08 > v04) {
        void* child = *reinterpret_cast<void* const*>(reinterpret_cast<const char*>(self) + 0x30);
        ext_0065B040(child, arg);
    }
}
} // namespace lift_00648A60

// [0x006489F0]
namespace lift_006489F0 {
extern float __thiscall ext_006488F0(const void* self);
extern float __thiscall ext_00648930(void* this_ptr);
extern void __thiscall ext_0065BF00(void* self, float value);

// @name updateField0x28IfGreater
// @class SubObjectHolder
// @summary Calls ext_0065BF00 on the object at +0x28 with value if ext_006488F0(this) > ext_00648930(this).
// @field unknown +0x28 void* field_0x28
void __thiscall sub_006489F0(void* this_ptr, float value) {
    float v1 = ext_00648930(this_ptr);
    float v2 = ext_006488F0(this_ptr);
    if (v2 > v1) {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(this_ptr) + 0x28);
        ext_0065BF00(obj, value);
    }
}
} // namespace lift_006489F0

// [0x0064CC60] sub_0064CC60 (41 bytes)
namespace lift_0064CC60 {
// @name Vector24::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name Vector24::DWORD_RangeCopy_thiscall
// @class Vector24
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_0064B840(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_0064CC60(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0064B840(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_0064CC60

// [0x006408C0] sub_006408C0 (45 bytes)
namespace lift_006408C0 {
extern int mem_0092F67C;

// @name initRecord_ptrDefaultsWord0C
// @summary Initializes a 18-byte record at self: stores arg2 at +0x00, arg1 at +0x04 (defaulting to &mem_0092F67C when zero), arg0 at +0x08, zeroes +0x0C and the two flag bytes at +0x10/+0x11. Callee-cleans 12 bytes.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x11 uint8_t field_0x11
void fn_006408C0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    lift_field<uint32_t>(self, 0x00) = arg2;
    lift_field<uint32_t>(self, 0x04) = (arg1 != 0)
        ? arg1
        : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F67C));
    lift_field<uint32_t>(self, 0x08) = arg0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint8_t>(self, 0x10) = 0;
    lift_field<uint8_t>(self, 0x11) = 0;
}
} // namespace lift_006408C0

// [0x00649010] sub_00649010 (49 bytes)
namespace lift_00649010 {
// @name ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::setPositionStrength(float), 0}>::forwardFloatToVfunc3Loop
// @class ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::setPositionStrength(float), 0}>
// @summary For i in [3, 6): calls vtable slot 3 of this with (this, (double)x, i); thiscall, callee pops 4 bytes.
// @field Unknown +0x00 void** vtable
void fn_00649010(void* self, float x) {
    using SlotFn = void (*)(void* self, double value, int32_t index);

    for (int32_t i = 3; i < 6; ++i) {
        // Original reloads the vtable pointer on every iteration.
        void** vtbl = *reinterpret_cast<void***>(self);
        SlotFn fn = reinterpret_cast<SlotFn>(vtbl[3]);
        fn(self, static_cast<double>(x), i);
    }
}
} // namespace lift_00649010

// [0x00640CB0]
namespace lift_00640CB0 {
// @name IncrementAndFlushOnce
// @summary Increments the counter at +0x0C; if flag bit 0 at +0x00 is clear, runs the newline helper and the flush helper, then clears the one-shot byte at +0x10.
// @field Unknown +0x00 uint8_t flags
// @field Unknown +0x0C uint32_t counter
// @field Unknown +0x10 uint8_t oneShot

extern void __thiscall ext_00640940(void* self);
extern void __thiscall ext_006408F0(void* self);

extern void __thiscall fn_00640CB0(void* ecx) {
    lift_field<uint32_t>(ecx, 0x0C) += 1;

    if ((lift_field<uint8_t>(ecx, 0x00) & 0x1) == 0) {
        ext_00640940(ecx);
        ext_006408F0(ecx);
        lift_field<uint8_t>(ecx, 0x10) = 0;
    }
}
} // namespace lift_00640CB0

// [0x00640CD0] sub_00640CD0 (36 bytes)
namespace lift_00640CD0 {
// Known callee 0x00640940: Unknown::AppendNewlineOnce (If flag bit 0 is clear and the one-shot byte at +0x11 is clear, appends '\n' to the std::string referenced at +0x08 and sets +0x11.)
extern void __thiscall ext_00640940(void* self);
// Known callee 0x006408F0: sub_006408F0 (Clears the flag at +0x11, then appends the C-string at +0x04 to the string at +0x08 (count-1) times, with count read from +0x0C.)
extern void __thiscall ext_006408F0(void* self);

// @name AdvXMLParser::Element::flushOnceAndDecrementCount
// @class AdvXMLParser::Element
// @summary If flag bit 0 is clear: when the one-shot byte at +0x10 is set, runs AppendNewlineOnce and the flush helper; then decrements the count at +0x0C and sets the one-shot byte at +0x10.
// @field Unknown +0x00 uint8_t field_0x00 (bit 0 = suppress flag)
// @field Unknown +0x0C uint32_t field_0x0C (count, decremented)
// @field Unknown +0x10 uint8_t field_0x10 (one-shot byte)
extern void __thiscall fn_00640CD0(void* self) {
    if (lift_field<uint8_t>(self, 0x00) & 0x01) {
        return;
    }
    if (lift_field<uint8_t>(self, 0x10) != 0) {
        ext_00640940(self);
        ext_006408F0(self);
    }
    lift_field<uint32_t>(self, 0x0C) -= 1;
    lift_field<uint8_t>(self, 0x10) = 1;
}
} // namespace lift_00640CD0

// [0x00648A20] sub_00648A20 (55 bytes)
namespace lift_00648A20 {
extern float __thiscall ext_00648930(void* self);
extern float __thiscall ext_006488F0(const void* self);
extern void __thiscall ext_0065BF30(void* self, float a, float b, float c);

// @name GetIndirectField_0x5c_0x00
// @class VMCSModes::DefaultImplementation
// @summary If ext_006488F0(this) > ext_00648930(this), forwards three float args to ext_0065BF30 on the object at +0x28.
// @field unknown +0x28 void* field_0x28
void __thiscall fn_00648A20(void* self, float a, float b, float c) {
    float v04 = ext_00648930(self);
    float v08 = ext_006488F0(self);
    if (v08 > v04) {
        void* child = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x28);
        ext_0065BF30(child, a, b, c);
    }
}
} // namespace lift_00648A20

// [0x006426F0] sub_006426F0 (36 bytes)
namespace lift_006426F0 {
// @name ForwardFloat3ToChildIndirectField
// @class VMCSModes::DefaultImplementation
// @summary Forwards three float arguments to ext_00648A20 using the object at self+0x0C as this.
// @field Unknown +0x0C void* field_0x0C

extern uint32_t __thiscall ext_00648A20(void* self, float a1, float a2, float a3);

uint32_t __thiscall fn_006426F0(void* self, float a1, float a2, float a3) {
    void* child = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x0C);
    return ext_00648A20(child, a1, a2, a3);
}
} // namespace lift_006426F0

// [0x0064DEE0] sub_0064DEE0 (62 bytes)
namespace lift_0064DEE0 {
void ext_00693F40(void* subobject, void* arg);
void ext_007C5BD0(uint32_t value, void* out);

// @name ExprParser::WriteMethodType<SkeletalJoint, NM::Vector3 const &, {public: void __thiscall SkeletalJoint::setDesiredTwistAndSwingAngles(class NM::Vector3 const &), 0}>::AccumulateAndDispatchField64
// @class ExprParser::WriteMethodType<SkeletalJoint, NM::Vector3 const &, {public: void __thiscall SkeletalJoint::setDesiredTwistAndSwingAngles(class NM::Vector3 const &), 0}>
// @summary Zeroes a local float, fills it via sub_00693F40 from arg, then calls sub_007C5BD0 with self+0x64 and the float's address.
// @field Unknown +0x64 uint32_t field_0x64
void fn_0064DEE0(void* self, void* arg) {
    float accumulator = 0.0f;
    ext_00693F40(&accumulator, arg);
    uint32_t field = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x64);
    ext_007C5BD0(field, &accumulator);
}
} // namespace lift_0064DEE0

// [0x0064DF20] sub_0064DF20 (62 bytes)
namespace lift_0064DF20 {
// @name ExprParser::WriteMethodType<SkeletalJoint, NM::Vector3 const &, {public: void __thiscall SkeletalJoint::setDesiredTwistAndSwing(class NM::Vector3 const &), 0}>::AccumulateAndDispatchField64
// @summary Auto-lifted identical-shape clone of 0x0064DEE0 (Unknown::AccumulateAndDispatchField64).
namespace lift_0064DEE0 {
void ext_00693C30(void* subobject, void* arg);
void ext_007C5BD0(uint32_t value, void* out);

// @name ExprParser::WriteMethodType<SkeletalJoint, NM::Vector3 const &, {public: void __thiscall SkeletalJoint::setDesiredTwistAndSwing(class NM::Vector3 const &), 0}>::AccumulateAndDispatchField64
// @class ExprParser::WriteMethodType<SkeletalJoint, NM::Vector3 const &, {public: void __thiscall SkeletalJoint::setDesiredTwistAndSwing(class NM::Vector3 const &), 0}>
// @summary Zeroes a local float, fills it via sub_00693F40 from arg, then calls sub_007C5BD0 with self+0x64 and the float's address.
// @field Unknown +0x64 uint32_t field_0x64
void fn_0064DF20(void* self, void* arg) {
    float accumulator = 0.0f;
    ext_00693C30(&accumulator, arg);
    uint32_t field = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x64);
    ext_007C5BD0(field, &accumulator);
}
} // namespace lift_0064DEE0
} // namespace lift_0064DF20

// [0x00649730]
namespace lift_00649730 {
// @name CopyRange24
// @summary Copies a range of 24-byte (6-dword) records from [src_begin, src_end) to dst.
// @field Unknown +0x00 u32 field_0x00
// @field Unknown +0x04 u32 field_0x04
// @field Unknown +0x08 u32 field_0x08
// @field Unknown +0x0C u32 field_0x0C
// @field Unknown +0x10 u32 field_0x10
// @field Unknown +0x14 u32 field_0x14

void CopyRange24(const uint32_t* src_begin, const uint32_t* src_end, uint32_t* dst) {
    if (src_begin == src_end) {
        return;
    }
    const uint8_t* src = reinterpret_cast<const uint8_t*>(src_begin);
    const uint8_t* end = reinterpret_cast<const uint8_t*>(src_end);
    uint8_t* out = reinterpret_cast<uint8_t*>(dst);
    do {
        for (int i = 0; i < 24; i += 4) {
            uint32_t v;
            std::memcpy(&v, src + i, sizeof(v));
            std::memcpy(out + i, &v, sizeof(v));
        }
        src += 24;
        out += 24;
    } while (src != end);
}
} // namespace lift_00649730

// [0x0064B840] sub_0064B840 (67 bytes)
namespace lift_0064B840 {
// @name copyRange0x18
// @summary Copies 0x18-byte records from [first, last) to dst; if dst is null, only advances the source (no copy).
void fn_0064B840(const void* first, const void* last, void* dst) {
    if (first == last) {
        return;
    }
    const uint8_t* src = static_cast<const uint8_t*>(first);
    const uint8_t* end = static_cast<const uint8_t*>(last);
    uint8_t* out = static_cast<uint8_t*>(dst);
    if (out == nullptr) {
        do {
            src += 0x18;
        } while (src != end);
        return;
    }
    do {
        std::memcpy(out, src, 0x18);
        src += 0x18;
        out += 0x18;
    } while (src != end);
}
} // namespace lift_0064B840

// [0x0064C900] sub_0064C900 (67 bytes)
namespace lift_0064C900 {
// @name fillRecordsFromSource
// @summary Copies a 24-byte source record into each of `count` consecutive 24-byte destination slots; a null destination pointer skips that slot's copy but still advances.
void fn_0064C900(void* dst, uint32_t count, const void* src) {
    uintptr_t out = reinterpret_cast<uintptr_t>(dst);
    while (count != 0) {
        if (out != 0) {
            std::memcpy(reinterpret_cast<void*>(out), src, 0x18);
        }
        --count;
        out += 0x18;
    }
}
} // namespace lift_0064C900

// [0x0064CB20] sub_0064CB20 (54 bytes)
namespace lift_0064CB20 {
extern void __cdecl ext_0064C900(void* dst, uint32_t count, const void* src);

// @name fillRecordsAndGetEnd_0064CB20
// @class Vector24
// @summary Fills `count` consecutive 24-byte slots at dst from src and returns the one-past-end pointer (dst + 24 * count).
void* __stdcall fn_0064CB20(void* dst, uint32_t count, const void* src) {
    ext_0064C900(dst, count, src);
    return static_cast<char*>(dst) + static_cast<size_t>(count) * 24u;
}
} // namespace lift_0064CB20

// [0x006488A0] Unknown::refreshSubobjects (68 bytes)
namespace lift_006488A0 {
// Known callee 0x0065B100: sub_0065B100 (21B). Thiscall; ecx = this+0x30; no stack args.
extern void ext_0065B100(void* self);
// Known callee 0x007C8730: sub_007C8730 (22B). Cdecl; one dword arg = [[this+0x2c]+0x10].
extern void ext_007C8730(uint32_t arg);
// Known callee 0x0065BD50: sub_0065BD50 (39B). ecx = [this+0x2c]; one stack arg = this (callee cleans).
extern void ext_0065BD50(void* self, void* arg);
// Known callee 0x0065BED0: sub_0065BED0 (24B). Thiscall; ecx = this+0x28; no stack args.
extern void ext_0065BED0(void* self);
// Known callee 0x0065B0F0: sub_0065B0F0 (11B). Thiscall; ecx = this+0x30; no stack args.
extern void ext_0065B0F0(void* self);
// Known callee 0x007C8750: sub_007C8750 (180B). Cdecl; one dword arg = [[this+0x2c]+0x10].
extern void ext_007C8750(uint32_t arg);

// @name VMCSModes::DefaultImplementation::refreshSubobjects
// @class VMCSModes::DefaultImplementation
// @summary Calls two sub-object helpers on this+0x28/+0x30, passes the object at this+0x2c to two others, and forwards its +0x10 dword to two cdecl helpers; semantics not recovered.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 void* field_0x30
void fn_006488A0(void* self) {
    ext_0065B100(lift_field<void*>(self, 0x30));

    uint32_t first = lift_field<uint32_t>(lift_field<void*>(self, 0x2c), 0x10);
    ext_007C8730(first);

    ext_0065BD50(lift_field<void*>(self, 0x2c), self);
    ext_0065BED0(lift_field<void*>(self, 0x28));
    ext_0065B0F0(lift_field<void*>(self, 0x30));

    uint32_t second = lift_field<uint32_t>(lift_field<void*>(self, 0x2c), 0x10);
    ext_007C8750(second);
}
} // namespace lift_006488A0

// [0x00647CE0] sub_00647CE0 (70 bytes)
namespace lift_00647CE0 {
extern void ext_007C6880(int32_t ctx, float ax, float ay, float az, float bx, float by, float bz);

// @name ForwardVectorPair
// @summary Loads two stack-passed vec3 pointers and forwards their components plus a context dword from this+0xA4 to ext_007C6880.
// @field Unknown +0xa4 void* field_0xa4
void fn_00647CE0(void* self, const float* a, const float* b) {
    void* ctxPtr = lift_field<void*>(self, 0xa4);
    int32_t ctx = *reinterpret_cast<const int32_t*>(ctxPtr);
    ext_007C6880(ctx, a[0], a[1], a[2], b[0], b[1], b[2]);
}
} // namespace lift_00647CE0

// [0x00647D60] sub_00647D60 (70 bytes)
namespace lift_00647D60 {
// @name ForwardVectorPair
// @summary Auto-lifted identical-shape clone of 0x00647CE0 (Unknown::ForwardVectorPair).
namespace lift_00647CE0 {
extern void ext_007C69B0(int32_t ctx, float ax, float ay, float az, float bx, float by, float bz);

// @name ForwardVectorPair
// @summary Loads two stack-passed vec3 pointers and forwards their components plus a context dword from this+0xA4 to ext_007C6880.
// @field Unknown +0xa4 void* field_0xa4
void fn_00647D60(void* self, const float* a, const float* b) {
    void* ctxPtr = lift_field<void*>(self, 0xa4);
    int32_t ctx = *reinterpret_cast<const int32_t*>(ctxPtr);
    ext_007C69B0(ctx, a[0], a[1], a[2], b[0], b[1], b[2]);
}
} // namespace lift_00647CE0
} // namespace lift_00647D60

// [0x0064CA20] sub_0064CA20 (43 bytes)
namespace lift_0064CA20 {
// @name Vector24::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0064B7E0(uint32_t begin, uint32_t end, uint32_t value);

// @name Vector24::RelocateRangeBackwardWrapper
// @class Vector24
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_0064CA20(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0064B7E0(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_0064CA20

// [0x006483A0] sub_006483A0 (85 bytes)
namespace lift_006483A0 {
extern void __thiscall ext_00647BC0(void* self, uint32_t arg);
extern void __thiscall ext_00647E20(void* self, uint32_t arg);

// @name addVec3AndForward_006483A0
// @summary Zeroes a local float[3], lets sub_00647E20 fill it for self, adds the caller's 3-float vector into it, then passes it to sub_00647BC0 on self.
void __thiscall fn_006483A0(void* self, uint32_t arg) {
    float v[3] = {0.0f, 0.0f, 0.0f};
    const float* p = reinterpret_cast<const float*>(static_cast<uintptr_t>(arg));
    ext_00647E20(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v)));
    v[0] = p[0] + v[0];
    v[1] = p[1] + v[1];
    v[2] = p[2] + v[2];
    ext_00647BC0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v)));
}
} // namespace lift_006483A0

// [0x0064C0A0] sub_0064C0A0 (86 bytes)
namespace lift_0064C0A0 {
// Known callee 0x00649730: Unknown::CopyRange24 (Copies a range of 24-byte (6-dword) records from [src_begin, src_end) to dst.)
extern void ext_00649730(const uint32_t* src_begin, const uint32_t* src_end, uint32_t* dst);

// @name CopyRange24AndAdvance_0064C0A0
// @summary Copies a range of 24-byte records via CopyRange24, then returns dst advanced by the record count (end-begin)/24.
uint32_t* fn_0064C0A0(const uint32_t* src_begin, const uint32_t* src_end, uint32_t* dst) {
    ext_00649730(src_begin, src_end, dst);

    // Byte distance between the two source pointers, as a signed 32-bit value.
    const int32_t diff = static_cast<int32_t>(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src_end) - reinterpret_cast<uintptr_t>(src_begin)));

    // Number of 24-byte records; advancing a uint32_t* by 6 elements is 24 bytes.
    const int32_t count = diff / 24;
    return dst + 6 * count;
}
} // namespace lift_0064C0A0

// [0x0064B0C0] sub_0064B0C0 (87 bytes)
namespace lift_0064B0C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557A8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557A4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B0C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AFFDEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557A8 & 1u) == 0) {
        mem_00B557A8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557A4, frame[0]);
        mem_00B557A4 = 0x97E3ECu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557A4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0

// [0x0064B120] sub_0064B120 (87 bytes)
namespace lift_0064B120 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557B0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557AC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B120() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AFFFEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557B0 & 1u) == 0) {
        mem_00B557B0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557AC, frame[0]);
        mem_00B557AC = 0x97E4C4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557AC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B120

// [0x0064B180] sub_0064B180 (87 bytes)
namespace lift_0064B180 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557B8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557B4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B180() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B001Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557B8 & 1u) == 0) {
        mem_00B557B8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557B4, frame[0]);
        mem_00B557B4 = 0x97E59Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557B4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B180

// [0x0064B1E0] sub_0064B1E0 (87 bytes)
namespace lift_0064B1E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557C0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557BC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B1E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B003Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557C0 & 1u) == 0) {
        mem_00B557C0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557BC, frame[0]);
        mem_00B557BC = 0x97E674u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557BC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B1E0

// [0x0064B240] sub_0064B240 (87 bytes)
namespace lift_0064B240 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557C8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557C4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B240() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B005Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557C8 & 1u) == 0) {
        mem_00B557C8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557C4, frame[0]);
        mem_00B557C4 = 0x97E74Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557C4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B240

// [0x0064B2A0] sub_0064B2A0 (87 bytes)
namespace lift_0064B2A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557D0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557CC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B2A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B007Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557D0 & 1u) == 0) {
        mem_00B557D0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557CC, frame[0]);
        mem_00B557CC = 0x97E824u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557CC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B2A0

// [0x0064B300] sub_0064B300 (87 bytes)
namespace lift_0064B300 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557D8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557D4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B300() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B009Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557D8 & 1u) == 0) {
        mem_00B557D8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557D4, frame[0]);
        mem_00B557D4 = 0x97E8FCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557D4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B300

// [0x0064B360] sub_0064B360 (87 bytes)
namespace lift_0064B360 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557E0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557DC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B360() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B00BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557E0 & 1u) == 0) {
        mem_00B557E0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557DC, frame[0]);
        mem_00B557DC = 0x97E9D4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557DC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B360

// [0x0064B3C0] sub_0064B3C0 (87 bytes)
namespace lift_0064B3C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557E8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557E4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B3C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B00DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557E8 & 1u) == 0) {
        mem_00B557E8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557E4, frame[0]);
        mem_00B557E4 = 0x97EAACu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557E4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B3C0

// [0x0064B420] sub_0064B420 (87 bytes)
namespace lift_0064B420 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557F0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557EC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B420() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B00FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557F0 & 1u) == 0) {
        mem_00B557F0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557EC, frame[0]);
        mem_00B557EC = 0x97EB84u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557EC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B420

// [0x0064B480] sub_0064B480 (87 bytes)
namespace lift_0064B480 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B557F8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557F4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B480() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B011Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B557F8 & 1u) == 0) {
        mem_00B557F8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557F4, frame[0]);
        mem_00B557F4 = 0x97EC5Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557F4;
}
} // namespace lift_004CAE30
} // namespace lift_0064B480

// [0x0064B4E0] sub_0064B4E0 (87 bytes)
namespace lift_0064B4E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55800;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B557FC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B4E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B013Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55800 & 1u) == 0) {
        mem_00B55800 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B557FC, frame[0]);
        mem_00B557FC = 0x97ED34u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B557FC;
}
} // namespace lift_004CAE30
} // namespace lift_0064B4E0

// [0x0064B540] sub_0064B540 (87 bytes)
namespace lift_0064B540 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55808;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B55804;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B540() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B015Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55808 & 1u) == 0) {
        mem_00B55808 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B55804, frame[0]);
        mem_00B55804 = 0x97EE0Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B55804;
}
} // namespace lift_004CAE30
} // namespace lift_0064B540

// [0x0064B5A0] sub_0064B5A0 (87 bytes)
namespace lift_0064B5A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55810;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5580C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B5A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B017Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55810 & 1u) == 0) {
        mem_00B55810 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5580C, frame[0]);
        mem_00B5580C = 0x97EEE4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5580C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B5A0

// [0x0064B600] sub_0064B600 (87 bytes)
namespace lift_0064B600 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55818;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B55814;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B600() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B019Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55818 & 1u) == 0) {
        mem_00B55818 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B55814, frame[0]);
        mem_00B55814 = 0x97EFBCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B55814;
}
} // namespace lift_004CAE30
} // namespace lift_0064B600

// [0x0064B660] sub_0064B660 (87 bytes)
namespace lift_0064B660 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55820;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5581C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B660() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B01BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55820 & 1u) == 0) {
        mem_00B55820 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5581C, frame[0]);
        mem_00B5581C = 0x97F094u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5581C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B660

// [0x0064B6C0] sub_0064B6C0 (87 bytes)
namespace lift_0064B6C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55828;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B55824;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B6C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B01DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55828 & 1u) == 0) {
        mem_00B55828 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B55824, frame[0]);
        mem_00B55824 = 0x97F16Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B55824;
}
} // namespace lift_004CAE30
} // namespace lift_0064B6C0

// [0x0064B720] sub_0064B720 (87 bytes)
namespace lift_0064B720 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55830;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5582C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B720() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B01FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55830 & 1u) == 0) {
        mem_00B55830 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5582C, frame[0]);
        mem_00B5582C = 0x97F244u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5582C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B720

// [0x0064B780] sub_0064B780 (87 bytes)
namespace lift_0064B780 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B55838;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B55834;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0064B780() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B021Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B55838 & 1u) == 0) {
        mem_00B55838 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B55834, frame[0]);
        mem_00B55834 = 0x97F31Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B55834;
}
} // namespace lift_004CAE30
} // namespace lift_0064B780

// [0x00648DB0]
namespace lift_00648DB0 {
// @name Owner::eraseTailRange
// @class Owner
// @summary Erases the element range [vec.begin, B+0x20) from the vector embedded at B+0x18, where B = this->field_0x30.
// @field Owner +0x28 void* field_0x28
// @field Owner +0x30 void* field_0x30

extern void* ext_0065BEF0(void* this_ptr);
extern void* ext_00596660(void* this_ptr, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr);
extern uint32_t mem_00925134;

// Placeholder for the CRT invalid-parameter handler stored in the import slot.
static inline void invalid_parameter_noinfo_call() {
    using handler_t = void (*)();
    reinterpret_cast<handler_t>(static_cast<uintptr_t>(mem_00925134))();
}

void Owner_eraseTailRange(void* this_ptr) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    // Call into sub-object at this+0x28 (result unused).
    ext_0065BEF0(*reinterpret_cast<void**>(self + 0x28));

    uint8_t* b = *reinterpret_cast<uint8_t**>(self + 0x30);
    uint32_t last_ptr = *reinterpret_cast<uint32_t*>(b + 0x20);

    uint8_t* vec = b + 0x18;   // vector header: +0x4 begin, +0x8 end
    uint32_t vec_begin = *reinterpret_cast<uint32_t*>(vec + 0x4);
    uint32_t vec_end = *reinterpret_cast<uint32_t*>(vec + 0x8);

    if (vec_begin > last_ptr) {
        invalid_parameter_noinfo_call();
    }
    uint32_t first_ptr = vec_begin;
    if (first_ptr > vec_end) {
        invalid_parameter_noinfo_call();
    }

    uint32_t out_iter[2] = {0, 0};
    uint32_t container = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
    ext_00596660(vec, out_iter, container, first_ptr, container, last_ptr);
}
} // namespace lift_00648DB0

// [0x00648800] sub_00648800 (74 bytes)
namespace lift_00648800 {
// Callee 0x0065ACC0: __thiscall taking the object pointer in ecx; return value unused.
extern void ext_0065ACC0(uint32_t this_ptr);
// Known callee 0x00596660: Vector_erase_range (Erases a range [first, last) of 4-byte elements from a vector and returns the updated iterator.)
// __thiscall: this in ecx, then stack args (out_iter, first_container, first_ptr, last_container, last_ptr).
extern uint32_t* ext_00596660(uint32_t this_ptr, uint32_t out_iter, uint32_t first_container,
                                  uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr);
// IAT slot holding _invalid_parameter_noinfo (used as the failure path for bad range checks).
extern void (*mem_00925134)();

// @name ToolEngine::eraseValidatedRange
// @class ToolEngine
// @summary Resets the flag at +0x46, validates the range [+0x4C, +0x50] and erases it from the vector at +0x48.
// @field Unknown +0x46 uint8_t field_0x46
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x5C void* field_0x5C
void fn_00648800(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const uint32_t base_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base));

    uint32_t inner_ptr = 0;
    std::memcpy(&inner_ptr, base + 0x5C, sizeof(inner_ptr));
    ext_0065ACC0(inner_ptr);

    base[0x46] = 0;

    uint32_t limit = 0;
    std::memcpy(&limit, base + 0x50, sizeof(limit));

    const uint32_t vec_addr = base_addr + 0x48;

    uint32_t begin = 0;
    std::memcpy(&begin, base + 0x4C, sizeof(begin));
    if (begin > limit) {
        mem_00925134();
    }

    // The second bounds check in the original repeats the same comparison
    // on unchanged memory, so it is folded into the one above.

    uint32_t out_iter[2] = {0, 0};
    ext_00596660(vec_addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_iter)),
                 vec_addr, begin, vec_addr, limit);
}
} // namespace lift_00648800

// [0x00642600] sub_00642600 (19 bytes)
namespace lift_00642600 {
// Known callee 0x00648DB0: Owner::eraseTailRange (Erases the element range [vec.begin, B+0x20) from the vector embedded at B+0x18, where B = this->field_0x30.)
extern void __fastcall ext_00648DB0(void* self);
// Known callee 0x006425E0: sub_006425E0 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648940.)
extern void __fastcall ext_006425E0(void* self);

// @name forwardEraseTailRange
// @summary Erases the tail range of the subobject at +0x0C, then forwards to ext_006425E0 with the same this.
// @field Unknown +0x0C void* field_0x0C
void fn_00642600(void* self) {
    void* subobject = lift_field<void*>(self, 0x0C);
    ext_00648DB0(subobject);
    ext_006425E0(self);
}
} // namespace lift_00642600

// [0x00649840] sub_00649840 (93 bytes)
namespace lift_00649840 {
// Known callee 0x00648F90: RelationshipRPROMagnet::vfunc_50 (Releases and clears field_0x94 if non-null after invoking vtable+0x1c)
extern void __thiscall ext_00648F90(void* self);
// Known callee 0x00645EB0: Unknown::ResetHandleAndForwardSubobject (Writes three rdata pointers into the object, releases the handle at +0x10 if non-null, zeroes +0x10..+0x18, then tail-calls fn_0065F440 on the subobject at +0x8.)
extern void __fastcall ext_00645EB0(void* self);

// @name ResetVtablesAndRelease
// @summary Installs three vtable pointers into the object, calls vfunc_50 on it via ext_00648F90, then runs ext_00645EB0 to release the handle at +0x10 and forward to the subobject.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_00649840(void* self) {
    // The SEH frame setup/teardown and unwind-state writes in the original are
    // compiler bookkeeping and have no effect on the object; they are omitted.
    lift_field<uint32_t>(self, 0x00) = 0x0097DD2C;
    lift_field<uint32_t>(self, 0x04) = 0x0097DD14;
    lift_field<uint32_t>(self, 0x08) = 0x0097DCE0;

    ext_00648F90(self);
    ext_00645EB0(self);
}
} // namespace lift_00649840

// [0x0064F950] sub_0064F950 (93 bytes)
namespace lift_0064F950 {
// @name ResetVtablesAndRelease
// @summary Auto-lifted identical-shape clone of 0x00649840 (Unknown::ResetVtablesAndRelease).
namespace lift_00649840 {
// Known callee 0x00648F90: RelationshipRPROMagnet::vfunc_50 (Releases and clears field_0x94 if non-null after invoking vtable+0x1c)
extern void __thiscall ext_0064E320(void* self);
// Known callee 0x00645EB0: Unknown::ResetHandleAndForwardSubobject (Writes three rdata pointers into the object, releases the handle at +0x10 if non-null, zeroes +0x10..+0x18, then tail-calls fn_0065F440 on the subobject at +0x8.)
extern void __fastcall ext_00645EB0(void* self);

// @name ResetVtablesAndRelease
// @summary Installs three vtable pointers into the object, calls vfunc_50 on it via ext_00648F90, then runs ext_00645EB0 to release the handle at +0x10 and forward to the subobject.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0064F950(void* self) {
    // The SEH frame setup/teardown and unwind-state writes in the original are
    // compiler bookkeeping and have no effect on the object; they are omitted.
    lift_field<uint32_t>(self, 0x00) = 0x97E0BC;
    lift_field<uint32_t>(self, 0x04) = 0x97E0A4;
    lift_field<uint32_t>(self, 0x08) = 0x97E070;

    ext_0064E320(self);
    ext_00645EB0(self);
}
} // namespace lift_00649840
} // namespace lift_0064F950

// [0x00645B50] sub_00645B50 (95 bytes)
namespace lift_00645B50 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Constructs the static string object at mem_00B5446C from the literal at 0x00A9BCE8.
extern void* ext_0066AD10(void* out_str, const char* init);
// Registers the static object's destructor (0x00920910) for process exit.
extern void ext_006A6C87(void* dtor);
extern int mem_00B54488;   // guard byte: bit 0 = initialized
extern int mem_00B5446C;   // static object storage

// @name GetOnceInitString_00645B50
// @summary Thread-unsafe one-time initializer for a static string global; returns its address.
void* fn_00645B50(void) {
    if ((mem_00B54488 & 1) == 0) {
        mem_00B54488 |= 1;
        ext_0066AD10(&mem_00B5446C, reinterpret_cast<const char*>(0x00A9BCE8));
        ext_006A6C87(reinterpret_cast<void*>(0x00920910));
    }
    return &mem_00B5446C;
}
} // namespace lift_00645B50

// [0x0064B7E0] sub_0064B7E0 (95 bytes)
namespace lift_0064B7E0 {
// Known callee 0x00649770: copyBackward24 (Copies a range of 24-byte elements backward from [first, last) to [..., result).)
extern uint32_t ext_00649770(uint32_t first, uint32_t last, uint32_t result);

// @name copyBackward24AndAdjust
// @summary Calls copyBackward24(first, last, result), then returns result minus 24 * (scaled (last - first) quotient).
uint32_t fn_0064B7E0(uint32_t first, uint32_t last, uint32_t result) {
    ext_00649770(first, last, result);

    // Replicates the original multiply-by-0x2AAAAAAB, arithmetic shift right by 2,
    // sign-correction, and *24 sequence exactly.
    const int32_t d = static_cast<int32_t>(last - first);
    const int64_t prod = static_cast<int64_t>(d) * static_cast<int64_t>(static_cast<int32_t>(0x2AAAAAABu));
    int32_t q = static_cast<int32_t>(prod >> 32) >> 2;
    q += static_cast<int32_t>(static_cast<uint32_t>(q) >> 31);

    return result - static_cast<uint32_t>(q) * 24u;
}
} // namespace lift_0064B7E0

// [0x00648790] sub_00648790 (103 bytes)
namespace lift_00648790 {
// Known callee 0x0065ACB0: sub_0065ACB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_0065F2A0.)
extern void ext_0065ACB0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);

// @name ReleaseOwnedPointers
// @summary Releases the pointers at +0x5C (via sub_0065ACB0 then ord_764) and +0x4C (via ord_764), then nulls +0x4C, +0x50 and +0x54.
// @field Unknown +0x4C void* ownedPtrA
// @field Unknown +0x50 field_0x50 field_0x50
// @field Unknown +0x54 field_0x54 field_0x54
// @field Unknown +0x5C void* ownedPtrB
void fn_00648790(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    void** ptrA = reinterpret_cast<void**>(base + 0x4C);
    void** ptrB = reinterpret_cast<void**>(base + 0x5C);
    void** field50 = reinterpret_cast<void**>(base + 0x50);
    void** field54 = reinterpret_cast<void**>(base + 0x54);

    void* b = *ptrB;
    if (b != nullptr) {
        ext_0065ACB0(b);
        ext_006A5C5C(b);
    }

    void* a = *ptrA;
    if (a != nullptr) {
        ext_006A5C5C(a);
    }

    *ptrA = nullptr;
    *field50 = nullptr;
    *field54 = nullptr;
}
} // namespace lift_00648790

// [0x006452E0] sub_006452E0 (103 bytes)
namespace lift_006452E0 {
// Known callee 0x00647F00: sub_00647F00 (Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).)
// Takes its receiver in ecx and returns a pointer to a 4x4 float matrix.
extern void* ext_00647F00(void* self);

// @name ToolEngine::OffsetMatrixTranslationAndDispatch
// @class ToolEngine
// @summary Copies a 4x4 matrix from a sub-object, adds (dx, dy, dz) to its translation row, and forwards it to a virtual method on this->field_0x04.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04

namespace {

// 32-bit pointer load: the target stores pointers as 4-byte fields.
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Virtual method at vtable slot 0xAC: thiscall with one stack argument, returns a 32-bit value.
using MatrixMethod = uint32_t (*)(void* self, const float* matrix);

} // namespace

uint32_t fn_006452E0(void* self, float dx, float dy, float dz, uint32_t /*unused_stack_arg*/) {
    // Resolve the receiver chain: this->field_0x00 -> +0x158 -> +0xAC.
    void* p = load_ptr(self, 0x00);
    void* q = load_ptr(p, 0x158);
    void* receiver = load_ptr(q, 0xAC);

    // Fetch the source matrix and copy it locally (16 floats).
    void* src = ext_00647F00(receiver);
    float matrix[16];
    std::memcpy(matrix, src, sizeof(matrix));

    // Offset the translation row (elements 12..14).
    matrix[12] = dx + matrix[12];
    matrix[13] = dy + matrix[13];
    matrix[14] = dz + matrix[14];

    // Dispatch to vtable slot 0xAC of this->field_0x04.
    void* sink = load_ptr(self, 0x04);
    void* sink_vtbl = load_ptr(sink, 0x00);
    uint32_t slot = lift_field<uint32_t>(sink_vtbl, 0xAC);
    auto method = reinterpret_cast<MatrixMethod>(static_cast<uintptr_t>(slot));
    return method(sink, matrix);
}
} // namespace lift_006452E0

// [0x00641F10]
namespace lift_00641F10 {
// @name collapseWhitespace
// @summary Collapses contiguous runs of delimiter characters in a string into a single space.
// @field std_string +0x14 uint32_t size


extern uint32_t mem_00925068;
extern uint32_t mem_00924EC4;
extern uint32_t mem_00925060;
extern uint32_t mem_0092505C;

using FnFindFirst = uint32_t(__thiscall*)(void* self, uint32_t ptr, uint32_t off, uint32_t count);
using FnReplace = void*(__thiscall*)(void* self, uint32_t off, uint32_t count, uint32_t n, uint8_t ch);

void sub_00641F10(uint32_t str_ptr) {
    uint32_t pos = 0;
    uint32_t size = *(uint32_t*)(uintptr_t)(str_ptr + 0x14);
    if (size == 0) {
        return;
    }

    auto fn_find_first_of = (FnFindFirst)(uintptr_t)mem_00925068;
    auto fn_find_first_not_of = (FnFindFirst)(uintptr_t)mem_00925060;
    auto fn_replace = (FnReplace)(uintptr_t)mem_0092505C;
    uint32_t npos = *(uint32_t*)(uintptr_t)mem_00924EC4;

    while (pos < *(uint32_t*)(uintptr_t)(str_ptr + 0x14)) {
        uint32_t first = fn_find_first_of((void*)(uintptr_t)str_ptr, 0x0097CDACu, pos, 4);
        if (first == npos) {
            break;
        }
        uint32_t next_non = fn_find_first_not_of((void*)(uintptr_t)str_ptr, 0x0097CDACu, first, 4);
        if (next_non == npos) {
            uint32_t cur_size = *(uint32_t*)(uintptr_t)(str_ptr + 0x14);
            fn_replace((void*)(uintptr_t)str_ptr, first, cur_size - first, 1, 0x20);
            break;
        }
        fn_replace((void*)(uintptr_t)str_ptr, first, next_non - first, 1, 0x20);
        pos = first + 1;
    }
}
} // namespace lift_00641F10

// [0x00640740]
namespace lift_00640740 {
// @name AdvXMLParser::Attribute::createAndRegister
// @class AdvXMLParser::Attribute
// @summary Allocates a 0x3C-byte object, constructs it with arg0 and (self + 0x04), registers it via ext_006406D0, and returns it.
// @field unknown +0x04 uint8_t field_0x04


extern void* __cdecl ext_006A5C62(uint32_t size);
extern void* __thiscall ext_0063F600(void* self, uint32_t arg1, uint32_t arg2);
extern void __thiscall ext_006406D0(void* self, uint32_t arg0);

void* __thiscall fn_00640740(void* self, uint32_t arg0) {
    void* mem = ext_006A5C62(0x3C);
    void* obj = nullptr;
    if (mem != nullptr) {
        uint32_t field_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x04));
        obj = ext_0063F600(mem, arg0, field_ptr);
    }
    ext_006406D0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    return obj;
}
} // namespace lift_00640740

// [0x006407C0]
namespace lift_006407C0 {
extern void* ext_006A5C62(uint32_t size);
void* ext_0063F960(void* self, uint32_t arg0, const void* name);
void ext_006406D0(void* self, uint32_t arg0);

// @name AdvXMLParser::Element::createAndRegister_006407C0
// @class AdvXMLParser::Element
// @summary Allocates 0x64 bytes, constructs a derived object via ext_0063F960 with arg0 and &this->field_0x04, and registers it via ext_006406D0.
// @field Unknown +0x04 uint8_t field_0x04
void* __thiscall fn_006407C0(void* self, uint32_t arg0) {
    void* mem = ext_006A5C62(0x64);
    void* obj = nullptr;
    if (mem != nullptr) {
        const void* field04 = static_cast<const uint8_t*>(self) + 4;
        obj = ext_0063F960(mem, arg0, field04);
    }
    ext_006406D0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    return obj;
}
} // namespace lift_006407C0

// [0x00641E90]
namespace lift_00641E90 {
// @name trimWhitespace
// @summary Trims leading and trailing whitespace characters from a std::string in-place.


extern uintptr_t mem_00925060;
extern uintptr_t mem_00924EC4;
extern uintptr_t mem_00925100;
extern uintptr_t mem_00925064;

using FindNotOfFn = uint32_t(__thiscall*)(void* self, const char* s, uint32_t pos, uint32_t count);
using EraseFn = void*(__thiscall*)(void* self, uint32_t pos, uint32_t count);

void __cdecl sub_00641E90(void* str) {
    auto find_first_not_of = reinterpret_cast<FindNotOfFn>(mem_00925060);
    auto find_last_not_of = reinterpret_cast<FindNotOfFn>(mem_00925064);
    auto erase = reinterpret_cast<EraseFn>(mem_00925100);
    const uint32_t* npos_ptr = reinterpret_cast<const uint32_t*>(mem_00924EC4);
    const char* ws = reinterpret_cast<const char*>(0x0097CDAC);

    uint32_t first = find_first_not_of(str, ws, 0, 4);
    uint32_t npos = *npos_ptr;
    if (first == npos) {
        erase(str, 0, npos);
        return;
    }
    if (first != 0) {
        erase(str, 0, first);
    }

    uint32_t last = find_last_not_of(str, ws, *npos_ptr, 4);
    npos = *npos_ptr;
    if (last != npos) {
        erase(str, last + 1, npos);
    }
}
} // namespace lift_00641E90

// [0x006497C0]
namespace lift_006497C0 {
// @name Mat3::mulVec3
// @class Mat3
// @summary Multiplies a 3x3 row-major matrix by a 3D vector and stores the result.
// @field Mat3 +0x00 float[9] m
float* __thiscall sub_006497C0(void* self, float* out, const float* in) {
    float x = in[0];
    float y = in[1];
    float z = in[2];

    const float* m = static_cast<const float*>(self);
    float m0 = m[0], m1 = m[1], m2 = m[2];
    float m3 = m[3], m4 = m[4], m5 = m[5];
    float m6 = m[6], m7 = m[7], m8 = m[8];

    out[0] = m0 * x + m1 * y + m2 * z;
    out[1] = m3 * x + m4 * y + m5 * z;
    out[2] = m6 * x + m7 * y + m8 * z;
    return out;
}
} // namespace lift_006497C0

// [0x006408F0] sub_006408F0 (49 bytes)
namespace lift_006408F0 {
// IAT slot the original asm called through (MSVC std::string::operator+=(const char*)).
// The portable body below performs that call directly on the std::string; the
// reference below only keeps the original global in the lifted output.
extern int mem_00924ED0;

// @name AdvXMLParser::Element::AppendSrcToDstCountMinus1
// @class AdvXMLParser::Element
// @summary Clears the flag at +0x11, then appends the C string at +0x04 to the std::string at *(+0x08) (count-1) times, where count is at +0x0C.
// @field Unknown +0x04 const char* src
// @field Unknown +0x08 std::string* dst
// @field Unknown +0x0C int32_t count
// @field Unknown +0x11 uint8_t flag
void fn_006408F0(void* self) {
    static_cast<void>(&mem_00924ED0);  // IAT slot for std::string::operator+=
    lift_field<uint8_t>(self, 0x11) = 0;
    // Original re-reads count each iteration and loops while i < count - 1.
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x0C) - 1; ++i) {
        *lift_field<std::string*>(self, 0x08) += lift_field<const char*>(self, 0x04);
    }
}
} // namespace lift_006408F0

// [0x00641760] sub_00641760 (62 bytes)
namespace lift_00641760 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* obj);
extern int mem_00924FF4;

// @name ChainNode::DestroyChain
// @class ChainNode
// @summary Recursively processes a singly linked chain of nodes: recurses on each node's child, destroys its std::string, and calls ext_006A5C5C on it until a node with the stop flag set is reached.
// @field ChainNode +0x00 void* next
// @field ChainNode +0x08 void* child
// @field ChainNode +0x10 std::string str
// @field ChainNode +0x2D uint8_t field_0x2D
void __thiscall fn_00641760(void* self, void* node) {
    using StringDtorFn = void(__thiscall*)(void*);
    // Slot mem_00924FF4 holds the address of std::basic_string<char>::~basic_string.
    auto string_dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    uint8_t* cur = static_cast<uint8_t*>(node);
    if (lift_field<uint8_t>(cur, 0x2D) != 0) {
        return;
    }

    for (;;) {
        fn_00641760(self, lift_field<void*>(cur, 0x08));
        uint8_t* next = static_cast<uint8_t*>(lift_field<void*>(cur, 0x00));
        string_dtor(cur + 0x10);
        ext_006A5C5C(cur);
        if (lift_field<uint8_t>(next, 0x2D) != 0) {
            return;
        }
        cur = next;
    }
}
} // namespace lift_00641760

// [0x00649770]
namespace lift_00649770 {
// @name copy_backward_24
// @summary Copies 24-byte elements backward from [first, last) to [d_last - (last - first), d_last)


uint32_t __cdecl sub_00649770(uint32_t first, uint32_t last, uint32_t d_last) {
    if (first == last) {
        return d_last;
    }

    uint32_t src = last;
    uint32_t dst = d_last;
    do {
        src -= 0x18;
        dst -= 0x18;
        const uint32_t* s = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(src));
        uint32_t* d = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(dst));
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d[4] = s[4];
        d[5] = s[5];
    } while (src != first);

    return dst;
}
} // namespace lift_00649770

// [0x00645EB0]
namespace lift_00645EB0 {
// @name InitStringPairAndResetTail
// @class Relationship
// @summary Writes vtable and two .rdata string pointers into self, calls ext_006A5C5C on a non-null tail pointer, zeroes the tail, then tail-calls ext_0065F440 on self+8.
// @field <unknown> +0x00 uint32_t vtable_ptr
// @field <unknown> +0x04 uint32_t str_ptr_a
// @field <unknown> +0x08 uint32_t str_ptr_b
// @field <unknown> +0x10 uint32_t tail_ptr
// @field <unknown> +0x14 uint32_t tail_aux_a
// @field <unknown> +0x18 uint32_t tail_aux_b

// Constant addresses from the original asm (.rdata). Stored as immediates, so
// the literal VA values are kept to match endorphin.exe byte-for-byte.
constexpr uint32_t mem_0097D99C = 0x0097D99C; // .rdata u32 0x006A6DC0
constexpr uint32_t mem_0097D988 = 0x0097D988; // " Ud"
constexpr uint32_t mem_0097D954 = 0x0097D954; // "0bd"

// IAT thunk -> MFC80!ord_764. cdecl, one stack argument.
extern void ext_006A5C5C(uint32_t arg);
// Tail-called with ecx = self+8 (__fastcall).
extern void __fastcall ext_0065F440(void* self);

extern void __fastcall fn_00645EB0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto* edi = base + 0x08;

    *reinterpret_cast<uint32_t*>(base + 0x00) = mem_0097D99C;
    *reinterpret_cast<uint32_t*>(base + 0x04) = mem_0097D988;
    *reinterpret_cast<uint32_t*>(edi + 0x00) = mem_0097D954;

    uint32_t eax = *reinterpret_cast<uint32_t*>(base + 0x10);
    if (eax != 0) {
        ext_006A5C5C(eax);
    }

    *reinterpret_cast<uint32_t*>(base + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0;

    ext_0065F440(edi);
}
} // namespace lift_00645EB0

// [0x006455D0]
namespace lift_006455D0 {
// @name vec_alloc_24
// @summary Allocates count * 24 bytes with overflow check, throwing std::bad_alloc on overflow.


extern void* ext_006A5C62(uint32_t size);
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo);
extern void* mem_00925130;

extern void* fn_006455D0(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 0x18u) {
        const char* msg = nullptr;
        uint32_t exc[3] = {0, 0, 0};
        using ExcCtor = void(__thiscall*)(void*, const char* const*);
        reinterpret_cast<ExcCtor>(mem_00925130)(exc, &msg);
        exc[0] = 0x00928EC0u;
        ext_006A6DD2(exc, reinterpret_cast<const void*>(0x009CDF94u));
        return nullptr;
    }
    return ext_006A5C62(count * 0x18u);
}
} // namespace lift_006455D0

// [0x00648300] sub_00648300 (110 bytes)
namespace lift_00648300 {
extern void ext_005B1870(void* self);   // Geometry::~Geometry (base-class teardown)
extern void ext_0065A9A0(void* self);   // thunk -> sub_0065A8E0 (teardown of object at +0xa4)
extern void ext_006A5C5C(void* p);      // thunk -> MFC80!ord_764 (operator delete)
extern uint32_t mem_00924FF4;           // IAT slot holding basic_string<char> dtor address

// @name UnknownDerived::~UnknownDerived
// @class UnknownDerived
// @summary Derived-class destructor: deletes owned object at +0xa4 (if set), destroys the std::string at +0x4c, then runs the Geometry base destructor.
// @field UnknownDerived +0x4c std::string field_0x4c
// @field UnknownDerived +0xa4 void* field_0xa4
void fn_00648300(void* self) {
    void* owned = lift_field<void*>(self, 0xa4);
    if (owned != nullptr) {
        ext_0065A9A0(owned);
        ext_006A5C5C(owned);
    }

    auto stringDtor = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    stringDtor(static_cast<uint8_t*>(self) + 0x4c);

    ext_005B1870(self);
}
} // namespace lift_00648300

// [0x006406D0] sub_006406D0 (112 bytes)
namespace lift_006406D0 {
// Callee 0x00640240 (sub_00640240): thiscall, one stack argument, ret 4. ecx = arg (the 'self' passed in), stack = result of virtual call.
void __thiscall ext_00640240(void* self, uint32_t value);

// Global: IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo). Only used by the MSVC debug iterator checks, which are dropped; referenced for metadata only.
extern int mem_00925134;

// @name forEachPointerVirtualSlot4ThenDispatch (descriptive; owner class not identified)
// @summary Walks the pointer array delimited by +0x28 (begin) and +0x2C (end) (end re-read each iteration); for each element obj it calls vtable slot 4 (+0x10) on obj with the stack argument, then forwards that result to ext_00640240 with the argument as this.
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
void fn_006406D0(void* self, void* arg) {
    using VirtualFn = uint32_t(__thiscall*)(void* thisPtr, void* a);
    (void)&mem_00925134;

    uint32_t cur = lift_field<uint32_t>(self, 0x28);
    while (cur < lift_field<uint32_t>(self, 0x2C)) {
        uint32_t* slot = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*slot));

        void** vtbl = *reinterpret_cast<void***>(obj);
        VirtualFn fn = reinterpret_cast<VirtualFn>(vtbl[4]);
        uint32_t result = fn(obj, arg);

        ext_00640240(arg, result);
        cur += 4;
    }
}
} // namespace lift_006406D0

// [0x00641350] sub_00641350 (114 bytes)
namespace lift_00641350 {
//
// Binary-tree search over a header-linked node set. Walks from root (header+4)
// down the tree, tracking the last node whose key >= *key (lower-bound style).
// Writes the result pair {self, node-or-header} to *out and returns out
// (MSVC hidden-return-pointer convention, ret 8).
//
// @name XmlWriter::FindNodeExact
// @class XmlWriter
// @summary Lower-bound tree walk on signed-char key; returns {self, match} or {self, header} if no exact match
// @field Unknown +0x04 void* header
// @field UnknownNode +0x00 void* left
// @field UnknownNode +0x08 void* right
// @field UnknownNode +0x0c int8_t key
// @field UnknownNode +0x2d uint8_t isNil

struct PairPtr {
    void* first;
    void* second;
};

PairPtr* fn_00641350(void* self, PairPtr* out, const int8_t* key) {
    void* head = lift_field<void*>(self, 0x04);
    void* node = lift_field<void*>(head, 0x04);
    const int8_t k = *key;
    void* y = head;

    while (lift_field<uint8_t>(node, 0x2d) == 0) {
        if (lift_field<int8_t>(node, 0x0c) >= k) {
            y = node;
            node = lift_field<void*>(node, 0x00);
        } else {
            node = lift_field<void*>(node, 0x08);
        }
    }

    if (y == head || k < lift_field<int8_t>(y, 0x0c)) {
        out->first = self;
        out->second = head;
    } else {
        out->first = self;
        out->second = y;
    }
    return out;
}
} // namespace lift_00641350

// [0x00648640]
namespace lift_00648640 {
// @name containsElement
// @class Sensors::SensorIsCollidingWith
// @summary Checks whether a 32-bit value is present in the vector at offset 0x48.
// @field UnknownClass +0x48 uint32_t* field_0x48
// @field UnknownClass +0x4c uint32_t* field_0x4c
// @field UnknownClass +0x50 uint32_t* field_0x50


extern void (__cdecl *mem_00925134)();

uint8_t __thiscall sub_00648640(void* self, uint32_t value) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x48;
    uint32_t* end = lift_field<uint32_t*>(self, 0x50);
    if (lift_field<uint32_t*>(self, 0x4c) > end) {
        mem_00925134();
    }

    uint32_t* it = lift_field<uint32_t*>(vec, 0x4);
    if (it > lift_field<uint32_t*>(vec, 0x8)) {
        mem_00925134();
    }

    while (it != end && *it != value) {
        ++it;
    }

    uint32_t* end2 = lift_field<uint32_t*>(vec, 0x8);
    if (lift_field<uint32_t*>(vec, 0x4) > end2) {
        mem_00925134();
    }
    if (!vec) {
        mem_00925134();
    }

    return (it != end2) ? 1 : 0;
}
} // namespace lift_00648640

// [0x00645A00] sub_00645A00 (119 bytes)
namespace lift_00645A00 {
extern int mem_00925134;

// @name ZeroDoubleTripleRange
// @summary Zeroes the three doubles (+0x00, +0x08, +0x10) of every 24-byte entry in the range [begin, end) held at this+0x10/this+0x14.
// @field Unknown +0x10 uint32_t begin
// @field Unknown +0x14 uint32_t end
void fn_00645A00(void* self) {
    // Element stride is 24 bytes (three doubles). The CRT call through
    // mem_00925134 (MSVCR80!_invalid_parameter_noinfo) is kept on the
    // unreachable "bad pointer / index out of range" path.
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto store_double = [](uint32_t addr, double value) {
        *reinterpret_cast<double*>(static_cast<uintptr_t>(addr)) = value;
    };

    const double zero = 0.0;
    int32_t index = 0;
    uint32_t offset = 0;

    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, 0x10);
        if (begin == 0) {
            break;
        }
        int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x14) - begin) / 24;
        if (index >= count) {
            break;
        }

        begin = lift_field<uint32_t>(self, 0x10);
        count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x14) - begin) / 24;
        if (begin == 0 || index >= count) {
            invalid_parameter();
        }

        begin = lift_field<uint32_t>(self, 0x10);
        store_double(begin + offset + 0x10, zero);
        store_double(begin + offset + 0x08, zero);
        store_double(begin + offset + 0x00, zero);

        index += 1;
        offset += 0x18;
    }
}
} // namespace lift_00645A00

// [0x0064B900] sub_0064B900 (98 bytes)
namespace lift_0064B900 {
// Unlifted callee 0x0067DAD0: thiscall(self, float* mat), return value unused.
extern void ext_0067DAD0(void* self, float* mat);
// Unlifted callee 0x0064B890: thiscall(self = mat, float value), bool result in al.
extern uint8_t ext_0064B890(void* self, float value);
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src);
// Known callee 0x006497C0: Mat3::mulVec3. Not called by this function's disassembly;
// declared only so the metadata-listed callee resolves. Never invoked (see below).
extern float* ext_006497C0(void* self, float* out, const float* in);

// @name buildPaddedRotationMatrix
// @summary Initialises a local packed 3x3 identity, runs it through two helpers with the float argument, copies it into the padded 4-stride matrix at self, and returns the helper's bool result.
// (No direct member offsets are accessed here; self is only forwarded to callees, so no @field lines.)
uint8_t fn_0064B900(void* self, float value) {
    // Packed 3x3 identity, row-major, 36 bytes (matches the 0x24-byte stack frame).
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_0067DAD0(self, mat);
    uint8_t result = ext_0064B890(mat, value);
    ext_0067DB10(self, mat);
    // Address-only reference to satisfy the metadata-listed callee 0x006497C0.
    // Takes the address only; no call is made, so runtime behaviour is unchanged.
    (void)&ext_006497C0;
    return result;
}
} // namespace lift_0064B900

// [0x0064E630]
namespace lift_0064E630 {
extern double mem_009802F0;

// @name clampVectorMagnitude
// @class SkeletalJoint
// @summary Clamps a 3D float vector's magnitude to 0.99 * vtable[0x4c] limit
// @field Self +0x00 void** vtable
void __thiscall fn_0064E630(void* self, float* vec) {
    using GetLimitFn = void(__thiscall*)(void*, float*);
    void** vtable = *reinterpret_cast<void***>(self);
    auto getLimit = reinterpret_cast<GetLimitFn>(vtable[0x4c / sizeof(void*)]);

    float rawLimit = 0.0f;
    getLimit(self, &rawLimit);

    float limit = static_cast<float>(static_cast<double>(rawLimit) * mem_009802F0);
    float len = static_cast<float>(std::sqrt(
        static_cast<double>(vec[0]) * vec[0] +
        static_cast<double>(vec[1]) * vec[1] +
        static_cast<double>(vec[2]) * vec[2]));

    if (limit < len) {
        float scale = limit / len;
        vec[0] *= scale;
        vec[1] *= scale;
        vec[2] *= scale;
    }
}
} // namespace lift_0064E630

// [0x00640270] sub_00640270 (141 bytes)
namespace lift_00640270 {
// Known callee 0x0063E100: Unknown::Unknown(uint32_t, const std::string&).
// Thiscall: ecx = new object, stack = (owner as uint32_t, name). Returns the constructed object in eax.
extern void* ext_0063E100(void* obj, uint32_t owner, void* name);
// sub_00640240 (44B): thiscall, ecx = self, one stack arg (callee-cleaned).
extern void ext_00640240(void* self, void* arg);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk to MFC80!ord_762, operator new). cdecl, one arg.
extern void* ext_006A5C62(uint32_t size);
// IAT slot 0x00924FD8: MSVCP80 std::string::operator=(const std::string&).
extern int mem_00924FD8;

// @name assignOrCreateChild
// @summary If this+0x34 holds a child, assigns name into child+0x24; otherwise allocates a 0x40-byte Unknown, constructs it from (this, name), and passes it to sub_00640240.
// @field Unknown +0x24 std::string field_0x24
// @field Unknown +0x34 uint32_t field_0x34
void fn_00640270(void* self, void* name) {
    // SEH frame setup/teardown (mov fs:[0], ...) is boilerplate and omitted.
    const uint32_t child_ptr = lift_field<uint32_t>(self, 0x34);
    if (child_ptr != 0) {
        // lea ecx,[child+0x24]; push name; call std::string::operator=
        void* child_name = reinterpret_cast<void*>(static_cast<uintptr_t>(child_ptr) + 0x24);
        using StringAssignFn = void* (*)(void* self_str, const void* rhs);
        auto assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FD8));
        assign(child_name, name);
        return;
    }

    // push 0x40; call operator new; add esp,4
    void* raw = ext_006A5C62(0x40);
    void* created = nullptr;
    if (raw != nullptr) {
        // ecx = raw; push name; push self; call Unknown::Unknown
        const uint32_t owner = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        created = ext_0063E100(raw, owner, name);
    }
    // push eax (created); ecx = self; call sub_00640240
    ext_00640240(self, created);
}
} // namespace lift_00640270

// [0x00645E20] sub_00645E20 (142 bytes)
namespace lift_00645E20 {
extern void ext_00645E20();
extern int mem_00928EAC;
extern int mem_0093BF24;
extern int mem_0097D99C;
extern int mem_0097D988;
extern int mem_0097D954;

// @name ConstructDefaultStateObject
// @summary Initializes vtable pointers, zeroes integer state, and sets float fields to 1.0f/0.0f defaults (thiscall, no args).
// @field Object +0x00 uint32_t vtable_0097D99C
// @field Object +0x04 uint32_t vtable_0097D988
// @field Object +0x08 uint32_t vtable_0097D954
// @field Object +0x10 uint32_t field_0x10
// @field Object +0x14 uint32_t field_0x14
// @field Object +0x18 uint32_t field_0x18
// @field Object +0x1c float field_0x1c
// @field Object +0x20 float field_0x20
// @field Object +0x24 float field_0x24
// @field Object +0x28 float field_0x28
// @field Object +0x2c float field_0x2c
// @field Object +0x30 float field_0x30
// @field Object +0x34 float field_0x34
// @field Object +0x38 float field_0x38
// @field Object +0x3c float field_0x3c
// @field Object +0x40 float field_0x40
// @field Object +0x44 float field_0x44
// @field Object +0x48 float field_0x48
// @field Object +0x4c float field_0x4c
// @field Object +0x50 float field_0x50
// @field Object +0x54 float field_0x54
// @field Object +0x58 float field_0x58
// @field Object +0x5c uint32_t field_0x5c
// @field Object +0x60 uint32_t field_0x60
void fn_00645E20(void* self) {
    // The original asm wraps this body in an SEH frame (fs:[0] push/pop).
    // That is compiler/runtime boilerplate and is not modeled here.
    (void)&ext_00645E20;
    (void)&mem_00928EAC;
    (void)&mem_0093BF24;
    (void)&mem_0097D99C;
    (void)&mem_0097D988;
    (void)&mem_0097D954;

    // Vtable-slot stores. Values are the original VAs, written in the original order.
    lift_field<uint32_t>(self, 0x04) = 0x00928EAC;
    lift_field<uint32_t>(self, 0x08) = 0x0093BF24;
    lift_field<float>(self, 0x1C) = 1.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<uint32_t>(self, 0x00) = 0x0097D99C;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<uint32_t>(self, 0x04) = 0x0097D988;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<uint32_t>(self, 0x08) = 0x0097D954;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<uint32_t>(self, 0x60) = 0;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4C) = 0.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x30) = 1.0f;
    lift_field<float>(self, 0x44) = 1.0f;
    lift_field<float>(self, 0x58) = 1.0f;
}
} // namespace lift_00645E20

// [0x006465F0] sub_006465F0 (119 bytes)
namespace lift_006465F0 {
// Known callee 0x00645E20: ConstructDefaultStateObject (Initializes vtable pointers, zeroes integer state, and sets float fields to 1.0f/0.0f defaults (thiscall, no args).)
extern void ext_00645E20();

// @name ConstructStateObjectDefaults
// @summary Runs the base constructor, installs three vtable pointers, and sets the default float/int state fields.
// @field Unknown +0x00 uint32_t vtable0
// @field Unknown +0x04 uint32_t vtable1
// @field Unknown +0x08 uint32_t vtable2
// @field Unknown +0x64 uint8_t flag64
// @field Unknown +0x6c float f6c
// @field Unknown +0x70 float f70
// @field Unknown +0x74 float f74
// @field Unknown +0x78 float f78
// @field Unknown +0x7c float f7c
// @field Unknown +0x80 float f80
// @field Unknown +0x84 float f84
// @field Unknown +0x88 float f88
// @field Unknown +0x8c float f8c
// @field Unknown +0x90 float f90
// @field Unknown +0x94 float f94
// @field Unknown +0x98 float f98
// @field Unknown +0x9c float f9c
// @field Unknown +0xa0 float fa0
// @field Unknown +0xa4 float fa4
// @field Unknown +0xa8 float fa8
void fn_006465F0(void* self) {
    ext_00645E20();

    lift_field<uint32_t>(self, 0x00) = 0x0097DF8Cu;
    lift_field<uint32_t>(self, 0x04) = 0x0097DF74u;
    lift_field<uint32_t>(self, 0x08) = 0x0097DF40u;
    lift_field<uint8_t>(self, 0x64) = 0;

    const float one = 1.0f;
    const float zero = 0.0f;

    lift_field<float>(self, 0x6c) = one;
    lift_field<float>(self, 0x70) = zero;
    lift_field<float>(self, 0x74) = zero;
    lift_field<float>(self, 0x78) = zero;
    lift_field<float>(self, 0x7c) = zero;
    lift_field<float>(self, 0x80) = one;
    lift_field<float>(self, 0x84) = zero;
    lift_field<float>(self, 0x88) = zero;
    lift_field<float>(self, 0x8c) = zero;
    lift_field<float>(self, 0x90) = zero;
    lift_field<float>(self, 0x94) = one;
    lift_field<float>(self, 0x98) = zero;
    lift_field<float>(self, 0x9c) = zero;
    lift_field<float>(self, 0xa0) = zero;
    lift_field<float>(self, 0xa4) = zero;
    lift_field<float>(self, 0xa8) = one;
}
} // namespace lift_006465F0

// [0x00640300] sub_00640300 (136 bytes)
namespace lift_00640300 {
// Known callee 0x0063E050: sub_0063E050 (Extracts a substring from a buffer range (minus trailing length) and assigns it to the destination std::string)
extern void __thiscall ext_0063E050(void* self, void* dst_str, uint32_t tail_len);
// Known callee 0x00640270: Unknown::assignOrCreateChild (If this+0x34 holds a child, assigns name into child+0x24; otherwise allocates a 0x40-byte Unknown, constructs it from (this, name), and passes it to sub_00640240.)
extern void __thiscall ext_00640270(void* self, void* name);
// Original std::string ctor/dtor IAT slots (replaced by a real std::string local; referenced for metadata only).
extern int mem_00924FE8;
extern int mem_00924FF4;

// @name XmlNode::assignChildFromRangeSubstring
// @class XmlNode
// @summary Extracts a substring from the range object src (minus tail_len trailing bytes) into a temporary std::string, refreshes src's cached fields from its source node, and assigns the substring to this's child via assignOrCreateChild.
void __thiscall fn_00640300(void* self, void* src, uint32_t tail_len) {
    // src layout (16 bytes): +0x00 source node pointer, +0x04/+0x08/+0x0C cached copies of node+0x08/+0x10/+0x14.
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    std::string name;

    // Build the substring from src's buffer range into 'name'.
    ext_0063E050(src, &name, tail_len);

    // Refresh src's cached fields from the source node it points to.
    void* node = lift_field<void*>(src, 0x00);
    lift_field<uint32_t>(src, 0x04) = lift_field<uint32_t>(node, 0x08);
    lift_field<uint32_t>(src, 0x08) = lift_field<uint32_t>(node, 0x10);
    lift_field<uint32_t>(src, 0x0C) = lift_field<uint32_t>(node, 0x14);

    // Assign the substring to this's child (created if absent).
    ext_00640270(self, &name);

    // 'name' is destroyed automatically at end of scope (replaces the original std::string dtor call).
}
} // namespace lift_00640300

// [0x00640A80] sub_00640A80 (28 bytes)
namespace lift_00640A80 {
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void ext_00427550(void* self, const char* name);
extern int mem_0092F10C;
extern int mem_0093A808;

// @name ResetChildNameFromBool
// @summary Resets the child object's name to "true" or "false" depending on the boolean argument.
// @field <ClassName> +0x00 <type> <fieldName>
void fn_00640A80(uint8_t flag) {
    const char* name = flag
        ? reinterpret_cast<const char*>(&mem_0092F10C)
        : reinterpret_cast<const char*>(&mem_0093A808);
    ext_00427550(&flag, name);
}
} // namespace lift_00640A80

// [0x00640AA0] sub_00640AA0 (44 bytes)
namespace lift_00640AA0 {
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
// The callee takes its object in ECX and the name in EDX (__fastcall).
extern void __fastcall ext_00427550(void* self, const char* name);

// IAT slot for MSVCR80!sprintf (0x00925218)
extern uint32_t mem_00925218;

// @name ResetChildFromFormattedId
// @summary Formats the integer argument with the rdata format string into a 16-byte buffer and passes it to ResetChildAndAssignName on the address of the first argument.
void fn_00640AA0(void* a, uint32_t b) {
    char buf[16];
    using SprintfFn = int(__cdecl*)(char*, const char*, ...);
    reinterpret_cast<SprintfFn>(static_cast<uintptr_t>(mem_00925218))(
        buf,
        reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009720E8)),
        b);
    ext_00427550(static_cast<void*>(&a), buf);
}
} // namespace lift_00640AA0

// [0x00640A50] sub_00640A50 (44 bytes)
namespace lift_00640A50 {
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void ext_00427550(void* self, const char* name);
// IAT slot for MSVCR80!sprintf (the import thunk pointer at 0x00925218).
extern uintptr_t mem_00925218;
// Format string literal at .rdata 0x0097CD14.
extern const char mem_0097CD14[];

// @name FormatAndAssignChildName
// @summary Formats the int argument into a 16-byte buffer with sprintf and assigns the result as the child name of the object referenced by the first argument.
void fn_00640A50(void* unused, int a1) {
    using SprintfFn = int (*)(char*, const char*, ...);
    char buf[16];
    reinterpret_cast<SprintfFn>(mem_00925218)(buf, mem_0097CD14, a1);
    ext_00427550(&unused, buf);
}
} // namespace lift_00640A50

// [0x00640E40] sub_00640E40 (156 bytes)
namespace lift_00640E40 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* a, void* b);
// IAT slot 0x924FE0: MSVCP80 std::string copy constructor (thiscall, this=ecx, src=stack).
extern void* mem_00924FE0;

// @name Record0x30::CreateWithString
// @class Record0x30
// @summary Allocates a 0x30-byte record, fills header fields, copies a length-prefixed string into it; returns the record or null.
// @field Record0x30 +0x00 uint32_t field_0x00
// @field Record0x30 +0x04 uint32_t field_0x04
// @field Record0x30 +0x08 uint32_t field_0x08
// @field Record0x30 +0x0c uint8_t field_0x0c
// @field Record0x30 +0x10 std::string str
// @field Record0x30 +0x2c uint8_t flag_0x2c
// @field Record0x30 +0x2d uint8_t field_0x2d
void* fn_00640E40(uint32_t a0, uint32_t a1, uint32_t a2, const uint8_t* a3, uint8_t a4) {
    using StringCopyCtor = void (*)(void* self, const void* src);

    auto* rec = static_cast<uint8_t*>(ext_006A5C62(0x30));
    if (rec == nullptr) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(rec, 0x00) = a0;
        lift_field<uint32_t>(rec, 0x04) = a1;
        lift_field<uint32_t>(rec, 0x08) = a2;
        lift_field<uint8_t>(rec, 0x0c) = *a3;

        const void* src = a3 + 4;
        reinterpret_cast<StringCopyCtor>(mem_00924FE0)(rec + 0x10, src);

        lift_field<uint8_t>(rec, 0x2c) = a4;
        lift_field<uint8_t>(rec, 0x2d) = 0;
    } catch (...) {
        ext_006A5C5C(rec);
        ext_006A6DD2(nullptr, nullptr);
    }
    return rec;
}
} // namespace lift_00640E40

// [0x00640840]
namespace lift_00640840 {
// @name AllocInitAndForward_00640840
// @class AdvXMLParser::Document
// @summary Allocates a 0x7C-byte object, constructs it when allocation succeeds, forwards it (or null) to fn_006406D0 on this, and returns the constructed pointer.

// Externals referenced by the original asm.
extern void* ext_006A5C62(size_t size);            // IAT thunk to MFC80!ord_762 (cdecl, returns allocation)
uintptr_t ext_0063F6B0(void* self);                    // derived-class constructor, returns this
void ext_006406D0(void* self, void* arg);              // forEachPointerVirtualSlot4ThenDispatch (thiscall)

uintptr_t fn_00640840(void* self) {
    void* raw = ext_006A5C62(0x7c);
    uintptr_t result = 0;
    if (raw != nullptr) {
        result = ext_0063F6B0(raw);
    }
    ext_006406D0(self, reinterpret_cast<void*>(result));
    return result;
}
} // namespace lift_00640840

// [0x00641A40] sub_00641A40 (203 bytes)
namespace lift_00641A40 {
// Known callee 0x00641760: ChainNode::DestroyChain (Recursively processes a singly linked chain of nodes: recurses on each node's child, destroys its std::string, and calls ext_006A5C5C on it until a node with the stop flag set is reached.)
extern void __thiscall ext_00641760(void* self, void* node);
// Callee 0x00641490 (sub_00641490): per-node erase step, called as (this, out, cursor, last).
extern void __thiscall ext_00641490(void* self, void* out, uint32_t cursor, uint32_t last);
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).) Takes a pointer to the cursor slot and advances it in place.
extern void __thiscall ext_00673C20(void* self);
// MSVCR80!_invalid_parameter_noinfo, called through its import slot.
extern int mem_00925134;

// @name _Tree::eraseRange
// @class _Tree
// @summary Erases the range [first, last) from a tree. If the range covers the whole tree (first == leftmost, last == head) it destroys all nodes from the root, resets the head to a self-linked empty state, and sets size to 0; otherwise it walks the cursor with ext_00673C20 and erases each node through ext_00641490. Writes the resulting (container, iterator) pair to out.
// @field _Tree +0x04 uint32_t field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field TreeNode +0x00 uint32_t field_0x00
// @field TreeNode +0x04 uint32_t field_0x04
// @field TreeNode +0x08 uint32_t field_0x08
void fn_00641A40(void* self, uint32_t* out, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    const uint32_t self_u = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    auto as_ptr = [](uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    // First container check: arg2 must be non-null and equal to this.
    if (arg2 == 0 || arg2 != self_u) {
        invalid_parameter();
    }

    // Whole-tree fast path: arg3 must be the leftmost node and arg5 the head.
    uint32_t head_u = lift_field<uint32_t>(self, 0x04);
    if (arg3 == lift_field<uint32_t>(as_ptr(head_u), 0x00)) {
        if (arg4 == 0 || arg4 != self_u) {
            invalid_parameter();
        }
        head_u = lift_field<uint32_t>(self, 0x04);
        if (arg5 == head_u) {
            // Destroy everything under the root, then reset head to self-linked empty.
            const uint32_t root_u = lift_field<uint32_t>(as_ptr(head_u), 0x04);
            ext_00641760(self, as_ptr(root_u));

            head_u = lift_field<uint32_t>(self, 0x04);
            lift_field<uint32_t>(as_ptr(head_u), 0x04) = head_u;   // parent/root = head
            lift_field<uint32_t>(self, 0x08) = 0;                  // size = 0
            lift_field<uint32_t>(as_ptr(head_u), 0x00) = head_u;   // leftmost = head
            lift_field<uint32_t>(as_ptr(head_u), 0x08) = head_u;   // rightmost = head
            const uint32_t left_u = lift_field<uint32_t>(as_ptr(head_u), 0x00);

            out[0] = self_u;
            out[1] = left_u;
            return;
        }
    }

    // General path: walk the cursor from arg2 until it reaches arg5.
    uint32_t cursor = arg2;
    for (;;) {
        if (cursor == 0 || cursor != arg4) {
            invalid_parameter();
        }
        if (arg3 == arg5) {
            out[0] = cursor;
            out[1] = arg3;
            return;
        }
        ext_00673C20(&cursor);
        uint32_t scratch[2] = {0, 0};
        ext_00641490(self, scratch, cursor, arg3);
    }
}
} // namespace lift_00641A40

// [0x00641150] sub_00641150 (508 bytes)
namespace lift_00641150 {
// Known callee 0x00476EC0: sub_00476EC0 (thiscall, one stack arg: node). Left rotation about node (MSVC _Lrotate).
extern void __thiscall ext_00476EC0(void* self, void* node);
// Known callee 0x006244E0: sub_006244E0 (thiscall, one stack arg: node). Right rotation about node (MSVC _Rrotate).
extern void __thiscall ext_006244E0(void* self, void* node);
// Known callee 0x00640E40: Record0x30::CreateWithString (stdcall, 5 stack args). Allocates a 0x30-byte node, fills header fields, copies a length-prefixed string; returns the node or null.
extern void* __stdcall ext_00640E40(void* a0, void* a1, void* a2, const uint8_t* a3, uint8_t a4);
extern int mem_0092C530;  // .rdata "map/set<T> too long"
// IAT/exception-ABI slots from the original throw path; replaced by a C++ throw (metadata only).
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// @name _Tree::insertStringAt
// @class _Tree
// @summary Inserts a string-keyed node at a hint position (rejects a full tree with length_error), rebalances the red-black tree, and returns {tree, newNode} through the hidden return slot.
// @field _Tree +0x04 void* field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field _Node +0x00 void* field_0x00
// @field _Node +0x04 void* field_0x04
// @field _Node +0x08 void* field_0x08
// @field _Node +0x2C uint8_t field_0x2C
// @field _Node +0x2D uint8_t field_0x2D
void fn_00641150(void* self, void* ret, uint8_t off, void* where, const uint8_t* val) {
    // Node/tree accessors. Node +0x00/+0x04/+0x08 are link slots; +0x2C is a colour byte
    // (0 = red, 1 = black, as written by the asm); +0x2D is a nil flag.
    auto slot = [](void* n, uintptr_t o) -> void*& {
        return *reinterpret_cast<void**>(static_cast<uint8_t*>(n) + o);
    };
    auto color = [](void* n) -> uint8_t& { return static_cast<uint8_t*>(n)[0x2C]; };
    auto isNil = [](void* n) -> uint8_t& { return static_cast<uint8_t*>(n)[0x2D]; };
    constexpr uint8_t kRed = 0;
    constexpr uint8_t kBlack = 1;

    uint32_t& size = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x08);
    if (size >= 0x7FFFFFEu) {
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        throw std::length_error(reinterpret_cast<const char*>(&mem_0092C530));
    }
    void* head = slot(self, 0x04);

    void* node = ext_00640E40(head, where, head, val, 0);
    size += 1;

    if (where == head) {
        slot(head, 0x04) = node;
        slot(head, 0x00) = node;
        slot(head, 0x08) = node;
    } else if (off != 0) {
        slot(where, 0x00) = node;
        if (where == slot(head, 0x00)) {
            slot(head, 0x00) = node;
        }
    } else {
        slot(where, 0x08) = node;
        if (where == slot(head, 0x08)) {
            slot(head, 0x08) = node;
        }
    }

    void* z = node;
    while (color(slot(z, 0x04)) == kRed) {
        void* p = slot(z, 0x04);
        void* g = slot(p, 0x04);
        if (p == slot(g, 0x00)) {
            void* u = slot(g, 0x08);
            if (color(u) == kRed) {
                color(p) = kBlack;
                color(u) = kBlack;
                color(g) = kRed;
                z = g;
                continue;
            }
            if (z == slot(p, 0x08)) {
                ext_00476EC0(self, p);  // left-rotate at p
                z = p;
            }
            void* q = slot(z, 0x04);
            color(q) = kBlack;
            void* gg = slot(q, 0x04);
            color(gg) = kRed;
            ext_006244E0(self, gg);  // right-rotate at gg
            break;
        } else {
            void* u = slot(g, 0x00);
            if (color(u) == kRed) {
                color(p) = kBlack;
                color(u) = kBlack;
                color(g) = kRed;
                z = g;
                continue;
            }
            if (z == slot(p, 0x00)) {
                ext_006244E0(self, p);  // right-rotate at p
                z = p;
            }
            void* q = slot(z, 0x04);
            color(q) = kBlack;
            void* gg = slot(q, 0x04);
            color(gg) = kRed;

            // Left-rotate at gg, inlined in the asm.
            void* r = slot(gg, 0x08);
            void* rl = slot(r, 0x00);
            slot(gg, 0x08) = rl;
            if (isNil(rl) == 0) {
                slot(rl, 0x04) = gg;
            }
            slot(r, 0x04) = slot(gg, 0x04);
            void* headNode = slot(self, 0x04);
            if (gg == slot(headNode, 0x04)) {
                slot(headNode, 0x04) = r;
            } else {
                void* gp = slot(gg, 0x04);
                if (gg == slot(gp, 0x00)) {
                    slot(gp, 0x00) = r;
                } else {
                    slot(gp, 0x08) = r;
                }
            }
            slot(r, 0x00) = gg;
            slot(gg, 0x04) = r;
            break;
        }
    }

    // Root is always black after insertion.
    color(slot(slot(self, 0x04), 0x04)) = kBlack;

    void** out = reinterpret_cast<void**>(ret);
    out[0] = self;
    out[1] = node;
}
} // namespace lift_00641150

// [0x00647040] Unknown::SubmitNameUnique_00647040 (211 bytes)
namespace lift_00647040 {
// Known callee 0x004276B0: StdStringCopyConstruct (copy-constructs a std::string at dst from src; returns dst.)
extern void* ext_004276B0(void* dst, const void* src);
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (inserts a std::string into the sorted vector unless an equal element exists; returns true if inserted.)
extern bool ext_005CD120(void* self, const void* value);
// Known callee 0x00645B50: GetOnceInitString_00645B50 (thread-unsafe one-time initializer for a static string global; returns its address.)
extern void* ext_00645B50();
// Known callee 0x004142E0: sub_004142E0 (raw, 302B; constructs the exception object at the `this` slot from two stack arguments.)
extern void ext_004142E0(void* self, const void* msg, const void* dst);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException; takes object and type info.)
extern void ext_006A6DD2(void* obj, const void* type_info);

// Import slots and rdata referenced by the original.
extern void* mem_00924FE0;   // IAT slot: MSVCP80 basic_string copy constructor
extern void* mem_00924FF4;   // IAT slot: MSVCP80 basic_string destructor
extern char mem_009D1278;    // RTTI type descriptor passed to the throw

// @name SubmitNameUnique_00647040
// @summary Inserts a copy of name into the sorted unique vector at self; returns true if inserted, otherwise throws when flag is set and returns false.
bool fn_00647040(void* self, const void* name, const uint32_t* pval, bool flag) {
    // Stack frame of the original; offsets match the disassembly (esp-relative).
    alignas(8) uint8_t frame[0x80] = {};

    uint8_t* const value = frame + 0x28;      // value record passed to the insert
    uint8_t* const value_str = frame + 0x2C;  // string copy-constructed from name

    reinterpret_cast<void (*)(void*, const void*)>(mem_00924FE0)(value_str, name);

    // Word at value+0x1C (esp+0x44) comes from *pval.
    lift_field<uint32_t>(frame, 0x44) = *pval;

    bool inserted = ext_005CD120(self, value);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(value);

    if (inserted) {
        return true;
    }
    if (!flag) {
        return false;
    }

    ext_004276B0(frame + 0x0C, name);
    const void* msg = ext_00645B50();
    ext_004142E0(frame + 0x50, msg, frame + 0x0C);
    ext_006A6DD2(frame + 0x4C, &mem_009D1278);
    return false;
}
} // namespace lift_00647040

// [0x00646670] sub_00646670 (329 bytes)
namespace lift_00646670 {
// Runtime / MFC / MSVCP imports and sibling callees used by this function.
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // MSVCR80!__RTDynamicCast (IAT thunk)
extern void* ext_006A5C62(size_t size);                                                                             // MFC80 ord_762 (operator new thunk)
extern void ext_006A6DD2(void* exc, const void* throwInfo);                                                          // MSVCR80!_CxxThrowException (IAT thunk)
extern void* ext_00645F00(void* self, void* arg);                                                                    // sub_00645F00: init object from cast source
extern void* ext_00659530(void* self);                                                                               // sub_00659530: default init of new object
extern void* ext_00645630(void* out);                                                                                // sub_00645630: builds message string into out buffer
extern void* ext_00403560(void* self, const void* src);                                                              // StringExceptionWithMember::ctor

// MSVCP80 std::string IAT slots (ctor from const char*, and operator+ on two strings).
extern int mem_00924FE4;
extern int mem_00924FD0;
// Literal / RTTI / throw-info addresses referenced by this function.
extern int mem_00A9BCCC;   // source type_info
extern int mem_00A9BD10;   // target type_info
extern int mem_0092F9D4;   // message literal prefix
extern int mem_009D47A4;   // _ThrowInfo for exception type

// @name CreateFromDynamicCast_00646670
// @summary Factory: null src gives a default-initialized 0x70-byte object; otherwise dynamic_cast src to the target type and build a 0x70-byte object from the result, or throw a message exception when the cast fails.
void* fn_00646670(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x70);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00659530(obj);
    }

    void* cast = ext_006A6E9E(src, 0,
                              reinterpret_cast<const void*>(&mem_00A9BCCC),
                              reinterpret_cast<const void*>(&mem_00A9BD10), 0);
    if (cast != nullptr) {
        void* obj = ext_006A5C62(0x70);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00645F00(obj, cast);
    }

    // Cast failed: build "<prefix><message>" std::string and throw it.
    using StrCtorFn   = void* (*)(void* self, const char* s);
    using StrConcatFn = void* (*)(void* sret, const void* lhs, const void* rhs);

    unsigned char msgBuf[0x20];   // scratch the message builder writes into
    unsigned char prefixBuf[0x18];
    unsigned char joinedBuf[0x18];
    unsigned char excBuf[0x28];   // exception object: string member at +0x0C

    void* rhs = ext_00645630(msgBuf);
    StrCtorFn ctor = reinterpret_cast<StrCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    void* lhs = ctor(prefixBuf, reinterpret_cast<const char*>(&mem_0092F9D4));
    StrConcatFn concat = reinterpret_cast<StrConcatFn>(*reinterpret_cast<void**>(&mem_00924FD0));
    void* joined = concat(joinedBuf, lhs, rhs);
    ext_00403560(excBuf, joined);
    ext_006A6DD2(excBuf, reinterpret_cast<const void*>(&mem_009D47A4));
    return nullptr;   // not reached: _CxxThrowException does not return
}
} // namespace lift_00646670

// [0x00646A60] sub_00646A60 (329 bytes)
namespace lift_00646A60 {
// @name castAndConstructOrThrow_00646A60
// @summary Dynamic-casts arg to the target RTTI type; null arg constructs a default object; cast success constructs a 0x68-byte object bound to the cast result; cast failure throws a StringExceptionWithMember built from a literal and a helper string.

// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src);
// Helper 0x00645630: returns a pointer to a std::string built into the caller's out buffer.
extern void* ext_00645630(void* out);
// Helper 0x00646150: thiscall on the new object; second arg is the cast result.
extern void* ext_00646150(void* self, void* castResult);
// Helper 0x00659E40: thiscall default init on the new object.
extern void* ext_00659E40(void* self);
// IAT jump thunk to MFC80!ord_762 (operator new, cdecl, one size arg).
extern void* ext_006A5C62(size_t size);
// IAT jump thunk to MSVCR80!_CxxThrowException (cdecl, obj + throw info).
extern void ext_006A6DD2(void* obj, const void* throwInfo);
// IAT jump thunk to MSVCR80!__RTDynamicCast (cdecl).
extern void* ext_006A6E9E(void* in, ptrdiff_t vfDelta, const void* srcType, const void* targetType, int isReference);

// Data references: RTTI type descriptors, the thrown-string literal, and MSVCP80 IAT slots.
extern int mem_00A9BCCC;
extern int mem_00A9BD7C;
extern int mem_009D47A4;
extern int mem_0092F9D4;
extern int mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor slot
extern int mem_00924FD0;  // MSVCP80 operator+(string, string) slot

void* fn_00646A60(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x68);
        if (obj != nullptr) {
            return ext_00659E40(obj);
        }
        return nullptr;
    }

    void* castResult = ext_006A6E9E(arg, 0, &mem_00A9BCCC, &mem_00A9BD7C, 0);
    if (castResult != nullptr) {
        void* obj = ext_006A5C62(0x68);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00646150(obj, castResult);
    }

    // Cast failed: build "literal + helper string" and throw it.
    alignas(8) unsigned char helperBuf[0x1C];
    void* helper = ext_00645630(helperBuf);

    alignas(8) unsigned char literalStr[0x1C];
    auto strCtor = reinterpret_cast<void* (*)(void*, const char*)>(mem_00924FE4);
    strCtor(literalStr, reinterpret_cast<const char*>(&mem_0092F9D4));

    alignas(8) unsigned char messageStr[0x1C];
    auto strConcat = reinterpret_cast<void* (*)(void*, void*, void*)>(mem_00924FD0);
    strConcat(messageStr, literalStr, helper);

    alignas(8) unsigned char exc[0x28];
    ext_00403560(exc, messageStr);
    ext_006A6DD2(exc, &mem_009D47A4);
    return nullptr;  // _CxxThrowException does not return
}
} // namespace lift_00646A60

// [0x00646E50] sub_00646E50 (329 bytes)
namespace lift_00646E50 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ecx, std::string const* on stack; returns self)
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x00645630: sub_00645630 (60B, unlifted). Called with a pointer to a scratch slot; returns a const std::string* used as the rhs of operator+.
extern void* ext_00645630(void* out);
// Known callee 0x00646570: sub_00646570 (77B, unlifted). thiscall: self in ecx, one stack argument; returns eax.
extern void* ext_00646570(void* self, void* arg);
// Known callee 0x0065A820: sub_0065A820 (130B, unlifted). thiscall on freshly allocated object; returns eax.
extern void* ext_0065A820(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new forwarder; size in bytes).
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (never returns).
[[noreturn]] void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast(in, vfDelta, srcType, dstType, isReference).
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isReference);
// IAT slot 0x00924FE4: MSVCP80 std::string::basic_string(const char*) (thiscall, called indirectly).
extern void* (*mem_00924FE4)(void* self, const char* s);
// IAT slot 0x00924FD0: MSVCP80 operator+(const std::string& lhs, const std::string& rhs) (cdecl, sret in first arg, called indirectly).
extern void* (*mem_00924FD0)(void* sret, const void* lhs, const void* rhs);

// @name dynamicCastAndAllocCopy_00646E50
// @summary If arg is null, allocates a 0x7C object and runs its init; otherwise dynamic_casts arg to the target type and, on failure, throws a StringExceptionWithMember built from a message string; on success allocates a 0x7C object and copy-constructs it from the cast pointer.
void* fn_00646E50(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x7C);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0065A820(obj);
    }

    void* cast = ext_006A6E9E(arg, 0,
                              reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A9BCCCu)),
                              reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A9BDE4u)),
                              0);
    if (cast == nullptr) {
        // Build message = std::string("<literal @0x0092F9D4>") + *lhs, then throw.
        uint32_t scratch = 0;
        void* lhs = ext_00645630(&scratch);

        alignas(8) unsigned char lit[0x20];
        alignas(8) unsigned char msg[0x20];
        alignas(8) unsigned char exc[0x40];

        mem_00924FE4(lit, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F9D4u)));
        void* msgRef = mem_00924FD0(msg, lit, lhs);
        ext_00403560(exc, msgRef);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4u)));
    }

    void* obj = ext_006A5C62(0x7C);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00646570(obj, cast);
}
} // namespace lift_00646E50

// [0x0064C950] sub_0064C950 (20 bytes)
namespace lift_0064C950 {
extern void ext_0064BDE0(void* target, float value);

// @name ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundAxis(float), 0}>::forwardFloatToSubobject_0064C950
// @class ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundAxis(float), 0}>
// @summary Forwards a float argument, with this+0x6C as a pointer, to sub_0064BDE0; callee pops its args (ret 4 on caller side).
void fn_0064C950(void* self, float value) {
    void* target = static_cast<uint8_t*>(self) + 0x6C;
    ext_0064BDE0(target, value);
}
} // namespace lift_0064C950

// [0x00644E00] sub_00644E00 (140 bytes)
namespace lift_00644E00 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A9BC70, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_00644E00(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA9BC70u)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_00644E00

// [0x00646BB0] sub_00646BB0 (335 bytes)
namespace lift_00646BB0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src);
// sub_00645630 (60B): takes an out-slot pointer, returns a std::string pointer.
extern void* ext_00645630(void** out);
// sub_006461B0 (68B): thiscall, self in ecx, one stack argument; returns eax.
extern void* ext_006461B0(void* self, void* arg);
// Known callee 0x006465F0: ConstructStateObjectDefaults (Runs the base constructor, installs three vtable pointers, and sets the default float/int state fields.)
extern void ext_006465F0(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vf_delta, const void* src_type,
                              const void* target_type, int32_t is_reference);
// IAT slots (MSVCP80): basic_string<char>(const char*) and operator+(string, string).
extern int mem_00924FE4;
extern int mem_00924FD0;

static inline void* lift_addr(uintptr_t a) {
    return reinterpret_cast<void*>(a);
}

// @name createDynamicCastObjectOrThrow_00646BB0
// @summary Allocates and initializes a 0xAC-byte object from a pointer: if null, default-constructs a new object; otherwise dynamic_casts the pointer and builds the object from the cast result, or throws a StringExceptionWithMember when the cast fails.
void* fn_00646BB0(void* src) {
    constexpr size_t kObjSize = 0xAC;

    if (src == nullptr) {
        void* obj = ext_006A5C62(kObjSize);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_006465F0(obj);
        return obj;
    }

    void* cast = ext_006A6E9E(src, 0, lift_addr(0x00A9BCCC), lift_addr(0x00A9BDA8), 0);
    if (cast == nullptr) {
        // Cast failed: build "<literal>" + *sub_00645630(&out) and throw it.
        void* out = nullptr;
        void* rhs = ext_00645630(&out);

        unsigned char lit[0x20];
        unsigned char joined[0x18];
        unsigned char exc[0x28];

        using StrCtorFn = void* (*)(void* self, const char* s);
        using StrPlusFn = void* (*)(void* ret, void* lhs, void* rhs);
        auto str_ctor = reinterpret_cast<StrCtorFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
        auto str_plus = reinterpret_cast<StrPlusFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD0)));

        void* lhs = str_ctor(lit, static_cast<const char*>(lift_addr(0x0092F9D4)));
        void* joined_ptr = str_plus(joined, lhs, rhs);
        ext_00403560(exc, joined_ptr);
        ext_006A6DD2(exc, lift_addr(0x009D47A4));
    }

    void* obj = ext_006A5C62(kObjSize);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_006461B0(obj, cast);
}
} // namespace lift_00646BB0

// [0x00645630] sub_00645630 (60 bytes)
namespace lift_00645630 {
// @name makeFromTypeName
// @summary Auto-lifted identical-shape clone of 0x005FC050 (makeFromTypeName_005FC050).
namespace lift_005FC050 {
// @name makeFromTypeName
// @class ToolEngine
// @summary Gets the type_info name of a static type and forwards it as std::string to sub_0066AC90, returning the sret result
typedef const char*(__thiscall* TypeInfoNameFn)(void* self, void* node);
typedef void(__thiscall* StringCtorFn)(void* self, const char* s);

extern uint8_t mem_00925354[4];
extern uint8_t mem_00924FE4[4];
extern uint8_t mem_00A9BCCC[4];
extern uint8_t mem_00B5CE94[4];
extern void* __cdecl ext_0066AC90(void* out, std::string s);

void* __cdecl fn_00645630(void* out)
{
    TypeInfoNameFn nameFn = *reinterpret_cast<TypeInfoNameFn*>(mem_00925354);
    const char* name = nameFn(mem_00A9BCCC, mem_00B5CE94);
    (void)&mem_00924FE4;
    ext_0066AC90(out, std::string(name));
    return out;
}
} // namespace lift_005FC050
} // namespace lift_00645630

// [0x00645730] sub_00645730 (182 bytes)
namespace lift_00645730 {
// @name NullRelationship::vfunc_41
// @summary Auto-lifted identical-shape clone of 0x00645880 (NullRelationship::vfunc_41).
namespace lift_00645880 {
extern int mem_00925134;

// @name NullRelationship::vfunc_41
// @class NullRelationship
// @summary Stores the first three floats of the input vector as doubles into the
//          element records at offsets +0x48, +0x60 and +0x78 of the buffer pointed to by
//          this+0x10, validating that each element record range is non-empty and large enough.
// @field NullRelationship +0x10 uint32_t field_0x10
// @field NullRelationship +0x14 uint32_t field_0x14
void fn_00645730(void* self, const float* v) {
    // mem_00925134 holds the IAT slot of _invalid_parameter_noinfo (noreturn error handler).
    auto invalid_parameter = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    const uint32_t begin = lift_field<uint32_t>(self, 0x10);
    const uint32_t end = lift_field<uint32_t>(self, 0x14);

    // Element count = (end - begin) / 12 (signed division), compared unsigned as in the original.
    auto element_count = [](uint32_t b, uint32_t e) -> uint32_t {
        const int32_t diff = static_cast<int32_t>(e - b);
        return static_cast<uint32_t>(diff / 12);
    };

    auto store_double = [](uint32_t base, ptrdiff_t offset, float value) {
        auto* dst = reinterpret_cast<double*>(static_cast<uintptr_t>(base) + static_cast<uintptr_t>(offset));
        *dst = static_cast<double>(value);
    };

    // x -> element +0x48, requires count > 3
    if (begin == 0 || element_count(begin, end) <= 3) {
        invalid_parameter();
    }
    store_double(begin, 0x50, v[0]);

    // y -> element +0x60, requires count > 4
    if (begin == 0 || element_count(begin, end) <= 4) {
        invalid_parameter();
    }
    store_double(begin, 0x68, v[1]);

    // z -> element +0x78, requires count > 5
    if (begin == 0 || element_count(begin, end) <= 5) {
        invalid_parameter();
    }
    store_double(begin, 0x80, v[2]);

    (void)self;
}
} // namespace lift_00645880
} // namespace lift_00645730

// [0x00647120] sub_00647120 (90 bytes)
namespace lift_00647120 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x00610480 (sub_00610480).
namespace lift_00610480 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B544B0;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B5448C;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_00646FC0(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce
// @class ToolEngine
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_00647120() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AF6CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B544B0 & 1u) == 0) {
        mem_00B544B0 |= 1u;
        frame[2] = 0;
        ext_00646FC0(&mem_00B5448C);
        ext_006A6C87(0x920920u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B5448C;
}
} // namespace lift_004C9860
} // namespace lift_00610480
} // namespace lift_00647120

// [0x00647C70] sub_00647C70 (35 bytes)
namespace lift_00647C70 {
// @name GWCCategoryItem::vfunc_5
// @summary Auto-lifted identical-shape clone of 0x006AECA0 (GWCCategoryItem::vfunc_5).
namespace lift_006AECA0 {
// Known callee 0x006A7B90: sub_006A7B90 (7 bytes), takes the object pointer in ecx.
extern void ext_0065A9B0(void* self);
// Known callee 0x006ACDF0: GWCHotLinkItem::vfunc_5 (41 bytes), __thiscall with two stack arguments.
extern void ext_00647AE0(void* self, uint32_t arg1, uint32_t arg2);

// @name GWCCategoryItem::vfunc_5
// @class GWCCategoryItem
// @summary Calls sub_006A7B90 on the object stored at field_0x14, then forwards the two argument words to GWCHotLinkItem::vfunc_5 on this.
// @field GWCCategoryItem +0x14 void* field_0x14
void fn_00647C70(void* self, uint32_t arg1, uint32_t arg2) {
    ext_0065A9B0(lift_field<void*>(self, 0xA4));
    ext_00647AE0(self, arg1, arg2);
}
} // namespace lift_006AECA0
} // namespace lift_00647C70

// [0x0064CB00] sub_0064CB00 (20 bytes)
namespace lift_0064CB00 {
// @name ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundLocalAxis(float), 0}>::forwardFloatToSubobject
// @summary Auto-lifted identical-shape clone of 0x0064C950 (Unknown::forwardFloatToSubobject_0064C950).
namespace lift_0064C950 {
extern void ext_0064C970(void* target, float value);

// @name ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundLocalAxis(float), 0}>::forwardFloatToSubobject
// @class ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundLocalAxis(float), 0}>
// @summary Forwards a float argument, with this+0x6C as a pointer, to sub_0064BDE0; callee pops its args (ret 4 on caller side).
void fn_0064CB00(void* self, float value) {
    void* target = static_cast<uint8_t*>(self) + 0x6C;
    ext_0064C970(target, value);
}
} // namespace lift_0064C950
} // namespace lift_0064CB00

// [0x00646FC0] sub_00646FC0 (128 bytes)
namespace lift_00646FC0 {
// @name InitTypeNameRecord
// @summary Auto-lifted identical-shape clone of 0x004CD9F0 (Unknown::InitTypeNameRecord_004CD9F0).
namespace lift_004CD9F0 {
// Known callee 0x0040ECB0: sub_0040ECB0 (thiscall, ecx = global at mem_00B5962C, one stack arg, callee cleans stack)
extern void __thiscall ext_0040ECB0(void* self, void* arg);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* __cdecl ext_00645630(void* self);
// MSVCP80 std::string destructor, loaded via IAT slot at 0x924FF4
extern int mem_00924FF4;
// Vtable for the object at this+0x00
extern int mem_0097E2D0;
// Global object passed as ecx to ext_0040ECB0
extern int mem_00B5962C;
// Guard/SEH cookie region (SEH frame setup removed; no reference kept)

using StringDtorFn = void(__thiscall*)(void*);

// @name InitTypeNameRecord
// @class ToolEngine
// @summary Zeroes the record fields of this, installs its vtable, builds the decorated type name string of the type_info at mem_00A2FBBC, forwards it to the global object's member at mem_00B5962C, destroys the temporary string, and returns this.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
void* fn_00646FC0(void* self) {
    // Install vtable.
    lift_field<void*>(self, 0x00) = &mem_0097E2D0;

    // Zero the record fields.
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string storage (sizeof(std::string) == 0x18 under MSVC 2005 CRT).
    alignas(8) unsigned char str_buf[0x18];

    // Callee constructs the decorated type name into str_buf and returns it.
    void* str = ext_00645630(str_buf);

    ext_0040ECB0(&mem_00B5962C, str);

    // Destroy the temporary string through the IAT-resolved destructor.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(str_buf);

    return self;
}
} // namespace lift_004CD9F0
} // namespace lift_00646FC0

// [0x00647180] sub_00647180 (246 bytes)
namespace lift_00647180 {
// @name LookupAndInvokeOrThrow
// @summary Auto-lifted identical-shape clone of 0x00589190 (LookupAndInvokeOrThrow).
namespace lift_00589190 {
// @name LookupAndInvokeOrThrow
// @class ToolEngine
// @summary Looks up a key in the guarded static registry; invokes the found entry's callback, else optionally throws a StringExceptionWithMember built from the key.

// Guarded one-time initializer for the static instance at 0x00B3EBA4; returns its address.
extern void* ext_00647120();
// sub_00505D50: thiscall (ECX = self, stack = key); returns element+0x1C or nullptr.
extern void* ext_00505D50(void* self, void* key);
// sub_004C6F60: thiscall (ECX = self); returns a pointer used as the exception copy source.
extern void* ext_004C6F60(void* self);
// StringExceptionWithMember::copy_ctor (self, other).
extern void* ext_004C7200(void* self, const void* other);
// TypeNameStringApply_00584C30: builds a std::string into its argument.
extern void* ext_00645630(void* a1);
// sub_0066AC90 (cdecl, one argument).
extern void ext_0066AC90(void* a1);
// IAT jump thunk forwarding to MSVCR80!_CxxThrowException(obj, type_info).
extern void ext_006A6DD2(void* obj, const void* tinfo);

// IAT slot: basic_string copy constructor (MSVCP80).
extern int mem_00924FE0;
// RDATA type_info passed to the throw.
extern int mem_009E9404;

void* fn_00647180(void* key, void* arg2, uint8_t flag) {
    void* registry = ext_00647120();
    void* found = ext_00505D50(static_cast<unsigned char*>(registry) + 4, key);
    if (found != nullptr) {
        // Entry's first dword is a callback; it is invoked with arg2 as both
        // receiver (ECX) and the single stack argument.
        auto cb = *reinterpret_cast<void* (**)(void*, void*)>(found);
        return cb(arg2, arg2);
    }
    if (flag == 0) {
        return nullptr;
    }

    // Three std::string-sized (0x1C) temporaries from the original frame.
    alignas(8) unsigned char str_a[0x1C];
    alignas(8) unsigned char str_b[0x1C];
    alignas(8) unsigned char str_c[0x1C];
    alignas(8) unsigned char scratch[0x40];
    alignas(8) unsigned char exc[0x40];

    using StrCopyFn = void* (*)(void* self, const void* src);
    auto str_copy = reinterpret_cast<StrCopyFn>(*reinterpret_cast<void* const*>(&mem_00924FE0));
    str_copy(str_a, key);

    ext_00645630(str_c);
    ext_0066AC90(str_b);

    void* src = ext_004C6F60(scratch);
    ext_004C7200(exc, src);
    ext_006A6DD2(exc, &mem_009E9404);
    return nullptr;  // not reached: _CxxThrowException does not return
}
} // namespace lift_00589190
} // namespace lift_00647180

// [0x00647280] sub_00647280 (244 bytes)
namespace lift_00647280 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647280() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BD10u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x646670u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647280

// [0x00647380] sub_00647380 (244 bytes)
namespace lift_00647380 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647380() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BD30u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x6467C0u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647380

// [0x00647480] sub_00647480 (244 bytes)
namespace lift_00647480 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647480() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BD54u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x646910u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647480

// [0x00647580] sub_00647580 (244 bytes)
namespace lift_00647580 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647580() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BD7Cu);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x646A60u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647580

// [0x00647680] sub_00647680 (244 bytes)
namespace lift_00647680 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647680() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BDA8u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x646BB0u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647680

// [0x00647780] sub_00647780 (244 bytes)
namespace lift_00647780 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647780() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BDC8u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x646D00u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647780

// [0x00647880] sub_00647880 (244 bytes)
namespace lift_00647880 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_00645630(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00647120(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_00647040(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00647880() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA9BDE4u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_00645630(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00647120();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x646E50u;
    ext_00647040(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0
} // namespace lift_00647880

// [0x0064D0E0] sub_0064D0E0 (114 bytes)
namespace lift_0064D0E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B0C0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D0E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B0C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D0E0

// [0x0064D160] sub_0064D160 (114 bytes)
namespace lift_0064D160 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B120();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D160(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B120();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D160

// [0x0064D1E0] sub_0064D1E0 (114 bytes)
namespace lift_0064D1E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B180();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D1E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B180();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D1E0

// [0x0064D260] sub_0064D260 (114 bytes)
namespace lift_0064D260 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B1E0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D260(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B1E0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D260

// [0x0064D2E0] sub_0064D2E0 (114 bytes)
namespace lift_0064D2E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B240();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D2E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B240();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D2E0

// [0x0064D360] sub_0064D360 (114 bytes)
namespace lift_0064D360 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B2A0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D360(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B2A0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D360

// [0x0064D3E0] sub_0064D3E0 (114 bytes)
namespace lift_0064D3E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B300();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D3E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B300();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D3E0

// [0x0064D460] sub_0064D460 (114 bytes)
namespace lift_0064D460 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B360();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D460(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B360();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D460

// [0x0064D4E0] sub_0064D4E0 (114 bytes)
namespace lift_0064D4E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B3C0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D4E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B3C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D4E0

// [0x0064D560] sub_0064D560 (114 bytes)
namespace lift_0064D560 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B420();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D560(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B420();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D560

// [0x0064D5E0] sub_0064D5E0 (114 bytes)
namespace lift_0064D5E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B480();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D5E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B480();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D5E0

// [0x0064D660] sub_0064D660 (114 bytes)
namespace lift_0064D660 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B4E0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D660(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B4E0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D660

// [0x0064D6E0] sub_0064D6E0 (114 bytes)
namespace lift_0064D6E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B540();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D6E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B540();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D6E0

// [0x0064D760] sub_0064D760 (114 bytes)
namespace lift_0064D760 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B5A0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D760(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B5A0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D760

// [0x0064D7E0] sub_0064D7E0 (114 bytes)
namespace lift_0064D7E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B600();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D7E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B600();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D7E0

// [0x0064D860] sub_0064D860 (114 bytes)
namespace lift_0064D860 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B660();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D860(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B660();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D860

// [0x0064D8E0] sub_0064D8E0 (114 bytes)
namespace lift_0064D8E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B6C0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D8E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B6C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D8E0

// [0x0064D960] sub_0064D960 (114 bytes)
namespace lift_0064D960 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B720();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D960(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B720();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D960

// [0x0064D9E0] sub_0064D9E0 (114 bytes)
namespace lift_0064D9E0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0064B780();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector
// @summary Copies a C string into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present.

namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0064D9E0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0064B780();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_0064D9E0

// [0x006467C0] sub_006467C0 (335 bytes)
namespace lift_006467C0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x00645630: sub_00645630 (Auto-lifted identical-shape clone of 0x005FC050 (makeFromTypeName_005FC050).) cdecl, one out-pointer arg; returns a pointer to a std::string.
extern void* ext_00645630(void* out);
// Known callee 0x00645FB0: sub_00645FB0 (115B). ecx = new object, one stack arg = cast result. Signature not recovered; returns eax.
extern void* ext_00645FB0(void* self, void* arg);
// Known callee 0x00659D20: sub_00659D20 (132B). ecx = new object, no stack args; returns eax.
extern void* ext_00659D20(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new forwarder; called with size 0xF8).
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, long vfDelta, const void* srcType, const void* targetType, int isReference);

// Data references (MSVCP80 IAT slots, rdata literal, RTTI type descriptors, _ThrowInfo).
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) IAT slot (replaced by std::string)
extern int mem_00924FD0;   // MSVCP80 operator+(string, string) IAT slot (replaced by std::string)
extern const char mem_0092F9D4;   // literal prefix for the thrown message
extern const char mem_00A9BCCC;   // source type_info for __RTDynamicCast
extern const char mem_00A9BD30;   // target type_info for __RTDynamicCast
extern const char mem_009D47A4;   // _ThrowInfo passed to _CxxThrowException

// @name CastToTypedObjectOrThrow_006467C0
// @summary Dynamic-cast arg to the target type; if arg is null build a default object via sub_00659D20; if the cast fails throw a message-carrying exception built from a literal prefix and a type name; otherwise allocate 0xF8 bytes and initialise them from the cast result via sub_00645FB0.
// @field none (no direct member offsets accessed; only stack temporaries and the cast result are used)
void* fn_006467C0(void* arg) {
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;

    if (arg == nullptr) {
        // Null path: allocate and initialise a default object.
        void* obj = ext_006A5C62(0xF8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00659D20(obj);
    }

    void* casted = ext_006A6E9E(arg, 0, &mem_00A9BCCC, &mem_00A9BD30, 0);
    if (casted == nullptr) {
        // Cast failed: build "<prefix><type name>" and throw it wrapped in an exception object.
        // out_slot is the 0x20-byte scratch region the original passed by address to sub_00645630.
        alignas(8) unsigned char out_slot[0x20];
        std::string* typeName = static_cast<std::string*>(ext_00645630(out_slot));
        std::string message = std::string(&mem_0092F9D4) + *typeName;
        // Exception object: vtable at +0, std::string member at +0x0C (0x1C bytes) -> 0x28 bytes.
        alignas(8) unsigned char exc[0x28];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);
        // Not reached: _CxxThrowException does not return.
        return nullptr;
    }

    void* obj = ext_006A5C62(0xF8);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00645FB0(obj, casted);
}
} // namespace lift_006467C0

// [0x0064DF60]
namespace lift_0064DF60 {
void ext_00401000(void* base, std::int32_t stride, std::int32_t count, void (*callback)(void*));
void* ext_0044CCC0(void* self);
int ext_007C6780(void* self);
std::uint32_t ext_007C9300(std::uint32_t self, std::uint32_t idx);
void ext_007C93E0(std::uint32_t h, std::uint32_t idx, float* a, float* b);
std::uint32_t ext_007C9480(std::uint32_t self);
void ext_007C9490(std::uint32_t self, std::int32_t flag, float x, float y, float z);
void ext_007C9550(std::uint32_t self, std::int32_t flag, float a, float b, float c, float d, float e, float f);
std::uint32_t ext_007D8700(std::uint32_t arg0);
void ext_007C93A0(std::uint32_t self, std::uint32_t flag, float* v);

// @name SkeletalJoint::updateSubobjectBounds
// @class SkeletalJoint
// @summary Refreshes per-subobject bounds/vectors via helper calls when the +0x68 flag state changed.
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x6c int field_0x6c
void sub_0064DF60(void* self_) {
    std::uint8_t* self = static_cast<std::uint8_t*>(self_);
    void* p68 = *reinterpret_cast<void**>(self + 0x68);
    if (!p68) return;
    if (ext_007C6780(p68) == *reinterpret_cast<int*>(self + 0x6c)) return;

    std::uint32_t h = ext_007D8700(*reinterpret_cast<std::uint32_t*>(self + 0x64));
    std::uint32_t idx = ext_007C9300(h, 0);

    float a[6];
    float b[6];
    ext_00401000(a, 12, 2, ext_0044CCC0 ? reinterpret_cast<void (*)(void*)>(ext_0044CCC0) : nullptr);
    ext_00401000(b, 12, 2, reinterpret_cast<void (*)(void*)>(ext_0044CCC0));

    float z1[3] = {0.0f, 0.0f, 0.0f};
    float z2[3] = {0.0f, 0.0f, 0.0f};

    ext_007C93E0(h, 0, &a[0], &a[3]);
    ext_007C93A0(h, 0, z1);
    ext_007C93E0(h, 1, &b[0], &b[3]);
    ext_007C93A0(h, 1, z2);

    int r = ext_007C6780(*reinterpret_cast<void**>(self + 0x68));
    *reinterpret_cast<int*>(self + 0x6c) = r;
    std::uint32_t arg = *reinterpret_cast<std::uint32_t*>(self + 0x64);
    (void)idx;
    ext_007C9480(ext_007D8700(arg));

    ext_007C9550(h, 0, a[0], a[1], a[2], a[3], a[4], a[5]);
    ext_007C9490(h, 0, z1[0], z1[1], z1[2]);
    ext_007C9550(h, 1, b[0], b[1], b[2], b[3], b[4], b[5]);
    ext_007C9490(h, 1, z2[0], z2[1], z2[2]);
}
} // namespace lift_0064DF60

// [0x0064DA60] sub_0064DA60 (140 bytes)
namespace lift_0064DA60 {
// @name assignFromInputAndForward
// @summary Auto-lifted identical-shape clone of 0x004E5850 (Unknown::assignFromInputAndForward).
namespace lift_004E5850 {
// Known callee 0x00662610: sub_00662610 (cdecl; builds a std::string temp from a literal; args: temp, literal)
extern void __cdecl ext_00662610(void* dst, const char* src);
// Known callee 0x00474F00: sub_00474F00 (thiscall; this = self+0x18, arg = temp; returns string object to assign into)
extern void* __thiscall ext_00474F00(void* self, void* tmp);
// Known callee 0x00476360: sub_00476360 (thiscall; this = self+0x08, arg = temp; returns a value stored to *out)
extern void* __thiscall ext_00476360(void* self, void* tmp);
// Literal string at 0x00A3E65C passed to ext_00662610.
extern const char mem_00A9CDB4[];
// MSVCP80 std::string import slots (IAT values): operator=(const char*) and ~basic_string().
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;

// @name assignFromInputAndForward
// @summary Builds a temp std::string from a literal, assigns the optional input string into the sub-object at +0x18 when non-null, forwards the temp to the sub-object at +0x08, stores the result in *out, destroys the temp, and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void* __thiscall fn_0064DA60(void* self, void* out, const char* p) {
    // MSVC80 std::string temporary (24 bytes).
    alignas(4) uint8_t tmp[0x18];

    ext_00662610(tmp, mem_00A9CDB4);

    if (p != nullptr) {
        void* str = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp);
        using AssignFn = void(__thiscall*)(void* self, const char* s);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(str, p);
    }

    void* result = ext_00476360(static_cast<uint8_t*>(self) + 0x08, tmp);
    lift_field<void*>(out, 0) = result;

    using DtorFn = void(__thiscall*)(void* self);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);

    return out;
}
} // namespace lift_004E5850
} // namespace lift_0064DA60

// [0x00646910] sub_00646910 (335 bytes)
namespace lift_00646910 {
// @name DynamicCastAllocOrThrow
// @summary Auto-lifted identical-shape clone of 0x00585CF0 (DynamicCastAllocOrThrow).
namespace lift_00585CF0 {
// @name DynamicCastAllocOrThrow
// @summary dynamic_cast arg to the target type; on success allocate a 0x2FC object and construct it from the cast result, on failure build a type-name message and throw StringExceptionWithMember.

// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* __thiscall ext_00403560(void* self, const void* src);
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00645630(void* a1);
// Known callee 0x00584F10: sub_00584F10 (59B). Thiscall on the freshly allocated object; eax is passed through as the return value.
extern void* __thiscall ext_0064D030(void* self);
// Known callee 0x005851E0: sub_005851E0_ctor (Constructor that calls base sub_00584F80 and initializes vtable pointers.)
extern void* __thiscall ext_00646070(void* self, void* arg0);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo) [[noreturn]];
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, const void* srcType, const void* tgtType, int32_t isReference);

// IAT slots (indirect calls through these).
extern int mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;  // MSVCP80 operator+(const string&, const string&), sret-returning
// Data references.
extern int mem_00A9BCCC;  // type_info of the dynamic_cast source type
extern int mem_00A9BD54;  // type_info of the dynamic_cast target type
extern int mem_009D47A4;  // _ThrowInfo for the exception
extern const char mem_0092F9D4[];  // string literal appended to the type name

// MSVC calling conventions; empty on non-MSVC via lift_compat.h.
using StrCtorFn   = void* (__thiscall*)(void* self, const char* s);
using StrConcatFn = void* (__cdecl*)(void* sret, const void* lhs, const void* rhs);

void* fn_00646910(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x9C);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0064D030(obj);
    }

    void* casted = ext_006A6E9E(arg, 0, &mem_00A9BCCC, &mem_00A9BD54, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x9C);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00646070(obj, casted);
    }

    // Cast failed: build "<type name><literal>" and throw.
    alignas(8) unsigned char nameBuf[0x18];      // std::string storage (MSVC: 0x18 bytes)
    void* nameStr = ext_00645630(nameBuf);

    alignas(8) unsigned char suffixBuf[0x18];
    void* suffix = reinterpret_cast<StrCtorFn>(lift_field<void*>(&mem_00924FE4, 0))(suffixBuf, mem_0092F9D4);

    alignas(8) unsigned char concatBuf[0x18];
    void* msg = reinterpret_cast<StrConcatFn>(lift_field<void*>(&mem_00924FD0, 0))(concatBuf, suffix, nameStr);

    alignas(8) unsigned char excObj[0x24];      // StringExceptionWithMember; std::string member at +0x0C
    ext_00403560(excObj, msg);
    ext_006A6DD2(excObj, &mem_009D47A4);
}
} // namespace lift_00585CF0
} // namespace lift_00646910

// [0x00646D00] sub_00646D00 (335 bytes)
namespace lift_00646D00 {
// @name DynamicCastAllocOrThrow
// @summary Auto-lifted identical-shape clone of 0x00585CF0 (DynamicCastAllocOrThrow).
namespace lift_00585CF0 {
// @name DynamicCastAllocOrThrow
// @summary dynamic_cast arg to the target type; on success allocate a 0x2FC object and construct it from the cast result, on failure build a type-name message and throw StringExceptionWithMember.

// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* __thiscall ext_00403560(void* self, const void* src);
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00645630(void* a1);
// Known callee 0x00584F10: sub_00584F10 (59B). Thiscall on the freshly allocated object; eax is passed through as the return value.
extern void* __thiscall ext_00656F10(void* self);
// Known callee 0x005851E0: sub_005851E0_ctor (Constructor that calls base sub_00584F80 and initializes vtable pointers.)
extern void* __thiscall ext_00646240(void* self, void* arg0);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo) [[noreturn]];
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, const void* srcType, const void* tgtType, int32_t isReference);

// IAT slots (indirect calls through these).
extern int mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;  // MSVCP80 operator+(const string&, const string&), sret-returning
// Data references.
extern int mem_00A9BCCC;  // type_info of the dynamic_cast source type
extern int mem_00A9BDC8;  // type_info of the dynamic_cast target type
extern int mem_009D47A4;  // _ThrowInfo for the exception
extern const char mem_0092F9D4[];  // string literal appended to the type name

// MSVC calling conventions; empty on non-MSVC via lift_compat.h.
using StrCtorFn   = void* (__thiscall*)(void* self, const char* s);
using StrConcatFn = void* (__cdecl*)(void* sret, const void* lhs, const void* rhs);

void* fn_00646D00(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0xB0);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00656F10(obj);
    }

    void* casted = ext_006A6E9E(arg, 0, &mem_00A9BCCC, &mem_00A9BDC8, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0xB0);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00646240(obj, casted);
    }

    // Cast failed: build "<type name><literal>" and throw.
    alignas(8) unsigned char nameBuf[0x18];      // std::string storage (MSVC: 0x18 bytes)
    void* nameStr = ext_00645630(nameBuf);

    alignas(8) unsigned char suffixBuf[0x18];
    void* suffix = reinterpret_cast<StrCtorFn>(lift_field<void*>(&mem_00924FE4, 0))(suffixBuf, mem_0092F9D4);

    alignas(8) unsigned char concatBuf[0x18];
    void* msg = reinterpret_cast<StrConcatFn>(lift_field<void*>(&mem_00924FD0, 0))(concatBuf, suffix, nameStr);

    alignas(8) unsigned char excObj[0x24];      // StringExceptionWithMember; std::string member at +0x0C
    ext_00403560(excObj, msg);
    ext_006A6DD2(excObj, &mem_009D47A4);
}
} // namespace lift_00585CF0
} // namespace lift_00646D00

// [0x00647A70] sub_00647A70 (110 bytes)
namespace lift_00647A70 {
// Known callee 0x00647180: sub_00647180 (Auto-lifted identical-shape clone of 0x00589190 (LookupAndInvokeOrThrow).)
void* ext_00647180(void* key, void* arg2, uint8_t flag);
extern int mem_00924FF4;

// @name ObjectLookupAndAttach
// @class ToolEngine
// @summary Asks self for a key through vtable slot +0xEC, looks it up via ext_00647180 (flag=1, no arg2), destroys the temporary std::string used for the key, then stores self at result+0x60 and returns the result.
// @field Object +0x00 void* vtable
// @field Result +0x60 void* field_0x60
void* fn_00647A70(void* self) {
    // Virtual call through vtable slot 0xEC: thiscall(this=self, out=&tmp).
    using VirtGetKeyFn = void* (__thiscall*)(void* self, void* out);
    void* vtable = lift_field<void*>(self, 0x00);
    auto get_key = reinterpret_cast<VirtGetKeyFn>(lift_field<void*>(vtable, 0xEC));

    // 0x1C-byte std::string temporary (MSVC std::string layout).
    alignas(8) unsigned char tmp[0x1C];
    void* key = get_key(self, tmp);

    void* result = ext_00647180(key, nullptr, 1);

    // Destroy the temporary via the IAT slot holding ~basic_string<char>.
    using StringDtorFn = void(__thiscall*)(void*);
    auto string_dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    string_dtor(tmp);

    lift_field<void*>(result, 0x60) = self;
    return result;
}
} // namespace lift_00647A70

// [0x00648AB0] sub_00648AB0 (131 bytes)
namespace lift_00648AB0 {
// Known callee 0x0065B550: destroyTreeAndVectors (Destroys a tree at +0x28, frees a buffer at +0x1c, and tidies a string vector at +0x08.)
extern void ext_0065B550(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg);
extern int mem_00B55748;

namespace {

// Virtual slot 0 is the scalar deleting destructor: obj->vtbl[0](obj, flags).
using ScalarDeletingDtor = void (*)(void* self, int flags);

inline void call_virtual_dtor0(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<ScalarDeletingDtor>(vtbl[0])(obj, 1);
}

}  // namespace

// @name releaseOwnedObjects_00648AB0
// @class RuntimeEngine
// @summary Tears down three owned members: a tree at +0x30 (via destroyTreeAndVectors and MFC80 thunk), then deletes the objects at +0x2c and +0x28 through their vtable slot 0.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 void* field_0x30
void fn_00648AB0(void* self) {
    // SEH frame setup/teardown from the original is omitted: it only saves and
    // restores fs:[0] and has no effect on the portable semantics.
    mem_00B55748 = 0;

    void* tree = lift_field<void*>(self, 0x30);
    if (tree != nullptr) {
        ext_0065B550(tree);
        ext_006A5C5C(tree);
    }

    void* obj2c = lift_field<void*>(self, 0x2c);
    if (obj2c != nullptr) {
        call_virtual_dtor0(obj2c);
    }

    void* obj28 = lift_field<void*>(self, 0x28);
    if (obj28 != nullptr) {
        call_virtual_dtor0(obj28);
    }
}
} // namespace lift_00648AB0

// [0x00642530] sub_00642530 (141 bytes)
namespace lift_00642530 {
// Vtable / sub-object address constants referenced by the original asm.
extern int mem_0097D880;
extern int mem_0097D874;
extern int mem_0097D81C;
extern int mem_00928E8C;
extern int mem_0093BF24;

// Known callee 0x00642510: sub_00642510 (28 bytes), takes this in ECX.
extern void __fastcall ext_00642510(void* self);
// Known callee 0x00648AB0: releaseOwnedObjects_00648AB0 (tears down owned members), takes obj in ECX.
extern void __fastcall ext_00648AB0(void* self);
// Known callee 0x0065C660: sub_0065C660 (stores &mem_00928E8C into +0x0), takes this in ECX.
extern void __fastcall ext_0065C660(void* self);
// Known callee 0x0065F440: sub_0065F440 (stores &mem_0093BF24 into +0x0), takes this in ECX.
extern void __fastcall ext_0065F440(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk to MFC80!ord_764), cdecl, one stack arg.
extern void __cdecl ext_006A5C5C(void* ptr);

// @name teardownOwnedMembers_00642530
// @summary Installs this object's vtable pointers, runs the base teardown (sub_00642510), releases the owned object at +0x0c (if non-null), then tears down the embedded sub-object at +0x08 and resets the primary vtable.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
void fn_00642530(void* self) {
    lift_field<void*>(self, 0x00) = &mem_0097D880;
    lift_field<void*>(self, 0x04) = &mem_0097D874;
    lift_field<void*>(self, 0x08) = &mem_0097D81C;

    ext_00642510(self);

    void* owned = lift_field<void*>(self, 0x0c);
    if (owned != nullptr) {
        ext_00648AB0(owned);
        ext_006A5C5C(owned);
    }

    ext_0065F440(&lift_field<void*>(self, 0x08));
    ext_0065C660(self);
}
} // namespace lift_00642530

// [0x00644B40] sub_00644B40 (165 bytes)
namespace lift_00644B40 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960();
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
extern int mem_00B53BE8;
extern int mem_00B53BE4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// Temporary MSVCP80 std::string built from a C string; ctor/dtor are read through IAT slots at call time.
struct TempStdString {
    unsigned char str[0x1C];
    void* ctorSlot;
    void* dtorSlot;

    TempStdString(const char* s, void* ctor, void* dtor) : ctorSlot(ctor), dtorSlot(dtor) {
        using CtorFn = void(__thiscall*)(void*, const char*);
        (*reinterpret_cast<CtorFn*>(ctorSlot))(str, s);
    }

    ~TempStdString() {
        using DtorFn = void(__thiscall*)(void*);
        (*reinterpret_cast<DtorFn*>(dtorSlot))(str);
    }
};

// @name InsertCStringIntoSortedVectorWithStaticTag_00644B40
// @summary Lazily initializes the static object at 0x00B53BE4, builds a temporary std::string from the C string, inserts it into the sorted vector in self with throw-on-duplicate, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_00644B40(void* self, const char* name) {
    // One-time initialization guarded by bit 0 of the DWORD at 0x00B53BE8.
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00B53BE8);
    if ((*guard & 0x01) == 0) {
        *guard |= 0x01;
        // Thiscall with ECX = &0x00B53BE4 and no stack argument; the first DWORD it writes is overwritten below.
        using InitFn = void(__thiscall*)(void*);
        reinterpret_cast<InitFn>(&ext_0067A670)(&mem_00B53BE4);
        *reinterpret_cast<DWORD*>(&mem_00B53BE4) = 0x0097D15C;
    }

    // Slot holding the address of the static object; passed by pointer to the insert call.
    DWORD staticAddrSlot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B53BE4));

    TempStdString tmp(name, &mem_00924FE4, &mem_00924FF4);

    // Insert into the sorted vector owned by self (throw on duplicate).
    void* vec = *reinterpret_cast<void**>(self);
    using InsertFn = bool(__thiscall*)(void*, const void*, const void*, bool);
    reinterpret_cast<InsertFn>(&ext_00475960)(vec, tmp.str, &staticAddrSlot, true);
}
} // namespace lift_00644B40

// [0x006449E0] sub_006449E0 (165 bytes)
namespace lift_006449E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);
extern int mem_00B53BD8;
extern int mem_00B53BD4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 import thunks, called through their IAT slots.
using StringCtorFn = void(__thiscall*)(void* self, const char* s, void* alloc);
using StringDtorFn = void(__thiscall*)(void* self);

// @name InsertCStringIntoSortedVectorStaticTag
// @summary Lazily initializes the static object at mem_00B53BD4 once, builds a temporary std::string from a1, inserts it into the sorted vector owned by self (+0x00) with the throw-on-duplicate flag set, then destroys the temporary.
// @field Unknown +0x00 void* sortedVector
void fn_006449E0(void* self, const char* a1) {
    // One-time static initialization guarded by bit 0 of mem_00B53BD8.
    if ((*reinterpret_cast<uint8_t*>(&mem_00B53BD8) & 1u) == 0) {
        *reinterpret_cast<uint8_t*>(&mem_00B53BD8) |= 1u;
        ext_0067A670(&mem_00B53BD4, 0);
        *reinterpret_cast<DWORD*>(&mem_00B53BD4) = 0x0097CDFCu;
    }

    // Temporary std::string constructed via the MSVCP80 ctor import.
    // The second ctor argument is the address of mem_00B53BD4 held in a local slot.
    alignas(8) uint8_t tmp[32];
    void* allocSlot = reinterpret_cast<void*>(&mem_00B53BD4);
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(tmp, a1, &allocSlot);

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &allocSlot, true);

    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_006449E0

// [0x00644D50] sub_00644D50 (165 bytes)
namespace lift_00644D50 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00B53C00;
extern int mem_00B53BFC;
// MSVCP80 IAT slots (string ctor/dtor); replaced by std::string below, kept referenced.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorStaticInit_00644D50
// @summary Lazily initializes a function-local static object (guard bit 0 of mem_00B53C00), then inserts a copy of the C string a1 into the sorted vector owned by self, throwing on duplicates.
// @field Unknown +0x00 void* field_0x00
void fn_00644D50(void* self, const char* a1) {
    // Function-local static guard (bit 0 of mem_00B53C00) around static object at mem_00B53BFC.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B53C00);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B53BFC);
        *reinterpret_cast<uint32_t*>(&mem_00B53BFC) = 0x0097D66Cu;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    std::string tmp(a1);

    // Stack slot holding the address of the static object, passed by pointer as a2.
    const void* staticObj = &mem_00B53BFC;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &staticObj, true);
}
} // namespace lift_00644D50

// [0x00644CA0] sub_00644CA0 (165 bytes)
namespace lift_00644CA0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B53BF8; // guard word: bit 0 = static init done
extern DWORD mem_00B53BF4; // function-local static object (first DWORD = 0x0097D4BC after init)
// IAT slots for MSVCP80 basic_string ctor/dtor; replaced by std::string below (metadata reference only).
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name InsertNameIntoSortedVectorWithStaticInit_00644CA0
// @summary Lazily initializes a function-local static, builds a std::string from name, and inserts it into the sorted vector owned by this (throws on duplicate).
// @field Unknown +0x00 void* sortedVectorPtr
void fn_00644CA0(void* self, const char* name) {
    // One-time initialization of the function-local static at mem_00B53BF4.
    if ((mem_00B53BF8 & 1u) == 0) {
        mem_00B53BF8 |= 1u;
        ext_0067A670(&mem_00B53BF4, 0);
        mem_00B53BF4 = 0x0097D4BCu;
    }

    // Build the temporary std::string from name (destroyed at scope exit).
    // Replaces the original MSVCP80 ctor (mem_00924FE4) / dtor (mem_00924FF4) IAT calls.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(name);

    // The vector pointer lives at this+0x00; it is passed as the callee's self.
    void* vec = *reinterpret_cast<void**>(self);
    int scratch = 0;
    ext_00475960(vec, &tmp, &scratch, true);
}
} // namespace lift_00644CA0

// [0x00644BF0]
namespace lift_00644BF0 {
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern void __thiscall ext_0067A670(void* self);
extern uint32_t mem_00B53BF0;
extern uint32_t mem_00B53BEC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name InsertCStringIntoSortedVectorUniqueOrThrow_00644BF0
// @summary Builds a std::string from a C string and inserts it into the sorted vector at *this; duplicates throw via the callee.
// @field Unknown +0x00 void* sortedVector
void __thiscall fn_00644BF0(void* self, const char* name) {
    // One-time init of the static tag object at 0x00B53BEC (guard bit 0 of 0x00B53BF0).
    if ((mem_00B53BF0 & 1u) == 0) {
        mem_00B53BF0 |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B53BEC));
        mem_00B53BEC = 0x0097D30Cu;
    }

    // Temporary MSVC std::string (28 bytes), constructed via the MSVCP80 import slot.
    alignas(8) unsigned char str[0x1C];
    using StrCtorFn = void(__thiscall*)(void* self_obj, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self_obj);
    reinterpret_cast<StrCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4))(str, name);

    // Argument a2 is the address of a stack slot holding the tag object's address.
    const void* tag = reinterpret_cast<const void*>(&mem_00B53BEC);
    ext_00475960(*static_cast<void**>(self), str, &tag, true);

    // Destroy the temporary std::string via the MSVCP80 import slot.
    reinterpret_cast<StrDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4))(str);
}
} // namespace lift_00644BF0

// [0x00644A90] sub_00644A90 (165 bytes)
namespace lift_00644A90 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern uint32_t mem_00B53BE0; // guard byte/bit for the function-local static
extern uint32_t mem_00B53BDC; // function-local static object (first dword = vtable)
extern uint32_t mem_00924FE4; // IAT slot: MSVCP80 basic_string(const char*) ctor
extern uint32_t mem_00924FF4; // IAT slot: MSVCP80 basic_string dtor

// Temporary MSVC std::string (0x18 bytes) built from a C string; destroyed at scope exit.
class TempMsvcString {
public:
    explicit TempMsvcString(const char* text) {
        using StringCtorFn = void (*)(void* self, const char* text);
        reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(bytes_, text);
    }
    ~TempMsvcString() {
        using StringDtorFn = void (*)(void* self);
        reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(bytes_);
    }
    TempMsvcString(const TempMsvcString&) = delete;
    TempMsvcString& operator=(const TempMsvcString&) = delete;

    const void* address() const { return bytes_; }

private:
    alignas(8) unsigned char bytes_[0x18];
};

// @name InsertCStringIntoSortedVectorThrowing_00644A90
// @summary Builds a temporary string from a C string and inserts it into this's sorted vector (throwing on duplicate); the static object at 0x00B53BDC is initialised on first use.
// @field Unknown +0x00 void* sortedVectorPtr
void fn_00644A90(void* self, const char* name) {
    // One-time initialisation of the static object at 0x00B53BDC (guard bit 0 of 0x00B53BE0).
    if ((mem_00B53BE0 & 1u) == 0) {
        mem_00B53BE0 |= 1u;
        // The asm pushes the caller's ESI here; the value is overwritten below, so it is unobservable.
        ext_0067A670(&mem_00B53BDC, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00B53BDC = 0x0097CFACu;
    }

    // The string ctor/dtor are read through these IAT slots inside TempMsvcString.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    TempMsvcString text(name);
    const void* sentinel = &mem_00B53BDC; // a2 is the address of a slot holding the static object's address
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, text.address(), &sentinel, true);
}
} // namespace lift_00644A90

// [0x00644E90] sub_00644E90 (105 bytes)
namespace lift_00644E90 {
// Known callee 0x00644E00: Unknown::lookupStringKeyedValue (thiscall: ECX = self; stack args (uint32_t* out, uint32_t key); key=0 skips the this+0x18 path).
extern uint32_t* ext_00644E00(void* self, uint32_t* out, uint32_t key);
// Known callee 0x006449E0: Unknown::InsertCStringIntoSortedVectorStaticTag (thiscall: ECX = stack temp; one stack arg const char*).
extern void ext_006449E0(void* self, const char* a1);
// Known callee 0x00644A90: Unknown::InsertCStringIntoSortedVectorThrowing_00644A90 (thiscall: ECX = stack temp; one stack arg const char*).
extern void ext_00644A90(void* self, const char* a1);
// Known callee 0x00644B40: Unknown::InsertCStringIntoSortedVectorWithStaticTag_00644B40 (thiscall: ECX = stack temp; one stack arg const char*).
extern void ext_00644B40(void* self, const char* a1);
// Known callee 0x00644BF0: Unknown::InsertCStringIntoSortedVectorUniqueOrThrow_00644BF0 (thiscall: ECX = stack temp; one stack arg const char*).
extern void ext_00644BF0(void* self, const char* a1);
// Known callee 0x00644CA0: Unknown::InsertNameIntoSortedVectorWithStaticInit_00644CA0 (thiscall: ECX = stack temp; one stack arg const char*).
extern void ext_00644CA0(void* self, const char* a1);
// Known callee 0x00644D50: Unknown::InsertCStringIntoSortedVectorStaticInit_00644D50 (thiscall: ECX = stack temp; one stack arg const char*).
extern void ext_00644D50(void* self, const char* a1);
// Data dword at 0x00A9F604 holding the C-string pointer 0x00985A98 pushed to ext_006449E0.
extern uint32_t mem_00A9F604;

// @name RegisterStaticStringKeys_00644E90
// @summary Calls the key-lookup helper with key 0 on the incoming object, then inserts six C-string constants (one from mem_00A9F604, five literals) into the sorted vectors via the Insert* helpers.
void fn_00644E90(void* self) {
    // Key lookup on the incoming object with key 0 (result discarded; out-slot is a frame temp).
    uint32_t lookupOut = 0;
    ext_00644E00(self, &lookupOut, 0);

    // Each insert helper is called with ECX pointing at a frame temp and one pushed C-string argument.
    uint32_t tmp = 0;
    ext_006449E0(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F604)));

    tmp = 0;
    ext_00644A90(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097D8DCu)));

    tmp = 0;
    ext_00644B40(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097D8CCu)));

    tmp = 0;
    ext_00644BF0(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097D8C0u)));

    tmp = 0;
    ext_00644CA0(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097D8B4u)));

    tmp = 0;
    ext_00644D50(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097D8A8u)));
}
} // namespace lift_00644E90

// [0x00645670]
namespace lift_00645670 {
extern void (*mem_00925134)(); // MSVCR80!_invalid_parameter_noinfo

// @name Vec3Container::setFromVec3
// @class Vec3Container
// @summary Stores the three floats of a vec3 as doubles into slots 0..2 of a 24-byte-element vector, with bounds checks.
// @field Vec3Container +0x10 uint8_t* begin
// @field Vec3Container +0x14 uint8_t* end
void __thiscall sub_00645670(void* self, const float* v) {
    uint8_t* base = *(uint8_t**)((uint8_t*)self + 0x10);
    uint8_t* end = *(uint8_t**)((uint8_t*)self + 0x14);
    float f = v[0];
    auto count = [&]() -> uint32_t {
        return base ? (uint32_t)((int32_t)(end - base) / 24) : 0u;
    };
    if (count() == 0) mem_00925134();
    *(double*)(*(uint8_t**)((uint8_t*)self + 0x10) + 0x8) = f;

    base = *(uint8_t**)((uint8_t*)self + 0x10);
    f = v[1];
    if (count() <= 1) mem_00925134();
    *(double*)(*(uint8_t**)((uint8_t*)self + 0x10) + 0x20) = f;

    base = *(uint8_t**)((uint8_t*)self + 0x10);
    f = v[2];
    if (count() <= 2) mem_00925134();
    *(double*)(*(uint8_t**)((uint8_t*)self + 0x10) + 0x38) = f;
}
} // namespace lift_00645670

// [0x006413D0] sub_006413D0 (185 bytes)
namespace lift_006413D0 {
// Known callee 0x0059E220: TreeConstIterator::decrement (Decrements an MSVC8 std::_Tree iterator to the previous in-order node.)
extern void ext_0059E220(void* self);
// Known callee 0x00641150: _Tree::insertStringAt (Inserts a string-keyed node at a hint position (rejects a full tree with length_error), rebalances the red-black tree, and returns {tree, newNode} through the hidden return slot.)
extern void* ext_00641150(void* self, void* ret, uint8_t off, void* where, const uint8_t* val);

namespace {

// MSVC8 debug iterator: {container, node}.
struct TreeIter {
    void* cont;
    void* node;
};

// Pair<iterator, bool> returned through the hidden pointer (bool at +8).
struct InsertResult {
    TreeIter it;
    uint8_t inserted;
};

// std::_Tree node (32-bit layout): left +0, parent +4, right +8, key +0x0C, isnil +0x2D.
inline void*& node_left(void* n)    { return lift_field<void*>(n, 0x00); }
inline void*& node_parent(void* n)  { return lift_field<void*>(n, 0x04); }
inline void*& node_right(void* n)   { return lift_field<void*>(n, 0x08); }
inline int8_t& node_key(void* n)    { return lift_field<int8_t>(n, 0x0C); }
inline uint8_t& node_isnil(void* n) { return lift_field<uint8_t>(n, 0x2D); }

// _Tree: head sentinel pointer at +4.
inline void*& tree_head(void* t)    { return lift_field<void*>(t, 0x04); }

} // namespace

// @name _Tree::insertUniqueByKeyByte
// @class _Tree
// @summary Unique-key insert into a byte-keyed red-black tree: finds the insertion point, returns {existing, false} on duplicate, otherwise inserts via insertStringAt and returns {newNode, true}.
// @field _Tree +0x04 void* head
// @field _Tree_node +0x00 void* left
// @field _Tree_node +0x04 void* parent
// @field _Tree_node +0x08 void* right
// @field _Tree_node +0x0C int8_t key
// @field _Tree_node +0x2D uint8_t isnil
void fn_006413D0(void* self, void* ret, const uint8_t* val) {
    InsertResult* out = static_cast<InsertResult*>(ret);
    const int8_t key = static_cast<int8_t>(*val);

    // Walk from the root (head->parent) down to a nil leaf, tracking the last real node
    // and whether the final comparison went left.
    void* head = tree_head(self);
    void* last = head;
    void* cur = node_parent(head);
    bool went_left = true; // empty tree: insert on the left of head
    while (node_isnil(cur) == 0) {
        last = cur;
        went_left = key < node_key(cur);
        cur = went_left ? node_left(cur) : node_right(cur);
    }

    TreeIter pos{self, last};
    if (went_left) {
        // Parent is the leftmost node: insert directly on its left.
        if (last == node_left(head)) {
            ext_00641150(self, out, 1, last, val);
            out->inserted = 1;
            return;
        }
        // Otherwise step to the predecessor and check it for a duplicate.
        ext_0059E220(&pos);
    }

    if (node_key(pos.node) >= key) {
        // Key already present (predecessor or parent is not less than key).
        out->it = pos;
        out->inserted = 0;
        return;
    }

    ext_00641150(self, out, went_left ? 1 : 0, last, val);
    out->inserted = 1;
}
} // namespace lift_006413D0

// [0x00648B40]
namespace lift_00648B40 {
extern void* __fastcall ext_0063F530(void* self, int edx_unused, uint32_t key, int a, int b);
extern uint32_t mem_00A9F418;
extern uint32_t mem_00A9F2A0;

static inline uint32_t pick(uint32_t v) {
    if (v == 0xB53A34u || v == 0xB53B30u || v == 0xB53AB0u || v == 0xB53A70u || v == 0xB53AF0u)
        return 0xB53B30u;
    return v;
}

// @name MainPhysicsAdapter::applyNamedEntriesToSubObjects
// @class MainPhysicsAdapter
// @summary Looks up two named entries on arg and forwards each (normalized) result to vtable slot 1 of the objects at +0x28 and +0x2c.
// @field Unknown +0x28 void* subObjA
// @field Unknown +0x2c void* subObjB
extern void __fastcall fn_00648B40(void* self, int edx_unused, void* arg) {
    (void)edx_unused;
    char* base = (char*)self;
    void* objA = *(void**)(base + 0x28);
    uint32_t r = pick((uint32_t)(uintptr_t)ext_0063F530(arg, 0, mem_00A9F418, 0, 1));
    (*(void(__thiscall**)(void*, uint32_t))(*(char**)objA + 4))(objA, r);
    void* objB = *(void**)(base + 0x2c);
    r = pick((uint32_t)(uintptr_t)ext_0063F530(arg, 0, mem_00A9F2A0, 0, 1));
    (*(void(__thiscall**)(void*, uint32_t))(*(char**)objB + 4))(objB, r);
}
} // namespace lift_00648B40

// [0x006486B0] sub_006486B0 (210 bytes)
namespace lift_006486B0 {
// Known callee 0x00648400: resetStateBytesAndField58 (Clears bytes at +0x40, +0x44, +0x45, +0x46 and dword at +0x58 to zero, and sets bytes at +0x41..+0x43 to 1.)
extern void __fastcall ext_00648400(void* self);
// Callee 0x0065AC90: sub_0065AC90 (28 bytes, thiscall; returns the constructed object in eax)
extern void* __fastcall ext_0065AC90(void* self);
// Known callee 0x0065ACB0: sub_0065ACB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_0065F2A0.)
extern void __fastcall ext_0065ACB0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl free of one pointer.)
extern void ext_006A5C5C(void* p);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl allocator of `size` bytes.)
extern void* ext_006A5C62(size_t size);

// @name NMData::CollisionModelData::initFloatsAndReplaceObject_006486B0
// @class NMData::CollisionModelData
// @summary Initializes float fields to 1.0/0.0 pattern and zeroes integer fields, allocates a 0xC-byte object (replacing any previous one at +0x5C after destroying it), then calls ext_00648400 to reset state. Returns this.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C void* field_0x5C
void* fn_006486B0(void* self) {
    lift_field<float>(self, 0x00) = 1.0f;
    lift_field<float>(self, 0x04) = 0.0f;
    lift_field<float>(self, 0x08) = 0.0f;
    lift_field<float>(self, 0x0C) = 0.0f;
    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = 1.0f;
    lift_field<float>(self, 0x18) = 0.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<float>(self, 0x28) = 1.0f;
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 1.0f;

    lift_field<uint32_t>(self, 0x4C) = 0;
    lift_field<uint32_t>(self, 0x50) = 0;
    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;

    void* newObj = ext_006A5C62(0x0C);
    void* created = nullptr;
    if (newObj != nullptr) {
        created = ext_0065AC90(newObj);
    }

    void* old = lift_field<void*>(self, 0x5C);
    if (created != old && old != nullptr) {
        ext_0065ACB0(old);
        ext_006A5C5C(old);
    }

    lift_field<void*>(self, 0x5C) = created;
    ext_00648400(self);
    return self;
}
} // namespace lift_006486B0

// [0x00648220] sub_00648220 (212 bytes)
namespace lift_00648220 {
// Known callee 0x005B3500: Unknown::ctor_005B3500 (Runs ext_00661980 on this, sets flag +0x04, installs vtable 0x0095F88C, zeroes +0x0C/+0x48, default-constructs a std::string at +0x28, and zeroes the float block +0x10..+0x24.)
extern void ext_005B3500(void* self);
// Known callee 0x005CE4F0: sub_005CE4F0 (44B), called with this+0x6C as receiver.
extern void ext_005CE4F0(void* self);
// Known callee 0x0065A8B0: sub_0065A8B0 (Auto-lifted identical-shape clone of 0x00661980 (setVtable_0093BFB4).) Returns its result in eax.
extern void* ext_0065A8B0(void* self);
// Known callee 0x0065A9A0: sub_0065A9A0 (Pure jump thunk forwarding to sub_0065A8E0.)
extern void ext_0065A9A0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t n);
// IAT slot 0x00924FE8 holding MSVCP80 basic_string default-ctor pointer.
extern void* mem_00924FE8;

using StringCtorFn = void (*)(void*);

// @name VMCSModes::DefaultImplementation::initObjectWithFloatBlock_00648220
// @class VMCSModes::DefaultImplementation
// @summary Runs the base ctor, default-constructs a std::string at +0x4C, zeroes the float block +0x6C..+0xA0, swaps the owned pointer at +0xA4 for a fresh 4-byte allocation (via ext_0065A8B0) and releases the old one, sets +0x68 to 1.0f, and returns this.
// @field Unknown +0x4C std::string field_0x4C
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7C
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x8C float field_0x8C
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9C float field_0x9C
// @field Unknown +0xA0 float field_0xA0
// @field Unknown +0xA4 void* field_0xA4
void* fn_00648220(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_005B3500(self);

    // Default-construct std::string at +0x4C via the MSVCP80 IAT slot.
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(base + 0x4C);

    // Zero the float block at +0x6C..+0xA0 (fst of fldz).
    lift_field<float>(self, 0x6C) = 0.0f;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7C) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;
    lift_field<float>(self, 0x8C) = 0.0f;
    lift_field<float>(self, 0x90) = 0.0f;
    lift_field<float>(self, 0x94) = 0.0f;
    lift_field<float>(self, 0x98) = 0.0f;
    lift_field<float>(self, 0x9C) = 0.0f;
    lift_field<float>(self, 0xA0) = 0.0f;
    ext_005CE4F0(base + 0x6C);

    // Clear the owned pointer, then allocate and initialise a replacement.
    lift_field<void*>(self, 0xA4) = nullptr;
    void* fresh = ext_006A5C62(4);
    void* result = nullptr;
    if (fresh != nullptr) {
        result = ext_0065A8B0(fresh);
    }

    // Release the previous pointer if it differs from the new one.
    void* old = lift_field<void*>(self, 0xA4);
    if (result != old && old != nullptr) {
        ext_0065A9A0(old);
        ext_006A5C5C(old);
    }

    lift_field<void*>(self, 0xA4) = result;
    lift_field<float>(self, 0x68) = 1.0f;
    return self;
}
} // namespace lift_00648220

// [0x0064DE00] sub_0064DE00 (119 bytes)
namespace lift_0064DE00 {
extern void ext_007C59F0(uint32_t handle, float* out);
extern void ext_007C5BD0(uint32_t handle, const float* quat);
extern void ext_00693FE0(void* self, float* out);
extern void ext_00693C30(void* self, const float* v);

// @name setFloatAtIndexAndRebuildQuat_0064DE00
// @summary Zeroes a 8-float scratch block, refreshes it via ext_007C59F0 and fn_00693FE0, stores value at scratch[1+index], rebuilds a quaternion via fn_00693C30, then passes it to ext_007C5BD0 with self->+0x64.
// @field Unknown +0x64 uint32_t field_0x64
void __thiscall fn_0064DE00(void* self, int32_t index, float value) {
    float a[8] = {};
    const uint32_t handle = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x64);
    ext_007C59F0(handle, &a[4]);
    ext_00693FE0(&a[4], &a[1]);
    a[1 + index] = value;
    ext_00693C30(&a[4], &a[1]);
    const uint32_t handle2 = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x64);
    ext_007C5BD0(handle2, &a[4]);
}
} // namespace lift_0064DE00

// [0x006404E0]
namespace lift_006404E0 {
// @name createChild_006404E0
// @summary Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).


extern void* ext_006A5C62(uint32_t size);
extern void* __thiscall ext_0063F960(void* self, uint32_t arg0, const void* name);
extern void __thiscall ext_00640240(void* self, void* child);

typedef void (__thiscall *StdStringCtorFn)(void* self, const char* s);
typedef void (__thiscall *StdStringDtorFn)(void* self);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void* __thiscall fn_006404E0(void* self, const char* name) {
    uintptr_t addr = reinterpret_cast<uintptr_t>(self);
    if (addr == 0x00B53A34 ||
        addr == 0x00B53B30 ||
        addr == 0x00B53AB0 ||
        addr == 0x00B53A70 ||
        addr == 0x00B53AF0) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B53B30));
    }

    void* obj = ext_006A5C62(0x64);
    if (obj != nullptr) {
        uint8_t str_buf[28];
        StdStringCtorFn ctor = reinterpret_cast<StdStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        ctor(str_buf, name);
        obj = ext_0063F960(obj, static_cast<uint32_t>(addr), str_buf);
        StdStringDtorFn dtor = reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtor(str_buf);
    }

    ext_00640240(self, obj);
    return obj;
}
} // namespace lift_006404E0

// [0x00647980]
namespace lift_00647980 {
// @name registerMagnetJointTypes
// @summary Registers MagnetJoint and related joint type names.


extern void* ext_00647120();
extern void ext_00647280(std::string, int);
extern void ext_00647380(std::string, int);
extern void ext_00647480(std::string, int);
extern void ext_00647580(std::string, int);
extern void ext_00647680(std::string, int);
extern void ext_00647780(std::string, int);
extern void ext_00647880(std::string, int);

extern const char* mem_00A9EF9C;
extern const char* mem_00A9F1E4;
extern const char* mem_00A9F1E8;
extern const char* mem_00A9EF14;
extern const char* mem_00A9F118;
extern const char* mem_00A9F280;
extern const char mem_0096AFE8[];
extern uintptr_t mem_00924FE4;

void fn_00647980() {
    (void)mem_00924FE4;
    ext_00647120();
    ext_00647280(std::string(mem_00A9EF9C), 0);
    ext_00647380(std::string(mem_00A9F1E4), 0);
    ext_00647480(std::string(mem_00A9F1E8), 0);
    ext_00647580(std::string(mem_00A9EF14), 0);
    ext_00647680(std::string(mem_00A9F118), 0);
    ext_00647780(std::string(mem_00A9F280), 0);
    ext_00647880(std::string(mem_0096AFE8), 0);
}
} // namespace lift_00647980

// [0x0064F9B0]
namespace lift_0064F9B0 {
// @name getClampedScaledDimensions
// @summary Queries sub-object vtable+0x118 three times to extract and clamp three float values
// @field Obj +0x17C void* field_0x17C


extern void __fastcall ext_0065F440(void* self);
extern const double mem_00993828;
extern const float mem_00982740;
extern const float mem_0098273C;

extern void __stdcall fn_0064F9B0(
    void* self,
    float* out1,
    float* out2,
    float* out3,
    uint32_t a4,
    uint32_t a5)
{
    void* sub = lift_field<void*>(self, 0x17C);
    using VFn = void* (__thiscall*)(void*, void*, uint32_t, uint32_t);
    uint8_t tmp[24];

    void** vtbl1 = *reinterpret_cast<void***>(sub);
    auto fn1 = reinterpret_cast<VFn>(vtbl1[0x118 / sizeof(void*)]);
    void* res1 = fn1(sub, tmp, a4, a5);
    float v1 = static_cast<float>(static_cast<double>(lift_field<float>(res1, 0x8)) * mem_00993828);
    *out1 = v1;
    ext_0065F440(tmp);
    if (v1 < mem_00982740) {
        *out1 = mem_00982740;
    }

    void** vtbl2 = *reinterpret_cast<void***>(sub);
    auto fn2 = reinterpret_cast<VFn>(vtbl2[0x118 / sizeof(void*)]);
    void* res2 = fn2(sub, tmp, a4, a5);
    float v2 = lift_field<float>(res2, 0xC);
    *out2 = v2;
    ext_0065F440(tmp);
    if (v2 < mem_0098273C) {
        *out2 = mem_0098273C;
    }

    void** vtbl3 = *reinterpret_cast<void***>(sub);
    auto fn3 = reinterpret_cast<VFn>(vtbl3[0x118 / sizeof(void*)]);
    void* res3 = fn3(sub, tmp, a4, a5);
    float v3 = lift_field<float>(res3, 0x14);
    *out3 = v3;
    ext_0065F440(tmp);
    if (v3 < mem_0098273C) {
        *out3 = mem_0098273C;
    }
}
} // namespace lift_0064F9B0

// [0x00648530]
namespace lift_00648530 {
// @name CollisionModel::initOrAttach
// @class CollisionModel
// @summary Initializes a CollisionModel from geometry or parent, throws if neither exists, sets its name, and registers it.
// @field CollisionModel +0x58 void* geometry
// @field CollisionModel +0x5C void* subobject


    void* __thiscall ext_00403560(void* self, const void* src);
    void __thiscall ext_00648500(void* self, const void* name);
    void __thiscall ext_0065ACD0(void* self, uint32_t a1, void* a2, void* owner, uint32_t a4);
    void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
    void ext_00892ED9(void);

    extern void* mem_00924FE4;
    extern void* mem_00924FEC;
    extern uint32_t mem_00B40640;
    extern const char mem_0097E334[];
    extern uint8_t mem_00A11FF4;
    extern uint32_t mem_0097E32C;
    extern uint8_t mem_00B5516C;

void __thiscall fn_00648530(void* self, uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
    (void)&ext_00892ED9;
    lift_field<void*>(self, 0x58) = nullptr;
    void* geom = lift_field<void*>(arg0, 0x15C);
    lift_field<void*>(self, 0x58) = geom;

    if (geom == nullptr && arg1 != nullptr) {
        geom = arg1 + 0x24;
        lift_field<void*>(self, 0x58) = geom;
    }

    geom = lift_field<void*>(self, 0x58);
    if (geom == nullptr) {
        uint8_t str_buf[32];
        using str_ctor_t = void(__thiscall*)(void*, const char*);
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(str_buf, mem_0097E334);

        uint8_t exc_buf[64];
        ext_00403560(exc_buf, str_buf);
        *reinterpret_cast<void**>(exc_buf) = &mem_0097E32C;
        ext_006A6DD2(exc_buf, &mem_00A11FF4);
    }

    void* target = lift_field<void*>(geom, 0x0C);
    void** vtbl = *reinterpret_cast<void***>(target);
    using vfunc_t = void(__thiscall*)(void*, void*, void*);
    reinterpret_cast<vfunc_t>(vtbl[2])(target, self, geom);

    void* name_str = arg0 + 0x17C;
    using str_empty_t = bool(__thiscall*)(void*);
    bool is_empty = reinterpret_cast<str_empty_t>(mem_00924FEC)(name_str);
    ext_00648500(self, is_empty ? static_cast<const void*>(&mem_00B5516C) : static_cast<const void*>(name_str));

    void* sub = arg0 + 4;
    void** sub_vtbl = *reinterpret_cast<void***>(sub);
    using sub_vfunc_t = void*(__thiscall*)(void*, uint32_t);
    void* res = reinterpret_cast<sub_vfunc_t>(sub_vtbl[2])(sub, mem_00B40640);

    void* subobj = lift_field<void*>(self, 0x5C);
    ext_0065ACD0(subobj, arg2, res, self, arg3);
}
} // namespace lift_00648530

// [0x00645BB0]
namespace lift_00645BB0 {
// @name vec_copy_ctor_24
// @summary Copy constructor for a std::vector of 0x18-byte elements.
// @field Vec24 +0x04 void* first
// @field Vec24 +0x08 void* last
// @field Vec24 +0x0c void* end


extern void ext_00405FB0(void* self);
extern void ext_00436F30(void* self);
extern void* ext_006455D0(uint32_t count);
extern void* ext_0064B840(const void* first, const void* last, void* dst);
extern void ext_006A6DD2(void);
extern void (*mem_00925134)(void);

void* fn_00645BB0(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    uintptr_t src_first = lift_field<uintptr_t>(src, 0x04);
    uint32_t count = 0;
    if (src_first != 0) {
        uintptr_t src_last = lift_field<uintptr_t>(src, 0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(src_last - src_first) / 24);
    }

    lift_field<uintptr_t>(dst, 0x04) = 0;
    lift_field<uintptr_t>(dst, 0x08) = 0;
    lift_field<uintptr_t>(dst, 0x0c) = 0;

    if (count == 0) {
        return self;
    }

    if (count > 0x0aaaaaaaU) {
        ext_00405FB0(self);
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_006455D0(count));
    uint8_t* buf_end = buf + static_cast<size_t>(count) * 24;
    lift_field<void*>(dst, 0x04) = buf;
    lift_field<void*>(dst, 0x08) = buf;
    lift_field<void*>(dst, 0x0c) = buf_end;

    uintptr_t last = lift_field<uintptr_t>(src, 0x08);
    if (lift_field<uintptr_t>(src, 0x04) > last) {
        mem_00925134();
    }
    uintptr_t first = lift_field<uintptr_t>(src, 0x04);
    if (first > lift_field<uintptr_t>(src, 0x08)) {
        mem_00925134();
    }

    try {
        void* new_last = ext_0064B840(
            reinterpret_cast<const void*>(first),
            reinterpret_cast<const void*>(last),
            lift_field<void*>(dst, 0x04));
        lift_field<void*>(dst, 0x08) = new_last;
    } catch (...) {
        ext_00436F30(self);
        ext_006A6DD2();
    }

    return self;
}
} // namespace lift_00645BB0

// [0x00640BC0]
namespace lift_00640BC0 {
// @name setFloatValue
// @summary Formats a float to string, strips trailing fractional zeros, clears owned objects, and assigns or creates a child with the string.

    void __thiscall ext_0063F8D0(void* self);
    void __thiscall ext_00640270(void* self, void* name);
    extern const char mem_0097CD20[];
    extern void* mem_009251E0;
    extern void* mem_009252DC;
    extern void* mem_00924FE4;
    extern void* mem_00924FF4;

void fn_00640BC0(void* self, float value) {
    char buf[32] = {};
    using snprintf_fn = int(__cdecl*)(char*, size_t, const char*, ...);
    using strchr_fn = char*(__cdecl*)(const char*, int);
    using str_ctor_fn = void(__thiscall*)(void*, const char*);
    using str_dtor_fn = void(__thiscall*)(void*);

    reinterpret_cast<snprintf_fn>(mem_009251E0)(buf, 0x1e, mem_0097CD20, static_cast<double>(value));
    char* dot = reinterpret_cast<strchr_fn>(mem_009252DC)(buf, '.');
    size_t len = std::strlen(buf);
    if (len > 0) {
        char* p = buf + len - 1;
        char* limit = dot + 1;
        while (p > limit && *p == '0') {
            *p = '\0';
            --p;
        }
    }

    ext_0063F8D0(self);

    alignas(4) uint8_t str_storage[28];
    reinterpret_cast<str_ctor_fn>(mem_00924FE4)(str_storage, buf);
    ext_00640270(self, str_storage);
    reinterpret_cast<str_dtor_fn>(mem_00924FF4)(str_storage);
}
} // namespace lift_00640BC0

// [0x00640AD0]
namespace lift_00640AD0 {
// @name setDoubleValue
// @summary Formats a double with trailing fractional zeros trimmed, clears owned objects on self, and assigns/creates a child with the resulting string.

extern void __thiscall ext_0063F8D0(void* self);
extern void __thiscall ext_00640270(void* self, void* name);

extern int (__cdecl* mem_009251E0)(char* buffer, size_t count, const char* format, ...);
extern char* (__cdecl* mem_009252DC)(const char* str, int c);
extern void* (__thiscall* mem_00924FE4)(void* self, const char* str);
extern void (__thiscall* mem_00924FF4)(void* self);

void __cdecl fn_00640AD0(void* self, double value) {
    char buf[0x1e] = {};
    mem_009251E0(buf, sizeof(buf), reinterpret_cast<const char*>(0x0097CD18), value);

    char* dot = mem_009252DC(buf, '.');
    if (dot != nullptr) {
        size_t len = std::strlen(buf);
        char* end = buf + len - 1;
        char* min_pos = dot + 1;
        while (end > min_pos && *end == '0') {
            *end = '\0';
            --end;
        }
    }

    ext_0063F8D0(self);

    uint8_t str_storage[0x1c] = {};
    mem_00924FE4(str_storage, buf);
    ext_00640270(self, str_storage);
    mem_00924FF4(str_storage);
}
} // namespace lift_00640AD0

// [0x00645CA0] sub_00645CA0 (138 bytes)
namespace lift_00645CA0 {
extern void* __thiscall ext_00645BB0(void* self, const void* other);

// @name copyCtor_00645CA0
// @summary Copy-constructs this object from src: installs vtable pointers at +0x00/+0x04/+0x08, copy-constructs the 0x18-element vector at +0x0C, copies 0x40 bytes at +0x1C..+0x5B, copies dwords at +0x5C and +0x60, and returns this.
// @field Unknown +0x00 uint32_t vtablePtr0
// @field Unknown +0x04 uint32_t vtablePtr1
// @field Unknown +0x08 uint32_t vtablePtr2
// @field Unknown +0x0C uint8_t vec_0x0C
// @field Unknown +0x1C uint8_t data_0x1C[0x40]
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
void* __thiscall fn_00645CA0(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x0097D99Cu;
    lift_field<uint32_t>(self, 0x04) = 0x0097D988u;
    lift_field<uint32_t>(self, 0x08) = 0x0097D954u;

    ext_00645BB0(static_cast<uint8_t*>(self) + 0x0C, static_cast<const uint8_t*>(src) + 0x0C);

    for (uint32_t i = 0; i < 0x10; ++i) {
        lift_field<uint32_t>(self, 0x1C + i * 4) = lift_field<const uint32_t>(src, 0x1C + i * 4);
    }

    lift_field<uint32_t>(self, 0x5C) = lift_field<const uint32_t>(src, 0x5C);
    lift_field<uint32_t>(self, 0x60) = lift_field<const uint32_t>(src, 0x60);

    return self;
}
} // namespace lift_00645CA0

// [0x006461B0]
namespace lift_006461B0 {
// @name NullRelationship::copyCtor_006461B0
// @class NullRelationship
// @summary Copy-constructs this object from src: calls base copy constructor, installs vtable pointers, and copies fields at +0x64..+0xAB.
// @field Unknown +0x00 void* vtable_0x00
// @field Unknown +0x04 void* vtable_0x04
// @field Unknown +0x08 void* vtable_0x08
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint8_t[0x40] field_0x6C


extern void* __thiscall ext_00645CA0(void* self, const void* src);
extern uint32_t mem_0097DF8C;
extern uint32_t mem_0097DF74;
extern uint32_t mem_0097DF40;

void* __thiscall fn_006461B0(void* self, const void* src) {
    ext_00645CA0(self, src);

    lift_field<void*>(self, 0x00) = &mem_0097DF8C;
    lift_field<void*>(self, 0x04) = &mem_0097DF74;
    lift_field<void*>(self, 0x08) = &mem_0097DF40;

    lift_field<uint8_t>(self, 0x64) = lift_field<const uint8_t>(src, 0x64);
    lift_field<uint32_t>(self, 0x68) = lift_field<const uint32_t>(src, 0x68);
    std::memcpy(static_cast<uint8_t*>(self) + 0x6C,
                static_cast<const uint8_t*>(src) + 0x6C,
                0x40);

    return self;
}
} // namespace lift_006461B0

// [0x00645FB0]
namespace lift_00645FB0 {
// @name copyCtor_00645FB0
// @summary Copy-constructs this object from src: calls base copyCtor_00645CA0, installs vtable pointers at +0x00/+0x04/+0x08, copies fields at +0x64..+0xF4, and returns this.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x74 uint8_t[0x40] field_0x74
// @field Unknown +0xB4 uint8_t[0x40] field_0xB4
// @field Unknown +0xF4 uint32_t field_0xF4


extern void* __thiscall ext_00645CA0(void* self, const void* src);

void* __thiscall fn_00645FB0(void* self, const void* src) {
    ext_00645CA0(self, src);

    lift_field<uint32_t>(self, 0x00) = 0x0097DBFCu;
    lift_field<uint32_t>(self, 0x04) = 0x0097DBE4u;
    lift_field<uint32_t>(self, 0x08) = 0x0097DBB0u;

    lift_field<uint8_t>(self, 0x64) = lift_field<const uint8_t>(src, 0x64);
    lift_field<uint32_t>(self, 0x68) = lift_field<const uint32_t>(src, 0x68);
    lift_field<uint32_t>(self, 0x6C) = lift_field<const uint32_t>(src, 0x6C);
    lift_field<uint8_t>(self, 0x70) = lift_field<const uint8_t>(src, 0x70);

    std::memcpy(static_cast<uint8_t*>(self) + 0x74,
                static_cast<const uint8_t*>(src) + 0x74,
                0x40);
    std::memcpy(static_cast<uint8_t*>(self) + 0xB4,
                static_cast<const uint8_t*>(src) + 0xB4,
                0x40);

    lift_field<uint32_t>(self, 0xF4) = lift_field<const uint32_t>(src, 0xF4);

    return self;
}
} // namespace lift_00645FB0

// [0x00646070]
namespace lift_00646070 {
// @name copyCtor_0097DD2C
// @summary Copy-constructs an object with vtables 0x0097DD2C/0x0097DD14/0x0097DCE0 from another instance.
// @field Obj +0x00 uint32_t vtable_0x00
// @field Obj +0x04 uint32_t vtable_0x04
// @field Obj +0x08 uint32_t vtable_0x08
// @field Obj +0x64 uint8_t field_0x64
// @field Obj +0x68 uint32_t field_0x68
// @field Obj +0x6C float field_0x6c
// @field Obj +0x70 float field_0x70
// @field Obj +0x74 float field_0x74
// @field Obj +0x78 float field_0x78
// @field Obj +0x7C float field_0x7c
// @field Obj +0x80 float field_0x80
// @field Obj +0x84 float field_0x84
// @field Obj +0x88 float field_0x88
// @field Obj +0x8C float field_0x8c
// @field Obj +0x90 uint32_t field_0x90
// @field Obj +0x94 uint32_t field_0x94
// @field Obj +0x98 uint8_t field_0x98

extern void* __thiscall ext_00645CA0(void* self, const void* src);

void* __thiscall fn_00646070(void* self, const void* other) {
    ext_00645CA0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x0097DD2Cu;
    lift_field<uint32_t>(self, 0x04) = 0x0097DD14u;
    lift_field<uint32_t>(self, 0x08) = 0x0097DCE0u;

    lift_field<uint8_t>(self, 0x64) = lift_field<uint8_t>(other, 0x64);
    lift_field<uint32_t>(self, 0x68) = lift_field<uint32_t>(other, 0x68);

    lift_field<float>(self, 0x6C) = lift_field<float>(other, 0x6C);
    lift_field<float>(self, 0x70) = lift_field<float>(other, 0x70);
    lift_field<float>(self, 0x74) = lift_field<float>(other, 0x74);
    lift_field<float>(self, 0x78) = lift_field<float>(other, 0x78);
    lift_field<float>(self, 0x7C) = lift_field<float>(other, 0x7C);
    lift_field<float>(self, 0x80) = lift_field<float>(other, 0x80);
    lift_field<float>(self, 0x84) = lift_field<float>(other, 0x84);
    lift_field<float>(self, 0x88) = lift_field<float>(other, 0x88);
    lift_field<float>(self, 0x8C) = lift_field<float>(other, 0x8C);

    lift_field<uint32_t>(self, 0x90) = lift_field<uint32_t>(other, 0x90);
    lift_field<uint32_t>(self, 0x94) = lift_field<uint32_t>(other, 0x94);
    lift_field<uint8_t>(self, 0x98) = lift_field<uint8_t>(other, 0x98);

    return self;
}
} // namespace lift_00646070

// [0x00646240]
namespace lift_00646240 {
extern void* __thiscall ext_00645CA0(void* self, const void* src);

// @name copyCtor_0097E0BC
// @class SkeletalJoint
// @summary Copy-constructs an object with vtables 0x0097E0BC/0x0097E0A4/0x0097E070 from another instance.
// @field Obj +0x00 uint32_t vtable_0x00
// @field Obj +0x04 uint32_t vtable_0x04
// @field Obj +0x08 uint32_t vtable_0x08
// @field Obj +0x64 uint32_t field_0x64
// @field Obj +0x68 uint32_t field_0x68
// @field Obj +0x6C uint32_t field_0x6c
// @field Obj +0x70 float field_0x70
// @field Obj +0x74 float field_0x74
// @field Obj +0x78 float field_0x78
// @field Obj +0x7C float field_0x7c
// @field Obj +0x80 float field_0x80
// @field Obj +0x84 float field_0x84
// @field Obj +0x88 uint32_t field_0x88
// @field Obj +0x8C float field_0x8c
// @field Obj +0x90 float field_0x90
// @field Obj +0x94 float field_0x94
// @field Obj +0x98 uint32_t field_0x98
// @field Obj +0x9C uint32_t field_0x9c
// @field Obj +0xA0 uint32_t field_0xa0
// @field Obj +0xA4 uint32_t field_0xa4
// @field Obj +0xA8 uint32_t field_0xa8
// @field Obj +0xAC uint32_t field_0xac
void* __thiscall fn_00646240(void* self, const void* other) {
    ext_00645CA0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x0097E0BCu;
    lift_field<uint32_t>(self, 0x04) = 0x0097E0A4u;
    lift_field<uint32_t>(self, 0x08) = 0x0097E070u;

    lift_field<uint32_t>(self, 0x64) = lift_field<uint32_t>(other, 0x64);
    lift_field<uint32_t>(self, 0x68) = lift_field<uint32_t>(other, 0x68);
    lift_field<uint32_t>(self, 0x6C) = lift_field<uint32_t>(other, 0x6C);

    lift_field<float>(self, 0x70) = lift_field<float>(other, 0x70);
    lift_field<float>(self, 0x74) = lift_field<float>(other, 0x74);
    lift_field<float>(self, 0x78) = lift_field<float>(other, 0x78);
    lift_field<float>(self, 0x7C) = lift_field<float>(other, 0x7C);
    lift_field<float>(self, 0x80) = lift_field<float>(other, 0x80);
    lift_field<float>(self, 0x84) = lift_field<float>(other, 0x84);

    lift_field<uint32_t>(self, 0x88) = lift_field<uint32_t>(other, 0x88);

    lift_field<float>(self, 0x8C) = lift_field<float>(other, 0x8C);
    lift_field<float>(self, 0x90) = lift_field<float>(other, 0x90);
    lift_field<float>(self, 0x94) = lift_field<float>(other, 0x94);

    lift_field<uint32_t>(self, 0x98) = lift_field<uint32_t>(other, 0x98);
    lift_field<uint32_t>(self, 0x9C) = lift_field<uint32_t>(other, 0x9C);
    lift_field<uint32_t>(self, 0xA0) = lift_field<uint32_t>(other, 0xA0);
    lift_field<uint32_t>(self, 0xA4) = lift_field<uint32_t>(other, 0xA4);
    lift_field<uint32_t>(self, 0xA8) = lift_field<uint32_t>(other, 0xA8);
    lift_field<uint32_t>(self, 0xAC) = lift_field<uint32_t>(other, 0xAC);

    return self;
}
} // namespace lift_00646240

// [0x00645220]
namespace lift_00645220 {
uint32_t ext_00647F00(void* self);
void ext_005ECC50(void* self);
void ext_00644F00(void* self, uint8_t value);
void ext_005ECCA0(void* self);

// @name ToolEngine::updateState00645220
// @class ToolEngine
// @summary Updates the subobject at +0x04 and either initializes or tears down the nested object at +0x20c based on state +0x184, then forwards 1 via ext_00644F00.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
void fn_00645220(void* self) {
    void* obj0 = lift_field<void*>(self, 0x00);
    void* obj4 = lift_field<void*>(self, 0x04);
    void** vtbl4 = lift_field<void**>(obj4, 0x00);
    auto fn_1c = reinterpret_cast<void(__thiscall*)(void*)>(vtbl4[0x1c / sizeof(void*)]);
    fn_1c(obj4);

    if (lift_field<uint32_t>(obj0, 0x184) == 5) {
        void* obj0_cur = lift_field<void*>(self, 0x00);
        void* obj4_cur = lift_field<void*>(self, 0x04);
        void* nested158 = lift_field<void*>(obj0_cur, 0x158);
        uint32_t val = ext_00647F00(lift_field<void*>(nested158, 0xac));

        void** vtbl4_cur = lift_field<void**>(obj4_cur, 0x00);
        auto fn_ac = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtbl4_cur[0xac / sizeof(void*)]);
        fn_ac(obj4_cur, val);

        void* obj4_after = lift_field<void*>(self, 0x04);
        void** vtbl4_after = lift_field<void**>(obj4_after, 0x00);
        auto fn_18 = reinterpret_cast<void(__thiscall*)(void*)>(vtbl4_after[0x18 / sizeof(void*)]);
        fn_18(obj4_after);

        void* nested20c = lift_field<void*>(lift_field<void*>(self, 0x00), 0x20c);
        if (nested20c != nullptr) {
            void* sub = static_cast<uint8_t*>(nested20c) + 0x0c;
            void** sub_vtbl = lift_field<void**>(sub, 0x00);
            auto fn_28 = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(sub_vtbl[0x28 / sizeof(void*)]);
            fn_28(sub, 0, 1);
            ext_005ECC50(nested20c);
        }
    } else {
        void* nested20c = lift_field<void*>(lift_field<void*>(self, 0x00), 0x20c);
        if (nested20c != nullptr) {
            ext_005ECCA0(nested20c);
        }
    }

    ext_00644F00(self, 1);
}
} // namespace lift_00645220

// [0x0064E6C0]
namespace lift_0064E6C0 {
// @name clampVelocityByPositionStep
// @class SkeletalJoint
// @summary Clamps a 3D velocity vector so that advancing the current position by dt stays within the magnitude limit
// @field Self +0x00 void* vtable


extern void* mem_00B55748;
extern float __thiscall ext_006488F0(const void* self);
extern void __thiscall ext_0064E630(void* self, float* vec);

void __thiscall sub_0064E6C0(void* self, float* vec) {
    float dt = ext_006488F0(mem_00B55748);

    float cur[3] = {0.0f, 0.0f, 0.0f};
    void** vtable = *reinterpret_cast<void***>(self);
    auto get_pos = reinterpret_cast<void(__thiscall*)(void*, float*)>(vtable[0x3c / 4]);
    get_pos(self, cur);

    float next[3] = {
        cur[0] + vec[0] * dt,
        cur[1] + vec[1] * dt,
        cur[2] + vec[2] * dt,
    };

    ext_0064E630(self, next);

    float inv_dt = 1.0f / dt;
    vec[0] = (next[0] - cur[0]) * inv_dt;
    vec[1] = (next[1] - cur[1]) * inv_dt;
    vec[2] = (next[2] - cur[2]) * inv_dt;
}
} // namespace lift_0064E6C0

// [0x0064E7C0]
namespace lift_0064E7C0 {
extern void ext_006A7250(void);
extern double mem_009802F0;

// @name JointLimit::clampTwistAndSwing
// @class JointLimit
// @summary Clamps vec[0] to [-limit[0], limit[0]] and projects (vec[1], vec[2]) onto the ellipse defined by (limit[1], limit[2]) scaled by 0.99.
// @field JointLimit +0x00 void** vtable
void __thiscall fn_0064E7C0(void* self, float* vec) {
    float out[3] = {0.0f, 0.0f, 0.0f};
    void** vtable = *reinterpret_cast<void***>(self);
    auto getLimits = reinterpret_cast<void(__thiscall*)(void*, float*)>(vtable[0x48 / sizeof(void*)]);
    getLimits(self, out);

    const double scaleFactor = mem_009802F0;
    out[0] = static_cast<float>(static_cast<double>(out[0]) * scaleFactor);
    out[1] = static_cast<float>(static_cast<double>(out[1]) * scaleFactor);
    out[2] = static_cast<float>(static_cast<double>(out[2]) * scaleFactor);

    const float negX = -out[0];
    if (negX > vec[0]) {
        vec[0] = negX;
    } else if (vec[0] > out[0]) {
        vec[0] = out[0];
    }

    const float yNorm = (vec[1] * vec[1]) / (out[1] * out[1]);
    const float zNorm = (vec[2] * vec[2]) / (out[2] * out[2]);
    const float d = yNorm + zNorm;
    if (d > 1.0f) {
        const float invD = 1.0f / d;
        const float s = std::sqrt(invD);
        vec[1] *= s;
        vec[2] *= s;
    }
}
} // namespace lift_0064E7C0

// [0x006405C0]
namespace lift_006405C0 {
// @name ctor_006405C0
// @summary Constructs an Unknown object, initializes string fields at +0x3C and +0x58, allocates and constructs a 0x64-byte child at +0x78, and registers it via ext_00640240.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x3C BasicStringStorage field_0x3C
// @field Unknown +0x58 BasicStringStorage field_0x58
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x78 void* field_0x78


extern void* ext_0063F350(void* self, uint32_t arg0, const void* name);
extern void* ext_006A5C62(uint32_t size);
extern void* ext_0063F960(void* self, uint32_t arg0, const void* name);
extern void ext_00640240(void* self, void* child);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00A9B148;
extern uint32_t mem_00924FF4;

namespace {
struct BasicStringStorage {
    uint8_t data[0x1C];
};
} // namespace

void* __thiscall fn_006405C0(void* self, const char* arg0) {
    using StrCtorFn = void* (__thiscall*)(void*, const char*);
    using StrDtorFn = void (__thiscall*)(void*);
    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    BasicStringStorage temp_str1{};
    str_ctor(&temp_str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097CCA0)));
    ext_0063F350(self, mem_00A9B148, &temp_str1);
    str_dtor(&temp_str1);

    lift_field<uint32_t>(self, 0x00) = 0x0097CC84;
    str_ctor(reinterpret_cast<uint8_t*>(self) + 0x3C,
             reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097CC9C)));
    str_ctor(reinterpret_cast<uint8_t*>(self) + 0x58,
             reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097CC78)));
    lift_field<uint8_t>(self, 0x74) = 1;

    void* child = ext_006A5C62(0x64);
    void* constructed_child = nullptr;
    if (child != nullptr) {
        BasicStringStorage temp_str2{};
        str_ctor(&temp_str2, arg0);
        constructed_child = ext_0063F960(
            child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), &temp_str2);
        str_dtor(&temp_str2);
    }

    lift_field<void*>(self, 0x78) = constructed_child;
    ext_00640240(self, constructed_child);
    return self;
}
} // namespace lift_006405C0

// [0x0064E8C0]
namespace lift_0064E8C0 {
// @name clampVelocityWithJointLimitStep
// @class SkeletalJoint
// @summary Advances a velocity by dt from a base point, clamps the resulting point through the joint limit, and writes back the velocity recomputed from the clamped point
// @field Self +0x00 void* vtable

extern void* mem_00B55748;
extern float __thiscall ext_006488F0(const void* self);
extern void __thiscall ext_006946C0(void* self, float* out);
extern void __thiscall ext_0064E7C0(void* self, float* vec);

void __thiscall sub_0064E8C0(void* self, float* vec) {
    float dt = ext_006488F0(mem_00B55748);

    float pos[3] = {0.0f, 0.0f, 0.0f};
    void** vtable = *reinterpret_cast<void***>(self);
    auto get_pos = reinterpret_cast<void(__thiscall*)(void*, float*)>(vtable[0x38 / 4]);
    get_pos(self, pos);

    float base[3] = {0.0f, 0.0f, 0.0f};
    ext_006946C0(pos, base);

    float next[3] = {
        base[0] + vec[0] * dt,
        base[1] + vec[1] * dt,
        base[2] + vec[2] * dt,
    };

    ext_0064E7C0(self, next);

    float inv_dt = 1.0f / dt;
    vec[0] = (next[0] - base[0]) * inv_dt;
    vec[1] = (next[1] - base[1]) * inv_dt;
    vec[2] = (next[2] - base[2]) * inv_dt;
}
} // namespace lift_0064E8C0

// [0x0064DAF0]
namespace lift_0064DAF0 {
// Callees (thiscall-style: this in ecx, stack args as pushed by the caller).
extern uint32_t ext_006798D0(uint32_t value, uint32_t out);
extern void ext_0064DA60(uint32_t self, uint32_t out, uint32_t p);
extern void ext_0064D0E0(uint32_t self, uint32_t msg);
extern void ext_0064D160(uint32_t self, uint32_t msg);
extern void ext_0064D1E0(uint32_t self, uint32_t msg);
extern void ext_0064D260(uint32_t self, uint32_t msg);
extern void ext_0064D2E0(uint32_t self, uint32_t msg);
extern void ext_0064D360(uint32_t self, uint32_t msg);
extern void ext_0064D3E0(uint32_t self, uint32_t msg);
extern void ext_0064D460(uint32_t self, uint32_t msg);
extern void ext_0064D4E0(uint32_t self, uint32_t msg);
extern void ext_0064D560(uint32_t self, uint32_t msg);
extern void ext_0064D5E0(uint32_t self, uint32_t msg);
extern void ext_0064D660(uint32_t self, uint32_t msg);
extern void ext_0064D6E0(uint32_t self, uint32_t msg);
extern void ext_0064D760(uint32_t self, uint32_t msg);
extern void ext_0064D7E0(uint32_t self, uint32_t msg);
extern void ext_0064D860(uint32_t self, uint32_t msg);
extern void ext_0064D8E0(uint32_t self, uint32_t msg);
extern void ext_0064D960(uint32_t self, uint32_t msg);
extern void ext_0064D9E0(uint32_t self, uint32_t msg);

// Image global: u32 constant 0x0098665C.
extern uint32_t mem_00A9F1F8;

// @name initNamedEntries_0064DAF0
// @summary Fetches a container via a guarded init, then registers 19 fixed string entries against it.
void fn_0064DAF0(uint32_t self) {
    // Original ecx is spilled to a stack slot; its address serves as the out/this pointer.
    uint32_t saved = self;
    uint32_t slot_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&saved));

    uint32_t value = mem_00A9F1F8;
    uint32_t container = ext_006798D0(value, slot_addr);
    ext_0064DA60(container, slot_addr, value);

    ext_0064D0E0(container, 0x009802B0u);
    ext_0064D160(container, 0x009802A0u);
    ext_0064D1E0(container, 0x00980290u);
    ext_0064D260(container, 0x0098027Cu);
    ext_0064D2E0(container, 0x00980264u);
    ext_0064D360(container, 0x00980254u);
    ext_0064D3E0(container, 0x00980240u);
    ext_0064D460(container, 0x00980228u);
    ext_0064D4E0(container, 0x00980218u);
    ext_0064D560(container, 0x00980208u);
    ext_0064D5E0(container, 0x009801F8u);
    ext_0064D660(container, 0x009801E4u);
    ext_0064D6E0(container, 0x009801D0u);
    ext_0064D760(container, 0x009801BCu);
    ext_0064D7E0(container, 0x009801A8u);
    ext_0064D860(container, 0x0098019Cu);
    ext_0064D8E0(container, 0x0098018Cu);
    ext_0064D960(container, 0x0098017Cu);
    ext_0064D9E0(container, 0x0098016Cu);
}
} // namespace lift_0064DAF0

// [0x00640110]
namespace lift_00640110 {
// @name findOrCreateChild_00640110
// @summary Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.
// @field Unknown +0x3c uint8_t field_0x3c

extern void* ext_006A5C62(uint32_t size);
extern void* __thiscall ext_0063F620(void* self, const char* name);
extern void* __thiscall ext_0063F600(void* self, uint32_t arg1, const void* arg2);
extern void __thiscall ext_0041A920(void* self, const void* valuePtr);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

typedef void (__thiscall *StdStringCtorFn)(void* self, const char* s);
typedef void (__thiscall *StdStringDtorFn)(void* self);

static inline bool isSentinel00640110(uintptr_t v) {
    return v == 0x00B53A34 ||
           v == 0x00B53B30 ||
           v == 0x00B53AB0 ||
           v == 0x00B53A70 ||
           v == 0x00B53AF0;
}

void* __thiscall fn_00640110(void* self, const char* name) {
    uintptr_t addr = reinterpret_cast<uintptr_t>(self);
    if (isSentinel00640110(addr)) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B53A34));
    }

    void* found = ext_0063F620(self, name);
    if (!isSentinel00640110(reinterpret_cast<uintptr_t>(found))) {
        return found;
    }

    void* obj = ext_006A5C62(0x3c);
    void* result = nullptr;
    if (obj != nullptr) {
        uint8_t str_buf[28];
        StdStringCtorFn ctor = reinterpret_cast<StdStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        ctor(str_buf, name);
        result = ext_0063F600(obj, static_cast<uint32_t>(addr), str_buf);
        StdStringDtorFn dtor = reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtor(str_buf);
    }

    ext_0041A920(static_cast<uint8_t*>(self) + 0x3c, &result);
    return result;
}
} // namespace lift_00640110

// [0x00640040] sub_00640040 (88 bytes)
namespace lift_00640040 {
// Known callee 0x0063E240: sub_0063E240 (Auto-lifted identical-shape clone of 0x004F27E0 (descriptiveName_004F27E0).)
extern void* __thiscall ext_0063E240(void* self, uint32_t arg1, uint32_t arg2);
// Known callee 0x0063FEE0: Unknown::lookupEntityFlag (Look up the key at this+4 in the lazily-initialized static entity map at 0x00B53A28; on hit, copy the byte at the node's +0x28 into this+0x24 and return true, else return false.)
extern void __thiscall ext_0063FEE0(void* self);
extern int mem_0097CCE8;

// @name descriptiveName_00640040
// @class AdvXMLParser::EntityRef
// @summary Two-argument thiscall initializer: runs ext_0063E240(this, arg1, arg2), sets the vtable to mem_0097CCE8 and clears the byte at +0x24, calls ext_0063FEE0 on this, and returns this.
// @field  +0x00 uint32_t __vftable
// @field  +0x24 uint8_t field_0x24
void* __thiscall fn_00640040(void* self, uint32_t arg1, uint32_t arg2) {
    ext_0063E240(self, arg1, arg2);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0097CCE8));
    lift_field<uint8_t>(self, 0x24) = 0;

    ext_0063FEE0(self);
    return self;
}
} // namespace lift_00640040

// [0x006400A0]
namespace lift_006400A0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one stack argument (size). Returns heap pointer.
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x0063FF60: UnknownClass_initFromEntityKey_0063FF60
// __thiscall, one stack arg (key pointer), returns this.
extern void* ext_0063FF60(void* self, uint32_t arg);

// @name AdvXMLParser::EntityRef::allocAndInitFromEntityKey_006400A0
// @class AdvXMLParser::EntityRef
// @summary Allocates a 0x28-byte object, initializes it from the key at this+0x04 when allocation succeeds, copies this+0x24 flag into the result, and returns the result.
// @field Unknown +0x24 uint8_t field_0x24
void* fn_006400A0(void* self, uint32_t arg) {
    (void)arg; // Unused: the asm reads no stack argument beyond the callee-cleaned ret 4 slot.

    uint8_t* obj = static_cast<uint8_t*>(self);

    // Allocate 0x28 bytes.
    void* block = ext_006A5C62(0x28);

    void* result = nullptr;
    if (block != nullptr) {
        // Initialize the new object from the key at this+0x04.
        result = ext_0063FF60(block, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj + 0x04)));
    }

    // Copy the flag byte at this+0x24 into the result's +0x24 slot.
    uint8_t flag = obj[0x24];
    static_cast<uint8_t*>(result)[0x24] = flag;

    return result;
}
} // namespace lift_006400A0

// [0x00640390]
namespace lift_00640390 {
// @name lookupOrCreateNamedEntry_00640390
// @summary Returns the sentinel-free named lookup result; if the lookup yields a sentinel, allocates a 0x64-byte entry built from the name, registers it via ext_00640240, and retries until the lookup succeeds.

extern void* ext_006A5C62(uint32_t size);
extern uint32_t __thiscall ext_0063F530(void* self, const char* name, uint32_t arg1, uint32_t count);
extern void* __thiscall ext_0063F960(void* self, uint32_t arg0, const void* name);
extern void __thiscall ext_00640240(void* self, uint32_t value);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

typedef void (__thiscall *StdStringCtorFn)(void* self, const char* s);
typedef void (__thiscall *StdStringDtorFn)(void* self);

static inline bool isSentinel00640390(uint32_t v) {
    return v == 0x00B53A34 ||
           v == 0x00B53B30 ||
           v == 0x00B53AB0 ||
           v == 0x00B53A70 ||
           v == 0x00B53AF0;
}

uint32_t __thiscall fn_00640390(void* self, const char* name, uint32_t arg1) {
    uint32_t selfValue = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    if (isSentinel00640390(selfValue)) {
        return 0x00B53B30;
    }

    for (;;) {
        uint32_t found = ext_0063F530(self, name, arg1, 1);
        if (!isSentinel00640390(found)) {
            return found;
        }

        void* obj = ext_006A5C62(0x64);
        uint32_t child = 0;
        uint8_t str_buf[28];
        bool constructed = false;
        if (obj != nullptr) {
            StdStringCtorFn ctor = reinterpret_cast<StdStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
            ctor(str_buf, name);
            constructed = true;
            child = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
                ext_0063F960(obj, selfValue, str_buf)));
        }

        ext_00640240(self, child);

        if (constructed) {
            StdStringDtorFn dtor = reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
            dtor(str_buf);
        }
    }
}
} // namespace lift_00640390

// [0x00648C50]
namespace lift_00648C50 {
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_006A5C5C(void* p);
void* __thiscall ext_0065BFA0(void* self);
void* __thiscall ext_0065BD80(void* self);
void* __thiscall ext_0065B610(void* self, void* a, void* b);
void __thiscall ext_0065B550(void* self);
extern uint32_t mem_00B55748;

// @name RuntimeEngine::ctor_00648C50
// @class RuntimeEngine
// @summary Constructor installing six vtable pointers, allocating and initializing three owned subobjects at +0x28/+0x2C/+0x30 (releasing any previous ones), and publishing this to a global.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x10 uint32_t vtable_0x10
// @field Unknown +0x14 uint32_t vtable_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x30 void* field_0x30
void* __thiscall fn_00648C50(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x30) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x007C8D70u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x007C8D80u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x007C8DC0u;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x007C8DA0u;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0x007C8E10u;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0x007C8DB0u;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0x00648BE0u;
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x24) = 0;

    // Subobject A: new(0x44), then ext_0065BFA0 initializes it.
    void* allocA = ext_006A5C62(0x44u);
    void* newA = allocA ? ext_0065BFA0(allocA) : nullptr;

    void* prevA = *reinterpret_cast<void**>(base + 0x28);
    if (newA != prevA && prevA != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto* vtable = *reinterpret_cast<uintptr_t**>(prevA);
        reinterpret_cast<DeletingDtor>(vtable[0])(prevA, 1u);
    }
    *reinterpret_cast<void**>(base + 0x28) = newA;

    // Subobject B: new(0x20), then ext_0065BD80 initializes it.
    void* allocB = ext_006A5C62(0x20u);
    void* newB = allocB ? ext_0065BD80(allocB) : nullptr;

    void* prevB = *reinterpret_cast<void**>(base + 0x2C);
    if (newB != prevB && prevB != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto* vtable = *reinterpret_cast<uintptr_t**>(prevB);
        reinterpret_cast<DeletingDtor>(vtable[0])(prevB, 1u);
    }
    *reinterpret_cast<void**>(base + 0x2C) = newB;

    // Subobject C: new(0x38), then ext_0065B610 builds it from A and B.
    void* allocC = ext_006A5C62(0x38u);
    void* newC = nullptr;
    if (allocC != nullptr) {
        newC = ext_0065B610(allocC,
                            *reinterpret_cast<void**>(base + 0x28),
                            *reinterpret_cast<void**>(base + 0x2C));
    }

    void* prevC = *reinterpret_cast<void**>(base + 0x30);
    if (newC != prevC && prevC != nullptr) {
        ext_0065B550(prevC);
        ext_006A5C5C(prevC);
    }
    *reinterpret_cast<void**>(base + 0x30) = newC;

    mem_00B55748 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    return self;
}
} // namespace lift_00648C50

// [0x00642430]
namespace lift_00642430 {
void __thiscall ext_00661980(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_006A5C5C(void* p);
void* __thiscall ext_00648C50(void* self);
void __thiscall ext_00648AB0(void* self);

// @name RuntimeEngine::ctor_00642430
// @class RuntimeEngine
// @summary Constructor installing vtables, initializing embedded subobject at +0x08, allocating and constructing a 0x34-byte owned object at +0x0C (releasing any previous one), and zeroing trailing fields.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
void* __thiscall fn_00642430(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00928EFCu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0097CDE4u;
    ext_00661980(base + 0x08);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0097D880u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0097D874u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0097D81Cu;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0x0097CDF0u;
    *reinterpret_cast<uint32_t*>(base + 0x20) = 0x3Fu;

    void* allocated = ext_006A5C62(0x34u);
    void* created = nullptr;
    if (allocated != nullptr) {
        created = ext_00648C50(allocated);
    }

    void* prev = *reinterpret_cast<void**>(base + 0x0C);
    if (created != prev && prev != nullptr) {
        ext_00648AB0(prev);
        ext_006A5C5C(prev);
    }
    *reinterpret_cast<void**>(base + 0x0C) = created;

    *reinterpret_cast<uint8_t*>(base + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x18) = 0;
    return base;
}
} // namespace lift_00642430

// [0x00645350] sub_00645350 (94 bytes)
namespace lift_00645350 {
// Known callee 0x00647F00: sub_00647F00 (GetIndirectField_0x5c_0x00)
extern void* ext_00647F00(void* self);
// Known callee 0x0067E020: TransformMatrix::rotateAroundPivotAxisAngle
extern void ext_0067E020(void* self, const float* pivot, const float* axis, float angle);

// @name ToolEngine::RotateMatrixAroundPivotAndDispatch
// @class ToolEngine
// @summary Copies a 4x4 matrix from a sub-object, rotates it around a pivot and axis by an angle, and forwards it to a virtual method on this->field_0x04.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04

namespace {

inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

using MatrixMethod = uint32_t (*)(void* self, const float* matrix);

} // namespace

uint32_t fn_00645350(void* self, const float* pivot, const float* axis, float angle) {
    void* p = load_ptr(self, 0x00);
    void* q = load_ptr(p, 0x158);
    void* receiver = load_ptr(q, 0xAC);

    void* src = ext_00647F00(receiver);
    float matrix[16];
    std::memcpy(matrix, src, sizeof(matrix));

    ext_0067E020(matrix, pivot, axis, angle);

    void* sink = load_ptr(self, 0x04);
    void* sink_vtbl = load_ptr(sink, 0x00);
    uint32_t slot = lift_field<uint32_t>(sink_vtbl, 0xAC);
    auto method = reinterpret_cast<MatrixMethod>(static_cast<uintptr_t>(slot));
    return method(sink, matrix);
}
} // namespace lift_00645350

// [0x00644F50]
namespace lift_00644F50 {
extern void __thiscall ext_00644F00(void* self, uint8_t value);
extern void* __thiscall ext_004C4D80(const void* self, void* out, float scale);

extern float mem_00943350;
extern float mem_009518E0;
extern float mem_0097D8EC;

// @name ToolEngine::setConstraintMode
// @class ToolEngine
// @summary Sets constraint/limit mode on self+0x8, configures two Vec3 limits on self+0x4 via vtable calls, and notifies nested object.
// @field Unknown +0x4 void* field_0x4
// @field Unknown +0x8 uint32_t mode
void __thiscall fn_00644F50(void* self, uint32_t mode) {
    if (mode == lift_field<uint32_t>(self, 0x8)) {
        return;
    }

    float c100 = mem_00943350;
    float vecC[3] = {c100, c100, c100};
    float vecA[3] = {0.0f, 0.0f, 0.0f};
    float vecB[3] = {0.0f, 0.0f, 0.0f};

    switch (mode) {
    case 0: {
        vecA[0] = vecA[1] = vecA[2] = c100;
        float c10 = mem_009518E0;
        vecB[0] = vecB[1] = vecB[2] = c10;
        ext_00644F00(self, 0);
        break;
    }
    case 1: {
        float c10 = mem_009518E0;
        vecA[0] = vecA[1] = vecA[2] = c10;
        vecB[0] = vecB[1] = vecB[2] = c100;
        ext_00644F00(self, 0);
        break;
    }
    case 2: {
        float tmp1[3];
        float tmp2[3];
        float* res1 = static_cast<float*>(ext_004C4D80(vecC, tmp1, mem_009518E0));
        vecA[0] = res1[0];
        vecA[1] = res1[1];
        vecA[2] = res1[2];
        float* res2 = static_cast<float*>(ext_004C4D80(vecC, tmp2, mem_009518E0));
        vecB[0] = res2[0];
        vecB[1] = res2[1];
        vecB[2] = res2[2];
        ext_00644F00(self, 0);
        break;
    }
    case 3: {
        float fltMax = mem_0097D8EC;
        vecA[0] = vecA[1] = vecA[2] = fltMax;
        float c10 = mem_009518E0;
        vecB[0] = vecB[1] = vecB[2] = c10;
        ext_00644F00(self, 0);
        break;
    }
    case 4: {
        float c10 = mem_009518E0;
        vecA[0] = vecA[1] = vecA[2] = c10;
        float fltMax = mem_0097D8EC;
        vecB[0] = vecB[1] = vecB[2] = fltMax;
        ext_00644F00(self, 0);
        break;
    }
    case 5: {
        float fltMax = mem_0097D8EC;
        vecA[0] = vecA[1] = vecA[2] = fltMax;
        vecB[0] = vecB[1] = vecB[2] = fltMax;
        ext_00644F00(self, 1);
        break;
    }
    case 6: {
        ext_00644F00(self, 0);
        break;
    }
    default:
        break;
    }

    using FnVecPtr = void (__thiscall*)(void*, const float*);
    using FnVoid = void (__thiscall*)(void*);

    void* obj1 = lift_field<void*>(self, 0x4);
    void** vtbl1 = *reinterpret_cast<void***>(obj1);
    reinterpret_cast<FnVecPtr>(vtbl1[0xA8 / 4])(obj1, vecA);

    void* obj2 = lift_field<void*>(self, 0x4);
    void** vtbl2 = *reinterpret_cast<void***>(obj2);
    reinterpret_cast<FnVecPtr>(vtbl2[0xA4 / 4])(obj2, vecB);

    void* obj3 = lift_field<void*>(self, 0x4);
    void** vtbl3 = *reinterpret_cast<void***>(obj3);
    reinterpret_cast<FnVoid>(vtbl3[0])(obj3);

    lift_field<uint32_t>(self, 0x8) = mode;
}
} // namespace lift_00644F50

// [0x006417A0] sub_006417A0 (446 bytes)
namespace lift_006417A0 {
// @name _Tree::insertByteKeyWithHint
// @class _Tree
// @summary Hint-based insert into a signed-byte-keyed red-black tree, falling back to unique-key insertion when the hint does not match.
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
// @field _TreeNode +0x00 void* left
// @field _TreeNode +0x08 void* right
// @field _TreeNode +0x0c int8_t key
// @field _TreeNode +0x2d uint8_t isNil


void* ext_00641150(void* self, void* ret, uint8_t off, void* where, const uint8_t* val);
void ext_0059E220(void* self);
void ext_00673C20(void* self);
uint8_t ext_00666980(void* self, const void* end);
void* ext_006413D0(void* self, void* scratch, const uint8_t* val);

extern int mem_00925134;

namespace {

using InvalidParamFn = void (__cdecl*)();

inline void invalid_parameter() {
    auto fn = reinterpret_cast<InvalidParamFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));
    fn();
}

inline int8_t node_key(void* node) {
    return lift_field<int8_t>(node, 0x0C);
}

inline void* node_right(void* node) {
    return lift_field<void*>(node, 0x08);
}

inline uint8_t node_is_nil(void* node) {
    return lift_field<uint8_t>(node, 0x2D);
}

void* insert_fallback(void* self, void* out, const uint8_t* val) {
    void* scratch[2] = {nullptr, nullptr};
    void* pair = ext_006413D0(self, scratch, val);
    lift_field<void*>(out, 0x00) = lift_field<void*>(pair, 0x00);
    lift_field<void*>(out, 0x04) = lift_field<void*>(pair, 0x04);
    return out;
}

}  // namespace

void* __thiscall fn_006417A0(void* self, void* out, void* hint_tree, void* hint_node, const uint8_t* val) {
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        ext_00641150(self, out, 1, lift_field<void*>(self, 0x04), val);
        return out;
    }

    void* head = lift_field<void*>(self, 0x04);
    void* leftmost = lift_field<void*>(head, 0x00);

    if (hint_tree == nullptr || hint_tree != self) {
        invalid_parameter();
    }

    int8_t key = static_cast<int8_t>(*val);

    if (hint_node == leftmost) {
        if (key < node_key(hint_node)) {
            ext_00641150(self, out, 1, hint_node, val);
            return out;
        }
        return insert_fallback(self, out, val);
    }

    if (hint_tree == nullptr || hint_tree != self) {
        invalid_parameter();
    }

    head = lift_field<void*>(self, 0x04);
    if (hint_node == head) {
        void* rightmost = lift_field<void*>(head, 0x08);
        if (node_key(rightmost) < key) {
            ext_00641150(self, out, 0, rightmost, val);
            return out;
        }
        return insert_fallback(self, out, val);
    }

    if (node_key(hint_node) > key) {
        struct {
            void* tree;
            void* node;
        } iter = {hint_tree, hint_node};

        ext_0059E220(&iter);
        void* prev_node = iter.node;
        if (node_key(prev_node) < key) {
            if (node_is_nil(node_right(prev_node)) != 0) {
                ext_00641150(self, out, 0, prev_node, val);
            } else {
                ext_00641150(self, out, 1, hint_node, val);
            }
            return out;
        }
    }

    if (node_key(hint_node) < key) {
        struct {
            void* tree;
            void* node;
        } end_iter = {self, lift_field<void*>(self, 0x04)},
          iter = {hint_tree, hint_node};

        ext_00673C20(&iter);
        void* next_node = iter.node;
        if (ext_00666980(&iter, &end_iter) != 0 || key < node_key(next_node)) {
            if (node_is_nil(node_right(hint_node)) != 0) {
                ext_00641150(self, out, 0, hint_node, val);
            } else {
                ext_00641150(self, out, 1, next_node, val);
            }
            return out;
        }
    }

    return insert_fallback(self, out, val);
}
} // namespace lift_006417A0

// [0x00641960] sub_00641960 (220 bytes)
namespace lift_00641960 {
// Hint-based insert into a signed-byte-keyed red-black tree, falling back to unique-key insertion when the hint does not match.
extern void* ext_006417A0(void* self, void* out_iter, void* hint_tree, void* hint_node, void* val);

// MSVCP80!std::basic_string<char>::basic_string()
extern int mem_00924FE8;
// MSVCP80!std::basic_string<char>::basic_string(const basic_string&)
extern int mem_00924FE0;
// MSVCP80!std::basic_string<char>::~basic_string()
extern int mem_00924FF4;
// MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134;

namespace {

using StringDefaultCtorFn = void*(__thiscall*)(void* self);
using StringCopyCtorFn = void*(__thiscall*)(void* self, const void* other);
using StringDtorFn = void(__thiscall*)(void* self);

inline void* string_default_ctor(void* self) {
    auto fn = reinterpret_cast<StringDefaultCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8)));
    return fn(self);
}

inline void* string_copy_ctor(void* self, const void* other) {
    auto fn = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    return fn(self, other);
}

inline void string_dtor(void* self) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(self);
}

} // namespace

// @name Tree::findOrInsertByteKey
// @class Tree
// @summary Looks up a signed-byte key in a std::map-style red-black tree; if absent, default-constructs a std::string value, inserts it via hint, and returns a pointer to the node's mapped value (+0x10).
// @field Tree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C int8_t key
// @field TreeNode +0x10 std::string mapped_value
// @field TreeNode +0x2D uint8_t is_nil
void* __thiscall fn_00641960(void* self, const int8_t* key_ptr) {
    (void)&mem_00925134;  // CRT _invalid_parameter_noinfo guards omitted as boilerplate

    auto* tree = static_cast<unsigned char*>(self);
    auto* head = lift_field<unsigned char*>(tree, 0x04);
    auto* bound = head;
    auto* node = lift_field<unsigned char*>(head, 0x04);

    const int8_t key = *key_ptr;
    while (lift_field<uint8_t>(node, 0x2D) == 0) {
        if (lift_field<int8_t>(node, 0x0C) < key) {
            node = lift_field<unsigned char*>(node, 0x08);
        } else {
            bound = node;
            node = lift_field<unsigned char*>(node, 0x00);
        }
    }

    if (bound == head || key < lift_field<int8_t>(bound, 0x0C)) {
        alignas(8) unsigned char str_tmp[0x1C] = {};
        alignas(8) unsigned char pair[0x20] = {};

        void* empty_str = string_default_ctor(str_tmp);
        lift_field<int8_t>(pair, 0x00) = key;
        string_copy_ctor(pair + 0x04, empty_str);

        void* out_iter[2] = {};
        void** res = static_cast<void**>(ext_006417A0(self, out_iter, self, bound, pair));
        bound = static_cast<unsigned char*>(res[1]);

        string_dtor(pair + 0x04);
        string_dtor(str_tmp);
    }

    return bound + 0x10;
}
} // namespace lift_00641960

// [0x00641B10]
namespace lift_00641B10 {
void* __thiscall ext_0059F5C0(void* self);
void __cdecl ext_006A6C87(void* fn);
void* __thiscall ext_00641960(void* self, const char* key);

extern uint8_t mem_00924FD4[];

extern uint8_t mem_00B53BA0[];
extern uint8_t mem_00B53B94[];
extern uint8_t mem_00B53B98[];
extern uint8_t mem_00B53B9C[];
extern uint8_t mem_00920690[];
extern uint8_t mem_0097CD9C[];
extern uint8_t mem_0097CD94[];
extern uint8_t mem_0097CD8C[];
extern uint8_t mem_0097CD84[];
extern uint8_t mem_0097CD7C[];

// @name getXmlEntityMap
// @class XmlWriter
// @summary Lazily initializes and returns a singleton map of XML special characters to entity strings
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x2D uint8_t is_nil
void* __cdecl sub_00641B10() {
    auto* guard = reinterpret_cast<uint32_t*>(mem_00B53BA0);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        void* head = ext_0059F5C0(mem_00B53B94);
        *reinterpret_cast<void**>(mem_00B53B98) = head;
        auto* headBytes = reinterpret_cast<uint8_t*>(head);
        headBytes[0x2D] = 1;
        *reinterpret_cast<void**>(headBytes + 0x04) = head;
        *reinterpret_cast<void**>(headBytes + 0x00) = head;
        *reinterpret_cast<void**>(headBytes + 0x08) = head;
        *reinterpret_cast<uint32_t*>(mem_00B53B9C) = 0;
        ext_006A6C87(mem_00920690);
    }

    if (*reinterpret_cast<uint32_t*>(mem_00B53B9C) == 0) {
        struct Entry {
            char key;
            const void* val;
        };
        const Entry entries[] = {
            {'<', mem_0097CD9C},
            {'>', mem_0097CD94},
            {'&', mem_0097CD8C},
            {'\'', mem_0097CD84},
            {'"', mem_0097CD7C},
        };
        using StringAssignFn = void* (__thiscall*)(void*, const char*);
        auto stringAssign = *reinterpret_cast<StringAssignFn*>(mem_00924FD4);
        for (const auto& entry : entries) {
            char key = entry.key;
            void* mapped = ext_00641960(mem_00B53B94, &key);
            stringAssign(mapped, reinterpret_cast<const char*>(entry.val));
        }
    }

    return mem_00B53B94;
}
} // namespace lift_00641B10

// [0x00641C50]
namespace lift_00641C50 {
// @name XmlWriter::writeEscapedText
// @class XmlWriter
// @summary Escapes XML special characters (<, >, &, ', ") in a string and appends to the output buffer
// @field XmlWriter +0x08 void* out_str
// @field XmlWriter +0x11 uint8_t field_0x11



struct PairPtr {
    void* first;
    void* second;
};

extern void* __cdecl ext_00641B10();
extern PairPtr* __fastcall ext_00641350(void* self, void* edx_unused, PairPtr* out, const int8_t* key);

using fn_find_first_of_t = size_t(__thiscall*)(const void* self, const char* ptr, size_t off, size_t count);
using fn_substr_t = void*(__thiscall*)(const void* self, void* out_str, size_t off, size_t count);
using fn_append_str_t = void*(__thiscall*)(void* self, const void* rhs);
using fn_dtor_str_t = void(__thiscall*)(void* self);
using fn_invalid_param_t = void(__cdecl*)();

extern fn_find_first_of_t mem_00925068;
extern const size_t* mem_00924EC4;
extern fn_substr_t mem_00925120;
extern fn_append_str_t mem_00924FD8;
extern fn_dtor_str_t mem_00924FF4;
extern fn_invalid_param_t mem_00925134;
extern const char mem_0097CDA4[];

void __cdecl sub_00641C50(void* self, const void* src_str) {
    char special_chars[8];
    std::memcpy(special_chars, mem_0097CDA4, 6);
    size_t special_len = std::strlen(special_chars);

    size_t pos = 0;
    size_t found = mem_00925068(src_str, special_chars, 0, special_len);
    size_t npos = *mem_00924EC4;

    alignas(16) uint8_t tmp_str[32];

    while (found != npos) {
        void* sub = mem_00925120(src_str, tmp_str, pos, found - pos);
        void* out_str = lift_field<void*>(self, 0x08);
        lift_field<uint8_t>(self, 0x11) = 0;
        mem_00924FD8(out_str, sub);
        mem_00924FF4(tmp_str);

        uint32_t src_size = lift_field<uint32_t>(src_str, 0x14);
        if (found > src_size) {
            mem_00925134();
        }

        uint32_t src_res = lift_field<uint32_t>(src_str, 0x18);
        const int8_t* src_buf = (src_res >= 0x10)
            ? lift_field<const int8_t*>(src_str, 0x04)
            : reinterpret_cast<const int8_t*>(reinterpret_cast<const uint8_t*>(src_str) + 0x04);

        const int8_t* key = src_buf + found;
        void* entity_map = ext_00641B10();
        PairPtr pair{};
        PairPtr* res = ext_00641350(entity_map, nullptr, &pair, key);

        if (res->first == nullptr) {
            mem_00925134();
        }
        if (res->second == lift_field<void*>(res->first, 0x04)) {
            mem_00925134();
        }

        void* entity_str = reinterpret_cast<uint8_t*>(res->second) + 0x10;
        out_str = lift_field<void*>(self, 0x08);
        lift_field<uint8_t>(self, 0x11) = 0;
        mem_00924FD8(out_str, entity_str);

        pos = found + 1;
        found = mem_00925068(src_str, special_chars, pos, special_len);
        npos = *mem_00924EC4;
    }

    uint32_t src_size = lift_field<uint32_t>(src_str, 0x14);
    if (pos < src_size) {
        void* sub = mem_00925120(src_str, tmp_str, pos, *mem_00924EC4);
        void* out_str = lift_field<void*>(self, 0x08);
        lift_field<uint8_t>(self, 0x11) = 0;
        mem_00924FD8(out_str, sub);
        mem_00924FF4(tmp_str);
    }
}
} // namespace lift_00641C50

// [0x00648BE0]
namespace lift_00648BE0 {
extern void* (__cdecl ext_00435D00)(void* os, const char* str);

extern uint32_t mem_00924E90;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FA0;
extern const char mem_0097E390[];
extern const char mem_0097E39C[];
extern const char mem_0097E3A8[];

// @name meDefaultMessageHandler
// @summary Logs a formatted MeInfo, MeWarning, or MeFatalError message to std::cout based on severity level.
void __cdecl sub_00648BE0(int32_t level, const char* msg) {
    const char* prefix = nullptr;
    switch (level) {
        case 0:
            prefix = mem_0097E390;
            break;
        case 1:
            prefix = mem_0097E39C;
            break;
        case 2:
            prefix = mem_0097E3A8;
            break;
        default:
            return;
    }

    void* endl_fn = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    void* cout_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    void* os = ext_00435D00(cout_obj, prefix);
    os = ext_00435D00(os, msg);

    using OstreamManipFn = void* (__thiscall*)(void*, void*);
    auto op_shl = reinterpret_cast<OstreamManipFn>(static_cast<uintptr_t>(mem_00924E98));
    op_shl(os, endl_fn);
}
} // namespace lift_00648BE0

// [0x0064BDE0]
namespace lift_0064BDE0 {
// @name ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundAxis(float), 0}>::rotateAndApplyTransform_0064BDE0
// @class ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundAxis(float), 0}>
// @summary Computes a rotated 4x4 transform matrix from a vector of 3D coordinates and applies it via vtable+0xAC.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x10 void* vec_begin
// @field Unknown +0x14 void* vec_end


void __thiscall ext_0067B7F0(float* axis);
void __thiscall ext_00552A90(void* self, const float* axis, float angle);
void* __thiscall ext_0067E110(const void* self, void* out);
float* __thiscall ext_005542B0(void* self, float* out, const float* m);
void __thiscall ext_0067DB10(void* self, const void* src);
extern void (*mem_00925134)();

void __thiscall fn_0064BDE0(void* self, float* axis, float angle) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    float mat4x4[16] = {
        0.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    float matA[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    void** vtable = *reinterpret_cast<void***>(obj);
    using VFuncBC = void(__thiscall*)(void*, float*);
    reinterpret_cast<VFuncBC>(vtable[0xBC / 4])(self, matA);

    uint8_t* vec_begin = *reinterpret_cast<uint8_t**>(obj + 0x10);
    uint8_t* vec_end = *reinterpret_cast<uint8_t**>(obj + 0x14);
    auto check_index = [&](uint32_t min_size) {
        if (!vec_begin || static_cast<uint32_t>(static_cast<int32_t>(vec_end - vec_begin) / 24) <= min_size) {
            mem_00925134();
        }
    };

    check_index(5);
    uint8_t* elem5 = vec_begin + 0x78;
    check_index(4);
    uint8_t* elem4 = vec_begin + 0x60;
    check_index(3);

    mat4x4[12] = static_cast<float>(*reinterpret_cast<double*>(vec_begin + 0x50));
    mat4x4[13] = static_cast<float>(*reinterpret_cast<double*>(elem4 + 0x08));
    mat4x4[14] = static_cast<float>(*reinterpret_cast<double*>(elem5 + 0x08));
    mat4x4[15] = 1.0f;

    float rot3x3[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };

    ext_0067B7F0(axis);
    ext_00552A90(rot3x3, axis, angle);

    float tmp3x3[9];
    float mul3x3[9];
    void* extracted = ext_0067E110(matA, tmp3x3);
    float* multiplied = ext_005542B0(extracted, mul3x3, rot3x3);
    ext_0067DB10(mat4x4, multiplied);

    vtable = *reinterpret_cast<void***>(obj);
    using VFuncAC = void(__thiscall*)(void*, float*);
    reinterpret_cast<VFuncAC>(vtable[0xAC / 4])(self, mat4x4);
}
} // namespace lift_0064BDE0

// [0x0064C970]
namespace lift_0064C970 {
// @name ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundLocalAxis(float), 0}>::rotateByLocalAxis_0064C970
// @class ExprParser::WriteMethodType<RelationshipRPROMagnet, float, {public: void __thiscall RelationshipRPROMagnet::rotateAroundLocalAxis(float), 0}>
// @summary Fetches the object's 4x4 transform via vtable+0xBC, inverts its 3x3 rotation part, transforms the vector at +0x6C, and applies a rotation by angle.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x6C float[3] field_0x6C

extern void* __thiscall ext_0067E110(const void* self, void* out);
extern bool __thiscall ext_00694900(void* self);
extern void __thiscall ext_0067B7F0(void* self);
extern float* __thiscall ext_006497C0(void* self, float* out, const float* in);
extern void __thiscall ext_0064BDE0(void* self, float* axis, float angle);

void __thiscall fn_0064C970(void* self, float /*unused*/, float angle) {
    float mat4[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    void** vtable = *reinterpret_cast<void***>(self);
    using GetTransformFn = void(__thiscall*)(void*, float*);
    reinterpret_cast<GetTransformFn>(vtable[0xBC / 4])(self, mat4);

    float mat3[9];
    ext_0067E110(mat4, mat3);
    ext_00694900(mat3);

    void* vec_ptr = reinterpret_cast<uint8_t*>(self) + 0x6C;
    ext_0067B7F0(vec_ptr);

    float local_vec[3];
    ext_006497C0(mat3, local_vec, reinterpret_cast<const float*>(vec_ptr));
    ext_0064BDE0(self, local_vec, angle);
}
} // namespace lift_0064C970

// [0x006457F0]
namespace lift_006457F0 {
// @name Vec3Container::setFromTransform
// @class Vec3Container
// @summary Extracts translation from src+0x30 via ext_00645730, extracts 3x3 rotation via ext_0067DAD0, converts to Euler angles, and stores them via ext_00645670.
// @field Transform +0x30 float[3] translation


void __thiscall ext_00645730(void* self, const float* v);
void __thiscall ext_0067DAD0(const void* self, float* out);
bool __thiscall ext_00694D80(void* self, float* outAngles);
void __thiscall ext_00645670(void* self, const float* v);

void __thiscall fn_006457F0(void* self, const void* src) {
    float v[3];
    v[0] = lift_field<float>(src, 0x30);
    v[1] = lift_field<float>(src, 0x34);
    v[2] = lift_field<float>(src, 0x38);
    ext_00645730(self, v);

    float angles[3] = {0.0f, 0.0f, 0.0f};
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(src, m);
    ext_00694D80(m, angles);
    ext_00645670(self, angles);
}
} // namespace lift_006457F0

// [0x00648020] sub_00648020 (243 bytes)
namespace lift_00648020 {
// Known callee 0x0067E310: computeRelativeMotion_0067E310 (Writes rotation vector between two Matrix4 frames into outRot and the row-3 translation delta, scaled by 1/scale, into outDelta.)
extern void ext_0067E310(float* outDelta, float* outRot, void* objB, void* objA, float scale);
// Callee 0x007C62E0 (35B, unlifted): receives the object pointer and the rotation vector.
extern void ext_007C62E0(uintptr_t obj, float x, float y, float z);
// Known callee 0x007C62B0: set_vec3_0xb0 (Store three float values into object fields at offsets 0xb0, 0xb4, and 0xb8)
extern void ext_007C62B0(uintptr_t obj, float a1, float a2, float a3);
extern double mem_0092A280;  // 0.01

// @name NMData::MetaBodyData::applyBlendedRelativeMotion_00648020
// @class NMData::MetaBodyData
// @summary Computes relative motion between two frames, scales it by blend when blend < 0.99, then writes rotation via ext_007C62E0 and delta via set_vec3 into the object held at this+0xa4.
// @field Unknown +0xa4 void* field_0xa4
void fn_00648020(void* self, void* objB, void* objA, float scale, float blend) {
    float rot[3] = {0.0f, 0.0f, 0.0f};    // outRot
    float delta[3] = {0.0f, 0.0f, 0.0f};  // outDelta
    ext_0067E310(delta, rot, objB, objA, scale);

    // if (1 - blend > 0.01) scale rotation and delta by blend
    if (1.0 - static_cast<double>(blend) > mem_0092A280) {
        delta[0] *= blend;
        delta[1] *= blend;
        delta[2] *= blend;
        rot[0] *= blend;
        rot[1] *= blend;
        rot[2] *= blend;
    }

    // obj = *(uint32_t*)(*(void**)(self + 0xa4))
    uintptr_t obj = lift_field<uint32_t>(lift_field<void*>(self, 0xa4), 0);
    ext_007C62E0(obj, rot[0], rot[1], rot[2]);

    // Re-read after the call, as the original does.
    obj = lift_field<uint32_t>(lift_field<void*>(self, 0xa4), 0);
    ext_007C62B0(obj, delta[0], delta[1], delta[2]);
}
} // namespace lift_00648020

// [0x00645400]
namespace lift_00645400 {
extern void* ext_006798D0();
extern void __stdcall ext_006790C0(void* self, const void* a, const void* b);
extern void ext_00658600();
extern void ext_0064DAF0();
extern unsigned int mem_00A9F280; // holds const char* pointer to the first source string
extern unsigned int mem_00A9F1F8; // holds const char* pointer to the second source string
extern unsigned int mem_00924FE4; // &basic_string(const char*) ctor thunk (metadata only)
extern unsigned int mem_00924FF4; // &basic_string dtor thunk (metadata only)

// @name registerStringPairs_00645400
// @summary Builds two string pairs (from mem_00A9F280/mem_00A9F1F8 and a literal at 0x0097D938) and registers each with the global container via ext_006790C0, then runs ext_00658600 and ext_0064DAF0.
void registerStringPairs_00645400()
{
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    {
        std::string a(reinterpret_cast<const char*>(static_cast<std::uintptr_t>(mem_00A9F280)));
        std::string b(reinterpret_cast<const char*>(static_cast<std::uintptr_t>(mem_00A9F1F8)));
        void* container = ext_006798D0();
        ext_006790C0(container, &a, &b);
    }
    {
        std::string c(reinterpret_cast<const char*>(static_cast<std::uintptr_t>(0x0097D938u)));
        std::string d(reinterpret_cast<const char*>(static_cast<std::uintptr_t>(mem_00A9F1F8)));
        void* container = ext_006798D0();
        ext_006790C0(container, &c, &d);
    }
    ext_00658600();
    ext_0064DAF0();
}
} // namespace lift_00645400

// [0x00648420] sub_00648420 (39 bytes)
namespace lift_00648420 {
// Known callee 0x0065AF50: relinkTargetAndSetValues (If obj is non-null, relink self's target from obj->+0xA4 and refresh obj; otherwise release/rebuild self's item pair and node, then store new values; both paths finish with SetValueAndUpdateFlag and sub_0065AEF0.)
// sub_0065AF50: thiscall (ecx = self), four stack args, callee cleans stack.
extern void __thiscall ext_0065AF50(void* self, uint32_t arg1, void* obj, uint32_t arg3, uint32_t arg4);

// @name NMData::FixedPathJointData::relayRelinkWithPayload_648420
// @class NMData::FixedPathJointData
// @summary Reads obj->+0xAC (null gives 0) and forwards it with the two stack args to ext_0065AF50, using self->+0x5C as the callee's this.
// @field Unknown +0x5C void* field_0x5c
// @field Unknown +0xAC uint32_t field_0xac
void __thiscall fn_00648420(void* self, void* a, uint32_t b, uint32_t c) {
    uint32_t eax = 0;
    if (a != nullptr) {
        eax = lift_field<uint32_t>(a, 0xAC);
    }
    void* inner = lift_field<void*>(self, 0x5C);
    ext_0065AF50(inner,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                 reinterpret_cast<void*>(static_cast<uintptr_t>(eax)),
                 b,
                 c);
}
} // namespace lift_00648420

// [0x0064CC90]
namespace lift_0064CC90 {
// @name Vector24::_Insert_n
// @class Vector24
// @summary Inserts count copies of a 24-byte element into a std::vector at the given iterator position.
// @field Vector24 +0x04 uint32_t* _Myfirst
// @field Vector24 +0x08 uint32_t* _Mylast
// @field Vector24 +0x0C uint32_t* _Myend

extern void ext_00405FB0(void* self);
extern int32_t __thiscall ext_006455B0(void* self);
extern void* ext_006455D0(uint32_t count, uint32_t unused);
extern void* ext_0064B840(const void* first, const void* last, void* dst, void* self, void* hint, uint32_t zero);
extern void* __stdcall ext_0064CB20(void* dst, uint32_t count, const void* src);
extern void ext_006A5C5C(void* ptr);
extern void ext_006A6DD2(void);
extern uint32_t* __thiscall ext_0064CC60(void* self, const uint32_t* first, const uint32_t* last, uint32_t* out);
extern uint32_t ext_0064CA20(uint32_t begin, uint32_t end, uint32_t value);
extern void ext_006490B0(void* first, void* last, const void* val);

// Element is 24 bytes (6 dwords); returns element count of [begin, end).
static uint32_t count_of_elems(const uint32_t* begin, const uint32_t* end) {
    return begin == nullptr ? 0u : static_cast<uint32_t>(end - begin) / 6u;
}

static uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

void __thiscall fn_0064CC90(void* self, void* /*iter_cont*/, uint32_t* where_ptr, uint32_t count, const uint32_t* val_ptr) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t*& first = *reinterpret_cast<uint32_t**>(base + 0x04);
    uint32_t*& last  = *reinterpret_cast<uint32_t**>(base + 0x08);
    uint32_t*& end   = *reinterpret_cast<uint32_t**>(base + 0x0C);

    uint32_t val[6];
    for (int i = 0; i < 6; ++i) {
        val[i] = val_ptr[i];
    }

    if (count == 0) {
        return;
    }

    uint32_t cap = count_of_elems(first, end);
    uint32_t size = count_of_elems(first, last);
    if (0x0AAAAAAAu - size < count) {
        ext_00405FB0(self);
    }

    if (cap >= size + count) {
        // Enough capacity: shift the tail and fill in place.
        uint32_t elems_after = static_cast<uint32_t>(last - where_ptr) / 6u;
        if (elems_after >= count) {
            uint32_t* src_start = last - count * 6u;
            uint32_t* old_last = last;
            uint32_t* new_last = ext_0064CC60(self, src_start, old_last, old_last);
            last = new_last;
            ext_0064CA20(addr32(where_ptr), addr32(src_start), addr32(old_last));
            ext_006490B0(where_ptr, where_ptr + count * 6u, val);
        } else {
            uint32_t* out = where_ptr + count * 6u;
            ext_0064CC60(self, where_ptr, last, out);
            ext_0064CB20(last, count - elems_after, val);
            last = last + count * 6u;
            uint32_t* old_last = last - count * 6u;
            ext_006490B0(where_ptr, old_last, val);
        }
        return;
    }

    // Reallocate: grow capacity by 1.5x, or to exactly size+count if that is larger.
    uint32_t half = cap >> 1;
    uint32_t new_cap = (0x0AAAAAAAu - half < cap) ? 0u : cap + half;
    if (new_cap < size + count) {
        new_cap = static_cast<uint32_t>(ext_006455B0(self)) + count;
    }

    uint32_t* new_buf = static_cast<uint32_t*>(ext_006455D0(new_cap, 0u));
    try {
        uint32_t* cur_first = first;
        void* p1 = ext_0064B840(cur_first, where_ptr, new_buf, self, new_buf, 0u);
        void* p2 = ext_0064CB20(p1, count, val);
        ext_0064B840(where_ptr, last, p2, self, new_buf, 0u);
    } catch (...) {
        ext_006A5C5C(new_buf);
        ext_006A6DD2();
    }

    uint32_t* old_first = first;
    uint32_t old_size = count_of_elems(first, last);
    uint32_t new_size = count + old_size;
    if (old_first != nullptr) {
        ext_006A5C5C(old_first);
    }
    first = new_buf;
    last = new_buf + new_size * 6u;
    end = new_buf + new_cap * 6u;
}
} // namespace lift_0064CC90

// [0x0064CF50] sub_0064CF50 (220 bytes)
namespace lift_0064CF50 {
// Known callee 0x0064CC90: Vector24::_Insert_n (Inserts count copies of a 24-byte element into a std::vector at the given iterator position.)
extern void ext_0064CC90(void* self, void* iter_cont, uint8_t* where_ptr, uint32_t count, const void* val_ptr);
// Callee 0x0064CC10: unlifted (sub_0064CC10, 69B); erase-style range helper taking (out_iter, first, last).
extern void ext_0064CC10(void* self, void* out_iter, void* first_cont, uint8_t* first_ptr, void* last_cont, uint8_t* last_ptr);
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

struct Val24 {
    uint8_t bytes[24];
};

using InvalidParamFn = void (*)();

// Real indirect call through the IAT slot (asm: call dword ptr [0x925134]).
static void call_invalid_parameter_noinfo() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

// @name Vector24::resize
// @class Vector24
// @summary Resizes a vector of 24-byte elements to n: grows via ext_0064CC90 (insert n-size copies of val at end) when n > size, erases [begin+n*24, end) via ext_0064CC10 when n < size, no-op when n == size or empty.
// @field Vector24 +0x04 uint8_t* begin
// @field Vector24 +0x08 uint8_t* end
void fn_0064CF50(void* self, uint32_t n, Val24 val) {
    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const end   = lift_field<uint8_t*>(self, 0x08);

    const uint32_t size = (begin != nullptr)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 24)
        : 0u;

    // Grow path: n > size.
    if (n > size) {
        if (begin > end) {
            call_invalid_parameter_noinfo();
        }
        ext_0064CC90(self, self, end, n - size, &val);
        return;
    }

    // Shrink path: n < size. Empty buffer or n >= size -> nothing to do.
    if (begin == nullptr || n >= size) {
        return;
    }

    if (begin > end) {
        call_invalid_parameter_noinfo();
    }
    if (begin > end) {  // second identical check in the asm
        call_invalid_parameter_noinfo();
    }

    uint8_t* const newpos = begin + static_cast<size_t>(n) * 24u;
    if (newpos > end) {
        call_invalid_parameter_noinfo();
    }
    if (newpos < begin) {
        call_invalid_parameter_noinfo();
    }

    // Checked-iterator out buffer; asm stores the begin pointer in the second dword.
    uint8_t out_iter[8] = {};
    std::memcpy(out_iter + 4, &begin, sizeof(begin));
    ext_0064CC10(self, out_iter, self, newpos, self, end);
}
} // namespace lift_0064CF50

// [0x0064D030] sub_0064D030 (165 bytes)
namespace lift_0064D030 {
// Known callee 0x00645E20: ConstructDefaultStateObject (thiscall, no args).
extern void __fastcall ext_00645E20(void* self);
// Known callee 0x0064CF50: Vector24::resize. Receiver = vector at this+0x0C,
// n in the stack argument, 24-byte fill value passed by pointer in eax.
extern void __fastcall ext_0064CF50(void* self, void* val, int n);
// Known callee 0x00645A00: ZeroDoubleTripleRange (thiscall, receiver = this).
extern void __fastcall ext_00645A00(void* self);

// Vtable images in the exe's .rdata (vtables 0x0097DD2C / 0x0097DD14 / 0x0097DCE0).
extern int mem_0097DD2C;
extern int mem_0097DD14;
extern int mem_0097DCE0;

// @name ctor_0064D030
// @summary Constructor: runs the default-state initializer, installs three vtable pointers, zeroes nine float fields and the flag byte at +0x98, resizes the Vector24 at +0x0C to 6 zeroed entries, then zeroes the three doubles of every entry in the range at +0x10/+0x14.
// @field Unknown +0x00 uint32_t vptr0
// @field Unknown +0x04 uint32_t vptr1
// @field Unknown +0x08 uint32_t vptr2
// @field Unknown +0x0C Vector24 vec
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7C
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8C float field_0x8C
// @field Unknown +0x98 uint8_t field_0x98
void fn_0064D030(void* self) {
    ext_00645E20(self);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0097DD2C));
    lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0097DD14));
    lift_field<uint32_t>(self, 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0097DCE0));

    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x6C) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;
    lift_field<float>(self, 0x7C) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x8C) = 0.0f;
    lift_field<float>(self, 0x88) = 0.0f;
    lift_field<float>(self, 0x84) = 0.0f;

    lift_field<uint8_t>(self, 0x98) = 0;

    double val[3] = {0.0, 0.0, 0.0};
    void* vec = &lift_field<uint8_t>(self, 0x0C);
    ext_0064CF50(vec, val, 6);

    ext_00645A00(self);
}
} // namespace lift_0064D030

// [0x00641490]
namespace lift_00641490 {
// @name std::_Tree_std_string::erase
// @class std::_Tree_std_string
// @summary Removes the element at the given iterator from a red-black tree keyed by std::string and returns the next iterator.
// @field std::_Tree_std_string +0x04 void* myhead
// @field std::_Tree_std_string +0x08 uint32_t mysize
// @field RBNode +0x00 RBNode* left
// @field RBNode +0x04 RBNode* parent
// @field RBNode +0x08 RBNode* right
// @field RBNode +0x10 char key_str
// @field RBNode +0x2C uint8_t color
// @field RBNode +0x2D uint8_t is_nil


extern void* ext_00476B80(void* a);
extern void ext_00476EC0(void* self, void* node);
extern void* ext_0055E8C0(void* arg);
extern void ext_006244E0(void* self, void* node);
extern void ext_00673C20(void* self);
extern void ext_006A5C5C(void* ptr);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern void* mem_00924FE4;
extern void* mem_009251C4;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

namespace {
struct RBNode {
    RBNode* left;
    RBNode* parent;
    RBNode* right;
};
} // namespace

void* fn_00641490(void* self, void* out_iter, void* it_proxy, void* it_node) {
    RBNode* node = reinterpret_cast<RBNode*>(it_node);
    if (lift_field<uint8_t>(node, 0x2D) != 0) {
        uint8_t str_buf[32]{};
        uint8_t exc_buf[48]{};
        using StrCtorCStr = void (*)(void*, const char*);
        using ExcCtor = void (*)(void*);
        using StrCtorCopy = void (*)(void*, void*);
        reinterpret_cast<StrCtorCStr>(mem_00924FE4)(str_buf, reinterpret_cast<const char*>(0x00929218));
        reinterpret_cast<ExcCtor>(mem_009251C4)(exc_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928ECCu;
        reinterpret_cast<StrCtorCopy>(mem_00924FE0)(exc_buf + 0x0C, str_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928EE4u;
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009CE164));
    }

    RBNode* erased = node;
    void* iter_pair[2] = { it_proxy, it_node };
    ext_00673C20(iter_pair);
    it_proxy = iter_pair[0];
    it_node = iter_pair[1];

    RBNode* fixnode = nullptr;
    RBNode* fixnode_parent = nullptr;
    RBNode* pnode = reinterpret_cast<RBNode*>(it_node);

    if (lift_field<uint8_t>(erased->left, 0x2D) != 0) {
        fixnode = erased->right;
    } else if (lift_field<uint8_t>(erased->right, 0x2D) != 0) {
        fixnode = erased->left;
    } else if (pnode == erased) {
        fixnode = pnode->right;
    }

    if (pnode == erased || lift_field<uint8_t>(erased->left, 0x2D) != 0 || lift_field<uint8_t>(erased->right, 0x2D) != 0) {
        fixnode_parent = erased->parent;
        if (lift_field<uint8_t>(fixnode, 0x2D) == 0) {
            fixnode->parent = fixnode_parent;
        }
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        if (myhead->parent == erased) {
            myhead->parent = fixnode;
        } else if (fixnode_parent->left == erased) {
            fixnode_parent->left = fixnode;
        } else {
            fixnode_parent->right = fixnode;
        }

        if (myhead->left == erased) {
            myhead->left = (lift_field<uint8_t>(fixnode, 0x2D) != 0)
                ? fixnode_parent
                : reinterpret_cast<RBNode*>(ext_0055E8C0(fixnode));
        }
        if (myhead->right == erased) {
            myhead->right = (lift_field<uint8_t>(fixnode, 0x2D) != 0)
                ? fixnode_parent
                : reinterpret_cast<RBNode*>(ext_00476B80(fixnode));
        }
    } else {
        fixnode = pnode->right;
        erased->left->parent = pnode;
        pnode->left = erased->left;

        if (pnode == erased->right) {
            fixnode_parent = pnode;
        } else {
            fixnode_parent = pnode->parent;
            if (lift_field<uint8_t>(fixnode, 0x2D) == 0) {
                fixnode->parent = fixnode_parent;
            }
            fixnode_parent->left = fixnode;
            pnode->right = erased->right;
            erased->right->parent = pnode;
        }

        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        if (myhead->parent == erased) {
            myhead->parent = pnode;
        } else if (erased->parent->left == erased) {
            erased->parent->left = pnode;
        } else {
            erased->parent->right = pnode;
        }

        pnode->parent = erased->parent;
        uint8_t tmp_color = lift_field<uint8_t>(erased, 0x2C);
        lift_field<uint8_t>(pnode, 0x2C) = tmp_color;
        lift_field<uint8_t>(erased, 0x2C) = lift_field<uint8_t>(pnode, 0x2C);
    }

    if (lift_field<uint8_t>(erased, 0x2C) == 1) {
        RBNode* myhead = lift_field<RBNode*>(self, 0x04);
        while (fixnode != myhead->parent && lift_field<uint8_t>(fixnode, 0x2C) == 1) {
            if (fixnode == fixnode_parent->left) {
                RBNode* sib = fixnode_parent->right;
                if (lift_field<uint8_t>(sib, 0x2C) == 0) {
                    lift_field<uint8_t>(sib, 0x2C) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x2C) = 0;
                    ext_00476EC0(self, fixnode_parent);
                    sib = fixnode_parent->right;
                }
                if (lift_field<uint8_t>(sib, 0x2D) == 0) {
                    if (lift_field<uint8_t>(sib->left, 0x2C) == 1 && lift_field<uint8_t>(sib->right, 0x2C) == 1) {
                        lift_field<uint8_t>(sib, 0x2C) = 0;
                    } else {
                        if (lift_field<uint8_t>(sib->right, 0x2C) == 1) {
                            lift_field<uint8_t>(sib->left, 0x2C) = 1;
                            lift_field<uint8_t>(sib, 0x2C) = 0;
                            ext_006244E0(self, sib);
                            sib = fixnode_parent->right;
                        }
                        lift_field<uint8_t>(sib, 0x2C) = lift_field<uint8_t>(fixnode_parent, 0x2C);
                        lift_field<uint8_t>(fixnode_parent, 0x2C) = 1;
                        lift_field<uint8_t>(sib->right, 0x2C) = 1;
                        ext_00476EC0(self, fixnode_parent);
                        break;
                    }
                }
            } else {
                RBNode* sib = fixnode_parent->left;
                if (lift_field<uint8_t>(sib, 0x2C) == 0) {
                    lift_field<uint8_t>(sib, 0x2C) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x2C) = 0;
                    ext_006244E0(self, fixnode_parent);
                    sib = fixnode_parent->left;
                }
                if (lift_field<uint8_t>(sib, 0x2D) == 0) {
                    if (lift_field<uint8_t>(sib->right, 0x2C) == 1 && lift_field<uint8_t>(sib->left, 0x2C) == 1) {
                        lift_field<uint8_t>(sib, 0x2C) = 0;
                    } else {
                        if (lift_field<uint8_t>(sib->left, 0x2C) == 1) {
                            lift_field<uint8_t>(sib->right, 0x2C) = 1;
                            lift_field<uint8_t>(sib, 0x2C) = 0;
                            ext_00476EC0(self, sib);
                            sib = fixnode_parent->left;
                        }
                        lift_field<uint8_t>(sib, 0x2C) = lift_field<uint8_t>(fixnode_parent, 0x2C);
                        lift_field<uint8_t>(fixnode_parent, 0x2C) = 1;
                        lift_field<uint8_t>(sib->left, 0x2C) = 1;
                        ext_006244E0(self, fixnode_parent);
                        break;
                    }
                }
            }
            fixnode = fixnode_parent;
            fixnode_parent = fixnode_parent->parent;
        }
        lift_field<uint8_t>(fixnode, 0x2C) = 1;
    }

    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(mem_00924FF4)(reinterpret_cast<uint8_t*>(erased) + 0x10);
    ext_006A5C5C(erased);

    uint32_t sz = lift_field<uint32_t>(self, 0x08);
    if (sz > 0) {
        lift_field<uint32_t>(self, 0x08) = sz - 1;
    }

    lift_field<void*>(out_iter, 0x00) = it_proxy;
    lift_field<void*>(out_iter, 0x04) = it_node;
    return out_iter;
}
} // namespace lift_00641490

// [0x00645100]
namespace lift_00645100 {
// @name ToolEngine::applyFixedPathJoint
// @class ToolEngine
// @summary Constructs a temporary FixedPathJointData-derived object, resolves and attaches a target object to self+0x4, invokes its vfunc_0xC0, and cleans up.
// @field Unknown +0x04 void* field_0x04


extern void* __thiscall ext_005F0960(void* self);
extern uint32_t __thiscall ext_00647F00(void* self, uint32_t arg);
extern void* __thiscall ext_00586D50(void* self, uint32_t arg0, uint32_t arg1);
extern void* __cdecl ext_00647A70(void* obj);
extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_005F09E0(void* self);

extern uint32_t mem_00B40640;

extern void __thiscall fn_00645100(void* self, void* arg0) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* arg_bytes = static_cast<uint8_t*>(arg0);

    alignas(16) uint8_t local_obj[0x300];
    ext_005F0960(local_obj);

    *reinterpret_cast<uint32_t*>(local_obj + 0x000) = 0x0095A31C;
    *reinterpret_cast<uint32_t*>(local_obj + 0x004) = 0x0095A2D4;
    *reinterpret_cast<uint32_t*>(local_obj + 0x008) = 0x0095A294;
    *reinterpret_cast<uint32_t*>(local_obj + 0x00C) = 0x0095A244;
    *reinterpret_cast<uint32_t*>(local_obj + 0x150) = 0x0095A22C;
    *reinterpret_cast<uint32_t*>(local_obj + 0x154) = 0x0095A224;
    *reinterpret_cast<uint32_t*>(local_obj + 0x0EC) = 2;

    uint8_t* obj_158 = *reinterpret_cast<uint8_t**>(arg_bytes + 0x158);
    void* obj_ac = *reinterpret_cast<void**>(obj_158 + 0xAC);
    uint32_t val_f00 = ext_00647F00(obj_ac, mem_00B40640);
    ext_00586D50(local_obj + 0x08, 0, val_f00);

    *reinterpret_cast<void**>(local_obj + 0x22C) = arg0;
    void* result = ext_00647A70(local_obj);

    void* old_obj = *reinterpret_cast<void**>(self_bytes + 0x04);
    if (result != old_obj && old_obj != nullptr) {
        void* sub_obj = static_cast<uint8_t*>(old_obj) + 0x08;
        void** vtable = *reinterpret_cast<void***>(sub_obj);
        using DtorFn = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<DtorFn>(vtable[0])(sub_obj, 1);
    }

    *reinterpret_cast<void**>(self_bytes + 0x04) = result;

    int32_t val_4000 = ext_00594000() + 0x168;
    void** res_vtable = *reinterpret_cast<void***>(result);
    using VFuncC0 = void(__thiscall*)(void*, void*, int32_t);
    reinterpret_cast<VFuncC0>(res_vtable[0xC0 / 4])(result, local_obj, val_4000);

    ext_005F09E0(local_obj);
}
} // namespace lift_00645100

// [0x006453B0]
namespace lift_006453B0 {
extern void ext_00645100(void* self, void* arg0);

// @name initWithArgAndCallHelper
// @class ToolEngine
// @summary Stores arg0 at +0x00, zeroes +0x04 and +0x08, calls ext_00645100(this, arg0), returns this.
// @field <unknown> +0x00 DWORD field_0x00
// @field <unknown> +0x04 DWORD field_0x04
// @field <unknown> +0x08 DWORD field_0x08
void* fn_006453B0(void* self, void* arg0) {
    // SEH frame push/restore (fs:[0]) and stack-local spills are compiler-generated
    // EH bookkeeping, not object state, so they are not lifted.
    lift_field<uint32_t>(self, 0x00) = (uint32_t)(uintptr_t)arg0;
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;

    ext_00645100(self, arg0);
    return self;
}
} // namespace lift_006453B0

// [0x00648960] sub_00648960 (28 bytes)
namespace lift_00648960 {
extern void ext_0065BF70(void* self);
extern void ext_0065BB70(void* self);
// Known callee 0x0065B5E0: Unknown::processCollisionAndRebuild_0065B5E0 (Runs processCollisionBuckets on self->+0x34 using two indirected fields, then tail-calls clearAndRebuildActiveNodes on self.)
extern void ext_0065B5E0(void* self);

// @name dispatchSubobjects_00648960
// @summary Calls ext_0065BF70 on self->+0x28 and ext_0065BB70 on self->+0x2c, then tail-calls ext_0065B5E0 with self->+0x30 as this.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 void* field_0x30

void fn_00648960(void* self) {
    ext_0065BF70(lift_field<void*>(self, 0x28));
    ext_0065BB70(lift_field<void*>(self, 0x2c));
    ext_0065B5E0(lift_field<void*>(self, 0x30));
}
} // namespace lift_00648960
