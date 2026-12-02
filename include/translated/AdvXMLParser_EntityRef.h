#pragma once

// Recovered class layout header (include/translated/)
// Class: AdvXMLParser::EntityRef
// RTTI Bases: AdvXMLParser::Reference (+0x0), AdvXMLParser::XMLNode (+0x0)
// RTTI VTable: 0x0097CCE8 (6 virtual methods)

#include "lift_compat.h"

// Recovered field layout for AdvXMLParser::EntityRef:
namespace lifted_layout {
struct AdvXMLParser_EntityRef_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // DWORD (evidence: 0x0063E240)
    //   alt +0x0: void* vftable (evidence: 0x0063E980)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // std::string (evidence: 0x0063E980, 0x00640A10)
    static constexpr ptrdiff_t kOffset_entityFlag = 0x24; // uint8_t (evidence: 0x0063FF60, 0x006400A0)
};
} // namespace lifted_layout
