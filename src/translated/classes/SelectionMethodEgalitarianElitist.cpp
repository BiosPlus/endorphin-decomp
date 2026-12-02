// Translated C++20 unit: src/translated/classes/SelectionMethodEgalitarianElitist.cpp
#include "lift_compat.h"
#include "SelectionMethodEgalitarianElitist.h"

// [0x00518150] SelectionMethodEgalitarianElitist::vfunc_2 (563 bytes)
namespace lift_00518150 {
// Known callees (thiscall; ECX = this, remaining args on the stack).
extern void __thiscall ext_00510BD0(void* self); // SelectionMethodEgalitarianElitist::summarizeAndSortEntries_00510BD0
// Known callee 0x005084E0: copyChannelDataFrom (Copies RecordVector104 elements (at +0x20 of each pointer in +0x14..+0x18) and scalar fields (+0x20 double, +0x28 uint8_t) from src into *this.)
extern void __thiscall ext_005084E0(void* self, const void* src); // copyChannelDataFrom
// Known callee 0x00508570: Unknown::copyAndPerturbChildren (Copies RecordVector104 from each child of arg0 and perturbs each 0x68-byte record, then resets fields +0x20 and +0x28.)
extern void __thiscall ext_00508570(void* self, void* arg0, double scale); // SelectionMethodEgalitarianElitist::copyAndPerturbChildren
// Known callee 0x0050E350: stores into owner's data (see liftwork notes for this callee).
extern void __thiscall ext_0050E350(void* self, void* arg0); // initVtable00950A74
// MSVCR80!_invalid_parameter_noinfo import slot (used by MSVC _SCL_SECURE bounds checks).
extern int mem_00925134; // "P{b"

// Vector layout used throughout: 32-bit header with begin at +0x4, end at +0x8, cap_end at +0xC; elements are 4-byte pointers.
static inline void* as_ptr(uintptr_t addr) {
    return reinterpret_cast<void*>(addr);
}

static inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

static inline uint32_t vec_size(uintptr_t vec) {
    const uint32_t begin = lift_field<uint32_t>(as_ptr(vec), 4);
    const uint32_t end = lift_field<uint32_t>(as_ptr(vec), 8);
    return begin != 0 ? (end - begin) >> 2 : 0;
}

// Element i (bounds-checked, aborts through the CRT like the original).
static inline uint32_t vec_at(uintptr_t vec, uint32_t i) {
    if (i >= vec_size(vec)) {
        invalid_parameter_noinfo();
    }
    const uint32_t begin = lift_field<uint32_t>(as_ptr(vec), 4);
    return lift_field<uint32_t>(as_ptr(static_cast<uintptr_t>(begin)), static_cast<ptrdiff_t>(i) * 4);
}

// @name SelectionMethodEgalitarianElitist::vfunc_2
// @class SelectionMethodEgalitarianElitist
// @summary Sizes a child-list redistribution from the owner's RecordVector104 list (count = owner list size * scale, min 1), copies and perturbs records into this object's child list, then swaps the two lists and re-initializes via ext_0050E350.
// @field SelectionMethodEgalitarianElitist +0x0C void* owner
// @field SelectionMethodEgalitarianElitist +0x30 double scaleFactor
// @field SelectionMethodEgalitarianElitist +0x3C void** childBegin
// @field SelectionMethodEgalitarianElitist +0x40 void** childEnd
// @field SelectionMethodEgalitarianElitist +0x44 void** childCapEnd
extern void __thiscall fn_00518150(void* self, double scale) {
    const uintptr_t owner = lift_field<uint32_t>(self, lifted_layout::SelectionMethodEgalitarianElitist_Fields::kOffset_end);
    const uintptr_t srcVec = owner + 0x1C;                              // owner's list header (begin at owner+0x20)
    const uintptr_t dstVec = reinterpret_cast<uintptr_t>(self) + 0x38;  // this->child list header (begin at +0x3C)

    ext_00510BD0(self);

    const uint32_t n1 = vec_size(srcVec);
    const double product = static_cast<double>(n1) * lift_field<double>(self, lifted_layout::SelectionMethodEgalitarianElitist_Fields::kOffset_scaleFactor);
    uint32_t k = static_cast<uint32_t>(static_cast<int64_t>(product));  // truncating conversion, low 32 bits
    if (k == 0) {
        k = 1;
    }
    const uint32_t q = n1 / k;

    ext_005084E0(as_ptr(vec_at(dstVec, 0)), as_ptr(vec_at(srcVec, 0)));

    uint32_t m = 1;
    for (uint32_t i = 0; i < k; ++i) {
        const uint32_t src = vec_at(srcVec, i);
        for (uint32_t j = 0; j < q && m < n1; ++j) {
            const uint32_t child = vec_at(dstVec, m);
            ext_00508570(as_ptr(child), as_ptr(src), scale);
            ++m;
        }
    }

    while (m < n1) {
        const uint32_t child = vec_at(dstVec, m);
        ++m;
        ext_00508570(as_ptr(child), as_ptr(vec_at(srcVec, 0)), scale);
    }

    // Swap begin/end/cap_end between this->child list and the owner's list.
    for (ptrdiff_t off = 4; off <= 0xC; off += 4) {
        const uint32_t tmp = lift_field<uint32_t>(as_ptr(dstVec), off);
        lift_field<uint32_t>(as_ptr(dstVec), off) = lift_field<uint32_t>(as_ptr(srcVec), off);
        lift_field<uint32_t>(as_ptr(srcVec), off) = tmp;
    }

    ext_00510BD0(self);
    ext_0050E350(as_ptr(owner), as_ptr(vec_at(srcVec, 0)));
}
} // namespace lift_00518150
