#pragma once

// Recovered class layout header (include/translated/)
// Class: Element
// RTTI Bases: AdvXMLParser::NodeContainer (+0x0), AdvXMLParser::XMLNode (+0x0)
// RTTI VTable: 0x0097CCB0 (6 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Element:
namespace lifted_layout {
struct Element_Fields {
    static constexpr ptrdiff_t kOffset_dispatch = 0x0; // void* field_0x00 (vtable pointer, used for destructor (evidence: 0x00404EA0, 0x00427900, 0x004DE370, 0x005064D0, ... (12 total))
    //   alt +0x0: std::string name (basic_string destroyed each iteration) (evidence: 0x00672C20)
    //   alt +0x0: std::string str0 (evidence: 0x00556740)
    //   alt +0x0: uint8_t* obj (evidence: 0x00688670)
    static constexpr ptrdiff_t kOffset_name = 0x4; // std::string (evidence: 0x00404EA0, 0x00427900, 0x0047B370, 0x0047B6A0, ... (15 total))
    //   alt +0x4: uint8_t[28] field_0x04 (std::string sub-object, assigned via ext_MSVCP80_string_assign) (evidence: 0x00503BC0, 0x00508BC0, 0x0050C4D0)
    //   alt +0x4: std::string field_0x04 (primary sort key) (evidence: 0x00609790)
    static constexpr ptrdiff_t kOffset_field_0x05 = 0x5; // uint8_t (evidence: 0x00427900)
    static constexpr ptrdiff_t kOffset_field_0x06 = 0x6; // uint8_t (evidence: 0x00427900)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // std::string (evidence: 0x00427900, 0x00555550, 0x006812A0, 0x006878E0)
    static constexpr ptrdiff_t kOffset_buffer = 0xC; // void* (evidence: 0x00491730, 0x006812A0)
    //   alt +0xC: float field_0x0c (evidence: 0x00555550)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // std::string (evidence: 0x00491730, 0x00555550, 0x00679EB0, 0x0067A670)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x00491730, 0x00555550)
    static constexpr ptrdiff_t kOffset_sub_0x18 = 0x18; // char (evidence: 0x00491730)
    //   alt +0x18: uint32_t field_0x18 (evidence: 0x00555550)
    static constexpr ptrdiff_t kOffset_str1 = 0x1C; // std::string (evidence: 0x004C72D0, 0x004CF910, 0x00503B20, 0x00555550, ... (11 total))
    static constexpr ptrdiff_t kOffset_field_0x1d = 0x1D; // uint8_t (evidence: 0x00555550)
    static constexpr ptrdiff_t kOffset_field_0x1e = 0x1E; // uint8_t (evidence: 0x00555550)
    static constexpr ptrdiff_t kOffset_key = 0x20; // std::string field_0x20 (secondary sort (evidence: 0x00404EA0, 0x00503BC0, 0x00508BC0, 0x00509C50, ... (11 total))
    static constexpr ptrdiff_t kOffset_call = 0x24; // uint32_t subobject (address passed to the virtual (evidence: 0x00672C20)
    //   alt +0x24: uint8_t[] vec (evidence: 0x0061F510)
    static constexpr ptrdiff_t kOffset_null = 0x28; // uint32_t owner (receiver of virtual call; skipped when (evidence: 0x00672C20)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint32_t (evidence: 0x006FA830)
    static constexpr ptrdiff_t kOffset_str2 = 0x38; // std::string (evidence: 0x00556740, 0x00575230, 0x00621090)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // std::string (evidence: 0x00404EA0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // double (evidence: 0x00621090)
    static constexpr ptrdiff_t kOffset_str3 = 0x54; // std::string (evidence: 0x00556740)
    static constexpr ptrdiff_t kOffset_children_begin = 0x80; // uint32_t (evidence: 0x00495F90)
    static constexpr ptrdiff_t kOffset_children_end = 0x84; // uint32_t (evidence: 0x00495F90)
    static constexpr ptrdiff_t kOffset_resolved_ptr = 0xB8; // uint32_t (evidence: 0x0051E6B0)
    //   alt +0xB8: void* field_0xb8 (evidence: 0x0051E360)
    static constexpr ptrdiff_t kOffset_base_key = 0xBC; // uint32_t (evidence: 0x0051E6B0)
    static constexpr ptrdiff_t kOffset_field_0x22c = 0x22C; // DWORD (evidence: 0x004D9C60)
    static constexpr ptrdiff_t kOffset_field_0x234 = 0x234; // void* (evidence: 0x004CC610)
};
} // namespace lifted_layout
