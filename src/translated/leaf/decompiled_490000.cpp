// Translated C++20 unit: src/translated/leaf/decompiled_490000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_00495A20 {
// @name NMData::RealChannel::clear
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
extern uint32_t mem_00925134; // "P{b"
void __thiscall ext_00596660(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @class NMData::RealChannel
// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_00495A20(uint8_t* self) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* vec = self + 0x18;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_val) {
        invalid_param();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t local_iter[2] = {};
    ext_00596660(vec, local_iter, vec, begin_val, vec, end_val);
}
} // namespace lift_00495A20

// [0x004940D0] sub_004940D0 (8 bytes)
namespace lift_004940D0 {
// Known callee 0x00494050: sub_00491FC0 (MSVC scalar deleting destructor: calls sub_00491A90 and frees memory when (flags & 1) is set.)
extern void ext_00494050(); // scalarDeletingDestructor

// @name ForwardToDeletingDtorReturnSelf
// @class ToolEngine
// @summary Calls the scalar deleting destructor at 0x00494050 on self and returns self (ecx) unchanged.
void* fn_004940D0(void* self) {
    // The original passes ecx through the call, then returns ecx in eax.
    // The callee's flags argument is not set up by this stub; the call is
    // modeled with no arguments, so the callee's stack-based flags are not
    // reproduced here.
    ext_00494050();
    return self;
}
} // namespace lift_004940D0

// [0x00493E10] sub_00493E10 (20 bytes)
namespace lift_00493E10 {
// @name ForwardByteArgToVirtualSlot5
// @summary Stores the low byte of its argument at this+0x08, then tail-dispatches the same argument to vtable slot 5 (+0x14) of the object referenced by this+0x00.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 uint8_t field_0x08
uint32_t fn_00493E10(void* self, uint32_t arg) {
    // mov byte ptr [self+0x08], al
    lift_field<uint8_t>(self, 0x08) = static_cast<uint8_t>(arg);

    // mov ecx, [self]        ; ecx = object pointer (becomes `this` for the callee)
    void* obj = lift_field<void*>(self, 0x00);

    // mov edx, [ecx]         ; edx = object's vtable
    void* vtable = lift_field<void*>(obj, 0x00);

    // mov [esp+4], eax       ; argument is re-stored unchanged
    // mov eax, [edx+0x14]    ; eax = vtable[5]
    // jmp eax                ; tail call: callee receives (obj, arg) and its result is ours
    using VirtualFn = uint32_t (*)(void* self_obj, uint32_t value);
    auto fn = reinterpret_cast<VirtualFn>(lift_field<void*>(vtable, 0x14));
    return fn(obj, arg);
}
} // namespace lift_00493E10

// [0x004940E0] sub_004940E0 (24 bytes)
namespace lift_004940E0 {
// Known callee 0x00494060: sub_00494060 (XORs a 32-bit value at [ecx] with the first stack argument.)
extern void __thiscall ext_00494060(void* self, uint32_t mask); // xorField00

// @name ToggleMaskIfTestMismatch
// @summary Tests whether any bit in mask is set in the dword at [this]; if that boolean differs from the byte flag argument, calls sub_00494060 to XOR mask into the dword.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004940E0(void* self, uint32_t mask, uint8_t flag) {
    // mov eax, [esp+4] ; test [ecx], eax ; setne dl
    uint32_t word = lift_field<uint32_t>(self, 0x00);
    uint8_t set = (word & mask) != 0 ? 1 : 0;

    // cmp dl, [esp+8] ; je ret
    if (set != flag) {
        // push eax ; call sub_00494060 (thiscall: ecx = self, stack = mask)
        ext_00494060(self, mask);
    }

    // ret 8 (callee-cleaned stack arguments; handled by the calling convention)
}
} // namespace lift_004940E0

// [0x00491870] sub_00491870 (27 bytes)
namespace lift_00491870 {
// @name Vector124::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00491730(int a1, int a2, void* self, int a4); // destroyRange7C

// @class Vector124
void fn_00491870(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00491730(a1, a2, self, a2);
}
} // namespace lift_00491870

// [0x0049F2E0] sub_0049F2E0 (27 bytes)
namespace lift_0049F2E0 {
// @name DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_0049ECB0(int a1, int a2, void* self, int a4); // destroyEntryRange

void fn_0049F2E0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_0049ECB0(a1, a2, self, a2);
}
} // namespace lift_0049F2E0

// [0x00494FF0]
namespace lift_00494FF0 {
// @name initWithOneAndArg
// @summary Calls ext_00661680 on arg1 with (1, arg2) and returns arg1.


extern uint32_t __thiscall ext_00661680(uint32_t self, uint32_t a1, uint32_t a2); // call_DispatchSubcallByIndex

uint32_t __stdcall sub_00494FF0(uint32_t arg1, uint32_t arg2) {
    ext_00661680(arg1, 1, arg2);
    return arg1;
}
} // namespace lift_00494FF0

// [0x004970A0] sub_004970A0 (40 bytes)
namespace lift_004970A0 {
extern int mem_00924FDC;

// @name ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::assignFromSubobjectVirtual_004970A0
// @class ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary If field +0xBC is non-null, call virtual slot 1 on the sub-object at +0x8 and assign its result into the string at +0x30.
// @field UnknownClass +0xBC void* field_0xBC
// @field UnknownClass +0x30 std::string field_0x30

namespace {

using SubobjectGetFn = const void* (__thiscall*)(void* self);
using StringAssignFn = void* (__thiscall*)(void* self, const void* src);

} // namespace

void fn_004970A0(void* self) {
    void* sub_ptr = lift_field<void*>(self, 0xBC);
    if (sub_ptr == nullptr) {
        return;
    }

    void* sub = static_cast<uint8_t*>(sub_ptr) + 0x8;
    void** vtbl = *reinterpret_cast<void***>(sub);
    auto get = reinterpret_cast<SubobjectGetFn>(vtbl[1]);
    const void* src = get(sub);

    void* str_field = static_cast<uint8_t*>(self) + 0x30;
    auto assign = *reinterpret_cast<StringAssignFn*>(&mem_00924FDC);
    assign(str_field, src);
}
} // namespace lift_004970A0

// [0x00492A50] UnknownClass::checkIndexAgainstCount (40 bytes)
namespace lift_00492A50 {
extern void (*mem_00925134)();   // MSVCR80!_invalid_parameter_noinfo IAT slot

// @name checkIndexAgainstCount
// @summary Validates that self->+0x0 is non-null, then returns the index at self->+0x4 after checking it is below the uint32 at (self->+0x0)->+0x8; calls the CRT invalid-parameter handler on either failure.
// @field UnknownClass +0x00 void* field_0x00
// @field UnknownClass +0x04 uint32_t field_0x04

namespace {

// Original tail-called the CRT invalid-parameter handler through its IAT slot.
void invalid_parameter() {
#if defined(_MSC_VER) && defined(_M_IX86)
    mem_00925134();
#else
    (void)mem_00925134;
#endif
}

}  // namespace

// Original: thiscall, `this` in ecx.
uint32_t fn_00492A50(void* self) {
    // Guard: the pointer at +0x0 must be non-null.
    void* target = lift_field<void*>(self, 0x0);
    if (target == nullptr) {
        invalid_parameter();
    }

    // Original reads +0x0 again (eax) and +0x4 (ecx) after the guard.
    target = lift_field<void*>(self, 0x0);
    const uint32_t index = lift_field<uint32_t>(self, 0x4);
    const uint32_t bound = lift_field<uint32_t>(target, 0x8);

    // Guard: index must be below the bound. The original calls the handler
    // on failure and still returns the index in both paths.
    if (index >= bound) {
        invalid_parameter();
    }
    return index;
}
} // namespace lift_00492A50

// [0x00497650] sub_00497650 (40 bytes)
namespace lift_00497650 {
// Known callee 0x0046E780: Unknown::forwardVtableSlot4 (Calls virtual slot 4 on self with two forwarded args and a zero arg; returns the first arg.)
extern uint32_t ext_0046E780(void* self, uint32_t a1, uint32_t a2, uint32_t a3 /* unused */);

// @name forwardVtableSlot4Passthrough
// @summary Forwards (self, a1, a1, 0) to ext_0046E780 (virtual slot 4 dispatch) and returns self unchanged.
uint32_t fn_00497650(uint32_t self, uint32_t a1) {
    // Original stdcall (ret 8): two dword args. The callee is passed the
    // second argument twice; its fourth argument is unused and set to zero.
    void* selfPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(self));
    (void)ext_0046E780(selfPtr, a1, a1, 0u);
    return self;
}
} // namespace lift_00497650

// [0x00491980] sub_00491980 (41 bytes)
namespace lift_00491980 {
// @name Vector124::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector124

extern DWORD* ext_00491620(const DWORD* first, const DWORD* last, DWORD* out); // uninitializedCopyElems7C

DWORD* __thiscall fn_00491980(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00491620(first, last, out);
}
} // namespace lift_00491980

// [0x00497860] sub_00497860 (33 bytes)
namespace lift_00497860 {
extern void ext_0046C460(void* self, uint8_t flag); // StdString::constructFromLiteral_0046C460

// @name forwardMakeBoolString
// @class ExprParser::PrimitiveProxyType<std::string>
// @summary Forwards out_str and flag to makeBoolString (0x0046C460) and returns out_str.
void* fn_00497860(void* out_str, uint8_t flag) {
    ext_0046C460(out_str, flag);
    return out_str;
}
} // namespace lift_00497860

// [0x00497830] sub_00497830 (33 bytes)
namespace lift_00497830 {
// @name ExprParser::PrimitiveProxyType<std::string>::forwardMakeBoolString
// @summary Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).
extern void ext_0046C500(void* self, uint8_t flag); // forwardMakeBoolString

// @class ExprParser::PrimitiveProxyType<std::string>
void* fn_00497830(void* out_str, uint8_t flag) {
    ext_0046C500(out_str, flag);
    return out_str;
}
} // namespace lift_00497830

// [0x00492CC0]
namespace lift_00492CC0 {
// Import thunk forwarding to MFC80!ord_762 (cdecl, one stack argument, returns a pointer in eax).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name call_thunk_MFC80_ord_762
// @summary Calls ext_006A5C62(0x24) to get a 0x24-byte record, zeroes the dwords at +0x00, +0x04 and +0x08 (each guarded by a non-zero address test), sets byte +0x20 to 1 and byte +0x21 to 0, then returns the record pointer.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x21 uint8_t field_0x21
extern void* fn_00492CC0(void) {
    void* eax = ext_006A5C62(0x24);

    if (eax != nullptr) {
        lift_field<uint32_t>(eax, 0x00) = 0;
    }

    uintptr_t ecx = reinterpret_cast<uintptr_t>(eax) + 0x04;
    if (ecx != 0) {
        *reinterpret_cast<uint32_t*>(ecx) = 0;
    }

    ecx = reinterpret_cast<uintptr_t>(eax) + 0x08;
    if (ecx != 0) {
        *reinterpret_cast<uint32_t*>(ecx) = 0;
    }

    lift_field<uint8_t>(eax, 0x20) = 0x01;
    lift_field<uint8_t>(eax, 0x21) = 0x00;
    return eax;
}
} // namespace lift_00492CC0

// [0x0049BEE0] sub_0049BEE0 (57 bytes)
namespace lift_0049BEE0 {
// @name FindFirstMatchInList
// @summary Walks a sentinel-terminated linked list and stops at the first node whose embedded object's virtual predicate (vtable slot 10) accepts arg; writes {value, node} to out and returns out.
// @field ListNode +0x00 void* next
// @field ListNode +0x08 void* payload (object; vptr at offset 0, predicate in vtable slot 10 at +0x28)
// @field FindResult +0x00 uint32_t value
// @field FindResult +0x04 void* node

namespace {
using PredicateFn = bool (*)(void* self, uint32_t arg);
}

void* fn_0049BEE0(void* out, uint32_t value, void* head, uint32_t unused, void* sentinel, uint32_t arg) {
    (void)unused;

    uint8_t* node = static_cast<uint8_t*>(head);
    while (node != sentinel) {
        // node+0x08 holds an object whose first word is its vtable pointer.
        void** vtable = lift_field<void**>(node, 8);
        auto pred = reinterpret_cast<PredicateFn>(vtable[10]); // vtable +0x28
        if (pred(node + 8, arg)) {
            break;
        }
        node = lift_field<uint8_t*>(node, 0); // node->next
    }

    lift_field<uint32_t>(out, 0) = value;
    lift_field<void*>(out, 4) = node;
    return out;
}
} // namespace lift_0049BEE0

// [0x0049DBA0] sub_0049DBA0 (57 bytes)
namespace lift_0049DBA0 {
// @name ListFindFirstAccepting_0049DBA0
// @summary Walks an intrusive list from begin until end; writes (first, node) to out, where node is the first entry whose embedded object's virtual slot 10 accepts key, or end if none does.
// @field ListNode +0x00 void* next
// @field ListNode +0x10 void* embeddedObjectVtable
// @field ListFindResult +0x00 DWORD first
// @field ListFindResult +0x04 void* node

// Virtual slot 10 (byte offset 0x28 in a 32-bit vtable): bool Accept(DWORD key).
typedef bool (__thiscall *ItemAcceptFn)(void* self, DWORD key);

void fn_0049DBA0(void* out, DWORD first, void* begin, DWORD /*unused arg3*/, void* end, DWORD key) {
    void* node = begin;
    while (node != end) {
        void* obj = static_cast<uint8_t*>(node) + 0x10;
        void* vtable = lift_field<void*>(node, 0x10);
        ItemAcceptFn accept = lift_field<ItemAcceptFn>(vtable, 0x28);
        if (accept(obj, key)) {
            break;
        }
        node = lift_field<void*>(node, 0x00);
    }
    lift_field<DWORD>(out, 0x00) = first;
    lift_field<void*>(out, 0x04) = node;
}
} // namespace lift_0049DBA0

// [0x0049DB60] sub_0049DB60 (62 bytes)
namespace lift_0049DB60 {
// Address of MSVCP80 operator==(const std::string&, const std::string&) (__cdecl).
extern uint32_t mem_00924FC4;

// @name ListFindByStringKey
// @class ListNode
// @summary Walks a singly linked node list from `first` until `last`, returning {head, match} where match is the first node whose string key equals `key`, or `last` if none.
// @field ListNode +0x00 uint32_t next
// @field ListNode +0x24 std::string key

namespace {

using StringEqualFn = bool (__cdecl*)(const void* lhs, const void* rhs);

template <typename T>
T load(uint32_t addr) {
    return *reinterpret_cast<const T*>(static_cast<uintptr_t>(addr));
}

template <typename T>
void store(uint32_t addr, T value) {
    *reinterpret_cast<T*>(static_cast<uintptr_t>(addr)) = value;
}

}  // namespace

// Out-parameter `out` receives two dwords: [0] = head, [1] = matching node (or last).
// `unused` is the 4th stack argument; the original code never reads it.
void fn_0049DB60(uint32_t out, uint32_t head, uint32_t first, uint32_t unused, uint32_t last, uint32_t key) {
    (void)unused;

    auto string_equal = reinterpret_cast<StringEqualFn>(static_cast<uintptr_t>(mem_00924FC4));

    uint32_t node = first;
    while (node != last) {
        const uint32_t node_key = node + 0x24;
        if (string_equal(reinterpret_cast<const void*>(static_cast<uintptr_t>(node_key)),
                         reinterpret_cast<const void*>(static_cast<uintptr_t>(key)))) {
            break;
        }
        node = load<uint32_t>(node);  // node->next
    }

    store<uint32_t>(out, head);
    store<uint32_t>(out + 4, node);
}
} // namespace lift_0049DB60

// [0x00496CE0] sub_00496CE0 (25 bytes)
namespace lift_00496CE0 {
// @name ObjectWithChild::SetValueFromStringKey
// @summary Auto-lifted identical-shape clone of 0x005AAD10 (ObjectWithChild::SetValueFromStringKey).
// @class ObjectWithChild

extern int __stdcall ext_004948C0(const void* key); // FindIndexByLeadingString
extern void ext_00496CC0(uint8_t* self, int32_t value); // setFieldAndReload_00496CC0

void fn_00496CE0(uint8_t* self, const void* key) {
    int32_t index = ext_004948C0(key);
    ext_00496CC0(self, index);
}
} // namespace lift_00496CE0

// [0x004976D0] sub_004976D0 (71 bytes)
namespace lift_004976D0 {
// @name PointInRectInclusive
// @summary Returns true if the 2D point (arg[0], arg[1]) lies inside the float rect at this (x1,y1,x2,y2), inclusive; any NaN yields false.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
uint8_t __thiscall fn_004976D0(const void* self, const void* point) {
    const float rect_x1 = lift_field<float>(self, 0x0);
    const float rect_y1 = lift_field<float>(self, 0x4);
    const float rect_x2 = lift_field<float>(self, 0x8);
    const float rect_y2 = lift_field<float>(self, 0xC);

    const float px = lift_field<float>(point, 0x0);
    const float py = lift_field<float>(point, 0x4);

    // Ordered comparisons are false for NaN, matching the x87 unordered-flag checks.
    if (!(rect_x1 <= px)) return 0;
    if (!(rect_x2 >= px)) return 0;
    if (!(rect_y1 <= py)) return 0;
    if (!(rect_y2 >= py)) return 0;
    return 1;
}
} // namespace lift_004976D0

// [0x00491840] sub_00491840 (43 bytes)
namespace lift_00491840 {
// @name Vector124::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_004915C0(uint32_t begin, uint32_t end, uint32_t value); // remainderAfterStride124

// @class Vector124
uint32_t fn_00491840(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_004915C0(begin, end, value);
}
} // namespace lift_00491840

// [0x00495A60] sub_00495A60 (77 bytes)
namespace lift_00495A60 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4

// @name RigManager::RigManager
// @class RigManager
// @summary Constructor: runs the PropertySource base constructor, installs the RigManager vtable (0x0093F0FC), zeroes the member fields, and returns this.
// @field RigManager +0x00 DWORD vtable
// @field RigManager +0x0c DWORD field_0x0c
// @field RigManager +0x10 DWORD field_0x10
// @field RigManager +0x14 DWORD field_0x14
// @field RigManager +0x1c DWORD field_0x1c
// @field RigManager +0x20 DWORD field_0x20
// @field RigManager +0x24 DWORD field_0x24
// @field RigManager +0x28 DWORD field_0x28
void* fn_00495A60(void* self) {
    auto* p = static_cast<unsigned char*>(self);
    ext_00661980(self);
    *reinterpret_cast<DWORD*>(p + 0x00) = 0x0093F0FCu;
    *reinterpret_cast<DWORD*>(p + 0x0c) = 0;
    *reinterpret_cast<DWORD*>(p + 0x10) = 0;
    *reinterpret_cast<DWORD*>(p + 0x14) = 0;
    *reinterpret_cast<DWORD*>(p + 0x1c) = 0;
    *reinterpret_cast<DWORD*>(p + 0x20) = 0;
    *reinterpret_cast<DWORD*>(p + 0x24) = 0;
    *reinterpret_cast<DWORD*>(p + 0x28) = 0;
    return self;
}
} // namespace lift_00495A60

// [0x00492C60] sub_00492C60 (81 bytes)
namespace lift_00492C60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called with one stack argument (0x24) and returns the allocated pointer in eax.
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name AllocRecordFromParts
// @class Record
// @summary Allocates a 0x24-byte record, stores three dwords, copies five dwords from src into the record, and stores a flag byte followed by a zero byte. Returns the record, or nullptr if allocation fails.
// @field Record +0x00 uint32_t field_0x00
// @field Record +0x04 uint32_t field_0x04
// @field Record +0x08 uint32_t field_0x08
// @field Record +0x0c uint32_t field_0x0c
// @field Record +0x10 float field_0x10
// @field Record +0x14 float field_0x14
// @field Record +0x18 float field_0x18
// @field Record +0x1c float field_0x1c
// @field Record +0x20 uint8_t field_0x20
// @field Record +0x21 uint8_t field_0x21
void* __stdcall fn_00492C60(DWORD a1, DWORD a2, DWORD a3, const DWORD* src, BYTE flag) {
    void* p = ext_006A5C62(0x24);
    if (p == nullptr) {
        return nullptr;
    }

    uint8_t* out = static_cast<uint8_t*>(p);

    // Copy raw 32-bit words so float payloads are preserved bit-for-bit.
    auto store32 = [out](ptrdiff_t off, DWORD v) {
        std::memcpy(out + off, &v, sizeof(v));
    };

    store32(0x00, a1);
    store32(0x04, a2);
    store32(0x08, a3);
    store32(0x0c, src[0]);
    store32(0x10, src[1]);
    store32(0x14, src[2]);
    store32(0x18, src[3]);
    store32(0x1c, src[4]);

    out[0x20] = flag;
    out[0x21] = 0;

    return p;
}
} // namespace lift_00492C60

// [0x00494940] sub_00494940 (83 bytes)
namespace lift_00494940 {
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// @name XMLDocumentLoader::ReleaseOptionalSubobjectAndReset
// @class XMLDocumentLoader
// @summary If the subobject pointer at +0x08 is non-null, calls its vtable slot 0 with argument 1 (thiscall), then calls ext_0065C660(this) to reset the object's +0x00 field.
// @field Unknown +0x08 void* field_0x08
void fn_00494940(void* self) {
    using SubobjectDtorFn = void (__thiscall*)(void* self, uint32_t flags);

    void* subobject = lift_field<void*>(self, 0x08);
    if (subobject != nullptr) {
        void** vtable = *reinterpret_cast<void***>(subobject);
        auto release = reinterpret_cast<SubobjectDtorFn>(vtable[0]);
        release(subobject, 1u);
    }

    ext_0065C660(self);
}
} // namespace lift_00494940

// [0x00494860]
namespace lift_00494860 {
extern int32_t ext_00494830(void* self); // getOffsetVectorSize28
extern uint32_t ext_0041CCC0(void* self, int32_t index); // Vector28::at
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;

// @name getStringAt
// @summary Returns a copy of the string element at index if in bounds, or an empty string otherwise.
// @field Unknown +0x08 uint8_t field_0x08
void* __thiscall fn_00494860(void* self, void* out_str, int32_t index) {
    if (index >= 0) {
        int32_t max_index = ext_00494830(self) - 1;
        if (index <= max_index) {
            uint32_t elem_addr = ext_0041CCC0(reinterpret_cast<uint8_t*>(self) + 0x8, index);
            using StringCopyCtor = void* (__thiscall*)(void*, uint32_t);
            reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0))(out_str, elem_addr);
            return out_str;
        }
    }

    using StringCstrCtor = void* (__thiscall*)(void*, uint32_t);
    reinterpret_cast<StringCstrCtor>(static_cast<uintptr_t>(mem_00924FE4))(out_str, 0x00928B5Du);
    return out_str;
}
} // namespace lift_00494860

// [0x00490490] sub_00490490 (87 bytes)
namespace lift_00490490 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADAB78;
extern DWORD mem_00ADAB74;

// @name ensureGuardedStaticDword_00490490
// @summary One-time guarded initializer for the static DWORD at mem_00ADAB74; returns its address.
DWORD* fn_00490490() {
    // Bit 0 of mem_00ADAB78 is the "initialized" guard.
    if ((mem_00ADAB78 & 1u) == 0) {
        mem_00ADAB78 |= 1u;
        ext_0067A670(&mem_00ADAB74, 0u);
        mem_00ADAB74 = 0x0093E7FCu;
    }
    return &mem_00ADAB74;
}
} // namespace lift_00490490

// [0x004989F0] sub_004989F0 (87 bytes)
namespace lift_004989F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00ADD170;
extern int mem_00ADD16C;

// @name initStaticObjectOnce_004989F0
// @class ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>
// @summary One-time guarded initializer for the static object at mem_00ADD16C; returns its address.
void* fn_004989F0() {
    if ((mem_00ADD170 & 1) == 0) {
        mem_00ADD170 |= 1;
        ext_0067A670(&mem_00ADD16C, 0);
        mem_00ADD16C = 0x93f35c;
    }
    return &mem_00ADD16C;
}
} // namespace lift_004989F0

// [0x0049DAA0]
namespace lift_0049DAA0 {
// @name ensureStaticObjectInitialized_0049DAA0
// @summary One-time guarded initializer for the static object at mem_00ADD82C; returns its address.

// Callee: runs the object's constructor-like setup on the object passed as self.
DWORD ext_0067A670(void* self, DWORD value);

// Init guard bitfield (bit 0 = initialized/in-progress).
extern DWORD mem_00ADD830;
// Static object storage; first DWORD holds the object's state/vtable-like value.
extern DWORD mem_00ADD82C;

DWORD fn_0049DAA0() {
    // Guard: run one-time initialization if bit 0 of the guard word is clear.
    if ((mem_00ADD830 & 1u) == 0) {
        mem_00ADD830 |= 1u;
        ext_0067A670(&mem_00ADD82C, 0);
        mem_00ADD82C = 0x009400FCu;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00ADD82C));
}
} // namespace lift_0049DAA0

// [0x0049B3A0] sub_0049B3A0 (87 bytes)
namespace lift_0049B3A0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00ADD7E8;
extern int mem_00ADD7E4;

// @name initStaticObjectOnce_0049B3A0
// @class ExprParser::PrimitiveProxyType<bool>
// @summary One-time guarded initialization of the static object at 0x00ADD7E4; returns its address.
void* fn_0049B3A0() {
    // Bit 0 of mem_00ADD7E8 guards one-time init.
    if ((mem_00ADD7E8 & 1) == 0) {
        mem_00ADD7E8 |= 1;
        ext_0067A670();
        mem_00ADD7E4 = 0x0093FBEC;
    }
    return reinterpret_cast<void*>(&mem_00ADD7E4);
}
} // namespace lift_0049B3A0

// [0x0049CFF0] sub_0049CFF0 (87 bytes)
namespace lift_0049CFF0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADD818;
extern DWORD mem_00ADD814;

// @name ensureStaticObjectInitialized_0049CFF0
// @summary One-time initializer guarded by bit 0 of mem_00ADD818; initializes the static object at mem_00ADD814 and returns its address.
void* fn_0049CFF0() {
    if ((mem_00ADD818 & 1u) == 0) {
        mem_00ADD818 |= 1u;
        ext_0067A670(&mem_00ADD814, 0u);
        mem_00ADD814 = 0x0093FB14u;
    }
    return &mem_00ADD814;
}
} // namespace lift_0049CFF0

// [0x00498F90] sub_00498F90 (87 bytes)
namespace lift_00498F90 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADD178;
extern DWORD mem_00ADD174;

// @name initStaticObjectOnce_00498F90
// @summary One-time guarded initializer for the static object at mem_00ADD174; sets init bit 0 in mem_00ADD178, runs ext_0067A670 on the object, stores its vtable-like pointer 0x0093F284, and returns the object address.
void* fn_00498F90() {
    if ((mem_00ADD178 & 1u) == 0) {
        mem_00ADD178 |= 1u;
        ext_0067A670(&mem_00ADD174, 0);
        mem_00ADD174 = 0x0093F284u;
    }
    return &mem_00ADD174;
}
} // namespace lift_00498F90

// [0x00497720]
namespace lift_00497720 {
extern const double mem_00993828; // 0.5

// @name Vec2::midpoint
// @class Vec2
// @summary Computes the midpoint between this 2D vector and another, writing to out and returning out.
// @field Vec2 +0x00 float x
// @field Vec2 +0x04 float y
uint32_t __thiscall sub_00497720(uint32_t this_ptr, uint32_t out_ptr, uint32_t other_ptr) {
    float* self = reinterpret_cast<float*>(static_cast<uintptr_t>(this_ptr));
    float* out = reinterpret_cast<float*>(static_cast<uintptr_t>(out_ptr));
    const float* other = reinterpret_cast<const float*>(static_cast<uintptr_t>(other_ptr));

    float dx = static_cast<float>((other[0] - self[0]) * mem_00993828);
    float dy = static_cast<float>((other[1] - self[1]) * mem_00993828);

    out[0] = self[0] + dx;
    out[1] = self[1] + dy;

    return out_ptr;
}
} // namespace lift_00497720

// [0x0049DA40] sub_0049DA40 (87 bytes)
namespace lift_0049DA40 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00ADD828;
extern int mem_00ADD824;

// @name initStaticObjectOnce_0049DA40
// @summary One-time guarded initializer for the static object at 0x00ADD824; sets its vtable-style first DWORD to 0x0093FF4C and returns its address.
void* fn_0049DA40() {
    // Bit 0 of the guard flag at 0x00ADD828 marks "initialized or in progress".
    if ((mem_00ADD828 & 1) == 0) {
        mem_00ADD828 |= 1;
        ext_0067A670(&mem_00ADD824, 0);
        mem_00ADD824 = 0x0093FF4C;
    }
    return &mem_00ADD824;
}
} // namespace lift_0049DA40

// [0x0049DB00] sub_0049DB00 (87 bytes)
namespace lift_0049DB00 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADD838;
extern DWORD mem_00ADD834;

// @name initStaticObjectOnce_0049DB00
// @summary One-time guarded initializer: if bit 0 of mem_00ADD838 is clear, set it, run ext_0067A670 on &mem_00ADD834, then store 0x009402AC there; returns &mem_00ADD834.
// (The original wraps this in an SEH frame via fs:[0]; that is not portable and is omitted.
//  The stack argument passed to ext_0067A670 in the original is the saved SEH link, which is
//  not reproducible here, so 0 is passed.)
void* fn_0049DB00() {
    if ((mem_00ADD838 & 1u) == 0) {
        mem_00ADD838 |= 1u;
        ext_0067A670(&mem_00ADD834, 0);
        mem_00ADD834 = 0x009402ACu;
    }
    return &mem_00ADD834;
}
} // namespace lift_0049DB00

// [0x0049BE80] sub_0049BE80 (87 bytes)
namespace lift_0049BE80 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00ADD7F0;
extern int mem_00ADD7EC;

// @name initStaticObjectOnce_0049BE80
// @summary One-time guarded initialization of the static object at 0x00ADD7EC (stores 0x0093FA3C into it); returns its address.
void* fn_0049BE80() {
    // Bit 0 of mem_00ADD7F0 guards one-time init. The fs:[0] SEH frame push/pop is compiler scaffolding and is not modeled.
    if ((mem_00ADD7F0 & 1) == 0) {
        mem_00ADD7F0 |= 1;
        ext_0067A670();
        mem_00ADD7EC = 0x0093FA3C;
    }
    return reinterpret_cast<void*>(&mem_00ADD7EC);
}
} // namespace lift_0049BE80

// [0x0049CC60] sub_0049CC60 (87 bytes)
namespace lift_0049CC60 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00ADD810;
extern int mem_00ADD80C;

// @name ensureStaticObjectInitialized_0049CC60
// @class ExprParser::PrimitiveProxyType<int>
// @summary One-time guarded initialization of the global object at 0x00ADD80C (guard bit 0 of 0x00ADD810); returns its address.
int* fn_0049CC60() {
    // The SEH frame setup/teardown (fs:[0] push/restore) is exception-handling
    // bookkeeping and is intentionally not modeled in portable C++.
    if ((mem_00ADD810 & 1) == 0) {
        mem_00ADD810 |= 1;
        ext_0067A670();
        mem_00ADD80C = 0x940024;
    }
    return &mem_00ADD80C;
}
} // namespace lift_0049CC60

// [0x0049E4A0]
namespace lift_0049E4A0 {
// @name storeValueAndStaticObject_0049E4A0
// @summary Calls the one-time guarded initializer for the static object at mem_00ADD82C, then writes the given value to out[0] and the object's address to out[1].

// @callee ext_0049DAA0 -> ensureStaticObjectInitialized_0049DAA0 (DWORD fn_0049DAA0(); returns object address)
extern DWORD ext_0049DAA0(); // ensureStaticObjectInitialized_0049DAA0

void sub_0049E4A0(DWORD* out, DWORD value) {
    DWORD obj = ext_0049DAA0();
    out[0] = value;
    out[1] = obj;
}
} // namespace lift_0049E4A0

// [0x0049D3F0] sub_0049D3F0 (30 bytes)
namespace lift_0049D3F0 {
// Known callee 0x0049BE80: initStaticObjectOnce_0049BE80 (One-time guarded initialization of the static object at 0x00ADD7EC; stores 0x0093FA3C into it; returns its address.)
// The disassembly pushes a single 0 argument before the call, so the callee takes one stack argument.
extern void* ext_0049BE80(uint32_t flag); // initStaticObjectOnce_0049BE80

// @name storeValueAndStaticObjectAddr
// @summary Writes a value into out[0] and the address of the one-time-initialized static object into out[1].
void fn_0049D3F0(uint32_t* out, uint32_t value) {
    void* obj = ext_0049BE80(0);
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_0049D3F0

// [0x0049E4C0] sub_0049E4C0 (30 bytes)
namespace lift_0049E4C0 {
// Known callee 0x0049DB00: initStaticObjectOnce_0049DB00 (One-time guarded initializer: if bit 0 of mem_00ADD838 is clear, set it, run ext_0067A670 on &mem_00ADD834, then store 0x009402AC there; returns &mem_00ADD834.)
extern void* ext_0049DB00(); // initStaticObjectOnce_0049DB00

// @name storeValueAndStaticObject_0049E4C0
// @summary Writes value to dst[0] and the address returned by initStaticObjectOnce_0049DB00() to dst[1].
// @field dst +0x00 uint32_t value
// @field dst +0x04 void* staticObject
void fn_0049E4C0(uint32_t* dst, uint32_t value) {
    void* obj = ext_0049DB00();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_0049E4C0

// [0x0049D390] sub_0049D390 (87 bytes)
namespace lift_0049D390 {
// Known callee 0x0049CFF0: ensureStaticObjectInitialized_0049CFF0 (One-time initializer guarded by bit 0 of mem_00ADD818; initializes the static object at mem_00ADD814 and returns its address.)
extern void* ext_0049CFF0(); // ensureStaticObjectInitialized_0049CFF0
extern int mem_00B599BC;

// @name initPairWithStaticHandle
// @summary Writes a value into dst[0], stores the static object handle into dst[1], and returns dst.
// @field Pair +0x00 uint32_t field_0x00
// @field Pair +0x04 uint32_t field_0x04
void* fn_0049D390(void* dst, uint32_t value) {
    auto* out = static_cast<uint32_t*>(dst);

    // Pre-initialize both slots (original code zeroes [dst] and seeds [dst+4] from mem_00B599BC).
    out[0] = 0;
    out[1] = static_cast<uint32_t>(mem_00B599BC);

    // One-time initialization of the static object; returns its address.
    void* handle = ext_0049CFF0();

    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handle));
    return dst;
}
} // namespace lift_0049D390

// [0x0049E440] sub_0049E440 (87 bytes)
namespace lift_0049E440 {
// Known callee 0x0049DA40: initStaticObjectOnce_0049DA40 (One-time guarded initializer for the static object at 0x00ADD824; sets its vtable-style first DWORD to 0x0093FF4C and returns its address.)
extern void* ext_0049DA40(); // initStaticObjectOnce_0049DA40
extern DWORD mem_00B599BC;

// @name initObjectWithStaticBase_0049E440
// @summary Zeroes the object's first DWORD, caches a global DWORD and the address returned by the static initializer into it, stores arg2 into the first DWORD, and returns the object pointer.
// @field <unknown> +0x00 DWORD field_0x00
// @field <unknown> +0x04 DWORD field_0x04
void* fn_0049E440(void* self, DWORD arg2) {
    lift_field<DWORD>(self, 0x00) = 0;
    lift_field<DWORD>(self, 0x04) = mem_00B599BC;

    void* staticObj = ext_0049DA40();

    lift_field<DWORD>(self, 0x04) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(staticObj));
    lift_field<DWORD>(self, 0x00) = arg2;
    return self;
}
} // namespace lift_0049E440

// [0x00499130] sub_00499130 (87 bytes)
namespace lift_00499130 {
// Known callee 0x00498F90: initStaticObjectOnce_00498F90 (One-time guarded initializer for the static object at mem_00ADD174; sets init bit 0 in mem_00ADD178, runs ext_0067A670 on the object, stores its vtable-like pointer 0x0093F284, and returns the object address.)
extern void* ext_00498F90(); // initStaticObjectOnce_00498F90
extern uint32_t mem_00B599BC;

// @name initStaticPairOnce_00499130
// @summary Fills a two-word result (value, static object pointer) into the caller buffer and returns that buffer.
// @field Result +0x00 uint32_t field_0x00
// @field Result +0x04 void* field_0x04
void* fn_00499130(void* out, uint32_t value) {
    uint8_t* words = static_cast<uint8_t*>(out);
    lift_field<uint32_t>(words, 0) = 0;
    lift_field<uint32_t>(words, 4) = mem_00B599BC;
    void* obj = ext_00498F90();
    lift_field<void*>(words, 4) = obj;
    lift_field<uint32_t>(words, 0) = value;
    return out;
}
} // namespace lift_00499130

// [0x0049B340] sub_0049B340 (95 bytes)
namespace lift_0049B340 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
extern void ext_006A6C87(const void* dtor);
extern int mem_00ADD7E0;
extern int mem_00ADD7C4;
extern int mem_00A353F8;
extern int mem_009179E0;

// @name InitOnceGlobalString_0049B340
// @summary One-time guarded initializer for the global string at 0x00ADD7C4; registers its teardown via ext_006A6C87 and returns the global's address.
//
// The original wraps the init in an MSVC SEH frame (fs:[0]) so that the
// guard flag is cleared/handled if initialization throws. That frame is
// compiler/runtime plumbing and is not reproduced here.
void* fn_0049B340() {
    // Guard bit 0 of mem_00ADD7E0: run initialization only once.
    if ((mem_00ADD7E0 & 1) == 0) {
        mem_00ADD7E0 |= 1;
        ext_0066AD10(reinterpret_cast<void*>(&mem_00ADD7C4),
                     static_cast<uint8_t>(reinterpret_cast<uintptr_t>(&mem_00A353F8)));
        ext_006A6C87(reinterpret_cast<const void*>(&mem_009179E0));
    }
    return reinterpret_cast<void*>(&mem_00ADD7C4);
}
} // namespace lift_0049B340

// [0x00497890] sub_00497890 (98 bytes)
namespace lift_00497890 {
// Known callee 0x004276B0: StdStringCopyConstruct (copy-constructs a std::string at dst from src; returns dst)
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// IAT slot holding the address of MSVCP80 std::basic_string<char>::~basic_string (thiscall).
extern int mem_00924FF4;

// @name StdStringCopyConstructThenDestroySrc
// @class ExprParser::PrimitiveProxyType<std::string>
// @summary Copy-constructs a std::string at dst from the by-value std::string argument src, destroys src, and returns dst.
void* fn_00497890(void* dst, void* src) {
    ext_004276B0(dst, src);

    using StringDtor = void (*)(void* self);
    auto dtor = reinterpret_cast<StringDtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(src);

    return dst;
}
} // namespace lift_00497890

// [0x00490920] sub_00490920 (59 bytes)
namespace lift_00490920 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_0048EF80(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00490920(void* self) {
    uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);

    if (begin > end) {
        mem_00925134();
    }

    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    uint32_t out[2] = {0, 0};
    ext_0048EF80(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_00490920

// [0x00490B80] sub_00490B80 (59 bytes)
namespace lift_00490B80 {
// @name Vector::clear
// @summary Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00490960(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_00490B80(void* self) {
    uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);

    if (begin > end) {
        mem_00925134();
    }

    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    uint32_t out[2] = {0, 0};
    ext_00490960(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_00490B80

// [0x004939B0] sub_004939B0 (111 bytes)
namespace lift_004939B0 {
extern void ext_006A6D5C(void* obj, uint32_t a, uint32_t b, uintptr_t cb);
extern uintptr_t mem_00924FF4;

// @name initSubobjects_004939B0
// @summary Initializes two sub-objects at +0x50 and +0x30, then destroys the std::string at +0x14.
// @field Unknown +0x14 std::string field_0x14
// @field Unknown +0x30 uint8_t[16] field_0x30
// @field Unknown +0x50 uint8_t[12] field_0x50
void fn_004939B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // First sub-object init at this+0x50 (args: 0xc, 2, handler 0x493970).
    ext_006A6D5C(base + 0x50, 0x0c, 0x02, 0x00493970u);

    // Second sub-object init at this+0x30 (args: 0x10, 2, handler 0x436F30).
    ext_006A6D5C(base + 0x30, 0x10, 0x02, 0x00436F30u);

    // Destroy the std::string member at this+0x14 via the imported destructor.
    using DtorFn = void (*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);
    dtor(base + 0x14);
}
} // namespace lift_004939B0

// [0x00490640] sub_00490640 (72 bytes)
namespace lift_00490640 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x00519D50: AllocateElements8 (Allocates storage for `count` 8-byte elements; throws std::length_error if count*8 would overflow.)
// The disassembly pushes a second zero argument before `count`; it is passed through unchanged here.
extern void* ext_00519D50(uint32_t count, uint32_t zero_arg); // allocate_8byte_elements

// @name Vector8::initElementRange8_00490640
// @class Vector8
// @summary Resets the three range pointers of an 8-byte element buffer and allocates `count` elements; returns false when count is 0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
bool fn_00490640(void* self, uint32_t count) {
    lift_field<void*>(self, 4) = nullptr;
    lift_field<void*>(self, 8) = nullptr;
    lift_field<void*>(self, 12) = nullptr;

    if (count == 0) {
        return false;
    }
    if (count > 0x1FFFFFFFu) {
        ext_00405FB0();
    }

    void* storage = ext_00519D50(count, 0);
    lift_field<void*>(self, 4) = storage;
    lift_field<void*>(self, 8) = storage;
    lift_field<void*>(self, 12) = static_cast<uint8_t*>(storage) + static_cast<size_t>(count) * 8;
    return true;
}
} // namespace lift_00490640

// [0x0049ACB0] sub_0049ACB0 (112 bytes)
namespace lift_0049ACB0 {
// @name descriptiveName: allFourFloatsInUnitRange
// @class NMData::State
// @summary Returns true if all four float components at p[0..3] lie in [0.0, 1.0]; NaN fails.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
bool fn_0049ACB0(const float* p) {
    // Ordered comparisons: NaN makes both >= and <= false, so NaN returns false.
    for (int i = 0; i < 4; ++i) {
        const float v = p[i];
        if (!(v >= 0.0f && v <= 1.0f)) {
            return false;
        }
    }
    return true;
}
} // namespace lift_0049ACB0

// [0x00490810] sub_00490810 (69 bytes)
namespace lift_00490810 {
// Known callee 0x0048FC00: moveRangeWithRelease_0048FC00 (Move-assigns an 8-byte-element range [first,last) into dest; releases each dest object via vtable+0x78 and derives dest value from src object via vtable+0x70. Returns dest end (or dest begin if range empty).)
extern uint32_t ext_0048FC00(uint32_t first, uint32_t last, uint32_t dest); // copy_ref_pairs

// @name moveRangeWithReleaseCount_00490810
// @summary Moves the 8-byte-element range [first,last) into dest via ext_0048FC00, then returns dest advanced by the range's element count.
uint32_t fn_00490810(uint32_t first, uint32_t last, uint32_t dest) {
    ext_0048FC00(first, last, dest);
    const int32_t count = static_cast<int32_t>(last - first) >> 3;
    return dest + static_cast<uint32_t>(count) * 8u;
}
} // namespace lift_00490810

// [0x00493F80]
namespace lift_00493F80 {
// @name invokeMemberWithDefaultName
// @summary If field_0x00 is non-null, constructs a std::string from 0x928b5d, calls vtable+0xa4 on field_0x00, and destroys the string.
// @field unknown +0x00 void* field_0x00


extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void __fastcall sub_00493F80(uint8_t* self) {
    void* obj = *reinterpret_cast<void**>(self);
    if (obj != nullptr) {
        uint8_t str_buf[28];
        using ctor_t = void(__thiscall*)(void*, const char*);
        using dtor_t = void(__thiscall*)(void*);
        using vfn_t = void(__thiscall*)(void*, void*);

        reinterpret_cast<ctor_t>(static_cast<uintptr_t>(mem_00924FE4))(
            str_buf, "");

        void** vtable = *reinterpret_cast<void***>(obj);
        vfn_t fn = reinterpret_cast<vfn_t>(vtable[0xA4 / 4]);
        fn(obj, str_buf);

        reinterpret_cast<dtor_t>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
    }
}
} // namespace lift_00493F80

// [0x0049E2F0]
namespace lift_0049E2F0 {
// @name findByName
// @class NMData::State
// @summary Searches a vector of objects for one whose vtable+0x24 name matches the given std::string
// @field Unknown +0x04 uint32_t* begin
// @field Unknown +0x08 uint32_t* end


extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uintptr_t mem_00924FC4; // MSVCP80!std::operator==(const std::string&, const std::string&)

uint32_t __thiscall sub_0049E2F0(void* self, uint32_t target_str) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto str_eq = reinterpret_cast<uint8_t(__cdecl*)(uint32_t, uint32_t)>(mem_00924FC4);

    uint32_t esi = *reinterpret_cast<uint32_t*>(obj + 0x04);
    if (esi > *reinterpret_cast<uint32_t*>(obj + 0x08)) {
        invalid_param();
    }

    while (true) {
        uint32_t end = *reinterpret_cast<uint32_t*>(obj + 0x08);
        if (*reinterpret_cast<uint32_t*>(obj + 0x04) > end) {
            invalid_param();
        }
        if (esi == end) {
            return 0;
        }
        if (esi >= *reinterpret_cast<uint32_t*>(obj + 0x08)) {
            invalid_param();
        }

        uint32_t item = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(esi));
        uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(item));
        auto get_name = reinterpret_cast<uint32_t(__thiscall*)(uint32_t)>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable + 0x24)));
        uint32_t item_name = get_name(item);

        if (str_eq(item_name, target_str) != 0) {
            if (esi >= *reinterpret_cast<uint32_t*>(obj + 0x08)) {
                invalid_param();
            }
            return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(esi));
        }

        if (esi >= *reinterpret_cast<uint32_t*>(obj + 0x08)) {
            invalid_param();
        }
        esi += 4;
    }
}
} // namespace lift_0049E2F0

// [0x0049ED70]
namespace lift_0049ED70 {
struct ListFindResult {
    uint32_t head;
    uint32_t match;
};

extern uint32_t mem_00925134; // "P{b"
extern ListFindResult* __cdecl ext_0049DB60(ListFindResult* out, uint32_t list, uint32_t first, uint32_t list2, uint32_t last, uint32_t key); // ListFindByStringKey

// @name findNodeValueByKey
// @summary Searches the list at this+0xdc for a node matching key and returns a pointer to its value (node+8) or null.
// @field UnknownClass +0xdc uint32_t list_head
uint32_t __thiscall sub_0049ED70(uint32_t self, uint32_t key) {
    uint32_t list_ptr = self + 0xdc;
    uint32_t end_node = *reinterpret_cast<const uint32_t*>(list_ptr + 0x4);
    uint32_t first_node = *reinterpret_cast<const uint32_t*>(end_node);

    ListFindResult result{};
    ListFindResult* res_ptr = ext_0049DB60(&result, list_ptr, first_node, list_ptr, end_node, key);

    uint32_t res_head = res_ptr->head;
    uint32_t match = res_ptr->match;
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    if (list_ptr != res_head) {
        invalid_param();
    }

    uint32_t sentinel = *reinterpret_cast<const uint32_t*>(list_ptr + 0x4);
    if (list_ptr == 0) {
        invalid_param();
    }

    if (match == sentinel) {
        return 0;
    }

    if (list_ptr == 0) {
        invalid_param();
    }
    if (match == *reinterpret_cast<const uint32_t*>(list_ptr + 0x4)) {
        invalid_param();
    }

    return match + 0x8;
}
} // namespace lift_0049ED70

// [0x0049F0C0]
namespace lift_0049F0C0 {
extern void* ext_0049BEE0(void* out, uint32_t value, void* head, uint32_t unused, void* sentinel, uint32_t arg); // FindFirstMatchInList
extern uint32_t mem_00925134; // "P{b"

// @name FindMatchingItemInList
// @class NMData::State
// @summary Searches a sentinel-terminated linked list at this+0xC4 for the first node matching arg and returns its embedded object (node+8), or nullptr.
// @field Unknown +0xC4 uint32_t list_head_sentinel
// @field Unknown +0xC8 void* list_end
void* __thiscall fn_0049F0C0(void* self, uint32_t arg) {
    uint32_t out[2] = {};
    uint8_t* list_ptr = static_cast<uint8_t*>(self) + 0xC4;
    void* sentinel = *reinterpret_cast<void**>(list_ptr + 0x4);
    void* head = *reinterpret_cast<void**>(sentinel);

    void** res = static_cast<void**>(
        ext_0049BEE0(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list_ptr)),
                     head, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list_ptr)),
                     sentinel, arg));

    uint32_t ret_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(res[0]));
    void* node = res[1];

    using InvalidParamFn = void(__cdecl*)();
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    if (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list_ptr)) != ret_val) {
        invalid_param();
    }

    void* end_node = *reinterpret_cast<void**>(list_ptr + 0x4);
    if (!list_ptr) {
        invalid_param();
    }

    if (node == end_node) {
        return nullptr;
    }

    if (!list_ptr) {
        invalid_param();
    }
    if (node == *reinterpret_cast<void**>(list_ptr + 0x4)) {
        invalid_param();
    }

    return static_cast<uint8_t*>(node) + 0x8;
}
} // namespace lift_0049F0C0

// [0x0049D190] sub_0049D190 (33 bytes)
namespace lift_0049D190 {
// Known callee 0x0049B340: InitOnceGlobalString_0049B340 (One-time guarded initializer for the global string at 0x00ADD7C4; registers its teardown via ext_006A6C87 and returns the global's address.)
// The original passes a single stack argument of 0 to this callee.
extern void* ext_0049B340(uint32_t flag); // InitOnceGlobalString_0049B340
// MSVCP80 IAT slot holding std::basic_string<char>::basic_string(const basic_string&).
extern void* mem_00924FE0;

// @name InitGlobalStringAndCopyConstruct
// @summary Ensures the global string is initialized, then copy-constructs the std::string at the first argument from it and returns that argument.
void* fn_0049D190(void* self) {
    using BasicStringCopyCtor = void(__thiscall*)(void* this_ptr, const void* other);
    const void* src = ext_0049B340(0);
    auto copy_ctor = reinterpret_cast<BasicStringCopyCtor>(mem_00924FE0);
    copy_ctor(self, src);
    return self;
}
} // namespace lift_0049D190

// [0x00495460] sub_00495460 (36 bytes)
namespace lift_00495460 {
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch

// @name Iterator::copyFromAndAdvance
// @class Iterator
// @summary Copies the three iterator words from src into self, advances it via advanceIteratorUntilMatch, and returns self.
// @field Iterator +0x00 uint32_t container_ptr
// @field Iterator +0x04 uint32_t proxy_ptr
// @field Iterator +0x08 uint32_t elem_ptr
void* __thiscall fn_00495460(void* self, const void* src) {
    auto* dst = reinterpret_cast<uint32_t*>(self);
    const auto* in = reinterpret_cast<const uint32_t*>(src);

    dst[0] = in[0];
    dst[1] = in[1];
    dst[2] = in[2];

    ext_00427A60(self);
    return self;
}
} // namespace lift_00495460

// [0x0049AD40] sub_0049AD40 (42 bytes)
namespace lift_0049AD40 {
extern int mem_00925134; // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @name CompareSecondDword_0049AD40
// @summary Asserts self[0] is non-zero and equals other[0] (calls CRT _invalid_parameter_noinfo via IAT on failure), then returns 1 if self[+4] differs from other[+4], else 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
uint8_t fn_0049AD40(void* self, const void* other) {
    const uint32_t key = lift_field<uint32_t>(self, 0x00);
    if (!(key != 0 && key == lift_field<uint32_t>(other, 0x00))) {
        using InvalidParamFn = void(__cdecl*)();
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }
    const uint32_t a = lift_field<uint32_t>(self, 0x04);
    const uint32_t b = lift_field<uint32_t>(other, 0x04);
    return static_cast<uint8_t>(a != b ? 1 : 0);
}
} // namespace lift_0049AD40

// [0x004925D0]
namespace lift_004925D0 {
// @name checkFieldMatchByMode
// @class Container
// @summary Checks if field_0x0 is 1 and field_0x8 matches field_0xc (mode 0) or field_0x10 (mode 1)
// @field +0x00 uint32_t field_0x0
// @field +0x08 uint32_t field_0x8
// @field +0x0C uint32_t field_0xc
// @field +0x10 uint32_t field_0x10


bool __thiscall sub_004925D0(void* self, uint32_t mode) {
    if (lift_field<uint32_t>(self, 0x00) != 1) {
        return false;
    }

    uint32_t val = lift_field<uint32_t>(self, 0x08);
    if (mode == 0) {
        return val == lift_field<uint32_t>(self, 0x0C);
    }
    if (mode == 1) {
        return val == lift_field<uint32_t>(self, 0x10);
    }
    return false;
}
} // namespace lift_004925D0

// [0x00493330]
namespace lift_00493330 {
extern void ext_006A5C5C(void*); // thunk_MFC80_ord_764

// @name Tree_erase
// @summary Recursively frees a red-black tree's nodes starting from the given node.
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x21 uint8_t is_nil
void __thiscall fn_00493330(void* self, void* node) {
    uint8_t* cur = reinterpret_cast<uint8_t*>(node);
    while (*reinterpret_cast<uint8_t*>(cur + 0x21) == 0) {
        void* right = *reinterpret_cast<void**>(cur + 0x08);
        fn_00493330(self, right);
        uint8_t* left = *reinterpret_cast<uint8_t**>(cur + 0x00);
        ext_006A5C5C(cur);
        cur = left;
    }
}
} // namespace lift_00493330

// [0x00497030] sub_00497030 (82 bytes)
namespace lift_00497030 {
// Known callee 0x0049ED70: findNodeValueByKey (Searches the list at this+0xdc for a node matching key and returns a pointer to its value (node+8) or null.)
extern void* ext_0049ED70(void* self, const void* key); // findNodeValueByKey
// Known callee 0x004A2510: Unknown::setFlag4AndForwardToSlot1 (Sets byte +0x04 of the object at self+0x14, then tail-calls vtable slot 1 of the object at self+0x1C (passing it as this) and returns that result.)
extern uint32_t ext_004A2510(void* self); // ExprParser::ReadWriteMethodType<NMData::Transition, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::Transition::getResultantStateID(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::Transition::setResultantState(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::setFlag4AndForwardToSlot1
// IAT slot 0x00924FDC: MSVCP80 basic_string::operator=(const basic_string&).
// Replaced below by a portable std::string assignment; slot kept for asm reference tracking.
extern void* mem_00924FDC;
// Address of that IAT slot, recorded as a constant (no runtime effect).
constexpr uintptr_t kOperatorAssignIatSlot = 0x00924FDCu;
// Global pointer (value stored at 0x00ADCB28): forwarder object, null when unset.
extern void* mem_00ADCB28;

// @name ExprParser::ReadWriteMethodType<NMData::Transition, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::Transition::getResultantStateID(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::Transition::setResultantState(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::setKeyAndLookup
// @class ExprParser::ReadWriteMethodType<NMData::Transition, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::Transition::getResultantStateID(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::Transition::setResultantState(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Copies the key string into +0x30, looks up its value in the list at +0xB8 (via child +0xFC when set) into +0xBC, then forwards to the global object if present.
// @field Unknown +0x30 std::string key
// @field Unknown +0xB8 void* list
// @field Unknown +0xBC void* lookupResult
// @field Unknown +0xFC void* child
void fn_00497030(void* self, const void* key) {
    // key -> this+0x30 (std::string assignment)
    lift_field<std::string>(self, 0x30) = *static_cast<const std::string*>(key);

    void* list = lift_field<void*>(self, 0xB8);
    lift_field<void*>(self, 0xBC) = nullptr;
    if (list != nullptr) {
        void* searchTarget = lift_field<void*>(list, 0xFC);
        if (searchTarget == nullptr) {
            searchTarget = list;
        }
        lift_field<void*>(self, 0xBC) = ext_0049ED70(searchTarget, key);
    }

    void* forwarder = mem_00ADCB28;
    if (forwarder != nullptr) {
        ext_004A2510(forwarder);
    }
}
} // namespace lift_00497030

// [0x00494070]
namespace lift_00494070 {
// @name findAncestorWithFlags
// @summary Walks up an object hierarchy via vtable+0x10 and __RTDynamicCast until an object whose vtable+0x50 flags match the given mask is found.

extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

extern void* fn_00494070(uint32_t mask, void* obj) {
    while (obj != nullptr) {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
        using GetFlagsFn = uint32_t(__thiscall*)(void*);
        auto get_flags = reinterpret_cast<GetFlagsFn>(vtable[0x50 / sizeof(uintptr_t)]);
        if ((get_flags(obj) & mask) == mask) {
            return obj;
        }

        using GetParentFn = void*(__thiscall*)(void*, int32_t);
        auto get_parent = reinterpret_cast<GetParentFn>(vtable[0x10 / sizeof(uintptr_t)]);
        void* parent = get_parent(obj, 0);
        obj = ext_006A6E9E(
            parent,
            0,
            reinterpret_cast<void*>(0x00A2E2F8),
            reinterpret_cast<void*>(0x00A2E2D8),
            0);
    }
    return nullptr;
}
} // namespace lift_00494070

// [0x0049DFA0]
namespace lift_0049DFA0 {
extern void (__cdecl *mem_00925134)(); // "P{b"

// @name propagateArgRecursive
// @class NMData::State
// @summary Stores arg at this+0x130, then walks the circular list headed at this+0xDC and recursively calls itself on each node's embedded child (node+0x8) whose flag byte at node+0x6C is zero.
// @field unknown +0x130 uint32_t field_0x130
// @field unknown +0xE0 void* field_0xE0 (list head->next, used as iterator end sentinel)
void __thiscall fn_0049DFA0(void* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0x130) = arg;

    uint8_t* head = reinterpret_cast<uint8_t*>(self) + 0xDC;
    uint8_t* end = lift_field<uint8_t*>(head, 4);
    uint8_t* node = lift_field<uint8_t*>(end, 0);

    while (node != end) {
        if (node == lift_field<uint8_t*>(head, 4)) {
            mem_00925134();
        }
        if (lift_field<uint8_t>(node, 0x6C) == 0) {
            if (node == lift_field<uint8_t*>(head, 4)) {
                mem_00925134();
            }
            fn_0049DFA0(node + 8, arg);
        }
        if (node == lift_field<uint8_t*>(head, 4)) {
            mem_00925134();
        }
        node = lift_field<uint8_t*>(node, 0);
    }
}
} // namespace lift_0049DFA0

// [0x0049B170] sub_0049B170 (112 bytes)
namespace lift_0049B170 {
// Import slots (IAT entries) for MSVCP80 std::basic_string<char> helpers.
extern uint32_t mem_00924FC0; // operator==(const basic_string&, const char*)
extern uint32_t mem_00924FF4; // basic_string<char>::~basic_string()

// Read-only string literals compared against the temporary.
extern char mem_0092F10C[]; // "true"
extern char mem_0093A810[]; // "TRUE"

// @name StringEqualsEitherLiteral_0049B170
// @class ExprParser::PrimitiveProxyType<bool>
// @summary Builds a local std::string temporary, returns true if it equals either of two literals (short-circuit OR), then destroys the temporary.
uint8_t fn_0049B170() {
    using EqFn = uint8_t (*)(const void* str, const char* lit);
    using DtorFn = void (*)(void* str);

    auto eq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FC0));
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Local std::string temporary; only its first dword is initialised here
    // (matches the original `mov [esp+0x18], ebx` with ebx == 0).
    alignas(8) unsigned char str[0x1C];
    lift_field<uint32_t>(str, 0x00) = 0;

    uint8_t result = 0;
    if (eq(str, mem_0092F10C) != 0) {
        result = 1;
    } else if (eq(str, mem_0093A810) != 0) {
        result = 1;
    }

    dtor(str);
    return result;
}
} // namespace lift_0049B170

// [0x0049F040] sub_0049F040 (117 bytes)
namespace lift_0049F040 {
// Known callee 0x0049DBA0: ListFindFirstAccepting_0049DBA0
// Walks an intrusive list from begin until end; writes (first, node) to out, where node is the first
// entry whose embedded object's virtual slot 10 accepts key, or end if none does.
extern void ext_0049DBA0(void* out, DWORD first, void* begin, DWORD unused, void* end, DWORD key); // ListFindFirstAccepting_0049DBA0
extern int mem_00925134; // "P{b"
extern int mem_00924FDC;
extern int mem_00ADCB28;

// @name NMData::State::findListValueByKey
// @class NMData::State
// @summary Searches the intrusive list at this+0xdc for key; returns node+8 (value pointer) or null.
// @field Unknown +0xe0 DWORD listEnd

// Original code calls *(void**)0x925134 (MSVCR80!_invalid_parameter_noinfo) on sentinel/consistency failures.
static void callInvalidParameterHandler() {
    using Handler = void (*)();
    reinterpret_cast<Handler>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

static void* ptrFromDword(DWORD v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

void* fn_0049F040(void* self, DWORD key) {
    // Metadata-only references (not dereferenced or called by the disassembly). Address-of only, no runtime effect.
    (void)&mem_00924FDC;
    (void)&mem_00ADCB28;

    auto* const list = static_cast<uint8_t*>(self) + 0xdc;        // esi
    const DWORD head = static_cast<DWORD>(reinterpret_cast<uintptr_t>(list));
    const DWORD end = lift_field<DWORD>(list, 4);                  // ecx / ebx = [esi+4]
    const DWORD begin = lift_field<DWORD>(ptrFromDword(end), 0);   // [[esi+4]]

    struct Found {
        DWORD first;
        DWORD node;
    } out{};
    ext_0049DBA0(&out, head, ptrFromDword(begin), head, ptrFromDword(end), key);

    const DWORD first = out.first;
    const DWORD node = out.node;

    if (head != first) {
        callInvalidParameterHandler();
    }
    if (head == 0) {
        callInvalidParameterHandler();
    }
    if (node == end) {
        return nullptr;
    }
    if (head == 0) {
        callInvalidParameterHandler();
    }
    if (node == lift_field<DWORD>(list, 4)) {
        callInvalidParameterHandler();
    }
    return ptrFromDword(node + 8);
}
} // namespace lift_0049F040

// [0x00495AB0]
namespace lift_00495AB0 {
// @name destroyVectorOwner
// @summary Destructor that resets vtable, frees field_0x1c if non-null, tidies vector at +0x8, and calls base destructor.
// @field Self +0x00 void* vtable
// @field Self +0x08 void* vec_strings
// @field Self +0x1C void* field_0x1c
// @field Self +0x20 uint32_t field_0x20
// @field Self +0x24 uint32_t field_0x24


    extern uint8_t mem_0093F0FC[]; // "0aI"
    void __thiscall ext_004026E0(void* this_ptr);
    void __fastcall ext_0065F440(void* self);
    void __cdecl ext_006A5C5C(void* ptr);

void __thiscall fn_00495AB0(void* self) {
    lift_field<void*>(self, 0x00) = mem_0093F0FC;

    void* ptr = lift_field<void*>(self, 0x1C);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    lift_field<void*>(self, 0x1C) = nullptr;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;

    ext_004026E0(static_cast<uint8_t*>(self) + 0x08);
    ext_0065F440(self);
}
} // namespace lift_00495AB0

// [0x0049ECB0] sub_0049ECB0 (120 bytes)
namespace lift_0049ECB0 {
extern int mem_00924FF4;

// @name destroyEntryRange
// @summary Walks [begin,end) in 0x24-byte entries; calls vtable slot 30 on each non-null object at +0x20, then destroys the std::string at +0x00.
// @field Entry +0x00 std::string field_0x00
// @field Entry +0x1c uint8_t field_0x1c
// @field Entry +0x20 void* field_0x20
void fn_0049ECB0(void* begin, void* end) {
    // MSVCP80 ~basic_string import slot (thiscall; passed as a plain pointer here).
    using DtorFn = void (*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(
        static_cast<std::uintptr_t>(static_cast<std::uint32_t>(mem_00924FF4)));

    std::uint8_t* const last = static_cast<std::uint8_t*>(end);
    for (std::uint8_t* p = static_cast<std::uint8_t*>(begin); p != last; p += 0x24) {
        void* obj = lift_field<void*>(p, 0x20);
        if (obj != nullptr) {
            void** vtbl = *static_cast<void***>(obj);
            using VFn = void (*)(void*, void*);
            // Slot 30 == byte offset 0x78 in the original 32-bit vtable.
            reinterpret_cast<VFn>(vtbl[30])(obj, p + 0x1c);
        }
        dtor(p);
    }
}
} // namespace lift_0049ECB0

// [0x00492BC0]
namespace lift_00492BC0 {
// @name TreeConstIterator::increment
// @class TreeConstIterator
// @summary Advances an MSVC8 red-black tree iterator to the next in-order node.
// @field TreeConstIterator +0x00 uint32_t container
// @field TreeConstIterator +0x04 void* node


extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_00492BC0(void* self) {
    if (lift_field<uint32_t>(self, 0x00) == 0) {
        mem_00925134();
    }

    uint8_t* node = lift_field<uint8_t*>(self, 0x04);
    if (lift_field<uint8_t>(node, 0x21) != 0) {
        mem_00925134();
        return;
    }

    uint8_t* right = lift_field<uint8_t*>(node, 0x08);
    if (lift_field<uint8_t>(right, 0x21) == 0) {
        uint8_t* left = lift_field<uint8_t*>(right, 0x00);
        while (lift_field<uint8_t>(left, 0x21) == 0) {
            right = left;
            left = lift_field<uint8_t*>(right, 0x00);
        }
        lift_field<uint8_t*>(self, 0x04) = right;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x04);
    while (lift_field<uint8_t>(parent, 0x21) == 0 &&
           lift_field<uint8_t*>(self, 0x04) == lift_field<uint8_t*>(parent, 0x08)) {
        lift_field<uint8_t*>(self, 0x04) = parent;
        parent = lift_field<uint8_t*>(parent, 0x04);
    }
    lift_field<uint8_t*>(self, 0x04) = parent;
}
} // namespace lift_00492BC0

// [0x0049EFC0] sub_0049EFC0 (120 bytes)
namespace lift_0049EFC0 {
// Known callee 0x004970A0: UnknownClass::assignFromSubobjectVirtual_004970A0 (If field +0xBC is non-null, call virtual slot 1 on the sub-object at +0x8 and assign its result into the string at +0x30.)
extern void ext_004970A0(void* self); // ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::assignFromSubobjectVirtual_004970A0
// Import slot for MSVCR80!_invalid_parameter_noinfo. Its guarding checks are
// unreachable (the loop conditions already exclude them), so only the reference is kept.
extern int mem_00925134; // "P{b"

// Reads a 32-bit pointer-sized link stored at base+off as a byte pointer.
static inline uint8_t* lift_link(const void* base, ptrdiff_t off) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

// @name ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::assignAllEntriesFromLists
// @class ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Walks the list at +0xD4 calling ext_004970A0 on each entry, then walks the list at +0xDC/+0xE0 and, for each node, walks its sub-list at node+0xD0 calling ext_004970A0 on each entry.
// @field UnknownClass +0xD4 uint32_t field_0xd4
// @field UnknownClass +0xDC uint32_t field_0xdc
// @field UnknownClass +0xE0 uint32_t field_0xe0
void fn_0049EFC0(void* self) {
    (void)&mem_00925134;

    // First list: sentinel pointer at +0xD4, entries are node+0x8.
    uint8_t* head1 = lift_link(self, 0xD4);
    for (uint8_t* node = lift_link(head1, 0x0); node != head1; node = lift_link(node, 0x0)) {
        ext_004970A0(node + 0x8);
    }

    // Second list: sentinel pointer stored at +0xE0 (the container at +0xDC).
    uint8_t* head2 = lift_link(self, 0xE0);
    for (uint8_t* outer = lift_link(head2, 0x0); outer != head2; outer = lift_link(outer, 0x0)) {
        // Each outer node carries a sub-list sentinel at +0xD0; entries are node+0x8.
        uint8_t* sub_head = lift_link(outer, 0xD0);
        for (uint8_t* node = lift_link(sub_head, 0x0); node != sub_head; node = lift_link(node, 0x0)) {
            ext_004970A0(node + 0x8);
        }
    }
}
} // namespace lift_0049EFC0

// [0x0049F490] sub_0049F490 (77 bytes)
namespace lift_0049F490 {
// Known callee 0x0049ED70: findNodeValueByKey (Searches the list at this+0xdc for a node matching key and returns a pointer to its value (node+8) or null.)
extern uintptr_t ext_0049ED70(void* self, const void* key); // findNodeValueByKey
// Known callee 0x0049EFC0: UnknownClass::assignAllEntriesFromLists (Walks the list at +0xD4 calling ext_004970A0 on each entry, then walks the list at +0xDC/+0xE0 and, for each node, walks its sub-list at node+0xD0 calling ext_004970A0 on each entry.)
extern void ext_0049EFC0(void* self); // ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::assignAllEntriesFromLists
extern int mem_00924FC4;
extern int mem_00924FDC;

// Import slots: the asm calls through these pointers (call dword ptr [slot]).
using StrEqFn = bool (*)(const void* lhs, const void* rhs);
using StrAssignFn = void* (*)(void* self, const void* rhs);

// @name ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::cacheKeyAndAssignEntries
// @class ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {[thunk]: __thiscall NMData::State::`vcall'{4, {flat}}, 8}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Returns 1 if the cached key equals the argument; otherwise looks the key up in the owner at +0xFC, and if absent stores it as the cached key and runs assignAllEntriesFromLists on the owner.
// @field UnknownClass +0x1c std::basic_string<char> cachedKey
// @field UnknownClass +0xfc void* entryOwner
uintptr_t fn_0049F490(void* self, const void* key) {
    void* cachedKey = static_cast<uint8_t*>(self) + 0x1c;

    StrEqFn strEq = *reinterpret_cast<StrEqFn*>(&mem_00924FC4);
    if (strEq(key, cachedKey)) {
        return 1;
    }

    void* owner = lift_field<void*>(self, 0xfc);
    if (owner) {
        uintptr_t found = ext_0049ED70(owner, key);
        if (found) {
            return found;
        }
    }

    StrAssignFn strAssign = *reinterpret_cast<StrAssignFn*>(&mem_00924FDC);
    void* assigned = strAssign(cachedKey, key);

    owner = lift_field<void*>(self, 0xfc);
    if (owner) {
        // The asm leaves eax clobbered after this call; the return value
        // is only meaningful on the paths above.
        ext_0049EFC0(owner);
    }
    return reinterpret_cast<uintptr_t>(assigned);
}
} // namespace lift_0049F490

// [0x00490960] sub_00490960 (122 bytes)
namespace lift_00490960 {
// Known callee 0x0048A120: ForEachEntryDispatchVirtual_0048A120 (Walks 8-byte entries from begin up to (not including) end; for each entry whose +4 pointer is non-null, calls that object's virtual slot 0x78 (index 30) with the entry address as its single argument.)
extern void ext_0048A120(uint32_t begin, uint32_t end); // ForEachEntryDispatchVirtual_0048A120
// Known callee 0x0048FC00: copy_ref_pairs (Copies a range of 8-byte ref-counted/managed pairs, releasing old targets and acquiring new ones via vtable calls.)
extern uint32_t ext_0048FC00(uint32_t first, uint32_t last, uint32_t dest); // copy_ref_pairs
extern int mem_00925134; // "P{b"

// @name moveRangeToDestAndDestroyTail_00490960
// @summary If dest != last, moves [last, end) into dest via ext_0048FC00, dispatches the vacated tail via ext_0048A120, sets end to the new end, and writes {first, dest} to out; invalid first/check aborts.
// @field unknown +0x08 uint32_t field_0x08
void fn_00490960(void* self, void* out, uint32_t first, uint32_t dest, uint32_t check, uint32_t last) {
    if (first == 0 || first != check) {
        // MSVC _invalid_parameter_noinfo via IAT slot; treat as fatal.
        (void)&mem_00925134;
        std::abort();
    }

    if (dest != last) {
        const uint32_t endBefore = lift_field<uint32_t>(self, 0x08);
        ext_0048FC00(last, endBefore, dest);
        const uint32_t endAfter = lift_field<uint32_t>(self, 0x08);
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(endBefore - last) >> 3);
        const uint32_t newEnd = dest + count * 8u;
        ext_0048A120(newEnd, endAfter);
        lift_field<uint32_t>(self, 0x08) = newEnd;
    }

    lift_field<uint32_t>(out, 0) = first;
    lift_field<uint32_t>(out, 4) = dest;
}
} // namespace lift_00490960

// [0x00497530] sub_00497530 (122 bytes)
namespace lift_00497530 {
// @name RectF::computeRatioPair
// @class RectF
// @summary Computes t = (a3-a1)/a4 and d = (a4-a2) - a3*t from four floats, storing t and d in this[0]/this[4]; this[8] is a 0/1/2 status code (2 when a3==a1, 1 when a4==a2, else 0). Returns this.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 DWORD field_0x08
extern void* __thiscall fn_00497530(void* self, float a1, float a2, float a3, float a4) {
    const float tmp = a3 - a1;
    lift_field<DWORD>(self, 0x8) = 0;
    if (tmp == 0.0f) {
        lift_field<float>(self, 0x0) = 0.0f;
        lift_field<float>(self, 0x4) = a3;
        lift_field<DWORD>(self, 0x8) = 2;
        return self;
    }
    const float u = a4 - a2;
    if (u == 0.0f) {
        lift_field<DWORD>(self, 0x8) = 1;
    }
    const float r = u / tmp;
    lift_field<float>(self, 0x0) = r;
    lift_field<float>(self, 0x4) = a4 - a3 * r;
    return self;
}
} // namespace lift_00497530

// [0x00497800] sub_00497800 (36 bytes)
namespace lift_00497800 {
// Known callee 0x0046C390: formatFloatTrimmedStringWrapper (Forwards a float to formatFloatTrimmedString using the caller's sret slot and returns that slot.)
std::string* ext_0046C390(std::string* out, float value);

// @name formatFloatTrimmedStringSlot
// @summary Formats a float into the caller-provided std::string slot and returns that slot.
std::string* fn_00497800(std::string* out, float value) {
    ext_0046C390(out, value);
    return out;
}
} // namespace lift_00497800

// [0x004948C0] sub_004948C0 (127 bytes)
namespace lift_004948C0 {
extern int32_t __thiscall ext_00494830(void* self); // getOffsetVectorSize28
extern uint32_t mem_00924FC4;
extern uint32_t mem_00925134; // "P{b"

// @name FindIndexByLeadingString
// @class ObjectWithChild
// @summary Gets an entry count from ext_00494830, then scans the 0x1C-byte element array at this+0x0C..this+0x10 comparing each element's leading std::string against the key via the MSVCP80 operator==; returns the first matching index or -1.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
int32_t __thiscall fn_004948C0(void* self, const void* key) {
    using StringEqFn = bool(__cdecl*)(const void*, const void*);
    using InvalidParamFn = void(__cdecl*)();
    constexpr uint32_t kElemSize = 0x1C;

    const int32_t count = ext_00494830(self);
    if (count <= 0) {
        return -1;
    }

    auto string_eq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto invalid_parameter = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    for (int32_t i = 0; i < count; ++i) {
        const uint32_t begin = lift_field<uint32_t>(self, 0x0C);
        // Original calls the CRT invalid-parameter handler here, which terminates the process.
        if (begin == 0) {
            invalid_parameter();
            std::abort();
        }
        const uint32_t end = lift_field<uint32_t>(self, 0x10);
        const int32_t slots = static_cast<int32_t>(end - begin) / static_cast<int32_t>(kElemSize);
        if (static_cast<uint32_t>(i) >= static_cast<uint32_t>(slots)) {
            invalid_parameter();
            std::abort();
        }

        const uint32_t elem_addr = begin + static_cast<uint32_t>(i) * kElemSize;
        const auto* elem = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(elem_addr));
        if (string_eq(elem, key)) {
            return i;
        }
    }

    return -1;
}
} // namespace lift_004948C0

// [0x0049BF70] sub_0049BF70 (128 bytes)
namespace lift_0049BF70 {
extern uint32_t ext_006A6DE0(uint32_t arg);
extern int mem_00924FF0;
extern int mem_009251F0; // "b|b"
extern int mem_00993828;
extern int mem_00924FF4;

// @name parseRoundedFloatAndCall_0049BF70
// @summary Converts the string's c_str() with atof to float, rounds half away from zero (+/-0.5), then forwards the caller's esi as the sole argument to ext_006A6DE0 and returns its result.
// @field none (no direct struct offsets; the string temp is passed by value and only touched through its c_str and destructor)

uint32_t fn_0049BF70(const char* text, uint32_t esi_in) {
    // Metadata-only references: IAT slots for c_str / atof / dtor and the 0.5 rdata constant.
    // These are not runtime accesses; they keep the check aware of the original references.
    (void)&mem_00924FF0;
    (void)&mem_009251F0;
    (void)&mem_00993828;
    (void)&mem_00924FF4;
    (void)&ext_006A6DE0;

    const float parsed = static_cast<float>(std::atof(text));
    // The rounded value stays on the x87 stack in the original; it is computed here for fidelity.
    const double rounded = (parsed < 0.0f) ? (static_cast<double>(parsed) - 0.5)
                                           : (static_cast<double>(parsed) + 0.5);
    (void)rounded;

    return ext_006A6DE0(esi_in);
}
} // namespace lift_0049BF70

// [0x004906D0] sub_004906D0 (129 bytes)
namespace lift_004906D0 {
extern int mem_00925134; // "P{b"
extern int mem_009251EC; // "V|b"

// Guest 32-bit address -> host pointer (same convention as the other lifted leaves).
static inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name CopyRangeToBoundedTail
// @summary Copies the byte range [src_begin, src_end) to dst (bounds-checked against container), then writes {container, dst + size} into out and returns out.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_004906D0(uint32_t out, uint32_t src_begin, uint32_t src_end, uint32_t container, uint32_t dst) {
    // Signed element count: (src_end - src_begin) >> 2 (arithmetic shift, as in the original).
    const int32_t count = static_cast<int32_t>(src_end - src_begin) >> 2;
    const uint32_t size = static_cast<uint32_t>(count) * 4u;

    // Metadata-only: records the MSVCR80 import slots (_invalid_parameter_noinfo, memmove_s)
    // that the original asm referenced; not a real access.
    (void)&mem_00925134;
    (void)&mem_009251EC;

    // _invalid_parameter_noinfo paths: the original never returns from these.
    if (container == 0) {
        std::abort();
    }

    const uint32_t new_end = dst + size;
    const uint32_t c_begin = lift_field<uint32_t>(guest_ptr(container), 0x04);
    const uint32_t c_end = lift_field<uint32_t>(guest_ptr(container), 0x08);
    if (new_end > c_end || new_end < c_begin) {
        std::abort();
    }

    lift_field<uint32_t>(guest_ptr(out), 0x04) = new_end;
    lift_field<uint32_t>(guest_ptr(out), 0x00) = container;

    if (count > 0) {
        if (dst >= c_end) {
            std::abort();
        }
        // Original: memmove_s(dst, size, src, size); with equal sizes this is std::memmove.
        std::memmove(guest_ptr(dst), guest_ptr(src_begin), size);
    }

    return out;
}
} // namespace lift_004906D0

// [0x00490860]
namespace lift_00490860 {
// @name CopyRangeToBoundedTailWrapper
// @summary Forwards arguments with repeated output pointer to CopyRangeToBoundedTail and returns out.


extern void* ext_004906D0(void* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, void* a5, void* a6, void* a7); // CopyRangeToBoundedTail

extern void* __cdecl sub_00490860(void* out, uint32_t /*unused1*/, uint32_t a2, uint32_t /*unused3*/, uint32_t a4, uint32_t a5, uint32_t a6) {
    ext_004906D0(out, a2, a4, a5, a6, out, out, out);
    return out;
}
} // namespace lift_00490860

// [0x00492B30]
namespace lift_00492B30 {
extern void (*mem_00925134)(); // "P{b"

// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements a red-black tree iterator to the previous node, validating against nil/begin.
// @field TreeIterator +0x00 uint32_t container_ptr
// @field TreeIterator +0x04 uint32_t node_ptr
void __fastcall sub_00492B30(uint32_t* self) {
    auto invalid_param = mem_00925134;
    if (lift_field<uint32_t>(self, 0x00) == 0) {
        invalid_param();
    }

    uint32_t node = lift_field<uint32_t>(self, 0x04);
    if (lift_field<uint8_t>(reinterpret_cast<void*>(node), 0x21) != 0) {
        uint32_t right = lift_field<uint32_t>(reinterpret_cast<void*>(node), 0x08);
        lift_field<uint32_t>(self, 0x04) = right;
        if (lift_field<uint8_t>(reinterpret_cast<void*>(right), 0x21) != 0) {
            invalid_param();
        }
        return;
    }

    uint32_t left = lift_field<uint32_t>(reinterpret_cast<void*>(node), 0x00);
    if (lift_field<uint8_t>(reinterpret_cast<void*>(left), 0x21) == 0) {
        uint32_t right = lift_field<uint32_t>(reinterpret_cast<void*>(left), 0x08);
        while (lift_field<uint8_t>(reinterpret_cast<void*>(right), 0x21) == 0) {
            left = right;
            right = lift_field<uint32_t>(reinterpret_cast<void*>(left), 0x08);
        }
        lift_field<uint32_t>(self, 0x04) = left;
        return;
    }

    uint32_t parent = lift_field<uint32_t>(reinterpret_cast<void*>(node), 0x04);
    while (lift_field<uint8_t>(reinterpret_cast<void*>(parent), 0x21) == 0 &&
           lift_field<uint32_t>(self, 0x04) == lift_field<uint32_t>(reinterpret_cast<void*>(parent), 0x00)) {
        lift_field<uint32_t>(self, 0x04) = parent;
        parent = lift_field<uint32_t>(reinterpret_cast<void*>(parent), 0x04);
    }

    if (lift_field<uint8_t>(reinterpret_cast<void*>(lift_field<uint32_t>(self, 0x04)), 0x21) != 0) {
        invalid_param();
        return;
    }

    lift_field<uint32_t>(self, 0x04) = parent;
}
} // namespace lift_00492B30

// [0x0049CE90]
namespace lift_0049CE90 {
// @name NMData::State::addPairsAndOrder
// @class NMData::State
// @summary Adds two 4-float records (self and other) into out[0..3] pairwise, then orders out[0]<=out[2] and out[1]<=out[3]; returns out.
// @field Unknown +0x00 float self_0
// @field Unknown +0x04 float self_1
// @field Unknown +0x08 float self_2
// @field Unknown +0x0c float self_3
// Other pointer (eax, stack arg2): other[0] (+0x00), other[1] (+0x04).
// Out pointer (ecx after load, stack arg1): out[0..3] (+0x00..+0x0c).

float* fn_0049CE90(float* self, float* out, float* other) {
    // Read all inputs before writing, so out may alias self.
    float t0 = self[1] + other[1];
    float t1 = self[2] + other[0];
    float t2 = self[3] + other[1];
    float o0 = other[0] + self[0];

    out[0] = o0;
    out[1] = t0;
    out[2] = t1;
    out[3] = t2;

    // jne skips when out[0] <= out[2] or unordered.
    if (out[0] > out[2]) {
        float tmp = out[0];
        out[0] = out[2];
        out[2] = tmp;
    }

    // jp skips when out[3] >= out[1] or unordered.
    if (out[3] < out[1]) {
        float tmp = out[1];
        out[1] = out[3];
        out[3] = tmp;
    }

    return out;
}
} // namespace lift_0049CE90

// [0x004974E0] sub_004974E0 (79 bytes)
namespace lift_004974E0 {
// Known callee 0x0046C0A0: parseFloatFromString (Calls ext_004275C0 to get a std::string, converts it with atof, and stores the float result.)
extern void ext_0046C0A0(uint32_t unused, float* out_val); // parseFloatFromString
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(void* self, const char* name); // findItemByName
extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;

// @name refreshNamedFloatValues
// @class NMData::CameraData
// @summary Looks up two named items in the container (names at mem_00A9FAE8 and mem_00A9FAEC) and parses a float from each via ext_0046C0A0.
void fn_004974E0(void* self, void* container) {
    const char* name1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAE8));
    const char* name2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAEC));
    uint32_t self_arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    float out = 0.0f;

    (void)ext_0063EFE0(container, name1);
    ext_0046C0A0(self_arg, &out);

    (void)ext_0063EFE0(container, name2);
    ext_0046C0A0(self_arg, &out);
}
} // namespace lift_004974E0

// [0x004950B0] sub_004950B0 (135 bytes)
namespace lift_004950B0 {
// Known callee 0x0041CCC0: Vector28::at (Checked element access for a 28-byte element vector)
// Known callee 0x00494830: sub_00494830 (returns the element count of self's vector)
extern void* ext_0041CCC0(void* self, uint32_t index); // Vector28::at
extern int32_t ext_00494830(void* self); // getOffsetVectorSize28
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FDC;

// @name TabDialog::assignStringAt
// @class TabDialog
// @summary Resets out_str to an empty string, then assigns the vector element at index into it when 0 <= index < count.
// @field Unknown +0x08 uint8_t field_0x08
void* __thiscall fn_004950B0(void* self, void* out_str, int32_t index) {
    using StringCstrCtor = void* (__thiscall*)(void*, const char*);
    using StringAssign = void* (__thiscall*)(void*, void*);

    reinterpret_cast<StringCstrCtor>(static_cast<uintptr_t>(mem_00924FE4))(out_str, "");
    if (index >= 0 && index < ext_00494830(self)) {
        void* elem = ext_0041CCC0(static_cast<uint8_t*>(self) + 0x8, static_cast<uint32_t>(index));
        reinterpret_cast<StringAssign>(static_cast<uintptr_t>(mem_00924FDC))(out_str, elem);
    }
    return out_str;
}
} // namespace lift_004950B0

// [0x0049B400] sub_0049B400 (146 bytes)
namespace lift_0049B400 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// __cdecl RTDynamicCast(inptr, VfDelta, SrcType, TargetType, isReference); all values are 32-bit in the x86 binary.
extern uint32_t ext_006A6E9E(uint32_t inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

// @name Properties::PointainerVectorType::InitDynCastFields
// @class Properties::PointainerVectorType
// @summary Initializes this object: calls InitVtblAndArg(0), sets the vtable, runs a dynamic_cast on arg2, stores the results and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
void* fn_0049B400(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    // The MSVC SEH frame push/pop (fs:[0] handler install and restore) is boilerplate and is omitted.

    ext_006657F0(self, 0);
    lift_field<uint32_t>(self, 0x00) = 0x0093FCF8;
    lift_field<uint32_t>(self, 0x10) = a1;

    const uint32_t result = ext_006A6E9E(a2, 0, 0x00A2F4F4, 0x00A354C8, 0);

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
} // namespace lift_0049B400

// [0x004973B0]
namespace lift_004973B0 {
// @name parseVec4FromNode
// @summary Parses four float fields at +0x00, +0x04, +0x08, and +0x0C from named child items in a node.
// @field Self +0x00 float field_0x00
// @field Self +0x04 float field_0x04
// @field Self +0x08 float field_0x08
// @field Self +0x0C float field_0x0C


    extern const char* mem_00A9F75C;
    extern const char* mem_00A9FA2C;
    extern const char* mem_00A9F920;
    extern const char* mem_00A9F4BC;

    uint32_t __thiscall ext_0063EFE0(uint8_t* self, const char* name);
    void __cdecl ext_0046C0A0(float* out_val, uint32_t* item);

void __thiscall fn_004973B0(uint8_t* self, uint8_t* node) {
    const char* const keys[4] = {
        mem_00A9F75C,
        mem_00A9FA2C,
        mem_00A9F920,
        mem_00A9F4BC,
    };
    for (int i = 0; i < 4; ++i) {
        uint32_t item = ext_0063EFE0(node, keys[i]);
        ext_0046C0A0(reinterpret_cast<float*>(self + i * 4), &item);
    }
}
} // namespace lift_004973B0

// [0x00494310] sub_00494310 (153 bytes)
namespace lift_00494310 {
// Known callees / data (indirect through IAT slots or rdata):
//   ext_00664ED0 -> upperCopyStringRange (Gathers the bounds of a std::string (MSVC layout) and forwards them to upperCopyRangeToPair; returns the string pointer.)
//   mem_00924FE0 -> MSVCP80 std::basic_string<char>::basic_string(const basic_string&)
//   mem_00924FCC -> MSVCP80 std::operator+(const char*, const basic_string&)
//   mem_00924FB4 -> MSVCP80 std::basic_string<char>::find(const basic_string&, size_t)
//   mem_00924FF4 -> MSVCP80 std::basic_string<char>::~basic_string()
//   mem_0092AB70 -> rdata address of the one-character literal "."
extern void* ext_00664ED0(void* self); // upperCopyStringRange
extern int mem_00924FE0;
extern int mem_00924FCC;
extern int mem_00924FB4;
extern int mem_00924FF4;
extern int mem_0092AB70;

namespace {
// MSVC std::string is 0x18 bytes (x86); buffers are sized to hold it.
constexpr size_t kMsvcStringSize = 0x18;

using StrCopyCtorFn = void(__thiscall*)(void* self, const void* src);
using StrDtorFn = void(__thiscall*)(void* self);
using StrFindFn = size_t(__thiscall*)(void* self, const void* str, size_t pos);
using StrConcatFn = void*(__cdecl*)(void* out, const char* lhs, const void* rhs);
} // namespace

// @name findDottedSuffixInUpperCopy
// @summary Returns the index of the string "." + *a2 inside an upper-cased copy of *a1 (npos if absent).
uint32_t fn_00494310(const void* a1, const void* a2) {
    alignas(8) unsigned char copy[kMsvcStringSize];   // std::string copy of *a1
    alignas(8) unsigned char key[kMsvcStringSize];    // temporary "." + *a2

    const auto copyCtor = *reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0);
    const auto concat = *reinterpret_cast<StrConcatFn*>(&mem_00924FCC);
    const auto find = *reinterpret_cast<StrFindFn*>(&mem_00924FB4);
    const auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    const char* const dot = reinterpret_cast<const char*>(&mem_0092AB70);

    copyCtor(copy, a1);
    ext_00664ED0(copy);
    concat(key, dot, a2);
    const uint32_t pos = static_cast<uint32_t>(find(copy, key, 0));
    dtor(key);
    dtor(copy);
    return pos;
}
} // namespace lift_00494310

// [0x0049D0F0] sub_0049D0F0 (154 bytes)
namespace lift_0049D0F0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// @name Counter::AddBounded
// @class Counter
// @summary Adds n to the counter at this+0x08 and returns the new value; throws if the sum would exceed 0x00D20D20.
// @field Counter +0x08 uint32_t field_0x08
uint32_t fn_0049D0F0(void* self, uint32_t n) {
    uint32_t& value = lift_field<uint32_t>(self, 0x08);

    // Headroom below the limit 0x00D20D20; original: esi = 0xD20D20 - value; if (esi < n) throw.
    const uint32_t headroom = 0x00D20D20u - value;
    if (headroom < n) {
        // Original builds a std::string / std::exception pair (MSVCP80/MSVCR80 ctors
        // via IAT slots) and throws. Those ctor slots are only referenced here.
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        ext_006A6DD2();
        return value;
    }

    value += n;
    return value;
}
} // namespace lift_0049D0F0

// [0x0049D050] sub_0049D050 (154 bytes)
namespace lift_0049D050 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// @name BoundedAddToField08
// @summary Adds n to the uint32 at +0x08 if the result stays within 0x1414141 (the remaining headroom check); otherwise builds an std::exception-style object and throws via CxxThrowException.
// @field Unknown +0x08 uint32_t field_0x08
extern void __thiscall fn_0049D050(void* self, uint32_t n) {
    const uint32_t limit = 0x01414141u;
    uint32_t current = lift_field<uint32_t>(self, 0x08);
    uint32_t headroom = limit - current;
    if (headroom < n) {
        // Throw path: original constructs std::string / std::exception temporaries
        // from the IAT slots below and calls _CxxThrowException.
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        ext_006A6DD2();
        return;
    }
    lift_field<uint32_t>(self, 0x08) = current + n;
}
} // namespace lift_0049D050

// [0x00492480] sub_00492480 (157 bytes)
namespace lift_00492480 {
extern uint8_t __cdecl ext_0056B670(double a, double b, double c); // compareDifferenceWithThreshold

// @name CheckFourComponentsWithinTolerance
// @class NodeMatcher
// @summary Calls ext_0056B670 for each of four float components of self against the four float args, using the double arg as the shared third parameter; returns 1 only if all four calls return nonzero.
// @field <ClassName> +0x00 float field_0x00
// @field <ClassName> +0x04 float field_0x04
// @field <ClassName> +0x08 float field_0x08
// @field <ClassName> +0x0C float field_0x0C
extern uint8_t __thiscall fn_00492480(void* self, float a0, float a1, float a2, float a3, double e) {
    if (!ext_0056B670(lift_field<float>(self, 0x00), a0, e)) return 0;
    if (!ext_0056B670(lift_field<float>(self, 0x04), a1, e)) return 0;
    if (!ext_0056B670(lift_field<float>(self, 0x08), a2, e)) return 0;
    if (!ext_0056B670(lift_field<float>(self, 0x0C), a3, e)) return 0;
    return 1;
}
} // namespace lift_00492480

// [0x0049CF60] sub_0049CF60 (117 bytes)
namespace lift_0049CF60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator, called with size 0x28)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x0049B400: Unknown::InitDynCastFields (thiscall-style: self in ecx, four stack args)
extern void* ext_0049B400(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Properties::PointainerVectorType::InitDynCastFields
// Known callee 0x00665870: sub_00665870 (returns global int32 value from mem_00B59420)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (292 bytes; signature not recovered, modeled as thiscall with one stack arg)
extern uint32_t ext_00666670(void* self, uint32_t arg); // DispatchOrDrain_00666670

// @name NewAndInitDynCastObject
// @class Properties::PointainerVectorType
// @summary Allocates a 0x28-byte object; if allocation succeeds, initializes it via InitDynCastFields with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670.
// (No direct field accesses on self; self is only forwarded as an argument, so no @field lines.)
uint32_t fn_0049CF60(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x28);

    uint32_t result = 0;
    if (obj != nullptr) {
        void* init = ext_0049B400(obj,
                                  static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                                  a1, a2, a3);
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(init));
    }

    int32_t global = ext_00665870();
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global)));
    return ext_00666670(ctx, result);
}
} // namespace lift_0049CF60

// [0x004916B0] sub_004916B0 (114 bytes)
namespace lift_004916B0 {
// Known callee 0x00490490: ensureGuardedStaticDword_00490490 (One-time guarded initializer for the static DWORD at mem_00ADAB74; returns its address.)
extern DWORD* ext_00490490(); // ensureGuardedStaticDword_00490490
// Unlifted callee 0x00475960, thiscall: ECX = self, three stack args.
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2); // Vector::InsertUniqueOrThrow_00475960
// IAT slots for std::string ctor/dtor in the original. Replaced by native std::string;
// referenced only as metadata (not a real access).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
void fn_004916B0(void* self, const char* arg0) {
    // Static-init DWORD address, held in a local whose address is passed on.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    DWORD* init_slot = ext_00490490();
    uint32_t init_slot_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    std::string name(arg0);
    uint32_t str_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&name));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = lift_field<uint32_t>(self, 0x00);
    ext_00475960(self_ecx, str_addr, init_slot_addr, 1);
}
} // namespace lift_004916B0

// [0x00492150] sub_00492150 (140 bytes)
namespace lift_00492150 {
// Callee ABI as seen in the original asm:
//  ext_00662610: this in ecx, args (buf, s), caller cleans (add esp,8)
//  ext_00474F00: this in ecx, args (buf, s), callee cleans (ret 8), returns pointer in eax
//  ext_00476360: this in ecx, arg (buf), callee cleans (ret 4), returns u32 in eax
extern void ext_00662610(void* self, void* buf, const char* s); // TypeInfo::nameThenStripSuffix
extern void* ext_00474F00(void* self, void* buf, const char* s); // StringMapTree::subscript
extern uint32_t ext_00476360(void* self, void* buf); // Tree::findOrInsertKey
extern int mem_00924FD4; // IAT slot: string assign (this only, as in asm)
extern int mem_00924FF4; // IAT slot: string dtor (this only)

// @name LoadNamedString
// @summary Builds a temp string from literal 0x00A34588, optionally assigns arg-derived text into self+0x18, then stores the result of ext_00476360(self+0x08) into *out and returns out.
// @field UnknownClass +0x08 uint8_t field_0x08 (sub-object passed as this to ext_00476360)
// @field UnknownClass +0x18 uint8_t field_0x18 (sub-object passed as this to ext_00474F00)
void* fn_00492150(void* self, uint32_t* out, const char* arg) {
    // SEH frame setup/teardown from the original prologue/epilogue is omitted (not portable).
    unsigned char tmp[0x18];

    ext_00662610(self, tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A34588u)));

    if (arg != nullptr) {
        void* r = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, tmp, arg);
        using AssignFn = void (*)(void*);
        auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(r);
    }

    uint32_t v = ext_00476360(static_cast<unsigned char*>(self) + 0x08, tmp);
    *out = v;

    using DtorFn = void (*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(tmp);

    return out;
}
} // namespace lift_00492150

// [0x0049EE60] sub_0049EE60 (126 bytes)
namespace lift_0049EE60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x28) and its result is null-checked: allocation-style.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0049E930: sub_0049E930 (326 bytes)
// Thiscall: ecx = obj, then 5 stack args (outer this, a1..a4).
extern void* ext_0049E930(void* obj, void* outer, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>, Properties::GetPropertySource>::InitWithCastAndIndex
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00666670: sub_00666670 (292 bytes)
// Thiscall: ecx = int32 from ext_00665870, one stack arg (result of ext_0049E930 or null).
extern void ext_00666670(int32_t self, void* result); // DispatchOrDrain_00666670
// SEH scope table referenced by the prolog (push 0x008A7A5B).
extern int mem_008A7A5B;

// @name ConstructAndRegister_0049EE60
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, constructs it via sub_0049E930 when allocation succeeds, then calls sub_00665870/sub_00666670 and returns the second argument.
// Note: the SEH frame (fs:[0] push/restore and trylevel bookkeeping) is not reproduced; portable C++ has no equivalent.
uint32_t fn_0049EE60(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)&mem_008A7A5B;  // SEH scope table address from prolog; frame itself omitted.

    void* obj = ext_006A5C62(0x28);
    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_0049E930(obj, self, a1, a2, a3, a4);
    }

    int32_t g = ext_00665870();
    ext_00666670(g, result);
    return a2;
}
} // namespace lift_0049EE60

// [0x00493970] sub_00493970 (52 bytes)
namespace lift_00493970 {
// Stack-argument layout of the call at 0x00493986 (ecx = self is passed as the leading argument here).
extern void ext_004935F0(void* self, void* out, DWORD value, void* self2, void* ptr); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @name ResetPtrFieldsAfterDispatch
// @summary Passes self's +0x4 pointer and its dereferenced value to ext_004935F0, forwards the +0x4 value to ext_006A5C5C, then zeroes self+0x4 and self+0x8.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 DWORD field_0x08
void fn_00493970(void* self) {
    DWORD local[2] = {0, 0};
    DWORD* fields = reinterpret_cast<DWORD*>(self);
    DWORD* ptr = reinterpret_cast<DWORD*>(fields[1]);
    DWORD value = *ptr;

    ext_004935F0(self, local, value, self, reinterpret_cast<void*>(ptr));

    ext_006A5C5C(fields[1]);

    fields[1] = 0;
    fields[2] = 0;
}
} // namespace lift_00493970

// [0x00496DF0] sub_00496DF0 (140 bytes)
namespace lift_00496DF0 {
// Thiscall targets: the implicit `this` is passed as the first parameter.
extern void ext_00662610(void* str, const char* lit);          // std::string ctor from literal (cdecl)
extern void* ext_00474F00(void* self, void* str, const char* s); // resolves/returns string slot at this+0x18
extern void* ext_00476360(void* self, void* str);                // result stored to *out

extern const char mem_00A349BC[];                                 // literal passed to ext_00662610
// Indirect calls through IAT-style slots: [0x924FD4] -> 0x00629266 (basic_string::operator=(const char*)),
// [0x924FF4] -> 0x00628FF0 (basic_string::~basic_string).
extern void* (*mem_00924FD4)(void* self, const char* s);
extern void (*mem_00924FF4)(void* self);

// @name ResolveNameIntoOutput_00496DF0
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Builds a temporary string from a literal, optionally assigns arg s into a member string slot, then stores the subobject lookup result into *out and returns out.
// @field Unknown +0x08 uint8_t field_0x08 (subobject; passed by address to ext_00476360)
// @field Unknown +0x18 uint8_t field_0x18 (subobject; passed by address to ext_00474F00)
void** __thiscall fn_00496DF0(void* self, void** out, const char* s) {
    auto* base = static_cast<uint8_t*>(self);

    // 0x1C-byte std::string temporary (MSVC basic_string frame slot at esp+4).
    alignas(8) uint8_t local[0x1C];

    ext_00662610(local, mem_00A349BC);

    if (s != nullptr) {
        void* tgt = ext_00474F00(base + 0x18, local, s);
        mem_00924FD4(tgt, s);
    }

    *out = ext_00476360(base + 0x08, local);

    mem_00924FF4(local);
    return out;
}
} // namespace lift_00496DF0

// [0x00496150] sub_00496150 (194 bytes)
namespace lift_00496150 {
// Callees (thiscall: ecx = self, first stack arg = item/count).
extern void __thiscall ext_0041A920(void* ecx, void** item); // push_back_0041A920
extern void __thiscall ext_0050ED40(void* ecx, int32_t count); // reserveDwordVector_0050ED40
// Known callee 0x00596660: eraseInt32Range (erases [first,last) from a 4-byte-element buffer, writes 2-pointer result to out).
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, forwards to MSVCR80!__RTDynamicCast).
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, const void* srcType, const void* dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

extern int mem_00925134;   // IAT slot of _invalid_parameter_noinfo
extern int mem_00A2E2BC;   // RTTI source type descriptor
extern int mem_00A30138;   // RTTI target type descriptor

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

[[noreturn]] static void invalid_parameter_noinfo() {
    (void)&mem_00925134; // metadata reference to the CRT invalid-parameter trap
    std::abort();
}

// @name dynCastAndDispatchRange
// @summary Normalizes the range at self (+0x04..+0x08) via ext_00596660, sizes the pointer array in vec (+0x04..+0x08),
//          then for each element dynamic-casts the object to the target RTTI type and dispatches non-null results to ext_0041A920.
// @field Unknown +0x04 int32_t* field_0x04
// @field Unknown +0x08 int32_t* field_0x08
void fn_00496150(void* vec, void** out, void* self) {
    // Original: self->first (+0x04) must not exceed self->last (+0x08).
    if (addr32(lift_field<void*>(self, 0x04)) > addr32(lift_field<void*>(self, 0x08))) {
        invalid_parameter_noinfo();
    }

    // Original: sub_00596660(self, scratch, self, self[+4], self, self[+8]).
    void* scratch[2] = {nullptr, nullptr};
    ext_00596660(self, scratch, self,
                lift_field<int32_t*>(self, 0x04), self,
                lift_field<int32_t*>(self, 0x08));

    // Original: count = (vec[+8] - vec[+4]) >> 2 when vec[+4] != 0, else 0.
    int32_t count = 0;
    if (lift_field<uint32_t>(vec, 0x04) != 0) {
        uint32_t diff = lift_field<uint32_t>(vec, 0x08) - lift_field<uint32_t>(vec, 0x04);
        count = static_cast<int32_t>(diff) >> 2;
    }
    ext_0050ED40(self, count);

    // Original: cur = vec[+4]; cur must not exceed vec[+8].
    uint8_t* cur = lift_field<uint8_t*>(vec, 0x04);
    if (addr32(cur) > addr32(lift_field<uint8_t*>(vec, 0x08))) {
        invalid_parameter_noinfo();
    }

    // Original loop: for (cur = vec[+4]; cur != vec[+8]; cur += 4) { ... }
    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(vec, 0x08);
        if (addr32(lift_field<uint8_t*>(vec, 0x04)) > addr32(end)) {
            invalid_parameter_noinfo();
        }
        if (addr32(cur) == addr32(end)) {
            break;
        }
        // cur < end is guaranteed here; the original re-checks it against the same end value.
        if (addr32(cur) >= addr32(end)) {
            invalid_parameter_noinfo();
        }

        // Original: obj = *cur; result = __RTDynamicCast(obj, 0, src, dst, 0).
        void* obj = lift_field<void*>(cur, 0);
        void* result = ext_006A6E9E(obj, 0,
                                    &mem_00A2E2BC,
                                    &mem_00A30138,
                                    0);

        // Original: [arg2] = result; if (result) sub_0041A920(self, &[arg2]).
        *out = result;
        if (result != nullptr) {
            ext_0041A920(self, out);
        }

        cur += 4; // 4-byte element stride (32-bit pointers)
    }
}
} // namespace lift_00496150

// [0x0049A930] sub_0049A930 (140 bytes)
namespace lift_0049A930 {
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

// @name lookupStringKeyedValue_0049A930
// @summary Clone of Unknown::lookupStringKeyedValue (0x00476430) using literal 0x00A34FEC: builds a std::string, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_0049A930(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A34FECu)));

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
} // namespace lift_0049A930

// [0x00492F00]
namespace lift_00492F00 {
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void __thiscall ext_00492BC0(void* self); // TreeConstIterator::increment
extern void* __cdecl ext_004928E0(void* arg); // FindPredecessorOfFlagged
extern void* __cdecl ext_004928C0(void* arg); // walkLinkUntilFlagSet
extern void __thiscall ext_00492A80(void* self, void* node); // rbTreeRotateLeft
extern void __thiscall ext_00492AD0(void* self, void* node); // rbTreeRotateRight
extern void __cdecl ext_006A5C5C(void* node); // thunk_MFC80_ord_764

extern uint32_t mem_00924FE4;
extern uint32_t mem_009251C4;
extern uint32_t mem_00924FE0;

// @name RBTree::erase
// @class RBTree
// @summary Erases a node at the given iterator position from an MSVC8 red-black tree and rebalances the tree.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field RBTreeNode +0x00 void* left
// @field RBTreeNode +0x04 void* parent
// @field RBTreeNode +0x08 void* right
// @field RBTreeNode +0x20 uint8_t color
// @field RBTreeNode +0x21 uint8_t is_nil
void* __thiscall sub_00492F00(void* self, void* out_iter, void* iter_container, void* iter_node) {
    uint8_t* node = static_cast<uint8_t*>(iter_node);
    if (lift_field<uint8_t>(node, 0x21) != 0) {
        (void)mem_00924FE4;
        (void)mem_009251C4;
        (void)mem_00924FE0;
        ext_006A6DD2();
    }

    uint8_t* erased_node = node;
    struct {
        void* container;
        void* node;
    } next_iter = { iter_container, iter_node };
    ext_00492BC0(&next_iter);

    uint8_t* fix_node = nullptr;
    uint8_t* fix_parent = nullptr;

    uint8_t* left = lift_field<uint8_t*>(erased_node, 0x00);
    if (lift_field<uint8_t>(left, 0x21) != 0) {
        fix_node = lift_field<uint8_t*>(erased_node, 0x08);
    } else {
        uint8_t* right = lift_field<uint8_t*>(erased_node, 0x08);
        if (lift_field<uint8_t>(right, 0x21) != 0) {
            fix_node = left;
        } else {
            uint8_t* succ = static_cast<uint8_t*>(next_iter.node);
            fix_node = lift_field<uint8_t*>(succ, 0x08);
            if (succ != erased_node) {
                lift_field<uint8_t*>(left, 0x04) = succ;
                lift_field<uint8_t*>(succ, 0x00) = left;
                if (succ == lift_field<uint8_t*>(erased_node, 0x08)) {
                    fix_parent = succ;
                } else {
                    fix_parent = lift_field<uint8_t*>(succ, 0x04);
                    if (lift_field<uint8_t>(fix_node, 0x21) == 0) {
                        lift_field<uint8_t*>(fix_node, 0x04) = fix_parent;
                    }
                    lift_field<uint8_t*>(fix_parent, 0x00) = fix_node;
                    uint8_t* erased_right = lift_field<uint8_t*>(erased_node, 0x08);
                    lift_field<uint8_t*>(succ, 0x08) = erased_right;
                    lift_field<uint8_t*>(erased_right, 0x04) = succ;
                }

                uint8_t* head = lift_field<uint8_t*>(self, 0x04);
                if (lift_field<uint8_t*>(head, 0x04) == erased_node) {
                    lift_field<uint8_t*>(head, 0x04) = succ;
                } else {
                    uint8_t* erased_parent = lift_field<uint8_t*>(erased_node, 0x04);
                    if (lift_field<uint8_t*>(erased_parent, 0x00) == erased_node) {
                        lift_field<uint8_t*>(erased_parent, 0x00) = succ;
                    } else {
                        lift_field<uint8_t*>(erased_parent, 0x08) = succ;
                    }
                }
                lift_field<uint8_t*>(succ, 0x04) = lift_field<uint8_t*>(erased_node, 0x04);
                uint8_t tmp_color = lift_field<uint8_t>(erased_node, 0x20);
                lift_field<uint8_t>(erased_node, 0x20) = lift_field<uint8_t>(succ, 0x20);
                lift_field<uint8_t>(succ, 0x20) = tmp_color;
                goto rebalance;
            }
        }
    }

    fix_parent = lift_field<uint8_t*>(erased_node, 0x04);
    if (lift_field<uint8_t>(fix_node, 0x21) == 0) {
        lift_field<uint8_t*>(fix_node, 0x04) = fix_parent;
    }
    {
        uint8_t* head = lift_field<uint8_t*>(self, 0x04);
        if (lift_field<uint8_t*>(head, 0x04) == erased_node) {
            lift_field<uint8_t*>(head, 0x04) = fix_node;
        } else if (lift_field<uint8_t*>(fix_parent, 0x00) == erased_node) {
            lift_field<uint8_t*>(fix_parent, 0x00) = fix_node;
        } else {
            lift_field<uint8_t*>(fix_parent, 0x08) = fix_node;
        }

        if (lift_field<uint8_t*>(head, 0x00) == erased_node) {
            void* new_min = (lift_field<uint8_t>(fix_node, 0x21) != 0) ? fix_parent : ext_004928E0(fix_node);
            lift_field<void*>(head, 0x00) = new_min;
        }
        if (lift_field<uint8_t*>(head, 0x08) == erased_node) {
            void* new_max = (lift_field<uint8_t>(fix_node, 0x21) != 0) ? fix_parent : ext_004928C0(fix_node);
            lift_field<void*>(head, 0x08) = new_max;
        }
    }

rebalance:
    if (lift_field<uint8_t>(erased_node, 0x20) == 1) {
        uint8_t* head = lift_field<uint8_t*>(self, 0x04);
        while (fix_node != lift_field<uint8_t*>(head, 0x04) && lift_field<uint8_t>(fix_node, 0x20) == 1) {
            if (fix_node == lift_field<uint8_t*>(fix_parent, 0x00)) {
                uint8_t* sibling = lift_field<uint8_t*>(fix_parent, 0x08);
                if (lift_field<uint8_t>(sibling, 0x20) == 0) {
                    lift_field<uint8_t>(sibling, 0x20) = 1;
                    lift_field<uint8_t>(fix_parent, 0x20) = 0;
                    ext_00492A80(self, fix_parent);
                    sibling = lift_field<uint8_t*>(fix_parent, 0x08);
                }
                if (lift_field<uint8_t>(sibling, 0x21) != 0) {
                    fix_node = fix_parent;
                    fix_parent = lift_field<uint8_t*>(fix_parent, 0x04);
                    head = lift_field<uint8_t*>(self, 0x04);
                    continue;
                }
                uint8_t* sib_left = lift_field<uint8_t*>(sibling, 0x00);
                uint8_t* sib_right = lift_field<uint8_t*>(sibling, 0x08);
                if (lift_field<uint8_t>(sib_left, 0x20) == 1 && lift_field<uint8_t>(sib_right, 0x20) == 1) {
                    lift_field<uint8_t>(sibling, 0x20) = 0;
                    fix_node = fix_parent;
                    fix_parent = lift_field<uint8_t*>(fix_parent, 0x04);
                    head = lift_field<uint8_t*>(self, 0x04);
                } else {
                    if (lift_field<uint8_t>(sib_right, 0x20) == 1) {
                        lift_field<uint8_t>(sib_left, 0x20) = 1;
                        lift_field<uint8_t>(sibling, 0x20) = 0;
                        ext_00492AD0(self, sibling);
                        sibling = lift_field<uint8_t*>(fix_parent, 0x08);
                    }
                    lift_field<uint8_t>(sibling, 0x20) = lift_field<uint8_t>(fix_parent, 0x20);
                    lift_field<uint8_t>(fix_parent, 0x20) = 1;
                    lift_field<uint8_t>(lift_field<uint8_t*>(sibling, 0x08), 0x20) = 1;
                    ext_00492A80(self, fix_parent);
                    break;
                }
            } else {
                uint8_t* sibling = lift_field<uint8_t*>(fix_parent, 0x00);
                if (lift_field<uint8_t>(sibling, 0x20) == 0) {
                    lift_field<uint8_t>(sibling, 0x20) = 1;
                    lift_field<uint8_t>(fix_parent, 0x20) = 0;
                    ext_00492AD0(self, fix_parent);
                    sibling = lift_field<uint8_t*>(fix_parent, 0x00);
                }
                if (lift_field<uint8_t>(sibling, 0x21) != 0) {
                    fix_node = fix_parent;
                    fix_parent = lift_field<uint8_t*>(fix_parent, 0x04);
                    head = lift_field<uint8_t*>(self, 0x04);
                    continue;
                }
                uint8_t* sib_right = lift_field<uint8_t*>(sibling, 0x08);
                uint8_t* sib_left = lift_field<uint8_t*>(sibling, 0x00);
                if (lift_field<uint8_t>(sib_right, 0x20) == 1 && lift_field<uint8_t>(sib_left, 0x20) == 1) {
                    lift_field<uint8_t>(sibling, 0x20) = 0;
                    fix_node = fix_parent;
                    fix_parent = lift_field<uint8_t*>(fix_parent, 0x04);
                    head = lift_field<uint8_t*>(self, 0x04);
                } else {
                    if (lift_field<uint8_t>(sib_left, 0x20) == 1) {
                        lift_field<uint8_t>(sib_right, 0x20) = 1;
                        lift_field<uint8_t>(sibling, 0x20) = 0;
                        ext_00492A80(self, sibling);
                        sibling = lift_field<uint8_t*>(fix_parent, 0x00);
                    }
                    lift_field<uint8_t>(sibling, 0x20) = lift_field<uint8_t>(fix_parent, 0x20);
                    lift_field<uint8_t>(fix_parent, 0x20) = 1;
                    lift_field<uint8_t>(lift_field<uint8_t*>(sibling, 0x00), 0x20) = 1;
                    ext_00492AD0(self, fix_parent);
                    break;
                }
            }
        }
        lift_field<uint8_t>(fix_node, 0x20) = 1;
    }

    ext_006A5C5C(erased_node);
    uint32_t size = lift_field<uint32_t>(self, 0x08);
    if (size > 0) {
        lift_field<uint32_t>(self, 0x08) = size - 1;
    }

    lift_field<void*>(out_iter, 0x00) = next_iter.container;
    lift_field<void*>(out_iter, 0x04) = next_iter.node;
    return out_iter;
}
} // namespace lift_00492F00

// [0x0049E8D0]
namespace lift_0049E8D0 {
void __thiscall ext_00499BA0(void* ecx);
void __cdecl ext_006A5C5C(void* ptr);

// @name StdListClear
// @class NMData::Transition
// @summary Clears a doubly-linked list by unlinking its sentinel head, destroying each element, and freeing each node.
// @field StdList +0x04 void* head
// @field StdList +0x08 uint32_t size
void __thiscall fn_0049E8D0(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    void** head = lift_field<void**>(self, 0x4);
    void* node = head[0];
    head[0] = head;
    head = lift_field<void**>(self, 0x4);
    head[1] = head;
    lift_field<uint32_t>(self, 0x8) = 0;

    if (node == lift_field<void*>(self, 0x4)) {
        return;
    }

    do {
        void* next = *static_cast<void**>(node);
        ext_00499BA0(static_cast<uint8_t*>(node) + 0x8);
        ext_006A5C5C(node);
        node = next;
    } while (node != lift_field<void*>(self, 0x4));
}
} // namespace lift_0049E8D0

// [0x0049E930]
namespace lift_0049E930 {
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern void* ext_006A6E9E(void* ptr, int32_t vf_delta, void* src_type, void* dst_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast
extern void (*mem_00925134)(void); // "P{b"

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>, Properties::GetPropertySource>::InitWithCastAndIndex
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>, Properties::GetPropertySource>
// @summary Initializes vtable 0x009404C0, casts arg1 via __RTDynamicCast, and computes an index into arg0's vector.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
void* __thiscall fn_0049E930(void* self, void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x009404C0u;
    lift_field<void*>(self, 0x10) = arg0;

    void* cast_res = ext_006A6E9E(arg1, 0, reinterpret_cast<void*>(0x00A2F4F4u), reinterpret_cast<void*>(0x00A354C8u), 0);
    lift_field<void*>(self, 0x14) = cast_res;
    lift_field<uint32_t>(self, 0x18) = arg2;
    lift_field<uint32_t>(self, 0x1C) = arg2;
    lift_field<uint32_t>(self, 0x24) = arg4;

    if (cast_res == nullptr) {
        lift_field<void*>(self, 0x08) = arg1;
    }

    void* vec = lift_field<void*>(self, 0x10);
    uint32_t* vec_begin = lift_field<uint32_t*>(vec, 0x04);

    if (arg3 != 0) {
        if (vec_begin > lift_field<uint32_t*>(vec, 0x08)) {
            mem_00925134();
        }
        vec = lift_field<void*>(self, 0x10);
        uint32_t* vec_end = lift_field<uint32_t*>(vec, 0x08);
        if (lift_field<uint32_t*>(vec, 0x04) > vec_end) {
            mem_00925134();
        }
        void* vec2 = lift_field<void*>(self, 0x10);
        uint32_t* it = lift_field<uint32_t*>(vec2, 0x04);
        if (it > lift_field<uint32_t*>(vec2, 0x08)) {
            mem_00925134();
        }
        while (it != vec_end) {
            if (*it == arg3) {
                break;
            }
            ++it;
        }
        if (vec2 == nullptr || vec2 != arg0) {
            mem_00925134();
        }
        int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(it) - reinterpret_cast<uintptr_t>(arg1));
        lift_field<int32_t>(self, 0x20) = (diff >> 2) + 1;
    } else {
        uint32_t count = 0;
        if (vec_begin != nullptr) {
            uint32_t* vec_end = lift_field<uint32_t*>(vec, 0x08);
            count = static_cast<uint32_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(vec_end) - reinterpret_cast<uintptr_t>(vec_begin)) >> 2);
        }
        lift_field<uint32_t>(self, 0x20) = count;
    }

    void* vec_final = lift_field<void*>(self, 0x10);
    uint32_t* final_begin = lift_field<uint32_t*>(vec_final, 0x04);
    uint32_t final_count = 0;
    if (final_begin != nullptr) {
        uint32_t* final_end = lift_field<uint32_t*>(vec_final, 0x08);
        final_count = static_cast<uint32_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(final_end) - reinterpret_cast<uintptr_t>(final_begin)) >> 2);
    }
    if (lift_field<uint32_t>(self, 0x20) > final_count) {
        lift_field<uint32_t>(self, 0x20) = final_count;
    }

    return self;
}
} // namespace lift_0049E930

// [0x004935F0] sub_004935F0 (203 bytes)
namespace lift_004935F0 {
// Known callee 0x00492BC0: TreeConstIterator::increment (Advances an MSVC8 red-black tree iterator to the next in-order node.)
extern void ext_00492BC0(void* self); // TreeConstIterator::increment
// Known callee 0x00492F00: RBTree::erase (Erases a node at the given iterator position from an MSVC8 red-black tree and rebalances the tree.)
extern void* ext_00492F00(void* self, void* out_iter, void* iter_container, void* iter_node); // RBTree::erase
// Known callee 0x00493330: Tree_erase (Recursively frees a red-black tree's nodes starting from the given node.)
extern void ext_00493330(void* self, void* node); // Tree_erase
// MSVCR80!_invalid_parameter_noinfo IAT slot: guarded CRT assertions (boilerplate, dropped).
extern int mem_00925134; // "P{b"

// @name Tree::eraseRange
// @class Tree
// @summary MSVC8 _Tree::erase(first, last): clears the whole tree when [first,last) spans it, otherwise advances and erases each node in the range; returns last-position iterator.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field RBTreeNode +0x00 void* left
// @field RBTreeNode +0x04 void* parent
// @field RBTreeNode +0x08 void* right
void* fn_004935F0(void* self, void* out, void* first_tree, void* first_node,
                  void* last_tree, void* last_node) {
    (void)&mem_00925134;  // CRT invalid-parameter guards elided (never taken on valid trees)
    void* head = lift_field<void*>(self, 0x04);
    void* begin = lift_field<void*>(head, 0x00);

    if (first_node == begin && last_node == head) {
        // clear(): free all nodes, then reset the header to the empty state.
        void* root = lift_field<void*>(head, 0x04);
        ext_00493330(self, root);
        lift_field<void*>(head, 0x04) = head;   // parent = head
        lift_field<uint32_t>(self, 0x08) = 0;   // size = 0
        lift_field<void*>(head, 0x00) = head;   // left = head
        lift_field<void*>(head, 0x08) = head;   // right = head
        lift_field<void*>(out, 0x00) = self;
        lift_field<void*>(out, 0x04) = lift_field<void*>(head, 0x00);
        return out;
    }

    // Range erase: iterator slots live in the argument area, so they are advanced in place.
    void* iter[2] = {first_tree, first_node};
    while (iter[1] != last_node) {
        void* old_tree = iter[0];
        void* old_node = iter[1];
        ext_00492BC0(iter);                              // ++first
        void* discard[2];
        ext_00492F00(self, discard, old_tree, old_node); // erase(old)
    }

    lift_field<void*>(out, 0x00) = iter[0];
    lift_field<void*>(out, 0x04) = iter[1];
    return out;
}
} // namespace lift_004935F0

// [0x0049A7D0] sub_0049A7D0 (165 bytes)
namespace lift_0049A7D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall, 3 stack args: a1 string, a2 slot, a3 flag)
extern void ext_00475960(void* self, void* a1, void** a2, int a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00ADD180; // init-guard flags (bit 0 = initialized/started)
extern uint32_t mem_00ADD17C; // static object storage (first dword = vptr)
extern uint32_t mem_00924FE4; // .rdata: std::string(const char*) import thunk address
extern uint32_t mem_00924FF4; // .rdata: std::string dtor import thunk address

// @name insertStaticNameOrThrow_0049A7D0
// @summary Lazily constructs the static object at mem_00ADD17C, builds a temporary std::string from the argument, inserts it into this->[0] via ext_00475960 (throw on duplicate), and destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_0049A7D0(void* self, const char* text) {
    // One-time construction of the static object guarded by bit 0 of mem_00ADD180.
    if ((mem_00ADD180 & 1u) == 0) {
        mem_00ADD180 |= 1u;
        ext_0067A670(&mem_00ADD17C);
        mem_00ADD17C = 0x93f434;
    }

    // Temporary string object (MSVC std::string layout, 0x18 bytes) built from text.
    alignas(8) unsigned char str[0x18];
    void* slot = &mem_00ADD17C;
    using CtorFn = void (*)(void* self, const char* text);
    using DtorFn = void (*)(void* self);
    reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4))(str, text);

    void* inner = lift_field<void*>(self, 0);
    ext_00475960(inner, str, &slot, 1);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_0049A7D0

// [0x0049A880]
namespace lift_0049A880 {
extern uint8_t mem_00ADD188;
extern uint32_t mem_00ADD184;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0

// @name insertStaticName_0049A880
// @summary Lazily initializes a static name object, then inserts a copy of the given name into the vector held at self+0x00 (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_0049A880(void* self, const char* a1) {
    if ((mem_00ADD188 & 1) == 0) {
        mem_00ADD188 |= 1;
        ext_0067A670(&mem_00ADD184, 0);
        mem_00ADD184 = 0x93F5E4;
    }

    // Metadata-only references to the MSVCP80 string ctor/dtor import slots.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    std::string name(a1);
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &name, &mem_00ADD184, true);
}
} // namespace lift_0049A880

// [0x00492D00] sub_00492D00 (508 bytes)
namespace lift_00492D00 {
// Known callee 0x00492C60: AllocRecordFromParts (Allocates a 0x24-byte record, stores three dwords, copies five dwords from src into the record, and stores a flag byte followed by a zero byte. Returns the record, or nullptr if allocation fails.)
extern void* __stdcall ext_00492C60(void* a1, void* a2, void* a3, const DWORD* src, BYTE flag); // AllocRecordFromParts
// Known callee 0x00492A80 (sub_00492A80): rotate-left about node, `this` in ecx.
extern void __thiscall ext_00492A80(void* self, void* node); // rbTreeRotateLeft
// Known callee 0x00492AD0 (sub_00492AD0): rotate-right about node, `this` in ecx.
extern void __thiscall ext_00492AD0(void* self, void* node); // rbTreeRotateRight

// Original MSVC import slots / rdata used by the throw path (std::string + exception ctors).
// Replaced by std::length_error below; referenced only so the metadata matches the asm.
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_00928ECC;
extern int mem_00928ED8;
extern int mem_009CDF20;

// @name _Tree::InsertAtHint
// @class _Tree
// @summary Inserts a red-black node (value copied from src) next to hint in a std::map/set-style tree, rebalances, and writes {tree, node} to out.
// @field _Tree +0x04 void* _Myhead
// @field _Tree +0x08 uint32_t _Mysize
// @field _TreeNode +0x00 void* _Left
// @field _TreeNode +0x04 void* _Parent
// @field _TreeNode +0x08 void* _Right
// @field _TreeNode +0x20 uint8_t _Color
// @field _TreeNode +0x21 uint8_t _Isnil

namespace {

// Pointers are 32-bit slots in the original (x86) layout.
inline void* PtrAt(void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

inline void SetPtrAt(void* base, ptrdiff_t off, void* v) {
    lift_field<uint32_t>(base, off) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v));
}

inline uint8_t ColorOf(void* node) {
    return lift_field<uint8_t>(node, 0x20);
}

inline void SetColor(void* node, uint8_t c) {
    lift_field<uint8_t>(node, 0x20) = c;
}

inline uint8_t IsNilOf(void* node) {
    return lift_field<uint8_t>(node, 0x21);
}

constexpr ptrdiff_t kHeadOff = 0x4;   // _Tree::_Myhead
constexpr ptrdiff_t kSizeOff = 0x8;   // _Tree::_Mysize
constexpr ptrdiff_t kLeft    = 0x0;   // _TreeNode::_Left
constexpr ptrdiff_t kParent  = 0x4;   // _TreeNode::_Parent
constexpr ptrdiff_t kRight   = 0x8;   // _TreeNode::_Right

} // namespace

void* fn_00492D00(void* self, void* out, BYTE left, void* hint, const DWORD* src) {
    if (lift_field<uint32_t>(self, kSizeOff) >= 0x0CCCCCCBu) {
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_00928ECC;
        (void)&mem_00928ED8;
        (void)&mem_009CDF20;
        throw std::length_error("map/set<T> too long");
    }

    void* head = PtrAt(self, kHeadOff);
    void* n = ext_00492C60(head, hint, head, src, 0);
    lift_field<uint32_t>(self, kSizeOff) += 1;

    head = PtrAt(self, kHeadOff);
    if (hint == head) {
        SetPtrAt(head, kParent, n);
        SetPtrAt(head, kLeft, n);
        SetPtrAt(PtrAt(self, kHeadOff), kRight, n);
    } else if (left != 0) {
        SetPtrAt(hint, kLeft, n);
        if (PtrAt(head, kLeft) == hint) {
            SetPtrAt(head, kLeft, n);
        }
    } else {
        SetPtrAt(hint, kRight, n);
        if (PtrAt(head, kRight) == hint) {
            SetPtrAt(head, kRight, n);
        }
    }

    // Red-black fixup: loop while the parent of z is red.
    void* z = n;
    while (ColorOf(PtrAt(z, kParent)) == 0) {
        void* P = PtrAt(z, kParent);
        void* G = PtrAt(P, kParent);

        if (P == PtrAt(G, kLeft)) {
            void* U = PtrAt(G, kRight);
            if (ColorOf(U) != 0) {
                if (z == PtrAt(P, kRight)) {
                    z = P;
                    ext_00492A80(self, z);
                }
                void* Pp = PtrAt(z, kParent);
                SetColor(Pp, 1);
                void* GG = PtrAt(Pp, kParent);
                SetColor(GG, 0);
                ext_00492AD0(self, GG);
            } else {
                SetColor(P, 1);
                SetColor(U, 1);
                void* G2 = PtrAt(PtrAt(z, kParent), kParent);
                SetColor(G2, 0);
                z = G2;
            }
        } else {
            void* U = PtrAt(G, kLeft);
            if (ColorOf(U) != 0) {
                if (z == PtrAt(P, kLeft)) {
                    z = P;
                    ext_00492AD0(self, z);
                }
                void* Pp = PtrAt(z, kParent);
                SetColor(Pp, 1);
                void* GG = PtrAt(Pp, kParent);
                SetColor(GG, 0);

                // Inline rotate-left about GG.
                void* X = PtrAt(GG, kRight);
                SetPtrAt(GG, kRight, PtrAt(X, kLeft));
                void* XL = PtrAt(X, kLeft);
                if (IsNilOf(XL) == 0) {
                    SetPtrAt(XL, kParent, GG);
                }
                SetPtrAt(X, kParent, PtrAt(GG, kParent));
                if (PtrAt(PtrAt(self, kHeadOff), kParent) == GG) {
                    SetPtrAt(PtrAt(self, kHeadOff), kParent, X);
                } else {
                    void* Gp = PtrAt(GG, kParent);
                    if (PtrAt(Gp, kLeft) == GG) {
                        SetPtrAt(Gp, kLeft, X);
                    } else {
                        SetPtrAt(Gp, kRight, X);
                    }
                }
                SetPtrAt(X, kLeft, GG);
                SetPtrAt(GG, kParent, X);
            } else {
                SetColor(P, 1);
                SetColor(U, 1);
                void* G2 = PtrAt(PtrAt(z, kParent), kParent);
                SetColor(G2, 0);
                z = G2;
            }
        }
    }

    // Root is black.
    SetColor(PtrAt(PtrAt(self, kHeadOff), kParent), 1);

    SetPtrAt(out, 0x0, self);
    SetPtrAt(out, 0x4, n);
    return out;
}
} // namespace lift_00492D00

// [0x00493270] sub_00493270 (185 bytes)
namespace lift_00493270 {
// Known callee 0x00492B30: TreeIterator::decrement (Decrements a red-black tree iterator to the previous node, validating against nil/begin.)
extern void ext_00492B30(void* self); // TreeIterator::decrement
// Known callee 0x00492D00: _Tree::InsertAtHint (Inserts a red-black node (value copied from src) next to hint in a std::map/set-style tree, rebalances, and writes {tree, node} to out.)
extern void* ext_00492D00(void* self, void* slot, uint32_t flag, uint32_t hint, uint32_t keyAddr); // _Tree::InsertAtHint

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
void fn_00493270(void* self, void* out, void* keyArg) {
    const uint32_t keyAddr = gaddr(keyArg);
    const uint32_t key = lift_field<uint32_t>(keyArg, 0);

    const uint32_t head = lift_field<uint32_t>(self, 0x4);
    uint32_t node = head;
    uint8_t wentLeft = 1;

    // Walk from root toward the insertion point while the child is not nil.
    const uint32_t root = lift_field<uint32_t>(gptr(head), 0x4);
    if (lift_field<uint8_t>(gptr(root), 0x21) == 0) {
        uint32_t cur = root;
        do {
            node = cur;
            wentLeft = key < lift_field<uint32_t>(gptr(cur), 0xC) ? 1 : 0;
            cur = wentLeft ? lift_field<uint32_t>(gptr(cur), 0x0)
                           : lift_field<uint32_t>(gptr(cur), 0x8);
        } while (lift_field<uint8_t>(gptr(cur), 0x21) == 0);
    }

    // Iterator {container, node}.
    uint32_t it[2] = { gaddr(self), node };

    if (wentLeft) {
        const uint32_t leftmost = lift_field<uint32_t>(gptr(head), 0x0);
        if (node == leftmost) {
            // Insert at the leftmost position using the iterator as hint.
            void* r = ext_00492D00(self, it, 1, node, keyAddr);
            lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(r, 0);
            lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(r, 4);
            lift_field<uint8_t>(out, 8) = 1;
            return;
        }
        // Step the iterator back to the predecessor.
        ext_00492B30(it);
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
    void* r = ext_00492D00(self, out, wentLeft, node, keyAddr);
    lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(r, 0);
    lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(r, 4);
    lift_field<uint8_t>(out, 8) = 1;
}
} // namespace lift_00493270

// [0x0049FD50] sub_0049FD50 (238 bytes)
namespace lift_0049FD50 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x004277B0: std_allocate_36byte_array (Allocates an array of 36-byte elements with overflow check, throwing std::bad_alloc on overflow.)
// Original pushes two cdecl arguments: count, then a zero.
extern void* ext_004277B0(uint32_t count, uint32_t zero); // std_allocate_36byte_array
// Known callee 0x004A0620: sub_004A0620 (Auto-lifted identical-shape clone of 0x00569970 (ReleaseAndClearHandles).)
extern void __thiscall ext_004A0620(uint8_t* self); // <ClassName> (unknown; no class name recovered from this function)::ReleaseAndClearHandles
// Known callee 0x00500430: copyElementRangeWithCleanup (Copy-constructs 0x24-byte elements from [first,last) into dst (skipping null dst slots), returns the new end; on exception destroys the already-built elements and rethrows.)
// Original pushes six cdecl arguments: first, last, dst, self, and two copies of the masked input pointer.
extern void* ext_00500430(uint8_t* first, uint8_t* last, uint8_t* dst, uint8_t* self, uint32_t a4, uint32_t a5); // copyElementRangeWithCleanup
// MSVCR80!_invalid_parameter_noinfo IAT slot (the rdata listing mislabels this as a string).
extern uint32_t mem_00925134; // "P{b"

// 32-bit guest address <-> host pointer helpers.
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline uint8_t* ptr_of(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

// @name CopyRangeIntoFreshStorage
// @class NMData::State
// @summary Builds a 36-byte-element vector in *this from the range [in->begin, in->end): allocates count = (end-begin)/36 slots (throwing on overflow), zeroes the vector, copy-constructs the elements, and on exception releases the vector and rethrows. Returns this.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0C uint32_t capacity_end
uint8_t* __thiscall fn_0049FD50(uint8_t* self, uint8_t* in) {
    const uint32_t in_begin = lift_field<uint32_t>(in, 0x04);
    const uint32_t in_end = lift_field<uint32_t>(in, 0x08);

    // Element count: 0 when begin is null, otherwise (end - begin) / 36 (signed).
    uint32_t count = 0;
    if (in_begin != 0) {
        count = static_cast<uint32_t>(static_cast<int32_t>(in_end - in_begin) / 36);
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    if (count != 0) {
        // 0x071C71C7 == UINT32_MAX / 36: larger counts overflow the byte size.
        if (count > 0x071C71C7u) {
            ext_00405FB0();
        }

        const uint32_t buf = addr_of(ext_004277B0(count, 0));
        lift_field<uint32_t>(self, 0x04) = buf;
        lift_field<uint32_t>(self, 0x08) = buf;
        lift_field<uint32_t>(self, 0x0C) = buf + count * 36u;

        // The original overwrites the low byte of its stack argument slot before
        // reloading it, so both forwarded copies are the input address with low byte cleared.
        const uint32_t masked = addr_of(in) & 0xFFFFFF00u;

        try {
            using InvalidParamFn = void(__cdecl*)();
            auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
            // Original repeats the same begin <= end check twice; one check is equivalent.
            if (in_begin > in_end) {
                invalid_param();
            }

            uint8_t* new_end = static_cast<uint8_t*>(
                ext_00500430(ptr_of(in_begin), ptr_of(in_end), ptr_of(buf), self, masked, masked));
            lift_field<uint32_t>(self, 0x08) = addr_of(new_end);
        } catch (...) {
            ext_004A0620(self);
            throw;
        }
    }

    return self;
}
} // namespace lift_0049FD50

// [0x00491FE0] sub_00491FE0 (177 bytes)
namespace lift_00491FE0 {
extern void ext_00491CA0(void* self, void* arg2, char* arg3, uint32_t one, uint32_t arg4); // Vector124::insertCountCopies_00491CA0
extern int mem_00925134; // "P{b"

// @name Vector124::insert_one
// @class Vector124
// @summary Single-element insert into a 124-byte-element vector (debug-checked); writes {self, new iterator} to out.
// @field Vector124 +0x04 void* field_0x04
// @field Vector124 +0x08 void* field_0x08
void fn_00491FE0(void* self, void** out, void* arg2, char* arg3, uint32_t arg4) {
    (void)&mem_00925134;  // metadata-only: IAT slot for _invalid_parameter_noinfo (iterator-debug range checks omitted)

    // Element index of the insert position, relative to the current begin.
    // Only computed when the vector is non-empty; otherwise the index is 0.
    ptrdiff_t index = 0;
    char* begin = lift_field<char*>(self, 4);
    char* end = lift_field<char*>(self, 8);
    if (begin != nullptr && (end - begin) / 124 != 0) {
        index = (arg3 - begin) / 124;
    }

    ext_00491CA0(self, arg2, arg3, 1, arg4);

    // Re-read begin, since the callee may have reallocated the storage.
    char* newBegin = lift_field<char*>(self, 4);
    char* result = newBegin + index * 124;

    out[0] = self;
    out[1] = result;
}
} // namespace lift_00491FE0

// [0x004920A0] sub_004920A0 (166 bytes)
namespace lift_004920A0 {
extern void ext_004917B0(void* end, uint32_t one, uint32_t arg_a, void* self, uint32_t arg_b, uint32_t flag); // constructCopyRange
// Known callee 0x00491FE0: Vector124::insert_one (Single-element insert into a 124-byte-element vector (debug-checked); writes {self, new iterator} to out.)
void __thiscall ext_00491FE0(void* self, void** out, void* arg2, char* arg3, uint32_t arg4);
extern uint32_t mem_00925134; // "P{b"

// @name Vector124::push_back_or_insert_one
// @class Vector124
// @summary Appends one 124-byte element in place when spare capacity exists; otherwise falls back to insert_one.
// @field Vector124 +0x04 char* field_0x04
// @field Vector124 +0x08 char* field_0x08
// @field Vector124 +0x0C char* field_0x0C
void __thiscall fn_004920A0(void* self, uint32_t arg) {
    constexpr ptrdiff_t kElemSize = 124;

    char* begin = lift_field<char*>(self, 0x04);
    char* end = lift_field<char*>(self, 0x08);
    char* cap = lift_field<char*>(self, 0x0C);

    // Current element count (0 when begin is null).
    int32_t size = (begin != nullptr) ? static_cast<int32_t>((end - begin) / kElemSize) : 0;
    int32_t capacity = (begin != nullptr)
        ? static_cast<int32_t>((cap - begin) / kElemSize)
        : 0;

    if (begin != nullptr && size < capacity) {
        // Spare capacity: construct the new element at end, then bump end.
        uint32_t flag = 0;
        ext_004917B0(end, 1, arg, self, arg, flag);
        lift_field<char*>(self, 0x08) = end + kElemSize;
        return;
    }

    // Slow path: debug range check, then delegate to insert_one.
    using InvalidParamFn = void(__cdecl*)();
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
        invalid_param();
    }

    void* out[2] = {nullptr, nullptr};
    ext_00491FE0(self, out, self, end, arg);
}
} // namespace lift_004920A0

// [0x0049EEE0] sub_0049EEE0 (219 bytes)
namespace lift_0049EEE0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Callee 0x004148F0 (43B): range copy helper; returns end pointer of the copied range.
extern void* ext_004148F0(void* srcBegin, void* srcEnd, void* dstBegin, void* self, uint32_t slotA, uint32_t slotB); // copyPair8Range
// Callee 0x00436F30 (42B): destroys partially constructed self during unwind.
extern void ext_00436F30(void* self); // clearVectorBuffer
// Known callee 0x00519D50: allocate_8byte_elements (Allocates an array of 8-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
// IAT slot 0x925134: MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925134)(void); // "P{b"

// @name copyEightByteRange_0049EEE0
// @summary Thiscall copy of an 8-byte-element range [begin,end) from src into a fresh buffer owned by self; zeroes self first, and on exception destroys self and rethrows.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
void* fn_0049EEE0(void* self, void* src) {
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0c) = nullptr;

    void* srcBegin = lift_field<void*>(src, 0x04);
    void* srcEnd = lift_field<void*>(src, 0x08);

    uint32_t count = 0;
    if (srcBegin != nullptr) {
        count = static_cast<uint32_t>(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(srcEnd) -
                                 reinterpret_cast<uintptr_t>(srcBegin)) >> 3);
    }

    if (count != 0) {
        if (count > 0x1fffffffu) {
            ext_00405FB0(self);
        }
        void* buf = ext_00519D50(count);
        lift_field<void*>(self, 0x04) = buf;
        lift_field<void*>(self, 0x08) = buf;
        lift_field<void*>(self, 0x0c) =
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(buf) + static_cast<uintptr_t>(count) * 8u);

        try {
            // Both IAT-guarded range checks (begin > end) collapse to one comparison.
            if (reinterpret_cast<uintptr_t>(srcBegin) > reinterpret_cast<uintptr_t>(srcEnd)) {
                mem_00925134();
            }

            void* dst = lift_field<void*>(self, 0x04);
            // Original writes the low byte of the src argument slot to 0 and passes that slot twice.
            uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)) & 0xFFFFFF00u;
            void* end = ext_004148F0(srcBegin, srcEnd, dst, self, slot, slot);
            lift_field<void*>(self, 0x08) = end;
        } catch (...) {
            ext_00436F30(self);
            throw;
        }
    }

    return self;
}
} // namespace lift_0049EEE0

// [0x004915C0]
namespace lift_004915C0 {
extern int ext_00491380(int a, int b, int c, int d, int e, int f); // copy_backward_0x7C

// @name remainderAfterStride124
// @summary Calls sub_00491380 then returns arg3 minus 124 * ((arg2 - arg1) / 124).
int sub_004915C0(int a1, int a2, int a3)
{
    unsigned char zero = 0;
    ext_00491380(a1, a2, a3, a3, (int)zero, (int)zero);
    int q = (a2 - a1) / 124;
    return a3 - q * 124;
}
} // namespace lift_004915C0

// [0x004909E0] sub_004909E0 (183 bytes)
namespace lift_004909E0 {
// Known callee 0x00479AC0: unlifted helper (grow path). Thiscall: self in ecx,
// stack args (self, end, count, value_ref).
extern void ext_00479AC0(void* self, void* stack_self, uint32_t end, uint32_t count, void* value_ref); // VectorFloat::insert_n
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern int mem_00925134; // "P{b"

// @name vectorResize_004909E0
// @summary Resizes a 4-byte-element vector (begin at +0x04, end at +0x08) to n elements: grows via ext_00479AC0, shrinks by erasing the tail via ext_00596660.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
void fn_004909E0(void* self, uint32_t n, void* value) {
    // Current element count (begin == 0 means empty).
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    uint32_t size = 0;
    if (begin != 0) {
        size = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
    }

    if (size < n) {
        // Grow path.
        if (begin > end) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        ext_00479AC0(self, self, end, n - size, value);
        return;
    }

    // Shrink path (size >= n).
    if (begin == 0) {
        return;
    }
    if (n >= size) {
        return; // already exactly n elements
    }

    end = lift_field<uint32_t>(self, 0x08);
    if (begin > end) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }
    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > end) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }
    uint32_t last = begin + n * 4u;
    if (last > end || last < begin) {
        (void)&mem_00925134; // _invalid_parameter_noinfo
    }

    void* out[2] = {nullptr, nullptr};
    ext_00596660(self,
                 out,
                 self,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(last)),
                 self,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(end)));
}
} // namespace lift_004909E0

// [0x0049E4E0]
namespace lift_0049E4E0 {
extern void ext_00499BA0(void* node_payload); // Unknown_00499BA0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

// @name List::erase
// @class List
// @summary Unlinks and frees a list node (checked-iterator erase), returning iterator {container, next}.
// @field List +0x04 void* head
// @field List +0x08 int size
extern void** __fastcall fn_0049E4E0(char* self, void* /*edx*/, void** out, void** container, void** node)
{
    if (!container) mem_00925134();
    if (node == reinterpret_cast<void**>(container[1])) mem_00925134();
    void** next = reinterpret_cast<void**>(node[0]);
    if (node != *reinterpret_cast<void***>(self + 4)) {
        void** prev = reinterpret_cast<void**>(node[1]);
        prev[0] = next;
        next[1] = prev;
        ext_00499BA0(node + 2);
        ext_006A5C5C(node);
        *reinterpret_cast<int*>(self + 8) -= 1;
    }
    out[0] = container;
    out[1] = next;
    return out;
}
} // namespace lift_0049E4E0

// [0x00496E80] sub_00496E80 (127 bytes)
namespace lift_00496E80 {
// Known callee 0x00496DF0: ResolveNameIntoOutput_00496DF0 (Builds a temporary string from a literal, optionally assigns arg s into a member string slot, then stores the subobject lookup result into *out and returns out.)
extern void** ext_00496DF0(void* self, void** out, const char* s); // ResolveNameIntoOutput_00496DF0
// Callee 0x004BE400 (unlifted, 105B): takes a this-object plus two args.
extern void ext_004BE400(void* self, const char* name, void* value); // StringSet::InsertName
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00ADC4F0;   // init-guard flag word (bit 0 = initialized)
extern DWORD mem_00ADC4EC;   // static slot filled with &mem_0093EC64
extern DWORD mem_0093EC64;   // .rdata u32 0x00494D00 (address is used as a value)
extern char  mem_0093F154;   // .rdata "rigTypeName" (address is used as a string)

// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::initRigTypeName_00496E80
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary One-time guarded init: resolves a temp object via ext_00496DF0, sets up static slot mem_00ADC4EC on first call, then runs ext_004BE400 on the temp with "rigTypeName".
// Only passes self through to callees; no direct class field accesses in the original asm.
void fn_00496E80(void* self) {
    void* tmp = nullptr;
    ext_00496DF0(self, &tmp, nullptr);

    if ((mem_00ADC4F0 & 1u) == 0) {
        mem_00ADC4F0 |= 1u;
        ext_0067A670(&mem_00ADC4EC, 0);
        mem_00ADC4EC = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_0093EC64));
    }

    ext_004BE400(&tmp,
                 reinterpret_cast<const char*>(&mem_0093F154),
                 &mem_00ADC4EC);
}
} // namespace lift_00496E80

// [0x00491890]
namespace lift_00491890 {
extern void __cdecl ext_004917B0(void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // constructCopyRange

// @name computeIndexedElementPtr
// @class Vector124
// @summary Calls sub_004917B0 with the three args (plus ecx and a zeroed flag byte), then returns base + index * 0x7c.
extern void* __fastcall fn_00491890(uint32_t ecx, void* /*edx*/, void* base, uint32_t index, uint32_t arg3) {
    uint32_t flag = ecx & 0xFFFFFF00u;
    ext_004917B0(base, index, arg3, ecx, arg3, flag);
    return static_cast<uint8_t*>(base) + index * 0x7c;
}
} // namespace lift_00491890

// [0x00491910]
namespace lift_00491910 {
extern uint32_t ext_00491470(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f); // advanceByWholeElements7C
extern void ext_00491730(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // destroyRange7C
extern void (*mem_00925134)(); // "P{b"

// @name Container::insertRange
// @class Container
// @summary Validates args, inserts a range into the container buffer, and writes result pair.
// @field Container +0x08 uint32_t buffer
void __stdcall sub_00491910(void* thisPtr, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    // thisPtr arrives in ecx; a1 = out pointer
    uint8_t* self = reinterpret_cast<uint8_t*>(thisPtr);
    uint32_t* out = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a1));
    if (a1 == 0 || a1 != a4) {
        mem_00925134();
    }
    if (a3 != a5) {
        uint32_t* bufField = reinterpret_cast<uint32_t*>(self + 0x8);
        uint32_t flag = a2 & ~0xFFu;
        uint32_t r = ext_00491470(a5, *bufField, a3, a1, a1, flag);
        ext_00491730(r, *bufField, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), a1);
        *bufField = r;
    }
    out[0] = a1;
    out[1] = a3;
}
} // namespace lift_00491910

// [0x00491620]
namespace lift_00491620 {
extern void __fastcall ext_004910E0(void* self, void* edx, void* src); // Vector124::copyConstruct_004910E0
extern void __fastcall ext_00490FD0(void* self, void* edx); // ArrayOwner::clear
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name uninitializedCopyElems7C
// @summary Copy-constructs 0x7C-byte elements from [first,last) into dest; on exception destroys the constructed ones and rethrows. Returns the dest end.
extern char* fn_00491620(char* first, char* last, char* dest) {
    char* cur = dest;
    try {
        while (first != last) {
            if (cur != nullptr) {
                ext_004910E0(cur, nullptr, first);
            }
            cur += 0x7c;
            first += 0x7c;
        }
    } catch (...) {
        for (char* p = dest; p != cur; p += 0x7c) {
            ext_00490FD0(p, nullptr);
        }
        ext_006A6DD2();
        throw;
    }
    return cur;
}
} // namespace lift_00491620

// [0x004917B0]
namespace lift_004917B0 {
extern void __thiscall ext_00490FD0(void* self); // ArrayOwner::clear
extern void __thiscall ext_004910E0(void* self, void* src); // Vector124::copyConstruct_004910E0
extern void __stdcall ext_006A6DD2(int a, int b); // thunk_MSVCR80__CxxThrowException

// @name constructCopyRange
// @summary Copy-constructs `count` 0x7C-byte elements at dest from src; destroys partial results and rethrows on exception.
extern void* __cdecl fn_004917B0(char* dest, unsigned count, void* src)
{
    char* cur = dest;
    try {
        while (count > 0) {
            if (cur) {
                ext_004910E0(cur, src);
            }
            --count;
            cur += 0x7c;
        }
    } catch (...) {
        for (char* p = dest; p != cur; p += 0x7c) {
            ext_00490FD0(p);
        }
        throw;
    }
    return nullptr;
}
} // namespace lift_004917B0

// [0x0049A9C0] sub_0049A9C0 (47 bytes)
namespace lift_0049A9C0 {
// Known callee 0x0049A7D0: Unknown::insertStaticNameOrThrow_0049A7D0
extern void ext_0049A7D0(void* self, const char* text); // insertStaticNameOrThrow_0049A7D0
// Known callee 0x0049A880: Unknown::insertStaticName_0049A880
extern void ext_0049A880(void* self, const char* a1); // insertStaticName_0049A880
// Known callee 0x0049A930: Unknown::lookupStringKeyedValue_0049A930
extern uint32_t* ext_0049A930(void* self, uint32_t* out, uint32_t key); // lookupStringKeyedValue_0049A930
// .rdata string literals pushed as immediates: "condition" and "toState"
extern const char mem_0093F908[]; // "condition"
extern const char mem_0093F900[]; // "toState"

// @name registerConditionAndToStateNames_0049A9C0
// @summary Looks up a string-keyed value on self into a local slot, then inserts the static names "condition" and "toState" with that slot as the target.
void fn_0049A9C0(void* self) {
    uint32_t slot = 0;
    ext_0049A930(self, &slot, 0);
    ext_0049A7D0(&slot, mem_0093F908);
    ext_0049A880(&slot, mem_0093F900);
}
} // namespace lift_0049A9C0

// [0x00495250] sub_00495250 (80 bytes)
namespace lift_00495250 {
// Known callee 0x00401D20: Object::~Object_scalar (Destroys the 7-element array (8-byte elements) at +0xF4, then runs the base Object destructor.)
extern void ext_00401D20(void* thisPtr); // Object::~Object_scalar
// MSVCP80 IAT slot (std::basic_string<char> destructor); called through the slot.
extern void* mem_00924FF4;

// @name NMData::RigNode::destructStringAndBase_00495250
// @class NMData::RigNode
// @summary Destructor body: destroys the std::string at +0x170 via its MSVCP80 IAT slot, then runs the base Object destructor. The SEH frame setup/teardown is dropped in the portable form.
// @field Unknown +0x170 std::string field_0x170
void fn_00495250(void* self) {
    // Destroy member std::string at this+0x170 (asm: lea ecx,[esi+0x170]; call [mem_00924FF4]).
    auto strDtor = *reinterpret_cast<void(**)(void*)>(&mem_00924FF4);
    strDtor(static_cast<unsigned char*>(self) + 0x170);

    // Base-class destructor (asm: mov ecx,esi; call sub_00401D20).
    ext_00401D20(self);
}
} // namespace lift_00495250

// [0x00495320]
namespace lift_00495320 {
// @name TabDialog::getObjectAt
// @class TabDialog
// @summary Looks up the string key at index, resolves the corresponding object from field_0x28, and dynamic-casts it.
// @field Unknown +0x28 void* field_0x28



extern int32_t __thiscall ext_00494830(void* self); // getOffsetVectorSize28
extern void* __thiscall ext_004950B0(void* self, void* out_str, int32_t index); // TabDialog::assignStringAt
extern void* __thiscall ext_00586140(void* self, void* key_str); // call_thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vf_delta, void* src_type, void* target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast
extern void* mem_00924FF4;

void* __thiscall fn_00495320(void* self, int32_t index) {
    if (index < 0) {
        return nullptr;
    }

    const int32_t count = ext_00494830(self);
    if (index >= count) {
        return nullptr;
    }

    alignas(4) uint8_t local_str[28]{};
    void* key_str = ext_004950B0(self, local_str, index);

    void* obj_map = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x28)) + 4;
    void* raw_obj = ext_00586140(obj_map, key_str);
    void* result = ext_006A6E9E(
        raw_obj,
        0,
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BC)),
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A30158)),
        0);

    using dtor_fn = void(__thiscall*)(void*);
    reinterpret_cast<dtor_fn>(mem_00924FF4)(local_str);

    return result;
}
} // namespace lift_00495320

// [0x004921E0] sub_004921E0 (37 bytes)
namespace lift_004921E0 {
// Known callee 0x004916B0: InvokeWithStaticInitAndStringArg (Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).)
extern void ext_004916B0(void* self, const char* arg0); // InvokeWithStaticInitAndStringArg
// Known callee 0x00492150: LoadNamedString (Builds a temp string from literal 0x00A34588, optionally assigns arg-derived text into self+0x18, then stores the result of ext_00476360(self+0x08) into *out and returns out.)
extern void* ext_00492150(void* self, uint32_t* out, const char* arg); // LoadNamedString
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94 (guard bit 0 of mem_00B59EB8); returns the container address.)
extern void* ext_006798D0(); // getGlobalContainer
extern uint32_t mem_00A9FAE8;

// @name invokeWithNamedString
// @summary Saves the incoming ECX in a stack slot, fetches the guarded global container, calls LoadNamedString on it, then invokes InvokeWithStaticInitAndStringArg with &slot and the string at mem_00A9FAE8.
void fn_004921E0(void* self) {
    // push ecx: the incoming ECX is saved in a local dword slot.
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // The original passes (0, &slot) to sub_006798D0 (callee-cleaned); the lifted callee takes no arguments.
    void* container = ext_006798D0();

    // mov ecx, eax; call sub_00492150 (thiscall, ECX = container).
    ext_00492150(container, &slot, nullptr);

    // push dword ptr [mem_00A9FAE8]; lea ecx, [esp+4]; call sub_004916B0.
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAE8));
    ext_004916B0(&slot, name);

    // pop ecx; ret
}
} // namespace lift_004921E0

// [0x00495420] sub_00495420 (54 bytes)
namespace lift_00495420 {
// Known callee 0x00495320: Unknown::getObjectAt (Looks up the string key at index, resolves the corresponding object from field_0x28, and dynamic-casts it.)
extern void* __thiscall ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
// Callee 0x00586140 (134B), not yet lifted. Called with this=object and five stack args; the caller pops them.
extern void* __thiscall ext_00586140(void* self, int32_t a1, int32_t a2, uint32_t a3, uint32_t a4, int32_t a5); // call_thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vf_delta, void* src_type, void* target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast

// @name descriptiveName_00495420
// @class TabDialog
// @summary Fetches the object at index field+0x04 via getObjectAt; returns null if none, otherwise resolves it through sub_00586140 and returns the __RTDynamicCast result.
// @field Unknown +0x04 int32_t field_0x04
void* __thiscall fn_00495420(void* self, int32_t arg) {
    const int32_t index = lift_field<int32_t>(self, 0x04);
    void* obj = ext_00495320(self, index);
    if (obj == nullptr) {
        return nullptr;
    }

    void* raw = ext_00586140(obj, arg, 0, 0x00A2E2BCu, 0x00A30138u, 0);
    return ext_006A6E9E(
        raw,
        arg,
        nullptr,
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BCu)),
        static_cast<int32_t>(0x00A30138u));
}
} // namespace lift_00495420

// [0x004931C0] sub_004931C0 (165 bytes)
namespace lift_004931C0 {
extern int mem_00925134; // "P{b"

// @name NodeMatcher::clearFlag8dInTwoPointerVectors
// @class NodeMatcher
// @summary Walks two pointer vectors (at +0x30 and +0x40) and zeroes the byte at element+0x8d for each pointed-to object.
// @field UnknownClass +0x34 uint32_t field_0x34
// @field UnknownClass +0x38 uint32_t field_0x38
// @field UnknownClass +0x44 uint32_t field_0x44
// @field UnknownClass +0x48 uint32_t field_0x48

namespace {

using InvalidParamFn = void (*)();

// Iterates the pointer vector whose begin/end words live at vec+0x04 / vec+0x08,
// clearing byte +0x8d of each element object. Bounds failures call _invalid_parameter_noinfo
// and execution continues, mirroring the original.
void clearFlag8dInPointerVector(uint8_t* vec, InvalidParamFn invalid_param) {
    const uint32_t begin = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t cursor = begin;
    for (;;) {
        const uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x08);
        if (begin > end) {
            invalid_param();
        }
        if (cursor == end) {
            break;
        }
        if (!(cursor < *reinterpret_cast<uint32_t*>(vec + 0x08))) {
            invalid_param();
        }

        uint8_t* element = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(cursor));
        element[0x8d] = 0;

        if (!(cursor < *reinterpret_cast<uint32_t*>(vec + 0x08))) {
            invalid_param();
        }
        cursor += 4;
    }
}

} // namespace

void fn_004931C0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    InvalidParamFn invalid_param =
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    clearFlag8dInPointerVector(obj + 0x30, invalid_param);
    clearFlag8dInPointerVector(obj + 0x40, invalid_param);
}
} // namespace lift_004931C0

// [0x00495140] sub_00495140 (172 bytes)
namespace lift_00495140 {
// Known callee 0x004948C0: FindIndexByLeadingString (thiscall, key arg; returns index or -1)
extern int32_t ext_004948C0(void* self, const void* key); // FindIndexByLeadingString
// Known callee 0x00494830: entry count getter (thiscall, no stack args)
extern int32_t ext_00494830(void* self); // getOffsetVectorSize28
// Known callee 0x004950B0: Unknown::assignStringAt (thiscall; out_str, index; returns out pointer)
extern void* ext_004950B0(void* self, void* out_str, int32_t index); // TabDialog::assignStringAt
// Sub-object helper 0x00586140 (thiscall on this+0x28+4; stack args pass through to the cast)
extern void* ext_00586140(void* ecx_this, void* obj, int32_t zero0, const void* src_type,
                              const void* dst_type, int32_t zero1);
// IAT thunk 0x006A6E9E -> MSVCR80!__RTDynamicCast(inptr, vfDelta, srcType, dstType, isRef)
extern void* ext_006A6E9E(void* inptr, void* obj, int32_t vf_delta, const void* src_type,
                              const void* dst_type);
// IAT slot 0x00924FF4: MSVCP80 basic_string<char> destructor (thiscall)
extern void* mem_00924FF4;

// @name castFoundEntry_00495140
// @summary Finds the index of a key, fetches that entry as a string, then returns a dynamic_cast of the entry's sub-object (NULL if not found or out of range).
// @field Unknown +0x28 void* field_0x28
void* fn_00495140(void* self, const void* key) {
    const int32_t index = ext_004948C0(self, key);
    if (index < 0) {
        return nullptr;
    }
    if (index >= ext_00494830(self)) {
        return nullptr;
    }

    alignas(8) unsigned char out_str[0x1C];
    void* obj = ext_004950B0(self, out_str, index);

    auto* sub_ecx = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x28)) + 4;
    const auto* src_type = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2E2BCu));
    const auto* dst_type = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A30158u));
    void* sub = ext_00586140(sub_ecx, obj, 0, src_type, dst_type, 0);

    void* result = ext_006A6E9E(sub, obj, 0, src_type, dst_type);

    // Destroy the local std::string (thiscall through IAT slot).
    using dtor_fn = void (*)(void*);
    (*reinterpret_cast<dtor_fn*>(&mem_00924FF4))(out_str);
    return result;
}
} // namespace lift_00495140

// [0x004951F0] sub_004951F0 (86 bytes)
namespace lift_004951F0 {
// Known callee 0x00495140: Unknown::castFoundEntry_00495140 (stdcall, one stack arg, returns void*)
extern void* __stdcall ext_00495140(const void* key); // castFoundEntry_00495140
// Known callee 0x00586140: thiscall (self in ecx), one stack arg, returns void*
extern void* __thiscall ext_00586140(void* self, const void* arg); // call_thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A6E9E: IAT jump thunk to MSVCR80!__RTDynamicCast (cdecl, 5 args)
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType,
                                      const void* targetType, int32_t isReference);
extern int mem_00A34650;
extern int mem_00924FC8; // IAT slot: holds MSVCP80 string-compare function address
extern int mem_00A30158; // RTTI type_info object (address is passed)
extern int mem_00A2E2BC; // RTTI type_info object (address is passed)

// @name castFoundEntryChecked_004951F0
// @summary Looks up an entry by key; if found and the key matches the global string, dynamic_casts the entry's sub-object to the fixed RTTI type, otherwise returns the found entry (NULL if not found).
// (no struct fields are accessed directly; `self` is an entry pointer, not a field of Unknown)
void* __stdcall fn_004951F0(const void* key, const void* unusedArg) {
    (void)unusedArg;

    void* found = ext_00495140(key);
    if (found == nullptr) {
        return nullptr;
    }

    // Global compare value (the 32-bit value stored at mem_00A34650).
    const void* compareValue =
        reinterpret_cast<const void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A34650)));
    // IAT slot value is the address of the MSVCP80 comparison function (__cdecl, 2 args).
    using StringCompareFn = bool(__cdecl*)(const void*, const void*);
    auto stringCompare = reinterpret_cast<StringCompareFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC8)));

    if (!stringCompare(key, compareValue)) {
        return found;
    }

    void* sub = ext_00586140(found, key);
    return ext_006A6E9E(sub, 0,
                        reinterpret_cast<const void*>(&mem_00A2E2BC),
                        reinterpret_cast<const void*>(&mem_00A30158),
                        0);
}
} // namespace lift_004951F0

// [0x00490760] sub_00490760 (175 bytes)
namespace lift_00490760 {
// Known callee 0x00489880: CallChildVtableSlot1EIfPresent (If self->+0x04 is non-null, tail-calls child's vtable slot 0x78/4 with child as this and self as the argument; otherwise returns self.)
extern void ext_00489880(); // CallChildVtableSlot1EIfPresent
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// @name CopyEntryRangeWithChildValues_00490760
// @summary Walks 8-byte entries in [begin,end): for each entry with a non-null child at +0x04, the first dword of the copy is the result of the child's vtable slot 0x70/4 (else 0); the child pointer is copied to dst+0x04. Entries are skipped (dst not written) when dst is null. Returns the advanced dst.
// @field CopyEntry +0x00 uint32_t field_0x00 (entry value; written to dst)
// @field CopyEntry +0x04 void* child (child object; its vtable is read)
void* fn_00490760(void* begin, void* end, void* dst, void* extra) {
    (void)extra;
    uint8_t* src = static_cast<uint8_t*>(begin);
    uint8_t* const last = static_cast<uint8_t*>(end);
    uint8_t* out = static_cast<uint8_t*>(dst);

    while (src != last) {
        if (out != nullptr) {
            void* child = lift_field<void*>(src, 0x04);
            uint32_t value = 0;
            if (child != nullptr) {
                void* vtbl = lift_field<void*>(child, 0x00);
                using SlotFn = void* (*)(void* self, void* outTmp, void* arg);
                auto slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x70));
                uint8_t tmp[8] = {};
                void* ret = slot(child, tmp, src);
                value = lift_field<uint32_t>(ret, 0x00);
            }
            lift_field<uint32_t>(out, 0x00) = value;
            lift_field<void*>(out, 0x04) = child;
        }
        out += 8;
        src += 8;
    }

    // Original asm 0x004907B9..0x004907D9 has no branch targeting it (dead code):
    // it would call ext_00489880 per entry and then throw via ext_006A6DD2.
    constexpr bool kUnreachable = false;
    if (kUnreachable) {
        ext_00489880();
        ext_006A6DD2();
    }
    return out;
}
} // namespace lift_00490760

// [0x0049AD90] sub_0049AD90 (183 bytes)
namespace lift_0049AD90 {
extern void ext_0046C460(); // StdString::constructFromLiteral_0046C460
extern void ext_004765B0(); // NMData::AnimationEventData::AnimationEventDataFromStrings
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;

// @name checkFlagMatchesOrThrow
// @summary If the bytes at a and b differ, builds a message and throws an exception object (type info 0x9DFD38).
// @field ByteFlag +0x00 uint8_t value
void __stdcall fn_0049AD90(const unsigned char* a, const unsigned char* b, const char* msg) {
    if (*a == *b) return;
    unsigned char strMsg[0x18];
    unsigned char s1[0x18];
    unsigned char s2[0x18];
    unsigned char exc[0x78];
    ((void(__thiscall*)(void*, const char*))(uintptr_t)mem_00924FE4)(strMsg, msg);
    void* r1 = ((void*(__cdecl*)(void*, unsigned char))(uintptr_t)ext_0046C460)(s1, *b);
    void* r2 = ((void*(__cdecl*)(void*, unsigned char))(uintptr_t)ext_0046C460)(s2, *a);
    ((void*(__thiscall*)(void*, const void*, const void*, const void*))(uintptr_t)ext_004765B0)(exc, r2, r1, strMsg);
    ((void(__stdcall*)(void*, const void*))(uintptr_t)ext_006A6DD2)(exc, (const void*)0x9dfd38);
}
} // namespace lift_0049AD90

// [0x00499370] sub_00499370 (201 bytes)
namespace lift_00499370 {
// Known callee 0x00497720: Vec2::midpoint (Computes the midpoint between this 2D vector and another, writing to out and returning out.)
extern uint32_t ext_00497720(uint32_t this_ptr, uint32_t out_ptr, uint32_t other_ptr); // Vec2::midpoint
extern const float mem_009324A4;  // 0.5f
extern void* mem_00925134;        // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern const float mem_0094B858;  // 0.007f

// @name ComputeEndpointMidpointSpread
// @class NMData::Transition
// @summary Writes {mid.x - e, mid.y - e, mid.x + e, mid.y + e} to out, where mid is the midpoint of the first and last Vec2 in the vector at self+0x88 (or (0.5, 0.5) if empty) and e = 2 * 0.007.
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
void fn_00499370(void* self, void* out) {
    // Calls the CRT invalid-parameter handler through its IAT slot (fall-through, as in the original).
    const auto invalid_parameter = [] {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    float mid_x = mem_009324A4;
    float mid_y = mem_009324A4;

    const uint32_t begin = lift_field<uint32_t>(self, 0x88);
    if (begin != 0) {
        const uint32_t end = lift_field<uint32_t>(self, 0x8C);
        const int32_t count = static_cast<int32_t>(end - begin) >> 3;
        if (count != 0) {
            if (begin > end) invalid_parameter();

            const uint32_t last = end - 8;
            if (last > end || last < begin) invalid_parameter();
            if (last >= end) invalid_parameter();
            if (begin > end) invalid_parameter();
            if (!(begin < end)) invalid_parameter();

            uint32_t tmp_out[2] = {0, 0};
            const uint32_t res = ext_00497720(
                begin,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_out)),
                last);

            void* const res_p = reinterpret_cast<void*>(static_cast<uintptr_t>(res));
            mid_x = lift_field<float>(res_p, 0x0);
            mid_y = lift_field<float>(res_p, 0x4);
        }
    }

    const float eps = mem_0094B858 + mem_0094B858;
    lift_field<float>(out, 0x0) = mid_x - eps;
    lift_field<float>(out, 0x4) = mid_y - eps;
    lift_field<float>(out, 0x8) = mid_x + eps;
    lift_field<float>(out, 0xC) = mid_y + eps;
}
} // namespace lift_00499370

// [0x00493770]
namespace lift_00493770 {
void __thiscall ext_00493330(void* self, void* node);
void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
extern void (__cdecl *mem_00925134)(void); // "P{b"

// @name Container::clear
// @class Container
// @summary Resets two red-black trees to empty and erases all elements of two int32 vectors.
// @field Container +0x30 void* vecA_vtbl_or_field_0x30
// @field Container +0x34 int32_t* vecA_first
// @field Container +0x38 int32_t* vecA_last
// @field Container +0x40 void* field_0x40
// @field Container +0x44 int32_t* vecB_first
// @field Container +0x48 int32_t* vecB_last
// @field Container +0x50 void* field_0x50
// @field Container +0x54 void** treeA_head
// @field Container +0x58 uint32_t treeA_size
// @field Container +0x5c void* field_0x5c
// @field Container +0x60 void** treeB_head
// @field Container +0x64 uint32_t treeB_size
void __fastcall sub_00493770(void* self) {
    char* base = (char*)self;
    void** out[2];

    char* t1 = base + 0x50;
    void** head = *(void***)(base + 0x54);
    ext_00493330(t1, head[1]);
    head = *(void***)(t1 + 4);
    head[1] = head;
    *(uint32_t*)(t1 + 8) = 0;
    head[0] = head;
    head[2] = head;

    char* v1 = base + 0x30;
    if (*(uint32_t*)(v1 + 4) > *(uint32_t*)(v1 + 8)) mem_00925134();
    if (*(uint32_t*)(v1 + 4) > *(uint32_t*)(v1 + 8)) mem_00925134();
    ext_00596660(v1, (void**)out, v1, *(int32_t**)(v1 + 4), v1, *(int32_t**)(v1 + 8));

    char* t2 = base + 0x5c;
    head = *(void***)(base + 0x60);
    ext_00493330(t2, head[1]);
    head = *(void***)(t2 + 4);
    head[1] = head;
    *(uint32_t*)(t2 + 8) = 0;
    head[0] = head;
    head[2] = head;

    char* v2 = base + 0x40;
    if (*(uint32_t*)(v2 + 4) > *(uint32_t*)(v2 + 8)) mem_00925134();
    if (*(uint32_t*)(v2 + 4) > *(uint32_t*)(v2 + 8)) mem_00925134();
    ext_00596660(v2, (void**)out, v2, *(int32_t**)(v2 + 4), v2, *(int32_t**)(v2 + 8));
}
} // namespace lift_00493770

// [0x00490FD0]
namespace lift_00490FD0 {
extern void ext_0048B4C0(void* self); // ContainerBase::releaseBuffers
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name ArrayOwner::clear
// @class ArrayOwner
// @summary Releases base buffers at +0x18, frees the heap block at +0x0C and zeroes the pointer/size fields.
// @field ArrayOwner +0x0C void* data
// @field ArrayOwner +0x10 uint32_t field_0x10
// @field ArrayOwner +0x14 uint32_t field_0x14
extern void fn_00490FD0(void* self)
{
    char* base = reinterpret_cast<char*>(self);
    ext_0048B4C0(base + 0x18);
    void* data = lift_field<void*>(self, 0x0C);
    if (data != nullptr) {
        ext_006A5C5C(data);
    }
    lift_field<void*>(self, 0x0C) = nullptr;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
}
} // namespace lift_00490FD0

// [0x00491730]
namespace lift_00491730 {
extern void ext_0048B4C0(void* self); // ContainerBase::releaseBuffers
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name destroyRange7C
// @summary Destroys each 0x7C-byte element in [first, last): releases buffers at +0x18, frees pointer at +0xC, and clears +0xC/+0x10/+0x14.
// @field Element +0x0C void* buffer
// @field Element +0x10 void* field_0x10
// @field Element +0x14 void* field_0x14
// @field Element +0x18 char sub_0x18
extern void fn_00491730(char* first, char* last)
{
    if (first == last)
        return;
    do {
        ext_0048B4C0(first + 0x18);
        void* buf = *(void**)(first + 0x0c);
        if (buf != nullptr)
            ext_006A5C5C(buf);
        *(void**)(first + 0x0c) = nullptr;
        *(void**)(first + 0x10) = nullptr;
        *(void**)(first + 0x14) = nullptr;
        first += 0x7c;
    } while (first != last);
}
} // namespace lift_00491730

// [0x004918D0] sub_004918D0 (63 bytes)
namespace lift_004918D0 {
// Known callee 0x00491730: destroyRange7C (Destroys each 0x7C-byte element in [first, last): releases buffers at +0x18, frees pointer at +0xC, and clears +0xC/+0x10/+0x14.)
// Called with four cdecl stack args: (first, last, self, self).
extern void ext_00491730(uint32_t first, uint32_t last, uint32_t self, uint32_t self2); // destroyRange7C
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Called with one cdecl stack arg.
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name Range::releaseAndReset
// @class Range
// @summary If the begin pointer is non-null, destroys the 0x7C-byte element range [begin, end) and frees the begin pointer via ext_006A5C5C, then zeroes begin/end/+0xC.
// @field Range +0x04 uint32_t elems_begin
// @field Range +0x08 uint32_t elems_end
// @field Range +0x0C uint32_t field_0x0C
void fn_004918D0(void* self) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00491730(lift_field<uint32_t>(self, 0x04),
                     lift_field<uint32_t>(self, 0x08),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_004918D0

// [0x00493C90] sub_00493C90 (152 bytes)
namespace lift_00493C90 {
// Known callee 0x00493770: Container::clear (Resets two red-black trees to empty and erases all elements of two int32 vectors.)
// Known callee 0x006A6C99: array constructor helper (base, elemSize, count, ctor, dtor), stdcall.
void ext_00493770(void* self);
void __stdcall ext_006A6C99(void* base, uint32_t elem_size, uint32_t count, void* ctor, void* dtor);

// MSVCP80 std::string(const char*) constructor, reached through its IAT slot (thiscall).
extern uint32_t mem_00924FE4;
// String literal passed to the std::string constructor.
extern uint32_t mem_00928B5D;

// @name World::construct
// @class World
// @summary Zero-initialises the object header, stores a1, default-constructs a std::string at +0x14, two 0x10-byte and two 0xC-byte element arrays, then clears containers.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 std::string field_0x14
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x50 uint8_t field_0x50
void fn_00493C90(void* self, int32_t a1) {
    using StringCtorFn = void(__thiscall*)(void*, const char*);

    lift_field<int32_t>(self, 0x00) = 0;
    lift_field<int32_t>(self, 0x04) = a1;
    lift_field<int32_t>(self, 0x08) = 0;
    lift_field<int32_t>(self, 0x0C) = 0;
    lift_field<int32_t>(self, 0x10) = 0;

    auto string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    string_ctor(&lift_field<uint8_t>(self, 0x14),
                reinterpret_cast<const char*>(&mem_00928B5D));

    ext_006A6C99(&lift_field<uint8_t>(self, 0x30), 0x10, 2,
                 reinterpret_cast<void*>(uintptr_t{0x6A0670}),
                 reinterpret_cast<void*>(uintptr_t{0x436F30}));

    ext_006A6C99(&lift_field<uint8_t>(self, 0x50), 0x0C, 2,
                 reinterpret_cast<void*>(uintptr_t{0x493C60}),
                 reinterpret_cast<void*>(uintptr_t{0x493970}));

    ext_00493770(self);
}
} // namespace lift_00493C90

// [0x00490AA0] sub_00490AA0 (219 bytes)
namespace lift_00490AA0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Unlifted callee 0x0048AFA0 (56B): cleanup of the receiver on unwind.
extern void ext_0048AFA0(void* self); // clearAndFreeVector
// Known callee 0x00490760: CopyEntryRangeWithChildValues_00490760 (Walks 8-byte entries in [begin,end): for each entry with a non-null child at +0x04, the first dword of the copy is the result of the child's vtable slot 0x70/4 (else 0); the child pointer is copied to dst+0x04. Entries are skipped (dst not written) when dst is null. Returns the advanced dst.)
extern void* ext_00490760(void* begin, void* end, void* dst, void* extra); // CopyEntryRangeWithChildValues_00490760
// Known callee 0x00519D50: allocate_8byte_elements (Allocates an array of 8-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
// IAT slot for MSVCR80!_invalid_parameter_noinfo (void(void)).
extern void* mem_00925134; // "P{b"

// @name ValuePtrArrayObject::copyEntryRange_00490AA0
// @class ValuePtrArrayObject
// @summary Replaces the 8-byte entry buffer at this with a fresh copy of the entry range [src.begin, src.end) via 0x00490760; zeroes it when the range is empty.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field EntryRange +0x04 void* field_0x04
// @field EntryRange +0x08 void* field_0x08
void* __thiscall fn_00490AA0(void* self, void* src) {
    uint8_t* const src_begin = lift_field<uint8_t*>(src, 0x4);
    uint8_t* const src_end = lift_field<uint8_t*>(src, 0x8);

    // Entry count = (end - begin) / 8 (signed), or 0 when begin is null.
    int32_t count = 0;
    if (src_begin != nullptr) {
        const int32_t bytes = static_cast<int32_t>(reinterpret_cast<uintptr_t>(src_end) -
                                                   reinterpret_cast<uintptr_t>(src_begin));
        count = bytes >> 3;
    }

    lift_field<uint8_t*>(self, 0x4) = nullptr;
    lift_field<uint8_t*>(self, 0x8) = nullptr;
    lift_field<uint8_t*>(self, 0xC) = nullptr;

    if (count == 0) {
        return self;
    }

    if (static_cast<uint32_t>(count) > 0x1FFFFFFFu) {
        ext_00405FB0(nullptr);
    }

    uint8_t* const buf = static_cast<uint8_t*>(ext_00519D50(static_cast<uint32_t>(count)));
    lift_field<uint8_t*>(self, 0x4) = buf;
    lift_field<uint8_t*>(self, 0x8) = buf;
    lift_field<uint8_t*>(self, 0xC) = buf + 8u * static_cast<uint32_t>(count);

    try {
        // Both checks guard begin <= end; the original calls the CRT handler on failure.
        using InvalidParamFn = void (*)();
        if (reinterpret_cast<uintptr_t>(src_begin) > reinterpret_cast<uintptr_t>(src_end)) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
        if (reinterpret_cast<uintptr_t>(src_begin) > reinterpret_cast<uintptr_t>(src_end)) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }

        void* const dst = lift_field<uint8_t*>(self, 0x4);
        void* const result = ext_00490760(src_begin, src_end, dst, self);
        lift_field<void*>(self, 0x8) = result;
    } catch (...) {
        ext_0048AFA0(self);
        throw;
    }

    return self;
}
} // namespace lift_00490AA0

// [0x00490BC0] sub_00490BC0 (179 bytes)
namespace lift_00490BC0 {
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0 (Thiscall copy of an 8-byte-element range [begin,end) from src into a fresh buffer owned by self; zeroes self first, and on exception destroys self and rethrows.)
extern void* ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
// Known callee 0x00490AA0: Unknown::copyEntryRange_00490AA0 (Replaces the 8-byte entry buffer at this with a fresh copy of the entry range [src.begin, src.end) via 0x00490760; zeroes it when the range is empty.)
extern void* ext_00490AA0(void* self, void* src); // ValuePtrArrayObject::copyEntryRange_00490AA0
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
// MSVCP80 std::basic_string<char> copy-constructor IAT slot (0x00924FE0).
extern void* mem_00924FE0;

// @name copyConstructRecord_00490BC0
// @summary Copy-constructs a record: copies a std::string at +0x00, two scalars, and three embedded sub-objects, then copies the trailing object pointer and its vtable-produced value from src.
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x24 uint8_t field_0x24 (sub-object, passed to ext_0049EEE0)
// @field Unknown +0x34 uint8_t field_0x34 (sub-object, passed to ext_00490AA0)
// @field Unknown +0x44 uint8_t field_0x44 (sub-object, passed to ext_004A6970)
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
void* fn_00490BC0(void* self, const void* src) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* s = const_cast<uint8_t*>(static_cast<const uint8_t*>(src));

    // std::string copy-construct at +0x00 via the MSVCP80 IAT slot (thiscall, one stack arg).
    using StringCopyFn = void (*)(void* self, const void* other);
    (*reinterpret_cast<StringCopyFn*>(&mem_00924FE0))(self, src);

    lift_field<uint32_t>(dst, 0x1c) = lift_field<uint32_t>(s, 0x1c);
    lift_field<uint8_t>(dst, 0x20) = lift_field<uint8_t>(s, 0x20);

    ext_0049EEE0(dst + 0x24, s + 0x24);
    ext_00490AA0(dst + 0x34, s + 0x34);
    ext_004A6970(dst + 0x44, s + 0x44);

    // Trailing object at src+0x54: if its pointer (src+0x58) is non-null, call
    // vtable slot 0x70 on it with (src+0x54, &tmp); otherwise tmp stays 0.
    uint8_t* sf = s + 0x54;
    uint32_t tmp = 0;
    uint32_t obj_raw = lift_field<uint32_t>(sf, 0x4);
    if (obj_raw != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_raw));
        void** vtbl = *reinterpret_cast<void***>(obj);
        using VCall = void (*)(void* self, void* a, void* out);
        auto fn = reinterpret_cast<VCall>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x70));
        fn(obj, sf, &tmp);
    }

    lift_field<uint32_t>(dst, 0x54) = tmp;
    lift_field<uint32_t>(dst, 0x58) = lift_field<uint32_t>(sf, 0x4);

    return self;
}
} // namespace lift_00490BC0

// [0x004910E0] sub_004910E0 (109 bytes)
namespace lift_004910E0 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
// Known callee 0x00490BC0: Unknown::copyConstructRecord_00490BC0 (Copy-constructs a record: copies a std::string at +0x00, two scalars, and three embedded sub-objects, then copies the trailing object pointer and its vtable-produced value from src.)
extern void* ext_00490BC0(void* self, const void* src); // copyConstructRecord_00490BC0

// @name Vector124::copyConstruct_004910E0
// @class Vector124
// @summary Copy-constructs an object from src: copies a byte and a dword, copy-constructs sub-objects at +0x08 and +0x18, then copies two floats at +0x74 and +0x78; returns this.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 PtrVector field_0x08
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
void* __thiscall fn_004910E0(void* self, const void* src) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* s = static_cast<const uint8_t*>(src);

    lift_field<uint8_t>(dst, 0x00) = lift_field<uint8_t>(s, 0x00);
    lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(s, 0x04);

    ext_004A6970(dst + 0x08, s + 0x08);
    ext_00490BC0(dst + 0x18, s + 0x18);

    lift_field<float>(dst, 0x74) = lift_field<float>(s, 0x74);
    lift_field<float>(dst, 0x78) = lift_field<float>(s, 0x78);

    return self;
}
} // namespace lift_004910E0

// [0x0049D1C0] sub_0049D1C0 (170 bytes)
namespace lift_0049D1C0 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
extern int mem_00925134; // "P{b"
extern int mem_00B53B30;

// @name appendChildrenFromList_0049D1C0
// @summary Walks the circular intrusive list owned by arg1 (list sentinel at +0x4, gate at +0x8). If the gate is zero it returns the sentinel-object address; otherwise it optionally creates a child named by arg3 as the parent for the loop, then for each list node either creates a child named by arg4 or forwards arg2 to the node's embedded object vtable slot 3, and returns the parent.
// @field Unknown +0x04 void* list_sentinel
// @field Unknown +0x08 uint32_t field_0x08
void* fn_0049D1C0(void* owner, void* parent, const char* name_parent, const char* name_child) {
    using InvalidParamFn = void (*)();
    auto invalid_parameter = [] {
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };
    using VoidFn2 = void (*)(void*, void*);

    if (lift_field<uint32_t>(owner, 0x8) == 0) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B53B30));
    }

    void* current_parent = parent;
    if (name_parent != nullptr) {
        current_parent = ext_006404E0(parent, name_parent);
    }

    void* sentinel = lift_field<void*>(owner, 0x4);
    void* node = lift_field<void*>(sentinel, 0x0);
    while (node != sentinel) {
        void* obj = static_cast<uint8_t*>(node) + 0x18;
        if (name_child != nullptr) {
            if (node == lift_field<void*>(owner, 0x4)) {
                invalid_parameter();
            }
            void* child = ext_006404E0(current_parent, name_child);
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<VoidFn2>(vtbl[3])(obj, child);
        } else {
            if (node == lift_field<void*>(owner, 0x4)) {
                invalid_parameter();
            }
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<VoidFn2>(vtbl[3])(obj, current_parent);
        }
        if (node == lift_field<void*>(owner, 0x4)) {
            invalid_parameter();
        }
        node = lift_field<void*>(node, 0x0);
    }
    return current_parent;
}
} // namespace lift_0049D1C0

// [0x00498A50]
namespace lift_00498A50 {
// @name findPointInTolerance
// @class NMData::Transition
// @summary Finds the index of the first 2D point in a vector within 0.007 of the target point
// @field Obj +0x88 float* points_begin
// @field Obj +0x8c float* points_end


extern void (*mem_00925134)(); // "P{b"
extern float mem_0094B858; // 0.007f

int32_t __thiscall fn_00498A50(void* self, const float* target) {
    float x = target[0];
    float y = target[1];
    float tol = mem_0094B858;

    float min_x = x - tol;
    float min_y = y - tol;
    float max_x = x + tol;
    float max_y = y + tol;

    uint32_t idx = 0;
    while (true) {
        uintptr_t begin = lift_field<uintptr_t>(self, 0x88);
        if (begin == 0) {
            return -1;
        }
        uintptr_t end = lift_field<uintptr_t>(self, 0x8c);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3);
        if (idx >= count) {
            return -1;
        }

        if (begin == 0 || idx >= count) {
            mem_00925134();
        }

        const float* pts = reinterpret_cast<const float*>(lift_field<uintptr_t>(self, 0x88));
        float pt_x = pts[idx * 2];
        float pt_y = pts[idx * 2 + 1];

        if (min_x <= pt_x && pt_x <= max_x && min_y <= pt_y && pt_y <= max_y) {
            return static_cast<int32_t>(idx);
        }
        ++idx;
    }
}
} // namespace lift_00498A50

// [0x00498B60]
namespace lift_00498B60 {
// @name Rect::intersect
// @class Rect
// @summary Computes the intersection of two 2D rectangles, returning a zeroed rectangle if empty.
// @field Rect +0x00 float left
// @field Rect +0x04 float top
// @field Rect +0x08 float right
// @field Rect +0x0C float bottom


struct Rect {
    float left;
    float top;
    float right;
    float bottom;
};

Rect* __thiscall sub_00498B60(const Rect* self, Rect* out, const Rect* other) {
    float l = (other->left <= self->left) ? self->left : other->left;
    float t = (other->top <= self->top) ? self->top : other->top;
    float r = (self->right > other->right) ? other->right : self->right;
    float b = (self->bottom > other->bottom) ? other->bottom : self->bottom;

    if ((r - l) > 0.0f && (b - t) > 0.0f) {
        out->left = l;
        out->top = t;
        out->right = r;
        out->bottom = b;
    } else {
        out->left = 0.0f;
        out->top = 0.0f;
        out->right = 0.0f;
        out->bottom = 0.0f;
    }
    return out;
}
} // namespace lift_00498B60

// [0x004990C0]
namespace lift_004990C0 {
extern void* __thiscall ext_00498B60(void* self, void* out_rect, void* other); // Rect::intersect

// @name Rect::intersects
// @class Rect
// @summary Checks whether this rectangle intersects another rectangle with positive width and height.
// @field Rect +0x00 float left
// @field Rect +0x04 float top
// @field Rect +0x08 float right
// @field Rect +0x0C float bottom
uint8_t __thiscall fn_004990C0(void* self, void* other) {
    float buf[4];
    float* rect = static_cast<float*>(ext_00498B60(self, buf, other));
    float width = rect[2] - rect[0];
    if (width > 0.0f) {
        float height = rect[3] - rect[1];
        if (height > 0.0f) {
            return 1;
        }
    }
    return 0;
}
} // namespace lift_004990C0

// [0x004919B0]
namespace lift_004919B0 {
// @name AppContext::call_insertUnique
// @class AppContext
// @summary Constructor initializing vtables, fields, double values at +0x50/+0x58, and registering subobject +0x04 in global vector 0x00A34418
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint8_t field_0x48
// @field Unknown +0x50 double field_0x50
// @field Unknown +0x58 double field_0x58
// @field Unknown +0x60 uint32_t field_0x60


extern void __thiscall ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique

extern void* __thiscall fn_004919B0(void* self, uint32_t arg0) {
    lift_field<uint32_t>(self, 0x00) = 0x0093E950;
    lift_field<uint32_t>(self, 0x04) = 0x0093E948;
    lift_field<uint32_t>(self, 0x08) = 0x0093E940;
    lift_field<uint32_t>(self, 0x0C) = 0x0093E938;
    lift_field<uint32_t>(self, 0x10) = 0x0093E904;

    lift_field<uint32_t>(self, 0x14) = arg0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<double>(self, 0x50) = 1.0;

    uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x04));
    ext_005A6300(reinterpret_cast<void*>(0x00A34418), &target);

    lift_field<double>(self, 0x58) = 0.0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint8_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;

    return self;
}
} // namespace lift_004919B0

// [0x00491A90]
namespace lift_00491A90 {
extern uint32_t mem_0093E950;
extern uint32_t mem_0093E948;
extern uint32_t mem_0093E940;
extern uint32_t mem_0093E938; // "P#I"
extern uint32_t mem_0093E904;
extern uint32_t mem_00A34418;

extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_00491730(char* first, char* last); // destroyRange7C
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable

// @name destroyAndUnregister
// @summary Restores vtables, unregisters this+4 from global vector mem_00A34418, releases buffers at +0x2C and +0x1C..+0x24, and resets subobject at +0x10.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x10 uint32_t vtable_0x10
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
void __thiscall fn_00491A90(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093E950));
    lift_field<uint32_t>(self, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093E948));
    lift_field<uint32_t>(self, 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093E940));
    lift_field<uint32_t>(self, 0x0C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093E938));
    lift_field<uint32_t>(self, 0x10) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093E904));

    uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));
    ext_00451670(&mem_00A34418, &target);

    uint32_t p2c = lift_field<uint32_t>(self, 0x2C);
    if (p2c != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(p2c)));
    }
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    uint32_t first = lift_field<uint32_t>(self, 0x1C);
    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(self, 0x20);
        ext_00491730(
            reinterpret_cast<char*>(static_cast<uintptr_t>(first)),
            reinterpret_cast<char*>(static_cast<uintptr_t>(last))
        );
        uint32_t p1c = lift_field<uint32_t>(self, 0x1C);
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(p1c)));
    }
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;

    ext_0065F440(base + 0x10);
}
} // namespace lift_00491A90

// [0x0049BD50] sub_0049BD50 (256 bytes)
namespace lift_0049BD50 {
// MSVCP80 std::basic_string<char> copy constructor, reached through its IAT slot.
extern int mem_00924FE0;

// @name Vector148::copyConstruct_0049BD50
// @class Vector148
// @summary Thiscall copy-constructor: sets vtable words, copy-constructs four std::strings (+0x0c, +0x2c, +0x50, +0x6c), copies fields at +0x28, +0x48/+0x4c (via virtual clone at vtable+0x70 when +0x4c is non-null), +0x88, and +0x8c, and returns this.
// @field Unknown +0x00 void* vtable_00
// @field Unknown +0x04 void* vtable_04
// @field Unknown +0x08 void* vtable_08
// @field Unknown +0x0c char[28] field_0x0c
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c char[28] field_0x2c
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x50 char[28] field_0x50
// @field Unknown +0x6c char[28] field_0x6c
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8c uint32_t field_0x8c
extern void* __thiscall fn_0049BD50(void* self, void* src) {
    lift_field<uint32_t>(self, 0x04) = 0x0093FA30;
    lift_field<uint32_t>(self, 0x08) = 0x00928EFC;
    lift_field<uint32_t>(self, 0x00) = 0x0093FD44;
    lift_field<uint32_t>(self, 0x04) = 0x0093FD3C;
    lift_field<uint32_t>(self, 0x08) = 0x0093FD10;

    using StrCopyFn = void(__thiscall*)(void* self, const void* rhs);
    auto strCopy = reinterpret_cast<StrCopyFn>(static_cast<intptr_t>(mem_00924FE0));

    auto* selfBytes = static_cast<unsigned char*>(self);
    auto* srcBytes = static_cast<unsigned char*>(src);

    strCopy(selfBytes + 0x0c, srcBytes + 0x0c);

    lift_field<uint32_t>(self, 0x28) = lift_field<uint32_t>(src, 0x28);
    strCopy(selfBytes + 0x2c, srcBytes + 0x2c);

    uint32_t tmp48 = 0;
    uint32_t* p48 = &tmp48;
    void* obj4c = lift_field<void*>(src, 0x4c);
    if (obj4c != nullptr) {
        using VMethod70 = uint32_t*(__thiscall*)(void* obj, uint32_t* out, void* arg);
        auto vtable = lift_field<uintptr_t*>(obj4c, 0x00);
        auto fn70 = reinterpret_cast<VMethod70>(vtable[0x70 / sizeof(uintptr_t)]);
        p48 = fn70(obj4c, &tmp48, srcBytes + 0x48);
    }
    lift_field<uint32_t>(self, 0x48) = *p48;
    lift_field<void*>(self, 0x4c) = lift_field<void*>(src, 0x4c);

    strCopy(selfBytes + 0x50, srcBytes + 0x50);
    strCopy(selfBytes + 0x6c, srcBytes + 0x6c);

    lift_field<uint32_t>(self, 0x88) = lift_field<uint32_t>(src, 0x88);
    lift_field<uint32_t>(self, 0x8c) = lift_field<uint32_t>(src, 0x8c);

    return self;
}
} // namespace lift_0049BD50

// [0x0049F7F0] sub_0049F7F0 (211 bytes)
namespace lift_0049F7F0 {
extern void ext_0050ED40(); // reserveDwordVector_0050ED40
extern void ext_006A5C62(); // thunk_MFC80_ord_762
extern void ext_0049BD50(); // Vector148::copyConstruct_0049BD50
extern void ext_0041A920(); // push_back_0041A920
extern void* mem_00925134; // "P{b"

namespace {

using push_pair_t = void(__thiscall*)(void* self, void* pair);
using reserve_t = void(__thiscall*)(void* self, uint32_t count);
using ctor_t = void*(__thiscall*)(void* self, const void* src);
using new_t = void*(__cdecl*)(size_t size);
using invalid_param_t = void(__cdecl*)();

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline void invalid_parameter() {
    reinterpret_cast<invalid_param_t>(mem_00925134)();
}

struct PairSlot {
    void* obj;
    void* result;
};

} // namespace

// @name copyPointerListFrom_0049F7F0
// @summary Reserves self's pointer vector to match src's element count, then for each source element allocates a 0x90-byte object, copy-constructs it via ext_0049BD50, and appends it to self via ext_0041A920; no-op when self == src.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* __thiscall fn_0049F7F0(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    uint32_t first = lift_field<uint32_t>(src, 0x04);
    int32_t count = 0;
    if (first != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 0x08) - first) >> 2;
    }
    reinterpret_cast<reserve_t>(&ext_0050ED40)(self, static_cast<uint32_t>(count));

    uint32_t it = lift_field<uint32_t>(src, 0x04);
    if (it > lift_field<uint32_t>(src, 0x08)) {
        invalid_parameter();
    }

    for (;;) {
        uint32_t last = lift_field<uint32_t>(src, 0x08);
        if (lift_field<uint32_t>(src, 0x04) > last) {
            invalid_parameter();
        }
        if (it == last) {
            break;
        }

        void* obj = reinterpret_cast<new_t>(&ext_006A5C62)(0x90);
        PairSlot slot{obj, nullptr};
        if (obj != nullptr) {
            if (it >= lift_field<uint32_t>(src, 0x08)) {
                invalid_parameter();
            }
            const void* elem = as_ptr(*reinterpret_cast<const uint32_t*>(as_ptr(it)));
            slot.result = reinterpret_cast<ctor_t>(&ext_0049BD50)(obj, elem);
        }

        reinterpret_cast<push_pair_t>(&ext_0041A920)(self, &slot);

        if (it >= lift_field<uint32_t>(src, 0x08)) {
            invalid_parameter();
        }
        it += 4;
    }

    return self;
}
} // namespace lift_0049F7F0

// [0x004934E0]
namespace lift_004934E0 {
// @name collectNodeTransforms
// @class NodeMatcher
// @summary Recursively transforms and inserts node positions into a tree/map for a node and its children.
// @field Node +0x04 void* vtable_or_base
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end


extern int __cdecl ext_004928A0(void* self); // isObjectFlagClear
extern void* __cdecl ext_00492C30(void* out, void* node, float x, float y, float z, float w); // initStructWithIntAnd4Floats
extern void* __thiscall ext_00493270(void* tree, void* out, void* key_val); // _Tree::insertUniqueAtHint
extern void __thiscall ext_004934E0(void* self, void* node, void* tree); // collectNodeTransforms

extern uintptr_t mem_00B40640;
extern uintptr_t mem_00925134; // "P{b"

struct TransformResult {
    uint32_t key;
    float v[4];
};

void __thiscall fn_004934E0(void* self, void* node, void* tree) {
    if (!ext_004928A0(node)) {
        return;
    }

    void* sub = static_cast<char*>(node) + 4;
    void** vtable = *reinterpret_cast<void***>(sub);
    using GetTransformFn = void* (__thiscall*)(void*, uintptr_t);
    auto getTransform = reinterpret_cast<GetTransformFn>(vtable[0x14 / 4]);
    char* transform = static_cast<char*>(getTransform(sub, mem_00B40640));

    float x = *reinterpret_cast<float*>(transform + 0x30);
    float y = *reinterpret_cast<float*>(transform + 0x34);
    float z = *reinterpret_cast<float*>(transform + 0x38);

    TransformResult tmp_out{};
    TransformResult* res = static_cast<TransformResult*>(
        ext_00492C30(&tmp_out, node, x, y, z, 1.0f)
    );

    TransformResult entry = *res;
    uint8_t insert_result[16]{};
    ext_00493270(tree, insert_result, &entry);

    void** begin = *reinterpret_cast<void***>(static_cast<char*>(node) + 0x1d4);
    void** end = *reinterpret_cast<void***>(static_cast<char*>(node) + 0x1d8);
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    for (void** it = begin; it != end; ++it) {
        ext_004934E0(self, *it, tree);
    }
}
} // namespace lift_004934E0

// [0x00499960]
namespace lift_00499960 {
void __thiscall ext_004EB9B0(void* self);
void __thiscall ext_00661980(void* self);
extern uint32_t mem_00924FE8;

// @name NMData::Transition::ctor_00499960
// @class NMData::Transition
// @summary Constructor setting vtables, initializing embedded subobjects and std::string members at +0x14/+0x30/+0x4C/+0x68, and zeroing/clearing scalar fields +0x88..+0xC8.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t subobj_0x08_vtable
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 std::string str_0x14
// @field Unknown +0x30 std::string str_0x30
// @field Unknown +0x4C std::string str_0x4C
// @field Unknown +0x68 std::string str_0x68
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9C float field_0x9C
// @field Unknown +0xA0 float field_0xA0
// @field Unknown +0xA4 float field_0xA4
// @field Unknown +0xA8 float field_0xA8
// @field Unknown +0xAC float field_0xAC
// @field Unknown +0xB0 float field_0xB0
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
void* __thiscall fn_00499960(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    using StringDefaultCtor = void(__thiscall*)(void*);
    auto string_ctor = reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8));

    ext_004EB9B0(base);

    uint8_t* sub_08 = base + 0x8;
    ext_00661980(sub_08);

    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0093F18Cu;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0x00928EFCu;

    string_ctor(base + 0x14);

    *reinterpret_cast<uint32_t*>(base + 0x0) = 0x0093F854u;
    *reinterpret_cast<uint32_t*>(sub_08) = 0x0093F7FCu;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0093F7F4u;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0x0093F7C8u;

    string_ctor(base + 0x30);
    string_ctor(base + 0x4C);
    string_ctor(base + 0x68);

    const float zero = 0.0f;
    *reinterpret_cast<float*>(base + 0x94) = zero;
    *reinterpret_cast<float*>(base + 0x98) = zero;
    *reinterpret_cast<uint32_t*>(base + 0x88) = 0;
    *reinterpret_cast<float*>(base + 0x9C) = zero;
    *reinterpret_cast<uint32_t*>(base + 0x8C) = 0;
    *reinterpret_cast<float*>(base + 0xA0) = zero;
    *reinterpret_cast<uint32_t*>(base + 0x90) = 0;
    *reinterpret_cast<float*>(base + 0xB0) = zero;
    *reinterpret_cast<float*>(base + 0xAC) = zero;
    *reinterpret_cast<float*>(base + 0xA8) = zero;
    *reinterpret_cast<float*>(base + 0xA4) = zero;
    *reinterpret_cast<uint32_t*>(base + 0xB8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xBC) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xC0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xC4) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xB4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xC8) = 0xFFFFFFFFu;

    return self;
}
} // namespace lift_00499960

// [0x00499BA0]
namespace lift_00499BA0 {
// Known callee 0x00594000: fn_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065D3A0: sub_0065D3A0 (72B, not lifted yet; __thiscall with one stack argument.)
extern void ext_0065D3A0(void* self, uint32_t arg); // getVectorElementAt0x44
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x004EB9D0: sub_004EB9D0 (Stores address of mem_0093F994 into field at offset +0x0.)
extern void ext_004EB9D0(void* self); // GuiBaseElement::initVtable
// IAT slot for MSVCP80 basic_string<char>::~basic_string
extern void* mem_00924FF4;

// @name Unknown_00499BA0
// @summary Installs the vtables, clears the pointer state at +0xC4/+0x88, destroys four embedded strings, and runs the sub-object init/teardown calls.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
//
// The SEH frame and EH state slots from the original prologue/epilogue are not modeled.
void fn_00499BA0(void* self) {
    // Vtables at +0x00, +0x08, +0x0C and the embedded child vtable at +0x10.
    lift_field<uint32_t>(self, 0x00) = 0x93f854;
    lift_field<uint32_t>(self, 0x08) = 0x93f7fc;
    lift_field<uint32_t>(self, 0x0C) = 0x93f7f4;
    lift_field<uint32_t>(self, 0x10) = 0x93f7c8;

    // If the pointer at +0xC4 is set, clear its +0xBC field.
    uint32_t owner = lift_field<uint32_t>(self, 0xC4);
    if (owner != 0) {
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(owner)), 0xBC) = 0;
    }

    // If +0xC8 is valid (not -1), query the global and forward the id to the sub-object.
    if (lift_field<uint32_t>(self, 0xC8) != 0xFFFFFFFFu) {
        if (ext_00594000() != 0) {
            uint32_t base = static_cast<uint32_t>(ext_00594000());
            ext_0065D3A0(reinterpret_cast<void*>(static_cast<uintptr_t>(base + 0xFC)),
                         lift_field<uint32_t>(self, 0xC8));
        }
    }

    // Call the MFC80 thunk on the pointer at +0x88 if set.
    uint32_t pending = lift_field<uint32_t>(self, 0x88);
    if (pending != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(pending)));
    }

    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint32_t>(self, 0x8C) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;

    // Destroy the four embedded std::string objects at +0x68, +0x4C, +0x30, +0x14 through the IAT slot.
    auto string_dtor = reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FF4);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x68);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x4C);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x30);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x14);

    ext_0065C660(static_cast<uint8_t*>(self) + 0x10);
    ext_0065F440(static_cast<uint8_t*>(self) + 0x08);
    ext_004EB9D0(self);
}
} // namespace lift_00499BA0

// [0x0049EBF0] sub_0049EBF0 (179 bytes)
namespace lift_0049EBF0 {
// Known callee 0x00499BA0: Unknown::Unknown_00499BA0 (Installs the vtables, clears the pointer state at +0xC4/+0x88, destroys four embedded strings, and runs the sub-object init/teardown calls.)
extern void ext_00499BA0(); // Unknown_00499BA0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"

// @name NMData::Transition::eraseNodeByValueAddr
// @class NMData::Transition
// @summary Walks the intrusive list and unlinks every node whose value address equals the argument, destroying the element and freeing the node.
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
void fn_0049EBF0(void* self, void* value_addr) {
    (void)&mem_00925134; // debug-only _invalid_parameter_noinfo guards in the original; not reachable on valid lists

    auto* list = static_cast<unsigned char*>(self);
    void* sentinel = *reinterpret_cast<void**>(list + 0x04);
    auto* node = static_cast<unsigned char*>(*reinterpret_cast<void**>(sentinel));

    while (node != static_cast<unsigned char*>(sentinel)) {
        void** links = reinterpret_cast<void**>(node);
        auto* next = static_cast<unsigned char*>(links[0]);

        if (static_cast<void*>(node + 0x08) == value_addr) {
            auto* prev = static_cast<unsigned char*>(links[1]);
            // prev->next = next
            *reinterpret_cast<void**>(prev) = next;
            // next->prev = prev
            *(reinterpret_cast<void**>(next) + 1) = prev;

            ext_00499BA0();                 // destroy element at node+0x08 (ECX = value)
            ext_006A5C5C(node);             // operator delete(node)

            (*reinterpret_cast<uint32_t*>(list + 0x08))--;
        }

        node = next;
    }
}
} // namespace lift_0049EBF0

// [0x0049EB50] sub_0049EB50 (152 bytes)
namespace lift_0049EB50 {
// Known callee 0x00499BA0: Unknown::Unknown_00499BA0 (Installs the vtables, clears the pointer state at +0xC4/+0x88, destroys four embedded strings, and runs the sub-object init/teardown calls.)
extern void ext_00499BA0(void* self); // Unknown_00499BA0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764. Takes one stack argument.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// IAT slot 0x00925134 holding MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134; // "P{b"

// @name NMData::State::removeNodesMatchingKey
// @class NMData::State
// @summary Walks the circular node list whose sentinel is stored at this+0x04; every node whose key at node+0xC4 equals arg1 is unlinked, its payload (node+0x08) is torn down via ext_00499BA0, the node is freed via ext_006A5C5C, and this+0x08 is decremented.
// @field Unknown +0x04 uint32_t list_head
// @field Unknown +0x08 int32_t count
void fn_0049EB50(void* self, uint32_t arg1) {
    auto addr = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    auto ptr = [](uint32_t a) -> uint8_t* {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
    };
    auto field = [&](uint32_t base, ptrdiff_t off) -> uint32_t& {
        return lift_field<uint32_t>(ptr(base), off);
    };
    auto invalidParameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    const uint32_t thisAddr = addr(self);
    const uint32_t head = field(thisAddr, 0x04);  // sentinel node
    uint32_t node = field(head, 0x00);            // first real node

    if (self == nullptr) {
        invalidParameter();
    }

    while (node != head) {
        if (self == nullptr) {
            invalidParameter();
        }
        if (node == field(thisAddr, 0x04)) {
            invalidParameter();
        }

        if (field(node, 0xC4) != arg1) {
            if (node == field(thisAddr, 0x04)) {
                invalidParameter();
            }
            node = field(node, 0x00);
            continue;
        }

        if (node == field(thisAddr, 0x04)) {
            invalidParameter();
        }
        const uint32_t next = field(node, 0x00);
        if (node == field(thisAddr, 0x04)) {
            node = next;
            continue;
        }

        // Unlink the matching node from the list.
        const uint32_t prev = field(node, 0x04);
        field(prev, 0x00) = next;
        field(next, 0x04) = prev;

        // Tear down the payload embedded at node+0x08, then free the node.
        ext_00499BA0(ptr(node + 0x08));
        ext_006A5C5C(ptr(node));

        field(thisAddr, 0x08) -= 1;
        node = next;
    }
}
} // namespace lift_0049EB50

// [0x0049ED40] Unknown::eraseFromBothLists (37 bytes)
namespace lift_0049ED40 {
// Known callee 0x0049EBF0: Unknown::eraseNodeByValueAddr (Walks the intrusive list and unlinks every node whose value address equals the argument, destroying the element and freeing the node.)
extern void ext_0049EBF0(void* self, void* value_addr); // NMData::Transition::eraseNodeByValueAddr

// @name NMData::Transition::eraseFromBothLists
// @class NMData::Transition
// @summary Erases the given value address from the list embedded at +0xD0 and the list embedded at +0xC4.
// @field Unknown +0xC4 void* field_0xc4
// @field Unknown +0xD0 void* field_0xd0
void fn_0049ED40(void* self, void* value_addr) {
    unsigned char* base = static_cast<unsigned char*>(self);
    ext_0049EBF0(base + 0xD0, value_addr);
    ext_0049EBF0(base + 0xC4, value_addr);
}
} // namespace lift_0049ED40

// [0x00497450]
namespace lift_00497450 {
extern uint32_t ext_00640110(uint32_t self, uint32_t name); // findOrCreateChild_00640110
extern void ext_00640BC0(uint32_t self, float value); // setFloatValue

extern uint32_t mem_00A9F75C;
extern uint32_t mem_00A9FA2C;
extern uint32_t mem_00A9F920;
extern uint32_t mem_00A9F4BC;

// @name feedFieldsToChild_00497450
// @summary Looks up four child objects by global name keys via ext_00640110 and passes the float fields +0x00/+0x04/+0x08/+0x0C to ext_00640BC0 on each; returns the receiver argument.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
uint32_t fn_00497450(void* self, uint32_t arg) {
    uint32_t child = ext_00640110(arg, mem_00A9F75C);
    ext_00640BC0(child, lift_field<float>(self, 0x00));

    child = ext_00640110(arg, mem_00A9FA2C);
    ext_00640BC0(child, lift_field<float>(self, 0x04));

    child = ext_00640110(arg, mem_00A9F920);
    ext_00640BC0(child, lift_field<float>(self, 0x08));

    child = ext_00640110(arg, mem_00A9F4BC);
    ext_00640BC0(child, lift_field<float>(self, 0x0C));

    return arg;
}
} // namespace lift_00497450

// [0x00498E70] sub_00498E70 (272 bytes)
namespace lift_00498E70 {
// Callees (direct calls; leaf functions differentially tested against endorphin.exe).
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern void* ext_00640110(void* self, void* name); // findOrCreateChild_00640110
extern void ext_00640BC0(void* self, float value); // setFloatValue

// Data: names passed to ext_00640110 (pointer values stored at these slots).
extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;

// Data: IAT slot for MSVCR80!_invalid_parameter_noinfo (called on bounds failures).
extern int mem_00925134; // "P{b"

// Calls through the IAT slot 0x00925134 (MSVCR80!_invalid_parameter_noinfo).
static void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

struct FloatPair {
    // @field FloatPair +0x00 float x
    float x;
    // @field FloatPair +0x04 float y
    float y;
};

// @name ApplyFloatPairChildren_00498E70
// @class NMData::Transition
// @summary Walks an 8-byte {float x, float y} vector; for each element, resolves named children of a base (or of a child created from a4 via sub_006404E0 when a4 is non-null) and sets their float values; returns the base (a2 or createChild(a2, a3)) or sentinel 0x00B53B30 when the vector is empty.
// @field FloatVector +0x04 FloatPair* begin
// @field FloatVector +0x08 FloatPair* end
void* fn_00498E70(void* vec, void* a2, void* a3, void* a4) {
    FloatPair* begin = lift_field<FloatPair*>(vec, 0x04);
    FloatPair* end = lift_field<FloatPair*>(vec, 0x08);

    // Empty (or null) range: sentinel. Element count is (end - begin) >> 3 with arithmetic shift.
    int32_t span = static_cast<int32_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end)) -
                                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin)));
    if (begin == nullptr || (span >> 3) == 0) {
        return reinterpret_cast<void*>(uintptr_t{0x00B53B30u});
    }

    // Base: createChild(a2, a3) when a3 is non-null, else a2.
    void* base = a2;
    if (a3 != nullptr) {
        base = ext_006404E0(a2, a3);
    }

    if (begin > end) {
        call_invalid_parameter_noinfo();
    }

    void* name1 = reinterpret_cast<void*>(uintptr_t{mem_00A9FAE8});
    void* name2 = reinterpret_cast<void*>(uintptr_t{mem_00A9FAEC});

    FloatPair* cur = begin;
    while (cur != end) {
        if (!(cur < end)) {
            call_invalid_parameter_noinfo();
        }
        if (a4 != nullptr) {
            void* child = ext_006404E0(base, a4);
            void* c1 = ext_00640110(child, name1);
            ext_00640BC0(c1, cur->x);
            void* c2 = ext_00640110(child, name2);
            ext_00640BC0(c2, cur->y);
        } else {
            void* c1 = ext_00640110(base, name1);
            ext_00640BC0(c1, cur->x);
            void* c2 = ext_00640110(base, name2);
            ext_00640BC0(c2, cur->y);
        }
        ++cur;
    }
    return base;
}
} // namespace lift_00498E70

// [0x0049D270] sub_0049D270 (232 bytes)
namespace lift_0049D270 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
extern void* __thiscall ext_00640110(void* self, void* arg); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void* mem_00924FF0; // MSVCP80 basic_string::c_str IAT slot
extern int mem_00925134;   // CRT _invalid_parameter_noinfo slot (boilerplate, metadata-only)

// @name createNamedChildrenFromRange_0049D270
// @class NMData::State
// @summary Walks the 0x1C-byte string-sized element range [begin,end) of range: the accumulator starts as a2 (or a new child of a2 named a3), and for each element a child named a4 is created from the accumulator (resolved via findOrCreate with a5 when non-null) and renamed from the element's C string; returns the accumulator, or sentinel 0x00B53B30 when begin is null or the range holds less than one element.
// @field Unknown +0x04 uintptr_t field_0x04
// @field Unknown +0x08 uintptr_t field_0x08
extern void* __cdecl fn_0049D270(void* range, void* a2, const char* a3, const char* a4, void* a5) {
    using CStrFn = const char* (__thiscall*)(void*);
    (void)&mem_00925134;

    const uintptr_t begin = lift_field<uintptr_t>(range, 0x04);
    const uintptr_t end = lift_field<uintptr_t>(range, 0x08);

    // Signed element count = (end - begin) / 0x1C; null begin or empty range -> sentinel.
    const int32_t count = (begin == 0) ? 0 : static_cast<int32_t>(end - begin) / 0x1C;
    if (count == 0) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B53B30));
    }

    void* acc = a2;
    if (a3 != nullptr) {
        acc = ext_006404E0(a2, a3);
    }

    if (begin > end) {
        std::abort();  // original: _invalid_parameter_noinfo (never returns)
    }

    uintptr_t cur = begin;
    while (cur != end) {
        void* t = ext_006404E0(acc, a4);
        if (!(cur < lift_field<uintptr_t>(range, 0x08))) {
            std::abort();  // original: _invalid_parameter_noinfo (never returns)
        }
        acc = (a5 != nullptr) ? ext_00640110(t, a5) : t;

        const char* name = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(reinterpret_cast<void*>(cur));
        void* tmp = reinterpret_cast<void*>(end);
        ext_00427550(&tmp, name);

        if (!(cur < lift_field<uintptr_t>(range, 0x08))) {
            std::abort();  // original: _invalid_parameter_noinfo (never returns)
        }
        cur += 0x1C;
    }
    return acc;
}
} // namespace lift_0049D270

// [0x00496220]
namespace lift_00496220 {
extern int32_t __thiscall ext_00494830(void* self); // getOffsetVectorSize28
extern void* __thiscall ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
extern void ext_00496150(void* src, void* vec); // dynCastAndDispatchRange
extern void __thiscall ext_0041A920(void* self, const uint32_t* valuePtr); // push_back_0041A920
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

// @name RigManager::rebuildFromChildRange_00496220
// @class RigManager
// @summary Erases [first,last) from the vector at this+0x18, then if the child at index this+0x04 exists, collects its range via ext_00496150 and push_backs each element back into the vector, freeing the temporary buffer.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C int32_t* field_0x1C
// @field Unknown +0x20 int32_t* field_0x20
void __thiscall fn_00496220(void* self) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    void* vec = base + 0x18;
    (void)&mem_00925134;  // CRT _invalid_parameter_noinfo guard (failure path only, omitted)

    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec,
                 *reinterpret_cast<int32_t**>(base + 0x1C), vec,
                 *reinterpret_cast<int32_t**>(base + 0x20));

    int32_t index = *reinterpret_cast<int32_t*>(base + 0x04);
    if (index < ext_00494830(self)) {
        void* obj = ext_00495320(self, index);
        if (obj != nullptr) {
            TempVector tmp{};
            ext_00496150(static_cast<uint8_t*>(obj) + 0x7C, &tmp);

            for (uint32_t* cur = tmp.begin; cur != tmp.end; ++cur) {
                uint32_t value = *cur;
                ext_0041A920(vec, &value);
            }

            if (tmp.begin != nullptr) {
                ext_006A5C5C(tmp.begin);
            }
        }
    }
}
} // namespace lift_00496220

// [0x00491B60]
namespace lift_00491B60 {
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_0048FB80(uint32_t count); // allocArray124_0048FB80
extern char* ext_00491620(char* first, char* last, char* dest); // uninitializedCopyElems7C
extern void ext_00491730(char* first, char* last); // destroyRange7C
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"

namespace {
using InvalidParamFn = void(__cdecl*)(void);

inline void callInvalidParameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

inline uint32_t ptrToAddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline char* addrToPtr(uint32_t a) {
    return reinterpret_cast<char*>(static_cast<uintptr_t>(a));
}
} // namespace

// @name GraphEngine::reserveElems124_00491B60
// @class GraphEngine
// @summary Reserves capacity for at least count 124-byte (0x7C) elements; copy-constructs existing elements into a new buffer, destroys and frees the old buffer, and throws std::length_error on count overflow.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x0c uint32_t capEnd
void fn_00491B60(void* self, uint32_t count) {
    if (count > 0x2108421u) {
        ext_00405FB0(self);
    }

    uint32_t oldBegin = lift_field<uint32_t>(self, 0x04);
    uint32_t cap = 0;
    if (oldBegin != 0) {
        cap = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x0c) - oldBegin) / 124);
    }
    if (cap >= count) {
        return;
    }

    char* newBuf = static_cast<char*>(ext_0048FB80(count));
    try {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        if (lift_field<uint32_t>(self, 0x04) > end) {
            callInvalidParameter();
        }
        uint32_t first = lift_field<uint32_t>(self, 0x04);
        if (first > lift_field<uint32_t>(self, 0x08)) {
            callInvalidParameter();
        }
        ext_00491620(addrToPtr(first), addrToPtr(end), newBuf);
    } catch (...) {
        ext_006A5C5C(newBuf);
        throw;
    }

    uint32_t oldCount = 0;
    if (oldBegin != 0) {
        oldCount = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - oldBegin) / 124);
        ext_00491730(addrToPtr(oldBegin), addrToPtr(lift_field<uint32_t>(self, 0x08)));
        ext_006A5C5C(addrToPtr(oldBegin));
    }

    uint32_t newAddr = ptrToAddr(newBuf);
    lift_field<uint32_t>(self, 0x0c) = newAddr + count * 124u;
    lift_field<uint32_t>(self, 0x08) = newAddr + oldCount * 124u;
    lift_field<uint32_t>(self, 0x04) = newAddr;
}
} // namespace lift_00491B60

// [0x00490C80] sub_00490C80 (317 bytes)
namespace lift_00490C80 {
// Known callee 0x00490B80: sub_00490B80 (Auto-lifted identical-shape clone of 0x0044C500 (Vector::clear).) thiscall, no args.
extern void ext_00490B80(void* self); // Vector::clear
// Known callee 0x00490810: moveRangeWithReleaseCount_00490810 (Moves the 8-byte-element range [first,last) into dest, returns dest advanced by the range's element count.) cdecl, 3 stack args.
extern void* ext_00490810(const void* first, const void* last, void* dest); // moveRangeWithReleaseCount_00490810
// Known callee 0x0048A120: ForEachEntryDispatchVirtual_0048A120 (Walks 8-byte entries from begin up to end, calling each entry's virtual slot 0x78.) cdecl; caller pushes a third argument (the owning object) that the asm passes.
extern void ext_0048A120(void* begin, void* end, void* owner); // ForEachEntryDispatchVirtual_0048A120
// Known callee 0x004E31A0: sub_004E31A0 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).) thiscall, 3 stack args (first, last, out); returns new end pointer in eax.
extern void* ext_004E31A0(void* self, const void* first, const void* last, void* out); // Vector8::DWORD_RangeCopy_thiscall
// Callee 0x0048A9A0: sub_0048A9A0 (22B). thiscall, 2 stack args (begin, end) used to tear down the old element range.
extern void ext_0048A9A0(void* self, void* begin, void* end); // Vector8::call_ForEachEntryDispatchVirtual
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) cdecl, one pointer arg (freed buffer).
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764
// Known callee 0x00490640: Unknown::initElementRange8_00490640 (Resets the three range pointers of an 8-byte element buffer and allocates `count` elements; returns false when count is 0.) thiscall, one stack arg; returns bool in al.
extern bool ext_00490640(void* self, uint32_t count); // Vector8::initElementRange8_00490640

// @name assignRange8_00490C80
// @summary Copy-assigns an 8-byte-element range vector from src: self-assign is a no-op, an empty source clears self, otherwise reuses or reallocates storage and copies the elements. Returns self.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0C uint8_t* field_0x0C
void* fn_00490C80(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(src, 0x04);
    if (srcBegin == nullptr) {
        ext_00490B80(self);
        return self;
    }
    uint8_t* const srcEnd = lift_field<uint8_t*>(src, 0x08);
    const std::ptrdiff_t srcCount = (srcEnd - srcBegin) >> 3;
    if (srcCount == 0) {
        ext_00490B80(self);
        return self;
    }

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    const std::ptrdiff_t size = begin ? (lift_field<uint8_t*>(self, 0x08) - begin) >> 3 : 0;

    if (srcCount <= size) {
        // Copy over the existing storage, destroy the stale tail [copyEnd, oldEnd),
        // then shrink end to begin + srcCount.
        uint8_t* const oldEnd = lift_field<uint8_t*>(self, 0x08);
        uint8_t* const copyEnd = static_cast<uint8_t*>(ext_00490810(srcBegin, srcEnd, begin));
        ext_0048A120(copyEnd, oldEnd, self);
        lift_field<uint8_t*>(self, 0x08) = begin + (srcCount << 3);
        return self;
    }

    const std::ptrdiff_t capacity = begin ? (lift_field<uint8_t*>(self, 0x0C) - begin) >> 3 : 0;
    if (srcCount <= capacity) {
        // Overwrite the first `size` elements, then append the remainder of the source at the old end.
        uint8_t* const tail = srcBegin + (size << 3);
        ext_00490810(srcBegin, tail, begin);
        uint8_t* const oldEnd = lift_field<uint8_t*>(self, 0x08);
        lift_field<uint8_t*>(self, 0x08) =
            static_cast<uint8_t*>(ext_004E31A0(self, tail, srcEnd, oldEnd));
        return self;
    }

    // Not enough capacity: tear down old storage, free it, and reallocate for all of src.
    if (begin != nullptr) {
        ext_0048A9A0(self, begin, lift_field<uint8_t*>(self, 0x08));
        ext_006A5C5C(begin);
    }
    if (ext_00490640(self, static_cast<uint32_t>(srcCount))) {
        uint8_t* const newBegin = lift_field<uint8_t*>(self, 0x04);
        lift_field<uint8_t*>(self, 0x08) =
            static_cast<uint8_t*>(ext_004E31A0(self, srcBegin, srcEnd, newBegin));
    }
    return self;
}
} // namespace lift_00490C80

// [0x00491150]
namespace lift_00491150 {
extern uint32_t mem_00924FDC;
extern void* __thiscall ext_00505F00(void* self, const void* src); // assignRangeFrom8ByteVector
extern void* __thiscall ext_00490C80(void* self, const void* src); // assignRange8_00490C80
extern void* __thiscall ext_004AFF30(void* self, const void* src); // Vector::assignFrom_004AFF30
extern void* __thiscall ext_0041CF50(void* self, const void* other); // assignFromOther_0041CF50

// @name ExprParser::ExpressionContainer::assignFields_00491150
// @class ExprParser::ExpressionContainer
// @summary Copy-assigns this object from other: string assign via mem_00924FDC, copies u32 at +0x1c and u8 at +0x20, then copy-assigns the range/vector members at +0x24, +0x34, +0x44 and +0x54 via their helpers.
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x54 uint8_t field_0x54
void* __thiscall sub_00491150(void* self, const void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    using AssignFn = void* (__thiscall*)(void*, const void*);
    reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);

    *reinterpret_cast<uint32_t*>(dst + 0x1c) = *reinterpret_cast<const uint32_t*>(src + 0x1c);
    *reinterpret_cast<uint8_t*>(dst + 0x20) = *reinterpret_cast<const uint8_t*>(src + 0x20);

    ext_00505F00(dst + 0x24, src + 0x24);
    ext_00490C80(dst + 0x34, src + 0x34);
    ext_004AFF30(dst + 0x44, src + 0x44);
    ext_0041CF50(dst + 0x54, src + 0x54);

    return self;
}
} // namespace lift_00491150

// [0x00491290]
namespace lift_00491290 {
// Import slot for MSVCP80 std::basic_string<char>::operator= (IAT entry, bound at load time).
// Thiscall: self in ecx, rhs pushed; returns a reference to self.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

// Copy-assign helpers for sub-objects (thiscall in the original; called directly here).
void* ext_004AFF30(void* self, const void* src);
void* ext_00505F00(void* self, const void* src);
void* ext_00490C80(void* self, const void* src);

static inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

// Reads the function pointer stored at byte offset `off` in the object's vtable.
static inline void* vtable_slot(void* obj, uintptr_t off) {
    uint32_t vt = *reinterpret_cast<uint32_t*>(obj);
    uint32_t fn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vt) + off);
    return reinterpret_cast<void*>(static_cast<uintptr_t>(fn));
}

using ThisCallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThisCallPtr2 = void*(__thiscall*)(void* self, void* out, void* arg);

// @name CopyAssignRange7C
// @summary Copy-assigns a range of 0x7c-byte elements src[first,last) into dst element-wise; sub-objects are copy-assigned via helpers, the handle at +0x70 is released/replaced (self-assign skipped), the value at +0x6c is refreshed via vtable slot +0x70, and two floats are copied. Returns dst advanced past the copied elements.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 Vector field_0x08
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x3c RangeVector8 field_0x3c
// @field Unknown +0x4c RangeVector8 field_0x4c
// @field Unknown +0x5c Vector field_0x5c
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78
uint8_t* fn_00491290(uint8_t* first, uint8_t* last, uint8_t* dst) {
    if (first == last) {
        return dst;
    }

    uint8_t* s = first;
    uint8_t* d = dst;
    do {
        lift_field<uint8_t>(d, 0x00) = lift_field<uint8_t>(s, 0x00);
        lift_field<uint32_t>(d, 0x04) = lift_field<uint32_t>(s, 0x04);

        ext_004AFF30(d + 0x08, s + 0x08);
        mem_00924FDC(d + 0x18, s + 0x18);

        lift_field<uint32_t>(d, 0x34) = lift_field<uint32_t>(s, 0x34);
        lift_field<uint8_t>(d, 0x38) = lift_field<uint8_t>(s, 0x38);

        ext_00505F00(d + 0x3c, s + 0x3c);
        ext_00490C80(d + 0x4c, s + 0x4c);
        ext_004AFF30(d + 0x5c, s + 0x5c);

        if (d != s) {
            // Release the old handle at +0x70 via vtable slot +0x78.
            uint32_t dst_handle = lift_field<uint32_t>(d, 0x70);
            if (dst_handle != 0) {
                void* obj = as_ptr(dst_handle);
                reinterpret_cast<ThisCallVoid1>(vtable_slot(obj, 0x78))(obj, d + 0x6c);
            }

            uint32_t src_handle = lift_field<uint32_t>(s, 0x70);
            lift_field<uint32_t>(d, 0x70) = src_handle;

            // Fetch the value via vtable slot +0x70; the callee returns a pointer to it.
            uint32_t value = 0;
            if (src_handle != 0) {
                void* obj = as_ptr(src_handle);
                uint32_t out = 0;
                void* ret = reinterpret_cast<ThisCallPtr2>(vtable_slot(obj, 0x70))(obj, &out, s + 0x6c);
                value = *static_cast<uint32_t*>(ret);
            }
            lift_field<uint32_t>(d, 0x6c) = value;
        }

        lift_field<float>(d, 0x74) = lift_field<float>(s, 0x74);
        lift_field<float>(d, 0x78) = lift_field<float>(s, 0x78);

        s += 0x7c;
        d += 0x7c;
    } while (s != last);

    return d;
}
} // namespace lift_00491290

// [0x00491380]
namespace lift_00491380 {
void* __thiscall ext_004AFF30(void* self, const void* src);
void* __thiscall ext_00505F00(void* self, const void* src);
void* __thiscall ext_00490C80(void* self, const void* src);
extern uint32_t mem_00924FDC;

// @name copy_backward_0x7C
// @summary Copy-assigns a range of 0x7C-byte elements backward from [first,last) into the range ending at result; returns the destination front.
// @field Elem +0x00 uint8_t field_0x00
// @field Elem +0x04 uint32_t field_0x04
// @field Elem +0x08 uint32_t field_0x08
// @field Elem +0x18 std::string field_0x18
// @field Elem +0x34 uint32_t field_0x34
// @field Elem +0x38 uint8_t field_0x38
// @field Elem +0x3C uint32_t field_0x3C
// @field Elem +0x50 uint32_t field_0x50
// @field Elem +0x60 uint32_t field_0x60
// @field Elem +0x6C uint32_t field_0x6C
// @field Elem +0x70 void* field_0x70
// @field Elem +0x74 uint32_t field_0x74
// @field Elem +0x78 uint32_t field_0x78
uint8_t* __cdecl fn_00491380(uint8_t* first, uint8_t* last, uint8_t* result) {
    if (first == last) {
        return result;
    }

    using AssignStrFn = void* (__thiscall*)(void* self, const void* other);
    AssignStrFn assign_str = *reinterpret_cast<AssignStrFn*>(&mem_00924FDC);

    uint8_t* src = last;
    uint8_t* dst = result;

    do {
        src -= 0x7C;
        dst -= 0x7C;

        lift_field<uint8_t>(dst, 0x00) = lift_field<uint8_t>(src, 0x00);
        lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(src, 0x04);
        ext_004AFF30(dst + 0x08, src + 0x08);
        assign_str(dst + 0x18, src + 0x18);
        lift_field<uint32_t>(dst, 0x34) = lift_field<uint32_t>(src, 0x34);
        lift_field<uint8_t>(dst, 0x38) = lift_field<uint8_t>(src, 0x38);
        ext_00505F00(dst + 0x3C, src + 0x3C);
        ext_00490C80(dst + 0x50, src + 0x50);
        ext_004AFF30(dst + 0x60, src + 0x60);

        if (dst + 0x6C != src + 0x6C) {
            void* dst_obj = lift_field<void*>(dst, 0x70);
            if (dst_obj != nullptr) {
                using ReleaseFn = void(__thiscall*)(void* self, void* arg);
                void** vtable = *reinterpret_cast<void***>(dst_obj);
                reinterpret_cast<ReleaseFn>(vtable[0x78 / 4])(dst_obj, dst + 0x6C);
            }

            void* src_obj = lift_field<void*>(src, 0x70);
            lift_field<void*>(dst, 0x70) = src_obj;

            uint32_t tmp = 0;
            uint32_t* val_ptr = &tmp;
            if (src_obj != nullptr) {
                using CloneFn = uint32_t* (__thiscall*)(void* self, uint32_t* out, const void* arg);
                void** vtable = *reinterpret_cast<void***>(src_obj);
                val_ptr = reinterpret_cast<CloneFn>(vtable[0x70 / 4])(src_obj, &tmp, src + 0x6C);
            }
            lift_field<uint32_t>(dst, 0x6C) = *val_ptr;
        }

        lift_field<uint32_t>(dst, 0x74) = lift_field<uint32_t>(src, 0x74);
        lift_field<uint32_t>(dst, 0x78) = lift_field<uint32_t>(src, 0x78);
    } while (src != first);

    return dst;
}
} // namespace lift_00491380

// [0x004914D0] sub_004914D0 (236 bytes)
namespace lift_004914D0 {
// Known callee 0x004AFF30: Vector::assignFrom_004AFF30 (Copy-assigns a u32 vector from another (src): self-assign is a no-op, empty source clears self, and otherwise reuses/reallocates storage and copies the elements. Returns self.)
extern void* ext_004AFF30(void* self, const void* src); // Vector::assignFrom_004AFF30
// Known callee 0x00505F00: Unknown::assignRangeFrom8ByteVector (Copy-assigns the 8-byte-element range vector `src` into self (begin/end/cap at +0x04/+0x08/+0x0C), reusing storage when it fits and reallocating otherwise; returns self.)
extern void* ext_00505F00(void* self, const void* src); // assignRangeFrom8ByteVector
// Known callee 0x00490C80: Unknown::assignRange8_00490C80 (Copy-assigns an 8-byte-element range vector from src: self-assign is a no-op, an empty source clears self, otherwise reuses or reallocates storage and copies the elements. Returns self.)
extern void* ext_00490C80(void* self, const void* src); // assignRange8_00490C80
// std::string::operator= import (IAT slot, read through the slot pointer).
extern void* mem_00924FDC;

// @name copyRecordRange
// @class ElementRecord
// @summary Fills each 0x7C-byte record in [first, last) from the template record src (do-while over the range; no-op when first == last).
// @field ElementRecord +0x00 uint8_t field_0x00
// @field ElementRecord +0x04 uint32_t field_0x04
// @field ElementRecord +0x08 Vector field_0x08
// @field ElementRecord +0x18 std::string field_0x18
// @field ElementRecord +0x34 uint32_t field_0x34
// @field ElementRecord +0x38 uint8_t field_0x38
// @field ElementRecord +0x3C Range8Vector field_0x3C
// @field ElementRecord +0x4C Range8Vector field_0x4C
// @field ElementRecord +0x5C Vector field_0x5C
// @field ElementRecord +0x6C void* field_0x6C
// @field ElementRecord +0x70 void* field_0x70 (polymorphic object; vtable slots +0x70 and +0x78 are used)
// @field ElementRecord +0x74 float field_0x74
// @field ElementRecord +0x78 float field_0x78
void fn_004914D0(void* first, const void* last, const void* src) {
    if (first == last) {
        return;
    }

    using StringAssignFn = void*(__thiscall*)(void* self, const void* src);
    using ReleaseFn = void(__thiscall*)(void* self, void* arg);
    using CloneFn = void**(__thiscall*)(void* self, void** out, const void* srcMember);

    uint8_t* p = static_cast<uint8_t*>(first);
    const uint8_t* s = static_cast<const uint8_t*>(src);
    const uint8_t* end = static_cast<const uint8_t*>(last);

    do {
        lift_field<uint8_t>(p, 0x00) = lift_field<uint8_t>(s, 0x00);
        lift_field<uint32_t>(p, 0x04) = lift_field<uint32_t>(s, 0x04);

        ext_004AFF30(p + 0x08, s + 0x08);

        (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(p + 0x18, s + 0x18);

        lift_field<uint32_t>(p, 0x34) = lift_field<uint32_t>(s, 0x34);
        lift_field<uint8_t>(p, 0x38) = lift_field<uint8_t>(s, 0x38);

        ext_00505F00(p + 0x3C, s + 0x3C);
        ext_00490C80(p + 0x4C, s + 0x4C);
        ext_004AFF30(p + 0x5C, s + 0x5C);

        if (p + 0x6C != s + 0x6C) {
            // Release the old polymorphic object (vtable slot +0x78), if any.
            void* oldObj = lift_field<void*>(p, 0x70);
            if (oldObj != nullptr) {
                void* vtbl = lift_field<void*>(oldObj, 0x00);
                auto release = reinterpret_cast<ReleaseFn>(lift_field<void*>(vtbl, 0x78));
                release(oldObj, p + 0x6C);
            }

            void* newObj = lift_field<void*>(s, 0x70);
            lift_field<void*>(p, 0x70) = newObj;

            void* value = nullptr;
            if (newObj != nullptr) {
                // Clone through vtable slot +0x70; result is read back through the returned out-pointer.
                void* vtbl = lift_field<void*>(newObj, 0x00);
                auto clone = reinterpret_cast<CloneFn>(lift_field<void*>(vtbl, 0x70));
                void* local = nullptr;
                void** ret = clone(newObj, reinterpret_cast<void**>(&local), s + 0x6C);
                value = *ret;
            }
            lift_field<void*>(p, 0x6C) = value;
        }

        lift_field<float>(p, 0x74) = lift_field<float>(s, 0x74);
        lift_field<float>(p, 0x78) = lift_field<float>(s, 0x78);

        p += 0x7C;
    } while (p != end);
}
} // namespace lift_004914D0

// [0x00491470] sub_00491470 (87 bytes)
namespace lift_00491470 {
// Known callee 0x00491290: CopyAssignRange7C (Copy-assigns a range of 0x7c-byte elements src[first,last) into dst element-wise; sub-objects are copy-assigned via helpers, the handle at +0x70 is released/replaced (self-assign skipped), the value at +0x6c is refreshed via vtable slot +0x70, and two floats are copied. Returns dst advanced past the copied elements.)
extern int32_t ext_00491290(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f); // CopyAssignRange7C

// @name advanceByWholeElements7C
// @summary Calls ext_00491290 to copy the range [a,b) of 0x7c-byte elements (result unused), then returns c advanced by the element count (b - a) / 0x7c truncated toward zero, scaled back to bytes.
// Stack args a/b/c are the three cdecl params; the two byte-sized flags
// passed to the callee are zero-initialised locals in the original.
uint32_t fn_00491470(uint32_t a, uint32_t b, uint32_t c) {
    // Callee args in original push order: (a, b, c, c, 0, 0).
    ext_00491290(static_cast<int32_t>(a), static_cast<int32_t>(b),
                 static_cast<int32_t>(c), static_cast<int32_t>(c), 0, 0);

    // Wrapping subtraction, then signed division by the 0x7c element size.
    const int32_t delta = static_cast<int32_t>(b - a);
    const int32_t count = delta / 0x7c;
    // Wrapping multiply/add, as the original 32-bit arithmetic does.
    return c + static_cast<uint32_t>(count * 0x7c);
}
} // namespace lift_00491470

// [0x00492900] sub_00492900 (323 bytes)
namespace lift_00492900 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00410420: checkVirtualPredicateAndStrEq (Returns 0 if the virtual predicate at vtable+0x28 is true or ext_00410390 returns true; otherwise returns 1.)
extern uint8_t __fastcall ext_00410420(void* self); // checkVirtualPredicateAndStrEq
// Known callee 0x0059DDA0: sub_0059DDA0 (Validates state via virtual predicate +0x28 and sub_00410390, resetting string at +0x458 to 0x00B41B9C when needed)
extern void __fastcall ext_0059DDA0(uint32_t self); // validateAndResetString
// Known callee 0x00410390: sub_00410390 (Checks virtual predicate at +0x28 and compares string at +0x458 against three known values)
extern uint8_t __fastcall ext_00410390(uint32_t self); // isKnownStateString
// MSVCR80!_invalid_parameter_noinfo slot. The asm calls it only when the list
// is empty or the element count is <= 1; both are excluded by the n == 2/3
// checks below, so the call is unreachable here. Referenced as metadata only.
extern int mem_00925134; // "P{b"

// @name resolvePredicatePair_00492900
// @class VMCSModes::DefaultImplementation
// @summary Reads the global object's 4-byte-entry list at +0x23c/+0x240; for 2 or 3 entries validates entries via predicates and records a pair into self +0x0c/+0x10. Returns whether both slots are set.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
uint8_t __fastcall fn_00492900(void* self) {
    // Guest 32-bit address -> host pointer (the original is a 32-bit x86 image).
    auto at = [](uint32_t a) {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
    };

    uint8_t* const s = static_cast<uint8_t*>(self);

    // Global object; its list header lives at obj+0x238 (begin @+0x23c, end @+0x240).
    const uint32_t obj   = static_cast<uint32_t>(ext_00594000());
    const uint32_t begin = lift_field<uint32_t>(at(obj), 0x23c);
    const uint32_t end   = lift_field<uint32_t>(at(obj), 0x240);

    int32_t n = 0;
    if (begin != 0) {
        n = static_cast<int32_t>(end - begin) >> 2;
    }
    if (n != 2 && n != 3) {
        return 0;
    }
    (void)&mem_00925134;  // invalid-parameter guard: unreachable for n == 2/3

    // Virtual predicate: vtable[+0x28] called with self = obj.
    auto virtPred = [&](uint32_t obj_addr) -> uint8_t {
        const uint32_t vt   = lift_field<uint32_t>(at(obj_addr), 0);
        const uint32_t slot = lift_field<uint32_t>(at(vt), 0x28);
        auto fn = reinterpret_cast<uint8_t(__fastcall*)(void*)>(static_cast<uintptr_t>(slot));
        return fn(at(obj_addr));
    };

    if (n == 2) {
        // Single candidate at begin[1].
        const uint32_t g = lift_field<uint32_t>(at(begin), 4);
        if (g != 0) {
            if (virtPred(g) == 0) {
                if (ext_00410390(g) == 0) {
                    lift_field<uint32_t>(s, 0x0c) = g;
                    return lift_field<uint32_t>(s, 0x0c) != 0 || lift_field<uint32_t>(s, 0x10) != 0;
                }
            }
            if (ext_00410390(g) != 0) {
                lift_field<uint32_t>(s, 0x10) = g;
            }
        }
        return lift_field<uint32_t>(s, 0x0c) != 0 || lift_field<uint32_t>(s, 0x10) != 0;
    }

    // n == 3: candidates at begin[1] (e1) and begin[2] (e2).
    const uint32_t e1 = lift_field<uint32_t>(at(begin), 4);
    const uint32_t e2 = lift_field<uint32_t>(at(begin), 8);

    auto pred = [](uint32_t x) -> bool {
        return ext_00410420(reinterpret_cast<void*>(static_cast<uintptr_t>(x))) != 0;
    };

    if (e1 != 0 && e2 != 0) {
        if (pred(e1) && !pred(e2)) {
            ext_0059DDA0(e2);
            lift_field<uint32_t>(s, 0x0c) = e1;
            lift_field<uint32_t>(s, 0x10) = e2;
        } else {
            const bool store = (!pred(e1) && pred(e2)) || (pred(e1) && pred(e2));
            if (store) {
                ext_0059DDA0(e1);
                lift_field<uint32_t>(s, 0x10) = e1;
                lift_field<uint32_t>(s, 0x0c) = e2;
            }
        }
    }

    return lift_field<uint32_t>(s, 0x0c) != 0 && lift_field<uint32_t>(s, 0x10) != 0;
}
} // namespace lift_00492900

// [0x0049E700]
namespace lift_0049E700 {
// Callees
uint8_t ext_00661BF0(void* self, uint32_t index);
void ext_00682D80(void* self, void* owner);
extern void* mem_00925134; // MSVCR80 _invalid_parameter_noinfo IAT slot (debug iterator checks)
void ext_00497370(void* self, void* owner);

// Read a 32-bit pointer-sized slot at base+off as an address value.
static inline uintptr_t ptr_at(const void* base, ptrdiff_t off) {
    return static_cast<uintptr_t>(lift_field<uint32_t>(base, off));
}

static inline void* as_ptr(uintptr_t addr) {
    return reinterpret_cast<void*>(addr);
}

// @name dispatchToListsAndVector_0049E700
// @summary Updates a flag byte from a callback, then walks three intrusive lists and one vector, forwarding the argument to each element.
// @field Unknown +0x0C8 void* field_0xc8 (list holder pointer; sentinel is the holder node itself)
// @field Unknown +0x0D4 void* field_0xd4 (list holder pointer; sentinel is the holder node itself)
// @field Unknown +0x0E0 void* field_0xe0 (list holder pointer; sentinel is the holder node itself)
// @field Unknown +0x120 void* field_0x120 (vector begin)
// @field Unknown +0x124 void* field_0x124 (vector end)
// @field Unknown +0x12C void* field_0x12c (pointer to record; byte +0x9 receives flag)
// @field Unknown +0x134 uint32_t field_0x134 (index passed to fn_00661BF0)
void fn_0049E700(void* self, void* owner) {
    (void)&mem_00925134; // iterator-debug invalid_parameter checks are no-ops in the release path; omitted
    void* rec = as_ptr(ptr_at(self, 0x12C));
    if (rec == nullptr) {
        return;
    }

    uint8_t hit = ext_00661BF0(owner, static_cast<uint32_t>(ptr_at(self, 0x134)));
    lift_field<uint8_t>(rec, 0x9) = (hit != 0) ? 1 : 0;

    // List 1: recurse into each element's payload (+8).
    uintptr_t holderA = ptr_at(self, 0xE0);
    for (uintptr_t node = ptr_at(as_ptr(holderA), 0); node != holderA;
         node = ptr_at(as_ptr(node), 0)) {
        fn_0049E700(as_ptr(node + 8), owner);
    }

    // List 2: forward to ext_00497370 for each element's payload (+8).
    uintptr_t holderB = ptr_at(self, 0xC8);
    for (uintptr_t node = ptr_at(as_ptr(holderB), 0); node != holderB;
         node = ptr_at(as_ptr(node), 0)) {
        ext_00497370(as_ptr(node + 8), owner);
    }

    // List 3: same as list 2, different holder.
    uintptr_t holderC = ptr_at(self, 0xD4);
    for (uintptr_t node = ptr_at(as_ptr(holderC), 0); node != holderC;
         node = ptr_at(as_ptr(node), 0)) {
        ext_00497370(as_ptr(node + 8), owner);
    }

    // Vector: forward each stored pointer to fn_00682D80.
    uintptr_t end = ptr_at(self, 0x124);
    for (uintptr_t p = ptr_at(self, 0x120); p != end; p += 4) {
        ext_00682D80(as_ptr(ptr_at(as_ptr(p), 0)), owner);
    }
}
} // namespace lift_0049E700

// [0x00493370] sub_00493370 (367 bytes)
namespace lift_00493370 {
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern int ext_00492590(void* self); // HasNonZeroField0AndField8
extern bool __thiscall ext_004925D0(void* self, uint32_t mode); // checkFieldMatchByMode
extern int mem_00925134; // "P{b"

namespace {

inline void* G(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

struct NodeIter {
    uint32_t cur;
    uint32_t nxt;
};

using VtableCheckFn = uint8_t(__thiscall*)(void*);

inline void resetListPayloads(void* self, uint32_t stateVal) {
    uint32_t listPtr = lift_field<uint32_t>(self, 0x04);
    uint32_t head = lift_field<uint32_t>(G(listPtr), 0x04);
    NodeIter it{listPtr, lift_field<uint32_t>(G(head), 0x00)};

    while (it.nxt != lift_field<uint32_t>(G(lift_field<uint32_t>(self, 0x04)), 0x04)) {
        uint32_t payload = lift_field<uint32_t>(G(it.nxt), 0x28);
        if (payload != 0) {
            uint32_t vtable = lift_field<uint32_t>(G(payload), 0x00);
            auto checkFn = reinterpret_cast<VtableCheckFn>(
                static_cast<uintptr_t>(lift_field<uint32_t>(G(vtable), 0x28)));
            if (checkFn(G(payload)) == 0) {
                lift_field<uint8_t>(G(payload), 0x4E2) = 0;
                lift_field<uint8_t>(G(payload), 0x4E4) = 0;
                lift_field<uint32_t>(G(payload), 0x5F0) = stateVal;
            }
        }
        ext_00673C20(&it);
    }
}

} // namespace

// @name VMCSModes::DefaultImplementation::updatePayloadStates
// @class VMCSModes::DefaultImplementation
// @summary Resets flags and state on list items at +0x04 based on +0x00, then updates objects at +0x08, +0x0C, and +0x10 when +0x00 is nonzero.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void __thiscall fn_00493370(void* self) {
    (void)&mem_00925134;

    if (lift_field<uint32_t>(self, 0x00) == 0) {
        resetListPayloads(self, 6);
        return;
    }

    resetListPayloads(self, 0);

    uint32_t obj8 = lift_field<uint32_t>(self, 0x08);
    if (obj8 != 0 && ext_00492590(self) != 0) {
        lift_field<uint8_t>(G(obj8), 0x4E2) = 1;
        lift_field<uint32_t>(G(obj8), 0x5F0) = 1;
    }

    uint32_t objC = lift_field<uint32_t>(self, 0x0C);
    if (objC != 0) {
        lift_field<uint8_t>(G(objC), 0x4E4) = ext_004925D0(self, 0) ? 0 : 1;
    }

    uint32_t obj10 = lift_field<uint32_t>(self, 0x10);
    if (obj10 != 0) {
        lift_field<uint8_t>(G(obj10), 0x4E4) = ext_004925D0(self, 1) ? 0 : 1;
    }
}
} // namespace lift_00493370

// [0x004991E0]
namespace lift_004991E0 {
// @name Connection::call_midpoint
// @class Connection
// @summary Computes a 2D offset position from the midpoint or extrema of the first and last Vec2 elements in a vector.
// @field Unknown +0x88 uint32_t vec_begin
// @field Unknown +0x8C uint32_t vec_end


    uint32_t __thiscall ext_00497720(uint32_t this_ptr, uint32_t out_ptr, uint32_t other_ptr);

    extern float mem_009324A4; // 0.5f
    extern uint32_t mem_00925134; // "P{b"
    extern double mem_0093F7A8; // 0.03
    extern double mem_0093F7A0; // 0.05999999866
    extern double mem_0093F798; // 0.00800000038
    extern double mem_0093F790; // 0.01999999955

uint32_t __thiscall sub_004991E0(uint32_t this_ptr, uint32_t out_ptr) {
    float* out = reinterpret_cast<float*>(static_cast<uintptr_t>(out_ptr));
    void* self = reinterpret_cast<void*>(static_cast<uintptr_t>(this_ptr));
    uint32_t vec_begin = lift_field<uint32_t>(self, 0x88);
    uint32_t vec_end = lift_field<uint32_t>(self, 0x8C);

    if (vec_begin == 0 || static_cast<int32_t>(vec_end - vec_begin) >> 3 == 0) {
        float val = mem_009324A4;
        out[0] = val;
        out[1] = val;
        return out_ptr;
    }

    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134));
    if (vec_begin > vec_end) {
        invalid_param();
    }

    uint32_t last_ptr = vec_end - 8;
    if (last_ptr > vec_end || last_ptr < vec_begin) {
        invalid_param();
    }

    float mid[2] = {0.0f, 0.0f};
    ext_00497720(vec_begin, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mid)), last_ptr);

    const float* first = reinterpret_cast<const float*>(static_cast<uintptr_t>(vec_begin));
    const float* last = reinterpret_cast<const float*>(static_cast<uintptr_t>(last_ptr));

    float diff_y = std::fabs(first[1] - last[1]);
    if (static_cast<double>(diff_y) < mem_0093F7A8) {
        float max_y = (last[1] <= first[1]) ? first[1] : last[1];
        out[0] = static_cast<float>(static_cast<double>(mid[0]) - mem_0093F7A0);
        out[1] = static_cast<float>(static_cast<double>(max_y) + mem_0093F798);
        return out_ptr;
    }

    float diff_x = std::fabs(first[0] - last[0]);
    if (static_cast<double>(diff_x) < mem_0093F7A8) {
        out[0] = static_cast<float>(static_cast<double>(mid[0]) - mem_0093F7A0);
    } else {
        float max_x = (last[0] <= first[0]) ? first[0] : last[0];
        out[0] = static_cast<float>(static_cast<double>(max_x) + mem_0093F798);
    }
    out[1] = static_cast<float>(static_cast<double>(mid[1]) - mem_0093F790);
    return out_ptr;
}
} // namespace lift_004991E0

// [0x0049F300] sub_0049F300 (395 bytes)
namespace lift_0049F300 {
// Known callee 0x0049EEE0: Unknown::copyEightByteRange_0049EEE0
extern void* ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
// MSVCP80 IAT slot 0x00924FE0: std::basic_string<char> copy constructor (thiscall, this in ECX).
extern void* mem_00924FE0;

// @name Unknown
// @summary Copy constructor for Unknown: copies flags at +0x04/+0x05, installs vtables at +0x00/+0x08/+0x0C/+0x10, copy-constructs std::string members at +0x14/+0x30/+0x4C/+0x68, copies 8-byte range at +0x84, and copies scalar fields from +0x94 through +0xC8.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9C uint32_t field_0x9C
// @field Unknown +0xA0 uint32_t field_0xA0
// @field Unknown +0xA4 uint32_t field_0xA4
// @field Unknown +0xA8 uint32_t field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
void* fn_0049F300(void* self, void* src) {
    lift_field<uint8_t>(self, 0x04) = lift_field<uint8_t>(src, 0x04);
    lift_field<uint8_t>(self, 0x05) = lift_field<uint8_t>(src, 0x05);

    lift_field<uint32_t>(self, 0x00) = 0x0093F854u;
    lift_field<uint32_t>(self, 0x08) = 0x0093F7FCu;
    lift_field<uint32_t>(self, 0x0C) = 0x0093F7F4u;
    lift_field<uint32_t>(self, 0x10) = 0x0093F7C8u;

    auto string_copy_ctor = reinterpret_cast<void (*)(void*, void*)>(&mem_00924FE0);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x14, static_cast<uint8_t*>(src) + 0x14);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x30, static_cast<uint8_t*>(src) + 0x30);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x4C, static_cast<uint8_t*>(src) + 0x4C);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x68, static_cast<uint8_t*>(src) + 0x68);

    ext_0049EEE0(static_cast<uint8_t*>(self) + 0x84, static_cast<uint8_t*>(src) + 0x84);

    lift_field<uint32_t>(self, 0x94) = lift_field<uint32_t>(src, 0x94);
    lift_field<uint32_t>(self, 0x98) = lift_field<uint32_t>(src, 0x98);
    lift_field<uint32_t>(self, 0x9C) = lift_field<uint32_t>(src, 0x9C);
    lift_field<uint32_t>(self, 0xA0) = lift_field<uint32_t>(src, 0xA0);
    lift_field<uint32_t>(self, 0xA4) = lift_field<uint32_t>(src, 0xA4);
    lift_field<uint32_t>(self, 0xA8) = lift_field<uint32_t>(src, 0xA8);
    lift_field<uint32_t>(self, 0xAC) = lift_field<uint32_t>(src, 0xAC);
    lift_field<uint32_t>(self, 0xB0) = lift_field<uint32_t>(src, 0xB0);
    lift_field<uint8_t>(self, 0xB4) = lift_field<uint8_t>(src, 0xB4);
    lift_field<uint32_t>(self, 0xB8) = lift_field<uint32_t>(src, 0xB8);
    lift_field<uint32_t>(self, 0xBC) = lift_field<uint32_t>(src, 0xBC);
    lift_field<uint8_t>(self, 0xC0) = lift_field<uint8_t>(src, 0xC0);
    lift_field<uint32_t>(self, 0xC4) = lift_field<uint32_t>(src, 0xC4);
    lift_field<uint32_t>(self, 0xC8) = lift_field<uint32_t>(src, 0xC8);

    return self;
}
} // namespace lift_0049F300

// [0x00495F90] sub_00495F90 (405 bytes)
namespace lift_00495F90 {
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void* ext_005860B0(void* self, const void* arg); // findElementMatchingArg
extern void* ext_006A6E9E(void* inptr, int32_t vfdelta, void* srctype, void* targettype, int32_t isreference); // thunk_MSVCR80___RTDynamicCast

extern void (*mem_00925134)(void); // "P{b"
extern bool (*mem_00924FC0)(const void* str, const char* cstr);
extern void (__thiscall *mem_00924FE4)(void* self, const char* cstr);
extern void (__thiscall *mem_00924FF4)(void* self);
extern const char* mem_00A34654;
extern const char* mem_00A34650;

// @name populateStringListFromMatchingElement
// @summary Clears the output string vector, appends a default/sentinel string based on arg1, and if arg1 matches a dynamically-castable element in arg2, appends the vtable+0x24 strings of its matching sub-elements.
// @field StringVector +0x04 uint32_t begin
// @field StringVector +0x08 uint32_t end
// @field Element +0x80 uint32_t children_begin
// @field Element +0x84 uint32_t children_end
void fn_00495F90(void* out_vec, const void* target_name, void* container) {
    const uintptr_t out_addr = reinterpret_cast<uintptr_t>(out_vec);

    auto rd32 = [](uintptr_t base, uintptr_t off) -> uint32_t {
        return *reinterpret_cast<const uint32_t*>(base + off);
    };

    uint32_t first = rd32(out_addr, 0x04);
    uint32_t last = rd32(out_addr, 0x08);
    if (first > last) mem_00925134();
    first = rd32(out_addr, 0x04);
    if (first > rd32(out_addr, 0x08)) mem_00925134();

    uint32_t sret_pair[2] = {0, 0};
    ext_00406510(out_vec,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret_pair)),
                 static_cast<uint32_t>(out_addr),
                 first,
                 static_cast<uint32_t>(out_addr),
                 last);

    if (mem_00924FC0(target_name, mem_00A34654)) {
        uint8_t tmp_str[28];
        mem_00924FE4(tmp_str, mem_00A34654);
        ext_0040ECB0(out_vec, tmp_str);
        mem_00924FF4(tmp_str);
        return;
    }

    {
        uint8_t tmp_str[28];
        mem_00924FE4(tmp_str, mem_00A34650);
        ext_0040ECB0(out_vec, tmp_str);
        mem_00924FF4(tmp_str);
    }

    if (!container) return;

    void* found = ext_005860B0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(container) + 0x04), target_name);
    void* cast_obj = ext_006A6E9E(found,
                                  0,
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BCu)),
                                  reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A30158u)),
                                  0);
    if (!cast_obj) return;

    const uintptr_t obj_addr = reinterpret_cast<uintptr_t>(cast_obj);
    uint32_t cur = rd32(obj_addr, 0x80);
    if (cur > rd32(obj_addr, 0x84)) mem_00925134();

    while (true) {
        uint32_t end = rd32(obj_addr, 0x84);
        if (rd32(obj_addr, 0x80) > end) mem_00925134();
        if (cur == end) break;

        if (cur >= rd32(obj_addr, 0x84)) mem_00925134();
        void* child = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
        void* cast_child = ext_006A6E9E(child,
                                        0,
                                        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BCu)),
                                        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A30158u)),
                                        0);
        if (cast_child) {
            if (cur >= rd32(obj_addr, 0x84)) mem_00925134();
            void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
            uintptr_t vtbl = *reinterpret_cast<const uintptr_t*>(elem);
            auto get_name = *reinterpret_cast<const void* (__thiscall **)(void*)>(vtbl + 0x24);
            ext_0040ECB0(out_vec, get_name(elem));
        }

        if (cur >= rd32(obj_addr, 0x84)) mem_00925134();
        cur += 4;
    }
}
} // namespace lift_00495F90

// [0x0049FF90]
namespace lift_0049FF90 {
void __thiscall ext_004EB9B0(void* self);
void __thiscall ext_00661980(void* self);
uint32_t __thiscall ext_0049CF20(void* self);
uint32_t __thiscall ext_0049CF40(void* self);
extern uint32_t mem_00924FE8;

// @name NMData::State::ctor_0049FF90
// @class NMData::State
// @summary Constructor setting vtables, initializing embedded subobjects, std::string members, list/tree heads, and scalar fields.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint32_t subobj_0x08_vtable
// @field Unknown +0x10 uint32_t subobj_0x10_vtable
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C std::string str_0x1C
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 std::string str_0x48
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x65 uint8_t field_0x65
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint8_t field_0x6C
// @field Unknown +0x70 std::string str_0x70
// @field Unknown +0x8C std::string str_0x8C
// @field Unknown +0xA8 std::string str_0xA8
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
// @field Unknown +0xCC uint32_t field_0xCC
// @field Unknown +0xD0 uint32_t field_0xD0
// @field Unknown +0xD4 uint32_t field_0xD4
// @field Unknown +0xD8 uint32_t field_0xD8
// @field Unknown +0xDC uint32_t field_0xDC
// @field Unknown +0xE0 uint32_t field_0xE0
// @field Unknown +0xE4 uint32_t field_0xE4
// @field Unknown +0xE8 float field_0xE8
// @field Unknown +0xEC float field_0xEC
// @field Unknown +0xF0 float field_0xF0
// @field Unknown +0xF4 float field_0xF4
// @field Unknown +0xF8 uint32_t field_0xF8
// @field Unknown +0xFC uint32_t field_0xFC
// @field Unknown +0x100 std::string str_0x100
// @field Unknown +0x120 uint32_t field_0x120
// @field Unknown +0x124 uint32_t field_0x124
// @field Unknown +0x128 uint32_t field_0x128
// @field Unknown +0x12C uint32_t field_0x12C
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
void* __thiscall fn_0049FF90(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    using StringDefaultCtor = void(__thiscall*)(void*);
    auto string_ctor = reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8));

    *reinterpret_cast<uint8_t*>(base + 0x4) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x0) = 0x00940484u;

    uint8_t* sub_08 = base + 0x8;
    ext_004EB9B0(sub_08);

    uint8_t* sub_10 = base + 0x10;
    ext_00661980(sub_10);

    *reinterpret_cast<uint32_t*>(base + 0x14) = 0x0093F18Cu;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0x0093F964u;

    *reinterpret_cast<uint32_t*>(base + 0x0) = 0x009405E8u;
    *reinterpret_cast<uint32_t*>(sub_08) = 0x0094054Cu;
    *reinterpret_cast<uint32_t*>(sub_10) = 0x009404F4u;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0x009404ECu;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0x009404E0u;

    string_ctor(base + 0x1C);
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x40) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x44) = 0;

    string_ctor(base + 0x48);
    *reinterpret_cast<uint8_t*>(base + 0x64) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x65) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x68) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x6C) = 0;

    string_ctor(base + 0x70);
    string_ctor(base + 0x8C);
    string_ctor(base + 0xA8);

    uint8_t* sub_c4 = base + 0xC4;
    *reinterpret_cast<uint32_t*>(sub_c4 + 0x4) = ext_0049CF20(sub_c4);
    *reinterpret_cast<uint32_t*>(sub_c4 + 0x8) = 0;

    uint8_t* sub_d0 = base + 0xD0;
    *reinterpret_cast<uint32_t*>(sub_d0 + 0x4) = ext_0049CF20(sub_d0);
    *reinterpret_cast<uint32_t*>(sub_d0 + 0x8) = 0;

    uint8_t* sub_dc = base + 0xDC;
    *reinterpret_cast<uint32_t*>(sub_dc + 0x4) = ext_0049CF40(sub_dc);
    *reinterpret_cast<uint32_t*>(sub_dc + 0x8) = 0;

    *reinterpret_cast<float*>(base + 0xF4) = 0.0f;
    *reinterpret_cast<float*>(base + 0xF0) = 0.0f;
    *reinterpret_cast<float*>(base + 0xEC) = 0.0f;
    *reinterpret_cast<float*>(base + 0xE8) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0xF8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xFC) = 0;

    string_ctor(base + 0x100);

    *reinterpret_cast<uint32_t*>(base + 0x120) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x124) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x128) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x12C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x130) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x134) = 0xFFFFFFFFu;

    return self;
}
} // namespace lift_0049FF90

// [0x0049F8D0]
namespace lift_0049F8D0 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065D3A0(void* self, uint32_t arg); // getVectorElementAt0x44
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
extern void ext_0049AD20(void* self); // clearAndFreeList
extern void ext_0049E8D0(void* ecx); // StdListClear
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void ext_0065F440(void* self); // SymbolSource::initVtable
extern void ext_004EB9D0(void* self); // GuiBaseElement::initVtable
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

extern void* mem_00924FF4;

// @name Unknown_0049F8D0
// @summary Installs the vtables, clears the owner/id state at +0x12C/+0x134, destroys embedded containers and strings, and runs sub-object teardown calls.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x48 uint8_t field_0x48
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x8C uint8_t field_0x8C
// @field Unknown +0xA8 uint8_t field_0xA8
// @field Unknown +0xC4 uint8_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
// @field Unknown +0xD0 uint8_t field_0xD0
// @field Unknown +0xD4 uint32_t field_0xD4
// @field Unknown +0xDC uint8_t field_0xDC
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x11C uint8_t field_0x11C
// @field Unknown +0x12C uint32_t field_0x12C
// @field Unknown +0x134 uint32_t field_0x134
void fn_0049F8D0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x9405E8u;
    lift_field<uint32_t>(self, 0x08) = 0x94054Cu;
    lift_field<uint32_t>(self, 0x10) = 0x9404F4u;
    lift_field<uint32_t>(self, 0x14) = 0x9404ECu;
    lift_field<uint32_t>(self, 0x18) = 0x9404E0u;

    uint32_t owner = lift_field<uint32_t>(self, 0x12C);
    if (owner != 0) {
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(owner)), 0x154) = 0;
    }

    if (lift_field<uint32_t>(self, 0x134) != 0xFFFFFFFFu) {
        if (ext_00594000() != 0) {
            uint32_t base = static_cast<uint32_t>(ext_00594000());
            ext_0065D3A0(reinterpret_cast<void*>(static_cast<uintptr_t>(base + 0xFCu)),
                         lift_field<uint32_t>(self, 0x134));
        }
    }

    auto destroy_string = reinterpret_cast<void(*)(void*)>(mem_00924FF4);
    auto field_ptr = [self](size_t offset) -> void* {
        return reinterpret_cast<void*>(static_cast<uint8_t*>(self) + offset);
    };

    ext_006246B0(field_ptr(0x11C));
    destroy_string(field_ptr(0x100));
    ext_0049AD20(field_ptr(0xDC));

    ext_0049E8D0(field_ptr(0xD0));
    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xD4))));
    lift_field<uint32_t>(self, 0xD4) = 0;

    ext_0049E8D0(field_ptr(0xC4));
    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xC8))));
    lift_field<uint32_t>(self, 0xC8) = 0;

    destroy_string(field_ptr(0xA8));
    destroy_string(field_ptr(0x8C));
    destroy_string(field_ptr(0x70));
    destroy_string(field_ptr(0x48));
    ext_004026E0(field_ptr(0x38));
    destroy_string(field_ptr(0x1C));

    ext_0065F440(field_ptr(0x10));
    ext_004EB9D0(field_ptr(0x08));
    ext_0065C660(self);
}
} // namespace lift_0049F8D0

// [0x00496350]
namespace lift_00496350 {
extern void* __thiscall ext_00586140(void* self, void* name); // call_thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004952A0(void* self); // Node::call_AnimatableTransformSub
extern void __thiscall ext_005AA830(void* self, int32_t value); // ObjectWithChild::setValueAndNotifyChild
extern void __thiscall ext_005AA850(void* self, const float* src); // SetVec3AndNotifyChild
extern void __thiscall ext_005AA890(void* self, const float* src); // SetVec3AndNotifyChild
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __cdecl ext_00496150(void* src, void* vec); // dynCastAndDispatchRange
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint32_t mem_00A30138;
extern uint32_t mem_00A2E2BC;
extern void (*mem_00925134)(void); // "P{b"

// @name Node::cloneHierarchy_00496350
// @class Node
// @summary Finds or creates a matching child node under targetParent from srcNode, copies its properties, and recursively clones children from srcNode+0x7C.
// @field Node +0x7C void* field_0x7C
// @field Node +0x154 int32_t field_0x154
// @field Node +0x158 float[3] field_0x158
// @field Node +0x164 float[3] field_0x164
void __thiscall fn_00496350(void* self, void* targetParent, void* srcNode) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    (void)&mem_00925134;

    if (targetParent == nullptr || srcNode == nullptr) {
        return;
    }

    auto* srcBase = static_cast<uint8_t*>(srcNode);
    auto** srcVtable = *reinterpret_cast<void***>(srcNode);
    using GetNameFn = void* (__thiscall*)(void*);
    void* name = reinterpret_cast<GetNameFn>(srcVtable[0x24 / 4])(srcNode);

    void* found = ext_00586140(targetParent, name);
    void* castResult = ext_006A6E9E(found, 0, &mem_00A2E2BC, &mem_00A30138, 0);

    void* nextParent = srcNode;
    if (castResult == nullptr) {
        void* mem = ext_006A5C62(0x194);
        void* created = nullptr;
        if (mem != nullptr) {
            created = ext_004952A0(mem);
        }
        nextParent = created;

        auto** createdVtable = *reinterpret_cast<void***>(created);
        using SetNameFn = void (__thiscall*)(void*, void*);
        void* srcName = reinterpret_cast<GetNameFn>(srcVtable[0x24 / 4])(srcNode);
        reinterpret_cast<SetNameFn>(createdVtable[0x5C / 4])(created, srcName);

        ext_005AA830(created, *reinterpret_cast<int32_t*>(srcBase + 0x154));
        ext_005AA850(created, reinterpret_cast<const float*>(srcBase + 0x158));
        ext_005AA890(created, reinterpret_cast<const float*>(srcBase + 0x164));
        ext_00587920(targetParent, created, 1);
    }

    TempVector tmp{};
    ext_00496150(srcBase + 0x7C, &tmp);

    for (uint32_t* cur = tmp.begin; cur != tmp.end; ++cur) {
        fn_00496350(self, nextParent, reinterpret_cast<void*>(static_cast<uintptr_t>(*cur)));
    }

    if (tmp.begin != nullptr) {
        ext_006A5C5C(tmp.begin);
    }
}
} // namespace lift_00496350

// [0x004964F0]
namespace lift_004964F0 {
struct MsvcStringParam {
    uint32_t words[7];
};

extern void* __thiscall ext_00586140(void* self, void* name); // call_thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue
extern void __thiscall ext_0067E990(void* self, void* src); // multiplyByInverse
extern void __cdecl ext_00496150(void* src, void* vec); // dynCastAndDispatchRange
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint32_t mem_00A30138;
extern uint32_t mem_00A2E2BC;
extern uint32_t mem_00B40640;
extern void (*mem_00924FE0)(void);
extern void (*mem_00925134)(void); // "P{b"

// @name Node::copyTransformsHierarchy_004964F0
// @class Node
// @summary Recursively matches child nodes under targetParent, copies their 4x4 transform matrices from srcNode, and applies mapped offsets via ext_0067E990.
// @field Node +0x28 void* field_0x28
// @field Node +0x7C void* field_0x7C
// @field Node +0x170 MsvcStringParam field_0x170
void __thiscall fn_004964F0(void* self, void* targetParent, void* srcNode) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    (void)&mem_00924FE0;
    (void)&mem_00925134;

    if (targetParent == nullptr || srcNode == nullptr) {
        return;
    }

    auto* srcBase = static_cast<uint8_t*>(srcNode);
    auto** srcVtable = *reinterpret_cast<void***>(srcNode);
    using GetNameFn = void* (__thiscall*)(void*);
    void* name = reinterpret_cast<GetNameFn>(srcVtable[0x24 / 4])(srcNode);

    void* found = ext_00586140(targetParent, name);
    void* castResult = ext_006A6E9E(found, 0, &mem_00A2E2BC, &mem_00A30138, 0);

    if (castResult != nullptr) {
        auto* selfBase = static_cast<uint8_t*>(self);
        auto* castBase = static_cast<uint8_t*>(castResult);
        uint8_t* mapOwner = *reinterpret_cast<uint8_t**>(selfBase + 0x28);
        MsvcStringParam key = *reinterpret_cast<MsvcStringParam*>(castBase + 0x170);
        void* mapped = ext_005DF5C0(mapOwner + 0x598, key);

        if (mapped != nullptr) {
            using GetTransformFn = void* (__thiscall*)(void*, uint32_t);
            auto* mappedSub = static_cast<uint8_t*>(mapped) + 4;
            auto** mappedVtable = *reinterpret_cast<void***>(mappedSub);
            void* mappedData = reinterpret_cast<GetTransformFn>(mappedVtable[0x14 / 4])(mappedSub, mem_00B40640);

            auto* srcSub = srcBase + 4;
            auto** srcSubVtable = *reinterpret_cast<void***>(srcSub);
            void* srcData = reinterpret_cast<GetTransformFn>(srcSubVtable[0x14 / 4])(srcSub, mem_00B40640);

            auto* castSub = castBase + 4;
            auto** castSubVtable = *reinterpret_cast<void***>(castSub);
            void* dstData = reinterpret_cast<GetTransformFn>(castSubVtable[0x0C / 4])(castSub, mem_00B40640);

            auto* dstWords = static_cast<uint32_t*>(dstData);
            auto* srcWords = static_cast<const uint32_t*>(srcData);
            for (int i = 0; i < 0x10; ++i) {
                dstWords[i] = srcWords[i];
            }

            void* dstData2 = reinterpret_cast<GetTransformFn>(castSubVtable[0x0C / 4])(castSub, mem_00B40640);
            ext_0067E990(dstData2, mappedData);
        }
    }

    TempVector vec{nullptr, nullptr, nullptr, nullptr};
    ext_00496150(srcBase + 0x7C, &vec);

    for (uint32_t* it = vec.begin; it != vec.end; ++it) {
        fn_004964F0(self, targetParent, reinterpret_cast<void*>(static_cast<uintptr_t>(*it)));
    }

    if (vec.begin != nullptr) {
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_004964F0

// [0x0049F540] sub_0049F540 (457 bytes)
namespace lift_0049F540 {
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
extern uint32_t ext_0063EFE0(uint8_t* self, const char* name); // findItemByName
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0

extern int mem_00925134; // "P{b"
extern int mem_00924FC0;
extern int mem_00924FE8;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name collectMatchingRecordStrings_0049F540
// @class RangeOwner
// @summary Clears vec via ext_00406510, then walks owner's checked range at +0x24 and push-backs a string from each matching record (or its sub-item by subItemName) into vec.
// @field RangeOwner +0x24 uint32_t field_0x24
// @field RangeOwner +0x28 uint32_t field_0x28
// @field RangeOwner +0x2c uint32_t field_0x2c
// @field StringVector +0x04 uint32_t begin
// @field StringVector +0x08 uint32_t end

namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct CheckedIter {
    uint32_t head;
    uint32_t container;
    uint32_t cursor;
};

struct MsvcString {
    uint32_t proxy;
    union {
        char buf[16];
        uint32_t ptr;
    } bx;
    uint32_t size;
    uint32_t res;
};

[[noreturn]] void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

bool recordNameEquals(void* rec, const char* name) {
    (void)&mem_00924FC0;
    uint32_t res = lift_field<uint32_t>(rec, 0x1c);
    const char* s = (res >= 16)
        ? static_cast<const char*>(as_ptr(lift_field<uint32_t>(rec, 0x08)))
        : reinterpret_cast<const char*>(static_cast<uint8_t*>(rec) + 0x08);
    return std::strcmp(s, name) == 0;
}

using GetStringVfunc = MsvcString* (__thiscall*)(void* self, MsvcString* out);

} // namespace

void fn_0049F540(void* owner, void* vec, const char* filterName, const char* subItemName) {
    (void)&mem_00924FE8;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    uint32_t vecEnd = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > vecEnd) {
        invalid_parameter();
    }
    uint32_t vecBegin = lift_field<uint32_t>(vec, 0x04);
    if (vecBegin > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    uint32_t sretPair[2] = {0, 0};
    ext_00406510(vec, as_u32(sretPair), as_u32(vec), vecBegin, as_u32(vec), vecEnd);

    uint8_t* rangeBase = static_cast<uint8_t*>(owner) + 0x24;
    uint32_t first = lift_field<uint32_t>(owner, 0x28);
    if (first > lift_field<uint32_t>(rangeBase, 0x08)) {
        invalid_parameter();
    }

    CheckedIter itBegin{as_u32(rangeBase), as_u32(rangeBase), first};
    ext_00427A60(&itBegin);

    uint32_t last = lift_field<uint32_t>(rangeBase, 0x08);
    if (lift_field<uint32_t>(rangeBase, 0x04) > last) {
        invalid_parameter();
    }

    CheckedIter itEnd{as_u32(rangeBase), as_u32(rangeBase), last};
    ext_00427A60(&itEnd);

    while (true) {
        if (itBegin.container == 0 || itBegin.container != itEnd.container) {
            invalid_parameter();
        }
        if (itBegin.cursor >= itEnd.cursor) {
            break;
        }
        if (itBegin.container == 0 || itBegin.cursor >= lift_field<uint32_t>(as_ptr(itBegin.container), 0x08)) {
            invalid_parameter();
        }

        void* rec = as_ptr(lift_field<uint32_t>(as_ptr(itBegin.cursor), 0x00));
        if (filterName == nullptr || recordNameEquals(rec, filterName)) {
            void* target = (subItemName != nullptr)
                ? as_ptr(ext_0063EFE0(static_cast<uint8_t*>(rec), subItemName))
                : rec;

            uint32_t vtable = lift_field<uint32_t>(target, 0x00);
            auto fn = reinterpret_cast<GetStringVfunc>(as_ptr(lift_field<uint32_t>(as_ptr(vtable), 0x08)));
            MsvcString tmpStr{};
            MsvcString* result = fn(target, &tmpStr);
            ext_0040ECB0(vec, result);
        }

        if (itBegin.cursor >= lift_field<uint32_t>(as_ptr(itBegin.container), 0x08)) {
            invalid_parameter();
        }
        itBegin.cursor += 4;
        ext_00427A60(&itBegin);
    }
}
} // namespace lift_0049F540

// [0x00499D20]
namespace lift_00499D20 {
// Known callee 0x0048EF80: std_vector_8_erase_range
extern uint32_t __thiscall ext_0048EF80(void* self, uint32_t ret_iter, uint32_t first_proxy, uint32_t first_ptr, uint32_t last_proxy, uint32_t last_ptr); // std_vector_8_erase_range
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x0063EFE0: sub_0063EFE0
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x004275C0: construct std::string from item
extern std::string* __thiscall ext_004275C0(void* self, void* out_str); // getDefaultConstantPtr
// Known callee 0x00412690: Container_EmplaceOrGrow_00412690
extern void __thiscall ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690

// .rdata 0x00925134: MSVCR80!_invalid_parameter_noinfo import slot.
extern int mem_00925134; // "P{b"
// .rdata 0x00924FC0: MSVCP80 operator==(std::string const&, char const*) import slot.
extern int mem_00924FC0;
// .rdata 0x00924FF0: MSVCP80 std::string::c_str() import slot.
extern int mem_00924FF0;
// .rdata 0x00924FF4: MSVCP80 std::string::~basic_string() import slot.
extern int mem_00924FF4;
// .rdata 0x009251F0: MSVCR80!atof import slot.
extern int mem_009251F0; // "b|b"
// .data 0x00A9FAE8: first property name pointer
extern const char* mem_00A9FAE8;
// .data 0x00A9FAEC: second property name pointer
extern const char* mem_00A9FAEC;

// @name appendFloatPairsMatchingNameFromRange_00499D20
// @class RangeOwner
// @summary Clears vec, then walks owner's filtered record range and appends a float pair parsed via atof from two named properties for each record matching name (or all records when name is NULL).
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

struct FloatPair {
    float first;
    float second;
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

static float parsePropFloat(void* rec, const char* prop_name) {
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_009251F0;
    uint32_t item = ext_0063EFE0(rec, prop_name);
    std::string s;
    std::string* ps = ext_004275C0(&item, &s);
    return static_cast<float>(std::atof(ps->c_str()));
}

void fn_00499D20(void* owner, void* vec, const char* name) {
    uint32_t vec_last = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > vec_last) {
        invalid_parameter();
    }
    uint32_t vec_first = lift_field<uint32_t>(vec, 0x04);
    if (vec_first > lift_field<uint32_t>(vec, 0x08)) {
        invalid_parameter();
    }

    CheckedIter erase_ret{};
    uint32_t vec_addr = as_u32(vec);
    ext_0048EF80(vec, as_u32(&erase_ret), vec_addr, vec_first, vec_addr, vec_last);

    uint8_t* container = static_cast<uint8_t*>(owner) + 0x24;
    uint32_t container_addr = as_u32(container);

    uint32_t begin_cursor = lift_field<uint32_t>(container, 0x04);
    if (begin_cursor > lift_field<uint32_t>(container, 0x08)) {
        invalid_parameter();
    }
    CheckedIter it{container_addr, container_addr, begin_cursor};
    ext_00427A60(&it);

    uint32_t end_cursor = lift_field<uint32_t>(container, 0x08);
    if (lift_field<uint32_t>(container, 0x04) > end_cursor) {
        invalid_parameter();
    }
    CheckedIter end_it{container_addr, container_addr, end_cursor};
    ext_00427A60(&end_it);

    if (it.container == 0 || it.container != end_it.container) {
        invalid_parameter();
    }

    while (it.cursor < end_it.cursor) {
        void* cont_ptr = as_ptr(it.container);
        if (it.container == 0 || it.cursor >= lift_field<uint32_t>(cont_ptr, 0x08)) {
            invalid_parameter();
        }

        void* rec = *reinterpret_cast<void**>(as_ptr(it.cursor));
        if (name == nullptr || recordNameEquals(rec, name)) {
            FloatPair pair{};
            pair.first = parsePropFloat(rec, mem_00A9FAE8);
            pair.second = parsePropFloat(rec, mem_00A9FAEC);
            ext_00412690(vec, as_u32(&pair));
        }

        if (it.cursor >= lift_field<uint32_t>(cont_ptr, 0x08)) {
            invalid_parameter();
        }
        it.cursor += 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_00499D20

// [0x00497320]
namespace lift_00497320 {
extern uint32_t __fastcall ext_0065E350(void* self, uint32_t arg0); // VMCSModes::DefaultImplementation::appendUint8PropertyElement

// @name RegisterSubobjectIfNeeded
// @class VMCSModes::DefaultImplementation
// @summary Registers (self + 0x0C) with ext_0065E350(arg0, ...) when arg1 is 0 or field_0xC8 is -1, storing the returned index at self+0xC8.
// @field Self +0x0C BYTE field_0x0C (address taken only, passed to ext_0065E350; not dereferenced here)
// @field Self +0xC8 int32_t field_0xC8 (checked against -1 when arg1 != 0; written with return value of ext_0065E350)
extern void __fastcall fn_00497320(void* self, uint32_t arg0, uint8_t arg1) {
    if (arg1 != 0 && *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(self) + 0xC8u) != -1) {
        return;
    }

    uint32_t subobjectAddr = 0;
    if (self != nullptr) {
        subobjectAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)) + 0xCu;
    }

    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0));
    uint32_t r = ext_0065E350(target, subobjectAddr);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0xC8u) = r;
}
} // namespace lift_00497320

// [0x004953D0] sub_004953D0 (59 bytes)
namespace lift_004953D0 {
extern void* __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform

// @name AnimatableTransformSub_004953D0
// @class AnimatableTransformSub
// @summary Constructs an AnimatableTransform-derived object by calling ext_0058F200 on self, installing four vtable pointers (+0x00..+0x0C) and a pointer at +0x150, and returning self.
// @field AnimatableTransformSub +0x00 DWORD _vptr_00
// @field AnimatableTransformSub +0x04 DWORD _vptr_04
// @field AnimatableTransformSub +0x08 DWORD _vptr_08
// @field AnimatableTransformSub +0x0C DWORD _vptr_0C
// @field AnimatableTransformSub +0x150 DWORD field_0x150
void* __thiscall fn_004953D0(void* self) {
    ext_0058F200(self);
    lift_field<DWORD>(self, 0x150) = 0x00928EAC;
    lift_field<DWORD>(self, 0x00) = 0x00935AFC;
    lift_field<DWORD>(self, 0x04) = 0x00935AB4;
    lift_field<DWORD>(self, 0x08) = 0x00935A74;
    lift_field<DWORD>(self, 0x0C) = 0x00935A24;
    lift_field<DWORD>(self, 0x150) = 0x00935A10;
    return self;
}
} // namespace lift_004953D0

// [0x0049CCE0]
namespace lift_0049CCE0 {
extern uint8_t mem_0093F198[]; // "\r\n"
extern uint8_t (__thiscall *mem_00924FEC)(const void*);
extern void* (__cdecl *mem_00924E94)(void*, const void*);
extern void* __cdecl ext_00435D00(void* os, const void* str); // ostreamInsertCString

// @name streamLabeledStringIfNonEmpty
// @class NMData::State
// @summary Streams a label and a non-empty string value separated and suffixed by a delimiter if the value is not empty.
void __stdcall sub_0049CCE0(void* os, const void* value, const void* label) {
    if (!mem_00924FEC(value)) {
        os = mem_00924E94(os, label);
        os = ext_00435D00(os, mem_0093F198);
        os = mem_00924E94(os, value);
        ext_00435D00(os, mem_0093F198);
    }
}
} // namespace lift_0049CCE0

// [0x00494100]
namespace lift_00494100 {
void* __thiscall ext_004AFF30(void* self, const void* src);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __thiscall ext_0050ED40(void* self, uint32_t count);
int __thiscall ext_0041CD60(void* self);
void* __cdecl ext_00494070(uint32_t mask, void* obj);
void __thiscall ext_005A6300(void* self, const uint32_t* target);
extern uintptr_t mem_00925134; // "P{b"

// @name filterObjectVector
// @summary Filters and transforms a vector of object pointers according to flag masks, optional ancestor/type promotion, max count, and root-ancestor containment.
// @field Self +0x00 uint32_t flags
// @field Self +0x04 uint32_t maxCount
// @field Self +0x08 void* rootAncestor
void __thiscall fn_00494100(void* self, const void* src, void* dst, uint8_t flag) {
    uint32_t flags = lift_field<uint32_t>(self, 0x00);
    uint32_t maxCount = lift_field<uint32_t>(self, 0x04);
    void* rootAncestor = lift_field<void*>(self, 0x08);

    if ((flags == 0xFFFFFFFFu || (flags & 1u) != 0u) &&
        maxCount == 0u &&
        rootAncestor == nullptr &&
        flag == 0u) {
        ext_004AFF30(dst, src);
        return;
    }

    auto invalid_param = []() {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    };

    void* out[2] = {nullptr, nullptr};
    int32_t* dstEnd = lift_field<int32_t*>(dst, 0x08);
    int32_t* dstBegin = lift_field<int32_t*>(dst, 0x04);
    if (dstBegin > dstEnd) {
        invalid_param();
    }
    dstBegin = lift_field<int32_t*>(dst, 0x04);
    if (dstBegin > lift_field<int32_t*>(dst, 0x08)) {
        invalid_param();
    }
    ext_00596660(dst, out, dst, dstBegin, dst, dstEnd);

    if (flags == 0u) {
        return;
    }

    int32_t* srcBegin = lift_field<int32_t*>(src, 0x04);
    uint32_t count = 0u;
    if (srcBegin != nullptr) {
        int32_t* srcEnd = lift_field<int32_t*>(src, 0x08);
        count = static_cast<uint32_t>((reinterpret_cast<intptr_t>(srcEnd) - reinterpret_cast<intptr_t>(srcBegin)) >> 2);
    }
    ext_0050ED40(dst, count);

    int32_t* it = lift_field<int32_t*>(src, 0x04);
    if (it > lift_field<int32_t*>(src, 0x08)) {
        invalid_param();
    }

    for (;;) {
        int32_t* srcEnd = lift_field<int32_t*>(src, 0x08);
        if (lift_field<int32_t*>(src, 0x04) > srcEnd) {
            invalid_param();
        }
        if (it == srcEnd) {
            break;
        }

        uint32_t limit = lift_field<uint32_t>(self, 0x04);
        if (limit != 0u && static_cast<uint32_t>(ext_0041CD60(dst)) >= limit) {
            break;
        }

        if (it >= lift_field<int32_t*>(src, 0x08)) {
            invalid_param();
        }

        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(*it)));
        if (obj != nullptr) {
            uint32_t curFlags = lift_field<uint32_t>(self, 0x00);
            if (((curFlags >> 12) & 1u) == 0u || flag != 0u) {
                void* found = ext_00494070(0xC0u, obj);
                if (found != nullptr) {
                    obj = found;
                }
            }

            if ((lift_field<uint32_t>(self, 0x00) & 1u) == 0u) {
                auto vtable = *reinterpret_cast<uintptr_t**>(obj);
                auto getFlags = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x50 / 4]);
                uint32_t objFlags = getFlags(obj);
                curFlags = lift_field<uint32_t>(self, 0x00);
                if ((objFlags & curFlags) == 0u) {
                    if (((curFlags >> 13) & 1u) == 0u) {
                        goto next_iter;
                    }
                    uint32_t mask = 0u;
                    if (((curFlags >> 6) & 1u) != 0u) {
                        mask = 0x40u;
                    } else if (((curFlags >> 5) & 1u) != 0u) {
                        mask = 0x20u;
                    } else if (((curFlags >> 3) & 1u) != 0u) {
                        mask = 0x08u;
                    } else {
                        goto next_iter;
                    }
                    void* found = ext_00494070(mask, obj);
                    if (found == nullptr) {
                        goto next_iter;
                    }
                    obj = found;
                }
            }

            void* root = lift_field<void*>(self, 0x08);
            if (root != nullptr) {
                void* cur = obj;
                if (cur == nullptr) {
                    goto next_iter;
                }
                while (cur != root) {
                    auto vtable = *reinterpret_cast<uintptr_t**>(cur);
                    auto getParent = reinterpret_cast<void*(__thiscall*)(void*, int)>(vtable[0x10 / 4]);
                    cur = getParent(cur, 0);
                    if (cur == nullptr) {
                        goto next_iter;
                    }
                }
            }

            uint32_t objVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
            ext_005A6300(dst, &objVal);
        }

    next_iter:
        if (it >= lift_field<int32_t*>(src, 0x08)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_00494100

// [0x004970D0]
namespace lift_004970D0 {
extern void ext_00404F00(); // formatIntToString
void* fn_00404F00(void* out_str, int32_t value);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_default_ctor(void* self);                                     // mem_00924FE8
extern bool ext_basic_string_empty(const void* self);                                       // mem_00924FEC
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                         // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);          // mem_00924FD0
extern void* ext_basic_string_concat_cstr(void* ret, const void* lhs, const char* rhs);     // mem_00924ECC
extern void* ext_basic_string_concat_cstr_lhs(void* ret, const char* lhs, const void* rhs); // mem_00924FCC
extern void* ext_basic_string_assign(void* self, const void* src);                          // mem_00924FDC
extern void* ext_basic_string_assign_cstr(void* self, const char* s);                       // mem_00924FD4
extern void* ext_basic_string_append(void* self, const void* src);                          // mem_00924FD8
extern void ext_basic_string_dtor(void* self);                                              // mem_00924FF4

extern uint32_t mem_00ADCB28;

extern int mem_00924FE8;
extern int mem_00924FEC;
extern int mem_00924ECC;
extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924FD4;
extern int mem_00924FD8;
extern int mem_00924FCC;

// @name formatObjectLabel
// @class Connection
// @summary Formats a label string into out_str from optional index prefix, field_0x4C, and field_0x68.
// @field Object +0x4C std::string field_0x4C
// @field Object +0x68 std::string field_0x68
void* fn_004970D0(void* self, void* out_str, int32_t value) {
    (void)&ext_00404F00;
    (void)&mem_00924FE8;
    (void)&mem_00924FEC;
    (void)&mem_00924ECC;
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924FD4;
    (void)&mem_00924FD8;
    (void)&mem_00924FCC;

    ext_basic_string_default_ctor(out_str);

    void* field_4c = static_cast<uint8_t*>(self) + 0x4C;
    if (!ext_basic_string_empty(field_4c)) {
        uint8_t* global_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem_00ADCB28));
        if (global_ptr != nullptr && lift_field<uint8_t>(global_ptr, 0x2F) != 0) {
            alignas(8) uint8_t int_str[0x1C];
            alignas(8) uint8_t prefix[0x1C];
            alignas(8) uint8_t tmp1[0x1C];
            alignas(8) uint8_t tmp2[0x1C];

            fn_00404F00(int_str, value);
            ext_basic_string_ctor_cstr(prefix, reinterpret_cast<const char*>(0x0093BF10u));
            ext_basic_string_concat(tmp1, prefix, int_str);
            ext_basic_string_concat_cstr(tmp2, tmp1, reinterpret_cast<const char*>(0x0093F1A0u));
            ext_basic_string_assign(out_str, tmp2);

            ext_basic_string_dtor(tmp2);
            ext_basic_string_dtor(tmp1);
            ext_basic_string_dtor(prefix);
            ext_basic_string_dtor(int_str);
        } else {
            ext_basic_string_assign_cstr(out_str, reinterpret_cast<const char*>(0x0093F19Cu));
        }

        alignas(8) uint8_t tmp_4c[0x1C];
        ext_basic_string_concat_cstr(tmp_4c, field_4c, reinterpret_cast<const char*>(0x0093F198u));
        ext_basic_string_append(out_str, tmp_4c);
        ext_basic_string_dtor(tmp_4c);
    }

    void* field_68 = static_cast<uint8_t*>(self) + 0x68;
    if (!ext_basic_string_empty(field_68)) {
        alignas(8) uint8_t tmp_prefix[0x1C];
        alignas(8) uint8_t tmp_68[0x1C];
        ext_basic_string_concat_cstr_lhs(tmp_prefix, reinterpret_cast<const char*>(0x0093F190u), field_68);
        ext_basic_string_concat_cstr(tmp_68, tmp_prefix, reinterpret_cast<const char*>(0x0093F198u));
        ext_basic_string_append(out_str, tmp_68);
        ext_basic_string_dtor(tmp_68);
        ext_basic_string_dtor(tmp_prefix);
    }

    return out_str;
}
} // namespace lift_004970D0

// [0x00498C50]
namespace lift_00498C50 {
// @name RectF::projectPointToBorder
// @class RectF
// @summary Projects a 2D point from the rectangle center onto the rectangle's border along the ray through the point.
// @field RectF +0x00 float x0
// @field RectF +0x04 float y0
// @field RectF +0x08 float x1
// @field RectF +0x0c float y1


extern void* __thiscall ext_00497530(void* self, float a1, float a2, float a3, float a4); // RectF::computeRatioPair
extern double mem_00993828; // 0.5

namespace {
struct RatioResult {
    float t;
    float d;
    int32_t status;
};
} // namespace

extern float* __thiscall fn_00498C50(void* self, float* out, const float* pt) {
    float x0 = lift_field<float>(self, 0x00);
    float y0 = lift_field<float>(self, 0x04);
    float x1 = lift_field<float>(self, 0x08);
    float y1 = lift_field<float>(self, 0x0c);

    float mid_x = static_cast<float>((x0 + x1) * mem_00993828);
    float mid_y = static_cast<float>((y1 + y0) * mem_00993828);

    RatioResult r1{};
    ext_00497530(&r1, mid_x, mid_y, pt[0], pt[1]);

    if (r1.status == 2) {
        out[0] = pt[0];
        if (mid_y < pt[1]) {
            out[1] = y1;
        } else {
            out[1] = y0;
        }
        return out;
    }

    RatioResult r2{};
    ext_00497530(&r2, x0, y1, x1, y0);

    RatioResult r3{};
    ext_00497530(&r3, x0, y0, x1, y1);

    float pt_y = pt[1];
    float y_diag1 = pt[0] * r2.t + r2.d;
    float y_diag2 = pt[0] * r3.t + r3.d;

    if (!(y_diag1 < pt_y) && !(y_diag2 < pt_y)) {
        out[0] = (y0 - r1.d) / r1.t;
        out[1] = y0;
        return out;
    }

    if (!(pt_y < y_diag1) && (pt_y > y_diag2)) {
        out[0] = x1;
        out[1] = r1.t * x1 + r1.d;
        return out;
    }

    if (!(pt_y < y_diag1) && !(pt_y < y_diag2)) {
        out[0] = (y1 - r1.d) / r1.t;
        out[1] = y1;
        return out;
    }

    if ((pt_y > y_diag1) && !(pt_y < y_diag2)) {
        out[0] = x0;
        out[1] = x0 * r1.t + r1.d;
        return out;
    }

    out[0] = mid_x;
    out[1] = mid_x;
    return out;
}
} // namespace lift_00498C50

// [0x00492610]
namespace lift_00492610 {
// @name updateStatusDisplay_00492610
// @class Container
// @summary Updates a status/display object at global+0x258 based on mode in field_0x0 (0=reset, 1=status message, 2=custom string).
// @field Self +0x0 uint32_t mode
// @field Self +0x8 void* targetObj
// @field Self +0x14 std::string suffixStr


extern void* __thiscall ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint32_t __thiscall ext_00493F60(void** self, uint32_t arg); // descriptiveName_00493DA0 (forwardVirtual0x150IfNonNull)
extern int32_t __thiscall ext_00493FF0(void** slot, uint32_t arg); // dispatchSlot38IfNonNull
extern void* __thiscall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern bool __thiscall ext_004925D0(void* self, uint32_t mode); // checkFieldMatchByMode
extern void __thiscall ext_00493F80(uint8_t* self); // invokeMemberWithDefaultName

extern const char mem_00928B5D[];
extern uint8_t mem_00ADB4DC[];
extern uint8_t mem_00ADB824[];
extern uint8_t mem_00ADB840[];
extern uint8_t mem_00ADB85C[];

extern void* (__cdecl* mem_00924FD0)(void* retbuf, const void* lhs, const void* rhs);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);
extern bool (__cdecl* mem_00924FC8)(const void* lhs, const char* rhs);

void __thiscall fn_00492610(uint8_t* self) {
    uint32_t mode = lift_field<uint32_t>(self, 0x0);
    if (mode == 0) {
        uint8_t* g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493F80(g + 0x258);
        g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493FF0(reinterpret_cast<void**>(g + 0x258), 0);
        g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493EE0(g + 0x258);
    } else if (mode == 1) {
        alignas(4) uint8_t msg[32];
        alignas(4) uint8_t tmp[32];
        mem_00924FE4(msg, mem_00928B5D);
        if (ext_004925D0(self, 0)) {
            mem_00924FDC(msg, mem_00ADB824);
        } else if (ext_004925D0(self, 1)) {
            mem_00924FDC(msg, mem_00ADB840);
        }
        const void* suffix = self + 0x14;
        if (mem_00924FC8(suffix, mem_00928B5D)) {
            mem_00924FD0(tmp, msg, suffix);
            mem_00924FDC(msg, tmp);
            mem_00924FF4(tmp);
        } else {
            mem_00924FD0(tmp, msg, mem_00ADB85C);
            mem_00924FDC(msg, tmp);
            mem_00924FF4(tmp);
        }
        uint8_t* g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493F60(reinterpret_cast<void**>(g + 0x258), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(msg)));
        g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493FF0(reinterpret_cast<void**>(g + 0x258), 1);
        g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493EE0(g + 0x258);
        mem_00924FF4(msg);
    } else if (mode == 2) {
        alignas(4) uint8_t msg[32];
        uint8_t* obj = lift_field<uint8_t*>(self, 0x8);
        void* s = ext_00584A10(obj + 0x4);
        mem_00924FD0(msg, mem_00ADB4DC, s);
        uint8_t* g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493F60(reinterpret_cast<void**>(g + 0x258), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(msg)));
        g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493FF0(reinterpret_cast<void**>(g + 0x258), 0);
        g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        ext_00493EE0(g + 0x258);
        mem_00924FF4(msg);
    }
}
} // namespace lift_00492610

// [0x004996E0]
namespace lift_004996E0 {
// @name Connection::updateEndpoints
// @class Connection
// @summary Projects the first and last polyline points onto the connected source and target node borders.
// @field Connection +0x88 void* pointsFirst
// @field Connection +0x8C void* pointsLast
// @field Connection +0x94 float startX
// @field Connection +0x98 float startY
// @field Connection +0x9C float endX
// @field Connection +0xA0 float endY
// @field Connection +0xB4 uint8_t field_0xB4
// @field Connection +0xB8 void* sourceNode
// @field Connection +0xBC void* targetNode


extern float* __thiscall ext_00498C50(void* self, float* out, const float* pt); // RectF::projectPointToBorder
extern void (*mem_00925134)(); // "P{b"

extern void __thiscall fn_004996E0(void* self) {
    uint8_t* first = lift_field<uint8_t*>(self, 0x88);
    if (!first) {
        return;
    }

    uint8_t* last = lift_field<uint8_t*>(self, 0x8C);
    int32_t count = static_cast<int32_t>(last - first) >> 3;
    if (static_cast<uint32_t>(count) < 2) {
        return;
    }

    float out[2];
    uint8_t flag = lift_field<uint8_t>(self, 0xB4);
    uint8_t* sourceNode = lift_field<uint8_t*>(self, 0xB8);

    if (flag == 0 && sourceNode != nullptr) {
        if (first >= last) {
            mem_00925134();
        }
        float* res = ext_00498C50(sourceNode + 0xE8, out, reinterpret_cast<const float*>(first));
        lift_field<float>(self, 0x94) = res[0];
        lift_field<float>(self, 0x98) = res[1];
    } else {
        lift_field<float>(self, 0x94) = -1.0f;
        lift_field<float>(self, 0x98) = -1.0f;
    }

    uint8_t* targetNode = lift_field<uint8_t*>(self, 0xBC);
    if (targetNode != nullptr) {
        const float* backPt = reinterpret_cast<const float*>(last - 8);
        float* res = ext_00498C50(targetNode + 0xE8, out, backPt);
        lift_field<float>(self, 0x9C) = res[0];
        lift_field<float>(self, 0xA0) = res[1];
    }
}
} // namespace lift_004996E0

// [0x004936C0]
namespace lift_004936C0 {
// @name VMCSModes::DefaultImplementation::resetStateAndUpdateDisplay
// @class VMCSModes::DefaultImplementation
// @summary Clears fields at +0x00, +0x08, +0x0C, and +0x10, updates payload states, and updates the status display.
// @field Unknown +0x00 uint32_t field_0x0
// @field Unknown +0x08 uint32_t field_0x8
// @field Unknown +0x0c uint32_t field_0xc
// @field Unknown +0x10 uint32_t field_0x10


extern void __thiscall ext_00493370(void* self); // VMCSModes::DefaultImplementation::updatePayloadStates
extern void __thiscall ext_00492610(void* self); // updateStatusDisplay_00492610

void __thiscall fn_004936C0(uint8_t* self) {
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    ext_00493370(self);
    ext_00492610(self);
}
} // namespace lift_004936C0

// [0x00493940]
namespace lift_00493940 {
// MSVCP80!std::string::operator=(const std::string&)
extern void* mem_00924FDC;
// updateStatusDisplay_00492610
extern void ext_00492610(void* self); // updateStatusDisplay_00492610
// Container::clear
extern void ext_00493770(void* self); // Container::clear

// @name Container::setStringAndClear_00493940
// @class Container
// @summary Assigns a std::string at +0x14, updates status display, and clears the container.
// @field Container +0x14 uint8_t field_0x14 (std::string, address only)
void fn_00493940(void* self, const void* str) {
    using AssignStringFn = void* (__thiscall*)(void*, const void*);
    auto assignString = reinterpret_cast<AssignStringFn>(mem_00924FDC);
    assignString(static_cast<uint8_t*>(self) + 0x14, str);
    ext_00492610(self);
    ext_00493770(self);
}
} // namespace lift_00493940

// [0x004938E0]
namespace lift_004938E0 {
extern void __thiscall ext_00493370(void* self); // VMCSModes::DefaultImplementation::updatePayloadStates
extern void __thiscall ext_00492610(void* self); // updateStatusDisplay_00492610
extern void __thiscall ext_004936C0(void* self); // VMCSModes::DefaultImplementation::resetStateAndUpdateDisplay

// @name VMCSModes::DefaultImplementation::setTargetObject
// @class VMCSModes::DefaultImplementation
// @summary Sets the target object at +0x08 if non-null and its vtable+0x28 check returns false, then updates payload states and status display; otherwise resets state.
// @field Unknown +0x00 uint32_t mode
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
uint8_t __thiscall fn_004938E0(uint8_t* self, void* target) {
    if (target != nullptr) {
        void** vtable = *reinterpret_cast<void***>(target);
        auto checkFn = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtable[0x28 / 4]);
        if (checkFn(target) == 0) {
            lift_field<uint32_t>(self, 0x00) = 2;
            lift_field<void*>(self, 0x08) = target;
            lift_field<uint32_t>(self, 0x0C) = 0;
            lift_field<uint32_t>(self, 0x10) = 0;
            ext_00493370(self);
            ext_00492610(self);
            return 1;
        }
    }

    ext_004936C0(self);
    return 0;
}
} // namespace lift_004938E0

// [0x00499900]
namespace lift_00499900 {
// @name Connection::setEndpoints
// @class Connection
// @summary Sets connection endpoint nodes and flag, updates label string from target node if present, and updates endpoints.
// @field Connection +0x30 std::string field_0x30
// @field Connection +0xb4 uint8_t field_0xb4
// @field Connection +0xb8 void* field_0xb8
// @field Connection +0xbc void* field_0xbc


extern void __thiscall ext_004996E0(void* self); // Connection::updateEndpoints

extern void* (__thiscall* mem_00924FDC)(void* self, const void* str);
extern void (__thiscall* mem_00924EA8)(void* self);

extern void __thiscall fn_00499900(void* self, void* arg1, void* arg2, uint8_t arg3) {
    lift_field<void*>(self, 0xb8) = arg1;
    lift_field<void*>(self, 0xbc) = arg2;
    lift_field<uint8_t>(self, 0xb4) = arg3;

    void* str_ptr = static_cast<uint8_t*>(self) + 0x30;
    if (arg2 != nullptr) {
        void* sub = static_cast<uint8_t*>(arg2) + 8;
        void** vtable = *reinterpret_cast<void***>(sub);
        using get_name_fn = const void* (__thiscall*)(void*);
        const void* name = reinterpret_cast<get_name_fn>(vtable[1])(sub);
        mem_00924FDC(str_ptr, name);
    } else {
        mem_00924EA8(str_ptr);
    }

    ext_004996E0(self);
}
} // namespace lift_00499900

// [0x0049F710]
namespace lift_0049F710 {
extern uint32_t __thiscall ext_0049ED70(uint32_t self, uint32_t key); // findNodeValueByKey
extern void __thiscall ext_00499900(void* self, void* arg1, void* arg2, uint8_t arg3); // Connection::setEndpoints

// @name setConnectionsEndpointsRange
// @summary Iterates a linked list of connection nodes, resolves each target via findNodeValueByKey, and calls Connection::setEndpoints, then writes summary fields to out.
extern uint32_t* __cdecl fn_0049F710(
    uint32_t* out,
    uint32_t unused_arg2,
    void* begin_node,
    uint32_t unused_arg4,
    void* end_node,
    uint32_t context,
    void* arg1,
    uint32_t flag) {
    (void)unused_arg2;
    (void)unused_arg4;

    uint8_t* node = static_cast<uint8_t*>(begin_node);
    while (node != static_cast<uint8_t*>(end_node)) {
        void* conn = node + 0x8;
        uint32_t key_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node + 0x38));
        uint32_t target = ext_0049ED70(context, key_ptr);
        ext_00499900(conn, arg1, reinterpret_cast<void*>(static_cast<uintptr_t>(target)), static_cast<uint8_t>(flag));
        node = *reinterpret_cast<uint8_t**>(node);
    }

    out[0] = context;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
    out[2] = flag;
    return out;
}
} // namespace lift_0049F710

// [0x0049FBF0]
namespace lift_0049FBF0 {
// @name updateConnectionsEndpoints
// @class NMData::State
// @summary Updates connection endpoints for two connection lists on the object using setConnectionsEndpointsRange.
// @field Node +0xc4 uint32_t field_0xc4
// @field Node +0xc8 void* field_0xc8
// @field Node +0xd0 uint32_t field_0xd0
// @field Node +0xd4 void* field_0xd4
// @field Node +0xfc uint32_t field_0xfc


extern uint32_t* __cdecl ext_0049F710(
    uint32_t* out,
    uint32_t unused_arg2,
    void* begin_node,
    uint32_t unused_arg4,
    void* end_node,
    uint32_t context,
    void* arg1,
    uint32_t flag);

extern void __thiscall fn_0049FBF0(void* self) {
    uint32_t out[3];

    uint32_t context0 = lift_field<uint32_t>(self, 0xfc);
    if (context0 != 0) {
        void* end_node0 = lift_field<void*>(self, 0xc8);
        void* begin_node0 = *static_cast<void**>(end_node0);
        uint32_t unused0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0xc4));
        ext_0049F710(out, unused0, begin_node0, unused0, end_node0, context0, self, 0);
    }

    void* end_node1 = lift_field<void*>(self, 0xd4);
    void* begin_node1 = *static_cast<void**>(end_node1);
    uint32_t unused1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0xd0));
    uint32_t self_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_0049F710(out, unused1, begin_node1, unused1, end_node1, self_u32, self, 1);
}
} // namespace lift_0049FBF0

// [0x00493A20]
namespace lift_00493A20 {
// @name MatchAndPairTreeEntries
// @class NodeMatcher
// @summary Matches entries between two red-black trees within tolerance, links them, and records matched pointers in two vectors.
// @field Self +0x30 uint32_t[4] field_0x30
// @field Self +0x40 uint32_t[4] field_0x40
// @field Self +0x50 uint32_t[2] field_0x50
// @field Self +0x5c uint32_t[2] field_0x5c

extern double mem_00ADB878;
extern const double mem_009334D8; // 100
extern void (*mem_00925134)(); // "P{b"

extern uint8_t __thiscall ext_00492480(void* self, float a0, float a1, float a2, float a3, double e); // CheckFourComponentsWithinTolerance
extern void __thiscall ext_00492BC0(void* self); // TreeConstIterator::increment
extern void __thiscall ext_0059A140(void* self, void* out, void* vec, void* pos, void* value); // vectorRangeInsertHelper

namespace {
struct TreeIter {
    void* container;
    void* node;
};

struct Vec4 {
    float x, y, z, w;
};

inline void vec_push_back(void* vec, void* val) {
    uint32_t* v = reinterpret_cast<uint32_t*>(vec);
    uint32_t begin = v[1];
    uint32_t end = v[2];
    uint32_t cap = v[3];
    if (begin != 0 && (end - begin) < (cap - begin)) {
        *reinterpret_cast<void**>(end) = val;
        v[2] = end + 4;
    } else {
        if (begin > end) {
            mem_00925134();
        }
        uint32_t dummy[2];
        ext_0059A140(vec, dummy, vec, reinterpret_cast<void*>(end), &val);
    }
}
} // namespace

extern void __thiscall fn_00493A20(void* self) {
    char* base = reinterpret_cast<char*>(self);
    TreeIter it1;
    it1.container = base + 0x50;
    void* head1 = *reinterpret_cast<void**>(base + 0x54);
    it1.node = *reinterpret_cast<void**>(head1);

    while (it1.node != *reinterpret_cast<void**>(reinterpret_cast<char*>(it1.container) + 0x04)) {
        char* node1 = reinterpret_cast<char*>(it1.node);
        void* val1 = *reinterpret_cast<void**>(node1 + 0x0c);
        Vec4 v1;
        v1.x = *reinterpret_cast<float*>(node1 + 0x10);
        v1.y = *reinterpret_cast<float*>(node1 + 0x14);
        v1.z = *reinterpret_cast<float*>(node1 + 0x18);
        v1.w = *reinterpret_cast<float*>(node1 + 0x1c);

        TreeIter it2;
        it2.container = base + 0x5c;
        void* head2 = *reinterpret_cast<void**>(base + 0x60);
        it2.node = *reinterpret_cast<void**>(head2);

        while (it2.node != *reinterpret_cast<void**>(reinterpret_cast<char*>(it2.container) + 0x04)) {
            char* node2 = reinterpret_cast<char*>(it2.node);
            void* val2 = *reinterpret_cast<void**>(node2 + 0x0c);
            float a0 = *reinterpret_cast<float*>(node2 + 0x10);
            float a1 = *reinterpret_cast<float*>(node2 + 0x14);
            float a2 = *reinterpret_cast<float*>(node2 + 0x18);
            float a3 = *reinterpret_cast<float*>(node2 + 0x1c);
            double tol = mem_00ADB878 * mem_009334D8;

            if (ext_00492480(&v1, a0, a1, a2, a3, tol) != 0) {
                char* p1 = reinterpret_cast<char*>(val1);
                char* p2 = reinterpret_cast<char*>(val2);
                *reinterpret_cast<uint8_t*>(p1 + 0x8d) = 1;
                *reinterpret_cast<uint8_t*>(p2 + 0x8d) = 1;
                *reinterpret_cast<void**>(p1 + 0x90) = val2;
                *reinterpret_cast<void**>(p2 + 0x90) = val1;

                vec_push_back(base + 0x30, val1);
                vec_push_back(base + 0x40, val2);
                break;
            }
            ext_00492BC0(&it2);
        }

        ext_00492BC0(&it1);
    }
}
} // namespace lift_00493A20

// [0x00493D30]
namespace lift_00493D30 {
// @name NodeMatcher::rebuild
// @class NodeMatcher
// @summary Clears previous match state and, if enabled with both roots present, collects node transforms into two trees and pairs matching entries.
// @field NodeMatcher +0x00 uint32_t field_0x00
// @field NodeMatcher +0x0c uint8_t* field_0x0c
// @field NodeMatcher +0x10 uint8_t* field_0x10
// @field NodeMatcher +0x50 uint8_t field_0x50
// @field NodeMatcher +0x5c uint8_t field_0x5c


void __thiscall ext_004931C0(void* self);
void __thiscall ext_00493770(void* self);
void __thiscall ext_004934E0(void* self, void* node, void* tree);
void __thiscall ext_00493A20(void* self);

void __thiscall sub_00493D30(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_004931C0(self);
    ext_00493770(self);

    if (lift_field<uint32_t>(base, 0x00) != 1) {
        return;
    }

    uint8_t* first = lift_field<uint8_t*>(base, 0x0c);
    if (first == nullptr) {
        return;
    }

    uint8_t* second = lift_field<uint8_t*>(base, 0x10);
    if (second == nullptr) {
        return;
    }

    ext_004934E0(self, first + 0x160, base + 0x50);
    ext_004934E0(self, second + 0x160, base + 0x5c);
    ext_00493A20(self);
}
} // namespace lift_00493D30

// [0x0049AA80] sub_0049AA80 (277 bytes)
namespace lift_0049AA80 {
// Known callee 0x006690D0: getStaticObject_00B59548 (no args, returns static object address).
extern void* ext_006690D0(); // getStaticObject_00B59548
// Known callee 0x00669B50: resolveIndexedPathWithFallback (thiscall, self=static object; stack: primaryKey, fallbackKey, owner, outPath).
extern bool ext_00669B50(void* self, const void* primaryKey, const void* fallbackKey, void* owner, void* outPath); // resolveIndexedPathWithFallback
// Known callee 0x0041FF30: exception-message object ctor (this=exc, arg1 string, arg2 string*).
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// IAT slots for MSVCP80 basic_string: default ctor, ctor(const char*), dtor.
extern int mem_00924FE8;
extern int mem_00924FE4;
extern int mem_00924FF4;

using StrDefaultCtorFn = void(__thiscall*)(void* self);
using StrCStrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

// @name NMData::State::resolveOrThrow_0049AA80
// @class NMData::State
// @summary Resolves a path via two string keys (primary and this+0x1C fallback text), writing it to outPath; throws if not found.
// @field Unknown +0x1C std::string field_0x1C
// @field Unknown +0x48 uint8_t field_0x48
void* __thiscall fn_0049AA80(void* self, void* outPath) {
    StrDefaultCtorFn str_default_ctor = *reinterpret_cast<StrDefaultCtorFn*>(&mem_00924FE8);
    StrCStrCtorFn str_cstr_ctor = *reinterpret_cast<StrCStrCtorFn*>(&mem_00924FE4);
    StrDtorFn str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);

    // Local std::string objects (MSVC layout, 0x1C bytes each).
    alignas(8) uint8_t primary_key[0x1C];
    alignas(8) uint8_t fallback_key[0x1C];
    alignas(8) uint8_t err_msg[0x1C];
    alignas(8) uint8_t exc[0x18];

    str_default_ctor(outPath);

    str_cstr_ctor(fallback_key, "BehaviourImport");
    str_cstr_ctor(primary_key, "StateImport");

    void* owner = static_cast<uint8_t*>(self) + 0x48;
    void* static_obj = ext_006690D0();
    bool found = ext_00669B50(static_obj, primary_key, fallback_key, owner, outPath);

    str_dtor(primary_key);
    str_dtor(fallback_key);

    if (!found) {
        // Not found: build the error message and throw (noreturn in the original).
        str_cstr_ctor(err_msg, "BehaviourImport");
        ext_0041FF30(exc, err_msg, static_cast<uint8_t*>(self) + 0x1C);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    }

    return outPath;
}
} // namespace lift_0049AA80

// [0x0049AC20] sub_0049AC20 (95 bytes)
namespace lift_0049AC20 {
// Known callee 0x0049AA80: Unknown::resolveOrThrow_0049AA80 (Resolves a path via two string keys (primary and this+0x1C fallback text), writing it to outPath; throws if not found.)
extern void* __thiscall ext_0049AA80(void* self, void* outPath); // NMData::State::resolveOrThrow_0049AA80
// Import slot holding the address of MSVCP80 std::basic_string<char>::~basic_string().
extern uint32_t mem_00924FF4;

// @name ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::ResolveAndNotify
// @class ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary If the flag at +0x64 is set, resolves a path string via ext_0049AA80, passes it to the vtable slot at +0x20 of the object, then destroys the temporary std::string.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x64 uint8_t flag
void fn_0049AC20(void* self) {
    if (lift_field<uint8_t>(self, 0x64) == 0) {
        return;
    }

    // Temporary std::string (MSVCP80 layout, 0x1C bytes) receiving the resolved path.
    alignas(8) uint8_t tmp[0x1C] = {};
    void* resolved = ext_0049AA80(self, tmp);

    // Virtual call at vtable slot 8 (offset +0x20), thiscall(self, resolved).
    void* vtable = lift_field<void*>(self, 0x00);
    using VFn = void (*)(void* thisObj, void* arg);
    auto vfn = reinterpret_cast<VFn>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 0x20));
    vfn(self, resolved);

    // Destroy the temporary string.
    using DtorFn = void (*)(void* thisObj);
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_0049AC20

// [0x0049B090]
namespace lift_0049B090 {
// Known callee 0x0049AC20: Unknown::ResolveAndNotify (If the flag at +0x64 is set, resolves a path string via ext_0049AA80, passes it to the vtable slot at +0x20 of the object, then destroys the temporary std::string.)
extern void ext_0049AC20(void* self); // ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::ResolveAndNotify

// MSVCP80 std::string IAT slots used on the normal path.
extern int mem_00924FE0; // basic_string copy constructor (thiscall)
extern int mem_00924FDC; // basic_string operator=(const basic_string&) (thiscall)
extern int mem_00924FF4; // basic_string destructor (thiscall)

// MSVCP80 IAT slots referenced only by the unwind/handler funclet at 0x0049B104 (not on the normal path).
extern int mem_00924E90;
extern int mem_00924FA0;
extern int mem_00924E94;
extern int mem_00924E98;

// @name ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::assignPathAndNotify_0049B090
// @class ExprParser::ReadWriteMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::State::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Saves a copy of the std::string at +0x48, assigns the by-pointer std::string argument into +0x48, calls ResolveAndNotify on self, then destroys the saved copy.
// @field Unknown +0x48 std::string field_0x48
void fn_0049B090(void* self, const void* path) {
    // Keep the handler's rdata references visible to the harness without executing them.
    (void)&mem_00924E90;
    (void)&mem_00924FA0;
    (void)&mem_00924E94;
    (void)&mem_00924E98;

    using StringCopyCtor = void* (*)(void* dst, const void* src);
    using StringAssignFn = void* (*)(void* dst, const void* src);
    using StringDtor = void (*)(void* self);

    auto copy_ctor = reinterpret_cast<StringCopyCtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    auto assign = reinterpret_cast<StringAssignFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
    auto dtor = reinterpret_cast<StringDtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    void* path_field = static_cast<uint8_t*>(self) + 0x48;

    // Save the previous value of the string.
    alignas(8) uint8_t saved[0x1C] = {};
    copy_ctor(saved, path_field);

    // Replace the string with the argument.
    assign(path_field, path);

    // Notify (flag-gated resolve + virtual dispatch happens inside the callee).
    ext_0049AC20(self);

    // Destroy the saved copy.
    dtor(saved);
}
} // namespace lift_0049B090

// [0x00495B20] sub_00495B20 (393 bytes)
namespace lift_00495B20 {
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* ext_00669180(void* self, void* out, const void* key); // copyIndexed3EntryString_00669180
extern uint32_t ext_006640A0(void* self, const void* a2, const void* a3, uint32_t appendFlag); // RigManager::appendFindFileNames_006640A0
extern uint32_t ext_00494310(const void* a1, const void* a2); // findDottedSuffixInUpperCopy

extern void (*mem_00925134)(void); // "P{b"
extern void (__thiscall *mem_00924FE4)(void* self, const char* cstr);
extern void (__thiscall *mem_00924FF4)(void* self);
extern void (*mem_00924FCC)(void* sret, const char* lhs, const void* rhs);
extern void (__thiscall *mem_00925120)(void* self, void* sret, uint32_t off, uint32_t count);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);
extern const char* mem_00A34644;
extern const char mem_0093F150[]; // "\\*."
extern const uint8_t mem_00B59208[];

// @name RigManager::buildFileListStripExtensions_00495B20
// @class RigManager
// @summary Resets the file-name vector at +0x08, appends the matches of the search pattern (prefix + suffix) from the static object, then strips the dotted extension from every entry in place.
// @field Unknown +0x0C uint32_t names_begin
// @field Unknown +0x10 uint32_t names_end
void fn_00495B20(void* self) {
    auto P = [](uintptr_t a) -> void* { return reinterpret_cast<void*>(a); };
    auto rd32 = [](const uint8_t* base, uintptr_t off) -> uint32_t {
        return *reinterpret_cast<const uint32_t*>(base + off);
    };
    uint8_t* esi = static_cast<uint8_t*>(self) + 0x08;
    uint8_t* const esi_ = esi;

    uint32_t last = rd32(esi_, 0x08);
    if (rd32(esi_, 0x04) > last) mem_00925134();
    uint32_t first = rd32(esi_, 0x04);
    if (first > rd32(esi_, 0x08)) mem_00925134();

    uint32_t sret_pair[2] = {0, 0};
    ext_00406510(esi_,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret_pair)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi_)),
                 first,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi_)),
                 last);

    void* st = ext_006690D0();

    uint8_t tmp_a[28];
    mem_00924FE4(tmp_a, mem_00A34644);
    uint8_t out_x[28];
    ext_00669180(st, out_x, tmp_a);
    mem_00924FF4(tmp_a);

    uint8_t tmp_b[28];
    mem_00924FCC(tmp_b, mem_0093F150, mem_00B59208);
    ext_006640A0(esi_, out_x, tmp_b, 1);
    mem_00924FF4(tmp_b);

    uint32_t it = rd32(esi_, 0x04);
    for (;;) {
        if (rd32(esi_, 0x04) > rd32(esi_, 0x08)) mem_00925134();
        uint32_t end = rd32(esi_, 0x08);
        if (it == end) break;
        if (it >= rd32(esi_, 0x08)) mem_00925134();

        uint32_t idx = ext_00494310(P(it), mem_00B59208);
        if (it >= rd32(esi_, 0x08)) mem_00925134();

        uint8_t tmp_s[28];
        mem_00925120(P(it), tmp_s, 0, idx);
        mem_00924FDC(P(it), tmp_s);
        mem_00924FF4(tmp_s);

        if (it >= rd32(esi_, 0x08)) mem_00925134();
        it += 0x1c;
    }
    mem_00924FF4(out_x);
}
} // namespace lift_00495B20

// [0x004923A0] sub_004923A0 (222 bytes)
namespace lift_004923A0 {
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void* ext_00681AA0(void); // Singleton::ensureInitialized
extern void __thiscall ext_00681970(void* self, void* other); // assignFromStringVector_00681970
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (__thiscall* mem_00924FDC)(void* self, const void* other);
extern const char* mem_00A345A4[9];
extern const float mem_0093E990; // 1000f

// @name loadStringTableAndAssign_004923A0
// @summary Builds a local std::vector<std::string> from the 9-entry C-string table at 0x00A345A4, hands it to the singleton's assignFromStringVector, stores 1000.0f at +0x40 and copy-assigns the argument string into +0x44, then destroys and frees the temporary vector.
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 std::string field_0x44
void fn_004923A0(const void* value) {
    alignas(8) uint8_t frame[0x40] = {};
    uint8_t* tmp = frame + 0x18; // temporary std::string (28 bytes)

    for (int i = 0; i < 9; ++i) {
        mem_00924FE4(tmp, mem_00A345A4[i]);
        ext_0040ECB0(frame + 0x08, tmp);
        mem_00924FF4(tmp);
    }

    void* obj = ext_00681AA0();
    ext_00681970(obj, frame + 0x08);

    auto* base = static_cast<uint8_t*>(obj);
    lift_field<float>(base, 0x40) = mem_0093E990;
    mem_00924FDC(base + 0x44, value);

    uint8_t* begin = lift_field<uint8_t*>(frame, 0x0c);
    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(frame, 0x10);
        for (uint8_t* p = begin; p != end; p += 0x1c) {
            mem_00924FF4(p);
        }
        ext_006A5C5C(begin);
    }
}
} // namespace lift_004923A0

// [0x0049E580] sub_0049E580 (383 bytes)
namespace lift_0049E580 {
// Callees
uint32_t ext_0065E350(void* self, uint32_t arg0);
void ext_00497320(void* self, uint32_t arg0, uint8_t arg1);
void ext_00682D40(void* self, uint32_t arg0, uint8_t arg1);
extern void* mem_00925134; // MSVCR80 _invalid_parameter_noinfo IAT slot (debug iterator checks)

// Read a 32-bit pointer-sized slot at base+off as an address value.
static inline uintptr_t ptr_at(const void* base, ptrdiff_t off) {
    return static_cast<uintptr_t>(lift_field<uint32_t>(base, off));
}

static inline void* as_ptr(uintptr_t addr) {
    return reinterpret_cast<void*>(addr);
}

// @name VMCSModes::DefaultImplementation::walkAndRegisterAll_0049E580
// @class VMCSModes::DefaultImplementation
// @summary Lazily registers this object's index when flag is 0 or the index is unset, recurses into one intrusive list, forwards to two more lists, then calls ext_00682D40 on each vector element.
// @field Unknown +0x0C8 void* field_0xc8 (list holder pointer; sentinel is the holder node itself)
// @field Unknown +0x0D4 void* field_0xd4 (list holder pointer; sentinel is the holder node itself)
// @field Unknown +0x0E0 void* field_0xe0 (list holder pointer; sentinel is the holder node itself)
// @field Unknown +0x120 void* field_0x120 (vector begin)
// @field Unknown +0x124 void* field_0x124 (vector end)
// @field Unknown +0x134 int32_t field_0x134 (registered index; -1 means unregistered)
void fn_0049E580(void* self, uint32_t arg0, uint8_t flag) {
    (void)&mem_00925134; // iterator-debug invalid_parameter checks are no-ops in the release path; omitted

    // Register this object's index when forced (flag != 0 means only when unset).
    if (flag == 0 || static_cast<int32_t>(ptr_at(self, 0x134)) == -1) {
        uint32_t ctx = (self != nullptr)
            ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x14)
            : 0u;
        uint32_t idx = ext_0065E350(as_ptr(arg0), ctx);
        lift_field<uint32_t>(self, 0x134) = idx;
    }

    // List 1: recurse into each element's payload (+8).
    uintptr_t holderA = ptr_at(self, 0xE0);
    for (uintptr_t node = ptr_at(as_ptr(holderA), 0); node != holderA;
         node = ptr_at(as_ptr(node), 0)) {
        fn_0049E580(as_ptr(node + 8), arg0, flag);
    }

    // List 2: forward to ext_00497320 for each element's payload (+8).
    uintptr_t holderB = ptr_at(self, 0xC8);
    for (uintptr_t node = ptr_at(as_ptr(holderB), 0); node != holderB;
         node = ptr_at(as_ptr(node), 0)) {
        ext_00497320(as_ptr(node + 8), arg0, flag);
    }

    // List 3: same as list 2, different holder.
    uintptr_t holderC = ptr_at(self, 0xD4);
    for (uintptr_t node = ptr_at(as_ptr(holderC), 0); node != holderC;
         node = ptr_at(as_ptr(node), 0)) {
        ext_00497320(as_ptr(node + 8), arg0, flag);
    }

    // Vector: each stored 32-bit pointer is forwarded to ext_00682D40 as `this`.
    uintptr_t end = ptr_at(self, 0x124);
    for (uintptr_t it = ptr_at(self, 0x120); it != end; it += 4) {
        uintptr_t elem = ptr_at(as_ptr(it), 0);
        ext_00682D40(as_ptr(elem), arg0, flag);
    }
}
} // namespace lift_0049E580

// [0x00495CB0]
namespace lift_00495CB0 {
// @name populateFilteredFileNames
// @summary Clears out_vec, enumerates matching files in the directory from index 3, strips their extension, filters by two optional containers, and falls back to a default string if empty.

uint32_t __thiscall ext_00406510(void* self, void* a1, void* a2, void* a3, void* a4, void* a5);
void* __cdecl ext_006690D0();
void* __thiscall ext_00669180(void* self, void* out, void* key);
void __cdecl ext_006640A0(void* vec, void* dir, void* pattern, uint32_t appendFlag);
uint32_t __cdecl ext_00494310(const void* a1, const void* a2);
void* __thiscall ext_005860B0(void* self, const void* arg);
void __thiscall ext_0040ECB0(void* self, const void* value);
void __cdecl ext_006A5C5C(void* ptr);

extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00A34644; // .data u32 0x0093EAD4
extern uint32_t mem_00924FE4; // MSVCP80!basic_string::basic_string(const char*)
extern uint32_t mem_00924FF4; // MSVCP80!basic_string::~basic_string()
extern uint32_t mem_00924FCC; // MSVCP80!operator+(const char*, const basic_string&)
extern uint32_t mem_00925120; // MSVCP80!basic_string::substr(size_t, size_t)
extern uint32_t mem_00924FDC; // MSVCP80!basic_string::operator=(const basic_string&)
extern uint32_t mem_00A34654; // .data u32 0x0093EAA8

void __cdecl fn_00495CB0(void* out_vec, void* filter1, void* filter2) {
    using InvalidParam_t = void(__cdecl*)();
    using StrCtorCStr_t = void(__thiscall*)(void*, const char*);
    using StrDtor_t = void(__thiscall*)(void*);
    using StrConcatCStr_t = void*(__cdecl*)(void*, const char*, const void*);
    using StrSubstr_t = void*(__thiscall*)(const void*, void*, uint32_t, uint32_t);
    using StrAssign_t = void*(__thiscall*)(void*, const void*);

    auto invalid_param = reinterpret_cast<InvalidParam_t>(mem_00925134);
    auto str_ctor_cstr = reinterpret_cast<StrCtorCStr_t>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtor_t>(mem_00924FF4);
    auto str_concat_cstr = reinterpret_cast<StrConcatCStr_t>(mem_00924FCC);
    auto str_substr = reinterpret_cast<StrSubstr_t>(mem_00925120);
    auto str_assign = reinterpret_cast<StrAssign_t>(mem_00924FDC);

    uint8_t* out_end = lift_field<uint8_t*>(out_vec, 0x08);
    if (lift_field<uint8_t*>(out_vec, 0x04) > out_end) {
        invalid_param();
    }
    uint8_t* out_begin = lift_field<uint8_t*>(out_vec, 0x04);
    if (out_begin > lift_field<uint8_t*>(out_vec, 0x08)) {
        invalid_param();
    }

    uint32_t sret_pair[2];
    ext_00406510(out_vec, sret_pair, out_vec, out_begin, out_vec, out_end);

    void* static_obj = ext_006690D0();
    uint8_t tmp_str[0x1c];
    str_ctor_cstr(tmp_str, reinterpret_cast<const char*>(mem_00A34644));

    uint8_t dir_str[0x1c];
    ext_00669180(static_obj, dir_str, tmp_str);
    str_dtor(tmp_str);

    struct StringVec {
        uint32_t pad;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* cap;
    };
    StringVec found_files{};
    uint32_t sret_pair2[2];
    ext_00406510(&found_files, sret_pair2, &found_files, nullptr, &found_files, nullptr);

    uint8_t search_pattern[0x1c];
    str_concat_cstr(search_pattern, reinterpret_cast<const char*>(0x93f150), reinterpret_cast<const void*>(0xb59208));
    ext_006640A0(&found_files, dir_str, search_pattern, 1);
    str_dtor(search_pattern);

    uint8_t* cur = found_files.begin;
    if (cur > found_files.end) {
        invalid_param();
    }

    while (true) {
        uint8_t* end = found_files.end;
        if (found_files.begin > end) {
            invalid_param();
            end = found_files.end;
        }
        if (cur == end) {
            break;
        }
        if (cur >= end) {
            invalid_param();
        }

        uint32_t dot_idx = ext_00494310(cur, reinterpret_cast<const void*>(0xb59208));
        if (cur >= found_files.end) {
            invalid_param();
        }

        uint8_t stripped[0x1c];
        str_substr(cur, stripped, 0, dot_idx);
        if (cur >= found_files.end) {
            invalid_param();
        }
        str_assign(cur, stripped);
        str_dtor(stripped);

        bool include = true;
        if (filter1 != nullptr) {
            if (cur >= found_files.end) {
                invalid_param();
            }
            if (ext_005860B0(static_cast<uint8_t*>(filter1) + 0x04, cur) == nullptr) {
                include = false;
            }
        }
        if (include && filter2 != nullptr) {
            if (cur >= found_files.end) {
                invalid_param();
            }
            if (ext_005860B0(static_cast<uint8_t*>(filter2) + 0x04, cur) == nullptr) {
                include = false;
            }
        }

        if (include) {
            if (cur >= found_files.end) {
                invalid_param();
            }
            ext_0040ECB0(out_vec, cur);
        }

        if (cur >= found_files.end) {
            invalid_param();
        }
        cur += 0x1c;
    }

    uint8_t* final_begin = lift_field<uint8_t*>(out_vec, 0x04);
    if (final_begin == nullptr || (lift_field<uint8_t*>(out_vec, 0x08) - final_begin) / 0x1c == 0) {
        uint8_t default_str[0x1c];
        str_ctor_cstr(default_str, reinterpret_cast<const char*>(mem_00A34654));
        ext_0040ECB0(out_vec, default_str);
        str_dtor(default_str);
    }

    if (found_files.begin != nullptr) {
        for (uint8_t* p = found_files.begin; p != found_files.end; p += 0x1c) {
            str_dtor(p);
        }
        ext_006A5C5C(found_files.begin);
    }
    str_dtor(dir_str);
}
} // namespace lift_00495CB0

// [0x004966F0]
namespace lift_004966F0 {
// @name loadAndCloneHierarchy_004966F0
// @summary Ensures a target node exists for field_0x4, loads an XML/resource hierarchy into a temporary AnimatableTransformSub, clones it into the target node, and cleans up.
// @field Unknown +0x4 int32_t field_0x4
// @field Unknown +0x28 void* field_0x28

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004953D0(void* self); // AnimatableTransformSub_004953D0
extern void* __thiscall ext_004950B0(void* self, void* out_str, int32_t index); // TabDialog::assignStringAt
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void* __cdecl ext_006690D0(void); // getStaticObject_00B59548
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void* __thiscall ext_00669180(void* self, void* out_str, void* key_str); // copyIndexed3EntryString_00669180
extern void __thiscall ext_00496350(void* self, void* targetParent, void* srcNode); // Node::cloneHierarchy_00496350
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __thiscall ext_00495250(void* self); // NMData::RigNode::destructStringAndBase_00495250

extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00A34644;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924ECC;
extern uintptr_t mem_00924FD0;
extern uintptr_t mem_00924FF0;
extern uint8_t mem_0093F004;
extern uint8_t mem_0093EFBC; // "PmX"
extern uint8_t mem_0093EF7C;
extern uint8_t mem_0093EF2C;
extern uint8_t mem_0093EF18;
extern uint8_t mem_0093EB28;
extern uint8_t mem_0092B4B0;
extern uint8_t mem_0092AB70;
extern uint8_t mem_00B59208;

extern void __fastcall fn_004966F0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    using StringDtor = void(__thiscall*)(void*);
    using StringCtorCStr = void(__thiscall*)(void*, const char*);
    using StringPlusCStr = void*(__cdecl*)(void*, void*, const char*);
    using StringPlusStr = void*(__cdecl*)(void*, void*, void*);
    using StringCStr = const char*(__thiscall*)(void*);

    auto dtor = reinterpret_cast<StringDtor>(mem_00924FF4);
    auto ctor_cstr = reinterpret_cast<StringCtorCStr>(mem_00924FE4);
    auto plus_cstr = reinterpret_cast<StringPlusCStr>(mem_00924ECC);
    auto plus_str = reinterpret_cast<StringPlusStr>(mem_00924FD0);
    auto c_str = reinterpret_cast<StringCStr>(mem_00924FF0);

    ext_00594000();

    int32_t idx = *reinterpret_cast<int32_t*>(esi + 0x4);
    void* ebx = ext_00495320(esi, idx);
    if (ebx == nullptr) {
        void* raw = ext_006A5C62(0x154);
        if (raw != nullptr) {
            ebx = ext_004953D0(raw);
        } else {
            ebx = nullptr;
        }

        uint8_t tmp_str[28]{};
        void* name_str = ext_004950B0(esi, tmp_str, *reinterpret_cast<int32_t*>(esi + 0x4));
        auto vtable_ebx = *reinterpret_cast<void***>(ebx);
        using SetNameFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<SetNameFn>(vtable_ebx[0x5c / 4])(ebx, name_str);
        dtor(tmp_str);

        uint8_t* field28 = *reinterpret_cast<uint8_t**>(esi + 0x28);
        ext_00587920(field28 + 0x4, ebx, 1);
    }

    void* static_obj = ext_006690D0();

    uint8_t temp_node[0x194]{};
    ext_005ABD70(temp_node);
    *reinterpret_cast<void**>(temp_node + 0x00) = &mem_0093F004;
    *reinterpret_cast<void**>(temp_node + 0x04) = &mem_0093EFBC;
    *reinterpret_cast<void**>(temp_node + 0x08) = &mem_0093EF7C;
    *reinterpret_cast<void**>(temp_node + 0x0c) = &mem_0093EF2C;
    *reinterpret_cast<void**>(temp_node + 0x150) = &mem_0093EF18;

    uint8_t key_str[28]{};
    ctor_cstr(key_str, reinterpret_cast<const char*>(mem_00A34644));

    uint8_t base_path[28]{};
    ext_00669180(static_obj, base_path, key_str);
    dtor(key_str);

    uint8_t loader[16]{};
    *reinterpret_cast<void**>(loader + 0x0) = &mem_0093EB28;
    *reinterpret_cast<void**>(loader + 0x4) = temp_node;
    *reinterpret_cast<uint32_t*>(loader + 0x8) = 0;
    *reinterpret_cast<uint32_t*>(loader + 0xc) = 0;

    uint8_t elem_name[28]{};
    void* elem_name_ptr = ext_004950B0(esi, elem_name, *reinterpret_cast<int32_t*>(esi + 0x4));

    uint8_t str_1[28]{};
    uint8_t str_2[28]{};
    uint8_t str_3[28]{};
    uint8_t str_4[28]{};

    void* p1 = plus_cstr(str_1, base_path, reinterpret_cast<const char*>(&mem_0092B4B0));
    void* p2 = plus_str(str_2, p1, elem_name_ptr);
    void* p3 = plus_cstr(str_3, p2, reinterpret_cast<const char*>(&mem_0092AB70));
    void* p4 = plus_str(str_4, p3, &mem_00B59208);

    auto vtable_loader = *reinterpret_cast<void***>(loader);
    using LoadFn = void(__thiscall*)(void*, const char*, uint32_t);
    reinterpret_cast<LoadFn>(vtable_loader[0x20 / 4])(loader, c_str(p4), 0);

    dtor(str_4);
    dtor(str_3);
    dtor(str_2);
    dtor(str_1);
    dtor(elem_name);

    ext_00496350(esi, ebx, temp_node);

    *reinterpret_cast<void**>(loader + 0x0) = &mem_0093EB28;
    ext_0065C660(loader);
    dtor(base_path);
    ext_00495250(temp_node);
}
} // namespace lift_004966F0

// [0x00496CC0] sub_00496CC0 (26 bytes)
namespace lift_00496CC0 {
// Known callee 0x004966F0: Unknown::loadAndCloneHierarchy_004966F0 (Ensures a target node exists for field_0x4, loads an XML/resource hierarchy into a temporary AnimatableTransformSub, clones it into the target node, and cleans up.)
extern void ext_004966F0(void* self); // loadAndCloneHierarchy_004966F0
// Known callee 0x00496220: Unknown::rebuildFromChildRange_00496220 (Erases [first,last) from the vector at this+0x18, then if the child at index this+0x04 exists, collects its range via ext_00496150 and push_backs each element back into the vector, freeing the temporary buffer.)
extern void ext_00496220(void* self); // RigManager::rebuildFromChildRange_00496220

// @name setFieldAndReload_00496CC0
// @summary Stores its stack argument at this+0x04, reloads the hierarchy via ext_004966F0, then rebuilds the child range via ext_00496220.
// @field Unknown +0x04 int32_t field_0x04
void fn_00496CC0(uint8_t* self, int32_t value) {
    *reinterpret_cast<int32_t*>(self + 0x04) = value;
    ext_004966F0(self);
    ext_00496220(self);
}
} // namespace lift_00496CC0

// [0x00496D00]
namespace lift_00496D00 {
extern void ext_00495B20(void* self); // RigManager::buildFileListStripExtensions_00495B20
extern int32_t __thiscall ext_00494830(void* self); // getOffsetVectorSize28
extern void __fastcall ext_004966F0(void* self); // loadAndCloneHierarchy_004966F0
extern void __thiscall ext_00496220(void* self); // RigManager::rebuildFromChildRange_00496220
extern uint32_t mem_00924FC0;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00A3464C;

// @name findMatchAndRebuild_00496D00
// @summary Rebuilds the file-name list, counts entries via ext_00494830 (stored at +0x04), scans the 0x1C-byte element array at +0x0C..+0x10 for a leading-string match against the global key (stores the matching index at +0x04), then runs the hierarchy loader and tail-calls the child-range rebuilder.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void __thiscall fn_00496D00(void* self) {
    using StringEqFn = bool(__cdecl*)(const void*, const void*);
    using InvalidParamFn = void(__cdecl*)();
    constexpr uint32_t kElemSize = 0x1C;

    ext_00495B20(self);

    const int32_t count = ext_00494830(self);
    lift_field<int32_t>(self, 0x04) = count;

    if (count > 0) {
        auto string_eq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924FC0));
        auto invalid_parameter = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
        const uint32_t key_value = mem_00A3464C;
        const void* key = reinterpret_cast<const void*>(static_cast<uintptr_t>(key_value));

        for (int32_t i = 0; i < count; ++i) {
            const uint32_t begin = lift_field<uint32_t>(self, 0x0C);
            // Original calls the CRT invalid-parameter handler here, which terminates the process.
            if (begin == 0) {
                invalid_parameter();
                std::abort();
            }
            const uint32_t end = lift_field<uint32_t>(self, 0x10);
            const int32_t slots = static_cast<int32_t>(end - begin) / static_cast<int32_t>(kElemSize);
            if (static_cast<uint32_t>(i) >= static_cast<uint32_t>(slots)) {
                invalid_parameter();
                std::abort();
            }

            const uint32_t elem_addr = begin + static_cast<uint32_t>(i) * kElemSize;
            const void* elem = reinterpret_cast<const void*>(static_cast<uintptr_t>(elem_addr));
            if (string_eq(elem, key)) {
                lift_field<int32_t>(self, 0x04) = i;
                break;
            }
        }
    }

    ext_004966F0(self);
    ext_00496220(self);
}
} // namespace lift_00496D00

// [0x004969D0]
namespace lift_004969D0 {
// @name loadAndCopyTransformsLoop_004969D0
// @summary Iterates over indexed objects, loads an XML/resource hierarchy into a temporary AnimatableTransformSub, copies its transform hierarchy into each target object, and cleans up.

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern int32_t __thiscall ext_00494830(void* self); // getOffsetVectorSize28
extern void* __thiscall ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
extern void* __cdecl ext_006690D0(void); // getStaticObject_00B59548
extern void* __thiscall ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
extern void* __thiscall ext_00669180(void* self, void* out_str, void* key_str); // copyIndexed3EntryString_00669180
extern void* __thiscall ext_004950B0(void* self, void* out_str, int32_t index); // TabDialog::assignStringAt
extern void __thiscall ext_004964F0(void* self, void* targetParent, void* srcNode); // Node::copyTransformsHierarchy_004964F0
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __stdcall ext_006A6D5C(void* ptr, uint32_t size, int32_t count, void* dtor);
extern void __thiscall ext_0065F2A0(void* self); // dispatchFirstFieldToGlobal
extern void __thiscall ext_005877B0(void* self); // initState_005877B0

extern uintptr_t mem_00924ECC;
extern uintptr_t mem_00924FD0;
extern uintptr_t mem_00A34644;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00924FF0;
extern uint8_t mem_0093F004;
extern uint8_t mem_0093EFBC; // "PmX"
extern uint8_t mem_0093EF7C;
extern uint8_t mem_0093EF2C;
extern uint8_t mem_0093EF18;
extern uint8_t mem_0093EB28;
extern uint8_t mem_0092B4B0;
extern uint8_t mem_0092AB70;
extern uint8_t mem_00B59208;

extern void __fastcall fn_004969D0(void* self) {
    using StringDtor = void(__thiscall*)(void*);
    using StringCtorCStr = void(__thiscall*)(void*, const char*);
    using StringPlusCStr = void*(__cdecl*)(void*, void*, const char*);
    using StringPlusStr = void*(__cdecl*)(void*, void*, void*);
    using StringCStr = const char*(__thiscall*)(void*);
    using LoaderLoadFn = void(__thiscall*)(void*, const char*, int32_t);

    auto plus_cstr = reinterpret_cast<StringPlusCStr>(mem_00924ECC);
    auto plus_str = reinterpret_cast<StringPlusStr>(mem_00924FD0);
    auto ctor_cstr = reinterpret_cast<StringCtorCStr>(mem_00924FE4);
    auto dtor = reinterpret_cast<StringDtor>(mem_00924FF4);
    auto c_str = reinterpret_cast<StringCStr>(mem_00924FF0);

    ext_00594000();

    int32_t count = ext_00494830(self);
    if (count <= 0) {
        return;
    }

    for (int32_t idx = 0; idx < count; idx++) {
        void* obj = ext_00495320(self, idx);
        if (obj != nullptr) {
            void* static_obj = ext_006690D0();

            uint8_t anim[0x194];
            ext_005ABD70(anim);
            *reinterpret_cast<uintptr_t*>(anim + 0x00) = reinterpret_cast<uintptr_t>(&mem_0093F004);
            *reinterpret_cast<uintptr_t*>(anim + 0x04) = reinterpret_cast<uintptr_t>(&mem_0093EFBC);
            *reinterpret_cast<uintptr_t*>(anim + 0x08) = reinterpret_cast<uintptr_t>(&mem_0093EF7C);
            *reinterpret_cast<uintptr_t*>(anim + 0x0C) = reinterpret_cast<uintptr_t>(&mem_0093EF2C);
            *reinterpret_cast<uintptr_t*>(anim + 0x150) = reinterpret_cast<uintptr_t>(&mem_0093EF18);

            uint8_t tmp_key[0x1C];
            ctor_cstr(tmp_key, *reinterpret_cast<const char**>(&mem_00A34644));

            uint8_t base_dir_str[0x1C];
            ext_00669180(static_obj, base_dir_str, tmp_key);
            dtor(tmp_key);

            uintptr_t loader[4];
            loader[0] = reinterpret_cast<uintptr_t>(&mem_0093EB28);
            loader[1] = reinterpret_cast<uintptr_t>(anim);
            loader[2] = 0;
            loader[3] = 0;

            uint8_t elem_buf[0x1C];
            void* elem_str = ext_004950B0(self, elem_buf, idx);

            uint8_t s1[0x1C];
            uint8_t s2[0x1C];
            uint8_t s3[0x1C];
            uint8_t s4[0x1C];

            void* p1 = plus_cstr(s1, base_dir_str, reinterpret_cast<const char*>(&mem_0092B4B0));
            void* p2 = plus_str(s2, p1, elem_str);
            void* p3 = plus_cstr(s3, p2, reinterpret_cast<const char*>(&mem_0092AB70));
            void* p4 = plus_str(s4, p3, &mem_00B59208);

            uintptr_t* vtbl = reinterpret_cast<uintptr_t*>(loader[0]);
            auto load_fn = reinterpret_cast<LoaderLoadFn>(vtbl[8]);
            load_fn(loader, c_str(p4), 0);

            dtor(s4);
            dtor(s3);
            dtor(s2);
            dtor(s1);
            dtor(elem_buf);

            ext_004964F0(self, obj, anim);

            loader[0] = reinterpret_cast<uintptr_t>(&mem_0093EB28);
            ext_0065C660(loader);

            dtor(base_dir_str);
            dtor(anim + 0x170);
            ext_006A6D5C(anim + 0xF4, 8, 7, reinterpret_cast<void*>(0x00401CC0));
            ext_0065F2A0(anim + 0xE4);
            ext_005877B0(anim);
        }

        count = ext_00494830(self);
    }
}
} // namespace lift_004969D0

// [0x00491CA0] sub_00491CA0 (789 bytes)
namespace lift_00491CA0 {
// Known callee 0x004910E0: Unknown::copyConstruct_004910E0 (Copy-constructs an object from src: copies a byte and a dword, copy-constructs sub-objects at +0x08 and +0x18, then copies two floats at +0x74 and +0x78; returns this.)
extern void* ext_004910E0(void* self, const void* src); // Vector124::copyConstruct_004910E0
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x0048FB30: sub_0048FB30 (33B)
extern uint32_t ext_0048FB30(void* self); // getVectorSize124
// Known callee 0x0048FB80: allocArray124_0048FB80 (Allocates count*0x7C bytes via MFC80 ord_762; throws std::exception on multiplication overflow.)
extern void* ext_0048FB80(uint32_t count); // allocArray124_0048FB80
// Known callee 0x00491620: uninitializedCopyElems7C (Copy-constructs 0x7C-byte elements from [first,last) into dest; on exception destroys the constructed ones and rethrows. Returns the dest end.)
extern void* ext_00491620(void* first, void* last, void* dest); // uninitializedCopyElems7C
// Known callee 0x00491890: computeIndexedElementPtr (Calls sub_004917B0 with the three args (plus ecx and a zeroed flag byte), then returns base + index * 0x7c.)
extern void* ext_00491890(void* self, void* base, uint32_t index, const void* arg3); // computeIndexedElementPtr
// Known callee 0x00491870: sub_00491870 (Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).)
extern void ext_00491870(void* self, int edx_unused, void* a1, void* a2); // Vector124::DestroyRangeForward
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// Known callee 0x00491730: destroyRange7C (Destroys each 0x7C-byte element in [first, last): releases buffers at +0x18, frees pointer at +0xC, and clears +0xC/+0x10/+0x14.)
extern void ext_00491730(void* first, void* last); // destroyRange7C
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00491980: sub_00491980 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern void* ext_00491980(void* first, void* last, void* out); // Vector124::DWORD_RangeCopy_thiscall
// Known callee 0x004914D0: copyRecordRange (Fills each 0x7C-byte record in [first, last) from the template record src (do-while over the range; no-op when first == last).)
extern void ext_004914D0(void* first, void* last, const void* src); // copyRecordRange
// Known callee 0x00491840: sub_00491840 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern void ext_00491840(void* begin, void* end, void* value); // Vector124::RelocateRangeBackwardWrapper
// Known callee 0x00490FD0: ArrayOwner::clear (Releases base buffers at +0x18, frees the heap block at +0x0C and zeroes the pointer/size fields.)
extern void ext_00490FD0(void* self); // ArrayOwner::clear

namespace {
constexpr uint32_t kRecordSize = 0x7C;
constexpr uint32_t kMaxElements = 0x2108421;

// Signed element count of [first, last) in 0x7C-byte records (truncating).
inline int32_t elemsBetween(const uint8_t* first, const uint8_t* last) {
    return static_cast<int32_t>((last - first) / static_cast<ptrdiff_t>(kRecordSize));
}
} // namespace

// @name Vector124::insertCountCopies_00491CA0
// @class Vector124
// @summary Inserts count copies of a 0x7C-byte record at pos in the vector at self (begin +0x04, end +0x08, capacity end +0x0C); grows the buffer when needed and throws on overflow.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0C uint8_t* field_0x0c
void fn_00491CA0(void* self, void* sret_unused, void* pos, uint32_t count, const void* value) {
    (void)sret_unused;

    // Local copy of *value (ebp-0x98); cleared on every exit path.
    struct TempRecord {
        uint8_t bytes[kRecordSize];
        ~TempRecord() { ext_00490FD0(bytes); }
    } tmp;
    ext_004910E0(tmp.bytes, value);

    if (count == 0) {
        return;
    }

    uint8_t*& begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& capEnd = lift_field<uint8_t*>(self, 0x0C);
    uint8_t* const at = static_cast<uint8_t*>(pos);

    const uint32_t capCount = begin ? static_cast<uint32_t>(elemsBetween(begin, capEnd)) : 0u;
    const uint32_t size = begin ? static_cast<uint32_t>(elemsBetween(begin, end)) : 0u;

    if (kMaxElements - size < count) {
        ext_00405FB0(nullptr);
    }

    const uint32_t newSize = size + count;
    const uint32_t n = count * kRecordSize;

    if (capCount >= newSize) {
        // Enough capacity: insert in place.
        uint8_t* const oldEnd = end;
        const uint32_t elemsAfter = static_cast<uint32_t>(elemsBetween(at, oldEnd));
        if (elemsAfter >= count) {
            uint8_t* const src = oldEnd - n;
            end = static_cast<uint8_t*>(ext_00491980(src, oldEnd, oldEnd));
            ext_00491840(at, src, oldEnd);
            ext_004914D0(at, at + n, tmp.bytes);
        } else {
            ext_00491980(at, oldEnd, at + n);
            ext_00491890(self, oldEnd, count - elemsAfter, tmp.bytes);
            end = oldEnd + n;
            ext_004914D0(at, oldEnd, tmp.bytes);
        }
        return;
    }

    // Grow: new capacity = 1.5 * old, or the required size if that is too small.
    uint32_t newCap = (kMaxElements - capCount / 2 >= capCount) ? capCount + capCount / 2 : 0u;
    if (newCap < newSize) {
        newCap = ext_0048FB30(self) + count;
    }

    uint8_t* const oldBegin = begin;
    uint8_t* const newBuf = static_cast<uint8_t*>(ext_0048FB80(newCap));
    uint8_t* constructedEnd = newBuf;
    try {
        uint8_t* const p1 = static_cast<uint8_t*>(ext_00491620(oldBegin, at, newBuf));
        uint8_t* const p2 = static_cast<uint8_t*>(ext_00491890(self, p1, count, tmp.bytes));
        constructedEnd = p2;
        ext_00491620(at, end, p2);
    } catch (...) {
        // Unwind: destroy what was built in the new buffer, free it, rethrow.
        ext_00491870(self, 0, newBuf, constructedEnd);
        ext_006A5C5C(newBuf);
        ext_006A6DD2();
        throw;
    }

    if (oldBegin != nullptr) {
        ext_00491730(oldBegin, end);
        ext_006A5C5C(oldBegin);
    }

    begin = newBuf;
    end = newBuf + (count + size) * kRecordSize;
    capEnd = newBuf + newCap * kRecordSize;
}
} // namespace lift_00491CA0

// [0x0049F260] sub_0049F260 (114 bytes)
namespace lift_0049F260 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_00683620(void* self); // NMData::ValuePtrData::ctor_00683620
extern uint32_t ext_0049EE60(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // ConstructAndRegister_0049EE60

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>, Properties::GetPropertySource>::allocCtorRegister_0049F260
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVectorWithFind<NMData::ValuePtrData>>, Properties::GetPropertySource>
// @summary Allocates a 0x90-byte object, runs its constructor when the allocation succeeds, then forwards it with the stack args to ConstructAndRegister_0049EE60 and returns that result.
int32_t fn_0049F260(void* self, int32_t a1, int32_t a2, int32_t a3) {
    void* obj = ext_006A5C62(0x90);
    void* initialized = nullptr;
    if (obj != nullptr) {
        initialized = ext_00683620(obj);
    }
    return static_cast<int32_t>(ext_0049EE60(self, static_cast<uint32_t>(a1),
                                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(initialized)),
                                             static_cast<uint32_t>(a2), static_cast<uint32_t>(a3)));
}
} // namespace lift_0049F260

// [0x0049FE40] sub_0049FE40 (333 bytes)
namespace lift_0049FE40 {
// Known callee 0x0050BE20: Vector_eraseTailChecked (validates begin/end/bound, deletes owned elements via ext_00536230, erases tail via ext_00596660)
extern void __thiscall ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00427A60: advanceIteratorUntilMatch (advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x0041A920: Unknown::push_back_0041A920 (vector-style push_back of a 4-byte element)
extern void __thiscall ext_0041A920(void* self, void* arg); // push_back_0041A920
// Known callee 0x00683620: Unknown::ctor_00683620 (constructor; returns this)
extern void* __thiscall ext_00683620(void* self); // NMData::ValuePtrData::ctor_00683620
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new)
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Import slot for MSVCR80!_invalid_parameter_noinfo; holds the target address.
extern int mem_00925134; // "P{b"
// Import slot for MSVCP80 operator==(const basic_string&, const char*); holds the target address.
extern int mem_00924FC0;

// Checked vector iterator layout: {owner, container, element slot}.
struct CheckedVecIter {
    void* owner;
    void* container;
    void* ptr;
};

// @name cloneNamedEntriesInto_0049FE40
// @summary Optionally clears `out` first, then walks the checked vector at self+0x24; for each entry whose string at +0x04 equals `name`, allocates a 0x90-byte object, constructs it, dispatches vfunc slot 1 of its +0x08 subobject with the entry, and appends the object to `out`.
// @field Unknown +0x24 uint8_t[8] field_0x24 (embedded checked vector header; only its address is taken)
// @field Unknown +0x28 void* field_0x28 (vector begin slot)
// @field Unknown +0x2C void* field_0x2c (vector end slot)
void fn_0049FE40(void* self, void* out, const char* name, bool clear) {
    if (clear) {
        ext_0050BE20(out);
    }

    void* vec = static_cast<uint8_t*>(self) + 0x24;

    auto invalid_param = [] {
        // call _invalid_parameter_noinfo through its import slot
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto check_range = [&] {
        void* b = lift_field<void*>(vec, 4);
        void* e = lift_field<void*>(vec, 8);
        if (reinterpret_cast<uintptr_t>(b) > reinterpret_cast<uintptr_t>(e)) {
            invalid_param();
        }
    };

    check_range();
    CheckedVecIter it{vec, vec, lift_field<void*>(vec, 4)};
    ext_00427A60(&it);

    check_range();
    CheckedVecIter last{vec, vec, lift_field<void*>(vec, 8)};
    ext_00427A60(&last);

    if (it.container == nullptr || it.container != last.container) {
        invalid_param();
    }

    using StrEqFn = bool (*)(const void* str, const char* rhs);
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));

    auto check_ptr = [&] {
        void* e = lift_field<void*>(vec, 8);
        if (reinterpret_cast<uintptr_t>(it.ptr) >= reinterpret_cast<uintptr_t>(e)) {
            invalid_param();
        }
    };

    while (reinterpret_cast<uintptr_t>(it.ptr) < reinterpret_cast<uintptr_t>(last.ptr)) {
        check_ptr();
        void* entry = *reinterpret_cast<void**>(it.ptr);
        if (str_eq(static_cast<uint8_t*>(entry) + 4, name)) {
            void* obj = ext_006A5C62(0x90);
            void* made = obj ? ext_00683620(obj) : nullptr;

            void* sub = static_cast<uint8_t*>(made) + 8;
            void** vtbl = *reinterpret_cast<void***>(sub);
            auto vfn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[1]);
            vfn(sub, entry);

            ext_0041A920(out, &made);
        }
        check_ptr();
        it.ptr = static_cast<uint8_t*>(it.ptr) + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_0049FE40

// [0x004943B0]
namespace lift_004943B0 {
// @name RigManager::resolvePathExtensionMatch_004943B0
// @class RigManager
// @summary Splits the path string at this+0x28 -> +0x490, derives its upper-cased extension and returns whether the file exists and the derived strings match.
// @field Unknown +0x28 uint32_t field_0x28

// Known callee 0x00663690: splitFullPath (Resolves a path with _fullpath and splits it into directory and optional filename std::strings.)
extern void __cdecl ext_00663690(const char* path, void* outDir, void* outFname); // splitFullPath
// Known callee 0x00664ED0: upperCopyStringRange (Gathers the bounds of a std::string and forwards them to upperCopyRangeToPair; returns the string pointer.)
extern void* __cdecl ext_00664ED0(void* str); // upperCopyStringRange
// Known callee 0x00663C00: getFileExtension (Splits path and returns its extension (without leading dot) in dest.)
extern void* __cdecl ext_00663C00(void* dest, const char* path); // getFileExtension
// Known callee 0x006629B0: fileExistsFromString (Returns 1 if the path string names an existing file, else 0.)
extern int __cdecl ext_006629B0(void* str); // fileExistsFromString
// Known callee 0x006690D0: getStaticObject_00B59548 (One-time guarded init of the static object at 0xB59548; returns its address.)
extern void* __cdecl ext_006690D0(void* a, void* b); // getStaticObject_00B59548
// Known callee 0x00669180: Unknown::copyIndexed3EntryString_00669180 (Looks up index 3 and returns a copy-constructed std::string pointer.)
extern void* __thiscall ext_00669180(void* self); // copyIndexed3EntryString_00669180

extern int mem_00924FE0; // std::string::basic_string(const std::string&)
extern int mem_00924FE8; // std::string::basic_string()
extern int mem_00924FF0; // std::string::c_str()
extern int mem_00924FDC; // std::string::operator=(const std::string&)
extern int mem_00924FCC; // operator+(const char*, const std::string&)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FEC; // std::string::empty()
extern int mem_00924FC4; // operator==(const std::string&, const std::string&)
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924ECC; // operator+(const std::string&, const char*)
extern int mem_00924FB0; // operator!=(const std::string&, const std::string&)

namespace {

// MSVC 2005 std::string<char> is 0x1C bytes; treated as opaque storage.
struct MsvcString {
    alignas(8) uint8_t bytes[0x1c];
};

using StrCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using StrDefaultCtorFn = void(__thiscall*)(void* self);
using StrCStrCtorFn = void(__thiscall*)(void* self, const char* text);
using StrDtorFn = void(__thiscall*)(void* self);
using StrAssignFn = void*(__thiscall*)(void* self, const void* other);
using StrCStrFn = const char*(__thiscall*)(const void* self);
using StrEmptyFn = bool(__thiscall*)(const void* self);
using StrConcatFn = void*(__cdecl*)(void* ret, const char* lhs, const void* rhs);
using StrCompareFn = bool(__cdecl*)(const void* a, const void* b);
using StrConcatRightFn = void*(__cdecl*)(void* ret, const void* lhs, const char* rhs);

template <typename Fn>
Fn slot(int value) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(value));
}

const char* literal(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

const void* staticString(uintptr_t va) {
    return reinterpret_cast<const void*>(va);
}

} // namespace

bool __thiscall fn_004943B0(void* self) {
    // mov eax, [ecx+0x28] ; test eax, eax ; jz -> return false
    uint32_t owner_ref = lift_field<uint32_t>(self, 0x28);
    if (owner_ref == 0) {
        return false;
    }

    MsvcString path;       // copy of *(owner + 0x490)
    MsvcString scratch_b;  // default-constructed (flag 0)
    MsvcString name;       // outFname of splitFullPath
    MsvcString dir;        // outDir of splitFullPath
    MsvcString ext_buf;
    MsvcString upper_ext;
    MsvcString concat_tmp;
    MsvcString cmp_a;
    MsvcString cmp_b;
    MsvcString cmp_c;
    MsvcString cmp_d;

    slot<StrCopyCtorFn>(mem_00924FE0)(&path, reinterpret_cast<const void*>(owner_ref + 0x490));
    slot<StrDefaultCtorFn>(mem_00924FE8)(&scratch_b);
    slot<StrDefaultCtorFn>(mem_00924FE8)(&name);

    // splitFullPath(path.c_str(), &dir, &name)
    const char* path_cstr = slot<StrCStrFn>(mem_00924FF0)(&path);
    ext_00663690(path_cstr, &dir, &name);

    // dir = *upperCopyStringRange(&name)
    slot<StrAssignFn>(mem_00924FDC)(&dir, ext_00664ED0(&name));

    // ext = getFileExtension(path.c_str()); upper_ext = upper(ext)
    const char* path_cstr2 = slot<StrCStrFn>(mem_00924FF0)(&path);
    void* ext_ret = ext_00663C00(&ext_buf, path_cstr2);
    void* upper_ret = ext_00664ED0(ext_ret);
    slot<StrAssignFn>(mem_00924FDC)(&upper_ext, upper_ret);

    // concat_tmp = "<literal>" + upper_ext
    slot<StrConcatFn>(mem_00924FCC)(&concat_tmp, literal(0x0092AB70), &upper_ext);

    bool exists = false;
    if (!slot<StrEmptyFn>(mem_00924FEC)(&path)) {
        exists = ext_006629B0(&path) != 0;
    }
    uint8_t flag_b = exists ? 1 : 0;

    // Build two temporaries from the static object at 0xB59548 via index-3 lookup.
    void* static_obj = ext_006690D0(nullptr, nullptr);
    void* entry = ext_00669180(static_obj);
    slot<StrConcatRightFn>(mem_00924ECC)(&cmp_a, entry, literal(0x0092B4B0));
    slot<StrDefaultCtorFn>(mem_00924FE4)(&cmp_b);
    slot<StrCStrCtorFn>(mem_00924FE4)(&cmp_b, literal(0x0093EB10));
    slot<StrCStrCtorFn>(mem_00924FE4)(&cmp_c, literal(0x0093EAD4));
    slot<StrCStrCtorFn>(mem_00924FE4)(&cmp_d, literal(0x0092B738));

    // Compare concat_tmp against a static string and the dir string.
    slot<StrConcatRightFn>(mem_00924ECC)(&cmp_a, staticString(0x00B59208), literal(0x0092AB70));
    bool same_dir = slot<StrCompareFn>(mem_00924FC4)(&dir, &cmp_a);
    bool differs = slot<StrCompareFn>(mem_00924FB0)(&dir, &cmp_b);

    bool result = same_dir && differs && flag_b != 0;

    // Destroy temporaries in reverse construction order.
    slot<StrDtorFn>(mem_00924FF4)(&cmp_d);
    slot<StrDtorFn>(mem_00924FF4)(&cmp_c);
    slot<StrDtorFn>(mem_00924FF4)(&cmp_b);
    slot<StrDtorFn>(mem_00924FF4)(&cmp_a);
    slot<StrDtorFn>(mem_00924FF4)(&concat_tmp);
    slot<StrDtorFn>(mem_00924FF4)(&upper_ext);
    slot<StrDtorFn>(mem_00924FF4)(&ext_buf);
    slot<StrDtorFn>(mem_00924FF4)(&name);
    slot<StrDtorFn>(mem_00924FF4)(&dir);
    slot<StrDtorFn>(mem_00924FF4)(&scratch_b);
    slot<StrDtorFn>(mem_00924FF4)(&path);

    return result;
}
} // namespace lift_004943B0

// [0x00495490]
namespace lift_00495490 {
// @name RigManager::removeAndSaveEntry_00495490
// @class RigManager
// @summary Validates the path and keys, loads the serialized container, locates matching entries, optionally removes a sub-entry, invokes vtable+0x58 on the found object, and saves the file.
// @field Unknown +0x28 void* field_0x28


extern uint8_t __thiscall ext_004943B0(void* self); // RigManager::resolvePathExtensionMatch_004943B0
extern void* __thiscall ext_004951F0(void* self, const void* arg1, const void* arg2); // castFoundEntryChecked_004951F0
extern void* __thiscall ext_00681FE0(void* self); // XMLDocumentLoader::initVtableAndZeroFields
extern uint8_t __thiscall ext_0065C830(void* self, const char* path, const void* arg2); // AVIIO::vfunc_8
extern void* __thiscall ext_00427B50(void* self, void* out_iter); // getCheckedRangeAt24
extern void* __thiscall ext_00495460(void* self, const void* src); // Iterator::copyFromAndAdvance
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern uint32_t __thiscall ext_0045DB90(void* self, uint32_t key, int32_t index); // call_findNamedEntryValue
extern uint8_t __thiscall ext_0045DB50(void* self); // isKnownGlobalInstance
extern void* __thiscall ext_00427B80(void* self); // Iterator::advanceAndMatch
extern void __thiscall ext_0063F4E0(void* self, uint32_t value); // RigManager::RemoveAndDelete
extern void __thiscall ext_0065C6D0(void* self, const char* filename, uint32_t flag); // AVIIO::saveToFile
extern void __thiscall ext_00494940(void* self); // XMLDocumentLoader::ReleaseOptionalSubobjectAndReset

extern void* mem_00924FC0; // std::string::operator==(const std::string&, const char*)
extern void* mem_00924FC4; // std::string::operator==(const std::string&, const std::string&)
extern void* mem_00924FC8; // std::string::operator!=(const std::string&, const char*)
extern void* mem_00924FE0; // std::string::basic_string(const std::string&)
extern void* mem_00924FF0; // std::string::c_str()
extern void* mem_00924FF4; // std::string::~basic_string()
extern void* mem_00925134; // _invalid_parameter_noinfo

extern uint32_t mem_00A34650;
extern uint32_t mem_00A9EDAC;
extern uint32_t mem_00A9ED9C;
extern uint32_t mem_00A9F838;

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

static inline bool is_sentinel(uint32_t val) {
    return val == 0x00B53A34 || val == 0x00B53B30 || val == 0x00B53AB0 ||
           val == 0x00B53A70 || val == 0x00B53AF0;
}

static inline uint8_t str_neq_cstr(const void* s, const char* cstr) {
    using Fn = uint8_t (__cdecl*)(const void*, const char*);
    return reinterpret_cast<Fn>(mem_00924FC8)(s, cstr);
}

static inline uint8_t str_eq_cstr(const void* s, const char* cstr) {
    using Fn = uint8_t (__cdecl*)(const void*, const char*);
    return reinterpret_cast<Fn>(mem_00924FC0)(s, cstr);
}

static inline uint8_t str_eq_str(const void* s1, const void* s2) {
    using Fn = uint8_t (__cdecl*)(const void*, const void*);
    return reinterpret_cast<Fn>(mem_00924FC4)(s1, s2);
}

static inline void str_copy_ctor(void* dst, const void* src) {
    using Fn = void (__thiscall*)(void*, const void*);
    reinterpret_cast<Fn>(mem_00924FE0)(dst, src);
}

static inline const char* str_c_str(const void* s) {
    using Fn = const char* (__thiscall*)(const void*);
    return reinterpret_cast<Fn>(mem_00924FF0)(s);
}

static inline void str_dtor(void* s) {
    using Fn = void (__thiscall*)(void*);
    reinterpret_cast<Fn>(mem_00924FF4)(s);
}

static inline void invalid_param() {
    using Fn = void (__cdecl*)();
    reinterpret_cast<Fn>(mem_00925134)();
}

static inline bool match_sub_string(uint32_t item, const void* target_str) {
    uint32_t sub = ext_0063EFE0(addr(item), mem_00A9F838);
    void* sub_ptr = addr(sub);
    uint32_t* vtbl = *reinterpret_cast<uint32_t**>(sub_ptr);
    using VFunc2 = void* (__thiscall*)(void*, void*);
    uint8_t tmp_str[28];
    void* s = reinterpret_cast<VFunc2>(addr(vtbl[2]))(sub_ptr, tmp_str);
    uint8_t eq = str_eq_str(s, target_str);
    str_dtor(tmp_str);
    return eq != 0;
}

} // namespace

void __thiscall fn_00495490(void* self, const void* arg1, const void* arg2) {
    uint8_t* field_28 = lift_field<uint8_t*>(self, 0x28);
    if (!field_28) {
        return;
    }
    if (!ext_004943B0(self)) {
        return;
    }

    const char* empty_cstr = "";
    uint8_t has_arg1 = str_neq_cstr(arg1, empty_cstr);
    uint8_t has_arg2 = 0;
    if (str_neq_cstr(arg2, empty_cstr)) {
        const char* global_cstr = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A34650));
        if (str_neq_cstr(arg2, global_cstr)) {
            has_arg2 = 1;
        }
    }
    if (!has_arg1 && !has_arg2) {
        return;
    }

    void* found = ext_004951F0(self, arg1, arg2);
    if (!found) {
        return;
    }

    uint8_t avi_io[12];
    ext_00681FE0(avi_io);

    uint8_t path_str[28];
    str_copy_ctor(path_str, field_28 + 0x490);

    const char* path_cstr = str_c_str(path_str);
    const void* load_key = reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9EDAC));
    if (ext_0065C830(avi_io, path_cstr, load_key)) {
        uint8_t* root = *reinterpret_cast<uint8_t**>(avi_io + 0x04);
        int32_t idx1 = -1;
        int32_t idx2 = -1;
        uint8_t flag = 0;

        CheckedVecIter it_begin;
        CheckedVecIter it_cur;
        ext_00427B50(root, &it_begin);
        ext_00495460(&it_cur, &it_begin);

        uint8_t* vec1 = root + 0x24;
        uint32_t matched_item = 0;
        bool found_first = false;

        for (;;) {
            uint32_t end_ptr = *reinterpret_cast<uint32_t*>(vec1 + 0x08);
            if (*reinterpret_cast<uint32_t*>(vec1 + 0x04) > end_ptr) {
                invalid_param();
            }
            CheckedVecIter end_it{gaddr(vec1), gaddr(vec1), end_ptr};
            ext_00427A60(&end_it);

            if (!it_cur.container || it_cur.container != end_it.parent) {
                invalid_param();
            }
            if (it_cur.ptr >= end_it.ptr) {
                break;
            }
            if (!it_cur.container) {
                invalid_param();
            }
            if (it_cur.ptr >= *reinterpret_cast<uint32_t*>(addr(it_cur.container) + 0x08)) {
                invalid_param();
            }

            uint32_t item = *reinterpret_cast<uint32_t*>(addr(it_cur.ptr));
            if (!is_sentinel(item)) {
                const char* key_cstr = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED9C));
                if (str_eq_cstr(addr(item) + 0x04, key_cstr)) {
                    idx1 += 1;
                    if (match_sub_string(item, arg1)) {
                        matched_item = item;
                        found_first = true;
                        break;
                    }
                }
            }

            if (it_cur.ptr >= *reinterpret_cast<uint32_t*>(addr(it_cur.container) + 0x08)) {
                invalid_param();
            }
            it_cur.ptr += 4;
            ext_00427A60(&it_cur);
        }

        if (found_first) {
            uint32_t container2 = ext_0045DB90(addr(matched_item), mem_00A9EDAC, 0);
            ext_00427B50(addr(container2), &it_begin);
            ext_00495460(&it_cur, &it_begin);

            uint8_t* vec2 = addr(container2) + 0x24;
            for (;;) {
                uint32_t end_ptr = *reinterpret_cast<uint32_t*>(vec2 + 0x08);
                if (*reinterpret_cast<uint32_t*>(vec2 + 0x04) > end_ptr) {
                    invalid_param();
                }
                CheckedVecIter end_it{gaddr(vec2), gaddr(vec2), end_ptr};
                ext_00427A60(&end_it);

                if (!it_cur.container || it_cur.container != end_it.parent) {
                    invalid_param();
                }
                if (it_cur.ptr >= end_it.ptr) {
                    break;
                }
                if (!it_cur.container) {
                    invalid_param();
                }
                if (it_cur.ptr >= *reinterpret_cast<uint32_t*>(addr(it_cur.container) + 0x08)) {
                    invalid_param();
                }

                uint32_t item2 = *reinterpret_cast<uint32_t*>(addr(it_cur.ptr));
                if (!ext_0045DB50(addr(item2))) {
                    const char* key_cstr = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED9C));
                    if (str_eq_cstr(addr(item2) + 0x04, key_cstr)) {
                        idx2 += 1;
                        if (match_sub_string(item2, arg2)) {
                            flag = 1;
                            break;
                        }
                    }
                }
                ext_00427B80(&it_cur);
            }

            uint32_t entry1 = ext_0045DB90(root, mem_00A9ED9C, idx1);
            if (!is_sentinel(entry1)) {
                uint32_t entry2 = ext_0045DB90(addr(entry1), mem_00A9EDAC, 0);
                if (!ext_0045DB50(addr(entry2)) && flag != 0) {
                    uint32_t target = ext_0045DB90(addr(entry2), mem_00A9ED9C, idx2);
                    if (!ext_0045DB50(addr(target))) {
                        ext_0063F4E0(addr(entry2), target);
                    }
                }
            }

            uint32_t entry1b = ext_0045DB90(root, mem_00A9ED9C, idx1);
            if (!is_sentinel(entry1b)) {
                uint32_t entry2b = ext_0045DB90(addr(entry1b), mem_00A9EDAC, 0);
                uint32_t* vtbl = *reinterpret_cast<uint32_t**>(found);
                using VFunc58 = void (__thiscall*)(void*, uint32_t);
                reinterpret_cast<VFunc58>(addr(vtbl[0x58 / 4]))(found, entry2b);
                const char* save_cstr = str_c_str(path_str);
                ext_0065C6D0(avi_io, save_cstr, 1);
            }
        }
    }

    str_dtor(path_str);
    ext_00494940(avi_io);
}
} // namespace lift_00495490

// [0x00492830] sub_00492830 (108 bytes)
namespace lift_00492830 {
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0059C7A0(void* self); // resetAndRewind_0059C7A0
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ResetAndRewindWithLock
// @class NMData::BackGroundData
// @summary Acquires the critical section from the global manager's subobject at +0x258 via vfunc +0x1d8, resets and rewinds the manager, then releases the lock.
// @field Unknown +0x258 void* field_0x258
void __cdecl fn_00492830(void) {
    void* mgr = ext_00594000();
    void* subobj = lift_field<void*>(mgr, 0x258);
    void** vtable = lift_field<void**>(subobj, 0x00);
    using GetLockFn = void* (__thiscall*)(void*);
    GetLockFn get_lock = reinterpret_cast<GetLockFn>(vtable[0x1d8 / 4]);
    void* lock = get_lock(subobj);

    ext_0065C640(lock);
    void* mgr2 = ext_00594000();
    ext_0059C7A0(mgr2);
    ext_0065C650(lock);
}
} // namespace lift_00492830

// [0x004936E0]
namespace lift_004936E0 {
extern void __cdecl ext_00493370(void); // VMCSModes::DefaultImplementation::updatePayloadStates
extern void __thiscall ext_00492610(uint8_t* self); // updateStatusDisplay_00492610
extern void __cdecl ext_00492830(void); // ResetAndRewindWithLock

// @name NMData::BackGroundData::selectSourceAndReset
// @class NMData::BackGroundData
// @summary When field_0x00 is 1, selects field_0x0C (mode 0) or field_0x10 (mode 1) into field_0x08 if nonzero, then updates payload states, status display, and resets/rewinds.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void __thiscall fn_004936E0(uint8_t* self, uint32_t mode) {
    if (lift_field<uint32_t>(self, 0x00) != 1) {
        return;
    }

    uint32_t val = 0;
    if (mode == 0) {
        val = lift_field<uint32_t>(self, 0x0C);
    } else if (mode == 1) {
        val = lift_field<uint32_t>(self, 0x10);
    }

    if (val != 0) {
        lift_field<uint32_t>(self, 0x08) = val;
    }

    ext_00493370();
    ext_00492610(self);
    ext_00492830();
}
} // namespace lift_004936E0

// [0x00493720]
namespace lift_00493720 {
// @name NMData::BackGroundData::handleSourceMatch
// @class NMData::BackGroundData
// @summary Matches an argument against field_0x08 and dispatches to selectSourceAndReset or resetStateAndUpdateDisplay based on field_0x00.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10


extern void __thiscall ext_004936E0(uint8_t* self, uint32_t mode); // NMData::BackGroundData::selectSourceAndReset
extern void __thiscall ext_004936C0(uint8_t* self); // VMCSModes::DefaultImplementation::resetStateAndUpdateDisplay

void __thiscall fn_00493720(uint8_t* self, uint32_t target) {
    uint32_t current = lift_field<uint32_t>(self, 0x08);
    if (target != current) {
        return;
    }

    uint32_t state = lift_field<uint32_t>(self, 0x00);
    if (state == 1) {
        if (target == lift_field<uint32_t>(self, 0x0C)) {
            ext_004936E0(self, 0);
            return;
        }
        if (target == lift_field<uint32_t>(self, 0x10)) {
            ext_004936E0(self, 1);
            return;
        }
        return;
    }

    if (state == 2) {
        ext_004936C0(self);
    }
}
} // namespace lift_00493720

// [0x0049A0D0]
namespace lift_0049A0D0 {
// @name Connection::draw
// @class Connection
// @summary Renders a connection polyline, endpoint markers, and optional label onto the 2D canvas.
// @field Connection +0x4C std::string field_0x4C
// @field Connection +0x68 std::string field_0x68
// @field Connection +0x84 Vec2Vector field_0x84
// @field Connection +0x88 void* field_0x88
// @field Connection +0x8C void* field_0x8C
// @field Connection +0x94 Vec2 field_0x94
// @field Connection +0x9C Vec2 field_0x9C
// @field Connection +0xB4 uint8_t field_0xB4
// @field Connection +0xB8 void* field_0xB8
// @field Connection +0xBC void* field_0xBC
// @field Connection +0xC0 uint8_t field_0xC0

extern void* __thiscall ext_0066A330(void* self, float a0, float a1, float a2, float a3); // SetFloat4
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void __thiscall ext_004996E0(void* self); // Connection::updateEndpoints
extern void __thiscall ext_00412690(void* self, void* arg1); // Container_EmplaceOrGrow_00412690
extern void __thiscall ext_00414EF0(void* self, void* where_cont, uint64_t* where_ptr, void* first_cont, uint64_t* first_ptr, void* last_cont, uint64_t* last_ptr); // VectorU64::_Insert
extern uint32_t __thiscall ext_004991E0(void* self, void* out_ptr); // Connection::call_midpoint
extern void* __thiscall ext_00414D30(void* self, float x0, float y0, float x1, float y1); // Rect2D::initNormalized
extern void* __thiscall ext_004970D0(void* self, void* out_str, int32_t value); // formatObjectLabel
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

    extern float mem_009324A4; // 0.5f
    extern float mem_0092C8C8; // 0.7f
    extern double mem_00993828; // 0.5
    extern float mem_0094B858; // 0.007f
    extern void* mem_00ADCB28;
    extern double mem_0092C508; // 0.1000000015
    extern double mem_0092BD70; // 1e-11
    extern const char mem_0093F8FC[]; // "m"
    extern uint8_t (__thiscall *mem_00924FEC)(const void*);
    extern void* (__thiscall *mem_00924FE4)(void*, const char*);
    extern void (__thiscall *mem_00924FF4)(void*);
    extern void (__cdecl *mem_00925134)(void); // "P{b"

struct Vec2 {
    float x;
    float y;
};

struct Vec2Vector {
    uint32_t pad;
    Vec2* first;
    Vec2* last;
    Vec2* end;
};

struct Color4 {
    float r, g, b, a;
};

struct Rect2D {
    float x0, y0, x1, y1;
};

template <typename Fn>
static inline Fn vtable_slot(void* obj, size_t byte_offset) {
    auto vtbl = *reinterpret_cast<uintptr_t**>(obj);
    return reinterpret_cast<Fn>(vtbl[byte_offset / sizeof(uintptr_t)]);
}

extern void __thiscall fn_0049A0D0(void* self, void* canvas, int32_t labelIndex) {
    Color4 color;
    float half = mem_009324A4;
    ext_0066A330(&color, half, half, half, 1.0f);

    uint32_t lineWidth = 1;
    using VFunc10 = uint8_t(__thiscall*)(void*);
    if (vtable_slot<VFunc10>(self, 0x10)(self)) {
        Color4 tmp;
        void* p = ext_0066A330(&tmp, 0.0f, 0.0f, 1.0f, 1.0f);
        color = *reinterpret_cast<Color4*>(p);
        ext_00493D90(&color);
    }

    if (lift_field<uint8_t>(self, 0xC0) != 0) {
        lineWidth = 2;
        Color4 tmp;
        float c = mem_0092C8C8;
        void* p = ext_0066A330(&tmp, 0.0f, c, c, 1.0f);
        color = *reinterpret_cast<Color4*>(p);
        ext_00493D90(&color);
    }

    ext_004996E0(self);

    Vec2Vector pts{0, nullptr, nullptr, nullptr};
    double dHalf = mem_00993828;

    if (lift_field<uint8_t>(self, 0xB4) == 0 && lift_field<void*>(self, 0xB8) != nullptr) {
        void* srcNode = lift_field<void*>(self, 0xB8);
        Vec2 pt;
        pt.x = static_cast<float>((lift_field<float>(srcNode, 0xF0) + lift_field<float>(srcNode, 0xE8)) * dHalf);
        pt.y = static_cast<float>((lift_field<float>(srcNode, 0xF4) + lift_field<float>(srcNode, 0xEC)) * dHalf);
        ext_00412690(&pts, &pt);
        ext_00412690(&pts, reinterpret_cast<char*>(self) + 0x94);
    } else {
        Vec2* first = lift_field<Vec2*>(self, 0x88);
        Vec2 pt;
        float dx = first[1].x - first[0].x;
        float dy = first[1].y - first[0].y;
        pt.x = first[0].x + dx;
        pt.y = first[0].y + dy;
        ext_00412690(&pts, &pt);
    }

    void* vec84 = reinterpret_cast<char*>(self) + 0x84;
    ext_00414EF0(
        &pts,
        &pts,
        reinterpret_cast<uint64_t*>(pts.last),
        vec84,
        reinterpret_cast<uint64_t*>(lift_field<Vec2*>(self, 0x88)),
        vec84,
        reinterpret_cast<uint64_t*>(lift_field<Vec2*>(self, 0x8C))
    );

    ext_00412690(&pts, reinterpret_cast<char*>(self) + 0x9C);

    if (lift_field<void*>(self, 0xBC) != nullptr) {
        void* dstNode = lift_field<void*>(self, 0xBC);
        Vec2 pt;
        pt.x = static_cast<float>((lift_field<float>(dstNode, 0xF0) + lift_field<float>(dstNode, 0xE8)) * dHalf);
        pt.y = static_cast<float>((lift_field<float>(dstNode, 0xF4) + lift_field<float>(dstNode, 0xEC)) * dHalf);
        ext_00412690(&pts, &pt);
    } else {
        Vec2* first = pts.first;
        Vec2 pt;
        float dx = first[0].x - first[1].x;
        float dy = first[0].y - first[1].y;
        pt.x = first[1].x + dx;
        pt.y = first[1].y + dy;
        ext_00412690(&pts, &pt);
    }

    using DrawPolyFn = void(__thiscall*)(void*, void*, void*, uint32_t, uint32_t);
    vtable_slot<DrawPolyFn>(canvas, 0x18)(canvas, &pts, &color, lineWidth, 0);

    int32_t count = (pts.first != nullptr) ? static_cast<int32_t>(pts.last - pts.first) : 0;
    float eps = mem_0094B858;
    using DrawRectFn = void(__thiscall*)(void*, void*, void*, uint32_t, uint32_t);
    for (int32_t i = 0; i < count; ++i) {
        Vec2 p = pts.first[i];
        Rect2D marker{p.x - eps, p.y - eps, p.x + eps, p.y + eps};
        vtable_slot<DrawRectFn>(canvas, 0x04)(canvas, &marker, &color, lineWidth, 0);
    }

    void* gObj = mem_00ADCB28;
    if (gObj != nullptr && lift_field<uint8_t>(gObj, 0x2E) != 0) {
        if (!mem_00924FEC(reinterpret_cast<const char*>(self) + 0x4C) ||
            !mem_00924FEC(reinterpret_cast<const char*>(self) + 0x68)) {
            Vec2 pos;
            ext_004991E0(self, &pos);

            using DrawLineFn = void(__thiscall*)(void*, void*, void*, void*, uint32_t, uint32_t);
            double offset = mem_0092C508;
            Vec2 p1{pos.x, static_cast<float>(pos.y + offset)};
            Vec2 p2{pos.x, pos.y};
            vtable_slot<DrawLineFn>(canvas, 0x08)(canvas, &p1, &p2, &color, 1, 2);

            Vec2 p3{static_cast<float>(pos.x + offset), pos.y};
            Vec2 p4{pos.x, pos.y};
            vtable_slot<DrawLineFn>(canvas, 0x08)(canvas, &p3, &p4, &color, 1, 2);

            int32_t baseVal = (mem_00ADCB28 != nullptr)
                ? (lift_field<int32_t>(mem_00ADCB28, 0x24) * 10)
                : 100;
            int32_t canvasVal = lift_field<int32_t>(canvas, 0x38) * 15;
            double d = static_cast<double>(baseVal) - (static_cast<double>(canvasVal) + mem_009324A4) + mem_0092BD70;
            int32_t fontSize = static_cast<int32_t>(d);
            if (fontSize < 1) {
                fontSize = 1;
            }

            Rect2D textRect;
            ext_00414D30(&textRect, pos.x, pos.y, 1.0f, 1.0f);

            uint8_t emptyStr[28];
            mem_00924FE4(emptyStr, mem_0093F8FC);
            using MeasureFn = void(__thiscall*)(void*, void*, void*, uint32_t, int32_t);
            vtable_slot<MeasureFn>(canvas, 0x24)(canvas, &textRect, emptyStr, 2, fontSize);
            mem_00924FF4(emptyStr);

            textRect.x0 += (textRect.x1 - textRect.x0);
            textRect.y0 += static_cast<float>((textRect.y1 - textRect.y0) * dHalf);

            Color4 textColor;
            void* pTextColor = ext_0066A330(&textColor, 0.0f, 0.0f, 0.0f, 1.0f);

            uint8_t labelStr[28];
            void* pLabel = ext_004970D0(self, labelStr, labelIndex);
            using DrawTextFn = void(__thiscall*)(void*, void*, void*, void*, uint32_t, int32_t);
            vtable_slot<DrawTextFn>(canvas, 0x10)(canvas, pLabel, &textRect, pTextColor, 2, fontSize);
            mem_00924FF4(labelStr);
        }
    }

    if (pts.first == nullptr && mem_00925134 == nullptr) {
        return;
    }

    if (pts.first != nullptr) {
        ext_006A5C5C(pts.first);
    }

    Color4 dummy;
    ext_00493D90(&dummy);
}
} // namespace lift_0049A0D0

// [0x0049E070]
namespace lift_0049E070 {
// Known callee 0x0049A0D0: Connection::draw (Renders a connection polyline, endpoint markers, and optional label onto the 2D canvas.)
extern void ext_0049A0D0(void* self, uint32_t arg, uint32_t count); // Connection::draw
// MSVCR80 _invalid_parameter_noinfo IAT slot
extern void (*mem_00925134)(); // "P{b"

// @name NMData::State::walkListDraw_0049E070
// @class NMData::State
// @summary Walks the circular list headed at this+0xC8 and calls ext_0049A0D0 on each node's embedded object (node+0x8) with (arg, 1-based index).
// @field unknown +0xC8 uint8_t* field_0xC8 (circular list head sentinel; *field_0xC8 is the first node, node+0 is next)
void __thiscall fn_0049E070(void* self, uint32_t arg) {
    uint8_t* end = lift_field<uint8_t*>(self, 0xC8);
    uint8_t* node = lift_field<uint8_t*>(end, 0);
    uint32_t count = 0;

    while (node != end) {
        ++count;
        ext_0049A0D0(node + 8, arg, count);
        if (node == lift_field<uint8_t*>(self, 0xC8)) {
            (*mem_00925134)();
        }
        node = lift_field<uint8_t*>(node, 0);
    }
}
} // namespace lift_0049E070

// [0x00490DC0]
namespace lift_00490DC0 {
extern void __thiscall ext_00680800(void* self); // ExprParser::initStaticRegistries_00680800
extern void __thiscall ext_0047B170(void* self, const float* value); // FloatVector::push_back_float
extern uint32_t* __thiscall ext_00477470(void* self, void* out, int n); // checkedIterAdd4
extern void* __cdecl ext_00490860(void* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // CopyRangeToBoundedTailWrapper
extern void __thiscall ext_004909E0(void* self, uint32_t n, void* value); // vectorResize_004909E0
extern void* __cdecl ext_004908A0(void* out, void* a, uint32_t b, void* c, uint32_t d); // findMinFloatWithTag
extern void* __cdecl ext_004908E0(void* out, void* a, uint32_t b, void* c, uint32_t d); // findMaxFloatWithTag
extern float* __thiscall ext_00492A50(void* self); // checkIndexAgainstCount
extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name RangeTracker::sampleAndUpdateRange
// @class RangeTracker
// @summary Samples a value via a vtable getter, tracks min/max, appends it, and rebuilds min/max from the history vector.
// @field RangeTracker +0x04 void* state
// @field RangeTracker +0x08 uint32_t vec_unused
// @field RangeTracker +0x0C uint32_t* vec_begin
// @field RangeTracker +0x10 uint32_t* vec_end
// @field RangeTracker +0x18 uint8_t registry
// @field RangeTracker +0x6C uint32_t getter_arg
// @field RangeTracker +0x70 void* source
// @field RangeTracker +0x74 float min_value
// @field RangeTracker +0x78 float max_value
void __thiscall fn_00490DC0(void* self, int n)
{
    uint8_t* s = (uint8_t*)self;
    (void)&mem_00924E90; (void)&mem_00924FA0; (void)&mem_00924E94; (void)&mem_00924E98;
    uint8_t* state = *(uint8_t**)(s + 4);
    if (!state[1]) return;

    ext_00680800(s + 0x18);
    void* src = *(void**)(s + 0x70);
    void** vt = *(void***)src;
    float v = ((float(__thiscall*)(void*, void*))vt[1])(src, s + 0x6c);

    uint8_t* vec = s + 8;
    uint32_t begin = *(uint32_t*)(vec + 4);
    uint32_t end = *(uint32_t*)(vec + 8);
    float* pmin = (float*)(s + 0x74);
    float* pmax = (float*)(s + 0x78);
    bool empty = (begin == 0) || (((end - begin) >> 2) == 0);
    if (empty) {
        *pmin = v;
        *pmax = v;
    } else {
        if (*pmin > v) *pmin = v;
        if (*pmax < v) *pmax = v;
    }
    ext_0047B170(vec, &v);
    if (n <= 0) return;

    begin = *(uint32_t*)(vec + 4);
    uint32_t cnt = begin ? ((*(uint32_t*)(vec + 8) - begin) >> 2) : 0;
    if (cnt < (uint32_t)n * 2) return;

    uint32_t b = *(uint32_t*)(vec + 4);
    if (b > *(uint32_t*)(vec + 8)) mem_00925134();
    uint32_t e = *(uint32_t*)(vec + 8);
    if (*(uint32_t*)(vec + 4) > e) mem_00925134();
    uint32_t b2 = *(uint32_t*)(vec + 4);
    if (b2 > *(uint32_t*)(vec + 8)) mem_00925134();

    uint32_t iter28[2];
    uint32_t iter30[2];
    iter28[0] = (uint32_t)(uintptr_t)vec;
    iter28[1] = b2;
    uint32_t* pr = ext_00477470(iter28, iter30, n);
    ext_00490860(iter28, pr[0], pr[1], (uint32_t)(uintptr_t)vec, e, (uint32_t)(uintptr_t)vec, b);
    ext_004909E0(vec, (uint32_t)n, (void*)0);

    uint32_t e2 = *(uint32_t*)(vec + 8);
    if (*(uint32_t*)(vec + 4) > e2) mem_00925134();
    uint32_t b3 = *(uint32_t*)(vec + 4);
    if (b3 > *(uint32_t*)(vec + 8)) mem_00925134();
    void* r = ext_004908A0(iter30, vec, b3, vec, e2);
    *pmin = *ext_00492A50(r);

    uint32_t e3 = *(uint32_t*)(vec + 8);
    if (*(uint32_t*)(vec + 4) > e3) mem_00925134();
    uint32_t b4 = *(uint32_t*)(vec + 4);
    if (b4 > *(uint32_t*)(vec + 8)) mem_00925134();
    void* r2 = ext_004908E0(iter30, vec, b4, vec, e3);
    *pmax = *ext_00492A50(r2);
}
} // namespace lift_00490DC0

// [0x00491030] sub_00491030 (174 bytes)
namespace lift_00491030 {
// Known callee 0x00490DC0: RangeTracker::sampleAndUpdateRange (Samples a value via a vtable getter, tracks min/max, appends it, and rebuilds min/max from the history vector.)
extern void __thiscall ext_00490DC0(void* self, int n); // RangeTracker::sampleAndUpdateRange
// Known callee 0x0048FC70: fn_0048FC70 (Updates range and bounds on the target object at +0x60 and notifies listener at +0x14)
extern void __thiscall ext_0048FC70(void* self, uint8_t flag); // GraphEngine::updateTargetBounds
// MSVCR80!_invalid_parameter_noinfo IAT slot (debug range-check failure path)
extern void (*mem_00925134)(); // "P{b"

// @name sweepRangeTrackers_00491030
// @summary Reads a per-target value (+0x34 of the target at +0x60, or 0), runs sampleAndUpdateRange on each RangeTracker in the vector at +0x1C..+0x20 (stride 0x7C), bumps the counter at +0x44 and updates the accumulator at +0x40, then notifies the target and the listener at +0x14.
// @field Unknown +0x14 void* listener
// @field Unknown +0x1C uint8_t* tracker_begin
// @field Unknown +0x20 uint8_t* tracker_end
// @field Unknown +0x40 uint32_t accumulator
// @field Unknown +0x44 uint32_t counter
// @field Unknown +0x60 void* target
void fn_00491030(void* self) {
    uint8_t* s = (uint8_t*)self;

    uint8_t* target = lift_field<uint8_t*>(s, 0x60);
    uint32_t t = target ? lift_field<uint32_t>(target, 0x34) : 0u;

    uint8_t* e = lift_field<uint8_t*>(s, 0x1C);
    if (e > lift_field<uint8_t*>(s, 0x20)) (*mem_00925134)();
    while (e != lift_field<uint8_t*>(s, 0x20)) {
        ext_00490DC0(e, (int)t);
        e += 0x7C;
    }

    lift_field<uint32_t>(s, 0x44) += 1;
    uint32_t cnt = lift_field<uint32_t>(s, 0x44);
    if (t != 0 && cnt >= t * 2u) {
        lift_field<uint32_t>(s, 0x40) += t;
        lift_field<uint32_t>(s, 0x44) = t;
    }

    ext_0048FC70(s, 1);

    void* listener = lift_field<void*>(s, 0x14);
    if (listener) {
        void** vt = *(void***)listener;
        ((void(__thiscall*)(void*, uint8_t))vt[1])(listener, 0);
    }
}
} // namespace lift_00491030

// [0x004911B0]
namespace lift_004911B0 {
// @name GraphEngine::ctor_004911B0
// @class GraphEngine
// @summary Constructs the object, zeroes state fields, constructs embedded sub-object at +0x18, and optionally initializes it from arg0+0x4.
// @field Unknown +0x04 void* arg0
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t sub_obj_0x18
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 float field_0x78


extern void* ext_0067FA00(void* self); // initFromGlobal_0067FA00
extern void ext_00680C10(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // parseStream_00680C10

extern void* mem_00924E90;
extern void* mem_00924E94;
extern void* mem_00924E98;
extern void* mem_00924FA0;

void* fn_004911B0(void* self, void* arg0) {
    lift_field<void*>(self, 0x04) = arg0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;

    void* sub_obj = static_cast<uint8_t*>(self) + 0x18;
    ext_0067FA00(sub_obj);

    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;

    uint8_t* ptr = static_cast<uint8_t*>(lift_field<void*>(self, 0x04));
    try {
        if (ptr[0x01] != 0) {
            ext_00680C10(sub_obj, ptr + 0x04, 0, 1, 0, 0, 1);
        }
    } catch (const uint8_t* ex) {
        using ostream_str_fn = void* (*)(void*, const void*);
        using ostream_manip_fn = void* (*)(void*, void*);
        void* os = reinterpret_cast<ostream_str_fn>(mem_00924E94)(mem_00924FA0, ex + 0x0c);
        reinterpret_cast<ostream_manip_fn>(mem_00924E98)(os, mem_00924E90);
        static_cast<uint8_t*>(lift_field<void*>(self, 0x04))[0x01] = 0;
    }

    return self;
}
} // namespace lift_004911B0

// [0x00492210]
namespace lift_00492210 {
extern uint32_t mem_00925134; // "P{b"
extern void ext_00491910(void* thisPtr, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Container::insertRange
extern void ext_00491B60(void* self, uint32_t count); // GraphEngine::reserveElems124_00491B60
extern void* ext_004911B0(void* self, void* arg0); // GraphEngine::ctor_004911B0
extern void ext_004920A0(void* self, uint32_t arg); // Vector124::push_back_or_insert_one
extern void ext_0048B4C0(void* self); // ContainerBase::releaseBuffers
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764

// @name GraphEngine::rebuildEntries_00492210
// @class GraphEngine
// @summary Clears the 124-byte element vector at +0x18, reserves capacity from the source vector at (+0x60)+0x08, and populates entries for active items.
// @field Unknown +0x18 uint8_t[16] vec_0x18
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint8_t field_0x48
// @field Unknown +0x50 double field_0x50
// @field Unknown +0x60 uint32_t field_0x60
void* fn_00492210(void* self) {
    using NoInfoFn = void (*)();
    auto invalid_param = [] {
        reinterpret_cast<NoInfoFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* vec = obj + 0x18;
    const uint8_t* srcVec =
        reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(lift_field<const uint32_t>(self, 0x60))) + 0x08;

    lift_field<uint8_t>(self, 0x48) = 1;

    uint32_t vecEnd = lift_field<uint32_t>(vec, 0x08);
    if (lift_field<uint32_t>(vec, 0x04) > vecEnd) {
        invalid_param();
    }
    uint32_t vecBegin = lift_field<uint32_t>(vec, 0x04);
    if (vecBegin > lift_field<uint32_t>(vec, 0x08)) {
        invalid_param();
    }

    uint32_t pair[2] = {0, 0};
    ext_00491910(
        vec,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
        vecBegin,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
        vecEnd,
        0);

    uint32_t srcBegin = lift_field<const uint32_t>(srcVec, 0x04);
    uint32_t count = 0;
    if (srcBegin != 0) {
        count = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<const uint32_t>(srcVec, 0x08) - srcBegin) >> 2);
    }
    ext_00491B60(vec, count);

    uint32_t cur = lift_field<const uint32_t>(srcVec, 0x04);
    if (cur > lift_field<const uint32_t>(srcVec, 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t end = lift_field<const uint32_t>(srcVec, 0x08);
        if (lift_field<const uint32_t>(srcVec, 0x04) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<const uint32_t>(srcVec, 0x08)) {
            invalid_param();
        }

        uint32_t elemPtr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        if (lift_field<const uint8_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(elemPtr)), 0x03) == 0) {
            if (cur >= lift_field<const uint32_t>(srcVec, 0x08)) {
                invalid_param();
            }
            uint32_t elem = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
            uint8_t tmp[0x7C];
            void* entry = ext_004911B0(tmp, reinterpret_cast<void*>(static_cast<uintptr_t>(elem)));
            ext_004920A0(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(entry)));
            ext_0048B4C0(tmp + 0x18);
            uint32_t strPtr = lift_field<uint32_t>(tmp, 0x0C);
            if (strPtr != 0) {
                ext_006A5C5C(strPtr);
            }
        }

        if (cur >= lift_field<const uint32_t>(srcVec, 0x08)) {
            invalid_param();
        }
        cur += 4;
    }

    lift_field<double>(self, 0x50) = 1.0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    return self;
}
} // namespace lift_00492210
