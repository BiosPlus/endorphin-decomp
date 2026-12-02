// Translated C++20 unit: src/translated/AdvXMLParser/Text.cpp
#include "lift_compat.h"

// [0x0063E180] AdvXMLParser::Text::vfunc_3 (23 bytes)
namespace lift_0063E180 {
extern uint32_t ext_004701E0(void* self, uint32_t arg); // AnimatableTransform::vfunc_13_off_C

// @name AdvXMLParser::Text::vfunc_3
// @class AdvXMLParser::Text
// @summary Returns true when the argument equals 3; otherwise forwards the call (same args) to AnimatableTransform::vfunc_13_off_C.
// @field none (this function does not read or write any member of self)
uint32_t fn_0063E180(void* self, uint32_t arg) {
    if (arg == 3) {
        return 1;
    }
    // Original code stores eax (== arg) back to the argument slot before the tail jump,
    // which is a no-op, so the forwarded arguments are unchanged.
    return ext_004701E0(self, arg);
}
} // namespace lift_0063E180

// [0x00641DF0] AdvXMLParser::Text::vfunc_5 (147 bytes)
namespace lift_00641DF0 {
// Known callee 0x00641F10: collapseWhitespace (Collapses contiguous runs of delimiter characters in a string into a single space.)
extern void ext_00641F10(void* str); // collapseWhitespace
extern void ext_00641C50(void* a, void* b); // XmlWriter::writeEscapedText
// MSVCP80 std::string imports (IAT slots): ctor, operator=, dtor
extern void* mem_00924FE8;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name AdvXMLParser::Text::vfunc_5
// @class AdvXMLParser::Text
// @summary Copies this->field_0x24 into a temp string (whitespace-collapsed) unless the arg's flag bit 1 is set, then calls ext_00641C50(arg, source) with the flag-selected string.
// @field AdvXMLParser::Text +0x24 std::string field_0x24
void fn_00641DF0(void* self, void* arg) {
    using StrCtorFn   = void* (*)(void*);
    using StrAssignFn = void* (*)(void*, const void*);
    using StrDtorFn   = void* (*)(void*);

    auto* s = static_cast<uint8_t*>(self);

    // Local std::string temp (MSVC basic_string is 0x1C bytes on this target).
    alignas(8) uint8_t temp[0x1c];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE8))(temp);

    if ((*reinterpret_cast<uint32_t*>(arg) & 2u) == 0) {
        (*reinterpret_cast<StrAssignFn*>(&mem_00924FDC))(temp, s + 0x24);
        ext_00641F10(temp);
    }

    void* src = ((*reinterpret_cast<uint32_t*>(arg) & 2u) != 0)
                    ? static_cast<void*>(s + 0x24)
                    : static_cast<void*>(temp);
    ext_00641C50(arg, src);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(temp);
}
} // namespace lift_00641DF0
