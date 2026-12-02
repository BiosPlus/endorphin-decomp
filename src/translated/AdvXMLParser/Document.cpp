// Translated C++20 unit: src/translated/AdvXMLParser/Document.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "AdvXMLParser_Document.h"
#include <new>
#include <string>

namespace lift_006408B0 {

// @name AdvXMLParser::Document::vfunc_4
// @class AdvXMLParser::Document
// @summary Auto-lifted identical-shape clone of 0x00551A10 (NMCamera::Orthogonal::vfunc_5).
void fn_006408B0(uint32_t arg) {
    ext_00640840(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));
}
} // namespace lift_006408B0

// [0x0063E940] AdvXMLParser::Document::vfunc_3 (23 bytes)
namespace lift_0063E940 {
// @name AdvXMLParser::Document::vfunc_3
// @class AdvXMLParser::Document
// @summary Auto-lifted identical-shape clone of 0x0063E180 (AdvXMLParser::Text::vfunc_3).

// @field none (this function does not read or write any member of self)
uint32_t fn_0063E940(void* self, uint32_t arg) {
    if (arg == 9) {
        return 1;
    }
    // Original code stores eax (== arg) back to the argument slot before the tail jump,
    // which is a no-op, so the forwarded arguments are unchanged.
    return ext_004701E0(self, arg);
}
} // namespace lift_0063E940

// [0x006410D0]
namespace lift_006410D0 {
// @name AdvXMLParser::Document::vfunc_5
// @class AdvXMLParser::Document
// @summary Serializes the XML declaration header using version/encoding strings, appends a newline, and delegates to NodeContainer::vfunc_5.
// @field AdvXMLParser::Document +0x3C std::string field_0x3C
// @field AdvXMLParser::Document +0x58 std::string field_0x58



extern uint32_t mem_00924ED0;
extern uint32_t mem_00924FD8;

extern void __thiscall fn_006410D0(void* self, void* ctx) {
    auto* doc = static_cast<uint8_t*>(self);
    auto* out = static_cast<uint8_t*>(ctx);

    using AppendCStrFn = void* (__thiscall*)(void*, const char*);
    using AppendStrFn = void* (__thiscall*)(void*, const void*);

    auto append_cstr = reinterpret_cast<AppendCStrFn>(static_cast<uintptr_t>(mem_00924ED0));
    auto append_str = reinterpret_cast<AppendStrFn>(static_cast<uintptr_t>(mem_00924FD8));

    auto get_str = [out]() -> void* {
        return *reinterpret_cast<void**>(out + 0x08);
    };

    out[0x11] = 0;
    append_cstr(get_str(), "<?xml version=\"");

    out[0x11] = 0;
    append_str(get_str(), doc + 0x3C);

    out[0x11] = 0;
    append_cstr(get_str(), "\" encoding=\"");

    out[0x11] = 0;
    append_str(get_str(), doc + 0x58);

    out[0x11] = 0;
    append_cstr(get_str(), "\"?>");

    ext_00640940(ctx);
    ext_00640EE0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)))));
}
} // namespace lift_006410D0

// [0x0065F5E0] AdvXMLParser::Document::vfunc_1 (34 bytes)
namespace lift_0065F5E0 {
extern const std::string mem_00928B5D;

// @name AdvXMLParser::Document::vfunc_1
// @class AdvXMLParser::Document
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field AdvXMLParser::Document +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_00928B5D;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0065F5E0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_00928B5D);
    return out;
}
} // namespace lift_0065F5E0

// [0x0063F070]
namespace lift_0063F070 {
// Known callee 0x00641E90: trimWhitespace (Trims leading and trailing whitespace characters from a std::string in-place.)
// Known callee 0x00641F10: collapseWhitespace (Collapses contiguous runs of delimiter characters in a string into a single space.)

// MSVCP80 import slot [0x924FE8]: std::basic_string<char>::basic_string() (thiscall).
extern void (__thiscall* mem_00924FE8)(void* self);
// MSVCP80 import slot [0x924FD8]: std::basic_string<char>::operator+=(const std::basic_string&) (thiscall).
extern void* (__thiscall* mem_00924FD8)(void* self, const void* rhs);
// MSVCP80 import slot [0x924FF4]: std::basic_string<char>::~basic_string() (thiscall).
extern void (__thiscall* mem_00924FF4)(void* self);
// MSVCR80 import slot [0x925134]: _invalid_parameter_noinfo (iterator debug check failure).
extern void (__cdecl* mem_00925134)(void); // "P{b"

// @name AdvXMLParser::Document::vfunc_2
// @class AdvXMLParser::Document
// @summary Concatenates the string value of every child node in the document's node list into the caller's string (out), then collapses delimiter runs and trims whitespace in place.
// @field AdvXMLParser::Document +0x28 uintptr_t field_0x28
// @field AdvXMLParser::Document +0x2C uintptr_t field_0x2C
void* __thiscall fn_0063F070(void* self, void* out) {
    // Construct the caller's output string as empty.
    mem_00924FE8(out);

    // Temporary std::string buffer that child vfunc_2 fills in (sizeof std::string = 0x1C).
    alignas(4) uint8_t tmp[0x1C];

    // Node list: begin at +0x28, end at +0x2C; elements are 4-byte node pointers.
    uintptr_t it = lift_field<uintptr_t>(self, lifted_layout::AdvXMLParser_Document_Fields::kOffset_field_0x28);
    for (;;) {
        uintptr_t end = lift_field<uintptr_t>(self, lifted_layout::AdvXMLParser_Document_Fields::kOffset_field_0x2C);
        if (it > end) {
            mem_00925134(); // begin > end: iterator invariant violated
        }
        if (it >= end) {
            break;
        }

        // node->vfunc_2(&tmp) returns a const std::string& for this child.
        // AdvXMLParser::XMLNode slot 2 (vtable +0x08): get child node text into tmp (metadata/classes.json)
        void* node = *reinterpret_cast<void**>(it);
        void* text = lift_vcall<void*>(node, 2, static_cast<void*>(tmp));

        mem_00924FD8(out, text); // out += text

        mem_00924FF4(tmp); // ~basic_string(tmp)

        if (!(it < lift_field<uintptr_t>(self, lifted_layout::AdvXMLParser_Document_Fields::kOffset_field_0x2C))) {
            mem_00925134(); // iterator check after element access
        }
        it += 4;
    }

    // Post-process the accumulated string in place.
    ext_00641F10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out)));
    ext_00641E90(out);

    return out;
}
} // namespace lift_0063F070

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006408B0(uint32_t p0) { lift_006408B0::fn_006408B0(p0); }
uint32_t ext_0063E940(void* p0, uint32_t p1) { return lift_0063E940::fn_0063E940(p0, p1); }
void ext_006410D0(void* p0, void* p1) { lift_006410D0::fn_006410D0(p0, p1); }
void* ext_0065F5E0(void* p0, void* p1) { return lift_0065F5E0::fn_0065F5E0(p0, p1); }
void* ext_0063F070(void* p0, void* p1) { return lift_0063F070::fn_0063F070(p0, p1); }
