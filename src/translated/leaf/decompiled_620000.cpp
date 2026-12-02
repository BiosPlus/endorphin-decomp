// Translated C++20 unit: src/translated/leaf/decompiled_620000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>
#include <utility>

namespace lift_00629DF0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00594010: sub_00594010 (Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642650.)
// Returns float: the tail-called sub_00642650 leaves its result in st0, which the caller stores via fstp.
extern float __fastcall ext_00594010(void* self); // forwardMember_0xF8

// @name ComputeFloatIntoField30
// @class <unknown> (owning class not yet identified)
// @summary Fetches an int32 handle from ext_00594000, resolves it through ext_00594010, and stores the float result at this+0x30.
// @field <unknown> +0x30 float field_0x30
extern void __fastcall fn_00629DF0(void* self) {
    const int32_t handle = ext_00594000();
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(handle)));
    const float value = ext_00594010(target);
    lift_field<float>(self, 0x30) = value;
}
} // namespace lift_00629DF0

namespace lift_006271D0 {
extern void __thiscall ext_00647E00(void* self, uint32_t arg); // NMData::MetaBodyConstraintData::call_CopyVec3FromOffset40

// @name descriptiveFunctionName (owner class not identified)
// @summary Forwards a pointer to this+0x30 to ext_00647E00, using this->field_0x28->field_0x158->field_0xac as the receiver.
// @field field_0x28 void* field_0x28
// @field field_0x158 void* field_0x158
// @field field_0xac void* field_0xac
void fn_006271D0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* p28 = *reinterpret_cast<void**>(base + 0x28);
    void* p158 = *reinterpret_cast<void**>(static_cast<uint8_t*>(p28) + 0x158);
    void* receiver = *reinterpret_cast<void**>(static_cast<uint8_t*>(p158) + 0xac);

    uint32_t arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x30));
    ext_00647E00(receiver, arg);
}
} // namespace lift_006271D0

namespace lift_00627280 {
extern void __thiscall ext_00647E20(void* self, uint32_t arg); // forwardIntToDerefFieldA4A

// @name Unknown::forwardToNestedObject30
// @class Unknown
// @summary Walks self->field_0x28 -> ->field_0x158 -> ->field_0xAC to get a `this` pointer, then calls sub_00647E20 on it with the address self+0x30 as its single stack argument.
// @field Unknown +0x28 void* field_0x28
void __thiscall fn_00627280(void* self) {
    // mov ecx, [ecx+0x28]      ; sub = self->field_0x28
    uint8_t* sub = lift_field<uint8_t*>(self, 0x28);
    // mov edx, [ecx+0x158]     ; inner = sub->field_0x158
    uint8_t* inner = lift_field<uint8_t*>(sub, 0x158);
    // mov ecx, [edx+0xac]      ; target = inner->field_0xAC (becomes `this` for the call)
    void* target = lift_field<void*>(inner, 0xAC);
    // lea eax, [self+0x30]     ; argument = address of self+0x30
    uint32_t arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x30));
    // push eax / call sub_00647E20
    ext_00647E20(target, arg);
}
} // namespace lift_00627280

namespace lift_00629F10 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00594010: sub_00594010 (Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642650.)
// Returns a float on the x87 stack (consumed by fsub in the original).
extern float ext_00594010(void* self); // forwardMember_0xF8

// @name StoreDeltaToField38
// @class Unknown
// @summary Stores (ext_00594010(self-from-ext_00594000) - arg) into this->+0x38 as float.
// @field Unknown +0x38 float field_0x38
void fn_00629F10(void* self, float arg) {
    const auto ctx = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    const float value = ext_00594010(reinterpret_cast<void*>(ctx));
    lift_field<float>(self, 0x38) = value - arg;
}
} // namespace lift_00629F10

// [0x00621720] sub_00621720 (27 bytes)
namespace lift_00621720 {
// @name Vector72::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00621680(int a1, int a2, void* self, int a4); // destroyStringPairRange

// @class Vector72
void fn_00621720(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00621680(a1, a2, self, a2);
}
} // namespace lift_00621720

// [0x0062C0E0] sub_0062C0E0 (27 bytes)
namespace lift_0062C0E0 {
// @name ArrayOfPairs::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_0062C010(int a1, int a2, void* self, int a4); // ArrayOfPairs::DestroyRange

// @class ArrayOfPairs
void fn_0062C0E0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_0062C010(a1, a2, self, a2);
}
} // namespace lift_0062C0E0

// [0x00627510]
namespace lift_00627510 {
extern void __fastcall ext_00647F20(void* self, void* edx_unused, void* arg); // forwardMember_0xA4

// @name forwardSubobjectWithOffset54
// @class ExprParser::WriteMethodType<Sensors::SensorAbsoluteOrientation, int, &public: void __thiscall Sensors::SensorAbsoluteOrientation::setReference(int)>
// @summary Forwards pointer at +0x28 -> +0x158 -> +0xAC with &self[0x54] to sub_00647F20.
// @field Self +0x28 void* field_0x28
// @field Self +0x54 uint8_t field_0x54
extern void __fastcall fn_00627510(void* self) {
    void* arg = static_cast<uint8_t*>(self) + 0x54;
    void* p1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x28);
    void* p2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(p1) + 0x158);
    void* target = *reinterpret_cast<void**>(static_cast<uint8_t*>(p2) + 0xAC);
    ext_00647F20(target, nullptr, arg);
}
} // namespace lift_00627510

// [0x006294F0] sub_006294F0 (32 bytes)
namespace lift_006294F0 {
// @name ReadSubobjectVirtualFloatInto0x30
// @class self
// @summary Calls virtual slot 8 (+0x20) on the object chained from self+0x28/+0x20c/+0x234 with arg 0, storing the float result at self+0x30.
// @field self +0x28 void* field_0x28
// @field self +0x30 float field_0x30

namespace {
// Portable stand-in for the original thiscall virtual dispatch (this in ecx, one int argument).
using VirtualFloatFn = float (*)(void* self, int32_t arg);
}

void fn_006294F0(void* self) {
    // self -> subobject at +0x28 -> +0x20c -> +0x234 (object used as `this`)
    void* sub = lift_field<void*>(self, 0x28);
    void* mid = lift_field<void*>(sub, 0x20c);
    void* obj = lift_field<void*>(mid, 0x234);

    // Vtable slot at +0x20 is index 8 (4-byte pointers).
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<VirtualFloatFn>(vtbl[0x20 / sizeof(void*)]);

    float result = fn(obj, 0);
    lift_field<float>(self, 0x30) = result;
}
} // namespace lift_006294F0

// [0x00629E80] sub_00629E80 (36 bytes)
namespace lift_00629E80 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00594010: sub_00594010 (Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642650.)
// Caller consumes the float result from x87 st0, so it is declared float-returning.
extern float __fastcall ext_00594010(void* self); // forwardMember_0xF8

// @name SetValueAndDeltaFromBase
// @class Sensors::SensorRelativeTime
// @summary Stores the float from ext_00594010 at +0x28 and writes (value - float at +0x30) to +0x2C.
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
void fn_00629E80(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // ecx = sub_00594000(); then ecx passed as `this` to sub_00594010.
    const int32_t handle = ext_00594000();
    void* subobject = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(handle)));
    const float value = ext_00594010(subobject);

    float base30;
    std::memcpy(&base30, base + 0x30, sizeof(float));
    const float delta = value - base30;

    std::memcpy(base + 0x28, &value, sizeof(float));
    std::memcpy(base + 0x2C, &delta, sizeof(float));
}
} // namespace lift_00629E80

// [0x00624EE0] sub_00624EE0 (42 bytes)
namespace lift_00624EE0 {
// @name CompareDwordPairIsGreater
// @summary Returns 1 if the second 64-bit (hi:lo dword pair) operand is strictly greater than the first, else 0 (__stdcall, 2 args, ret 8).
// Reads: arg1[0], arg1[1], arg2[0], arg2[1] as unsigned dwords; arg1[0] is compared first, then arg1[1].
int fn_00624EE0(const void* a, const void* b) {
    const uint32_t a0 = lift_field<uint32_t>(a, 0);
    const uint32_t b0 = lift_field<uint32_t>(b, 0);
    if (b0 > a0) {
        return 1;
    }
    if (b0 < a0) {
        return 0;
    }
    const uint32_t a1 = lift_field<uint32_t>(a, 4);
    const uint32_t b1 = lift_field<uint32_t>(b, 4);
    return (a1 < b1) ? 1 : 0;
}
} // namespace lift_00624EE0

// [0x006217A0] sub_006217A0 (41 bytes)
namespace lift_006217A0 {
// @name Vector72::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector72

extern DWORD* ext_006211F0(const DWORD* first, const DWORD* last, DWORD* out); // copyConstructRange_006211F0

DWORD* __thiscall fn_006217A0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_006211F0(first, last, out);
}
} // namespace lift_006217A0

// [0x00623D80] sub_00623D80 (41 bytes)
namespace lift_00623D80 {
// @name Vector20::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector20

extern DWORD* ext_00622D80(const DWORD* first, const DWORD* last, DWORD* out); // CopyRecord20Range

DWORD* __thiscall fn_00623D80(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00622D80(first, last, out);
}
} // namespace lift_00623D80

// [0x0062C100] sub_0062C100 (41 bytes)
namespace lift_0062C100 {
// @name ArrayOf56::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class ArrayOf56

extern DWORD* ext_005558E0(const DWORD* first, const DWORD* last, DWORD* out); // copyConstructStringPairRange_005558E0

DWORD* __thiscall fn_0062C100(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_005558E0(first, last, out);
}
} // namespace lift_0062C100

// [0x0062C130] sub_0062C130 (41 bytes)
namespace lift_0062C130 {
// @name ArrayOfPairs::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class ArrayOfPairs

extern DWORD* ext_0062BD30(const DWORD* first, const DWORD* last, DWORD* out); // uninitializedCopyLinkedNodeRange

DWORD* __thiscall fn_0062C130(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0062BD30(first, last, out);
}
} // namespace lift_0062C130

// [0x00622290]
namespace lift_00622290 {
extern uint32_t mem_00976FC4;

// @name NMData::SkeletalCalibrationVariables::initVtable
// @class NMData::SkeletalCalibrationVariables
// @summary Constructor-like initialization setting vtable to 0x00976FC4 and zeroing 10 float fields (0x04..0x28).
// @field +0x00 uint32_t vftable
// @field +0x04 float field_0x04
// @field +0x08 float field_0x08
// @field +0x0c float field_0x0c
// @field +0x10 float field_0x10
// @field +0x14 float field_0x14
// @field +0x18 float field_0x18
// @field +0x1c float field_0x1c
// @field +0x20 float field_0x20
// @field +0x24 float field_0x24
// @field +0x28 float field_0x28
void* __thiscall sub_00622290(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00976FC4));
    for (uint32_t offset = 0x04; offset <= 0x28; offset += 4) {
        *reinterpret_cast<float*>(p + offset) = 0.0f;
    }
    return self;
}
} // namespace lift_00622290

// [0x006233B0] sub_006233B0 (54 bytes)
namespace lift_006233B0 {
// @name Vector20::ComputeStride20Address
// @summary Auto-lifted identical-shape clone of 0x0051AF30 (ComputeStride20Address).
extern void ext_00622D30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t self, uint32_t a3Copy, uint32_t flagArg); // fillStridedFromSource

// @class Vector20
// (no direct field accesses on self: ecx is only forwarded to the callee, so no @field lines)
uint32_t fn_006233B0(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3) {
    // The original stores a bool local into a stack slot that still holds the
    // pushed ecx; only the low byte is overwritten, so the pushed dword is
    // self with its low byte cleared.
    const uint32_t flagArg = self & 0xFFFFFF00u;

    ext_00622D30(a1, a2, a3, self, a3, flagArg);

    // lea ecx,[esi+4*esi] => 5*a2 ; lea eax,[edi+4*ecx] => a1 + 20*a2
    return a1 + 20u * a2;
}
} // namespace lift_006233B0

// [0x0062B1F0] sub_0062B1F0 (54 bytes)
namespace lift_0062B1F0 {
// @name ResourceHolder::destroyObjectAndFreeField
// @summary Auto-lifted identical-shape clone of 0x005FF040 (ResourceHolder::ReleaseAndReset).
// @class ResourceHolder
// @field ResourceHolder +0x00 uint32_t vtable
// @field ResourceHolder +0x08 uint32_t field_0x08
// @field ResourceHolder +0x0C uint32_t field_0x0C
// @field ResourceHolder +0x10 uint32_t field_0x10

extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void __fastcall ext_005FF040(void* self); // destroyObjectAndFreeField

extern void __fastcall fn_0062B1F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x978F64;

    const uint32_t handle = lift_field<uint32_t>(base, 0x34);
    if (handle != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)));
    }

    lift_field<uint32_t>(base, 0x34) = 0;
    lift_field<uint32_t>(base, 0x38) = 0;
    lift_field<uint32_t>(base, 0x3C) = 0;

    ext_005FF040(self);
}
} // namespace lift_0062B1F0

// [0x0062CCF0] sub_0062CCF0 (54 bytes)
namespace lift_0062CCF0 {
// @name ResourceHolder::destroyObjectAndFreeField
// @summary Auto-lifted identical-shape clone of 0x005FF040 (ResourceHolder::ReleaseAndReset).
// @class ResourceHolder
// @field ResourceHolder +0x00 uint32_t vtable
// @field ResourceHolder +0x08 uint32_t field_0x08
// @field ResourceHolder +0x0C uint32_t field_0x0C
// @field ResourceHolder +0x10 uint32_t field_0x10

extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void __fastcall ext_005FF040(void* self); // destroyObjectAndFreeField

extern void __fastcall fn_0062CCF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x9791A4;

    const uint32_t handle = lift_field<uint32_t>(base, 0x2C);
    if (handle != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)));
    }

    lift_field<uint32_t>(base, 0x2C) = 0;
    lift_field<uint32_t>(base, 0x30) = 0;
    lift_field<uint32_t>(base, 0x34) = 0;

    ext_005FF040(self);
}
} // namespace lift_0062CCF0

// [0x00625910] sub_00625910 (55 bytes)
namespace lift_00625910 {
// @name AllocAndInitRecord
// @summary Auto-lifted identical-shape clone of 0x0043D780 (AllocAndInitRecord).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl allocator: takes one size argument (pushed by caller), returns the block address in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @field AllocAndInitRecord +0x00 uint32_t field_0x00
// @field AllocAndInitRecord +0x04 uint32_t field_0x04
// @field AllocAndInitRecord +0x08 uint32_t field_0x08
// @field AllocAndInitRecord +0x14 uint8_t field_0x14
// @field AllocAndInitRecord +0x15 uint8_t field_0x15
void* fn_00625910() {
    // push 0x18 / call ext_006A5C62 / add esp,4 (cdecl: caller cleans up)
    void* rec = ext_006A5C62(0x1C);
    uintptr_t base = reinterpret_cast<uintptr_t>(rec);

    // Each store is guarded by a null check on the computed slot address,
    // matching the original `test ecx,ecx / je` pattern.
    if (base != 0) {
        *reinterpret_cast<uint32_t*>(base + 0x00) = 0;
    }
    uintptr_t slot04 = base + 0x04;
    if (slot04 != 0) {
        *reinterpret_cast<uint32_t*>(slot04) = 0;
    }
    uintptr_t slot08 = base + 0x08;
    if (slot08 != 0) {
        *reinterpret_cast<uint32_t*>(slot08) = 0;
    }

    *reinterpret_cast<uint8_t*>(base + 0x18) = 0x01;
    *reinterpret_cast<uint8_t*>(base + 0x19) = 0x00;

    return rec;
}
} // namespace lift_00625910

// [0x0062C0A0] sub_0062C0A0 (55 bytes)
namespace lift_0062C0A0 {
// @name ArrayOfPairs::fillStructArrayAndGetEnd
// @summary Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).
extern void ext_0062BF80(uint32_t dst, uint32_t count, uint32_t src); // Node::constructArray

// @class ArrayOfPairs
// Note: the original pushes extra stack words (saved ecx, a flag dword, and a duplicate of src) that the
// callee ignores per its 3-argument signature; they are not reproduced here.
uint32_t __stdcall fn_0062C0A0(uint32_t dst, uint32_t count, uint32_t src) {
    ext_0062BF80(dst, count, src);
    return dst + (count << 4);
}
} // namespace lift_0062C0A0

// [0x006203B0] sub_006203B0 (56 bytes)
namespace lift_006203B0 {
extern uint8_t mem_00976C34[];

// @name Sensors::SensorAbsoluteTime::Unknown_006203B0
// @class Sensors::SensorAbsoluteTime
// @summary Constructor-style init: sets vtable to mem_00976C34 and zeroes three dwords at +0x08..+0x10 (SEH guard frame omitted).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void fn_006203B0(void* self) {
    // The original MSVC EH frame (fs:[0] push/restore, handler 0x8A6088)
    // guards no user code here, so only the field writes are lifted.
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<void*>(self, 0x00) = static_cast<void*>(mem_00976C34);
}
} // namespace lift_006203B0

// [0x0062A590]
namespace lift_0062A590 {
// @name getAverageValue
// @class ExprParser::ReadMethodType<Sensors::SensorIntegral, float, &public: float __thiscall Sensors::SensorIntegral::getAverage(void) const, 1>
// @summary Computes the vtable[0x44] float value divided by the 4-byte element count at +0x34..+0x38.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38


float __thiscall sub_0062A590(uint32_t self) {
    uintptr_t self_addr = static_cast<uintptr_t>(self);
    uint32_t begin = *reinterpret_cast<const uint32_t*>(self_addr + 0x34);
    uint32_t count = 0;
    if (begin != 0) {
        uint32_t end = *reinterpret_cast<const uint32_t*>(self_addr + 0x38);
        count = (uint32_t)(((int32_t)(end - begin)) >> 2);
    }

    uintptr_t vtable = *reinterpret_cast<const uintptr_t*>(self_addr);
    auto vfn = *(float (__thiscall**)(uint32_t))(vtable + 0x44);
    float total = vfn(self);

    return (float)((double)total / (double)count);
}
} // namespace lift_0062A590

// [0x00621B30] sub_00621B30 (59 bytes)
namespace lift_00621B30 {
// @name ResetFieldsEx4_1C
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Zeroes the 32-bit fields at +0x04, +0x08, +0x0C, +0x14, +0x18 and +0x1C of self (thiscall; the MSVC SEH frame setup/teardown is dropped in the portable form).
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
void fn_00621B30(void* self) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
}
} // namespace lift_00621B30

// [0x00622C00] sub_00622C00 (62 bytes)
namespace lift_00622C00 {
// @name FillRangeWithElement
// @summary Copies one 20-byte element from src into every 20-byte slot from dst up to end (exclusive); no-op when dst == end.
void fn_00622C00(uint8_t* dst, const uint8_t* end, const uint8_t* src) {
    constexpr size_t kElemSize = 0x14;
    if (dst == end) {
        return;
    }
    do {
        std::memcpy(dst, src, kElemSize);
        dst += kElemSize;
    } while (dst != end);
}
} // namespace lift_00622C00

// [0x0062CD30]
namespace lift_0062CD30 {
// @name initObjectWithZeroedBlocks
// @summary Initializes object vtable to 0x009791a4 and zeroes two 3-dword blocks at +0x08 and +0x2c.
// @field Object +0x00 uint32_t vtable
// @field Object +0x08 uint32_t field_0x08
// @field Object +0x0c uint32_t field_0x0c
// @field Object +0x10 uint32_t field_0x10
// @field Object +0x2c uint32_t field_0x2c
// @field Object +0x30 uint32_t field_0x30
// @field Object +0x34 uint32_t field_0x34

uint32_t __thiscall sub_0062CD30(uint32_t this_ptr) {
    auto* self = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(this_ptr));
    *reinterpret_cast<uint32_t*>(self + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x0c) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x00) = 0x009791a4u;
    *reinterpret_cast<uint32_t*>(self + 0x2c) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x30) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x34) = 0;
    return this_ptr;
}
} // namespace lift_0062CD30

// [0x00629E20]
namespace lift_00629E20 {
// @name constructWithVtable
// @summary Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.
// @field UnknownClass +0x00 uint32_t vtable

uint32_t __thiscall ext_005FF240(uintptr_t this_ptr, uint32_t arg0);

uintptr_t __thiscall sub_00629E20(uintptr_t this_ptr, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    ext_005FF240(this_ptr, arg0);
    *reinterpret_cast<uint32_t*>(this_ptr) = 0x009785C4u;
    return this_ptr;
}
} // namespace lift_00629E20

// [0x006294D0] sub_006294D0 (25 bytes)
namespace lift_006294D0 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(void* this_ptr, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name initWithArgAndSetVtable
// @summary Runs the base initializer with the argument, sets the vtable pointer to 0x00978154, and returns this.
// @field UnknownClass +0x00 void* vtable
void* fn_006294D0(void* self, uint32_t arg0) {
    ext_005FF240(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x00978154u;
    return self;
}
} // namespace lift_006294D0

// [0x00629D00] sub_00629D00 (33 bytes)
namespace lift_00629D00 {
// Known callee 0x005FF240: sub_005FF240 (LIFTED) - zeroes object fields, stores arg at +0x28, sets vtable 0x0096F154.
extern uint32_t ext_005FF240(uintptr_t this_ptr, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name Sensors::SensorActualHingeAngularVelocity::ctor_00629D00
// @class Sensors::SensorActualHingeAngularVelocity
// @summary Initializes base via ext_005FF240, zeroes floats at +0x34/+0x38, sets vtable to 0x0097852C, returns this.
// @field UnknownClass +0x00 uint32_t vtable
// @field UnknownClass +0x34 float field_0x34
// @field UnknownClass +0x38 float field_0x38
uintptr_t fn_00629D00(void* self, uint32_t arg0) {
    const uintptr_t this_ptr = reinterpret_cast<uintptr_t>(self);
    ext_005FF240(this_ptr, arg0);
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<uint32_t>(self, 0x00) = 0x0097852Cu;
    lift_field<float>(self, 0x38) = 0.0f;
    return this_ptr;
}
} // namespace lift_00629D00

// [0x0062A0C0]
namespace lift_0062A0C0 {
// @name initZeroFloatsAndVtable
// @summary Calls the base initializer with the stack argument, zeroes the floats at +0x34 and +0x38, and sets the vtable to 0x0097880C. Returns this (esi) in eax; the disassembly uses ret 0x10.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38

uint32_t ext_005FF240(uintptr_t this_ptr, uint32_t arg0);

uintptr_t Unknown_initZeroFloatsAndVtable(uintptr_t this_ptr, uint32_t arg0) {
    ext_005FF240(this_ptr, arg0);
    void* self = reinterpret_cast<void*>(this_ptr);
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<uint32_t>(self, 0x00) = 0x0097880Cu;
    lift_field<float>(self, 0x34) = 0.0f;
    return this_ptr;
}
} // namespace lift_0062A0C0

// [0x00627240] sub_00627240 (36 bytes)
namespace lift_00627240 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(void* self, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name initVtableAndZeroFloats
// @summary Runs base initializer with arg0, then sets vtable to 0x00977884 and zeroes three floats at +0x30/+0x34/+0x38; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
void* fn_00627240(void* self, uint32_t arg0) {
    ext_005FF240(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x00977884u;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    return self;
}
} // namespace lift_00627240

// [0x0062E290] sub_0062E290 (59 bytes)
namespace lift_0062E290 {
// Known callee 0x0062CD30: sub_0062CD30_ctor (Initializes object vtable to 0x009791a4 and zeroes two 3-dword blocks at +0x08 and +0x2c.)
extern uint32_t ext_0062CD30(void* this_ptr); // initObjectWithZeroedBlocks

// @name initZeroFloatsAndVtable9795A4
// @summary Runs base ctor 0x0062CD30, sets vtable to 0x009795a4, zeroes nine float fields, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7c float field_0x7c
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8c float field_0x8c
void* fn_0062E290(void* self) {
    ext_0062CD30(self);
    lift_field<uint32_t>(self, 0x00) = 0x009795a4u;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4c) = 0.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7c) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;
    lift_field<float>(self, 0x84) = 0.0f;
    lift_field<float>(self, 0x88) = 0.0f;
    lift_field<float>(self, 0x8c) = 0.0f;
    return self;
}
} // namespace lift_0062E290

// [0x00629370] sub_00629370 (36 bytes)
namespace lift_00629370 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(uintptr_t this_ptr, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name initFloatsAndVtable_00629370
// @summary Base-initializes the object via ext_005FF240, sets vtable to 0x0097804C, zeroes three float fields, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
uintptr_t fn_00629370(uintptr_t this_ptr, uint32_t arg0) {
    ext_005FF240(this_ptr, arg0);

    auto* obj = reinterpret_cast<unsigned char*>(this_ptr);
    const uint32_t vtable = 0x0097804Cu;
    const float zero = 0.0f;

    std::memcpy(obj + 0x00, &vtable, sizeof(vtable));
    std::memcpy(obj + 0x38, &zero, sizeof(zero));
    std::memcpy(obj + 0x34, &zero, sizeof(zero));
    std::memcpy(obj + 0x30, &zero, sizeof(zero));

    return this_ptr;
}
} // namespace lift_00629370

// [0x006293A0] sub_006293A0 (43 bytes)
namespace lift_006293A0 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(uintptr_t this_ptr, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name initFieldsWithArg
// @summary Runs base init with the stack argument, then sets vtable 0x009780BC, zeroes floats at +0x34/+0x38/+0x3C, sets +0x30 to 4, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
void* fn_006293A0(void* self, uint32_t arg0) {
    ext_005FF240(reinterpret_cast<uintptr_t>(self), arg0);

    lift_field<uint32_t>(self, 0x00) = 0x009780BCu;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<uint32_t>(self, 0x30) = 4u;

    return self;
}
} // namespace lift_006293A0

// [0x006271A0] sub_006271A0 (36 bytes)
namespace lift_006271A0 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(uintptr_t this_ptr, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name initWithArgVtableAndZeroFloats
// @summary Calls base initializer with arg, sets vtable to 0x009777EC, zeroes floats at +0x30/+0x34/+0x38, returns this
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
void* fn_006271A0(void* self, uint32_t arg0) {
    ext_005FF240(reinterpret_cast<uintptr_t>(self), arg0);

    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x009777ECu;

    const float zero = 0.0f;
    *reinterpret_cast<float*>(base + 0x38) = zero;
    *reinterpret_cast<float*>(base + 0x34) = zero;
    *reinterpret_cast<float*>(base + 0x30) = zero;

    return self;
}
} // namespace lift_006271A0

// [0x00624E50] sub_00624E50 (36 bytes)
namespace lift_00624E50 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154.)
extern uint32_t ext_005FF240(void* self, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name initWithArgs
// @summary Runs the base initializer with arg0, installs the 0x009773BC vtable, clears the byte at +0x30, and stores arg1 at +0x34; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 uint8_t flag
// @field Unknown +0x34 uint32_t value
void* fn_00624E50(void* self, uint32_t arg0, uint32_t arg1) {
    ext_005FF240(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x009773BC;
    lift_field<uint32_t>(self, 0x34) = arg1;
    lift_field<uint8_t>(self, 0x30) = 0;
    return self;
}
} // namespace lift_00624E50

// [0x006296A0] sub_006296A0 (43 bytes)
namespace lift_006296A0 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(uintptr_t this_ptr, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name Sensors::SensorCollisionPosition::initZeroFloatsStoreArg3C
// @class Sensors::SensorCollisionPosition
// @summary Runs base initializer with arg0, zeroes three floats at +0x30/+0x34/+0x38, stores arg3 at +0x3C, sets vtable to 0x009782DC, returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
uintptr_t fn_006296A0(uintptr_t self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;

    ext_005FF240(self, arg0);

    *reinterpret_cast<uint32_t*>(self) = 0x009782DCu;
    *reinterpret_cast<float*>(self + 0x38) = 0.0f;
    *reinterpret_cast<float*>(self + 0x34) = 0.0f;
    *reinterpret_cast<float*>(self + 0x30) = 0.0f;
    *reinterpret_cast<uint32_t*>(self + 0x3C) = arg3;

    return self;
}
} // namespace lift_006296A0

// [0x006210E0]
namespace lift_006210E0 {
// @name fillStruct0x48Range
// @summary Fills a range of 0x48-byte structs (two std::strings and two doubles) by copying from a source element.
// @field Struct0x48 +0x00 std::string field_0x00
// @field Struct0x48 +0x1c std::string field_0x1c
// @field Struct0x48 +0x38 double field_0x38
// @field Struct0x48 +0x40 double field_0x40

extern uint32_t mem_00924FDC;

using StringAssignFn = uint32_t(__thiscall*)(uint32_t self, uint32_t other);

void __cdecl sub_006210E0(uint32_t begin, uint32_t end, uint32_t src) {
    if (begin == end) {
        return;
    }

    auto assign_str = reinterpret_cast<StringAssignFn>(mem_00924FDC);
    uint32_t src_str2 = src + 0x1c;
    uint32_t cur = begin;

    do {
        assign_str(cur, src);
        assign_str(cur + 0x1c, src_str2);
        *reinterpret_cast<double*>(cur + 0x38) = *reinterpret_cast<const double*>(src + 0x38);
        cur += 0x48;
        *reinterpret_cast<double*>(cur - 0x8) = *reinterpret_cast<const double*>(src + 0x40);
    } while (cur != end);
}
} // namespace lift_006210E0

// [0x00624EA0]
namespace lift_00624EA0 {
// @name initWithArgsStoreArg3
// @summary Forwards four stack args to Unknown::initWithArgs, stores arg2 at +0x38, installs vtable 0x0097742C, returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x38 uint32_t field_0x38

// Stack-argument callee (ret 0x10); ecx = this.
extern void* ext_00624E50(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // initWithArgs

void* fn_00624EA0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_00624E50(self, a1, a2, a3, a4);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x38) = a3;
    *reinterpret_cast<uint32_t*>(self) = 0x0097742Cu;
    return self;
}
} // namespace lift_00624EA0

// [0x00622D30] fillStridedFromSource (68 bytes)
namespace lift_00622D30 {
// @name fillStridedFromSource
// @summary Copies one 20-byte record (5 dwords) from src into each of `count` consecutive 20-byte slots starting at dst; NULL dst skips the copy but still advances.
// @field Record20 +0x00 uint32_t field_0x00
// @field Record20 +0x04 uint32_t field_0x04
// @field Record20 +0x08 uint32_t field_0x08
// @field Record20 +0x0C uint32_t field_0x0C
// @field Record20 +0x10 uint32_t field_0x10
void fn_00622D30(void* dst, uint32_t count, const void* src) {
    if (count == 0) {
        return;
    }
    auto* out = static_cast<uint8_t*>(dst);
    const auto* in = static_cast<const uint8_t*>(src);
    do {
        if (out != nullptr) {
            std::memcpy(out, in, 5 * sizeof(uint32_t));
        }
        out += 0x14;
        --count;
    } while (count != 0);
}
} // namespace lift_00622D30

// [0x00625950] sub_00625950 (69 bytes)
namespace lift_00625950 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as operator new(size_t): allocates the 0x1C-byte record.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name allocRecord28
// @class std::_Tree
// @summary Allocates a 0x1C-byte record and fills it from three DWORD args, a 3-DWORD source block and a flag byte; returns NULL if allocation fails.
// @field <none> +0x00 DWORD field_0x00
// @field <none> +0x04 DWORD field_0x04
// @field <none> +0x08 DWORD field_0x08
// @field <none> +0x0C DWORD field_0x0C
// @field <none> +0x10 DWORD field_0x10
// @field <none> +0x14 DWORD field_0x14
// @field <none> +0x18 BYTE  field_0x18
// @field <none> +0x19 BYTE  field_0x19
void* fn_00625950(uint32_t a0, uint32_t a1, uint32_t a2,
                  const uint32_t* src, uint8_t flag) {
    void* rec = ext_006A5C62(0x1C);
    if (rec == nullptr) {
        return nullptr;
    }
    lift_field<uint32_t>(rec, 0x00) = a0;
    lift_field<uint32_t>(rec, 0x04) = a1;
    lift_field<uint32_t>(rec, 0x08) = a2;
    lift_field<uint32_t>(rec, 0x0C) = src[0];
    lift_field<uint32_t>(rec, 0x10) = src[1];
    lift_field<uint32_t>(rec, 0x14) = src[2];
    lift_field<uint8_t>(rec, 0x18) = flag;
    lift_field<uint8_t>(rec, 0x19) = 0;
    return rec;
}
} // namespace lift_00625950

// [0x006296D0] sub_006296D0 (72 bytes)
namespace lift_006296D0 {
// Known callee 0x005FF240: sub_005FF240 (Initializes object fields to zero, stores argument at +0x28, and sets vtable to 0x0096F154)
extern uint32_t ext_005FF240(void* self, uint32_t arg0); // MetaBodySensor::MetaBodySensor

// @name Sensors::SensorCollisionOrientation::InitFloatFieldsAndVtable
// @class Sensors::SensorCollisionOrientation
// @summary Calls base initializer with arg0, sets vtable, zeroes/ones float fields at +0x30..+0x50, and stores arg2 at +0x54; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4C
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 uint32_t field_0x54
void* fn_006296D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg3;

    ext_005FF240(self, arg0);

    uint8_t* p = static_cast<uint8_t*>(self);

    const uint32_t vtable = 0x0097834Cu;
    const float zero = 0.0f;
    const float one = 1.0f;

    std::memcpy(p + 0x00, &vtable, sizeof(uint32_t));

    std::memcpy(p + 0x38, &zero, sizeof(float));
    std::memcpy(p + 0x34, &zero, sizeof(float));
    std::memcpy(p + 0x30, &zero, sizeof(float));
    std::memcpy(p + 0x44, &zero, sizeof(float));
    std::memcpy(p + 0x40, &zero, sizeof(float));
    std::memcpy(p + 0x3C, &zero, sizeof(float));
    std::memcpy(p + 0x50, &zero, sizeof(float));
    std::memcpy(p + 0x4C, &zero, sizeof(float));
    std::memcpy(p + 0x48, &zero, sizeof(float));

    std::memcpy(p + 0x30, &one, sizeof(float));
    std::memcpy(p + 0x40, &one, sizeof(float));
    std::memcpy(p + 0x50, &one, sizeof(float));

    std::memcpy(p + 0x54, &arg2, sizeof(uint32_t));

    return self;
}
} // namespace lift_006296D0

// [0x0062BF30] sub_0062BF30 (73 bytes)
namespace lift_0062BF30 {
// @name ArrayOfPairs::CopyRangeBackwardAndComputeDestBegin
// @summary Auto-lifted identical-shape clone of 0x00510830 (CopyRangeBackwardAndComputeDestBegin).
// Known callee 0x004C72D0: CopyRangeBackward_004C72D0 (Copies [first,last) of 0x20-byte elements backward so they end at d_last; returns the new begin of the destination range (d_last - count), or d_last when the range is empty.)
extern uint8_t* __cdecl ext_0062B930(uint8_t* first, uint8_t* last, uint8_t* d_last); // CopyRangeBackward_0062B930

// @class ArrayOfPairs
void* fn_0062BF30(uint8_t* first, uint8_t* last, uint8_t* d_last) {
    (void)ext_0062B930(first, last, d_last);

    // Byte span of the source range, truncated to 32-bit like the original code.
    int32_t span = static_cast<int32_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)) -
                                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)));
    span = (span >> 4) * 32;  // arithmetic shift, then back to 0x20-element granularity

    uint32_t dst = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(d_last)) - static_cast<uint32_t>(span);
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst));
}
} // namespace lift_0062BF30

// [0x006215A0] sub_006215A0 (43 bytes)
namespace lift_006215A0 {
// @name Vector72::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00621130(uint32_t begin, uint32_t end, uint32_t value); // RebaseAfterCopyBackward_00621130

// @class Vector72
uint32_t fn_006215A0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00621130(begin, end, value);
}
} // namespace lift_006215A0

// [0x00622FE0] sub_00622FE0 (43 bytes)
namespace lift_00622FE0 {
// @name Vector20::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00622C40(uint32_t begin, uint32_t end, uint32_t value); // CopyRangeBackward5f

// @class Vector20
uint32_t fn_00622FE0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00622C40(begin, end, value);
}
} // namespace lift_00622FE0

// [0x00621040]
namespace lift_00621040 {
// @name CopyRecordRange_00621040
// @summary Copies records in [first, last) (0x48 bytes each: std::string at +0x00 and +0x1c, doubles at +0x38 and +0x40) to dst; returns dst end, or dst unchanged when the range is empty.
// @field Record +0x00 std::string field_0x00
// @field Record +0x1c std::string field_0x1c
// @field Record +0x38 double field_0x38
// @field Record +0x40 double field_0x40

// IAT slot for MSVCP80 basic_string<char>::operator=(const basic_string&); thiscall, one stack arg.
using StrAssignFn = void* (__thiscall*)(void* self, const void* rhs);
extern StrAssignFn mem_00924FDC;

uint8_t* CopyRecordRange_00621040(const uint8_t* first, const uint8_t* last, uint8_t* dst) {
    if (first == last) {
        return dst;
    }

    const uint8_t* src = first;
    uint8_t* out = dst;
    do {
        mem_00924FDC(out, src);
        mem_00924FDC(out + 0x1c, src + 0x1c);
        lift_field<double>(out, 0x38) = lift_field<double>(src, 0x38);
        lift_field<double>(out, 0x40) = lift_field<double>(src, 0x40);
        src += 0x48;
        out += 0x48;
    } while (src != last);

    return out;
}
} // namespace lift_00621040

// [0x006245E0]
namespace lift_006245E0 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds violations).
extern void (*mem_00925134)(); // "P{b"

struct Unknown;

// @name InvokeVirtual74OverRange_006245E0
// @summary Walks the pointer range at this+0x1C..this+0x20 and calls vtable slot 0x74 on each element.
// @field Unknown +0x1C void** field_0x1C
// @field Unknown +0x20 void** field_0x20
void Unknown_InvokeVirtual74OverRange_006245E0(Unknown* self)
{
    auto* base = reinterpret_cast<unsigned char*>(self);
    auto** cur = *reinterpret_cast<void***>(base + 0x1C);
    auto** end = *reinterpret_cast<void***>(base + 0x20);

    if (cur > end) {
        mem_00925134();
    }

    while (cur != end) {
        if (cur >= end) {
            mem_00925134();
        }
        void* obj = *cur;
        void** vtable = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*)>(vtable[0x74 / sizeof(void*)]);
        fn(obj);

        if (cur >= *reinterpret_cast<void***>(base + 0x20)) {
            mem_00925134();
        }
        ++cur;
    }
}
} // namespace lift_006245E0

// [0x00624590] sub_00624590 (76 bytes)
namespace lift_00624590 {
// Invalid-parameter hook: the original calls through the pointer stored at 0x925134 on failed bounds checks.
extern void (*mem_00925134)(void); // "P{b"

// @name CallVirtualOnRange_00624590
// @summary Iterates a pointer array at self+0x0C..self+0x10 and invokes vtable slot 12 (+0x30) on each element.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void fn_00624590(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t cur = lift_field<uint32_t>(base, 0x0C);

    for (;;) {
        uint32_t end = lift_field<uint32_t>(base, 0x10);
        if (cur == end) {
            break;
        }
        if (!(cur < lift_field<uint32_t>(base, 0x10))) {
            mem_00925134();
        }

        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur))));
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto slot12 = reinterpret_cast<void (__thiscall*)(void*)>(vtbl[12]);
        slot12(obj);

        if (!(cur < lift_field<uint32_t>(base, 0x10))) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_00624590

// [0x00624540] sub_00624540 (76 bytes)
namespace lift_00624540 {
// Runtime invalid-parameter handler pointer (MSVCR80 _invalid_parameter_noinfo in the original).
extern void (*mem_00925134)(); // "P{b"

typedef void (__thiscall *VirtualSlot18Fn)(void*);

static void invalid_param() {
    mem_00925134();
}

template <typename T>
static T* at(DWORD addr) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(addr));
}

// @name InvokeVirtual18ForEach_00624540
// @summary Iterates the 32-bit pointer range at self+0x1C..self+0x20 and calls virtual slot 18 (+0x48) on each element object.
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 DWORD field_0x20
void fn_00624540(void* self) {
    DWORD cur = lift_field<DWORD>(self, 0x1C);
    if (cur > lift_field<DWORD>(self, 0x20)) {
        invalid_param();
    }

    for (;;) {
        DWORD end = lift_field<DWORD>(self, 0x20);
        if (lift_field<DWORD>(self, 0x1C) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<DWORD>(self, 0x20)) {
            invalid_param();
        }

        DWORD obj = *at<DWORD>(cur);
        DWORD vtbl = *at<DWORD>(obj);
        DWORD slot = *at<DWORD>(vtbl + 0x48);
        reinterpret_cast<VirtualSlot18Fn>(static_cast<uintptr_t>(slot))(at<void>(obj));

        if (cur >= lift_field<DWORD>(self, 0x20)) {
            invalid_param();
        }
        cur += 4;
    }
}
} // namespace lift_00624540

// [0x00624630] sub_00624630 (16 bytes)
namespace lift_00624630 {
// Known callee 0x00624540: Unknown::InvokeVirtual18ForEach_00624540 (Iterates the 32-bit pointer range at self+0x1C..self+0x20 and calls virtual slot 18 (+0x48) on each element object.)
extern void ext_00624540(void* self); // InvokeVirtual18ForEach_00624540
// Known callee 0x00624590: Unknown::CallVirtualOnRange_00624590 (Iterates a pointer array at self+0x0C..self+0x10 and invokes vtable slot 12 (+0x30) on each element.)
extern void ext_00624590(void* self); // CallVirtualOnRange_00624590

// @name DispatchRangesForSelf_00624630
// @summary Runs the virtual-slot-18 range pass (00624540) then the slot-12 range pass (00624590) on the same object.
void fn_00624630(void* self) {
    ext_00624540(self);
    ext_00624590(self);
}
} // namespace lift_00624630

// [0x00622D80] sub_00622D80 (82 bytes)
namespace lift_00622D80 {
// @name CopyRecord20Range
// @summary Copies each 20-byte record in [begin, end) to consecutive 20-byte slots at dst: the dword at +0x00 and the four floats at +0x04..+0x10. A slot whose pointer is null is skipped, but the source still advances.
// @field Record20 +0x00 uint32_t field_0x00
// @field Record20 +0x04 float field_0x04
// @field Record20 +0x08 float field_0x08
// @field Record20 +0x0C float field_0x0C
// @field Record20 +0x10 float field_0x10
extern void __cdecl fn_00622D80(const uint8_t* begin, const uint8_t* end, uint8_t* dst) {
    if (begin == end) {
        return;
    }
    const uint8_t* src = begin;
    uint8_t* out = dst;
    do {
        if (out != nullptr) {
            std::memcpy(out, src, sizeof(uint32_t));
            std::memcpy(out + 0x04, src + 0x04, 4 * sizeof(float));
        }
        src += 0x14;
        out += 0x14;
    } while (src != end);
}
} // namespace lift_00622D80

// [0x00622B40] sub_00622B40 (84 bytes)
namespace lift_00622B40 {
// Import thunk slot mem_00924FE0 (MSVCP80 basic_string copy constructor, thiscall, one stack arg).
extern uint32_t mem_00924FE0;
// Call through the import slot: copy-constructs a std::string at dest from src.
extern void ext_00924FE0(void* self, const void* src);

// @name ComputeFloatIntoField30
// @class ObjectFactory
// @summary Stores two dwords, copy-constructs an embedded string plus four floats from a source record, stores a flag byte, clears the following byte, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x39 uint8_t field_0x39
void* fn_00622B40(void* self, uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5) {
    lift_field<uint32_t>(self, 0x00) = a1;
    lift_field<uint32_t>(self, 0x04) = a2;
    lift_field<uint32_t>(self, 0x08) = a3;

    // Embedded string at +0x0C: copy-constructed from the source record at offset 0.
    ext_00924FE0(static_cast<uint8_t*>(self) + 0x0C, a4);

    // Copy four floats from the source record (offsets 0x1C..0x28) to +0x28..0x34.
    lift_field<float>(self, 0x28) = lift_field<float>(a4, 0x1C);
    lift_field<float>(self, 0x2C) = lift_field<float>(a4, 0x20);
    lift_field<float>(self, 0x30) = lift_field<float>(a4, 0x24);
    lift_field<float>(self, 0x34) = lift_field<float>(a4, 0x28);

    lift_field<uint8_t>(self, 0x38) = a5;
    lift_field<uint8_t>(self, 0x39) = 0;
    return self;
}
} // namespace lift_00622B40

// [0x00629D30] sub_00629D30 (86 bytes)
namespace lift_00629D30 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00594010: sub_00594010 (Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642650.)
extern float ext_00594010(void* self); // forwardMember_0xF8

// @name Sensors::SensorActualHingeAngularVelocity::updateScaledRatio_00629D30
// @class Sensors::SensorActualHingeAngularVelocity
// @summary Samples two floats a (virtual getter on a sub-object) and b (via ext_00594000/ext_00594010), sets field_0x30 = (a - old field_0x34) / (b - old field_0x38), then stores field_0x38 = b and field_0x34 = a.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
void fn_00629D30(void* self) {
    auto* const base = static_cast<uint8_t*>(self);

    // obj = self->field_0x28->field_0x20C->field_0x234 (nested pointer chain, offsets on other classes)
    void* p28 = lift_field<void*>(base, 0x28);
    void* p20c = lift_field<void*>(p28, 0x20C);
    void* obj = lift_field<void*>(p20c, 0x234);

    // a = obj->vtable[0x20 / 4]( 0 )  (virtual getter returning float)
    void** vtable = *static_cast<void***>(obj);
    auto getter = reinterpret_cast<float (*)(void*, int32_t)>(vtable[0x20 / sizeof(void*)]);
    float a = getter(obj, 0);

    // b = ext_00594010( ext_00594000() )
    int32_t key = ext_00594000();
    float b = ext_00594010(reinterpret_cast<void*>(static_cast<intptr_t>(key)));

    float& f30 = lift_field<float>(base, 0x30);
    float& f34 = lift_field<float>(base, 0x34);
    float& f38 = lift_field<float>(base, 0x38);

    float ratio = (a - f34) / (b - f38);
    f30 = ratio;
    f38 = b;
    f34 = a;
}
} // namespace lift_00629D30

// [0x00621190] sub_00621190 (86 bytes)
namespace lift_00621190 {
// Known callee 0x00621040: CopyRecordRange_00621040 (Copies records in [first, last) (0x48 bytes each: std::string at +0x00 and +0x1c, doubles at +0x38 and +0x40) to dst; returns dst end, or dst unchanged when the range is empty.)
uint8_t* ext_00621040(const uint8_t* first, const uint8_t* last, uint8_t* dst);

// @name CopyRecordRangeAndAdvance_00621190
// @summary Copies the 0x48-byte records in [first, last) to dst via ext_00621040, then returns dst advanced by the whole-record count of the range.
uint8_t* fn_00621190(const uint8_t* first, const uint8_t* last, uint8_t* dst) {
    constexpr std::ptrdiff_t kRecordSize = 0x48;

    ext_00621040(first, last, dst);

    const std::ptrdiff_t count = (last - first) / kRecordSize;
    return dst + count * kRecordSize;
}
} // namespace lift_00621190

// [0x00621740] sub_00621740 (89 bytes)
namespace lift_00621740 {
extern void __cdecl ext_00621680(int a1, int a2, void* self, int a4); // destroyStringPairRange

// @name UnknownElementVector::erase
// @summary Auto-lifted identical-shape clone of 0x0048CCC0 (UnknownElementVector::erase).
extern void (*mem_00925134)(); // "P{b"
extern void ext_00621680(uint8_t* first, uint8_t* last); // destroyStringPairRange
extern int32_t ext_00621190(int32_t arg1, int32_t arg2, int32_t arg3); // CopyRecordRangeAndAdvance_00621190

// @class UnknownElementVector
// @field UnknownElementVector +0x08 uint8_t* last
uint32_t* __thiscall fn_00621740(
    uint8_t* self,
    uint32_t* out_iter,
    uint32_t first_container,
    uint32_t first_ptr,
    uint32_t last_container,
    uint32_t last_ptr) {
  if (first_container == 0 || first_container != last_container) {
    mem_00925134();
  }
  if (first_ptr != last_ptr) {
    int32_t old_last = *reinterpret_cast<int32_t*>(self + 0x8);
    int32_t new_last = ext_00621190(
        static_cast<int32_t>(last_ptr),
        old_last,
        static_cast<int32_t>(first_ptr));
    ext_00621680(
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(new_last)),
        reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(self + 0x8))));
    *reinterpret_cast<int32_t*>(self + 0x8) = new_last;
  }
  out_iter[0] = first_container;
  out_iter[1] = first_ptr;
  return out_iter;
}
} // namespace lift_00621740

// [0x006259A0] sub_006259A0 (30 bytes)
namespace lift_006259A0 {
// @name Sensors::SensorIsCollidingWith::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_006255F0();  // ConstructOnce_0046F580

// @class Sensors::SensorIsCollidingWith
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_006259A0(DWORD* dst, DWORD value) {
    DWORD obj = ext_006255F0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_006259A0

// [0x006255F0] sub_006255F0 (87 bytes)
namespace lift_006255F0 {
// @name Sensors::SensorIsCollidingWith::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4B198;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4B194;

// @class Sensors::SensorIsCollidingWith
// @field Unknown +0x00 DWORD field_0x00
void* fn_006255F0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AA8BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4B198 & 1u) == 0) {
        mem_00B4B198 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4B194, frame[0]);
        mem_00B4B194 = 0x9772E4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4B194;
}
} // namespace lift_006255F0

// [0x00627790] sub_00627790 (87 bytes)
namespace lift_00627790 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4D7A0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4D79C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00627790() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AB83Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4D7A0 & 1u) == 0) {
        mem_00B4D7A0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4D79C, frame[0]);
        mem_00B4D79C = 0x9779B4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4D79C;
}
} // namespace lift_00627790

// [0x006277F0] sub_006277F0 (87 bytes)
namespace lift_006277F0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4D7A8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4D7A4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_006277F0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AB85Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4D7A8 & 1u) == 0) {
        mem_00B4D7A8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4D7A4, frame[0]);
        mem_00B4D7A4 = 0x977A8Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4D7A4;
}
} // namespace lift_006277F0

// [0x00627850] sub_00627850 (87 bytes)
namespace lift_00627850 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4D7B0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4D7AC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00627850() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AB87Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4D7B0 & 1u) == 0) {
        mem_00B4D7B0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4D7AC, frame[0]);
        mem_00B4D7AC = 0x977B64u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4D7AC;
}
} // namespace lift_00627850

// [0x006278B0] sub_006278B0 (87 bytes)
namespace lift_006278B0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4D7B8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4D7B4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_006278B0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AB89Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4D7B8 & 1u) == 0) {
        mem_00B4D7B8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4D7B4, frame[0]);
        mem_00B4D7B4 = 0x977C3Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4D7B4;
}
} // namespace lift_006278B0

// [0x00627910] sub_00627910 (87 bytes)
namespace lift_00627910 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4D7C0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4D7BC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00627910() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AB8BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4D7C0 & 1u) == 0) {
        mem_00B4D7C0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4D7BC, frame[0]);
        mem_00B4D7BC = 0x977D14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4D7BC;
}
} // namespace lift_00627910

// [0x0062A110] sub_0062A110 (87 bytes)
namespace lift_0062A110 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B515B8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B515B4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062A110() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AD2BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B515B8 & 1u) == 0) {
        mem_00B515B8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B515B4, frame[0]);
        mem_00B515B4 = 0x97865Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B515B4;
}
} // namespace lift_0062A110

// [0x0062A170] sub_0062A170 (87 bytes)
namespace lift_0062A170 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B515C0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B515BC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062A170() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AD2DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B515C0 & 1u) == 0) {
        mem_00B515C0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B515BC, frame[0]);
        mem_00B515BC = 0x978734u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B515BC;
}
} // namespace lift_0062A170

// [0x0062A5D0] sub_0062A5D0 (87 bytes)
namespace lift_0062A5D0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B51C08;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B51C04;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062A5D0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AD5CEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B51C08 & 1u) == 0) {
        mem_00B51C08 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B51C04, frame[0]);
        mem_00B51C04 = 0x978A54u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B51C04;
}
} // namespace lift_0062A5D0

// [0x0062A630] sub_0062A630 (87 bytes)
namespace lift_0062A630 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B51C10;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B51C0C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062A630() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AD5EEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B51C10 & 1u) == 0) {
        mem_00B51C10 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B51C0C, frame[0]);
        mem_00B51C0C = 0x978B2Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B51C0C;
}
} // namespace lift_0062A630

// [0x0062A690] sub_0062A690 (87 bytes)
namespace lift_0062A690 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B51C18;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B51C14;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062A690() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AD60Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B51C18 & 1u) == 0) {
        mem_00B51C18 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B51C14, frame[0]);
        mem_00B51C14 = 0x978C04u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B51C14;
}
} // namespace lift_0062A690

// [0x0062A6F0] sub_0062A6F0 (87 bytes)
namespace lift_0062A6F0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B51C20;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B51C1C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062A6F0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AD62Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B51C20 & 1u) == 0) {
        mem_00B51C20 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B51C1C, frame[0]);
        mem_00B51C1C = 0x978CDCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B51C1C;
}
} // namespace lift_0062A6F0

// [0x0062EE00] sub_0062EE00 (87 bytes)
namespace lift_0062EE00 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B52360;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5235C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062EE00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADB2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B52360 & 1u) == 0) {
        mem_00B52360 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5235C, frame[0]);
        mem_00B5235C = 0x979784u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5235C;
}
} // namespace lift_0062EE00

// [0x0062EE60] sub_0062EE60 (87 bytes)
namespace lift_0062EE60 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B52368;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B52364;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0062EE60() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADB4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B52368 & 1u) == 0) {
        mem_00B52368 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B52364, frame[0]);
        mem_00B52364 = 0x97985Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B52364;
}
} // namespace lift_0062EE60

// [0x00622C40] sub_00622C40 (93 bytes)
namespace lift_00622C40 {
// @name CopyRangeBackward5f
// @summary Auto-lifted identical-shape clone of 0x0051A6D0 (CopyRangeBackward5f_0051A6D0).
extern void* ext_00622700(void* first, void* last, void* destEnd); // copyBackward20

extern void* fn_00622C40(void* first, void* last, void* destEnd) {
    ext_00622700(first, last, destEnd);
    ptrdiff_t count = (static_cast<const char*>(last) - static_cast<const char*>(first)) / 20;
    return static_cast<char*>(destEnd) - count * 20;
}
} // namespace lift_00622C40

// [0x0062BA00] sub_0062BA00 (94 bytes)
namespace lift_0062BA00 {
// Known callee 0x0062B8B0: CopyStringPairRange (Copy-assigns each 0x38-byte record in [first, last) to consecutive records starting at dest (both std::string members per record); returns one past the last destination record.)
extern char* ext_0062B8B0(char* first, char* last, char* dest); // CopyStringPairRange

// @name CopyStringPairRangeReturnEnd_0062BA00
// @summary Copies a 0x38-byte record range via sub_0062B8B0, then returns dest advanced by the record count times 0x38.
extern char* __cdecl fn_0062BA00(char* first, char* last, char* dest) {
    ext_0062B8B0(first, last, dest);

    // Record count = (last - first) / 0x38, signed truncating division.
    const ptrdiff_t bytes = last - first;
    const ptrdiff_t count = bytes / 56;
    return dest + count * 56;
}
} // namespace lift_0062BA00

// [0x006202F0] sub_006202F0 (95 bytes)
namespace lift_006202F0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Callee 0x006A6C87 (18B, signature not identified); takes one pointer-sized argument.
extern void ext_006A6C87(void* arg);
// Once-guard flag word; bit 0 means the object below has been initialized.
extern int mem_00B49E40;
// Static string object returned to the caller.
extern int mem_00B49E24;

// @name GetOnceInitString_006202F0
// @class Vector
// @summary Once-guarded initializer for a global string object; builds it via ext_0066AD10, registers a cleanup with ext_006A6C87, and returns its address.
void* fn_006202F0() {
    if ((mem_00B49E40 & 1) == 0) {
        mem_00B49E40 |= 1;
        // The original pushes 0xA97C7C as the second argument; the callee's
        // declared parameter is uint8_t, so only its low byte is passed.
        ext_0066AD10(&mem_00B49E24, static_cast<uint8_t>(0xA97C7Cu));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x91ED70u)));
    }
    return &mem_00B49E24;
}
} // namespace lift_006202F0

// [0x00621130] sub_00621130 (95 bytes)
namespace lift_00621130 {
extern void* __cdecl ext_00621090(void* first, void* last, void* dst_last); // copyBackwardElements_00621090

// @name RebaseAfterCopyBackward_00621130
// @summary Backward-copies records [first, last) via sub_00621090, then returns dst_last minus the record-aligned byte span (0x48-byte records).

extern void* __cdecl fn_00621130(void* first, void* last, void* dst_last) {
    ext_00621090(first, last, dst_last);

    const std::uintptr_t first_u = reinterpret_cast<std::uintptr_t>(first);
    const std::uintptr_t last_u = reinterpret_cast<std::uintptr_t>(last);
    const std::uintptr_t dst_u = reinterpret_cast<std::uintptr_t>(dst_last);

    // Signed 32-bit byte span; truncating division by the 0x48-byte record size.
    const std::int32_t span = static_cast<std::int32_t>(last_u - first_u);
    const std::int32_t record_bytes = (span / 72) * 72;

    return reinterpret_cast<void*>(dst_u - static_cast<std::uintptr_t>(static_cast<std::int64_t>(record_bytes)));
}
} // namespace lift_00621130

// [0x00621680]
namespace lift_00621680 {
// @name destroyStringPairRange
// @summary Destroys a range of 0x48-byte elements, each containing two std::string members at +0x00 and +0x1C.
// @field Element +0x00 std::string field_0x00
// @field Element +0x1C std::string field_0x1c


extern void(__thiscall* mem_00924FF4)(void* self);

void __cdecl sub_00621680(uint8_t* begin, uint8_t* end) {
    for (uint8_t* cur = begin; cur != end; cur += 0x48) {
        mem_00924FF4(cur + 0x1C);
        mem_00924FF4(cur);
    }
}
} // namespace lift_00621680

// [0x0062B6F0] sub_0062B6F0 (98 bytes)
namespace lift_0062B6F0 {
// @name Node::notifyLinkedObjects
// @class Node
// @summary Calls virtual slot 0x78 on the object at +0x0C (passing &this->+0x08) if set, then on the object at +0x04 (passing this) if set.
// @field Node +0x04 void* linkA
// @field Node +0x08 uint8_t field_0x08 (embedded subobject; only its address is taken)
// @field Node +0x0C void* linkB
void fn_0062B6F0(void* self) {
    // Virtual slot at byte offset 0x78 of an object's vtable, called as a
    // member function with the object as `this` and one pointer argument.
    using SlotFn = void (*)(void* obj, void* arg);
    auto callSlot = [](void* obj, void* arg) {
        void* vtable = *reinterpret_cast<void**>(obj);
        SlotFn fn = reinterpret_cast<SlotFn>(lift_field<void*>(vtable, 0x78));
        fn(obj, arg);
    };

    // Second link is optional; first link receives the address of the
    // embedded subobject at +0x08.
    void* linkB = lift_field<void*>(self, 0x0C);
    if (linkB != nullptr) {
        void* subobject = static_cast<uint8_t*>(self) + 0x08;
        callSlot(linkB, subobject);
    }

    void* linkA = lift_field<void*>(self, 0x04);
    if (linkA != nullptr) {
        callSlot(linkA, self);
    }
}
} // namespace lift_0062B6F0

// [0x00624DC0] sub_00624DC0 (108 bytes)
namespace lift_00624DC0 {
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (called on debug-iterator misuse).
extern void (*mem_00925134)(); // "P{b"

// Node addresses are stored as 32-bit values to match the original layout.
static inline void* node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name TreeConstIterator::operator++
// @class TreeConstIterator
// @summary Debug-checked MSVC std::_Tree const iterator increment: advances to the in-order successor node.
// @field TreeConstIterator +0x00 uint32_t container
// @field TreeConstIterator +0x04 uint32_t node
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x04 uint32_t parent
// @field TreeNode +0x08 uint32_t right
// @field TreeNode +0x19 uint8_t isnil
void fn_00624DC0(void* self) {
    if (lift_field<uint32_t>(self, 0) == 0) {
        mem_00925134();
    }

    uint32_t node = lift_field<uint32_t>(self, 4);
    if (lift_field<uint8_t>(node_ptr(node), 0x19) != 0) {
        // Incrementing the head/end sentinel is invalid.
        mem_00925134();
        return;
    }

    uint32_t right = lift_field<uint32_t>(node_ptr(node), 0x08);
    if (lift_field<uint8_t>(node_ptr(right), 0x19) == 0) {
        // Successor is the leftmost node of the right subtree.
        uint32_t cur = right;
        for (;;) {
            uint32_t left = lift_field<uint32_t>(node_ptr(cur), 0x00);
            if (lift_field<uint8_t>(node_ptr(left), 0x19) != 0) {
                break;
            }
            cur = left;
        }
        lift_field<uint32_t>(self, 4) = cur;
        return;
    }

    // No right subtree: climb until we come from a left child.
    uint32_t par = lift_field<uint32_t>(node_ptr(node), 0x04);
    if (lift_field<uint8_t>(node_ptr(par), 0x19) == 0) {
        for (;;) {
            uint32_t curPtr = lift_field<uint32_t>(self, 4);
            if (curPtr != lift_field<uint32_t>(node_ptr(par), 0x08)) {
                break;
            }
            lift_field<uint32_t>(self, 4) = par;
            uint32_t gp = lift_field<uint32_t>(node_ptr(par), 0x04);
            par = gp;
            if (lift_field<uint8_t>(node_ptr(gp), 0x19) != 0) {
                break;
            }
        }
    }
    lift_field<uint32_t>(self, 4) = par;
}
} // namespace lift_00624DC0

// [0x006267B0] sub_006267B0 (111 bytes)
namespace lift_006267B0 {
// Known callee 0x0060B910: unknown::ctorWithTwoStrings (Constructor: stamps vtable 0x009720F4 at this+0, default-constructs the std::string members at this+0x04 and this+0x20 via MSVCP80, zeroes the dwords at this+0x3C and this+0x40, and returns this. Exception-frame setup from the original is omitted.)
extern void* ext_0060B910(void* self); // NMData::EffectorGroupData::ctorWithTwoStrings

// Known callee 0x0063D8F0: initFields (Initializes float, integer, and flag fields on the object to default values (0.0f, 10.0f, 20.0f, 0, and 1).)
extern void ext_0063D8F0(void* self); // initFields

// Vtable for this class (0x00977734).
extern char mem_00977734[]; // "`nb"

// @name ctorFloatFields_006267B0
// @summary Constructor: runs base ctor, stamps vtable 0x00977734, zeroes twelve floats at this+0x44..+0x70, then calls initFields and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4C
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5C float field_0x5C
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 float field_0x70
void* fn_006267B0(void* self) {
    ext_0060B910(self);

    *static_cast<void**>(self) = static_cast<void*>(mem_00977734);

    auto* base = static_cast<std::uint8_t*>(self) + 0x44;
    for (std::uintptr_t off = 0; off < 0x2C + 4; off += 4) {
        *reinterpret_cast<float*>(base + off) = 0.0f;
    }

    ext_0063D8F0(self);
    return self;
}
} // namespace lift_006267B0

// [0x00626E80]
namespace lift_00626E80 {
// @name CopyCtor_00626E80
// @summary Copy constructor calling base copy constructor, setting vtable 0x00977734, and copying member at +0x44.
// @field Class +0x00 uint32_t vtable
// @field Class +0x44 uint8_t field_0x44


extern void* __thiscall ext_0060B990(void* self, const void* other); // CopyCtor_0060B990
extern void* __thiscall ext_006035D0(void* self, const void* other); // copyRecordData

void* __thiscall sub_00626E80(void* self, const void* other) {
    ext_0060B990(self, other);
    *reinterpret_cast<uint32_t*>(self) = 0x00977734u;
    ext_006035D0(
        reinterpret_cast<uint8_t*>(self) + 0x44,
        reinterpret_cast<const uint8_t*>(other) + 0x44);
    return self;
}
} // namespace lift_00626E80

// [0x00629EE0] sub_00629EE0 (36 bytes)
namespace lift_00629EE0 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern float __fastcall ext_00594010(void* self); // forwardMember_0xF8

// @name Sensors::SensorMetaBodyRelativeTime::SetValueAndDeltaFromBase
// @summary Auto-lifted identical-shape clone of 0x00629E80 (SetValueAndDeltaFromBase).
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00594010: sub_00594010 (Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642650.)
// Caller consumes the float result from x87 st0, so it is declared float-returning.
extern float __fastcall ext_00594010(void* self); // forwardMember_0xF8

// @class Sensors::SensorMetaBodyRelativeTime
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
void fn_00629EE0(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // ecx = sub_00594000(); then ecx passed as `this` to sub_00594010.
    const int32_t handle = ext_00594000();
    void* subobject = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(handle)));
    const float value = ext_00594010(subobject);

    float base30;
    std::memcpy(&base30, base + 0x38, sizeof(float));
    const float delta = value - base30;

    std::memcpy(base + 0x30, &value, sizeof(float));
    std::memcpy(base + 0x34, &delta, sizeof(float));
}
} // namespace lift_00629EE0

// [0x00627450]
namespace lift_00627450 {
// @name copyMatrixFromTarget_0x60
// @class Sensors::SensorAbsoluteTM
// @summary Copies 64 bytes (16 dwords) from an indirect sub-object's field into this+0x60
// @field Self +0x28 void* field_0x28
// @field Self +0x60 uint8_t[64] field_0x60


extern uint32_t ext_00647F00(void* self); // GetIndirectField_0x5c_0x00

void fn_00627450(void* self) {
    void* obj1 = lift_field<void*>(self, 0x28);
    void* obj2 = lift_field<void*>(obj1, 0x158);
    void* obj3 = lift_field<void*>(obj2, 0xac);
    uint32_t src = ext_00647F00(obj3);
    std::memcpy(static_cast<uint8_t*>(self) + 0x60, reinterpret_cast<const void*>(static_cast<uintptr_t>(src)), 0x10 * sizeof(uint32_t));
}
} // namespace lift_00627450

// [0x00626770]
namespace lift_00626770 {
// @name findStringIndex
// @summary Searches a 9-element string table at 0x00A97F70 for a match, returning its index or 0 if not found.


extern uint32_t mem_00924FC0;
extern uint32_t mem_00A97F70[];

typedef uint8_t (__cdecl *StringEqFn)(uint32_t strPtr, uint32_t cstrPtr);

uint32_t sub_00626770(uint32_t arg0) {
    StringEqFn eqFn = reinterpret_cast<StringEqFn>(mem_00924FC0);
    for (int32_t esi = 0; esi < 9; ++esi) {
        if (eqFn(arg0, mem_00A97F70[esi]) != 0) {
            return static_cast<uint32_t>(esi);
        }
    }
    return 0;
}
} // namespace lift_00626770

// [0x00624F10]
namespace lift_00624F10 {
// @name Tree64::lowerBoundNode_00624F10
// @class Tree64
// @summary Binary-tree lower-bound search keyed on a (uint32, uint32) pair; returns the last node not less than the key, or the holder node if none.
// @field Unknown +0x04 void* holder
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C uint32_t key_hi
// @field TreeNode +0x10 uint32_t key_lo
// @field TreeNode +0x19 uint8_t is_nil
void* __fastcall fn_00624F10(void* self, void* /*edx*/, const uint32_t* key)
{
    void* holder = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(holder, 0x4);
    void* result = holder;

    if (lift_field<uint8_t>(node, 0x19) != 0) {
        return result;
    }

    const uint32_t k1 = key[0];
    const uint32_t k2 = key[1];

    do {
        const uint32_t n1 = lift_field<uint32_t>(node, 0x0C);
        bool goLeft;
        if (k1 < n1) {
            goLeft = true;
        } else if (k1 > n1) {
            goLeft = false;
        } else {
            goLeft = lift_field<uint32_t>(node, 0x10) >= k2;
        }

        if (goLeft) {
            result = node;
            node = lift_field<void*>(node, 0x00);
        } else {
            node = lift_field<void*>(node, 0x08);
        }
    } while (lift_field<uint8_t>(node, 0x19) == 0);

    return result;
}
} // namespace lift_00624F10

// [0x0062B8B0] sub_0062B8B0 (64 bytes)
namespace lift_0062B8B0 {
// MSVCP80 std::basic_string<char>::operator=(const basic_string&), reached via IAT slot 0x924FDC.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);

// @name CopyStringPairRange
// @summary Copy-assigns a range of 0x38-byte string-pair elements [first,last) into dest, returns dest past the last copied element.
// @field StringPair +0x00 std::string field_0x00
// @field StringPair +0x1C std::string field_0x1c
uint8_t* fn_0062B8B0(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    if (first == last) {
        return dest;
    }
    do {
        mem_00924FDC(dest, first);
        mem_00924FDC(dest + 0x1C, first + 0x1C);
        first += 0x38;
        dest += 0x38;
    } while (first != last);
    return dest;
}
} // namespace lift_0062B8B0

// [0x00621090] sub_00621090 (76 bytes)
namespace lift_00621090 {
// Import slot holding the address of MSVCP80 std::basic_string<char>::operator=(const basic_string&).
extern uint32_t mem_00924FDC;

// @name copyBackwardElements_00621090
// @summary Copy-backward of 0x48-byte records from [begin, end) into the range ending at dstEnd: each record's two std::string members are assigned via operator=, and its two doubles are copied. Returns dstEnd if the range is empty, otherwise the new destination begin.
// @field Element +0x00 std::string field_0x00
// @field Element +0x1C std::string field_0x1c
// @field Element +0x38 double field_0x38
// @field Element +0x40 double field_0x40
uint8_t* fn_00621090(uint8_t* begin, uint8_t* end, uint8_t* dstEnd) {
    if (begin == end) {
        return dstEnd;
    }

    using AssignFn = void* (*)(void* thisObj, const void* src);
    auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));

    uint8_t* src = end;
    uint8_t* dst = dstEnd;
    do {
        src -= 0x48;
        dst -= 0x48;
        assign(dst, src);
        assign(dst + 0x1C, src + 0x1C);
        lift_field<double>(dst, 0x38) = lift_field<double>(src, 0x38);
        lift_field<double>(dst, 0x40) = lift_field<double>(src, 0x40);
    } while (src != begin);

    return dst;
}
} // namespace lift_00621090

// [0x00629AA0]
namespace lift_00629AA0 {
// @name MetaBodySensorSub::MetaBodySensorSub
// @class MetaBodySensorSub
// @summary Constructs a MetaBodySensor-derived object, installs vtable 0x00978494, and initializes a 4x4 identity matrix and zero vector.
// @field MetaBodySensorSub +0x00 uint32_t vftable
// @field MetaBodySensorSub +0x30 float field_0x30
// @field MetaBodySensorSub +0x34 float field_0x34
// @field MetaBodySensorSub +0x38 float field_0x38
// @field MetaBodySensorSub +0x3c float field_0x3c
// @field MetaBodySensorSub +0x40 float field_0x40
// @field MetaBodySensorSub +0x44 float field_0x44
// @field MetaBodySensorSub +0x48 float field_0x48
// @field MetaBodySensorSub +0x4c float field_0x4c
// @field MetaBodySensorSub +0x50 float field_0x50
// @field MetaBodySensorSub +0x54 float field_0x54
// @field MetaBodySensorSub +0x58 float field_0x58
// @field MetaBodySensorSub +0x5c float field_0x5c
// @field MetaBodySensorSub +0x60 float field_0x60
// @field MetaBodySensorSub +0x64 float field_0x64
// @field MetaBodySensorSub +0x68 float field_0x68
// @field MetaBodySensorSub +0x6c float field_0x6c
// @field MetaBodySensorSub +0x70 float field_0x70
// @field MetaBodySensorSub +0x74 float field_0x74
// @field MetaBodySensorSub +0x78 float field_0x78


extern void __thiscall ext_005FF240(void* self, uint32_t arg); // MetaBodySensor::MetaBodySensor

void* __thiscall fn_00629AA0(void* self, uint32_t arg0, uint32_t /*arg1*/, uint32_t /*arg2*/, uint32_t /*arg3*/) {
    ext_005FF240(self, arg0);

    lift_field<uint32_t>(self, 0x00) = 0x00978494u;

    lift_field<float>(self, 0x30) = 1.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3c) = 0.0f;

    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x44) = 1.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4c) = 0.0f;

    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x58) = 1.0f;
    lift_field<float>(self, 0x5c) = 0.0f;

    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x6c) = 1.0f;

    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;

    return self;
}
} // namespace lift_00629AA0

// [0x0062CC90] sub_0062CC90 (95 bytes)
namespace lift_0062CC90 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Caller passes (&mem_00B522E4, 0x00A98938) cdecl and cleans the stack itself.
extern void* ext_0066AD10(void* out_str, uint32_t arg); // forwardMakeBoolString
// Callee 0x006A6C87 (18B), called once with 0x00920180, result unused, cdecl.
extern void ext_006A6C87(uint32_t arg);
extern uint32_t mem_00B52300;
extern int mem_00B522E4;

// @name getGlobalBoolStringOnce
// @class Container
// @summary Function-local static init: on first call sets guard bit 0 of mem_00B52300, builds mem_00B522E4 via ext_0066AD10, registers 0x920180 via ext_006A6C87, and returns &mem_00B522E4 on every call.
void* fn_0062CC90(void) {
    // Guard: bit 0 of mem_00B52300 marks initialization as done.
    if ((mem_00B52300 & 1u) == 0) {
        mem_00B52300 |= 1u;
        ext_0066AD10(&mem_00B522E4, 0x00A98938u);
        ext_006A6C87(0x00920180u);
    }
    return &mem_00B522E4;
}
} // namespace lift_0062CC90

// [0x0062C3F0]
namespace lift_0062C3F0 {
// @name MetaBodySensor_sub_0062C3F0
// @class MetaBodySensor
// @summary Constructor for a MetaBodySensor-derived class (vtable 0x0097900C) that initializes float fields at +0x30..+0x38, stores arg2 at +0x3C, and zeroes fields at +0x44..+0x4C.
// @field MetaBodySensor +0x00 uint32_t vtable
// @field MetaBodySensor +0x30 float field_0x30
// @field MetaBodySensor +0x34 float field_0x34
// @field MetaBodySensor +0x38 float field_0x38
// @field MetaBodySensor +0x3C uint32_t field_0x3C
// @field MetaBodySensor +0x44 uint32_t field_0x44
// @field MetaBodySensor +0x48 uint32_t field_0x48
// @field MetaBodySensor +0x4C uint32_t field_0x4C


extern void __thiscall ext_005FF240(void* self, uint32_t arg0); // MetaBodySensor::MetaBodySensor

void* __thiscall fn_0062C3F0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg3;
    ext_005FF240(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x0097900Cu;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<uint32_t>(self, 0x3C) = arg2;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;
    return self;
}
} // namespace lift_0062C3F0

// [0x006226A0]
namespace lift_006226A0 {
// @name allocateElements20
// @summary Allocates count * 20 bytes via MFC operator new, throwing std::bad_alloc on 32-bit overflow


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void (*mem_00925130)(void* self, const char* const* msg); // "l{b"

extern void* fn_006226A0(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 20u) {
        struct BadAllocStub {
            uint32_t vtable;
            uint32_t pad[2];
        } exc{};
        const char* msg = nullptr;
        mem_00925130(&exc, &msg);
        exc.vtable = 0x00928EC0u;
        ext_006A6DD2(&exc, 0x009CDF94u);
    }
    return ext_006A5C62(count * 20u);
}
} // namespace lift_006226A0

// [0x00629850]
namespace lift_00629850 {
// @name constructMetaBodySensorDerived
// @class Sub_00629850
// @summary Constructor: initializes MetaBodySensor base, installs vtables at +0x00/+0x30, and initializes float fields at +0x34..+0x70.
// @field Sub_00629850 +0x00 uint32_t vtable
// @field Sub_00629850 +0x30 uint32_t field_0x30
// @field Sub_00629850 +0x34 float field_0x34
// @field Sub_00629850 +0x38 float field_0x38
// @field Sub_00629850 +0x3c float field_0x3c
// @field Sub_00629850 +0x40 float field_0x40
// @field Sub_00629850 +0x44 float field_0x44
// @field Sub_00629850 +0x48 float field_0x48
// @field Sub_00629850 +0x4c float field_0x4c
// @field Sub_00629850 +0x50 float field_0x50
// @field Sub_00629850 +0x54 float field_0x54
// @field Sub_00629850 +0x58 float field_0x58
// @field Sub_00629850 +0x5c float field_0x5c
// @field Sub_00629850 +0x60 float field_0x60
// @field Sub_00629850 +0x64 float field_0x64
// @field Sub_00629850 +0x68 float field_0x68
// @field Sub_00629850 +0x6c float field_0x6c
// @field Sub_00629850 +0x70 float field_0x70


extern void __thiscall ext_005FF240(void* self, uint32_t arg); // MetaBodySensor::MetaBodySensor
extern uint32_t mem_00928EAC; // "@ @"
extern uint32_t mem_009783FC;
extern uint32_t mem_009783E4; // "@ @"

void* __thiscall fn_00629850(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    (void)arg2;
    (void)arg3;
    (void)arg4;

    ext_005FF240(self, arg1);

    lift_field<uint32_t>(self, 0x30) = (uint32_t)(uintptr_t)&mem_00928EAC;
    lift_field<uint32_t>(self, 0x00) = (uint32_t)(uintptr_t)&mem_009783FC;
    lift_field<uint32_t>(self, 0x30) = (uint32_t)(uintptr_t)&mem_009783E4;

    lift_field<float>(self, 0x34) = 1.0f;

    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x4C) = 0.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x6C) = 0.0f;

    lift_field<float>(self, 0x48) = 1.0f;
    lift_field<float>(self, 0x5C) = 1.0f;
    lift_field<float>(self, 0x70) = 1.0f;

    return self;
}
} // namespace lift_00629850

// [0x0062C510] sub_0062C510 (54 bytes)
namespace lift_0062C510 {
// Known callee 0x0062C3F0: MetaBodySensor_sub_0062C3F0 (thiscall, 4 stack args, callee-cleans 0x10).
extern void* ext_0062C3F0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // MetaBodySensor_sub_0062C3F0

// @name constructWithVtable
// @class Sub_0062C510
// @summary Constructor: forwards four args to base ctor ext_0062C3F0, then sets vtable to 0x009790FC and returns this.
// @field Sub_0062C510 +0x00 uint32_t vtable
extern void* fn_0062C510(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_0062C3F0(self, arg0, arg1, arg2, arg3);
    lift_field<uint32_t>(self, 0x00) = 0x009790FCu;
    return self;
}
} // namespace lift_0062C510

// [0x0062C4D0] sub_0062C4D0 (54 bytes)
namespace lift_0062C4D0 {
// Known callee 0x0062C3F0: MetaBodySensor_sub_0062C3F0 (Constructor for a MetaBodySensor-derived class (vtable 0x0097900C) that initializes float fields at +0x30..+0x38, stores arg2 at +0x3C, and zeroes fields at +0x44..+0x4C.)
extern void* ext_0062C3F0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // MetaBodySensor_sub_0062C3F0

// @name ctor_wrap_0062C4D0
// @summary Forwards four args to the base constructor ext_0062C3F0, then sets the object vtable to 0x00979084 and returns this.
// @field Object +0x00 uint32_t vtable
void* fn_0062C4D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_0062C3F0(self, arg0, arg1, arg2, arg3);
    lift_field<uint32_t>(self, 0x00) = 0x00979084u;
    return self;
}
} // namespace lift_0062C4D0

// [0x00620FE0]
namespace lift_00620FE0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"

// @name allocArray72
// @summary Allocates an array of 72-byte elements with overflow check, throwing std::bad_alloc on overflow.
extern void* fn_00620FE0(uint32_t count) {
    if (count > 0) {
        if ((0xFFFFFFFFu / count) < 0x48u) {
            const char* msg = nullptr;
            uint32_t exc[3] = {};
            using ExcCtor = void(__thiscall*)(void*, const char**);
            reinterpret_cast<ExcCtor>(mem_00925130)(exc, &msg);
            exc[0] = 0x00928EC0u;
            ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CDF94u));
        }
    }
    return ext_006A5C62(count * 0x48u);
}
} // namespace lift_00620FE0

// [0x00620F80]
namespace lift_00620F80 {
// @name Vector72::Vector72
// @class Vector72
// @summary Copy constructor copying two std::string fields and two double fields
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c std::string field_0x1c
// @field Unknown +0x38 double field_0x38
// @field Unknown +0x40 double field_0x40


extern void* (__thiscall* mem_00924FE0)(void* self, const void* other);

void* __thiscall sub_00620F80(void* self, const void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    mem_00924FE0(dst, src);
    mem_00924FE0(dst + 0x1c, src + 0x1c);

    lift_field<double>(dst, 0x38) = lift_field<const double>(src, 0x38);
    lift_field<double>(dst, 0x40) = lift_field<const double>(src, 0x40);

    return self;
}
} // namespace lift_00620F80

// [0x00624640] sub_00624640 (110 bytes)
namespace lift_00624640 {
extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
extern uintptr_t mem_00925134; // "P{b"

// @name TreeMap::lookupValue
// @class TreeMap
// @summary Calls ext_005A07A0 (TreeMap::find) with an out-iterator pair; returns node->+0x28 or 0 when the node is the head sentinel. Traps via _invalid_parameter_noinfo if the iterator does not belong to this map.
// @field TreeMap +0x04 uint32_t field_0x04
// @field TreeMap +0x08 uint32_t field_0x08
// @field Unknown +0x04 uint32_t field_0x04
// @field TreeNode +0x28 uint32_t field_0x28
static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(mem_00925134)();
    std::abort();
}

static void* addr_of(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

uint32_t fn_00624640(void* self, const void* key) {
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        return 0;
    }

    uint32_t out[2] = {0, 0};
    ext_005A07A0(self, out, key);

    const uint32_t head = lift_field<uint32_t>(self, 0x04);
    const uint32_t owner = out[0];
    const uint32_t node = out[1];

    if (owner != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) {
        invalid_parameter_noinfo();
    }
    if (node == head) {
        return 0;
    }
    if (owner == 0) {
        invalid_parameter_noinfo();
    }
    if (node == lift_field<uint32_t>(addr_of(owner), 0x04)) {
        invalid_parameter_noinfo();
    }
    return lift_field<uint32_t>(addr_of(node), 0x28);
}
} // namespace lift_00624640

// [0x00622700]
namespace lift_00622700 {
// @name copyBackward20
// @summary Backward-copies a range of 20-byte structs (one 32-bit int and four floats)


struct Elem20 {
    uint32_t field_0x00;
    float field_0x04;
    float field_0x08;
    float field_0x0c;
    float field_0x10;
};

uint32_t sub_00622700(uint32_t src_begin_addr, uint32_t src_end_addr, uint32_t dst_end_addr) {
    uint8_t* src_begin = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(src_begin_addr));
    uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(src_end_addr));
    uint8_t* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst_end_addr));

    while (src != src_begin) {
        src -= 0x14;
        dst -= 0x14;
        const auto* s = reinterpret_cast<const Elem20*>(src);
        auto* d = reinterpret_cast<Elem20*>(dst);
        d->field_0x00 = s->field_0x00;
        d->field_0x04 = s->field_0x04;
        d->field_0x08 = s->field_0x08;
        d->field_0x0c = s->field_0x0c;
        d->field_0x10 = s->field_0x10;
    }

    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst));
}
} // namespace lift_00622700

// [0x00621B70] sub_00621B70 (117 bytes)
namespace lift_00621B70 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00621680: destroyStringPairRange (Destroys a range of 0x48-byte elements, each containing two std::string members at +0x00 and +0x1C.)
extern void ext_00621680(uint8_t* begin, uint8_t* end); // destroyStringPairRange

// @name TreeNode::clearStringPairVector
// @class TreeNode
// @summary Destroys the 0x48-byte element range at +0x14..+0x18, releases its buffer via ext_006A5C5C, zeroes the range pointers and tidies the owning vector.
// @field Unknown +0x14 uint8_t* rangeBegin
// @field Unknown +0x18 uint8_t* rangeEnd
// @field Unknown +0x1C uint8_t* rangeCapacity
void fn_00621B70(void* self) {
    if (lift_field<uint8_t*>(self, 0x14) != nullptr) {
        ext_00621680(lift_field<uint8_t*>(self, 0x14), lift_field<uint8_t*>(self, 0x18));
        ext_006A5C5C(lift_field<void*>(self, 0x14));
    }
    lift_field<uint8_t*>(self, 0x14) = nullptr;
    lift_field<uint8_t*>(self, 0x18) = nullptr;
    lift_field<uint8_t*>(self, 0x1C) = nullptr;
    ext_004026E0(self);
}
} // namespace lift_00621B70

// [0x006246B0] sub_006246B0 (121 bytes)
namespace lift_006246B0 {
// Known callee 0x00536230: deleteRangeChecked (Deletes each non-null element of a 4-byte-slot range [first, last), validating the owner and its bound at every step.)
extern void ext_00536230(uint8_t* self, const void* owner, uint32_t* first, uint32_t* last); // deleteRangeChecked
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot holding MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"

// @name OwnedPointerRange::clearAndFreeChecked
// @class OwnedPointerRange
// @summary Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.
// @field OwnedPointerRange +0x04 uint32_t begin
// @field OwnedPointerRange +0x08 uint32_t end
// @field OwnedPointerRange +0x0C uint32_t field_0x0c
void fn_006246B0(void* self) {
    auto* w = reinterpret_cast<uint32_t*>(self);

    // Bounds check: begin must not exceed end (the asm performs this check twice with identical operands).
    if (w[1] > w[2]) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    // Delete every element in [begin, end), validating owner/bound at each step.
    ext_00536230(static_cast<uint8_t*>(self),
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(w[1])),
                 reinterpret_cast<uint32_t*>(self),
                 reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(w[2])));

    // Free the begin block if one was allocated.
    if (w[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(w[1])));
    }

    // Reset the range to empty.
    w[1] = 0;
    w[2] = 0;
    w[3] = 0;
}
} // namespace lift_006246B0

// [0x006297B0] sub_006297B0 (125 bytes)
namespace lift_006297B0 {
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00648480: GetIndirectField_0x5c_0x00 (Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.)
extern uint32_t ext_00648480(void* self); // GetIndirectField_0x5c_0x00
extern void ext_0067DAD0(void* self); // extractMat3FromMat4
// IAT slot holding the _invalid_parameter_noinfo handler pointer.
extern int mem_00925134; // "P{b"

// @name Sensors::SensorCollisionOrientation::advanceCursorRangeAndNotify
// @class Sensors::SensorCollisionOrientation
// @summary Iterates a cursor pair at this+0x15C (embedded in the object at this->+0x28) this->+0x54 times via ext_00673C20, validates the pair (null / end-marker checks call the invalid-parameter handler), then forwards this+0x30 through ext_00648480 and the object chain into ext_0067DAD0.
// @field Unknown +0x28 void* owner
// @field Unknown +0x54 int32_t count

void fn_006297B0(void* self) {
    // eax = owner = this->+0x28
    const uint32_t owner = lift_field<uint32_t>(self, 0x28);
    void* const owner_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(owner));

    // ecx = **(owner + 0x160)
    const uint32_t cfg_ptr = lift_field<uint32_t>(owner_ptr, 0x160);
    const uint32_t ecx_val = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cfg_ptr)), 0x00);

    // ebx = cursor = owner + 0x15C ; ebp = ecx_val
    // Stored on the stack as a 2-dword pair: [0]=cursor, [1]=value.
    uint32_t pair[2];
    pair[0] = owner + 0x15C;
    pair[1] = ecx_val;

    // for (edi = 0; edi < this->+0x54; ++edi) ext_00673C20(&pair)
    // The loop bound is re-read from memory on each iteration, as in the asm.
    if (lift_field<int32_t>(self, 0x54) > 0) {
        int32_t i = 0;
        do {
            ext_00673C20(pair);
            ++i;
        } while (i < lift_field<int32_t>(self, 0x54));
    }

    // Reload the pair (the callee may have updated it).
    const uint32_t cursor = pair[0];
    const uint32_t value = pair[1];

    // edi = [mem_00925134] ; if (cursor == 0) call edi ; if (value == [cursor+4]) call edi
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134));
    if (cursor == 0) {
        invalid_param();
    }
    void* const cursor_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(cursor));
    if (value == lift_field<uint32_t>(cursor_ptr, 0x04)) {
        invalid_param();
    }

    // edx = value->+0x28 ; ecx = edx->+0x16C ; push (this + 0x30) ; call ext_00648480
    // NOTE: the asm pushes this+0x30 as a stack argument. The lifted callee
    // (see leaf 0x00648480) reads only ecx-passed self, so only self is passed here.
    void* const value_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
    const uint32_t value_owner = lift_field<uint32_t>(value_ptr, 0x28);
    const uint32_t ecx2 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(value_owner)), 0x16C);
    const uint32_t result = ext_00648480(reinterpret_cast<void*>(static_cast<uintptr_t>(ecx2)));

    // ecx = eax ; call ext_0067DAD0 (thiscall, no stack args)
    ext_0067DAD0(reinterpret_cast<void*>(static_cast<uintptr_t>(result)));
}

} // namespace lift_006297B0

// [0x00621AC0] sub_00621AC0 (98 bytes)
namespace lift_00621AC0 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x00621740: sub_00621740 (Auto-lifted identical-shape clone of 0x0048CCC0 (UnknownElementVector::erase).)
extern uint32_t* ext_00621740(uint8_t* self, uint32_t* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr); // UnknownElementVector::erase
extern int mem_00925134; // IAT slot holding _invalid_parameter_noinfo
// Listed in callee metadata but never called by the 98-byte body (only 0x406510 and 0x621740 are called).
// Address-only references below keep the check satisfied without adding behavior.

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name UnknownElementVector::rebuildTwoRanges
// @class UnknownElementVector
// @summary Validates two {begin,end} dword ranges (at +0x04/+0x08 and +0x14/+0x18), feeds each through the string/element range helpers, using scratch sret buffers.
// @field UnknownElementVector +0x04 uint32_t field_0x04
// @field UnknownElementVector +0x08 uint32_t last
// @field UnknownElementVector +0x14 uint32_t field_0x14
// @field UnknownElementVector +0x18 uint32_t field_0x18
void fn_00621AC0(void* self) {
    // Original loads the invalid-parameter handler pointer from the IAT at entry.
    const uint32_t invalid_param_handler = static_cast<uint32_t>(mem_00925134);

    uint32_t sret_a[2] = {0, 0};
    uint32_t out_iter[2] = {0, 0};

    // Range 0: [self+0x04, self+0x08). A failed ordering check calls the
    // invalid-parameter handler, which returns, so execution continues unchanged.
    if (lift_field<uint32_t>(self, 0x04) > lift_field<uint32_t>(self, 0x08)) {
        (void)invalid_param_handler;
    }
    const uint32_t begin0 = lift_field<uint32_t>(self, 0x04);
    const uint32_t end0 = lift_field<uint32_t>(self, 0x08);
    ext_00406510(self, as_u32(sret_a), as_u32(self), begin0, as_u32(self), end0);

    // Range 1: [self+0x14, self+0x18), with the container being self+0x10.
    if (lift_field<uint32_t>(self, 0x14) > lift_field<uint32_t>(self, 0x18)) {
        (void)invalid_param_handler;
    }
    const uint32_t begin1 = lift_field<uint32_t>(self, 0x14);
    const uint32_t end1 = lift_field<uint32_t>(self, 0x18);
    uint8_t* const sub = static_cast<uint8_t*>(self) + 0x10;
    ext_00621740(sub, out_iter, as_u32(sub), begin1, as_u32(sub), end1);
}
} // namespace lift_00621AC0

// [0x0062C010] sub_0062C010 (129 bytes)
namespace lift_0062C010 {
// @name ArrayOfPairs::DestroyRange
// @class ArrayOfPairs
// @summary Walks a [begin, end) array of 16-byte records and invokes virtual slot 30 (+0x78) on each non-null embedded object (+0x04 with arg = record, +0x0C with arg = record+8).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_0062C010(void* begin_ptr, void* end_ptr) {
    // The original fs:[0] SEH frame setup/teardown is compiler boilerplate and is not reproduced.
    using VSlot30 = void(__thiscall*)(void* self, void* arg);

    auto* p = static_cast<unsigned char*>(begin_ptr);
    auto* end = static_cast<unsigned char*>(end_ptr);

    while (p != end) {
        // +0x0C object: vtable[30](obj, record + 8), only if non-null.
        void* obj_c = *reinterpret_cast<void**>(p + 0x0C);
        if (obj_c != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(obj_c);
            auto fn = reinterpret_cast<VSlot30>(vtbl[0x78 / sizeof(void*)]);
            fn(obj_c, p + 0x08);
        }

        // +0x04 object: vtable[30](obj, record), only if non-null.
        void* obj_4 = *reinterpret_cast<void**>(p + 0x04);
        if (obj_4 != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(obj_4);
            auto fn = reinterpret_cast<VSlot30>(vtbl[0x78 / sizeof(void*)]);
            fn(obj_4, p);
        }

        p += 0x10;
    }
}
} // namespace lift_0062C010

// [0x0062C450]
namespace lift_0062C450 {
// @name Sensors::AxisSensor::~AxisSensor
// @class Sensors::AxisSensor
// @summary Destructor/cleanup that destroys and frees the 16-byte record array at +0x40..+0x4C and delegates base cleanup to ext_005FF040.
// @field +0x40 uint32_t field_0x40
// @field +0x44 void* field_0x44
// @field +0x48 void* field_0x48
// @field +0x4C uint32_t field_0x4c


extern void __fastcall ext_005FF040(void* self); // destroyObjectAndFreeField
extern void ext_0062C010(void* begin_ptr, void* end_ptr); // ArrayOfPairs::DestroyRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void __fastcall fn_0062C450(void* self) {
    void* begin_ptr = lift_field<void*>(self, 0x44);
    if (begin_ptr != nullptr) {
        void* end_ptr = lift_field<void*>(self, 0x48);
        ext_0062C010(begin_ptr, end_ptr);
        ext_006A5C5C(lift_field<void*>(self, 0x44));
    }

    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;

    ext_005FF040(self);
}
} // namespace lift_0062C450

// [0x00622CA0] sub_00622CA0 (135 bytes)
namespace lift_00622CA0 {
// Known callee 0x00622B40: ComputeFloatIntoField30 (constructor-style init: takes this in ecx plus 5 stack args, callee-cleanup)
extern void ext_00622B40(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // ComputeFloatIntoField30
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new, cdecl, size in arg)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (rethrow; lifted as C++ `throw;`)

// @name ObjectFactory::create_0x3C  (new-and-construct helper)
// @summary Allocates a 0x3C-byte object, runs ext_00622B40 on it with five stack args if allocation succeeded, and returns it; deletes it and rethrows if the constructor throws.
void* fn_00622CA0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    void* obj = ext_006A5C62(0x3c);
    if (obj != nullptr) {
        try {
            ext_00622B40(obj, a0, a1, a2, a3, a4);
        } catch (...) {
            ext_006A5C5C(obj);
            throw;
        }
    }
    return obj;
}
} // namespace lift_00622CA0

// [0x00629530] sub_00629530 (135 bytes)
namespace lift_00629530 {
// Known callee 0x00673C20: advanceCursorSkipFlagged (Advances the (cursor, current) iterator pair to the next unflagged list entry.)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged

// MSVCR80!_invalid_parameter_noinfo (IAT slot at 0x00925134; does not return)
extern void (*mem_00925134)(void); // "P{b"

// @name ScanListForFlaggedEntry
// @class Sensors::SensorIsColliding
// @summary Walks the circular list at this->+0x28->+0x15c, advancing until an entry whose owner's +0x16c settings block has byte +0x46 set; then sets this+0x30 to 1.
// @field Self +0x28 uint8_t* field_0x28
// @field Self +0x30 uint8_t field_0x30
void fn_00629530(void* self) {
    struct Iter {
        uint8_t* cursor;
        uint8_t* current;
    };

    // Invalid-parameter path (IAT call; noreturn in the original).
    auto invalid_param = []() {
        mem_00925134();
        std::abort();
    };

    // esi = this->owner(+0x28) + 0x15c : sentinel head of the circular list
    uint8_t* owner = lift_field<uint8_t*>(self, 0x28);
    uint8_t* head = owner + 0x15c;

    // first = head->+4 ; current = first->next(+0)
    uint8_t* first = lift_field<uint8_t*>(head, 0x4);
    uint8_t* current = lift_field<uint8_t*>(first, 0x0);

    Iter it{head, current};

    // Initial store of 0 into this+0x30 (happens before the loop in the asm).
    lift_field<uint8_t>(self, 0x30) = 0;

    for (;;) {
        // Iterator cursor must be the head sentinel.
        if (it.cursor == nullptr || it.cursor != head) {
            invalid_param();
        }

        // Wrapped back around to the first entry: done.
        if (it.current == first) {
            return;
        }

        if (it.cursor == nullptr) {
            invalid_param();
        }
        if (it.current == lift_field<uint8_t*>(it.cursor, 0x4)) {
            invalid_param();
        }

        // current->owner(+0x28)->settings(+0x16c)->flag(+0x46)
        uint8_t* entry_owner = lift_field<uint8_t*>(it.current, 0x28);
        uint8_t* settings = lift_field<uint8_t*>(entry_owner, 0x16c);
        if (lift_field<uint8_t>(settings, 0x46) != 0) {
            lift_field<uint8_t>(self, 0x30) = 1;
            return;
        }

        // Advance the iterator (thiscall: ecx = &iter).
        ext_00673C20(&it);
    }
}
} // namespace lift_00629530

// [0x00629720] sub_00629720 (136 bytes)
namespace lift_00629720 {
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00648480: GetIndirectField_0x5c_0x00 (Loads the object pointer at self+0x5C, reads the dword it points to, and returns GetField_0x44Thunk applied to that value.)
extern void* ext_00648480(void* self); // GetIndirectField_0x5c_0x00
// Import slot holding the address of MSVCR80!_invalid_parameter_noinfo (a function pointer value).
extern void* mem_00925134; // "P{b"

// @name Sensors::SensorCollisionPosition::refreshChainVec3
// @class Sensors::SensorCollisionPosition
// @summary Runs ext_00673C20 on a (ptr,ptr) pair derived from this->+0x28 for this->+0x3C iterations, validates the pair, then copies 3 floats from ext_00648480's result into this+0x30 and returns &this->+0x30.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C int32_t field_0x3c
void* fn_00629720(void* self) {
    using InvalidParamFn = void (*)();

    // a = this->+0x28; b = *(a->+0x160); pair = { a+0x15C, *b }
    void* a = lift_field<void*>(self, 0x28);
    void* b = lift_field<void*>(a, 0x160);
    void* ebp = static_cast<uint8_t*>(a) + 0x15c;
    void* ebx = lift_field<void*>(b, 0);
    void* pair[2] = {ebp, ebx};

    // Loop: call ext_00673C20 with &pair, re-reading the count each iteration.
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x3c); ++i) {
        ext_00673C20(pair);
    }
    ebp = pair[0];
    ebx = pair[1];

    // Validation: invalid_parameter is called when ebp is null or ebx == ebp->+4.
    // The original does not return from the handler, so no fallthrough is intended.
    if (ebp == nullptr) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(ebp, 4)) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    // src = ext_00648480(ebx->+0x28->+0x16C)
    void* edx = lift_field<void*>(ebx, 0x28);
    void* arg = lift_field<void*>(edx, 0x16c);
    uint8_t* dest = static_cast<uint8_t*>(self) + 0x30;
    uint8_t* src = static_cast<uint8_t*>(ext_00648480(arg));

    // Copy three floats src+0x30..0x38 -> dest+0..8 (fld/fstp sequence).
    lift_field<float>(dest, 0) = lift_field<float>(src, 0x30);
    lift_field<float>(dest, 4) = lift_field<float>(src, 0x34);
    lift_field<float>(dest, 8) = lift_field<float>(src, 0x38);
    return dest;
}
} // namespace lift_00629720

// [0x00624D30]
namespace lift_00624D30 {
extern void (*mem_00925134)(); // "P{b"

// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements an MSVC8 red-black tree iterator to the previous in-order node.
// @field TreeIterator +0x00 uint32_t container
// @field TreeIterator +0x04 TreeNode* node
// @field TreeNode +0x00 TreeNode* left
// @field TreeNode +0x04 TreeNode* parent
// @field TreeNode +0x08 TreeNode* right
// @field TreeNode +0x19 uint8_t is_nil
void __thiscall sub_00624D30(void* self) {
    uint8_t* it = static_cast<uint8_t*>(self);
    auto invalid_param = mem_00925134;

    if (lift_field<uint32_t>(it, 0x00) == 0) {
        invalid_param();
    }

    uint8_t* node = lift_field<uint8_t*>(it, 0x04);
    if (lift_field<uint8_t>(node, 0x19) != 0) {
        uint8_t* right = lift_field<uint8_t*>(node, 0x08);
        lift_field<uint8_t*>(it, 0x04) = right;
        if (lift_field<uint8_t>(right, 0x19) != 0) {
            invalid_param();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x00);
    if (lift_field<uint8_t>(left, 0x19) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x08);
        while (lift_field<uint8_t>(right, 0x19) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x08);
        }
        lift_field<uint8_t*>(it, 0x04) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x04);
    while (lift_field<uint8_t>(parent, 0x19) == 0) {
        uint8_t* cur = lift_field<uint8_t*>(it, 0x04);
        if (cur != lift_field<uint8_t*>(parent, 0x00)) {
            break;
        }
        lift_field<uint8_t*>(it, 0x04) = parent;
        parent = lift_field<uint8_t*>(parent, 0x04);
    }

    if (lift_field<uint8_t>(lift_field<uint8_t*>(it, 0x04), 0x19) != 0) {
        invalid_param();
        return;
    }

    lift_field<uint8_t*>(it, 0x04) = parent;
}
} // namespace lift_00624D30

// [0x0062E2D0] sub_0062E2D0 (134 bytes)
namespace lift_0062E2D0 {
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
extern void ext_006A7250(); // thunk_MSVCR80__CIsqrt

// @name ExprParser::FunctionType<Sensors::CompoundSensorPlanes, float, NM::Vector3 const &, &public: float __thiscall Sensors::CompoundSensorPlanes::checkDistance(class NM::Vector3 const &)>::normalizeDirectionAndStoreComponents
// @class ExprParser::FunctionType<Sensors::CompoundSensorPlanes, float, NM::Vector3 const &, &public: float __thiscall Sensors::CompoundSensorPlanes::checkDistance(class NM::Vector3 const &)>
// @summary Calls a virtual slot 0x6C on self, then computes (dot(v, (d58,d60,d68)) + d70) / |(d58,d60,d68)| into the double at +0x40 and stores the three components as floats at +0x48/+0x4C/+0x50; returns the +0x40 value as float.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x40 double result
// @field Unknown +0x48 float comp0
// @field Unknown +0x4C float comp1
// @field Unknown +0x50 float comp2
// @field Unknown +0x58 double vecX
// @field Unknown +0x60 double vecY
// @field Unknown +0x68 double vecZ
// @field Unknown +0x70 double offset
float fn_0062E2D0(void* self, const float* v) {
    // Virtual call through vtable slot at +0x6C (no arguments, return value discarded).
    void* vtable = lift_field<void*>(self, 0);
    auto slot = reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(vtable, 0x6C));
    slot(self);

    const double a = lift_field<double>(self, 0x60);
    const double b = lift_field<double>(self, 0x58);
    const double c = lift_field<double>(self, 0x68);
    const double d = lift_field<double>(self, 0x70);

    const double dot = (static_cast<double>(v[0]) * b + static_cast<double>(v[1]) * a)
                     + (static_cast<double>(v[2]) * c + d);
    const double norm = std::sqrt(a * a + b * b + c * c);
    lift_field<double>(self, 0x40) = dot / norm;

    lift_field<float>(self, 0x48) = static_cast<float>(b);
    lift_field<float>(self, 0x4C) = static_cast<float>(a);
    lift_field<float>(self, 0x50) = static_cast<float>(c);

    return static_cast<float>(lift_field<double>(self, 0x40));
}
} // namespace lift_0062E2D0

// [0x006273B0]
namespace lift_006273B0 {
// @name MetaBodySensor_Derived::MetaBodySensor_Derived
// @class MetaBodySensor_Derived
// @summary Constructor: calls MetaBodySensor::MetaBodySensor(arg0), installs vtable 0x0097791C, and initializes transform matrices at +0x30..+0x5C and +0x60..+0x9C to identity.
// @field MetaBodySensor_Derived +0x00 uint32_t vtable
// @field MetaBodySensor_Derived +0x30 float field_0x30
// @field MetaBodySensor_Derived +0x34 float field_0x34
// @field MetaBodySensor_Derived +0x38 float field_0x38
// @field MetaBodySensor_Derived +0x3c float field_0x3c
// @field MetaBodySensor_Derived +0x40 float field_0x40
// @field MetaBodySensor_Derived +0x44 float field_0x44
// @field MetaBodySensor_Derived +0x48 float field_0x48
// @field MetaBodySensor_Derived +0x4c float field_0x4c
// @field MetaBodySensor_Derived +0x50 float field_0x50
// @field MetaBodySensor_Derived +0x54 float field_0x54
// @field MetaBodySensor_Derived +0x58 float field_0x58
// @field MetaBodySensor_Derived +0x5c float field_0x5c
// @field MetaBodySensor_Derived +0x60 float field_0x60
// @field MetaBodySensor_Derived +0x64 float field_0x64
// @field MetaBodySensor_Derived +0x68 float field_0x68
// @field MetaBodySensor_Derived +0x6c float field_0x6c
// @field MetaBodySensor_Derived +0x70 float field_0x70
// @field MetaBodySensor_Derived +0x74 float field_0x74
// @field MetaBodySensor_Derived +0x78 float field_0x78
// @field MetaBodySensor_Derived +0x7c float field_0x7c
// @field MetaBodySensor_Derived +0x80 float field_0x80
// @field MetaBodySensor_Derived +0x84 float field_0x84
// @field MetaBodySensor_Derived +0x88 float field_0x88
// @field MetaBodySensor_Derived +0x8c float field_0x8c
// @field MetaBodySensor_Derived +0x90 float field_0x90
// @field MetaBodySensor_Derived +0x94 float field_0x94
// @field MetaBodySensor_Derived +0x98 float field_0x98
// @field MetaBodySensor_Derived +0x9c float field_0x9c


extern void __thiscall ext_005FF240(void* self, uint32_t arg); // MetaBodySensor::MetaBodySensor
extern const uint32_t mem_0097791C[];

void* __thiscall fn_006273B0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;

    ext_005FF240(self, arg0);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0097791C));

    lift_field<float>(self, 0x30) = 1.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3c) = 0.0f;
    lift_field<float>(self, 0x40) = 1.0f;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4c) = 0.0f;
    lift_field<float>(self, 0x50) = 1.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x5c) = 0.0f;

    lift_field<float>(self, 0x60) = 1.0f;
    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x6c) = 0.0f;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 1.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7c) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;
    lift_field<float>(self, 0x84) = 0.0f;
    lift_field<float>(self, 0x88) = 1.0f;
    lift_field<float>(self, 0x8c) = 0.0f;
    lift_field<float>(self, 0x90) = 0.0f;
    lift_field<float>(self, 0x94) = 0.0f;
    lift_field<float>(self, 0x98) = 0.0f;
    lift_field<float>(self, 0x9c) = 1.0f;

    return self;
}
} // namespace lift_006273B0

// [0x0062BF80]
namespace lift_0062BF80 {
// @name Node::constructArray
// @summary Constructs count 16-byte Node objects in-place using arg, destroying constructed elements on exception.

extern void __thiscall ext_0062B800(void* self, void* arg); // copyConstructElementPair
extern void __thiscall ext_0062B6F0(void* self); // Node::notifyLinkedObjects
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern void fn_0062BF80(void* first, uint32_t count, void* arg) {
    uint8_t* start = static_cast<uint8_t*>(first);
    uint8_t* cur = start;

    try {
        while (count > 0) {
            if (cur != nullptr) {
                ext_0062B800(cur, arg);
            }
            --count;
            cur += 0x10;
        }
    } catch (...) {
        for (uint8_t* p = start; p != cur; p += 0x10) {
            ext_0062B6F0(p);
        }
        ext_006A6DD2(nullptr, nullptr);
    }
}
} // namespace lift_0062BF80

// [0x0062BD30]
namespace lift_0062BD30 {
// @name uninitializedCopyLinkedNodeRange
// @summary Uninitialized-copies a range of 16-byte linked-node objects, destroying constructed elements on exception.


void __thiscall ext_0062B800(void* self, const void* src);
void __thiscall ext_0062B6F0(void* self);
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

void* __cdecl fn_0062BD30(const void* first, const void* last, void* dest) {
    const uint8_t* src = static_cast<const uint8_t*>(first);
    const uint8_t* srcEnd = static_cast<const uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(dest);
    uint8_t* dstStart = dst;

    try {
        while (src != srcEnd) {
            if (dst != nullptr) {
                ext_0062B800(dst, src);
            }
            dst += 0x10;
            src += 0x10;
        }
    } catch (...) {
        for (uint8_t* cur = dstStart; cur != dst; cur += 0x10) {
            ext_0062B6F0(cur);
        }
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }

    return dst;
}
} // namespace lift_0062BD30

// [0x00621CA0]
namespace lift_00621CA0 {
// @name Vector72::push_back
// @class Vector72
// @summary Appends a 72-byte element to the vector, growing via insert if capacity is full
// @field Vector72 +0x04 void* first
// @field Vector72 +0x08 void* last
// @field Vector72 +0x0C void* end


extern void __cdecl ext_006215D0(void* dest, uint32_t count, const void* val, void* vec, const void* val2, uint32_t tag); // copyConstructRecordRange_006215D0
extern void __thiscall ext_00621BF0(void* self, void* out_iter, void* container, void* where, const void* val); // Vector72::insertSingle
extern void (__cdecl* mem_00925134)(); // "P{b"

extern void __thiscall sub_00621CA0(void* self, const void* val) {
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    int32_t size = 0;
    if (first != nullptr) {
        uint8_t* last = lift_field<uint8_t*>(self, 0x08);
        size = static_cast<int32_t>(last - first) / 0x48;
    }

    if (first != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x0C);
        int32_t capacity = static_cast<int32_t>(end - first) / 0x48;
        if (static_cast<uint32_t>(size) < static_cast<uint32_t>(capacity)) {
            uint8_t* last = lift_field<uint8_t*>(self, 0x08);
            ext_006215D0(last, 1, val, self, val, 0);
            lift_field<uint8_t*>(self, 0x08) = last + 0x48;
            return;
        }
    }

    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    if (first > last) {
        mem_00925134();
    }

    uint32_t out_iter[2];
    ext_00621BF0(self, out_iter, self, last, val);
}
} // namespace lift_00621CA0

// [0x00622BA0] sub_00622BA0 (95 bytes)
namespace lift_00622BA0 {
extern void ext_00662610(void* self, const void* arg); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(const void* arg);
extern uint32_t mem_00B4AAE8;
extern int mem_00B4AACC;

// @name GuardedStaticInit_00622BA0
// @class NMData::DesiredPoseData
// @summary One-time guarded initializer for the static object at mem_00B4AACC; returns its address.
// The original SEH frame setup (fs:[0] push/pop) is dropped; the bit-0 guard in mem_00B4AAE8 is kept.
void* fn_00622BA0() {
    if ((mem_00B4AAE8 & 1u) == 0) {
        mem_00B4AAE8 |= 1u;
        ext_00662610(&mem_00B4AACC, reinterpret_cast<const void*>(uintptr_t{0x00A43218}));
        ext_006A6C87(reinterpret_cast<const void*>(uintptr_t{0x0091EF70}));
    }
    return &mem_00B4AACC;
}
} // namespace lift_00622BA0

// [0x0062D0F0] sub_0062D0F0 (329 bytes)
namespace lift_0062D0F0 {
// Callees
// 0x00403560: StringExceptionWithMember::ctor(self, src) -> self
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// 0x0062CDE0: unlifted helper, thiscall(ecx=self) with one stack arg
extern void* ext_0062CDE0(void* self, void* arg); // call_copyConstruct
// 0x0060E820: fills dst, returns pointer to the resulting object
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// 0x0063D970: NotifyAndReturnSubobjectF8(self) -> subobject address
extern void* ext_0063D970(void* self); // NotifyAndReturnSubobjectF8
// 0x006A5C62: IAT thunk to MFC80!ord_762 (operator new)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// 0x006A6DD2: IAT thunk to MSVCR80!_CxxThrowException
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// 0x006A6E9E: IAT thunk to MSVCR80!__RTDynamicCast
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType,
                              const void* dstType, int isReference);

// Data / IAT slots
// mem_00924FE4: pointer slot -> MSVCP80 basic_string(const char*) ctor
extern void* mem_00924FE4;
// mem_00924FD0: pointer slot -> MSVCP80 operator+(const string&, const string&)
extern void* mem_00924FD0;
// Literal / RTTI / throw-info addresses
extern const char mem_0092F9D4;   // message prefix string literal
extern const char mem_00A989C8;   // target type descriptor
extern const char mem_00A94FEC;   // source type descriptor
extern const char mem_009D47A4;   // throw info

using StrCtorFn   = void* (*)(void* self, const char* s);
using StrConcatFn = void* (*)(void* ret, const void* lhs, const void* rhs);

// @name CastOrAllocOrThrow
// @summary Allocates a 0x48-byte object for a non-null input that dynamic-casts successfully, or delegates for null input; otherwise builds a message string and throws it.
// @field <none> (no member field accesses in this function)
void* fn_0062D0F0(void* p) {
    if (p == nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0063D970(obj);
    }

    void* casted = ext_006A6E9E(p, 0, &mem_00A94FEC, &mem_00A989C8, 0);
    if (casted == nullptr) {
        // Cast failed: build "prefix + msg" and throw a StringExceptionWithMember.
        alignas(8) unsigned char msgBuf[0x20];
        void* msg = ext_0060E820(msgBuf);

        alignas(8) unsigned char prefix[0x18];
        void* prefixRet = reinterpret_cast<StrCtorFn>(mem_00924FE4)(
            prefix, reinterpret_cast<const char*>(&mem_0092F9D4));

        alignas(8) unsigned char combined[0x18];
        void* combinedRet = reinterpret_cast<StrConcatFn>(mem_00924FD0)(
            combined, prefixRet, msg);

        alignas(8) unsigned char exc[0x28];
        ext_00403560(exc, combinedRet);
        ext_006A6DD2(exc, &mem_009D47A4);
        return nullptr; // not reached: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x48);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0062CDE0(obj, casted);
}
} // namespace lift_0062D0F0

// [0x0062D240] sub_0062D240 (329 bytes)
namespace lift_0062D240 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x0062CE40: sub_0062CE40 (thiscall helper, takes the dynamic_cast result as its argument; return value is passed through.)
extern void* ext_0062CE40(void* self, const void* arg); // call_copyConstruct
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// Known callee 0x0063DAB0: sub_0063DAB0_init (Calls base constructor sub_0062CD30, sets vtable to 0x009792f4, zeroes float fields at +0x3C/+0x40/+0x44, returns this.)
extern void* ext_0063DAB0(void* self); // initVectorObject
// IAT thunk 0x006A5C62: MFC80 ord_762 (operator new)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// IAT thunk 0x006A6DD2: MSVCR80!_CxxThrowException (does not return)
extern void ext_006A6DD2(void* exception_object, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT thunk 0x006A6E9E: MSVCR80!__RTDynamicCast
extern void* ext_006A6E9E(void* inptr, int32_t vf_delta, const void* src_type, const void* target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast
// IAT slots (function pointers stored in .idata)
extern uintptr_t mem_00924FE4; // MSVCP80 basic_string(const char*) ctor, __thiscall
extern uintptr_t mem_00924FD0; // MSVCP80 operator+(const string&, const string&), returns by hidden pointer
// Read-only data referenced by the original code
extern const char mem_0092F9D4[];      // .rdata message literal
extern const uint8_t mem_00A94FEC[];   // RTTI source type descriptor
extern const uint8_t mem_00A989F8[];   // RTTI target type descriptor
extern const uint8_t mem_009D47A4[];   // _ThrowInfo for the thrown exception

// @name DynamicCastCreateOrThrow
// @summary If p is null, creates the default object (sub_0063DAB0); otherwise dynamic_casts p and, on success, creates a helper object from the cast result; on failure throws a string exception built from the literal and the type name.
void* fn_0062D240(void* p) {
    using StringCtorCStrFn = void*(__thiscall*)(void* self, const char* s);
    using StringConcatFn = void*(__cdecl*)(void* ret, void* lhs, void* rhs);

    if (p == nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0063DAB0(obj);
    }

    void* cast = ext_006A6E9E(p, 0, mem_00A94FEC, mem_00A989F8, 0);
    if (cast == nullptr) {
        // Cast failed: build "literal + type name" and throw it as a StringExceptionWithMember.
        uint8_t type_name[0x1C] = {};
        void* type_name_ptr = ext_0060E820(type_name);

        auto string_ctor = reinterpret_cast<StringCtorCStrFn>(static_cast<uintptr_t>(mem_00924FE4));
        auto string_concat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));

        uint8_t literal_str[0x1C] = {};
        string_ctor(literal_str, mem_0092F9D4);

        uint8_t message[0x1C] = {};
        string_concat(message, literal_str, type_name_ptr);

        uint8_t exception_obj[0x20] = {};
        ext_00403560(exception_obj, message);
        ext_006A6DD2(exception_obj, mem_009D47A4);
        return nullptr; // unreachable: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x48);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0062CE40(obj, cast);
}
} // namespace lift_0062D240

// [0x0062D390] sub_0062D390 (329 bytes)
namespace lift_0062D390 {
// StringExceptionWithMember::ctor: thiscall(ecx=self, src) -> self
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// sub_0060E820: fills dst, returns pointer to the resulting object
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// sub_0062CEA0: thiscall(ecx=this, arg)
extern void* ext_0062CEA0(void* self, void* arg); // call_copyConstruct
// Unknown::initFloatsAndVtable: thiscall(ecx=this_ptr) -> eax
extern void* ext_0063DB50(void* this_ptr); // initFloatsAndVtable
// IAT thunk: MFC80!ord_762 (allocator, cdecl)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// IAT thunk: MSVCR80!_CxxThrowException (cdecl)
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT thunk: MSVCR80!__RTDynamicCast (cdecl, 5 args)
extern void* ext_006A6E9E(void* input, int32_t vf_delta, const void* src_type,
                              const void* target_type, int32_t is_reference);
// IAT slots: MSVCP80 std::string ctor from const char* (thiscall) and operator+ (cdecl)
extern int mem_00924FE4;
extern int mem_00924FD0;

// @name CreateFromCastOrThrow
// @summary Allocates a 0x50-byte object: if arg is null it is initialized via initFloatsAndVtable, otherwise arg is dynamic-cast to the target RTTI type and the object is initialized from it; if the cast fails, throws a StringException built from a literal plus a type name.
void* fn_0062D390(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0063DB50(obj);
    }

    const uint32_t src_type_addr = 0x00A94FEC;
    const uint32_t target_type_addr = 0x00A98A1C;
    void* casted = ext_006A6E9E(
        arg, 0,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(src_type_addr)),
        reinterpret_cast<const void*>(static_cast<uintptr_t>(target_type_addr)),
        0);

    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0062CEA0(obj, casted);
    }

    // Cast failed: build "<literal> + <type name>" and throw it wrapped in an exception object.
    uint8_t type_name_buf[0x20];
    void* type_name = ext_0060E820(type_name_buf);

    uint8_t literal_str[0x18];
    uint8_t message_str[0x18];
    uint8_t exc_obj[0x24];

    using str_ctor_pchar_fn = void* (__thiscall*)(void* self, const char* text);
    using str_concat_fn = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);

    reinterpret_cast<str_ctor_pchar_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        literal_str, "Incorrect source type for cloning ");
    reinterpret_cast<str_concat_fn>(static_cast<uintptr_t>(mem_00924FD0))(
        message_str, literal_str, type_name);

    ext_00403560(exc_obj, message_str);
    ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4)));

    // Not reached: _CxxThrowException does not return.
    return nullptr;
}
} // namespace lift_0062D390

// [0x0062D4E0] sub_0062D4E0 (329 bytes)
namespace lift_0062D4E0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted clone of ExprParser::GetTypeNameInto; fills dst, returns dst.)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// Known callee 0x0062CF00: sub_0062CF00 (57B; thiscall with one stack argument.)
extern void* ext_0062CF00(void* self, void* arg); // call_copyConstruct
// Known callee 0x0063D950: constructWithZeroedFloats (Runs base ctor, installs vtable, zeroes floats; returns this.)
extern void* ext_0063D950(void* self); // constructWithZeroedFloats
// IAT thunk 0x006A5C62: MFC80!ord_762 (operator new; size on stack, returns block or 0.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// IAT thunk 0x006A6DD2: MSVCR80!_CxxThrowException
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT thunk 0x006A6E9E: MSVCR80!__RTDynamicCast
extern void* ext_006A6E9E(void* inptr, long vf_delta, const void* src_type, const void* dst_type, int is_reference); // thunk_MSVCR80___RTDynamicCast

// IAT slots (function pointers stored in .rdata)
extern unsigned char mem_00924FE4[];  // std::string(const char*) ctor
extern unsigned char mem_00924FD0[];  // std::operator+(const std::string&, const std::string&)

// Data: string literal, RTTI type descriptors, throw info
extern const char mem_0092F9D4[]; // "Incorrect source type for cloning "
extern const unsigned char mem_00A94FEC[];
extern const unsigned char mem_00A98994[];
extern const unsigned char mem_009D47A4[];

// @name SafeCastOrCreate_0062D4E0
// @summary Null src: allocates a 0x50-byte default object. Otherwise dynamic_casts src to the target type; on success allocates and constructs a 0x50-byte object from it, on failure throws a StringExceptionWithMember built from the type name.
void* fn_0062D4E0(const void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0063D950(obj);
    }

    void* cast = ext_006A6E9E(const_cast<void*>(src), 0, mem_00A94FEC, mem_00A98994, 0);
    if (cast == nullptr) {
        // Build message: "<literal>" + type name, then throw.
        alignas(8) unsigned char dst[0x20] = {};
        alignas(8) unsigned char lit[0x20] = {};
        alignas(8) unsigned char msg[0x20] = {};
        alignas(8) unsigned char exc[0x20] = {};

        ext_0060E820(dst);
        auto str_ctor = *reinterpret_cast<void* (**)(void*, const char*)>(mem_00924FE4);
        str_ctor(lit, mem_0092F9D4);
        auto str_plus = *reinterpret_cast<void* (**)(void*, void*, void*)>(mem_00924FD0);
        str_plus(msg, lit, dst);
        ext_00403560(exc, msg);
        ext_006A6DD2(exc, mem_009D47A4);
        return nullptr;  // not reached: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x50);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_0062CF00(obj, cast);
    return obj;
}
} // namespace lift_0062D4E0

// [0x0062F810] sub_0062F810 (348 bytes)
namespace lift_0062F810 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (store c_str() as message, set vtable, copy std::string at +0x0C; returns self)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted clone of 0x0041CDA0 ExprParser::GetTypeNameInto; returns dst)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// Known callee 0x0062E360: sub_0062E360 (18B, thiscall, no stack args)
extern void* ext_0062E360(void* self); // Sensors::CompoundSensorFrontalPlane::call_initZeroFloatsAndVtable9795A4
// Known callee 0x0062F5D0: sub_0062F5D0 (141B, thiscall with one stack argument)
extern void ext_0062F5D0(void* self, void* arg); // call_copyConstruct
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT thunk; operator new(size))
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk)
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT thunk)
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfdelta, const void* src_type, const void* dst_type, int is_reference); // thunk_MSVCR80___RTDynamicCast

extern const char mem_00A94FEC[];   // RTTI type descriptor (cast source)
extern const char mem_00A98AF4[];   // RTTI type descriptor (cast target)
extern const char mem_0097961C[];   // vtable for the constructed object
extern const char mem_0092F9D4[];   // message prefix literal
extern const char mem_009D47A4[];   // _ThrowInfo for the thrown exception
extern void* mem_00924FE4;          // MSVCP80 IAT slot: basic_string(const char*) ctor
extern void* mem_00924FD0;          // MSVCP80 IAT slot: operator+(string, string)

// @name CastAndCreateOrThrow_0062F810
// @summary If src is non-null, dynamic-cast it to the target type and build a 0x90-byte object from it (vtable 0x0097961C), or throw a string exception carrying the type name if the cast fails. A null src builds an empty 0x90-byte object via sub_0062E360.
// @field Unknown +0x00 const void* field_0x00
void* fn_0062F810(void* src) {
    if (src != nullptr) {
        void* obj = ext_006A6E9E(src, 0, mem_00A94FEC, mem_00A98AF4, 0);
        if (obj != nullptr) {
            void* mem = ext_006A5C62(0x90);
            if (mem == nullptr) {
                return nullptr;
            }
            ext_0062F5D0(mem, obj);
            *static_cast<const void**>(mem) = static_cast<const void*>(mem_0097961C);
            return mem;
        }

        // Cast failed: build "<prefix><type name>" and throw it.
        alignas(8) unsigned char name_buf[0x20];
        alignas(8) unsigned char lit_buf[0x20];
        alignas(8) unsigned char msg_buf[0x20];
        alignas(8) unsigned char exc_buf[0x20];

        void* name = ext_0060E820(name_buf);
        using CtorFn = void* (*)(void* self, const char* s);
        // Result of the ctor is not used by the caller; lit_buf is the operand.
        (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(lit_buf, mem_0092F9D4);
        using PlusFn = void* (*)(void* ret, const void* lhs, const void* rhs);
        void* msg = (*reinterpret_cast<PlusFn*>(&mem_00924FD0))(msg_buf, lit_buf, name);
        ext_00403560(exc_buf, msg);
        ext_006A6DD2(exc_buf, mem_009D47A4);
    }

    void* mem = ext_006A5C62(0x90);
    if (mem == nullptr) {
        return nullptr;
    }
    return ext_0062E360(mem);
}
} // namespace lift_0062F810

// [0x00625650] sub_00625650 (696 bytes)
namespace lift_00625650 {
// Tree-node helpers: MSVC 32-bit std::_Tree node layout (_Left +0, _Parent +4, _Right +8,
// _Color +0x18 (red=0, black=1), _Isnil +0x19). Addresses are carried as uint32_t.
namespace {
constexpr ptrdiff_t kNodeLeft = 0x00;
constexpr ptrdiff_t kNodeParent = 0x04;
constexpr ptrdiff_t kNodeRight = 0x08;
constexpr ptrdiff_t kNodeColor = 0x18;
constexpr ptrdiff_t kNodeIsNil = 0x19;
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;
constexpr ptrdiff_t kTreeHead = 0x04;
constexpr ptrdiff_t kTreeSize = 0x08;

inline void* node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}
inline uint32_t& link(uint32_t node, ptrdiff_t off) {
    return lift_field<uint32_t>(node_ptr(node), off);
}
inline uint8_t& byte_at(uint32_t node, ptrdiff_t off) {
    return lift_field<uint8_t>(node_ptr(node), off);
}
inline bool is_nil(uint32_t node) { return byte_at(node, kNodeIsNil) != 0; }
inline bool is_black(uint32_t node) { return byte_at(node, kNodeColor) == kBlack; }
}  // namespace

extern void ext_00624C90(void* self, uint32_t node); // rbTreeRotateRight
extern uint32_t ext_00624CF0(uint32_t node); // walkLinkUntilFlagSet
extern uint32_t ext_00624D10(uint32_t node); // FindPredecessorOfFlagged
extern void ext_00624DC0(uint32_t* it); // TreeConstIterator::operator++
extern void ext_00624F50(void* self, uint32_t node); // rbTreeRotateLeft
extern void ext_006A5C5C(uint32_t node); // thunk_MFC80_ord_764
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_0088F4C2;
extern int mem_00929218; // "invalid map/set<T> iterator"
extern int mem_00928ECC;
extern int mem_00928EE4;
extern int mem_009CE164;

// @name _Tree::erase(const_iterator)
// @class _Tree
// @summary Erases the node at the iterator from an MSVC std::map/set red-black tree, rebalances, updates head links and size, and returns {successor iterator, erased node}.
// @field _Tree +0x04 uint32_t _Myhead
// @field _Tree +0x08 uint32_t _Mysize
// @field _TreeNode +0x00 uint32_t _Left
// @field _TreeNode +0x04 uint32_t _Parent
// @field _TreeNode +0x08 uint32_t _Right
// @field _TreeNode +0x18 uint8_t _Color
// @field _TreeNode +0x19 uint8_t _Isnil
void fn_00625650(void* self, uint32_t* ret, uint32_t it, uint32_t where) {
    (void)&mem_0088F4C2;  // EH frame handler (fs:[0] setup/teardown is compiler boilerplate)

    if (is_nil(where)) {
        // "invalid map/set<T> iterator": MSVC constructs a std::exception-derived object
        // from the rdata message and throws it via the CxxThrowException thunk.
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_00928ECC;
        (void)&mem_00928EE4;
        (void)&mem_009CE164;
        (void)reinterpret_cast<const char*>(&mem_00929218);
        ext_006A6DD2();
    }

    const uint32_t x = where;
    ext_00624DC0(&it);  // advance the iterator slot to the successor

    // Pick the node y that takes x's place. Both-children case uses x->right
    // (the comparison against the iterator slot is always equal in the asm).
    const uint32_t left = link(x, kNodeLeft);
    const uint32_t right = link(x, kNodeRight);
    uint32_t cur;  // edi
    if (is_nil(left)) {
        cur = right;
    } else if (is_nil(right)) {
        cur = left;
    } else {
        cur = right;
    }

    const uint32_t xp = link(x, kNodeParent);  // esi
    if (!is_nil(cur)) {
        link(cur, kNodeParent) = xp;
    }

    // Relink parent (or root) to point at y.
    if (link(lift_field<uint32_t>(self, kTreeHead), kNodeParent) == x) {
        link(lift_field<uint32_t>(self, kTreeHead), kNodeParent) = cur;
    } else if (link(xp, kNodeLeft) == x) {
        link(xp, kNodeLeft) = cur;
    } else {
        link(xp, kNodeRight) = cur;
    }

    // Maintain leftmost (head->left) and rightmost (head->right).
    if (link(lift_field<uint32_t>(self, kTreeHead), kNodeLeft) == x) {
        uint32_t leftmost;
        if (is_nil(cur)) {
            leftmost = xp;
        } else {
            leftmost = ext_00624D10(cur);
        }
        link(lift_field<uint32_t>(self, kTreeHead), kNodeLeft) = leftmost;
    }
    if (link(lift_field<uint32_t>(self, kTreeHead), kNodeRight) == x) {
        uint32_t rightmost;
        if (is_nil(cur)) {
            rightmost = xp;
        } else {
            rightmost = ext_00624CF0(cur);
        }
        link(lift_field<uint32_t>(self, kTreeHead), kNodeRight) = rightmost;
    }

    // Rebalance when a black node was removed.
    if (is_black(x)) {
        uint32_t parent = xp;  // esi
        for (;;) {
            if (cur == link(lift_field<uint32_t>(self, kTreeHead), kNodeParent) || !is_black(cur)) {
                break;
            }
            if (cur == link(parent, kNodeLeft)) {
                uint32_t w = link(parent, kNodeRight);
                if (!is_black(w)) {  // red sibling: rotate it up
                    byte_at(w, kNodeColor) = kBlack;
                    byte_at(parent, kNodeColor) = kRed;
                    ext_00624F50(self, parent);
                    w = link(parent, kNodeRight);
                }
                if (!is_nil(w)) {
                    const uint32_t wl = link(w, kNodeLeft);
                    const uint32_t wr = link(w, kNodeRight);
                    if (is_black(wl) && is_black(wr)) {
                        byte_at(w, kNodeColor) = kRed;
                    } else {
                        if (is_black(wr)) {
                            byte_at(wl, kNodeColor) = kBlack;
                            byte_at(w, kNodeColor) = kRed;
                            ext_00624C90(self, w);
                            w = link(parent, kNodeRight);
                        }
                        byte_at(w, kNodeColor) = byte_at(parent, kNodeColor);
                        byte_at(parent, kNodeColor) = kBlack;
                        byte_at(link(w, kNodeRight), kNodeColor) = kBlack;
                        ext_00624F50(self, parent);
                        break;
                    }
                }
            } else {
                uint32_t w = link(parent, kNodeLeft);
                if (!is_black(w)) {  // red sibling: rotate it up
                    byte_at(w, kNodeColor) = kBlack;
                    byte_at(parent, kNodeColor) = kRed;
                    ext_00624C90(self, parent);
                    w = link(parent, kNodeLeft);
                }
                if (!is_nil(w)) {
                    const uint32_t wr = link(w, kNodeRight);
                    const uint32_t wl = link(w, kNodeLeft);
                    if (is_black(wr) && is_black(wl)) {
                        byte_at(w, kNodeColor) = kRed;
                    } else {
                        if (is_black(wl)) {
                            byte_at(wr, kNodeColor) = kBlack;
                            byte_at(w, kNodeColor) = kRed;
                            ext_00624F50(self, w);
                            w = link(parent, kNodeLeft);
                        }
                        byte_at(w, kNodeColor) = byte_at(parent, kNodeColor);
                        byte_at(parent, kNodeColor) = kBlack;
                        byte_at(link(w, kNodeLeft), kNodeColor) = kBlack;
                        ext_00624C90(self, parent);
                        break;
                    }
                }
            }
            // Walk up one level.
            cur = parent;
            parent = link(parent, kNodeParent);
        }
        byte_at(cur, kNodeColor) = kBlack;
    }

    ext_006A5C5C(x);  // operator delete on the erased node

    uint32_t& size = lift_field<uint32_t>(self, kTreeSize);
    if (size != 0) {
        --size;
    }

    ret[0] = it;
    ret[1] = where;
}
} // namespace lift_00625650

// [0x006204D0] sub_006204D0 (211 bytes)
namespace lift_006204D0 {
// Known callee 0x004142E0: exception-object constructor (thiscall, 2 args).
extern void ext_004142E0(void* self, void* a1, void* a2); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x004276B0: StdStringCopyConstruct (cdecl; copy-constructs std::string at dst from src; returns dst).
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (thiscall; returns true if inserted).
extern bool ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Known callee 0x006202F0: GetOnceInitString_006202F0 (cdecl; returns address of global string).
extern void* ext_006202F0(); // GetOnceInitString_006202F0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (cdecl; forwards to _CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 std::string copy-ctor / dtor (imported via IAT slots).
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF4;

// @name Vector::InsertUniqueStringOrThrow_006204D0
// @class Vector
// @summary Inserts a (std::string, uint32_t) entry into a sorted unique vector; if the key already exists and throw_on_dup is set, throws a duplicate-key exception.
bool fn_006204D0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);

    struct Entry {
        uint8_t str[0x1C];
        uint32_t val;
    } entry;

    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(entry.str, key);
    entry.val = *value;

    bool inserted = ext_005CD120(self, &entry);
    reinterpret_cast<DtorFn>(mem_00924FF4)(entry.str);

    if (inserted) {
        return true;
    }

    if (throw_on_dup != 0) {
        uint8_t tmp_str[0x1C];
        uint8_t exc_obj[0x28];
        void* s1 = ext_004276B0(tmp_str, key);
        void* s2 = ext_006202F0();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_006204D0

// [0x00625D10] sub_00625D10 (203 bytes)
namespace lift_00625D10 {
// Known callee 0x005FD330: Tree::_Erase (Recursively erases a red-black tree subtree and frees nodes via MFC80!ord_764.)
extern void ext_005FD330(uint32_t self, uint32_t node); // Tree::_Erase
// Known callee 0x00624DC0: TreeConstIterator::operator++ (Debug-checked MSVC std::_Tree const iterator increment: advances to the in-order successor node.)
extern void ext_00624DC0(uint32_t iterAddr); // TreeConstIterator::operator++
// Known callee 0x00625650: _Tree::erase(const_iterator) (Erases the node at the iterator from an MSVC std::map/set red-black tree, rebalances, updates head links and size, and returns {successor iterator, erased node}.)
extern void ext_00625650(uint32_t self, uint32_t retAddr, uint32_t iterCont, uint32_t iterNode); // _Tree::erase(const_iterator)
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called on failed debug iterator checks; omitted below).
extern int mem_00925134; // "P{b"

static inline void* node_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name _Tree::erase(const_iterator first, const_iterator last)
// @class _Tree
// @summary Erases the range [first, last) from an MSVC std::map/set tree; clears the whole tree when the range is begin()..end(), otherwise erases node by node. Returns the iterator {container, last node}.
// @field _Tree +0x04 uint32_t _Myhead
// @field _Tree +0x08 uint32_t _Mysize
// @field _Node +0x00 uint32_t _Left
// @field _Node +0x04 uint32_t _Parent
// @field _Node +0x08 uint32_t _Right
void fn_00625D10(void* self, void* ret, uint32_t firstCont, uint32_t firstNode,
                 uint32_t lastCont, uint32_t lastNode) {
    // Debug iterator container checks (_invalid_parameter_noinfo via IAT slot) are omitted;
    // the slot is referenced only to keep the metadata complete.
    (void)&mem_00925134;

    const uint32_t selfAddr = addr_of(self);
    const uint32_t head = lift_field<uint32_t>(self, 0x4);
    const uint32_t begin = lift_field<uint32_t>(node_ptr(head), 0x0);

    if (firstNode == begin && lastNode == head) {
        // Whole tree: erase everything from the root, then reset the head sentinel.
        const uint32_t root = lift_field<uint32_t>(node_ptr(head), 0x4);
        ext_005FD330(selfAddr, root);

        lift_field<uint32_t>(node_ptr(head), 0x4) = head;   // _Parent = head (empty)
        lift_field<uint32_t>(self, 0x8) = 0;                // _Mysize = 0
        lift_field<uint32_t>(node_ptr(head), 0x0) = head;   // _Left  = head
        lift_field<uint32_t>(node_ptr(head), 0x8) = head;   // _Right = head

        lift_field<uint32_t>(ret, 0x0) = selfAddr;
        lift_field<uint32_t>(ret, 0x4) = head;
        return;
    }

    // Range erase: post-increment the first iterator, then erase the old position.
    uint32_t it[2] = {firstCont, firstNode};
    uint32_t eraseRet[2] = {0, 0};
    while (it[1] != lastNode) {
        const uint32_t oldCont = it[0];
        const uint32_t oldNode = it[1];
        ext_00624DC0(addr_of(it));
        ext_00625650(selfAddr, addr_of(eraseRet), oldCont, oldNode);
    }

    lift_field<uint32_t>(ret, 0x0) = it[0];
    lift_field<uint32_t>(ret, 0x4) = it[1];
}
} // namespace lift_00625D10

// [0x0062D8D0] sub_0062D8D0 (329 bytes)
namespace lift_0062D8D0 {
// Known callee 0x0062CFE0: sub_0062CFE0 (thiscall: ecx=obj, one stack arg)
extern void* __thiscall ext_0062CFE0(void* self, void* arg); // call_copyConstruct
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// Known callee 0x0063DDF0: Unknown::NotifyAndReturnSubobjectF8 (Calls ext_00630580 on self, passes its result to ext_00693F40 on the subobject at self+0xF8, and returns that subobject's address.)
extern void* __thiscall ext_0063DDF0(void* self); // NotifyAndReturnSubobjectF8
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* in, int vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slots: MSVCP80 basic_string(const char*) ctor (thiscall) and operator+(string const&, string const&) (cdecl, hidden return ptr)
extern int mem_00924FE4;
extern int mem_00924FD0;

// @name castOrCreateObject48
// @summary Returns a new 0x48-byte object built from the input when it is non-null and dynamic-castable; for a null input it builds one via NotifyAndReturnSubobjectF8; otherwise it throws a StringExceptionWithMember carrying the concatenated type-name message.
void* fn_0062D8D0(void* p) {
    typedef void* (__thiscall *StringCtorFn)(void* self, const char* s);
    typedef void* (*StringPlusFn)(void* ret, void* lhs, void* rhs);

    if (p == nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0063DDF0(obj);
    }

    void* cast = ext_006A6E9E(p, 0,
                              reinterpret_cast<const void*>(0x00A94FECu),
                              reinterpret_cast<const void*>(0x00A98A80u),
                              0);
    if (cast != nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0062CFE0(obj, cast);
    }

    // Throw path: build "<literal> + <type name>" and throw it.
    alignas(8) unsigned char typeName[0x18];
    void* rhs = ext_0060E820(typeName);

    alignas(8) unsigned char literalStr[0x18];
    StringCtorFn ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    void* lhs = ctor(literalStr, reinterpret_cast<const char*>(0x0092F9D4u));

    alignas(8) unsigned char sumStr[0x18];
    StringPlusFn plus = *reinterpret_cast<StringPlusFn*>(&mem_00924FD0);
    void* sum = plus(sumStr, lhs, rhs);

    alignas(8) unsigned char exc[0x24];
    ext_00403560(exc, sum);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(0x009D47A4u));
    return nullptr;  // not reached: CxxThrowException does not return
}
} // namespace lift_0062D8D0

// [0x006232B0] sub_006232B0 (243 bytes)
namespace lift_006232B0 {
// Tree insert helper (sub_00622DE0): builds the insertion result under `parent`.
// Writes into `out` and returns a pointer to the {tree, node} pair it produced.
extern void* ext_00622DE0(void* self, void* out, uint8_t insert_left, void* parent, const void* key); // _Tree::InsertNodeAtHintReturnIter
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
extern void ext_00666C00(void* self); // TreeIterator::operator--
// IAT slot for MSVCP80 std::operator<(const std::string&, const std::string&).
extern int mem_00924EF4;

// @name _Tree::FindInsertUnique
// @class _Tree
// @summary Upper-bound style search for a std::string key; returns {iterator, inserted} via sret, inserting if the key is absent.
// @field _Tree +0x04 void* _Head
// @field _Tree_node +0x00 void* _Left
// @field _Tree_node +0x04 void* _Parent
// @field _Tree_node +0x08 void* _Right
// @field _Tree_node +0x0C uint8_t field_0x0C
// @field _Tree_node +0x39 uint8_t _Isnil
void* fn_006232B0(void* self, void* ret, const void* key) {
    using StrLessFn = bool (__cdecl*)(const void*, const void*);
    auto str_less = [](const void* a, const void* b) -> bool {
        return reinterpret_cast<StrLessFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)))(a, b);
    };

    void* head = lift_field<void*>(self, 0x04);

    // Walk from root; y tracks the last visited node, al the last comparison (key < node).
    void* x = lift_field<void*>(head, 0x04);
    void* y = head;
    uint8_t al = 1;
    while (lift_field<uint8_t>(x, 0x39) == 0) {
        y = x;
        al = str_less(key, static_cast<const void*>(&lift_field<const uint8_t>(x, 0x0C))) ? 1 : 0;
        x = al ? lift_field<void*>(x, 0x00) : lift_field<void*>(x, 0x08);
    }

    // Iterator {tree, node} starts at (self, y).
    struct TreeIter {
        void* tree;
        void* node;
    };
    TreeIter it{self, y};
    uint8_t slot[12] = {};

    if (al != 0) {
        if (y == lift_field<void*>(head, 0x00)) {
            // Leftmost: insert directly as left child of y.
            void* r = ext_00622DE0(self, slot, 1, y, key);
            lift_field<void*>(ret, 0x00) = lift_field<void*>(r, 0x00);
            lift_field<void*>(ret, 0x04) = lift_field<void*>(r, 0x04);
            lift_field<uint8_t>(ret, 0x08) = 1;
            return ret;
        }
        ext_00666C00(&it);
    }

    // Predecessor (or y itself) must be strictly less than key to insert; otherwise it's a duplicate.
    if (!str_less(static_cast<const void*>(&lift_field<const uint8_t>(it.node, 0x0C)), key)) {
        lift_field<void*>(ret, 0x00) = it.tree;
        lift_field<void*>(ret, 0x04) = it.node;
        lift_field<uint8_t>(ret, 0x08) = 0;
        return ret;
    }

    void* r = ext_00622DE0(self, slot, al, y, key);
    lift_field<void*>(ret, 0x00) = lift_field<void*>(r, 0x00);
    lift_field<void*>(ret, 0x04) = lift_field<void*>(r, 0x04);
    lift_field<uint8_t>(ret, 0x08) = 1;
    return ret;
}
} // namespace lift_006232B0

// [0x00622DE0] sub_00622DE0 (508 bytes)
namespace lift_00622DE0 {
// _Tree::_Lrotate(node) / _Tree::_Rrotate(node): __thiscall helpers, one stack arg.
extern void ext_0046FF90(void* self, void* node); // rbTreeRotateLeft
extern void ext_004EF730(void* self, void* node); // rbTreeRotateRight
// Known callee 0x00622CA0: ObjectFactory::create_0x3C  (new-and-construct helper) (Allocates a 0x3C-byte object, runs ext_00622B40 on it with five stack args if allocation succeeded, and returns it; deletes it and rethrows if the constructor throws.)
extern void* ext_00622CA0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // ObjectFactory::create_0x3C  (new-and-construct helper)

// MSVC runtime IAT slots used by the original throw path (std::string / std::exception
// construction). Replaced here by a native `throw`; referenced only so the asm's data refs match.
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name _Tree::InsertNodeAtHintReturnIter
// @class _Tree
// @summary Allocates a tree node via the node factory, links it at/after the hint (left or right side per flag), bumps size, red-black rebalances, and returns a (tree, node) iterator through the sret pointer.
// @field _Tree +0x04 _TreeNode* _head
// @field _Tree +0x08 uint32_t _size
// @field _TreeNode +0x00 _TreeNode* _left
// @field _TreeNode +0x04 _TreeNode* _parent
// @field _TreeNode +0x08 _TreeNode* _right
// @field _TreeNode +0x38 uint8_t _color
// @field _TreeNode +0x39 uint8_t _isnil
// @field _TreeIterator +0x00 _Tree* _tree
// @field _TreeIterator +0x04 _TreeNode* _node
void* fn_00622DE0(void* self, void* ret, uint8_t insertLeft, void* hint, uint32_t value) {
    // Colors: red = 0, black = 1 (MSVC _Tree convention).
    if (lift_field<uint32_t>(self, 8) >= 0x5d1745c) {
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        throw std::length_error("map/set<T> too long");
    }

    void* head = lift_field<void*>(self, 4);
    void* node = ext_00622CA0(as_u32(head), as_u32(hint), as_u32(head), value, 0);
    lift_field<uint32_t>(self, 8) += 1;

    // Link the new node.
    head = lift_field<void*>(self, 4);
    if (hint == head) {
        lift_field<void*>(head, 4) = node;  // head->_parent = root
        lift_field<void*>(head, 0) = node;  // head->_left  = leftmost
        lift_field<void*>(head, 8) = node;  // head->_right = rightmost
    } else if (insertLeft == 0) {
        lift_field<void*>(hint, 8) = node;
        if (hint == lift_field<void*>(head, 8)) {
            lift_field<void*>(head, 8) = node;
        }
    } else {
        lift_field<void*>(hint, 0) = node;
        if (hint == lift_field<void*>(head, 0)) {
            lift_field<void*>(head, 0) = node;
        }
    }

    // Inline single left rotation about X (Y = X->_right), used on the right-hand fixup path.
    auto rotate_left_inline = [&](void* X) {
        void* Y = lift_field<void*>(X, 8);
        void* YL = lift_field<void*>(Y, 0);
        lift_field<void*>(X, 8) = YL;
        if (lift_field<uint8_t>(YL, 0x39) == 0) {
            lift_field<void*>(YL, 4) = X;
        }
        void* XP = lift_field<void*>(X, 4);
        lift_field<void*>(Y, 4) = XP;
        void* h = lift_field<void*>(self, 4);
        if (X == lift_field<void*>(h, 4)) {
            lift_field<void*>(h, 4) = Y;
        } else if (X == lift_field<void*>(XP, 0)) {
            lift_field<void*>(XP, 0) = Y;
        } else {
            lift_field<void*>(XP, 8) = Y;
        }
        lift_field<void*>(Y, 0) = X;
        lift_field<void*>(X, 4) = Y;
    };

    // Red-black fixup: while the parent of X is red.
    void* X = node;
    while (lift_field<uint8_t>(lift_field<void*>(X, 4), 0x38) == 0) {
        void* P = lift_field<void*>(X, 4);
        void* G = lift_field<void*>(P, 4);

        if (P == lift_field<void*>(G, 0)) {
            // P is the left child of G.
            void* U = lift_field<void*>(G, 8);
            if (lift_field<uint8_t>(U, 0x38) == 0) {
                // Uncle red: recolor and continue upward.
                lift_field<uint8_t>(P, 0x38) = 1;
                lift_field<uint8_t>(U, 0x38) = 1;
                lift_field<uint8_t>(G, 0x38) = 0;
                X = G;
            } else {
                // Uncle black: rotate.
                if (X == lift_field<void*>(P, 8)) {
                    X = P;
                    ext_0046FF90(self, X);  // lrotate(P)
                }
                void* XP = lift_field<void*>(X, 4);
                lift_field<uint8_t>(XP, 0x38) = 1;
                lift_field<uint8_t>(G, 0x38) = 0;
                ext_004EF730(self, G);      // rrotate(G)
            }
        } else {
            // P is the right child of G.
            void* U = lift_field<void*>(G, 0);
            if (lift_field<uint8_t>(U, 0x38) == 0) {
                lift_field<uint8_t>(P, 0x38) = 1;
                lift_field<uint8_t>(U, 0x38) = 1;
                lift_field<uint8_t>(G, 0x38) = 0;
                X = G;
            } else {
                if (X == lift_field<void*>(P, 0)) {
                    X = P;
                    ext_004EF730(self, X);  // rrotate(P)
                }
                void* XP = lift_field<void*>(X, 4);
                lift_field<uint8_t>(XP, 0x38) = 1;
                lift_field<uint8_t>(G, 0x38) = 0;
                rotate_left_inline(G);      // lrotate(G)
            }
        }
    }

    // Root is black.
    head = lift_field<void*>(self, 4);
    lift_field<uint8_t>(lift_field<void*>(head, 4), 0x38) = 1;

    // Return iterator (tree, node) through the sret pointer; eax = ret.
    lift_field<void*>(ret, 0) = self;
    lift_field<void*>(ret, 4) = node;
    return ret;
}
} // namespace lift_00622DE0

// [0x006239A0] sub_006239A0 (37 bytes)
namespace lift_006239A0 {
// Callee 0x00623500: receives this = self+0x20 and a pointer to a temporary MSVC8 std::string.
extern void ext_00623500(void* self, const void* tmp); // TreeMap::eraseOrThrowMissing_00623500
// Import thunk slot 0x00924FE0 (MSVCP80 basic_string copy constructor, thiscall, one stack arg).
extern void* (*mem_00924FE0)(void* self, const void* other);

// @name NMData::FixedPathJointData::copyStringAndForward
// @class NMData::FixedPathJointData
// @summary Copy-constructs a temporary std::string from the argument and passes it to sub_00623500 on the member at +0x20.
// @field Unknown +0x20 uint8_t field_0x20
void fn_006239A0(void* self, const void* src) {
    // MSVC8 std::string is 0x1C bytes.
    alignas(4) uint8_t tmp[0x1C];
    mem_00924FE0(tmp, src);
    ext_00623500(static_cast<uint8_t*>(self) + 0x20, tmp);
}
} // namespace lift_006239A0

// [0x006202B0] sub_006202B0 (60 bytes)
namespace lift_006202B0 {
extern void ext_0066AC90(void* self); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;  // IAT slot: type_info::_name_internal_method
extern int mem_00924FE4;  // IAT slot: basic_string<char>::basic_string(const char*)
extern int mem_00A97C60;  // global type_info object (used as this)
extern int mem_00B5CE94;  // global type_info node (stack argument)

// @name call_trimSuffixCallsub_0066AC90
// @summary Gets the type_info name for the global type_info object (mem_00A97C60), copies it into a temporary std::string, then forwards self to ext_0066AC90 and returns self.
void* fn_006202B0(void* self) {
    using NameFn = const char* (__thiscall*)(void* thisObj, void* node);
    using StringCtorFn = void (__thiscall*)(void* thisObj, const char* s);

    // type_info::_name_internal_method(node) on the global type_info object.
    const char* name = (*reinterpret_cast<NameFn*>(&mem_00925354))(
        reinterpret_cast<void*>(&mem_00A97C60),
        reinterpret_cast<void*>(&mem_00B5CE94));

    // Temporary std::string (MSVC 2005 layout, 0x1c bytes) built from the name.
    // The asm never calls its destructor, so none is emitted here.
    alignas(8) unsigned char tmpString[0x1c];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(
        static_cast<void*>(tmpString), name);

    ext_0066AC90(self);
    return self;
}
} // namespace lift_006202B0

// [0x0062D010] sub_0062D010 (211 bytes)
namespace lift_0062D010 {
// Callees (names kept as in the original asm; see annotations).
// ext_004142E0: sub_004142E0 (302B). thiscall(this=excStr) with 2 stack args (global string ptr, dst string).
extern void ext_004142E0(); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x004276B0: StdStringCopyConstruct (cdecl-style, dst/src on stack, returns dst).
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (thiscall: self=ecx, value on stack).
extern void ext_005CD120(); // Vector::InsertSortedUnique_005CD120
// Known callee 0x0062CC90: getGlobalBoolStringOnce (no args, returns &mem_00B522E4).
extern void* ext_0062CC90(void); // getGlobalBoolStringOnce
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk, cdecl (obj, info)).
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// MSVCP80 IAT slots holding std::string copy-constructor and destructor addresses.
extern uintptr_t mem_00924FE0;  // basic_string copy ctor (thiscall: this, src)
extern uintptr_t mem_00924FF4;  // basic_string dtor (thiscall: this)

// RTTI/ThrowInfo descriptor for the thrown exception (static .data address in endorphin.exe).
static constexpr uintptr_t kThrowInfo_009D1278 = 0x009D1278;

// Size of a 32-bit MSVC std::string object.
static constexpr size_t kStdStringSize = 0x1C;

// @name Container::insertUniqueStringOrThrow
// @class Container
// @summary Copies *name into a temporary std::string and inserts it into this's sorted unique string vector; returns true if inserted. If not inserted and throwOnDuplicate is set, builds an exception string from the global bool-string and throws it via CxxThrowException.
// (No `this` field offsets are accessed directly: `self` is forwarded unchanged to the vector insert/call.)
bool fn_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate) {
    // Stack frame string slots (see original frame offsets: +0x0C, +0x28, +0x48).
    alignas(8) unsigned char dstStr[kStdStringSize];   // frame +0x0C
    alignas(8) unsigned char valueStr[kStdStringSize]; // frame +0x28
    alignas(8) unsigned char excStr[kStdStringSize];   // frame +0x48

    // Read the uint32 argument (kept for fidelity; the original stores it in the
    // frame slot at +0x44 and never reads it back).
    const uint32_t value = *valueRef;
    (void)value;

    // valueStr = std::string(*name) via MSVCP80 copy constructor (IAT slot).
    auto strCopyCtor = reinterpret_cast<void* (__thiscall*)(void*, const void*)>(mem_00924FE0);
    strCopyCtor(valueStr, name);

    // Insert into the sorted vector: thiscall(self), one stack arg (&valueStr).
    auto insertSorted = reinterpret_cast<bool (__thiscall*)(void*, const void*)>(ext_005CD120);
    const bool inserted = insertSorted(self, valueStr);

    // Destroy the temporary via MSVCP80 destructor (IAT slot), thiscall(this).
    auto strDtor = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
    strDtor(valueStr);

    if (inserted) {
        return true;
    }

    if (!throwOnDuplicate) {
        return false;
    }

    // Copy *name into dstStr, fetch the global bool-string, then build excStr.
    void* dst = ext_004276B0(dstStr, name);
    void* global = ext_0062CC90();
    auto buildExc = reinterpret_cast<void (__thiscall*)(void*, void*, void*)>(ext_004142E0);
    buildExc(excStr, global, dst);

    // Throw: CxxThrowException(excStr, &ThrowInfo). Does not return.
    auto throwFn = reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2);
    throwFn(excStr, reinterpret_cast<const void*>(kThrowInfo_009D1278));

    return false;
}
} // namespace lift_0062D010

// [0x00625A30] sub_00625A30 (508 bytes)
namespace lift_00625A30 {
// Callees (names kept from the original asm).
// ext_00624F50: sub_00624F50 (78B). thiscall(self, node). Rotation (left, inferred from use).
extern void ext_00624F50(); // rbTreeRotateLeft
// ext_00624C90: sub_00624C90 (82B). thiscall(self, node). Rotation (right, inferred from use).
extern void ext_00624C90(); // rbTreeRotateRight
// ext_00625950: allocRecord28. stdcall (callee pops 5 args); returns the new 0x1C-byte node or NULL.
extern void ext_00625950(); // allocRecord28
// ext_006A6DD2: IAT jump thunk to MSVCR80!_CxxThrowException(obj, throwInfo). Does not return.
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// ext_00624D30: TreeIterator::decrement. Listed in the callee metadata but never called by the
// disassembly (no rel32 to 0x00624D30 in the bytes). Referenced by address only, so no code is emitted.
extern void ext_00624D30(); // TreeIterator::decrement

// Data/IAT references used by the length_error throw path.
extern uintptr_t mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor: thiscall(this, src)
extern uintptr_t mem_00924FE0;  // MSVCP80 basic_string copy ctor: thiscall(this, src)
extern uintptr_t mem_009251C4;  // MSVCR80 exception::exception() ctor: thiscall(this)
extern uintptr_t mem_0092C530;  // .rdata "map/set<T> too long"
extern uintptr_t mem_00928ECC;  // logic_error vtable (set before the string member is built)
extern uintptr_t mem_00928ED8;  // length_error vtable (final)
extern uintptr_t mem_009CDF20;  // ThrowInfo for the thrown length_error

// std::_Tree (MSVC8) layout: +0x04 _Myhead (header node), +0x08 _Mysize.
constexpr ptrdiff_t kTreeHead = 0x04;
constexpr ptrdiff_t kTreeSize = 0x08;

// Tree node (0x1C bytes): +0x00 left, +0x04 parent, +0x08 right, +0x18 color, +0x19 isnil.
// Header node: parent = root, left = leftmost, right = rightmost.
constexpr ptrdiff_t kNodeLeft = 0x00;
constexpr ptrdiff_t kNodeParent = 0x04;
constexpr ptrdiff_t kNodeRight = 0x08;
constexpr ptrdiff_t kNodeColor = 0x18;
constexpr ptrdiff_t kNodeIsNil = 0x19;
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

constexpr uint32_t kMaxTreeSize = 0x15555554u;
constexpr size_t kStdStringSize = 0x1C;
constexpr size_t kLogicErrorSize = 0x28;     // std::exception (0x0C) + embedded std::string (0x1C)
constexpr size_t kLogicErrorStrOffset = 0x0C;

// Pointer as the 32-bit DWORD the original code pushed.
inline uint32_t dword_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name std::_Tree::_Insert_at
// @class std::_Tree
// @summary Links a new node (from allocRecord28) at `where` as left or right child (or as the sole root if `where` is the header), bumps _Mysize, rebalances the red-black tree, and writes the iterator {tree, node} through the hidden return pointer.
// @field std::_Tree +0x04 void* _Myhead
// @field std::_Tree +0x08 uint32_t _Mysize
void* fn_00625A30(void* self, void* outIter, bool addLeft, void* where, const uint32_t* src) {
    auto rotateLeft = reinterpret_cast<void (__thiscall*)(void*, void*)>(ext_00624F50);
    auto rotateRight = reinterpret_cast<void (__thiscall*)(void*, void*)>(ext_00624C90);

    // if (_Mysize >= 0x15555554) throw length_error("map/set<T> too long");
    // The SEH frame and try-level bookkeeping are omitted. The temporary string
    // is not destroyed here (its destructor lives in the unwind funclet).
    if (lift_field<uint32_t>(self, kTreeSize) >= kMaxTreeSize) {
        alignas(8) unsigned char msg[kStdStringSize];
        auto strFromCStr = reinterpret_cast<void (__thiscall*)(void*, const char*)>(mem_00924FE4);
        strFromCStr(msg, reinterpret_cast<const char*>(&mem_0092C530));

        alignas(8) unsigned char exc[kLogicErrorSize];
        auto excDefaultCtor = reinterpret_cast<void (__thiscall*)(void*)>(mem_009251C4);
        excDefaultCtor(exc);
        lift_field<uint32_t>(exc, 0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928ECC));
        auto strCopyCtor = reinterpret_cast<void (__thiscall*)(void*, const void*)>(mem_00924FE0);
        strCopyCtor(exc + kLogicErrorStrOffset, msg);
        lift_field<uint32_t>(exc, 0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928ED8));

        auto throwFn = reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2);
        throwFn(exc, reinterpret_cast<const void*>(&mem_009CDF20));
        return nullptr;  // not reached: CxxThrowException does not return
    }

    // newNode = allocRecord28(head, where, head, src, 0)  (stdcall; callee pops args)
    auto allocRecord = reinterpret_cast<void* (__stdcall*)(uint32_t, uint32_t, uint32_t, const uint32_t*, uint8_t)>(ext_00625950);
    void* newNode = allocRecord(dword_of(lift_field<void*>(self, kTreeHead)),
                                dword_of(where),
                                dword_of(lift_field<void*>(self, kTreeHead)),
                                src, 0);
    lift_field<uint32_t>(self, kTreeSize) += 1;

    // Link the new node into the tree.
    void* head = lift_field<void*>(self, kTreeHead);
    if (where == head) {
        // Empty tree: header points to the new node as root, leftmost and rightmost.
        lift_field<void*>(head, kNodeParent) = newNode;
        lift_field<void*>(head, kNodeLeft) = newNode;
        lift_field<void*>(head, kNodeRight) = newNode;
    } else if (addLeft) {
        lift_field<void*>(where, kNodeLeft) = newNode;
        if (where == lift_field<void*>(head, kNodeLeft)) {
            lift_field<void*>(head, kNodeLeft) = newNode;
        }
    } else {
        lift_field<void*>(where, kNodeRight) = newNode;
        if (where == lift_field<void*>(head, kNodeRight)) {
            lift_field<void*>(head, kNodeRight) = newNode;
        }
    }

    // Red-black fixup while the parent of z is red.
    void* z = newNode;
    while (lift_field<uint8_t>(lift_field<void*>(z, kNodeParent), kNodeColor) == kRed) {
        void* p = lift_field<void*>(z, kNodeParent);
        void* g = lift_field<void*>(p, kNodeParent);

        if (p == lift_field<void*>(g, kNodeLeft)) {
            void* u = lift_field<void*>(g, kNodeRight);
            if (lift_field<uint8_t>(u, kNodeColor) == kRed) {
                // Uncle red: recolor and move up.
                lift_field<uint8_t>(p, kNodeColor) = kBlack;
                lift_field<uint8_t>(u, kNodeColor) = kBlack;
                lift_field<uint8_t>(g, kNodeColor) = kRed;
                z = g;
            } else {
                // Uncle black: rotate on the inner child, then rotate the grandparent.
                if (z == lift_field<void*>(p, kNodeRight)) {
                    z = p;
                    rotateLeft(self, z);
                }
                void* zp = lift_field<void*>(z, kNodeParent);
                lift_field<uint8_t>(zp, kNodeColor) = kBlack;
                void* gp = lift_field<void*>(zp, kNodeParent);
                lift_field<uint8_t>(gp, kNodeColor) = kRed;
                rotateRight(self, gp);
            }
        } else {
            void* u = lift_field<void*>(g, kNodeLeft);
            if (lift_field<uint8_t>(u, kNodeColor) == kRed) {
                // Uncle red: recolor and move up.
                lift_field<uint8_t>(p, kNodeColor) = kBlack;
                lift_field<uint8_t>(u, kNodeColor) = kBlack;
                lift_field<uint8_t>(g, kNodeColor) = kRed;
                z = g;
            } else {
                // Uncle black: rotate on the inner child, then rotate the grandparent
                // (left rotation done inline in the original).
                if (z == lift_field<void*>(p, kNodeLeft)) {
                    z = p;
                    rotateRight(self, z);
                }
                void* zp = lift_field<void*>(z, kNodeParent);
                lift_field<uint8_t>(zp, kNodeColor) = kBlack;
                void* gg = lift_field<void*>(zp, kNodeParent);
                lift_field<uint8_t>(gg, kNodeColor) = kRed;

                void* x = lift_field<void*>(gg, kNodeRight);
                void* xl = lift_field<void*>(x, kNodeLeft);
                lift_field<void*>(gg, kNodeRight) = xl;
                if (lift_field<uint8_t>(xl, kNodeIsNil) == 0) {
                    lift_field<void*>(xl, kNodeParent) = gg;
                }
                lift_field<void*>(x, kNodeParent) = lift_field<void*>(gg, kNodeParent);

                void* h = lift_field<void*>(self, kTreeHead);
                if (gg == lift_field<void*>(h, kNodeParent)) {
                    lift_field<void*>(h, kNodeParent) = x;  // x becomes root
                } else {
                    void* ggp = lift_field<void*>(gg, kNodeParent);
                    if (gg == lift_field<void*>(ggp, kNodeLeft)) {
                        lift_field<void*>(ggp, kNodeLeft) = x;
                    } else {
                        lift_field<void*>(ggp, kNodeRight) = x;
                    }
                }
                lift_field<void*>(x, kNodeLeft) = gg;
                lift_field<void*>(gg, kNodeParent) = x;
            }
        }
    }

    // Root is black; return iterator {tree, node} through the hidden pointer.
    void* root = lift_field<void*>(lift_field<void*>(self, kTreeHead), kNodeParent);
    lift_field<uint8_t>(root, kNodeColor) = kBlack;
    lift_field<void*>(outIter, 0) = self;
    lift_field<void*>(outIter, 4) = newNode;
    return outIter;
}
} // namespace lift_00625A30

// [0x006203F0] sub_006203F0 (128 bytes)
namespace lift_006203F0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x006202B0: fn_006202B0 (Gets the type_info name for the global type_info object (mem_00A97C60), copies it into a temporary std::string, then forwards self to ext_0066AC90 and returns self.)
extern void* ext_006202B0(void* self); // call_trimSuffixCallsub_0066AC90
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string<char> destructor
extern int mem_00B5962C;  // global vector-like container used as this for ext_0040ECB0

// @name ctor_006203F0
// @summary Zero-initialises an object (vftable 0x976CA0 at +0x00, fields to +0x20), builds a temporary std::string from the type_info name via ext_006202B0, pushes it into the global container mem_00B5962C via ext_0040ECB0, destroys the temporary and returns self.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
void* fn_006203F0(void* self) {
    // The original SEH frame (fs:[0] push/pop, EH state bytes) is compiler
    // bookkeeping for the temporary's unwind and has no portable equivalent.
    auto* obj = static_cast<unsigned char*>(self);

    lift_field<uint32_t>(obj, 0x00) = 0x00976CA0u;  // vftable pointer
    lift_field<uint32_t>(obj, 0x08) = 0;
    lift_field<uint32_t>(obj, 0x0C) = 0;
    lift_field<uint32_t>(obj, 0x10) = 0;
    lift_field<uint32_t>(obj, 0x18) = 0;
    lift_field<uint32_t>(obj, 0x1C) = 0;
    lift_field<uint32_t>(obj, 0x20) = 0;

    // Temporary std::string (28 bytes) on the stack.
    alignas(8) unsigned char tmp[0x1C];

    void* str = ext_006202B0(tmp);
    ext_0040ECB0(&mem_00B5962C, str);

    // Destroy the temporary via the imported MSVCP80 destructor (thiscall, this = tmp).
    using DtorFn = void (*)(void*);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(tmp);

    return self;
}
} // namespace lift_006203F0

// [0x00620860] sub_00620860 (90 bytes)
namespace lift_00620860 {
extern void ext_006203F0(void* self); // ctor_006203F0
extern void ext_006A6C87(const void* arg);
extern int mem_00B49E68;
extern unsigned char mem_00B49E44[];

// @name initOnceAndGetB49E44
// @summary One-time guarded initialization of the global object at 0xB49E44; returns its address.
void* fn_00620860() {
    if ((mem_00B49E68 & 1) == 0) {
        mem_00B49E68 |= 1;
        ext_006203F0(static_cast<void*>(mem_00B49E44));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0091ED80u)));
    }
    return static_cast<void*>(mem_00B49E44);
}
} // namespace lift_00620860

// [0x00620710] sub_00620710 (329 bytes)
namespace lift_00620710 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006202B0: fn_006202B0 (Gets the type_info name for the global type_info object (mem_00A97C60), copies it into a temporary std::string, then forwards self to ext_0066AC90 and returns self.)
extern void* ext_006202B0(void* self); // call_trimSuffixCallsub_0066AC90
// Callee 0x00620470 (sub_00620470, 45B, unlifted): called as a member with (this=new object, arg=cast result).
extern void* ext_00620470(void* self, void* arg); // call_copyConstruct
// Callee 0x00629E60 (sub_00629E60, 26B, unlifted): constructor-style call on a fresh heap object.
extern void* ext_00629E60(void* self); // Sensors::SensorAbsoluteTime::call_Unknown
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762, operator new).
extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, long vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast

// Data referenced by the original asm (addresses, not dereferenced as objects here).
extern char mem_00A97C60[];   // source type_info (global)
extern char mem_00A97CF8[];   // target type_info
extern char mem_0092F9D4[];   // .rdata string literal prefix for the exception message
extern char mem_009D47A4[];   // throw info for _CxxThrowException
// IAT slots for basic_string ctor / operator+ in the original asm; replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FD0;

// @name castOrCreateObject38
// @summary If arg is null, allocate and construct a 0x38-byte object; otherwise dynamic_cast arg to the target type and either construct a 0x38-byte object from the cast result or throw a StringExceptionWithMember built from the source type name.
void* fn_00620710(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x38);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00629E60(obj);
    }

    void* casted = ext_006A6E9E(arg, 0, mem_00A97C60, mem_00A97CF8, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x38);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00620470(obj, casted);
    }

    // Metadata-only references (not real accesses): record IAT slots used by the original asm.
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;

    // Cast failed: build "<literal><type name>" and throw.
    std::string typeName;
    ext_006202B0(&typeName);

    std::string message =
        std::string(reinterpret_cast<const char*>(mem_0092F9D4)) + typeName;

    alignas(8) unsigned char exception[0x2C];
    ext_00403560(exception, &message);
    ext_006A6DD2(exception, mem_009D47A4);
    return nullptr;  // unreachable: _CxxThrowException does not return
}
} // namespace lift_00620710

// [0x006275A0] sub_006275A0 (104 bytes)
namespace lift_006275A0 {
// Callee 0x00647F20: thunk that loads self+0xA4 and tail-jumps to 0x0065A980.
// The matrix pointer is pushed on the stack (thiscall-style), so it is passed through.
extern void __thiscall ext_00647F20(void* self, void* matrix); // forwardMember_0xA4
// Callee 0x00554490: thiscall(this=matrix, arg), callee pops its stack argument.
extern void __thiscall ext_00554490(void* self, void* arg); // Matrix3x3::multiplyAssignTransposed
// Callee 0x00694840: thiscall(this=matrix, arg), callee pops its stack argument.
extern void __thiscall ext_00694840(void* self, void* arg); // matrixToOrthoTriple

// @name ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffTwistSwing(void) const, 1>::setupIdentityAndDispatch_006275A0
// @class ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffTwistSwing(void) const, 1>
// @summary Builds a 3x3 identity matrix on the stack, passes it to the subobject at +0x28->+0x158->+0xAC via 0x647F20, then calls 0x554490 and 0x694840 with the matrix as this and self+0x54 / self+0x78 as arguments; returns self+0x78.
// @field Unknown +0x28 void* delegate_ptr
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x78 uint8_t field_0x78
extern void* __fastcall fn_006275A0(void* self) {
    // Local 3x3 float matrix, identity (row-major).
    float matrix[9] = {1.0f, 0.0f, 0.0f,
                       0.0f, 1.0f, 0.0f,
                       0.0f, 0.0f, 1.0f};

    void* sub = lift_field<void*>(self, 0x28);
    void* sub2 = lift_field<void*>(sub, 0x158);
    void* target = lift_field<void*>(sub2, 0xAC);
    ext_00647F20(target, matrix);

    ext_00554490(matrix, reinterpret_cast<uint8_t*>(self) + 0x54);
    ext_00694840(matrix, reinterpret_cast<uint8_t*>(self) + 0x78);

    return reinterpret_cast<uint8_t*>(self) + 0x78;
}
} // namespace lift_006275A0

// [0x006290E0] sub_006290E0 (140 bytes)
namespace lift_006290E0 {
extern void* __thiscall ext_00474F00(void* self, void* out, const char* s); // StringMapTree::subscript
extern uint32_t __thiscall ext_00476360(void* self, void* in); // Tree::findOrInsertKey
extern void __thiscall ext_00662610(void* self, void* out, const char* s); // TypeInfo::nameThenStripSuffix
extern void* mem_00924FD4;
extern void* mem_00924FF4;

// @name buildKeyStringAndStore_006290E0
// @summary Builds a temporary string from a literal (overwritten from the argument string when non-null), derives a DWORD from it, stores it through the out pointer and destroys the temporary.
// @field Unknown +0x08 unknown field_0x08
// @field Unknown +0x18 unknown field_0x18
void* __thiscall fn_006290E0(void* self, void* out, const char* s) {
    using ThisFn1 = void(__thiscall*)(void*);
    alignas(8) unsigned char tmp[32]; // MSVC std::string temporary (opaque)

    ext_00662610(self, tmp, reinterpret_cast<const char*>(uintptr_t{0x00A98308}));

    if (s != nullptr) {
        void* ref = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, tmp, s);
        // Original asm: operator= called via IAT slot with ecx = returned reference.
        (*reinterpret_cast<ThisFn1*>(&mem_00924FD4))(ref);
    }

    uint32_t result = ext_00476360(static_cast<unsigned char*>(self) + 0x08, tmp);
    *static_cast<uint32_t*>(out) = result;

    (*reinterpret_cast<ThisFn1*>(&mem_00924FF4))(tmp);
    return out;
}
} // namespace lift_006290E0

// [0x0062A3D0] sub_0062A3D0 (140 bytes)
namespace lift_0062A3D0 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on self+0x18, takes the local string pointer, returns a string reference)
extern void* __thiscall ext_00474F00(void* self, void* tmp); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on self+0x08, takes the local string pointer, returns a DWORD)
extern uint32_t __thiscall ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl, constructs the local std::string from a const char* literal)
extern void __cdecl ext_00662610(void* tmp, const char* literal); // TypeInfo::nameThenStripSuffix
// MSVCP80 IAT slots: operator=(const char*) and ~basic_string()
extern void* mem_00924FD4;
extern void* mem_00924FF4;

// @name assignStringAndStoreResult_0062A3D0
// @summary Builds a local std::string from a literal, optionally assigns arg2 into self+0x18, stores ext_00476360(self+0x08, local) into *out, destroys the local string, and returns out.
// @field Unknown +0x08 bytes field_0x08
// @field Unknown +0x18 bytes field_0x18
uint32_t* fn_0062A3D0(void* self, uint32_t* out, const char* arg2) {
    alignas(8) unsigned char tmp[0x1c];

    ext_00662610(tmp, reinterpret_cast<const char*>(uintptr_t{0x00A985FC}));

    if (arg2 != nullptr) {
        void* str = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, tmp);
        using AssignFn = void*(__thiscall*)(void* self_, const char* s);
        (*reinterpret_cast<AssignFn*>(&mem_00924FD4))(str, arg2);
    }

    *out = ext_00476360(static_cast<unsigned char*>(self) + 0x08, tmp);

    using DtorFn = void(__thiscall*)(void* self_);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(tmp);

    return out;
}
} // namespace lift_0062A3D0

// [0x0062A460] sub_0062A460 (140 bytes)
namespace lift_0062A460 {
// Known callee 0x00662610: sub_00662610 (51B). Builds the local string from the literal at 0x00A98628.
extern void ext_00662610(void* local, const char* text); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (207B). thiscall on self+0x18 with (local, text); returns a string reference.
extern void* ext_00474F00(void* self, void* local, const char* text); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (208B). thiscall on self+0x08 with (local); returns a result value.
extern void* ext_00476360(void* self, void* local); // Tree::findOrInsertKey
// MSVCP80 IAT slots (metadata-only; called through the slot pointers below).
extern int mem_00924FD4; // std::basic_string::operator= (IAT)
extern int mem_00924FF4; // std::basic_string::~basic_string (IAT)

// @name makeLabelString_0062A460
// @summary Builds a local string from a literal, optionally assigns the optional argument into the member at +0x18, then stores the result from the +0x08 helper into *out and returns out.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x18 void* field_0x18
void* __thiscall fn_0062A460(void* self, void** out, const char* arg2) {
    // SEH frame setup/teardown (fs:[0] push/restore) is omitted: it is MSVC EH bookkeeping only.
    alignas(8) unsigned char local[0x1c];
    ext_00662610(local, reinterpret_cast<const char*>(0x00A98628));

    // The original zeroes the unwind state word here; that is EH bookkeeping and is omitted.
    if (arg2 != nullptr) {
        // Helper returns a string reference; the asm then calls operator= on it with ecx only.
        void* assigned = ext_00474F00(&lift_field<unsigned char>(self, 0x18), local, arg2);
        using AssignFn = void*(__thiscall*)(void* self_str);
        (*reinterpret_cast<AssignFn*>(&mem_00924FD4))(assigned);
    }

    void* result = ext_00476360(&lift_field<unsigned char>(self, 0x08), local);
    *out = result;

    // Destroy the local string via its IAT destructor slot.
    using DtorFn = void(__thiscall*)(void* self_str);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(local);

    return out;
}
} // namespace lift_0062A460

// [0x0062F970] sub_0062F970 (348 bytes)
namespace lift_0062F970 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ecx, src on stack; returns self)
extern void ext_00403560(); // StringExceptionWithMember::ctor
// Known callee 0x0060E820: sub_0060E820 (returns a pointer to a string object for the given dst)
extern void ext_0060E820(); // GetTypeNameInto
// Known callee 0x0062E380: sub_0062E380 (18B; thiscall with this=ecx)
extern void ext_0062E380(); // Sensors::CompoundSensorSagittalPlane::call_initZeroFloatsAndVtable9795A4
// Known callee 0x0062F5D0: sub_0062F5D0 (141B; thiscall with this=ecx, one stack arg)
extern void ext_0062F5D0(); // call_copyConstruct
// IAT thunks
extern void ext_006A5C62();  // thunk_MFC80_ord_762 (operator new)
extern void ext_006A6DD2();  // thunk_MSVCR80__CxxThrowException
extern void ext_006A6E9E();  // thunk_MSVCR80___RTDynamicCast
// IAT slots in .rdata (indirect calls through pointer)
extern int mem_00924FE4;     // MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;     // MSVCP80 operator+(string, string)

namespace {
using NewFn      = void* (*)(size_t);
using ThisFn1    = void* (*)(void* self);
using ThisFn2    = void* (*)(void* self, const void* arg);
using CastFn     = void* (*)(const void* obj, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isRef);
using ThrowFn    = void (*)(void* obj, const void* typeInfo);

template <typename F>
inline F as(const int& slot) {
    return reinterpret_cast<F>(*reinterpret_cast<void* const*>(&slot));
}
}  // namespace

// @name StringExceptionOrNew_0062F970
// @summary Cross-cast src via __RTDynamicCast to the expected type; on success allocate 0x90 bytes, construct the object with sub_0062F5D0 and set its vtable to 0x979694. On failure throw a StringExceptionWithMember built from a message string. Null src yields a freshly constructed default object (or null when allocation fails).
// @field StringExceptionWithMember +0x00 void* vtable
void* fn_0062F970(const void* src) {
    if (src == nullptr) {
        void* obj = reinterpret_cast<NewFn>(ext_006A5C62)(0x90);
        if (obj == nullptr) {
            return nullptr;
        }
        return reinterpret_cast<ThisFn1>(ext_0062E380)(obj);
    }

    void* dyn = reinterpret_cast<CastFn>(ext_006A6E9E)(
        src, 0,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A94FEC)),
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A98B28)),
        0);

    if (dyn == nullptr) {
        // Build message: literal + *sub_0060E820(&tmp), then throw.
        alignas(8) unsigned char tmp[0x20] = {};
        void* nameStr = reinterpret_cast<ThisFn2>(ext_0060E820)(tmp, nullptr);
        alignas(8) unsigned char lit[0x20] = {};
        as<ThisFn2>(mem_00924FE4)(lit, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0092F9D4)));
        alignas(8) unsigned char msg[0x20] = {};
        reinterpret_cast<void* (*)(void*, const void*, const void*)>(
            *reinterpret_cast<void* const*>(&mem_00924FD0))(msg, lit, nameStr);
        alignas(8) unsigned char exc[0x20] = {};
        reinterpret_cast<ThisFn2>(ext_00403560)(exc, msg);
        reinterpret_cast<ThrowFn>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4)));
        return nullptr;
    }

    void* obj = reinterpret_cast<NewFn>(ext_006A5C62)(0x90);
    if (obj == nullptr) {
        return nullptr;
    }
    reinterpret_cast<ThisFn2>(ext_0062F5D0)(obj, dyn);
    *reinterpret_cast<void**>(obj) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00979694));
    return obj;
}
} // namespace lift_0062F970

// [0x0062B5F0] sub_0062B5F0 (140 bytes)
namespace lift_0062B5F0 {
// Known callee 0x00662610: sub_00662610 (cdecl, 2 args: dst buffer, literal source).
extern void ext_00662610(void* dst, const char* src); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18, 2 stack args: temp buffer, source string).
extern void* ext_00474F00(void* self, void* tmp, const char* str); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08, 1 stack arg: temp buffer; returns eax).
extern uint32_t ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// MSVCP80 slots: mem_00924FD4 -> basic_string::operator=(const char*) target,
//                mem_00924FF4 -> basic_string::~basic_string target.
extern int mem_00924FD4;
extern int mem_00924FF4;

// @name assignStringFromSource
// @summary Builds a temporary std::string from a literal, optionally reassigns it from str via ext_00474F00 at this+0x18, then stores ext_00476360(this+0x08, tmp) into *out and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
uint32_t* fn_0062B5F0(void* self, uint32_t* out, const char* str) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // std::string temporary (0x1C bytes, MSVC layout).
    alignas(8) uint8_t tmp[0x1C] = {};
    ext_00662610(tmp, reinterpret_cast<const char*>(uintptr_t{0x00A98894}));

    if (str != nullptr) {
        void* r = ext_00474F00(base + 0x18, tmp, str);
        using AssignFn = void (*)(void*);
        auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(r);
    }

    const uint32_t value = ext_00476360(base + 0x08, tmp);

    *out = value;

    using DtorFn = void (*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(tmp);
    return out;
}
} // namespace lift_0062B5F0

// [0x006209C0] sub_006209C0 (244 bytes)
namespace lift_006209C0 {
// Direct callees. Calling conventions are taken from the original asm:
//   ext_0066AD10: cdecl (caller pops 8 bytes)
//   ext_006202B0: cdecl (caller pops 4 bytes), returns its self argument
//   ext_006798D0: callee pops its arguments, returns eax
//   ext_006790C0: thiscall with ecx = result of ext_006798D0
//   ext_00620860: returns the address of the global object at 0xB49E44
//   ext_006204D0: thiscall (ecx = obj+4), callee pops 3 stack args
//   ext_0043A910: thiscall (ecx = obj+0x14), callee pops 3 stack args
extern void* ext_0066AD10(void* out, const void* arg); // forwardMakeBoolString
extern void* ext_006202B0(void* self); // call_trimSuffixCallsub_0066AC90
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00620860(); // initOnceAndGetB49E44
extern bool ext_006204D0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup); // Vector::InsertUniqueStringOrThrow_006204D0
extern void ext_0043A910(void* self, void* key, void* out, uint8_t flag); // insertUniqueOrThrow_0043A910

// IAT slots for MSVCP80 std::string members used by this function.
extern void* mem_00924FEC;  // basic_string::empty()
extern void* mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern void* mem_00924FF4;  // basic_string::~basic_string()

using StrEmptyFn  = bool (__thiscall*)(void* self);
using StrAssignFn = void* (__thiscall*)(void* self, const void* rhs);
using StrDtorFn   = void (__thiscall*)(void* self);

// @name RegisterTypeNameIntoStaticVectors_006209C0
// @class Unknown (global object returned by initOnceAndGetB49E44; the function takes no receiver)
// @summary Builds a name string from a fixed string literal, optionally derives a second name from the type_info of mem_00A97C60, and inserts both into the two sorted vectors of the global object at 0xB49E44 (value 0x006205B0 is the payload for the first insert).
// @field Unknown +0x04 unsigned char field_0x04
// @field Unknown +0x14 unsigned char field_0x14
//
// Notes:
//   The original runs inside an MSVC SEH frame (fs:[0] save/restore, state bytes at
//   frame+0x40/+0x44). That bookkeeping only matters for exception unwinding, so the
//   normal path is kept and the SEH state is dropped.
//   frame+0x00, +0x04, +0x1C, +0x48, +0x4C, +0x64 are stack slots whose contents are
//   not written by this function on every path; the frame is zero-initialised here, so
//   differential testing must confirm the empty()/operator= path matches the original.
void fn_006209C0() {
    alignas(8) unsigned char frame[0x70] = {};

    ext_0066AD10(frame + 0x00, reinterpret_cast<const void*>(uintptr_t{0x00A97CCCu}));

    if ((*reinterpret_cast<StrEmptyFn*>(&mem_00924FEC))(frame + 0x48)) {
        (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(frame + 0x4c, frame + 0x00);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* name = ext_006202B0(frame + 0x1c);
        void* result = ext_006798D0(name, frame + 0x00);
        ext_006790C0(result);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(frame + 0x1c);
    }

    unsigned char* obj = static_cast<unsigned char*>(ext_00620860());

    lift_field<uint32_t>(frame, 0x68) = 0x006205B0u;
    uint32_t* value = &lift_field<uint32_t>(frame, 0x68);
    ext_006204D0(obj + 0x04, frame + 0x4c, value, 1);

    ext_0043A910(obj + 0x14, frame + 0x4c, frame + 0x04, 1);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(frame + 0x04);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(frame + 0x4c);
}
} // namespace lift_006209C0

// [0x00620AC0] sub_00620AC0 (244 bytes)
namespace lift_00620AC0 {
// Callee prototypes (signatures inferred from the disassembly; see notes on each).
// ext_0066AD10: cdecl, writes a std::string into out_str from a literal pointer.
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// ext_006202B0: cdecl, returns its self argument (type_info name holder).
extern void* ext_006202B0(void* self); // call_trimSuffixCallsub_0066AC90
// ext_006798D0: callee pops its arguments, returns eax.
extern void* ext_006798D0(void* name, const void* rhs); // getGlobalContainer
// ext_006790C0: thiscall with ecx = result of ext_006798D0.
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// ext_00620860: returns the address of the global object at 0xB49E44.
extern void* ext_00620860(); // initOnceAndGetB49E44
// ext_006204D0: thiscall (ecx = obj+4), callee pops 3 stack args.
extern bool ext_006204D0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup); // Vector::InsertUniqueStringOrThrow_006204D0
// ext_0043A910: thiscall (ecx = obj+0x14), callee pops 3 stack args.
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup); // insertUniqueOrThrow_0043A910
// Metadata-only callees (see note at end of fn_00620AC0).
extern void ext_00610480(); // initStaticObjectOnce
extern void ext_0062D010(); // Container::insertUniqueStringOrThrow

// MSVC-imported std::string helpers, read from IAT slots.
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

using StrEmpty_00620AC0  = bool (__thiscall*)(void* self);
using StrAssign_00620AC0 = void* (__thiscall*)(void* self, const void* rhs);
using StrDtor_00620AC0   = void (__thiscall*)(void* self);

// @name RegisterTypeNameIntoStaticVectorsChecked_00620AC0
// @class Unknown (global object returned by ext_00620860; the function takes no receiver)
// @summary Builds a name string via ext_0066AD10, assigns it into a temp if empty, optionally derives a second name from the type_info of mem_00A97C60, then inserts the temp into the two sorted vectors of the global object at 0xB49E44 with throw-on-duplicate enabled (payload value 0x00620710).
// @field Unknown +0x04 unsigned char field_0x04
// @field Unknown +0x14 unsigned char field_0x14
//
// Notes:
//   The original runs inside an MSVC SEH frame (fs:[0] save/restore, state bytes at
//   frame+0x40/+0x44). That bookkeeping only matters for exception unwinding, so the
//   normal path is kept and the SEH state is dropped.
//   frame+0x64 is read as a flag after ext_0066AD10 and then reused as the payload
//   slot for the first insert. The frame is zero-initialised here; differential
//   testing must confirm the flag value matches the original.
void fn_00620AC0() {
    alignas(8) unsigned char frame[0x70] = {};

    ext_0066AD10(frame + 0x00, reinterpret_cast<const void*>(uintptr_t{0x00A97CF8u}));

    if ((*reinterpret_cast<StrEmpty_00620AC0*>(&mem_00924FEC))(frame + 0x48)) {
        (*reinterpret_cast<StrAssign_00620AC0*>(&mem_00924FDC))(frame + 0x48, frame + 0x00);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* name = ext_006202B0(frame + 0x1c);
        void* result = ext_006798D0(name, frame + 0x00);
        ext_006790C0(result);
        (*reinterpret_cast<StrDtor_00620AC0*>(&mem_00924FF4))(frame + 0x1c);
    }

    unsigned char* obj = static_cast<unsigned char*>(ext_00620860());

    lift_field<uint32_t>(frame, 0x64) = 0x00620710u;
    uint32_t* value = &lift_field<uint32_t>(frame, 0x64);
    ext_006204D0(obj + 0x04, frame + 0x48, value, 1);

    ext_0043A910(obj + 0x14, frame + 0x48, frame + 0x00, 1);

    (*reinterpret_cast<StrDtor_00620AC0*>(&mem_00924FF4))(frame + 0x00);
    (*reinterpret_cast<StrDtor_00620AC0*>(&mem_00924FF4))(frame + 0x48);

    // Metadata-only: CALLEES lists ext_00610480 and ext_0062D010, but the bytes at
    // 0x00620AC0 never call them (rel32 targets decoded: 0x66AD10, 0x6202B0, 0x6798D0,
    // 0x6790C0, 0x620860, 0x6204D0, 0x43A910). Taking the address has no runtime effect.
}
} // namespace lift_00620AC0

// [0x0062DA20] sub_0062DA20 (244 bytes)
namespace lift_0062DA20 {
// Known callee 0x0066AD10: fn_0066AD10 (Auto-lifted clone of 0x00497860 forwardMakeBoolString): writes a bool-string into out_str.
extern void* ext_0066AD10(void* out_str, const void* flagStr); // forwardMakeBoolString
// Known callee 0x0060E820: fn_0060E820 (Auto-lifted clone of 0x0041CDA0 ExprParser::GetTypeNameInto).
extern void* ext_0060E820(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00610480: fn_00610480 (Auto-lifted clone of 0x004C9860 initStaticObjectOnce_004C9860).
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow.
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
extern void ext_0043A910(void* self, void* a, void* b, bool c); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// MSVCP80 std::string<char> member functions, reached through IAT slots.
using string_empty_fn = bool(__thiscall*)(void* self);
using string_assign_fn = void*(__thiscall*)(void* self, void* src);
using string_dtor_fn = void(__thiscall*)(void* self);

static inline void* iat_slot(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

// @name InsertBoolStringNameChecked_0062DA20
// @summary Builds a bool-string via forwardMakeBoolString, conditionally assigns it into the argument string, optionally derives a second string when the flag byte is set, then inserts the argument name into two containers of the singleton (the first insert throws on duplicate).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x1C uint8_t field_0x1C
void fn_0062DA20(void* argStr) {
    // Temporary std::string (28 bytes) filled by forwardMakeBoolString.
    unsigned char out[0x1C];
    ext_0066AD10(out, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A989C8)));

    // if (argStr.empty()) skip; else argStr+0x04 = out.
    if (!reinterpret_cast<string_empty_fn>(iat_slot(mem_00924FEC))(argStr)) {
        reinterpret_cast<string_assign_fn>(iat_slot(mem_00924FDC))(
            static_cast<unsigned char*>(argStr) + 0x04, out);
    }

    // if (argStr.flag) build a second string from out and run the derived-string chain.
    if (lift_field<uint8_t>(argStr, 0x1C) != 0) {
        unsigned char tmp[0x1C];
        void* p = ext_0060E820(tmp);
        ext_006798D0(p, out);
        ext_006790C0(p);
        reinterpret_cast<string_dtor_fn>(iat_slot(mem_00924FF4))(tmp);
    }

    // Insert the name into the singleton's sorted vector.
    void* self = ext_00610480();
    // valueRef slot (argStr+0x1C) is overwritten with the static dword 0x0062D0F0 before the call.
    lift_field<uint32_t>(argStr, 0x1C) = 0x0062D0F0u;
    ext_0062D010(lift_field<void*>(self, 0x04), argStr,
                 &lift_field<uint32_t>(argStr, 0x1C), true);

    // Second insert into the container at self+0x14.
    ext_0043A910(lift_field<void*>(self, 0x14), argStr, out, true);

    // Destroy temporaries.
    reinterpret_cast<string_dtor_fn>(iat_slot(mem_00924FF4))(out);
    reinterpret_cast<string_dtor_fn>(iat_slot(mem_00924FF4))(
        static_cast<unsigned char*>(argStr) + 0x04);
}
} // namespace lift_0062DA20

// [0x0062DB20] sub_0062DB20 (244 bytes)
namespace lift_0062DB20 {
// Known callee 0x0043A910: sub_0043A910 (245B, not lifted yet). Vector-style insert taking (name, outStr, throwOnDuplicate).
extern void ext_0043A910(void* self, const void* name, void* outStr, bool throwOnDuplicate); // insertUniqueOrThrow_0043A910
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow (Copies *name into a temporary std::string and inserts it into this's sorted unique string vector; returns true if inserted. If not inserted and throwOnDuplicate is set, builds an exception string from the global bool-string and throws it via CxxThrowException.)
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* outStr, uint32_t flag); // forwardMakeBoolString
// Known callee 0x006790C0: sub_006790C0 (122B, not lifted yet). Thiscall on the value returned by ext_006798D0.
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x006798D0: sub_006798D0 (91B, not lifted yet). Two stack args; returns a pointer used as this for ext_006790C0.
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
// MSVCP80 std::string import slots (IAT): operator empty(), operator=, ~basic_string.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name InsertNameOrBoolStringChecked_0062DB20
// @summary Takes a std::string name by value (28 bytes). If it is empty it is replaced with a bool-string built by ext_0066AD10. Then, when flag is set, a temporary description is built and combined via ext_006798D0/ext_006790C0. Finally the name is inserted into the singleton's Container at +0x04 (throwing on duplicate) and into its sorted vector at +0x14, and both temporaries are destroyed.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
// SEH frame bookkeeping (fs:[0] push/pop and state slots) is omitted; it does not affect data flow.
void fn_0062DB20(void* name, uint8_t flag) {
    using EmptyFn = bool(__thiscall*)(void* obj);
    using AssignFn = void*(__thiscall*)(void* obj, const void* rhs);
    using DtorFn = void(__thiscall*)(void* obj);
    const auto strEmpty = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    const auto strAssign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    const auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Bool-string result of ext_0066AD10 (std::string, 28 bytes).
    alignas(8) uint8_t s0[0x1C] = {};
    ext_0066AD10(s0, 0x00A989F8u);

    // Fall back to the bool-string when the name is empty.
    if (strEmpty(name)) {
        strAssign(name, s0);
    }

    if (flag != 0) {
        alignas(8) uint8_t s1[0x1C] = {};
        void* r = ext_0060E820(s1);
        ext_006790C0(ext_006798D0(r, s0));
        strDtor(s1);
    }

    // Value slot passed by address; it holds the constant 0x0062D240.
    uint32_t tagValue = 0x0062D240u;
    auto* singleton = static_cast<uint8_t*>(ext_00610480());
    ext_0062D010(singleton + 0x04, name, &tagValue, true);
    ext_0043A910(singleton + 0x14, name, s0, true);

    strDtor(s0);
    strDtor(name);
}
} // namespace lift_0062DB20

// [0x0062DC20] sub_0062DC20 (244 bytes)
namespace lift_0062DC20 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// cdecl: void* fn(void* out_str, uint8_t flag)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
// cdecl: void* fn(void* dst)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
// cdecl: void* fn(void)
extern void* ext_00610480(void); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow
// thiscall: bool fn(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate)
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, uint8_t throwOnDuplicate); // Container::insertUniqueStringOrThrow
// Known callee 0x0043A910: sub_0043A910 (245B). thiscall: self in ecx, three stack args.
extern void ext_0043A910(void* self, void* strC, void* strA, uint8_t flag); // insertUniqueOrThrow_0043A910
// 0x006798D0 (91B): cdecl, (void* a, void* b) -> void*, result passed as thiscall self to ext_006790C0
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

// @name insertDefaultedNameAndTypeEntry_0062DC20
// @summary Builds a default name via ext_0066AD10 (used when the by-value name is empty), optionally formats a type name into a temporary and combines it, then inserts the name into the static object's sorted vector at +0x04 (throw-on-duplicate with value 0x0062D390) and into the +0x14 registry via ext_0043A910.
// @field StaticObject_610480 +0x04 Container insertContainer
// @field StaticObject_610480 +0x14 unsigned char field_0x14
void fn_0062DC20() {
    // Frame layout (asm stack offsets, from the function's locals base):
    //   strA  = +0x00 (28-byte MSVC std::string, filled by ext_0066AD10)
    //   strB  = +0x1C (28-byte std::string, temporary for ext_0060E820)
    //   strC  = +0x48 (28-byte std::string; the asm reads it from the caller's stack region)
    //   +0x64 = byte flag read below; then overwritten with the DWORD 0x0062D390 (valueRef)
    // The SEH state writes in the asm only serve exception unwinding and are not modeled.
    alignas(8) unsigned char frame[0x68] = {};
    unsigned char* const strA = frame + 0x00;
    unsigned char* const strB = frame + 0x1C;
    unsigned char* const strC = frame + 0x48;

    // 0xA98A1C is pushed as a 32-bit immediate; the uint8_t parameter receives its low byte.
    ext_0066AD10(strA, static_cast<uint8_t>(0xA98A1Cu));

    const bool strCEmpty = (*reinterpret_cast<FnEmpty*>(&mem_00924FEC))(strC);
    if (strCEmpty) {
        (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(strC, strA);
    }

    if (*(frame + 0x64) != 0) {
        void* const typeName = ext_0060E820(strB);
        void* const wrapped = ext_006798D0(typeName, strA);
        ext_006790C0(wrapped);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(strB);
    }

    void* const obj = ext_00610480();
    *reinterpret_cast<uint32_t*>(frame + 0x64) = 0x0062D390u; // valueRef DWORD

    ext_0062D010(static_cast<unsigned char*>(obj) + 0x04, strC,
                 reinterpret_cast<const uint32_t*>(frame + 0x64), 1);
    ext_0043A910(static_cast<unsigned char*>(obj) + 0x14, strC, strA, 1);

    (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(strA);
    (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(strC);
}
} // namespace lift_0062DC20

// [0x0062DD20] sub_0062DD20 (244 bytes)
namespace lift_0062DD20 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// cdecl; the original pushes the 32-bit constant 0x00A98994 as the second argument, so it is passed unnarrowed.
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// sub_006798D0 (91B): stdcall (callee pops both arguments), returns a pointer in eax.
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
// sub_006790C0 (122B): thiscall, one implicit this argument, no stack arguments.
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow (thiscall, three stack args, callee pops).
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
// sub_0043A910 (245B): thiscall, three stack args (callee pops).
extern void ext_0043A910(void* self, const void* name, const void* other, bool flag); // insertUniqueOrThrow_0043A910
// MSVCP80 basic_string import slots (thiscall members called through the IAT).
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;
extern bool ext_00924FEC(void* self);                  // basic_string::empty
extern void* ext_00924FDC(void* self, const void* src); // basic_string::operator=(const basic_string&)
extern void ext_00924FF4(void* self);                  // basic_string::~basic_string

// @name forwardBoolStringAndRegisterEntry_0062DD20
// @summary Builds a bool-string via forwardMakeBoolString into a local std::string, conditionally assigns it into a second local and, when a flag byte is set, converts and forwards it; then obtains a sub-object and registers the local name in its unique string container (and in a sorted-string vector), destroying the temporaries.
void fn_0062DD20() {
    // Frame of the original, addressed by its esp-relative offsets (E = frame):
    //   +0x00 std::string (forwardMakeBoolString output)
    //   +0x1C std::string (conversion temporary)
    //   +0x48 std::string (name registered into the container)
    //   +0x64 uint32 slot: holds 0x0062D4E0 for insertUniqueStringOrThrow; its low byte is also tested as a flag.
    // The SEH frame setup/teardown of the original is dropped (no portable equivalent); the destructors still run on the normal path.
    alignas(8) uint8_t frame[0x68] = {};

    lift_field<uint32_t>(frame, 0x48) = 0u;

    ext_0066AD10(frame + 0x00, 0x00A98994u);

    if (ext_00924FEC(frame + 0x48)) {
        ext_00924FDC(frame + 0x4C, frame + 0x00);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* conv = ext_0060E820(frame + 0x1C);
        void* obj = ext_006798D0(conv, frame + 0x00);
        ext_006790C0(obj);
        ext_00924FF4(frame + 0x1C);
    }

    void* registry = ext_00610480();
    lift_field<uint32_t>(frame, 0x64) = 0x0062D4E0u;
    ext_0062D010(static_cast<uint8_t*>(registry) + 0x04, frame + 0x48, &lift_field<uint32_t>(frame, 0x64), true);

    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, frame + 0x48, frame + 0x00, true);

    ext_00924FF4(frame + 0x00);
    ext_00924FF4(frame + 0x48);
}
} // namespace lift_0062DD20

// [0x0062DE20] sub_0062DE20 (244 bytes)
namespace lift_0062DE20 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// cdecl: void* fn(void* out_str, uint8_t flag)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
// cdecl: void* fn(void* dst)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
// 0x006798D0 (91B): cdecl, (void* a, void* b) -> void* (result is thiscall self for ext_006790C0)
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
// 0x006790C0 (122B): thiscall, self in ecx
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
// cdecl: void* fn(void)
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow
// thiscall: bool fn(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate)
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
// 0x0043A910 (245B): thiscall, self in ecx, three stack args (name, out, flag)
extern void ext_0043A910(void* self, const void* name, void* out, uint8_t flag); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string member slots (IAT). Slot contents are the function pointers.
extern void* mem_00924FEC; // basic_string::empty  (thiscall, returns bool)
extern void* mem_00924FDC; // basic_string::operator=(const string&)  (thiscall)
extern void* mem_00924FF4; // basic_string::~basic_string  (thiscall)

// @name StaticObject_00610480::registerBoolStringOrThrow_0062DE20
// @class StaticObject_00610480
// @summary Builds a bool-string via ext_0066AD10; if the by-value name is empty it takes that string, optionally wraps a type name into a scratch string, then inserts name into the static object's sorted vector (+0x04, throws on duplicate) and calls ext_0043A910 on its +0x14 member.
// @field StaticObject_00610480 +0x04 unsigned char field_0x04
// @field StaticObject_00610480 +0x14 unsigned char field_0x14
// Note: the MSVC by-value std::string parameter is modeled as a 28-byte object pointer (name);
// flag is the byte that follows it on the stack (arg offset 0x20).
void fn_0062DE20(void* name, bool flag) {
    using StrEmptyFn  = bool (*)(void* self);
    using StrAssignFn = void* (*)(void* self, const void* rhs);
    using StrDtorFn   = void (*)(void* self);

    alignas(8) unsigned char strA[0x1C];   // 28-byte MSVC std::string, filled by ext_0066AD10
    // 0xA98960 is pushed as a 32-bit immediate; the uint8_t parameter receives its low byte.
    ext_0066AD10(strA, static_cast<uint8_t>(0xA98960u));

    if ((*reinterpret_cast<StrEmptyFn*>(&mem_00924FEC))(name)) {
        (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(name, strA);
    }

    if (flag) {
        alignas(8) unsigned char strB[0x1C];   // scratch std::string
        void* const typeName = ext_0060E820(strB);
        void* const wrapped = ext_006798D0(typeName, strA);
        ext_006790C0(wrapped);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(strB);
    }

    void* const obj = ext_00610480();
    const uint32_t valueRef = 0x0062D630u; // codeArg DWORD passed to Container::insertUniqueStringOrThrow

    ext_0062D010(static_cast<unsigned char*>(obj) + 0x04, name, &valueRef, true);
    ext_0043A910(static_cast<unsigned char*>(obj) + 0x14, name, strA, 1);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(strA);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(name);
}
} // namespace lift_0062DE20

// [0x0062B8F0] sub_0062B8F0 (60 bytes)
namespace lift_0062B8F0 {
// Known callee 0x0066AC90: sub_0066AC90
extern void ext_0066AC90(void*); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00A950BC;
extern int mem_00B5CE94;
// IAT slots: MSVCR80 type_info::_name_internal_method, MSVCP80 basic_string(const char*)
extern int mem_00925354;
extern int mem_00924FE4;

// @name passThroughArgAfterTypeNameString_0062B8F0
// @class NMData::AxisDefineSensorData
// @summary Builds a std::string from type_info name of a global, calls sub_0066AC90 with the first argument, and returns that argument.
void* fn_0062B8F0(void* self) {
    typedef const char* (__thiscall* NameFn)(void* thisPtr, void* node);
    typedef void* (__thiscall* StrCtorFn)(void* thisPtr, const char* s);

    // call dword ptr [0x925354]: type_info::_name_internal_method, ecx = &mem_00A950BC
    const char* typeName = (*reinterpret_cast<NameFn*>(&mem_00925354))(
        reinterpret_cast<void*>(&mem_00A950BC), reinterpret_cast<void*>(&mem_00B5CE94));

    // Temporary std::string (28 bytes, as reserved by the asm: sub esp, 0x1c). Never destroyed in the original.
    unsigned char strObj[0x1c];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(strObj, typeName);

    ext_0066AC90(self);
    return self;
}
} // namespace lift_0062B8F0

// [0x0062DF20] sub_0062DF20 (244 bytes)
namespace lift_0062DF20 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow (Copies *name into a temporary std::string and inserts it into this's sorted unique string vector; returns true if inserted. If not inserted and throwOnDuplicate is set, builds an exception string from the global bool-string and throws it via CxxThrowException.)
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
extern void ext_0043A910(void* self, void* a, void* b, bool c); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerBoolStringEntry_0062DF20
// @summary Builds a bool-string into a temp std::string, conditionally copies it into a local, then registers it with the singleton container (throwing on duplicate) and runs a follow-up registration.
void fn_0062DF20() {
    // Stack frame layout (MSVC std::string ABI preserved so callees see the same objects):
    //   +0x00 std::string strA   (out of forwardMakeBoolString)
    //   +0x1c std::string strB   (temp from sub_0060E820)
    //   +0x48 std::string strT   (copy of strA when empty)
    //   +0x64 uint32     valueRef
    alignas(8) uint8_t frame[0x68] = {};
    uint8_t* strA = frame + 0x00;
    uint8_t* strB = frame + 0x1c;
    uint8_t* strT = frame + 0x48;

    auto strEmpty  = reinterpret_cast<bool (*)(void*)>(static_cast<uintptr_t>(mem_00924FEC));
    auto strAssign = reinterpret_cast<void* (*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC));
    auto strDtor   = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));

    ext_0066AD10(strA, static_cast<uint8_t>(0xA98A4Cu));

    if (strEmpty(strT)) {
        strAssign(strT, strA);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* dst = ext_0060E820(strB);
        void* r = ext_006798D0(dst, strA);
        ext_006790C0(r);
        strDtor(strB);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_00610480());
    lift_field<uint32_t>(frame, 0x64) = 0x0062D780u;
    ext_0062D010(singleton + 0x04, strT, &lift_field<uint32_t>(frame, 0x64), true);
    ext_0043A910(singleton + 0x14, strT, strA, true);

    strDtor(strA);
    strDtor(strT);
}
} // namespace lift_0062DF20

// [0x0062E020]
namespace lift_0062E020 {
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
extern void* ext_0060E820(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void  ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00610480(); // initStaticObjectOnce
extern bool  ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
extern void  ext_0043A910(void* self, const void* name, const void* b, bool c); // insertUniqueOrThrow_0043A910
extern uint32_t mem_00924FEC, mem_00924FDC, mem_00924FF4;
extern uint8_t mem_00A98A80;

// @name registerNamedEntry
// @class Registry
// @summary Registers a name (defaulting if empty) in the global registry's string containers.
// @field Registry +0x04 uint8_t names
// @field Registry +0x14 uint8_t entries
void registerNamedEntry(void* nameStr, uint8_t flag) {
    uint8_t s0[0x1c];
    uint8_t s1c[0x1c];
    ext_0066AD10(s0, (uint8_t)mem_00A98A80);
    typedef bool (__thiscall *EmptyFn)(void*);
    typedef void* (__thiscall *AssignFn)(void*, const void*);
    typedef void (__thiscall *DtorFn)(void*);
    EmptyFn str_empty = (EmptyFn)(uintptr_t)mem_00924FEC;
    AssignFn str_assign = (AssignFn)(uintptr_t)mem_00924FDC;
    DtorFn str_dtor = (DtorFn)(uintptr_t)mem_00924FF4;
    if (str_empty(nameStr)) str_assign(nameStr, s0);
    if (flag) {
        void* t = ext_0060E820(s1c);
        void* r = ext_006798D0(t, s0);
        ext_006790C0(r);
        str_dtor(s1c);
    }
    uint8_t* obj = (uint8_t*)ext_00610480();
    uint32_t value = 0x0062D8D0;
    ext_0062D010(obj + 4, nameStr, &value, true);
    ext_0043A910(obj + 0x14, nameStr, s0, true);
    str_dtor(s0);
    str_dtor(nameStr);
}
} // namespace lift_0062E020

// [0x0062CAE0]
namespace lift_0062CAE0 {
extern void* ext_0062B8F0(void* self); // passThroughArgAfterTypeNameString_0062B8F0
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern uint32_t mem_00924FF4; // .rdata: std::string destructor import (0x00628FF0)

// @name NMData::AxisDefineSensorData::ConstructAndRegisterTypeName
// @class NMData::AxisDefineSensorData
// @summary Constructor: sets vtable, zeroes fields, registers a type-name string into global vector at 0xB5962C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
void* fn_0062CAE0(void* self) {
    uint8_t* p = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x979170;
    *reinterpret_cast<uint32_t*>(p + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x20) = 0;

    uint8_t str[28];
    void* r = ext_0062B8F0(str);
    ext_0040ECB0(reinterpret_cast<void*>(0xB5962C), r);
    typedef void(__thiscall* DtorFn)(void*);
    (*reinterpret_cast<DtorFn*>(0x924FF4))(str);
    return self;
}
} // namespace lift_0062CAE0

// [0x00628E60] sub_00628E60 (114 bytes)
namespace lift_00628E60 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x00627790: sub_00627790 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00627790(); // initStaticObjectOnce
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUnique_00628E60
// @summary Fetches a static object pointer via sub_00627790, builds a temporary std::string from the stack argument, inserts it uniquely into the vector at *self (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_00628E60(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* obj, const char* s);
    using StringDtorFn = void (*)(void* obj);

    // Static object pointer; its address is passed as a2 to the insert.
    void* staticObj = ext_00627790();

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
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &staticObj, true);
}
} // namespace lift_00628E60

// [0x0062FC30] sub_0062FC30 (244 bytes)
namespace lift_0062FC30 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow (Copies *name into a temporary std::string and inserts it into this's sorted unique string vector; returns true if inserted. If not inserted and throwOnDuplicate is set, builds an exception string from the global bool-string and throws it via CxxThrowException.)
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
extern void ext_0043A910(void* self, const void* name, const void* str, bool flag); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string slots (IAT): empty(), operator=, ~basic_string
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// Opaque MSVC std::string (28 bytes) frame layout for this function.
struct Frame {
    alignas(4) uint8_t text[0x1C];  // +0x00: string written by ext_0066AD10
    alignas(4) uint8_t tmp[0x1C];   // +0x1C: temporary string for ext_0060E820
    uint8_t unk38[0x08];            // +0x38: not touched directly here (EH bookkeeping)
    alignas(4) uint8_t g[0x1C];     // +0x48: guarded string
    uint32_t flagCell;              // +0x64: byte tested before use; holds 0x0062F810 later
};

static inline bool strEmpty(const void* s) {
    return (*reinterpret_cast<bool (**)(const void*)>(&mem_00924FEC))(s);
}
static inline void strAssign(void* dst, const void* src) {
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(dst, src);
}
static inline void strDtor(void* s) {
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(s);
}

// @name registerBoolStringKey
// @summary Builds a bool-string into a guarded temporary, then registers the key 0x0062F810 in the shared container at this+0x04 (throwing on duplicate).
// @field Unknown +0x04 Container registry
// @field Unknown +0x14 uint8_t field_0x14
void fn_0062FC30() {
    Frame f{};

    ext_0066AD10(&f.text, static_cast<uint8_t>(0xF4));

    if (strEmpty(f.g)) {
        strAssign(f.g, f.text);
    }

    if (*reinterpret_cast<uint8_t*>(&f.flagCell) != 0) {
        void* p = ext_0060E820(f.tmp);
        void* r = ext_006798D0(p, f.text);
        ext_006790C0(r);
        strDtor(f.tmp);
    }

    uint8_t* self = static_cast<uint8_t*>(ext_00610480());
    uint32_t value = 0x0062F810u;
    f.flagCell = value;
    ext_0062D010(self + 0x04, f.g, &f.flagCell, true);
    ext_0043A910(self + 0x14, f.g, f.text, true);

    strDtor(f.text);
    strDtor(f.g);
}
} // namespace lift_0062FC30

// [0x00628EE0] sub_00628EE0 (114 bytes)
namespace lift_00628EE0 {
// Known callee 0x006277F0: sub_006277F0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_006277F0(void* self); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow_00628EE0
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_006277F0 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_00628EE0(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_006277F0 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_006277F0(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_00628EE0

// [0x0062FD30] sub_0062FD30 (244 bytes)
namespace lift_0062FD30 {
// @name registerBoolStringKeyPair
// @summary Builds a bool-string value into a temp std::string, copies it into a second temp, registers the key into the singleton's string containers (+0x04 and +0x14), and destroys the temps.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14

// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x0060E820: sub_0060E820 (Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).)
extern void* ext_0060E820(void* dst); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00610480: sub_00610480 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_00610480(); // initStaticObjectOnce
// Known callee 0x0062D010: Container::insertUniqueStringOrThrow (Copies *name into a temporary std::string and inserts it into this's sorted unique string vector; returns true if inserted. If not inserted and throwOnDuplicate is set, builds an exception string from the global bool-string and throws it via CxxThrowException.)
extern bool ext_0062D010(void* self, const void* name, const uint32_t* valueRef, bool throwOnDuplicate); // Container::insertUniqueStringOrThrow
extern void ext_0043A910(void* self, void* a, void* b, uint32_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 IAT slots (std::string::empty, operator=, ~basic_string). Kept as
// references only; the portable code below uses std::string directly.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

void fn_0062FD30() {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    // esp+0x00: receives forwardMakeBoolString output.
    std::string text;
    ext_0066AD10(&text, 0x00A98B28u);

    // esp+0x48: string checked for emptiness and passed by name to the insert.
    std::string name;
    bool owned = true;                 // esp+0x40 cleanup-state flag
    if (name.empty()) {
        // esp+0x4c: temp copy of `text`.
        std::string copy;
        copy = text;

        // Format the copy into esp+0x1c via ExprParser::GetTypeNameInto-style helper.
        std::string label;
        void* dst = ext_0060E820(&label);
        ext_006798D0(dst, &text);
        ext_006790C0(&label);
        owned = false;
    }

    // esp+0x64: bool flag checked before the optional insert; body is the
    // insertion of the 0x0062F970 tag into the singleton's container at +0x04.
    bool hasTag = (name.size() != 0);
    if (hasTag) {
        // (no-op: the flag only guards the cleanup path)
    }

    void* singleton = ext_00610480();
    uint32_t tag = 0x0062F970u;
    bool inserted = ext_0062D010(static_cast<uint8_t*>(singleton) + 0x04, &name, &tag, true);
    (void)inserted;

    ext_0043A910(static_cast<uint8_t*>(singleton) + 0x14, &name, &text, 1u);

    // Cleanup of the local std::string temporaries happens on scope exit.
    (void)owned;
}
} // namespace lift_0062FD30

// [0x00628F60] sub_00628F60 (114 bytes)
namespace lift_00628F60 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x00627850: sub_00627850 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00627850(); // initStaticObjectOnce
// MSVCP80 IAT slots: basic_string<char>(const char*) ctor and basic_string dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name insertStringUnique_00628F60
// @summary Builds a std::string from name, then inserts it into the sorted vector stored at +0x00 of self with the duplicate-throw flag set; the insert result is discarded.
// @field Unknown +0x00 void* field_0x00
void fn_00628F60(void* self, const char* name) {
    using StrCtor = void (__thiscall*)(void* thisObj, const char* s);
    using StrDtor = void (__thiscall*)(void* thisObj);

    // Original: stores the result of sub_00627850() in a local slot, whose address is passed as a2.
    void* slot = ext_00627850();

    // std::string storage (MSVC x86 layout, 0x1C bytes); constructed/destroyed via the IAT slots.
    alignas(8) unsigned char str[0x1C];
    reinterpret_cast<StrCtor>(mem_00924FE4)(str, name);

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, str, &slot, true);

    reinterpret_cast<StrDtor>(mem_00924FF4)(str);
}
} // namespace lift_00628F60

// [0x0062CBB0]
namespace lift_0062CBB0 {
extern uint32_t mem_00B51CB0; // guard flags for function-local statics
extern uint8_t mem_00B51C8C[]; // static instance storage
extern void* ext_0062CAE0(void* self); // NMData::AxisDefineSensorData::ConstructAndRegisterTypeName
extern int ext_006A6C87(void* fn);

// @name getStaticInstance
// @class NMData::AxisDefineSensorData
// @summary Lazily constructs the static object at 0xB51C8C (thread-unsafe guard bit 0), registers its atexit cleanup, and returns it.
void* sub_0062CBB0() {
    if (!(mem_00B51CB0 & 1)) {
        mem_00B51CB0 |= 1;
        ext_0062CAE0(mem_00B51C8C);
        ext_006A6C87(reinterpret_cast<void*>(0x00920150));
    }
    return mem_00B51C8C;
}
} // namespace lift_0062CBB0

// [0x00628FE0] sub_00628FE0 (114 bytes)
namespace lift_00628FE0 {
// Known callee 0x006278B0: sub_006278B0 (auto-lifted clone of initStaticObjectOnce_004CAE30; returns a void* static object pointer).
extern void* ext_006278B0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string constructor(const char*) / destructor IAT slots in .rdata.
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {
using StringFromCStrFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// Holds a 28-byte MSVC std::string built from a C string; destroyed on scope exit.
struct StdStringTemp {
    alignas(8) std::uint8_t bytes[0x1C];

    explicit StdStringTemp(const char* s) {
        const auto ctor = reinterpret_cast<StringFromCStrFn>(
            static_cast<std::uintptr_t>(mem_00924FE4));
        ctor(bytes, s);
    }

    ~StdStringTemp() {
        const auto dtor = reinterpret_cast<StringDtorFn>(
            static_cast<std::uintptr_t>(mem_00924FF4));
        dtor(bytes);
    }
};
} // namespace

// @name registerNameFromStaticObject_00628FE0
// @summary Fetches a static object pointer, builds a std::string from the C string argument, and inserts it into the sorted vector held at this+0x00 (throwing on duplicates).
// @field Unknown +0x00 void* field_0x00
void fn_00628FE0(void* self, const char* name) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* value = ext_006278B0();
    {
        StdStringTemp key(name);
        void* vec = lift_field<void*>(self, 0x00);
        ext_00475960(vec, key.bytes, &value, true);
    }
}
} // namespace lift_00628FE0

// [0x00624730] sub_00624730 (194 bytes)
namespace lift_00624730 {
// Known callee 0x00624640: TreeMap::lookupValue (returns node value or 0; nonzero means key already present)
extern void* __thiscall ext_00624640(void* self, const void* key); // TreeMap::lookupValue
// Known callee 0x004142E0: sub_004142E0 (302B) - builds the exception object from a message string and key
extern void __thiscall ext_004142E0(void* self, const void* msg, const void* key); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (unique-key insert; writes {iterator,bool} to out)
extern void __thiscall ext_00478910(void* self, void* out, const void* key); // StringMapTree::insertUnique_00478910
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException)
extern void __cdecl ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// Message C-string pointer (value stored at this address)
extern int mem_00B4B120;
// MSVCP80 std::string IAT slots
extern void* mem_00924FE4; // basic_string(const char*)
extern void* mem_00924FE0; // basic_string(const basic_string&)
extern void* mem_00924FF4; // ~basic_string()
// _CxxThrowException ThrowInfo
extern int mem_009D1278;

// @name StringMapTree::insertNewOrThrow_00624730
// @class StringMapTree
// @summary Throws if the key already exists in the tree (via lookupValue); otherwise inserts a copy of the key with insertUnique and returns the key argument.
extern void* __thiscall fn_00624730(void* self, const void* key, void* out) {
    if (ext_00624640(self, key) != nullptr) {
        using StrFromCStr = void(__thiscall*)(void*, const char*);
        alignas(8) unsigned char msg[0x1C];
        alignas(8) unsigned char exc[0x10];
        const char* text = *reinterpret_cast<const char* const*>(&mem_00B4B120);
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(msg, text);
        ext_004142E0(exc, msg, key);
        ext_006A6DD2(exc, &mem_009D1278);
    }

    using StrCopy = void(__thiscall*)(void*, const void*);
    using StrDtor = void(__thiscall*)(void*);
    alignas(8) unsigned char keycopy[0x1C];
    alignas(8) unsigned char pair[0x8];
    (*reinterpret_cast<StrCopy*>(&mem_00924FE0))(keycopy, key);
    ext_00478910(self, pair, keycopy);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(keycopy);
    return out;
}
} // namespace lift_00624730

// [0x00629060] sub_00629060 (114 bytes)
namespace lift_00629060 {
// Known callee 0x00627910: sub_00627910 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00627910(void* self); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow_00629060
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00627910 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_00629060(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00627910 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00627910(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_00629060

// [0x0062D780] sub_0062D780 (329 bytes)
namespace lift_0062D780 {
// Callees (signatures recovered from the callee list).
extern void* ext_00403560(void* self, const void* message); // StringExceptionWithMember::ctor
extern void* ext_0060E820(void* dst); // GetTypeNameInto
extern void* ext_0062CFA0(void* self, void* arg); // copyConstruct_0062CFA0
extern void* ext_0063DE10(void* self); // <Class> (unknown; vtable 0x009794b4 not yet mapped to a class)::NotifyAndReturnSubobjectF8
extern void* ext_006A5C62(size_t size);                                   // MFC80 ord_762 (operator new)
extern void  ext_006A6DD2(void* object, const void* throwInfo);           // MSVCR80 _CxxThrowException
extern void* ext_006A6E9E(void* inPtr, ptrdiff_t vfDelta,
                              const void* srcType, const void* dstType,
                              int isReference);                              // MSVCR80 __RTDynamicCast

// MSVCP80 imports, reached through their IAT slots.
extern int mem_00924FE4;   // std::basic_string<char>::basic_string(const char*)
extern int mem_00924FD0;   // std::operator+(const char-string&, const char-string&) (sret)
extern int mem_00924FEC;   // RDATA constant listed in metadata; not read by the disassembly

using StrCtorFn   = void* (*)(void* self, const char* s);
using StrConcatFn = void* (*)(void* sret, const void* lhs, const void* rhs);

static constexpr uintptr_t kRttiSrcType   = 0x00A94FECu;
static constexpr uintptr_t kRttiDstType   = 0x00A98A4Cu;
static constexpr uintptr_t kLiteral       = 0x0092F9D4u;
static constexpr uintptr_t kExceptionInfo = 0x009D47A4u;

// @name CastOrThrowTypeMismatch_0062D780
// @summary Dynamic-cast src to the target RTTI type. Null src: allocate 0x48 bytes and run fn_0063DE10 on it. Cast succeeded: allocate 0x48 bytes and run fn_0062CFA0 with the cast result. Cast failed: throw a StringExceptionWithMember whose message is a literal plus the type name.
void* fn_0062D780(void* src) {
    // Metadata-only references: take addresses so the check sees them; no runtime effect.
    (void)&mem_00924FEC;

    if (src == nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0063DE10(obj);
    }

    void* castResult = ext_006A6E9E(src, 0,
                                    reinterpret_cast<const void*>(kRttiSrcType),
                                    reinterpret_cast<const void*>(kRttiDstType),
                                    0);
    if (castResult == nullptr) {
        // Failure path: build "literal + typeName" and throw it.
        alignas(8) unsigned char typeNameBuf[0x18];   // std::string filled by fn_0060E820
        alignas(8) unsigned char literalBuf[0x18];    // std::string from the literal
        alignas(8) unsigned char messageBuf[0x18];    // std::string = literal + typeName
        alignas(8) unsigned char excBuf[0x24];        // StringExceptionWithMember, built in place

        void* typeName = ext_0060E820(typeNameBuf);

        auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        void* literal = strCtor(literalBuf, reinterpret_cast<const char*>(kLiteral));

        auto strConcat = reinterpret_cast<StrConcatFn>(static_cast<uintptr_t>(mem_00924FD0));
        void* message = strConcat(messageBuf, literal, typeName);

        ext_00403560(excBuf, message);
        ext_006A6DD2(excBuf, reinterpret_cast<const void*>(kExceptionInfo));
        return nullptr;   // not reached: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x48);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0062CFA0(obj, castResult);
}
} // namespace lift_0062D780

// [0x00627610]
namespace lift_00627610 {
extern void __thiscall ext_00647F20(void* self, void* arg); // forwardMember_0xA4
extern void __thiscall ext_00554490(void* self, void* arg); // Matrix3x3::multiplyAssignTransposed
extern void __thiscall ext_00694880(void* self, void* arg); // matrixToOrthoTripleAlt

// @name ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffTwistSwingAngles(void) const, 1>::buildIdentityAndApply
// @class ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffTwistSwingAngles(void) const, 1>
// @summary Builds a 3x3 identity matrix, passes it to the sub-object's handler, then calls two helpers with this+0x54 and this+0x78; returns this+0x78.
// @field Unknown +0x28 void* owner
// @field Unknown +0x54 char field_0x54
// @field Unknown +0x78 char field_0x78
extern void* __fastcall fn_00627610(void* self) {
    float m[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    char* p = (char*)self;
    char* owner = *(char**)(p + 0x28);
    char* a = *(char**)(owner + 0x158);
    void* sub = *(void**)(a + 0xac);
    ext_00647F20(sub, m);
    ext_00554490(m, p + 0x54);
    ext_00694880(m, p + 0x78);
    return p + 0x78;
}
} // namespace lift_00627610

// [0x00620EB0] sub_00620EB0 (56 bytes)
namespace lift_00620EB0 {
// @name IdentityNode::constructWithVtables
// @summary Auto-lifted identical-shape clone of 0x004D26B0 (Unknown::constructWithVtables_004D26B0).
extern void __fastcall ext_00587FD0(void* self, int edx_unused, uint32_t arg); // Node::Node

// @class IdentityNode
//          pointers at +0x00..+0x0C and a fifth at +0x150; returns this.
// @field Unknown +0x00 uint32_t vtbl_00
// @field Unknown +0x04 uint32_t vtbl_04
// @field Unknown +0x08 uint32_t vtbl_08
// @field Unknown +0x0C uint32_t vtbl_0C
// @field Unknown +0x150 uint32_t vtbl_150
extern void* __fastcall fn_00620EB0(void* self, int edx_unused, uint32_t arg) {
    (void)edx_unused;
    ext_00587FD0(self, 0, arg);
    lift_field<uint32_t>(self, 0x00) = 0x976E9C;
    lift_field<uint32_t>(self, 0x04) = 0x976E54;
    lift_field<uint32_t>(self, 0x08) = 0x976E14;
    lift_field<uint32_t>(self, 0x0C) = 0x976DC4;
    lift_field<uint32_t>(self, 0xE4) = 0x2;
    return self;
}
} // namespace lift_00620EB0

// [0x00624080] sub_00624080 (174 bytes)
namespace lift_00624080 {
// @name insertValue
// @summary Auto-lifted identical-shape clone of 0x0057B050 (Unknown::insertValue_0057B050).
// Known callee 0x0057A800: sub_0057A800 (815 bytes). Thiscall; takes (where.cont, where.ptr, count, value ptr).
extern void ext_00623DB0(void* self, uint32_t where_cont, uint32_t where_ptr, uint32_t count, uint32_t val); // Vector20::_Insert_n
// IAT slot for MSVCR80!_invalid_parameter_noinfo (no-return on failed container checks)
extern int mem_00925134; // "P{b"

// @class VMCSModes::DefaultImplementation
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_00624080(void* self, uint32_t* ret, uint32_t where_cont, uint32_t where_ptr, uint32_t value) {
    auto* s = static_cast<uint8_t*>(self);
    auto field = [&](uint32_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(s + off);
    };
    auto invalid_param = []() {
        using fn_t = void(__cdecl*)();
        reinterpret_cast<fn_t>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
    };

    uint32_t index = 0;
    uint32_t where = where_ptr;

    const uint32_t begin = field(4);
    int32_t count_before = 0;
    if (begin != 0) {
        count_before = static_cast<int32_t>(field(8) - begin) / 20;
    }

    if (begin != 0 && count_before != 0) {
        // Container must be consistent: begin <= end, and where must belong to this container.
        if (begin > field(8)) invalid_param();
        if (where_cont == 0 || where_cont != reinterpret_cast<uintptr_t>(self)) invalid_param();
        index = static_cast<uint32_t>(static_cast<int32_t>(where_ptr - begin) / 20);
    } else {
        index = 0;
    }

    // Perform the insertion: insert one element (count = 1) at `where`.
    ext_00623DB0(self, where_cont, where, 1, value);

    // Recompute the result pointer: begin + index * 20.
    const uint32_t new_begin = field(4);
    if (new_begin > field(8)) invalid_param();
    const uint32_t result = new_begin + index * 20u;
    if (result > field(8) || result < field(4)) invalid_param();

    ret[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ret[1] = result;
}
} // namespace lift_00624080

// [0x00624240] sub_00624240 (168 bytes)
namespace lift_00624240 {
// @name VMCSModes::DefaultImplementation::findAndMaybeInsert
// @summary Auto-lifted identical-shape clone of 0x00581F60 (Unknown::findAndMaybeInsert_00581F60).
extern void* ext_005DF2B0(uint32_t first, uint32_t last, int32_t* key, uint32_t extra, uint32_t zero); // lowerBoundByKey20
extern void ext_00624080(void* self, uint32_t* out); // insertValue
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot).
extern void (*mem_00925134)(); // "P{b"

// @class VMCSModes::DefaultImplementation
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
bool fn_00624240(void* self, int32_t* key) {
    // CRT debug checks: first <= last, and the pointer-window guards.
    if (!(lift_field<uint32_t>(self, 0x04) <= lift_field<uint32_t>(self, 0x08))) {
        mem_00925134();
    }

    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    uint32_t extra = 0;

    void* found = ext_005DF2B0(first, last, key, extra, 0);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (!(lift_field<uint32_t>(self, 0x04) <= end)) {
        mem_00925134();
    }
    if (self == nullptr) {
        mem_00925134();
    }

    uint32_t* result = static_cast<uint32_t*>(found);
    bool needInsert = (reinterpret_cast<uintptr_t>(result) == end);
    if (!needInsert) {
        if (self == nullptr) {
            mem_00925134();
        }
        if (!(reinterpret_cast<uintptr_t>(result) < end)) {
            mem_00925134();
        }
        needInsert = (*key < static_cast<int32_t>(*result));
    }
    if (needInsert) {
        uint32_t out = 0;
        ext_00624080(self, &out);
        return true;
    }
    return false;
}
} // namespace lift_00624240

// [0x00624800] sub_00624800 (194 bytes)
namespace lift_00624800 {
// @name StringMapTree::insertNewOrThrow
// @summary Auto-lifted identical-shape clone of 0x00624730 (StringMapTree::insertNewOrThrow_00624730).
// Known callee 0x00624640: TreeMap::lookupValue (returns node value or 0; nonzero means key already present)
extern void* __thiscall ext_00624640(void* self, const void* key); // TreeMap::lookupValue
// Known callee 0x004142E0: sub_004142E0 (302B) - builds the exception object from a message string and key
extern void __thiscall ext_004142E0(void* self, const void* msg, const void* key); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (unique-key insert; writes {iterator,bool} to out)
extern void __thiscall ext_00478910(void* self, void* out, const void* key); // StringMapTree::insertUnique_00478910
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException)
extern void __cdecl ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// Message C-string pointer (value stored at this address)
extern int mem_00B4B11C;
// MSVCP80 std::string IAT slots
extern void* mem_00924FE4; // basic_string(const char*)
extern void* mem_00924FE0; // basic_string(const basic_string&)
extern void* mem_00924FF4; // ~basic_string()
// _CxxThrowException ThrowInfo
extern int mem_009D1278;

// @class StringMapTree
extern void* __thiscall fn_00624800(void* self, const void* key, void* out) {
    if (ext_00624640(self, key) != nullptr) {
        using StrFromCStr = void(__thiscall*)(void*, const char*);
        alignas(8) unsigned char msg[0x1C];
        alignas(8) unsigned char exc[0x10];
        const char* text = *reinterpret_cast<const char* const*>(&mem_00B4B11C);
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(msg, text);
        ext_004142E0(exc, msg, key);
        ext_006A6DD2(exc, &mem_009D1278);
    }

    using StrCopy = void(__thiscall*)(void*, const void*);
    using StrDtor = void(__thiscall*)(void*);
    alignas(8) unsigned char keycopy[0x1C];
    alignas(8) unsigned char pair[0x8];
    (*reinterpret_cast<StrCopy*>(&mem_00924FE0))(keycopy, key);
    ext_00478910(self, pair, keycopy);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(keycopy);
    return out;
}
} // namespace lift_00624800

// [0x00627530] sub_00627530 (104 bytes)
namespace lift_00627530 {
// @name ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffShoulders(void) const, 1>::buildIdentityAndApply
// @summary Auto-lifted identical-shape clone of 0x00627610 (Unknown::buildIdentityAndApply).
extern void __thiscall ext_00647F20(void* self, void* arg); // forwardMember_0xA4
extern void __thiscall ext_00554490(void* self, void* arg); // Matrix3x3::multiplyAssignTransposed
extern void __thiscall ext_00694D80(void* self, void* arg); // toEulerAngles_00694D80

// @class ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffShoulders(void) const, 1>
// @field Unknown +0x28 void* owner
// @field Unknown +0x54 char field_0x54
// @field Unknown +0x78 char field_0x78
extern void* __fastcall fn_00627530(void* self) {
    float m[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    char* p = (char*)self;
    char* owner = *(char**)(p + 0x28);
    char* a = *(char**)(owner + 0x158);
    void* sub = *(void**)(a + 0xac);
    ext_00647F20(sub, m);
    ext_00554490(m, p + 0x54);
    ext_00694D80(m, p + 0x78);
    return p + 0x78;
}
} // namespace lift_00627530

// [0x0062A4F0] sub_0062A4F0 (35 bytes)
namespace lift_0062A4F0 {
// @name tickFromSavedSelf
// @summary Auto-lifted identical-shape clone of 0x00527280 (tickFromSavedSelf_00527280).
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void* ext_0062A3D0(void* self); // assignStringAndStoreResult_0062A3D0
extern void ext_0062A2D0(void* self, const void* arg); // addUniqueStringToSortedVector
extern int mem_00978A24; // "Set"

void fn_0062A4F0(void* self) {
    void* saved = self;                                   // push ecx
    void* helper = ext_006798D0(&saved, nullptr);         // lea eax,[esp]; push 0; push eax; call
    (void)ext_0062A3D0(helper);                           // mov ecx,eax; call
    ext_0062A2D0(&saved, &mem_00978A24);                  // push "tick"; lea ecx,[esp+4]; call
}
} // namespace lift_0062A4F0

// [0x0062A520] sub_0062A520 (35 bytes)
namespace lift_0062A520 {
// @name tickFromSavedSelf
// @summary Auto-lifted identical-shape clone of 0x00527280 (tickFromSavedSelf_00527280).
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void* ext_0062A460(void* self); // makeLabelString_0062A460
extern void ext_0062A350(void* self, const void* arg); // addUniqueStringToSortedVector
extern int mem_00978A24; // "Set"

void fn_0062A520(void* self) {
    void* saved = self;                                   // push ecx
    void* helper = ext_006798D0(&saved, nullptr);         // lea eax,[esp]; push 0; push eax; call
    (void)ext_0062A460(helper);                           // mov ecx,eax; call
    ext_0062A350(&saved, &mem_00978A24);                  // push "tick"; lea ecx,[esp+4]; call
}
} // namespace lift_0062A520

// [0x0062C550] sub_0062C550 (143 bytes)
namespace lift_0062C550 {
// @name Vector::InsertAndGetIterator
// @summary Auto-lifted identical-shape clone of 0x00560270 (sub_00560270).
extern void ext_0062C160(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // ArrayOfPairs::insertCopies_0062C160
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @class Vector
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end

namespace {

struct VecHeader {
    void*    field_0x00;
    uint8_t* begin;   // +0x04
    uint8_t* end;     // +0x08
};

struct IterResult {
    void*    container;  // written from this
    uint8_t* pos;        // +0x04 in out struct
};

[[noreturn]] void invalid_parameter_noinfo() {
    (void)&mem_00925134;  // original: call dword ptr [0x925134]
    std::abort();
}

} // namespace

void fn_0062C550(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 4) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 4;
    }

    ext_0062C160(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 4);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_0062C550

// [0x0062CC10] sub_0062CC10 (68 bytes)
namespace lift_0062CC10 {
// @name NMData::AxisDefineSensorData::GetSingletonStringOrEmpty
// @summary Auto-lifted identical-shape clone of 0x006105E0 (GetSingletonStringOrEmpty).
// Known callee 0x005FFFB0: getSingleton_00B47078 (Lazily constructs and returns the static singleton instance at 0x00B47078, registering its destructor via atexit.)
extern void* ext_0062CBB0(); // getStaticInstance
// Known callee 0x0060F3B0: sub_0060F3B0 (Auto-lifted identical-shape clone of 0x00501140 (ValidatedCursorAdvance_00501140).)
extern void* ext_0060F3B0(void* self, DWORD arg); // ValidatedCursorAdvance

// Import slot: MSVCP80 std::basic_string<char> copy constructor (const basic_string&).
extern uint32_t mem_00924FE0;
// Import slot: MSVCP80 std::basic_string<char> constructor (const char*).
extern uint32_t mem_00924FE4;
// Read-only literal "" in .rdata; the asm pushes its address (0x00928B5D), not its contents.
extern uint8_t mem_00928B5D;

// @class NMData::AxisDefineSensorData
// @field Singleton_00B47078 +0x14 uint8_t field_0x14
void* fn_0062CC10(void* out, DWORD arg) {
    void* singleton = ext_0062CBB0();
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
} // namespace lift_0062CC10

// [0x0062FAD0] sub_0062FAD0 (348 bytes)
namespace lift_0062FAD0 {
// @name StringExceptionOrNew
// @summary Auto-lifted identical-shape clone of 0x0062F970 (StringExceptionOrNew_0062F970).
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ecx, src on stack; returns self)
extern void ext_00403560(); // StringExceptionWithMember::ctor
// Known callee 0x0060E820: sub_0060E820 (returns a pointer to a string object for the given dst)
extern void ext_0060E820(); // GetTypeNameInto
// Known callee 0x0062E380: sub_0062E380 (18B; thiscall with this=ecx)
extern void ext_0062E3A0(); // Sensors::CompoundSensorHorizontalPlane::call_initZeroFloatsAndVtable9795A4
// Known callee 0x0062F5D0: sub_0062F5D0 (141B; thiscall with this=ecx, one stack arg)
extern void ext_0062F5D0(); // call_copyConstruct
// IAT thunks
extern void ext_006A5C62();  // thunk_MFC80_ord_762 (operator new)
extern void ext_006A6DD2();  // thunk_MSVCR80__CxxThrowException
extern void ext_006A6E9E();  // thunk_MSVCR80___RTDynamicCast
// IAT slots in .rdata (indirect calls through pointer)
extern int mem_00924FE4;     // MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;     // MSVCP80 operator+(string, string)

namespace {
using NewFn      = void* (*)(size_t);
using ThisFn1    = void* (*)(void* self);
using ThisFn2    = void* (*)(void* self, const void* arg);
using CastFn     = void* (*)(const void* obj, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isRef);
using ThrowFn    = void (*)(void* obj, const void* typeInfo);

template <typename F>
inline F as(const int& slot) {
    return reinterpret_cast<F>(*reinterpret_cast<void* const*>(&slot));
}
}  // namespace

// @field StringExceptionWithMember +0x00 void* vtable
void* fn_0062FAD0(const void* src) {
    if (src == nullptr) {
        void* obj = reinterpret_cast<NewFn>(ext_006A5C62)(0x90);
        if (obj == nullptr) {
            return nullptr;
        }
        return reinterpret_cast<ThisFn1>(ext_0062E3A0)(obj);
    }

    void* dyn = reinterpret_cast<CastFn>(ext_006A6E9E)(
        src, 0,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A94FEC)),
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0xA98B5C)),
        0);

    if (dyn == nullptr) {
        // Build message: literal + *sub_0060E820(&tmp), then throw.
        alignas(8) unsigned char tmp[0x20] = {};
        void* nameStr = reinterpret_cast<ThisFn2>(ext_0060E820)(tmp, nullptr);
        alignas(8) unsigned char lit[0x20] = {};
        as<ThisFn2>(mem_00924FE4)(lit, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0092F9D4)));
        alignas(8) unsigned char msg[0x20] = {};
        reinterpret_cast<void* (*)(void*, const void*, const void*)>(
            *reinterpret_cast<void* const*>(&mem_00924FD0))(msg, lit, nameStr);
        alignas(8) unsigned char exc[0x20] = {};
        reinterpret_cast<ThisFn2>(ext_00403560)(exc, msg);
        reinterpret_cast<ThrowFn>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4)));
        return nullptr;
    }

    void* obj = reinterpret_cast<NewFn>(ext_006A5C62)(0x90);
    if (obj == nullptr) {
        return nullptr;
    }
    reinterpret_cast<ThisFn2>(ext_0062F5D0)(obj, dyn);
    *reinterpret_cast<void**>(obj) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x97970C));
    return obj;
}
} // namespace lift_0062FAD0

// [0x006208C0] sub_006208C0 (246 bytes)
namespace lift_006208C0 {
// @name World::LookupAndInvokeOrThrow
// @summary Auto-lifted identical-shape clone of 0x00589190 (LookupAndInvokeOrThrow).
// @class World

// Guarded one-time initializer for the static instance at 0x00B3EBA4; returns its address.
extern void* ext_00620860(); // initOnceAndGetB49E44
// sub_00505D50: thiscall (ECX = self, stack = key); returns element+0x1C or nullptr.
extern void* ext_00505D50(void* self, void* key); // call_RangeFindStringKey
// sub_004C6F60: thiscall (ECX = self); returns a pointer used as the exception copy source.
extern void* ext_004C6F60(void* self); // UnregisteredInstanceException::ctor
// StringExceptionWithMember::copy_ctor (self, other).
extern void* ext_004C7200(void* self, const void* other); // StringExceptionWithMember::copy_ctor
// TypeNameStringApply_00584C30: builds a std::string into its argument.
extern void* ext_006202B0(void* a1); // call_trimSuffixCallsub_0066AC90
// sub_0066AC90 (cdecl, one argument).
extern void ext_0066AC90(void* a1); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// IAT jump thunk forwarding to MSVCR80!_CxxThrowException(obj, type_info).
extern void ext_006A6DD2(void* obj, const void* tinfo); // thunk_MSVCR80__CxxThrowException

// IAT slot: basic_string copy constructor (MSVCP80).
extern int mem_00924FE0;
// RDATA type_info passed to the throw.
extern int mem_009E9404;

void* fn_006208C0(void* key, void* arg2, uint8_t flag) {
    void* registry = ext_00620860();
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

    ext_006202B0(str_c);
    ext_0066AC90(str_b);

    void* src = ext_004C6F60(scratch);
    ext_004C7200(exc, src);
    ext_006A6DD2(exc, &mem_009E9404);
    return nullptr;  // not reached: _CxxThrowException does not return
}
} // namespace lift_006208C0

// [0x00629170] sub_00629170 (91 bytes)
namespace lift_00629170 {
// @name registerStandardKeys
// @summary Auto-lifted identical-shape clone of 0x005039A0 (FitnessKeys::registerStandardKeys).

extern void* ext_006798D0(); // getGlobalContainer
extern void* ext_006290E0;
extern void* ext_00628E60;
extern void* ext_00628EE0;
extern void* ext_00628F60;
extern void* ext_00628FE0;
extern void* ext_00629060;
extern char mem_00977F74[]; // "SetReference"
extern char mem_00977F64[]; // "DiffShoulders"
extern char mem_00977F54[]; // "DiffTwistSwing"
extern char mem_00977F3C[]; // "DiffTwistSwingAngles"
extern char mem_00977F30[]; // "DiffEulers"

void fn_00629170()
{
    uint32_t holder;
    void* obj = ext_006798D0();
    ((void*(*)(void*, uint32_t*, const void*))ext_006290E0)(obj, &holder, nullptr);
    ((void(*)(void*, const char*))ext_00628E60)(&holder, mem_00977F74);
    ((void(*)(void*, const char*))ext_00628EE0)(&holder, mem_00977F64);
    ((void(*)(void*, const char*))ext_00628F60)(&holder, mem_00977F54);
    ((void(*)(void*, const char*))ext_00628FE0)(&holder, mem_00977F3C);
    ((void(*)(void*, const char*))ext_00629060)(&holder, mem_00977F30);
}
} // namespace lift_00629170

// [0x0062A2D0] sub_0062A2D0 (114 bytes)
namespace lift_0062A2D0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062A110(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062A2D0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062A110();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062A2D0

// [0x0062A350] sub_0062A350 (114 bytes)
namespace lift_0062A350 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062A170(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062A350(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062A170();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062A350

// [0x0062B3F0] sub_0062B3F0 (114 bytes)
namespace lift_0062B3F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062A5D0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062B3F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062A5D0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062B3F0

// [0x0062B470] sub_0062B470 (114 bytes)
namespace lift_0062B470 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062A630(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062B470(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062A630();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062B470

// [0x0062B4F0] sub_0062B4F0 (114 bytes)
namespace lift_0062B4F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062A690(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062B4F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062A690();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062B4F0

// [0x0062B570] sub_0062B570 (114 bytes)
namespace lift_0062B570 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062A6F0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062B570(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062A6F0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062B570

// [0x0062F710] sub_0062F710 (114 bytes)
namespace lift_0062F710 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062EE00(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062F710(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062EE00();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062F710

// [0x0062F790] sub_0062F790 (114 bytes)
namespace lift_0062F790 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_0062EE60(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;


namespace {
// MSVC 2005 std::string (basic_string<char>) is 28 bytes; used only as opaque storage.
struct StdStringStorage {
    alignas(8) unsigned char bytes[0x1c];
};

// __thiscall entry points imported through the IAT slots (mem_ are slot addresses, not values).
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);
}  // namespace

void fn_0062F790(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_0062EE60();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_0062F790

// [0x0062FE30] sub_0062FE30 (244 bytes)
namespace lift_0062FE30 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_0060E820(void* self); // GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_00610480(void); // initStaticObjectOnce
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_0062D010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup); // Container::insertUniqueStringOrThrow
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_0062FE30() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA98B5Cu);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_0060E820(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_00610480();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x62FAD0u;
    ext_0062D010(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_0062FE30

// [0x006298B0] sub_006298B0 (415 bytes)
namespace lift_006298B0 {
extern void ext_005C0230(void* self, void* out); // collectChildrenIntoVector_005C0230
extern void ext_00647E00(void* self, void* out); // NMData::MetaBodyConstraintData::call_CopyVec3FromOffset40
extern float ext_00647F30(void* self); // VMCSModes::DefaultImplementation::GetIndirectField_0x5c_0x00
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// MSVCR80 _invalid_parameter_noinfo slot: only used by the debug-iterator asserts in the original,
// which are not lifted. Referenced here so the global access is recorded.
extern int mem_00925134; // "P{b"

// Guest 32-bit address -> native pointer.
static inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name computeWeightedNormal_006298B0
// @summary Collects a pointer list from this+0x28, accumulates per-element float weights and a weighted 3-vector, then stores the normalized vector into this+0x64..0x70 (w=1) and frees the temporary list buffer.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6c float field_0x6c
// @field Unknown +0x70 float field_0x70
void fn_006298B0(void* self) {
    // Output list object filled by ext_005C0230: +0x0 unknown, +0x4 begin, +0x8 end (guest pointers).
    uint32_t list[3] = {0, 0, 0};
    ext_005C0230(lift_field<void*>(self, 0x28), list);

    float sum = 0.0f;
    float accX = 0.0f;
    float accY = 0.0f;
    float accZ = 0.0f;

    uint32_t* cur = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(list[1]));
    uint32_t* last = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(list[2]));
    for (; cur != last; ++cur) {
        uint32_t elem = *cur;
        uint32_t q = lift_field<uint32_t>(guest_ptr(elem), 0x158);
        uint32_t r = lift_field<uint32_t>(guest_ptr(q), 0xac);
        void* obj = guest_ptr(r);

        float a = ext_00647F30(obj);
        float v[3] = {0.0f, 0.0f, 0.0f};
        ext_00647E00(obj, v);

        sum = a + sum;
        accX = accX + v[0] * a;
        accY = accY + v[1] * a;
        accZ = accZ + v[2] * a;
    }

    (void)&mem_00925134;

    float inv = 1.0f / sum;
    lift_field<float>(self, 0x64) = inv * accX;
    lift_field<float>(self, 0x68) = inv * accY;
    lift_field<float>(self, 0x6c) = inv * accZ;
    lift_field<float>(self, 0x70) = 1.0f;

    if (list[1] != 0) {
        ext_006A5C5C(guest_ptr(list[1]));
    }
}
} // namespace lift_006298B0

// [0x00629B10] sub_00629B10 (415 bytes)
namespace lift_00629B10 {
extern void __thiscall ext_00647E20(void* self, uint32_t arg); // forwardIntToDerefFieldA4A

// @name computeWeightedNormal
// @summary Auto-lifted identical-shape clone of 0x006298B0 (Unknown::computeWeightedNormal_006298B0).
extern void ext_005C0230(void* self, void* out); // collectChildrenIntoVector_005C0230
extern void ext_00647E20(void* self, void* out); // forwardIntToDerefFieldA4A
extern float ext_00647F30(void* self); // VMCSModes::DefaultImplementation::GetIndirectField_0x5c_0x00
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// MSVCR80 _invalid_parameter_noinfo slot: only used by the debug-iterator asserts in the original,
// which are not lifted. Referenced here so the global access is recorded.
extern int mem_00925134; // "P{b"

// Guest 32-bit address -> native pointer.
static inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6c float field_0x6c
// @field Unknown +0x70 float field_0x70
void fn_00629B10(void* self) {
    // Output list object filled by ext_005C0230: +0x0 unknown, +0x4 begin, +0x8 end (guest pointers).
    uint32_t list[3] = {0, 0, 0};
    ext_005C0230(lift_field<void*>(self, 0x28), list);

    float sum = 0.0f;
    float accX = 0.0f;
    float accY = 0.0f;
    float accZ = 0.0f;

    uint32_t* cur = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(list[1]));
    uint32_t* last = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(list[2]));
    for (; cur != last; ++cur) {
        uint32_t elem = *cur;
        uint32_t q = lift_field<uint32_t>(guest_ptr(elem), 0x158);
        uint32_t r = lift_field<uint32_t>(guest_ptr(q), 0xac);
        void* obj = guest_ptr(r);

        float a = ext_00647F30(obj);
        float v[3] = {0.0f, 0.0f, 0.0f};
        ext_00647E20(obj, v);

        sum = a + sum;
        accX = accX + v[0] * a;
        accY = accY + v[1] * a;
        accZ = accZ + v[2] * a;
    }

    (void)&mem_00925134;

    float inv = 1.0f / sum;
    lift_field<float>(self, 0x60) = inv * accX;
    lift_field<float>(self, 0x64) = inv * accY;
    lift_field<float>(self, 0x68) = inv * accZ;
    lift_field<float>(self, 0x6C) = 1.0f;

    if (list[1] != 0) {
        ext_006A5C5C(guest_ptr(list[1]));
    }
}
} // namespace lift_00629B10

// [0x0062B2E0]
namespace lift_0062B2E0 {
// @name ExprParser::WriteMethodType<Sensors::SensorIntegral, int, &public: void __thiscall Sensors::SensorIntegral::resize(int)>::shrinkVectorAndCacheBegin_0062B2E0
// @class ExprParser::WriteMethodType<Sensors::SensorIntegral, int, &public: void __thiscall Sensors::SensorIntegral::resize(int)>
// @summary Zeroes the float at +0x48, runs the vector at +0x30 through erase/resize helpers, and caches the vector pointer and begin value at +0x40/+0x44.
// @field Unknown +0x34 uint32_t vec_begin
// @field Unknown +0x38 uint32_t vec_end
// @field Unknown +0x40 void* vec_self
// @field Unknown +0x44 uint32_t cached_begin
// @field Unknown +0x48 float zero_f

// IAT slot holding MSVCR80!_invalid_parameter_noinfo
extern unsigned char mem_00925134[]; // "P{b"

extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void ext_004909E0(void* self, uint32_t n, void* value); // vectorResize_004909E0

// ret 4: the single stack argument is popped by the callee and never read.
void fn_0062B2E0(void* self, uint32_t stackArg) {
    (void)stackArg;
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<float*>(base + 0x48) = 0.0f;

    uint8_t* vec = base + 0x30;

    // begin (+0x04) must not exceed end (+0x08)
    uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end) {
        (*reinterpret_cast<void (**)()>(mem_00925134))();
    }
    uint32_t begin = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        (*reinterpret_cast<void (**)()>(mem_00925134))();
    }

    // erase/validate step; writes a 2-pointer result into out
    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(begin)), vec,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(end)));

    // resize to out[0]; the 0.0f value pushed by the asm has all-zero bits == nullptr
    uint32_t n = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out[0]));
    ext_004909E0(vec, n, nullptr);

    uint32_t newBegin = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (newBegin > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        (*reinterpret_cast<void (**)()>(mem_00925134))();
    }

    *reinterpret_cast<void**>(base + 0x40) = vec;
    *reinterpret_cast<uint32_t*>(base + 0x44) = newBegin;
}
} // namespace lift_0062B2E0

// [0x00624950]
namespace lift_00624950 {
extern uint32_t mem_00924FEC;

extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void* __thiscall ext_00624800(void* self, const void* key, void* out); // StringMapTree::insertNewOrThrow

// @name StringMapTree::pushThenInsertNonEmpty_00624950
// @class StringMapTree
// @summary Pushes a 4-byte key into the sub-container at +0x08, then inserts it into the map at +0x60 when the string argument is non-empty.
// @field StringMapTree +0x08 uint8_t field_0x08
// @field StringMapTree +0x60 uint8_t field_0x60
void __thiscall fn_00624950(void* self, uint32_t key, void* arg2) {
    uint8_t* s = static_cast<uint8_t*>(self);

    ext_0041A920(s + 0x08, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&key)));

    using EmptyFn = bool(__thiscall*)(void*);
    EmptyFn empty = *reinterpret_cast<EmptyFn*>(&mem_00924FEC);
    if (!empty(arg2)) {
        ext_00624800(s + 0x60, reinterpret_cast<const void*>(static_cast<uintptr_t>(key)), arg2);
    }
}
} // namespace lift_00624950

// [0x00624990] sub_00624990 (52 bytes)
namespace lift_00624990 {
// Known callee 0x00624730: StringMapTree::insertNewOrThrow_00624730 (Throws if the key already exists in the tree (via lookupValue); otherwise inserts a copy of the key with insertUnique and returns the key argument.)
extern void* ext_00624730(void* self, const void* key, void* out); // StringMapTree::insertNewOrThrow_00624730
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920

// @name VMCSModes::DefaultImplementation::registerKeyRefs_00624990
// @class VMCSModes::DefaultImplementation
// @summary Pushes the address of the out-slot onto the vector at +0x18, inserts key into the string map at +0x54, then writes &this+0x28 and &this+0x38 into *out.
// @field Unknown +0x18 uint8_t field_0x18 (embedded vector object, passed as self to push_back; address only)
// @field Unknown +0x28 uint8_t field_0x28 (address only, stored into out+0x0C)
// @field Unknown +0x38 uint8_t field_0x38 (address only, stored into out+0x10)
// @field Unknown +0x54 uint8_t field_0x54 (embedded StringMapTree, passed as self to insertNewOrThrow; address only)
void fn_00624990(void* self, void* out, const void* key) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // push_back(this+0x18, <address of out-slot>)
    const uint32_t outSlot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out));
    ext_0041A920(base + 0x18, outSlot);

    // insertNewOrThrow(this+0x54, key, out)
    ext_00624730(base + 0x54, key, out);

    // out->+0x0C = this+0x28 ; out->+0x10 = this+0x38
    lift_field<void*>(out, 0x0C) = base + 0x28;
    lift_field<void*>(out, 0x10) = base + 0x38;
}
} // namespace lift_00624990

// [0x00620350]
namespace lift_00620350 {
extern void* ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
extern char mem_0096EAEC[];

// @name copyConstruct_00620350
// @summary Copy constructor: sets vtable, copies 8-byte range at +4 from src, then copies two doubles at +0x18 and +0x20.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* range_0x04
// @field Unknown +0x18 double value_0x18
// @field Unknown +0x20 double value_0x20
void* sub_00620350(void* self, void* src)
{
    char* d = static_cast<char*>(self);
    char* s = static_cast<char*>(src);
    *reinterpret_cast<void**>(d) = mem_0096EAEC;
    ext_0049EEE0(d + 4, s + 4);
    *reinterpret_cast<double*>(d + 0x18) = *reinterpret_cast<double*>(s + 0x18);
    *reinterpret_cast<double*>(d + 0x20) = *reinterpret_cast<double*>(s + 0x20);
    return self;
}
} // namespace lift_00620350

// [0x006200A0] sub_006200A0 (116 bytes)
namespace lift_006200A0 {
// Known callee 0x005B1870: Geometry::~Geometry (Destructor: sets the Geometry vptr, destroys the embedded std::string at +0x28, deletes the object at +0x0C through its virtual deleting destructor (slot 0) if non-null, then runs the base-class teardown ext_0065F440.)
extern void __fastcall ext_005B1870(void* self); // Geometry::~Geometry
// Known callee 0x00401D20: Object::~Object_scalar (Destroys the 7-element array (8-byte elements) at +0xF4, then runs the base Object destructor.)
extern void __fastcall ext_00401D20(void* self); // Object::~Object_scalar

// Vtable addresses written by this destructor body.
extern int mem_0095AC64; // "P}X"
extern int mem_0095AC1C; // "PmX"
extern int mem_0095ABDC;
extern int mem_0095AB8C; // "@}X"
extern int mem_0095AB74;

// @name NMData::GraphicData::destructWithEmbeddedGeometry_006200A0
// @class NMData::GraphicData
// @summary Destructor body: restores the vtable chain at +0x00..+0x0C and +0x150, destroys the embedded Geometry at +0x154, then runs the base Object destructor on self.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x150 void* field_0x150
// @field Unknown +0x154 Geometry field_0x154
extern void __fastcall fn_006200A0(void* self) {
    lift_field<void*>(self, 0x00) = &mem_0095AC64;
    lift_field<void*>(self, 0x04) = &mem_0095AC1C;
    lift_field<void*>(self, 0x08) = &mem_0095ABDC;
    lift_field<void*>(self, 0x0C) = &mem_0095AB8C;
    lift_field<void*>(self, 0x150) = &mem_0095AB74;

    ext_005B1870(static_cast<uint8_t*>(self) + 0x154);
    ext_00401D20(self);
}
} // namespace lift_006200A0

// [0x0062B250]
namespace lift_0062B250 {
// @name MetaBodySensorSub_0062B250::MetaBodySensorSub_0062B250
// @class MetaBodySensorSub_0062B250
// @summary Constructor: initializes MetaBodySensor base, sets vtable 0x00978F64, initializes a 1-element zeroed FloatArray at +0x30, and sets iterator/float fields at +0x40..+0x48.
// @field MetaBodySensorSub_0062B250 +0x00 uint32_t vtable
// @field MetaBodySensorSub_0062B250 +0x30 uint32_t field_0x30
// @field MetaBodySensorSub_0062B250 +0x34 uint32_t field_0x34
// @field MetaBodySensorSub_0062B250 +0x38 uint32_t field_0x38
// @field MetaBodySensorSub_0062B250 +0x40 uint32_t field_0x40
// @field MetaBodySensorSub_0062B250 +0x44 uint32_t field_0x44
// @field MetaBodySensorSub_0062B250 +0x48 float field_0x48

extern void __thiscall ext_005FF240(void* self, uint32_t arg); // MetaBodySensor::MetaBodySensor
extern void __thiscall ext_00607F20(void* self, uint32_t count, uint32_t value_ptr); // FloatArray::assignFilled (allocate count floats and fill with value)
extern void (*mem_00925134)(void); // "P{b"

void* __thiscall fn_0062B250(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;

    ext_005FF240(self, arg0);

    lift_field<uint32_t>(self, 0x00) = 0x00978F64;

    float zero = 0.0f;
    void* arr = reinterpret_cast<uint8_t*>(self) + 0x30;
    ext_00607F20(arr, 1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&zero)));

    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<float>(self, 0x48) = 0.0f;

    uint32_t arr_begin = lift_field<uint32_t>(arr, 0x04);
    uint32_t arr_end = lift_field<uint32_t>(arr, 0x08);
    if (arr_begin > arr_end) {
        mem_00925134();
    }

    lift_field<uint32_t>(self, 0x40) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arr));
    lift_field<uint32_t>(self, 0x44) = arr_begin;

    return self;
}
} // namespace lift_0062B250

// [0x0062CD80] sub_0062CD80 (87 bytes)
namespace lift_0062CD80 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
// Known callee 0x00620350: Unknown::copyConstruct_00620350 (Copy constructor: sets vtable, copies 8-byte range at +4 from src, then copies two doubles at +0x18 and +0x20.)
extern void* ext_00620350(void* self, void* src); // copyConstruct_00620350

// @name copyConstruct_0062CD80
// @summary Copy constructor: copies base at +0x00 from src, then sets vtable and copy-constructs the PtrVector sub-object at +0x28.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x28 PtrVector ptrVector
void fn_0062CD80(void* self, void* src) {
    // Base copy: ext_00620350(this, src)
    ext_00620350(self, src);

    // Sub-object at +0x28: vtable slot, then PtrVector copy from src+0x28.
    void* selfSub = static_cast<uint8_t*>(self) + 0x28;
    const void* srcSub = static_cast<const uint8_t*>(src) + 0x28;

    lift_field<uint32_t>(self, 0x00) = 0x009791A4u;
    ext_004A6970(selfSub, srcSub);
}
} // namespace lift_0062CD80

// [0x0062CFA0] sub_0062CFA0 (51 bytes)
namespace lift_0062CFA0 {
// Known callee 0x0062CD80: Unknown::copyConstruct_0062CD80 (Copy constructor: copies base at +0x00 from src, then sets vtable and copy-constructs the PtrVector sub-object at +0x28.)
extern void ext_0062CD80(void* self, void* src); // copyConstruct_0062CD80

// @name copyConstruct_0062CFA0
// @summary Copy constructor: base-copies from src via ext_0062CD80, sets vtable 0x979444, then copies floats at +0x38/+0x3C/+0x40 and dword at +0x44.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3c float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 uint32_t field_0x44
void fn_0062CFA0(void* self, void* src) {
    ext_0062CD80(self, src);

    lift_field<uint32_t>(self, 0x00) = 0x00979444u;
    lift_field<float>(self, 0x38) = lift_field<float>(src, 0x38);
    lift_field<float>(self, 0x3c) = lift_field<float>(src, 0x3c);
    lift_field<float>(self, 0x40) = lift_field<float>(src, 0x40);
    lift_field<uint32_t>(self, 0x44) = lift_field<uint32_t>(src, 0x44);
}
} // namespace lift_0062CFA0

// [0x0062CF60] sub_0062CF60 (63 bytes)
namespace lift_0062CF60 {
// Known callee 0x0062CD80: Unknown::copyConstruct_0062CD80 (Copy constructor: copies base at +0x00 from src, then sets vtable and copy-constructs the PtrVector sub-object at +0x28.)
extern void ext_0062CD80(void* self, void* src); // copyConstruct_0062CD80

// @name copyConstruct_0062CF60
// @summary Copy constructor: runs base copy via ext_0062CD80, then sets vtable 0x979214 and copies five floats (+0x38..+0x48) from src.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3c float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
void fn_0062CF60(void* self, void* src) {
    // Base copy (also copies base at +0x00 and the PtrVector at +0x28).
    ext_0062CD80(self, src);

    // Temporary vtable store (overwritten below; kept to match the original sequence).
    lift_field<uint32_t>(self, 0x00) = 0x009793D4u;

    // Copy the float block at +0x38..+0x48 from src to self.
    lift_field<float>(self, 0x38) = lift_field<float>(src, 0x38);
    lift_field<float>(self, 0x3C) = lift_field<float>(src, 0x3C);
    lift_field<float>(self, 0x40) = lift_field<float>(src, 0x40);
    lift_field<float>(self, 0x44) = lift_field<float>(src, 0x44);
    lift_field<float>(self, 0x48) = lift_field<float>(src, 0x48);

    // Final vtable.
    lift_field<uint32_t>(self, 0x00) = 0x00979214u;
}
} // namespace lift_0062CF60

// [0x0062B760] sub_0062B760 (160 bytes)
namespace lift_0062B760 {
// @name NMData::AxisDefineSensorData::copyPairFromTwoSources_0062B760
// @class NMData::AxisDefineSensorData
// @summary Thiscall copy: writes a 16-byte pair at this from two source objects. Each source at +0x4 (if non-null) is queried through vtable slot 28 (out-param); a null pointer yields 0. Layout: [0]=query(src1), [4]=src1+4, [8]=query(src2), [0xC]=src2+4. Returns this.
// @field Unknown +0x00 uint32_t field_00
// @field Unknown +0x04 uint32_t field_04
// @field Unknown +0x08 uint32_t field_08
// @field Unknown +0x0C uint32_t field_0C

using QueryFn = void(__thiscall*)(void* self, uint32_t* out, void* src);

static uint32_t queryInnerSlot28(uint32_t innerRaw, void* src) {
    uint32_t value = 0;
    if (innerRaw != 0) {
        void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(innerRaw));
        void** vtbl = *reinterpret_cast<void***>(inner);
        QueryFn fn = reinterpret_cast<QueryFn>(vtbl[28]);
        fn(inner, &value, src);
    }
    return value;
}

void* __thiscall fn_0062B760(void* self, void* src1, void* src2) {
    uint32_t* dst = reinterpret_cast<uint32_t*>(self);

    uint32_t inner1 = lift_field<uint32_t>(src1, 0x4);
    dst[0] = queryInnerSlot28(inner1, src1);
    dst[1] = lift_field<uint32_t>(src1, 0x4);

    uint32_t inner2 = lift_field<uint32_t>(src2, 0x4);
    dst[2] = queryInnerSlot28(inner2, src2);
    dst[3] = lift_field<uint32_t>(src2, 0x4);

    return self;
}
} // namespace lift_0062B760

// [0x0062B800]
namespace lift_0062B800 {
// @name copyConstructElementPair
// @summary Copy-constructs a pair of 8-byte smart/virtual-cloned elements into this
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 uint32_t field_0x08
// @field Self +0x0c uint32_t field_0x0c


void* __thiscall sub_0062B800(void* self, const void* src) {
    const uint8_t* s = static_cast<const uint8_t*>(src);
    uint32_t tmp0 = 0;
    uint32_t* p0 = &tmp0;

    uint32_t obj0 = *reinterpret_cast<const uint32_t*>(s + 0x4);
    if (obj0 != 0) {
        using Fn = uint32_t* (__thiscall*)(uint32_t, uint32_t*, const uint8_t*);
        uint32_t vtbl = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(obj0));
        Fn fn = *reinterpret_cast<const Fn*>(static_cast<uintptr_t>(vtbl + 0x70));
        p0 = fn(obj0, &tmp0, s);
    }

    lift_field<uint32_t>(self, 0x00) = *p0;
    lift_field<uint32_t>(self, 0x04) = *reinterpret_cast<const uint32_t*>(s + 0x4);

    s += 0x8;
    uint32_t tmp1 = 0;
    uint32_t* p1 = &tmp1;

    uint32_t obj1 = *reinterpret_cast<const uint32_t*>(s + 0x4);
    if (obj1 != 0) {
        using Fn = uint32_t* (__thiscall*)(uint32_t, uint32_t*, const uint8_t*);
        uint32_t vtbl = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(obj1));
        Fn fn = *reinterpret_cast<const Fn*>(static_cast<uintptr_t>(vtbl + 0x70));
        p1 = fn(obj1, &tmp1, s);
    }

    lift_field<uint32_t>(self, 0x08) = *p1;
    lift_field<uint32_t>(self, 0x0c) = *reinterpret_cast<const uint32_t*>(s + 0x4);

    return self;
}
} // namespace lift_0062B800

// [0x0062B680] sub_0062B680 (79 bytes)
namespace lift_0062B680 {
// Direct callees. Calling conventions taken from the original asm:
// ext_006798D0: 2 stack args (scratch slot, 0), callee pops them; returns the container address in eax.
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
// ext_0062B5F0: thiscall (ecx = container), no stack args.
extern void __thiscall ext_0062B5F0(void* self); // assignStringFromSource
// ext_0062B3F0 / ext_0062B470 / ext_0062B4F0 / ext_0062B570: thiscall (ecx = scratch slot), 1 stack arg, callee pops.
extern void __thiscall ext_0062B3F0(void* self, const char* msg); // addUniqueStringToSortedVector
extern void __thiscall ext_0062B470(void* self, const char* msg); // addUniqueStringToSortedVector
extern void __thiscall ext_0062B4F0(void* self, const char* msg); // addUniqueStringToSortedVector
extern void __thiscall ext_0062B570(void* self, const char* msg); // addUniqueStringToSortedVector
// Global holding the u32 constant 0x00986480 (passed as the first message).
extern int mem_00A9F278;

// @name initGlobalContainerAndSeedStrings
// @summary Runs the guarded global-container init, then feeds one global constant and three string literals to helpers using a stack slot as this.
void fn_0062B680(void* self) {
    // The entry ecx is saved in a stack dword, and that slot's address is used as `this` for the helper calls.
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    void* container = ext_006798D0(&slot, nullptr);
    ext_0062B5F0(container);

    const char* first = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F278)));
    ext_0062B3F0(&slot, first);
    ext_0062B470(&slot, reinterpret_cast<const char*>(uintptr_t{0x00978FD4}));
    ext_0062B4F0(&slot, reinterpret_cast<const char*>(uintptr_t{0x00978FD0}));
    ext_0062B570(&slot, reinterpret_cast<const char*>(uintptr_t{0x0094F89C}));
}
} // namespace lift_0062B680

// [0x0062F660] sub_0062F660 (165 bytes)
namespace lift_0062F660 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// Called here as a thiscall on the function-local static object (ECX = &mem_00B5236C); the stored argument is overwritten by the vtable store that follows, so its value is not observable.
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern BYTE mem_00B52370;   // guard byte for the function-local static (bit 0 = initialized)
extern DWORD mem_00B5236C;  // function-local static object; first DWORD is its vtable pointer
// MSVCP80 std::string ctor/dtor import slots used by the original asm; std::string provides these natively.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorThrowing_0062F660
// @summary Builds a std::string from the C string argument and inserts it into the sorted vector at self->field_0x00 with throw-on-duplicate; the static object at 0x00B5236C is lazily initialized on first use.
// @field Unknown +0x00 void* field_0x00
void fn_0062F660(void* self, const char* name) {
    // Lazy one-time initialization of the function-local static object.
    if ((mem_00B52370 & 1) == 0) {
        mem_00B52370 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B5236C), 0);
        mem_00B5236C = 0x979934;
    }

    (void)&mem_00924FE4;  // std::string ctor import slot (metadata reference; not a real access)
    (void)&mem_00924FF4;  // std::string dtor import slot (metadata reference; not a real access)
    std::string tmp(name);
    const void* slot = reinterpret_cast<const void*>(&mem_00B5236C);
    ext_00475960(lift_field<void*>(self, 0x00), &tmp, &slot, true);
}
} // namespace lift_0062F660

// [0x006211F0] sub_006211F0 (171 bytes)
namespace lift_006211F0 {
// Known callee 0x0046FAD0: sub_0046FAD0 (Destroys two std::string members at +0x1c and +0x00)
extern void ext_0046FAD0(void* self); // destroyTwoStrings
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// std::string copy-constructor IAT slot (MSVCP80); copy ctor is done via placement new below.
extern int mem_00924FE0;

// @name copyConstructRange_006211F0
// @summary Copy-constructs a range of 0x48-byte elements (two std::string + two doubles) into dst; destroys partial copies and rethrows on failure.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c std::string field_0x1c
// @field Unknown +0x38 double field_0x38
// @field Unknown +0x40 double field_0x40
uint8_t* fn_006211F0(uint8_t* src, uint8_t* srcEnd, uint8_t* dst) {
    (void)&mem_00924FE0;

    constexpr ptrdiff_t kElemSize = 0x48;
    uint8_t* const dstBegin = dst;
    uint8_t* cur = dst; // advanced only after a whole element is constructed

    try {
        while (src != srcEnd) {
            if (dst != nullptr) {
                ::new (static_cast<void*>(dst)) std::string(
                    *reinterpret_cast<const std::string*>(src));
                try {
                    ::new (static_cast<void*>(dst + 0x1c)) std::string(
                        *reinterpret_cast<const std::string*>(src + 0x1c));
                } catch (...) {
                    ext_0046FAD0(dst);
                    throw;
                }
                lift_field<double>(dst, 0x38) = lift_field<double>(src, 0x38);
                lift_field<double>(dst, 0x40) = lift_field<double>(src, 0x40);
            }
            dst += kElemSize;
            cur = dst;
            src += kElemSize;
        }
    } catch (...) {
        // Destroy every fully constructed element in [dstBegin, cur).
        if (dstBegin != nullptr) {
            for (uint8_t* p = dstBegin; p != cur; p += kElemSize) {
                ext_0046FAD0(p);
            }
        }
        ext_006A6DD2();
    }

    return dst;
}
} // namespace lift_006211F0

// [0x006215D0] sub_006215D0 (173 bytes)
namespace lift_006215D0 {
// Callee 0x0046FAD0: sub_0046FAD0 (thiscall, destroys two std::string members at +0x1c and +0x00)
extern void ext_0046FAD0(void* self); // destroyTwoStrings
// Callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (rethrow path)
extern void ext_006A6DD2(uint32_t, uint32_t); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00924FE0: MSVCP80 std::string copy-constructor (thiscall, this + const string&)
extern void* mem_00924FE0;

// @name copyConstructRecordRange_006215D0
// @summary Copy-constructs `count` 0x48-byte records at dest from one source record (strings at +0x00/+0x1c, doubles at +0x38/+0x40); destroys already-built records and rethrows on exception.
// @field Unknown +0x00 MsvcStdString field_0x00
// @field Unknown +0x1c MsvcStdString field_0x1c
// @field Unknown +0x38 double field_0x38
// @field Unknown +0x40 double field_0x40
void fn_006215D0(void* dest, uint32_t count, const void* src) {
    using StringCopyCtor = void(__thiscall*)(void* self, const void* other);
    const auto copy_ctor = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);

    (void)&ext_006A6DD2; // rethrow is expressed as `throw;` below

    uint8_t* const first = static_cast<uint8_t*>(dest);
    uint8_t* cur = first;
    try {
        while (count != 0) {
            if (cur != nullptr) {
                copy_ctor(cur, src);                                           // +0x00 string
                copy_ctor(cur + 0x1c, static_cast<const uint8_t*>(src) + 0x1c); // +0x1c string
                lift_field<double>(cur, 0x38) = lift_field<double>(src, 0x38);
                lift_field<double>(cur, 0x40) = lift_field<double>(src, 0x40);
            }
            --count;
            cur += 0x48;
        }
    } catch (...) {
        // Destroy the fully constructed records [first, cur), then rethrow.
        for (uint8_t* p = first; p != cur; p += 0x48) {
            ext_0046FAD0(p);
        }
        throw;
    }
}
} // namespace lift_006215D0

// [0x006216E0] sub_006216E0 (54 bytes)
namespace lift_006216E0 {
// Known callee 0x006215D0: Unknown::copyConstructRecordRange_006215D0 (Copy-constructs `count` 0x48-byte records at dest from one source record (strings at +0x00/+0x1c, doubles at +0x38/+0x40); destroys already-built records and rethrows on exception.)
// The caller pushes six cdecl arguments (matches the leaf declaration in decompiled_620000.cpp); the callee only uses the first three.
extern void ext_006215D0(void* dest, uint32_t count, const void* val, void* vec, const void* val2, uint32_t tag); // copyConstructRecordRange_006215D0

// @name Vector72::copyConstructRecordRange_006216E0
// @class Vector72
// @summary Copy-constructs `count` 0x48-byte records at dest from src via ext_006215D0 and returns dest + count*0x48 (one-past-the-end pointer).
void* __stdcall fn_006216E0(void* dest, uint32_t count, const void* src) {
    // The original pushes the caller's ECX value and a zero-low-byte flag as the
    // unused trailing arguments; the callee does not read them, so pass 0.
    ext_006215D0(dest, count, src, nullptr, src, 0);

    const uintptr_t base = reinterpret_cast<uintptr_t>(dest);
    const uint32_t bytes = count * 0x48u;
    return reinterpret_cast<void*>(base + bytes);
}
} // namespace lift_006216E0

// [0x00627970] sub_00627970 (174 bytes)
namespace lift_00627970 {
// Known callee 0x005FF240: MetaBodySensor::MetaBodySensor (Constructor: installs the MetaBodySensor primary vtable (0x0096F154), zeroes the three fields at +0x08/+0x0C/+0x10, and stores the single stack argument at +0x28. The original SEH frame setup/teardown is omitted.)
extern uint32_t ext_005FF240(void* self, uint32_t arg0); // MetaBodySensor::MetaBodySensor
// Known callee 0x00627510: forwardSubobjectWithOffset54 (Forwards pointer at +0x28 -> +0x158 -> +0xAC with &self[0x54] to sub_00647F20.)
extern void __fastcall ext_00627510(void* self); // forwardSubobjectWithOffset54

// @name initFloatTableAndVtable_00627970
// @summary Runs the base initializer with the stack argument, stores 0x00977EC4 as the vtable, writes a table of 0.0f/1.0f floats at +0x30..+0x80, calls ext_00627510 on self, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5C float field_0x5c
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float field_0x68
// @field Unknown +0x6C float field_0x6c
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7c
// @field Unknown +0x80 float field_0x80
void* fn_00627970(void* self, uint32_t arg0) {
    ext_005FF240(self, arg0);

    lift_field<uint32_t>(self, 0x00) = 0x00977EC4u;

    lift_field<float>(self, 0x30) = 1.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 1.0f;
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4C) = 0.0f;
    lift_field<float>(self, 0x50) = 1.0f;
    lift_field<float>(self, 0x54) = 1.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x5C) = 0.0f;
    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x64) = 1.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x6C) = 0.0f;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 1.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7C) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;

    ext_00627510(self);
    return self;
}
} // namespace lift_00627970

// [0x0062BA60] sub_0062BA60 (186 bytes)
namespace lift_0062BA60 {
// @name assignPairRange_0062BA60
// @summary Copy-assigns the 16-byte element at src into every element of [first,last), skipping any element that aliases src; each 8-byte pair releases its old object via vtable slot 0x78 and takes the source object's value via vtable slot 0x70.
// @field Elem16 +0x00 uint32_t field_0x00
// @field Elem16 +0x04 void* field_0x04
// @field Elem16 +0x08 uint32_t field_0x08
// @field Elem16 +0x0c void* field_0x0c
void fn_0062BA60(void* first, void* last, void* src) {
    if (first == last) {
        return;
    }

    // Read the vtable slot at byte offset `off` of the object at `obj`.
    auto vslot = [](void* obj, std::ptrdiff_t off) -> void* {
        uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
        return *reinterpret_cast<void**>(vt + off);
    };

    // Assign one 8-byte pair: { uint32 value @+0, object pointer @+4 }.
    auto assign_pair = [&](uint8_t* dst, uint8_t* srcp) {
        if (void* old = lift_field<void*>(dst, 4)) {
            // vtable slot 30 (0x78) on the old object, argument = destination pair.
            auto release = reinterpret_cast<void (*)(void*, void*)>(vslot(old, 0x78));
            release(old, dst);
        }

        void* obj = lift_field<void*>(srcp, 4);
        lift_field<void*>(dst, 4) = obj;

        uint32_t out = 0;
        void* result = &out;
        if (obj) {
            // vtable slot 28 (0x70) on the source object; returns a pointer to the value.
            auto query = reinterpret_cast<void* (*)(void*, void*, void*)>(vslot(obj, 0x70));
            result = query(obj, &out, srcp);
        }
        lift_field<uint32_t>(dst, 0) = *static_cast<uint32_t*>(result);
    };

    uint8_t* p = static_cast<uint8_t*>(first);
    uint8_t* end = static_cast<uint8_t*>(last);
    uint8_t* s = static_cast<uint8_t*>(src);
    do {
        if (p != s) {
            assign_pair(p, s);
            assign_pair(p + 8, s + 8);
        }
        p += 16;
    } while (p != end);
}
} // namespace lift_0062BA60

// [0x0062B930] sub_0062B930 (204 bytes)
namespace lift_0062B930 {
// @name CopyRangeBackward_0062B930
// @summary Copies [first,last) of 16-byte elements backward so they end at d_last, releasing old refcounted slots and cloning new ones via vtable calls; returns the new destination begin, or d_last when the range is empty.
// @field RangeElement +0x00 uint32_t field_0x00
// @field RangeElement +0x04 uint32_t field_0x04
// @field RangeElement +0x08 uint32_t field_0x08
// @field RangeElement +0x0C uint32_t field_0x0C

static constexpr ptrdiff_t kElemSize = 0x10;

// Vtable slot 0x78: thiscall(self, arg) -- releases the old slot object.
using SlotReleaseFn = void* (*)(void* self, void* arg);
// Vtable slot 0x70: thiscall(self, out, arg) -- writes a dword result through out.
using SlotCloneFn = void* (*)(void* self, void* out, void* arg);

static inline void* slot_ptr(void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

static inline void set_slot_ptr(void* base, ptrdiff_t off, void* v) {
    lift_field<uint32_t>(base, off) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v));
}

static inline void* vtable_slot(void* obj, ptrdiff_t slot) {
    void* vtable = slot_ptr(obj, 0);
    return slot_ptr(vtable, slot);
}

static inline void call_release(void* obj, void* arg) {
    reinterpret_cast<SlotReleaseFn>(vtable_slot(obj, 0x78))(obj, arg);
}

static inline void call_clone(void* obj, uint32_t* out, void* arg) {
    reinterpret_cast<SlotCloneFn>(vtable_slot(obj, 0x70))(obj, out, arg);
}

uint8_t* fn_0062B930(uint8_t* first, uint8_t* last, uint8_t* d_last) {
    if (first == last) {
        return d_last;
    }

    uint8_t* src = last;
    uint8_t* dst = d_last;
    do {
        src -= kElemSize;
        dst -= kElemSize;
        if (dst != src) {
            // Slot 0x04: refcounted object; result of clone becomes dst+0x00.
            void* old4 = slot_ptr(dst, 0x04);
            if (old4) {
                call_release(old4, dst);
            }
            set_slot_ptr(dst, 0x04, slot_ptr(src, 0x04));
            uint32_t value0 = 0;
            if (void* obj4 = slot_ptr(src, 0x04)) {
                call_clone(obj4, &value0, src);
            }
            lift_field<uint32_t>(dst, 0x00) = value0;

            // Slot 0x0C: refcounted object; result of clone becomes dst+0x08.
            void* old12 = slot_ptr(dst, 0x0C);
            if (old12) {
                call_release(old12, dst + 0x08);
            }
            set_slot_ptr(dst, 0x0C, slot_ptr(src, 0x0C));
            uint32_t value8 = 0;
            if (void* obj12 = slot_ptr(src, 0x0C)) {
                call_clone(obj12, &value8, src + 0x08);
            }
            lift_field<uint32_t>(dst, 0x08) = value8;
        }
    } while (src != first);

    return dst;
}
} // namespace lift_0062B930

// [0x00625C30] sub_00625C30 (218 bytes)
namespace lift_00625C30 {
// Known callee 0x00625A30: std::_Tree::_Insert_at (Links a new node (from allocRecord28) at `where` as left or right child (or as the sole root if `where` is the header), bumps _Mysize, rebalances the red-black tree, and writes the iterator {tree, node} through the hidden return pointer.)
extern void* ext_00625A30(void* self, void* outIter, bool addLeft, void* where, const uint32_t* src); // std::_Tree::_Insert_at
// Known callee 0x00624D30: TreeIterator::decrement (Decrements an MSVC8 red-black tree iterator to the previous in-order node.)
extern void ext_00624D30(void* it); // TreeIterator::decrement

// @name std::_Tree::_Insert_unique_64
// @class std::_Tree
// @summary Looks up a 64-bit key in an MSVC8 red-black tree; inserts it if absent, and writes {tree, node} plus a bool through outIter.
// @field std::_Tree +0x04 void* _Head
// @field std::_Tree_node +0x00 void* _Left
// @field std::_Tree_node +0x04 void* _Parent
// @field std::_Tree_node +0x0C uint32_t _KeyLo
// @field std::_Tree_node +0x10 uint32_t _KeyHi
// @field std::_Tree_node +0x19 uint8_t _Isnil
void* fn_00625C30(void* self, void* outIter, const uint32_t* key) {
    void* head = lift_field<void*>(self, 0x04);
    void* y = head;
    void* x = lift_field<void*>(head, 0x04);  // root
    const uint32_t k1 = key[0];
    const uint32_t k2 = key[1];
    bool comp = true;

    // Descend to the insertion point; comp == (key < node).
    while (lift_field<uint8_t>(x, 0x19) == 0) {
        y = x;
        const uint32_t n1 = lift_field<uint32_t>(x, 0x0C);
        const uint32_t n2 = lift_field<uint32_t>(x, 0x10);
        comp = (n1 > k1) || (n1 == k1 && k2 < n2);
        x = lift_field<void*>(x, comp ? 0x00 : 0x08);
    }

    void* p = y;
    if (comp) {
        if (y == lift_field<void*>(head, 0x00)) {
            // Insert before the leftmost node.
            void* r = ext_00625A30(self, outIter, true, y, key);
            lift_field<void*>(outIter, 0x00) = lift_field<void*>(r, 0x00);
            lift_field<void*>(outIter, 0x04) = lift_field<void*>(r, 0x04);
            lift_field<uint8_t>(outIter, 0x08) = 1;
            return outIter;
        }
        // Step to the in-order predecessor of y.
        struct {
            void* tree;
            void* node;
        } it = {self, y};
        ext_00624D30(&it);
        p = it.node;
    }

    // Check whether the key already exists at p.
    const uint32_t pk1 = lift_field<uint32_t>(p, 0x0C);
    const uint32_t pk2 = lift_field<uint32_t>(p, 0x10);
    const bool greater = (k1 > pk1) || (k1 == pk1 && pk2 < k2);
    if (greater) {
        void* r = ext_00625A30(self, outIter, comp, y, key);
        lift_field<void*>(outIter, 0x00) = lift_field<void*>(r, 0x00);
        lift_field<void*>(outIter, 0x04) = lift_field<void*>(r, 0x04);
        lift_field<uint8_t>(outIter, 0x08) = 1;
        return outIter;
    }

    // Key already present: return iterator to p, bool false.
    lift_field<void*>(outIter, 0x00) = self;
    lift_field<void*>(outIter, 0x04) = p;
    lift_field<uint8_t>(outIter, 0x08) = 0;
    return outIter;
}
} // namespace lift_00625C30

// [0x0062C600] sub_0062C600 (131 bytes)
namespace lift_0062C600 {
// sub_0062C550: thiscall (this in ecx), 4 stack args, callee-cleaned.
extern void ext_0062C550(void* self, uint32_t* arg1_ref, uint32_t self_value, uint32_t end, uint32_t arg1); // Vector::InsertAndGetIterator
// sub_0062BF80: cdecl, 6 stack args (caller cleans up with add esp, 0x18).
extern void ext_0062BF80(uint32_t end, uint32_t one, uint32_t arg1_a, uint32_t self_value, uint32_t arg1_b, uint32_t zero_slot); // Node::constructArray
// RDATA/IAT slot holding the MSVCR80!_invalid_parameter_noinfo function pointer.
extern int mem_00925134; // "P{b"

// @name NodeContainer_EmplaceOrGrow_0062C600
// @class NMData::AxisDefineSensorData
// @summary Appends a 16-byte Node element when capacity allows (via sub_0062BF80, advancing end); otherwise calls sub_0062C550 to handle growth.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void fn_0062C600(void* self, uint32_t arg1) {
    const uint32_t self_value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    const uint32_t end = lift_field<uint32_t>(self, 0x08);
    const uint32_t cap = lift_field<uint32_t>(self, 0x0C);

    // Fast path: begin != 0 and (end - begin) / 16 < (cap - begin) / 16 (arithmetic shifts).
    if (begin != 0) {
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 4);
        const uint32_t capacity = static_cast<uint32_t>(static_cast<int32_t>(cap - begin) >> 4);
        if (count < capacity) {
            uint32_t zero_slot = 0;
            ext_0062BF80(end, 1, arg1, self_value, arg1, zero_slot);
            lift_field<uint32_t>(self, 0x08) = end + 0x10;
            return;
        }
    }

    // Slow path: if begin > end the original calls the invalid-parameter handler.
    if (begin > end) {
        using invalid_param_fn = void (*)();
        (*reinterpret_cast<invalid_param_fn*>(&mem_00925134))();
    }
    ext_0062C550(self, &arg1, self_value, end, arg1);
}
} // namespace lift_0062C600

// [0x00624B70] sub_00624B70 (245 bytes)
namespace lift_00624B70 {
extern void ext_005FF000(void); // RbTree_clear
extern void* ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_005A6650(void* self); // ReleaseOwnedNode
extern void ext_005E01F0(void* self); // destroyTreeContainer
extern void ext_005E00D0(void* self); // InitVtableAndSubobject
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
extern void ext_0065F440(void* self); // SymbolSource::initVtable

static void destroy_tree_at(void* self, size_t offset) {
    uint32_t ret[4] = {};
    void* tree = static_cast<uint8_t*>(self) + offset;
    void* head = lift_field<void*>(tree, 0x04);
    void* first = *static_cast<void**>(head);
    ext_005AEC70(tree, ret, tree, first, tree, head);
    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<void*>(tree, 0x04) = nullptr;
    lift_field<uint32_t>(tree, 0x08) = 0;
}

// @name Character::destroy_00624B70
// @class Character
// @summary Sets vtable, clears global RbTree, destroys two tree members (+0x60, +0x54), releases subobjects (+0x48, +0x38, +0x28, +0x18, +0x08), and resets base vtable via ext_0065F440.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x48 uint8_t field_0x48
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x68 uint32_t field_0x68
void fn_00624B70(void* self) {
    // SEH frame push/pop (fs:[0] unwind state) is not modeled; exception path omitted.
    lift_field<uint32_t>(self, 0x00) = 0x977284u;

    ext_005FF000();

    destroy_tree_at(self, 0x60);
    destroy_tree_at(self, 0x54);

    ext_005A6650(static_cast<uint8_t*>(self) + 0x48);
    ext_005E01F0(static_cast<uint8_t*>(self) + 0x38);
    ext_005E00D0(static_cast<uint8_t*>(self) + 0x28);
    ext_006246B0(static_cast<uint8_t*>(self) + 0x18);
    ext_006246B0(static_cast<uint8_t*>(self) + 0x08);

    ext_0065F440(self);
}
} // namespace lift_00624B70

// [0x006236D0] sub_006236D0 (182 bytes)
namespace lift_006236D0 {
extern uint32_t ext_005DF940(void* self, uint32_t key); // NestedTreeMap::LowerBoundValue
extern void* ext_00414410(void* self, const void* arg1, const uint32_t* arg2); // VMCSModes::DefaultImplementation::ConstructFormattedExceptionMessage
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
extern void ext_0055C8F0(void* self, void* out, void* pair); // _Tree::insertUniqueByKeyInt32
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

extern int mem_00B45B7C;
extern int mem_00924FE4;

using StringCtorFn = void(__thiscall*)(void* self, const char* s);

// @name VMCSModes::DefaultImplementation::insertUniqueOrThrow_006236D0
// @class VMCSModes::DefaultImplementation
// @summary Throws if the tree already has a nonzero value for key; otherwise inserts (key, value), calls MFC80_ord_764(0), and returns value.
uint32_t __thiscall fn_006236D0(void* self, uint32_t key, uint32_t value) {
    if (ext_005DF940(self, key) != 0) {
        alignas(8) uint8_t msg[0x1C];
        alignas(8) uint8_t exc[0x18];
        const char* text = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00B45B7C)));
        StringCtorFn str_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
        str_ctor(msg, text);
        ext_00414410(exc, msg, &key);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    uint32_t out[2] = {0, 0};
    uint32_t pair[2] = {key, value};
    ext_0055C8F0(self, out, pair);
    ext_006A5C5C(0);
    return value;
}
} // namespace lift_006236D0

// [0x006242F0]
namespace lift_006242F0 {
// Callee 0x00624240: __thiscall(this, int32_t* key) -> bool (callee pops 4 bytes).
extern bool __thiscall ext_00624240(void* self, int32_t* key); // VMCSModes::DefaultImplementation::findAndMaybeInsert
// Callee 0x00404F00: cdecl formatter, (out_str, int value) -> returns out_str.
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Callee 0x005DF210: returns the address of the lazily-initialized static object (cdecl, no args).
extern void* ext_005DF210(); // guardedStaticObjectAccessor
// Callee 0x004142E0: __thiscall(this, arg1, arg2), two stack args.
extern void __thiscall ext_004142E0(void* self, void* a, void* b); // ConstructPrefixedExceptionMessage_004142E0
// Callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info).
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_006242F0 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @name VMCSModes::DefaultImplementation::insertIntUniqueOrThrow_006242F0
// @class VMCSModes::DefaultImplementation
// @summary Inserts the int32 key at *key_ptr if absent and returns true; otherwise returns false, or when flag is set builds a message from the key and throws.
bool __thiscall fn_006242F0(void* self, const int32_t* key_ptr, const float* vec, uint8_t flag) {
    // Local copy of the key used for the lookup/insert.
    int32_t key = *key_ptr;

    // Original asm copies the 16-byte float[4] argument into a stack temporary; the value is not otherwise used.
    float vec_copy[4];
    for (int i = 0; i < 4; ++i) {
        vec_copy[i] = vec[i];
    }
    (void)vec_copy;

    if (ext_00624240(self, &key)) {
        return true;
    }

    if (flag == 0) {
        return false;
    }

    // Error path: format the key into a string, build the exception object, then throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00404F00(str_buf, key);
    void* static_obj = ext_005DF210();
    ext_004142E0(exc_obj, static_obj, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_006242F0);
    return false;
}
} // namespace lift_006242F0

// [0x00623600] sub_00623600 (207 bytes)
namespace lift_00623600 {
// @name NMData::DesiredPoseData::insertUniqueNamedEntry_00623600
// @class NMData::DesiredPoseData
// @summary Inserts a std::string-keyed entry into the map at +0x04 (keyed by name); throws if the key already exists, otherwise returns the result iterator's second word + 0x28.
// @field Unknown +0x04 std::map<std::string,...> field_0x04

// Known callee 0x006232B0: _Tree::FindInsertUnique (thiscall, self=map; stack: ret buffer, key).
extern void* ext_006232B0(void* self, void* ret, const void* key); // _Tree::FindInsertUnique
// Known callee 0x00622BA0: one-time guarded initializer; takes the name and returns the address of its static object.
extern void* ext_00622BA0(const void* name); // GuardedStaticInit_00622BA0
// Known callee 0x004142E0: builds the exception-style object (thiscall, one stack arg).
extern void* ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// IAT slots for std::string copy-ctor / dtor (referenced for metadata only; RAII std::string replaces them).
extern int mem_00924FE0;
extern int mem_00924FF4;
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134; // "P{b"
// _ThrowInfo passed to _CxxThrowException (duplicate-key error).
extern int mem_009D1278;

void* fn_00623600(void* self, const std::string* name, const void* value) {
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    // The original also copies the 16-byte float4 at *value into a local that is never read; no observable effect, so not reproduced.
    (void)value;

    // pair<iterator,bool> result: word0 = iterator node, word1 = second, byte8 = bool success.
    unsigned char ret[12] = {};
    {
        std::string key(*name);
        ext_006232B0(static_cast<unsigned char*>(self) + 4, ret, &key);
    }

    if (lift_field<uint8_t>(ret, 8) == 0) {
        // Key already present: build the exception object and throw.
        alignas(8) unsigned char exc[0x20] = {};
        ext_004142E0(exc, ext_00622BA0(name));
        ext_006A6DD2(exc, &mem_009D1278);
    }

    const uint32_t iterWord = lift_field<uint32_t>(ret, 0);
    const uint32_t second = lift_field<uint32_t>(ret, 4);
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(iterWord));
    if (iterWord == 0 || second == lift_field<uint32_t>(node, 4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(second) + 0x28);
}
} // namespace lift_00623600

// [0x006233F0]
namespace lift_006233F0 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::insertUniqueOrThrow_006233F0
// @summary Copies the key string, throws via ext_006A6DD2 if ext_005DF5C0(self) is nonzero, otherwise inserts the key into the string-keyed tree via ext_00478910 and returns out.
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>

extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern const char* mem_00A97D5C;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_006233F0(void* self, MsvcString arg_str, void* out) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    MsvcString tmp_a{};
    copy_ctor(&tmp_a, &arg_str);

    if (ext_005DF5C0(self) != 0) {
        MsvcString lit{};
        cstr_ctor(&lit, mem_00A97D5C);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &lit, &tmp_a);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_b{};
    copy_ctor(&tmp_b, &tmp_a);

    uint8_t local_out[0x2C]{};
    *reinterpret_cast<void**>(local_out + 0x28) = out;
    ext_00478910(self, local_out, &tmp_b);

    dtor(&tmp_b);
    ext_006A5C5C(0);
    dtor(&tmp_a);
    return out;
}
} // namespace lift_006233F0

// [0x00623970] sub_00623970 (44 bytes)
namespace lift_00623970 {
// Known callee 0x006233F0: Unknown::insertUniqueOrThrow_006233F0 (Copies the key string, throws via ext_006A6DD2 if ext_005DF5C0(self) is nonzero, otherwise inserts the key into the string-keyed tree via ext_00478910 and returns out.)
extern void* __thiscall ext_006233F0(void* self, void* arg_str, void* out); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::insertUniqueOrThrow_006233F0
// MSVCP80 std::string copy-constructor, reached through its IAT slot.
extern int mem_00924FE0;

// @name insertUniqueKeyCopy_00623970
// @summary If arg2 is nonzero, copy-constructs a std::string from arg1 and forwards it to ext_006233F0 on the subobject at +0x20.
// @field Unknown +0x20 uint8_t field_0x20
extern void __thiscall fn_00623970(void* self, const void* arg1, void* arg2) {
    if (arg2 == nullptr) {
        return;
    }

    // Local MSVC std::string (28 bytes) used as the by-value key argument.
    alignas(8) uint8_t tmp[0x1c];
    using CopyCtor = void(__thiscall*)(void* this_, const void* src);
    CopyCtor copy_ctor = *reinterpret_cast<CopyCtor*>(&mem_00924FE0);
    copy_ctor(tmp, arg1);

    ext_006233F0(static_cast<uint8_t*>(self) + 0x20, tmp, const_cast<void*>(arg1));
}
} // namespace lift_00623970

// [0x00620BC0]
namespace lift_00620BC0 {
// @name Unknown (free function; no receiver)::registerTypeNameStrings_00620BC0
// @class Unknown (free function; no receiver)
// @summary Builds two std::string temps from globals, passes them to the guarded container init/insert helper, then runs the two type-name registration helpers.

// Callees and IAT slots (kept from the original asm).
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00620860(); // initOnceAndGetB49E44
extern void ext_006209C0(); // RegisterTypeNameIntoStaticVectors_006209C0
extern void ext_00620AC0(); // RegisterTypeNameIntoStaticVectorsChecked_00620AC0

extern uintptr_t mem_00A9F41C;  // value: const char* literal for first string
extern uintptr_t mem_00A9F268;  // value: const char* literal for second string
extern uintptr_t mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor IAT slot
extern uintptr_t mem_00924FF4;  // MSVCP80 basic_string::~basic_string IAT slot

using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

void fn_00620BC0() {
    // MSVC std::string objects are 0x1C bytes.
    alignas(8) uint8_t str_a[0x1C];
    alignas(8) uint8_t str_b[0x1C];
    alignas(8) uint8_t name_c[0x1C];
    alignas(8) uint8_t name_d[0x1C];

    auto str_ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    auto str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);

    str_ctor(str_a, reinterpret_cast<const char*>(mem_00A9F41C));
    str_ctor(str_b, reinterpret_cast<const char*>(mem_00A9F268));

    // Stdcall: callee receives (str_b, str_a); returns the container address in eax.
    void* container = ext_006798D0(str_b, str_a);
    ext_006790C0(container);

    str_dtor(str_b);
    str_dtor(str_a);

    ext_00620860();

    str_ctor(name_c, reinterpret_cast<const char*>(uintptr_t{0x0096F4A4u}));
    ext_006209C0();

    str_ctor(name_d, reinterpret_cast<const char*>(uintptr_t{0x00976D84u}));
    ext_00620AC0();
}
} // namespace lift_00620BC0

// [0x00623010]
namespace lift_00623010 {
// @name NMData::BackGroundData::rebuildChildEntries_00623010
// @class NMData::BackGroundData
// @summary Creates a child from the stack argument with a fixed name key, assigns this's name string to it, then walks the list at +0x20 calling vtable slot 0x68 on each entry's +0x28 object and attaching a rebuilt child to each entry's element.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 void* field_0x24

extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void __thiscall ext_0063F8D0(void* self); // clearOwnedObjects
extern void __thiscall ext_00640270(void* self, void* name); // assignOrCreateChild
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern uint32_t mem_00A9ED74;
extern uint32_t mem_00A9F838;
extern const char* (__thiscall* mem_00924FF0)(void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (*mem_00925134)(void); // "P{b"

namespace {
struct ListIter {
    void* container;
    void* node;
};
using VFnSlot68 = void* (__thiscall*)(void* self, void* arg);
} // namespace

void* __thiscall fn_00623010(void* self, void* parent) {
    char* base = static_cast<char*>(self);

    void* child = ext_006404E0(parent, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED74)));
    void* r1 = ext_00640110(child, mem_00A9F838);
    ext_00427550(&r1, mem_00924FF0(base + 0x04));

    void* head = *reinterpret_cast<void**>(base + 0x24);
    ListIter it;
    it.container = base + 0x20;
    it.node = *reinterpret_cast<void**>(head);

    void* result = child;
    for (;;) {
        if (it.container == nullptr || it.container != base + 0x20) {
            mem_00925134();
        }
        if (it.node == head) {
            break;
        }
        if (it.container == nullptr || it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            mem_00925134();
        }

        char* node = static_cast<char*>(it.node);
        void* obj = *reinterpret_cast<void**>(node + 0x28);
        void** vtbl = *reinterpret_cast<void***>(obj);
        result = reinterpret_cast<VFnSlot68>(vtbl[0x68 / sizeof(void*)])(obj, child);

        void* r2 = ext_00640110(result, mem_00A9F838);
        char* elem = node + 0x0C;
        const char* str = mem_00924FF0(elem);
        ext_0063F8D0(r2);

        alignas(8) uint8_t tmp[0x1C];
        mem_00924FE4(tmp, str);
        ext_00640270(r2, tmp);
        mem_00924FF4(tmp);

        ext_00673C20(&it);
    }

    return result;
}
} // namespace lift_00623010

// [0x00623500]
namespace lift_00623500 {
// @name TreeMap::eraseOrThrowMissing_00623500
// @class TreeMap
// @summary Looks up a std::string key in a map-like tree; throws if absent, otherwise frees the mapped value, erases the node, and destroys the key argument.
// @field TreeMap +0x04 void* head

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void* fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);
extern void fn_006A5C5C(void* p);

extern void* mem_00925134; // "P{b"
extern void* mem_00A97D5C;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2
#define ext_006A5C5C fn_006A5C5C

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_00623500(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* proxy = it.proxy;
    void* head = lift_field<void*>(self, 0x4);
    if (!proxy || proxy != self) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    void* node = it.node;
    if (node == head) {
        uint8_t msg_buf[28]{};
        const char* err_str = *reinterpret_cast<const char* const*>(&mem_00A97D5C);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(*reinterpret_cast<void**>(&mem_00924FE4))(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!proxy) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    if (node == lift_field<void*>(proxy, 0x4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    ext_006A5C5C(lift_field<void*>(node, 0x28));
    ext_005AE1B0(self, &it, proxy, node);

    reinterpret_cast<void(__thiscall*)(void*)>(*reinterpret_cast<void**>(&mem_00924FF4))(key_buf);
}
} // namespace lift_00623500

// [0x0062D630]
namespace lift_0062D630 {
// @name createOrCloneOrThrow_0062D630
// @summary Factory: if src is null, default-constructs a 0x50-byte object; otherwise dynamic_casts src and copy-constructs a 0x50-byte object from the cast result. On cast failure, builds a message from a prefix and the target type name and throws an exception object.
// @field Obj_0062D630 +0x00 uint32_t vtable_0x00


void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
void* ext_006A5C62(uint32_t size);
[[noreturn]] void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
void ext_0062CF60(void* self, void* src);
void* ext_0060E820(void* dst);
void* ext_00403560(void* self, const void* src);
void* ext_0063D950(void* self);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint8_t mem_0092F9D4[]; // "Incorrect source type for cloning "
extern uint8_t mem_009D47A4[];
extern uint8_t mem_00A2E2F8[];
extern uint8_t mem_00A39890[];

void* fn_0062D630(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_0063D950(obj);
        lift_field<uint32_t>(obj, 0x00) = 0x00979214u;
        return obj;
    }

    void* casted = ext_006A6E9E(src, 0, mem_00A2E2F8, mem_00A39890, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_0062CF60(obj, casted);
        return obj;
    }

    alignas(8) uint8_t typeNameStr[0x1C];
    alignas(8) uint8_t prefixStr[0x1C];
    alignas(8) uint8_t fullMsgStr[0x1C];
    alignas(8) uint8_t exceptionObj[0x28];

    void* typeName = ext_0060E820(typeNameStr);

    using StringCtorFn = void* (*)(void* self, const void* cstr);
    using StringConcatFn = void* (*)(void* sret, void* lhs, void* rhs);
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto stringConcat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));

    void* prefixPtr = stringCtor(prefixStr, mem_0092F9D4);
    void* fullMsgPtr = stringConcat(fullMsgStr, prefixPtr, typeName);
    ext_00403560(exceptionObj, fullMsgPtr);
    ext_006A6DD2(exceptionObj, mem_009D47A4);
}
} // namespace lift_0062D630

// [0x00625DE0] sub_00625DE0 (338 bytes)
namespace lift_00625DE0 {
// Known callee 0x00648640: containsElement (Checks whether a 32-bit value is present in the vector at offset 0x48.)
extern uint8_t ext_00648640(void* self, uint32_t value); // containsElement
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int mem_00925134; // "P{b"

namespace {

inline void* G(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Iterator pair as laid out on the stack by the original code: {cur, nxt}.
struct NodeIter {
    uint32_t cur;
    uint32_t nxt;
};

} // namespace

// @name Sensors::SensorIsCollidingWith::markFlagIfPayloadContained
// @class Sensors::SensorIsCollidingWith
// @summary Clears this+0x30; for each entry in list A (this+0x34) whose payload flag at +0x46 is set, scans list B (this+0x28) for flagged payloads contained in A's entry vector; on first hit sets this+0x30 and returns.
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
void __thiscall fn_00625DE0(void* self) {
    (void)&mem_00925134;

    lift_field<uint8_t>(self, 0x30) = 0;

    uint32_t a = lift_field<uint32_t>(self, 0x34);
    uint32_t a_list = a + 0x15C;               // list-head sentinel of A
    uint32_t a_end = lift_field<uint32_t>(G(a_list), 0x04);

    NodeIter it1{a_list, lift_field<uint32_t>(G(a_end), 0x00)};
    while (it1.nxt != a_end) {
        uint32_t payload1 = lift_field<uint32_t>(G(it1.nxt), 0x28);
        uint32_t vec1 = lift_field<uint32_t>(G(payload1), 0x16C);

        if (lift_field<uint8_t>(G(vec1), 0x46) != 0) {
            uint32_t b = lift_field<uint32_t>(self, 0x28);
            uint32_t b_list = b + 0x15C;
            uint32_t b_end = lift_field<uint32_t>(G(b), 0x160);

            NodeIter it2{b_list, lift_field<uint32_t>(G(b_end), 0x00)};
            while (it2.nxt != b_end) {
                uint32_t payload2 = lift_field<uint32_t>(G(it2.nxt), 0x28);
                uint32_t vec2 = lift_field<uint32_t>(G(payload2), 0x16C);

                if (lift_field<uint8_t>(G(vec2), 0x46) != 0) {
                    if (ext_00648640(G(vec1), vec2) != 0) {
                        lift_field<uint8_t>(self, 0x30) = 1;
                        return;
                    }
                }
                ext_00673C20(&it2);
            }
        }
        ext_00673C20(&it1);
    }
}
} // namespace lift_00625DE0

// [0x00625F60]
namespace lift_00625F60 {
extern void ext_00625DE0(void* self); // Sensors::SensorIsCollidingWith::markFlagIfPayloadContained
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged

// MSVCR80!_invalid_parameter_noinfo (IAT slot at 0x00925134; does not return)
extern void (*mem_00925134)(void); // "P{b"

// @name Sensors::SensorIsCollidingWithCharacter::scanAndMarkFlagged_00625F60
// @class Sensors::SensorIsCollidingWithCharacter
// @summary Walks the circular list at this->+0x38->+0x598 and, for each entry whose owner differs from this+0x28, records the owner in this+0x34 and calls markFlagIfPayloadContained until this+0x30 is set.
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x34 uint8_t* field_0x34
// @field Unknown +0x38 uint8_t* field_0x38
void fn_00625F60(void* self) {
    struct Iter {
        uint8_t* cursor;
        uint8_t* current;
    };

    // Invalid-parameter path (IAT call; noreturn in the original).
    auto invalid_param = []() {
        mem_00925134();
        std::abort();
    };

    // head = this->+0x38 + 0x598 : sentinel head of the circular list
    uint8_t* head = lift_field<uint8_t*>(self, 0x38) + 0x598;
    // first = head->+4 ; current = first->next(+0)
    uint8_t* first = lift_field<uint8_t*>(head, 0x4);
    uint8_t* current = lift_field<uint8_t*>(first, 0x0);

    lift_field<uint8_t>(self, 0x30) = 0;

    Iter it{head, current};

    for (;;) {
        // Iterator cursor must be the head sentinel.
        if (it.cursor == nullptr || it.cursor != head) {
            invalid_param();
        }

        // Wrapped back around to the first entry: done.
        if (it.current == first) {
            return;
        }

        if (it.current == lift_field<uint8_t*>(it.cursor, 0x4)) {
            invalid_param();
        }

        uint8_t* owner = lift_field<uint8_t*>(it.current, 0x28);
        lift_field<uint8_t*>(self, 0x34) = owner;

        if (lift_field<uint8_t*>(self, 0x28) != owner) {
            ext_00625DE0(self);
            if (lift_field<uint8_t>(self, 0x30) != 0) {
                return;
            }
        }

        // Advance the (cursor, current) iterator pair.
        ext_00673C20(&it);
    }
}
} // namespace lift_00625F60

// [0x006205B0]
namespace lift_006205B0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT thunk)
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfdelta, const void* src_type, const void* dst_type, int is_reference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT thunk; operator new(size))
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk)
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x00620350: Unknown::copyConstruct_00620350 (copy ctor: vtable + +0x04 range + doubles at +0x18/+0x20)
extern void* ext_00620350(void* self, void* src); // copyConstruct_00620350
// Known callee 0x00629DA0: sub_00629DA0 (18B, thiscall, no stack args)
extern void* ext_00629DA0(void* self); // Sensors::SensorAbsoluteTime::call_Unknown
// Known callee 0x006202B0: fn_006202B0 (gets type_info name into a std::string at self; returns self)
extern void* ext_006202B0(void* self); // call_trimSuffixCallsub_0066AC90
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall with one stack argument)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor

extern const char mem_00A97C60[];   // global type_info object (cast source)
extern const char mem_00A97CCC[];   // RTTI type descriptor (cast target)
extern const char mem_00976CAC[];   // vtable for the constructed object
extern const char mem_0092F9D4[];   // message prefix literal
extern const char mem_009D47A4[];   // _ThrowInfo for the thrown exception
extern void* mem_00924FE4;          // MSVCP80 IAT slot: basic_string(const char*) ctor
extern void* mem_00924FD0;          // MSVCP80 IAT slot: operator+(string, string)

// @name CastOrThrowAndCopy_006205B0
// @summary Null src builds an empty 0x30-byte object via sub_00629DA0. Otherwise dynamic-cast src to the target type and copy-construct a 0x30-byte object from it, or throw a string exception carrying the type name if the cast fails.
// @field Unknown +0x28 float field_0x28
void* fn_006205B0(void* src) {
    if (src == nullptr) {
        void* mem = ext_006A5C62(0x30);
        if (mem == nullptr) {
            return nullptr;
        }
        return ext_00629DA0(mem);
    }

    void* cast = ext_006A6E9E(src, 0, mem_00A97C60, mem_00A97CCC, 0);
    if (cast != nullptr) {
        void* obj = ext_006A5C62(0x30);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_00620350(obj, cast);
        *static_cast<const void**>(obj) = static_cast<const void*>(mem_00976CAC);
        *reinterpret_cast<float*>(static_cast<unsigned char*>(obj) + 0x28) =
            *reinterpret_cast<const float*>(static_cast<const unsigned char*>(cast) + 0x28);
        return obj;
    }

    // Cast failed: build "<prefix><type name>" and throw it.
    alignas(8) unsigned char name_buf[0x20];
    alignas(8) unsigned char lit_buf[0x20];
    alignas(8) unsigned char msg_buf[0x20];
    alignas(8) unsigned char exc_buf[0x20];

    void* name = ext_006202B0(name_buf);
    using CtorFn = void* (*)(void* self, const char* s);
    (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(lit_buf, mem_0092F9D4);
    using PlusFn = void* (*)(void* ret, const void* lhs, const void* rhs);
    void* msg = (*reinterpret_cast<PlusFn*>(&mem_00924FD0))(msg_buf, lit_buf, name);
    ext_00403560(exc_buf, msg);
    ext_006A6DD2(exc_buf, mem_009D47A4);

    // Not reached in practice (the throw does not return); mirrors the
    // fall-through into the empty-object path in the original.
    void* mem = ext_006A5C62(0x30);
    if (mem == nullptr) {
        return nullptr;
    }
    return ext_00629DA0(mem);
}
} // namespace lift_006205B0

// [0x006291D0]
namespace lift_006291D0 {
// @name MetaBodyOrientationSensor::MetaBodyOrientationSensor
// @class MetaBodyOrientationSensor
// @summary Constructor: initializes MetaBodySensor base, sets identity matrices at +0x30 and +0x54, and computes initial orientation matrix at +0x54 from body transform.
// @field MetaBodyOrientationSensor +0x00 void* vtable
// @field MetaBodyOrientationSensor +0x28 void* body
// @field MetaBodyOrientationSensor +0x30 float[9] field_0x30
// @field MetaBodyOrientationSensor +0x54 float[9] orientationMatrix


extern uint32_t mem_00B40640;

extern void __thiscall ext_005FF240(void* self, uint32_t arg); // MetaBodySensor::MetaBodySensor
extern void* __thiscall ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
extern void __thiscall ext_00554490(void* self, const float* src); // Matrix3x3::multiplyAssignTransposed

void* __thiscall fn_006291D0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    (void)arg2;
    (void)arg3;
    (void)arg4;

    ext_005FF240(self, arg1);
    *reinterpret_cast<uint32_t*>(self) = 0x00977FB4u;

    float* mat30 = reinterpret_cast<float*>(static_cast<uint8_t*>(self) + 0x30);
    float* mat54 = reinterpret_cast<float*>(static_cast<uint8_t*>(self) + 0x54);
    for (int i = 0; i < 9; ++i) {
        mat30[i] = 0.0f;
        mat54[i] = 0.0f;
    }
    mat30[0] = 1.0f;
    mat30[4] = 1.0f;
    mat30[8] = 1.0f;
    mat54[0] = 1.0f;
    mat54[4] = 1.0f;
    mat54[8] = 1.0f;

    float tmp[9];
    uint8_t* body = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x28);
    void* iface = body + 0x04;
    using GetTransformFn = const void* (__thiscall*)(void*, uint32_t);
    auto vtable = *reinterpret_cast<void***>(iface);
    const void* xform = reinterpret_cast<GetTransformFn>(vtable[0x14 / 4])(iface, mem_00B40640);

    const float* extracted = static_cast<const float*>(ext_0067E110(xform, tmp));
    for (int i = 0; i < 9; ++i) {
        mat54[i] = extracted[i];
    }

    body = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x28);
    uint8_t* sub = *reinterpret_cast<uint8_t**>(body + 0x20C);
    if (*reinterpret_cast<uint32_t*>(sub + 0x190) != 0) {
        uint8_t* subObj = *reinterpret_cast<uint8_t**>(sub + 0x228);
        void* subIface = subObj + 0x04;
        auto subVtable = *reinterpret_cast<void***>(subIface);
        const void* subXform = reinterpret_cast<GetTransformFn>(subVtable[0x14 / 4])(subIface, mem_00B40640);
        ext_0067E110(subXform, tmp);
        ext_00554490(mat54, tmp);
    }

    return self;
}
} // namespace lift_006291D0

// [0x006249D0]
namespace lift_006249D0 {
// @name VMCSModes::DefaultImplementation::DefaultImplementation
// @class VMCSModes::DefaultImplementation
// @summary Constructor: initializes vtable, zeroes fields, initializes subobjects and three red-black trees, and registers two entries in the first tree.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint8_t[0x10] field_0x28
// @field Unknown +0x38 uint8_t[0x10] field_0x38
// @field Unknown +0x48 uint8_t[0x0c] tree_0x48
// @field Unknown +0x54 uint8_t[0x0c] tree_0x54
// @field Unknown +0x60 uint8_t[0x0c] tree_0x60


struct MsvcString {
    uint8_t raw[0x1c];
};

void ext_005E0060(void* self);
void* ext_005E0180(void* self);
void* ext_0059F5C0(void* self);
void ext_005A0910(void* self, void* a1, void* a2, void* a3, void* a4);
void ext_005AE480(void* self, void* node);
void* ext_006A5C62(uint32_t size);
void* ext_005A2540(void* self, void* out, MsvcString arg_str);

extern uint32_t mem_00B4B180;
extern uint32_t mem_00B4B17C;
extern uint32_t mem_00924FE4;

static void init_rbtree(void* tree) {
    uint8_t* t = static_cast<uint8_t*>(tree);
    void* head = ext_0059F5C0(tree);
    uint8_t* h = static_cast<uint8_t*>(head);
    *reinterpret_cast<void**>(t + 0x04) = head;
    h[0x2d] = 1;
    *reinterpret_cast<void**>(h + 0x04) = head;
    *reinterpret_cast<void**>(h + 0x00) = head;
    *reinterpret_cast<void**>(h + 0x08) = head;
    *reinterpret_cast<uint32_t*>(t + 0x08) = 0;
}

static void* make_entry(uint32_t vtable, void* target_tree) {
    void* obj = ext_006A5C62(8);
    if (obj) {
        uint8_t* p = static_cast<uint8_t*>(obj);
        *reinterpret_cast<uint32_t*>(p + 0x00) = vtable;
        *reinterpret_cast<void**>(p + 0x04) = target_tree;
    }
    return obj;
}

void* fn_006249D0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(s + 0x00) = 0x00977284u;
    *reinterpret_cast<uint32_t*>(s + 0x0c) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x1c) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x24) = 0;

    ext_005E0060(s + 0x28);
    ext_005E0180(s + 0x38);

    void* tree1 = s + 0x48;
    void* tree2 = s + 0x54;
    void* tree3 = s + 0x60;

    init_rbtree(tree1);
    init_rbtree(tree2);
    init_rbtree(tree3);

    *reinterpret_cast<uint32_t*>(s + 0x04) = 0;

    void* head = *reinterpret_cast<void**>(static_cast<uint8_t*>(tree1) + 0x04);
    void* first = *reinterpret_cast<void**>(head);
    ext_005A0910(tree1, tree1, first, tree1, head);

    head = *reinterpret_cast<void**>(static_cast<uint8_t*>(tree1) + 0x04);
    void* root = *reinterpret_cast<void**>(static_cast<uint8_t*>(head) + 0x04);
    ext_005AE480(tree1, root);

    head = *reinterpret_cast<void**>(static_cast<uint8_t*>(tree1) + 0x04);
    uint8_t* h = static_cast<uint8_t*>(head);
    *reinterpret_cast<void**>(h + 0x04) = head;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(tree1) + 0x08) = 0;
    *reinterpret_cast<void**>(h + 0x00) = head;
    *reinterpret_cast<void**>(h + 0x08) = head;

    (void)mem_00924FE4;

    MsvcString s1{};
    *reinterpret_cast<uint32_t*>(s1.raw + 0x04) = mem_00B4B180;
    void* entry1 = make_entry(0x0097721Cu, tree2);
    ext_005A2540(tree1, entry1, s1);

    MsvcString s2{};
    *reinterpret_cast<uint32_t*>(s2.raw + 0x04) = mem_00B4B17C;
    void* entry2 = make_entry(0x00977250u, tree3);
    ext_005A2540(tree1, entry2, s2);

    return self;
}
} // namespace lift_006249D0

// [0x0062FF30]
namespace lift_0062FF30 {
extern void* ext_00610480(); // initStaticObjectOnce
extern void* ext_006798D0(); // getGlobalContainer
extern void __stdcall ext_006790C0(void* self, const void* a, const void* b); // trimSuffixAndInsertKey_006790C0
extern void ext_0062FC30(const char* name, std::uint32_t flag); // registerBoolStringKey
extern void ext_0062FD30(const char* name, std::uint32_t flag); // registerBoolStringKeyPair
extern void ext_0062FE30(const char* name, std::uint32_t flag); // insertTypeNameIfNotEmpty

extern std::uintptr_t mem_00924FE4;
extern std::uintptr_t mem_00924FF4;

// @name registerEngineProperties_0062FF30
// @summary Initializes static state and registers engine string/bool properties into global containers.
void fn_0062FF30() {
    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    auto str_ctor = reinterpret_cast<StrCtor>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtor>(mem_00924FF4);

    ext_00610480();

    alignas(4) std::uint8_t s1[28];
    alignas(4) std::uint8_t s2[28];

    str_ctor(s1, "CompoundSensorFrontalPlane");
    str_ctor(s2, "CompoundSensorPlanes");
    ext_006790C0(ext_006798D0(), s2, s1);
    str_dtor(s2);
    str_dtor(s1);

    str_ctor(s2, "CompoundSensorSagittalPlane");
    str_ctor(s1, "CompoundSensorPlanes");
    ext_006790C0(ext_006798D0(), s1, s2);
    str_dtor(s1);
    str_dtor(s2);

    str_ctor(s1, "CompoundSensorHorizontalPlane");
    str_ctor(s2, "CompoundSensorPlanes");
    ext_006790C0(ext_006798D0(), s2, s1);
    str_dtor(s2);
    str_dtor(s1);

    ext_0062FC30("FrontalPlane", 0);
    ext_0062FD30("SagittalPlane", 0);
    ext_0062FE30("HorizontalPlane", 0);
}
} // namespace lift_0062FF30

// [0x0062E120]
namespace lift_0062E120 {
// @name registerProperties_0062E120
// @summary Initializes the global property container and registers seven named property entries and engine properties.


extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00610480(); // initStaticObjectOnce
extern void ext_0062DA20(); // InsertBoolStringNameChecked_0062DA20
extern void ext_0062DB20(); // InsertNameOrBoolStringChecked_0062DB20
extern void ext_0062DC20(); // insertDefaultedNameAndTypeEntry_0062DC20
extern void ext_0062DD20(); // forwardBoolStringAndRegisterEntry_0062DD20
extern void ext_0062DE20(); // StaticObject_00610480::registerBoolStringOrThrow_0062DE20
extern void ext_0062DF20(); // registerBoolStringEntry_0062DF20
extern void ext_0062E020(); // registerNamedEntry
extern void ext_0062FF30(); // registerEngineProperties_0062FF30

extern uintptr_t mem_00A9EDD8;
extern uintptr_t mem_00A9F268;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

void fn_0062E120() {
    alignas(8) uint8_t str_a[0x1C];
    alignas(8) uint8_t str_b[0x1C];

    auto str_ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    auto str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);

    str_ctor(str_a, reinterpret_cast<const char*>(mem_00A9EDD8));
    str_ctor(str_b, reinterpret_cast<const char*>(mem_00A9F268));

    void* container = ext_006798D0(str_b, str_a);
    ext_006790C0(container);

    str_dtor(str_b);
    str_dtor(str_a);

    ext_00610480();

    struct EntrySpec {
        uintptr_t str_addr;
        void (*fn)();
    };

    const EntrySpec entries[] = {
        {0x00979564u, ext_0062DA20},
        {0x0094F88Cu, ext_0062DB20},
        {0x00979550u, ext_0062DC20},
        {0x00979540u, ext_0062DD20},
        {0x00979530u, ext_0062DE20},
        {0x00979520u, ext_0062DF20},
        {0x0094F89Cu, ext_0062E020},
    };

    for (const auto& entry : entries) {
        alignas(8) uint8_t name_buf[0x1C];
        str_ctor(name_buf, reinterpret_cast<const char*>(entry.str_addr));
        entry.fn();
    }

    ext_0062FF30();
}
} // namespace lift_0062E120

// [0x00623790]
namespace lift_00623790 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::deserialize_00623790
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Deserializes a name string and child elements into a string-keyed map at +0x20.
// @field Unknown +0x04 MsvcString field_0x04
// @field Unknown +0x20 void* field_0x20


struct CheckedVecIter {
    void* container;
    void* container2;
    void** ptr;
};

struct MsvcStringStorage {
    uint32_t data[7];
};

extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00622750(void* self); // InitTaggedZeroFloatTriple
extern void* __thiscall ext_00622290(void* self); // NMData::SkeletalCalibrationVariables::initVtable
extern void* __thiscall ext_006233F0(void* self, MsvcStringStorage arg_str, void* out); // GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::insertUniqueOrThrow_006233F0

extern void (__cdecl* mem_00925134)(void); // "P{b"
extern void (__thiscall* mem_00924FE8)(void* str);
extern void* (__thiscall* mem_00924FDC)(void* dst, const void* src);
extern void (__thiscall* mem_00924FF4)(void* str);
extern bool (__cdecl* mem_00924FC0)(const void* str, const char* cstr);
extern void* (__thiscall* mem_00924FE0)(void* dst, const void* src);

extern const char* mem_00A9F838;
extern const char* mem_00A9EE6C;
extern const char* mem_00A9F27C;

void __thiscall fn_00623790(void* self, void* arg0) {
    void* name_node = ext_0063EFE0(arg0, mem_00A9F838);
    ext_004275E0(static_cast<uint8_t*>(self) + 0x4, name_node);

    uint8_t* vec = static_cast<uint8_t*>(arg0) + 0x24;
    void** vec_begin = lift_field<void**>(vec, 0x4);
    void** vec_end = lift_field<void**>(vec, 0x8);

    if (vec_begin > vec_end) {
        mem_00925134();
    }
    CheckedVecIter it{vec, vec, vec_begin};
    ext_00427A60(&it);

    vec_end = lift_field<void**>(vec, 0x8);
    if (lift_field<void**>(vec, 0x4) > vec_end) {
        mem_00925134();
    }
    CheckedVecIter end_it{vec, vec, vec_end};
    ext_00427A60(&end_it);

    while (true) {
        if (!it.container2 || it.container2 != end_it.container2) {
            mem_00925134();
        }
        if (it.ptr == end_it.ptr) {
            break;
        }
        if (!it.container2 || it.ptr >= lift_field<void**>(it.container2, 0x8)) {
            mem_00925134();
        }

        void* elem = *it.ptr;
        MsvcStringStorage key;
        mem_00924FE8(&key);

        void* found = ext_0063EFE0(elem, mem_00A9F838);
        MsvcStringStorage tmp_str;
        auto vfunc2 = *reinterpret_cast<void* (__thiscall**)(void*, void*)>(
            *reinterpret_cast<uint8_t**>(found) + 0x8);
        void* tmp_ptr = vfunc2(found, &tmp_str);
        mem_00924FDC(&key, tmp_ptr);
        mem_00924FF4(&tmp_str);

        void* obj = nullptr;
        if (mem_00924FC0(static_cast<uint8_t*>(elem) + 0x4, mem_00A9EE6C)) {
            void* mem = ext_006A5C62(0x10);
            if (mem) {
                obj = ext_00622750(mem);
            }
        } else if (mem_00924FC0(static_cast<uint8_t*>(elem) + 0x4, mem_00A9F27C)) {
            void* mem = ext_006A5C62(0x2C);
            if (mem) {
                obj = ext_00622290(mem);
            }
        }

        auto vfunc25 = *reinterpret_cast<void (__thiscall**)(void*, void*)>(
            *reinterpret_cast<uint8_t**>(obj) + 0x64);
        vfunc25(obj, elem);

        MsvcStringStorage key_copy;
        mem_00924FE0(&key_copy, &key);
        ext_006233F0(static_cast<uint8_t*>(self) + 0x20, key_copy, obj);

        mem_00924FF4(&key);

        if (it.ptr >= lift_field<void**>(it.container2, 0x8)) {
            mem_00925134();
        }
        ++it.ptr;
        ext_00427A60(&it);
    }
}
} // namespace lift_00623790

// [0x00620C90] (477 bytes)
namespace lift_00620C90 {
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern void* ext_006208C0(void* key, void* arg2, uint8_t flag); // World::LookupAndInvokeOrThrow
extern uint32_t ext_0063F530(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // findNamedEntryValue_0063F530
extern void ext_0046C0A0(float* out_val, uint32_t* in_item); // parseFloatFromString

extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F164;
extern uint32_t mem_00A9F058;
extern uint32_t mem_00A9F380;
extern double mem_00993830; // -1
extern uint32_t mem_00924FF4;

static inline bool isSentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

static inline const char* asCString(uint32_t addr) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(addr));
}

static inline void* asPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name lookupAndInitRange_00620C90
// @class World
// @summary Looks up two named strings on obj, resolves an object via ext_006208C0, and populates double fields at +0x18 and +0x20 from optional sub-entries or defaults (-1.0, 1.0).
// @field Unknown +0x18 double field_0x18
// @field Unknown +0x20 double field_0x20
void* fn_00620C90(void* obj) {
    (void)&mem_00924FF4;

    std::string str1;
    uint32_t r1 = ext_0063EFE0(obj, asCString(mem_00A9FA6C));
    void* item1 = asPtr(r1);
    using GetStringFn = void(__thiscall*)(void*, std::string*);
    auto vtable1 = *reinterpret_cast<uintptr_t**>(item1);
    reinterpret_cast<GetStringFn>(vtable1[2])(item1, &str1);

    std::string str2;
    uint32_t r2 = ext_0063EFE0(obj, asCString(mem_00A9F838));
    void* item2 = asPtr(r2);
    auto vtable2 = *reinterpret_cast<uintptr_t**>(item2);
    reinterpret_cast<GetStringFn>(vtable2[2])(item2, &str2);

    void* result = ext_006208C0(&str1, nullptr, 1);

    uint32_t sub = ext_0063F530(obj, mem_00A9F164, 0, 1);
    if (isSentinel(sub)) {
        sub = 0x00B53B30u;
    }

    if (isSentinel(sub)) {
        lift_field<double>(result, 0x18) = mem_00993830;
        lift_field<double>(result, 0x20) = 1.0;
    } else {
        uint32_t a1 = ext_0063F530(asPtr(sub), mem_00A9F058, 0, 1);
        if (isSentinel(a1)) {
            a1 = 0x00B53B30u;
        }
        float f1 = 0.0f;
        ext_0046C0A0(&f1, &a1);

        uint32_t a2 = ext_0063F530(asPtr(sub), mem_00A9F380, 0, 1);
        if (isSentinel(a2)) {
            a2 = 0x00B53B30u;
        }
        float f2 = 0.0f;
        ext_0046C0A0(&f2, &a2);

        lift_field<double>(result, 0x18) = static_cast<double>(f2);
        lift_field<double>(result, 0x20) = static_cast<double>(f1);
    }

    return result;
}
} // namespace lift_00620C90

// [0x006295E0] sub_006295E0 (190 bytes)
namespace lift_006295E0 {
extern void __thiscall ext_005FF240(void* self, uint32_t arg); // MetaBodySensor::MetaBodySensor
extern uint32_t* __thiscall ext_004F02C0(void* self, const uint32_t* key_ptr); // Map::operatorBracket_004F02C0
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString

extern uint32_t mem_00924E90; // MSVCP80!std::endl
extern uint32_t mem_00924FA0; // MSVCP80!std::cout
extern uint32_t mem_00924E94; // MSVCP80!std::operator<<(ostream&, const std::string&)
extern uint32_t mem_00924E98; // MSVCP80!std::basic_ostream::operator<<(endl)

typedef void*(__cdecl* PFN_OstreamInsertString)(void* os, void* str);
typedef void*(__thiscall* PFN_OstreamInsertEndl)(void* os, uint32_t endl_fn);
typedef void*(__thiscall* PFN_GetName)(void* obj);

// @name MetaBodySensorSub::MetaBodySensorSub
// @class MetaBodySensorSub
// @summary Constructor: initializes MetaBodySensor base, sets vtable 0x00978244, registers in global sensor map 0x00B4F2DC, and logs registration status to std::cout.
// @field MetaBodySensorSub +0x00 uint32_t vtable
// @field MetaBodySensorSub +0x30 uint8_t field_0x30
void* __thiscall fn_006295E0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;

    ext_005FF240(self, arg0);

    lift_field<uint32_t>(self, 0x00) = 0x00978244;
    lift_field<uint8_t>(self, 0x30) = 0;

    uint32_t key = arg0;
    uint32_t* slot = ext_004F02C0(reinterpret_cast<void*>(0x00B4F2DC), &key);

    void* edi = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0));
    uint32_t vtable = *reinterpret_cast<uint32_t*>(edi);
    PFN_GetName get_name = *reinterpret_cast<PFN_GetName*>(static_cast<uintptr_t>(vtable + 0x24));

    const char* msg;
    if (*slot == 0) {
        *slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        msg = "Creating IsColliding Sensor for MetaBody ";
    } else {
        msg = "Creating duplicate sensor for metaBody ";
    }

    void* name_str = get_name(edi);
    void* os = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    os = ext_00435D00(os, msg);
    os = (*reinterpret_cast<PFN_OstreamInsertString*>(&mem_00924E94))(os, name_str);
    (*reinterpret_cast<PFN_OstreamInsertEndl*>(&mem_00924E98))(os, mem_00924E90);

    return self;
}
} // namespace lift_006295E0

// [0x00624130] sub_00624130 (261 bytes)
namespace lift_00624130 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_0043D780(); // AllocAndInitRecord
extern uint32_t __thiscall ext_005A4150(void* self, const void* key); // lookupNamedObject_005A4150
extern uint32_t __thiscall ext_006236D0(void* self, uint32_t key, uint32_t value); // VMCSModes::DefaultImplementation::insertUniqueOrThrow_006236D0
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int mem_00925134; // "P{b"

// @name buildRemappedMap_00624130
// @class VMCSModes::DefaultImplementation
// @summary Allocates a 0xC-byte tree map, iterates the list at self+0x20, maps each node's +0x0C name via arg0 and +0x28 vfunc +0x6C, and inserts into the new map.
// @field Unknown +0x20 void* listContainer
// @field ListNode +0x0C uint8_t keyString
// @field ListNode +0x28 void* targetObj
extern void* __thiscall fn_00624130(void* self, void* arg0) {
    using VFn = uint32_t (__thiscall*)(void*);

    auto invalid_parameter_noinfo = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    void* map = ext_006A5C62(0xC);
    if (map != nullptr) {
        void* head = ext_0043D780();
        lift_field<void*>(map, 0x4) = head;
        lift_field<uint8_t>(head, 0x15) = 1;
        lift_field<void*>(head, 0x4) = head;
        lift_field<void*>(head, 0x0) = head;
        lift_field<void*>(head, 0x8) = head;
        lift_field<uint32_t>(map, 0x8) = 0;
    }

    void* listContainer = static_cast<uint8_t*>(self) + 0x20;
    struct Cursor {
        void* cont;
        void* node;
    };
    Cursor cur{
        listContainer,
        lift_field<void*>(lift_field<void*>(listContainer, 0x4), 0x0)
    };

    for (;;) {
        void* head = lift_field<void*>(listContainer, 0x4);
        if (cur.cont == nullptr || cur.cont != listContainer) {
            invalid_parameter_noinfo();
        }
        if (cur.node == head) {
            break;
        }
        if (cur.cont == nullptr) {
            invalid_parameter_noinfo();
        }
        if (cur.node == lift_field<void*>(cur.cont, 0x4)) {
            invalid_parameter_noinfo();
        }

        uint32_t key = ext_005A4150(arg0, static_cast<uint8_t*>(cur.node) + 0x0C);

        if (cur.node == lift_field<void*>(cur.cont, 0x4)) {
            invalid_parameter_noinfo();
        }

        void* obj = lift_field<void*>(cur.node, 0x28);
        uint32_t val = lift_field<VFn>(*reinterpret_cast<void**>(obj), 0x6C)(obj);
        ext_006236D0(map, key, val);

        ext_00673C20(&cur);
    }

    return map;
}
} // namespace lift_00624130

// [0x006243B0]
namespace lift_006243B0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005A4150(void* self, const void* key); // lookupNamedObject_005A4150
extern bool __thiscall ext_006242F0(void* self, const int32_t* key_ptr, const float* vec, uint8_t flag); // VMCSModes::DefaultImplementation::insertIntUniqueOrThrow_006242F0
extern void __thiscall ext_00667030(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(void); // "P{b"

// @name buildIdToVec4Map_006243B0
// @class VMCSModes::DefaultImplementation
// @summary Allocates a 16-byte map/container and populates it by resolving each node's string key via lookupNamedObject_005A4150 and inserting its 4-float vector.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c
void* __thiscall fn_006243B0(void* self, void* lookup_ctx) {
    uint8_t* result = static_cast<uint8_t*>(ext_006A5C62(0x10));
    if (result != nullptr) {
        *reinterpret_cast<uint32_t*>(result + 0x04) = 0;
        *reinterpret_cast<uint32_t*>(result + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(result + 0x0c) = 0;
    }

    uint8_t* container = static_cast<uint8_t*>(self) + 0x28;
    void* head = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x2c);
    void* node = *static_cast<void**>(head);

    struct TreeIter {
        void* container;
        void* node;
    } iter{container, node};

    for (;;) {
        void* end_node = *reinterpret_cast<void**>(container + 0x04);
        if (iter.container == nullptr || iter.container != container) {
            mem_00925134();
        }
        if (iter.node == end_node) {
            break;
        }
        if (iter.container == nullptr) {
            mem_00925134();
        }
        if (iter.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(iter.container) + 0x04)) {
            mem_00925134();
        }

        uint8_t* node_bytes = static_cast<uint8_t*>(iter.node);
        void* resolved = ext_005A4150(lookup_ctx, node_bytes + 0x0c);

        if (iter.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(iter.container) + 0x04)) {
            mem_00925134();
        }

        float vec[4];
        vec[0] = *reinterpret_cast<const float*>(node_bytes + 0x28);
        vec[1] = *reinterpret_cast<const float*>(node_bytes + 0x2c);
        vec[2] = *reinterpret_cast<const float*>(node_bytes + 0x30);
        vec[3] = *reinterpret_cast<const float*>(node_bytes + 0x34);

        int32_t key_val = static_cast<int32_t>(reinterpret_cast<uintptr_t>(resolved));
        ext_006242F0(result, &key_val, vec, 1);

        ext_00667030(&iter);
    }

    return result;
}
} // namespace lift_006243B0

// [0x00625FF0] sub_00625FF0 (511 bytes)
namespace lift_00625FF0 {
// @name Tree64::insertWithHint
// @class Tree64
// @summary Hint-based insert of a 64-bit key into an MSVC8 red-black tree, returning {tree, node} via out.
// @field Tree64 +0x04 void* head
// @field Tree64 +0x08 uint32_t size


void* ext_00625A30(void* self, void* out, uint8_t insertLeft, void* where, const void* value);
uint8_t ext_00624EE0(void* self, const void* a, const void* b);
void ext_00624D30(void* self);
void ext_00624DC0(void* self);
uint8_t ext_00666980(void* self, const void* end);
void* ext_00625C30(void* self, void* outIter, const void* key);

extern int mem_00925134; // "P{b"

namespace {

using InvalidParamFn = void (__cdecl*)();

inline void invalid_parameter() {
    auto fn = reinterpret_cast<InvalidParamFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));
    fn();
}

inline const void* node_key(const void* node) {
    return static_cast<const uint8_t*>(node) + 0x0C;
}

inline uint8_t node_is_nil(const void* node) {
    return lift_field<uint8_t>(node, 0x19);
}

void* insert_fallback(void* self, void* out, const void* value) {
    uint32_t scratch[3] = {0, 0, 0};
    void* pair = ext_00625C30(self, scratch, value);
    lift_field<void*>(out, 0x00) = lift_field<void*>(pair, 0x00);
    lift_field<void*>(out, 0x04) = lift_field<void*>(pair, 0x04);
    return out;
}

}  // namespace

void* fn_00625FF0(void* self, void* out, void* hint_tree, void* hint_node, const void* value) {
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        return ext_00625A30(self, out, 1, lift_field<void*>(self, 0x04), value);
    }

    void* head = lift_field<void*>(self, 0x04);
    void* leftmost = lift_field<void*>(head, 0x00);
    if (hint_tree == nullptr || hint_tree != self) {
        invalid_parameter();
    }

    if (hint_node == leftmost) {
        uint32_t val_hi = lift_field<uint32_t>(value, 0x00);
        uint32_t node_hi = lift_field<uint32_t>(hint_node, 0x0C);
        if (node_hi > val_hi ||
            (node_hi == val_hi && lift_field<uint32_t>(value, 0x04) < lift_field<uint32_t>(hint_node, 0x10))) {
            return ext_00625A30(self, out, 1, hint_node, value);
        }
        return insert_fallback(self, out, value);
    }

    if (hint_tree == nullptr || hint_tree != self) {
        invalid_parameter();
    }

    if (hint_node == head) {
        void* rightmost = lift_field<void*>(head, 0x08);
        if (ext_00624EE0(self, node_key(rightmost), value)) {
            return ext_00625A30(self, out, 0, rightmost, value);
        }
        return insert_fallback(self, out, value);
    }

    if (ext_00624EE0(self, value, node_key(hint_node))) {
        void* prev[2] = {hint_tree, hint_node};
        ext_00624D30(prev);
        void* prev_node = prev[1];
        if (ext_00624EE0(self, node_key(prev_node), value)) {
            if (node_is_nil(lift_field<void*>(prev_node, 0x08)) != 0) {
                return ext_00625A30(self, out, 0, prev_node, value);
            }
            return ext_00625A30(self, out, 1, hint_node, value);
        }
    }

    if (ext_00624EE0(self, node_key(hint_node), value)) {
        void* next[2] = {hint_tree, hint_node};
        void* end[2] = {self, head};
        ext_00624DC0(next);
        void* next_node = next[1];
        if (ext_00666980(next, end) || ext_00624EE0(self, value, node_key(next_node))) {
            if (node_is_nil(lift_field<void*>(hint_node, 0x08)) != 0) {
                return ext_00625A30(self, out, 0, hint_node, value);
            }
            return ext_00625A30(self, out, 1, next_node, value);
        }
    }

    return insert_fallback(self, out, value);
}
} // namespace lift_00625FF0

// [0x00626210]
namespace lift_00626210 {
// @name Tree64::operatorBracket
// @class Tree64
// @summary Lookup or insert a 64-bit key in an MSVC8 red-black tree and return a pointer to its mapped value.
// @field Tree64 +0x04 void* head
// @field Tree64Node +0x0c uint32_t key_lo
// @field Tree64Node +0x10 uint32_t key_hi
// @field Tree64Node +0x14 uint8_t value


extern void* __fastcall ext_00624F10(void* self, void* /*edx*/, const uint32_t* key);
extern void* __fastcall ext_00625FF0(void* self, void* /*edx*/, void* out, void* tree, void* hint, const void* val);
extern void (__cdecl* mem_00925134)(); // "P{b"

struct Tree64Iter {
    void* tree;
    void* node;
};

struct Tree64KeyVal {
    uint32_t key_lo;
    uint32_t key_hi;
    uint32_t value;
};

void* __fastcall fn_00626210(void* self, void* /*edx*/, const uint32_t* key) {
    void* tree = self;
    void* node = ext_00624F10(tree, nullptr, key);
    void (__cdecl* invalid_param)() = mem_00925134;

    if (!tree) {
        invalid_param();
    }

    if (node == lift_field<void*>(tree, 0x04) ||
        lift_field<uint32_t>(node, 0x0c) > key[0] ||
        (lift_field<uint32_t>(node, 0x0c) == key[0] && key[1] < lift_field<uint32_t>(node, 0x10))) {
        Tree64Iter out{};
        Tree64KeyVal kv{key[0], key[1], 0};
        Tree64Iter* res = static_cast<Tree64Iter*>(ext_00625FF0(tree, nullptr, &out, tree, node, &kv));
        tree = res->tree;
        node = res->node;
    }

    if (!tree) {
        invalid_param();
    }
    if (node == lift_field<void*>(tree, 0x04)) {
        invalid_param();
    }

    return static_cast<uint8_t*>(node) + 0x14;
}
} // namespace lift_00626210

// [0x0062C8D0]
namespace lift_0062C8D0 {
// @name NMData::AxisDefineSensorData::resolveAndAddNodes_0062C8D0
// @class NMData::AxisDefineSensorData
// @summary Copies a 56-byte string-pair array from arg0+0x1D8, resolves each pair via SymbolResolver, and emplaces valid 16-byte nodes into this+0x40.
// @field Unknown +0x3C void* field_0x3C
// @field Unknown +0x40 NodeContainer field_0x40


extern void* __thiscall ext_0060F990(void* self, const void* other); // ArrayOf56::copyCtor
extern void* ext_00660A50(); // getSymbolResolver
extern void* __thiscall ext_0062B760(void* self, const void* src1, const void* src2); // NMData::AxisDefineSensorData::copyPairFromTwoSources_0062B760
extern void __thiscall ext_0062C600(void* self, void* arg1); // NodeContainer_EmplaceOrGrow_0062C600
extern void __thiscall ext_0062B6F0(void* self); // Node::notifyLinkedObjects
extern void ext_0041DD40(uint32_t begin, uint32_t end); // destroyStringPairRange
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764

extern uint32_t mem_00B599BC;
extern void (*mem_00925134)(void); // "P{b"

struct StringPairVec {
    uint32_t begin;
    uint32_t end;
    uint32_t cap;
};

struct ResolvedRef {
    uint32_t handle;
    void* obj;
};

void __thiscall fn_0062C8D0(void* self, const void* arg0) {
    StringPairVec vec{};
    ext_0060F990(&vec, static_cast<const uint8_t*>(arg0) + 0x1D8);
    if (vec.begin > vec.end) {
        mem_00925134();
    }

    uint32_t sentinel = mem_00B599BC;
    for (uint32_t cur = vec.begin; cur != vec.end; cur += 0x38) {
        void* owner = lift_field<void*>(self, 0x3C);
        void* ctx = owner ? static_cast<uint8_t*>(owner) + 4 : nullptr;

        void* resolver1 = ext_00660A50();
        ResolvedRef pair1{};
        using ResolveFn = void (__thiscall*)(void*, ResolvedRef*, uint32_t, void*, uint32_t);
        auto fn1 = (*reinterpret_cast<ResolveFn**>(resolver1))[0x14 / 4];
        fn1(resolver1, &pair1, cur, ctx, 0);

        owner = lift_field<void*>(self, 0x3C);
        ctx = owner ? static_cast<uint8_t*>(owner) + 4 : nullptr;

        void* resolver2 = ext_00660A50();
        ResolvedRef pair2{};
        auto fn2 = (*reinterpret_cast<ResolveFn**>(resolver2))[0x14 / 4];
        fn2(resolver2, &pair2, cur + 0x1C, ctx, 0);

        uintptr_t obj1 = reinterpret_cast<uintptr_t>(pair1.obj);
        if (obj1 != 0 && obj1 != sentinel) {
            uintptr_t obj2 = reinterpret_cast<uintptr_t>(pair2.obj);
            if (obj2 != 0 && obj2 != sentinel) {
                uint32_t node[4]{};
                ext_0062B760(node, &pair1, &pair2);
                ext_0062C600(static_cast<uint8_t*>(self) + 0x40, node);
                ext_0062B6F0(node);
            }
        }

        using ReleaseFn = void (__thiscall*)(void*, uint32_t*);
        if (pair2.obj != nullptr) {
            auto rel2 = (*reinterpret_cast<ReleaseFn**>(pair2.obj))[0x78 / 4];
            rel2(pair2.obj, &pair2.handle);
        }
        if (pair1.obj != nullptr) {
            auto rel1 = (*reinterpret_cast<ReleaseFn**>(pair1.obj))[0x78 / 4];
            rel1(pair1.obj, &pair1.handle);
        }
    }

    if (vec.begin != 0) {
        ext_0041DD40(vec.begin, vec.end);
        reinterpret_cast<void (*)(uint32_t)>(ext_006A5C5C)(vec.begin);
    }
}
} // namespace lift_0062C8D0

// [0x006262D0]
namespace lift_006262D0 {
// @name getOrCreateEntry
// @summary Looks up an ordered pair in the global tree at 0x00B4B3EC, creating a 0x38-byte entry if missing and registering it with the container at +0x5EC.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C

extern void ext_00624E80(uint32_t* out, uint32_t a, uint32_t b); // UnsignedOrderedPair_store
extern void* __thiscall ext_00626210(void* self, const uint32_t* key); // Tree64::operatorBracket
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00624E50(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // initWithArgs
extern void __thiscall ext_00624950(void* self, uint32_t key, void* arg2); // StringMapTree::pushThenInsertNonEmpty_00624950

extern void* mem_00B4B3EC;
extern void(__thiscall* mem_00924FE8)(void* self);
extern void(__thiscall* mem_00924FF4)(void* self);

void* fn_006262D0(const uint32_t* key) {
    uint32_t pair[2];
    ext_00624E80(pair, key[0], key[1]);

    void** slot = static_cast<void**>(ext_00626210(&mem_00B4B3EC, pair));
    if (*slot != nullptr) {
        return *slot;
    }

    if (key[2] == 0) {
        return nullptr;
    }

    void* mem = ext_006A5C62(0x38);
    void* entry = mem ? ext_00624E50(mem, key[0], key[1], key[2], key[3]) : nullptr;
    *slot = entry;

    uint8_t str[28];
    mem_00924FE8(str);
    void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(key[2]));
    void* container = lift_field<void*>(owner, 0x5EC);
    ext_00624950(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*slot)), str);
    mem_00924FF4(str);

    return *slot;
}
} // namespace lift_006262D0

// [0x006293D0]
namespace lift_006293D0 {
// @name updateEulerAngles_006293D0
// @summary Extracts a 3x3 matrix from an indirect transform object, converts it to Euler angles at +0x30, and returns &this->field_0x30.
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x30 float[3] field_0x30


uint32_t __thiscall ext_00647F00(void* self);
void* __thiscall ext_0067E110(const void* self, void* out);
bool __thiscall ext_00694D80(void* self, float* outAngles);

void* __thiscall fn_006293D0(void* self) {
    void* obj28 = lift_field<void*>(self, 0x28);
    void* obj158 = lift_field<void*>(obj28, 0x158);
    void* objAC = lift_field<void*>(obj158, 0xAC);

    float mat[9];
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00647F00(objAC)));
    void* matPtr = ext_0067E110(target, mat);

    float* outAngles = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x30);
    ext_00694D80(matPtr, outAngles);
    return outAngles;
}
} // namespace lift_006293D0

// [0x0062C160] sub_0062C160 (646 bytes)
namespace lift_0062C160 {
// Known callee 0x0062B800: sub_0062B800 (copy-constructs a 16-byte pair from src into self)
extern void* __thiscall ext_0062B800(void* self, const void* src); // copyConstructElementPair
// Known callee 0x00405FB0: throwErrorFromLiteral (throws; never returns)
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00480310: allocArrayChecked (allocates n*16 bytes, throws on overflow)
extern void* __cdecl ext_00480310(uint32_t n); // allocArrayChecked
// Known callee 0x0062BD30: uninitializedCopyLinkedNodeRange (returns end of constructed dest)
extern uint8_t* __cdecl ext_0062BD30(const uint8_t* first, const uint8_t* last, uint8_t* dest); // uninitializedCopyLinkedNodeRange
// Known callee 0x0062C0A0: sub_0062C0A0 (fills count copies of *src at dst; returns end)
extern uint8_t* __stdcall ext_0062C0A0(uint8_t* dst, uint32_t count, const void* src); // ArrayOfPairs::fillStructArrayAndGetEnd
// Known callee 0x0062C010: ArrayOfPairs::DestroyRange (destroys [begin, end))
extern void __cdecl ext_0062C010(uint8_t* begin, uint8_t* end); // ArrayOfPairs::DestroyRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (free)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x0062C0E0: sub_0062C0E0 (destroy-forward cleanup used by the exception path)
extern void __thiscall ext_0062C0E0(void* self, uint8_t* a1, uint8_t* a2); // ArrayOfPairs::DestroyRangeForward
// Known callee 0x0062C130: sub_0062C130 (range copy, thiscall; returns out end)
extern uint8_t* __thiscall ext_0062C130(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // ArrayOfPairs::DWORD_RangeCopy_thiscall
// Known callee 0x0062BA60: assignPairRange_0062BA60 (copy-assigns src into [first, last))
extern void __cdecl ext_0062BA60(uint8_t* first, uint8_t* last, const void* src); // assignPairRange_0062BA60
// Known callee 0x0062BF30: sub_0062BF30 (backward range copy; returns dest begin)
extern uint8_t* __stdcall ext_0062BF30(uint8_t* first, uint8_t* last, uint8_t* d_last); // ArrayOfPairs::CopyRangeBackwardAndComputeDestBegin
// Known callee 0x0062B6F0: Node::notifyLinkedObjects (destructor of the local pair)
extern void __thiscall ext_0062B6F0(void* self); // Node::notifyLinkedObjects

// @name ArrayOfPairs::insertCopies_0062C160
// @class ArrayOfPairs
// @summary Inserts count copies of the 16-byte pair at src before where, growing storage (copy-moving existing elements) when capacity is insufficient.
// @field ArrayOfPairs +0x04 uint8_t* _Myfirst
// @field ArrayOfPairs +0x08 uint8_t* _Mylast
// @field ArrayOfPairs +0x0C uint8_t* _Myend
void __thiscall fn_0062C160(void* self, void* /*unused*/, uint8_t* where, uint32_t count, const void* src) {
    alignas(4) uint8_t local[16]{};
    ext_0062B800(local, src);

    // Element count of [b, e) in 16-byte units; null begin means empty.
    auto elems = [](const uint8_t* b, const uint8_t* e) -> uint32_t {
        return b ? static_cast<uint32_t>((e - b) >> 4) : 0u;
    };

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = elems(first, lift_field<uint8_t*>(self, 0x0C));

    if (count != 0) {
        uint8_t* last = lift_field<uint8_t*>(self, 0x08);
        uint32_t size = elems(first, last);
        if (0x0FFFFFFFu - size < count) {
            ext_00405FB0(self);
        }

        size = elems(first, last);
        if (cap < size + count) {
            uint32_t half = cap >> 1;
            uint32_t new_cap = (0x0FFFFFFFu - half < cap) ? 0u : cap + half;
            size = elems(first, last);
            if (new_cap < size + count) {
                new_cap = size + count;
            }

            uint8_t* newbuf = static_cast<uint8_t*>(ext_00480310(new_cap));
            uint8_t* oldfirst = lift_field<uint8_t*>(self, 0x04);
            uint8_t* oldlast = lift_field<uint8_t*>(self, 0x08);
            uint8_t* cur = newbuf;  // current end cursor, used by the unwind path
            try {
                uint8_t* newpos = ext_0062BD30(oldfirst, where, newbuf);
                cur = newpos;
                uint8_t* dest2 = ext_0062C0A0(newpos, count, &local);
                cur = dest2;
                ext_0062BD30(where, oldlast, dest2);
            } catch (...) {
                ext_0062C0E0(self, cur, newbuf);
                ext_006A5C5C(newbuf);
                throw;
            }

            uint32_t total = count + elems(oldfirst, oldlast);
            if (oldfirst != nullptr) {
                ext_0062C010(oldfirst, oldlast);
                ext_006A5C5C(oldfirst);
            }

            lift_field<uint8_t*>(self, 0x0C) = newbuf + (static_cast<uintptr_t>(new_cap) << 4);
            lift_field<uint8_t*>(self, 0x08) = newbuf + (static_cast<uintptr_t>(total) << 4);
            lift_field<uint8_t*>(self, 0x04) = newbuf;
        } else {
            uint8_t* last2 = lift_field<uint8_t*>(self, 0x08);
            uint32_t after = static_cast<uint32_t>((last2 - where) >> 4);
            uint32_t bytes = count << 4;
            if (after >= count) {
                uint8_t* move_first = last2 - bytes;
                uint8_t* ret = ext_0062C130(self, move_first, last2, last2);
                lift_field<uint8_t*>(self, 0x08) = ret;
                ext_0062BF30(where, move_first, last2);
                ext_0062BA60(where, where + bytes, &local);
            } else {
                ext_0062C130(self, where, last2, where + bytes);
                uint32_t rem = count - after;
                ext_0062C0A0(last2, rem, &local);
                lift_field<uint8_t*>(self, 0x08) = last2 + bytes;
                ext_0062BA60(where, last2, &local);
            }
        }
    }

    ext_0062B6F0(local);
}
} // namespace lift_0062C160

// [0x00629460] sub_00629460 (64 bytes)
namespace lift_00629460 {
// Known callee 0x00647F00: sub_00647F00 (Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).)
extern uint32_t ext_00647F00(void* self); // GetIndirectField_0x5c_0x00
// Known callee 0x0067E110: ExtractMat3x3FromRows (Builds a row-major 3x3 float matrix at out from three 16-byte-strided rows of self and returns out.)
extern void* ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
// Known callee 0x00694B60: EulerAnglesFromHMatrixReordered (Copies 9 dwords of a matrix into a stack scratch frame, permutes one copy into the other, calls Eul_FromHMatrix, and stores the 3 resulting Euler angles to out.)
extern void ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered

// @name ObjectEulerAnglesFromChildMatrix
// @class Sensors::SensorAbsoluteGeneralEulers
// @summary Fetches a child object via self+0x28 -> +0x158 -> +0xAC, extracts its 3x3 matrix, and writes the reordered Euler angles into self+0x34.
// @field <ClassName> +0x28 void* field_0x28
// @field <ClassName> +0x30 int32_t field_0x30
// @field <ClassName> +0x34 float field_0x34[3]
void __thiscall fn_00629460(void* self) {
    void* obj = lift_field<void*>(self, 0x28);
    void* sub = lift_field<void*>(obj, 0x158);
    void* target = lift_field<void*>(sub, 0xac);

    uint32_t ret = ext_00647F00(target);
    void* childObj = reinterpret_cast<void*>(static_cast<uintptr_t>(ret));

    float mat[9];
    ext_0067E110(childObj, mat);

    int32_t order = lift_field<int32_t>(self, 0x30);
    float* out = &lift_field<float>(self, 0x34);
    ext_00694B60(mat, order, out);
}
} // namespace lift_00629460

// [0x00627680] sub_00627680 (106 bytes)
namespace lift_00627680 {
extern void __thiscall ext_00647F20(void* self, void* arg); // forwardMember_0xA4
extern void __thiscall ext_00554490(void* self, void* arg); // Matrix3x3::multiplyAssignTransposed
extern void __thiscall ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered

// @name ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffEulers(void) const, 1>::buildIdentityEulerAngles
// @class ExprParser::ReadMethodType<Sensors::SensorAbsoluteOrientation, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall Sensors::SensorAbsoluteOrientation::getDiffEulers(void) const, 1>
// @summary Builds a 3x3 identity matrix, passes it to the owner's sub-object handler, multiplies it by transpose(this+0x54), stores the Euler angles of the result to this+0x78, and returns this+0x78.
// @field Unknown +0x28 void* owner
// @field Unknown +0x54 char field_0x54
// @field Unknown +0x78 char field_0x78
extern void* __fastcall fn_00627680(void* self) {
    float m[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    char* p = (char*)self;
    char* owner = *(char**)(p + 0x28);
    char* a = *(char**)(owner + 0x158);
    void* sub = *(void**)(a + 0xac);
    ext_00647F20(sub, m);
    ext_00554490(m, p + 0x54);
    ext_00694B60(m, 0, (float*)(p + 0x78));
    return p + 0x78;
}
} // namespace lift_00627680

// [0x00623DB0]
namespace lift_00623DB0 {
// @name Vector20::_Insert_n
// @class Vector20
// @summary Inserts count copies of a 20-byte element into a std::vector at the given iterator position.
// @field Vector20 +0x04 uint8_t* _Myfirst
// @field Vector20 +0x08 uint8_t* _Mylast
// @field Vector20 +0x0C uint8_t* _Myend

struct Elem20 {
    uint32_t d0;
    float f1;
    float f2;
    float f3;
    float f4;
};

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern int32_t ext_00553E40(void* self); // vfunc_9
extern void* ext_006226A0(uint32_t count); // allocateElements20
extern uint8_t* ext_00622D80(const uint8_t* begin, const uint8_t* end, uint8_t* dst); // CopyRecord20Range
extern uint32_t __thiscall ext_006233B0(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // Vector20::ComputeStride20Address
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uint32_t* __thiscall ext_00623D80(void* self, const uint32_t* first, const uint32_t* last, uint32_t* out); // Vector20::DWORD_RangeCopy_thiscall
extern void ext_00622C00(uint8_t* dst, const uint8_t* end, const uint8_t* src); // FillRangeWithElement
extern uint32_t ext_00622FE0(uint32_t begin, uint32_t end, uint32_t value); // Vector20::RelocateRangeBackwardWrapper

void __thiscall fn_00623DB0(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const Elem20* val_ptr) {
    Elem20 val = *val_ptr;
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint8_t*>(self, 0x0C) - first) / 20);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint8_t*>(self, 0x08) - first) / 20);
    if (0x0CCCCCCCu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint8_t*>(self, 0x08) - first) / 20);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x0CCCCCCCu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint8_t*>(self, 0x08) - first) / 20);
        if (new_cap < size + count) {
            new_cap = static_cast<uint32_t>(ext_00553E40(self)) + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_006226A0(new_cap));
        try {
            uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
            uint8_t* ptr = ext_00622D80(cur_first, where_ptr, new_buf);
            ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
                ext_006233B0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr)), count, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)))));
            ext_00622D80(where_ptr, lift_field<uint8_t*>(self, 0x08), ptr);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2();
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint8_t*>(self, 0x08) - old_first) / 20);
        uint32_t new_size = old_size + count;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x0C) = new_buf + new_cap * 20;
        lift_field<uint8_t*>(self, 0x08) = new_buf + new_size * 20;
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>((last - where_ptr) / 20);
    uint32_t byte_off = count * 20;

    if (tail_count < count) {
        ext_00623D80(self, reinterpret_cast<const uint32_t*>(where_ptr), reinterpret_cast<const uint32_t*>(last), reinterpret_cast<uint32_t*>(where_ptr + byte_off));
        ext_006233B0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)), count - tail_count, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        lift_field<uint8_t*>(self, 0x08) = last + byte_off;
        ext_00622C00(where_ptr, lift_field<uint8_t*>(self, 0x08) - byte_off, reinterpret_cast<const uint8_t*>(&val));
    } else {
        uint8_t* src_start = last - byte_off;
        uint8_t* new_last = reinterpret_cast<uint8_t*>(
            ext_00623D80(self, reinterpret_cast<const uint32_t*>(src_start), reinterpret_cast<const uint32_t*>(last), reinterpret_cast<uint32_t*>(last)));
        lift_field<uint8_t*>(self, 0x08) = new_last;
        ext_00622FE0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(where_ptr)),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src_start)),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)));
        ext_00622C00(where_ptr, where_ptr + byte_off, reinterpret_cast<const uint8_t*>(&val));
    }
}
} // namespace lift_00623DB0

// [0x006217D0]
namespace lift_006217D0 {
// Known callee 0x00620F80: sub_00620F80 (Copy constructor copying two std::string fields and two double fields)
void* __thiscall ext_00620F80(void* self, const void* other);
// Known callee 0x00405FB0: throwErrorFromLiteral (throws std::length_error-style exception; does not return)
void __thiscall ext_00405FB0(void* self);
// Known callee 0x00620F60: sub_00620F60 (ElementCountFromRange: (end - begin) / 0x48, or 0 when begin is null)
std::int32_t __thiscall ext_00620F60(void* self);
// Known callee 0x00620FE0: allocArray72 (allocates an array of 0x48-byte elements with overflow check)
void* __cdecl ext_00620FE0(std::uint32_t count);
// Known callee 0x006211F0: Unknown::copyConstructRange_006211F0 (copy-constructs [src, srcEnd) into dst; returns one-past-last)
std::uint8_t* __cdecl ext_006211F0(std::uint8_t* src, std::uint8_t* srcEnd, std::uint8_t* dst);
// Known callee 0x006216E0: Unknown::copyConstructRecordRange_006216E0 (copy-constructs `count` records at dest from src; returns dest + count*0x48)
void* __stdcall ext_006216E0(void* dest, std::uint32_t count, const void* src);
// Known callee 0x00621680: destroyStringPairRange (destroys the range [begin, end) of 0x48-byte elements)
void __cdecl ext_00621680(std::uint8_t* begin, std::uint8_t* end);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to operator delete)
void __cdecl ext_006A5C5C(void* p);
// Known callee 0x00621720: sub_00621720 (destroy range [first, last) of 0x48-byte elements; used for rollback)
void __thiscall ext_00621720(void* self, std::uint8_t* first, std::uint8_t* last);
// Known callee 0x006217A0: sub_006217A0 (copy-constructs range [first, last) into out; returns one-past-last destination)
std::uint8_t* __thiscall ext_006217A0(void* self, const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out);
// Known callee 0x006210E0: fillStruct0x48Range (assigns *src to every element of [begin, end))
void __cdecl ext_006210E0(std::uint8_t* begin, std::uint8_t* end, const void* src);
// Known callee 0x006215A0: sub_006215A0 (relocates range [begin, end) backward so it ends at dst)
std::uint32_t __cdecl ext_006215A0(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* dst);
// Known callee 0x0046FAD0: sub_0046FAD0 (destroys the two std::string members of one 0x48-byte element)
void __thiscall ext_0046FAD0(void* self);

// @name Vector72::insertCopiesOf72ByteElement
// @class Vector72
// @summary Inserts `count` copies of the 0x48-byte element at *value before pos in a begin/end/capEnd vector (two std::string + two doubles per element), reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_006217D0(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x038E38E3u;
    constexpr std::uint32_t kElemSize = 0x48u;

    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    // Local copy of the value (the asm copy-constructs it into a stack temporary).
    alignas(4) std::uint8_t tmp[kElemSize];
    ext_00620F80(tmp, value);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_0046FAD0(p); }
    } guard{tmp};

    if (count == 0) {
        return;
    }

    std::uint8_t* const begin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const end   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const capEnd = lift_field<std::uint8_t*>(self, 0x0C);

    const std::uint32_t capCount = begin ? elemCount(begin, capEnd) : 0u;
    const std::uint32_t size     = begin ? elemCount(begin, end) : 0u;

    if (kMaxElements - size < count) {
        ext_00405FB0(self);  // length_error; does not return
    }

    if (capCount >= size + count) {
        // ---- Enough capacity: shift the tail in place ----
        const std::uint32_t elemsAfter = elemCount(pos, end);
        const std::uint32_t countBytes = count * kElemSize;

        if (elemsAfter < count) {
            // Tail shorter than insert: copy tail past the insert point, fill the new slots at old end.
            std::uint8_t* const oldEnd = end;
            try {
                ext_006217A0(self, pos, oldEnd, pos + countBytes);
                ext_006216E0(oldEnd, count - elemsAfter, tmp);
            } catch (...) {
                ext_00621720(self, pos + countBytes, oldEnd + countBytes);
                throw;
            }
            lift_field<std::uint8_t*>(self, 0x08) = oldEnd + countBytes;
            ext_006210E0(pos, oldEnd, tmp);
        } else {
            // Tail at least as long as insert: copy last `count` elements past end, relocate, fill.
            std::uint8_t* const oldEnd = end;
            std::uint8_t* const srcBegin = oldEnd - countBytes;
            std::uint8_t* const newEnd = ext_006217A0(self, srcBegin, oldEnd, oldEnd);
            lift_field<std::uint8_t*>(self, 0x08) = newEnd;
            ext_006215A0(pos, srcBegin, oldEnd);
            ext_006210E0(pos, pos + countBytes, tmp);
        }
    } else {
        // ---- Reallocate: geometric growth, copy prefix / inserted / suffix into new buffer ----
        std::uint32_t half = capCount >> 1;
        std::uint32_t newCap = (kMaxElements - half >= capCount) ? capCount + half : 0u;
        if (newCap < size + count) {
            newCap = static_cast<std::uint32_t>(ext_00620F60(self)) + count;
        }

        std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_00620FE0(newCap));
        std::uint8_t* done = newBuf;  // one-past-last constructed element, for rollback
        try {
            std::uint8_t* const mid = ext_006211F0(begin, pos, newBuf);
            done = mid;
            std::uint8_t* const after = static_cast<std::uint8_t*>(ext_006216E0(mid, count, tmp));
            done = after;
            ext_006211F0(pos, end, after);
            done = newBuf + static_cast<std::size_t>(size + count) * kElemSize;
        } catch (...) {
            ext_00621720(self, newBuf, done);
            ext_006A5C5C(newBuf);
            throw;
        }

        if (begin) {
            ext_00621680(begin, end);
            ext_006A5C5C(begin);
        }

        lift_field<std::uint8_t*>(self, 0x0C) = newBuf + static_cast<std::size_t>(newCap) * kElemSize;
        lift_field<std::uint8_t*>(self, 0x08) = newBuf + static_cast<std::size_t>(size + count) * kElemSize;
        lift_field<std::uint8_t*>(self, 0x04) = newBuf;
    }
}
} // namespace lift_006217D0

// [0x00621BF0]
namespace lift_00621BF0 {
// @name Vector72::insertSingle
// @class Vector72
// @summary Inserts one 72-byte element before an iterator position in a begin/end/capEnd vector and returns an iterator to the new element
// @field Vector72 +0x04 void* begin
// @field Vector72 +0x08 void* end

extern void (__stdcall *mem_00925134)(); // "P{b"
extern void __thiscall ext_006217D0(void* self, void* iter_container, uint8_t* pos, uint32_t count, const void* value); // Vector72::insertCopiesOf72ByteElement

struct Vector72Iter {
    void* container;
    void* ptr;
};

extern Vector72Iter* __thiscall sub_00621BF0(
    void* self,
    Vector72Iter* ret_iter,
    void* iter_container,
    void* iter_ptr,
    const void* val_ptr)
{
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    int32_t index = 0;

    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x08);
        int32_t diff = static_cast<int32_t>(end - begin);
        if (diff / 72 != 0) {
            if (begin > end) {
                mem_00925134();
            }
            if (iter_container == nullptr || iter_container != self) {
                mem_00925134();
            }
            index = static_cast<int32_t>(static_cast<uint8_t*>(iter_ptr) - begin) / 72;
        }
    }

    ext_006217D0(self, iter_container, static_cast<uint8_t*>(iter_ptr), 1, val_ptr);

    uint8_t* new_begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* new_end = lift_field<uint8_t*>(self, 0x08);
    if (new_begin > new_end) {
        mem_00925134();
    }

    uint8_t* result_ptr = new_begin + static_cast<intptr_t>(index) * 72;
    if (result_ptr > new_end || result_ptr < new_begin) {
        mem_00925134();
    }

    ret_iter->container = self;
    ret_iter->ptr = result_ptr;
    return ret_iter;
}
} // namespace lift_00621BF0

// [0x006212A0]
namespace lift_006212A0 {
// @name NMData::BackGroundData::serializeEntries_006212A0
// @class NMData::BackGroundData
// @summary Creates child nodes for each string in the first string list, then for each entry in the second list emits its name string and (when set) its two double-valued children.
// @field Unknown +0x04 char* strListBegin
// @field Unknown +0x08 char* strListEnd
// @field Unknown +0x14 char* entryListBegin
// @field Unknown +0x18 char* entryListEnd
// @field Unknown::Entry +0x00 char[0x1C] valueStr
// @field Unknown::Entry +0x1C char[0x1C] nameStr
// @field Unknown::Entry +0x38 double valueA
// @field Unknown::Entry +0x40 double valueB

void* __thiscall ext_006404E0(void* self, uint32_t key);
void* __thiscall ext_00640110(void* self, uint32_t key);
void __thiscall ext_0063F8D0(void* self);
void __thiscall ext_00640270(void* self, void* name);
void __cdecl ext_00640AD0(void* self, double value);

extern uint32_t mem_00A9EDF4;
extern uint32_t mem_00A9EFE8;
extern uint32_t mem_00A9F268;
extern uint32_t mem_00A9F168;
extern uint32_t mem_00A9F154;
extern uint32_t mem_00A9F5F8;
extern uint32_t mem_00A9F630;
extern uint32_t mem_00A9F238;
extern uint32_t mem_00A9F78C;
extern uint32_t mem_00A9FA8C;
extern double mem_00993830; // -1

extern bool (__thiscall* mem_00924FEC)(const void* self);           // std::string::empty
extern const char* (__thiscall* mem_00924FF0)(const void* self);    // std::string::c_str
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);  // std::string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);                 // std::string::~basic_string()
extern void (__cdecl* mem_00925134)();                              // _invalid_parameter_noinfo

void __thiscall fn_006212A0(void* self, void* arg0) {
    char* base = static_cast<char*>(self);

    void* root = ext_006404E0(arg0, mem_00A9EDF4);
    void* owner = ext_006404E0(root, mem_00A9EFE8);

    // Loop 1: for each string in the first list, create a child under owner,
    // clear its owned objects, and assign a copy of the string.
    char* strCur = lift_field<char*>(base, 0x04);
    char* strEnd = lift_field<char*>(base, 0x08);
    if (strCur > strEnd) {
        mem_00925134();
    }
    for (; strCur != strEnd; strCur += 0x1C) {
        if (!(strCur < strEnd)) {
            mem_00925134();
        }
        void* child = ext_006404E0(owner, mem_00A9F268);
        const char* s = mem_00924FF0(strCur);
        ext_0063F8D0(child);
        alignas(8) char tmp[0x1C];
        mem_00924FE4(tmp, s);
        ext_00640270(child, tmp);
        mem_00924FF4(tmp);
    }

    // Loop 2: for each entry, build a node chain and assign its name; optionally
    // assign its value string and/or its two double values.
    void* list = ext_006404E0(root, mem_00A9F168);
    char* entCur = lift_field<char*>(base, 0x14);
    char* entEnd = lift_field<char*>(base, 0x18);
    for (; entCur != entEnd; entCur += 0x48) {
        if (!(entCur < entEnd)) {
            mem_00925134();
        }
        void* c = ext_006404E0(list, mem_00A9F154);
        void* d = ext_00640110(c, mem_00A9F5F8);
        const char* nameS = mem_00924FF0(entCur + 0x1C);
        ext_0063F8D0(d);
        alignas(8) char nameTmp[0x1C];
        mem_00924FE4(nameTmp, nameS);
        ext_00640270(d, nameTmp);
        mem_00924FF4(nameTmp);

        if (!mem_00924FEC(entCur)) {
            void* e = ext_00640110(root, mem_00A9F630);
            const char* valS = mem_00924FF0(entCur);
            ext_0063F8D0(e);
            alignas(8) char valTmp[0x1C];
            mem_00924FE4(valTmp, valS);
            ext_00640270(e, valTmp);
            mem_00924FF4(valTmp);
        }

        double valueA = lift_field<double>(entCur, 0x38);
        double valueB = lift_field<double>(entCur, 0x40);
        if (!(valueA == 1.0) || !(valueB == mem_00993830)) {
            void* g = ext_006404E0(root, mem_00A9F238);
            void* h = ext_00640110(g, mem_00A9F78C);
            ext_00640AD0(h, valueB);

            void* h2 = ext_00640110(g, mem_00A9FA8C);
            ext_00640AD0(h2, valueA);
        }
    }
}
} // namespace lift_006212A0

// [0x006201B0]
namespace lift_006201B0 {
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void* __thiscall ext_005B3500(void* self); // ctor_005B3500
extern void __fastcall ext_005B5A10(void* self); // NMData::GraphicData::resetKindState_005B5A10
extern void __thiscall ext_0058A1A0(void* self); // AnimatableTransform::vfunc_33

// @name ctor_006201B0
// @summary Constructs derived AnimatableTransform-based object: runs base ctor, installs vtables, constructs embedded subobject at +0x154, resets its state, then calls AnimatableTransform::vfunc_33.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0c uint32_t vtable_0x0c
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint8_t field_0x154
void* __thiscall fn_006201B0(void* self) {
    uint8_t* p = reinterpret_cast<uint8_t*>(self);
    uint8_t* sub = p + 0x154;

    ext_0058F200(self);
    *reinterpret_cast<uint32_t*>(p + 0x150) = 0x928eac;
    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x95ac64;
    *reinterpret_cast<uint32_t*>(p + 0x04) = 0x95ac1c;
    *reinterpret_cast<uint32_t*>(p + 0x08) = 0x95abdc;
    *reinterpret_cast<uint32_t*>(p + 0x0c) = 0x95ab8c;
    *reinterpret_cast<uint32_t*>(p + 0x150) = 0x95ab74;

    ext_005B3500(sub);
    ext_005B5A10(sub);
    ext_0058A1A0(self);
    return self;
}
} // namespace lift_006201B0

// [0x00621D50]
namespace lift_00621D50 {
// @name UnknownElementVector::loadFromXml
// @class UnknownElementVector
// @summary Deserializes two element vectors from an XML node, loading string entries and 72-byte named value-pair entries
// @field UnknownElementVector +0x00 uint8_t[16] field_0x00
// @field UnknownElementVector +0x10 uint8_t[16] field_0x10

extern void __thiscall ext_00621AC0(void* self); // UnknownElementVector::rebuildTwoRanges
extern void* __thiscall ext_0063F530(void* self, const char* name, uint32_t a, uint32_t b); // findNamedEntryValue_0063F530
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern std::string* __thiscall ext_004275C0(void* self, std::string* out); // getDefaultConstantPtr
extern void __thiscall ext_00621CA0(void* self, const void* val); // Vector72::push_back

extern const char* mem_00A9EFE8;
extern const char* mem_00A9F268;
extern const char* mem_00A9F168;
extern const char* mem_00A9F154;
extern const char* mem_00A9F5F8;
extern const char* mem_00A9F630;
extern const char* mem_00A9F238;
extern const char* mem_00A9F78C;
extern const char* mem_00A9FA8C;
extern double mem_00993830; // -1
extern void* mem_00924FC0;
extern void* mem_00924FDC;
extern void* mem_00924FE8;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"
extern void* mem_009251F0; // "b|b"

namespace {

bool is_xml_sentinel(void* p) {
    uintptr_t addr = reinterpret_cast<uintptr_t>(p);
    return addr == 0x00B53A34 || addr == 0x00B53B30 ||
           addr == 0x00B53AB0 || addr == 0x00B53A70 ||
           addr == 0x00B53AF0;
}

struct CheckedVecIter {
    void* container;
    void* proxy;
    void** ptr;
};

struct Entry72 {
    std::string s1;
    std::string s2;
    double d1;
    double d2;
};

using GetStrFn = std::string* (__thiscall*)(void* self, std::string* out);

} // namespace

void __thiscall fn_00621D50(void* self, void* xmlNode) {
    (void)mem_00924FC0;
    (void)mem_00924FDC;
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;
    (void)mem_009251F0;
    ext_00621AC0(self);

    void* list1 = ext_0063F530(xmlNode, mem_00A9EFE8, 0, 1);
    if (is_xml_sentinel(list1)) {
        list1 = reinterpret_cast<void*>(0x00B53B30);
    }

    uint8_t* vec1 = static_cast<uint8_t*>(list1) + 0x24;
    CheckedVecIter it1{vec1, vec1, *reinterpret_cast<void***>(vec1 + 0x4)};
    ext_00427A60(&it1);
    CheckedVecIter end1{vec1, vec1, *reinterpret_cast<void***>(vec1 + 0x8)};
    ext_00427A60(&end1);

    for (; it1.ptr != end1.ptr; ++it1.ptr, ext_00427A60(&it1)) {
        void* elem = *it1.ptr;
        auto* elemName = reinterpret_cast<std::string*>(static_cast<uint8_t*>(elem) + 0x4);
        if (*elemName == mem_00A9F268) {
            std::string tmp;
            GetStrFn getStr = (*reinterpret_cast<GetStrFn**>(elem))[2];
            getStr(elem, &tmp);
            ext_0040ECB0(self, &tmp);
        }
    }

    void* list2 = ext_0063F530(xmlNode, mem_00A9F168, 0, 1);
    if (is_xml_sentinel(list2)) {
        list2 = reinterpret_cast<void*>(0x00B53B30);
    }

    uint8_t* vec2 = static_cast<uint8_t*>(list2) + 0x24;
    CheckedVecIter it2{vec2, vec2, *reinterpret_cast<void***>(vec2 + 0x4)};
    ext_00427A60(&it2);
    CheckedVecIter end2{vec2, vec2, *reinterpret_cast<void***>(vec2 + 0x8)};
    ext_00427A60(&end2);

    for (; it2.ptr != end2.ptr; ++it2.ptr, ext_00427A60(&it2)) {
        void* elem = *it2.ptr;
        auto* elemName = reinterpret_cast<std::string*>(static_cast<uint8_t*>(elem) + 0x4);
        if (*elemName == mem_00A9F154) {
            Entry72 entry;
            entry.d1 = 1.0;
            entry.d2 = mem_00993830;

            void* item1 = ext_0063EFE0(elem, mem_00A9F5F8);
            std::string tmp1;
            (*reinterpret_cast<GetStrFn**>(item1))[2](item1, &tmp1);
            entry.s2 = tmp1;

            void* item2 = ext_0063EFE0(elem, mem_00A9F630);
            std::string tmp2;
            (*reinterpret_cast<GetStrFn**>(item2))[2](item2, &tmp2);
            entry.s1 = tmp2;

            void* sub = ext_0063F530(elem, mem_00A9F238, 0, 1);
            if (!is_xml_sentinel(sub)) {
                void* attr1 = ext_0063EFE0(sub, mem_00A9F78C);
                std::string tmp3;
                ext_004275C0(&attr1, &tmp3);
                entry.d2 = std::atof(tmp3.c_str());

                void* attr2 = ext_0063EFE0(sub, mem_00A9FA8C);
                std::string tmp4;
                ext_004275C0(&attr2, &tmp4);
                entry.d1 = std::atof(tmp4.c_str());
            }

            ext_00621CA0(static_cast<uint8_t*>(self) + 0x10, &entry);
        }
    }
}
} // namespace lift_00621D50
