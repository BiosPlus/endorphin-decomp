// Translated C++20 unit: src/translated/classes/RenderProperties.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RenderProperties.h"
#include <cmath>
#include <new>
#include <string>

// [0x0054C910] RenderProperties::vfunc_6 (35 bytes)
namespace lift_0054C910 {
// @name RenderProperties::vfunc_6
// @class RenderProperties
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F208;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// (no self fields are accessed by this function)
std::string fn_0054C910(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F208);
}
} // namespace lift_0054C910

// [0x0054DAE0] RenderProperties::vfunc_1 (2138 bytes)
namespace lift_0054DAE0 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
// Known callee 0x0063F530: named-entry finder (thiscall, pushes key, 0, 1).
// Known callee 0x0053F5F0: parseIntFromStringProp (called as (field, &out)).
// Known callee 0x00427640: checkStringEqualsConst (called as (bool field, &obj)).
// Known callee 0x0063EA50: identical-shape clone of IsEmptyDwordRange_00480280.
// Known callee 0x0046C0A0: parseFloatFromString (called as (float field, &obj)).
// Known callee 0x0054D420: sub_0054D420 (thiscall, one stack argument).

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F3D0;
extern uint32_t mem_00A9EF8C;
extern uint32_t mem_00A9F3A4;
extern uint32_t mem_00A9EDD4;
extern uint32_t mem_00A9EF88;
extern uint32_t mem_00A9F3A0;
extern uint32_t mem_00A9FAAC;
extern uint32_t mem_00A9EF4C;
extern uint32_t mem_00A9FAF8;
extern uint32_t mem_00A9EF3C;
extern uint32_t mem_00A9EF1C;
extern uint32_t mem_00A9FA70;
extern uint32_t mem_00A9F988;
extern uint32_t mem_00A9EF80;
extern uint32_t mem_00A9EF84;
extern uint32_t mem_00A9F400;
extern uint32_t mem_00A9F028;
extern uint32_t mem_00A9F124;
extern uint32_t mem_00A9F128;
extern uint32_t mem_00A9ED84;
extern uint32_t mem_00A9EF78;
extern uint32_t mem_00A9EFE0;
extern uint32_t mem_0092510C; // MSVCP80 string operator== IAT slot (metadata only)
extern uint32_t mem_00924FF4; // MSVCP80 string dtor IAT slot (metadata only)
extern double mem_00928E78;   // rdata double 1000
extern double mem_0092BD70;   // rdata double (low dword 0xE1796495)

namespace {

inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

inline const char* as_cstr(uint32_t v) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(v));
}

// Maps the family of "not found" sentinels onto the canonical null entry.
inline uint32_t norm_entry(uint32_t v) {
    if (v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
        v == 0x00B53A70u || v == 0x00B53AF0u) {
        return 0x00B53B30u;
    }
    return v;
}

// Named-entry lookup on obj with the given key, normalized.
inline uint32_t finder(uint32_t obj, uint32_t key) {
    return norm_entry(ext_0063F530(as_ptr(obj), key, 0, 1));
}

// Lookup then parse the resulting value as an int into dst.
void parse_int_into(uint8_t* dst, uint32_t obj, uint32_t key) {
    uint32_t tmp = finder(obj, key);
    (static_cast<void>(&tmp), ext_0053F5F0(reinterpret_cast<int*>(dst)));
}

// Lookup then parse the resulting value as a float into dst.
void parse_float_into(uint8_t* dst, uint32_t obj, uint32_t key) {
    uint32_t tmp = finder(obj, key);
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst)), reinterpret_cast<float*>(&tmp));
}

// Lookup then compare the resulting string into a bool at dst.
void check_bool_into(uint8_t* dst, uint32_t obj, uint32_t key) {
    uint32_t tmp = finder(obj, key);
    ext_00427640(dst, &tmp, static_cast<uint8_t*>(nullptr));
}

}  // namespace

// @name RenderProperties::vfunc_1
// @class RenderProperties
// @summary Loads RenderProperties settings from a config node: resolves named entries and parses ints, floats, bools and strings into fields, then notifies two sub-objects.
// @field RenderProperties +0x04 int32_t field_0x04
// @field RenderProperties +0x08 int32_t field_0x08
// @field RenderProperties +0x0c int32_t field_0x0c
// @field RenderProperties +0x10 int32_t field_0x10
// @field RenderProperties +0x14 int32_t field_0x14
// @field RenderProperties +0x18 std::string field_0x18
// @field RenderProperties +0x34 int32_t field_0x34
// @field RenderProperties +0x38 bool field_0x38
// @field RenderProperties +0x39 bool field_0x39
// @field RenderProperties +0x3a bool field_0x3a
// @field RenderProperties +0x3b bool field_0x3b
// @field RenderProperties +0x3c bool field_0x3c
// @field RenderProperties +0x40 float field_0x40
// @field RenderProperties +0x44 float field_0x44
// @field RenderProperties +0x48 int32_t field_0x48
// @field RenderProperties +0x4c int32_t field_0x4c
// @field RenderProperties +0x50 float field_0x50
// @field RenderProperties +0x54 float field_0x54
// @field RenderProperties +0x58 int32_t field_0x58
// @field RenderProperties +0x5c int32_t field_0x5c
// @field RenderProperties +0x60 std::string field_0x60
// @field RenderProperties +0x7c int32_t field_0x7c
// @field RenderProperties +0xd0 void* field_0xd0
// @field RenderProperties +0xd4 void* field_0xd4
void __thiscall fn_0054DAE0(uint8_t* self, uint8_t* arg) {
    // Name lookup on arg, stored into the +0x18 string.
    ext_004275E0(self + 0x18, as_ptr(ext_0063EFE0(arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838)))));

    // The original reached MSVCP80 string operator== (0x0092510C) and string
    // dtor (0x00924FF4) through IAT slots; both are replaced by std::string
    // operations below. Keep the slot references as no-op metadata only.
    (void)&mem_0092510C;
    (void)&mem_00924FF4;

    const uint32_t arg_val =static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg));
    uint32_t obj = finder(arg_val, mem_00A9F3D0);

    parse_int_into(self + 0x04, obj, mem_00A9EF8C);
    parse_int_into(self + 0x08, obj, mem_00A9F3A4);
    parse_int_into(self + 0x14, obj, mem_00A9EDD4);
    parse_int_into(self + 0x0c, obj, mem_00A9EF88);
    parse_int_into(self + 0x10, obj, mem_00A9F3A0);

    // Raw (un-normalized) lookup stored as a checked string at +0x39.
    uint32_t raw = ext_0063EFE0(as_ptr(obj), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAAC)));
    ext_00427640(self + 0x39, &raw, static_cast<uint8_t*>(nullptr));

    // Virtual call on the looked-up object, then compare its string.
    {
        std::string s14;
        uint8_t* o = as_ptr(finder(obj, mem_00A9EF4C));
        void** vt = *reinterpret_cast<void***>(o);
        reinterpret_cast<void (*)(void*, void*)>(vt[2])(o, &s14);
        lift_field<uint8_t>(self, lifted_layout::RenderProperties_Fields::kOffset_assigned) =
            (as_cstr(mem_00A9FAF8) == s14) ? 1 : 0;
    }

    check_bool_into(self + 0x3a, obj, 0x00956ECCu);
    check_bool_into(self + 0x3b, obj, 0x00956EB8u);
    if (ext_0063EA50(as_ptr(finder(obj, 0x00956EB8u)))) {
        lift_field<uint8_t>(self, lifted_layout::RenderProperties_Fields::kOffset_field_0x3b) = 1;
    }

    // Integer computed as 1000 / value + constant.
    {
        int32_t f = 30;
        uint32_t s = finder(obj, mem_00A9EF3C);
        (static_cast<void>(&s), ext_0053F5F0(reinterpret_cast<int*>(&f)));
        double d = mem_00928E78 / static_cast<double>(f) + mem_0092BD70;
        lift_field<int32_t>(self, lifted_layout::RenderProperties_Fields::kOffset_int) =
            static_cast<int32_t>(std::nearbyint(d));
    }

    uint32_t ebx_obj = finder(obj, mem_00A9EF1C);
    ext_004275E0(self + 0x60,
                 as_ptr(ext_0063EFE0(as_ptr(ebx_obj), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA70)))));

    uint32_t raw2 = ext_0063EFE0(as_ptr(ebx_obj), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F988)));
    (static_cast<void>(&raw2), ext_0053F5F0(reinterpret_cast<int*>(self + 0x7c)));

    obj = finder(obj, mem_00A9EF80);

    check_bool_into(self + 0x3c, obj, mem_00A9EF84);
    parse_float_into(self + 0x40, obj, mem_00A9F400);
    parse_float_into(self + 0x44, obj, mem_00A9F028);
    parse_int_into(self + 0x48, obj, mem_00A9F124);
    parse_int_into(self + 0x4c, obj, mem_00A9F128);
    parse_float_into(self + 0x50, obj, 0x00956EACu);
    parse_float_into(self + 0x54, obj, 0x00956EA0u);
    parse_int_into(self + 0x58, obj, 0x00956E94u);
    parse_int_into(self + 0x5c, obj, 0x00956E88u);

    // Optional sub-object notifications.
    {
        uint32_t t = finder(arg_val, mem_00A9ED84);
        uint8_t* o = as_ptr(lift_field<uint32_t>(self, lifted_layout::RenderProperties_Fields::kOffset_ext_00541410));
        if (o) {
            void** vt = *reinterpret_cast<void***>(o);
            reinterpret_cast<void (*)(void*, void*)>(vt[1])(o, as_ptr(t));
        }
    }

    {
        uint32_t t = finder(arg_val, mem_00A9EF78);
        ext_0054D420(self, reinterpret_cast<void*>(static_cast<uintptr_t>(t)));
    }

    {
        uint32_t t = finder(arg_val, mem_00A9EFE0);
        uint8_t* o = as_ptr(lift_field<uint32_t>(self, lifted_layout::RenderProperties_Fields::kOffset_invoked));
        if (o) {
            void** vt = *reinterpret_cast<void***>(o);
            reinterpret_cast<void (*)(void*, void*)>(vt[1])(o, as_ptr(t));
        }
    }
}
} // namespace lift_0054DAE0

// [0x0054CD50]
namespace lift_0054CD50 {
// @name RenderProperties::vfunc_3
// @class RenderProperties
// @summary Rebuilds the named child elements of this RenderProperties from its cached fields (strings, ints, floats, bools) on a new child tree, then serializes the exported record and returns the input pointer.
// @field RenderProperties +0x04 int32_t field_0x04
// @field RenderProperties +0x08 int32_t field_0x08
// @field RenderProperties +0x0c int32_t field_0x0c
// @field RenderProperties +0x10 int32_t field_0x10
// @field RenderProperties +0x14 int32_t field_0x14
// @field RenderProperties +0x18 uint8_t field_0x18[28] (std::string, c_str passed as child name)
// @field RenderProperties +0x34 int32_t field_0x34 (converted via x87 fild, then scaled to an int)
// @field RenderProperties +0x38 uint8_t field_0x38 (bool; selects which name constant is assigned)
// @field RenderProperties +0x3a uint8_t field_0x3a (bool flag)
// @field RenderProperties +0x3c uint8_t field_0x3c (bool flag)
// @field RenderProperties +0x40 float field_0x40
// @field RenderProperties +0x44 float field_0x44
// @field RenderProperties +0x48 uint32_t field_0x48
// @field RenderProperties +0x4c uint32_t field_0x4c
// @field RenderProperties +0x50 float field_0x50
// @field RenderProperties +0x54 float field_0x54
// @field RenderProperties +0x58 uint32_t field_0x58
// @field RenderProperties +0x5c uint32_t field_0x5c
// @field RenderProperties +0x60 uint8_t field_0x60[28] (std::string, c_str passed as child name)
// @field RenderProperties +0x7c int32_t field_0x7c
// @field RenderProperties +0xd0 void* field_0xd0 (optional export target, passed as this to ext_00541410)
// @field RenderProperties +0xd4 void* field_0xd4 (optional object; vtable slot 3 is invoked)

// Child-tree helpers (thiscall/cdecl as in the original call sites).

// Data globals (values are pointers to name strings, or numeric constants).
extern int mem_00A9F838;
extern int mem_00924FF0;   // MSVCP80!std::string::c_str (IAT slot)
extern int mem_00A9F3D0;
extern int mem_00A9EF8C;
extern int mem_00A9F3A4;
extern int mem_00A9EDD4;
extern int mem_00A9EF88;
extern int mem_00A9F3A0;
extern int mem_00A9FAAC;
extern int mem_0093BD38;   // double: scale added when the source int is negative
extern int mem_00928E78;   // double: 1000.0
extern int mem_0092BD70;   // double: additive bias
extern int mem_00A9EF3C;
extern int mem_00A9EF4C;
extern int mem_00A9FAF8;
extern int mem_00A9FAFC;
extern int mem_00A9EF1C;
extern int mem_00A9FA70;
extern int mem_00A9F988;
extern int mem_00A9EF80;
extern int mem_00A9EF84;
extern int mem_00A9F400;
extern int mem_00A9F028;
extern int mem_00A9F124;
extern int mem_00A9F128;
extern int mem_00A9ED84;
extern int mem_00A9EF78;
extern int mem_00A9EFE0;

// .rdata string literals passed directly as names (address pushed as immediate).
extern const char mem_00956ECC[]; // "IsSingleThreaded"
extern const char mem_00956EB8[]; // "IsRunningFirstTime"
extern const char mem_00956EAC[]; // "altWidth"
extern const char mem_00956EA0[]; // "altLength"
extern const char mem_00956E94[]; // "altNumMajor"
extern const char mem_00956E88[]; // "altNumMinor"

// Reads a pointer-sized global value stored at `slot`.
static inline const char* mem_ptr(const int& slot) {
    return *reinterpret_cast<const char* const*>(&slot);
}

// Reads a double-precision constant stored at `slot`.
static inline double mem_f64(const int& slot) {
    return *reinterpret_cast<const double*>(&slot);
}

// x87 `fistp dword` with round-to-nearest; out-of-range/NaN yields INT32_MIN.
static inline int32_t fistp32(double v) {
    if (!(v > -2147483649.0 && v < 2147483648.0)) {
        return INT32_MIN;
    }
    return static_cast<int32_t>(std::nearbyint(v));
}

void* __thiscall fn_0054CD50(void* self, void* a1) {
    using CStrFn = const char* (__thiscall*)(void* str);
    using VFn = void (__thiscall*)(void* self, void* arg);
    auto c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);

    uint8_t* s = static_cast<uint8_t*>(self);
    void* const obj = a1;

    // Head: a1-owned child, then assign the name from this->+0x18.
    void* head = ext_00640110(obj, mem_ptr(mem_00A9F838));
    ext_00427550(&head, c_str(s + 0x18));

    // Child tree root for the remaining fields.
    void* child = ext_006404E0(obj, mem_ptr(mem_00A9F3D0));

    void* n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9EF8C), static_cast<uint32_t>(0))));
    ext_00640A50(n, lift_field<int32_t>(s, 0x04));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9F3A4), static_cast<uint32_t>(0))));
    ext_00640A50(n, lift_field<int32_t>(s, 0x08));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9EDD4), static_cast<uint32_t>(0))));
    ext_00640A50(n, lift_field<int32_t>(s, 0x14));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9EF88), static_cast<uint32_t>(0))));
    ext_00640A50(n, lift_field<int32_t>(s, 0x0c));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9F3A0), static_cast<uint32_t>(0))));
    ext_00640A50(n, lift_field<int32_t>(s, 0x10));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_00956ECC, static_cast<uint32_t>(0))));
    (static_cast<void>(lift_field<uint8_t>(s, 0x3a)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(n))));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_00956EB8, static_cast<uint32_t>(0))));
    (static_cast<void>(0), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(n))));

    n = ext_00640110(child, mem_ptr(mem_00A9FAAC));
    (static_cast<void>(0), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(n))));

    // Scaled int: v = 1000 / (double)x (+2^32 if x < 0) + bias, truncated to int32.
    const int32_t x = lift_field<int32_t>(s, 0x34);
    double v = static_cast<double>(x);
    if (x < 0) {
        v += mem_f64(mem_0093BD38);
    }
    v = mem_f64(mem_00928E78) / v;
    v += mem_f64(mem_0092BD70);
    const int32_t scaled = fistp32(v);

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9EF3C), static_cast<uint32_t>(0))));
    ext_00640A50(n, scaled);

    // Named string slot: pick the name constant from the bool at +0x38.
    void* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(child, mem_ptr(mem_00A9EF4C), static_cast<uint32_t>(0))));
    const int& name_src = lift_field<uint8_t>(s, 0x38) != 0 ? mem_00A9FAF8 : mem_00A9FAFC;
    ext_00427550(&slot, mem_ptr(name_src));

    // Second subtree under a new child of `child`.
    void* sub = ext_006404E0(child, mem_ptr(mem_00A9EF1C));
    void* slot2 = ext_00640110(sub, mem_ptr(mem_00A9FA70));
    ext_00427550(&slot2, c_str(s + 0x60));

    n = ext_00640110(sub, mem_ptr(mem_00A9F988));
    ext_00640A50(n, lift_field<int32_t>(s, 0x7c));

    // Third subtree: scalar fields as named entries of `leaf`.
    void* leaf = ext_006404E0(child, mem_ptr(mem_00A9EF80));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_ptr(mem_00A9EF84), static_cast<uint32_t>(0))));
    (static_cast<void>(lift_field<uint8_t>(s, 0x3c)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(n))));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_ptr(mem_00A9F400), static_cast<uint32_t>(0))));
    ext_00640BC0(n, lift_field<float>(s, 0x40));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_ptr(mem_00A9F028), static_cast<uint32_t>(0))));
    ext_00640BC0(n, lift_field<float>(s, 0x44));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_ptr(mem_00A9F124), static_cast<uint32_t>(0))));
    ext_00640AA0(n, lift_field<uint32_t>(s, 0x48));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_ptr(mem_00A9F128), static_cast<uint32_t>(0))));
    ext_00640AA0(n, lift_field<uint32_t>(s, 0x4c));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_00956EAC, static_cast<uint32_t>(0))));
    ext_00640BC0(n, lift_field<float>(s, 0x50));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_00956EA0, static_cast<uint32_t>(0))));
    ext_00640BC0(n, lift_field<float>(s, 0x54));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_00956E94, static_cast<uint32_t>(0))));
    ext_00640AA0(n, lift_field<uint32_t>(s, 0x58));

    n = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(leaf, mem_00956E88, static_cast<uint32_t>(0))));
    ext_00640AA0(n, lift_field<uint32_t>(s, 0x5c));

    // Export: optional export target at +0xd0, then a fresh child of `obj`.
    void* exported = ext_006404E0(obj, mem_ptr(mem_00A9ED84));
    void* export_target = lift_field<void*>(s, 0xd0);
    if (export_target != nullptr) {
        ext_00541410(export_target, exported, 1);
    }

    void* extra = ext_006404E0(obj, mem_ptr(mem_00A9EF78));
    ext_0054C940(s, extra);

    void* extra2 = ext_006404E0(obj, mem_ptr(mem_00A9EFE0));
    void* obj_d4 = lift_field<void*>(s, 0xd4);
    if (obj_d4 != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj_d4);
        auto fn = reinterpret_cast<VFn>(vtbl[3]);
        fn(obj_d4, extra2);
    }

    return obj;
}
} // namespace lift_0054CD50

// === Linkable C++20 entrypoints (Milestone 2) ===
std::string ext_0054C910(const void* p0) { return lift_0054C910::fn_0054C910(p0); }
void ext_0054DAE0(uint8_t* p0, uint8_t* p1) { lift_0054DAE0::fn_0054DAE0(p0, p1); }
void* ext_0054CD50(void* p0, void* p1) { return lift_0054CD50::fn_0054CD50(p0, p1); }
