// Translated C++20 unit: src/translated/leaf/decompiled_5B0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <fstream>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <sstream>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>

namespace lift_005B67C0 {
void __thiscall ext_00647F50(void* self, float value);

// @name ForwardFloatToNestedAc
// @summary If self+0x158 is non-null, forwards the float argument to the object at (self+0x158)->+0xAC via 0x00647F50.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0xAC void* field_0xAC
void __thiscall fn_005B67C0(uint8_t* self, float value) {
    uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x158);
    if (sub == nullptr) {
        return;
    }
    uint8_t* target = *reinterpret_cast<uint8_t**>(sub + 0xAC);
    ext_00647F50(target, value);
}
} // namespace lift_005B67C0

// [0x005B7000] sub_005B7000 (32 bytes)
namespace lift_005B7000 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyData, float, {public: float __thiscall NMData::MetaBodyData::getAngularVelocityDamping(void) const, 0}, float, {public: void __thiscall NMData::MetaBodyData::setAngularVelocityDamping(float), 0}>::ForwardFloatToNestedAc
// @summary Auto-lifted identical-shape clone of 0x005B67C0 (ForwardFloatToNestedAc).
void __thiscall ext_00648180(void* self, float value);

// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyData, float, {public: float __thiscall NMData::MetaBodyData::getAngularVelocityDamping(void) const, 0}, float, {public: void __thiscall NMData::MetaBodyData::setAngularVelocityDamping(float), 0}>
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0xAC void* field_0xAC
void __thiscall fn_005B7000(uint8_t* self, float value) {
    uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x158);
    if (sub == nullptr) {
        return;
    }
    uint8_t* target = *reinterpret_cast<uint8_t**>(sub + 0xAC);
    ext_00648180(target, value);
}
} // namespace lift_005B7000

// [0x005B7020] sub_005B7020 (32 bytes)
namespace lift_005B7020 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyData, float, {public: float __thiscall NMData::MetaBodyData::getLinearVelocityDamping(void) const, 0}, float, {public: void __thiscall NMData::MetaBodyData::setLinearVelocityDamping(float), 0}>::ForwardFloatToNestedAc
// @summary Auto-lifted identical-shape clone of 0x005B67C0 (ForwardFloatToNestedAc).
void __thiscall ext_006481A0(void* self, float value);

// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyData, float, {public: float __thiscall NMData::MetaBodyData::getLinearVelocityDamping(void) const, 0}, float, {public: void __thiscall NMData::MetaBodyData::setLinearVelocityDamping(float), 0}>
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0xAC void* field_0xAC
void __thiscall fn_005B7020(uint8_t* self, float value) {
    uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x158);
    if (sub == nullptr) {
        return;
    }
    uint8_t* target = *reinterpret_cast<uint8_t**>(sub + 0xAC);
    ext_006481A0(target, value);
}
} // namespace lift_005B7020

// [0x005B6BC0] sub_005B6BC0 (33 bytes)
namespace lift_005B6BC0 {
// Known callee 0x005CE9E0: sub_005CE9E0 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647E60.)
extern void ext_005CE9E0(void* self, void* arg); // forwardMember_0xAC

// @name forwardToSubobjectAt1D0IfSet
// @summary If the pointer at +0x158 is non-null, forwards the address of the subobject at +0x1D0 to ext_005CE9E0 using that pointer as the receiver.
// @field Unknown +0x158 void* field_158
// @field Unknown +0x1D0 void* field_1D0
void fn_005B6BC0(void* self) {
    char* base = static_cast<char*>(self);
    void* target = *reinterpret_cast<void**>(base + 0x158);
    if (target != nullptr) {
        ext_005CE9E0(target, base + 0x1D0);
    }
}
} // namespace lift_005B6BC0

// [0x005B6C20] sub_005B6C20 (33 bytes)
namespace lift_005B6C20 {
// Known callee 0x005CEA00: sub_005CEA00 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647EA0.)
// Original passes the argument on the stack (push eax) and the object in ecx.
extern void ext_005CEA00(void* self, void* arg); // forwardMember_0xAC

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getForce(void) const, 0}, 1>::forwardFieldE8IfField158Set
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getForce(void) const, 0}, 1>
// @summary If the pointer at +0x158 is non-null, forwards the address of the subobject at +0x1E8 to ext_005CEA00 using +0x158 as the receiver; otherwise does nothing.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x1E8 void* field_0x1e8
void fn_005B6C20(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);
    void* obj = *reinterpret_cast<void**>(base + 0x158);
    if (obj != nullptr) {
        ext_005CEA00(obj, base + 0x1E8);
    }
}
} // namespace lift_005B6C20

// [0x005B6C50] sub_005B6C50 (33 bytes)
namespace lift_005B6C50 {
// Known callee 0x005CEA10: sub_005CEA10 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647EC0.)
// The original call passes one extra stack argument (lea of this+0x1F4); declared here to match the call site.
extern void __fastcall ext_005CEA10(void* self, void* arg); // forwardMember_0xAC

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getTorque(void) const, 0}, 1>::forwardToSubobjectAt1F4
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getTorque(void) const, 0}, 1>
// @summary Forwards this+0x1F4 to ext_005CEA10 using the subobject at +0x158 when it is non-null.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x1F4 uint8_t field_0x1F4
void fn_005B6C50(void* self) {
    auto* obj = reinterpret_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(obj + 0x158);
    if (sub != nullptr) {
        ext_005CEA10(sub, obj + 0x1F4);
    }
}
} // namespace lift_005B6C50

// [0x005B6B60] sub_005B6B60 (33 bytes)
namespace lift_005B6B60 {
// Known callee 0x005CE9C0: sub_005CE9C0 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647E20.)
// Called with ecx = subobject pointer (fastcall self) and one stack argument.
extern void ext_005CE9C0(void* self, void* arg); // forwardMember_0xAC

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getLinearVelocity(void) const, 0}, 1>::forwardToSubobjectAt158
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getLinearVelocity(void) const, 0}, 1>
// @summary Forwards to ext_005CE9C0 with the +0x1B8 member address when the subobject pointer at +0x158 is non-null.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x1B8 void* field_0x1b8
void fn_005B6B60(void* self) {
    void* sub = lift_field<void*>(self, 0x158);
    if (sub != nullptr) {
        ext_005CE9C0(sub, static_cast<char*>(self) + 0x1B8);
    }
}
} // namespace lift_005B6B60

// [0x005B6BF0] sub_005B6BF0 (33 bytes)
namespace lift_005B6BF0 {
// Known callee 0x005CE9F0: sub_005CE9F0 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647E80.)
// Calling convention as used here: first argument in ecx (self), second argument pushed on the stack.
extern void ext_005CE9F0(void* self, void* arg); // forwardMember_0xAC

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getAngularAcceleration(void) const, 0}, 1>::forwardToSubobject158
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getAngularAcceleration(void) const, 0}, 1>
// @summary If the pointer at +0x158 is non-null, forwards this+0x1dc to ext_005CE9F0 using that pointer as self.
// @field Unknown +0x158 void* field_0x158
void fn_005B6BF0(void* self) {
    void* sub = lift_field<void*>(self, 0x158);
    if (sub != nullptr) {
        ext_005CE9F0(sub, static_cast<uint8_t*>(self) + 0x1dc);
    }
}
} // namespace lift_005B6BF0

// [0x005B6B90] sub_005B6B90 (33 bytes)
namespace lift_005B6B90 {
// Known callee 0x005CE9D0: sub_005CE9D0 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647E40.)
// The original passes a second argument on the stack (this+0x1C4); it is kept here as a plain parameter.
extern void ext_005CE9D0(void* self, void* stackArg); // forwardMember_0xAC

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getAngularVelocity(void) const, 0}, 1>::forwardToSubobject158
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getAngularVelocity(void) const, 0}, 1>
// @summary If the pointer at +0x158 is non-null, forwards this+0x1C4 to ext_005CE9D0 on that pointer.
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x1C4 uint8_t field_0x1C4
void fn_005B6B90(void* self) {
    auto base = reinterpret_cast<uintptr_t>(self);
    uint32_t sub = lift_field<uint32_t>(self, 0x158);
    void* slot = reinterpret_cast<void*>(base + 0x1C4);
    if (sub != 0) {
        ext_005CE9D0(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)), slot);
    }
}
} // namespace lift_005B6B90

// [0x005B1B60] sub_005B1B60 (34 bytes)
namespace lift_005B1B60 {
// @name copyVec4AndSetFlag04
// @summary Copies four floats from the source pointer into self+0x10..0x1c and sets the byte flag at self+0x04 to 1.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
void fn_005B1B60(void* self, const void* src) {
    const float* in = reinterpret_cast<const float*>(src);
    lift_field<float>(self, 0x10) = in[0];
    lift_field<float>(self, 0x14) = in[1];
    lift_field<float>(self, 0x18) = in[2];
    lift_field<float>(self, 0x1c) = in[3];
    lift_field<uint8_t>(self, 0x04) = 1;
}
} // namespace lift_005B1B60

// [0x005B34C0]
namespace lift_005B34C0 {
// @name ObjLoader::areRangesEmpty
// @class ObjLoader
// @summary Returns TRUE if the three 16-byte entries at this+0x04, +0x14, +0x24 all hold empty ranges (begin==0 or (end-begin)>>2 == 0); FALSE otherwise.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x24 DWORD field_0x24
// @field Unknown +0x28 DWORD field_0x28

BOOL __thiscall sub_005B34C0(void* ecx) {
    // ecx is the implicit `this` for a thiscall; the loop walks three
    // 16-byte entries starting at this+0.
    for (int32_t i = 0; i < 3; ++i) {
        const ptrdiff_t off = static_cast<ptrdiff_t>(i) * 0x10;
        const uint32_t begin = lift_field<uint32_t>(ecx, off + 0x04);
        int32_t count = 0;
        if (begin != 0) {
            const uint32_t end = lift_field<uint32_t>(ecx, off + 0x08);
            // Signed subtraction followed by arithmetic shift by 2 (element size 4).
            count = static_cast<int32_t>(end - begin) >> 2;
        }
        if (count != 0) {
            return FALSE;
        }
    }
    return TRUE;
}
} // namespace lift_005B34C0

// [0x005B68F0] sub_005B68F0 (56 bytes)
namespace lift_005B68F0 {
extern double mem_00928E78; // 1000

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, float, {public: float __thiscall NMData::MetaBodyData::getMass(void) const, 0}, 0>::ComputeScaledSubObjectValue
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, float, {public: float __thiscall NMData::MetaBodyData::getMass(void) const, 0}, 0>
// @summary Returns 1000 * sub->[0x70] * vcall(sub->[0x30], &sub->[0x24]) for sub = self->[0x158], or 0.0 if sub is null.
// @field Unknown +0x158 void* subObject
// @field SubObject +0x24 void* embeddedAt24
// @field SubObject +0x30 void* owner
// @field SubObject +0x70 float scale
float fn_005B68F0(void* self) {
    void* sub = lift_field<void*>(self, 0x158);
    if (sub == nullptr) {
        return 0.0f;
    }

    void* owner = lift_field<void*>(sub, 0x30);
    void** vtbl = lift_field<void**>(owner, 0);
    void* slot = lift_field<void*>(vtbl, 0x0c);
    void* arg = static_cast<uint8_t*>(sub) + 0x24;

    auto fn = reinterpret_cast<float (*)(void*, void*)>(slot);
    float t1 = fn(owner, arg);

    float scale = lift_field<float>(sub, 0x70);
    double prod = static_cast<double>(scale) * static_cast<double>(t1);
    return static_cast<float>(prod * mem_00928E78);
}
} // namespace lift_005B68F0

// [0x005B1B90]
namespace lift_005B1B90 {
// @name ForwardQuadToSubobjectOrZero
// @summary For index < 3, copies four floats from +0x10..+0x1C into a local array and forwards (index, array) to vtable slot 9 of the subobject at +0x0C; otherwise returns 0.0f.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C

namespace {
// Virtual slot 9 (offset 0x24): thiscall with stack args (index, float*), returns float.
using Slot9Fn = float (*)(void* thisPtr, int32_t index, const float* values);
}

float fn_005B1B90(void* self, int32_t index) {
    if (index >= 3) {
        return 0.0f;
    }
    float values[4];
    values[0] = lift_field<float>(self, 0x10);
    values[1] = lift_field<float>(self, 0x14);
    values[2] = lift_field<float>(self, 0x18);
    values[3] = lift_field<float>(self, 0x1C);

    void* child = lift_field<void*>(self, 0x0C);
    void** vtable = *reinterpret_cast<void***>(child);
    auto slot9 = reinterpret_cast<Slot9Fn>(vtable[9]);
    return slot9(child, index, values);
}
} // namespace lift_005B1B90

// [0x005B51E0]
namespace lift_005B51E0 {
// @name ResetFields_005B51E0
// @summary Stores the class vtable value at +0x00 and zeroes twelve dword fields of the object (SEH frame setup/teardown elided).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40

static inline void store_u32(std::uint8_t* base, std::uint32_t off, std::uint32_t value) {
    *reinterpret_cast<std::uint32_t*>(base + off) = value;
}

// __thiscall-style: `self` is the object pointer (ECX on entry).
void Unknown_ResetFields_005B51E0(std::uint8_t* self) {
    store_u32(self, 0x00, 0x0096085Cu);
    store_u32(self, 0x08, 0u);
    store_u32(self, 0x0c, 0u);
    store_u32(self, 0x10, 0u);
    store_u32(self, 0x18, 0u);
    store_u32(self, 0x1c, 0u);
    store_u32(self, 0x20, 0u);
    store_u32(self, 0x28, 0u);
    store_u32(self, 0x2c, 0u);
    store_u32(self, 0x30, 0u);
    store_u32(self, 0x38, 0u);
    store_u32(self, 0x3c, 0u);
    store_u32(self, 0x40, 0u);
}
} // namespace lift_005B51E0

// [0x005B1FA0]
namespace lift_005B1FA0 {
// @name updateAndClampField
// @summary Updates field_0x10 based on field_0x08 mode, clamps to >= 0.0f, and zeroes field_0x14 and field_0x18
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18


void __thiscall sub_005B1FA0(void* self) {
    uint32_t mode = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0x08);
    float f10 = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x10);
    float f14 = *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x14);

    float val = 0.0f;
    switch (mode) {
    case 1:
        val = f10;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        val = static_cast<float>((f14 + f10) * 0.25);
        break;
    default:
        break;
    }

    if (val < 0.0f) {
        val = 0.0f;
    }

    *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x10) = val;
    *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x14) = 0.0f;
    *reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0x18) = 0.0f;
}
} // namespace lift_005B1FA0

// [0x005B3CB0]
namespace lift_005B3CB0 {
extern uint32_t mem_00B43550;
extern uint32_t mem_00B4354C;

extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getSingleton_005B3CB0
// @summary Lazily initializes and returns the singleton object at 0x00B4354C.
void* fn_005B3CB0() {
    if ((mem_00B43550 & 1u) == 0u) {
        mem_00B43550 |= 1u;
        ext_0067A670(&mem_00B4354C);
        mem_00B4354C = 0x0095FFD4u;
    }
    return &mem_00B4354C;
}
} // namespace lift_005B3CB0

// [0x005B3D10]
namespace lift_005B3D10 {
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B43558;
extern DWORD mem_00B43554;

// @name getStaticSingleton_005B3D10
// @summary Lazily initializes a static singleton at mem_00B43554 (guarded by mem_00B43558) and returns its pointer.
void* fn_005B3D10() {
    if ((mem_00B43558 & 1u) == 0) {
        mem_00B43558 |= 1u;
        ext_0067A670(&mem_00B43554);
        mem_00B43554 = 0x00960184u;
    }
    return &mem_00B43554;
}
} // namespace lift_005B3D10

// [0x005B3D70]
namespace lift_005B3D70 {
extern uint32_t mem_00B43560;
extern uint32_t mem_00B4355C;
extern void* mem_00960334;

extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getStaticSingleton_005B3D70
// @summary Initializes and returns a pointer to the static singleton at 0x00B4355C.
void* fn_005B3D70() {
    if ((mem_00B43560 & 1u) == 0) {
        mem_00B43560 |= 1u;
        ext_0067A670(&mem_00B4355C);
        mem_00B4355C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00960334));
    }
    return &mem_00B4355C;
}
} // namespace lift_005B3D70

// [0x005B3DD0]
namespace lift_005B3DD0 {
// @name getStaticObject_005B3DD0
// @class Geometry::FileType
// @summary Lazily initializes and returns the static singleton object at 0x00B43564


extern uint32_t mem_00B43568;
extern uint32_t mem_00B43564;

extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_005B3DD0(void) {
    if ((mem_00B43568 & 1u) == 0u) {
        mem_00B43568 |= 1u;
        ext_0067A670(&mem_00B43564);
        mem_00B43564 = 0x009604E4u;
    }
    return &mem_00B43564;
}
} // namespace lift_005B3DD0

// [0x005B8240]
namespace lift_005B8240 {
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00B43CB0;
extern uint32_t mem_00B43CAC;

// @name getStaticSingleton_005B8240
// @summary Lazily initializes and returns a pointer to the static singleton at 0x00B43CAC.
void* fn_005B8240() {
    if ((mem_00B43CB0 & 1u) == 0u) {
        mem_00B43CB0 |= 1u;
        ext_0067A670(&mem_00B43CAC);
        mem_00B43CAC = 0x00960D8Cu;
    }
    return &mem_00B43CAC;
}
} // namespace lift_005B8240

// [0x005B8180]
namespace lift_005B8180 {
// @name getStaticObject_005B8180
// @summary Lazily initializes and returns the static object at 0x00B43C9C.


extern uint32_t mem_00B43CA0;
extern uint32_t mem_00B43C9C;

void ext_0067A670(void* self);

void* fn_005B8180() {
    if ((mem_00B43CA0 & 1u) == 0u) {
        mem_00B43CA0 |= 1u;
        ext_0067A670(&mem_00B43C9C);
        mem_00B43C9C = 0x00960B04u;
    }
    return &mem_00B43C9C;
}
} // namespace lift_005B8180

// [0x005B3E30]
namespace lift_005B3E30 {
// @name getSingleton_005B3E30
// @class Geometry
// @summary Lazily initializes and returns the singleton object at 0x00B4356C.

extern DWORD mem_00B4356C;
extern DWORD mem_00B43570;
extern void (__thiscall *ext_0067A670)(void* self);

void* fn_005B3E30() {
    if ((mem_00B43570 & 1) == 0) {
        mem_00B43570 |= 1;
        ext_0067A670(&mem_00B4356C);
        mem_00B4356C = 0x00960694;
    }
    return &mem_00B4356C;
}
} // namespace lift_005B3E30

// [0x005B81E0]
namespace lift_005B81E0 {
// @name getStaticSingleton_005B81E0
// @summary Lazily initializes and returns a static singleton object at 0x00B43CA4.


extern uint32_t mem_00B43CA8;
extern uint32_t mem_00B43CA4;

extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_005B81E0() {
    if ((mem_00B43CA8 & 1u) == 0) {
        mem_00B43CA8 |= 1u;
        ext_0067A670(&mem_00B43CA4);
        mem_00B43CA4 = 0x00960CB4u;
    }
    return &mem_00B43CA4;
}
} // namespace lift_005B81E0

// [0x005B82A0]
namespace lift_005B82A0 {
extern uint32_t mem_00B43CB8;
extern uint32_t mem_00B43CB4;

extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getSingleton_005B82A0
// @summary Lazily initializes and returns the singleton object at 0x00B43CB4.
void* fn_005B82A0() {
    if ((mem_00B43CB8 & 1u) == 0) {
        mem_00B43CB8 |= 1u;
        ext_0067A670(&mem_00B43CB4);
        mem_00B43CB4 = 0x00960E64u;
    }
    return &mem_00B43CB4;
}
} // namespace lift_005B82A0

// [0x005B85A0] sub_005B85A0 (87 bytes)
namespace lift_005B85A0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B43CF8; // init guard flags (bit 0 = initialized/in progress)
extern DWORD mem_00B43CF4; // static object storage; first DWORD holds the vtable-like value

// @name getStaticSingleton_005B85A0
// @summary Lazily initializes the global singleton at 0x00B43CF4 once (guarded by bit 0 of 0x00B43CF8) and returns its address.
void* getStaticSingleton_005B85A0() {
    if ((mem_00B43CF8 & 1u) == 0) {
        mem_00B43CF8 |= 1u;
        ext_0067A670(&mem_00B43CF4, 0);
        mem_00B43CF4 = 0x009616D4u;
    }
    return &mem_00B43CF4;
}
} // namespace lift_005B85A0

// [0x005B8300]
namespace lift_005B8300 {
// @name getSingleton_005B8300
// @summary Lazily initializes and returns a singleton object at 0x00B43CBC.

extern uint32_t mem_00B43CC0;
extern uint32_t mem_00B43CBC;

extern uint32_t __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_005B8300() {
    if ((mem_00B43CC0 & 1u) == 0) {
        mem_00B43CC0 |= 1u;
        ext_0067A670(&mem_00B43CBC);
        mem_00B43CBC = 0x00960F3Cu;
    }
    return &mem_00B43CBC;
}
} // namespace lift_005B8300

// [0x005B8360]
namespace lift_005B8360 {
extern uint32_t mem_00B43CC8;
extern uint32_t mem_00B43CC4;
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getStaticSingleton_005B8360
// @summary Lazily initializes and returns a static singleton object at 0x00B43CC4.
void* fn_005B8360() {
    if ((mem_00B43CC8 & 1u) == 0u) {
        mem_00B43CC8 |= 1u;
        ext_0067A670(&mem_00B43CC4);
        mem_00B43CC4 = 0x00961014u;
    }
    return &mem_00B43CC4;
}
} // namespace lift_005B8360

// [0x005B83C0]
namespace lift_005B83C0 {
// @name getStaticObject_005B83C0
// @summary Lazily initializes and returns a pointer to the static singleton object at 0x00B43CCC.


extern uint32_t mem_00B43CD0;
extern uint32_t mem_00B43CCC;

extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_005B83C0() {
    if ((mem_00B43CD0 & 1u) == 0u) {
        mem_00B43CD0 |= 1u;
        ext_0067A670(&mem_00B43CCC);
        mem_00B43CCC = 0x009610ECu;
    }
    return &mem_00B43CCC;
}
} // namespace lift_005B83C0

// [0x005B4010] sub_005B4010 (30 bytes)
namespace lift_005B4010 {
// Known callee 0x005B3D10: getStaticSingleton_005B3D10 (Lazily initializes a static singleton at mem_00B43554 (guarded by mem_00B43558) and returns its pointer.)
extern void* ext_005B3D10(); // getStaticSingleton_005B3D10

// @name storeValueAndSingleton_005B4010
// @summary Stores a value into out[0] and the static singleton pointer into out[1].
// @field pair +0x00 uint32_t field_0x00 (written from the second argument)
// @field pair +0x04 void* field_0x04 (written with the result of ext_005B3D10)
void fn_005B4010(uint32_t* out, uint32_t value) {
    void* singleton = ext_005B3D10();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(singleton));
}
} // namespace lift_005B4010

// [0x005B3FF0] sub_005B3FF0 (30 bytes)
namespace lift_005B3FF0 {
// Known callee 0x005B3CB0: getSingleton_005B3CB0 (Lazily initializes and returns the singleton object at 0x00B4354C.)
extern void* ext_005B3CB0(); // getSingleton_005B3CB0

// @name storeValueAndSingleton
// @summary Writes a 32-bit value and the lazily-initialized singleton pointer (as a 32-bit word) into the two words at dst.
void fn_005B3FF0(void* dst, DWORD value) {
    DWORD singleton = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ext_005B3CB0()));
    lift_field<DWORD>(dst, 0x0) = value;
    lift_field<DWORD>(dst, 0x4) = singleton;
}
} // namespace lift_005B3FF0

// [0x005B4030] sub_005B4030 (30 bytes)
namespace lift_005B4030 {
// Known callee 0x005B3D70: getStaticSingleton_005B3D70 (Initializes and returns a pointer to the static singleton at 0x00B4355C.)
extern void* ext_005B3D70(); // getStaticSingleton_005B3D70

// @name storeValueWithStaticSingleton
// @summary Writes a 32-bit value into out[0] and the static singleton pointer into out[1].
void fn_005B4030(uint32_t* out, uint32_t value) {
    void* singleton = ext_005B3D70();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(singleton));
}
} // namespace lift_005B4030

// [0x005B4050] sub_005B4050 (30 bytes)
namespace lift_005B4050 {
// Known callee 0x005B3DD0: getStaticObject_005B3DD0 (Lazily initializes and returns the static singleton object at 0x00B43564)
extern void* ext_005B3DD0(uint32_t); // getStaticObject_005B3DD0

// @name StoreValueWithStaticSingleton_005B4050
// @class Geometry::FileType
// @summary Writes the value argument to out->+0x00 and the lazily-initialized static singleton (from 0x005B3DD0) to out->+0x04.
// @field StoredPair +0x00 uint32_t value
// @field StoredPair +0x04 void* singleton
struct StoredPair {
    uint32_t value;
    void* singleton;
};

void fn_005B4050(StoredPair* out, uint32_t value) {
    void* singleton = ext_005B3DD0(0);
    out->value = value;
    out->singleton = singleton;
}
} // namespace lift_005B4050

// [0x005B4130] sub_005B4130 (30 bytes)
namespace lift_005B4130 {
// Known callee 0x005B3E30: getSingleton_005B3E30 (Lazily initializes and returns the singleton object at 0x00B4356C.)
extern void* ext_005B3E30(); // getSingleton_005B3E30

// @name storeValueAndSingleton_005B4130
// @class Geometry
// @summary Writes a value to out+0x00 and the lazily-initialized singleton pointer to out+0x04.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 void* field_0x04
void fn_005B4130(void* out, uint32_t value) {
    void* singleton = ext_005B3E30();
    lift_field<uint32_t>(out, 0x00) = value;
    lift_field<void*>(out, 0x04) = singleton;
}
} // namespace lift_005B4130

// [0x005B8420]
namespace lift_005B8420 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B43CD8; // init guard flags (bit 0 = initialized)
extern DWORD mem_00B43CD4; // function-local static object storage

// @name getStaticObject_005B8420
// @summary One-time guarded initializer for the static object at 0x00B43CD4 (guard bit 0 of 0x00B43CD8); sets its first DWORD to vtable 0x009611C4 and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005B8420() {
    // The original wraps this in an MSVC SEH frame (fs:[0] push/restore) for thread-safe
    // static init; that exception-frame plumbing is not reproduced here.
    if ((mem_00B43CD8 & 1u) == 0) {
        mem_00B43CD8 |= 1u;
        ext_0067A670(&mem_00B43CD4, 0u);
        mem_00B43CD4 = 0x009611C4u;
    }
    return &mem_00B43CD4;
}
} // namespace lift_005B8420

// [0x005B8480] sub_005B8480 (87 bytes)
namespace lift_005B8480 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self, one stack arg; stores the arg into the first DWORD of self and returns it)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B43CE0;
extern DWORD mem_00B43CDC;

// @name getOrInitStaticObject_005B8480
// @summary Lazily initializes the static object at mem_00B43CDC once (guarded by bit 0 of mem_00B43CE0) and returns its address.
void* fn_005B8480() {
    if ((mem_00B43CE0 & 1) == 0) {
        mem_00B43CE0 |= 1;
        ext_0067A670(&mem_00B43CDC, 0);
        mem_00B43CDC = 0x96129c;
    }
    return &mem_00B43CDC;
}
} // namespace lift_005B8480

// [0x005B84E0] sub_005B84E0 (87 bytes)
namespace lift_005B84E0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self, one stack argument;
// stores the argument into the first DWORD of self and returns it).
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B43CE8;   // once-init guard flags (bit 0)
extern int mem_00B43CE4;   // static object storage (first DWORD = vtable pointer)

// @name getOrInitStaticObject_005B84E0
// @summary Returns the global object at 0x00B43CE4, initializing it once (guard bit 0 of 0x00B43CE8) and setting its vtable to 0x00961374.
void* fn_005B84E0() {
    // The original wraps this in an SEH frame (fs:[0] registration, handler 0x008A3C5E);
    // that is not expressible portably and is omitted here.
    if ((mem_00B43CE8 & 1) == 0) {
        mem_00B43CE8 |= 1;
        ext_0067A670(&mem_00B43CE4, 0);
        mem_00B43CE4 = 0x00961374;
    }
    return &mem_00B43CE4;
}
} // namespace lift_005B84E0

// [0x005B8540] sub_005B8540 (87 bytes)
namespace lift_005B8540 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self, one stack arg; stores the arg into the first DWORD of self and returns it)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B43CF0;
extern DWORD mem_00B43CEC;

// @name getOrInitStaticObjectSEH_005B8540
// @summary Lazily initializes the static object at mem_00B43CEC once (guarded by bit 0 of mem_00B43CF0) inside an SEH-protected region and returns its address.
// The original wraps the body in an fs:[0] exception frame; that frame link is not modeled here and the saved link is passed as the stack argument.
void* fn_005B8540() {
    DWORD seh_prev_frame = 0; // saved fs:[0] exception-frame link (not modeled)
    if ((mem_00B43CF0 & 1) == 0) {
        mem_00B43CF0 |= 1;
        ext_0067A670(&mem_00B43CEC, seh_prev_frame);
        mem_00B43CEC = 0x961524;
    }
    return &mem_00B43CEC;
}
} // namespace lift_005B8540

// [0x005B8600]
namespace lift_005B8600 {
// @name lazyInitStaticVtableObject_005B8600
// @summary One-time guarded init of the global object at mem_00B43CFC (ctor ext_0067A670, then vtable 0x00961884); returns its address.

extern DWORD ext_0067A670(void* self, DWORD value);  // thiscall: ECX = self, one stack arg
extern DWORD mem_00B43D00;                           // init-guard flags (bit 0 = initialized/started)
extern BYTE  mem_00B43CFC[];                         // global object storage (vtable at +0)

void* lazyInitStaticVtableObject_005B8600() {
    // The original wraps this in an SEH frame (fs:[0] push/restore, trylevel 0).
    // That is exception-handling bookkeeping only and is not reproduced here.
    if ((mem_00B43D00 & 1u) == 0) {
        mem_00B43D00 |= 1u;
        ext_0067A670(static_cast<void*>(mem_00B43CFC), 0);
        lift_field<DWORD>(mem_00B43CFC, 0) = 0x00961884u;
    }
    return static_cast<void*>(mem_00B43CFC);
}
} // namespace lift_005B8600

// [0x005B6A80] sub_005B6A80 (99 bytes)
namespace lift_005B6A80 {
// Known callee 0x00647F20: sub_00647F20 (Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A980.)
// Takes the subobject at [child+0xAC] in the thiscall register and a pointer to a 3x3 float matrix on the stack.
extern void ext_00647F20(void* self, float* matrix); // forwardMember_0xA4
// Known callee 0x00694880: sub_00694880 (51B). Matrix pointer in the thiscall register, destination on the stack.
extern void ext_00694880(float* matrix, void* dst); // matrixToOrthoTripleAlt

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTSA(void) const, 0}, 0>::applyIdentityAndGetSubobject
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTSA(void) const, 0}, 0>
// @summary If the pointer at +0x158 is set, forwards an identity 3x3 float matrix through the child at +0xAC and ext_00694880; always returns the address of the subobject at +0x1A0.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x1A0 uint8_t field_0x1A0 (subobject; only its address is taken)
void* fn_005B6A80(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* subobject = base + 0x1A0;

    void* child = *reinterpret_cast<void**>(base + 0x158);
    if (child == nullptr) {
        return subobject;
    }

    // Identity matrix (row-major), built on the stack exactly as the original does.
    alignas(4) float matrix[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };

    // The child object's pointer at +0xAC is the receiver for the forwarding thunk.
    void* receiver = *reinterpret_cast<void**>(static_cast<uint8_t*>(child) + 0xAC);
    ext_00647F20(receiver, matrix);
    ext_00694880(matrix, subobject);

    return subobject;
}
} // namespace lift_005B6A80

// [0x005B6A10] sub_005B6A10 (99 bytes)
namespace lift_005B6A10 {
// Known callee 0x00647F20: sub_00647F20 (Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A980.)
extern void __fastcall ext_00647F20(void* self, void* edx_unused, void* arg); // forwardMember_0xA4
// Known callee 0x00694840: sub_00694840 (51 bytes), __fastcall(this=ecx, stack arg), callee-cleanup.
extern void __fastcall ext_00694840(void* self, void* edx_unused, void* arg); // matrixToOrthoTriple

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTS(void) const, 0}, 0>::refreshChildWithIdentity
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTS(void) const, 0}, 0>
// @summary If the pointer at +0x158 is set, passes its subobject (+0xAC) and a 3x3 identity float matrix to ext_00647F20, then calls ext_00694840 with the matrix and this+0x194; returns this+0x194.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x194 uint8_t field_0x194
void* fn_005B6A10(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    void* child = lift_field<void*>(esi, 0x158);
    if (child != nullptr) {
        // Local 3x3 identity matrix (9 floats, row-major): 1,0,0, 0,1,0, 0,0,1.
        float m[9] = {1.0f, 0.0f, 0.0f,
                      0.0f, 1.0f, 0.0f,
                      0.0f, 0.0f, 1.0f};

        // Subobject at child+0xAC (class not yet recovered).
        void* subobject = lift_field<void*>(child, 0xAC);
        ext_00647F20(subobject, nullptr, m);

        ext_00694840(m, nullptr, esi + 0x194);
    }

    return esi + 0x194;
}
} // namespace lift_005B6A10

// [0x005B6AF0] sub_005B6AF0 (99 bytes)
namespace lift_005B6AF0 {
// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationSE(void) const, 0}, 0>::applyIdentityAndGetSubobject
// @summary Auto-lifted identical-shape clone of 0x005B6A80 (Unknown::applyIdentityAndGetSubobject).
// Known callee 0x00647F20: sub_00647F20 (Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A980.)
// Takes the subobject at [child+0xAC] in the thiscall register and a pointer to a 3x3 float matrix on the stack.
extern void ext_00647F20(void* self, float* matrix); // forwardMember_0xA4
// Known callee 0x00694880: sub_00694880 (51B). Matrix pointer in the thiscall register, destination on the stack.
extern void ext_00694D80(float* matrix, void* dst); // toEulerAngles_00694D80

// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationSE(void) const, 0}, 0>
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x1A0 uint8_t field_0x1A0 (subobject; only its address is taken)
void* fn_005B6AF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* subobject = base + 0x1AC;

    void* child = *reinterpret_cast<void**>(base + 0x158);
    if (child == nullptr) {
        return subobject;
    }

    // Identity matrix (row-major), built on the stack exactly as the original does.
    alignas(4) float matrix[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };

    // The child object's pointer at +0xAC is the receiver for the forwarding thunk.
    void* receiver = *reinterpret_cast<void**>(static_cast<uint8_t*>(child) + 0xAC);
    ext_00647F20(receiver, matrix);
    ext_00694D80(matrix, subobject);

    return subobject;
}
} // namespace lift_005B6AF0

// [0x005B0E60]
namespace lift_005B0E60 {
// @name getTypeName
// @class ToolEngine
// @summary Constructs a std::string from a name lookup table indexed by field_0x08.
// @field Self +0x08 uint32_t field_0x08


extern const char* mem_00A88A40[];
extern void* (__thiscall* mem_00924FE4)(void* self, const char* str);

void* __thiscall sub_005B0E60(void* self, void* out_str) {
    uint32_t idx = lift_field<uint32_t>(self, 0x8);
    const char* str = mem_00A88A40[idx];
    mem_00924FE4(out_str, str);
    return out_str;
}
} // namespace lift_005B0E60

// [0x005B1930]
namespace lift_005B1930 {
// @name constructWithVtableAndString
// @summary Constructor that sets vtable 0x0095FCF4 and default-constructs std::string at +0x04
// @field Self +0x00 uint32_t vtable
// @field Self +0x04 std::string field_0x04


extern uintptr_t mem_00924FE8;

void* __thiscall sub_005B1930(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0095FCF4u;
    using StringCtor = void(__thiscall*)(void*);
    reinterpret_cast<StringCtor>(mem_00924FE8)(static_cast<uint8_t*>(self) + 0x04);
    return self;
}
} // namespace lift_005B1930

// [0x005B1870] sub_005B1870 (103 bytes)
namespace lift_005B1870 {
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
// IAT slot holding the MSVCP80 std::basic_string<char> destructor.
extern int mem_00924FF4;

// @name Geometry::~Geometry
// @class Geometry
// @summary Destructor: sets the Geometry vptr, destroys the embedded std::string at +0x28, deletes the object at +0x0C through its virtual deleting destructor (slot 0) if non-null, then runs the base-class teardown ext_0065F440.
// @field Geometry +0x00 void* vptr
// @field Geometry +0x0C void* field_0x0C
// @field Geometry +0x28 std::string field_0x28
// Note: the MSVC SEH frame (fs:[0] push/pop, -1 state slot) is unwinding bookkeeping and is not modeled.
void fn_005B1870(void* self) {
    // Geometry vtable (0x0095F88C); the base teardown below overwrites it again.
    lift_field<uint32_t>(self, 0x00) = 0x0095F88Cu;

    // Destroy the embedded std::string at this+0x28 (indirect call through IAT slot).
    auto strDtor = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strDtor(static_cast<char*>(self) + 0x28);

    // Delete the owned object at this+0x0C via its virtual deleting destructor (vtable slot 0, flag 1).
    void* owned = lift_field<void*>(self, 0x0C);
    if (owned != nullptr) {
        void** vtbl = *static_cast<void***>(owned);
        auto deleter = reinterpret_cast<void (__thiscall*)(void*, int)>(vtbl[0]);
        deleter(owned, 1);
    }

    // Base-class teardown.
    ext_0065F440(self);
}
} // namespace lift_005B1870

// [0x005BED50] sub_005BED50 (120 bytes)
namespace lift_005BED50 {
// Known callee 0x005C40C0: ForwardToPeerIfAccepted (If field +0x16C is set and the peer's virtual slot 0xEC accepts it, forwards the peer's +0x16C into the delegate thunk.)
extern void ext_005C40C0(void* self, void* peer); // ForwardToPeerIfAccepted
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for _invalid_parameter_noinfo (debug iterator asserts, dropped). Metadata-only reference.
extern int mem_00925134; // "P{b"

// @name forwardToPeersInList
// @class Owner
// @summary Walks the intrusive list headed at this+0x160 and forwards the argument to each node's peer at +0x28.
// @field Owner +0x160 void* listHead
// @field ListNode +0x00 void* next
// @field ListNode +0x28 void* peer
void fn_005BED50(void* self, void* arg) {
    (void)&mem_00925134;

    // Sentinel head node of the list stored at self+0x160.
    void* const head = lift_field<void*>(self, 0x160);

    // Iterator pair mirrored from the stack locals: [0] = address of self+0x15C (container), [1] = current node.
    void* iter[2];
    iter[0] = static_cast<uint8_t*>(self) + 0x15C;
    iter[1] = *static_cast<void**>(head);

    while (iter[1] != head) {
        void* const peer = lift_field<void*>(iter[1], 0x28);
        ext_005C40C0(peer, arg);
        ext_00673C20(iter);
    }
}
} // namespace lift_005BED50

// [0x005B8EA0]
namespace lift_005B8EA0 {
// @name forEachNodeCallWithOffset
// @summary Iterates a checked node cursor range, invoking a member-style callback with (node->field_0x28 + offset)
// @field Node +0x28 uint32_t field_0x28


extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(); // "P{b"

struct Cursor005B8EA0 {
    void* container;
    void* node;
};

struct ResultPair005B8EA0 {
    void* fn;
    uint32_t offset;
};

void* fn_005B8EA0(
    ResultPair005B8EA0* out_result,
    void* first_container,
    void* first_node,
    void* last_container,
    void* last_node,
    void* fn_ptr,
    uint32_t offset)
{
    Cursor005B8EA0 cursor;
    cursor.container = first_container;
    cursor.node = first_node;

    void* esi = first_container;
    void* edi = first_node;

    for (;;) {
        if (esi == nullptr || esi != last_container) {
            mem_00925134();
        }
        if (edi == last_node) {
            break;
        }
        if (esi == nullptr) {
            mem_00925134();
        }
        if (edi == lift_field<void*>(esi, 0x4)) {
            mem_00925134();
        }

        uint32_t ecx = lift_field<uint32_t>(edi, 0x28) + offset;
        reinterpret_cast<void(__thiscall*)(uint32_t)>(fn_ptr)(ecx);

        ext_00673C20(&cursor);
        edi = cursor.node;
        esi = cursor.container;
    }

    out_result->fn = fn_ptr;
    out_result->offset = offset;
    return out_result;
}
} // namespace lift_005B8EA0

// [0x005B3500] sub_005B3500 (137 bytes)
namespace lift_005B3500 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4
// Import slot for std::basic_string<char> default constructor (MSVCP80); holds the ctor address.
extern int mem_00924FE8;

// @name ctor_005B3500
// @summary Runs ext_00661980 on this, sets flag +0x04, installs vtable 0x0095F88C, zeroes +0x0C/+0x48, default-constructs a std::string at +0x28, and zeroes the float block +0x10..+0x24.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 BYTE flag04
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 std::string field_0x28
// @field Unknown +0x44 BYTE flag44
// @field Unknown +0x48 DWORD field_0x48
void* fn_005B3500(void* self) {
    // Base-stage initialisation.
    ext_00661980(self);

    lift_field<BYTE>(self, 0x04) = 1;
    lift_field<DWORD>(self, 0x00) = 0x0095F88Cu;
    lift_field<void*>(self, 0x0C) = nullptr;

    // Default-construct std::string at +0x28 via the imported ctor address.
    using StrCtor = void (__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE8));
    strCtor(static_cast<uint8_t*>(self) + 0x28);

    // Release the object held at +0x0C if it is non-null (scalar-deleting dtor, flag 1).
    // Note: +0x0C was zeroed above, so this branch is not taken on this path.
    void* obj = lift_field<void*>(self, 0x0C);
    if (obj != nullptr) {
        void** vtbl = *static_cast<void***>(obj);
        using VDtor = void (__thiscall*)(void* thisPtr, int flags);
        reinterpret_cast<VDtor>(vtbl[0])(obj, 1);
    }
    lift_field<void*>(self, 0x0C) = nullptr;
    lift_field<DWORD>(self, 0x48) = 0;
    lift_field<BYTE>(self, 0x44) = 1;

    // Zero the float block (fldz / fst stores of +0.0f).
    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<float>(self, 0x18) = 0.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;

    return self;
}
} // namespace lift_005B3500

// [0x005B1220] sub_005B1220 (138 bytes)
namespace lift_005B1220 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall, self in ECX, no stack args)
extern void* ext_0046C3C0(void* self); // DerivedException::DerivedException
// Known callee 0x005B0E60: getTypeName (thiscall: self in ECX, out string pointer on stack; returns out)
extern void* ext_005B0E60(void* self, void* out); // getTypeName
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (cdecl: exception object, throw info)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 basic_string<char> copy-ctor / dtor import slots (function pointers stored in .rdata).
extern int mem_00924FE0;
extern int mem_00924FF4;

namespace {

// MSVCP80 basic_string(const basic_string&), thiscall, via import slot mem_00924FE0.
using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
// MSVCP80 ~basic_string(), thiscall, via import slot mem_00924FF4.
using StringDtorFn = void (__thiscall*)(void* self);

void* lift_string_copy_ctor(void* self, const void* src) {
    auto fn = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    return fn(self, src);
}

void lift_string_dtor(void* self) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(self);
}

// Null-object path: build the DerivedException in a frame-local buffer and throw it.
// The asm's frame places this object at esp+0x20 .. esp+0x4C (0x2C bytes).
[[noreturn]] void lift_throw_derived_exception() {
    alignas(8) unsigned char exc[0x2C];
    ext_0046C3C0(exc);
#ifdef _MSC_VER
    // Throw info constant pushed as the second argument of the asm call.
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
#endif
    std::abort();  // _CxxThrowException does not return; unreachable on MSVC.
}

}  // namespace

// @name getTypeNameOrThrow
// @class ExprParser::ReadMethodType<Geometry, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall Geometry::getTypeNameNonConst(void) const, 0>
// @summary Throws DerivedException if obj is null; otherwise fills a temp string via getTypeName(obj), copy-constructs *out from it, destroys the temp, and returns out.
// Stdcall with two stack args: out (hidden string return slot) and obj (self, loaded into ECX for the callee).
void* __stdcall fn_005B1220(void* out, void* obj) {
    if (obj == nullptr) {
        lift_throw_derived_exception();
    }

    // Temp std::string on the frame (asm esp+4 .. esp+0x20, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    void* src = ext_005B0E60(obj, tmp);
    lift_string_copy_ctor(out, src);
    lift_string_dtor(tmp);
    return out;
}
} // namespace lift_005B1220

// [0x005BEDD0] sub_005BEDD0 (140 bytes)
namespace lift_005BEDD0 {
// Known callee 0x00673C20: sub_00673C20 (advances a list iterator; identical shape to 0x00667030 advanceCursorSkipFlagged)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// CRT _invalid_parameter_noinfo IAT slot: boilerplate assert calls, no-ops in release. Metadata only.
extern int mem_00925134; // "P{b"

// @name NMData::MetaBodyData::notifyAcceptingEntries
// @class NMData::MetaBodyData
// @summary Walks the intrusive list whose sentinel is at +0x15C; for each entry whose object at node+0x28 accepts (vtable +0x6C), forwards arg to its subobject at +0x0C (vtable +0x10).
// @field Unknown +0x160 void* field_0x160
void fn_005BEDD0(void* self, uint32_t arg) {
    (void)&mem_00925134;
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);

    // Sentinel node of the list (address only; the node itself is not dereferenced here).
    uint8_t* head = self_bytes + 0x15C;

    // Reference node: the first word of the node stored at +0x160 (fixed for the whole call).
    uint8_t* last = lift_field<uint8_t*>(self, 0x160);
    uint8_t* ref = *reinterpret_cast<uint8_t**>(last);

    // Iterator, advanced through the helper each pass.
    uint8_t* it = head;

    for (;;) {
        // The list tail is re-read every pass.
        uint8_t* tail = lift_field<uint8_t*>(self, 0x160);
        if (ref == tail) {
            break;
        }

        uint8_t* obj = *reinterpret_cast<uint8_t**>(ref + 0x28);
        if (obj != nullptr) {
            // Virtual slot at byte offset 0x6C: returns accept/reject flag.
            uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
            auto accept = reinterpret_cast<uint8_t (*)(void*)>(
                *reinterpret_cast<void**>(vt + 0x6C));
            if (accept(obj)) {
                // Subobject at +0x0C; virtual slot at byte offset 0x10 receives arg.
                uint8_t* sub = obj + 0x0C;
                uint8_t* subvt = *reinterpret_cast<uint8_t**>(sub);
                auto notify = reinterpret_cast<void (*)(void*, uint32_t)>(
                    *reinterpret_cast<void**>(subvt + 0x10));
                notify(sub, arg);
            }
        }

        ext_00673C20(&it);
    }
}
} // namespace lift_005BEDD0

// [0x005BEE60] sub_005BEE60 (254 bytes)
namespace lift_005BEE60 {
// @name Registrar::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x005A2540 (sub_005A2540).
// @class Registrar

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A895A0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_005BEE60(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A895A0);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005BEE60

// [0x005BEF60] sub_005BEF60 (247 bytes)
namespace lift_005BEF60 {
// @name TreeMap::eraseAndDeleteByKey
// @summary Auto-lifted identical-shape clone of 0x00541630 (TreeMap::eraseAndDeleteByKey).
// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00A895A0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_005BEF60(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00A895A0, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_005BEF60

// [0x005BF130] sub_005BF130 (254 bytes)
namespace lift_005BF130 {
// @name Registrar::validateStateAndDelegate
// @summary Auto-lifted identical-shape clone of 0x005A2540 (sub_005A2540).
// @class Registrar

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00A895A4;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_005BF130(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00A895A4);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005BF130

// [0x005BF230] sub_005BF230 (247 bytes)
namespace lift_005BF230 {
// @name TreeMap::eraseAndDeleteByKey
// @summary Auto-lifted identical-shape clone of 0x00541630 (TreeMap::eraseAndDeleteByKey).
// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00A895A4;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_005BF230(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00A895A4, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_005BF230

// [0x005BFDE0] sub_005BFDE0 (247 bytes)
namespace lift_005BFDE0 {
// @name TreeMap::eraseAndDeleteByKey
// @summary Auto-lifted identical-shape clone of 0x00541630 (TreeMap::eraseAndDeleteByKey).
// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00A2E458;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_005BFDE0(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00A2E458, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_005BFDE0

// [0x005BFEE0] sub_005BFEE0 (247 bytes)
namespace lift_005BFEE0 {
// @name TreeMap::eraseAndDeleteByKey
// @summary Auto-lifted identical-shape clone of 0x00541630 (TreeMap::eraseAndDeleteByKey).
// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00A2E45C;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_005BFEE0(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00A2E45C, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_005BFEE0

// [0x005BFFE0] sub_005BFFE0 (247 bytes)
namespace lift_005BFFE0 {
// @name TreeMap::eraseAndDeleteByKey
// @summary Auto-lifted identical-shape clone of 0x00541630 (TreeMap::eraseAndDeleteByKey).
// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00AC74E4;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_005BFFE0(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00AC74E4, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_005BFFE0

// [0x005BF460]
namespace lift_005BF460 {
extern void __stdcall ext_00587470(void* obj); // detachNodeAndResetDepth_00587470
void __thiscall ext_005BEF60(void* self, uint8_t key_buf[28]);
extern uint32_t mem_00924FE0;

typedef void* (__thiscall* GetNameFn)(void* self);
typedef void* (__thiscall* StrCopyCtorFn)(void* self, const void* src);

// @name Owner::removeObjectByName
// @summary If obj is non-null, notify it, then erase its name key from the map at +0x15C.
// @field Owner +0x15C TreeMap nameMap
void __thiscall fn_005BF460(void* self, void* obj)
{
    if (obj == nullptr)
        return;
    ext_00587470(obj);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* name = reinterpret_cast<GetNameFn>(vtbl[9])(obj);
    uint8_t key_buf[28];
    reinterpret_cast<StrCopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0))(key_buf, name);
    ext_005BEF60(reinterpret_cast<uint8_t*>(self) + 0x15C, key_buf);
}
} // namespace lift_005BF460

// [0x005BF4A0] sub_005BF4A0 (59 bytes)
namespace lift_005BF4A0 {
// @name Commands::RemoveCollisionModelCommand::removeObjectByName
// @summary Auto-lifted identical-shape clone of 0x005BF460 (Owner::removeObjectByName).
extern void __stdcall ext_00587470(void* obj); // detachNodeAndResetDepth_00587470
void __thiscall ext_005BF060(void* self, uint8_t key_buf[28]);
extern uint32_t mem_00924FE0;

typedef void* (__thiscall* GetNameFn)(void* self);
typedef void* (__thiscall* StrCopyCtorFn)(void* self, const void* src);

// @class Commands::RemoveCollisionModelCommand
// @field Owner +0x15C TreeMap nameMap
void __thiscall fn_005BF4A0(void* self, void* obj)
{
    if (obj == nullptr)
        return;
    ext_00587470(obj);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* name = reinterpret_cast<GetNameFn>(vtbl[9])(obj);
    uint8_t key_buf[28];
    reinterpret_cast<StrCopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0))(key_buf, name);
    ext_005BF060(reinterpret_cast<uint8_t*>(self) + 0x15C, key_buf);
}
} // namespace lift_005BF4A0

// [0x005BF570] sub_005BF570 (59 bytes)
namespace lift_005BF570 {
// @name removeObjectByName
// @summary Auto-lifted identical-shape clone of 0x005BF460 (Owner::removeObjectByName).
extern void __stdcall ext_00587470(void* obj); // detachNodeAndResetDepth_00587470
void __thiscall ext_005BF230(void* self, uint8_t key_buf[28]);
extern uint32_t mem_00924FE0;

typedef void* (__thiscall* GetNameFn)(void* self);
typedef void* (__thiscall* StrCopyCtorFn)(void* self, const void* src);

// @field Owner +0x15C TreeMap nameMap
void __thiscall fn_005BF570(void* self, void* obj)
{
    if (obj == nullptr)
        return;
    ext_00587470(obj);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* name = reinterpret_cast<GetNameFn>(vtbl[9])(obj);
    uint8_t key_buf[28];
    reinterpret_cast<StrCopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0))(key_buf, name);
    ext_005BF230(reinterpret_cast<uint8_t*>(self) + 0x168, key_buf);
}
} // namespace lift_005BF570

// [0x005BF5B0] sub_005BF5B0 (59 bytes)
namespace lift_005BF5B0 {
// @name Commands::RemoveFluidObjectCommand::removeObjectByName
// @summary Auto-lifted identical-shape clone of 0x005BF460 (Owner::removeObjectByName).
extern void __stdcall ext_00587470(void* obj); // detachNodeAndResetDepth_00587470
void __thiscall ext_005BF330(void* self, uint8_t key_buf[28]);
extern uint32_t mem_00924FE0;

typedef void* (__thiscall* GetNameFn)(void* self);
typedef void* (__thiscall* StrCopyCtorFn)(void* self, const void* src);

// @class Commands::RemoveFluidObjectCommand
// @field Owner +0x15C TreeMap nameMap
void __thiscall fn_005BF5B0(void* self, void* obj)
{
    if (obj == nullptr)
        return;
    ext_00587470(obj);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* name = reinterpret_cast<GetNameFn>(vtbl[9])(obj);
    uint8_t key_buf[28];
    reinterpret_cast<StrCopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0))(key_buf, name);
    ext_005BF330(reinterpret_cast<uint8_t*>(self) + 0x168, key_buf);
}
} // namespace lift_005BF5B0

// [0x005B1BE0] sub_005B1BE0 (178 bytes)
namespace lift_005B1BE0 {
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern void* ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name SomeClass::lockAndDispatchVec4
// @class SomeClass
// @summary Under a lock obtained from the global singleton, stores a float argument and dispatches a 4-float block to sub-objects.
// @field SomeClass +0x04 uint8_t field_0x04
// @field SomeClass +0x10 float field_0x10
// @field SomeClass +0x14 float field_0x14
// @field SomeClass +0x18 float field_0x18
// @field SomeClass +0x1c float field_0x1c
// @field SomeClass +0x48 void* field_0x48
void fn_005B1BE0(void* self, float a1) {
    void* base = ext_00594000();
    void* obj = lift_field<void*>(base, 0x258);
    // vtable at byte offset 0x1d8: returns lock object
    void** vt0 = *reinterpret_cast<void***>(obj);
    void* lock = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vt0, 0x1d8))(obj);
    ext_0065C640(lock);

    float vec[4];
    vec[1] = lift_field<float>(self, 0x14);
    vec[2] = lift_field<float>(self, 0x18);
    vec[3] = lift_field<float>(self, 0x1c);
    vec[0] = a1;

    void* sub = lift_field<void*>(self, 0x48);
    if (sub != nullptr) {
        // vtable slot 1: virtual call taking pointer to the vec4
        void** vt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<void (*)(void*, float*)>(lift_field<void*>(vt, 0x4))(sub, vec);
    }

    lift_field<float>(self, 0x10) = a1;
    lift_field<uint8_t>(self, 0x04) = 1;
    ext_00493EE0(reinterpret_cast<uint8_t*>(base) + 0x258);
    ext_0065C650(lock);
}
} // namespace lift_005B1BE0

// [0x005B6D20] sub_005B6D20 (98 bytes)
namespace lift_005B6D20 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTS(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientationTS(class NM::Vector3 const &), 0}>::updateIdentityTransform
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTS(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientationTS(class NM::Vector3 const &), 0}>
// @summary If field +0x158 is set, builds a 3x3 identity matrix, calls sub_006951A0 with it and a1, then calls sub_00647FB0 on the object at +0x158 (+0xAC) with the matrix.
// @field Unknown +0x158 void* field_0x158

extern void __thiscall ext_006951A0(void* self, float a1); // Mat3::fromVector
extern void __thiscall ext_00647FB0(void* self, float* m); // call_setRotationFromMatrix3x3
extern int mem_00B40640;

extern void __thiscall fn_005B6D20(void* self, float a1) {
    // Metadata-only references: these targets are listed for this function but
    // the disassembly never calls them. Taking the address does not change behavior.
    (void)&mem_00B40640;  // metadata-only reference from original asm; not a real access
    char* base = static_cast<char*>(self);
    if (*reinterpret_cast<void**>(base + 0x158) == nullptr) {
        return;
    }

    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_006951A0(m, a1);

    // Re-read +0x158 after the call, as the original does.
    char* obj = static_cast<char*>(*reinterpret_cast<void**>(base + 0x158));
    void* target = *reinterpret_cast<void**>(obj + 0xAC);
    ext_00647FB0(target, m);
}
} // namespace lift_005B6D20

// [0x005B6D90] sub_005B6D90 (98 bytes)
namespace lift_005B6D90 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTSA(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientationTSA(class NM::Vector3 const &), 0}>::updateIdentityTransform
// @summary Auto-lifted identical-shape clone of 0x005B6D20 (Unknown::updateIdentityTransform).
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationTSA(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientationTSA(class NM::Vector3 const &), 0}>
// @field Unknown +0x158 void* field_0x158

extern void __thiscall ext_006951E0(void* self, float a1); // Mat3::fromEulerVector
extern void __thiscall ext_00647FB0(void* self, float* m); // call_setRotationFromMatrix3x3
extern int mem_00B40640;

extern void __thiscall fn_005B6D90(void* self, float a1) {
    // Metadata-only references: these targets are listed for this function but
    // the disassembly never calls them. Taking the address does not change behavior.
    (void)&mem_00B40640;  // metadata-only reference from original asm; not a real access
    char* base = static_cast<char*>(self);
    if (*reinterpret_cast<void**>(base + 0x158) == nullptr) {
        return;
    }

    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_006951E0(m, a1);

    // Re-read +0x158 after the call, as the original does.
    char* obj = static_cast<char*>(*reinterpret_cast<void**>(base + 0x158));
    void* target = *reinterpret_cast<void**>(obj + 0xAC);
    ext_00647FB0(target, m);
}
} // namespace lift_005B6D90

// [0x005B6E00] sub_005B6E00 (98 bytes)
namespace lift_005B6E00 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationSE(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientationSE(class NM::Vector3 const &), 0}>::updateIdentityTransform
// @summary Auto-lifted identical-shape clone of 0x005B6D20 (Unknown::updateIdentityTransform).
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientationSE(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientationSE(class NM::Vector3 const &), 0}>
// @field Unknown +0x158 void* field_0x158

extern void __thiscall ext_00694C10(void* self, float a1); // applyEulerRotation_00694C10
extern void __thiscall ext_00647FB0(void* self, float* m); // call_setRotationFromMatrix3x3
extern int mem_00B40640;

extern void __thiscall fn_005B6E00(void* self, float a1) {
    // Metadata-only references: these targets are listed for this function but
    // the disassembly never calls them. Taking the address does not change behavior.
    (void)&mem_00B40640;  // metadata-only reference from original asm; not a real access
    char* base = static_cast<char*>(self);
    if (*reinterpret_cast<void**>(base + 0x158) == nullptr) {
        return;
    }

    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_00694C10(m, a1);

    // Re-read +0x158 after the call, as the original does.
    char* obj = static_cast<char*>(*reinterpret_cast<void**>(base + 0x158));
    void* target = *reinterpret_cast<void**>(obj + 0xAC);
    ext_00647FB0(target, m);
}
} // namespace lift_005B6E00

// [0x005B1CA0]
namespace lift_005B1CA0 {
// @name ExprParser::ReadWriteMethodType<Geometry, float, &private: float __thiscall Geometry::getParam1(void) const, float, &private: void __thiscall Geometry::setParam1(float)>::updateWithLockedVirtualCall_005B1CA0
// @class ExprParser::ReadWriteMethodType<Geometry, float, &private: float __thiscall Geometry::getParam1(void) const, float, &private: void __thiscall Geometry::setParam1(float)>
// @summary Locks a handle from the global-owned object, optionally calls vslot+4 on field_0x48 with a 4-float vector, stores arg into field_0x14, sets field_0x04, dispatches via ext_00493EE0, then unlocks.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x48 void* field_0x48

extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject

extern void __thiscall fn_005B1CA0(void* self, float arg) {
    using VSlotFn = void* (__thiscall*)(void* self);
    using VecMethodFn = void (__thiscall*)(void* self, float* v);

    uint8_t* global = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void** slotAddr = reinterpret_cast<void**>(global + 0x258);
    void* dispatchObj = *slotAddr;
    void* dispatchVtbl = *reinterpret_cast<void**>(dispatchObj);
    void* handle = reinterpret_cast<VSlotFn>(lift_field<void*>(dispatchVtbl, 0x1d8))(dispatchObj);

    ext_0065C640(handle);

    float v[4];
    v[0] = lift_field<float>(self, 0x10);
    v[1] = arg;
    v[2] = lift_field<float>(self, 0x18);
    v[3] = lift_field<float>(self, 0x1c);

    void* obj48 = lift_field<void*>(self, 0x48);
    if (obj48 != nullptr) {
        void* vtbl48 = *reinterpret_cast<void**>(obj48);
        reinterpret_cast<VecMethodFn>(lift_field<void*>(vtbl48, 0x4))(obj48, v);
    }

    lift_field<float>(self, 0x14) = arg;
    lift_field<uint8_t>(self, 0x04) = 1;

    ext_00493EE0(slotAddr);

    ext_0065C650(handle);
}
} // namespace lift_005B1CA0

// [0x005B5AF0] sub_005B5AF0 (92 bytes)
namespace lift_005B5AF0 {
extern void __thiscall ext_005B5780(void* self, uint32_t arg); // ctor_005B5780
extern int __cdecl ext_006A6C87(void* fn);
extern uint32_t mem_00B43614;
extern uint8_t mem_00B435C8;

// @name getStaticObject_00B435C8
// @summary One-time guarded init of the static object at 0xB435C8 (ext_005B5780 with arg 0, then atexit registration of 0x0091DCF0); returns its address.
void* fn_005B5AF0() {
    if ((mem_00B43614 & 1u) == 0) {
        mem_00B43614 |= 1u;
        ext_005B5780(&mem_00B435C8, 0u);
        ext_006A6C87(reinterpret_cast<void*>(uintptr_t{0x0091DCF0u}));
    }
    return &mem_00B435C8;
}
} // namespace lift_005B5AF0

// [0x005BF060] sub_005BF060 (206 bytes)
namespace lift_005BF060 {
// Known callee 0x0041FF30: sub_0041FF30 (314B). thiscall(self, str, key_flag).
extern void ext_0041FF30(void* self, void* msg_str, void* key_str); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x005A07A0: sub_005A07A0 (Auto-lifted identical-shape clone of 0x0059B2E0 (TreeMap::find).)
extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
// Known callee 0x005AE1B0: sub_005AE1B0 (Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).)
extern void* ext_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node); // std::_Tree_std_string::erase
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT slots / rdata constants used by the original.
extern int mem_00925134;   // MSVCR80!_invalid_parameter_noinfo IAT slot
extern int mem_00A895A0;   // .data pointer value (message string address)
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor IAT slot
extern int mem_00924FF4;   // MSVCP80 basic_string dtor IAT slot

namespace {

using StrCtor = void (*)(void* self, const char* s);
using StrDtor = void (*)(void* self);
using InvalidParamFn = void (*)();

template <typename Fn>
inline Fn iat(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot));
}

} // namespace

// @name TreeMap::eraseEmptyKey
// @class TreeMap
// @summary Finds the empty-string key in a TreeMap; throws if the found index equals the map's stored value at +0x04, otherwise erases the found node.
// @field TreeMap +0x04 uint32_t field_0x04
void fn_005BF060(void* self) {
    // Stack-local std::string key (zeroed) at frame slot E+0x84.
    alignas(8) unsigned char key_str[32] = {};
    // Out-iterator pair written by TreeMap::find at frame slot E+0x0c.
    struct {
        void* node;
        uint32_t index;
    } found = {};
    // Scratch out-iterator for the erase call at frame slot E+0x14.
    struct {
        void* node;
        uint32_t index;
    } erase_out = {};

    ext_005A07A0(self, &found, key_str);

    void* node = found.node;
    uint32_t self_index = lift_field<uint32_t>(self, 0x4);

    // Original: if (node == nullptr || node != self) _invalid_parameter_noinfo();
    if (node == nullptr || node != self) {
        iat<InvalidParamFn>(mem_00925134)();
    }

    if (found.index == self_index) {
        // Throw path: build message string, construct exception, throw.
        alignas(8) unsigned char msg_str[32] = {};
        iat<StrCtor>(mem_00924FE4)(msg_str,
            reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A895A0)));
        alignas(8) unsigned char exc_obj[16] = {};
        key_str[0] = 1; // original marks the key string as live before the call
        ext_0041FF30(exc_obj + 4, msg_str, key_str);
        ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748)));
        return; // _CxxThrowException does not return
    }

    ext_005AE1B0(self, &erase_out, node, reinterpret_cast<void*>(static_cast<uintptr_t>(found.index)));

    iat<StrDtor>(mem_00924FF4)(key_str);
}
} // namespace lift_005BF060

// [0x005BF330] sub_005BF330 (206 bytes)
namespace lift_005BF330 {
// @name TreeMap::eraseEmptyKey
// @summary Auto-lifted identical-shape clone of 0x005BF060 (TreeMap::eraseEmptyKey).
// Known callee 0x0041FF30: sub_0041FF30 (314B). thiscall(self, str, key_flag).
extern void ext_0041FF30(void* self, void* msg_str, void* key_str); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x005A07A0: sub_005A07A0 (Auto-lifted identical-shape clone of 0x0059B2E0 (TreeMap::find).)
extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
// Known callee 0x005AE1B0: sub_005AE1B0 (Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).)
extern void* ext_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node); // std::_Tree_std_string::erase
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT slots / rdata constants used by the original.
extern int mem_00925134;   // MSVCR80!_invalid_parameter_noinfo IAT slot
extern int mem_00A895A4;   // .data pointer value (message string address)
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor IAT slot
extern int mem_00924FF4;   // MSVCP80 basic_string dtor IAT slot

namespace {

using StrCtor = void (*)(void* self, const char* s);
using StrDtor = void (*)(void* self);
using InvalidParamFn = void (*)();

template <typename Fn>
inline Fn iat(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot));
}

} // namespace

// @class TreeMap
// @field TreeMap +0x04 uint32_t field_0x04
void fn_005BF330(void* self) {
    // Stack-local std::string key (zeroed) at frame slot E+0x84.
    alignas(8) unsigned char key_str[32] = {};
    // Out-iterator pair written by TreeMap::find at frame slot E+0x0c.
    struct {
        void* node;
        uint32_t index;
    } found = {};
    // Scratch out-iterator for the erase call at frame slot E+0x14.
    struct {
        void* node;
        uint32_t index;
    } erase_out = {};

    ext_005A07A0(self, &found, key_str);

    void* node = found.node;
    uint32_t self_index = lift_field<uint32_t>(self, 0x4);

    // Original: if (node == nullptr || node != self) _invalid_parameter_noinfo();
    if (node == nullptr || node != self) {
        iat<InvalidParamFn>(mem_00925134)();
    }

    if (found.index == self_index) {
        // Throw path: build message string, construct exception, throw.
        alignas(8) unsigned char msg_str[32] = {};
        iat<StrCtor>(mem_00924FE4)(msg_str,
            reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A895A4)));
        alignas(8) unsigned char exc_obj[16] = {};
        key_str[0] = 1; // original marks the key string as live before the call
        ext_0041FF30(exc_obj + 4, msg_str, key_str);
        ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748)));
        return; // _CxxThrowException does not return
    }

    ext_005AE1B0(self, &erase_out, node, reinterpret_cast<void*>(static_cast<uintptr_t>(found.index)));

    iat<StrDtor>(mem_00924FF4)(key_str);
}
} // namespace lift_005BF330

// [0x005BF400] sub_005BF400
namespace lift_005BF400 {
extern void ext_00587920(void* self, void* obj, int flag); // Node::addChild
extern void ext_005BE710(void* dst, void* name); // makeUniqueRtrimmedKey
extern void ext_005BEE60(void* self); // Registrar::validateStateAndDelegate
extern uint32_t mem_00924FE0; // IAT: std::string copy constructor

// @name Registrar::attach
// @class Registrar
// @summary Registers an object: stores its name in the member at +0x15c, sets its owner back-pointer to this, and adds it.
// @field Registrar +0x15c uint8_t name_slot
// @field Registrar +0x164 void* owner_unused
void fn_005BF400(void* self, void** obj) {
    if (!obj) return;
    using GetName = void* (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    GetName getName = reinterpret_cast<GetName>(vtbl[0x24 / 4]);
    void* slot = static_cast<char*>(self) + 0x15c;
    ext_005BE710(slot, getName(obj));
    void* nm = reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(obj))[0x24 / 4])(obj);
    alignas(4) char tmp[0x1c];
    reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(mem_00924FE0))(tmp, nm);
    ext_005BEE60(slot);
    lift_field<void*>(obj, 0x164) = self;
    ext_00587920(self, obj, 0);
}
} // namespace lift_005BF400

// [0x005BF510] sub_005BF510 (93 bytes)
namespace lift_005BF510 {
// @name Registrar::attach
// @summary Auto-lifted identical-shape clone of 0x005BF400 (Registrar::attach).
extern void ext_00587920(void* self, void* obj, int flag); // Node::addChild
extern void ext_005BE710(void* dst, void* name); // makeUniqueRtrimmedKey
extern void ext_005BF130(void* self); // Registrar::validateStateAndDelegate
extern uint32_t mem_00924FE0; // IAT: std::string copy constructor

// @class Registrar
// @field Registrar +0x15c uint8_t name_slot
// @field Registrar +0x164 void* owner_unused
void fn_005BF510(void* self, void** obj) {
    if (!obj) return;
    using GetName = void* (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    GetName getName = reinterpret_cast<GetName>(vtbl[0x24 / 4]);
    void* slot = static_cast<char*>(self) + 0x168;
    ext_005BE710(slot, getName(obj));
    void* nm = reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(obj))[0x24 / 4])(obj);
    alignas(4) char tmp[0x1c];
    reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(mem_00924FE0))(tmp, nm);
    ext_005BF130(slot);
    lift_field<void*>(obj, 0x164) = self;
    ext_00587920(self, obj, 0);
}
} // namespace lift_005BF510

// [0x005B4070]
namespace lift_005B4070 {
extern uint32_t ext_005B3E90(void* self, uint32_t arg); // buildNamedChildrenFromRanges
extern uint32_t ext_006404E0(void* self, uint32_t arg); // createChild_006404E0
extern uint8_t mem_00B53B30[];
extern void (*mem_00925134)(); // "P{b"

// @name transformVectorElements
// @summary Applies an op to each 0x30-byte element of a vector, returning a (possibly transformed) value; returns a default if empty
// @field Vec +0x04 uint32_t begin
// @field Vec +0x08 uint32_t end
uint32_t sub_005B4070(uint32_t vec, uint32_t a2, uint32_t a3, uint32_t a4) {
    uintptr_t vec_addr = static_cast<uintptr_t>(vec);
    uint32_t begin = *reinterpret_cast<uint32_t*>(vec_addr + 4);
    if (begin == 0) return (uint32_t)(uintptr_t)mem_00B53B30;
    int32_t count = (int32_t)(*reinterpret_cast<uint32_t*>(vec_addr + 8) - begin) / 0x30;
    if (count == 0) return (uint32_t)(uintptr_t)mem_00B53B30;
    if (begin > *reinterpret_cast<uint32_t*>(vec_addr + 8)) mem_00925134();
    uint32_t ebp = a3 ? ext_006404E0(reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), a3) : a2;
    uint32_t end = *reinterpret_cast<uint32_t*>(vec_addr + 8);
    for (uint32_t esi = *reinterpret_cast<uint32_t*>(vec_addr + 4); esi != end; esi += 0x30) {
        uint32_t arg = a4 ? ext_006404E0(reinterpret_cast<void*>(static_cast<uintptr_t>(ebp)), a4) : ebp;
        ext_005B3E90(reinterpret_cast<void*>(static_cast<uintptr_t>(esi)), arg);
    }
    return ebp;
}
} // namespace lift_005B4070

// [0x005B70E0] sub_005B70E0 (241 bytes)
namespace lift_005B70E0 {
// @name ExprParser::FunctionType<NMData::MetaBodyData, NM::Vector3 const &, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getNearestGeomPoint(class NM::Vector3 const &), 0}>::transformPointToStaticVec4
// @class ExprParser::FunctionType<NMData::MetaBodyData, NM::Vector3 const &, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getNearestGeomPoint(class NM::Vector3 const &), 0}>
// @summary Transforms a 3D point by a sub-object matrix and stores the result in a static Vec4 (returned as pointer)
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x158 void* field_0x158

extern void ext_005CE8B0(void* self, void* out, const void* in); // thisAdjustor_0x24_0x005B2110
extern void* ext_006943B0(void* self, void* out, uint32_t arg0); // Vec4::transformByMatrixCopy
extern void ext_00694480(void* self, uint32_t arg0); // Vec4::transformByInverseMatrix
extern void ext_006A6C87(void* fn);

extern uint32_t mem_00B43C60;
extern float mem_00B43C5C;
extern float mem_00B43C58;
extern float mem_00B43C54;
extern float mem_00B43C50;
extern uint32_t mem_00B40640;

extern void* fn_005B70E0(void* self, const float* pt) {
    if ((mem_00B43C60 & 1u) == 0) {
        mem_00B43C60 |= 1u;
        mem_00B43C5C = 0.0f;
        mem_00B43C58 = 0.0f;
        mem_00B43C54 = 0.0f;
        mem_00B43C50 = 0.0f;
        ext_006A6C87(reinterpret_cast<void*>(0x0091DF20));
    }

    mem_00B43C5C = 0.0f;
    mem_00B43C58 = 0.0f;
    mem_00B43C54 = 0.0f;
    mem_00B43C50 = 0.0f;

    float vec[4];
    vec[0] = pt[0];
    vec[1] = pt[1];
    vec[2] = pt[2];
    vec[3] = 1.0f;

    void* sub = lift_field<void*>(self, 0x04);
    void** vtbl = *reinterpret_cast<void***>(sub);
    using Vfn = uint32_t(__thiscall*)(void*, uint32_t);
    uint32_t handle = reinterpret_cast<Vfn>(vtbl[0x14 / 4])(sub, mem_00B40640);

    ext_00694480(vec, handle);

    void* obj = lift_field<void*>(self, 0x158);
    if (obj != nullptr) {
        ext_005CE8B0(obj, &mem_00B43C50, vec);
    }

    float tmp[4];
    float* res = reinterpret_cast<float*>(ext_006943B0(&mem_00B43C50, tmp, handle));
    mem_00B43C50 = res[0];
    mem_00B43C54 = res[1];
    mem_00B43C58 = res[2];
    mem_00B43C5C = res[3];
    return &mem_00B43C50;
}
} // namespace lift_005B70E0

// [0x005B1AB0] sub_005B1AB0 (165 bytes)
namespace lift_005B1AB0 {
// @name scaleByAbsComponents_005B1AB0
// @summary Scales four float fields by absolute components of a 3-float vector argument (mode 4/5 uses x,z,y for +0x10/+0x14/+0x18; otherwise x,y,z plus x into +0x1C); sets flag byte +0x04 to 1.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
extern void __fastcall fn_005B1AB0(void* self, int edx_unused, const float* v) {
    (void)edx_unused;
    const int32_t mode = lift_field<int32_t>(self, 0x08);
    const float ax = std::fabs(v[0]);
    const float ay = std::fabs(v[1]);
    const float az = std::fabs(v[2]);

    if (mode == 4 || mode == 5) {
        lift_field<float>(self, 0x10) *= ax;
        lift_field<float>(self, 0x14) *= az;
        lift_field<float>(self, 0x18) *= ay;
    } else {
        lift_field<float>(self, 0x10) *= ax;
        lift_field<float>(self, 0x14) *= ay;
        lift_field<float>(self, 0x18) *= az;
        lift_field<float>(self, 0x1C) *= ax;
    }
    lift_field<uint8_t>(self, 0x04) = 1;
}
} // namespace lift_005B1AB0

// [0x005B1E20] sub_005B1E20 (166 bytes)
namespace lift_005B1E20 {
// @name ClampDerivedFloatPair_005B1E20
// @summary Selects a float pair from +0x10/+0x14/+0x18 by (+0x08 - 1), then clamps both results to >= 0 and writes them back to +0x10/+0x14.
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
void fn_005B1E20(void* self) {
    const int32_t sel = lift_field<int32_t>(self, 0x08) - 1;
    const float a = lift_field<float>(self, 0x10);
    const float b = lift_field<float>(self, 0x14);
    const float c = lift_field<float>(self, 0x18);

    float v0 = 0.0f;
    float v1 = 0.0f;
    switch (static_cast<uint32_t>(sel)) {
    case 0:
        v0 = a;
        v1 = b;
        break;
    case 1:
        v0 = a;
        v1 = 2.0f * a + b;
        break;
    case 2:
        v0 = (a + b) * 0.25f;
        v1 = c;
        break;
    case 3:
        v0 = a;
        v1 = 2.0f * a;
        break;
    default:
        break;
    }

    // Clamp to >= 0 (NaN passes through unchanged, matching fcom/ja semantics).
    lift_field<float>(self, 0x10) = (v0 < 0.0f) ? 0.0f : v0;
    lift_field<float>(self, 0x14) = (v1 < 0.0f) ? 0.0f : v1;
}
} // namespace lift_005B1E20

// [0x005B1EE0] sub_005B1EE0 (171 bytes)
namespace lift_005B1EE0 {
extern const double mem_00993CA0; // 0.25

// @name computeClampedPair_005B1EE0
// @summary Picks two floats from three inputs by a mode index (1..5), clamps negatives to zero, and writes them back to +0x10/+0x14.
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
void fn_005B1EE0(void* self) {
    const float x = lift_field<float>(self, 0x10);
    const float y = lift_field<float>(self, 0x14);
    const float z = lift_field<float>(self, 0x18);
    const uint32_t idx = static_cast<uint32_t>(lift_field<int32_t>(self, 0x08)) - 1u;

    // Locals a/b default to 0.0f (the fldz path); out-of-range modes keep them.
    float a = 0.0f;
    float b = 0.0f;
    switch (idx) {
    case 0: // mode 1
        a = x;
        b = x;
        break;
    case 1: // mode 2
        a = static_cast<float>((static_cast<double>(x) + static_cast<double>(y)) * mem_00993CA0);
        b = z - (a + a);
        break;
    case 2: // mode 3: falls to default (both 0.0f)
        break;
    case 3: // mode 4
        a = x;
        b = y - (x + x);
        break;
    case 4: // mode 5
        a = x;
        b = y;
        break;
    default:
        break;
    }

    // Clamp negatives to zero (NaN passes through unchanged, as with fcom/ja).
    if (0.0f > a) {
        a = 0.0f;
    }
    if (0.0f > b) {
        b = 0.0f;
    }

    lift_field<float>(self, 0x10) = a;
    lift_field<float>(self, 0x14) = b;
}
} // namespace lift_005B1EE0

// [0x005B1D60]
namespace lift_005B1D60 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void* __thiscall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

// @name Object::setValueAndNotify
// @class Object
// @summary Under a global critical section, notifies the listener at +0x48 with a 4-float struct, stores the new float at +0x18 and sets the dirty flag.
// @field Object +0x04 uint8_t dirty
// @field Object +0x10 float field_0x10
// @field Object +0x14 float field_0x14
// @field Object +0x18 float value
// @field Object +0x1c float field_0x1c
// @field Object +0x48 void* listener
extern void __thiscall fn_005B1D60(void* self, float value)
{
    uint8_t* p = (uint8_t*)self;
    uint8_t* g = (uint8_t*)(intptr_t)ext_00594000();
    void* obj = *(void**)(g + 0x258);
    void* g258 = g + 0x258;
    void** vt = *(void***)obj;
    void* lock = ((void* (__thiscall*)(void*))vt[0x1d8 / 4])(obj);
    ext_0065C640(lock);

    float buf[4];
    buf[0] = *(float*)(p + 0x10);
    buf[1] = *(float*)(p + 0x14);
    buf[2] = value;
    buf[3] = *(float*)(p + 0x1c);
    void* listener = *(void**)(p + 0x48);
    if (listener) {
        void** lvt = *(void***)listener;
        ((void(__thiscall*)(void*, float*))lvt[1])(listener, buf);
    }
    *(float*)(p + 0x18) = value;
    *(uint8_t*)(p + 0x4) = 1;
    ext_00493EE0(g258);
    ext_0065C650(lock);
}
} // namespace lift_005B1D60

// [0x005B5260] sub_005B5260 (184 bytes)
namespace lift_005B5260 {
// Known callee 0x005739E0: sub_005739E0 (43 bytes). Thiscall on the sub-object at this+0x34
// with two stack arguments (callee cleans up).
extern void __thiscall ext_005739E0(void* self, DWORD arg1, DWORD arg2); // destroyElementRange
// Known callee 0x005B1140: sub_005B1140 (Stores address of mem_0095F7EC into field at offset +0x0.)
extern void __fastcall ext_005B1140(void* self); // Geometry::GeometryType::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk to MFC80!ord_764).
// cdecl: the caller pushes one DWORD and cleans up the stack.
extern void ext_006A5C5C(DWORD value); // thunk_MFC80_ord_764

namespace {

// Equivalent of: if (*(base + off) != 0) MFC80_ord_764(*(base + off));
inline void releaseIfNonZero(void* base, ptrdiff_t off) {
    const DWORD value = lift_field<DWORD>(base, off);
    if (value != 0) {
        ext_006A5C5C(value);
    }
}

// Zeroes three consecutive DWORD slots starting at base + off.
inline void zeroThreeSlots(void* base, ptrdiff_t off) {
    lift_field<DWORD>(base, off + 0x0) = 0;
    lift_field<DWORD>(base, off + 0x4) = 0;
    lift_field<DWORD>(base, off + 0x8) = 0;
}

} // namespace

// @name Geometry::MeshType::releaseOwnedHandlesAndReset
// @class Geometry::MeshType
// @summary Releases the non-null DWORD handles held in the object's slot groups (via MFC80 ord_764), clears those slots, and then calls sub_005B1140 on the object. The slot group at +0x34 is handed (as `this`) to sub_005739E0 when its +0x38 member is non-null.
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0c
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1c
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x28 DWORD field_0x28
// @field Unknown +0x2C DWORD field_0x2c
// @field Unknown +0x30 DWORD field_0x30
// @field Unknown +0x38 DWORD field_0x38
// @field Unknown +0x3C DWORD field_0x3c
// @field Unknown +0x40 DWORD field_0x40
void fn_005B5260(void* self) {
    // edi in the original is this+0x34; it is used as a sub-object base, not dereferenced directly.
    void* sub = static_cast<uint8_t*>(self) + 0x34;

    if (lift_field<DWORD>(self, 0x38) != 0) {
        // ext_005739E0(this=sub, eax=[this+0x38], [sub+0x8]) -- arguments read before the call.
        const DWORD first = lift_field<DWORD>(self, 0x38);
        const DWORD second = lift_field<DWORD>(sub, 0x8);
        ext_005739E0(sub, first, second);
        // The original re-reads [sub+0x4] after the call.
        ext_006A5C5C(lift_field<DWORD>(sub, 0x4));
    }

    zeroThreeSlots(sub, 0x4);   // [this+0x38], [this+0x3C], [this+0x40]

    releaseIfNonZero(self, 0x28);
    zeroThreeSlots(self, 0x28); // [this+0x28], [this+0x2C], [this+0x30]

    releaseIfNonZero(self, 0x18);
    zeroThreeSlots(self, 0x18); // [this+0x18], [this+0x1C], [this+0x20]

    releaseIfNonZero(self, 0x08);
    zeroThreeSlots(self, 0x08); // [this+0x08], [this+0x0C], [this+0x10]

    ext_005B1140(self);
}
} // namespace lift_005B5260

// [0x005B0D90] sub_005B0D90 (198 bytes)
namespace lift_005B0D90 {
// Known callee 0x0048AC80: sub_0048AC80 (Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).)
extern void* ext_0048AC80(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// IAT slot: MSVCP80 basic_string dtor (thiscall)
extern void* mem_00924FF4;

using StringDtorFn = void (__thiscall*)(void*);

// @name reset_005B0D90
// @summary Sets vtables, destroys the std::string at +0x64, erases both tree-like members (heads at +0x1C and +0x0C), frees their header nodes, zeroes head/size, then calls ext_0065C660 on self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x64 std::string field_0x64
void fn_005B0D90(void* self) {
    // SEH frame push/pop (fs:[0] unwind state) is not modeled; exception path omitted.
    lift_field<uint32_t>(self, 0x00) = 0x93e184u;

    // ~basic_string on this+0x64 (ecx = this+0x64) through the IAT slot.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(static_cast<uint8_t*>(self) + 0x64);

    lift_field<uint32_t>(self, 0x14) = 0x93e17cu;

    // Tree at +0x18: head at +0x1C, size at +0x20.
    {
        uint32_t ret[4] = {};
        void* head = lift_field<void*>(self, 0x1C);
        void* first = *static_cast<void**>(head);
        ext_0048AC80(static_cast<uint8_t*>(self) + 0x18, ret,
                     static_cast<uint8_t*>(self) + 0x18, first,
                     static_cast<uint8_t*>(self) + 0x18, head);
        ext_006A5C5C(lift_field<void*>(self, 0x1C));
        lift_field<void*>(self, 0x1C) = nullptr;
        lift_field<uint32_t>(self, 0x20) = 0;
    }

    lift_field<uint32_t>(self, 0x04) = 0x93e17cu;

    // Tree at +0x08: head at +0x0C, size at +0x10.
    {
        uint32_t ret[4] = {};
        void* head = lift_field<void*>(self, 0x0C);
        void* first = *static_cast<void**>(head);
        ext_0048AC80(static_cast<uint8_t*>(self) + 0x08, ret,
                     static_cast<uint8_t*>(self) + 0x08, first,
                     static_cast<uint8_t*>(self) + 0x08, head);
        ext_006A5C5C(lift_field<void*>(self, 0x0C));
        lift_field<void*>(self, 0x0C) = nullptr;
        lift_field<uint32_t>(self, 0x10) = 0;
    }

    ext_0065C660(self);
}
} // namespace lift_005B0D90

// [0x005BE8B0]
namespace lift_005BE8B0 {
// @name VMCSModes::DefaultImplementation::notifyListeners_005BE8B0
// @class VMCSModes::DefaultImplementation
// @summary Increments a global counter, iterates over observers in container +0x15c calling vfunc +0xfc, then updates +0x158 via ext_005CF340.
// @field Unknown +0x04 void* subobj_0x04
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x15c void* container_0x15c
// @field Unknown +0x160 void* head_0x160

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_005CF340(void* self, uint32_t arg1); // VMCSModes::DefaultImplementation::replaceOwnedObject_005CF340
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(void); // "P{b"

namespace {
struct CheckedIter {
    void* container;
    void* node;
};
} // namespace

void __thiscall fn_005BE8B0(void* self, uint32_t arg1) {
    char* base = static_cast<char*>(self);
    void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    char* g_sub = *reinterpret_cast<char**>(static_cast<char*>(g) + 0xf8);
    int32_t counter = *reinterpret_cast<int32_t*>(g_sub + 0x14);
    *reinterpret_cast<int32_t*>(g_sub + 0x14) = counter + 1;

    void* head = *reinterpret_cast<void**>(base + 0x160);
    CheckedIter iter;
    iter.container = base + 0x15c;
    iter.node = *reinterpret_cast<void**>(head);

    for (;;) {
        void* cur_head = *reinterpret_cast<void**>(base + 0x160);
        void* expected_container = base + 0x15c;
        if (iter.container == nullptr || iter.container != expected_container) {
            mem_00925134();
        }
        if (iter.node == cur_head) {
            break;
        }
        if (iter.container == nullptr) {
            mem_00925134();
        }
        if (iter.node == *reinterpret_cast<void**>(static_cast<char*>(iter.container) + 0x4)) {
            mem_00925134();
        }

        void* elem = *reinterpret_cast<void**>(static_cast<char*>(iter.node) + 0x28);
        void* subobj = base + 0x4;
        void** sub_vtbl = *reinterpret_cast<void***>(subobj);
        using SubVfn2 = uint32_t(__thiscall*)(void*, uint32_t, int32_t);
        SubVfn2 get_val = reinterpret_cast<SubVfn2>(sub_vtbl[0x14 / 4]);
        uint32_t val = get_val(subobj, arg1, counter);

        void** elem_vtbl = *reinterpret_cast<void***>(elem);
        using ElemVfn = void(__thiscall*)(void*, void*, uint32_t);
        ElemVfn on_notify = reinterpret_cast<ElemVfn>(elem_vtbl[0xfc / 4]);
        on_notify(elem, *reinterpret_cast<void**>(base + 0x158), val);

        ext_00673C20(&iter);
    }

    void* owned = *reinterpret_cast<void**>(base + 0x158);
    if (owned != nullptr) {
        void* subobj = base + 0x4;
        void** sub_vtbl = *reinterpret_cast<void***>(subobj);
        using SubVfn1 = uint32_t(__thiscall*)(void*, uint32_t);
        SubVfn1 get_val = reinterpret_cast<SubVfn1>(sub_vtbl[0x14 / 4]);
        uint32_t val = get_val(subobj, arg1);
        ext_005CF340(owned, val);
    }
}
} // namespace lift_005BE8B0

// [0x005B0CA0]
namespace lift_005B0CA0 {
// @name initNodeWithMapsAndMatrix
// @summary Initializes vtables, two empty tree/map sentinel nodes, a 4x4 identity matrix, a std::string, and a trailing dword.
// @field Self +0x00 uint32_t vtable_0x00
// @field Self +0x04 uint32_t map1_vtable
// @field Self +0x0C void* map1_head
// @field Self +0x10 uint32_t map1_size
// @field Self +0x14 uint32_t map2_vtable
// @field Self +0x1C void* map2_head
// @field Self +0x20 uint32_t map2_size
// @field Self +0x24 float[16] matrix4x4
// @field Self +0x64 std::string field_0x64
// @field Self +0x80 uint32_t field_0x80


extern void* ext_00489350(); // AllocAndInitRecord
extern uint32_t mem_00924FE8;

static void initSentinelNode(void* map_base) {
    void* node = ext_00489350();
    lift_field<void*>(map_base, 0x04) = node;
    lift_field<uint8_t>(node, 0x69) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;
    lift_field<uint32_t>(map_base, 0x08) = 0;
}

extern void* __thiscall fn_005B0CA0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0093E184u;
    lift_field<uint32_t>(self, 0x04) = 0x0093E17Cu;
    initSentinelNode(static_cast<uint8_t*>(self) + 0x08);

    lift_field<uint32_t>(self, 0x14) = 0x0093E17Cu;
    initSentinelNode(static_cast<uint8_t*>(self) + 0x18);

    for (int i = 0; i < 16; ++i) {
        lift_field<float>(self, 0x24 + i * 4) = (i % 5 == 0) ? 1.0f : 0.0f;
    }

    auto string_ctor = reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8));
    string_ctor(static_cast<uint8_t*>(self) + 0x64);

    lift_field<uint32_t>(self, 0x80) = 0;
    return self;
}
} // namespace lift_005B0CA0

// [0x005BF4E0]
namespace lift_005BF4E0 {
// @name Owner::removeObjectByNameStr
// @class Owner
// @summary Look up an object by name in the map at +0x15C and remove it.
// @field Owner +0x15C TreeMap objectsByName

struct MsvcStringParam {
    uint8_t data[0x1C];
};

extern uint32_t mem_00924FE0;
extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue
extern void __thiscall ext_005BF460(void* self, void* obj); // Owner::removeObjectByName

void __thiscall fn_005BF4E0(void* self, const MsvcStringParam* key) {
    (void)mem_00924FE0;
    void* map = static_cast<uint8_t*>(self) + 0x15C;
    void* obj = ext_005DF5C0(map, *key);
    ext_005BF460(self, obj);
}
} // namespace lift_005BF4E0

// [0x005BEC50]
namespace lift_005BEC50 {
void ext_0059E220(void* self);
void ext_00673C20(void* self);
void ext_005C40C0(void* self, void* peer);
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @name PairwiseForwardTreePeers
// @class NMData::FixedPathJointData
// @summary Iterates all unordered pairs of elements in the tree at +0x15C and forwards each pair's +0x28 payload via ext_005C40C0.
// @field Self +0x15C uint8_t tree_base
// @field Self +0x160 void* tree_head
// @field Self +0x164 uint32_t tree_size
void fn_005BEC50(void* self) {
    if (lift_field<uint32_t>(self, 0x164) <= 1) {
        return;
    }

    uint8_t* tree = static_cast<uint8_t*>(self) + 0x15C;
    void* head = lift_field<void*>(self, 0x160);
    void* begin_node = lift_field<void*>(head, 0x0);
    void* end_node = lift_field<void*>(tree, 0x4);

    TreeIter it_last{tree, end_node};
    ext_0059E220(&it_last);

    TreeIter it1{tree, begin_node};
    while (true) {
        if (!it1.cont || it1.cont != it_last.cont) {
            mem_00925134();
        }
        if (it1.node == it_last.node) {
            break;
        }

        TreeIter it2{it1.cont, it1.node};
        ext_00673C20(&it2);

        while (true) {
            if (!it2.cont || it2.cont != tree) {
                mem_00925134();
            }
            if (it2.node == end_node) {
                break;
            }
            if (!it2.cont || it2.node == lift_field<void*>(it2.cont, 0x4)) {
                mem_00925134();
            }
            if (!it1.cont || it1.node == lift_field<void*>(it1.cont, 0x4)) {
                mem_00925134();
            }

            void* peer_a = lift_field<void*>(it1.node, 0x28);
            void* peer_b = lift_field<void*>(it2.node, 0x28);
            ext_005C40C0(peer_a, peer_b);

            ext_00673C20(&it2);
        }

        ext_00673C20(&it1);
    }
}
} // namespace lift_005BEC50

// [0x005B2010] sub_005B2010 (284 bytes)
namespace lift_005B2010 {
// @name ComputeClampedTriple
// @summary Picks a float triple from +0x10/+0x14/+0x18 by mode at +0x08 (mode-1 in 0..4), clamps negatives to 0, and writes back to +0x10/+0x14/+0x18.
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
void fn_005B2010(void* self) {
    const float x = lift_field<float>(self, 0x10);
    const float y = lift_field<float>(self, 0x14);
    const float z = lift_field<float>(self, 0x18);
    const uint32_t sel = static_cast<uint32_t>(lift_field<int32_t>(self, 0x08)) - 1u;

    float s0 = 0.0f;
    float s1 = 0.0f;
    float s2 = 0.0f;
    switch (sel) {
    case 0:  // mode 1
        s0 = 2.0f * x; s1 = 2.0f * x; s2 = 2.0f * x;
        break;
    case 1:  // mode 2
        s0 = x; s1 = y; s2 = z;
        break;
    case 3:  // mode 4
        s0 = 2.0f * x; s1 = 2.0f * x; s2 = y;
        break;
    case 4:  // mode 5
        s0 = 2.0f * x; s1 = 2.0f * x; s2 = 2.0f * x + y;
        break;
    default: // mode 3 and out-of-range: all zero
        break;
    }

    // Negative values are clamped to zero (NaN passes through unchanged).
    auto clampNeg = [](float v) { return (0.0f > v) ? 0.0f : v; };
    lift_field<float>(self, 0x10) = clampNeg(s0);
    lift_field<float>(self, 0x14) = clampNeg(s1);
    lift_field<float>(self, 0x18) = clampNeg(s2);
}
} // namespace lift_005B2010

// [0x005B28E0]
namespace lift_005B28E0 {
extern void ext_0051A2D0(void* self, float a, float b, const char* msg, int32_t index); // NMData::AnimationEventData::checkRangeWithIndexOrThrow
extern void* ext_00476630(void* out, const char* s); // constructStdStringFromCStr
extern void ext_00476530(void* self, void* arg0, void* arg1); // NMData::AnimationEventData::AnimationEventData
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

extern int mem_00924ECC; // MSVCP80 std::operator+(const std::string&, const char*) IAT slot
extern int mem_00924FF4; // MSVCP80 basic_string dtor IAT slot
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) ctor IAT slot

namespace {

using StrPlusCStrFn = void* (*)(void* out, const void* lhs, const char* rhs);
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

template <typename Fn>
inline Fn iat(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot));
}

} // namespace

// @name NMData::AnimationEventData::compareFloatRangesThenThrowOnLengthMismatch
// @class NMData::AnimationEventData
// @summary Walks two float ranges in lockstep calling ext_0051A2D0 per pair; if the ranges differ in length, builds a std::string message from context and throws.
void fn_005B28E0(void* self, float* begin1, float* end1, float* begin2, float* end2,
                 void* context, [[maybe_unused]] void* unused_arg6) {
    int32_t index = -1;
    float* it1 = begin1;
    float* it2 = begin2;

    while (it1 != end1 && it2 != end2) {
        index += 1;
        ext_0051A2D0(self, *it1, *it2, static_cast<const char*>(context), index);
        ++it1;
        ++it2;
    }

    if (it1 != end1 || it2 != end2) {
        alignas(8) unsigned char ctx_str[32] = {};
        void* s = ext_00476630(ctx_str, static_cast<const char*>(context));

        alignas(8) unsigned char concat_str[32] = {};
        iat<StrPlusCStrFn>(mem_00924ECC)(concat_str, s, ".size");

        iat<StrDtorFn>(mem_00924FF4)(ctx_str);

        alignas(8) unsigned char prefix_str[32] = {};
        iat<StrCtorFn>(mem_00924FE4)(prefix_str, "Comparable objects don't match");

        alignas(8) unsigned char exc_obj[64] = {};
        ext_00476530(exc_obj, prefix_str, concat_str);
        ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(0x009DFD38));
    }
}
} // namespace lift_005B28E0

// [0x005B3630] sub_005B3630 (51 bytes)
namespace lift_005B3630 {
// Known callee 0x005B1FA0: sub_005B1FA0 (Updates field_0x10 based on field_0x08 mode, clamps to >= 0.0f, and zeroes field_0x14 and field_0x18)
extern void ext_005B1FA0(void* self); // updateAndClampField
// Known callee 0x005B1E20: Unknown::ClampDerivedFloatPair_005B1E20 (Selects a float pair from +0x10/+0x14/+0x18 by (+0x08 - 1), then clamps both results to >= 0 and writes them back to +0x10/+0x14.)
extern void ext_005B1E20(void* self); // ClampDerivedFloatPair_005B1E20
// Known callee 0x005B1EE0: Unknown::computeClampedPair_005B1EE0 (Picks two floats from three inputs by a mode index (1..5), clamps negatives to zero, and writes them back to +0x10/+0x14.)
extern void ext_005B1EE0(void* self); // computeClampedPair_005B1EE0
// Known callee 0x005B2010: Unknown::ComputeClampedTriple (Picks a float triple from +0x10/+0x14/+0x18 by mode at +0x08 (mode-1 in 0..4), clamps negatives to 0, and writes back to +0x10/+0x14/+0x18.)
extern void ext_005B2010(void* self); // ComputeClampedTriple

// @name Dispatch_005B3630
// @summary Dispatches to one of four clamp helpers by 1-based mode argument (mode-1 in 0..3); other modes are a no-op.
void fn_005B3630(void* self, int32_t mode) {
    // Jump table at 0x005B3664 selects the helper for (uint32_t)(mode - 1) in 0..4.
    switch (static_cast<uint32_t>(mode - 1)) {
        case 0: ext_005B1FA0(self); break;
        case 1: ext_005B1E20(self); break;
        case 2: ext_005B1EE0(self); break;
        case 3: ext_005B2010(self); break;
        default: break;
    }
}
} // namespace lift_005B3630

// [0x005B47A0] sub_005B47A0 (83 bytes)
namespace lift_005B47A0 {
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30 (Copy-assigns a u32 vector from another (src): self-assign is a no-op, empty source clears self, and otherwise reuses/reallocates storage and copies the elements. Returns self.)
extern void* ext_004AFF30(void* self, const void* src); // Vector::assignFrom_004AFF30

// @name Vector::assignBlockRange_005B47A0
// @summary Copies a range of 48-byte blocks (each three 16-byte u32 vectors) from [srcBegin, srcEnd) into consecutive blocks starting at dstBegin, via ext_004AFF30. Returns the end of the destination range; returns dstBegin unchanged when the source range is empty.
// (No direct field accesses: raw pointer arithmetic on the argument buffers.)
extern void* fn_005B47A0(const void* srcBegin, const void* srcEnd, void* dstBegin) {
    if (srcBegin == srcEnd) {
        return dstBegin;
    }
    const char* src = static_cast<const char*>(srcBegin);
    const char* end = static_cast<const char*>(srcEnd);
    char* dst = static_cast<char*>(dstBegin);
    while (src != end) {
        for (int k = 0; k < 3; ++k) {
            ext_004AFF30(dst + 16 * k, src + 16 * k);
        }
        src += 0x30;
        dst += 0x30;
    }
    return dst;
}
} // namespace lift_005B47A0

// [0x005B4800]
namespace lift_005B4800 {
// @name assignBlockRangeAdvance48
// @summary Copies a 48-byte block range via fn_005B47A0 and returns dst advanced by the element count of 48-byte blocks.


extern void* ext_005B47A0(const void* srcBegin, const void* srcEnd, void* dstBegin); // Vector::assignBlockRange_005B47A0

void* sub_005B4800(const void* srcBegin, const void* srcEnd, const void* unusedArg3, void* dstBegin)
{
    (void)unusedArg3;
    ext_005B47A0(srcBegin, srcEnd, dstBegin);

    int32_t diff = (int32_t)((uintptr_t)srcEnd - (uintptr_t)srcBegin);
    int32_t count = (int32_t)(((int64_t)diff * (int64_t)0x2aaaaaabLL) >> 32) >> 3;
    count += (int32_t)((uint32_t)count >> 31);

    uint32_t byteOffset = (uint32_t)count * 48u;
    return (void*)((uintptr_t)dstBegin + (uintptr_t)byteOffset);
}
} // namespace lift_005B4800

// [0x005B5170] sub_005B5170 (105 bytes)
namespace lift_005B5170 {
// Known callee 0x005B4800: assignBlockRangeAdvance48 (Copies a 48-byte block range via fn_005B47A0 and returns dst advanced by the element count of 48-byte blocks.)
// cdecl: caller pushes six DWORDs and cleans up the stack.
extern DWORD ext_005B4800(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5); // assignBlockRangeAdvance48
// Known callee 0x005739E0: sub_005739E0 (43 bytes). Thiscall with two stack arguments (callee cleans up).
extern void __thiscall ext_005739E0(void* self, DWORD arg1, DWORD arg2); // destroyElementRange
// Invalid-parameter handler, called through an IAT slot (MSVCR80!_invalid_parameter_noinfo).
extern void (*mem_00925134)(); // "P{b"

// @name RangeOwner::copyBlockRangeAndStore_005B5170
// @class RangeOwner
// @summary Validates the out-pointer pair, copies a 48-byte block range into the buffer at this+0x08 via ext_005B4800 when the range ends differ, updates the buffer pointer, and writes the out pair (a2, a3) to the out pointer a1.
// @field Unknown +0x08 DWORD field_0x08
void __thiscall fn_005B5170(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5)
{
    auto* field8 = reinterpret_cast<DWORD*>(static_cast<uint8_t*>(self) + 0x08);

    if (a2 == 0 || a2 != a4) {
        mem_00925134();
    }

    if (a3 != a5) {
        DWORD flag = a2 & ~0xFFu;
        DWORD r = ext_005B4800(a5, *field8, a3, a1, a1, flag);
        ext_005739E0(self, r, *field8);
        *field8 = r;
    }

    auto* out = reinterpret_cast<DWORD*>(static_cast<uintptr_t>(a1));
    out[0] = a2;
    out[1] = a3;
}
} // namespace lift_005B5170

// [0x005BE710] sub_005BE710 (297 bytes)
namespace lift_005BE710 {
// Known callee 0x005DF5C0: TreeMap::findValue (Looks up a string key in the tree map and returns the associated pointer value or null.)
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue

// IAT slots (MSVCP80 std::string / MSVCR80 snprintf), addressed by their stored pointer value.
extern int mem_00924EC4;   // -> std::string::npos
extern int mem_00924EC8;   // basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;   // basic_string::substr(size_t, size_t) -> string (sret)
extern int mem_009251E0;   // MSVCR80!_snprintf
extern int mem_00924FC8;   // operator!=(const string&, const char*)
extern int mem_00924ECC;   // operator+(const string&, const char*) -> string (sret)
extern int mem_00924FDC;   // basic_string::operator=(const string&)
extern int mem_00924FF4;   // basic_string::~basic_string()
extern int mem_00924FE0;   // basic_string::basic_string(const string&)

namespace {
using FindLastNotOfFn = uint32_t(__thiscall*)(void* self, const char* chars, uint32_t pos);
using SubstrFn        = void(__thiscall*)(void* self, void* ret, uint32_t pos, uint32_t count);
using NotEqualFn      = bool(__cdecl*)(const void* lhs, const char* rhs);
using ConcatFn        = void*(__cdecl*)(void* ret, const void* lhs, const char* rhs);
using AssignFn        = void*(__thiscall*)(void* self, const void* src);
using CopyCtorFn      = void(__thiscall*)(void* self, const void* src);
using DtorFn          = void(__thiscall*)(void* self);
using SnprintfFn      = int(__cdecl*)(char* buf, size_t n, const char* fmt, ...);
} // namespace

// @name makeUniqueRtrimmedKey
// @summary Right-trims the std::string argument, then, while the trimmed-and-numbered key is found in the tree map (TreeMap::findValue), appends an incrementing decimal counter and reassigns the string; returns nothing.
void fn_005BE710(void* map, void* s) {
    // Local frame for the three MSVC std::string temporaries (28 bytes each) and the snprintf buffer.
    unsigned char tmp[0x1C] = {};  // rtrimmed prefix (substr result)
    unsigned char r[0x1C] = {};    // operator+ result
    unsigned char key[0x1C] = {};  // copy of s passed to the lookup
    char buf[0x1E] = {};           // decimal counter text

    const uint32_t npos = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EC4)));
    const char* trim_chars = "0123456789";
    const char* fmt        = "%02d";
    const char* literal    = "";

    auto find_last_not_of = reinterpret_cast<FindLastNotOfFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EC8)));
    auto substr           = reinterpret_cast<SubstrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925120)));
    auto snprintf_        = reinterpret_cast<SnprintfFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_009251E0)));
    auto not_equal        = reinterpret_cast<NotEqualFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC8)));
    auto concat           = reinterpret_cast<ConcatFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924ECC)));
    auto assign           = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
    auto dtor             = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    auto copy_ctor        = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));

    // tmp = s.substr(0, s.find_last_not_of(trim_chars, npos) + 1)
    const uint32_t last = find_last_not_of(s, trim_chars, npos);
    substr(s, tmp, 0u, last + 1u);

    int counter = 1;
    snprintf_(buf, sizeof(buf), fmt, counter);
    if (not_equal(s, literal)) {
        // s = tmp + counter
        concat(r, tmp, buf);
        assign(s, r);
        dtor(r);
    }

    for (;;) {
        copy_ctor(key, s);
        if (ext_005DF5C0(map) == nullptr) {
            // Key is free: release the trimmed prefix and finish.
            dtor(tmp);
            return;
        }
        // Key already present: bump the counter and retry with tmp + counter.
        // (Mirrors the original: the key copy is popped without a destructor on this path.)
        ++counter;
        snprintf_(buf, sizeof(buf), fmt, counter);
        concat(r, tmp, buf);
        assign(s, r);
        dtor(r);
    }
}
} // namespace lift_005BE710

// [0x005BFA80]
namespace lift_005BFA80 {
// @name NMData::MetaBodyData::applyKeyedScaleToTransforms_005BFA80
// @class NMData::MetaBodyData
// @summary For each element of the self vector, looks up a string key from the element's vtable slot 9 in the tree map at self->+0x20c->+0x18c->+0x5e0, and rewrites the found transform as identity plus the scaled translation column derived from info->mode and the float triple v.
// @field Unknown +0x20C void* sub_20c
// @field Unknown +0x80 uint8_t* items_begin
// @field Unknown +0x84 uint8_t* items_end

// Callee 0x005DF5C0: TreeMap::findValue (thiscall self, string key by stack) -> void* (null = not found).
extern void* ext_005DF5C0(void* self, const void* key); // TreeMap::findValue

// IAT slot: std::string copy-constructor (MSVCP80).
extern uint32_t mem_00924FE0;
// .data global passed as the single argument to the transform virtual at vtable slot 3.
extern uint32_t mem_00B40640;
// IAT slot for MSVCR80!_invalid_parameter_noinfo (debug-iterator bounds traps, never taken on valid input).
extern uint32_t mem_00925134; // "P{b"

namespace {
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
} // namespace

void fn_005BFA80(void* self, void* info, const float* v) {
    (void)&mem_00925134;

    void* sub = lift_field<void*>(self, 0x20C);
    void* mapOwner = lift_field<void*>(sub, 0x18C);
    void* map = static_cast<uint8_t*>(mapOwner) + 0x5E0;

    for (uint8_t* it = lift_field<uint8_t*>(self, 0x80);
         it != lift_field<uint8_t*>(self, 0x84);
         it += 4) {
        void* elem = *reinterpret_cast<void**>(it);

        // Vtable slot 9 (+0x24) yields a const std::string& key.
        void** elemVt = *reinterpret_cast<void***>(elem);
        auto keyGetter = reinterpret_cast<const void* (__thiscall*)(void*)>(elemVt[9]);
        const void* src = keyGetter(elem);

        // Local std::string copy of the key (the original never destroys it).
        alignas(4) unsigned char key[0x1C];
        reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(key, src);

        void* found = ext_005DF5C0(map, key);
        if (found == nullptr) {
            continue;
        }

        // holder = found + 4; its object vtable slot 3 returns the transform M.
        uint8_t* holder = static_cast<uint8_t*>(found) + 4;
        void* holderObj = *reinterpret_cast<void**>(holder);
        void** holderVt = *reinterpret_cast<void***>(holderObj);
        auto transformGetter =
            reinterpret_cast<void* (__thiscall*)(void*, uint32_t)>(holderVt[3]);
        float* M = reinterpret_cast<float*>(transformGetter(holder, mem_00B40640));

        // Cache source components before the matrix is overwritten.
        const float a = lift_field<float>(M, 0x30);
        const float b = lift_field<float>(M, 0x34);
        const float c = lift_field<float>(M, 0x38);

        const int32_t mode = lift_field<int32_t>(info, 0x8);
        const float pick = (mode == 5 || mode == 4) ? v[0] : v[1];

        const float t0 = v[0] * a;
        const float t1 = pick * b;
        const float t2 = v[2] * c;

        // Zero the 4x4 block, set [0][0] = 1, and store the scaled translation column.
        for (int i = 0; i < 16; ++i) {
            M[i] = 0.0f;
        }
        M[0] = 1.0f;
        M[12] = t0;
        M[13] = t1;
        M[14] = t2;
    }
}
} // namespace lift_005BFA80

// [0x005B3E90] sub_005B3E90 (350 bytes)
namespace lift_005B3E90 {
// Known callee 0x005B34C0: sub_005B34C0 (thiscall; TRUE if the three 16-byte entries at this+0x04, +0x14, +0x24 are all empty ranges)
extern BOOL ext_005B34C0(void* self); // ObjLoader::areRangesEmpty
// Known callee 0x00404F00: formatIntToString (cdecl; formats value into out_str as a std::string, returns the string pointer)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x00662810: Unknown::setChildNameFromStr_00662810 (cdecl, 3 args)
extern void ext_00662810(void* self, const void* arg, void* name_obj); // setChildNameFromStr_00662810
// .rdata string literal appended after each formatted integer
extern const char mem_0092AB78[]; // " "
// .data table of 3 name-object pointers, one per entry
extern void* mem_00B43C44[3];
// MSVCP80/MSVCR80 import slots used by the original asm for std::string ops; replaced by std::string below.
extern int mem_00924FE8;   // basic_string ctor
extern int mem_00924EA8;   // basic_string::clear
extern int mem_00925134;   // _invalid_parameter_noinfo
extern int mem_00924ECC;   // operator+(string, const char*)
extern int mem_00924FD8;   // basic_string::operator+=
extern int mem_00924FF4;   // basic_string dtor

// @name buildNamedChildrenFromRanges
// @summary For each of the three int ranges in the object, concatenate formatted ints into a string and set it as the name of a child under parent.
// @field Unknown +0x04 uint32_t range0Begin
// @field Unknown +0x08 uint32_t range0End
// @field Unknown +0x14 uint32_t range1Begin
// @field Unknown +0x18 uint32_t range1End
// @field Unknown +0x24 uint32_t range2Begin
// @field Unknown +0x28 uint32_t range2End
void fn_005B3E90(void* self, void* parent) {
    // Import slots are not called directly; std::string handles these operations.
    (void)&mem_00924FE8;
    (void)&mem_00924EA8;
    (void)&mem_00925134;
    (void)&mem_00924ECC;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;

    if (ext_005B34C0(self)) {
        return;
    }

    std::string str;
    for (uint32_t k = 0; k < 3; ++k) {
        const uint32_t off = 0x04 + 0x10 * k;
        const uint32_t begin = lift_field<uint32_t>(self, off);
        const uint32_t end = lift_field<uint32_t>(self, off + 4);

        str.clear();
        for (uint32_t a = begin; a != end; a += 4) {
            const int32_t value = *reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(a));
            std::string formatted;
            auto* fs = static_cast<std::string*>(ext_00404F00(&formatted, value));
            std::string piece = *fs + mem_0092AB78;
            str += piece;
        }

        ext_00662810(parent, mem_00B43C44[k], &str);
    }
}
} // namespace lift_005B3E90

// [0x005B6610] sub_005B6610 (311 bytes)
namespace lift_005B6610 {
// Known callee 0x005881D0: Node::assignFrom (Copy-assigns src into this node: resets the child list at +0x80 and the +0x6c list, copies strings and flags, rebuilds the +0x6c list from src and re-adds each child via addChild.)
extern void __thiscall ext_005881D0(void* self, void* src); // Node::assignFrom
// Known callee 0x0065F280: sub_0065ACB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_0065F2A0.)
extern void __thiscall ext_0065F280(void* self, void* src); // CriticalSectionLock::adjustThisAndCall

// Virtual-slot helpers (object vtable at +0x00; slot offsets are byte offsets).
namespace {
using VFn70 = void* (__thiscall*)(void* self, void* retBuf, void* arg);
using VFn78 = void (__thiscall*)(void* self, void* arg);

inline void* vslot(void* obj, std::size_t byteOff) {
    void** vt = *static_cast<void***>(obj);
    return *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + byteOff);
}
} // namespace

// @name Node::assignFromFull_005B6610
// @class Node
// @summary Copy-assigns src into this node via Node::assignFrom, then copies the +0xE4..+0x14C state: sub-object assign, dword fields, a 7-entry (value, child) table (releasing old children and re-pointing to src's), and 7 floats plus a byte and dword. Returns this.
// @field Node +0xE4 subobject field_0xE4
// @field Node +0xE8 uint32_t field_0xE8
// @field Node +0xEC uint32_t field_0xEC
// @field Node +0xF0 uint32_t field_0xF0
// @field Node +0xF4 uint32_t field_0xF4 (table entry 0 value; stride 8)
// @field Node +0xF8 void* field_0xF8 (table entry 0 object ptr; stride 8)
// @field Node +0xFC uint32_t field_0xFC (table entry 1 value)
// @field Node +0x100 void* field_0x100 (table entry 1 object ptr)
// @field Node +0x104 uint32_t field_0x104 (table entry 2 value)
// @field Node +0x108 void* field_0x108 (table entry 2 object ptr)
// @field Node +0x10C uint32_t field_0x10C (table entry 3 value)
// @field Node +0x110 void* field_0x110 (table entry 3 object ptr)
// @field Node +0x114 uint32_t field_0x114 (table entry 4 value)
// @field Node +0x118 void* field_0x118 (table entry 4 object ptr)
// @field Node +0x11C uint32_t field_0x11C (table entry 5 value)
// @field Node +0x120 void* field_0x120 (table entry 5 object ptr)
// @field Node +0x124 uint32_t field_0x124 (table entry 6 value)
// @field Node +0x128 void* field_0x128 (table entry 6 object ptr)
// @field Node +0x12C float field_0x12C
// @field Node +0x130 float field_0x130
// @field Node +0x134 float field_0x134
// @field Node +0x138 float field_0x138
// @field Node +0x13C float field_0x13C
// @field Node +0x140 float field_0x140
// @field Node +0x144 float field_0x144
// @field Node +0x148 uint8_t field_0x148
// @field Node +0x14C uint32_t field_0x14C
extern void* __thiscall fn_005B6610(void* self, void* src) {
    auto* dst = static_cast<std::uint8_t*>(self);
    auto* s = static_cast<std::uint8_t*>(src);

    ext_005881D0(dst, src);
    ext_0065F280(dst + 0xE4, s + 0xE4);

    *reinterpret_cast<std::uint32_t*>(dst + 0xE8) = *reinterpret_cast<std::uint32_t*>(s + 0xE8);
    *reinterpret_cast<std::uint32_t*>(dst + 0xEC) = *reinterpret_cast<std::uint32_t*>(s + 0xEC);
    *reinterpret_cast<std::uint32_t*>(dst + 0xF0) = *reinterpret_cast<std::uint32_t*>(s + 0xF0);

    // Table of 7 (value, object ptr) entries, stride 8. Skipped when dst == src.
    if (dst != s) {
        for (std::size_t i = 0; i < 7; ++i) {
            const std::size_t valOff = 0xF4 + 8 * i;
            const std::size_t ptrOff = 0xF8 + 8 * i;
            auto* dval = dst + valOff;
            auto* sval = s + valOff;
            auto* dptr = reinterpret_cast<void**>(dst + ptrOff);
            auto* sptr = reinterpret_cast<void**>(s + ptrOff);

            if (*dptr != nullptr) {
                void* obj = *dptr;
                reinterpret_cast<VFn78>(vslot(obj, 0x78))(obj, dval);
            }
            *dptr = *sptr;

            std::uint32_t value = 0;
            if (*sptr != nullptr) {
                void* obj = *sptr;
                std::uint32_t tmp = 0;
                void* ret = reinterpret_cast<VFn70>(vslot(obj, 0x70))(obj, &tmp, sval);
                value = *static_cast<std::uint32_t*>(ret);
            }
            *reinterpret_cast<std::uint32_t*>(dval) = value;
        }
    }

    // Seven single-precision floats, copied bit-exact.
    for (std::size_t off = 0x12C; off <= 0x144; off += 4) {
        *reinterpret_cast<std::uint32_t*>(dst + off) = *reinterpret_cast<std::uint32_t*>(s + off);
    }
    *(dst + 0x148) = *(s + 0x148);
    *reinterpret_cast<std::uint32_t*>(dst + 0x14C) = *reinterpret_cast<std::uint32_t*>(s + 0x14C);

    return self;
}
} // namespace lift_005B6610

// [0x005BF5F0]
namespace lift_005BF5F0 {
// @name propagateToPeersAndHierarchy
// @summary Iterates the intrusive list at +0x160 and forwards each peer (+0x28) to the owner (+0x20c->+0x228), sibling entries (+0x20c->+0x190->+0x1d4..+0x1d8), and ancestor chain based on flags at +0x19c..+0x19e.
// @field Self +0x15c void* field_0x15c
// @field Self +0x160 void* field_0x160
// @field Self +0x20c void* field_0x20c

extern void ext_005BED50(void* self, void* arg); // forwardToPeersInList
extern void ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern void* mem_00925134; // "P{b"

struct ListIter {
    void* container;
    void* node;
};

void __fastcall fn_005BF5F0(void* self) {
    (void)mem_00925134;
    uint8_t* s = static_cast<uint8_t*>(self);
    void* end = lift_field<void*>(s, 0x160);
    void* node = *static_cast<void**>(end);

    void* link = lift_field<void*>(s, 0x20c);
    if (!link) return;
    if (lift_field<void*>(link, 0x22c) != self) return;
    void* owner = lift_field<void*>(link, 0x228);
    if (!owner) return;

    ListIter iter{ s + 0x15c, node };

    while (iter.node != end) {
        uint8_t* peer = lift_field<uint8_t*>(iter.node, 0x28);

        if (lift_field<uint8_t>(peer, 0x19c) == 0) {
            ext_005BED50(owner, peer);
        }

        if (lift_field<uint8_t>(peer, 0x19d) == 0) {
            void* cur_link = lift_field<void*>(s, 0x20c);
            void* group = lift_field<void*>(cur_link, 0x190);
            if (group) {
                void** vec_begin = lift_field<void**>(group, 0x1d4);
                void** vec_end = lift_field<void**>(group, 0x1d8);
                for (void** it = vec_begin; it != vec_end; ++it) {
                    void* item = *it;
                    void* target = lift_field<void*>(item, 0x22c);
                    if (target && target != owner) {
                        ext_005BED50(target, peer);
                    }
                }
            }
        }

        if (lift_field<uint8_t>(peer, 0x19e) == 0) {
            void* cur = owner;
            while (cur) {
                ext_005BED50(cur, peer);
                void* next_link = lift_field<void*>(cur, 0x20c);
                cur = next_link ? lift_field<void*>(next_link, 0x228) : nullptr;
            }
        }

        ext_00673C20(&iter);
    }
}
} // namespace lift_005BF5F0

// [0x005B4980]
namespace lift_005B4980 {
extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void __thiscall ext_0059A140(void* self, void* out, void* pos, void* count, void* value); // vectorRangeInsertHelper

extern uint32_t mem_00B43C44;
extern uint32_t mem_00B43C50;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_0092509C;
extern uint32_t mem_009250A0;
extern uint32_t mem_009250D4;
extern uint32_t mem_009250DC;
extern uint32_t mem_00925134; // "P{b"

// @name parseIntListsFromNamedProperties
// @class RangeOwner
// @summary Parses three space-separated integer lists from named properties into three vectors
// @field Self +0x04 uint32_t* vec0_first
// @field Self +0x08 uint32_t* vec0_last
// @field Self +0x0c uint32_t* vec0_end
void __thiscall fn_005B4980(void* self, void* propContainer) {
    (void)mem_00924FDC;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_0092509C;
    (void)mem_009250A0;
    (void)mem_009250D4;
    (void)mem_009250DC;
    (void)mem_00925134;

    uint8_t* vecPtr = reinterpret_cast<uint8_t*>(self);
    uint32_t* namePtr = &mem_00B43C44;
    uint32_t* nameEnd = &mem_00B43C50;

    while (namePtr < nameEnd) {
        uint32_t item = ext_0063EFE0(propContainer, *namePtr);
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(item);
        using GetStrFn = std::string* (__thiscall*)(uint32_t, std::string*);
        GetStrFn getStr = reinterpret_cast<GetStrFn>(vtable[2]);

        std::string tempStr;
        std::string* resStr = getStr(item, &tempStr);
        std::string localStr = *resStr;

        std::stringstream ss(localStr, std::ios_base::in | std::ios_base::out);
        int32_t val = 0;
        while (ss >> val) {
            uint32_t first = lift_field<uint32_t>(vecPtr, 0x04);
            uint32_t last = lift_field<uint32_t>(vecPtr, 0x08);
            uint32_t end = lift_field<uint32_t>(vecPtr, 0x0c);

            int32_t size = (first != 0) ? static_cast<int32_t>(last - first) >> 2 : 0;
            int32_t cap = (first != 0) ? static_cast<int32_t>(end - first) >> 2 : 0;

            if (first != 0 && size < cap) {
                *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(last)) = val;
                lift_field<uint32_t>(vecPtr, 0x08) = last + 4;
            } else {
                uint32_t outIter = 0;
                ext_0059A140(vecPtr, &outIter, reinterpret_cast<void*>(static_cast<uintptr_t>(last)), vecPtr, &val);
            }
        }

        namePtr++;
        vecPtr += 0x10;
    }
}
} // namespace lift_005B4980

// [0x005B5C80] sub_005B5C80 (355 bytes)
namespace lift_005B5C80 {
// Known callee 0x005B5170: Unknown::copyBlockRangeAndStore_005B5170
extern void __thiscall ext_005B5170(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // RangeOwner::copyBlockRangeAndStore_005B5170
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x006A6C99: __ehvec_ctor
extern void ext_006A6C99(void* ptr, uint32_t size, int count, uint32_t ctor, uint32_t dtor);
// Known callee 0x005B4980: parseIntListsFromNamedProperties
extern void __thiscall ext_005B4980(void* self, void* propContainer); // parseIntListsFromNamedProperties
// Known callee 0x00573E00: VecLike_emplaceBack_00573E00
extern void __thiscall ext_00573E00(void* self, uint32_t arg1); // VecLike_emplaceBack_00573E00
// Known callee 0x006A6D5C: __ehvec_dtor
extern void ext_006A6D5C(void* ptr, uint32_t size, int count, uint32_t dtor);

// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"
// .rdata 0x00924FC0: MSVCP80 operator==(std::string const&, char const*) import slot.
extern int mem_00924FC0;

// @name appendIntListsMatchingNameFromRange_005B5C80
// @class RangeOwner
// @summary Re-seats vec's range via ext_005B5170, then walks owner's cursor range and push-backs a 48-byte parsed int-list triple for each record whose name matches name (all records when name is NULL).
// @field RangeOwner +0x24 uint32_t field_0x24
// @field RangeOwner +0x28 uint32_t field_0x28
// @field ElementVector +0x04 uint32_t first
// @field ElementVector +0x08 uint32_t last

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

static bool recordNameEquals(void* rec, const char* name) {
    (void)&mem_00924FC0;
    uint32_t res = lift_field<uint32_t>(rec, 0x18);
    const char* s = (res >= 16)
        ? static_cast<const char*>(as_ptr(lift_field<uint32_t>(rec, 0x04)))
        : reinterpret_cast<const char*>(static_cast<uint8_t*>(rec) + 0x04);
    return std::strcmp(s, name) == 0;
}

void fn_005B5C80(void* owner, void* vec, const char* name) {
    uint32_t vec_last = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > vec_last) {
        invalid_parameter();
    }
    uint32_t vec_first = lift_field<uint32_t>(vec, 0x04);
    if (vec_first > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    uint32_t out_pair[2] = {0, 0};
    ext_005B5170(vec, as_u32(out_pair), vec_first, as_u32(vec), vec_last, as_u32(vec));

    void* container = static_cast<uint8_t*>(owner) + 0x24;
    uint32_t cur_begin = lift_field<uint32_t>(owner, 0x28);
    if (cur_begin > lift_field<uint32_t>(container, 0x08)) {
        invalid_parameter();
    }

    CheckedIter it = {as_u32(container), as_u32(container), cur_begin};
    ext_00427A60(&it);

    uint32_t cur_end = lift_field<uint32_t>(container, 0x08);
    if (lift_field<uint32_t>(container, 0x04) > cur_end) {
        invalid_parameter();
    }

    CheckedIter end_it = {as_u32(container), as_u32(container), cur_end};
    ext_00427A60(&end_it);

    for (;;) {
        uint32_t cont_addr = it.container;
        if (cont_addr == 0 || cont_addr != end_it.container) {
            invalid_parameter();
        }
        if (it.cursor >= end_it.cursor) {
            break;
        }

        void* cont_ptr = as_ptr(cont_addr);
        if (it.cursor >= lift_field<uint32_t>(cont_ptr, 0x08)) {
            invalid_parameter();
        }

        void* rec = *static_cast<void**>(as_ptr(it.cursor));
        if (name == nullptr || recordNameEquals(rec, name)) {
            alignas(8) uint8_t arr_buf[0x30] = {};
            ext_006A6C99(arr_buf, 0x10, 3, 0x006A0670u, 0x00436F30u);
            ext_005B4980(arr_buf, rec);
            ext_00573E00(vec, as_u32(arr_buf));
            ext_006A6D5C(arr_buf, 0x10, 3, 0x00436F30u);
        }

        if (it.cursor >= lift_field<uint32_t>(cont_ptr, 0x08)) {
            invalid_parameter();
        }
        it.cursor += 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_005B5C80

// [0x005B64E0] sub_005B64E0 (239 bytes)
namespace lift_005B64E0 {
extern void* ext_00660A50(); // getSymbolResolver
extern void* ext_006A6E9E(void* inptr, uint32_t vfDelta, void* srcType, void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
extern void* ext_006262D0(const uint32_t* key); // getOrCreateEntry
extern void ext_00671F30(uint32_t* out); // initOutputBufferWithGlobal

extern int mem_00924FE4;  // IAT slot: MSVCP80 std::string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor
extern const char lit_960940[];  // .rdata string literal at 0x00960940

using ResolveFn = void*(__thiscall*)(void* self, void* name, int a2, int a3, int a4);
using EntryVfunc2Fn = void(__thiscall*)(void* self, uint32_t* out, void* str);
using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// @name resolveAndQuerySymbolEntry
// @summary Resolves a symbol, dynamic-casts it, looks up or creates an entry, and queries its vfunc_2 or falls back to sub_00671F30.
// @field Self +0x20C void* field_0x20C
uint32_t* __thiscall fn_005B64E0(void* self, uint32_t* out, void* name) {
    void* resolver = ext_00660A50();
    void** resolverVtbl = *reinterpret_cast<void***>(resolver);
    void* sym = reinterpret_cast<ResolveFn>(resolverVtbl[6])(resolver, name, 0, 0, 0);

    void* cast = ext_006A6E9E(
        sym,
        0,
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2F8)),
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2FB78)),
        0);

    if (cast != nullptr) {
        void* sub = lift_field<void*>(self, 0x20C);
        uint32_t key[4];
        key[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        key[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cast));
        key[2] = lift_field<uint32_t>(sub, 0x18C);
        key[3] = 0;

        void* entry = ext_006262D0(key);
        if (entry != nullptr) {
            alignas(8) uint8_t strBuf[0x1C];
            auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
            stringCtor(strBuf, lit_960940);

            void** entryVtbl = *reinterpret_cast<void***>(entry);
            reinterpret_cast<EntryVfunc2Fn>(entryVtbl[2])(entry, out, strBuf);

            auto stringDtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
            stringDtor(strBuf);
            return out;
        }
    }

    ext_00671F30(out);
    return out;
}
} // namespace lift_005B64E0

// [0x005B71E0]
namespace lift_005B71E0 {
// @name NMData::MetaBodyData::getAreaToNormal
// @class ExprParser::FunctionType<NMData::MetaBodyData, float, NM::Vector3 const &, {public: float __thiscall NMData::MetaBodyData::getAreaToNormal(class NM::Vector3 const &), 0}>
// @summary Transforms a 3D point into local space via a subobject matrix and queries a child object if present, returning 0.0f otherwise.
// @field Self +0x4 void* field_0x4
// @field Self +0x158 void* field_0x158


extern void* mem_00B40640;
extern void __thiscall ext_00694480(void* self, const float* mat); // Vec4::transformByInverseMatrix
extern float __thiscall ext_005CE8C0(void* self, float* vec); // thisAdjustor_0x24_ForwardArgToSubobjectVfunc5

extern float __thiscall fn_005B71E0(void* self, const float* pos) {
    float vec[4] = { pos[0], pos[1], pos[2], 1.0f };

    uint32_t arg = *reinterpret_cast<uint32_t*>(&mem_00B40640);
    void* subobj = static_cast<uint8_t*>(self) + 0x4;
    void** vtable = *reinterpret_cast<void***>(subobj);
    using GetMatrixFn = const float* (__thiscall*)(void*, uint32_t);
    auto get_matrix = reinterpret_cast<GetMatrixFn>(vtable[0x14 / 4]);
    const float* mat = get_matrix(subobj, arg);

    ext_00694480(vec, mat);

    void* child = lift_field<void*>(self, 0x158);
    if (child != nullptr) {
        return ext_005CE8C0(child, vec);
    }
    return 0.0f;
}
} // namespace lift_005B71E0

// [0x005B7060]
namespace lift_005B7060 {
extern void __thiscall ext_00694480(void* self, const float* mat); // Vec4::transformByInverseMatrix
extern float __thiscall ext_005CE8B0(void* self, float* out, float* vec); // thisAdjustor_0x24_0x005B2110

extern uint32_t mem_00B40640;
extern float mem_0096091C; // 3.402823e+38f

// @name NMData::MetaBodyData::getDistanceToPoint
// @class ExprParser::FunctionType<NMData::MetaBodyData, float, NM::Vector3 const &, {public: float __thiscall NMData::MetaBodyData::getDistanceToPoint(class NM::Vector3 const &), 0}>
// @summary Transforms a 3D point into local space and queries a child object, returning FLT_MAX if absent.
// @field Self +0x04 void* field_0x04
// @field Self +0x158 void* field_0x158
float __thiscall fn_005B7060(void* self, const float* pos) {
    float vec[4] = { pos[0], pos[1], pos[2], 1.0f };
    float out[4] = { 0.0f, 0.0f, 0.0f, 0.0f };

    void* subobj = static_cast<char*>(self) + 0x4;
    void** vtable = *reinterpret_cast<void***>(subobj);
    using GetMatrixFn = const float* (__thiscall*)(void*, uint32_t);
    auto get_matrix = reinterpret_cast<GetMatrixFn>(vtable[5]);
    const float* mat = get_matrix(subobj, mem_00B40640);

    ext_00694480(vec, mat);

    void* child = lift_field<void*>(self, 0x158);
    if (child != nullptr) {
        return ext_005CE8B0(child, out, vec);
    }
    return mem_0096091C;
}
} // namespace lift_005B7060

// [0x005B0080]
namespace lift_005B0080 {
// @name resolveAndProcessMappedPairs
// @summary Clears the vector at +0x78, iterates over strings in +0x68, looks each up in +0x4c, resolves original and replaced-string objects via +0x58, and dispatches by mode at +0x0.
// @field Unknown +0x00 uint32_t mode
// @field Unknown +0x4c void* nameSet
// @field Unknown +0x50 void* nameSetHead
// @field Unknown +0x58 void* objectMapVtable
// @field Unknown +0x68 void* stringVec
// @field Unknown +0x6c uint32_t stringVecBegin
// @field Unknown +0x70 uint32_t stringVecEnd
// @field Unknown +0x78 void* pairVec
// @field Unknown +0x7c uint32_t pairVecBegin
// @field Unknown +0x80 uint32_t pairVecEnd
// @field Unknown +0x214 void* contextProvider

void* ext_0048EF80(void* self, void* ret_iter, void* first_proxy, uint32_t first_ptr, void* last_proxy, uint32_t last_ptr);
void* ext_005AD010(void* self, const void* key);
void* ext_005AC4D0(void* dst, void* src);
void ext_005AF8E0(void* self, void* arg0, void* arg1);
void ext_005AFFD0(void* self, void* vec, void* obj, void* arg3);
void* ext_005AD060(void);
void* ext_0041FF30(void* self, const void* arg1, const void* arg2);
void ext_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00924EF4;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

void __thiscall fn_005B0080(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    void* ctx_provider = *reinterpret_cast<void**>(obj + 0x214);
    using GetCtxFn = void*(__thiscall*)(void*);
    GetCtxFn get_ctx = reinterpret_cast<GetCtxFn>((*reinterpret_cast<void***>(ctx_provider))[3]);
    void* ctx = get_ctx(ctx_provider);

    using InvalidParamFn = void(__cdecl*)(void);
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint8_t* pair_vec = obj + 0x78;
    uint32_t pair_end = *reinterpret_cast<uint32_t*>(obj + 0x80);
    if (*reinterpret_cast<uint32_t*>(obj + 0x7c) > pair_end) {
        invalid_param();
    }
    uint32_t pair_begin = *reinterpret_cast<uint32_t*>(pair_vec + 0x4);
    if (pair_begin > *reinterpret_cast<uint32_t*>(pair_vec + 0x8)) {
        invalid_param();
    }
    uint8_t ret_iter[8];
    ext_0048EF80(pair_vec, ret_iter, pair_vec, pair_begin, pair_vec, pair_end);

    uint32_t it = *reinterpret_cast<uint32_t*>(obj + 0x6c);
    if (it > *reinterpret_cast<uint32_t*>(obj + 0x70)) {
        invalid_param();
    }

    uint8_t* str_vec = obj + 0x68;
    while (true) {
        uint32_t end = *reinterpret_cast<uint32_t*>(obj + 0x70);
        if (*reinterpret_cast<uint32_t*>(obj + 0x6c) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t*>(str_vec + 0x8)) {
            invalid_param();
        }

        void* key = reinterpret_cast<void*>(static_cast<uintptr_t>(it));
        void* set_ptr = obj + 0x4c;
        void* set_head = *reinterpret_cast<void**>(obj + 0x50);
        void* lb = ext_005AD010(set_ptr, key);
        void* found = *reinterpret_cast<void**>(static_cast<uint8_t*>(set_ptr) + 0x4);
        if (lb != found) {
            using StrLessFn = bool(__cdecl*)(const void*, const void*);
            StrLessFn str_less = reinterpret_cast<StrLessFn>(mem_00924EF4);
            if (!str_less(key, static_cast<uint8_t*>(lb) + 0xc)) {
                found = lb;
            }
        }

        if (found != set_head) {
            alignas(4) uint8_t temp_str[0x1c];
            alignas(4) uint8_t replaced_str[0x1c];
            using StrCopyFn = void(__thiscall*)(void*, const void*);
            StrCopyFn str_copy = reinterpret_cast<StrCopyFn>(mem_00924FE0);
            str_copy(temp_str, key);
            ext_005AC4D0(replaced_str, temp_str);

            void* map_ptr = obj + 0x58;
            using LookupFn = void**(__thiscall*)(void*, const void*);
            LookupFn lookup = reinterpret_cast<LookupFn>((*reinterpret_cast<void***>(map_ptr))[0]);

            void** res1 = lookup(map_ptr, key);
            if (!res1) {
                alignas(4) uint8_t exc[0x44];
                ext_0041FF30(exc, key, ext_005AD060());
                ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
            }
            void* obj1 = *res1;

            void** res2 = lookup(map_ptr, replaced_str);
            if (!res2) {
                alignas(4) uint8_t exc[0x44];
                ext_0041FF30(exc, replaced_str, ext_005AD060());
                ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
            }
            void* obj2 = *res2;

            uint32_t mode = *reinterpret_cast<uint32_t*>(obj);
            switch (mode) {
                case 0:
                    ext_005AF8E0(obj, obj1, obj2);
                    break;
                case 1:
                    ext_005AF8E0(obj, obj2, obj1);
                    break;
                case 2:
                    ext_005AFFD0(obj, ctx, obj1, obj2);
                    break;
                case 3:
                    ext_005AFFD0(obj, ctx, obj2, obj1);
                    break;
                default:
                    break;
            }

            using StrDtorFn = void(__thiscall*)(void*);
            StrDtorFn str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
            str_dtor(replaced_str);
        }

        if (it >= *reinterpret_cast<uint32_t*>(obj + 0x70)) {
            invalid_param();
        }
        it += 0x1c;
    }
}
} // namespace lift_005B0080

// [0x005B67E0]
namespace lift_005B67E0 {
// @name NMData::MetaBodyConstraintData::getEulerAngles_005B67E0
// @class NMData::MetaBodyConstraintData
// @summary Extracts a 3x3 rotation matrix from the subobject at +0x158 (or identity if null) and converts it to Euler angles.
// @field Unknown +0x158 void* field_0x158


extern void __thiscall ext_00647F20(void* self, float* outMatrix); // forwardMember_0xA4
extern bool __thiscall ext_00694D80(void* self, float* outAngles); // toEulerAngles_00694D80

float* __thiscall fn_005B67E0(void* self, float* outAngles) {
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };

    void* obj = lift_field<void*>(self, 0x158);
    if (obj != nullptr) {
        void* subobj = lift_field<void*>(obj, 0xac);
        ext_00647F20(subobj, mat);
    }

    outAngles[0] = 0.0f;
    outAngles[1] = 0.0f;
    outAngles[2] = 0.0f;
    ext_00694D80(mat, outAngles);

    return outAngles;
}
} // namespace lift_005B67E0

// [0x005BE460] sub_005BE460 (675 bytes)
namespace lift_005BE460 {
// MSVC80 std::string (basic_string<char>), 0x1C bytes on this target.
struct MsvcString {
    uint8_t raw[0x1C];
};

// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk; operator new(size)).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00587EE0: NMData::Marker::Marker (default ctor; returns this).
extern void* ext_00587EE0(void* self); // NMData::Marker::Marker
// Known callee 0x005B1B90: Unknown::ForwardQuadToSubobjectOrZero (returns float; 0.0f for index >= 3).
extern float ext_005B1B90(void* self, int32_t index); // ForwardQuadToSubobjectOrZero
// Known callee 0x005B0E60: getTypeName (builds std::string from name table indexed by field_0x08).
extern void* ext_005B0E60(void* self, MsvcString* out); // getTypeName
// Known callee 0x00404F00: formatIntToString (builds std::string from integer).
extern void* ext_00404F00(MsvcString* out, int32_t value); // formatIntToString
// Known callee 0x00587920: Node::addChild (child, addToList flag).
extern void ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// Known callee 0x005A2F30: Endorphin::registerNamed (copies name, forwards to +0x5e0 sub-object).
extern void* ext_005A2F30(void* self, const MsvcString* name, void* out); // Endorphin::registerNamed

// MSVCP80 IAT slots (called through the slot value, not by address).
extern int mem_00924FDC; // basic_string::operator=(const string&)
extern int mem_00924ECC; // operator+(const string&, const char*)
extern int mem_00924FD0; // operator+(const string&, const string&)
extern int mem_00924FE0; // basic_string copy ctor
extern int mem_00924FF4; // basic_string dtor
// Global read as the argument to the embedded-object virtual call.
extern int mem_00B40640;
// String literals referenced by address in the original (contents not readable here).
extern const char lit_0092F1B4[];
extern const char lit_0092F150[];

namespace {

template <typename Fn>
inline Fn msvcp_slot(int32_t value) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(value)));
}

inline void str_assign(MsvcString* dst, const MsvcString* src) {
    msvcp_slot<void (*)(MsvcString*, const MsvcString*)>(mem_00924FDC)(dst, src);
}

// operator+(const string& lhs, const char* rhs) -> string (hidden return buffer first).
inline void str_concat_cstr(MsvcString* ret, const MsvcString* lhs, const char* rhs) {
    msvcp_slot<void (*)(MsvcString*, const MsvcString*, const char*)>(mem_00924ECC)(ret, lhs, rhs);
}

// operator+(const string& lhs, const string& rhs) -> string (hidden return buffer first).
inline void str_concat(MsvcString* ret, const MsvcString* lhs, const MsvcString* rhs) {
    msvcp_slot<void (*)(MsvcString*, const MsvcString*, const MsvcString*)>(mem_00924FD0)(ret, lhs, rhs);
}

inline void str_copy(MsvcString* dst, const MsvcString* src) {
    msvcp_slot<void (*)(MsvcString*, const MsvcString*)>(mem_00924FE0)(dst, src);
}

inline void str_destroy(MsvcString* s) {
    msvcp_slot<void (*)(MsvcString*)>(mem_00924FF4)(s);
}

// Virtual call through the object's vtable slot (slot index = byte offset / 4).
template <typename R, typename... Args>
inline R vcall(void* obj, int slot, Args... args) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<R (*)(void*, Args...)>(vt[slot])(obj, args...);
}

}  // namespace

// @name BuildNamedMarkerChildren
// @summary Creates four Marker children (0x178 bytes each) with identity-plus-translation matrices, labels them from this node's name and index, attaches them via addChild, and registers each by name.
// @field Unknown +0x14 MsvcString name
void fn_005BE460(void* self, void* a1, void* a2) {
    auto* selfBytes = static_cast<uint8_t*>(self);

    // Name table lookup for this node's type (out-param string; used below).
    MsvcString typeName;
    ext_005B0E60(a2, &typeName);

    for (int32_t i = 0; i < 4; ++i) {
        // operator new(0x178); construct Marker in place.
        void* raw = ext_006A5C62(0x178);
        void* obj = raw ? ext_00587EE0(raw) : nullptr;
        if (obj == nullptr) {
            continue;
        }
        auto* objBytes = static_cast<uint8_t*>(obj);

        // obj->name (+0x154) = self->name (+0x14).
        str_assign(reinterpret_cast<MsvcString*>(objBytes + 0x154),
                   reinterpret_cast<const MsvcString*>(selfBytes + 0x14));
        *reinterpret_cast<int32_t*>(objBytes + 0x170) = 0;

        // Translation column comes from ForwardQuadToSubobjectOrZero(a2, i); other slots zero.
        float f[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        f[i & 3] = ext_005B1B90(a2, i);

        // Embedded sub-object at +4: matrix = vtable[3](global); then vtable[1]().
        void* sub = objBytes + 4;
        auto* m = static_cast<float*>(
            vcall<void*>(sub, 3, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00B40640)))));
        m[0] = 1.0f;  m[1] = 0.0f;  m[2] = 0.0f;  m[3] = 0.0f;
        m[4] = 0.0f;  m[5] = 1.0f;  m[6] = 0.0f;  m[7] = 0.0f;
        m[8] = 0.0f;  m[9] = 0.0f;  m[10] = 1.0f; m[11] = 0.0f;
        m[12] = f[0]; m[13] = f[1]; m[14] = f[2]; m[15] = 1.0f;
        vcall<void>(sub, 1);

        // label = ((self->name + "lit_A") + index) + "lit_B" + typeName
        MsvcString idx;
        ext_00404F00(&idx, i);

        MsvcString tA;
        str_concat_cstr(&tA, reinterpret_cast<const MsvcString*>(selfBytes + 0x14), lit_0092F1B4);
        MsvcString tB;
        str_concat(&tB, &tA, &idx);
        MsvcString tC;
        str_concat_cstr(&tC, &tB, lit_0092F150);
        MsvcString label;
        str_concat(&label, &tC, &typeName);

        // obj->vtable[0x5c](label): virtual name setter on the Marker.
        vcall<void>(obj, 0x5c / 4, &label);

        str_destroy(&tC);
        str_destroy(&tB);
        str_destroy(&tA);
        str_destroy(&idx);
        str_destroy(&label);

        // Attach child to self (no list append).
        ext_00587920(self, obj, 0);

        // Copy the Marker's name (obj->vtable[0x24]()) and register it under a1.
        const MsvcString* srcName = vcall<const MsvcString*>(obj, 0x24 / 4);
        MsvcString nameCopy;
        str_copy(&nameCopy, srcName);
        ext_005A2F30(a1, &nameCopy, obj);
        str_destroy(&nameCopy);
    }

    str_destroy(&typeName);
}
} // namespace lift_005BE460

// [0x005B69A0] sub_005B69A0 (101 bytes)
namespace lift_005B69A0 {
// Known callee 0x00647F20: sub_00647F20 (Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A980.)
extern void __fastcall ext_00647F20(void* self, void* edx_unused, void* arg); // forwardMember_0xA4
// Known callee 0x00694B60: sub_00694B60 (EulerAnglesFromHMatrixReordered), __fastcall(mat=ecx, edx unused, order, out on stack).
extern void __fastcall ext_00694B60(const float* mat, void* edx_unused, int order, float* out); // EulerAnglesFromHMatrixReordered

// @name ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientation(void) const, 0}, 0>::updateChildEulerAngles
// @class ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientation(void) const, 0}, 0>
// @summary If the pointer at +0x158 is set, passes its subobject (+0xAC) and a 3x3 identity float matrix to ext_00647F20, then converts the same matrix to Euler angles via ext_00694B60 (order 0) into this+0x188; returns this+0x188.
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x188 float field_0x188
void* fn_005B69A0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    void* child = lift_field<void*>(esi, 0x158);
    if (child != nullptr) {
        // Local 3x3 identity matrix (9 floats, row-major): 1,0,0, 0,1,0, 0,0,1.
        // The same buffer is shared by both calls, as in the original frame.
        float m[9] = {1.0f, 0.0f, 0.0f,
                      0.0f, 1.0f, 0.0f,
                      0.0f, 0.0f, 1.0f};

        // Subobject at child+0xAC (class not yet recovered).
        void* subobject = lift_field<void*>(child, 0xAC);
        ext_00647F20(subobject, nullptr, m);

        // Euler angles (order 0) written to this+0x188.
        ext_00694B60(m, nullptr, 0, reinterpret_cast<float*>(esi + 0x188));
    }

    return esi + 0x188;
}
} // namespace lift_005B69A0

// [0x005BE9F0] sub_005BE9F0 (578 bytes)
namespace lift_005BE9F0 {
// Known callee 0x0046F7F0: sub_0046F7F0 (Returns global int32 value from mem_00AD89B8.)
extern int32_t __stdcall ext_0046F7F0(void* p); // getGlobal_00AD89B8
// Known callee 0x004758C0: sub_004758C0 (Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).)
extern void __thiscall ext_004758C0(void* self); // AppContext::SubObject
// Known callee 0x005CE930: sub_005CE930 (Member forwarding thunk: loads subobject pointer at +0xAC and tail-calls sub_00647F70.)
extern void __fastcall ext_005CE930(void* self); // forwardMember_0xAC
// Known callee 0x00474EE0: sub_00474EE0 (Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).)
extern void __thiscall ext_00474EE0(void* self); // NMData::FixedPathJointData::SubObject
// Known callee 0x005CE940: ForwardFieldAC_ToSubobjectVirtualSlot1 (Forwards the dword at this+0xAC to virtual slot 1 of the subobject at this+0x30.)
extern void __thiscall ext_005CE940(void* self); // ForwardFieldAC_ToSubobjectVirtualSlot1
// Known callee 0x005C8560: Unknown::relayRelinkWithDefaults_5C8560 (Relays a relink call through self->+0x16C, resolving default payload/id arguments when omitted.)
extern void __thiscall ext_005C8560(void* self, int32_t a, int32_t b); // NMData::FixedPathJointData::relayRelinkWithDefaults_5C8560
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x005CE920: sub_005CE920 (Auto-lifted identical-shape clone of 0x005B72E0 (Unknown::ForwardToSubobject158).)
extern void __thiscall ext_005CE920(void* self); // ForwardToSubobject158
// Known callee 0x00662400: sub_00662400 (Auto-lifted identical-shape clone of 0x006622F0 (SubObject4C::forwardValue).)
extern void __thiscall ext_00662400(void* self, void* arg); // SubObject4C::forwardValue
extern void __thiscall ext_005C3760(void* self); // clearChildMember5CAndFlag
extern void __thiscall ext_006622D0(void* self, void* arg); // Vector::call_eraseValue
// MSVC iterator-debug _invalid_parameter_noinfo slot; only referenced by the
// debug-only container checks, which are omitted here.
extern int mem_00925134; // "P{b"

static inline void* as_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name NMData::FixedPathJointData::advancePhasedChildList_5BE9F0
// @class NMData::FixedPathJointData
// @summary Resumes a 3-phase state machine (state at +0x184: 5 -> 4 -> 2 -> 0) up to the phase given by the first stack arg, running per-child list walks over the list whose head pointer is at +0x160.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x154 int32_t field_0x154
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x15c void* field_0x15c
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x184 int32_t field_0x184
void fn_005BE9F0(void* self, int32_t stop, void* arg) {
    (void)&mem_00925134;
    uint8_t* me = static_cast<uint8_t*>(self);
    int32_t state = lift_field<int32_t>(self, 0x184);

    // Resume phase from the saved state. Only 2, 4 and 5 are written in this
    // function; 3 and 6 mapping is an inference (see summary).
    int phase;
    switch (state) {
        case 2: case 3: phase = 2; break;
        case 4:         phase = 4; break;
        case 5: case 6: phase = 5; break;
        default:        return;
    }

    if (phase >= 5) {
        lift_field<int32_t>(self, 0x184) = 5;
        if (stop == 5) return;
        ext_004758C0(as_ptr(ext_0046F7F0(me + 0x154)));
        void* child = lift_field<void*>(self, 0x158);
        if (child) ext_005CE930(child);
        phase = 4;
    }

    if (phase >= 4) {
        lift_field<int32_t>(self, 0x184) = 4;
        if (stop == 4) return;
        ext_00474EE0(as_ptr(ext_0046F7F0(me + 0x154)));
        void* child = lift_field<void*>(self, 0x158);
        if (child) {
            ext_005CE940(child);

            // Walk the list at +0x160; for each node call vtable slot 5 of the
            // embedded object at +0x04, then relink through node->+0x28.
            void* head = lift_field<void*>(self, 0x160);
            void* iter[2] = { me + 0x15c, *static_cast<void**>(head) };
            void** vtbl = lift_field<void**>(self, 0x4);
            auto vcall = reinterpret_cast<int32_t (*)(void*, void*, int32_t)>(vtbl[5]);
            while (iter[1] != head) {
                void* node = iter[1];
                int32_t r = vcall(me + 0x4, arg, 0);
                ext_005C8560(lift_field<void*>(node, 0x28), 0, r);
                ext_00673C20(iter);
            }
            ext_005CE920(lift_field<void*>(self, 0x158));
        }
        phase = 2;
    }

    // Phase 2 (always reached from the phases above or from a resumed state 2/3).
    lift_field<int32_t>(self, 0x184) = 2;
    {
        void* head = lift_field<void*>(self, 0x160);
        void* iter[2] = { me + 0x15c, *static_cast<void**>(head) };
        if (stop == 2) {
            while (iter[1] != head) {
                void* node = iter[1];
                void* payload = lift_field<void*>(node, 0x28);
                void* p = payload ? static_cast<uint8_t*>(payload) + 0x154 : nullptr;
                ext_00662400(arg, p);
                ext_00673C20(iter);
            }
            return;
        }
        while (iter[1] != head) {
            void* node = iter[1];
            ext_005C3760(lift_field<void*>(node, 0x28));
            void* payload = lift_field<void*>(node, 0x28);
            void* p = payload ? static_cast<uint8_t*>(payload) + 0x154 : nullptr;
            ext_006622D0(arg, p);
            ext_00673C20(iter);
        }
    }
    lift_field<int32_t>(self, 0x184) = 0;
}
} // namespace lift_005BE9F0

// [0x005B6CB0]
namespace lift_005B6CB0 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientation(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientation(class NM::Vector3 const &), 0}>::updateEulerMatrixTransform
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getOrientation(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyData::setOrientation(class NM::Vector3 const &), 0}>
// @summary If field +0x158 is set, builds an identity 3x3 matrix, passes it with order 0 and the angle pointer a1 to buildEulerMatrix_00694A70, then calls sub_00647FB0 on the object at +0x158 (+0xAC) with the matrix.
// @field Unknown +0x158 void* field_0x158

extern void __thiscall ext_00694A70(void* self, int order_bits, const float* angles); // buildEulerMatrix_00694A70
extern void __thiscall ext_00647FB0(void* self, float* m); // call_setRotationFromMatrix3x3

extern void __thiscall fn_005B6CB0(void* self, const float* a1) {
    char* base = static_cast<char*>(self);
    if (*reinterpret_cast<void**>(base + 0x158) == nullptr) {
        return;
    }

    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    ext_00694A70(m, 0, a1);

    // Re-read +0x158 after the call, as the original does.
    char* obj = static_cast<char*>(*reinterpret_cast<void**>(base + 0x158));
    void* target = *reinterpret_cast<void**>(obj + 0xAC);
    ext_00647FB0(target, m);
}
} // namespace lift_005B6CB0

// [0x005B44B0] sub_005B44B0 (752 bytes)
namespace lift_005B44B0 {
// Known callee 0x006404E0: Unknown::createChild_006404E0
extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110
extern void* __thiscall ext_00640110(void* self, const char* name); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (this+0x00 holds the child; assigns name)
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
// Known callee 0x00640A80: ResetChildNameFromBool (cdecl: child, flag)
extern void __cdecl ext_00640A80(void* child, uint8_t flag); // ResetChildNameFromBool
// Known callee 0x00404F00: formatIntToString (cdecl: out, value)
extern void __cdecl ext_00404F00(void* out, int32_t value); // formatIntToString
// Known callee 0x0067EF60: setNamedFloatChildren_0067EF60 (cdecl: self, value, name1, name2)
extern void __cdecl ext_0067EF60(void* self, float value, const char* name1, const char* name2); // setNamedFloatChildren_0067EF60
// Known callee 0x0067F130: Unknown::buildFloatHexRowChild_0067F130 (cdecl: vec, parent, name1, name2)
extern void __cdecl ext_0067F130(void* vec, void* parent, const char* name1, const char* name2); // buildFloatHexRowChild_0067F130
// Known callee 0x005B4070: sub_005B4070 (cdecl: vec, a2, a3, a4)
extern uint32_t __cdecl ext_005B4070(uintptr_t vec, uintptr_t a2, uintptr_t a3, uintptr_t a4); // transformVectorElements

extern int mem_00A9EF58;
extern int mem_00A9FA6C;
extern int mem_00A9F724;
extern int mem_00A9F8F0;
extern int mem_00A9FAC8;
extern int mem_00A9F640;
extern int mem_00A9F3C4;
extern int mem_00A9FA18;
extern int mem_00A9F328;
extern int mem_00A9F840;
extern int mem_00A9F110;
extern int mem_00A9EED0;
extern int mem_00A9EEE0;
extern int mem_00A88A40[];   // name table indexed by self+0x08
extern int mem_0095F750[];   // per-selector loop counts indexed by self+0x08
// MSVCP80 IAT slots (called through the slot pointer, as in the original asm).
extern int mem_00924FC8;     // operator==(const string&, const char*)
extern int mem_00924FD0;     // operator+(const string&, const string&)
extern int mem_00924FE4;     // basic_string::basic_string(const char*)
extern int mem_00924FEC;     // basic_string::empty()
extern int mem_00924FF0;     // basic_string::c_str()
extern int mem_00924FF4;     // basic_string::~basic_string()
// String literal data at fixed rdata addresses (contents not decoded here).
extern const char str_00960844[];
extern const char str_0096083C[];
extern const char str_00928B5D[];

namespace {

// MSVC std::string layout (0x1C bytes); only ever touched through the MSVCP80 slots.
struct MsvcString {
    alignas(4) uint8_t bytes[0x1C];
};

using StrCtorCStrFn = void (*)(void* self, const char* s);
using StrDtorFn     = void (*)(void* self);
using StrEmptyFn    = bool (*)(void* self);
using StrCStrFn     = const char* (*)(void* self);
using StrPlusFn     = void* (*)(void* hiddenRet, const void* lhs, const void* rhs);
using StrEqCStrFn   = bool (*)(const void* lhs, const char* rhs);

inline void str_ctor(MsvcString* s, const char* lit) {
    (*reinterpret_cast<StrCtorCStrFn*>(&mem_00924FE4))(s, lit);
}
inline void str_dtor(MsvcString* s) {
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s);
}
inline bool str_empty(MsvcString* s) {
    return (*reinterpret_cast<StrEmptyFn*>(&mem_00924FEC))(s);
}
inline const char* str_c_str(MsvcString* s) {
    return (*reinterpret_cast<StrCStrFn*>(&mem_00924FF0))(s);
}
inline void str_plus(MsvcString* out, const MsvcString* lhs, const MsvcString* rhs) {
    (*reinterpret_cast<StrPlusFn*>(&mem_00924FD0))(out, lhs, rhs);
}
inline bool str_eq_cstr(const void* lhs, const char* rhs) {
    return (*reinterpret_cast<StrEqCStrFn*>(&mem_00924FC8))(lhs, rhs);
}

inline const char* cstr_from_mem(int v) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

}  // namespace

// @name buildChildNameTree_005B44B0
// @summary Resets the named child tree under self, emits per-index float rows into child objects, and walks a float vector via sub_005B4070.
// @field Unknown +0x08 uint32_t selector
// @field Unknown +0x0C void* vtableObj
// @field Unknown +0x10 float floatTable (indexed by loop counter)
// @field Unknown +0x28 std::string textName
// @field Unknown +0x44 uint8_t flag
void* __thiscall fn_005B44B0(void* self, void* arg1) {
    auto* obj = static_cast<uint8_t*>(self);

    void* edi = ext_006404E0(arg1, cstr_from_mem(mem_00A9EF58));
    void* tmp = ext_00640110(edi, cstr_from_mem(mem_00A9FA6C));

    ext_00427550(&tmp, cstr_from_mem(mem_00A88A40[lift_field<uint32_t>(obj, 0x08)]));

    if (lift_field<uint8_t>(obj, 0x44) == 0) {
        void* x = ext_00640110(edi, cstr_from_mem(mem_00A9F724));
        ext_00640A80(x, lift_field<uint8_t>(obj, 0x44));
    }

    MsvcString* textName = reinterpret_cast<MsvcString*>(obj + 0x28);
    if (!str_empty(textName)) {
        (void)ext_00640110(edi, cstr_from_mem(mem_00A9F8F0));
        ext_00427550(&tmp, str_c_str(textName));
    }

    MsvcString prefix;
    str_ctor(&prefix, str_00960844);
    MsvcString suffix;
    str_ctor(&suffix, str_0096083C);

    const uint32_t selector = lift_field<uint32_t>(obj, 0x08);
    for (uint32_t i = 0; i < static_cast<uint32_t>(mem_0095F750[selector]); ++i) {
        MsvcString idx;
        ext_00404F00(&idx, static_cast<int32_t>(i));

        MsvcString label;
        str_plus(&label, &prefix, &idx);
        MsvcString name;
        str_plus(&name, &label, &suffix);

        const float value = lift_field<float>(obj, 0x10 + 4 * static_cast<ptrdiff_t>(i));
        ext_0067EF60(edi, value, str_c_str(&label), str_c_str(&name));

        str_dtor(&name);
        str_dtor(&label);
        str_dtor(&idx);
    }

    str_dtor(&suffix);
    str_dtor(&prefix);

    // Virtual dispatch on the object at +0x0C (vtable slots +0x20, +0x30..+0x3C).
    void* vtObj = lift_field<void*>(obj, 0x0C);
    void** vt = *reinterpret_cast<void***>(vtObj);
    auto vfn = [&](int byteOffset) -> void* {
        return reinterpret_cast<void* (*)(void*)>(vt[byteOffset / 4])(vtObj);
    };

    if (str_eq_cstr(vfn(0x20), str_00928B5D)) {
        void* found = ext_00640110(edi, cstr_from_mem(mem_00A9F640));
        ext_00427550(&found, str_c_str(static_cast<MsvcString*>(vfn(0x20))));
    }

    if (lift_field<uint32_t>(obj, 0x08) == 0x0F) {
        void* vec = vfn(0x30);
        void* vec2 = vfn(0x38);
        void* vec3 = vfn(0x34);
        (void)vfn(0x3C);

        ext_0067F130(vec, edi, cstr_from_mem(mem_00A9FAC8), cstr_from_mem(mem_00A9F3C4));
        ext_0067F130(vec2, edi, cstr_from_mem(mem_00A9FA18), cstr_from_mem(mem_00A9F328));
        ext_0067F130(vec3, edi, cstr_from_mem(mem_00A9F840), cstr_from_mem(mem_00A9F110));

        ext_005B4070(reinterpret_cast<uintptr_t>(vec3), reinterpret_cast<uintptr_t>(edi),
                     static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9EED0)),
                     static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9EEE0)));
    }

    return edi;
}
} // namespace lift_005B44B0

// [0x005B5380] sub_005B5380 (894 bytes)
namespace lift_005B5380 {
extern void* __cdecl ext_006A5C62(std::uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005B1930(void* self); // constructWithVtableAndString
extern void* __thiscall ext_005B51E0(void* self); // ResetFields_005B51E0
extern void* __thiscall ext_005B1830(void* self); // initVtableAndZeroFields_005B1830
extern std::uint32_t mem_0095F750[];

namespace {

// Allocates `size` bytes, stores `vtable` at offset 0, and returns the object (or null).
inline void* allocWithVtable(std::uint32_t size, std::uint32_t vtable) {
    void* obj = ext_006A5C62(size);
    if (obj != nullptr) {
        lift_field<std::uint32_t>(obj, 0x00) = vtable;
    }
    return obj;
}

} // namespace

// @name replaceKindObject_005B5380
// @summary Replaces the owned polymorphic object at +0x0C with a new one chosen by selector (0..0x17), refilling zero-valued float slots from +0x10 first; returns the new object or null.
// @field Unknown +0x0C void* ownedObject
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
extern void* __thiscall fn_005B5380(void* self, std::uint32_t selector) {
    // Refill zero-valued float slots at +0x14 (count-1 entries, count = mem_0095F750[selector]).
    const std::uint32_t count = mem_0095F750[selector];
    if (count > 1) {
        for (std::uint32_t i = 1; i < count; ++i) {
            const std::ptrdiff_t off = 0x14 + 4 * static_cast<std::ptrdiff_t>(i - 1);
            float& slot = lift_field<float>(self, off);
            if (slot == 0.0f) {
                slot = lift_field<float>(self, 0x10);
            }
        }
    }

    // Selectors above 0x17 skip the object swap entirely.
    if (selector > 0x17) {
        return nullptr;
    }

    void* result = nullptr;
    switch (selector) {
    case 0:  result = allocWithVtable(4, 0x0095FD94); break;
    case 1:  result = allocWithVtable(4, 0x0095F8E4); break;
    case 2:  result = allocWithVtable(4, 0x0095F9D4); break;
    case 3:  result = allocWithVtable(4, 0x0095FA24); break;
    case 4:  result = allocWithVtable(4, 0x0095F934); break;
    case 5:  result = allocWithVtable(4, 0x0095F984); break;
    case 6:  result = allocWithVtable(4, 0x0095FA74); break;
    case 7:  result = allocWithVtable(4, 0x0095FAC4); break;
    case 8:  result = allocWithVtable(4, 0x0095FB14); break;
    case 9:  result = allocWithVtable(4, 0x0095FB64); break;
    case 10: result = allocWithVtable(4, 0x0095FBB4); break;
    case 11: result = allocWithVtable(4, 0x0095FC54); break;
    case 12: result = allocWithVtable(4, 0x0095FCA4); break;
    case 13: {
        void* obj = ext_006A5C62(0x20);
        if (obj != nullptr) {
            result = ext_005B1930(obj);
        }
        break;
    }
    case 14: result = allocWithVtable(4, 0x0095FD44); break;
    case 15: {
        void* obj = ext_006A5C62(0x44);
        if (obj != nullptr) {
            result = ext_005B51E0(obj);
        }
        break;
    }
    case 16: result = allocWithVtable(4, 0x0095FDE4); break;
    case 17: result = allocWithVtable(4, 0x0095FE34); break;
    case 18: result = allocWithVtable(4, 0x0095FE84); break;
    case 19: result = allocWithVtable(4, 0x0095FED4); break;
    case 20: result = allocWithVtable(4, 0x0095FF24); break;
    case 21: result = allocWithVtable(4, 0x0095FF74); break;
    case 22: result = allocWithVtable(4, 0x0095FC04); break;
    case 23: {
        void* obj = ext_006A5C62(0x0C);
        if (obj != nullptr) {
            result = ext_005B1830(obj);
        }
        break;
    }
    default:
        result = nullptr;
        break;
    }

    // Release the previous owned object (scalar deleting dtor, vtable slot 0) if it differs.
    void* old = lift_field<void*>(self, 0x0C);
    if (result != old && old != nullptr) {
        void** vtable = *reinterpret_cast<void***>(old);
        auto deleting_dtor = reinterpret_cast<void(__thiscall*)(void*, std::uint32_t)>(vtable[0]);
        deleting_dtor(old, 1);
    }
    lift_field<void*>(self, 0x0C) = result;
    return result;
}
} // namespace lift_005B5380

// [0x005B5A10] sub_005B5A10 (89 bytes)
namespace lift_005B5A10 {
// Known callee 0x005B5380: Unknown::replaceKindObject_005B5380 (Replaces the owned polymorphic object at +0x0C with a new one chosen by selector (0..0x17), refilling zero-valued float slots from +0x10 first; returns the new object or null.)
extern void* __fastcall ext_005B5380(void* self, int edx_unused, int selector); // replaceKindObject_005B5380
extern int mem_0093F8EC;
extern int mem_00924EA8;

// @name NMData::GraphicData::resetKindState_005B5A10
// @class NMData::GraphicData
// @summary Destroys the owned polymorphic object at +0x0C, selects kind 1 via replaceKindObject, clears float slots to 0 (+0x10 to 0.1f), resets the string at +0x28, and sets the flags at +0x04 and +0x44.
// @field Unknown +0x04 uint8_t flag04
// @field Unknown +0x08 int32_t kindSelector
// @field Unknown +0x0C void* ownedObject
// @field Unknown +0x10 float slot10
// @field Unknown +0x14 float slot14
// @field Unknown +0x18 float slot18
// @field Unknown +0x1C float slot1C
// @field Unknown +0x20 float slot20
// @field Unknown +0x24 float slot24
// @field Unknown +0x28 std::string name28
// @field Unknown +0x44 uint8_t flag44
extern void __fastcall fn_005B5A10(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);

    // Destroy the old owned object via its vtable slot 0 (deleting destructor, arg 1).
    void* obj = *reinterpret_cast<void**>(base + 0x0C);
    if (obj != nullptr) {
        auto* vtbl = *static_cast<void***>(obj);
        auto dtor = reinterpret_cast<void(__fastcall*)(void*, int, int)>(vtbl[0]);
        dtor(obj, 0, 1);
    }
    *reinterpret_cast<void**>(base + 0x0C) = nullptr;

    *reinterpret_cast<std::int32_t*>(base + 0x08) = 1;
    ext_005B5380(self, 0, 1);

    *reinterpret_cast<std::uint8_t*>(base + 0x44) = 1;

    // Zero the float slots, then set slot 0x10 to the constant 0.1f.
    const float zero = 0.0f;
    *reinterpret_cast<float*>(base + 0x10) = zero;
    *reinterpret_cast<float*>(base + 0x14) = zero;
    *reinterpret_cast<float*>(base + 0x18) = zero;
    *reinterpret_cast<float*>(base + 0x1C) = zero;
    *reinterpret_cast<float*>(base + 0x20) = zero;
    *reinterpret_cast<float*>(base + 0x24) = zero;
    *reinterpret_cast<float*>(base + 0x10) = *reinterpret_cast<const float*>(&mem_0093F8EC);

    // std::string::clear() on the string at +0x28, called through the import slot.
    auto clearFn = *reinterpret_cast<void(__fastcall**)(void*, int)>(&mem_00924EA8);
    clearFn(base + 0x28, 0);

    *reinterpret_cast<std::uint8_t*>(base + 0x04) = 1;
}
} // namespace lift_005B5A10

// [0x005B5A70]
namespace lift_005B5A70 {
extern void ext_005B3630(void* self, std::int32_t mode); // Dispatch_005B3630
extern void* ext_005B5380(void* self, std::int32_t selector); // replaceKindObject_005B5380

// Comparator slot (imported MSVCP80 operator==(const char*, const char*)); nonzero on match.
extern bool (*mem_00924FC0)(const char* lhs, const char* rhs);

// Table of 24 const char* entries (32-bit pointers) at 0x00A88A40.
extern std::uint32_t mem_00A88A40[24];

// @name setKindByName_005B5A70
// @summary Scans the 24-entry name table for a match with name; on a hit, updates the kind index and owned objects, and calls the vtable slot 0 of the secondary object unless the owned object was null on entry.
// @field Unknown +0x04 std::uint8_t kindFlag
// @field Unknown +0x08 std::int32_t kindIndex
// @field Unknown +0x0C void* ownedObject
// @field Unknown +0x48 void* secondaryObject
void fn_005B5A70(void* self, const char* name) {
    const bool wasNull = lift_field<void*>(self, 0x0C) == nullptr;

    std::int32_t index = 0;
    bool found = false;
    for (; index < 0x18; ++index) {
        const char* entry = reinterpret_cast<const char*>(
            static_cast<std::uintptr_t>(mem_00A88A40[index]));
        if (mem_00924FC0(name, entry)) {
            found = true;
            break;
        }
    }
    if (!found) {
        return;
    }

    ext_005B3630(self, index);
    lift_field<std::int32_t>(self, 0x08) = index;
    ext_005B5380(self, index);

    void* secondary = lift_field<void*>(self, 0x48);
    lift_field<std::uint8_t>(self, 0x04) = 1;

    if (secondary != nullptr && !wasNull) {
        void** vtable = *reinterpret_cast<void***>(secondary);
        using SlotFn = void(__thiscall*)(void*);
        reinterpret_cast<SlotFn>(vtable[0])(secondary);
    }
}
} // namespace lift_005B5A70

// [0x005B5990]
namespace lift_005B5990 {
extern void* ext_005B5380(void* self, std::uint32_t selector); // replaceKindObject_005B5380
extern uint32_t mem_00924FDC;

// @name copyAssign_005B5990
// @summary Copy-assigns from another Unknown: re-selects the owned polymorphic object at +0x0C when the selector changes, copies scalar/float fields and a 28-byte string at +0x28, then swaps the owned object's state via vtable calls
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 char[28] field_0x28
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
void* __thiscall fn_005B5990(void* self, const void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    if (dst == src) {
        return self;
    }

    const std::uint32_t selector = lift_field<std::uint32_t>(src, 0x08);
    lift_field<std::uint32_t>(dst, 0x08) = selector;
    ext_005B5380(self, selector);

    lift_field<std::uint8_t>(dst, 0x44) = lift_field<std::uint8_t>(src, 0x44);
    lift_field<float>(dst, 0x10) = lift_field<float>(src, 0x10);
    lift_field<float>(dst, 0x14) = lift_field<float>(src, 0x14);
    lift_field<float>(dst, 0x18) = lift_field<float>(src, 0x18);
    lift_field<float>(dst, 0x1C) = lift_field<float>(src, 0x1C);
    lift_field<float>(dst, 0x20) = lift_field<float>(src, 0x20);
    lift_field<float>(dst, 0x24) = lift_field<float>(src, 0x24);

    // basic_string::operator=(const string&) through the import slot.
    using StringAssignFn = void* (__thiscall*)(void*, const void*);
    auto string_assign = reinterpret_cast<StringAssignFn>(
        static_cast<std::uintptr_t>(static_cast<std::uint32_t>(mem_00924FDC)));
    string_assign(dst + 0x28, src + 0x28);

    // Virtual call on the source's owned object: vtable slot 8 (+0x20), no args.
    void* other_obj = lift_field<void*>(src, 0x0C);
    void** other_vtbl = *static_cast<void***>(other_obj);
    using OtherVirtualFn = std::uint32_t (__thiscall*)(void*);
    const std::uint32_t other_result =
        reinterpret_cast<OtherVirtualFn>(other_vtbl[8])(other_obj);

    // Virtual call on this object's owned object: vtable slot 7 (+0x1C), one arg.
    void* self_obj = lift_field<void*>(dst, 0x0C);
    void** self_vtbl = *static_cast<void***>(self_obj);
    using SelfVirtualFn = void (__thiscall*)(void*, std::uint32_t);
    reinterpret_cast<SelfVirtualFn>(self_vtbl[7])(self_obj, other_result);

    lift_field<std::uint8_t>(dst, 0x04) = 1;
    lift_field<std::uint32_t>(dst, 0x48) = 0;

    return self;
}
} // namespace lift_005B5990

// [0x005B5780]
namespace lift_005B5780 {
// @name ctor_005B5780
// @summary Constructs an object: runs the base ctor (ext_00661980), sets flag +0x04 to 1, installs vtable 0x0095F88C, stores the selector argument at +0x08, zeroes +0x0C, default-constructs a std::string at +0x28, calls ext_005B5380 with the selector to build the owned object at +0x0C, zeroes the float block +0x10..+0x24, sets +0x44 to 1 and +0x48 to 0, and returns this. SEH frame setup/teardown omitted.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 std::string field_0x28
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48

// Base ctor: stores vtable 0x0093BFB4 into [this].
extern void __fastcall ext_00661980(void* self); // setVtable_0093BFB4
// Owned-object builder: __thiscall, one stack argument (selector), callee pops it.
extern void* __thiscall ext_005B5380(void* self, uint32_t selector); // replaceKindObject_005B5380
// IAT slot 0x00924FE8 holding MSVCP80 basic_string default-ctor pointer.
extern void* mem_00924FE8;

using StringCtorFn = void (*)(void*);

void* __thiscall fn_005B5780(void* self, uint32_t selector) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00661980(self);

    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x0095F88Cu;
    lift_field<uint32_t>(self, 0x08) = selector;
    lift_field<void*>(self, 0x0C) = nullptr;

    // Default-construct std::string at +0x28 via the MSVCP80 IAT slot.
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(base + 0x28);

    ext_005B5380(self, selector);

    // Zero the float block +0x10..+0x24 (fldz + fst/fstp).
    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<float>(self, 0x18) = 0.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;

    lift_field<uint8_t>(self, 0x44) = 1;
    lift_field<uint32_t>(self, 0x48) = 0;

    return self;
}
} // namespace lift_005B5780

// [0x005B5B50]
namespace lift_005B5B50 {
extern void ext_005B5A70(void* self, const char* name); // setKindByName_005B5A70
extern uint32_t mem_00924FF4;

// @name ExprParser::ReadWriteMethodType<Geometry, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall Geometry::getTypeNameNonConst(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, &public: void __thiscall Geometry::setTypeString(class std::basic_string<char, std::char_traits<char>, std::allocator<char>>)>::setKindByNameArgs_005B5B50
// @class ExprParser::ReadWriteMethodType<Geometry, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall Geometry::getTypeNameNonConst(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, &public: void __thiscall Geometry::setTypeString(class std::basic_string<char, std::char_traits<char>, std::allocator<char>>)>
// @summary Packs seven stack args into a name block, calls setKindByName_005B5A70 with it, then runs the string destructor through the IAT slot.
extern void __thiscall fn_005B5B50(
    void* this_ptr,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t args[7] = { a0, a1, a2, a3, a4, a5, a6 };
    ext_005B5A70(this_ptr, reinterpret_cast<const char*>(args));
    using DtorFn = void(__thiscall*)(void*);
    DtorFn dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(args);
}
} // namespace lift_005B5B50

// [0x005B5BA0]
namespace lift_005B5BA0 {
extern uint8_t mem_0095F88C[];
extern uint8_t mem_00924FE8[];
void __fastcall ext_00661980(void* self);
void* __thiscall ext_005B5990(void* self, const void* other);

// @name copyCtor_005B5BA0
// @summary Copy-constructs from another Unknown: installs vtable, default-constructs the string at +0x28, releases the owned object at +0x0c, then copy-assigns from other.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x28 uint8_t field_0x28

void* __thiscall fn_005B5BA0(void* self, const void* other) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00661980(base);

    base[0x04] = 1;
    *reinterpret_cast<void**>(base + 0x00) = mem_0095F88C;
    *reinterpret_cast<void**>(base + 0x0c) = nullptr;

    // Default-construct the std::string at +0x28 through the imported ctor slot.
    auto ctor = reinterpret_cast<void(__thiscall*)(void*)>(
        *reinterpret_cast<void**>(mem_00924FE8));
    ctor(base + 0x28);

    void* owned = *reinterpret_cast<void**>(base + 0x0c);
    if (owned != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(owned);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(owned, 1);
    }
    *reinterpret_cast<void**>(base + 0x0c) = nullptr;

    ext_005B5990(base, other);
    return base;
}
} // namespace lift_005B5BA0

// [0x005B5810]
namespace lift_005B5810 {
// @name ctorFromVector_005B5810
// @summary Constructs an object like ctor_005B5780 (base ctor, flag +0x04 = 1, vtable 0x0095F88C, selector at +0x08, owned object via ext_005B5380, std::string at +0x28, flag +0x44 = 1, +0x48 = 0), then copies three floats from the vector argument into +0x10..+0x18 and zeroes +0x1C..+0x24. SEH frame setup/teardown omitted.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 std::string field_0x28
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48

// Base ctor: stores vtable 0x0093BFB4 into [this].
extern void __fastcall ext_00661980(void* self); // setVtable_0093BFB4
// Owned-object builder: __thiscall, one stack argument (selector), callee pops it.
extern void* __thiscall ext_005B5380(void* self, uint32_t selector); // replaceKindObject_005B5380
// IAT slot 0x00924FE8 holding MSVCP80 basic_string default-ctor pointer (__thiscall, no args).
extern void* mem_00924FE8;

using StringCtorFn = void(__thiscall*)(void*);

void* __thiscall fn_005B5810(void* self, uint32_t selector, const float* vec) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00661980(self);

    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x0095F88Cu;
    lift_field<void*>(self, 0x0C) = nullptr;

    // Default-construct std::string at +0x28 via the MSVCP80 IAT slot.
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(base + 0x28);

    lift_field<uint32_t>(self, 0x08) = selector;
    ext_005B5380(self, selector);

    // Copy the vector argument into +0x10..+0x18 (fld/fstp from [arg]).
    lift_field<float>(self, 0x10) = vec[0];
    lift_field<float>(self, 0x14) = vec[1];
    lift_field<float>(self, 0x18) = vec[2];

    // Zero +0x1C..+0x24.
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;

    lift_field<uint8_t>(self, 0x44) = 1;
    lift_field<uint32_t>(self, 0x48) = 0;

    return self;
}
} // namespace lift_005B5810

// [0x005B58C0]
namespace lift_005B58C0 {
// Callee: setVtable_0093BFB4 (ext_00661980) stores vtable 0x0093BFB4 at self+0x00; the value is then overwritten below.
extern void __thiscall ext_00661980(void* self); // setVtable_0093BFB4
// Callee: Unknown::replaceKindObject_005B5380 (ext_005B5380), thiscall with one stack argument (selector).
extern void* __thiscall ext_005B5380(void* self, std::uint32_t selector); // replaceKindObject_005B5380
// Import slot holding the address of MSVCP80 std::basic_string<char>::basic_string().
extern uint32_t mem_00924FE8;

// @name NMData::CameraData::ctorWithFloats_005B58C0
// @class NMData::CameraData
// @summary Constructs the object: sets vtable 0x0095F88C and flag +0x04, stores kind at +0x08, zeroes +0x0C, default-constructs std::string at +0x28, replaces the owned object at +0x0C via ext_005B5380(kind), sets flag +0x44, copies up to 6 float values from the trailing doubles into +0x10.. zero-padding the remaining slots, clears +0x48, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t flag
// @field Unknown +0x08 uint32_t kind
// @field Unknown +0x0C void* owned_obj
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
void* fn_005B58C0(void* self, std::uint32_t kind, std::int32_t count, ...) {
    // Virtual-style init call, then the object's vtable is set to 0x0095F88C.
    ext_00661980(self);
    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x0095F88C;
    lift_field<void*>(self, 0x0C) = nullptr;

    // std::string default ctor on self+0x28, invoked through the import slot.
    using StrCtorFn = void(__thiscall*)(void* thisObj);
    void* strObj = static_cast<std::uint8_t*>(self) + 0x28;
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    strCtor(strObj);

    lift_field<std::uint32_t>(self, 0x08) = kind;
    ext_005B5380(self, kind);
    lift_field<uint8_t>(self, 0x44) = 1;

    // Copy `count` trailing double arguments as floats into self+0x10.
    va_list ap;
    va_start(ap, count);
    for (std::int32_t i = 0; i < count; ++i) {
        lift_field<float>(self, 0x10 + 4 * static_cast<ptrdiff_t>(i)) =
            static_cast<float>(va_arg(ap, double));
    }
    va_end(ap);

    // Zero-fill the remaining float slots up to index 6.
    for (std::int32_t i = count; i < 6; ++i) {
        lift_field<float>(self, 0x10 + 4 * static_cast<ptrdiff_t>(i)) = 0.0f;
    }

    lift_field<std::uint32_t>(self, 0x48) = 0;
    return self;
}
} // namespace lift_005B58C0

// [0x005B02E0] sub_005B02E0 (37 bytes)
namespace lift_005B02E0 {
extern void __fastcall ext_005AE5B0(void* self); // partitionStringSetBySubstring
extern void __fastcall ext_005AE720(void* self); // FilterStringsByReplacedSet
extern void __fastcall ext_005B0080(void* self); // resolveAndProcessMappedPairs
extern void __fastcall ext_005AE8C0(void* self); // rebuildFilteredStringSets
extern void __fastcall ext_005AF8B0(void* self); // pruneTreesByTag_005AF8B0

// @name reconcileAndPruneSets
// @summary Partitions, filters, resolves mapped pairs, rebuilds string sets, and prunes trees by tag.
void __fastcall fn_005B02E0(void* self) {
    ext_005AE5B0(self);
    ext_005AE720(self);
    ext_005B0080(self);
    ext_005AE8C0(self);
    ext_005AF8B0(self);
}
} // namespace lift_005B02E0

// [0x005B5E50]
namespace lift_005B5E50 {
// @name loadFromConfig_005B5E50
// @summary Loads kind, secondary object properties, float parameters, and mesh/geometry vectors from a configuration source.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x10 float[] field_0x10
// @field Unknown +0x28 std::string field_0x28
// @field Unknown +0x44 uint8_t field_0x44


extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void __thiscall ext_005B5A70(void* self, void* name); // setKindByName_005B5A70
extern void __cdecl ext_00427640(void* out, void* obj); // checkStringEqualsConst
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern float __cdecl ext_0067EE80(void* self, const char* name1, const char* name2); // lookupFloatByName_0067EE80
extern uint32_t __thiscall ext_0063F530(void* self, uint32_t name, uint32_t arg1, uint32_t arg2); // findNamedEntryValue_0063F530
extern void __cdecl ext_0067F270(uint32_t owner, void* vec, uint32_t name); // copyMatchingRecordsIntoVec_0067F270
extern void __cdecl ext_0067F370(uint32_t obj, void* vec, uint32_t name); // parseHexFloat3Vector
extern void __cdecl ext_005B5C80(uint32_t owner, void* vec, uint32_t name); // appendIntListsMatchingNameFromRange_005B5C80

extern void* mem_00924FC0;
extern void* mem_00924FD0;
extern void* mem_00924FDC;
extern void* mem_00924FE4;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F640;
extern uint32_t mem_00A9F8F0;
extern uint32_t mem_00A9F724;
extern uint32_t mem_00A9F3C4;
extern uint32_t mem_00A9FAC8;
extern uint32_t mem_00A9F39C;
extern uint32_t mem_00A9F328;
extern uint32_t mem_00A9F2E8;
extern uint32_t mem_00A9F110;
extern uint32_t mem_00A9F0F8;
extern uint32_t mem_00A9FA18;
extern uint32_t mem_00A9F840;
extern uint32_t mem_00A9EEE0;
extern uint32_t mem_00A9EED0;

static inline uint8_t* addr(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

static uint32_t normalize_sentinel(uint32_t val) {
    if (val == 0x00B53A34u || val == 0x00B53B30u || val == 0x00B53AB0u ||
        val == 0x00B53A70u || val == 0x00B53AF0u) {
        return 0x00B53B30u;
    }
    return val;
}

static bool is_sentinel(uint32_t val) {
    return val == 0x00B53A34u || val == 0x00B53B30u || val == 0x00B53AB0u ||
           val == 0x00B53A70u || val == 0x00B53AF0u;
}

void __thiscall fn_005B5E50(uint8_t* self, uint8_t* src) {
    using StrCtorCstrFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using StrAssignFn = void*(__thiscall*)(void*, const void*);
    using StrEqCstrFn = uint8_t(__cdecl*)(const void*, const char*);
    using StrCStrFn = const char*(__thiscall*)(const void*);
    using StrAddFn = void*(__cdecl*)(void*, const void*, const void*);
    using InvalidParamFn = void(__cdecl*)();
    using GetStrVfuncFn = void*(__thiscall*)(void*, void*);
    using SetStrVfuncFn = void(__thiscall*)(void*, void*);
    using GetVecVfuncFn = void*(__thiscall*)(void*);

    auto str_ctor_cstr = reinterpret_cast<StrCtorCstrFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto str_assign = reinterpret_cast<StrAssignFn>(mem_00924FDC);
    auto str_eq_cstr = reinterpret_cast<StrEqCstrFn>(mem_00924FC0);
    auto str_cstr = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto str_add = reinterpret_cast<StrAddFn>(mem_00924FD0);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint8_t tmp_str[28];

    uint32_t item1 = ext_0063EFE0(src, mem_00A9FA6C);
    void** vtbl1 = *reinterpret_cast<void***>(addr(item1));
    void* s1 = reinterpret_cast<GetStrVfuncFn>(vtbl1[2])(addr(item1), tmp_str);
    ext_005B5A70(self, s1);
    str_dtor(tmp_str);

    uint32_t item2 = ext_0063EFE0(src, mem_00A9F640);
    void** vtbl2 = *reinterpret_cast<void***>(addr(item2));
    void* s2 = reinterpret_cast<GetStrVfuncFn>(vtbl2[2])(addr(item2), tmp_str);
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 0x0C);
    void** obj_vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<SetStrVfuncFn>(obj_vtbl[7])(obj, s2);
    *(self + 0x04) = 1;
    str_dtor(tmp_str);

    uint32_t* vec_begin = *reinterpret_cast<uint32_t**>(src + 0x40);
    uint32_t* vec_end = *reinterpret_cast<uint32_t**>(src + 0x44);
    if (vec_begin > vec_end) {
        invalid_param();
    }

    for (uint32_t* it = vec_begin; it < vec_end; ++it) {
        uint8_t* item = addr(*it);
        void* item_name = item + 0x04;
        if (str_eq_cstr(item_name, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8F0)))) {
            void** it_vtbl = *reinterpret_cast<void***>(item);
            void* s = reinterpret_cast<GetStrVfuncFn>(it_vtbl[2])(item, tmp_str);
            str_assign(self + 0x28, s);
            str_dtor(tmp_str);
        } else if (str_eq_cstr(item_name, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F724)))) {
            ext_00427640(self + 0x44, item);
        } else {
            str_eq_cstr(item_name, "param3");
        }
    }

    uint8_t str1[28];
    uint8_t str2[28];
    str_ctor_cstr(str1, "param");
    str_ctor_cstr(str2, "bparam");

    uint32_t kind = *reinterpret_cast<uint32_t*>(self + 0x08);
    uint32_t count = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0095F750u))[kind];
    float* out_floats = reinterpret_cast<float*>(self + 0x10);
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t num_str[28];
        uint8_t tmp1[28];
        uint8_t tmp2[28];
        ext_00404F00(num_str, static_cast<int32_t>(i));
        void* p1 = str_add(tmp1, str1, num_str);
        void* p2 = str_add(tmp2, str2, num_str);
        const char* c1 = str_cstr(p1);
        const char* c2 = str_cstr(p2);
        out_floats[i] = ext_0067EE80(src, c2, c1);
        str_dtor(tmp2);
        str_dtor(tmp1);
        str_dtor(num_str);
    }

    if (*reinterpret_cast<uint32_t*>(self + 0x08) == 0x0Fu) {
        uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x0C);
        void** sub_vtbl = *reinterpret_cast<void***>(sub);
        void* v30 = reinterpret_cast<GetVecVfuncFn>(sub_vtbl[0x30 / 4])(sub);
        void* v38 = reinterpret_cast<GetVecVfuncFn>(sub_vtbl[0x38 / 4])(sub);
        void* v34 = reinterpret_cast<GetVecVfuncFn>(sub_vtbl[0x34 / 4])(sub);
        void* v3c = reinterpret_cast<GetVecVfuncFn>(sub_vtbl[0x3C / 4])(sub);

        uint32_t r0 = normalize_sentinel(ext_0063F530(src, mem_00A9F3C4, 0, 1));
        uint32_t chk = ext_0063EFE0(addr(r0), mem_00A9FAC8);
        if (is_sentinel(chk)) {
            uint32_t r1 = normalize_sentinel(ext_0063F530(src, mem_00A9F3C4, 0, 1));
            ext_0067F270(r1, v30, mem_00A9F39C);
            uint32_t r2 = normalize_sentinel(ext_0063F530(src, mem_00A9F328, 0, 1));
            ext_0067F270(r2, v38, mem_00A9F2E8);
            uint32_t r3 = normalize_sentinel(ext_0063F530(src, mem_00A9F110, 0, 1));
            ext_0067F270(r3, v34, mem_00A9F0F8);
        } else {
            uint32_t r1 = normalize_sentinel(ext_0063F530(src, mem_00A9F3C4, 0, 1));
            ext_0067F370(r1, v30, mem_00A9FAC8);
            uint32_t r2 = normalize_sentinel(ext_0063F530(src, mem_00A9F328, 0, 1));
            ext_0067F370(r2, v38, mem_00A9FA18);
            uint32_t r3 = normalize_sentinel(ext_0063F530(src, mem_00A9F110, 0, 1));
            ext_0067F370(r3, v34, mem_00A9F840);
        }
        uint32_t r4 = normalize_sentinel(ext_0063F530(src, mem_00A9EEE0, 0, 1));
        ext_005B5C80(r4, v3c, mem_00A9EED0);
    }

    *(self + 0x04) = 1;
    str_dtor(str2);
    str_dtor(str1);
}
} // namespace lift_005B5E50

// [0x005B6970] sub_005B6970 (9 bytes)
namespace lift_005B6970 {
// @name getSubobjectFloat
// @summary Auto-lifted identical-shape clone of 0x0058CFD0 (getSubobjectFloat_0058CFD0).
extern void* ext_005B6930(void); // getConstraintVec3OrFallback

float fn_005B6970(void) {
    void* obj = ext_005B6930();
    return lift_field<float>(obj, 0x4);
}
} // namespace lift_005B6970
