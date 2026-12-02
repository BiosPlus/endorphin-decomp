// Translated C++20 unit: src/translated/Properties/AutoCompleteSupplier.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Properties_AutoCompleteSupplier.h"

// [0x0041CC30]
namespace lift_0041CC30 {
extern uint32_t mem_00924FE4;

// @name Properties::AutoCompleteSupplier::vfunc_2
// @class Properties::AutoCompleteSupplier
// @summary Delegates to the last global supplier's vfunc_1 if present, otherwise constructs an empty std::string.
uint32_t __thiscall fn_0041CC30(uint32_t self, uint32_t out_str) {
    (void)self;
    uint32_t supplier = ext_00660280();
    if (supplier != 0) {
        uint32_t vtable = *(const uint32_t*)(uintptr_t)supplier;
        using VFunc1 = void(__thiscall*)(uint32_t, uint32_t);
        VFunc1 fn = (VFunc1)(uintptr_t)(*(const uint32_t*)(uintptr_t)(vtable + 0x4));
        fn(supplier, out_str);
    } else {
        using StringCtor = void(__thiscall*)(uint32_t, uint32_t);
        StringCtor ctor = (StringCtor)(uintptr_t)mem_00924FE4;
        ctor(out_str, 0x00928B5Du);
    }
    return out_str;
}
} // namespace lift_0041CC30

// [0x0041CBF0]
namespace lift_0041CBF0 {
extern uint32_t mem_00924FE4;
extern uint8_t mem_00928B5D;

// @name Properties::AutoCompleteSupplier::vfunc_1
// @class Properties::AutoCompleteSupplier
// @summary Returns a string from the last element of the global vector via its vfunc_0, or constructs an empty/default std::string if empty.
uint32_t __thiscall fn_0041CBF0(uint32_t /*this_ptr*/, uint32_t out_str) {
    uint32_t elem = ext_00660280();
    if (elem != 0) {
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(elem);
        using VFunc0 = void(__thiscall*)(uint32_t, uint32_t);
        reinterpret_cast<VFunc0>(vtable[0])(elem, out_str);
        return out_str;
    }

    using StringCtor = void(__thiscall*)(uint32_t, const char*);
    reinterpret_cast<StringCtor>(mem_00924FE4)(out_str, reinterpret_cast<const char*>(&mem_00928B5D));
    return out_str;
}
} // namespace lift_0041CBF0

// [0x0041E210]
namespace lift_0041E210 {
// Known callee 0x00660280: VectorBack (Returns the last element of the global vector at mem_00B59080..mem_00B59084, or 0 if empty; validates iterator range first.)
// Known callee 0x00673830: sub_00673830 (115B, thiscall, 3 stack args)
// Known callee 0x0041DA50: getFirstVectorElementOrZero (stdcall, 2 stack args)
// Known callee 0x00660870: StringVector::erase (thiscall, 5 stack args; returns the updated checked iterator)
// Known callee 0x0041E0D0: std::vector<32-byte element>::push_back_slow_or_fill (thiscall, 1 stack arg)
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; frees a buffer)
// Known callee 0x006737B0: ExprParser::DeclarationsParser::~DeclarationsParser (base body) (thiscall dtor body)

// MSVCP80 / MSVCR80 import slots (IAT entries; the slot value is the function pointer).
extern void* mem_00924FE4;  // std::basic_string<char>::basic_string(const char*)
extern void* mem_00924FF4;  // std::basic_string<char>::~basic_string
extern void* mem_00924FE0;  // std::basic_string<char>::basic_string(const basic_string&)
extern void* mem_00925134;  // MSVCR80!_invalid_parameter_noinfo


// Element of the 0x20-byte string vector: a std::string (0x1C bytes) followed by a DWORD tag.
struct StrElem {
    uint8_t str[0x1C];
    uint32_t tag;
};
static_assert(sizeof(StrElem) == 0x20, "element stride must be 0x20");

// MSVC-style vector header: buffer pointer, begin, end.
struct ElemVec {
    void* pad;
    StrElem* begin;
    StrElem* end;
};

using CtorCStrFn = void(__thiscall*)(void*, const char*);
using DtorFn = void(__thiscall*)(void*);
using CopyCtorFn = void(__thiscall*)(void*, const void*);
using InvalidParamFn = void(__cdecl*)();
using VFn = void*(__thiscall*)(void*, const char*, void*, uintptr_t);

static inline void invalid_param() {
    reinterpret_cast<InvalidParamFn>(mem_00925134)();
}


// @name Properties::AutoCompleteSupplier::vfunc_3
// @class Properties::AutoCompleteSupplier
// @summary Takes the VectorBack element of the global vector, builds a string from the delimiter, collects the string-vector contents into a temporary vector, and pushes each element back into the target vector, then frees the temporary buffer.
// @field Properties::AutoCompleteSupplier +0x00 void* vtable
void fn_0041E210(uint32_t a1, uint32_t a2, void* target, const char* delim) {
    using namespace lift_0041E210;
    (void)a1;
    (void)a2;

    uint8_t* v = static_cast<uint8_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00660280())));
    if (v == nullptr) {
        return;
    }

    uint8_t sep[0x1C]{};
    reinterpret_cast<CtorCStrFn>(mem_00924FE4)(sep, delim);

    uint8_t obj[0x18]{};
    ext_00673830(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sep)), 0, 0);
    reinterpret_cast<DtorFn>(mem_00924FF4)(sep);

    ElemVec tmp{};
    uint8_t aux[0x10]{};
    uintptr_t first = static_cast<uintptr_t>((static_cast<void>(0), static_cast<void>(aux), ext_0041DA50()));

    void** vtbl = *reinterpret_cast<void***>(v);
    VFn vf = reinterpret_cast<VFn>(vtbl[2]);
    vf(v, delim, &tmp.end, first);

    auto* tgt = static_cast<ElemVec*>(target);
    ext_00660870(target, &tmp.pad, target, reinterpret_cast<uint8_t*>(&tgt->begin),
                 target, reinterpret_cast<uint8_t*>(&tgt->end));

    StrElem* esi = tmp.begin;
    if (esi > tmp.end) {
        invalid_param();
    }

    for (;;) {
        StrElem* end = tmp.end;
        if (tmp.begin > end) {
            invalid_param();
        }
        if (esi == end) {
            break;
        }
        if (esi >= tmp.end) {
            invalid_param();
        }

        StrElem item{};
        reinterpret_cast<CopyCtorFn>(mem_00924FE0)(item.str, esi->str);
        item.tag = esi->tag;
        ext_0041E0D0(target, reinterpret_cast<const uint8_t*>(&item));
        reinterpret_cast<DtorFn>(mem_00924FF4)(item.str);

        if (esi >= tmp.end) {
            invalid_param();
        }
        esi = reinterpret_cast<StrElem*>(reinterpret_cast<uint8_t*>(esi) + 0x20);
    }

    if (tmp.begin != nullptr) {
        for (StrElem* p = tmp.begin; p != tmp.begin; p = p + 1) {
            reinterpret_cast<DtorFn>(mem_00924FF4)(p->str);
        }
        ext_006A5C5C(tmp.pad);
    }

    tmp = ElemVec{};
    ext_006737B0(obj);
}
} // namespace lift_0041E210

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0041CC30(uint32_t p0, uint32_t p1) { return lift_0041CC30::fn_0041CC30(p0, p1); }
uint32_t ext_0041CBF0(uint32_t p0, uint32_t p1) { return lift_0041CBF0::fn_0041CBF0(p0, p1); }
void ext_0041E210(uint32_t p0, uint32_t p1, void* p2, const char* p3) { lift_0041E210::fn_0041E210(p0, p1, p2, p3); }
