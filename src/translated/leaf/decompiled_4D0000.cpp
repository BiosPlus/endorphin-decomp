// Translated C++20 unit: src/translated/leaf/decompiled_4D0000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_004DE130 {
extern void* mem_00AE29D0;
extern void __thiscall ext_0047C480(void* self, uint32_t arg); // notifyActiveChildrenInRange
extern void ext_004C1AC0(void* self, const int32_t* range); // setValueAboveField15cAndNotify
extern void __thiscall ext_004C1AC0(void* self, const int32_t* range); // setValueAboveField15cAndNotify
extern void __thiscall ext_0047C480(void* self, uint32_t value); // notifyActiveChildrenInRange

// @name NMData::BehaviourData::vfunc_73
// @summary Auto-lifted identical-shape clone of 0x004A9C90 (NMData::BehaviourData::vfunc_73).
void __thiscall fn_004DE130(void* self, const int32_t* range) {
    ext_004C1AC0(self, range);
    uint32_t field_0x168 = lift_field<uint32_t>(self, 0x168);
    ext_0047C480(mem_00AE29D0, field_0x168);
}
} // namespace lift_004DE130

// [0x004DE440] sub_004DE440 (12 bytes)
namespace lift_004DE440 {
// Known callee 0x004DE160: sub_004DE160 (Returns (this->field_0x15c - this->field_0x9a0) + 1 as a 32-bit signed value.)
extern int32_t __fastcall ext_004DE160(void* self); // computeField15cMinus9a0Plus1

// @name ComputeRangeCountWithBias
// @summary Returns ext_004DE160(self) plus this->field_0x9d0 as a 32-bit signed value.
// @field self +0x9D0 int32_t field_0x9d0
int32_t fn_004DE440(void* self) {
    int32_t base = ext_004DE160(self);
    int32_t bias = lift_field<int32_t>(self, 0x9D0);
    return base + bias;
}
} // namespace lift_004DE440

// [0x004D0E00] sub_004D0E00 (16 bytes)
namespace lift_004D0E00 {
// Known callee 0x004D0B60: GetTableEntry28Address (Returns the address of entry `index` in a 28-byte-stride table based at 0x00AE5C10 (0xAE5C10 + index * 28).)
extern void* ext_004D0B60(uint32_t index); // GetTableEntry28Address

// @name GetTableEntryForSelfIndex
// @class ExprParser::ReadMethodType<NMData::TransitionEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::TransitionEventData::getWindowTypeName(void) const, 0}, 0>
// @summary Reads the uint32 index stored at self+0x188 and returns the 28-byte-stride table entry address for it.
// @field self +0x188 uint32_t field_0x188
extern void* fn_004D0E00(void* self) {
    uint32_t index = lift_field<uint32_t>(self, 0x188);
    return ext_004D0B60(index);
}
} // namespace lift_004D0E00

// [0x004D2C70] sub_004D2C70 (25 bytes)
namespace lift_004D2C70 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_004D2B40(void* thisPtr); // NMData::TransitionEventData::destroy_004D2B40
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_004D2C70(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_004D2B40(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_004D2C70

// [0x004DA800] sub_004DA800 (25 bytes)
namespace lift_004DA800 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_004DA2B0(void* thisPtr); // NMData::RigEventData::destructorBody_004DA2B0
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_004DA800(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_004DA2B0(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_004DA800

// [0x004DE330] sub_004DE330 (55 bytes)
namespace lift_004DE330 {
extern void ext_0067E990(void* self, uint32_t arg); // multiplyByInverse
extern int mem_00B40640;

// @name NMData::AnimationEventData::CopyRecordAndForward
// @class NMData::AnimationEventData
// @summary Copies a 64-byte record from the source pointer into self+0x38, then calls the object at self+0x30 (vtable slot 5) with the global mem_00B40640 and forwards the returned value to ext_0067E990 on self+0x38.
// @field Unknown +0x30 void* subObject
// @field Unknown +0x38 uint8_t recordCopy[0x40]
void fn_004DE330(void* self, const void* src) {
    // rep movsd, ecx = 0x10 dwords = 64 bytes copied from src to self+0x38.
    void* rec = &lift_field<uint8_t>(self, 0x38);
    std::memcpy(rec, src, 0x40);

    // eax = [self+0x30]; ecx = eax + 0x08 (interface pointer, this for the call).
    void* obj = lift_field<void*>(self, 0x30);
    void* iface = static_cast<uint8_t*>(obj) + 0x08;

    // Call vtable slot 5 (offset 0x14) on the interface with mem_00B40640 as the argument.
    void** vtbl = lift_field<void**>(iface, 0);
    using SlotFn = uint32_t (*)(void* thisPtr, int arg);
    auto slot5 = reinterpret_cast<SlotFn>(vtbl[5]);
    uint32_t result = slot5(iface, mem_00B40640);

    // Forward the result to ext_0067E990 with this = self+0x38.
    ext_0067E990(rec, result);
}
} // namespace lift_004DE330

// [0x004D0B20]
namespace lift_004D0B20 {
// @name FindNameTableIndex
// @summary Scans a 3-entry, 28-byte-stride std::string table at 0xAE5C10 and returns the index of the entry equal to the argument, or 4 if none match.

// Address of the MSVC string equality routine (loaded from .rdata 0x924FC4).
extern const std::uint32_t mem_00924FC4;
// Table of std::string-sized entries (28 bytes each) at 0x00AE5C10..0x00AE5C64.
extern const std::uint8_t mem_00AE5C10[];

namespace {
using StringEqualFn = bool (*)(const void* lhs, const void* rhs);
}

int FindNameTableIndex(const void* name) {
    const auto eq = reinterpret_cast<StringEqualFn>(
        static_cast<std::uintptr_t>(mem_00924FC4));
    constexpr std::ptrdiff_t kEntryStride = 0x1C;
    constexpr std::ptrdiff_t kTableSize = 0x54; // 0xAE5C64 - 0xAE5C10

    int index = 0;
    for (std::ptrdiff_t off = 0; off < kTableSize; off += kEntryStride, ++index) {
        const void* entry = mem_00AE5C10 + off;
        if (eq(name, entry)) {
            return index;
        }
    }
    return 4;
}
} // namespace lift_004D0B20

// [0x004D2590] sub_004D2590 (87 bytes)
namespace lift_004D2590 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE55B8;
extern DWORD mem_00AE55B4;

// @name initStaticObjectOnce_004D2590
// @class NMData::TransitionEventData
// @summary One-time initializer for the static object at mem_00AE55B4; returns its address.
// (No @class: free function.) (No @field: the function does not access any member offset of a class; it only touches globals mem_00AE55B8 and mem_00AE55B4.)
void* fn_004D2590() {
    // Original wraps this in an SEH frame (fs:[0] push/restore, try-level set to 0 around the call).
    // The frame only guards the init call; it is dropped here as non-portable.
    if ((mem_00AE55B8 & 1u) == 0) {
        mem_00AE55B8 |= 1u;
        ext_0067A670(&mem_00AE55B4, 0);
        mem_00AE55B4 = 0x947B0Cu;
    }
    return &mem_00AE55B4;
}
} // namespace lift_004D2590

// [0x004D25F0] sub_004D25F0 (87 bytes)
namespace lift_004D25F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE55C0;
extern DWORD mem_00AE55BC;

// @name initStaticObjectOnce_004D25F0
// @class NMData::TransitionEventData
// @summary One-time initializer guard: on first call sets bit 0 of mem_00AE55C0, runs ext_0067A670 on mem_00AE55BC, then sets mem_00AE55BC to 0x947CBC; returns &mem_00AE55BC.
// Note: the original pushes an SEH frame (fs:[0]) around this; it has no observable effect on the result and is omitted.
// The stack argument passed to ext_0067A670 in the original is a stack slot that is overwritten afterwards, so 0 is passed here.
DWORD fn_004D25F0() {
    if ((mem_00AE55C0 & 1u) == 0) {
        mem_00AE55C0 |= 1u;
        ext_0067A670(&mem_00AE55BC, 0);
        mem_00AE55BC = 0x947CBCu;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AE55BC));
}
} // namespace lift_004D25F0

// [0x004D2650] sub_004D2650 (87 bytes)
namespace lift_004D2650 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE55C8;
extern DWORD mem_00AE55C4;

// @name initStaticObjectOnce_004D2650
// @class NMData::TransitionEventData
// @summary One-time initializer guarded by bit 0 of mem_00AE55C8; initializes mem_00AE55C4 and returns its address.
void* fn_004D2650() {
    // Guard bit 0 of mem_00AE55C8: run the initializer only once.
    if ((mem_00AE55C8 & 1u) == 0) {
        mem_00AE55C8 |= 1u;
        ext_0067A670(&mem_00AE55C4, 0u);
        mem_00AE55C4 = 0x947E6Cu;
    }
    return &mem_00AE55C4;
}
} // namespace lift_004D2650

// [0x004D26F0] sub_004D26F0 (30 bytes)
namespace lift_004D26F0 {
// Known callee 0x004D2590: initStaticObjectOnce_004D2590 (One-time initializer for the static object at mem_00AE55B4; returns its address.)
extern void* ext_004D2590(); // initStaticObjectOnce_004D2590

// @name storeValueAndStaticObjectAddr
// @class NMData::TransitionEventData
// @summary Stores a 32-bit value at dst[0] and the address of the one-time static object (from ext_004D2590) at dst[1].
void fn_004D26F0(uint32_t* dst, uint32_t value) {
    void* obj = ext_004D2590();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004D26F0

// [0x004D2730] sub_004D2730 (30 bytes)
namespace lift_004D2730 {
// Known callee 0x004D2650: initStaticObjectOnce_004D2650 (One-time initializer guarded by bit 0 of mem_00AE55C8; initializes mem_00AE55C4 and returns its address.)
extern void* ext_004D2650(); // initStaticObjectOnce_004D2650

// @name storeValueAndStaticObjectAddr_004D2730
// @class NMData::TransitionEventData
// @summary Writes the value into dst[0] and the address returned by initStaticObjectOnce_004D2650 into dst[1].
void fn_004D2730(DWORD* dst, DWORD value) {
    DWORD staticAddr = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ext_004D2650()));
    dst[0] = value;
    dst[1] = staticAddr;
}
} // namespace lift_004D2730

// [0x004D2710] sub_004D2710 (30 bytes)
namespace lift_004D2710 {
// Known callee 0x004D25F0: initStaticObjectOnce_004D25F0 (One-time initializer guard: on first call sets bit 0 of mem_00AE55C0, runs ext_0067A670 on mem_00AE55BC, then sets mem_00AE55BC to 0x947CBC; returns &mem_00AE55BC.)
extern DWORD ext_004D25F0(); // initStaticObjectOnce_004D25F0

// @name storeValueWithStaticObjectAddr
// @class NMData::TransitionEventData
// @summary Writes value into dst[0] and the address returned by initStaticObjectOnce_004D25F0 into dst[1].
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
void fn_004D2710(DWORD* dst, DWORD value) {
    DWORD addr = ext_004D25F0();
    dst[0] = value;
    dst[1] = addr;
}
} // namespace lift_004D2710

// [0x004DE720] sub_004DE720 (87 bytes)
namespace lift_004DE720 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: self in ECX, one stack argument; stores value into self[0] and returns it).
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE6418;
extern DWORD mem_00AE6414;

// @name getStaticObjectAddr_004DE720
// @summary One-time initializes the global object at 0x00AE6414 (guarded by the flag bit at 0x00AE6418) and returns its address.
// @field StaticObject_00AE6414 +0x00 DWORD field_0x00
void* fn_004DE720() {
    if ((mem_00AE6418 & 1u) == 0) {
        mem_00AE6418 |= 1u;
        ext_0067A670(&mem_00AE6414, 0);
        mem_00AE6414 = 0x00949DACu;
    }
    return &mem_00AE6414;
}
} // namespace lift_004DE720

// [0x004DE370] sub_004DE370 (95 bytes)
namespace lift_004DE370 {
// @name FillRangeWithElement
// @summary Assigns the 8-byte element at src to every 8-byte slot in [begin, end), releasing each slot's previous object through its vtable.
// @field Element +0x00 uint32_t field_0x00
// @field Element +0x04 void* field_0x04
void fn_004DE370(void* begin, void* end, void* src) {
    // Each element is 8 bytes: a 4-byte value at +0 and an object pointer at +4.
    // Object vtable slots used: 30 (0x78) = release old object, 28 (0x70) = fetch value.
    // Calling convention is mapped to an explicit `this` first argument.
    if (begin == end) {
        return;
    }

    uint8_t* s = static_cast<uint8_t*>(src);
    for (uint8_t* d = static_cast<uint8_t*>(begin); d != static_cast<uint8_t*>(end); d += 8) {
        if (d == s) {
            continue;
        }

        // Release the object previously held by this slot.
        void* oldObj = lift_field<void*>(d, 4);
        if (oldObj) {
            void** vt = *static_cast<void***>(oldObj);
            auto release = reinterpret_cast<void (*)(void*, void*)>(vt[30]);
            release(oldObj, d);
        }

        // Share the source object.
        void* srcObj = lift_field<void*>(s, 4);
        lift_field<void*>(d, 4) = srcObj;

        // Fetch the value from the source object into the slot's first dword.
        uint32_t value = 0;
        if (srcObj) {
            void** vt = *static_cast<void***>(srcObj);
            auto fetch = reinterpret_cast<void (*)(void*, uint32_t*, void*)>(vt[28]);
            fetch(srcObj, &value, s);
        }
        lift_field<uint32_t>(d, 0) = value;
    }
}
} // namespace lift_004DE370

// [0x004D0D40] sub_004D0D40 (97 bytes)
namespace lift_004D0D40 {
// Callee at [0x924FC4]: std::operator==(const std::string&, const std::string&) (MSVCP80, __cdecl).
// Stored as a function-pointer slot; holds the thunk address 0x00629432.
extern uint32_t mem_00924FC4;
// Static table of 5 std::string entries (28 bytes each), 0x00AE5C68 .. 0x00AE5CF4.
extern uint8_t mem_00AE5C68[];

// @name FindNameIndexInTable
// @summary Scans a 5-entry static string table for the given name; stores the matching index (or 0) at self+0x190.
// @field Unknown +0x190 int32_t field_0x190
void fn_004D0D40(void* self, const void* name) {
    using StrEqFn = bool (*)(const void* lhs, const void* rhs);
    constexpr uint32_t kEntrySize = 0x1C;
    constexpr uint32_t kEntryCount = (0x00AE5CF4u - 0x00AE5C68u) / kEntrySize; // 5

    auto strEq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    int32_t result = 0;
    bool found = false;
    for (uint32_t i = 0; i < kEntryCount; ++i) {
        const void* entry = mem_00AE5C68 + i * kEntrySize;
        // Original pushes (entry, name); __cdecl call with name as first argument.
        if (strEq(name, entry)) {
            result = static_cast<int32_t>(i);
            found = true;
            break;
        }
    }
    if (!found) {
        result = 0;
    }
    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x190) = result;
}
} // namespace lift_004D0D40

// [0x004DE3D0] sub_004DE3D0 (107 bytes)
namespace lift_004DE3D0 {
// @name PairRange::copyBackward
// @class PairRange
// @summary Backward copy of 8-byte slots [first,last) into dest ending at dest; releases each destination's held object, copies the source object pointer, and stores the value returned by the source object's virtual getter (0 when no object). Returns the new start of the destination range.
// @field PairRange +0x00 uint32_t value
// @field PairRange +0x04 uint32_t objPtr
void* fn_004DE3D0(void* first, void* last, void* dest) {
    if (first == last) {
        return dest;
    }

    uint8_t* src = static_cast<uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(dest);
    uint8_t* const begin = static_cast<uint8_t*>(first);

    do {
        src -= 8;
        dst -= 8;
        if (dst != src) {
            // Release the object currently held by the destination slot.
            uint32_t oldObj = lift_field<uint32_t>(dst, 4);
            if (oldObj != 0) {
                uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(oldObj));
                uint8_t* vt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0)));
                auto release = reinterpret_cast<void (*)(void*, void*)>(
                    static_cast<uintptr_t>(lift_field<uint32_t>(vt, 0x78)));
                release(obj, dst);
            }

            // Copy the source object pointer into the destination slot.
            uint32_t srcObj = lift_field<uint32_t>(src, 4);
            lift_field<uint32_t>(dst, 4) = srcObj;

            // Fetch the value through the source object's virtual getter, or 0 if none.
            uint32_t tmp = 0;
            uint32_t* result = &tmp;
            if (srcObj != 0) {
                uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(srcObj));
                uint8_t* vt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0)));
                auto getter = reinterpret_cast<uint32_t* (*)(void*, uint32_t*, void*)>(
                    static_cast<uintptr_t>(lift_field<uint32_t>(vt, 0x70)));
                result = getter(obj, &tmp, src);
            }
            lift_field<uint32_t>(dst, 0) = *result;
        }
    } while (src != begin);

    return dst;
}
} // namespace lift_004DE3D0

// [0x004DDE10]
namespace lift_004DDE10 {
// IAT slot for MSVCP80 std::string::c_str (QBEPBDXZ)
extern int mem_00924FF0;

// @name CallVfunc8WithCStr
// @class VMCSModes::DefaultImplementation
// @summary Passes the C string of a std::string argument to virtual slot +0x08 of self and returns its result.
// @field Unknown +0x00 void* vtable
DWORD fn_004DDE10(void* self, const void* str) {
    using CStrFn = const char* (*)(const void*);
    using VFn8 = DWORD (*)(void*, const char*);

    uint32_t vtable = lift_field<uint32_t>(self, 0);
    CStrFn c_str = reinterpret_cast<CStrFn>(*reinterpret_cast<uintptr_t*>(&mem_00924FF0));
    const char* s = c_str(str);
    VFn8 slot8 = reinterpret_cast<VFn8>(
        static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 8)));
    return slot8(self, s);
}
} // namespace lift_004DDE10

// [0x004D3DE0] sub_004D3DE0 (57 bytes)
namespace lift_004D3DE0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// The asm treats the returned EAX as a pointer (dereferences [eax+0xF8]), so it is typed as void*.
extern void* ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00642680: sub_00642680 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648960.)
extern void ext_00642680(void* self); // forwardMember_0xC

// @name NMData::RigEventData::forwardToSubobjects_004D3DE0
// @class NMData::RigEventData
// @summary If flag is nonzero, fetch a global object, read its 32-bit subobject pointer at +0xF8, and invoke ext_00642680 on it once per element of self's count at +0x1EC.
// @field Unknown +0x1EC int32_t field_0x1ec
void fn_004D3DE0(void* self, uint8_t flag) {
    if (flag == 0) {
        return;
    }

    void* obj = ext_00594000();
    // The subobject pointer is a 32-bit value in the original binary.
    uint32_t sub = lift_field<uint32_t>(obj, 0xF8);
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(sub));

    // The count is re-read every iteration, matching the original loop.
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x1EC); ++i) {
        ext_00642680(target);
    }
}
} // namespace lift_004D3DE0

// [0x004D4230] sub_004D4230 (103 bytes)
namespace lift_004D4230 {
// Import slot holding MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134; // "P{b"
// Import slot holding MSVCP80 std::basic_string<char>::basic_string(const basic_string&).
extern uint32_t mem_00924FE0;

// @name ExprParser::DynamicEnumType<NMData::RigEventData>::copyStringElementAt
// @class ExprParser::DynamicEnumType<NMData::RigEventData>
// @summary Bounds-checks index against the element count of a vector of 28-byte std::string elements at self+0x458/+0x45C, then copy-constructs that element into out and returns out.
// @field Unknown +0x458 uint8_t* field_0x458
// @field Unknown +0x45C uint8_t* field_0x45c
void* fn_004D4230(void* self, void* out, uint32_t index) {
    using CopyCtorFn = void(__thiscall*)(void* thisObj, const void* src);
    using InvalidParamFn = void (*)();

    uint8_t* begin = lift_field<uint8_t*>(self, 0x458);
    uint8_t* end = lift_field<uint8_t*>(self, 0x45c);
    int32_t count = static_cast<int32_t>(end - begin) / 28;

    if (index >= static_cast<uint32_t>(count)) {
        auto invalidParam = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
        invalidParam();
    }

    uint8_t* element = lift_field<uint8_t*>(self, 0x458) + static_cast<size_t>(index) * 28;
    auto copyCtor = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
    copyCtor(out, element);
    return out;
}
} // namespace lift_004D4230

// [0x004D41C0] sub_004D41C0 (103 bytes)
namespace lift_004D41C0 {
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (boilerplate, noreturn in practice).
extern void(__cdecl* mem_00925134)(void); // "P{b"
// IAT slot 0x00924FE0: MSVCP80 std::basic_string<char>::basic_string(const basic_string&) (thiscall, 1 arg).
extern void*(__thiscall* mem_00924FE0)(void* self, const void* src);

// @name ExprParser::DynamicEnumType<NMData::RigEventData>::getStringElement (descriptive; owner class not yet identified)
// @class ExprParser::DynamicEnumType<NMData::RigEventData>
// @summary Copy-constructs the std::string at index `index` of the 28-byte-stride string array delimited by the begin/end pointers at +0x448/+0x44C into `out`; invalid_parameter if the array is empty or index >= count. Returns `out`.
// @field Unknown +0x448 uint8_t* field_0x448
// @field Unknown +0x44C uint8_t* field_0x44c
void* fn_004D41C0(void* self, void* out, uint32_t index) {
    bool valid = false;
    uint8_t* begin = lift_field<uint8_t*>(self, 0x448);
    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x44C);
        // Element stride is 28 bytes (MSVC std::string); count = (end - begin) / 28, signed.
        const int32_t count = static_cast<int32_t>(static_cast<int32_t>(end - begin) / 28);
        valid = static_cast<uint32_t>(index) < static_cast<uint32_t>(count);
    }
    if (!valid) {
        // Original falls through here after the noreturn-style call.
        mem_00925134();
    }
    uint8_t* elem = lift_field<uint8_t*>(self, 0x448) + static_cast<uint32_t>(index * 28u);
    mem_00924FE0(out, elem);
    return out;
}
} // namespace lift_004D41C0

// [0x004D4060] sub_004D4060 (121 bytes)
namespace lift_004D4060 {
// Known callee 0x0041CCC0: Vector28::at (Checked element access for a 28-byte element vector)
extern void* ext_0041CCC0(void* self, uint32_t index); // Vector28::at
// Rdata/data constant 0x00A3464C: pointer to the fallback C string literal (0x0092B6B4)
extern int mem_00A3464C;
// Import slots (MSVCP80 basic_string ctors) replaced by std::string copy/literal construction.
extern int mem_00924FE0;
extern int mem_00924FE4;

// @name Owner::getElementOrDefault
// @class Owner
// @summary Copy-constructs the string at index field_0x43C of the 28-byte-element vector at +0x444 into *out; returns an empty-literal string when the index is out of range.
// @field Owner +0x43C int32_t index
// @field Owner +0x448 int32_t vector_begin
// @field Owner +0x44C int32_t vector_end
std::string* fn_004D4060(void* self, std::string* out) {
    (void)&mem_00924FE0; // metadata-only: original asm referenced import slot (basic_string copy ctor)
    (void)&mem_00924FE4; // metadata-only: original asm referenced import slot (basic_string(const char*))

    const int32_t index = lift_field<int32_t>(self, 0x43C);
    const int32_t begin = lift_field<int32_t>(self, 0x448);
    const int32_t end = lift_field<int32_t>(self, 0x44C);

    int32_t count = 0;
    if (begin != 0) {
        count = (end - begin) / 28;
    }

    if (index >= 0 && index <= count - 1) {
        void* elem = ext_0041CCC0(static_cast<uint8_t*>(self) + 0x444,
                                  static_cast<uint32_t>(index));
        return new (out) std::string(*static_cast<const std::string*>(elem));
    }

    const char* fallback = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A3464C)));
    return new (out) std::string(fallback);
}
} // namespace lift_004D4060

// [0x004D40E0] sub_004D40E0 (121 bytes)
namespace lift_004D40E0 {
// Known callee 0x0041CCC0: Vector28::at (Checked element access for a 28-byte element vector)
extern void* ext_0041CCC0(void* self, uint32_t index); // Vector28::at
extern int mem_00924FE0;
extern int mem_00A34650;
extern int mem_00924FE4;

// @name IndexedStringElementOrFallback
// @class Owner
// @summary Returns std::string copy of element[index] of the 28-byte-element vector at +0x454 (index in +0x440), or a fallback string when the index is out of range or the vector is empty.
// @field Owner +0x440 int32_t field_0x440
// @field Owner +0x454 void* vec28
// @field Owner +0x458 uint8_t* field_0x458
// @field Owner +0x45C uint8_t* field_0x45C
void* fn_004D40E0(void* self, void* ret) {
    // Import slots for MSVCP80 std::string constructors (copy-ctor, ctor from const char*).
    using StrCtorFromStr = void(__thiscall*)(void* self_, const void* src);
    using StrCtorFromCStr = void(__thiscall*)(void* self_, const void* src);

    int32_t index = lift_field<int32_t>(self, 0x440);
    uint8_t* begin = lift_field<uint8_t*>(self, 0x458);
    uint8_t* end = lift_field<uint8_t*>(self, 0x45C);

    // Element count = (end - begin) / 28; null begin yields count 0.
    // Valid index is 0 .. count-1, checked as signed compare; index < 0 is never valid here.
    int32_t count = 0;
    if (begin != nullptr) {
        count = static_cast<int32_t>(end - begin) / 28;
    }
    int32_t last_index = count - 1;

    if (index < 0 || index > last_index) {
        // Fallback: construct from the string literal pointer stored at mem_00A34650.
        const void* fallback = reinterpret_cast<const void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A34650)));
        auto ctor = *reinterpret_cast<StrCtorFromCStr*>(&mem_00924FE4);
        ctor(ret, fallback);
        return ret;
    }

    void* elem = ext_0041CCC0(static_cast<uint8_t*>(self) + 0x454,static_cast<uint32_t>(index));
    auto copy_ctor = *reinterpret_cast<StrCtorFromStr*>(&mem_00924FE0);
    copy_ctor(ret, elem);
    return ret;
}
} // namespace lift_004D40E0

// [0x004D9C60]
namespace lift_004D9C60 {
extern void ext_00586A50(void* self, DWORD arg0, DWORD arg1); // forwardToChildAndRecurseRange
// Metadata lists this as a callee, but the disasm of 0x004D9C60 never calls it
// (only 0x586A50 is called; 0x528BB0 is reached from inside that callee).
// MSVCR80 _invalid_parameter_noinfo IAT slot read by the original prologue;
// the debug-iterator assertions are dropped, the reference is kept for the check.
extern int mem_00925134; // "P{b"

// @name NMData::RigEventData::visitChildRangeDispatch22C
// @class NMData::RigEventData
// @summary For each DWORD child pointer in [this->field_0x04, this->field_0x08) (end re-read each iteration), if child->field_0x22c is non-null and this->field_0x1fa is set, call ext_00586A50(child->field_0x22c, 0x400, 0).
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x1fa BYTE field_0x1fa
// @field Element +0x22c DWORD field_0x22c

static inline void* guest_ptr(DWORD addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

void fn_004D9C60(void* self) {
    // Address-only references (no read, no call); they do not change behavior.
    (void)&mem_00925134;

    // self is the thiscall ecx. Iterator 'it' is a guest address of a DWORD slot.
    DWORD it = lift_field<DWORD>(self, 0x04);
    for (;;) {
        DWORD end = lift_field<DWORD>(self, 0x08);
        if (it == end) {
            break;
        }

        // child = *it (a guest object pointer stored in the range)
        DWORD child = *reinterpret_cast<DWORD*>(guest_ptr(it));
        DWORD sub = lift_field<DWORD>(guest_ptr(child), 0x22c);
        if (sub != 0 && lift_field<BYTE>(self, 0x1fa) != 0) {
            ext_00586A50(guest_ptr(sub), 0x400, 0);
        }

        it += 4;
    }
}
} // namespace lift_004D9C60

// [0x004D0260] sub_004D0260 (79 bytes)
namespace lift_004D0260 {
// Known callee 0x0053F5F0: parseIntFromStringProp (Calls ext_004275C0 to get a string, converts it with atoi, and stores the integer at *out.)
extern void ext_0053F5F0(void* out, void* item_slot); // parseIntFromStringProp
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern int mem_00A9FAE8;
extern int mem_00A9FAEC;

// @name ViewportManager::parseTwoNamedInts
// @class ViewportManager
// @summary Looks up two named items in the container passed as arg1 and parses an int from each item's string property into self+0x00 and self+0x04.
// @field unknown +0x00 int field_0x00
// @field unknown +0x04 int field_0x04
void fn_004D0260(void* self, void* container) {
    // Name pointers are stored as u32 globals holding C-string addresses.
    const char* name1 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9FAE8)));
    const char* name2 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9FAEC)));

    uint32_t item = ext_0063EFE0(container, name1);
    ext_0053F5F0(self, &item);

    item = ext_0063EFE0(container, name2);
    ext_0053F5F0(static_cast<uint8_t*>(self) + 0x04, &item);
}
} // namespace lift_004D0260

// [0x004D9CE0] sub_004D9CE0 (135 bytes)
namespace lift_004D9CE0 {
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// MSVC iterator-debug _invalid_parameter_noinfo import slot; only referenced for metadata (not a real access).
extern int mem_00925134; // "P{b"

// @name SubsystemHost::broadcastFlagThenDispatch
// @class SubsystemHost
// @summary Stores a flag byte, forwards it to every pointer in the list at +0x334..+0x338 via vtable slot 8 of each element's +0x0C sub-object, then tail-dispatches on the object returned by ext_00594000() at +0x258.
// @field Unknown +0x191 uint8_t field_0x191
// @field Unknown +0x334 void** componentsBegin
// @field Unknown +0x338 void** componentsEnd
void* fn_004D9CE0(void* self, uint8_t flag) {
    // Thiscall (this = ecx) with one stack byte, callee-cleans 4 bytes.
    (void)&mem_00925134;
    lift_field<uint8_t>(self, 0x191) = flag;

    // Element stride is 4 bytes (32-bit pointers). The end pointer is re-read
    // each iteration, matching the original loop.
    void** it = lift_field<void**>(self, 0x334);
    while (it != lift_field<void**>(self, 0x338)) {
        void* elem = *it;
        // Sub-object at element +0x0C; its vtable slot 8 (+0x20) takes the flag byte.
        void* sub = static_cast<uint8_t*>(elem) + 0x0C;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto slot8 = reinterpret_cast<void (*)(void*, uint8_t)>(vtbl[8]);
        slot8(sub, lift_field<uint8_t>(self, 0x191));
        it = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(it) + 4);
    }

    // Tail call: obj = ext_00594000(); return ext_00493EE0(obj + 0x258).
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    return ext_00493EE0(static_cast<uint8_t*>(obj) + 0x258);
}
} // namespace lift_004D9CE0

// [0x004D5560] sub_004D5560 (138 bytes)
namespace lift_004D5560 {
// @name copyStringFromDocumentOrThrow
// @summary Auto-lifted identical-shape clone of 0x004C0280 (Unknown::copyStringFromDocumentOrThrow).
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs an ExceptionWithMessage-derived exception with a fixed message and installs its vtable).
extern void ext_0046C3C0(void* self); // DerivedException::DerivedException
// Known callee 0x0065F5E0: AdvXMLParser::Document::vfunc_1 (__thiscall: self in ECX, out pointer on stack; returns pointer to the filled string).
extern void* ext_004D3A10(void* self, void* out); // Object::getKindName
// Known callee 0x006A6DD2: thunk to MSVCR80!_CxxThrowException (exception object + ThrowInfo 0x009DEC1C).
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slots for MSVCP80 std::basic_string<char> copy-ctor (0x924FE0) and dtor (0x924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @field  none (no class-relative field offsets accessed)
void* __stdcall fn_004D5560(void* arg1, void* arg2) {
    if (arg2 == nullptr) {
        // Path B: build a DerivedException in a local and throw it.
        // Exception storage size is not recovered; 0x20 bytes is a placeholder for the stack slot at [esp+0x20].
        alignas(16) unsigned char exc[0x20] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2();
        return nullptr; // not reached: _CxxThrowException does not return
    }

    // Path A: vfunc_1 fills a temporary std::string, which is copy-constructed
    // into arg1 (the asm's thiscall copy-ctor via IAT 0x924FE0), then destroyed
    // (IAT 0x924FF4). The result is arg1.
    using MsvcString = std::string;
    alignas(MsvcString) unsigned char tmp[sizeof(MsvcString)];
    void* src = ext_004D3A10(arg2, tmp);
    new (arg1) MsvcString(*static_cast<MsvcString*>(src));
    reinterpret_cast<MsvcString*>(tmp)->~MsvcString();
    (void)&mem_00924FE0; // copy-ctor IAT slot (metadata only; std::string ops are native here)
    (void)&mem_00924FF4; // dtor IAT slot (metadata only)
    return arg1;
}
} // namespace lift_004D5560

// [0x004D9BC0]
namespace lift_004D9BC0 {
// @name invalidateChildrenAndHierarchy
// @class NMData::RigEventData
// @summary If field_0x1fa is non-zero, notifies each element in the vector at field_0x20c via 0x00528BB0(0x1000, 0) and recurses on this+0x10 via 0x00586A50(0x1000, 0).
// @field Self +0x10 uint8_t field_0x10
// @field Self +0x1FA uint8_t field_0x1fa
// @field Self +0x20C void* field_0x20c


extern void (*mem_00925134)(); // "P{b"
extern DWORD __thiscall ext_00528BB0(void* self, DWORD arg0, DWORD arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
extern void __thiscall ext_00586A50(void* self, DWORD arg0, DWORD arg1); // forwardToChildAndRecurseRange

extern void __thiscall fn_004D9BC0(void* self) {
    if (lift_field<uint8_t>(self, 0x1FA) == 0) {
        return;
    }

    uint8_t* vec = lift_field<uint8_t*>(self, 0x20C);
    if (vec != nullptr) {
        uintptr_t it = lift_field<uintptr_t>(vec, 0x04);
        if (it > lift_field<uintptr_t>(vec, 0x08)) {
            mem_00925134();
        }

        for (;;) {
            uint8_t* cur_vec = lift_field<uint8_t*>(self, 0x20C);
            uintptr_t end = lift_field<uintptr_t>(cur_vec, 0x08);
            if (lift_field<uintptr_t>(cur_vec, 0x04) > end) {
                mem_00925134();
            }
            if (vec != cur_vec) {
                mem_00925134();
            }
            if (it == end) {
                break;
            }
            if (it >= lift_field<uintptr_t>(vec, 0x08)) {
                mem_00925134();
            }

            uint8_t* elem = *reinterpret_cast<uint8_t**>(it);
            ext_00528BB0(elem + 0x0C, 0x1000, 0);

            if (it >= lift_field<uintptr_t>(vec, 0x08)) {
                mem_00925134();
            }
            it += 4;
        }
    }

    ext_00586A50(static_cast<uint8_t*>(self) + 0x10, 0x1000, 0);
}
} // namespace lift_004D9BC0

// [0x004D01C0] sub_004D01C0 (155 bytes)
namespace lift_004D01C0 {
// Known callee 0x006A6C99: sub_006A6C99 (stdcall, 5 args; array/range initializer used twice here.)
extern void ext_006A6C99(void* buf, uint32_t a2, uint32_t a3, void* a4, void* a5);
// .rdata constants: ctor/dtor function pointers for the element type of the first array.
extern int mem_00924FE8;
extern int mem_00924FF4;

// @name InitTwoInlineArrays
// @class World
// @summary Initializes an object's header fields, runs array init on the inline buffer at +0x18 (28-byte elements, 4 entries) and at +0x90 (84-byte elements, 7 entries), then returns self.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint8_t field_0x8C
// @field Unknown +0x8D uint8_t field_0x8D
// @field Unknown +0x90 uint8_t field_0x90
void* fn_004D01C0(void* self) {
    lift_field<int32_t>(self, 0x00) = 1;
    lift_field<int32_t>(self, 0x08) = 1;
    lift_field<uint8_t>(self, 0x0C) = 1;
    lift_field<int32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x10) = 0x140;
    lift_field<uint32_t>(self, 0x14) = 0xF0;

    ext_006A6C99(&lift_field<uint8_t>(self, 0x18), 0x1C, 4,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8))),
                 reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4))));

    lift_field<uint8_t>(self, 0x8C) = 0;
    lift_field<uint8_t>(self, 0x8D) = 0;
    ext_006A6C99(&lift_field<uint8_t>(self, 0x90), 0x54, 7,
                 reinterpret_cast<void*>(uintptr_t{0x4D0010}),
                 reinterpret_cast<void*>(uintptr_t{0x504A70}));

    lift_field<uint32_t>(self, 0x88) = 0;
    return self;
}
} // namespace lift_004D01C0

// [0x004D3940] sub_004D3940 (103 bytes)
namespace lift_004D3940 {
// Known callee 0x00593710: ClassifyStringToken (Uppercases a by-value std::string argument in place, then maps it to 1, 0 or 2 by comparing against three literals (default 2).)
// The by-value std::string (28 bytes, MSVC layout) is passed on the stack; caller cleans up.
struct StdStringValue {
    uint8_t raw[0x1C];
};
extern int ext_00593710(StdStringValue value); // ClassifyStringToken

// MSVCP80 imports, read through their IAT slots (mem_00924FE0 / mem_00924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name ClassifyStringToken
// @class Unknown
// @summary Copies the by-value std::string argument, classifies it via ClassifyStringToken (0x00593710), stores the int result at this+0x394, then destroys the argument; thiscall, callee pops 0x1C.
// @field Unknown +0x394 int32_t classifyResult
void __thiscall fn_004D3940(void* self, void* arg) {
    using CopyCtorFn = void (__thiscall*)(void* thisPtr, const void* src);
    using DtorFn = void (__thiscall*)(void* thisPtr);

    alignas(4) StdStringValue temp{};
    auto copyCtor = reinterpret_cast<CopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0));
    auto dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));

    copyCtor(&temp, arg);
    int32_t result = ext_00593710(temp);
    lift_field<int32_t>(self, 0x394) = result;

    dtor(arg);
}
} // namespace lift_004D3940

// [0x004D3880] sub_004D3880 (140 bytes)
namespace lift_004D3880 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x0049A930 (Unknown::lookupStringKeyedValue_0049A930).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_004D3880(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA3C114u)));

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
} // namespace lift_004D3880

// [0x004DDB40] sub_004DDB40 (140 bytes)
namespace lift_004DDB40 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x0049A930 (Unknown::lookupStringKeyedValue_0049A930).
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text); // TypeInfo::nameThenStripSuffix
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_004DDB40(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA3D680u)));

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
} // namespace lift_004DDB40

// [0x004D3910] sub_004D3910 (24 bytes)
namespace lift_004D3910 {
// Known callee 0x004D3880: sub_004D3880 (Auto-lifted identical-shape clone of 0x0049A930 (Unknown::lookupStringKeyedValue_0049A930).)
// Callee 0x006798D0 takes (out-pointer, key) on the stack, callee-cleans (no add esp after call).
extern void* __stdcall ext_006798D0(void* out, uint32_t key); // getGlobalContainer
extern uint32_t* __thiscall ext_004D3880(void* self); // lookupStringKeyedValue

// @name resolveViaKey_004D3910
// @summary Saves the incoming this value in a stack slot, resolves it through ext_006798D0 with constant key 0x93e1b8, and forwards the result as `this` to ext_004D3880, returning its result.
uint32_t* fn_004D3910(void* self) {
    void* slot = self;  // push ecx ; lea eax,[esp] -> out-pointer to the saved value
    void* resolved = ext_006798D0(&slot, 0x93e1b8);
    return ext_004D3880(resolved);
}
} // namespace lift_004D3910

// [0x004DB240] sub_004DB240 (165 bytes)
namespace lift_004DB240 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE5D5C;
extern int mem_00AE5D58;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUnique_004DB240
// @summary Lazily initializes a function-local static object, builds a temporary std::string from a1, inserts it uniquely into the vector at *self (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_004DB240(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* obj, const char* s);
    using StringDtorFn = void (*)(void* obj);

    // Function-local static guard (bit 0 of mem_00AE5D5C).
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00AE5D5C);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        // Constructor for the static object at mem_00AE5D58; its stack argument is passed as 0.
        ext_0067A670(&mem_00AE5D58, 0u);
        // The stored stack value is overwritten by the vtable store below.
        *reinterpret_cast<DWORD*>(&mem_00AE5D58) = 0x00948534u;
    }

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

    // Second argument: pointer to a dword holding the static object's address.
    DWORD staticAddr = 0x00AE5D58u;

    // Vector at *self; the insert throws on duplicate (a3 = true).
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &staticAddr, true);
}
} // namespace lift_004DB240

// [0x004DB2F0] sub_004DB2F0 (165 bytes)
namespace lift_004DB2F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE5D64;
extern int mem_00AE5D60;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004DB2F0
// @summary Inserts a std::string built from a C string into the sorted vector at *self, throwing on duplicate (uses a function-local static guarded by mem_00AE5D64 bit 0).
// @field Unknown +0x00 void* vectorPtr
void fn_004DB2F0(void* self, const char* text) {
    // Function-local static initialisation guard (bit 0 of mem_00AE5D64).
    if ((mem_00AE5D64 & 1) == 0) {
        mem_00AE5D64 |= 1;
        ext_0067A670();
        mem_00AE5D60 = 0x009486E4;
    }

    // Temporary std::string (MSVC 8 layout, 0x18 bytes) built from text.
    // The original calls the MSVCP80 ctor through the IAT slot at 0x00924FE4
    // and the dtor through 0x00924FF4; those indirect calls are not reproduced here.
    alignas(8) unsigned char tmp[0x18] = {};
    (void)mem_00924FE4;
    (void)text;

    void* vectorPtr = *reinterpret_cast<void**>(self);
    ext_00475960(vectorPtr, &mem_00AE5D60, tmp, true);

    (void)mem_00924FF4;
}
} // namespace lift_004DB2F0

// [0x004DB3A0] sub_004DB3A0 (165 bytes)
namespace lift_004DB3A0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE5D6C;
extern int mem_00AE5D68;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004DB3A0
// @summary Copies a C string into a std::string temporary and inserts it into the sorted vector at *self, throwing on duplicate; lazily constructs a static object on first use.
// @field Unknown +0x00 void* field_0x00
void fn_004DB3A0(void* self, const char* a1) {
    using StringCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StringDtorFn = void (__thiscall*)(void* obj);

    // Function-local static guard: bit 0 of mem_00AE5D6C. On first use, run the
    // static object's constructor at mem_00AE5D68 and store its vtable pointer.
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00AE5D6C);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        ext_0067A670(&mem_00AE5D68, 0u);
        *reinterpret_cast<DWORD*>(&mem_00AE5D68) = 0x00948894u;
    }

    // Stack frame: [0x00..0x04) out-slot passed as a2; [0x04..0x20) temporary
    // std::string (MSVC 2005 layout, 0x1C bytes) built from a1; [0x28) flag.
    alignas(8) unsigned char frame[0x30] = {};
    void* outSlot = frame;
    unsigned char* tmp = frame + 4;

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

    *reinterpret_cast<DWORD*>(frame + 0x28) = 1u;

    // Vector object is the first DWORD of self (ECX = [self]).
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, outSlot, true);
}
} // namespace lift_004DB3A0

// [0x004DB450] sub_004DB450 (165 bytes)
namespace lift_004DB450 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE5D74;
extern int mem_00AE5D70;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004DB450
// @summary Copies a C string into a std::string temporary and inserts it into the sorted vector at *self, throwing on duplicate; lazily constructs a static object on first use.
// @field Unknown +0x00 void* field_0x00
void fn_004DB450(void* self, const char* a1) {
    using StringCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StringDtorFn = void (__thiscall*)(void* obj);

    // Function-local static guard: bit 0 of mem_00AE5D74. On first use, run the
    // static object's constructor at mem_00AE5D70 and store its vtable pointer.
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00AE5D74);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        // The asm passes no explicit stack value here; the value is overwritten
        // by the vtable store below, so 0 is observationally equivalent.
        ext_0067A670(&mem_00AE5D70, 0u);
        *reinterpret_cast<DWORD*>(&mem_00AE5D70) = 0x00948A44u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit, including exception unwind.
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};
    [[maybe_unused]] auto* unusedGuard = &tmpGuard;

    // Second stack argument is a pointer to a DWORD holding &mem_00AE5D70 (asm at 0x4DB4A8).
    DWORD slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AE5D70));

    // Vector object is the first DWORD of self (ECX = [self]). Insert with throw-on-duplicate.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_004DB450

// [0x004DB500] sub_004DB500 (165 bytes)
namespace lift_004DB500 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00AE5D7C;
extern int mem_00AE5D78;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004DB500
// @summary Copies a C string into a std::string temporary and inserts it into the sorted vector at *self, throwing on duplicate; lazily constructs a static object on first use.
// @field Unknown +0x00 void* field_0x00
void fn_004DB500(void* self, const char* a1) {
    using StringCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StringDtorFn = void (__thiscall*)(void* obj);

    // Function-local static guard: bit 0 of mem_00AE5D7C. On first use, run the
    // static object's constructor at mem_00AE5D78 and store its vtable pointer.
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00AE5D7C);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        // No explicit stack argument is pushed before this call in the asm; the
        // value is overwritten by the vtable store below, so 0 is equivalent.
        ext_0067A670(&mem_00AE5D78, 0u);
        *reinterpret_cast<DWORD*>(&mem_00AE5D78) = 0x00948BF4u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit, including exception unwind.
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};
    [[maybe_unused]] auto* unusedGuard = &tmpGuard;

    // Second stack argument is a pointer to a DWORD holding &mem_00AE5D78 (asm at 0x4DB558).
    DWORD slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AE5D78));

    // Vector object is the first DWORD of self (ECX = [self]). Insert with throw-on-duplicate.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_004DB500

// [0x004DB5B0] (165 bytes)
namespace lift_004DB5B0 {
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern unsigned char mem_00AE5D84;
extern unsigned char mem_00AE5D80[];
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) IAT slot
extern int mem_00924FF4; // MSVCP80 ~basic_string() IAT slot

using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

// @name insertCStringUniqueWithThrow_004DB5B0
// @summary Builds a temporary std::string from a1 and inserts it into the sorted vector pointed to by this+0 via ext_00475960 with throw-on-duplicate enabled.
// @field Unknown +0x0 void* field_0x00 (pointer to the sorted vector object)
void __thiscall fn_004DB5B0(void* self, const char* a1) {
    // One-time initialization of the static object at mem_00AE5D80.
    if ((mem_00AE5D84 & 1) == 0) {
        mem_00AE5D84 |= 1;
        ext_0067A670(static_cast<void*>(mem_00AE5D80));
        *reinterpret_cast<uint32_t*>(mem_00AE5D80) = 0x00948DA4u;
    }

    // Temporary MSVC std::string (0x18 bytes) built from a1.
    alignas(8) unsigned char key[0x18];
    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<intptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<intptr_t>(mem_00924FF4));
    str_ctor(key, a1);

    // Stack slot holding the pointer to the static object; its address is passed as a2.
    void* static_ref = static_cast<void*>(mem_00AE5D80);

    void* vec = lift_field<void*>(self, 0x0);
    try {
        ext_00475960(vec, static_cast<const void*>(key), static_cast<const void*>(&static_ref), true);
    } catch (...) {
        // Destructor runs on unwind, matching the original SEH cleanup.
        str_dtor(key);
        throw;
    }
    str_dtor(key);
}
} // namespace lift_004DB5B0

// [0x004DB660] sub_004DB660 (165 bytes)
namespace lift_004DB660 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern unsigned char mem_00AE5D8C;
extern unsigned char mem_00AE5D88[];
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) IAT slot
extern int mem_00924FF4; // MSVCP80 ~basic_string() IAT slot

// @name insertCStringUniqueWithThrow_004DB660
// @summary Builds a temporary std::string from a1 and inserts it into the sorted vector pointed to by this+0 via ext_00475960 with throw-on-duplicate enabled, using a one-time-initialized static object at mem_00AE5D88 as the a2 reference.
// @field Unknown +0x00 void* field_0x00 (pointer to the sorted vector object)
void fn_004DB660(void* self, const char* a1) {
    // One-time initialization of the static object at mem_00AE5D88.
    if ((mem_00AE5D8C & 1) == 0) {
        mem_00AE5D8C |= 1;
        ext_0067A670(static_cast<void*>(mem_00AE5D88));
        *reinterpret_cast<uint32_t*>(mem_00AE5D88) = 0x00948F54u;
    }

    // Temporary MSVC std::string (0x18 bytes) built from a1.
    alignas(8) unsigned char key[0x18];
    auto str_ctor = reinterpret_cast<void (__thiscall*)(void*, const char*)>(static_cast<intptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<void (__thiscall*)(void*)>(static_cast<intptr_t>(mem_00924FF4));
    str_ctor(key, a1);

    // Stack slot holding the pointer to the static object; its address is passed as a2.
    void* static_ref = static_cast<void*>(mem_00AE5D88);

    void* vec = lift_field<void*>(self, 0x0);
    try {
        ext_00475960(vec, static_cast<const void*>(key), static_cast<const void*>(&static_ref), true);
    } catch (...) {
        // Destructor runs on unwind, matching the original SEH cleanup.
        str_dtor(key);
        throw;
    }
    str_dtor(key);
}
} // namespace lift_004DB660

// [0x004DB710] sub_004DB710 (165 bytes)
namespace lift_004DB710 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern unsigned char mem_00AE5D94;   // one-time init guard (bit 0)
extern unsigned char mem_00AE5D90[]; // static object storage
extern int mem_00924FE4;             // MSVCP80 basic_string(const char*) IAT slot
extern int mem_00924FF4;             // MSVCP80 ~basic_string() IAT slot

using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

// @name insertCStringUniqueWithThrow_004DB710
// @summary Builds a temporary std::string from a1 and inserts it into the sorted vector pointed to by this+0 via ext_00475960 with throw-on-duplicate enabled.
// @field Unknown +0x00 void* field_0x00 (pointer to the sorted vector object)
void __thiscall fn_004DB710(void* self, const char* a1) {
    // One-time initialization of the static object at mem_00AE5D90.
    if ((mem_00AE5D94 & 1) == 0) {
        mem_00AE5D94 |= 1;
        ext_0067A670(static_cast<void*>(mem_00AE5D90));
        *reinterpret_cast<uint32_t*>(mem_00AE5D90) = 0x00949104u;
    }

    // Temporary MSVC std::string (0x18 bytes) built from a1.
    alignas(8) unsigned char key[0x18];
    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<intptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<intptr_t>(mem_00924FF4));
    str_ctor(key, a1);

    // Stack slot holding the pointer to the static object; its address is passed as a2.
    void* obj = static_cast<void*>(mem_00AE5D90);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, key, &obj, true);

    str_dtor(key);
}
} // namespace lift_004DB710

// [0x004DB7C0] sub_004DB7C0 (165 bytes)
namespace lift_004DB7C0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE5D9C;
extern int mem_00AE5D98;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// Vtable pointer written into the function-local static object (mem_00AE5D98).
constexpr uint32_t kStaticVtable = 0x009492B4u;

// MSVC (MSVCP80) std::string layout: 16-byte buffer + size + capacity.
constexpr size_t kStdStringSize = 0x18;

using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);

// Destroys the temporary std::string on scope exit (mirrors the SEH cleanup).
struct TempStringGuard {
    unsigned char* str;
    StringDtorFn dtor;
    ~TempStringGuard() { dtor(str); }
};

}  // namespace

// @name insertCStringUniqueWithThrow_004DB7C0
// @summary Builds a std::string from msg and inserts it into the sorted vector at *self; one-time-initialises a static object at mem_00AE5D98 first.
// @field Unknown +0x00 void* sortedVector
void fn_004DB7C0(void* self, const char* msg) {
    // One-time initialisation of the static object guarded by bit 0 of mem_00AE5D9C.
    auto* guardByte = reinterpret_cast<unsigned char*>(&mem_00AE5D9C);
    if ((*guardByte & 1u) == 0) {
        *guardByte |= 1u;
        ext_0067A670();
        *reinterpret_cast<uint32_t*>(&mem_00AE5D98) = kStaticVtable;
    }

    // Temporary std::string constructed from msg.
    alignas(8) unsigned char tmp[kStdStringSize];
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void* const*>(&mem_00924FE4));
    auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
    ctor(tmp, msg);
    TempStringGuard cleanup{tmp, dtor};

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, tmp, &mem_00AE5D98, true);
}
} // namespace lift_004DB7C0

// [0x004DB870] sub_004DB870 (165 bytes)
namespace lift_004DB870 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern unsigned char mem_00AE5DA4;   // one-time init guard (bit 0)
extern unsigned char mem_00AE5DA0[]; // static object storage (first DWORD = vtable-like pointer)
extern int mem_00924FE4;             // MSVCP80 basic_string(const char*) IAT slot
extern int mem_00924FF4;             // MSVCP80 ~basic_string() IAT slot

// @name insertCStringUniqueWithThrow_004DB870
// @summary Builds a temporary std::string from a1 and inserts it into the sorted vector pointed to by this+0 via ext_00475960 with throw-on-duplicate enabled, using a one-time-initialized static object at mem_00AE5DA0 as the a2 reference.
// @field Unknown +0x00 void* field_0x00 (pointer to the sorted vector object)
void fn_004DB870(void* self, const char* a1) {
    // One-time initialization of the static object at mem_00AE5DA0.
    if ((mem_00AE5DA4 & 1) == 0) {
        mem_00AE5DA4 |= 1;
        ext_0067A670(static_cast<void*>(mem_00AE5DA0));
        *reinterpret_cast<uint32_t*>(mem_00AE5DA0) = 0x00949464u;
    }

    // Temporary MSVC std::string (0x18 bytes) built from a1.
    alignas(8) unsigned char key[0x18];
    auto str_ctor = reinterpret_cast<void (__thiscall*)(void*, const char*)>(static_cast<intptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<void (__thiscall*)(void*)>(static_cast<intptr_t>(mem_00924FF4));
    str_ctor(key, a1);

    // Destroys the temporary on scope exit (stands in for the SEH-frame unwind).
    struct KeyGuard {
        unsigned char* p;
        void (__thiscall* dtor)(void*);
        ~KeyGuard() { dtor(p); }
    } keyGuard{key, str_dtor};

    // Stack slot holding the pointer to the static object; its address is passed as a2.
    void* static_ref = static_cast<void*>(mem_00AE5DA0);

    void* vec = lift_field<void*>(self, 0x0);
    ext_00475960(vec, static_cast<const void*>(key), static_cast<const void*>(&static_ref), true);
}
} // namespace lift_004DB870

// [0x004D8C30] sub_004D8C30 (313 bytes)
namespace lift_004D8C30 {
// Element count of the owning vector (sub_004D4160, returns size()).
extern int ext_004D4160(void* self); // getVectorCount448
// Known callee 0x00665010: StringBeginEndDispatch (Takes begin() and end() iterators of the std::string at self, packs them into a pair, calls 0x00664D40 with the string twice, and returns self.)
extern void* ext_00665010(void* self); // StringBeginEndDispatch
// MSVCP80 / MSVCR80 IAT slots referenced by the original asm (metadata only):
//   mem_00924FE0 = basic_string copy-ctor, mem_00924FF4 = ~basic_string,
//   mem_00924FC4 = operator==(const string&, const string&),
//   mem_00925134 = _invalid_parameter_noinfo.
extern int mem_00924FE0;
extern int mem_00924FC4;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

namespace {

// MSVC 2005 std::string (28 bytes): 16-byte buffer/pointer union, size at +0x10, capacity at +0x14.
constexpr std::ptrdiff_t kEntrySize = 0x1c;
constexpr std::ptrdiff_t kStrSizeOff = 0x10;
constexpr std::ptrdiff_t kStrResOff = 0x14;
constexpr std::size_t kStrBufSize = 16;

inline const uint8_t* msvc_str_data(const void* s) {
    const auto res = lift_field<uint32_t>(s, kStrResOff);
    if (res >= kStrBufSize) {
        return *reinterpret_cast<const uint8_t* const*>(s);
    }
    return static_cast<const uint8_t*>(s);
}

// operator==(const string&, const string&): equal sizes and equal bytes.
inline bool msvc_str_equal(const void* a, const void* b) {
    const auto sizeA = lift_field<uint32_t>(a, kStrSizeOff);
    const auto sizeB = lift_field<uint32_t>(b, kStrSizeOff);
    if (sizeA != sizeB) {
        return false;
    }
    return std::memcmp(msvc_str_data(a), msvc_str_data(b), sizeA) == 0;
}

} // namespace

// @name findFirstNonMatchingEntry_004D8C30
// @summary Scans the 28-byte std::string vector at +0x448/+0x44c and returns the index of the first entry that differs from the argument string, or the element count if none differ.
// @field Unknown +0x448 void* entriesBegin
// @field Unknown +0x44c void* entriesEnd
int fn_004D8C30(void* self, const void* param) {
    (void)&mem_00924FE0;
    (void)&mem_00924FC4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    const int count = ext_004D4160(self);
    for (int i = 0; i < count; ++i) {
        // Scratch string objects the original builds before comparing (see asm 4D8C79 / 4D8CCD).
        alignas(4) uint8_t scratchArg[kEntrySize] = {};
        alignas(4) uint8_t scratchEntry[kEntrySize] = {};
        ext_00665010(scratchArg);
        ext_00665010(scratchEntry);

        uint8_t* begin = lift_field<uint8_t*>(self, 0x448);
        uint8_t* end = lift_field<uint8_t*>(self, 0x44c);
        const std::ptrdiff_t entryCount = (end - begin) / kEntrySize;
        if (i < 0 || i >= entryCount) {
            // _invalid_parameter_noinfo path: bounds check failed.
            return ext_004D4160(self);
        }

        const void* entry = begin + i * kEntrySize;
        if (!msvc_str_equal(entry, param)) {
            return i;
        }
    }
    return count;
}
} // namespace lift_004D8C30

// [0x004D8D70] sub_004D8D70 (313 bytes)
namespace lift_004D8D70 {
// @name findFirstNonMatchingEntry
// @summary Auto-lifted identical-shape clone of 0x004D8C30 (findFirstNonMatchingEntry_004D8C30).
// Element count of the owning vector (sub_004D4160, returns size()).
extern int ext_004D4190(void* self); // getVectorCount458
// Known callee 0x00665010: StringBeginEndDispatch (Takes begin() and end() iterators of the std::string at self, packs them into a pair, calls 0x00664D40 with the string twice, and returns self.)
extern void* ext_00665010(void* self); // StringBeginEndDispatch
// MSVCP80 / MSVCR80 IAT slots referenced by the original asm (metadata only):
//   mem_00924FE0 = basic_string copy-ctor, mem_00924FF4 = ~basic_string,
//   mem_00924FC4 = operator==(const string&, const string&),
//   mem_00925134 = _invalid_parameter_noinfo.
extern int mem_00924FE0;
extern int mem_00924FC4;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

namespace {

// MSVC 2005 std::string (28 bytes): 16-byte buffer/pointer union, size at +0x10, capacity at +0x14.
constexpr std::ptrdiff_t kEntrySize = 0x1c;
constexpr std::ptrdiff_t kStrSizeOff = 0x10;
constexpr std::ptrdiff_t kStrResOff = 0x14;
constexpr std::size_t kStrBufSize = 16;

inline const uint8_t* msvc_str_data(const void* s) {
    const auto res = lift_field<uint32_t>(s, kStrResOff);
    if (res >= kStrBufSize) {
        return *reinterpret_cast<const uint8_t* const*>(s);
    }
    return static_cast<const uint8_t*>(s);
}

// operator==(const string&, const string&): equal sizes and equal bytes.
inline bool msvc_str_equal(const void* a, const void* b) {
    const auto sizeA = lift_field<uint32_t>(a, kStrSizeOff);
    const auto sizeB = lift_field<uint32_t>(b, kStrSizeOff);
    if (sizeA != sizeB) {
        return false;
    }
    return std::memcmp(msvc_str_data(a), msvc_str_data(b), sizeA) == 0;
}

} // namespace

// @field Unknown +0x448 void* entriesBegin
// @field Unknown +0x44c void* entriesEnd
int fn_004D8D70(void* self, const void* param) {
    (void)&mem_00924FE0;
    (void)&mem_00924FC4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    const int count = ext_004D4190(self);
    for (int i = 0; i < count; ++i) {
        // Scratch string objects the original builds before comparing (see asm 4D8C79 / 4D8CCD).
        alignas(4) uint8_t scratchArg[kEntrySize] = {};
        alignas(4) uint8_t scratchEntry[kEntrySize] = {};
        ext_00665010(scratchArg);
        ext_00665010(scratchEntry);

        uint8_t* begin = lift_field<uint8_t*>(self, 0x458);
        uint8_t* end = lift_field<uint8_t*>(self, 0x45C);
        const std::ptrdiff_t entryCount = (end - begin) / kEntrySize;
        if (i < 0 || i >= entryCount) {
            // _invalid_parameter_noinfo path: bounds check failed.
            return ext_004D4190(self);
        }

        const void* entry = begin + i * kEntrySize;
        if (!msvc_str_equal(entry, param)) {
            return i;
        }
    }
    return count;
}
} // namespace lift_004D8D70

// [0x004D26B0] sub_004D26B0 (56 bytes)
namespace lift_004D26B0 {
extern void __fastcall ext_005ABA70(void* self, int edx_unused, uint32_t arg); // AnimatableTransformDerived::AnimatableTransformDerived

// @name constructWithVtables_004D26B0
// @summary Forwards its stack argument to sub_005ABA70 on this, then installs four vtable-style
//          pointers at +0x00..+0x0C and a fifth at +0x150; returns this.
// @field Unknown +0x00 uint32_t vtbl_00
// @field Unknown +0x04 uint32_t vtbl_04
// @field Unknown +0x08 uint32_t vtbl_08
// @field Unknown +0x0C uint32_t vtbl_0C
// @field Unknown +0x150 uint32_t vtbl_150
extern void* __fastcall fn_004D26B0(void* self, int edx_unused, uint32_t arg) {
    (void)edx_unused;
    ext_005ABA70(self, 0, arg);
    lift_field<uint32_t>(self, 0x00) = 0x0093EE24;
    lift_field<uint32_t>(self, 0x04) = 0x0093EDDC;
    lift_field<uint32_t>(self, 0x08) = 0x0093ED9C;
    lift_field<uint32_t>(self, 0x0C) = 0x0093ED4C;
    lift_field<uint32_t>(self, 0x150) = 0x0093ED38;
    return self;
}
} // namespace lift_004D26B0

// [0x004DA820] sub_004DA820 (199 bytes)
namespace lift_004DA820 {
// Known callee 0x0041A920: sub_0041A920 (thiscall, 1 stack arg: pointer to result slot)
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, void* first, void* a4, void* last); // eraseInt32Range
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern int mem_00925134; // "P{b"
extern int mem_00A2FB54;
extern int mem_00A2E2F8;

// @name NMData::RigEventData::castRangeInsert_004DA820
// @class NMData::RigEventData
// @summary Erases arg2's full range, then for each 28-byte element of arg1 calls a vtable[6] lookup, dynamic-casts the result, and forwards non-null casts to sub_0041A920.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
void fn_004DA820(void* self, void* arg1, void* arg2, void* arg3) {
    // Original CRT invalid-parameter trap (IAT slot mem_00925134). Portable equivalent: abort.
    auto invalid_param = []() {
        (void)&mem_00925134;
        std::abort();
    };

    // Range check on arg2 (begin <= end), then erase arg2's whole range.
    uint8_t* c_begin = lift_field<uint8_t*>(arg2, 0x04);
    uint8_t* c_end = lift_field<uint8_t*>(arg2, 0x08);
    if (c_begin > c_end) {
        invalid_param();
    }
    void* out[2] = {nullptr, nullptr};
    ext_00596660(arg2, out, arg2, c_begin, arg2, c_end);

    // Range check on arg1 (begin <= end); iterate its 28-byte elements.
    uint8_t* elem = lift_field<uint8_t*>(arg1, 0x04);
    if (elem > lift_field<uint8_t*>(arg1, 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(arg1, 0x08);
        if (lift_field<uint8_t*>(arg1, 0x04) > end) {
            invalid_param();
        }
        if (elem == end) {
            break;
        }
        if (elem >= lift_field<uint8_t*>(arg1, 0x08)) {
            invalid_param();
        }

        // vtable[6](this, elem, arg3, 0, 0): stack args are (elem, arg3, 0, 0), callee ret 0x10.
        using VirtualLookup = void* (*)(void* self, void* elem, void* arg3, int32_t z1, int32_t z2);
        void** vtbl = *reinterpret_cast<void***>(self);
        VirtualLookup lookup = reinterpret_cast<VirtualLookup>(vtbl[6]);
        void* obj = lookup(self, elem, arg3, 0, 0);

        // RTDynamicCast(obj, 0, &mem_00A2E2F8, &mem_00A2FB54, 0).
        void* slot = ext_006A6E9E(obj, 0, &mem_00A2E2F8, &mem_00A2FB54, 0);
        if (slot != nullptr) {
            ext_0041A920(arg2, &slot);
        }

        if (elem >= lift_field<uint8_t*>(arg1, 0x08)) {
            invalid_param();
        }
        elem += 0x1c;
    }
}
} // namespace lift_004DA820

// [0x004DE180] sub_004DE180 (48 bytes)
namespace lift_004DE180 {
// Known callee 0x004C46D0: List::maxElementValue (Iterates over a list of objects and returns the maximum float value from vtable[7] (0x1C), starting from 0.0f.)
extern float ext_004C46D0(void* self); // List::maxElementValue
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x006A6DE0: sub_006A6DE0 (171B; double on FPU stack, returns int in eax.)
extern int32_t ext_006A6DE0(double value);

// @name NMData::AnimationEventData::ScaleMaxElementIntoField
// @class NMData::AnimationEventData
// @summary Multiplies the max element of the sub-list at +0x18C by a float field of the object at global pointer, stores the int conversion result at +0x9D0.
// @field Unknown +0x18C List listObj
// @field Unknown +0x9D0 int32_t resultInt
void fn_004DE180(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // eax = ext_00594000(); the returned int32 is used as an object pointer.
    const uint32_t objBits = static_cast<uint32_t>(ext_00594000());
    auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(objBits));

    // Field at obj+0x234 (float); the max element is read from the sub-list at self+0x18C.
    const float field = *reinterpret_cast<const float*>(obj + 0x234);
    const float maxVal = ext_004C46D0(base + 0x18C);
    const float product = maxVal * field;

    const int32_t result = ext_006A6DE0(static_cast<double>(product));
    *reinterpret_cast<int32_t*>(base + 0x9D0) = result;
}
} // namespace lift_004DE180

// [0x004D0050] sub_004D0050 (166 bytes)
namespace lift_004D0050 {
// MSVC std::string::clear (MSVCP80) is reached through the IAT slot at mem_00924EA8.
extern uint32_t mem_00924EA8;

// @name NMData::SceneData::resetStringTablesAndFloats_004D0050
// @class NMData::SceneData
// @summary Resets header fields, clears four inline std::string slots and seven 0x54-byte records (string + 14 floats) to zero.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c uint8_t field_0x0c
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
// @field Unknown +0x50 std::string field_0x50
// @field Unknown +0x6c std::string field_0x6c
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x89 uint8_t field_0x89
// @field Unknown +0x8a uint8_t field_0x8a
// @field Unknown +0x8b uint8_t field_0x8b
// @field Unknown +0x8c uint8_t field_0x8c
// @field Unknown +0x8d uint8_t field_0x8d
// @field Unknown +0x90 std::string field_0x90_record[7] (stride 0x54, record 0 shown; records 1..6 at +0xe4..+0x2dc)
// @field Unknown +0xac float field_0xac_record (record 0; 14 zeroed floats at +0xac..+0xe0, stride 0x54)
void fn_004D0050(void* self) {
    using ClearFn = void(__thiscall*)(void*);
    auto clear_str = reinterpret_cast<ClearFn>(mem_00924EA8);
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint8_t>(base, 0x8d) = 0;
    lift_field<int32_t>(base, 0x00) = 1;
    lift_field<uint32_t>(base, 0x04) = 0;
    lift_field<uint8_t>(base, 0x0c) = 1;
    lift_field<int32_t>(base, 0x08) = 1;
    lift_field<int32_t>(base, 0x10) = 0x140;
    lift_field<int32_t>(base, 0x14) = 0xf0;
    lift_field<uint8_t>(base, 0x8c) = 0;

    // Four inline std::string slots at +0x18, stride 0x1c, each with a flag byte at +0x88+i.
    for (int i = 0; i < 4; ++i) {
        lift_field<uint8_t>(base, 0x88 + i) = 0;
        clear_str(base + 0x18 + i * 0x1c);
    }

    // Seven records at +0x90, stride 0x54: std::string at record+0x00, 14 floats at record+0x1c..+0x50.
    for (int k = 0; k < 7; ++k) {
        uint8_t* rec = base + 0x90 + k * 0x54;
        clear_str(rec);
        for (int j = 0; j < 14; ++j) {
            lift_field<float>(rec, 0x1c + j * 4) = 0.0f;
        }
    }
}
} // namespace lift_004D0050

// [0x004D3A10]
namespace lift_004D3A10 {
std::string* ext_005937B0(std::string* out, unsigned int kind);

// @name Object::getKindName
// @class Object
// @summary Writes the name string for this object's kind (field +0x394) into out and returns out.
// @field Object +0x394 unsigned int kind
std::string* __fastcall sub_004D3A10(void* self, void* /*edx*/, std::string* out)
{
    unsigned int kind = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(self) + 0x394);
    ext_005937B0(out, kind);
    return out;
}
} // namespace lift_004D3A10

// [0x004D9A00] sub_004D9A00 (186 bytes)
namespace lift_004D9A00 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x005E12D0: forwardToChild (If the object at self+0x234 is non-null, tail-dispatch to its vtable slot 6 with that object as `this`; otherwise return.)
extern void ext_005E12D0(void* self); // forwardToChild
// Known callee 0x00586A50: forwardToChildAndRecurseRange (Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).)
extern void ext_00586A50(void* self, DWORD arg0, DWORD arg1); // forwardToChildAndRecurseRange
// Known callee 0x00586AD0: Unknown::ApplyToChildTree (Forwards (a0, a1, a2) to the sub-object at this+0x0C, then recursively applies the same call to every child pointer stored in the vector at this+0x80..this+0x84.)
extern void ext_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // ApplyToChildTree

extern int mem_00925134; // "P{b"

// @name NMData::RigEventData::applyToChildRange_004D9A00
// @class NMData::RigEventData
// @summary Walks the DWORD object-pointer range [this+0x04, this+0x08); for each object with a non-zero +0x22C field, forwards to its children via ext_00586A50/ext_00586AD0 (gated by this+0x1FA).
// @field Unknown +0x04 DWORD rangeBegin
// @field Unknown +0x08 DWORD rangeEnd
// @field Unknown +0x1FA BYTE childApplyEnabled
void fn_004D9A00(void* self) {
    // Loop over slots [rangeBegin, rangeEnd). The original's _invalid_parameter_noinfo
    // range guards are dropped; they only fire on corrupted state.
    (void)&mem_00925134;  // metadata-only reference to the invalid-parameter import slot
    DWORD cur = lift_field<DWORD>(self, 0x04);
    while (cur != lift_field<DWORD>(self, 0x08)) {
        // ebp = result of ext_00594000(); reused below as base for +0x168.
        uint32_t base = static_cast<uint32_t>(ext_00594000());

        // Object pointer stored in the current slot.
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(cur));
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<DWORD*>(obj)));

        // esi = item->field_0x22C (child pointer for the recursive calls).
        DWORD child = lift_field<DWORD>(item, 0x22C);

        ext_005E12D0(item);

        if (child != 0 && lift_field<uint8_t>(self, 0x1FA) != 0) {
            void* childObj = reinterpret_cast<void*>(static_cast<uintptr_t>(child));
            ext_00586A50(childObj, 0x400, 1);
            ext_00586AD0(childObj, 0x400, 1, base + 0x168);
        }

        cur += 4;
    }
}
} // namespace lift_004D9A00

// [0x004D1F00] sub_004D1F00 (186 bytes)
namespace lift_004D1F00 {
// Known callee 0x0059DCA0: sub_0059DCA0 (Setter storing float argument into field at offset +0x618.)
extern void __fastcall ext_0059DCA0(void* self, int edx_unused, float value); // setField_0x618
extern int mem_00B40640;

// @name NMData::TransitionEventData::updateClampedAccumulator_004D1F00
// @class NMData::TransitionEventData
// @summary Adds field +0x1c into field +0x18, clamps the sum to [0,1], forwards it to ext_0059DCA0, then copies a 64-byte record from a sub-object query into a local buffer and passes it to two virtual calls (vtable slot 0xAC) on optional children at +0x1d0 and +0x1cc.
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x1d0 void* field_0x1d0
// @field Unknown +0x38c void* field_0x38c
// @field Unknown +0x234 void* field_0x234
void fn_004D1F00(void* self) {
    using GetRecordFn = void* (__fastcall*)(void* self, int edx_unused, int arg);
    using ConsumeFn = void (__fastcall*)(void* self, int edx_unused, void* arg);

    // acc = field_0x1c + field_0x18; clamp to [0,1] (NaN passes through unchanged)
    float& acc = lift_field<float>(self, 0x18);
    acc = lift_field<float>(self, 0x1c) + acc;
    if (acc < 0.0f) {
        acc = 0.0f;
    } else if (acc > 1.0f) {
        acc = 1.0f;
    }

    // Forward the clamped value to the setter on the first pointer of self.
    void* owner = lift_field<void*>(self, 0);
    ext_0059DCA0(owner, 0, acc);

    // Query a record pointer from owner->field_0x38c's subobject (+4), vtable slot 5.
    void* q = lift_field<void*>(owner, 0x38c);
    void* sub = static_cast<uint8_t*>(q) + 4;
    void* vt = lift_field<void*>(sub, 0);
    void* record = reinterpret_cast<GetRecordFn>(lift_field<void*>(vt, 0x14))(sub, 0, mem_00B40640);

    // Copy the 64-byte record (16 dwords) into a local buffer.
    uint32_t buf[16];
    std::memcpy(buf, record, sizeof(buf));

    // Child at +0x1d0 -> child->+0x234; call its vtable slot 0x2B with buf.
    void* a = lift_field<void*>(self, 0x1d0);
    if (a != nullptr) {
        void* b = lift_field<void*>(a, 0x234);
        if (b != nullptr) {
            void* vtb = lift_field<void*>(b, 0);
            reinterpret_cast<ConsumeFn>(lift_field<void*>(vtb, 0xac))(b, 0, buf);
        }
    }

    // Same for +0x1cc -> +0x234.
    void* c = lift_field<void*>(self, 0x1cc);
    if (c != nullptr) {
        void* d = lift_field<void*>(c, 0x234);
        if (d != nullptr) {
            void* vtd = lift_field<void*>(d, 0);
            reinterpret_cast<ConsumeFn>(lift_field<void*>(vtd, 0xac))(d, 0, buf);
        }
    }
}
} // namespace lift_004D1F00

// [0x004D02B0] sub_004D02B0 (164 bytes)
namespace lift_004D02B0 {
// Known callee 0x004CFFE0: sub_004CFFE0 (Auto-lifted identical-shape clone of 0x00622380 (NMData::SkeletalCalibrationVariables::vfunc_28).)
// Constructs a std::string at `out` from the literal at 0x009770F4; `unused` is ignored.
void fn_004CFFE0(std::string* out, void* unused);
// Known callee 0x00694720: Unknown::checkVec4AgainstLimit (For each of the four float components, calls checkRangeOrThrow(this[i], v[i], &limit, msg_i).)
void fn_00694720(void* self, const float* v, double limit);

#define ext_004CFFE0 fn_004CFFE0
#define ext_00694720 fn_00694720

// MSVCP80 std::string import slots referenced by the original asm. The portable
// version below uses std::string directly; the slots are kept as references only.
extern int mem_00924FEC; // std::string::empty
extern int mem_00924ED0; // std::string::operator+=(const char*)
extern int mem_00924FD8; // std::string::operator+=(const std::string&)
extern int mem_00924FDC; // std::string::operator=(const std::string&)

// .rdata literal at 0x0092AB70, appended to the diagnostic when the field is non-empty.
extern char mem_0092AB70[]; // "."

// @name ExprParser::Vector4Type::checkVec4AgainstLimitWithContext
// @class ExprParser::Vector4Type
// @summary Runs checkVec4AgainstLimit(a1, v, limit-at-self); on any exception, rebuilds the diagnostic string at self+0x1c (prefixed with the literal when non-empty) and rethrows.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x1c std::string field_0x1c
void fn_004D02B0(void* self, void* a1, const float* v) {
    try {
        ext_00694720(a1, v, *reinterpret_cast<double*>(self));
    } catch (...) {
        (void)&mem_00924FEC;
        (void)&mem_00924ED0;
        (void)&mem_00924FD8;
        (void)&mem_00924FDC;

        std::string msg;
        ext_004CFFE0(&msg, self);

        std::string& field = lift_field<std::string>(self, 0x1c);
        if (!field.empty()) {
            msg += mem_0092AB70;
            msg += field;
        }
        field = msg;
        throw; // original: CxxThrowException(NULL, NULL) == rethrow
    }
}
} // namespace lift_004D02B0

// [0x004D9AC0]
namespace lift_004D9AC0 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
extern uint32_t __thiscall ext_00528BB0(void* self, uint32_t a0, uint32_t a1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
extern void __thiscall ext_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // ApplyToChildTree
extern void __thiscall ext_00586A50(void* self, uint32_t a0, uint32_t a1); // forwardToChildAndRecurseRange
extern void(__cdecl* mem_00925134)(void); // "P{b"

// @name applyStyleAndUpdateTree
// @class NMData::RigEventData
// @summary If enabled at +0x1FA, updates each item in the +0x20C vector and the embedded child tree at +0x10 using 0x1000, +0x1FC, and base+0x168.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x1FA uint8_t field_0x1FA
// @field Unknown +0x1FC uint8_t field_0x1FC
// @field Unknown +0x20C void* field_0x20C
extern void __thiscall fn_004D9AC0(void* self) {
    if (lift_field<uint8_t>(self, 0x1FA) == 0) {
        return;
    }

    int32_t baseVal = ext_00594000();
    void* vec = lift_field<void*>(self, 0x20C);
    if (vec != nullptr) {
        uint32_t* it = lift_field<uint32_t*>(vec, 0x04);
        uint32_t* vecEnd = lift_field<uint32_t*>(vec, 0x08);
        if (it > vecEnd) {
            mem_00925134();
        }

        for (;;) {
            void* curVec = lift_field<void*>(self, 0x20C);
            uint32_t* curBegin = lift_field<uint32_t*>(curVec, 0x04);
            uint32_t* curEnd = lift_field<uint32_t*>(curVec, 0x08);
            if (curBegin > curEnd) {
                mem_00925134();
            }
            if (vec != curVec) {
                mem_00925134();
            }
            if (it == curEnd) {
                break;
            }
            if (it >= lift_field<uint32_t*>(vec, 0x08)) {
                mem_00925134();
            }

            uint8_t* item = reinterpret_cast<uint8_t*>(*it);
            uint32_t flag = static_cast<uint32_t>(lift_field<uint8_t>(self, 0x1FC));
            ext_00528BF0(item + 0x0C, 0x1000, flag, static_cast<uint32_t>(baseVal + 0x168));

            if (it >= lift_field<uint32_t*>(vec, 0x08)) {
                mem_00925134();
            }

            item = reinterpret_cast<uint8_t*>(*it);
            flag = static_cast<uint32_t>(lift_field<uint8_t>(self, 0x1FC));
            ext_00528BB0(item + 0x0C, 0x1000, flag);

            if (it >= lift_field<uint32_t*>(vec, 0x08)) {
                mem_00925134();
            }
            ++it;
        }
    }

    uint8_t* childTree = static_cast<uint8_t*>(self) + 0x10;
    uint32_t flag = static_cast<uint32_t>(lift_field<uint8_t>(self, 0x1FC));
    ext_00586AD0(childTree, 0x1000, flag, static_cast<uint32_t>(baseVal + 0x168));

    flag = static_cast<uint32_t>(lift_field<uint8_t>(self, 0x1FC));
    ext_00586A50(childTree, 0x1000, flag);
}
} // namespace lift_004D9AC0

// [0x004D0100]
namespace lift_004D0100 {
// @name NMData::SceneData::initChildSlots_004D0100
// @class NMData::SceneData
// @summary Creates a named child node from arg1, fills its sub-slots from self's string and offsets 0x1C/0x28/0x38/0x48, and returns the child node.
// @field Unknown +0x1C void* field_0x1c
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x48 void* field_0x48

extern uint32_t mem_00A9ED7C;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9F054;
extern uint32_t mem_00A9F37C;
extern uint32_t mem_00A9EE44;

void* __thiscall ext_006404E0(void* self, const char* name);
void* __thiscall ext_00640110(void* self, uint32_t key);
void __thiscall ext_00427550(void* self, const char* name);
void* __thiscall ext_00640390(void* self, uint32_t key, int zero);
void __cdecl ext_0067F040(void* node, void* value_ptr);
void __cdecl ext_0067F0F0(void* node, void* value_ptr);

void* __thiscall fn_004D0100(void* self, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    const char* name = reinterpret_cast<const char*>(mem_00A9ED7C);
    void* node_a = ext_006404E0(arg1, name);

    void* node_b = ext_00640110(node_a, mem_00A9F838);
    auto c_str_fn = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0);
    const char* str = c_str_fn(self);
    ext_00427550(&node_b, str);

    void* node_c = ext_00640390(node_a, mem_00A9F1B0, 0);
    ext_0067F040(node_c, base + 0x1C);

    void* node_d = ext_00640390(node_a, mem_00A9F054, 0);
    ext_0067F0F0(node_d, base + 0x28);

    void* node_e = ext_00640390(node_a, mem_00A9F37C, 0);
    ext_0067F0F0(node_e, base + 0x38);

    void* node_f = ext_00640390(node_a, mem_00A9EE44, 0);
    ext_0067F040(node_f, base + 0x48);

    return node_a;
}
} // namespace lift_004D0100

// [0x004DDBD0]
namespace lift_004DDBD0 {
uint32_t* ext_004DDB40(void* self, uint32_t* out, uint32_t key);
void ext_0067A670(void* self);
void ext_004BE400(void* self, const char* name, uint32_t arg);
void ext_004DB240(void* self, const char* a1);
void ext_004DB2F0(void* self, const char* a1);
void ext_004DB3A0(void* self, const char* a1);
void ext_004DB450(void* self, const char* a1);
void ext_004DB500(void* self, const char* a1);
void ext_004DB5B0(void* self, const char* a1);
void ext_004DB660(void* self, const char* a1);
void ext_004DB710(void* self, const char* a1);
void ext_004DB7C0(void* self, const char* a1);
void ext_004DB870(void* self, const char* a1);

extern uint32_t mem_00A9F99C;
extern uint32_t mem_00A9F6A0;
extern uint32_t mem_00A9F690;
extern uint32_t mem_00A9F914;
extern uint32_t mem_00AE5DB0;
extern uint32_t mem_00AE5DAC;
extern uint32_t mem_00AE5DA8;
extern const char mem_0093E1B8[]; // "TriggeredEventData"
extern const char mem_0093F154[]; // "rigTypeName"
extern const char mem_00948514[]; // "visibility"
extern const char mem_00949614[]; // " HM"
extern const char mem_009496EC[]; // "`PM"
extern const char mem_00949C88[]; // "saveCharacterization"
extern const char mem_00949CA0[]; // "rigTweakName"
extern const char mem_00949CB0[]; // "retargettingTicks"
extern const char mem_00949CC4[]; // "initialPoseTicks"
extern const char mem_00949CD8[]; // "useAdditionalPhysicsTicks"
extern const char mem_00949CF4[]; // "initTargetPose"

// @name registerNamedStringSets_004DDBD0
// @summary Builds a label from arg0, inserts ten static string entries into its sorted string sets, and lazily initializes two static string-set objects.
void fn_004DDBD0(void* arg0) {
    uint32_t label = 0;
    ext_004DDB40(arg0, &label, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0093E1B8)));

    ext_004DB240(&label, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F99C)));
    ext_004DB2F0(&label, mem_00949CF4);
    ext_004DB3A0(&label, mem_00949CD8);
    ext_004DB450(&label, mem_00949CC4);
    ext_004DB500(&label, mem_00949CB0);
    ext_004DB5B0(&label, mem_00948514);
    ext_004DB660(&label, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F6A0)));
    ext_004DB710(&label, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F690)));
    ext_004DB7C0(&label, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F914)));

    if ((mem_00AE5DB0 & 1u) == 0) {
        mem_00AE5DB0 |= 1u;
        ext_0067A670(&mem_00AE5DAC);
        mem_00AE5DAC = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00949614));
    }
    ext_004BE400(&label, mem_0093F154, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE5DAC)));

    if ((mem_00AE5DB0 & 2u) == 0) {
        mem_00AE5DB0 |= 2u;
        ext_0067A670(&mem_00AE5DA8);
        mem_00AE5DA8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_009496EC));
    }
    ext_004BE400(&label, mem_00949CA0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE5DA8)));
    ext_004DB870(&label, mem_00949C88);
}
} // namespace lift_004DDBD0

// [0x004D2930]
namespace lift_004D2930 {
// @name NMData::TransitionEventData::updateStateAndResetChildren
// @class NMData::TransitionEventData
// @summary Notifies optional subobjects at +0x1cc/+0x1d0, updates primary object at +0x00 if present, and resets elements in vector at +0x08.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* vec_field_0x08
// @field Unknown +0x0c void** vec_begin
// @field Unknown +0x10 void** vec_end
// @field Unknown +0x20 int32_t state
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x1d0 void* field_0x1d0


extern uint32_t mem_00B40640;
extern void (__cdecl* mem_00925134)(); // "P{b"

void __thiscall ext_005E12F0(void* self);
void __fastcall ext_005A1150(void* self, void* edx, int32_t arg1, uint32_t arg2);
void __thiscall ext_00586A50(void* self, uint32_t arg0, uint32_t arg1);
void __thiscall ext_005E02F0(void* self, uint32_t arg);

void __thiscall fn_004D2930(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* obj_1cc = *reinterpret_cast<void**>(base + 0x1cc);
    if (obj_1cc != nullptr) {
        ext_005E12F0(obj_1cc);
    }

    void* obj_1d0 = *reinterpret_cast<void**>(base + 0x1d0);
    if (obj_1d0 != nullptr) {
        ext_005E12F0(obj_1d0);
    }

    uint8_t* primary = *reinterpret_cast<uint8_t**>(base + 0x00);
    if (primary != nullptr) {
        int32_t state = *reinterpret_cast<int32_t*>(base + 0x20);
        ext_005A1150(primary, nullptr, state, mem_00B40640);

        primary = *reinterpret_cast<uint8_t**>(base + 0x00);
        if (*reinterpret_cast<int32_t*>(base + 0x20) == 4) {
            *reinterpret_cast<float*>(primary + 0x604) = *reinterpret_cast<float*>(base + 0x24);
        } else {
            *reinterpret_cast<float*>(primary + 0x604) = 1.0f;
        }

        uint32_t is_zero = (*reinterpret_cast<int32_t*>(base + 0x20) == 0) ? 1u : 0u;
        ext_00586A50(*reinterpret_cast<uint8_t**>(base + 0x00) + 0x4, 0x200000u, is_zero);

        int32_t cur_state = *reinterpret_cast<int32_t*>(base + 0x20);
        uint32_t is_two_or_four = (cur_state == 2 || cur_state == 4) ? 1u : 0u;
        ext_00586A50(*reinterpret_cast<uint8_t**>(base + 0x00) + 0x4, 0x1000000u, is_two_or_four);

        ext_00586A50(*reinterpret_cast<uint8_t**>(base + 0x00) + 0x4, 0x4000000u, 0u);
    }

    uint8_t* vec = base + 0x08;
    uint32_t* it = *reinterpret_cast<uint32_t**>(base + 0x0c);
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
        ext_005E02F0(reinterpret_cast<void*>(*it), 0u);
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_004D2930

// [0x004D2AA0]
namespace lift_004D2AA0 {
extern void (*mem_00925134)(); // "P{b"
extern const float mem_009324A4; // 0.5f
extern void __thiscall ext_004D2930(void* self); // NMData::TransitionEventData::updateStateAndResetChildren
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range

// @name NMData::TransitionEventData::resetAndClearSubobjects
// @class NMData::TransitionEventData
// @summary Updates state, deletes subobjects at +0x1cc/+0x1d0, resets member at +0x38, erases vector at +0x08, and resets float/pointer fields
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x0c int32_t* field_0x0c
// @field Unknown +0x10 int32_t* field_0x10
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x1d0 void* field_0x1d0
void __thiscall fn_004D2AA0(void* self) {
    ext_004D2930(self);

    void* sub1 = lift_field<void*>(self, 0x1CC);
    if (sub1 != nullptr) {
        void** vtable = lift_field<void**>(sub1, 0x0);
        using DtorFn = void(__thiscall*)(void*, int);
        reinterpret_cast<DtorFn>(vtable[0])(sub1, 1);
    }
    lift_field<uint32_t>(self, 0x1CC) = 0;

    void* sub2 = lift_field<void*>(self, 0x1D0);
    if (sub2 != nullptr) {
        void** vtable = lift_field<void**>(sub2, 0x0);
        using DtorFn = void(__thiscall*)(void*, int);
        reinterpret_cast<DtorFn>(vtable[0])(sub2, 1);
    }
    lift_field<uint32_t>(self, 0x1D0) = 0;

    void* member38 = reinterpret_cast<uint8_t*>(self) + 0x38;
    void** vtable38 = lift_field<void**>(member38, 0x0);
    using VFunc33 = void(__thiscall*)(void*);
    reinterpret_cast<VFunc33>(vtable38[33])(member38);

    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x08;
    int32_t* last = lift_field<int32_t*>(self, 0x10);
    if (lift_field<int32_t*>(self, 0x0C) > last) {
        mem_00925134();
    }

    int32_t* first = lift_field<int32_t*>(vec, 0x4);
    if (first > lift_field<int32_t*>(vec, 0x8)) {
        mem_00925134();
    }

    void* out[2];
    ext_00596660(vec, out, vec, first, vec, last);

    lift_field<float>(self, 0x18) = mem_009324A4;
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x24) = 1.0f;
}
} // namespace lift_004D2AA0

// [0x004D2B40]
namespace lift_004D2B40 {
extern void ext_004D2AA0(void* self); // NMData::TransitionEventData::resetAndClearSubobjects
extern void ext_00495250(void* self); // NMData::RigNode::destructStringAndBase_00495250
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name NMData::TransitionEventData::destroy_004D2B40
// @class NMData::TransitionEventData
// @summary Resets state, deletes subobjects at +0x1d0 and +0x1cc, destroys members at +0x38 and +0x28, and frees the vector buffer at +0x0c..+0x14.
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x28 uint8_t field_0x28
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x1d0 void* field_0x1d0
void fn_004D2B40(void* self)
{
    char* base = static_cast<char*>(self);

    ext_004D2AA0(self);

    using DtorFn = void(__thiscall*)(void*, int);

    void* obj_1d0 = lift_field<void*>(self, 0x1d0);
    if (obj_1d0 != nullptr) {
        DtorFn* vtable = *reinterpret_cast<DtorFn**>(obj_1d0);
        vtable[0](obj_1d0, 1);
    }

    void* obj_1cc = lift_field<void*>(self, 0x1cc);
    if (obj_1cc != nullptr) {
        DtorFn* vtable = *reinterpret_cast<DtorFn**>(obj_1cc);
        vtable[0](obj_1cc, 1);
    }

    ext_00495250(base + 0x38);
    ext_00493D90(base + 0x28);

    void** p = reinterpret_cast<void**>(base + 0x0c);
    if (p[0] != nullptr) {
        ext_006A5C5C(p[0]);
    }
    p[0] = nullptr;
    p[1] = nullptr;
    p[2] = nullptr;
}
} // namespace lift_004D2B40

// [0x004D42A0] sub_004D42A0 (102 bytes)
namespace lift_004D42A0 {
extern std::string* ext_004D4060(void* self, std::string* out); // Owner::getElementOrDefault
extern void ext_00495F90(void* out_vec, const void* target_name, void* container); // populateStringListFromMatchingElement
extern uint32_t mem_00924FF4;

// @name Owner::populateMatchingElements
// @class Owner
// @summary Gets the selected element name via ext_004D4060 and populates the string vector at +0x454 from the given container.
// @field Owner +0x454 uint8_t field_0x454
void fn_004D42A0(void* self, void* container) {
    std::string target_name;
    std::string* name_ptr = ext_004D4060(self, &target_name);
    auto* out_vec = static_cast<uint8_t*>(self) + 0x454;
    ext_00495F90(out_vec, name_ptr, container);
    (void)mem_00924FF4;
}
} // namespace lift_004D42A0

// [0x004D3290] sub_004D3290 (189 bytes)
namespace lift_004D3290 {
extern void ext_004D3240(void* self); // NMData::TransitionEventData::vfunc_87
extern void ext_00495250(void* self); // NMData::RigNode::destructStringAndBase_00495250
extern void ext_004D2B40(void* self); // NMData::TransitionEventData::destroy_004D2B40
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_004C2330(void* self); // destroyStringVectorObject

// @name NMData::TransitionEventData::destroy_004D3290
// @class NMData::TransitionEventData
// @summary Destructor that resets vtable pointers, runs vfunc_87, destroys member at +0x198, releases owned subobject at +0x18c, and calls base destructor.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x08 uint32_t vftable_0x08
// @field Unknown +0x0c uint32_t vftable_0x0c
// @field Unknown +0x150 uint32_t vftable_0x150
// @field Unknown +0x154 uint32_t vftable_0x154
// @field Unknown +0x158 uint32_t vftable_0x158
// @field Unknown +0x180 uint32_t vftable_0x180
// @field Unknown +0x18c void* field_0x18c
// @field Unknown +0x198 uint8_t field_0x198
void fn_004D3290(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00948154U;
    lift_field<uint32_t>(self, 0x04) = 0x0094810CU;
    lift_field<uint32_t>(self, 0x08) = 0x009480CCU;
    lift_field<uint32_t>(self, 0x0C) = 0x0094807CU;
    lift_field<uint32_t>(self, 0x150) = 0x00948064U;
    lift_field<uint32_t>(self, 0x154) = 0x00948054U;
    lift_field<uint32_t>(self, 0x158) = 0x00948028U;
    lift_field<uint32_t>(self, 0x180) = 0x0094801CU;

    ext_004D3240(self);
    ext_00495250(static_cast<uint8_t*>(self) + 0x198);

    void* child = lift_field<void*>(self, 0x18C);
    if (child != nullptr) {
        ext_004D2B40(child);
        ext_006A5C5C(child);
    }

    ext_004C2330(self);
}
} // namespace lift_004D3290

// [0x004D9480]
namespace lift_004D9480 {
extern void* mem_00A34650;
extern void* mem_00A34654;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

extern void __thiscall ext_004D42A0(void* self, void* container); // Owner::populateMatchingElements
extern uint32_t __thiscall ext_004D4190(void* self); // getVectorCount458
extern uint32_t __thiscall ext_004D8D70(void* self, const void* str); // findFirstNonMatchingEntry
extern uint32_t __thiscall ext_004D8C30(void* self, const void* str); // findFirstNonMatchingEntry_004D8C30

// @name Owner::selectMatchingEntry
// @class Owner
// @summary Populates matching elements, finds the index of the target entry (falling back to two default names), and clears the dirty flag.
// @field Owner +0x188 uint8_t field_0x188
// @field Owner +0x440 uint32_t field_0x440
void __thiscall sub_004D9480(void* self, const void* target_str, void* container) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    ext_004D42A0(self, container);
    uint32_t count = ext_004D4190(self);

    uint32_t idx = ext_004D8D70(self, target_str);
    lift_field<uint32_t>(self, 0x440) = idx;

    if (idx == count) {
        uint8_t str1[0x1c];
        str_ctor(str1, *reinterpret_cast<const char* const*>(mem_00A34650));
        idx = ext_004D8D70(self, str1);
        lift_field<uint32_t>(self, 0x440) = idx;
        str_dtor(str1);
    }

    if (lift_field<uint32_t>(self, 0x440) == count) {
        uint8_t str2[0x1c];
        str_ctor(str2, *reinterpret_cast<const char* const*>(mem_00A34654));
        idx = ext_004D8C30(self, str2);
        lift_field<uint32_t>(self, 0x440) = idx;
        str_dtor(str2);
    }

    lift_field<uint8_t>(self, 0x188) = 0;
}
} // namespace lift_004D9480

// [0x004DB070]
namespace lift_004DB070 {
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void* __thiscall ext_004D40E0(void* self, void* ret); // IndexedStringElementOrFallback
extern std::string* __thiscall ext_004D4060(void* self, std::string* out); // Owner::getElementOrDefault
extern void* __thiscall ext_0059DD00(void* self, void* arg1, const void* arg2); // RigGroupDialog::DispatchOrDynamicCastByKey
extern void ext_00496150(void* src, void* vec); // dynCastAndDispatchRange
extern void __thiscall ext_0041A920(void* self, const uint32_t* valuePtr); // push_back_0041A920
extern void __thiscall ext_00528C70(void* self); // setFlagOnPointedObject
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"
extern void (*mem_00924FF4)(void);

// @name rebuildFromNamedObject_004DB070
// @summary Erases the vector at this+0x330, looks up a named object via arg1, collects its range at +0x7C, appends each element to this+0x330 while updating each element's flag/owner, and frees the temporary buffer.
// @field Unknown +0x184 uint8_t field_0x184
// @field Unknown +0x191 uint8_t field_0x191
// @field Unknown +0x330 void* field_0x330
// @field Unknown +0x334 int32_t* field_0x334
// @field Unknown +0x338 int32_t* field_0x338
void __thiscall fn_004DB070(void* self, void* arg1) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    void* vec = base + 0x330;
    (void)&mem_00925134;
    (void)&mem_00924FF4;

    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec,
                 *reinterpret_cast<int32_t**>(base + 0x334), vec,
                 *reinterpret_cast<int32_t**>(base + 0x338));

    std::string str1;
    std::string str2;
    void* pStr1 = ext_004D40E0(self, &str1);
    std::string* pStr2 = ext_004D4060(self, &str2);
    void* obj = ext_0059DD00(arg1, pStr2, pStr1);

    if (obj != nullptr) {
        TempVector tmp{};
        ext_00496150(static_cast<uint8_t*>(obj) + 0x7C, &tmp);

        for (uint32_t* cur = tmp.begin; cur != tmp.end; ++cur) {
            uint32_t value = *cur;
            ext_0041A920(vec, &value);

            auto* elem = reinterpret_cast<uint8_t*>(*cur);
            void* subObj = elem + 0x0C;
            auto** vtable = *reinterpret_cast<void***>(subObj);
            using VFn = void(__thiscall*)(void*, uint32_t);
            reinterpret_cast<VFn>(vtable[0x20 / 4])(subObj, static_cast<uint32_t>(base[0x191]));

            *reinterpret_cast<void**>(elem + 0x190) = base + 0x184;
            ext_00528C70(subObj);
        }

        if (tmp.begin != nullptr) {
            ext_006A5C5C(tmp.begin);
        }
    }
}
} // namespace lift_004DB070

// [0x004D0360]
namespace lift_004D0360 {
// @name NMData::SceneData::loadTransformData_004D0360
// @class NMData::SceneData
// @summary Clears the object's name string, zeroes 14 floats, and populates name, two vec3s, and two vec4s from a named-entry container.
// @field Unknown +0x00 std::string name
// @field Unknown +0x1c float[3] field_0x1c
// @field Unknown +0x28 float[4] field_0x28
// @field Unknown +0x38 float[4] field_0x38
// @field Unknown +0x48 float[3] field_0x48


    extern uint32_t mem_00924EA8;
    extern uint32_t mem_00A9F838;
    extern uint32_t mem_00A9F1B0;
    extern uint32_t mem_00A9F054;
    extern uint32_t mem_00A9F37C;
    extern uint32_t mem_00A9EE44;

    uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name);
    void __cdecl ext_004275E0(void* dst, uint32_t obj);
    uint32_t __thiscall ext_0063F530(void* self, uint32_t key, uint32_t a2, uint32_t a3);
    float* __cdecl ext_0067EFD0(void* outVec3, uint32_t val);
    float* __cdecl ext_0067F080(void* outVec4, uint32_t val);

static uint32_t normalizeSentinel(uint32_t val) {
    if (val == 0x00B53A34u || val == 0x00B53B30u || val == 0x00B53AB0u ||
        val == 0x00B53A70u || val == 0x00B53AF0u) {
        return 0x00B53B30u;
    }
    return val;
}

void __thiscall sub_004D0360(uint8_t* self, void* node) {
    using ClearStringFn = void(__thiscall*)(void*);
    reinterpret_cast<ClearStringFn>(mem_00924EA8)(self);

    for (size_t off = 0x1c; off <= 0x50; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    uint32_t nameObj = ext_0063EFE0(node, mem_00A9F838);
    ext_004275E0(self, nameObj);

    uint8_t tempBuf[16];

    uint32_t v1 = normalizeSentinel(ext_0063F530(node, mem_00A9F1B0, 0, 1));
    float* p1 = ext_0067EFD0(tempBuf, v1);
    for (int i = 0; i < 3; ++i) {
        lift_field<float>(self, 0x1c + i * 4) = p1[i];
    }

    uint32_t v2 = normalizeSentinel(ext_0063F530(node, mem_00A9F054, 0, 1));
    float* p2 = ext_0067F080(tempBuf, v2);
    for (int i = 0; i < 4; ++i) {
        lift_field<float>(self, 0x28 + i * 4) = p2[i];
    }

    uint32_t v3 = normalizeSentinel(ext_0063F530(node, mem_00A9F37C, 0, 1));
    float* p3 = ext_0067F080(tempBuf, v3);
    for (int i = 0; i < 4; ++i) {
        lift_field<float>(self, 0x38 + i * 4) = p3[i];
    }

    uint32_t v4 = normalizeSentinel(ext_0063F530(node, mem_00A9EE44, 0, 1));
    float* p4 = ext_0067EFD0(tempBuf, v4);
    for (int i = 0; i < 3; ++i) {
        lift_field<float>(self, 0x48 + i * 4) = p4[i];
    }
}
} // namespace lift_004D0360

// [0x004D2BE0] sub_004D2BE0 (138 bytes)
namespace lift_004D2BE0 {
extern void __thiscall ext_0066A310(void* self); // identityVec4Init
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub

extern uint32_t mem_0093F004;
extern uint32_t mem_0093EFBC; // "PmX"
extern uint32_t mem_0093EF7C;
extern uint32_t mem_0093EF2C;
extern uint32_t mem_0093EF18;

// @name AnimatableTransformHolder::AnimatableTransformHolder
// @class AnimatableTransformHolder
// @summary Zeroes header fields, initializes a 4-float identity vector at +0x28, constructs an AnimatableTransformSub at +0x38 with overridden vtables, clears +0x1cc and +0x1d0, and returns this.
// @field AnimatableTransformHolder +0x0c uint32_t field_0x0c
// @field AnimatableTransformHolder +0x10 uint32_t field_0x10
// @field AnimatableTransformHolder +0x14 uint32_t field_0x14
// @field AnimatableTransformHolder +0x28 float[4] identityVec
// @field AnimatableTransformHolder +0x38 AnimatableTransformSub transformSub
// @field AnimatableTransformHolder +0x1cc uint32_t field_0x1cc
// @field AnimatableTransformHolder +0x1d0 uint32_t field_0x1d0
void* fn_004D2BE0(void* self) {
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;

    ext_0066A310(static_cast<uint8_t*>(self) + 0x28);

    void* sub = static_cast<uint8_t*>(self) + 0x38;
    ext_005ABD70(sub);

    lift_field<void*>(sub, 0x00) = &mem_0093F004;
    lift_field<void*>(sub, 0x04) = &mem_0093EFBC;
    lift_field<void*>(sub, 0x08) = &mem_0093EF7C;
    lift_field<void*>(sub, 0x0c) = &mem_0093EF2C;
    lift_field<void*>(sub, 0x150) = &mem_0093EF18;

    lift_field<uint32_t>(self, 0x1cc) = 0;
    lift_field<uint32_t>(self, 0x1d0) = 0;

    return self;
}
} // namespace lift_004D2BE0

// [0x004D2C90] sub_004D2C90 (315 bytes)
namespace lift_004D2C90 {
extern void* ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData
extern void* ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void ext_005AA830(void* self, int32_t value); // ObjectWithChild::setValueAndNotifyChild
extern void ext_005AA850(void* self, const float* src); // SetVec3AndNotifyChild
extern void ext_005AA890(void* self, const float* src); // SetVec3AndNotifyChild

extern float mem_00948014; // 500f

// @name NMData::AnimationEventDataSub::AnimationEventDataSub
// @class NMData::AnimationEventDataSub
// @summary Constructs an AnimationEventData-derived object, initializes its vtables, fields, and embedded AnimatableTransformSub at +0x198 with default vec3 values (500.0f).
// @field NMData::AnimationEventDataSub +0x00 uint32_t vtable
// @field NMData::AnimationEventDataSub +0x04 uint32_t vtable_0x04
// @field NMData::AnimationEventDataSub +0x08 uint32_t vtable_0x08
// @field NMData::AnimationEventDataSub +0x0c uint32_t vtable_0x0c
// @field NMData::AnimationEventDataSub +0x150 uint32_t vtable_0x150
// @field NMData::AnimationEventDataSub +0x154 uint32_t vtable_0x154
// @field NMData::AnimationEventDataSub +0x158 uint32_t vtable_0x158
// @field NMData::AnimationEventDataSub +0x180 uint32_t subobj_vtable_0x180
// @field NMData::AnimationEventDataSub +0x188 uint32_t field_0x188
// @field NMData::AnimationEventDataSub +0x18c uint32_t field_0x18c
// @field NMData::AnimationEventDataSub +0x190 uint32_t field_0x190
// @field NMData::AnimationEventDataSub +0x194 float field_0x194
// @field NMData::AnimationEventDataSub +0x198 uint32_t subobj_vtable
// @field NMData::AnimationEventDataSub +0x19c uint32_t subobj_vtable_0x04
// @field NMData::AnimationEventDataSub +0x1a0 uint32_t subobj_vtable_0x08
// @field NMData::AnimationEventDataSub +0x1a4 uint32_t subobj_vtable_0x0c
// @field NMData::AnimationEventDataSub +0x2e8 uint32_t subobj_vtable_0x150
// @field NMData::AnimationEventDataSub +0x328 void* child_notify_target
void* fn_004D2C90(void* self, const void* str_arg) {
    auto* base = static_cast<uint8_t*>(self);

    ext_004C30D0(self, str_arg);

    lift_field<uint32_t>(self, 0x00) = 0x00948154;
    lift_field<uint32_t>(self, 0x04) = 0x0094810C;
    lift_field<uint32_t>(self, 0x08) = 0x009480CC;
    lift_field<uint32_t>(self, 0x0c) = 0x0094807C;
    lift_field<uint32_t>(self, 0x150) = 0x00948064;
    lift_field<uint32_t>(self, 0x154) = 0x00948054;
    lift_field<uint32_t>(self, 0x158) = 0x00948028;
    lift_field<uint32_t>(self, 0x180) = 0x0094801C;

    lift_field<uint32_t>(self, 0x188) = 1;
    lift_field<uint32_t>(self, 0x18c) = 0;
    lift_field<float>(self, 0x194) = 1.0f;
    lift_field<uint32_t>(self, 0x190) = 0;

    void* subobj = base + 0x198;
    ext_005ABD70(subobj);

    lift_field<uint32_t>(subobj, 0x00) = 0x0093EE24;
    lift_field<uint32_t>(subobj, 0x04) = 0x0093EDDC;
    lift_field<uint32_t>(subobj, 0x08) = 0x0093ED9C;
    lift_field<uint32_t>(subobj, 0x0c) = 0x0093ED4C;
    lift_field<uint32_t>(subobj, 0x150) = 0x0093ED38;

    lift_field<void*>(self, 0x328) = base + 0x180;

    ext_005AA830(subobj, 3);

    float vec1[3] = { mem_00948014, mem_00948014, mem_00948014 };
    ext_005AA850(subobj, vec1);

    float vec2[3] = { mem_00948014, mem_00948014, mem_00948014 };
    ext_005AA890(subobj, vec2);

    return self;
}
} // namespace lift_004D2C90

// [0x004D2E10] sub_004D2E10 (332 bytes)
namespace lift_004D2E10 {
extern void* ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData
extern void* ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void ext_005AA830(void* self, int32_t value); // ObjectWithChild::setValueAndNotifyChild
extern void ext_005AA850(void* self, const float* src); // SetVec3AndNotifyChild
extern void ext_005AA890(void* self, const float* src); // SetVec3AndNotifyChild
extern const float mem_00948014; // 500f

// @name NMData::AnimationEventDataSub::AnimationEventDataSub
// @class NMData::AnimationEventDataSub
// @summary Constructs an AnimationEventData-derived object, installs vtables, initializes embedded AnimatableTransformSub at +0x198, links it to +0x180, and sets default value and 500.0f vectors.
// @field NMData::AnimationEventDataSub +0x00 uint32_t vtable_0x00
// @field NMData::AnimationEventDataSub +0x04 uint32_t vtable_0x04
// @field NMData::AnimationEventDataSub +0x08 uint32_t vtable_0x08
// @field NMData::AnimationEventDataSub +0x0c uint32_t vtable_0x0c
// @field NMData::AnimationEventDataSub +0x150 uint32_t vtable_0x150
// @field NMData::AnimationEventDataSub +0x154 uint32_t vtable_0x154
// @field NMData::AnimationEventDataSub +0x158 uint32_t vtable_0x158
// @field NMData::AnimationEventDataSub +0x180 uint32_t subobject_vtable
// @field NMData::AnimationEventDataSub +0x188 uint32_t field_0x188
// @field NMData::AnimationEventDataSub +0x18c uint32_t field_0x18c
// @field NMData::AnimationEventDataSub +0x190 uint32_t field_0x190
// @field NMData::AnimationEventDataSub +0x194 float field_0x194
// @field NMData::AnimationEventDataSub +0x198 uint32_t child_vtable_0x00
// @field NMData::AnimationEventDataSub +0x19c uint32_t child_vtable_0x04
// @field NMData::AnimationEventDataSub +0x1a0 uint32_t child_vtable_0x08
// @field NMData::AnimationEventDataSub +0x1a4 uint32_t child_vtable_0x0c
// @field NMData::AnimationEventDataSub +0x2e8 uint32_t child_vtable_0x150
// @field NMData::AnimationEventDataSub +0x328 void* field_0x328
void* fn_004D2E10(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    auto* base = static_cast<uint8_t*>(self);

    ext_004C31B0(self, str_arg, arg2, arg3, arg4);

    uint8_t* sub_180 = base + 0x180;
    lift_field<uint32_t>(sub_180, 0x00) = 0x00947AFC;

    lift_field<uint32_t>(self, 0x00) = 0x00948154;
    lift_field<uint32_t>(self, 0x04) = 0x0094810C;
    lift_field<uint32_t>(self, 0x08) = 0x009480CC;
    lift_field<uint32_t>(self, 0x0C) = 0x0094807C;
    lift_field<uint32_t>(self, 0x150) = 0x00948064;
    lift_field<uint32_t>(self, 0x154) = 0x00948054;
    lift_field<uint32_t>(self, 0x158) = 0x00948028;

    lift_field<uint32_t>(sub_180, 0x00) = 0x0094801C;
    lift_field<uint32_t>(self, 0x188) = 1;
    lift_field<uint32_t>(self, 0x18C) = 0;
    lift_field<float>(self, 0x194) = 1.0f;
    lift_field<uint32_t>(self, 0x190) = 0;

    uint8_t* child = base + 0x198;
    ext_005ABD70(child);

    lift_field<uint32_t>(child, 0x00) = 0x0093EE24;
    lift_field<uint32_t>(child, 0x04) = 0x0093EDDC;
    lift_field<uint32_t>(child, 0x08) = 0x0093ED9C;
    lift_field<uint32_t>(child, 0x0C) = 0x0093ED4C;
    lift_field<uint32_t>(child, 0x150) = 0x0093ED38;

    lift_field<void*>(self, 0x328) = sub_180;
    ext_005AA830(child, 3);

    float v1[3] = { mem_00948014, mem_00948014, mem_00948014 };
    ext_005AA850(child, v1);

    float v2[3] = { mem_00948014, mem_00948014, mem_00948014 };
    ext_005AA890(child, v2);

    return self;
}
} // namespace lift_004D2E10

// [0x004D9DF0]
namespace lift_004D9DF0 {
// @name NMData::SourceRigNode::initWithAnimatableTransformAndDefaults
// @class NMData::SourceRigNode
// @summary Initializes base fields, constructs an AnimatableTransformSub at +0x10, sets vtables, identity matrix and float/state defaults, and stores three constructor arguments.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint8_t subobj_0x10
// @field Unknown +0x1A4 float field_0x1a4
// @field Unknown +0x1A8 float field_0x1a8
// @field Unknown +0x1AC float field_0x1ac
// @field Unknown +0x1B0 float field_0x1b0
// @field Unknown +0x1B4 float field_0x1b4
// @field Unknown +0x1B8 float field_0x1b8
// @field Unknown +0x1BC float field_0x1bc
// @field Unknown +0x1C0 float field_0x1c0
// @field Unknown +0x1C4 float field_0x1c4
// @field Unknown +0x1C8 float field_0x1c8
// @field Unknown +0x1CC float field_0x1cc
// @field Unknown +0x1D0 float field_0x1d0
// @field Unknown +0x1D4 float field_0x1d4
// @field Unknown +0x1D8 float field_0x1d8
// @field Unknown +0x1DC float field_0x1dc
// @field Unknown +0x1E0 float field_0x1e0
// @field Unknown +0x1E4 float field_0x1e4
// @field Unknown +0x1E8 float field_0x1e8
// @field Unknown +0x1EC uint32_t field_0x1ec
// @field Unknown +0x1F0 uint32_t field_0x1f0
// @field Unknown +0x1F4 uint32_t field_0x1f4
// @field Unknown +0x1F8 uint8_t field_0x1f8
// @field Unknown +0x1F9 uint8_t field_0x1f9
// @field Unknown +0x1FA uint8_t field_0x1fa
// @field Unknown +0x1FB uint8_t field_0x1fb
// @field Unknown +0x1FC uint8_t field_0x1fc
// @field Unknown +0x200 uint32_t field_0x200
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x208 uint32_t field_0x208
// @field Unknown +0x20C uint32_t field_0x20c
// @field Unknown +0x210 uint8_t field_0x210
// @field Unknown +0x211 uint8_t field_0x211
// @field Unknown +0x214 uint32_t field_0x214


extern void* ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub

void* fn_004D9DF0(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    void* subobj = static_cast<uint8_t*>(self) + 0x10;
    ext_005ABD70(subobj);

    lift_field<uint32_t>(subobj, 0x00) = 0x009498AC;
    lift_field<uint32_t>(subobj, 0x04) = 0x00949864;
    lift_field<uint32_t>(subobj, 0x08) = 0x00949824;
    lift_field<uint32_t>(subobj, 0x0C) = 0x009497D4;
    lift_field<uint32_t>(subobj, 0x150) = 0x009497C0;

    lift_field<float>(self, 0x1A4) = 1.0f;
    lift_field<float>(self, 0x1A8) = 0.0f;
    lift_field<float>(self, 0x1AC) = 0.0f;
    lift_field<float>(self, 0x1B0) = 0.0f;
    lift_field<float>(self, 0x1B4) = 0.0f;
    lift_field<float>(self, 0x1B8) = 1.0f;
    lift_field<float>(self, 0x1BC) = 0.0f;
    lift_field<float>(self, 0x1C0) = 0.0f;
    lift_field<float>(self, 0x1C4) = 0.0f;
    lift_field<float>(self, 0x1C8) = 0.0f;
    lift_field<float>(self, 0x1CC) = 1.0f;
    lift_field<float>(self, 0x1D0) = 0.0f;
    lift_field<float>(self, 0x1D4) = 0.0f;
    lift_field<float>(self, 0x1D8) = 0.0f;
    lift_field<float>(self, 0x1DC) = 0.0f;
    lift_field<float>(self, 0x1E0) = 1.0f;
    lift_field<float>(self, 0x1E4) = 1.0f;
    lift_field<float>(self, 0x1E8) = 1.0f;

    lift_field<uint32_t>(self, 0x1EC) = 0;
    lift_field<uint32_t>(self, 0x1F0) = 0x14;
    lift_field<uint32_t>(self, 0x1F4) = 0;
    lift_field<uint8_t>(self, 0x1F8) = 0;
    lift_field<uint8_t>(self, 0x1F9) = 0;
    lift_field<uint8_t>(self, 0x1FA) = 1;
    lift_field<uint8_t>(self, 0x1FB) = 0;
    lift_field<uint8_t>(self, 0x1FC) = 0;
    lift_field<uint32_t>(self, 0x200) = 1;
    lift_field<uint32_t>(self, 0x204) = arg1;
    lift_field<uint32_t>(self, 0x208) = arg2;
    lift_field<uint32_t>(self, 0x20C) = 0;
    lift_field<uint8_t>(self, 0x210) = arg3;
    lift_field<uint8_t>(self, 0x211) = 0;
    lift_field<uint32_t>(self, 0x214) = 0;

    return self;
}
} // namespace lift_004D9DF0

// [0x004D9780] sub_004D9780 (254 bytes)
namespace lift_004D9780 {
extern uint32_t ext_005E1740(void* self); // QueryChildVirtualOrTrue
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void ext_004D9780(void* self, void* node, int arg1); // NMData::RigEventData::dumpHierarchy_004D9780

extern void* mem_00924E90;  // std::endl
extern void* mem_00924FA0;  // std::cout
extern void* mem_00924E94;  // std::operator<<(ostream&, const string&)
extern void* mem_00924E5C;  // std::ostream::operator<<(int)
extern void* mem_00924E98;  // std::ostream::operator<<(ostream& (*)(ostream&))
extern int mem_00925134;    // _invalid_parameter_noinfo

// @name NMData::RigEventData::dumpHierarchy_004D9780
// @class NMData::RigEventData
// @summary Logs node info to std::cout if ext_005E1740 returns false, then recursively traverses children in [node+0x1D4, node+0x1D8).
// @field Unknown +0x18C void* field_0x18C
// @field Unknown +0x1D4 uint32_t field_0x1D4
// @field Unknown +0x1D8 uint32_t field_0x1D8
void fn_004D9780(void* self, void* node, int arg1) {
    (void)&mem_00925134;

    if (static_cast<uint8_t>(ext_005E1740(node)) == 0) {
        void* endl_fn = mem_00924E90;
        void* child = static_cast<uint8_t*>(lift_field<void*>(node, 0x18C)) + 4;

        using VFunc24 = void* (__thiscall*)(void*, uintptr_t);
        void* str1 = reinterpret_cast<VFunc24>(lift_field<void*>(lift_field<void*>(node, 0), 0x24))(node, 0x94999C);
        void* str2 = reinterpret_cast<VFunc24>(lift_field<void*>(lift_field<void*>(child, 0), 0x24))(child, 0x92B4A8);

        using OStreamStrFn = void* (*)(void*, void*);
        auto os_str = reinterpret_cast<OStreamStrFn>(mem_00924E94);

        void* os = os_str(mem_00924FA0, str2);
        os = ext_00435D00(os, static_cast<const char*>(str1));
        os = os_str(os, reinterpret_cast<void*>(static_cast<intptr_t>(arg1)));
        os = ext_00435D00(os, reinterpret_cast<const char*>(0x9499C4));

        using OStreamIntFn = void* (__thiscall*)(void*, int);
        os = reinterpret_cast<OStreamIntFn>(mem_00924E5C)(os, arg1);
        os = ext_00435D00(os, reinterpret_cast<const char*>(0x9499C4));

        using OStreamManipFn = void* (__thiscall*)(void*, void*);
        reinterpret_cast<OStreamManipFn>(mem_00924E98)(os, endl_fn);
    }

    uint32_t cur = lift_field<uint32_t>(node, 0x1D4);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(node, 0x1D8);
        if (cur >= end) {
            break;
        }
        void* child_node = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
        ext_004D9780(self, child_node, arg1);
        cur += 4;
    }
}
} // namespace lift_004D9780

// [0x004D9D70]
namespace lift_004D9D70 {
// @name NMData::RigEventData::dumpHierarchyIfEnabled_004D9D70
// @class NMData::RigEventData
// @summary Dumps the hierarchy starting at (field_0x214 + 0x160) if field_0x210 is non-zero
// @field Unknown +0x210 uint8_t field_0x210
// @field Unknown +0x214 uint32_t field_0x214


extern void ext_004D9780(void* self, void* node, int arg1); // NMData::RigEventData::dumpHierarchy_004D9780

void fn_004D9D70(void* self, int arg1) {
    if (lift_field<uint8_t>(self, 0x210) == 0) {
        return;
    }
    uint32_t base = lift_field<uint32_t>(self, 0x214);
    uintptr_t node_addr = static_cast<uintptr_t>(base + 0x160);
    if (node_addr == 0) {
        return;
    }
    ext_004D9780(self, reinterpret_cast<void*>(node_addr), arg1);
}
} // namespace lift_004D9D70

// [0x004DA310]
namespace lift_004DA310 {
// @name NMData::RigEventData::evaluateDesiredPose_004DA310
// @class NMData::RigEventData
// @summary Evaluates desired pose event data over a frame range when enabled, updating simulation state.
// @field Unknown +0x1f0 int32_t field_0x1f0
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x214 void* field_0x214


int32_t __cdecl ext_00594000(void);
void* __thiscall ext_0048D960(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void __thiscall ext_00486AD0(void* self, uint32_t value, uint8_t notify);
void __thiscall ext_00486AA0(void* self, int32_t value);
void __thiscall ext_00486BB0(void* self, const void* str);
void __thiscall ext_0041A920(void* self, uint32_t valuePtr);
void __thiscall ext_00673C20(void* self);
void __thiscall ext_0048DDA0(void* self, uint32_t arg1);
void __thiscall ext_0048AA10(void* self, int32_t frame);
void __thiscall ext_0059F400(void* self);
void __fastcall ext_00642680(void* self);
void __thiscall ext_0048DE30(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_0048DC60(void* self);

extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00925134; // "P{b"

void __thiscall fn_004DA310(void* self, uint8_t flag) {
    if (flag == 0) {
        return;
    }

    typedef void (__thiscall *str_ctor_t)(void*, const char*);
    typedef void (__thiscall *str_dtor_t)(void*);
    typedef void (__cdecl *invalid_param_t)(void);

    void* global_obj = (void*)(uintptr_t)ext_00594000();
    void* obj_from_global = lift_field<void*>(global_obj, 0xf8);

    uint8_t str1[28];
    ((str_ctor_t)mem_00924FE4)(str1, (const char*)(uintptr_t)0x00928B5D);

    uint8_t pose_data[0x240];
    uint32_t count_u = lift_field<uint32_t>(self, 0x1f0);
    ext_0048D960(pose_data, str1, 0, count_u, 0);

    ((str_dtor_t)mem_00924FF4)(str1);

    uint32_t val_214 = lift_field<uint32_t>(self, 0x214);
    ext_00486AD0(pose_data, val_214, 0);

    int32_t val_204 = lift_field<int32_t>(self, 0x204);
    ext_00486AA0(pose_data, val_204);

    uint8_t str2[28];
    ((str_ctor_t)mem_00924FE4)(str2, (const char*)(uintptr_t)0x0092F17C);
    ext_00486BB0(pose_data, str2);
    ((str_dtor_t)mem_00924FF4)(str2);

    uint32_t vec[4] = {0, 0, 0, 0};

    uint8_t* obj_214 = lift_field<uint8_t*>(self, 0x214);
    uint8_t* container = obj_214 + 0x5a4;
    uint8_t* head = lift_field<uint8_t*>(container, 0x4);
    uint8_t* node = lift_field<uint8_t*>(head, 0x0);

    struct {
        uint8_t* cont;
        uint8_t* node;
    } iter = {container, node};

    for (;;) {
        uint8_t* end_node = lift_field<uint8_t*>(container, 0x4);
        if (!iter.cont || iter.cont != container) {
            ((invalid_param_t)mem_00925134)();
        }
        if (iter.node == end_node) {
            break;
        }
        if (!iter.cont) {
            ((invalid_param_t)mem_00925134)();
        }
        if (iter.node == lift_field<uint8_t*>(iter.cont, 0x4)) {
            ((invalid_param_t)mem_00925134)();
        }

        ext_0041A920(&vec[1], (uint32_t)(uintptr_t)(iter.node + 0x28));
        ext_00673C20(&iter);
    }

    ext_0048DDA0(pose_data, (uint32_t)(uintptr_t)vec);

    int32_t count = lift_field<int32_t>(self, 0x1f0);
    for (int32_t i = 0; i < count; ++i) {
        ext_0048AA10(pose_data, i);
        ext_0059F400(lift_field<void*>(self, 0x214));
        ext_00642680(obj_from_global);
    }

    ext_0048DE30(pose_data);

    if (vec[1] != 0) {
        ext_006A5C5C((void*)(uintptr_t)vec[1]);
    }

    ext_0048DC60(pose_data);
}
} // namespace lift_004DA310

// [0x004D2F60] sub_004D2F60 (261 bytes)
namespace lift_004D2F60 {
extern void* __thiscall ext_004C32A0(void* self, const void* other); // NMData::AnimationEventData::AnimationEventData
extern void* __thiscall ext_005ABA70(void* self, const void* other); // AnimatableTransformDerived::AnimatableTransformDerived

// @name NMData::AnimationEventDataDerived::AnimationEventDataDerived
// @class NMData::AnimationEventDataDerived
// @summary Copy-constructs a derived AnimationEventData object, installing vtables, copying scalar fields, copy-constructing the embedded AnimatableTransformDerived at +0x198, and linking +0x328 to +0x180.
// @field NMData::AnimationEventDataDerived +0x00 uint32_t vtable_0x00
// @field NMData::AnimationEventDataDerived +0x04 uint32_t vtable_0x04
// @field NMData::AnimationEventDataDerived +0x08 uint32_t vtable_0x08
// @field NMData::AnimationEventDataDerived +0x0C uint32_t vtable_0x0C
// @field NMData::AnimationEventDataDerived +0x150 uint32_t vtable_0x150
// @field NMData::AnimationEventDataDerived +0x154 uint32_t vtable_0x154
// @field NMData::AnimationEventDataDerived +0x158 uint32_t vtable_0x158
// @field NMData::AnimationEventDataDerived +0x180 uint32_t vtable_0x180
// @field NMData::AnimationEventDataDerived +0x188 uint32_t field_0x188
// @field NMData::AnimationEventDataDerived +0x18C uint32_t field_0x18C
// @field NMData::AnimationEventDataDerived +0x190 uint32_t field_0x190
// @field NMData::AnimationEventDataDerived +0x194 float field_0x194
// @field NMData::AnimationEventDataDerived +0x198 uint32_t embedded_vtable_0x00
// @field NMData::AnimationEventDataDerived +0x19C uint32_t embedded_vtable_0x04
// @field NMData::AnimationEventDataDerived +0x1A0 uint32_t embedded_vtable_0x08
// @field NMData::AnimationEventDataDerived +0x1A4 uint32_t embedded_vtable_0x0C
// @field NMData::AnimationEventDataDerived +0x2E8 uint32_t embedded_vtable_0x150
// @field NMData::AnimationEventDataDerived +0x328 void* field_0x328
void* __thiscall fn_004D2F60(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    ext_004C32A0(dst, src);

    uint8_t* sub_180 = dst + 0x180;
    *reinterpret_cast<uint32_t*>(sub_180) = 0x00947AFCu;
    *reinterpret_cast<uint32_t*>(dst + 0x00) = 0x00948154u;
    *reinterpret_cast<uint32_t*>(dst + 0x04) = 0x0094810Cu;
    *reinterpret_cast<uint32_t*>(dst + 0x08) = 0x009480CCu;
    *reinterpret_cast<uint32_t*>(dst + 0x0C) = 0x0094807Cu;
    *reinterpret_cast<uint32_t*>(dst + 0x150) = 0x00948064u;
    *reinterpret_cast<uint32_t*>(dst + 0x154) = 0x00948054u;
    *reinterpret_cast<uint32_t*>(dst + 0x158) = 0x00948028u;
    *reinterpret_cast<uint32_t*>(sub_180) = 0x0094801Cu;

    *reinterpret_cast<uint32_t*>(dst + 0x188) = *reinterpret_cast<const uint32_t*>(src + 0x188);
    *reinterpret_cast<uint32_t*>(dst + 0x18C) = 0;
    *reinterpret_cast<uint32_t*>(dst + 0x190) = *reinterpret_cast<const uint32_t*>(src + 0x190);
    *reinterpret_cast<float*>(dst + 0x194) = *reinterpret_cast<const float*>(src + 0x194);

    uint8_t* embedded = dst + 0x198;
    ext_005ABA70(embedded, src + 0x198);
    *reinterpret_cast<uint32_t*>(embedded + 0x00) = 0x0093EE24u;
    *reinterpret_cast<uint32_t*>(embedded + 0x04) = 0x0093EDDCu;
    *reinterpret_cast<uint32_t*>(embedded + 0x08) = 0x0093ED9Cu;
    *reinterpret_cast<uint32_t*>(embedded + 0x0C) = 0x0093ED4Cu;
    *reinterpret_cast<uint32_t*>(embedded + 0x150) = 0x0093ED38u;

    *reinterpret_cast<void**>(dst + 0x328) = sub_180;
    return self;
}
} // namespace lift_004D2F60

// [0x004D0530]
namespace lift_004D0530 {
// @name NMData::SceneData::serialize_004D0530
// @class NMData::SceneData
// @summary Serializes object fields, sub-blocks, string slots, flags, and 7 child slots into a newly created node.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
// @field Unknown +0x50 std::string field_0x50
// @field Unknown +0x6C std::string field_0x6C
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x89 uint8_t field_0x89
// @field Unknown +0x8A uint8_t field_0x8A
// @field Unknown +0x8B uint8_t field_0x8B
// @field Unknown +0x90 uint8_t[7 * 0x54] field_0x90


extern void* (__thiscall* const ext_006404E0)(void* self, uint32_t name);
extern void* (__thiscall* const ext_00640110)(void* self, uint32_t key);
extern void (__cdecl* const ext_00640A50)(void* node, int32_t value);
extern void (__cdecl* const ext_00640A80)(void* node, uint8_t flag);
extern void (__thiscall* const ext_00427550)(void* self, const char* name);
extern void* (__thiscall* const ext_004D0100)(void* self, void* arg1);

extern uint32_t mem_00A9F3DC;
extern uint32_t mem_00A9FAD0;
extern uint32_t mem_00A9F444;
extern uint32_t mem_00A9F73C;
extern uint32_t mem_00A9F68C;
extern uint32_t mem_00A9ED8C;
extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;
extern uint32_t mem_00A9F3D8;
extern uint32_t mem_00A9F53C;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F540;
extern uint32_t mem_00A9F544;
extern uint32_t mem_00A9F548;
extern uint32_t mem_00A9F410;

void* __thiscall fn_004D0530(void* self, void* arg1) {
    void* edi = ext_006404E0(arg1, mem_00A9F3DC);

    ext_00640A50(ext_00640110(edi, mem_00A9FAD0), lift_field<int32_t>(self, 0x00));
    ext_00640A50(ext_00640110(edi, mem_00A9F444), lift_field<int32_t>(self, 0x04));
    ext_00640A80(ext_00640110(edi, mem_00A9F73C), lift_field<uint8_t>(self, 0x0C));
    ext_00640A50(ext_00640110(edi, mem_00A9F68C), lift_field<int32_t>(self, 0x08));

    void* ebx = ext_006404E0(edi, mem_00A9ED8C);
    ext_00640A50(ext_00640110(ebx, mem_00A9FAE8), lift_field<int32_t>(self, 0x10));
    ext_00640A50(ext_00640110(ebx, mem_00A9FAEC), lift_field<int32_t>(self, 0x14));

    ebx = ext_006404E0(edi, mem_00A9F3D8);
    ext_00640A50(ext_00640110(ebx, mem_00A9F444), lift_field<int32_t>(self, 0x04));

    using c_str_fn = const char* (__thiscall*)(const void*);
    auto c_str = reinterpret_cast<c_str_fn>(mem_00924FF0);

    const uint32_t slot_keys[4] = {mem_00A9F53C, mem_00A9F540, mem_00A9F544, mem_00A9F548};
    const size_t str_offsets[4] = {0x18, 0x34, 0x50, 0x6C};
    for (int i = 0; i < 4; ++i) {
        void* tmp = ext_00640110(ebx, slot_keys[i]);
        ext_00427550(&tmp, c_str(static_cast<const char*>(self) + str_offsets[i]));
    }

    ebx = ext_006404E0(edi, mem_00A9F410);
    for (int i = 0; i < 4; ++i) {
        ext_00640A80(ext_00640110(ebx, slot_keys[i]), lift_field<uint8_t>(self, 0x88 + i));
    }

    char* slot_ptr = static_cast<char*>(self) + 0x90;
    for (int i = 0; i < 7; ++i) {
        ext_004D0100(slot_ptr, edi);
        slot_ptr += 0x54;
    }

    return edi;
}
} // namespace lift_004D0530

// [0x004DE020]
namespace lift_004DE020 {
// Known callee 0x004940D0: ForwardToDeletingDtorReturnSelf
extern void* __thiscall ext_004940D0(void* self); // ForwardToDeletingDtorReturnSelf
// Known callee 0x004E7F30: Unknown::ctor_004E7F30 (stack args 8, 8 passed by caller)
extern void* __thiscall ext_004E7F30(void* self, uint32_t a1, uint32_t a2); // ctor_004E7F30
// Known callee 0x004E9910: SelectionBuffer::vfunc_28
extern void __fastcall ext_004E9910(void* self, int edx_unused, void* a1, int a2, void* a3, int a4); // SelectionBuffer::vfunc_28
// Known callee 0x004E87D0: sub_004E87D0 (20B)
extern void __thiscall ext_004E87D0(void* self, void* a1); // NMData::AnimationEventData::call_copyObjectNamesToStringVector
// Known callee 0x004E8050: Object::releaseAllOwnedBuffers_004E8050
extern void __thiscall ext_004E8050(void* self); // Object::releaseAllOwnedBuffers_004E8050

// @name NMData::AnimationEventData::RunSelectionPass
// @class NMData::AnimationEventData
// @summary Builds two scratch objects, makes a virtual call through field_0x154 to fill output slots, constructs a helper, runs SelectionBuffer::vfunc_28 on the sub-object at +0x16C, then releases the helper buffers.
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x16C uint8_t field_0x16C
void __thiscall fn_004DE020(void* self) {
    // Stack frame (0x128 bytes) holding scratch objects and out-slots.
    alignas(4) uint8_t frame[0x128] = {};

    ext_004940D0(frame + 0x0c);
    ext_004940D0(frame + 0x18);

    // Virtual call: this = &self->field_0x154, slot 0 of the object stored there.
    using VFn = void(__thiscall*)(void*, void*, void*, void*, void*);
    void* fieldAddr = reinterpret_cast<uint8_t*>(self) + 0x154;
    void* obj = lift_field<void*>(self, 0x154);
    void** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<VFn>(vtable[0]);
    fn(fieldAddr, frame + 0x0c, frame + 0x18, frame + 0x04, frame + 0x08);

    ext_004E7F30(frame + 0x24, 8, 8);

    void* sub16C = reinterpret_cast<uint8_t*>(self) + 0x16C;
    ext_004E9910(frame + 0x24, 0, sub16C, 0, frame + 0x0c, 1);

    ext_004E87D0(frame + 0x24, sub16C);

    ext_004E8050(frame + 0x24);
}
} // namespace lift_004DE020

// [0x004D9F50] sub_004D9F50 (261 bytes)
namespace lift_004D9F50 {
// Known callee 0x005E12F0: Unknown::forwardToChildSlot7 (If the child pointer at +0x234 is non-null, tail-calls its vtable slot at byte offset 0x1C with the child as this; otherwise returns.)
extern void ext_005E12F0(void* self); // forwardToChildSlot7
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x006426A0: sub_006426A0 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006489A0.)
extern void ext_006426A0(void* self); // forwardMember_0xC
// Known callee 0x006426C0: sub_006426C0 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006489E0.)
extern void ext_006426C0(void* self); // forwardMember_0xC
// Known callee 0x005C1310: Unknown::advanceNodeAndApplyMotion_005C1310 (Validates the node link pair in p, advances the node, and applies a blended relative motion between the frame pair held at self+0x158.)
extern void ext_005C1310(void* self, void* p, float blend); // NMData::MetaBodyData::advanceNodeAndApplyMotion_005C1310
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// _invalid_parameter_noinfo import slot; the guard calls in the original are debug asserts and are not reproduced.
extern int mem_00925134; // "P{b"

namespace {

// 32-bit guest address -> host pointer helper.
inline void* G(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Loop-local cursor pair: {head sentinel, current node}, laid out as the stack pair at [esp+0x14]/[esp+0x18].
struct PushIter {
    uint32_t cur;
    uint32_t nxt;
};

} // namespace

// @name NMData::RigEventData::forwardChildSlotsAndApplyMotions_004D9F50
// @class NMData::RigEventData
// @summary Forwards each non-null child in the self slot array to its slot 7, then applies a unit-blend node motion for every node in the list at X+0x598 (X = self+0x214).
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x1F8 uint8_t field_0x1F8
// @field Unknown +0x1F9 uint8_t field_0x1F9
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x214 uint32_t field_0x214
void __thiscall fn_004D9F50(void* self) {
    (void)&mem_00925134;

    // Phase 1: for each 4-byte slot in [self+0x04, self+0x08), forward to the child's slot 7.
    uint32_t cur = lift_field<uint32_t>(self, 0x04);
    while (cur != lift_field<uint32_t>(self, 0x08)) {
        uint32_t child = lift_field<uint32_t>(G(cur), 0);
        if (child != 0) {
            ext_005E12F0(G(child));
        }
        cur += 4;
    }

    // Phase 2: global object (from ext_00594000) -> subobject at +0xF8; forward via thunks unless flagged.
    uint32_t sub = lift_field<uint32_t>(G(static_cast<uint32_t>(ext_00594000())), 0xF8);
    if (lift_field<uint8_t>(self, 0x1F8) == 0) {
        ext_006426A0(G(sub));
    }
    if (lift_field<uint8_t>(self, 0x1F9) == 0) {
        ext_006426C0(G(sub));
    }

    // Phase 3: X = self->[+0x214]; head sentinel H = X+0x598; sentinel link = [H+4] = [X+0x59C].
    uint32_t x = lift_field<uint32_t>(self, 0x214);
    uint32_t head = x + 0x598;
    uint32_t m = lift_field<uint32_t>(G(x), 0x59C);
    uint32_t first = lift_field<uint32_t>(G(m), 0);

    PushIter it{head, first};
    while (true) {
        uint32_t sentinelNext = lift_field<uint32_t>(G(head), 0x04);
        if (it.nxt == sentinelNext) {
            break;
        }
        uint32_t payload = lift_field<uint32_t>(G(it.nxt), 0x28);
        ext_005C1310(G(payload), G(lift_field<uint32_t>(self, 0x204)), 1.0f);
        ext_00673C20(&it);
    }
}
} // namespace lift_004D9F50

// [0x004DA060] sub_004DA060 (40 bytes)
namespace lift_004DA060 {
// Known callee 0x004D9F50: Unknown::forwardChildSlotsAndApplyMotions_004D9F50 (Forwards each non-null child in the self slot array to its slot 7, then applies a unit-blend node motion for every node in the list at X+0x598 (X = self+0x214).)
extern void ext_004D9F50(); // NMData::RigEventData::forwardChildSlotsAndApplyMotions_004D9F50
// Known callee 0x004D9C60: Unknown::visitChildRangeDispatch22C (For each DWORD child pointer in [this->field_0x04, this->field_0x08) (end re-read each iteration), if child->field_0x22c is non-null and this->field_0x1fa is set, call ext_00586A50(child->field_0x22c, 0x400, 0).)
extern void ext_004D9C60(); // NMData::RigEventData::visitChildRangeDispatch22C
// Known callee 0x004D9BC0: invalidateChildrenAndHierarchy (If field_0x1fa is non-zero, notifies each element in the vector at field_0x20c via 0x00528BB0(0x1000, 0) and recurses on this+0x10 via 0x00586A50(0x1000, 0).)
extern void ext_004D9BC0(); // invalidateChildrenAndHierarchy

// @name NMData::RigEventData::flushPendingChildren_004DA060
// @class NMData::RigEventData
// @summary If the pending flag at +0x211 is set, runs the child forwarding, child dispatch and invalidation helpers, then clears the flag.
// @field Unknown +0x211 uint8_t pendingFlag
void fn_004DA060(void* self) {
    if (lift_field<uint8_t>(self, 0x211) != 0) {
        ext_004D9F50();
        ext_004D9C60();
        ext_004D9BC0();
        lift_field<uint8_t>(self, 0x211) = 0;
    }
}
} // namespace lift_004DA060

// [0x004DA090] sub_004DA090 (226 bytes)
namespace lift_004DA090 {
// Known callee 0x004DA060: Unknown::flushPendingChildren_004DA060 (If the pending flag at +0x211 is set, runs the child forwarding, child dispatch and invalidation helpers, then clears the flag.)
extern void ext_004DA060(void* self); // NMData::RigEventData::flushPendingChildren_004DA060
// Known callee 0x0050BE20: Vector_eraseTailChecked (Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.)
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name NMData::RigEventData::flushAndResetFloats_004DA090
// @class NMData::RigEventData
// @summary Flushes pending children and the vector tail, then under a lock obtained via virtual calls resets a block of float fields at +0x1a4..+0x1e0.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1a4 float field_0x1a4
// @field Unknown +0x1a8 float field_0x1a8
// @field Unknown +0x1ac float field_0x1ac
// @field Unknown +0x1b0 float field_0x1b0
// @field Unknown +0x1b4 float field_0x1b4
// @field Unknown +0x1b8 float field_0x1b8
// @field Unknown +0x1bc float field_0x1bc
// @field Unknown +0x1c0 float field_0x1c0
// @field Unknown +0x1c4 float field_0x1c4
// @field Unknown +0x1c8 float field_0x1c8
// @field Unknown +0x1cc float field_0x1cc
// @field Unknown +0x1d0 float field_0x1d0
// @field Unknown +0x1d4 float field_0x1d4
// @field Unknown +0x1d8 float field_0x1d8
// @field Unknown +0x1dc float field_0x1dc
// @field Unknown +0x1e0 float field_0x1e0
void fn_004DA090(void* self) {
    ext_004DA060(self);
    ext_0050BE20(self);

    // Global owner object; its +0x258 slot holds the object whose vtable slot 0x1d8 yields the lock.
    auto* owner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* obj = lift_field<void*>(owner, 0x258);
    void* obj_vtbl = *static_cast<void**>(obj);
    auto get_lock = reinterpret_cast<void*(__thiscall*)(void*)>(lift_field<void*>(obj_vtbl, 0x1d8));
    void* lock = get_lock(obj);

    ext_0065C640(lock);

    // Virtual call on the embedded subobject at self+0x10 (this = self+0x10, vtable slot 0x84).
    void* sub = static_cast<uint8_t*>(self) + 0x10;
    void* sub_vtbl = lift_field<void*>(self, 0x10);
    auto sub_fn = reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(sub_vtbl, 0x84));
    sub_fn(sub);

    // 1.0f at 0x1a4, 0x1b8, 0x1cc, 0x1e0; 0.0f everywhere else in this block.
    lift_field<float>(self, 0x1a4) = 1.0f;
    lift_field<float>(self, 0x1a8) = 0.0f;
    lift_field<float>(self, 0x1ac) = 0.0f;
    lift_field<float>(self, 0x1b0) = 0.0f;
    lift_field<float>(self, 0x1b4) = 0.0f;
    lift_field<float>(self, 0x1b8) = 1.0f;
    lift_field<float>(self, 0x1bc) = 0.0f;
    lift_field<float>(self, 0x1c0) = 0.0f;
    lift_field<float>(self, 0x1c4) = 0.0f;
    lift_field<float>(self, 0x1c8) = 0.0f;
    lift_field<float>(self, 0x1cc) = 1.0f;
    lift_field<float>(self, 0x1d0) = 0.0f;
    lift_field<float>(self, 0x1d4) = 0.0f;
    lift_field<float>(self, 0x1d8) = 0.0f;
    lift_field<float>(self, 0x1dc) = 0.0f;
    lift_field<float>(self, 0x1e0) = 1.0f;

    ext_0065C650(lock);
}
} // namespace lift_004DA090

// [0x004DBD90]
namespace lift_004DBD90 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::guardedRebuild_004DBD90
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Flushes pending children if flagged, stores an argument, and rebuilds the named-object list under a critical section with a re-entrancy guard on the global object.
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x18C void* field_0x18c
// @field Unknown +0x440 void* field_0x440


extern uint32_t mem_00AD89B4;

extern void* ext_00468180(void); // getGlobal_00AD7CD8
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void ext_004DA060(void* self); // NMData::RigEventData::flushPendingChildren_004DA060
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_004DB070(void* self, void* arg1); // rebuildFromNamedObject_004DB070
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void ext_0046F930(void* self); // RequestStop

void fn_004DBD90(void* self, void* arg1) {
    if (lift_field<void*>(self, 0x18C) != nullptr) {
        ext_004DA060(self);
    }
    lift_field<void*>(self, 0x440) = arg1;

    void* esi = lift_field<void*>(ext_00468180(), 0x14);
    if (esi != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(esi, 0x153) = 1;
            ext_00472350(esi);
        }
        mem_00AD89B4 += 1;
    }

    void* global_obj = ext_00594000();
    void* obj258 = lift_field<void*>(global_obj, 0x258);
    void* edi = (*reinterpret_cast<void* (**)(void*)>(lift_field<uint8_t*>(obj258, 0x00) + 0x1D8))(obj258);
    ext_0065C640(edi);

    ext_004DB070(self, lift_field<void*>(self, 0x168));
    ext_0065C650(edi);

    if (esi != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(esi, 0x153) = 0;
            ext_0046F930(esi);
        }
    }
}
} // namespace lift_004DBD90

// [0x004DA2B0] sub_004DA2B0 (86 bytes)
namespace lift_004DA2B0 {
// Known callee 0x004DA090: Unknown::flushAndResetFloats_004DA090 (Flushes pending children and the vector tail, then under a lock obtained via virtual calls resets a block of float fields at +0x1a4..+0x1e0.)
extern void __fastcall ext_004DA090(void* self); // NMData::RigEventData::flushAndResetFloats_004DA090
// Known callee 0x00495250: Unknown::destructStringAndBase_00495250 (Destructor body: destroys the std::string at +0x170 via its MSVCP80 IAT slot, then runs the base Object destructor.)
extern void __fastcall ext_00495250(void* self); // NMData::RigNode::destructStringAndBase_00495250
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void __fastcall ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked

// @name NMData::RigEventData::destructorBody_004DA2B0
// @class NMData::RigEventData
// @summary Destructor body: flushes pending children, destroys the subobject at +0x10, then clears and frees the owned pointer range at self.
// @field Unknown +0x10 uint8_t field_0x10
extern void __fastcall fn_004DA2B0(void* self) {
    ext_004DA090(self);
    ext_00495250(&lift_field<uint8_t>(self, 0x10));
    ext_006246B0(self);
}
} // namespace lift_004DA2B0

// [0x004DADE0]
namespace lift_004DADE0 {
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void ext_004ED6B0(void* this_ptr); // destroyStringVectorAndBase
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_00495250(void* self); // NMData::RigNode::destructStringAndBase_00495250
extern void ext_004DA2B0(void* self); // NMData::RigEventData::destructorBody_004DA2B0
extern void ext_004C2330(void* this_ptr); // destroyStringVectorObject

// @name NMData::RigEventData::destructorBody_004DADE0
// @class NMData::RigEventData
// @summary Destructor body: resets vtables, tidies the vectors at +0x454/+0x444, destroys subobjects at +0x3E8/+0x398/+0x348, frees the owned pointer at +0x334, destroys the string at +0x19C, flushes/frees the child at +0x18C, then runs the base teardown ext_004C2330.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x180 uint32_t field_0x180
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x18C uint32_t field_0x18C
// @field Unknown +0x334 uint32_t field_0x334
// @field Unknown +0x338 uint32_t field_0x338
// @field Unknown +0x33C uint32_t field_0x33C
void fn_004DADE0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = 0x00949B0Cu;
    lift_field<uint32_t>(self, 0x04) = 0x00949AC4u;
    lift_field<uint32_t>(self, 0x08) = 0x00949A84u;
    lift_field<uint32_t>(self, 0x0C) = 0x00949A34u;
    lift_field<uint32_t>(self, 0x150) = 0x00949A20u;
    lift_field<uint32_t>(self, 0x154) = 0x00949A10u;
    lift_field<uint32_t>(self, 0x158) = 0x009499E4u;
    lift_field<uint32_t>(self, 0x180) = 0x009499DCu;
    lift_field<uint32_t>(self, 0x184) = 0x009499D0u;

    ext_004026E0(base + 0x454);
    ext_004026E0(base + 0x444);
    ext_004ED6B0(base + 0x3E8);
    ext_004ED6B0(base + 0x398);
    ext_005B1870(base + 0x348);

    void* owned = lift_field<void*>(self, 0x334);
    if (owned != nullptr) {
        ext_006A5C5C(owned);
    }
    lift_field<uint32_t>(self, 0x334) = 0;
    lift_field<uint32_t>(self, 0x338) = 0;
    lift_field<uint32_t>(self, 0x33C) = 0;

    ext_00495250(base + 0x19C);

    void* child = lift_field<void*>(self, 0x18C);
    if (child != nullptr) {
        ext_004DA2B0(child);
        ext_006A5C5C(child);
    }

    ext_004C2330(self);
}
} // namespace lift_004DADE0

// [0x004D27D0] sub_004D27D0 (338 bytes)
namespace lift_004D27D0 {
// Known callee 0x005A13C0: TraverseTreeAndDispatchRanges_005A13C0 (If field_0x5ec is non-null, calls ext_005A12B0(self, arg0) and then ext_00624630(field_0x5ec).)
extern void ext_005A13C0(void* self, uint32_t arg0); // TraverseTreeAndDispatchRanges_005A13C0
// Known callee 0x005A1150: sub_005A1150 (Updates state if enabled and changed, notifies subobject at +0x160 and list at +0x58c, and propagates to list at +0x598 when state > 1 and increasing.)
extern void ext_005A1150(void* self, void* edx, int32_t arg1, uint32_t arg2); // updateStateAndNotify
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00586AD0: Unknown::ApplyToChildTree (Forwards (a0, a1, a2) to the sub-object at this+0x0C, then recursively applies the same call to every child pointer stored in the vector at this+0x80..this+0x84.)
extern void ext_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // ApplyToChildTree
// Known callee 0x00586A50: forwardToChildAndRecurseRange (Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).)
extern void ext_00586A50(void* self, uint32_t arg0, uint32_t arg1); // forwardToChildAndRecurseRange
// Known callee 0x0059DCA0: sub_0059DCA0 (Setter storing float argument into field at offset +0x618.)
extern void ext_0059DCA0(void* self, int edx_unused, float value); // setField_0x618
// Known callee 0x005E02F0: Unknown::initZeroedStateWithArg (Stores the single stack argument at +0x294, zeroes the float block at +0x29C..+0x2E4, and clears the DWORDs at +0x2C0 and +0x2E8.)
extern void ext_005E02F0(void* self, uint32_t arg); // NMData::TransitionEventData::initZeroedStateWithArg
// Known callee 0x005E12D0: forwardToChild (If the object at self+0x234 is non-null, tail-dispatch to its vtable slot 6 with that object as `this`; otherwise return.)
extern void ext_005E12D0(void* self); // forwardToChild
extern int mem_00B40640;
extern int mem_00925134; // IAT slot: MSVCR80!_invalid_parameter_noinfo

// Iterator-validity failure path: call through the IAT slot (real access in asm).
static void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @name NMData::TransitionEventData::syncAndDispatch_004D27D0
// @class NMData::TransitionEventData
// @summary Syncs float state into the child object at [self], propagates ranges/flags to child trees, copies four floats into the child at +0x608..+0x614, runs the setter, then dispatches to the pointers at +0x1CC and +0x1D0.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x0C uint8_t* field_0x0c
// @field Unknown +0x10 uint8_t* field_0x10
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1c
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2c
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x1CC void* field_0x1cc
// @field Unknown +0x1D0 void* field_0x1d0
void fn_004D27D0(void* self) {
    // fld [self+0x1c]; fstp [self+0x18]
    lift_field<float>(self, 0x18) = lift_field<float>(self, 0x1c);

    // Traverse with global mem_00B40640 as arg0
    uint32_t g = static_cast<uint32_t>(mem_00B40640);
    ext_005A13C0(lift_field<void*>(self, 0x00), g);

    // State update: arg1=6, arg2=mem_00B40640
    ext_005A1150(lift_field<void*>(self, 0x00), nullptr, 6,
                 static_cast<uint32_t>(mem_00B40640));

    // Child at *self+4: apply (0x200000, 0, global+0x168), then range-recurse (0x200000, 0)
    uint32_t r = static_cast<uint32_t>(ext_00594000() + 0x168);
    ext_00586AD0(static_cast<uint8_t*>(lift_field<void*>(self, 0x00)) + 4, 0x200000, 0, r);
    ext_00586A50(static_cast<uint8_t*>(lift_field<void*>(self, 0x00)) + 4, 0x200000, 0);

    // Same pattern with 0x1000000
    r = static_cast<uint32_t>(ext_00594000() + 0x168);
    ext_00586AD0(static_cast<uint8_t*>(lift_field<void*>(self, 0x00)) + 4, 0x1000000, 0, r);
    ext_00586A50(static_cast<uint8_t*>(lift_field<void*>(self, 0x00)) + 4, 0x1000000, 0);

    // Copy four floats from self into the child object (*self) at +0x608..+0x614
    void* obj = lift_field<void*>(self, 0x00);
    lift_field<float>(obj, 0x608) = lift_field<float>(self, 0x28);
    lift_field<float>(obj, 0x60C) = lift_field<float>(self, 0x2c);
    lift_field<float>(obj, 0x610) = lift_field<float>(self, 0x30);
    lift_field<float>(obj, 0x614) = lift_field<float>(self, 0x34);

    // Setter on child with float self+0x18 (stores into child +0x618)
    ext_0059DCA0(lift_field<void*>(self, 0x00), 0, lift_field<float>(self, 0x18));

    // Child at *self+4: range-recurse (0x4000000, 1)
    ext_00586A50(static_cast<uint8_t*>(lift_field<void*>(self, 0x00)) + 4, 0x4000000, 1);

    // Iterate pointer array [self+0x0C, self+0x10): zero-init each element with arg = &self[0x18]
    uint8_t* it = lift_field<uint8_t*>(self, 0x0c);
    if (reinterpret_cast<uintptr_t>(it) > reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x10))) {
        invalid_parameter_noinfo();
    }
    while (it != lift_field<uint8_t*>(self, 0x10)) {
        if (reinterpret_cast<uintptr_t>(it) >= reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x10))) {
            invalid_parameter_noinfo();
        }
        void* elem = *reinterpret_cast<void**>(it);
        ext_005E02F0(elem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x18)));
        it += 4;
    }

    // Dispatch to +0x1CC (if non-null), then tail-dispatch to +0x1D0 (if non-null)
    void* p1cc = lift_field<void*>(self, 0x1cc);
    if (p1cc) {
        ext_005E12D0(p1cc);
    }
    void* p1d0 = lift_field<void*>(self, 0x1d0);
    if (p1d0) {
        ext_005E12D0(p1d0);
    }
}
} // namespace lift_004D27D0

// [0x004D9880]
namespace lift_004D9880 {
// Known callee 0x005A1150: sub_005A1150 (Updates state if enabled and changed, notifies subobject at +0x160 and list at +0x58c, and propagates to list at +0x598 when state > 1 and increasing.)
extern void __fastcall ext_005A1150(void* self, void* /*edx*/, int32_t arg1, uint32_t arg2);
// Known callee 0x00586D00: Unknown::markSubtreeFlag (Sets byte flag at +0xE0 to 1, then recursively calls itself on each child pointer in [+0x80, +0x84).)
extern void __fastcall ext_00586D00(void* self); // markSubtreeFlag
// Known callee 0x005A13C0: TraverseTreeAndDispatchRanges_005A13C0 (If field_0x5ec is non-null, calls ext_005A12B0(self, arg0) and then ext_00624630(field_0x5ec).)
extern void __fastcall ext_005A13C0(void* self, uint32_t arg0); // TraverseTreeAndDispatchRanges_005A13C0
// Known callee 0x005A1600: Unknown::forEachNodeInRange_005A1600 (If the flag at +0x5EC is set, runs forEachNodeCallWithOffset over the node range at +0x598 with callback 0x5B67A0 and zero offset.)
extern void __fastcall ext_005A1600(void* self); // forEachNodeInRange_005A1600
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00642690: sub_00642690 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648980.)
extern void __fastcall ext_00642690(void* self); // forwardMember_0xC
// Known callee 0x006426B0: sub_006426B0 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006489D0.)
extern void __fastcall ext_006426B0(void* self); // forwardMember_0xC
// Known callee 0x005E12D0: forwardToChild (If the object at self+0x234 is non-null, tail-dispatch to its vtable slot 6 with that object as `this`; otherwise return.)
extern void __fastcall ext_005E12D0(void* self); // forwardToChild
// Global read at 0x00B40640 (passed as an argument to the subobject vtable calls).
extern int mem_00B40640;
// _invalid_parameter_noinfo import slot; only used by debug-assert guards in the original, not reproduced.
extern int mem_00925134; // "P{b"

namespace {

// 32-bit guest address -> host pointer helper.
inline void* G(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

} // namespace

// @name NMData::RigEventData::updateStateAndDispatchChildren_004D9880
// @class NMData::RigEventData
// @summary Caches the state word from the object at self+0x214 into self+0x1F4, optionally runs the state-update sequence (flag != 0), forwards to the global subobject thunks unless their flags are set, then dispatches each non-null child in the [self+0x04, self+0x08) array to 0x005E12D0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x1F4 uint32_t field_0x1F4
// @field Unknown +0x1F8 uint8_t field_0x1F8
// @field Unknown +0x1F9 uint8_t field_0x1F9
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x214 uint32_t field_0x214
void __thiscall fn_004D9880(void* self, uint8_t flag) {
    // Debug-assert guards from the original (_invalid_parameter_noinfo) are not reproduced.
    (void)&mem_00925134;

    // X = object pointed to by self+0x214. Its field +0x5F4 is cached into self+0x1F4.
    uint8_t* x = static_cast<uint8_t*>(G(lift_field<uint32_t>(self, 0x214)));
    lift_field<uint32_t>(self, 0x1F4) = lift_field<uint32_t>(x, 0x5F4);

    if (flag != 0) {
        // Subobject lives at X+0x164 (its vtable pointer is the first dword). Virtual calls use it as `this`.
        uint8_t saved[0x40];
        void* sub = x + 0x164;
        void** vt = *reinterpret_cast<void***>(sub);

        using Slot3 = uint32_t (__thiscall*)(void*, uint32_t);
        using Slot0 = void (__thiscall*)(void*, uint32_t, uint32_t, uint32_t);

        ext_005A1150(x, nullptr, 0, static_cast<uint32_t>(mem_00B40640));

        uint32_t block = reinterpret_cast<Slot3>(vt[3])(sub, static_cast<uint32_t>(mem_00B40640));
        std::memcpy(saved, G(block), sizeof(saved));

        reinterpret_cast<Slot0>(vt[0])(sub, 0,
                                       static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)) + 0x1A4,
                                       lift_field<uint32_t>(self, 0x204));

        ext_00586D00(x + 4);
        ext_005A13C0(x, lift_field<uint32_t>(self, 0x204));
        ext_005A1150(x, nullptr, lift_field<uint32_t>(self, 0x1F4), lift_field<uint32_t>(self, 0x204));
        ext_005A1600(x);

        uint32_t dst = reinterpret_cast<Slot3>(vt[3])(sub, static_cast<uint32_t>(mem_00B40640));
        std::memcpy(G(dst), saved, sizeof(saved));
    }

    // Global object (from ext_00594000) -> subobject at +0xF8; forward via thunks unless flagged.
    uint32_t sub = lift_field<uint32_t>(G(static_cast<uint32_t>(ext_00594000())), 0xF8);
    if (lift_field<uint8_t>(self, 0x1F8) == 0) {
        ext_00642690(G(sub));
    }
    if (lift_field<uint8_t>(self, 0x1F9) == 0) {
        ext_006426B0(G(sub));
    }

    // Dispatch each non-null child pointer in [self+0x04, self+0x08).
    uint32_t cur = lift_field<uint32_t>(self, 0x04);
    while (cur != lift_field<uint32_t>(self, 0x08)) {
        uint32_t child = lift_field<uint32_t>(G(cur), 0);
        if (child != 0) {
            ext_005E12D0(G(child));
        }
        cur += 4;
    }
}
} // namespace lift_004D9880

// [0x004DA180]
namespace lift_004DA180 {
// Callees (direct calls, names from CALLEES).
extern void ext_0040E8D0(void* self, uint32_t hiddenArg0, uint8_t* pos, uint32_t count, const void* value); // InsertFillStringsAtWhere_0040E8D0
extern uint32_t ext_00406510(void* self, void* out, const void* a2, const void* a3, const void* a4, const void* a5); // copyStringRangeTruncate

// IAT slots (see RDATA_CONSTANTS / disassembly).
extern uint32_t mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924FF4;  // IAT slot for MSVCP80 std::basic_string<char> dtor (thiscall)

// 28-byte (0x1C) std::string passed by value on the stack (MSVC 8 layout).
struct Str28 {
    uint8_t bytes[28];
};

// @name resizeStringVector
// @summary Resizes a vector of 28-byte std::string elements to n: grows by inserting n-size copies of val before end via ext_0040E8D0 when n > size, shrinks via ext_00406510 when n < size, no-op otherwise; then destroys the string val via the IAT dtor slot.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
void fn_004DA180(void* self, uint32_t n, Str28 val) {
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const end   = lift_field<uint8_t*>(self, 0x08);

    const uint32_t size = (begin != nullptr)
        ? static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 28)
        : 0u;

    if (n > size) {
        // Grow path: insert (n - size) copies of val before end.
        if (begin > end) {
            invalid_parameter();
        }
        ext_0040E8D0(self,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                     end,
                     n - size,
                     &val);
    } else if (begin != nullptr && n < size) {
        // Shrink path: erase the tail beyond n elements.
        if (begin > end) {
            invalid_parameter();
        }

        uint8_t* const newpos = begin + static_cast<size_t>(n) * 28u;
        if (newpos > end || newpos < begin) {
            invalid_parameter();
        }

        uint32_t out_pair[2] = {0u, 0u};
        ext_00406510(self,
                     out_pair,
                     self,
                     newpos,
                     self,
                     end);
    }

    // Destroy the local string copy (MSVCP80 basic_string dtor via IAT slot).
    auto string_dtor = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00924FF4))();
    };
    string_dtor();
}
} // namespace lift_004DA180

// [0x004D3A40] sub_004D3A40 (231 bytes)
namespace lift_004D3A40 {
// Known callee 0x004EE590: Unknown::assignFirstRecordAndRebind (thiscall: self=ecx, one stack arg: const std::string&).
void __thiscall ext_004EE590(void* self, const void* value);
// MSVCP80 IAT slot: std::basic_string<char>::basic_string(const char*), __thiscall.
extern uint32_t mem_00924FE4;
// MSVCP80 IAT slot: std::basic_string<char>::operator=(const basic_string&), __thiscall -> basic_string&.
extern uint32_t mem_00924FDC;
// MSVCP80 IAT slot: std::basic_string<char>::~basic_string(), __thiscall.
extern uint32_t mem_00924FF4;

// @name bindLiteralRecords_004D3A40
// @summary Assigns two literal std::strings into this+0x3B4 and this+0x404, then registers this+0x180 as the target of two records at this+0x398 and this+0x3E8 via assignFirstRecordAndRebind.
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x398 uint8_t field_0x398
// @field Unknown +0x3B4 uint8_t str_3B4
// @field Unknown +0x3D0 uint32_t flag_3D0
// @field Unknown +0x3E4 void* ptr_3E4
// @field Unknown +0x3E8 uint8_t field_0x3E8
// @field Unknown +0x404 uint8_t str_404
// @field Unknown +0x420 uint32_t flag_420
// @field Unknown +0x434 void* ptr_434
void fn_004D3A40(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // MSVC std::string (VS2005 layout) is 0x1C bytes; these are opaque temporaries for the MSVCP80 calls.
    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];

    using CtorFn = void(__thiscall*)(void* self, const char* s);
    using AssignFn = void*(__thiscall*)(void* self, const void* src);
    using DtorFn = void(__thiscall*)(void* self);

    auto strCtor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strAssign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // The original SEH frame (fs:[0] registration and state updates) only guards the temporaries
    // against exceptions and carries no data, so it is not reproduced.

    // First literal: this+0x3B4 = std::string("...") via a temporary.
    strCtor(tmp1, "Source Character");
    strAssign(base + 0x3B4, tmp1);
    strDtor(tmp1);

    lift_field<uint32_t>(self, 0x3D0) = 1;
    lift_field<void*>(self, 0x3E4) = base + 0x180;
    ext_004EE590(base + 0x398, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00AE6004u)));

    // Second literal: this+0x404 = std::string("...") via a temporary.
    strCtor(tmp2, "Target Character");
    strAssign(base + 0x404, tmp2);
    strDtor(tmp2);

    lift_field<uint32_t>(self, 0x420) = 1;
    lift_field<void*>(self, 0x434) = base + 0x180;
    ext_004EE590(base + 0x3E8, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00AE6154u)));
}
} // namespace lift_004D3A40

// [0x004D3E40] sub_004D3E40 (388 bytes)
namespace lift_004D3E40 {
// Known callee 0x0041CCC0: Vector28::at (Checked element access for a 28-byte element vector)
extern void ext_0041CCC0(); // Vector28::at
// Known callee 0x004EE590: Unknown::assignFirstRecordAndRebind (Builds a temp std::string, resizes the 28-byte record vector at +0x3C to one element, assigns the stack string argument into the first record, then rebinds the Vector8 via ext_004EDC90.)
extern void ext_004EE590(); // NMData::RigEventData::assignFirstRecordAndRebind
extern int mem_00924FB0;  // MSVCP80 std::basic_string<char> operator== (IAT slot)
extern int mem_00AE6154;  // global std::string constant
extern int mem_00924FDC;  // MSVCP80 std::basic_string<char> operator= (IAT slot)
extern int mem_00924EA8;  // MSVCP80 std::basic_string<char> clear (IAT slot)
extern int mem_00AE6004;  // global std::string constant

// @name syncTwoRecordStrings_004D3E40
// @summary If the 28-byte record vector at +0x16C has exactly 2 records, assign string constants into record[0] and record[1] of the vectors reached through the vtable objects at +0x400 and +0x3B0, or clear and reset the strings at +0x3E8 and +0x398 when those views are empty or mismatched.
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x170 uint32_t recordBegin
// @field Unknown +0x174 uint32_t recordEnd
// @field Unknown +0x398 uint8_t field_0x398
// @field Unknown +0x3B0 uint8_t field_0x3B0
// @field Unknown +0x3E8 uint8_t field_0x3E8
// @field Unknown +0x400 uint8_t field_0x400
void fn_004D3E40(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // Number of 28-byte elements in the vector object at a given address (begin @+4, end @+8).
    auto recordCount = [](void* vec) -> int32_t {
        uint32_t begin = lift_field<uint32_t>(vec, 4);
        if (begin == 0) return 0;
        return static_cast<int32_t>(lift_field<uint32_t>(vec, 8) - begin) / 28;
    };

    // Polymorphic dispatch: vtable pointer at +0, slot 2 at +0x8.
    auto vslot2 = [](void* obj) -> uintptr_t {
        uint32_t vt = lift_field<uint32_t>(obj, 0);
        return static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vt)), 8));
    };
    auto vcall0 = [&](void* obj) -> void* {
        using Fn = void* (*)(void*);
        return reinterpret_cast<Fn>(vslot2(obj))(obj);
    };
    auto vcall1 = [&](void* obj, uint32_t a) -> void* {
        using Fn = void* (*)(void*, uint32_t);
        return reinterpret_cast<Fn>(vslot2(obj))(obj, a);
    };

    // Vector28::at
    auto at1 = [](void* self_) -> void* {
        return reinterpret_cast<void* (*)(void*)>(ext_0041CCC0)(self_);
    };
    auto at2 = [](void* self_, uint32_t idx) -> void* {
        return reinterpret_cast<void* (*)(void*, uint32_t)>(ext_0041CCC0)(self_, idx);
    };

    // MSVCP80 string helpers (thiscall via IAT slots)
    auto strEq = [](void* lhs, void* rhs) -> bool {
        auto fn = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FB0));
        return reinterpret_cast<bool (*)(void*, void*)>(fn)(lhs, rhs);
    };
    auto strAssign = [](void* dst, void* src) {
        auto fn = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC));
        reinterpret_cast<void* (*)(void*, void*)>(fn)(dst, src);
    };
    auto strClear = [](void* dst) {
        auto fn = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EA8));
        reinterpret_cast<void (*)(void*)>(fn)(dst);
    };

    // Early out unless the record vector at +0x16C holds exactly two records.
    if (recordCount(base + 0x16C) != 2) return;

    // Part A: vtable object at +0x400, compare record[0] against the global string, then assign.
    {
        void* objA = base + 0x400;
        void* viewA = vcall0(objA);
        bool done = false;
        if (recordCount(viewA) != 0) {
            void* e1 = at1(vcall1(objA, 0));
            if (strEq(e1, &mem_00AE6154)) {
                void* e2 = at1(vcall1(objA, 0));
                void* e3 = at2(base + 0x16C, 0);
                strAssign(e3, e2);
                done = true;
            }
        }
        if (!done) {
            strClear(at2(base + 0x16C, 0));
            reinterpret_cast<void (*)(void*, const void*)>(ext_004EE590)(base + 0x3E8, &mem_00AE6154);
        }
    }

    // Part B: vtable object at +0x3B0, same shape with the second global string and record[1].
    {
        void* objB = base + 0x3B0;
        void* viewB = vcall0(objB);
        bool done = false;
        if (recordCount(viewB) != 0) {
            void* f1 = at1(vcall1(objB, 0));
            if (strEq(f1, &mem_00AE6004)) {
                void* f2 = at1(vcall1(objB, 0));
                void* f3 = at2(base + 0x16C, 1);
                strAssign(f3, f2);
                done = true;
            }
        }
        if (!done) {
            strClear(at2(base + 0x16C, 1));
            reinterpret_cast<void (*)(void*, const void*)>(ext_004EE590)(base + 0x398, &mem_00AE6004);
        }
    }
}
} // namespace lift_004D3E40

// [0x004D3FD0]
namespace lift_004D3FD0 {
extern void ext_004D3E40(void* self); // syncTwoRecordStrings_004D3E40
extern int mem_00925134;  // IAT slot: _invalid_parameter_noinfo (cdecl void())
extern int mem_00924FEC;  // IAT slot: MSVCP80 std::basic_string<char>::empty (thiscall)
extern int mem_00AE6004;  // global std::string constant (empty-string sentinel)

using LiftEmptyFn = bool(__thiscall*)(void*);
using LiftInvalidParamFn = void(__cdecl*)();

// @name ExprParser::ReadMethodType<NMData::RigEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::RigEventData::getSourceName(void) const, 0}, 0>::selectSecondStringRecord_004D3FD0
// @class ExprParser::ReadMethodType<NMData::RigEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::RigEventData::getSourceName(void) const, 0}, 0>
// @summary Runs syncTwoRecordStrings, then returns &records[1] if it is non-empty, else the global empty-string constant.
// @field Unknown +0x170 std::string* recordsBegin
// @field Unknown +0x174 std::string* recordsEnd
void* fn_004D3FD0(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);
    ext_004D3E40(self);

    // Vector of 28-byte std::string records: fires the invalid-parameter
    // handler when the begin pointer is null or the record count is 0 or 1.
    auto recordCountIsSmall = [base]() -> bool {
        std::uint32_t begin = *reinterpret_cast<std::uint32_t*>(base + 0x170);
        if (begin == 0) {
            return true;
        }
        std::uint32_t end = *reinterpret_cast<std::uint32_t*>(base + 0x174);
        std::int32_t count = static_cast<std::int32_t>(end - begin) / 28;
        return static_cast<std::uint32_t>(count) <= 1u;
    };

    if (recordCountIsSmall()) {
        auto invalidParam = reinterpret_cast<LiftInvalidParamFn>(
            static_cast<std::uintptr_t>(mem_00925134));
        invalidParam();
    }

    std::uint32_t begin = *reinterpret_cast<std::uint32_t*>(base + 0x170);
    void* second = reinterpret_cast<void*>(static_cast<std::uintptr_t>(begin) + 0x1c);
    auto emptyFn = reinterpret_cast<LiftEmptyFn>(static_cast<std::uintptr_t>(mem_00924FEC));
    if (emptyFn(second)) {
        return reinterpret_cast<void*>(&mem_00AE6004);
    }

    if (recordCountIsSmall()) {
        auto invalidParam = reinterpret_cast<LiftInvalidParamFn>(
            static_cast<std::uintptr_t>(mem_00925134));
        invalidParam();
    }

    begin = *reinterpret_cast<std::uint32_t*>(base + 0x170);
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(begin) + 0x1c);
}
} // namespace lift_004D3FD0

// [0x004D4550] sub_004D4550 (244 bytes)
namespace lift_004D4550 {
// Known callee 0x004D3E40: Unknown::syncTwoRecordStrings_004D3E40 (syncs string constants between the record vectors; called with this in ECX)
extern void ext_004D3E40(void* self); // syncTwoRecordStrings_004D3E40
// Known callee 0x00660A50: getSymbolResolver (Returns the active SymbolResolver from the global stack or initializes and returns a fallback Null SymbolResolver.)
extern void* ext_00660A50(void); // getSymbolResolver
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast(inptr, VfDelta, SrcType, TargetType, isReference).)
extern void* ext_006A6E9E(void* inptr, int vfDelta, uint32_t srcType, uint32_t dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134; // "P{b"

// Signature of the virtual method at vtable +0x18 on the SymbolResolver object:
// (record, 0, 0, 0, 0, srcType, dstType, 0) returning a pointer.
typedef void* (*ResolverRecordFn)(void* self, uint32_t record, int a1, int a2, int a3, int a4,
                                  uint32_t srcType, uint32_t dstType, int a7);

// @name RigManager::resolveFirstTwoRecords_004D4550
// @class RigManager
// @summary Clears two out-pointers, syncs record strings, then stores RTTI-cast results of resolver virtual calls on the first and second 28-byte records.
// @field Unknown +0x170 uint32_t recordsBegin
// @field Unknown +0x174 uint32_t recordsEnd
void fn_004D4550(void* self, void** outA, void** outB) {
    *outB = nullptr;
    *outA = nullptr;

    ext_004D3E40(self);

    // First resolution: record[0].
    void* resolver = ext_00660A50();
    uint32_t begin = lift_field<uint32_t>(self, 0x170);
    uint32_t end = lift_field<uint32_t>(self, 0x174);
    int32_t count = static_cast<int32_t>(end - begin) / 28;
    if (begin == 0 || count == 0) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    void** vtbl1 = lift_field<void**>(resolver, 0);
    ResolverRecordFn fn1 = reinterpret_cast<ResolverRecordFn>(lift_field<void*>(vtbl1, 0x18));
    void* r1 = fn1(resolver, begin, 0, 0, 0, 0, 0xA2E2F8u, 0xA2FB54u, 0);
    r1 = ext_006A6E9E(r1, 0, 0xA2E2F8u, 0xA2FB54u, 0);
    *outA = r1;

    // Second resolution: record[1].
    resolver = ext_00660A50();
    begin = lift_field<uint32_t>(self, 0x170);
    end = lift_field<uint32_t>(self, 0x174);
    count = static_cast<int32_t>(end - begin) / 28;
    if (begin == 0 || static_cast<uint32_t>(count) <= 1u) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    void** vtbl2 = lift_field<void**>(resolver, 0);
    ResolverRecordFn fn2 = reinterpret_cast<ResolverRecordFn>(lift_field<void*>(vtbl2, 0x18));
    void* r2 = fn2(resolver, begin + 28u, 0, 0, 0, 0, 0xA2E2F8u, 0xA2FB54u, 0);
    r2 = ext_006A6E9E(r2, 0, 0xA2E2F8u, 0xA2FB54u, 0);
    *outB = r2;
}
} // namespace lift_004D4550

// [0x004DA510]
namespace lift_004DA510 {
// @name refreshFilteredFileList_004DA510
// @summary Resolves the first two records, rebuilds the filtered file-name vector at +0x444, and pushes a default string when the vector has no spare capacity.
// @field Unknown +0x444 std::vector<std::string> field_0x444
// @field Unknown +0x448 void* field_0x448
// @field Unknown +0x44C void* field_0x44C

extern const void* mem_00A34654;
extern const void* mem_00924FE4;
extern const void* mem_00924FF4;
void ext_004D4550(void* self, void** outA, void** outB);
void ext_00495CB0(void* out_vec, void* filter1, void* filter2);
void ext_0040ECB0(void* self, const void* value);

void fn_004DA510(void* self) {
    // Original MSVCP80 import slots (string ctor / dtor) are replaced by
    // std::string semantics; the slot addresses are kept as metadata-only references.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    // Two out-pointers are cleared by the caller and filled by the resolver.
    void* outA = nullptr;
    void* outB = nullptr;
    ext_004D4550(self, &outA, &outB);

    // Rebuild the filtered file-name vector at self+0x444 from the two filters.
    ext_00495CB0(lift_field<void*>(self, 0x444), outA, outB);

    // Fall back to the default string when the vector has no end or no spare
    // slot for one 28-byte element: (cap - end) / 28 == 0 (with sign fix-up).
    void* end = lift_field<void*>(self, 0x448);
    void* cap = lift_field<void*>(self, 0x44C);
    bool fallback = (end == nullptr);
    if (!fallback) {
        int32_t n = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cap) -
                                         reinterpret_cast<uintptr_t>(end));
        int32_t q = n / 28;
        fallback = (q + static_cast<int32_t>(static_cast<uint32_t>(q) >> 31)) == 0;
    }

    if (fallback) {
        std::string tmp(static_cast<const char*>(mem_00A34654));
        ext_0040ECB0(lift_field<void*>(self, 0x444), &tmp);
    }
}
} // namespace lift_004DA510

// [0x004DB940]
namespace lift_004DB940 {
// @name Loader<NMData::RigRoot>::rebuildCharacterImportRecords_004DB940
// @class Loader<NMData::RigRoot>
// @summary Fetches the static object, forwards the "CharacterImport" key plus arg through ext_00669AD0 into a local string, sends the subobject's pair of vtable values into ext_00586300, runs the two sync helpers, and if the 28-byte string vector at +0x170 is non-empty rebuilds it through ext_004DB070; always tears down the helper and the local string.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x170 void* field_0x170
// @field Unknown +0x174 void* field_0x174
// @field Unknown +0x19C void* field_0x19C

// Known callee 0x006690D0: getStaticObject_00B59548
extern void* __cdecl ext_006690D0(void); // getStaticObject_00B59548
// Known callee 0x00669AD0: Unknown::forwardTo_00669140 (returns arg1)
extern void* __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, uint32_t arg3); // forwardTo_00669140
// Known callee 0x00669180: Unknown::copyIndexed3EntryString_00669180
extern void __thiscall ext_00669180(void* self, void* out, void* tmp); // copyIndexed3EntryString_00669180
// Known callee 0x00586300: Node::sub_00586300
extern void __thiscall ext_00586300(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Node::processChildrenRecursive
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent
extern void __thiscall ext_004C0340(void* self); // SetGlobalObjectFlag4IfPresent
// Known callee 0x004D3E40: Unknown::syncTwoRecordStrings_004D3E40
extern void __thiscall ext_004D3E40(void* self); // syncTwoRecordStrings_004D3E40
// Known callee 0x00594000: sub_00594000 (cdecl, one stack arg ignored, returns int32)
extern int32_t __cdecl ext_00594000(void* arg); // getGlobal_00B40D08
// Known callee 0x00594640: sub_00594640 (member forwarding thunk)
extern void* __thiscall ext_00594640(void* self); // forwardMember_0x26C
// Known callee 0x004DB070: Unknown::rebuildFromNamedObject_004DB070
extern void __thiscall ext_004DB070(void* self, void* arg1); // rebuildFromNamedObject_004DB070
// Known callee 0x0065C660: sub_0065C660 (stores mem_00928E8C into +0x0)
extern void __thiscall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// MSVCP80 std::basic_string<char> IAT slots (thiscall), via slot values.
extern int mem_00924FE8;   // string()
extern int mem_00924FE4;   // string(const char*)
extern int mem_00924FDC;   // string::operator=(const string&)
extern int mem_00924FF4;   // ~string()
extern int mem_00924FF0;   // string::c_str()
extern int mem_00924FEC;   // string::empty()
extern int mem_00924ECC;   // operator+(const string&, const char*)
extern int mem_00924FD0;   // operator+(const string&, const string&)
extern int mem_00925134;   // MSVCR80 _invalid_parameter_noinfo
extern int mem_0093EB48;   // helper object method slot

// Data
extern int mem_00A34644;   // global const char* (pointer value)
extern int mem_00B40640;   // global object pointer value
extern const char mem_0092FABC[];  // "CharacterImport"
extern const char mem_0092B4B0[];  // "\\"
extern const char mem_0092AB70[];  // "."
extern uint8_t mem_00B59208[];     // global std::string constant


constexpr bool kAltFunclet = false; // 4DB9DC..4DBAAE is only entered via an EH funclet; the normal path jumps over it (4DB9D7)

inline void* as_ptr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
inline uint32_t slot_value(int v) { return static_cast<uint32_t>(v); }

inline void str_default(void* s) {
    reinterpret_cast<void (*)(void*)>(as_ptr(slot_value(mem_00924FE8)))(s);
}
inline void str_from_cstr(void* s, const char* c) {
    reinterpret_cast<void (*)(void*, const char*)>(as_ptr(slot_value(mem_00924FE4)))(s, c);
}
inline void str_assign(void* dst, void* src) {
    reinterpret_cast<void* (*)(void*, void*)>(as_ptr(slot_value(mem_00924FDC)))(dst, src);
}
inline void str_dtor(void* s) {
    reinterpret_cast<void (*)(void*)>(as_ptr(slot_value(mem_00924FF4)))(s);
}
inline const char* str_c_str(void* s) {
    return reinterpret_cast<const char* (*)(void*)>(as_ptr(slot_value(mem_00924FF0)))(s);
}
inline bool str_empty(void* s) {
    return reinterpret_cast<bool (*)(void*)>(as_ptr(slot_value(mem_00924FEC)))(s);
}
// hidden return pointer convention: out is first, result is out
inline void* str_concat_cstr(void* out, void* lhs, const char* rhs) {
    reinterpret_cast<void (*)(void*, void*, const char*)>(as_ptr(slot_value(mem_00924ECC)))(out, lhs, rhs);
    return out;
}
inline void* str_concat_str(void* out, void* lhs, void* rhs) {
    reinterpret_cast<void (*)(void*, void*, void*)>(as_ptr(slot_value(mem_00924FD0)))(out, lhs, rhs);
    return out;
}
inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)(void)>(as_ptr(slot_value(mem_00925134)))();
}


void __thiscall fn_004DB940(void* self, void* arg) {
    using namespace lift_004DB940;

    alignas(8) uint8_t str1[0x1C];     // [ebp+0x1C]
    alignas(8) uint8_t str_tmp[0x1C];  // [ebp+0x38]
    alignas(8) uint8_t str_out[0x1C];  // [ebp+0x00]
    void* helper[4];                   // [ebp+0x5C]: vtable, subobject, 0, 0

    void* static_obj = ext_006690D0();

    str_default(str1);
    str_from_cstr(str_tmp, mem_0092FABC);
    void* fwd = ext_00669AD0(static_obj, str_out, str_tmp, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)));
    str_assign(str1, fwd);
    str_dtor(str_out);
    str_dtor(str_tmp);

    if (kAltFunclet) {
        alignas(8) uint8_t t38[0x1C];
        alignas(8) uint8_t t80[0x1C];
        alignas(8) uint8_t t48[0x1C];
        alignas(8) uint8_t t64[0x1C];
        alignas(8) uint8_t t2c[0x1C];
        str_from_cstr(t38, reinterpret_cast<const char*>(as_ptr(slot_value(mem_00A34644))));
        ext_00669180(static_obj, str_out, t38);
        str_dtor(t38);
        void* a = str_concat_cstr(t80, str_out, mem_0092B4B0);
        void* b = str_concat_str(t48, a, arg);
        void* c = str_concat_cstr(t64, b, mem_0092AB70);
        void* d = str_concat_str(t2c, c, static_cast<void*>(mem_00B59208));
        str_assign(str1, d);
        str_dtor(t2c);
        str_dtor(t64);
        str_dtor(t48);
        str_dtor(t80);
        str_dtor(str_out);
    }

    // 4DBAB3: normal path
    uint8_t* sub19c = static_cast<uint8_t*>(self) + 0x19C;
    helper[0] = as_ptr(0x0093EB28u);
    helper[1] = sub19c;
    helper[2] = nullptr;
    helper[3] = nullptr;

    const char* cs = str_c_str(str1);
    reinterpret_cast<void (*)(void*, const char*, uint32_t)>(as_ptr(slot_value(mem_0093EB48)))(
        helper, cs, 0u);

    // Subobject at self+4: virtual slot 3 called twice with the global object
    uint8_t* sub4 = static_cast<uint8_t*>(self) + 0x04;
    uint32_t gl = slot_value(mem_00B40640);
    uint32_t vt0 = lift_field<uint32_t>(sub4, 0);
    uint32_t r1 = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(
        as_ptr(lift_field<uint32_t>(as_ptr(vt0), 0xC)))(sub4, gl);
    uint32_t vt1 = lift_field<uint32_t>(sub4, 0);
    uint32_t r2 = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(
        as_ptr(lift_field<uint32_t>(as_ptr(vt1), 0xC)))(sub4, gl);
    ext_00586300(sub19c, 2u, r2, r1);

    ext_004C0340(self);
    ext_004D3E40(self);

    // Vector<std::string> at +0x170 (begin) / +0x174 (end), 0x1C-byte elements
    {
        uint32_t begin = lift_field<uint32_t>(self, 0x170);
        uint32_t end = lift_field<uint32_t>(self, 0x174);
        if (begin == 0 || (static_cast<int32_t>(end - begin) / 0x1C) == 0)
            invalid_parameter_noinfo();
    }

    if (!str_empty(as_ptr(lift_field<uint32_t>(self, 0x170)))) {
        uint32_t begin = lift_field<uint32_t>(self, 0x170);
        uint32_t end = lift_field<uint32_t>(self, 0x174);
        if (begin == 0 || (static_cast<int32_t>(end - begin) / 0x1C) == 0)
            invalid_parameter_noinfo();

        int32_t v = ext_00594000(as_ptr(begin));
        void* thunk = ext_00594640(as_ptr(static_cast<uint32_t>(v)));
        ext_004DB070(self, thunk);
    }

    helper[0] = as_ptr(0x0093EB28u);
    ext_0065C660(helper);
    str_dtor(str1);
}
} // namespace lift_004DB940

// [0x004DC370] sub_004DC370 (221 bytes)
namespace lift_004DC370 {
// Known callee 0x004D4060: Owner::getElementOrDefault
extern void ext_004D4060(void* self, void* out); // Owner::getElementOrDefault
// Known callee 0x004D40E0: IndexedStringElementOrFallback
extern void ext_004D40E0(void* self, void* ret); // IndexedStringElementOrFallback
// Known callee 0x004DA510: Unknown::refreshFilteredFileList_004DA510
extern void ext_004DA510(void* self); // refreshFilteredFileList_004DA510
// Known callee 0x004D8C30: findFirstNonMatchingEntry_004D8C30
extern int32_t ext_004D8C30(void* self, const void* name); // findFirstNonMatchingEntry_004D8C30
// Callee 0x004D4160 (sub_004D4160), returns the sentinel/count compared against the match index
extern int32_t ext_004D4160(void* self); // getVectorCount448
// Known callee 0x004D42A0: Owner::populateMatchingElements
extern void ext_004D42A0(void* self, void* container); // Owner::populateMatchingElements
// Known callee 0x004D8D70: clone of findFirstNonMatchingEntry_004D8C30
extern int32_t ext_004D8D70(void* self, const void* name); // findFirstNonMatchingEntry
// Callee 0x004D4190 (sub_004D4190), returns the sentinel/count compared against the match index
extern int32_t ext_004D4190(void* self); // getVectorCount458
// Known callee 0x004DB070: Unknown::rebuildFromNamedObject_004DB070
extern void ext_004DB070(void* self, void* arg1); // rebuildFromNamedObject_004DB070
extern int mem_00924FF4;

using StringDtorFn = void(__thiscall*)(void* self);

// @name Owner::refreshSelectionMatches
// @class Owner
// @summary Resolves the selected name, refreshes the filtered file list, and recomputes match indices at +0x43C/+0x440; a sentinel match clears the index and rebuilds the element list from the container at +0x168.
// @field Owner +0x43C int32_t field_0x43C
// @field Owner +0x440 int32_t field_0x440
// @field Owner +0x168 void* field_0x168
void __thiscall fn_004DC370(void* self) {
    // The MSVC SEH frame and unwind-state bookkeeping are dropped; the two
    // std::string temporaries are destroyed explicitly in the original order
    // (fallbackName first, then selectedName).
    alignas(8) uint8_t selectedName[0x1C];
    alignas(8) uint8_t fallbackName[0x1C];

    StringDtorFn str_dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    ext_004D4060(self, selectedName);
    ext_004D40E0(self, fallbackName);
    ext_004DA510(self);

    int32_t firstIndex = ext_004D8C30(self, selectedName);
    lift_field<int32_t>(self, 0x43C) = firstIndex;
    if (firstIndex == ext_004D4160(self)) {
        lift_field<int32_t>(self, 0x43C) = 0;
    }

    ext_004D42A0(self, lift_field<void*>(self, 0x168));

    int32_t secondIndex = ext_004D8D70(self, fallbackName);
    lift_field<int32_t>(self, 0x440) = secondIndex;
    if (secondIndex == ext_004D4190(self)) {
        lift_field<int32_t>(self, 0x440) = 0;
        ext_004DB070(self, lift_field<void*>(self, 0x168));
    }

    str_dtor(fallbackName);
    str_dtor(selectedName);
}
} // namespace lift_004DC370

// [0x004DBD10]
namespace lift_004DBD10 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::setIndexAndRebuildElement_004DBD10
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Stores an index at +0x43c (no-op if unchanged), resets +0x440, computes the element pointer from the +0x448/+0x44c vector, and calls the rebuild and populate helpers with the +0x168 value.
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x43c uint32_t field_0x43c
// @field Unknown +0x440 uint32_t field_0x440
// @field Unknown +0x448 uint32_t field_0x448
// @field Unknown +0x44c uint32_t field_0x44c

extern void (__cdecl* ext_00925134)();
extern void (__thiscall* ext_004DB940)(void* self, void* elem);
extern void (__thiscall* ext_004D42A0)(void* self, void* container);

void __thiscall fn_004DBD10(void* self, uint32_t index) {
    if (lift_field<uint32_t>(self, 0x43c) == index) {
        return;
    }

    lift_field<uint32_t>(self, 0x43c) = index;
    lift_field<uint32_t>(self, 0x440) = 0;

    uint32_t begin = lift_field<uint32_t>(self, 0x448);
    bool in_range = false;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x44c);
        int32_t count = static_cast<int32_t>(end - begin) / 28;
        in_range = index < static_cast<uint32_t>(count);
    }
    if (!in_range) {
        ext_00925134();
    }

    begin = lift_field<uint32_t>(self, 0x448);
    void* elem = reinterpret_cast<void*>(
        static_cast<uintptr_t>(begin) + static_cast<uintptr_t>(index) * 28u);
    ext_004DB940(self, elem);

    void* container = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x168)));
    ext_004D42A0(self, container);
}
} // namespace lift_004DBD10

// [0x004DBBE0]
namespace lift_004DBBE0 {
extern void* mem_00924FE4;   // string(const char*)
extern void* mem_00924FF4;   // ~string()
extern void* mem_00925134;   // MSVCR80 _invalid_parameter_noinfo
extern void* mem_00A3464C;   // global const char* (pointer value)
extern void* mem_00A34654;   // global const char* (pointer value)

extern void __thiscall ext_004DA510(void* self); // refreshFilteredFileList_004DA510
extern uint32_t __thiscall ext_004D4160(void* self); // getVectorCount448
extern uint32_t __thiscall ext_004D8C30(void* self, const void* str); // findFirstNonMatchingEntry_004D8C30
extern void __thiscall ext_004DB940(void* self, const void* elem); // Loader<NMData::RigRoot>::rebuildCharacterImportRecords_004DB940

// @name selectCharacterImportEntry_004DBBE0
// @summary Resolves the first two records, finds the index of the argument string (falling back to two default names), stores it at +0x43c, rebuilds the matching 28-byte element when valid, and clears the flag at +0x188.
// @field Unknown +0x188 uint8_t field_0x188
// @field Unknown +0x43c uint32_t field_0x43c
// @field Unknown +0x448 uint8_t* field_0x448
// @field Unknown +0x44c uint8_t* field_0x44c
void __thiscall sub_004DBBE0(void* self, const void* str) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using InvalidFn = void(__cdecl*)();

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidFn>(mem_00925134);

    ext_004DA510(self);
    uint32_t count = ext_004D4160(self);

    uint32_t idx = ext_004D8C30(self, str);
    lift_field<uint32_t>(self, 0x43c) = idx;

    if (idx != count) {
        uint8_t* begin = lift_field<uint8_t*>(self, 0x448);
        uint8_t* end = lift_field<uint8_t*>(self, 0x44c);
        if (begin == nullptr) {
            invalid_param();
        }
        uint32_t n = static_cast<uint32_t>((end - begin) / 28);
        if (!(idx < n)) {
            invalid_param();
        }
        uint8_t* elem = begin + static_cast<size_t>(idx) * 28;
        ext_004DB940(self, elem);
    } else {
        uint8_t tmp1[0x1c];
        str_ctor(tmp1, reinterpret_cast<const char*>(mem_00A3464C));
        idx = ext_004D8C30(self, tmp1);
        lift_field<uint32_t>(self, 0x43c) = idx;
        str_dtor(tmp1);

        if (lift_field<uint32_t>(self, 0x43c) == count) {
            uint8_t tmp2[0x1c];
            str_ctor(tmp2, reinterpret_cast<const char*>(mem_00A34654));
            idx = ext_004D8C30(self, tmp2);
            lift_field<uint32_t>(self, 0x43c) = idx;
            str_dtor(tmp2);
        }
    }

    lift_field<uint8_t>(self, 0x188) = 0;
}
} // namespace lift_004DBBE0

// [0x004DCC80]
namespace lift_004DCC80 {
// @name assignFirstRecordAndRefreshEntries_004DCC80
// @summary Validates the 28-byte record vector (at +0x170/+0x174), assigns the argument string into the second record, rebinds the entry at +0x398, then refreshes the selected/matching entries from the two temporary strings and the container at +0x168.
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x170 void* field_0x170
// @field Unknown +0x174 void* field_0x174
// @field Unknown +0x398 void* field_0x398

extern const uint32_t mem_00925134;  // MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern const uint32_t mem_00924FDC;  // MSVCP80 std::basic_string<char>::operator= (IAT slot)
extern const uint32_t mem_00924FF4;  // MSVCP80 std::basic_string<char>::~basic_string (IAT slot)

void ext_004EE590(void* self, const void* value);
void ext_004D4060(void* self, std::string* out);
void ext_004D40E0(void* self, std::string* ret);
void ext_004DBBE0(void* self, const std::string* str);
void ext_004D9480(void* self, const std::string* target, void* container);
void ext_004C0340();

[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

void fn_004DCC80(void* self, const void* str) {
    // Record vector: 28-byte elements between begin (+0x170) and end (+0x174).
    uint8_t* begin = lift_field<uint8_t*>(self, 0x170);
    uint8_t* end   = lift_field<uint8_t*>(self, 0x174);
    int32_t count  = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) -
                                          reinterpret_cast<uintptr_t>(begin)) / 28;
    if (count <= 1) {
        invalid_parameter();
    }

    // Second record (begin + 28) takes the argument string.
    std::string& second = *reinterpret_cast<std::string*>(begin + 28);
    (void)&mem_00924FDC;
    second = *static_cast<const std::string*>(str);

    ext_004EE590(lift_field<void*>(self, 0x398), str);

    std::string tmpA;
    ext_004D4060(self, &tmpA);

    std::string tmpB;
    ext_004D40E0(self, &tmpB);

    ext_004DBBE0(self, &tmpA);

    ext_004D9480(self, &tmpB, lift_field<void*>(self, 0x168));

    ext_004C0340();

    // tmpB and tmpA are destroyed here (reverse declaration order), matching
    // the original std::string dtor calls through mem_00924FF4.
    (void)&mem_00924FF4;
}
} // namespace lift_004DCC80

// [0x004DCB90]
namespace lift_004DCB90 {
// @name NMData::RigEventData::refreshSelectionFromString_004DCB90
// @class NMData::RigEventData
// @summary Validates the 28-byte record vector, assigns the argument string into the first record, rebuilds the derived entries, and updates the matching index and flag.
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x170 void* field_0x170
// @field Unknown +0x174 void* field_0x174
// @field Unknown +0x3E8 void* field_0x3E8

extern uint32_t mem_00925134;  // MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern uint32_t mem_00924FDC;  // MSVCP80 std::string operator= (IAT slot, replaced by C++ assignment)
extern uint32_t mem_00924FF4;  // MSVCP80 std::string dtor (IAT slot, replaced by RAII)

void ext_004EE590(void* self, const void* value);
std::string* ext_004D4060(void* self, std::string* out);
void* ext_004D40E0(void* self, void* ret);
void ext_004DBBE0(void* self, const void* str);
void ext_004D9480(void* self, const void* target_str, void* container);
void ext_004C0340();

void fn_004DCB90(void* self, const void* str) {
    // String copy/destroy slots are replaced by std::string semantics; the
    // slot addresses are kept as metadata-only references.
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    // Guard: the record vector must be non-empty, otherwise the CRT
    // invalid-parameter handler is invoked through its IAT slot.
    void* begin = lift_field<void*>(self, 0x170);
    void* end = lift_field<void*>(self, 0x174);
    bool bad = (begin == nullptr);
    if (!bad) {
        int32_t n = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) -
                                         reinterpret_cast<uintptr_t>(begin));
        int32_t q = n / 28;
        bad = (q + static_cast<int32_t>(static_cast<uint32_t>(q) >> 31)) == 0;
    }
    if (bad) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    // Assign the argument into the first record, then rebind the sub-object.
    *static_cast<std::string*>(lift_field<void*>(self, 0x170)) =
        *static_cast<const std::string*>(str);
    ext_004EE590(lift_field<void*>(self, 0x3E8), str);

    // Temp string (tmp) and result string (ret) are destroyed in reverse order
    // at scope exit, matching the original cleanup sequence.
    std::string tmp;
    ext_004D4060(self, &tmp);
    std::string ret;
    ext_004D40E0(self, &ret);
    ext_004DBBE0(self, &tmp);
    ext_004D9480(self, &ret, lift_field<void*>(self, 0x168));
    ext_004C0340();
}
} // namespace lift_004DCB90

// [0x004D0760]
namespace lift_004D0760 {
// Known callee 0x004D0050: Unknown::resetStringTablesAndFloats_004D0050
extern void __thiscall ext_004D0050(void* self); // NMData::SceneData::resetStringTablesAndFloats_004D0050
// Known callee 0x0063EFE0: sub_0063EFE0 (vector search by name; returns item or sentinel)
extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
// Known callee 0x0053F5F0: parseIntFromStringProp (cdecl: dst int*, item slot)
extern void __cdecl ext_0053F5F0(void* out, void* item_slot); // parseIntFromStringProp
// Known callee 0x00427640: checkStringEqualsConst (cdecl: out bool*, obj_ptr_ptr)
extern void __cdecl ext_00427640(void* out_bool, void* obj_ptr_ptr); // checkStringEqualsConst
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530
extern uint32_t __thiscall ext_0063F530(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
// Known callee 0x004D0260: sub_004D0260 (looks up two named items in container; parses ints into self+0/+4)
extern void __thiscall ext_004D0260(void* self, uint32_t container); // ViewportManager::parseTwoNamedInts
// Known callee 0x004275E0: assignVirtualString (cdecl: dst std::string*, obj)
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x00427A60: advanceIteratorUntilMatch (iter is a 3-dword checked iterator)
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
// Known callee 0x004D0360: Unknown::loadTransformData_004D0360
extern void __thiscall ext_004D0360(void* self, uint32_t elem); // NMData::SceneData::loadTransformData_004D0360

extern uint32_t mem_00A9FAD0;
extern uint32_t mem_00A9F73C;
extern uint32_t mem_00A9F68C;
extern uint32_t mem_00A9ED8C;
extern uint32_t mem_00A9F3D8;
extern uint32_t mem_00A9F444;
extern uint32_t mem_00A9F53C;
extern uint32_t mem_00A9F540;
extern uint32_t mem_00A9F544;
extern uint32_t mem_00A9F548;
extern uint32_t mem_00A9F410;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00A9ED7C;
extern uint32_t mem_00924FC0;

static inline bool is_sentinel_004D0760(uint32_t p) {
    return p == 0x00B53A34u || p == 0x00B53B30u || p == 0x00B53AB0u ||
           p == 0x00B53A70u || p == 0x00B53AF0u;
}

static inline uint32_t normalize_004D0760(uint32_t p) {
    return is_sentinel_004D0760(p) ? 0x00B53B30u : p;
}

static inline void* addr_to_ptr_004D0760(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Original calls _invalid_parameter_noinfo on failed bounds/null checks.
static inline void check_004D0760(bool ok) {
    if (!ok) {
        std::abort();
    }
}

static inline uint32_t find_004D0760(uint32_t key, uint32_t name) {
    return ext_0063EFE0(addr_to_ptr_004D0760(key), name);
}

// Stores the item found by (key, name) into a temp and calls checkStringEquals into self+off.
static inline void check_string_004D0760(void* self, ptrdiff_t off, uint32_t key, uint32_t name) {
    uint32_t slot = find_004D0760(key, name);
    ext_00427640(&lift_field<uint8_t>(self, off), &slot);
}

// Assigns the string property of the found item into the std::string at self+off.
static inline void assign_string_004D0760(void* self, ptrdiff_t off, uint32_t key, uint32_t name) {
    uint32_t item = find_004D0760(key, name);
    ext_004275E0(&lift_field<uint8_t>(self, off), addr_to_ptr_004D0760(item));
}

// Parses an int from the found item into self+off.
static inline void parse_int_004D0760(void* self, ptrdiff_t off, uint32_t key, uint32_t name) {
    uint32_t slot = find_004D0760(key, name);
    ext_0053F5F0(&lift_field<uint8_t>(self, off), &slot);
}

// @name NMData::SceneData::loadNamedTransformHeader_004D0760
// @class NMData::SceneData
// @summary Resets the object, parses ints and bool flags from named items of a node, fills four std::string slots, and walks the node's record range to populate 0x54-byte records; clears or sets the validity flag at +0x8d.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c uint8_t field_0x0c
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
// @field Unknown +0x50 std::string field_0x50
// @field Unknown +0x6c std::string field_0x6c
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x89 uint8_t field_0x89
// @field Unknown +0x8a uint8_t field_0x8a
// @field Unknown +0x8b uint8_t field_0x8b
// @field Unknown +0x8d uint8_t field_0x8d
// @field Unknown +0x90 uint8_t field_0x90

void fn_004D0760(void* self, uint32_t name) {
    (void)&mem_00925134;
    (void)&mem_00924FC0;

    ext_004D0050(self);

    uint32_t key = name;
    if (is_sentinel_004D0760(key)) {
        lift_field<uint8_t>(self, 0x8d) = 0;
        return;
    }

    parse_int_004D0760(self, 0x00, key, mem_00A9FAD0);
    check_string_004D0760(self, 0x0c, key, mem_00A9F73C);
    parse_int_004D0760(self, 0x08, key, mem_00A9F68C);

    uint32_t anim = normalize_004D0760(ext_0063F530(addr_to_ptr_004D0760(key), mem_00A9ED8C, 0, 1));
    ext_004D0260(&lift_field<uint8_t>(self, 0x10), anim);

    uint32_t c = normalize_004D0760(ext_0063F530(addr_to_ptr_004D0760(key), mem_00A9F3D8, 0, 1));
    parse_int_004D0760(self, 0x04, c, mem_00A9F444);

    assign_string_004D0760(self, 0x18, c, mem_00A9F53C);
    assign_string_004D0760(self, 0x34, c, mem_00A9F540);
    assign_string_004D0760(self, 0x50, c, mem_00A9F544);
    assign_string_004D0760(self, 0x6c, c, mem_00A9F548);

    c = normalize_004D0760(ext_0063F530(addr_to_ptr_004D0760(key), mem_00A9F410, 0, 1));
    check_string_004D0760(self, 0x88, c, mem_00A9F53C);
    check_string_004D0760(self, 0x89, c, mem_00A9F540);
    check_string_004D0760(self, 0x8a, c, mem_00A9F544);
    check_string_004D0760(self, 0x8b, c, mem_00A9F548);

    // Range iteration over the container at key+0x24: [+4] = begin, [+8] = end.
    uint32_t* container_words = reinterpret_cast<uint32_t*>(addr_to_ptr_004D0760(key + 0x24));
    uint32_t container = key + 0x24;

    check_004D0760(container_words[1] <= container_words[2]);
    uint32_t iter1[3] = {container, container, container_words[1]};
    ext_00427A60(iter1);

    uint32_t end_val = container_words[2];
    check_004D0760(container_words[1] <= end_val);
    uint32_t iter2[3] = {container, container, end_val};
    ext_00427A60(iter2);

    uint8_t* rec = &lift_field<uint8_t>(self, 0x90);

    for (;;) {
        uint32_t cont = iter1[1];
        check_004D0760(cont != 0 && cont == iter2[1]);

        uint32_t cur = iter1[2];
        if (cur >= iter2[2]) {
            break;
        }

        check_004D0760(cont != 0);
        check_004D0760(cur < *reinterpret_cast<uint32_t*>(addr_to_ptr_004D0760(cont + 8)));

        uint32_t elem = *reinterpret_cast<uint32_t*>(addr_to_ptr_004D0760(cur));
        const char* wanted = reinterpret_cast<const char*>(addr_to_ptr_004D0760(mem_00A9ED7C));
        bool eq = *reinterpret_cast<std::string*>(addr_to_ptr_004D0760(elem + 4)) == wanted;

        if (eq) {
            uint8_t* out_rec = rec;
            rec += 0x54;
            check_004D0760(cur < *reinterpret_cast<uint32_t*>(addr_to_ptr_004D0760(cont + 8)));
            ext_004D0360(out_rec, elem);
        }

        check_004D0760(cur < *reinterpret_cast<uint32_t*>(addr_to_ptr_004D0760(cont + 8)));
        iter1[2] = cur + 4;
        ext_00427A60(iter1);
    }

    lift_field<uint8_t>(self, 0x8d) = 1;
}
} // namespace lift_004D0760

// [0x004DAB80] sub_004DAB80 (599 bytes)
namespace lift_004DAB80 {
struct Str28 {
    uint8_t bytes[28];
};

extern void* __thiscall ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void* __thiscall ext_005B5810(void* self, uint32_t selector, const float* vec); // ctorFromVector_005B5810
extern void* __thiscall ext_004ED720(void* self); // call_ctor
extern void __thiscall ext_004DA180(void* self, uint32_t n, Str28 val); // resizeStringVector
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
extern void __thiscall ext_004D3A40(void* self); // bindLiteralRecords_004D3A40

extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name AnimationEventDataDerived::AnimationEventDataDerived
// @class AnimationEventDataDerived
// @summary Constructs an AnimationEventData-derived node with an AnimatableTransformSub child, vector/record members, and two-element string vector.
// @field AnimationEventDataDerived +0x00 uint32_t vtable_0
// @field AnimationEventDataDerived +0x04 uint32_t vtable_1
// @field AnimationEventDataDerived +0x08 uint32_t vtable_2
// @field AnimationEventDataDerived +0x0C uint32_t vtable_3
// @field AnimationEventDataDerived +0x150 uint32_t vtable_150
// @field AnimationEventDataDerived +0x154 uint32_t vtable_154
// @field AnimationEventDataDerived +0x158 uint32_t vtable_158
// @field AnimationEventDataDerived +0x16C uint8_t string_vec
// @field AnimationEventDataDerived +0x180 uint32_t vtable_180
// @field AnimationEventDataDerived +0x184 uint32_t vtable_184
// @field AnimationEventDataDerived +0x188 uint8_t field_0x188
// @field AnimationEventDataDerived +0x18C uint32_t field_0x18C
// @field AnimationEventDataDerived +0x190 uint8_t field_0x190
// @field AnimationEventDataDerived +0x191 uint8_t field_0x191
// @field AnimationEventDataDerived +0x192 uint8_t field_0x192
// @field AnimationEventDataDerived +0x193 uint8_t field_0x193
// @field AnimationEventDataDerived +0x194 uint8_t field_0x194
// @field AnimationEventDataDerived +0x195 uint8_t field_0x195
// @field AnimationEventDataDerived +0x196 uint8_t field_0x196
// @field AnimationEventDataDerived +0x197 uint8_t field_0x197
// @field AnimationEventDataDerived +0x198 float field_0x198
// @field AnimationEventDataDerived +0x19C uint8_t child_transform
// @field AnimationEventDataDerived +0x334 uint32_t field_0x334
// @field AnimationEventDataDerived +0x338 uint32_t field_0x338
// @field AnimationEventDataDerived +0x33C uint32_t field_0x33C
// @field AnimationEventDataDerived +0x340 uint32_t field_0x340
// @field AnimationEventDataDerived +0x344 uint32_t field_0x344
// @field AnimationEventDataDerived +0x348 uint8_t vec_prop
// @field AnimationEventDataDerived +0x394 uint32_t field_0x394
// @field AnimationEventDataDerived +0x398 uint8_t record_0
// @field AnimationEventDataDerived +0x3E8 uint8_t record_1
// @field AnimationEventDataDerived +0x438 uint8_t field_0x438
// @field AnimationEventDataDerived +0x43C uint32_t field_0x43C
// @field AnimationEventDataDerived +0x440 uint32_t field_0x440
// @field AnimationEventDataDerived +0x448 uint32_t field_0x448
// @field AnimationEventDataDerived +0x44C uint32_t field_0x44C
// @field AnimationEventDataDerived +0x450 uint32_t field_0x450
// @field AnimationEventDataDerived +0x458 uint32_t field_0x458
// @field AnimationEventDataDerived +0x45C uint32_t field_0x45C
// @field AnimationEventDataDerived +0x460 uint32_t field_0x460
void* __thiscall fn_004DAB80(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    auto* base = static_cast<uint8_t*>(self);

    ext_004C31B0(self, str_arg, arg2, arg3, arg4);

    lift_field<uint32_t>(base, 0x180) = 0x00948334u;
    lift_field<uint32_t>(base, 0x184) = 0x00947AFCu;
    lift_field<uint8_t>(base, 0x188) = 1;

    lift_field<uint32_t>(base, 0x00) = 0x00949B0Cu;
    lift_field<uint32_t>(base, 0x04) = 0x00949AC4u;
    lift_field<uint32_t>(base, 0x08) = 0x00949A84u;
    lift_field<uint32_t>(base, 0x0C) = 0x00949A34u;
    lift_field<uint32_t>(base, 0x150) = 0x00949A20u;
    lift_field<uint32_t>(base, 0x154) = 0x00949A10u;
    lift_field<uint32_t>(base, 0x158) = 0x009499E4u;
    lift_field<uint32_t>(base, 0x180) = 0x009499DCu;
    lift_field<uint32_t>(base, 0x184) = 0x009499D0u;

    lift_field<uint32_t>(base, 0x18C) = 0;
    lift_field<float>(base, 0x198) = 0.5f;

    lift_field<uint8_t>(base, 0x190) = 1;
    lift_field<uint8_t>(base, 0x191) = 1;
    lift_field<uint8_t>(base, 0x192) = 1;
    lift_field<uint8_t>(base, 0x193) = 0;
    lift_field<uint8_t>(base, 0x194) = 1;
    lift_field<uint8_t>(base, 0x195) = 1;
    lift_field<uint8_t>(base, 0x196) = 1;
    lift_field<uint8_t>(base, 0x197) = 0;

    uint8_t* child = base + 0x19C;
    ext_005ABD70(child);
    lift_field<uint32_t>(child, 0x00) = 0x0093F004u;
    lift_field<uint32_t>(child, 0x04) = 0x0093EFBCu;
    lift_field<uint32_t>(child, 0x08) = 0x0093EF7Cu;
    lift_field<uint32_t>(child, 0x0C) = 0x0093EF2Cu;
    lift_field<uint32_t>(child, 0x150) = 0x0093EF18u;

    lift_field<uint32_t>(base, 0x334) = 0;
    lift_field<uint32_t>(base, 0x338) = 0;
    lift_field<uint32_t>(base, 0x33C) = 0;
    lift_field<uint32_t>(base, 0x340) = 8;
    lift_field<uint32_t>(base, 0x344) = 0x14;

    float vec[3] = {0.05f, 0.05f, 0.05f};
    uint8_t* vec_prop = base + 0x348;
    ext_005B5810(vec_prop, 2, vec);

    lift_field<uint32_t>(base, 0x394) = 1;
    ext_004ED720(base + 0x398);
    ext_004ED720(base + 0x3E8);

    lift_field<uint8_t>(base, 0x438) = 0;
    lift_field<uint32_t>(base, 0x43C) = 0;
    lift_field<uint32_t>(base, 0x440) = 0;
    lift_field<uint32_t>(base, 0x448) = 0;
    lift_field<uint32_t>(base, 0x44C) = 0;
    lift_field<uint32_t>(base, 0x450) = 0;
    lift_field<uint32_t>(base, 0x458) = 0;
    lift_field<uint32_t>(base, 0x45C) = 0;
    lift_field<uint32_t>(base, 0x460) = 0;

    Str28 empty_str;
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(&empty_str, reinterpret_cast<const char*>(0x00928B5Du));
    ext_004DA180(base + 0x16C, 2, empty_str);

    ext_00587920(self, child, 0);

    Str28 prop_name;
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(&prop_name, reinterpret_cast<const char*>(0x0093481Cu));
    ext_005B18E0(vec_prop, &prop_name);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(&prop_name);

    ext_004D3A40(self);
    return self;
}
} // namespace lift_004DAB80

// [0x004DA8F0] sub_004DA8F0 (576 bytes)
namespace lift_004DA8F0 {
struct Str28 {
    uint8_t data[28];
};

extern void* __thiscall ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void* __thiscall ext_005B5810(void* self, uint32_t selector, const float* vec); // ctorFromVector_005B5810
extern void* __thiscall ext_004ED720(void* self); // call_ctor
extern void __thiscall ext_004DA180(void* self, uint32_t n, Str28 val); // resizeStringVector
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
extern void __thiscall ext_004D3A40(void* self); // bindLiteralRecords_004D3A40

extern uint32_t mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern uint32_t mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

inline void* iat_target(const uint32_t& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name AnimationEventDataSub::AnimationEventDataSub
// @class AnimationEventDataSub
// @summary Constructs an AnimationEventData-derived object with child AnimatableTransformSub, vector/record subobjects, and default properties.
// @field AnimationEventDataSub +0x00 uint32_t vtable_0
// @field AnimationEventDataSub +0x04 uint32_t vtable_1
// @field AnimationEventDataSub +0x08 uint32_t vtable_2
// @field AnimationEventDataSub +0x0C uint32_t vtable_3
// @field AnimationEventDataSub +0x150 uint32_t vtable_150
// @field AnimationEventDataSub +0x154 uint32_t vtable_154
// @field AnimationEventDataSub +0x158 uint32_t vtable_158
// @field AnimationEventDataSub +0x16C uint8_t field_0x16C
// @field AnimationEventDataSub +0x180 uint32_t vtable_180
// @field AnimationEventDataSub +0x184 uint32_t vtable_184
// @field AnimationEventDataSub +0x188 uint8_t field_0x188
// @field AnimationEventDataSub +0x18C uint32_t field_0x18C
// @field AnimationEventDataSub +0x190 uint8_t field_0x190
// @field AnimationEventDataSub +0x191 uint8_t field_0x191
// @field AnimationEventDataSub +0x192 uint8_t field_0x192
// @field AnimationEventDataSub +0x193 uint8_t field_0x193
// @field AnimationEventDataSub +0x194 uint8_t field_0x194
// @field AnimationEventDataSub +0x195 uint8_t field_0x195
// @field AnimationEventDataSub +0x196 uint8_t field_0x196
// @field AnimationEventDataSub +0x197 uint8_t field_0x197
// @field AnimationEventDataSub +0x198 float field_0x198
// @field AnimationEventDataSub +0x19C uint8_t childTransform
// @field AnimationEventDataSub +0x334 uint32_t field_0x334
// @field AnimationEventDataSub +0x338 uint32_t field_0x338
// @field AnimationEventDataSub +0x33C uint32_t field_0x33C
// @field AnimationEventDataSub +0x340 uint32_t field_0x340
// @field AnimationEventDataSub +0x344 uint32_t field_0x344
// @field AnimationEventDataSub +0x348 uint8_t field_0x348
// @field AnimationEventDataSub +0x394 uint32_t field_0x394
// @field AnimationEventDataSub +0x398 uint8_t field_0x398
// @field AnimationEventDataSub +0x3E8 uint8_t field_0x3E8
// @field AnimationEventDataSub +0x43C uint32_t field_0x43C
// @field AnimationEventDataSub +0x440 uint32_t field_0x440
// @field AnimationEventDataSub +0x448 uint32_t field_0x448
// @field AnimationEventDataSub +0x44C uint32_t field_0x44C
// @field AnimationEventDataSub +0x450 uint32_t field_0x450
// @field AnimationEventDataSub +0x458 uint32_t field_0x458
// @field AnimationEventDataSub +0x45C uint32_t field_0x45C
// @field AnimationEventDataSub +0x460 uint32_t field_0x460
void* __thiscall fn_004DA8F0(void* self, const void* str_arg) {
    auto* base = static_cast<uint8_t*>(self);

    ext_004C30D0(self, str_arg);

    lift_field<uint32_t>(base, 0x180) = 0x00948334u;
    lift_field<uint32_t>(base, 0x184) = 0x00947AFCu;
    lift_field<uint8_t>(base, 0x188) = 1;

    lift_field<uint32_t>(base, 0x00) = 0x00949B0Cu;
    lift_field<uint32_t>(base, 0x04) = 0x00949AC4u;
    lift_field<uint32_t>(base, 0x08) = 0x00949A84u;
    lift_field<uint32_t>(base, 0x0C) = 0x00949A34u;
    lift_field<uint32_t>(base, 0x150) = 0x00949A20u;
    lift_field<uint32_t>(base, 0x154) = 0x00949A10u;
    lift_field<uint32_t>(base, 0x158) = 0x009499E4u;
    lift_field<uint32_t>(base, 0x180) = 0x009499DCu;
    lift_field<uint32_t>(base, 0x184) = 0x009499D0u;

    lift_field<uint32_t>(base, 0x18C) = 0;
    lift_field<float>(base, 0x198) = 0.5f;

    lift_field<uint8_t>(base, 0x190) = 1;
    lift_field<uint8_t>(base, 0x191) = 1;
    lift_field<uint8_t>(base, 0x192) = 1;
    lift_field<uint8_t>(base, 0x193) = 0;
    lift_field<uint8_t>(base, 0x194) = 1;
    lift_field<uint8_t>(base, 0x195) = 1;
    lift_field<uint8_t>(base, 0x196) = 1;
    lift_field<uint8_t>(base, 0x197) = 0;

    uint8_t* child = base + 0x19C;
    ext_005ABD70(child);
    lift_field<uint32_t>(child, 0x00) = 0x0093F004u;
    lift_field<uint32_t>(child, 0x04) = 0x0093EFBCu;
    lift_field<uint32_t>(child, 0x08) = 0x0093EF7Cu;
    lift_field<uint32_t>(child, 0x0C) = 0x0093EF2Cu;
    lift_field<uint32_t>(child, 0x150) = 0x0093EF18u;

    lift_field<uint32_t>(base, 0x334) = 0;
    lift_field<uint32_t>(base, 0x338) = 0;
    lift_field<uint32_t>(base, 0x33C) = 0;

    const float vec[3] = {0.05f, 0.05f, 0.05f};
    lift_field<uint32_t>(base, 0x340) = 8;
    lift_field<uint32_t>(base, 0x344) = 0x1E;
    ext_005B5810(base + 0x348, 2, vec);

    lift_field<uint32_t>(base, 0x394) = 1;
    ext_004ED720(base + 0x398);
    ext_004ED720(base + 0x3E8);

    lift_field<uint32_t>(base, 0x43C) = 0;
    lift_field<uint32_t>(base, 0x440) = 0;
    lift_field<uint32_t>(base, 0x448) = 0;
    lift_field<uint32_t>(base, 0x44C) = 0;
    lift_field<uint32_t>(base, 0x450) = 0;
    lift_field<uint32_t>(base, 0x458) = 0;
    lift_field<uint32_t>(base, 0x45C) = 0;
    lift_field<uint32_t>(base, 0x460) = 0;

    Str28 empty_str{};
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        &empty_str, reinterpret_cast<const char*>(0x00928B5Du));
    ext_004DA180(base + 0x16C, 2, empty_str);

    ext_00587920(self, child, 0);

    Str28 prop_str{};
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        &prop_str, reinterpret_cast<const char*>(0x0093481Cu));
    ext_005B18E0(base + 0x348, &prop_str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(&prop_str);

    ext_004D3A40(self);
    return self;
}
} // namespace lift_004DA8F0

// [0x004DC710]
namespace lift_004DC710 {
// @name CharacterImportData::CharacterImportData
// @class CharacterImportData
// @summary Copy-constructs a CharacterImportData object, initializing base AnimationEventData, AnimatableTransformDerived, sub-objects, vtables, and import entries.
// @field CharacterImportData +0x180 uint32_t vtable_180
// @field CharacterImportData +0x184 uint32_t vtable_184
// @field CharacterImportData +0x188 uint8_t dirtyFlag
// @field CharacterImportData +0x18c uint32_t field_0x18c
// @field CharacterImportData +0x190 uint8_t field_0x190
// @field CharacterImportData +0x191 uint8_t field_0x191
// @field CharacterImportData +0x192 uint8_t field_0x192
// @field CharacterImportData +0x193 uint8_t field_0x193
// @field CharacterImportData +0x194 uint8_t field_0x194
// @field CharacterImportData +0x195 uint8_t field_0x195
// @field CharacterImportData +0x196 uint8_t field_0x196
// @field CharacterImportData +0x197 uint8_t field_0x197
// @field CharacterImportData +0x198 float field_0x198
// @field CharacterImportData +0x19c AnimatableTransformDerived transform
// @field CharacterImportData +0x334 uint32_t field_0x334
// @field CharacterImportData +0x338 uint32_t field_0x338
// @field CharacterImportData +0x33c uint32_t field_0x33c
// @field CharacterImportData +0x340 uint32_t field_0x340
// @field CharacterImportData +0x344 uint32_t field_0x344
// @field CharacterImportData +0x348 Unknown subobj_348
// @field CharacterImportData +0x394 uint32_t field_0x394
// @field CharacterImportData +0x398 Unknown subobj_398
// @field CharacterImportData +0x3e4 void* owner_3e4
// @field CharacterImportData +0x3e8 Unknown subobj_3e8
// @field CharacterImportData +0x434 void* owner_434
// @field CharacterImportData +0x438 uint8_t field_0x438
// @field CharacterImportData +0x43c uint32_t field_0x43c
// @field CharacterImportData +0x440 uint32_t field_0x440
// @field CharacterImportData +0x444 ArrayBlock array_444
// @field CharacterImportData +0x458 uint32_t field_0x458
// @field CharacterImportData +0x45c uint32_t field_0x45c
// @field CharacterImportData +0x460 uint32_t field_0x460


void __thiscall ext_004C32A0(void* self, const void* other);
void* __thiscall ext_005ABA70(void* self, const void* other);
void* __thiscall ext_005B5BA0(void* self, const void* other);
void* __thiscall ext_004C2410(void* self, void* src);
void* __thiscall ext_00402800(void* self, void* src);
void __thiscall ext_004C1A80(void* self, const void* str);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
std::string* __thiscall ext_004D4060(void* self, std::string* out);
void __thiscall ext_004DBBE0(void* self, const void* str);
void* __thiscall ext_004D40E0(void* self, void* ret);
uint32_t __thiscall ext_0047A4A0(void* self, const void* name);
void __thiscall ext_004D9480(void* self, const void* target_str, void* container);

extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00AE29D0;

extern void* __thiscall fn_004DC710(void* self, void* other) {
    uint8_t* self_b = static_cast<uint8_t*>(self);
    uint8_t* other_b = static_cast<uint8_t*>(other);

    ext_004C32A0(self, other);

    void* sub_180 = self_b + 0x180;
    lift_field<uint8_t>(self, 0x188) = 1;

    lift_field<uint32_t>(self, 0x00) = 0x00949b0c;
    lift_field<uint32_t>(self, 0x04) = 0x00949ac4;
    lift_field<uint32_t>(self, 0x08) = 0x00949a84;
    lift_field<uint32_t>(self, 0x0c) = 0x00949a34;
    lift_field<uint32_t>(self, 0x150) = 0x00949a20;
    lift_field<uint32_t>(self, 0x154) = 0x00949a10;
    lift_field<uint32_t>(self, 0x158) = 0x009499e4;
    lift_field<uint32_t>(self, 0x180) = 0x009499dc;
    lift_field<uint32_t>(self, 0x184) = 0x009499d0;
    lift_field<uint32_t>(self, 0x18c) = 0;

    for (size_t i = 0; i < 8; ++i) {
        lift_field<uint8_t>(self, 0x190 + i) = lift_field<uint8_t>(other, 0x190 + i);
    }

    lift_field<float>(self, 0x198) = lift_field<float>(other, 0x198);

    void* transform_self = self_b + 0x19c;
    ext_005ABA70(transform_self, other_b + 0x19c);
    lift_field<uint32_t>(transform_self, 0x00) = 0x0093f004;
    lift_field<uint32_t>(transform_self, 0x04) = 0x0093efbc;
    lift_field<uint32_t>(transform_self, 0x08) = 0x0093ef7c;
    lift_field<uint32_t>(transform_self, 0x0c) = 0x0093ef2c;
    lift_field<uint32_t>(transform_self, 0x150) = 0x0093ef18;

    lift_field<uint32_t>(self, 0x334) = 0;
    lift_field<uint32_t>(self, 0x338) = 0;
    lift_field<uint32_t>(self, 0x33c) = 0;
    lift_field<uint32_t>(self, 0x340) = lift_field<uint32_t>(other, 0x340);
    lift_field<uint32_t>(self, 0x344) = lift_field<uint32_t>(other, 0x344);
    ext_005B5BA0(self_b + 0x348, other_b + 0x348);

    lift_field<uint32_t>(self, 0x394) = lift_field<uint32_t>(other, 0x394);
    ext_004C2410(self_b + 0x398, other_b + 0x398);
    lift_field<uint32_t>(self, 0x398) = 0x0094524c;
    lift_field<uint32_t>(self, 0x39c) = 0x00945220;
    lift_field<uint32_t>(self, 0x3b0) = 0x00945210;

    ext_004C2410(self_b + 0x3e8, other_b + 0x3e8);
    lift_field<uint32_t>(self, 0x3e8) = 0x0094524c;
    lift_field<uint32_t>(self, 0x3ec) = 0x00945220;
    lift_field<uint32_t>(self, 0x400) = 0x00945210;

    lift_field<uint8_t>(self, 0x438) = lift_field<uint8_t>(other, 0x438);
    lift_field<uint32_t>(self, 0x43c) = 0;
    lift_field<uint32_t>(self, 0x440) = 0;
    ext_00402800(self_b + 0x444, other_b + 0x444);

    lift_field<uint32_t>(self, 0x458) = 0;
    lift_field<uint32_t>(self, 0x45c) = 0;
    lift_field<uint32_t>(self, 0x460) = 0;

    using GetNameFn = const void*(__thiscall*)(void*);
    uintptr_t* other_vtable = *reinterpret_cast<uintptr_t**>(other);
    GetNameFn get_name = reinterpret_cast<GetNameFn>(other_vtable[0x24 / 4]);
    ext_004C1A80(self, get_name(other));

    ext_00587920(self, transform_self, 0);

    lift_field<void*>(self, 0x3e4) = sub_180;
    lift_field<void*>(self, 0x434) = sub_180;

    {
        std::string tmp1;
        std::string* str1 = ext_004D4060(other, &tmp1);
        ext_004DBBE0(self, str1);
        (void)mem_00924FF4;
    }

    {
        std::string tmp2;
        void* str2 = ext_004D40E0(other, &tmp2);

        void* sub_400 = self_b + 0x400;
        using GetVecFn = void*(__thiscall*)(void*);
        uintptr_t* sub_400_vtbl = *reinterpret_cast<uintptr_t**>(sub_400);
        GetVecFn get_vec = reinterpret_cast<GetVecFn>(sub_400_vtbl[0x08 / 4]);
        void* vec = get_vec(sub_400);

        uintptr_t begin = lift_field<uintptr_t>(vec, 0x04);
        uintptr_t end = lift_field<uintptr_t>(vec, 0x08);
        if (begin == 0 || (static_cast<int32_t>(end - begin) / 28) == 0) {
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
        }

        void* elem0 = reinterpret_cast<void*>(lift_field<uintptr_t>(vec, 0x04));
        void* global_mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00AE29D0));
        uint32_t container = ext_0047A4A0(global_mgr, elem0);
        ext_004D9480(self, str2, reinterpret_cast<void*>(static_cast<uintptr_t>(container)));
    }

    return self;
}
} // namespace lift_004DC710

// [0x004D3370]
namespace lift_004D3370 {
// @name NMData::TransitionEventData::initIndicatorNodes
// @class NMData::TransitionEventData
// @summary Initializes state from arg0, configures node visibility/flags and transforms, and creates/updates up to two child indicator nodes based on mode.
// @field Self +0x00 void* field_0x00
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 uint8_t field_0x08
// @field Self +0x18 float field_0x18
// @field Self +0x1C float field_0x1C
// @field Self +0x20 uint32_t field_0x20
// @field Self +0x24 float field_0x24
// @field Self +0x28 uint8_t field_0x28
// @field Self +0x38 uint8_t field_0x38
// @field Self +0x1CC void* field_0x1CC
// @field Self +0x1D0 void* field_0x1D0


void* ext_00660A50();
void __thiscall ext_0048BC80(void* self, void* src, void* out, void* arg);
int32_t __cdecl ext_00594000();
void __thiscall ext_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2);
void __thiscall ext_00586A50(void* self, uint32_t arg0, uint32_t arg1);
uint32_t __thiscall ext_00493DE0(void* ecxSlot, void* a1, void* a2);
void __thiscall ext_00586B60(void* self, void* a0, void* a1);
void* __cdecl ext_004CDF40(void* key, void* value, uint8_t flag);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);
void __thiscall ext_005E0F50(void* self, void* arg1);
void __thiscall ext_005EB9E0(void* self, uint32_t a0, void* a1);
void __thiscall ext_005EBAC0(void* self, void* arg);

extern uint32_t mem_00AE5B9C;
extern uint32_t mem_00AE5BB8;
extern uint32_t mem_00AE55D8;
extern float mem_00947AD4; // 3.402823e+38f
extern float mem_00AE55CC;
extern float mem_00AE55D0;
extern float mem_00AE55D4;
extern char mem_009482D0; // "MagnetJointData"
extern void* mem_00B40640;
extern uint32_t mem_00AE5598;
extern float mem_00AE558C;
extern float mem_00AE5590;
extern float mem_00AE5594;
extern const char* mem_00A9F1E8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

static inline void init_max_vec3() {
    if ((mem_00AE55D8 & 1) == 0) {
        mem_00AE55D8 |= 1;
        float v = mem_00947AD4;
        mem_00AE55CC = v;
        mem_00AE55D0 = v;
        mem_00AE55D4 = v;
    }
}

static inline void init_zero_vec3() {
    if ((mem_00AE5598 & 1) == 0) {
        mem_00AE5598 |= 1;
        mem_00AE558C = 0.0f;
        mem_00AE5590 = 0.0f;
        mem_00AE5594 = 0.0f;
    }
}

static void setup_indicator_node(void* self, void** slot, const char* key_str) {
    alignas(4) uint8_t key_buf[0x1C];
    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    reinterpret_cast<StrCtor>(mem_00924FE4)(key_buf, key_str);
    void* obj = ext_004CDF40(key_buf, nullptr, 1);
    void* prev = *slot;
    if (obj != prev && prev != nullptr) {
        using DtorFn = void(__thiscall*)(void*, uint32_t);
        auto vtbl = *reinterpret_cast<void***>(prev);
        reinterpret_cast<DtorFn>(vtbl[0])(prev, 1);
    }
    *slot = obj;
    reinterpret_cast<StrDtor>(mem_00924FF4)(key_buf);

    void* node_list = reinterpret_cast<uint8_t*>(self) + 0x38;
    ext_00587920(node_list, obj, 0);
    ext_005E0F50(obj, node_list);

    void* root = lift_field<void*>(self, 0x00);
    lift_field<void*>(obj, 0x18C) = root;
    lift_field<void*>(obj, 0x22C) = lift_field<void*>(root, 0x38C);
    lift_field<uint8_t>(obj, 0x178) = 0;

    ext_005EB9E0(obj, 0, mem_00B40640);
    ext_005EBAC0(obj, mem_00B40640);
}

void __thiscall fn_004D3370(void* self, void* arg0) {
    lift_field<void*>(self, 0x00) = lift_field<void*>(arg0, 0x168);
    lift_field<uint32_t>(self, 0x20) = lift_field<uint32_t>(arg0, 0x190);
    lift_field<float>(self, 0x24) = lift_field<float>(arg0, 0x194);
    lift_field<uint32_t>(self, 0x04) = lift_field<uint32_t>(arg0, 0x188);

    void* resolver = ext_00660A50();
    ext_0048BC80(
        resolver,
        reinterpret_cast<uint8_t*>(arg0) + 0x16C,
        reinterpret_cast<uint8_t*>(self) + 0x08,
        nullptr
    );

    int32_t diff = lift_field<int32_t>(arg0, 0x160) - lift_field<int32_t>(arg0, 0x15C);
    lift_field<float>(self, 0x1C) = 1.0f / static_cast<float>(diff);
    lift_field<float>(self, 0x18) = 0.0f;

    int32_t g0 = ext_00594000();
    void* root = lift_field<void*>(self, 0x00);
    void* root_child = reinterpret_cast<uint8_t*>(root) + 0x04;
    ext_00586AD0(root_child, 0x200000, 0, static_cast<uint32_t>(g0 + 0x168));
    ext_00586A50(root_child, 0x200000, 0);

    int32_t g1 = ext_00594000();
    root = lift_field<void*>(self, 0x00);
    root_child = reinterpret_cast<uint8_t*>(root) + 0x04;
    ext_00586AD0(root_child, 0x1000000, 0, static_cast<uint32_t>(g1 + 0x168));
    ext_00586A50(root_child, 0x1000000, 0);

    int32_t g2 = ext_00594000();
    void* slot_ecx = reinterpret_cast<uint8_t*>(g2) + 0x258;
    void* self_28 = reinterpret_cast<uint8_t*>(self) + 0x28;
    if (lift_field<uint32_t>(self, 0x20) == 0) {
        ext_00493DE0(slot_ecx, &mem_00AE5B9C, self_28);
    } else {
        ext_00493DE0(slot_ecx, &mem_00AE5BB8, self_28);
    }

    root = lift_field<void*>(self, 0x00);
    void* arg_a1 = root ? (reinterpret_cast<uint8_t*>(root) + 0x15C) : nullptr;
    void* arg_a0 = reinterpret_cast<uint8_t*>(root) + 0x608;
    ext_00586B60(reinterpret_cast<uint8_t*>(root) + 0x04, arg_a0, arg_a1);

    uint32_t mode = lift_field<uint32_t>(arg0, 0x2EC);
    init_max_vec3();

    if (mode == 0) {
        return;
    }

    if (mode == 1 || mode == 3 || mode == 4 || mode == 5) {
        setup_indicator_node(
            self,
            reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x1CC),
            &mem_009482D0
        );

        void* obj = lift_field<void*>(self, 0x1CC);
        void* sub = lift_field<void*>(obj, 0x234);
        void* vec_arg = reinterpret_cast<uint8_t*>(arg0) + 0x2F0;
        init_zero_vec3();
        if (mode == 5 || mode == 4) {
            vec_arg = &mem_00AE55CC;
        }

        auto vtbl = *reinterpret_cast<void***>(sub);
        using SetVecFn = void(__thiscall*)(void*, void*);
        using UpdateFn = void(__thiscall*)(void*);
        reinterpret_cast<SetVecFn>(vtbl[0xA8 / 4])(sub, &mem_00AE558C);
        reinterpret_cast<SetVecFn>(vtbl[0xA4 / 4])(sub, vec_arg);
        reinterpret_cast<UpdateFn>(vtbl[0])(sub);
    }

    if (mode == 2 || mode == 3 || mode == 4 || mode == 6) {
        setup_indicator_node(
            self,
            reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x1D0),
            mem_00A9F1E8
        );

        void* obj = lift_field<void*>(self, 0x1D0);
        void* root_ptr = lift_field<void*>(self, 0x00);
        void* root_sub = lift_field<void*>(root_ptr, 0x38C);

        void* root_sub_4 = reinterpret_cast<uint8_t*>(root_sub) + 0x04;
        auto root_sub_vtbl = *reinterpret_cast<void***>(root_sub_4);
        using GetMatFn = void*(__thiscall*)(void*, void*);
        void* src_mat = reinterpret_cast<GetMatFn>(root_sub_vtbl[0x14 / 4])(root_sub_4, mem_00B40640);

        void* obj_4 = reinterpret_cast<uint8_t*>(obj) + 0x04;
        auto obj_vtbl = *reinterpret_cast<void***>(obj_4);
        void* dst_mat = reinterpret_cast<GetMatFn>(obj_vtbl[0x0C / 4])(obj_4, mem_00B40640);
        std::memcpy(dst_mat, src_mat, 0x40);

        lift_field<void*>(obj, 0x22C) = root_sub;
        lift_field<uint8_t>(obj, 0x178) = 0;

        ext_005EB9E0(obj, 0, mem_00B40640);
        ext_005EBAC0(obj, mem_00B40640);

        void* sub = lift_field<void*>(obj, 0x234);
        void* vec_arg = reinterpret_cast<uint8_t*>(arg0) + 0x2FC;
        init_zero_vec3();
        if (mode == 6 || mode == 4) {
            vec_arg = &mem_00AE55CC;
        }

        auto vtbl = *reinterpret_cast<void***>(sub);
        using SetVecFn = void(__thiscall*)(void*, void*);
        using UpdateFn = void(__thiscall*)(void*);
        reinterpret_cast<SetVecFn>(vtbl[0xA8 / 4])(sub, vec_arg);
        reinterpret_cast<SetVecFn>(vtbl[0xA4 / 4])(sub, &mem_00AE558C);
        reinterpret_cast<UpdateFn>(vtbl[0])(sub);
    }
}
} // namespace lift_004D3370

// [0x004D4650]
namespace lift_004D4650 {
extern void ext_004D4550(); // RigManager::resolveFirstTwoRecords_004D4550
extern void ext_00495A60(); // RigManager::RigManager
extern void ext_00494300(); // setField28
extern void ext_00495B20(); // RigManager::buildFileListStripExtensions_00495B20
extern void ext_004D40E0(); // IndexedStringElementOrFallback
extern void ext_004D4060(); // Owner::getElementOrDefault
extern void ext_00495490(); // RigManager::removeAndSaveEntry_00495490
extern void ext_00495AB0(); // destroyVectorOwner

extern int mem_00924FF4;

void fn_004D4550(void* self, void** outA, void** outB);
void* fn_00495A60(void* self);
void fn_00494300(void* self, void* arg);
void fn_00495B20(void* self);
void* fn_004D40E0(void* self, void* ret);
void* fn_004D4060(void* self, void* ret);
void fn_00495490(void* self, void* keyA, void* keyB);
void fn_00495AB0(void* self);

extern void ext_basic_string_dtor(void* self);  // mem_00924FF4

// @name RigManager::removeSelectedEntry_004D4650
// @class RigManager
// @summary Resolves the first two records, initializes a temporary RigManager, builds its file list, and removes the entry matching the two selected strings.
void fn_004D4650(void* self, void* /*unused*/) {
    (void)&ext_004D4550;
    (void)&ext_00495A60;
    (void)&ext_00494300;
    (void)&ext_00495B20;
    (void)&ext_004D40E0;
    (void)&ext_004D4060;
    (void)&ext_00495490;
    (void)&ext_00495AB0;
    (void)&mem_00924FF4;

    void* outA = nullptr;
    void* outB = nullptr;
    fn_004D4550(self, &outA, &outB);

    alignas(8) uint8_t rigMgr[0x2C];
    fn_00495A60(rigMgr);
    fn_00494300(rigMgr, outA);
    fn_00495B20(rigMgr);

    alignas(8) uint8_t str1[0x1C];
    void* pStr1 = fn_004D40E0(self, str1);

    alignas(8) uint8_t str2[0x1C];
    void* pStr2 = fn_004D4060(self, str2);

    fn_00495490(rigMgr, pStr2, pStr1);

    ext_basic_string_dtor(str2);
    ext_basic_string_dtor(str1);
    fn_00495AB0(rigMgr);
}
} // namespace lift_004D4650

// [0x004D95C0]
namespace lift_004D95C0 {
extern void ext_00586D00(void* self); // markSubtreeFlag
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void (*mem_00925134)(); // "P{b"

// @name updateItemTransforms
// @class NMData::RigEventData
// @summary Updates transforms for each item in [+0x04, +0x08) and applies the first item's transform to +0x1A4 when +0x211 is zero.
// @field Unknown +0x04 uint8_t** itemsBegin
// @field Unknown +0x08 uint8_t** itemsEnd
// @field Unknown +0x10 uint8_t subtreeRoot
// @field Unknown +0x1A4 float[16] rootTransform
// @field Unknown +0x200 int32_t transformMode
// @field Unknown +0x204 int32_t arg204
// @field Unknown +0x208 int32_t arg208
// @field Unknown +0x211 uint8_t skipRootTransform
void __thiscall sub_004D95C0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00586D00(base + 0x10);

    uint8_t** begin = lift_field<uint8_t**>(base, 0x04);
    uint8_t** end = lift_field<uint8_t**>(base, 0x08);
    if (begin > end) {
        mem_00925134();
    }

    for (uint8_t** it = begin; it != end; ++it) {
        float mat[16] = {
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 1.0f
        };

        uint8_t* item = *it;
        int32_t arg208 = lift_field<int32_t>(base, 0x208);

        if (lift_field<int32_t>(base, 0x200) == 1) {
            float temp[16];
            void* sub4 = item + 0x04;
            void** vt4 = *reinterpret_cast<void***>(sub4);
            using FnGetMat1 = const float* (__thiscall*)(void*, float*, int32_t, int32_t);
            const float* src = reinterpret_cast<FnGetMat1>(vt4[0x10 / 4])(sub4, temp, 1, arg208);
            for (int i = 0; i < 16; ++i) {
                mat[i] = src[i];
            }

            uint8_t* obj18c = lift_field<uint8_t*>(item, 0x18C);
            void* sub8 = obj18c + 0x08;
            void** vt8 = *reinterpret_cast<void***>(sub8);
            using FnGetMat2 = const float* (__thiscall*)(void*, int32_t);
            int32_t arg204 = lift_field<int32_t>(base, 0x204);
            const float* rhs = reinterpret_cast<FnGetMat2>(vt8[0x14 / 4])(sub8, arg204);
            ext_0067E820(mat, rhs);
        } else {
            void* sub4 = item + 0x04;
            void** vt4 = *reinterpret_cast<void***>(sub4);
            using FnGetMatAlt = const float* (__thiscall*)(void*, int32_t);
            const float* src = reinterpret_cast<FnGetMatAlt>(vt4[0x14 / 4])(sub4, arg208);
            for (int i = 0; i < 16; ++i) {
                mat[i] = src[i];
            }
        }

        void* target = lift_field<void*>(item, 0x234);
        if (target != nullptr) {
            void** vtTarget = *reinterpret_cast<void***>(target);
            using FnApply = void (__thiscall*)(void*, float*);
            reinterpret_cast<FnApply>(vtTarget[0xAC / 4])(target, mat);
        }

        if (lift_field<uint8_t>(base, 0x211) == 0 && it == lift_field<uint8_t**>(base, 0x04)) {
            ext_0067E820(reinterpret_cast<float*>(base + 0x1A4), mat);
        }
    }
}
} // namespace lift_004D95C0

// [0x004DA740]
namespace lift_004DA740 {
// @name NMData::RigEventData::updateSimulation_004DA740
// @class NMData::RigEventData
// @summary Updates transforms, hierarchy, state, desired pose, and child trees when the target object at +0x214 is present.
// @field Unknown +0x211 uint8_t field_0x211
// @field Unknown +0x214 uint32_t field_0x214


extern uint8_t mem_00AE5D54;

extern void __thiscall ext_004D95C0(void* self); // updateItemTransforms
extern void __thiscall ext_004D9D70(void* self, int arg3); // NMData::RigEventData::dumpHierarchyIfEnabled_004D9D70
extern void __thiscall ext_004D9880(void* self, uint32_t arg1); // NMData::RigEventData::updateStateAndDispatchChildren_004D9880
extern void __thiscall ext_004DA310(void* self, uint8_t flag); // NMData::RigEventData::evaluateDesiredPose_004DA310
extern void __thiscall ext_004D9A00(void* self); // NMData::RigEventData::applyToChildRange_004D9A00
extern void __thiscall ext_004D9AC0(void* self); // applyStyleAndUpdateTree
extern void __thiscall ext_004D3DE0(void* self, uint8_t flag); // NMData::RigEventData::forwardToSubobjects_004D3DE0

void __thiscall fn_004DA740(void* self, uint32_t arg1, uint32_t arg2, int arg3) {
    if (lift_field<uint32_t>(self, 0x214) == 0) {
        return;
    }

    ext_004D95C0(self);
    ext_004D9D70(self, arg3);

    if (lift_field<uint8_t>(self, 0x211) == 0) {
        ext_004D9880(self, arg1);
        ext_004DA310(self, static_cast<uint8_t>(arg1));
        mem_00AE5D54 = (static_cast<uint8_t>(arg1) != 0 && arg3 == 0) ? 1 : 0;
        ext_004D9A00(self);
        ext_004D9AC0(self);
        lift_field<uint8_t>(self, 0x211) = 1;
        return;
    }

    if (mem_00AE5D54 != 0) {
        ext_004DA310(self, static_cast<uint8_t>(arg1));
        mem_00AE5D54 = 0;
        return;
    }

    ext_004D3DE0(self, static_cast<uint8_t>(arg2));
}
} // namespace lift_004DA740

// [0x004DCE50]
namespace lift_004DCE50 {
// @name NMData::RigEventData::buildNodeHierarchy_004DCE50
// @class NMData::RigEventData
// @summary Recursively clones a node hierarchy, binds transforms and optional attachment nodes from two source trees, and registers created nodes.
// @field Unknown +0x1fa uint8_t field_0x1fa
// @field Unknown +0x1fc uint8_t field_0x1fc
// @field Unknown +0x208 uint32_t field_0x208

extern void __thiscall ext_005AA8D0(void* self, const void* src); // NMData::RigEventData::setNameAndNotify
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_00586140(void* self, void* arg); // call_thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void* __thiscall ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern void __thiscall ext_00587450(void* self, void* arg); // call_markSubtreeFlag
extern void __thiscall ext_0067E820(float* self, const float* rhs); // Matrix4x4::multiplyOrthonormalized
extern void* __thiscall ext_0040A8E0(void* self, void** arg); // lockCriticalSectionFromResult
extern void __thiscall ext_005866C0(void* self, void* arg1, void* arg2); // dispatchRangeThenFinalize_005866C0
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
extern uint32_t __thiscall ext_00528BB0(void* self, uint32_t arg0, uint32_t arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void* __cdecl ext_004CDF40(void* key, void* value, uint8_t flag); // dispatchKeyedOrThrow_004CDF40
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern void __thiscall ext_00586A50(void* self, uint32_t arg0, uint32_t arg1); // forwardToChildAndRecurseRange
extern void __thiscall ext_005E0F50(void* self, void* arg1); // NMData::TransitionEventData::attachTransitionNode
extern void __thiscall ext_0067E880(void* self); // RigidTransform::invert
extern void __thiscall ext_005EB9E0(void* self, uint32_t a0, uint32_t a1); // rebindAttachedObject_005EB9E0
extern void __thiscall ext_005EBAC0(void* self, uint32_t arg); // Node::updateAndPropagate
extern void* __cdecl ext_004D0DB0(void); // getZeroVec3
extern void __cdecl ext_00496150(void* self, void* vec); // dynCastAndDispatchRange
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint32_t mem_00B40640;
extern uint32_t mem_00A30138;
extern uint32_t mem_00A2E2BC;
extern const char* mem_00A9F118;
extern const char* mem_00A9F1E8;
extern const char mem_009482D0[]; // "MagnetJointData"
extern uint32_t mem_00A3C15C;
extern uint32_t mem_009498AC;
extern uint32_t mem_00949864; // "PmX"
extern uint32_t mem_00949824;
extern uint32_t mem_009497D4;
extern uint32_t mem_009497C0;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

static inline void* vcall0(void* obj, size_t off) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__thiscall*)(void*)>(vt[off / 4])(obj);
}

static inline void vcall1_void(void* obj, size_t off, void* a0) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt[off / 4])(obj, a0);
}

static inline void* vcall1_ptr(void* obj, size_t off, uint32_t a0) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(vt[off / 4])(obj, a0);
}

void __thiscall fn_004DCE50(void* self, void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    uint8_t* node0 = static_cast<uint8_t*>(arg0);
    uint8_t* node1 = static_cast<uint8_t*>(arg1);

    void* name1 = vcall0(node1, 0x24);
    vcall1_void(node0, 0x5c, name1);
    ext_005AA8D0(node0, node1 + 0x170);

    void* node0_if4 = node0 + 0x04;
    void** vt0_4 = *reinterpret_cast<void***>(node0_if4);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vt0_4[0x04 / 4])(node0_if4, 2);

    void* srcMat = vcall1_ptr(node1 + 0x04, 0x08, mem_00B40640);
    void* dstMat = vcall1_ptr(node0_if4, 0x0c, mem_00B40640);
    std::memcpy(dstMat, srcMat, 64);

    void* globalObj = ext_00594000();

    if (arg4 != nullptr) {
        void* found4 = ext_00586140(arg4, vcall0(node1, 0x24));
        void* cast4 = ext_006A6E9E(found4, 0, &mem_00A2E2BC, &mem_00A30138, 0);
        if (cast4 != nullptr) {
            uint8_t* c4 = static_cast<uint8_t*>(cast4);
            vcall1_void(c4 + 0x0c, 0x20, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint8_t>(selfBytes, 0x1fc))));

            std::string keyStr(*reinterpret_cast<const std::string*>(c4 + 0x170));
            void* treeVal = ext_005DF5C0(static_cast<uint8_t*>(globalObj) + 0x598, &keyStr);
            if (treeVal != nullptr) {
                uint8_t* tv = static_cast<uint8_t*>(treeVal);
                vcall1_void(node0, 0x5c, vcall0(node1, 0x24));
                ext_005AA8D0(node0, node1 + 0x170);
                ext_00587450(node0, tv);

                uint32_t field208 = lift_field<uint32_t>(selfBytes, 0x208);
                void* m2 = vcall1_ptr(static_cast<uint8_t*>(arg2) + 0x08, 0x14, field208);

                float matBuf[16];
                void* c4Mat = vcall1_ptr(c4 + 0x04, 0x0c, mem_00B40640);
                std::memcpy(matBuf, c4Mat, 64);

                float tempMat[16];
                void** tv_vt = *reinterpret_cast<void***>(tv + 0x04);
                const float* tvMat = reinterpret_cast<const float*(__thiscall*)(void*, float*, uint32_t, uint32_t)>(
                    tv_vt[0x10 / 4])(tv + 0x04, tempMat, 1, field208);

                ext_0067E820(matBuf, tvMat);
                ext_0067E820(matBuf, static_cast<const float*>(m2));

                void** n0_vt = *reinterpret_cast<void***>(node0_if4);
                reinterpret_cast<void(__thiscall*)(void*, uint32_t, float*, uint32_t)>(
                    n0_vt[0x00 / 4])(node0_if4, 0, matBuf, field208);

                if (lift_field<uint8_t>(selfBytes, 0x1fa) != 0) {
                    void* lockObj = nullptr;
                    void* csArg = static_cast<uint8_t*>(globalObj) + 0x258;
                    ext_0040A8E0(&lockObj, &csArg);

                    void* tv10 = lift_field<void*>(tv, 0x10);
                    if (tv10 != nullptr) {
                        void* tv10_10 = lift_field<void*>(tv10, 0x10);
                        ext_005866C0(node0, csArg, tv10_10);
                        vcall1_void(node0 + 0x0c, 0x20, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint8_t>(selfBytes, 0x1fc))));
                        ext_00528BF0(node0 + 0x0c, 0x1000, 0, reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(globalObj) + 0x168));
                        ext_00528BB0(node0 + 0x0c, 0x1000, 0);
                    }
                    ext_0065C650(&lockObj);
                }

                if (arg5 != nullptr) {
                    void* found5 = ext_00586140(arg5, vcall0(node1, 0x24));
                    void* cast5 = ext_006A6E9E(found5, 0, &mem_00A2E2BC, &mem_00A30138, 0);
                    if (cast5 != nullptr) {
                        uint8_t* c5 = static_cast<uint8_t*>(cast5);
                        vcall1_void(c5 + 0x0c, 0x20, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint8_t>(selfBytes, 0x1fc))));

                        uint32_t mode = lift_field<uint32_t>(c5, 0x154);
                        std::string key5(*reinterpret_cast<const std::string*>(c5 + 0x170));
                        ext_005DF5C0(static_cast<uint8_t*>(globalObj) + 0x598, &key5);

                        std::string clsName1(mem_00A9F118);
                        void* created1 = ext_004CDF40(&clsName1, nullptr, 1);
                        uint8_t* cr1 = static_cast<uint8_t*>(created1);

                        ext_00587920(node0, created1, 0);
                        lift_field<void*>(cr1, 0x18c) = arg3;
                        ext_0041A920(self, &created1);

                        uint8_t* tv2 = static_cast<uint8_t*>(treeVal);
                        if (tv2 != nullptr && lift_field<uint32_t>(tv2, 0x158) != 0) {
                            if (mode != 0) {
                                if (lift_field<uint8_t>(selfBytes, 0x1fa) != 0) {
                                    ext_00586A50(tv2, 0x400, 0);
                                }
                                if (mode == 1 || mode == 3 || mode == 4 || mode == 5) {
                                    std::string clsName2(mem_009482D0);
                                    void* created2 = ext_004CDF40(&clsName2, nullptr, 1);
                                    uint8_t* cr2 = static_cast<uint8_t*>(created2);

                                    vcall1_void(created2, 0x5c, c5 + 0x170);
                                    ext_00587920(node0, created2, 0);
                                    ext_005E0F50(created2, node0);
                                    lift_field<void*>(cr2, 0x18c) = arg3;

                                    if (lift_field<uint8_t>(node1, 0x18c) != 0) {
                                        void* c5m = vcall1_ptr(c5 + 0x04, 0x0c, mem_00B40640);
                                        void* cr2m = vcall1_ptr(cr2 + 0x04, 0x0c, mem_00B40640);
                                        std::memcpy(cr2m, c5m, 64);
                                        void* cr2m2 = vcall1_ptr(cr2 + 0x04, 0x0c, mem_00B40640);
                                        ext_0067E880(cr2m2);
                                    } else {
                                        uint8_t* cr2_180 = static_cast<uint8_t*>(lift_field<void*>(cr2, 0x180));
                                        void* c5m = reinterpret_cast<void*(__thiscall*)(void*, uint32_t, uint32_t)>(
                                            (*reinterpret_cast<void***>(c5 + 0x04))[0x0c / 4])(
                                            c5 + 0x04, mem_00B40640, lift_field<uint32_t>(selfBytes, 0x208));
                                        void** vt180 = *reinterpret_cast<void***>(cr2_180 + 0x04);
                                        reinterpret_cast<void(__thiscall*)(void*, uint32_t, void*)>(vt180[0x00 / 4])(cr2_180 + 0x04, 2, c5m);
                                    }

                                    lift_field<void*>(cr2, 0x22c) = tv2;
                                    lift_field<uint8_t>(cr2, 0x178) = 0;
                                    uint32_t f208 = lift_field<uint32_t>(selfBytes, 0x208);
                                    ext_005EB9E0(created2, 0, f208);
                                    ext_005EBAC0(created2, f208);

                                    void* cr2_234 = lift_field<void*>(cr2, 0x234);
                                    void* propArg = (mode == 5 || mode == 4) ? static_cast<void*>(&mem_00A3C15C) : static_cast<void*>(c5 + 0x158);
                                    void* d0db0 = ext_004D0DB0();
                                    vcall1_void(cr2_234, 0xa8, d0db0);
                                    vcall1_void(cr2_234, 0xa4, propArg);
                                    vcall0(cr2_234, 0x00);

                                    ext_0041A920(self, &created2);
                                }

                                if (mode == 2 || mode == 3 || mode == 4 || mode == 6) {
                                    std::string clsName3(mem_00A9F1E8);
                                    void* created3 = ext_004CDF40(&clsName3, nullptr, 1);
                                    uint8_t* cr3 = static_cast<uint8_t*>(created3);

                                    ext_00587920(node0, created3, 0);
                                    ext_005E0F50(created3, node0);
                                    lift_field<void*>(cr3, 0x18c) = arg3;

                                    void* c5m = vcall1_ptr(c5 + 0x04, 0x0c, mem_00B40640);
                                    void* cr3m = vcall1_ptr(cr3 + 0x04, 0x0c, mem_00B40640);
                                    std::memcpy(cr3m, c5m, 64);
                                    void* cr3m2 = vcall1_ptr(cr3 + 0x04, 0x0c, mem_00B40640);
                                    ext_0067E880(cr3m2);

                                    lift_field<void*>(cr3, 0x22c) = tv2;
                                    lift_field<uint8_t>(cr3, 0x178) = 0;
                                    uint32_t f208 = lift_field<uint32_t>(selfBytes, 0x208);
                                    ext_005EB9E0(created3, 0, f208);
                                    ext_005EBAC0(created3, f208);

                                    void* cr3_234 = lift_field<void*>(cr3, 0x234);
                                    void* propArg = (mode == 6 || mode == 4) ? static_cast<void*>(&mem_00A3C15C) : static_cast<void*>(c5 + 0x164);
                                    void* d0db0 = ext_004D0DB0();
                                    vcall1_void(cr3_234, 0xa8, propArg);
                                    vcall1_void(cr3_234, 0xa4, d0db0);
                                    vcall0(cr3_234, 0x00);

                                    ext_0041A920(self, &created3);
                                }
                            }

                            if (lift_field<uint8_t>(selfBytes, 0x1fa) != 0) {
                                void* lockObj2 = nullptr;
                                void* csArg2 = static_cast<uint8_t*>(globalObj) + 0x258;
                                ext_0040A8E0(&lockObj2, &csArg2);
                                if (lift_field<void*>(c5, 0x10) == nullptr && lift_field<void*>(tv2, 0x10) != nullptr) {
                                    ext_00587450(c5, tv2);
                                    void* tv2_10 = lift_field<void*>(tv2, 0x10);
                                    void* tv2_10_10 = lift_field<void*>(tv2_10, 0x10);
                                    ext_005866C0(c5, csArg2, tv2_10_10);
                                    vcall1_void(cast4, 0x20, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint8_t>(selfBytes, 0x1fc))));
                                    ext_00528BF0(cast4, 0x1000, 0, reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(globalObj) + 0x168));
                                    ext_00528BB0(cast4, 0x1000, 0);
                                }
                                ext_0065C650(&lockObj2);
                            }
                        }
                    }
                }
            }
        }
    }

    struct Vec {
        void* allocator;
        void** begin;
        void** end;
        void** cap;
    } children = { nullptr, nullptr, nullptr, nullptr };

    ext_00496150(&children, node1 + 0x7c);

    for (void** it = children.begin; it != children.end; ++it) {
        void* raw = ext_006A5C62(0x194);
        void* childNode = nullptr;
        if (raw != nullptr) {
            ext_005ABD70(raw);
            uint32_t* vt = static_cast<uint32_t*>(raw);
            vt[0] = mem_009498AC;
            vt[1] = mem_00949864;
            vt[2] = mem_00949824;
            vt[3] = mem_009497D4;
            vt[0x150 / 4] = mem_009497C0;
            childNode = raw;
        }
        ext_00587920(node0, childNode, 1);
        fn_004DCE50(self, childNode, *it, arg2, arg3, arg4, arg5);
    }

    if (children.begin != nullptr) {
        ext_006A5C5C(children.begin);
    }
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
}
} // namespace lift_004DCE50

// [0x004DD7A0]
namespace lift_004DD7A0 {
// @name NMData::RigEventData::cloneNodeHierarchy_004DD7A0
// @class NMData::RigEventData
// @summary Refreshes this object's cached transform block from a source record, then resolves an RTTI-checked attachment node, copies its transform, walks a sibling chain, and clones the node hierarchy into this object.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x1A4 uint8_t field_0x1a4
// @field Unknown +0x1EC uint32_t field_0x1ec
// @field Unknown +0x1F0 uint32_t field_0x1f0
// @field Unknown +0x1F8 uint8_t field_0x1f8
// @field Unknown +0x1F9 uint8_t field_0x1f9
// @field Unknown +0x1FA uint8_t field_0x1fa
// @field Unknown +0x1FB uint8_t field_0x1fb
// @field Unknown +0x1FC uint8_t field_0x1fc
// @field Unknown +0x200 uint32_t field_0x200
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x20C uint32_t field_0x20c
// @field Unknown +0x211 uint8_t field_0x211
// @field Unknown +0x214 uint32_t field_0x214

// Global referenced by the sibling-transform query.
extern uint32_t mem_00B40640;
// MSVCP80 basic_string destructor, called through its IAT slot.
extern uint32_t mem_00924FF4;

extern void ext_004DA090(void* self);                                                   // flushAndResetFloats
extern uint8_t ext_004D3C10(void* self);                                                // sub_004D3C10 (returns al)
extern void* ext_004D40E0(void* self, void* ret);                                       // IndexedStringElementOrFallback
extern void* ext_004D4060(void* self, void* out);                                       // Owner::getElementOrDefault
extern void* ext_0059DD00(void* self, void* arg1, const void* arg2);                    // DispatchOrDynamicCastByKey
extern void* ext_0059DCD0(void* self, void* arg1);                                      // sub_0059DCD0
extern void* ext_00586140(void* self, void* arg);                                       // sub_00586140
extern void* ext_006A6E9E(void* a0, void* a1, uint32_t a2, uint32_t a3, int32_t a4);    // thunk_MSVCR80___RTDynamicCast
extern void* ext_00451AF0(void* self, const void* arg);                                 // sub_00451AF0 (returns eax)
extern void ext_0067E880(void* self);                                                   // RigidTransform::invert
extern void ext_0067E990(void* self, void* arg);                                        // sub_0067E990
extern void* ext_004875A0(const void* self, void* out, const void* rhs);                // Matrix4x4::multiply
extern void ext_004DCE50(void* self, void* p0, void* p1, int32_t p2, void* p3, void* p4, uint32_t p5); // buildNodeHierarchy

using VtCall0_t = void*(__thiscall*)(void* self);
using VtCall1_t = void*(__thiscall*)(void* self, uint32_t a);
using VtCall2_t = void*(__thiscall*)(void* self, uint32_t a, uint32_t b);
using StrDtor_t = void(__thiscall*)(void* self);

static inline uint32_t u32(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
static inline void* gp(uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }

template <class T>
static inline T& F(void* base, uintptr_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}

static inline void strDtor(void* s) {
    reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

static inline void copy64(void* dst, const void* src) {
    std::memcpy(dst, src, 0x40);
}

void fn_004DD7A0(void* self, void* src, int32_t a2, int32_t a3, int32_t a4) {
    ext_004DA090(self);

    F<uint32_t>(self, 0x1EC) = F<uint32_t>(src, 0x340);
    F<uint32_t>(self, 0x1F0) = F<uint32_t>(src, 0x344);
    F<uint8_t>(self, 0x1F8) = F<uint8_t>(src, 0x194);
    F<uint8_t>(self, 0x1F9) = F<uint8_t>(src, 0x195);

    const uint8_t al = ext_004D3C10(src);
    F<uint8_t>(self, 0x1FC) = al;
    F<uint8_t>(self, 0x1FA) = F<uint8_t>(src, 0x196);
    F<uint8_t>(self, 0x1FB) = F<uint8_t>(src, 0x197);
    F<uint32_t>(self, 0x200) = F<uint32_t>(src, 0x394);
    F<uint32_t>(self, 0x20C) = u32(static_cast<uint8_t*>(src) + 0x330);

    if (a2 == 0 && a3 == a2) {
        // Nothing to clone; fall through to epilogue.
        return;
    }

    int32_t esi = a2;
    uint32_t result14 = 0;
    void* edi = nullptr;
    bool haveResult = false;

    if (esi != 0) {
        alignas(8) uint8_t str54[32];
        alignas(8) uint8_t str1c[32];
        void* elem = ext_004D40E0(src, str54);
        void* strPtr = ext_004D4060(src, str1c);
        (void)elem;
        edi = ext_0059DD00(gp(static_cast<uint32_t>(esi)), strPtr, str54);
        result14 = u32(edi);
        strDtor(str1c);
        strDtor(str54);

        if (edi != nullptr) {
            // Obtain the attachment via a virtual call on src+0x19C, then RTTI-check it.
            void* srcSub = static_cast<uint8_t*>(src) + 0x19C;
            void* vt = *reinterpret_cast<void**>(srcSub);
            void* fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x24);
            void* vres = reinterpret_cast<VtCall2_t>(fn)(srcSub, 0, 0xA2E2BC);
            F<uint32_t>(self, 0x214) = static_cast<uint32_t>(esi);
            void* node = ext_00586140(edi, vres);
            void* rt = ext_006A6E9E(node, vres, 0xA2E2BC, 0xA30138, 0);
            if (rt != nullptr) {
                uint8_t* r = static_cast<uint8_t*>(rt);
                void* mat = ext_00451AF0(gp(static_cast<uint32_t>(esi)), r + 0x170);
                if (mat != nullptr) {
                    uint8_t* m = static_cast<uint8_t*>(mat);
                    void* vt4 = *reinterpret_cast<void**>(m + 0x4);
                    void* fn8 = *reinterpret_cast<void**>(static_cast<uint8_t*>(vt4) + 0x8);
                    void* cur = reinterpret_cast<VtCall1_t>(fn8)(m + 0x4, F<uint32_t>(self, 0x204));
                    copy64(static_cast<uint8_t*>(self) + 0x1A4, cur);
                    ext_0067E880(static_cast<uint8_t*>(self) + 0x1A4);

                    void* gl = gp(mem_00B40640);
                    void* vt5 = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(r + 0x4)) + 0xC);
                    (void)vt5;
                    void* holder = *reinterpret_cast<void**>(r + 0x4);
                    void* fnc = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(holder)) + 0xC);
                    void* sib = reinterpret_cast<VtCall1_t>(fnc)(static_cast<uint8_t*>(r) + 0x4, u32(gl));
                    ext_0067E990(static_cast<uint8_t*>(self) + 0x1A4, sib);

                    // Walk sibling chain through the 0x20C / 0x190 links.
                    uint8_t* cursor = static_cast<uint8_t*>(mat);
                    void* link = F<void*>(cursor, 0x20C);
                    if (link != nullptr) {
                        const uint32_t limit = static_cast<uint32_t>(a3) + 0x160;
                        while (link != gp(limit)) {
                            uint8_t* lk = static_cast<uint8_t*>(link);
                            void* vt6 = *reinterpret_cast<void**>(lk + 0x4);
                            void* fn9 = *reinterpret_cast<void**>(static_cast<uint8_t*>(vt6) + 0x8);
                            void* elemT = reinterpret_cast<VtCall1_t>(fn9)(lk + 0x4, F<uint32_t>(self, 0x204));
                            uint8_t tmp70[0x40];
                            copy64(tmp70, elemT);
                            ext_0067E880(tmp70);
                            uint8_t tmp78[0x40];
                            void* mres = ext_004875A0(static_cast<uint8_t*>(self) + 0x1A4, tmp78, tmp70);
                            copy64(static_cast<uint8_t*>(self) + 0x1A4, mres);
                            link = F<void*>(link, 0x190);
                            if (link == nullptr) break;
                        }
                    }
                }
            }
        }
    }

    // Final stage: either the RTTI/attachment path produced a second result, or fall through to a3.
    esi = a3;
    if (edi != nullptr && a4 != 0) {
        alignas(8) uint8_t str38[32];
        void* name = ext_004D4060(src, str38);
        edi = ext_0059DCD0(gp(static_cast<uint32_t>(a4)), name);
        strDtor(str38);
    } else {
        edi = nullptr;
    }

    ext_004DCE50(self, static_cast<uint8_t*>(self) + 0x10,
                 static_cast<uint8_t*>(src) + 0x19C, a4,
                 gp(static_cast<uint32_t>(esi)), edi,
                 result14);
    F<uint8_t>(self, 0x211) = 0;
    (void)haveResult;
}
} // namespace lift_004DD7A0

// [0x004DDA90]
namespace lift_004DDA90 {
extern void* __thiscall ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_004D9DF0(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3); // NMData::SourceRigNode::initWithAnimatableTransformAndDefaults
extern void __thiscall ext_004DA2B0(void* self); // NMData::RigEventData::destructorBody_004DA2B0
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void __thiscall ext_004DD7A0(void* newObj, void* owner, uint32_t arg1, uint32_t arg2); // NMData::RigEventData::cloneNodeHierarchy_004DD7A0

// @name NMData::RigEventData::replaceOwnedAndClone_004DDA90
// @class NMData::RigEventData
// @summary Allocates and initializes a 0x218-byte object, destroys and frees the previously owned object at +0x18c, stores the new one there, then clones the node hierarchy into it.
// @field Unknown +0x18c void* ownedObject
// @field Unknown +0x438 uint8_t flag
void __thiscall fn_004DDA90(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    // Allocate the new 0x218-byte object (operator new).
    void* newObj = ext_006A5C62(0x218);

    // Initialize it if allocation succeeded; result becomes the new owned pointer.
    void* newOwned = nullptr;
    if (newObj != nullptr) {
        ext_004D9DF0(newObj, arg3, arg4, lift_field<uint8_t>(self, 0x438));
        newOwned = newObj;
    }

    // Destroy and free the previously owned object if it differs and is non-null.
    void* oldOwned = lift_field<void*>(self, 0x18c);
    if (newOwned != oldOwned && oldOwned != nullptr) {
        ext_004DA2B0(oldOwned);
        ext_006A5C5C(oldOwned);
    }

    // Store the new owned pointer, then clone the hierarchy into it.
    lift_field<void*>(self, 0x18c) = newOwned;
    ext_004DD7A0(newOwned, self, arg1, arg2);
}
} // namespace lift_004DDA90
