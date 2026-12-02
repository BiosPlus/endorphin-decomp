// Lifted C++ translation unit: lifted/leaf/decompiled_650000.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_005136C0 {
// @name sub_005136C0
// @summary Auto-lifted identical-shape clone of 0x00500310 (DwordPairInitFromCall_00500310).
namespace lift_00500310 {
// Callee 0x004FFD60: sub_004FFD60 (35B). Called with ECX passed through as `this`, two stack args, DWORD result in EAX.
extern DWORD ext_00511E40(void* self, DWORD a, DWORD b);
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)
extern void* ext_0055DA20(void* self, DWORD a, DWORD b);

// @name DwordPairInitFromCall_00500310
// @summary Calls ext_004FFD60 with the incoming this and second argument, then initialises the pair object (first argument) with that result and the second argument via initDwordPair; returns the pair object.
void* fn_005136C0(void* self, void* pair, DWORD b) {
    const DWORD value = ext_00511E40(self, b, 0);
    ext_0055DA20(pair, value, b);
    return pair;
}
} // namespace lift_00500310
} // namespace lift_005136C0
#include <cstring>
#include <cstdint>
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_005142F0 {
// Known callee 0x005136C0: sub_005136C0 (Auto-lifted identical-shape clone of 0x00500310 (DwordPairInitFromCall_00500310).)
extern void* ext_005136C0(void* self, void* pair, DWORD b);

// @name WrapPairInit_005142F0
// @summary Forwards (self, pair) to ext_005136C0 with a zero DWORD and returns self.
void* fn_005142F0(void* self, void* pair) {
    // Stack-level detail: the 0 store in the disassembly lands in the saved-ECX slot,
    // so the third argument read by the callee is not literally 0 at the ABI level.
    // Lifted as the evident intent (b = 0); verify against the callee before relying on it.
    ext_005136C0(self, pair, 0);
    return self;
}
} // namespace lift_005142F0
#include <stdexcept>
#include <bit>
#include <cstddef>
#include <istream>
#include <memory>

#include <memory>
namespace lift_0051E7D0 {
// @name sub_0051E7D0
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name DWORD_RangeCopy_thiscall
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_00500430(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_0051E7D0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00500430(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_0051E7D0
#include <cstdio>
#include <algorithm>

#include <algorithm>
namespace lift_00519D10 {
// @name checkStringMatchIndex
// @summary Returns 0 if the string matches the first global string, 1 if it matches the second, or 0 otherwise.

extern uint32_t mem_00924FC4;
extern uint8_t mem_00AECC0C[];
extern uint8_t mem_00AECC28[];

using StringEqFn = uint8_t(__cdecl*)(const void*, const void*);

uint32_t __cdecl sub_00519D10(const void* str) {
    auto eq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    if (eq(str, mem_00AECC0C) != 0) {
        return 0;
    }
    return eq(str, mem_00AECC28) != 0 ? 1u : 0u;
}
} // namespace lift_00519D10

// [0x0051AF30] sub_0051AF30 (54 bytes)
namespace lift_0051AF30 {
extern void ext_0051AA60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t self, uint32_t a3Copy, uint32_t flagArg);

// @name ComputeStride20Address
// @class Vector20
// @summary Forwards three stack args plus self to ext_0051AA60, then returns a1 + 20 * a2 (a 20-byte-stride element address).
// (no direct field accesses on self: ecx is only forwarded to the callee, so no @field lines)
uint32_t fn_0051AF30(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3) {
    // The original stores a bool local into a stack slot that still holds the
    // pushed ecx; only the low byte is overwritten, so the pushed dword is
    // self with its low byte cleared.
    const uint32_t flagArg = self & 0xFFFFFF00u;

    ext_0051AA60(a1, a2, a3, self, a3, flagArg);

    // lea ecx,[esi+4*esi] => 5*a2 ; lea eax,[edi+4*ecx] => a1 + 20*a2
    return a1 + 20u * a2;
}
} // namespace lift_0051AF30

// [0x0051AEF0] sub_0051AEF0 (57 bytes)
namespace lift_0051AEF0 {
// Known callee 0x0051AD40: sub_0051AD40 (thiscall taking one float argument; signature inferred from the call site, 127 bytes).
extern void ext_0051AD40(void* self, float value);

// Global data referenced by this function.
// mem_00AECC08: pointer to a fallback object used when self->+0x24 is null.
extern void* mem_00AECC08;
// mem_00AECC04: address of a static object passed as the vtable-call argument in the fallback path.
extern uint8_t mem_00AECC04[];

// Calls vtable slot 1 (byte offset +4) on obj, passing arg; returns the float result.
static float call_vslot1_float(void* obj, void* arg) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<float (*)(void*, void*)>(vtbl[1]);
    return fn(obj, arg);
}

// @name GetFloatFromSubobjectAndForward_0051AEF0
// @class ExprParser::ReadMethodType<NMData::QuatChannel, NM::Vector4 const &, &public: class NM::Vector4 const & __thiscall NMData::QuatChannel::getValue(void) const, 0>
// @summary Queries a float from the object at self->+0x24 (or a global fallback object) via vtable slot 1, then forwards that float to sub_0051AD40 on self.
// @field Unknown +0x24 void* subobject
// @field Subobject +0x04 void* object
void fn_0051AEF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* sub = lift_field<void*>(base, 0x24);

    float value;
    if (sub != nullptr) {
        void* obj = lift_field<void*>(sub, 0x04);
        value = call_vslot1_float(obj, sub);
    } else {
        void* obj = mem_00AECC08;
        value = call_vslot1_float(obj, static_cast<void*>(mem_00AECC04));
    }

    ext_0051AD40(self, value);
}
} // namespace lift_0051AEF0

// [0x00519C00] sub_00519C00 (57 bytes)
namespace lift_00519C00 {
// std::operator==(const std::string&, const char*) resolved via import slot.
extern bool (*mem_00924FC0)(const void* str, const char* s);
// Table of three const char* entries.
extern const char* const mem_00A430F4[3];

// @name StringFindInTable3_00519C00
// @summary Compares a std::string against the 3 C-string table entries; returns the matching index (0..2), or 1 if none match.
extern int __cdecl fn_00519C00(const void* str) {
    for (int i = 0; i < 3; ++i) {
        if (mem_00924FC0(str, mem_00A430F4[i])) {
            return i;
        }
    }
    return 1;
}
} // namespace lift_00519C00

// [0x00519C40] sub_00519C40 (57 bytes)
namespace lift_00519C40 {
extern int mem_00924FC0;  // MSVCP80 operator==(const std::string&, const char*) IAT slot
extern int mem_00AECC44;  // .data table of two const char* keys (2 x uint32_t)

// @name MatchStringAgainstKeyTable
// @summary Compares a std::string argument against the two key strings in the table at mem_00AECC44 and returns the index of the first match (0 or 1), or 3 if neither matches.
namespace lift_00519C40 {
// Original behavior (cdecl; caller cleans up the two pushed args):
//   for i in 0..1:
//       if (operator==(*str, table[i])) return i;
//   return 3;
extern uint32_t __cdecl fn_00519C40(void* str) {
    using StringEqualsCStrFn = bool (__cdecl*)(const void* lhs, const char* rhs);
    auto string_equals = reinterpret_cast<StringEqualsCStrFn>(static_cast<uintptr_t>(mem_00924FC0));
    const uint32_t* keys = reinterpret_cast<const uint32_t*>(&mem_00AECC44);

    for (uint32_t i = 0; i < 2; ++i) {
        const char* key = reinterpret_cast<const char*>(static_cast<uintptr_t>(keys[i]));
        if (string_equals(str, key)) {
            return i;
        }
    }
    return 3;
}
} // namespace lift_00519C40
} // namespace lift_00519C40

// [0x0051AE90] sub_0051AE90 (57 bytes)
namespace lift_0051AE90 {
// @name ExprParser::ReadMethodType<NMData::RealChannel, float, &public: float __thiscall NMData::RealChannel::getValue(void) const, 0>::GetFloatFromSubobjectAndForward
// @summary Auto-lifted identical-shape clone of 0x0051AEF0 (GetFloatFromSubobjectAndForward_0051AEF0).
namespace lift_0051AEF0 {
// Known callee 0x0051AD40: sub_0051AD40 (thiscall taking one float argument; signature inferred from the call site, 127 bytes).
extern void ext_0051AC30(void* self, float value);

// Global data referenced by this function.
// mem_00AECC08: pointer to a fallback object used when self->+0x24 is null.
extern void* mem_00AECC08;
// mem_00AECC04: address of a static object passed as the vtable-call argument in the fallback path.
extern uint8_t mem_00AECC04[];

// Calls vtable slot 1 (byte offset +4) on obj, passing arg; returns the float result.
static float call_vslot1_float(void* obj, void* arg) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<float (*)(void*, void*)>(vtbl[1]);
    return fn(obj, arg);
}

// @name ExprParser::ReadMethodType<NMData::RealChannel, float, &public: float __thiscall NMData::RealChannel::getValue(void) const, 0>::GetFloatFromSubobjectAndForward
// @class ExprParser::ReadMethodType<NMData::RealChannel, float, &public: float __thiscall NMData::RealChannel::getValue(void) const, 0>
// @summary Queries a float from the object at self->+0x24 (or a global fallback object) via vtable slot 1, then forwards that float to sub_0051AD40 on self.
// @field Unknown +0x24 void* subobject
// @field Subobject +0x04 void* object
void fn_0051AE90(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* sub = lift_field<void*>(base, 0x24);

    float value;
    if (sub != nullptr) {
        void* obj = lift_field<void*>(sub, 0x04);
        value = call_vslot1_float(obj, sub);
    } else {
        void* obj = mem_00AECC08;
        value = call_vslot1_float(obj, static_cast<void*>(mem_00AECC04));
    }

    ext_0051AC30(self, value);
}
} // namespace lift_0051AEF0
} // namespace lift_0051AE90

// [0x00516EB0] sub_00516EB0 (59 bytes)
namespace lift_00516EB0 {
// Known callee (IAT slot 0x925134): MSVCR80!_invalid_parameter_noinfo, reached on null table or out-of-range index.
extern void ext_00925134();
// Global pointer to the table object (value of dword at 0x00AEC0A4).
extern uint32_t mem_00AEC0A4;

// @name GetTableEntryByIndex
// @class GlobalIndexTable
// @summary Returns the pointer stored at index self->+0x34 of the global table's buffer (begin at +0x14, end at +0x18); returns 0 if the global is null. Stdcall, 1 arg, ret 4.
// @field GlobalIndexTable +0x14 uint32_t begin
// @field GlobalIndexTable +0x18 uint32_t end
// @field Arg +0x34 uint32_t index
uint32_t __stdcall fn_00516EB0(void* self) {
    const uint32_t table = mem_00AEC0A4;
    if (table == 0) {
        return 0;
    }

    const uint32_t index = lift_field<uint32_t>(self, 0x34);
    const uint32_t begin = lift_field<uint32_t>(reinterpret_cast<void*>(table), 0x14);

    if (begin == 0) {
        ext_00925134();
    } else {
        const uint32_t end = lift_field<uint32_t>(reinterpret_cast<void*>(table), 0x18);
        const uint32_t count = (end - begin) >> 2;
        if (index >= count) {
            ext_00925134();
        }
    }

    const uint32_t buffer = lift_field<uint32_t>(reinterpret_cast<void*>(table), 0x14);
    return lift_field<uint32_t>(reinterpret_cast<void*>(buffer), static_cast<ptrdiff_t>(index) * 4);
}
} // namespace lift_00516EB0

// [0x00519E10] sub_00519E10 (61 bytes)
namespace lift_00519E10 {
// @name FillRange5f
// @summary Copies a 5-float source block into every 20-byte element in [begin, end).
void fn_00519E10(float* begin, float* end, const float* src) {
    if (begin == end) {
        return;
    }
    float* p = begin;
    do {
        p[0] = src[0];
        p[1] = src[1];
        p[2] = src[2];
        p[3] = src[3];
        p[4] = src[4];
        p += 5;  // 20-byte stride
    } while (p != end);
}
} // namespace lift_00519E10

// [0x00519170] sub_00519170 (71 bytes)
namespace lift_00519170 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
// Known callee 0x0050F990: sub_0050F990 (Stores address of mem_00950A74 into field at offset +0x0.)
extern void __fastcall ext_0050F990(void* self);

// Vtable for the class, placed at 0x00950A9C.
extern const unsigned char mem_00950A9C[];

// @name SelectionMethodSteadyStateGrid::ResetAndRelease
// @class SelectionMethodSteadyStateGrid
// @summary Installs the class vtable, releases the non-null handles at +0x64 and +0x34 via ext_006A5C5C, zeroes those fields, then tail-calls ext_0050F990.
// @field SelectionMethodSteadyStateGrid +0x00 const void* vptr
// @field SelectionMethodSteadyStateGrid +0x34 uint32_t field_0x34
// @field SelectionMethodSteadyStateGrid +0x38 uint32_t field_0x38
// @field SelectionMethodSteadyStateGrid +0x3c uint32_t field_0x3c
// @field SelectionMethodSteadyStateGrid +0x64 uint32_t field_0x64
// @field SelectionMethodSteadyStateGrid +0x68 uint32_t field_0x68
// @field SelectionMethodSteadyStateGrid +0x6c uint32_t field_0x6c
void fn_00519170(void* self) {
    lift_field<const void*>(self, 0x00) = reinterpret_cast<const void*>(mem_00950A9C);

    void* p64 = lift_field<void*>(self, 0x64);
    if (p64 != nullptr) {
        ext_006A5C5C(p64);
    }
    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6c) = 0;

    void* p34 = lift_field<void*>(self, 0x34);
    if (p34 != nullptr) {
        ext_006A5C5C(p34);
    }
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3c) = 0;

    ext_0050F990(self);
}
} // namespace lift_00519170

// [0x0051A000] sub_0051A000 (71 bytes)
namespace lift_0051A000 {
// Global holding a pointer to a default object (used when this->+0x24 is null).
extern void* mem_00AECC08;
// Global object whose address is passed as the argument in the null-node path.
extern uint8_t mem_00AECC04;

// Virtual slot signatures, invoked through the object's vtable.
typedef float (*VirtGetFloat_fn)(void* self, void* arg);  // vtable slot 1
typedef void (*VirtApply_fn)(void* self, float a, float b);  // vtable slot 5

// @name ExprParser::ReadWriteMethodType<NMData::RealChannel, float, &public: float __thiscall NMData::RealChannel::getValue(void) const, float, &public: void __thiscall NMData::RealChannel::setKeyFrame(float)>::ApplyFloatFromNodeOrDefault
// @class ExprParser::ReadWriteMethodType<NMData::RealChannel, float, &public: float __thiscall NMData::RealChannel::getValue(void) const, float, &public: void __thiscall NMData::RealChannel::setKeyFrame(float)>
// @summary Gets a float from a node's object (or a default global object) via vtable slot 1, then passes it with the input float to vtable slot 5 of self.
// @field Unknown +0x24 void* field_0x24
void fn_0051A000(void* self, float param) {
    void* node = lift_field<void*>(self, 0x24);

    void* obj;
    void* arg;
    if (node != nullptr) {
        // node->+0x04 holds the object whose slot 1 is queried; the node itself is the argument.
        obj = lift_field<void*>(node, 0x04);
        arg = node;
    } else {
        obj = mem_00AECC08;
        arg = &mem_00AECC04;
    }

    void** objVtbl = *static_cast<void***>(obj);
    float value = reinterpret_cast<VirtGetFloat_fn>(objVtbl[1])(obj, arg);

    void** selfVtbl = *static_cast<void***>(self);
    reinterpret_cast<VirtApply_fn>(selfVtbl[5])(self, value, param);
}
} // namespace lift_0051A000

// [0x0051C5A0] sub_0051C5A0 (71 bytes)
namespace lift_0051C5A0 {
// Known callee 0x00519C80: sub_005136C0 (Auto-lifted identical-shape clone of 0x00500310 (DwordPairInitFromCall_00500310).)
extern void ext_00519C80();

// @name InitBaseThenZeroTail_0051C5A0
// @class NMData::AnimationEventData
// @summary Runs base-class init on self, stamps the vtable word at +0x00, zeroes five DWORDs at +0x30..+0x40, and returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 DWORD field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 DWORD field_0x38
// @field Unknown +0x3C DWORD field_0x3C
// @field Unknown +0x40 DWORD field_0x40
void* fn_0051C5A0(void* self) {
    // Original runs the SEH frame setup/teardown and calls the base init with
    // ecx = self (thiscall). A portable C++ build cannot pass ecx, so the base
    // init is invoked through the stub; see notes on the callee.
    ext_00519C80();

    lift_field<DWORD>(self, 0x00) = 0x00952574u;
    lift_field<DWORD>(self, 0x30) = 0u;
    lift_field<DWORD>(self, 0x34) = 0u;
    lift_field<DWORD>(self, 0x38) = 0u;
    lift_field<DWORD>(self, 0x3C) = 0u;
    lift_field<DWORD>(self, 0x40) = 0u;

    return self;
}
} // namespace lift_0051C5A0

// [0x00510830] sub_00510830 (73 bytes)
namespace lift_00510830 {
// Known callee 0x004C72D0: CopyRangeBackward_004C72D0 (Copies [first,last) of 0x20-byte elements backward so they end at d_last; returns the new begin of the destination range (d_last - count), or d_last when the range is empty.)
extern uint8_t* __cdecl ext_004C72D0(uint8_t* first, uint8_t* last, uint8_t* d_last);

// @name CopyRangeBackwardAndComputeDestBegin
// @class Vector32
// @summary Calls ext_004C72D0 to copy [first,last) backward ending at d_last, then returns d_last minus the byte span of [first,last) rounded down to a multiple of 0x20.
void* fn_00510830(uint8_t* first, uint8_t* last, uint8_t* d_last) {
    (void)ext_004C72D0(first, last, d_last);

    // Byte span of the source range, truncated to 32-bit like the original code.
    int32_t span = static_cast<int32_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)) -
                                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)));
    span = (span >> 5) * 32;  // arithmetic shift, then back to 0x20-element granularity

    uint32_t dst = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(d_last)) - static_cast<uint32_t>(span);
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst));
}
} // namespace lift_00510830

// [0x0051E560] sub_0051E560 (76 bytes)
namespace lift_0051E560 {
// @name StateMachine::State::DestroyElementsAndReset
// @summary Auto-lifted identical-shape clone of 0x00505DC0 (Unknown::DestroyElementsAndReset_00505DC0).
namespace lift_00505DC0 {
extern void ext_006A5C5C(void* ptr);

// @name StateMachine::State::DestroyElementsAndReset
// @class StateMachine::State
// @summary Destroys each 0x28-byte element in the vector at this+0x4..this+0x8 via its vtable slot 0 (deleting flag 0), frees the storage, and clears begin/end/capacity.
// @field Unknown +0x04 void* m_begin
// @field Unknown +0x08 void* m_end
// @field Unknown +0x0C void* m_capacity
void fn_0051E560(void* self) {
    void* begin = lift_field<void*>(self, 0x4);
    if (begin != nullptr) {
        void* end = lift_field<void*>(self, 0x8);
        for (uint8_t* p = static_cast<uint8_t*>(begin); p != static_cast<uint8_t*>(end); p += 0x168) {
            void** vtbl = *reinterpret_cast<void***>(p);
            auto dtor = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
            dtor(p, 0);
        }
        ext_006A5C5C(begin);
    }
    lift_field<void*>(self, 0x4) = nullptr;
    lift_field<void*>(self, 0x8) = nullptr;
    lift_field<void*>(self, 0xC) = nullptr;
}
} // namespace lift_00505DC0
} // namespace lift_0051E560

// [0x00510880] sub_00510880 (74 bytes)
namespace lift_00510880 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
namespace lift_00481C90 {
extern void ext_0050FD30(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred);

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_00510880(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_0050FD30(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90
} // namespace lift_00510880

// [0x005108D0] sub_005108D0 (74 bytes)
namespace lift_005108D0 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
namespace lift_00481C90 {
extern void ext_0050FE00(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred);

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_005108D0(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_0050FE00(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90
} // namespace lift_005108D0

// [0x00519060] sub_00519060 (74 bytes)
namespace lift_00519060 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
namespace lift_00481C90 {
extern void ext_00518A00(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred);

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_00519060(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_00518A00(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90
} // namespace lift_00519060

// [0x005190B0] sub_005190B0 (74 bytes)
namespace lift_005190B0 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
namespace lift_00481C90 {
extern void ext_00518A80(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred);

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_005190B0(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_00518A80(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90
} // namespace lift_005190B0

// [0x00518030] sub_00518030 (74 bytes)
namespace lift_00518030 {
// Known callee 0x0050F970: InitZeroedStateWithVTable (Sets the vtable pointer to 0x00950A74 and zeroes the double, dword, and byte state fields.)
extern void ext_0050F970(void* self);
extern const double mem_0092C508;

// @name Unknown (vtable 0x0095219C)::DwordPairInitFromCall
// @class Unknown (vtable 0x0095219C)
// @summary Runs the base state initializer, installs the 0x009520C4 vtable, zeroes three dword fields, sets a double field to 0.1, and returns self.
// @field <ClassName> +0x00 void* vtable
// @field <ClassName> +0x30 double field_0x30
// @field <ClassName> +0x3C DWORD field_0x3C
// @field <ClassName> +0x40 DWORD field_0x40
// @field <ClassName> +0x44 DWORD field_0x44
void* fn_00518030(void* self) {
    ext_0050F970(self);

    auto* base = static_cast<std::byte*>(self);
    *reinterpret_cast<std::uint32_t*>(base + 0x00) = 0x009520C4u;
    *reinterpret_cast<double*>(base + 0x30) = mem_0092C508;
    *reinterpret_cast<std::uint32_t*>(base + 0x3C) = 0u;
    *reinterpret_cast<std::uint32_t*>(base + 0x40) = 0u;
    *reinterpret_cast<std::uint32_t*>(base + 0x44) = 0u;

    return self;
}
} // namespace lift_00518030

// [0x0051AE60] sub_0051AE60 (43 bytes)
namespace lift_0051AE60 {
// @name Vector20::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0051A6D0(uint32_t begin, uint32_t end, uint32_t value);

// @name Vector20::RelocateRangeBackwardWrapper
// @class Vector20
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_0051AE60(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0051A6D0(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_0051AE60

// [0x00518080] sub_00518080 (76 bytes)
namespace lift_00518080 {
// Known callee 0x0050F970: InitZeroedStateWithVTable (Sets the vtable pointer to 0x00950A74 and zeroes the double, dword, and byte state fields.)
extern void ext_0050F970(void* self);
extern double mem_0092C508;

// @name InitStateWithDefaults_00518080
// @summary Initializes the object via the base initializer, sets its vtable to 0x009520C4, stores 0.1 at +0x30 and zeroes the three dwords at +0x3C..+0x44; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 double field_0x30
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
void* fn_00518080(void* self) {
    ext_0050F970(self);

    const double value = mem_0092C508;
    lift_field<uint32_t>(self, 0x00) = 0x009520C4u;
    lift_field<uint32_t>(self, 0x3C) = 0u;
    lift_field<uint32_t>(self, 0x40) = 0u;
    lift_field<uint32_t>(self, 0x44) = 0u;
    lift_field<double>(self, 0x30) = value;

    return self;
}
} // namespace lift_00518080

// [0x00515B20] sub_00515B20 (79 bytes)
namespace lift_00515B20 {
// Known callee 0x0050E360: ArrayView::elementPtr (returns pointer to element `index` of a pointer-range array)
extern void* ext_0050E360(void* self, uint32_t index);

// @name SelectIndexedValue_00515B20
// @summary Reads the array element at this+0x0C (wrapped to 0 when out of range) from the array held via this->field_0x04->field_0xA0, stores it in this+0x10, and returns true; returns false when the chain is null/unavailable.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0xA0 void* field_0xA0
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x30 uint8_t field_0x30
bool fn_00515B20(void* self) {
    void* obj = lift_field<void*>(self, 0x04);
    void* p = lift_field<void*>(obj, 0xA0);
    if (p == nullptr) {
        return false;
    }
    if (lift_field<uint8_t>(p, 0x30) == 0) {
        return false;
    }

    // ArrayView of pointer-range at p+0x1C: begin at +0x04 (relative), end at +0x08 (relative).
    uint32_t begin = lift_field<uint32_t>(p, 0x20);
    if (begin == 0) {
        return false;
    }
    uint32_t end = lift_field<uint32_t>(p, 0x24);
    uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
    if (count == 0) {
        return false;
    }

    uint32_t index = lift_field<uint32_t>(self, 0x0C);
    if (index >= count) {
        index = 0;
        lift_field<uint32_t>(self, 0x0C) = 0;
    }

    void* arrayView = static_cast<uint8_t*>(p) + 0x1C;
    void* elem = ext_0050E360(arrayView, index);
    lift_field<uint32_t>(self, 0x10) = *static_cast<uint32_t*>(elem);
    return true;
}
} // namespace lift_00515B20

// [0x00519E50] sub_00519E50 (79 bytes)
namespace lift_00519E50 {
// @name CopyRangeBackward5f_00519E50
// @summary Copies a range of 20-byte (5-float) elements backward into a destination ending at destEnd; returns the destination begin.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 float field_0x10
void* fn_00519E50(void* first, void* last, void* destEnd) {
    constexpr uintptr_t kStride = 5 * sizeof(float);

    const uintptr_t begin = reinterpret_cast<uintptr_t>(first);
    uint8_t* src = static_cast<uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(destEnd);

    while (reinterpret_cast<uintptr_t>(src) != begin) {
        src -= kStride;
        dst -= kStride;
        std::memmove(dst, src, kStride);
    }
    return dst;
}
} // namespace lift_00519E50

// [0x0051A670] sub_0051A670 (81 bytes)
namespace lift_0051A670 {
// Import slot holding the address of MSVCP80 operator<(const std::string&, const std::string&).
extern uint32_t mem_00924EF4;

// @name std::lower_bound over std::string elements (32-byte stride)
// @summary Binary search for the first std::string in [first, last) that is not less than value, using operator<.
using StringLessFn = bool(__cdecl*)(const void* elem, const void* value);

// Elements are 32 bytes apart (sizeof std::string in this build).
static constexpr ptrdiff_t kElementStride = 0x20;

uint8_t* __cdecl fn_0051A670(uint8_t* first, uint8_t* last, const void* value) {
    auto string_less = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(mem_00924EF4));

    ptrdiff_t count = (last - first) >> 5;
    while (count > 0) {
        ptrdiff_t half = count / 2;
        uint8_t* mid = first + half * kElementStride;
        if (string_less(mid, value)) {
            first = mid + kElementStride;
            count = count - half - 1;
        } else {
            count = half;
        }
    }
    return first;
}
} // namespace lift_0051A670

// [0x0051DF60] sub_0051DF60 (81 bytes)
namespace lift_0051DF60 {
extern uint32_t mem_00924FC4;

// @name FindFirstEntryMatchingKey
// @summary Scans entries from begin to end (stride 0x168) and returns the first entry whose subobject's virtual method result matches key, or end if none match.
// @field Entry +0x154 void* field_0x154
uint8_t* fn_0051DF60(uint8_t* begin, uint8_t* end, uint32_t key) {
    if (begin == end) {
        return begin;
    }

    auto pred = reinterpret_cast<int (*)(uint32_t, uint32_t)>(
        static_cast<uintptr_t>(mem_00924FC4));

    uint8_t* p = begin;
    do {
        uint8_t* entry = p;
        uint32_t subRaw = 0;
        std::memcpy(&subRaw, entry + 0x154, sizeof(subRaw));
        uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(subRaw)) + 8;

        uint32_t vtblRaw = 0;
        std::memcpy(&vtblRaw, sub, sizeof(vtblRaw));
        uint8_t* vtbl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(vtblRaw));

        uint32_t slotRaw = 0;
        std::memcpy(&slotRaw, vtbl + 4, sizeof(slotRaw));
        auto method = reinterpret_cast<uint32_t (*)(uint8_t*, uint32_t)>(
            static_cast<uintptr_t>(slotRaw));

        uint32_t value = method(sub, key);
        if (pred(value, key) != 0) {
            return p;
        }
        p += 0x168;
    } while (p != end);

    return end;
}
} // namespace lift_0051DF60

// [0x0051AE20] sub_0051AE20 (30 bytes)
namespace lift_0051AE20 {
// @name NMData::RealChannel::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0051A9A0();  // ConstructOnce_0046F580

// @name NMData::RealChannel::StoreValueAndSingleton
// @class NMData::RealChannel
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0051AE20(DWORD* dst, DWORD value) {
    DWORD obj = ext_0051A9A0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0051AE20

// [0x0051AE40] sub_0051AE40 (30 bytes)
namespace lift_0051AE40 {
// @name NMData::QuatChannel::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
namespace lift_0046F6A0 {
DWORD ext_0051AA00();  // ConstructOnce_0046F580

// @name NMData::QuatChannel::StoreValueAndSingleton
// @class NMData::QuatChannel
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0051AE40(DWORD* dst, DWORD value) {
    DWORD obj = ext_0051AA00();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0
} // namespace lift_0051AE40

// [0x00511A80] sub_00511A80 (87 bytes)
namespace lift_00511A80 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDA8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDA4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511A80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8924FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDA8 & 1u) == 0) {
        mem_00AEBDA8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDA4, frame[0]);
        mem_00AEBDA4 = 0x950AECu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDA4;
}
} // namespace lift_004CAE30
} // namespace lift_00511A80

// [0x00511AE0] sub_00511AE0 (87 bytes)
namespace lift_00511AE0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDB0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDAC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511AE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89251Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDB0 & 1u) == 0) {
        mem_00AEBDB0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDAC, frame[0]);
        mem_00AEBDAC = 0x950BC4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDAC;
}
} // namespace lift_004CAE30
} // namespace lift_00511AE0

// [0x00511B40] sub_00511B40 (87 bytes)
namespace lift_00511B40 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDB8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDB4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511B40() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89253Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDB8 & 1u) == 0) {
        mem_00AEBDB8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDB4, frame[0]);
        mem_00AEBDB4 = 0x950C9Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDB4;
}
} // namespace lift_004CAE30
} // namespace lift_00511B40

// [0x00511BA0] sub_00511BA0 (87 bytes)
namespace lift_00511BA0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDC0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDBC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511BA0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89255Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDC0 & 1u) == 0) {
        mem_00AEBDC0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDBC, frame[0]);
        mem_00AEBDBC = 0x950D74u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDBC;
}
} // namespace lift_004CAE30
} // namespace lift_00511BA0

// [0x00511C00] sub_00511C00 (87 bytes)
namespace lift_00511C00 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDC8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDC4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511C00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89257Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDC8 & 1u) == 0) {
        mem_00AEBDC8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDC4, frame[0]);
        mem_00AEBDC4 = 0x950E4Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDC4;
}
} // namespace lift_004CAE30
} // namespace lift_00511C00

// [0x00511C60] sub_00511C60 (87 bytes)
namespace lift_00511C60 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDD0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDCC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511C60() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89259Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDD0 & 1u) == 0) {
        mem_00AEBDD0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDCC, frame[0]);
        mem_00AEBDCC = 0x950F24u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDCC;
}
} // namespace lift_004CAE30
} // namespace lift_00511C60

// [0x00511CC0] sub_00511CC0 (87 bytes)
namespace lift_00511CC0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDD8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDD4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511CC0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8925BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDD8 & 1u) == 0) {
        mem_00AEBDD8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDD4, frame[0]);
        mem_00AEBDD4 = 0x950FFCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDD4;
}
} // namespace lift_004CAE30
} // namespace lift_00511CC0

// [0x00511D20] sub_00511D20 (87 bytes)
namespace lift_00511D20 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDE0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDDC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511D20() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8925DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDE0 & 1u) == 0) {
        mem_00AEBDE0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDDC, frame[0]);
        mem_00AEBDDC = 0x9510D4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDDC;
}
} // namespace lift_004CAE30
} // namespace lift_00511D20

// [0x00511D80] sub_00511D80 (87 bytes)
namespace lift_00511D80 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDE8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDE4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511D80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8925FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDE8 & 1u) == 0) {
        mem_00AEBDE8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDE4, frame[0]);
        mem_00AEBDE4 = 0x9511ACu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDE4;
}
} // namespace lift_004CAE30
} // namespace lift_00511D80

// [0x00511DE0] sub_00511DE0 (87 bytes)
namespace lift_00511DE0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEBDF0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEBDEC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00511DE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89261Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEBDF0 & 1u) == 0) {
        mem_00AEBDF0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEBDEC, frame[0]);
        mem_00AEBDEC = 0x951284u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEBDEC;
}
} // namespace lift_004CAE30
} // namespace lift_00511DE0

// [0x0051A9A0] sub_0051A9A0 (87 bytes)
namespace lift_0051A9A0 {
// @name NMData::RealChannel::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEC780;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEC77C;

// @name NMData::RealChannel::initStaticObjectOnce
// @class NMData::RealChannel
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0051A9A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x892E5Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEC780 & 1u) == 0) {
        mem_00AEC780 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEC77C, frame[0]);
        mem_00AEC77C = 0x9521F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEC77C;
}
} // namespace lift_004CAE30
} // namespace lift_0051A9A0

// [0x0051AA00] sub_0051AA00 (87 bytes)
namespace lift_0051AA00 {
// @name NMData::QuatChannel::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AEC788;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AEC784;

// @name NMData::QuatChannel::initStaticObjectOnce
// @class NMData::QuatChannel
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0051AA00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x892E7Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AEC788 & 1u) == 0) {
        mem_00AEC788 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AEC784, frame[0]);
        mem_00AEC784 = 0x9523A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AEC784;
}
} // namespace lift_004CAE30
} // namespace lift_0051AA00

// [0x0051A6D0]
namespace lift_0051A6D0 {
extern void* ext_00519E50(void* first, void* last, void* destEnd);

// @name CopyRangeBackward5f_0051A6D0
// @summary Copies a range of 20-byte (5-float) elements backward into a destination ending at destEnd and returns the destination begin.
extern void* fn_0051A6D0(void* first, void* last, void* destEnd) {
    ext_00519E50(first, last, destEnd);
    ptrdiff_t count = (static_cast<const char*>(last) - static_cast<const char*>(first)) / 20;
    return static_cast<char*>(destEnd) - count * 20;
}
} // namespace lift_0051A6D0

// [0x00658CF0] sub_00658CF0 (93 bytes)
namespace lift_00658CF0 {
// @name ResetVtablesAndRelease
// @summary Auto-lifted identical-shape clone of 0x00649840 (Unknown::ResetVtablesAndRelease).
namespace lift_00649840 {
// Known callee 0x00648F90: RelationshipRPROMagnet::vfunc_50 (Releases and clears field_0x94 if non-null after invoking vtable+0x1c)
extern void __thiscall ext_00658BC0(void* self);
// Known callee 0x00645EB0: Unknown::ResetHandleAndForwardSubobject (Writes three rdata pointers into the object, releases the handle at +0x10 if non-null, zeroes +0x10..+0x18, then tail-calls fn_0065F440 on the subobject at +0x8.)
extern void __fastcall ext_00645EB0(void* self);

// @name ResetVtablesAndRelease
// @summary Installs three vtable pointers into the object, calls vfunc_50 on it via ext_00648F90, then runs ext_00645EB0 to release the handle at +0x10 and forward to the subobject.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_00658CF0(void* self) {
    // The SEH frame setup/teardown and unwind-state writes in the original are
    // compiler bookkeeping and have no effect on the object; they are omitted.
    lift_field<uint32_t>(self, 0x00) = 0x97DACC;
    lift_field<uint32_t>(self, 0x04) = 0x97DAB4;
    lift_field<uint32_t>(self, 0x08) = 0x97DA80;

    ext_00658BC0(self);
    ext_00645EB0(self);
}
} // namespace lift_00649840
} // namespace lift_00658CF0

// [0x0065A200] sub_0065A200 (93 bytes)
namespace lift_0065A200 {
// @name ResetVtablesAndRelease
// @summary Auto-lifted identical-shape clone of 0x00649840 (Unknown::ResetVtablesAndRelease).
namespace lift_00649840 {
// Known callee 0x00648F90: RelationshipRPROMagnet::vfunc_50 (Releases and clears field_0x94 if non-null after invoking vtable+0x1c)
extern void __thiscall ext_0065A160(void* self);
// Known callee 0x00645EB0: Unknown::ResetHandleAndForwardSubobject (Writes three rdata pointers into the object, releases the handle at +0x10 if non-null, zeroes +0x10..+0x18, then tail-calls fn_0065F440 on the subobject at +0x8.)
extern void __fastcall ext_00645EB0(void* self);

// @name ResetVtablesAndRelease
// @summary Installs three vtable pointers into the object, calls vfunc_50 on it via ext_00648F90, then runs ext_00645EB0 to release the handle at +0x10 and forward to the subobject.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0065A200(void* self) {
    // The SEH frame setup/teardown and unwind-state writes in the original are
    // compiler bookkeeping and have no effect on the object; they are omitted.
    lift_field<uint32_t>(self, 0x00) = 0x97E1EC;
    lift_field<uint32_t>(self, 0x04) = 0x97E1D4;
    lift_field<uint32_t>(self, 0x08) = 0x97E1A0;

    ext_0065A160(self);
    ext_00645EB0(self);
}
} // namespace lift_00649840
} // namespace lift_0065A200

// [0x005184F0] sub_005184F0 (95 bytes)
namespace lift_005184F0 {
// Known callee 0x006955D0: sub_006955D0 (returns an object pointer used as `this` for ext_005111E0).
extern void* ext_006955D0();
// Known callee 0x005111E0: sub_005111E0 (thiscall-style: this in ecx, one stack pointer arg; returns int).
extern int ext_005111E0(void* self, int* bound);

// @name FillUniqueRandomIndices
// @class SelectionMethodSteadyStateGrid
// @summary Fills out[0..n) with distinct values produced by ext_005111E0 bounded by m-1 (0 when m == 0), rerolling duplicates.
void fn_005184F0(int* out, int n, int m) {
    void* self = ext_006955D0();
    for (int i = 0; i < n; ++i) {
        for (;;) {
            int value = 0;
            if (m != 0) {
                int bound = m - 1;
                value = ext_005111E0(self, &bound);
            }
            out[i] = value;

            bool duplicate = false;
            for (int j = 0; j < i; ++j) {
                if (out[j] == value) {
                    duplicate = true;
                    break;
                }
            }
            if (!duplicate) {
                break;
            }
        }
    }
}
} // namespace lift_005184F0

// [0x0051CCC0] sub_0051CCC0 (103 bytes)
namespace lift_0051CCC0 {
// Known callee 0x00519C80: sub_005136C0 (Auto-lifted identical-shape clone of 0x00500310 (DwordPairInitFromCall_00500310).)
extern void ext_00519C80(void* self);
extern uint32_t mem_00952174;

// @name NMData::AnimationEventData::InitDefaultsFloatMax
// @class NMData::AnimationEventData
// @summary Calls base initializer, sets vtable to 0x009525CC, zeroes DWORD fields, and sets float fields to FLT_MAX or 0.0f.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x30 DWORD field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 DWORD field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4C float field_0x4C
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5C DWORD field_0x5C
// @field Unknown +0x60 DWORD field_0x60
void* fn_0051CCC0(void* self) {
    ext_00519C80(self);

    const float float_max = std::bit_cast<float>(mem_00952174);
    const float zero = 0.0f;

    lift_field<uint32_t>(self, 0x00) = 0x009525CCu;

    lift_field<DWORD>(self, 0x30) = 0;
    lift_field<DWORD>(self, 0x34) = 0;
    lift_field<DWORD>(self, 0x38) = 0;
    lift_field<float>(self, 0x3C) = float_max;

    lift_field<DWORD>(self, 0x5C) = 0;
    lift_field<float>(self, 0x4C) = zero;
    lift_field<DWORD>(self, 0x60) = 0;
    lift_field<float>(self, 0x48) = zero;
    lift_field<float>(self, 0x44) = zero;
    lift_field<float>(self, 0x40) = zero;
    lift_field<float>(self, 0x58) = zero;
    lift_field<float>(self, 0x54) = zero;
    lift_field<float>(self, 0x50) = zero;

    return self;
}
} // namespace lift_0051CCC0

// [0x00517510] sub_00517510 (26 bytes)
namespace lift_00517510 {
// Known callee 0x005170D0: Unknown::CallSlot3OnEachEntry (Walks the pointer array bounded by this+0x18 (begin) and this+0x1C (end) and calls vtable slot 3 (+0x0C) on each object with the argument.)
extern void ext_005170D0(void* self, void* arg);
// Known callee 0x00678D70: BaseEventDispatcher (direct call; call site comment says vfunc_1, callee clone is named vfunc_3). Called with a single int argument of 1.
extern void ext_00678D70(void* self, int32_t flag);

// @name CallSlot3OnEachEntryThenDispatch
// @summary Forwards its argument to CallSlot3OnEachEntry (0x005170D0) on this, then calls 0x00678D70 on this with flag 1.
void fn_00517510(void* self, void* arg) {
    ext_005170D0(self, arg);
    ext_00678D70(self, 1);
}
} // namespace lift_00517510

// [0x0051C730] sub_0051C730 (110 bytes)
namespace lift_0051C730 {
// Known callee 0x00519CB0: Channel base constructor (takes a std::string; writes the Channel vtable 0x0095219C and the name at +0x04).
extern void ext_00519CB0(void* self, const void* name);
// .rdata float constant 0x7F7FFFFF (FLT_MAX).
extern int mem_00952174;

// @name QuatChannel::QuatChannel
// @class QuatChannel
// @summary Constructs a QuatChannel from a name: runs the Channel base constructor, installs the QuatChannel vtable, and initialises its fields (FLT_MAX at +0x3C, zero elsewhere).
// @field QuatChannel +0x00 void* vtable
// @field QuatChannel +0x30 uint32_t field_0x30
// @field QuatChannel +0x34 uint32_t field_0x34
// @field QuatChannel +0x38 uint32_t field_0x38
// @field QuatChannel +0x3C float field_0x3C
// @field QuatChannel +0x40 float field_0x40
// @field QuatChannel +0x44 float field_0x44
// @field QuatChannel +0x48 float field_0x48
// @field QuatChannel +0x4C float field_0x4C
// @field QuatChannel +0x50 float field_0x50
// @field QuatChannel +0x54 float field_0x54
// @field QuatChannel +0x58 float field_0x58
// @field QuatChannel +0x5C void* field_0x5C
// @field QuatChannel +0x60 int32_t field_0x60
void fn_0051C730(void* self, const void* name) {
    ext_00519CB0(self, name);

    lift_field<uint32_t>(self, 0x00) = 0x009525CCu;

    const float max_f = std::bit_cast<float>(static_cast<uint32_t>(mem_00952174));
    const float zero_f = 0.0f;

    lift_field<uint32_t>(self, 0x30) = 0u;
    lift_field<uint32_t>(self, 0x34) = 0u;
    lift_field<uint32_t>(self, 0x38) = 0u;
    lift_field<float>(self, 0x3C) = max_f;
    lift_field<float>(self, 0x40) = zero_f;
    lift_field<float>(self, 0x44) = zero_f;
    lift_field<float>(self, 0x48) = zero_f;
    lift_field<float>(self, 0x4C) = zero_f;
    lift_field<float>(self, 0x50) = zero_f;
    lift_field<float>(self, 0x54) = zero_f;
    lift_field<float>(self, 0x58) = zero_f;
    lift_field<void*>(self, 0x5C) = nullptr;
    lift_field<int32_t>(self, 0x60) = 0;
}
} // namespace lift_0051C730

// [0x00519C80] sub_00519C80 (42 bytes)
namespace lift_00519C80 {
// MSVCP80 std::basic_string<char>::basic_string(const char*) reached through IAT slot mem_00924FE4.
extern void ext_00924FE4(void* self, const char* s);

// @name NMData::AnimationEventData::ctorFromCString_00519C80
// @class NMData::AnimationEventData
// @summary Constructor: stores vtable 0x0095219C, constructs an embedded std::string at +0x04 from the given C string, zeroes +0x24/+0x28, sets +0x20 to 1, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
void* fn_00519C80(void* self, const char* name) {
    lift_field<uint32_t>(self, 0x00) = 0x0095219Cu;
    ext_00924FE4(reinterpret_cast<uint8_t*>(self) + 0x04, name);
    lift_field<int32_t>(self, 0x24) = 0;
    lift_field<int32_t>(self, 0x28) = 0;
    lift_field<int32_t>(self, 0x20) = 1;
    return self;
}
} // namespace lift_00519C80

// [0x00519CB0] sub_00519CB0 (44 bytes)
namespace lift_00519CB0 {
// IAT slot 0x00924FE0 holding the MSVCP80 std::basic_string<char> copy-constructor (0x0062916E).
// Called indirectly as (self+0x04, src): copy-constructs the embedded string from the argument.
extern void (*mem_00924FE0)(void* self, const void* src);

// @name QuatChannel::ctor_00519CB0
// @class QuatChannel
// @summary Constructor: sets vtable 0x95219C, copy-constructs the embedded std::string at +0x04 from the argument, initializes +0x20 to 1 and +0x24/+0x28 to 0, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 char[28] field_0x04
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
void* fn_00519CB0(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x0095219Cu;
    mem_00924FE0(static_cast<char*>(self) + 0x04, src);
    lift_field<uint32_t>(self, 0x24) = 0u;
    lift_field<uint32_t>(self, 0x28) = 0u;
    lift_field<int32_t>(self, 0x20) = 1;
    return self;
}
} // namespace lift_00519CB0

// [0x00517310] sub_00517310 (76 bytes)
namespace lift_00517310 {
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo function pointer

// @name ForEachVirtualSlot0x68
// @class VMCSModes::DefaultImplementation
// @summary Walks the pointer range stored at self+0x14..+0x18 and calls virtual slot 0x68 (thiscall, no args) on each element, with debug-style range checks that invoke _invalid_parameter_noinfo on failure.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void __thiscall fn_00517310(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    auto invalid_parameter = [] {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    };
    auto field_begin = [&]() -> uint32_t { return *reinterpret_cast<uint32_t*>(base + 0x14); };
    auto field_end = [&]() -> uint32_t { return *reinterpret_cast<uint32_t*>(base + 0x18); };

    uint32_t cur = field_begin();
    if (cur > field_end()) {
        invalid_parameter();
    }
    for (;;) {
        uint32_t end = field_end();
        if (field_begin() > end) {
            invalid_parameter();
        }
        if (cur == end) {
            break;
        }
        if (!(cur < field_end())) {
            invalid_parameter();
        }
        uint32_t obj = *reinterpret_cast<uint32_t*>(cur);
        uint32_t vtbl = *reinterpret_cast<uint32_t*>(obj);
        uint32_t slot = *reinterpret_cast<uint32_t*>(vtbl + 0x68);
        reinterpret_cast<void(__thiscall*)(void*)>(slot)(reinterpret_cast<void*>(obj));
        if (!(cur < field_end())) {
            invalid_parameter();
        }
        cur += 4;
    }
}
} // namespace lift_00517310

// [0x00517360] sub_00517360 (76 bytes)
namespace lift_00517360 {
extern int mem_00925134;

// @name ForEachInvokeVtable6C
// @class VMCSModes::DefaultImplementation
// @summary Walks the object-pointer range at this+0x14..this+0x18 and calls virtual slot +0x6C on each element, invoking the invalid-parameter handler on bounds violations.
// @field UnknownClass +0x14 void** field_0x14
// @field UnknownClass +0x18 void** field_0x18
void fn_00517360(void* self) {
    // Handler pointer stored in the IAT slot at mem_00925134.
    using InvalidParamFn = void (*)();
    const auto invalid_parameter = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);

    // Entry check: begin must not exceed end.
    void** cur = lift_field<void**>(self, 0x14);
    if (cur > lift_field<void**>(self, 0x18)) {
        invalid_parameter();
    }

    for (;;) {
        void** end = lift_field<void**>(self, 0x18);
        if (lift_field<void**>(self, 0x14) > end) {
            invalid_parameter();
        }
        if (cur == end) {
            break;
        }
        if (!(cur < lift_field<void**>(self, 0x18))) {
            invalid_parameter();
        }

        // Element is an object pointer; its first word is the vtable.
        void* obj = *cur;
        void* vtable = lift_field<void*>(obj, 0);
        // Slot at vtable+0x6C (virtual index 27). The original is a __thiscall
        // with `obj` in ecx and no further arguments.
        auto vfn = reinterpret_cast<void (*)(void*)>(lift_field<void*>(vtable, 0x6C));
        vfn(obj);

        if (!(cur < lift_field<void**>(self, 0x18))) {
            invalid_parameter();
        }
        cur += 1;
    }
}
} // namespace lift_00517360

// [0x00517230]
namespace lift_00517230 {
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo (metadata only)

// @name Container::forEachCallVirtual5C
// @class Container
// @summary Walks the pointer array at this+0x14..this+0x18 and calls virtual slot 0x5C (index 23) on each element with the single argument.
// @field Container +0x14 uint32_t field_0x14
// @field Container +0x18 uint32_t field_0x18

// Calling convention: __thiscall (ecx = this), one stack argument, callee-cleans (ret 4).
// The MSVCR80 _invalid_parameter_noinfo range/iterator guards from the original asm are
// omitted (they only fire on corrupt containers and are not observable behavior).
void fn_00517230(void* self, void* arg) {
    using VirtualFn = void (*)(void* thisPtr, void* arg);
    (void)&mem_00925134;

    uint32_t cur = lift_field<uint32_t>(self, 0x14);
    const uint32_t end = lift_field<uint32_t>(self, 0x18);

    while (cur != end) {
        const uint32_t obj = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        const uint32_t vtbl = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(obj));
        const uint32_t slot = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtbl + 0x5C));
        auto fn = reinterpret_cast<VirtualFn>(static_cast<uintptr_t>(slot));
        fn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), arg);
        cur += 4;
    }
}
} // namespace lift_00517230

// [0x005170D0] sub_005170D0 (104 bytes)
namespace lift_005170D0 {
extern int mem_00925134;

// @name CallSlot3OnEachEntry
// @class NMData::SceneData
// @summary Walks the pointer array bounded by this+0x18 (begin) and this+0x1C (end) and calls vtable slot 3 (+0x0C) on each object with the argument.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
void fn_005170D0(void* self, void* arg) {
    // Original bounds-check failure path (_invalid_parameter_noinfo) is omitted;
    // the reference is metadata only.
    (void)&mem_00925134;

    // Range over 4-byte object-pointer slots stored in the target's array.
    uint32_t cur = lift_field<uint32_t>(self, 0x18);
    const uint32_t end = lift_field<uint32_t>(self, 0x1C);

    for (; cur != end; cur += sizeof(uint32_t)) {
        auto* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur))));
        auto** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(vtbl[3]);
        fn(obj, arg);
    }
}
} // namespace lift_005170D0

// [0x005172A0] sub_005172A0 (104 bytes)
namespace lift_005172A0 {
// Import slot for _invalid_parameter_noinfo (iterator-debug guards); metadata only.
extern int mem_00925134;

// @name invokeVirtual24OnRange
// @summary Iterates the 4-byte element range [+0x14, +0x18) of self; for each element pointer, calls its vtable slot 24 (offset 0x60) with arg. Iterator-debug guards from the original are omitted.
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
void fn_005172A0(void* self, void* arg) {
    (void)&mem_00925134;
    DWORD cursor = lift_field<DWORD>(self, 0x14);
    while (cursor != lift_field<DWORD>(self, 0x18)) {
        void* obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(cursor));
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto method = reinterpret_cast<void (*)(void*, void*)>(vtbl[0x60 / sizeof(void*)]);
        method(obj, arg);
        cursor += 4;
    }
}
} // namespace lift_005172A0

// [0x00517AD0] sub_00517AD0 (112 bytes)
namespace lift_00517AD0 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);

// @name ctorWithSubobjectAt0C
// @summary Initializes the object: sets flag byte at +0x04, runs the base initializer ext_00661980 on the embedded subobject at +0x0C, installs the vtables at +0x00/+0x08/+0x0C, zeroes dwords +0x14/+0x18/+0x1C, and returns this. SEH frame setup/teardown omitted.
// @field Unknown +0x00 DWORD vtable0 (set to 0x0093C08C, then 0x00952018)
// @field Unknown +0x04 BYTE flag (set to 1)
// @field Unknown +0x08 DWORD vtable1 (set to 0x00951F3C, then 0x0095200C)
// @field Unknown +0x0C DWORD subobject (embedded object; its first dword is set to vtable 0x00951FB4 after the base init call)
// @field Unknown +0x14 DWORD field_0x14 (zeroed)
// @field Unknown +0x18 DWORD field_0x18 (zeroed)
// @field Unknown +0x1C DWORD field_0x1c (zeroed)
void* fn_00517AD0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* sub = obj + 0x0C;

    lift_field<BYTE>(obj, 0x04) = 1;
    lift_field<DWORD>(obj, 0x00) = 0x0093C08C;
    lift_field<DWORD>(obj, 0x08) = 0x00951F3C;

    ext_00661980(sub);

    lift_field<DWORD>(sub, 0x00) = 0x00951FB4;
    lift_field<DWORD>(obj, 0x00) = 0x00952018;
    lift_field<DWORD>(obj, 0x08) = 0x0095200C;
    lift_field<DWORD>(obj, 0x14) = 0;
    lift_field<DWORD>(obj, 0x18) = 0;
    lift_field<DWORD>(obj, 0x1C) = 0;

    return self;
}
} // namespace lift_00517AD0

// [0x00517FC0]
namespace lift_00517FC0 {
// @name parseDoubleFromObject
// @summary Converts an object's string representation to double via atof and stores it at outVal
extern void* __thiscall ext_004275C0(void* self, void* outStr);
extern const char* (__thiscall* mem_00924FF0)(const void* str);
extern void (__thiscall* mem_00924FF4)(void* str);
extern double (__cdecl* mem_009251F0)(const char* s);

extern void fn_00517FC0(void* /*unused*/, double* outVal) {
    uint8_t tmp[0x1c];
    void* s = ext_004275C0(outVal, tmp);
    *outVal = mem_009251F0(mem_00924FF0(s));
    mem_00924FF4(tmp);
}
} // namespace lift_00517FC0

// [0x00519100]
namespace lift_00519100 {
// @name initDerivedStateWithDefaults
// @summary Initializes base state via ext_0050F970, sets vtable 0x00950A9C, and initializes default double and dword fields.
// @field void +0x00 uint32_t vtable
// @field void +0x34 uint32_t field_0x34
// @field void +0x38 uint32_t field_0x38
// @field void +0x3C uint32_t field_0x3C
// @field void +0x40 uint32_t field_0x40
// @field void +0x44 uint32_t field_0x44
// @field void +0x48 uint32_t field_0x48
// @field void +0x4C uint32_t field_0x4C
// @field void +0x50 double field_0x50
// @field void +0x58 double field_0x58
// @field void +0x64 uint32_t field_0x64
// @field void +0x68 uint32_t field_0x68
// @field void +0x6C uint32_t field_0x6C


extern void ext_0050F970(void* self);
extern void ext_0050FE00();
extern const double mem_009520D8;
extern const double mem_00993828;

void* fn_00519100(void* self) {
    (void)&ext_0050FE00;
    ext_0050F970(self);

    lift_field<uint32_t>(self, 0x00) = 0x00950A9Cu;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;

    lift_field<double>(self, 0x50) = mem_009520D8;
    lift_field<double>(self, 0x58) = mem_00993828;

    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;
    lift_field<uint32_t>(self, 0x40) = 1;

    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6C) = 0;

    return self;
}
} // namespace lift_00519100

// [0x005180D0] sub_005180D0 (82 bytes)
namespace lift_005180D0 {
// Known callee 0x0050F990: sub_0050F990 (Stores address of mem_00950A74 into field at offset +0x0.)
extern void ext_0050F990(void* self);
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(void* self);

// @name SelectionMethodEgalitarianElitist::clearRangeAndReset
// @class SelectionMethodEgalitarianElitist
// @summary Writes the vtable pointer 0x009520C4 to self, clears and frees the OwnedPointerRange at self+0x38, then calls ext_0050F990 on self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x38 OwnedPointerRange range
void fn_005180D0(void* self) {
    // Vtable store at offset +0x00 (the original 0x9520C4 is written as a 32-bit value).
    *reinterpret_cast<std::uint32_t*>(self) = 0x009520C4u;

    // Clear and free the range embedded at self+0x38.
    ext_006246B0(static_cast<char*>(self) + 0x38);

    // Final call on self (ecx = self in the original).
    ext_0050F990(self);
}
} // namespace lift_005180D0

// [0x005179E0] sub_005179E0 (114 bytes)
namespace lift_005179E0 {
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(void* self);
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self);
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self);

// @name RangeOwner::destroyOwnedRange
// @class RangeOwner
// @summary Re-stamps this object's vtable slots, releases the owned pointer range at +0x10, then finalizes the object via ext_0065C660.
// @field RangeOwner +0x00 uint32_t vtblPrimary
// @field RangeOwner +0x08 uint32_t vtblSecondary
// @field RangeOwner +0x0C uint32_t vtblEmbedded
// @field RangeOwner +0x10 OwnedPointerRange ownedRange
void fn_005179E0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00952018u;
    lift_field<uint32_t>(self, 0x08) = 0x0095200Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x00951FB4u;

    ext_006246B0(static_cast<uint8_t*>(self) + 0x10);
    ext_0065F440(static_cast<uint8_t*>(self) + 0x0C);
    ext_0065C660(self);
}
} // namespace lift_005179E0

// [0x0051E4B0] sub_0051E4B0 (122 bytes)
namespace lift_0051E4B0 {
extern uint32_t ext_0051E040(uint32_t lo, uint32_t hi, const char* tag);
extern void (*mem_00925134)(void);   // IAT slot: _invalid_parameter_noinfo
extern const char mem_0049AA30[];    // rdata tag string passed to ext_0051E040

// @name NMData::BehaviourData::LookupInRange_0051E4B0
// @class NMData::BehaviourData
// @summary Validates the [+0x144, +0x148] pair, calls ext_0051E040 with it, and returns the result (0 if it equals the upper bound); invalid-parameter trap on out-of-range.
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
uint32_t fn_0051E4B0(void* self) {
    // Pre-check: lower bound must not exceed upper bound.
    if (lift_field<uint32_t>(self, 0x144) > lift_field<uint32_t>(self, 0x148)) {
        mem_00925134();
    }

    uint32_t lo = lift_field<uint32_t>(self, 0x144);
    uint32_t hi = lift_field<uint32_t>(self, 0x148);
    uint32_t r = ext_0051E040(lo, hi, mem_0049AA30);

    // Post-call: re-validate the bounds and re-read the upper bound.
    if (lift_field<uint32_t>(self, 0x144) > lift_field<uint32_t>(self, 0x148)) {
        mem_00925134();
    }
    hi = lift_field<uint32_t>(self, 0x148);

    if (r == hi) {
        return 0;
    }
    if (r >= lift_field<uint32_t>(self, 0x148)) {
        mem_00925134();
    }
    return r;
}
} // namespace lift_0051E4B0

// [0x005149F0]
namespace lift_005149F0 {
// @name destroyMemberAndFreeBuffer
// @summary Destructor that sets vtable, destroys member at +0x14, frees buffer at +0x8..+0x10, and calls base destructor.
// @field Self +0x00 uint32_t vtable
// @field Self +0x08 void* field_0x08
// @field Self +0x0C uint32_t field_0x0C
// @field Self +0x10 uint32_t field_0x10
// @field Self +0x14 void field_0x14


extern uint8_t mem_0094F5DC[];
void __fastcall ext_00504B80(void* self);
void __fastcall ext_0065F440(void* self);
void ext_006A5C5C(void* ptr);

extern void __fastcall fn_005149F0(void* self) {
    lift_field<uint32_t>(self, 0x0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0094F5DC));
    ext_00504B80(static_cast<uint8_t*>(self) + 0x14);

    void* ptr = lift_field<void*>(self, 0x8);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    lift_field<uint32_t>(self, 0x8) = 0;
    lift_field<uint32_t>(self, 0xC) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;

    ext_0065F440(self);
}
} // namespace lift_005149F0

// [0x00518550] sub_00518550 (125 bytes)
namespace lift_00518550 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (no arguments, returns to caller).
extern void (*mem_00925134)(void);

// @name compareIndexedElementsGreater
// @summary Bounds-checks two indices (arg1, arg2) against the vector-like container reached through self->field_0x00, then returns 1 if the double at +0x20 of element[arg2] is greater than that of element[arg1] (NaN or unordered yields 0).
// @field Unknown +0x00 void* field_0x00 (pointer to container header)
// @field Unknown +0x04 void** field_0x04 (container element begin)
// @field Unknown +0x08 void** field_0x08 (container element end)
// @field Unknown +0x20 double field_0x20 (element value compared)
int __thiscall fn_00518550(void* self, uint32_t idxA, uint32_t idxB) {
    auto* obj = static_cast<uint8_t*>(self);
    auto* container = *reinterpret_cast<uint8_t**>(obj);

    // Bounds check for idxA: element count = (end - begin) / 4.
    {
        uintptr_t begin = *reinterpret_cast<uintptr_t*>(container + 0x04);
        uintptr_t end = *reinterpret_cast<uintptr_t*>(container + 0x08);
        if (begin == 0 || idxA >= static_cast<uint32_t>((end - begin) >> 2)) {
            mem_00925134(); // falls through, as in the original
        }
    }
    uintptr_t* beginA = reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(container + 0x04));
    uint8_t* elemA = reinterpret_cast<uint8_t*>(beginA[idxA]);
    const double valA = *reinterpret_cast<const double*>(elemA + 0x20);

    // Bounds check for idxB.
    container = *reinterpret_cast<uint8_t**>(obj);
    {
        uintptr_t begin = *reinterpret_cast<uintptr_t*>(container + 0x04);
        uintptr_t end = *reinterpret_cast<uintptr_t*>(container + 0x08);
        if (begin == 0 || idxB >= static_cast<uint32_t>((end - begin) >> 2)) {
            mem_00925134(); // falls through, as in the original
        }
    }
    uintptr_t* beginB = reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(container + 0x04));
    uint8_t* elemB = reinterpret_cast<uint8_t*>(beginB[idxB]);
    const double valB = *reinterpret_cast<const double*>(elemB + 0x20);

    // x87 fcomp + test ah,0x41: returns 0 when valB <= valA or unordered.
    return (valB > valA) ? 1 : 0;
}
} // namespace lift_00518550

// [0x005185D0] sub_005185D0 (125 bytes)
namespace lift_005185D0 {
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called when index is out of range).
extern void (*mem_00925134)(void);

// @name compareChildValuesLess
// @summary Returns whether the double at +0x20 of child[ix2] is less than that of child[ix1] (false on NaN).
// @field Unknown +0x00 void* inner
// @field UnknownInner +0x04 uint32_t childBegin
// @field UnknownInner +0x08 uint32_t childEnd
// @field UnknownChild +0x20 double value

static void* childAt(void* inner, uint32_t index) {
    uint32_t begin = lift_field<uint32_t>(inner, 0x04);
    uint32_t end = lift_field<uint32_t>(inner, 0x08);
    if (begin == 0 || index >= (end - begin) / 4) {
        mem_00925134();
    }
    // Element stride is 4 bytes (32-bit target layout).
    return lift_field<void*>(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)),
                             4 * static_cast<ptrdiff_t>(index));
}

int fn_005185D0(void* self, uint32_t ix1, uint32_t ix2) {
    void* inner = lift_field<void*>(self, 0x00);
    void* child1 = childAt(inner, ix1);
    double v1 = lift_field<double>(child1, 0x20);
    void* child2 = childAt(inner, ix2);
    double v2 = lift_field<double>(child2, 0x20);
    // x87 fcomp + ah test: result is 1 only when v2 < v1 (unordered -> 0).
    return v2 < v1 ? 1 : 0;
}
} // namespace lift_005185D0

// [0x005187E0]
namespace lift_005187E0 {
// External comparator: returns nonzero when element at idxA should sit below idxB's value.
int __thiscall ext_00518550(void* self, uint32_t idxA, uint32_t idxB);

// @name heapSiftUpIndices
// @summary Sift-up of value into a max-style index heap: moves parents down while the comparator accepts, then stores value at the final hole.
// @summary Sift-up of value into a heap of uint32 indices using ext_00518550 as the ordering predicate; ctx is passed by address as the comparator's self.
void __cdecl fn_005187E0(uint32_t* base, int32_t hole, int32_t top, uint32_t value, void* ctx) {
    // Loop while the hole is below the top index, moving each parent down
    // while the comparator accepts it against value.
    while (hole > top) {
        int32_t parent = (hole - 1) / 2;
        uint32_t parentVal = base[parent];
        if (!ext_00518550(&ctx, parentVal, value)) {
            break;
        }
        base[hole] = parentVal;
        hole = parent;
    }
    base[hole] = value;
}
} // namespace lift_005187E0

// [0x00518700] sub_00518700 (100 bytes)
namespace lift_00518700 {
// Known callee 0x00518550: compareIndexedElementsGreater (Bounds-checks two indices (arg1, arg2) against the vector-like container reached through self->field_0x00, then returns 1 if the double at +0x20 of element[arg2] is greater than that of element[arg1] (NaN or unordered yields 0).)
extern int ext_00518550(void* self, uint32_t idxA, uint32_t idxB);

// @name sortThreeIndicesByValue
// @summary Three-element compare-swap network (1,2),(2,3),(1,2) over the DWORDs at arg1..arg3, ordering them by the double at +0x20 of the element each index selects in the container reached through self.
// @field Unknown +0x00 void* field_0x00 (container header pointer, passed through to compareIndexedElementsGreater)
void fn_00518700(void* self, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) {
    // ext_00518550(self, *y, *x) returns 1 when element[*x] > element[*y]; swap the two cells then.
    auto compareSwap = [self](uint32_t* x, uint32_t* y) {
        if (ext_00518550(self, *y, *x) != 0) {
            uint32_t tmp = *x;
            *x = *y;
            *y = tmp;
        }
    };

    compareSwap(arg1, arg2);
    compareSwap(arg2, arg3);
    compareSwap(arg1, arg2);
}
} // namespace lift_00518700

// [0x00518840] sub_00518840 (96 bytes)
namespace lift_00518840 {
// Known callee 0x005185D0: Unknown::compareChildValuesLess (Returns whether the double at +0x20 of child[ix2] is less than that of child[ix1] (false on NaN).)
// Asm calls it with ecx = address of the 5th stack argument, and two stack args (base[i], val).
extern uint8_t ext_005185D0(void* ctx, uint32_t a, uint32_t b);

// @name siftUpIndexArray
// @summary Sift-up insertion into a 32-bit index array (heap-style parent=(i-1)/2), stopping at lo; stores val into the resulting slot.
void fn_00518840(uint32_t* base, int32_t hi, int32_t lo, uint32_t val, void* ctx) {
    if (lo >= hi) {
        base[hi] = val;
        return;
    }
    int32_t i = (hi - 1) / 2;
    do {
        if (!ext_005185D0(&ctx, base[i], val)) {
            break;
        }
        base[hi] = base[i];
        hi = i;
        i = (i - 1) / 2;
    } while (lo < hi);
    base[hi] = val;
}
} // namespace lift_00518840

// [0x00518770] sub_00518770 (100 bytes)
namespace lift_00518770 {
// Known callee 0x005185D0: Unknown::compareChildValuesLess (Returns whether the double at +0x20 of child[ix2] is less than that of child[ix1] (false on NaN).)
// Original ABI: self in ecx, two stack args (ix1 pushed last, so it is the first parameter), callee-cleaned.
extern int ext_005185D0(void* self, uint32_t ix1, uint32_t ix2);

// @name sortThreeChildIndices
// @summary Three-comparator network that orders the uint32 values behind p, q, r (swap when compare says so) using compareChildValuesLess.
void fn_00518770(uint32_t* p, uint32_t* q, uint32_t* r, void* inner) {
    // The original passes the address of its 4th stack slot as `this`; the callee reads its `inner` pointer from *self.
    void* self = static_cast<void*>(&inner);

    // Compare-exchange (p, q)
    if (ext_005185D0(self, *q, *p)) {
        uint32_t t = *p;
        *p = *q;
        *q = t;
    }
    // Compare-exchange (q, r)
    if (ext_005185D0(self, *r, *q)) {
        uint32_t t = *q;
        *q = *r;
        *r = t;
    }
    // Compare-exchange (p, q)
    if (ext_005185D0(self, *q, *p)) {
        uint32_t t = *p;
        *p = *q;
        *q = t;
    }
}
} // namespace lift_00518770

// [0x00518A80] heap sift-down over a 32-bit index array (115 bytes)
namespace lift_00518A80 {
// Known callee 0x005185D0: Unknown::compareChildValuesLess (Returns whether the double at +0x20 of child[ix2] is less than that of child[ix1]; false on NaN.)
extern uint8_t ext_005185D0(void* inner, uint32_t ix1, uint32_t ix2);
// Known callee 0x00518840: siftUpIndexArray (Sift-up insertion into a 32-bit index array, stopping at lo; stores val into the resulting slot.)
extern void ext_00518840(uint32_t* base, int32_t hi, int32_t lo, uint32_t val, void* ctx);

// @name siftDownIndexArray
// @summary Sift-down of index at slot i in a heap-style (children 2i+1, 2i+2) uint32 array up to hi, then sift-up to i via siftUpIndexArray.
void fn_00518A80(uint32_t* base, int32_t i, int32_t hi, uint32_t val, void* ctx) {
    int32_t hole = i;
    int32_t j = 2 * hole + 2;
    void* ctxSlot = ctx;

    while (j < hi) {
        // Pick the right child (j) or the left child (j - 1) based on the comparator.
        if (ext_005185D0(&ctxSlot, base[j - 1], base[j])) {
            j -= 1;
        }
        base[hole] = base[j];
        hole = j;
        j = 2 * j + 2;
    }

    if (j == hi) {
        // Lone left child at hi - 1 moves up into the hole.
        base[hole] = base[hi - 1];
        hole = hi - 1;
    }

    ext_00518840(base, hole, i, val, ctx);
}
} // namespace lift_00518A80

// [0x00518A00] sub_00518A00 (115 bytes)
namespace lift_00518A00 {
// Known callee 0x005187E0: heapSiftUpIndices (Sift-up of value into a max-style index heap: moves parents down while the comparator accepts, then stores value at the final hole.)
extern void ext_005187E0(uint32_t* base, int32_t hole, int32_t top, uint32_t value, void* ctx);
// Known callee 0x00518550: compareIndexedElementsGreater (Bounds-checks two indices (arg1, arg2) against the vector-like container reached through self->field_0x00, then returns 1 if the double at +0x20 of element[arg2] is greater than that of element[arg1] (NaN or unordered yields 0).)
extern int __thiscall ext_00518550(void* self, uint32_t idxA, uint32_t idxB);

// @name adjustIndexHeap
// @summary Floyd-style heap adjust over a uint32 index array: walks the larger child down from the hole to a leaf (ties go to the right child), then sifts value back up via heapSiftUpIndices.
void __cdecl fn_00518A00(uint32_t* base, int32_t hole, int32_t len, uint32_t value, void* ctx) {
    const int32_t top = hole;
    int32_t child = 2 * hole + 2;

    while (child < len) {
        // Comparator receives the address of the ctx parameter as self.
        // Returns nonzero when left > right; then the left child is chosen.
        if (ext_00518550(&ctx, base[child], base[child - 1]) != 0) {
            child--;
        }
        base[hole] = base[child];
        hole = child;
        child = 2 * child + 2;
    }

    // Only a left child remains (its index is len - 1): move it up into the hole.
    if (child == len) {
        base[hole] = base[len - 1];
        hole = len - 1;
    }

    ext_005187E0(base, hole, top, value, ctx);
}
} // namespace lift_00518A00

// [0x0065DAD0] sub_0065DAD0 (135 bytes)
namespace lift_0065DAD0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0();
// Known callee 0x0041A100: allocateArrayOrThrow (Allocates memory via MFC80!ord_762 or throws std::bad_alloc on overflow.)
extern void* ext_0041A100(uint32_t count);
// IAT slots referenced by the original asm: CRT _invalid_parameter_noinfo (0x925134) and memmove_s (0x9251EC).
// Replaced below by an abort guard and std::memmove; referenced here as metadata only.
extern int mem_00925134;
extern int mem_009251EC;

// @name assignCopyOfRange
// @summary Replaces self's byte range with a fresh heap copy of the [begin,end) bytes of src (arg0), returning self.
// @field Unknown +0x04 uint8_t* field_0x04 (self begin pointer)
// @field Unknown +0x08 uint8_t* field_0x08 (self end pointer)
// @field Unknown +0x0C uint8_t* field_0x0C (self capacity end pointer)
// @field ArgUnknown +0x04 uint8_t* field_0x04 (src begin pointer)
// @field ArgUnknown +0x08 uint8_t* field_0x08 (src end pointer)
void* fn_0065DAD0(void* self, const void* src) {
    (void)&mem_00925134;
    (void)&mem_009251EC;

    uint8_t* srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* srcEnd = lift_field<uint8_t*>(src, 0x08);

    // Byte length of the source range (0 when the source begin pointer is null).
    size_t count = srcBegin != nullptr
        ? static_cast<size_t>(reinterpret_cast<uintptr_t>(srcEnd) - reinterpret_cast<uintptr_t>(srcBegin))
        : 0;

    lift_field<uint8_t*>(self, 0x04) = nullptr;
    lift_field<uint8_t*>(self, 0x08) = nullptr;
    lift_field<uint8_t*>(self, 0x0C) = nullptr;

    if (count == 0) {
        return self;
    }

    // Original: count > 0xFFFFFFFF -> throw (unreachable for a 32-bit size, kept for fidelity).
    if (count > 0xFFFFFFFFu) {
        ext_00405FB0();
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_0041A100(static_cast<uint32_t>(count)));
    lift_field<uint8_t*>(self, 0x04) = buf;
    lift_field<uint8_t*>(self, 0x08) = buf;
    lift_field<uint8_t*>(self, 0x0C) = buf + count;

    // Original: begin > end -> _invalid_parameter_noinfo (does not return).
    if (reinterpret_cast<uintptr_t>(srcBegin) > reinterpret_cast<uintptr_t>(srcEnd)) {
        std::abort();
    }

    // Copy the bytes and set self's end pointer to the copied range's end.
    uint8_t* dstBegin = lift_field<uint8_t*>(self, 0x04);
    if (count != 0) {
        std::memmove(dstBegin, srcBegin, count);
    }
    lift_field<uint8_t*>(self, 0x08) = dstBegin + count;
    return self;
}
} // namespace lift_0065DAD0

// [0x00516EF0]
namespace lift_00516EF0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>::initVtblAndDynCastArgs
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<Interpreter>>, Properties::GetPropertySource>
// @summary Thiscall init: calls ext_006657F0(this, 0), sets vtable 0x00951F80, stores a1 at +0x10, stores RTDynamicCast(a2, 0, 0x00A2F4F4, 0x00A42F88, 0) at +0x14, zeroes +0x18 and +0x20, stores a3/a4 at +0x1C/+0x24, writes a2 to +0x08 when the cast result is null, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24

// Callee: void* __thiscall ext_006657F0(void* self, uint32_t arg) — sets vtable 0x987A04, arg at +0x04, zeroes +0x08/+0x0C; returns self.
void* __thiscall ext_006657F0(void* self, uint32_t arg);

// IAT thunk to MSVCR80!__RTDynamicCast (cdecl, 5 args, pushed right-to-left).
void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);

void* __thiscall fn_00516EF0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x00951F80u;   // vtable
    lift_field<uint32_t>(self, 0x10) = a1;

    void* srcType = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2F4F4u));
    void* dstType = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A42F88u));
    void* casted = ext_006A6E9E(reinterpret_cast<void*>(static_cast<uintptr_t>(a2)),
                                0, srcType, dstType, 0);
    uint32_t result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(casted));

    lift_field<uint32_t>(self, 0x14) = result;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = a3;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = a4;

    if (result == 0) {
        lift_field<uint32_t>(self, 0x08) = a2;
    }

    return self;
}
} // namespace lift_00516EF0

// [0x00515A80] sub_00515A80 (156 bytes)
namespace lift_00515A80 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value);
extern void* (__thiscall* mem_00924FE4)(void* self, const char* str);   // std::string::basic_string(const char*)
extern void* (*mem_00924FD0)(void* ret, const void* lhs, const void* rhs); // std::operator+(string, string), hidden return
extern void (__thiscall* mem_00924FF4)(void* self);                     // std::string::~basic_string
extern const char mem_00951B40[];                                       // string literal prefix

// @name FormatIntWithLiteralPrefix
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Formats an int via formatIntToString and writes literal + formatted digits into out (std::string); returns out
void* __stdcall fn_00515A80(void* out, int32_t value) {
    unsigned char prefix[0x1C];  // std::string temporary (frame +0x04)
    unsigned char digits[0x1C];  // std::string from formatIntToString (frame +0x20)

    void* s = ext_00404F00(digits, value);
    mem_00924FE4(prefix, mem_00951B40);
    mem_00924FD0(out, prefix, s);
    mem_00924FF4(prefix);
    mem_00924FF4(digits);
    return out;
}
} // namespace lift_00515A80

// [0x0065EBD0] sub_0065EBD0 (144 bytes)
namespace lift_0065EBD0 {
extern void* ext_006A5C62(DWORD size);
extern void ext_0065DC10(DWORD arg);
extern void ext_006A5C5C(void* p);

// @name allocPairAndDispatch_0065EBD0
// @summary Allocates a 0x6c-byte block, stores two DWORDs into its head, and calls sub_0065DC10 with the third argument; frees the block and rethrows if that call throws.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
void* fn_0065EBD0(DWORD a, DWORD b, DWORD c) {
    void* p = ext_006A5C62(0x6c);
    if (p != nullptr) {
        auto* words = static_cast<DWORD*>(p);
        words[0] = a;
        words[1] = b;
    }
    try {
        if (reinterpret_cast<uintptr_t>(p) + 8 != 0) {
            ext_0065DC10(c);
        }
    } catch (...) {
        ext_006A5C5C(p);
        throw;
    }
    return p;
}
} // namespace lift_0065EBD0

// [0x00650800] sub_00650800 (191 bytes)
namespace lift_00650800 {
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0);
// Unlifted callee 0x007C93E0: cdecl, five stack args (value, 1, &slot0C, &slot18, value); caller cleans up.
extern void ext_007C93E0(uint32_t arg0, int32_t arg1, float* out0, float* out1, uint32_t arg4);
// Unlifted callee 0x00694880: cdecl, fourteen stack args; caller cleans up.
extern void ext_00694880(void* sub, void* self, float p, float q, float r, float g, float b, float d,
                             float e, float c, float a, float p2, float q2, float r2);

// @name ExprParser::ReadMethodType<SkeletalJoint, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall SkeletalJoint::getPrimaryConstraintOrientationTSA(void) const, 0}, 1>::applyDerivedProducts_00650800
// @class ExprParser::ReadMethodType<SkeletalJoint, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall SkeletalJoint::getPrimaryConstraintOrientationTSA(void) const, 0}, 1>
// @summary Passes this+0x64 through fn_007D8700 and ext_007C93E0 to fill two float slots, forms three 2x2 products P,Q,R from the slots, calls ext_00694880 with this+0x8C, this and P,Q,R, and returns this+0x8C.
// @field Unknown +0x64 uint32_t field_0x64
void* __thiscall fn_00650800(void* self) {
    const uint32_t value = lift_field<uint32_t>(self, 0x64);
    const uint32_t ret = ext_007D8700(value);

    // Output slots whose addresses are handed to ext_007C93E0.
    float slot0C = 1.0f;
    float slot18 = 0.0f;
    // Plain slots, not address-taken.
    const float slot10 = 0.0f;
    const float slot14 = 0.0f;
    const float slot1C = 1.0f;
    const float slot20 = 0.0f;

    ext_007C93E0(value, 1, &slot0C, &slot18, ret);

    const float a = slot20;
    const float b = slot10;
    const float c = slot1C;
    const float d = slot14;
    const float e = slot18;
    const float g = slot0C;

    const float p = b * a - d * c;
    const float q = d * e - a * g;
    const float r = c * g - b * e;

    void* const sub = static_cast<uint8_t*>(self) + 0x8C;
    ext_00694880(sub, self, p, q, r, g, b, d, e, c, a, p, q, r);
    return sub;
}
} // namespace lift_00650800

// [0x0051A780] sub_0051A780 (259 bytes)
namespace lift_0051A780 {
// CRT _invalid_parameter_noinfo IAT slot (metadata reference only).
extern int mem_00925134;

// @name seekFloatKeyFloor_0051A780
// @summary Advances the cursor iterator (arg2) to the last float in sorted range (arg1) that is <= (x + y), resetting to range begin when the key is below the current cursor.
// @field FloatKeyRange +0x04 float* field_0x04
// @field FloatKeyRange +0x08 float* field_0x08
// @field FloatKeyIter +0x00 void* field_0x00
// @field FloatKeyIter +0x04 float* field_0x04
void __cdecl fn_0051A780(void* range, void* iter, float x, float y) {
    // The MSVC CRT _invalid_parameter_noinfo checks from the original are
    // omitted: they only fire on corrupt iterator state.
    (void)&mem_00925134;
    const float key = x + y;

    if (key < *lift_field<float*>(iter, 4)) {
        lift_field<void*>(iter, 0) = range;
        lift_field<float*>(iter, 4) = lift_field<float*>(range, 4);
    }

    void* owner = lift_field<void*>(iter, 0);
    float* pos = lift_field<float*>(iter, 4);
    float* const end = lift_field<float*>(range, 8);

    while (pos != end) {
        float* next = pos + 2; // 8-byte stride: (float key, float value)
        if (next == end || key < *next) {
            lift_field<void*>(iter, 0) = owner;
            lift_field<float*>(iter, 4) = pos;
            return;
        }
        pos = next;
    }
}
} // namespace lift_0051A780

// [0x0065ADF0]
namespace lift_0065ADF0 {
// @name FloatPairHolder::InitFromFloatArray
// @class FloatPairHolder
// @summary Reads floats [0],[1] from the given array object, allocates an object via a global's sub-object, and stores the processed result in this[0].
// @field FloatPairHolder +0x00 void* result

extern void* mem_00B55748;
extern void* ext_007CB890(void* self, float a2, float a3);
extern float ext_005B11E0(void* self, int32_t index);
extern void* ext_007C7100(void* obj);

void __thiscall fn_0065ADF0(void* self, void* arr)
{
    char* g = (char*)mem_00B55748;
    void* sub = *(void**)(g + 0x2C);
    void* edi = *(void**)((char*)sub + 0x10);
    float f1 = ext_005B11E0(arr, 1);
    float f0 = ext_005B11E0(arr, 0);
    void* obj = ext_007CB890(edi, f0, f1);
    *(void**)self = ext_007C7100(obj);
}
} // namespace lift_0065ADF0

// [0x00518CC0] sub_00518CC0 (174 bytes)
namespace lift_00518CC0 {
// Known callee 0x00518550: compareIndexedElementsGreater (Bounds-checks two indices (arg1, arg2) against the vector-like container reached through self->field_0x00, then returns 1 if the double at +0x20 of element[arg2] is greater than that of element[arg1] (NaN or unordered yields 0).)
extern int ext_00518550(void* self, uint32_t idxA, uint32_t idxB);

// Unlifted callee 0x00609850 (151B); called with (ptrA, ptrB, ptrC, 0, 0).
extern void ext_00609850(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t d, uint32_t e);

// @name insertionSortIndexRange
// @summary Insertion-sorts a uint32 index range [first,last) using compareIndexedElementsGreater on the container passed as the third argument; out-of-order runs are handed to ext_00609850.
// Note: the callee's self pointer is the address of this function's third stack argument (lea ecx,[esp+0x24] at the call sites), so the container pointer is read through &container.
void fn_00518CC0(uint32_t* first, uint32_t* last, void* container) {
    if (first == last) {
        return;
    }
    uint32_t* mid = first + 1;
    if (mid == last) {
        return;
    }

    void* self = &container;

    for (; mid != last; ++mid) {
        uint32_t* next = mid + 1;

        if (ext_00518550(self, *mid, *first)) {
            // Element at mid is ordered before *first: move the pair via ext_00609850.
            if (first != mid && mid != next) {
                ext_00609850(first, mid, next, 0, 0);
            }
            continue;
        }

        uint32_t* cur = mid - 1;
        if (!ext_00518550(self, *mid, *cur)) {
            continue;
        }

        // Shift loop: walk backwards while the comparator says *mid belongs earlier.
        // Unguarded, as in the original (no lower-bound check against first).
        uint32_t* hole = cur;
        uint32_t* e = cur;
        do {
            uint32_t prev = e[-1];
            hole = e;
            e = e - 1;
            if (!ext_00518550(self, *mid, prev)) {
                break;
            }
        } while (true);

        if (hole != mid) {
            ext_00609850(hole, mid, next, 0, 0);
        }
    }
}
} // namespace lift_00518CC0

// [0x00518F30] sub_00518F30 (174 bytes)
namespace lift_00518F30 {
// @name SortedRangeInsert
// @summary Auto-lifted identical-shape clone of 0x004E7D40 (SortedRangeInsert_004E7D40).
namespace lift_004E7D40 {
// Known callee 0x004E7390: compareObjectsByTypeOrName (Compares two polymorphic objects by dynamic-casted fields (+0x98, +0x9C) or falls back to comparing their vtable+0x24 string pointers.)
extern bool __stdcall ext_005185D0(void* lhs, void* rhs);
// Callee 0x00609850 (151B, unlifted): element-shift/rotate helper over 4-byte slots.
extern void ext_00609850(void* first, void* mid, void* last, uint32_t a, uint32_t b);

static inline void* slot_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline bool cmp_slots(uint32_t lhs, uint32_t rhs) {
    return ext_005185D0(slot_ptr(lhs), slot_ptr(rhs));
}

// @name SortedRangeInsert
// @summary Insertion-sort pass over a 4-byte-slot range [begin,end) using compareObjectsByTypeOrName; out-of-order elements are moved via ext_00609850.
void fn_00518F30(uint32_t* begin, uint32_t* end) {
    if (begin == end) return;
    uint32_t* mid = begin + 1;
    if (mid == end) return;
    uint32_t* last = mid + 1;

    for (; mid != end; ++mid, ++last) {
        if (cmp_slots(*mid, *begin)) {
            // *mid sorts before the first element: move it to the front.
            if (begin != mid && mid != last)
                ext_00609850(begin, mid, last, 0, 0);
            continue;
        }

        if (!cmp_slots(*mid, mid[-1]))
            continue;

        // Walk backwards to find the insertion hole.
        uint32_t* hole = mid - 1;   // edi
        uint32_t* pos = hole;       // ebx
        do {
            pos = hole;
            uint32_t prev = hole[-1];
            hole = hole - 1;
            if (!cmp_slots(*mid, prev))
                break;
        } while (true);

        if (pos != mid && mid != last)
            ext_00609850(pos, mid, last, 0, 0);
    }
}
} // namespace lift_004E7D40
} // namespace lift_00518F30

// [0x006508C0] sub_006508C0 (191 bytes)
namespace lift_006508C0 {
// @name ExprParser::ReadMethodType<SkeletalJoint, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall SkeletalJoint::getSecondaryConstraintOrientationTSA(void) const, 0}, 1>::applyDerivedProducts
// @summary Auto-lifted identical-shape clone of 0x00650800 (Unknown::applyDerivedProducts_00650800).
namespace lift_00650800 {
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0);
// Unlifted callee 0x007C93E0: cdecl, five stack args (value, 1, &slot0C, &slot18, value); caller cleans up.
extern void ext_007C93E0(uint32_t arg0, int32_t arg1, float* out0, float* out1, uint32_t arg4);
// Unlifted callee 0x00694880: cdecl, fourteen stack args; caller cleans up.
extern void ext_00694880(void* sub, void* self, float p, float q, float r, float g, float b, float d,
                             float e, float c, float a, float p2, float q2, float r2);

// @name ExprParser::ReadMethodType<SkeletalJoint, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall SkeletalJoint::getSecondaryConstraintOrientationTSA(void) const, 0}, 1>::applyDerivedProducts
// @class ExprParser::ReadMethodType<SkeletalJoint, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall SkeletalJoint::getSecondaryConstraintOrientationTSA(void) const, 0}, 1>
// @summary Passes this+0x64 through fn_007D8700 and ext_007C93E0 to fill two float slots, forms three 2x2 products P,Q,R from the slots, calls ext_00694880 with this+0x8C, this and P,Q,R, and returns this+0x8C.
// @field Unknown +0x64 uint32_t field_0x64
void* __thiscall fn_006508C0(void* self) {
    const uint32_t value = lift_field<uint32_t>(self, 0x64);
    const uint32_t ret = ext_007D8700(value);

    // Output slots whose addresses are handed to ext_007C93E0.
    float slot0C = 0.0f;
    float slot18 = 0.0f;
    // Plain slots, not address-taken.
    const float slot10 = 0.0f;
    const float slot14 = 0.0f;
    const float slot1C = 0.0f;
    const float slot20 = 0.0f;

    ext_007C93E0(value, 0, &slot0C, &slot18, ret);

    const float a = slot20;
    const float b = slot10;
    const float c = slot1C;
    const float d = slot14;
    const float e = slot18;
    const float g = slot0C;

    const float p = b * a - d * c;
    const float q = d * e - a * g;
    const float r = c * g - b * e;

    void* const sub = static_cast<uint8_t*>(self) + 0x8C;
    ext_00694880(sub, self, p, q, r, g, b, d, e, c, a, p, q, r);
    return sub;
}
} // namespace lift_00650800
} // namespace lift_006508C0

// [0x0065AE40] sub_0065AE40 (69 bytes)
namespace lift_0065AE40 {
// @name FloatPairHolder::InitFromFloatArray
// @summary Auto-lifted identical-shape clone of 0x0065ADF0 (FloatPairHolder::InitFromFloatArray).
namespace lift_0065ADF0 {
// @name FloatPairHolder::InitFromFloatArray
// @class FloatPairHolder
// @summary Reads floats [0],[1] from the given array object, allocates an object via a global's sub-object, and stores the processed result in this[0].
// @field FloatPairHolder +0x00 void* result

extern void* mem_00B55748;
extern void* ext_007CC1C0(void* self, float a2, float a3);
extern float ext_005B11E0(void* self, int32_t index);
extern void* ext_007C7100(void* obj);

void __thiscall fn_0065AE40(void* self, void* arr)
{
    char* g = (char*)mem_00B55748;
    void* sub = *(void**)(g + 0x2C);
    void* edi = *(void**)((char*)sub + 0x10);
    float f1 = ext_005B11E0(arr, 1);
    float f0 = ext_005B11E0(arr, 0);
    void* obj = ext_007CC1C0(edi, f0, f1);
    *(void**)self = ext_007C7100(obj);
}
} // namespace lift_0065ADF0
} // namespace lift_0065AE40

// [0x00656FF0] sub_00656FF0 (114 bytes)
namespace lift_00656FF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006542C0();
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

void fn_00656FF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006542C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00656FF0

// [0x00657070] sub_00657070 (114 bytes)
namespace lift_00657070 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654320();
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

void fn_00657070(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654320();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657070

// [0x006570F0] sub_006570F0 (114 bytes)
namespace lift_006570F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654380();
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

void fn_006570F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654380();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006570F0

// [0x00657170] sub_00657170 (114 bytes)
namespace lift_00657170 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006543E0();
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

void fn_00657170(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006543E0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657170

// [0x006571F0] sub_006571F0 (114 bytes)
namespace lift_006571F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654440();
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

void fn_006571F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654440();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006571F0

// [0x00657270] sub_00657270 (114 bytes)
namespace lift_00657270 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006544A0();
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

void fn_00657270(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006544A0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657270

// [0x006572F0] sub_006572F0 (114 bytes)
namespace lift_006572F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654500();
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

void fn_006572F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654500();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006572F0

// [0x00657370] sub_00657370 (114 bytes)
namespace lift_00657370 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654560();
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

void fn_00657370(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654560();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657370

// [0x006573F0] sub_006573F0 (114 bytes)
namespace lift_006573F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006545C0();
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

void fn_006573F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006545C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006573F0

// [0x00657470] sub_00657470 (114 bytes)
namespace lift_00657470 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654620();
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

void fn_00657470(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654620();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657470

// [0x006574F0] sub_006574F0 (114 bytes)
namespace lift_006574F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654680();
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

void fn_006574F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654680();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006574F0

// [0x00657570] sub_00657570 (114 bytes)
namespace lift_00657570 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006546E0();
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

void fn_00657570(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006546E0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657570

// [0x006575F0] sub_006575F0 (114 bytes)
namespace lift_006575F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654740();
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

void fn_006575F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654740();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006575F0

// [0x00657670] sub_00657670 (114 bytes)
namespace lift_00657670 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006547A0();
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

void fn_00657670(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006547A0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657670

// [0x006576F0] sub_006576F0 (114 bytes)
namespace lift_006576F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654800();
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

void fn_006576F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654800();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006576F0

// [0x00657770] sub_00657770 (114 bytes)
namespace lift_00657770 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654860();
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

void fn_00657770(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654860();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657770

// [0x006577F0] sub_006577F0 (114 bytes)
namespace lift_006577F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006548C0();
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

void fn_006577F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006548C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006577F0

// [0x00657870] sub_00657870 (114 bytes)
namespace lift_00657870 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654920();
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

void fn_00657870(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654920();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657870

// [0x006578F0] sub_006578F0 (114 bytes)
namespace lift_006578F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654980();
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

void fn_006578F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654980();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006578F0

// [0x00657970] sub_00657970 (114 bytes)
namespace lift_00657970 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006549E0();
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

void fn_00657970(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006549E0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657970

// [0x006579F0] sub_006579F0 (114 bytes)
namespace lift_006579F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654A40();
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

void fn_006579F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654A40();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006579F0

// [0x00657A70] sub_00657A70 (114 bytes)
namespace lift_00657A70 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654AA0();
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

void fn_00657A70(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654AA0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657A70

// [0x00657AF0] sub_00657AF0 (114 bytes)
namespace lift_00657AF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654B00();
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

void fn_00657AF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654B00();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657AF0

// [0x00657B70] sub_00657B70 (114 bytes)
namespace lift_00657B70 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654B60();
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

void fn_00657B70(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654B60();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657B70

// [0x00657BF0] sub_00657BF0 (114 bytes)
namespace lift_00657BF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654BC0();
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

void fn_00657BF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654BC0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657BF0

// [0x00657C70] sub_00657C70 (114 bytes)
namespace lift_00657C70 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654C20();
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

void fn_00657C70(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654C20();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657C70

// [0x00657CF0] sub_00657CF0 (114 bytes)
namespace lift_00657CF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654C80();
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

void fn_00657CF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654C80();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657CF0

// [0x00657D70] sub_00657D70 (114 bytes)
namespace lift_00657D70 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654CE0();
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

void fn_00657D70(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654CE0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657D70

// [0x00657DF0] sub_00657DF0 (114 bytes)
namespace lift_00657DF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654D40();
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

void fn_00657DF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654D40();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657DF0

// [0x00657E70] sub_00657E70 (114 bytes)
namespace lift_00657E70 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654DA0();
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

void fn_00657E70(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654DA0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657E70

// [0x00657EF0] sub_00657EF0 (114 bytes)
namespace lift_00657EF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654E00();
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

void fn_00657EF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654E00();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657EF0

// [0x00657F70] sub_00657F70 (114 bytes)
namespace lift_00657F70 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654E60();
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

void fn_00657F70(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654E60();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657F70

// [0x00657FF0] sub_00657FF0 (114 bytes)
namespace lift_00657FF0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654EC0();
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

void fn_00657FF0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654EC0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00657FF0

// [0x00658070] sub_00658070 (114 bytes)
namespace lift_00658070 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654F20();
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

void fn_00658070(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654F20();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00658070

// [0x006580F0] sub_006580F0 (114 bytes)
namespace lift_006580F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654F80();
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

void fn_006580F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654F80();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006580F0

// [0x00658170] sub_00658170 (114 bytes)
namespace lift_00658170 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00654FE0();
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

void fn_00658170(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00654FE0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00658170

// [0x006581F0] sub_006581F0 (114 bytes)
namespace lift_006581F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00655040();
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

void fn_006581F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00655040();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006581F0

// [0x00658270] sub_00658270 (114 bytes)
namespace lift_00658270 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006550A0();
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

void fn_00658270(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006550A0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00658270

// [0x006582F0] sub_006582F0 (114 bytes)
namespace lift_006582F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00655100();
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

void fn_006582F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00655100();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006582F0

// [0x00658370] sub_00658370 (114 bytes)
namespace lift_00658370 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00655160();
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

void fn_00658370(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00655160();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00658370

// [0x006583F0] sub_006583F0 (114 bytes)
namespace lift_006583F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_006551C0();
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

void fn_006583F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_006551C0();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006583F0

// [0x00658470] sub_00658470 (114 bytes)
namespace lift_00658470 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00655220();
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

void fn_00658470(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00655220();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_00658470

// [0x006584F0] sub_006584F0 (114 bytes)
namespace lift_006584F0 {
// @name addUniqueStringToSortedVector
// @summary Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).
namespace lift_005CDA10 {
// Known callee 0x005C7220: sub_005C7220 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_00655280();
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

void fn_006584F0(void* self, const char* msg) {
    // Original: calls sub_005C7220 first; its result is kept in a frame slot that is passed on.
    void* slot = ext_00655280();

    StdStringStorage tmp{};
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp.bytes, msg);

    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp.bytes, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp.bytes);
}
} // namespace lift_005CDA10
} // namespace lift_006584F0

// [0x00658570] sub_00658570 (140 bytes)
namespace lift_00658570 {
extern uintptr_t mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x0050E140 (Unknown::lookupStringKeyedValue_0050E140).
namespace lift_0050E140 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up import call)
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
// @summary Builds a std::string from literal 0x00A41A38, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_00658570(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA9EB7Cu)));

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
} // namespace lift_0050E140
} // namespace lift_00658570

// [0x0051F670] sub_0051F670 (38 bytes)
namespace lift_0051F670 {
// @name RecordVector192::destroyStringPairRange
// @summary Auto-lifted identical-shape clone of 0x00559C50 (destroyStringPairRange).
namespace lift_00559C50 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_0051EC40(void* self);

// @name RecordVector192::destroyStringPairRange
// @class RecordVector192
// @summary Calls fn_00558B90 on each 0x2C-byte record in [first, last) and returns (stdcall, ret 8).
void __stdcall fn_0051F670(void* first, void* last) {
    auto* cur = static_cast<unsigned char*>(first);
    auto* end = static_cast<unsigned char*>(last);
    if (cur == end) {
        return;
    }
    do {
        ext_0051EC40(cur);
        cur += 0xC0;
    } while (cur != end);
}
} // namespace lift_00559C50
} // namespace lift_0051F670

// [0x0051AC30]
namespace lift_0051AC30 {
extern void __cdecl ext_0051A780(void* range, void* iter, float x, float y);
extern const uint32_t mem_0094CE80; // .rdata 0x358637BD (float epsilon)

// @name FloatKeyTrack::seekAndDispatch
// @class FloatKeyTrack
// @summary Seeks the key cursor to the given time (plus epsilon) then calls the target object's virtual slot 3 with the key range and cursor.
// @field FloatKeyTrack +0x28 void* target
// @field FloatKeyTrack +0x2c uint8_t keyRange
// @field FloatKeyTrack +0x3c uint32_t cursor
// @field FloatKeyTrack +0x40 uint32_t cursor_1
void __stdcall sub_0051AC30(void* self_, float x)
{
    uint8_t* self = reinterpret_cast<uint8_t*>(self_);
    void* range = self + 0x2c;
    uint32_t* iter = reinterpret_cast<uint32_t*>(self + 0x3c);
    float eps;
    __builtin_memcpy(&eps, &mem_0094CE80, sizeof(eps));

    ext_0051A780(range, iter, x, eps);

    void* target = *reinterpret_cast<void**>(self + 0x28);
    void** vtbl = *reinterpret_cast<void***>(target);
    using Fn = void(__thiscall*)(void*, void*, uint32_t, uint32_t, float);
    reinterpret_cast<Fn>(vtbl[3])(target, range, iter[0], iter[1], x);
}
} // namespace lift_0051AC30

// [0x0065B550]
namespace lift_0065B550 {
// @name destroyTreeAndVectors
// @class RuntimeEngine
// @summary Destroys a tree at +0x28, frees a buffer at +0x1c, and tidies a string vector at +0x08.
// @field Self +0x08 void* field_0x08
// @field Self +0x1c void* field_0x1c
// @field Self +0x20 uint32_t field_0x20
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 void* field_0x28
// @field Self +0x2c void* field_0x2c
// @field Self +0x30 uint32_t field_0x30


struct TreeIter_0065B550 {
    void* cont;
    void* node;
};

extern TreeIter_0065B550* __thiscall ext_0046A810(void* self, TreeIter_0065B550* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
extern void ext_006A5C5C(void* ptr);
extern void __thiscall ext_00672D10(void* self);

void __thiscall fn_0065B550(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* tree = base + 0x28;

    void* head = lift_field<void*>(base, 0x2c);
    void* firstNode = *static_cast<void**>(head);
    TreeIter_0065B550 tmpIter{};
    ext_0046A810(tree, &tmpIter, tree, firstNode, tree, head);

    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<uint32_t>(tree, 0x04) = 0;
    lift_field<uint32_t>(tree, 0x08) = 0;

    void* buf = lift_field<void*>(base, 0x1c);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
    lift_field<uint32_t>(base, 0x1c) = 0;
    lift_field<uint32_t>(base, 0x20) = 0;
    lift_field<uint32_t>(base, 0x24) = 0;

    ext_00672D10(base + 0x08);
}
} // namespace lift_0065B550

// [0x00518650]
namespace lift_00518650 {
extern void ext_005184D0(void* self, int32_t* value);

// @name Grid::GetWrappedNeighborIndex
// @class Grid
// @summary Computes the wrapped flat grid index of one of the 8 neighbors of a given cell index.
// @field Grid +0x00 int32_t baseOffset
// @field Grid +0x04 int32_t width
int32_t __thiscall fn_00518650(void* self, int32_t index, int32_t dir) {
    static constexpr int32_t kNeighborOffsets[8][2] = {
        {-1, -1},
        { 0, -1},
        { 1, -1},
        {-1,  0},
        { 1,  0},
        {-1,  1},
        { 0,  1},
        { 1,  1},
    };

    int32_t width = lift_field<int32_t>(self, 0x04);
    int32_t x = (index % width) + kNeighborOffsets[dir][0];
    int32_t y = (index / width) + kNeighborOffsets[dir][1];

    ext_005184D0(self, &x);
    ext_005184D0(self, &y);

    return lift_field<int32_t>(self, 0x04) * y + lift_field<int32_t>(self, 0x00) + x;
}
} // namespace lift_00518650

// [0x0051F6A0] sub_0051F6A0 (73 bytes)
namespace lift_0051F6A0 {
// @name destroyRecordVectorAndReset
// @summary Auto-lifted identical-shape clone of 0x00559C80 (destroyRecordVectorAndReset).
namespace lift_00559C80 {
// Known callee 0x00558B90: destroyStringAndRecordVector (Destroys a vector of 0x3C-byte string-pair records and the owning std::string.)
extern void ext_0051EC40(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);

// @name destroyRecordVectorAndReset
// @class ElementVector
// @summary Destroys each 0x2C-byte record in the vector at [+4, +8), releases the buffer via MFC80 ord_764 when it is non-null, then clears the three vector pointers.
// @field self +0x04 uint32_t begin
// @field self +0x08 uint32_t end
// @field self +0x0C uint32_t capacity
void fn_0051F6A0(void* self) {
    uint32_t& begin = lift_field<uint32_t>(self, 0x4);
    uint32_t& end = lift_field<uint32_t>(self, 0x8);
    uint32_t& capacity = lift_field<uint32_t>(self, 0xC);

    if (begin != 0) {
        uint32_t cur = begin;
        const uint32_t last = end;
        while (cur != last) {
            ext_0051EC40(reinterpret_cast<void*>(cur));
            cur += 0xC0;
        }
        ext_006A5C5C(begin);
    }

    begin = 0;
    end = 0;
    capacity = 0;
}
} // namespace lift_00559C80
} // namespace lift_0051F6A0

// [0x0065BE20] sub_0065BE20 (176 bytes)
namespace lift_0065BE20 {
// Known callee 0x007C76A0: sub_007C76A0 (Auto-lifted identical-shape clone of 0x007D85D0 (setField58_007D85D0).)
extern void ext_007C76A0(void* self, float value);
// Known callee 0x007C76B0: fn_007C76B0_storeFloatToTwoFields (Stores a float argument into two float fields (+0x268 and +0x208) of the object pointed to by self.)
extern void ext_007C76B0(void* self, float value);
// Known callee 0x007C76D0: sub_007C76D0 (Auto-lifted identical-shape clone of 0x007D5BB0 (setField20_007D5BB0).)
extern void ext_007C76D0(void* self, DWORD value);
// Callee 0x007C76E0: sub_007C76E0 (35B), called with 4 stack args (ptr, float, float, float).
extern void ext_007C76E0(void* self, float a, float b, float c);
// Known callee 0x007C8490: Unknown::setField44IfBit0Clear (Sets the 32-bit field at +0x44 if bit 0 of +0x9C is clear.)
// Called with 5 stack args (DWORD, DWORD, float, float, DWORD); returns DWORD in eax.
extern DWORD ext_007C8490(DWORD a, DWORD b, float c, float d, DWORD e);
extern int mem_0093F7B8;

// @name VMCSModes::DefaultImplementation::refreshAndDispatchSetters_0065BE20
// @class VMCSModes::DefaultImplementation
// @summary Zeroes +0x04, calls 0x007C8490 with fields and arg, then forwards values to setters if they differ from -1.0f.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 DWORD field_0x38
// @field Unknown +0x40 DWORD field_0x40
void fn_0065BE20(void* self, DWORD arg) {
    const float kNegOne = std::bit_cast<float>(mem_0093F7B8);

    lift_field<float>(self, 0x04) = 0.0f;

    const DWORD ecxVal = lift_field<DWORD>(self, 0x10);
    const DWORD edxVal = lift_field<DWORD>(self, 0x0C);
    const float f30 = lift_field<float>(self, 0x30);
    lift_field<DWORD>(self, 0x34) = 0;
    const float f2c = lift_field<float>(self, 0x2C);
    lift_field<DWORD>(self, 0x38) = 0;

    const DWORD r = ext_007C8490(edxVal, ecxVal, f2c, f30, arg);
    lift_field<DWORD>(self, 0x40) = r;

    ext_007C76D0(reinterpret_cast<void*>(static_cast<uintptr_t>(r)), 0);

    // Reload +0x40 after the call: the original re-reads it from memory.
    const float f28 = lift_field<float>(self, 0x28);
    void* const obj1 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(self, 0x40)));
    const float f24 = lift_field<float>(self, 0x24);
    const float f20 = lift_field<float>(self, 0x20);
    ext_007C76E0(obj1, f20, f24, f28);

    if (lift_field<float>(self, 0x18) != kNegOne) {
        void* const obj2 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(self, 0x40)));
        ext_007C76B0(obj2, lift_field<float>(self, 0x18));
    }

    if (lift_field<float>(self, 0x14) != kNegOne) {
        void* const obj3 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(self, 0x40)));
        ext_007C76A0(obj3, lift_field<float>(self, 0x14));
    }
}
} // namespace lift_0065BE20

// [0x005127D0] sub_005127D0 (199 bytes)
namespace lift_005127D0 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);
// IAT slot for MSVCP80 basic_string default constructor (thiscall).
extern void* mem_00924FE8;
// .rdata float constants (raw u32 bit patterns).
extern int mem_0093F8EC;
extern int mem_009324A4;
extern int mem_009518E0;
extern int mem_00940694;
extern int mem_00932478;
extern int mem_009518DC;
extern int mem_009518D8;
extern int mem_009518D4;
extern int mem_0093C188;

namespace {
inline float rdata_f32(int raw) {
    return std::bit_cast<float>(static_cast<uint32_t>(raw));
}
} // namespace

// @name Chromosome::Descriptor::Descriptor
// @class Chromosome::Descriptor
// @summary Thiscall constructor: sets LoadableFromXML/Descriptor vtables, runs the PropertySource sub-object ctor at +0x4, default-constructs the std::string at +0x8, and initialises float/int defaults (0.1, 0.5, 0, 3, 0, 10, 0.2, 0.4, -8, 8, -4, 4).
// @field Chromosome::Descriptor +0x00 uint32_t field_0x00
// @field Chromosome::Descriptor +0x04 uint32_t field_0x04
// @field Chromosome::Descriptor +0x08 uint8_t field_0x08
// @field Chromosome::Descriptor +0x24 int32_t field_0x24
// @field Chromosome::Descriptor +0x28 float field_0x28
// @field Chromosome::Descriptor +0x2c float field_0x2c
// @field Chromosome::Descriptor +0x30 float field_0x30
// @field Chromosome::Descriptor +0x34 float field_0x34
// @field Chromosome::Descriptor +0x38 float field_0x38
// @field Chromosome::Descriptor +0x3c float field_0x3c
// @field Chromosome::Descriptor +0x40 float field_0x40
// @field Chromosome::Descriptor +0x44 float field_0x44
// @field Chromosome::Descriptor +0x48 float field_0x48
// @field Chromosome::Descriptor +0x4c float field_0x4c
// @field Chromosome::Descriptor +0x50 int32_t field_0x50
void fn_005127D0(void* self) {
    // SEH frame push/pop (fs:[0]) and the exception-unwind cleanup are not
    // representable in portable C++ and are omitted; no observable effect remains.

    // Primary vtable (LoadableFromXML) at +0x0.
    lift_field<uint32_t>(self, 0x00) = 0x00928EFC;

    // Sub-object at +0x4 (PropertySource base): ctor stores its own vtable.
    ext_00661980(static_cast<uint8_t*>(self) + 0x04);

    // Descriptor vtables: primary at +0x0, secondary (PropertySource) at +0x4.
    lift_field<uint32_t>(self, 0x00) = 0x0094F534;
    lift_field<uint32_t>(self, 0x04) = 0x0094F4DC;

    // Default-construct std::string at +0x8 via the MSVCP80 IAT slot.
    using StringCtorFn = void (*)(void*);
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(static_cast<uint8_t*>(self) + 0x08);

    lift_field<float>(self, 0x28) = rdata_f32(mem_0093F8EC);   // 0.1
    lift_field<int32_t>(self, 0x24) = 0;
    lift_field<float>(self, 0x2C) = rdata_f32(mem_009324A4);   // 0.5
    lift_field<int32_t>(self, 0x50) = 3;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = rdata_f32(mem_009518E0);   // 10
    lift_field<float>(self, 0x38) = rdata_f32(mem_00940694);   // 0.2
    lift_field<float>(self, 0x3C) = rdata_f32(mem_00932478);   // 0.4
    lift_field<float>(self, 0x40) = rdata_f32(mem_009518DC);   // -8
    lift_field<float>(self, 0x44) = rdata_f32(mem_009518D8);   // 8
    lift_field<float>(self, 0x48) = rdata_f32(mem_009518D4);   // -4
    lift_field<float>(self, 0x4C) = rdata_f32(mem_0093C188);   // 4
}
} // namespace lift_005127D0

// [0x00517530]
namespace lift_00517530 {
extern int32_t __cdecl ext_00665870(void);
extern void __fastcall ext_00666120(int32_t self);
extern uint32_t mem_00925134;

// @name Container::replaceChild
// @class Container
// @summary Finds oldChild in the pointer list, replaces it with newChild (setting its parent), destroys the old one, then calls global helpers.
// @field Container +0x14 uint32_t* begin
// @field Container +0x18 uint32_t* end
extern void __stdcall fn_00517530(void *self, uint32_t **oldChild, uint32_t *newChild)
{
    typedef void (__thiscall *invalid_fn)(void);
    uint8_t *base = (uint8_t *)self;
    uint32_t **begin = *(uint32_t ***)(base + 0x14);
    uint32_t **end = *(uint32_t ***)(base + 0x18);
    invalid_fn invalid = *(invalid_fn *)&mem_00925134;
    if (begin > end) invalid();
    uint32_t **it = begin;
    while (it != end && (uint32_t **)*it != oldChild) it++;
    if (it == end) {
        if (newChild) {
            typedef void (__thiscall *dtor_fn)(void *, int);
            (*(dtor_fn *)*(void **)newChild)(newChild, 1);
        }
        return;
    }
    *it = (uint32_t *)newChild;
    *(void **)((uint8_t *)newChild + 0x30) = self;
    if (oldChild) {
        typedef void (__thiscall *dtor_fn)(void *, int);
        (*(dtor_fn *)*(void **)oldChild)(oldChild, 1);
    }
    ext_00666120(ext_00665870());
}
} // namespace lift_00517530

// [0x0051EC40]
namespace lift_0051EC40 {
extern void ext_0048B4C0(void* self);

// @name Owner::destroy
// @class Owner
// @summary Clears the back-reference in the linked object, then releases buffers of the embedded member at +0x5c and of the object itself.
// @field Owner +0xBC void* linked
// @field Owner +0x5C uint8_t member_0x5c
void fn_0051EC40(void* self) {
    char* base = reinterpret_cast<char*>(self);
    char* linked = *reinterpret_cast<char**>(base + 0xBC);
    if (linked != nullptr) {
        *reinterpret_cast<unsigned int*>(linked + 0xC4) = 0;
    }
    ext_0048B4C0(base + 0x5C);
    ext_0048B4C0(base);
}
} // namespace lift_0051EC40

// [0x00511410]
namespace lift_00511410 {
extern float ext_005112B0(double v);
extern std::string* ext_00664840(std::string* out, float value);
extern void ext_0048B4C0(void* self);
extern int mem_00924ED0;
extern int mem_00924FD8;
extern int mem_00924FF4;
extern int mem_009357B8;

// @name formatFloatPair
// @summary Formats two float fields (+0x30, +0x34) into a string via the append operators.
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
std::string* fn_00511410(void* self, std::string* out) {
    typedef std::string* (__thiscall *AppendCStr)(std::string*, const char*);
    typedef std::string* (__thiscall *AppendStr)(std::string*, const std::string*);
    typedef void (__thiscall *Dtor)(std::string*);

    float a = ext_005112B0((double)lift_field<float>(self, 0x30));
    float b = ext_005112B0((double)lift_field<float>(self, 0x34));

    try {
        ext_00664840(out, a);
        ((AppendCStr)(uintptr_t)mem_00924ED0)(out, (const char*)&mem_009357B8);

        std::string tmp;
        ext_00664840(&tmp, b);
        ((AppendStr)(uintptr_t)mem_00924FD8)(out, &tmp);
        ((Dtor)(uintptr_t)mem_00924FF4)(&tmp);
    } catch (...) {
        ext_0048B4C0(out);
        throw;
    }
    return out;
}
} // namespace lift_00511410

// [0x00514B20]
namespace lift_00514B20 {
extern void ext_00661980(void* self);
extern void ext_005127D0(void* self);
extern const char mem_0094F5DC[];

// @name ChromosomeHolder::ChromosomeHolder
// @class ChromosomeHolder
// @summary Constructor: runs base init, sets vtable, zeroes fields and constructs Chromosome::Descriptor at +0x14.
// @field ChromosomeHolder +0x00 void* vtable
// @field ChromosomeHolder +0x08 int field_0x08
// @field ChromosomeHolder +0x0C int field_0x0C
// @field ChromosomeHolder +0x10 int field_0x10
// @field ChromosomeHolder +0x14 char descriptor
extern void* sub_00514B20(void* self)
{
    ext_00661980(self);
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<const void**>(p) = mem_0094F5DC;
    *reinterpret_cast<int*>(p + 0x08) = 0;
    *reinterpret_cast<int*>(p + 0x0C) = 0;
    *reinterpret_cast<int*>(p + 0x10) = 0;
    ext_005127D0(p + 0x14);
    return self;
}
} // namespace lift_00514B20

// [0x00511330] sub_00511330 (219 bytes)
namespace lift_00511330 {
extern double ext_005112F0(double value);
// Known callee 0x00664840: formatFloatTrimmedString (Formats a float with the format at mem_0097CD20 into a 50-byte buffer, strips trailing '0' chars after the decimal point (keeping at least one digit), and placement-constructs a std::string at the caller's sret slot, returning it.)
extern std::string* ext_00664840(std::string* out, float value);
// Separator literal appended between the two formatted values (IAT/rdata at 0x009357B8).
extern int mem_009357B8;
// MSVCP80 operator+= / dtor IAT slots (replaced by std::string::append / std::destroy_at).
extern int mem_00924ED0;
extern int mem_00924FD8;
extern int mem_00924FF4;
// .rdata: 0.0 double constant (negative-scale fadd) and string constant.
extern int mem_0093BD38;
extern int mem_00925134;

// @name formatScaledFloatPair
// @summary Scales two float fields by an int field via ext_005112F0, formats both results with formatFloatTrimmedString, and joins them with a literal separator into the output string.
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
std::string* fn_00511330(void* self, std::string* out) {
    double scale = static_cast<double>(lift_field<int32_t>(self, 0x24));
    if (scale < 0.0) {
        scale += *reinterpret_cast<const double*>(&mem_0093BD38);
    }
    (void)&mem_00925134;
    (void)&mem_00924ED0;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;

    const double r1 = ext_005112F0(static_cast<double>(lift_field<float>(self, 0x30)));
    const float x = static_cast<float>(r1 * scale);

    const double r2 = ext_005112F0(static_cast<double>(lift_field<float>(self, 0x34)));
    const float y = static_cast<float>(r2 * scale);

    // out is placement-constructed by the formatter (caller's sret slot).
    ext_00664840(out, x);
    out->append(reinterpret_cast<const char*>(&mem_009357B8));

    alignas(std::string) unsigned char tmpbuf[sizeof(std::string)];
    auto* tmp = reinterpret_cast<std::string*>(tmpbuf);
    ext_00664840(tmp, y);
    out->append(*tmp);
    std::destroy_at(tmp);

    return out;
}
} // namespace lift_00511330

// [0x0065D9F0]
namespace lift_0065D9F0 {
// @name Vector_0065D9F0::assignFromRange
// @class Vector_0065D9F0
// @summary Resets this 64-byte-block buffer and copies the block range described by src into fresh storage.
// @field Vector_0065D9F0 +0x04 std::uint8_t* begin
// @field Vector_0065D9F0 +0x08 std::uint8_t* end
// @field Vector_0065D9F0 +0x0C std::uint8_t* capacity_end

extern std::uint8_t* ext_0065D140(void* self, std::uint32_t count, std::uint32_t unused);
extern void ext_00405FB0(void* self);
extern std::uint8_t* ext_00480DD0(std::uint8_t* src, void* unused_arg1, std::uint8_t* dst,
                                      void* self, std::uint32_t a5, std::uint32_t a6);
extern void ext_004E3110(void* self);
extern void ext_006A6DD2(void);
extern void* mem_00925134;

extern void* fn_0065D9F0(void* src_arg, void* self);

namespace {

using invalid_param_fn = void(__cdecl*)();

inline void call_invalid_parameter() {
    (*reinterpret_cast<invalid_param_fn*>(&mem_00925134))();
}

}  // namespace

extern void* fn_0065D9F0(void* src_arg, void* self) {
    std::uint8_t* const src = reinterpret_cast<std::uint8_t*>(src_arg);
    std::uint8_t* const dst = reinterpret_cast<std::uint8_t*>(self);

    std::uint8_t* src_begin = lift_field<std::uint8_t*>(src, 0x4);
    std::uint8_t* src_end = lift_field<std::uint8_t*>(src, 0x8);

    // Element count = (src.end - src.begin) >> 6, or 0 when src.begin is null.
    std::ptrdiff_t count = 0;
    if (src_begin != nullptr) {
        count = (src_end - src_begin) >> 6;
    }

    lift_field<std::uint8_t*>(dst, 0x4) = nullptr;
    lift_field<std::uint8_t*>(dst, 0x8) = nullptr;
    lift_field<std::uint8_t*>(dst, 0xC) = nullptr;

    if (count == 0) {
        return self;
    }

    if (static_cast<std::uint32_t>(count) > 0x3FFFFFFu) {
        ext_00405FB0(nullptr);
    }

    try {
        std::uint8_t* storage = ext_0065D140(self, static_cast<std::uint32_t>(count), 0);
        std::uint8_t* storage_end = storage + (count << 6);

        lift_field<std::uint8_t*>(dst, 0x4) = storage;
        lift_field<std::uint8_t*>(dst, 0x8) = storage;
        lift_field<std::uint8_t*>(dst, 0xC) = storage_end;

        // Source range validity checks (MSVC CRT invalid-parameter guards).
        src_begin = lift_field<std::uint8_t*>(src, 0x4);
        src_end = lift_field<std::uint8_t*>(src, 0x8);
        if (!(src_begin <= src_end)) {
            call_invalid_parameter();
        }
        if (!(src_begin <= src_end)) {
            call_invalid_parameter();
        }

        // The original stack-argument slot is overwritten with a zeroed low byte
        // before being pushed as the two trailing arguments.
        std::uint32_t slot = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(src_arg));
        slot &= 0xFFFFFF00u;

        std::uint8_t* dst_begin = lift_field<std::uint8_t*>(dst, 0x4);
        std::uint8_t* copy_end = ext_00480DD0(src_begin, src_end, dst_begin, self, slot, slot);
        lift_field<std::uint8_t*>(dst, 0x8) = copy_end;
    } catch (...) {
        ext_004E3110(self);
        ext_006A6DD2();
        throw;
    }

    return self;
}
} // namespace lift_0065D9F0

// [0x0065E6C0]
namespace lift_0065E6C0 {
// @name call_vectorResize
// @summary Copies float values from a vector of objects (via vtable[0]) into a target vector<float> at iterator->+0x2c
// @field Self +0x24 void* field_0x24
// @field Self +0x28 void* field_0x28


extern void (*mem_00925134)();
extern void ext_004909E0(void* self, uint32_t n, float value);

void fn_0065E6C0(void* self, void* iter) {
    uint32_t iter_container = lift_field<uint32_t>(iter, 0x8);
    if (iter_container == 0) {
        mem_00925134();
        iter_container = lift_field<uint32_t>(iter, 0x8);
    }
    uint32_t iter_ptr = lift_field<uint32_t>(iter, 0xc);
    if (iter_ptr == lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(iter_container)), 0x4)) {
        mem_00925134();
    }

    void* dst_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(iter, 0xc)) + 0x2c);

    uint32_t src_begin = lift_field<uint32_t>(self, 0x24);
    int32_t count = 0;
    if (src_begin != 0) {
        uint32_t src_end = lift_field<uint32_t>(self, 0x28);
        count = static_cast<int32_t>(src_end - src_begin) >> 2;
    }

    ext_004909E0(dst_vec, static_cast<uint32_t>(count), 0.0f);

    for (int32_t i = 0; i < count; ++i) {
        uint32_t cur_begin = lift_field<uint32_t>(self, 0x24);
        if (cur_begin == 0) {
            mem_00925134();
        } else {
            uint32_t cur_end = lift_field<uint32_t>(self, 0x28);
            uint32_t cur_len = static_cast<uint32_t>(static_cast<int32_t>(cur_end - cur_begin) >> 2);
            if (static_cast<uint32_t>(i) >= cur_len) {
                mem_00925134();
            }
        }

        void** src_arr = lift_field<void**>(self, 0x24);
        void* obj = src_arr[i];
        if (obj != nullptr) {
            uint32_t b2 = lift_field<uint32_t>(self, 0x24);
            if (b2 == 0) {
                mem_00925134();
            } else {
                uint32_t e2 = lift_field<uint32_t>(self, 0x28);
                uint32_t l2 = static_cast<uint32_t>(static_cast<int32_t>(e2 - b2) >> 2);
                if (static_cast<uint32_t>(i) >= l2) {
                    mem_00925134();
                }
            }

            obj = lift_field<void**>(self, 0x24)[i];

            uint32_t dst_begin = lift_field<uint32_t>(dst_vec, 0x4);
            if (dst_begin == 0) {
                mem_00925134();
            } else {
                uint32_t dst_end = lift_field<uint32_t>(dst_vec, 0x8);
                uint32_t dst_len = static_cast<uint32_t>(static_cast<int32_t>(dst_end - dst_begin) >> 2);
                if (static_cast<uint32_t>(i) >= dst_len) {
                    mem_00925134();
                }
            }

            float* dst_arr = lift_field<float*>(dst_vec, 0x4);
            using vfn_t = float (__thiscall*)(void*);
            vfn_t* vtable = *reinterpret_cast<vfn_t**>(obj);
            dst_arr[i] = vtable[0](obj);
        }
    }
}
} // namespace lift_0065E6C0

// [0x0065F310]
namespace lift_0065F310 {
void ext_0065C640(void* self);
void ext_0041A920(void* self, uint32_t valuePtr);
void ext_0065C650(void* self);
void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
uint32_t ext_007C6FF0(void* self);
extern void* (*mem_009252E4)(size_t size, size_t alignment);
extern void* mem_00925134;
extern void* mem_009251EC;

// @name Matrix4x4Pool::alloc
// @class Matrix4x4Pool
// @summary Allocates a 16-byte-aligned 64-byte 4x4 float matrix from a thread-safe free list, optionally initializing it from a source matrix or to identity.
// @field Matrix4x4Pool +0x00 void* freeListHead
// @field Matrix4x4Pool +0x04 void* chunksVector
// @field Matrix4x4Pool +0x14 void* lock
void* fn_0065F310(void* self, uint8_t init, const void* src) {
    void* lock = static_cast<char*>(self) + 0x14;
    ext_0065C640(lock);

    if (lift_field<void*>(self, 0x00) == nullptr) {
        void* chunk = mem_009252E4(0x4000, 0x10);
        uint32_t chunkAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(chunk));
        ext_0041A920(static_cast<char*>(self) + 0x04, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&chunkAddr)));
        lift_field<void*>(self, 0x00) = chunk;

        char* cur = static_cast<char*>(chunk);
        for (int i = 0; i < 0xFF; ++i) {
            char* next = cur + 0x40;
            *reinterpret_cast<void**>(cur) = next;
            cur = next;
        }
        *reinterpret_cast<uint32_t*>(static_cast<char*>(chunk) + 0x3FC0) = 0;
    }

    void* block = lift_field<void*>(self, 0x00);
    lift_field<void*>(self, 0x00) = *reinterpret_cast<void**>(block);

    if (init != 0) {
        if (src != nullptr) {
            std::memcpy(block, src, 0x40);
        } else {
            float* m = static_cast<float*>(block);
            std::memset(m, 0, 0x40);
            m[0] = 1.0f;
            m[5] = 1.0f;
            m[10] = 1.0f;
            m[15] = 1.0f;
        }
    }

    ext_0065C650(lock);
    (void)ext_00596660;
    (void)ext_007C6FF0;
    (void)mem_00925134;
    (void)mem_009251EC;
    return block;
}
} // namespace lift_0065F310

// [0x0065F420] sub_0065F420 (31 bytes)
namespace lift_0065F420 {
// Known callee 0x0065F310: Matrix4x4Pool::alloc (Allocates a 16-byte-aligned 64-byte 4x4 float matrix from a thread-safe free list, optionally initializing it from a source matrix or to identity.)
extern void* ext_0065F310(void* self, uint8_t init, const void* src);
extern uintptr_t mem_00B58FF4;

// @name Matrix4x4Holder::allocFromSource
// @class Matrix4x4Holder
// @summary Allocates a pooled 4x4 matrix seeded from *arg (init=1), stores it at this+0, and returns this.
// @field Unknown +0x00 void* field_0x00

void* fn_0065F420(void* self, void* const* arg) {
    void** slot = static_cast<void**>(self);
    const void* src = *arg;
    void* pool = reinterpret_cast<void*>(mem_00B58FF4);
    *slot = ext_0065F310(pool, 1, src);
    return self;
}
} // namespace lift_0065F420

// [0x0065DC10]
namespace lift_0065DC10 {
// @name UnknownClass
// @summary Copy-constructs a struct with a u32 at +0x00 and six vector/range members at +0x04/+0x14/+0x24/+0x34/+0x44/+0x54; returns this.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x04 uint8_t field_0x04[16]
// @field UnknownClass +0x14 uint8_t field_0x14[16]
// @field UnknownClass +0x24 uint8_t field_0x24[16]
// @field UnknownClass +0x34 uint8_t field_0x34[16]
// @field UnknownClass +0x44 uint8_t field_0x44[16]
// @field UnknownClass +0x54 uint8_t field_0x54[16]

extern void* ext_0065D9F0(void* self, const void* src);
extern void* ext_00572590(void* self, const void* src);
extern void* ext_004A6970(void* self, const void* src);
extern void* ext_0065DAD0(void* self, const void* src);
extern void* ext_00490AA0(void* self, const void* src);

void* fn_0065DC10(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = lift_field<const uint32_t>(src, 0x00);

    auto* dst_bytes = static_cast<uint8_t*>(self);
    const auto* src_bytes = static_cast<const uint8_t*>(src);

    ext_0065D9F0(dst_bytes + 0x04, src_bytes + 0x04);
    ext_00572590(dst_bytes + 0x14, src_bytes + 0x14);
    ext_004A6970(dst_bytes + 0x24, src_bytes + 0x24);
    ext_0065DAD0(dst_bytes + 0x34, src_bytes + 0x34);
    ext_004A6970(dst_bytes + 0x44, src_bytes + 0x44);
    ext_00490AA0(dst_bytes + 0x54, src_bytes + 0x54);

    return self;
}
} // namespace lift_0065DC10

// [0x0065B070]
namespace lift_0065B070 {
// @name initStateFromParams
// @summary Resets a state block to defaults, applies six float parameters from a source struct, and sets mode 2.
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30


void ext_007CCAB0(void* self);
void ext_007CCB60(void* self, float value);
void ext_007CCCD0(void* self, float value);
void ext_007CCC30(void* self, float value);
void ext_007CCC80(void* self, float value);
void ext_007CCC00(void* self, float value);
void ext_007CCBB0(void* self, float value);
void ext_007CCB00(void* self, int32_t mode);

void fn_0065B070(void* dst, const void* src) {
    ext_007CCAB0(dst);
    ext_007CCB60(dst, lift_field<float>(src, 0x1C));
    ext_007CCCD0(dst, lift_field<float>(src, 0x20));
    ext_007CCC30(dst, lift_field<float>(src, 0x24));
    ext_007CCC80(dst, lift_field<float>(src, 0x28));
    ext_007CCC00(dst, lift_field<float>(src, 0x2C));
    ext_007CCBB0(dst, lift_field<float>(src, 0x30));
    ext_007CCB00(dst, 2);
}
} // namespace lift_0065B070

// [0x0065AE90] sub_0065AE90 (35 bytes)
namespace lift_0065AE90 {
extern void* mem_00B55748;
extern void* ext_007CC5D0(void* arg);
extern void* ext_007C7100(void* data);

// @name initListNodeFromGlobal_0065AE90
// @summary Reads a sub-object from global mem_00B55748, passes it through ext_007CC5D0 and ext_007C7100, and stores the resulting node at self+0x00.
// @field Unknown +0x00 void* field_0x00
void* fn_0065AE90(void* self, void* /*unused*/) {
    void* global_obj = mem_00B55748;
    void* sub_obj = lift_field<void*>(global_obj, 0x2C);
    void* arg = lift_field<void*>(sub_obj, 0x10);
    void* res = ext_007CC5D0(arg);
    void* node = ext_007C7100(res);
    lift_field<void*>(self, 0x00) = node;
    return node;
}
} // namespace lift_0065AE90

// [0x0065AD50]
namespace lift_0065AD50 {
// @name FloatHolder::InitFromFloatArray
// @class FloatHolder
// @summary Reads float [0] from the given array object, allocates an object via a global's sub-object, and stores the list node result in this[0].
// @field FloatHolder +0x00 void* result


extern void* mem_00B55748;
extern float __thiscall ext_005B11E0(void* self, int32_t index);
extern void* __cdecl ext_007CA750(void* obj, float val);
extern void* __cdecl ext_007C7100(void* data);

void __thiscall fn_0065AD50(void* self, void* arr)
{
    char* g = (char*)mem_00B55748;
    void* sub = *(void**)(g + 0x2C);
    void* edi = *(void**)((char*)sub + 0x10);
    float f0 = ext_005B11E0(arr, 0);
    void* obj = ext_007CA750(edi, f0);
    *(void**)self = ext_007C7100(obj);
}
} // namespace lift_0065AD50

// [0x0065AD90]
namespace lift_0065AD90 {
// @name FloatTripleHolder::InitFromFloatArray
// @class FloatTripleHolder
// @summary Reads floats [0], [1], [2] from the given array object, allocates an object via a global's sub-object, and stores the processed result in this[0].
// @field FloatTripleHolder +0x00 void* result


extern void* mem_00B55748;
extern float __thiscall ext_005B11E0(void* self, int32_t index);
extern void* ext_007CAF70(void* self, float f0, float f1, float f2);
extern void* ext_007C7100(void* obj);

void __thiscall fn_0065AD90(void* self, void* arr)
{
    char* g = (char*)mem_00B55748;
    void* sub = *(void**)(g + 0x2C);
    void* ebx = *(void**)((char*)sub + 0x10);
    float f2 = ext_005B11E0(arr, 2);
    float f1 = ext_005B11E0(arr, 1);
    float f0 = ext_005B11E0(arr, 0);
    void* obj = ext_007CAF70(ebx, f0, f1, f2);
    *(void**)self = ext_007C7100(obj);
}
} // namespace lift_0065AD90

// [0x0065E260]
namespace lift_0065E260 {
// @name appendFloatPropertyElement
// @summary Appends an element to a vector at +0x20 and updates each list node's vector at +0x2c with the element's vtable[0] float value.
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint32_t field_0x78


extern void ext_0041A920(void* self, uint32_t valuePtr);
extern void ext_004909E0(void* self, uint32_t n, void* value);
extern void (*mem_00925134)();

uint32_t __thiscall fn_0065E260(void* self, uint32_t arg0) {
    uint8_t* edi = (uint8_t*)self;
    uint8_t* esi = edi + 0x20;

    uint32_t begin = lift_field<uint32_t>(edi, 0x24);
    uint32_t index = 0;
    if (begin != 0) {
        int32_t end = lift_field<int32_t>(esi, 0x08);
        index = (uint32_t)((end - (int32_t)begin) >> 2);
    }

    ext_0041A920(esi, (uint32_t)(uintptr_t)&arg0);

    uint32_t field74 = lift_field<uint32_t>(edi, 0x74);
    uint32_t* sentinelPtr = (uint32_t*)(uintptr_t)lift_field<uint32_t>(edi, 0x64);
    uint32_t head = *sentinelPtr;
    uint8_t* ebx = edi + 0x60;

    if (field74 == 0 || field74 != (uint32_t)(uintptr_t)ebx) {
        mem_00925134();
    }

    if (lift_field<uint32_t>(edi, 0x78) == head) {
        return index;
    }

    void* obj = (void*)(uintptr_t)arg0;
    uint32_t* vtable = *(uint32_t**)obj;
    typedef float (__thiscall *VFn0)(void*);
    VFn0 fn0 = (VFn0)(uintptr_t)vtable[0];
    float val = fn0(obj);

    uint32_t vecBegin = lift_field<uint32_t>(esi, 0x04);
    uint32_t newSize = 0;
    if (vecBegin != 0) {
        int32_t vecEnd = lift_field<int32_t>(esi, 0x08);
        newSize = (uint32_t)((vecEnd - (int32_t)vecBegin) >> 2);
    }

    uint32_t* listSentinel = (uint32_t*)(uintptr_t)lift_field<uint32_t>(ebx, 0x04);
    uint32_t node = *listSentinel;

    while (true) {
        uint32_t curSentinel = lift_field<uint32_t>(ebx, 0x04);
        if (node == curSentinel) {
            break;
        }
        if (node == lift_field<uint32_t>(ebx, 0x04)) {
            mem_00925134();
        }

        float zero = 0.0f;
        uint8_t* nodeVec = (uint8_t*)(uintptr_t)node + 0x2c;
        ext_004909E0(nodeVec, newSize, &zero);

        uint32_t nodeBegin = lift_field<uint32_t>(nodeVec, 0x04);
        if (nodeBegin == 0) {
            mem_00925134();
        } else {
            int32_t nodeEnd = lift_field<int32_t>(nodeVec, 0x08);
            uint32_t nodeSize = (uint32_t)((nodeEnd - (int32_t)nodeBegin) >> 2);
            if (index >= nodeSize) {
                mem_00925134();
            }
        }

        float* nodeData = (float*)(uintptr_t)lift_field<uint32_t>(nodeVec, 0x04);
        nodeData[index] = val;

        if (node == lift_field<uint32_t>(ebx, 0x04)) {
            mem_00925134();
        }
        node = *(uint32_t*)(uintptr_t)node;
    }

    return index;
}
} // namespace lift_0065E260

// [0x0065B140]
namespace lift_0065B140 {
// @name resetTriangularPairTable
// @summary Iterates over all pairs of elements in vector at +0x08 (stride 0x20) and resets their triangular table entry at +0x34.
// @field +0x08 uint8_t* field_0x08
// @field +0x0C uint8_t* field_0x0c
// @field +0x10 uint8_t* field_0x10
// @field +0x34 const uint32_t* field_0x34


extern uint32_t ext_007CCEC0(const uint32_t* self, uint32_t a, uint32_t b);
extern void ext_007CCB00(uint32_t elem, uint32_t value);

extern void* mem_00925134;

void __thiscall sub_0065B140(void* self) {
    using InvalidParamFn = void (__cdecl*)();
    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);

    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x08;
    uint8_t* first1 = lift_field<uint8_t*>(self, 0x0C);
    if (first1 > lift_field<uint8_t*>(self, 0x10)) {
        invalid_param();
    }

    uint8_t* last1 = lift_field<uint8_t*>(vec, 0x08);
    if (lift_field<uint8_t*>(vec, 0x04) > last1) {
        invalid_param();
    }

    for (uint8_t* it1 = first1; ; it1 += 0x20) {
        if (vec == nullptr) {
            invalid_param();
        }
        if (it1 == last1) {
            break;
        }

        uint8_t* first2 = lift_field<uint8_t*>(vec, 0x04);
        if (first2 > lift_field<uint8_t*>(vec, 0x08)) {
            invalid_param();
        }
        uint8_t* last2 = lift_field<uint8_t*>(vec, 0x08);
        if (lift_field<uint8_t*>(vec, 0x04) > last2) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }

        for (uint8_t* it2 = first2; ; it2 += 0x20) {
            if (vec == nullptr) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (it2 == last2) {
                break;
            }
            if (vec == nullptr) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (it2 >= lift_field<uint8_t*>(vec, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (vec == nullptr) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (it1 >= lift_field<uint8_t*>(vec, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }

            uint32_t b = lift_field<uint32_t>(it2, 0x1C);
            uint32_t a = lift_field<uint32_t>(it1, 0x1C);
            const uint32_t* table = lift_field<const uint32_t*>(self, 0x34);
            uint32_t elem = ext_007CCEC0(table, a, b);
            ext_007CCB00(elem, 0);

            if (it2 >= lift_field<uint8_t*>(vec, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
        }

        if (vec == nullptr) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
        if (it1 >= lift_field<uint8_t*>(vec, 0x08)) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
    }
}
} // namespace lift_0065B140

// [0x0065B250]
namespace lift_0065B250 {
// @name updateTriangularPairTable
// @summary Iterates over all pairs of elements in vector at +0x08 and calls ext_007CCB00(ext_007CCEC0(field_0x34, a.id, b.id), 2).
// @field Unknown +0x08 uint8_t[0x10] field_0x08
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x34 const uint32_t* field_0x34


extern uint32_t __cdecl ext_007CCEC0(const uint32_t* self, uint32_t a, uint32_t b);
extern void __cdecl ext_007CCB00(uint32_t elem, uint32_t flag);

extern void* mem_00925134;

void __thiscall sub_0065B250(void* self) {
    using InvalidParamFn = void (__cdecl*)();
    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);

    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x08;
    uint8_t* first = lift_field<uint8_t*>(vec, 0x04);
    if (first > lift_field<uint8_t*>(vec, 0x08)) {
        invalid_param();
    }

    uint8_t* last = lift_field<uint8_t*>(vec, 0x08);
    if (lift_field<uint8_t*>(vec, 0x04) > last) {
        invalid_param();
    }

    for (uint8_t* it1 = first; ; it1 += 0x20) {
        if (vec == nullptr) {
            invalid_param();
        }
        if (it1 == last) {
            break;
        }

        uint8_t* inner_first = lift_field<uint8_t*>(vec, 0x04);
        if (inner_first > lift_field<uint8_t*>(vec, 0x08)) {
            invalid_param();
        }

        uint8_t* inner_last = lift_field<uint8_t*>(vec, 0x08);
        if (lift_field<uint8_t*>(vec, 0x04) > inner_last) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }

        for (uint8_t* it2 = inner_first; ; it2 += 0x20) {
            if (vec == nullptr) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (it2 == inner_last) {
                break;
            }

            if (vec == nullptr) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (it2 >= lift_field<uint8_t*>(vec, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (vec == nullptr) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            if (it1 >= lift_field<uint8_t*>(vec, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }

            uint32_t id2 = lift_field<uint32_t>(it2, 0x1C);
            uint32_t id1 = lift_field<uint32_t>(it1, 0x1C);
            const uint32_t* table = lift_field<const uint32_t*>(self, 0x34);
            uint32_t elem = ext_007CCEC0(table, id1, id2);
            ext_007CCB00(elem, 2);

            if (it2 >= lift_field<uint8_t*>(vec, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
        }

        if (vec == nullptr) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
        if (it1 >= lift_field<uint8_t*>(vec, 0x08)) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
    }
}
} // namespace lift_0065B250

// [0x0051A890] sub_0051A890 (259 bytes)
namespace lift_0051A890 {
// CRT _invalid_parameter_noinfo IAT slot (metadata reference only).
extern int mem_00925134;

// @name seekFloatKeyFloorStride20_0051A890
// @summary Advances the cursor iterator (arg2) to the last 20-byte-strided float key in sorted range (arg1) that is <= (x + y), resetting to range begin when the key is below the current cursor.
// @field FloatKeyRange20 +0x04 float* field_0x04
// @field FloatKeyRange20 +0x08 float* field_0x08
// @field FloatKeyIter20 +0x00 void* field_0x00
// @field FloatKeyIter20 +0x04 float* field_0x04
void __cdecl fn_0051A890(void* range, void* iter, float x, float y) {
    // The MSVC CRT _invalid_parameter_noinfo checks from the original are
    // omitted: they only fire on corrupt iterator state.
    (void)&mem_00925134;
    const float key = x + y;

    if (key < *lift_field<float*>(iter, 4)) {
        lift_field<void*>(iter, 0) = range;
        lift_field<float*>(iter, 4) = lift_field<float*>(range, 4);
    }

    void* owner = lift_field<void*>(iter, 0);
    float* pos = lift_field<float*>(iter, 4);
    float* const end = lift_field<float*>(range, 8);

    while (pos != end) {
        float* next = pos + 5; // 20-byte (0x14) stride
        if (next == end || key < *next) {
            lift_field<void*>(iter, 0) = owner;
            lift_field<float*>(iter, 4) = pos;
            return;
        }
        pos = next;
    }
}
} // namespace lift_0051A890

// [0x0051A2D0] sub_0051A2D0 (265 bytes)
namespace lift_0051A2D0 {
// Not lifted: sub_004868F0 (100B). cdecl, three double arguments, bool result in al.
extern uint8_t ext_004868F0(double x, double y, double z);
// Known callee 0x004766A0: formatIntWithLiteralAffixes
extern void* __cdecl ext_004766A0(void* dest, int32_t value);
// Known callee 0x00476630: constructStdStringFromCStr
extern void* __cdecl ext_00476630(void* out, const char* s);
// Known callee 0x00486880: formatDoubleToString
extern void* __cdecl ext_00486880(void* out_str, double val);
// Known callee 0x004765B0: sub_004765B0_ctor
extern void* ext_004765B0(void* self, const void* arg1, const void* arg2, const void* arg3);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* exception, const void* throwInfo);
// IAT slot for MSVCP80 std::operator+(const std::string&, const std::string&) (cdecl, sret).
extern int mem_00924FD0;

static constexpr std::size_t kStdStringSize = 0x1C;
static constexpr std::size_t kExceptionSize = 0x74;
static constexpr std::uintptr_t kThrowInfoVA = 0x009DFD38u;

// @name NMData::AnimationEventData::checkRangeWithIndexOrThrow
// @class NMData::AnimationEventData
// @summary Validates (a, b, self->field_0x00) via sub_004868F0; on failure, formats a, b, and msg + formatted index into an exception object and throws it.
// @field Unknown +0x00 double field_0x00
void fn_0051A2D0(void* self, float a, float b, const char* msg, int32_t index) {
    using StrOpPlus_t = void* (__cdecl*)(void* out, const void* lhs, const void* rhs);

    const double d = lift_field<double>(self, 0x00);
    if (ext_004868F0(static_cast<double>(a), static_cast<double>(b), d) != 0) {
        return;
    }

    alignas(8) uint8_t strSuffix[kStdStringSize];
    alignas(8) uint8_t strMsg[kStdStringSize];
    alignas(8) uint8_t strCombined[kStdStringSize];
    alignas(8) uint8_t strB[kStdStringSize];
    alignas(8) uint8_t strA[kStdStringSize];
    alignas(8) uint8_t exception[kExceptionSize];

    void* const suffixPtr = ext_004766A0(strSuffix, index);
    void* const msgPtr = ext_00476630(strMsg, msg);

    auto strOpPlus = *reinterpret_cast<StrOpPlus_t*>(&mem_00924FD0);
    void* const combinedPtr = strOpPlus(strCombined, msgPtr, suffixPtr);

    void* const strBPtr = ext_00486880(strB, static_cast<double>(b));
    void* const strAPtr = ext_00486880(strA, static_cast<double>(a));

    ext_004765B0(exception, strAPtr, strBPtr, combinedPtr);
    ext_006A6DD2(exception, reinterpret_cast<const void*>(kThrowInfoVA));
}
} // namespace lift_0051A2D0

// [0x0065D5B0]
namespace lift_0065D5B0 {
extern void* mem_00925134;
extern void __thiscall ext_0065D130(void* self);

// @name SeekListIteratorAndMaybeNotify
// @summary Advances or rewinds an embedded checked list iterator to match a target int32 key and optionally notifies
// @field Self +0x60 uint8_t containerBase
// @field Self +0x64 void* listHead
// @field Self +0x74 void* iterContainer
// @field Self +0x78 void* iterNode
void __thiscall fn_0065D5B0(void* self, int32_t targetKey, uint8_t notifyFlag) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto check_deref = [&]() {
        void* cont = lift_field<void*>(self, 0x74);
        if (!cont) {
            invalid_param();
            cont = lift_field<void*>(self, 0x74);
        }
        void* node = lift_field<void*>(self, 0x78);
        if (node == lift_field<void*>(cont, 0x04)) {
            invalid_param();
        }
    };

    check_deref();
    void* cur = lift_field<void*>(self, 0x78);
    void* expectedCont = static_cast<uint8_t*>(self) + 0x60;

    if (targetKey > lift_field<int32_t>(cur, 0x08)) {
        void* head = lift_field<void*>(self, 0x64);
        void* lastNode = lift_field<void*>(head, 0x04);
        if (lastNode == head) {
            invalid_param();
        }

        while (true) {
            void* cont = lift_field<void*>(self, 0x74);
            if (!cont || cont != expectedCont) {
                invalid_param();
            }
            if (lift_field<void*>(self, 0x78) == lastNode) {
                break;
            }
            check_deref();
            if (targetKey <= lift_field<int32_t>(lift_field<void*>(self, 0x78), 0x08)) {
                break;
            }
            check_deref();
            void* next = lift_field<void*>(lift_field<void*>(self, 0x78), 0x00);
            lift_field<void*>(self, 0x78) = next;
        }
    } else {
        while (true) {
            void* head = lift_field<void*>(expectedCont, 0x04);
            void* firstNode = lift_field<void*>(head, 0x00);
            void* cont = lift_field<void*>(self, 0x74);
            if (!cont || cont != expectedCont) {
                invalid_param();
            }
            if (lift_field<void*>(self, 0x78) == firstNode) {
                break;
            }
            check_deref();
            if (targetKey >= lift_field<int32_t>(lift_field<void*>(self, 0x78), 0x08)) {
                break;
            }
            if (!lift_field<void*>(self, 0x74)) {
                invalid_param();
            }
            void* prev = lift_field<void*>(lift_field<void*>(self, 0x78), 0x04);
            void* curCont = lift_field<void*>(self, 0x74);
            lift_field<void*>(self, 0x78) = prev;
            if (prev == lift_field<void*>(curCont, 0x04)) {
                invalid_param();
            }
        }
    }

    if (notifyFlag != 0) {
        ext_0065D130(self);
    }
}
} // namespace lift_0065D5B0

// [0x00658D50] sub_00658D50 (302 bytes)
namespace lift_00658D50 {
// Known callee 0x007C6780: getFlag1C4Bit0 (Returns bit 0 of the dword at +0x1C4 of the object; cdecl, one stack argument.)
extern int ext_007C6780(void* self);
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged.)
extern uint32_t ext_007D8700(uint32_t arg0);
// Known callee 0x007C9300: sub_007C9300_getIndexedField94 (Returns the 32-bit entry at index idx of the 4-byte array stored at +0x94 in the object.)
uint32_t sub_007C9300_getIndexedField94(const void* self, uint32_t idx);
// Known callee 0x007C9480: sub_007C9480_virtualSlot0xA8Thunk (Forwards the call to the function pointer stored at self+0xa8, passing self unchanged; returns the callee's result.)
extern uint32_t ext_007C9480(void* self);
// Known callee 0x007C9500: sub_007C9500 (78B, not lifted yet). Called with (obj, 3 floats); callee-cleans its 16 bytes of arguments.
extern void ext_007C9500(void* obj, float a, float b, float c);
// Known callee 0x007C9720: sub_007C9720 (126B, not lifted yet). Called with (obj, 6 floats) and caller-cleaned (add esp, 0x1c).
extern void ext_007C9720(void* obj, float a, float b, float c, float d, float e, float f);

static inline void* asPtr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name refreshFlagAndSubmitIdentity
// @class RelationshipHinge
// @summary Re-reads the flag from +0x68 via getFlag1C4Bit0 and, when it changed, caches it at +0x6C and submits an identity 4x4 float matrix to the object's vtable slot +0xBC along with the derived sub-objects.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6C
void fn_00658D50(void* self) {
    uint32_t& field64 = lift_field<uint32_t>(self, 0x64);
    uint32_t& field68 = lift_field<uint32_t>(self, 0x68);
    uint32_t& field6C = lift_field<uint32_t>(self, 0x6C);

    uint32_t flag = static_cast<uint32_t>(ext_007C6780(asPtr(field68)));
    if (flag == field6C) {
        return;
    }

    uint32_t obj = ext_007D8700(field64);
    (void)sub_007C9300_getIndexedField94(asPtr(obj), 0);

    // Identity 4x4 matrix in row-major order, passed by pointer to the vtable method.
    float m[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };

    // vtable slot +0xBC, called with self as this (ECX) and &m as one stack argument.
    const uint32_t vtableAddr = lift_field<uint32_t>(self, 0x00);
    const uint32_t slotAddr = lift_field<uint32_t>(asPtr(vtableAddr), 0xBC);
    auto vcall = reinterpret_cast<void (*)(void* self, float* mat)>(
        static_cast<uintptr_t>(slotAddr));
    vcall(self, m);

    field6C = static_cast<uint32_t>(ext_007C6780(asPtr(field68)));

    uint32_t fwd = ext_007D8700(field64);
    (void)ext_007C9480(asPtr(fwd));

    uint32_t obj3 = ext_007D8700(field64);
    ext_007C9500(asPtr(obj3), m[11], m[12], m[13]);

    ext_007C9720(asPtr(obj), m[0], m[1], m[2], m[4], m[5], m[6]);
}
} // namespace lift_00658D50

// [0x0065FD10] sub_0065FD10 (313 bytes)
namespace lift_0065FD10 {
// Callee 0x004C72D0: CopyRangeBackward_004C72D0 (copies [first,last) of 0x20-byte elements so they end at d_last)
extern uint8_t* ext_004C72D0(uint8_t* first, uint8_t* last, uint8_t* d_last);

// MSVCP80 IAT slots (indirect calls through the slot's stored function pointer)
extern void* mem_00924EF4; // operator<(const basic_string&, const basic_string&)  cdecl
extern void* mem_00924FE0; // basic_string(const basic_string&)                    thiscall
extern void* mem_00924FDC; // basic_string::operator=(const basic_string&)        thiscall
extern void* mem_00924FF4; // basic_string::~basic_string()                       thiscall

// @name InsertionSortKeyedRange
// @summary Insertion-sorts a range of 32-byte elements in [first, last) by their std::string key at +0x00, carrying the uint32 at +0x1c along with each key
// @field Element +0x00 std::string field_0x00
// @field Element +0x1c uint32_t field_0x1c
void fn_0065FD10(void* first_, void* last_) {
    constexpr std::ptrdiff_t kElem  = 0x20;
    constexpr std::ptrdiff_t kIntOff = 0x1c;
    constexpr std::ptrdiff_t kKeyOff = 0x00;
    (void)kKeyOff;

    using LessFn   = bool (*)(const void*, const void*);
    using CopyFn   = void (*)(void* self, const void* other);
    using AssignFn = void* (*)(void* self, const void* other);
    using DtorFn   = void (*)(void* self);

    auto less   = *reinterpret_cast<LessFn*>(&mem_00924EF4);
    auto copy   = *reinterpret_cast<CopyFn*>(&mem_00924FE0);
    auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
    auto dtor   = *reinterpret_cast<DtorFn*>(&mem_00924FF4);

    uint8_t* first = static_cast<uint8_t*>(first_);
    uint8_t* last  = static_cast<uint8_t*>(last_);

    if (first == last) {
        return;
    }
    if (first + kElem == last) {
        return;
    }

    for (uint8_t* i = first + kElem; i != last; i += kElem) {
        alignas(4) uint8_t key[0x1c];
        copy(key, i);
        uint32_t saved = *reinterpret_cast<uint32_t*>(i + kIntOff);

        if (less(key, first)) {
            // Key precedes the first element: shift [first, i) forward by one slot
            // (copy-backward ending at i + kElem), then drop the key into the first slot.
            ext_004C72D0(first, i, i + kElem);
            assign(first, key);
            *reinterpret_cast<uint32_t*>(first + kIntOff) = saved;
        } else {
            // Unguarded linear insert: walk back while key < *prev.
            uint8_t* cur  = i;
            uint8_t* prev = i - kElem;
            if (less(key, prev)) {
                do {
                    assign(cur, prev);
                    *reinterpret_cast<uint32_t*>(cur + kIntOff) =
                        *reinterpret_cast<uint32_t*>(prev + kIntOff);
                    cur = prev;
                    prev -= kElem;
                } while (less(key, prev));
            }
            assign(cur, key);
            *reinterpret_cast<uint32_t*>(cur + kIntOff) = saved;
        }
        dtor(key);
    }
}
} // namespace lift_0065FD10

// [0x006501E0]
namespace lift_006501E0 {
extern uint32_t ext_007D8700(uint32_t arg0);
extern void ext_007C93E0(uint32_t arg0, int32_t arg1, float* out0, float* out1);
extern float* __thiscall ext_0067B7F0(void* self);
extern void __thiscall ext_00554490(void* self, const float* src);

// @name SkeletalJoint::vfunc_006501E0
// @class SkeletalJoint
// @summary Builds two orthonormal-style 3x3 frames from this+0x64 via callee helpers and multiplies out by the transposed local frame.
// @field SkeletalJoint +0x64 uint32_t field_0x64
void __thiscall fn_006501E0(void* self, float* out) {
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    float v[3] = {0.0f, 0.0f, 0.0f};

    const uint32_t val1 = ext_007D8700(lift_field<uint32_t>(self, 0x64));
    ext_007C93E0(val1, 1, &mat[0], &mat[3]);

    const uint32_t val2 = ext_007D8700(lift_field<uint32_t>(self, 0x64));
    ext_007C93E0(val2, 0, out, out + 3);

    v[0] = mat[1] * mat[5] - mat[2] * mat[4];
    v[1] = mat[2] * mat[3] - mat[5] * mat[0];
    v[2] = mat[0] * mat[4] - mat[3] * mat[1];
    float* res1 = ext_0067B7F0(v);
    mat[6] = res1[0];
    mat[7] = res1[1];
    mat[8] = res1[2];

    v[0] = out[1] * out[5] - out[2] * out[4];
    v[1] = out[2] * out[3] - out[5] * out[0];
    v[2] = out[0] * out[4] - out[3] * out[1];
    float* res2 = ext_0067B7F0(v);
    out[6] = res2[0];
    out[7] = res2[1];
    out[8] = res2[2];

    ext_00554490(out, mat);
}
} // namespace lift_006501E0

// [0x0065A910]
namespace lift_0065A910 {
float __cdecl ext_007C5F90(void* obj);
    void __cdecl ext_007C6330(void* obj, float val);
    void __cdecl ext_007CA1A0(float a, float b, float* out);
    void __cdecl ext_007C6490(void* obj, const float* mat);
    extern const uint32_t mem_00984824;

// @name initBodyInertiaAndComputeMassRatio
// @summary Initializes a body's inertia and mass properties with FLT_MAX and returns mat[0] divided by ext_007C5F90.
// @field Body +0x00 void* field_0x00
float __thiscall fn_0065A910(void* self) {
    void* obj = lift_field<void*>(self, 0x00);
    (void)ext_007C5F90(obj);

    float max_f = *reinterpret_cast<const float*>(&mem_00984824);
    ext_007C6330(lift_field<void*>(self, 0x00), max_f);

    float mat[9];
    ext_007CA1A0(max_f, max_f, mat);
    ext_007C6490(lift_field<void*>(self, 0x00), mat);

    double d = static_cast<double>(mat[0]);
    float denom = ext_007C5F90(lift_field<void*>(self, 0x00));
    return static_cast<float>(d / static_cast<double>(denom));
}
} // namespace lift_0065A910

// [0x0065AB40]
namespace lift_0065AB40 {
float __thiscall ext_005B11E0(void* self, int32_t index);
void __cdecl ext_007C6330(void* body, float mass);
void __cdecl ext_007CA1E0(float mass, float dimX, float dimY, float dimZ, void* out);
void __cdecl ext_007C6490(void* body, const float* mat);
extern const double mem_00928E78;

// @name SetCylinderBodyMassAndInertia
// @class PhysicsBodyWrapper
// @summary Computes mass from shape volume and density, sets body mass, and updates box-approximated inertia tensor.
// @field PhysicsBodyWrapper +0x00 void* body
void __thiscall fn_0065AB40(void* self, void* shape, float density) {
    float dim0 = ext_005B11E0(shape, 0);
    float dim1 = ext_005B11E0(shape, 1);

    void* inner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(shape) + 0xC);
    auto vtable = *reinterpret_cast<uintptr_t**>(inner);
    using VolumeFn = float(__thiscall*)(void*, void*);
    auto getVolume = reinterpret_cast<VolumeFn>(vtable[3]);

    float mass = static_cast<float>(getVolume(inner, shape) * density * mem_00928E78);
    void* body = *reinterpret_cast<void**>(self);
    ext_007C6330(body, mass);

    float diameter = dim0 + dim0;
    float mat[12]{};
    ext_007CA1E0(mass, diameter, diameter, dim1, mat);
    ext_007C6490(*reinterpret_cast<void**>(self), mat);
}
} // namespace lift_0065AB40

// [0x0065ABE0]
namespace lift_0065ABE0 {
double mem_00928E78;

float __thiscall ext_005B11E0(void* self, int32_t index);
void __cdecl ext_007C6330(void* body, float mass);
void __cdecl ext_007CA1E0(float mass, float dimX, float dimY, float dimZ, void* out);
void __cdecl ext_007C6490(void* body, const float* mat);

// @name ComputeCapsuleInertiaAndMass
// @class CapsuleBody
// @summary Computes mass and box-approximated inertia tensor for a capsule shape and applies them to the physics body.
// @field CapsuleBody +0x00 void* body
// @field CapsuleShape +0x0c void* vtableObj
void __thiscall fn_0065ABE0(void* self, void* shape, float density) {
    float half_r = ext_005B11E0(shape, 0);
    float half_len = ext_005B11E0(shape, 1);

    void* vtable_obj = lift_field<void*>(shape, 0x0c);
    auto vtable = lift_field<void**>(vtable_obj, 0x00);
    using GetVolumeFn = float(__thiscall*)(void*, void*);
    auto get_volume = reinterpret_cast<GetVolumeFn>(vtable[3]);
    float volume = get_volume(vtable_obj, shape);

    float mass = static_cast<float>(volume * density * mem_00928E78);
    void* body = lift_field<void*>(self, 0x00);
    ext_007C6330(body, mass);

    float diameter = half_r + half_r;
    float length = diameter + half_len;
    float inertia[12];
    ext_007CA1E0(mass, diameter, diameter, length, inertia);

    body = lift_field<void*>(self, 0x00);
    ext_007C6490(body, inertia);
}
} // namespace lift_0065ABE0

// [0x0065B3C0]
namespace lift_0065B3C0 {
extern void (*mem_00925134)();
extern int (*mem_009251EC)(void*, size_t, const void*, size_t);
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
extern uint32_t __cdecl ext_007C6FF0(void* self);
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr);

// @name clearAndRebuildActiveNodes
// @summary Clears active-node flag (+0x46) and neighbor list (+0x48) for all nodes in +0x18..+0x20, erases the vector, then rebuilds active nodes and neighbor lists from +0x34.
// @field Self +0x18 uint8_t vecHeader
// @field Self +0x1C uint32_t* vecBegin
// @field Self +0x20 uint32_t* vecEnd
// @field Self +0x34 uint8_t* field_0x34

void __thiscall sub_0065B3C0(void* self) {
    uint8_t* selfBytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* vec = selfBytes + 0x18;
    uint32_t*& vecBegin = *reinterpret_cast<uint32_t**>(vec + 0x4);
    uint32_t*& vecEnd = *reinterpret_cast<uint32_t**>(vec + 0x8);

    uint32_t* cursor = vecBegin;
    if (cursor > vecEnd) {
        mem_00925134();
    }

    uint32_t* endSnapshot = vecEnd;
    if (vecBegin > endSnapshot) {
        mem_00925134();
    }

    while (cursor != endSnapshot) {
        if (cursor >= vecEnd) {
            mem_00925134();
        }
        uint8_t* item = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cursor));
        item[0x46] = 0;

        if (cursor >= vecEnd) {
            mem_00925134();
        }
        item = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cursor));
        uint8_t* itemVec = item + 0x48;
        uint32_t* itemVecBegin = *reinterpret_cast<uint32_t**>(itemVec + 0x4);
        uint32_t*& itemVecEnd = *reinterpret_cast<uint32_t**>(itemVec + 0x8);
        uint32_t* itemVecEndSnapshot = itemVecEnd;
        if (itemVecBegin > itemVecEndSnapshot) {
            mem_00925134();
        }
        itemVecBegin = *reinterpret_cast<uint32_t**>(itemVec + 0x4);
        if (itemVecBegin > itemVecEnd) {
            mem_00925134();
        }
        if (itemVecBegin != itemVecEndSnapshot) {
            int32_t n = static_cast<int32_t>(itemVecEnd - itemVecEndSnapshot);
            uint32_t* newLast = itemVecBegin + n;
            if (n > 0) {
                size_t bytes = static_cast<size_t>(n) * 4;
                mem_009251EC(itemVecBegin, bytes, itemVecEndSnapshot, bytes);
            }
            itemVecEnd = newLast;
        }

        if (cursor >= vecEnd) {
            mem_00925134();
        }
        ++cursor;
    }

    uint32_t* delLast = vecEnd;
    if (vecBegin > delLast) {
        mem_00925134();
    }
    uint32_t* delFirst = vecBegin;
    if (delFirst > vecEnd) {
        mem_00925134();
    }
    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec, reinterpret_cast<int32_t*>(delFirst), vec, reinterpret_cast<int32_t*>(delLast));

    uint8_t* obj34 = *reinterpret_cast<uint8_t**>(selfBytes + 0x34);
    int32_t count = *reinterpret_cast<int32_t*>(obj34 + 0x14);
    uint8_t* arr = *reinterpret_cast<uint8_t**>(obj34 + 0x10);
    if (count > 0) {
        for (int32_t i = 0; i < count; ++i, arr += 0x20) {
            if (*reinterpret_cast<uint32_t*>(arr + 0x1C) != 0) {
                uint32_t* pair = *reinterpret_cast<uint32_t**>(arr);
                uint32_t nodeA = ext_007C6FF0(reinterpret_cast<void*>(static_cast<uintptr_t>(pair[0])));
                uint32_t nodeB = ext_007C6FF0(reinterpret_cast<void*>(static_cast<uintptr_t>(pair[1])));

                uint8_t* nodeABytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(nodeA));
                uint8_t* nodeBBytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(nodeB));

                nodeABytes[0x46] = 1;
                uint32_t valB = nodeB;
                ext_0041A920(nodeABytes + 0x48, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&valB)));
                ext_0041A920(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&valB)));

                nodeBBytes[0x46] = 1;
                uint32_t valA = nodeA;
                ext_0041A920(nodeBBytes + 0x48, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&valA)));
                ext_0041A920(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&valA)));
            }
        }
    }
}
} // namespace lift_0065B3C0

// [0x0065FFE0]
namespace lift_0065FFE0 {
extern void ext_0065FC80(void*, void*, void*);
extern void ext_0065F850(void*, void*);
extern uint32_t mem_00924EF4;

// @name std::_Unguarded_partition<std::string*>
// @summary 3-way partitions a range of std::string elements around a median pivot
void* __cdecl sub_0065FFE0(void* out_pair, void* first, void* last) {
    using cmp_fn = uint8_t(__cdecl*)(const void*, const void*);
    auto cmp = reinterpret_cast<cmp_fn>(mem_00924EF4);

    uint8_t* first_b = static_cast<uint8_t*>(first);
    uint8_t* last_b = static_cast<uint8_t*>(last);

    int32_t count = static_cast<int32_t>(last_b - first_b) >> 5;
    uint8_t* pmid = first_b + ((count / 2) << 5);
    ext_0065FC80(first_b, pmid, last_b - 0x20);

    uint8_t* pfirst = pmid;
    uint8_t* plast = pmid + 0x20;

    while (first_b < pfirst) {
        uint8_t* prev = pfirst - 0x20;
        if (cmp(prev, pfirst) || cmp(pfirst, prev)) {
            break;
        }
        pfirst = prev;
    }

    while (plast < last_b) {
        if (cmp(plast, pfirst) || cmp(pfirst, plast)) {
            break;
        }
        plast += 0x20;
    }

    uint8_t* glast = pfirst;
    uint8_t* gfirst = plast;

    for (;;) {
        for (; gfirst < last_b; gfirst += 0x20) {
            if (cmp(pfirst, gfirst)) {
                continue;
            }
            if (cmp(gfirst, pfirst)) {
                break;
            }
            ext_0065F850(plast, gfirst);
            plast += 0x20;
        }

        uint8_t* glast_saved = glast;
        if (glast > first_b) {
            for (;;) {
                uint8_t* prev_g = glast - 0x20;
                if (cmp(prev_g, pfirst)) {
                    glast = prev_g;
                    glast_saved -= 0x20;
                    if (first_b >= glast_saved) {
                        glast = glast_saved;
                        break;
                    }
                } else if (cmp(pfirst, prev_g)) {
                    glast = glast_saved;
                    break;
                } else {
                    pfirst -= 0x20;
                    ext_0065F850(pfirst, prev_g);
                    glast = prev_g;
                    glast_saved -= 0x20;
                    if (first_b >= glast_saved) {
                        glast = glast_saved;
                        break;
                    }
                }
            }
        }

        if (glast == first_b) {
            if (gfirst == last_b) {
                uint32_t* out = static_cast<uint32_t*>(out_pair);
                out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pfirst));
                out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(plast));
                return out_pair;
            }
            if (plast != gfirst) {
                ext_0065F850(pfirst, plast);
            }
            ext_0065F850(pfirst, gfirst);
            plast += 0x20;
            pfirst += 0x20;
            gfirst += 0x20;
        } else {
            glast -= 0x20;
            if (gfirst == last_b) {
                pfirst -= 0x20;
                if (glast != pfirst) {
                    ext_0065F850(glast, pfirst);
                }
                plast -= 0x20;
                ext_0065F850(pfirst, plast);
            } else {
                ext_0065F850(gfirst, glast);
                gfirst += 0x20;
            }
        }
    }
}
} // namespace lift_0065FFE0

// [0x0065C3F0]
namespace lift_0065C3F0 {
extern void __thiscall ext_0067E990(void* self, uint32_t arg0);
extern void __cdecl ext_007C9AA0(void* self, float x, float y, float z, int32_t flag);
extern void __thiscall ext_0067DAD0(void* self, float* out_mat3);
extern void __thiscall ext_00694330(void* self, const float* src);
extern void __thiscall ext_006944D0(void* self, void* src);
extern void __cdecl ext_007C9AE0(void* self, float x, float y, float z, float w, uint32_t flag);

// @name RelationshipRPROJoint::updateTargetTransform
// @class RelationshipRPROJoint
// @summary Copies a 4x4 transform matrix, applies optional parent/child transforms, extracts position and quaternion rotation, and updates the target object.
// @field self +0x00 uint32_t field_0x00
// @field self +0x04 uint32_t field_0x04
// @field self +0x08 uint8_t flag
// @field self +0x0C float[16] matrix
// @field self +0x3C float pos_x
// @field self +0x40 float pos_y
// @field self +0x44 float pos_z
// @field self +0x8C void* target
void __thiscall fn_0065C3F0(void* self, const float* src_mat) {
    float local_mat[16];
    for (int i = 0; i < 16; ++i) {
        local_mat[i] = src_mat[i];
    }

    float* self_mat = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x0C);
    for (int i = 0; i < 16; ++i) {
        self_mat[i] = local_mat[i];
    }

    uint32_t field0 = lift_field<uint32_t>(self, 0x00);
    if (field0 != 0) {
        ext_0067E990(self_mat, field0);
    }

    uint32_t field4 = lift_field<uint32_t>(self, 0x04);
    ext_0067E990(local_mat, field4);

    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    void* target = lift_field<void*>(self, 0x8C);
    ext_007C9AA0(
        target,
        lift_field<float>(self, 0x3C),
        lift_field<float>(self, 0x40),
        lift_field<float>(self, 0x44),
        1
    );

    uint8_t flag = lift_field<uint8_t>(self, 0x08);
    if (flag == 0) {
        float m[9] = {
            1.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 1.0f
        };
        ext_0067DAD0(self_mat, m);

        float m_copy[9];
        for (int i = 0; i < 9; ++i) {
            m_copy[i] = m[i];
        }
        m[1] = m_copy[3];
        m[2] = m_copy[6];
        m[3] = m_copy[1];
        m[5] = m_copy[7];
        m[6] = m_copy[2];
        m[7] = m_copy[5];

        ext_00694330(quat, m);
    } else {
        ext_006944D0(quat, self_mat);
        ext_007C9AA0(
            lift_field<void*>(self, 0x8C),
            local_mat[12],
            local_mat[13],
            local_mat[14],
            0
        );
    }

    ext_007C9AE0(
        lift_field<void*>(self, 0x8C),
        quat[0],
        quat[1],
        quat[2],
        quat[3],
        static_cast<uint32_t>(lift_field<uint8_t>(self, 0x08))
    );
}
} // namespace lift_0065C3F0

// [0x0065F940]
namespace lift_0065F940 {
// @name PathResolver::resolveNamedProperty
// @class PathResolver
// @summary Resolves a named property or node via vtable lookups, dynamic_cast, and Pair_004ECB40 helpers.
// @field Unknown +0x48 Pair_0065F940 field_0x48
// @field Unknown +0x54 void* field_0x54

struct Pair_0065F940 {
    uint32_t val;
    void* obj;
};

extern void* __thiscall ext_0041CF00(void* self, void* src);
extern Pair_0065F940* __thiscall ext_004ECB40(const void* self, Pair_0065F940* out);
extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void* __cdecl ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* targetType, uint32_t isReference);

extern uint32_t mem_008B2698;
extern uint32_t mem_00A9FB04;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00B599BC;
extern uint32_t mem_00A9FB34;
extern uint32_t mem_00A31114;

static void release_pair_0065F940(Pair_0065F940* pair) {
    if (pair->obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(pair->obj);
        using ReleaseFn = void(__thiscall*)(void*, Pair_0065F940*);
        reinterpret_cast<ReleaseFn>(vtable[0x78 / 4])(pair->obj, pair);
    }
}

void* __thiscall fn_0065F940(void* self, void* arg1, void* arg2) {
    (void)mem_008B2698;
    using StrEqFn = bool(__cdecl*)(void*, uint32_t);
    StrEqFn str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));
    if (str_eq(arg2, mem_00A9FB04)) {
        void** vtable = *reinterpret_cast<void***>(arg1);
        using Vfunc10 = void*(__thiscall*)(void*, uint32_t);
        return reinterpret_cast<Vfunc10>(vtable[0x10 / 4])(arg1, 0);
    }

    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(base + 0x54) = arg1;

    void** arg1_vtable = *reinterpret_cast<void***>(arg1);
    using Vfunc04 = void*(__thiscall*)(void*, void*);
    void* res = reinterpret_cast<Vfunc04>(arg1_vtable[0x04 / 4])(arg1, arg2);
    if (res != nullptr) {
        *reinterpret_cast<void**>(base + 0x54) = res;
        return res;
    }

    Pair_0065F940 pair1{0, nullptr};
    Pair_0065F940 pair2{0, nullptr};
    Pair_0065F940 pair3{0, nullptr};

    using Vfunc08 = void(__thiscall*)(void*, void**, void*);
    reinterpret_cast<Vfunc08>(arg1_vtable[0x08 / 4])(arg1, &pair1.obj, arg2);

    if (pair1.obj != nullptr && reinterpret_cast<uintptr_t>(pair1.obj) != static_cast<uintptr_t>(mem_00B599BC)) {
        ext_0041CF00(&pair2, &pair1);

        void** p1_vtable = *reinterpret_cast<void***>(pair1.obj);
        using Vfunc90 = bool(__thiscall*)(void*);
        if (reinterpret_cast<Vfunc90>(p1_vtable[0x90 / 4])(pair1.obj)) {
            Pair_0065F940* tmp = ext_004ECB40(&pair1, &pair3);
            ext_0041CF50(&pair2, tmp);
            release_pair_0065F940(&pair3);
        }

        if (pair2.obj != nullptr && reinterpret_cast<uintptr_t>(pair2.obj) != static_cast<uintptr_t>(mem_00B599BC)) {
            void** p2_vtable = *reinterpret_cast<void***>(pair2.obj);
            using Vfunc34 = void*(__thiscall*)(void*, Pair_0065F940*);
            void* raw_ptr = reinterpret_cast<Vfunc34>(p2_vtable[0x34 / 4])(pair2.obj, &pair1);
            void* casted = ext_006A6E9E(raw_ptr, 0, &mem_00A31114, &mem_00A9FB34, 0);
            if (casted != nullptr) {
                ext_0041CF50(base + 0x48, &pair1);
                void** casted_vtable = *reinterpret_cast<void***>(casted);
                using Vfunc60 = void*(__thiscall*)(void*, Pair_0065F940*);
                res = reinterpret_cast<Vfunc60>(casted_vtable[0x60 / 4])(casted, &pair2);
            }
        }

        release_pair_0065F940(&pair2);
    }

    release_pair_0065F940(&pair1);
    return res;
}
} // namespace lift_0065F940

// [0x0065C590]
namespace lift_0065C590 {
extern uint32_t ext_007D8700(uint32_t arg0);
extern uint32_t ext_007C9480(void* self, uint32_t arg1, uint32_t arg0);
extern void __thiscall ext_0065C3F0(void* self, const float* src_mat);

// @name RelationshipRPROJoint::setMatrixAndUpdateTransform
// @class RelationshipRPROJoint
// @summary Forwards two arguments to a virtual slot on field_0x8c, copies a 4x4 matrix to +0x4c, and updates transform via ext_0065C3F0.
// @field Self +0x4c float[16] field_0x4c
// @field Self +0x8c void* field_0x8c
void __thiscall fn_0065C590(void* self, uint32_t arg0, uint32_t arg1, const float* src_mat) {
    void* target = reinterpret_cast<void*>(ext_007D8700(lift_field<uint32_t>(self, 0x8c)));
    ext_007C9480(target, arg1, arg0);
    std::memcpy(static_cast<uint8_t*>(self) + 0x4c, src_mat, 16 * sizeof(float));
    ext_0065C3F0(self, src_mat);
}
} // namespace lift_0065C590

// [0x0065C2C0]
namespace lift_0065C2C0 {
extern void* ext_007D8700(void*);
extern uint32_t ext_007C9260(void*);
extern void ext_007C9860(void*);
extern void ext_007C9930(void*);

// @name RelationshipRPROJoint::releaseField8C
// @class RelationshipRPROJoint
// @summary Removes and releases the object at +0x8C if non-null, then clears the pointer.
// @field Unknown +0x8C void* field_0x8C
void __thiscall sub_0065C2C0(void* self) {
    void* obj = lift_field<void*>(self, 0x8C);
    if (obj == nullptr) {
        return;
    }

    if (ext_007C9260(ext_007D8700(obj)) != 0) {
        ext_007C9860(ext_007D8700(lift_field<void*>(self, 0x8C)));
    }

    ext_007C9930(ext_007D8700(lift_field<void*>(self, 0x8C)));
    lift_field<void*>(self, 0x8C) = nullptr;
}
} // namespace lift_0065C2C0

// [0x0065E440]
namespace lift_0065E440 {
// @name appendUint32PropertyElement
// @summary Appends an element to a vector at +0x30 and updates each list node's vector at +0x4c with the element's vtable[0] uint32 value.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint32_t field_0x78


extern void ext_0041A920(void* self, uint32_t valuePtr);
extern void ext_004B69A0(void* self, uint32_t n, uint32_t value);
extern void (*mem_00925134)();

uint32_t __thiscall fn_0065E440(void* self, uint32_t arg0) {
    uint8_t* edi = (uint8_t*)self;
    uint8_t* esi = edi + 0x30;

    uint32_t begin = lift_field<uint32_t>(edi, 0x34);
    uint32_t index = 0;
    if (begin != 0) {
        int32_t end = lift_field<int32_t>(esi, 0x08);
        index = (uint32_t)((end - (int32_t)begin) >> 2);
    }

    ext_0041A920(esi, (uint32_t)(uintptr_t)&arg0);

    uint32_t field74 = lift_field<uint32_t>(edi, 0x74);
    uint32_t* sentinelPtr = (uint32_t*)(uintptr_t)lift_field<uint32_t>(edi, 0x64);
    uint32_t head = *sentinelPtr;
    uint8_t* ebx = edi + 0x60;

    if (field74 == 0 || field74 != (uint32_t)(uintptr_t)ebx) {
        mem_00925134();
    }

    if (lift_field<uint32_t>(edi, 0x78) == head) {
        return index;
    }

    void* obj = (void*)(uintptr_t)arg0;
    uint32_t* vtable = *(uint32_t**)obj;
    typedef uint32_t (__thiscall *VFn0)(void*);
    VFn0 fn0 = (VFn0)(uintptr_t)vtable[0];
    uint32_t val = fn0(obj);

    uint32_t vecBegin = lift_field<uint32_t>(esi, 0x04);
    uint32_t newSize = 0;
    if (vecBegin != 0) {
        int32_t vecEnd = lift_field<int32_t>(esi, 0x08);
        newSize = (uint32_t)((vecEnd - (int32_t)vecBegin) >> 2);
    }

    uint32_t* listSentinel = (uint32_t*)(uintptr_t)lift_field<uint32_t>(ebx, 0x04);
    uint32_t node = *listSentinel;

    while (true) {
        uint32_t sentinel = lift_field<uint32_t>(ebx, 0x04);
        if (node == sentinel) {
            break;
        }
        if (node == sentinel) {
            mem_00925134();
        }

        uint8_t* nodeVec = (uint8_t*)(uintptr_t)(node + 0x4c);
        ext_004B69A0(nodeVec, newSize, 0);

        uint32_t nodeVecBegin = lift_field<uint32_t>(nodeVec, 0x04);
        if (nodeVecBegin == 0) {
            mem_00925134();
        } else {
            int32_t nodeVecEnd = lift_field<int32_t>(nodeVec, 0x08);
            uint32_t nodeVecSize = (uint32_t)((nodeVecEnd - (int32_t)nodeVecBegin) >> 2);
            if (index >= nodeVecSize) {
                mem_00925134();
            }
        }

        uint32_t* data = (uint32_t*)(uintptr_t)lift_field<uint32_t>(nodeVec, 0x04);
        data[index] = val;

        if (node == lift_field<uint32_t>(ebx, 0x04)) {
            mem_00925134();
        }
        node = *(uint32_t*)(uintptr_t)node;
    }

    return index;
}
} // namespace lift_0065E440

// [0x0065E8A0]
namespace lift_0065E8A0 {
// @name call_resize
// @summary Copies uint32_t values from a vector of objects (via vtable[0]) into a target vector<uint32_t> at iterator->+0x4c
// @field Self +0x34 void* field_0x34
// @field Self +0x38 void* field_0x38


extern void (*mem_00925134)();
extern void ext_004B69A0(void* self, uint32_t n, uint32_t value);

void fn_0065E8A0(void* self, void* iter) {
    uint32_t iter_container = lift_field<uint32_t>(iter, 0x8);
    if (iter_container == 0) {
        mem_00925134();
        iter_container = lift_field<uint32_t>(iter, 0x8);
    }
    uint32_t iter_ptr = lift_field<uint32_t>(iter, 0xc);
    if (iter_ptr == lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(iter_container)), 0x4)) {
        mem_00925134();
    }

    void* dst_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(iter, 0xc)) + 0x4c);

    uint32_t src_begin = lift_field<uint32_t>(self, 0x34);
    int32_t count = 0;
    if (src_begin != 0) {
        uint32_t src_end = lift_field<uint32_t>(self, 0x38);
        count = static_cast<int32_t>(src_end - src_begin) >> 2;
    }

    ext_004B69A0(dst_vec, static_cast<uint32_t>(count), 0);

    for (int32_t i = 0; i < count; ++i) {
        uint32_t cur_begin = lift_field<uint32_t>(self, 0x34);
        if (cur_begin == 0) {
            mem_00925134();
        } else {
            uint32_t cur_end = lift_field<uint32_t>(self, 0x38);
            uint32_t cur_len = static_cast<uint32_t>(static_cast<int32_t>(cur_end - cur_begin) >> 2);
            if (static_cast<uint32_t>(i) >= cur_len) {
                mem_00925134();
            }
        }

        void** src_arr = lift_field<void**>(self, 0x34);
        void* obj = src_arr[i];
        if (obj != nullptr) {
            uint32_t b2 = lift_field<uint32_t>(self, 0x34);
            if (b2 == 0) {
                mem_00925134();
            } else {
                uint32_t e2 = lift_field<uint32_t>(self, 0x38);
                uint32_t l2 = static_cast<uint32_t>(static_cast<int32_t>(e2 - b2) >> 2);
                if (static_cast<uint32_t>(i) >= l2) {
                    mem_00925134();
                }
            }

            obj = lift_field<void**>(self, 0x34)[i];

            uint32_t dst_begin = lift_field<uint32_t>(dst_vec, 0x4);
            if (dst_begin == 0) {
                mem_00925134();
            } else {
                uint32_t dst_end = lift_field<uint32_t>(dst_vec, 0x8);
                uint32_t dst_len = static_cast<uint32_t>(static_cast<int32_t>(dst_end - dst_begin) >> 2);
                if (static_cast<uint32_t>(i) >= dst_len) {
                    mem_00925134();
                }
            }

            using GetValFn = uint32_t (*)(void*);
            void** vtable = *reinterpret_cast<void***>(obj);
            GetValFn get_val = reinterpret_cast<GetValFn>(vtable[0]);
            uint32_t val = get_val(obj);

            uint32_t* dst_arr = lift_field<uint32_t*>(dst_vec, 0x4);
            dst_arr[i] = val;
        }
    }
}
} // namespace lift_0065E8A0

// [0x0065E350]
namespace lift_0065E350 {
// @name VMCSModes::DefaultImplementation::appendUint8PropertyElement
// @class VMCSModes::DefaultImplementation
// @summary Appends an element to a vector at +0x40 and updates each list node's uint8 vector at +0x3c with the element's vtable[0] uint8 value.
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint32_t field_0x78


extern void ext_0041A920(void* self, uint32_t valuePtr);
extern void ext_00536600(void* self, uint32_t n, uint8_t value);
extern void (*mem_00925134)();

uint32_t __thiscall fn_0065E350(void* self, uint32_t arg0) {
    uint8_t* edi = (uint8_t*)self;
    uint8_t* esi = edi + 0x40;

    uint32_t begin = lift_field<uint32_t>(edi, 0x44);
    uint32_t index = 0;
    if (begin != 0) {
        int32_t end = lift_field<int32_t>(esi, 0x08);
        index = (uint32_t)((end - (int32_t)begin) >> 2);
    }

    ext_0041A920(esi, (uint32_t)(uintptr_t)&arg0);

    uint32_t field74 = lift_field<uint32_t>(edi, 0x74);
    uint32_t* sentinelPtr = (uint32_t*)(uintptr_t)lift_field<uint32_t>(edi, 0x64);
    uint32_t head = *sentinelPtr;
    uint8_t* ebp = edi + 0x60;

    if (field74 == 0 || field74 != (uint32_t)(uintptr_t)ebp) {
        mem_00925134();
    }

    if (lift_field<uint32_t>(edi, 0x78) == head) {
        return index;
    }

    void* obj = (void*)(uintptr_t)arg0;
    uint32_t* vtable = *(uint32_t**)obj;
    typedef uint8_t (__thiscall *VFn0)(void*);
    VFn0 fn0 = (VFn0)(uintptr_t)vtable[0];
    uint8_t val = fn0(obj);

    uint32_t vecBegin = lift_field<uint32_t>(esi, 0x04);
    uint32_t newSize = 0;
    if (vecBegin != 0) {
        int32_t vecEnd = lift_field<int32_t>(esi, 0x08);
        newSize = (uint32_t)((vecEnd - (int32_t)vecBegin) >> 2);
    }

    uint32_t* listSentinel = (uint32_t*)(uintptr_t)lift_field<uint32_t>(ebp, 0x04);
    uint32_t node = *listSentinel;

    while (true) {
        uint32_t curSentinel = lift_field<uint32_t>(ebp, 0x04);
        if (node == curSentinel) {
            break;
        }
        if (node == lift_field<uint32_t>(ebp, 0x04)) {
            mem_00925134();
        }

        uint8_t* nodeVec = (uint8_t*)(uintptr_t)(node + 0x3c);
        ext_00536600(nodeVec, newSize, 0);

        uint32_t nodeVecBegin = lift_field<uint32_t>(nodeVec, 0x04);
        if (nodeVecBegin == 0 || index >= (uint32_t)(lift_field<int32_t>(nodeVec, 0x08) - (int32_t)nodeVecBegin)) {
            mem_00925134();
        }

        uint8_t* dst = (uint8_t*)(uintptr_t)lift_field<uint32_t>(nodeVec, 0x04);
        dst[index] = val;

        if (node == lift_field<uint32_t>(ebp, 0x04)) {
            mem_00925134();
        }
        node = *(uint32_t*)(uintptr_t)node;
    }

    return index;
}
} // namespace lift_0065E350

// [0x0065E7B0]
namespace lift_0065E7B0 {
// @name call_resize
// @summary Copies bool values from a vector of objects (via vtable[0]) into a target vector<uint8_t> at iterator->+0x3c
// @field Self +0x44 void* field_0x44
// @field Self +0x48 void* field_0x48


extern void (*mem_00925134)();
extern void ext_00536600(void* self, uint32_t n, uint8_t value);

void fn_0065E7B0(void* self, void* iter) {
    uint32_t iter_container = lift_field<uint32_t>(iter, 0x8);
    if (iter_container == 0) {
        mem_00925134();
        iter_container = lift_field<uint32_t>(iter, 0x8);
    }
    uint32_t iter_ptr = lift_field<uint32_t>(iter, 0xc);
    if (iter_ptr == lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(iter_container)), 0x4)) {
        mem_00925134();
    }

    void* dst_vec = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(iter, 0xc)) + 0x3c);

    uint32_t src_begin = lift_field<uint32_t>(self, 0x44);
    int32_t count = 0;
    if (src_begin != 0) {
        uint32_t src_end = lift_field<uint32_t>(self, 0x48);
        count = static_cast<int32_t>(src_end - src_begin) >> 2;
    }

    ext_00536600(dst_vec, static_cast<uint32_t>(count), 0);

    for (int32_t i = 0; i < count; ++i) {
        uint32_t cur_begin = lift_field<uint32_t>(self, 0x44);
        if (cur_begin == 0) {
            mem_00925134();
        } else {
            uint32_t cur_end = lift_field<uint32_t>(self, 0x48);
            uint32_t cur_len = static_cast<uint32_t>(static_cast<int32_t>(cur_end - cur_begin) >> 2);
            if (static_cast<uint32_t>(i) >= cur_len) {
                mem_00925134();
            }
        }

        void** src_arr = lift_field<void**>(self, 0x44);
        void* obj = src_arr[i];
        if (obj != nullptr) {
            uint32_t b2 = lift_field<uint32_t>(self, 0x44);
            if (b2 == 0) {
                mem_00925134();
            } else {
                uint32_t e2 = lift_field<uint32_t>(self, 0x48);
                uint32_t l2 = static_cast<uint32_t>(static_cast<int32_t>(e2 - b2) >> 2);
                if (static_cast<uint32_t>(i) >= l2) {
                    mem_00925134();
                }
            }

            obj = lift_field<void**>(self, 0x44)[i];

            uint32_t dst_begin = lift_field<uint32_t>(dst_vec, 0x4);
            if (dst_begin == 0) {
                mem_00925134();
            } else {
                uint32_t dst_end = lift_field<uint32_t>(dst_vec, 0x8);
                if (static_cast<uint32_t>(i) >= dst_end - dst_begin) {
                    mem_00925134();
                }
            }

            using VFn0 = uint8_t (*)(void*);
            void** vtable = lift_field<void**>(obj, 0x0);
            VFn0 fn0 = reinterpret_cast<VFn0>(vtable[0]);
            uint8_t val = fn0(obj);

            uint8_t* dst_arr = lift_field<uint8_t*>(dst_vec, 0x4);
            dst_arr[i] = (val != 0) ? 1 : 0;
        }
    }
}
} // namespace lift_0065E7B0

// [0x00659EC0]
namespace lift_00659EC0 {
void ext_00401000(void* base, std::int32_t stride, std::int32_t count, void (*callback)(void*));
void* ext_0044CCC0(void* self);
int ext_007C6780(void* self);
std::uint32_t ext_007C9300(std::uint32_t self, std::uint32_t idx);
void ext_007C93A0(std::uint32_t self, std::uint32_t flag, float* v);
void ext_007C93E0(std::uint32_t h, std::uint32_t idx, float* a, float* b);
std::uint32_t ext_007C9480(std::uint32_t self);
void ext_007C9490(std::uint32_t self, std::int32_t flag, float x, float y, float z);
void ext_007C9550(std::uint32_t self, std::int32_t flag, float a, float b, float c, float d, float e, float f);
std::uint32_t ext_007D8700(std::uint32_t arg0);

// @name MagnetJoint::updateSubobjectBounds
// @class MagnetJoint
// @summary Refreshes per-subobject bounds/vectors via helper calls when the +0x70 flag state changed.
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x74 int field_0x74
void sub_00659EC0(void* self_) {
    std::uint8_t* self = static_cast<std::uint8_t*>(self_);
    void* p70 = *reinterpret_cast<void**>(self + 0x70);
    if (!p70) return;
    if (ext_007C6780(p70) == *reinterpret_cast<int*>(self + 0x74)) return;

    std::uint32_t h = ext_007D8700(*reinterpret_cast<std::uint32_t*>(self + 0x6c));
    std::uint32_t idx = ext_007C9300(h, 0);

    float a[6];
    float b[6];
    ext_00401000(a, 12, 2, reinterpret_cast<void (*)(void*)>(ext_0044CCC0));
    ext_00401000(b, 12, 2, reinterpret_cast<void (*)(void*)>(ext_0044CCC0));

    float z1[3] = {0.0f, 0.0f, 0.0f};
    float z2[3] = {0.0f, 0.0f, 0.0f};

    ext_007C93E0(h, 0, &a[0], &a[3]);
    ext_007C93A0(h, 0, z1);
    ext_007C93E0(h, 1, &b[0], &b[3]);
    ext_007C93A0(h, 1, z2);

    int r = ext_007C6780(*reinterpret_cast<void**>(self + 0x70));
    *reinterpret_cast<int*>(self + 0x74) = r;
    std::uint32_t arg = *reinterpret_cast<std::uint32_t*>(self + 0x6c);
    (void)idx;
    ext_007C9480(ext_007D8700(arg));

    ext_007C9550(h, 0, a[0], a[1], a[2], a[3], a[4], a[5]);
    ext_007C9490(h, 0, z1[0], z1[1], z1[2]);
    ext_007C9550(h, 1, b[0], b[1], b[2], b[3], b[4], b[5]);
    ext_007C9490(h, 1, z2[0], z2[1], z2[2]);
}
} // namespace lift_00659EC0

// [0x0065B360]
namespace lift_0065B360 {
// @name lookupOrLogError
// @summary Looks up an entry by key in a map at +0x8, returning its value or logging an error to std::cout and returning 0.
// @field Self +0x8 uint8_t[1] field_0x08


void* __thiscall ext_00505D50(void* self, void* key);
void* __cdecl ext_00435D00(void* os, const void* str);

extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern const char mem_00937F24[];
extern const char mem_00984898[];

uint32_t __thiscall sub_0065B360(void* self, void* key) {
    void* found = ext_00505D50(static_cast<uint8_t*>(self) + 0x8, key);
    if (found != nullptr) {
        return *static_cast<uint32_t*>(found);
    }

    using OstreamInsertStringFn = void*(__cdecl*)(void*, void*);
    using OstreamInsertManipFn = void*(__thiscall*)(void*, uint32_t);

    void* os = ext_00435D00(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0)), mem_00984898);
    os = reinterpret_cast<OstreamInsertStringFn>(static_cast<uintptr_t>(mem_00924E94))(os, key);
    os = ext_00435D00(os, mem_00937F24);
    reinterpret_cast<OstreamInsertManipFn>(static_cast<uintptr_t>(mem_00924E98))(os, mem_00924E90);
    return 0;
}
} // namespace lift_0065B360

// [0x0065AEC0]
namespace lift_0065AEC0 {
// @name setField20FromLookup
// @summary Looks up a key in the global manager's subobject at +0x30 and stores the result at +0x20 of self's subobject at +0x0.
// @field unknown +0x0 void* field_0x0

extern void* mem_00B55748;
extern uint32_t ext_0065B360(void* self, void* key);
extern void ext_007C70C0(void* self, uint32_t value);

void fn_0065AEC0(void* self, void* key) {
    void* manager = lift_field<void*>(mem_00B55748, 0x30);
    uint32_t value = ext_0065B360(manager, key);
    void* target = lift_field<void*>(self, 0x0);
    ext_007C70C0(target, value);
}
} // namespace lift_0065AEC0

// [0x0065F610]
namespace lift_0065F610 {
// @name SymbolResolver::resolveSubcomponentType
// @class SymbolResolver
// @summary Looks up a subcomponent type via TypeRegistry and assigns field_0x40/field_0x48 from it or falls back to vtable lookups.
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x4c void* field_0x4c

struct Pair_0065F610 {
    uint32_t val;
    void* obj;
};

extern void* __thiscall ext_00678E40(void* self, void* arg1, const void* arg2);
extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void* __cdecl ext_00671AA0(void* arg1, void* arg2);

extern void* mem_00B599BC;

static void release_pair_0065F610(Pair_0065F610* pair) {
    if (pair->obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(pair->obj);
        using ReleaseFn = void(__thiscall*)(void*, Pair_0065F610*);
        reinterpret_cast<ReleaseFn>(vtable[0x78 / 4])(pair->obj, pair);
    }
}

void __thiscall fn_0065F610(void* self, void* arg1, const void* arg2, void* arg3) {
    void* edi = ext_00678E40(arg3, arg1, arg2);
    if (edi == nullptr) {
        return;
    }

    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* field_0x4c = *reinterpret_cast<void**>(base + 0x4c);
    void* field_0x48_ptr = base + 0x48;

    if (field_0x4c != nullptr && field_0x4c != mem_00B599BC) {
        void** vtable = *reinterpret_cast<void***>(field_0x4c);
        using Vfunc38 = uint32_t(__thiscall*)(void*, void*);
        uint32_t val = reinterpret_cast<Vfunc38>(vtable[0x38 / 4])(field_0x4c, field_0x48_ptr);
        if (val != 0) {
            Pair_0065F610 pair1{val, edi};
            ext_0041CF50(base + 0x40, &pair1);
            release_pair_0065F610(&pair1);
            return;
        }
        *reinterpret_cast<void**>(base + 0x4c) = ext_00671AA0(field_0x4c, edi);
        ext_0041CF50(base + 0x40, field_0x48_ptr);
        return;
    }

    Pair_0065F610 pair1{0, nullptr};
    void** edi_vtable = *reinterpret_cast<void***>(edi);
    using Vfunc44 = Pair_0065F610*(__thiscall*)(void*, Pair_0065F610*, void*);
    Pair_0065F610* ret1 = reinterpret_cast<Vfunc44>(edi_vtable[0x44 / 4])(edi, &pair1, arg1);
    ext_0041CF50(base + 0x40, ret1);
    release_pair_0065F610(&pair1);

    void* field_0x44 = *reinterpret_cast<void**>(base + 0x44);
    if (field_0x44 == nullptr || field_0x44 == mem_00B599BC) {
        Pair_0065F610 pair2{0, nullptr};
        void** arg1_vtable = *reinterpret_cast<void***>(arg1);
        using Vfunc08 = Pair_0065F610*(__thiscall*)(void*, Pair_0065F610*, const void*);
        Pair_0065F610* ret2 = reinterpret_cast<Vfunc08>(arg1_vtable[0x08 / 4])(arg1, &pair2, arg2);
        ext_0041CF50(base + 0x40, ret2);
        release_pair_0065F610(&pair2);
    }
}
} // namespace lift_0065F610

// [0x0065ECB0]
namespace lift_0065ECB0 {
extern void* ext_00596660(void* self, void* out, void* a2, uint32_t first, void* a4, uint32_t last);
extern void ext_004E5180(void* self);
extern void ext_00661AE0(void* self);
extern void* ext_0065DCB0(void* self);
extern void* ext_0065EBD0(void* self, uint32_t a, uint32_t b, void* c);
extern void ext_0065D460(void* self, uint32_t count);
extern void ext_004E3480(void* self);
extern void ext_0065D130(void* self);

extern void* const mem_00925134;

// @name resetContainersAndCursor
// @summary Clears six 4-byte-element vectors and a list at +0x60, resets sub-objects at +0x6c/+0xcc and state flags, inserts a temporary element into the +0x60 list, updates +0x74/+0x78 cursor, and calls ext_0065D130.
// @field Unknown +0x00 uint8_t[16] field_0x00
// @field Unknown +0x10 uint8_t[16] field_0x10
// @field Unknown +0x20 uint8_t[16] field_0x20
// @field Unknown +0x30 uint8_t[16] field_0x30
// @field Unknown +0x40 uint8_t[16] field_0x40
// @field Unknown +0x50 uint8_t[16] field_0x50
// @field Unknown +0x60 uint8_t[12] field_0x60
// @field Unknown +0x6c uint8_t[96] field_0x6c
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0xcc uint8_t[96] field_0xcc
// @field Unknown +0x12c uint8_t field_0x12c
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
void fn_0065ECB0(void* self) {
    (void)&mem_00925134;

    uint8_t* base = static_cast<uint8_t*>(self);
    static const size_t kVecOffsets[6] = { 0x00, 0x10, 0x20, 0x40, 0x30, 0x50 };
    uint32_t sret_pair[2] = { 0u, 0u };

    for (size_t i = 0; i < 6; ++i) {
        void* vec = base + kVecOffsets[i];
        uint32_t first = lift_field<uint32_t>(vec, 0x04);
        uint32_t last = lift_field<uint32_t>(vec, 0x08);
        (void)ext_00596660(vec, sret_pair, vec, first, vec, last);
    }

    void* list_head = base + 0x60;
    ext_004E5180(list_head);
    ext_00661AE0(base + 0x6c);
    ext_00661AE0(base + 0xcc);

    lift_field<uint8_t>(self, 0x12c) = 1;
    lift_field<uint32_t>(self, 0x130) = 1;
    lift_field<uint32_t>(self, 0x134) = 1;

    uint8_t tmp_buf[0x60];
    void* tmp_obj = ext_0065DCB0(tmp_buf);

    uint32_t sentinel_addr = lift_field<uint32_t>(list_head, 0x04);
    void* sentinel = reinterpret_cast<void*>(static_cast<uintptr_t>(sentinel_addr));
    uint32_t sentinel_prev = lift_field<uint32_t>(sentinel, 0x04);

    void* new_node = ext_0065EBD0(list_head, sentinel_addr, sentinel_prev, tmp_obj);
    ext_0065D460(list_head, 1);

    uint32_t new_node_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(new_node));
    lift_field<uint32_t>(sentinel, 0x04) = new_node_addr;
    void* new_node_prev = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(new_node, 0x04)));
    lift_field<uint32_t>(new_node_prev, 0x00) = new_node_addr;

    ext_004E3480(tmp_buf);

    void* head_sentinel = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(list_head, 0x04)));
    void* first_node = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(head_sentinel, 0x04)));
    lift_field<void*>(self, 0x78) = first_node;
    lift_field<void*>(self, 0x74) = list_head;
    lift_field<uint32_t>(first_node, 0x08) = 0;

    ext_0065D130(self);
}
} // namespace lift_0065ECB0

// [0x0065F100] (232 bytes)
namespace lift_0065F100 {
extern uint32_t ext_0065D440(void* self);
extern void* __thiscall ext_00662310(void* self, void* arg1, void* arg2);
extern void ext_0065ECB0(void* self);
extern void ext_0065D130(void);

// @name Unknown
// @summary Constructs an Unknown object by zeroing six vector triples, initializing a list at +0x60 and two ListIterators at +0x6c and +0xcc, calling sub_0065ECB0 and sub_0065D130, and setting +0x138 to 1.0f and +0x12c to 1.
// @field Unknown +0x04 uint32_t vec0_begin
// @field Unknown +0x08 uint32_t vec0_end
// @field Unknown +0x0c uint32_t vec0_cap
// @field Unknown +0x14 uint32_t vec1_begin
// @field Unknown +0x18 uint32_t vec1_end
// @field Unknown +0x1c uint32_t vec1_cap
// @field Unknown +0x24 uint32_t vec2_begin
// @field Unknown +0x28 uint32_t vec2_end
// @field Unknown +0x2c uint32_t vec2_cap
// @field Unknown +0x34 uint32_t vec3_begin
// @field Unknown +0x38 uint32_t vec3_end
// @field Unknown +0x3c uint32_t vec3_cap
// @field Unknown +0x44 uint32_t vec4_begin
// @field Unknown +0x48 uint32_t vec4_end
// @field Unknown +0x4c uint32_t vec4_cap
// @field Unknown +0x54 uint32_t vec5_begin
// @field Unknown +0x58 uint32_t vec5_end
// @field Unknown +0x5c uint32_t vec5_cap
// @field Unknown +0x60 uint32_t list_60
// @field Unknown +0x64 uint32_t list_60_head
// @field Unknown +0x68 uint32_t list_60_size
// @field Unknown +0x6c uint8_t[0x60] iter_6c
// @field Unknown +0xcc uint8_t[0x60] iter_cc
// @field Unknown +0x12c uint8_t field_0x12c
// @field Unknown +0x138 float field_0x138
void* __thiscall fn_0065F100(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    for (uint32_t off = 0x04; off <= 0x54; off += 0x10) {
        lift_field<uint32_t>(self, off + 0x00) = 0;
        lift_field<uint32_t>(self, off + 0x04) = 0;
        lift_field<uint32_t>(self, off + 0x08) = 0;
    }

    void* const list = base + 0x60;
    const uint32_t head = ext_0065D440(list);
    lift_field<uint32_t>(list, 0x04) = head;
    lift_field<uint32_t>(list, 0x08) = 0;

    uint32_t iter1[2] = {
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list)),
        *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(head))
    };
    ext_00662310(base + 0x6c, self, iter1);

    const uint32_t head2 = lift_field<uint32_t>(list, 0x04);
    uint32_t iter2[2] = {
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list)),
        *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(head2))
    };
    ext_00662310(base + 0xcc, self, iter2);

    ext_0065ECB0(self);
    ext_0065D130();

    lift_field<float>(self, 0x138) = 1.0f;
    lift_field<uint8_t>(self, 0x12c) = 1;

    return self;
}
} // namespace lift_0065F100

// [0x0065BBA0]
namespace lift_0065BBA0 {
// @name initCollisionSweep_0065BBA0
// @class VMCSModes::DefaultImplementation
// @summary Initializes collision context, triangular pair bitset (with diagonal bits set), and spatial sweep structure.
// @field Self +0x04 uint32_t count
// @field Self +0x08 int32_t field_0x08
// @field Self +0x0C float scale
// @field Self +0x10 void* collision_ctx
// @field Self +0x14 uint16_t field_0x14
// @field Self +0x18 void* sweep_struct
// @field Self +0x1C void* pair_bitset


    void* __cdecl ext_007C84E0(int32_t count, void* src1, void* src2, float scale, void** alloc);
    void __cdecl ext_007CD660(void* ctx);
    void __cdecl ext_007CD5D0(void* ctx);
    void* __cdecl ext_007C8A80(void* owner, uint32_t axis_mask, int32_t count, int32_t arg3);
    extern uint32_t mem_00AB28B4;

extern void __thiscall fn_0065BBA0(void* self, void** alloc) {
    lift_field<uint16_t>(self, 0x14) = 0;

    int32_t count = lift_field<int32_t>(self, 0x04);
    float scale = lift_field<float>(self, 0x0C);
    void* ctx = ext_007C84E0(0, (void*)(uintptr_t)(uint32_t)count, nullptr, scale, alloc);
    lift_field<void*>(self, 0x10) = ctx;

    int32_t count_cur = lift_field<int32_t>(self, 0x04);
    int32_t words = (((count_cur * (count_cur + 1)) >> 1) + 0x1F) >> 5;
    uint32_t alloc_size = (uint32_t)(words * 4 + 8);

    using alloc_fn_t = void* (__cdecl*)(uint32_t);
    alloc_fn_t alloc_fn = lift_field<alloc_fn_t>(alloc, 0x04);
    void* bitset = alloc_fn(alloc_size);
    if (bitset != nullptr) {
        lift_field<int32_t>(bitset, 0x00) = count_cur;
        lift_field<int32_t>(bitset, 0x04) = words;
    }
    lift_field<void*>(self, 0x1C) = bitset;

    ext_007CD660(lift_field<void*>(self, 0x10));
    ext_007CD5D0(lift_field<void*>(self, 0x10));

    void* sweep = ext_007C8A80(
        lift_field<void*>(self, 0x10),
        mem_00AB28B4,
        lift_field<int32_t>(self, 0x04),
        lift_field<int32_t>(self, 0x08)
    );
    lift_field<void*>(self, 0x18) = sweep;

    uint32_t n = lift_field<uint32_t>(self, 0x04);
    for (uint32_t i = 0; i < n; ++i) {
        uint8_t* bs = (uint8_t*)lift_field<void*>(self, 0x1C);
        uint32_t bit_idx = ((i * (i + 1)) >> 1) + i;
        uint32_t word_idx = bit_idx >> 5;
        uint32_t* word_ptr = (uint32_t*)(bs + 8 + word_idx * 4);
        *word_ptr |= (1u << (bit_idx & 0x1F));
    }
}
} // namespace lift_0065BBA0

// [0x0065A9B0]
namespace lift_0065A9B0 {
// @name createAndRegisterRigidBody
// @class GWCCategoryItem
// @summary Allocates a rigid body, optionally initializes its extra payload, and registers it with a sequential ID.
// @field PhysicsWorld +0x34 uint32_t nextBodyId
// @field PhysicsWorld +0x40 uint32_t bodyExtraSize


extern uint8_t* mem_00B55748;
extern uint8_t* ext_007C6C30(uint32_t extra_size);
extern int32_t ext_007C5F50(uint8_t* body);
extern void ext_007C71D0(uint32_t extra_size, uint8_t* body);
extern void ext_007C6610(void* self, void* key);

void __thiscall fn_0065A9B0(uint8_t** out_body) {
    uint8_t* world = lift_field<uint8_t*>(mem_00B55748, 0x28);
    uint32_t extra_size = lift_field<uint32_t>(world, 0x40);
    uint8_t* body = ext_007C6C30(extra_size);
    *out_body = body;
    if (ext_007C5F50(body) == 0) {
        ext_007C71D0(lift_field<uint32_t>(world, 0x40), *out_body);
    }
    uint32_t next_id = lift_field<uint32_t>(world, 0x34);
    lift_field<uint32_t>(world, 0x34) = next_id + 1;
    ext_007C6610(*out_body, reinterpret_cast<void*>(static_cast<uintptr_t>(next_id)));
}
} // namespace lift_0065A9B0

// [0x0065D790]
namespace lift_0065D790 {
// @name Vector64::_Insert_n_aligned
// @class Vector64
// @summary Inserts count copies of a 64-byte element into an aligned std::vector at the given iterator position.
// @field Vector64 +0x04 uint8_t* _Myfirst
// @field Vector64 +0x08 uint8_t* _Mylast
// @field Vector64 +0x0C uint8_t* _Myend

extern void __thiscall ext_00405FB0(void* self);
extern void* __thiscall ext_0065D140(void* self, uint32_t count, uint32_t hint);
extern uint8_t* __cdecl ext_00480DD0(const uint8_t* first, const uint8_t* last, uint8_t* dst, void* self, uint8_t* buf, uint32_t unused);
extern uint8_t* __stdcall ext_00481DE0(uint8_t* dst, uint32_t count, const void* src);
extern void (__cdecl* mem_0092524C)(void* ptr);
extern void __stdcall ext_006A6DD2(void* object, const void* info);
extern uint8_t* __thiscall ext_0065D760(void* self, const uint8_t* first, const uint8_t* last, uint8_t* dst);
extern void __cdecl ext_00480C70(uint8_t* dst, uint8_t* end, const void* src);
extern uint8_t* __cdecl ext_00481700(uint8_t* first, uint8_t* last, uint8_t* d_last);

void __thiscall fn_0065D790(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const void* val_ptr) {
    struct Block64 {
        uint32_t words[16];
    };
    Block64 val = *static_cast<const Block64*>(val_ptr);

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first) >> 6;

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 6;
    if (0x03FFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 6;
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x03FFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first) >> 6;
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_0065D140(self, new_cap, 0u));
        try {
            uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
            uint8_t* ptr = ext_00480DD0(cur_first, where_ptr, new_buf, self, new_buf, 0u);
            ptr = ext_00481DE0(ptr, count, &val);
            ext_00480DD0(where_ptr, lift_field<uint8_t*>(self, 0x08), ptr, self, new_buf, 0u);
        } catch (...) {
            if (new_buf != nullptr) {
                mem_0092524C(new_buf);
            }
            ext_006A6DD2(nullptr, nullptr);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first) >> 6;
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            mem_0092524C(old_first);
        }

        lift_field<uint8_t*>(self, 0x0C) = new_buf + (new_cap << 6);
        lift_field<uint8_t*>(self, 0x08) = new_buf + (new_size << 6);
        lift_field<uint8_t*>(self, 0x04) = new_buf;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr) >> 6;
    if (tail_count < count) {
        uint32_t byte_delta = count << 6;
        ext_0065D760(self, where_ptr, old_last, where_ptr + byte_delta);
        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        uint32_t cur_tail = static_cast<uint32_t>(cur_last - where_ptr) >> 6;
        ext_00481DE0(cur_last, count - cur_tail, &val);
        lift_field<uint8_t*>(self, 0x08) += byte_delta;
        ext_00480C70(where_ptr, lift_field<uint8_t*>(self, 0x08) - byte_delta, &val);
    } else {
        uint32_t byte_delta = count << 6;
        uint8_t* split = old_last - byte_delta;
        lift_field<uint8_t*>(self, 0x08) = ext_0065D760(self, split, old_last, old_last);
        ext_00481700(where_ptr, split, old_last);
        ext_00480C70(where_ptr, where_ptr + byte_delta, &val);
    }
}
} // namespace lift_0065D790

// [0x0065DB60] sub_0065DB60 (176 bytes)
namespace lift_0065DB60 {
extern void ext_0065D790(void* self, void* iter_cont, uint8_t* where_ptr, uint32_t count, const void* val_ptr);
extern void ext_0065D710(void* self, void* out_iter, void* first_cont, uint8_t* first_ptr, void* last_cont, uint8_t* last_ptr);
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

struct Vec64Val {
    uint32_t words[16];
};

// @name Vector64::resize
// @class Vector64
// @summary Resizes a vector of 64-byte elements to n: grows by n-size via ext_0065D790 when n > size, erases [begin+n*64, end) via ext_0065D710 when n < size, no-op when n == size or empty.
// @field Vector64 +0x04 uint8_t* begin
// @field Vector64 +0x08 uint8_t* end
void fn_0065DB60(void* self, uint32_t n, Vec64Val val) {
    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const end   = lift_field<uint8_t*>(self, 0x08);

    const uint32_t size = (begin != nullptr)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 6)
        : 0u;

    // Grow path: n > size.
    if (n > size) {
        if (begin > end) {
            (void)&mem_00925134;
            std::abort();
        }
        ext_0065D790(self, self, end, n - size, &val);
        return;
    }

    // Shrink path: n < size (n == size or empty buffer -> nothing to do).
    if (begin == nullptr || n >= size) {
        return;
    }

    if (begin > end) {
        (void)&mem_00925134;
        std::abort();
    }

    uint8_t* const newpos = begin + static_cast<size_t>(n) * 64u;
    if (newpos > end || newpos < begin) {
        (void)&mem_00925134;
        std::abort();
    }

    uint8_t* out_iter[2] = {nullptr, nullptr};
    ext_0065D710(self, out_iter, self, newpos, self, end);
}
} // namespace lift_0065DB60

// [0x0065DD10]
namespace lift_0065DD10 {
struct Vec64Val {
    float m[16];
};

extern void ext_0065DB60(void* self, uint32_t n, Vec64Val val);

// @name Vector64::resizeIdentity
// @class Vector64
// @summary Resizes a vector of 4x4 matrices (64-byte elements) to n, filling new elements with the identity matrix.
void __thiscall fn_0065DD10(void* self, uint32_t n) {
    Vec64Val identity = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    ext_0065DB60(self, n, identity);
}
} // namespace lift_0065DD10

// [0x0065E010]
namespace lift_0065E010 {
// @name ObjectVector::ApplyOrResetMatrices
// @class ObjectVector
// @summary If the iterator check passes, calls vfunc[1] then vfunc[0] on each object in self; otherwise validates the iterator, resizes its 64-byte matrix vector to self's count, and calls vfunc[0] on each non-null object with its matrix slot.
// @field ObjectVector +0x04 uint32_t m_begin
// @field ObjectVector +0x08 uint32_t m_end
// @field ObjectIterator +0x08 void* container
// @field ObjectIterator +0x0c uint32_t holder

extern uint8_t ext_00661B10(void* self);
extern void ext_0065DD10(void* self, uint32_t n);
extern void (*mem_00925134)();

static inline void* addr_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

void fn_0065E010(void* self, void* arg) {
    if (ext_00661B10(arg) != 0) {
        uint32_t it = lift_field<uint32_t>(self, 0x4);
        for (;;) {
            uint32_t end = lift_field<uint32_t>(self, 0x8);
            if (lift_field<uint32_t>(self, 0x4) > end) {
                mem_00925134();
            }
            if (it == end) {
                break;
            }
            if (it >= end) {
                mem_00925134();
            }
            void* obj = lift_field<void*>(addr_ptr(it), 0);
            void** vt = lift_field<void**>(obj, 0);
            uint32_t v = reinterpret_cast<uint32_t (*)(void*)>(vt[1])(obj);
            vt = lift_field<void**>(obj, 0);
            reinterpret_cast<void (*)(void*, uint32_t)>(vt[0])(obj, v);
            if (it >= lift_field<uint32_t>(self, 0x8)) {
                mem_00925134();
            }
            it += 4;
        }
        return;
    }

    if (lift_field<uint32_t>(arg, 0x8) == 0) {
        mem_00925134();
    }
    void* container = lift_field<void*>(arg, 0x8);
    if (lift_field<uint32_t>(arg, 0xc) == lift_field<uint32_t>(container, 0x4)) {
        mem_00925134();
    }
    void* dst = addr_ptr(lift_field<uint32_t>(arg, 0xc) + 0xc);

    int32_t count = 0;
    uint32_t src_begin = lift_field<uint32_t>(self, 0x4);
    if (src_begin != 0) {
        uint32_t src_end = lift_field<uint32_t>(self, 0x8);
        count = static_cast<int32_t>(src_end - src_begin) >> 2;
    }

    ext_0065DD10(dst, static_cast<uint32_t>(count));

    for (int32_t i = 0; i < count; ++i) {
        uint32_t sb = lift_field<uint32_t>(self, 0x4);
        if (sb == 0) {
            mem_00925134();
        } else {
            uint32_t se = lift_field<uint32_t>(self, 0x8);
            if (static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(se - sb) >> 2)) {
                mem_00925134();
            }
        }

        void* obj = lift_field<void*>(
            addr_ptr(lift_field<uint32_t>(self, 0x4) + static_cast<uint32_t>(i) * 4), 0);
        if (obj == nullptr) {
            continue;
        }

        uint32_t db = lift_field<uint32_t>(dst, 0x4);
        if (db == 0) {
            mem_00925134();
        } else {
            uint32_t de = lift_field<uint32_t>(dst, 0x8);
            if (static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(de - db) >> 6)) {
                mem_00925134();
            }
        }

        uint32_t elem = lift_field<uint32_t>(dst, 0x4) + static_cast<uint32_t>(i) * 0x40;
        void** vt = lift_field<void**>(obj, 0);
        reinterpret_cast<void (*)(void*, uint32_t)>(vt[0])(obj, elem);
    }
}
} // namespace lift_0065E010

// [0x0065DD60] sub_0065DD60 (380 bytes)
namespace lift_0065DD60 {
struct Vec64Val {
    float m[16];
};

// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element.)
extern void ext_0041A920(void* self, void* valuePtr);
// Known callee 0x0065DB60: Vector64::resize (resizes a 64-byte-element vector to n, filling with val.)
extern void ext_0065DB60(void* self, uint32_t n, Vec64Val val);
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @name appendIndexAndIdentity_0065DD60
// @summary Pushes a 4-byte index onto the self vector, then calls arg->vtbl[0](identity) and appends an identity 4x4 matrix to the 64-byte vector of every list node; returns the previous index count.
// @field Unknown +0x04 uint8_t* indexBegin
// @field Unknown +0x08 uint8_t* indexEnd
// @field Unknown +0x64 void* listHead
// @field Unknown +0x74 void* iterOwner
// @field Unknown +0x78 void* iterNode
uint32_t fn_0065DD60(void* self, uint32_t arg) {
    const uint32_t oldCount = [&] {
        uint8_t* const b = lift_field<uint8_t*>(self, 0x04);
        uint8_t* const e = lift_field<uint8_t*>(self, 0x08);
        return b ? static_cast<uint32_t>(static_cast<int32_t>(e - b) >> 2) : 0u;
    }();

    ext_0041A920(self, &arg);

    void* const head = lift_field<void*>(self, 0x64);
    void* const first = lift_field<void*>(head, 0x00);

    if (lift_field<void*>(self, 0x74) != static_cast<uint8_t*>(self) + 0x60) {
        (void)&mem_00925134;
        std::abort();
    }
    if (lift_field<void*>(self, 0x78) == first) {
        return oldCount;
    }

    const Vec64Val identity = {{
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    }};

    // arg is an object whose vtable slot 0 takes a pointer to a matrix.
    void* const obj = reinterpret_cast<void*>(static_cast<uintptr_t>(arg));
    void** const vtbl = lift_field<void**>(obj, 0x00);
    reinterpret_cast<void (*)(void*, const Vec64Val*)>(vtbl[0])(obj, &identity);

    const uint32_t newCount = [&] {
        uint8_t* const b = lift_field<uint8_t*>(self, 0x04);
        uint8_t* const e = lift_field<uint8_t*>(self, 0x08);
        return b ? static_cast<uint32_t>(static_cast<int32_t>(e - b) >> 2) : 0u;
    }();

    for (void* node = first; node != head; node = lift_field<void*>(node, 0x00)) {
        void* const payload = static_cast<uint8_t*>(node) + 0x0C;

        ext_0065DB60(payload, newCount, identity);

        uint8_t* const pb = lift_field<uint8_t*>(payload, 0x04);
        uint8_t* const pe = lift_field<uint8_t*>(payload, 0x08);
        const uint32_t vcount = pb ? static_cast<uint32_t>(static_cast<int32_t>(pe - pb) >> 6) : 0u;
        if (oldCount >= vcount) {
            (void)&mem_00925134;
            std::abort();
        }
        std::memcpy(pb + static_cast<size_t>(oldCount) * 64u, &identity, sizeof(identity));
    }

    return oldCount;
}
} // namespace lift_0065DD60

// [0x00658600]
namespace lift_00658600 {
extern void* ext_006798D0();
extern uint32_t* ext_00658570(void* self, uint32_t* out, uint32_t key);
extern void ext_00656FF0(void* self, const char* msg);
extern void ext_00657070(void* self, const char* msg);
extern void ext_006570F0(void* self, const char* msg);
extern void ext_00657170(void* self, const char* msg);
extern void ext_006571F0(void* self, const char* msg);
extern void ext_00657270(void* self, const char* msg);
extern void ext_006572F0(void* self, const char* msg);
extern void ext_00657370(void* self, const char* msg);
extern void ext_006573F0(void* self, const char* msg);
extern void ext_00657470(void* self, const char* msg);
extern void ext_006574F0(void* self, const char* msg);
extern void ext_00657570(void* self, const char* msg);
extern void ext_006575F0(void* self, const char* msg);
extern void ext_00657670(void* self, const char* msg);
extern void ext_006576F0(void* self, const char* msg);
extern void ext_00657770(void* self, const char* msg);
extern void ext_006577F0(void* self, const char* msg);
extern void ext_00657870(void* self, const char* msg);
extern void ext_006578F0(void* self, const char* msg);
extern void ext_00657970(void* self, const char* msg);
extern void ext_006579F0(void* self, const char* msg);
extern void ext_00657A70(void* self, const char* msg);
extern void ext_00657AF0(void* self, const char* msg);
extern void ext_00657B70(void* self, const char* msg);
extern void ext_00657BF0(void* self, const char* msg);
extern void ext_00657C70(void* self, const char* msg);
extern void ext_00657CF0(void* self, const char* msg);
extern void ext_00657D70(void* self, const char* msg);
extern void ext_00657DF0(void* self, const char* msg);
extern void ext_00657E70(void* self, const char* msg);
extern void ext_00657EF0(void* self, const char* msg);
extern void ext_00657F70(void* self, const char* msg);
extern void ext_00657FF0(void* self, const char* msg);
extern void ext_00658070(void* self, const char* msg);
extern void ext_006580F0(void* self, const char* msg);
extern void ext_00658170(void* self, const char* msg);
extern void ext_006581F0(void* self, const char* msg);
extern void ext_00658270(void* self, const char* msg);
extern void ext_006582F0(void* self, const char* msg);
extern void ext_00658370(void* self, const char* msg);
extern void ext_006583F0(void* self, const char* msg);
extern void ext_00658470(void* self, const char* msg);
extern void ext_006584F0(void* self, const char* msg);

extern uint32_t mem_00A9F1F8;

// Resolve a string constant stored in .rdata at the given virtual address.
static inline const char* rdataString(uintptr_t va)
{
    return reinterpret_cast<const char*>(va);
}

// @name registerNamedStrings_00658600
// @summary Fetches the global container, resolves a keyed value into a local slot, then inserts 43 named string constants into the sorted vector held in that slot.
void fn_00658600()
{
    uint32_t local = 0;
    void* container = ext_006798D0();
    ext_00658570(container, &local, mem_00A9F1F8);

    void* self = static_cast<void*>(&local);
    ext_00656FF0(self, rdataString(0x00984744));
    ext_00657070(self, rdataString(0x00984734));
    ext_006570F0(self, rdataString(0x00984720));
    ext_00657170(self, rdataString(0x0098470C));
    ext_006571F0(self, rdataString(0x009846F4));
    ext_00657270(self, rdataString(0x009846E0));
    ext_006572F0(self, rdataString(0x009846CC));
    ext_00657370(self, rdataString(0x009846B8));
    ext_006573F0(self, rdataString(0x009846A0));
    ext_00657470(self, rdataString(0x00984688));
    ext_006574F0(self, rdataString(0x00984670));
    ext_00657570(self, rdataString(0x0098465C));
    ext_006575F0(self, rdataString(0x00984644));
    ext_00657670(self, rdataString(0x0098462C));
    ext_006576F0(self, rdataString(0x00984614));
    ext_00657770(self, rdataString(0x009845F8));
    ext_006577F0(self, rdataString(0x009845DC));
    ext_00657870(self, rdataString(0x009845C0));
    ext_006578F0(self, rdataString(0x009845A4));
    ext_00657970(self, rdataString(0x00984588));
    ext_006579F0(self, rdataString(0x0098456C));
    ext_00657A70(self, rdataString(0x00984554));
    ext_00657AF0(self, rdataString(0x0098453C));
    ext_00657B70(self, rdataString(0x00984524));
    ext_00657BF0(self, rdataString(0x0098450C));
    ext_00657C70(self, rdataString(0x009844F4));
    ext_00657CF0(self, rdataString(0x009844DC));
    ext_00657D70(self, rdataString(0x009844C0));
    ext_00657DF0(self, rdataString(0x009844A8));
    ext_00657E70(self, rdataString(0x00984490));
    ext_00657EF0(self, rdataString(0x0098447C));
    ext_00657F70(self, rdataString(0x00984468));
    ext_00657FF0(self, rdataString(0x00984454));
    ext_00658070(self, rdataString(0x0098443C));
    ext_006580F0(self, rdataString(0x00984424));
    ext_00658170(self, rdataString(0x0098440C));
    ext_006581F0(self, rdataString(0x009843F4));
    ext_00658270(self, rdataString(0x009843DC));
    ext_006582F0(self, rdataString(0x009843C4));
    ext_00658370(self, rdataString(0x009843A0));
    ext_006583F0(self, rdataString(0x00984378));
    ext_00658470(self, rdataString(0x0098435C));
    ext_006584F0(self, rdataString(0x0098433C));
}
} // namespace lift_00658600

// [0x0065AF50] sub_0065AF50 (173 bytes)
namespace lift_0065AF50 {
// Known callee 0x007CC770: fn_007CC770 (Updates the target link at +0x28, detaching from any previous target and attaching to the new target or clearing matching fields.)
extern void ext_007CC770(void* self, void* target);
// Known callee 0x00647F00: sub_00647F00 (Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).)
extern uint32_t ext_00647F00(void* self);
// Known callee 0x007C8BC0: ItemPairHolder::releaseAndReset (Releases this holder's item pairs; on success clears the pair-set link and item id and returns 1, else 0.)
extern uint32_t ext_007C8BC0(void* self);
// Known callee 0x007C70E0: getWordAt24 (Returns the 16-bit value stored at offset +0x24 of the object passed as the single stack argument.)
extern WORD ext_007C70E0(const void* obj);
// Known callee 0x007C6FF0: loadDwordAtOffset7CFromArg (Returns the DWORD stored at offset +0x7C of the object pointed to by the first stack argument.)
extern DWORD ext_007C6FF0(void* self);
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (Adjusts the first argument by +0x44 and tail-forwards to derefDword (ext_007D5AE0), returning the dword read from that address.)
extern DWORD ext_007C7000(DWORD self);
// Known callee 0x007C7100: allocateAndInitListNode (Allocates a list node with extra payload size from ext_007CC9F0 and initializes it via ext_007C6DE0.)
extern void* ext_007C7100(void* data);
// Known callee 0x007C70D0: getField0x64Thunk (Adds 0x44 to the passed pointer and tail-calls getField0x20, returning the uint32 at offset 0x64 of the original pointer.)
extern uint32_t ext_007C70D0(uint32_t arg0);
// Known callee 0x007C70C0: sub_007C70C0_setField20Thunk (Adjusts this by +0x44 and tail-forwards the call to setField20_007D5BB0, which stores value at +0x20 of that subobject.)
extern void ext_007C70C0(void* self, DWORD value);
// Known callee 0x007C7130: ItemPairHolder::destroyAndUnlinkThenNotify (Calls destroyAndUnlink on self, then invokes the indirect callback in mem_00AB28C8 with (self->+0x00 + 0x4C, self).)
extern void ext_007C7130(void* self);
// Known callee 0x007C70F0: Unknown::setWordField24 (Stores a 16-bit value into the object at offset +0x24.)
extern void ext_007C70F0(void* self, uint16_t value);
// Known callee 0x007C6FE0: setField7C_007C6FE0 (Stores the second stack argument into the object's field at +0x7C (self = first stack argument).)
extern void ext_007C6FE0(void* self, uint32_t value);
// Known callee 0x007C7010: SetValueAndUpdateFlag (Stores two values at +0x34/+0x38 and, depending on a flag bit at +0x40 and the arguments, forwards a value to a sub-object at +0x44 and updates the flag bit.)
extern void ext_007C7010(void* self, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
extern void ext_0065AEF0(void* self);

// Helpers: the original code treats 32-bit DWORDs as pointers.
static inline void* P(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
static inline uint32_t U(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }

// @name relinkTargetAndSetValues
// @class NMData::FixedPathJointData
// @summary If obj is non-null, relink self's target from obj->+0xA4 and refresh obj; otherwise release/rebuild self's item pair and node, then store new values; both paths finish with SetValueAndUpdateFlag and sub_0065AEF0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0xA4 uint32_t field_0xA4
void fn_0065AF50(void* self, uint32_t arg1, void* obj, uint32_t arg3, uint32_t arg4) {
    (void)arg1;
    uint32_t a3 = arg3;

    if (obj != nullptr) {
        uint32_t v0 = lift_field<uint32_t>(self, 0x00);
        uint32_t ptrA = lift_field<uint32_t>(obj, 0xA4);
        uint32_t c = lift_field<uint32_t>(P(ptrA), 0x00);
        ext_007CC770(P(v0), P(c));
        a3 = ext_00647F00(obj);
    } else {
        uint32_t v0 = lift_field<uint32_t>(self, 0x00);
        ext_007C8BC0(P(v0));
        uint16_t w = ext_007C70E0(P(v0));
        uint32_t bp = ext_007C6FF0(P(v0));
        uint32_t t = ext_007C7000(v0);
        void* node = ext_007C7100(P(t));
        uint32_t t2 = ext_007C70D0(v0);
        ext_007C70C0(node, t2);
        ext_007C7130(P(v0));
        lift_field<uint32_t>(self, 0x00) = U(node);
        ext_007C70F0(node, w);
        ext_007C6FE0(P(lift_field<uint32_t>(self, 0x00)), bp);
    }

    uint32_t v4 = lift_field<uint32_t>(self, 0x04);
    uint32_t cur = lift_field<uint32_t>(self, 0x00);
    ext_007C7010(P(cur), arg4, a3, v4, 0);
    ext_0065AEF0(self);
}
} // namespace lift_0065AF50

// [0x0065DEE0]
namespace lift_0065DEE0 {
// @name addItem_0065DEE0
// @summary Appends an item pointer to the vector at +0x10, queries its vtable[0] for a Vec3, and resizes/updates each list node's Vec3 vector at +0x1c.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint32_t field_0x78


struct Vec3Val {
    float x, y, z;
};

extern void ext_0041A920(void* self, uint32_t valuePtr);
extern void ext_0053E570(void* self, uint32_t n, Vec3Val val);
extern void (*mem_00925134)(void);

uint32_t fn_0065DEE0(void* self, uint32_t item) {
    uint8_t* obj = (uint8_t*)self;
    uint8_t* vec = obj + 0x10;
    uint32_t first = *(uint32_t*)(obj + 0x14);
    uint32_t idx = 0;
    if (first != 0) {
        idx = (uint32_t)((int32_t)(*(uint32_t*)(vec + 0x8) - first) >> 2);
    }

    ext_0041A920(vec, (uint32_t)(uintptr_t)&item);

    uint32_t head = *(uint32_t*)(obj + 0x64);
    uint32_t check = *(uint32_t*)(obj + 0x74);
    uint8_t* list = obj + 0x60;
    uint32_t first_node = *(uint32_t*)(uintptr_t)head;
    if (check == 0 || check != (uint32_t)(uintptr_t)list) {
        mem_00925134();
    }

    if (*(uint32_t*)(obj + 0x78) == first_node) {
        return idx;
    }

    float v[3] = {0.0f, 0.0f, 0.0f};
    void* item_ptr = (void*)(uintptr_t)item;
    void** vtable = *(void***)item_ptr;
    typedef void (*VFn0)(void*, float*);
    ((VFn0)vtable[0])(item_ptr, v);

    uint32_t new_first = *(uint32_t*)(vec + 0x4);
    uint32_t new_size = 0;
    if (new_first != 0) {
        new_size = (uint32_t)((int32_t)(*(uint32_t*)(vec + 0x8) - new_first) >> 2);
    }

    uint32_t node = *(uint32_t*)(uintptr_t)(*(uint32_t*)(list + 0x4));
    while (node != *(uint32_t*)(list + 0x4)) {
        uint8_t* vec3_vec = (uint8_t*)(uintptr_t)node + 0x1c;
        Vec3Val zero = {0.0f, 0.0f, 0.0f};
        ext_0053E570(vec3_vec, new_size, zero);

        uint32_t v_first = *(uint32_t*)(vec3_vec + 0x4);
        if (v_first == 0 || idx >= (*(uint32_t*)(vec3_vec + 0x8) - v_first) / 12u) {
            mem_00925134();
        }

        float* elem = (float*)(uintptr_t)(v_first + idx * 12u);
        elem[0] = v[0];
        elem[1] = v[1];
        elem[2] = v[2];

        if (node == *(uint32_t*)(list + 0x4)) {
            mem_00925134();
        }
        node = *(uint32_t*)(uintptr_t)node;
    }

    return idx;
}
} // namespace lift_0065DEE0

// [0x0065E150]
namespace lift_0065E150 {
// @name ObjectVector::ResetPositions
// @class ObjectVector
// @summary Validates the iterator, resizes its 12-byte Vec3 vector at +0x1c to self's count with zero vectors, and calls vfunc[0] on each non-null object with its Vec3 slot.
// @field ObjectVector +0x14 uint32_t m_begin
// @field ObjectVector +0x18 uint32_t m_end
// @field ObjectIterator +0x08 void* container
// @field ObjectIterator +0x0c uint32_t holder

struct Vec3Val {
    float x;
    float y;
    float z;
};

extern void ext_0053E570(void* self, uint32_t n, Vec3Val val);
extern void (*mem_00925134)();

static inline void* addr_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

void fn_0065E150(void* self, void* arg) {
    if (lift_field<uint32_t>(arg, 0x8) == 0) {
        mem_00925134();
    }
    void* container = lift_field<void*>(arg, 0x8);
    if (lift_field<uint32_t>(arg, 0xc) == lift_field<uint32_t>(container, 0x4)) {
        mem_00925134();
    }
    void* dst = addr_ptr(lift_field<uint32_t>(arg, 0xc) + 0x1c);

    int32_t count = 0;
    uint32_t src_begin = lift_field<uint32_t>(self, 0x14);
    if (src_begin != 0) {
        uint32_t src_end = lift_field<uint32_t>(self, 0x18);
        count = static_cast<int32_t>(src_end - src_begin) >> 2;
    }

    Vec3Val zero{0.0f, 0.0f, 0.0f};
    ext_0053E570(dst, static_cast<uint32_t>(count), zero);

    for (int32_t i = 0; i < count; ++i) {
        uint32_t begin1 = lift_field<uint32_t>(self, 0x14);
        if (begin1 == 0 ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(self, 0x18) - begin1) >> 2)) {
            mem_00925134();
        }
        uint32_t ptr_val = lift_field<uint32_t>(addr_ptr(lift_field<uint32_t>(self, 0x14) + static_cast<uint32_t>(i) * 4), 0);
        if (ptr_val == 0) {
            continue;
        }

        uint32_t begin2 = lift_field<uint32_t>(self, 0x14);
        if (begin2 == 0 ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(self, 0x18) - begin2) >> 2)) {
            mem_00925134();
        }
        void* obj = lift_field<void*>(addr_ptr(lift_field<uint32_t>(self, 0x14) + static_cast<uint32_t>(i) * 4), 0);

        uint32_t dst_begin = lift_field<uint32_t>(dst, 0x4);
        if (dst_begin == 0 ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(dst, 0x8) - dst_begin) / 12)) {
            mem_00925134();
        }
        void* slot = addr_ptr(lift_field<uint32_t>(dst, 0x4) + static_cast<uint32_t>(i) * 12);
        void** vt = lift_field<void**>(obj, 0);
        reinterpret_cast<void (*)(void*, void*)>(vt[0])(obj, slot);
    }
}
} // namespace lift_0065E150

// [0x0065E530]
namespace lift_0065E530 {
// @name appendAndUpdateNodes_0065E530
// @class VMCSModes::DefaultImplementation
// @summary Appends arg's source value to the vector at +0x50, then resizes each list node's 8-byte vector at node+0x5c to that size and writes the new element at the appended index.
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint32_t field_0x78

struct Vec8Val {
    uint32_t words[2];
};

struct PairSlot {
    uint32_t obj;
    uint32_t value;
};

extern void ext_0041A920(void* self, uint32_t valuePtr);
extern void* ext_0041CF00(void* self, void* src);
extern void ext_004ED7D0(void* self, uint32_t count, Vec8Val val);
extern void (*mem_00925134)();
extern uint32_t mem_00B599BC;

typedef uint32_t (__thiscall* VFn0)(void*);
typedef void (__thiscall* VFn30)(void*, void*);
typedef uint32_t* (__thiscall* VFn28)(void*, void*, void*);

uint32_t __thiscall fn_0065E530(void* self, uint32_t arg0) {
    uint8_t* edi = (uint8_t*)self;
    uint8_t* vecA = edi + 0x50;

    uint32_t index = 0;
    uint32_t beginA = lift_field<uint32_t>(edi, 0x54);
    if (beginA != 0) {
        int32_t spanA = (int32_t)lift_field<uint32_t>(edi, 0x58) - (int32_t)beginA;
        index = (uint32_t)(spanA >> 2);
    }

    uint32_t argLocal = arg0;
    ext_0041A920(vecA, (uint32_t)(uintptr_t)&argLocal);

    uint8_t* sentinel = (uint8_t*)(uintptr_t)lift_field<uint32_t>(edi, 0x64);
    uint32_t head = *(uint32_t*)sentinel;
    uint8_t* ebp = edi + 0x60;
    uint32_t f74 = lift_field<uint32_t>(edi, 0x74);
    if (f74 == 0 || f74 != (uint32_t)(uintptr_t)ebp) {
        mem_00925134();
    }

    if (lift_field<uint32_t>(edi, 0x78) == head) {
        return index;
    }

    void* srcObj = (void*)(uintptr_t)arg0;
    uint32_t* srcVtable = *(uint32_t**)srcObj;
    VFn0 srcFn = (VFn0)(uintptr_t)srcVtable[0];
    uint32_t srcVal = srcFn(srcObj);

    PairSlot pair = {0, 0};
    ext_0041CF00((void*)&pair, (void*)(uintptr_t)srcVal);

    uint32_t count = 0;
    uint32_t beginA2 = lift_field<uint32_t>(edi, 0x54);
    if (beginA2 != 0) {
        int32_t spanA2 = (int32_t)lift_field<uint32_t>(edi, 0x58) - (int32_t)beginA2;
        count = (uint32_t)(spanA2 >> 2);
    }

    Vec8Val val = {{0, 0}};
    void* slotVal = (void*)&val;

    uint8_t* cur = (uint8_t*)(uintptr_t)*(uint32_t*)sentinel;
    while (cur != sentinel) {
        uint8_t* vec = cur + 0x5c;
        val = Vec8Val{{0, mem_00B599BC}};
        ext_004ED7D0((void*)vec, count, val);

        uint32_t vbegin = lift_field<uint32_t>(vec, 0x04);
        int32_t vspan = (int32_t)lift_field<uint32_t>(vec, 0x08) - (int32_t)vbegin;
        if (vbegin == 0 || index >= (uint32_t)(vspan >> 3)) {
            mem_00925134();
        }

        uint8_t* elem = (uint8_t*)(uintptr_t)vbegin + (uintptr_t)index * 8;

        uint32_t oldObj = lift_field<uint32_t>(elem, 0x04);
        if (oldObj != 0) {
            uint32_t* oldVtable = *(uint32_t**)(uintptr_t)oldObj;
            VFn30 oldFn = (VFn30)(uintptr_t)oldVtable[30];
            oldFn((void*)(uintptr_t)oldObj, (void*)elem);
        }
        lift_field<uint32_t>(elem, 0x04) = pair.obj;

        if (pair.obj != 0) {
            uint32_t* pairVtable = *(uint32_t**)(uintptr_t)pair.obj;
            VFn28 pairFn = (VFn28)(uintptr_t)pairVtable[28];
            uint32_t* r = pairFn((void*)(uintptr_t)pair.obj, &slotVal, &slotVal);
            lift_field<uint32_t>(elem, 0x00) = *r;
        } else {
            lift_field<uint32_t>(elem, 0x00) = 0;
        }

        cur = (uint8_t*)(uintptr_t)*(uint32_t*)cur;
    }

    if (pair.obj != 0) {
        uint32_t* pairVtable = *(uint32_t**)(uintptr_t)pair.obj;
        VFn30 pairRelease = (VFn30)(uintptr_t)pairVtable[30];
        pairRelease((void*)(uintptr_t)pair.obj, &slotVal);
    }

    return index;
}
} // namespace lift_0065E530

// [0x0065E990]
namespace lift_0065E990 {
// @name syncNodeVectorFromList_0065E990
// @summary Resizes the 8-byte vector at node+0x5c (node taken from arg+0xc) to the element count of this's pointer list at +0x54/+0x58, then for each non-null list entry obtains a handle via vtable[0], stores it into the matching vector slot, and releases temporaries.
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 void* field_0x58

struct Vec8Val {
    uint32_t words[2];
};

struct PairSlot {
    uint32_t obj;
    uint32_t value;
};

extern void ext_004ED7D0(void* self, uint32_t count, Vec8Val val);
extern PairSlot* ext_004ECB40(const void* self, PairSlot* out);
extern void* ext_0041CF50(void* self, void* other);
extern void (*mem_00925134)();
extern uint32_t mem_00B599BC;

typedef uint32_t (__thiscall* VFn0)(void*);
typedef void (__thiscall* VFn30)(void*, void*);
typedef uint32_t* (__thiscall* VFn28)(void*, void*, void*);

void __thiscall fn_0065E990(void* self, void* arg) {
    uint8_t* thisObj = (uint8_t*)self;
    uint8_t* argObj = (uint8_t*)arg;

    uint32_t nodeAVal = lift_field<uint32_t>(argObj, 8);
    if (nodeAVal == 0) {
        mem_00925134();
    }
    uint8_t* nodeA = (uint8_t*)(uintptr_t)nodeAVal;
    uint32_t nodeBVal = lift_field<uint32_t>(argObj, 0xc);
    if (nodeBVal == lift_field<uint32_t>(nodeA, 4)) {
        mem_00925134();
    }
    uint8_t* vec = (uint8_t*)(uintptr_t)nodeBVal + 0x5c;

    uint32_t beginThis = lift_field<uint32_t>(thisObj, 0x54);
    int32_t count = 0;
    if (beginThis != 0) {
        count = ((int32_t)lift_field<uint32_t>(thisObj, 0x58) - (int32_t)beginThis) >> 2;
    }

    Vec8Val fill{};
    fill.words[0] = 0;
    fill.words[1] = mem_00B599BC;
    ext_004ED7D0(vec, (uint32_t)count, fill);

    for (int32_t i = 0; i < count; ++i) {
        uint32_t beginNow = lift_field<uint32_t>(thisObj, 0x54);
        if (beginNow == 0) {
            mem_00925134();
        }
        int32_t listSize = ((int32_t)lift_field<uint32_t>(thisObj, 0x58) - (int32_t)beginNow) >> 2;
        if ((uint32_t)i >= (uint32_t)listSize) {
            mem_00925134();
        }
        uint32_t entryVal = lift_field<uint32_t>((uint8_t*)(uintptr_t)beginNow, (ptrdiff_t)i * 4);
        if (entryVal == 0) {
            continue;
        }

        uint8_t* entry = (uint8_t*)(uintptr_t)entryVal;
        uint32_t* entryVt = (uint32_t*)(uintptr_t)lift_field<uint32_t>(entry, 0);
        uint32_t hVal = ((VFn0)(uintptr_t)entryVt[0])(entry);
        uint8_t* h = (uint8_t*)(uintptr_t)hVal;

        uint32_t slot24 = 0;
        uint32_t slot28 = 0;
        uint32_t hField4 = lift_field<uint32_t>(h, 4);
        if (hField4 != 0) {
            uint8_t* f4 = (uint8_t*)(uintptr_t)hField4;
            uint32_t* f4Vt = (uint32_t*)(uintptr_t)lift_field<uint32_t>(f4, 0);
            VFn28 fn70 = (VFn28)(uintptr_t)f4Vt[28];
            uint32_t* r = fn70(f4, &slot24, h);
            slot28 = *r;
        }

        uint32_t L2C = hField4;
        if (L2C != 0 && L2C != mem_00B599BC) {
            PairSlot pair{};
            PairSlot* out = ext_004ECB40(&L2C, &pair);

            uint32_t vecBegin = lift_field<uint32_t>(vec, 4);
            if (vecBegin == 0) {
                mem_00925134();
            }
            int32_t vecSize = ((int32_t)lift_field<uint32_t>(vec, 8) - (int32_t)vecBegin) >> 3;
            if ((uint32_t)i >= (uint32_t)vecSize) {
                mem_00925134();
            }
            uint8_t* elem = (uint8_t*)(uintptr_t)vecBegin + (ptrdiff_t)i * 8;
            ext_0041CF50(elem, out);

            uint32_t outValue = out->value;
            if (outValue != 0) {
                uint8_t* ov = (uint8_t*)(uintptr_t)outValue;
                uint32_t* ovVt = (uint32_t*)(uintptr_t)lift_field<uint32_t>(ov, 0);
                VFn30 fn78 = (VFn30)(uintptr_t)ovVt[30];
                fn78(ov, out);
            }
        } else {
            uint32_t vecBegin = lift_field<uint32_t>(vec, 4);
            if (vecBegin == 0) {
                mem_00925134();
            }
            int32_t vecSize = ((int32_t)lift_field<uint32_t>(vec, 8) - (int32_t)vecBegin) >> 3;
            if ((uint32_t)i >= (uint32_t)vecSize) {
                mem_00925134();
            }
            uint8_t* elem = (uint8_t*)(uintptr_t)vecBegin + (ptrdiff_t)i * 8;
            // Alias guard kept from the original: element slot must not be the local temp.
            if ((uintptr_t)elem != (uintptr_t)&slot28) {
                uint32_t oldF4 = lift_field<uint32_t>(elem, 4);
                if (oldF4 != 0) {
                    uint8_t* old = (uint8_t*)(uintptr_t)oldF4;
                    uint32_t* oldVt = (uint32_t*)(uintptr_t)lift_field<uint32_t>(old, 0);
                    VFn30 fn78 = (VFn30)(uintptr_t)oldVt[30];
                    fn78(old, elem);
                }
                lift_field<uint32_t>(elem, 4) = L2C;

                uint32_t elemF0 = 0;
                if (L2C != 0) {
                    uint8_t* l2 = (uint8_t*)(uintptr_t)L2C;
                    uint32_t* l2Vt = (uint32_t*)(uintptr_t)lift_field<uint32_t>(l2, 0);
                    VFn28 fn70 = (VFn28)(uintptr_t)l2Vt[28];
                    uint32_t* r = fn70(l2, &slot28, &slot28);
                    elemF0 = *r;
                }
                lift_field<uint32_t>(elem, 0) = elemF0;
            }
        }

        if (L2C != 0) {
            uint8_t* l2 = (uint8_t*)(uintptr_t)L2C;
            uint32_t* l2Vt = (uint32_t*)(uintptr_t)lift_field<uint32_t>(l2, 0);
            VFn30 fn78 = (VFn30)(uintptr_t)l2Vt[30];
            fn78(l2, &slot28);
        }
    }
}
} // namespace lift_0065E990

// [0x00659530] sub_00659530 (124 bytes)
namespace lift_00659530 {
// Known callee 0x00645E20: ConstructDefaultStateObject (Initializes vtable pointers, zeroes integer state, and sets float fields to 1.0f/0.0f defaults (thiscall, no args).)
extern void ext_00645E20(void* self);
// Known callee 0x0064CF50: Vector24::resize (Resizes a vector of 24-byte elements to n; thiscall, one uint32 arg.)
extern void ext_0064CF50(void* self, uint32_t n);
// Known callee 0x00645A00: ZeroDoubleTripleRange (Zeroes the three doubles (+0x00, +0x08, +0x10) of every 24-byte entry in the range [begin, end) held at this+0x10/this+0x14.)
extern void ext_00645A00(void* self);

// @name initDefaults_00659530
// @summary Constructs default state, stores three vtable pointers at +0x00/+0x04/+0x08, resizes the 24-byte-element vector at +0x0C to 1, zeroes its entries, clears +0x68/+0x6C, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6C
void* fn_00659530(void* self) {
    ext_00645E20(self);

    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6C) = 0;

    // Three vtable pointers (multiple-inheritance bases).
    lift_field<uint32_t>(self, 0x00) = 0x0097DACC;
    lift_field<uint32_t>(self, 0x04) = 0x0097DAB4;
    lift_field<uint32_t>(self, 0x08) = 0x0097DA80;

    // Sub-object at +0x0C: resize to 1 element.
    ext_0064CF50(static_cast<uint8_t*>(self) + 0x0C, 1);

    ext_00645A00(self);

    return self;
}
} // namespace lift_00659530

// [0x00659E40] sub_00659E40 (120 bytes)
namespace lift_00659E40 {
// 24-byte element passed by value to Vector24::resize (three doubles, all 0.0).
struct Val24 {
    uint8_t bytes[24];
};

// Known callee 0x00645E20: ConstructDefaultStateObject (Initializes vtable pointers, zeroes integer state, and sets float fields to 1.0f/0.0f defaults (thiscall, no args).)
extern void ext_00645E20(void* self);
// Known callee 0x0064CF50: Vector24::resize (Resizes a vector of 24-byte elements to n: grows via ext_0064CC90 (insert n-size copies of val at end) when n > size, erases [begin+n*24, end) via ext_0064CC10 when n < size, no-op when n == size or empty.)
extern void ext_0064CF50(void* vec, uint32_t n, Val24 val);
// Known callee 0x00645A00: ZeroDoubleTripleRange (Zeroes the three doubles (+0x00, +0x08, +0x10) of every 24-byte entry in the range [begin, end) held at this+0x10/this+0x14.)
extern void ext_00645A00(void* self);

// @name initStateAndZeroRange_00659E40
// @summary Runs the default-state constructor, stores three vtable pointers, resizes the 24-byte vector at +0x0C to 0 with a zeroed element, zeroes the double-triple range at this+0x10/0x14, and returns this.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C Vector24 field_0x0C
void* fn_00659E40(void* self) {
    ext_00645E20(self);

    // Vtable pointer stores (immediate addresses from .rdata).
    lift_field<uint32_t>(self, 0x00) = 0x0097DE5C;
    lift_field<uint32_t>(self, 0x04) = 0x0097DE44;
    lift_field<uint32_t>(self, 0x08) = 0x0097DE10;

    // Vector24 member at this+0x0C: resize(0, zeroed element).
    Val24 zero{};
    void* vec = static_cast<uint8_t*>(self) + 0x0C;
    ext_0064CF50(vec, 0u, zero);

    ext_00645A00(self);
    return self;
}
} // namespace lift_00659E40

// [0x0065A820] sub_0065A820 (130 bytes)
namespace lift_0065A820 {
// Known callee 0x00645E20: ConstructDefaultStateObject (Initializes vtable pointers, zeroes integer state, and sets float fields to 1.0f/0.0f defaults (thiscall, no args).)
extern void ext_00645E20(void* self);
// Known callee 0x0064CF50: Vector24::resize (Resizes a vector of 24-byte elements to n: grows via ext_0064CC90 (insert n-size copies of val at end) when n > size, erases [begin+n*24, end) via ext_0064CC10 when n < size, no-op when n == size or empty.)
extern void ext_0064CF50(void* self, uint32_t n);
// Known callee 0x00645A00: ZeroDoubleTripleRange (Zeroes the three doubles (+0x00, +0x08, +0x10) of every 24-byte entry in the range [begin, end) held at this+0x10/this+0x14.)
extern void ext_00645A00(void* self);

// @name ConstructAndResetState_0065A820
// @summary Runs the default-state constructor, writes the three vtable pointers and zeroes four state words, resizes the 24-byte vector at +0x0C to 6 zeroed entries, then zeroes the doubles of every vector entry.
// @field Unknown +0x00 uint32_t vtable0
// @field Unknown +0x04 uint32_t vtable1
// @field Unknown +0x08 uint32_t vtable2
// @field Unknown +0x0C void* vec24_0x0C
// @field Unknown +0x10 void* vec24_begin
// @field Unknown +0x14 void* vec24_end
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint32_t field_0x78
void fn_0065A820(void* self) {
    ext_00645E20(self);

    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x74) = 0;
    lift_field<uint32_t>(self, 0x78) = 0;

    // Vtable pointers stored as raw 32-bit image addresses (0x0097E1xx data).
    lift_field<uint32_t>(self, 0x00) = 0x0097E1ECu;
    lift_field<uint32_t>(self, 0x04) = 0x0097E1D4u;
    lift_field<uint32_t>(self, 0x08) = 0x0097E1A0u;

    ext_0064CF50(static_cast<uint8_t*>(self) + 0x0C, 6);

    ext_00645A00(self);
}
} // namespace lift_0065A820

// [0x0065EC70]
namespace lift_0065EC70 {
extern void ext_0065E010(void* self, void* iter);
extern void ext_0065E150(void* self, void* iter);
extern void ext_0065E6C0(void* self, void* iter);
extern void ext_0065E7B0(void* self, void* iter);
extern void ext_0065E8A0(void* self, void* iter);
extern void ext_0065E990(void* self, void* iter);

// @name forwardIteratorToSubsystems_0065EC70
// @summary Passes its single iterator argument to six sibling sync/apply routines in sequence, all with this as self.
void fn_0065EC70(void* self, void* iter) {
    ext_0065E010(self, iter);
    ext_0065E150(self, iter);
    ext_0065E6C0(self, iter);
    ext_0065E7B0(self, iter);
    ext_0065E8A0(self, iter);
    ext_0065E990(self, iter);
}
} // namespace lift_0065EC70

// [0x00656F10] sub_00656F10 (212 bytes)
namespace lift_00656F10 {
// Zero-filled 24-byte element passed by value to Vector24::resize (three doubles).
struct Elem24 {
    double v[3];
};

// Known callee 0x00645E20: ConstructDefaultStateObject (Initializes vtable pointers, zeroes integer state, and sets float fields to 1.0f/0.0f defaults (thiscall, no args).)
extern void ext_00645E20(void* self);
// Known callee 0x0064CF50: Vector24::resize (Resizes a vector of 24-byte elements to n: grows via ext_0064CC90 (insert n-size copies of val at end) when n > size, erases [begin+n*24, end) via ext_0064CC10 when n < size, no-op when n == size or empty.)
extern void ext_0064CF50(void* self, uint32_t n, Elem24 val);
// Known callee 0x00645A00: ZeroDoubleTripleRange (Zeroes the three doubles (+0x00, +0x08, +0x10) of every 24-byte entry in the range [begin, end) held at this+0x10/this+0x14.)
extern void ext_00645A00(void* self);

// @name initStateAndVectors_00656F10
// @summary Runs the default-state constructor, writes vtable pointers and zeroes state fields, resizes the 24-byte vector at this+0x0c to 3 zeroed entries, and clears the float block at +0x98..+0xac before zeroing the range.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x6c int32_t field_0x6c
// @field Unknown +0x70 float field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7c float field_0x7c
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 int32_t field_0x88
// @field Unknown +0x8c float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9c float field_0x9c
// @field Unknown +0xa0 float field_0xa0
// @field Unknown +0xa4 float field_0xa4
// @field Unknown +0xa8 float field_0xa8
// @field Unknown +0xac float field_0xac
void fn_00656F10(void* self) {
    ext_00645E20(self);

    lift_field<uint32_t>(self, 0x00) = 0x0097E0BC;
    lift_field<uint32_t>(self, 0x04) = 0x0097E0A4;
    lift_field<uint32_t>(self, 0x08) = 0x0097E070;

    lift_field<int32_t>(self, 0x68) = 0;
    lift_field<int32_t>(self, 0x6C) = 0;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7C) = 0.0f;
    lift_field<float>(self, 0x80) = 0.0f;
    lift_field<float>(self, 0x84) = 0.0f;
    lift_field<int32_t>(self, 0x88) = 0;
    lift_field<float>(self, 0x8C) = 0.0f;
    lift_field<float>(self, 0x90) = 0.0f;
    lift_field<float>(self, 0x94) = 0.0f;

    Elem24 zero{{0.0, 0.0, 0.0}};
    ext_0064CF50(&lift_field<uint8_t>(self, 0x0C), 3, zero);

    lift_field<float>(self, 0x98) = 0.0f;
    lift_field<float>(self, 0x9C) = 0.0f;
    lift_field<float>(self, 0xA0) = 0.0f;
    lift_field<float>(self, 0xA4) = 0.0f;
    lift_field<float>(self, 0xA8) = 0.0f;
    lift_field<float>(self, 0xAC) = 0.0f;

    ext_00645A00(self);
}
} // namespace lift_00656F10

// [0x00659D20] sub_00659D20 (132 bytes)
namespace lift_00659D20 {
struct Val24 {
    uint8_t bytes[24];
};

extern void ext_00645E20(void* self);
extern void ext_0065C360(void* member);
extern void ext_0064CF50(void* vec, uint32_t n, Val24 val);
extern void ext_00645A00(void* self);

// @name initStateAndResize6_00659D20
// @summary Runs the default-state constructor, stores three vtable pointers, initializes member at +0x68, resizes the 24-byte vector at +0x0C to 6 with a zeroed element, zeroes the double-triple range, clears byte +0x64, and returns this.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C Vector24 field_0x0C
// @field Unknown +0x64 BYTE field_0x64
// @field Unknown +0x68 DWORD field_0x68
void* fn_00659D20(void* self) {
    ext_00645E20(self);

    lift_field<uint32_t>(self, 0x00) = 0x0097DBFC;
    lift_field<uint32_t>(self, 0x04) = 0x0097DBE4;
    lift_field<uint32_t>(self, 0x08) = 0x0097DBB0;

    ext_0065C360(static_cast<uint8_t*>(self) + 0x68);

    Val24 zero{};
    void* vec = static_cast<uint8_t*>(self) + 0x0C;
    ext_0064CF50(vec, 6u, zero);

    ext_00645A00(self);
    lift_field<uint8_t>(self, 0x64) = 0;

    return self;
}
} // namespace lift_00659D20

// [0x0065EEB0]
namespace lift_0065EEB0 {
// @name advanceOrAppendAndSync_0065EEB0
// @summary Advances a list iterator and increments its node's +0x8 field, or appends a new node with 0 if at end, then syncs subsystems.
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x64 void* field_0x64


extern void* __thiscall ext_0065DCB0(void* self);
extern void* __thiscall ext_0065EBD0(void* self, void* a, void* b, void* c);
extern void __thiscall ext_0065D460(void* self, uint32_t count);
extern void __thiscall ext_004E3480(void* self);
extern void __thiscall ext_0065EC70(void* self, void* iter);

extern void (*mem_00925134)(void);

void __thiscall fn_0065EEB0(void* self, void* iter) {
    char* base = static_cast<char*>(self);
    char* list_container = base + 0x60;
    char* it = static_cast<char*>(iter);

    void* head = *reinterpret_cast<void**>(base + 0x64);
    void* it_container = *reinterpret_cast<void**>(it + 0x8);
    if (it_container == nullptr || it_container != list_container) {
        mem_00925134();
    }

    uint32_t new_val = 0;
    if (*reinterpret_cast<void**>(it + 0xC) != head) {
        if (*reinterpret_cast<void**>(it + 0x8) == nullptr) {
            mem_00925134();
        }
        void* cont1 = *reinterpret_cast<void**>(it + 0x8);
        void* node1 = *reinterpret_cast<void**>(it + 0xC);
        if (node1 == *reinterpret_cast<void**>(static_cast<char*>(cont1) + 0x4)) {
            mem_00925134();
        }
        new_val = *reinterpret_cast<uint32_t*>(static_cast<char*>(node1) + 0x8) + 1;

        if (*reinterpret_cast<void**>(it + 0x8) == nullptr) {
            mem_00925134();
        }
        void* cont2 = *reinterpret_cast<void**>(it + 0x8);
        void* node2 = *reinterpret_cast<void**>(it + 0xC);
        if (node2 == *reinterpret_cast<void**>(static_cast<char*>(cont2) + 0x4)) {
            mem_00925134();
        }
        *reinterpret_cast<void**>(it + 0xC) = *reinterpret_cast<void**>(node2);
    }

    it_container = *reinterpret_cast<void**>(it + 0x8);
    head = *reinterpret_cast<void**>(list_container + 0x4);
    if (it_container == nullptr || it_container != list_container) {
        mem_00925134();
    }

    if (*reinterpret_cast<void**>(it + 0xC) == head) {
        alignas(8) unsigned char local_buf[0x64];
        void* tmp = ext_0065DCB0(local_buf);
        void* cur_head = *reinterpret_cast<void**>(list_container + 0x4);
        void* prev = *reinterpret_cast<void**>(static_cast<char*>(cur_head) + 0x4);
        void* new_node = ext_0065EBD0(list_container, cur_head, prev, tmp);
        ext_0065D460(list_container, 1);
        *reinterpret_cast<void**>(static_cast<char*>(cur_head) + 0x4) = new_node;
        void* new_prev = *reinterpret_cast<void**>(static_cast<char*>(new_node) + 0x4);
        *reinterpret_cast<void**>(new_prev) = new_node;
        ext_004E3480(local_buf);

        void* updated_head = *reinterpret_cast<void**>(list_container + 0x4);
        void* last_node = *reinterpret_cast<void**>(static_cast<char*>(updated_head) + 0x4);
        if (last_node == updated_head) {
            mem_00925134();
        }
        *reinterpret_cast<void**>(it + 0x8) = list_container;
        *reinterpret_cast<void**>(it + 0xC) = last_node;
    }

    if (*reinterpret_cast<void**>(it + 0x8) == nullptr) {
        mem_00925134();
    }
    void* final_cont = *reinterpret_cast<void**>(it + 0x8);
    void* final_node = *reinterpret_cast<void**>(it + 0xC);
    if (final_node == *reinterpret_cast<void**>(static_cast<char*>(final_cont) + 0x4)) {
        mem_00925134();
    }
    *reinterpret_cast<uint32_t*>(static_cast<char*>(final_node) + 0x8) = new_val;
    ext_0065EC70(self, iter);
}
} // namespace lift_0065EEB0

// [0x0065B6A0]
namespace lift_0065B6A0 {
// @name VMCSModes::DefaultImplementation::rebuildEntryIndex_0065B6A0
// @class VMCSModes::DefaultImplementation
// @summary Clears the owner's sorted string vector, inserts a (literal, 0) key, then re-inserts one counter-valued key per node entry in [node+0x54,node+0x58) and cross-links each entry in [node+0x74,node+0x78) via two sorted lookups; throws a decorated exception on a missing key.
// @field Unknown +0x0C uint8_t* field_0x0C
// @field Unknown +0x10 uint8_t* field_0x10
// @field Unknown +0x34 uint32_t* field_0x34
// @field Node +0x54 uint8_t* field_0x54
// @field Node +0x58 uint8_t* field_0x58
// @field Node +0x74 uint8_t* field_0x74
// @field Node +0x78 uint8_t* field_0x78

    void* __thiscall ext_00660870(void* self, void* out_iter, void* first_container, uint8_t* first_ptr, void* last_container, uint8_t* last_ptr);
    bool __thiscall ext_00429350(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
    uint32_t ext_007CCEC0(const uint32_t* self, uint32_t a, uint32_t b);
    void* __thiscall ext_004BBF60(void* self, const void* key);
    void ext_0065B070(void* dst, const void* src);
    int32_t ext_007CD040(void* self);
    void* __thiscall ext_00505C00(void* self, void* out, const void* value);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_0066AD10(void* out_str, uint8_t flag);
    void ext_006A6C87(const void* arg);
    void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
    extern void ext_006A6DD2(void* obj, const void* throw_info);

    extern void (*mem_00925134)();
    extern void (*mem_00924FE4)();
    extern void (*mem_00924FF4)();
    extern uint32_t mem_009433B0;
    extern uint8_t mem_00ACDB04;
    extern uint8_t mem_00ACDAE8[];
    extern uint8_t mem_00A2F2F0[];
    extern uint8_t mem_00914FC0[];
    extern uint8_t mem_009D3748[];

static inline void invalid_param_check(bool cond) {
    if (!cond && mem_00925134) {
        mem_00925134();
    }
}

static inline uintptr_t addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

// std::string(const char*) through the MSVCP80 import slot.
static void string_ctor(void* dst) {
    auto fn = reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4);
    fn(dst, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_009433B0)));
}

// std::string::~string through the MSVCP80 import slot.
static void string_dtor(void* dst) {
    auto fn = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
    fn(dst);
}

// Builds the decorated exception for a missing key and throws it (never returns).
static void raise_missing_key(const void* key) {
    alignas(4) uint8_t str_buf[0x1c];
    void* msg = ext_004276B0(str_buf, key);
    if ((mem_00ACDB04 & 1u) == 0) {
        mem_00ACDB04 |= 1u;
        ext_0066AD10(mem_00ACDAE8, static_cast<uint8_t>(reinterpret_cast<uintptr_t>(mem_00A2F2F0)));
        ext_006A6C87(mem_00914FC0);
    }
    alignas(8) uint8_t exc_obj[0x44] = {};
    ext_0041FF30(exc_obj, mem_00ACDAE8, msg);
    ext_006A6DD2(exc_obj, mem_009D3748);
}

static void raise_key(uint32_t key) {
    raise_missing_key(reinterpret_cast<const void*>(static_cast<uintptr_t>(key)));
}

void __thiscall fn_0065B6A0(void* self, void* node_arg) {
    auto* node = reinterpret_cast<uint8_t*>(node_arg);
    uint8_t* const vec = reinterpret_cast<uint8_t*>(self) + 0x08;

    // Phase 0: erase the owner's vector range [begin, end).
    uint8_t* v_begin = lift_field<uint8_t*>(self, 0x0C);
    uint8_t* v_end = lift_field<uint8_t*>(self, 0x10);
    invalid_param_check(addr(v_begin) <= addr(v_end));
    alignas(4) uint8_t erase_out[8] = {};
    ext_00660870(vec, erase_out, vec, v_begin, vec, v_end);

    // Phase 1: insert (literal, 0).
    alignas(4) uint8_t key[0x1c];
    string_ctor(key);
    uint32_t zero = 0;
    ext_00429350(vec, key, &zero, 1);
    string_dtor(key);

    // Phase 2: slot = cdecl(owner+0x34, 0, 0); target = slot; first = node-lookup(key); owner-slot init.
    uint32_t slot = ext_007CCEC0(lift_field<const uint32_t*>(self, 0x34), 0, 0);
    string_ctor(key);
    uint8_t* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(slot));
    void* first = ext_004BBF60(node, key);
    ext_0065B070(target, first);
    string_dtor(key);

    // Phase 3: for each node entry in [node+0x54, node+0x58): insert(cur, &counter).
    uint32_t l10 = 0;
    uint8_t* cur = lift_field<uint8_t*>(node, 0x54);
    for (;;) {
        invalid_param_check(addr(lift_field<uint8_t*>(node, 0x54)) <= addr(lift_field<uint8_t*>(node, 0x58)));
        uint8_t* ne = lift_field<uint8_t*>(node, 0x58);
        l10 = static_cast<uint32_t>(addr(ne));
        if (cur == ne) {
            break;
        }
        l10 = static_cast<uint32_t>(ext_007CD040(lift_field<void*>(self, 0x34)));
        invalid_param_check(addr(cur) < addr(ne));
        ext_00429350(vec, cur, &l10, 1);
        invalid_param_check(addr(cur) < addr(ne));
        cur += 0x1c;
    }

    // Phase 4: for each entry in [node+0x74, node+0x78): cross-link via two lookups.
    invalid_param_check(addr(lift_field<uint8_t*>(node, 0x74)) <= addr(lift_field<uint8_t*>(node, 0x78)));
    uint8_t* iter = lift_field<uint8_t*>(node, 0x74);
    for (;;) {
        uint8_t* ne = lift_field<uint8_t*>(node, 0x78);
        invalid_param_check(addr(lift_field<uint8_t*>(node, 0x74)) <= addr(ne));
        if (iter == ne) {
            break;
        }
        invalid_param_check(addr(iter) < addr(ne));
        uint8_t* elem = *reinterpret_cast<uint8_t**>(iter);

        // First lookup: key at elem+0x20.
        l10 = static_cast<uint32_t>(addr(elem + 0x20));
        uint32_t it1[2] = {};
        ext_00505C00(vec, it1, elem + 0x20);
        uint8_t* vb = lift_field<uint8_t*>(self, 0x0C);
        uint8_t* ve = lift_field<uint8_t*>(self, 0x10);
        invalid_param_check(addr(vb) <= addr(ve));
        invalid_param_check(it1[0] == addr(vec));
        if (it1[1] == addr(ve)) {
            raise_key(l10);
        }
        invalid_param_check(it1[1] < addr(ve));
        uint32_t p1 = it1[1] + 0x1c;
        if (p1 == 0) {
            raise_key(l10);
        }
        uint32_t a = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(p1));

        // Second lookup: key at elem+0x3c.
        l10 = static_cast<uint32_t>(addr(elem + 0x3c));
        uint32_t it2[2] = {};
        ext_00505C00(vec, it2, elem + 0x3c);
        vb = lift_field<uint8_t*>(self, 0x0C);
        ve = lift_field<uint8_t*>(self, 0x10);
        invalid_param_check(addr(vb) <= addr(ve));
        invalid_param_check(it2[0] == addr(vec));
        if (it2[1] == addr(ve)) {
            raise_key(l10);
        }
        invalid_param_check(it2[1] < addr(ve));
        uint32_t p2 = it2[1] + 0x1c;
        if (p2 == 0) {
            raise_key(l10);
        }
        uint32_t c = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(p2));

        uint32_t r = ext_007CCEC0(lift_field<const uint32_t*>(self, 0x34), a, c);
        void* it3 = ext_004BBF60(node, elem + 0x58);
        ext_0065B070(reinterpret_cast<void*>(static_cast<uintptr_t>(r)), it3);

        invalid_param_check(addr(iter) < addr(lift_field<uint8_t*>(node, 0x78)));
        iter += 4;
    }
}
} // namespace lift_0065B6A0

// [0x0065BA80]
namespace lift_0065BA80 {
void* __cdecl ext_007CCD10(void* a, int32_t count, uint32_t value);
void __cdecl ext_007CD580(void* a, void* b);
void __cdecl ext_007C8A70(void* a, uint32_t value);
void __thiscall ext_0046A510(void* self, void* node);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __thiscall ext_0065B6A0(void* self, void* src);
extern void (__cdecl *mem_00925134)(void);

// @name VMCSModes::DefaultImplementation::rebuildIndexFromRange_0065BA80
// @class VMCSModes::DefaultImplementation
// @summary Resets a tree at +0x28 and a vector at +0x18, allocates a buffer sized from src's 28-byte entry range, updates owner-side tables, then calls the entry-index rebuild helper on src.
// @field Unknown +0x00 void* obj_ptr
// @field Unknown +0x04 void* owner_ptr
// @field Unknown +0x1c int32_t* vec_first
// @field Unknown +0x20 int32_t* vec_last
// @field Unknown +0x2c void** tree_head
// @field Unknown +0x30 uint32_t tree_size
// @field Unknown +0x34 void* buf_34
void __thiscall fn_0065BA80(void* self, void* src) {
    char* base = (char*)self;
    char* s = (char*)src;

    // Entry count from src range [+0x54, +0x58), 28-byte elements; 0 if begin is null.
    int32_t n = 0;
    if (*(uint32_t*)(s + 0x54) != 0) {
        int32_t diff = (int32_t)(*(uint32_t*)(s + 0x58) - *(uint32_t*)(s + 0x54));
        n = diff / 28;
    }
    void* owner = *(void**)(base + 0x04);
    void* buf = ext_007CCD10(*(void**)((char*)owner + 0x10), n + 1, 1000);
    *(void**)(base + 0x34) = buf;

    // Reset tree at base+0x28 (head pointer at +0x2c, size at +0x30).
    void** hdr = *(void***)(base + 0x2c);
    ext_0046A510(base + 0x28, hdr[1]);
    hdr = *(void***)(base + 0x2c);
    hdr[1] = hdr;
    *(uint32_t*)(base + 0x30) = 0;
    hdr[0] = hdr;
    hdr = *(void***)(base + 0x2c);
    hdr[2] = hdr;

    // Vector at base+0x18: first at +0x1c, last at +0x20.
    if (*(uint32_t*)(base + 0x1c) > *(uint32_t*)(base + 0x20)) mem_00925134();
    if (*(uint32_t*)(base + 0x1c) > *(uint32_t*)(base + 0x20)) mem_00925134();
    void* out[2];
    ext_00596660(base + 0x18, (void**)out, base + 0x18,
                 *(int32_t**)(base + 0x1c), base + 0x18, *(int32_t**)(base + 0x20));

    owner = *(void**)(base + 0x04);
    ext_007CD580(*(void**)(*(char**)base + 0x40), *(void**)((char*)owner + 0x10));

    owner = *(void**)(base + 0x04);
    ext_007C8A70(*(void**)((char*)owner + 0x10), 0x00493D90u);

    ext_0065B6A0(base, src);
}
} // namespace lift_0065BA80

// [0x0065B5E0]
namespace lift_0065B5E0 {
// @name processCollisionAndRebuild_0065B5E0
// @summary Runs processCollisionBuckets on self->+0x34 using two indirected fields, then tail-calls clearAndRebuildActiveNodes on self.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x34 void* field_0x34

extern void __cdecl ext_007CCE40(void* self, void* arg2, void* arg3);
extern void __thiscall ext_0065B3C0(void* self);

// Reads self->+0x00 (p) and self->+0x04 (q); arg3 = *(p+0x40), arg2 = *(q+0x18),
// arg1 = self->+0x34; then tail-calls ext_0065B3C0 with self.
extern void __thiscall sub_0065B5E0(void* self) {
    void* p = lift_field<void*>(self, 0x00);
    void* q = lift_field<void*>(self, 0x04);
    void* arg3 = lift_field<void*>(p, 0x40);
    void* arg2 = lift_field<void*>(q, 0x18);
    void* arg1 = lift_field<void*>(self, 0x34);
    ext_007CCE40(arg1, arg2, arg3);
    ext_0065B3C0(self);
}
} // namespace lift_0065B5E0

// [0x005103B0]
namespace lift_005103B0 {
extern void ext_00609850(uint32_t* first, uint32_t* mid, uint32_t* last, uint32_t a4, uint32_t a5);

// @name insertionSortByDoubleDesc
// @summary Insertion sort of pointer range by double at offset +0x20 in descending order
// @field Element +0x20 double field_0x20
void sub_005103B0(uint32_t* first, uint32_t* last) {
    if (first == last) {
        return;
    }
    uint32_t* esi = first + 1;
    if (esi == last) {
        return;
    }
    uint32_t* ebx = esi + 1;
    do {
        uint8_t* first_elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*first));
        uint8_t* cur_elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*esi));
        double first_val = *reinterpret_cast<const double*>(first_elem + 0x20);
        double cur_val = *reinterpret_cast<const double*>(cur_elem + 0x20);

        if (first_val < cur_val) {
            if (first != esi && esi != ebx) {
                ext_00609850(first, esi, ebx, 0, 0);
            }
        } else {
            uint32_t* edx = esi;
            uint32_t* ecx = esi;
            while (true) {
                uint8_t* prev_elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*(ecx - 1)));
                --ecx;
                double prev_val = *reinterpret_cast<const double*>(prev_elem + 0x20);
                if (!(prev_val < cur_val)) {
                    break;
                }
                edx = ecx;
            }
            if (edx != esi && esi != ebx) {
                ext_00609850(edx, esi, ebx, 0, 0);
            }
        }

        ++esi;
        ++ebx;
    } while (esi != last);
}
} // namespace lift_005103B0

// [0x005107A0]
namespace lift_005107A0 {
extern void ext_00609850(uint32_t* first, uint32_t* mid, uint32_t* last, uint32_t a4, uint32_t a5);

// @name insertionSortByDoubleAsc
// @summary Insertion sort of pointer range by double at offset +0x20 in ascending order
// @field Element +0x20 double field_0x20
void sub_005107A0(uint32_t* first, uint32_t* last) {
    if (first == last) {
        return;
    }
    uint32_t* esi = first + 1;
    if (esi == last) {
        return;
    }
    uint32_t* ebx = esi + 1;
    do {
        uint8_t* first_elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*first));
        uint8_t* cur_elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*esi));
        double first_val = *reinterpret_cast<const double*>(first_elem + 0x20);
        double cur_val = *reinterpret_cast<const double*>(cur_elem + 0x20);

        if (first_val > cur_val) {
            if (first != esi && esi != ebx) {
                ext_00609850(first, esi, ebx, 0, 0);
            }
        } else {
            uint32_t* edx = esi;
            uint32_t* ecx = esi;
            while (true) {
                uint8_t* prev_elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*(ecx - 1)));
                --ecx;
                double prev_val = *reinterpret_cast<const double*>(prev_elem + 0x20);
                if (!(prev_val > cur_val)) {
                    break;
                }
                edx = ecx;
            }
            if (edx != esi && esi != ebx) {
                ext_00609850(edx, esi, ebx, 0, 0);
            }
        }

        ++esi;
        ++ebx;
    } while (esi != last);
}
} // namespace lift_005107A0
