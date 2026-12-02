// Translated C++20 unit: src/translated/classes/EvolvedIndividual.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "EvolvedIndividual.h"
#include <new>
#include <string>

// [0x005171B0]
namespace lift_005171B0 {
extern uint32_t mem_00A9EFC0;
extern uint32_t mem_00AEC0D0;
extern uint32_t mem_00AEC0D4;
extern uint32_t mem_00924FC0;


// @name EvolvedIndividual::vfunc_13_off_C
// @class EvolvedIndividual
// @summary Looks up a property/symbol by name, returning a descriptor pair if matched or an empty descriptor otherwise.
// @field EvolvedIndividual +0x10 uint32_t field_0x10
uint32_t __thiscall fn_005171B0(uint32_t self, uint32_t out_ptr, uint32_t name_str) {
    if ((mem_00AEC0D4 & 1u) == 0u) {
        mem_00AEC0D4 |= 1u;
        mem_00AEC0D0 = ext_005170A0();
    }

    using EqFn = uint8_t(__cdecl*)(uint32_t, uint32_t);
    uint8_t eq = reinterpret_cast<EqFn>(mem_00924FC0)(name_str, mem_00A9EFC0);
    if (eq != 0) {
        ext_0055DA20(reinterpret_cast<DWORD*>(static_cast<uintptr_t>(out_ptr)), static_cast<DWORD>(mem_00AEC0D0), static_cast<DWORD>(self + 4u));
        return out_ptr;
    }

    ext_0046F7D0(reinterpret_cast<void*>(static_cast<uintptr_t>(out_ptr)));
    return out_ptr;
}
} // namespace lift_005171B0

// [0x00507E80] EvolvedIndividual::vfunc_6 (35 bytes)
namespace lift_00507E80 {
// @name EvolvedIndividual::vfunc_6
// @class EvolvedIndividual
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9EFC0;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// (no self fields are accessed by this function)
std::string fn_00507E80(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9EFC0);
}
} // namespace lift_00507E80

// [0x00516E60] EvolvedIndividual::vfunc_1_off_8 (73 bytes)
namespace lift_00516E60 {
// Import slot holding _invalid_parameter_noinfo (MSVCR80); only reached on an
// out-of-range path that the loop guard already excludes.
extern void (*mem_00925134)(void); // "P{b"

// @name EvolvedIndividual::vfunc_1_off_8
// @class EvolvedIndividual
// @summary Walks the element-pointer array at +0x0C..+0x10 and stores each element's index into its +0x34 slot.
// @field EvolvedIndividual +0x0C uint32_t field_0x0C
// @field EvolvedIndividual +0x10 uint32_t field_0x10
void __thiscall fn_00516E60(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t i = 0;
    for (;;) {
        const uint32_t begin = *reinterpret_cast<const uint32_t*>(base + 0x0C);
        if (begin == 0)
            break;
        const uint32_t end = *reinterpret_cast<const uint32_t*>(base + 0x10);
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (i >= count)
            break;
        // Original re-checks the bound here; with the guard above, the call is unreachable.
        if (i >= count)
            mem_00925134();
        const uint32_t elem = reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(begin))[i];
        auto* element = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(elem));
        *reinterpret_cast<uint32_t*>(element + 0x34) = i;
        ++i;
    }
}
} // namespace lift_00516E60

// [0x00516E10]
namespace lift_00516E10 {
extern void (*mem_00925134)(); // "P{b"

// @name EvolvedIndividual::vfunc_0_off_8
// @class EvolvedIndividual
// @summary Sets owner pointer on added item and updates indices of all owned items
// @field EvolvedIndividual +0x0C uint32_t* field_0x0C
// @field EvolvedIndividual +0x10 uint32_t* field_0x10
void __thiscall fn_00516E10(void* this_ptr, void* item, uint32_t /*unused*/) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this_ptr);
    uint8_t* item_bytes = reinterpret_cast<uint8_t*>(item);

    // Set owner pointer (EvolvedIndividual* = this_ptr - 0x8) at item + 0x30
    *reinterpret_cast<uint32_t*>(item_bytes + 0x30) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self - 0x8));

    uint32_t i = 0;
    for (;;) {
        uint32_t* begin = lift_field<uint32_t*>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_rangeEnd);
        if (!begin) {
            break;
        }
        uint32_t* end = lift_field<uint32_t*>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_field_0x10);
        int32_t count = static_cast<int32_t>(end - begin);
        if (i >= static_cast<uint32_t>(count)) {
            break;
        }

        if (!begin || i >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }

        uint32_t* begin2 = lift_field<uint32_t*>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_rangeEnd);
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin2[i]));
        *reinterpret_cast<uint32_t*>(elem + 0x34) = i;
        ++i;
    }
}
} // namespace lift_00516E10

// [0x005173B0] EvolvedIndividual::vfunc_1_off_C (134 bytes)
namespace lift_005173B0 {
// MSVCR80!_invalid_parameter_noinfo IAT slot.
extern uint32_t mem_00925134; // "P{b"
// MSVCP80 std::operator==(const std::string&, const std::string&) IAT slot.
extern uint32_t mem_00924FC4;

// @name EvolvedIndividual::vfunc_1_off_C
// @class EvolvedIndividual
// @summary Scans the 32-bit element range [begin,end) and returns the first element whose vtable slot 9 result compares equal to arg; returns null if none match.
// @field EvolvedIndividual +0x08 uint32_t rangeBegin
// @field EvolvedIndividual +0x0C uint32_t rangeEnd
void* fn_005173B0(void* self, void* arg) {
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    auto string_eq = reinterpret_cast<bool (*)(const void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FC4));

    const uint32_t begin = lift_field<uint32_t>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_rangeBegin);
    const uint32_t end = lift_field<uint32_t>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_rangeEnd);
    if (begin > end) {
        invalid_param();
    }
    if (begin == end) {
        return nullptr;
    }

    for (uint32_t cur = begin;; cur += 4) {
        if (cur == end) {
            return nullptr;
        }
        if (cur > end) {
            invalid_param();
        }

        // Element pointer stored at cur.
        const uint32_t obj = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        // Vtable pointer of the element, then vtable slot 9 (+0x24).
        const uint32_t vtbl = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(obj));
        const uint32_t slot9 = *reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(vtbl + 0x24));
        auto vfn = reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(slot9));
        const void* result = vfn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));

        if (string_eq(result, arg)) {
            return reinterpret_cast<void*>(static_cast<uintptr_t>(obj));
        }
    }
}
} // namespace lift_005173B0

// [0x00517D00] EvolvedIndividual::vfunc_6_off_C (175 bytes)
namespace lift_00517D00 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
// Known callee 0x0065F8E0: CalibrationManager::vfunc_9 (Lazily initializes and returns a static std::string singleton)
extern uint32_t mem_00AEC0DC;  // guard byte for the singleton at mem_00AEC0D8
extern uint32_t mem_00AEC0D8;  // singleton object storage (vptr at +0)
extern uint32_t mem_00924FB0;  // imported std::operator==(basic_string, basic_string) entry
extern uint32_t mem_00925134;  // imported _invalid_parameter_noinfo (MSVC iterator-debug trap; unreachable in valid use)

// @name EvolvedIndividual::vfunc_6_off_C
// @class EvolvedIndividual
// @summary For each element in the range container at this+4 (begin +0x8, end +0xC), call its vtable slot 9 to get a std::string; if it equals the CalibrationManager singleton string, push_back that string onto the out container. Lazily initializes the singleton on first use.
// @field EvolvedIndividual +0x08 void** rangeBegin
// @field EvolvedIndividual +0x0C void** rangeEnd
void __thiscall fn_00517D00(void* self, void* out) {
    using VfuncFn = void* __thiscall (*)(void*);
    using EqFn = bool (*)(void*, void*);

    // One-time initialization of the singleton at mem_00AEC0D8.
    if ((mem_00AEC0DC & 1u) == 0u) {
        mem_00AEC0DC |= 1u;
        mem_00AEC0D8 = 0x93BF24u;
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x919E00u)));
    }

    // Iterate [begin, end) over the element pointers; end is re-read every pass.
    // MSVC iterator-debug invalid_parameter checks from the original are omitted;
    // the import is referenced only as metadata.
    static_cast<void>(&mem_00925134);
    for (void** cur = lift_field<void**>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_rangeBegin);
         cur != lift_field<void**>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_rangeEnd);
         ++cur) {
        void* obj = *cur;
        void** vtbl = *reinterpret_cast<void***>(obj);
        void* str = reinterpret_cast<VfuncFn>(vtbl[9])(obj);  // [vptr+0x24]

        void* static_str = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0065F8E0(&mem_00AEC0D8)));
        const bool eq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FB0))(str, static_str);
        if (eq) {
            ext_0040ECB0(out, str);
        }
    }
}
} // namespace lift_00517D00

// [0x00507ED0]
namespace lift_00507ED0 {
extern int mem_00A9F64C;
extern int mem_00A9F48C;

// @name EvolvedIndividual::vfunc_1
// @class EvolvedIndividual
// @summary Calls ext_0067EE80 with arg0 and two constant words, stores the float result as a double at +0x20, clears the flag at +0x28, then calls Individual::vfunc_1 on self with arg0.
// @field EvolvedIndividual +0x20 double field_0x20
// @field EvolvedIndividual +0x28 uint8_t field_0x28
void fn_00507ED0(void* self, void* arg0) {
    uint32_t v64C = *reinterpret_cast<uint32_t*>(&mem_00A9F64C);
    uint32_t v48C = *reinterpret_cast<uint32_t*>(&mem_00A9F48C);

    double result = static_cast<double>((static_cast<void>(v64C), ext_0067EE80(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(v48C)))));
    lift_field<double>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_field_0x20) = result;

    lift_field<uint8_t>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_field_0x28) = 0;

    ext_00517C80(self, arg0);
}
} // namespace lift_00507ED0

// [0x00507F10] EvolvedIndividual::vfunc_3 (60 bytes)
namespace lift_00507F10 {
// Known callee 0x0067EF60: setNamedFloatChildren_0067EF60 (If the global object at 0x00B59E70 has its flag byte (+4) set, formats the float's bit pattern as 8 hex digits, assigns that string as the name of the child found under self by name1, then sets the float value of the child found under self by name2.)
// Known callee 0x00517140: Individual::vfunc_3 (Serializes each child object in the vector at +0x10 by creating a child node via ext_006404E0 and invoking vfunc +0x58.)
extern uint32_t mem_00A9F64C;
extern uint32_t mem_00A9F48C;

// @name EvolvedIndividual::vfunc_3
// @class EvolvedIndividual
// @summary Pushes this object's double field at +0x20 (as float) with two global name ids to the child setter 0x0067EF60, then serializes children via Individual::vfunc_3.
// @field EvolvedIndividual +0x20 double field_0x20
void fn_00507F10(void* self, void* arg0) {
    double src = lift_field<double>(self, lifted_layout::EvolvedIndividual_Fields::kOffset_field_0x20);
    float value = static_cast<float>(src);
    ext_0067EF60(self, value, mem_00A9F48C, mem_00A9F64C);
    ext_00517140(self, arg0);
}
} // namespace lift_00507F10

// [0x0067CF70] EvolvedIndividual::vfunc_9 (115 bytes)
namespace lift_0067CF70 {

using msvcp80_string_ctor_t = void (__thiscall*)(void* self);
using msvcp80_string_dtor_t = void (__thiscall*)(void* self);
extern msvcp80_string_ctor_t mem_00924FE8;
extern msvcp80_string_dtor_t mem_00924FF4;

// @name EvolvedIndividual::vfunc_9
// @class EvolvedIndividual
// @summary Serializes or formats this object into a temporary std::string via vfunc_4 and passes it to sub_00663470.
// @field EvolvedIndividual +0x00 void** vtable
void fn_0067CF70(void* self, void* arg0, uint32_t /*arg1*/) {
    alignas(8) uint8_t tmp_str[0x1C];
    mem_00924FE8(tmp_str);

    void** vtable = *reinterpret_cast<void***>(self);
    using vfunc_4_t = void (__thiscall*)(void* self, void* out_str, int32_t flag);
    auto vfunc_4 = reinterpret_cast<vfunc_4_t>(vtable[4]);
    vfunc_4(self, tmp_str, 1);

    ext_00663470(arg0, tmp_str);
    mem_00924FF4(tmp_str);
}
} // namespace lift_0067CF70

// [0x0067D320]
namespace lift_0067D320 {
extern void* ext_basic_string_ctor(void* self);                    // mem_00924FE8
extern void* ext_basic_string_ctor_cstr(void* self, const char* s); // mem_00924FE4
extern void ext_basic_string_dtor(void* self);                     // mem_00924FF4
extern uint32_t ext_basic_string_size(void* self);                 // mem_00924EAC
extern char* ext_basic_string_index(void* self, uint32_t i);       // mem_0092500C
extern void ext_basic_string_resize(void* self, uint32_t n);       // mem_00925058
extern const char* ext_basic_string_c_str(void* self);             // mem_00924FF0
extern void* ext_basic_string_concat_cstr(void* ret, const char* lhs, const void* rhs); // mem_00924FCC

extern int mem_00924FE8;
extern int mem_00924EAC;
extern int mem_00924FE4;
extern int mem_0092500C;
extern int mem_00925058;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_00924FCC;

extern const uint8_t mem_00A9FB8C[];
extern const char mem_00984A9C[]; // "file too short"
extern const char mem_00984A30[]; // "This file cannot be opened. It may have been created in the e..."
extern const char mem_0093A50C[]; // "Failed to load "
extern const char mem_00B590E8[];
extern const char mem_009D47A4[];
extern const char mem_00A14D3C[];


// @name EvolvedIndividual::vfunc_10
// @class EvolvedIndividual
// @summary Reads a file into a string, validates and strips its trailing 16-byte key, then hands the text to the virtual load slot; throws parse exceptions on bad input.
// @field EvolvedIndividual +0x0 void* vtable
uint8_t __thiscall fn_0067D320(void* self, const char* path, uint32_t flag) {
    (void)&mem_00924FE8;
    (void)&mem_00924EAC;
    (void)&mem_00924FE4;
    (void)&mem_0092500C;
    (void)&mem_00925058;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00924FCC;
    (void)&mem_00984A9C;
    (void)&mem_00984A30;
    (void)&mem_0093A50C;
    (void)&mem_00B590E8;
    (void)&mem_009D47A4;
    (void)&mem_00A14D3C;
    (void)&mem_00A9FB8C;

    alignas(4) uint8_t s0[0x1C];   // ebp+0x0C
    alignas(4) uint8_t s1[0x1C];   // ebp+0x44 (file contents)
    alignas(4) uint8_t s2[0x1C];   // ebp+0x28
    alignas(4) uint8_t s3[0x1C];   // ebp-0x2C
    uint8_t exc[0x28];             // ebp-0x7C / ebp-0x54
    uint8_t xml_exc[0x28];         // ebp-0xB0

    ext_basic_string_ctor(s0);
    ext_basic_string_ctor(s1);
    ext_006632B0(path, s1);

    uint32_t n = ext_basic_string_size(s1);
    if (n < 0x14) {
        ext_basic_string_ctor_cstr(s2, mem_00984A9C);
        ext_00403560(exc, s2);
        ext_basic_string_dtor(s2);
        ext_basic_string_dtor(s1);
        ext_basic_string_dtor(s0);
        lift_exc::throw_cxx_exception(exc, mem_009D47A4);
        return 0;
    }

    // Validate the trailing 16-byte key.
    bool key_ok = true;
    for (uint32_t i = 0; i < 0x10; ++i) {
        uint8_t c = static_cast<uint8_t>(*ext_basic_string_index(s1, n - 0x10 + i));
        if (c != mem_00A9FB8C[i]) {
            key_ok = false;
            break;
        }
    }

    using VLoadFn = uint8_t(__thiscall*)(void* self, const char* text, uint32_t a, uint32_t b);
    void** vtbl = *reinterpret_cast<void***>(self);
    uint8_t result = 0;

    if (key_ok) {
        try {
            ext_basic_string_resize(s1, n - 0x10);
            ext_basic_string_ctor(s2);
            ext_006A3BB0(s1, s2, const_cast<void*>(static_cast<const void*>(mem_00B590E8)));
            void* obj = ext_00697EE0();
            ext_00698060(obj, s2, s1);
            const char* text = ext_basic_string_c_str(s1);
            result = reinterpret_cast<VLoadFn>(vtbl[2])(self, text, 0, 0);
            ext_basic_string_dtor(s2);
            ext_basic_string_dtor(s0);
            ext_basic_string_dtor(s1);
            return result;
        } catch (...) {
            ext_basic_string_ctor_cstr(s2, path);
            ext_basic_string_concat_cstr(s3, mem_0093A50C, s2);
            ext_00679C40(s3);
            ext_basic_string_dtor(s3);
            ext_basic_string_dtor(s2);
            ext_basic_string_ctor_cstr(s0, path);
            ext_006978C0(self, reinterpret_cast<const std::string*>(s0), reinterpret_cast<const std::string*>(s1));
            ext_basic_string_dtor(s0);
            lift_exc::throw_cxx_exception(nullptr, nullptr);
            return 0;
        }
    }

    // Alternate path: key mismatch.
    if (!static_cast<uint8_t>(ext_006644E0(path))) {
        ext_basic_string_ctor_cstr(s3, mem_00984A30);
        ext_00403560(exc, s3);
        ext_basic_string_dtor(s3);
        ext_basic_string_dtor(s1);
        ext_basic_string_dtor(s0);
        lift_exc::throw_cxx_exception(exc, mem_009D47A4);
        return 0;
    }

    try {
        ext_006633B0(path, s1);
        const char* text = ext_basic_string_c_str(s1);
        result = reinterpret_cast<VLoadFn>(vtbl[2])(self, text, flag, 0);
    } catch (...) {
        ext_basic_string_ctor_cstr(s2, path);
        ext_basic_string_concat_cstr(s3, mem_0093A50C, s2);
        ext_00679C40(s3);
        ext_basic_string_dtor(s3);
        ext_basic_string_dtor(s2);
        ext_basic_string_ctor_cstr(s3, path);
        ext_00697A90(xml_exc, nullptr, reinterpret_cast<const std::string*>(s3), reinterpret_cast<const std::string*>(s1));
        ext_basic_string_dtor(s3);
        ext_basic_string_dtor(s1);
        ext_basic_string_dtor(s0);
        lift_exc::throw_cxx_exception(xml_exc, mem_00A14D3C);
        return 0;
    }

    ext_basic_string_dtor(s0);
    ext_basic_string_dtor(s1);
    return result;
}
} // namespace lift_0067D320

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_005171B0(uint32_t p0, uint32_t p1, uint32_t p2) { return lift_005171B0::fn_005171B0(p0, p1, p2); }
std::string ext_00507E80(const void* p0) { return lift_00507E80::fn_00507E80(p0); }
void ext_00516E60(void* p0) { lift_00516E60::fn_00516E60(p0); }
void ext_00516E10(void* p0, void* p1, uint32_t p2) { lift_00516E10::fn_00516E10(p0, p1, p2); }
void* ext_005173B0(void* p0, void* p1) { return lift_005173B0::fn_005173B0(p0, p1); }
void ext_00517D00(void* p0, void* p1) { lift_00517D00::fn_00517D00(p0, p1); }
void ext_00507ED0(void* p0, void* p1) { lift_00507ED0::fn_00507ED0(p0, p1); }
void ext_00507F10(void* p0, void* p1) { lift_00507F10::fn_00507F10(p0, p1); }
void ext_0067CF70(void* p0, void* p1, uint32_t p2) { lift_0067CF70::fn_0067CF70(p0, p1, p2); }
uint8_t ext_0067D320(void* p0, const char* p1, uint32_t p2) { return lift_0067D320::fn_0067D320(p0, p1, p2); }
