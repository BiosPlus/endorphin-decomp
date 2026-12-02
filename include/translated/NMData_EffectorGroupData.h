#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::EffectorGroupData
// RTTI Bases: NMData::EffectorBaseData (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009723F4 (23 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::EffectorGroupData:
namespace lifted_layout {
struct NMData_EffectorGroupData_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0060D470, 0x0060DA60)
    //   alt +0x0: void* vptr (evidence: 0x0060B910)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // std::string (evidence: 0x0060B910, 0x0060D280, 0x0060D500, 0x0060D5F0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // std::string (evidence: 0x0060B910)
    static constexpr ptrdiff_t kOffset_field_0x3c = 0x3C; // DWORD (evidence: 0x0060B910)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // void* (evidence: 0x0060B910, 0x0060D780)
    static constexpr ptrdiff_t kOffset_field_0x44_0x1c = 0x44; // uint8_t (evidence: 0x0060D470, 0x0060DB20)
    //   alt +0x44: uint8_t[12] field_0x44 (evidence: 0x0060D5F0)
    //   alt +0x44: undefined field_0x44 (evidence: 0x0060D3A0)
    //   alt +0x44: uint32_t field_0x44 (evidence: 0x0060DA60)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // void* (evidence: 0x0060D280, 0x0060D780, 0x0060DA60)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // void* (evidence: 0x0060D280, 0x0060D780, 0x0060DA60)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // uint32_t (evidence: 0x0060DA60)
};
} // namespace lifted_layout
