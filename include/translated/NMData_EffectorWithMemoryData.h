#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::EffectorWithMemoryData
// RTTI Bases: NMData::EffectorData (+0x0), NMData::EffectorBaseData (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009721BC (23 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::EffectorWithMemoryData:
namespace lifted_layout {
struct NMData_EffectorWithMemoryData_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00607E70)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // uint32_t (evidence: 0x00697730, 0x006977E0)
    //   alt +0x4: std::string field_0x04 (evidence: 0x0060BC20, 0x0060C2C0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // uint32_t (evidence: 0x00697730, 0x006977E0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x006977E0)
    static constexpr ptrdiff_t kOffset_selfPtr = 0x10; // uint32_t (evidence: 0x00697730, 0x006977E0)
    static constexpr ptrdiff_t kOffset_cursorStart = 0x14; // uint32_t (evidence: 0x00697730, 0x006977E0)
    static constexpr ptrdiff_t kOffset_sum = 0x18; // float (evidence: 0x00697730)
    static constexpr ptrdiff_t kOffset_m_integralGradient = 0x5C; // float (evidence: 0x0060BF00, 0x0060C910, 0x0060CE80, 0x0060D3E0)
    static constexpr ptrdiff_t kOffset_m_memorySpan = 0x60; // uint32_t (evidence: 0x0060BF00, 0x0060C910, 0x0060CE80, 0x0060D3E0)
    //   alt +0x60: float field_0x60 (evidence: 0x00607E70)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // uint8_t (evidence: 0x00607E70)
};
} // namespace lifted_layout
