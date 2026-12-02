#pragma once

// Recovered class layout header (include/translated/)
// Class: ValuePtrArrayObject
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0), LoadableFromXML (+0x4), LoadableFromXMLBase (+0x4)
// RTTI VTable: 0x00944E74 (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ValuePtrArrayObject:
namespace lifted_layout {
struct ValuePtrArrayObject_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // DWORD (evidence: 0x004C2290)
    //   alt +0x0: uint32_t vtable_0x00 (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_vtable_0x04 = 0x4; // uint32_t (evidence: 0x004C2290, 0x00682EE0)
    //   alt +0x4: void* field_0x04 (evidence: 0x00490AA0)
    static constexpr ptrdiff_t kOffset_m_begin = 0x8; // uint8_t* (evidence: 0x00490AA0, 0x00692A80, 0x00692DD0)
    //   alt +0x8: uint32_t vtable_0x08 (evidence: 0x00682EE0)
    //   alt +0x8: BYTE entry_buf (evidence: 0x004C2290)
    static constexpr ptrdiff_t kOffset_m_end = 0xC; // uint8_t* (evidence: 0x00490AA0, 0x00682EE0, 0x00692A80, 0x00692DD0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint8_t (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // uint32_t (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // std::string (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x6C = 0x6C; // std::string (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // uint32_t (evidence: 0x00682EE0)
    static constexpr ptrdiff_t kOffset_field_0x8C = 0x8C; // uint32_t (evidence: 0x00682EE0)
};
} // namespace lifted_layout
