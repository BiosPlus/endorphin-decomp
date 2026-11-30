// Lifted C++ translation unit: lifted/classes/RenderProperties.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cmath>

// [0x0054C910] RenderProperties::vfunc_6 (35 bytes)
namespace lift_0054C910 {
extern const char* mem_00A9F208;

// @name RenderProperties::vfunc_6
// @class RenderProperties
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
namespace lift_005A98F0 {
extern const char* mem_00A9F208;

// @name NMData::BackGroundData::vfunc_6
// @class NMData::BackGroundData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F208;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_0054C910(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F208);
}
} // namespace lift_0047DB90
} // namespace lift_005A98F0
} // namespace lift_0054C910

// [0x0054DAE0] RenderProperties::vfunc_1 (2138 bytes)
namespace lift_0054DAE0 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern uint32_t ext_0063EFE0(void* self, uint32_t name);
// Known callee 0x004275E0: assignVirtualString (Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.)
extern void ext_004275E0(void* dst, void* obj);
// Known callee 0x0063F530: named-entry finder (thiscall, pushes key, 0, 1).
extern uint32_t ext_0063F530(void* self, uint32_t key, uint32_t a, uint32_t b);
// Known callee 0x0053F5F0: parseIntFromStringProp (called as (field, &out)).
extern void ext_0053F5F0(void* dst, void* out);
// Known callee 0x00427640: checkStringEqualsConst (called as (bool field, &obj)).
extern void ext_00427640(void* dst, void* obj);
// Known callee 0x0063EA50: identical-shape clone of IsEmptyDwordRange_00480280.
extern BOOLEAN ext_0063EA50(void* self);
// Known callee 0x0046C0A0: parseFloatFromString (called as (float field, &obj)).
extern void ext_0046C0A0(void* dst, void* obj);
// Known callee 0x0054D420: sub_0054D420 (thiscall, one stack argument).
extern void ext_0054D420(void* self, uint32_t arg);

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
    ext_0053F5F0(dst, &tmp);
}

// Lookup then parse the resulting value as a float into dst.
void parse_float_into(uint8_t* dst, uint32_t obj, uint32_t key) {
    uint32_t tmp = finder(obj, key);
    ext_0046C0A0(dst, &tmp);
}

// Lookup then compare the resulting string into a bool at dst.
void check_bool_into(uint8_t* dst, uint32_t obj, uint32_t key) {
    uint32_t tmp = finder(obj, key);
    ext_00427640(dst, &tmp);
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
    ext_004275E0(self + 0x18, as_ptr(ext_0063EFE0(arg, mem_00A9F838)));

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
    uint32_t raw = ext_0063EFE0(as_ptr(obj), mem_00A9FAAC);
    ext_00427640(self + 0x39, &raw);

    // Virtual call on the looked-up object, then compare its string.
    {
        std::string s14;
        uint8_t* o = as_ptr(finder(obj, mem_00A9EF4C));
        void** vt = *reinterpret_cast<void***>(o);
        reinterpret_cast<void (*)(void*, void*)>(vt[2])(o, &s14);
        lift_field<uint8_t>(self, 0x38) =
            (as_cstr(mem_00A9FAF8) == s14) ? 1 : 0;
    }

    check_bool_into(self + 0x3a, obj, 0x00956ECCu);
    check_bool_into(self + 0x3b, obj, 0x00956EB8u);
    if (ext_0063EA50(as_ptr(finder(obj, 0x00956EB8u)))) {
        lift_field<uint8_t>(self, 0x3b) = 1;
    }

    // Integer computed as 1000 / value + constant.
    {
        int32_t f = 30;
        uint32_t s = finder(obj, mem_00A9EF3C);
        ext_0053F5F0(&f, &s);
        double d = mem_00928E78 / static_cast<double>(f) + mem_0092BD70;
        lift_field<int32_t>(self, 0x34) =
            static_cast<int32_t>(std::nearbyint(d));
    }

    uint32_t ebx_obj = finder(obj, mem_00A9EF1C);
    ext_004275E0(self + 0x60,
                 as_ptr(ext_0063EFE0(as_ptr(ebx_obj), mem_00A9FA70)));

    uint32_t raw2 = ext_0063EFE0(as_ptr(ebx_obj), mem_00A9F988);
    ext_0053F5F0(self + 0x7c, &raw2);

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
        uint8_t* o = as_ptr(lift_field<uint32_t>(self, 0xd0));
        if (o) {
            void** vt = *reinterpret_cast<void***>(o);
            reinterpret_cast<void (*)(void*, void*)>(vt[1])(o, as_ptr(t));
        }
    }

    {
        uint32_t t = finder(arg_val, mem_00A9EF78);
        ext_0054D420(self, t);
    }

    {
        uint32_t t = finder(arg_val, mem_00A9EFE0);
        uint8_t* o = as_ptr(lift_field<uint32_t>(self, 0xd4));
        if (o) {
            void** vt = *reinterpret_cast<void***>(o);
            reinterpret_cast<void (*)(void*, void*)>(vt[1])(o, as_ptr(t));
        }
    }
}
} // namespace lift_0054DAE0
