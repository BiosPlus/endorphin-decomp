// Translated C++20 unit: src/translated/AdvXMLParser/EntityRef.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "AdvXMLParser_EntityRef.h"

// [0x00640A10] AdvXMLParser::EntityRef::vfunc_5 (60 bytes)
namespace lift_00640A10 {
// @name AdvXMLParser::EntityRef::vfunc_5
// @class AdvXMLParser::EntityRef
// @summary Appends '&' + this->field_0x04 + ';' to the string at arg+0x08 and clears the byte flag at arg+0x11 before each append (builds an XML entity reference "&<text>;").
// @field AdvXMLParser::EntityRef +0x04 std::string field_0x04
void __thiscall fn_00640A10(void* self, void* arg) {
    using AppendCharFn = void* (__thiscall*)(void* self, char ch);
    using AppendStrFn = void* (__thiscall*)(void* self, const void* str);
    auto append_char = reinterpret_cast<AppendCharFn>(static_cast<uintptr_t>(mem_00924EC0));
    auto append_str = reinterpret_cast<AppendStrFn>(static_cast<uintptr_t>(mem_00924FD8));

    uint8_t* a = static_cast<uint8_t*>(arg);

    // Append '&' to *(arg+0x08).
    void* out = lift_field<void*>(a, 0x08);
    lift_field<uint8_t>(a, 0x11) = 0;
    append_char(out, '&');

    // Append this->field_0x04 to *(arg+0x08).
    out = lift_field<void*>(a, 0x08);
    lift_field<uint8_t>(a, 0x11) = 0;
    append_str(out, static_cast<uint8_t*>(self) + 0x04);

    // Append ';' to *(arg+0x08).
    out = lift_field<void*>(a, 0x08);
    lift_field<uint8_t>(a, 0x11) = 0;
    append_char(out, ';');
}
} // namespace lift_00640A10

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00640A10(void* p0, void* p1) { lift_00640A10::fn_00640A10(p0, p1); }
