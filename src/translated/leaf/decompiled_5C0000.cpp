// Translated C++20 unit: src/translated/leaf/decompiled_5C0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_005CF3E0 {
// @name NMData::DesiredPoseEventData::vfunc_87
// @summary Auto-lifted identical-shape clone of 0x0048DE30 (NMData::DesiredPoseEventData::vfunc_87).
// @class NMData::DesiredPoseEventData
// @field NMData::DesiredPoseEventData +0x234 void* field_0x234
// @field NMData::MetaBodyConstraintData +0x180 void* field_0x180


extern void __thiscall ext_00647CA0(void* self); // forwardMember_0xA4
extern void __thiscall ext_00648300(void* self); // UnknownDerived::~UnknownDerived
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void __thiscall fn_005CF3E0(void* self) {
    void* obj = lift_field<void*>(self, 0xAC);
    if (obj != nullptr) {
        ext_00647CA0(obj);
        void* obj2 = lift_field<void*>(self, 0xAC);
        if (obj2 != nullptr) {
            ext_00648300(obj2);
            ext_006A5C5C(obj2);
        }
        lift_field<void*>(self, 0xAC) = nullptr;
    }
}
} // namespace lift_005CF3E0

// [0x005CF930] sub_005CF930 (14 bytes)
namespace lift_005CF930 {
// @name ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureX(void) const, 0}, 0>::readFloatAtIndex3
// @summary Auto-lifted identical-shape clone of 0x00611160 (readFloatAtIndex3).
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index); // ReadFloatArrayElement

// @class ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureX(void) const, 0}, 0>
// @field Unknown +0x08 uint32_t field_0x08
float fn_005CF930(uint32_t ecx) {
    return ext_005B11E0(ecx + 0x210u, 1u);
}
} // namespace lift_005CF930

// [0x005C4780] sub_005C4780 (25 bytes)
namespace lift_005C4780 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00648790(void* thisPtr); // ReleaseOwnedPointers
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_005C4780(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00648790(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_005C4780

// [0x005CEA30] sub_005CEA30 (25 bytes)
namespace lift_005CEA30 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00648300(void* thisPtr); // UnknownDerived::~UnknownDerived
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_005CEA30(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00648300(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_005CEA30

// [0x005CFC80] sub_005CFC80 (37 bytes)
namespace lift_005CFC80 {
// Known callee 0x00530730: sub_00530730 (Auto-lifted identical-shape clone of 0x00515840 (sub_00511290).)
extern int ext_00530730(void* arg); // call_vfunc_9

// @name ReleaseHandleAt154IfSet
// @class <ClassName> (unknown; omitted)
// @summary If the dword at this+0x158 is nonzero, passes the dword at this+0x154 to ext_00530730 and then clears this+0x154.
// @field unknown +0x154 uint32_t field_0x154
// @field unknown +0x158 uint32_t field_0x158
void __thiscall fn_005CFC80(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<uint32_t*>(base + 0x158) != 0) {
        uint32_t handle = *reinterpret_cast<uint32_t*>(base + 0x154);
        ext_00530730(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)));
        *reinterpret_cast<uint32_t*>(base + 0x154) = 0;
    }
}
} // namespace lift_005CFC80

// [0x005CE8D0] sub_005CE8D0 (20 bytes)
namespace lift_005CE8D0 {
// Known callee 0x00648370: sub_00648370 (Calls ext_0065A8C0 on field_0xa4 and forwards two arguments to ext_00647AE0 on this.)
uint32_t __thiscall ext_00648370(void* self, uint32_t arg1, uint32_t arg2);

// @name Forwarder::ForwardToSubobjectAC
// @class Forwarder
// @summary Forwards its stack argument to sub_00648370 with the object at +0xac as "this", passing the original this pointer and the argument.
// @field Unknown +0xac void* field_0xac
uint32_t __thiscall fn_005CE8D0(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0xac);
    return ext_00648370(sub, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), arg1);
}
} // namespace lift_005CE8D0

// [0x005C3090] sub_005C3090 (54 bytes)
namespace lift_005C3090 {
// @name CObjectHolder::ForwardToSubobject
// @class CObjectHolder
// @summary If the subobject at +0x164 exists, queries the object at +0x04 via vtable slot 5 using global mem_00B40640 and forwards the result (+0x30) with arg to the subobject's handler.
// @field CObjectHolder +0x004 void* m_pObject
// @field CObjectHolder +0x164 void* m_pSubobject

extern void ext_005B72A0(void* self, void* edx, uintptr_t arg1, uintptr_t arg2); // forwardIfChild
extern uint32_t mem_00B40640;

void fn_005C3090(void* self, uintptr_t arg) {
    auto* base = static_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x164);
    if (sub == nullptr) {
        return;
    }

    // Virtual call on the object at +0x04: load its vptr, take slot 5 (offset 0x14),
    // call with this = &obj and the global mem_00B40640 as the single argument.
    void* obj = base + 0x04;
    void** vptr = *static_cast<void***>(obj);
    using VFn = uintptr_t (*)(void* thisPtr, uintptr_t param);
    VFn vfn = reinterpret_cast<VFn>(vptr[5]);
    uintptr_t result = vfn(obj, static_cast<uintptr_t>(mem_00B40640));

    ext_005B72A0(sub, nullptr, arg, result + 0x30);
}
} // namespace lift_005C3090

// [0x005C3030] sub_005C3030 (54 bytes)
namespace lift_005C3030 {
// Known callee 0x005B7260: Unknown::forwardIfChild (Forwards the call to ext_005CE970 when the pointer at +0x158 is non-null; otherwise returns, popping 8 bytes of stack arguments.)
extern void ext_005B7260(void* self, DWORD stackArg0, DWORD stackArg1); // forwardIfChild
extern int mem_00B40640;

// @name ExprParser::WriteMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {protected: void __thiscall NMData::CollisionModelDataBase::addForce(class NM::Vector3 const &), 0}>::forwardToChildWithOffset30
// @class ExprParser::WriteMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {protected: void __thiscall NMData::CollisionModelDataBase::addForce(class NM::Vector3 const &), 0}>
// @summary If the child pointer at +0x164 is non-null, queries the subobject at +0x4 via its vtable slot +0x14 using the global mem_00B40640, then forwards arg0 and (result + 0x30) to the child via ext_005B7260.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x164 void* field_0x164
typedef DWORD (__thiscall* SubobjectQueryFn)(void* self, DWORD arg);

extern void __thiscall fn_005C3030(void* self, DWORD arg0) {
    if (lift_field<void*>(self, 0x164) == nullptr) {
        return;
    }
    void* subobject = static_cast<char*>(self) + 0x4;
    void* vtable = lift_field<void*>(self, 0x4);
    SubobjectQueryFn query = lift_field<SubobjectQueryFn>(vtable, 0x14);
    DWORD result = query(subobject, static_cast<DWORD>(mem_00B40640));
    ext_005B7260(lift_field<void*>(self, 0x164), arg0, result + 0x30);
}
} // namespace lift_005C3030

// [0x005C40C0] sub_005C40C0 (56 bytes)
namespace lift_005C40C0 {
// Known callee 0x006484F0: sub_006484F0 (Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AF30.)
// The original passes one extra stack argument (the peer pointer) that the thunk forwards; it is modelled here as a second parameter.
extern void ext_006484F0(void* self, void* arg); // forwardMember_0x5C

// @name ForwardToPeerIfAccepted
// @class <ClassName> (unknown)
// @summary If field +0x16C is set and the peer's virtual slot 0xEC accepts it, forwards the peer's +0x16C into the delegate thunk.
// @field <ClassName> +0x16C void* field_0x16C
void fn_005C40C0(void* self, void* peer) {
    using AcceptFn = BOOLEAN (__thiscall*)(void*);

    if (lift_field<void*>(self, 0x16C) == nullptr) {
        return;
    }

    void* vtbl = lift_field<void*>(peer, 0);
    AcceptFn accept = lift_field<AcceptFn>(vtbl, 0xEC);
    if (!accept(peer)) {
        return;
    }

    void* self_delegate = lift_field<void*>(self, 0x16C);
    void* peer_delegate = lift_field<void*>(peer, 0x16C);
    ext_006484F0(self_delegate, peer_delegate);
}
} // namespace lift_005C40C0

// [0x005C39B0]
namespace lift_005C39B0 {
// @name ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {protected: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getAngularAcceleration(void) const, 0}, 1>::getZeroVec4Ptr
// @class ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {protected: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getAngularAcceleration(void) const, 0}, 1>
// @summary If this+0x164 is non-null, forwards to ext_005B6BF0 with that pointer as self; otherwise lazily zeroes a static 4-float block (guarded by bit 0 of mem_00AE5598) and returns its address.
// @field Unknown +0x164 DWORD field_0x164

extern void ext_005B6BF0(void* self); // ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getAngularAcceleration(void) const, 0}, 1>::forwardToSubobject158

extern DWORD mem_00AE5598;
extern float mem_00AE558C;
extern float mem_00AE5590;
extern float mem_00AE5594;

void* fn_005C39B0(void* self) {
    DWORD next = lift_field<DWORD>(self, 0x164);
    if (next != 0) {
        ext_005B6BF0(reinterpret_cast<void*>(static_cast<uintptr_t>(next)));
        // The original tail-jumps; the return value in EAX comes from the callee,
        // which is recovered as void, so it is not representable here.
        return nullptr;
    }

    if ((mem_00AE5598 & 1u) == 0) {
        mem_00AE5598 |= 1u;
        mem_00AE558C = 0.0f;
        mem_00AE5590 = 0.0f;
        mem_00AE5594 = 0.0f;
    }
    return &mem_00AE558C;
}
} // namespace lift_005C39B0

// [0x005C3930] sub_005C3930 (60 bytes)
namespace lift_005C3930 {
// Known callee 0x005B6B90: Unknown::forwardToSubobject158 (If the pointer at +0x158 is non-null, forwards this+0x1C4 to ext_005CE9D0 on that pointer.)
extern void ext_005B6B90(void* self); // ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getAngularVelocity(void) const, 0}, 1>::forwardToSubobject158
extern uint32_t mem_00AE5598;
extern float mem_00AE558C;
extern float mem_00AE5590;
extern float mem_00AE5594;

// @name ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getAngularVelocity(void) const, 0}, 1>::forwardToSubobject158OrZeroVec3
// @class ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getAngularVelocity(void) const, 0}, 1>
// @summary If this+0x164 is non-null, forwards to that subobject via ext_005B6B90; otherwise lazily zeroes a three-float global block and returns its address.
// @field Unknown +0x164 uint32_t subobject164
float* fn_005C3930(void* self) {
    const uint32_t subobject = lift_field<uint32_t>(self, 0x164);
    if (subobject != 0) {
        ext_005B6B90(reinterpret_cast<void*>(static_cast<uintptr_t>(subobject)));
        return nullptr;
    }
    if ((mem_00AE5598 & 1u) == 0) {
        mem_00AE5598 |= 1u;
        mem_00AE558C = 0.0f;
        mem_00AE5590 = 0.0f;
        mem_00AE5594 = 0.0f;
    }
    return &mem_00AE558C;
}
} // namespace lift_005C3930

// [0x005C3970] sub_005C3970 (60 bytes)
namespace lift_005C3970 {
// @name ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {protected: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getLinearAcceleration(void) const, 0}, 1>::getDefaultZeroVec3
// @class ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {protected: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getLinearAcceleration(void) const, 0}, 1>
// @summary If the pointer at +0x164 is set, tail-forwards to ext_005B6BC0 with it; otherwise lazily zeroes a static 3-float block (once, guarded by a flag bit) and returns its address.
// @field Unknown +0x164 void* field_0x164

// Known callee 0x005B6BC0: Unknown::forwardToSubobjectAt1D0IfSet
// Tail-called with the value of [self+0x164] as its receiver.
extern void* ext_005B6BC0(void* self); // forwardToSubobjectAt1D0IfSet

extern uint32_t mem_00AE5598; // init flag word (bit 0 = initialized)
extern float    mem_00AE558C; // static float[0]
extern float    mem_00AE5590; // static float[1]
extern float    mem_00AE5594; // static float[2]

void* fn_005C3970(void* self) {
    void* subobject = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x164);
    if (subobject != nullptr) {
        return ext_005B6BC0(subobject);
    }

    if ((mem_00AE5598 & 1u) == 0) {
        mem_00AE558C = 0.0f;
        mem_00AE5590 = 0.0f;
        mem_00AE5594 = 0.0f;
        mem_00AE5598 |= 1u;
    }
    return &mem_00AE558C;
}
} // namespace lift_005C3970

// [0x005C39F0] sub_005C39F0 (62 bytes)
namespace lift_005C39F0 {
// Known callee 0x005B6C80: sub_005B6C80 (40 bytes, tail-called with ecx = this->+0x164 and the original stack argument).
extern void* ext_005B6C80(void* self, uint32_t arg); // forwardAndGetMember200
extern uint32_t mem_00AE5598; // init flags; bit 0 = constants initialized
extern float mem_00AE558C;    // cached 0.0f
extern float mem_00AE5590;    // cached 0.0f
extern float mem_00AE5594;    // cached 0.0f

// @name Owner::ForwardToSubobjectOrGetZeroFloats
// @class Owner
// @summary If the subobject at +0x164 is set, forward the call to it; otherwise lazily initialize three static zero floats once and return the address of the first.
// @field Owner +0x164 uint32_t subobject
void* fn_005C39F0(void* self, uint32_t arg) {
    const uint32_t subobject = lift_field<uint32_t>(self, 0x164);
    if (subobject != 0) {
        return ext_005B6C80(reinterpret_cast<void*>(static_cast<uintptr_t>(subobject)), arg);
    }

    if ((mem_00AE5598 & 1u) == 0) {
        mem_00AE558C = 0.0f;
        mem_00AE5590 = 0.0f;
        mem_00AE5594 = 0.0f;
        mem_00AE5598 |= 1u;
    }
    return &mem_00AE558C;
}
} // namespace lift_005C39F0

// [0x005CFD20] sub_005CFD20 (64 bytes)
namespace lift_005CFD20 {
// IAT slot holding MSVCP80 std::operator==(basic_string const&, basic_string const&)
extern void* mem_00924FC4;
// Table of 4 MSVC std::string entries (28 bytes each), 0xB45890..0xB45900
extern uint8_t mem_00B45890[];

using StringEqualFn = bool(__cdecl*)(const void* lhs, const void* rhs);

// @name FindStringTableIndex
// @summary Returns the index of the first table string equal to key; returns 0 when no entry matches.
uint32_t __stdcall fn_005CFD20(const void* key) {
    constexpr uintptr_t kEntrySize = 0x1c;
    constexpr uintptr_t kTableBytes = 0xB45900 - 0xB45890;

    const auto equal = reinterpret_cast<StringEqualFn>(mem_00924FC4);
    const uint8_t* entry = mem_00B45890;

    uint32_t index = 0;
    for (uintptr_t offset = 0; offset < kTableBytes; offset += kEntrySize, ++index) {
        if (equal(entry + offset, key)) {
            return index;
        }
    }
    return 0;
}
} // namespace lift_005CFD20

// [0x005CFCE0] sub_005CFCE0 (64 bytes)
namespace lift_005CFCE0 {
// Import slot at 0x924FC4: string equality comparator (cdecl, two pointers to std::string objects).
using StringEqualFn = bool (__cdecl*)(const void* lhs, const void* rhs);
extern StringEqualFn mem_00924FC4;

// Start of a 2-entry table of 28-byte std::string-sized records at 0xB45854..0xB4588C.
extern uint8_t mem_00B45854;

// @name FindEntryIndex
// @summary Scans the 2-entry string table and returns the index of the first entry equal to key, or 0 if none match.
int __stdcall fn_005CFCE0(const void* key) {
    constexpr uintptr_t kEntryStride = 0x1C;
    constexpr uintptr_t kEntryCount = 2;

    const uintptr_t base = reinterpret_cast<uintptr_t>(&mem_00B45854);
    const uintptr_t end = base + kEntryStride * kEntryCount;

    int index = 0;
    for (uintptr_t cursor = base; cursor < end; cursor += kEntryStride, ++index) {
        if (mem_00924FC4(key, reinterpret_cast<const void*>(cursor))) {
            return index;
        }
    }
    return 0;
}
} // namespace lift_005CFCE0

// [0x005CFD60]
namespace lift_005CFD60 {
// @name findNamedEntryIndex
// @summary Compares arg with the 2 string entries at 0x00B45900 (stride 0x1C) using std::string operator==; returns the matching index, or 3 if none match.

extern uint32_t mem_00924FC4; // IAT slot: MSVCP80 std::operator==(basic_string<char> const&, basic_string<char> const&)

typedef bool(__cdecl* StrEqFn)(const void*, const void*);

uint32_t __stdcall findNamedEntryIndex(const void* arg) {
    StrEqFn strEq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    uint32_t idx = 0;
    for (uintptr_t entry = 0x00B45900; entry < 0x00B45938; entry += 0x1C, ++idx) {
        if (strEq(arg, reinterpret_cast<const void*>(entry))) {
            return idx;
        }
    }
    return 3;
}
} // namespace lift_005CFD60

// [0x005CC750] sub_005CC750 (30 bytes)
namespace lift_005CC750 {
// @name NMData::CollisionModelData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_005CBF80();  // ConstructOnce_0046F580

// @class NMData::CollisionModelData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_005CC750(DWORD* dst, DWORD value) {
    DWORD obj = ext_005CBF80();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_005CC750

// [0x005CC770] sub_005CC770 (30 bytes)
namespace lift_005CC770 {
// @name NMData::CollisionModelData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_005CBFE0();  // ConstructOnce_0046F580

// @class NMData::CollisionModelData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_005CC770(DWORD* dst, DWORD value) {
    DWORD obj = ext_005CBFE0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_005CC770

// [0x005CC790] sub_005CC790 (30 bytes)
namespace lift_005CC790 {
// @name NMData::CollisionModelData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_005CC040();  // ConstructOnce_0046F580

// @class NMData::CollisionModelData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_005CC790(DWORD* dst, DWORD value) {
    DWORD obj = ext_005CC040();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_005CC790

// [0x005CC7B0] sub_005CC7B0 (30 bytes)
namespace lift_005CC7B0 {
// @name NMData::CollisionModelData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_005CC0A0();  // ConstructOnce_0046F580

// @class NMData::CollisionModelData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_005CC7B0(DWORD* dst, DWORD value) {
    DWORD obj = ext_005CC0A0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_005CC7B0

// [0x005CF4A0] sub_005CF4A0 (30 bytes)
namespace lift_005CF4A0 {
// @name NMData::InertialBodyData::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_005CF420();  // ConstructOnce_0046F580

// @class NMData::InertialBodyData
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_005CF4A0(DWORD* dst, DWORD value) {
    DWORD obj = ext_005CF420();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_005CF4A0

// [0x005C6E00] sub_005C6E00 (87 bytes)
namespace lift_005C6E00 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4445C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44458;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C6E00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A46CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4445C & 1u) == 0) {
        mem_00B4445C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44458, frame[0]);
        mem_00B44458 = 0x9633F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44458;
}
} // namespace lift_005C6E00

// [0x005C6E60] sub_005C6E60 (87 bytes)
namespace lift_005C6E60 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44464;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44460;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C6E60() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A46EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44464 & 1u) == 0) {
        mem_00B44464 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44460, frame[0]);
        mem_00B44460 = 0x9634CCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44460;
}
} // namespace lift_005C6E60

// [0x005C6EC0] sub_005C6EC0 (87 bytes)
namespace lift_005C6EC0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4446C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44468;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C6EC0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A470Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4446C & 1u) == 0) {
        mem_00B4446C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44468, frame[0]);
        mem_00B44468 = 0x9635A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44468;
}
} // namespace lift_005C6EC0

// [0x005C6F20] sub_005C6F20 (87 bytes)
namespace lift_005C6F20 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44474;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44470;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C6F20() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A472Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44474 & 1u) == 0) {
        mem_00B44474 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44470, frame[0]);
        mem_00B44470 = 0x96367Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44470;
}
} // namespace lift_005C6F20

// [0x005C6F80] sub_005C6F80 (87 bytes)
namespace lift_005C6F80 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4447C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44478;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C6F80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A474Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4447C & 1u) == 0) {
        mem_00B4447C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44478, frame[0]);
        mem_00B44478 = 0x963754u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44478;
}
} // namespace lift_005C6F80

// [0x005C6FE0] sub_005C6FE0 (87 bytes)
namespace lift_005C6FE0 {
// @name Vector::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44484;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44480;

// @class Vector
// @field Unknown +0x00 DWORD field_0x00
void* fn_005C6FE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A476Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44484 & 1u) == 0) {
        mem_00B44484 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44480, frame[0]);
        mem_00B44480 = 0x96382Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44480;
}
} // namespace lift_005C6FE0

// [0x005C7040] sub_005C7040 (87 bytes)
namespace lift_005C7040 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4448C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44488;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C7040() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A478Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4448C & 1u) == 0) {
        mem_00B4448C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44488, frame[0]);
        mem_00B44488 = 0x963904u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44488;
}
} // namespace lift_005C7040

// [0x005C70A0] sub_005C70A0 (87 bytes)
namespace lift_005C70A0 {
// @name Vector::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44494;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44490;

// @class Vector
// @field Unknown +0x00 DWORD field_0x00
void* fn_005C70A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A47AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44494 & 1u) == 0) {
        mem_00B44494 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44490, frame[0]);
        mem_00B44490 = 0x9639DCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44490;
}
} // namespace lift_005C70A0

// [0x005C7100] sub_005C7100 (87 bytes)
namespace lift_005C7100 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4449C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44498;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C7100() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A47CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4449C & 1u) == 0) {
        mem_00B4449C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44498, frame[0]);
        mem_00B44498 = 0x963AB4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44498;
}
} // namespace lift_005C7100

// [0x005C7160] sub_005C7160 (87 bytes)
namespace lift_005C7160 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B444A4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B444A0;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C7160() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A47EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B444A4 & 1u) == 0) {
        mem_00B444A4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B444A0, frame[0]);
        mem_00B444A0 = 0x963B8Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B444A0;
}
} // namespace lift_005C7160

// [0x005C71C0] sub_005C71C0 (87 bytes)
namespace lift_005C71C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B444AC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B444A8;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C71C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A480Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B444AC & 1u) == 0) {
        mem_00B444AC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B444A8, frame[0]);
        mem_00B444A8 = 0x963C64u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B444A8;
}
} // namespace lift_005C71C0

// [0x005C7220] sub_005C7220 (87 bytes)
namespace lift_005C7220 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B444B4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B444B0;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C7220() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A482Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B444B4 & 1u) == 0) {
        mem_00B444B4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B444B0, frame[0]);
        mem_00B444B0 = 0x963D3Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B444B0;
}
} // namespace lift_005C7220

// [0x005C7280] sub_005C7280 (87 bytes)
namespace lift_005C7280 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B444BC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B444B8;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C7280() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A484Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B444BC & 1u) == 0) {
        mem_00B444BC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B444B8, frame[0]);
        mem_00B444B8 = 0x963E14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B444B8;
}
} // namespace lift_005C7280

// [0x005C72E0] sub_005C72E0 (87 bytes)
namespace lift_005C72E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B444C4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B444C0;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C72E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A486Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B444C4 & 1u) == 0) {
        mem_00B444C4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B444C0, frame[0]);
        mem_00B444C0 = 0x963FC4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B444C0;
}
} // namespace lift_005C72E0

// [0x005C7340] sub_005C7340 (87 bytes)
namespace lift_005C7340 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B444CC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B444C8;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005C7340() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A488Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B444CC & 1u) == 0) {
        mem_00B444CC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B444C8, frame[0]);
        mem_00B444C8 = 0x964174u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B444C8;
}
} // namespace lift_005C7340

// [0x005CBF80] sub_005CBF80 (87 bytes)
namespace lift_005CBF80 {
// @name NMData::CollisionModelData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4451C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44518;

// @class NMData::CollisionModelData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005CBF80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A499Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4451C & 1u) == 0) {
        mem_00B4451C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44518, frame[0]);
        mem_00B44518 = 0x964C6Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44518;
}
} // namespace lift_005CBF80

// [0x005CBFE0] sub_005CBFE0 (87 bytes)
namespace lift_005CBFE0 {
// @name NMData::CollisionModelData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44524;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44520;

// @class NMData::CollisionModelData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005CBFE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A49BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44524 & 1u) == 0) {
        mem_00B44524 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44520, frame[0]);
        mem_00B44520 = 0x964E1Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44520;
}
} // namespace lift_005CBFE0

// [0x005CC040] sub_005CC040 (87 bytes)
namespace lift_005CC040 {
// @name NMData::CollisionModelData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4452C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44528;

// @class NMData::CollisionModelData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005CC040() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A49DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4452C & 1u) == 0) {
        mem_00B4452C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44528, frame[0]);
        mem_00B44528 = 0x964FCCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44528;
}
} // namespace lift_005CC040

// [0x005CC0A0] sub_005CC0A0 (87 bytes)
namespace lift_005CC0A0 {
// @name NMData::CollisionModelData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44534;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44530;

// @class NMData::CollisionModelData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005CC0A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A49FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44534 & 1u) == 0) {
        mem_00B44534 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44530, frame[0]);
        mem_00B44530 = 0x96517Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44530;
}
} // namespace lift_005CC0A0

// [0x005CF420] sub_005CF420 (87 bytes)
namespace lift_005CF420 {
// @name NMData::InertialBodyData::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B44C20;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B44C1C;

// @class NMData::InertialBodyData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005CF420() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A4F9Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B44C20 & 1u) == 0) {
        mem_00B44C20 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B44C1C, frame[0]);
        mem_00B44C1C = 0x965AC4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B44C1C;
}
} // namespace lift_005CF420

// [0x005C7D20] sub_005C7D20 (95 bytes)
namespace lift_005C7D20 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Called as (out_str = &mem_00B444F0, arg = &string literal at 0x00A8C778).
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Called once with the address 0x0091E050 (registered teardown callback).
extern void ext_006A6C87(const void* fn);
// One-time initialization guard byte (bit 0 = initialized/in-progress).
extern uint8_t mem_00B4450C;
// Storage for the once-initialized string object.
extern char mem_00B444F0[];

// @name GetOnceInitString_005C7D20
// @class Vector
// @summary Lazily initializes the global string at 0x00B444F0 once and returns its address.
void* fn_005C7D20(void) {
    if ((mem_00B4450C & 1u) == 0) {
        mem_00B4450C = static_cast<uint8_t>(mem_00B4450C | 1u);
        ext_0066AD10(static_cast<void*>(mem_00B444F0), reinterpret_cast<const void*>(0x00A8C778));
        ext_006A6C87(reinterpret_cast<const void*>(0x0091E050));
    }
    return static_cast<void*>(mem_00B444F0);
}
} // namespace lift_005C7D20

// [0x005C3A30] sub_005C3A30 (107 bytes)
namespace lift_005C3A30 {
// Known callee 0x00648480: GetIndirectField_0x5c_0x00 (Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.)
extern void* ext_00648480(void* self); // GetIndirectField_0x5c_0x00
extern int mem_00B40640;

// @name ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getAbsolutePosition(void) const, 0}, 1>::GetCachedVec3Ptr
// @class ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getAbsolutePosition(void) const, 0}, 1>
// @summary Returns a pointer to a cached float[3] at this+0x170: refreshed from the object returned by ext_00648480(this+0x16C) when the flag at +0x168 is set and +0x16C is non-null, otherwise returns the callback result at this+0x04 plus 0x30.
// @field UnknownClass +0x04 void* field_0x04
// @field UnknownClass +0x168 uint8_t field_0x168
// @field UnknownClass +0x16c void* field_0x16c
// @field UnknownClass +0x170 float field_0x170
// @field UnknownClass +0x174 float field_0x174
// @field UnknownClass +0x178 float field_0x178
float* fn_005C3A30(void* self) {
    void* ptr16c = lift_field<void*>(self, 0x16c);
    uint8_t flag = lift_field<uint8_t>(self, 0x168);

    if (ptr16c != nullptr && flag != 0) {
        // Read all three source floats before writing, matching the original.
        void* src = ext_00648480(ptr16c);
        float x = lift_field<float>(src, 0x30);
        float y = lift_field<float>(src, 0x34);
        float z = lift_field<float>(src, 0x38);
        lift_field<float>(self, 0x170) = x;
        lift_field<float>(self, 0x174) = y;
        lift_field<float>(self, 0x178) = z;
        return &lift_field<float>(self, 0x170);
    }

    // Fallback: call the function pointer stored at obj+0x14 with (&this->field_0x04, mem_00B40640).
    void* obj = lift_field<void*>(self, 0x04);
    using Callback = void* (*)(void*, int);
    auto cb = reinterpret_cast<Callback>(lift_field<void*>(obj, 0x14));
    void* r = cb(&lift_field<void*>(self, 0x04), mem_00B40640);
    return reinterpret_cast<float*>(static_cast<uint8_t*>(r) + 0x30);
}
} // namespace lift_005C3A30

// [0x005C3AA0]
namespace lift_005C3AA0 {
// @name GetCachedVec3Y
// @summary Returns the Y component (element 1) of the cached vec3 obtained from GetCachedVec3Ptr.

float* ext_005C3A30(void* self);

float fn_005C3AA0(void* self) {
    float* v = ext_005C3A30(self);
    return v[1];
}
} // namespace lift_005C3AA0

// [0x005C38F0] sub_005C38F0 (60 bytes)
namespace lift_005C38F0 {
// @name ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getLinearVelocity(void) const, 0}, 1>::getDefaultZeroVec3
// @summary Auto-lifted identical-shape clone of 0x005C3970 (Unknown::getDefaultZeroVec3).
// @class ExprParser::ReadMethodType<NMData::CollisionModelDataBase, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getLinearVelocity(void) const, 0}, 1>
// @field Unknown +0x164 void* field_0x164

// Known callee 0x005B6BC0: Unknown::forwardToSubobjectAt1D0IfSet
// Tail-called with the value of [self+0x164] as its receiver.
extern void* ext_005B6B60(void* self); // ExprParser::ReadMethodType<NMData::MetaBodyData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyData::getLinearVelocity(void) const, 0}, 1>::forwardToSubobjectAt158

extern uint32_t mem_00AE5598; // init flag word (bit 0 = initialized)
extern float    mem_00AE558C; // static float[0]
extern float    mem_00AE5590; // static float[1]
extern float    mem_00AE5594; // static float[2]

void* fn_005C38F0(void* self) {
    void* subobject = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x164);
    if (subobject != nullptr) {
        return ext_005B6B60(subobject);
    }

    if ((mem_00AE5598 & 1u) == 0) {
        mem_00AE558C = 0.0f;
        mem_00AE5590 = 0.0f;
        mem_00AE5594 = 0.0f;
        mem_00AE5598 |= 1u;
    }
    return &mem_00AE558C;
}
} // namespace lift_005C38F0

// [0x005CFE10]
namespace lift_005CFE10 {
// @name set_field_0x1f2
// @summary Sets byte field at +0x1f2 and forwards the value to vtable+0x4 of subobject at +0x2c4 if non-null
// @field unknown +0x1f2 uint8_t field_0x1f2
// @field unknown +0x2c4 void* field_0x2c4


void __thiscall fn_005CFE10(void* self, uint32_t arg1) {
    void* obj = lift_field<void*>(self, 0x2c4);
    if (obj != nullptr) {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
        using Fn = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<Fn>(vtable[1])(obj, arg1);
    }
    lift_field<uint8_t>(self, 0x1f2) = static_cast<uint8_t>(arg1);
}
} // namespace lift_005CFE10

// [0x005C35E0] sub_005C35E0 (87 bytes)
namespace lift_005C35E0 {
// Known callee 0x006A5C62: ext_006A5C62 (IAT thunk to MFC80!ord_762, allocator; cdecl, returns void* in eax)
// Known callee 0x006A6DD2: ext_006A6DD2 (IAT thunk to MSVCR80!_CxxThrowException(void* obj, ThrowInfo* info))
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// IAT slot 0x00925130 holds MSVCR80!std::exception::exception(const char* const&) (thiscall).
// vtable 0x00928EC0 and ThrowInfo 0x009CDF94 are the MSVC exception type descriptors used by the throw.
extern void* mem_00925130; // "l{b"
extern int mem_00928EC0;
extern int mem_009CDF94;

namespace {
// Layout of the throwaway std::exception object built on the stack (MSVC std::exception: vptr, _Ptr, _Do_free).
struct lift_exc_obj {
    const void* vptr;
    const void* what;
    int doFree;
};

using lift_exc_ctor_t = void (__thiscall*)(void* self, const void* whatRef);
} // namespace

// Allocates count * 32 bytes via ext_006A5C62 (count == 0 allocates 0 bytes).
// If count * 32 would overflow 32 bits, throws an exception instead.
// @name allocArray32Checked
// @summary Allocate count*32 bytes through the CRT allocator; throws if count*32 overflows a DWORD.
void* fn_005C35E0(uint32_t count) {
    if (count != 0 && UINT32_MAX / count < 32) {
        // count * 32 overflows: construct the exception object and throw it.
        lift_exc_obj exc{};
        exc.doFree = 0;
        reinterpret_cast<lift_exc_ctor_t>(mem_00925130)(&exc, &count);
        exc.vptr = &mem_00928EC0;
        ext_006A6DD2(&exc, &mem_009CDF94);
        return nullptr; // not reached: _CxxThrowException does not return
    }
    return ext_006A5C62(count << 5);
}
} // namespace lift_005C35E0

// [0x005CFDB0]
namespace lift_005CFDB0 {
// @name findStringInTable
// @summary Compares the std::string at arg to literal mem_0092F10C (returns 1 on match), else to 4 table entries at mem_00B45938 (stride 0x1C) returning the matching index, else 0.

// MSVCP80 import slots (function pointers loaded from the IAT).
extern uintptr_t mem_00924FC0; // operator==(const std::string&, const char*)
extern uintptr_t mem_00924FC4; // operator==(const std::string&, const std::string&)

// .rdata literal compared against arg.
extern const char mem_0092F10C[]; // "true"

// Table of 28-byte std::string objects; loop covers 0x70 bytes (4 entries).
extern uint8_t mem_00B45938[];

using StrEqCStr_t = bool(__cdecl*)(const void*, const char*);
using StrEqStr_t = bool(__cdecl*)(const void*, const void*);

int __stdcall fn_005CFDB0(void* str) {
    auto eq_cstr = reinterpret_cast<StrEqCStr_t>(mem_00924FC0);
    if (eq_cstr(str, mem_0092F10C)) {
        return 1;
    }

    auto eq_str = reinterpret_cast<StrEqStr_t>(mem_00924FC4);
    uint8_t* esi = mem_00B45938;
    uint8_t* const end = mem_00B45938 + 0x70;
    int edi = 0;
    do {
        if (eq_str(esi, str)) {
            return edi;
        }
        esi += 0x1c;
        edi += 1;
    } while (esi < end);

    return 0;
}
} // namespace lift_005CFDB0

// [0x005C3FB0] sub_005C3FB0 (103 bytes)
namespace lift_005C3FB0 {
// Element array bounds (pointer values stored in globals).
extern uint32_t mem_00B44C08;
extern uint32_t mem_00B44C0C;

// IAT slot holding std::operator==(const std::string&, const std::string&) (MSVCP80).
extern uint32_t mem_00924FC4;
extern uint8_t ext_std_string_operator_eq(const void* lhs, const void* rhs);

// @name TableFindStringIndex
// @summary Returns the index of the first 28-byte element in the global array whose std::string matches self+0x17C, or 0 if none.
// @field <unknown> +0x17C std::string field_0x17C
int fn_005C3FB0(void* self) {
    uint32_t index = 0;
    (void)&mem_00924FC4;  // callee is dispatched through this IAT slot
    for (;;) {
        // Globals are re-read every iteration, as in the original loop.
        const uint32_t begin = mem_00B44C08;
        if (begin == 0) {
            return 0;
        }
        const uint32_t end = mem_00B44C0C;
        const int32_t count = static_cast<int32_t>(end - begin) / 28;
        if (index >= static_cast<uint32_t>(count)) {
            return 0;
        }
        const uint8_t* elem =
            reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(begin + index * 28));
        const uint8_t* key = static_cast<uint8_t*>(self) + 0x17C;
        if (ext_std_string_operator_eq(elem, key) != 0) {
            return static_cast<int>(index);
        }
        ++index;
    }
}
} // namespace lift_005C3FB0

// [0x005C3EA0]
namespace lift_005C3EA0 {
// @name NMData::CollisionModelDataBase::setMaterialNameIndex
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Stores an index at +0x198 and copies the corresponding string from global vector mem_00B44C08 into +0x17c
// @field this +0x17c std::string field_0x17c
// @field this +0x198 uint32_t field_0x198


extern uint32_t mem_00B44C08;
extern uint32_t mem_00B44C0C;

extern void (__cdecl* ext_00925134)();
extern void* (__thiscall* ext_00924FDC)(void* self, const void* rhs);

void __thiscall sub_005C3EA0(void* self, uint32_t index) {
    lift_field<uint32_t>(self, 0x198) = index;

    uint32_t begin = mem_00B44C08;
    if (begin == 0 || index >= static_cast<uint32_t>(static_cast<int32_t>(mem_00B44C0C - begin) / 28)) {
        ext_00925134();
        begin = mem_00B44C08;
    }

    const void* src = reinterpret_cast<const void*>(begin + index * 28);
    void* dst = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x17c);
    ext_00924FDC(dst, src);
}
} // namespace lift_005C3EA0

// [0x005CFF60] sub_005CFF60 (117 bytes)
namespace lift_005CFF60 {
extern void* ext_0053B470(void* self, void* p, float f); // scaleVec4
// Known callee 0x00547080: Vector4Add_00547080 (Component-wise float addition of two 4-float vectors: out[i] = a[i] + b[i] for i in 0..3.)
// The original call site consumes eax after the call, so the result pointer is used.
extern float* ext_00547080(const float* a, float* out, const float* b); // Vector4Add_00547080
extern int mem_00B40644;

// @name Unknown_ComputeTransformedVec4_005CFF60
// @class CameraTool
// @summary Gets a 16-float matrix from the embedded object at +0x04 (vtable slot 0x14), transforms it with a negated float at +0x1F4 via sub_0053B470 and Vector4Add, and copies the resulting 4 floats into +0x274.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x1F4 float field_0x1F4
// @field Unknown +0x274 float field_0x274
// @field Unknown +0x278 float field_0x278
// @field Unknown +0x27C float field_0x27C
// @field Unknown +0x280 float field_0x280
void fn_005CFF60(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Embedded sub-object at self+0x04: its vptr is at +0, slot at vptr+0x14 (thiscall, one int arg).
    void* sub = base + 0x04;
    void** vptr = *reinterpret_cast<void***>(sub);
    using MatrixGetFn = float* (*)(void* thisPtr, int32_t arg);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vptr) + 0x14);
    MatrixGetFn getMatrix = reinterpret_cast<MatrixGetFn>(slot);
    const float* src = getMatrix(sub, static_cast<int32_t>(mem_00B40644));

    const float negated = -lift_field<float>(self, 0x1F4);

    // Stack frame of the original function, addressed by the same offsets.
    alignas(16) uint8_t frame[0x70] = {};
    std::memcpy(frame + 0x2C, src, 16 * sizeof(float));  // local 4x4 copy

    void* scratch = frame + 0x0C;
    void* thisArg = frame + 0x4C;                           // points into the copied matrix
    void* rA = ext_0053B470(thisArg, scratch, negated);

    float* out = reinterpret_cast<float*>(frame + 0x14);
    const float* a = reinterpret_cast<const float*>(frame + 0x54);
    float* result = ext_00547080(a, out, static_cast<const float*>(rA));

    lift_field<float>(self, 0x274) = result[0];
    lift_field<float>(self, 0x278) = result[1];
    lift_field<float>(self, 0x27C) = result[2];
    lift_field<float>(self, 0x280) = result[3];
}
} // namespace lift_005CFF60

// [0x005C3F40]
namespace lift_005C3F40 {
// @name getStringVectorElementOrEmpty
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Returns a copy of the std::string at index in the global vector [0x00B44C08, 0x00B44C0C), or an empty std::string if out of bounds.


extern uint32_t mem_00B44C08;
extern uint32_t mem_00B44C0C;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;

using StringCopyCtor = void(__thiscall*)(void* self, const void* other);
using StringDefaultCtor = void(__thiscall*)(void* self);

void* __stdcall sub_005C3F40(void* out_str, uint32_t index) {
    uint32_t begin = mem_00B44C08;
    if (begin != 0) {
        int32_t byte_len = static_cast<int32_t>(mem_00B44C0C - begin);
        uint32_t count = static_cast<uint32_t>(byte_len / 28);
        if (index < count) {
            const void* elem = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(begin)) + index * 28;
            reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0))(out_str, elem);
            return out_str;
        }
    }
    reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8))(out_str);
    return out_str;
}
} // namespace lift_005C3F40

// [0x005CFB60] sub_005CFB60 (124 bytes)
namespace lift_005CFB60 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern uint32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name GlobalSubobjectLockedDispatch
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, bool, &public: bool __thiscall NMData::VideoPlaneData::mustDrawTimeCode(void) const, bool, &public: void __thiscall NMData::VideoPlaneData::setMustDrawTimeCode(bool)>
// @summary Stores a byte flag in self, takes the lock returned by the global sub-object's slot 0x1d8, dispatches slot 0x154 on that sub-object, then releases the lock.
// @field Unknown +0x30 uint8_t field_0x30
void fn_005CFB60(void* self, uint8_t flag) {
    // 32-bit game addresses are carried as uint32_t and converted to pointers.
    uint32_t root = ext_00594000();
    void* rootPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(root));

    // sub = root->+0x258; vtbl = sub->vtable
    uint32_t sub = lift_field<uint32_t>(rootPtr, 0x258);
    void* subPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(sub));
    uint32_t vtbl = lift_field<uint32_t>(subPtr, 0);
    void* vtblPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl));

    // lock = sub->vtbl[+0x1d8](sub)
    auto slot1d8 = reinterpret_cast<void* (*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtblPtr, 0x1d8)));
    void* lock = slot1d8(subPtr);

    ext_0065C640(lock);

    lift_field<uint8_t>(self, 0x30) = flag;

    // Dispatch slot +0x154 on the object held in root->+0x258 (passed by field address).
    ext_00493EE0(&lift_field<uint32_t>(rootPtr, 0x258));

    ext_0065C650(lock);
}
} // namespace lift_005CFB60

// [0x005CFAE0] sub_005CFAE0 (124 bytes)
namespace lift_005CFAE0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field.)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result.)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject

// @name setFloat40AndDispatchUnderLock
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getYOffset(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setYOffset(float)>
// @summary Gets the global owner object, calls its slot 0x1D8 to obtain a lock object, stores the float argument at self+0x40 while holding that lock, then runs the 0x154 dispatch on the owner's +0x258 sub-object and releases the lock.
// @field Unknown +0x40 float field_0x40
void fn_005CFAE0(void* self, float value) {
    uintptr_t ownerAddr = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    void* owner = reinterpret_cast<void*>(ownerAddr);

    // ecx = [owner + 0x258]; the sub-object is used both as `this` for slot 0x1D8 and as the dispatch target.
    void* subObject = lift_field<void*>(owner, 0x258);
    void* vtbl = lift_field<void*>(subObject, 0);
    void* slot1D8 = lift_field<void*>(vtbl, 0x1D8);
    void* lockObj = reinterpret_cast<void* (*)(void*)>(slot1D8)(subObject);

    ext_0065C640(lockObj);
    lift_field<float>(self, 0x40) = value;
    ext_00493EE0(&lift_field<void*>(owner, 0x258));
    ext_0065C650(lockObj);
}
} // namespace lift_005CFAE0

// [0x005CF960] sub_005CF960 (124 bytes)
namespace lift_005CF960 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* __thiscall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject

// Reads a 32-bit pointer-sized value stored at base+off (the target is a 32-bit image).
static inline void* ptr_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

// @name lockedDispatchAndStoreFloat
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getXScale(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setXScale(float)>
// @summary Gets the sub-object at root+0x258 from ext_00594000(), calls its vtable slot 0x1d8 to obtain a lock object, enters that lock, stores the float argument at self+0x34, dispatches via ext_00493EE0 on the root slot, then leaves the lock.
// @field Unknown +0x258 void* subObjectSlot
// @field Self +0x34 float field_0x34
void __thiscall fn_005CF960(void* self, float value) {
    // SEH frame setup/teardown (fs:[0] push/pop) and the unwind state
    // stores to the stack frame are MSVC boilerplate and are omitted.
    uint8_t* root = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // ecx = [root+0x258]; esi = &[root+0x258]
    void* slotAddr = root + 0x258;
    void* obj = ptr_at(root, 0x258);

    // eax = vtable(obj); edx = [vtable+0x1d8]; call edx (this = obj)
    void* vtbl = ptr_at(obj, 0);
    void* vfn = ptr_at(vtbl, 0x1d8);
    using LockGetFn = void*(__thiscall*)(void*);
    void* lockObj = reinterpret_cast<LockGetFn>(vfn)(obj);

    ext_0065C640(lockObj);

    lift_field<float>(self, 0x34) = value;

    ext_00493EE0(slotAddr);

    ext_0065C650(lockObj);
}
} // namespace lift_005CF960

// [0x005CFA60] sub_005CFA60 (124 bytes)
namespace lift_005CFA60 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name setFloat38AndDispatchLocked
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getYScale(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setYScale(float)>
// @summary Locks the object returned by the global-owner vfunc (slot +0x1d8) of ext_00594000's object at +0x258, stores the float argument at self+0x38, dispatches slot +0x154 of the object at +0x258, then unlocks.
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x258 void* field_0x258
void fn_005CFA60(void* self, float value) {
    // mov eax, ext_00594000(); base object pointer (32-bit value)
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // mov ecx, [base+0x258]; lea esi, [base+0x258]
    void* obj = lift_field<void*>(base, 0x258);
    void* slotAddr = static_cast<void*>(&lift_field<void*>(base, 0x258));

    // mov eax, [ecx]; mov edx, [eax+0x1d8]; call edx  (thiscall on obj)
    void* vtbl = lift_field<void*>(obj, 0x00);
    using VSlotFn = void* (*)(void* thisPtr);
    auto vslot = reinterpret_cast<VSlotFn>(lift_field<void*>(vtbl, 0x1d8));
    void* lockObj = vslot(obj);

    // CriticalSectionLock::enter(lockObj)
    ext_0065C640(lockObj);

    // Release lock on every exit path, mirroring the original __finally-style SEH frame.
    struct LockGuard {
        void* lock;
        ~LockGuard() { ext_0065C650(lock); }
    } guard{lockObj};

    // fstp dword [self+0x38], value
    lift_field<float>(self, 0x38) = value;

    // call dispatchVirtualSlot154OfPointedObject(slotAddr)
    (void)ext_00493EE0(slotAddr);
}
} // namespace lift_005CFA60

// [0x005CF9E0] sub_005CF9E0 (124 bytes)
namespace lift_005CF9E0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

using VirtualGetFn = void* (__thiscall*)(void* self);

} // namespace

// @name setFloatAndDispatchUnderCriticalSection
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getXOffset(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setXOffset(float)>
// @summary Under a CriticalSectionLock taken from the global's object at +0x258, stores a float arg at self+0x3c and calls dispatchVirtualSlot154 on that field.
// @field Unknown +0x3c float field_0x3c
void __thiscall fn_005CF9E0(void* self, float value) {
    // ext_00594000 returns a 32-bit global pointer; widen it to an address.
    uint8_t* const owner = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    void** const field = reinterpret_cast<void**>(owner + 0x258);
    void* const obj = *field;

    // Lock object = obj->vtable[+0x1d8](obj)
    void** const vtbl = *reinterpret_cast<void***>(obj);
    VirtualGetFn get_cs = reinterpret_cast<VirtualGetFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x1d8));
    void* const cs = get_cs(obj);

    ext_0065C640(cs);

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x3c) = value;

    ext_00493EE0(field);
    ext_0065C650(cs);
}
} // namespace lift_005CF9E0

// [0x005CF2B0] sub_005CF2B0 (136 bytes)
namespace lift_005CF2B0 {
// Known callee 0x005B1870: Geometry::~Geometry (Destructor: sets the Geometry vptr, destroys the embedded std::string at +0x28, deletes the object at +0x0C through its virtual deleting destructor (slot 0) if non-null, then runs the base-class teardown ext_0065F440.)
extern void ext_005B1870(void* self); // Geometry::~Geometry
// Known callee 0x00648300: UnknownDerived::~UnknownDerived (Derived-class destructor: deletes owned object at +0xa4 (if set), destroys the std::string at +0x4c, then runs the Geometry base destructor.)
extern void ext_00648300(void* self); // UnknownDerived::~UnknownDerived
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 = operator delete.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot holding the address of basic_string<char>::~basic_string.
extern uint32_t mem_00924FF4;

// @name UnknownHolder::~UnknownHolder
// @class UnknownHolder
// @summary Destructor: sets vptrs, deletes owned object at +0xAC (if set), destroys the Geometry subobject at +0x24 and the std::string at +0x08, then runs the base teardown ext_0065F440.
// @field UnknownHolder +0x00 uint32_t vptr_primary
// @field UnknownHolder +0x04 uint32_t vptr_secondary
// @field UnknownHolder +0x08 uint8_t field_0x08
// @field UnknownHolder +0x24 Geometry geometry
// @field UnknownHolder +0xAC uint32_t owned_ptr
void fn_005CF2B0(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // Vtable pointers (32-bit layout: stored as 32-bit values).
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x965c7c;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x965c70;

    // Owned object at +0xAC: destroy via its destructor, then free it.
    uint32_t owned = *reinterpret_cast<uint32_t*>(base + 0xAC);
    if (owned != 0) {
        void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(owned));
        ext_00648300(p);
        ext_006A5C5C(p);
    }

    // Geometry subobject at +0x24.
    ext_005B1870(base + 0x24);

    // std::string at +0x08: call the destructor whose address is stored in mem_00924FF4.
    auto string_dtor = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    string_dtor(base + 0x08);

    // Base teardown (stores its vptr at +0x00).
    ext_0065F440(self);
}
} // namespace lift_005CF2B0

// [0x005CFEC0] sub_005CFEC0 (147 bytes)
namespace lift_005CFEC0 {
extern DWORD mem_00B40644;
extern void* __fastcall ext_0053B470(void* self, int edx_unused, void* p, float f); // scaleVec4
extern void ext_00547080(const float* a, float* out, const float* b); // Vector4Add_00547080

// @name OglRenderer::transformAndDispatch_005CFEC0
// @class OglRenderer
// @summary Returns early if flag +0x1F1 is set; otherwise fetches a 4x4 matrix from the embedded object's vtable slot 5, derives a transformed point via sub_0053B470 and Vector4Add, then calls vtable slot 0 of the embedded object with the matrix buffer and global mem_00B40644.
// @field Unknown +0x4 unknown field_0x4
// @field Unknown +0x1F1 uint8_t field_0x1F1
// @field Unknown +0x1F4 float field_0x1F4
extern void __fastcall fn_005CFEC0(void* self, int edx_unused, const float* a) {
    (void)edx_unused;

    if (lift_field<uint8_t>(self, 0x1F1) != 0) {
        return;
    }

    using Method5 = void* (__fastcall*)(void* self, int edx_unused, void* arg);
    using Method0 = void (__fastcall*)(void* self, int edx_unused, int zero, void* buf, void* arg);

    // Embedded object lives at this+0x4; its first dword is the vtable pointer.
    unsigned char* const obj = static_cast<unsigned char*>(self) + 0x4;
    void** const vt = lift_field<void**>(obj, 0);

    // Frame scratch area (0x60 bytes), addressed by byte offset as in the original stack frame.
    alignas(16) unsigned char frame[0x60] = {};

    // m = obj->vtbl[5](obj, mem_00B40644); the result is a 16-float (4x4) matrix.
    void* const g0 = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40644));
    const float* const m = static_cast<const float*>(reinterpret_cast<Method5>(vt[5])(obj, 0, g0));
    std::memcpy(frame + 0x20, m, 0x40);

    const float f = lift_field<float>(self, 0x1F4);
    void* const p = ext_0053B470(frame + 0x40, 0, frame, f);

    float* const out = reinterpret_cast<float*>(frame + 0x10);
    ext_00547080(a, out, static_cast<const float*>(p));

    // Build homogeneous point {x, y, z, 1.0} from the result at frame+0x50.
    float* const vec = reinterpret_cast<float*>(frame + 0x50);
    vec[0] = out[0];
    vec[1] = out[1];
    vec[2] = out[2];
    vec[3] = 1.0f;

    void* const g1 = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40644));
    reinterpret_cast<Method0>(vt[0])(obj, 0, 0, frame + 0x20, g1);
}
} // namespace lift_005CFEC0

// [0x005CD120] sub_005CD120 (174 bytes)
namespace lift_005CD120 {
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride).
extern uint8_t* __cdecl ext_0051A670(uint8_t* first, uint8_t* last, const void* value); // std::lower_bound over std::string elements (32-byte stride)
// Known callee 0x00475710: Vector::InsertAndGetIterator (thiscall, callee pops 1 stack arg).
extern void __thiscall ext_00475710(void* self, void* out); // Vector::InsertAndGetIterator_00475710
// Import slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80 std::string operator<.
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EF4;

// @name Vector::InsertSortedUnique_005CD120
// @class Vector
// @summary Inserts a std::string into the sorted vector unless an equal element exists; returns true if inserted.
// @field Vector +0x04 uint8_t* field_0x04
// @field Vector +0x08 uint8_t* field_0x08
bool fn_005CD120(void* self, const void* value) {
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        invalid_parameter();
    }

    uint8_t* it = ext_0051A670(begin, end, value);

    begin = lift_field<uint8_t*>(self, 0x04);
    end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        invalid_parameter();
    }

    bool insert;
    if (reinterpret_cast<uintptr_t>(it) == reinterpret_cast<uintptr_t>(end)) {
        insert = true;
    } else {
        if (!(reinterpret_cast<uintptr_t>(it) < reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x08)))) {
            invalid_parameter();
        }
        auto less = reinterpret_cast<bool (*)(const void*, const void*)>(static_cast<uintptr_t>(mem_00924EF4));
        insert = less(value, it);
    }

    if (!insert) {
        return false;
    }

    uint32_t out[2];
    ext_00475710(self, out);
    return true;
}
} // namespace lift_005CD120

// [0x005C3390]
namespace lift_005C3390 {
extern uint32_t mem_00925354;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00A8AFF4;
extern uint8_t mem_00B5CE94;

extern void ext_0066AC90(void* out_str, ...); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)

// @name getTypeNameWrapped
// @summary Gets type_info name and passes it as a std::string to ext_0066AC90
void* sub_005C3390(void* out_str) {
    using NameInternalFn = const char* (__thiscall*)(void* this_ptr, void* node);
    using StdStringCtorFn = void* (__thiscall*)(void* this_ptr, const char* s);

    auto name_fn = reinterpret_cast<NameInternalFn>(static_cast<uintptr_t>(mem_00925354));
    auto str_ctor = reinterpret_cast<StdStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));

    const char* name = name_fn(&mem_00A8AFF4, &mem_00B5CE94);

    struct StdString28 {
        uint8_t bytes[0x1C];
    } temp_str;

    str_ctor(&temp_str, name);
    ext_0066AC90(out_str, temp_str);
    return out_str;
}
} // namespace lift_005C3390

// [0x005CDFB0]
namespace lift_005CDFB0 {
// @name getStaticObject_00B44578
// @class StaticObject_00B44578
// @summary Lazy-initializes and returns a pointer to the static object at 0x00B44578


extern uint32_t mem_00B4459C;
extern void* __thiscall ext_005CD0A0(void* self); // RegisteredTypeObject::ctor_005CD0A0
extern int __cdecl ext_006A6C87(void* func);

void* __cdecl sub_005CDFB0() {
    if ((mem_00B4459C & 1u) == 0) {
        mem_00B4459C |= 1u;
        ext_005CD0A0(reinterpret_cast<void*>(0x00B44578));
        ext_006A6C87(reinterpret_cast<void*>(0x0091E070));
    }
    return reinterpret_cast<void*>(0x00B44578);
}
} // namespace lift_005CDFB0

// [0x005CD0A0]
namespace lift_005CD0A0 {
extern void* ext_005C3390(void* out_str); // getTypeNameWrapped
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern uint32_t mem_00924FF4;
extern uint8_t mem_00B5962C;

// @name RegisteredTypeObject::ctor_005CD0A0
// @class RegisteredTypeObject
// @summary Constructor: sets vtable, zeroes fields, registers its type name string into a global string vector.
// @field RegisteredTypeObject +0x00 void* vtable
// @field RegisteredTypeObject +0x08 uint32_t field_0x08
// @field RegisteredTypeObject +0x0C uint32_t field_0x0C
// @field RegisteredTypeObject +0x10 uint32_t field_0x10
// @field RegisteredTypeObject +0x18 uint32_t field_0x18
// @field RegisteredTypeObject +0x1C uint32_t field_0x1C
// @field RegisteredTypeObject +0x20 uint32_t field_0x20
extern void* __fastcall fn_005CD0A0(void* self)
{
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x00965A18u;
    *reinterpret_cast<uint32_t*>(p + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x20) = 0;

    alignas(4) uint8_t tmp[28];
    void* s = ext_005C3390(tmp);
    ext_0040ECB0(&mem_00B5962C, s);

    using DtorFn = void(__thiscall*)(void*);
    DtorFn dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
    dtor(tmp);
    return self;
}
} // namespace lift_005CD0A0

// [0x005C06E0] sub_005C06E0 (52 bytes)
namespace lift_005C06E0 {
// Known callee 0x005AEC70: fn_005AEC70 (Auto-lifted identical-shape clone of 0x0046A810, _Tree::eraseRange.)
// __thiscall: self in ECX, remaining args on the stack; callee cleans up.
extern void* ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode,
                              void* lastCont, void* lastNode);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called with one cdecl stack argument (pushed by the caller, popped by the caller).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name _Tree::clearRoot_005C06E0
// @class <Class> +0x04 void* <rootPtr>
// @summary Erases the range spanning the node pointed to by this->+0x04 via ext_005AEC70, forwards the old root pointer to ext_006A5C5C, then clears +0x04 and +0x08.
// @field <Class> +0x04 void* rootPtr
// @field <Class> +0x08 DWORD field_0x08
void fn_005C06E0(void* self) {
    // Return-value buffer for ext_005AEC70 (the TreeIter* result is unused).
    DWORD retBuf[2] = {0, 0};

    void* node = lift_field<void*>(self, 0x04);
    void* firstNode = *reinterpret_cast<void**>(node);
    ext_005AEC70(self, retBuf, self, firstNode, self, node);

    void* oldNode = lift_field<void*>(self, 0x04);
    ext_006A5C5C(oldNode);

    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<DWORD>(self, 0x08) = 0;
}
} // namespace lift_005C06E0

// [0x005CDE20] sub_005CDE20 (211 bytes)
namespace lift_005CDE20 {
// Known callee 0x004276B0: copy-constructs a std::string at dst from src (cdecl); returns dst.
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x005C7D20: lazily initializes the global string at 0x00B444F0 once and returns its address.
extern void* ext_005C7D20(void); // GetOnceInitString_005C7D20
// Known callee 0x005CD120: Vector::InsertSortedUnique (thiscall, one stack arg); returns true if inserted.
extern bool ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Known callee 0x004142E0 (sub_004142E0): constructs the exception object (thiscall, one stack arg).
extern void ext_004142E0(void* self, const void* arg); // ConstructPrefixedExceptionMessage_004142E0
// IAT jump thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot holding the std::string copy-ctor (replaced by RAII std::string; referenced for metadata only).
extern int mem_00924FE0;
// IAT slot holding the std::string dtor (replaced by RAII std::string; referenced for metadata only).
extern int mem_00924FF4;
// _ThrowInfo passed to _CxxThrowException.
extern int mem_009D1278;

// @name Vector::insertSortedUniqueOrThrow_005CDE20
// @class Vector
// @summary Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and throwIfDuplicate is set, throws an exception built from the DWORD at codeArg.
bool fn_005CDE20(void* self, const std::string* value, const void* codeArg, unsigned char throwIfDuplicate) {
    (void)&mem_00924FE0; // boilerplate IAT slot: std::string copy-ctor
    (void)&mem_00924FF4; // boilerplate IAT slot: std::string dtor

    const DWORD code = lift_field<DWORD>(codeArg, 0);

    bool inserted;
    {
        std::string key(*value);
        inserted = ext_005CD120(self, &key);
    }
    if (inserted) {
        return true;
    }
    if (throwIfDuplicate == 0) {
        return false;
    }

    // Duplicate with throw requested: the asm builds a temporary copy of *value, then
    // constructs the exception object (its first DWORD holds the code) and throws it.
    alignas(8) unsigned char msg[0x18] = {};
    ext_004276B0(msg, value);

    alignas(8) unsigned char exc[0x20] = {};
    lift_field<DWORD>(exc, 0) = code;
    ext_004142E0(exc + 4, ext_005C7D20());
    ext_006A6DD2(exc, &mem_009D1278);
    return false; // unreachable: _CxxThrowException does not return
}
} // namespace lift_005CDE20

// [0x005C1FE0] sub_005C1FE0 (114 bytes)
namespace lift_005C1FE0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B8180: getStaticObject_005B8180 (Lazily initializes and returns the static object at 0x00B43C9C.)
extern void* ext_005B8180(); // getStaticObject_005B8180
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_005C1FE0
// @summary Builds a temporary std::string from a1, inserts it uniquely into the vector at *self passing the lazily-fetched static object's address as a2 with the throw-on-duplicate flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_005C1FE0(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* obj, const char* s);
    using StringDtorFn = void (*)(void* obj);

    // Static object pointer, stored in a local slot whose address is passed as a2.
    void* slot = ext_005B8180();

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit (stands in for the SEH-frame unwind).
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};

    // Vector at *self; the insert throws on duplicate (a3 = true).
    void* vec = lift_field<void*>(self, 0);
    (void)ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005C1FE0

// [0x005C2060] sub_005C2060 (114 bytes)
namespace lift_005C2060 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B81E0: getStaticSingleton_005B81E0 (Lazily initializes and returns a static singleton object at 0x00B43CA4.)
extern void* ext_005B81E0(); // getStaticSingleton_005B81E0
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_005C2060
// @summary Builds a temporary std::string from a1, inserts it uniquely into the vector at *self passing the lazily-fetched static object's address as a2 with the throw-on-duplicate flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_005C2060(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* obj, const char* s);
    using StringDtorFn = void (*)(void* obj);

    // Static object pointer, stored in a local whose address is passed as a2.
    void* slot = ext_005B81E0();

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit (stands in for the SEH-frame unwind).
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};

    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005C2060

// [0x005C20E0] sub_005C20E0 (114 bytes)
namespace lift_005C20E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B8240: getStaticSingleton_005B8240 (Lazily initializes and returns a pointer to the static singleton at 0x00B43CAC.)
extern void* ext_005B8240(); // getStaticSingleton_005B8240
// MSVCP80 std::string IAT slots (thiscall).
extern int mem_00924FE4;  // basic_string::basic_string(const char*)
extern int mem_00924FF4;  // basic_string::~basic_string()

namespace {

inline void* iat_slot(const void* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

// Scope guard that runs the MSVCP80 std::string destructor on exit (also on unwind).
struct StringDtorGuard {
    uint8_t* bytes;
    ~StringDtorGuard() {
        using DtorFn = void(__thiscall*)(void* self);
        reinterpret_cast<DtorFn>(iat_slot(&mem_00924FF4))(bytes);
    }
};

} // namespace

// @name insertCStringUniqueWithThrow_005C20E0
// @summary Builds a temporary std::string from the C string argument, fetches the static singleton, and inserts the string into the sorted vector referenced by this+0x00 (unique; throws if it is already present).
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_005C20E0(void* self, const char* name) {
    using CtorFn = void(__thiscall*)(void* self, const char* s);
    (void)&mem_00924FF4;  // dtor slot, invoked by StringDtorGuard

    void* singleton = ext_005B8240();

    alignas(4) uint8_t key[0x1C];
    reinterpret_cast<CtorFn>(iat_slot(&mem_00924FE4))(key, name);
    StringDtorGuard guard{key};

    (void)ext_00475960(lift_field<void*>(self, 0x00), key, &singleton, true);
}
} // namespace lift_005C20E0

// [0x005C2160] sub_005C2160 (114 bytes)
namespace lift_005C2160 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B82A0: getSingleton_005B82A0 (Lazily initializes and returns the singleton object at 0x00B43CB4.)
extern void* ext_005B82A0(); // getSingleton_005B82A0
// MSVCP80 std::string IAT slots (thiscall).
extern int mem_00924FE4;  // basic_string::basic_string(const char*)
extern int mem_00924FF4;  // basic_string::~basic_string()

// @name insertCStringUniqueWithThrow_005C2160
// @summary Builds a temporary std::string from a1, inserts it uniquely into the vector at *self passing the lazily-fetched singleton's address as a2 with the throw-on-duplicate flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_005C2160(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* obj, const char* s);
    using StringDtorFn = void (*)(void* obj);

    // Singleton pointer, stored in a local whose address is passed as a2.
    void* slot = ext_005B82A0();

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit (stands in for the SEH-frame unwind).
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};

    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005C2160

// [0x005C21E0] sub_005C21E0 (114 bytes)
namespace lift_005C21E0 {
// Known callee 0x005B8300: getSingleton_005B8300 (Lazily initializes and returns a singleton object at 0x00B43CBC.)
extern void* ext_005B8300(); // getSingleton_005B8300
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall: inserts a copy of the std::string at a1 into the sorted vector self; throws if present and a3).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) IAT slot
extern int mem_00924FF4;   // MSVCP80 basic_string::~basic_string IAT slot

// @name insertCStringUniqueWithThrow_005C21E0
// @summary Fetches the singleton from getSingleton_005B8300, builds a std::string from the C-string argument and inserts it uniquely (throwing on duplicate) into the vector pointed to by *self.
// @field Unknown +0x00 void* field_0x00
void fn_005C21E0(void* self, const char* s) {
    void* singleton = ext_005B8300();

    // Temporary std::string copy of s (28 bytes on MSVC 2005).
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FE4))(tmp, s);

    // Destroys tmp on every exit path, including when the insert throws.
    struct StringDtor {
        unsigned char* p;
        ~StringDtor() { (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(p); }
    } dtor{tmp};

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, singleton, true);
}
} // namespace lift_005C21E0

// [0x005C2260] sub_005C2260 (114 bytes)
namespace lift_005C2260 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B8360: getStaticSingleton_005B8360 (Lazily initializes and returns a static singleton object at 0x00B43CC4.)
extern void* __thiscall ext_005B8360(); // getStaticSingleton_005B8360
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_005C2260
// @summary Builds a temporary std::string from arg1 and inserts it into the sorted vector at self->field_0x00, passing the singleton from ext_005B8360 as a2 and throwing on duplicates (a3 = true).
// @field Unknown +0x00 void* field_0x00
void fn_005C2260(void* self, const char* arg1) {
    // Singleton pointer, stored in a stack slot whose address is passed as a2.
    void* slot = ext_005B8360();

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes). Its destructor runs
    // on scope exit, including exceptional exit from the throwing insert below.
    struct TempStr {
        alignas(8) unsigned char buf[0x1C];
        ~TempStr() {
            using StrDtorFn = void(__thiscall*)(void*);
            auto dtor = reinterpret_cast<StrDtorFn>(
                static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF4)));
            dtor(buf);
        }
    } tmp;

    // std::string(const char*) constructor, resolved through the import slot.
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    auto ctor = reinterpret_cast<StrCtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FE4)));
    ctor(tmp.buf, arg1);

    // ECX = *(void**)self is the vector object; a1 = &tmp, a2 = &slot, a3 = true.
    void* vecObj = lift_field<void*>(self, 0);
    ext_00475960(vecObj, tmp.buf, &slot, true);
}
} // namespace lift_005C2260

// [0x005C22E0] sub_005C22E0 (114 bytes)
namespace lift_005C22E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B83C0: getStaticObject_005B83C0 (Lazily initializes and returns a pointer to the static singleton object at 0x00B43CCC.)
extern void* __thiscall ext_005B83C0(); // getStaticObject_005B83C0
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_005C22E0
// @summary Builds a temporary std::string from arg1 and inserts it into the sorted vector at self->field_0x00, passing the singleton from ext_005B83C0 as a2 and throwing on duplicates (a3 = true).
// @field Unknown +0x00 void* field_0x00
void fn_005C22E0(void* self, const char* arg1) {
    // Singleton pointer, stored in a stack slot whose address is passed as a2.
    void* slot = ext_005B83C0();

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes). Its destructor runs
    // on scope exit, including exceptional exit from the throwing insert below.
    struct TempStr {
        alignas(8) unsigned char buf[0x1C];
        ~TempStr() {
            using StrDtorFn = void(__thiscall*)(void*);
            auto dtor = reinterpret_cast<StrDtorFn>(
                static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF4)));
            dtor(buf);
        }
    } tmp;

    // std::string(const char*) constructor, resolved through the import slot.
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    auto ctor = reinterpret_cast<StrCtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FE4)));
    ctor(tmp.buf, arg1);

    // ECX = *(void**)self is the vector object; a1 = &tmp, a2 = &slot, a3 = true.
    void* vecObj = lift_field<void*>(self, 0);
    ext_00475960(vecObj, tmp.buf, &slot, true);
}
} // namespace lift_005C22E0

// [0x005C2410] sub_005C2410 (114 bytes)
namespace lift_005C2410 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B8420: getStaticObject_005B8420 (One-time guarded initializer for the static object at 0x00B43CD4 (guard bit 0 of 0x00B43CD8); sets its first DWORD to vtable 0x009611C4 and returns its address.)
extern void* ext_005B8420(); // getStaticObject_005B8420
extern int mem_00924FE4; // MSVCP80 std::string(const char*) ctor, IAT slot
extern int mem_00924FF4; // MSVCP80 std::string dtor, IAT slot

// @name insertCStringUniqueWithThrow_005C2410
// @summary Builds a temporary std::string from the C-string argument and inserts it into the vector at *this via ext_00475960 (throw-on-duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005C2410(void* self, const char* name) {
    // Stack frame, offsets relative to the entry-ESP-0x30 base used by the original:
    //   +0x00 saved this (esi), +0x04 static object pointer, +0x08 temporary std::string (0x18 bytes)
    struct Frame {
        void* savedThis;
        void* staticObj;
        alignas(4) unsigned char str[0x18];
    };
    Frame f{};
    f.savedThis = self;

    using CtorFn = void(__thiscall*)(void* str, const char* s);
    using DtorFn = void(__thiscall*)(void* str);

    f.staticObj = ext_005B8420();

    auto ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(f.str, name);

    void* thisInner = *reinterpret_cast<void**>(self);
    ext_00475960(thisInner, &f.staticObj, &f.savedThis, true);

    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(f.str);
}
} // namespace lift_005C2410

// [0x005C2490] sub_005C2490 (114 bytes)
namespace lift_005C2490 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B8480: getOrInitStaticObject_005B8480 (Lazily initializes the static object at mem_00B43CDC once (guarded by bit 0 of mem_00B43CE0) and returns its address.)
extern void* ext_005B8480(); // getOrInitStaticObject_005B8480
// MSVCP80 std::string constructor IAT slot (thiscall, one stack arg: const char*)
extern int mem_00924FE4;
// MSVCP80 std::string destructor IAT slot (thiscall)
extern int mem_00924FF4;

// @name insertUniqueRegisteredName_005C2490
// @summary Builds a std::string from name, inserts it into the vector at *self via InsertUniqueOrThrow (throwing on duplicate), and destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005C2490(void* self, const char* name) {
    // Static object pointer, stored in the frame by the original (passed by address as a2).
    void* staticObj = ext_005B8480();

    // Temporary MSVC 2005 std::string (28 bytes) constructed from name.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(tmp, name);

    // Insert the temporary into the vector stored at *self; throw-on-duplicate flag is true.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &staticObj, true);

    // Destroy the temporary string.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);
}
} // namespace lift_005C2490

// [0x005C2510]
namespace lift_005C2510 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B84E0: getOrInitStaticObject_005B84E0 (Returns the global object at 0x00B43CE4, initializing it once (guard bit 0 of 0x00B43CE8) and setting its vtable to 0x00961374.)
extern void* ext_005B84E0(); // getOrInitStaticObject_005B84E0
// MSVCP80 std::string constructor-from-const-char* IAT slot (thiscall).
extern int mem_00924FE4;
// MSVCP80 std::string destructor IAT slot (thiscall).
extern int mem_00924FF4;

// @name insertUniqueNameFromStatic_005C2510
// @summary Builds a std::string copy of the C string argument and inserts it into the vector owned by self (first DWORD), using the static object from getOrInitStaticObject as the lookup key holder; the temporary string is destroyed afterwards.
// @field Unknown +0x00 void* field_0x00
void fn_005C2510(void* self, const char* name) {
    constexpr size_t kStdStringSize = 0x1C;   // MSVC 2005 std::string: 28 bytes

    // Static object pointer; its address is passed to the insert helper as a2.
    void* staticObj = ext_005B84E0();

    // Temporary std::string constructed from name.
    alignas(8) unsigned char tmp[kStdStringSize];
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FE4))(tmp, name);

    void* vec = *static_cast<void**>(self);
    (void)ext_00475960(vec, tmp, &staticObj, true);

    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);
}
} // namespace lift_005C2510

// [0x005C2590] sub_005C2590 (114 bytes)
namespace lift_005C2590 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x005B8540: getOrInitStaticObjectSEH_005B8540 (Lazily initializes the static object at mem_00B43CEC once (guarded by bit 0 of mem_00B43CF0) inside an SEH-protected region and returns its address.)
extern void ext_005B8540(); // getOrInitStaticObjectSEH_005B8540
// MSVCP80 std::string constructor / destructor IAT slots (thiscall)
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertNamedEntry_005C2590
// @summary Builds a std::string from the C string a1 and inserts it into the vector held at this->+0x00 using the static object returned by ext_005B8540 as the key; throws on duplicate when the internal flag is set.
// @field Unknown +0x00 void* field_0x00
void fn_005C2590(void* self, const char* a1) {
    // Key pointer returned by the lazily-initialized static object.
    void* key = (*reinterpret_cast<void* (**)()>(&ext_005B8540))();

    // Temporary MSVC 2005 std::string (28 bytes) constructed from a1.
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(str, a1);

    // Insert into the vector owned by *self; key is passed by address.
    (*reinterpret_cast<bool (**)(void*, void*, const void*, bool)>(&ext_00475960))(
        *static_cast<void**>(self), str, &key, true);

    // Destroy the temporary string.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(str);
}
} // namespace lift_005C2590

// [0x005C2610] sub_005C2610 (114 bytes)
namespace lift_005C2610 {
// Known callee 0x005B85A0: getStaticSingleton_005B85A0 (lazily initializes and returns the global singleton at 0x00B43CF4).
extern void* ext_005B85A0(); // getStaticSingleton_005B85A0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (inserts a copy of the std::string at a1 into sorted vector self).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// IAT slots holding MSVCP80 std::string constructor (const char*) and destructor.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

typedef void(__thiscall* StringCtorFn)(void* self, const char* s);
typedef void(__thiscall* StringDtorFn)(void* self);

// @name SubmitNameUnique_005C2610
// @summary Builds a std::string from name and inserts it uniquely into the vector held at +0x00, throwing on duplicates.
// @field Unknown +0x00 void* vectorPtr
void fn_005C2610(void* self, const char* name) {
    // MSVC 2005 (MSVCP80) std::string is 28 bytes on this target.
    alignas(4) unsigned char str[28];

    void* singleton = ext_005B85A0();

    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(str, name);

    void* vector = *reinterpret_cast<void**>(self);
    ext_00475960(vector, str, &singleton, true);

    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_005C2610

// [0x005C2CF0] sub_005C2CF0 (140 bytes)
namespace lift_005C2CF0 {
// Known callee 0x00662610: sub_00662610 (51B) — constructs a temp string from a literal (dst, src).
extern void ext_00662610(void* dst, const void* src); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (207B) — thiscall(self=this+0x18, tmp, arg); returns a string-slot pointer.
extern void* ext_00474F00(void* self, void* tmp, const void* arg); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (208B) — thiscall(self=this+0x8, tmp); returns a result value.
extern void* ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// Import slots (MSVCP80 std::string operator= and ~basic_string), called through the slot value.
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
// Literal passed as the second argument to ext_00662610 (0xA8AF20).
extern uint8_t mem_00A8AF20[];

static void call_thiscall_slot(uint32_t slot, void* thisp) {
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(slot))(thisp);
}

// @name BuildNameFromLiteral_005C2CF0
// @summary Builds a temp string from a literal, optionally updates self+0x18, then stores self+0x8 result into *out and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void** fn_005C2CF0(void* self, void** out, const void* arg) {
    // 0x1C-byte temp std::string (MSVC80 layout) at esp+0x4.
    alignas(8) uint8_t tmp[0x1c];
    ext_00662610(tmp, mem_00A8AF20);

    if (arg != nullptr) {
        void* slot = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp, arg);
        call_thiscall_slot(mem_00924FD4, slot);
    }

    void* result = ext_00476360(static_cast<uint8_t*>(self) + 0x8, tmp);
    *out = result;

    call_thiscall_slot(mem_00924FF4, tmp);
    return out;
}
} // namespace lift_005C2CF0

// [0x005C28A0] sub_005C28A0 (114 bytes)
namespace lift_005C28A0 {
// Known callee 0x005B8600: lazyInitStaticVtableObject_005B8600 (One-time guarded init of the global object at mem_00B43CFC; returns its address.)
extern void* ext_005B8600(); // lazyInitStaticVtableObject_005B8600
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if already present and a3 is set, throws; otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960

// MSVCP80 std::string ctor(const char*) / dtor IAT slots (called via the slot value).
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name InsertNameIntoSortedVector_005C28A0
// @summary Builds a std::string from the stack argument and inserts it into the sorted vector at self->field_0x00 (uniqueness check, may throw).
// @field Unknown +0x00 void* field_0x00
void fn_005C28A0(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    // 28-byte MSVC std::string storage (VS2005 layout) used as a raw buffer.
    alignas(8) unsigned char str[0x1c];

    // Lazy-init the global object; its address is kept in a local slot and passed by pointer.
    void* obj = ext_005B8600();
    void* objSlot = obj;

    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, name);

    (void)ext_00475960(*reinterpret_cast<void**>(self), str, &objSlot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_005C28A0

// [0x005CE260] sub_005CE260 (140 bytes)
namespace lift_005CE260 {
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::resolveStringKeyedValue_005CE260
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Builds a std::string from literal 0x00A8C910; when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_005CE260(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA8C910u)));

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
} // namespace lift_005CE260

// [0x005CD1D0] sub_005CD1D0 (114 bytes)
namespace lift_005CD1D0 {
// Known callee 0x005C6E00: sub_005C6E00 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C6E00(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// IAT slots for MSVCP80 std::string constructor (from const char*) and destructor.
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {
using StringCtorFromCStrFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);
}

// @name InsertUniqueStringOrThrow_005CD1D0
// @summary Copies a C string into a std::string temporary and inserts it uniquely into the sorted vector at *this (throws if duplicate and a3 set).
// @field Unknown +0x00 void* field_0x00
void fn_005CD1D0(void* self, const char* name) {
    // std::string temporary (MSVCP80 basic_string layout is 0x1C bytes).
    alignas(8) unsigned char str[0x1C];

    void* key = ext_005C6E00();

    // basic_string::basic_string(const char*) via IAT slot.
    reinterpret_cast<StringCtorFromCStrFn>(static_cast<uintptr_t>(mem_00924FE4))(str, name);

    // Vector::InsertUniqueOrThrow(*self, &str, &key, true)
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, str, &key, true);

    // basic_string::~basic_string() via IAT slot.
    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_005CD1D0

// [0x005CD250] sub_005CD250 (114 bytes)
namespace lift_005CD250 {
// Known callee 0x005C6E60: sub_005C6E60 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_005C6E60(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string ctor/dtor IAT slots: now implicit in std::string below (metadata-only reference).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUnique_005CD250
// @summary Builds a std::string from the C string argument and inserts it into the sorted vector at self->+0x00 (throwing on duplicate), passing a fresh value from ext_005C6E60 as the second argument.
// @field Unknown +0x00 void* field_0x00
void fn_005CD250(void* self, const char* text) {
    using GetFn = void* (*)();
    using InsertFn = bool (*)(void* vec, const std::string* key, void* const* extra, bool throwOnDup);

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    void* extra = reinterpret_cast<GetFn>(ext_005C6E60)();
    std::string key(text);
    void* vec = lift_field<void*>(self, 0x00);
    reinterpret_cast<InsertFn>(ext_00475960)(vec, &key, &extra, true);
}
} // namespace lift_005CD250

// [0x005CD2D0] sub_005CD2D0 (114 bytes)
namespace lift_005CD2D0 {
// Known callee 0x005C6EC0: sub_005C6EC0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C6EC0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// IAT slots (MSVCP80): std::string(const char*) ctor and std::string dtor.
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

namespace {
using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// Destroys the temporary std::string on scope exit (also on exception unwind).
struct StringGuard {
    void* str;
    StringDtorFn dtor;
    ~StringGuard() { dtor(str); }
};
}  // namespace

// @name InsertUniqueCString_005CD2D0
// @summary Builds a std::string from the C string argument and inserts it into the sorted vector at this->[+0x00] via ext_00475960 (a3=true: throws on duplicate); the string temp is destroyed on exit.
void __thiscall fn_005CD2D0(void* self, const char* name) {
    void* slot = ext_005C6EC0();

    alignas(8) unsigned char tmp[0x1C];  // sizeof(std::string) in MSVCP80
    reinterpret_cast<StringCtorFn>(mem_00924FE4)(tmp, name);
    StringGuard guard{tmp, reinterpret_cast<StringDtorFn>(mem_00924FF4)};

    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005CD2D0

// [0x005CD350] sub_005CD350 (114 bytes)
namespace lift_005CD350 {
// Known callee 0x005C6F20: sub_005C6F20 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C6F20(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag); // Vector::InsertUniqueOrThrow_00475960
// Import slot for MSVCP80 std::string(const char*) constructor (thiscall)
extern int mem_00924FE4;
// Import slot for MSVCP80 std::string destructor (thiscall)
extern int mem_00924FF4;

// @name insertLiteralIntoSortedVector_005CD350
// @summary Gets a pointer from ext_005C6F20, builds a temporary std::string from the C-string argument, passes it with that pointer and flag 1 to ext_00475960 on this->field_0x00, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005CD350(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Slot value produced by the helper; its address is passed onward.
    void* slot = ext_005C6F20();

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // ECX = *(DWORD*)self; stack: &tmpStr, &slot, 1.
    void* thisObj = lift_field<void*>(self, 0);
    ext_00475960(thisObj, tmpStr, &slot, 1);

    strDtor(tmpStr);
}
} // namespace lift_005CD350

// [0x005CE010] sub_005CE010 (244 bytes)
namespace lift_005CE010 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// cdecl: void* fn(void* out_str, uint8_t flag)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0043A910: sub_0043A910 (245B). thiscall: self in ecx, three stack args.
extern void ext_0043A910(void* self, void* strC, void* strA, uint8_t flag); // insertUniqueOrThrow_0043A910
// Known callee 0x005C3390: getTypeNameWrapped (Gets type_info name and passes it as a std::string to ext_0066AC90)
// cdecl: void* fn(void* out_str)
extern void* ext_005C3390(void* out_str); // getTypeNameWrapped
// Known callee 0x005CDE20: Vector::insertSortedUniqueOrThrow_005CDE20 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and throwIfDuplicate is set, throws an exception built from the DWORD at codeArg.)
// thiscall: bool fn(void* self, const std::string* value, const void* codeArg, uint8_t throwIfDuplicate)
extern bool ext_005CDE20(void* self, const void* value, const void* codeArg, uint8_t throwIfDuplicate); // Vector::insertSortedUniqueOrThrow_005CDE20
// Known callee 0x005CDFB0: getStaticObject_00B44578 (Lazy-initializes and returns a pointer to the static object at 0x00B44578)
// cdecl: void* fn(void)
extern void* ext_005CDFB0(void); // getStaticObject_00B44578
// 0x006798D0 (91B): cdecl, (void* a, void* b) -> void* (result passed as thiscall self to ext_006790C0)
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
// 0x006790C0 (122B): thiscall, self in ecx
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0

// MSVC CRT std::string slots (IAT). Called through the slot value, per the win32-import convention.
extern void* mem_00924FEC; // basic_string::empty  (thiscall, returns bool)
extern void* mem_00924FDC; // basic_string::operator=(const string&)  (thiscall)
extern void* mem_00924FF4; // basic_string::~basic_string  (thiscall)

namespace {
using FnEmpty  = bool (*)(void* self);
using FnAssign = void* (*)(void* self, const void* src);
using FnDtor   = void (*)(void* self);
}

// @name registerBoolStringEntry_005CE010
// @class StaticObject_00B44578
// @summary Builds a string via ext_0066AD10, optionally wraps a type name into it, then inserts it into the static object's sorted vector and passes it to ext_0043A910.
// @field StaticObject_00B44578 +0x04 unsigned char field_0x04
// @field StaticObject_00B44578 +0x14 unsigned char field_0x14
void fn_005CE010() {
    // Frame layout (asm stack offsets, from the function's locals base):
    //   strA  = +0x00 (28-byte MSVC std::string, filled by ext_0066AD10)
    //   strB  = +0x1C (28-byte std::string)
    //   strC  = +0x48 (28-byte std::string)
    //   +0x64 = byte flag read below; then overwritten with the DWORD codeArg 0x005CC7D0
    // The SEH state writes in the asm only serve exception unwinding and are not modeled.
    alignas(8) unsigned char frame[0x68] = {};
    unsigned char* const strA = frame + 0x00;
    unsigned char* const strB = frame + 0x1C;
    unsigned char* const strC = frame + 0x48;

    // 0xA2FC0C is pushed as a 32-bit immediate; the uint8_t parameter receives its low byte.
    ext_0066AD10(strA, static_cast<uint8_t>(0xA2FC0Cu));

    const bool strCEmpty = (*reinterpret_cast<FnEmpty*>(&mem_00924FEC))(strC);
    if (strCEmpty) {
        (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(strC, strA);
    }

    if (*(frame + 0x64) != 0) {
        void* const typeName = ext_005C3390(strB);
        void* const wrapped = ext_006798D0(typeName, strA);
        ext_006790C0(wrapped);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(strB);
    }

    void* const obj = ext_005CDFB0();
    *reinterpret_cast<uint32_t*>(frame + 0x64) = 0x005CC7D0u; // codeArg DWORD

    ext_005CDE20(static_cast<unsigned char*>(obj) + 0x04, strC, frame + 0x64, 1);
    ext_0043A910(static_cast<unsigned char*>(obj) + 0x14, strC, strA, 1);

    (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(strA);
    (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(strC);
}
} // namespace lift_005CE010

// [0x005CD3D0] sub_005CD3D0 (114 bytes)
namespace lift_005CD3D0 {
// sub_005C6F80: auto-lifted identical-shape clone of initStaticObjectOnce_004CAE30; returns a static object pointer.
extern void* ext_005C6F80(); // initStaticObjectOnce
// Vector::InsertUniqueOrThrow_00475960: thiscall(ecx=vec, a1=item, a2=out-ptr-slot, a3=throwOnDup) -> bool
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string ctor/dtor IAT slots
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueName_005CD3D0
// @summary Builds a std::string from name, inserts it into the sorted vector at this+0 (throws on duplicate), then destroys the temp.
// @field Unknown +0x00 void* vectorPtr
void fn_005CD3D0(void* self, const char* name) {
    using str_ctor_fn = void (__thiscall*)(void*, const char*);
    using str_dtor_fn = void (__thiscall*)(void*);

    alignas(8) uint8_t str_buf[0x1C];   // MSVC 2005 std::string, 28 bytes
    void* static_obj = ext_005C6F80();

    reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);
    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, str_buf, &static_obj, true);
    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005CD3D0

// [0x005CE110] sub_005CE110 (244 bytes)
namespace lift_005CE110 {
// Callees (signatures from callee metadata / observed argument pushes).
extern void* ext_0066AD10(void* out_str, const void* literal); // forwardMakeBoolString
extern void* ext_005C3390(void* out_str); // getTypeNameWrapped
extern void* ext_006798D0(void* arg1, void* arg2); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_005CDFB0(); // getStaticObject_00B44578
extern bool ext_005CDE20(void* self, const void* value, const void* codeArg, unsigned char throwIfDuplicate); // Vector::insertSortedUniqueOrThrow_005CDE20
extern void ext_0043A910(void* self, const void* value, void* out, unsigned char flag); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string member imports (IAT slots). Slot contents are the function pointers.
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

namespace {
template <typename Fn>
inline Fn import_fn(const void* slot) {
    return reinterpret_cast<Fn>(*static_cast<void* const*>(slot));
}

using StrEmptyFn  = bool (*)(void* self);
using StrAssignFn = void* (*)(void* self, const void* rhs);
using StrDtorFn   = void (*)(void* self);
}  // namespace

// @name registerStaticStringEntry_005CE110
// @summary Builds a string from a literal via ext_0066AD10; if the copy is non-empty, formats it through the type-name helpers, then inserts it into the static singleton's sorted vector (+0x04) and calls ext_0043A910 on the singleton's +0x14 member.
// @field Singleton_00B44578 +0x04 uint8_t field_0x04
// @field Singleton_00B44578 +0x14 uint8_t field_0x14
void fn_005CE110() {
    // Local frame mirrors the original stack slots; MSVC std::string objects are 0x1C bytes.
    alignas(8) uint8_t frame[0x70] = {};

    // ext_0066AD10(&frame[0x00], literal 0x00A2FBE4)
    ext_0066AD10(frame, reinterpret_cast<const void*>(0x00A2FBE4u));
    lift_field<uint8_t>(frame, 0x40) = 1;  // unwind state: frame[0x00] live

    // if (frame[0x48].empty()) frame[0x4C] = frame[0x00];
    if (import_fn<StrEmptyFn>(&mem_00924FEC)(frame + 0x48)) {
        import_fn<StrAssignFn>(&mem_00924FDC)(frame + 0x4C, frame);
    }

    // if (frame[0x64] != 0) { format via type-name helpers; release temp at frame[0x1C] }
    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* name = ext_005C3390(frame + 0x1C);
        lift_field<uint8_t>(frame, 0x40) = 2;
        void* formatted = ext_006798D0(name, frame);
        ext_006790C0(formatted);
        lift_field<uint8_t>(frame, 0x40) = 1;
        import_fn<StrDtorFn>(&mem_00924FF4)(frame + 0x1C);
    }

    // Insert frame[0x4C] into the singleton's sorted vector (+0x04).
    void* singleton = ext_005CDFB0();
    lift_field<uint32_t>(frame, 0x68) = 0x005CC920u;  // DWORD referenced by codeArg
    ext_005CDE20(static_cast<uint8_t*>(singleton) + 0x04, frame + 0x4C, frame + 0x68, 1);

    // Second helper on the singleton's +0x14 member, output into frame[0x04].
    ext_0043A910(static_cast<uint8_t*>(singleton) + 0x14, frame + 0x4C, frame + 0x04, 1);

    // Cleanup: frame[0x04] then frame[0x4C].
    lift_field<uint8_t>(frame, 0x44) = 0;
    import_fn<StrDtorFn>(&mem_00924FF4)(frame + 0x04);
    lift_field<int32_t>(frame, 0x44) = -1;
    import_fn<StrDtorFn>(&mem_00924FF4)(frame + 0x4C);
}
} // namespace lift_005CE110

// [0x005CD450] sub_005CD450 (114 bytes)
namespace lift_005CD450 {
// Known callee 0x005C6FE0: sub_005C6FE0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C6FE0(); // Vector::initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string(const char*) constructor, called through its IAT slot.
extern int mem_00924FE4;
// MSVCP80 std::string destructor, called through its IAT slot.
extern int mem_00924FF4;

// @name Vector::InsertStringFromCString_005CD450
// @class Vector
// @summary Builds a temporary std::string from the const char* argument and inserts it into the sorted vector at *self via ext_00475960 with a3=true, then destroys the temporary.
// @field Vector +0x00 void* field_0x00
void __thiscall fn_005CD450(void* self, const char* name) {
    // Frame-local slot that captures the result of the static-init helper.
    void* const tag = ext_005C6FE0();

    // Temporary std::string (28 bytes on MSVC x86), constructed from the C string.
    unsigned char str_tmp[0x1C];
    (*reinterpret_cast<void(__thiscall**)(void*, const char*)>(&mem_00924FE4))(str_tmp, name);

    // Insert into the sorted vector owned by *self; throws on duplicate.
    void* const vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, str_tmp, &tag, true);

    // Destroy the temporary std::string.
    (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FF4))(str_tmp);
}
} // namespace lift_005CD450

// [0x005CD4D0] sub_005CD4D0 (114 bytes)
namespace lift_005CD4D0 {
extern void* ext_005C7040(); // initStaticObjectOnce
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;  // std::string ctor IAT slot (metadata only)
extern int mem_00924FF4;  // std::string dtor IAT slot (metadata only)

// @name insertUniqueKey_005CD4D0
// @summary Builds a std::string from text, inserts it into the vector held at this+0x00 with a3=true (duplicate throws), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005CD4D0(void* self, const char* text) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* key = ext_005C7040();
    std::string tmp(text);
    ext_00475960(lift_field<void*>(self, 0x00), &tmp, &key, true);
}
} // namespace lift_005CD4D0

// [0x005CD550] sub_005CD550 (114 bytes)
namespace lift_005CD550 {
// Known callee 0x005C70A0: sub_005C70A0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called with ECX still holding the incoming this pointer.
extern uint32_t ext_005C70A0(uint32_t this_ecx); // Vector::initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name Vector::InsertStaticInitString_005CD550
// @class Vector
// @summary Builds a temporary std::string from a const char* name, then inserts it into the sorted vector owned by *this via ext_00475960 with a static-init slot and flag 1; the string is destroyed afterwards.
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_005CD550(uint32_t this_ptr, uint32_t arg0) {
    // Static-init value, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_005C70A0(this_ptr);
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_005CD550

// [0x005CD5D0] sub_005CD5D0 (114 bytes)
namespace lift_005CD5D0 {
// Known callee 0x005C7100: sub_005C7100 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C7100(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: std::string(const char*) constructor and std::string destructor.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueName_005CD5D0
// @summary Looks up a lifted helper value, builds a temporary std::string from name, and inserts it uniquely into the vector referenced by this (throws if already present).
// @field Unknown +0x00 void* field_0x00
void fn_005CD5D0(void* self, const char* name) {
    using StringCtor = void (__thiscall*)(void*, const char*);
    using StringDtor = void (__thiscall*)(void*);

    // Stack frame of the original: [0] saved this, [4] helper result, [8..0x23] std::string temp.
    struct Frame {
        void* savedThis;
        void* helperResult;
        unsigned char str[0x1c];
    } frame;

    frame.savedThis = self;
    frame.helperResult = ext_005C7100();

    auto ctor = reinterpret_cast<StringCtor>(*reinterpret_cast<void* const*>(&mem_00924FE4));
    auto dtor = reinterpret_cast<StringDtor>(*reinterpret_cast<void* const*>(&mem_00924FF4));

    ctor(frame.str, name);

    // Destroy the temporary on both normal return and exception unwind.
    struct StringGuard {
        StringDtor destroy;
        void* object;
        ~StringGuard() { destroy(object); }
    } guard{dtor, frame.str};

    (void)ext_00475960(*static_cast<void**>(self), &frame.helperResult, &frame.savedThis, true);
}
} // namespace lift_005CD5D0

// [0x005CD650] sub_005CD650 (114 bytes)
namespace lift_005CD650 {
// Known callee 0x005C7160: sub_005C7160 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C7160(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// .idata IAT slots: MSVCP80 std::string(const char*) ctor and std::string dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueName_005CD650
// @summary Builds a std::string from a C string and inserts it into the sorted vector pointed to by self+0; throws if already present.
// @field Unknown +0x00 void* sortedVector
void fn_005CD650(void* self, const char* name) {
    typedef void(__thiscall* StringCtorFn)(void* thisPtr, const char* s);
    typedef void(__thiscall* StringDtorFn)(void* thisPtr);

    // self+0 holds the pointer to the sorted vector.
    void* sortedVector = lift_field<void*>(self, 0x00);

    // Tag value returned by the sub_005C7160 callee; its address is passed as a2.
    void* tag = ext_005C7160();

    // Temporary std::string (MSVC x86 layout, 0x1C bytes) built from name.
    alignas(8) unsigned char str[0x1C];
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00924FE4, 0)))(str, name);

    ext_00475960(sortedVector, str, &tag, true);

    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00924FF4, 0)))(str);
}
} // namespace lift_005CD650

// [0x005CD780] sub_005CD780 (114 bytes)
namespace lift_005CD780 {
// Known callee 0x005C71C0: sub_005C71C0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C71C0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 std::string ctor(const char*) and dtor, reached through their IAT slots.
using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name insertNamedStringUnique_005CD780
// @summary Fetches the static-init slot via ext_005C71C0, builds a temporary std::string from the C string argument, inserts it into the vector at this->[0] with flag true, then destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_005CD780(void* self, const char* name) {
    // Static-init value, held in a local slot whose address is passed on.
    void* init_slot = ext_005C71C0();

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        static_cast<void*>(str_buf), name);

    // Target vector is the first dword of *this.
    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, static_cast<const void*>(str_buf), static_cast<const void*>(&init_slot), true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(
        static_cast<void*>(str_buf));
}
} // namespace lift_005CD780

// [0x005CDA10] sub_005CDA10 (114 bytes)
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C7220(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueStringToSortedVector_005CDA10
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

void fn_005CDA10(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_005C7220();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10

// [0x005CDA90] sub_005CDA90 (114 bytes)
namespace lift_005CDA90 {
// Known callee 0x005C7280: sub_005C7280 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C7280(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) import slot
extern int mem_00924FF4; // MSVCP80 basic_string::~basic_string import slot

// @name InsertStaticNameIntoSortedVector_005CDA90
// @summary Initialises a static object via sub_005C7280, builds a std::string from the const char* argument, and inserts it into the sorted vector referenced by self with the duplicate-throws flag set.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_005CDA90(void* self, const char* name) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    void* const initResult = ext_005C7280();
    std::string tmp(name);
    void* const slot = initResult;
    void* const vec = *static_cast<void**>(self);
    (void)ext_00475960(vec, &tmp, &slot, true);
}
} // namespace lift_005CDA90

// [0x005CDB10] sub_005CDB10 (114 bytes)
namespace lift_005CDB10 {
// Known callee 0x005C72E0: sub_005C72E0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C72E0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots (called through the slot pointer).
extern void* mem_00924FE4;  // std::basic_string<char>::basic_string(const char*)
extern void* mem_00924FF4;  // std::basic_string<char>::~basic_string()

// @name InsertNameIntoStaticSortedVector_005CDB10
// @summary Registers a name: builds a std::string from name, inserts it into the sorted static vector pointed to by *this (throw on duplicate), then destroys the temporary string.
// @field Unknown +0x00 void* sortedVectorPtr
void fn_005CDB10(void* self, const char* name) {
    // Stack-local MSVC std::string (0x1C bytes on MSVCP80).
    alignas(8) unsigned char str[0x1C];
    void* slot = ext_005C72E0();

    // str = std::string(name)
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(str, name);

    void* vec = *static_cast<void**>(self);
    (void)ext_00475960(vec, &slot, str, true);

    // ~std::string()
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(str);
}
} // namespace lift_005CDB10

// [0x005CDB90] sub_005CDB90 (114 bytes)
namespace lift_005CDB90 {
// Known callee 0x005C7340: sub_005C7340 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005C7340(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots (called through the slot pointer).
extern void* mem_00924FE4;  // std::basic_string<char>::basic_string(const char*)
extern void* mem_00924FF4;  // std::basic_string<char>::~basic_string()

// @name InsertNameIntoStaticSortedVector_005CDB90
// @summary Initialises a static object via sub_005C7340, builds a std::string from name, inserts it into the sorted vector pointed to by *this (throw on duplicate), then destroys the temporary string.
// @field Unknown +0x00 void* sortedVectorPtr
void __thiscall fn_005CDB90(void* self, const char* name) {
    // Stack-local MSVC std::string (0x1C bytes on MSVCP80).
    alignas(8) unsigned char str[0x1C];
    void* slot = ext_005C7340();

    // str = std::string(name)
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(str, name);

    void* vec = *static_cast<void**>(self);
    (void)ext_00475960(vec, str, &slot, true);

    // ~std::string()
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(str);
}
} // namespace lift_005CDB90

// [0x005C17B0] sub_005C17B0 (165 bytes)
namespace lift_005C17B0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// MSVCP80 import slots (RDATA): std::basic_string<char>::basic_string(const char*) and ::~basic_string().
// Used through their slot values as function pointers, as in the other lifted callers.
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

namespace {
// Absolute-address view of the image globals at 0x00B43D44 (static object) and 0x00B43D48 (its init guard).
inline void* image_addr(uint32_t va) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(va));
}
} // namespace

// @name insertCStrWithStaticKeyIntoVector_005C17B0
// @summary Lazily initializes the static object at 0x00B43D44 (guard bit 0 at 0x00B43D48, vtable 0x009620F4), builds a temporary std::string from the argument, inserts it into the vector at this->[0] via sub_00475960 with the static object as the key slot and flag 1, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005C17B0(void* self, const char* arg) {
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);
    using StaticInit = uint32_t(__thiscall*)(void*, uint32_t);
    using Insert = bool(__thiscall*)(void*, const void*, const void*, bool);

    // One-time initialization of the static object guarded by bit 0 of 0x00B43D48.
    uint8_t* const guard = static_cast<uint8_t*>(image_addr(0x00B43D48));
    void* const staticObj = image_addr(0x00B43D44);
    if ((*guard & 1u) == 0) {
        *guard |= 1u;
        // Original passed no value; the stored value is overwritten by the vtable store below,
        // so only the callee's side effects on the object matter here.
        reinterpret_cast<StaticInit>(&ext_0067A670)(staticObj, 0u);
        *static_cast<uint32_t*>(staticObj) = 0x009620F4u;
    }

    // Temporary MSVC std::string (0x1C bytes) in the local frame, built from the argument.
    alignas(8) unsigned char str[0x1C];
    reinterpret_cast<StringCtor>(mem_00924FE4)(str, arg);

    // Key slot: pointer to the static object, passed by address as the second argument.
    void* keySlot = staticObj;

    // Receiver is the first dword of self (original: mov ecx, [esi]).
    void* const receiver = lift_field<void*>(self, 0);
    reinterpret_cast<Insert>(&ext_00475960)(receiver, str, &keySlot, true);

    reinterpret_cast<StringDtor>(mem_00924FF4)(str);
}
} // namespace lift_005C17B0

// [0x005CC7D0] sub_005CC7D0 (335 bytes)
namespace lift_005CC7D0 {
// Known callee 0x005CC2F0 (124B): initializes the freshly allocated object (thiscall, ECX = self); returns eax.
extern void* __thiscall ext_005CC2F0(void* self); // NMData::CollisionModelData::ctor_005CC2F0
// Known callee 0x005CC390 (131B): thiscall, ECX = self, one stack arg (the RTDynamicCast result); returns eax.
extern void* __thiscall ext_005CC390(void* self, void* arg); // SubObject::construct
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast).
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocates the 0x1A0-byte object).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x005C3390: getTypeNameWrapped (fills a std::string with the type_info name and returns a pointer to it).
extern void* ext_005C3390(void* outStr); // getTypeNameWrapped
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall; stores c_str() as the message, sets vtable, copies the std::string; returns self).
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException).
extern void ext_006A6DD2(void* obj, uint32_t throwInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 std::string constructor from const char* (IAT slot 0x00924FE4), thiscall.
extern void* (__thiscall* mem_00924FE4)(void* self, const char* str);
// MSVCP80 std::string operator+ (IAT slot 0x00924FD0): hidden return buffer, lhs, rhs.
extern void* (__cdecl* mem_00924FD0)(void* ret, const void* lhs, const void* rhs);

// @name descriptiveName_005CC7D0
// @summary If arg is null, allocates a 0x1A0-byte object and returns ext_005CC2F0 on it (or null on allocation failure). Otherwise dynamic-casts arg; on success allocates a 0x1A0-byte object and returns ext_005CC390(obj, castResult). On cast failure builds a "<type name>"-based message and throws a StringExceptionWithMember.
void* fn_005CC7D0(void* arg) {
    // The MSVC SEH frame (fs:[0] chain, try-state writes) is compiler bookkeeping with no
    // portable equivalent and is omitted; the data flow is kept.
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x1A0u);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005CC2F0(obj);
    }

    void* castResult = ext_006A6E9E(arg, 0, 0x00A8AFF4u, 0x00A2FC0Cu, 0);
    if (castResult != nullptr) {
        void* obj = ext_006A5C62(0x1A0u);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005CC390(obj, castResult);
    }

    alignas(4) uint8_t typeName[0x1C];
    alignas(4) uint8_t literal[0x1C];
    alignas(4) uint8_t concat[0x1C];
    alignas(4) uint8_t excObj[0x20];

    void* typeNameStr = ext_005C3390(typeName);
    mem_00924FE4(literal, "Incorrect source type for cloning ");
    mem_00924FD0(concat, literal, typeNameStr);
    ext_00403560(excObj, concat);
    ext_006A6DD2(excObj, 0x009D47A4u);
    return nullptr;
}
} // namespace lift_005CC7D0

// [0x005C1860] sub_005C1860 (165 bytes)
namespace lift_005C1860 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, void* a1, void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B43D50;
extern int mem_00B43D4C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 std::string entry points, loaded from the IAT slots.
using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// @name registerNameOnce_005C1860
// @summary Lazily initializes a function-local static guard/slot, builds a temporary std::string from the name argument, inserts it into the vector at self->[0] via ext_00475960 with a3=true, then destroys the temporary.
// @field Unknown +0x00 void* vector
void fn_005C1860(void* self, const char* name) {
    auto* base = static_cast<unsigned char*>(self);

    // One-time initialization guarded by bit 0 of the byte at mem_00B43D50.
    auto& guard = *reinterpret_cast<unsigned char*>(&mem_00B43D50);
    if ((guard & 1) == 0) {
        guard |= 1;
        ext_0067A670(&mem_00B43D4C, 0);
        mem_00B43D4C = 0x009622A4;
    }

    // Temporary std::string (MSVC 8 layout, 0x1C bytes) constructed from name.
    alignas(8) unsigned char tmp[0x1C];
    auto ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    ctor(tmp, name);

    // a2 is a stack slot holding the constant 0x00B43D4C.
    uint32_t slot = 0x00B43D4C;
    void* vec = *reinterpret_cast<void**>(base);
    ext_00475960(vec, tmp, &slot, true);

    auto dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);
    dtor(tmp);
}
} // namespace lift_005C1860

// [0x005CC920] sub_005CC920 (335 bytes)
namespace lift_005CC920 {
// ---------------------------------------------------------------------------
// Callees (x86 MSVC 2005 ABI at each call site; prototypes typed to match args)
// ---------------------------------------------------------------------------

// Known callee 0x005C3390: getTypeNameWrapped. Fills out_str with the type name and returns out_str.
extern void* ext_005C3390(void* out_str); // getTypeNameWrapped
// Known callee 0x005CC520: init for a freshly allocated 0x19c-byte object (thiscall, no stack args).
extern void* ext_005CC520(void* self); // NMData::CollisionModelData::ctor
// Known callee 0x005CC5C0: init for a freshly allocated 0x19c-byte object, taking the cast result.
extern void* ext_005CC5C0(void* self, void* casted); // NMData::FluidObjectData::ctorFromOther_005CC5C0
// Known callee 0x00403560: StringExceptionWithMember::ctor. Stores c_str() of src and copy-constructs the string at +0x0C.
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new(size) in MFC80).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast.
extern void* ext_006A6E9E(void* in, ptrdiff_t vfdelta, const void* src_type,
                              const void* dst_type, int is_reference);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException. Never returns.
[[noreturn]] void ext_006A6DD2(void* exc, const void* throw_info);

// ---------------------------------------------------------------------------
// Data references
// ---------------------------------------------------------------------------

// IAT slots: MSVCP80 basic_string(const char*) and operator+(string, string).
extern void* mem_00924FE4;
extern void* mem_00924FD0;
// .rdata: string literal, RTTI type descriptors used by the cast and the throw.
extern char mem_0092F9D4; // "Incorrect source type for cloning "
extern char mem_00A8AFF4;
extern char mem_00A2FBE4;
extern char mem_009D47A4;

// Opaque MSVC std::string (0x1C bytes, MSVCP80 layout). Only ever passed by address.
struct MsvcString {
    alignas(4) unsigned char raw[0x1C];
};

using StringCtorCStrFn = void* (__thiscall*)(void* self, const char* s);
using StringConcatFn = void* (__cdecl*)(void* sret, const void* lhs, const void* rhs);

// @name castOrCreateOrThrow_005CC920
// @summary If arg is null, create and init a 0x19c-byte object; otherwise RTTI-cast arg to the target type and create+init an object from it, or throw a StringExceptionWithMember built from the source type name when the cast fails.
void* fn_005CC920(void* arg) {
    // Null-argument path (asm 005CCA1D..005CCA6E): allocate and init.
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x19c);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_005CC520(obj);
        return obj;
    }

    // Cast path (asm 005CC947..005CC963): __RTDynamicCast(arg, 0, src, dst, 0).
    void* casted = ext_006A6E9E(arg, 0, &mem_00A8AFF4, &mem_00A2FBE4, 0);
    if (casted == nullptr) {
        // Failure path (asm 005CC9BB..005CCA18): build message and throw.
        MsvcString type_name;
        void* type_name_ptr = ext_005C3390(&type_name);

        MsvcString prefix;
        void* prefix_ptr = (*reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4))(&prefix, &mem_0092F9D4);

        MsvcString message;
        void* message_ptr = (*reinterpret_cast<StringConcatFn*>(&mem_00924FD0))(&message, prefix_ptr, type_name_ptr);

        // Exception object (asm frame slot at esp+0x60). Size not recovered; >= 0x28 covers the +0x0C string.
        alignas(8) unsigned char exc[0x28];
        ext_00403560(exc, message_ptr);
        ext_006A6DD2(exc, &mem_009D47A4);
    }

    // Success path (asm 005CC965..005CC9A2): allocate and init from casted.
    void* obj = ext_006A5C62(0x19c);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_005CC5C0(obj, casted);
    return obj;
}
} // namespace lift_005CC920

// [0x005C1910] sub_005C1910 (165 bytes)
namespace lift_005C1910 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (metadata); called here with ECX = &mem_00B43D54 and no stack args during the static guard init.
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall: ECX = this->field_0x00, pushes a1, a2, a3 = 1).
extern void __thiscall ext_00475960(void* self, void* a1, void* a2, DWORD a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B43D58;
extern int mem_00B43D54;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertLiteralIntoSortedVector
// @summary Lazily initializes a function-local static std::string, builds a temporary std::string from the stack argument, inserts it into the sorted vector at this->field_0x00 (throwing on duplicates via ext_00475960), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005C1910(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Function-local static guard (bit 0 of mem_00B43D58).
    if ((mem_00B43D58 & 1) == 0) {
        mem_00B43D58 |= 1;
        ext_0067A670(&mem_00B43D54);      // thiscall, ECX = &static object, no stack args
        mem_00B43D54 = 0x00962454;        // post-construction store into the static's first DWORD
    }

    // Frame scratch mirroring the asm stack layout:
    //   frame+0 : address passed as a2
    //   frame+4 : slot holding the static object's address, passed as a1
    //   frame+8 : temporary std::string (MSVC 2005 layout, 0x1C bytes)
    alignas(8) unsigned char frame[0x24] = {};
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    unsigned char* tmpStr = frame + 8;
    strCtor(tmpStr, arg);

    void** slot = reinterpret_cast<void**>(frame + 4);
    *slot = &mem_00B43D54;

    // ECX = *(DWORD*)self; stack: a1 = slot, a2 = frame, a3 = 1.
    void* thisObj = lift_field<void*>(self, 0);
    ext_00475960(thisObj, slot, frame, 1);

    strDtor(tmpStr);
}
} // namespace lift_005C1910

// [0x005C19C0] sub_005C19C0 (165 bytes)
namespace lift_005C19C0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, self = ECX; stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall, self = ECX; a1 = std::string*, a2 = const void* key slot; a3 = throw-on-duplicate flag.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Static object guarded by the one-time-init flag byte at mem_00B43D60 (bit 0).
extern int mem_00B43D60;
extern int mem_00B43D5C;
// MSVCP80 std::string ctor/dtor IAT slots used by the original; replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameOnce_005C19C0
// @summary One-time initializes a static object (guard bit 0 of mem_00B43D60), then inserts a copy of the given std::string into the sorted vector at self+0x00 with duplicate-throwing semantics.
// @field Unknown +0x00 void* field_0x00
void fn_005C19C0(void* self, const char* name) {
    auto* guard = reinterpret_cast<uint8_t*>(&mem_00B43D60);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B43D5C, 0);
        // Install the static object's vtable pointer (value from the original code).
        *reinterpret_cast<DWORD*>(&mem_00B43D5C) = 0x00962604;
    }

    (void)&mem_00924FE4;  // metadata-only: original std::string ctor slot
    (void)&mem_00924FF4;  // metadata-only: original std::string dtor slot
    std::string tmp(name);
    const void* slot = &mem_00B43D5C;
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &tmp, &slot, true);
}
} // namespace lift_005C19C0

// [0x005CC2F0] sub_005CC2F0 (124 bytes)
namespace lift_005CC2F0 {
// Known callee 0x005C4020: NMData::CollisionModelData::vfunc_33 (Sets the string at +0x17C from a literal, clears the u32 at +0x198, sets three flag bytes to 1 and clears one, then chains to the base class vfunc_33.)
extern void ext_005C4020(void* self); // NMData::CollisionModelData::vfunc_33
extern void ext_005CC100(void* self); // NMData::CollisionModelDataBase::CollisionModelDataBase

// @name NMData::CollisionModelData::ctor_005CC2F0
// @class NMData::CollisionModelData
// @summary Constructor body: runs base init (ext_005CC100), installs the vtable pointers at +0x00..+0x0C and +0x150..+0x158, then calls ext_005C4020 (vfunc_33).
// @field NMData::CollisionModelData +0x00 uint32_t vptr_primary
// @field NMData::CollisionModelData +0x04 uint32_t vptr_base1
// @field NMData::CollisionModelData +0x08 uint32_t vptr_base2
// @field NMData::CollisionModelData +0x0C uint32_t vptr_base3
// @field NMData::CollisionModelData +0x150 uint32_t vptr_sub1
// @field NMData::CollisionModelData +0x154 uint32_t vptr_sub2
// @field NMData::CollisionModelData +0x158 uint32_t vptr_sub3
void fn_005CC2F0(void* self) {
    ext_005CC100(self);

    lift_field<uint32_t>(self, 0x00) = 0x965704;
    lift_field<uint32_t>(self, 0x04) = 0x9656BC;
    lift_field<uint32_t>(self, 0x08) = 0x96567C;
    lift_field<uint32_t>(self, 0x0C) = 0x96562C;
    lift_field<uint32_t>(self, 0x150) = 0x965614;
    lift_field<uint32_t>(self, 0x154) = 0x96560C;
    lift_field<uint32_t>(self, 0x158) = 0x965600;

    ext_005C4020(self);
}
} // namespace lift_005CC2F0

// [0x005CF340] sub_005CF340 (146 bytes)
namespace lift_005CF340 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new; cdecl, takes size)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00648220: sub_00648220 (212B, __thiscall, returns pointer)
extern void* __thiscall ext_00648220(void* self); // VMCSModes::DefaultImplementation::initObjectWithFloatBlock_00648220
// Known callee 0x00648300: UnknownDerived::~UnknownDerived (__thiscall destructor)
extern void __thiscall ext_00648300(void* self); // UnknownDerived::~UnknownDerived
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete; cdecl, takes pointer)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00647C70: sub_00647C70 (__thiscall, two stack args)
extern void __thiscall ext_00647C70(void* self, uint32_t arg1, uint32_t arg2); // GWCCategoryItem::vfunc_5

// @name VMCSModes::DefaultImplementation::replaceOwnedObject_005CF340
// @class VMCSModes::DefaultImplementation
// @summary Replaces the object owned at +0xac with a freshly allocated 0xa8-byte object, destroying and freeing the previous one, then calls the follow-up initializer.
// @field Unknown +0xac void* ownedObject
void __thiscall fn_005CF340(void* self, uint32_t arg1) {
    // Allocate a new 0xa8-byte object (operator new).
    void* newObj = ext_006A5C62(0xa8);

    // Initialize the new object if allocation succeeded; result becomes the new owned pointer.
    void* newOwned = nullptr;
    if (newObj != nullptr) {
        newOwned = ext_00648220(newObj);
    }

    // Destroy and free the previously owned object, if it differs and is non-null.
    void* oldOwned = lift_field<void*>(self, 0xac);
    if (newOwned != oldOwned && oldOwned != nullptr) {
        ext_00648300(oldOwned);
        ext_006A5C5C(oldOwned);
    }

    // Store the new owned pointer, then run the follow-up call on the new object.
    lift_field<void*>(self, 0xac) = newOwned;
    ext_00647C70(newOwned,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                 arg1);
}
} // namespace lift_005CF340

// [0x005C1A70] sub_005C1A70 (165 bytes)
namespace lift_005C1A70 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B43D68;
extern int mem_00B43D64;
// MSVCP80 std::string ctor/dtor import slots; native std::string below performs the same work.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameOrThrow_005C1A70
// @summary Lazily initializes a function-local static object, then inserts a std::string built from name into the sorted vector held at *self (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005C1A70(void* self, const char* name) {
    // Function-local static guard: bit 0 of mem_00B43D68 marks the static at mem_00B43D64 as constructed.
    uint32_t& guard = reinterpret_cast<uint32_t&>(mem_00B43D68);
    void* const staticObj = &mem_00B43D64;
    if ((guard & 1u) == 0) {
        guard |= 1u;
        ext_0067A670(staticObj, 0);
        reinterpret_cast<uint32_t&>(mem_00B43D64) = 0x009627B4u;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string key(name);
    void* const tag = staticObj;
    ext_00475960(*static_cast<void**>(self), &key, &tag, true);
}
} // namespace lift_005C1A70

// [0x005CC520] sub_005CC520 (124 bytes)
namespace lift_005CC520 {
// @name NMData::CollisionModelData::ctor
// @summary Auto-lifted identical-shape clone of 0x005CC2F0 (NMData::CollisionModelData::ctor_005CC2F0).
// Known callee 0x005C4020: NMData::CollisionModelData::vfunc_33 (Sets the string at +0x17C from a literal, clears the u32 at +0x198, sets three flag bytes to 1 and clears one, then chains to the base class vfunc_33.)
extern void ext_005C44A0(void* self); // NMData::FluidObjectData::vfunc_33
extern void ext_005CC100(void* self); // NMData::CollisionModelDataBase::CollisionModelDataBase

// @class NMData::CollisionModelData
// @field NMData::CollisionModelData +0x00 uint32_t vptr_primary
// @field NMData::CollisionModelData +0x04 uint32_t vptr_base1
// @field NMData::CollisionModelData +0x08 uint32_t vptr_base2
// @field NMData::CollisionModelData +0x0C uint32_t vptr_base3
// @field NMData::CollisionModelData +0x150 uint32_t vptr_sub1
// @field NMData::CollisionModelData +0x154 uint32_t vptr_sub2
// @field NMData::CollisionModelData +0x158 uint32_t vptr_sub3
void fn_005CC520(void* self) {
    ext_005CC100(self);

    lift_field<uint32_t>(self, 0x00) = 0x96590C;
    lift_field<uint32_t>(self, 0x04) = 0x9658C4;
    lift_field<uint32_t>(self, 0x08) = 0x965884;
    lift_field<uint32_t>(self, 0x0C) = 0x965834;
    lift_field<uint32_t>(self, 0x150) = 0x965820;
    lift_field<uint32_t>(self, 0x154) = 0x965818;
    lift_field<uint32_t>(self, 0x158) = 0x96580C;

    ext_005C44A0(self);
}
} // namespace lift_005CC520

// [0x005C1B20] sub_005C1B20 (165 bytes)
namespace lift_005C1B20 {
// Static-init guard / static object storage (image globals).
extern int mem_00B43D70;
extern int mem_00B43D6C;
// MSVCP80 std::string thunks (IAT slots).
extern int mem_00924FE4; // basic_string(const char*) ctor
extern int mem_00924FF4; // basic_string() dtor

// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (initializes the static object at ECX; called with no stack args here)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (inserts copy of the std::string at a1 into sorted vector self; throws on duplicate when a3)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960

using str_ctor_fn = void (__thiscall*)(void* self, const char* s);
using str_dtor_fn = void (__thiscall*)(void* self);

// @name InsertStaticNameOrThrow_005C1B20
// @summary Lazily initializes a static object, copies C string a1 into a std::string temp and inserts it into the sorted vector at *self (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_005C1B20(void* self, const char* a1) {
    if ((mem_00B43D70 & 1) == 0) {
        mem_00B43D70 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B43D6C));
        mem_00B43D6C = 0x00962964;
    }

    // Stack slot holding the static object's address; passed by pointer to the insert.
    void* slot = reinterpret_cast<void*>(&mem_00B43D6C);

    // MSVC std::string (24 bytes) built through the MSVCP80 IAT slots; dtor runs on scope exit (incl. unwind).
    unsigned char tmp[0x18];
    (*reinterpret_cast<str_ctor_fn*>(&mem_00924FE4))(tmp, a1);
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() { (*reinterpret_cast<str_dtor_fn*>(&mem_00924FF4))(p); }
    } tmpGuard{tmp};

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005C1B20

// [0x005C1BD0] sub_005C1BD0 (165 bytes)
namespace lift_005C1BD0 {
// Callee 0x0067A670: thiscall, ECX = &mem_00B43D74 (one-time static constructor).
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; self = vector, a1 = std::string*, a2 = void** slot, a3 = throw-on-duplicate flag).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Function-local static guard byte (bit 0 = initialized) and the static object it guards.
extern int mem_00B43D78;
extern int mem_00B43D74;
// MSVCP80 std::string(const char*) constructor IAT slot (thiscall, one stack arg).
extern int mem_00924FE4;
// MSVCP80 std::string destructor IAT slot (thiscall, no stack args).
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_005C1BD0
// @summary Lazily initializes a guarded static object, builds a temporary MSVC std::string from the C-string arg, inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the throw flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005C1BD0(void* self, const char* arg) {
    // SEH unwind-state bookkeeping (fs:[0] frame, state -1/0) is compiler
    // scaffolding and is omitted; it has no program semantics.

    // One-time initialization of the guarded static object at mem_00B43D74.
    uint8_t* guard = reinterpret_cast<uint8_t*>(&mem_00B43D78);
    if ((*guard & 0x01) == 0) {
        *guard |= 0x01;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B43D74));
        *reinterpret_cast<uint32_t*>(&mem_00B43D74) = 0x00962B14u;
    }

    // Slot whose value is the address of the guarded static (passed by pointer below).
    void* slot = reinterpret_cast<void*>(&mem_00B43D74);

    // Temporary MSVC std::string (28 bytes) copy of arg, built via the IAT ctor.
    constexpr size_t kStdStringSize = 0x1C;
    alignas(8) unsigned char tmp[kStdStringSize];
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(tmp, arg);

    // Vector ECX is the first field of this.
    ext_00475960(lift_field<void*>(self, 0x00), tmp, &slot, true);

    // Destroy the temporary std::string.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);
}
} // namespace lift_005C1BD0

// [0x005CC390]
namespace lift_005CC390 {
void ext_005CC100(void* self);
void ext_005C86A0(void* self, uint32_t arg);
extern uint8_t mem_00965704[];
extern uint8_t mem_009656BC[]; // "PmX"
extern uint8_t mem_0096567C[];
extern uint8_t mem_0096562C[];
extern uint8_t mem_00965614[];
extern uint8_t mem_0096560C[];
extern uint8_t mem_00965600[]; // "p/\\"

// @name SubObject::construct
// @class SubObject
// @summary Constructor: runs base init, installs vtable and string/callback pointers, then calls follow-up init with the argument.
// @field SubObject +0x00 uint32_t vtable
// @field SubObject +0x04 uint32_t field_0x04
// @field SubObject +0x08 uint32_t field_0x08
// @field SubObject +0x0C uint32_t field_0x0C
// @field SubObject +0x150 uint32_t field_0x150
// @field SubObject +0x154 uint32_t field_0x154
// @field SubObject +0x158 uint32_t field_0x158
void* sub_005CC390(void* self, uint32_t arg) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_005CC100(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = (uint32_t)(uintptr_t)mem_00965704;
    *reinterpret_cast<uint32_t*>(p + 0x04) = (uint32_t)(uintptr_t)mem_009656BC;
    *reinterpret_cast<uint32_t*>(p + 0x08) = (uint32_t)(uintptr_t)mem_0096567C;
    *reinterpret_cast<uint32_t*>(p + 0x0C) = (uint32_t)(uintptr_t)mem_0096562C;
    *reinterpret_cast<uint32_t*>(p + 0x150) = (uint32_t)(uintptr_t)mem_00965614;
    *reinterpret_cast<uint32_t*>(p + 0x154) = (uint32_t)(uintptr_t)mem_0096560C;
    *reinterpret_cast<uint32_t*>(p + 0x158) = (uint32_t)(uintptr_t)mem_00965600;
    ext_005C86A0(self, arg);
    return self;
}
} // namespace lift_005CC390

// [0x005C1C80] sub_005C1C80 (165 bytes)
namespace lift_005C1C80 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00B43D80;
extern DWORD mem_00B43D7C;
// MSVCP80 std::string ctor/dtor import slots (called indirectly through the IAT).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);

// @name InsertStaticTaggedStringIntoVector
// @summary Lazily initializes the static std::string at 0xB43D7C, builds a temporary std::string from the C-string argument, and inserts it into the sorted vector owned by self (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005C1C80(void* self, const char* arg) {
    // Guard-initialize the static string object (bit 0 of the guard DWORD).
    if ((mem_00B43D80 & 1u) == 0) {
        mem_00B43D80 |= 1u;
        ext_0067A670(&mem_00B43D7C);
        mem_00B43D7C = 0x962cc4u;
    }

    // Temporary std::string built from the argument (MSVC x86 std::string is 0x1C bytes).
    alignas(4) unsigned char tmp[0x1C];
    mem_00924FE4(tmp, arg);

    // Context slot: a stack DWORD holding the address of the static object.
    DWORD slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B43D7C));

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    mem_00924FF4(tmp);
}
} // namespace lift_005C1C80

// [0x005C2360] sub_005C2360 (165 bytes)
namespace lift_005C2360 {
// @name InsertCStrIntoSortedVectorUnique_005C2360
// @summary One-time static init of the object at 0xB43D84, then builds a temporary std::string from a C string and inserts it into the sorted vector at *this via ext_00475960 with the duplicate-throw flag set; destroys the temporary afterwards.
// @field Unknown +0x00 void* field_0x00

// Callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall; ECX = static object; no stack argument at this call site).
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; (self, const std::string* a1, const void* a2, bool a3)).
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, DWORD a3); // Vector::InsertUniqueOrThrow_00475960
// Guard dword for the function-local static at 0x00B43D84 (bit 0 = initialized).
extern int mem_00B43D88;
// Function-local static object storage (first dword is the vtable/data pointer).
extern int mem_00B43D84;
// Import slot for MSVCP80 std::string(const char*) constructor (thiscall, one stack arg).
extern int mem_00924FE4;
// Import slot for MSVCP80 std::string destructor (thiscall, no stack args).
extern int mem_00924FF4;

void fn_005C2360(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] chain, state-word writes) is compiler bookkeeping and is omitted.

    // One-time initialisation of the static object at 0xB43D84 (guard = bit 0 of 0xB43D88).
    if ((mem_00B43D88 & 1) == 0) {
        mem_00B43D88 |= 1;
        ext_0067A670(&mem_00B43D84);                    // mov ecx, 0xb43d84; call 0x67a670
        mem_00B43D84 = 0x0096195C;                      // mov [0xb43d84], 0x96195c
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // ECX = *(void**)self; stack: &tmpStr, &slot (slot holds the address of the static object), 1.
    const void* staticObj = &mem_00B43D84;
    const void* slot = staticObj;
    void* vecObj = lift_field<void*>(self, 0x00);
    ext_00475960(vecObj, tmpStr, &slot, 1);

    strDtor(tmpStr);
}
} // namespace lift_005C2360

// [0x005C2690] sub_005C2690 (165 bytes)
namespace lift_005C2690 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00B43D90;
extern int mem_00B43D8C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertNameOnce
// @summary Lazily initializes a function-local static object (guarded by bit 0 of mem_00B43D90), then builds a std::string from the C-string argument and inserts it into the sorted vector at this->field_0x00 with the duplicate-throw flag set.
// @field Unknown +0x00 void* field_0x00
void fn_005C2690(void* self, const char* a1) {
    // One-time construction of the static object at mem_00B43D8C.
    uint32_t& guard = lift_field<uint32_t>(&mem_00B43D90, 0);
    if ((guard & 1u) == 0) {
        guard |= 1u;
        using InitFn = void (*)(void*);
        reinterpret_cast<InitFn>(reinterpret_cast<void*>(&ext_0067A670))(&mem_00B43D8C);
        lift_field<uint32_t>(&mem_00B43D8C, 0) = 0x961A34u;
    }

    // Import slots mem_00924FE4 / mem_00924FF4 (MSVCP80 basic_string ctor/dtor)
    // are replaced here by RAII std::string construction and destruction.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    void* vec = lift_field<void*>(self, 0);
    void* slot = reinterpret_cast<void*>(&mem_00B43D8C);
    using InsertFn = bool (*)(void*, const void*, const void*, bool);
    reinterpret_cast<InsertFn>(reinterpret_cast<void*>(&ext_00475960))(vec, &tmp, &slot, true);
}
} // namespace lift_005C2690

// [0x005CE210]
namespace lift_005CE210 {
// 0x1c-byte MSVC8 std::string passed by value
struct StdString28 { unsigned char raw[0x1c]; };

extern void* ext_005CDFB0(); // getStaticObject_00B44578
extern void ext_005CE010(StdString28 s, int flag); // registerBoolStringEntry_005CE010
extern void ext_005CE110(StdString28 s, int flag); // registerStaticStringEntry_005CE110
extern void* mem_00A9EDCC;
extern void* mem_00A9EF18;
extern void* mem_00924FE4; // basic_string::basic_string(const char*) (thiscall, IAT)

static void construct_string(StdString28* out, const char* src)
{
    typedef void (__thiscall *Ctor)(StdString28*, const char*);
    (*(Ctor*)&mem_00924FE4)(out, src);
}

// @name registerStaticEntries_005CE210
// @summary Initializes the static object, then registers two string entries via the helper register functions.
void sub_005CE210()
{
    ext_005CDFB0();
    StdString28 a;
    construct_string(&a, *(const char**)&mem_00A9EDCC);
    ext_005CE010(a, 1);
    StdString28 b;
    construct_string(&b, *(const char**)&mem_00A9EF18);
    ext_005CE110(b, 1);
}
} // namespace lift_005CE210

// [0x005C2740] sub_005C2740 (165 bytes)
namespace lift_005C2740 {
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00B43D98;
extern uint32_t mem_00B43D94;
extern uint32_t mem_00924FE4; // import: basic_string(const char*)
extern uint32_t mem_00924FF4; // import: ~basic_string()

// @name Registry::AddUniqueName
// @class Registry
// @summary Inserts a string built from the given C string into the sorted vector at *this, throwing if already present.
// @field Registry +0x00 void* names
void fn_005C2740(void* self, const char* name) {
    if (!(mem_00B43D98 & 1)) {
        mem_00B43D98 |= 1;
        ext_0067A670(&mem_00B43D94, 0);
        mem_00B43D94 = 0x961be4;
    }
    alignas(8) char str[32];
    ((void(*)(void*, const char*))(uintptr_t)mem_00924FE4)(str, name);
    const void* slot = &mem_00B43D94;
    ext_00475960(*(void**)self, str, &slot, true);
    ((void(*)(void*))(uintptr_t)mem_00924FF4)(str);
}
} // namespace lift_005C2740

// [0x005C27F0] sub_005C27F0 (165 bytes)
namespace lift_005C27F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B43DA0;
extern int mem_00B43D9C;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

constexpr uint32_t kStaticObjVTable = 0x00960954;
constexpr size_t kMsvcStdStringSize = 0x1C;

// Temporary MSVC std::string. Its destructor (IAT slot mem_00924FF4) runs on
// scope exit, which mirrors the cleanup the original SEH unwind performed.
struct TempStdString {
    alignas(8) unsigned char bytes[kMsvcStdStringSize];

    ~TempStdString() {
        auto dtor = *reinterpret_cast<void (* const*)(void*)>(&mem_00924FF4);
        dtor(bytes);
    }
};

}  // namespace

// @name insertStaticNameKey_005C27F0
// @summary Lazily constructs a static std::string at 0x00B43D9C, then inserts a copy of the given C string into the sorted vector at self->field_0x00 (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005C27F0(void* self, const char* name) {
    // One-time construction of the static object (guard bit 0 at 0x00B43DA0).
    uint8_t& guard = *reinterpret_cast<uint8_t*>(&mem_00B43DA0);
    if ((guard & 0x01) == 0) {
        guard |= 0x01;
        ext_0067A670(&mem_00B43D9C);
        *reinterpret_cast<uint32_t*>(&mem_00B43D9C) = kStaticObjVTable;
    }

    // Build a temporary std::string from the C string argument.
    TempStdString tmp;
    (void)&mem_00924FF4;  // temp's destructor (IAT slot) runs on scope exit
    auto ctor = *reinterpret_cast<void (* const*)(void*, const char*)>(&mem_00924FE4);
    ctor(tmp.bytes, name);

    // Second argument is a pointer to a cell holding the static object's address.
    const void* staticRef = &mem_00B43D9C;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp.bytes, &staticRef, true);
}
} // namespace lift_005C27F0

// [0x005C2920] sub_005C2920 (165 bytes)
namespace lift_005C2920 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B43DA8;
extern int mem_00B43DA4;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// IAT slots: the linker places the imported function pointer at the address named by mem_X.
template <class F>
F importAt(int& slot) {
    return *reinterpret_cast<F*>(&slot);
}

// MSVCP80 std::basic_string<char> ctor (const char*) and dtor, __thiscall: this = first arg.
using StringCtorFn = void (*)(void* self, const char* s);
using StringDtorFn = void (*)(void* self);

} // namespace

// @name insertNameIntoSortedVector_005C2920
// @summary One-time guarded init of the static object at mem_00B43DA4, then builds a temporary std::string from the argument and inserts it (throwing on duplicate) into the vector referenced by self's first pointer, destroying the temporary afterwards.
// @field Unknown +0x00 void* sortedVecPtr
void fn_005C2920(void* self, const char* name) {
    // Guard bit 0 of mem_00B43DA8: run the static initializer only once.
    if ((mem_00B43DA8 & 1) == 0) {
        mem_00B43DA8 |= 1;
        // The original passes an uninitialised stack slot here; it is overwritten below, so 0 is passed.
        ext_0067A670(&mem_00B43DA4, 0);
        mem_00B43DA4 = 0x961D94;
    }

    // Temporary std::string (MSVC80 layout, opaque storage) built from the argument.
    alignas(8) unsigned char tmp[0x20] = {};
    StringCtorFn stringCtor = importAt<StringCtorFn>(mem_00924FE4);
    stringCtor(tmp, name);

    // The original stores the address of mem_00B43DA4 into a stack slot and passes its address as a2.
    uintptr_t staticAddr = reinterpret_cast<uintptr_t>(&mem_00B43DA4);
    uint32_t slot = static_cast<uint32_t>(staticAddr);

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    StringDtorFn stringDtor = importAt<StringDtorFn>(mem_00924FF4);
    stringDtor(tmp);
}
} // namespace lift_005C2920

// [0x005C29D0] sub_005C29D0 (165 bytes)
namespace lift_005C29D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
// Callee-cleaned thiscall: ECX = self (the vector pointer loaded from [self]), three stack args.
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// Called here with ECX = &mem_00B43DAC and no stack arguments (one-time static init).
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B43DB0;
extern int mem_00B43DAC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name addUniqueNameOrThrow_005C29D0
// @summary Lazily initializes a static object (guard bit 0 of mem_00B43DB0), builds a temporary std::string from a1, inserts it uniquely into the vector owned by self (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_005C29D0(void* self, const char* a1) {
    using CtorFn = void (*)(void* thisp, const char* arg);
    using DtorFn = void (*)(void* thisp);

    // One-time guarded init of the static object at mem_00B43DAC (vtable store 0x00961E6C).
    if ((mem_00B43DB0 & 1) == 0) {
        mem_00B43DB0 |= 1;
        ext_0067A670(static_cast<void*>(&mem_00B43DAC));
        mem_00B43DAC = 0x00961E6C;
    }

    // Temporary std::string (sizeof 0x1C, MSVC80 layout) built from a1 via the imported ctor.
    alignas(8) unsigned char tmp[0x1C];
    auto ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(static_cast<void*>(tmp), a1);

    // Slot holding the address of the static object; its address is passed as a2.
    const void* slot = static_cast<const void*>(&mem_00B43DAC);

    // ecx = [self]; InsertUniqueOrThrow(tmp, &slot, true)
    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, static_cast<const void*>(tmp), static_cast<const void*>(&slot), true);

    // Destroy the temporary std::string via the imported dtor.
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(static_cast<void*>(tmp));
}
} // namespace lift_005C29D0

// [0x005CE450]
namespace lift_005CE450 {
// @name resolveTransformNodeMaterialName_005CE450
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Resolves "TransformNode" from arg0 and registers "materialName" with a static helper object.


extern uint32_t* __thiscall ext_005CE260(void* self, uint32_t* out, const char* key); // ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::resolveStringKeyedValue_005CE260
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern void __thiscall ext_004BE400(void* self, const char* name, void* value); // StringSet::InsertName

extern uint32_t mem_00B445A4;
extern uint32_t mem_00B445A0;
extern const char mem_00945310[]; // "TransformNode"
extern uint32_t mem_0096552C;
extern const char mem_00965A64[]; // "materialName"

void __cdecl fn_005CE450(void* arg0) {
    uint32_t local_out = 0;
    ext_005CE260(arg0, &local_out, mem_00945310);

    if ((mem_00B445A4 & 1u) == 0) {
        mem_00B445A4 |= 1u;
        ext_0067A670(&mem_00B445A0);
        mem_00B445A0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0096552C));
    }

    ext_004BE400(&local_out, mem_00965A64, &mem_00B445A0);
}
} // namespace lift_005CE450

// [0x005C2A80] sub_005C2A80 (165 bytes)
namespace lift_005C2A80 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall; one stack argument, stored into self[0]).
extern void __thiscall ext_0067A670(uint32_t self, uint32_t value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall, 3 stack args; returns bool).
extern uint8_t __thiscall ext_00475960(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3); // Vector::InsertUniqueOrThrow_00475960

// One-time initialization guard word and the static object at 0x00B43DB4.
extern uint32_t mem_00B43DB8;
extern uint32_t mem_00B43DB4;
// MSVCP80 std::basic_string<char> ctor (from c-string) and dtor import slots.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

namespace {
inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
} // namespace

// @name insertNameUniqueOnce
// @summary Lazily runs the one-time static init (guard bit 0 of 0xB43DB8, then stores vtable 0x961F44 into 0xB43DB4), builds a std::string from the C-string argument, inserts it into the sorted vector at self->field_0x00 with the throw-on-duplicate flag set, and destroys the temporary.
// @field Unknown +0x00 uint32_t field_0x00
void fn_005C2A80(void* self, uint32_t name) {
    using str_ctor_fn = void(__thiscall*)(uint32_t, const char*);
    using str_dtor_fn = void(__thiscall*)(uint32_t);

    if ((mem_00B43DB8 & 1u) == 0u) {
        mem_00B43DB8 |= 1u;
        // Original pushes no argument here; the callee's stored value is overwritten by the vtable store below.
        ext_0067A670(0x00B43DB4u, 0u);
        mem_00B43DB4 = 0x00961F44u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the C-string argument.
    uint8_t str_buf[0x1C];
    uint32_t str_ptr = lift_addr(str_buf);
    reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(name)));

    // The original passes a pointer to a stack slot holding the static object's address (0x00B43DB4).
    uint32_t static_obj_addr = 0x00B43DB4u;
    uint32_t static_obj_slot = lift_addr(&static_obj_addr);

    uint32_t vec = lift_field<uint32_t>(self, 0x00);
    ext_00475960(vec, str_ptr, static_obj_slot, 1u);

    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_005C2A80

// [0x005C2B30] sub_005C2B30 (165 bytes)
namespace lift_005C2B30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// Static-init guard byte and the static object (its first DWORD is a vtable pointer).
extern unsigned char mem_00B43DC0;
extern int mem_00B43DBC;
// MSVCP80 std::string ctor/dtor IAT slots (read the slot, then call through it).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertStaticNameUnique_005C2B30
// @summary Lazily initializes a function-static object, then inserts a std::string built from the argument into the sorted vector at this->[0]; rethrows via the callee when the name is a duplicate.
// @field Unknown +0x00 void* sortedVector
void fn_005C2B30(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void* self, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self);

    // Function-local static guard: construct the static object once.
    if ((mem_00B43DC0 & 1u) == 0) {
        mem_00B43DC0 = static_cast<unsigned char>(mem_00B43DC0 | 1u);
        // The asm passes no explicit argument; the stack slot holds a saved register.
        // The first DWORD is overwritten by the vtable store below, so 0 is equivalent.
        ext_0067A670(&mem_00B43DBC, 0);
        mem_00B43DBC = 0x0096201C;
    }

    // Temporary std::string (24 bytes on MSVC 2005 layout) built from name.
    alignas(8) unsigned char str[0x18];
    // Pointer-to-static stored in a stack slot and passed as a2.
    void* staticSlot = reinterpret_cast<void*>(&mem_00B43DBC);

    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, name);

    try {
        // Result (bool) is not stored by the original code; ignored here.
        (void)ext_00475960(*static_cast<void**>(self), str, &staticSlot, true);
    } catch (...) {
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
        throw;
    }

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_005C2B30

// [0x005CD6D0] sub_005CD6D0 (165 bytes)
namespace lift_005CD6D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// Called with ECX = &mem_00B44538 and no stack arguments in the original asm.
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B4453C;
extern int mem_00B44538;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name NameSetOwner::insertNameOnce
// @class NameSetOwner
// @summary Runs a one-time init of the static key object at 0xB44538, copies the C string a1 into a temporary std::string, inserts it into the owner's sorted vector (throwing on duplicate), and destroys the temporary on both normal and exceptional exit.
// @field NameSetOwner +0x00 void* field_0x00
void fn_005CD6D0(void* self, const char* a1) {
    using StrCtor = void (__thiscall*)(void* thisp, const char* s);
    using StrDtor = void (__thiscall*)(void* thisp);

    // One-time initialization guard (bit 0 of the static flag byte).
    if ((*reinterpret_cast<uint8_t*>(&mem_00B4453C) & 1u) == 0) {
        *reinterpret_cast<uint32_t*>(&mem_00B4453C) |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B44538));
        *reinterpret_cast<uint32_t*>(&mem_00B44538) = 0x009643FCu;
    }

    // Temporary std::string (MSVC80 layout, 0x1C bytes) built from a1.
    alignas(8) uint8_t tmp[0x1C];
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(tmp, a1);

    // Slot holding the address of the static key object, passed by pointer.
    uint32_t keySlot = 0x00B44538u;

    try {
        void* vec = *reinterpret_cast<void**>(self);
        ext_00475960(vec, tmp, &keySlot, true);
    } catch (...) {
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmp);
        throw;
    }
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmp);
}
} // namespace lift_005CD6D0

// [0x005CD800] sub_005CD800 (165 bytes)
namespace lift_005CD800 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Function-local static guard (bit 0) and the static object it initializes.
extern DWORD mem_00B44544;
extern DWORD mem_00B44540;
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertUniqueCString_005CD800
// @summary Copies the C string a1 into a temporary std::string and inserts it uniquely into the sorted vector at *self, throwing if it is already present; a function-local static guard initializes the shared object at mem_00B44540 on first use.
// @field Unknown +0x00 void* field_0x00
void fn_005CD800(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // One-time guarded initialization of the static object at mem_00B44540.
    if ((mem_00B44544 & 1u) == 0) {
        mem_00B44544 |= 1u;
        // The original passes one stack argument that is not written before the call in this function; 0 is used as a placeholder.
        ext_0067A670(&mem_00B44540, 0u);
        mem_00B44540 = 0x009644D4u;
    }

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // Second argument is a pointer to a stack slot holding the address of mem_00B44540.
    DWORD a2Slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B44540));

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &a2Slot, true);

    strDtor(tmp);
}
} // namespace lift_005CD800

// [0x005CD8B0] sub_005CD8B0 (165 bytes)
namespace lift_005CD8B0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B4454C;
extern int mem_00B44548;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueCString_005CD8B0
// @summary Builds a std::string copy of the C string a1 and inserts it into the sorted vector held at self+0 via ext_00475960 (duplicate-throw flag set).
// @field Unknown +0x00 void* field_0x00
void fn_005CD8B0(void* self, const char* a1) {
    constexpr size_t kStdStringSize = 0x1C;   // MSVC 2005 std::string: 28 bytes

    // One-time guarded init of the static object at mem_00B44548 (guard bit 0 in mem_00B4454C).
    if ((lift_field<uint32_t>(&mem_00B4454C, 0) & 1u) == 0) {
        lift_field<uint32_t>(&mem_00B4454C, 0) |= 1u;
        ext_0067A670(&mem_00B44548);
        lift_field<uint32_t>(&mem_00B44548, 0) = 0x009645ACu;
    }

    // Temporary std::string constructed from a1 (MSVCP80 basic_string(const char*) via IAT slot).
    alignas(8) unsigned char tmp[kStdStringSize];
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(tmp, a1);

    // The original stores the static object's address into a stack slot and passes its address as a2.
    uint32_t slotValue = 0x00B44548u;
    const void* a2 = &slotValue;

    void* vec = lift_field<void*>(self, 0);
    (void)ext_00475960(vec, tmp, a2, true);

    // Destroy the temporary std::string (MSVCP80 ~basic_string via IAT slot).
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);
}
} // namespace lift_005CD8B0

// [0x005CD960] sub_005CD960 (165 bytes)
namespace lift_005CD960 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B44554;          // init-guard flags (bit 0 = initialized)
extern BYTE mem_00B44550[];         // function-local static object storage
extern DWORD mem_00924FE4;          // IAT slot: std::string(const char*) ctor (MSVCP80)
extern DWORD mem_00924FF4;          // IAT slot: std::string dtor (MSVCP80)

// @name insertUniqueCStringThrowOnDup_005CD960
// @summary Lazily initializes a static object, copies a1 into a temporary std::string, inserts it into the sorted vector at self->[0] (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_005CD960(void* self, const char* a1) {
    if ((mem_00B44554 & 1u) == 0) {
        mem_00B44554 |= 1u;
        ext_0067A670(mem_00B44550, 0u);
        lift_field<DWORD>(mem_00B44550, 0) = 0x00964684u;
    }

    // std::string temporary, MSVC 2005 layout (0x18 bytes); sits at [esp+8] in the asm frame.
    alignas(8) BYTE tmp[0x18];
    (*reinterpret_cast<void(__thiscall**)(void*, const char*)>(&mem_00924FE4))(tmp, a1);
    // RAII holder: destroys the temporary on normal return and on exception unwind (the asm's SEH frame does this).
    struct TempStdString {
        BYTE* p;
        ~TempStdString() {
            (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FF4))(p);
        }
    } guard{tmp};

    void* staticRef = mem_00B44550;
    (void)ext_00475960(lift_field<void*>(self, 0), tmp, &staticRef, true);
}
} // namespace lift_005CD960

// [0x005CDC10] sub_005CDC10 (165 bytes)
namespace lift_005CDC10 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00B4455C;
extern int mem_00B44558;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertNameUnique_005CDC10
// @summary Lazily initializes a static std::string, then inserts a copy of the C string a1 into the sorted vector owned by self (*self).
// @field Unknown +0x00 void* sortedVectorPtr
void fn_005CDC10(void* self, const char* a1) {
    // One-time initialization of the static string object at mem_00B44558.
    if ((mem_00B4455C & 1) == 0) {
        mem_00B4455C |= 1;
        reinterpret_cast<void(__thiscall*)(void*)>(ext_0067A670)(&mem_00B44558);
        mem_00B44558 = 0x0096475C;
    }

    // Temporary MSVC std::string built from a1 (ctor/dtor are imported via IAT slots).
    alignas(8) unsigned char tmp[0x1C];
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(
        static_cast<uintptr_t>(mem_00924FE4))(tmp, a1);

    // Second out-slot passed as a2 (uninitialized in the original stack frame).
    DWORD a2Slot = 0;

    void* vec = *reinterpret_cast<void**>(self);
    (void)reinterpret_cast<bool(__thiscall*)(void*, const void*, const void*, bool)>(
        ext_00475960)(vec, tmp, &a2Slot, true);

    reinterpret_cast<void(__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_005CDC10

// [0x005CDCC0] sub_005CDCC0 (165 bytes)
namespace lift_005CDCC0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B44564;
extern int mem_00B44560;
// MSVCP80 IAT slots (function pointers): std::string(const char*) ctor and std::string dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name insertStaticNameUnique_005CDCC0
// @summary Lazily initializes a function-local static (guard bit 0 of mem_00B44564), builds a temporary std::string from name, inserts it into the sorted vector at *self via ext_00475960 with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 void* sortedVector
void fn_005CDCC0(void* self, const char* name) {
    using StringCtorFn = void (*)(void* thisPtr, const char* s);
    using StringDtorFn = void (*)(void* thisPtr);

    // Function-local static guard (one-time init of the object at mem_00B44560).
    if ((mem_00B44564 & 1) == 0) {
        mem_00B44564 |= 1;
        ext_0067A670(&mem_00B44560);
        mem_00B44560 = 0x0096490C;
    }

    // Temporary std::string object (MSVC 2005 layout is 0x1C bytes).
    alignas(8) uint8_t tmp[0x1C];
    reinterpret_cast<StringCtorFn>(mem_00924FE4)(tmp, name);

    // Pointer-to-pointer argument: a2 is the address of a slot holding &mem_00B44560.
    const void* staticSlot = static_cast<const void*>(&mem_00B44560);
    const void* const* a2 = &staticSlot;

    const void* vec = lift_field<const void*>(self, 0x00);
    ext_00475960(const_cast<void*>(vec), tmp, a2, true);

    reinterpret_cast<StringDtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_005CDCC0

// [0x005CDD70] sub_005CDD70 (165 bytes)
namespace lift_005CDD70 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00B4456C;
extern DWORD mem_00B44568;
// MSVCP80 IAT slots: holds the target address of basic_string(const char*) and ~basic_string().
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

namespace {

// MSVC 32-bit std::string is 0x1C bytes.
constexpr std::size_t kMsvcStringSize = 0x1C;

using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// Destroys the temporary string on every exit path, including exceptions thrown by the insert.
struct TempStringGuard {
    void* str;
    StringDtorFn dtor;
    ~TempStringGuard() {
        dtor(str);
    }
};

} // namespace

// @name registerStaticName_005CDD70
// @summary Lazily initializes the static object at 0x00B44568, then inserts a temporary std::string built from the argument into the sorted vector pointed to by the first DWORD of self.
// @field Unknown +0x00 void* vectorPtr
void fn_005CDD70(void* self, const char* name) {
    // One-time guard: initialize the static object at mem_00B44568 on first use.
    if ((mem_00B4456C & 1u) == 0u) {
        mem_00B4456C |= 1u;
        ext_0067A670(&mem_00B44568, 0u);
        mem_00B44568 = 0x00963244u;
    }

    // Build the temporary std::string from the argument (MSVC layout).
    alignas(8) unsigned char tmp[kMsvcStringSize];
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, name);
    StringDtorFn dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    TempStringGuard guard{tmp, dtor};

    // Second argument is the address of a DWORD holding the static object's address.
    DWORD slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B44568));

    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005CDD70

// [0x005CDF00]
namespace lift_005CDF00 {
extern uint32_t mem_00B44574;
extern uint32_t mem_00B44570;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void __thiscall ext_0067A670(void* self);
bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);

// @name insertUniqueStringWithDefaultObj
// @summary Initializes a static object if needed, constructs a std::string from the argument, and inserts it uniquely into the vector at +0x00.
// @field Self +0x00 void* vec
void __thiscall fn_005CDF00(void* self, const char* name) {
    if ((mem_00B44574 & 0x1u) == 0) {
        mem_00B44574 |= 0x1u;
        ext_0067A670(&mem_00B44570);
        mem_00B44570 = 0x00964ABCu;
    }

    uint8_t str_buf[28];
    void* obj_ptr = &mem_00B44570;

    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);

    reinterpret_cast<StringCtor>(mem_00924FE4)(str_buf, name);
    ext_00475960(lift_field<void*>(self, 0x00), str_buf, &obj_ptr, true);
    reinterpret_cast<StringDtor>(mem_00924FF4)(str_buf);
}
} // namespace lift_005CDF00

// [0x005C1250]
namespace lift_005C1250 {
extern void ext_00401D20(void* thisPtr); // Object::~Object_scalar
extern void ext_005A6650(void* self); // ReleaseOwnedNode
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked

// @name ObjectDerived::~ObjectDerived_scalar
// @class ObjectDerived
// @summary Destructor: resets vtables, clears range at +0x174, releases owned nodes at +0x168/+0x15C, deletes owned object at +0x158, then runs base destructor.
// @field ObjectDerived +0x00 void* vtable0
// @field ObjectDerived +0x04 void* vtable1
// @field ObjectDerived +0x08 void* vtable2
// @field ObjectDerived +0x0C void* vtable3
// @field ObjectDerived +0x150 void* vtable4
// @field ObjectDerived +0x154 void* vtable5
// @field ObjectDerived +0x158 void* ownedObject
// @field ObjectDerived +0x15C unsigned char ownedNodeA
// @field ObjectDerived +0x168 unsigned char ownedNodeB
// @field ObjectDerived +0x174 unsigned char ownedRange
void sub_005C1250(void* thisPtr) {
    char* self = static_cast<char*>(thisPtr);
    *reinterpret_cast<unsigned*>(self + 0x00) = 0x962f64;
    *reinterpret_cast<unsigned*>(self + 0x04) = 0x962f1c;
    *reinterpret_cast<unsigned*>(self + 0x08) = 0x962edc;
    *reinterpret_cast<unsigned*>(self + 0x0C) = 0x962e8c;
    *reinterpret_cast<unsigned*>(self + 0x150) = 0x962e78;
    *reinterpret_cast<unsigned*>(self + 0x154) = 0x962e70;
    ext_006246B0(self + 0x174);
    ext_005A6650(self + 0x168);
    ext_005A6650(self + 0x15C);
    void** obj = *reinterpret_cast<void***>(self + 0x158);
    if (obj) {
        typedef void(__thiscall* DtorFn)(void*, int);
        DtorFn fn = reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(obj))[0]);
        fn(obj, 1);
    }
    ext_00401D20(self);
}
} // namespace lift_005C1250

// [0x005C83D0] sub_005C83D0 (193 bytes)
namespace lift_005C83D0 {
extern void ext_00648790(void* self); // ReleaseOwnedPointers
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_00401D20(void* self); // Object::~Object_scalar
extern int mem_00924FF4;

template <typename T> static inline T& fld(void* p, uintptr_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(p) + off);
}

// @name NMData::CollisionModelDataBase::~Unknown_scalar
// @class NMData::CollisionModelDataBase
// @summary Destructor: resets vtables, destroys std::string member, releases owned object at +0x16C, deletes object at +0x15C, then runs base destructor.
// @field Unknown +0x00 void* vtable0
// @field Unknown +0x04 void* vtable1
// @field Unknown +0x08 void* vtable2
// @field Unknown +0x0C void* vtable3
// @field Unknown +0x150 void* vtable4
// @field Unknown +0x154 void* vtable5
// @field Unknown +0x158 void* vtable6
// @field Unknown +0x15C void* ownedObject
// @field Unknown +0x16C void* ownedPointer
// @field Unknown +0x17C std::string name
void fn_005C83D0(void* self) {
    fld<uint32_t>(self, 0x00) = 0x96542c;
    fld<uint32_t>(self, 0x04) = 0x9653e4;
    fld<uint32_t>(self, 0x08) = 0x9653a4;
    fld<uint32_t>(self, 0x0C) = 0x965354;
    fld<uint32_t>(self, 0x150) = 0x96533c;
    fld<uint32_t>(self, 0x154) = 0x965334;
    fld<uint32_t>(self, 0x158) = 0x965328;

    auto strDtor = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strDtor(reinterpret_cast<uint8_t*>(self) + 0x17C);

    void* p = fld<void*>(self, 0x16C);
    if (p) {
        ext_00648790(p);
        ext_006A5C5C(p);
    }
    void* obj = fld<void*>(self, 0x15C);
    if (obj) {
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, int)>(vt[0])(obj, 1);
    }
    ext_00401D20(self);
}
} // namespace lift_005C83D0

// [0x005C0200]
namespace lift_005C0200 {
// @name Node::addChildToList_005C0200
// @class Node
// @summary Appends a non-null child pointer to the vector at +0x174 and registers it as a child via Node::addChild(child, 0).
// @field Node +0x174 void* field_0x174

extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild

void __thiscall fn_005C0200(void* self, void* child) {
    if (!child) {
        return;
    }
    ext_0041A920(static_cast<uint8_t*>(self) + 0x174, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&child)));
    ext_00587920(self, child, 0);
}
} // namespace lift_005C0200

// [0x005C0230] sub_005C0230 (301 bytes)
namespace lift_005C0230 {
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, uint32_t* out, void* a2, uint32_t first, void* a4, uint32_t last); // eraseInt32Range
// Known callee 0x005EEB10: collectTreeNodes_005EEB10 (Recursively collects child pointers from the vector at +0x1D4..+0x1D8 into outVec.)
extern void ext_005EEB10(void* self, void* outVec); // collectTreeNodes_005EEB10
// Known callee 0x0050ED40: Unknown::reserveDwordVector_0050ED40 (Grows a 4-byte-element vector (begin/end/capacity-end) to hold count elements, reallocating and copying the existing contents; throws when count exceeds 0x3FFFFFFF.)
extern void ext_0050ED40(void* self, uint32_t count); // reserveDwordVector_0050ED40
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// _invalid_parameter_noinfo IAT slot (failed range assert path below).
extern int mem_00925134; // "P{b"

namespace {
inline void* as_ptr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
inline uint32_t as_u32(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
}

// @name collectChildrenIntoVector_005C0230
// @summary Erases [begin,end) from the vector argument, collects child nodes of self's root into a temporary vector, re-appends each node's +0x22C value into the vector argument, and frees the temporary buffer.
// @field Unknown +0x20C void* field_0x20C (root node pointer; null means nothing to collect)
// Vector argument (stack arg, begin/end/cap at +0x04/+0x08/+0x0C, same layout used by push_back/reserve):
// @field Unknown +0x04 uint32_t field_0x04 (vector begin pointer)
// @field Unknown +0x08 uint32_t field_0x08 (vector end pointer)
// @field Unknown +0x0C uint32_t field_0x0C (vector capacity-end pointer)
void fn_005C0230(void* self, void* vec) {
    // The asm's ebp-indirect calls to _invalid_parameter_noinfo become std::abort().
    (void)&mem_00925134;

    const uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    const uint32_t end = lift_field<uint32_t>(vec, 0x08);
    if (begin > end) {
        std::abort();
    }

    // Frame temp vector: [0]=pad, [1]=begin, [2]=end, [3]=cap (asm frame +0x1C..+0x28).
    uint32_t tmp[4] = {};
    ext_00596660(vec, &tmp[2], vec, begin, vec, end);

    const uint32_t root = lift_field<uint32_t>(self, 0x20C);
    if (root == 0) {
        return;
    }

    tmp[1] = 0;
    tmp[2] = 0;
    tmp[3] = 0;
    ext_005EEB10(as_ptr(root), &tmp[0]);

    uint32_t count = 0;
    if (tmp[1] != 0) {
        count = static_cast<uint32_t>(static_cast<int32_t>(tmp[2] - tmp[1]) >> 2);
    }
    ext_0050ED40(vec, count);

    if (tmp[1] > tmp[2]) {
        std::abort();
    }
    const uint32_t stop = tmp[2];

    // Stack scratch pair: [0]=value, [1]=self (matches asm 0x3C/0x40).
    uint32_t slot[2] = {0, 0};
    for (uint32_t it = tmp[1]; it != stop; it += 4) {
        if (it >= tmp[2]) {
            std::abort();
        }
        const uint32_t node = lift_field<uint32_t>(as_ptr(it), 0);
        slot[0] = lift_field<uint32_t>(as_ptr(node), 0x22C);
        ext_0041A920(vec, as_u32(&slot[0]));
    }

    // Final push: asm stores self into the pair's second slot, then pushes &slot[0].
    slot[1] = as_u32(self);
    ext_0041A920(vec, as_u32(&slot[0]));

    if (tmp[1] != 0) {
        ext_006A5C5C(as_ptr(tmp[1]));
    }
}
} // namespace lift_005C0230

// [0x005CCBD0] sub_005CCBD0 (279 bytes)
namespace lift_005CCBD0 {
// Known callee 0x00648500: sub_00648500 (Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AEC0.)
extern void ext_00648500(void* self, const void* arg); // forwardMember_0x5C
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (Builds msg = arg1 + lit2 + arg2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, copy-constructs the std::string at +0x28 from arg2. Returns self.)
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* typeInfo); // thunk_MSVCR80__CxxThrowException
extern DWORD mem_00B44C0C;
extern DWORD mem_00B44C08;
extern DWORD mem_00925134; // "P{b"
extern DWORD mem_00924FC4;
extern DWORD mem_00924FDC;
extern DWORD mem_00924FE4;

using InvalidParamFn = void(__cdecl*)();
using StrEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);
using StrAssignFn = void(__thiscall*)(void* self, const void* rhs);
using StrCtorFn = void(__thiscall*)(void* self, const char* s);

template <typename F>
F fnAt(DWORD slot) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(slot));
}

// @name ExprParser::ReadWriteMethodType<NMData::CollisionModelDataBase, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CollisionModelDataBase::getMaterialName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameFromFSM(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::lookupStringEntryAndAssign
// @class ExprParser::ReadWriteMethodType<NMData::CollisionModelDataBase, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CollisionModelDataBase::getMaterialName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameFromFSM(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Scans the global 28-byte entry table (mem_00B44C08..mem_00B44C0C) for an entry whose string equals arg; on a match assigns this+0x17C = arg and forwards arg to this+0x16C if non-null, otherwise builds an exception message and throws.
// @field Unknown +0x16C void* field_0x16C
// @field Unknown +0x17C std::string field_0x17C
void fn_005CCBD0(void* self, const void* arg) {
    auto invalidParam = fnAt<InvalidParamFn>(mem_00925134);
    auto strEq = fnAt<StrEqFn>(mem_00924FC4);
    auto strAssign = fnAt<StrAssignFn>(mem_00924FDC);
    auto strCtor = fnAt<StrCtorFn>(mem_00924FE4);

    uintptr_t cur = mem_00B44C08;
    if (cur > static_cast<uintptr_t>(mem_00B44C0C)) {
        invalidParam();
    }

    bool found = false;
    for (;;) {
        uintptr_t end = mem_00B44C0C;
        if (static_cast<uintptr_t>(mem_00B44C08) > end) {
            invalidParam();
        }
        if (cur == end) {
            break;
        }
        if (cur >= end) {
            invalidParam();
        }
        if (strEq(reinterpret_cast<const void*>(cur), arg)) {
            found = true;
            break;
        }
        cur += 0x1C;
    }

    if (found) {
        strAssign(static_cast<uint8_t*>(self) + 0x17C, arg);
        void* sub = lift_field<void*>(self, 0x16C);
        if (sub != nullptr) {
            ext_00648500(sub, arg);
        }
        return;
    }

    alignas(8) uint8_t msg[0x20];
    strCtor(msg, reinterpret_cast<const char*>(uintptr_t{0x00965A08}));
    alignas(8) uint8_t exc[0x30];
    ext_0041FF30(exc, msg, arg);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(uintptr_t{0x009D3748}));
}
} // namespace lift_005CCBD0

// [0x005CE2F0]
namespace lift_005CE2F0 {
extern void* ext_006798D0(); // getGlobalContainer
extern uint32_t* ext_005CE260(void* self, uint32_t* out, uint32_t key); // ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::resolveStringKeyedValue_005CE260
extern void ext_005CD1D0(uint32_t this_ptr, uint32_t arg0); // InsertUniqueStringOrThrow_005CD1D0
extern void ext_005CD250(uint32_t this_ptr, uint32_t arg0); // insertCStringUnique_005CD250
extern void ext_005CDF00(uint32_t this_ptr, uint32_t arg0); // insertUniqueStringWithDefaultObj
extern void ext_005CD2D0(uint32_t this_ptr, uint32_t arg0); // InsertUniqueCString_005CD2D0
extern void ext_005CD350(uint32_t this_ptr, uint32_t arg0); // insertLiteralIntoSortedVector_005CD350
extern void ext_005CD3D0(uint32_t this_ptr, uint32_t arg0); // insertUniqueName_005CD3D0
extern void ext_005CD450(uint32_t this_ptr, uint32_t arg0); // Vector::InsertStringFromCString_005CD450
extern void ext_005CD4D0(uint32_t this_ptr, uint32_t arg0); // insertUniqueKey_005CD4D0
extern void ext_005CD550(uint32_t this_ptr, uint32_t arg0); // Vector::InsertStaticInitString_005CD550
extern void ext_005CD5D0(uint32_t this_ptr, uint32_t arg0); // insertUniqueName_005CD5D0
extern void ext_005CD650(uint32_t this_ptr, uint32_t arg0); // insertUniqueName_005CD650
extern void ext_005CD6D0(uint32_t this_ptr, uint32_t arg0); // NameSetOwner::insertNameOnce
extern void ext_005CD780(uint32_t this_ptr, uint32_t arg0); // insertNamedStringUnique_005CD780
extern void ext_005CD800(uint32_t this_ptr, uint32_t arg0); // insertUniqueCString_005CD800
extern void ext_005CD8B0(uint32_t this_ptr, uint32_t arg0); // insertUniqueCString_005CD8B0
extern void ext_005CD960(uint32_t this_ptr, uint32_t arg0); // insertUniqueCStringThrowOnDup_005CD960
extern void ext_005CDA10(uint32_t this_ptr, uint32_t arg0); // addUniqueStringToSortedVector_005CDA10
extern void ext_005CDA90(uint32_t this_ptr, uint32_t arg0); // InsertStaticNameIntoSortedVector_005CDA90
extern void ext_005CDB10(uint32_t this_ptr, uint32_t arg0); // InsertNameIntoStaticSortedVector_005CDB10
extern void ext_005CDB90(uint32_t this_ptr, uint32_t arg0); // InsertNameIntoStaticSortedVector_005CDB90
extern void ext_005CDC10(uint32_t this_ptr, uint32_t arg0); // insertNameUnique_005CDC10
extern void ext_005CDCC0(uint32_t this_ptr, uint32_t arg0); // insertStaticNameUnique_005CDCC0
extern void ext_005CDD70(uint32_t this_ptr, uint32_t arg0); // registerStaticName_005CDD70
extern uint32_t mem_00A9F1B0;

// @name registerNamedStringsOnContainer_005CE2F0
// @summary Fetches the global container, resolves a keyed value into a stack slot, then inserts a series of named string constants into the sorted vector held in that slot.
extern void fn_005CE2F0()
{
    uint32_t local = 0;
    uint32_t self = (uint32_t)(uintptr_t)&local;
    ext_005CE260(ext_006798D0(), &local, 0x945310);
    ext_005CD1D0(self, mem_00A9F1B0);
    ext_005CD250(self, 0x9631d4);
    ext_005CDF00(self, 0x965a08);
    ext_005CD2D0(self, 0x965a54);
    ext_005CD350(self, 0x965a44);
    ext_005CD3D0(self, 0x965a34);
    ext_005CD450(self, 0x965a2c);
    ext_005CD4D0(self, 0x963180);
    ext_005CD550(self, 0x96316c);
    ext_005CD5D0(self, 0x96315c);
    ext_005CD650(self, 0x96314c);
    ext_005CD6D0(self, 0x963138);
    ext_005CD780(self, 0x963080);
    ext_005CD800(self, 0x963070);
    ext_005CD8B0(self, 0x963060);
    ext_005CD960(self, 0x963050);
    ext_005CDA10(self, 0x965a1c);
    ext_005CDA90(self, 0x963114);
    ext_005CDB10(self, 0x963108);
    ext_005CDB90(self, 0x9630fc);
    ext_005CDC10(self, 0x9630e8);
    ext_005CDCC0(self, 0x9630d4);
    ext_005CDD70(self, 0x9630bc);
}
} // namespace lift_005CE2F0

// [0x005C2D80]
namespace lift_005C2D80 {
extern void* ext_006798D0(); // getGlobalContainer
extern uint32_t* ext_005C2CF0(void* self, uint32_t* out, uint32_t key); // BuildNameFromLiteral_005C2CF0
extern void ext_005C1FE0(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C1FE0
extern void ext_005C17B0(uint32_t this_ptr, uint32_t arg0); // insertCStrWithStaticKeyIntoVector_005C17B0
extern void ext_005C2060(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C2060
extern void ext_005C1860(uint32_t this_ptr, uint32_t arg0); // registerNameOnce_005C1860
extern void ext_005C1910(uint32_t this_ptr, uint32_t arg0); // insertLiteralIntoSortedVector
extern void ext_005C19C0(uint32_t this_ptr, uint32_t arg0); // InsertNameOnce_005C19C0
extern void ext_005C1A70(uint32_t this_ptr, uint32_t arg0); // InsertNameOrThrow_005C1A70
extern void ext_005C20E0(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C20E0
extern void ext_005C1B20(uint32_t this_ptr, uint32_t arg0); // InsertStaticNameOrThrow_005C1B20
extern void ext_005C2160(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C2160
extern void ext_005C21E0(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C21E0
extern void ext_005C2260(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C2260
extern void ext_005C22E0(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C22E0
extern void ext_005C2360(uint32_t this_ptr, uint32_t arg0); // InsertCStrIntoSortedVectorUnique_005C2360
extern void ext_005C2410(uint32_t this_ptr, uint32_t arg0); // insertCStringUniqueWithThrow_005C2410
extern void ext_005C2490(uint32_t this_ptr, uint32_t arg0); // insertUniqueRegisteredName_005C2490
extern void ext_005C2510(uint32_t this_ptr, uint32_t arg0); // insertUniqueNameFromStatic_005C2510
extern void ext_005C2590(uint32_t this_ptr, uint32_t arg0); // insertNamedEntry_005C2590
extern void ext_005C2610(uint32_t this_ptr, uint32_t arg0); // SubmitNameUnique_005C2610
extern void ext_005C2690(uint32_t this_ptr, uint32_t arg0); // insertNameOnce
extern void ext_005C2740(uint32_t this_ptr, uint32_t arg0); // Registry::AddUniqueName
extern void ext_005C27F0(uint32_t this_ptr, uint32_t arg0); // insertStaticNameKey_005C27F0
extern void ext_005C1BD0(uint32_t this_ptr, uint32_t arg0); // InsertCStrIntoSortedVectorChecked_005C1BD0
extern void ext_005C1C80(uint32_t this_ptr, uint32_t arg0); // InsertStaticTaggedStringIntoVector
extern void ext_005C28A0(uint32_t this_ptr, uint32_t arg0); // InsertNameIntoSortedVector_005C28A0
extern void ext_005C2920(uint32_t this_ptr, uint32_t arg0); // insertNameIntoSortedVector_005C2920
extern void ext_005C29D0(uint32_t this_ptr, uint32_t arg0); // addUniqueNameOrThrow_005C29D0
extern void ext_005C2A80(uint32_t this_ptr, uint32_t arg0); // insertNameUniqueOnce
extern void ext_005C2B30(uint32_t this_ptr, uint32_t arg0); // insertStaticNameUnique_005C2B30

extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9F150;
extern uint32_t mem_00A9F7B0;

// @name registerNamedStringsOnContainer_005C2D80
// @summary Fetches the global container, resolves a keyed value into a stack slot, then inserts a series of named string constants into the sorted vector held in that slot.
void fn_005C2D80()
{
    uint32_t local = 0;
    uint32_t self = (uint32_t)(uintptr_t)&local;
    ext_005C2CF0(ext_006798D0(), &local, 0x945310);
    ext_005C1FE0(self, 0x9631dc);
    ext_005C17B0(self, mem_00A9F1B0);
    ext_005C2060(self, 0x9631d4);
    ext_005C1860(self, 0x9631c4);
    ext_005C1910(self, 0x9631b4);
    ext_005C19C0(self, 0x9631a4);
    ext_005C1A70(self, mem_00A9F150);
    ext_005C20E0(self, 0x963194);
    ext_005C1B20(self, mem_00A9F7B0);
    ext_005C2160(self, 0x963180);
    ext_005C21E0(self, 0x96316c);
    ext_005C2260(self, 0x96315c);
    ext_005C22E0(self, 0x96314c);
    ext_005C2360(self, 0x963138);
    ext_005C2410(self, 0x96312c);
    ext_005C2490(self, 0x963120);
    ext_005C2510(self, 0x963114);
    ext_005C2590(self, 0x963108);
    ext_005C2610(self, 0x9630fc);
    ext_005C2690(self, 0x9630e8);
    ext_005C2740(self, 0x9630d4);
    ext_005C27F0(self, 0x9630bc);
    ext_005C1BD0(self, 0x9630a4);
    ext_005C1C80(self, 0x96308c);
    ext_005C28A0(self, 0x963080);
    ext_005C2920(self, 0x963070);
    ext_005C29D0(self, 0x963060);
    ext_005C2A80(self, 0x963050);
    ext_005C2B30(self, 0x95dc80);
}
} // namespace lift_005C2D80

// [0x005CC100] sub_005CC100 (218 bytes)
namespace lift_005CC100 {
extern void* ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void ext_005C3660(void* self); // NMData::CollisionModelDataBase::vfunc_33
extern uintptr_t mem_00924FE8;

// @name NMData::CollisionModelDataBase::CollisionModelDataBase
// @class NMData::CollisionModelDataBase
// @summary Constructs a CollisionModelDataBase derived from AnimatableTransform, installs vtables, zeroes fields, constructs std::string at +0x17C, and calls vfunc_33.
// @field NMData::CollisionModelDataBase +0x00 uint32_t vtable_0
// @field NMData::CollisionModelDataBase +0x04 uint32_t vtable_1
// @field NMData::CollisionModelDataBase +0x08 uint32_t vtable_2
// @field NMData::CollisionModelDataBase +0x0C uint32_t vtable_3
// @field NMData::CollisionModelDataBase +0x150 uint32_t vtable_150
// @field NMData::CollisionModelDataBase +0x154 uint32_t vtable_154
// @field NMData::CollisionModelDataBase +0x158 uint32_t vtable_158
// @field NMData::CollisionModelDataBase +0x15C uint32_t field_0x15C
// @field NMData::CollisionModelDataBase +0x164 uint32_t field_0x164
// @field NMData::CollisionModelDataBase +0x168 uint8_t field_0x168
// @field NMData::CollisionModelDataBase +0x16C uint32_t field_0x16C
// @field NMData::CollisionModelDataBase +0x170 float field_0x170
// @field NMData::CollisionModelDataBase +0x174 float field_0x174
// @field NMData::CollisionModelDataBase +0x178 float field_0x178
// @field NMData::CollisionModelDataBase +0x17C void* field_0x17C
void* __thiscall fn_005CC100(void* self) {
    ext_0058F200(self);

    lift_field<uint32_t>(self, 0x150) = 0x00928EACu;
    lift_field<uint32_t>(self, 0x154) = 0x00949D5Cu;
    lift_field<uint32_t>(self, 0x158) = 0x00963234u;

    lift_field<uint32_t>(self, 0x00) = 0x0096542Cu;
    lift_field<uint32_t>(self, 0x04) = 0x009653E4u;
    lift_field<uint32_t>(self, 0x08) = 0x009653A4u;
    lift_field<uint32_t>(self, 0x0C) = 0x00965354u;
    lift_field<uint32_t>(self, 0x150) = 0x0096533Cu;
    lift_field<uint32_t>(self, 0x154) = 0x00965334u;
    lift_field<uint32_t>(self, 0x158) = 0x00965328u;

    lift_field<uint32_t>(self, 0x15C) = 0;
    lift_field<uint32_t>(self, 0x164) = 0;
    lift_field<uint8_t>(self, 0x168) = 0;
    lift_field<uint32_t>(self, 0x16C) = 0;

    lift_field<float>(self, 0x178) = 0.0f;
    lift_field<float>(self, 0x174) = 0.0f;
    lift_field<float>(self, 0x170) = 0.0f;

    using std_string_ctor_t = void*(__thiscall*)(void*);
    reinterpret_cast<std_string_ctor_t>(mem_00924FE8)(&lift_field<uint8_t>(self, 0x17C));

    ext_005C3660(self);
    return self;
}
} // namespace lift_005CC100

// [0x005C0E70]
namespace lift_005C0E70 {
// @name AnimatableTransformSub::AnimatableTransformSub
// @class AnimatableTransformSub
// @summary Constructs an AnimatableTransform subclass, sets vtables, initializes two RB-tree containers, and zeroes float/state fields.
// @field AnimatableTransformSub +0x00 uint32_t vtable
// @field AnimatableTransformSub +0x04 uint32_t vtable_04
// @field AnimatableTransformSub +0x08 uint32_t vtable_08
// @field AnimatableTransformSub +0x0C uint32_t vtable_0c
// @field AnimatableTransformSub +0x150 uint32_t vtable_150
// @field AnimatableTransformSub +0x154 uint32_t vtable_154
// @field AnimatableTransformSub +0x158 uint32_t field_0x158
// @field AnimatableTransformSub +0x15C uint8_t tree_0x15c
// @field AnimatableTransformSub +0x160 void* tree_0x15c_head
// @field AnimatableTransformSub +0x164 uint32_t tree_0x15c_size
// @field AnimatableTransformSub +0x168 uint8_t tree_0x168
// @field AnimatableTransformSub +0x16C void* tree_0x168_head
// @field AnimatableTransformSub +0x170 uint32_t tree_0x168_size
// @field AnimatableTransformSub +0x178 uint32_t field_0x178
// @field AnimatableTransformSub +0x17C uint32_t field_0x17c
// @field AnimatableTransformSub +0x180 uint32_t field_0x180
// @field AnimatableTransformSub +0x184 uint32_t field_0x184
// @field AnimatableTransformSub +0x188 float[33] field_0x188
// @field AnimatableTransformSub +0x20C uint32_t field_0x20c
// @field AnimatableTransformSub +0x210 uint8_t field_0x210
// @field AnimatableTransformSub +0x214 float field_0x214
// @field AnimatableTransformSub +0x218 float field_0x218
// @field AnimatableTransformSub +0x21C float field_0x21c


extern void* ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void* ext_0059F5C0(void* self); // allocTreeNode0x30

static void init_rb_tree(uint8_t* base, size_t offset) {
    void* node = ext_0059F5C0(base + offset);
    lift_field<void*>(base, offset + 0x04) = node;
    lift_field<uint8_t>(node, 0x2D) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;
    lift_field<uint32_t>(base, offset + 0x08) = 0;
}

void* fn_005C0E70(void* self) {
    ext_0058F200(self);

    lift_field<uint32_t>(self, 0x00) = 0x00962F64;
    lift_field<uint32_t>(self, 0x04) = 0x00962F1C;
    lift_field<uint32_t>(self, 0x08) = 0x00962EDC;
    lift_field<uint32_t>(self, 0x0C) = 0x00962E8C;
    lift_field<uint32_t>(self, 0x150) = 0x00962E78;
    lift_field<uint32_t>(self, 0x154) = 0x00962E70;
    lift_field<uint32_t>(self, 0x158) = 0;

    uint8_t* base = static_cast<uint8_t*>(self);
    init_rb_tree(base, 0x15C);
    init_rb_tree(base, 0x168);

    lift_field<uint32_t>(self, 0x178) = 0;
    lift_field<uint32_t>(self, 0x17C) = 0;
    lift_field<uint32_t>(self, 0x180) = 0;
    lift_field<uint32_t>(self, 0x184) = 0;

    for (size_t off = 0x188; off <= 0x208; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    lift_field<uint32_t>(self, 0x20C) = 0;
    lift_field<uint8_t>(self, 0x210) = 1;
    lift_field<float>(self, 0x214) = 0.0f;
    lift_field<float>(self, 0x218) = 0.0f;
    lift_field<float>(self, 0x21C) = 0.0f;

    return self;
}
} // namespace lift_005C0E70

// [0x005CFFE0]
namespace lift_005CFFE0 {
float* __thiscall ext_00547820(const float* self, float* out, const float* rhs);
    void __thiscall ext_0067E7B0(void* self, float tol);
    extern uint32_t mem_00B40644;
    extern double mem_00A8CAF0;
    extern double mem_00996B98; // 10

// @name alignTransformXAxis_005CFFE0
// @class CameraTool
// @summary Aligns an object's transform matrix X-axis with a given direction vector and orthonormalizes the matrix.
// @field Object +0x04 void* transformComponent
// @field Object +0x25C uint32_t isActive
void __thiscall fn_005CFFE0(void* self, const float* dir) {
    if (lift_field<uint32_t>(self, 0x25C) == 0) {
        return;
    }

    void* transform = static_cast<char*>(self) + 0x04;
    void** vtable = *reinterpret_cast<void***>(transform);

    using GetMatrixFn = const float* (__thiscall*)(void*, uint32_t);
    auto getMatrix = reinterpret_cast<GetMatrixFn>(vtable[0x14 / 4]);
    const float* srcMat = getMatrix(transform, mem_00B40644);

    float mat[16];
    for (int i = 0; i < 16; ++i) {
        mat[i] = srcMat[i];
    }

    float tmp1[4];
    ext_00547820(dir, tmp1, &mat[8]);
    mat[0] = tmp1[0];
    mat[1] = tmp1[1];
    mat[2] = tmp1[2];
    mat[3] = tmp1[3];

    float tmp2[4];
    float* res2 = ext_00547820(&mat[8], tmp2, tmp1);
    mat[4] = res2[0];
    mat[5] = res2[1];
    mat[6] = res2[2];
    mat[7] = res2[3];

    float tol = static_cast<float>(static_cast<float>(mem_00A8CAF0) * mem_00996B98);
    ext_0067E7B0(mat, tol);

    using SetMatrixFn = void (__thiscall*)(void*, int, float*, uint32_t);
    auto setMatrix = reinterpret_cast<SetMatrixFn>(vtable[0]);
    setMatrix(transform, 0, mat, mem_00B40644);
}
} // namespace lift_005CFFE0

// [0x005CFBE0]
namespace lift_005CFBE0 {
// @name getInvertedTransform
// @class SceneRenderer
// @summary Fetches a 64-byte transform via vtable+0x14 on subobject +0x4, copies it to +0x284, inverts it in place, and returns &field_0x284.
// @field unknown +0x04 void* field_0x04
// @field unknown +0x284 uint8_t[64] field_0x284


extern uint32_t mem_00B40644;
extern void __thiscall ext_0067E880(void* self); // RigidTransform::invert

void* __thiscall fn_005CFBE0(void* self) {
    auto* subobj = reinterpret_cast<uint8_t*>(self) + 0x4;
    auto* vtable = *reinterpret_cast<void***>(subobj);
    using GetTransformFn = void* (__thiscall*)(void*, uint32_t);
    auto get_transform = reinterpret_cast<GetTransformFn>(vtable[0x14 / 4]);
    void* src = get_transform(subobj, mem_00B40644);

    void* dst = reinterpret_cast<uint8_t*>(self) + 0x284;
    std::memcpy(dst, src, 0x10 * sizeof(uint32_t));
    ext_0067E880(dst);
    return dst;
}
} // namespace lift_005CFBE0

// [0x005C3DB0]
namespace lift_005C3DB0 {
// @name ExprParser::FunctionType<NMData::CollisionModelDataBase, float, NM::Vector3 const&, getAreaToNormal>::TransformPointAndQuerySubobject
// @class ExprParser::FunctionType<NMData::CollisionModelDataBase, float, NM::Vector3 const&, getAreaToNormal>
// @summary Transforms a 3D point into local space using subobject vfunc5's matrix and queries the subobject at +0x15C.
// @field Unknown +0x04 void* subobject_vtable_0x04
// @field Unknown +0x15C void* field_0x15C


extern DWORD mem_00B40640;

extern void __thiscall ext_00694480(void* self, const float* mat); // Vec4::transformByInverseMatrix
extern DWORD __thiscall ext_005B2130(void* self, DWORD arg); // ForwardArgToSubobjectVfunc5

float __thiscall fn_005C3DB0(void* self, const float* pos) {
    void* target = lift_field<void*>(self, 0x15C);
    if (target == nullptr) {
        return 0.0f;
    }

    float vec[4];
    vec[0] = pos[0];
    vec[1] = pos[1];
    vec[2] = pos[2];
    vec[3] = 1.0f;

    void* subobj = static_cast<char*>(self) + 0x4;
    auto vtable = *reinterpret_cast<void***>(subobj);
    using Vfunc5Fn = const float* (__thiscall*)(void*, DWORD);
    auto vfunc5 = reinterpret_cast<Vfunc5Fn>(vtable[5]);
    const float* mat = vfunc5(subobj, mem_00B40640);

    ext_00694480(vec, mat);

    DWORD res = ext_005B2130(target, static_cast<DWORD>(reinterpret_cast<uintptr_t>(vec)));
    return std::bit_cast<float>(res);
}
} // namespace lift_005C3DB0

// [0x005C3C20]
namespace lift_005C3C20 {
extern uint32_t mem_0096320C;
extern uint32_t mem_00B40640;

extern void __thiscall ext_00694480(void* self, const float* mat); // Vec4::transformByInverseMatrix
extern float __thiscall ext_005B2110(void* self, float* outVec, const float* vec);

// @name TransformableObject::computeDistance
// @class TransformableObject
// @summary Transforms a 3D point into local space and delegates distance computation to a sub-object.
// @field TransformableObject +0x04 void* transformComponent
// @field TransformableObject +0x15c void* subObject
float __thiscall fn_005C3C20(void* self, const float* pos) {
    void* subObj = lift_field<void*>(self, 0x15c);
    if (!subObj) {
        return *reinterpret_cast<const float*>(&mem_0096320C);
    }

    float outVec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float vec[4] = {pos[0], pos[1], pos[2], 1.0f};

    void* transformComp = static_cast<char*>(self) + 0x4;
    void** vtable = *reinterpret_cast<void***>(transformComp);
    using GetMatrixFn = const float* (__thiscall*)(void*, uint32_t);
    auto getMatrix = reinterpret_cast<GetMatrixFn>(vtable[5]);
    const float* mat = getMatrix(transformComp, mem_00B40640);

    ext_00694480(vec, mat);
    return ext_005B2110(subObj, outVec, vec);
}
} // namespace lift_005C3C20

// [0x005C3CB0] sub_005C3CB0 (241 bytes)
namespace lift_005C3CB0 {
// @name ExprParser::FunctionType<NMData::CollisionModelDataBase, NM::Vector3 const &, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getNearestGeomPoint(class NM::Vector3 const &), 0}>::transformPointToStaticVec4_005C3CB0
// @class ExprParser::FunctionType<NMData::CollisionModelDataBase, NM::Vector3 const &, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::CollisionModelDataBase::getNearestGeomPoint(class NM::Vector3 const &), 0}>
// @summary Transforms a 3D point by an embedded sub-object matrix and stores the result in a static Vec4 (returned as pointer)
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x15C void* field_0x15c

extern void ext_005B2110(void* self, void* out, const void* in);
extern void* ext_006943B0(void* self, void* out, uint32_t arg0); // Vec4::transformByMatrixCopy
extern void ext_00694480(void* self, uint32_t arg0); // Vec4::transformByInverseMatrix
extern void ext_006A6C87(void* fn);

extern uint32_t mem_00B4441C;
extern float mem_00B44418;
extern float mem_00B44414;
extern float mem_00B44410;
extern float mem_00B4440C;
extern uint32_t mem_00B40640;

extern void* fn_005C3CB0(void* self, const float* pt) {
    if ((mem_00B4441C & 1u) == 0) {
        mem_00B4441C |= 1u;
        mem_00B44418 = 0.0f;
        mem_00B44414 = 0.0f;
        mem_00B44410 = 0.0f;
        mem_00B4440C = 0.0f;
        ext_006A6C87(reinterpret_cast<void*>(0x0091E040));
    }

    mem_00B44418 = 0.0f;
    mem_00B44414 = 0.0f;
    mem_00B44410 = 0.0f;
    mem_00B4440C = 0.0f;

    float vec[4];
    vec[0] = pt[0];
    vec[1] = pt[1];
    vec[2] = pt[2];
    vec[3] = 1.0f;

    void* sub = reinterpret_cast<uint8_t*>(self) + 0x04;
    void** vtbl = *reinterpret_cast<void***>(sub);
    using Vfn = uint32_t(__thiscall*)(void*, uint32_t);
    uint32_t handle = reinterpret_cast<Vfn>(vtbl[0x14 / 4])(sub, mem_00B40640);

    ext_00694480(vec, handle);

    void* obj = lift_field<void*>(self, 0x15C);
    if (obj != nullptr) {
        ext_005B2110(obj, &mem_00B4440C, vec);
    }

    float tmp[4];
    float* res = reinterpret_cast<float*>(ext_006943B0(&mem_00B4440C, tmp, handle));
    mem_00B4440C = res[0];
    mem_00B44410 = res[1];
    mem_00B44414 = res[2];
    mem_00B44418 = res[3];
    return &mem_00B4440C;
}
} // namespace lift_005C3CB0

// [0x005C0360]
namespace lift_005C0360 {
// @name NMData::MetaBodyData::removeMatchingEntries
// @class NMData::MetaBodyData
// @summary Collects matching entries from a sub-object's tree by name, erases them from the tree, and removes them from this+0x7c vector
// @field Unknown +0x14 uint8_t[28] field_0x14
// @field Unknown +0x7c uint32_t[4] field_0x7c
// @field Unknown +0x20c void* field_0x20c


extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_005BFFE0(void* self, uint8_t key_buf[28]); // TreeMap::eraseAndDeleteByKey
extern uint32_t* ext_00586BE0(uint32_t* out, void* container, uint32_t* begin, void* expectedContainer, uint32_t* end, const uint32_t* key); // findKeyThenCompactTail
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924FC4; // MSVCP80!std::operator==(std::string, std::string)
extern void* mem_00924FE0; // MSVCP80!std::string::basic_string(const std::string&)
extern void* mem_00924FF4; // MSVCP80!std::string::~basic_string()
extern void* mem_009251EC; // MSVCR80!memmove_s

void __thiscall fn_005C0360(void* self) {
    uint8_t* obj0 = lift_field<uint8_t*>(self, 0x20c);
    uint8_t* target = lift_field<uint8_t*>(obj0, 0x18c);
    if (!target) {
        return;
    }

    struct Vec3 {
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    } vec = {nullptr, nullptr, nullptr};

    uint8_t* tree = target + 0x5e0;
    struct TreeIter {
        uint8_t* container;
        uint32_t* node;
    } it;
    uint32_t* head = lift_field<uint32_t*>(tree, 0x04);
    it.container = tree;
    it.node = reinterpret_cast<uint32_t*>(head[0]);

    using StrEqFn = bool(__cdecl*)(const void*, const void*);
    auto str_eq = reinterpret_cast<StrEqFn>(mem_00924FC4);

    while (it.node != lift_field<uint32_t*>(tree, 0x04)) {
        uint8_t* item = lift_field<uint8_t*>(it.node, 0x28);
        if (str_eq(item + 0x154, static_cast<uint8_t*>(self) + 0x14)) {
            uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item));
            ext_0041A920(&vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        }
        ext_00673C20(&it);
    }

    using StrCopyFn = void(__thiscall*)(void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using InvalidParamFn = void(__cdecl*)();
    auto str_copy = reinterpret_cast<StrCopyFn>(mem_00924FE0);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    if (vec.begin > vec.end) {
        invalid_param();
    }

    for (uint32_t* p = vec.begin; p != vec.end; ++p) {
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(*p));
        if (item) {
            using GetKeyFn = const void*(__thiscall*)(void*);
            uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(item);
            auto get_key = reinterpret_cast<GetKeyFn>(vtable[0x24 / sizeof(uintptr_t)]);
            const void* key_src = get_key(item);

            uint8_t tmp_str[28];
            str_copy(tmp_str, key_src);

            uint8_t key_arg[28];
            str_copy(key_arg, tmp_str);
            ext_005BFFE0(tree, key_arg);

            str_dtor(tmp_str);
        }
    }

    using MemmoveSFn = int(__cdecl*)(void*, size_t, const void*, size_t);
    auto memmove_s_fn = reinterpret_cast<MemmoveSFn>(mem_009251EC);

    uint8_t* vec2 = static_cast<uint8_t*>(self) + 0x7c;
    for (uint32_t* p = vec.begin; p != vec.end; ++p) {
        uint32_t val = *p;
        if (val != 0) {
            uint32_t* old_end = lift_field<uint32_t*>(vec2, 0x08);
            uint32_t* cur_begin = lift_field<uint32_t*>(vec2, 0x04);
            uint32_t out[2] = {0, 0};
            ext_00586BE0(out, vec2, cur_begin, vec2, old_end, &val);
            uint32_t* new_pos = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(out[1]));
            if (new_pos != old_end) {
                int32_t count = static_cast<int32_t>(
                    reinterpret_cast<uintptr_t>(lift_field<uint32_t*>(vec2, 0x08)) -
                    reinterpret_cast<uintptr_t>(old_end)
                ) >> 2;
                size_t bytes = static_cast<size_t>(count) * 4;
                if (count > 0) {
                    memmove_s_fn(new_pos, bytes, old_end, bytes);
                }
                lift_field<uint32_t*>(vec2, 0x08) = reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uintptr_t>(new_pos) + bytes
                );
            }
        }
    }

    if (vec.begin) {
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_005C0360

// [0x005C1310] sub_005C1310 (242 bytes)
namespace lift_005C1310 {
// Known callee 0x00466F00: Unknown::copyConstructWithSubobjects_00466F00 (Copies the leading BYTE and three DWORD fields from src, then copy-constructs the subobjects at +0x10 and +0x38 via 0x00466B30 and 0x00466C30; returns this.)
extern void* ext_00466F00(void* self, void* src); // copyConstructWithSubobjects_00466F00
// Known callee 0x00661F10: Unknown::AdvanceNodeAndDispatch (Validates the links at self+0x08 and self+0x0C, advances self+0x0C to its successor, sets self+0x00 to 1, dispatches via ext_00466BA0 on the subobject at self+0x38, and returns true; returns false when the current node's count is <= 1.)
extern bool ext_00661F10(void* self); // AdvanceNodeAndDispatch
// Known callee 0x00647F00: sub_00647F00 (Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).)
extern uint32_t ext_00647F00(void* self); // GetIndirectField_0x5c_0x00
// Known callee 0x00661A40: ReciprocalOfSubobjectField138 (Returns 1.0f / (float)*(self->field_0x04 + 0x138), as an x87 float result (st0).)
extern float ext_00661A40(void* self); // ReciprocalOfSubobjectField138
// Known callee 0x00648020: Unknown::applyBlendedRelativeMotion_00648020 (Computes relative motion between two frames, scales it by blend when blend < 0.99, then writes rotation via ext_007C62E0 and delta via set_vec3 into the object held at this+0xa4.)
extern void ext_00648020(void* self, uint32_t objB, uint32_t objA, float scale, float blend); // NMData::MetaBodyData::applyBlendedRelativeMotion_00648020
// Known callee 0x00466910: Unknown::copyAndReset (Copy-assigns the embedded object at +0x04 into the object pointed to by +0x00, sets that object's flag byte to 1, then destroys the embedded object at +0x04.)
extern void ext_00466910(void* self); // copyAndReset
// MSVCR80!_invalid_parameter_noinfo, reached through its IAT slot.
extern int mem_00925134; // "P{b"

// @name NMData::MetaBodyData::advanceNodeAndApplyMotion_005C1310
// @class NMData::MetaBodyData
// @summary Validates the node link pair in p, advances the node, and applies a blended relative motion between the frame pair held at self+0x158.
// @field Unknown +0x00 uint8_t p_flag (p is the first stack argument; offsets below are relative to p)
// @field Unknown +0x04 void* self_sub_obj (self's embedded object; its vtable slot +0x14 is called)
// @field Unknown +0x08 void* p_link_a
// @field Unknown +0x0c void* p_link_b
// @field Unknown +0x158 void* self_motion_ctx
void fn_005C1310(void* self, void* p, float blend) {
    void (*invalid_param)() = *reinterpret_cast<void (**)()>(&mem_00925134);

    if (lift_field<void*>(p, 0x08) == nullptr) {
        invalid_param();
    }
    void* link_a = lift_field<void*>(p, 0x08);
    if (lift_field<uint32_t>(p, 0x0C) == lift_field<uint32_t>(link_a, 0x04)) {
        invalid_param();
    }

    void* link_b = lift_field<void*>(p, 0x0C);
    if (lift_field<uint32_t>(link_b, 0x08) > 1 && lift_field<void*>(self, 0x158) != nullptr) {
        // Original stores the byte-zero test before the copy; the byte is rewritten below.
        bool was_zero = lift_field<uint8_t>(p, 0x00) == 0;

        // Guard object at frame slot esp+0x10 (0x68 bytes, up to the EH state slot).
        alignas(8) uint8_t guard[0x68] = {};
        ext_00466F00(guard, p);

        ext_00661F10(p);
        if (!was_zero) {
            lift_field<uint8_t>(p, 0x00) = 0;
        }

        // Virtual call on self->+0x04 at vtable slot +0x14; ecx = &self->+0x04.
        void* sub_obj = lift_field<void*>(self, 0x04);
        void* vtable = *reinterpret_cast<void**>(sub_obj);
        using VFn = uint32_t(__thiscall*)(void* self_this, uint32_t unused_ebp, void* arg);
        auto vfn = reinterpret_cast<VFn>(*reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x14));
        // The first pushed argument is the caller's ebp, which this function never writes; passed as 0 here.
        uint32_t obj_b = vfn(static_cast<char*>(self) + 0x04, 0u, p);

        void* ctx = lift_field<void*>(self, 0x158);
        uint32_t obj_a = ext_00647F00(lift_field<void*>(ctx, 0xac));

        float scale = ext_00661A40(p);
        void* target = lift_field<void*>(lift_field<void*>(self, 0x158), 0xac);
        ext_00648020(target, obj_b, obj_a, scale, blend);

        ext_00466910(guard);
    }
}
} // namespace lift_005C1310

// [0x005C8560]
namespace lift_005C8560 {
extern uint32_t __cdecl ext_00480920(); // getStaticMatrix4x4
extern void __thiscall ext_00648420(void* self, void* a, uint32_t b, uint32_t c); // NMData::FixedPathJointData::relayRelinkWithPayload_648420
extern uint32_t mem_00B40640;

// @name NMData::FixedPathJointData::relayRelinkWithDefaults_5C8560
// @class NMData::FixedPathJointData
// @summary Relays a relink call through self->+0x16C, resolving default payload/id arguments when omitted.
// @field Unknown +0x04 void* vtable_0x04
// @field Unknown +0x16C void* field_0x16C
void __thiscall fn_005C8560(void* self, void* a, uint32_t b, uint32_t c) {
    void* target = lift_field<void*>(self, 0x16C);
    if (!target) {
        return;
    }

    if (b == 0 && a == nullptr) {
        b = ext_00480920();
    }

    if (c == 0) {
        void* subobj = static_cast<uint8_t*>(self) + 0x4;
        void** vtable = *reinterpret_cast<void***>(subobj);
        using Vfn = uint32_t (__thiscall*)(void*, uint32_t);
        Vfn fn = reinterpret_cast<Vfn>(vtable[3]);
        c = fn(subobj, mem_00B40640);
    }

    ext_00648420(target, a, b, c);
}
} // namespace lift_005C8560

// [0x005C1D50]
namespace lift_005C1D50 {
extern void __thiscall ext_005C3780(void* self); // forwardChildAndMarkDirty
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_00662400(void* self, void* arg); // SubObject4C::forwardValue
extern void __thiscall ext_005CE910(void* self); // ForwardToSubobject158
extern void __thiscall ext_005C8560(void* self, void* a, uint32_t b, uint32_t c); // NMData::FixedPathJointData::relayRelinkWithDefaults_5C8560
extern void __thiscall ext_006622D0(void* self, void* arg); // Vector::call_eraseValue
extern void __thiscall ext_005BEC50(void* self); // PairwiseForwardTreePeers
extern void __fastcall ext_005CE930(void* self); // forwardMember_0xAC
extern int32_t __stdcall ext_0046F7F0(void* p); // getGlobal_00AD89B8
extern void __thiscall ext_004758C0(void* self); // AppContext::SubObject
extern void __thiscall ext_005CE940(void* self); // ForwardFieldAC_ToSubobjectVirtualSlot1
extern void __thiscall ext_00474EE0(void* self); // NMData::FixedPathJointData::SubObject
extern void __thiscall ext_005C1310(void* self, void* p, float blend); // NMData::MetaBodyData::advanceNodeAndApplyMotion_005C1310

// MSVC iterator-debug _invalid_parameter_noinfo slot; only referenced by the
// debug-only container checks, which are omitted here.
extern int mem_00925134; // "P{b"

static inline void* as_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name NMData::FixedPathJointData::advancePhasedChildListForward_5C1D50
// @class NMData::FixedPathJointData
// @summary Advances a forward multi-phase state machine (state at +0x184: 0 -> 2 -> 4 -> 5 -> 6) up to the target phase, walking the child list at +0x160.
// @field Unknown +0x154 uint8_t field_0x154
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x15c void* field_0x15c
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x184 uint32_t field_0x184
void __thiscall fn_005C1D50(void* self, int32_t target_phase, void* arg) {
    (void)&mem_00925134;
    uint8_t* me = static_cast<uint8_t*>(self);
    uint32_t state = lift_field<uint32_t>(self, 0x184);
    if (state > 5) {
        return;
    }

    if (state <= 1) {
        void* head = lift_field<void*>(self, 0x160);
        void* it[2] = { me + 0x15C, lift_field<void*>(head, 0x00) };
        void* end = lift_field<void*>(self, 0x160);
        while (it[1] != end) {
            ext_005C3780(lift_field<void*>(it[1], 0x28));
            ext_00673C20(it);
        }

        lift_field<uint32_t>(self, 0x184) = 2;
        if (target_phase == 2) {
            void* head2 = lift_field<void*>(self, 0x160);
            void* it2[2] = { me + 0x15C, lift_field<void*>(head2, 0x00) };
            void* end2 = lift_field<void*>(self, 0x160);
            while (it2[1] != end2) {
                uint8_t* payload = lift_field<uint8_t*>(it2[1], 0x28);
                void* p = payload ? (payload + 0x154) : nullptr;
                ext_00662400(arg, p);
                ext_00673C20(it2);
            }
            return;
        }
    }

    if (state <= 3) {
        void* sub = lift_field<void*>(self, 0x158);
        if (sub != nullptr) {
            ext_005CE910(sub);
            void* head = lift_field<void*>(self, 0x160);
            void* it[2] = { me + 0x15C, lift_field<void*>(head, 0x00) };
            void* end = lift_field<void*>(self, 0x160);
            while (it[1] != end) {
                void* cur_sub = lift_field<void*>(self, 0x158);
                ext_005C8560(lift_field<void*>(it[1], 0x28), cur_sub, 0, 0);
                uint8_t* payload = lift_field<uint8_t*>(it[1], 0x28);
                void* p = payload ? (payload + 0x154) : nullptr;
                ext_006622D0(arg, p);
                ext_00673C20(it);
            }
            ext_005BEC50(self);
            ext_005CE930(lift_field<void*>(self, 0x158));
        }

        ext_004758C0(as_ptr(ext_0046F7F0(me + 0x154)));
        lift_field<uint32_t>(self, 0x184) = 4;
        if (target_phase == 4) {
            return;
        }
    }

    if (state <= 4) {
        void* sub = lift_field<void*>(self, 0x158);
        if (sub != nullptr) {
            ext_005CE940(sub);
        }
        ext_00474EE0(as_ptr(ext_0046F7F0(me + 0x154)));
        lift_field<uint32_t>(self, 0x184) = 5;
        if (target_phase == 5) {
            return;
        }
    }

    if (lift_field<void*>(self, 0x158) != nullptr) {
        ext_005C1310(self, arg, 1.0f);
    }
    lift_field<uint32_t>(self, 0x184) = 6;
}
} // namespace lift_005C1D50

// [0x005C2BE0]
namespace lift_005C2BE0 {
extern void __thiscall ext_005C1D50(void* self, int32_t targetPhase, int32_t arg2); // NMData::FixedPathJointData::advancePhasedChildListForward_5C1D50
extern void __thiscall ext_005BE9F0(void* self, int32_t targetPhase, int32_t arg2); // NMData::FixedPathJointData::advancePhasedChildList_5BE9F0

// @name NMData::FixedPathJointData::setPhasedState_5C2BE0
// @class NMData::FixedPathJointData
// @summary Normalizes the target phase (mapping 1->0, 3->2, and 4->2 when field_0x158 is 0) and advances or rewinds the phased state machine at +0x184.
// @field Unknown +0x158 int32_t field_0x158
// @field Unknown +0x184 int32_t field_0x184
void __thiscall sub_005C2BE0(void* self, int32_t targetPhase, int32_t arg2) {
    if (targetPhase == 3) {
        targetPhase = 2;
    } else if (targetPhase == 1) {
        targetPhase = 0;
    } else if (targetPhase == 4 && lift_field<int32_t>(self, 0x158) == 0) {
        targetPhase = 2;
    }

    int32_t currentPhase = lift_field<int32_t>(self, 0x184);
    if (currentPhase == targetPhase) {
        return;
    }
    if (currentPhase < targetPhase) {
        ext_005C1D50(self, targetPhase, arg2);
    } else {
        ext_005BE9F0(self, targetPhase, arg2);
    }
}
} // namespace lift_005C2BE0

// [0x005C2C30] sub_005C2C30 (178 bytes)
namespace lift_005C2C30 {
extern void ext_005C2BE0(void* self, int32_t targetPhase, int32_t arg2); // NMData::FixedPathJointData::setPhasedState_5C2BE0
extern uint32_t ext_005CE8D0(void* self, uint32_t arg1); // Forwarder::ForwardToSubobjectAC
extern void ext_005CE920(void* self); // ForwardToSubobject158
extern void ext_005C3740(void* self); // eraseChildRangeAndClearFlag
extern void ext_005C3760(void* self); // clearChildMember5CAndFlag
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern uint32_t mem_00925134; // "P{b"

// @name ToolEngine::applyPhaseAndTraverseNodes
// @class ToolEngine
// @summary Sets phase 0 via setPhasedState, forwards through the object at +0x158 when present, then walks the node list at +0x160 calling 0x005C3740/0x005C3760 on each node's +0x28 object and advancing the iterator.
// @field Unknown +0x004 uint32_t field_0x4
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x160 uint32_t field_0x160
namespace {

struct LiftIter {
    uint32_t cont;
    uint32_t node;
};

inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

inline void lift_invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

using SlotFn = uint32_t (*)(void* self, uint32_t arg);

} // namespace

void fn_005C2C30(void* self, uint32_t arg1) {
    const uint32_t this_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    ext_005C2BE0(self, 0, static_cast<int32_t>(arg1));

    if (lift_field<uint32_t>(self, 0x158) != 0) {
        const uint32_t obj = lift_field<uint32_t>(self, 0x4);
        const uint32_t slot = lift_field<uint32_t>(lift_ptr(obj), 0x14);
        const uint32_t r = reinterpret_cast<SlotFn>(static_cast<uintptr_t>(slot))(
            lift_ptr(this_addr + 4), arg1);
        ext_005CE8D0(lift_ptr(lift_field<uint32_t>(self, 0x158)), r);
        ext_005CE920(lift_ptr(lift_field<uint32_t>(self, 0x158)));
    }

    const uint32_t cont_addr = this_addr + 0x15c;
    const uint32_t head = lift_field<uint32_t>(self, 0x160);
    const uint32_t first = lift_field<uint32_t>(lift_ptr(head), 0);

    LiftIter it{cont_addr, first};

    for (;;) {
        const uint32_t end = lift_field<uint32_t>(self, 0x160);

        if (it.cont == 0 || it.cont != cont_addr) {
            lift_invalid_parameter();
        }

        if (it.node == end) {
            break;
        }

        if (it.cont == 0) {
            lift_invalid_parameter();
        }
        if (it.node == lift_field<uint32_t>(lift_ptr(it.cont), 4)) {
            lift_invalid_parameter();
        }

        const uint32_t obj1 = lift_field<uint32_t>(lift_ptr(it.node), 0x28);
        ext_005C3740(lift_ptr(obj1));

        if (it.node == lift_field<uint32_t>(lift_ptr(it.cont), 4)) {
            lift_invalid_parameter();
        }

        const uint32_t obj2 = lift_field<uint32_t>(lift_ptr(it.node), 0x28);
        ext_005C3760(lift_ptr(obj2));

        ext_00673C20(&it);
    }
}
} // namespace lift_005C2C30

// [0x005CE560] sub_005CE560 (506 bytes)
namespace lift_005CE560 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it.)
extern void* ext_006404E0(void* self, uint32_t name); // createChild_006404E0
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name; if missing, allocates a 0x3c-byte child, appends it to self+0x3c, and returns it.)
extern void* ext_00640110(void* self, uint32_t name); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (Clears owned objects of this+0x00, then assigns the C string as the child name.)
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName
// Known callee 0x005B44B0: Unknown::buildChildNameTree_005B44B0 (Resets the named child tree under self and emits per-index float rows.)
extern void ext_005B44B0(void* self, void* child); // buildChildNameTree_005B44B0
// Known callee 0x00640390: Unknown::lookupOrCreateNamedEntry_00640390 (Sentinel-free named lookup; allocates and registers an entry when missing.)
extern void* ext_00640390(void* self, uint32_t name, uint32_t flag); // lookupOrCreateNamedEntry_00640390
// Known callee 0x00640BC0: Unknown::setFloatValue (Formats a float to string and assigns it to a child.)
extern void ext_00640BC0(void* self, float value); // setFloatValue
// Known callee 0x0067C620: Unknown::createNamedChildAndFeed_0067C620 (Creates a named child and feeds it to the receiver; returns the argument.)
extern uint32_t ext_0067C620(void* self, void* arg); // NMData::MetaBodyData::createNamedChildAndFeed_0067C620

extern int mem_00A9EFC8;
extern int mem_00924FEC;
extern int mem_00A9F838;
extern int mem_00924FF0;
extern int mem_00A9EFC4;
extern int mem_00A9F5B8;
extern int mem_00A9F038;
extern int mem_00A9ED20;
extern int mem_00A9F03C;
extern int mem_00A9ED24;
extern int mem_00A9EF20;
extern int mem_00A9F348;

// MSVCP80 std::string methods, called through their IAT slots (real indirect calls, as in the asm).
typedef bool (__thiscall *msvc_string_empty_fn)(void* self);
typedef const char* (__thiscall *msvc_string_c_str_fn)(void* self);

static inline bool msvc_string_empty(void* s) {
    auto fn = reinterpret_cast<msvc_string_empty_fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FEC)));
    return fn(s);
}

static inline const char* msvc_string_c_str(void* s) {
    auto fn = reinterpret_cast<msvc_string_c_str_fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    return fn(s);
}

// True when the three floats at base+off, +4, +8 all compare equal to 0.0f.
static inline bool float3_all_zero(const void* base, ptrdiff_t off) {
    return lift_field<float>(base, off) == 0.0f &&
           lift_field<float>(base, off + 4) == 0.0f &&
           lift_field<float>(base, off + 8) == 0.0f;
}

// @name NMData::MetaBodyData::buildNamedChildAndFloatRows_005CE560
// @class NMData::MetaBodyData
// @summary Creates a named child under parent, sets its string name and float rows from this object's fields, and feeds vector fields to named child entries.
// @field Unknown +0x08 MsvcString name
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7C
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8C float field_0x8C
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9C float field_0x9C
// @field Unknown +0xA0 float field_0xA0
// @field Unknown +0xA4 float field_0xA4
// @field Unknown +0xA8 float field_0xA8
void* fn_005CE560(void* self, void* parent) {
    uint8_t* const edi = static_cast<uint8_t*>(self);

    void* const child = ext_006404E0(parent, static_cast<uint32_t>(mem_00A9EFC8));

    // If the name string is non-empty, (re)assign the child name.
    if (!msvc_string_empty(edi + 0x08)) {
        void* tmp = ext_00640110(child, static_cast<uint32_t>(mem_00A9F838));
        ext_00427550(&tmp, msvc_string_c_str(edi + 0x08));
    }

    ext_005B44B0(edi + 0x24, child);

    void* const entry = ext_00640390(child, static_cast<uint32_t>(mem_00A9EFC4), 0);
    void* const row = ext_00640110(entry, static_cast<uint32_t>(mem_00A9F5B8));
    ext_00640BC0(row, lift_field<float>(edi, 0x70));

    // Vector at +0x74: feed a named entry unless all components are zero.
    if (!float3_all_zero(edi, 0x74)) {
        void* const v = ext_00640390(child, static_cast<uint32_t>(mem_00A9F038), 0);
        ext_0067C620(edi + 0x74, v);
    }

    // Vector at +0x80.
    if (!float3_all_zero(edi, 0x80)) {
        void* const v = ext_00640390(child, static_cast<uint32_t>(mem_00A9ED20), 0);
        ext_0067C620(edi + 0x80, v);
    }

    // Scalar at +0x8C.
    if (!(lift_field<float>(edi, 0x8C) == 0.0f)) {
        void* const e = ext_00640390(child, static_cast<uint32_t>(mem_00A9F03C), 0);
        ext_00640BC0(e, lift_field<float>(edi, 0x8C));
    }

    // Scalar at +0x90.
    if (!(lift_field<float>(edi, 0x90) == 0.0f)) {
        void* const e = ext_00640390(child, static_cast<uint32_t>(mem_00A9ED24), 0);
        ext_00640BC0(e, lift_field<float>(edi, 0x90));
    }

    // Vector at +0x94.
    if (!float3_all_zero(edi, 0x94)) {
        void* const v = ext_00640390(child, static_cast<uint32_t>(mem_00A9EF20), 0);
        ext_0067C620(edi + 0x94, v);
    }

    // Vector at +0xA0 (the receiver is the vector itself).
    if (!float3_all_zero(edi, 0xA0)) {
        void* const v = ext_00640390(child, static_cast<uint32_t>(mem_00A9F348), 0);
        ext_0067C620(edi + 0xA0, v);
    }

    return child;
}
} // namespace lift_005CE560

// [0x005CE520] sub_005CE520 (55 bytes)
namespace lift_005CE520 {
// Known callee 0x005B5A10: Unknown::resetKindState_005B5A10 (Destroys the owned polymorphic object at +0x0C, selects kind 1 via replaceKindObject, clears float slots to 0 (+0x10 to 0.1f), resets the string at +0x28, and sets the flags at +0x04 and +0x44.)
extern void __fastcall ext_005B5A10(void* self); // NMData::GraphicData::resetKindState_005B5A10
// Callee 0x005CE4F0 (sub_005CE4F0, 44B): not yet lifted; thiscall with the subobject as `this`.
extern void __fastcall ext_005CE4F0(void* self); // clearFloatArray14
extern int mem_00924EA8;
extern int mem_0092C8C4;

// @name NMData::MetaBodyData::initSubobjects_005CE520
// @class NMData::MetaBodyData
// @summary Clears the string at +0x08, resets the subobject at +0x24 via resetKindState, sets the float at +0x70 to 0.75, calls sub_005CE4F0 on the subobject at +0x74, zeroes the dword at +0xB0, and stores the address of +0x04 into +0x6C.
// @field Unknown +0x08 std::string name08
// @field Unknown +0x24 Unknown subobject24
// @field Unknown +0x6C void* ptr6C
// @field Unknown +0x70 float scale70
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0xB0 uint32_t value_b0
void fn_005CE520(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);

    // std::string::clear() on the string at +0x08, called through the import slot.
    auto clearFn = *reinterpret_cast<void(__fastcall**)(void*, int)>(&mem_00924EA8);
    clearFn(base + 0x08, 0);

    // Reset the subobject at +0x24.
    ext_005B5A10(base + 0x24);

    // Store the constant 0.75f at +0x70.
    *reinterpret_cast<float*>(base + 0x70) = *reinterpret_cast<const float*>(&mem_0092C8C4);

    // Call sub_005CE4F0 on the subobject at +0x74.
    ext_005CE4F0(base + 0x74);

    // Zero the dword at +0xB0, then store the address of +0x04 into +0x6C.
    *reinterpret_cast<std::uint32_t*>(base + 0xB0) = 0;
    *reinterpret_cast<void**>(base + 0x6C) = base + 0x04;
}
} // namespace lift_005CE520

// [0x005CF150] sub_005CF150 (185 bytes)
namespace lift_005CF150 {
// Known callee 0x00661980: setVtable_0093BFB4 (stores vtable 0x0093BFB4 into the first dword of this).
extern void ext_00661980(void* self); // setVtable_0093BFB4
// Known callee 0x005B3500: Unknown::ctor_005B3500 (thiscall, returns this).
extern void* ext_005B3500(void* self); // ctor_005B3500
// Known callee 0x005CE4F0: sub_005CE4F0 (44B, thiscall, `this` in ecx).
extern void ext_005CE4F0(void* self); // clearFloatArray14
// Known callee 0x005CE520: Unknown::initSubobjects_005CE520 (thiscall, `this` in ecx).
extern void ext_005CE520(void* self); // NMData::MetaBodyData::initSubobjects_005CE520
// IAT slot holding the MSVCP80 std::basic_string<char> default constructor (thiscall).
extern int mem_00924FE8;

// @name ctor_005CF150
// @summary Constructor: installs vtables on this and the embedded subobject at +0x04, default-constructs a std::string at +0x08, constructs the subobject at +0x24, zeroes the float block at +0x74..+0xA8, runs sub-initializers, and returns this.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 void field_0x08
// @field Unknown +0x24 void field_0x24
// @field Unknown +0x6c void* field_0x6c
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7c float field_0x7c
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9c float field_0x9c
// @field Unknown +0xa0 float field_0xa0
// @field Unknown +0xa4 float field_0xa4
// @field Unknown +0xa8 float field_0xa8
// @field Unknown +0xac DWORD field_0xac
// @field Unknown +0xb0 DWORD field_0xb0
void* fn_005CF150(void* self) {
    // SEH frame push/pop and the unwind-state stores are dropped: they only track
    // construction progress for exception unwinding.
    auto* base = static_cast<uint8_t*>(self);

    ext_00661980(self);
    lift_field<DWORD>(self, 0x04) = 0x963234;
    lift_field<DWORD>(self, 0x00) = 0x965c7c;
    lift_field<DWORD>(self, 0x04) = 0x965c70;

    // std::string default ctor via IAT slot, this = self+0x08.
    auto strCtor = reinterpret_cast<void (*)(void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8)));
    strCtor(base + 0x08);

    ext_005B3500(base + 0x24);

    // Zero the float block (original: fldz + fst/fstp to each slot).
    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7c) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;
    lift_field<float>(self, 0x84) = 0.0f;
    lift_field<float>(self, 0x88) = 0.0f;
    lift_field<float>(self, 0x94) = 0.0f;
    lift_field<float>(self, 0x98) = 0.0f;
    lift_field<float>(self, 0x9c) = 0.0f;
    lift_field<float>(self, 0xa0) = 0.0f;
    lift_field<float>(self, 0xa4) = 0.0f;
    lift_field<float>(self, 0xa8) = 0.0f;

    ext_005CE4F0(base + 0x74);

    lift_field<DWORD>(self, 0xac) = 0;
    ext_005CE520(self);

    lift_field<void*>(self, 0x6c) = base + 0x04;
    lift_field<DWORD>(self, 0xb0) = 0;

    return self;
}
} // namespace lift_005CF150

// [0x005CF210] sub_005CF210 (152 bytes)
namespace lift_005CF210 {
// IAT slot (MSVCP80): std::basic_string<char> copy-constructor, __thiscall(this, const string& src).
extern uint32_t mem_00924FE0;

// Leaf callees (lifted elsewhere).
void ext_00661980(void* self);
void* ext_005B5BA0(void* self, const void* other);
void* ext_005404B0(void* self, const void* src);

namespace {
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
} // namespace

// @name Node::copyCtor_005CF210
// @class Node
// @summary Copy-constructs from another Unknown: installs vtables, copy-constructs the string at +0x08, copy-constructs the nested Unknown at +0x24, copies the float at +0x70, copies 14 floats at +0x74, and clears the dword at +0xac.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 std::string field_0x08
// @field Unknown +0x24 Unknown field_0x24
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74[14]
// @field Unknown +0xac uint32_t field_0xac
void* fn_005CF210(void* self, const void* other) {
    const auto copy_string = [](void* dst, const void* from) {
        reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(dst, from);
    };

    auto* dst = static_cast<uint8_t*>(self);
    const auto* from = static_cast<const uint8_t*>(other);

    ext_00661980(dst);

    lift_field<uint32_t>(dst, 0x04) = 0x963234u;
    copy_string(dst + 0x08, from + 0x08);

    lift_field<uint32_t>(dst, 0x00) = 0x965c7cu;
    lift_field<uint32_t>(dst, 0x04) = 0x965c70u;

    ext_005B5BA0(dst + 0x24, from + 0x24);

    lift_field<float>(dst, 0x70) = lift_field<float>(from, 0x70);

    ext_005404B0(dst + 0x74, from + 0x74);

    lift_field<uint32_t>(dst, 0xac) = 0u;
    lift_field<uint32_t>(dst, 0x6c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst + 0x04));

    return self;
}
} // namespace lift_005CF210

// [0x005C3690]
namespace lift_005C3690 {
// Thiscall callee 0x005B5BA0 (fn_005B5BA0): copy-constructs from other into the new object.
extern void* ext_005B5BA0(void* self, const void* other); // copyCtor_005B5BA0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name ToolEngine::replaceCopy_005C3690
// @class ToolEngine
// @summary Allocates a 0x4c-byte object, copy-constructs it from other, replaces the owned object at +0x15c (deleting the old one through vtable slot 0), and links the new object's +0x48 back to this+0x158.
// @field Unknown +0x15c void* field_0x15c
void* fn_005C3690(void* self, const void* other) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    void* fresh = ext_006A5C62(0x4c);
    void* result = nullptr;
    if (fresh != nullptr) {
        result = ext_005B5BA0(fresh, other);
    }

    void*& slot = lift_field<void*>(self, 0x15c);
    void* old = slot;
    if (result != old && old != nullptr) {
        void** vtbl = *static_cast<void***>(old);
        using DeleteFn = void (*)(void*, int);
        reinterpret_cast<DeleteFn>(vtbl[0])(old, 1);
    }
    slot = result;

    void* link = base + 0x158;
    if (result != nullptr) {
        lift_field<void*>(result, 0x48) = link;
    }
    return link;
}
} // namespace lift_005C3690

// [0x005C8900] sub_005C8900 (202 bytes)
namespace lift_005C8900 {
// Callees (direct __thiscall calls in the original).
extern void* ext_005B6610(void* self, const void* other); // Node::assignFromFull_005B6610
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
extern void* ext_005B5BA0(void* self, const void* other); // copyCtor_005B5BA0

// Scalar deleting destructor slot (vtable + 0) invoked on an owned object.
typedef void(__thiscall* ObjectDeleteFn)(void* self, uint32_t flags);

// @name Node::assignFullWithOwned_005C8900
// @class Node
// @summary Self-assign guarded copy: copy-assigns src into this node, releases this node's owned object at +0x15C, then (if src owns one) allocates a 0x4C-byte object, copy-constructs it from src's owned object, stores it at +0x15C and points its +0x48 back-reference at this node's +0x158. Returns this.
// @field Node +0x158 uint8_t field_0x158
// @field Node +0x15C void* ownedObject
// @field Unknown +0x48 void* ownerRef
void* __thiscall fn_005C8900(void* self, const void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* src = static_cast<const uint8_t*>(other);

    if (self == other) {
        return self;
    }

    ext_005B6610(self, other);

    // Release the currently owned object (if any) and clear the slot.
    void** ownedSlot = reinterpret_cast<void**>(dst + 0x15C);
    if (void* old = *ownedSlot; old != nullptr) {
        void** vtable = *reinterpret_cast<void***>(old);
        reinterpret_cast<ObjectDeleteFn>(vtable[0])(old, 1);
    }
    *ownedSlot = nullptr;

    // Source has no owned object: nothing more to do.
    void* srcOwned = *reinterpret_cast<void* const*>(src + 0x15C);
    if (srcOwned == nullptr) {
        return self;
    }

    void* allocated = ext_006A5C62(0x4C);
    void* copied = nullptr;
    if (allocated != nullptr) {
        copied = ext_005B5BA0(allocated, srcOwned);
    }

    // Replace the slot with the copy, releasing whatever is there now.
    void* current = *ownedSlot;
    if (copied != current && current != nullptr) {
        void** vtable = *reinterpret_cast<void***>(current);
        reinterpret_cast<ObjectDeleteFn>(vtable[0])(current, 1);
    }
    *ownedSlot = copied;

    if (copied != nullptr) {
        // Back-reference to this node's +0x158 sub-object.
        void** backRef = reinterpret_cast<void**>(static_cast<uint8_t*>(copied) + 0x48);
        *backRef = dst + 0x158;
    }

    return self;
}
} // namespace lift_005C8900

// [0x005CC200] sub_005CC200 (228 bytes)
namespace lift_005CC200 {
// Callees (direct __thiscall calls in the original).
extern void* ext_005B6610(void* self, const void* other); // Node::assignFromFull_005B6610
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
extern void* ext_005B5BA0(void* self, const void* other); // copyCtor_005B5BA0

// Scalar deleting destructor slot (vtable + 0) invoked on an owned object.
typedef void(__thiscall* ObjectDeleteFn)(void* self, uint32_t flags);

// @name Node::assignFullWithOwnedFlags_005CC200
// @class Node
// @summary Self-assign guarded copy: copy-assigns src into this node, releases this node's owned object at +0x15C, then if src owns one allocates a 0x4C-byte object, copy-constructs it from src's owned object, stores it at +0x15C and points its +0x48 back-reference at this node's +0x158; finally copies the bytes at +0x160 and +0x168. Returns this.
// @field Node +0x158 uint8_t field_0x158
// @field Node +0x15C void* ownedObject
// @field Node +0x160 uint8_t field_0x160
// @field Node +0x168 uint8_t field_0x168
// @field Unknown +0x48 void* ownerRef
void* __thiscall fn_005CC200(void* self, const void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* src = static_cast<const uint8_t*>(other);

    if (self == other) {
        return self;
    }

    ext_005B6610(self, other);

    // Release the currently owned object (if any) and clear the slot.
    void** ownedSlot = reinterpret_cast<void**>(dst + 0x15C);
    if (void* old = *ownedSlot; old != nullptr) {
        void** vtable = *reinterpret_cast<void***>(old);
        reinterpret_cast<ObjectDeleteFn>(vtable[0])(old, 1);
    }
    *ownedSlot = nullptr;

    // Source owns an object: clone it into a freshly allocated 0x4C-byte block.
    void* srcOwned = *reinterpret_cast<void* const*>(src + 0x15C);
    if (srcOwned != nullptr) {
        void* allocated = ext_006A5C62(0x4C);
        void* copied = nullptr;
        if (allocated != nullptr) {
            copied = ext_005B5BA0(allocated, srcOwned);
        }

        // Replace the slot with the copy, releasing whatever is there now.
        void* current = *ownedSlot;
        if (copied != current && current != nullptr) {
            void** vtable = *reinterpret_cast<void***>(current);
            reinterpret_cast<ObjectDeleteFn>(vtable[0])(current, 1);
        }
        *ownedSlot = copied;

        if (copied != nullptr) {
            // Back-reference to this node's +0x158 sub-object.
            void** backRef = reinterpret_cast<void**>(static_cast<uint8_t*>(copied) + 0x48);
            *backRef = dst + 0x158;
        }
    }

    // Trailing state bytes copied from source (reached on every non-self path).
    dst[0x160] = src[0x160];
    dst[0x168] = src[0x168];

    return self;
}
} // namespace lift_005CC200

// [0x005C86A0] sub_005C86A0 (283 bytes)
namespace lift_005C86A0 {
// Known callee 0x005B6610: Node::assignFromFull_005B6610 (Copy-assigns src into this node via Node::assignFrom, then copies the +0xE4..+0x14C state. Returns this.)
extern void* ext_005B6610(void* self, const void* other); // Node::assignFromFull_005B6610
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(std::size_t size); // thunk_MFC80_ord_762
// Known callee 0x005B5BA0: Unknown::copyCtor_005B5BA0 (Copy-constructs from another Unknown.)
extern void* ext_005B5BA0(void* self, const void* other); // copyCtor_005B5BA0
// IAT slot for MSVCP80 std::basic_string<char>::operator=(const basic_string&).
extern int mem_00924FDC;

// Scalar deleting destructor slot (vtable + 0) invoked on an owned object.
typedef void(__thiscall* ObjectDeleteFn)(void* self, uint32_t flags);
// Thiscall string operator= (this, src) -> this.
typedef void*(__thiscall* StringAssignFn)(void* self, const void* other);

// @name Node::assignFullOwnedString_005C86A0
// @class Node
// @summary Self-guarded full copy: copy-assigns src into this node, releases the owned object at +0x15C, optionally deep-copies src's owned object (0x4C bytes) and back-links it to this node's +0x158, then copy-assigns the +0x17C string and copies the four trailing flag bytes at +0x19C..+0x19F. Returns this.
// @field Node +0x158 uint8_t field_0x158
// @field Node +0x15C void* ownedObject
// @field Node +0x17C uint8_t field_0x17c
// @field Node +0x198 uint32_t field_0x198
// @field Node +0x19C uint8_t field_0x19c
// @field Node +0x19D uint8_t field_0x19d
// @field Node +0x19E uint8_t field_0x19e
// @field Node +0x19F uint8_t field_0x19f
// @field Unknown +0x48 void* ownerRef
void* __thiscall fn_005C86A0(void* self, const void* other) {
    if (self == other) {
        return self;
    }

    ext_005B6610(self, other);

    // Release the currently owned object (if any) and clear the slot.
    auto& ownedSlot = lift_field<void*>(self, 0x15C);
    if (void* old = ownedSlot; old != nullptr) {
        void** vtable = *reinterpret_cast<void***>(old);
        reinterpret_cast<ObjectDeleteFn>(vtable[0])(old, 1);
    }
    ownedSlot = nullptr;

    void* srcOwned = lift_field<void*>(other, 0x15C);
    if (srcOwned != nullptr) {
        void* allocated = ext_006A5C62(0x4C);
        void* copied = nullptr;
        if (allocated != nullptr) {
            copied = ext_005B5BA0(allocated, srcOwned);
        }

        // Replace the slot with the copy, releasing whatever is there now.
        void* current = ownedSlot;
        if (copied != current && current != nullptr) {
            void** vtable = *reinterpret_cast<void***>(current);
            reinterpret_cast<ObjectDeleteFn>(vtable[0])(current, 1);
        }
        ownedSlot = copied;

        // Back-reference to this node's +0x158 sub-object.
        // (Original writes unconditionally; guarded here so an allocation failure does not fault.)
        if (copied != nullptr) {
            lift_field<void*>(copied, 0x48) = static_cast<uint8_t*>(self) + 0x158;
        }
    }

    // String assign at +0x17C through the MSVCP80 IAT slot.
    auto stringAssign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    stringAssign(static_cast<uint8_t*>(self) + 0x17C, static_cast<const uint8_t*>(other) + 0x17C);

    lift_field<uint32_t>(self, 0x198) = 0;
    lift_field<uint8_t>(self, 0x19C) = lift_field<uint8_t>(other, 0x19C);
    lift_field<uint8_t>(self, 0x19D) = lift_field<uint8_t>(other, 0x19D);
    lift_field<uint8_t>(self, 0x19E) = lift_field<uint8_t>(other, 0x19E);
    lift_field<uint8_t>(self, 0x19F) = lift_field<uint8_t>(other, 0x19F);

    return self;
}
} // namespace lift_005C86A0

// [0x005CC5C0]
namespace lift_005CC5C0 {
void* ext_005CC100(void* self);
void* ext_005C8900(void* self, const void* other);
extern uint8_t mem_0096590C[];
extern uint8_t mem_009658C4[]; // "PmX"
extern uint8_t mem_00965884[];
extern uint8_t mem_00965834[];
extern uint8_t mem_00965820[];
extern uint8_t mem_00965818[];
extern uint8_t mem_0096580C[]; // "p/\\"

// @name NMData::FluidObjectData::ctorFromOther_005CC5C0
// @class NMData::FluidObjectData
// @summary Constructor: runs base init, installs vtable and string/callback pointers, then copy-assigns from the other object.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
void* sub_005CC5C0(void* self, const void* other) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_005CC100(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = (uint32_t)(uintptr_t)mem_0096590C;
    *reinterpret_cast<uint32_t*>(p + 0x04) = (uint32_t)(uintptr_t)mem_009658C4;
    *reinterpret_cast<uint32_t*>(p + 0x08) = (uint32_t)(uintptr_t)mem_00965884;
    *reinterpret_cast<uint32_t*>(p + 0x0C) = (uint32_t)(uintptr_t)mem_00965834;
    *reinterpret_cast<uint32_t*>(p + 0x150) = (uint32_t)(uintptr_t)mem_00965820;
    *reinterpret_cast<uint32_t*>(p + 0x154) = (uint32_t)(uintptr_t)mem_00965818;
    *reinterpret_cast<uint32_t*>(p + 0x158) = (uint32_t)(uintptr_t)mem_0096580C;
    ext_005C8900(self, other);
    return self;
}
} // namespace lift_005CC5C0

// [0x005CCA70] sub_005CCA70 (228 bytes)
namespace lift_005CCA70 {
extern void* ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern void* ext_005CC200(void* self, const void* other); // Node::assignFullWithOwnedFlags_005CC200
extern uintptr_t mem_00924FE8;

// @name NMData::CollisionModelDataBase::CopyConstructor_005CCA70
// @class NMData::CollisionModelDataBase
// @summary Copy-constructs a CollisionModelDataBase: base AnimatableTransform copy-ctor, installs vtables, zeroes fields, constructs std::string at +0x17C, then copy-assigns the owned-flags/owned-object portion from other.
// @field NMData::CollisionModelDataBase +0x00 uint32_t vtable_0
// @field NMData::CollisionModelDataBase +0x04 uint32_t vtable_1
// @field NMData::CollisionModelDataBase +0x08 uint32_t vtable_2
// @field NMData::CollisionModelDataBase +0x0C uint32_t vtable_3
// @field NMData::CollisionModelDataBase +0x150 uint32_t vtable_150
// @field NMData::CollisionModelDataBase +0x154 uint32_t vtable_154
// @field NMData::CollisionModelDataBase +0x158 uint32_t vtable_158
// @field NMData::CollisionModelDataBase +0x15C uint32_t field_0x15C
// @field NMData::CollisionModelDataBase +0x164 uint32_t field_0x164
// @field NMData::CollisionModelDataBase +0x168 uint8_t field_0x168
// @field NMData::CollisionModelDataBase +0x16C uint32_t field_0x16C
// @field NMData::CollisionModelDataBase +0x170 float field_0x170
// @field NMData::CollisionModelDataBase +0x174 float field_0x174
// @field NMData::CollisionModelDataBase +0x178 float field_0x178
// @field NMData::CollisionModelDataBase +0x17C void* field_0x17C
void* __thiscall fn_005CCA70(void* self, const void* other) {
    ext_0058F2F0(self, other);

    lift_field<uint32_t>(self, 0x150) = 0x00928EACu;
    lift_field<uint32_t>(self, 0x154) = 0x00949D5Cu;
    lift_field<uint32_t>(self, 0x158) = 0x00963234u;

    lift_field<uint32_t>(self, 0x00) = 0x0096542Cu;
    lift_field<uint32_t>(self, 0x04) = 0x009653E4u;
    lift_field<uint32_t>(self, 0x08) = 0x009653A4u;
    lift_field<uint32_t>(self, 0x0C) = 0x00965354u;
    lift_field<uint32_t>(self, 0x150) = 0x0096533Cu;
    lift_field<uint32_t>(self, 0x154) = 0x00965334u;
    lift_field<uint32_t>(self, 0x158) = 0x00965328u;

    lift_field<uint32_t>(self, 0x15C) = 0;
    lift_field<uint32_t>(self, 0x164) = 0;
    lift_field<uint8_t>(self, 0x168) = 0;
    lift_field<uint32_t>(self, 0x16C) = 0;

    lift_field<float>(self, 0x178) = 0.0f;
    lift_field<float>(self, 0x174) = 0.0f;
    lift_field<float>(self, 0x170) = 0.0f;

    using std_string_ctor_t = void*(__thiscall*)(void*);
    reinterpret_cast<std_string_ctor_t>(mem_00924FE8)(&lift_field<uint8_t>(self, 0x17C));

    ext_005CC200(self, other);
    return self;
}
} // namespace lift_005CCA70

// [0x005C0720]
namespace lift_005C0720 {
// @name Node::assignFromExtended_005C0720
// @class Node
// @summary Copy-assigns base Node state and deep-clones the subobject at +0x158, child vector at +0x174, and two maps at +0x15C/+0x168.
// @field Node +0x158 void* field_0x158
// @field Node +0x15C void* field_0x15C
// @field Node +0x168 void* field_0x168
// @field Node +0x174 void* field_0x174
// @field Node +0x210 uint8_t field_0x210


void* ext_005B6610(void* self, const void* other);
void ext_0050BE20(void* self);
void ext_005A0910(void* self, void* c1, void* first, void* c2, void* last);
void ext_005AE480(void* self, void* node);
void* ext_006A5C62(uint32_t size);
void* ext_005CF210(void* self, const void* other);
void ext_005B6750(void* self, void* obj);
void ext_0050ED40(void* self, uint32_t count);
void* ext_00587C80(void* self, const void* other);
void ext_005C0200(void* self, void* child);
void* ext_005CC390(void* self, uint32_t arg);
void ext_005BF400(void* self, void* obj);
void ext_00673C20(void* iter);
void* ext_005CC5C0(void* self, const void* other);
void ext_005BF510(void* self, void* obj);
extern void (*mem_00925134)(void); // "P{b"

static void clearTreeMap(void* map) {
    void* head = lift_field<void*>(map, 0x04);
    void* first = lift_field<void*>(head, 0x00);
    ext_005A0910(map, map, first, map, head);
    void* head_after = lift_field<void*>(map, 0x04);
    void* root = lift_field<void*>(head_after, 0x04);
    ext_005AE480(map, root);
    head_after = lift_field<void*>(map, 0x04);
    lift_field<void*>(head_after, 0x04) = head_after;
    head_after = lift_field<void*>(map, 0x04);
    lift_field<uint32_t>(map, 0x08) = 0;
    lift_field<void*>(head_after, 0x00) = head_after;
    head_after = lift_field<void*>(map, 0x04);
    lift_field<void*>(head_after, 0x08) = head_after;
}

void* fn_005C0720(void* self, const void* other) {
    if (self == other) {
        return self;
    }

    ext_005B6610(self, other);

    void* obj158 = lift_field<void*>(self, 0x158);
    if (obj158) {
        using DtorFn = void(*)(void*, int);
        void* vtbl = lift_field<void*>(obj158, 0);
        reinterpret_cast<DtorFn>(lift_field<void*>(vtbl, 0))(obj158, 1);
    }
    lift_field<void*>(self, 0x158) = nullptr;

    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    const uint8_t* other_bytes = reinterpret_cast<const uint8_t*>(other);

    void* self_vec = self_bytes + 0x174;
    ext_0050BE20(self_vec);

    clearTreeMap(self_bytes + 0x15C);
    clearTreeMap(self_bytes + 0x168);

    lift_field<uint8_t>(self, 0x210) = lift_field<uint8_t>(other, 0x210);

    void* other158 = lift_field<void*>(other, 0x158);
    if (other158) {
        void* mem = ext_006A5C62(0xB4);
        void* cloned = mem ? ext_005CF210(mem, other158) : nullptr;
        ext_005B6750(self, cloned);
    }

    const uint8_t* other_vec = other_bytes + 0x174;
    uint32_t begin = lift_field<uint32_t>(other_vec, 0x04);
    uint32_t end = lift_field<uint32_t>(other_vec, 0x08);
    uint32_t count = begin ? ((end - begin) >> 2) : 0;
    ext_0050ED40(self_vec, count);

    uint32_t* it = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(other_vec, 0x04)));
    uint32_t* it_end = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(other_vec, 0x08)));
    if (it > it_end) {
        mem_00925134();
    }
    for (; it != it_end; ++it) {
        void* src_item = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        void* mem = ext_006A5C62(0x1A0);
        void* cloned = mem ? ext_00587C80(mem, src_item) : nullptr;
        ext_005C0200(self, cloned);
    }

    struct TreeIter {
        const void* container;
        void* node;
    };

    const void* other_map1 = other_bytes + 0x15C;
    TreeIter iter1{other_map1, lift_field<void*>(lift_field<void*>(other_map1, 0x04), 0x00)};
    while (iter1.node != lift_field<void*>(other_map1, 0x04)) {
        uint32_t val = lift_field<uint32_t>(iter1.node, 0x28);
        void* mem = ext_006A5C62(0x1A0);
        void* cloned = mem ? ext_005CC390(mem, val) : nullptr;
        ext_005BF400(self, cloned);
        ext_00673C20(&iter1);
    }

    const void* other_map2 = other_bytes + 0x168;
    TreeIter iter2{other_map2, lift_field<void*>(lift_field<void*>(other_map2, 0x04), 0x00)};
    while (iter2.node != lift_field<void*>(other_map2, 0x04)) {
        void* val = lift_field<void*>(iter2.node, 0x28);
        void* mem = ext_006A5C62(0x19C);
        void* cloned = mem ? ext_005CC5C0(mem, val) : nullptr;
        ext_005BF510(self, cloned);
        ext_00673C20(&iter2);
    }

    return self;
}
} // namespace lift_005C0720

// [0x005C1060]
namespace lift_005C1060 {
// @name AnimatableTransformSub::AnimatableTransformSub
// @class AnimatableTransformSub
// @summary Copy-constructs an AnimatableTransform subclass, sets vtables, initializes two RB-tree containers, zeroes float/state fields, and copies extended Node state.
// @field AnimatableTransformSub +0x00 uint32_t vtable
// @field AnimatableTransformSub +0x04 uint32_t vtable_04
// @field AnimatableTransformSub +0x08 uint32_t vtable_08
// @field AnimatableTransformSub +0x0C uint32_t vtable_0c
// @field AnimatableTransformSub +0x150 uint32_t vtable_150
// @field AnimatableTransformSub +0x154 uint32_t vtable_154
// @field AnimatableTransformSub +0x158 uint32_t field_0x158
// @field AnimatableTransformSub +0x15C uint8_t tree_0x15c
// @field AnimatableTransformSub +0x160 void* tree_0x15c_head
// @field AnimatableTransformSub +0x164 uint32_t tree_0x15c_size
// @field AnimatableTransformSub +0x168 uint8_t tree_0x168
// @field AnimatableTransformSub +0x16C void* tree_0x168_head
// @field AnimatableTransformSub +0x170 uint32_t tree_0x168_size
// @field AnimatableTransformSub +0x178 uint32_t field_0x178
// @field AnimatableTransformSub +0x17C uint32_t field_0x17c
// @field AnimatableTransformSub +0x180 uint32_t field_0x180
// @field AnimatableTransformSub +0x184 uint32_t field_0x184
// @field AnimatableTransformSub +0x188 float[33] field_0x188
// @field AnimatableTransformSub +0x20C uint32_t field_0x20c
// @field AnimatableTransformSub +0x214 float field_0x214
// @field AnimatableTransformSub +0x218 float field_0x218
// @field AnimatableTransformSub +0x21C float field_0x21c


extern void* ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern void* ext_0059F5C0(void* self); // allocTreeNode0x30
extern void ext_005C0720(void* self, const void* other); // Node::assignFromExtended_005C0720

static void init_rb_tree(uint8_t* base, size_t offset) {
    void* node = ext_0059F5C0(base + offset);
    lift_field<void*>(base, offset + 0x04) = node;
    lift_field<uint8_t>(node, 0x2D) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;
    lift_field<uint32_t>(base, offset + 0x08) = 0;
}

void* fn_005C1060(void* self, const void* other) {
    ext_0058F2F0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x00962F64;
    lift_field<uint32_t>(self, 0x04) = 0x00962F1C;
    lift_field<uint32_t>(self, 0x08) = 0x00962EDC;
    lift_field<uint32_t>(self, 0x0C) = 0x00962E8C;
    lift_field<uint32_t>(self, 0x150) = 0x00962E78;
    lift_field<uint32_t>(self, 0x154) = 0x00962E70;
    lift_field<uint32_t>(self, 0x158) = 0;

    uint8_t* base = static_cast<uint8_t*>(self);
    init_rb_tree(base, 0x15C);
    init_rb_tree(base, 0x168);

    lift_field<uint32_t>(self, 0x178) = 0;
    lift_field<uint32_t>(self, 0x17C) = 0;
    lift_field<uint32_t>(self, 0x180) = 0;
    lift_field<uint32_t>(self, 0x184) = 0;

    for (size_t off = 0x188; off <= 0x208; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    lift_field<uint32_t>(self, 0x20C) = 0;
    lift_field<float>(self, 0x214) = 0.0f;
    lift_field<float>(self, 0x218) = 0.0f;
    lift_field<float>(self, 0x21C) = 0.0f;

    ext_005C0720(self, other);

    return self;
}
} // namespace lift_005C1060

// [0x005CF4C0]
namespace lift_005CF4C0 {
// @name NMData::MetaBodyData::loadFromConfig_005CF4C0
// @class NMData::MetaBodyData
// @summary Initializes subobjects and loads named properties, floats, vectors, and geometry from a config container.
// @field Unknown +0x08 uint8_t[28] field_0x08
// @field Unknown +0x24 uint8_t[76] field_0x24
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 uint8_t[12] field_0x74
// @field Unknown +0x80 uint8_t[12] field_0x80
// @field Unknown +0x8c float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 uint8_t[12] field_0x94
// @field Unknown +0xa0 uint8_t[12] field_0xa0


void __thiscall ext_005CE520(void* self);
uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name);
void __cdecl ext_004275E0(void* dst, uint32_t obj);
uint32_t __thiscall ext_0063F530(void* self, uint32_t name, uint32_t arg1, uint32_t arg2);
void __cdecl ext_0046C0A0(void* out_val, uint32_t* obj_ptr);
void __thiscall ext_00427A60(void* iter);
void __thiscall ext_005B18E0(void* self, const void* str);
void __thiscall ext_005B5E50(void* self, uint32_t item);
void __thiscall ext_0067B930(void* self, uint32_t container);
uint32_t __thiscall ext_0045DFB0(void* self, uint32_t name);
uint32_t __thiscall ext_004276D0(void* iter);

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F03C;
extern uint32_t mem_00A9ED24;
extern uint32_t mem_00A9EFC4;
extern uint32_t mem_00A9F5B8;
extern uint32_t mem_00A9EE1C;
extern uint32_t mem_00A9EF58;
extern uint32_t mem_00A9F038;
extern uint32_t mem_00A9F3B8;
extern uint32_t mem_00A9ED20;
extern uint32_t mem_00A9EF20;
extern uint32_t mem_00A9F348;

extern void* mem_00924FC0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

namespace {

struct CheckedVecIter {
    uint32_t container;
    uint32_t parent;
    uint32_t ptr;
};

static inline uint8_t* addr(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

static inline uint32_t gaddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void invalid_param() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}

static inline bool str_eq_cstr(const void* str_obj, uint32_t cstr_ptr) {
    return reinterpret_cast<bool(__cdecl*)(const void*, uint32_t)>(mem_00924FC0)(str_obj, cstr_ptr);
}

static inline void str_ctor_cstr(void* str_obj, uint32_t cstr_ptr) {
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(mem_00924FE4)(str_obj, cstr_ptr);
}

static inline void str_dtor(void* str_obj) {
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(str_obj);
}

static inline bool is_sentinel(uint32_t val) {
    return val == 0x00B53A34u || val == 0x00B53B30u || val == 0x00B53AB0u ||
           val == 0x00B53A70u || val == 0x00B53AF0u;
}

static inline uint32_t normalize_sentinel(uint32_t val) {
    return is_sentinel(val) ? 0x00B53B30u : val;
}

} // namespace

void __thiscall fn_005CF4C0(void* self, void* src) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    uint8_t* src_bytes = static_cast<uint8_t*>(src);

    ext_005CE520(self);

    uint32_t name_obj = ext_0063EFE0(src, mem_00A9F838);
    ext_004275E0(self_bytes + 0x08, name_obj);

    uint32_t tmp = normalize_sentinel(ext_0063F530(src, mem_00A9F03C, 0, 1));
    ext_0046C0A0(self_bytes + 0x8C, &tmp);

    tmp = normalize_sentinel(ext_0063F530(src, mem_00A9ED24, 0, 1));
    ext_0046C0A0(self_bytes + 0x90, &tmp);

    uint8_t* vec = src_bytes + 0x24;
    uint32_t vec_addr = gaddr(vec);
    uint32_t first = lift_field<uint32_t>(vec, 0x04);
    if (first > lift_field<uint32_t>(vec, 0x08)) {
        invalid_param();
    }
    CheckedVecIter it{vec_addr, vec_addr, first};
    ext_00427A60(&it);

    for (;;) {
        uint32_t last = lift_field<uint32_t>(vec, 0x08);
        if (lift_field<uint32_t>(vec, 0x04) > last) {
            invalid_param();
        }
        CheckedVecIter end{vec_addr, vec_addr, last};
        ext_00427A60(&end);

        if (it.parent == 0 || it.parent != end.parent) {
            invalid_param();
        }
        if (it.ptr >= end.ptr) {
            break;
        }
        if (it.parent == 0 || it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
            invalid_param();
        }

        uint32_t item = *reinterpret_cast<uint32_t*>(addr(it.ptr));
        void* item_name = addr(item + 0x04);

        if (str_eq_cstr(item_name, mem_00A9EFC4)) {
            if (it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
                invalid_param();
            }
            uint32_t cur_item = *reinterpret_cast<uint32_t*>(addr(it.ptr));
            uint32_t found = ext_0063EFE0(addr(cur_item), mem_00A9F5B8);
            if (is_sentinel(found)) {
                found = normalize_sentinel(ext_0063F530(addr(cur_item), mem_00A9EE1C, 0, 1));
            } else {
                found = ext_0063EFE0(addr(cur_item), mem_00A9F5B8);
            }
            tmp = found;
            ext_0046C0A0(self_bytes + 0x70, &tmp);
        } else if (str_eq_cstr(item_name, mem_00A9EF58)) {
            uint8_t str_buf[28];
            str_ctor_cstr(str_buf, 0x009349D8u);
            ext_005B18E0(self_bytes + 0x24, str_buf);
            str_dtor(str_buf);

            if (it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
                invalid_param();
            }
            uint32_t cur_item = *reinterpret_cast<uint32_t*>(addr(it.ptr));
            ext_005B5E50(self_bytes + 0x24, cur_item);
        } else if (str_eq_cstr(item_name, mem_00A9F038)) {
            if (it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
                invalid_param();
            }
            uint32_t cur_item = *reinterpret_cast<uint32_t*>(addr(it.ptr));
            uint32_t val = normalize_sentinel(ext_0063F530(addr(cur_item), mem_00A9F3B8, 0, 1));
            ext_0067B930(self_bytes + 0x74, val);
        } else if (str_eq_cstr(item_name, mem_00A9ED20)) {
            if (it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
                invalid_param();
            }
            uint32_t cur_item = *reinterpret_cast<uint32_t*>(addr(it.ptr));
            uint32_t val = normalize_sentinel(ext_0063F530(addr(cur_item), mem_00A9F3B8, 0, 1));
            ext_0067B930(self_bytes + 0x80, val);
        } else if (str_eq_cstr(item_name, mem_00A9EF20)) {
            if (it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
                invalid_param();
            }
            uint32_t cur_item = *reinterpret_cast<uint32_t*>(addr(it.ptr));
            uint32_t val = ext_0045DFB0(addr(cur_item), mem_00A9F3B8);
            ext_0067B930(self_bytes + 0x94, val);
        } else if (str_eq_cstr(item_name, mem_00A9F348)) {
            uint32_t cur_item = ext_004276D0(&it);
            uint32_t val = ext_0045DFB0(addr(cur_item), mem_00A9F3B8);
            ext_0067B930(self_bytes + 0xA0, val);
        }

        if (it.parent == 0 || it.ptr >= lift_field<uint32_t>(addr(it.parent), 0x08)) {
            invalid_param();
        }
        it.ptr += 4;
    }
}
} // namespace lift_005CF4C0
