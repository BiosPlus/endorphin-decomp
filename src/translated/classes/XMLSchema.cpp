// Translated C++20 unit: src/translated/classes/XMLSchema.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "XMLSchema.h"

// [0x0067A390] XMLSchema::vfunc_1 (722 bytes)
namespace lift_0067A390 {
// @name XMLSchema::vfunc_1
// @class XMLSchema
// @summary Resets XMLSchema's string/pointer vectors, then walks arg1's [first,last) range and dispatches xs:element, xs:complexType and xs:simpleType entries.
// @field XMLSchema +0x04 XmlPtrVec field_0x04
// @field XMLSchema +0x14 XmlPtrVec field_0x14
// @field XMLSchema +0x24 XmlPtrVec field_0x24
// @field XMLSchema +0x34 XmlPtrVec field_0x34
// @field XMLSchema +0x44 XmlPtrVec field_0x44
// @field XMLSchema +0x54 XmlPtrVec field_0x54
// @field XMLSchema +0x64 XmlPtrVec field_0x64

// Known callee 0x00596660: eraseInt32Range
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (sret pair at a1)
// Known callee 0x0050BE20: Vector_eraseTailChecked
// Known callee 0x00427A60: advanceIteratorUntilMatch
// Known callee 0x0067A350: Unknown::forwardToSubobject_0067A350
// Known callee 0x0067A370: sub_0067A370 (value returned in eax is used by the simpleType path)
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0
// Known callee 0x0068B540: element destructor (ecx = element)
// Known callee 0x0048AE00: range rebuild (cdecl, 3 stack args)

// Imports / rdata referenced through their IAT slots and string constants.
extern void* mem_00925134;   // _invalid_parameter_noinfo slot
extern void* mem_00924FC0;   // MSVCP80 std::string == const char* slot
extern void* mem_009251EC;   // MSVCR80 memmove_s slot
extern const char mem_0098C530[];  // "xs:element"
extern const char mem_0098C520[];  // "xs:complexType"
extern const char mem_0098C510[];  // "xs:simpleType"

typedef bool (__cdecl* StrEqFn)(const void* str, const char* lit);
typedef int (__cdecl* MemmoveSFn)(void* dst, size_t dstSize, const void* src, size_t count);

// {pad, first, last, end}
struct XmlPtrVec {
    uint32_t pad0;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

// {container, container, cursor} iterator passed to ext_00427A60
struct XmlIter {
    XmlPtrVec* c1;
    XmlPtrVec* c2;
    uint8_t* cur;
};

static void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

static void checkVec(XmlPtrVec* v) {
    if (v->first > v->last) {
        invalid_parameter();
    }
}

static bool strEq(const void* str, const char* lit) {
    return (*reinterpret_cast<StrEqFn*>(&mem_00924FC0))(str, lit);
}

static void memmoveBytes(void* dst, size_t n, const void* src) {
    (*reinterpret_cast<MemmoveSFn*>(&mem_009251EC))(dst, n, src, n);
}

void __thiscall fn_0067A390(void* self, void* arg1) {
    uint8_t* sb = static_cast<uint8_t*>(self);
    uint8_t* a1b = static_cast<uint8_t*>(arg1);
    uint8_t scratch[8];
    void* sret = scratch;

    // Clear the vector at +0x44 (erase its full range).
    XmlPtrVec* v44 = reinterpret_cast<XmlPtrVec*>(sb + 0x44);
    checkVec(v44);
    ext_00596660(v44, reinterpret_cast<void**>(sret), v44, reinterpret_cast<int32_t*>(v44->first), v44, reinterpret_cast<int32_t*>(v44->last));

    // Copy-truncate the vector at +0x54 in place.
    XmlPtrVec* v54 = reinterpret_cast<XmlPtrVec*>(sb + 0x54);
    checkVec(v54);
    ext_00406510(v54, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v54)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v54->first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v54)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v54->last)));

    // Clear the vector at +0x64.
    XmlPtrVec* v64 = reinterpret_cast<XmlPtrVec*>(sb + 0x64);
    checkVec(v64);
    ext_00596660(v64, reinterpret_cast<void**>(sret), v64, reinterpret_cast<int32_t*>(v64->first), v64, reinterpret_cast<int32_t*>(v64->last));

    ext_0050BE20(sb + 0x14);
    ext_0050BE20(sb + 0x34);
    ext_0050BE20(sb + 0x24);

    // Copy-truncate the string vector at +0x04 in place.
    XmlPtrVec* v4 = reinterpret_cast<XmlPtrVec*>(sb + 0x04);
    checkVec(v4);
    ext_00406510(v4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v4)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v4->first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v4)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v4->last)));

    // Walk arg1's range at +0x24 and dispatch each element by its tag string.
    XmlPtrVec* r = reinterpret_cast<XmlPtrVec*>(a1b + 0x24);
    checkVec(r);
    XmlIter it1{r, r, r->first};
    ext_00427A60(&it1);
    for (;;) {
        checkVec(r);
        XmlIter it2{r, r, r->last};
        ext_00427A60(&it2);
        if (it1.c2 == nullptr || it1.c2 != it2.c2) {
            invalid_parameter();
        }
        if (it1.cur >= it2.cur) {
            break;
        }
        if (it1.c2 == nullptr || !(it1.cur < it1.c2->last)) {
            invalid_parameter();
        }
        uint8_t* elem = *reinterpret_cast<uint8_t**>(it1.cur);
        const void* str = elem + 4;
        if (strEq(str, mem_0098C530)) {
            ext_0067A350(sb, static_cast<DWORD>(reinterpret_cast<uintptr_t>(elem)), static_cast<DWORD>(0));
        } else if (strEq(str, mem_0098C520)) {
            ext_0067A370(sb, static_cast<DWORD>(reinterpret_cast<uintptr_t>(elem)), static_cast<DWORD>(0));
        } else if (strEq(str, mem_0098C510)) {
            uint8_t* ret = static_cast<uint8_t*>((ext_0067A370(sb, static_cast<DWORD>(reinterpret_cast<uintptr_t>(elem)), static_cast<DWORD>(0)), static_cast<void*>(nullptr)));
            ext_0040ECB0(v4, ret + 0x10);
        }
        if (it1.c2 == nullptr || !(it1.cur < it1.c2->last)) {
            invalid_parameter();
        }
        it1.cur += 4;
        ext_00427A60(&it1);
    }

    // Destroy the elements held in the vector at +0x44.
    checkVec(v44);
    for (uint8_t* p = v44->first;; p += 4) {
        checkVec(v44);
        if (p == v44->last) {
            break;
        }
        if (!(p < v44->last)) {
            invalid_parameter();
        }
        ext_0068B540(*reinterpret_cast<void**>(p));
        if (!(p < v44->last)) {
            invalid_parameter();
        }
    }

    // Erase the destroyed range from the vector at +0x44 (shift tail down, set end).
    uint8_t* last44 = v44->last;
    checkVec(v44);
    uint8_t* first44 = v44->first;
    if (first44 != last44) {
        int32_t n = static_cast<int32_t>(v44->last - last44) / 4;
        uint8_t* newEnd = first44 + 4 * static_cast<ptrdiff_t>(n);
        if (n > 0) {
            memmoveBytes(first44, static_cast<size_t>(4 * n), last44);
        }
        v44->last = newEnd;
    }

    // Rebuild the 28-byte-element vector at +0x04 via ext_0048AE00.
    checkVec(v4);
    uint8_t* f4 = v4->first;
    uint8_t* l4 = v4->last;
    int32_t count = static_cast<int32_t>(l4 - f4) / 28;
    ext_0048AE00(f4, l4, count);
}
} // namespace lift_0067A390

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0067A390(void* p0, void* p1) { lift_0067A390::fn_0067A390(p0, p1); }
