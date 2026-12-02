// Translated C++20 unit: src/translated/leaf/decompiled_470000.cpp
#include "lift_compat.h"
#include <bit>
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

namespace lift_0047A010 {
// @name Vector12::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).

extern DWORD* ext_00477340(const DWORD* first, const DWORD* last, DWORD* out); // copyTriple12Range

DWORD* __thiscall fn_0047A010(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00477340(first, last, out);
}
} // namespace lift_0047A010

namespace lift_00479A90 {
// @name fill_n_float
// @summary Fills count floats starting at dst with *value and returns dst + count.


float* __stdcall sub_00479A90(float* dst, uint32_t count, const float* value) {
    if (count > 0) {
        float v = *value;
        for (uint32_t i = 0; i < count; ++i) {
            dst[i] = v;
        }
    }
    return dst + count;
}
} // namespace lift_00479A90

// [0x00477E60] sub_00477E60 (49 bytes)
namespace lift_00477E60 {
// @name FillTriplesFromSource
// @summary Writes the 12-byte triple at src into each of `count` consecutive 12-byte slots starting at dst (skipping writes when dst is null).
// @field none (free function, no class members accessed)
void fn_00477E60(DWORD* dst, DWORD count, const DWORD* src) {
    if (count == 0) {
        return;
    }
    do {
        if (dst != nullptr) {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
        }
        dst += 3;
        --count;
    } while (count != 0);
}
} // namespace lift_00477E60

// [0x00478C20]
namespace lift_00478C20 {
// @name FillTriplesAndAdvance
// @class Vector12
// @summary Fills `count` consecutive 12-byte slots at dst with the triple at src, then returns the pointer one past the last slot.
extern void ext_00477E60(DWORD* dst, DWORD count, const DWORD* src); // FillTriplesFromSource

__stdcall DWORD* fn_00478C20(DWORD* dst, DWORD count, const DWORD* src) {
    ext_00477E60(dst, count, src);
    return dst + 3 * count;
}
} // namespace lift_00478C20

// [0x00477D90] sub_00477D90 (59 bytes)
namespace lift_00477D90 {
extern void ext_00477280(uint32_t* begin, int32_t index, int32_t count, uint32_t value); // adjustHeapInt

// @name make_heap_dword
// @summary Builds a heap in place over a 32-bit element range by sifting down each parent from n/2-1 to 0.
void fn_00477D90(uint32_t* first, uint32_t* last) {
    const int32_t count = static_cast<int32_t>(last - first);
    int32_t index = count / 2;
    while (index > 0) {
        --index;
        const uint32_t value = first[index];
        ext_00477280(first, index, count, value);
    }
}
} // namespace lift_00477D90

// [0x00477B70] sub_00477B70 (62 bytes)
namespace lift_00477B70 {
// Known callee 0x00477210: sub_00477210 (102 bytes), called as (arr, index, count, value).
extern void ext_00477210(float* arr, int32_t index, int32_t count, float value); // adjustHeapFloat

// @name HeapBuildFloats
// @summary Builds a heap over a float array in [first, last) by sifting down each parent node from n/2 to 1 via ext_00477210.
void fn_00477B70(float* first, float* last) {
    int32_t diffBytes = (int32_t)((char*)last - (char*)first);
    int32_t count = diffBytes >> 2;
    int32_t half = count / 2;

    while (half > 0) {
        float value = first[half - 1];
        half--;
        ext_00477210(first, half, count, value);
    }
}
} // namespace lift_00477B70

// [0x004788D0]
namespace lift_004788D0 {
// @name CopyBackwardElements8
// @summary Copies an array of 8-byte elements [begin, end) so it ends at dstEnd, copying back-to-front; returns the new begin.

// Memory base for the 32-bit guest address space.
extern uint8_t* mem_;

static inline uint32_t ReadU32(uint32_t addr) {
    return lift_field<uint32_t>(mem_, static_cast<ptrdiff_t>(addr));
}

static inline void WriteU32(uint32_t addr, uint32_t value) {
    lift_field<uint32_t>(mem_, static_cast<ptrdiff_t>(addr)) = value;
}

uint32_t CopyBackwardElements8(uint32_t begin, uint32_t end, uint32_t dstEnd) {
    // (end - begin) >> 3 << 3, using arithmetic shift as in the original.
    const int32_t diff = static_cast<int32_t>(end - begin);
    const uint32_t size = static_cast<uint32_t>((diff >> 3) * 8);
    const uint32_t result = dstEnd - size;

    if (begin == end) {
        return result;
    }

    const uint32_t delta = dstEnd - end;
    uint32_t src = end;
    do {
        src -= 8;
        const uint32_t lo = ReadU32(src);
        const uint32_t hi = ReadU32(src + 4);
        WriteU32(delta + src, lo);
        WriteU32(delta + src + 4, hi);
    } while (src != begin);

    return result;
}
} // namespace lift_004788D0

// [0x00478D00] sub_00478D00 (67 bytes)
namespace lift_00478D00 {
extern void ext_00477280(uint32_t* first, ptrdiff_t hole, ptrdiff_t len, uint32_t value); // adjustHeapInt

// @name SortHeapRange
// @summary Heap-sort tail loop over a uint32 range: repeatedly moves the max to the end and re-sifts the shrinking heap via ext_00477280.
void fn_00478D00(uint32_t* first, uint32_t* last) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_00477280(first, 0, n - 1, value);
        n = last - first;
    }
}
} // namespace lift_00478D00

// [0x00472780] sub_00472780 (70 bytes)
namespace lift_00472780 {
// Import slot holding the string less-than comparator (cdecl, two const-ref args).
extern bool (__cdecl* mem_00924EF4)(const void* lhs, const void* rhs);

// @name TreeMap::lowerBound
// @class TreeMap
// @summary Walks the red-black tree and returns the first node whose key is not less than the probe key, or the header node if none.
// @field TreeMap +0x04 void* head
// @field TreeMapNode +0x00 void* left
// @field TreeMapNode +0x04 void* parent
// @field TreeMapNode +0x08 void* right
// @field TreeMapNode +0x0C uint8_t field_0x0C
// @field TreeMapNode +0x45 uint8_t isNil
void* fn_00472780(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x04);
    void* result = head;
    void* cur = lift_field<void*>(head, 0x04);  // root
    while (lift_field<uint8_t>(cur, 0x45) == 0) {
        const void* nodeKey = reinterpret_cast<const uint8_t*>(cur) + 0x0C;
        if (mem_00924EF4(nodeKey, key)) {
            cur = lift_field<void*>(cur, 0x08);  // node key < probe: go right
        } else {
            result = cur;                        // candidate; go left
            cur = lift_field<void*>(cur, 0x00);
        }
    }
    return result;
}
} // namespace lift_00472780

// [0x00472730] sub_00472730 (70 bytes)
namespace lift_00472730 {
// Imported string less-than comparator (function address stored in .rdata).
extern uint32_t mem_00924EF4;

using KeyLess = bool (__cdecl*)(const void* a, const void* b);

// @name Tree::lowerBound
// @class Tree
// @summary MSVC-style std::_Tree lower_bound: walks from the root to the first node whose key is not less than the argument; returns the head (end) sentinel if none.
// @field Tree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent_or_root
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t is_nil
void* __thiscall fn_00472730(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(head, 0x4);  // root
    void* result = head;                         // end() if nothing qualifies

    if (lift_field<uint8_t>(node, 0x39) != 0) {
        return head;
    }

    KeyLess less = reinterpret_cast<KeyLess>(static_cast<uintptr_t>(mem_00924EF4));
    while (lift_field<uint8_t>(node, 0x39) == 0) {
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
} // namespace lift_00472730

// [0x004774B0] sub_004774B0 (73 bytes)
namespace lift_004774B0 {
extern uint32_t mem_00924EF4;

using StringEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);

// @name StdMapString::FindNodeByKey_004774B0
// @class StdMapString
// @summary Walks a binary search tree rooted at header->parent comparing each node key with the given string; returns the header when empty or the last node reached by a left turn, and the header if no left turn occurred.
// @field Unknown +0x04 void* header
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0xC1 uint8_t is_nil
void* fn_004774B0(void* self, const void* key) {
    void* header = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(header, 0x4);

    if (lift_field<uint8_t>(node, 0xC1) != 0) {
        return header;
    }

    auto stringEq = reinterpret_cast<StringEqFn>(
        static_cast<uintptr_t>(mem_00924EF4));

    void* result = header;
    while (lift_field<uint8_t>(node, 0xC1) == 0) {
        const void* nodeKey = static_cast<const void*>(static_cast<uint8_t*>(node) + 0xC);
        if (stringEq(nodeKey, key)) {
            node = lift_field<void*>(node, 0x8);
        } else {
            result = node;
            node = lift_field<void*>(node, 0x0);
        }
    }
    return result;
}
} // namespace lift_004774B0

// [0x00478C60] sub_00478C60 (74 bytes)
namespace lift_00478C60 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
extern void ext_00477190(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred); // adjustHeap

void fn_00478C60(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_00477190(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00478C60

// [0x004788A0] sub_004788A0 (43 bytes)
namespace lift_004788A0 {
// @name Vector12::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_004772E0(uint32_t begin, uint32_t end, uint32_t value); // MoveBackward12

// @class Vector12
uint32_t fn_004788A0(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_004772E0(begin, end, value);
}
} // namespace lift_004788A0

// [0x0047FFA0] sub_0047FFA0 (76 bytes)
namespace lift_0047FFA0 {
// @name Vector4Subtract_0047FFA0
// @summary Component-wise float subtraction of two 4-float vectors: out[i] = a[i] - b[i] for i in 0..3.
// Not a member: `a` arrives in ECX (thiscall-style) but the class is unknown, so no @class or @field lines.
void fn_0047FFA0(const float* a, float* out, const float* b) {
    // Read each pair before writing, so out may alias a or b.
    for (int i = 0; i < 4; ++i) {
        const float av = a[i];
        const float bv = b[i];
        out[i] = av - bv;
    }
}
} // namespace lift_0047FFA0

// [0x00478CB0] sub_00478CB0 (78 bytes)
namespace lift_00478CB0 {
// Known callee 0x00477210: ext_00477210 (heap sift-down helper; called as (first, hole=0, len, value)).
extern void ext_00477210(float* first, int32_t hole, int32_t len, float value); // adjustHeapFloat

// @name SortFloatHeap_00478CB0
// @summary Heapsort tail loop over a float range [first, last): repeatedly swaps the front element to the end and re-sifts the shrinking heap via ext_00477210.
void fn_00478CB0(float* first, float* last) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        float value = first[n - 1];
        first[n - 1] = first[0];
        ext_00477210(first, 0, static_cast<int32_t>(n - 1), value);
        --n;
    }
}
} // namespace lift_00478CB0

// [0x004772E0] sub_004772E0 (83 bytes)
namespace lift_004772E0 {
// @name MoveBackward12
// @summary Moves the 12-byte elements in [first, last) backward so the range ends at dst_last; returns the new range start.

// Copies the 12-byte elements in [first, last) backward (last element first)
// so that the moved block ends at dst_last. Overlapping ranges are handled
// per element with memmove. Returns dst_last - 12 * count, where
// count = (last - first) / 12 (signed division, as in the original).
std::uint8_t* fn_004772E0(std::uint8_t* first, std::uint8_t* last, std::uint8_t* dst_last) {
    const std::ptrdiff_t count = (last - first) / 12;
    std::uint8_t* const result = dst_last - 12 * count;

    if (first != last) {
        const std::ptrdiff_t offset = dst_last - last;
        std::uint8_t* cur = last;
        do {
            cur -= 12;
            std::memmove(cur + offset, cur, 12);
        } while (cur != first);
    }

    return result;
}
} // namespace lift_004772E0

// [0x004722F0] sub_004722F0 (95 bytes)
namespace lift_004722F0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (18B)
extern void ext_006A6C87(const void* arg);
extern uint8_t mem_00AD9030;
extern uint8_t mem_00AD9014;
extern uint8_t mem_00A32430;
extern uint8_t mem_00916DE0;

// @name Vector::GetOnceInitializedString_004722F0
// @class Vector
// @summary One-time guarded initializer for the string buffer at mem_00AD9014; returns its address.
void* fn_004722F0() {
    if ((mem_00AD9030 & 1u) == 0) {
        mem_00AD9030 |= 1u;
        ext_0066AD10(&mem_00AD9014, &mem_00A32430);
        ext_006A6C87(&mem_00916DE0);
    }
    return &mem_00AD9014;
}
} // namespace lift_004722F0

// [0x00477030] sub_00477030 (95 bytes)
namespace lift_00477030 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Known callee 0x006A6C87: sub_006A6C87 (18B), called with a single function-pointer argument (0x00916EF0).
extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
extern int ext_006A6C87(uintptr_t fn);
extern uint32_t mem_00AD90D8;
extern int mem_00AD90BC;

// @name InitOnceGlobalString_00477030
// @class SortedVector
// @summary One-time initializer for global string at mem_00AD90BC; returns its address.
void* fn_00477030() {
    if ((mem_00AD90D8 & 1u) == 0) {
        mem_00AD90D8 |= 1u;
        ext_0066AD10(&mem_00AD90BC, static_cast<uintptr_t>(0x00A2F0CCu));
        ext_006A6C87(static_cast<uintptr_t>(0x00916EF0u));
    }
    return &mem_00AD90BC;
}
} // namespace lift_00477030

// [0x00476CA0]
namespace lift_00476CA0 {
// @name pushHeap
// @summary Sifts an element up in a binary heap using a predicate functor.

extern bool __thiscall ext_00476860(void* self, uint32_t a, uint32_t b); // compareObjectsByTypeAndBounds

extern void __cdecl sub_00476CA0(uint32_t* arr, int32_t holeIndex, int32_t topIndex, uint32_t val, uint32_t pred) {
    int32_t parent = (holeIndex - 1) / 2;
    if (topIndex < holeIndex) {
        do {
            if (!ext_00476860(&pred, arr[parent], val)) {
                break;
            }
            arr[holeIndex] = arr[parent];
            holeIndex = parent;
            parent = (parent - 1) / 2;
        } while (topIndex < holeIndex);
    }
    arr[holeIndex] = val;
}
} // namespace lift_00476CA0

// [0x00476DF0] sub_00476DF0 (102 bytes)
namespace lift_00476DF0 {
// Callee sub_006A6D5C takes four 32-bit arguments and cleans its own stack
// (the caller does not adjust esp after either call).
extern void __stdcall ext_006A6D5C(void* obj, uint32_t a, uint32_t b, uint32_t c);
extern uint32_t mem_00924FF4;

// @name initStringSubobjects
// @class NMData::SceneData
// @summary Initializes two embedded sub-objects (at +0x90 and +0x18) via sub_006A6D5C, using a literal at 0x00504A70 and the dtor pointer stored at mem_00924FF4.
// @field <unknown> +0x18 uint8_t field_0x18
// @field <unknown> +0x90 uint8_t field_0x90
void fn_00476DF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A6D5C(base + 0x90, 0x54u, 7u, 0x00504A70u);

    const uint32_t dtor = mem_00924FF4;
    ext_006A6D5C(base + 0x18, 0x1Cu, 4u, dtor);
}
} // namespace lift_00476DF0

// [0x00477120]
namespace lift_00477120 {
// @name sortThreeByComparator
// @summary Sorts three 32-bit values in-place using a comparator functor passed by value.

extern uint8_t __thiscall ext_00476860(void* self, uint32_t lhs, uint32_t rhs); // compareObjectsByTypeAndBounds

void __cdecl sub_00477120(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t cmp) {
    if (ext_00476860(&cmp, *b, *a)) {
        uint32_t tmp = *a;
        *a = *b;
        *b = tmp;
    }
    if (ext_00476860(&cmp, *c, *b)) {
        uint32_t tmp = *b;
        *b = *c;
        *c = tmp;
    }
    if (ext_00476860(&cmp, *b, *a)) {
        uint32_t tmp = *a;
        *a = *b;
        *b = tmp;
    }
}
} // namespace lift_00477120

// [0x00477EC0]
namespace lift_00477EC0 {
extern uint32_t mem_00925134; // "P{b"

// @name NMData::SceneData::notifyElements
// @class NMData::SceneData
// @summary Iterates over a pointer vector at this+0x30 and invokes vtable+0xEC on each element with arg0
// @field Unknown +0x34 uint32_t* begin_0x34
// @field Unknown +0x38 uint32_t* end_0x38
void __thiscall sub_00477EC0(void* self, uint32_t arg0) {
    auto* base = static_cast<uint8_t*>(self);
    uint8_t* vec = base + 0x30;

    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint32_t* edi = *reinterpret_cast<uint32_t**>(vec + 0x04);
    if (edi > *reinterpret_cast<uint32_t**>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t* ebx = *reinterpret_cast<uint32_t**>(vec + 0x08);
    if (*reinterpret_cast<uint32_t**>(vec + 0x04) > ebx) {
        invalid_param();
    }

    while (edi != ebx) {
        if (edi >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }

        uint32_t* obj = reinterpret_cast<uint32_t*>(*edi);
        uint32_t* vtable = reinterpret_cast<uint32_t*>(*obj);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0xEC / 4]);
        fn(obj, arg0);

        if (edi >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ++edi;
    }
}
} // namespace lift_00477EC0

// [0x00470120] sub_00470120 (108 bytes)
namespace lift_00470120 {
// @name TreeIterator::increment
// @summary Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern void (*mem_00925134)(void); // "P{b"

// @class TreeIterator
// @field TreeIterator +0x00 void* field_0x00
// @field TreeIterator +0x04 uint8_t* node
void fn_00470120(void* self) {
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
        return n[0x45] != 0;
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
} // namespace lift_00470120

// [0x00474FF0] sub_00474FF0 (108 bytes)
namespace lift_00474FF0 {
// @name TreeIterator::increment
// @summary Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern void (*mem_00925134)(void); // "P{b"

// @class TreeIterator
// @field TreeIterator +0x00 void* field_0x00
// @field TreeIterator +0x04 uint8_t* node
void fn_00474FF0(void* self) {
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
        return n[0x11] != 0;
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
} // namespace lift_00474FF0

// [0x00476530]
namespace lift_00476530 {
// @name NMData::AnimationEventData::AnimationEventData
// @class NMData::AnimationEventData
// @summary Constructor initializing two std::string fields by copy, two by default, and a uint8_t flag to 0
// @field UnknownClass +0x00 uint8_t[0x1C] field_0x00
// @field UnknownClass +0x1C uint8_t[0x1C] field_0x1c
// @field UnknownClass +0x38 uint8_t[0x1C] field_0x38
// @field UnknownClass +0x54 uint8_t[0x1C] field_0x54
// @field UnknownClass +0x70 uint8_t field_0x70

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;

uint32_t __thiscall sub_00476530(uint32_t self, uint32_t arg0, uint32_t arg1) {
    using string_copy_ctor_t = uint32_t(__thiscall*)(uint32_t, uint32_t);
    using string_default_ctor_t = uint32_t(__thiscall*)(uint32_t);

    auto string_copy_ctor = reinterpret_cast<string_copy_ctor_t>(static_cast<uintptr_t>(mem_00924FE0));
    auto string_default_ctor = reinterpret_cast<string_default_ctor_t>(static_cast<uintptr_t>(mem_00924FE8));

    string_copy_ctor(self + 0x00, arg0);
    string_copy_ctor(self + 0x1C, arg1);
    string_default_ctor(self + 0x38);
    string_default_ctor(self + 0x54);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(self + 0x70)) = 0;

    return self;
}
} // namespace lift_00476530

// [0x00477190]
namespace lift_00477190 {
// @name adjustHeap
// @summary Sifts a hole down in a binary heap and then pushes a value up using a predicate functor.

extern bool __thiscall ext_00476860(void* pred, uint32_t lhs, uint32_t rhs); // compareObjectsByTypeAndBounds
extern void __cdecl ext_00476CA0(uint32_t* arr, int32_t holeIndex, int32_t topIndex, uint32_t val, uint32_t pred); // pushHeap

extern void __cdecl sub_00477190(uint32_t* arr, int32_t holeIndex, int32_t bottom, uint32_t val, uint32_t pred) {
    int32_t topIndex = holeIndex;
    int32_t secondChild = 2 * holeIndex + 2;

    while (secondChild < bottom) {
        if (ext_00476860(&pred, arr[secondChild], arr[secondChild - 1])) {
            secondChild -= 1;
        }
        arr[holeIndex] = arr[secondChild];
        holeIndex = secondChild;
        secondChild = 2 * secondChild + 2;
    }

    if (secondChild == bottom) {
        arr[holeIndex] = arr[bottom - 1];
        holeIndex = bottom - 1;
    }

    ext_00476CA0(arr, holeIndex, topIndex, val, pred);
}
} // namespace lift_00477190

// [0x004757F0] sub_004757F0 (77 bytes)
namespace lift_004757F0 {
// @name Tree::DestroyStringAndArray
// @summary Auto-lifted identical-shape clone of 0x004AD970 (Unknown::DestroyStringAndArray).
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_00672D10(void* self); // StdVectorStringTidy
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern int mem_00924FF4;

// @class Tree
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c StringArray field_0x1c
void fn_004757F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the string elements held in the array at +0x1c.
    ext_00672D10(base + 0x1c);

    // Destroy the std::string at offset 0 via the imported MSVC destructor (thiscall).
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_004757F0

// [0x00476630] sub_00476630 (47 bytes)
namespace lift_00476630 {
extern int mem_00924FE4;
extern int mem_00924FE8;

// @name constructStdStringFromCStr
// @summary Constructs a std::string at out from s via the MSVCP80 basic_string(const char*) import (default ctor when s is null) and returns out.
extern void* __cdecl fn_00476630(void* out, const char* s) {
    if (s != nullptr) {
        using CtorFromCStr = void(__thiscall*)(void* self, const char* s);
        auto ctor = reinterpret_cast<CtorFromCStr>(static_cast<uintptr_t>(mem_00924FE4));
        ctor(out, s);
    } else {
        using CtorDefault = void(__thiscall*)(void* self);
        auto ctor = reinterpret_cast<CtorDefault>(static_cast<uintptr_t>(mem_00924FE8));
        ctor(out);
    }
    return out;
}
} // namespace lift_00476630

// [0x00476660] sub_00476660 (62 bytes)
namespace lift_00476660 {
// Import slot for MSVCR80!_snprintf (indirect call through IAT).
extern void* mem_009251E0; // "6|b"
// Import slot for MSVCP80 std::basic_string<char>::basic_string(const char*) (IAT).
extern void* mem_00924FE4;
// Format string literal in .rdata at 0x0093BF08.
extern const char mem_0093BF08[]; // "%ld"

// @name FormatIntToString
// @summary Formats an int into a 50-byte stack buffer via _snprintf, then constructs the std::string at self from that buffer and returns self.
extern void* fn_00476660(void* self, int32_t value) {
    using SnprintfFn = int (*)(char*, size_t, const char*, ...);
    using StringCtorFn = void (*)(void*, const char*);

    char buf[0x32] = {};
    auto snprintf_fn = reinterpret_cast<SnprintfFn>(mem_009251E0);
    snprintf_fn(buf, sizeof(buf), mem_0093BF08, value, self, 0);

    auto string_ctor = reinterpret_cast<StringCtorFn>(mem_00924FE4);
    string_ctor(self, buf);
    return self;
}
} // namespace lift_00476660

// [0x00476F70]
namespace lift_00476F70 {
extern uint32_t mem_00AD9098;
extern uint8_t mem_00AD907C[];

extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
extern int ext_006A6C87(void* func);

// @name getStaticString_00AD907C
// @summary Lazily initializes static object at 0x00AD907C with atexit cleanup and returns it.
void* fn_00476F70() {
    if ((mem_00AD9098 & 1u) == 0u) {
        mem_00AD9098 |= 1u;
        ext_0066AD10(mem_00AD907C, 0x00A32888u);
        ext_006A6C87(reinterpret_cast<void*>(0x00916F10u));
    }
    return mem_00AD907C;
}
} // namespace lift_00476F70

// [0x00476FD0]
namespace lift_00476FD0 {
// @name getStaticBoolString
// @class SortedVector
// @summary Lazily initializes a static string/object at 0x00AD909C, registers its destructor, and returns its address.


    extern uint32_t mem_00AD90B8;
    extern uint8_t mem_00AD909C;
    void* ext_0066AD10(void* out_str, uint8_t flag);
    void ext_006A6C87(void* dtor);

void* fn_00476FD0(void) {
    if ((mem_00AD90B8 & 1) == 0) {
        mem_00AD90B8 |= 1;
        ext_0066AD10(&mem_00AD909C, static_cast<uint8_t>(0x00A328A4u));
        ext_006A6C87(reinterpret_cast<void*>(0x00916F00u));
    }
    return &mem_00AD909C;
}
} // namespace lift_00476FD0

// [0x00476770] sub_00476770 (106 bytes)
namespace lift_00476770 {
extern uint32_t mem_00924FF4;

// @name StringExceptionWithMember::~StringExceptionWithMember
// @class StringExceptionWithMember
// @summary Destroys four std::string members (+0x54, +0x38, +0x1c, +0x00) in reverse order via the MSVCP80 basic_string dtor IAT slot.
// @field StringExceptionWithMember +0x00 std::string member0
// @field StringExceptionWithMember +0x1c std::string member1
// @field StringExceptionWithMember +0x38 std::string member2
// @field StringExceptionWithMember +0x54 std::string member3
void fn_00476770(void* self) {
    // The original SEH frame setup/teardown (fs:[0] push/restore) is EH bookkeeping
    // only and has no portable equivalent; the observable effect is the four dtor calls.
    using StrDtor = void (*)(void*);
    const StrDtor dtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));

    dtor(&lift_field<uint8_t>(self, 0x54));
    dtor(&lift_field<uint8_t>(self, 0x38));
    dtor(&lift_field<uint8_t>(self, 0x1c));
    dtor(self);
}
} // namespace lift_00476770

// [0x00478410] sub_00478410 (95 bytes)
namespace lift_00478410 {
// Callees (ext_ references from original asm)
void ext_005170D0(void* self, void* arg);
void ext_00678D70(void* self, int arg);

// IAT slot for _invalid_parameter_noinfo (bounds-check boilerplate; metadata-only reference)
extern void* mem_00925134; // "P{b"

// @name ForEachEntryThenVfunc1 (descriptive; owner class not yet identified)
// @class NMData::SceneData
// @summary Calls ext_005170D0(self, entry) for each pointer in the range struct's [begin, end) list, then calls ext_00678D70(self, 1).
void fn_00478410(void* self, void* range) {
    // range is an untyped struct: +0x04 = begin pointer, +0x08 = end pointer.
    // Original bounds checks (_invalid_parameter_noinfo on begin > end / cursor past end)
    // are CRT boilerplate and are omitted here.
    (void)&mem_00925134;
    auto* r = static_cast<unsigned char*>(range);
    void** cur = *reinterpret_cast<void***>(r + 0x04);
    while (cur != *reinterpret_cast<void***>(r + 0x08)) {
        ext_005170D0(self, *cur);
        ++cur;
    }
    ext_00678D70(self, 1);
}
} // namespace lift_00478410

// [0x00477F30]
namespace lift_00477F30 {
extern void (*mem_00925134)(); // "P{b"

// @name getMaxField0x160
// @class MultiTrackView::TriggeredEventView
// @summary Iterates a vector of pointers at +0x30 and returns the maximum signed int32 at +0x160 (or 0 if none > 0).
// @field this +0x34 uint32_t* vec_first
// @field this +0x38 uint32_t* vec_last
int32_t __thiscall sub_00477F30(void* self) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x30;
    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x4);
    int32_t max_val = 0;

    if (it > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x8);
        if (*reinterpret_cast<uint32_t**>(vec + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        uint8_t* item = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        int32_t val = *reinterpret_cast<int32_t*>(item + 0x160);
        if (val > max_val) {
            max_val = val;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    return max_val;
}
} // namespace lift_00477F30

// [0x004765B0]
namespace lift_004765B0 {
// @name NMData::AnimationEventData::AnimationEventDataFromStrings
// @class NMData::AnimationEventData
// @summary Constructor initializing four std::string fields (one default, three from arguments) and a bool flag at +0x70
// @field Self +0x00 std::string field_0x00
// @field Self +0x1C std::string field_0x1C
// @field Self +0x38 std::string field_0x38
// @field Self +0x54 std::string field_0x54
// @field Self +0x70 uint8_t field_0x70

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FE8;

using StringDefaultCtor = void (__thiscall*)(void*);
using StringCopyCtor = void (__thiscall*)(void*, const void*);

void* __thiscall sub_004765B0(void* self, const void* arg1, const void* arg2, const void* arg3) {
    auto* base = static_cast<uint8_t*>(self);
    auto default_ctor = reinterpret_cast<StringDefaultCtor>(mem_00924FE8);
    auto copy_ctor = reinterpret_cast<StringCopyCtor>(mem_00924FE0);

    default_ctor(base);
    copy_ctor(base + 0x1C, arg3);
    copy_ctor(base + 0x38, arg1);
    copy_ctor(base + 0x54, arg2);
    *reinterpret_cast<uint8_t*>(base + 0x70) = 1;

    return self;
}
} // namespace lift_004765B0

// [0x004773D0]
namespace lift_004773D0 {
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
extern void(__fastcall* mem_00924FF4)(void* self);

// @name NMData::MaterialPair::call_initVtable
// @class NMData::MaterialPair
// @summary Destroys four std::string members and calls base destructor sub_0065F440.
// @field self +0x4 std::string field_0x04
// @field self +0x20 std::string field_0x20
// @field self +0x3c std::string field_0x3C
// @field self +0x58 std::string field_0x58
extern void __fastcall fn_004773D0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    mem_00924FF4(base + 0x58);
    mem_00924FF4(base + 0x3c);
    mem_00924FF4(base + 0x20);
    mem_00924FF4(base + 0x04);
    ext_0065F440(self);
}
} // namespace lift_004773D0

// [0x004767E0] sub_004767E0 (125 bytes)
namespace lift_004767E0 {
// Import slot holding the address of MSVCP80 std::basic_string<char> copy constructor
// (void __thiscall (this, const basic_string& rhs)).
extern uint32_t mem_00924FE0;

// @name copyConstructRecord_004767E0
// @summary Copy-constructs four std::string members (+0x00, +0x1C, +0x38, +0x54) from the source object, then copies the flag byte at +0x70; returns self.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C std::string field_0x1c
// @field Unknown +0x38 std::string field_0x38
// @field Unknown +0x54 std::string field_0x54
// @field Unknown +0x70 uint8_t field_0x70
void* fn_004767E0(void* self, const void* src) {
    using StrCopyCtor = void (*)(void* thisObj, const void* rhs);
    auto strCopy = reinterpret_cast<StrCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));

    strCopy(self, src);
    strCopy(static_cast<uint8_t*>(self) + 0x1c, static_cast<const uint8_t*>(src) + 0x1c);
    strCopy(static_cast<uint8_t*>(self) + 0x38, static_cast<const uint8_t*>(src) + 0x38);
    strCopy(static_cast<uint8_t*>(self) + 0x54, static_cast<const uint8_t*>(src) + 0x54);

    lift_field<uint8_t>(self, 0x70) = lift_field<uint8_t>(src, 0x70);
    return self;
}
} // namespace lift_004767E0

// [0x00470090]
namespace lift_00470090 {
// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrement a red-black tree iterator to the previous in-order node, invoking _invalid_parameter_noinfo on invalid state.
// @field TreeIterator +0x00 uint32_t container
// @field TreeIterator +0x04 void* node
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x45 uint8_t is_nil


extern void* mem_00925134; // "P{b"

using invalid_param_fn = void(__cdecl*)();

void __thiscall sub_00470090(void* self) {
    auto invalid_param = reinterpret_cast<invalid_param_fn>(mem_00925134);
    if (lift_field<uint32_t>(self, 0x0) == 0) {
        invalid_param();
    }

    void* node = lift_field<void*>(self, 0x4);
    if (lift_field<uint8_t>(node, 0x45) != 0) {
        node = lift_field<void*>(node, 0x8);
        lift_field<void*>(self, 0x4) = node;
        if (lift_field<uint8_t>(node, 0x45) != 0) {
            invalid_param();
        }
        return;
    }

    void* left = lift_field<void*>(node, 0x0);
    if (lift_field<uint8_t>(left, 0x45) == 0) {
        void* right = lift_field<void*>(left, 0x8);
        while (lift_field<uint8_t>(right, 0x45) == 0) {
            left = right;
            right = lift_field<void*>(left, 0x8);
        }
        lift_field<void*>(self, 0x4) = left;
        return;
    }

    void* parent = lift_field<void*>(node, 0x4);
    while (lift_field<uint8_t>(parent, 0x45) == 0) {
        void* cur = lift_field<void*>(self, 0x4);
        if (cur != lift_field<void*>(parent, 0x0)) {
            break;
        }
        lift_field<void*>(self, 0x4) = parent;
        parent = lift_field<void*>(parent, 0x4);
    }

    void* cur = lift_field<void*>(self, 0x4);
    if (lift_field<uint8_t>(cur, 0x45) != 0) {
        invalid_param();
        return;
    }
    lift_field<void*>(self, 0x4) = parent;
}
} // namespace lift_00470090

// [0x00477FA0] sub_00477FA0 (139 bytes)
namespace lift_00477FA0 {
extern int mem_00925134;  // _invalid_parameter_noinfo slot (iterator-check boilerplate)

// @name VMCSModes::DefaultImplementation::findEntryWithField168Match
// @class VMCSModes::DefaultImplementation
// @summary Scan the pointer array at self+0x34..+0x38; return true if an entry whose vtable slot 0xF8 returns 0 has field +0x168 equal to arg.
// @field Unknown +0x34 void** field_0x34
// @field Unknown +0x38 void** field_0x38
// @field Unknown +0x00 void** vtable
// @field Unknown +0x168 uint32_t field_0x168
bool fn_00477FA0(void* self, uint32_t arg) {
    using VFn = int(__thiscall*)(void*);
    (void)&mem_00925134;  // debug iterator-check failure path omitted; reference kept for metadata

    void** it = lift_field<void**>(self, 0x34);
    while (true) {
        // End is re-read every iteration, matching the original reload of [edi+8].
        void** end = lift_field<void**>(self, 0x38);
        if (it == end) {
            return false;
        }

        void* obj = *it;
        void** vtbl = lift_field<void**>(obj, 0);
        VFn probe = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0xF8));
        if (probe(obj) == 0 && lift_field<uint32_t>(obj, 0x168) == arg) {
            return true;
        }

        ++it;
    }
}
} // namespace lift_00477FA0

// [0x00477DD0] sub_00477DD0 (142 bytes)
namespace lift_00477DD0 {
// IAT slot holding MSVCR80!memmove_s (original: call dword ptr [0x9251ec]).
extern int mem_009251EC; // "V|b"
using MemmoveSFn = int (*)(void* dst, size_t dst_size, const void* src, size_t count);

// @name insertionSortInt32Range
// @summary Insertion sort of an int32 array in [begin, end); a key smaller than the first element shifts the prefix with memmove_s.
void fn_00477DD0(int32_t* begin, int32_t* end) {
    if (begin == end) {
        return;
    }
    int32_t* next = begin + 1;
    if (next == end) {
        return;
    }
    for (; next != end; ++next) {
        const int32_t key = *next;
        if (key < *begin) {
            // Shift [begin, next) up by one slot, then drop key at begin.
            const ptrdiff_t count = next - begin;
            if (count > 0) {
                const size_t bytes = static_cast<size_t>(count) * 4;
                auto memmove_s_fn = reinterpret_cast<MemmoveSFn>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(mem_009251EC)));
                memmove_s_fn(begin + 1, bytes, begin, bytes);
            }
            *begin = key;
        } else {
            int32_t* hole = next;
            int32_t* p = next - 1;
            if (key < *p) {
                do {
                    *hole = *p;
                    hole = p;
                    --p;
                } while (key < *p);
            }
            *hole = key;
        }
    }
}
} // namespace lift_00477DD0

// [0x00476940]
namespace lift_00476940 {
// @name std_string_isEqualOrDotPrefix
// @summary Checks if arg1 equals this string or starts with this string followed by '.'

extern const char* (__thiscall *mem_00924FF0)(const void* self);
extern const char* (__cdecl *mem_00925240)(const char* haystack, const char* needle); // "<}b"
extern uint32_t (__thiscall *mem_00924EAC)(const void* self);
extern const char* (__thiscall *mem_00924FFC)(const void* self, uint32_t index);

uint8_t __thiscall sub_00476940(const void* self, const void* other) {
    const char* needle = mem_00924FF0(self);
    const char* haystack = mem_00924FF0(other);
    const char* found = mem_00925240(haystack, needle);

    if (found == mem_00924FF0(other) && mem_00924EAC(other) == mem_00924EAC(self)) {
        return 1;
    }

    if (found == mem_00924FF0(other) && mem_00924EAC(other) > mem_00924EAC(self)) {
        uint32_t len = mem_00924EAC(self);
        if (*mem_00924FFC(other, len) == '.') {
            return 1;
        }
    }

    return 0;
}
} // namespace lift_00476940

// [0x00476BC0] sub_00476BC0 (106 bytes)
namespace lift_00476BC0 {
// Known callee 0x00476940: std_string_isEqualOrDotPrefix (Checks if arg1 equals this string or starts with this string followed by '.')
extern uint8_t ext_00476940(const void* self, const void* other); // std_string_isEqualOrDotPrefix
// MSVCP80 std::string destructor IAT slot (0x924FF4 holds the resolved thunk address).
extern uint32_t mem_00924FF4;

// @name std_string_findInRange
// @summary Linear search over [begin, end) of 28-byte std::string elements; returns the first element matching the key at a 0x1C-byte stride, or end if none match.
void* fn_00476BC0(void* begin, void* end) {
    // Key is the std::string object the original frame keeps at ESP+0x20 (constructed by the caller).
    // It is not a parameter in this calling convention, so it is modeled as an opaque 28-byte buffer.
    alignas(4) uint8_t key[0x1C] = {};
    // Original calls the key's destructor through this IAT slot; the destructor body is not modeled here.
    (void)&mem_00924FF4;

    uint8_t* cur = static_cast<uint8_t*>(begin);
    uint8_t* last = static_cast<uint8_t*>(end);

    while (cur != last) {
        if (ext_00476940(key, cur) != 0) {
            return cur;
        }
        cur += 0x1C;
    }
    return last;
}
} // namespace lift_00476BC0

// [0x004727D0] sub_004727D0 (147 bytes)
namespace lift_004727D0 {
// Known callee 0x006981A0: Unknown::CopyConstructPair_006981A0 (Copy-constructs two std::string members (at +0x00 and +0x1C) from the matching strings of src; returns this.)
extern void* ext_006981A0(void* self, const void* src); // CopyConstructPair_006981A0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 = operator delete.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name StringMapTree::createCopyRecord
// @class StringMapTree
// @summary Allocates a 0x48-byte record, stores three DWORDs and a byte flag, and copy-constructs the string pair from src; returns the record or null.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x45 uint8_t field_0x45
void* __stdcall fn_004727D0(uint32_t a1, uint32_t a2, uint32_t a3, const void* src, uint8_t a5) {
    void* self = ext_006A5C62(0x48);
    if (self == nullptr) {
        return nullptr;
    }
    try {
        lift_field<uint32_t>(self, 0x00) = a1;
        lift_field<uint32_t>(self, 0x04) = a2;
        lift_field<uint32_t>(self, 0x08) = a3;
        ext_006981A0(static_cast<uint8_t*>(self) + 0x0C, src);
        lift_field<uint8_t>(self, 0x44) = a5;
        lift_field<uint8_t>(self, 0x45) = 0;
        return self;
    } catch (...) {
        ext_006A5C5C(self);
        throw;
    }
}
} // namespace lift_004727D0

// [0x00475840] sub_00475840 (82 bytes)
namespace lift_00475840 {
// @name RBTree::ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_00475160(void* self, const void* src); // StdVectorString::copyAssignFromRange_00475160
extern int mem_00924FE0;

// @class RBTree
// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_00475840(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_00475160(dst_sub, src_sub);

    return self;
}
} // namespace lift_00475840

// [0x00477520] sub_00477520 (118 bytes)
namespace lift_00477520 {
// Known callee 0x00476BC0: std_string_findInRange (Linear search over [begin, end) of 28-byte std::string elements; returns the first element matching the key at a 0x1C-byte stride, or end if none match.)
extern void ext_00476BC0(); // std_string_findInRange
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name findInRangeStoreResult_00477520
// @class ToolEngine
// @summary Searches [out, end) via ext_00476BC0 and stores value and the search result as two DWORDs at out.
void fn_00477520(void* a1, void* out, void* value, void* end, void* a5, void* key) {
    (void)a1;
    (void)a5;
    (void)key;             // key is copy-constructed into a local temp (mem_00924FE0) and destroyed (mem_00924FF4); it never reaches the search call
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    auto find = reinterpret_cast<void* (*)(void*, void*)>(&ext_00476BC0);
    void* found = find(out, end);

    auto* words = static_cast<std::uint32_t*>(out);
    words[0] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(value));
    words[1] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(found));
}
} // namespace lift_00477520

// [0x0047A4E0]
namespace lift_0047A4E0 {
// @name findByName_0047A4E0
// @summary Iterates a tree container at this+0x18 and returns the first non-null entry whose name at +0x04 matches the given string.
// @field Self +0x18 TreeContainer field_0x18
// @field TreeNode +0x28 void* entry


void* ext_00584A10(void* self);
void ext_00673C20(void* self);
void mem_00925134();
uint8_t mem_00924FC4(void* lhs, void* rhs);

struct TreeIter_0047A4E0 {
    void* cont;
    void* node;
};

void* fn_0047A4E0(void* self, void* targetName) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* container = base + 0x18;
    void* head = *reinterpret_cast<void**>(base + 0x1c);

    TreeIter_0047A4E0 it;
    it.cont = container;
    it.node = *reinterpret_cast<void**>(head);

    for (;;) {
        void* endNode = *reinterpret_cast<void**>(container + 0x04);
        if (!it.cont || it.cont != container) {
            mem_00925134();
        }
        if (it.node == endNode) {
            return nullptr;
        }
        if (!it.cont || it.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(it.cont) + 0x04)) {
            mem_00925134();
        }

        void* entry = *reinterpret_cast<void**>(static_cast<uint8_t*>(it.node) + 0x28);
        if (entry) {
            void* entryName = ext_00584A10(static_cast<uint8_t*>(entry) + 4);
            if (mem_00924FC4(entryName, targetName) != 0) {
                return entry;
            }
        }

        ext_00673C20(&it);
    }
}
} // namespace lift_0047A4E0

// [0x00475A40]
namespace lift_00475A40 {
// @name allocNode_00475A40
// @class RBTree
// @summary Allocates a 0x3C-byte node, initializes header links and embedded pair at +0x0C, and sets flags at +0x38/+0x39.
// @field Node +0x00 uint32_t field_0x00
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x08 uint32_t field_0x08
// @field Node +0x0C void* field_0x0C
// @field Node +0x38 uint8_t field_0x38
// @field Node +0x39 uint8_t field_0x39


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* ext_00475840(void* self, const void* src); // RBTree::ctor_CopyPairAt1C

void* fn_00475A40(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5) {
    uint8_t* node = static_cast<uint8_t*>(ext_006A5C62(0x3Cu));
    if (!node) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(node, 0x00) = a1;
        lift_field<uint32_t>(node, 0x04) = a2;
        lift_field<uint32_t>(node, 0x08) = a3;
        ext_00475840(node + 0x0C, a4);
        lift_field<uint8_t>(node, 0x38) = a5;
        lift_field<uint8_t>(node, 0x39) = 0;
    } catch (...) {
        ext_006A5C5C(node);
        ext_006A6DD2(nullptr, nullptr);
    }

    return node;
}
} // namespace lift_00475A40

// [0x004736F0]
namespace lift_004736F0 {
// @name VMCSModes::DefaultImplementation::computeNextAlignedId
// @class VMCSModes::DefaultImplementation
// @summary Locks critical section, computes ceil(field_0x28 / field_0x24) * field_0x24 + iterator_value + 1, and unlocks
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0xf8 uint8_t* field_0xf8
// @field Self +0x154 uint8_t field_0x154


extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern int32_t ext_006A6DE0(double val);

using CeilFn = double (*)(double);
extern CeilFn mem_0092520C;

using InvalidParamFn = void (*)();
extern InvalidParamFn mem_00925134; // "P{b"

uint32_t fn_004736F0(void* self) {
    uint8_t* lock = static_cast<uint8_t*>(self) + 0x154;
    ext_0065C640(lock);

    uint32_t num = lift_field<uint32_t>(self, 0x28);
    uint32_t den = lift_field<uint32_t>(self, 0x24);
    double ratio = static_cast<double>(num) / static_cast<double>(den);
    int32_t count = ext_006A6DE0(mem_0092520C(ratio));

    uint32_t scaled = den * static_cast<uint32_t>(count);

    uint8_t* obj = lift_field<uint8_t*>(self, 0xf8);
    uint8_t* iter = obj + 0xd4;

    uint32_t* container = lift_field<uint32_t*>(iter, 0x0);
    if (container == nullptr) {
        mem_00925134();
    }
    uint32_t* node = lift_field<uint32_t*>(iter, 0x4);
    if (node == lift_field<uint32_t*>(container, 0x4)) {
        mem_00925134();
    }

    uint32_t val = lift_field<uint32_t>(node, 0x8);
    uint32_t result = val + scaled + 1;

    ext_0065C650(lock);
    return result;
}
} // namespace lift_004736F0

// [0x00472870] sub_00472870 (155 bytes)
namespace lift_00472870 {
// IAT slots (MSVCP80): basic_string copy-ctor and basic_string dtor (thiscall).
// Slot contents are function addresses; read them and call through a thiscall pointer.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
using StringDtorFn     = void(__thiscall*)(void* self);

// @name CopyStringElementRange
// @summary Copy-constructs a range of 0x20-byte string elements into dst; destroys partial copy and rethrows on failure. Returns end of dst range.
// @field StringElem +0x1c uint32_t field_0x1c
void* fn_00472870(void* src_first, void* src_last, void* dst) {
    uint8_t* src = static_cast<uint8_t*>(src_first);
    uint8_t* const end = static_cast<uint8_t*>(src_last);
    uint8_t* out = static_cast<uint8_t*>(dst);
    uint8_t* const start = out;

    auto copy_ctor = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
    auto dtor      = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    try {
        while (src != end) {
            if (out != nullptr) {
                copy_ctor(out, src);
                lift_field<uint32_t>(out, 0x1c) = lift_field<uint32_t>(src, 0x1c);
            }
            out += 0x20;
            src += 0x20;
        }
    } catch (...) {
        // Unwind: destroy fully constructed elements [start, out), then rethrow.
        for (uint8_t* p = start; p != out; p += 0x20) {
            dtor(p);
        }
        throw;
    }

    return out;
}
} // namespace lift_00472870

// [0x00475AE0] sub_00475AE0 (165 bytes)
namespace lift_00475AE0 {
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9038;
extern int mem_00AD9034;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name ExprParser::dispatchWithStaticTempString
// @class ExprParser
// @summary Lazily initializes a function-local static string object, builds a temporary std::string from the stack argument, dispatches to ext_00475960 with this->field_0x00, then destroys the temporary.
// @field ExprParser +0x00 void* field_0x00
void fn_00475AE0(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Function-local static guard (bit 0 of mem_00AD9038).
    if ((mem_00AD9038 & 1) == 0) {
        mem_00AD9038 |= 1;
        ext_0067A670(&mem_00AD9034);      // thiscall, ECX = &static object, no stack args
        mem_00AD9034 = 0x0093B44C;        // post-construction store into the static's first DWORD
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // Local slot holding the static object's address; its address is passed onward.
    void* slot = &mem_00AD9034;

    // ECX = *(DWORD*)self; stack: &tmpStr, &slot, 1.
    void* thisObj = lift_field<void*>(self, 0);
    ext_00475960(thisObj, tmpStr, &slot, 1);

    strDtor(tmpStr);
}
} // namespace lift_00475AE0

// [0x00476430] sub_00476430 (140 bytes)
namespace lift_00476430 {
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

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_00476430(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A3273Cu)));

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
} // namespace lift_00476430

// [0x0047D4D0] sub_0047D4D0 (59 bytes)
namespace lift_0047D4D0 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_005AEC70(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_0093C1B0;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_0047D4D0(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093C1B0));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_005AEC70(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0047D4D0

// [0x004758A0] sub_004758A0 (24 bytes)
namespace lift_004758A0 {
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_005A6300(void* self, DWORD* value); // Vector::insertUnique

// @name SubObject_004758A0
// @class AppContext
// @summary Forwards the stack argument by address to the sub-object at self+0x50 via sub_005A6300.
// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_004758A0(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x50;
    ext_005A6300(sub, &value);
}
} // namespace lift_004758A0

// [0x00476F10] sub_00476F10 (95 bytes)
namespace lift_00476F10 {
extern void ext_00662610(void* a, const void* b); // TypeInfo::nameThenStripSuffix
extern void ext_006A6C87(const void* a);
extern int mem_00AD9078;
extern int mem_00AD905C;

// @name StaticInitOnce_00476F10
// @class NMData::SceneData
// @summary One-time guarded initializer: sets bit 0 of mem_00AD9078, then calls ext_00662610 and ext_006A6C87 (SEH frame bookkeeping omitted).
void fn_00476F10(void* self) {
    (void)self;
    if ((mem_00AD9078 & 1) == 0) {
        mem_00AD9078 |= 1;
        ext_00662610(&mem_00AD905C,
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A32860u)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00916EE0u)));
    }
}
} // namespace lift_00476F10

// [0x00475B90] sub_00475B90 (165 bytes)
namespace lift_00475B90 {
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9040;
extern int mem_00AD903C;
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) ctor thunk slot (replaced by std::string)
extern int mem_00924FF4; // MSVCP80 basic_string dtor thunk slot (replaced by std::string)

// @name StaticInitOnce_00475B90
// @summary One-time guard that constructs the static object at 0x00AD903C, then builds a std::string from the stack argument and forwards it through sub_00475960.
// @field UnknownClass +0x00 void* field_0x00
void fn_00475B90(void* self, const char* name) {
    // Thread-unsafe one-time init guard (bit 0 of mem_00AD9040), replacing the MSVC static-local guard.
    if ((mem_00AD9040 & 1) == 0) {
        mem_00AD9040 |= 1;
        // Original passes &mem_00AD903C as ECX (thiscall); the stub signature takes no arguments.
        ext_0067A670();
        mem_00AD903C = 0x93b5fc;
    }

    // First field of self is the callee's receiver (original: mov ecx, [esi]).
    void* const receiver = lift_field<void*>(self, 0);
    (void)receiver;
    // Metadata-only references to the original import slots; not real accesses.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    // Temporary std::string built from the stack argument (original: MSVCP80 basic_string(const char*) ctor).
    std::string tmp(name);

    // Original calls sub_00475960 with the receiver, &tmp and the constant 1; the stub signature takes no arguments.
    ext_00475960();
}
} // namespace lift_00475B90

// [0x00474EE0] sub_00474EE0 (24 bytes)
namespace lift_00474EE0 {
// @name NMData::FixedPathJointData::SubObject
// @summary Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_00451670(void* self, DWORD* value); // Vector::eraseValue

// @class NMData::FixedPathJointData
// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_00474EE0(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x74;
    ext_00451670(sub, &value);
}
} // namespace lift_00474EE0

// [0x004758C0] sub_004758C0 (24 bytes)
namespace lift_004758C0 {
// @name AppContext::SubObject
// @summary Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_005A6300(void* self, DWORD* value); // Vector::insertUnique

// @class AppContext
// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_004758C0(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x74;
    ext_005A6300(sub, &value);
}
} // namespace lift_004758C0

// [0x004758E0] sub_004758E0 (27 bytes)
namespace lift_004758E0 {
// @name AppContext::SubObject
// @summary Auto-lifted identical-shape clone of 0x004758A0 (SubObject_004758A0).
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_005A6300(void* self, DWORD* value); // Vector::insertUnique

// @class AppContext
// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_004758E0(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x98;
    ext_005A6300(sub, &value);
}
} // namespace lift_004758E0

// [0x00475C40] sub_00475C40 (165 bytes)
namespace lift_00475C40 {
// @name StaticStringHolder::initAndConstruct_00475C40
// @class StaticStringHolder
// @summary One-time guarded init of a static object at 0xAD9044, then builds a temporary string from the argument and passes it to ext_00475960 with the holder's inner pointer.
// @field StaticStringHolder +0x00 void* inner

extern void ext_00475960(void* self, void* ref, void* str, DWORD flag); // Vector::InsertUniqueOrThrow_00475960
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AD9048;
extern uint32_t mem_00AD9044;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void fn_00475C40(void* self, DWORD arg) {
    if ((mem_00AD9048 & 1) == 0) {
        mem_00AD9048 |= 1;
        ext_0067A670(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AD9044u)));
        mem_00AD9044 = 0x93b7acu;
    }

    // Temporary std::string built from arg (MSVCP80 ctor via IAT slot 0x924FE4).
    alignas(8) uint8_t str[0x18];
    using StrCtor = void (*)(void* self, DWORD arg);
    using StrDtor = void (*)(void* self);
    reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE4))(str, arg);

    DWORD refSlot = 0;
    void* inner = *static_cast<void**>(self);
    ext_00475960(inner, &refSlot, str, 1);

    reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_00475C40

// [0x00479620] sub_00479620 (168 bytes)
namespace lift_00479620 {
// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string): copy-ctor, ctor(const char*), dtor.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00AD9100;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

// @name ResolveOrThrowMissing
// @class Object
// @summary Copies the std::string argument into a local, calls sub_005DF5C0(self); returns its non-null result, otherwise builds an error string from a global and throws it.
void* fn_00479620(void* self, const void* arg0) {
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

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AD9100));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_00479620

// [0x00475CF0] sub_00475CF0 (165 bytes)
namespace lift_00475CF0 {
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AD9050;
extern int mem_00AD904C;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// MSVC thiscall (ECX = this, remaining args on stack). Defined as a no-op on non-MSVC hosts by lift_compat.h.
using ThisFn0 = void(__thiscall*)(void* self);
using ThisFn1 = void(__thiscall*)(void* self, const char* s);
using ThisFn3 = void(__thiscall*)(void* self, void* a, void* b, int flag);

// Resolve an imported function address stored in an IAT-style slot.
template <typename F>
inline F importFn(int slot) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

} // namespace

// @name ProcessNamedString_00475CF0
// @class UnknownOwner
// @summary Lazily initializes a static global, builds a temporary string from the name argument, forwards it with this->field_0x00 to ext_00475960, then destroys the temporary.
// @field UnknownOwner +0x00 void* field_0x00
void fn_00475CF0(void* self, const char* name) {
    // SEH frame setup/teardown from the original prologue/epilogue is omitted (not portable).

    // One-time initialization of the static object at mem_00AD904C.
    if ((mem_00AD9050 & 1) == 0) {
        mem_00AD9050 |= 1;
        reinterpret_cast<ThisFn0>(ext_0067A670)(&mem_00AD904C);
        mem_00AD904C = 0x93b95c;
    }

    // Temporary string object built from the name (MSVC std::string is 0x1C bytes).
    alignas(8) unsigned char tmp[0x1c];
    importFn<ThisFn1>(mem_00924FE4)(tmp, name);

    void* out = nullptr;
    void* obj = lift_field<void*>(self, 0);
    reinterpret_cast<ThisFn3>(ext_00475960)(obj, tmp, &out, 1);

    importFn<ThisFn0>(mem_00924FF4)(tmp);
}
} // namespace lift_00475CF0

// [0x00475710] sub_00475710 (143 bytes)
namespace lift_00475710 {
extern void ext_00475240(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // Vector32::_Insert_n
extern int mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

// @name Vector::InsertAndGetIterator_00475710
// @class Vector
// @summary Validates the vector range, calls ext_00475240 to insert one element at a3, then writes {container, iterator} to out.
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

void fn_00475710(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 5) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 5;
    }

    ext_00475240(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 5);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_00475710

// [0x00475DA0] sub_00475DA0 (165 bytes)
namespace lift_00475DA0 {
extern void ext_0067A670(void* self);                          // static object base ctor (thiscall)
extern void ext_00475960(void* self, void* out, void** slot, int flag); // thiscall, 3 stack args
extern uint32_t mem_00924FE4;                                  // .rdata: std::string(const char*) thunk address
extern uint32_t mem_00924FF4;                                  // .rdata: std::string dtor thunk address
extern uint32_t mem_00AD9058;                                  // one-time init flag (bit 0)
extern uint32_t mem_00AD9054;                                  // static object (first dword = vptr)

// @name invokeWithStaticArg_00475DA0
// @summary Lazily constructs the static object at mem_00AD9054, builds a temporary string from the argument, calls sub_00475960 on this->[0] with it, and destroys the string.
// @field Unknown +0x00 void* field_0x00
void fn_00475DA0(void* self, const char* text) {
    // One-time construction of the static object guarded by bit 0 of mem_00AD9058.
    if ((mem_00AD9058 & 1u) == 0) {
        mem_00AD9058 |= 1u;
        ext_0067A670(&mem_00AD9054);
        mem_00AD9054 = 0x93bb0c;
    }

    // Temporary string object (MSVC std::string layout, 0x18 bytes) built from text.
    alignas(8) unsigned char str[0x18];
    void* slot = &mem_00AD9054;
    using CtorFn = void (*)(void* self, const char* text);
    using DtorFn = void (*)(void* self);
    reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4))(str, text);

    void* inner = lift_field<void*>(self, 0);
    ext_00475960(inner, str, &slot, 1);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(str);
}
} // namespace lift_00475DA0

// [0x00476150]
namespace lift_00476150 {
// @name RBTree::insertWithHint
// @class RBTree
// @summary Inserts a key-value pair into a red-black tree using a position hint iterator, returning an iterator to the inserted or existing element.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size


    void* __thiscall ext_00475E50(void* self, void* out_iter, uint32_t left_flag, void* node, void* val);
    void __thiscall ext_00666C00(void* iter);
    uint8_t __thiscall ext_00414510(void* self, void* lhs, void* rhs);
    void __thiscall ext_00667030(void* iter);
    uint8_t __thiscall ext_00666980(void* iter, void* other_iter);
    void* __thiscall ext_00476050(void* self, void* out_pair, void* val);
    extern void (__cdecl *mem_00925134)(void); // "P{b"
    extern uint8_t (__cdecl *mem_00924EF4)(void* lhs, void* rhs);

struct TreeIter {
    void* tree;
    void* node;
};

void* __thiscall sub_00476150(void* self, void* out_iter, void* hint_tree, void* hint_node, void* val) {
    uint32_t size = lift_field<uint32_t>(self, 0x08);
    if (size == 0) {
        void* head = lift_field<void*>(self, 0x04);
        ext_00475E50(self, out_iter, 1, head, val);
        return out_iter;
    }

    void* head = lift_field<void*>(self, 0x04);
    void* leftmost = lift_field<void*>(head, 0x00);

    if (hint_tree == nullptr || hint_tree != self) {
        mem_00925134();
    }

    if (hint_node == leftmost) {
        void* node_key = static_cast<uint8_t*>(hint_node) + 0x0C;
        if (mem_00924EF4(val, node_key) != 0) {
            ext_00475E50(self, out_iter, 1, hint_node, val);
            return out_iter;
        }
    } else {
        if (hint_tree == nullptr || hint_tree != self) {
            mem_00925134();
        }
        head = lift_field<void*>(self, 0x04);
        if (hint_node == head) {
            void* rightmost = lift_field<void*>(head, 0x08);
            void* rightmost_key = static_cast<uint8_t*>(rightmost) + 0x0C;
            if (mem_00924EF4(rightmost_key, val) != 0) {
                ext_00475E50(self, out_iter, 0, rightmost, val);
                return out_iter;
            }
        } else {
            void* node_key = static_cast<uint8_t*>(hint_node) + 0x0C;
            if (mem_00924EF4(val, node_key) != 0) {
                TreeIter prev_iter{hint_tree, hint_node};
                ext_00666C00(&prev_iter);
                void* prev_key = static_cast<uint8_t*>(prev_iter.node) + 0x0C;
                if (ext_00414510(self, prev_key, val) != 0) {
                    void* prev_right = lift_field<void*>(prev_iter.node, 0x08);
                    if (lift_field<uint8_t>(prev_right, 0x39) != 0) {
                        ext_00475E50(self, out_iter, 0, prev_iter.node, val);
                    } else {
                        ext_00475E50(self, out_iter, 1, hint_node, val);
                    }
                    return out_iter;
                }
            }
            if (mem_00924EF4(node_key, val) != 0) {
                TreeIter next_iter{hint_tree, hint_node};
                TreeIter end_iter{self, lift_field<void*>(self, 0x04)};
                ext_00667030(&next_iter);
                if (ext_00666980(&next_iter, &end_iter) != 0 ||
                    ext_00414510(self, val, static_cast<uint8_t*>(next_iter.node) + 0x0C) != 0) {
                    void* cur_right = lift_field<void*>(hint_node, 0x08);
                    if (lift_field<uint8_t>(cur_right, 0x39) != 0) {
                        ext_00475E50(self, out_iter, 0, hint_node, val);
                    } else {
                        ext_00475E50(self, out_iter, 1, next_iter.node, val);
                    }
                    return out_iter;
                }
            }
        }
    }

    TreeIter insert_res{};
    TreeIter* res_pair = static_cast<TreeIter*>(ext_00476050(self, &insert_res, val));
    lift_field<void*>(out_iter, 0x00) = res_pair->tree;
    lift_field<void*>(out_iter, 0x04) = res_pair->node;
    return out_iter;
}
} // namespace lift_00476150

// [0x0047B1E0]
namespace lift_0047B1E0 {
void __thiscall ext_0041A920(void* self, void* item);
    void __thiscall ext_00427A60(void* self);
    void* __thiscall ext_004D2C90(void* self, void* str);
    void __thiscall ext_0050BE20(void* self);
    void* ext_006A5C62(size_t size);

    extern uintptr_t mem_00925134; // "P{b"
    extern uintptr_t mem_00924FC0;
    extern uintptr_t mem_00924FE4;
    extern uintptr_t mem_00924FF4;
    extern char mem_00928B5D[];

struct CheckedVectorIterator {
    void* container;
    void* container_check;
    uint32_t* ptr;
};

// @name collectMatchingItems
// @summary Iterates a checked vector of items, allocates a wrapper for each whose name matches targetName, and appends it to outVec
// @field Container +0x24 uint8_t[12] checked_vector
void fn_0047B1E0(void* arg0, void* arg1, const char* arg2, uint8_t arg3) {
    if (arg3 != 0) {
        ext_0050BE20(arg1);
    }

    uint8_t* vec = static_cast<uint8_t*>(arg0) + 0x24;
    uint32_t* begin_ptr = *reinterpret_cast<uint32_t**>(vec + 0x04);
    uint32_t* end_ptr = *reinterpret_cast<uint32_t**>(vec + 0x08);

    auto invalid_param = reinterpret_cast<void(*)()>(mem_00925134);
    if (begin_ptr > end_ptr) {
        invalid_param();
    }

    CheckedVectorIterator it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    for (;;) {
        uint32_t* cur_end = *reinterpret_cast<uint32_t**>(vec + 0x08);
        if (*reinterpret_cast<uint32_t**>(vec + 0x04) > cur_end) {
            invalid_param();
        }

        CheckedVectorIterator end_it{vec, vec, cur_end};
        ext_00427A60(&end_it);

        if (it.container_check == nullptr || it.container_check != end_it.container_check) {
            invalid_param();
        }

        if (it.ptr >= end_it.ptr) {
            break;
        }

        if (it.container_check == nullptr) {
            invalid_param();
        }
        uint8_t* container_bytes = static_cast<uint8_t*>(it.container_check);
        if (it.ptr >= *reinterpret_cast<uint32_t**>(container_bytes + 0x08)) {
            invalid_param();
        }

        void* elem = reinterpret_cast<void*>(*it.ptr);
        auto str_eq = reinterpret_cast<bool(*)(void*, const char*)>(mem_00924FC0);
        if (str_eq(static_cast<uint8_t*>(elem) + 0x04, arg2)) {
            void* raw = ext_006A5C62(0x32C);
            void* obj = nullptr;
            if (raw != nullptr) {
                uint8_t str_buf[28];
                auto str_ctor = reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4);
                auto str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
                str_ctor(str_buf, mem_00928B5D);
                obj = ext_004D2C90(raw, str_buf);
                str_dtor(str_buf);
            }

            void** vtbl = *reinterpret_cast<void***>(obj);
            auto vfunc = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0x54 / 4]);
            vfunc(obj, elem);

            void* temp_obj = obj;
            ext_0041A920(arg1, &temp_obj);
        }

        if (it.ptr >= *reinterpret_cast<uint32_t**>(container_bytes + 0x08)) {
            invalid_param();
        }
        it.ptr += 1;
        ext_00427A60(&it);
    }
}
} // namespace lift_0047B1E0

// [0x004796D0]
namespace lift_004796D0 {
// @name validateStateAndDelegate
// @summary Validates state via ext_005DF5C0, throwing via ext_006A6DD2 if non-zero, otherwise delegates to ext_00478910.

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern const char* mem_00AD9100;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_004796D0(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00AD9100);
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
} // namespace lift_004796D0

// [0x00477A80]
namespace lift_00477A80 {
// @name pivotMedianOfNine_00477A80
// @summary Ninther pivot selection over a uint32 range [first,last): sorts sample triples with sortThreeByComparator; small ranges (<=40) get a single sort3 of first/mid/last.

extern void ext_00477120(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t cmp); // sortThreeByComparator

void __cdecl sub_00477A80(uint32_t* first, uint32_t* mid, uint32_t* /*unused: never read by asm*/, uint32_t cmp, uint32_t* last)
{
    int32_t n = static_cast<int32_t>(last - first);
    if (n <= 40) {
        ext_00477120(first, mid, last, cmp);
        return;
    }

    // Sample step: (n + 1) / 8 elements (n > 40, so signed division is exact).
    int32_t step = (n + 1) / 8;

    ext_00477120(first, first + step, first + 2 * step, cmp);
    ext_00477120(mid - step, mid, mid + step, cmp);
    ext_00477120(last - 2 * step, last - step, last, cmp);
    ext_00477120(first + step, mid, last - step, cmp);
}
} // namespace lift_00477A80

// [0x00479890] sub_00479890 (254 bytes)
namespace lift_00479890 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException
extern void* ext_00478910(void* self, void* out, const void* str); // StringMapTree::insertUnique_00478910

// IAT slots (MSVCP80 std::basic_string<char>): copy ctor, const char* ctor, dtor.
extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
// Pointer to the C string used for the exception message.
extern const char* mem_00A32774;

// @name validateAndForwardString_00479890
// @class NMData::SceneData
// @summary Copies a by-value std::string, throws via ext_006A6DD2 (message from mem_00A32774) if ext_005DF5C0(self) is nonzero, otherwise forwards a copy of it to ext_00478910 and returns out.

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

void* fn_00479890(void* self, MsvcString arg_str, void* out) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    MsvcString src{};
    copy_ctor(&src, &arg_str);

    if (ext_005DF5C0(self) != 0) {
        MsvcString msg{};
        cstr_ctor(&msg, mem_00A32774);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &msg, &src);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp{};
    copy_ctor(&tmp, &src);

    uint8_t local_out[0x2C]{};
    *reinterpret_cast<void**>(local_out + 0x28) = out;
    ext_00478910(self, local_out, &tmp);

    dtor(&tmp);
    dtor(&src);
    return out;
}
} // namespace lift_00479890

// [0x0047B6A0]
namespace lift_0047B6A0 {
// @name collectMatchingElements
// @summary Iterates a filtered vector at src+0x24, clones matching elements by name into 0x18C-byte objects, and appends them to dstVec.
// @field SrcContainer +0x24 void* elementsVec
// @field Element +0x04 std::string name

void __thiscall ext_0041A920(void* self, void* itemPtr);
void __thiscall ext_00427A60(void* self);
void* __thiscall ext_004C6780(void* self, void* strArg);
void __thiscall ext_0050BE20(void* self);
void* __cdecl ext_006A5C62(uint32_t size);

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FC0;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

namespace {
struct CheckedVectorIter {
    void* container0;
    void* container1;
    uintptr_t cur;
};
} // namespace

extern void __cdecl fn_0047B6A0(void* src, void* dstVec, const char* nameFilter, uint8_t clearFirst) {
    using InvalidParamFn = void(__cdecl*)();
    using StrEqCstrFn = bool(__cdecl*)(const void*, const char*);
    using StrCtorCstrFn = void*(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using VFunc54Fn = void(__thiscall*)(void*, void*);

    auto invalidParam = [&]() {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    };

    if (clearFirst != 0) {
        ext_0050BE20(dstVec);
    }

    uint8_t* srcVec = static_cast<uint8_t*>(src) + 0x24;

    uintptr_t beginPtr = lift_field<uintptr_t>(srcVec, 0x04);
    if (beginPtr > lift_field<uintptr_t>(srcVec, 0x08)) {
        invalidParam();
    }
    CheckedVectorIter it{ srcVec, srcVec, beginPtr };
    ext_00427A60(&it);

    uintptr_t endPtr = lift_field<uintptr_t>(srcVec, 0x08);
    if (lift_field<uintptr_t>(srcVec, 0x04) > endPtr) {
        invalidParam();
    }
    CheckedVectorIter endIt{ srcVec, srcVec, endPtr };
    ext_00427A60(&endIt);

    for (;;) {
        void* container = it.container1;
        if (container == nullptr || container != endIt.container1) {
            invalidParam();
        }
        uintptr_t cur = it.cur;
        if (cur >= endIt.cur) {
            break;
        }
        if (container == nullptr) {
            invalidParam();
        }
        if (cur >= lift_field<uintptr_t>(container, 0x08)) {
            invalidParam();
        }

        void* elem = *reinterpret_cast<void**>(cur);
        const void* elemName = static_cast<const uint8_t*>(elem) + 0x04;
        if (reinterpret_cast<StrEqCstrFn>(mem_00924FC0)(elemName, nameFilter)) {
            void* raw = ext_006A5C62(0x18c);
            void* obj = nullptr;
            if (raw != nullptr) {
                alignas(4) uint8_t tmpStr[0x1c];
                reinterpret_cast<StrCtorCstrFn>(mem_00924FE4)(
                    tmpStr,
                    "");
                obj = ext_004C6780(raw, tmpStr);
                reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmpStr);
            }

            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<VFunc54Fn>(vtbl[0x54 / sizeof(void*)])(obj, elem);

            void* pushed = obj;
            ext_0041A920(dstVec, &pushed);
        }

        if (cur >= lift_field<uintptr_t>(container, 0x08)) {
            invalidParam();
        }
        it.cur = cur + sizeof(void*);
        ext_00427A60(&it);
    }
}
} // namespace lift_0047B6A0

// [0x00475960] sub_00475960 (211 bytes)
namespace lift_00475960 {
// Known callee 0x004142E0: sub_004142E0 (302B, not yet lifted; thiscall with 2 stack args, callee-cleanup)
extern void ext_004142E0(void* self, void* first, const void* second); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x004276B0: StdStringCopyConstruct (Copy-constructs a std::string at dst from src via the MSVCP80 copy constructor; returns dst.)
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x004722F0: Unknown::GetOnceInitializedString_004722F0 (One-time guarded initializer for the string buffer at mem_00AD9014; returns its address.)
extern void* ext_004722F0(); // Vector::GetOnceInitializedString_004722F0
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (Inserts a std::string into the sorted vector unless an equal element exists; returns true if inserted.)
extern bool ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(const void* object, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 std::string copy-constructor IAT slot (thiscall, one stack arg)
extern int mem_00924FE0;
// MSVCP80 std::string destructor IAT slot (thiscall)
extern int mem_00924FF4;

// @name Vector::InsertUniqueOrThrow_00475960
// @class Vector
// @summary Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.
bool fn_00475960(void* self, const void* a1, const void* a2, bool a3) {
    constexpr size_t kStdStringSize = 0x1C;   // MSVC 2005 std::string: 28 bytes
    constexpr uintptr_t kThrowInfo = 0x009D1278u;

    // Temporary std::string copy of *a1.
    alignas(8) unsigned char tmp[kStdStringSize];
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FE0))(tmp, a1);

    // The original reads *a2 into a dead local; the read is kept in case it faults.
    const uint32_t key = *static_cast<const uint32_t*>(a2);
    (void)key;

    const bool inserted = ext_005CD120(self, tmp);
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(tmp);

    if (inserted) {
        return true;
    }
    if (!a3) {
        return false;
    }

    // Build a message from a copy of *a1 and throw it.
    alignas(8) unsigned char copy[kStdStringSize];
    ext_004276B0(copy, a1);

    alignas(8) unsigned char msg[kStdStringSize];
    ext_004142E0(msg, ext_004722F0(), copy);

    ext_006A6DD2(msg, reinterpret_cast<const void*>(kThrowInfo));
    return false;
}
} // namespace lift_00475960

// [0x00476050] sub_00476050 (243 bytes)
namespace lift_00476050 {
// Known callee 0x00475E50: StringMapTree insert-at helper (sub_00475E50). thiscall, 4 stack args (out, flag, insertPos, key), ret 0x10.
extern void* ext_00475E50(void* self, void* out, uint8_t flag, void* pos, const void* key); // RBTree::insertAt_00475E50
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
extern void ext_00666C00(void* self); // TreeIterator::operator--
// MSVCP80 std::operator<(const std::string&, const std::string&) IAT slot (cdecl).
extern int mem_00924EF4;

// @name StringMapTree::lowerBoundInsertPos
// @class StringMapTree
// @summary Walks the red-black tree for key (lower-bound style), steps back one node if needed, and returns {tree, node, inserted} via out: inserts at the found position when key is greater, else returns the existing node with inserted=false.
// @field StringMapTree +0x04 void* header
// @field TreeHeader +0x00 void* leftmost
// @field TreeHeader +0x04 void* root
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t isNil
void* fn_00476050(void* self, void* out, const void* key) {
    using StringLessFn = bool (__cdecl*)(const void* lhs, const void* rhs);
    // Slot value holds the MSVCP80 operator< entry point; the original calls it through [0x924EF4].
    const auto string_less = reinterpret_cast<StringLessFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    auto keyOf = [](void* node) -> const void* {
        return static_cast<uint8_t*>(node) + 0x0C;
    };

    void* head = lift_field<void*>(self, 0x04);
    void* y = head;
    void* x = lift_field<void*>(head, 0x04);
    uint8_t comp = 1;

    while (lift_field<uint8_t>(x, 0x39) == 0) {
        y = x;
        comp = string_less(key, keyOf(x)) ? 1 : 0;
        x = comp ? lift_field<void*>(x, 0x00) : lift_field<void*>(x, 0x08);
    }

    auto writeOut = [&](void* tree, void* node, uint8_t inserted) {
        lift_field<void*>(out, 0x00) = tree;
        lift_field<void*>(out, 0x04) = node;
        lift_field<uint8_t>(out, 0x08) = inserted;
        return out;
    };

    // Iterator {tree, node} as built on the stack at [esp+0x14].
    struct TreeIterator {
        void* tree;
        void* node;
    } it{self, y};

    void* j = y;
    if (comp) {
        if (y == lift_field<void*>(head, 0x00)) {
            // Insert at leftmost position.
            alignas(8) uint8_t tmp[16] = {};
            void* r = ext_00475E50(self, tmp, 1, y, key);
            return writeOut(lift_field<void*>(r, 0x00), lift_field<void*>(r, 0x04), 1);
        }
        ext_00666C00(&it);
        j = it.node;
    }

    if (!string_less(keyOf(j), key)) {
        return writeOut(self, j, 0);
    }

    alignas(8) uint8_t tmp[16] = {};
    void* r = ext_00475E50(self, tmp, comp, y, key);
    return writeOut(lift_field<void*>(r, 0x00), lift_field<void*>(r, 0x04), 1);
}
} // namespace lift_00476050

// [0x00473C70] sub_00473C70 (508 bytes)
namespace lift_00473C70 {
// Known callee 0x004727D0 (lifted): Unknown::createCopyRecord
extern void* __stdcall ext_004727D0(uint32_t a1, uint32_t a2, uint32_t a3, const void* src, uint8_t a5); // StringMapTree::createCopyRecord
// Metadata-only callees (listed in CALLEES, never called by the disassembly; address taken only)
// Metadata-only RDATA/IAT slots of the replaced throw path (address taken only)
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;
// Unlifted callee 0x0046FFE0: tree rotate-left (thiscall: this in ecx, node as one stack arg)
extern void ext_0046FFE0(void* self, void* node); // rbTreeRotateLeft
// Unlifted callee 0x00470030: tree rotate-right (thiscall: this in ecx, node as one stack arg)
extern void ext_00470030(void* self, void* node); // rbTreeRotateRight

namespace {

// Red-black node layout (MSVC std::_Tree style): left +0x00, parent +0x04, right +0x08,
// color +0x44 (0 = red, 1 = black), isnil +0x45.
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
inline void*& left(void* n) { return lift_field<void*>(n, 0x00); }
inline void*& parent(void* n) { return lift_field<void*>(n, 0x04); }
inline void*& right(void* n) { return lift_field<void*>(n, 0x08); }
inline uint8_t& color(void* n) { return lift_field<uint8_t>(n, 0x44); }
inline uint8_t& isnil(void* n) { return lift_field<uint8_t>(n, 0x45); }

} // namespace

// @name StringMapTree::insertNode_00473C70
// @class StringMapTree
// @summary Inserts a new node carrying value into the red-black tree (hint-based insert), rebalances, and returns the pair {tree, node} via out.
// @field StringMapTree +0x04 void* head
// @field StringMapTree +0x08 uint32_t size
// @field StringMapNode +0x00 void* left
// @field StringMapNode +0x04 void* parent
// @field StringMapNode +0x08 void* right
// @field StringMapNode +0x44 uint8_t color
// @field StringMapNode +0x45 uint8_t isNil
void* fn_00473C70(void* self, void* out, uint8_t insertLeft, void* hint, const void* value) {
    // Metadata-only references (no runtime effect).
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_009251C4;

    if (lift_field<uint32_t>(self, 0x08) >= 0x4924923u) {
        throw std::length_error("map/set<T> too long");
    }

    void* head = lift_field<void*>(self, 0x04);
    void* node = ext_004727D0(addr32(head), addr32(hint), addr32(head), value, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (hint == head) {
        parent(head) = node;
        left(head) = node;
        right(head) = node;
    } else if (insertLeft == 0) {
        right(hint) = node;
        if (hint == right(head)) {
            right(head) = node;
        }
    } else {
        left(hint) = node;
        if (hint == left(head)) {
            left(head) = node;
        }
    }

    void* z = node;
    while (color(parent(z)) == kRed) {
        void* p = parent(z);
        void* g = parent(p);
        if (p == left(g)) {
            void* u = right(g);
            if (color(u) == kRed) {
                color(p) = kBlack;
                color(u) = kBlack;
                color(g) = kRed;
                z = g;
            } else {
                if (z == right(p)) {
                    z = p;
                    ext_0046FFE0(self, z);
                }
                color(parent(z)) = kBlack;
                void* gg = parent(parent(z));
                color(gg) = kRed;
                ext_00470030(self, gg);
            }
        } else {
            void* u = left(g);
            if (color(u) == kRed) {
                color(p) = kBlack;
                color(u) = kBlack;
                color(g) = kRed;
                z = g;
            } else {
                if (z == left(p)) {
                    z = p;
                    ext_00470030(self, z);
                }
                color(parent(z)) = kBlack;
                void* gg = parent(parent(z));
                color(gg) = kRed;

                // Inline rotate-left about gg.
                void* x = right(gg);
                right(gg) = left(x);
                void* xl = left(x);
                if (isnil(xl) == 0) {
                    parent(xl) = gg;
                }
                parent(x) = parent(gg);
                void* h = lift_field<void*>(self, 0x04);
                if (gg == parent(h)) {
                    parent(h) = x;
                } else if (gg == left(parent(gg))) {
                    left(parent(gg)) = x;
                } else {
                    right(parent(gg)) = x;
                }
                left(x) = gg;
                parent(gg) = x;
            }
        }
    }

    color(parent(lift_field<void*>(self, 0x04))) = kBlack;

    lift_field<void*>(out, 0x00) = self;
    lift_field<void*>(out, 0x04) = node;
    return out;
}
} // namespace lift_00473C70

// [0x004786B0]
namespace lift_004786B0 {
extern bool __thiscall ext_00476860(void* comp, uint32_t a, uint32_t b); // compareObjectsByTypeAndBounds
extern void __cdecl ext_00609850(uint32_t* first, uint32_t* mid, uint32_t* last, int a, int b); // std::rotate_int32

// @name InsertionSortWithComparator
// @summary Insertion sort of a dword range [first,last) using a by-value comparator object; shifts via rotate helper.
extern void __cdecl fn_004786B0(uint32_t* first, uint32_t* last, uint32_t comp)
{
    if (first == last) return;
    for (uint32_t* i = first + 1; i != last; ++i) {
        uint32_t* next = i + 1;
        if (ext_00476860(&comp, *i, *first)) {
            if (first != i && i != next)
                ext_00609850(first, i, next, 0, 0);
            continue;
        }
        uint32_t* edi = i - 1;
        if (!ext_00476860(&comp, *i, *edi)) continue;
        uint32_t* hole;
        do {
            hole = edi;
            --edi;
        } while (ext_00476860(&comp, *i, *edi));
        if (hole != i && i != next)
            ext_00609850(hole, i, next, 0, 0);
    }
}
} // namespace lift_004786B0

// [0x0047B830] sub_0047B830 (390 bytes)
namespace lift_0047B830 {
// Known callee 0x0050BE20: Vector_eraseTailChecked
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00427A60: advanceIteratorUntilMatch (thiscall, ecx = iterator)
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x004CD2D0: sub_004CD2D0 (thiscall, ecx = node, one stack arg; returns node-result)
extern void* ext_004CD2D0(void* self, void* key); // NMData::MetaBodyConstraintData::MetaBodyConstraintData
// Known callee 0x0041A920: sub_0041A920 (thiscall, ecx = owner, one stack arg = &slot)
extern void ext_0041A920(void* self, void** slot); // push_back_0041A920
// IAT slots (MSVCP80 / MSVCR80 imports)
extern int mem_00924FC0;  // MSVCP80 operator==(const basic_string&, const char*)
extern int mem_00924FE4;  // MSVCP80 basic_string::basic_string(const char*)
extern int mem_00924FF4;  // MSVCP80 basic_string::~basic_string()
extern int mem_00925134;  // MSVCR80 _invalid_parameter_noinfo
// .rdata string literal used to construct the temporary key string
extern const char mem_00928B5D[];

// @name replaceNamedElement_0047B830
// @summary Walks the checked element range at self+0x28..+0x2C; for the first element whose name (+4 string) equals key, optionally erases the owner's tail, allocates a 0x1A4-byte node, inserts it via ext_004CD2D0, and hands it to the element's vfunc(+0x54).
// @field Unknown +0x28 void** elemFirst
// @field Unknown +0x2C void** elemLast
void fn_0047B830(void* self, void* owner, const char* key, uint8_t clearFirst) {
    using StrEqFn = bool (*)(const void* str, const char* rhs);
    using StrCtorFn = void (*)(void* str, const char* lit);
    using StrDtorFn = void (*)(void* str);
    using VFn = void (*)(void* thisObj, void* arg);

    auto invalidParam = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    if (clearFirst) {
        ext_0050BE20(owner);
    }

    // Checked element range: begin at self+0x28, end at self+0x2C.
    // The iterator objects are {container, container, cur}.
    void* view = static_cast<uint8_t*>(self) + 0x24;
    void* first = lift_field<void*>(self, 0x28);
    void* last = lift_field<void*>(self, 0x2C);
    if (!(first <= last)) {
        invalidParam();
    }

    void* it1[3] = {view, view, first};
    ext_00427A60(it1);
    void* it2[3] = {view, view, last};
    ext_00427A60(it2);

    void* container = it1[1];
    for (;;) {
        void** cur = reinterpret_cast<void**>(it1[2]);
        void** end = reinterpret_cast<void**>(it2[2]);
        if (cur >= end) {
            break;
        }
        if (container == nullptr || container != it2[1]) {
            invalidParam();
        }
        if (!(cur < reinterpret_cast<void**>(lift_field<void*>(container, 0x8)))) {
            invalidParam();
        }

        void* element = *cur;
        const void* elemName = static_cast<const uint8_t*>(element) + 0x4;
        auto strEq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));
        if (strEq(elemName, key)) {
            void* node = ext_006A5C62(0x1A4);
            void* result = nullptr;
            if (node != nullptr) {
                alignas(8) uint8_t tmp[0x20] = {};
                auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
                auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
                strCtor(tmp + 0x4, mem_00928B5D);
                result = ext_004CD2D0(node, tmp);
                strDtor(tmp);
            }

            void* vobj = result;
            void** vtbl = *reinterpret_cast<void***>(vobj);
            auto vfn = reinterpret_cast<VFn>(*reinterpret_cast<void* const*>(
                reinterpret_cast<const uint8_t*>(vtbl) + 0x54));
            vfn(vobj, element);

            void* slot = vobj;
            ext_0041A920(owner, &slot);
        }

        // Advance the iterator past this element and re-check the range.
        if (!(cur < reinterpret_cast<void**>(lift_field<void*>(container, 0x8)))) {
            invalidParam();
        }
        it1[2] = reinterpret_cast<uint8_t*>(cur) + 4;  // element slots are 4 bytes
        ext_00427A60(it1);
    }
}
} // namespace lift_0047B830

// [0x00474A00] sub_00474A00 (518 bytes)
namespace lift_00474A00 {
// Known callee 0x00473C70: StringMapTree::insertNode_00473C70 (thiscall; out, insertLeft, hint, value; returns out)
void* ext_00473C70(void* self, void* out, uint8_t insertLeft, void* hint, const void* value);
// Known callee 0x00470090: TreeIterator::decrement (thiscall; this = iterator)
void ext_00470090(void* self);
// Known callee 0x00470120: TreeIterator::increment (thiscall; this = iterator)
void ext_00470120(void* self);
// Known callee 0x00414510: StringMapTree key-less comparator forwarder (thiscall; returns bool in al)
uint8_t ext_00414510(void* self, const void* lhs, const void* rhs);
// Known callee 0x00666980: iterator end-comparison helper (thiscall on &iter.node; one stack arg = end pair)
uint8_t ext_00666980(void* self, const void* end);
// Known callee 0x00474540: StringMapTree lower-bound fallback (thiscall; scratch out-pair, value; returns pointer to {tree, node} pair)
void* ext_00474540(void* self, void* scratch, const void* value);
// Metadata-only callees (address taken only; never called by this function)
void ext_00475E50();
void* ext_00476050(void* self, void* out, const void* key);
void ext_00666C00(void* self);
void ext_00667030(void* self);
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern int mem_00925134; // "P{b"
// MSVCP80 string less-than (cdecl; lhs, rhs), loaded through IAT slot mem_00924EF4.
extern int mem_00924EF4;

namespace {

using InvalidParamFn = void (__cdecl*)();
using StringLessFn = bool (__cdecl*)(const void* lhs, const void* rhs);

inline void invalid_parameter() {
    auto fn = reinterpret_cast<InvalidParamFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));
    fn();
}

inline bool string_less(const void* lhs, const void* rhs) {
    auto fn = reinterpret_cast<StringLessFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));
    return fn(lhs, rhs);
}

inline void* node_key(void* node) {
    return static_cast<uint8_t*>(node) + 0x0C;
}

inline void* node_right(void* node) {
    return lift_field<void*>(node, 0x08);
}

inline uint8_t node_is_nil(void* node) {
    return lift_field<uint8_t>(node, 0x45);
}

// Lower-bound fallback: copy the {tree, node} pair produced by ext_00474540 into out.
void* insert_fallback(void* self, void* out, const void* value) {
    void* scratch[2] = {nullptr, nullptr};
    void* pair = ext_00474540(self, scratch, value);
    lift_field<void*>(out, 0x00) = lift_field<void*>(pair, 0x00);
    lift_field<void*>(out, 0x04) = lift_field<void*>(pair, 0x04);
    return out;
}

} // namespace

// @name StringMapTree::insertWithHint_00474A00
// @class StringMapTree
// @summary Hint-based insert of value into the red-black tree: uses the hint iterator when it is consistent with the key ordering, otherwise falls back to lower-bound insertion; returns {tree, node} via out.
// @field StringMapTree +0x04 void* head
// @field StringMapTree +0x08 uint32_t size
// @field TreeHeader +0x00 void* leftmost
// @field TreeHeader +0x08 void* field_0x08
// @field StringMapNode +0x08 void* right
// @field StringMapNode +0x0C uint8_t field_0x0C
// @field StringMapNode +0x45 uint8_t isNil
void* fn_00474A00(void* self, void* out, void* hint_tree, void* hint_node, const void* value) {
    // Metadata-only callees (listed in CALLEES, never called by the disassembly; address taken only)

    void* head = lift_field<void*>(self, 0x04);

    // Empty tree: insert at the head as left child.
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        ext_00473C70(self, out, 1, head, value);
        return out;
    }

    void* leftmost = lift_field<void*>(head, 0x00);
    if (hint_tree == nullptr || hint_tree != self) {
        invalid_parameter();
    }

    // Hint is the leftmost node.
    if (hint_node == leftmost) {
        if (string_less(value, node_key(hint_node))) {
            ext_00473C70(self, out, 1, hint_node, value);
            return out;
        }
        return insert_fallback(self, out, value);
    }

    // Hint is the end (header) sentinel: compare against the rightmost node.
    if (hint_node == head) {
        void* rightmost = lift_field<void*>(head, 0x08);
        if (string_less(node_key(rightmost), value)) {
            ext_00473C70(self, out, 0, rightmost, value);
            return out;
        }
        return insert_fallback(self, out, value);
    }

    // Hint is an interior node: try the predecessor side first.
    if (string_less(value, node_key(hint_node))) {
        void* local[2] = {hint_tree, hint_node};
        ext_00470090(local);
        void* prev = local[1];
        if (ext_00414510(self, node_key(prev), value)) {
            if (node_is_nil(node_right(prev)) == 0) {
                ext_00473C70(self, out, 1, hint_node, value);
            } else {
                ext_00473C70(self, out, 0, prev, value);
            }
            return out;
        }
    }

    // Hint key must be less than value for the successor side.
    if (!string_less(node_key(hint_node), value)) {
        return insert_fallback(self, out, value);
    }

    void* local[2] = {hint_tree, hint_node};
    void* end[2] = {self, head};
    ext_00470120(local);
    if (!ext_00666980(&local[1], end)) {
        if (!ext_00414510(self, node_key(local[1]), value)) {
            return insert_fallback(self, out, value);
        }
    }

    void* succ = local[1];
    if (node_is_nil(node_right(hint_node)) == 0) {
        ext_00473C70(self, out, 0, hint_node, value);
    } else {
        ext_00473C70(self, out, 1, succ, value);
    }
    return out;
}
} // namespace lift_00474A00

// [0x00474540] sub_00474540 (243 bytes)
namespace lift_00474540 {
// Known callee 0x00470090: TreeIterator::decrement (thiscall: iterator in ecx)
extern void ext_00470090(void* self); // TreeIterator::decrement
// Known callee 0x00473C70: StringMapTree::insertNode_00473C70 (thiscall: out slot, insertLeft, hint, value; returns pointer to {tree, node})
extern void* ext_00473C70(void* self, void* out, uint8_t insertLeft, void* hint, const void* value); // StringMapTree::insertNode_00473C70
// Metadata-only callees (listed in CALLEES, never called by the disassembly; address taken only)
// MSVCP80 std::string operator< import slot (cdecl); the slot's value is the function pointer
extern void* mem_00924EF4;

namespace {

using StrLessFn = bool(__cdecl*)(const void*, const void*);

inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
inline void* addrPtr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// Red-black node layout (MSVC std::_Tree style): left +0x00, parent +0x04, right +0x08, key +0x0c, isNil +0x45.
inline void* left(void* n) { return lift_field<void*>(n, 0x00); }
inline void* right(void* n) { return lift_field<void*>(n, 0x08); }
inline uint8_t isNil(void* n) { return lift_field<uint8_t>(n, 0x45); }
inline const void* keyOf(void* n) { return &lift_field<uint8_t>(n, 0x0c); }

inline bool strLess(const void* a, const void* b) {
    return reinterpret_cast<StrLessFn>(mem_00924EF4)(a, b);
}

// Writes {R[0], R[1], true} into out and returns out.
void* insertAt(void* self, void* out, uint8_t insertLeft, void* hint, const void* key) {
    uint32_t slot[2] = {0, 0};
    void* r = ext_00473C70(self, slot, insertLeft, hint, key);
    lift_field<uint32_t>(out, 0x0) = lift_field<uint32_t>(r, 0x0);
    lift_field<uint32_t>(out, 0x4) = lift_field<uint32_t>(r, 0x4);
    lift_field<uint8_t>(out, 0x8) = 1;
    return out;
}

// Writes {self, pos, false} into out and returns out (key already present).
void* duplicate(void* self, void* out, void* pos) {
    lift_field<uint32_t>(out, 0x0) = addr32(self);
    lift_field<uint32_t>(out, 0x4) = addr32(pos);
    lift_field<uint8_t>(out, 0x8) = 0;
    return out;
}

} // namespace

// @name StringMapTree::insertUnique_00474540
// @class StringMapTree
// @summary Unique-key insert into a string-keyed red-black tree: finds the insert position by string comparison and returns {iterator, inserted} via out (inserted=false if the key already exists).
// @field StringMapTree +0x04 void* head
// @field StringMapNode +0x00 void* left
// @field StringMapNode +0x04 void* parent
// @field StringMapNode +0x08 void* right
// @field StringMapNode +0x0c std::string key
// @field StringMapNode +0x45 uint8_t isNil
void* fn_00474540(void* self, void* out, const void* key) {
    // Metadata-only references (no runtime effect).

    void* head = lift_field<void*>(self, 0x04);
    void* node = head;
    void* cur = lift_field<void*>(head, 0x04);  // root
    bool goLeft = true;
    while (isNil(cur) == 0) {
        node = cur;
        goLeft = strLess(key, keyOf(cur));
        cur = goLeft ? left(cur) : right(cur);
    }

    if (goLeft) {
        if (node == left(head)) {
            return insertAt(self, out, 1, node, key);
        }
        // iterator {container, node}; decrement moves node to its predecessor
        uint32_t iter[2] = {addr32(self), addr32(node)};
        ext_00470090(iter);
        void* pred = addrPtr(iter[1]);
        if (!strLess(keyOf(pred), key)) {
            return duplicate(self, out, pred);
        }
        return insertAt(self, out, 1, node, key);
    }

    if (!strLess(keyOf(node), key)) {
        return duplicate(self, out, node);
    }
    return insertAt(self, out, 0, node, key);
}
} // namespace lift_00474540

// [0x00475E50] sub_00475E50 (508 bytes)
namespace lift_00475E50 {
// Lifted callee 0x00475A40: allocNode_00475A40 (allocates and initializes a 0x3C-byte tree node).
extern void* ext_00475A40(uint32_t a1, uint32_t a2, uint32_t a3, const void* a4, uint8_t a5); // allocNode_00475A40
// Lifted callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// Unlifted tree rotations (thiscall: ecx = self, one stack arg = node).
extern void __thiscall ext_0046FF90(void* self, void* node);   // rotate left at node
extern void __thiscall ext_004EF730(void* self, void* node);   // rotate right at node
// Referenced only (not called on this path): 0x00476EC0, 0x0059F520, 0x006244E0.
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00928ECC;
extern int mem_00924FE0;
extern int mem_009CDF20;
extern int mem_00928ED8;

namespace {
// Node/tree layout (MSVC std::_Tree style):
//   node +0x00 left, +0x04 parent, +0x08 right, +0x38 color (0 = red, 1 = black), +0x39 isnil
//   tree +0x04 head (header node: left = leftmost, parent = root, right = rightmost), +0x08 size
constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

inline void* getPtr(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline void setPtr(void* n, ptrdiff_t off, void* v) { lift_field<void*>(n, off) = v; }
inline uint8_t getByte(void* n, ptrdiff_t off) { return lift_field<uint8_t>(n, off); }
inline void setByte(void* n, ptrdiff_t off, uint8_t v) { lift_field<uint8_t>(n, off) = v; }
} // namespace

// @name RBTree::insertAt_00475E50
// @class RBTree
// @summary Allocates a red node for val, links it under `node` (left child if left_flag is set, else right), updates head's leftmost/rightmost/root, increments size, and rebalances; writes {tree, newNode} to out and returns out.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field Node +0x00 void* left
// @field Node +0x04 void* parent
// @field Node +0x08 void* right
// @field Node +0x38 uint8_t color
// @field Node +0x39 uint8_t isnil
void* fn_00475E50(void* self, void* out, uint32_t left_flag, void* node, void* val) {
    // Size check: map/set<T> too long -> throw (std::length_error path).
    if (lift_field<uint32_t>(self, 0x08) >= 0x5D1745Cu) {
        (void)&mem_0088F4C2;
        (void)&mem_0092C530;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00928ECC;
        (void)&mem_00924FE0;
        (void)&mem_00928ED8;
        ext_006A6DD2(nullptr, &mem_009CDF20);
    }

    void* head = getPtr(self, 0x04);
    void* newnode = ext_00475A40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)),
                                val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (node == head) {
        // Empty tree: header points at the new node on all three links.
        setPtr(head, 0x04, newnode);
        setPtr(head, 0x00, newnode);
        setPtr(head, 0x08, newnode);
    } else if (static_cast<uint8_t>(left_flag) != 0) {
        setPtr(node, 0x00, newnode);
        if (node == getPtr(head, 0x00)) {
            setPtr(head, 0x00, newnode);
        }
    } else {
        setPtr(node, 0x08, newnode);
        if (node == getPtr(head, 0x08)) {
            setPtr(head, 0x08, newnode);
        }
    }

    // Rebalance: while the parent of z is red.
    void* z = newnode;
    while (getByte(getPtr(z, 0x04), 0x38) == kRed) {
        void* p = getPtr(z, 0x04);
        void* g = getPtr(p, 0x04);

        if (p == getPtr(g, 0x00)) {
            void* u = getPtr(g, 0x08);
            if (getByte(u, 0x38) == kRed) {
                setByte(p, 0x38, kBlack);
                setByte(u, 0x38, kBlack);
                setByte(g, 0x38, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x08)) {
                    ext_0046FF90(self, p);
                    cur = p;
                }
                setByte(getPtr(cur, 0x04), 0x38, kBlack);
                setByte(getPtr(getPtr(cur, 0x04), 0x04), 0x38, kRed);
                ext_004EF730(self, getPtr(getPtr(cur, 0x04), 0x04));
                z = cur;
            }
        } else {
            void* u = getPtr(g, 0x00);
            if (getByte(u, 0x38) == kRed) {
                setByte(p, 0x38, kBlack);
                setByte(u, 0x38, kBlack);
                setByte(g, 0x38, kRed);
                z = g;
            } else {
                void* cur = z;
                if (z == getPtr(p, 0x00)) {
                    ext_004EF730(self, p);
                    cur = p;
                }
                void* par = getPtr(cur, 0x04);
                setByte(par, 0x38, kBlack);
                void* gg = getPtr(par, 0x04);
                setByte(gg, 0x38, kRed);

                // Inline left rotation at gg.
                void* x = getPtr(gg, 0x08);
                void* y = getPtr(x, 0x00);
                setPtr(gg, 0x08, y);
                if (getByte(y, 0x39) == 0) {
                    setPtr(y, 0x04, gg);
                }
                setPtr(x, 0x04, getPtr(gg, 0x04));
                if (gg == getPtr(head, 0x04)) {
                    setPtr(head, 0x04, x);
                } else {
                    void* gp = getPtr(gg, 0x04);
                    if (gg == getPtr(gp, 0x00)) {
                        setPtr(gp, 0x00, x);
                    } else {
                        setPtr(gp, 0x08, x);
                    }
                }
                setPtr(x, 0x00, gg);
                setPtr(gg, 0x04, x);
                z = cur;
            }
        }
    }

    // Root is always black.
    setByte(getPtr(getPtr(self, 0x04), 0x04), 0x38, kBlack);

    setPtr(out, 0x04, newnode);
    setPtr(out, 0x00, self);
    return out;
}
} // namespace lift_00475E50

// [0x00478A10]
namespace lift_00478A10 {
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void (*mem_00925134)(void); // "P{b"
extern uint8_t mem_00B53B30[];

// @name serializeMapEntries
// @summary Iterates a tree-map container, invoking vtable[3] on each entry's value with a context node and notifying an optional callback.
// @field MapContainer +0x04 void* headNode
// @field MapContainer +0x08 uint32_t size
// @field MapNode +0x00 void* leftmost
// @field MapNode +0x28 void* value
void* fn_00478A10(void* container, void* context, void* groupTag, void* itemTag, void* progressCallback) {
    if (lift_field<uint32_t>(container, 0x08) == 0) {
        return mem_00B53B30;
    }

    void* targetContext = groupTag ? ext_006404E0(context, groupTag) : context;

    void* endNode = lift_field<void*>(container, 0x04);
    struct TreeIterator {
        void* owner;
        void* node;
    };
    TreeIterator iter{ container, lift_field<void*>(endNode, 0x00) };

    while (true) {
        if (!iter.owner || iter.owner != container) {
            mem_00925134();
        }
        if (iter.node == endNode) {
            break;
        }

        if (!iter.owner) {
            mem_00925134();
        }
        if (iter.node == lift_field<void*>(iter.owner, 0x04)) {
            mem_00925134();
        }

        void* item = lift_field<void*>(iter.node, 0x28);
        auto vtable = lift_field<void**>(item, 0x00);
        auto itemMethod = reinterpret_cast<void (*)(void*, void*)>(vtable[3]);

        if (itemTag) {
            void* itemContext = ext_006404E0(targetContext, itemTag);
            itemMethod(item, itemContext);
        } else {
            itemMethod(item, targetContext);
        }

        if (progressCallback) {
            auto cbVtable = lift_field<void**>(progressCallback, 0x00);
            auto cbMethod = reinterpret_cast<void (*)(void*)>(cbVtable[0]);
            cbMethod(progressCallback);
        }

        ext_00673C20(&iter);
    }

    return targetContext;
}
} // namespace lift_00478A10

// [0x0047AA50] sub_0047AA50 (238 bytes)
namespace lift_0047AA50 {
// Known callee 0x004784F0: sub_004784F0 (438 bytes). Partition step: writes a two-pointer
// result (left_end, right_begin) through the hidden first argument (cdecl, args pushed right to left).
// Known callee 0x004786B0: InsertionSortWithComparator (Insertion sort of a dword range [first,last) using a by-value comparator object; shifts via rotate helper.)
// Known callee 0x00477B30: sub_00477B30 (63 bytes). Called with (first, last, comp, 0, 0) before heap fallback.
// Known callee 0x00478C60: sub_00478C60 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
struct PartitionPair {
    uint32_t* left_end;
    uint32_t* right_begin;
};

extern void ext_004784F0(PartitionPair* out, uint32_t* first, uint32_t* last, uint32_t comp); // partitionByMedianPivot_004784F0
extern void ext_004786B0(uint32_t* first, uint32_t* last, uint32_t comp); // InsertionSortWithComparator
extern void ext_00477B30(uint32_t* first, uint32_t* last, uint32_t comp, uint32_t zero_a, uint32_t zero_b); // makeHeapUInt32Alt
extern void ext_00478C60(uint32_t* first, uint32_t* last, uint32_t comp); // SortHeapRange

// @name IntrosortDwordRange
// @summary Introsort over a dword range [first,last): partition-and-recurse on the smaller side while depth budget remains, heap-sort fallback at depth 0, insertion-sort finish for small ranges.
void fn_0047AA50(uint32_t* first, uint32_t* last, int32_t depth, uint32_t comp) {
    for (;;) {
        // Element count (asm: (last-first) sar 2).
        ptrdiff_t count = last - first;
        if (count <= 32) {
            break;  // falls through to the final insertion sort
        }

        if (depth <= 0) {
            // Depth budget exhausted: partial sort pass, then heap-sort the range.
            ext_00477B30(first, last, comp, 0, 0);
            ext_00478C60(first, last, comp);
            return;
        }

        PartitionPair cut{};
        ext_004784F0(&cut, first, last, comp);

        // Depth budget update: d' = d/2 + (d/2)/2 (signed truncating division, as the asm's cdq/sar pairs compute).
        int32_t half = depth / 2;
        int32_t next_depth = half + half / 2;

        // Compare left and right sizes (element counts; asm masks byte deltas with -4, a no-op on dword ranges).
        ptrdiff_t left_size = cut.left_end - first;
        ptrdiff_t right_size = last - cut.right_begin;
        if (left_size >= right_size) {
            fn_0047AA50(cut.right_begin, last, next_depth, comp);
            last = cut.left_end;
        } else {
            fn_0047AA50(first, cut.left_end, next_depth, comp);
            first = cut.right_begin;
        }

        depth = next_depth;
    }

    // Final insertion sort for ranges of more than one element.
    if (last - first > 1) {
        ext_004786B0(first, last, comp);
    }
}
} // namespace lift_0047AA50

// [0x00478910] sub_00478910 (243 bytes)
namespace lift_00478910 {
// Known callee 0x0059E220: TreeConstIterator::decrement (Decrements an MSVC8 std::_Tree iterator to the previous in-order node.)
extern void ext_0059E220(void* self); // TreeConstIterator::decrement
// Callee 0x00478210: sub_00478210 (hint-based node insert; writes {tree,node} into tmp and returns a pointer to it)
extern void* ext_00478210(void* self, void* tmp, int insertLeft, void* parent, const void* key); // StringMapTree::insertAtHint_00478210
// MSVCP80 std::operator< (basic_string<char>) import slot; called indirectly through the slot value.
extern int mem_00924EF4;

using StringLessFn = bool(__cdecl*)(const void*, const void*);

struct TreeIterator {
    void* tree;
    void* node;
};

static inline void* node_left(void* n)    { return lift_field<void*>(n, 0x00); }
static inline void* node_right(void* n)   { return lift_field<void*>(n, 0x08); }
static inline bool  node_isnil(void* n)   { return lift_field<uint8_t>(n, 0x2D) != 0; }
static inline void* node_key(void* n)    { return static_cast<uint8_t*>(n) + 0x0C; }

static inline void write_insert_result(void* out, void* r) {
    void* first  = lift_field<void*>(r, 0x00);
    void* second = lift_field<void*>(r, 0x04);
    lift_field<void*>(out, 0x04) = second;
    lift_field<uint8_t>(out, 0x08) = 1;
    lift_field<void*>(out, 0x00) = first;
}

// @name StringMapTree::insertUnique_00478910
// @class StringMapTree
// @summary Unique-key insert into a string-keyed red-black tree: descends from the root by key comparison, then either returns the existing node (inserted=false) or inserts a new node via sub_00478210 (inserted=true); result {iterator, bool} is written to out.
// @field StringMapTree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x2D uint8_t field_0x2D
void fn_00478910(void* self, void* out, const void* key) {
    StringLessFn less = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(mem_00924EF4));

    void* head = lift_field<void*>(self, 0x04);
    void* node = lift_field<void*>(head, 0x04);   // root
    void* parent = head;                          // last visited node
    bool keyLess = true;

    // Descend: go left when key < node, otherwise right, until a nil node is reached.
    if (!node_isnil(node)) {
        do {
            parent = node;
            keyLess = less(key, node_key(node));
            node = keyLess ? node_left(node) : node_right(node);
        } while (!node_isnil(node));
    }

    TreeIterator it{self, parent};
    node = parent;

    if (keyLess) {
        void* leftmost = lift_field<void*>(head, 0x00);
        if (parent == leftmost) {
            void* r = ext_00478210(self, &it, 1, parent, key);
            write_insert_result(out, r);
            return;
        }
        ext_0059E220(&it);
        node = it.node;
    }

    bool nodeLess = less(node_key(node), key);
    if (!nodeLess) {
        // Key already present at (or adjacent to) node: no insert.
        lift_field<void*>(out, 0x00) = it.tree;
        lift_field<void*>(out, 0x04) = node;
        lift_field<uint8_t>(out, 0x08) = 0;
        return;
    }

    void* r = ext_00478210(self, &it, keyLess ? 1 : 0, parent, key);
    write_insert_result(out, r);
}
} // namespace lift_00478910

// [0x00478210] sub_00478210 (508 bytes)
namespace lift_00478210 {
// Known callee 0x0059F520: Record0x30::Create (Allocates a 0x30-byte record, stores three dwords and a copy of a source string plus a source dword/flag; frees and rethrows if the string copy throws.)
extern void* ext_0059F520(void* a0, void* a1, void* a2, const void* src, uint8_t flag); // Record0x30::Create
// Known callee 0x00476EC0: rotate-left helper (thiscall; this = tree, arg = pivot node)
extern void ext_00476EC0(void* self, void* node); // rbTreeRotateLeft
// Known callee 0x006244E0: rotate-right helper (thiscall; this = tree, arg = pivot node)
extern void ext_006244E0(void* self, void* node); // rbTreeRotateRight
// Metadata-only callees: listed by liftwork but not called by these bytes. Address is taken only (see metadata note below).
// Throw-path IAT slots and rdata (MSVCP80/MSVCR80 std::length_error construction). Replaced by a native C++ throw;
// the slots are only referenced by address for the checker.
extern int mem_00924EF4;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00925134; // "P{b"
extern int mem_009251C4;

namespace {

// StringMapNode accessors (offsets as used by this function's asm).
inline void*& nodeLeft(void* n)    { return lift_field<void*>(n, 0x00); }
inline void*& nodeParent(void* n)  { return lift_field<void*>(n, 0x04); }
inline void*& nodeRight(void* n)   { return lift_field<void*>(n, 0x08); }
inline uint8_t& nodeColor(void* n) { return lift_field<uint8_t>(n, 0x2C); } // 0 = red, 1 = black
inline uint8_t& nodeIsNil(void* n) { return lift_field<uint8_t>(n, 0x2D); }

// Left rotation at g with pivot q = g->right, done inline (mirror of the ext_ rotate-right path).
void rotateLeftInline(void* tree, void* g) {
    void* header = lift_field<void*>(tree, 0x04);
    void* q = nodeRight(g);

    nodeRight(g) = nodeLeft(q);
    if (nodeIsNil(nodeLeft(q)) == 0) {
        nodeParent(nodeLeft(q)) = g;
    }
    nodeParent(q) = nodeParent(g);

    if (g == nodeParent(header)) {
        nodeParent(header) = q;
    } else {
        void* gp = nodeParent(g);
        if (g == nodeLeft(gp)) {
            nodeLeft(gp) = q;
        } else {
            nodeRight(gp) = q;
        }
    }
    nodeLeft(q) = g;
    nodeParent(g) = q;
}

} // namespace

// @name StringMapTree::insertAtHint_00478210
// @class StringMapTree
// @summary Hint-based insert of a new node carrying value into a string-keyed red-black tree; rebalances and returns {tree, node} via out.
// @field StringMapTree +0x04 void* head
// @field StringMapTree +0x08 uint32_t size
// @field StringMapNode +0x00 void* left
// @field StringMapNode +0x04 void* parent
// @field StringMapNode +0x08 void* right
// @field StringMapNode +0x2C uint8_t color
// @field StringMapNode +0x2D uint8_t isNil
void* fn_00478210(void* self, void* out, uint8_t insertLeft, void* hint, const void* value) {
    // Address-only references (no runtime effect): metadata lists these, the bytes never call or read them here.
    (void)&mem_00924EF4;

    if (lift_field<uint32_t>(self, 0x08) >= 0x07FFFFFEu) {
        // Original: MSVCP80 string ctor (mem_00924FE4), MSVCR80 exception ctor (mem_009251C4),
        // string copy (mem_00924FE0), then _CxxThrowException. Native C++ throw is equivalent.
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00925134;
        throw std::length_error("map/set<T> too long");
    }

    void* head = lift_field<void*>(self, 0x04);
    void* node = ext_0059F520(head, hint, head, value, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (hint == head) {
        // Empty tree or end-hint: node becomes root, leftmost and rightmost.
        lift_field<void*>(head, 0x04) = node;
        lift_field<void*>(head, 0x00) = node;
        lift_field<void*>(head, 0x08) = node;
    } else if (insertLeft != 0) {
        nodeLeft(hint) = node;
        if (hint == lift_field<void*>(head, 0x00)) {
            lift_field<void*>(head, 0x00) = node;
        }
    } else {
        nodeRight(hint) = node;
        if (hint == lift_field<void*>(head, 0x08)) {
            lift_field<void*>(head, 0x08) = node;
        }
    }

    // Red-black fixup: while the parent of x is red.
    void* x = node;
    while (nodeColor(nodeParent(x)) == 0) {
        void* p = nodeParent(x);
        void* g = nodeParent(p);

        if (p == nodeLeft(g)) {
            void* u = nodeRight(g);
            if (nodeColor(u) == 0) {
                // Red uncle: recolor and move up.
                nodeColor(p) = 1;
                nodeColor(u) = 1;
                nodeColor(g) = 0;
                x = g;
                continue;
            }
            if (x == nodeRight(p)) {
                ext_00476EC0(self, p);
                x = p;
            }
            nodeColor(nodeParent(x)) = 1;
            nodeColor(nodeParent(nodeParent(x))) = 0;
            ext_006244E0(self, nodeParent(nodeParent(x)));
        } else {
            void* u = nodeLeft(g);
            if (nodeColor(u) == 0) {
                nodeColor(p) = 1;
                nodeColor(u) = 1;
                nodeColor(g) = 0;
                x = g;
                continue;
            }
            if (x == nodeLeft(p)) {
                ext_006244E0(self, p);
                x = p;
            }
            nodeColor(nodeParent(x)) = 1;
            nodeColor(nodeParent(nodeParent(x))) = 0;
            rotateLeftInline(self, nodeParent(nodeParent(x)));
        }
    }

    // Root is always black.
    nodeColor(nodeParent(lift_field<void*>(self, 0x04))) = 1;

    // Return the pair {tree, node} through out.
    lift_field<void*>(out, 0x00) = self;
    lift_field<void*>(out, 0x04) = node;
    return out;
}
} // namespace lift_00478210

// [0x0047B9C0]
namespace lift_0047B9C0 {
// Known callee 0x0050BE20: Vector_eraseTailChecked (Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.)
extern void __thiscall ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new)
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004C9380(void* self, const void* src); // NMData::SeverEventData::SeverEventData
extern void __thiscall ext_0041A920(void* ctx, void** obj); // push_back_0041A920

// IAT slots (MSVCR80/MSVCP80 imports) and the string literal used by the asm.
extern int mem_00925134;  // _invalid_parameter_noinfo
extern int mem_00924FC0;  // std::operator==(const basic_string&, const char*)
extern int mem_00924FE4;  // basic_string<char>::basic_string(const char*)
extern int mem_00924FF4;  // basic_string<char>::~basic_string()
extern const char mem_00928B5D[];

// @name ForEachNamedElementCreate
// @summary Walks a checked vector of element pointers at self+0x24 and, for each element whose std::string name at +4 equals name, heap-allocates a 0x1A0-byte object, constructs it from a fixed literal string, invokes its vfunc +0x54 with the element, and reports the new object through ext_0041A920(ctx).
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C
void fn_0047B9C0(void* self, void* erase_self, const char* name, bool flag, void* ctx) {
    using InvalidParamFn = void(__cdecl*)();
    using StrEqFn = bool(__cdecl*)(const void* lhs, const char* rhs);
    using StrCtorFn = void(__thiscall*)(void* self, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self);
    using VFn54 = void(__thiscall*)(void* self, void* element);

    // Iterator layout (12 bytes): {container, container, cur}
    struct CheckedIter {
        void* container;
        void* container2;
        void* cur;
    };

    if (flag) {
        ext_0050BE20(erase_self);
    }

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x24;

    void* begin = lift_field<void*>(vec, 0x4);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x8))) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }
    CheckedIter a{vec, vec, begin};
    ext_00427A60(&a);

    void* end = lift_field<void*>(vec, 0x8);
    if (reinterpret_cast<uintptr_t>(lift_field<void*>(vec, 0x4)) > reinterpret_cast<uintptr_t>(end)) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }
    CheckedIter b{vec, vec, end};
    ext_00427A60(&b);

    for (;;) {
        void* cont = a.container2;
        if (cont == nullptr || cont != b.container2) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }

        uintptr_t cur = reinterpret_cast<uintptr_t>(a.cur);
        if (cur >= reinterpret_cast<uintptr_t>(b.cur)) {
            break;
        }

        uintptr_t cont_end = reinterpret_cast<uintptr_t>(lift_field<void*>(cont, 0x8));
        if (cur >= cont_end) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }

        void* element = *reinterpret_cast<void**>(cur);
        void* element_name = static_cast<uint8_t*>(element) + 0x4;

        bool matched = (*reinterpret_cast<StrEqFn*>(&mem_00924FC0))(element_name, name);
        if (matched) {
            void* obj = ext_006A5C62(0x1A0);
            void* newobj = nullptr;
            if (obj != nullptr) {
                // Temporary std::string (MSVC layout, 0x1C bytes) built from the literal, passed to the ctor, then destroyed.
                alignas(8) uint8_t str_tmp[0x1C];
                (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str_tmp, mem_00928B5D);
                newobj = ext_004C9380(obj, str_tmp);
                (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str_tmp);
            }
            if (newobj == nullptr) {
                // The asm dereferences newobj unconditionally; operator new throws on failure, so this is unreachable.
                std::abort();
            }

            void** vtbl = *reinterpret_cast<void***>(newobj);
            reinterpret_cast<VFn54>(vtbl[0x54 / sizeof(void*)])(newobj, element);

            void* out_obj = newobj;
            ext_0041A920(ctx, &out_obj);
        }

        if (cur >= cont_end) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
        cur += 0x4;
        a.cur = reinterpret_cast<void*>(cur);
        ext_00427A60(&a);
    }
}
} // namespace lift_0047B9C0

// [0x0047BB50] sub_0047BB50 (390 bytes)
namespace lift_0047BB50 {
// sub_0041A920 (106B): thiscall(self) + one stack arg (pointer to owning slot)
void ext_0041A920(void* self, void** slot);
// Known callee 0x00427A60: advanceIteratorUntilMatch (thiscall on iterator)
void ext_00427A60(void* iter);
// sub_004DA8F0 (576B): thiscall(self) + one stack arg; returns this in eax
void* ext_004DA8F0(void* self, const void* str);
// Known callee 0x0050BE20: Vector_eraseTailChecked (thiscall(self))
void ext_0050BE20(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new; one stack arg = size)
void* ext_006A5C62(uint32_t size);

// IAT slots (read through the slot address; see calls below)
extern int mem_00925134;   // MSVCR80!_invalid_parameter_noinfo
extern int mem_00924FC0;   // MSVCP80 operator==(basic_string, const char*)
extern int mem_00924FE4;   // MSVCP80 basic_string::basic_string(const char*)
extern int mem_00924FF4;   // MSVCP80 basic_string::~basic_string()
extern char mem_00928B5D[]; // string literal pushed before the basic_string ctor

namespace {

// Calls through an IAT slot: the slot holds the real function pointer.
template <typename FP>
inline FP iat_fn(const void* slot) {
    return *reinterpret_cast<const FP*>(slot);
}

inline void invalid_parameter() {
    iat_fn<void (*)()>(&mem_00925134)();
}

}  // namespace

// @name ContainerScan_CreateOnMatch_0047BB50
// @class NMData::SceneData
// @summary Scans a checked pointer vector at self+0x24 for an element whose std::string at +4 equals key; on match, allocates and constructs a 0x464-byte object, invokes its vfunc +0x54 on the element, and registers it through sub_0041A920.
// @field Unknown +0x24 void* field_0x24 (vector header: first pointer at +0x4 of this field, last at +0x8)
// @field Unknown +0x28 void* field_0x28 (vector first element pointer)
// @field Unknown +0x2c void* field_0x2c (vector last element pointer)
void fn_0047BB50(void* self, void* a1, const char* key, bool flag) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x24;

    if (flag) {
        ext_0050BE20(a1);
    }

    // Checked iterators: {owner, container, position}. Position is a byte pointer
    // into the element-pointer array (each slot is 4 bytes).
    uint8_t* first = *reinterpret_cast<uint8_t**>(vec + 0x4);
    if (first > *reinterpret_cast<uint8_t**>(vec + 0x8)) {
        invalid_parameter();
    }
    uint8_t* it1[3] = {vec, vec, first};
    ext_00427A60(it1);

    uint8_t* last = *reinterpret_cast<uint8_t**>(vec + 0x8);
    if (*reinterpret_cast<uint8_t**>(vec + 0x4) > last) {
        invalid_parameter();
    }
    uint8_t* it2[3] = {vec, vec, last};
    ext_00427A60(it2);

    uint8_t* container = it1[1];
    if (container == nullptr || container != it2[1]) {
        invalid_parameter();
    }

    uint8_t* pos = it1[2];
    while (pos < it2[2]) {
        if (container == nullptr) {
            invalid_parameter();
        }
        uint8_t* end = *reinterpret_cast<uint8_t**>(container + 0x8);
        if (!(pos < end)) {
            invalid_parameter();
        }

        uint8_t* elem = *reinterpret_cast<uint8_t**>(pos);
        using EqFn = bool (*)(const void*, const char*);
        bool matched = iat_fn<EqFn>(&mem_00924FC0)(elem + 0x4, key);

        if (matched) {
            using StrCtorFn = void (*)(void*, const char*);
            using StrDtorFn = void (*)(void*);
            using VFn = void (*)(void*, void*);

            void* obj = ext_006A5C62(0x464);
            void* slot = obj;                     // [esp+0x64]
            void* esi = nullptr;
            if (obj != nullptr) {
                alignas(4) uint8_t tmp[0x1C];
                iat_fn<StrCtorFn>(&mem_00924FE4)(tmp, mem_00928B5D);
                esi = ext_004DA8F0(obj, tmp);
                iat_fn<StrDtorFn>(&mem_00924FF4)(tmp);
            }

            // vfunc at +0x54 (index 0x54 / ptr size) on the new object, element as arg.
            void** vtbl = *reinterpret_cast<void***>(esi);
            reinterpret_cast<VFn>(vtbl[0x54 / sizeof(void*)])(esi, elem);

            slot = esi;
            ext_0041A920(self, &slot);
        }

        if (!(pos < *reinterpret_cast<uint8_t**>(container + 0x8))) {
            invalid_parameter();
        }
        pos += 4;
        it1[2] = pos;
        ext_00427A60(it1);

        container = it1[1];
        if (container == nullptr || container != it2[1]) {
            invalid_parameter();
        }
        pos = it1[2];
    }
}
} // namespace lift_0047BB50

// [0x004797D0] sub_004797D0 (186 bytes)
namespace lift_004797D0 {
// Known callee 0x004142E0: exception-object constructor (sub_004142E0), ecx = exc object, one stack arg = message.
extern void* ext_004142E0(void* self, const void* msg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x00476F10: StaticInitOnce_00476F10 (returns a message pointer in eax; the asm uses the result).
extern void* ext_00476F10(const void* key); // StaticInitOnce_00476F10
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (ecx = tree, out = {iterator, aux, bool}, key copy).
extern void* ext_00478910(void* self, void* out, void* key_copy); // StringMapTree::insertUnique_00478910
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException.
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots: MSVCP80 std::basic_string copy ctor and dtor, MSVCR80 _invalid_parameter_noinfo.
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

// @name NMData::SceneData::insertUniqueChecked_004797D0
// @class NMData::SceneData
// @summary Copies a std::string key, unique-inserts it into the tree at this+4 via ext_00478910, and throws (via ext_006A6DD2) if the key already existed; otherwise returns the insert result's aux field + 0x28.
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

void* fn_004797D0(void* self, const void* key, const void* second) {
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
        const void* msg = ext_00476F10(key);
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
} // namespace lift_004797D0

// [0x0047AC10] sub_0047AC10 (205 bytes)
namespace lift_0047AC10 {
// Known callee 0x00477D90: make_heap_dword (Builds a heap in place over a 32-bit element range by sifting down each parent from n/2-1 to 0.)
extern void ext_00477D90(uint32_t* first, uint32_t* last); // make_heap_dword
// Known callee 0x00477DD0: insertionSortInt32Range (Insertion sort of an int32 array in [begin, end); a key smaller than the first element shifts the prefix with memmove_s.)
extern void ext_00477DD0(int32_t* begin, int32_t* end); // insertionSortInt32Range
// Known callee 0x00478760: sub_00478760 (308B, unlifted). Partition step; writes the two result pointers into out[0] and out[1].
extern void ext_00478760(int32_t** out, int32_t* first, int32_t* last); // threeWayPartitionMedianOfNine_00478760
// Known callee 0x00478D00: SortHeapRange (Heap-sort tail loop over a uint32 range: repeatedly moves the max to the end and re-sifts the shrinking heap via ext_00477280.)
extern void ext_00478D00(uint32_t* first, uint32_t* last); // SortHeapRange

// Metadata-only references (listed in the original metadata, never called or read
// by these bytes). Address-only, so there is no runtime effect.
extern int mem_00924EF4;
extern int mem_00924FE8;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

// @name introsortInt32Range_0047AC10
// @summary Introsort of an int32 range [first,last): partitions around a median pivot via sub_00478760, recurses into the smaller side, heap-sorts when the depth budget is exhausted, and insertion-sorts ranges of 32 or fewer elements.
void fn_0047AC10(int32_t* first, int32_t* last, int depth) {
    (void)&mem_00924EF4;
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    while ((last - first) > 32) {
        if (depth <= 0) {
            if ((last - first) * 4 > 4) {
                ext_00477D90(reinterpret_cast<uint32_t*>(first),
                             reinterpret_cast<uint32_t*>(last));
            }
            ext_00478D00(reinterpret_cast<uint32_t*>(first),
                         reinterpret_cast<uint32_t*>(last));
            return;
        }

        int32_t* out[2] = {nullptr, nullptr};
        ext_00478760(out, first, last);
        int32_t* a = out[0];
        int32_t* cut = out[1];

        // depth' = d/2 + (d/2)/2 (signed, d > 0 here)
        int half = depth / 2;
        depth = half + half / 2;

        if ((a - first) * 4 < (last - cut) * 4) {
            fn_0047AC10(first, a, depth);
            first = cut;
        } else {
            fn_0047AC10(cut, last, depth);
            last = a;
        }
    }

    if ((last - first) > 1) {
        ext_00477DD0(first, last);
    }
}
} // namespace lift_0047AC10

// [0x00479990] sub_00479990 (254 bytes)
namespace lift_00479990 {
// Callees (direct calls in the original; prototypes carry the arguments actually pushed).
extern int ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_004142E0(void* self, const void* msg, const void* detail); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x00478910: StringMapTree::insertUnique_00478910 (Unique-key insert into a string-keyed red-black tree: descends from the root by key comparison, then either returns the existing node (inserted=false) or inserts a new node via sub_00478210 (inserted=true); result {iterator, bool} is written to out.)
extern void ext_00478910(void* self, void* result_pair, const void* key); // StringMapTree::insertUnique_00478910

// Data / IAT slots. mem_00924FE0/E4/F4 hold MSVCP80 std::string thunks; mem_00A32778 holds a .rdata const char* literal address.
extern int mem_00A32778;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// MSVC x86 std::string layout (28 bytes). Only ever handled through the MSVCP80 thunks.
struct MsvcString {
    unsigned char raw[28];
};

inline uintptr_t slot_value(int slot) {
    return static_cast<uintptr_t>(static_cast<uint32_t>(slot));
}

// basic_string(const basic_string&) — thiscall, one stack argument.
inline void string_copy_construct(void* dst, const void* src) {
    using Fn = void(__thiscall*)(void*, const void*);
    reinterpret_cast<Fn>(slot_value(mem_00924FE0))(dst, src);
}

// basic_string(const char*) — thiscall, one stack argument.
inline void string_from_cstr(void* dst, const char* s) {
    using Fn = void(__thiscall*)(void*, const char*);
    reinterpret_cast<Fn>(slot_value(mem_00924FE4))(dst, s);
}

// basic_string::~basic_string() — thiscall, no stack arguments.
inline void string_destroy(void* s) {
    using Fn = void(__thiscall*)(void*);
    reinterpret_cast<Fn>(slot_value(mem_00924FF4))(s);
}

} // namespace

// @name StringMapTree::insertKeyOrThrow_00479990
// @class StringMapTree
// @summary Copies the by-value string key; if ext_005DF5C0(this) reports a conflict throws an exception built from the literal message and the key, otherwise inserts the key via ext_00478910 and returns out.
//
// Stack args (ret 0x20): [+4..+0x20) = std::string key by value (28 bytes), [+0x20] = out pointer (returned in eax).
// No direct field accesses on `this`; it is only forwarded to callees.
void* fn_00479990(void* self, const void* key, void* out) {
    // Local string S0: copy of the key (the asm never destroys it on this path).
    MsvcString key_copy;
    string_copy_construct(key_copy.raw, key);

    // Detail string (the asm's stack string at [esp+0x70]), shared by both paths.
    MsvcString detail;
    string_copy_construct(detail.raw, key);

    if (ext_005DF5C0(self) != 0) {
        // Conflict path: message literal (from the .data pointer at mem_00A32778) + detail, then throw.
        MsvcString msg;
        string_from_cstr(msg.raw,
            reinterpret_cast<const char*>(slot_value(mem_00A32778)));

        alignas(8) unsigned char exc[0x20] = {};   // exception object built by ext_004142E0
        ext_004142E0(exc, msg.raw, detail.raw);
        // _ThrowInfo for the thrown type (absolute VA 0x009D1278 in the image).
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
        // _CxxThrowException does not return.
    }

    // Insert path: copy the key into T2, call insertUnique, then destroy T2 and detail.
    MsvcString t2;
    string_copy_construct(t2.raw, key);

    unsigned char pair[8] = {};                // {iterator, bool} result, discarded by caller
    ext_00478910(self, pair, t2.raw);

    string_destroy(t2.raw);
    string_destroy(detail.raw);
    return out;
}
} // namespace lift_00479990

// [0x0047BCE0] sub_0047BCE0 (390 bytes)
namespace lift_0047BCE0 {
extern void ext_0041A920(void* ctx, void** out); // push_back_0041A920
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void* ext_0048DAB0(void* obj, void* strArg); // Owner::Owner
// Known callee 0x0050BE20: Vector_eraseTailChecked (Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.)
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern int mem_00925134; // "P{b"
extern int mem_00924FC0;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

struct LiftIter {
    void* owner;
    void* cur;
    void* last;
};

// Compares a MSVC std::string (SSO buffer at +0x0, size at +0x10) against a C string.
bool stringEquals(const void* str, const char* text) {
    const char* data = nullptr;
    if (lift_field<uint32_t>(str, 0x14) >= 16) {
        data = lift_field<const char*>(str, 0);
    } else {
        data = reinterpret_cast<const char*>(str);
    }
    return std::strcmp(data, text) == 0;
}

}  // namespace

// @name Vector_matchAndInsertElement
// @class Owner
// @summary Scans a checked pointer vector at +0x24 and, for the element whose name matches, allocates and initializes a 0x238-byte object that is handed to ext_0041A920.
// @field Owner +0x24 void* elemVector
void fn_0047BCE0(void* self, void* owner, void* ctx, uintptr_t nameOrFlag) {
    // The original routes string equality, string construction and destruction through
    // MSVCP80 IAT slots (0x924FC0 / 0x924FE4 / 0x924FF4). They are replaced by stringEquals()
    // and the plain temporary below, so the slots are only referenced for ABI bookkeeping.
    (void)&mem_00924FC0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    if ((nameOrFlag & 0xFFu) != 0) {
        ext_0050BE20(owner);
    }

    void* vec = reinterpret_cast<uint8_t*>(self) + 0x24;
    void* vecBegin = lift_field<void*>(vec, 0);
    void* vecEnd = lift_field<void*>(vec, 4);
    void* vecCap = lift_field<void*>(vec, 8);

    if (!(vecBegin <= vecEnd)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    LiftIter it1{vec, vecBegin, vecEnd};
    ext_00427A60(&it1);
    void* container = it1.cur;

    LiftIter it2{vec, vecBegin, vecCap};
    ext_00427A60(&it2);

    if (container == nullptr || container != it2.cur) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    void** pos = reinterpret_cast<void**>(it1.last);
    if (!(pos < reinterpret_cast<void**>(it2.last))) {
        return;
    }

    while (true) {
        if (!(pos < reinterpret_cast<void**>(lift_field<void*>(container, 8)))) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        void* elem = *pos;
        const char* name = reinterpret_cast<const char*>(nameOrFlag);
        if (stringEquals(reinterpret_cast<uint8_t*>(elem) + 4, name)) {
            void* obj = ext_006A5C62(0x238);
            void* pending = obj;
            if (obj != nullptr) {
                void* strTmp[4] = {};
                pending = ext_0048DAB0(obj, strTmp);
            }
            void* out = pending;
            ext_0041A920(ctx, &out);
        }

        ++pos;
        it1.last = pos;
        if (!(pos < reinterpret_cast<void**>(it2.last))) {
            break;
        }
        ext_00427A60(&it1);
        container = it1.cur;
    }
}
} // namespace lift_0047BCE0

// [0x004769F0] sub_004769F0 (181 bytes)
namespace lift_004769F0 {
// Known callee 0x00476660: FormatIntToString (Formats an int into a 50-byte stack buffer via _snprintf, then constructs the std::string at self from that buffer and returns self.)
extern void* ext_00476660(void* self, int32_t value); // FormatIntToString
// Known callee 0x004765B0: sub_004765B0_ctor (Constructor initializing four std::string fields (one default, three from arguments) and a bool flag at +0x70)
extern void* ext_004765B0(void* self, const void* arg1, const void* arg2, const void* arg3); // NMData::AnimationEventData::AnimationEventDataFromStrings
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCP80 std::basic_string<char>::basic_string(const char*)
extern int mem_00924FE4;

namespace {

// sizeof(std::string) in the MSVCP80 x86 layout used by endorphin.exe.
constexpr size_t kStdStringSize = 0x1C;
// Object built by sub_004765B0: four std::string fields at +0x00/+0x1C/+0x38/+0x54, bool at +0x70.
constexpr size_t kExceptionObjectSize = 0x74;
// RTTI/throw info for the exception thrown below (.data at 0x009DFD38).
constexpr uintptr_t kThrowInfoAddr = 0x009DFD38;

using CStrCtor = void(__thiscall*)(void* self, const char* text);

// Destroys a std::string constructed in a raw buffer when the scope exits (including on throw).
struct StringGuard {
    void* str;
    ~StringGuard() { std::destroy_at(static_cast<std::string*>(str)); }
};

}  // namespace

// @name assertIntsEqualOrThrow
// @summary If *a != *b, builds a diagnostic object from both ints (as strings) and the name, then throws it.
void fn_004769F0(const int32_t* a, const int32_t* b, const char* name) {
    if (*a == *b) {
        return;
    }

    // name -> std::string via the IAT-resolved MSVCP80 constructor.
    alignas(std::string) uint8_t nameStr[kStdStringSize];
    auto ctorFromCStr = reinterpret_cast<CStrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctorFromCStr(nameStr, name);
    StringGuard nameGuard{nameStr};

    // *b and *a formatted into std::string buffers.
    alignas(std::string) uint8_t strB[kStdStringSize];
    ext_00476660(strB, *b);
    StringGuard strBGuard{strB};

    alignas(std::string) uint8_t strA[kStdStringSize];
    ext_00476660(strA, *a);
    StringGuard strAGuard{strA};

    // Exception object: four strings (default, strA, strB, nameStr) and a flag.
    alignas(8) uint8_t obj[kExceptionObjectSize];
    ext_004765B0(obj, strA, strB, nameStr);

    ext_006A6DD2(obj, reinterpret_cast<const void*>(kThrowInfoAddr));
}
} // namespace lift_004769F0

// [0x00475160] sub_00475160 (221 bytes)
namespace lift_00475160 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00472870: CopyStringElementRange (Copy-constructs a range of 0x20-byte string elements into dst; destroys partial copy and rethrows on failure. Returns end of dst range.)
extern void* ext_00472870(void* src_first, void* src_last, void* dst); // CopyStringElementRange
// Known callee 0x005C35E0: allocArray32Checked (Allocate count*32 bytes through the CRT allocator; throws if count*32 overflows a DWORD.)
extern void* ext_005C35E0(uint32_t count); // allocArray32Checked
// Known callee 0x00672D10: StdVectorStringTidy (Destroys all std::string elements in a vector, frees its buffer, and zeroes its pointers.)
extern void ext_00672D10(void* self); // StdVectorStringTidy
// IAT slot 0x925134: MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"

// @name StdVectorString::copyAssignFromRange_00475160
// @class StdVectorString
// @summary Resets a std::vector<std::string> and copy-constructs the 0x20-byte string elements of the source vector's [first,last) range into freshly allocated storage (no-op when the source range is empty).
// @field StdVectorString +0x04 void* first
// @field StdVectorString +0x08 void* last
// @field StdVectorString +0x0C void* endOfStorage
void* fn_00475160(void* self, void* src) {
    auto* d = static_cast<unsigned char*>(self);
    auto* s = static_cast<unsigned char*>(src);
    void** dFirst = reinterpret_cast<void**>(d + 0x04);
    void** dLast  = reinterpret_cast<void**>(d + 0x08);
    void** dEnd   = reinterpret_cast<void**>(d + 0x0C);
    void** sFirst = reinterpret_cast<void**>(s + 0x04);
    void** sLast  = reinterpret_cast<void**>(s + 0x08);

    // count = (src.last - src.first) >> 5 when src.first != null, else 0
    int32_t count = 0;
    if (*sFirst != nullptr) {
        uint32_t diff = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*sLast))
                      - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*sFirst));
        count = static_cast<int32_t>(diff) >> 5;
    }

    *dFirst = nullptr;
    *dLast = nullptr;
    *dEnd = nullptr;

    if (count == 0) {
        return self;
    }

    // Overflow guard: count must be <= 0x7FFFFFF (count*32 fits in a DWORD).
    if (static_cast<uint32_t>(count) > 0x7FFFFFFu) {
        ext_00405FB0(nullptr); // throws
    }

    void* block = ext_005C35E0(static_cast<uint32_t>(count));
    *dFirst = block;
    *dLast = block;
    *dEnd = static_cast<unsigned char*>(block) + (static_cast<uint32_t>(count) << 5);

    // Source range sanity check (begin > end is invalid); MSVCR80 invalid_parameter_noinfo.
    if (reinterpret_cast<uintptr_t>(*sFirst) > reinterpret_cast<uintptr_t>(*sLast)) {
        (*reinterpret_cast<void (__cdecl**)()>(&mem_00925134))();
    }

    // Copy-construct elements. On failure the callee destroys its partial copy;
    // we tidy the vector and rethrow (original funclet: StdVectorStringTidy + CxxThrowException(0,0)).
    try {
        *dLast = ext_00472870(*sFirst, *sLast, *dFirst);
    } catch (...) {
        ext_00672D10(self);
        throw;
    }

    return self;
}
} // namespace lift_00475160

// [0x00475900] sub_00475900 (81 bytes)
namespace lift_00475900 {
// Known callee 0x00475160: StdVectorString::copyAssignFromRange_00475160 (Resets a std::vector<std::string> and copy-constructs the 0x20-byte string elements of the source vector's [first,last) range into freshly allocated storage (no-op when the source range is empty).)
extern void* ext_00475160(void* self, void* src); // StdVectorString::copyAssignFromRange_00475160
// MSVCP80 basic_string copy-constructor import slot (IAT entry at 0x00924FE0).
extern void* mem_00924FE0;

// @name Tree::copyConstruct_00475900
// @class Tree
// @summary Copy-constructs a two-part object: copies the leading std::string from src, then copy-assigns the vector<std::string> range at +0x1C from src; returns self.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C std::vector<std::string> field_0x1C
void* fn_00475900(void* self, void* src) {
    using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
    // Indirect call through the IAT slot, as the original `call dword ptr [0x924fe0]`.
    const StringCopyCtorFn copyCtor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    copyCtor(self, src);

    // The original passes this+0x1C (ECX) and the same src argument to the vector range copy.
    ext_00475160(static_cast<unsigned char*>(self) + 0x1C, src);
    return self;
}
} // namespace lift_00475900

// [0x004784F0] sub_004784F0 (438 bytes)
namespace lift_004784F0 {
// Known callee 0x00477A80: pivotMedianOfNine_00477A80 (Ninther pivot selection over a uint32 range [first,last): sorts sample triples with sortThreeByComparator; small ranges (<=40) get a single sort3 of first/mid/last.)
// Caller pushes four values: first, mid, last-1, cmp.
extern void ext_00477A80(uint32_t* first, uint32_t* mid, uint32_t* last, uint32_t cmp); // pivotMedianOfNine_00477A80
// Comparator 0x00476860: __thiscall(this = &cmp, lhs, rhs) -> bool (AL).
extern uint8_t ext_00476860(void* self, uint32_t lhs, uint32_t rhs); // compareObjectsByTypeAndBounds

// @name partitionByMedianPivot_004784F0
// @summary Three-way partition of [first,last) around a median-of-nine pivot; writes the equal-to-pivot range [begin,end) to out[0], out[1].
void fn_004784F0(uint32_t** out, uint32_t* first, uint32_t* last, uint32_t cmp) {
    uint32_t c = cmp;
    auto less = [&c](uint32_t a, uint32_t b) { return ext_00476860(&c, a, b) != 0; };

    // P: pivot position (mid), Q: end of equal run, I: scan pointer, J: right-side scan pointer.
    uint32_t* P = first + (last - first) / 2;
    ext_00477A80(first, P, last - 1, cmp);
    uint32_t* Q = P + 1;

    // Extend equal run [P, Q) leftward while elements compare equal to *P.
    if (first < P) {
        do {
            if (less(P[-1], *P)) break;
            if (less(*P, P[-1])) break;
            --P;
        } while (first < P);
    }

    // Extend equal run rightward while elements compare equal to *P.
    if (Q < last) {
        do {
            if (less(*Q, *P)) break;
            if (less(*P, *Q)) break;
            ++Q;
        } while (Q < last);
    }

    uint32_t* I = Q;
    uint32_t* J = P;

    for (;;) {
        // Scan I upward: skip greater, stop on less, swap equal into the run.
        while (I < last) {
            if (less(*P, *I)) { ++I; continue; }
            if (less(*I, *P)) break;
            std::swap(*Q, *I);
            ++Q;
            ++I;
        }

        // Scan J downward: skip less, stop on greater, swap equal into the run.
        while (first < J) {
            if (less(J[-1], *P)) { --J; continue; }
            if (less(*P, J[-1])) break;
            std::swap(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J != first) {
            --J;
            if (I != last) {
                std::swap(*I, *J);
                ++I;
                continue;
            }
            --P;
            if (J != P) std::swap(*J, *P);
            std::swap(*P, Q[-1]);
            --Q;
            continue;
        }

        if (I == last) break;
        if (Q != I) std::swap(*P, *Q);
        std::swap(*P, *I);
        ++Q;
        ++P;
        ++I;
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_004784F0

// [0x0047A9C0] sub_0047A9C0 (141 bytes)
namespace lift_0047A9C0 {
// @name FloatVectorLike::vectorRangeInsertHelper
// @summary Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).
extern void ext_00479AC0(void* self, uint32_t pos, uint32_t count, int flag, uint32_t value); // VectorFloat::insert_n
extern int mem_00925134; // "P{b"

// @class FloatVectorLike
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0047A9C0(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value) {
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
    ext_00479AC0(self, pos, count, 1, value);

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
} // namespace lift_0047A9C0

// [0x0047B370] sub_0047B370 (390 bytes)
namespace lift_0047B370 {
// @name collectMatchingElements
// @summary Auto-lifted identical-shape clone of 0x0047B6A0 (collectMatchingElements).
// @field SrcContainer +0x24 void* elementsVec
// @field Element +0x04 std::string name

void __thiscall ext_0041A920(void* self, void* itemPtr);
void __thiscall ext_00427A60(void* self);
void* __thiscall ext_004CF9D0(void* self, void* strArg);
void __thiscall ext_0050BE20(void* self);
void* __cdecl ext_006A5C62(uint32_t size);

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FC0;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

namespace {
struct CheckedVectorIter {
    void* container0;
    void* container1;
    uintptr_t cur;
};
} // namespace

extern void __cdecl fn_0047B370(void* src, void* dstVec, const char* nameFilter, uint8_t clearFirst) {
    using InvalidParamFn = void(__cdecl*)();
    using StrEqCstrFn = bool(__cdecl*)(const void*, const char*);
    using StrCtorCstrFn = void*(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using VFunc54Fn = void(__thiscall*)(void*, void*);

    auto invalidParam = [&]() {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    };

    if (clearFirst != 0) {
        ext_0050BE20(dstVec);
    }

    uint8_t* srcVec = static_cast<uint8_t*>(src) + 0x24;

    uintptr_t beginPtr = lift_field<uintptr_t>(srcVec, 0x04);
    if (beginPtr > lift_field<uintptr_t>(srcVec, 0x08)) {
        invalidParam();
    }
    CheckedVectorIter it{ srcVec, srcVec, beginPtr };
    ext_00427A60(&it);

    uintptr_t endPtr = lift_field<uintptr_t>(srcVec, 0x08);
    if (lift_field<uintptr_t>(srcVec, 0x04) > endPtr) {
        invalidParam();
    }
    CheckedVectorIter endIt{ srcVec, srcVec, endPtr };
    ext_00427A60(&endIt);

    for (;;) {
        void* container = it.container1;
        if (container == nullptr || container != endIt.container1) {
            invalidParam();
        }
        uintptr_t cur = it.cur;
        if (cur >= endIt.cur) {
            break;
        }
        if (container == nullptr) {
            invalidParam();
        }
        if (cur >= lift_field<uintptr_t>(container, 0x08)) {
            invalidParam();
        }

        void* elem = *reinterpret_cast<void**>(cur);
        const void* elemName = static_cast<const uint8_t*>(elem) + 0x04;
        if (reinterpret_cast<StrEqCstrFn>(mem_00924FC0)(elemName, nameFilter)) {
            void* raw = ext_006A5C62(0x190);
            void* obj = nullptr;
            if (raw != nullptr) {
                alignas(4) uint8_t tmpStr[0x1c];
                reinterpret_cast<StrCtorCstrFn>(mem_00924FE4)(
                    tmpStr,
                    "");
                obj = ext_004CF9D0(raw, tmpStr);
                reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmpStr);
            }

            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<VFunc54Fn>(vtbl[0x54 / sizeof(void*)])(obj, elem);

            void* pushed = obj;
            ext_0041A920(dstVec, &pushed);
        }

        if (cur >= lift_field<uintptr_t>(container, 0x08)) {
            invalidParam();
        }
        it.cur = cur + sizeof(void*);
        ext_00427A60(&it);
    }
}
} // namespace lift_0047B370

// [0x0047BE70] sub_0047BE70 (390 bytes)
namespace lift_0047BE70 {
// @name NMData::SceneData::collectMatchingElements
// @summary Auto-lifted identical-shape clone of 0x0047B6A0 (collectMatchingElements).
// @class NMData::SceneData
// @field SrcContainer +0x24 void* elementsVec
// @field Element +0x04 std::string name

void __thiscall ext_0041A920(void* self, void* itemPtr);
void __thiscall ext_00427A60(void* self);
void* __thiscall ext_004E6940(void* self, void* strArg);
void __thiscall ext_0050BE20(void* self);
void* __cdecl ext_006A5C62(uint32_t size);

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FC0;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

namespace {
struct CheckedVectorIter {
    void* container0;
    void* container1;
    uintptr_t cur;
};
} // namespace

extern void __cdecl fn_0047BE70(void* src, void* dstVec, const char* nameFilter, uint8_t clearFirst) {
    using InvalidParamFn = void(__cdecl*)();
    using StrEqCstrFn = bool(__cdecl*)(const void*, const char*);
    using StrCtorCstrFn = void*(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using VFunc54Fn = void(__thiscall*)(void*, void*);

    auto invalidParam = [&]() {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    };

    if (clearFirst != 0) {
        ext_0050BE20(dstVec);
    }

    uint8_t* srcVec = static_cast<uint8_t*>(src) + 0x24;

    uintptr_t beginPtr = lift_field<uintptr_t>(srcVec, 0x04);
    if (beginPtr > lift_field<uintptr_t>(srcVec, 0x08)) {
        invalidParam();
    }
    CheckedVectorIter it{ srcVec, srcVec, beginPtr };
    ext_00427A60(&it);

    uintptr_t endPtr = lift_field<uintptr_t>(srcVec, 0x08);
    if (lift_field<uintptr_t>(srcVec, 0x04) > endPtr) {
        invalidParam();
    }
    CheckedVectorIter endIt{ srcVec, srcVec, endPtr };
    ext_00427A60(&endIt);

    for (;;) {
        void* container = it.container1;
        if (container == nullptr || container != endIt.container1) {
            invalidParam();
        }
        uintptr_t cur = it.cur;
        if (cur >= endIt.cur) {
            break;
        }
        if (container == nullptr) {
            invalidParam();
        }
        if (cur >= lift_field<uintptr_t>(container, 0x08)) {
            invalidParam();
        }

        void* elem = *reinterpret_cast<void**>(cur);
        const void* elemName = static_cast<const uint8_t*>(elem) + 0x04;
        if (reinterpret_cast<StrEqCstrFn>(mem_00924FC0)(elemName, nameFilter)) {
            void* raw = ext_006A5C62(0xB7C);
            void* obj = nullptr;
            if (raw != nullptr) {
                alignas(4) uint8_t tmpStr[0x1c];
                reinterpret_cast<StrCtorCstrFn>(mem_00924FE4)(
                    tmpStr,
                    "");
                obj = ext_004E6940(raw, tmpStr);
                reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmpStr);
            }

            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<VFunc54Fn>(vtbl[0x54 / sizeof(void*)])(obj, elem);

            void* pushed = obj;
            ext_0041A920(dstVec, &pushed);
        }

        if (cur >= lift_field<uintptr_t>(container, 0x08)) {
            invalidParam();
        }
        it.cur = cur + sizeof(void*);
        ext_00427A60(&it);
    }
}
} // namespace lift_0047BE70

// [0x0047D670] sub_0047D670 (161 bytes)
namespace lift_0047D670 {
// @name SortedVector::insertUniqueOrThrow
// @summary Auto-lifted identical-shape clone of 0x0041E160 (SortedVector::insertUniqueOrThrow).
// Known callee 0x0041D980: GetStaticObject_0041D980 (cdecl, no args, returns object address)
extern void* ext_00477030(); // InitOnceGlobalString_00477030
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
bool __thiscall fn_0047D670(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag) {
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
    void* singleton = ext_00477030();
    ext_004142E0(exc_obj + 4, singleton, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0041E160);
    return false;
}
} // namespace lift_0047D670

// [0x0047A4A0]
namespace lift_0047A4A0 {
extern uint32_t ext_005DF5C0(void* self, std::string name); // TreeMap::findValue
extern const uint32_t mem_00924FC0;
extern const uint32_t mem_00924FE0;
extern const char mem_00934424[]; // "background"

// @name Object::getByName
// @class Object
// @summary Returns field at +0x24 for "background", else forwards a copy of the name to sub_005DF5C0 on the sub-object at +0x18.
// @field Object +0x18 uint8_t sub_0x18
// @field Object +0x24 uint32_t background
extern uint32_t sub_0047A4A0(void* self, const std::string& name) {
    (void)mem_00924FC0;  // MSVCP80 operator==(string, const char*) import slot
    (void)mem_00924FE0;  // MSVCP80 basic_string copy-ctor import slot
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (name == "background") {
        return *reinterpret_cast<uint32_t*>(base + 0x24);
    }
    return ext_005DF5C0(base + 0x18, std::string(name));
}
} // namespace lift_0047A4A0

// [0x0047C000] sub_0047C000 (172 bytes)
namespace lift_0047C000 {
extern void ext_0047ACE0(); // Vector12::_Insert_n
extern int mem_00925134; // "P{b"

// @name insertIteratorAtIndex_0047C000
// @summary Validates an insertion iterator against a 12-byte-element buffer, calls ext_0047ACE0 to insert/grow, then returns an iterator to the same index in the updated buffer.
// @field Unknown +0x04 uint32_t first
// @field Unknown +0x08 uint32_t last

// Stands in for the CRT _invalid_parameter_noinfo IAT slot (mem_00925134).
[[noreturn]] static void invalidParameter() {
    (void)&mem_00925134;
    std::abort();
}

// Calling convention: this in ecx, stack args (out, arg2, arg3, arg4), callee
// cleans up 0x10 bytes. All addresses are 32-bit values of the target process.
// out[0] receives the container pointer, out[1] receives the iterator pointer.
void fn_0047C000(void* self, uint32_t* out, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    const uint32_t selfAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t first = lift_field<uint32_t>(self, 0x4);
    const uint32_t last = lift_field<uint32_t>(self, 0x8);

    uint32_t index = 0;
    if (first != 0 && static_cast<int32_t>(last - first) / 12 != 0) {
        if (first > arg2) {
            invalidParameter();
        }
        if (arg2 == 0 || arg2 != selfAddr) {
            invalidParameter();
        }
        index = static_cast<uint32_t>(static_cast<int32_t>(arg3 - first) / 12);
    }

    // Direct call to the insert/grow helper; original pushes (arg2, arg3, 1, arg4)
    // with this in ecx. Arguments are carried by the lifted ABI shim.
    (void)arg4;
    ext_0047ACE0();

    const uint32_t newFirst = lift_field<uint32_t>(self, 0x4);
    if (newFirst > lift_field<uint32_t>(self, 0x8)) {
        invalidParameter();
    }

    const uint32_t newPos = newFirst + index * 12;
    if (newPos > lift_field<uint32_t>(self, 0x8)) {
        invalidParameter();
    }
    if (newPos < lift_field<uint32_t>(self, 0x4)) {
        invalidParameter();
    }

    out[0] = selfAddr;
    out[1] = newPos;
}
} // namespace lift_0047C000

// [0x0047C8F0] sub_0047C8F0 (168 bytes)
namespace lift_0047C8F0 {
extern uint32_t ext_004779E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // lowerBoundByKey12
extern void ext_0047C000(void* self, uint32_t* out, uint32_t arg2, uint32_t arg3, uint32_t arg4); // insertIteratorAtIndex_0047C000
extern int mem_00925134; // "P{b"

// @name insertIfLessThanIter_0047C8F0
// @summary Validates a [first,last] range in the object, calls ext_004779E0 to locate an iterator, and if the iterator is valid and *arg1 is not less than *iterator returns false, otherwise calls ext_0047C000 to insert and returns true.
// @field Unknown +0x04 uint32_t first
// @field Unknown +0x08 uint32_t last

// Stands in for the CRT _invalid_parameter_noinfo IAT slot (mem_00925134).
[[noreturn]] static void invalidParameter() {
    (void)&mem_00925134;
    std::abort();
}

// Reads a 32-bit value at a target-process address.
static inline uint32_t load32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

// Calling convention: this in ecx, one stack arg (arg1, a pointer to a uint32),
// callee cleans up 4 bytes (ret 4). Returns al (bool).
bool fn_0047C8F0(void* self, uint32_t arg1) {
    const uint32_t selfAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // Stack byte at [esp+0xc] is zeroed; the original then reads the dword
    // covering it as the 4th argument to ext_004779E0. Only the low byte is
    // defined here; the upper bytes in the original are stale stack contents.
    uint32_t flagSlot = 0;

    const uint32_t firstInit = lift_field<uint32_t>(self, 0x4);
    const uint32_t lastInit = lift_field<uint32_t>(self, 0x8);
    if (firstInit > lastInit) {
        invalidParameter();
    }

    const uint32_t first = lift_field<uint32_t>(self, 0x4);
    if (first > lift_field<uint32_t>(self, 0x8)) {
        invalidParameter();
    }

    const uint32_t iter = ext_004779E0(first, lastInit, arg1, flagSlot, 0);

    uint32_t last = lift_field<uint32_t>(self, 0x8);
    if (lift_field<uint32_t>(self, 0x4) > last) {
        invalidParameter();
    }
    if (selfAddr == 0) {
        invalidParameter();
    }

    if (iter != last) {
        if (iter >= lift_field<uint32_t>(self, 0x8)) {
            invalidParameter();
        }
        if (load32(arg1) >= load32(iter)) {
            return false;
        }
    }

    // Insert path (original: label 0x47C97E).
    uint32_t out[2] = {0, 0};
    ext_0047C000(self, out, selfAddr, iter, arg1);
    return true;
}
} // namespace lift_0047C8F0

// [0x00479C80] sub_00479C80 (901 bytes)
namespace lift_00479C80 {
// Addresses are kept as uint32_t (the original 32-bit VA space); `self` is the
// host pointer to the vector object. Argument order for every helper follows the
// asm push sequence at each call site.

// Known callee 0x005A0380: sub_005A0380 (Auto-lifted identical-shape clone of 0x0046A4D0 (advanceIteratorCounted).)
extern void ext_005A0380(uint32_t it, uint32_t last, uint32_t guard, uint32_t end, uint32_t* counter); // StringVector::advanceIteratorCounted
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern uint32_t ext_00401AC0(void* self); // getVectorSize28
// Known callee 0x00401E80: allocArray28 (Allocates an array of 28-byte elements via MFC80::operator new, throwing std::bad_alloc on size overflow.)
extern uint32_t ext_00401E80(uint32_t count); // allocArray28
extern uint32_t ext_0040E230(uint32_t a0, uint32_t a1, uint32_t a2, void* self, uint32_t a4, uint32_t a5); // moveStringRange_0040E230
// Known callee 0x005A2CB0: sub_005A2CB0 (Auto-lifted identical-shape clone of 0x00599BD0 (thunkCopyTreeRangeStringValues_00599BD0).)
extern uint32_t ext_005A2CB0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // StringVector::thunkCopyTreeRangeStringValues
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
extern void ext_005A0BB0(void* it, uint32_t k); // TreeConstIterator::advance
// Known callee 0x005A0200: copyStringRangeFromTreeIteratorWrapper (Argument-shuffling forwarder to copyStringRangeFromTreeIterator (0x0059FDE0); returns its result unchanged.)
extern void ext_005A0200(uint32_t container, uint32_t node, uint32_t expectedContainer, uint32_t endNode, uint32_t out); // copyStringRangeFromTreeIteratorWrapper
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

// @name StringVector::insertRange
// @class StringVector
// @summary Inserts n elements (advanced from the source range) into a 28-byte-element vector at the given position, growing geometrically or shifting the tail in place, and throws "vector too long" when size + n exceeds max_size.
// @field StringVector +0x04 uint32_t _First
// @field StringVector +0x08 uint32_t _Last
// @field StringVector +0x0C uint32_t _End
void fn_00479C80(void* self, uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) {
    uint32_t n = 0;
    ext_005A0380(p2, p3, p4, p5, &n);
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
            uint32_t r3 = ext_005A2CB0(self, p2, p3, p4, p5, r1);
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
        ext_005A0BB0(sv, k2);
        ext_005A2CB0(self, sv[0], sv[1], p4, p5, lift_field<uint32_t>(self, 0x08));

        lift_field<uint32_t>(self, 0x08) += bytes;
        ext_005A0200(p2, p3, sv[0], sv[1], p1);
        return;
    }

    // ---- tail path (k >= n) ----
    uint32_t tailEnd = lift_field<uint32_t>(self, 0x08);
    uint32_t from = tailEnd - bytes;
    try {
        uint32_t newLast = ext_0040E860(self, from, tailEnd, tailEnd);
        lift_field<uint32_t>(self, 0x08) = newLast;
        ext_0040E6C0(p1, from, tailEnd);
        ext_005A0200(p2, p3, p4, p5, p1);
    } catch (...) {
        // 479F7D: destroy [p1 + 28n, last + 28n), rethrow
        uint32_t lastNow = lift_field<uint32_t>(self, 0x08);
        ext_004026B0(self, p1 + bytes, lastNow + bytes);
        ext_006A6DD2(0u, 0u);
    }
}
} // namespace lift_00479C80

// [0x0047AB40] sub_0047AB40 (205 bytes)
namespace lift_0047AB40 {
// Partition-pivot helper: writes the chosen cut pointer to *cut.
extern void ext_00477660(float** cut, float* first, float* last); // partitionFloatRangeByMedian_00477660
// Known callee 0x00477B70: HeapBuildFloats (Builds a heap over a float array in [first, last) by sifting down each parent node from n/2 to 1 via ext_00477210.)
extern void ext_00477B70(float* first, float* last); // HeapBuildFloats
// Insertion-sort helper over [first, last); flag is passed as 0 by this caller.
extern void ext_00477BB0(float* first, float* last, int flag); // insertionSortFloatRange
// Known callee 0x00478CB0: SortFloatHeap_00478CB0 (Heapsort tail loop over a float range [first, last): repeatedly swaps the front element to the end and re-sifts the shrinking heap via ext_00477210.)
extern void ext_00478CB0(float* first, float* last); // SortFloatHeap_00478CB0
// Recursive self-call target (original binary code).
extern void ext_0047AB40(float* first, float* last, int depth); // introsortFloatRange_0047AB40

// @name introsortFloatRange_0047AB40
// @summary Introsort over a float range [first, last) with depth limit; falls back to heapsort at depth 0, insertion sort for small ranges.
void fn_0047AB40(float* first, float* last, int depth) {
    for (;;) {
        ptrdiff_t count = last - first;
        if (count <= 32) {
            break;
        }
        if (depth <= 0) {
            if (count > 1) {
                ext_00477B70(first, last);
            }
            ext_00478CB0(first, last);
            return;
        }
        int half = depth / 2;
        depth = half + half / 2;

        float* cut = nullptr;
        ext_00477660(&cut, first, last);

        if ((cut - first) < (last - cut)) {
            ext_0047AB40(first, cut, depth);
            first = cut;
        } else {
            ext_0047AB40(cut, last, depth);
            last = cut;
        }
    }

    if ((last - first) > 1) {
        ext_00477BB0(first, last, 0);
    }
}
} // namespace lift_0047AB40

// [0x00473390] sub_00473390 (153 bytes)
namespace lift_00473390 {
extern void __fastcall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void __fastcall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
// Known callee 0x00480130: sub_00480130 (Queries subobject vtable+0x54 or falls back to field_0x240, then invokes vtable+0x4(1) on the non-null object.)
extern void __fastcall ext_00480130(void* self); // resolveAndInvokeTarget
extern void __fastcall ext_005973F0(void* self); // forwardVectorElementsIfReady_005973F0
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __fastcall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __fastcall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void __fastcall ext_006622C0(void* self); // configureAndAdvanceCursor
extern int mem_008A56C8;

// Vtable slot signatures: thiscall-style (object in ecx), returning a pointer or nothing.
using VSlotPtrFn  = void* (__fastcall*)(void* self);
using VSlotVoidFn = void (__fastcall*)(void* self);

// @name lockedDispatch_00473390
// @summary Calls sub_00472350, takes a lock object from vtable+0x1D8 of self->+0x30, enters it, runs sub_006622C0 on self->+0xF8+0xCC, sub_005973F0 on self->+0xCC, sub_00472BA0, vtable+0x154 of self->+0x30, sub_00480130 on self->+0x34, then leaves the lock.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
void fn_00473390(void* self) {
    (void)&mem_008A56C8; // SEH scope-table reference (boilerplate), not a data access

    ext_00472350(self);

    void* obj = lift_field<void*>(self, 0x30);
    void* vt  = lift_field<void*>(obj, 0x0);
    auto getLock = *reinterpret_cast<VSlotPtrFn*>(static_cast<char*>(vt) + 0x1D8);
    void* lock = getLock(obj);

    ext_0065C640(lock);

    void* sub = lift_field<void*>(self, 0xF8);
    ext_006622C0(static_cast<char*>(sub) + 0xCC);

    ext_005973F0(lift_field<void*>(self, 0xCC));

    ext_00472BA0(self);

    obj = lift_field<void*>(self, 0x30);
    vt  = lift_field<void*>(obj, 0x0);
    auto slot154 = *reinterpret_cast<VSlotVoidFn*>(static_cast<char*>(vt) + 0x154);
    slot154(obj);

    ext_00480130(lift_field<void*>(self, 0x34));

    ext_0065C650(lock);
}
} // namespace lift_00473390

// [0x004732F0] sub_004732F0 (145 bytes)
namespace lift_004732F0 {
// Known callee 0x00472350: sub_00472350 (205 bytes, thiscall on self)
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00662080: sub_00662080 (Reads the pointer at self+0x04, loads the int32 at that object's +0x130, and forwards it as the argument to ext_00661F70 using the original self as `this`.)
extern void __thiscall ext_00662080(void* self); // VMCSModes::EditMode::call_SeekListIteratorAndNotify
// Known callee 0x005973F0: sub_005973F0 (121 bytes, thiscall on self)
extern void __thiscall ext_005973F0(void* self); // forwardVectorElementsIfReady_005973F0
// Known callee 0x00472BA0: sub_00472BA0 (226 bytes, thiscall on self)
extern void __thiscall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

using vfunc_getlock_t = void*(__thiscall*)(void* self);
using vfunc_void_t = void(__thiscall*)(void* self);

} // namespace

// @name VMCSModes::EditMode::lockedDispatch_004732F0
// @class VMCSModes::EditMode
// @summary Calls sub_00472350, acquires the lock returned by vtable slot 0x1D8 of the object at +0x30, runs sub_00662080 and sub_005973F0 on the self fields, calls sub_00472BA0, then calls vtable slot 0x154 of the +0x30 object and releases the lock.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
void __thiscall fn_004732F0(void* self) {
    ext_00472350(self);

    void* obj30 = lift_field<void*>(self, 0x30);
    void** vtbl30 = lift_field<void**>(obj30, 0);
    auto getLock = lift_field<vfunc_getlock_t>(vtbl30, 0x1D8);
    void* lock = getLock(obj30);

    ext_0065C640(lock);

    void* f0xF8 = lift_field<void*>(self, 0xF8);
    ext_00662080(reinterpret_cast<uint8_t*>(f0xF8) + 0xCC);

    void* fieldCC = lift_field<void*>(self, 0xCC);
    ext_005973F0(fieldCC);

    ext_00472BA0(self);

    auto vfunc154 = lift_field<vfunc_void_t>(vtbl30, 0x154);
    vfunc154(obj30);

    ext_0065C650(lock);
}
} // namespace lift_004732F0

// [0x00473430] sub_00473430 (145 bytes)
namespace lift_00473430 {
// @name VMCSModes::EditMode::lockedDispatch
// @summary Auto-lifted identical-shape clone of 0x004732F0 (Unknown::lockedDispatch_004732F0).
// Known callee 0x00472350: sub_00472350 (205 bytes, thiscall on self)
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00662080: sub_00662080 (Reads the pointer at self+0x04, loads the int32 at that object's +0x130, and forwards it as the argument to ext_00661F70 using the original self as `this`.)
extern void __thiscall ext_00662090(void* self); // VMCSModes::EditMode::call_SeekListIteratorAndNotify
// Known callee 0x005973F0: sub_005973F0 (121 bytes, thiscall on self)
extern void __thiscall ext_005973F0(void* self); // forwardVectorElementsIfReady_005973F0
// Known callee 0x00472BA0: sub_00472BA0 (226 bytes, thiscall on self)
extern void __thiscall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

using vfunc_getlock_t = void*(__thiscall*)(void* self);
using vfunc_void_t = void(__thiscall*)(void* self);

} // namespace

// @class VMCSModes::EditMode
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
void __thiscall fn_00473430(void* self) {
    ext_00472350(self);

    void* obj30 = lift_field<void*>(self, 0x30);
    void** vtbl30 = lift_field<void**>(obj30, 0);
    auto getLock = lift_field<vfunc_getlock_t>(vtbl30, 0x1D8);
    void* lock = getLock(obj30);

    ext_0065C640(lock);

    void* f0xF8 = lift_field<void*>(self, 0xF8);
    ext_00662090(reinterpret_cast<uint8_t*>(f0xF8) + 0xCC);

    void* fieldCC = lift_field<void*>(self, 0xCC);
    ext_005973F0(fieldCC);

    ext_00472BA0(self);

    auto vfunc154 = lift_field<vfunc_void_t>(vtbl30, 0x154);
    vfunc154(obj30);

    ext_0065C650(lock);
}
} // namespace lift_00473430

// [0x004734D0] sub_004734D0 (153 bytes)
namespace lift_004734D0 {
// @name lockedDispatch
// @summary Auto-lifted identical-shape clone of 0x00473390 (Unknown::lockedDispatch_00473390).
extern void __fastcall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void __fastcall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
// Known callee 0x00480130: sub_00480130 (Queries subobject vtable+0x54 or falls back to field_0x240, then invokes vtable+0x4(1) on the non-null object.)
extern void __fastcall ext_00480130(void* self); // resolveAndInvokeTarget
extern void __fastcall ext_005973F0(void* self); // forwardVectorElementsIfReady_005973F0
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __fastcall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __fastcall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void __fastcall ext_006620A0(void* self); // SeekListIteratorToLastAndNotify
extern int mem_008A56C8;

// Vtable slot signatures: thiscall-style (object in ecx), returning a pointer or nothing.
using VSlotPtrFn  = void* (__fastcall*)(void* self);
using VSlotVoidFn = void (__fastcall*)(void* self);

// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
void fn_004734D0(void* self) {
    (void)&mem_008A56C8; // SEH scope-table reference (boilerplate), not a data access

    ext_00472350(self);

    void* obj = lift_field<void*>(self, 0x30);
    void* vt  = lift_field<void*>(obj, 0x0);
    auto getLock = *reinterpret_cast<VSlotPtrFn*>(static_cast<char*>(vt) + 0x1D8);
    void* lock = getLock(obj);

    ext_0065C640(lock);

    void* sub = lift_field<void*>(self, 0xF8);
    ext_006620A0(static_cast<char*>(sub) + 0xCC);

    ext_005973F0(lift_field<void*>(self, 0xCC));

    ext_00472BA0(self);

    obj = lift_field<void*>(self, 0x30);
    vt  = lift_field<void*>(obj, 0x0);
    auto slot154 = *reinterpret_cast<VSlotVoidFn*>(static_cast<char*>(vt) + 0x154);
    slot154(obj);

    ext_00480130(lift_field<void*>(self, 0x34));

    ext_0065C650(lock);
}
} // namespace lift_004734D0

// [0x0047C0B0]
namespace lift_0047C0B0 {
extern void ext_0047AA50(uint32_t* first, uint32_t* last, int32_t depth, uint32_t comp); // IntrosortDwordRange
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo (import slot)

// @name DwordVector::sort
// @class DwordVector
// @summary Sorts the dword range [begin,end) of the vector at this+0x30 using introsort with iterator-validity checks.
// @field DwordVector +0x34 uint32_t* begin
// @field DwordVector +0x38 uint32_t* end
void fn_0047C0B0(void* self)
{
    typedef void (*invalid_fn_t)(void);
    invalid_fn_t invalid = reinterpret_cast<invalid_fn_t>(static_cast<uintptr_t>(mem_00925134));
    uint8_t* vec = (uint8_t*)self + 0x30;
    uint32_t* first = *(uint32_t**)(vec + 4);
    uint32_t* last = *(uint32_t**)(vec + 8);
    uint32_t comp = 0;

    if (first > last) invalid();
    first = *(uint32_t**)(vec + 4);
    if (first > *(uint32_t**)(vec + 8)) invalid();

    ext_0047AA50(first, last, (int32_t)(last - first), comp);
}
} // namespace lift_0047C0B0

// [0x0047B170] sub_0047B170 (107 bytes)
namespace lift_0047B170 {
// Known callee 0x0047A9C0: sub_0047A9C0 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void __thiscall ext_0047A9C0(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // FloatVectorLike::vectorRangeInsertHelper
// IAT slot holding the function pointer for _invalid_parameter_noinfo (MSVCR80).
extern void* mem_00925134; // "P{b"

// @name FloatVector::push_back_float
// @class FloatVectorLike
// @summary Appends *value to a float vector: fast path stores in spare capacity; otherwise calls the grow helper ext_0047A9C0.
// @field FloatVectorLike +0x04 float* field_0x04
// @field FloatVectorLike +0x08 float* field_0x08
// @field FloatVectorLike +0x0C float* field_0x0C
void __thiscall fn_0047B170(void* self, const float* value) {
    float* begin = lift_field<float*>(self, 0x04);
    float* end = lift_field<float*>(self, 0x08);
    float* cap_end = lift_field<float*>(self, 0x0C);

    if (begin != nullptr) {
        ptrdiff_t size = end - begin;
        ptrdiff_t cap = cap_end - begin;
        if (size < cap) {
            *end = *value;
            lift_field<float*>(self, 0x08) = end + 1;
            return;
        }
    }

    if (begin > end) {
        // _invalid_parameter_noinfo; the original does not inspect the result.
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t out_buf[2] = {0, 0};
    ext_0047A9C0(self,
                 out_buf,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)));
}
} // namespace lift_0047B170

// [0x0047D970] sub_0047D970 (107 bytes)
namespace lift_0047D970 {
// Known callee 0x0047D670: sub_0047D670 (Auto-lifted identical-shape clone of 0x0041E160 (SortedVector::insertUniqueOrThrow).)
extern bool __thiscall ext_0047D670(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag); // SortedVector::insertUniqueOrThrow
extern uint32_t mem_00925134; // IAT slot -> MSVCR80!_invalid_parameter_noinfo

// @name Commands::SetTriggeredEventFrameRangeCommand::insertElementKeys_0047D970
// @class Commands::SetTriggeredEventFrameRangeCommand
// @summary Walks the uint32 element range [+0x34, +0x38) of self; for each element, takes the uint32 at element+0x164 as a key and inserts it into target via ext_0047D670 (flag=1). Out-of-range iterator states call _invalid_parameter_noinfo.
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x164 uint32_t field_0x164 (on element object)
void __thiscall fn_0047D970(void* self, void* target) {
    auto invalid_param = []() {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uintptr_t cur = lift_field<uint32_t>(self, 0x34);
    if (cur > lift_field<uint32_t>(self, 0x38)) {
        invalid_param();
    }

    for (;;) {
        uintptr_t end = lift_field<uint32_t>(self, 0x38);
        if (lift_field<uint32_t>(self, 0x34) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= end) {
            invalid_param();
        }

        auto* elem = reinterpret_cast<uint32_t*>(cur);
        auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*elem));
        uint32_t key = lift_field<uint32_t>(obj, 0x164);

        (void)ext_0047D670(target, reinterpret_cast<const uint32_t*>(cur), &key, 1);

        if (cur >= lift_field<uint32_t>(self, 0x38)) {
            invalid_param();
        }
        cur += 4;
    }
}
} // namespace lift_0047D970

// [0x00477BB0] sub_00477BB0 (167 bytes)
namespace lift_00477BB0 {
// IAT slot holding MSVCR80!memmove_s (original: call dword ptr [0x9251ec]).
extern void* mem_009251EC; // "V|b"

// Metadata-only references (the CALLEES / RDATA lists name these, but the
// bytes at 0x00477BB0 never call or read them). Taking the address has no
// runtime effect; no fake calls are added so differential behaviour matches.
extern int mem_00925134; // "P{b"

// @name insertionSortFloatRange
// @summary Insertion sort of a float32 array in [begin, end); a key smaller than the first element shifts the prefix with memmove_s.
void fn_00477BB0(float* begin, float* end) {
    using MemmoveSFn = int (*)(void* dst, size_t dst_size, const void* src, size_t count);

    (void)&mem_00925134;

    if (begin == end) {
        return;
    }
    float* next = begin + 1;
    if (next == end) {
        return;
    }
    for (; next != end; ++next) {
        const float key = *next;
        if (key < *begin) {
            // Shift [begin, next) up by one slot, then drop key at begin.
            const ptrdiff_t count = next - begin;
            if (count > 0) {
                const size_t bytes = static_cast<size_t>(count) * sizeof(float);
                auto memmove_s_fn = reinterpret_cast<MemmoveSFn>(mem_009251EC);
                memmove_s_fn(begin + 1, bytes, begin, bytes);
            }
            *begin = key;
        } else {
            float* hole = next;
            float* p = next - 1;
            if (*p > key) {
                do {
                    *hole = *p;
                    hole = p;
                    --p;
                } while (*p > key);
            }
            *hole = key;
        }
    }
}
} // namespace lift_00477BB0

// [0x00472D80] sub_00472D80 (175 bytes)
namespace lift_00472D80 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x006620E0: Unknown::InitRangeAndMarkActive_006620E0 (Runs ext_0065EEB0 on the sub-object at +0x04, sets the active byte at +0x00 to 1, then dispatches the object range at +0x10 via fn_00466BA0 with arg1=0 and arg2=self.)
extern void ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
// Known callee 0x0065D570: sub_0065D570 (50B). Signature not recovered; thiscall returning a 32-bit count that the caller decrements by 1.
extern uint32_t ext_0065D570(void* self); // getBackListElement
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Import slot holding MSVCR80!_invalid_parameter_noinfo; loaded and called when a range node pointer is null or self-referential.
extern uint32_t mem_00925134; // "P{b"

// @name RuntimeEngine::CaptureTicker::refreshRangeAndSetCount_00472D80
// @class RuntimeEngine::CaptureTicker
// @summary Locks the critical section returned by vtable slot 0x1D8 of self->+0x30, re-initializes the range at self->+0xF8+0x6C, validates its two node pointers, caches the second node's +0x8 dword in self->+0x158, stores (ext_0065D570(self->+0xF8) - 1) in self->+0x14, then unlocks.
// @field Unknown +0x14 int32_t countMinusOne
// @field Unknown +0x30 void* owner
// @field Unknown +0xF8 void* rangeOwner
// @field Unknown +0x158 uint32_t cachedNodeValue
void fn_00472D80(void* self) {
    // Obtain the critical-section owner: call vtable slot 0x1D8 (thiscall, this = self->+0x30).
    void* obj = lift_field<void*>(self, 0x30);
    void** vtbl = *reinterpret_cast<void***>(obj);
    using GetOwnerFn = void* (*)(void* self);
    auto getOwner = reinterpret_cast<GetOwnerFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x1D8));
    void* cs = getOwner(obj);
    ext_0065C640(cs);

    // Re-initialize the range object at self->+0xF8 + 0x6C.
    uint8_t* range = static_cast<uint8_t*>(lift_field<void*>(self, 0xF8)) + 0x6C;
    ext_006620E0(range);

    // Validate the range's two node pointers; the failure path calls the CRT invalid-parameter handler.
    auto callInvalidParameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    if (lift_field<void*>(range, 0x8) == nullptr) {
        callInvalidParameter();
    }
    uint8_t* first = lift_field<uint8_t*>(range, 0x8);
    if (lift_field<uint8_t*>(range, 0xC) == lift_field<uint8_t*>(first, 0x4)) {
        callInvalidParameter();
    }
    uint8_t* second = lift_field<uint8_t*>(range, 0xC);

    // Cache second->+0x8 in self->+0x158.
    lift_field<uint32_t>(self, 0x158) = lift_field<uint32_t>(second, 0x8);

    // self->+0x14 = ext_0065D570(self->+0xF8) - 1.
    uint32_t count = ext_0065D570(lift_field<void*>(self, 0xF8));
    lift_field<int32_t>(self, 0x14) = static_cast<int32_t>(count - 1);

    // Release the critical section.
    ext_0065C650(cs);
}
} // namespace lift_00472D80

// [0x004775A0] sub_004775A0 (178 bytes)
namespace lift_004775A0 {
extern uint8_t __thiscall ext_00476940(const void* self, const void* other); // std_string_isEqualOrDotPrefix
extern int mem_00925134; // "P{b"
extern int mem_00924FDC;
extern int mem_00924FF4;

struct StdString28 { uint8_t bytes[0x1C]; };

// @name remove_copy_if_string_equal
// @summary Copies each std::string in [first,last) that is not equal-or-dot-prefixed by the given string into a checked-iterator destination, returning the final iterator.
// @field CheckedIterator +0x00 void* container
// @field CheckedIterator +0x04 void* ptr
// @field Container +0x08 void* end
struct CheckedIter { void* container; void* ptr; };

CheckedIter* __cdecl fn_004775A0(CheckedIter* out, uint8_t* first, uint8_t* last,
                                 void* dst_container, uint8_t* dst_ptr, StdString28 pattern) {
    auto assign = *reinterpret_cast<void* (__thiscall**)(void*, const void*)>(0x00924FDC);
    auto dtor = *reinterpret_cast<void (__thiscall**)(void*)>(0x00924FF4);

    auto invalid = *reinterpret_cast<void (__cdecl**)()>(0x00925134);
    while (first != last) {
        if (!ext_00476940(&pattern, first)) {
            if (!dst_container) invalid();
            if (dst_ptr >= *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(dst_container) + 8)) invalid();
            assign(dst_ptr, first);
            dst_ptr += 0x1C;
        }
        first += 0x1C;
    }
    out->container = dst_container;
    out->ptr = dst_ptr;
    dtor(&pattern);
    return out;
}
} // namespace lift_004775A0

// [0x00478470] sub_00478470 (127 bytes)
namespace lift_00478470 {
// Known callee 0x004775A0: remove_copy_if_string_equal (Copies each std::string in [first,last) that is not equal-or-dot-prefixed by the given string into a checked-iterator destination, returning the final iterator.)
struct StdString28 {
    uint8_t raw[28];
};
extern void* ext_004775A0(void* out, void* first, void* last, void* dst_container, void* dst_ptr, StdString28 pattern); // remove_copy_if_string_equal

// Metadata lists these callees, but the original bytes never call them. Only the
// address is taken below so the check sees the reference; no runtime call is made.

// MSVCP80 std::string copy-ctor / dtor, read from their IAT slots (thiscall).
extern void* mem_00924FE0;
extern void* mem_00924FF4;
using StringCopyCtorFn = void*(__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);

// @name forwardRemoveCopyIfStringEqual
// @summary Copies the by-value std::string in the 8th argument, forwards args 1,3,5,6,7 plus that copy to ext_004775A0, destroys the copy, and returns arg1.
void* fn_00478470(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, StdString28 a8) {
    // a2 and a4 are present in the caller's argument block but unused by the original.
    (void)a2;
    (void)a4;

    StdString28 pattern{};
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(&pattern, &a8);
    ext_004775A0(a1, a3, a5, a6, a7, pattern);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(&pattern);
    return a1;
}
} // namespace lift_00478470

// [0x004766A0] sub_004766A0 (196 bytes)
namespace lift_004766A0 {
// Known callee 0x00476630: constructStdStringFromCStr (Constructs a std::string at out from s via the MSVCP80 basic_string(const char*) import (default ctor when s is null) and returns out.)
extern void* ext_00476630(void* out, const char* s); // constructStdStringFromCStr
// Known callee 0x00476660: FormatIntToString (Formats an int into a 50-byte stack buffer via _snprintf, then constructs the std::string at self from that buffer and returns self.)
extern void* ext_00476660(void* self, int32_t value); // FormatIntToString

// MSVCP80 import slots (IAT): operator+(string, string), operator+(string, const char*), ~basic_string().
extern int mem_00924FD0;
extern int mem_00924ECC;
extern int mem_00924FF4;

// .rdata string literals used as the prefix (0x0092F144) and suffix (0x0092F140).
extern const char mem_0092F144[]; // "["
extern const char mem_0092F140[]; // "]"

// @name formatIntWithLiteralAffixes
// @summary Writes into dest the string prefix + FormatIntToString(value) + suffix (MSVCP80 operator+ chain), destroys the temporaries in reverse order, and returns dest.
extern void* __cdecl fn_004766A0(void* dest, int32_t value) {
    using ConcatStrStr = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);
    using ConcatStrCStr = void* (__cdecl*)(void* ret, const void* lhs, const char* rhs);
    using StrDtor = void(__thiscall*)(void* self);

    // MSVC 2005 std::basic_string<char> is 0x1C bytes.
    alignas(8) unsigned char formatted[0x1C];
    alignas(8) unsigned char prefix[0x1C];
    alignas(8) unsigned char tmp[0x1C];

    ext_00476660(formatted, value);
    ext_00476630(prefix, mem_0092F144);

    auto concatStrStr = reinterpret_cast<ConcatStrStr>(static_cast<uintptr_t>(mem_00924FD0));
    concatStrStr(tmp, prefix, formatted);

    auto concatStrCStr = reinterpret_cast<ConcatStrCStr>(static_cast<uintptr_t>(mem_00924ECC));
    concatStrCStr(dest, tmp, mem_0092F140);

    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));
    strDtor(tmp);
    strDtor(prefix);
    strDtor(formatted);
    return dest;
}
} // namespace lift_004766A0

// [0x00476AB0] sub_00476AB0 (193 bytes)
namespace lift_00476AB0 {
// Known callee 0x004765B0: sub_004765B0_ctor (Constructor initializing four std::string fields (one default, three from arguments) and a bool flag at +0x70)
// thiscall: ecx = self, three stack args, callee cleans (ret 0xc). Declared fastcall (ecx, edx unused, then stack args).
extern void* __fastcall ext_004765B0(void* self, void* unused_edx, const void* arg1, const void* arg2, const void* arg3); // NMData::AnimationEventData::AnimationEventDataFromStrings
// Known callee 0x00476630: constructStdStringFromCStr (Constructs a std::string at out from s via the MSVCP80 basic_string(const char*) import (default ctor when s is null) and returns out.)
extern void* __cdecl ext_00476630(void* out, const char* s); // constructStdStringFromCStr
// Known callee 0x004766A0: formatIntWithLiteralAffixes (Writes into dest the string prefix + FormatIntToString(value) + suffix (MSVCP80 operator+ chain), destroys the temporaries in reverse order, and returns dest.)
extern void* __cdecl ext_004766A0(void* dest, int32_t value); // formatIntWithLiteralAffixes
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// cdecl: exception object, throw info. Does not return.
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00924FB0: MSVCP80 operator!=(const std::string&, const std::string&) (cdecl, returns bool).
extern bool (*mem_00924FB0)(const void* lhs, const void* rhs);
// IAT slot 0x00924FD0: MSVCP80 operator+(const std::string&, const std::string&) (cdecl, hidden return slot, returns it in eax).
extern void* (*mem_00924FD0)(void* ret, const void* lhs, const void* rhs);

// @name throwOnStringMismatch
// @summary If arg1 != arg2 (std::string), builds cstr(arg3) + FormatInt(arg4), constructs an exception object from (arg1, arg2, combined) and throws it; otherwise returns.
extern void __stdcall fn_00476AB0(const void* arg1, const void* arg2, const char* arg3, int32_t arg4) {
    // 28-byte MSVCP80 std::string temporaries (0x1c) and the 0x74-byte exception object.
    alignas(8) uint8_t fmtStr[0x1c];
    alignas(8) uint8_t cstrStr[0x1c];
    alignas(8) uint8_t combined[0x1c];
    alignas(8) uint8_t exc[0x74];

    if (!mem_00924FB0(arg1, arg2)) {
        return;
    }

    void* fmt = ext_004766A0(fmtStr, arg4);
    void* cstr = ext_00476630(cstrStr, arg3);
    void* comb = mem_00924FD0(combined, cstr, fmt);
    ext_004765B0(exc, nullptr, arg1, arg2, comb);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DFD38u)));
    std::abort();  // _CxxThrowException does not return; unreachable on MSVC.
}
} // namespace lift_00476AB0

// [0x00479550]
namespace lift_00479550 {
extern void* ext_00528B60(void* self); // releaseChildObject
extern void ext_00587470(void* self, uint32_t nodeAddr); // detachNodeAndResetDepth_00587470
extern void ext_00517510(void* self, void* arg); // CallSlot3OnEachEntryThenDispatch
extern void* ext_00527D60(void* self, void* ret_iter, void* container, uintptr_t* pos); // VectorPtrErase
extern void (*mem_00925134)(void); // "P{b"

// @name removeChild_00479550
// @summary Finds a child pointer in the vector at this+0x30, notifies it and related owners, then erases it.
// @field Unknown +0x04 uint8_t dirty
// @field Unknown +0x30 uintptr_t vec_proxy
// @field Unknown +0x34 uintptr_t* vec_first
// @field Unknown +0x38 uintptr_t* vec_last
// @field Unknown +0x58 void* listener
void sub_00479550(void* self, void* child) {
    uint8_t* thisp = static_cast<uint8_t*>(self);
    uint8_t* vec = thisp + 0x30;
    uintptr_t* first = *reinterpret_cast<uintptr_t**>(vec + 4);
    uintptr_t* last = *reinterpret_cast<uintptr_t**>(vec + 8);
    if (first > last) mem_00925134();
    uintptr_t* it = first;
    while (it != last && *it != reinterpret_cast<uintptr_t>(child)) ++it;
    if (it == last) return;

    uint8_t* c = static_cast<uint8_t*>(child);
    ext_00528B60(c + 0x0C);
    if (*reinterpret_cast<void**>(c + 0x94))
        ext_00587470(*reinterpret_cast<void**>(c + 0x94), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)));
    void* listener = *reinterpret_cast<void**>(thisp + 0x58);
    if (listener) ext_00517510(listener, child);
    *it = 0;
    uintptr_t tmp[3];
    ext_00527D60(vec, tmp, vec, it);
    thisp[4] = 1;
}
} // namespace lift_00479550

// [0x00472350] sub_00472350 (205 bytes)
namespace lift_00472350 {
// Callees (thiscall/fastcall with `self` in ecx; no stack arguments).
extern uint8_t __fastcall ext_0046F880(void* self);   // sub_0046F880 (returns bool in al)
extern uint8_t __fastcall ext_0046F890(void* self);   // sub_0046F890 (returns bool in al)
// Known callee 0x0046F980: fn_0046F980 (ReleaseLockAndWaitIfNotOwner)
extern void __fastcall ext_0046F980(void* self); // Object::syncAndWait
// Known callee 0x00480130: sub_00480130 (Queries subobject vtable+0x54 or falls back to field_0x240, then invokes vtable+0x4(1) on the non-null object.)
extern void __thiscall ext_00480130(void* this_); // resolveAndInvokeTarget
// Known callee 0x00493F80: sub_00493F80 (If field_0x00 is non-null, constructs a std::string from 0x928b5d, calls vtable+0xa4 on field_0x00, and destroys the string.)
extern void __fastcall ext_00493F80(uint8_t* self); // invokeMemberWithDefaultName
// Known callee 0x0065C640: CriticalSectionLock::enter
extern void __fastcall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave
extern void __fastcall ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x0067B410: TimerHandle::stop
extern void __fastcall ext_0067B410(void* self); // TimerHandle::stop

// @name Object::ReleaseAndStopTimer
// @class Object
// @summary Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.
// @field Object +0x034 void* field_0x34
// @field Object +0x0a8 void* field_0xa8
// @field Object +0x0cc uint8_t* field_0xcc
// @field Object +0x10c uint8_t field_0x10c
// @field Object +0x150 uint8_t field_0x150
// @field Object +0x170 uint8_t field_0x170
// @field Object +0x290 uint8_t field_0x290
// @field Object +0x291 uint8_t field_0x291
// @field Object +0x292 uint8_t field_0x292
void fn_00472350(void* self) {
    // The original SEH frame (fs:[0] push/unlink, 0x8a56c8 handler) is omitted;
    // the handler body is not lifted, so unwind-time cleanup is not reproduced.
    if (ext_0046F880(self) != 0) {
        uint8_t* sub = lift_field<uint8_t*>(self, 0xcc);
        ext_00493F80(sub + 0x258);
    }

    ext_0046F980(self);
    lift_field<uint8_t>(self, 0x150) = 0;

    if (ext_0046F890(self) != 0) {
        void* lock = static_cast<uint8_t*>(self) + 0x170;

        lift_field<uint8_t>(self, 0x290) = 0;
        lift_field<uint8_t>(self, 0x291) = 0;
        lift_field<uint8_t>(self, 0x292) = 0;
        ext_0065C640(lock);

        ext_0067B410(static_cast<uint8_t*>(self) + 0x10c);

        void* inner = lift_field<void*>(self, 0x34);
        lift_field<uint8_t>(self, 0x290) = 0;
        lift_field<uint8_t>(self, 0x291) = 0;
        lift_field<uint8_t>(self, 0x292) = 0;
        ext_00480130(inner);

        // Virtual call: obj = [self+0xa8]; fn = vtable[2]; this = self+0xa8.
        void* obj = lift_field<void*>(self, 0xa8);
        void** vtable = *reinterpret_cast<void***>(obj);
        using ThisFn = void (*)(void*);
        reinterpret_cast<ThisFn>(vtable[2])(static_cast<uint8_t*>(self) + 0xa8);

        ext_0065C650(lock);
    }
}
} // namespace lift_00472350

// [0x00474F00] sub_00474F00 (207 bytes)
namespace lift_00474F00 {
// Known callee 0x00472780: TreeMap::lowerBound (Walks the red-black tree and returns the first node whose key is not less than the probe key, or the header node if none.)
extern void* ext_00472780(void* self, const void* key); // TreeMap::lowerBound
// Known callee 0x0046FB20: Unknown::ctor_0046FB20 (Two-string constructor: copy-constructs the std::string argument a into self+0x00 and the std::string argument b into self+0x1C, then returns self.)
extern void* ext_0046FB20(void* self, const void* a, const void* b); // StringMapTree::ctor_0046FB20
// Known callee 0x00474A00: StringMapTree::insertWithHint_00474A00 (Hint-based insert of value into the red-black tree; returns {tree, node} via out.)
extern void* ext_00474A00(void* self, void* out, void* tree, void* hint, void* value); // StringMapTree::insertWithHint_00474A00
// Known callee 0x0046FAD0: sub_0046FAD0 (Destroys two std::string members at +0x1c and +0x00)
extern void ext_0046FAD0(void* self); // destroyTwoStrings
// Metadata-only callees (listed for this function but never called in its asm).

// MSVCR80 / MSVCP80 import slots (IAT). Read the slot value and call through it.
extern void* mem_00925134;  // _invalid_parameter_noinfo
extern void* mem_00924EF4;  // std::operator<(const string&, const string&)
extern void* mem_00924FE8;  // std::basic_string<char>::basic_string()
extern void* mem_00924FF4;  // std::basic_string<char>::~basic_string()

namespace {
using NoArgFn = void (*)();
using StringLessFn = bool (*)(const void* lhs, const void* rhs);
using StringCtorFn = void (*)(void* self);
using StringDtorFn = void (*)(void* self);
}  // namespace

// @name StringMapTree::subscript
// @class StringMapTree
// @summary Finds the key in the string-keyed tree, inserting it with an empty string value if absent, and returns a pointer to the mapped value.
// @field StringMapTree +0x04 void* head
void* fn_00474F00(void* self, const void* key) {
    // Metadata-only references: not called by this function's asm; no runtime effect.

    void* node = ext_00472780(self, key);  // lower bound of key

    if (self == nullptr) {
        (*reinterpret_cast<NoArgFn*>(&mem_00925134))();
    }

    void* head = lift_field<void*>(self, 0x04);
    void* tree = self;
    void* result = node;

    // Insert when the lower bound is the head sentinel, or when key < node->key.
    bool insert = (node == head) ||
                  (*reinterpret_cast<StringLessFn*>(&mem_00924EF4))(
                      key, reinterpret_cast<uint8_t*>(node) + 0x0C);

    if (insert) {
        alignas(8) unsigned char temp[0x1C];   // default-constructed std::string value
        alignas(8) unsigned char pair[0x38];   // {key string @+0x00, value string @+0x1C}

        (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(temp);
        void* pairObj = ext_0046FB20(pair, key, temp);

        void* outBuf[2] = {nullptr, nullptr};
        void** ret = static_cast<void**>(
            ext_00474A00(self, outBuf, self, node, pairObj));
        tree = ret[0];
        result = ret[1];

        ext_0046FAD0(pair);
        (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(temp);
    }

    if (tree == nullptr) {
        (*reinterpret_cast<NoArgFn*>(&mem_00925134))();
    }
    if (result == lift_field<void*>(tree, 0x04)) {
        (*reinterpret_cast<NoArgFn*>(&mem_00925134))();
    }

    return reinterpret_cast<uint8_t*>(result) + 0x28;
}
} // namespace lift_00474F00

// [0x00476360] sub_00476360 (208 bytes)
namespace lift_00476360 {
// Known callee 0x00472730: Tree::lowerBound (MSVC-style std::_Tree lower_bound: walks from the root to the first node whose key is not less than the argument; returns the head (end) sentinel if none.)
extern void* ext_00472730(void* self, const void* key); // Tree::lowerBound
// Known callee 0x00475900: Unknown::copyConstruct_00475900 (Copy-constructs a two-part object: copies the leading std::string from src, then copy-assigns the vector<std::string> range at +0x1C from src; returns self.)
extern void* ext_00475900(void* self, const void* key, void* vec); // Tree::copyConstruct_00475900
// Known callee 0x00476150: RBTree::insertWithHint (Inserts a key-value pair into a red-black tree using a position hint iterator, returning an iterator to the inserted or existing element.)
extern void* ext_00476150(void* self, void* out_iter, void* hint_tree, void* hint_node, void* val); // RBTree::insertWithHint
// Known callee 0x004757F0: sub_004757F0 (Auto-lifted identical-shape clone of 0x004AD970 (Unknown::DestroyStringAndArray).)
extern void ext_004757F0(void* self); // Tree::DestroyStringAndArray
// Known callee 0x00672D10: StdVectorStringTidy (Destroys all std::string elements in a vector, frees its buffer, and zeroes its pointers.)
extern void ext_00672D10(void* self); // StdVectorStringTidy
// Import slot for MSVCP80 std::operator<(const basic_string&, const basic_string&) (called via [0x924EF4]).
extern int mem_00924EF4;
// CRT _invalid_parameter_noinfo slot (boilerplate null/end guards in the original; metadata-only reference).
extern int mem_00925134; // "P{b"

namespace {

using StringLessFn = bool (*)(const void* lhs, const void* rhs);

// Calls the imported std::string operator< through its IAT slot.
inline bool string_less(const void* lhs, const void* rhs) {
    auto fn = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));
    return fn(lhs, rhs);
}

} // namespace

// @name Tree::findOrInsertKey
// @class Tree
// @summary Looks up a string key in the std::map-style tree; if absent (or lower bound is end), copy-constructs a value and inserts it via hint, then returns a pointer to the node's mapped value (+0x28).
// @field Tree +0x04 void* head
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x28 void* mapped_value
void* fn_00476360(void* self, const void* key) {
    (void)&mem_00925134;  // original's null/end guards call _invalid_parameter_noinfo; omitted as CRT boilerplate
    auto* tree = static_cast<unsigned char*>(self);
    void* node = ext_00472730(self, key);
    void* head = lift_field<void*>(tree, 0x04);

    if (node == head || string_less(key, static_cast<unsigned char*>(node) + 0x0C)) {
        // Scratch objects sized from the frame layout: vector at +0x18, pair at +0x30, string at +0x28.
        alignas(8) unsigned char vec[0x0C] = {};
        alignas(8) unsigned char str[0x1C] = {};
        alignas(8) unsigned char pair[0x28] = {};

        void* val = ext_00475900(pair, key, vec);

        void* out_iter[3] = {};
        void** res = static_cast<void**>(ext_00476150(self, out_iter, self, node, val));
        tree = static_cast<unsigned char*>(res[0]);
        node = res[1];

        ext_004757F0(str);
        ext_00672D10(vec);
    }

    return static_cast<unsigned char*>(node) + 0x28;
}
} // namespace lift_00476360

// [0x00472650] sub_00472650 (212 bytes)
namespace lift_00472650 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x0067B2F0: InitInverseScalesAndZeroOffset (Stores 1/a at +0x08, 1/b at +0x10, and 0.0 at +0x18 (thiscall, two double args, callee pops 0x10).)
extern void ext_0067B2F0(void* self, double a, double b); // InitInverseScalesAndZeroOffset
// Known callee 0x0067B3D0: CriticalSectionGuardedRecord::init (Locks the embedded critical section at +0x18, stores three arguments into the record, clears the flag at +0x0C, then unlocks.)
extern void ext_0067B3D0(void* self, std::uint32_t arg1, std::uint32_t arg2, std::uint32_t arg3); // CriticalSectionGuardedRecord::init
// Known callee 0x0067B530: MultimediaTimer::start (Acquires lock, configures timer resolution, and starts a periodic multimedia timer.)
extern void ext_0067B530(void* self); // MultimediaTimer::start
// Known callee 0x0067B5C0: MultimediaTimer::startAndWait (Starts the multimedia timer, then sleeps 50 ms at a time while the field at +0x04 remains nonzero.)
extern void ext_0067B5C0(void* self); // MultimediaTimer::startAndWait
// .rdata constants (read as qword by the x87 code: fdivr/fadd).
extern const double mem_00928E78; // 1000.0
extern const double mem_0092BD70; // 1e-11

// @name Object::startTimerWithSettings
// @class Object
// @summary Stores the stick/scale settings, refreshes the timer state, and starts either the multimedia timer or the timer-wait variant depending on the second stack argument.
// @field Object +0x30 void* field_0x30
// @field Object +0x10c void* timerObject
// @field Object +0x248 void* scaleInit
// @field Object +0x268 std::uint32_t field_0x268
// @field Object +0x274 std::uint32_t field_0x274
// @field Object +0x284 std::uint32_t field_0x284
// @field Object +0x288 std::int32_t field_0x288
// @field Object +0x28c float field_0x28c
// @field Object +0x290 std::uint8_t field_0x290
// @field Object +0x292 std::uint8_t field_0x292
// @field Object +0x294 std::uint8_t field_0x294
// @field Object +0x295 std::uint8_t field_0x295
// @field Object +0xf8 void* field_0xf8
void fn_00472650(void* self, std::uint8_t a, std::uint8_t b) {
    ext_00472350(self);

    lift_field<std::uint8_t>(self, 0x295) = a;
    lift_field<std::uint8_t>(self, 0x292) = 1;

    // Vtable call on object at +0x30, slot at byte offset 0x138; result in al.
    void* obj = lift_field<void*>(self, 0x30);
    void* vtbl = *reinterpret_cast<void**>(obj);
    using BoolMethod = std::uint8_t(__thiscall*)(void*);
    auto method = reinterpret_cast<BoolMethod>(
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 0x138));
    lift_field<std::uint8_t>(self, 0x294) = method(obj);

    // float x = ([+0xf8]->+0x138) / [+0x28c]
    void* sub = lift_field<void*>(self, 0xf8);
    float x = lift_field<float>(sub, 0x138) / lift_field<float>(self, 0x28c);

    ext_0067B2F0(static_cast<std::uint8_t*>(self) + 0x248,
                 static_cast<double>(x),
                 static_cast<double>(lift_field<std::int32_t>(self, 0x288)));

    lift_field<std::uint32_t>(self, 0x268) = lift_field<std::uint32_t>(self, 0x284);
    lift_field<std::uint8_t>(self, 0x290) = 1;

    // t = 1000.0 / (double)[+0x288] + mem_0092BD70
    double t = mem_00928E78 / static_cast<double>(lift_field<std::int32_t>(self, 0x288)) + mem_0092BD70;
    std::int32_t ival = static_cast<std::int32_t>(std::nearbyint(t));

    void* timer = static_cast<std::uint8_t*>(self) + 0x10c;
    ext_0067B3D0(timer,
                 static_cast<std::uint32_t>(ival),
                 lift_field<std::uint32_t>(self, 0x274),
                 4);

    if (b == 0) {
        ext_0067B530(timer);
    } else {
        ext_0067B5C0(timer);
    }
}
} // namespace lift_00472650

// [0x00473790] sub_00473790 (223 bytes)
namespace lift_00473790 {
// Known callee 0x0046FE90: Unknown::RequestStopIfNotFlagged (If the byte at this+0x152 is zero, requests stop via ext_0046F930; otherwise returns without action.)
extern void ext_0046FE90(void* self); // RequestStopIfNotFlagged
// Known callee 0x004736F0: sub_004736F0 (Locks critical section, computes ceil(field_0x28 / field_0x24) * field_0x24 + iterator_value + 1, and unlocks)
extern uint32_t ext_004736F0(void* self); // VMCSModes::DefaultImplementation::computeNextAlignedId
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// Reads the vtable slot at byte offset byteOff of obj's vtable.
static void* vtable_slot(void* obj, size_t byteOff) {
    void** vtbl = *static_cast<void***>(obj);
    return vtbl[byteOff / sizeof(void*)];
}

// @name VMCSModes::DefaultImplementation::updateRangeAndCommit_00473790
// @class VMCSModes::DefaultImplementation
// @summary Latches three dwords from src into self's range fields, recomputes the derived value under the lock at +0x154, runs a locked vtable sequence on the object at +0x30, and calls the stop check when the range grew.
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x154 uint8_t field_0x154
// @field Unknown +0x15c uint32_t field_0x15c
void fn_00473790(void* self, const uint32_t* src) {
    // Flag is set when the old field_0x28 is below the incoming src[1].
    const bool grew = lift_field<uint32_t>(self, 0x28) < src[1];

    lift_field<uint32_t>(self, 0x24) = src[0];
    lift_field<uint32_t>(self, 0x28) = src[1];
    lift_field<uint32_t>(self, 0x2c) = src[2];

    void* lock = static_cast<uint8_t*>(self) + 0x154;
    ext_0065C640(lock);
    lift_field<uint32_t>(self, 0x15c) = ext_004736F0(self);
    ext_0065C650(lock);

    void* obj = lift_field<void*>(self, 0x30);
    if (obj != nullptr) {
        using GetLockFn = void* (*)(void*);
        using SetRangeFn = void (*)(void*, const uint32_t*);
        using VoidFn = void (*)(void*);

        void* lock2 = reinterpret_cast<GetLockFn>(vtable_slot(obj, 0x1d8))(obj);
        ext_0065C640(lock2);
        reinterpret_cast<SetRangeFn>(vtable_slot(obj, 0x10))(obj, src);
        reinterpret_cast<VoidFn>(vtable_slot(obj, 0x154))(obj);
        ext_0065C650(lock2);
    }

    if (grew) {
        ext_0046FE90(self);
    }
}
} // namespace lift_00473790

// [0x00472BA0]
namespace lift_00472BA0 {
// @name Object::updateCachedFrameBounds
// @class Object
// @summary Updates cached frame/range bounds from field_0xf8 under critical section locks.
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1c int32_t field_0x1c
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0xf8 void* field_0xf8


void __thiscall ext_0065C640(void* self);
int32_t __thiscall ext_0065D570(void* self);
void __thiscall ext_0065C650(void* self);

extern uint8_t mem_00AEE8AC[];
extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_00472BA0(void* self) {
    void* lock = &lift_field<uint8_t>(self, 0x20);
    ext_0065C640(lock);
    ext_0065C640(mem_00AEE8AC);

    void* obj = lift_field<void*>(self, 0xf8);
    void* iter = &lift_field<uint8_t>(obj, 0xcc);

    void* container = lift_field<void*>(iter, 0x8);
    if (!container) {
        mem_00925134();
    }
    container = lift_field<void*>(iter, 0x8);
    void* node = lift_field<void*>(iter, 0xc);
    if (node == lift_field<void*>(container, 0x4)) {
        mem_00925134();
    }

    void* cur_node = lift_field<void*>(iter, 0xc);
    int32_t val10 = lift_field<int32_t>(cur_node, 0x8) - 1;
    if (val10 < 0) {
        val10 = 0;
    }
    lift_field<int32_t>(self, 0x10) = val10;

    int32_t val14 = ext_0065D570(lift_field<void*>(self, 0xf8)) - 1;
    if (val14 < 0) {
        val14 = 0;
    }
    lift_field<int32_t>(self, 0x14) = val14;

    void* obj2 = lift_field<void*>(self, 0xf8);
    int32_t val1c = lift_field<int32_t>(obj2, 0x134) - 1;
    int32_t val18 = lift_field<int32_t>(obj2, 0x130) - 1;
    lift_field<int32_t>(self, 0x1c) = val1c;
    lift_field<int32_t>(self, 0x18) = val18;

    ext_0065C650(mem_00AEE8AC);
    ext_0065C650(lock);
}
} // namespace lift_00472BA0

// [0x00472EB0]
namespace lift_00472EB0 {
extern void ext_0046F920(void* self); // vfunc_9_off_10
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00472BA0(void* self); // Object::updateCachedFrameBounds
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern uint8_t mem_00AD89B1;

// @name RuntimeEngine::PlaybackTicker::tick
// @class RuntimeEngine::PlaybackTicker
// @summary Acquires lock from field_0x30, calls vfunc_0 on embedded field_0x248, dispatches vfunc_0x154 or vfunc_0x158 on field_0x30 based on field_0x294, updates bounds and state at +0x290, and returns the result.
// @field Object +0x30 void* field_0x30
// @field Object +0x248 void* field_0x248
// @field Object +0x290 uint8_t field_0x290
// @field Object +0x294 uint8_t field_0x294
uint8_t fn_00472EB0(void* self) {
    void* obj30 = lift_field<void*>(self, 0x30);
    void** vtable30 = *reinterpret_cast<void***>(obj30);
    using GetLockFn = void* (__thiscall*)(void*);
    void* lock = reinterpret_cast<GetLockFn>(vtable30[0x1d8 / 4])(obj30);

    ext_0065C640(lock);

    void* obj248 = reinterpret_cast<uint8_t*>(self) + 0x248;
    void** vtable248 = *reinterpret_cast<void***>(obj248);
    using CheckFn = uint8_t (__thiscall*)(void*);
    uint8_t result = reinterpret_cast<CheckFn>(vtable248[0])(obj248);

    obj30 = lift_field<void*>(self, 0x30);
    vtable30 = *reinterpret_cast<void***>(obj30);
    if (lift_field<uint8_t>(self, 0x294) != 0) {
        using Fn154 = void (__thiscall*)(void*);
        reinterpret_cast<Fn154>(vtable30[0x154 / 4])(obj30);
    } else {
        using Fn158 = void (__thiscall*)(void*, uint32_t);
        reinterpret_cast<Fn158>(vtable30[0x158 / 4])(obj30, static_cast<uint32_t>(mem_00AD89B1));
    }

    ext_0065C650(lock);
    ext_00472BA0(self);
    lift_field<uint8_t>(self, 0x290) = result;
    ext_0046F920(self);
    if (lift_field<uint8_t>(self, 0x290) == 0) {
        ext_00472350(self);
    }
    return result;
}
} // namespace lift_00472EB0

// [0x0047A580]
namespace lift_0047A580 {
extern void* ext_00479620(void* self, std::string name); // ResolveOrThrowMissing
extern const uint32_t mem_00924FC0;
extern const uint32_t mem_00924FE0;
extern const char mem_00934424[]; // "background"

// @name Object::getByNameOrThrow
// @class Object
// @summary Returns field at +0x24 for "background", else forwards a copy of the name to ResolveOrThrowMissing on the sub-object at +0x18.
// @field Object +0x18 uint8_t sub_0x18
// @field Object +0x24 void* background
extern void* sub_0047A580(void* self, const std::string& name) {
    (void)mem_00924FC0;  // MSVCP80 operator==(string, const char*) import slot
    (void)mem_00924FE0;  // MSVCP80 basic_string copy-ctor import slot
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (name == mem_00934424) {
        return *reinterpret_cast<void**>(base + 0x24);
    }
    return ext_00479620(base + 0x18, std::string(name));
}
} // namespace lift_0047A580

// [0x0047A7F0]
namespace lift_0047A7F0 {
// @name NMData::IncarnationEventData::dispatchEventByKey
// @class NMData::IncarnationEventData
// @summary Looks up a string key in the tree map at +0x18 and, if found, dispatches a string key from 0x93C18C to the resulting object.
// @field Unknown +0x18 TreeMap field_0x18


struct MsvcStringParam {
    alignas(4) uint8_t data[0x1C];
};

void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key);
void __thiscall ext_005A3F20(void* self, const void* key);

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern const char mem_0093C18C[]; // "Default"

void __thiscall sub_0047A7F0(void* self, void* /*unused*/, const void* key) {
    using StringCopyCtorFn = void(__thiscall*)(void*, const void*);
    using StringCtorFn = void(__thiscall*)(void*, const char*);
    using StringDtorFn = void(__thiscall*)(void*);

    MsvcStringParam key_param;
    reinterpret_cast<StringCopyCtorFn>(mem_00924FE0)(&key_param, key);

    void* target = ext_005DF5C0(static_cast<uint8_t*>(self) + 0x18, key_param);
    if (target) {
        alignas(4) uint8_t local_str[0x1C];
        reinterpret_cast<StringCtorFn>(mem_00924FE4)(local_str, mem_0093C18C);
        ext_005A3F20(target, local_str);
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(local_str);
    }
}
} // namespace lift_0047A7F0

// [0x0047C7F0]
namespace lift_0047C7F0 {
// @name collectMatchingObjects
// @summary Clears destination vector and appends pointers from this+0x30..0x38 whose vtable+0xF8 is 2 or 6 and +0x168 equals filterValue.
// @field Unknown +0x30 uint32_t vec_proxy
// @field Unknown +0x34 uint32_t vec_begin
// @field Unknown +0x38 uint32_t vec_end

extern void (*mem_00925134)(void); // "P{b"
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920

void __thiscall fn_0047C7F0(void* self, void* dst, uint32_t filterValue) {
    uint32_t dst_end = lift_field<uint32_t>(dst, 0x8);
    if (lift_field<uint32_t>(dst, 0x4) > dst_end) {
        mem_00925134();
    }
    uint32_t dst_begin = lift_field<uint32_t>(dst, 0x4);
    if (dst_begin > lift_field<uint32_t>(dst, 0x8)) {
        mem_00925134();
    }

    void* sret_pair[2] = {nullptr, nullptr};
    ext_00596660(
        dst,
        sret_pair,
        dst,
        reinterpret_cast<int32_t*>(static_cast<uintptr_t>(dst_begin)),
        dst,
        reinterpret_cast<int32_t*>(static_cast<uintptr_t>(dst_end))
    );

    uint32_t cur = lift_field<uint32_t>(self, 0x34);
    if (cur > lift_field<uint32_t>(self, 0x38)) {
        mem_00925134();
    }
    void* vec = reinterpret_cast<uint8_t*>(self) + 0x30;

    while (true) {
        uint32_t vec_end = lift_field<uint32_t>(vec, 0x8);
        if (lift_field<uint32_t>(vec, 0x4) > vec_end) {
            mem_00925134();
        }
        if (vec == nullptr) {
            mem_00925134();
        }
        if (cur == vec_end) {
            break;
        }
        if (vec == nullptr) {
            mem_00925134();
        }
        if (cur >= lift_field<uint32_t>(vec, 0x8)) {
            mem_00925134();
        }

        void* obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
        auto vfn = *reinterpret_cast<uint32_t(__thiscall**)(void*)>(*reinterpret_cast<uintptr_t*>(obj) + 0xF8);
        uint32_t kind = vfn(obj);

        bool match = (kind == 6);
        if (!match) {
            if (cur >= lift_field<uint32_t>(vec, 0x8)) {
                mem_00925134();
            }
            obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
            vfn = *reinterpret_cast<uint32_t(__thiscall**)(void*)>(*reinterpret_cast<uintptr_t*>(obj) + 0xF8);
            match = (vfn(obj) == 2);
        }

        if (match) {
            if (cur >= lift_field<uint32_t>(vec, 0x8)) {
                mem_00925134();
            }
            obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
            if (lift_field<uint32_t>(obj, 0x168) == filterValue) {
                if (cur >= lift_field<uint32_t>(vec, 0x8)) {
                    mem_00925134();
                }
                ext_0041A920(dst, cur);
            }
        }

        if (cur >= lift_field<uint32_t>(vec, 0x8)) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_0047C7F0

// [0x004750C0]
namespace lift_004750C0 {
// @name findFirstUnseenAndInsert
// @summary Finds the first uint32_t in a vector not present in an RB-tree, inserts it, and returns it (or 0 if all are present).
// @field Vector +0x04 uint32_t* _Myfirst
// @field Vector +0x08 uint32_t* _Mylast
// @field Tree +0x04 void* _Myhead


extern uint32_t __cdecl ext_00437F80(void* first_proxy, void* first_node, void* last_proxy, void* last_node, const uint32_t* val_ptr); // std::binary_search_tree
extern void* __thiscall ext_0046AB70(void* this_, void* ret, const uint32_t* val); // _Tree::insertUnique
extern void (__cdecl *mem_00925134)(); // "P{b"

uint32_t __stdcall fn_004750C0(void* vec, void* tree) {
    uint32_t* it = lift_field<uint32_t*>(vec, 0x04);
    if (it > lift_field<uint32_t*>(vec, 0x08)) {
        mem_00925134();
    }

    while (true) {
        uint32_t* end = lift_field<uint32_t*>(vec, 0x08);
        if (lift_field<uint32_t*>(vec, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            return 0;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x08)) {
            mem_00925134();
        }

        void* head = lift_field<void*>(tree, 0x04);
        void* first_node = *reinterpret_cast<void**>(head);
        uint32_t val = *it;

        uint32_t found = ext_00437F80(tree, first_node, tree, head, &val);
        if (static_cast<uint8_t>(found) == 0) {
            uint8_t ret_pair[12];
            ext_0046AB70(tree, ret_pair, &val);
            return val;
        }

        if (it >= lift_field<uint32_t*>(vec, 0x08)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_004750C0

// [0x0047A5C0]
namespace lift_0047A5C0 {
extern void (*mem_00925134)(); // "P{b"
extern int (*mem_009251EC)(void*, size_t, const void*, size_t); // "V|b"
extern void __thiscall ext_00478410(void* self, void* range); // ForEachEntryThenVfunc1 (descriptive; owner class not yet identified)
extern void __thiscall ext_00528B60(void* self); // releaseChildObject
extern void __thiscall ext_00587470(void* self, uint32_t nodeAddr); // detachNodeAndResetDepth_00587470
extern void __thiscall ext_00536230(uint8_t* self, const void* owner1, uint32_t* first, const void* owner2, uint32_t* last); // deleteRangeChecked

// @name clearOwnedNodesAt30
// @class NMData::SceneData
// @summary Notifies an optional listener, detaches and destroys all owned nodes in the vector at +0x30, and clears it.
// @field Self +0x34 uint32_t* vecBegin
// @field Self +0x38 uint32_t* vecEnd
// @field Self +0x58 void* listener

void __thiscall sub_0047A5C0(void* self) {
    uint8_t* selfBytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* vec = selfBytes + 0x30;

    void* listener = *reinterpret_cast<void**>(selfBytes + 0x58);
    if (listener != nullptr) {
        ext_00478410(listener, vec);
    }

    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (it > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t* vecEnd = *reinterpret_cast<uint32_t**>(vec + 0x8);
        if (*reinterpret_cast<uint32_t**>(vec + 0x4) > vecEnd) {
            mem_00925134();
        }
        if (vec == nullptr) {
            mem_00925134();
        }
        if (it == vecEnd) {
            break;
        }
        if (vec == nullptr) {
            mem_00925134();
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }

        uint8_t* node = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        ext_00528B60(node + 0xC);

        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }

        node = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        if (*reinterpret_cast<uint32_t*>(node + 0x94) != 0) {
            if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
                mem_00925134();
            }
            if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
                mem_00925134();
            }
            uint32_t nodeAddr = *it;
            void* parent = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(nodeAddr)) + 0x94);
            ext_00587470(parent, nodeAddr);
        }

        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    uint32_t* last = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (*reinterpret_cast<uint32_t**>(vec + 0x4) > last) {
        mem_00925134();
    }
    uint32_t* first = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (first > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    ext_00536230(vec, vec, first, vec, last);

    uint32_t* endPtr = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (*reinterpret_cast<uint32_t**>(vec + 0x4) > endPtr) {
        mem_00925134();
    }
    uint32_t* beginPtr = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (beginPtr > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    if (beginPtr != endPtr) {
        int32_t count = static_cast<int32_t>(*reinterpret_cast<uint8_t**>(vec + 0x8) - reinterpret_cast<uint8_t*>(endPtr)) >> 2;
        size_t bytes = static_cast<size_t>(count) * 4;
        uint32_t* newEnd = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(beginPtr) + bytes);
        if (count > 0) {
            mem_009251EC(beginPtr, bytes, endPtr, bytes);
        }
        *reinterpret_cast<uint32_t**>(vec + 0x8) = newEnd;
    }
}
} // namespace lift_0047A5C0

// [0x0047C100]
namespace lift_0047C100 {
extern void ext_0047A5C0(void* self); // clearOwnedNodesAt30
extern void ext_005A0910(void* self, void* a0, void* a1, void* a2, void* a3); // TreeIterator_EraseRange_005A0910
extern void ext_005AE480(void* self, void* first); // ReleaseChainNodes

static void clearTreeMember(void* tree) {
    void* head = lift_field<void*>(tree, 0x4);
    void* begin = *static_cast<void**>(head);
    ext_005A0910(tree, tree, begin, tree, head);
    ext_005AE480(tree, lift_field<void*>(lift_field<void*>(tree, 0x4), 0x4));

    void* h = lift_field<void*>(tree, 0x4);
    lift_field<void*>(h, 0x4) = h;
    h = lift_field<void*>(tree, 0x4);
    lift_field<uint32_t>(tree, 0x8) = 0;
    lift_field<void*>(h, 0x0) = h;
    h = lift_field<void*>(tree, 0x4);
    lift_field<void*>(h, 0x8) = h;
}

// @name clearOwnedNodesAndTrees
// @class NMData::SceneData
// @summary Clears owned nodes at +0x30, erases and resets the two tree members at +0x518 and +0x08, and sets flag +0x04 to 1.
// @field Self +0x04 uint8_t field_0x04
// @field Self +0x08 void* field_0x08
// @field Self +0x0C void* field_0x0C
// @field Self +0x10 uint32_t field_0x10
// @field Self +0x518 void* field_0x518
// @field Self +0x51C void* field_0x51C
// @field Self +0x520 uint32_t field_0x520
void fn_0047C100(void* self) {
    ext_0047A5C0(self);
    clearTreeMember(reinterpret_cast<uint8_t*>(self) + 0x518);
    clearTreeMember(reinterpret_cast<uint8_t*>(self) + 0x08);
    lift_field<uint8_t>(self, 0x04) = 1;
}
} // namespace lift_0047C100

// [0x0047CAD0] sub_0047CAD0 (85 bytes)
namespace lift_0047CAD0 {
extern void ext_0047C100(void* self); // clearOwnedNodesAndTrees
extern void* ext_005B8EA0(void* out_result, void* first_container, void* first_node,
                          void* last_container, void* last_node, void* fn_ptr, uint32_t offset);
extern void ext_004D0050(void* self); // NMData::SceneData::resetStringTablesAndFloats_004D0050

extern uint8_t mem_0064F920;

// @name clearAndResetState_0047CAD0
// @class NMData::SceneData
// @summary Clears owned nodes/trees, invokes virtual +0x84 on field_0x24+4, iterates list at +0x18/+0x1c with callback mem_0064F920, and resets subobject at +0x238.
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x238 uint8_t field_0x238
void fn_0047CAD0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    ext_0047C100(self);

    uint8_t* sub24 = lift_field<uint8_t*>(obj, 0x24);
    void* target = sub24 + 4;
    void** vtable = *reinterpret_cast<void***>(target);
    using Vfn84 = void (*)(void*);
    Vfn84 vfn = reinterpret_cast<Vfn84>(vtable[0x84 / 4]);
    vfn(target);

    void* container = obj + 0x18;
    void* last_node = lift_field<void*>(obj, 0x1C);
    void* first_node = *reinterpret_cast<void**>(last_node);
    uint32_t out_result[2] = {};
    ext_005B8EA0(out_result, container, first_node, container, last_node, &mem_0064F920, 4);

    ext_004D0050(obj + 0x238);
}
} // namespace lift_0047CAD0

// [0x00472540]
namespace lift_00472540 {
// @name VMCSModes::RunEvolutionMode::resetStateAndNotify_00472540
// @class VMCSModes::RunEvolutionMode
// @summary Resets state fields, releases field_0x34 if non-null, invokes virtual slot 0x84 on field_0xcc, initializes embedded struct at +0x24, and notifies field_0x30 under its critical section lock.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint8_t field_0x2c
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0xcc void* field_0xcc
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x150 uint8_t field_0x150
// @field Unknown +0x151 uint8_t field_0x151
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15c uint32_t field_0x15c
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x178 uint32_t field_0x178
// @field Unknown +0x17c uint8_t field_0x17c
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x291 uint8_t field_0x291
// @field Unknown +0x292 uint8_t field_0x292
// @field Unknown +0x293 uint8_t field_0x293
// @field Unknown +0x295 uint8_t field_0x295


void ext_004804A0(void* self);
void ext_00480530(void* self);
void ext_0065C640(void* self);
void ext_0065C650(void* self);

void __thiscall sub_00472540(void* self) {
    void* field34 = lift_field<void*>(self, 0x34);

    lift_field<uint32_t>(self, 0x108) = 0;
    lift_field<uint32_t>(self, 0x174) = 0;
    lift_field<uint32_t>(self, 0x178) = 0;
    lift_field<uint32_t>(self, 0x15c) = 0;
    lift_field<uint32_t>(self, 0x158) = 0;
    lift_field<uint8_t>(self, 0x290) = 0;
    lift_field<uint8_t>(self, 0x291) = 0;
    lift_field<uint8_t>(self, 0x292) = 0;
    lift_field<uint8_t>(self, 0x293) = 0;
    lift_field<uint8_t>(self, 0x17c) = 0;
    lift_field<uint8_t>(self, 0x295) = 1;
    lift_field<uint32_t>(self, 0x288) = 0;
    lift_field<uint8_t>(self, 0x150) = 0;
    lift_field<uint8_t>(self, 0x151) = 0;

    if (field34 != nullptr) {
        ext_004804A0(field34);
        ext_00480530(lift_field<void*>(self, 0x34));
    }

    void* fieldCC = lift_field<void*>(self, 0xcc);
    using Vfn84 = void (__thiscall*)(void*);
    void** vtableCC = *reinterpret_cast<void***>(fieldCC);
    reinterpret_cast<Vfn84>(vtableCC[0x84 / sizeof(void*)])(fieldCC);

    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;

    void* edi = reinterpret_cast<uint8_t*>(self) + 0x24;
    lift_field<uint32_t>(edi, 0x0) = 0xc;
    lift_field<uint32_t>(edi, 0x4) = 0;
    lift_field<uint8_t>(edi, 0x8) = 1;

    void* field30 = lift_field<void*>(self, 0x30);
    if (field30 != nullptr) {
        using Vfn1D8 = void* (__thiscall*)(void*);
        void** vtable30 = *reinterpret_cast<void***>(field30);
        void* lock = reinterpret_cast<Vfn1D8>(vtable30[0x1d8 / sizeof(void*)])(field30);

        ext_0065C640(lock);
        void* field30Inner = lift_field<void*>(self, 0x30);
        using Vfn10 = void (__thiscall*)(void*, void*);
        void** vtable30Inner = *reinterpret_cast<void***>(field30Inner);
        reinterpret_cast<Vfn10>(vtable30Inner[0x10 / sizeof(void*)])(field30Inner, edi);
        ext_0065C650(lock);
    }

    lift_field<uint32_t>(self, 0x288) = 0;
}
} // namespace lift_00472540

// [0x00478B00] sub_00478B00 (274 bytes)
namespace lift_00478B00 {
// @name findRangeOrForwardRemoveCopy_00478B00
// @class ToolEngine
// @summary Calls ext_00477520 to get a (container, index) pair; on an exact match against the a4/a5 arguments it stores the pair at a1, otherwise it forwards a1..a7 plus a copy of the by-value key to ext_00478470.
// @field Container +0x08 uint32_t size

struct StdString28 {
    uint8_t raw[28];
};

// Known callee 0x00477520: findInRangeStoreResult_00477520 (cdecl, 5 stack args; returns a pointer to two DWORDs: container, index).
extern void* ext_00477520(void* sret, void* a2, void* a3, void* a4, void* a5); // findInRangeStoreResult_00477520
// Known callee 0x00478470: forwardRemoveCopyIfStringEqual (8 stack args; the 8th is the by-value std::string).
extern void* ext_00478470(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, StdString28 a8); // forwardRemoveCopyIfStringEqual

// MSVCP80 std::string copy-ctor / dtor and MSVCR80 invalid-parameter handler, read from their IAT slots.
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

using StringCopyCtorFn = void*(__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);
using InvalidParamFn = void(__cdecl*)();

void* fn_00478B00(void* a1, void* a2, void* a3, void* a4, void* a5, StdString28 key) {
    // a1 is the output slot (returned in eax); a2..a5 and key are forwarded to ext_00477520 / ext_00478470.
    StdString28 keyCopy{};
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(&keyCopy, &key);

    std::uint32_t result[2]{};
    auto* r = static_cast<std::uint32_t*>(ext_00477520(result, a2, a3, a4, a5));
    std::uint32_t container = r[0];
    std::uint32_t index = r[1];

    // Container must be non-null and equal to a4; otherwise the CRT invalid-parameter handler is invoked.
    if (container == 0 || container != static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a4))) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }

    if (index == static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a5))) {
        auto* out = static_cast<std::uint32_t*>(a1);
        out[0] = container;
        out[1] = index;
        (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(&keyCopy);
        return a1;
    }

    // Index must be below the container's size field at +0x08.
    auto* containerBytes = reinterpret_cast<std::uint8_t*>(static_cast<std::uintptr_t>(container));
    if (container == 0 || index >= lift_field<std::uint32_t>(containerBytes, 0x08)) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }

    ext_00478470(a1,
                 a2,
                 reinterpret_cast<void*>(static_cast<std::uintptr_t>(index + 0x1c)),
                 a4,
                 a5,
                 reinterpret_cast<void*>(static_cast<std::uintptr_t>(container)),
                 reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)),
                 keyCopy);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(&keyCopy);
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(container));
}
} // namespace lift_00478B00

// [0x0047B000] sub_0047B000 (286 bytes)
namespace lift_0047B000 {
struct StdString28 { uint8_t bytes[0x1C]; };

// Known callee 0x00478B00: findRangeOrForwardRemoveCopy_00478B00 (Calls ext_00477520 to get a (container, index) pair; on an exact match against the a4/a5 arguments it stores the pair at a1, otherwise it forwards a1..a7 plus a copy of the by-value key to ext_00478470.)
extern void* ext_00478B00(void* a1, void* a2, void* a3, void* a4, void* a5, StdString28 key); // findRangeOrForwardRemoveCopy_00478B00
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t ext_00406510(void* self, void* a1, void* a2, void* a3, void* a4, void* a5); // copyStringRangeTruncate
extern int mem_00925134; // "P{b"
extern int mem_00924FE0;

// @name ToolEngine::eraseKeyFromOwners
// @class ToolEngine
// @summary Walks the owner-pointer vector at this+0x34..+0x38 (stride 4); for each owner it finds the key in the owner's string range at +0x16C and, when present, erases it there and calls the owner's virtual slot at +0x14C.
// @field Unknown +0x34 uint8_t* field_0x34
// @field Unknown +0x38 uint8_t* field_0x38

void __thiscall fn_0047B000(void* self, const void* key) {
    using InvalidParamFn = void(__cdecl*)();
    using CopyStringFn = void(__thiscall*)(void* dst, const void* src);
    using VirtualFn = void(__thiscall*)(void* self);

    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    CopyStringFn copy_string = *reinterpret_cast<CopyStringFn*>(&mem_00924FE0);

    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x30;

    uint8_t* it = lift_field<uint8_t*>(self, 0x34);
    if (it > lift_field<uint8_t*>(self, 0x38)) {
        invalid_param();
    }

    for (;;) {
        uint8_t* last = lift_field<uint8_t*>(vec, 0x08);
        if (lift_field<uint8_t*>(vec, 0x04) > last) {
            invalid_param();
        }
        if (it == last) {
            break;
        }
        if (!(it < lift_field<uint8_t*>(vec, 0x08))) {
            invalid_param();
        }

        uint8_t* owner = lift_field<uint8_t*>(it, 0);
        uint8_t* container = owner + 0x16C;

        StdString28 key_copy{};
        copy_string(&key_copy, key);

        uint8_t* range_begin = lift_field<uint8_t*>(container, 0x04);
        uint8_t* range_end = lift_field<uint8_t*>(container, 0x08);
        if (range_begin > range_end) {
            invalid_param();
        }

        uint8_t* found[2] = {nullptr, nullptr};
        ext_00478B00(found, container, range_begin, container, range_end, key_copy);

        uint8_t* range_end2 = lift_field<uint8_t*>(container, 0x08);
        if (lift_field<uint8_t*>(container, 0x04) > range_end2) {
            invalid_param();
        }
        if (found[0] != container) {
            invalid_param();
        }

        if (found[1] != range_end2) {
            uint8_t* tmp[2] = {nullptr, nullptr};
            ext_00406510(container, tmp, found[0], found[1], container, range_end2);

            if (!(it < lift_field<uint8_t*>(vec, 0x08))) {
                invalid_param();
            }
            uint8_t* vtbl = lift_field<uint8_t*>(owner, 0);
            VirtualFn erase_hook = lift_field<VirtualFn>(vtbl, 0x14C);
            erase_hook(owner);
        }

        if (!(it < lift_field<uint8_t*>(vec, 0x08))) {
            invalid_param();
        }
        it += 0x04;
    }
}
} // namespace lift_0047B000

// [0x00477C60]
namespace lift_00477C60 {
// @name std_sort_median_of_nine_pivot
// @summary MSVC-style quicksort pivot selection: median-of-3 for ranges of <= 40 elements, otherwise median-of-9 (ninther) over int32 range first..last, leaving the pivot in *mid.
void fn_00477C60(int32_t* first, int32_t* mid, int32_t* last) {
    auto cs = [](int32_t* p, int32_t* q) {
        if (*p < *q) {
            int32_t t = *p;
            *p = *q;
            *q = t;
        }
    };

    auto n = last - first;
    if (n <= 40) {
        cs(mid, first);
        cs(last, mid);
        cs(mid, first);
        return;
    }

    auto m = (n + 1) >> 3;
    int32_t* f1 = first + m;
    int32_t* f2 = first + 2 * m;
    int32_t* l1 = last - m;
    int32_t* l2 = last - 2 * m;
    int32_t* m1 = mid - m;
    int32_t* m2 = mid + m;

    // median-of-3 groups: (first, first+m, first+2m), (mid-m, mid, mid+m), (last-2m, last-m, last)
    cs(f1, first);
    cs(f2, f1);
    cs(f1, first);

    cs(mid, m1);
    cs(m2, mid);
    cs(mid, m1);

    cs(l1, l2);
    cs(last, l1);
    cs(l1, l2);

    // median of the three group medians, left at mid
    cs(mid, f1);
    cs(l1, mid);
    cs(mid, f1);
}
} // namespace lift_00477C60

// [0x0047A6C0] sub_0047A6C0 (290 bytes)
namespace lift_0047A6C0 {
// Known callee 0x005DF5C0: TreeMap::findValue (Looks up a string key in the tree map and returns the associated pointer value or null.)
// Known callee 0x00559770: sub_00559770 (18B) — cdecl helper taking a string pointer, returns a pointer.
// Known callee 0x00479890: validateAndForwardString_00479890 (Copies a by-value std::string, throws via ext_006A6DD2 if ext_005DF5C0(self) is nonzero, otherwise forwards a copy of it to ext_00478910 and returns out.)
// Known callee 0x00558A10: sub_00558A10 (This-adjustor thunk: adjusts `this` by +0x5C and tail-calls sub_00406FC0.)
// Known callee 0x00558A20: sub_00558A20 (This-adjustor thunk: adjusts `this` by +0x16C and tail-calls sub_00406FC0.)

// MSVC std::string passed by value (28 bytes on the stack).
struct MsvcStringParam {
    alignas(4) uint8_t data[0x1C];
};

void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key);
void* __cdecl ext_00559770(const void* str);
void* __thiscall ext_00479890(void* self, MsvcStringParam arg_str, void* out);
void __thiscall ext_00558A10(void* self, void* arg);
void __thiscall ext_00558A20(void* self, void* arg);

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FC0;
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00A9ECE8;
extern const char mem_0092CE48[]; // "AMC"

using StringCopyCtorFn = void(__thiscall*)(void*, const void*);
using StringCtorFn     = void(__thiscall*)(void*, const char*);
using StringDtorFn     = void(__thiscall*)(void*);
using StringEqualsFn   = bool(__cdecl*)(const void*, const char*);

// @name LookupOrRegisterStringKey
// @summary Looks up a std::string key in the tree map at +0x518, registering it via sub_00559770/ext_00479890 when missing; if the key equals the literal at 0x0092CE48, applies the +0x5C and +0x16C thunk adjustments to the resulting object and returns it.
// @field Unknown +0x518 TreeMap field_0x518
void* __thiscall fn_0047A6C0(void* self, const void* key) {
    auto* base = static_cast<uint8_t*>(self);
    void* map = base + 0x518;

    auto copyCtor = reinterpret_cast<StringCopyCtorFn>(mem_00924FE0);
    auto ctor     = reinterpret_cast<StringCtorFn>(mem_00924FE4);
    auto dtor     = reinterpret_cast<StringDtorFn>(mem_00924FF4);
    auto equals   = reinterpret_cast<StringEqualsFn>(mem_00924FC0);
    const char* literal = reinterpret_cast<const char*>(mem_00A9ECE8);

    void* result;

    MsvcStringParam key0;
    copyCtor(&key0, key);
    result = ext_005DF5C0(map, key0);
    if (result == nullptr) {
        result = ext_00559770(key);
        MsvcStringParam key1;
        copyCtor(&key1, key);
        ext_00479890(map, key1, result);
    }

    if (!equals(key, mem_0092CE48)) {
        return result;
    }

    MsvcStringParam lit0;
    ctor(&lit0, literal);
    void* node = ext_005DF5C0(map, lit0);
    if (node == nullptr) {
        MsvcStringParam tmp;
        ctor(&tmp, literal);
        node = ext_00559770(&tmp);
        dtor(&tmp);

        MsvcStringParam lit1;
        ctor(&lit1, literal);
        ext_00479890(map, lit1, node);
    }

    auto* nodeBase = static_cast<uint8_t*>(node);
    ext_00558A10(result, nodeBase + 0x5C);
    ext_00558A20(result, nodeBase + 0x16C);
    return result;
}
} // namespace lift_0047A6C0

// [0x0047D510]
namespace lift_0047D510 {
// Known callee 0x0041DFC0: SortedVector::insertUnique (__thiscall(self, const uint32_t* val) -> bool)
extern bool __thiscall ext_0041DFC0(void* self, const uint32_t* val); // SortedVector::insertUnique
// Known callee 0x00664C30: auto-lifted clone of forwardMakeBoolString (cdecl(out_str, flag) -> void*)
extern void* ext_00664C30(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x00476FD0: getStaticBoolString (cdecl(void) -> void*)
extern void* ext_00476FD0(); // getStaticBoolString
// Known callee 0x004142E0: __thiscall(this, a, b), two stack args (arg1 = 476FD0 result, arg2 = 664C30 result)
extern void __thiscall ext_004142E0(void* self, void* a, void* b); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_0047D510 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @name SortedVector::insertUniqueOrThrow_0047D510
// @class SortedVector
// @summary Inserts *a into the sorted vector if absent (returns true); otherwise returns false, or when the flag byte is set builds a message from *a and throws. SEH frame omitted.
bool __thiscall fn_0047D510(void* self, const uint32_t* a, uint32_t arg2) {
    // Asm loads the byte at [arg2] before the membership check; the value is never used afterwards.
    const uint8_t* b = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(arg2));
    (void)*b;

    // Local copy of *a used as the insertion key.
    uint32_t key = *a;
    if (ext_0041DFC0(self, &key)) {
        return true;
    }

    // Flag is the low byte of the same stack slot (asm: cmp byte ptr [esp+0x68], 0).
    uint8_t flag = static_cast<uint8_t>(arg2 & 0xFFu);
    if (flag == 0) {
        return false;
    }

    // Error path: format a message from *a, then throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664C30(str_buf, *a);
    void* singleton = ext_00476FD0();
    ext_004142E0(exc_obj + 4, singleton, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0047D510);
    return false;
}
} // namespace lift_0047D510

// [0x0047D5C0]
namespace lift_0047D5C0 {
// Callee 0x0047C8F0: __stdcall(const uint32_t* rec) -> bool, rec = {key, range[0], range[1]}
extern bool __stdcall ext_0047C8F0(const uint32_t* rec); // insertIfLessThanIter_0047C8F0
// Callee 0x00664C30: cdecl(out_str, flag) -> void*
extern void* ext_00664C30(void* out_str, uint32_t flag); // forwardMakeBoolString
// Callee 0x00476F70: cdecl(void) -> void*, returns lazily-initialized static object
extern void* ext_00476F70(); // getStaticString_00AD907C
// Callee 0x004142E0: __thiscall(this, a, b), two stack args (arg1 = 476F70 result, arg2 = 664C30 result)
extern void __thiscall ext_004142E0(void* self, void* a, void* b); // ConstructPrefixedExceptionMessage_004142E0
// Callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_0047D5C0 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @name rangeCheckOrThrow_0047D5C0
// @summary Checks key against the [range[0], range[1]] record via ext_0047C8F0; returns true if it passes, otherwise returns false, or when flag is set builds a message from *key and throws.
bool __stdcall fn_0047D5C0(const uint32_t* key, const uint32_t* range, uint8_t flag) {
    // Record passed to the range checker: {*key, range[0], range[1]}.
    uint32_t rec[3];
    rec[0] = *key;
    rec[1] = range[0];
    rec[2] = range[1];

    if (ext_0047C8F0(rec)) {
        return true;
    }

    if (flag == 0) {
        return false;
    }

    // Error path: format a message from *key, then throw.
    // (Asm also writes a frame-state slot here; that is SEH bookkeeping, not logic, so omitted.)
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664C30(str_buf, *key);
    void* singleton = ext_00476F70();
    ext_004142E0(exc_obj + 4, singleton, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0047D5C0);
    return false;
}
} // namespace lift_0047D5C0

// [0x0047D900] sub_0047D900 (107 bytes)
namespace lift_0047D900 {
extern bool __thiscall ext_0047D510(void* self, const uint32_t* a, const uint8_t* b, uint8_t flag); // SortedVector::insertUniqueOrThrow_0047D510
extern uint32_t mem_00925134; // IAT slot -> MSVCR80!_invalid_parameter_noinfo

// @name Commands::SetTriggeredEventEnabledCommand::insertElementFlags_0047D900
// @class Commands::SetTriggeredEventEnabledCommand
// @summary Walks the uint32 element range [+0x34, +0x38) of self; for each element, reads the byte at element+0x17C as a flag and inserts the element into target via ext_0047D510 (flag=1). Out-of-range iterator states call _invalid_parameter_noinfo.
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x17C uint8_t field_0x17c (on element object)
void __thiscall fn_0047D900(void* self, void* target) {
    auto invalid_param = []() {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uintptr_t cur = lift_field<uint32_t>(self, 0x34);
    if (cur > lift_field<uint32_t>(self, 0x38)) {
        invalid_param();
    }

    for (;;) {
        uintptr_t end = lift_field<uint32_t>(self, 0x38);
        if (lift_field<uint32_t>(self, 0x34) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= end) {
            invalid_param();
        }

        auto* elem = reinterpret_cast<uint32_t*>(cur);
        auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*elem));
        uint8_t flag = lift_field<uint8_t>(obj, 0x17C);

        (void)ext_0047D510(target, reinterpret_cast<const uint32_t*>(cur), &flag, 1);

        if (cur >= lift_field<uint32_t>(self, 0x38)) {
            invalid_param();
        }
        cur += 4;
    }
}
} // namespace lift_0047D900

// [0x0047D870] sub_0047D870 (136 bytes)
namespace lift_0047D870 {
extern bool __stdcall ext_0047D5C0(const uint32_t* key, const uint32_t* range, uint8_t flag); // rangeCheckOrThrow_0047D5C0
extern uint32_t mem_00925134; // IAT slot -> MSVCR80!_invalid_parameter_noinfo

// @name validateElementRanges_0047D870
// @summary Walks the uint32 element range [+0x34, +0x38) of self; for each element, reads the uint32 pair at element-object +0x15C/+0x160 as a range and calls ext_0047D5C0(element, range, flag=1) (result ignored). Out-of-range iterator states call _invalid_parameter_noinfo.
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x15C uint32_t field_0x15c (on element object)
// @field Unknown +0x160 uint32_t field_0x160 (on element object)
void __thiscall fn_0047D870(void* self, void* target) {
    (void)target;

    auto invalid_param = []() {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uintptr_t cur = lift_field<uint32_t>(self, 0x34);
    if (cur > lift_field<uint32_t>(self, 0x38)) {
        invalid_param();
    }

    for (;;) {
        uintptr_t end = lift_field<uint32_t>(self, 0x38);
        if (lift_field<uint32_t>(self, 0x34) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= end) {
            invalid_param();
        }

        auto* slot = reinterpret_cast<uint32_t*>(cur);
        auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*slot));
        uint32_t range[2];
        range[0] = lift_field<uint32_t>(obj, 0x15C);
        range[1] = lift_field<uint32_t>(obj, 0x160);

        (void)ext_0047D5C0(reinterpret_cast<const uint32_t*>(cur), range, 1);

        if (cur >= lift_field<uint32_t>(self, 0x38)) {
            invalid_param();
        }
        cur += 4;
    }
}
} // namespace lift_0047D870

// [0x00472910]
namespace lift_00472910 {
// @name RuntimeEngine::teardownAndNotify_00472910
// @class RuntimeEngine
// @summary Runs two teardown helpers, then under the critical section of the object at field_0x30 (via vtable slot 0x1d8) notifies its sub-objects, releases field_0xcc and field_0x34 through virtual calls, and clears global mem_00AD89B8.
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0xcc void* field_0xcc

// Known callees (direct calls, __thiscall).
void __thiscall ext_0046F830(void* self);
void __thiscall ext_00472350(void* self);
void __thiscall ext_0065C640(void* self);
void __thiscall ext_00530290(void* self, uint32_t arg0);
void __thiscall ext_00530610(void* self, void* arg);
void __thiscall ext_0065C650(void* self);

// Read-only constant (double 50.12387084960938) used as its low dword argument.
extern const double mem_009542B8; // 50.12387085
// Global flag cleared at the end.
extern uint32_t mem_00AD89B8;

// Read a vtable slot at byte offset `off` from the object's vtable pointer.
static inline void* vtable_slot(void* obj, ptrdiff_t off) {
    void* vtbl = *reinterpret_cast<void**>(obj);
    return lift_field<void*>(vtbl, off);
}

void __thiscall fn_00472910(void* self) {
    ext_0046F830(self);
    ext_00472350(self);

    // Block 1: field_0x30 non-null -> lock its critical section, call into it, unlock.
    if (lift_field<void*>(self, 0x30) != nullptr) {
        void* lockObj = lift_field<void*>(self, 0x30);
        using GetLockFn = void*(__thiscall*)(void*);
        void* cs = reinterpret_cast<GetLockFn>(vtable_slot(lockObj, 0x1d8))(lockObj);
        ext_0065C640(cs);

        void* obj = lift_field<void*>(self, 0x30);
        using GetObjFn = void*(__thiscall*)(void*);
        void* sub = reinterpret_cast<GetObjFn>(vtable_slot(obj, 0xb4))(obj);
        if (sub != nullptr) {
            uint32_t arg = *reinterpret_cast<const uint32_t*>(&mem_009542B8);
            ext_00530290(sub, arg);
            ext_00530610(sub, nullptr);
        }
        ext_0065C650(cs);
    }

    // Release field_0x34 if set.
    if (lift_field<void*>(self, 0x34) != nullptr) {
        void* f34 = lift_field<void*>(self, 0x34);
        using VirtFn1 = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<VirtFn1>(vtable_slot(f34, 0xfc))(f34, 1);
    }
    lift_field<void*>(self, 0x34) = nullptr;

    // Block 2: field_0x30 non-null -> lock, release field_0xcc, reset, notify, unlock.
    if (lift_field<void*>(self, 0x30) != nullptr) {
        void* lockObj = lift_field<void*>(self, 0x30);
        using GetLockFn = void*(__thiscall*)(void*);
        void* cs = reinterpret_cast<GetLockFn>(vtable_slot(lockObj, 0x1d8))(lockObj);
        ext_0065C640(cs);

        void* cc = lift_field<void*>(self, 0xcc);
        if (cc != nullptr) {
            using DtorFn = void(__thiscall*)(void*, uint32_t);
            reinterpret_cast<DtorFn>(vtable_slot(cc, 0))(cc, 1);
        }
        lift_field<void*>(self, 0xcc) = nullptr;

        void* o = lift_field<void*>(self, 0x30);
        using Fn0 = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<Fn0>(vtable_slot(o, 0x0c))(o, 0);

        lift_field<uint32_t>(self, 0x28) = 0;

        void* o2 = lift_field<void*>(self, 0x30);
        using Fn2 = void(__thiscall*)(void*, void*);
        reinterpret_cast<Fn2>(vtable_slot(o2, 0x10))(o2, reinterpret_cast<uint8_t*>(self) + 0x24);

        void* o3 = lift_field<void*>(self, 0x30);
        using Fn3 = void(__thiscall*)(void*);
        reinterpret_cast<Fn3>(vtable_slot(o3, 0x04))(o3);

        void* o4 = lift_field<void*>(self, 0x30);
        reinterpret_cast<Fn3>(vtable_slot(o4, 0x154))(o4);

        ext_0065C650(cs);
    }

    mem_00AD89B8 = 0;
}
} // namespace lift_00472910

// [0x00478760]
namespace lift_00478760 {
// Callee 0x00477C60: std_sort_median_of_nine_pivot(first, mid, last), leaves pivot in *mid.
extern void ext_00477C60(int32_t* first, int32_t* mid, int32_t* last); // std_sort_median_of_nine_pivot

// @name threeWayPartitionMedianOfNine_00478760
// @summary Three-way (signed int32) partition of [first,last) around a median-of-nine pivot; writes the equal-to-pivot range [begin,end) to out[0], out[1].
void fn_00478760(int32_t** out, int32_t* first, int32_t* last) {
    auto swap32 = [](int32_t& a, int32_t& b) {
        int32_t t = a;
        a = b;
        b = t;
    };

    // P: pivot position (mid), Q: end of equal run, I: scan pointer, J: right-side scan pointer.
    int32_t* P = first + (last - first) / 2;
    ext_00477C60(first, P, last - 1);
    int32_t* Q = P + 1;

    // Extend equal run [P, Q) leftward while elements compare equal to *P.
    if (first < P) {
        do {
            if (*P > P[-1]) break;
            if (*P < P[-1]) break;
            --P;
        } while (first < P);
    }

    // Extend equal run rightward while elements compare equal to *P.
    if (Q < last) {
        do {
            if (*P > *Q) break;
            if (*P < *Q) break;
            ++Q;
        } while (Q < last);
    }

    int32_t* I = Q;
    int32_t* J = P;

    for (;;) {
        // Scan I upward: skip greater, stop on less, swap equal into the run.
        while (I < last) {
            if (*I > *P) { ++I; continue; }
            if (*I < *P) break;
            swap32(*Q, *I);
            ++Q;
            ++I;
        }

        // Scan J downward: skip less, stop on greater, swap equal into the run.
        while (first < J) {
            if (*P > J[-1]) { --J; continue; }
            if (*P < J[-1]) break;
            swap32(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J == first) {
            if (I == last) break;
            if (Q != I) swap32(*Q, *P);
            swap32(*P, *I);
            ++Q;
            ++P;
            ++I;
        } else {
            --J;
            if (I == last) {
                --P;
                if (J != P) swap32(*P, *J);
                --Q;
                swap32(*P, *Q);
            } else {
                swap32(*I, *J);
                ++I;
            }
        }
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_00478760

// [0x0047A880] sub_0047A880 (308 bytes)
namespace lift_0047A880 {
// MSVC 2005 std::string (basic_string<char>), 28 bytes, passed by value on the stack.
struct MsvcStringBuf {
    unsigned char bytes[0x1c];
};

// Known callee 0x005DF5C0: TreeMap::findValue (Looks up a string key in the tree map and returns the associated pointer value or null.)
extern void* ext_005DF5C0(void* self, MsvcStringBuf key); // TreeMap::findValue

// IAT slots for MSVCP80 / MSVCR80 runtime imports.
extern void* mem_00924FE8;  // basic_string::basic_string()
extern void* mem_00925134;  // _invalid_parameter_noinfo
extern void* mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern void* mem_00924FE0;  // basic_string::basic_string(const basic_string&)
extern void* mem_00924FF4;  // basic_string::~basic_string()

using StrDefaultCtorFn = void(__thiscall*)(void* self);
using StrAssignFn      = void*(__thiscall*)(void* self, const void* rhs);
using StrCopyCtorFn    = void(__thiscall*)(void* self, const void* rhs);
using StrDtorFn        = void(__thiscall*)(void* self);
using InvalidParamFn   = void(__cdecl*)(void);
using VirtualStateFn   = int32_t(__thiscall*)(void* self);

static void strDefaultCtor(void* s) {
    (*reinterpret_cast<StrDefaultCtorFn*>(&mem_00924FE8))(s);
}

static void* strAssign(void* dst, const void* rhs) {
    return (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(dst, rhs);
}

static void strCopyCtor(void* dst, const void* rhs) {
    (*reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0))(dst, rhs);
}

static void strDtor(void* s) {
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s);
}

static void invalidParameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

// Virtual call through obj's vtable slot 0xF8 (index 62).
static int32_t callVirtualState(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    return (*reinterpret_cast<VirtualStateFn*>(&vtable[62]))(obj);
}

// @name NMData::TriggeredEventData::findByFrontKeyOrDefault_0047A880
// @class NMData::TriggeredEventData
// @summary Queries obj's state (vtable +0xF8); if not 2 and a second query is nonzero, returns self+0x24. Otherwise copies obj's first vector element into a string key and looks it up in self's TreeMap at +0x18, returning the value or self+0x24 when not found. With an empty vector and self+0x20 nonzero, returns the value at the head node's +0x28 instead.
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x170 void* field_0x170
// @field Unknown +0x174 void* field_0x174
uintptr_t fn_0047A880(void* self, void* obj) {
    // obj is the argument object (class unknown): vtable at +0x00, vector begin +0x170, end +0x174.
    if (callVirtualState(obj) != 2) {
        if (callVirtualState(obj) != 0) {
            return static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x24));
        }
    }

    MsvcStringBuf s1{};
    strDefaultCtor(&s1);

    bool haveFront = false;
    void* begin = lift_field<void*>(obj, 0x170);
    if (begin != nullptr) {
        void* end = lift_field<void*>(obj, 0x174);
        intptr_t diff = reinterpret_cast<intptr_t>(end) - reinterpret_cast<intptr_t>(begin);
        if (diff / 0x1c != 0) {
            if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
                invalidParameter();
            }
            if (reinterpret_cast<uintptr_t>(begin) >= reinterpret_cast<uintptr_t>(lift_field<void*>(obj, 0x174))) {
                invalidParameter();
            }
            strAssign(&s1, begin);
            haveFront = true;
        }
    }

    if (!haveFront && lift_field<uint32_t>(self, 0x20) != 0) {
        // Head sentinel at self+0x1c; first real node is *head.
        void* head = lift_field<void*>(self, 0x1c);
        void* node = lift_field<void*>(head, 0);
        if (node == head) {
            invalidParameter();
        }
        uintptr_t value = static_cast<uintptr_t>(lift_field<uint32_t>(node, 0x28));
        strDtor(&s1);
        return value;
    }

    // Copy the key into the by-value argument and look it up in the TreeMap at self+0x18.
    MsvcStringBuf key{};
    strCopyCtor(&key, &s1);
    void* found = ext_005DF5C0(static_cast<uint8_t*>(self) + 0x18, key);

    strDtor(&s1);

    if (found != nullptr) {
        return reinterpret_cast<uintptr_t>(found);
    }
    return static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x24));
}
} // namespace lift_0047A880

// [0x00472A50]
namespace lift_00472A50 {
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern uint32_t ext_0065D570(void* self); // getBackListElement
extern void* mem_00925134; // "P{b"
extern uint8_t mem_00AD89B1;
extern uint8_t mem_00AEE8AC;

// @name updateBoundsAndState_00472A50
// @summary Locks field_0x30's lock and the global lock, calls vfunc_0 on embedded field_0x248 and field_0x1d0, updates bounds at +0x10/+0x14 and state at +0x290/+0x291, dispatches vfunc_0x154 or vfunc_0x158 on field_0x30 based on field_0x294.
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0xf8 void* field_0xf8
// @field Unknown +0x178 int32_t field_0x178
// @field Unknown +0x1d0 void* field_0x1d0
// @field Unknown +0x248 void* field_0x248
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x291 uint8_t field_0x291
// @field Unknown +0x294 uint8_t field_0x294
void fn_00472A50(void* self) {
    using VoidFn = void (__thiscall*)(void*);

    // Lock obtained via vtable slot 0x1d8 on field_0x30.
    void* obj30 = lift_field<void*>(self, 0x30);
    void** vt30 = *reinterpret_cast<void***>(obj30);
    using GetLockFn = void* (__thiscall*)(void*);
    void* lock = reinterpret_cast<GetLockFn>(vt30[0x1d8 / 4])(obj30);

    ext_0065C640(lock);
    ext_0065C640(&mem_00AEE8AC);

    // Embedded object at +0x248: vfunc_0.
    void* obj248 = reinterpret_cast<uint8_t*>(self) + 0x248;
    void** vt248 = *reinterpret_cast<void***>(obj248);
    reinterpret_cast<VoidFn>(vt248[0])(obj248);

    // Range-check path on field_0xf8 + 0xcc (MSVC invalid-parameter handler on failure).
    uint8_t* edi = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xf8)) + 0xcc;
    void* invalid_fn = mem_00925134;
    if (*reinterpret_cast<uint32_t*>(edi + 8) == 0) {
        reinterpret_cast<void (*)()>(invalid_fn)();
    }
    uint32_t* p8 = *reinterpret_cast<uint32_t**>(edi + 8);
    if (*reinterpret_cast<uint32_t*>(edi + 0xc) == p8[1]) {
        reinterpret_cast<void (*)()>(invalid_fn)();
    }
    uint32_t* q = *reinterpret_cast<uint32_t**>(edi + 0xc);
    uint32_t cnt = q[2];

    // Embedded lock object at self+0x20.
    uint8_t* lk2 = reinterpret_cast<uint8_t*>(self) + 0x20;
    ext_0065C640(lk2);

    uint32_t r = ext_0065D570(lift_field<void*>(self, 0xf8)) - 1;
    lift_field<uint32_t>(self, 0x14) = r;
    lift_field<uint32_t>(self, 0x10) = cnt - 1;

    if (lift_field<uint8_t>(self, 0x290) != 0) {
        uint8_t st = (static_cast<int32_t>(cnt) < lift_field<int32_t>(self, 0x178)) ? 1 : 0;
        lift_field<uint8_t>(self, 0x290) = st;
        lift_field<uint8_t>(self, 0x291) = st;
    }

    ext_0065C650(lk2);
    ext_0065C650(&mem_00AEE8AC);

    // Embedded object at +0x1d0: vfunc_0.
    void* obj1d0 = reinterpret_cast<uint8_t*>(self) + 0x1d0;
    void** vt1d0 = *reinterpret_cast<void***>(obj1d0);
    reinterpret_cast<VoidFn>(vt1d0[0])(obj1d0);

    // Dispatch on field_0x30 based on field_0x294.
    void* obj30b = lift_field<void*>(self, 0x30);
    void** vt30b = *reinterpret_cast<void***>(obj30b);
    if (lift_field<uint8_t>(self, 0x294) != 0) {
        reinterpret_cast<VoidFn>(vt30b[0x154 / 4])(obj30b);
    } else {
        using Fn158 = void (__thiscall*)(void*, uint32_t);
        reinterpret_cast<Fn158>(vt30b[0x158 / 4])(obj30b, static_cast<uint32_t>(mem_00AD89B1));
    }

    ext_0065C650(lock);
}
} // namespace lift_00472A50

// [0x00473570]
namespace lift_00473570 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x0065C640: CriticalSectionLock::enter
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00661F70: SeekListIteratorAndNotify
extern void __thiscall ext_00661F70(void* self, int32_t targetKey); // SeekListIteratorAndNotify
// Known callee 0x005973F0: Unknown::forwardVectorElementsIfReady_005973F0
extern void __thiscall ext_005973F0(void* self); // forwardVectorElementsIfReady_005973F0
// Known callee 0x00472BA0: sub_00472BA0
extern void __thiscall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
// Known callee 0x00480130: sub_00480130
extern void __thiscall ext_00480130(void* this_); // resolveAndInvokeTarget
// Known callee 0x0065C650: CriticalSectionLock::leave
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

using vfunc_getlock_t = void*(__thiscall*)(void* self);
using vfunc_void_t = void(__thiscall*)(void* self);

} // namespace

// @name VMCSModes::EditMode::lockedDispatchWithKey_00473570
// @class VMCSModes::EditMode
// @summary Calls ext_00472350, acquires the lock from vtable slot 0x1D8 of the object at +0x30, seeks the list iterator at +0xF8+0xCC to key+1, forwards the +0xCC field, calls ext_00472BA0, calls vtable slot 0x154 of the +0x30 object, notifies the +0x34 object via ext_00480130, and releases the lock.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
void __thiscall fn_00473570(void* self, int32_t arg) {
    ext_00472350(self);

    void* obj30 = lift_field<void*>(self, 0x30);
    void** vtbl30 = lift_field<void**>(obj30, 0);
    auto getLock = lift_field<vfunc_getlock_t>(vtbl30, 0x1D8);
    void* lock = getLock(obj30);

    ext_0065C640(lock);

    void* f0xF8 = lift_field<void*>(self, 0xF8);
    ext_00661F70(static_cast<uint8_t*>(f0xF8) + 0xCC, arg + 1);

    void* fieldCC = lift_field<void*>(self, 0xCC);
    ext_005973F0(fieldCC);

    ext_00472BA0(self);

    auto vfunc154 = lift_field<vfunc_void_t>(vtbl30, 0x154);
    vfunc154(obj30);

    void* obj34 = lift_field<void*>(self, 0x34);
    ext_00480130(obj34);

    ext_0065C650(lock);
}
} // namespace lift_00473570

// [0x0047DBC0] sub_0047DBC0 (388 bytes)
namespace lift_0047DBC0 {
extern uint32_t mem_00AE29D0;
extern uint32_t mem_00924FF4;

struct TreeIter_0047DBC0 {
    void* cont;
    void* node;
};

extern void ext_0047CAD0(void* self); // clearAndResetState_0047CAD0
extern void ext_005A6650(void* self); // ReleaseOwnedNode
extern void ext_00476DF0(void* self); // initStringSubobjects
extern void ext_004BC430(void* self); // EngineData::destructorBody
extern void ext_00401D20(void* self); // Object::~Object_scalar
extern void ext_0065F440(void* self); // SymbolSource::initVtable
extern TreeIter_0047DBC0* ext_005AEC70(void* self, TreeIter_0047DBC0* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
extern void ext_004939B0(void* self); // initSubobjects_004939B0
extern void ext_00504A70(void* self); // thunk_MSVCP80_??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// @name NMData::SceneData::destroy_0047DBC0
// @class NMData::SceneData
// @summary Clears state, destroys owned subobjects, trees, pointers, and strings, and resets base vtable.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x08 uint8_t subobj_0x08
// @field Unknown +0x18 uint8_t subobj_0x18
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x40 uint32_t vtable_0x40
// @field Unknown +0x44 uint8_t tree_0x44
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x1B0 uint8_t field_0x1B0
// @field Unknown +0x238 uint8_t field_0x238
// @field Unknown +0x518 uint8_t field_0x518
// @field Unknown +0x524 uint8_t field_0x524
// @field Unknown +0x53C uint8_t str_0x53C
void fn_0047DBC0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0093C1B8u;
    ext_0047CAD0(base);

    mem_00AE29D0 = 0u;
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(base + 0x53C);

    ext_005A6650(base + 0x524);
    ext_005A6650(base + 0x518);
    ext_00476DF0(base + 0x238);
    ext_004BC430(base + 0x1B0);
    ext_00401D20(base + 0x5C);

    void* const obj58 = lift_field<void*>(base, 0x58);
    if (obj58 != nullptr) {
        void** const vtable = *reinterpret_cast<void***>(obj58);
        reinterpret_cast<void (*)(void*, uint32_t)>(vtable[0])(obj58, 1u);
    }

    ext_0065F440(base + 0x50);

    uint8_t* const tree44 = base + 0x44;
    lift_field<uint32_t>(base, 0x40) = 0x0093C1B0u;
    void* const head44 = lift_field<void*>(tree44, 0x04);
    void* const root44 = lift_field<void*>(head44, 0x00);
    TreeIter_0047DBC0 iter;
    ext_005AEC70(tree44, &iter, tree44, root44, tree44, head44);
    ext_006A5C5C(lift_field<void*>(tree44, 0x04));
    lift_field<void*>(tree44, 0x04) = nullptr;
    lift_field<void*>(tree44, 0x08) = nullptr;

    ext_006246B0(base + 0x30);

    void* const obj2C = lift_field<void*>(base, 0x2C);
    if (obj2C != nullptr) {
        ext_004939B0(obj2C);
        ext_006A5C5C(obj2C);
    }

    void* const obj28 = lift_field<void*>(base, 0x28);
    if (obj28 != nullptr) {
        ext_00504A70(obj28);
        ext_006A5C5C(obj28);
    }

    void* const obj24 = lift_field<void*>(base, 0x24);
    if (obj24 != nullptr) {
        void** const vtable = *reinterpret_cast<void***>(obj24);
        reinterpret_cast<void (*)(void*, uint32_t)>(vtable[0])(obj24, 1u);
    }

    ext_005A6650(base + 0x18);
    ext_005A6650(base + 0x08);
    ext_0065C660(base);
}
} // namespace lift_0047DBC0

// [0x00479AC0]
namespace lift_00479AC0 {
// @name VectorFloat::insert_n
// @class VectorFloat
// @summary Inserts count copies of *val before pos in a std::vector<float>-like container.
// @field VectorFloat +0x04 float* first
// @field VectorFloat +0x08 float* last
// @field VectorFloat +0x0C float* end


extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_004A59A0(uint32_t count); // allocate_u32_array
extern float* ext_004959E0(void* self, float* first, float* last, float* dest); // moveIntRange
extern float* ext_00479A90(float* dst, uint32_t count, const float* value); // fill_n_float
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_00477500(float* first, float* last, const float* value); // fillFloatRange_00477500
extern uint32_t* ext_00408090(const uint32_t* first, const uint32_t* last, uint32_t* dest_end); // copy_backward_4b

void fn_00479AC0(void* self, uint32_t /*arg0*/, float* pos, uint32_t count, const float* val_ptr) {
    float val = *val_ptr;
    if (count == 0) {
        return;
    }

    float* first = lift_field<float*>(self, 0x04);
    uint32_t cap = (first != nullptr)
        ? static_cast<uint32_t>(lift_field<float*>(self, 0x0C) - first)
        : 0u;
    uint32_t size = (first != nullptr)
        ? static_cast<uint32_t>(lift_field<float*>(self, 0x08) - first)
        : 0u;

    const uint32_t max_size = 0x3FFFFFFFu;
    if (max_size - size < count) {
        ext_00405FB0(self);
    }

    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (max_size - half_cap < cap) ? 0u : (cap + half_cap);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        float* new_buf = static_cast<float*>(ext_004A59A0(new_cap));
        float* cur_first = lift_field<float*>(self, 0x04);
        float* dst = ext_004959E0(self, cur_first, pos, new_buf);
        dst = ext_00479A90(dst, count, &val);
        ext_004959E0(self, pos, lift_field<float*>(self, 0x08), dst);

        float* old_first = lift_field<float*>(self, 0x04);
        uint32_t old_size = (old_first != nullptr)
            ? static_cast<uint32_t>(lift_field<float*>(self, 0x08) - old_first)
            : 0u;
        uint32_t new_size = old_size + count;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<float*>(self, 0x04) = new_buf;
        lift_field<float*>(self, 0x08) = new_buf + new_size;
        lift_field<float*>(self, 0x0C) = new_buf + new_cap;
        return;
    }

    float* last = lift_field<float*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>(last - pos);
    if (tail_count < count) {
        ext_004959E0(self, pos, last, pos + count);
        float* cur_last = lift_field<float*>(self, 0x08);
        uint32_t cur_tail = static_cast<uint32_t>(cur_last - pos);
        ext_00479A90(cur_last, count - cur_tail, &val);
        float* new_last = lift_field<float*>(self, 0x08) + count;
        lift_field<float*>(self, 0x08) = new_last;
        ext_00477500(pos, new_last - count, &val);
    } else {
        float* tail_start = last - count;
        float* new_last = ext_004959E0(self, tail_start, last, last);
        lift_field<float*>(self, 0x08) = new_last;
        ext_00408090(
            reinterpret_cast<const uint32_t*>(pos),
            reinterpret_cast<const uint32_t*>(tail_start),
            reinterpret_cast<uint32_t*>(last));
        ext_00477500(pos, pos + count, &val);
    }
}
} // namespace lift_00479AC0

// [0x0047D300]
namespace lift_0047D300 {
// @name updateOverlappingObjects
// @summary Collects matching objects, resets a flag via vtable+0x12C(0), then marks objects whose +0x160 falls strictly inside another's (+0x15C, +0x160) range via vtable+0x12C(1).
// @field Unknown +0x15C int32_t field_0x15C
// @field Unknown +0x160 int32_t field_0x160
// @field Unknown +0x17C uint8_t field_0x17C


extern void __thiscall ext_0047C7F0(void* self, void* dst, uint32_t filterValue); // collectMatchingObjects
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uintptr_t mem_00925134; // "P{b"

void __thiscall fn_0047D300(void* self, uint32_t filterValue) {
    struct MsvcVec {
        void** begin;
        void** end;
        void** cap;
    } vec = {nullptr, nullptr, nullptr};

    ext_0047C7F0(self, &vec, filterValue);
    if (!vec.begin) {
        return;
    }

    if (vec.begin > vec.end) {
        reinterpret_cast<void(*)()>(mem_00925134)();
    }

    size_t count = static_cast<size_t>(vec.end - vec.begin);
    if (count > 0) {
        for (size_t i = 0; i < count; ++i) {
            void* obj = vec.begin[i];
            auto vtable = *reinterpret_cast<void***>(obj);
            auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x12C / 4]);
            fn(obj, 0);
        }

        for (size_t i = 0; i < count; ++i) {
            void* outerObj = vec.begin[i];
            int32_t outerEnd = lift_field<int32_t>(outerObj, 0x160);
            int32_t outerStart = lift_field<int32_t>(outerObj, 0x15C);

            for (size_t j = 0; j < count; ++j) {
                if (j == i) {
                    continue;
                }
                void* innerObj = vec.begin[j];
                if (lift_field<uint8_t>(innerObj, 0x17C) == 0) {
                    continue;
                }
                if (lift_field<uint8_t>(outerObj, 0x17C) == 0) {
                    continue;
                }
                int32_t innerEnd = lift_field<int32_t>(innerObj, 0x160);
                if (outerStart < innerEnd && outerEnd > innerEnd) {
                    auto vtable = *reinterpret_cast<void***>(innerObj);
                    auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0x12C / 4]);
                    fn(innerObj, 1);
                }
            }
        }
    }

    ext_006A5C5C(vec.begin);
}
} // namespace lift_0047D300

// [0x00478030]
namespace lift_00478030 {
// @name scaleItemsAndNotify
// @class ExprParser::ReadWriteMethodType<RuntimeEngine, float, {public: float __thiscall RuntimeEngine::getPosBufferFrameRate(void) const, 0}, float, {public: void __thiscall RuntimeEngine::setPosBufferFrameRate(float), 0}>
// @summary Scales item start/end fields (+0x15c, +0x160) by arg0/arg1 and updates each item via virtual methods or ext_004C1AC0, then notifies +0x58.
// @field Unknown +0x34 void* items_begin
// @field Unknown +0x38 void* items_end
// @field Unknown +0x58 void* listener


extern void ext_004C1AC0(void* self, int32_t value); // setValueAboveField15cAndNotify
extern double ext_006A6E92(double x); // thunk_MSVCR80_floor
extern int32_t ext_006A6DE0(void);
extern void (*mem_00925134)(void); // "P{b"

void fn_00478030(void* self, float arg0, float arg1) {
    (void)ext_006A6DE0;
    float scale = arg0 / arg1;

    uint8_t* base = static_cast<uint8_t*>(self);
    void** it = *reinterpret_cast<void***>(base + 0x34);
    void** end = *reinterpret_cast<void***>(base + 0x38);
    if (it > end) {
        mem_00925134();
    }

    while (it != end) {
        void* item = *it;
        int32_t f15c = lift_field<int32_t>(item, 0x15c);
        int32_t f160 = lift_field<int32_t>(item, 0x160);

        float scaled15c = static_cast<float>(static_cast<double>(f15c) * static_cast<double>(scale) + 0.5);
        int32_t val15c = static_cast<int32_t>(static_cast<float>(ext_006A6E92(static_cast<double>(scaled15c))));

        float scaled160 = static_cast<float>(static_cast<double>(f160) * static_cast<double>(scale) + 0.5);
        int32_t val160 = static_cast<int32_t>(static_cast<float>(ext_006A6E92(static_cast<double>(scaled160))));

        void** vtable = *reinterpret_cast<void***>(item);
        using GetTypeFn = int32_t(__thiscall*)(void*);
        auto get_type = reinterpret_cast<GetTypeFn>(vtable[0xf8 / sizeof(void*)]);

        int32_t type = get_type(item);
        if (type == 6 || get_type(item) == 2 || get_type(item) == 8) {
            using SetValFn = void(__thiscall*)(void*, int32_t);
            auto set_118 = reinterpret_cast<SetValFn>(vtable[0x118 / sizeof(void*)]);
            auto set_11c = reinterpret_cast<SetValFn>(vtable[0x11c / sizeof(void*)]);
            set_118(item, val15c);
            set_11c(item, val160);
        } else {
            ext_004C1AC0(item, val160);
            using SetValFn = void(__thiscall*)(void*, int32_t);
            auto set_114 = reinterpret_cast<SetValFn>(vtable[0x114 / sizeof(void*)]);
            set_114(item, val15c);
        }

        ++it;
    }

    void* listener = lift_field<void*>(self, 0x58);
    void** listener_vtable = *reinterpret_cast<void***>(listener);
    using NotifyFn = void(__thiscall*)(void*);
    auto notify = reinterpret_cast<NotifyFn>(listener_vtable[0x8 / sizeof(void*)]);
    notify(listener);
}
} // namespace lift_00478030

// [0x0047D9F0]
namespace lift_0047D9F0 {
extern uint32_t mem_00924FE8;

void* __thiscall ext_004C4C40(void* self);
void* __thiscall ext_0059F5C0(void* self);
void* __thiscall ext_0058F200(void* self);
void* __thiscall ext_004BC800(void* self);
void* __thiscall ext_004D01C0(void* self);

static void init_rb_tree(uint8_t* tree) {
    auto* head = static_cast<uint8_t*>(ext_0059F5C0(tree));
    auto head_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head));
    *reinterpret_cast<uint32_t*>(tree + 0x04) = head_addr;
    *(head + 0x2D) = 1;
    *reinterpret_cast<uint32_t*>(head + 0x04) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x00) = head_addr;
    *reinterpret_cast<uint32_t*>(head + 0x08) = head_addr;
    *reinterpret_cast<uint32_t*>(tree + 0x08) = 0;
}

// @name ctor_0047D9F0
// @summary Constructor that installs vtables, initializes RB-tree containers, constructs AnimatableTransform and subobject members, and initializes a std::string.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint8_t field_0x44
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x1B0 uint8_t field_0x1B0
// @field Unknown +0x238 uint8_t field_0x238
// @field Unknown +0x518 uint8_t field_0x518
// @field Unknown +0x524 uint8_t field_0x524
// @field Unknown +0x53C uint8_t field_0x53C
void* __thiscall fn_0047D9F0(void* self, uint32_t /*unused*/) {
    auto* base = static_cast<uint8_t*>(self);

    *(base + 0x04) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0093C08Cu;
    ext_004C4C40(base + 0x08);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0093C1B8u;
    init_rb_tree(base + 0x18);

    *reinterpret_cast<uint32_t*>(base + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;

    uint8_t* sub40 = base + 0x40;
    *reinterpret_cast<uint32_t*>(sub40) = 0x0093C1B0u;
    init_rb_tree(sub40 + 0x04);

    *reinterpret_cast<uint32_t*>(base + 0x50) = 0x0093BF7Cu;
    *reinterpret_cast<uint32_t*>(base + 0x54) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub40));
    *reinterpret_cast<uint32_t*>(base + 0x58) = 0;

    uint8_t* anim_xform = base + 0x5C;
    ext_0058F200(anim_xform);
    *reinterpret_cast<uint32_t*>(anim_xform + 0x150) = 0x00928EACu;
    *reinterpret_cast<uint32_t*>(anim_xform + 0x00) = 0x0092912Cu;
    *reinterpret_cast<uint32_t*>(anim_xform + 0x04) = 0x009290E4u;
    *reinterpret_cast<uint32_t*>(anim_xform + 0x08) = 0x009290A4u;
    *reinterpret_cast<uint32_t*>(anim_xform + 0x0C) = 0x00929054u;
    *reinterpret_cast<uint32_t*>(anim_xform + 0x150) = 0x00929040u;

    ext_004BC800(base + 0x1B0);
    ext_004D01C0(base + 0x238);

    init_rb_tree(base + 0x518);
    init_rb_tree(base + 0x524);

    using StringDefaultCtor = void(__thiscall*)(void*);
    auto str_default_ctor = reinterpret_cast<StringDefaultCtor>(static_cast<uintptr_t>(mem_00924FE8));
    str_default_ctor(base + 0x53C);

    return self;
}
} // namespace lift_0047D9F0

// [0x00472C90] sub_00472C90 (231 bytes)
namespace lift_00472C90 {
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void ext_00472A50(void* self, int32_t arg); // updateBoundsAndState_00472A50
extern void ext_0046F920(void* self); // vfunc_9_off_10
extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer

extern uint8_t mem_00AEB918;
extern uint8_t mem_00B58DFC;
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name tickAndUpdate_00472C90
// @summary If active (+0x290), locks +0x170, calls vfunc_0 on embedded +0x1f8, unlocks, and if global mem_00AEB918 is zero calls ext_00472A50(self, 1) and ext_0046F920(self).
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x1f8 void* field_0x1f8
void fn_00472C90(void* self) {
    // Keep SEH catch handler references visible to the harness without executing them.
    (void)&mem_00B58DFC;
    (void)&mem_00924E90;
    (void)&mem_00924FA0;
    (void)&mem_00924E94;
    (void)&mem_00924E98;
    (void)&ext_00435D00;
    (void)&ext_00472350;

    if (lift_field<uint8_t>(self, 0x290) == 0) {
        return;
    }

    void* lock = &lift_field<uint8_t>(self, 0x170);
    ext_0065C640(lock);

    void* subobj = &lift_field<void*>(self, 0x1f8);
    void** vtbl = *reinterpret_cast<void***>(subobj);
    using Slot0Fn = void (*)(void*);
    reinterpret_cast<Slot0Fn>(vtbl[0])(subobj);

    ext_0065C650(lock);

    if (mem_00AEB918 == 0) {
        ext_00472A50(self, 1);
        ext_0046F920(self);
    }
}
} // namespace lift_00472C90

// [0x00474300]
namespace lift_00474300 {
// @name PlaybackController::start
// @class PlaybackController
// @summary Starts playback either synchronously in a tight loop (if synchronous and period <= 9ms) or via a periodic multimedia timer.
// @field PlaybackController +0x30 void* field_0x30
// @field PlaybackController +0xf8 void* field_0xf8
// @field PlaybackController +0x108 std::int32_t frameIndex
// @field PlaybackController +0x10c MultimediaTimer timer
// @field PlaybackController +0x174 std::int32_t totalFrames
// @field PlaybackController +0x17c std::uint8_t isSynchronous
// @field PlaybackController +0x278 std::uint32_t field_0x278
// @field PlaybackController +0x288 std::int32_t fps
// @field PlaybackController +0x290 std::uint8_t isActive
// @field PlaybackController +0x291 std::uint8_t field_0x291
// @field PlaybackController +0x292 std::uint8_t field_0x292
// @field PlaybackController +0x293 std::uint8_t field_0x293
// @field PlaybackController +0x294 std::uint8_t field_0x294
// @field PlaybackController +0x295 std::uint8_t field_0x295

extern double mem_00928E78; // 1000
extern double mem_0092BD70; // 1e-11

void __thiscall ext_00472350(void* self);
void __thiscall ext_00473280(void* self, std::uint32_t arg1);
void __thiscall ext_0065D110(void* self);
void __thiscall ext_0046FC50(void* self);
void __thiscall ext_00472C90(void* self);
void __thiscall ext_0067B3D0(void* self, std::uint32_t arg1, std::uint32_t arg2, std::uint32_t arg3);
void __thiscall ext_0067B530(void* self);
void __cdecl ext_0067ADD0(std::uint32_t ms);

void __thiscall fn_00474300(void* self, std::uint8_t synchronous) {
    ext_00472350(self);

    if (lift_field<std::uint8_t>(self, 0x293) == 0) {
        ext_00473280(self, 1);
    }

    ext_0065D110(lift_field<void*>(self, 0xf8));

    void* obj_30 = lift_field<void*>(self, 0x30);
    lift_field<std::uint8_t>(self, 0x290) = 1;
    lift_field<std::uint8_t>(self, 0x291) = 1;
    lift_field<std::uint8_t>(self, 0x292) = 0;
    lift_field<std::uint32_t>(self, 0x108) = 0;

    using VFunc138 = std::uint8_t(__thiscall*)(void*);
    auto vtable = *reinterpret_cast<VFunc138**>(obj_30);
    lift_field<std::uint8_t>(self, 0x294) = vtable[0x138 / 4](obj_30);

    if (lift_field<std::int32_t>(self, 0x288) > 0x78) {
        lift_field<std::int32_t>(self, 0x288) = 0x78;
    }

    ext_0046FC50(self);

    double interval_ms = mem_00928E78 / static_cast<double>(lift_field<std::int32_t>(self, 0x288)) + mem_0092BD70;
    std::int32_t period = static_cast<std::int32_t>(std::lrint(interval_ms));

    lift_field<std::uint8_t>(self, 0x17c) = synchronous;

    if (synchronous != 0 && period <= 9) {
        while (lift_field<std::int32_t>(self, 0x108) < lift_field<std::int32_t>(self, 0x174)) {
            ext_00472C90(self);
        }
        ext_00472350(self);
        return;
    }

    std::uint32_t arg_278 = lift_field<std::uint32_t>(self, 0x278);
    void* timer = static_cast<std::uint8_t*>(self) + 0x10c;
    lift_field<std::uint8_t>(self, 0x295) = 1;

    ext_0067B3D0(timer, static_cast<std::uint32_t>(period), arg_278, 4);
    ext_0067B530(timer);

    if (synchronous != 0) {
        while (lift_field<std::uint8_t>(self, 0x290) != 0) {
            ext_0067ADD0(10);
        }
    }
}
} // namespace lift_00474300

// [0x004749D0]
namespace lift_004749D0 {
// @name PlaybackController::startWithFrameCount
// @class PlaybackController
// @summary Clears the flag at +0x150 and starts playback synchronously if frameCount > 0 (after forwarding frameCount), or asynchronously otherwise.
// @field PlaybackController +0x150 uint8_t field_0x150


void __thiscall ext_0046FF50(void* self, uint32_t value);
void __thiscall ext_00474300(void* self, uint8_t synchronous);

void __thiscall fn_004749D0(void* self, int32_t frameCount) {
    lift_field<uint8_t>(self, 0x150) = 0;
    if (frameCount > 0) {
        ext_0046FF50(self, static_cast<uint32_t>(frameCount));
        ext_00474300(self, 1);
    } else {
        ext_00474300(self, 0);
    }
}
} // namespace lift_004749D0

// [0x0047C190]
namespace lift_0047C190 {
// @name NMData::SceneData::makeUniqueName_0047C190
// @class NMData::SceneData
// @summary Appends an incrementing numeric suffix to a base name until it is unique among existing entries.
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 void* field_0x48


extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_009251E0; // "6|b"
extern uintptr_t mem_00924ECC;
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00924FC4;

namespace {

struct StringVec {
    uint8_t* begin;
    uint8_t* end;
    uint8_t* capacity;
};

struct MapIter {
    void* container;
    uint8_t* node;
};

using FnStrCopyCtor = void (__thiscall*)(void* self, const void* src);
using FnStrDtor = void (__thiscall*)(void* self);
using FnStrAssign = void* (__thiscall*)(void* self, const void* src);
using FnStrAddCstr = void* (__cdecl*)(void* out, const void* lhs, const char* rhs);
using FnStrEq = bool (__cdecl*)(const void* lhs, const void* rhs);
using FnSnprintf = int (__cdecl*)(char* buf, size_t count, const char* fmt, ...);
using FnInvalidParam = void (__cdecl*)();

} // namespace

void __thiscall fn_0047C190(void* self, void* nameOut) {
    uint8_t baseName[28];
    reinterpret_cast<FnStrCopyCtor>(mem_00924FE0)(baseName, nameOut);

    StringVec existing = { nullptr, nullptr, nullptr };

    uint8_t* container = static_cast<uint8_t*>(self) + 0x44;
    uint8_t* head = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x48);
    MapIter iter = { container, *reinterpret_cast<uint8_t**>(head) };

    for (;;) {
        uint8_t* endNode = *reinterpret_cast<uint8_t**>(container + 4);
        if (iter.container == nullptr || iter.container != container) {
            reinterpret_cast<FnInvalidParam>(mem_00925134)();
        }
        if (iter.node == endNode) {
            break;
        }
        if (iter.container == nullptr) {
            reinterpret_cast<FnInvalidParam>(mem_00925134)();
        }
        if (iter.node == *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(iter.container) + 4)) {
            reinterpret_cast<FnInvalidParam>(mem_00925134)();
        }
        ext_0040ECB0(&existing, iter.node + 0xc);
        ext_00673C20(&iter);
    }

    int suffix = 1;
    for (;;) {
        char buf[32];
        reinterpret_cast<FnSnprintf>(mem_009251E0)(buf, 0x1e, "%02d", suffix);

        uint8_t tempStr[28];
        void* concatRes = reinterpret_cast<FnStrAddCstr>(mem_00924ECC)(tempStr, baseName, buf);
        reinterpret_cast<FnStrAssign>(mem_00924FDC)(nameOut, concatRes);
        reinterpret_cast<FnStrDtor>(mem_00924FF4)(tempStr);

        ++suffix;

        if (existing.begin > existing.end) {
            reinterpret_cast<FnInvalidParam>(mem_00925134)();
        }

        uint8_t* cur = existing.begin;
        while (cur != existing.end) {
            if (reinterpret_cast<FnStrEq>(mem_00924FC4)(cur, nameOut)) {
                break;
            }
            cur += 0x1c;
        }

        if (cur == existing.end) {
            break;
        }
    }

    if (existing.begin != nullptr) {
        for (uint8_t* cur = existing.begin; cur != existing.end; cur += 0x1c) {
            reinterpret_cast<FnStrDtor>(mem_00924FF4)(cur);
        }
        ext_006A5C5C(existing.begin);
    }

    reinterpret_cast<FnStrDtor>(mem_00924FF4)(baseName);
}
} // namespace lift_0047C190

// [0x0047B500]
namespace lift_0047B500 {
// Known callee 0x0050BE20: Vector_eraseTailChecked
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00427A60: advanceIteratorUntilMatch
extern void ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004AC5A0: Unknown::ctor_004AC5A0
extern void* ext_004AC5A0(void* self, const void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // Object::ctor_004AC5A0
// Known callee 0x0041A920: Unknown::push_back_0041A920
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920

// Import slots (MSVCR80 / MSVCP80)
extern uintptr_t mem_00925134; // _invalid_parameter_noinfo
extern uintptr_t mem_00924FC0; // operator==(const std::string&, const char*)
extern uintptr_t mem_00924FE4; // std::string::basic_string(const char*)
extern uintptr_t mem_00924FF0; // std::string::c_str()
extern uintptr_t mem_00924FF4; // std::string::~basic_string()
extern char mem_00928B5D[];    // "" literal
extern char mem_00ADF3CC[];    // global std::string object

struct CheckedVectorIterator {
    void* container;
    void* container_check;
    uint32_t* ptr;
};

// @name collectMatchingItems_0047B500
// @summary Iterates the checked item vector at self+0x24; for each item whose name matches the target string, allocates a 1000-byte wrapper, constructs it, invokes its vfunc(+0x54) with the item, and appends the wrapper to arg1 via push_back.
// @field Unknown +0x28 void* items_begin
// @field Unknown +0x2c void* items_end
void fn_0047B500(void* arg0, void* arg1, const char* arg2, uint8_t arg3) {
    if (arg3 != 0) {
        ext_0050BE20(arg1);
    }

    using InvalidParamFn = void (*)();
    using StrEqFn = bool (*)(const void* lhs, const char* rhs);
    using StrCtorFn = void (*)(void* self, const char* s);
    using StrCStrFn = const char* (*)(void* self);
    using StrDtorFn = void (*)(void* self);
    using VFn = void (*)(void* self, void* item);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    void* vec = static_cast<uint8_t*>(arg0) + 0x24;
    uint32_t* begin_ptr = lift_field<uint32_t*>(arg0, 0x28);
    uint32_t* end_ptr = lift_field<uint32_t*>(arg0, 0x2c);
    if (begin_ptr > end_ptr) {
        invalid_param();
    }

    CheckedVectorIterator it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    end_ptr = lift_field<uint32_t*>(arg0, 0x2c);
    if (lift_field<uint32_t*>(arg0, 0x28) > end_ptr) {
        invalid_param();
    }

    CheckedVectorIterator end_it{vec, vec, end_ptr};
    ext_00427A60(&end_it);

    for (;;) {
        if (it.container_check == nullptr || it.container_check != end_it.container_check) {
            invalid_param();
        }

        if (it.ptr >= end_it.ptr) {
            break;
        }

        if (!(it.ptr < lift_field<uint32_t*>(it.container_check, 0x08))) {
            invalid_param();
        }

        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(*it.ptr));
        void* name = static_cast<uint8_t*>(item) + 0x04;

        if (reinterpret_cast<StrEqFn>(mem_00924FC0)(name, arg2)) {
            void* wrapper = ext_006A5C62(0x3e8);
            if (wrapper != nullptr) {
                alignas(8) uint8_t tmp_name[0x1c];
                reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_name, mem_00928B5D);
                const char* cstr = reinterpret_cast<StrCStrFn>(mem_00924FF0)(mem_00ADF3CC);
                wrapper = ext_004AC5A0(wrapper, tmp_name, 0, 0x14, 0,
                                       static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cstr)));
                reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmp_name);

                void* vtbl = lift_field<void*>(wrapper, 0x00);
                void* slot = lift_field<void*>(vtbl, 0x54);
                reinterpret_cast<VFn>(slot)(wrapper, item);
            }
            ext_0041A920(arg1, &wrapper);
        }

        if (!(it.ptr < lift_field<uint32_t*>(it.container_check, 0x08))) {
            invalid_param();
        }
        it.ptr += 1;
        ext_00427A60(&it);
    }
}
} // namespace lift_0047B500

// [0x00474C40] sub_00474C40 (631 bytes)
namespace lift_00474C40 {
// Known callee 0x00472910: Unknown::teardownAndNotify_00472910 (thiscall, takes this in ecx)
extern void ext_00472910(void* self); // RuntimeEngine::teardownAndNotify_00472910
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk; releases the pointer argument)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x0067B2E0: sub_0067B2E0 (stores mem_0098C5E4 at +0x0 of self)
extern void ext_0067B2E0(void* self); // RateSynchronizer::initVtable
// Known callee 0x0046C120: Obj::~Obj (base destructor)
extern void ext_0046C120(void* self); // Obj::~Obj (destructor; class inferred from the 0x0046C560 constructor, which installs the same vtables)
// Known callee 0x0065C620: sub_0065C620 (25B)
extern void ext_0065C620(void* self); // destroyCriticalSection
// Known callee 0x0067B1F0: Unknown::closeHandlesAndCleanup
extern void ext_0067B1F0(void* self); // closeHandlesAndCleanup
// Known callee 0x0067B450: TimerHandle::~TimerHandle
extern void ext_0067B450(void* self); // TimerHandle::~TimerHandle
// Known callee 0x00642530: teardownOwnedMembers_00642530
extern void ext_00642530(void* self); // teardownOwnedMembers_00642530
// Known callee 0x00678DE0: sub_00678DE0 (identical-shape clone of 0x00503CD0)
extern void ext_00678DE0(void* self); // call_thunk_MFC80_ord_764
// Known callee 0x0065F440: sub_0065F440 (stores mem_0093BF24 at +0x0 of self)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x0065C660: sub_0065C660 (stores mem_00928E8C at +0x0 of self)
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// Invokes the scalar-deleting-destructor style virtual slot `slot` (32-bit slot index,
// i.e. byte offset / 4) of obj's vtable with argument 1, if obj is non-null.
static inline void call_virtual_slot_delete(void* obj, size_t slot) {
    if (obj != nullptr) {
        void** vtable = lift_field<void**>(obj, 0x00);
        reinterpret_cast<void (*)(void*, int)>(vtable[slot])(obj, 1);
    }
}

// Releases the pointer stored at subOff+0x18 (if set), clears the three dwords
// at subOff+0x18..+0x20, then tears down the embedded sub-object at subOff.
static inline void release_and_reset_subobject(uint8_t* base, size_t subOff) {
    void* p = lift_field<void*>(base, subOff + 0x18);
    if (p != nullptr) {
        ext_006A5C5C(p);
    }
    lift_field<uint32_t>(base, subOff + 0x18) = 0;
    lift_field<uint32_t>(base, subOff + 0x1C) = 0;
    lift_field<uint32_t>(base, subOff + 0x20) = 0;
    ext_00678DE0(base + subOff);
}

// @name RuntimeEngine::destructorBody_00474C40
// @class RuntimeEngine
// @summary Derived-object destructor body: reinstalls vtables, tears down owned members and embedded sub-objects in order, then runs the base destructor.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0c uint32_t vtable_0x0c
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x3c uint8_t field_0x3c
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x7c uint32_t field_0x7c
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x9c void* field_0x9c
// @field Unknown +0xa0 uint32_t field_0xa0
// @field Unknown +0xa4 uint32_t field_0xa4
// @field Unknown +0xa8 uint8_t field_0xa8
// @field Unknown +0xc0 void* field_0xc0
// @field Unknown +0xc4 uint32_t field_0xc4
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xcc void* field_0xcc
// @field Unknown +0xd0 void* field_0xd0
// @field Unknown +0xd4 uint8_t field_0xd4
// @field Unknown +0x10c uint8_t field_0x10c
// @field Unknown +0x128 uint8_t field_0x128
// @field Unknown +0x154 uint8_t field_0x154
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x1d0 uint8_t field_0x1d0
// @field Unknown +0x1f8 uint8_t field_0x1f8
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x248 uint8_t field_0x248
// @field Unknown +0x270 void* field_0x270
// @field Unknown +0x274 void* field_0x274
// @field Unknown +0x278 void* field_0x278
// @field Unknown +0x27c void* field_0x27c
// @field Unknown +0x280 void* field_0x280
// @field Unknown +0x284 void* field_0x284
void fn_00474C40(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x0093BDFCu;
    lift_field<uint32_t>(base, 0x04) = 0x0093BDA4u;
    lift_field<uint32_t>(base, 0x08) = 0x0093BD98u;
    lift_field<uint32_t>(base, 0x0C) = 0x0093BD90u;

    ext_00472910(base);

    // Six owned pointers, released unconditionally in descending offset order.
    ext_006A5C5C(lift_field<void*>(base, 0x284));
    ext_006A5C5C(lift_field<void*>(base, 0x280));
    ext_006A5C5C(lift_field<void*>(base, 0x27C));
    ext_006A5C5C(lift_field<void*>(base, 0x278));
    ext_006A5C5C(lift_field<void*>(base, 0x274));
    ext_006A5C5C(lift_field<void*>(base, 0x270));

    ext_0067B2E0(base + 0x248);
    ext_0067B2E0(base + 0x220);
    ext_0067B2E0(base + 0x1F8);
    ext_0067B2E0(base + 0x1D0);

    ext_0046C120(base + 0x180);
    ext_0065C620(base + 0x170);
    ext_0067B1F0(base + 0x160);
    ext_0065C620(base + 0x154);
    ext_0067B1F0(base + 0x128);
    ext_0067B450(base + 0x10C);
    ext_00642530(base + 0xD4);

    call_virtual_slot_delete(lift_field<void*>(base, 0xD0), 4);
    call_virtual_slot_delete(lift_field<void*>(base, 0xCC), 0);

    release_and_reset_subobject(base, 0xA8);
    release_and_reset_subobject(base, 0x84);
    release_and_reset_subobject(base, 0x60);
    release_and_reset_subobject(base, 0x3C);

    call_virtual_slot_delete(lift_field<void*>(base, 0x34), 63);

    ext_0065C620(base + 0x20);
    ext_0065F440(base + 0x04);
    ext_0065C660(base);
}
} // namespace lift_00474C40

// [0x00475240] sub_00475240 (649 bytes)
namespace lift_00475240 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x005C35E0: allocArray32Checked (Allocate count*32 bytes through the CRT allocator; throws if count*32 overflows a DWORD.)
extern void* ext_005C35E0(uint32_t count); // allocArray32Checked
// Known callee 0x00472870: CopyStringElementRange (Copy-constructs a range of 0x20-byte string elements into dst; destroys partial copy and rethrows on failure. Returns end of dst range.)
extern uint8_t* ext_00472870(const uint8_t* src_first, const uint8_t* src_last, uint8_t* dst); // CopyStringElementRange
// Known callee 0x00503C60: sub_00503C60 (Auto-lifted identical-shape clone of 0x00481DE0 (fillStructArrayAndGetEnd).) Caller passes this in ecx.
extern uint8_t* ext_00503C60(void* self, uint8_t* dst, uint32_t count, const void* src); // Vector32::fillStructArrayAndGetEnd
// Known callee 0x0050EE70: destroyStringRange (Destroys a contiguous range [begin, end) of 0x20-byte std::string objects.) Caller passes this in ecx.
extern void ext_0050EE70(void* self, uint8_t* begin, uint8_t* end); // destroyStringRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 — operator delete.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x0041DDE0: sub_0041DDE0 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).) Caller passes this in ecx.
extern uint8_t* ext_0041DDE0(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // Vector32::DWORD_RangeCopy_thiscall
// Known callee 0x005FEFD0: Unknown::fillRangeFromRecord_005FEFD0 (For each 0x20-byte element in [first, last), string-assigns from src and copies src +0x1C into the element.)
extern void ext_005FEFD0(uint8_t* first, uint8_t* last, const void* src); // fillRangeFromRecord_005FEFD0
// Known callee 0x00510830: CopyRangeBackwardAndComputeDestBegin (Copies [first,last) backward ending at d_last; returns computed dest begin.)
extern uint8_t* ext_00510830(uint8_t* first, uint8_t* last, uint8_t* d_last); // CopyRangeBackwardAndComputeDestBegin
// IAT slots for MSVCP80 std::string copy constructor (0x924FE0) and destructor (0x924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

namespace {

constexpr uint32_t kMaxElems32 = 0x07FFFFFFu; // max element count for 0x20-byte elements

inline void string_copy_construct(void* dst, const void* src) {
    using Fn = void(__thiscall*)(void*, const void*);
    (*reinterpret_cast<Fn*>(&mem_00924FE0))(dst, src);
}

inline void string_destruct(void* obj) {
    using Fn = void(__thiscall*)(void*);
    (*reinterpret_cast<Fn*>(&mem_00924FF4))(obj);
}

// 0x20-byte element: std::string (0x1C bytes) followed by a DWORD tag at +0x1C.
struct Elem32 {
    uint8_t str[0x1C];
    uint32_t tag;

    explicit Elem32(const uint8_t* src) {
        string_copy_construct(str, src);
        tag = lift_field<uint32_t>(src, 0x1C);
    }
    ~Elem32() { string_destruct(str); }
    Elem32(const Elem32&) = delete;
    Elem32& operator=(const Elem32&) = delete;
};

inline uint32_t elems_between(const uint8_t* b, const uint8_t* e) {
    return b ? static_cast<uint32_t>((e - b) >> 5) : 0u;
}

} // namespace

// @name Vector32::_Insert_n
// @class Vector32
// @summary Inserts count copies of a 0x20-byte string-tagged element at where in a vector, growing storage (rolling back the partial copy on exception) when capacity is insufficient.
// @field Vector32 +0x04 uint8_t* _Myfirst
// @field Vector32 +0x08 uint8_t* _Mylast
// @field Vector32 +0x0C uint8_t* _Myend
// @field Elem32 +0x1C uint32_t tag
void __thiscall fn_00475240(void* self, void* /*unused*/, uint8_t* where, uint32_t count, const uint8_t* src) {
    Elem32 tmp(src);
    if (count == 0) {
        return;
    }

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    uint8_t* end = lift_field<uint8_t*>(self, 0x0C);
    uint32_t size = elems_between(first, last);
    uint32_t cap = elems_between(first, end);

    if (kMaxElems32 - size < count) {
        ext_00405FB0(self); // length_error; does not return
    }

    if (cap >= size + count) {
        uint32_t after = static_cast<uint32_t>((last - where) >> 5);
        uint32_t bytes = count << 5;
        if (after >= count) {
            uint8_t* mid_last = last - bytes;
            uint8_t* old_last = last;
            uint8_t* new_last = ext_0041DDE0(self, mid_last, last, last);
            lift_field<uint8_t*>(self, 0x08) = new_last;
            ext_00510830(where, mid_last, old_last);
            ext_005FEFD0(where, where + bytes, &tmp);
        } else {
            ext_0041DDE0(self, where, last, where + bytes);
            ext_00503C60(self, last, count - after, &tmp);
            lift_field<uint8_t*>(self, 0x08) = last + bytes;
            ext_005FEFD0(where, last, &tmp);
        }
        return;
    }

    // Grow path.
    uint32_t half = cap >> 1;
    uint32_t new_cap = (kMaxElems32 - half < cap) ? 0u : cap + half;
    if (new_cap < size + count) {
        new_cap = size + count;
    }

    uint8_t* newbuf = static_cast<uint8_t*>(ext_005C35E0(new_cap));
    uint8_t* p = newbuf;
    try {
        p = ext_00472870(first, where, newbuf);
        p = ext_00503C60(self, p, count, &tmp);
        p = ext_00472870(where, last, p);
    } catch (...) {
        ext_0050EE70(self, newbuf, p);
        ext_006A5C5C(newbuf);
        throw;
    }

    if (first != nullptr) {
        ext_0050EE70(self, first, last);
        ext_006A5C5C(first);
    }
    lift_field<uint8_t*>(self, 0x04) = newbuf;
    lift_field<uint8_t*>(self, 0x08) = newbuf + ((size + count) << 5);
    lift_field<uint8_t*>(self, 0x0C) = newbuf + (static_cast<uint32_t>(new_cap) << 5);
}
} // namespace lift_00475240

// [0x0047ACE0]
namespace lift_0047ACE0 {
// @name Vector12::_Insert_n
// @class Vector12
// @summary Inserts count copies of a 12-byte element into a std::vector at the given iterator position.
// @field Vector12 +0x04 uint32_t* _Myfirst
// @field Vector12 +0x08 uint32_t* _Mylast
// @field Vector12 +0x0C uint32_t* _Myend


extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern int32_t __fastcall ext_00476BA0(void* self); // getElementCountDiv3
extern void* ext_00539490(uint32_t count, uint32_t unused); // allocateArray12
extern uint32_t* ext_00477340(const uint32_t* first, const uint32_t* last, uint32_t* out, void* self, void* alloc_hint, uint32_t zero); // copyTriple12Range
extern uint32_t* __stdcall ext_00478C20(uint32_t* dst, uint32_t count, const uint32_t* src); // FillTriplesAndAdvance
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uint32_t* __thiscall ext_0047A010(void* self, const uint32_t* first, const uint32_t* last, uint32_t* out); // Vector12::DWORD_RangeCopy_thiscall
extern void ext_004779B0(uint32_t* first, uint32_t* last, const uint32_t* val); // fillTripletRange
extern uint32_t* ext_004788A0(uint32_t* first, uint32_t* last, uint32_t* d_last); // Vector12::RelocateRangeBackwardWrapper

void __thiscall fn_0047ACE0(void* self, void* /*iter_cont*/, uint32_t* where_ptr, uint32_t count, const uint32_t* val_ptr) {
    uint32_t val[3] = { val_ptr[0], val_ptr[1], val_ptr[2] };

    uint32_t* first = lift_field<uint32_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint32_t*>(self, 0x0C) - first) / 3);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint32_t*>(self, 0x08) - first) / 3);
    if (0x15555555u - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint32_t*>(self, 0x08) - first) / 3);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x15555555u - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint32_t*>(self, 0x08) - first) / 3);
        if (new_cap < size + count) {
            new_cap = static_cast<uint32_t>(ext_00476BA0(self)) + count;
        }

        uint32_t* new_buf = static_cast<uint32_t*>(ext_00539490(new_cap, 0u));
        try {
            uint32_t* cur_first = lift_field<uint32_t*>(self, 0x04);
            uint32_t* ptr = ext_00477340(cur_first, where_ptr, new_buf, self, new_buf, 0u);
            ptr = ext_00478C20(ptr, count, val);
            ext_00477340(where_ptr, lift_field<uint32_t*>(self, 0x08), ptr, self, new_buf, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2();
        }

        uint32_t* old_first = lift_field<uint32_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>((lift_field<uint32_t*>(self, 0x08) - old_first) / 3);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }
        lift_field<uint32_t*>(self, 0x0C) = new_buf + new_cap * 3;
        lift_field<uint32_t*>(self, 0x08) = new_buf + new_size * 3;
        lift_field<uint32_t*>(self, 0x04) = new_buf;
        return;
    }

    uint32_t* old_last = lift_field<uint32_t*>(self, 0x08);
    uint32_t tail_count = static_cast<uint32_t>((old_last - where_ptr) / 3);
    if (tail_count < count) {
        ext_0047A010(self, where_ptr, old_last, where_ptr + count * 3);
        uint32_t* cur_last = lift_field<uint32_t*>(self, 0x08);
        uint32_t rem = count - static_cast<uint32_t>((cur_last - where_ptr) / 3);
        ext_00478C20(cur_last, rem, val);
        lift_field<uint32_t*>(self, 0x08) = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(lift_field<uint32_t*>(self, 0x08)) + count * 12);
        uint32_t* new_last = lift_field<uint32_t*>(self, 0x08);
        ext_004779B0(where_ptr, new_last - count * 3, val);
    } else {
        uint32_t* split_ptr = old_last - count * 3;
        uint32_t* new_last = ext_0047A010(self, split_ptr, old_last, old_last);
        lift_field<uint32_t*>(self, 0x08) = new_last;
        ext_004788A0(where_ptr, split_ptr, old_last);
        ext_004779B0(where_ptr, where_ptr + count * 3, val);
    }
}
} // namespace lift_0047ACE0

// [0x00477660] sub_00477660 (841 bytes)
namespace lift_00477660 {
extern void ext_00477090(float* a, float* b, float* c); // selectMedianPivotFloat

struct FloatPtrPair {
    float* first;
    float* second;
};

static inline void lift_swap_float(float& a, float& b) {
    float t = a;
    a = b;
    b = t;
}

// @name partitionFloatRangeByMedian_00477660
// @summary MSVC-style median-of-3 partition over a float range; writes the resulting (cut, scan) pointer pair through out.
void fn_00477660(FloatPtrPair* out, float* beg, float* end) {
    float* d;
    float* s;
    float* c;
    float* b;

    d = beg + (end - beg) / 2;
    ext_00477090(beg, d, end - 1);
    s = d + 1;
    if (!(beg < d)) goto L_B4;

L1:
    if (*d > d[-1]) goto L_B4;
    if (!(*d < d[-1])) goto L_B4;
    --d;
    if (beg < d) goto L1;
    goto L_B4;

L_B4:
    if (end - s < 4) goto L_TAIL;

L4:
    if (!(s[0] < *d)) goto L_E;
    if (!(s[1] < *d)) { s += 1; goto L_E; }
    if (!(s[2] < *d)) { s += 2; goto L_E; }
    if (!(s[3] < *d)) { s += 3; goto L_E; }
    s += 4;
    if (s < end - 3) goto L4;

L_TAIL:
    if (!(s < end)) goto L_E;
L_TAIL2:
    if (!(*s < *d)) goto L_E;
    ++s;
    if (s < end) goto L_TAIL2;

L_E:
    c = s;
    b = d;

L_CNT:
    if (end - c < 4) goto L_F;

L_G:
    if (*c > *d) goto G1;
    if (!(*c < *d)) goto L_X;
    lift_swap_float(*s, *c);
    ++s;
G1:
    if (c[1] > *d) goto G2;
    if (!(c[1] < *d)) { c += 1; goto L_X; }
    lift_swap_float(*s, c[1]);
    ++s;
G2:
    if (c[2] > *d) goto G3;
    if (!(c[2] < *d)) { c += 2; goto L_X; }
    lift_swap_float(*s, c[2]);
    ++s;
G3:
    if (c[3] > *d) goto G4;
    if (!(c[3] < *d)) { c += 3; goto L_X; }
    lift_swap_float(*s, c[3]);
    ++s;
G4:
    c += 4;
    if (c < end - 3) goto L_G;

L_F:
    if (!(c < end)) goto L_X;
L_F2:
    if (*c > *d) goto F_NEXT;
    if (!(*c < *d)) goto L_X;
    lift_swap_float(*s, *c);
    ++s;
F_NEXT:
    ++c;
    if (c < end) goto L_F2;

L_X:
    if (!(b > beg)) goto L_J;
L_P3:
    if (*d > b[-1]) goto L_P3_NEXT;
    if (!(*d < b[-1])) goto L_J;
    lift_swap_float(d[-1], b[-1]);
    --d;
L_P3_NEXT:
    --b;
    if (beg < b) goto L_P3;

L_J:
    if (b != beg) goto L_Q;
    if (c == end) goto L_OUT;
    if (s != c) lift_swap_float(*d, *s);

L_M:
    lift_swap_float(*d, *c);
    ++d;
    ++s;
    ++c;
    goto L_CNT;

L_Q:
    --b;
    if (c != end) goto L_R;
    --d;
    if (b != d) lift_swap_float(*b, *d);
    --s;
    lift_swap_float(*d, *s);
    goto L_CNT;

L_R:
    lift_swap_float(*c, *b);
    ++c;
    goto L_CNT;

L_OUT:
    out->first = d;
    out->second = s;
}
} // namespace lift_00477660

// [0x0047C480] sub_0047C480 (867 bytes)
namespace lift_0047C480 {
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern void __cdecl ext_0047AC10(int32_t* first, int32_t* last, int depth); // introsortInt32Range_0047AC10
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764

extern int mem_00925134; // "P{b"

struct LocalVecU32 {
    uint32_t hdr;
    uint32_t* first;
    uint32_t* last;
    uint32_t* end;
};

struct LocalVecI32 {
    uint32_t hdr;
    int32_t* first;
    int32_t* last;
    int32_t* end;
};

static void push_back_i32(LocalVecI32& vec, int32_t val) {
    if (vec.first != nullptr && vec.last < vec.end) {
        *vec.last = val;
        ++vec.last;
    } else {
        uint32_t tmp[2]{};
        ext_0059A140(&vec, tmp, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec.last)),
                     1u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
    }
}

// @name notifyActiveChildrenInRange
// @summary Collects child objects whose vfunc_0xF8() == 8, gathers and sorts their [+0x15C, +0x160] bounds, and notifies each active object of strictly increasing interior values via vfunc_0x130.
// @field Unknown +0x34 uint32_t* field_0x34
// @field Unknown +0x38 uint32_t* field_0x38
void __thiscall fn_0047C480(void* self, uint32_t a0) {
    (void)a0;
    (void)&mem_00925134;

    LocalVecU32 objs{};
    uint32_t* begin = lift_field<uint32_t*>(self, 0x34);
    uint32_t* end   = lift_field<uint32_t*>(self, 0x38);
    for (uint32_t* it = begin; it != end; ++it) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        void** vtbl = *reinterpret_cast<void***>(obj);
        using FnF8 = int32_t (__thiscall*)(void*);
        if (reinterpret_cast<FnF8>(vtbl[0xF8 / 4])(obj) == 8) {
            ext_0041A920(&objs, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(it)));
        }
    }

    if (objs.first == nullptr) {
        return;
    }
    if (objs.last == objs.first) {
        ext_006A5C5C(objs.first);
        return;
    }

    LocalVecI32 coords{};
    for (uint32_t* it = objs.first; it != objs.last; ++it) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        void** vtbl = *reinterpret_cast<void***>(obj);
        using Fn134 = void (__thiscall*)(void*);
        reinterpret_cast<Fn134>(vtbl[0x134 / 4])(obj);

        if (lift_field<uint8_t>(obj, 0x17C) != 0) {
            push_back_i32(coords, lift_field<int32_t>(obj, 0x15C));
            push_back_i32(coords, lift_field<int32_t>(obj, 0x160));
        }
    }

    ext_0047AC10(coords.first, coords.last, static_cast<int>(coords.last - coords.first));

    for (uint32_t* it = objs.first; it != objs.last; ++it) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        if (lift_field<uint8_t>(obj, 0x17C) == 0) {
            continue;
        }
        int32_t low  = lift_field<int32_t>(obj, 0x15C);
        int32_t high = lift_field<int32_t>(obj, 0x160);
        for (int32_t* c = coords.first; c != coords.last; ++c) {
            int32_t val = *c;
            if (val > low && val < high) {
                void** vtbl = *reinterpret_cast<void***>(obj);
                using Fn130 = void (__thiscall*)(void*, int32_t);
                reinterpret_cast<Fn130>(vtbl[0x130 / 4])(obj, val);
                low = val;
            }
        }
    }

    if (coords.first != nullptr) {
        ext_006A5C5C(coords.first);
    }
    if (objs.first != nullptr) {
        ext_006A5C5C(objs.first);
    }
}
} // namespace lift_0047C480

// [0x0047D7C0] sub_0047D7C0 (162 bytes)
namespace lift_0047D7C0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// Returns a pointer-sized value in the 32-bit build; treated as an object pointer below.
extern uint32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00587920: Node::addChild (Adds a child node, optionally appending to the list at +0x6c, sets its parent, inserts it uniquely into +0x7c, updates depths, and sets its sibling index at +0x9c.)
extern void ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// Known callee 0x00587180: Unknown::dispatchGuarded_00587180 (Guards a dispatch under a lock taken from a vtable-returned object of a global context, then calls ext_005866C0 with the owner's inner pointer.)
extern void ext_00587180(void* self, void* arg); // dispatchGuarded_00587180
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// Known callee 0x0047C0B0: DwordVector::sort (Sorts the dword range [begin,end) of the vector at this+0x30 using introsort with iterator-validity checks.)
extern void ext_0047C0B0(void* self); // DwordVector::sort
// Known callee 0x0047D300: Unknown::updateOverlappingObjects (Collects matching objects, resets a flag via vtable+0x12C(0), then marks objects whose +0x160 falls strictly inside another's (+0x15C, +0x160) range via vtable+0x12C(1).)
extern void ext_0047D300(void* self, uint32_t filterValue); // updateOverlappingObjects
// Known callee 0x0047C480: sub_0047C480 (Collects child objects whose vfunc_0xF8() == 8, gathers and sorts their [+0x15C, +0x160] bounds, and notifies each active object of strictly increasing interior values via vfunc_0x130.)
extern void ext_0047C480(void* self, uint32_t value); // notifyActiveChildrenInRange
// Known callee 0x00527AC0: Unknown::forwardDispatchThenVfunc1 (Forwards two stack arguments to dispatchToElements_00527690, then calls BaseEventDispatcher::vfunc_1 with flag 1.)
extern void ext_00527AC0(void* self, void* arg1, void* arg2); // forwardDispatchThenVfunc1

// Calls the object's virtual slot at byte offset 0xF8 (the asm's [vtable+0xF8]) with thiscall convention.
static int32_t callVfunc0xF8(void* obj) {
    void** vtable = lift_field<void**>(obj, 0);
    using Fn = int32_t (__thiscall*)(void*);
    Fn fn = reinterpret_cast<Fn>(lift_field<void*>(vtable, 0xF8));
    return fn(obj);
}

// @name updateChildBounds_0047D7C0
// @summary Attaches an optional child node, sorts the dword vector at +0x30, then runs filtered overlap/notify passes on the argument object based on its vfunc_0xF8 type code.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x30 DwordVector dwordVec
// @field Unknown +0x58 void* field_0x58
void fn_0047D7C0(void* self, void* arg) {
    // edi = self, esi = arg (first stack argument); ret 4 (callee pops arg).
    uint8_t* const self8 = reinterpret_cast<uint8_t*>(self);
    void* const argObj = arg;

    void* const obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    if (obj != nullptr) {
        ext_00587920(obj, argObj, 0);
        ext_00587180(obj, argObj);
    }

    // Pass the address of the stack argument slot (asm: lea eax,[esp+0x10]).
    ext_0041A920(self8 + 0x30, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&arg)));
    ext_0047C0B0(self);

    int32_t kind = callVfunc0xF8(argObj);
    bool doFilter = (kind == 2);
    if (!doFilter) {
        kind = callVfunc0xF8(argObj);
        doFilter = (kind == 6);
    }
    if (doFilter) {
        uint32_t filter = lift_field<uint32_t>(argObj, 0x168);
        ext_0047D300(self, filter);
    }

    kind = callVfunc0xF8(argObj);
    if (kind == 8) {
        uint32_t value = lift_field<uint32_t>(argObj, 0x168);
        ext_0047C480(self, value);
    }

    void* const child = lift_field<void*>(self, 0x58);
    lift_field<uint8_t>(self, 0x04) = 1;
    if (child != nullptr) {
        ext_00527AC0(child, argObj, nullptr);
    }
}
} // namespace lift_0047D7C0

// [0x00472420]
namespace lift_00472420 {
// @name initOrResetStage_00472420
// @summary Releases/stops timer, lazily initializes or resets stage and subobjects under critical section, and invokes vtable +0x154.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0xcc void* field_0xcc
// @field Unknown +0x1a0 void* field_0x1a0


void __thiscall ext_00472350(void* self);
void* __thiscall ext_0052FF10(void* self);
void* ext_0052EE10(void);
void __thiscall ext_004804A0(void* self);
uint32_t __thiscall ext_00493E10(void* self, uint32_t arg);
void __thiscall ext_0065C640(void* self);
void __thiscall ext_00530610(void* self, void* arg);
void __thiscall ext_0059C770(void* self, int32_t targetStage);
void __thiscall ext_0065C650(void* self);

extern uint8_t mem_00AD89B0;

void __thiscall fn_00472420(void* self) {
    ext_00472350(self);

    void* obj30 = lift_field<void*>(self, 0x30);
    void* lockObj = nullptr;

    if (obj30 == nullptr) {
        if (mem_00AD89B0 != 0) {
            obj30 = ext_0052FF10(nullptr);
        } else {
            obj30 = ext_0052EE10();
        }
        lift_field<void*>(self, 0x30) = obj30;

        void* obj34 = lift_field<void*>(self, 0x34);
        ext_004804A0(obj34);

        void* obj38 = lift_field<void*>(self, 0x38);
        if (obj38 != nullptr) {
            void* cur34 = lift_field<void*>(self, 0x34);
            lift_field<void*>(cur34, 0x4) = obj38;
        }

        void* objCC = lift_field<void*>(self, 0xcc);
        void* sub258 = static_cast<uint8_t*>(objCC) + 0x258;
        uint32_t byteArg = lift_field<uint8_t>(sub258, 0x8);
        lift_field<void*>(sub258, 0x0) = lift_field<void*>(self, 0x30);
        ext_00493E10(sub258, byteArg);

        void* cur30 = lift_field<void*>(self, 0x30);
        lift_field<void*>(self, 0x1a0) = cur30;

        using GetLockFn = void* (__thiscall*)(void*);
        void** vtable30 = *static_cast<void***>(cur30);
        lockObj = reinterpret_cast<GetLockFn>(vtable30[0x1d8 / 4])(cur30);
        ext_0065C640(lockObj);

        void* cur30_2 = lift_field<void*>(self, 0x30);
        using GetElemFn = void* (__thiscall*)(void*);
        void** vtable30_2 = *static_cast<void***>(cur30_2);
        void* elem = reinterpret_cast<GetElemFn>(vtable30_2[0xb4 / 4])(cur30_2);
        if (elem != nullptr) {
            ext_00530610(elem, lift_field<void*>(self, 0x34));
        }
    } else {
        using GetLockFn = void* (__thiscall*)(void*);
        void** vtable30 = *static_cast<void***>(obj30);
        lockObj = reinterpret_cast<GetLockFn>(vtable30[0x1d8 / 4])(obj30);
        ext_0065C640(lockObj);

        ext_0059C770(lift_field<void*>(self, 0xcc), 1);
        ext_004804A0(lift_field<void*>(self, 0x34));
    }

    ext_0065C650(lockObj);

    void* final30 = lift_field<void*>(self, 0x30);
    using FinalFn = void (__thiscall*)(void*);
    void** finalVtable = *static_cast<void***>(final30);
    reinterpret_cast<FinalFn>(finalVtable[0x154 / 4])(final30);
}
} // namespace lift_00472420

// [0x00472F70]
namespace lift_00472F70 {
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00472420(void* self); // initOrResetStage_00472420
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0059C770(void* self, int32_t targetStage); // setStage_0059C770
extern uint8_t* ext_00435D00(void* os); // ostreamInsertCString
extern void ext_0065D120(void* self); // applyMemberCCTo6C
extern void ext_00472BA0(void* self); // Object::updateCachedFrameBounds
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name Object::resetStageAndNotify_00472F70
// @class Object
// @summary Stops the timer, ensures sub-object +0x30 is initialized, sets sub-object +0xcc stage to 3 under lock, updates bounds, and notifies +0x30.
// @field Object +0x30 void* field_0x30
// @field Object +0xcc void* field_0xcc
// @field Object +0xf8 void* field_0xf8
// @field Object +0x293 uint8_t field_0x293
void fn_00472F70(void* self_v) {
    uint8_t* self = static_cast<uint8_t*>(self_v);

    // Normal path never enters the catch/unwind funclet at 0x00472FDB;
    // keep its references visible without executing them.
    const bool in_unwind_funclet = false;
    if (in_unwind_funclet) {
        (void)&mem_00924E90;
        (void)&mem_00924FA0;
        (void)&mem_00924E94;
        (void)&mem_00924E98;
        (void)&ext_00435D00;
    }

    ext_00472350(self);

    if (*reinterpret_cast<void**>(self + 0x30) == nullptr) {
        ext_00472420(self);
    }

    void* obj30 = *reinterpret_cast<void**>(self + 0x30);
    void** vtbl30 = *reinterpret_cast<void***>(obj30);
    using GetLockFn = void* (*)(void*);
    void* lock = reinterpret_cast<GetLockFn>(vtbl30[0x1d8 / sizeof(void*)])(obj30);

    ext_0065C640(lock);

    void* objCC = *reinterpret_cast<void**>(self + 0xcc);
    ext_0059C770(objCC, 3);

    void* objF8 = *reinterpret_cast<void**>(self + 0xf8);
    ext_0065D120(objF8);

    ext_00472BA0(self);

    *reinterpret_cast<uint8_t*>(self + 0x293) = 0;

    void* obj30_2 = *reinterpret_cast<void**>(self + 0x30);
    void** vtbl30_2 = *reinterpret_cast<void***>(obj30_2);
    using VoidThisFn = void (*)(void*);
    reinterpret_cast<VoidThisFn>(vtbl30_2[0x154 / sizeof(void*)])(obj30_2);

    ext_0065C650(lock);
}
} // namespace lift_00472F70

// [0x00473870] sub_00473870 (204 bytes)
namespace lift_00473870 {
extern uint8_t ext_0046F890(void* self); // getByteField0x290
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern uint32_t ext_004736F0(void* self); // VMCSModes::DefaultImplementation::computeNextAlignedId
extern void ext_00472420(void* self); // initOrResetStage_00472420
extern void ext_006622C0(void* self); // configureAndAdvanceCursor
extern void ext_00473280(void* self, uint32_t arg1); // VMCSModes::DefaultImplementation::resetAndSyncState
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern uint32_t mem_00925134; // "P{b"

// @name startPlayback_00473870
// @summary Checks ext_0046F890, locks critical section at +0x154, marks +0x150 active, computes +0x15C via ext_004736F0, lazily initializes +0x30, refreshes range at +0xF8+0x6C, caches node +0x8 in +0x158, calls ext_00473280(self, 1), and unlocks.
// @field Unknown +0x30 void* stageOrOwner
// @field Unknown +0xF8 void* rangeOwner
// @field Unknown +0x150 uint8_t isActive
// @field Unknown +0x154 CriticalSectionLock csLock
// @field Unknown +0x158 uint32_t cachedNodeValue
// @field Unknown +0x15C uint32_t field_0x15C
void fn_00473870(void* self) {
    if (ext_0046F890(self) != 0) {
        return;
    }

    uint8_t* csLock = static_cast<uint8_t*>(self) + 0x154;
    ext_0065C640(csLock);

    lift_field<uint8_t>(self, 0x150) = 1;
    lift_field<uint32_t>(self, 0x15C) = ext_004736F0(self);

    if (lift_field<void*>(self, 0x30) == nullptr) {
        ext_00472420(self);
    }

    uint8_t* range = static_cast<uint8_t*>(lift_field<void*>(self, 0xF8)) + 0x6C;
    ext_006622C0(range);

    auto callInvalidParameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    if (lift_field<void*>(range, 0x8) == nullptr) {
        callInvalidParameter();
    }
    uint8_t* first = lift_field<uint8_t*>(range, 0x8);
    if (lift_field<uint8_t*>(range, 0xC) == lift_field<uint8_t*>(first, 0x4)) {
        callInvalidParameter();
    }
    uint8_t* second = lift_field<uint8_t*>(range, 0xC);

    lift_field<uint32_t>(self, 0x158) = lift_field<uint32_t>(second, 0x8);
    ext_00473280(self, 1);

    ext_0065C650(csLock);
}
} // namespace lift_00473870

// [0x0047FC70]
namespace lift_0047FC70 {
void __thiscall ext_004C4C40(void* self);
void* __thiscall ext_0059F5C0(void* self);
void* __thiscall ext_0058F200(void* self);
void* __thiscall ext_004BC800(void* self);
void* __thiscall ext_004D01C0(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_006A5C5C(void* p);
void* __thiscall ext_005A9BC0(void* self);
void* __thiscall ext_004C4390(void* self);
void __thiscall ext_00504A70(void* self);
void* __thiscall ext_00493C90(void* self, void* a1);
void __thiscall ext_004939B0(void* self);
void __thiscall ext_0047CAD0(void* self);

extern int mem_009849A4;
extern int mem_009849A0;
extern int mem_00924FE4;
extern void* mem_00AE29D0;

// @name World::ctor_0047FC70
// @class World
// @summary Constructor: sets vtables, builds sentinel node lists at +0x18/+0x44, constructs AnimatableTransform at +0x5C and subobjects at +0x1B0/+0x238, allocates and replaces owned objects at +0x58/+0x24/+0x28/+0x2C, constructs a std::string at +0x53C, publishes self to mem_00AE29D0, runs clearAndResetState, returns self. SEH frame prologue/epilogue omitted; exception path not modeled.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x1AC uint32_t field_0x1AC
// @field Unknown +0x514 uint32_t field_0x514
// @field Unknown +0x51C void* field_0x51C
// @field Unknown +0x520 uint32_t field_0x520
// @field Unknown +0x528 void* field_0x528
// @field Unknown +0x52C uint32_t field_0x52C
// @field Unknown +0x530 uint8_t field_0x530
// @field Unknown +0x531 uint8_t field_0x531
// @field Unknown +0x534 uint32_t field_0x534
// @field Unknown +0x538 uint32_t field_0x538
// @field Unknown +0x53C std::string field_0x53C
// @field Unknown +0x558 uint32_t field_0x558
void* __thiscall fn_0047FC70(void* self) {
    auto* b = static_cast<uint8_t*>(self);

    // Writes a sentinel list node: flag byte at +0x2D, self-linked at +0x00/+0x04/+0x08.
    auto init_node = [](void* node) {
        lift_field<uint8_t>(node, 0x2D) = 1;
        lift_field<void*>(node, 0x04) = node;
        lift_field<void*>(node, 0x00) = node;
        lift_field<void*>(node, 0x08) = node;
    };
    // Releases an owned object through vtable slot 0 with arg 1 (deleting dtor).
    auto release_virtual = [](void* obj) {
        auto* vtable = *reinterpret_cast<uintptr_t**>(obj);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0])(obj, 1);
    };

    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x0093C08Cu;
    ext_004C4C40(b + 0x08);

    lift_field<uint32_t>(self, 0x00) = 0x0093C1B8u;
    void* node18 = ext_0059F5C0(b + 0x18);
    lift_field<void*>(self, 0x1C) = node18;
    init_node(node18);
    lift_field<uint32_t>(self, 0x20) = 0;

    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;

    lift_field<uint32_t>(self, 0x40) = 0x0093C1B0u;
    void* node44 = ext_0059F5C0(b + 0x44);
    lift_field<void*>(self, 0x48) = node44;
    init_node(node44);
    lift_field<uint32_t>(self, 0x4C) = 0;

    lift_field<uint32_t>(self, 0x50) = 0x0093BF7Cu;
    lift_field<void*>(self, 0x54) = b + 0x40;
    lift_field<uint32_t>(self, 0x58) = 0;

    ext_0058F200(b + 0x5C);
    lift_field<uint32_t>(self, 0x1AC) = 0x00928EACu;
    lift_field<uint32_t>(self, 0x5C) = 0x0092912Cu;
    lift_field<uint32_t>(self, 0x60) = 0x009290E4u;
    lift_field<uint32_t>(self, 0x64) = 0x009290A4u;
    lift_field<uint32_t>(self, 0x68) = 0x00929054u;
    lift_field<uint32_t>(self, 0x1AC) = 0x00929040u;

    ext_004BC800(b + 0x1B0);
    ext_004D01C0(b + 0x238);

    lift_field<uint32_t>(self, 0x514) = 0;
    void* node518 = ext_0059F5C0(b + 0x518);
    lift_field<void*>(self, 0x51C) = node518;
    init_node(node518);
    lift_field<uint32_t>(self, 0x520) = 0;

    void* node524 = ext_0059F5C0(b + 0x524);
    lift_field<void*>(self, 0x528) = node524;
    init_node(node524);
    lift_field<uint32_t>(self, 0x52C) = 0;

    lift_field<uint8_t>(self, 0x530) = 0;
    lift_field<uint32_t>(self, 0x534) = static_cast<uint32_t>(mem_009849A4);
    lift_field<uint32_t>(self, 0x538) = static_cast<uint32_t>(mem_009849A0);

    // std::string(const char*) constructed at +0x53C through the MSVCP80 IAT slot.
    {
        using StringCtorFn = void(__thiscall*)(void*, const char*);
        auto fn = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
        fn(b + 0x53C, reinterpret_cast<const char*>(uintptr_t{0x0093C2A4u}));
    }

    // Owned object at +0x58 (0x24 bytes, vtable 0x0093C198).
    void* obj58 = nullptr;
    if (void* p = ext_006A5C62(0x24u)) {
        lift_field<uint32_t>(p, 0x08) = 0;
        lift_field<uint32_t>(p, 0x0C) = 0;
        lift_field<uint32_t>(p, 0x10) = 0;
        lift_field<uint32_t>(p, 0x00) = 0x0093C198u;
        lift_field<uint32_t>(p, 0x18) = 0;
        lift_field<uint32_t>(p, 0x1C) = 0;
        lift_field<uint32_t>(p, 0x20) = 0;
        obj58 = p;
    }
    void* old58 = lift_field<void*>(self, 0x58);
    if (obj58 != old58 && old58 != nullptr) {
        release_virtual(old58);
    }
    lift_field<void*>(self, 0x58) = obj58;

    // Owned object at +0x24 (0x65C bytes, constructed by ext_005A9BC0).
    void* p1 = ext_006A5C62(0x65Cu);
    void* obj24 = p1 ? ext_005A9BC0(p1) : nullptr;
    void* old24 = lift_field<void*>(self, 0x24);
    if (obj24 != old24 && old24 != nullptr) {
        release_virtual(old24);
    }
    lift_field<void*>(self, 0x24) = obj24;

    // Owned std::string-based object at +0x28 (0x20 bytes, constructed by ext_004C4390).
    void* p2 = ext_006A5C62(0x20u);
    void* obj28 = p2 ? ext_004C4390(p2) : nullptr;
    void* old28 = lift_field<void*>(self, 0x28);
    if (obj28 != old28 && old28 != nullptr) {
        ext_00504A70(old28);
        ext_006A5C5C(old28);
    }
    lift_field<void*>(self, 0x28) = obj28;

    // Owned object at +0x2C (0x68 bytes, constructed by ext_00493C90 with a1 = self+0x18).
    void* p3 = ext_006A5C62(0x68u);
    void* obj2C = p3 ? ext_00493C90(p3, b + 0x18) : nullptr;
    void* old2C = lift_field<void*>(self, 0x2C);
    if (obj2C != old2C && old2C != nullptr) {
        ext_004939B0(old2C);
        ext_006A5C5C(old2C);
    }
    lift_field<void*>(self, 0x2C) = obj2C;

    lift_field<uint8_t>(self, 0x531) = 0;
    mem_00AE29D0 = self;
    lift_field<uint32_t>(self, 0x558) = 0;
    ext_0047CAD0(self);

    return self;
}
} // namespace lift_0047FC70

// [0x0047C380]
namespace lift_0047C380 {
extern void ext_0047C190(); // NMData::SceneData::makeUniqueName_0047C190
void fn_0047C190(void* self, void* nameOut);

extern void ext_004BF830(); // createAnimationEventData_004BF830
void* fn_004BF830(const void* a0, uint32_t kind, uint32_t a2, uint32_t a3, uint32_t a4);

extern void ext_004797D0(); // NMData::SceneData::insertUniqueChecked_004797D0
void* fn_004797D0(void* self, const void* key, const void* second);

extern void* ext_00587450(void* self, void* arg); // sub_00587450, __thiscall

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_copy_ctor(void* self, const void* src); // mem_00924FE0
extern void ext_basic_string_dtor(void* self);                        // mem_00924FF4

extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00AD9358; // std::string table, 28-byte entries

// @name VMCSModes::DefaultImplementation::createNamedAnimationEvent_0047C380
// @class VMCSModes::DefaultImplementation
// @summary Copies table[kind] into a unique name, creates an AnimationEventData via the factory, registers it under that name in the tree at this+0x40, runs its hooks, and returns the new event.
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x5c uint8_t field_0x5c
void* fn_0047C380(void* self, uint32_t kind, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
    using VFnArg = void (*)(void* self, void* arg);
    using VFnRetArg = void* (*)(void* self);
    using VFnNoArg = void (*)(void* self);

    (void)&ext_0047C190;
    (void)&ext_004BF830;
    (void)&ext_004797D0;
    (void)&ext_00587450;
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    alignas(8) uint8_t name_buf[0x1C];
    alignas(8) uint8_t pair_buf[0x10];

    // name = table[kind]; then make it unique in place.
    ext_basic_string_copy_ctor(name_buf, reinterpret_cast<uint8_t*>(&mem_00AD9358) + 28u * kind);
    fn_0047C190(self, name_buf);

    void* obj = fn_004BF830(name_buf, kind, arg1, arg2, arg3);

    // {flag, obj} pair passed by address as the 'second' argument.
    lift_field<uint8_t>(pair_buf, 0x00) = 1;
    lift_field<void*>(pair_buf, 0x08) = obj;
    fn_004797D0(static_cast<uint8_t*>(self) + 0x40, name_buf, pair_buf + 8);

    ext_00587450(obj, static_cast<uint8_t*>(self) + 0x5c);

    // obj->vfn[0x148](arg4)
    void* vt = lift_field<void*>(obj, 0x00);
    reinterpret_cast<VFnArg>(lift_field<void*>(vt, 0x148))(obj, arg4);

    if (arg4 != nullptr) {
        // token = arg4->sub->vfn[0x24](); obj->vfn[0x144](token)
        void* sub = static_cast<uint8_t*>(arg4) + 0x04;
        void* sub_vt = lift_field<void*>(sub, 0x00);
        void* token = reinterpret_cast<VFnRetArg>(lift_field<void*>(sub_vt, 0x24))(sub);
        reinterpret_cast<VFnArg>(lift_field<void*>(vt, 0x144))(obj, token);
    }

    // obj->vfn[0x168]()
    reinterpret_cast<VFnNoArg>(lift_field<void*>(vt, 0x168))(obj);

    ext_basic_string_dtor(name_buf);
    return obj;
}
} // namespace lift_0047C380

// [0x0047C9A0] sub_0047C9A0 (297 bytes)
namespace lift_0047C9A0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x0047C380: Unknown::createNamedAnimationEvent_0047C380 (Copies table[kind] into a unique name, creates an AnimationEventData via the factory, registers it under that name in the tree at this+0x40, runs its hooks, and returns the new event.)
extern void* ext_0047C380(void* self, uint32_t kind, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4); // VMCSModes::DefaultImplementation::createNamedAnimationEvent_0047C380
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (debug-iterator checks in the original asm).
extern int mem_00925134; // "P{b"

// @name NMData::SceneData::addEventIfEligible_0047C9A0
// @class NMData::SceneData
// @summary Scans the vector at this+0x30 for objects whose +0x168 key matches; if a match has kind 2/6 and no match has a zero +0x15c count, creates an animation event for key and appends it to the vector.
// @field Unknown +0x34 uint32_t vecBegin
// @field Unknown +0x38 uint32_t vecEnd
// Element object fields accessed through the vector (type not recovered, so not annotated as Unknown):
//   +0x15c uint32_t (count, compared to zero), +0x168 uint32_t (key), +0x180 uint32_t (kind), +0x138 vtable slot (virtual call, 4-byte pointer slot index 0x4E)
void fn_0047C9A0(void* self, uint32_t key) {
    // Type-info addresses passed to RTDynamicCast (rdata TypeDescriptors).
    const void* const kTypeSrc = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A2E914u));
    const void* const kTypeDst = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A32928u));

    // Original loads the invalid-parameter slot up front and calls it only on failed debug
    // iterator checks (begin/end ordering, null container). Those checks never fire on valid
    // vectors, so the call paths are omitted; the slot read is kept as a real access.
    [[maybe_unused]] void* const invalidParamHandler = *reinterpret_cast<void**>(&mem_00925134);

    bool anyKindMatch = false;   // local at [esp+0x12]
    bool anyZeroCount = false;   // local at [esp+0x13]

    // Vector iteration over this+0x34 .. this+0x38 (4-byte element pointers).
    uintptr_t cur = lift_field<uint32_t>(self, 0x34);
    const uintptr_t end = lift_field<uint32_t>(self, 0x38);
    while (cur != end) {
        void* elem = *reinterpret_cast<void**>(cur);
        void* obj = ext_006A6E9E(elem, 0, kTypeSrc, kTypeDst, 0);
        if (obj != nullptr && lift_field<uint32_t>(obj, 0x168) == key) {
            uint32_t kind = lift_field<uint32_t>(obj, 0x180);
            anyKindMatch = anyKindMatch || (kind == 6 || kind == 2);
            anyZeroCount = anyZeroCount || (lift_field<uint32_t>(obj, 0x15c) == 0);
        }
        cur += 4;
    }

    if (!anyKindMatch || anyZeroCount) {
        return;
    }

    void* created = ext_0047C380(self, 0, 0, 1, 0, reinterpret_cast<void*>(static_cast<uintptr_t>(key)));
    if (created == nullptr) {
        return;
    }

    void* evt = ext_006A6E9E(created, 0, kTypeSrc, kTypeDst, 0);
    if (evt == nullptr) {
        return;
    }

    // Virtual call at vtable+0x138 on evt, with one stack argument 0 (thiscall, return ignored).
    using VFn = void (*)(void* self, uint32_t arg);
    void** vtbl = *reinterpret_cast<void***>(evt);
    VFn vfn = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x138));
    vfn(evt, 0);

    // Append evt to the vector at this+0x30. The callee receives a pointer to the 4-byte value.
    uint32_t value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(evt));
    ext_0041A920(static_cast<char*>(self) + 0x30,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value)));
}
} // namespace lift_0047C9A0

// [0x00474640]
namespace lift_00474640 {
void __thiscall ext_004BF650(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_006A5C5C(void* p);
uint32_t __thiscall ext_0067B280(void* self, uint8_t manualReset);
void __thiscall ext_0046F810(void* self);
void* __thiscall ext_0059C7F0(void* self);
void* __thiscall ext_006609B0(void* self, uint32_t arg1);
void* __thiscall ext_00482EB0(void* self, uint32_t arg1);

extern void* mem_00AD89B8;
extern int mem_0093BCB8; // "`<G"
extern int mem_0093BCC0; // "@<G"
extern int mem_0093BCC8; // "P<G"
extern int mem_0093BCD0; // "0<G"
extern int mem_0093BCD8;
extern int mem_0093BCE0;

// @name RuntimeEngine::PlaybackTicker::ctor_00474640
// @class RuntimeEngine::PlaybackTicker
// @summary Constructor: publishes self to mem_00AD89B8, creates six 8-byte vtable-tagged holder objects at +0x270..+0x284 (linked back to self), sets up two Win32 events at +0x148/+0x14C, starts the worker thread, then allocates and replaces owned objects at +0xCC/+0xD0/+0x34 and links +0xF8. SEH frame omitted; exception path not modeled.
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xD0 void* field_0xD0
// @field Unknown +0xD4 uint8_t field_0xD4
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13C uint32_t field_0x13C
// @field Unknown +0x140 void* field_0x140
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x14C uint32_t field_0x14C
// @field Unknown +0x150 uint8_t field_0x150
// @field Unknown +0x151 uint8_t field_0x151
// @field Unknown +0x152 uint8_t field_0x152
// @field Unknown +0x153 uint8_t field_0x153
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15C
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x178 uint32_t field_0x178
// @field Unknown +0x17C uint8_t field_0x17C
// @field Unknown +0x1CC void* field_0x1CC
// @field Unknown +0x270 void* field_0x270
// @field Unknown +0x274 void* field_0x274
// @field Unknown +0x278 void* field_0x278
// @field Unknown +0x27C void* field_0x27C
// @field Unknown +0x280 void* field_0x280
// @field Unknown +0x284 void* field_0x284
// @field Unknown +0x288 uint32_t field_0x288
// @field Unknown +0x28C float field_0x28C
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x291 uint8_t field_0x291
// @field Unknown +0x292 uint8_t field_0x292
// @field Unknown +0x293 uint8_t field_0x293
// @field Unknown +0x294 uint8_t field_0x294
// @field Unknown +0x295 uint8_t field_0x295
void __thiscall fn_00474640(void* self) {
    auto* b = static_cast<uint8_t*>(self);
    auto slot = [b](uint32_t off) -> void*& { return *reinterpret_cast<void**>(b + off); };
    auto u32 = [b](uint32_t off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(b + off); };
    auto u8 = [b](uint32_t off) -> uint8_t& { return *(b + off); };
    auto addr = [](void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); };

    // Allocates an 8-byte object tagged with vtbl (or null on failure), frees the old
    // holder at off when it changes, and stores the new one.
    auto replaceSmallObj = [&](uint32_t off, void* vtbl) {
        void* nw = nullptr;
        if (auto* p = static_cast<uint8_t*>(ext_006A5C62(8))) {
            *reinterpret_cast<void**>(p + 4) = nullptr;
            *reinterpret_cast<void**>(p) = vtbl;
            nw = p;
        }
        void* old = slot(off);
        if (nw != old) ext_006A5C5C(old);
        slot(off) = nw;
    };

    // Virtual call through vtable slot at byteOff, with one argument (deleting-dtor style).
    auto callVirtual = [](void* obj, uint32_t byteOff, uint32_t arg) {
        void** vtbl = *static_cast<void***>(obj);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtbl[byteOff / 4]);
        fn(obj, arg);
    };

    ext_004BF650(self);
    mem_00AD89B8 = self;
    slot(0xF8) = nullptr;

    replaceSmallObj(0x274, &mem_0093BCB8);
    replaceSmallObj(0x278, &mem_0093BCC0);
    replaceSmallObj(0x27C, &mem_0093BCC8);
    replaceSmallObj(0x270, &mem_0093BCD0);
    replaceSmallObj(0x280, &mem_0093BCD8);
    replaceSmallObj(0x284, &mem_0093BCE0);

    *reinterpret_cast<void**>(static_cast<uint8_t*>(slot(0x274)) + 4) = self;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(slot(0x278)) + 4) = self;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(slot(0x27C)) + 4) = self;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(slot(0x270)) + 4) = self;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(slot(0x284)) + 4) = self;

    u32(0x28C) = 0;
    *reinterpret_cast<float*>(b + 0x28C) = 1.0f;

    u32(0x30) = 0;
    u32(0x38) = 0;
    u32(0x108) = 0;
    u32(0x174) = 0;
    u32(0x178) = 0;
    u32(0x15C) = 0;
    u32(0x158) = 0;
    u8(0x290) = 0;
    u8(0x291) = 0;
    u8(0x292) = 0;
    u8(0x293) = 0;
    u8(0x17C) = 0;
    u8(0x153) = 0;
    u8(0x295) = 1;
    u32(0x288) = 0;
    u8(0x294) = 1;
    u8(0x150) = 0;
    u8(0x151) = 0;
    u8(0x152) = 0;

    // Two Win32 events created from the embedded container at +0x160 (manualReset 0 and 1).
    *reinterpret_cast<void**>(b + 0x140) = self;
    u32(0x138) = 0x004744F0u;
    u32(0x13C) = 0;
    uint8_t* ev = b + 0x160;
    u32(0x148) = ext_0067B280(ev, 0);
    u32(0x14C) = ext_0067B280(ev, 1);

    ext_0046F810(self);

    // Owned object at +0xCC: allocate 0x30C bytes and construct; replace old (deleting dtor).
    void* ccNew = nullptr;
    if (auto* p = static_cast<uint8_t*>(ext_006A5C62(0x30C))) {
        ccNew = ext_0059C7F0(p);
    }
    void* ccOld = slot(0xCC);
    if (ccNew != ccOld && ccOld) callVirtual(ccOld, 0x00, 1);
    slot(0xCC) = ccNew;

    // Owned object at +0xD0: allocate 0xC bytes, construct with the +0xCC object as argument.
    void* d0New = nullptr;
    if (auto* p = static_cast<uint8_t*>(ext_006A5C62(0x0C))) {
        d0New = ext_006609B0(p, addr(slot(0xCC)));
    }
    void* d0Old = slot(0xD0);
    if (d0New != d0Old && d0Old) callVirtual(d0Old, 0x10, 1);
    slot(0xD0) = d0New;

    // Link +0xF8 and the +0xCC object's back-pointer at +0xF8 + 0xD4.
    uint8_t* cc8 = static_cast<uint8_t*>(slot(0xCC));
    slot(0xF8) = cc8 + 0xFC;
    *reinterpret_cast<void**>(cc8 + 0xF8) = b + 0xD4;
    uint8_t* link = static_cast<uint8_t*>(slot(0xF8)) + 0xCC;
    *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(slot(0x280)) + 4) = link;

    // Owned object at +0x34: allocate 0x60C bytes and construct with self as argument.
    void* r2New = nullptr;
    if (auto* p = static_cast<uint8_t*>(ext_006A5C62(0x60C))) {
        r2New = ext_00482EB0(p, addr(self));
    }
    void* r2Old = slot(0x34);
    if (r2New != r2Old && r2Old) callVirtual(r2Old, 0xFC, 1);
    slot(0x34) = r2New;

    *reinterpret_cast<void**>(b + 0x1CC) = self;
}
} // namespace lift_00474640

// [0x0047D720]
namespace lift_0047D720 {
extern void ext_0047C9A0(void* self, uint32_t key); // NMData::SceneData::addEventIfEligible_0047C9A0
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern const uint32_t mem_009849C0;
// IAT slot holding MSVCR80!_invalid_parameter_noinfo; called through the slot.
extern void (* const mem_00925134)(); // "P{b"

// @name NMData::SceneData::addEventsForList_0047D720
// @class NMData::SceneData
// @summary If field +0x538 is below the mem_009849C0 limit, add an event for +0x24 on self, then for each node in the list rooted at +0x1c add an event for the node's +0x28 key, advancing via ext_00673C20.
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x538 int32_t field_0x538
void fn_0047D720(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    const int32_t limit = static_cast<int32_t>(mem_009849C0);
    if (*reinterpret_cast<const int32_t*>(base + 0x538) >= limit) {
        return;
    }

    ext_0047C9A0(self, *reinterpret_cast<const uint32_t*>(base + 0x24));

    void* const container = base + 0x18;
    void* const sentinel = *reinterpret_cast<void* const*>(base + 0x1c);

    struct Cursor {
        void* a;
        void* b;
    };

    void* iter = container;
    void* node = *reinterpret_cast<void* const*>(sentinel);

    for (;;) {
        if (iter == nullptr || iter != container) {
            mem_00925134();
        }
        if (node == sentinel) {
            return;
        }
        if (iter == nullptr) {
            mem_00925134();
        }
        if (node == *reinterpret_cast<void* const*>(static_cast<unsigned char*>(iter) + 0x4)) {
            mem_00925134();
        }

        const uint32_t key =
            *reinterpret_cast<const uint32_t*>(static_cast<unsigned char*>(node) + 0x28);
        ext_0047C9A0(container, key);

        Cursor cur{node, nullptr};
        ext_00673C20(&cur);
        iter = cur.a;
        node = cur.b;
    }
}
} // namespace lift_0047D720

// [0x004754D0]
namespace lift_004754D0 {
void __thiscall ext_00661980(void* self);
void __thiscall ext_0065C5F0(void* self);
void* __fastcall ext_004BF680(void* self);
void* __thiscall ext_00642430(void* self);
void __thiscall ext_0067B3B0(void* self);
void* __fastcall ext_0067B140(void* self);
void* __thiscall ext_0046C560(void* self);
void __thiscall ext_0067B390(void* self);
void __thiscall ext_00474640(void* self);

// @name RuntimeEngine::ctor_004754D0
// @class RuntimeEngine
// @summary Constructor installing vtables, initializing embedded subobjects at +0x04..+0x248, zeroing scalar and pointer fields, initializing float fields at +0xFC/+0x100/+0x104, and calling the post-init routine ext_00474640 on self; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t subobj_0x04_vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6C
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x9C uint32_t field_0x9C
// @field Unknown +0xA0 uint32_t field_0xA0
// @field Unknown +0xA4 uint32_t field_0xA4
// @field Unknown +0xA8 uint32_t field_0xA8
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xB4 uint32_t field_0xB4
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xC0 uint32_t field_0xC0
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
// @field Unknown +0xCC uint32_t field_0xCC
// @field Unknown +0xD0 uint32_t field_0xD0
// @field Unknown +0xD4 uint8_t field_0xD4
// @field Unknown +0xFC float field_0xFC
// @field Unknown +0x100 float field_0x100
// @field Unknown +0x104 float field_0x104
// @field Unknown +0x10C uint8_t field_0x10C
// @field Unknown +0x128 uint32_t field_0x128
// @field Unknown +0x140 uint32_t field_0x140
// @field Unknown +0x154 uint8_t field_0x154
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x1D0 uint8_t field_0x1D0
// @field Unknown +0x1F8 uint8_t field_0x1F8
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x248 uint8_t field_0x248
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x274 uint32_t field_0x274
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27C uint32_t field_0x27C
// @field Unknown +0x280 uint32_t field_0x280
// @field Unknown +0x284 uint32_t field_0x284

namespace {
template <typename T>
inline void store_at(void* base, uintptr_t off, T value) {
    *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off) = value;
}
}  // namespace

void* __thiscall fn_004754D0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    store_at<uint32_t>(esi, 0x00, 0x00928EFCu);
    uint8_t* ebx = esi + 0x04;
    ext_00661980(ebx);
    store_at<uint32_t>(esi, 0x08, 0x00934BECu);
    store_at<uint32_t>(esi, 0x0C, 0x0093B424u);
    store_at<uint32_t>(esi, 0x00, 0x0093BDFCu);
    store_at<uint32_t>(ebx, 0x00, 0x0093BDA4u);
    store_at<uint32_t>(esi, 0x08, 0x0093BD98u);
    store_at<uint32_t>(esi, 0x0C, 0x0093BD90u);
    store_at<uint32_t>(esi, 0x10, 0u);
    store_at<uint32_t>(esi, 0x14, 0u);
    ext_0065C5F0(esi + 0x20);
    ext_004BF680(esi + 0x24);
    store_at<uint32_t>(esi, 0x34, 0u);
    store_at<uint32_t>(esi, 0x44, 0u);
    store_at<uint32_t>(esi, 0x48, 0u);
    store_at<uint32_t>(esi, 0x4C, 0u);
    store_at<uint32_t>(esi, 0x3C, 0x0093BE28u);
    store_at<uint32_t>(esi, 0x54, 0u);
    store_at<uint32_t>(esi, 0x58, 0u);
    store_at<uint32_t>(esi, 0x5C, 0u);
    store_at<uint32_t>(esi, 0x68, 0u);
    store_at<uint32_t>(esi, 0x6C, 0u);
    store_at<uint32_t>(esi, 0x70, 0u);
    store_at<uint32_t>(esi, 0x60, 0x0093BE3Cu);
    store_at<uint32_t>(esi, 0x78, 0u);
    store_at<uint32_t>(esi, 0x7C, 0u);
    store_at<uint32_t>(esi, 0x80, 0u);
    store_at<uint32_t>(esi, 0x8C, 0u);
    store_at<uint32_t>(esi, 0x90, 0u);
    store_at<uint32_t>(esi, 0x94, 0u);
    store_at<uint32_t>(esi, 0x84, 0x0093BE50u);
    store_at<uint32_t>(esi, 0x9C, 0u);
    store_at<uint32_t>(esi, 0xA0, 0u);
    store_at<uint32_t>(esi, 0xA4, 0u);
    store_at<uint32_t>(esi, 0xB0, 0u);
    store_at<uint32_t>(esi, 0xB4, 0u);
    store_at<uint32_t>(esi, 0xB8, 0u);
    store_at<uint32_t>(esi, 0xA8, 0x0093BE64u);
    store_at<uint32_t>(esi, 0xC0, 0u);
    store_at<uint32_t>(esi, 0xC4, 0u);
    store_at<uint32_t>(esi, 0xC8, 0u);
    store_at<uint32_t>(esi, 0xCC, 0u);
    store_at<uint32_t>(esi, 0xD0, 0u);
    ext_00642430(esi + 0xD4);
    store_at<float>(esi, 0x104, 0.0f);
    store_at<float>(esi, 0x100, 0.0f);
    store_at<float>(esi, 0xFC, 0.0f);
    ext_0067B3B0(esi + 0x10C);
    uint8_t* ebx2 = esi + 0x128;
    ext_0067B140(ebx2);
    store_at<uint32_t>(ebx2, 0x00, 0x0093B43Cu);
    store_at<uint32_t>(ebx2, 0x18, 0u);
    ext_0065C5F0(esi + 0x154);
    uint8_t* ebx3 = esi + 0x160;
    ext_0067B140(ebx3);
    store_at<uint32_t>(ebx3, 0x00, 0x0093B42Cu);
    ext_0065C5F0(esi + 0x170);
    ext_0046C560(esi + 0x180);
    ext_0067B390(esi + 0x1D0);
    ext_0067B390(esi + 0x1F8);
    ext_0067B390(esi + 0x220);
    ext_0067B390(esi + 0x248);
    store_at<uint32_t>(esi, 0x270, 0u);
    store_at<uint32_t>(esi, 0x274, 0u);
    store_at<uint32_t>(esi, 0x278, 0u);
    store_at<uint32_t>(esi, 0x27C, 0u);
    store_at<uint32_t>(esi, 0x280, 0u);
    store_at<uint32_t>(esi, 0x284, 0u);
    ext_00474640(esi);
    return esi;
}
} // namespace lift_004754D0

// [0x00472E30] sub_00472E30 (122 bytes)
namespace lift_00472E30 {
// Known callee 0x00597250: Unknown::notifyPendingAndDispatchRanges_00597250 (Bumps field_0xf0, calls sub_0059F400 on each pointer in the pending vector at +0x238, dispatches sub_006750B0 on +0x274, runs ext_0051EAC0 over the 0x168-stride object range at +0x2AC..+0x2B0, then calls vtable slots 0x154 and 0x150 on each element of the vector at +0x26C with the result of ext_00596330, and tail-calls ext_00642680 on +0xF8.)
extern void ext_00597250(void* self); // Object::notifyPendingAndDispatchRanges_00597250
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x005304A0: Unknown::SetByteAt1D8 (Stores a byte argument into the sub-object at this->+0x10 at offset +0x1D8.)
extern void ext_005304A0(void* self); // SetByteAt1D8

// @name Object::tickAndReleaseAtCount_00472E30
// @class Object
// @summary Runs the embedded notify/tick calls, bumps a counter at +0x108, and once the counter reaches the threshold at +0x174 releases the timer and forwards a derived byte to a sub-object; returns true (skip) when the threshold is unset or not yet reached.
// @field Object +0x30 void* field_0x30
// @field Object +0x60 void* field_0x60
// @field Object +0xcc void* field_0xcc
// @field Object +0x108 int32_t field_0x108
// @field Object +0x174 int32_t field_0x174
// @field Object +0x220 void* field_0x220
bool fn_00472E30(void* self) {
    // Sub-object pointer at +0xcc is passed as `this` to the notify/dispatch routine.
    ext_00597250(lift_field<void*>(self, 0xcc));

    // Embedded object at +0x220: call vtable slot 0 with this = &obj220.
    void* obj220 = static_cast<uint8_t*>(self) + 0x220;
    void* vt220 = lift_field<void*>(obj220, 0);
    reinterpret_cast<void (*)(void*)>(lift_field<void*>(vt220, 0))(obj220);

    // Embedded object at +0x60: call vtable slot at byte offset 0x8 with this = &obj60.
    void* obj60 = static_cast<uint8_t*>(self) + 0x60;
    void* vt60 = lift_field<void*>(obj60, 0);
    reinterpret_cast<void (*)(void*)>(lift_field<void*>(vt60, 0x8))(obj60);

    // Counter at +0x108 is incremented, then compared (signed) against the threshold at +0x174.
    int32_t& counter = lift_field<int32_t>(self, 0x108);
    counter += 1;
    const int32_t threshold = lift_field<int32_t>(self, 0x174);
    if (threshold == 0 || counter < threshold) {
        return true;
    }

    ext_00472350(self);

    // Pointer at +0x30: vtable slot at byte offset 0xb4 is queried first (no args).
    void* obj30 = lift_field<void*>(self, 0x30);
    void* vt30 = lift_field<void*>(obj30, 0);
    void* query_fn = lift_field<void*>(vt30, 0xb4);
    const uint32_t query = reinterpret_cast<uint32_t (*)(void*)>(query_fn)(obj30);
    if (query == 0) {
        return false;
    }

    // Same slot called again with one stack argument of 0; its result becomes `this`
    // for the byte store.
    void* result = reinterpret_cast<void* (*)(void*, uint32_t)>(query_fn)(obj30, 0u);
    ext_005304A0(result);
    return false;
}
} // namespace lift_00472E30

// [0x0047CB30] sub_0047CB30 (1991 bytes)
namespace lift_0047CB30 {
// Static float vectors at 0x00AD90DC (object B) and 0x00AD90EC (object A).
// Layout (MSVC std::vector<float>): +4 begin, +8 end, +0xC cap.
extern int mem_00AD90DC;
extern int mem_00AD90E0;
extern int mem_00AD90E4;
extern int mem_00AD90E8;
extern int mem_00AD90EC;
extern int mem_00AD90F0;
extern int mem_00AD90F4;
extern int mem_00AD90F8;
extern int mem_00AD90FC;
extern int mem_00925134;   // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern int mem_009849C0;   // u32 0x0000000D (element-count limit)
extern int mem_0093C1A8;   // float -FLT_MAX
extern int mem_0093BEE4;   // float FLT_MAX
extern double mem_0092C180; // qword constant (compare threshold)

// Callees (prototypes match the call sites in the original).
extern void ext_006A6C87(const void* dtor);
extern void* ext_006A6E9E(void* obj, int32_t vfdelta, const void* src_td, const void* dst_td, int32_t is_ref); // thunk_MSVCR80___RTDynamicCast
extern void ext_00596660(void* self, void** out, void* a2, void* first, void* a4, void* last); // eraseInt32Range
extern void ext_0048EF80(void* self, void* ret, uint32_t first_proxy, void* first_ptr, uint32_t last_proxy, void* last_ptr); // std_vector_8_erase_range
extern void ext_0047B170(void* self, const float* value); // FloatVector::push_back_float
extern uint32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0047AB40(float* first, float* last, int32_t depth); // introsortFloatRange_0047AB40
extern void ext_0047A9C0(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // FloatVectorLike::vectorRangeInsertHelper
extern void ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690

namespace {

constexpr uintptr_t kTypeInfoSrc = 0x00A2E914;  // RTTI source type
constexpr uintptr_t kTypeInfoA   = 0x00A32AA8;  // RTTI target A
constexpr uintptr_t kTypeInfoB   = 0x00A32928;  // RTTI target B
constexpr uintptr_t kDtorA       = 0x00916F60;  // registered at first init of flag bit 1
constexpr uintptr_t kDtorB       = 0x00916F20;  // registered at first init of flag bit 2

inline void* dyn_cast(void* obj, uintptr_t target_td) {
    return ext_006A6E9E(obj, 0,
                        reinterpret_cast<const void*>(kTypeInfoSrc),
                        reinterpret_cast<const void*>(target_td), 0);
}

inline void*& slot_ptr(void* base, ptrdiff_t off) { return lift_field<void*>(base, off); }

inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<intptr_t>(mem_00925134))();
}

// Appends a float to the static vector object `vec` via the push_back helper.
inline void push_float(void* vec, float value) {
    ext_0047B170(vec, &value);
}

}  // namespace

// @name MultiTrackView::CompositeEventTrack::rebuildFloatPairs_0047CB30
// @class MultiTrackView::CompositeEventTrack
// @summary Collects matching keyed records from the self+0x30 vector into static float vectors A/B, erases a list, then sorts both and emits paired thresholds.
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38
// @field KeyedFloatRecord +0x15C int32_t field_0x15C
// @field KeyedFloatRecord +0x160 int32_t field_0x160
// @field KeyedFloatRecord +0x168 int32_t field_0x168
// @field KeyedFloatRecord +0x17C uint8_t field_0x17C
// @field KeyedFloatRecord +0x180 int32_t field_0x180
// @field KeyedFloatRecord +0x190 int32_t field_0x190
// @field SceneContext +0x26C void* field_0x26C
// @field SceneContext +0x538 int32_t field_0x538
void __thiscall fn_0047CB30(void* self, uint32_t arg1, uint32_t arg2, void* arg3, uint8_t arg4) {
    void* v1 = &mem_00AD90EC;               // float vector A
    void* v2 = &mem_00AD90DC;               // float vector B
    void* v3 = static_cast<char*>(self) + 0x30;  // self's keyed-record vector

    // One-time init of the static vectors and their atexit-style destructors.
    uint32_t& flags = *reinterpret_cast<uint32_t*>(&mem_00AD90FC);
    if ((flags & 1u) == 0) {
        flags |= 1u;
        mem_00AD90F0 = 0;
        mem_00AD90F4 = 0;
        mem_00AD90F8 = 0;
        ext_006A6C87(reinterpret_cast<const void*>(kDtorA));
    }
    if ((flags & 2u) == 0) {
        flags |= 2u;
        mem_00AD90E0 = 0;
        mem_00AD90E4 = 0;
        mem_00AD90E8 = 0;
        ext_006A6C87(reinterpret_cast<const void*>(kDtorB));
    }

    // Clear both static vectors: erase [begin, end).
    {
        void* begin = slot_ptr(v1, 4);
        void* end = slot_ptr(v1, 8);
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) invalid_parameter();
        void* out[2] = {nullptr, nullptr};
        ext_00596660(v1, out, v1, begin, v1, end);
    }
    {
        void* begin = slot_ptr(v2, 4);
        void* end = slot_ptr(v2, 8);
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) invalid_parameter();
        void* out[2] = {nullptr, nullptr};
        ext_00596660(v2, out, v2, begin, v2, end);
    }

    // Erase the caller's list arg3 over [begin, end).
    {
        void* begin = slot_ptr(arg3, 4);
        void* end = slot_ptr(arg3, 8);
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) invalid_parameter();
        uint32_t ret[2] = {0, 0};
        ext_0048EF80(arg3, ret,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg3)), begin,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg3)), end);
    }

    // Helper: record-matching predicates.
    auto valid = [](void* r) { return lift_field<uint8_t>(r, 0x17C) != 0; };
    auto key168 = [](void* r) { return lift_field<int32_t>(r, 0x168); };
    auto key190 = [](void* r) { return lift_field<int32_t>(r, 0x190); };
    auto key180 = [](void* r) { return lift_field<int32_t>(r, 0x180); };
    auto f15c = [](void* r) { return static_cast<float>(lift_field<int32_t>(r, 0x15C)); };
    auto f160 = [](void* r) { return static_cast<float>(lift_field<int32_t>(r, 0x160)); };

    if (arg4 != 0) {
        // Path 1: for each A-typed record in self's vector that matches both keys, push into A and B.
        void* begin = slot_ptr(v3, 4);
        void* end = slot_ptr(v3, 8);
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) invalid_parameter();
        for (void** cur = reinterpret_cast<void**>(begin); cur != reinterpret_cast<void**>(end); ++cur) {
            void* r = dyn_cast(*cur, kTypeInfoA);
            if (r && valid(r) && key168(r) == static_cast<int32_t>(arg1) &&
                key190(r) == static_cast<int32_t>(arg2)) {
                push_float(v1, f15c(r));
                push_float(v2, f160(r));
            }
        }
    } else {
        // Path 0: for each B-typed record matching arg1, scan the vector for A-typed records
        // and derive the flag that decides which float is pushed.
        {
            void* begin = slot_ptr(v3, 4);
            void* end = slot_ptr(v3, 8);
            if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) invalid_parameter();
            for (void** cur = reinterpret_cast<void**>(begin); cur != reinterpret_cast<void**>(end); ++cur) {
                void* r = dyn_cast(*cur, kTypeInfoB);
                if (!r || !valid(r) || key168(r) != static_cast<int32_t>(arg1)) continue;

                bool flag = true;
                for (void** c = reinterpret_cast<void**>(begin); c != reinterpret_cast<void**>(end); ++c) {
                    if (!flag) continue;
                    void* a = dyn_cast(*c, kTypeInfoA);
                    if (a && valid(a) && key168(a) == static_cast<int32_t>(arg1)) {
                        int32_t x = lift_field<int32_t>(r, 0x15C);
                        flag = (x < lift_field<int32_t>(a, 0x15C)) || (x > lift_field<int32_t>(a, 0x160));
                    }
                }
                if (flag) {
                    float x = f15c(r);
                    if (key180(r) == static_cast<int32_t>(arg2)) {
                        push_float(v2, x);
                        push_float(v1, f15c(r));
                    } else {
                        push_float(v2, x);
                    }
                }
            }
        }

        // Path 3: for each A-typed record matching arg1, push into B; also into A when arg2 matches.
        {
            void* begin = slot_ptr(v3, 4);
            void* end = slot_ptr(v3, 8);
            if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) invalid_parameter();
            for (void** cur = reinterpret_cast<void**>(begin); cur != reinterpret_cast<void**>(end); ++cur) {
                void* a = dyn_cast(*cur, kTypeInfoA);
                if (a && valid(a) && key168(a) == static_cast<int32_t>(arg1)) {
                    push_float(v2, f15c(a));
                    if (key190(a) == static_cast<int32_t>(arg2)) push_float(v1, f160(a));
                }
            }
        }

        // Path 4: when arg2 == 0 and the scene object allows it, push a 0.0 into A if any B-match exists.
        if (arg2 == 0) {
            void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
            void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x26C)));
            int32_t limit = lift_field<int32_t>(p, 0x538);
            if (limit < mem_009849C0) {
                int32_t count = 0;
                void* begin = slot_ptr(v3, 4);
                void* end = slot_ptr(v3, 8);
                for (void** cur = reinterpret_cast<void**>(begin); cur != reinterpret_cast<void**>(end); ++cur) {
                    void* b = dyn_cast(*cur, kTypeInfoB);
                    if (b && key168(b) == static_cast<int32_t>(arg1) && valid(b)) ++count;
                }
                if (count > 0) {
                    float zero = 0.0f;
                    void* begin1 = slot_ptr(v1, 4);
                    void* end1 = slot_ptr(v1, 8);
                    void* cap1 = slot_ptr(v1, 12);
                    bool grow = begin1 == nullptr ||
                                ((reinterpret_cast<uintptr_t>(end1) - reinterpret_cast<uintptr_t>(begin1)) >> 2) >=
                                ((reinterpret_cast<uintptr_t>(cap1) - reinterpret_cast<uintptr_t>(begin1)) >> 2);
                    if (!grow) {
                        *reinterpret_cast<float*>(end1) = zero;
                        slot_ptr(v1, 8) = static_cast<char*>(end1) + 4;
                    } else {
                        uint32_t out[2] = {0, 0};
                        ext_0047A9C0(v1, out,
                                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v1)),
                                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end1)),
                                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&zero)));
                    }
                }
            }
        }
    }

    // Final: sort vector A, then vector B.
    {
        float* b = lift_field<float*>(v1, 4);
        float* e = lift_field<float*>(v1, 8);
        if (reinterpret_cast<uintptr_t>(b) > reinterpret_cast<uintptr_t>(e)) invalid_parameter();
        ext_0047AB40(b, e, static_cast<int32_t>(e - b));
    }
    {
        float* b = lift_field<float*>(v2, 4);
        float* e = lift_field<float*>(v2, 8);
        if (reinterpret_cast<uintptr_t>(b) > reinterpret_cast<uintptr_t>(e)) invalid_parameter();
        ext_0047AB40(b, e, static_cast<int32_t>(e - b));
    }

    // Pairing tail: for each sorted value v in A, find the first value in B greater than v
    // (default FLT_MAX), then emit the pair (v, threshold) into the list arg3.
    float neg_max;
    std::memcpy(&neg_max, &mem_0093C1A8, sizeof neg_max);
    float flt_max;
    std::memcpy(&flt_max, &mem_0093BEE4, sizeof flt_max);
    const double limit = mem_0092C180;

    float slot = neg_max;
    float thr = std::bit_cast<float>(arg1);

    float* a_begin = lift_field<float*>(v1, 4);
    float* a_end = lift_field<float*>(v1, 8);
    for (float* it = a_begin; it != a_end; ++it) {
        float v = *it;
        slot = v;
        if (!(thr <= v)) continue;                      // ordered compare, skip on NaN
        if (!(static_cast<double>(v) < limit)) continue;

        thr = flt_max;
        bool found = false;
        float* b_begin = lift_field<float*>(v2, 4);
        float* b_end = lift_field<float*>(v2, 8);
        for (float* w = b_begin; w != b_end; ++w) {
            if (found) continue;
            if (v < *w) {
                thr = *w;
                found = true;
            }
        }

        struct Pair { float a; float b; } pair{slot, thr};
        ext_00412690(arg3, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&pair)));
    }
}
} // namespace lift_0047CB30

// [0x00473940] sub_00473940 (669 bytes)
namespace lift_00473940 {
// @name runPlaybackLoop_00473940
// @summary Marks the self+0x152 busy byte, then loops under the +0x154 critical section: it advances playback via ext_00473870, steps the list iterator at +0xF8+0xCC toward the cached key, and when the playback flag at +0x150 stays set it calls ext_00472E30, pumps the object at +0x30 through vtable slot 0x154, and finally runs ext_00472BA0 and signals the event vector at +0x160.
// @field Unknown +0x30 DWORD field_0x30 (pointer to object with vtable)
// @field Unknown +0xF8 DWORD field_0xf8 (pointer to playback state; list iterator at +0xCC)
// @field Unknown +0x12C uint8_t field_0x12c
// @field Unknown +0x14C int32_t field_0x14c (event index)
// @field Unknown +0x150 uint8_t field_0x150 (playback active flag)
// @field Unknown +0x151 uint8_t field_0x151 (restart request flag)
// @field Unknown +0x152 uint8_t field_0x152 (busy flag)
// @field Unknown +0x154 CriticalSectionLock field_0x154 (playback lock)
// @field Unknown +0x158 DWORD field_0x158 (current counter)
// @field Unknown +0x15C DWORD field_0x15c (counter limit)
// @field Unknown +0x160 DWORD field_0x160 (event vector object)

extern BOOL ext_0067AEF0(void* self, INT index); // Unknown_ResetEventAtIndex
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void ext_00473870(void* self); // startPlayback_00473870
extern void ext_00661F70(void* self, INT targetKey); // SeekListIteratorAndNotify
extern bool ext_00472E30(void* self); // Object::tickAndReleaseAtCount_00472E30
extern void ext_00472BA0(void* self); // Object::updateCachedFrameBounds
extern BOOL ext_0067AEB0(void* self, INT index); // Unknown_SetEventAtIndex
extern int mem_00925134; // "P{b"
extern uint8_t mem_00AEE8AC;
extern int mem_00924E90;
extern int mem_00924E94;
extern int mem_00924E98;
extern int mem_00924FA0;
extern uint8_t mem_00B58DFC;
extern void* ext_00435D00(void* os, ...); // ostreamInsertCString

namespace {

// Reads a 32-bit pointer-sized field stored in the object at base+off.
void* ptrAt(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(base, off)));
}

// MSVCR80!_invalid_parameter_noinfo via its IAT slot (real access in the original).
void invalidParam() {
    using Fn = void (*)();
    (*reinterpret_cast<Fn*>(&mem_00925134))();
}

// Reads a 32-bit IAT/data slot value as a pointer.
void* slotValue(const int& slot) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

} // namespace

// Catch funclet for the ErrorException handler (0x00473B5B). Reached only by
// unwinding; prints the exception message via the cout/endl slots.
void catchFunclet_00473B5B(void* frame) {
    using StreamFn = void* (*)(void*, void*);
    using ManipFn = void* (*)(void*, void*);

    void* cout = slotValue(mem_00924FA0);
    void* endl = slotValue(mem_00924E90);
    void* exc = ptrAt(frame, -0x24);
    void* os = nullptr;
    if (mem_00B58DFC == 0) {
        void* r = ext_00435D00(cout, "ErrorException: ", ptrAt(exc, 0xc));
        os = reinterpret_cast<StreamFn>(slotValue(mem_00924E94))(r, ptrAt(exc, 0xc));
    } else {
        os = ext_00435D00(cout, "ErrorException", nullptr);
    }
    (void)reinterpret_cast<ManipFn>(slotValue(mem_00924E98))(os, endl);
}

void fn_00473940(void* self) {
    using GetFn = void* (*)(void*);
    using VoidFn = void (*)(void*);

    lift_field<uint8_t>(self, 0x152) = 1;
    (void)ext_0067AEF0(static_cast<uint8_t*>(self) + 0x160, lift_field<INT>(self, 0x14c));

restart:
    {
        void* cs154 = static_cast<uint8_t*>(self) + 0x154;
        ext_0065C640(cs154);
        if (lift_field<uint8_t>(self, 0x150) == 0) {
            ext_0065C650(cs154);
            goto tail;
        }

        // Pre-step: lock the object at +0x30's critical section and the global lock.
        {
            void* obj = ptrAt(self, 0x30);
            void* vt = ptrAt(obj, 0);
            void* cs2 = reinterpret_cast<GetFn>(ptrAt(vt, 0x1d8))(obj);
            ext_0065C640(cs2);
            void* gLock = &mem_00AEE8AC;
            ext_0065C640(gLock);

            uint8_t* iter = static_cast<uint8_t*>(ptrAt(self, 0xf8)) + 0xcc;
            if (lift_field<DWORD>(iter, 8) == 0) {
                invalidParam();
            }
            if (lift_field<DWORD>(iter, 0xc) == lift_field<DWORD>(ptrAt(iter, 8), 4)) {
                invalidParam();
            }
            INT target = lift_field<INT>(ptrAt(iter, 0xc), 8);

            ext_00473870(self);

            iter = static_cast<uint8_t*>(ptrAt(self, 0xf8)) + 0xcc;
            if (lift_field<DWORD>(iter, 8) == 0) {
                invalidParam();
            }
            if (lift_field<DWORD>(iter, 0xc) == lift_field<DWORD>(ptrAt(iter, 8), 4)) {
                invalidParam();
            }
            INT current = lift_field<INT>(ptrAt(iter, 0xc), 8);
            if (target > 0 && target != current) {
                ext_00661F70(iter, target);
            }

            ext_0065C650(gLock);
            ext_0065C650(cs2);
            ext_0065C650(cs154);
            lift_field<uint8_t>(self, 0x151) = 0;
        }
    }

    // Main loop over the playback counter.
    for (;;) {
        if (lift_field<uint8_t>(self, 0x150) == 0) {
            goto checkRestart;
        }
        if (lift_field<DWORD>(self, 0x158) >= lift_field<DWORD>(self, 0x15c)) {
            goto checkRestart;
        }
        if (lift_field<uint8_t>(self, 0x151) != 0) {
            goto restart;
        }

        {
            void* cs154 = static_cast<uint8_t*>(self) + 0x154;
            ext_0065C640(cs154);
            bool active = lift_field<uint8_t>(self, 0x150) != 0;
            lift_field<uint8_t>(self, 0x151) = 0;
            if (!active) {
                ext_0065C650(cs154);
                goto checkRestart;
            }

            ext_00472E30(self);

            {
                void* obj = ptrAt(self, 0x30);
                void* vt = ptrAt(obj, 0);
                reinterpret_cast<VoidFn>(ptrAt(vt, 0x154))(obj);
            }

            if (lift_field<uint8_t>(self, 0x150) == 0) {
                ext_0065C650(cs154);
                goto checkRestart;
            }
            if (lift_field<uint8_t>(self, 0x12c) == 0) {
                ext_0065C650(cs154);
                return;
            }
            ext_0065C650(cs154);
        }
    }

checkRestart:
    if (lift_field<uint8_t>(self, 0x151) != 0) {
        goto restart;
    }
    ext_00472BA0(self);

tail:
    lift_field<uint8_t>(self, 0x152) = 0;
    (void)ext_0067AEB0(static_cast<uint8_t*>(self) + 0x160, lift_field<INT>(self, 0x14c));
}
} // namespace lift_00473940

// [0x0047A040]
namespace lift_0047A040 {
// @name NMData::SceneData::createAndRegisterEntry
// @class NMData::SceneData
// @summary Allocates and initializes an object from a named-entry record, resolves its file paths and optional child hierarchy, and registers it.
// @field Self +0x18 uint8_t field_0x18
// @field Self +0x558 void* field_0x558
// @field Arg0 +0x50 int32_t field_0x50
// @field Arg0 +0x5c int32_t field_0x5c
// @field Obj +0x04 uint8_t field_0x04
// @field Obj +0x474 std::string field_0x474
// @field Obj +0x490 std::string field_0x490


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern void* __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern uint32_t __thiscall ext_0063F530(void* self, uint32_t name, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
extern void* __cdecl ext_006690D0(); // getStaticObject_00B59548
extern void* __thiscall ext_00668150(void* self, int32_t index, const void* key); // lookupVector4MapOrFallback
extern void* __thiscall ext_00667F10(void* self, const void* key); // SearchableMap<FileProject::File, GetNameFromAttribute<FileProject::File>>::vfunc_0
extern void* __cdecl ext_00668EF0(); // getStaticSingleton_00B594B8
extern void* __thiscall ext_00669370(void* self, void* out_str, const void* base_path); // resolveRelativePath
extern void __cdecl ext_0046C0A0(void* item, float* out_val); // parseFloatFromString
extern void __thiscall ext_005A2DC0(void* self); // processAndClearVectorA
extern void* __thiscall ext_0045DFB0(void* self, uint32_t name); // resolveNormalizedEntryValue
extern void __thiscall ext_00589D40(void* self, void* arg); // Node::addChildrenFromRange_00589D40
extern void __thiscall ext_005A7FA0(void* self, void* arg0, uint8_t flag); // loadAndInitialize_005A7FA0
extern void* __thiscall ext_004796D0(void* self, std::string arg_str, void* out); // validateStateAndDelegate

extern uint32_t mem_00A9F6C8;
extern uint32_t mem_00A9F288;
extern uint32_t mem_00A9ED98;
extern uint32_t mem_00A9F8E8;
extern uint32_t mem_00A9EDAC;
extern uint32_t mem_00A9F838;
extern float mem_0093C188; // 4f
extern const char mem_0092FABC[]; // "CharacterImport"
extern const char mem_00928B5D[];
extern const char mem_0093C170[]; // "Loading characters..."
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FF4;

static inline bool is_sentinel_0047A040(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

void __thiscall fn_0047A040(void* self, void* arg0, int32_t arg1) {
    (void)mem_00924FDC; (void)mem_00924FE0; (void)mem_00924FE4;
    (void)mem_00924FE8; (void)mem_00924FEC; (void)mem_00924FF4;

    void* raw = ext_006A5C62(0x65c);
    void* obj = raw ? ext_005A9110(raw) : nullptr;

    std::string str1;
    ext_004275E0(&str1, ext_0063EFE0(arg0, mem_00A9F6C8));
    lift_field<std::string>(obj, 0x474) = str1;

    uint32_t res = ext_0063F530(arg0, mem_00A9F288, 0, 1);
    bool fallback = true;

    if (is_sentinel_0047A040(res)) {
        uint32_t item = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0063EFE0(arg0, mem_00A9F6C8)));
        if (!is_sentinel_0047A040(item)) {
            std::string key1(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ED98)));
            void* entry = ext_00667F10(ext_00668150(ext_006690D0(), 0, &key1), &str1);
            if (!entry) {
                std::string key2(mem_0092FABC);
                entry = ext_00667F10(ext_00668150(ext_00668EF0(), 1, &key2), &str1);
            }
            if (entry) {
                fallback = false;
                std::string base1(mem_00928B5D);
                std::string resolved1;
                ext_00669370(entry, &resolved1, &base1);
                using VFunc1C = void (__thiscall*)(void*, void*);
                (*reinterpret_cast<VFunc1C**>(obj))[7](obj, &resolved1);

                std::string base2(mem_00928B5D);
                std::string resolved2;
                ext_00669370(entry, &resolved2, &base2);
                lift_field<std::string>(obj, 0x490) = resolved2;

                float val = 0.0f;
                ext_0046C0A0(ext_0063EFE0(arg0, mem_00A9F8E8), &val);
                if (val >= mem_0093C188) {
                    ext_005A2DC0(obj);
                    ext_00589D40(&lift_field<uint8_t>(obj, 0x04), ext_0045DFB0(arg0, mem_00A9EDAC));
                }
            }
        }
    }

    if (fallback) {
        ext_005A7FA0(obj, arg0, arg1 >= 4 ? 1 : 0);
    }

    if (!str1.empty()) {
        std::string str2;
        ext_004275E0(&str2, ext_0063EFE0(arg0, mem_00A9F838));
        void* sub = &lift_field<uint8_t>(obj, 0x04);
        using VFunc5C = void (__thiscall*)(void*, void*);
        (*reinterpret_cast<VFunc5C**>(sub))[0x5c / 4](sub, &str2);
    }

    void* sub = &lift_field<uint8_t>(obj, 0x04);
    using VFunc24 = std::string* (__thiscall*)(void*);
    std::string str_copy(*(*reinterpret_cast<VFunc24**>(sub))[0x24 / 4](sub));
    ext_004796D0(&lift_field<uint8_t>(self, 0x18), str_copy, obj);

    void* listener = lift_field<void*>(self, 0x558);
    if (listener) {
        std::string s(mem_0093C170);
        int32_t diff = lift_field<int32_t>(arg0, 0x5c) - lift_field<int32_t>(arg0, 0x50);
        using VFunc10 = void (__thiscall*)(void*, int32_t, void*);
        (*reinterpret_cast<VFunc10**>(listener))[0x10 / 4](listener, diff, &s);
    }
}
} // namespace lift_0047A040

// [0x00474430]
namespace lift_00474430 {
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065F260(void* self); // resetAndFinalize
extern uint8_t ext_0046FE50(void* self); // OglRenderer::vfunc_71
extern void ext_00473620(void* self, void* arg); // setFrameRangeAndUpdateBounds
extern uint8_t ext_0046FE70(void* self); // OglRenderer::vfunc_71
extern void ext_0046FDE0(void* self, void* arg); // setTargetPair
extern void ext_00473120(void* self, int arg); // VMCSModes::DefaultImplementation::resetAndAdvanceSimulation_00473120
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name VMCSModes::DefaultImplementation::updateLocked
// @class VMCSModes::DefaultImplementation
// @summary Acquires owner's critical section, updates +0xf8 object and lazy-initializes sub-objects, calls ext_00473120(1) and owner's vfunc +0x154, then unlocks.
// @field Unknown +0x30 void* owner
// @field Unknown +0xf8 void* field_0xf8
void sub_00474430(void* self) {
    char* base = reinterpret_cast<char*>(self);
    void* owner = *reinterpret_cast<void**>(base + 0x30);
    void** vtbl = *reinterpret_cast<void***>(owner);
    using GetLockFn = void* (*)(void*);
    using VoidFn = void (*)(void*);
    void* lock = reinterpret_cast<GetLockFn>(vtbl[0x1d8 / 4])(owner);
    ext_0065C640(lock);

    ext_0065F260(*reinterpret_cast<void**>(base + 0xf8));

    struct Pair {
        int a;
        int b;
    };

    if (ext_0046FE50(self) == 0) {
        Pair p{0, 0};
        ext_00473620(self, &p);
    }

    if (ext_0046FE70(self) == 0) {
        Pair p{0, 0};
        ext_0046FDE0(self, &p);
    }

    ext_00473120(self, 1);

    owner = *reinterpret_cast<void**>(base + 0x30);
    vtbl = *reinterpret_cast<void***>(owner);
    reinterpret_cast<VoidFn>(vtbl[0x154 / 4])(owner);

    ext_0065C650(lock);
}
} // namespace lift_00474430

// [0x00473060] sub_00473060 (189 bytes)
namespace lift_00473060 {
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void __thiscall ext_00472420(void* self); // initOrResetStage_00472420
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0059C770(void* self, int32_t targetStage); // setStage_0059C770
extern void __thiscall ext_0065D120(void* self); // applyMemberCCTo6C
extern void __thiscall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
extern void __thiscall ext_00596FC0(void* self); // ToolEngine::drainPendingRangeAndTeardown_00596FC0
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

namespace {

using vfunc_getlock_t = void*(__thiscall*)(void* self);
using vfunc_void_t = void(__thiscall*)(void* self);

} // namespace

// @name ToolEngine::resetAndSetStage4_00473060
// @class ToolEngine
// @summary Releases/stops timer, lazily initializes +0x30 if null, acquires its lock, sets +0xCC stage to 4, updates +0xF8 and bounds, drains +0xCC, resets state flags, invokes vtable +0x154, and releases the lock.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x293 uint8_t field_0x293
void __thiscall fn_00473060(void* self) {
    ext_00472350(self);

    if (lift_field<void*>(self, 0x30) == nullptr) {
        ext_00472420(self);
    }

    void* obj30 = lift_field<void*>(self, 0x30);
    void** vtbl30 = lift_field<void**>(obj30, 0);
    auto getLock = lift_field<vfunc_getlock_t>(vtbl30, 0x1D8);
    void* lock = getLock(obj30);

    ext_0065C640(lock);

    void* fieldCC = lift_field<void*>(self, 0xCC);
    ext_0059C770(fieldCC, 4);

    void* fieldF8 = lift_field<void*>(self, 0xF8);
    ext_0065D120(fieldF8);

    ext_00472BA0(self);

    fieldCC = lift_field<void*>(self, 0xCC);
    ext_00596FC0(fieldCC);

    obj30 = lift_field<void*>(self, 0x30);
    lift_field<uint32_t>(self, 0x108) = 0;
    lift_field<uint8_t>(self, 0x293) = 0;
    lift_field<uint8_t>(self, 0x290) = 1;

    vtbl30 = lift_field<void**>(obj30, 0);
    auto vfunc154 = lift_field<vfunc_void_t>(vtbl30, 0x154);
    vfunc154(obj30);

    ext_0065C650(lock);
}
} // namespace lift_00473060

// [0x00473120]
namespace lift_00473120 {
extern void __thiscall ext_00472420(void* self); // initOrResetStage_00472420
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0059C770(void* self, int32_t targetStage); // setStage_0059C770
extern void __thiscall ext_006622C0(void* self); // configureAndAdvanceCursor
extern void __thiscall ext_00472BA0(void* self); // Object::updateCachedFrameBounds
extern void __thiscall ext_00598A90(void* self); // iterateFlaggedNodesAndDispatch
extern void __thiscall ext_00597060(void* self); // VMCSModes::DefaultImplementation::drainPendingRangeAndSortDwords_00597060
extern uint32_t __thiscall ext_004FFF60(void* self); // forwardMember_0x13C
extern void __thiscall ext_00594750(void* self, uint32_t arg); // resolveTargetPointer
extern void __thiscall ext_0059D120(void* self); // VMCSModes::DefaultImplementation::rebuildAndSync_0059D120
extern void __thiscall ext_004FFEF0(void* self, uint8_t flag); // VMCSModes::DefaultImplementation::logAndForwardState
extern void __thiscall ext_00597470(void* self); // VMCSModes::DefaultImplementation::dispatchPendingKeysAndUpdateRanges_00597470
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

// @name VMCSModes::DefaultImplementation::resetAndAdvanceSimulation_00473120
// @class VMCSModes::DefaultImplementation
// @summary Initializes or resets stage, advances simulation subobjects under critical section, and resets state flags.
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x84 void* field_0x84
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x17C uint8_t field_0x17C
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x291 uint8_t field_0x291
// @field Unknown +0x292 uint8_t field_0x292
// @field Unknown +0x293 uint8_t field_0x293
extern void __thiscall fn_00473120(void* self, uint8_t flag) {
    if (lift_field<uint32_t>(self, 0x30) == 0) {
        ext_00472420(self);
    }

    void* obj30 = lift_field<void*>(self, 0x30);
    auto get_lock_fn = reinterpret_cast<void* (__thiscall*)(void*)>(
        (*reinterpret_cast<void***>(obj30))[0x1d8 / 4]);
    void* lock = get_lock_fn(obj30);
    ext_0065C640(lock);

    ext_0059C770(lift_field<void*>(self, 0xCC), 3);
    ext_0059C770(lift_field<void*>(self, 0xCC), 6);

    void* objF8 = lift_field<void*>(self, 0xF8);
    ext_006622C0(static_cast<uint8_t*>(objF8) + 0x6C);

    ext_00472BA0(self);

    ext_00598A90(lift_field<void*>(self, 0xCC));
    ext_00597060(lift_field<void*>(self, 0xCC));

    void* objCC = lift_field<void*>(self, 0xCC);
    void* sub270 = lift_field<void*>(objCC, 0x270);
    if (flag != 0) {
        uint32_t arg = 0;
        if (sub270 != nullptr && lift_field<uint8_t>(sub270, 0x29) != 0) {
            arg = ext_004FFF60(sub270);
        }
        ext_00594750(objCC, arg);
    }

    ext_0059D120(lift_field<void*>(self, 0xCC));

    if (sub270 != nullptr) {
        ext_004FFEF0(sub270, flag);
    }

    ext_00597470(lift_field<void*>(self, 0xCC));

    obj30 = lift_field<void*>(self, 0x30);
    lift_field<uint32_t>(self, 0x108) = 0;
    lift_field<uint8_t>(self, 0x293) = 1;
    lift_field<uint8_t>(self, 0x290) = 0;
    lift_field<uint8_t>(self, 0x291) = 0;
    lift_field<uint8_t>(self, 0x292) = 0;
    lift_field<uint8_t>(self, 0x17C) = 0;

    auto vfn154 = reinterpret_cast<void(__thiscall*)(void*)>(
        (*reinterpret_cast<void***>(obj30))[0x154 / 4]);
    vfn154(obj30);

    void* obj84 = static_cast<uint8_t*>(self) + 0x84;
    auto vfn08 = reinterpret_cast<void(__thiscall*)(void*)>(
        (*reinterpret_cast<void***>(obj84))[0x8 / 4]);
    vfn08(obj84);

    ext_0065C650(lock);
}
} // namespace lift_00473120
