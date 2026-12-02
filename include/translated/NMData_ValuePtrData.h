#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::ValuePtrData
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0), HasBufferedValuePtr (+0x4), LoadableFromXML (+0x8), LoadableFromXMLBase (+0x8)
// RTTI VTable: 0x0093FD44 (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::ValuePtrData:
namespace lifted_layout {
struct NMData_ValuePtrData_Fields {
    static constexpr ptrdiff_t kOffset_vtable_0 = 0x0; // uint32_t (evidence: 0x0046CE90, 0x00488E30, 0x004A2930, 0x004B21D0, ... (19 total))
    static constexpr ptrdiff_t kOffset_only = 0x4; // uint8_t field_0x04 (embedded sub-object; address (evidence: 0x00682A00, 0x006863A0)
    //   alt +0x4: uint32_t vtable_4 (evidence: 0x00683620)
    static constexpr ptrdiff_t kOffset_vtable_8 = 0x8; // uint32_t (evidence: 0x00683620)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // uint8_t (evidence: 0x00683620)
    static constexpr ptrdiff_t kOffset_call = 0x18; // uint32_t field_0x18 (flag; nonzero enables 0x00682460 (evidence: 0x00682A00)
    static constexpr ptrdiff_t kOffset_dispatched = 0x20; // void* field_0x20 (object pointer; vtable slot 12 (evidence: 0x00682A00, 0x006863A0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // void* field_0x24 (address only, passed to (evidence: 0x00682A00, 0x00682DC0, 0x006863A0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // void* (evidence: 0x00682CE0, 0x00683620)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint8_t (evidence: 0x00683620)
    static constexpr ptrdiff_t kOffset_only_0x40 = 0x40; // uint8_t field_0x40 (embedded sub-object; address (evidence: 0x00682A00, 0x006863A0)
    static constexpr ptrdiff_t kOffset_taken = 0x48; // uint8_t field_0x48 (embedded std::string; c_str() (evidence: 0x00682A00, 0x00682C70, 0x00683620, 0x006863A0)
    //   alt +0x48: uint8_t field_0x48 (embedded sub-object; address only, passed to virtual call) (evidence: 0x00682C20)
    static constexpr ptrdiff_t kOffset_dispatched_0x4C = 0x4C; // void* field_0x4c (object pointer; vtable (evidence: 0x00682C20, 0x00682C70, 0x00683620)
    static constexpr ptrdiff_t kOffset_only_0x50 = 0x50; // uint8_t field_0x50 (embedded sub-object; address (evidence: 0x00682CE0, 0x00683620)
    static constexpr ptrdiff_t kOffset_assignment = 0x5C; // uint32_t field_0x5c (flag; nonzero enables name (evidence: 0x00682A00)
    static constexpr ptrdiff_t kOffset_taken_0x64 = 0x64; // uint8_t field_0x64 (embedded std::string; c_str() (evidence: 0x00682A00, 0x00682CE0, 0x006863A0)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // uint8_t (evidence: 0x00683620)
    static constexpr ptrdiff_t kOffset_assignment_0x78 = 0x78; // uint32_t field_0x78 (flag; nonzero enables name (evidence: 0x00682A00)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // void* field_0x84 (object pointer; used as target when mem_00B5A0B8 != (evidence: 0x00682A00)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // uint32_t (evidence: 0x00682DC0, 0x00683620)
    static constexpr ptrdiff_t kOffset_field_0x8c = 0x8C; // uint32_t (evidence: 0x00683620)
};
} // namespace lifted_layout
