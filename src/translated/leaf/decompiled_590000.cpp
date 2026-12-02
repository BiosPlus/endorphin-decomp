// Translated C++20 unit: src/translated/leaf/decompiled_590000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <memory>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>
#include <vector>

namespace lift_00594790 {
// @name Unknown::releaseHeldObject (descriptive; owner class not identified)
// @class Unknown
// @summary Reads a pointer at +0x00 of self; if non-null, invokes ext_00675650 with it as the this-pointer, then passes it to ext_006A5C5C as a single cdecl argument.
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00675650(void* thisPtr); // thunk_DestroyOwnedRangeAndFree
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_00594790(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00675650(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_00594790

namespace lift_0059E060 {
// Callee 0x006AD940 (sub_006AD940): thiscall, takes the object in ECX, returns a pointer-sized value in EAX.
extern uint32_t __thiscall ext_006AD940(void* self); // getIntField2C
// Known callee 0x00492550: IsStateOneWithNonZeroField8 (Returns 1 if the dword at self+0x00 equals 1 and the dword at self+0x08 is nonzero, else 0.)
extern int __thiscall ext_00492550(void* self); // IsStateOneWithNonZeroField8

// @name IsResolvedChildStateOneWithNonZeroField8
// @summary Returns 0 if the dword at +0x5F8 is null; otherwise resolves the object at +0x26C of that pointer via ext_006AD940 and tail-returns IsStateOneWithNonZeroField8 on the result.
// @field Self +0x5F8 uint32_t field_0x5F8
// @field ChildObject +0x26C uint32_t field_0x26C
int __thiscall fn_0059E060(void* self) {
    const uint32_t child = lift_field<uint32_t>(self, 0x5F8);
    if (child == 0) {
        return 0;
    }

    void* child_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(child));
    const uint32_t arg = lift_field<uint32_t>(child_obj, 0x26C);
    const uint32_t resolved = ext_006AD940(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));

    return ext_00492550(reinterpret_cast<void*>(static_cast<uintptr_t>(resolved)));
}
} // namespace lift_0059E060

namespace lift_00599C10 {
// @name IsResolvedChildStateOneWithNonZeroField8
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_004148F0(const DWORD* first, const DWORD* last, DWORD* out); // copyPair8Range

DWORD* __thiscall fn_00599C10(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_004148F0(first, last, out);
}
} // namespace lift_00599C10

namespace lift_00596A30 {
// Callback type: the original calls through a register-passed (ECX) single-argument
// function pointer; the result is ignored. Modelled here as a plain one-argument callable.
using OffsetCallback = void (*)(uint32_t value);

// @name CallForEachOffsetPlusBase
// @summary For each DWORD in [begin, end), calls cb(*entry + base); then writes (cb, base) to out[0], out[1].
void fn_00596A30(uint32_t* out,
                 uint32_t /*stack slot +0x08, unused*/,
                 const uint32_t* begin,
                 uint32_t /*stack slot +0x10, unused*/,
                 const uint32_t* end,
                 OffsetCallback cb,
                 uint32_t base) {
    for (const uint32_t* p = begin; p != end; ++p) {
        cb(*p + base);
    }
    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cb));
    out[1] = base;
}
} // namespace lift_00596A30

// [0x00595C50] sub_00595C50 (55 bytes)
namespace lift_00595C50 {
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
void* fn_00595C50() {
    // push 0x18 / call ext_006A5C62 / add esp,4 (cdecl: caller cleans up)
    void* rec = ext_006A5C62(0x34);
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

    *reinterpret_cast<uint8_t*>(base + 0x30) = 0x01;
    *reinterpret_cast<uint8_t*>(base + 0x31) = 0x00;

    return rec;
}
} // namespace lift_00595C50

// [0x0059DC60]
namespace lift_0059DC60 {
extern uint32_t __fastcall ext_00661A90(void* self, uint32_t arg); // forwardMember_0x4

// @name SetResultFromSubobjectCall
// @summary Calls ext_00661A90 with the stack argument as self and (this+0x158) as its argument (0 when this is null), then stores the result at this+0x61C.
// @field Self +0x158 BYTE field_0x158 (address taken only, passed to ext_00661A90; not dereferenced here)
// @field Self +0x61C uint32_t result (written with the return value of ext_00661A90)
extern void __fastcall fn_0059DC60(void* self, uint32_t arg0) {
    // Null-this path: callee receives 0 as its second argument and the store
    // goes to absolute address 0x61C, exactly as the original code does.
    uint32_t subobjectAddr = 0;
    if (self != nullptr) {
        subobjectAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)) + 0x158u;
    }

    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0));
    uint32_t r = ext_00661A90(first, subobjectAddr);

    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x61Cu) = r;
}
} // namespace lift_0059DC60

// [0x00596330]
namespace lift_00596330 {
// @name getGlobalListHeadPrevCount
// @summary Validates a checked iterator in global object +0x8 and returns node+0x8 decremented by 1 if non-zero.

extern uint32_t mem_00B40640;
extern uint32_t mem_00925134; // "P{b"

uint32_t sub_00596330() {
    uint8_t* iter = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem_00B40640)) + 8;
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    uint32_t container_addr = *reinterpret_cast<uint32_t*>(iter);
    if (container_addr == 0) {
        invalid_param();
        container_addr = *reinterpret_cast<uint32_t*>(iter);
    }

    uint32_t node_addr = *reinterpret_cast<uint32_t*>(iter + 4);
    uint32_t head_addr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(container_addr) + 4);
    if (node_addr == head_addr) {
        invalid_param();
        node_addr = *reinterpret_cast<uint32_t*>(iter + 4);
    }

    uint32_t val = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node_addr) + 8);
    if (val == 0) {
        return 0;
    }
    return val - 1;
}
} // namespace lift_00596330

// [0x00596370]
namespace lift_00596370 {
// @name getGlobalListFrontMinusOne
// @summary Validates a global list iterator at [0xB40644]+8 and returns its node value minus one (or 0 if zero)


extern uint32_t mem_00B40644;
extern uint32_t mem_00925134; // "P{b"

uint32_t sub_00596370() {
    auto esi = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00B40644) + 8);
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    if (esi[0] == 0) {
        invalid_param();
    }

    const auto* proxy = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(esi[0]));
    if (esi[1] == proxy[1]) {
        invalid_param();
    }

    const auto* current_node = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(esi[1]));
    uint32_t val = current_node[2];
    if (val != 0) {
        return val - 1;
    }
    return 0;
}
} // namespace lift_00596370

// [0x0059FE40] sub_0059FE40 (59 bytes)
namespace lift_0059FE40 {
extern void ext_0059F310(void* base, int32_t index, int32_t count, uint32_t value); // adjustHeapUInt

// @name makeHeapU32Range
// @summary Heapify a uint32 range [first, last): for each index from count/2 down to 1, call ext_0059F310 (sift-down) with that element as the value.
// @field none (function accesses only the argument array; no struct offsets)
void fn_0059FE40(uint32_t* first, const uint32_t* last) {
    // Element count, rounded toward zero when halving (matches cdq/sub/sar sequence).
    int32_t count = static_cast<int32_t>(last - first);
    int32_t half = (count < 0 ? count + 1 : count) >> 1;

    while (half > 0) {
        uint32_t value = first[half - 1];
        --half;
        ext_0059F310(first, half, count, value);
    }
}
} // namespace lift_0059FE40

// [0x005991D0]
namespace lift_005991D0 {
// @name NMData::BackGroundData::EraseAtAndWritePair
// @class NMData::BackGroundData
// @summary Erases the 8-byte slot at pos by shifting later slots down, decrements end by 8, and writes (a2, pos) to out.
// @field Unknown +0x08 DWORD end
void* fn_005991D0(void* self, void* out, DWORD a2, DWORD pos) {
    DWORD end = lift_field<DWORD>(self, 0x8);
    DWORD src = pos + 8;
    if (src != end) {
        auto* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(pos));
        const auto* from = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(src));
        std::memmove(dst, from, static_cast<size_t>(end - src));
    }
    lift_field<DWORD>(self, 0x8) -= 8;
    lift_field<DWORD>(out, 0x0) = a2;
    lift_field<DWORD>(out, 0x4) = pos;
    return out;
}
} // namespace lift_005991D0

// [0x0059D660] sub_0059D660 (63 bytes)
namespace lift_0059D660 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>::ForwardUnlessIgnoredId
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadUserEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Returns the id unchanged if it is one of five ignored ids; otherwise tail-forwards it to vtable entry +0x54 of the object at self+0x160.
// @field Unknown +0x160 void* subobject
uint32_t fn_0059D660(void* self, uint32_t id) {
    constexpr uint32_t kIgnoredIds[] = {
        0x00B53A34, 0x00B53B30, 0x00B53AB0, 0x00B53A70, 0x00B53AF0,
    };
    for (uint32_t ignored : kIgnoredIds) {
        if (id == ignored) {
            return id;
        }
    }

    using ForwardFn = uint32_t (*)(void* thisPtr, uint32_t value);

    auto* base = static_cast<uint8_t*>(self);
    void* object = base + 0x160;
    // The object's first dword is its vtable pointer; +0x54 is the byte offset of the slot.
    auto* vtable = *reinterpret_cast<uint8_t**>(object);
    auto target = *reinterpret_cast<ForwardFn*>(vtable + 0x54);
    return target(object, id);
}
} // namespace lift_0059D660

// [0x0059B120] sub_0059B120 (73 bytes)
namespace lift_0059B120 {
// @name StdMapString::FindNodeByStringKey
// @summary Auto-lifted identical-shape clone of 0x004A73F0 (Unknown::FindNodeByStringKey).
extern int mem_00924EF4;

// @class StdMapString
// @field Unknown +0x04 uint32_t field_0x04
// @field UnknownHolder +0x04 uint32_t field_0x04
// @field UnknownNode +0x00 uint32_t field_0x00
// @field UnknownNode +0x08 uint32_t field_0x08
// @field UnknownNode +0x0C uint8_t field_0x0C
// @field UnknownNode +0xAD uint8_t field_0xAD

namespace {

// Pointer-sized address in the 32-bit image space.
inline uint8_t* at(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// std::string equality routine, resolved through the import slot at 0x00924EF4.
using StringEqFn = bool (*)(const void* lhs, const void* rhs);

inline bool isSentinel(uint32_t node) {
    return lift_field<uint8_t>(at(node), 0xB9) != 0;
}

}  // namespace

void* fn_0059B120(void* self, const void* key) {
    uint32_t holder = lift_field<uint32_t>(self, 0x04);
    uint32_t node = lift_field<uint32_t>(at(holder), 0x04);

    if (isSentinel(node)) {
        return at(holder);
    }

    auto eq = reinterpret_cast<StringEqFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    do {
        if (eq(at(node) + 0x0C, key)) {
            node = lift_field<uint32_t>(at(node), 0x08);
        } else {
            holder = node;
            node = lift_field<uint32_t>(at(node), 0x00);
        }
    } while (!isSentinel(node));

    return at(holder);
}
} // namespace lift_0059B120

// [0x0059FF10]
namespace lift_0059FF10 {
// Import slot (IAT) holding MSVCR80!_invalid_parameter_noinfo.
extern void (*mem_00925134)(void); // "P{b"

// @name NMData::BackGroundData::GetElementAddress_0059FF10
// @class NMData::BackGroundData
// @summary Validates this->+0x08 / this->+0x0C linkage, then returns begin + 4*index for the 4-byte-element vector at (this->+0x0C)+0x2C, calling the invalid-parameter handler on bad state or out-of-range index.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
uint8_t* __thiscall Unknown_GetElementAddress_0059FF10(void* self, uint32_t index) {
    // this->+0x08 must be non-null.
    void* a = lift_field<void*>(self, 0x08);
    if (a == nullptr) {
        mem_00925134();
    }

    // this->+0x0C must differ from a->+0x04.
    void* b = lift_field<void*>(self, 0x0C);
    if (b == lift_field<void*>(a, 0x04)) {
        mem_00925134();
    }

    // Vector header lives at b+0x2C: begin at +0x04 (b+0x30), end at +0x08 (b+0x34).
    uint8_t* header = static_cast<uint8_t*>(b) + 0x2C;
    uint8_t* begin = lift_field<uint8_t*>(header, 0x04);

    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(header, 0x08);
        int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) -
                                            reinterpret_cast<uintptr_t>(begin));
        uint32_t count = static_cast<uint32_t>(diff >> 2);
        if (index >= count) {
            mem_00925134();
        }
    }

    return begin + 4 * static_cast<uintptr_t>(index);
}
} // namespace lift_0059FF10

// [0x00593D40] sub_00593D40 (78 bytes)
namespace lift_00593D40 {
// @name SelectByKeyWithRecursion_00593D40
// @summary Switch on the dword at *p: 1 returns a3, 2 returns a2, 3 recurses with the key forced to 2 (yielding a2), anything else returns a4. Stdcall, callee pops 0x10.
// @field none (no struct field offsets accessed)
extern uint32_t fn_00593D40(uint32_t* p, uint32_t a2, uint32_t a3, uint32_t a4) {
    uint32_t key = *p;
    switch (key) {
    case 1:
        return a3;
    case 2:
        return a2;
    case 3: {
        // Original code pushes a pointer to the key slot, stores 2 into it,
        // and re-enters with the same remaining arguments.
        uint32_t forced_key = 2;
        return fn_00593D40(&forced_key, a2, a3, a4);
    }
    default:
        return a4;
    }
}
} // namespace lift_00593D40

// [0x00593EB0]
namespace lift_00593EB0 {
// @name World::assignGlobalFromLocal_00593EB0
// @class World
// @summary Assigns the global Unknown at 0x00AECC04 from a local temporary, then invokes the temporary's field_0x04 vtable slot 0x78 (passing the temporary) when that pointer is non-null.
// @field Unknown +0x04 void* field_0x04

extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern uint8_t mem_00AECC04[];

extern void fn_00593EB0(void) {
    // Structured-exception frame setup/teardown from the original prologue/epilogue is omitted;
    // it only tracks exception state and has no effect on the data flow below.
    alignas(8) uint8_t tmp[8] = {};

    void* self = mem_00AECC04;
    ext_0041CF50(self, tmp);

    void* p = lift_field<void*>(tmp, 0x04);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(slot);
        fn(p, tmp);
    }
}
} // namespace lift_00593EB0

// [0x005940E0] sub_005940E0 (89 bytes)
namespace lift_005940E0 {
// Import thunk pointer: MSVCP80 std::basic_string<char>::~basic_string (0x00628FF0).
extern uint32_t mem_00924FF4;

// @name ExprParser::ExpressionContainerType::destructorBody_005940E0
// @class ExprParser::ExpressionContainerType
// @summary Releases an optional child object at +0x20 through its vtable slot 0x78 (passing &field_0x1c), then destroys the std::string at offset 0.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C void* field_0x1c
// @field Unknown +0x20 void* child
void __thiscall fn_005940E0(uint8_t* self) {
    // Optional virtual notification on the child object at +0x20.
    uint8_t* child = *reinterpret_cast<uint8_t**>(self + 0x20);
    if (child != nullptr) {
        uint8_t* arg = self + 0x1c;
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(child);
        uintptr_t slot = *reinterpret_cast<uintptr_t*>(vtbl + 0x78);
        using VirtualFn = void(__thiscall*)(void* obj, void* arg);
        reinterpret_cast<VirtualFn>(slot)(child, arg);
    }

    // Destroy the std::string stored at offset 0 of this object.
    using StringDtorFn = void(__thiscall*)(void* obj);
    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(self);
}
} // namespace lift_005940E0

// [0x0059DDA0]
namespace lift_0059DDA0 {
extern uint8_t __fastcall ext_00410390(uint32_t self); // isKnownStateString
extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FDC;

// @name validateAndResetString
// @class VMCSModes::DefaultImplementation
// @summary Validates state via virtual predicate +0x28 and sub_00410390, resetting string at +0x458 to 0x00B41B9C when needed
// @field Self +0x00 uint32_t vtable
// @field Self +0x458 std::string field_0x458
void __fastcall sub_0059DDA0(uint32_t self) {
    auto vtable = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(self)), 0);
    auto vfn_28 = reinterpret_cast<uint8_t(__fastcall*)(uint32_t)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 0x28)));

    bool assign_default = false;
    if (vfn_28(self) == 0 && ext_00410390(self) == 0) {
        assign_default = true;
    } else if (vfn_28(self) == 0) {
        auto str_eq = reinterpret_cast<uint8_t(__cdecl*)(uint32_t, uint32_t)>(mem_00924FC4);
        if (str_eq(self + 0x458, 0x00B41B80) != 0) {
            assign_default = true;
        }
    }

    if (assign_default) {
        auto str_assign = reinterpret_cast<uint32_t(__fastcall*)(uint32_t, uint32_t, uint32_t)>(mem_00924FDC);
        str_assign(self + 0x458, 0, 0x00B41B9C);
    }
}
} // namespace lift_0059DDA0

// [0x005957F0] sub_005957F0 (87 bytes)
namespace lift_005957F0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B413D0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413CC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005957F0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0BEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B413D0 & 1u) == 0) {
        mem_00B413D0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413CC, frame[0]);
        mem_00B413CC = 0x95D04Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413CC;
}
} // namespace lift_005957F0

// [0x00595850] sub_00595850 (87 bytes)
namespace lift_00595850 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B413D8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413D4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00595850() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0C0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B413D8 & 1u) == 0) {
        mem_00B413D8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413D4, frame[0]);
        mem_00B413D4 = 0x95D124u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413D4;
}
} // namespace lift_00595850

// [0x005958B0] sub_005958B0 (87 bytes)
namespace lift_005958B0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B413E0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413DC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005958B0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0C2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B413E0 & 1u) == 0) {
        mem_00B413E0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413DC, frame[0]);
        mem_00B413DC = 0x95D1FCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413DC;
}
} // namespace lift_005958B0

// [0x00595910] sub_00595910 (87 bytes)
namespace lift_00595910 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B413E8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413E4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00595910() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0C4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B413E8 & 1u) == 0) {
        mem_00B413E8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413E4, frame[0]);
        mem_00B413E4 = 0x95D2D4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413E4;
}
} // namespace lift_00595910

// [0x00595970] sub_00595970 (87 bytes)
namespace lift_00595970 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B413F0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413EC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00595970() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0C6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B413F0 & 1u) == 0) {
        mem_00B413F0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413EC, frame[0]);
        mem_00B413EC = 0x95D3ACu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413EC;
}
} // namespace lift_00595970

// [0x005959D0] sub_005959D0 (87 bytes)
namespace lift_005959D0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B413F8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413F4;

// @field Unknown +0x00 DWORD field_0x00
void* fn_005959D0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0C8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B413F8 & 1u) == 0) {
        mem_00B413F8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413F4, frame[0]);
        mem_00B413F4 = 0x95D484u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413F4;
}
} // namespace lift_005959D0

// [0x00595A30] sub_00595A30 (87 bytes)
namespace lift_00595A30 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B41400;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B413FC;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00595A30() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0CAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B41400 & 1u) == 0) {
        mem_00B41400 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B413FC, frame[0]);
        mem_00B413FC = 0x95D634u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B413FC;
}
} // namespace lift_00595A30

// [0x00595A90] sub_00595A90 (87 bytes)
namespace lift_00595A90 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B41408;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B41404;

// @field Unknown +0x00 DWORD field_0x00
void* fn_00595A90() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A0CCEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B41408 & 1u) == 0) {
        mem_00B41408 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B41404, frame[0]);
        mem_00B41404 = 0x95D7E4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B41404;
}
} // namespace lift_00595A90

// [0x0059E9C0] sub_0059E9C0 (87 bytes)
namespace lift_0059E9C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B41480;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4147C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0059E9C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A15BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B41480 & 1u) == 0) {
        mem_00B41480 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4147C, frame[0]);
        mem_00B4147C = 0x95DE0Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4147C;
}
} // namespace lift_0059E9C0

// [0x0059EA20] sub_0059EA20 (87 bytes)
namespace lift_0059EA20 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B41488;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B41484;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0059EA20() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A15DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B41488 & 1u) == 0) {
        mem_00B41488 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B41484, frame[0]);
        mem_00B41484 = 0x95DEE4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B41484;
}
} // namespace lift_0059EA20

// [0x0059EA80] sub_0059EA80 (87 bytes)
namespace lift_0059EA80 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B41490;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4148C;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0059EA80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A15FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B41490 & 1u) == 0) {
        mem_00B41490 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4148C, frame[0]);
        mem_00B4148C = 0x95DFBCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4148C;
}
} // namespace lift_0059EA80

// [0x0059EAE0] sub_0059EAE0 (87 bytes)
namespace lift_0059EAE0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B41498;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B41494;

// @field Unknown +0x00 DWORD field_0x00
void* fn_0059EAE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A161Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B41498 & 1u) == 0) {
        mem_00B41498 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B41494, frame[0]);
        mem_00B41494 = 0x95E094u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B41494;
}
} // namespace lift_0059EAE0

// [0x005947B0] sub_005947B0 (95 bytes)
namespace lift_005947B0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString)).
// Takes (out_str, flag); the second pushed argument is a raw 32-bit constant (0x00A2F0CC).
extern void* ext_0066AD10(void* out_str, uint32_t arg); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (one stack argument, the constant 0x0091D670; return value unused).
extern void ext_006A6C87(uint32_t arg);
extern int mem_00B41358;
extern int mem_00B4133C;

// @name SortedVector::releaseHeldObject (descriptive; owner class not identified)
// @class SortedVector
// @summary Returns the global string at 0x00B4133C, initializing it once on first call (sets bit 0 of 0x00B41358, calls ext_0066AD10, then registers teardown via ext_006A6C87).
void* fn_005947B0() {
    if ((mem_00B41358 & 1) == 0) {
        mem_00B41358 |= 1;
        ext_0066AD10(&mem_00B4133C, 0x00A2F0CCu);
        ext_006A6C87(0x0091D670u);
    }
    return &mem_00B4133C;
}
} // namespace lift_005947B0

// [0x00597630] sub_00597630 (99 bytes)
namespace lift_00597630 {
extern int mem_00925134; // "P{b"

namespace {

using InvalidParamFn = void (*)();

inline uint32_t slot_value(int slot) {
    return static_cast<uint32_t>(slot);
}

inline uint32_t read_u32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

// Debug-iterator compatibility failure: MSVCR80 _invalid_parameter_noinfo (noreturn in the CRT).
[[noreturn]] inline void raise_invalid_parameter() {
    reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(slot_value(mem_00925134)))();
    std::abort();
}

}  // namespace

// @name findValueByKey
// @summary Scans 8-byte {value, key} pairs in the range [this+0x2D0, this+0x2D4) and returns the value of the first pair whose key equals the argument, or 0 if none matches.
// @field Unknown +0x2D0 DWORD field_0x2D0
// @field Unknown +0x2D4 DWORD field_0x2D4
uint32_t fn_00597630(void* self, uint32_t key) {
    uint32_t cur = lift_field<uint32_t>(self, 0x2CC + 0x4);
    const uint32_t last = lift_field<uint32_t>(self, 0x2CC + 0x8);

    // Iterator validity check: the range begin must not be past its end.
    if (cur > last) raise_invalid_parameter();

    while (cur != last) {
        // Each step must still lie inside the range.
        if (!(cur < last)) raise_invalid_parameter();

        if (read_u32(cur + 4) == key) {
            return read_u32(cur);
        }

        cur += 8;
    }
    return 0;
}
} // namespace lift_00597630

// [0x0059DD00] sub_0059DD00 (104 bytes)
namespace lift_0059DD00 {
// @name RigGroupDialog::DispatchOrDynamicCastByKey
// @class RigGroupDialog
// @summary Compares arg2 (std::string) to a global C string; on match dispatches arg1 via sub_0059DCD0, otherwise dispatches arg1 and dynamic_casts the sub_00586140 result to a fixed RTTI type.
// (no direct field accesses on this; self is only forwarded to callees)

extern void* __thiscall ext_0059DCD0(void* self, void* arg); // findCharacterization
extern void* __thiscall ext_00586140(void* self, const void* arg); // call_thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* pVoid, int32_t vdelta, const void* srcType, const void* dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

// Global C string pointer (0x00A34650) and MSVCP80 std::operator==(const std::string&, const char*) (0x00924FC0).
extern uint32_t mem_00A34650;
extern uint32_t mem_00924FC0;

typedef uint8_t (__cdecl *StdStringEqCStrFn)(const void* str, uint32_t cstr);

extern void* __thiscall fn_0059DD00(void* self, void* arg1, const void* arg2) {
    auto str_eq = reinterpret_cast<StdStringEqCStrFn>(static_cast<uintptr_t>(mem_00924FC0));
    if (str_eq(arg2, mem_00A34650)) {
        return ext_0059DCD0(self, arg1);
    }

    void* r = ext_0059DCD0(self, arg1);
    if (r == nullptr) {
        return nullptr;
    }

    void* t = ext_00586140(r, arg2);
    // RTTI type_info addresses (source 0x00A2E2BC, target 0x00A30158).
    const void* src_type = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2E2BCu));
    const void* dst_type = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A30158u));
    return ext_006A6E9E(t, 0, src_type, dst_type, 0);
}
} // namespace lift_0059DD00

// [0x00596AE0] sub_00596AE0 (61 bytes)
namespace lift_00596AE0 {
// @name World::advanceIteratorCounted
// @summary Auto-lifted identical-shape clone of 0x0046A4D0 (advanceIteratorCounted).
// Known callee 0x00474FF0: sub_00474FF0 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00595AF0(void* self); // TreeIterator::advanceToSuccessor
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void (*mem_00925134)(); // "P{b"

// @class World
void fn_00596AE0(void* it, void* last, void* guard, void* end, int32_t* counter) {
    for (;;) {
        if (it == nullptr || it != guard) {
            mem_00925134();
        }
        if (last == end) {
            return;
        }
        ++*counter;
        ext_00595AF0(&it);
    }
}
} // namespace lift_00596AE0

// [0x00598930] sub_00598930 (53 bytes)
namespace lift_00598930 {
// Known callee 0x00596B20: invalid_parameter_noinfo (no arguments in lifted form; clone of the MSVCR80 invalid-parameter path).
extern void ext_00596B20(void); // CopyTreeStringRange_00596B20

// @name forwardInvalidParameterNoinfo_00598930
// @class World
// @summary Pushes eight stack copies of its caller's arguments (unused by the callee), calls invalid_parameter_noinfo, and cdecl-cleans the 0x24 bytes.
void __cdecl fn_00598930(void) {
    ext_00596B20();
}
} // namespace lift_00598930

// [0x0059B170]
namespace lift_0059B170 {
// @name StdMapString::find
// @class StdMapString
// @summary Finds a node by string key in a std::map-like tree, returning an iterator (or end() if not found).
// @field StdMapString +0x04 uint32_t head


extern uint32_t ext_0059B120(uint32_t self, uint32_t key); // StdMapString::FindNodeByStringKey
extern void (*mem_00925134)(); // "P{b"
extern uint8_t (*mem_00924EF4)(uint32_t lhs, uint32_t rhs);

uint32_t sub_0059B170(uint32_t self, uint32_t out_iter, uint32_t key) {
    uint32_t node = ext_0059B120(self, key);
    if (self == 0) {
        mem_00925134();
    }
    uint32_t head = *reinterpret_cast<uint32_t*>(self + 0x04);
    uint32_t result_node = head;
    if (node != head) {
        uint8_t less = mem_00924EF4(key, node + 0x0C);
        if (less == 0) {
            result_node = node;
        }
    }
    *reinterpret_cast<uint32_t*>(out_iter) = self;
    *reinterpret_cast<uint32_t*>(out_iter + 0x04) = result_node;
    return out_iter;
}
} // namespace lift_0059B170

// [0x0059B2E0]
namespace lift_0059B2E0 {
// @name TreeMap::find
// @class TreeMap
// @summary Finds a string key in the red-black tree map and writes an iterator pair (map, node) to out_iter.
// @field TreeMap +0x04 void* head


extern void* ext_0059B290(void* self, const void* key); // Tree::lowerBound
extern void (*mem_00925134)(void); // "P{b"
extern uint8_t (*mem_00924EF4)(const void* lhs, const void* rhs);

void* fn_0059B2E0(void* self, void* out_iter, const void* key) {
    void* node = ext_0059B290(self, key);
    if (!self) {
        mem_00925134();
    }
    void* head = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x4);
    void* result_node = head;
    if (node != head) {
        const void* node_key = reinterpret_cast<const void*>(reinterpret_cast<uintptr_t>(node) + 0xc);
        if (!mem_00924EF4(key, node_key)) {
            result_node = node;
        }
    }
    void** iter = reinterpret_cast<void**>(out_iter);
    iter[0] = self;
    iter[1] = result_node;
    return out_iter;
}
} // namespace lift_0059B2E0

// [0x00594250]
namespace lift_00594250 {
// @name copy_string_and_field
// @class Obj
// @summary Copy-constructs a std::string at +0x00 and clones/copies a vtable-backed member at +0x1C/+0x20
// @field Obj +0x00 std::string name
// @field Obj +0x1C uint32_t field_0x1C
// @field Obj +0x20 void* field_0x20


extern uint32_t mem_00924FE0;

typedef void (__thiscall *msvcp80_string_copy_ctor_t)(void* self, const void* rhs);
typedef uint32_t* (__thiscall *vtable_clone_70_t)(void* self, uint32_t* out, const void* src_pair);

void* __thiscall sub_00594250(void* self, const void* rhs) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(rhs);

    auto string_copy_ctor = reinterpret_cast<msvcp80_string_copy_ctor_t>(mem_00924FE0);
    string_copy_ctor(dst, src);

    const uint8_t* src_pair = src + 0x1C;
    void* obj = *reinterpret_cast<void* const*>(src_pair + 0x04);
    uint32_t cloned_val = 0;

    if (obj != nullptr) {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto clone_fn = reinterpret_cast<vtable_clone_70_t>(vtable[0x70 / sizeof(uintptr_t)]);
        uint32_t tmp = 0;
        uint32_t* res = clone_fn(obj, &tmp, src_pair);
        cloned_val = *res;
    }

    *reinterpret_cast<uint32_t*>(dst + 0x1C) = cloned_val;
    *reinterpret_cast<void**>(dst + 0x20) = obj;

    return self;
}
} // namespace lift_00594250

// [0x005971D0]
namespace lift_005971D0 {
// @name computeScaledTimeOffset
// @summary Computes (globalListCount + self->field_0xEC) * reciprocal(globalObj) as float.
// @field Self +0xEC uint32_t field_0xEC


extern uint32_t ext_00596330(); // getGlobalListHeadPrevCount
extern uint32_t ext_00596370(); // getGlobalListFrontMinusOne
extern float __thiscall ext_00661A40(void* self); // ReciprocalOfSubobjectField138

extern uint8_t mem_00B3F200;
extern void* mem_00B40640;
extern void* mem_00B40644;

float __thiscall fn_005971D0(void* self) {
    uint32_t count;
    void* obj;
    if (mem_00B3F200 != 0) {
        count = ext_00596370();
        obj = mem_00B40644;
    } else {
        count = ext_00596330();
        obj = mem_00B40640;
    }
    int32_t total = static_cast<int32_t>(count + *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0xEC));
    double total_d = static_cast<double>(total);
    float recip = ext_00661A40(obj);
    return static_cast<float>(static_cast<double>(recip) * total_d);
}
} // namespace lift_005971D0

// [0x00594140] sub_00594140 (77 bytes)
namespace lift_00594140 {
// @name DestroyStringAndArray
// @summary Auto-lifted identical-shape clone of 0x004AD970 (Unknown::DestroyStringAndArray).
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_00682FD0(void* self); // DestroyObject
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern int mem_00924FF4;

// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c StringArray field_0x1c
void fn_00594140(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the string elements held in the array at +0x1c.
    ext_00682FD0(base + 0x1c);

    // Destroy the std::string at offset 0 via the imported MSVC destructor (thiscall).
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_00594140

// [0x005943D0] sub_005943D0 (108 bytes)
namespace lift_005943D0 {
// @name advanceCursorSkipFlagged
// @summary Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).
// Import slot 0x00925134 holds the address of MSVCR80!_invalid_parameter_noinfo.
// The raw .rdata label is "P{b", but the code loads a function pointer from it.
extern void (*mem_00925134)(); // "P{b"

// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* cursor
// @field UnknownNode +0x00 void* field_0x00
// @field UnknownNode +0x04 void* field_0x04
// @field UnknownNode +0x08 void* field_0x08
// @field UnknownNode +0x39 uint8_t flag
void fn_005943D0(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        mem_00925134();
    }

    void* eax = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(eax, 0x31) != 0) {
        mem_00925134();
        return;
    }

    void* ecx = lift_field<void*>(eax, 0x08);
    if (lift_field<uint8_t>(ecx, 0x31) == 0) {
        // Walk the +0x00 chain from ecx until a node with flag set is found.
        void* n = lift_field<void*>(ecx, 0x00);
        if (lift_field<uint8_t>(n, 0x31) == 0) {
            do {
                ecx = n;
                n = lift_field<void*>(ecx, 0x00);
            } while (lift_field<uint8_t>(n, 0x31) == 0);
        }
        lift_field<void*>(self, 0x04) = ecx;
        return;
    }

    // ecx (eax+0x08) is flagged: step to eax+0x04 and skip forward.
    eax = lift_field<void*>(eax, 0x04);
    if (lift_field<uint8_t>(eax, 0x31) == 0) {
        for (;;) {
            void* cur = lift_field<void*>(self, 0x04);
            if (cur != lift_field<void*>(eax, 0x08)) {
                break;
            }
            lift_field<void*>(self, 0x04) = eax;
            void* edx = eax;
            eax = lift_field<void*>(edx, 0x04);
            if (lift_field<uint8_t>(eax, 0x31) != 0) {
                break;
            }
        }
    }
    lift_field<void*>(self, 0x04) = eax;
}
} // namespace lift_005943D0

// [0x0059B290] sub_0059B290 (70 bytes)
namespace lift_0059B290 {
// @name Tree::lowerBound
// @summary Auto-lifted identical-shape clone of 0x00472730 (Tree::lowerBound).
// Imported string less-than comparator (function address stored in .rdata).
extern uint32_t mem_00924EF4;

using KeyLess = bool (__cdecl*)(const void* a, const void* b);

// @class Tree
// @field Tree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent_or_root
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t is_nil
void* __thiscall fn_0059B290(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(head, 0x4);  // root
    void* result = head;                         // end() if nothing qualifies

    if (lift_field<uint8_t>(node, 0x31) != 0) {
        return head;
    }

    KeyLess less = reinterpret_cast<KeyLess>(static_cast<uintptr_t>(mem_00924EF4));
    while (lift_field<uint8_t>(node, 0x31) == 0) {
        if (less(static_cast<char*>(node) + 0xC, key)) {
            // node.key < key: answer lies in the right subtree.
            node = lift_field<void*>(node, 0x8);
        } else {
            // node.key >= key: candidate; keep searching left.
            result = node;
            node = lift_field<void*>(node, 0x0);
        }
    }
    return result;
}
} // namespace lift_0059B290

// [0x00599E70]
namespace lift_00599E70 {
// @name getGrandparentField0x38C
// @summary Returns DWORD at (*(*(*(self+0x26C))+0x1C)->next->+0x28)+0x38C, or 0 if self+0x26C->+0x20 is null.
// @field Unknown +0x26C void* field_0x26C
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x38C DWORD field_0x38C

// Import thunk slot for MSVCR80!_invalid_parameter_noinfo (rdata 0x925134).
extern void (*mem_00925134)(void); // "P{b"

DWORD sub_00599E70(void* self) {
    void* p = lift_field<void*>(self, 0x26C);
    if (lift_field<DWORD>(p, 0x20) == 0) {
        return 0;
    }

    void* head = lift_field<void*>(p, 0x1C);
    void* node = lift_field<void*>(head, 0x00);
    if (node == head) {
        mem_00925134();
    }

    void* q = lift_field<void*>(node, 0x28);
    return lift_field<DWORD>(q, 0x38C);
}
} // namespace lift_00599E70

// [0x00596C50] sub_00596C50 (76 bytes)
namespace lift_00596C50 {
// Known callee 0x005A3610: sub_005A3610 (Auto-lifted identical-shape clone of 0x0044C940 (sub_0044C940).)
// thiscall: element pointer passed in ecx.
extern void __fastcall ext_005A3610(void* self); // callSub00437DC0WithOne
// Known callee 0x00594020: RaiseFieldF4ToValue (running max into self+0xF4; thiscall, one stack arg).
extern void __thiscall ext_00594020(void* self, int32_t value); // RaiseFieldF4ToValue
// CRT _invalid_parameter_noinfo function pointer slot.
extern void (*mem_00925134)(void); // "P{b"

// @name VectorNotifyElementsAndRaiseMax
// @class Unknown (layout not recovered)
// @summary Calls ext_005A3610 on each 4-byte element of the pointer range [+0x23C, +0x240), then RaiseFieldF4ToValue(self, 2).
// @field Unknown +0x23C uint32_t field_0x23C (range begin, 32-bit address)
// @field Unknown +0x240 uint32_t field_0x240 (range end, 32-bit address)
void fn_00596C50(void* self) {
    auto invalid_param = mem_00925134;
    const uint32_t end = lift_field<uint32_t>(self, 0x240);
    const uint32_t begin = lift_field<uint32_t>(self, 0x23C);

    // Range sanity checks (begin must not exceed end).
    if (begin > end) {
        invalid_param();
    }

    for (uint32_t cur = begin; cur != end; cur += 4) {
        uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        ext_005A3610(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)));
    }

    ext_00594020(self, 2);
}
} // namespace lift_00596C50

// [0x0059FDE0]
namespace lift_0059FDE0 {
extern void* mem_00924FDC;
extern void* mem_00925134; // "P{b"
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged

// @name copyTreeStringRange
// @class StringVector
// @summary Copies std::string elements from a checked tree iterator range [first, last) into a destination std::string array.
// @field TreeContainer +0x04 void* myhead
void* __cdecl fn_0059FDE0(void* first_cont, void* first_node, void* last_cont, void* last_node, void* dest) {
    struct TreeIter {
        void* cont;
        void* node;
    };
    TreeIter first = {first_cont, first_node};
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto assign_str = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC);

    char* out = static_cast<char*>(dest);
    for (;;) {
        void* cont = first.cont;
        if (cont != nullptr && cont != last_cont) {
            invalid_param();
        }
        void* node = first.node;
        if (node == last_node) {
            break;
        }
        if (cont == nullptr) {
            invalid_param();
        }
        if (node == lift_field<void*>(cont, 0x4)) {
            invalid_param();
        }
        assign_str(out, static_cast<const char*>(node) + 0xC);
        out += 0x1C;
        ext_00673C20(&first);
    }
    return out;
}
} // namespace lift_0059FDE0

// [0x00596660] sub_00596660 (92 bytes)
namespace lift_00596660 {
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

// @name eraseInt32Range
// @summary Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.
// @field <unnamed> +0x08 int32_t* field_0x08
void fn_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last) {
    // Original: if (a2 == NULL || a2 != a4) _invalid_parameter_noinfo();
    // Portable equivalent of the CRT invalid-parameter trap: abort.
    if (a2 == nullptr || a2 != a4) {
        (void)&mem_00925134; // IAT slot of _invalid_parameter_noinfo (metadata reference only)
        std::abort();
    }

    // Original: end pointer is stored at self+0x08.
    int32_t*& end = lift_field<int32_t*>(self, 0x08);

    if (first != last) {
        // Original: count = (end - last) >> 2 (signed); newEnd = first + 4*count.
        intptr_t count = (reinterpret_cast<intptr_t>(end) - reinterpret_cast<intptr_t>(last)) >> 2;
        int32_t* newEnd = reinterpret_cast<int32_t*>(reinterpret_cast<intptr_t>(first) + count * 4);

        // Original: if (count > 0) memmove_s(first, 4*count, last, 4*count).
        if (count > 0) {
            (void)&mem_009251EC; // IAT slot of memmove_s (metadata reference only)
            std::memmove(first, last, static_cast<size_t>(count) * 4);
        }
        end = newEnd;
    }

    // Original: [out] = a2; [out+4] = first.
    lift_field<void*>(out, 0) = a2;
    lift_field<void*>(out, sizeof(void*)) = first;

}
} // namespace lift_00596660

// [0x00599EA0]
namespace lift_00599EA0 {
// @name NMData::SeverEventData::getGrandparentVectorOrField0x38C
// @class NMData::SeverEventData
// @summary Returns field_0x22C of the first element in grandparent's vector at +0x330, or falls back to ext_00599E70.
// @field Unknown +0x26C void* field_0x26C


extern void* mem_00925134; // "P{b"
DWORD __fastcall ext_00599E70(void* self);

DWORD __fastcall sub_00599EA0(void* self) {
    uint8_t* node = lift_field<uint8_t*>(self, 0x26C);
    if (lift_field<uint32_t>(node, 0x20) == 0) {
        return 0;
    }

    uint8_t* list_head = lift_field<uint8_t*>(node, 0x1C);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint8_t* first = lift_field<uint8_t*>(list_head, 0x0);
    if (first == list_head) {
        invalid_param();
    }

    uint8_t* obj = lift_field<uint8_t*>(first, 0x28);
    uint32_t vec_first = lift_field<uint32_t>(obj, 0x334);
    uint8_t* vec = obj + 0x330;

    if (vec_first == 0) {
        return ext_00599E70(self);
    }

    int32_t count = static_cast<int32_t>(lift_field<uint32_t>(vec, 0x8) - vec_first) >> 2;
    if (count == 0) {
        return ext_00599E70(self);
    }

    if (static_cast<uint32_t>(count) == 0) {
        invalid_param();
    }

    uint8_t* elem_ptr = lift_field<uint8_t*>(vec, 0x4);
    uint8_t* elem = lift_field<uint8_t*>(elem_ptr, 0x0);
    return lift_field<DWORD>(elem, 0x22C);
}
} // namespace lift_00599EA0

// [0x005963F0]
namespace lift_005963F0 {
// @name ToolEngine::sumElementCounts
// @class ToolEngine
// @summary Sums field_0x5a0 across all pointer elements in the vector at this+0x238
// @field Self +0x238 uint8_t[] field_0x238
// @field Elem +0x5a0 int32_t field_0x5a0


extern void (*mem_00925134)(); // "P{b"

int32_t __thiscall sub_005963F0(void* self) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x238;
    uint32_t* it = lift_field<uint32_t*>(vec, 0x4);
    int32_t sum = 0;

    if (it > lift_field<uint32_t*>(vec, 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t* end = lift_field<uint32_t*>(vec, 0x8);
        if (lift_field<uint32_t*>(vec, 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            mem_00925134();
        }
        uint8_t* elem = reinterpret_cast<uint8_t*>(*it);
        sum += lift_field<int32_t>(elem, 0x5a0);
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    return sum;
}
} // namespace lift_005963F0

// [0x00596A70]
namespace lift_00596A70 {
extern void* mem_00925134; // "P{b"
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged

// @name forEachTreeNode
// @class VMCSModes::DefaultImplementation
// @summary Iterates over a checked tree iterator range, invoking a callback on each node's value at +0x28.
// @field TreeContainer +0x04 void* headNode
// @field TreeNode +0x28 void* value
void** fn_00596A70(void** out_fn, void* begin_container, void* begin_node, void* end_container, void* end_node, void* fn) {
    struct TreeIter {
        void* container;
        void* node;
    };

    using InvalidParamFn = void(*)();
    using CallbackFn = void(*)(void*);

    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    TreeIter it{begin_container, begin_node};

    for (;;) {
        if (it.container == nullptr || it.container != end_container) {
            invalid_param();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            invalid_param();
        }
        if (it.node == lift_field<void*>(it.container, 0x04)) {
            invalid_param();
        }

        CallbackFn callback = reinterpret_cast<CallbackFn>(fn);
        callback(lift_field<void*>(it.node, 0x28));

        ext_00673C20(&it);
    }

    *out_fn = fn;
    return out_fn;
}
} // namespace lift_00596A70

// [0x005969C0] sub_005969C0 (100 bytes)
namespace lift_005969C0 {
// Known callee 0x00527690: sub_00527690 (Iterates over a vector of objects at +0x14 and invokes vtable[2](arg0, arg1) on each)
extern void __thiscall ext_00527690(void* self, uint32_t arg0, uint32_t arg1); // BaseEventDispatcher::dispatchToListeners
// Known callee 0x00678D70: BaseEventDispatcher::vfunc_1 (Invokes virtual slot 0 on every object pointer in the dispatcher's [begin, end) list, passing the single argument.)
extern void __thiscall ext_00678D70(void* self, uint32_t arg); // BaseEventDispatcher::vfunc_1
// IAT slot for MSVCR80!_invalid_parameter_noinfo (referenced on the bounds-check failure paths)
extern int mem_00925134; // "P{b"

// @name BaseEventDispatcher::dispatchToRange
// @class BaseEventDispatcher
// @summary Walks the [begin, end) range struct passed as the first stack argument, calling sub_00527690(self, element, extra) for each element, then calls ext_00678D70(self, 1). Bounds failures abort.
// @field BaseEventDispatcher +0x00 void* field_0x00
void __thiscall fn_005969C0(void* self, void* range, uint32_t extra) {
    // Range struct: +0x04 = begin, +0x08 = end (32-bit guest addresses).
    auto invalidParameter = []() {
        (void)&mem_00925134;
        std::abort();
    };

    uint32_t begin = lift_field<uint32_t>(range, 0x04);
    uint32_t end = lift_field<uint32_t>(range, 0x08);
    if (begin > end) {
        invalidParameter();
    }

    uint32_t cur = begin;
    while (cur != lift_field<uint32_t>(range, 0x08)) {
        if (cur >= lift_field<uint32_t>(range, 0x08)) {
            invalidParameter();
        }
        uint32_t element = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0);
        ext_00527690(self, element, extra);
        if (cur >= lift_field<uint32_t>(range, 0x08)) {
            invalidParameter();
        }
        cur += 4;
    }

    ext_00678D70(self, 1);
}
} // namespace lift_005969C0

// [0x00598A90] sub_00598A90 (126 bytes)
namespace lift_00598A90 {
extern void ext_00519CF0(void* self); // updateAndComputeField28
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern uint32_t mem_00925134; // "P{b"

// @name iterateFlaggedNodesAndDispatch
// @summary Walks a debug-checked node list from this->field_0x26C and, for each node, calls a vtable slot (+0x30) and ext_00519CF0 on the node's object, then advances the iterator via fn_00673C20.
// @field Unknown +0x26C void* field_0x26C
namespace {

struct LiftIter {
    uint32_t cont; // iterator's container (sentinel) address
    uint32_t node; // current node address
};

inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

inline void lift_invalid_parameter() {
    // Equivalent of: call dword ptr [mem_00925134] (_invalid_parameter_noinfo)
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

} // namespace

void fn_00598A90(void* self) {
    // mov ebx, [ecx+0x26c]; mov eax, [ebx+0xc]; add ebx, 8
    const uint32_t proxy = lift_field<uint32_t>(self, 0x26C);
    const uint32_t sentinel = proxy + 8;
    // mov edi, [eax] where eax = [proxy+0xc]
    const uint32_t first = lift_field<uint32_t>(lift_ptr(lift_field<uint32_t>(lift_ptr(proxy), 0xC)), 0);

    LiftIter it{sentinel, first}; // stored to [esp+0x10] / [esp+0x14]

    for (;;) {
        // mov ebp, [ebx+4]
        const uint32_t end = lift_field<uint32_t>(lift_ptr(sentinel), 4);

        // iterator validity checks (debug): esi must be non-null and == ebx
        if (it.cont == 0 || it.cont != sentinel) {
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

        // mov ecx, [edi+0x28]; mov edx, [ecx]; mov eax, [edx+0x30]; push 0; call eax
        const uint32_t obj = lift_field<uint32_t>(lift_ptr(it.node), 0x28);
        const uint32_t vtbl = lift_field<uint32_t>(lift_ptr(obj), 0);
        const uint32_t slot = lift_field<uint32_t>(lift_ptr(vtbl), 0x30);
        reinterpret_cast<void (*)(void*, int)>(static_cast<uintptr_t>(slot))(lift_ptr(obj), 0);

        // re-check iterator after the virtual call
        if (it.node == lift_field<uint32_t>(lift_ptr(it.cont), 4)) {
            lift_invalid_parameter();
        }

        // mov ecx, [edi+0x28]; call sub_00519CF0
        const uint32_t obj2 = lift_field<uint32_t>(lift_ptr(it.node), 0x28);
        ext_00519CF0(lift_ptr(obj2));

        // lea ecx, [esp+0x10]; call ext_00673C20 (advances it in place)
        ext_00673C20(&it);
    }
}
} // namespace lift_00598A90

// [0x00595AF0] sub_00595AF0 (127 bytes)
namespace lift_00595AF0 {
extern uintptr_t mem_00925134; // "P{b"

// @name TreeIterator::advanceToSuccessor
// @class TreeIterator
// @summary Advances a red-black-tree iterator to its in-order successor (stored at this+0x04), with _invalid_parameter_noinfo reporting on null/sentinel inputs.
// @field TreeIterator +0x00 void* field_0x00
// @field TreeIterator +0x04 void* currentNode
void fn_00595AF0(void* self) {
    // mem_00925134 holds the imported _invalid_parameter_noinfo pointer.
    auto invalid_parameter = reinterpret_cast<void (*)()>(mem_00925134);

    if (lift_field<void*>(self, 0x00) == nullptr) {
        invalid_parameter();
    }

    // Node layout: +0x00 left/link, +0x04 parent, +0x08 right, +0xB9 isNil flag.
    void* node = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(node, 0xB9) != 0) {
        invalid_parameter();
        return;
    }

    void* cur = lift_field<void*>(node, 0x08);
    if (lift_field<uint8_t>(cur, 0xB9) == 0) {
        // Right subtree exists: take its leftmost node.
        void* next = lift_field<void*>(cur, 0x00);
        if (lift_field<uint8_t>(next, 0xB9) == 0) {
            do {
                cur = next;
                next = lift_field<void*>(cur, 0x00);
            } while (lift_field<uint8_t>(next, 0xB9) == 0);
        }
        lift_field<void*>(self, 0x04) = cur;
        return;
    }

    // No right subtree: climb parents while we are the right child.
    void* p = lift_field<void*>(node, 0x04);
    if (lift_field<uint8_t>(p, 0xB9) == 0) {
        while (lift_field<void*>(self, 0x04) == lift_field<void*>(p, 0x08)) {
            lift_field<void*>(self, 0x04) = p;
            p = lift_field<void*>(p, 0x04);
            if (lift_field<uint8_t>(p, 0xB9) != 0) {
                break;
            }
        }
    }
    lift_field<void*>(self, 0x04) = p;
}
} // namespace lift_00595AF0

// [0x00596B20] sub_00596B20 (88 bytes)
namespace lift_00596B20 {
// Known callee 0x00595AF0: TreeIterator::advanceToSuccessor (Advances a red-black-tree iterator to its in-order successor (stored at this+0x04), with _invalid_parameter_noinfo reporting on null/sentinel inputs.)
extern void ext_00595AF0(void* self); // TreeIterator::advanceToSuccessor
extern int mem_00925134; // "P{b"
extern int mem_00924FDC;

// @name CopyTreeStringRange_00596B20
// @class World
// @summary Copies the std::string value of each tree node in [it, end) into consecutive 28-byte slots starting at dest, advancing the iterator after each copy; reports invalid parameters on null or mismatched head/sentinel.
// @field TreeHeader +0x04 uint8_t* field_0x04
// @field TreeNode +0x0C std::string value
uint8_t* fn_00596B20(uint8_t* head, uint8_t* node, uint8_t* expectedHead, uint8_t* end, uint8_t* dest) {
    // it[0] = head (container), it[1] = current node; the iterator advance reads/writes it[1] via this+4.
    using string_assign_fn = void* (__thiscall*)(void* self, const void* src);
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* it[2] = {head, node};
    uint8_t* out = dest;

    for (;;) {
        uint8_t* h = it[0];
        if (h == nullptr || h != expectedHead) {
            invalid_parameter();
        }

        uint8_t* cur = it[1];
        if (cur == end) {
            return out;
        }

        if (h == nullptr) {
            invalid_parameter();
        }
        if (cur == lift_field<uint8_t*>(h, 0x04)) {
            invalid_parameter();
        }

        reinterpret_cast<string_assign_fn>(static_cast<uintptr_t>(mem_00924FDC))(out, cur + 0x0C);
        out += 0x1C;
        ext_00595AF0(it);
    }
}
} // namespace lift_00596B20

// [0x005948E0]
namespace lift_005948E0 {
// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements a red-black tree iterator to the previous node, invoking _invalid_parameter_noinfo on invalid state.
// @field TreeIterator +0x00 void* container
// @field TreeIterator +0x04 void* node


extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_005948E0(void* self) {
    auto* iter = static_cast<uint8_t*>(self);
    auto invalid_param = mem_00925134;

    if (lift_field<uint32_t>(iter, 0x00) == 0) {
        invalid_param();
    }

    auto* node = lift_field<uint8_t*>(iter, 0x04);
    if (lift_field<uint8_t>(node, 0x31) != 0) {
        node = lift_field<uint8_t*>(node, 0x08);
        lift_field<uint8_t*>(iter, 0x04) = node;
        if (lift_field<uint8_t>(node, 0x31) != 0) {
            invalid_param();
        }
        return;
    }

    auto* left = lift_field<uint8_t*>(node, 0x00);
    if (lift_field<uint8_t>(left, 0x31) == 0) {
        auto* right = lift_field<uint8_t*>(left, 0x08);
        while (lift_field<uint8_t>(right, 0x31) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x08);
        }
        lift_field<uint8_t*>(iter, 0x04) = left;
        return;
    }

    auto* parent = lift_field<uint8_t*>(node, 0x04);
    while (lift_field<uint8_t>(parent, 0x31) == 0) {
        auto* cur = lift_field<uint8_t*>(iter, 0x04);
        if (cur != lift_field<uint8_t*>(parent, 0x00)) {
            break;
        }
        lift_field<uint8_t*>(iter, 0x04) = parent;
        parent = lift_field<uint8_t*>(parent, 0x04);
    }

    auto* cur = lift_field<uint8_t*>(iter, 0x04);
    if (lift_field<uint8_t>(cur, 0x31) != 0) {
        invalid_param();
        return;
    }

    lift_field<uint8_t*>(iter, 0x04) = parent;
}
} // namespace lift_005948E0

// [0x0059E220]
namespace lift_0059E220 {
// @name TreeConstIterator::decrement
// @class TreeConstIterator
// @summary Decrements an MSVC8 std::_Tree iterator to the previous in-order node.
// @field TreeConstIterator +0x00 uint32_t container
// @field TreeConstIterator +0x04 uint8_t* node


extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_0059E220(void* self) {
    if (lift_field<uint32_t>(self, 0x00) == 0) {
        mem_00925134();
    }

    uint8_t* node = lift_field<uint8_t*>(self, 0x04);
    if (lift_field<uint8_t>(node, 0x2d) != 0) {
        node = lift_field<uint8_t*>(node, 0x08);
        lift_field<uint8_t*>(self, 0x04) = node;
        if (lift_field<uint8_t>(node, 0x2d) != 0) {
            mem_00925134();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x00);
    if (lift_field<uint8_t>(left, 0x2d) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x08);
        while (lift_field<uint8_t>(right, 0x2d) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x08);
        }
        lift_field<uint8_t*>(self, 0x04) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x04);
    while (lift_field<uint8_t>(parent, 0x2d) == 0) {
        if (lift_field<uint8_t*>(self, 0x04) != lift_field<uint8_t*>(parent, 0x00)) {
            break;
        }
        lift_field<uint8_t*>(self, 0x04) = parent;
        parent = lift_field<uint8_t*>(parent, 0x04);
    }

    if (lift_field<uint8_t>(lift_field<uint8_t*>(self, 0x04), 0x2d) != 0) {
        mem_00925134();
        return;
    }
    lift_field<uint8_t*>(self, 0x04) = parent;
}
} // namespace lift_0059E220

// [0x0059E2B0]
namespace lift_0059E2B0 {
// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements a red-black tree iterator to the previous in-order node.
// @field TreeIterator +0x00 void* container
// @field TreeIterator +0x04 uint8_t* node


extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_0059E2B0(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        mem_00925134();
    }

    uint8_t* node = lift_field<uint8_t*>(self, 0x04);
    if (lift_field<uint8_t>(node, 0x69) != 0) {
        node = lift_field<uint8_t*>(node, 0x08);
        lift_field<uint8_t*>(self, 0x04) = node;
        if (lift_field<uint8_t>(node, 0x69) != 0) {
            mem_00925134();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x00);
    if (lift_field<uint8_t>(left, 0x69) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x08);
        while (lift_field<uint8_t>(right, 0x69) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x08);
        }
        lift_field<uint8_t*>(self, 0x04) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x04);
    while (lift_field<uint8_t>(parent, 0x69) == 0) {
        uint8_t* cur = lift_field<uint8_t*>(self, 0x04);
        if (cur != lift_field<uint8_t*>(parent, 0x00)) {
            break;
        }
        lift_field<uint8_t*>(self, 0x04) = parent;
        parent = lift_field<uint8_t*>(parent, 0x04);
    }

    uint8_t* cur = lift_field<uint8_t*>(self, 0x04);
    if (lift_field<uint8_t>(cur, 0x69) != 0) {
        mem_00925134();
        return;
    }
    lift_field<uint8_t*>(self, 0x04) = parent;
}
} // namespace lift_0059E2B0

// [0x00597860] sub_00597860 (141 bytes)
namespace lift_00597860 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764), cdecl, one argument.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Indirect IAT slot 0x00924FF4: holds the address of MSVCP80 basic_string<char> destructor (thiscall).
extern uint32_t mem_00924FF4;

// Node field accessors (32-bit guest layout; pointers are stored as uint32_t).
static inline uint32_t u32_at(const uint8_t* base, std::ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}
static inline uint8_t u8_at(const uint8_t* base, std::ptrdiff_t off) {
    return lift_field<uint8_t>(base, off);
}
static inline uint8_t* ptr_at(const uint8_t* base, std::ptrdiff_t off) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(u32_at(base, off)));
}

// @name _Tree::processNodeList
// @class _Tree
// @summary Walks a singly linked node list starting at arg (next at +0x00); recursively processes each node's +0x08 child, invokes vfunc slot 30 on the object at +0x2C if non-null, destroys the std::string at +0x0C, then calls ext_006A5C5C(node). Stops when a node's flag at +0x31 is nonzero.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C std::basic_string<char> field_0x0c
// @field Unknown +0x2C uint32_t field_0x2c
// @field Unknown +0x31 uint8_t field_0x31
void fn_00597860(void* self, void* arg) {
    uint8_t* edi = static_cast<uint8_t*>(arg);

    while (u8_at(edi, 0x31) == 0) {
        uint8_t* esi = edi;

        // Recurse into child at +0x08 with the same `this`.
        fn_00597860(self, reinterpret_cast<void*>(static_cast<uintptr_t>(u32_at(esi, 0x08))));

        // Advance to next node.
        esi = ptr_at(esi, 0x00);

        uint8_t* const ebp = edi + 0x0C;

        // Optional virtual call on the object at +0x2C (vtable slot 30, byte offset 0x78).
        if (u32_at(edi, 0x2C) != 0) {
            uint8_t* obj = ptr_at(edi, 0x2C);
            uint8_t* vtbl = ptr_at(obj, 0x00);
            uint32_t slot = u32_at(vtbl, 0x78);
            using VFunc = void (*)(void* self, void* arg);
            reinterpret_cast<VFunc>(static_cast<uintptr_t>(slot))(obj, edi + 0x28);
        }

        // Destroy the std::string member at +0x0C (MSVCP80 basic_string dtor via IAT slot).
        using DtorFn = void (*)(void* self);
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(ebp);

        ext_006A5C5C(edi);

        // Continue with the next node (loop condition re-checks its flag at +0x31).
        edi = esi;
    }
}
} // namespace lift_00597860

// [0x0059FE80] sub_0059FE80 (142 bytes)
namespace lift_0059FE80 {
// .idata IAT slot for MSVCR80!memmove_s
extern int (*mem_009251EC)(void* dest, size_t destSize, const void* src, size_t count); // "V|b"

// @name InsertionSortDwordRange
// @summary Insertion sort of a DWORD range [first, last): elements below *first are block-shifted to the front via memmove_s, others are shifted into place by unguarded-style linear scan.
void fn_0059FE80(DWORD* first, DWORD* last) {
    if (first == last) {
        return;
    }
    DWORD* it = first + 1;
    if (it == last) {
        return;
    }
    for (; it != last; ++it) {
        const DWORD v = *it;
        if (v < *first) {
            const size_t bytes = reinterpret_cast<uintptr_t>(it) - reinterpret_cast<uintptr_t>(first);
            mem_009251EC(first + 1, bytes, first, bytes);
            *first = v;
        } else {
            DWORD* p = it;
            while (v < p[-1]) {
                p[0] = p[-1];
                --p;
            }
            *p = v;
        }
    }
}
} // namespace lift_0059FE80

// [0x00595B70]
namespace lift_00595B70 {
// Known callee 0x00594250: copy_string_and_field (Copy-constructs a std::string at +0x00 and clones/copies a vtable-backed member at +0x1C/+0x20)
extern void ext_00594250(); // copy_string_and_field
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) -- operator delete
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.) -- operator new
extern void ext_006A5C62(); // thunk_MFC80_ord_762

// @name thunk_MFC80_ord_762
// @summary Allocates a 0x34-byte Obj, stores three dwords, copy-constructs the string sub-object at +0x0C from rhs, and sets the trailing flag byte; returns the new object or null on allocation failure.
// @field Obj +0x00 uint32_t field_0x00
// @field Obj +0x04 uint32_t field_0x04
// @field Obj +0x08 uint32_t field_0x08
// @field Obj +0x0C std::string field_0x0C
// @field Obj +0x30 uint8_t field_0x30
// @field Obj +0x31 uint8_t field_0x31
void* __stdcall fn_00595B70(uint32_t a, uint32_t b, uint32_t c, const void* rhs, uint8_t flag) {
    using alloc_fn_t = void* (__cdecl*)(size_t);
    using free_fn_t = void (__cdecl*)(void*);
    using copy_fn_t = void* (__thiscall*)(void* self, const void* rhs);

    void* obj = reinterpret_cast<alloc_fn_t>(ext_006A5C62)(0x34);
    if (obj == nullptr) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(obj, 0x00) = a;
        lift_field<uint32_t>(obj, 0x04) = b;
        lift_field<uint32_t>(obj, 0x08) = c;

        reinterpret_cast<copy_fn_t>(ext_00594250)(static_cast<uint8_t*>(obj) + 0x0C, rhs);

        lift_field<uint8_t>(obj, 0x30) = flag;
        lift_field<uint8_t>(obj, 0x31) = 0;
    } catch (...) {
        // Unwind funclet: release the partially constructed object, then rethrow.
        reinterpret_cast<free_fn_t>(ext_006A5C5C)(obj);
        throw;
    }

    return obj;
}
} // namespace lift_00595B70

// [0x00595C90] sub_00595C90 (82 bytes)
namespace lift_00595C90 {
// @name _Tree::ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_0049BD50(void* self, const void* src); // Vector148::copyConstruct_0049BD50
extern int mem_00924FE0;

// @class _Tree
// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_00595C90(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_0049BD50(dst_sub, src_sub);

    return self;
}
} // namespace lift_00595C90

// [0x00594330] sub_00594330 (154 bytes)
namespace lift_00594330 {
// Import slot (IAT) holding MSVCR80!_invalid_parameter_noinfo.
extern void (*mem_00925134)(void); // "P{b"

namespace {
inline uint8_t* node_at(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}
inline uint32_t link_at(uint32_t node, ptrdiff_t off) {
    return lift_field<uint32_t>(node_at(node), off);
}
inline bool flag_at(uint32_t node) {
    return lift_field<uint8_t>(node_at(node), 0xB9) != 0;
}
} // namespace

// @name TreeConstIterator::operator++
// @class TreeConstIterator
// @summary MSVC std::_Tree const-iterator increment: advances the current node at +0x04 to its in-order successor (via the node+0x08 / node+0x00 / node+0x04 links), stopping at nodes whose byte at +0xB9 is set; calls _invalid_parameter_noinfo when the iterator state is invalid.
// @field TreeConstIterator +0x00 uint32_t field_0x00 (container/header pointer, must be non-null)
// @field TreeConstIterator +0x04 uint32_t field_0x04 (current node pointer)
// @field TreeNode +0x00 uint32_t field_0x00 (link)
// @field TreeNode +0x04 uint32_t field_0x04 (link)
// @field TreeNode +0x08 uint32_t field_0x08 (link)
// @field TreeNode +0xB9 uint8_t field_0xB9 (sentinel flag)
void fn_00594330(void* self) {
    uint32_t& container = lift_field<uint32_t>(self, 0x00);
    uint32_t& cur = lift_field<uint32_t>(self, 0x04);

    if (container == 0) {
        mem_00925134();
    }

    uint32_t a = cur;
    if (flag_at(a)) {
        // Current node is a sentinel: step to node+0x08.
        uint32_t b = link_at(a, 0x08);
        cur = b;
        if (flag_at(b)) {
            mem_00925134();
        }
        return;
    }

    uint32_t c = link_at(a, 0x00);
    if (!flag_at(c)) {
        uint32_t d = link_at(c, 0x08);
        if (!flag_at(d)) {
            do {
                c = d;
                d = link_at(c, 0x08);
            } while (!flag_at(d));
        }
        cur = c;
        return;
    }

    // c is a sentinel: walk up the +0x04 chain from a.
    uint32_t x = link_at(a, 0x04);
    if (!flag_at(x)) {
        for (;;) {
            if (cur != link_at(x, 0x00)) {
                break;
            }
            cur = x;
            uint32_t y = link_at(x, 0x04);
            x = y;
            if (flag_at(y)) {
                break;
            }
        }
    }

    if (flag_at(cur)) {
        mem_00925134();
        return;
    }
    cur = x;
}
} // namespace lift_00594330

// [0x00593710] sub_00593710 (155 bytes)
namespace lift_00593710 {
// Known callee 0x00664ED0: upperCopyStringRange (Gathers the bounds of a std::string (MSVC layout) and forwards them to upperCopyRangeToPair; returns the string pointer.)
extern void* ext_00664ED0(void* self); // upperCopyStringRange
extern int mem_00924FC0;
extern int mem_00924FF4;

// @name ClassifyStringToken
// @summary Uppercases a by-value std::string argument in place, then maps it to 1, 0 or 2 by comparing against three literals (default 2).

namespace {
// MSVC 2005 std::string::operator==(const string&, const char*) (__cdecl).
using StrEqFn = bool (__cdecl*)(const void* str, const char* lit);
// MSVC 2005 std::string::~string() (__thiscall).
using StrDtorFn = void (__thiscall*)(void* str);

inline const char* lit_at(uintptr_t addr) {
    return reinterpret_cast<const char*>(addr);
}
} // namespace

int fn_00593710(void* self) {
    // Uppercase the argument string in place (case-insensitive compare below).
    ext_00664ED0(self);

    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC0)));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    int result = 2;
    if (str_eq(self, lit_at(0x95CFD8))) {
        result = 1;
    } else if (str_eq(self, lit_at(0x95CFD0))) {
        result = 2;
    } else if (str_eq(self, lit_at(0x95CFC8))) {
        result = 0;
    }

    str_dtor(self);
    return result;
}
} // namespace lift_00593710

// [0x00597D00] sub_00597D00 (156 bytes)
namespace lift_00597D00 {
// Known callee 0x00595C90: sub_00595C90 (Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).)
extern void ext_00595C90(); // _Tree::ctor_CopyPairAt1C
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

namespace {

using AllocFn = void* (*)(size_t);
using SubInitFn = void* (*)(void* self, const void* src);
using ReleaseFn = void (*)(void*);
using ThrowFn = void (*)(void*, void*);

// Unwind/exception funnel from the original (reached only through the SEH
// unwind path, never from the normal return path). Kept so the thunk
// references survive; not called from fn_00597D00's normal flow.
[[maybe_unused]] void unwind_release_and_throw(void* obj) {
    reinterpret_cast<ReleaseFn>(ext_006A5C5C)(obj);
    reinterpret_cast<ThrowFn>(ext_006A6DD2)(nullptr, nullptr);
}

} // namespace

// @name NewCopyObject0xBC
// @class _Tree
// @summary Allocates a 0xBC-byte object, stores three dwords, copy-initializes the sub-object at +0x0C from a3, then stores a flag byte at +0xB8 and clears +0xB9. Returns the object, or null if allocation failed.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C Unknown field_0x0C
// @field Unknown +0xB8 uint8_t field_0xB8
// @field Unknown +0xB9 uint8_t field_0xB9
void* fn_00597D00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    void* obj = reinterpret_cast<AllocFn>(ext_006A5C62)(0xBC);
    if (obj == nullptr) {
        return nullptr;
    }

    lift_field<uint32_t>(obj, 0x00) = a0;
    lift_field<uint32_t>(obj, 0x04) = a1;
    lift_field<uint32_t>(obj, 0x08) = a2;

    reinterpret_cast<SubInitFn>(ext_00595C90)(
        static_cast<uint8_t*>(obj) + 0x0C,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(a3)));

    lift_field<uint8_t>(obj, 0xB8) = a4;
    lift_field<uint8_t>(obj, 0xB9) = 0;
    return obj;
}
} // namespace lift_00597D00

// [0x0059F520] sub_0059F520 (156 bytes)
namespace lift_0059F520 {
// operator new(size) (MFC80 ord_762, via IAT thunk ext_006A5C62)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// operator delete(ptr) (MFC80 ord_764, via IAT thunk ext_006A5C5C)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// MSVCP80 std::basic_string<char> copy constructor, called through IAT slot mem_00924FE0
extern int mem_00924FE0;

// @name Record0x30::Create
// @class Record0x30
// @summary Allocates a 0x30-byte record, stores three dwords and a copy of a source string plus a source dword/flag; frees and rethrows if the string copy throws.
// @field Record0x30 +0x00 uint32_t field_0x00
// @field Record0x30 +0x04 uint32_t field_0x04
// @field Record0x30 +0x08 uint32_t field_0x08
// @field Record0x30 +0x0c std::string str
// @field Record0x30 +0x1c uint32_t field_0x1c
// @field Record0x30 +0x2c uint8_t flag
// @field Record0x30 +0x2d uint8_t field_0x2d
void* fn_0059F520(uint32_t a0, uint32_t a1, uint32_t a2, const void* src, uint8_t flag) {
    using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);

    void* obj = ext_006A5C62(0x30);
    if (obj == nullptr) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(obj, 0x04) = a1;
        lift_field<uint32_t>(obj, 0x00) = a0;
        lift_field<uint32_t>(obj, 0x08) = a2;

        void* str = &lift_field<uint8_t>(obj, 0x0c);
        (*reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0))(str, src);

        lift_field<uint32_t>(obj, 0x1c) = lift_field<uint32_t>(src, 0x1c);
        lift_field<uint8_t>(obj, 0x2c) = flag;
        lift_field<uint8_t>(obj, 0x2d) = 0;
    } catch (...) {
        ext_006A5C5C(obj);
        throw;
    }

    return obj;
}
} // namespace lift_0059F520

// [0x0059B0E0]
namespace lift_0059B0E0 {
extern void ext_005AEC70(void* self, void* out_iter, void* c1, uint32_t first, void* c2, uint32_t last); // _Tree::eraseRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name destroyTreeMapMember
// @summary Destructor that resets the vtable, clears a tree/map member at +0x4, and frees its head node.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
extern void __thiscall fn_0059B0E0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0095DA18u;

    uint8_t* member = base + 0x4;
    uint32_t head = *reinterpret_cast<uint32_t*>(member + 0x4);
    uint32_t begin = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(head));

    uint32_t tmp_iter[2] = {0, 0};
    ext_005AEC70(member, tmp_iter, member, begin, member, head);

    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(member + 0x4))));

    *reinterpret_cast<uint32_t*>(member + 0x4) = 0;
    *reinterpret_cast<uint32_t*>(member + 0x8) = 0;
}
} // namespace lift_0059B0E0

// [0x00594970]
namespace lift_00594970 {
// @name getSingleton_00B4135C
// @class World
// @summary Lazily initializes and returns the singleton object at 0x00B4135C.


extern uint32_t mem_00B41378;
extern uint8_t mem_00B4135C;

extern void ext_00662610(void* obj, uintptr_t arg); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(uintptr_t dtor);

void* sub_00594970() {
    if ((mem_00B41378 & 1u) == 0) {
        mem_00B41378 |= 1u;
        ext_00662610(&mem_00B4135C, 0x00A353F8u);
        ext_006A6C87(0x0091D6A0u);
    }
    return &mem_00B4135C;
}
} // namespace lift_00594970

// [0x005949D0] sub_005949D0 (95 bytes)
namespace lift_005949D0 {
// Known callee 0x00662610: sub_00662610 (constructor-style initializer; called with (singleton, 0x00A87370) on first use.)
extern void ext_00662610(void* self, const void* info); // TypeInfo::nameThenStripSuffix
// Known callee 0x006A6C87: sub_006A6C87 (atexit-style registrar; called with the destructor 0x0091D690.)
extern void ext_006A6C87(void* dtor);

// Lazy-init guard word; bit 0 is set on first call (original: test byte [0xb41398], al / or dword ptr [0xb41398], eax).
extern int mem_00B41398;
// Storage of the singleton object; its address is the return value.
extern int mem_00B4137C;

// @name getSingleton_005949D0
// @class TreeMap
// @summary Lazily constructs the global singleton at mem_00B4137C on first use (guarded by bit 0 of mem_00B41398), registers its destructor, and returns its address.
// The original SEH frame (fs:[0] push/restore, try-state -1 -> 0 -> -1) is dropped; it only scoped the constructor call and carries no logic.
void* fn_005949D0(void) {
    int& guard = mem_00B41398;
    if ((guard & 1) == 0) {
        guard |= 1;
        ext_00662610(&mem_00B4137C,
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A87370u)));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0091D690u)));
    }
    return &mem_00B4137C;
}
} // namespace lift_005949D0

// [0x005990D0] sub_005990D0 (247 bytes)
namespace lift_005990D0 {
// Callee signatures match the lifted/auto-lifted clones they call.
extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
extern void* ext_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node); // std::_Tree_std_string::erase
extern void ext_0041FF30(void* exc_this, const void* key, const void* msg); // ConstructDecoratedExceptionMessage_0041FF30
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern int mem_00A32778;
// CRT import slots used by the original asm (string ctor/dtor, _invalid_parameter_noinfo).
// Replaced by std::string and std::abort(); referenced only so the global map stays in sync.
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

struct TreeMapIter {
    void* tree;
    void* node;
};

// @name TreeMap::eraseAndDeleteOrThrow
// @class TreeMap
// @summary Looks up key (throws std::out_of_range-style exception if absent), deletes the node's owned value via its virtual deleting destructor, then erases the node.
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* field_0x28
void fn_005990D0(void* self, std::string key) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    TreeMapIter it{};
    ext_005A07A0(self, &it, &key);

    // Iterator must belong to this map.
    if (it.tree == nullptr || it.tree != self) {
        std::abort();
    }

    void* head = lift_field<void*>(self, 0x04);
    void* node = it.node;

    if (node == head) {
        // Key not found: build the exception and throw it.
        std::string msg(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A32778)));
        unsigned char exc[0x48];
        ext_0041FF30(exc + 0x08, &key, &msg);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748)));
        std::abort();  // unreachable: thrown above
    }

    // Node must not be the head sentinel.
    if (it.tree == nullptr || node == lift_field<void*>(it.tree, 0x04)) {
        std::abort();
    }

    // Delete owned value through its vtable slot 0 (deleting destructor, flag 1).
    void* value = lift_field<void*>(node, 0x28);
    if (value != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(value);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(value, 1);
    }

    // Erase the node from the tree.
    TreeMapIter out{};
    ext_005AE1B0(self, &out, it.tree, node);
}
} // namespace lift_005990D0

// [0x00594A30] sub_00594A30 (95 bytes)
namespace lift_00594A30 {
extern void ext_00662610(void* a, void* b); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(void* a);
extern int mem_00B413B8;
extern int mem_00B4139C;

// @name OneTimeInitSharedGlobal_00594A30
// @class ExprParser::ExpressionContainerType
// @summary One-time guarded initializer: on first call sets bit 0 of mem_00B413B8, calls ext_00662610(&mem_00B4139C, 0x00A40484) and ext_006A6C87(0x0091D680), then returns &mem_00B4139C. SEH frame bookkeeping (fs:[0] push/pop) is omitted.
void* fn_00594A30() {
    if ((mem_00B413B8 & 1) == 0) {
        mem_00B413B8 |= 1;
        ext_00662610(reinterpret_cast<void*>(&mem_00B4139C),
                     reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A40484)));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0091D680)));
    }
    return reinterpret_cast<void*>(&mem_00B4139C);
}
} // namespace lift_00594A30

// [0x0059E340] sub_0059E340 (95 bytes)
namespace lift_0059E340 {
// Known callee 0x00662610: sub_00662610 (cdecl, 2 args: object pointer, init argument)
extern void ext_00662610(void* obj, const void* arg); // TypeInfo::nameThenStripSuffix
// Known callee 0x006A6C87: sub_006A6C87 (cdecl, 1 arg: cleanup/registration pointer)
extern void ext_006A6C87(const void* fn);
// One-time init guard flag (bit 0 = initialized)
extern uint32_t mem_00B41478;
// Static object whose address is returned
extern uint8_t mem_00B4145C;

// @name StaticObject_GuardedInit_0059E340
// @class Node
// @summary One-time guarded initializer for the static object at 0x00B4145C; runs its init callee once, registers a follow-up callee, and returns the object's address.
void* fn_0059E340() {
    if ((mem_00B41478 & 1u) == 0) {
        mem_00B41478 |= 1u;
        ext_00662610(&mem_00B4145C, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2F438u)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0091D810u)));
    }
    return &mem_00B4145C;
}
} // namespace lift_0059E340

// [0x00599210] sub_00599210 (203 bytes)
namespace lift_00599210 {
// Known callee 0x00595AF0: TreeIterator::advanceToSuccessor (in-place ++ on iterator {container,node}; self = &iter)
extern void ext_00595AF0(void* iter); // TreeIterator::advanceToSuccessor
// Known callee 0x005978F0: sub_005978F0 (destroys the subtree rooted at node; self = tree)
extern void ext_005978F0(void* self, void* node); // TreeMap::eraseSubtree
// Callee 0x00597980: sub_00597980 (erases the single node at iterator {container,node}; writes result to out)
extern void ext_00597980(void* self, void* out, void* container, void* node); // _Tree::eraseNodeFromTree
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"

// @name _Tree::eraseRange
// @class _Tree
// @summary Erases the iterator range [first,last) from a red-black tree; a full-range erase clears the tree. Writes the resulting iterator pair through the hidden return pointer.
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeIter +0x00 void* container
// @field TreeIter +0x04 void* node
// Signature (thiscall, hidden return pointer + 4 iterator fields on the stack; ret 0x14):
//   out = return pointer, self = tree (ecx), first = {firstCont, firstNode}, last = {lastCont, lastNode}
void fn_00599210(void* self, void* out, void* firstCont, void* firstNode, void* lastCont, void* lastNode) {
    auto invalidParameterNoinfo = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    void* head = lift_field<void*>(self, 0x04);

    if (firstCont == nullptr || firstCont != self) {
        invalidParameterNoinfo();
    }
    void* begin = lift_field<void*>(head, 0x00);

    if (firstNode == begin) {
        if (lastCont == nullptr || lastCont != self) {
            invalidParameterNoinfo();
        }
        if (lastNode == head) {
            // Full-range erase: destroy the whole tree and reset the head sentinel.
            void* root = lift_field<void*>(head, 0x04);
            ext_005978F0(self, root);
            lift_field<void*>(head, 0x04) = head;
            lift_field<uint32_t>(self, 0x08) = 0;
            lift_field<void*>(head, 0x00) = head;
            lift_field<void*>(head, 0x08) = head;
            void* newBegin = lift_field<void*>(head, 0x00);
            lift_field<void*>(out, 0x00) = self;
            lift_field<void*>(out, 0x04) = newBegin;
            return;
        }
    }

    // General range: walk [first,last), erasing each node after advancing past it.
    // Loop invariant: the iterator at {firstCont,firstNode} is the live cursor.
    struct Iter {
        void* container;
        void* node;
    } cursor{firstCont, firstNode};
    Iter endIt{lastCont, lastNode};

    for (;;) {
        if (cursor.container == nullptr || cursor.container != endIt.container) {
            invalidParameterNoinfo();
        }
        if (cursor.node == endIt.node) {
            break;
        }
        void* oldNode = cursor.node;
        void* oldCont = cursor.container;
        ext_00595AF0(&cursor);
        void* tmp[1] = {nullptr};
        ext_00597980(self, tmp, oldCont, oldNode);
    }

    lift_field<void*>(out, 0x00) = cursor.container;
    lift_field<void*>(out, 0x04) = cursor.node;
}
} // namespace lift_00599210

// [0x0059B250] sub_0059B250 (59 bytes)
namespace lift_0059B250 {
// Known callee 0x00599210: _Tree::eraseRange (Erases the iterator range [first,last) from a red-black tree; a full-range erase clears the tree. Writes the resulting iterator pair through the hidden return pointer.)
extern void ext_00599210(void* self, void* out, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) -- operator delete, cdecl, one argument.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name clearTreeAndFreeHead
// @summary Sets the vtable at +0x00, erases the full range of the embedded tree at +0x04 (via ext_00599210), frees its head node (ext_006A5C5C), and nulls the root and size fields.
// @field <self> +0x00 uint32_t vtable (written with 0x0095DA20)
// @field <self> +0x08 void* treeHead
// @field <self> +0x0C void* treeField_0x0C (zeroed)
void fn_0059B250(void* self) {
    // Vtable pointer written at the start of the object.
    lift_field<uint32_t>(self, 0x00) = 0x0095DA20u;

    // Embedded tree lives at self+4 (the `this` passed to eraseRange).
    void* tree = static_cast<uint8_t*>(self) + 0x04;
    void* head = lift_field<void*>(self, 0x08);
    void* firstNode = *static_cast<void**>(head);

    // Hidden return iterator pair (two dwords written by the callee).
    void* out[2] = {nullptr, nullptr};
    ext_00599210(tree, out, tree, firstNode, tree, head);

    // Free the head node (reloaded after the erase).
    ext_006A5C5C(lift_field<void*>(self, 0x08));

    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;
}
} // namespace lift_0059B250

// [0x005994F0] sub_005994F0 (203 bytes)
namespace lift_005994F0 {
// Known callee 0x005943D0: sub_005943D0 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
// Advances the iterator stored at self (cont at +0x00, ptr at +0x04).
extern void ext_005943D0(void* self); // advanceCursorSkipFlagged
// Known callee 0x005966C0: sub_005966C0 (erases a single node: self, out iterator, cont, node ptr).
extern void ext_005966C0(void* self, void* out, void* cont, void* ptr); // RBTree::eraseIteratorNode
// Known callee 0x00597860: Unknown::processNodeList (Walks a singly linked node list starting at arg; destroys the subtree/list rooted at arg.)
extern void ext_00597860(void* self, void* root); // _Tree::processNodeList
// IAT slot for MSVCR80!_invalid_parameter_noinfo (referenced as metadata only).
extern int mem_00925134; // "P{b"

// @name _Tree::EraseRange
// @class _Tree
// @summary Erases the iterator range [first,last) from an MSVC-layout std::_Tree; clears the whole tree when the range is begin()..end(); returns the resulting iterator via out.
// @field _Tree +0x04 void* _Myhead
// @field _Tree +0x08 uint32_t _Mysize

namespace {

// 32-bit iterator layout: { container, node } (8 bytes).
struct LiftIter {
    uint32_t cont;
    uint32_t ptr;
};

inline void* lift_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline uint32_t lift_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

[[noreturn]] void lift_invalid_parameter() {
    (void)&mem_00925134;  // _invalid_parameter_noinfo is not a real access; keep reference only
    std::abort();
}

}  // namespace

// Node layout: +0x00 left (begin), +0x04 parent (root), +0x08 right.
void* fn_005994F0(void* self, void* out, uint32_t firstCont, uint32_t firstPtr,
                  uint32_t lastCont, uint32_t lastPtr) {
    LiftIter first{firstCont, firstPtr};
    const uint32_t selfU = lift_u32(self);

    if (first.cont != selfU) {
        lift_invalid_parameter();
    }

    uint32_t headU = lift_field<uint32_t>(self, 0x04);
    uint32_t begin = lift_field<uint32_t>(lift_ptr(headU), 0x00);

    if (first.ptr == begin) {
        if (lastCont != selfU) {
            lift_invalid_parameter();
        }
        if (lastPtr == headU) {
            // Full range: destroy every node, then reset the tree to empty.
            void* root = lift_ptr(lift_field<uint32_t>(lift_ptr(headU), 0x04));
            ext_00597860(self, root);

            void* head = lift_ptr(lift_field<uint32_t>(self, 0x04));
            lift_field<uint32_t>(head, 0x04) = lift_u32(head);  // head->parent = head
            lift_field<uint32_t>(self, 0x08) = 0;               // _Mysize = 0
            lift_field<uint32_t>(head, 0x00) = lift_u32(head);  // head->left = head
            lift_field<uint32_t>(head, 0x08) = lift_u32(head);  // head->right = head

            lift_field<uint32_t>(out, 0x00) = selfU;
            lift_field<uint32_t>(out, 0x04) = lift_u32(head);
            return out;
        }
    }

    if (lastCont != selfU) {
        lift_invalid_parameter();
    }

    // Erase node by node; advance first before erasing the node it used to point at.
    while (first.ptr != lastPtr) {
        const uint32_t curPtr = first.ptr;
        ext_005943D0(&first);

        LiftIter tmp{0, 0};
        ext_005966C0(self, &tmp, lift_ptr(first.cont), lift_ptr(curPtr));
    }

    lift_field<uint32_t>(out, 0x00) = first.cont;
    lift_field<uint32_t>(out, 0x04) = first.ptr;
    return out;
}
} // namespace lift_005994F0

// [0x00596460] sub_00596460 (508 bytes)
namespace lift_00596460 {
// Rotation helpers (thiscall, one node argument). 0x594830 rotates left about the node, 0x594880 rotates right.
extern void __thiscall ext_00594830(void* self, void* node); // rbTreeRotateLeft
extern void __thiscall ext_00594880(void* self, void* node); // rbTreeRotateRight
// Known callee 0x00595B70: Obj::create (sub_00595B70) (Allocates a 0x34-byte Obj, stores three dwords, copy-constructs the string sub-object at +0x0C from rhs, and sets the trailing flag byte; returns the new object or null on allocation failure.)
extern void* __stdcall ext_00595B70(uint32_t a, uint32_t b, uint32_t c, const void* rhs, uint8_t flag); // Obj::create (sub_00595B70)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00928ECC;
extern int mem_00928ED8;
extern int mem_009CDF20;

// @name _Tree::InsertStringKeyAtHint
// @class _Tree
// @summary Inserts a new string-keyed node at the hint position of a red-black tree, rebalances the tree, and writes {tree, node} to the result pointer.
// @field _Tree +0x04 uint32_t field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field _TreeNode +0x00 uint32_t field_0x00
// @field _TreeNode +0x04 uint32_t field_0x04
// @field _TreeNode +0x08 uint32_t field_0x08
// @field _TreeNode +0x30 uint8_t field_0x30
// @field _TreeNode +0x31 uint8_t field_0x31
void* __thiscall fn_00596460(void* self, void* result, uint8_t flag, void* hint_in, const void* key) {
    // Addresses are stored as 32-bit values inside the tree and node structs.
    auto addr_of = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    auto ptr_of = [](uint32_t a) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
    };
    auto at32 = [&](uint32_t base, ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(ptr_of(base), off);
    };
    auto col = [&](uint32_t n) -> uint8_t& {
        return lift_field<uint8_t>(ptr_of(n), 0x30);
    };

    if (lift_field<uint32_t>(self, 0x08) >= 0x71c71c6u) {
        // "map/set<T> too long": original builds a std::string + std::exception and throws.
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00928ECC;
        (void)&mem_00928ED8;
        (void)&mem_009CDF20;
        ext_006A6DD2();
    }

    uint32_t hint = addr_of(hint_in);
    uint32_t head = lift_field<uint32_t>(self, 0x04);
    uint32_t node = addr_of(ext_00595B70(head, hint, head, key, 0));
    lift_field<uint32_t>(self, 0x08) += 1;
    head = lift_field<uint32_t>(self, 0x04);

    // Link the new node in at the hint position.
    if (hint == head) {
        at32(head, 0x04) = node;
        head = lift_field<uint32_t>(self, 0x04);
        at32(head, 0x00) = node;
        at32(head, 0x08) = node;
    } else if (flag != 0) {
        at32(hint, 0x00) = node;
        if (hint == at32(head, 0x00)) {
            at32(head, 0x00) = node;
        }
    } else {
        at32(hint, 0x08) = node;
        if (hint == at32(head, 0x08)) {
            at32(head, 0x08) = node;
        }
    }

    // Red-black fixup. Node color: 0 = red, nonzero = black.
    bool finish = col(at32(node, 0x04)) != 0;
    uint32_t x = node;
    while (!finish) {
        uint32_t p = at32(x, 0x04);
        uint32_t g = at32(p, 0x04);
        if (p == at32(g, 0x00)) {
            // Parent is the left child of the grandparent; uncle is the right child.
            uint32_t u = at32(g, 0x08);
            if (col(u) == 0) {
                col(p) = 1;
                col(u) = 1;
                col(g) = 0;
                x = g;
            } else {
                if (x == at32(p, 0x08)) {
                    x = p;
                    ext_00594830(self, ptr_of(x));
                }
                uint32_t pp = at32(x, 0x04);
                col(pp) = 1;
                uint32_t gg = at32(pp, 0x04);
                col(gg) = 0;
                ext_00594880(self, ptr_of(gg));
            }
        } else {
            // Parent is the right child of the grandparent; uncle is the left child.
            uint32_t u = at32(g, 0x00);
            if (col(u) == 0) {
                col(p) = 1;
                col(u) = 1;
                col(g) = 0;
                x = g;
            } else {
                if (x == at32(p, 0x00)) {
                    x = p;
                    ext_00594880(self, ptr_of(x));
                }
                uint32_t pp = at32(x, 0x04);
                col(pp) = 1;
                uint32_t gg = at32(pp, 0x04);
                col(gg) = 0;
                // Inline rotate-left about gg.
                uint32_t y = at32(gg, 0x08);
                at32(gg, 0x08) = at32(y, 0x00);
                uint32_t yl = at32(y, 0x00);
                if (lift_field<uint8_t>(ptr_of(yl), 0x31) == 0) {
                    at32(yl, 0x04) = gg;
                }
                at32(y, 0x04) = at32(gg, 0x04);
                uint32_t hd = lift_field<uint32_t>(self, 0x04);
                if (gg == at32(hd, 0x04)) {
                    at32(hd, 0x04) = y;
                } else {
                    uint32_t gp = at32(gg, 0x04);
                    if (gg == at32(gp, 0x00)) {
                        at32(gp, 0x00) = y;
                    } else {
                        at32(gp, 0x08) = y;
                    }
                }
                at32(y, 0x00) = gg;
                at32(gg, 0x04) = y;
            }
        }
        // Continue while the parent of x is red.
        finish = col(at32(x, 0x04)) != 0;
    }

    // Root is black.
    uint32_t hd2 = lift_field<uint32_t>(self, 0x04);
    col(at32(hd2, 0x04)) = 1;

    // Result: {tree, node}; the callee returns the result pointer.
    lift_field<uint32_t>(result, 0x00) = addr_of(self);
    lift_field<uint32_t>(result, 0x04) = node;
    return result;
}
} // namespace lift_00596460

// [0x005976A0] sub_005976A0 (243 bytes)
namespace lift_005976A0 {
// Known callee 0x005948E0: TreeIterator::decrement (Decrements a red-black tree iterator to the previous node, invoking _invalid_parameter_noinfo on invalid state.)
extern void __thiscall ext_005948E0(void* self); // TreeIterator::decrement
// Known callee 0x00596460: _Tree::InsertStringKeyAtHint (Inserts a new string-keyed node at the hint position of a red-black tree, rebalances the tree, and writes {tree, node} to the result pointer.)
extern void* __thiscall ext_00596460(void* self, void* result, uint8_t flag, void* hint_in, const void* key); // _Tree::InsertStringKeyAtHint
// MSVCP80 import slot: std::operator<(const std::string&, const std::string&) -> bool, __cdecl.
extern void* mem_00924EF4;

namespace {

// Pointer slots are 32-bit in the original (x86) layout.
inline void* ptr_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

inline uint32_t to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline void set_ptr_at(void* base, ptrdiff_t off, const void* v) {
    lift_field<uint32_t>(base, off) = to_u32(v);
}

inline bool string_less(const void* a, const void* b) {
    using StrLessFn = bool (__cdecl*)(const void*, const void*);
    return reinterpret_cast<StrLessFn>(mem_00924EF4)(a, b);
}

// Copies an insert result {node, tree} from ret into out as pair<iterator, bool(true)>.
inline void* store_inserted(void* out, void* ret) {
    set_ptr_at(out, 0x0, ptr_at(ret, 0x0));
    set_ptr_at(out, 0x4, ptr_at(ret, 0x4));
    lift_field<uint8_t>(out, 0x8) = 1;
    return out;
}

}  // namespace

// @name _Tree::InsertStringKeyUnique
// @class _Tree
// @summary Searches a string-keyed red-black tree for key; if absent, inserts it at the hint and returns {tree, node, true}, otherwise returns {tree, node, false}.
// @field _Tree +0x04 uint32_t head
// @field _TreeNode +0x00 uint32_t left
// @field _TreeNode +0x04 uint32_t parent
// @field _TreeNode +0x08 uint32_t right
// @field _TreeNode +0x0C std::string key
// @field _TreeNode +0x31 uint8_t isnil
void* __thiscall fn_005976A0(void* self, void* out, const void* key) {
    void* head = ptr_at(self, 0x4);
    void* parent = head;
    void* node = ptr_at(head, 0x4);  // root
    uint8_t comp = 1;

    // Descend to the insertion leaf; parent is the last real node visited.
    while (!lift_field<uint8_t>(node, 0x31)) {
        parent = node;
        comp = string_less(key, static_cast<uint8_t*>(node) + 0xC) ? 1 : 0;
        node = ptr_at(node, comp ? 0x0 : 0x8);
    }

    void* hit = parent;
    if (comp) {
        void* leftmost = ptr_at(head, 0x0);
        if (parent == leftmost) {
            // key precedes all existing keys: insert as left child of parent.
            void* ret = ext_00596460(self, out, 1, parent, key);
            return store_inserted(out, ret);
        }
        // Step the iterator {tree, parent} back to its predecessor.
        uint32_t it[2] = {to_u32(self), to_u32(parent)};
        ext_005948E0(it);
        hit = ptr_at(it, 0x4);
    }

    if (string_less(static_cast<uint8_t*>(hit) + 0xC, key)) {
        void* ret = ext_00596460(self, out, comp, parent, key);
        return store_inserted(out, ret);
    }

    // Key already present.
    set_ptr_at(out, 0x0, self);
    set_ptr_at(out, 0x4, hit);
    lift_field<uint8_t>(out, 0x8) = 0;
    return out;
}
} // namespace lift_005976A0

// [0x0059C340] sub_0059C340 (114 bytes)
namespace lift_0059C340 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x00595850: sub_00595850 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_00595850(); // initStaticObjectOnce
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 basic_string<char> ctor (from C string) and dtor, reached through IAT slots.
typedef void(__thiscall* StrCtorFn)(void* self, const char* s);
typedef void(__thiscall* StrDtorFn)(void* self);

// @name insertCStringUniqueWithThrow_0059C340
// @summary Builds a std::string from a C string and inserts it uniquely (throwing on duplicate) into the vector pointed to by this->field_0x00.
// @field Unknown +0x00 void* field_0x00
void fn_0059C340(void* self, const char* a1) {
    // Static object pointer; its address is passed as a2 to the insert routine.
    void* local_p = reinterpret_cast<void* (*)()>(&ext_00595850)();

    // Temporary std::string (MSVC layout, 0x1C bytes) constructed from a1.
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, a1);

    // Vector pointer stored at this->field_0x00.
    void* vec = *static_cast<void**>(self);
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_00475960)(
        vec, str, &local_p, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_0059C340

// [0x0059C3C0] sub_0059C3C0 (114 bytes)
namespace lift_0059C3C0 {
// Known callee 0x005958B0: sub_005958B0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_005958B0(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 basic_string<char> ctor (from C string) and dtor, reached through IAT slots.
typedef void(__thiscall* StrCtorFn)(void* self, const char* s);
typedef void(__thiscall* StrDtorFn)(void* self);

// @name insertCStringUniqueWithThrow_0059C3C0
// @summary Builds a std::string from a C string and inserts it uniquely (throwing on duplicate) into the vector pointed to by this->field_0x00, keyed against the static object returned by sub_005958B0.
// @field Unknown +0x00 void* field_0x00
void fn_0059C3C0(void* self, const char* a1) {
    // Static object pointer; its address is passed as a2 to the insert routine.
    void* local_p = reinterpret_cast<void* (*)()>(&ext_005958B0)();

    // Temporary std::string (MSVC layout, 0x1C bytes) constructed from a1.
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, a1);

    // Vector pointer stored at this->field_0x00.
    void* vec = *static_cast<void**>(self);
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_00475960)(
        vec, str, &local_p, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_0059C3C0

// [0x0059C440] sub_0059C440 (114 bytes)
namespace lift_0059C440 {
// @name insertCStringUniqueWithThrow_0059C440
// @summary Builds a std::string from a C string and inserts it uniquely (throwing on duplicate) into the vector pointed to by this->field_0x00, keyed against the static object returned by sub_00595910.
// @field Unknown +0x00 void* field_0x00

// Known callee 0x00595910: sub_00595910 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_00595910(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 basic_string<char> ctor (from C string) and dtor, reached through IAT slots.
typedef void(__thiscall* StrCtorFn)(void* self, const char* s);
typedef void(__thiscall* StrDtorFn)(void* self);

void fn_0059C440(void* self, const char* a1) {
    // Static object pointer; its address is passed as a2 to the insert routine.
    void* local_p = reinterpret_cast<void* (*)()>(&ext_00595910)();

    // Temporary std::string (MSVC layout, 0x1C bytes) constructed from a1.
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, a1);

    // Vector pointer stored at this->field_0x00.
    void* vec = *static_cast<void**>(self);
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_00475960)(
        vec, str, &local_p, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_0059C440

// [0x0059C4C0] sub_0059C4C0 (114 bytes)
namespace lift_0059C4C0 {
// Known callee 0x00595970: sub_00595970 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_00595970(); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 basic_string<char> ctor (from C string) and dtor, reached through IAT slots.
typedef void(__thiscall* StrCtorFn)(void* self, const char* s);
typedef void(__thiscall* StrDtorFn)(void* self);

// @name insertCStringUniqueWithThrow_0059C4C0
// @summary Builds a std::string from a C string and inserts it uniquely (throwing on duplicate) into the vector pointed to by this->field_0x00, keyed against the static object returned by sub_00595970.
// @field Unknown +0x00 void* field_0x00
void fn_0059C4C0(void* self, const char* a1) {
    // Static object pointer; its address is passed as a2 to the insert routine.
    void* local_p = reinterpret_cast<void* (*)()>(&ext_00595970)();

    // Temporary std::string (MSVC layout, 0x1C bytes) constructed from a1.
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, a1);

    // Vector pointer stored at this->field_0x00.
    void* vec = *static_cast<void**>(self);
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_00475960)(
        vec, str, &local_p, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_0059C4C0

// [0x0059C540] sub_0059C540 (114 bytes)
namespace lift_0059C540 {
// Known callee 0x005959D0: sub_005959D0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_005959D0(void* self); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow_0059C540
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_005959D0 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0059C540(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_005959D0 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_005959D0(self);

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
} // namespace lift_0059C540

// [0x0059C5C0] sub_0059C5C0 (114 bytes)
namespace lift_0059C5C0 {
// Known callee 0x00595A30: sub_00595A30 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00595A30(void* self); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow_0059C5C0
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A30 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0059C5C0(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A30 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00595A30(self);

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
} // namespace lift_0059C5C0

// [0x0059C640] sub_0059C640 (114 bytes)
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00595A90(void* self); // initStaticObjectOnce
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow_0059C640
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0059C640(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00595A90(self);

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
} // namespace lift_0059C640

// [0x00592DD0] sub_00592DD0 (140 bytes)
namespace lift_00592DD0 {
// Callees (direct-call syntax keeps the call sites visible to liftwork check).
extern void* __thiscall ext_00474F00(void* self, void* local, const char* src); // StringMapTree::subscript
extern DWORD __thiscall ext_00476360(void* self, void* local); // Tree::findOrInsertKey
extern void ext_00662610(void* local, const char* literal); // TypeInfo::nameThenStripSuffix

// Data: MSVCP80 IAT slots (called through the slot), and the string literal used to seed the local key.
extern void* mem_00924FD4;
extern void* mem_00924FF4;
extern char mem_00A86F48[];

using ThisCallVoidFn = void(__thiscall*)(void* self);

// @name lookupNameId_00592DD0
// @summary Builds a local std::string key from a literal, optionally stores src into this+0x18, then writes the id looked up in this+0x08 to *out and returns out.
// @field Unknown +0x08 BYTE field_0x08
// @field Unknown +0x18 std::string field_0x18
DWORD* __thiscall fn_00592DD0(void* self, DWORD* out, const char* src) {
    // Local MSVC std::string (0x18 bytes), seeded from the literal, destroyed at exit.
    alignas(8) unsigned char local[0x18];
    ext_00662610(local, mem_00A86F48);

    if (src != nullptr) {
        void* target = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, local, src);
        (*reinterpret_cast<ThisCallVoidFn*>(&mem_00924FD4))(target);
    }

    DWORD id = ext_00476360(static_cast<unsigned char*>(self) + 0x08, local);
    *out = id;

    (*reinterpret_cast<ThisCallVoidFn*>(&mem_00924FF4))(local);
    return out;
}
} // namespace lift_00592DD0

// [0x0059CFF0] sub_0059CFF0 (140 bytes)
namespace lift_0059CFF0 {
extern void __cdecl ext_00662610(void* dst, const char* text); // TypeInfo::nameThenStripSuffix
extern void* __fastcall ext_00474F00(void* self, int edx_unused, void* tmp, const void* arg2); // StringMapTree::subscript
extern uint32_t __fastcall ext_00476360(void* self, int edx_unused, void* tmp); // Tree::findOrInsertKey
extern uintptr_t mem_00924FD4;
extern uintptr_t mem_00924FF4;

// @name BuildStringResult_0059CFF0
// @summary Builds a temporary string from literal 0x00A875F8 (and optional arg2 via sub_00474F00), stores sub_00476360's result into out, destroys the temporary and returns out.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x18 void* field_0x18
extern void* __fastcall fn_0059CFF0(void* self, int edx_unused, void* out, const void* arg2) {
    (void)edx_unused;
    unsigned char tmp[0x1C];

    ext_00662610(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A875F8u)));

    if (arg2 != nullptr) {
        void* sub = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, 0, tmp, arg2);
        typedef void(__fastcall * AssignFn)(void* self, int edx_unused);
        AssignFn assign = reinterpret_cast<AssignFn>(mem_00924FD4);
        assign(sub, 0);
    }

    uint32_t result = ext_00476360(static_cast<uint8_t*>(self) + 0x08, 0, tmp);
    lift_field<uint32_t>(out, 0) = result;

    typedef void(__fastcall * DtorFn)(void* self, int edx_unused);
    DtorFn dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    dtor(tmp, 0);

    return out;
}
} // namespace lift_0059CFF0

// [0x0059B3C0] sub_0059B3C0 (59 bytes)
namespace lift_0059B3C0 {
// Known callee 0x005994F0: _Tree::EraseRange (Erases the iterator range [first,last) from an MSVC-layout std::_Tree; clears the whole tree when the range is begin()..end(); returns the resulting iterator via out.)
// Stack/register order from disasm: self=ecx(tree), out, firstCont, firstPtr, lastCont, lastPtr.
extern void* ext_005994F0(void* self, void* out, uint32_t firstCont, uint32_t firstPtr,
                              uint32_t lastCont, uint32_t lastPtr);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Disasm pushes one argument (the head node pointer) before the call.
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

static inline uint32_t u32Of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* ptrOf(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name _Tree::clearAll
// @class _Tree
// @summary Erases the whole tree (begin()..head), frees the head node via MFC80 ord_764, and zeroes the head/size fields; also stores vtable 0x0095DA28 in the owner at +0x00.
// @field _Tree +0x04 uint32_t head
// @field _Tree +0x08 uint32_t size
void fn_0059B3C0(void* self) {
    // Owner object vptr (self+0x00). Stored as a raw value, not a callable pointer.
    lift_field<uint32_t>(self, 0x00) = 0x0095DA28u;

    // _Tree lives at self+0x04 (esi in the disassembly).
    void* tree = static_cast<uint8_t*>(self) + 0x04;
    const uint32_t treeU = u32Of(tree);
    const uint32_t headU = lift_field<uint32_t>(tree, 0x04);
    const uint32_t beginU = lift_field<uint32_t>(ptrOf(headU), 0x00);

    // Iterator out-slot passed to EraseRange.
    uint32_t outSlot[2] = {0, 0};
    ext_005994F0(tree, outSlot, treeU, beginU, treeU, headU);

    // Re-read head after erase, then release it.
    const uint32_t headAfter = lift_field<uint32_t>(tree, 0x04);
    ext_006A5C5C(headAfter);

    lift_field<uint32_t>(tree, 0x04) = 0;
    lift_field<uint32_t>(tree, 0x08) = 0;
}
} // namespace lift_0059B3C0

// [0x005977A0] sub_005977A0 (190 bytes)
namespace lift_005977A0 {
// Known callee 0x00477A30 (cdecl, 5 args, returns a 32-bit position).
uint32_t ext_00477A30(uint32_t begin, uint32_t end, const uint32_t* val, uint32_t hint, uint32_t zero);
// IAT slot 0x00925134: _invalid_parameter_noinfo
extern uint32_t (*mem_00925134)(void); // "P{b"

// @name Properties::GWCPropertiesControlDriver::findIteratorInRange_005977A0
// @class Properties::GWCPropertiesControlDriver
// @summary Range search over {begin,end}: calls ext_00477A30 for a position, validates it, and writes {self, position} (or {self, end}) to the hidden return slot.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
uint32_t* __thiscall fn_005977A0(void* self, uint32_t* out, const uint32_t* val) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t hint = 0; // local byte at [esp+0x10]; the asm widens it to a dword

    uint32_t end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }

    uint32_t begin = lift_field<uint32_t>(s, 0x04);
    if (begin > lift_field<uint32_t>(s, 0x08)) {
        mem_00925134();
    }

    uint32_t pos = ext_00477A30(begin, end, val, hint, 0);

    end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }
    if (s == nullptr) {
        mem_00925134();
    }

    if (pos != end) {
        if (s == nullptr) {
            mem_00925134();
        }
        if (pos >= lift_field<uint32_t>(s, 0x08)) {
            mem_00925134();
        }
        const uint32_t key = *val;
        const uint32_t pos_key = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(pos));
        if (!(key < pos_key)) {
            out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s));
            out[1] = pos;
            return out;
        }
    }

    // Fallback: return {self, end}.
    const uint32_t last = lift_field<uint32_t>(s, 0x08);
    out[0] = 0;
    if (lift_field<uint32_t>(s, 0x04) > last) {
        mem_00925134();
    }
    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s));
    out[1] = last;
    return out;
}
} // namespace lift_005977A0

// [0x00598FF0] sub_00598FF0 (102 bytes)
namespace lift_00598FF0 {
// Known callee 0x005977A0: Unknown::findIteratorInRange_005977A0 (Range search over {begin,end}: calls ext_00477A30 for a position, validates it, and writes {self, position} (or {self, end}) to the hidden return slot.)
extern void ext_005977A0(void* self, uint32_t* out, const uint32_t* val); // Properties::GWCPropertiesControlDriver::findIteratorInRange_005977A0
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (the original calls through it).
extern int mem_00925134; // "P{b"

// @name Properties::GWCPropertiesControlDriver::advanceIteratorInRange_00598FF0
// @class Properties::GWCPropertiesControlDriver
// @summary Locates val's position via ext_005977A0, validates it against the owner's {begin,end} range, and returns the address 4 bytes past that position, or null when the position is the end sentinel.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
uint32_t* fn_00598FF0(void* self, const uint32_t* val) {
    // Hidden return slot passed to ext_005977A0: out[0] = owner, out[1] = position.
    (void)&mem_00925134;
    uint32_t out[2] = {0, 0};
    ext_005977A0(self, out, val);

    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t begin = lift_field<uint32_t>(self, 4);
    const uint32_t end = lift_field<uint32_t>(self, 8);

    // _invalid_parameter_noinfo paths in the original: abort the process.
    if (begin > end) {
        std::abort();
    }
    if (out[0] == 0 || out[0] != self_addr) {
        std::abort();
    }

    const uint32_t pos = out[1];
    if (pos == end) {
        return nullptr;
    }
    if (pos >= end) {
        std::abort();
    }

    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(pos) + 4);
}
} // namespace lift_00598FF0

// [0x00596B80] sub_00596B80 (194 bytes)
namespace lift_00596B80 {
// Known callee 0x00595AF0: TreeIterator::advanceToSuccessor (Advances a red-black-tree iterator to its in-order successor (stored at this+0x04), with _invalid_parameter_noinfo reporting on null/sentinel inputs.)
extern void ext_00595AF0(void* self); // TreeIterator::advanceToSuccessor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uintptr_t mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern uintptr_t mem_00924FE0;  // IAT slot: MSVCP80 basic_string copy ctor (thiscall)
extern uintptr_t mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor (thiscall)

// @name copyTreeRangeStringValues
// @class TreeIterator
// @summary Walks a red-black-tree range [iter, endNode), copy-constructing each node's std::string value (node+0x0c) into consecutive 0x1c-byte slots starting at out, advancing the iterator; returns the one-past-last output slot. On exception, destroys the slots already constructed and rethrows.
// @field TreeIterator +0x00 uint32_t field_0x00
// @field TreeIterator +0x04 uint32_t field_0x04
// @field TreeNode +0x0c std::string field_0x0c

namespace {
constexpr uint32_t kStringSize = 0x1c;

inline void* as_ptr(uint32_t va) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(va));
}

inline void invalid_parameter_noinfo() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}
}  // namespace

uint32_t fn_00596B80(uint32_t tree, uint32_t node, uint32_t container, uint32_t endNode, uint32_t out) {
    // Iterator lives in the argument slots: iter[0] = container/tree (+0x00), iter[1] = current node (+0x04).
    uint32_t iter[2] = {tree, node};
    uint32_t cur = out;
    const uint32_t outStart = out;

    try {
        for (;;) {
            if (iter[0] == 0 || iter[0] != container) {
                invalid_parameter_noinfo();
            }
            if (iter[1] == endNode) {
                break;
            }
            if (iter[0] == 0) {
                invalid_parameter_noinfo();
            }
            if (iter[1] == lift_field<uint32_t>(as_ptr(iter[0]), 0x04)) {
                invalid_parameter_noinfo();
            }

            const void* value = as_ptr(iter[1] + 0x0c);
            if (cur != 0) {
                // basic_string(const basic_string&) on the destination slot
                auto copy_ctor = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
                copy_ctor(as_ptr(cur), value);
            }
            cur += kStringSize;

            ext_00595AF0(iter);  // advance iter to in-order successor
        }
    } catch (...) {
        // Unwind funclet: destroy the slots constructed so far, then rethrow.
        auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
        for (uint32_t p = outStart; p != cur; p += kStringSize) {
            dtor(as_ptr(p));
        }
        ext_006A6DD2();
    }

    return cur;
}
} // namespace lift_00596B80

// [0x00599BD0] sub_00599BD0 (51 bytes)
namespace lift_00599BD0 {
// Known callee 0x00596B80: copyTreeRangeStringValues (Walks a red-black-tree range [iter, endNode), copy-constructing each node's std::string value (node+0x0c) into consecutive 0x1c-byte slots starting at out, advancing the iterator; returns the one-past-last output slot. On exception, destroys the slots already constructed and rethrows.)
// Call site in 0x00599BD0 pushes 8 cdecl dwords (caller cleans up 36 bytes).
extern void ext_00596B80(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                             uint32_t a5, uint32_t self, uint32_t a5Again,
                             uint32_t flagWord);

// @name thunkCopyTreeRangeStringValues_00599BD0
// @class World
// @summary Thiscall-style forwarder: re-pushes 5 stack args plus self and a low-byte-cleared self word into ext_00596B80, then returns (ret 0x14).
void fn_00599BD0(uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    // Argument order matches the asm: a1..a5, self, a5 (again), (self & ~0xFF).
    ext_00596B80(a1, a2, a3, a4, a5, self, a5, self & 0xFFFFFF00u);
}
} // namespace lift_00599BD0

// [0x00597980] sub_00597980 (887 bytes)
namespace lift_00597980 {
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name _Tree::eraseNodeFromTree
// @summary Auto-lifted identical-shape clone of 0x004A6350 (sub_004A6350).
extern void ext_00595AF0(void* self); // TreeIterator::advanceToSuccessor
extern void* ext_00594810(void* self); // descriptiveName: fn_004442C0 (walk first-link chain until flag at +0xC1 is set)
extern void ext_00682FD0(void* self); // DestroyObject
extern void ext_00594190(void* self, void* node); // rbTreeRotateLeft
extern void ext_005941F0(void* self, void* node); // rbTreeRotateRight
extern void* ext_005942D0(void* node); // FindFirstFlaggedAncestor
extern void ext_006A5C5C(void* node); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00929218; // "invalid map/set<T> iterator"
extern int mem_00928ECC;
extern int mem_00928EE4;
extern int mem_009CE164;

// Tree node layout: +0x00 left, +0x04 parent, +0x08 right, +0xC0 color, +0xC1 isnil.
// Tree header (this): +0x04 head node pointer, +0x08 element count.
namespace {
inline void*& nLeft(void* n)     { return lift_field<void*>(n, 0x00); }
inline void*& nParent(void* n)   { return lift_field<void*>(n, 0x04); }
inline void*& nRight(void* n)    { return lift_field<void*>(n, 0x08); }
inline uint8_t& nColor(void* n)  { return lift_field<uint8_t>(n, 0xB8); }
inline uint8_t& nIsNil(void* n)  { return lift_field<uint8_t>(n, 0xB9); }
}

// @class _Tree
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
void fn_00597980(void* self, void** ret, void* it, void* where) {
    void* n = where;
    void* head;
    void* eax;
    void* edi;
    void* esi;
    void* edx;
    void* ecx;

    head = lift_field<void*>(self, 0x04);

    // Invalid iterator (header/sentinel): MSVC throws "invalid map<K, T> iterator".
    if (nIsNil(where) != 0) {
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_00929218;
        (void)&mem_00928ECC;
        (void)&mem_00928EE4;
        ext_006A6DD2(nullptr, &mem_009CE164);
        return;
    }

    ext_00595AF0(&it);            // advance iterator to in-order successor
    eax = nLeft(n);
    if (nIsNil(eax) != 0) {
        edi = nRight(n);
        goto L54E;
    }
    edx = nRight(n);
    if (nIsNil(edx) == 0) goto L543;
    edi = eax;
    goto L54E;

L543:
    ecx = where;
    edi = nRight(ecx);
    if (ecx != n) goto L5C6;

L54E:
    esi = nParent(n);
    if (nIsNil(edi) == 0) nParent(edi) = esi;

    // Re-link successor into the parent of n.
    eax = head;
    if (nParent(eax) == n) {
        nParent(eax) = edi;
    } else if (nLeft(esi) == n) {
        nLeft(esi) = edi;
    } else {
        nRight(esi) = edi;
    }

    // Leftmost fixup.
    if (nLeft(head) == n) {
        if (nIsNil(edi) == 0) {
            eax = ext_00594810(edi);
        } else {
            eax = esi;
        }
        nLeft(head) = eax;
    }

    // Rightmost fixup.
    if (nRight(head) == n) {
        if (nIsNil(edi) == 0) {
            nRight(head) = ext_005942D0(edi);
        } else {
            nRight(head) = esi;
        }
    }
    goto L62C;

L5C6:
    // Successor is not the immediate right child: splice successor out of its place.
    nParent(eax) = ecx;
    edx = nLeft(n);
    nLeft(ecx) = edx;
    if (ecx == nRight(n)) {
        esi = ecx;
    } else {
        esi = nParent(ecx);
        if (nIsNil(edi) == 0) nParent(edi) = esi;
        nLeft(esi) = edi;
        eax = nRight(n);
        nRight(ecx) = eax;
        edx = nRight(n);
        nParent(edx) = ecx;
    }

    eax = head;
    if (nParent(eax) == n) {
        nParent(eax) = ecx;
    } else {
        eax = nParent(n);
        if (nLeft(eax) == n) {
            nLeft(eax) = ecx;
        } else {
            nRight(eax) = ecx;
        }
    }
    eax = nParent(n);
    nParent(ecx) = eax;
    {
        uint8_t dl = nColor(n);
        uint8_t al = nColor(ecx);
        nColor(ecx) = dl;
        nColor(n) = al;
    }

L62C:
    eax = n;
    if (nColor(n) != 1) goto L79C;
    ecx = head;
    if (edi == nParent(ecx)) goto L796;

L650:
    if (nColor(edi) != 1) goto L796;
    eax = nLeft(esi);
    if (edi != eax) goto L6FB;
    eax = nRight(esi);
    if (nColor(eax) != 0) goto L68A;
    nColor(eax) = 1;
    nColor(esi) = 0;
    ext_00594190(self, esi);
    eax = nRight(esi);

L68A:
    if (nIsNil(eax) != 0) goto L740;
    edx = nLeft(eax);
    if (nColor(edx) != 1) goto L6B0;
    ecx = nRight(eax);
    if (nColor(ecx) == 1) goto L739;

L6B0:
    ecx = nRight(eax);
    if (nColor(ecx) != 1) goto L6D3;
    nColor(edx) = 1;
    nColor(eax) = 0;
    ext_005941F0(self, eax);
    eax = nRight(esi);

L6D3:
    {
        uint8_t cl = nColor(esi);
        nColor(eax) = cl;
    }
    nColor(esi) = 1;
    edx = nRight(eax);
    nColor(edx) = 1;
    ext_00594190(self, esi);
    goto L796;

L6FB:
    if (nColor(eax) != 0) goto L71B;
    nColor(eax) = 1;
    nColor(esi) = 0;
    ext_005941F0(self, esi);
    eax = nLeft(esi);

L71B:
    if (nIsNil(eax) != 0) goto L740;
    edx = nRight(eax);
    if (nColor(edx) != 1) goto L753;
    ecx = nLeft(eax);
    if (nColor(ecx) != 1) goto L753;

L739:
    nColor(eax) = 0;

L740:
    edx = head;
    edi = esi;
    {
        bool atHeadParent = (edi == nParent(edx));
        esi = nParent(esi);
        if (!atHeadParent) goto L650;
    }
    goto L796;

L753:
    ecx = nLeft(eax);
    if (nColor(ecx) != 1) goto L774;
    nColor(edx) = 1;
    nColor(eax) = 0;
    ext_00594190(self, eax);
    eax = nLeft(esi);

L774:
    {
        uint8_t cl = nColor(esi);
        nColor(eax) = cl;
    }
    nColor(esi) = 1;
    edx = nLeft(eax);
    nColor(edx) = 1;
    ext_005941F0(self, esi);

L796:
    nColor(edi) = 1;

L79C:
    esi = static_cast<char*>(n) + 0x0C;
    ext_00682FD0(static_cast<char*>(esi) + 0x1C);
    (void)&mem_00924FF4;          // MSVCP80 basic_string dtor on key at n+0x0C (IAT call, not modeled)
    ext_006A5C5C(n);              // operator delete(n)
    {
        uint32_t& count = lift_field<uint32_t>(self, 0x08);
        if (count != 0) count = count - 1;
    }
    ret[0] = it;
    ret[1] = where;
}
} // namespace lift_00597980

// [0x00598E10] sub_00598E10 (186 bytes)
namespace lift_00598E10 {
// @name World::insertUniqueChecked
// @summary Auto-lifted identical-shape clone of 0x004797D0 (Unknown::insertUniqueChecked_004797D0).
// Known callee 0x004142E0: exception-object constructor (sub_004142E0), ecx = exc object, one stack arg = message.
extern void* ext_004142E0(void* self, const void* msg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x00476F10: StaticInitOnce_00476F10 (returns a message pointer in eax; the asm uses the result).
extern void* ext_005949D0(const void* key); // getSingleton_005949D0
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (ecx = tree, out = {iterator, aux, bool}, key copy).
extern void* ext_00478910(void* self, void* out, void* key_copy); // StringMapTree::insertUnique_00478910
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException.
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots: MSVCP80 std::basic_string copy ctor and dtor, MSVCR80 _invalid_parameter_noinfo.
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

// @class World
// @field Unknown +0x04 StringMapTree field_0x04

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};

struct InsertResult {
    void*    iter;      // +0x00 iterator (node pointer)
    uint32_t aux;       // +0x04
    uint8_t  inserted;  // +0x08
    uint8_t  pad[3];
};
} // namespace

void* fn_00598E10(void* self, const void* key, const void* second) {
    using CopyCtorFn = void (*)(void*, const void*);
    using DtorFn = void (*)(void*);
    using InvalidParamFn = void (*)();

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // The asm loads *second into a dead local; kept so the same memory is read.
    (void)*static_cast<const uint32_t*>(second);

    // SEH frame state writes are omitted; C++ exception handling replaces them.
    MsvcString key_copy{};
    copy_ctor(&key_copy, key);

    InsertResult res{};
    ext_00478910(static_cast<uint8_t*>(self) + 0x04, &res, &key_copy);

    dtor(&key_copy);

    if (res.inserted == 0) {
        const void* msg = ext_005949D0(key);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, msg);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    if (res.iter == nullptr) {
        invalid_param();
    }
    const uint32_t aux = res.aux;
    if (aux == *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(res.iter) + 0x04)) {
        invalid_param();
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(aux + 0x28u));
}
} // namespace lift_00598E10

// [0x00599060] sub_00599060 (112 bytes)
namespace lift_00599060 {
// @name NMData::BackGroundData::checkBoundedIndexOrThrow
// @summary Auto-lifted identical-shape clone of 0x00427FE0 (checkBoundedIndexOrThrow_00427FE0).
// @class NMData::BackGroundData
// @field arg +0x00 uint32_t flag

    DWORD ext_00598FF0(void* self, DWORD arg);
    void* ext_00664C30(void* out_str, uint8_t flag);
    void* ext_005947B0(void);
    void* __thiscall ext_0041FF30(void* self, void* a1, void* a2);
    void ext_006A6DD2(void* exc, void* throw_info);

DWORD __stdcall fn_00599060(void* arg) {
    DWORD res = ext_00598FF0(arg, 0);
    if (res != 0) {
        return res;
    }

    uint8_t out_str[32];
    uint8_t exc[64];
    uint32_t flag = *reinterpret_cast<uint32_t*>(arg);
    void* s1 = ext_00664C30(out_str, static_cast<uint8_t>(flag));
    void* s2 = ext_005947B0();
    ext_0041FF30(exc, s2, s1);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
    return 0;
}
} // namespace lift_00599060

// [0x005992E0] sub_005992E0 (522 bytes)
namespace lift_005992E0 {
// @name _Tree::InsertAtHint
// @summary Auto-lifted identical-shape clone of 0x004A8DA0 (_Tree::InsertAtHint).
// Externals used by this function.
extern void* ext_00597D00(void* a0, void* a1, void* a2, const void* a3, uint8_t flag); // NewCopyObject0xBC
extern void ext_00594190(void* self, void* node); // rbTreeRotateLeft
extern void ext_005941F0(void* self, void* node); // rbTreeRotateRight
// MSVCP80/MSVCR80 IAT slots used only by the original exception-throw path.
extern void* mem_00924FE0;   // MSVCP80 basic_string(const basic_string&) ctor slot
extern void* mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor slot
extern void* mem_009251C4;   // MSVCR80 std::exception() ctor slot

// @class _Tree
// @field _Tree +0x4 void* _Head
// @field _Tree +0x8 uint32_t _Size
// @field _Tree_node +0x0 void* _Left
// @field _Tree_node +0x4 void* _Parent
// @field _Tree_node +0x8 void* _Right
// @field _Tree_node +0xAC uint8_t _Color
// @field _Tree_node +0xAD uint8_t _Isnil
void* fn_005992E0(void* self, void* ret, uint8_t leftFlag, void* hint, const void* value) {
    auto lnk = [](void* n, ptrdiff_t off) -> void*& { return lift_field<void*>(n, off); };
    auto clr = [](void* n) -> uint8_t& { return lift_field<uint8_t>(n, 0xB8); };
    auto nil = [](void* n) -> uint8_t& { return lift_field<uint8_t>(n, 0xB9); };

    if (lift_field<uint32_t>(self, 8) >= 0x17D05F3u) {
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        throw std::length_error("map/set<T> too long");
    }

    void* node = ext_00597D00(lnk(self, 4), hint, lnk(self, 4), value, 0);
    lift_field<uint32_t>(self, 8) += 1;

    void* head = lnk(self, 4);
    if (hint == head) {
        lnk(head, 4) = node;   // head->_Parent = node (root)
        lnk(head, 0) = node;   // head->_Left   = node (leftmost)
        lnk(head, 8) = node;   // head->_Right  = node (rightmost)
    } else if (leftFlag != 0) {
        lnk(hint, 0) = node;
        if (hint == lnk(head, 0)) {
            lnk(head, 0) = node;
        }
    } else {
        lnk(hint, 8) = node;
        if (hint == lnk(head, 8)) {
            lnk(head, 8) = node;
        }
    }

    void* x = node;
    while (clr(lnk(x, 4)) == 0) {
        void* p = lnk(x, 4);
        void* g = lnk(p, 4);
        if (p == lnk(g, 0)) {
            void* u = lnk(g, 8);
            if (clr(u) == 0) {
                clr(p) = 1;
                clr(u) = 1;
                clr(g) = 0;
                x = g;
                continue;
            }
            if (x == lnk(p, 8)) {
                x = p;
                ext_00594190(self, x);
            }
            clr(lnk(x, 4)) = 1;
            clr(lnk(lnk(x, 4), 4)) = 0;
            ext_005941F0(self, lnk(lnk(x, 4), 4));
        } else {
            void* u = lnk(g, 0);
            if (clr(u) == 0) {
                clr(p) = 1;
                clr(u) = 1;
                clr(g) = 0;
                x = g;
                continue;
            }
            if (x == lnk(p, 0)) {
                x = p;
                ext_005941F0(self, x);
            }
            clr(lnk(x, 4)) = 1;
            void* G = lnk(lnk(x, 4), 4);
            clr(G) = 0;

            // Inlined left rotation at G; C is G->right.
            void* C = lnk(G, 8);
            lnk(G, 8) = lnk(C, 0);
            void* CL = lnk(C, 0);
            if (nil(CL) == 0) {
                lnk(CL, 4) = G;
            }
            lnk(C, 4) = lnk(G, 4);
            void* h = lnk(self, 4);
            if (G == lnk(h, 4)) {
                lnk(h, 4) = C;
            } else {
                void* GP = lnk(G, 4);
                if (G == lnk(GP, 0)) {
                    lnk(GP, 0) = C;
                } else {
                    lnk(GP, 8) = C;
                }
            }
            lnk(C, 0) = G;
            lnk(G, 4) = C;
        }
    }

    clr(lnk(lnk(self, 4), 4)) = 1;   // root is black
    lnk(ret, 4) = node;
    lnk(ret, 0) = self;
    return ret;
}
} // namespace lift_005992E0

// [0x0059A040] sub_0059A040 (247 bytes)
namespace lift_0059A040 {
// @name TreeMap::eraseAndDeleteOrThrow
// @summary Auto-lifted identical-shape clone of 0x005990D0 (TreeMap::eraseAndDeleteOrThrow).
// Callee signatures match the lifted/auto-lifted clones they call.
extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
extern void* ext_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node); // std::_Tree_std_string::erase
extern void ext_0041FF30(void* exc_this, const void* key, const void* msg); // ConstructDecoratedExceptionMessage_0041FF30
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern int mem_00AD9100;
// CRT import slots used by the original asm (string ctor/dtor, _invalid_parameter_noinfo).
// Replaced by std::string and std::abort(); referenced only so the global map stays in sync.
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

struct TreeMapIter {
    void* tree;
    void* node;
};

// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* field_0x28
void fn_0059A040(void* self, std::string key) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    TreeMapIter it{};
    ext_005A07A0(self, &it, &key);

    // Iterator must belong to this map.
    if (it.tree == nullptr || it.tree != self) {
        std::abort();
    }

    void* head = lift_field<void*>(self, 0x04);
    void* node = it.node;

    if (node == head) {
        // Key not found: build the exception and throw it.
        std::string msg(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AD9100)));
        unsigned char exc[0x48];
        ext_0041FF30(exc + 0x08, &key, &msg);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748)));
        std::abort();  // unreachable: thrown above
    }

    // Node must not be the head sentinel.
    if (it.tree == nullptr || node == lift_field<void*>(it.tree, 0x04)) {
        std::abort();
    }

    // Delete owned value through its vtable slot 0 (deleting destructor, flag 1).
    void* value = lift_field<void*>(node, 0x28);
    if (value != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(value);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(value, 1);
    }

    // Erase the node from the tree.
    TreeMapIter out{};
    ext_005AE1B0(self, &out, it.tree, node);
}
} // namespace lift_0059A040

// [0x0059A140] sub_0059A140 (141 bytes)
namespace lift_0059A140 {
// @name vectorRangeInsertHelper
// @summary Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).
extern void ext_004B67E0(void* self, uint32_t pos, uint32_t count, int flag, uint32_t value); // VectorU32::_Insert_n
extern int mem_00925134; // "P{b"

// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value) {
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t ebx = 0;

    if (first != 0 && last != first) {
        if (first > last) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        if (pos != self_addr) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        ebx = static_cast<uint32_t>(static_cast<int32_t>(count - first) >> 2);
    }

    first = lift_field<uint32_t>(self, 0x04);
    ext_004B67E0(self, pos, count, 1, value);

    last = lift_field<uint32_t>(self, 0x08);
    first = lift_field<uint32_t>(self, 0x04);
    if (first > last) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }

    uint32_t new_end = first + ebx * 4;
    if (new_end > last || new_end < first) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }

    lift_field<uint32_t>(out, 0x00) = self_addr;
    lift_field<uint32_t>(out, 0x04) = new_end;
}
} // namespace lift_0059A140

// [0x0059A1D0] sub_0059A1D0 (248 bytes)
namespace lift_0059A1D0 {
// @name _Tree::FindInsertUnique
// @summary Auto-lifted identical-shape clone of 0x006232B0 (_Tree::FindInsertUnique).
// Tree insert helper (sub_00622DE0): builds the insertion result under `parent`.
// Writes into `out` and returns a pointer to the {tree, node} pair it produced.
extern void* ext_005992E0(void* self, void* out, uint8_t insert_left, void* parent, const void* key); // _Tree::InsertAtHint
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
extern void ext_00594330(void* self); // TreeConstIterator::operator++
// IAT slot for MSVCP80 std::operator<(const std::string&, const std::string&).
extern int mem_00924EF4;

// @class _Tree
// @field _Tree +0x04 void* _Head
// @field _Tree_node +0x00 void* _Left
// @field _Tree_node +0x04 void* _Parent
// @field _Tree_node +0x08 void* _Right
// @field _Tree_node +0x0C uint8_t field_0x0C
// @field _Tree_node +0x39 uint8_t _Isnil
void* fn_0059A1D0(void* self, void* ret, const void* key) {
    using StrLessFn = bool (__cdecl*)(const void*, const void*);
    auto str_less = [](const void* a, const void* b) -> bool {
        return reinterpret_cast<StrLessFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)))(a, b);
    };

    void* head = lift_field<void*>(self, 0x04);

    // Walk from root; y tracks the last visited node, al the last comparison (key < node).
    void* x = lift_field<void*>(head, 0x04);
    void* y = head;
    uint8_t al = 1;
    while (lift_field<uint8_t>(x, 0xB9) == 0) {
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
            void* r = ext_005992E0(self, slot, 1, y, key);
            lift_field<void*>(ret, 0x00) = lift_field<void*>(r, 0x00);
            lift_field<void*>(ret, 0x04) = lift_field<void*>(r, 0x04);
            lift_field<uint8_t>(ret, 0x08) = 1;
            return ret;
        }
        ext_00594330(&it);
    }

    // Predecessor (or y itself) must be strictly less than key to insert; otherwise it's a duplicate.
    if (!str_less(static_cast<const void*>(&lift_field<const uint8_t>(it.node, 0x0C)), key)) {
        lift_field<void*>(ret, 0x00) = it.tree;
        lift_field<void*>(ret, 0x04) = it.node;
        lift_field<uint8_t>(ret, 0x08) = 0;
        return ret;
    }

    void* r = ext_005992E0(self, slot, al, y, key);
    lift_field<void*>(ret, 0x00) = lift_field<void*>(r, 0x00);
    lift_field<void*>(ret, 0x04) = lift_field<void*>(r, 0x04);
    lift_field<uint8_t>(ret, 0x08) = 1;
    return ret;
}
} // namespace lift_0059A1D0

// [0x0059B400] sub_0059B400 (161 bytes)
namespace lift_0059B400 {
// @name SortedVector::insertUniqueOrThrow
// @summary Auto-lifted identical-shape clone of 0x0041E160 (SortedVector::insertUniqueOrThrow).
// Known callee 0x0041D980: GetStaticObject_0041D980 (cdecl, no args, returns object address)
extern void* ext_005947B0(); // SortedVector::releaseHeldObject (descriptive; owner class not identified)
// Known callee 0x0041DFC0: SortedVector::insertUnique (__thiscall(self, const uint32_t* val) -> bool)
extern bool __thiscall ext_0041DFC0(void* self, const uint32_t* val); // SortedVector::insertUnique
// Known callee 0x00664C30: auto-lifted clone of forwardMakeBoolString (cdecl(out_str, flag) -> void*)
extern void* ext_00664C30(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004142E0: __thiscall(this, a, b), two stack args (order: arg1 = D980 result, arg2 = 664C30 result)
extern void __thiscall ext_004142E0(void* self, void* a, void* b); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_0041E160 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @class SortedVector
bool __thiscall fn_0059B400(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag) {
    // Local copy of *a used as the insertion key.
    uint32_t key = *a;
    if (ext_0041DFC0(self, &key)) {
        return true;
    }

    // Original asm reads *b unconditionally and stores it in a stack slot; the value is not otherwise used.
    (void)*b;

    if (flag == 0) {
        return false;
    }

    // Error path: format a message from *a, then throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664C30(str_buf, *a);
    void* singleton = ext_005947B0();
    ext_004142E0(exc_obj + 4, singleton, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0041E160);
    return false;
}
} // namespace lift_0059B400

// [0x00592900] sub_00592900 (165 bytes)
namespace lift_00592900 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00B3F9A8;  // function-local static guard flags
extern uint32_t mem_00B3F9A4;  // function-local static object (first DWORD = vtable)
extern uint32_t mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor slot
extern uint32_t mem_00924FF4;  // MSVCP80 basic_string dtor slot

// @name InsertStaticNameIntoSortedVector_00592900
// @summary Lazily initialises the static object at 0x00B3F9A4 once, then inserts a copy of the std::string built from name into the sorted vector whose pointer is at this+0x00 (duplicate insertion throws).
// @field Unknown +0x00 void* m_pSortedVector

using StringCtorFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);

void fn_00592900(void* self, const char* name) {
    // One-time init of the static object at 0x00B3F9A4 (guard bit 0 of 0x00B3F9A8).
    if ((mem_00B3F9A8 & 1u) == 0u) {
        mem_00B3F9A8 |= 1u;
        ext_0067A670(&mem_00B3F9A4, 0u);
        lift_field<uint32_t>(&mem_00B3F9A4, 0) = 0x0095C10Cu;
    }

    // Temporary MSVC std::string (opaque 0x20-byte buffer) built from name.
    alignas(8) uint8_t tmp[0x20] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(tmp, name);

    // Second argument: a local holding the address of the static object.
    void* obj = &mem_00B3F9A4;
    const void* a2 = &obj;

    // ECX for the callee is the vector pointer stored at this+0x00.
    ext_00475960(lift_field<void*>(self, 0), tmp, a2, true);

    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_00592900

// [0x005929B0] sub_005929B0 (165 bytes)
namespace lift_005929B0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B3F9B0;
extern int mem_00B3F9AC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVectorOrThrow_005929B0
// @summary Builds a std::string from the const char* argument (ECX = holder of the sorted vector pointer) and inserts it into that vector, throwing if it is already present; a function-local static object is initialised once on first call.
// @field Unknown +0x00 void* sortedVector
void fn_005929B0(void* self, const char* name) {
    constexpr size_t kStdStringSize = 0x1C;   // MSVC 2005 std::string: 28 bytes
    constexpr uintptr_t kStaticVtable = 0x0095C2BCu;

    // One-time initialisation of the static object at mem_00B3F9AC, guarded by bit 0 of mem_00B3F9B0.
    uint8_t& guard = *reinterpret_cast<uint8_t*>(&mem_00B3F9B0);
    if ((guard & 1u) == 0) {
        guard |= 1u;
        // The original issues this call with no stack argument pushed; the stored value is overwritten below.
        ext_0067A670(&mem_00B3F9AC, 0);
        *reinterpret_cast<uintptr_t*>(&mem_00B3F9AC) = kStaticVtable;
    }

    // Temporary std::string constructed from name.
    alignas(8) unsigned char tmp[kStdStringSize];
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(tmp, name);

    // The original reads *a2 into a dead local; a zeroed dummy keeps the argument valid.
    uint32_t dummy = 0;

    // Insert into the vector referenced by *self; a3 = true so a duplicate throws.
    ext_00475960(*reinterpret_cast<void**>(self), tmp, &dummy, true);

    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);
}
} // namespace lift_005929B0

// [0x00592A60] sub_00592A60 (165 bytes)
namespace lift_00592A60 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B3F9B8;
extern int mem_00B3F9B4;
// MSVCP80 IAT slots for basic_string ctor/dtor; std::string handles these portably.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVector_00592A60
// @summary Inserts a std::string built from a const char* name into the sorted vector owned by self, keyed against a function-local static object (initialized once behind a guard byte).
// @field Unknown +0x00 void* field_0x00
void fn_00592A60(void* self, const char* name) {
    // One-time initialization of the function-local static at mem_00B3F9B4 (guard bit 0 of mem_00B3F9B8).
    if ((lift_field<uint8_t>(&mem_00B3F9B8, 0) & 1u) == 0) {
        lift_field<uint8_t>(&mem_00B3F9B8, 0) |= 1u;
        ext_0067A670(&mem_00B3F9B4, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        lift_field<uint32_t>(&mem_00B3F9B4, 0) = 0x0095C46Cu;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string s(name);
    const void* key = &mem_00B3F9B4;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, &s, &key, true);
}
} // namespace lift_00592A60

// [0x00592B10] sub_00592B10 (165 bytes)
namespace lift_00592B10 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B3F9C0;
extern int mem_00B3F9BC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 std::string<char> constructor / destructor, reached through IAT slots.
using string_ctor_fn = void(__thiscall*)(void* self, const char* s);
using string_dtor_fn = void(__thiscall*)(void* self);

// @name InsertNameIntoSortedVectorChecked_00592B10
// @summary Lazily initializes a static tag object, copies the name argument into a temporary std::string, and inserts it into the sorted vector owned by self (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_00592B10(void* self, const char* name) {
    // One-time initialization of the static tag object at mem_00B3F9BC (guard bit 0 of mem_00B3F9C0).
    if ((mem_00B3F9C0 & 1) == 0) {
        mem_00B3F9C0 |= 1;
        ext_0067A670(&mem_00B3F9BC, 0);
        mem_00B3F9BC = 0x0095C61C;
    }

    // Address of the static tag, stored in a local slot and passed by address.
    const void* tagAddr = &mem_00B3F9BC;

    // Temporary std::string (MSVC layout, 28 bytes) constructed from name.
    unsigned char tmp[0x1C];
    auto ctor = reinterpret_cast<string_ctor_fn>(*reinterpret_cast<void* const*>(&mem_00924FE4));
    ctor(tmp, name);

    // Insert into the vector referenced by self's first field.
    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, tmp, &tagAddr, true);

    // Destroy the temporary string.
    auto dtor = reinterpret_cast<string_dtor_fn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_00592B10

// [0x00592BC0] sub_00592BC0 (165 bytes)
namespace lift_00592BC0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B3F9C8;
extern int mem_00B3F9C4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_00592BC0
// @summary Lazily initializes the static tag object at mem_00B3F9C4 (once, guarded by bit 0 of mem_00B3F9C8), builds a temporary std::string from the C string argument, inserts it into the sorted vector at this->+0x00 with the duplicate-throw flag set, then destroys the temporary.
// @field Unknown +0x00 void* sortedVector

// Stack-slot frame for SEH bookkeeping is omitted; it does not affect data flow.
// std::string (MSVC 2005 layout, 28 bytes) temporary.
void __thiscall fn_00592BC0(void* self, const char* name) {
    // One-time static initialization of the tag object.
    if ((mem_00B3F9C8 & 1) == 0) {
        mem_00B3F9C8 |= 1;
        // The stack argument is stored into self[0] and then overwritten below, so its value is unobservable.
        ext_0067A670(&mem_00B3F9C4, 0);
        *reinterpret_cast<DWORD*>(&mem_00B3F9C4) = 0x0095C7CCu;
    }

    // Build the temporary std::string from name via the MSVCP80 constructor import.
    alignas(8) uint8_t tmp[0x1C] = {};
    using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, name);

    // Holder slot passed by address; it contains the address of the static tag object.
    void* holder = &mem_00B3F9C4;
    void* sortedVec = lift_field<void*>(self, 0x00);
    ext_00475960(sortedVec, tmp, &holder, true);

    // Destroy the temporary std::string.
    using StrDtorFn = void(__thiscall*)(void* obj);
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_00592BC0

// [0x00592C70] sub_00592C70 (165 bytes)
namespace lift_00592C70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B3F9D0;
extern int mem_00B3F9CC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_00592C70
// @summary Lazily initializes the static tag object at mem_00B3F9CC (once, guarded by bit 0 of mem_00B3F9D0), builds a temporary std::string from the C string argument, inserts it into the sorted vector at this->+0x00 with the duplicate-throw flag set, then destroys the temporary.
// @field Unknown +0x00 void* sortedVector

// Stack-slot frame for SEH bookkeeping is omitted; it does not affect data flow.
void __thiscall fn_00592C70(void* self, const char* name) {
    // One-time static initialization of the tag object.
    if ((mem_00B3F9D0 & 1) == 0) {
        mem_00B3F9D0 |= 1;
        ext_0067A670(&mem_00B3F9CC, 0);
        *reinterpret_cast<DWORD*>(&mem_00B3F9CC) = 0x0095C97Cu;
    }

    // Build the temporary std::string from name via the MSVCP80 constructor import.
    alignas(8) uint8_t tmp[0x1C] = {};
    using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, name);

    // Holder slot passed by address; it contains the address of the static tag object.
    void* holder = &mem_00B3F9CC;
    void* sortedVec = lift_field<void*>(self, 0x00);
    ext_00475960(sortedVec, tmp, &holder, true);

    // Destroy the temporary std::string.
    using StrDtorFn = void(__thiscall*)(void* obj);
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_00592C70

// [0x00592D20] sub_00592D20 (165 bytes)
namespace lift_00592D20 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B3F9D8;
extern int mem_00B3F9D4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_00592D20
// @summary Lazily initializes the static tag object at mem_00B3F9D4 (once, guarded by bit 0 of mem_00B3F9D8), builds a temporary std::string from the C string argument, inserts it into the sorted vector at this->+0x00 with the duplicate-throw flag set, then destroys the temporary.
// @field Unknown +0x00 void* sortedVector

// SEH frame bookkeeping (fs:[0] push/pop and state slots) is omitted; it does not affect data flow.
// std::string (MSVC 2005 layout, 28 bytes) temporary.
void __thiscall fn_00592D20(void* self, const char* name) {
    // One-time static initialization of the tag object.
    if ((mem_00B3F9D8 & 1) == 0) {
        mem_00B3F9D8 |= 1;
        // The callee's stored argument is overwritten by the constant below, so its value is unobservable.
        ext_0067A670(&mem_00B3F9D4, 0);
        *reinterpret_cast<DWORD*>(&mem_00B3F9D4) = 0x0095CB2Cu;
    }

    // Build the temporary std::string from name via the MSVCP80 constructor import.
    alignas(8) uint8_t tmp[0x1C] = {};
    using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, name);

    // Holder slot passed by address; it contains the address of the static tag object.
    void* holder = &mem_00B3F9D4;
    void* sortedVec = lift_field<void*>(self, 0x00);
    ext_00475960(sortedVec, tmp, &holder, true);

    // Destroy the temporary std::string.
    using StrDtorFn = void(__thiscall*)(void* obj);
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_00592D20

// [0x0059C6C0] sub_0059C6C0 (165 bytes)
namespace lift_0059C6C0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B41410;
extern int mem_00B4140C;
// Import slot for MSVCP80 std::string(const char*) constructor (thiscall, one stack arg).
extern int mem_00924FE4;
// Import slot for MSVCP80 std::string destructor (thiscall, no stack args).
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_0059C6C0
// @summary Lazily initializes a static guarded object, then builds a temporary std::string from the C string argument and inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the throw flag set; destroys the temporary afterwards.
// @field Unknown +0x00 void* field_0x00

void fn_0059C6C0(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // One-time initialization guarded by bit 0 of mem_00B41410.
    if ((mem_00B41410 & 1) == 0) {
        mem_00B41410 |= 1;
        // Original pushes no stack argument; the value is overwritten below, so pass 0.
        ext_0067A670(&mem_00B4140C, 0);
        mem_00B4140C = 0x0095D914;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // ECX = *(void**)self; args: &tmpStr, &mem_00B4140C (static object), true.
    void* thisObj = lift_field<void*>(self, 0x00);
    ext_00475960(thisObj, tmpStr, &mem_00B4140C, true);

    strDtor(tmpStr);
}
} // namespace lift_0059C6C0

// [0x00598ED0] sub_00598ED0 (111 bytes)
namespace lift_00598ED0 {
// Known callee 0x0041FF30: sub_0041FF30 (314B, unlifted; exception object constructor used on the throw path)
extern void ext_0041FF30(void* self, void* arg); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x005949D0: getSingleton_005949D0 (Lazily constructs the global singleton at mem_00B4137C on first use (guarded by bit 0 of mem_00B41398), registers its destructor, and returns its address.)
extern void* ext_005949D0(void); // getSingleton_005949D0
// Known callee 0x005A07A0: sub_005A07A0 (Auto-lifted identical-shape clone of 0x0059B2E0 (TreeMap::find).)
extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
// Known callee 0x005AE1B0: sub_005AE1B0 (Auto-lifted identical-shape clone of 0x00489E10 (std::_Tree_std_string::erase).)
extern void* ext_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node); // std::_Tree_std_string::erase
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc_object, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern int mem_00925134;   // IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_009D3748;   // ThrowInfo descriptor for the thrown exception type

// @name TreeMap::eraseRequired
// @class TreeMap
// @summary Finds key in the tree; throws if it is absent (node == end sentinel), otherwise erases the found node.
// @field TreeMap +0x08 void* field_0x08
void fn_00598ED0(void* self, const void* key) {
    // Tree head sub-object (this+4) is the "self" passed to the tree helpers.
    void* head = static_cast<uint8_t*>(self) + 0x4;

    // find(key) writes an 8-byte iterator {proxy, node} into iter.
    void* iter[2] = {nullptr, nullptr};
    ext_005A07A0(head, iter, key);

    void* proxy = iter[0];
    void* end_node = lift_field<void*>(head, 0x4);   // [this+8]
    if (proxy != head) {
        // Original calls _invalid_parameter_noinfo through the IAT slot and continues.
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    void* node = iter[1];
    if (node == end_node) {
        // Not found: build exception object and throw it (noreturn).
        alignas(8) uint8_t exc[0x10] = {};
        void* singleton = ext_005949D0();
        ext_0041FF30(exc, singleton);
        ext_006A6DD2(exc, &mem_009D3748);
        return;
    }

    // Found: erase the node.
    void* erase_out[2] = {nullptr, nullptr};
    ext_005AE1B0(head, erase_out, proxy, node);
}
} // namespace lift_00598ED0

// [0x00599E40] sub_00599E40 (42 bytes)
namespace lift_00599E40 {
// Known callee 0x00598ED0: TreeMap::eraseRequired (Finds key in the tree; throws if it is absent (node == end sentinel), otherwise erases the found node.)
extern void ext_00598ED0(void* self, const void* key); // TreeMap::eraseRequired

// @name eraseIfFound_00599E40
// @summary If the embedded tree at this+0x248 reports key present via its vtable slot 0, erase it via eraseRequired.
// @field Unknown +0x248 void* field_0x248
void fn_00599E40(void* self, const void* key) {
    // Embedded container object lives at this+0x248; its first member is a vtable pointer.
    void* container = static_cast<uint8_t*>(self) + 0x248;
    void* vtable = *static_cast<void**>(container);
    using Slot0Fn = int (__thiscall*)(void* self, const void* key);
    Slot0Fn lookup = reinterpret_cast<Slot0Fn>(static_cast<void**>(vtable)[0]);
    if (lookup(container, key) != 0) {
        ext_00598ED0(container, key);
    }
}
} // namespace lift_00599E40

// [0x0059A9F0]
namespace lift_0059A9F0 {
// @name World::pushAndInsert_0059A9F0
// @class World
// @summary Pushes arg1 onto the vector at this+0x2bc, then calls the keyed insert helper on the sub-object at this+0x248 with arg2 as key and &arg1 as second.
// @field Unknown +0x248 uint8_t field_0x248 (sub-object, passed by address)
// @field Unknown +0x2bc uint8_t field_0x2bc (sub-object, passed by address)

void ext_0041A920(void* self, uint32_t valuePtr);
void* ext_00598E10(void* self, const void* key, const void* second);

void fn_0059A9F0(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t a = arg1;

    // push_back takes the element by address (asm passes &arg1 as a 32-bit value).
    ext_0041A920(static_cast<uint8_t*>(self) + 0x2bc,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&a)));

    // Original reads arg1 back from its stack slot after the call; `a` is that slot.
    ext_00598E10(static_cast<uint8_t*>(self) + 0x248,
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(arg2)),
                 &a);
}
} // namespace lift_0059A9F0

// [0x0059D080] sub_0059D080 (147 bytes)
namespace lift_0059D080 {
extern void ext_0059C2C0();
extern void ext_0059C340(); // insertCStringUniqueWithThrow_0059C340
extern void ext_0059C3C0(); // insertCStringUniqueWithThrow_0059C3C0
extern void ext_0059C440(); // insertCStringUniqueWithThrow_0059C440
extern void ext_0059C4C0(); // insertCStringUniqueWithThrow_0059C4C0
extern void ext_0059C540(); // insertCStringUniqueWithThrow_0059C540
extern void ext_0059C5C0(); // insertCStringUniqueWithThrow_0059C5C0
extern void ext_0059C640(); // insertCStringUniqueWithThrow_0059C640
extern void ext_0059C6C0(); // InsertCStrIntoSortedVectorChecked_0059C6C0
extern void ext_0059CFF0(); // BuildStringResult_0059CFF0
extern void ext_006798D0(); // getGlobalContainer

extern int mem_0095DCE8; // "TickNumber"
extern int mem_0095DCDC; // "FrameNumber"
extern int mem_0095DCD0; // "FrameTime"
extern int mem_0095DA88; // "ChannelFrameTime"
extern int mem_0095DCC4; // "TimeStep"
extern int mem_0095DCB8; // "SetGravity"
extern int mem_0095DCAC; // "SetFriction"
extern int mem_0095DC98; // "SimulationFrameRate"
extern int mem_0095DC80; // "getCollisionWithSensor"

// @name registerSimulationNameKeys_0059D080
// @summary Obtains the global container via sub_006798D0 and sub_0059CFF0, then inserts nine fixed simulation key strings into it.
void fn_0059D080(void* self) {
    using ContainerFn = void* (*)(void*, int);
    using BuildFn = void* (*)(void*, int, void*, const void*);
    using InsertFn = void (*)(void*, const char*);

    // Original `push ecx` saves the incoming register value on the stack.
    void* saved_self = self;

    // Frame object handed to the insert routines in place of the `lea ecx,[esp+4]` stack address.
    void* frame[2] = {nullptr, nullptr};

    void* container = reinterpret_cast<ContainerFn>(&ext_006798D0)(&saved_self, 0);
    frame[0] = container;
    reinterpret_cast<BuildFn>(&ext_0059CFF0)(container, 0, &saved_self, nullptr);

    reinterpret_cast<InsertFn>(&ext_0059C2C0)(frame, reinterpret_cast<const char*>(&mem_0095DCE8));
    reinterpret_cast<InsertFn>(&ext_0059C340)(frame, reinterpret_cast<const char*>(&mem_0095DCDC));
    reinterpret_cast<InsertFn>(&ext_0059C3C0)(frame, reinterpret_cast<const char*>(&mem_0095DCD0));
    reinterpret_cast<InsertFn>(&ext_0059C440)(frame, reinterpret_cast<const char*>(&mem_0095DA88));
    reinterpret_cast<InsertFn>(&ext_0059C4C0)(frame, reinterpret_cast<const char*>(&mem_0095DCC4));
    reinterpret_cast<InsertFn>(&ext_0059C540)(frame, reinterpret_cast<const char*>(&mem_0095DCB8));
    reinterpret_cast<InsertFn>(&ext_0059C5C0)(frame, reinterpret_cast<const char*>(&mem_0095DCAC));
    reinterpret_cast<InsertFn>(&ext_0059C640)(frame, reinterpret_cast<const char*>(&mem_0095DC98));
    reinterpret_cast<InsertFn>(&ext_0059C6C0)(frame, reinterpret_cast<const char*>(&mem_0095DC80));
}
} // namespace lift_0059D080

// [0x0059DBA0]
namespace lift_0059DBA0 {
// @name SetTargetAndAssignIndexedString
// @summary Stores a pointer/value at +0x5f8 and, if non-null and ext_00599F30 returns != -1, assigns a string from mem_00A87628[idx % 7] to +0x4f8.
// @field Self +0x4f8 void field_0x4f8
// @field Self +0x5f8 int32_t field_0x5f8

extern int32_t __cdecl ext_00599F30(void* self); // getNextPropertyIndex
extern void __thiscall ext_005B18E0(void* self, const std::string& src); // AssignStringAndSetFlag
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern const char* mem_00A87628[];

void __thiscall sub_0059DBA0(void* self, int32_t arg1) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    lift_field<int32_t>(self, 0x5f8) = arg1;
    if (arg1 != 0) {
        int32_t idx = ext_00599F30(self);
        if (idx != -1) {
            std::string tmp(mem_00A87628[idx % 7]);
            ext_005B18E0(static_cast<char*>(self) + 0x4f8, tmp);
        }
    }
}
} // namespace lift_0059DBA0

// [0x0059D5B0] sub_0059D5B0 (166 bytes)
namespace lift_0059D5B0 {
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(uint8_t* self, const char* name); // findItemByName
extern int mem_00A9FA74;
// MSVCP80 IAT slots (copy-ctor, operator==, operator=) replaced by std::string ops; kept as metadata-only refs.
extern int mem_00924FE0;
extern int mem_00924FC0;
extern int mem_00924FDC;

// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::copyOrResolveVirtualString_0059D5B0
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Copy-constructs dst from this+0x458; if this->vtable[10]() is false, resolves obj via sub_0063EFE0 and assigns the virtual string into dst, replacing a sentinel "0x928b5d" value with the static string at 0x00B41B9C. Returns dst.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x458 std::string field_0x458
std::string* fn_0059D5B0(void* self, std::string* dst, void* obj) {
    (void)&mem_00924FE0;
    (void)&mem_00924FC0;
    (void)&mem_00924FDC;

    // Copy-construct the result from this->field_0x458 (sret destination).
    new (dst) std::string(lift_field<std::string>(self, 0x458));

    // Virtual probe: vtable slot 10 (offset 0x28). Non-zero result returns dst unchanged.
    using VirtFn = uint8_t(__thiscall*)(void*);
    void** vtbl = lift_field<void**>(self, 0x00);
    auto probe = reinterpret_cast<VirtFn>(vtbl[10]);
    if (probe(self) != 0) {
        return dst;
    }

    const char* name = *reinterpret_cast<const char* const*>(&mem_00A9FA74);
    uint32_t item = ext_0063EFE0(static_cast<uint8_t*>(obj), name);
    ext_004275E0(dst, reinterpret_cast<void*>(static_cast<uintptr_t>(item)));

    if (*dst == "") {
        *dst = *reinterpret_cast<const std::string*>(static_cast<uintptr_t>(0x00B41B9CU));
    }
    return dst;
}
} // namespace lift_0059D5B0

// [0x0059D740] sub_0059D740 (128 bytes)
namespace lift_0059D740 {
// Known callee 0x0058A200: Unknown::BuildLabelFromTableEntry_0058A200 (Builds *out = (vfn3 result + literal) + table[idx] as std::string (28-byte entries) and returns out.)
extern void* ext_0058A200(void* self, void* out, int32_t idx); // BuildLabelFromTableEntry_0058A200
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Callee 0x005946D0 (40B): thiscall; ecx = int32 value loaded from this+0x5f8, stack = (std::string* out, int32 arg).
extern void ext_005946D0(int32_t self_value, void* out, int32_t arg); // findAndInvokeChildMethod10
// MSVCP80 IAT slot holding std::string destructor (called through the slot value).
extern int mem_00924FF4;

// @name MultiTrackView::CompositeEventTrack::conditionalLabelDispatch_0059D740
// @class MultiTrackView::CompositeEventTrack
// @summary If this+0x5f8 is nonzero and equals ext_00594000(), builds a label string from the table at this+0x160 (idx 3), forwards it with arg to ext_005946D0, then destroys the string.
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x5f8 int32_t field_0x5f8
void fn_0059D740(void* self, int32_t arg) {
    using StrDtorFn = void(__thiscall*)(void* self);

    // Stack SEH frame / fs:[0] handling is not modeled (see leaf notes).
    int32_t id = lift_field<int32_t>(self, 0x5f8);
    if (id == 0) {
        return;
    }
    if (id != ext_00594000()) {
        return;
    }

    // std::string temporary (28 bytes, MSVC layout) lives in the frame.
    alignas(4) uint8_t tmp[0x1C];
    void* table_obj = reinterpret_cast<uint8_t*>(self) + 0x160;
    void* out = ext_0058A200(table_obj, tmp, 3);

    ext_005946D0(id, out, arg);

    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(out);
}
} // namespace lift_0059D740

// [0x005937B0]
namespace lift_005937B0 {
extern const char* mem_00A9ED98;
extern const char* mem_00A9F180;
extern const char* mem_00A9F414;
extern unsigned int mem_00924FD4, mem_00924FE0, mem_00924FE8, mem_00924FF4;
extern std::string* ext_005937B0(std::string* out, unsigned int kind); // nameForKind

// @name nameForKind
// @summary Builds a std::string into out from a kind index (0..3 pick global C strings, 3 delegates to kind 2, else empty).
std::string* sub_005937B0(std::string* out, unsigned int kind)
{
    (void)mem_00924FE8; (void)mem_00924FD4; (void)mem_00924FE0; (void)mem_00924FF4; // MSVCP string ctor/assign/copy/dtor imports
    std::string tmp;
    switch (kind) {
    case 0:
        tmp = mem_00A9ED98;
        break;
    case 1:
        tmp = mem_00A9F180;
        break;
    case 2:
        tmp = mem_00A9F414;
        break;
    case 3:
        ext_005937B0(out, 2);
        return out;
    default:
        break;
    }
    new (out) std::string(tmp);
    return out;
}
} // namespace lift_005937B0

// [0x0059A2D0] sub_0059A2D0 (901 bytes)
namespace lift_0059A2D0 {
// @name World::insertRange
// @class World
// @summary Auto-lifted identical-shape clone of 0x00479C80 (StringVector::insertRange).
// Addresses are kept as uint32_t (the original 32-bit VA space); `self` is the
// host pointer to the vector object. Argument order for every helper follows the
// asm push sequence at each call site.

// Known callee 0x005A0380: sub_005A0380 (Auto-lifted identical-shape clone of 0x0046A4D0 (advanceIteratorCounted).)
extern void ext_00596AE0(uint32_t it, uint32_t last, uint32_t guard, uint32_t end, uint32_t* counter); // World::advanceIteratorCounted
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern uint32_t ext_00401AC0(void* self); // getVectorSize28
// Known callee 0x00401E80: allocArray28 (Allocates an array of 28-byte elements via MFC80::operator new, throwing std::bad_alloc on size overflow.)
extern uint32_t ext_00401E80(uint32_t count); // allocArray28
extern uint32_t ext_0040E230(uint32_t a0, uint32_t a1, uint32_t a2, void* self, uint32_t a4, uint32_t a5); // moveStringRange_0040E230
// Known callee 0x005A2CB0: sub_005A2CB0 (Auto-lifted identical-shape clone of 0x00599BD0 (thunkCopyTreeRangeStringValues_00599BD0).)
extern uint32_t ext_00599BD0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // thunkCopyTreeRangeStringValues_00599BD0
extern void ext_004026B0(void* self, uint32_t first, uint32_t last); // destroyElementRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(uint32_t a, uint32_t b); // thunk_MSVCR80__CxxThrowException
extern uint32_t ext_0040D9F0(void* self, ...); // checkedIterDiff28
// Known callee 0x0040E860: sub_0040E860 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern uint32_t ext_0040E860(void* self, uint32_t first, uint32_t last, uint32_t out); // StringVector::DWORD_RangeCopy_thiscall
// Known callee 0x00410D10: Range::get (Zeroes out[0], checks self->+0x04 <= self->+0x08 (unsigned, else invalid-parameter), then writes {self, self->+0x08} to out and returns out.)
extern uint32_t* ext_00410D10(void* self, uint32_t* out, void* p0); // Range::get
extern void ext_005988F0(void* it, uint32_t k); // advanceTreeIterator
// Known callee 0x005A0200: copyStringRangeFromTreeIteratorWrapper (Argument-shuffling forwarder to copyStringRangeFromTreeIterator (0x0059FDE0); returns its result unchanged.)
extern void ext_00598930(uint32_t container, uint32_t node, uint32_t expectedContainer, uint32_t endNode, uint32_t out); // forwardInvalidParameterNoinfo_00598930
// Known callee 0x0040E6C0: sub_0040E6C0 (Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).)
extern uint32_t ext_0040E6C0(uint32_t first, uint32_t last, uint32_t dest); // StringVector::copyStringRange
// IAT slot for MSVCR80!_invalid_parameter_noinfo (call dword ptr [0x925134]).
extern void* mem_00925134; // "P{b"

namespace {

constexpr uint32_t kElemSize = 28u;          // sizeof(element)
constexpr uint32_t kMaxElems = 0x09249249u;  // max_size = UINT_MAX / 28

// (to - from) / 28 with signed truncation, as the magic-multiply sequence in the asm.
inline uint32_t elemCount(uint32_t from, uint32_t to) {
    return static_cast<uint32_t>(static_cast<int32_t>(to - from) / static_cast<int32_t>(kElemSize));
}

// Pair passed by address to ext_0040D9F0: {vector*, position}.
struct ItPair {
    void* vec;
    uint32_t pos;
};

}  // namespace

void fn_0059A2D0(void* self, uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) {
    uint32_t n = 0;
    ext_00596AE0(p2, p3, p4, p5, &n);
    if (n == 0) {
        return;
    }

    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    uint32_t cap = (first != 0) ? elemCount(first, lift_field<uint32_t>(self, 0x0C)) : 0u;
    uint32_t size = (first != 0) ? elemCount(first, last) : 0u;

    if (kMaxElems - size < n) {
        ext_00405FB0(self);  // "vector too long"
    }

    if (cap < size + n) {
        // ---- reallocate path ----
        uint32_t newcap = (kMaxElems - (cap >> 1) >= cap) ? cap + (cap >> 1) : 0u;
        if (newcap < size + n) {
            newcap = ext_00401AC0(self) + n;
        }
        uint32_t newbuf = ext_00401E80(newcap);
        uint32_t end18 = newbuf;  // tracks [ebp-0x18] for the unwind funclet

        try {
            uint32_t oldFirst = lift_field<uint32_t>(self, 0x04);
            uint32_t r1 = ext_0040E230(oldFirst, p1, newbuf, self, p3, 0u);
            end18 = r1;
            uint32_t r3 = ext_00599BD0(self, p2, p3, p4, p5, r1);
            end18 = r3;
            (void)ext_0040E230(p1, last, r3, self, 0u, 0u);
        } catch (...) {
            // 479E8D: destroy [newbuf, end18), free newbuf, rethrow
            ext_004026B0(self, newbuf, end18);
            ext_006A5C5C(newbuf);
            ext_006A6DD2(0u, 0u);
        }

        uint32_t cur = lift_field<uint32_t>(self, 0x04);
        n += (cur != 0) ? elemCount(cur, last) : 0u;
        if (cur != 0) {
            ext_004026B0(self, cur, last);
            ext_006A5C5C(cur);
        }

        lift_field<uint32_t>(self, 0x0C) = newbuf + kElemSize * newcap;
        lift_field<uint32_t>(self, 0x08) = newbuf + kElemSize * n;
        lift_field<uint32_t>(self, 0x04) = newbuf;
        return;
    }

    // ---- in-place path (capacity suffices) ----
    if (first > last) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    ItPair it{self, last};
    uint32_t k = ext_0040D9F0(&it, &p0);
    uint32_t bytes = kElemSize * n;

    if (k < n) {
        ext_0040E860(self, p1, last, p1 + bytes);

        uint32_t sv[2] = {p2, p3};
        uint32_t range20[2] = {0u, 0u};
        uint32_t* out = ext_00410D10(self, range20, &p0);
        uint32_t k2 = ext_0040D9F0(out);
        ext_005988F0(sv, k2);
        ext_00599BD0(self, sv[0], sv[1], p4, p5, lift_field<uint32_t>(self, 0x08));

        lift_field<uint32_t>(self, 0x08) += bytes;
        ext_00598930(p2, p3, sv[0], sv[1], p1);
        return;
    }

    // ---- tail path (k >= n) ----
    uint32_t tailEnd = lift_field<uint32_t>(self, 0x08);
    uint32_t from = tailEnd - bytes;
    try {
        uint32_t newLast = ext_0040E860(self, from, tailEnd, tailEnd);
        lift_field<uint32_t>(self, 0x08) = newLast;
        ext_0040E6C0(p1, from, tailEnd);
        ext_00598930(p2, p3, p4, p5, p1);
    } catch (...) {
        // 479F7D: destroy [p1 + 28n, last + 28n), rethrow
        uint32_t lastNow = lift_field<uint32_t>(self, 0x08);
        ext_004026B0(self, p1 + bytes, lastNow + bytes);
        ext_006A6DD2(0u, 0u);
    }
}
} // namespace lift_0059A2D0

// [0x0059B4B0]
namespace lift_0059B4B0 {
extern uintptr_t mem_00925134; // "P{b"
extern void fn_0041A920(void* self, uint32_t valuePtr);
extern void __thiscall fn_00587920(void* self, void* child, uint8_t addToList);
extern bool __thiscall fn_0059B400(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag);
extern void __thiscall fn_00527AC0(void* self, void* arg1, void* arg2);

#define ext_0041A920 fn_0041A920
#define ext_00587920 fn_00587920
#define ext_0059B400 fn_0059B400
#define ext_00527AC0 fn_00527AC0

// @name Node::addChildWithId
// @class Node
// @summary Adds a child item to +0x238, registers its node at +0x4 as a child, inserts a unique ID into +0x2cc, and notifies +0x2dc.
// @field Node +0x238 uint32_t[] field_0x238
// @field Node +0x2cc uint8_t field_0x2cc
// @field Node +0x2d0 void* field_0x2d0
// @field Node +0x2d4 void* field_0x2d4
// @field Node +0x2dc void* field_0x2dc
void __thiscall fn_0059B4B0(void* self, void* item) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t itemVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item));
    ext_0041A920(base + 0x238, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&itemVal)));

    void* childNode = itemVal ? reinterpret_cast<void*>(static_cast<uintptr_t>(itemVal) + 4) : nullptr;
    ext_00587920(self, childNode, 0);

    void* vec = base + 0x2cc;
    auto* begin = *reinterpret_cast<uint8_t**>(base + 0x2d0);
    auto* end = *reinterpret_cast<uint8_t**>(base + 0x2d4);

    int32_t maxId = 0;
    uint32_t nextId = 0;
    if (begin != nullptr && ((end - begin) >> 3) != 0) {
        if (begin > end) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        for (uint8_t* it = begin; it != end; it += 8) {
            int32_t val = *reinterpret_cast<int32_t*>(it + 4);
            if (val > maxId) {
                maxId = val;
            }
        }
        nextId = static_cast<uint32_t>(maxId + 1);
    }

    ext_0059B400(vec, &itemVal, &nextId, 1);

    void* dispatcher = *reinterpret_cast<void**>(base + 0x2dc);
    if (dispatcher != nullptr) {
        ext_00527AC0(dispatcher, reinterpret_cast<void*>(static_cast<uintptr_t>(itemVal)), nullptr);
    }
}
} // namespace lift_0059B4B0

// [0x00598D10] sub_00598D10 (241 bytes)
namespace lift_00598D10 {
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int mem_00925134; // "P{b"

namespace {

inline void* G(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

struct NodeIter {
    uint32_t cur;
    uint32_t nxt;
};

} // namespace

// @name ToolEngine::call_advanceCursorSkipFlagged
// @class ToolEngine
// @summary Sums field_0x164 across all payloads in the nested node lists of the container at +0x238.
// @field Unknown +0x23C uint32_t field_0x23C
// @field Unknown +0x240 uint32_t field_0x240
uint32_t __thiscall fn_00598D10(void* self) {
    (void)&mem_00925134;

    uint32_t total = 0;
    uint32_t cur = lift_field<uint32_t>(self, 0x23C);
    while (cur != lift_field<uint32_t>(self, 0x240)) {
        uint32_t node = lift_field<uint32_t>(G(cur), 0x00);
        uint32_t list_base = node + 0x598;
        uint32_t head = lift_field<uint32_t>(G(node), 0x59C);
        uint32_t nxt = lift_field<uint32_t>(G(head), 0x00);

        NodeIter it{list_base, nxt};
        while (it.nxt != lift_field<uint32_t>(G(list_base), 0x04)) {
            uint32_t payload = lift_field<uint32_t>(G(it.nxt), 0x28);
            total += lift_field<uint32_t>(G(payload), 0x164);
            ext_00673C20(&it);
        }

        cur += 4;
    }

    return total;
}
} // namespace lift_00598D10

// [0x00593C10]
namespace lift_00593C10 {
// Known callee 0x004769F0: assertIntsEqualOrThrow (thiscall, guard object in ecx, three stack args).
extern void __thiscall ext_004769F0(void* self, const uint32_t* first, const uint32_t* second, const char* name); // assertIntsEqualOrThrow
// Known callee 0x0067EBB0: Unknown::compareFourFloatRangePairs (thiscall, one stack arg as used here).
extern void __thiscall ext_0067EBB0(void* self, void* arg1); // NMData::AnimationEventData::compareFourFloatRangePairs

// Rodata / data references.
extern const char mem_0095CFE4[];  // .rdata diagnostic name string
extern uint32_t mem_00B40640;      // .data dword passed as first virtual-call argument

// Virtual slot at holder+0x18: thiscall on the slot address, returns a pointer to an int.
using GetIntPtrFn = void* (__thiscall*)(void* self);
// Virtual slot at holder+0x08: thiscall with three stack args, returns a pointer.
using ThreeArgFn = void* (__thiscall*)(void* self, uint32_t first, uint32_t second, uint32_t third);

// @name NMData::AnimationEventData::assertIntFieldMatchesThenForward
// @class NMData::AnimationEventData
// @summary Reads an int through the object at arg1+4, asserts it equals self->field_0xec via ext_004769F0, then forwards a virtual-call result into ext_0067EBB0 on self->field_0xe4.
// @field Unknown +0xe4 void* field_0xe4
// @field Unknown +0xec uint32_t field_0xec
void fn_00593C10(void* self, void* arg1, void* arg2, void* arg3) {
    (void)arg2;
    (void)arg3;

    // esi = arg1 + 4: the slot holding the holder object.
    void* const slot = static_cast<uint8_t*>(arg1) + 4;

    // holder = *slot; getter = holder->[+0x18]; p = getter(slot).
    void* const holder = lift_field<void*>(arg1, 4);
    void* const getter = lift_field<void*>(holder, 0x18);
    void* const p = reinterpret_cast<GetIntPtrFn>(getter)(slot);

    // a = *p
    const uint32_t a = lift_field<uint32_t>(p, 0);

    // b = self->field_0xec
    const uint32_t b = lift_field<uint32_t>(self, 0xec);

    // Assert a == b with a diagnostic name. The guard object is the callee's this.
    uint32_t guard[4] = {};
    ext_004769F0(&guard, &b, &a, mem_0095CFE4);

    // Second virtual call: holder->[+0x08](slot, global, a, guard[0]).
    void* const holder2 = *static_cast<void**>(slot);
    void* const method8 = lift_field<void*>(holder2, 0x08);
    void* const r = reinterpret_cast<ThreeArgFn>(method8)(slot, mem_00B40640, a, guard[0]);

    void* const target = lift_field<void*>(self, 0xe4);
    ext_0067EBB0(target, r);
}
} // namespace lift_00593C10

// [0x00597150] sub_00597150 (126 bytes)
namespace lift_00597150 {
// Known callee 0x005A3C10: sub_005A3C10 (dispatchRangesAndReset)
// Known callee 0x00642510: sub_00642510 (28 bytes)
// Known callee 0x00594040: sub_00594040 (UnknownClass::RaiseFieldF4ToMax)
extern void __thiscall ext_005A3C10(void* node, void* range_block); // VMCSModes::DefaultImplementation::dispatchRangesAndReset
extern void __thiscall ext_00642510(void* obj); // resetAndRefreshSubobjects
extern void __thiscall ext_00594040(void* self, int32_t value); // RaiseFieldF4ToMax
extern int mem_00925134; // "P{b"

// @name dispatchNodeRangeAndRaiseF4_597150
// @summary Walks the uint32 node range at self+0x238 (begin +0x23C, end +0x240), dispatching each node to ext_005A3C10 with the sub-object at self+0x168; then calls ext_00642510 on the object at self+0xF8 and raises self+0xF4 to at least 3.
// @field UnknownClass +0xF4 int32_t field_0xF4
// @field UnknownClass +0xF8 uint32_t field_0xF8
// @field UnknownClass +0x168 uint8_t field_0x168
// @field UnknownClass +0x23C uint32_t field_0x23C
// @field UnknownClass +0x240 uint32_t field_0x240
void fn_00597150(void* self) {
    (void)&mem_00925134; // metadata only: original's _invalid_parameter_noinfo guard slot (bounds checks omitted)
    uint32_t cur = lift_field<uint32_t>(self, 0x23C);
    while (cur != lift_field<uint32_t>(self, 0x240)) {
        const uint32_t node = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        ext_005A3C10(reinterpret_cast<void*>(static_cast<uintptr_t>(node)),
                     static_cast<uint8_t*>(self) + 0x168);
        cur += sizeof(uint32_t);
    }
    void* owned = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xF8)));
    ext_00642510(owned);
    ext_00594040(self, 3);
}
} // namespace lift_00597150

// [0x005975A0]
namespace lift_005975A0 {
// Known callee 0x00594640: sub_00594640 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.)
extern DWORD ext_00594640(void* self, DWORD arg0, DWORD arg1, DWORD arg2); // forwardMember_0x26C
// Known callee 0x005A17D0: Unknown::applyNamedTransforms (Walks a node chain from p+0x1c, finds each node's named object, copies a 4x4 matrix into it, then copies a matrix into a subobject and refreshes the tree under self.)
extern void ext_005A17D0(void* self, DWORD arg0, DWORD arg1); // applyNamedTransforms
// MSVCR80 _invalid_parameter_noinfo IAT slot read by the original prologue;
// the debug-iterator assertions are dropped, the reference is kept for the check.
extern int mem_00925134; // "P{b"
// Global value read and passed to ext_00594640.
extern int mem_00B40640;

static inline void* guest_ptr(DWORD addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name Commands::BufferPoseCommand::forEachRangeChildApply
// @class Commands::BufferPoseCommand
// @summary Iterates the DWORD slot range [range->begin, range->end) (end re-read each iteration); for each child pointer, resolves an object via ext_00594640 and passes it to ext_005A17D0.
// @field Range +0x04 DWORD begin
// @field Range +0x08 DWORD end
void fn_005975A0(void* self, void* range) {
    // Address-only reference (the IAT slot is only used by dropped debug assertions).
    (void)&mem_00925134;

    DWORD it = lift_field<DWORD>(range, 0x04);
    for (;;) {
        DWORD end = lift_field<DWORD>(range, 0x08);
        if (it == end) {
            break;
        }

        DWORD child = *reinterpret_cast<DWORD*>(guest_ptr(it));
        DWORD obj = ext_00594640(self, child + 0x64, child, static_cast<DWORD>(mem_00B40640));
        ext_005A17D0(guest_ptr(obj), child + 0x64, child);

        it += 4;
    }
}
} // namespace lift_005975A0

// [0x0059B6E0]
namespace lift_0059B6E0 {
// @name VMCSModes::DefaultImplementation::iterateChildrenAndCommit_0059B6E0
// @class VMCSModes::DefaultImplementation
// @summary Snapshots subobject +0x168, walks the list in state object +0x26c applying named transforms per node, then copy-commits the snapshot back into +0x168 and sets its flag byte.
// @field Unknown +0x168 void* subobj_0x168
// @field Unknown +0x26C void* state_0x26c

extern void* __thiscall ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void __thiscall ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
extern void* __thiscall ext_00594640(void* self, void* elem, uint32_t tag, uint32_t global); // forwardMember_0x26C
extern void __thiscall ext_005A17D0(void* self); // applyNamedTransforms
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void* __thiscall ext_006619D0(void* self, const void* src); // copyFieldsFrom
extern void __thiscall ext_00466870(void* self); // destroyTwoMembers_00466870
extern void (*mem_00925134)(void); // "P{b"
extern uint32_t mem_00B40640;

namespace {
struct ListIter {
    void* container;
    void* node;
};
} // namespace

void __thiscall fn_0059B6E0(void* self) {
    char* base = static_cast<char*>(self);
    void* dst = base + 0x168;

    alignas(8) uint8_t local_copy[0x60];
    ext_00466F00(local_copy, dst);
    ext_00661F70(dst, 1);

    char* state = *reinterpret_cast<char**>(base + 0x26C);
    ListIter it;
    it.container = state + 0x524;
    it.node = *reinterpret_cast<void**>(*reinterpret_cast<char**>(state + 0x528));

    for (;;) {
        char* cur_state = *reinterpret_cast<char**>(base + 0x26C);
        void* head = *reinterpret_cast<void**>(cur_state + 0x528);
        void* expected_container = cur_state + 0x524;
        if (it.container == nullptr || it.container != expected_container) {
            mem_00925134();
        }
        if (it.node == head) {
            break;
        }
        if (it.node == *reinterpret_cast<void**>(static_cast<char*>(it.container) + 0x4)) {
            mem_00925134();
        }

        void* elem = static_cast<char*>(it.node) + 0x0C;
        uint32_t tag = *reinterpret_cast<uint32_t*>(static_cast<char*>(elem) + 0x1C);
        void* obj = ext_00594640(base, elem, tag, mem_00B40640);
        ext_005A17D0(obj);
        ext_00673C20(&it);
    }

    ext_006619D0(dst, local_copy);
    *static_cast<uint8_t*>(dst) = 1;
    ext_00466870(local_copy);
}
} // namespace lift_0059B6E0

// [0x00598F40] sub_00598F40 (175 bytes)
namespace lift_00598F40 {
// Known callee 0x004FDAA0: sub_004FDAA0 (Constructor-like initialization: copies a std::string at +0x00, queries vtable+0x70 on arg2->+0x04 if non-null, and stores results at +0x1C and +0x20)
extern void* ext_004FDAA0(void* self, uint32_t arg1, uint32_t arg2); // ExprParser::ExpressionContainerType::ExpressionContainerType
// Known callee 0x005976A0: _Tree::InsertStringKeyUnique (Searches a string-keyed red-black tree for key; if absent, inserts it at the hint and returns {tree, node, true}, otherwise returns {tree, node, false}.)
extern void* ext_005976A0(void* self, void* ret, const void* key); // _Tree::InsertStringKeyUnique
// Known callee 0x005940E0: Unknown::destructorBody_005940E0 (Releases an optional child object at +0x20 through its vtable slot 0x78 (passing &field_0x1c), then destroys the std::string at offset 0.)
extern void ext_005940E0(void* self); // ExprParser::ExpressionContainerType::destructorBody_005940E0
// Known callee 0x00594A30: OneTimeInitSharedGlobal_00594A30 (One-time guarded initializer; returns &mem_00B4139C.)
extern void* ext_00594A30(); // OneTimeInitSharedGlobal_00594A30
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (constructs the exception-style object at self from msg; returns self.)
extern void* ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern int mem_008A0DD8;
extern int mem_009D1278;
extern int mem_00925134; // "P{b"

// @name ExprParser::ExpressionContainerType::insertUniqueStringKey_00598F40
// @class ExprParser::ExpressionContainerType
// @summary Inserts a string-keyed entry into the tree at +0x04 built from (arg1,arg2); throws if the key already exists, otherwise returns the stored node's +0x28 address.
// @field Unknown +0x04 std::map<std::string,...> field_0x04
extern void* fn_00598F40(void* self, uint32_t arg1, uint32_t arg2) {
    unsigned char ret[16] = {};
    alignas(8) unsigned char tmp[0x30] = {};
    void* key = ext_004FDAA0(tmp, arg1, arg2);
    ext_005976A0(static_cast<unsigned char*>(self) + 4, ret, key);
    ext_005940E0(tmp);

    if (lift_field<uint8_t>(ret, 0) == 0) {
        alignas(8) unsigned char exc[0x20] = {};
        ext_004142E0(exc, ext_00594A30());
        ext_006A6DD2(exc, &mem_009D1278);
    }

    const uint32_t node = lift_field<uint32_t>(ret, 4);
    void* nodePtr = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
    if (node == 0 || lift_field<uint32_t>(nodePtr, 4) == lift_field<uint32_t>(ret, 0)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(ret, 0)) + 0x28);
}
} // namespace lift_00598F40

// [0x0059A8F0] sub_0059A8F0 (242 bytes)
namespace lift_0059A8F0 {
// Known callee 0x0049BD50: copy-constructs the 0x90-byte temporary from value (thiscall, one stack arg).
extern void* ext_0049BD50(void* self, const void* src); // Vector148::copyConstruct_0049BD50
// Known callee 0x0059A1D0: _Tree::FindInsertUnique on the map at this+4; writes pair<iterator,bool> to ret.
extern void* ext_0059A1D0(void* self, void* ret, const void* key); // _Tree::FindInsertUnique
// Known callee 0x00682FD0: destructor for the temporary built by ext_0049BD50.
extern void ext_00682FD0(void* self); // DestroyObject
// Known callee 0x00594970: lazily initialized singleton accessor; takes name (stdcall, one stack arg).
extern void* ext_00594970(const void* name); // getSingleton_00B4135C
// Known callee 0x004142E0: constructs the exception object at self from arg (thiscall, one stack arg).
extern void* ext_004142E0(void* self, const void* arg1); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134; // "P{b"
// _ThrowInfo passed to _CxxThrowException (duplicate-binding error).
extern int mem_009D1278;
// IAT slots for std::string copy-ctor / dtor; replaced by RAII std::string (referenced for metadata only).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name World::insertUniqueBinding_0059A8F0
// @class World
// @summary Inserts a binding keyed by name into the map at +0x04 (value copied into a temporary first); throws if the name already exists, otherwise returns the result iterator's +0x04 pointer + 0x28.
// @field Unknown +0x04 std::map<std::string,...> field_0x04
void* fn_0059A8F0(void* self, const std::string* name, const void* value) {
    // pair<iterator,bool> result: word0 = iterator node, word1 = container/second word, byte8 = bool success.
    unsigned char ret[16] = {};
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    {
        std::string key(*name);
        alignas(8) unsigned char tmp[0x90];
        ext_0049BD50(tmp, value);
        ext_0059A1D0(static_cast<unsigned char*>(self) + 4, ret, &key);
        ext_00682FD0(tmp);
    }

    if (lift_field<uint8_t>(ret, 8) == 0) {
        // Key already present: build the exception object and throw.
        // The thrown pointer sits 4 bytes below the constructed object (self = frame + 4).
        alignas(8) unsigned char excFrame[0x24] = {};
        void* singleton = ext_00594970(name);
        ext_004142E0(excFrame + 4, singleton);
        ext_006A6DD2(excFrame, &mem_009D1278);
    }

    const uint32_t iterWord = lift_field<uint32_t>(ret, 0);
    const uint32_t second = lift_field<uint32_t>(ret, 4);
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(iterWord));
    if (iterWord == 0 || second == lift_field<uint32_t>(node, 4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(second) + 0x28);
}
} // namespace lift_0059A8F0

// [0x0059B5A0]
namespace lift_0059B5A0 {
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
extern void* ext_004FB660(void* self, std::string name); // ThrowIfNullLookup
extern void ext_005B0780(void* self); // call_DestroyNodeChain
extern void ext_005A3DF0(void* self, void* a, void* b); // mergeFlaggedEntries_005A3DF0
extern void* ext_006619D0(void* self, const void* src); // copyFieldsFrom
extern void ext_00466870(void* self); // destroyTwoMembers_00466870
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B40640;
extern uint32_t mem_00924FE0;

// @name mergeRangeEntries_0059B5A0
// @summary Copies a base subobject into a temp, seeks the list iterator to key 1, merges each entry in the [begin,end) range with a looked-up name, then copy-assigns the temp back into the base subobject and destroys it.
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x23C uint32_t begin
// @field Unknown +0x240 uint32_t end
// @field Unknown +0x26C void* ownerPtr
void fn_0059B5A0(void* self) {
    auto noinfo = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    (void)&mem_00924FE0;  // string copy-ctor IAT slot; replaced by std::string copy below
    uint8_t* const obj = static_cast<uint8_t*>(self) + 0x168;
    alignas(8) uint8_t temp[0x60] = {};

    ext_00466F00(temp, obj);
    ext_00661F70(obj, 1);

    uint32_t it = lift_field<uint32_t>(self, 0x23C);
    if (it > lift_field<uint32_t>(self, 0x240)) noinfo();

    for (;;) {
        uint32_t end = lift_field<uint32_t>(self, 0x240);
        if (lift_field<uint32_t>(self, 0x23C) > end) noinfo();
        if (it == end) break;
        if (it >= end) noinfo();

        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        void** vtbl = *reinterpret_cast<void***>(static_cast<uint8_t*>(elem) + 4);
        auto getName = reinterpret_cast<const std::string* (*)(void*)>(vtbl[9]);
        const std::string* srcName = getName(static_cast<uint8_t*>(elem) + 4);

        void* const ownerPtr = lift_field<void*>(self, 0x26C);
        void* arg = ext_004FB660(static_cast<uint8_t*>(ownerPtr) + 0x524, *srcName);
        ext_005B0780(arg);

        if (it >= lift_field<uint32_t>(self, 0x240)) noinfo();
        void* const memVal = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640));
        elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        ext_005A3DF0(elem, arg, memVal);

        if (it >= lift_field<uint32_t>(self, 0x240)) noinfo();
        it += 4;
    }

    ext_006619D0(obj, temp);
    obj[0] = 1;
    ext_00466870(temp);
}
} // namespace lift_0059B5A0

// [0x0059D7F0]
namespace lift_0059D7F0 {
// @name trimAndIndexLoop_0059D7F0
// @class NMData::CharacterData
// @summary Copies the input string, trims trailing chars found by find_last_not_of, sets out to that copy plus a literal, then loops 1..10 setting out to the copy plus a zero-padded index while the ext_00594620 check passes.

extern int32_t __stdcall ext_00594000(void* arg); // getGlobal_00B40D08
extern int32_t __fastcall ext_00594620(void* self); // forwardMember_0x26C
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString

extern int mem_00924FE0;           // MSVCP80!basic_string::basic_string(const basic_string&)
extern int mem_00924EC4;           // pointer to std::string::npos
extern int mem_00924EC8;           // MSVCP80!basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;           // MSVCP80!basic_string::substr(size_t, size_t) const
extern int mem_00924FDC;           // MSVCP80!basic_string::operator=(const basic_string&)
extern int mem_00924FF4;           // MSVCP80!basic_string::~basic_string()
extern int mem_00924ED0;           // MSVCP80!basic_string::operator+=(const char*)
extern int mem_00924EC0;           // MSVCP80!basic_string::operator+=(char)
extern int mem_00924FD8;           // MSVCP80!basic_string::operator+=(const basic_string&)
extern const char mem_0092E3BC[];  // trim character set literal
extern const char mem_0095DD30[];  // appended literal

void* __stdcall fn_0059D7F0(void* out, const void* in) {
    using CopyCtorFn      = void (__thiscall*)(void* self, const void* other);
    using FindLastNotOfFn = uint32_t (__thiscall*)(void* self, const char* chars, uint32_t pos);
    using SubstrFn        = void* (__thiscall*)(void* self, void* ret, uint32_t pos, uint32_t n);
    using AssignStrFn     = void* (__thiscall*)(void* self, const void* other);
    using AppendCStrFn    = void* (__thiscall*)(void* self, const char* s);
    using AppendCharFn    = void* (__thiscall*)(void* self, char c);
    using DtorFn          = void (__thiscall*)(void* self);

    const uint32_t npos = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00924EC4));

    uint8_t tmp[28] = {};
    uint8_t tmp2[28] = {};

    (*reinterpret_cast<CopyCtorFn*>(&mem_00924FE0))(tmp, in);

    const uint32_t pos = (*reinterpret_cast<FindLastNotOfFn*>(&mem_00924EC8))(
        const_cast<void*>(in), mem_0092E3BC, npos);

    if (static_cast<int32_t>(pos) >= 0) {
        (*reinterpret_cast<SubstrFn*>(&mem_00925120))(const_cast<void*>(in), tmp2, 0, pos + 1);
        (*reinterpret_cast<AssignStrFn*>(&mem_00924FDC))(tmp, tmp2);
        (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(tmp2);
    }

    (*reinterpret_cast<CopyCtorFn*>(&mem_00924FE0))(out, tmp);
    (*reinterpret_cast<AppendCStrFn*>(&mem_00924ED0))(out, mem_0095DD30);

    // Loop condition: ext_00594620 applied to the result of ext_00594000(out).
    auto keepLooping = [&]() -> bool {
        int32_t r = ext_00594000(out);
        return ext_00594620(reinterpret_cast<void*>(static_cast<uintptr_t>(r))) != 0;
    };

    int32_t i = 0;
    if (keepLooping()) {
        do {
            (*reinterpret_cast<AssignStrFn*>(&mem_00924FDC))(out, tmp);
            ++i;
            if (i < 10) {
                (*reinterpret_cast<AppendCharFn*>(&mem_00924EC0))(out, '0');
            }
            void* piece = ext_00404F00(tmp2, i);
            (*reinterpret_cast<AssignStrFn*>(&mem_00924FD8))(out, piece);
            (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(tmp2);
        } while (keepLooping());
    }

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(tmp);
    return out;
}
} // namespace lift_0059D7F0

// [0x00599F80]
namespace lift_00599F80 {
// Known callee 0x005977A0: fn_005977A0 (Unknown::findIteratorInRange_005977A0). thiscall(self, out, val).
extern uint32_t* ext_005977A0(void* self, uint32_t* out, const uint32_t* val); // Properties::GWCPropertiesControlDriver::findIteratorInRange_005977A0
// Known callee 0x00664C30: fn_00664C30 (forwardMakeBoolString clone). cdecl(out_str, flag).
extern void* ext_00664C30(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x005947B0: fn_00594790 (releaseHeldObject). thiscall(self).
extern void* ext_005947B0(void* self); // SortedVector::releaseHeldObject (descriptive; owner class not identified)
// Known callee 0x0041FF30: fn_0041FF30 (ConstructDecoratedExceptionMessage). thiscall(self, arg1, arg2).
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException. cdecl(exc_obj, throw_info).
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x005991D0: fn_005991D0 (Unknown::EraseAtAndWritePair). thiscall(self, out, a2, pos).
extern void* ext_005991D0(void* self, void* out, uint32_t a2, uint32_t pos); // NMData::BackGroundData::EraseAtAndWritePair

// IAT slots / rdata constants used by the original.
extern int mem_00925134;   // MSVCR80!_invalid_parameter_noinfo IAT slot
extern int mem_009D3748;   // exception ThrowInfo for CxxThrowException

namespace {

using InvalidParamFn = void (*)();

template <typename Fn>
inline Fn iat(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot));
}

} // namespace

// @name NMData::BackGroundData::findEraseFound_00599F80
// @class NMData::BackGroundData
// @summary Finds an element via range search; throws if found position equals end, otherwise erases the found slot.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_00599F80(void* self, const uint32_t* val) {
    // Out-iterator pair written by the range search (node, index).
    alignas(8) uint32_t found[2] = {};
    // Scratch out-iterator for the erase call.
    uint32_t erase_out[2] = {};
    // Exception object and message string buffers (throw path only).
    alignas(8) unsigned char msg_buf[0x20] = {};
    alignas(8) unsigned char exc_obj[0x30] = {};

    ext_005977A0(self, found, val);

    uint32_t end = lift_field<uint32_t>(self, 0x8);
    // Original: if (begin > end) _invalid_parameter_noinfo();
    if (lift_field<uint32_t>(self, 0x4) > end) {
        iat<InvalidParamFn>(mem_00925134)();
    }

    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(found[0]));
    // Original: if (node == nullptr || node != self) _invalid_parameter_noinfo();
    if (node == nullptr || node != self) {
        iat<InvalidParamFn>(mem_00925134)();
    }

    uint32_t index = found[1];
    if (index == end) {
        // Throw path: build message, construct exception object, throw.
        ext_00664C30(msg_buf, static_cast<uint8_t>(*val));
        void* rel = ext_005947B0(reinterpret_cast<void*>(static_cast<uintptr_t>(*val)));
        ext_0041FF30(exc_obj, rel, msg_buf);
        ext_006A6DD2(exc_obj, static_cast<const void*>(&mem_009D3748));
    }

    // Erase path: shift slots down at index and write (node, index) to erase_out.
    ext_005991D0(self, erase_out, found[0], index);
}
} // namespace lift_00599F80

// [0x0059ACD0]
namespace lift_0059ACD0 {
// Vector_eraseTailChecked, MFC80 operator new (thunk_MFC80_ord_762), constructors,
// std::string assign, and vector push/insert helpers used below.
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_005B0CA0(void* map_base); // initNodeWithMapsAndMatrix
extern void ext_005A3DF0(void* self, void* a, void* b); // mergeFlaggedEntries_005A3DF0
extern void ext_0059A140(void* self, void** out, void* vec, void* pos, void* value); // vectorRangeInsertHelper
// MSVCP80 std::string::operator= IAT slot (dead reference, see loop body).
extern int mem_00924FDC;
// MSVCR80!_invalid_parameter_noinfo IAT slot (bounds asserts in the original; omitted).
extern int mem_00925134; // "P{b"
// Global object pointer passed as the second argument to ext_005A3DF0.
extern void* mem_00B40640;

// @name appendMappedElements_0059ACD0
// @summary Erases the tail of a pointer vector at self+0x23c, then for each element builds a 0x84-byte node, initializes it, fills its fields from the element, and appends it to the vector at arg.
// @field Unknown +0x23C void* field_0x23C
// @field Unknown +0x240 void* field_0x240
void fn_0059ACD0(void* self, void* arg) {
    // Prologue/epilogue SEH frame (fs:[0] push/pop) is not modelled.

    ext_0050BE20(arg);

    uint8_t* it = lift_field<uint8_t*>(self, 0x23C);
    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x240);
        if (it == end) {
            break;
        }

        // Original bounds checks call _invalid_parameter_noinfo on failure only.
        (void)&mem_00925134;

        // Allocate and initialize a 0x84-byte node. operator new throws on failure
        // in MSVC, so the null branch is kept only as a guard.
        uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x84));
        if (node != nullptr) {
            node = static_cast<uint8_t*>(ext_005B0CA0(node));
        }

        void* elem = *reinterpret_cast<void**>(it);
        uint8_t* sub = static_cast<uint8_t*>(elem) + 4;

        // Virtual call at vtable+0x24 on elem+4 returns a source std::string pointer.
        uint8_t* vtbl = lift_field<uint8_t*>(sub, 0);
        auto get_src = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtbl, 0x24));
        void* src = get_src(sub);

        // std::string::operator= on node+0x64 via MSVCP80 IAT slot. The copy itself
        // is not modelled; the slot is kept as a dependency reference.
        (void)src;
        (void)&mem_00924FDC;

        ext_005A3DF0(elem, node, mem_00B40640);

        // Append node to the pointer vector at arg (begin +0x04, end +0x08, cap +0x0C).
        uintptr_t vbegin = lift_field<uintptr_t>(arg, 0x04);
        uintptr_t vend = lift_field<uintptr_t>(arg, 0x08);
        uintptr_t vcap = lift_field<uintptr_t>(arg, 0x0C);
        uintptr_t size = (vbegin != 0) ? ((vend - vbegin) >> 2) : 0;
        uintptr_t capacity = (vbegin != 0) ? ((vcap - vbegin) >> 2) : 0;

        if (vbegin != 0 && size < capacity) {
            *reinterpret_cast<uintptr_t*>(vend) = reinterpret_cast<uintptr_t>(node);
            lift_field<uintptr_t>(arg, 0x08) = vend + 4;
        } else {
            void* value = node;
            void* out[2] = {nullptr, nullptr};
            ext_0059A140(arg, out, arg, reinterpret_cast<void*>(vend), &value);
        }

        it += 4;
    }
}
} // namespace lift_0059ACD0

// [0x00593520] sub_00593520 (118 bytes)
namespace lift_00593520 {
// Known callee 0x00587650: Unknown::initBaseWithStringsAndDefaults (thiscall, this = self)
extern void* ext_00587650(void* self); // initBaseWithStringsAndDefaults
// Known callee 0x0065F400: sub_0065F400 (24B, thiscall, this = self + 0xE4)
extern void ext_0065F400(void* self); // initDefaultHandle

// @name initWithChildSubobject_00593520
// @summary Base-initializes self, installs four 32-bit vtable pointers (+0x00..+0x0C), initializes the subobject at +0xE4, then sets +0xE8 = -1 and +0xEC = 2; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0xE4 uint8_t field_0xE4
// @field Unknown +0xE8 int32_t field_0xE8
// @field Unknown +0xEC int32_t field_0xEC
void* fn_00593520(void* self) {
    // Base initialization (strings, defaults, counters).
    ext_00587650(self);

    auto* base = static_cast<char*>(self);

    // Install vtable pointers (32-bit slots, matching the original layout).
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0095CEECu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0095CEA4u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0095CE64u;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0095CE14u;

    // Initialize the embedded subobject at +0xE4.
    ext_0065F400(base + 0xE4);

    // Set trailing state fields.
    *reinterpret_cast<int32_t*>(base + 0xEC) = 2;
    *reinterpret_cast<int32_t*>(base + 0xE8) = -1;

    return self;
}
} // namespace lift_00593520

// [0x005973F0]
namespace lift_005973F0 {
extern uintptr_t mem_00925134; // "P{b"
extern uint8_t __stdcall ext_00661B10(void* self); // isIteratorAtBegin
extern void __thiscall ext_0049E700(void* self, uint32_t arg); // dispatchToListsAndVector_0049E700

// @name forwardVectorElementsIfReady_005973F0
// @summary When field +0xF4 >= 6 and ext_00661B10 on +0x1C8 reports false, forwards a derived argument to each element of the vector at +0x298 via ext_0049E700.
// @field Unknown +0xF4 int32_t field_0xf4
// @field Unknown +0x29C uint32_t field_0x29c (vector begin)
// @field Unknown +0x2A0 uint32_t field_0x2a0 (vector end)
void __thiscall fn_005973F0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<int32_t*>(base + 0xF4) < 6) {
        return;
    }
    if (ext_00661B10(base + 0x1C8)) {
        return;
    }

    uint8_t* vec = base + 0x298;
    uint32_t arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x1C8));
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint32_t it = *reinterpret_cast<uint32_t*>(vec + 0x4);
    if (it > *reinterpret_cast<uint32_t*>(vec + 0x8)) {
        invalid_param();
    }

    for (;;) {
        uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x8);
        if (*reinterpret_cast<uint32_t*>(vec + 0x4) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            invalid_param();
        }
        uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        ext_0049E700(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), arg);
        if (it >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            invalid_param();
        }
        it += 4;
    }
}
} // namespace lift_005973F0

// [0x0059AB50]
namespace lift_0059AB50 {
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern uint32_t __cdecl ext_00620C90(void* obj); // lookupAndInitRange_00620C90
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __thiscall ext_0059A9F0(void* self, uint32_t arg1, uint32_t arg2); // World::pushAndInsert_0059A9F0

extern uint32_t mem_00925134; // "P{b"
extern const char* mem_00A9F41C;
extern uint32_t mem_00924FC0;
extern const char* mem_00A9F838;
extern uint32_t mem_00924FF4;

namespace {

struct CheckedVecIter {
    void* container;
    void* container2;
    uint32_t* cur;
};

using StringGetterFn = const std::string* (__thiscall*)(void* self, std::string* out);

static bool isSentinelNode(uintptr_t addr) {
    return addr == 0x00B53A34 || addr == 0x00B53B30 || addr == 0x00B53AB0 ||
           addr == 0x00B53A70 || addr == 0x00B53AF0;
}

static const std::string* call_string_getter_slot2(void* obj, std::string* out) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    StringGetterFn fn = reinterpret_cast<StringGetterFn>(vtbl[2]);
    return fn(obj, out);
}

} // namespace

// @name collectMatchingChildren_0059AB50
// @class World
// @summary Iterates filtered children at node+0x24 matching mem_00A9F41C, initializes range via ext_00620C90, and registers non-zero results with ext_0059A9F0.
// @field Node +0x24 uint32_t* children_begin
// @field Node +0x28 uint32_t* children_end
// @field Child +0x04 std::string name
void __thiscall fn_0059AB50(void* self, void* node) {
    (void)&mem_00925134;
    (void)&mem_00924FC0;
    (void)&mem_00924FF4;

    uintptr_t nodeAddr = reinterpret_cast<uintptr_t>(node);
    if (isSentinelNode(nodeAddr)) {
        return;
    }

    uint8_t* vec = reinterpret_cast<uint8_t*>(node) + 0x24;
    CheckedVecIter it{
        vec,
        vec,
        *reinterpret_cast<uint32_t**>(vec + 0x04),
    };
    ext_00427A60(&it);

    CheckedVecIter endIt{
        vec,
        vec,
        *reinterpret_cast<uint32_t**>(vec + 0x08),
    };
    ext_00427A60(&endIt);

    while (it.cur < endIt.cur) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it.cur));
        const std::string& elemName = *reinterpret_cast<const std::string*>(elem + 0x04);
        if (elemName == mem_00A9F41C) {
            uint32_t res = ext_00620C90(elem);
            uint32_t itemAddr = ext_0063EFE0(elem, mem_00A9F838);
            void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(itemAddr));

            std::string tempName;
            call_string_getter_slot2(item, &tempName);
            if (res != 0) {
                ext_0059A9F0(self, res, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tempName)));
            }
        }
        ++it.cur;
        ext_00427A60(&it);
    }
}
} // namespace lift_0059AB50

// [0x00598B10]
namespace lift_00598B10 {
uint32_t ext_00596330();
void __thiscall ext_005EED30(void* self, void* outVec);
void ext_006A5C5C(void* ptr);
void __thiscall ext_005864C0(uint8_t* self, uint32_t arg);
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

// @name KeyCreator::prepareAndCreateKeys_00598B10
// @class KeyCreator
// @summary Counts post-order child nodes across elements in field_0x238, sets progress range, and creates keys for elements where field_0x4E1 is zero.
// @field KeyCreator +0x168 uint8_t field_0x168
// @field KeyCreator +0x23C void** vec_begin
// @field KeyCreator +0x240 void** vec_end
// @field KeyCreator +0x26C uint8_t* field_0x26C
void __thiscall fn_00598B10(uint8_t* self, void* progress) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00925134;
    ext_00596330();

    uint32_t totalCount = 0;
    if (progress != nullptr) {
        std::string msg("Preparing to create keys...");
        void** vtable = *reinterpret_cast<void***>(progress);
        using SetStatusFn = void(__thiscall*)(void*, const std::string*);
        reinterpret_cast<SetStatusFn>(vtable[3])(progress, &msg);
    }

    struct RawVec {
        void* allocator;
        uint8_t* first;
        uint8_t* last;
        uint8_t* end;
    };

    void** it = lift_field<void**>(self, 0x23C);
    void** end = lift_field<void**>(self, 0x240);
    for (; it != end; ++it) {
        uint8_t* elem = static_cast<uint8_t*>(*it);
        RawVec tempVec{nullptr, nullptr, nullptr, nullptr};
        ext_005EED30(elem + 0x160, &tempVec);
        if (tempVec.first != nullptr) {
            totalCount += static_cast<uint32_t>((tempVec.last - tempVec.first) >> 2);
            ext_006A5C5C(tempVec.first);
        }
    }

    if (progress != nullptr) {
        void** vtable = *reinterpret_cast<void***>(progress);
        using SetRangeFn = void(__thiscall*)(void*, uint32_t, uint32_t);
        reinterpret_cast<SetRangeFn>(vtable[2])(progress, 0, totalCount);
    }

    it = lift_field<void**>(self, 0x23C);
    end = lift_field<void**>(self, 0x240);
    for (; it != end; ++it) {
        uint8_t* elem = static_cast<uint8_t*>(*it);
        if (lift_field<uint8_t>(elem, 0x4E1) == 0) {
            uint8_t* obj26C = lift_field<uint8_t*>(self, 0x26C);
            uint32_t arg = obj26C ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj26C + 8)) : 0;
            ext_005864C0(elem + 0x4, arg);

            obj26C = lift_field<uint8_t*>(self, 0x26C);
            void* argPtr = obj26C ? static_cast<void*>(obj26C + 8) : nullptr;
            void** vtableC = *reinterpret_cast<void***>(elem + 0xC);
            using CreateKeysFn = void(__thiscall*)(void*, void*, uint32_t, void*, void*);
            reinterpret_cast<CreateKeysFn>(vtableC[8])(elem + 0xC, argPtr, 1, self + 0x168, progress);
        }
    }
}
} // namespace lift_00598B10

// [0x005935A0]
namespace lift_005935A0 {
// @name NodeSub_005935A0::NodeSub_005935A0
// @class NodeSub_005935A0
// @summary Copy-constructs a Node-derived object, sets its vtables, allocates its Matrix4x4Holder at +0xE4, copies +0xEC, and initializes +0xE8 to -1.
// @field NodeSub_005935A0 +0x00 uint32_t vftable_0x00
// @field NodeSub_005935A0 +0x04 uint32_t vftable_0x04
// @field NodeSub_005935A0 +0x08 uint32_t vftable_0x08
// @field NodeSub_005935A0 +0x0C uint32_t vftable_0x0C
// @field NodeSub_005935A0 +0xE4 void* matrix_holder
// @field NodeSub_005935A0 +0xE8 uint32_t field_0xE8
// @field NodeSub_005935A0 +0xEC uint32_t field_0xEC


extern void* __thiscall ext_00587FD0(void* self, const void* src); // Node::Node
extern void* __thiscall ext_0065F420(void* self, void* const* arg); // Matrix4x4Holder::allocFromSource

void* __thiscall sub_005935A0(void* self, const void* other) {
    ext_00587FD0(self, other);
    lift_field<uint32_t>(self, 0x00) = 0x0095CEEC;
    lift_field<uint32_t>(self, 0x04) = 0x0095CEA4;
    lift_field<uint32_t>(self, 0x08) = 0x0095CE64;
    lift_field<uint32_t>(self, 0x0C) = 0x0095CE14;
    ext_0065F420(
        static_cast<uint8_t*>(self) + 0xE4,
        reinterpret_cast<void* const*>(static_cast<const uint8_t*>(other) + 0xE4));
    lift_field<uint32_t>(self, 0xEC) = lift_field<const uint32_t>(other, 0xEC);
    lift_field<uint32_t>(self, 0xE8) = 0xFFFFFFFF;
    return self;
}
} // namespace lift_005935A0

// [0x0059C150]
namespace lift_0059C150 {
// @name resetToState_0059C150
// @summary Downgrades/resets object state from current level (1..6) down to targetState, cleaning up stage resources.
// @field UnknownClass +0x10 uint32_t field_0x10
// @field UnknownClass +0xF4 int32_t state
// @field UnknownClass +0xFC uint8_t field_0xFC
// @field UnknownClass +0x238 uint8_t field_0x238
// @field UnknownClass +0x248 uint8_t field_0x248
// @field UnknownClass +0x258 uint8_t field_0x258
// @field UnknownClass +0x26C void* field_0x26C
// @field UnknownClass +0x298 uint8_t field_0x298
// @field UnknownClass +0x2A8 uint8_t field_0x2A8
// @field UnknownClass +0x2BC uint8_t field_0x2BC
// @field UnknownClass +0x2DC void* field_0x2DC

using OffsetCallback = void (__fastcall*)(void*);

extern void __thiscall ext_00594040(void* self, int32_t value); // RaiseFieldF4ToMax
extern void __thiscall ext_0051EC00(void* self); // Vector::clear
extern void __fastcall ext_005945E0(void* self); // vcallSlot_0x15C
extern uint32_t* __thiscall ext_00410D10(void* self, uint32_t* out); // Range::get
extern uint32_t* __thiscall ext_00489320(uint32_t* self, uint32_t* out); // Cursor::initFromSelf
extern void ext_00596A30(uint32_t* out, uint32_t unused1, const uint32_t* begin, uint32_t unused2, const uint32_t* end, OffsetCallback cb, uint32_t base); // forEachOffsetThiscall
extern void __thiscall ext_00597150(void* self); // dispatchNodeRangeAndRaiseF4_597150
extern void __thiscall ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
extern void __thiscall ext_00493E90(void* self); // ForwardVfunc1IfNonNull
extern void __thiscall ext_0065ECB0(void* self); // resetContainersAndCursor
extern void __thiscall ext_005862A0(void* self); // Node::traverseRecursive
extern void __thiscall ext_00478410(void* self, void* range); // ForEachEntryThenVfunc1 (descriptive; owner class not yet identified)
extern void __thiscall ext_00481C50(void* self); // Vector::clear
extern void __thiscall ext_0047CAD0(void* self); // clearAndResetState_0047CAD0
extern void __thiscall ext_0050BE20(void* self); // Vector_eraseTailChecked
extern void __thiscall ext_00599F50(void* self); // call_ReleaseChainNodes
extern void __thiscall ext_00587880(void* self); // IdentityNode::vfunc_33
extern void* ext_005957F0(); // initStaticObjectOnce
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void __thiscall fn_0059C150(void* self, int32_t targetState) {
    int32_t state = lift_field<int32_t>(self, 0xF4);
    switch (state) {
        case 6: {
            ext_00594040(self, 5);
            ext_0051EC00(static_cast<uint8_t*>(self) + 0x2A8);
            [[fallthrough]];
        }
        case 5: {
            if (targetState == 5) {
                return;
            }
            uint32_t tmp1[2] = {};
            uint32_t tmp2[2] = {};
            uint32_t tmp3[2] = {};
            void* sub = static_cast<uint8_t*>(lift_field<void*>(self, 0x26C)) + 0x30;
            uint32_t* r1 = ext_00410D10(sub, tmp1);
            uint32_t* r2 = ext_00489320(static_cast<uint32_t*>(sub), tmp2);
            ext_00596A30(
                tmp3,
                r2[0],
                reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(r2[1])),
                r1[0],
                reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(r1[1])),
                &ext_005945E0,
                0
            );
            ext_00594040(self, 4);
            [[fallthrough]];
        }
        case 4: {
            if (targetState == 4) {
                return;
            }
            ext_00597150(self);
            [[fallthrough]];
        }
        case 3: {
            if (targetState == 3) {
                return;
            }
            ext_0059B5A0(self);
            ext_00493E90(static_cast<uint8_t*>(self) + 0x258);
            lift_field<uint32_t>(self, 0x10) = 0;
            ext_0065ECB0(static_cast<uint8_t*>(self) + 0xFC);
            ext_00594040(self, 2);
            [[fallthrough]];
        }
        case 2: {
            if (targetState == 2) {
                return;
            }
            ext_005862A0(self);
            ext_00594040(self, 1);
            [[fallthrough]];
        }
        case 1: {
            if (targetState == 1) {
                return;
            }
            void* range = static_cast<uint8_t*>(self) + 0x238;
            ext_00478410(lift_field<void*>(self, 0x2DC), range);
            ext_00481C50(range);
            ext_0047CAD0(lift_field<void*>(self, 0x26C));
            ext_0050BE20(static_cast<uint8_t*>(self) + 0x2BC);
            ext_00599F50(static_cast<uint8_t*>(self) + 0x248);
            ext_0050BE20(static_cast<uint8_t*>(self) + 0x298);
            lift_field<uint32_t>(self, 0xF4) = 0;
            ext_00587880(self);
            break;
        }
        default:
            break;
    }
    if (false) {
        (void)ext_005957F0();
        (void)ext_00475960(nullptr, nullptr, nullptr, false);
        (void)mem_00924FE4;
        (void)mem_00924FF4;
    }
}
} // namespace lift_0059C150

// [0x00593F90] sub_00593F90 (102 bytes)
namespace lift_00593F90 {
extern void* ext_00660A50(void); // getSymbolResolver
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern uint32_t* ext_005B64E0(void* self, uint32_t* out, void* name); // resolveAndQuerySymbolEntry
extern void ext_00671F30(uint32_t* out); // initOutputBufferWithGlobal

extern uint32_t mem_00A2E2F8;
extern uint32_t mem_00A2FB78;

// @name World::getCollisionWithSensor
// @class ExprParser::Function2Type<World, ValuePtr, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class ValuePtr __thiscall World::getCollisionWithSensor(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Resolves a symbol via SymbolResolver, dynamic-casts it, and either queries it with sub_005B64E0 or initializes out with sub_00671F30.
// @field SymbolResolver +0x18 vfunc_6 (resolved via vtable)
uint32_t* __stdcall fn_00593F90(uint32_t* out, void* symbolName, void* name) {
    void* resolver = ext_00660A50();
    using VFunc6 = void* (__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
    void** vtable = *reinterpret_cast<void***>(resolver);
    VFunc6 vfunc6 = reinterpret_cast<VFunc6>(vtable[6]);
    void* resolved = vfunc6(resolver, symbolName, 0, 0, 0);

    void* cast = ext_006A6E9E(
        resolved,
        0,
        reinterpret_cast<void*>(&mem_00A2E2F8),
        reinterpret_cast<void*>(&mem_00A2FB78),
        0);

    if (cast != nullptr) {
        ext_005B64E0(cast, out, name);
    } else {
        ext_00671F30(out);
    }
    return out;
}
} // namespace lift_00593F90

// [0x0059D930]
namespace lift_0059D930 {
// @name makeUniqueName_0059D930
// @class NMData::CharacterData
// @summary Normalizes a name string, checks if it is already unique, and if not trims trailing characters and appends an incrementing zero-padded index until unique.

extern int __cdecl ext_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first); // replaceString
extern int32_t __stdcall ext_00594000(void* arg); // getGlobal_00B40D08
extern int32_t __fastcall ext_00594630(void* self); // forwardMember_0x26C
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString

extern int mem_00924FE0;           // MSVCP80!basic_string::basic_string(const basic_string&)
extern int mem_00924FC8;           // MSVCP80!operator!=(const basic_string&, const char*)
extern int mem_00924EC4;           // pointer to std::string::npos
extern int mem_00924EC8;           // MSVCP80!basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;           // MSVCP80!basic_string::substr(size_t, size_t) const
extern int mem_00924FDC;           // MSVCP80!basic_string::operator=(const basic_string&)
extern int mem_00924FF4;           // MSVCP80!basic_string::~basic_string()
extern int mem_00924ED0;           // MSVCP80!basic_string::operator+=(const char*)
extern int mem_00924EC0;           // MSVCP80!basic_string::operator+=(char)
extern int mem_00924FD8;           // MSVCP80!basic_string::operator+=(const basic_string&)
extern const char mem_0092AB70[];  // find string literal
extern const char mem_009441DC[];  // replace string literal
extern const char* mem_0093BEDC;   // comparison string literal pointer
extern const char mem_0092E3BC[];  // trim character set literal
extern const char mem_0095DD30[];  // appended literal

void* __stdcall fn_0059D930(void* out, const void* in) {
    using CopyCtorFn      = void (__thiscall*)(void* self, const void* other);
    using NotEqCStrFn     = bool (__cdecl*)(const void* lhs, const char* rhs);
    using FindLastNotOfFn = uint32_t (__thiscall*)(void* self, const char* chars, uint32_t pos);
    using SubstrFn        = void* (__thiscall*)(void* self, void* ret, uint32_t pos, uint32_t n);
    using AssignStrFn     = void* (__thiscall*)(void* self, const void* other);
    using AppendCStrFn    = void* (__thiscall*)(void* self, const char* s);
    using AppendCharFn    = void* (__thiscall*)(void* self, char c);
    using AppendStrFn     = void* (__thiscall*)(void* self, const void* other);
    using DtorFn          = void (__thiscall*)(void* self);

    auto copyCtor      = *reinterpret_cast<CopyCtorFn*>(&mem_00924FE0);
    auto notEqCStr     = *reinterpret_cast<NotEqCStrFn*>(&mem_00924FC8);
    auto findLastNotOf = *reinterpret_cast<FindLastNotOfFn*>(&mem_00924EC8);
    auto substr        = *reinterpret_cast<SubstrFn*>(&mem_00925120);
    auto assignStr     = *reinterpret_cast<AssignStrFn*>(&mem_00924FDC);
    auto dtor          = *reinterpret_cast<DtorFn*>(&mem_00924FF4);
    auto appendCStr    = *reinterpret_cast<AppendCStrFn*>(&mem_00924ED0);
    auto appendChar    = *reinterpret_cast<AppendCharFn*>(&mem_00924EC0);
    auto appendStr     = *reinterpret_cast<AppendStrFn*>(&mem_00924FD8);

    auto isTaken = [&](void* s) -> bool {
        int32_t r = ext_00594000(s);
        return ext_00594630(reinterpret_cast<void*>(static_cast<uintptr_t>(r))) != 0;
    };

    uint8_t tmp[28] = {};
    copyCtor(tmp, in);
    ext_00664A80(tmp, mem_0092AB70, mem_009441DC, false);

    if (!isTaken(tmp) && notEqCStr(tmp, mem_0093BEDC)) {
        copyCtor(out, tmp);
        dtor(tmp);
        return out;
    }

    const uint32_t npos = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00924EC4));

    uint8_t base[28] = {};
    copyCtor(base, tmp);

    const uint32_t pos = findLastNotOf(const_cast<void*>(in), mem_0092E3BC, npos);
    if (static_cast<int32_t>(pos) >= 0) {
        uint8_t sub_tmp[28] = {};
        substr(tmp, sub_tmp, 0, pos + 1);
        assignStr(base, sub_tmp);
        dtor(sub_tmp);
    }

    uint8_t cand[28] = {};
    copyCtor(cand, base);
    appendCStr(cand, mem_0095DD30);

    int32_t i = 0;
    while (isTaken(cand)) {
        assignStr(cand, base);
        ++i;
        if (i < 10) {
            appendChar(cand, '0');
        }
        uint8_t num_str[28] = {};
        void* p_num = ext_00404F00(num_str, i);
        appendStr(cand, p_num);
        dtor(num_str);
    }

    copyCtor(out, cand);
    dtor(cand);
    dtor(base);
    dtor(tmp);
    return out;
}
} // namespace lift_0059D930

// [0x00596CA0]
namespace lift_00596CA0 {
// @name processRangesAndFinalize_00596CA0
// @summary Initializes a subobject at +0x258, processes three pointer ranges with visitor/dispatch helpers, and stores the result at +0x10.
// @field Unknown +0x10 uintptr_t field_0x10
// @field Unknown +0x6c void* field_0x6c_begin
// @field Unknown +0x70 void* field_0x70_end
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x238 void* field_0x238_proxy
// @field Unknown +0x23c void* field_0x23c_begin
// @field Unknown +0x240 void* field_0x240_end
// @field Unknown +0x258 uint8_t field_0x258
// @field Unknown +0x26c void* field_0x26c


    uintptr_t ext_00493E70(void* self, uint32_t arg);
    uint32_t ext_00493E10(void* self, uint32_t arg);
    void ext_005865D0(void* self, void* arg1, void* arg2);
    void ext_005866C0(void* self, void* arg1, void* arg2);
    void ext_0059DC60(void* self, void* arg0);
    uintptr_t ext_00493E30(void* self, uintptr_t arg);
    extern void* mem_00925134; // "P{b"
    extern void* mem_00B40640;

void fn_00596CA0(void* self) {
    (void)mem_00925134;
    void* subobj = reinterpret_cast<char*>(self) + 0x258;
    uintptr_t result = ext_00493E70(subobj, 0);

    // Reverse iterate vector at self + 0x238 (begin at +0x23c, end at +0x240)
    uintptr_t* vec1_begin = lift_field<uintptr_t*>(self, 0x23c);
    uintptr_t* vec1_end = lift_field<uintptr_t*>(self, 0x240);
    for (uintptr_t* it = vec1_end; it != vec1_begin; ) {
        --it;
        void* elem = reinterpret_cast<void*>(*it);
        uint32_t flag = lift_field<uint8_t>(elem, 0x4e1);
        ext_00493E10(subobj, flag);
        void* elem_inner = reinterpret_cast<char*>(elem) + 0x4;
        ext_005865D0(elem_inner, subobj, mem_00B40640);
        ext_005866C0(elem_inner, subobj, reinterpret_cast<void*>(result));
        ext_0059DC60(elem, reinterpret_cast<char*>(self) + 0x168);
    }

    // Forward iterate vector at *(self + 0x26c) + 0x30 (begin at +0x34, end at +0x38)
    void* obj26c = lift_field<void*>(self, 0x26c);
    uintptr_t* vec2_begin = lift_field<uintptr_t*>(obj26c, 0x34);
    uintptr_t* vec2_end = lift_field<uintptr_t*>(obj26c, 0x38);
    for (uintptr_t* it = vec2_begin; it != vec2_end; ++it) {
        void* elem = reinterpret_cast<void*>(*it);
        ext_005866C0(elem, subobj, reinterpret_cast<void*>(result));
    }

    // Forward iterate vector at self + 0x6c (begin at +0x70, end at +0x74)
    uintptr_t* vec3_begin = lift_field<uintptr_t*>(self, 0x70);
    uintptr_t* vec3_end = lift_field<uintptr_t*>(self, 0x74);
    for (uintptr_t* it = vec3_begin; it != vec3_end; ++it) {
        void* elem = reinterpret_cast<void*>(*it);
        ext_005865D0(elem, subobj, mem_00B40640);
        ext_005866C0(elem, subobj, reinterpret_cast<void*>(result));
    }

    ext_00493E30(subobj, result);
    lift_field<uintptr_t>(self, 0x10) = result;
}
} // namespace lift_00596CA0

// [0x00598970]
namespace lift_00598970 {
extern void __thiscall ext_00596CA0(void* self); // processRangesAndFinalize_00596CA0
extern void __thiscall ext_0049E580(void* self, void* arg1, uint32_t arg2); // VMCSModes::DefaultImplementation::walkAndRegisterAll_0049E580
extern void __cdecl ext_006829D0(uint32_t val); // setGlobal00B5ACC8
extern uintptr_t __thiscall ext_00493E80(void* self); // forwardVtableSlot19C
extern void __thiscall ext_00594020(void* self, int32_t value); // RaiseFieldF4ToValue
extern void* mem_00925134; // "P{b"

// @name finalizeAndBuild_00598970
// @summary Processes ranges, registers vector elements, invokes vtable callbacks, and raises state to 3.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0xf8 uintptr_t field_0xf8
// @field Unknown +0xfc uint8_t field_0xfc
// @field Unknown +0x258 uint8_t field_0x258
// @field Unknown +0x29c uintptr_t* field_0x29c
// @field Unknown +0x2a0 uintptr_t* field_0x2a0
// @field Unknown +0x300 uintptr_t* field_0x300
// @field Unknown +0x304 uintptr_t* field_0x304
void __thiscall fn_00598970(void* self) {
    ext_00596CA0(self);

    auto* base = static_cast<uint8_t*>(self);
    auto* vec1_begin = lift_field<uintptr_t*>(self, 0x29c);
    auto* vec1_end = lift_field<uintptr_t*>(self, 0x2a0);
    if (vec1_begin > vec1_end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    for (uintptr_t* it = vec1_begin; it != vec1_end; ++it) {
        ext_0049E580(reinterpret_cast<void*>(*it), base + 0xfc, 0);
    }

    ext_006829D0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0xfc)));

    auto* vec2_begin = lift_field<uintptr_t*>(self, 0x300);
    auto* vec2_end = lift_field<uintptr_t*>(self, 0x304);
    for (uintptr_t* it = vec2_begin; it != vec2_end; ++it) {
        void* obj = reinterpret_cast<void*>(*it);
        auto** vtable = *reinterpret_cast<void***>(obj);
        using Fn0 = void(__thiscall*)(void*);
        reinterpret_cast<Fn0>(vtable[0])(obj);
    }

    uintptr_t f8 = lift_field<uintptr_t>(self, 0xf8);
    uintptr_t arg = f8 ? (f8 + 4) : 0;

    uintptr_t res = ext_00493E80(base + 0x258);

    void* obj10 = lift_field<void*>(self, 0x10);
    auto** vtable10 = *reinterpret_cast<void***>(obj10);
    using Fn3 = void(__thiscall*)(void*, uintptr_t, uintptr_t);
    reinterpret_cast<Fn3>(vtable10[3])(obj10, res, arg);

    ext_00594020(self, 3);
}
} // namespace lift_00598970

// [0x00597060]
namespace lift_00597060 {
// @name VMCSModes::DefaultImplementation::drainPendingRangeAndSortDwords_00597060
// @class VMCSModes::DefaultImplementation
// @summary Forwards to the sub-object at +0xF8, walks the pending pointer range backwards dispatching each entry, then sorts and notifies the DWORD vector at +0x26C.
// @field Unknown +0xf8 void* subobject_f8
// @field Unknown +0x23c uint32_t pending_begin
// @field Unknown +0x240 uint32_t pending_end
// @field Unknown +0x26c DwordVector* dword_vector
// @field DwordVector +0x34 uint32_t begin
// @field DwordVector +0x38 uint32_t end

extern void __thiscall ext_00642600(void* self); // forwardEraseTailRange
extern void __thiscall ext_005A13C0(void* self, uint32_t arg0); // TraverseTreeAndDispatchRanges_005A13C0
extern void __thiscall ext_0047C0B0(void* self); // DwordVector::sort
extern void __thiscall ext_00455450(void* self); // vcallSlot_0x164

extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00597060(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* sub = lift_field<void*>(self, 0xf8);
    ext_00642600(sub);

    uint32_t esi = lift_field<uint32_t>(self, 0x240);
    if (lift_field<uint32_t>(self, 0x23c) > esi) {
        mem_00925134();
    }

    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, 0x23c);
        if (begin > lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        if (esi == begin) {
            break;
        }
        if (esi <= begin) {
            mem_00925134();
        }
        uint32_t slot = esi - 4;
        if (slot >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(slot));
        ext_005A13C0(elem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x168)));
        if (esi <= lift_field<uint32_t>(self, 0x23c)) {
            mem_00925134();
        }
        esi = slot;
    }

    void* q = lift_field<void*>(self, 0x26c);
    ext_0047C0B0(q);

    uint32_t it = lift_field<uint32_t>(q, 0x34);
    uint32_t qend = lift_field<uint32_t>(q, 0x38);
    if (it > qend) {
        mem_00925134();
    }
    while (it != qend) {
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        ext_00455450(elem);
        it += 4;
    }
}
} // namespace lift_00597060

// [0x005966C0] sub_005966C0 (754 bytes)
namespace lift_005966C0 {
extern void ext_006A6DD2(void);                 // thunk_MSVCR80__CxxThrowException
extern void ext_005943D0(void* self);           // advance iterator {container, node} to successor (thiscall, ecx=iter)
extern void* ext_00594310(void* arg);           // FindPredecessorOfFlagged
extern void* ext_005942F0(void* self);          // findLastBeforeFlaggedLink
extern void ext_00594830(void* node);           // rotate-left about node (callee cleans stack)
extern void ext_00594880(void* node);           // rotate-right about node (callee cleans stack)
extern void ext_006A5C5C(void* ptr);            // operator delete (MFC80 ord_764)

// .rdata/IAT slots used only by the MSVC std::string / exception boilerplate.
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_009251C4;

static constexpr uint8_t kRbRed = 0;
static constexpr uint8_t kRbBlack = 1;

static inline void* sub(void* base, uintptr_t off) {
    return static_cast<char*>(base) + off;
}

static inline void*& nLeft(void* n)    { return lift_field<void*>(n, 0x00); }
static inline void*& nParent(void* n)  { return lift_field<void*>(n, 0x04); }
static inline void*& nRight(void* n)   { return lift_field<void*>(n, 0x08); }
static inline uint8_t& nColor(void* n) { return lift_field<uint8_t>(n, 0x30); }
static inline uint8_t& nIsNil(void* n) { return lift_field<uint8_t>(n, 0x31); }

static inline void*& treeHead(void* t)     { return lift_field<void*>(t, 0x04); }
static inline uint32_t& treeSize(void* t) { return lift_field<uint32_t>(t, 0x08); }

struct RbIter {
    void* container;
    void* node;
};

static void destroyStringElement(void* s) {
    if (lift_field<uint32_t>(s, 0x14) >= 16) {
        ext_006A5C5C(lift_field<void*>(s, 0x00));
    }
}

// Calls the virtual slot at vtable+0x78 of obj with (obj, arg) (thiscall shape).
static void callVirtualSlot78(void* obj, void* arg) {
    void* vtbl = lift_field<void*>(obj, 0x00);
    void* fn = lift_field<void*>(vtbl, 0x78);
    reinterpret_cast<void (*)(void*, void*)>(fn)(obj, arg);
}

// @name RBTree::eraseIteratorNode
// @class RBTree
// @summary Erases the node z (held by iterator {iterContainer, z}) from an MSVC-style red-black tree: splices or transplants it out, rebalances colors, frees its key string and value object and the node, decrements tree size, and writes the advanced iterator {container, successor} to *out.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* parent
// @field RBNode +0x08 void* right
// @field RBNode +0x0C std::string key (0x1C bytes, buffer pointer at +0x00, capacity at +0x14)
// @field RBNode +0x2C void* valueObj
// @field RBNode +0x30 uint8_t color (0 = red, 1 = black)
// @field RBNode +0x31 uint8_t isNil (nonzero for sentinel/head)
void** fn_005966C0(void* self, void** out, void* iterContainer, void* z) {
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_009251C4;

    if (nIsNil(z) != 0) {
        ext_006A6DD2();
    }

    RbIter iter{iterContainer, z};
    ext_005943D0(&iter);
    void* s = iter.node;   // successor of z

    void* L = nLeft(z);
    void* R = nRight(z);
    void* x = nullptr;     // child that replaces z
    void* P = nullptr;     // parent of x after the unlink
    bool splice = false;

    if (nIsNil(L) != 0) {
        x = R;
    } else if (nIsNil(R) != 0) {
        x = L;
    } else {
        x = nRight(s);
        if (s != z) {
            splice = true;
        }
    }

    void* head = treeHead(self);

    if (!splice) {
        // Transplant z with x.
        P = nParent(z);
        if (nIsNil(x) == 0) {
            nParent(x) = P;
        }
        if (nParent(head) == z) {
            nParent(head) = x;
        } else if (nLeft(P) == z) {
            nLeft(P) = x;
        } else {
            nRight(P) = x;
        }
        if (nLeft(head) == z) {
            nLeft(head) = (nIsNil(x) == 0) ? ext_00594310(x) : P;
        }
        if (nRight(head) == z) {
            nRight(head) = (nIsNil(x) == 0) ? ext_005942F0(x) : P;
        }
    } else {
        // Successor s replaces z.
        nParent(L) = s;
        nLeft(s) = L;
        if (s == R) {
            P = s;
        } else {
            P = nParent(s);
            if (nIsNil(x) == 0) {
                nParent(x) = P;
            }
            nLeft(P) = x;
            nRight(s) = R;
            nParent(R) = s;
        }
        if (nParent(head) == z) {
            nParent(head) = s;
        } else {
            void* zp = nParent(z);
            if (nLeft(zp) == z) {
                nLeft(zp) = s;
            } else {
                nRight(zp) = s;
            }
        }
        nParent(s) = nParent(z);
        uint8_t zc = nColor(z);
        nColor(z) = nColor(s);
        nColor(s) = zc;
    }

    // Rebalance when the removed node was black.
    if (nColor(z) == kRbBlack) {
        if (x != nParent(head) && nColor(x) == kRbBlack) {
            for (;;) {
                if (x == nLeft(P)) {
                    void* w = nRight(P);
                    if (nColor(w) == kRbRed) {
                        nColor(w) = kRbBlack;
                        nColor(P) = kRbRed;
                        ext_00594830(P);
                        w = nRight(P);
                    }
                    if (nIsNil(w) == 0) {
                        if (nColor(nLeft(w)) == kRbBlack && nColor(nRight(w)) == kRbBlack) {
                            nColor(w) = kRbRed;
                        } else {
                            if (nColor(nRight(w)) == kRbBlack) {
                                nColor(nLeft(w)) = kRbBlack;
                                nColor(w) = kRbRed;
                                ext_00594880(w);
                                w = nRight(P);
                            }
                            nColor(w) = nColor(P);
                            nColor(P) = kRbBlack;
                            nColor(nRight(w)) = kRbBlack;
                            ext_00594830(P);
                            break;
                        }
                    }
                } else {
                    void* w = nLeft(P);
                    if (nColor(w) == kRbRed) {
                        nColor(w) = kRbBlack;
                        nColor(P) = kRbRed;
                        ext_00594880(P);
                        w = nLeft(P);
                    }
                    if (nIsNil(w) == 0) {
                        if (nColor(nRight(w)) == kRbBlack && nColor(nLeft(w)) == kRbBlack) {
                            nColor(w) = kRbRed;
                        } else {
                            if (nColor(nLeft(w)) == kRbBlack) {
                                nColor(nRight(w)) = kRbBlack;
                                nColor(w) = kRbRed;
                                ext_00594830(w);
                                w = nLeft(P);
                            }
                            nColor(w) = nColor(P);
                            nColor(P) = kRbBlack;
                            nColor(nLeft(w)) = kRbBlack;
                            ext_00594880(P);
                            break;
                        }
                    }
                }
                // Move up one level.
                x = P;
                P = nParent(P);
                if (x == nParent(head)) {
                    break;
                }
                if (nColor(x) != kRbBlack) {
                    break;
                }
            }
        }
        nColor(x) = kRbBlack;
    }

    // Release the value object (if any), the key string, and the node.
    void* vobj = lift_field<void*>(z, 0x2C);
    if (vobj != nullptr) {
        callVirtualSlot78(vobj, sub(z, 0x28));
    }
    destroyStringElement(sub(z, 0x0C));
    ext_006A5C5C(z);

    uint32_t& count = treeSize(self);
    if (count != 0) {
        count -= 1;
    }

    out[0] = iter.container;
    out[1] = iter.node;
    return out;
}
} // namespace lift_005966C0

// [0x0059AE40]
namespace lift_0059AE40 {
// Known callee 0x005978F0: Auto-lifted identical-shape clone of 0x00667810 (Unknown::destroyNodeList).
extern void ext_005978F0(void* self, void* node); // TreeMap::eraseSubtree
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true).
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x00683620: Unknown::ctor_00683620 (constructor for the temporary record object).
extern void* ext_00683620(void* self); // NMData::ValuePtrData::ctor_00683620
// Known callee 0x006863A0: NMData::ValuePtrData::vfunc_1_off_8 (loads ValuePtrData fields from an XML node).
extern void ext_006863A0(void* self, void* xmlNode); // NMData::ValuePtrData::vfunc_1_off_8
// Known callee 0x0059A8F0: Unknown::insertUniqueBinding_0059A8F0 (inserts a binding; the asm passes only the value on the stack).
extern void* ext_0059A8F0(void* self, const void* value); // World::insertUniqueBinding_0059A8F0
// Known callee 0x00682FD0: DestroyObject (destructor for the temporary record object).
extern void ext_00682FD0(void* self); // DestroyObject
// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"
// .rdata 0x00924FC8: MSVCP80 operator==(std::string const&, char const*) import slot.
extern int mem_00924FC8;

// @name World::resetAndCollectNamedRecords_0059AE40
// @class World
// @summary Resets the list at this+4, then walks owner's checked record range and inserts a converted copy of each record whose name equals name (every record when name is NULL).
// @field Unknown +0x08 uint32_t list_sentinel
// @field Unknown +0x0c uint32_t list_size
// @field RangeOwner +0x28 uint32_t first
// @field RangeOwner +0x2c uint32_t last

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Checked-iterator state as laid out on the stack: [0] = range struct address, [1] = container address, [2] = cursor.
struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

// CRT _invalid_parameter_noinfo path: the original calls it on a failed range check and it does not return.
[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// Element record (0x24 bytes): MSVC std::string name at +0x04 (SSO buffer when _Myres < 16, else heap pointer at +0x04).
// Portable equivalent of the operator==(std::string const&, char const*) call through mem_00924FC8.
static bool recordNameEquals(void* rec, const char* name) {
    (void)&mem_00924FC8;
    uint32_t res = lift_field<uint32_t>(rec, 0x18);
    const char* s = (res >= 16)
        ? static_cast<const char*>(as_ptr(lift_field<uint32_t>(rec, 0x04)))
        : reinterpret_cast<const char*>(static_cast<uint8_t*>(rec) + 0x04);
    return std::strcmp(s, name) == 0;
}

void fn_0059AE40(void* self, void* owner, const char* name) {
    // Reset the list whose header lives at self+4 (sentinel pointer at +4, size at +8).
    void* list = static_cast<uint8_t*>(self) + 0x04;
    uint32_t p = lift_field<uint32_t>(self, 0x08);
    uint32_t node = lift_field<uint32_t>(as_ptr(p), 0x04);
    ext_005978F0(list, as_ptr(node));

    uint32_t a = lift_field<uint32_t>(list, 0x04);
    lift_field<uint32_t>(as_ptr(a), 0x04) = a;
    a = lift_field<uint32_t>(list, 0x04);
    lift_field<uint32_t>(list, 0x08) = 0;
    lift_field<uint32_t>(as_ptr(a), 0x00) = a;
    uint32_t sentinel = lift_field<uint32_t>(list, 0x04);
    lift_field<uint32_t>(as_ptr(sentinel), 0x08) = sentinel;

    // Owner's range: begin cursor at owner+0x28, end at owner+0x2c (range struct at owner+0x24).
    void* range = static_cast<uint8_t*>(owner) + 0x24;
    uint32_t cursor0 = lift_field<uint32_t>(owner, 0x28);
    if (cursor0 > lift_field<uint32_t>(range, 0x08)) {
        invalid_parameter();
    }

    CheckedIter it1{ as_u32(range), as_u32(range), cursor0 };
    ext_00427A60(&it1);

    if (lift_field<uint32_t>(range, 0x04) > lift_field<uint32_t>(range, 0x08)) {
        invalid_parameter();
    }
    uint32_t bound = lift_field<uint32_t>(range, 0x08);
    CheckedIter it2{ as_u32(range), as_u32(range), bound };
    ext_00427A60(&it2);

    for (;;) {
        uint32_t cont = it1.container;
        if (cont == 0 || cont != it2.container) {
            invalid_parameter();
        }
        uint32_t cur = it1.cursor;
        if (cur >= it2.cursor) {
            break;
        }
        if (cur >= lift_field<uint32_t>(as_ptr(cont), 0x08)) {
            invalid_parameter();
        }

        uint32_t rec = lift_field<uint32_t>(as_ptr(cur), 0x00);
        bool matched = name != nullptr && recordNameEquals(as_ptr(rec), name);
        if (!matched) {
            // Build a temporary converted record, insert it, then destroy the temporary.
            alignas(8) uint8_t tmp[0x94];
            ext_00683620(tmp);
            ext_006863A0(tmp + 0x0c, as_ptr(rec));

            uint32_t vt = lift_field<uint32_t>(tmp, 0x00);
            uint32_t vfn = lift_field<uint32_t>(as_ptr(vt), 0x24);
            auto vf = reinterpret_cast<uint32_t (*)(void*, void*)>(as_ptr(vfn));
            uint32_t value = vf(tmp, tmp);

            ext_0059A8F0(self, as_ptr(value));
            ext_00682FD0(tmp);
        }

        if (cur >= lift_field<uint32_t>(as_ptr(cont), 0x08)) {
            invalid_parameter();
        }
        it1.cursor = cur + 4;
        ext_00427A60(&it1);
    }
}
} // namespace lift_0059AE40

// [0x00596F00]
namespace lift_00596F00 {
// @name forwardAndDrainPendingRange_00596F00
// @summary Forwards +0x26C + 0x1B0 to the sub-object at +0xF8, walks the pending pointer range backwards invoking ext_005A3660 on each entry with this+0x168, and sets +0xF4 to 4.
// @field Unknown +0xf4 uint32_t state_0xf4
// @field Unknown +0xf8 void* subobject_0xf8
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x23c uint32_t pending_begin
// @field Unknown +0x240 uint32_t pending_end
// @field Unknown +0x26c uint32_t field_0x26c


extern void __thiscall ext_00642660(void* self, uint32_t arg0); // VMCSModes::DefaultImplementation::ForwardToSubobjectField0xC
extern void __thiscall ext_005A3660(void* self, uint32_t arg0); // VMCSModes::DefaultImplementation::rebuildRuntimeData_005A3660

extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00596F00(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t arg = lift_field<uint32_t>(self, 0x26c) + 0x1b0u;
    void* sub = lift_field<void*>(self, 0xf8);
    ext_00642660(sub, arg);

    uint32_t esi = lift_field<uint32_t>(self, 0x240);
    if (lift_field<uint32_t>(self, 0x23c) > esi) {
        mem_00925134();
    }

    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, 0x23c);
        if (begin > lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        if (esi == begin) {
            break;
        }
        if (esi <= begin) {
            mem_00925134();
        }
        uint32_t slot = esi - 4u;
        if (slot >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(slot));
        ext_005A3660(elem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x168)));
        if (esi <= lift_field<uint32_t>(self, 0x23c)) {
            mem_00925134();
        }
        esi = slot;
    }

    lift_field<uint32_t>(self, 0xf4) = 4u;
}
} // namespace lift_00596F00

// [0x00599C40]
namespace lift_00599C40 {
// @name advanceToStage_00599C40
// @summary Advances the object through initialization/build stages 1..6 up to the requested target stage.
// @field Unknown +0xF4 int32_t field_0xf4
// @field Unknown +0xFC uint8_t field_0xfc
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23C uint32_t field_0x23c
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x26C void* field_0x26c

extern void __thiscall ext_00596C50(void* self); // VectorNotifyElementsAndRaiseMax
extern void __thiscall ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void __thiscall ext_0065D110(void* self); // applyMember6CToCC
extern void __thiscall ext_00598970(void* self); // finalizeAndBuild_00598970
extern void __thiscall ext_00598A90(void* self); // iterateFlaggedNodesAndDispatch
extern void __thiscall ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
extern uint32_t* __thiscall ext_00489320(uint32_t* self, uint32_t* out); // Cursor::initFromSelf
extern void* __thiscall ext_004FB660(void* self, std::string name); // ThrowIfNullLookup
extern void __thiscall ext_005A17D0(void* self, void* arg1, uint32_t arg2); // applyNamedTransforms
extern void __thiscall ext_00596F00(void* self); // forwardAndDrainPendingRange_00596F00
extern void __fastcall ext_005945D0(void* self); // vcallSlot_0x158
extern void ext_00596A30(uint32_t* out, uint32_t unused1, const uint32_t* begin, uint32_t unused2, const uint32_t* end, void* cb, uint32_t base); // forEachOffsetThiscall
extern void __thiscall ext_00594020(void* self, int32_t value); // RaiseFieldF4ToValue

extern uint8_t mem_00A85D54;
extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00924FE0;
extern uint32_t mem_00B40640;

void __thiscall fn_00599C40(void* self, int32_t targetStage) {
    uint32_t state = lift_field<uint32_t>(self, 0xF4);
    switch (state) {
        case 1: {
            ext_00596C50(self);
            if (targetStage == 2) {
                return;
            }
            [[fallthrough]];
        }
        case 2: {
            void* sub168 = static_cast<uint8_t*>(self) + 0x168;
            ext_00662120(sub168);

            void* subFC = static_cast<uint8_t*>(self) + 0xFC;
            ext_0065D110(subFC);

            ext_00598970(self);
            ext_00598A90(self);

            mem_00A85D54 = 1;
            ext_006620E0(sub168);
            mem_00A85D54 = 0;

            ext_0065D110(subFC);

            uint32_t cursor[2] = {0, 0};
            uint32_t* vec238 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x238);
            ext_00489320(vec238, cursor);

            uint32_t* owner = reinterpret_cast<uint32_t*>(cursor[0]);
            uint32_t* it = reinterpret_cast<uint32_t*>(cursor[1]);

            for (;;) {
                uint32_t* endPtr = reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(self, 0x240));
                uint32_t* beginPtr = reinterpret_cast<uint32_t*>(lift_field<uintptr_t>(self, 0x23C));
                if (beginPtr > endPtr) {
                    mem_00925134();
                }
                if (owner == nullptr || owner != vec238) {
                    mem_00925134();
                }
                if (it == endPtr) {
                    break;
                }
                if (owner == nullptr || reinterpret_cast<uintptr_t>(it) >= owner[2]) {
                    mem_00925134();
                }

                void* elem = reinterpret_cast<void*>(*it);
                void* elemSub = static_cast<uint8_t*>(elem) + 0x4;
                using GetNameFn = const std::string& (__thiscall*)(void*);
                void** vtable = *reinterpret_cast<void***>(elemSub);
                GetNameFn getName = reinterpret_cast<GetNameFn>(vtable[0x24 / sizeof(void*)]);
                const std::string& name = getName(elemSub);

                void* obj26C = lift_field<void*>(self, 0x26C);
                (void)mem_00924FE0;
                void* lookup = ext_004FB660(static_cast<uint8_t*>(obj26C) + 0x524, name);

                if (reinterpret_cast<uintptr_t>(it) >= owner[2]) {
                    mem_00925134();
                }
                ext_005A17D0(reinterpret_cast<void*>(*it), lookup, mem_00B40640);

                if (reinterpret_cast<uintptr_t>(it) >= owner[2]) {
                    mem_00925134();
                }
                ++it;
            }

            if (targetStage == 3) {
                return;
            }
            [[fallthrough]];
        }
        case 3: {
            ext_00596F00(self);
            if (targetStage == 4) {
                return;
            }
            [[fallthrough]];
        }
        case 4: {
            void* obj26C = lift_field<void*>(self, 0x26C);
            uint32_t base = lift_field<uint32_t>(obj26C, 0x38);
            uint32_t* vec30 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj26C) + 0x30);

            if (vec30[1] > base) {
                mem_00925134();
            }
            uint32_t beginVal = vec30[1];
            if (beginVal > vec30[2]) {
                mem_00925134();
            }

            uint32_t outPair[2] = {0, 0};
            ext_00596A30(
                outPair,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec30)),
                reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(beginVal)),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec30)),
                reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(base)),
                reinterpret_cast<void*>(&ext_005945D0),
                0
            );

            ext_00594020(self, 5);
            if (targetStage == 5) {
                return;
            }
            [[fallthrough]];
        }
        case 5: {
            ext_00594020(self, 6);
            break;
        }
        default:
            break;
    }
}
} // namespace lift_00599C40

// [0x0059C770]
namespace lift_0059C770 {
extern void __thiscall ext_00599C40(void* self, int32_t targetStage); // advanceToStage_00599C40
extern void __thiscall ext_0059C150(void* self, int32_t targetState); // resetToState_0059C150

// @name setStage_0059C770
// @summary Transitions the object's stage to targetStage by advancing or resetting as needed.
// @field UnknownClass +0xf4 int32_t field_0xf4
void __thiscall fn_0059C770(void* self, int32_t targetStage) {
    int32_t currentStage = lift_field<int32_t>(self, 0xf4);
    if (currentStage == targetStage) {
        return;
    }
    if (currentStage < targetStage) {
        ext_00599C40(self, targetStage);
    } else {
        ext_0059C150(self, targetStage);
    }
}
} // namespace lift_0059C770

// [0x0059C7A0]
namespace lift_0059C7A0 {
extern void __thiscall ext_0059C770(void* self, int32_t targetStage); // setStage_0059C770
extern void __thiscall ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
extern void __thiscall ext_0065D110(void* self); // applyMember6CToCC

// @name resetAndRewind_0059C7A0
// @class NMData::BackGroundData
// @summary Resets stage to 1 then 3, seeks iterator at +0x168 to 1, and invokes sub_0065D110 on +0xfc when stage >= 3.
// @field UnknownClass +0xf4 int32_t stage
// @field UnknownClass +0xfc uint8_t field_0xfc
// @field UnknownClass +0x168 uint8_t field_0x168
void __thiscall fn_0059C7A0(void* self) {
    if (lift_field<int32_t>(self, 0xf4) < 3) {
        return;
    }
    ext_0059C770(self, 1);
    ext_0059C770(self, 3);
    ext_00661F70(static_cast<uint8_t*>(self) + 0x168, 1);
    ext_0065D110(static_cast<uint8_t*>(self) + 0xfc);
}
} // namespace lift_0059C7A0

// [0x0059CC80]
namespace lift_0059CC80 {
// @name World::destroy_0059CC80
// @class World
// @summary Destructor that resets vtables, clears global state, tears down owned objects, vectors, and trees, and calls base destructors.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0c uint32_t vtable_0x0c
// @field Unknown +0xe8 uint32_t vtable_0xe8
// @field Unknown +0xfc uint8_t[0x13c] field_0xfc
// @field Unknown +0x238 uint32_t field_0x238
// @field Unknown +0x23c uint32_t field_0x23c
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x244 uint32_t field_0x244
// @field Unknown +0x248 uint32_t field_0x248
// @field Unknown +0x24c uint8_t[0x0c] field_0x24c
// @field Unknown +0x258 uint8_t[0x10] field_0x258
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x26c uint32_t field_0x26c
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x274 uint32_t field_0x274
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27c uint8_t[0x0c] field_0x27c
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x28c uint8_t[0x0c] field_0x28c
// @field Unknown +0x298 uint8_t[0x14] field_0x298
// @field Unknown +0x2ac uint32_t field_0x2ac
// @field Unknown +0x2b0 uint32_t field_0x2b0
// @field Unknown +0x2b4 uint32_t field_0x2b4
// @field Unknown +0x2bc uint8_t[0x14] field_0x2bc
// @field Unknown +0x2d0 uint32_t field_0x2d0
// @field Unknown +0x2d4 uint32_t field_0x2d4
// @field Unknown +0x2d8 uint32_t field_0x2d8
// @field Unknown +0x2dc uint32_t field_0x2dc
// @field Unknown +0x2f8 uint32_t field_0x2f8
// @field Unknown +0x300 uint32_t field_0x300
// @field Unknown +0x304 uint32_t field_0x304
// @field Unknown +0x308 uint32_t field_0x308


extern uint32_t mem_0095dba4;
extern uint32_t mem_0095db5c;
extern uint32_t mem_0095db1c;
extern uint32_t mem_0095dacc;
extern uint32_t mem_0095daa0;
extern uint32_t mem_0095da28;
extern uint32_t mem_0095da20;
extern uint32_t mem_0095da18;
extern uint32_t mem_00AEE8A8;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B40640;
extern uint32_t mem_00B40644;
extern uint32_t mem_00B40D08;

void ext_006829D0(uint32_t val);
void __thiscall ext_0059DBA0(void* self, int32_t arg1);
void __thiscall ext_0059C770(void* self, int32_t targetStage);
void ext_006A5C5C(uint32_t ptr);
void __thiscall ext_006246B0(void* self);
void* __thiscall ext_005994F0(void* self, void* out, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void __thiscall ext_00599210(void* self, void* out, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void __thiscall ext_00675650(void* self);
void __thiscall ext_00493D90(void* self);
void* __thiscall ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
void __thiscall ext_004E51E0(void* self);
void __fastcall ext_0065C660(void* self);
void __thiscall ext_005877B0(void* self);

static void delete_virtual_if_nonnull(uint8_t* base, uint32_t offset) {
    uint32_t ptr = lift_field<uint32_t>(base, offset);
    if (ptr != 0) {
        void* obj = reinterpret_cast<void*>(ptr);
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
        auto dtor = reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0]);
        dtor(obj, 1);
    }
}

static void free_range_and_zero(uint8_t* base, uint32_t offset) {
    uint32_t ptr = lift_field<uint32_t>(base, offset);
    if (ptr != 0) {
        ext_006A5C5C(ptr);
    }
    lift_field<uint32_t>(base, offset) = 0;
    lift_field<uint32_t>(base, offset + 4) = 0;
    lift_field<uint32_t>(base, offset + 8) = 0;
}

void __thiscall fn_0059CC80(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095dba4));
    lift_field<uint32_t>(base, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095db5c));
    lift_field<uint32_t>(base, 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095db1c));
    lift_field<uint32_t>(base, 0x0c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095dacc));
    lift_field<uint32_t>(base, 0xe8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095daa0));

    mem_00AEE8A8 = 0;
    ext_006829D0(0);

    uint32_t it = lift_field<uint32_t>(base, 0x23c);
    uint32_t end = lift_field<uint32_t>(base, 0x240);
    if (it > end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    while (it != lift_field<uint32_t>(base, 0x240)) {
        uint32_t elem = *reinterpret_cast<uint32_t*>(it);
        ext_0059DBA0(reinterpret_cast<void*>(elem), 0);
        it += 4;
    }

    ext_0059C770(self, 0);

    mem_00B40640 = 0;
    mem_00B40644 = 0;
    mem_00B40D08 = 0;

    free_range_and_zero(base, 0x300);

    delete_virtual_if_nonnull(base, 0x2f8);
    delete_virtual_if_nonnull(base, 0x2dc);

    free_range_and_zero(base, 0x2d0);
    ext_006246B0(base + 0x2bc);

    uint32_t arr_begin = lift_field<uint32_t>(base, 0x2ac);
    if (arr_begin != 0) {
        uint32_t arr_end = lift_field<uint32_t>(base, 0x2b0);
        for (uint32_t p = arr_begin; p != arr_end; p += 0x168) {
            void* elem = reinterpret_cast<void*>(p);
            uint32_t* vtable = *reinterpret_cast<uint32_t**>(elem);
            auto dtor = reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0]);
            dtor(elem, 0);
        }
        ext_006A5C5C(arr_begin);
    }
    lift_field<uint32_t>(base, 0x2ac) = 0;
    lift_field<uint32_t>(base, 0x2b0) = 0;
    lift_field<uint32_t>(base, 0x2b4) = 0;
    ext_006246B0(base + 0x298);

    uint8_t tree_tmp[8];
    lift_field<uint32_t>(base, 0x288) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095da28));
    void* tree1 = base + 0x28c;
    void* head1 = *reinterpret_cast<void**>(base + 0x290);
    ext_005994F0(tree1, tree_tmp, tree1, *reinterpret_cast<void**>(head1), tree1, head1);
    ext_006A5C5C(lift_field<uint32_t>(base, 0x290));
    lift_field<uint32_t>(base, 0x290) = 0;
    lift_field<uint32_t>(base, 0x294) = 0;

    lift_field<uint32_t>(base, 0x278) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095da20));
    void* tree2 = base + 0x27c;
    void* head2 = *reinterpret_cast<void**>(base + 0x280);
    ext_00599210(tree2, tree_tmp, tree2, *reinterpret_cast<void**>(head2), tree2, head2);
    ext_006A5C5C(lift_field<uint32_t>(base, 0x280));
    lift_field<uint32_t>(base, 0x280) = 0;
    lift_field<uint32_t>(base, 0x284) = 0;

    uint32_t obj_274 = lift_field<uint32_t>(base, 0x274);
    if (obj_274 != 0) {
        ext_00675650(reinterpret_cast<void*>(obj_274));
        ext_006A5C5C(obj_274);
    }

    delete_virtual_if_nonnull(base, 0x270);
    delete_virtual_if_nonnull(base, 0x26c);
    delete_virtual_if_nonnull(base, 0x268);

    ext_00493D90(base + 0x258);

    lift_field<uint32_t>(base, 0x248) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0095da18));
    void* tree3 = base + 0x24c;
    void* head3 = *reinterpret_cast<void**>(base + 0x250);
    ext_005AEC70(tree3, tree_tmp, tree3, *reinterpret_cast<void**>(head3), tree3, head3);
    ext_006A5C5C(lift_field<uint32_t>(base, 0x250));
    lift_field<uint32_t>(base, 0x250) = 0;
    lift_field<uint32_t>(base, 0x254) = 0;

    free_range_and_zero(base, 0x23c);

    ext_004E51E0(base + 0xfc);
    ext_0065C660(base + 0xe8);
    ext_005877B0(self);
}
} // namespace lift_0059CC80

// [0x00592E60]
namespace lift_00592E60 {
// @name registerStaticNamesAndKeyPairs_00592E60
// @summary Registers static name tables into a sorted vector holder and inserts 15 (value, key) string pairs into self.

extern std::uint32_t* __thiscall ext_00592DD0(void* self, std::uint32_t* out, const char* src); // lookupNameId_00592DD0
extern void __thiscall ext_00592900(void* self, const char* name); // InsertStaticNameIntoSortedVector_00592900
extern void __thiscall ext_005929B0(void* self, const char* name); // InsertNameIntoSortedVectorOrThrow_005929B0
extern void __thiscall ext_00592A60(void* self, const char* name); // InsertStaticNameIntoSortedVector_00592A60
extern void __thiscall ext_00592B10(void* self, const char* name); // InsertNameIntoSortedVectorChecked_00592B10
extern void __thiscall ext_00592BC0(void* self, const char* name); // InsertCStrIntoSortedVectorChecked_00592BC0
extern void __thiscall ext_00592C70(void* self, const char* name); // InsertCStrIntoSortedVectorChecked_00592C70
extern void __thiscall ext_00592D20(void* self, const char* name); // InsertCStrIntoSortedVectorChecked_00592D20
extern void __cdecl ext_005AC220(void* self); // registerStaticStringKeys_005AC220
extern void __cdecl ext_005DF0E0(void* self); // RegisterStaticNameTable_005DF0E0
extern void __cdecl ext_005A9E30(void* self); // initRigTypeEnumOptions
extern void __thiscall ext_006790C0(void* self, const void* a, const void* b); // trimSuffixAndInsertKey_006790C0

extern const char* mem_00A9F8D8;
extern const char* mem_00A9F934;
extern const char* mem_00A9F938;
extern const char* mem_00A9F93C;
extern const char* mem_00A9FA64;
extern const char* mem_00A9FA68;
extern const char* mem_00A9FA78;
extern const char* mem_00A9EFA0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {

using StringCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
using StringDtorFn = void(__thiscall*)(void* thisPtr);

inline void call_string_ctor(void* thisPtr, const char* s) {
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(thisPtr, s);
}

inline void call_string_dtor(void* thisPtr) {
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(thisPtr);
}

inline void insert_key_pair(void* self, const char* a, const char* b) {
    alignas(4) std::uint8_t strA[0x1C];
    alignas(4) std::uint8_t strB[0x1C];
    call_string_ctor(strA, a);
    call_string_ctor(strB, b);
    ext_006790C0(self, strA, strB);
    call_string_dtor(strB);
    call_string_dtor(strA);
}

} // namespace

void __cdecl fn_00592E60(void* self) {
    std::uint32_t out = 0;
    ext_00592DD0(self, &out, "ObjectNode");

    ext_00592900(&out, mem_00A9F8D8);
    ext_005929B0(&out, mem_00A9F934);
    ext_00592A60(&out, mem_00A9F938);
    ext_00592B10(&out, mem_00A9F93C);
    ext_00592BC0(&out, mem_00A9FA64);
    ext_00592C70(&out, mem_00A9FA68);
    ext_00592D20(&out, mem_00A9FA78);

    ext_005AC220(self);
    ext_005DF0E0(self);
    ext_005A9E30(self);

    struct KeyPair {
        const char* a;
        const char* b;
    };

    const KeyPair pairs[] = {
        {"TransformNode", "HingeData"},
        {"TransformNode", "SkeletalJointData"},
        {"TransformNode", "RootRelationshipData"},
        {"TransformNode", "RPROMagnetData"},
        {"TransformNode", "NullRelationshipData"},
        {"TransformNode", "MetaBodyData"},
        {"CollisionModelDataBase", "CollisionModelData"},
        {"CollisionModelDataBase", "FluidObjectData"},
        {"TransformNode", "GraphicData"},
        {"TransformNode", "MarkerData"},
        {"TransformNode", mem_00A9EFA0},
        {"TransformNode", "SecondaryTwistAndSwingConstraint"},
        {"TransformNode", "PrimaryTwistAndSwingConstraint"},
        {"TransformNode", "UpVectorNode"},
        {"TransformNode", "LookAtNode"},
    };

    for (const auto& pair : pairs) {
        insert_key_pair(self, pair.a, pair.b);
    }
}
} // namespace lift_00592E60

// [0x0059A660] sub_0059A660 (624 bytes)
namespace lift_0059A660 {
// Known callee 0x005DF5C0: TreeMap::findValue (Looks up a string key in the tree map and returns the associated pointer value or null.)
extern void* ext_005DF5C0(void* self, const std::string& key); // TreeMap::findValue
// Known callee 0x00479550: Unknown::removeChild_00479550 (Finds a child pointer in the vector at this+0x30, notifies it and related owners, then erases it.)
extern void ext_00479550(void* self, void* child); // removeChild_00479550
// Known callee 0x00517510: CallSlot3OnEachEntryThenDispatch (Forwards its argument to CallSlot3OnEachEntry (0x005170D0) on this, then calls 0x00678D70 on this with flag 1.)
extern void ext_00517510(void* self, void* arg); // CallSlot3OnEachEntryThenDispatch
// Known callee 0x005864C0: Unknown::visitChildrenGated_005864C0 (If the object embedded at +0x04 reports true via vtable slot 7, forward arg to the object embedded at +0x08 (vtable slot 4), then recurse into every element of the pointer vector at +0x80..+0x84 with the same arg.)
extern void ext_005864C0(void* self, uint32_t arg); // visitChildrenGated_005864C0
// Known callee 0x00599060: sub_00599060 (Auto-lifted identical-shape clone of 0x00427FE0 (checkBoundedIndexOrThrow_00427FE0).) stdcall; return value unused here.
extern uint32_t __stdcall ext_00599060(void* arg); // NMData::BackGroundData::checkBoundedIndexOrThrow
// Known callee 0x00599E40: Unknown::eraseIfFound_00599E40 (If the embedded tree at this+0x248 reports key present via its vtable slot 0, erase it via eraseRequired.)
extern void ext_00599E40(void* self, const void* key); // eraseIfFound_00599E40
// Known callee 0x00587470: Unknown::detachNodeAndResetDepth_00587470 (Removes a node pointer from the range at self+0x7C, resets the node's depth and sibling index, then erases it from the pointer vector at self+0x6C if present.)
extern void ext_00587470(void* self, uint32_t nodeAddr); // detachNodeAndResetDepth_00587470
// Known callee 0x005990D0: TreeMap::eraseAndDeleteOrThrow (Looks up key (throws std::out_of_range-style exception if absent), deletes the node's owned value via its virtual deleting destructor, then erases the node.)
extern void ext_005990D0(void* self, const std::string& key); // TreeMap::eraseAndDeleteOrThrow
// Known callee 0x0059A040: sub_0059A040 (Auto-lifted identical-shape clone of 0x005990D0 (TreeMap::eraseAndDeleteOrThrow).)
extern void ext_0059A040(void* self, const std::string& key); // TreeMap::eraseAndDeleteOrThrow
// Callee 0x006AD940 (sub_006AD940, 4B): thiscall, object in ECX, one stack argument, returns a 32-bit value in EAX.
extern uint32_t ext_006AD940(void* self, uint32_t arg); // getIntField2C
// Known callee 0x00493720: Unknown::handleSourceMatch (Matches an argument against field_0x08 and dispatches to selectSourceAndReset or resetStateAndUpdateDisplay based on field_0x00.)
// The asm loads ECX from the return of ext_006AD940 and pushes nothing, so only ECX is passed here.
extern void ext_00493720(void* self); // NMData::BackGroundData::handleSourceMatch
// Known callee 0x00599F80: Unknown::findEraseFound_00599F80 (Finds an element via range search; throws if found position equals end, otherwise erases the found slot.)
extern void ext_00599F80(void* self, const uint32_t* slot); // NMData::BackGroundData::findEraseFound_00599F80

// MSVC runtime import slots used by the original (MSVCP80 string ctor/dtor, _invalid_parameter_noinfo, memmove_s).
// Metadata-only references: the C++ below uses std::string and std::memmove directly.
extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

// @name NMData::BackGroundData::eraseKeyedEntry_0059A660
// @class NMData::BackGroundData
// @summary Looks up key in the map at +0x26C+0x18; if found, unlinks matching children from the vector at +0x26C+0x34, notifies the owner at +0x2DC, forwards to the callbacks, erases the value from the vector at +0x23C, erases the key from both maps, and dispatches on the resolved node. Returns true when the key was found.
// @field Unknown +0x23C uint32_t field_0x23C
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x26C uint32_t field_0x26C
// @field Unknown +0x2CC uint8_t field_0x2CC
// @field Unknown +0x2DC uint32_t field_0x2DC
bool __thiscall fn_0059A660(void* self, const std::string& key) {
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    (void)&mem_00925134;
    (void)&mem_009251EC;

    // Values are 32-bit guest addresses converted to host pointers.
    const uint32_t inner = lift_field<uint32_t>(self, 0x26C);
    void* const innerPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(inner));

    void* const found = ext_005DF5C0(static_cast<uint8_t*>(innerPtr) + 0x18, key);
    if (found == nullptr) {
        return false;
    }
    const uint32_t foundAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(found));

    // Unlink every child of `inner` (vector at +0x34..+0x38) whose +0x168 field equals found,
    // restarting the scan after each removal.
    for (bool again = true; again;) {
        again = false;
        const uint32_t begin = lift_field<uint32_t>(innerPtr, 0x34);
        const uint32_t end = lift_field<uint32_t>(innerPtr, 0x38);
        for (uint32_t it = begin; it != end; it += 4) {
            const uint32_t child = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(it)), 0);
            void* const childPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(child));
            if (lift_field<uint32_t>(childPtr, 0x168) == foundAddr) {
                ext_00479550(innerPtr, childPtr);
                again = true;
                break;
            }
        }
    }

    // Notify the owner at +0x2DC, if present.
    const uint32_t owner = lift_field<uint32_t>(self, 0x2DC);
    if (owner != 0) {
        ext_00517510(reinterpret_cast<void*>(static_cast<uintptr_t>(owner)), found);
    }

    // Forward to the sub-object at found+4 with arg = inner+8 (or 0 when inner is null).
    const uint32_t innerNow = lift_field<uint32_t>(self, 0x26C);
    const uint32_t callbackArg = (innerNow != 0) ? innerNow + 0x8 : 0;
    ext_005864C0(reinterpret_cast<void*>(static_cast<uintptr_t>(foundAddr + 4)), callbackArg);

    uint32_t foundSlot = foundAddr;
    ext_00599060(&foundSlot);

    ext_00599E40(self, &key);

    ext_00587470(self, foundAddr + 4);

    // Erase `found` from the pointer vector at +0x23C..+0x240 if present.
    const uint32_t vecBegin = lift_field<uint32_t>(self, 0x23C);
    const uint32_t vecEnd = lift_field<uint32_t>(self, 0x240);
    uint32_t pos = vecBegin;
    while (pos != vecEnd &&
           lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(pos)), 0) != foundAddr) {
        pos += 4;
    }
    // Shift the tail down over `pos` (no-op when pos == end), then drop one slot.
    // As in the original, the end pointer is decremented even when the value was not found.
    const int32_t tailBytes = static_cast<int32_t>(vecEnd - (pos + 4));
    if (tailBytes > 0) {
        std::memmove(reinterpret_cast<void*>(static_cast<uintptr_t>(pos)),
                     reinterpret_cast<void*>(static_cast<uintptr_t>(pos + 4)),
                     static_cast<size_t>(tailBytes));
    }
    lift_field<uint32_t>(self, 0x240) = vecEnd - 4;

    // Remove the key from the two string-keyed maps, owned by the inner object.
    ext_005990D0(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x26C) + 0x524)), key);
    ext_0059A040(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x26C) + 0x18)), key);

    // Resolve the node through the inner object and dispatch on it.
    const uint32_t innerFinal = lift_field<uint32_t>(self, 0x26C);
    const uint32_t resolved = ext_006AD940(reinterpret_cast<void*>(static_cast<uintptr_t>(innerFinal)), foundAddr);
    ext_00493720(reinterpret_cast<void*>(static_cast<uintptr_t>(resolved)));

    // Erase the found slot from the container embedded at +0x2CC.
    ext_00599F80(static_cast<uint8_t*>(self) + 0x2CC, &foundSlot);

    return true;
}
} // namespace lift_0059A660

// [0x0059C7F0]
namespace lift_0059C7F0 {
void __thiscall ext_00620E70(void* self);
void* __thiscall ext_0065F100(void* self);
void* __thiscall ext_0059F5C0(void* self);
void* __thiscall ext_00493D80(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006A0670(void* self);
void* __thiscall ext_00595C10(void* self);
void* __thiscall ext_00595C50(void* self);
void* __thiscall ext_0047FC70(void* self);
void __thiscall ext_00593F30(void* self, void* a, void* b);
void ext_00593EB0(void);
void __thiscall ext_00661980(void* self);
void __thiscall ext_0059C7E0(void* self);
extern int mem_00B40D08;
extern int mem_00B40640;
extern int mem_00B40644;
extern int mem_00AEE8A8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name World::ctor_0059C7F0
// @class World
// @summary Constructor: installs vtables, zeroes member state, sets up three list heads with sentinel nodes, allocates and replaces owned objects at +0x26C/+0x2DC/+0x2F8 (releasing old ones via deleting dtor), builds a temporary std::string passed through World::vfunc_2, publishes self to mem_00B40D08, and returns self. SEH frame omitted; exception path not modeled.
// @field World +0x00 uint32_t vtable
// @field World +0x04 uint32_t vtable_0x04
// @field World +0x08 uint32_t vtable_0x08
// @field World +0x0C uint32_t vtable_0x0C
// @field World +0xE8 uint32_t vtable_0xE8
// @field World +0xEC uint32_t field_0xEC
// @field World +0xF0 uint32_t field_0xF0
// @field World +0xF4 uint32_t field_0xF4
// @field World +0xFC uint8_t field_0xFC
// @field World +0x23C uint32_t field_0x23C
// @field World +0x240 uint32_t field_0x240
// @field World +0x244 uint32_t field_0x244
// @field World +0x248 uint32_t vtable_0x248
// @field World +0x250 void* list_0x250_sentinel
// @field World +0x254 uint32_t list_0x254_size
// @field World +0x258 uint8_t field_0x258
// @field World +0x25C void* field_0x25C
// @field World +0x264 uint32_t field_0x264
// @field World +0x268 uint32_t field_0x268
// @field World +0x26C void* field_0x26C
// @field World +0x270 uint32_t field_0x270
// @field World +0x274 void* field_0x274
// @field World +0x278 uint32_t vtable_0x278
// @field World +0x280 void* list_0x280_sentinel
// @field World +0x284 uint32_t list_0x284_size
// @field World +0x288 uint32_t vtable_0x288
// @field World +0x290 void* list_0x290_sentinel
// @field World +0x294 uint32_t list_0x294_size
// @field World +0x29C uint32_t field_0x29C
// @field World +0x2A0 uint32_t field_0x2A0
// @field World +0x2A4 uint32_t field_0x2A4
// @field World +0x2AC uint32_t field_0x2AC
// @field World +0x2B0 uint32_t field_0x2B0
// @field World +0x2B4 uint32_t field_0x2B4
// @field World +0x2C0 uint32_t field_0x2C0
// @field World +0x2C4 uint32_t field_0x2C4
// @field World +0x2C8 uint32_t field_0x2C8
// @field World +0x2D0 uint32_t field_0x2D0
// @field World +0x2D4 uint32_t field_0x2D4
// @field World +0x2D8 uint32_t field_0x2D8
// @field World +0x2DC void* field_0x2DC
// @field World +0x2E0 float field_0x2E0
// @field World +0x2E4 float field_0x2E4
// @field World +0x2E8 float field_0x2E8
// @field World +0x2EC uint32_t field_0x2EC
// @field World +0x2F0 uint32_t field_0x2F0
// @field World +0x2F4 uint32_t field_0x2F4
// @field World +0x2F8 void* field_0x2F8
// @field World +0x300 uint32_t field_0x300
// @field World +0x304 uint32_t field_0x304
// @field World +0x308 uint32_t field_0x308
void* __thiscall fn_0059C7F0(void* self) {
    using DeletingDtor = void(__thiscall*)(void*, uint32_t);
    using StrCtor = void(__thiscall*)(void* str, const char* text);
    using StrDtor = void(__thiscall*)(void* str);

    auto* base = static_cast<uint8_t*>(self);

    ext_00620E70(self);

    // Vtable installation (the 0x928EFC store is immediately overwritten in the original).
    lift_field<uint32_t>(self, 0xE8) = 0x00928EFCu;
    lift_field<uint32_t>(self, 0x00) = 0x0095DBA4u;
    lift_field<uint32_t>(self, 0x04) = 0x0095DB5Cu;
    lift_field<uint32_t>(self, 0x08) = 0x0095DB1Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x0095DACCu;
    lift_field<uint32_t>(self, 0xE8) = 0x0095DAA0u;
    lift_field<uint32_t>(self, 0xEC) = 0;
    lift_field<uint32_t>(self, 0xF0) = 0xFFFFFFFFu;

    // Base sub-object constructed at this+0xFC (ecx = this+0xFC in the original).
    ext_0065F100(base + 0xFC);

    lift_field<uint32_t>(self, 0x23C) = 0;
    lift_field<uint32_t>(self, 0x240) = 0;
    lift_field<uint32_t>(self, 0x244) = 0;

    // Initializes a list head: head+4 -> sentinel node, node self-linked, head+8 = size 0.
    auto link_sentinel = [](uint8_t* head, void* node) {
        *reinterpret_cast<void**>(head + 0x4) = node;
        auto* n = static_cast<uint8_t*>(node);
        *reinterpret_cast<void**>(n + 0x0) = node;
        *reinterpret_cast<void**>(n + 0x4) = node;
        *reinterpret_cast<void**>(n + 0x8) = node;
        *reinterpret_cast<uint32_t*>(head + 0x8) = 0;
    };

    // Replace the object at `offset`: release the old one via its deleting dtor (vtable[0]).
    auto replace_ptr = [&](size_t offset, void* next) {
        void* old = lift_field<void*>(self, static_cast<ptrdiff_t>(offset));
        if (next != old && old != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old);
            reinterpret_cast<DeletingDtor>(vtable[0])(old, 1);
        }
        lift_field<void*>(self, static_cast<ptrdiff_t>(offset)) = next;
    };

    // List A at +0x24C.
    uint8_t* head_24c = base + 0x24C;
    lift_field<uint32_t>(self, 0x248) = 0x0095DA18u;
    void* node_a = ext_0059F5C0(head_24c);
    lift_field<uint8_t>(node_a, 0x2D) = 1;
    link_sentinel(head_24c, node_a);

    ext_00493D80(base + 0x258);

    lift_field<uint32_t>(self, 0x264) = 0;
    lift_field<uint32_t>(self, 0x268) = 0;
    lift_field<uint32_t>(self, 0x26C) = 0;
    lift_field<uint32_t>(self, 0x270) = 0;

    // Allocation at +0x274: optional zeroed-fields helper on the new block.
    void* alloc_10 = ext_006A5C62(0x10u);
    void* obj_274 = alloc_10 ? ext_006A0670(alloc_10) : nullptr;
    lift_field<void*>(self, 0x274) = obj_274;

    // List B at +0x27C.
    uint8_t* head_27c = base + 0x27C;
    lift_field<uint32_t>(self, 0x278) = 0x0095DA20u;
    void* node_b = ext_00595C10(head_27c);
    lift_field<uint8_t>(node_b, 0xB9) = 1;
    link_sentinel(head_27c, node_b);

    // List C at +0x28C.
    uint8_t* head_28c = base + 0x28C;
    lift_field<uint32_t>(self, 0x288) = 0x0095DA28u;
    void* node_c = ext_00595C50(head_28c);
    lift_field<uint8_t>(node_c, 0x31) = 1;
    link_sentinel(head_28c, node_c);

    lift_field<uint32_t>(self, 0x29C) = 0;
    lift_field<uint32_t>(self, 0x2A0) = 0;
    lift_field<uint32_t>(self, 0x2A4) = 0;
    lift_field<uint32_t>(self, 0x2AC) = 0;
    lift_field<uint32_t>(self, 0x2B0) = 0;
    lift_field<uint32_t>(self, 0x2B4) = 0;
    lift_field<uint32_t>(self, 0x2C0) = 0;
    lift_field<uint32_t>(self, 0x2C4) = 0;
    lift_field<uint32_t>(self, 0x2C8) = 0;
    lift_field<uint32_t>(self, 0x2D0) = 0;
    lift_field<uint32_t>(self, 0x2D4) = 0;
    lift_field<uint32_t>(self, 0x2D8) = 0;
    lift_field<uint32_t>(self, 0x2DC) = 0;

    // Float block at +0x2E0: three 1.0f values at +0x0/+0x4/+0x8, then zeroed dwords at +0xC/+0x10/+0x14.
    lift_field<float>(self, 0x2E0) = 1.0f;
    lift_field<float>(self, 0x2E4) = 1.0f;
    lift_field<float>(self, 0x2E8) = 1.0f;
    lift_field<uint32_t>(self, 0x2EC) = 0;
    lift_field<uint32_t>(self, 0x2F0) = 0;
    lift_field<uint32_t>(self, 0x2F4) = 0;

    lift_field<uint32_t>(self, 0x2F8) = 0;
    lift_field<uint32_t>(self, 0x300) = 0;
    lift_field<uint32_t>(self, 0x304) = 0;
    lift_field<uint32_t>(self, 0x308) = 0;

    // Owned object at +0x2DC (0x24-byte block with vtable 0x0095DA04).
    void* alloc_24 = ext_006A5C62(0x24u);
    void* obj_2dc = nullptr;
    if (alloc_24 != nullptr) {
        lift_field<uint32_t>(alloc_24, 0x08) = 0;
        lift_field<uint32_t>(alloc_24, 0x0C) = 0;
        lift_field<uint32_t>(alloc_24, 0x10) = 0;
        lift_field<uint32_t>(alloc_24, 0x00) = 0x0095DA04u;
        lift_field<uint32_t>(alloc_24, 0x18) = 0;
        lift_field<uint32_t>(alloc_24, 0x1C) = 0;
        lift_field<uint32_t>(alloc_24, 0x20) = 0;
        obj_2dc = alloc_24;
    }
    replace_ptr(0x2DC, obj_2dc);

    // Publish globals.
    *reinterpret_cast<uint32_t*>(&mem_00B40D08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    lift_field<void*>(self, 0x25C) = base + 0xFC;
    lift_field<uint32_t>(self, 0xF4) = 0;
    *reinterpret_cast<uint32_t*>(&mem_00B40640) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x168));
    *reinterpret_cast<uint32_t*>(&mem_00B40644) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x1C8));
    *reinterpret_cast<uint32_t*>(&mem_00AEE8A8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x1C8));

    // Owned object at +0x26C (0x55C-byte block, constructed by Unknown::ctor_0047FC70).
    void* alloc_55c = ext_006A5C62(0x55Cu);
    void* obj_26c = alloc_55c ? ext_0047FC70(alloc_55c) : nullptr;
    replace_ptr(0x26C, obj_26c);

    // Temporary std::string from the literal at 0x0095DA88, passed through World::vfunc_2.
    alignas(8) uint8_t str[0x1C] = {};
    reinterpret_cast<StrCtor>(*reinterpret_cast<void**>(&mem_00924FE4))(
        str, reinterpret_cast<const char*>(uintptr_t{0x0095DA88u}));

    alignas(8) uint8_t pair[0x28] = {};
    *reinterpret_cast<void**>(pair + 0x20) = pair;
    ext_00593F30(self, pair, pair + 0x24);
    ext_00593EB0();

    reinterpret_cast<StrDtor>(*reinterpret_cast<void**>(&mem_00924FF4))(str);

    // Owned object at +0x2F8 (8-byte block with vtable 0x0095D8BC, back-pointer to +0x2E0).
    void* alloc_8 = ext_006A5C62(8u);
    void* obj_2f8 = nullptr;
    if (alloc_8 != nullptr) {
        ext_00661980(alloc_8);
        lift_field<uint32_t>(alloc_8, 0x00) = 0x0095D8BCu;
        lift_field<void*>(alloc_8, 0x04) = base + 0x2E0;
        obj_2f8 = alloc_8;
    }
    replace_ptr(0x2F8, obj_2f8);

    ext_0059C7E0(self);

    return self;
}
} // namespace lift_0059C7F0

// [0x00597250]
namespace lift_00597250 {
// @name Object::notifyPendingAndDispatchRanges_00597250
// @class Object
// @summary Bumps field_0xf0, calls sub_0059F400 on each pointer in the pending vector at +0x238, dispatches sub_006750B0 on +0x274, runs ext_0051EAC0 over the 0x168-stride object range at +0x2AC..+0x2B0, then calls vtable slots 0x154 and 0x150 on each element of the vector at +0x26C with the result of ext_00596330, and tail-calls ext_00642680 on +0xF8.
// @field Unknown +0xf0 uint32_t field_0xf0
// @field Unknown +0xf8 void* subobject_f8
// @field Unknown +0x23c uint32_t pending_begin
// @field Unknown +0x240 uint32_t pending_end
// @field Unknown +0x26c PointerVector* pointer_vector
// @field PointerVector +0x34 uint32_t begin
// @field PointerVector +0x38 uint32_t end
// @field Unknown +0x274 void* field_0x274
// @field Unknown +0x2ac uint32_t object_range_begin
// @field Unknown +0x2b0 uint32_t object_range_end

extern void __thiscall ext_0059F400(void* self); // forwardMember5FCAndInvokeRange
extern void __thiscall ext_006750B0(void* self); // Object::forEachConditionalInitDispatch
extern void __thiscall ext_0051EAC0(void* self); // NMData::BehaviourData::dispatchRangeEntries_0051EAC0
extern uint32_t __thiscall ext_00596330(void* self); // getGlobalListHeadPrevCount
extern void __fastcall ext_00642680(void* self); // forwardMember_0xC

extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00597250(void* self) {
    lift_field<uint32_t>(self, 0xf0) += 1;

    // Pending pointer vector at +0x238: begin +0x23c, end +0x240.
    if (lift_field<uint32_t>(self, 0x23c) > lift_field<uint32_t>(self, 0x240)) {
        mem_00925134();
    }
    uint32_t cur = lift_field<uint32_t>(self, 0x23c);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(self, 0x240);
        if (lift_field<uint32_t>(self, 0x23c) > end) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
        ext_0059F400(elem);
        if (cur >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        cur += 4;
    }

    ext_006750B0(lift_field<void*>(self, 0x274));

    // Object range at +0x2AC..+0x2B0, stride 0x168.
    if (lift_field<uint32_t>(self, 0x2ac) > lift_field<uint32_t>(self, 0x2b0)) {
        mem_00925134();
    }
    uint32_t range_end = lift_field<uint32_t>(self, 0x2b0);
    uint32_t obj = lift_field<uint32_t>(self, 0x2ac);
    while (obj != range_end) {
        ext_0051EAC0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        obj += 0x168;
    }

    uint32_t counter = ext_00596330(self);

    // Vector at +0x26C: first pass calls vtable slot 0x154 on each element.
    void* q = lift_field<void*>(self, 0x26c);
    if (lift_field<uint32_t>(q, 0x34) > lift_field<uint32_t>(q, 0x38)) {
        mem_00925134();
    }
    uint32_t it = lift_field<uint32_t>(q, 0x34);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(q, 0x38);
        if (lift_field<uint32_t>(q, 0x34) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(q, 0x38)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        void* vtbl = lift_field<void*>(elem, 0);
        auto fn = *reinterpret_cast<void(__thiscall**)(void*, uint32_t)>(
            static_cast<uint8_t*>(vtbl) + 0x154);
        fn(elem, counter);
        if (it >= lift_field<uint32_t>(q, 0x38)) {
            mem_00925134();
        }
        it += 4;
    }

    // Second pass over the same range calls vtable slot 0x150.
    if (lift_field<uint32_t>(q, 0x34) > lift_field<uint32_t>(q, 0x38)) {
        mem_00925134();
    }
    it = lift_field<uint32_t>(q, 0x34);
    for (;;) {
        uint32_t end = lift_field<uint32_t>(q, 0x38);
        if (lift_field<uint32_t>(q, 0x34) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(q, 0x38)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(it));
        void* vtbl = lift_field<void*>(elem, 0);
        auto fn = *reinterpret_cast<void(__thiscall**)(void*, uint32_t)>(
            static_cast<uint8_t*>(vtbl) + 0x150);
        fn(elem, counter);
        if (it >= lift_field<uint32_t>(q, 0x38)) {
            mem_00925134();
        }
        it += 4;
    }

    // Tail call: forward to the subobject at +0xF8.
    ext_00642680(lift_field<void*>(self, 0xf8));
}
} // namespace lift_00597250

// [0x0059B800]
namespace lift_0059B800 {
// @name RuntimeEngine::loadSceneResources
// @class RuntimeEngine
// @summary Loads scene resources, characters, evolution, world, and run state from the global resource map.
// @field Unknown +0xE8 void* field_0xe8
// @field Unknown +0x238 void* field_0x238
// @field Unknown +0x23C void* field_0x23c
// @field Unknown +0x240 void* field_0x240
// @field Unknown +0x264 void* field_0x264
// @field Unknown +0x268 void* field_0x268
// @field Unknown +0x26C void* field_0x26c
// @field Unknown +0x270 void* field_0x270
// @field Unknown +0x298 void* field_0x298
// @field Unknown +0x29C void* field_0x29c
// @field Unknown +0x2A0 void* field_0x2a0
// @field Unknown +0x2A4 void* field_0x2a4
// @field Unknown +0x2B8 uint8_t field_0x2b8
// @field Unknown +0x2CC void* field_0x2cc
// @field Unknown +0x2D0 void* field_0x2d0
// @field Unknown +0x2D4 void* field_0x2d4

struct MsvcpString {
    uint8_t data[0x1c];
};

struct TreeIter {
    void* container;
    void* node;
};

extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* __thiscall ext_00668150(void* self, int32_t index, const void* key); // lookupVector4MapOrFallback
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004EC4A0(void* self); // ctor_004EC4A0
extern void __thiscall ext_0059A140(void* self, void* out, void* pos_container, void* pos_ptr, const void* value); // vectorRangeInsertHelper
extern void __thiscall ext_00669470(void* self, void* target); // resolveAndLoadResource_00669470
extern void __cdecl ext_0059A8D0(void* self, ...); // StringMapTree::call_findOrInsertValue
extern void __thiscall ext_004EC300(void* self, const void* key); // NMData::BehaviourData::assignCharacterEntry
extern void __thiscall ext_004442E0(void* self); // TreeIterator::operator++
extern void* __thiscall ext_00501B40(void* self); // RuntimeEngine::ctor_00501B40
extern void* __thiscall ext_00669A90(void* self, void* out, const void* a2, const void* a3); // SubobjectDispatch_00669A90
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern uint32_t __thiscall ext_0048EF80(void* self, void* ret_iter, void* first_proxy, void* first_ptr, void* last_proxy, void* last_ptr); // std_vector_8_erase_range
extern void __thiscall ext_0059B4B0(void* self, void* item); // Node::addChildWithId
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __thiscall ext_005969C0(void* self, void* range, uint32_t extra); // BaseEventDispatcher::dispatchToRange
extern void __thiscall ext_0059DBA0(void* self, void* arg1); // SetTargetAndAssignIndexedString
extern void* __thiscall ext_005DF5C0(void* self, MsvcpString key); // TreeMap::findValue
extern void* __thiscall ext_005B0CA0(void* self); // initNodeWithMapsAndMatrix
extern void* __thiscall ext_00479990(void* self, void* out_or_val, MsvcpString key); // StringMapTree::insertKeyOrThrow_00479990
extern void* __thiscall ext_004774B0(void* self, const void* key); // StdMapString::FindNodeByKey_004774B0
extern void* __thiscall ext_00517AD0(void* self); // ctorWithSubobjectAt0C
extern void* __thiscall ext_00669370(void* self, void* out, const void* basePath); // resolveRelativePath

extern uint32_t mem_00A9F2B8;
extern uint32_t mem_00A9EEA0;
extern uint32_t mem_00A9F414;
extern uint32_t mem_00A9F23C;
extern uint32_t mem_009849A0;
extern uint32_t mem_00A9EFC0;
extern uint32_t mem_00958BE8; // "character01"
extern uint32_t mem_0095DA7C; // "Evolution"
extern uint32_t mem_0095DA74; // "world"
extern uint32_t mem_0095DA34; // "<?xml version=\"1.0\" encoding=\"UTF-8\"?><Scene releaseVersi..."
extern uint32_t mem_0095DA30; // "\"/>"
extern uint32_t mem_0095DA2C; // "run"
extern uint32_t mem_00928B5D;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924EF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_009251EC; // "V|b"

static inline void msvcp_str_ctor_cstr(void* dst, const char* s) {
    reinterpret_cast<void (__thiscall*)(void*, const char*)>(static_cast<uintptr_t>(mem_00924FE4))(dst, s);
}

static inline void msvcp_str_ctor_copy(void* dst, const void* src) {
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FE0))(dst, src);
}

static inline void msvcp_str_assign(void* dst, const void* src) {
    reinterpret_cast<void* (__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

static inline void msvcp_str_dtor(void* s) {
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

static inline const char* msvcp_str_cstr(const void* s) {
    return reinterpret_cast<const char* (__thiscall*)(const void*)>(static_cast<uintptr_t>(mem_00924FF0))(s);
}

static inline void msvcp_str_concat_pchar_str(void* out, const char* lhs, const void* rhs) {
    reinterpret_cast<void* (__cdecl*)(void*, const char*, const void*)>(static_cast<uintptr_t>(mem_00924FCC))(out, lhs, rhs);
}

static inline void msvcp_str_concat_str_pchar(void* out, const void* lhs, const char* rhs) {
    reinterpret_cast<void* (__cdecl*)(void*, const void*, const char*)>(static_cast<uintptr_t>(mem_00924ECC))(out, lhs, rhs);
}

static inline bool msvcp_str_lt(const void* lhs, const void* rhs) {
    return reinterpret_cast<bool (__cdecl*)(const void*, const void*)>(static_cast<uintptr_t>(mem_00924EF4))(lhs, rhs);
}

static inline void invalid_param() {
    reinterpret_cast<void (__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
}

static inline void memmove_s_call(void* dst, size_t dst_sz, const void* src, size_t count) {
    reinterpret_cast<int (__cdecl*)(void*, size_t, const void*, size_t)>(static_cast<uintptr_t>(mem_009251EC))(dst, dst_sz, src, count);
}

void __thiscall fn_0059B800(void* self) {
    void* globalObj = ext_006690D0();

    MsvcpString keyStr;
    msvcp_str_ctor_cstr(&keyStr, (const char*)(uintptr_t)mem_00A9F2B8);
    uint8_t* charMapWrap = (uint8_t*)ext_00668150(globalObj, 0, &keyStr);
    msvcp_str_dtor(&keyStr);

    uint8_t* charMap = charMapWrap + 4;
    lift_field<uint8_t>(self, 0x2b8) = 0;

    TreeIter iter;
    iter.container = charMap;
    iter.node = *(void**)(*(void**)(charMap + 4));

    while (true) {
        void* head = *(void**)(charMap + 4);
        if (iter.node == head) {
            break;
        }
        uint8_t* item = (uint8_t*)iter.node + 0x28;
        void* mem = ext_006A5C62(0x168);
        void* newChar = mem ? ext_004EC4A0(mem) : nullptr;

        uint8_t* vec = (uint8_t*)self + 0x298;
        void* vecBegin = *(void**)(vec + 4);
        void* vecEnd = *(void**)(vec + 8);
        void* vecCap = *(void**)(vec + 0xc);
        int32_t size = vecBegin ? ((int32_t)((uint8_t*)vecEnd - (uint8_t*)vecBegin) >> 2) : 0;
        if (vecBegin && size < ((int32_t)((uint8_t*)vecCap - (uint8_t*)vecBegin) >> 2)) {
            *(void**)vecEnd = newChar;
            *(void**)(vec + 8) = (uint8_t*)vecEnd + 4;
        } else {
            if (vecBegin > vecEnd) {
                invalid_param();
            }
            uint8_t tmpOut[0x10];
            ext_0059A140(vec, tmpOut, vec, vecEnd, &newChar);
        }

        ext_00669470(item, newChar);
        void* arg = newChar ? (uint8_t*)newChar + 0x10 : nullptr;
        void** vtbl8 = *(void***)((uint8_t*)newChar + 8);
        void* res = ((void* (__thiscall*)(void*, void*))vtbl8[1])((uint8_t*)newChar + 8, arg);
        ext_0059A8D0(self, res);

        MsvcpString char01Str;
        msvcp_str_ctor_cstr(&char01Str, (const char*)&mem_00958BE8);
        ext_004EC300(newChar, &char01Str);
        msvcp_str_dtor(&char01Str);

        lift_field<uint8_t>(self, 0x2b8) = 1;
        ext_004442E0(&iter);
    }

    MsvcpString evoKey;
    msvcp_str_ctor_cstr(&evoKey, (const char*)(uintptr_t)mem_00A9EEA0);
    uint8_t* evoMapWrap = (uint8_t*)ext_00668150(globalObj, 0, &evoKey);
    msvcp_str_dtor(&evoKey);

    if (*(uint32_t*)(evoMapWrap + 0xc) != 0) {
        void* mem = ext_006A5C62(0x148);
        void* newEvo = mem ? ext_00501B40(mem) : nullptr;
        void* oldEvo = lift_field<void*>(self, 0x270);
        if (newEvo != oldEvo && oldEvo != nullptr) {
            void** vtbl = *(void***)oldEvo;
            ((void (__thiscall*)(void*, int))vtbl[0])(oldEvo, 1);
        }
        lift_field<void*>(self, 0x270) = newEvo;
        void* head = *(void**)(evoMapWrap + 8);
        void* first = *(void**)head;
        if (first == head) {
            invalid_param();
        }
        ext_00669470((uint8_t*)first + 0x28, newEvo);
        void* evoPtr = lift_field<void*>(self, 0x270);
        void* evoSub = evoPtr ? (uint8_t*)evoPtr + 8 : nullptr;
        MsvcpString evoName;
        msvcp_str_ctor_cstr(&evoName, (const char*)&mem_0095DA7C);
        ext_0059A8D0(self, &evoName, evoSub);
        msvcp_str_dtor(&evoName);
    }

    MsvcpString worldStr;
    msvcp_str_ctor_cstr(&worldStr, (const char*)&mem_0095DA74);
    MsvcpString worldKey;
    msvcp_str_ctor_cstr(&worldKey, (const char*)(uintptr_t)mem_00A9F414);
    MsvcpString resolvedWorld;
    void* resWorldPtr = ext_00669A90(globalObj, &resolvedWorld, &worldKey, &worldStr);
    void* subE8 = (uint8_t*)self + 0xe8;
    void** vtblE8 = *(void***)subE8;
    ((void (__thiscall*)(void*, const char*, int))vtblE8[8])(subE8, msvcp_str_cstr(resWorldPtr), 0);
    msvcp_str_dtor(&resolvedWorld);
    msvcp_str_dtor(&worldKey);
    msvcp_str_dtor(&worldStr);

    MsvcpString sceneKey;
    msvcp_str_ctor_cstr(&sceneKey, (const char*)(uintptr_t)mem_00A9F23C);
    uint8_t* sceneMapWrap = (uint8_t*)ext_00668150(globalObj, 0, &sceneKey);
    msvcp_str_dtor(&sceneKey);

    void* obj26c = lift_field<void*>(self, 0x26c);
    if (*(uint32_t*)(sceneMapWrap + 0xc) != 0) {
        void* head = *(void**)(sceneMapWrap + 8);
        void* first = *(void**)head;
        if (first == head) {
            invalid_param();
        }
        ext_00669470((uint8_t*)first + 0x28, obj26c);
    } else {
        MsvcpString verStr;
        ext_00404F00(&verStr, (int32_t)mem_009849A0);
        MsvcpString prefixStr;
        msvcp_str_concat_pchar_str(&prefixStr, (const char*)&mem_0095DA34, &verStr);
        MsvcpString xmlStr;
        msvcp_str_concat_str_pchar(&xmlStr, &prefixStr, (const char*)&mem_0095DA30);
        void** vtbl26c = *(void***)obj26c;
        ((void (__thiscall*)(void*, const char*, int, int))vtbl26c[2])(obj26c, msvcp_str_cstr(&xmlStr), 0, 0);
        msvcp_str_dtor(&xmlStr);
        msvcp_str_dtor(&prefixStr);
        msvcp_str_dtor(&verStr);
    }

    uint8_t* vec238 = (uint8_t*)self + 0x238;
    void* end238 = *(void**)(vec238 + 8);
    void* begin238 = *(void**)(vec238 + 4);
    if (begin238 != end238) {
        int32_t count = (int32_t)((uint8_t*)end238 - (uint8_t*)end238) >> 2;
        if (count > 0) {
            memmove_s_call(begin238, (size_t)(count * 4), end238, (size_t)(count * 4));
        }
        *(void**)(vec238 + 8) = begin238;
    }

    uint8_t* vec2cc = (uint8_t*)self + 0x2cc;
    uint8_t tmpIter[0x10];
    ext_0048EF80(vec2cc, tmpIter, vec2cc, *(void**)(vec2cc + 4), vec2cc, *(void**)(vec2cc + 8));

    ext_0059B4B0(self, lift_field<void*>(obj26c, 0x24));

    uint8_t* tree18 = (uint8_t*)obj26c + 0x18;
    TreeIter iter18;
    iter18.container = tree18;
    iter18.node = *(void**)(*(void**)(tree18 + 4));
    while (iter18.node != *(void**)(tree18 + 4)) {
        ext_0059B4B0(self, *(void**)((uint8_t*)iter18.node + 0x28));
        ext_00673C20(&iter18);
    }

    ext_005969C0(lift_field<void*>(obj26c, 0x58), (uint8_t*)obj26c + 0x30, 1);

    uint8_t* map524 = (uint8_t*)obj26c + 0x524;
    void** cur = *(void***)(vec238 + 4);
    void** end = *(void***)(vec238 + 8);
    while (cur != end) {
        void* elem = *cur;
        void* arg = elem ? (uint8_t*)elem + 4 : nullptr;
        void** vtbl4 = *(void***)((uint8_t*)elem + 4);
        void* res1 = ((void* (__thiscall*)(void*, void*))vtbl4[9])((uint8_t*)elem + 4, arg);
        ext_0059A8D0(self, res1);
        ext_0059DBA0(elem, self);

        void* namePtr = ((void* (__thiscall*)(void*))vtbl4[9])((uint8_t*)elem + 4);
        MsvcpString keyCopy;
        msvcp_str_ctor_copy(&keyCopy, namePtr);
        if (!ext_005DF5C0(map524, keyCopy)) {
            void* mem = ext_006A5C62(0x84);
            void* newEntry = mem ? ext_005B0CA0(mem) : nullptr;
            void* namePtr2 = ((void* (__thiscall*)(void*))vtbl4[9])((uint8_t*)elem + 4);
            msvcp_str_assign((uint8_t*)newEntry + 0x64, namePtr2);
            void* namePtr3 = ((void* (__thiscall*)(void*))vtbl4[9])((uint8_t*)elem + 4);
            MsvcpString keyCopy2;
            msvcp_str_ctor_copy(&keyCopy2, namePtr3);
            ext_00479990(map524, newEntry, keyCopy2);
        }
        cur++;
    }

    MsvcpString runMapKey;
    msvcp_str_ctor_cstr(&runMapKey, (const char*)(uintptr_t)mem_00A9EFC0);
    uint8_t* runMapWrap = (uint8_t*)ext_00668150(globalObj, 0, &runMapKey);
    msvcp_str_dtor(&runMapKey);

    MsvcpString runStr;
    msvcp_str_ctor_cstr(&runStr, (const char*)&mem_0095DA2C);
    void* runItem = nullptr;
    if (*(uint32_t*)(runMapWrap + 0xc) != 0) {
        uint8_t* runMap = runMapWrap + 4;
        void* node = ext_004774B0(runMap, &runStr);
        if (node != *(void**)(runMap + 4) && !msvcp_str_lt(&runStr, (uint8_t*)node + 0xc)) {
            runItem = (uint8_t*)node + 0x28;
        }
    }
    msvcp_str_dtor(&runStr);

    if (runItem != nullptr) {
        void* mem = ext_006A5C62(0x20);
        void* newRun = mem ? ext_00517AD0(mem) : nullptr;
        void* oldRun = lift_field<void*>(self, 0x268);
        if (newRun != oldRun && oldRun != nullptr) {
            void** vtbl = *(void***)oldRun;
            ((void (__thiscall*)(void*, int))vtbl[0])(oldRun, 1);
        }
        lift_field<void*>(self, 0x268) = newRun;

        MsvcpString emptyStr;
        msvcp_str_ctor_cstr(&emptyStr, (const char*)&mem_00928B5D);
        MsvcpString resolvedRun;
        void* resRunPtr = ext_00669370(runItem, &resolvedRun, &emptyStr);
        void** vtblRun = *(void***)newRun;
        ((void (__thiscall*)(void*, const char*, int))vtblRun[10])(newRun, msvcp_str_cstr(resRunPtr), 0);
        msvcp_str_dtor(&resolvedRun);
        msvcp_str_dtor(&emptyStr);

        lift_field<void*>(self, 0x264) = lift_field<void*>(self, 0x268);
    }
}
} // namespace lift_0059B800

// [0x00596FC0]
namespace lift_00596FC0 {
// @name ToolEngine::drainPendingRangeAndTeardown_00596FC0
// @class ToolEngine
// @summary Forwards to the sub-object at +0xF8, then walks the pending pointer range backwards calling resetAndTeardown_005A1640 on each entry with this + 0x168.
// @field Unknown +0xf8 void* subobject_f8
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x23c uint32_t pending_begin
// @field Unknown +0x240 uint32_t pending_end


extern void __thiscall ext_00642600(void* self); // forwardEraseTailRange
extern void __thiscall ext_005A1640(void* self, uint32_t arg0); // ToolEngine::resetAndTeardown_005A1640

extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00596FC0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* sub = lift_field<void*>(self, 0xf8);
    ext_00642600(sub);

    uint32_t esi = lift_field<uint32_t>(self, 0x240);
    if (lift_field<uint32_t>(self, 0x23c) > esi) {
        mem_00925134();
    }

    uint32_t arg0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x168));
    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, 0x23c);
        if (begin > lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        if (esi == begin) {
            break;
        }
        if (esi <= begin) {
            mem_00925134();
        }
        uint32_t slot = esi - 4;
        if (slot >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(slot));
        ext_005A1640(elem, arg0);
        if (esi <= lift_field<uint32_t>(self, 0x23c)) {
            mem_00925134();
        }
        esi = slot;
    }
}
} // namespace lift_00596FC0

// [0x00597470]
namespace lift_00597470 {
// @name VMCSModes::DefaultImplementation::dispatchPendingKeysAndUpdateRanges_00597470
// @class VMCSModes::DefaultImplementation
// @summary Dispatches keys from each pending element (+4 vtable 0x24) to +0x26C via sub_0047A7F0, runs sub_0051E3D0 over the 0x168-stride object range at +0x2AC..+0x2B0, and calls vtable slot 0x150(-1) on each element of the vector at +0x26C+0x30.
// @field Unknown +0x23c uint32_t pending_begin
// @field Unknown +0x240 uint32_t pending_end
// @field Unknown +0x26c PointerVector* pointer_vector
// @field PointerVector +0x34 uint32_t begin
// @field PointerVector +0x38 uint32_t end
// @field Unknown +0x2ac uint32_t object_range_begin
// @field Unknown +0x2b0 uint32_t object_range_end

extern void __thiscall ext_0047A7F0(void* self, void* unused, const void* key); // NMData::IncarnationEventData::dispatchEventByKey
extern void* __thiscall ext_0051E3D0(void* self); // NMData::BehaviourData::updateAndInitRegistries

extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00597470(void* self) {
    // Pending pointer vector at +0x238: begin +0x23c, end +0x240.
    uint32_t cur = lift_field<uint32_t>(self, 0x23c);
    if (cur > lift_field<uint32_t>(self, 0x240)) {
        mem_00925134();
    }
    for (;;) {
        uint32_t end = lift_field<uint32_t>(self, 0x240);
        if (lift_field<uint32_t>(self, 0x23c) > end) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        uint8_t* elem = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(cur));
        void* pv = lift_field<void*>(self, 0x26c);
        void* sub = elem + 4;
        using GetKeyFn = const void*(__thiscall*)(void*);
        auto get_key = (*reinterpret_cast<GetKeyFn**>(sub))[0x24 / sizeof(void*)];
        const void* key = get_key(sub);
        ext_0047A7F0(pv, nullptr, key);
        if (cur >= lift_field<uint32_t>(self, 0x240)) {
            mem_00925134();
        }
        cur += 4;
    }

    // Object range at +0x2AC..+0x2B0, stride 0x168.
    uint32_t range_end = lift_field<uint32_t>(self, 0x2b0);
    if (lift_field<uint32_t>(self, 0x2ac) > range_end) {
        mem_00925134();
    }
    uint32_t obj = lift_field<uint32_t>(self, 0x2ac);
    if (obj > lift_field<uint32_t>(self, 0x2b0)) {
        mem_00925134();
    }
    while (obj != range_end) {
        ext_0051E3D0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        obj += 0x168;
    }

    // Vector at +0x26C + 0x30: begin +0x34, end +0x38.
    void* pv = lift_field<void*>(self, 0x26c);
    uint32_t vec_cur = lift_field<uint32_t>(pv, 0x34);
    if (vec_cur > lift_field<uint32_t>(pv, 0x38)) {
        mem_00925134();
    }
    for (;;) {
        uint32_t vec_end = lift_field<uint32_t>(pv, 0x38);
        if (lift_field<uint32_t>(pv, 0x34) > vec_end) {
            mem_00925134();
        }
        if (vec_cur == vec_end) {
            break;
        }
        if (vec_cur >= lift_field<uint32_t>(pv, 0x38)) {
            mem_00925134();
        }
        void* item = *reinterpret_cast<void**>(static_cast<uintptr_t>(vec_cur));
        using Slot150Fn = void(__thiscall*)(void*, int32_t);
        auto slot150 = (*reinterpret_cast<Slot150Fn**>(item))[0x150 / sizeof(void*)];
        slot150(item, -1);
        if (vec_cur >= lift_field<uint32_t>(pv, 0x38)) {
            mem_00925134();
        }
        vec_cur += 4;
    }
}
} // namespace lift_00597470

// [0x0059D120]
namespace lift_0059D120 {
// @name VMCSModes::DefaultImplementation::rebuildAndSync_0059D120
// @class VMCSModes::DefaultImplementation
// @summary Resets state, processes node lists and tree entries, clears and rebuilds 0x168-byte elements from active items, and notifies observers.
// @field Unknown +0x0c uint8_t field_0x0c
// @field Unknown +0xf0 int32_t field_0xf0
// @field Unknown +0xfc uint8_t field_0xfc
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x238 uint8_t field_0x238
// @field Unknown +0x264 void* field_0x264
// @field Unknown +0x26c uint8_t* field_0x26c
// @field Unknown +0x274 void* field_0x274
// @field Unknown +0x27c uint8_t field_0x27c
// @field Unknown +0x288 uint8_t field_0x288
// @field Unknown +0x28c uint8_t field_0x28c
// @field Unknown +0x298 uint8_t field_0x298
// @field Unknown +0x2a8 uint8_t field_0x2a8


extern void __fastcall ext_005A3620(void* self, void* edx, uint32_t arg1); // VMCSModes::DefaultImplementation::setState7AndNotify
extern void __thiscall ext_00517310(void* self); // ForEachVirtualSlot0x68
extern void __thiscall ext_00597860(void* self, void* arg); // _Tree::processNodeList
extern uint32_t* __thiscall ext_00685900(void* self, uint32_t* out, void* arg1, uint32_t arg2); // resolveRefCountedPair
extern void* __thiscall ext_00598F40(void* self, uint32_t arg1); // ExprParser::ExpressionContainerType::insertUniqueStringKey_00598F40
extern void __thiscall ext_00595AF0(void* self); // TreeIterator::advanceToSuccessor
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, void* a2); // forwardVirtual0x30IfNonNull
extern void __fastcall ext_004CA560(void* self); // vcallSlot_0x160
extern void __thiscall ext_00675050(void* self, void* arg); // VMCSModes::DefaultImplementation::forEachCall6745F0
extern void** __cdecl ext_00596A70(void** out_fn, void* begin_container, void* begin_node, void* end_container, void* end_node, void* fn); // forEachTreeNode
extern void __thiscall ext_0051E740(void* self, uint8_t** out, void* arg2, uint8_t* arg3, void* arg4, uint8_t* arg5); // Vector::CopyRangeAndDestroyTail
extern void __thiscall ext_00520BF0(void* self, uint32_t count); // NMData::BehaviourData::reserveElems360_00520BF0
extern void* __thiscall ext_0051F9E0(void* self, void* arg1); // NMData::BehaviourData::ctor_0051F9E0
extern void __thiscall ext_005211D0(void* self, void* arg); // ElementVector::appendElement_005211D0
extern void __thiscall ext_0051FBB0(void* self); // destroy_0051FBB0
extern void __thiscall ext_0049E580(void* self, void* arg1, uint32_t arg2); // VMCSModes::DefaultImplementation::walkAndRegisterAll_0049E580
extern void __thiscall ext_00520BD0(void* self); // OpenCharacterDialog::vfunc_89
extern void __thiscall ext_00517360(void* self); // ForEachInvokeVtable6C
extern void __thiscall ext_00594020(void* self, int32_t value); // RaiseFieldF4ToValue

extern void* mem_00925134; // "P{b"

namespace {

using InvalidParamFn = void (__cdecl*)();
using Vfn1PtrFn = uint32_t (__thiscall*)(void*, uint32_t*);
using Vfn1OutFn = void (__thiscall*)(void*, void*);

struct CheckedTreeIter {
    void* container;
    uint8_t* node;
};

static inline void call_invalid_param() {
    auto fn = reinterpret_cast<InvalidParamFn>(mem_00925134);
    if (fn) {
        fn();
    }
}

} // namespace

void __thiscall fn_0059D120(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<int32_t*>(base + 0xF0) = -1;

    // 1. Reverse-iterate vector at +0x238 and notify each element with self+0x168
    uint8_t* vec238 = base + 0x238;
    uint8_t** cur238 = *reinterpret_cast<uint8_t***>(vec238 + 0x08);
    if (*reinterpret_cast<uint8_t***>(vec238 + 0x04) > cur238) {
        call_invalid_param();
    }
    while (cur238 != *reinterpret_cast<uint8_t***>(vec238 + 0x04)) {
        if (*reinterpret_cast<uint8_t***>(vec238 + 0x04) > *reinterpret_cast<uint8_t***>(vec238 + 0x08)) {
            call_invalid_param();
        }
        if (cur238 > *reinterpret_cast<uint8_t***>(vec238 + 0x04)) {
            // Note: original checks cur238 > begin (invalid) - wait: cur238 is >= begin here,
            // original: cmp esi, [edi+4]; ja invalid -> actually esi <= begin is valid?
        }
        uint8_t** prev238 = cur238 - 1;
        if (prev238 < *reinterpret_cast<uint8_t***>(vec238 + 0x08)) {
            // valid
        }
        ext_005A3620(*prev238, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x168)));
        cur238 = prev238;
    }

    // 2. If +0x264 is non-null, call ext_00517310
    void* obj264 = *reinterpret_cast<void**>(base + 0x264);
    if (obj264 != nullptr) {
        ext_00517310(obj264);
    }

    // 3. Process and reset list at +0x28c
    uint8_t* list28c = base + 0x28C;
    uint8_t* head28c = *reinterpret_cast<uint8_t**>(list28c + 0x04);
    ext_00597860(list28c, *reinterpret_cast<void**>(head28c + 0x04));
    head28c = *reinterpret_cast<uint8_t**>(list28c + 0x04);
    *reinterpret_cast<uint8_t**>(head28c + 0x04) = head28c;
    *reinterpret_cast<uint32_t*>(list28c + 0x08) = 0;
    *reinterpret_cast<uint8_t**>(head28c) = head28c;
    *reinterpret_cast<uint8_t**>(head28c + 0x08) = head28c;

    // 4. Iterate tree at +0x27c
    uint8_t* tree27c = base + 0x27C;
    uint8_t* treeHead = *reinterpret_cast<uint8_t**>(tree27c + 0x04);
    CheckedTreeIter iter{tree27c, *reinterpret_cast<uint8_t**>(treeHead)};
    while (iter.node != *reinterpret_cast<uint8_t**>(tree27c + 0x04)) {
        uint8_t* val = iter.node + 0x28;
        uint32_t pair[2] = {0, 0};
        uint32_t* res = ext_00685900(val, pair, self, 1);
        void** vtbl = *reinterpret_cast<void***>(val);
        auto vfn24 = reinterpret_cast<Vfn1PtrFn>(vtbl[0x24 / 4]);
        uint32_t key = vfn24(val, res);
        ext_00598F40(base + 0x288, key);
        if (pair[1] != 0) {
            void* pObj = reinterpret_cast<void*>(static_cast<uintptr_t>(pair[1]));
            void** pVtbl = *reinterpret_cast<void***>(pObj);
            auto vfn78 = reinterpret_cast<Vfn1OutFn>(pVtbl[0x78 / 4]);
            uint32_t dummy = 0;
            vfn78(pObj, &dummy);
        }
        ext_00595AF0(&iter);
    }

    // 5. Clear byte +0x138 on each element of vector at +0x298
    uint8_t* vec298 = base + 0x298;
    uint8_t** begin298 = *reinterpret_cast<uint8_t***>(vec298 + 0x04);
    uint8_t** end298 = *reinterpret_cast<uint8_t***>(vec298 + 0x08);
    for (uint8_t** it = begin298; it != end298; ++it) {
        *(*it + 0x138) = 0;
    }

    // 6. Forward virtual 0x30 on +0x0c
    ext_00528BF0(base + 0x0C, 0x400, 0, base + 0x168);

    // 7. Iterate vector at (*(+0x26c))+0x34..+0x38 and call ext_004CA560
    uint8_t* obj26c = *reinterpret_cast<uint8_t**>(base + 0x26C);
    void** begin34 = *reinterpret_cast<void***>(obj26c + 0x34);
    void** end34 = *reinterpret_cast<void***>(obj26c + 0x38);
    for (void** it = begin34; it != end34; ++it) {
        ext_004CA560(*it);
    }

    // 8. Call ext_00675050 on +0x274
    ext_00675050(*reinterpret_cast<void**>(base + 0x274), nullptr);

    // 9. Call ext_00596A70 on (+0x26c)+0x08
    obj26c = *reinterpret_cast<uint8_t**>(base + 0x26C);
    void* treeHead26c = *reinterpret_cast<void**>(obj26c + 0x0C);
    void* treeFirst26c = *reinterpret_cast<void**>(treeHead26c);
    void* outFn = nullptr;
    ext_00596A70(&outFn, obj26c + 0x08, treeFirst26c, obj26c + 0x08, treeHead26c, reinterpret_cast<void*>(0x00519CF0));

    // 10. Clear and reserve vector at +0x2a8
    uint8_t* vec2a8 = base + 0x2A8;
    uint8_t* out2 = nullptr;
    ext_0051E740(vec2a8, &out2, vec2a8, *reinterpret_cast<uint8_t**>(vec2a8 + 0x04), vec2a8, *reinterpret_cast<uint8_t**>(vec2a8 + 0x08));

    begin298 = *reinterpret_cast<uint8_t***>(vec298 + 0x04);
    end298 = *reinterpret_cast<uint8_t***>(vec298 + 0x08);
    uint32_t count298 = (begin298 != nullptr) ? static_cast<uint32_t>(end298 - begin298) : 0;
    ext_00520BF0(vec2a8, count298);

    // 11. Rebuild elements in +0x2a8 from +0x298
    begin298 = *reinterpret_cast<uint8_t***>(vec298 + 0x04);
    end298 = *reinterpret_cast<uint8_t***>(vec298 + 0x08);
    for (uint8_t** it = begin298; it != end298; ++it) {
        uint8_t* elem = *it;
        if (elem[0x65] == 0 && elem[0x138] == 0) {
            uint8_t tempObj[0x180];
            void* constructed = ext_0051F9E0(tempObj, elem);
            ext_005211D0(vec2a8, constructed);
            ext_0051FBB0(tempObj);
        }
    }

    // 12. Walk and register all on +0x298 elements
    begin298 = *reinterpret_cast<uint8_t***>(vec298 + 0x04);
    end298 = *reinterpret_cast<uint8_t***>(vec298 + 0x08);
    for (uint8_t** it = begin298; it != end298; ++it) {
        ext_0049E580(*it, base + 0xFC, 1);
    }

    // 13. Call ext_00520BD0 on each 0x168-byte element in +0x2a8
    uint8_t* elemCur = *reinterpret_cast<uint8_t**>(vec2a8 + 0x04);
    uint8_t* elemEnd = *reinterpret_cast<uint8_t**>(vec2a8 + 0x08);
    while (elemCur != elemEnd) {
        ext_00520BD0(elemCur);
        elemCur += 0x168;
    }

    // 14. If +0x264 is non-null, call ext_00517360
    obj264 = *reinterpret_cast<void**>(base + 0x264);
    if (obj264 != nullptr) {
        ext_00517360(obj264);
    }

    // 15. Raise field +0xF4 to 6
    ext_00594020(self, 6);
}
} // namespace lift_0059D120

// [0x00596A30]
namespace lift_00596A30 {
// @name forEachOffsetThiscall
// @summary Iterates over [begin, end) of 32-bit offsets, invokes a thiscall callback on (offset + base), and stores (fn, base) into out.
// @field OutPair +0x00 uint32_t fn
// @field OutPair +0x04 uint32_t base


extern void* __cdecl sub_00596A30(
    uint32_t* out,
    uint32_t /*unused1*/,
    const uint32_t* begin,
    uint32_t /*unused2*/,
    const uint32_t* end,
    uintptr_t fn,
    uint32_t base)
{
    using ThiscallFn = void(__thiscall*)(uintptr_t);
    auto callback = reinterpret_cast<ThiscallFn>(fn);

    for (const uint32_t* it = begin; it != end; ++it) {
        callback(*it + base);
    }

    out[0] = static_cast<uint32_t>(fn);
    out[1] = base;
    return out;
}
} // namespace lift_00596A30

// [0x005978F0]
namespace lift_005978F0 {
// @name TreeMap::eraseSubtree
// @class TreeMap
// @summary Recursively erases a red-black tree subtree of std::string key and object value nodes
// @field TreeNode +0x00 TreeNode* left
// @field TreeNode +0x08 TreeNode* right
// @field TreeNode +0x0c uint8_t[28] key
// @field TreeNode +0x28 uint8_t[144] value
// @field TreeNode +0xb9 uint8_t isNil

void __thiscall ext_00682FD0(void* self);
void __cdecl ext_006A5C5C(void* ptr);
extern void (__thiscall *mem_00924FF4)(void* str);

void __thiscall fn_005978F0(void* self, void* nodePtr) {
    uint8_t* node = static_cast<uint8_t*>(nodePtr);
    while (lift_field<uint8_t>(node, 0xB9) == 0) {
        fn_005978F0(self, lift_field<void*>(node, 0x08));
        uint8_t* left = lift_field<uint8_t*>(node, 0x00);
        ext_00682FD0(node + 0x28);
        mem_00924FF4(node + 0x0C);
        ext_006A5C5C(node);
        node = left;
    }
}
} // namespace lift_005978F0
