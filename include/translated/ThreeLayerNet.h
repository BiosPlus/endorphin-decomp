#pragma once

// Recovered class layout header (include/translated/)
// Class: ThreeLayerNet
// RTTI Bases: NMData::NetworkConnectorData (+0x0), Interpreter (+0x0), PropertySource (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x0094F74C (30 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ThreeLayerNet:
namespace lifted_layout {
struct ThreeLayerNet_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00523160)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // std::uint8_t* (evidence: 0x00523290, 0x00523630)
    //   alt +0x4: void* m_begin (evidence: 0x00505DC0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // std::uint8_t* (evidence: 0x00523290, 0x00523630)
    //   alt +0x8: void* m_end (evidence: 0x00505DC0)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // std::uint8_t* (evidence: 0x00523290)
    //   alt +0xC: void* m_capacity (evidence: 0x00505DC0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // void* (evidence: 0x005228A0, 0x00522AE0, 0x00523760, 0x005242F0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // void* (evidence: 0x00522AE0, 0x00523760)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // void* (evidence: 0x00522AE0, 0x00523760)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // uint32_t* (evidence: 0x00522AE0, 0x005242F0)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint32_t* (evidence: 0x00522AE0, 0x005242F0)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // uint32_t* (evidence: 0x00522AE0, 0x005242F0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint32_t* (evidence: 0x00522AE0, 0x005242F0)
    static constexpr ptrdiff_t kOffset_num_inputs = 0xC0; // int32_t (evidence: 0x005228A0, 0x00522AE0, 0x00523760, 0x005242F0)
    static constexpr ptrdiff_t kOffset_num_hidden = 0xC4; // int32_t (evidence: 0x005221D0, 0x005228A0, 0x00522AE0, 0x00523580, 0x00523760, 0x005242F0)
    static constexpr ptrdiff_t kOffset_num_outputs = 0xC8; // int32_t (evidence: 0x005228A0, 0x00522AE0, 0x00523760, 0x005242F0)
    static constexpr ptrdiff_t kOffset_hidden_outputs = 0xCC; // void* (evidence: 0x005228A0, 0x00523580)
    static constexpr ptrdiff_t kOffset_field_0xD0 = 0xD0; // uint32_t (evidence: 0x00523160)
    static constexpr ptrdiff_t kOffset_field_0xD4 = 0xD4; // uint32_t (evidence: 0x00523160)
    static constexpr ptrdiff_t kOffset_field_0xD8 = 0xD8; // uint32_t (evidence: 0x00523160)
    static constexpr ptrdiff_t kOffset_field_0xDC = 0xDC; // uint8_t (evidence: 0x00523760)
    static constexpr ptrdiff_t kOffset_field_0xE0 = 0xE0; // uint8_t* (evidence: 0x005242F0)
    static constexpr ptrdiff_t kOffset_field_0xE4 = 0xE4; // uint8_t* (evidence: 0x005242F0)
};
} // namespace lifted_layout
