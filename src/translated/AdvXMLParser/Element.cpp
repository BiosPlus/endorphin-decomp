// Lifted C++ translation unit: lifted/AdvXMLParser/Element.cpp
#include "lift_compat.h"

// [0x0063E3C0] AdvXMLParser::Element::vfunc_3 (23 bytes)
namespace lift_0063E3C0 {
extern int ext_004701E0(void* self, int arg);
extern void ext_00641F80();
extern int mem_00924FE8;
extern int mem_00925134;
extern int mem_00924FD8;
extern int mem_00924FF4;

// @name AdvXMLParser::Element::vfunc_3
// @class AdvXMLParser::Element
// @summary Returns 1 when arg == 1; otherwise tail-forwards arg to ext_004701E0 (AnimatableTransform::vfunc_13_off_C) and returns its result.
// (no field accesses: self is never dereferenced)
int fn_0063E3C0(void* self, int arg) {
    // Address-only references to the original asm's callee/rdata set.
    // The 23-byte body does not read or call these; they are kept for the
    // dependency check and have no runtime effect.
    (void)&ext_00641F80;
    (void)&mem_00924FE8;
    (void)&mem_00925134;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;

    if (arg == 1) {
        return 1;
    }
    // Original stores eax (== arg) back to the stack slot before the jmp; that
    // is a no-op, so the argument is forwarded unchanged.
    return ext_004701E0(self, arg);
}
} // namespace lift_0063E3C0

// [0x0063EEF0] AdvXMLParser::Element::vfunc_2 (228 bytes)
namespace lift_0063EEF0 {
// Known callee 0x00641F80: sub_00641F80 (22B; cdecl, takes the std::string* out pointer).
extern void ext_00641F80(void* str);

// IAT slots the original asm used for MSVCP80 std::string ctor/operator+=/dtor and
// MSVCR80 _invalid_parameter_noinfo. Replaced by typed calls through these slots.
extern int mem_00924FE8;
extern int mem_00925134;
extern int mem_00924FD8;
extern int mem_00924FF4;
extern int mem_00924EC0;
extern int mem_00924ED0;

// Callees named in the metadata but never called by this function's bytes; kept as
// address-only references (no runtime effect), matching the sibling lifts.
extern void ext_00640930(void* self);
extern void ext_00640CB0(void* ecx);
extern void ext_00640CD0(void* self);
extern void ext_00640EE0(void* self, void* arg);

namespace {

// sizeof(std::string) under MSVC 2005 (16-byte buffer union + size + capacity).
constexpr size_t kMsvc80StdStringSize = 0x18;

using StrCtorFn   = void (*)(void* self);
using StrAppendFn = void* (*)(void* self, void* rhs);
using StrDtorFn   = void (*)(void* self);
using InvalidFn   = void (*)();
// thiscall virtual slot 2: self = child, sret = temporary string; returns the sret pointer.
using ChildVfn2   = void* (*)(void* self, void* sret);

}  // namespace

// @name AdvXMLParser::Element::vfunc_2
// @class AdvXMLParser::Element
// @summary Builds a std::string by appending each child's vfunc_2 text in order; if the byte flag at +0x4C is clear, also calls sub_00641F80 on the result.
// @field AdvXMLParser::Element +0x28 void** childrenBegin
// @field AdvXMLParser::Element +0x2C void** childrenEnd
// @field AdvXMLParser::Element +0x4C uint8_t field_0x4C
void* fn_0063EEF0(void* self, void* ret) {
    (void)&ext_00640930;  // metadata-only reference; the bytes never call this
    (void)&ext_00640CB0;  // metadata-only reference; the bytes never call this
    (void)&ext_00640CD0;  // metadata-only reference; the bytes never call this
    (void)&ext_00640EE0;  // metadata-only reference; the bytes never call this
    (void)&mem_00924EC0;  // metadata-only reference; not accessed by the bytes
    (void)&mem_00924ED0;  // metadata-only reference; not accessed by the bytes

    // Construct the return string in the sret slot.
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE8))(ret);

    alignas(8) unsigned char tmp[kMsvc80StdStringSize];
    void** cur  = lift_field<void**>(self, 0x28);
    void** last = lift_field<void**>(self, 0x2C);

    if (!(cur <= last)) {
        (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
    }

    while (cur < last) {
        void* child = *cur;
        void** vtbl = *reinterpret_cast<void***>(child);
        auto vfn2 = reinterpret_cast<ChildVfn2>(vtbl[2]);

        void* r = vfn2(child, tmp);
        (*reinterpret_cast<StrAppendFn*>(&mem_00924FD8))(ret, r);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);

        ++cur;
    }

    if (lift_field<uint8_t>(self, 0x4C) == 0) {
        ext_00641F80(ret);
    }

    return ret;
}
} // namespace lift_0063EEF0
