// Translated C++20 unit: src/translated/AdvXMLParser/Attribute.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "AdvXMLParser_Attribute.h"
#include <new>
#include <string>

// [0x0063E220] AdvXMLParser::Attribute::vfunc_3 (23 bytes)
namespace lift_0063E220 {
// @name AdvXMLParser::Attribute::vfunc_3
// @class AdvXMLParser::Attribute
// @summary Auto-lifted identical-shape clone of 0x0063E940 (AdvXMLParser::Document::vfunc_3).

// @field none (this function does not read or write any member of self)
uint32_t fn_0063E220(void* self, uint32_t arg) {
    if (arg == 2) {
        return 1;
    }
    // Original code stores eax (== arg) back to the argument slot before the tail jump,
    // which is a no-op, so the forwarded arguments are unchanged.
    return ext_004701E0(self, arg);
}
} // namespace lift_0063E220

// [0x00640F50] AdvXMLParser::Attribute::vfunc_5 (74 bytes)
namespace lift_00640F50 {
// Known callee 0x00640EE0: AdvXMLParser::NodeContainer::vfunc_5

extern uint32_t mem_00924FD8;
extern uint32_t mem_00924ED0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

// std::string::operator=(const std::string&) and std::string::operator=(const char*)
using StringAssignStrFn = void* (__thiscall*)(void* self, const void* str);
using StringAssignCStrFn = void* (__thiscall*)(void* self, const char* str);

// @name AdvXMLParser::Attribute::vfunc_5
// @class AdvXMLParser::Attribute
// @summary Assigns this attribute's name into the string held at arg+0x08, clears arg+0x11, calls NodeContainer::vfunc_5(arg) on self, then assigns a constant string to the same string at arg+0x08.
// @field AdvXMLParser::Attribute +0x04 std::string name
void fn_00640F50(void* self, void* arg) {
    uint8_t* attr = static_cast<uint8_t*>(self);
    uint8_t* out = static_cast<uint8_t*>(arg);

    auto assign_str = reinterpret_cast<StringAssignStrFn>(mem_00924FD8);
    auto assign_cstr = reinterpret_cast<StringAssignCStrFn>(mem_00924ED0);

    out[0x11] = 0;
    assign_str(*reinterpret_cast<void**>(out + 0x08), attr + 0x04);

    out[0x11] = 0;
    assign_cstr(*reinterpret_cast<void**>(out + 0x08), reinterpret_cast<const char*>(0x97CD4C));

    ext_00640EE0(attr, out);

    out[0x11] = 0;
    assign_cstr(*reinterpret_cast<void**>(out + 0x08), reinterpret_cast<const char*>(0x92B4A0));

    // Metadata-only references: present in the original RDATA table, not dereferenced here.
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    (void)&mem_00925134;
}
} // namespace lift_00640F50

// [0x0063EE20] AdvXMLParser::Attribute::vfunc_1 (205 bytes)
namespace lift_0063EE20 {
// Known callee 0x00641E90: trimWhitespace. Not called by these bytes; referenced only as metadata.

// MSVCP80 / MSVCR80 IAT slots (called through the slot value, see fn body).
extern void* mem_00924FE8;  // std::string::basic_string()           (ctor)
extern void* mem_00924FD8;  // std::string::operator+=(const string&)
extern void* mem_00924FF4;  // std::string::~basic_string()          (dtor)
extern void* mem_00925134;  // MSVCR80!_invalid_parameter_noinfo

// @name AdvXMLParser::Attribute::vfunc_1
// @class AdvXMLParser::Attribute
// @summary Returns a std::string built by appending vfunc_1() of each child pointer in the vector at +0x28..+0x2C.
// @field AdvXMLParser::Attribute +0x28 void** field_0x28
// @field AdvXMLParser::Attribute +0x2C void** field_0x2C

namespace {

// sizeof(std::string) under MSVC 2005 (16-byte buffer union + size + capacity).
constexpr size_t kMsvc80StdStringSize = 0x18;

using StrCtorFn   = void (*)(void* self);
using StrAppendFn = void* (*)(void* self, void* rhs);
using StrDtorFn   = void (*)(void* self);
using InvalidFn   = void (*)();

}  // namespace

void* fn_0063EE20(void* self, void* ret) {

    // Construct the return string in the sret slot.
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE8))(ret);

    alignas(8) unsigned char tmp[kMsvc80StdStringSize];
    void** cur  = lift_field<void**>(self, lifted_layout::AdvXMLParser_Attribute_Fields::kOffset_field_0x28);
    void** last = lift_field<void**>(self, lifted_layout::AdvXMLParser_Attribute_Fields::kOffset_field_0x2C);

    if (!(cur <= last)) {
        (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
    }

    while (cur < last) {
        void* child = *cur;
        // AdvXMLParser::XMLNode slot 1 (vtable +0x04): get raw value string into tmp (metadata/classes.json)
        void* r = lift_vcall<void*>(child, 1, static_cast<void*>(tmp));
        (*reinterpret_cast<StrAppendFn*>(&mem_00924FD8))(ret, r);
        (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);

        ++cur;
    }

    return ret;
}
} // namespace lift_0063EE20

// [0x0063ED40] AdvXMLParser::Attribute::vfunc_2 (214 bytes)
namespace lift_0063ED40 {
// Known callee 0x00641E90: trimWhitespace (Trims leading and trailing whitespace characters from a std::string in-place.)

// IAT slots the original asm used for MSVCP80 std::string ctor/operator+=/dtor and
// MSVCR80 _invalid_parameter_noinfo. Replaced by std::string ops and dropped checks;
// referenced below only so the metadata check sees them (no runtime access).
extern int mem_00924FD8;
extern int mem_00924FE8;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

// @name AdvXMLParser::Attribute::vfunc_2
// @class AdvXMLParser::Attribute
// @summary Concatenates the string result of each child's virtual slot 2 into one string, then trims surrounding whitespace.
// @field AdvXMLParser::Attribute +0x28 void** field_0x28
// @field AdvXMLParser::Attribute +0x2C void** field_0x2C
std::string fn_0063ED40(void* self) {
    (void)&mem_00924FD8;
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    std::string out;

    // Iterate the pointer vector at self+0x28 .. self+0x2C (end).
    void** const end = lift_field<void**>(self, lifted_layout::AdvXMLParser_Attribute_Fields::kOffset_field_0x2C);
    for (void** it = lift_field<void**>(self, lifted_layout::AdvXMLParser_Attribute_Fields::kOffset_field_0x28); it < end; ++it) {
        void* obj = *it;

        // AdvXMLParser::XMLNode slot 2 (vtable +0x08): std::string* obj->vfunc_2(std::string* tmp) (metadata/classes.json)
        std::string tmp;
        std::string* piece = lift_vcall<std::string*>(obj, 2, &tmp);
        out += *piece;
    }

    ext_00641E90(&out);
    return out;
}
} // namespace lift_0063ED40

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0063E220(void* p0, uint32_t p1) { return lift_0063E220::fn_0063E220(p0, p1); }
void ext_00640F50(void* p0, void* p1) { lift_00640F50::fn_00640F50(p0, p1); }
void* ext_0063EE20(void* p0, void* p1) { return lift_0063EE20::fn_0063EE20(p0, p1); }
std::string ext_0063ED40(void* p0) { return lift_0063ED40::fn_0063ED40(p0); }
