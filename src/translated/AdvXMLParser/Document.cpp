// Lifted C++ translation unit: lifted/AdvXMLParser/Document.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_006408B0 {
extern void ext_00640840(uint32_t arg);

// @name AdvXMLParser::Document::vfunc_4
// @class AdvXMLParser::Document
// @summary Auto-lifted identical-shape clone of 0x00551A10 (NMCamera::Orthogonal::vfunc_5).
void fn_006408B0(uint32_t arg) {
    ext_00640840(arg);
}
} // namespace lift_006408B0

// [0x0063E940] AdvXMLParser::Document::vfunc_3 (23 bytes)
namespace lift_0063E940 {
// @name AdvXMLParser::Document::vfunc_3
// @class AdvXMLParser::Document
// @summary Auto-lifted identical-shape clone of 0x0063E180 (AdvXMLParser::Text::vfunc_3).
namespace lift_0063E180 {
extern uint32_t ext_004701E0(void* self, uint32_t arg);

// @name AdvXMLParser::Text::vfunc_3
// @class AdvXMLParser::Text
// @summary Returns true when the argument equals 3; otherwise forwards the call (same args) to AnimatableTransform::vfunc_13_off_C.
// @field none (this function does not read or write any member of self)
uint32_t fn_0063E940(void* self, uint32_t arg) {
    if (arg == 9) {
        return 1;
    }
    // Original code stores eax (== arg) back to the argument slot before the tail jump,
    // which is a no-op, so the forwarded arguments are unchanged.
    return ext_004701E0(self, arg);
}
} // namespace lift_0063E180
} // namespace lift_0063E940

// [0x006410D0]
namespace lift_006410D0 {
// @name AdvXMLParser::Document::vfunc_5
// @class AdvXMLParser::Document
// @summary Serializes the XML declaration header using version/encoding strings, appends a newline, and delegates to NodeContainer::vfunc_5.
// @field AdvXMLParser::Document +0x3C std::string field_0x3C
// @field AdvXMLParser::Document +0x58 std::string field_0x58


extern void __thiscall ext_00640940(void* self);
extern void __thiscall ext_00640EE0(void* self, uint32_t arg);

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
    append_cstr(get_str(), reinterpret_cast<const char*>(0x0097CD6C));

    out[0x11] = 0;
    append_str(get_str(), doc + 0x3C);

    out[0x11] = 0;
    append_cstr(get_str(), reinterpret_cast<const char*>(0x0097CD5C));

    out[0x11] = 0;
    append_str(get_str(), doc + 0x58);

    out[0x11] = 0;
    append_cstr(get_str(), reinterpret_cast<const char*>(0x0097CD58));

    ext_00640940(ctx);
    ext_00640EE0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
}
} // namespace lift_006410D0

// [0x0065F5E0] AdvXMLParser::Document::vfunc_1 (34 bytes)
namespace lift_0065F5E0 {
extern const std::string mem_00928B5D;

// @name AdvXMLParser::Document::vfunc_1
// @class AdvXMLParser::Document
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field AdvXMLParser::Document +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_00928B5D;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0065F5E0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_00928B5D);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_0065F5E0

// [0x0063F070]
namespace lift_0063F070 {
// Known callee 0x00641E90: trimWhitespace (Trims leading and trailing whitespace characters from a std::string in-place.)
extern void __cdecl ext_00641E90(void* str);
// Known callee 0x00641F10: collapseWhitespace (Collapses contiguous runs of delimiter characters in a string into a single space.)
extern void __cdecl ext_00641F10(uint32_t str_ptr);

// MSVCP80 import slot [0x924FE8]: std::basic_string<char>::basic_string() (thiscall).
extern void (__thiscall* mem_00924FE8)(void* self);
// MSVCP80 import slot [0x924FD8]: std::basic_string<char>::operator+=(const std::basic_string&) (thiscall).
extern void* (__thiscall* mem_00924FD8)(void* self, const void* rhs);
// MSVCP80 import slot [0x924FF4]: std::basic_string<char>::~basic_string() (thiscall).
extern void (__thiscall* mem_00924FF4)(void* self);
// MSVCR80 import slot [0x925134]: _invalid_parameter_noinfo (iterator debug check failure).
extern void (__cdecl* mem_00925134)(void);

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
    uintptr_t it = lift_field<uintptr_t>(self, 0x28);
    for (;;) {
        uintptr_t end = lift_field<uintptr_t>(self, 0x2C);
        if (it > end) {
            mem_00925134(); // begin > end: iterator invariant violated
        }
        if (it >= end) {
            break;
        }

        // node->vfunc_2(&tmp) returns a const std::string& for this child.
        void* node = *reinterpret_cast<void**>(it);
        void** vtbl = *reinterpret_cast<void***>(node);
        using ChildTextFn = void* (__thiscall*)(void* self, void* buf);
        void* text = reinterpret_cast<ChildTextFn>(vtbl[2])(node, tmp);

        mem_00924FD8(out, text); // out += text

        mem_00924FF4(tmp); // ~basic_string(tmp)

        if (!(it < lift_field<uintptr_t>(self, 0x2C))) {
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
