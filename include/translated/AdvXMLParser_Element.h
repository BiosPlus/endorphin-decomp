#pragma once

// Recovered class layout header (include/translated/)
// Class: AdvXMLParser::Element
// RTTI Bases: AdvXMLParser::NodeContainer (+0x0), AdvXMLParser::XMLNode (+0x0)
// RTTI VTable: 0x0097CCB0 (6 virtual methods)

#include "lift_compat.h"

// Recovered field layout for AdvXMLParser::Element:
namespace lifted_layout {
struct AdvXMLParser_Element_Fields {
    static constexpr ptrdiff_t kOffset_flag = 0x0; // uint8_t field_0x00 (bit 0 = suppress (evidence: 0x00640CD0)
    static constexpr ptrdiff_t kOffset_name = 0x4; // std::string (evidence: 0x006407C0, 0x00640FA0)
    //   alt +0x4: const char* src (evidence: 0x006408F0)
    static constexpr ptrdiff_t kOffset_dst = 0x8; // std::string* (evidence: 0x006408F0)
    static constexpr ptrdiff_t kOffset_decremented = 0xC; // uint32_t field_0x0C (count, (evidence: 0x00640CD0)
    //   alt +0xC: int32_t count (evidence: 0x006408F0)
    static constexpr ptrdiff_t kOffset_byte = 0x10; // uint8_t field_0x10 (one-shot (evidence: 0x00640CD0)
    static constexpr ptrdiff_t kOffset_flag_0x11 = 0x11; // uint8_t (evidence: 0x006408F0)
    static constexpr ptrdiff_t kOffset_childrenBegin = 0x28; // void** (evidence: 0x0063EEF0, 0x00640FA0)
    static constexpr ptrdiff_t kOffset_childrenEnd = 0x2C; // void** (evidence: 0x0063EEF0, 0x00640FA0)
    static constexpr ptrdiff_t kOffset_attrBegin = 0x40; // void** (evidence: 0x00640FA0)
    static constexpr ptrdiff_t kOffset_attrEnd = 0x44; // void** (evidence: 0x00640FA0)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // uint8_t (evidence: 0x0063EEF0)
};
} // namespace lifted_layout
