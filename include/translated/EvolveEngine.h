#pragma once

// Recovered class layout header (include/translated/)
// Class: EvolveEngine
// RTTI Bases: Thread (+0x0), SymbolSource (+0x10)
// RTTI VTable: 0x0094EEC4 (3 virtual methods)

#include "lift_compat.h"

// Recovered field layout for EvolveEngine:
namespace lifted_layout {
struct EvolveEngine_Fields {
    static constexpr ptrdiff_t kOffset_ownerRef = 0x0; // void* (evidence: 0x0050EDF0, 0x0050EEA0)
    //   alt +0x0: uint32_t vtable_0x00 (evidence: 0x00501DC0)
    //   alt +0x0: uint32_t state[624] (evidence: 0x00695390)
    static constexpr ptrdiff_t kOffset_ownedA = 0x4; // void* (evidence: 0x004B62E0, 0x005032D0, 0x0050EDF0, 0x0050EEA0, 0x0067AF30)
    //   alt +0x4: uint32_t begin (evidence: 0x00503FC0)
    static constexpr ptrdiff_t kOffset_ownedB = 0x8; // void* (evidence: 0x0050EDF0, 0x0050EEA0, 0x0050F9A0, 0x0067AF30)
    //   alt +0x8: uint32_t end (evidence: 0x00503FC0)
    static constexpr ptrdiff_t kOffset_vec_begin = 0xC; // void** (evidence: 0x004B62E0, 0x0050F9A0, 0x0067AF30)
    //   alt +0xC: GroupNode* group (evidence: 0x00504230)
    static constexpr ptrdiff_t kOffset_vec_end = 0x10; // void** (evidence: 0x004B62E0, 0x005030C0)
    //   alt +0x10: uint32_t vtable_0x10 (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_values_begin = 0x14; // double* (evidence: 0x00502650, 0x005030C0, 0x005032D0, 0x00504230, 0x0050EEA0)
    //   alt +0x14: void** vec_cap (evidence: 0x004B62E0)
    static constexpr ptrdiff_t kOffset_values_end = 0x18; // double* (evidence: 0x004B62E0, 0x005030C0, 0x005032D0, 0x00504230, 0x0050EEA0)
    static constexpr ptrdiff_t kOffset_range = 0x1C; // OwnedPointerRange (evidence: 0x005032D0, 0x0050EDF0)
    //   alt +0x1C: uint8_t subobj_0x1C (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // void* (evidence: 0x0050EEA0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // void* (evidence: 0x0050EEA0)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint32_t (evidence: 0x0050EEA0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint8_t (evidence: 0x0050EEA0)
    static constexpr ptrdiff_t kOffset_buf_0x34 = 0x34; // void* (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_buf_0x38 = 0x38; // void* (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_buf_0x3C = 0x3C; // void* (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_subobj_0x40 = 0x40; // uint8_t (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_subobj_0x44 = 0x44; // uint8_t (evidence: 0x00501DC0, 0x005030C0, 0x005032D0)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // void* (evidence: 0x005030C0, 0x005032D0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // int32_t (evidence: 0x005032D0)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // uint8_t field_0x158 (sub-object; only its address is (evidence: 0x005013A0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // int32_t ownerField (on object pointed to by (evidence: 0x0050EDF0)
    static constexpr ptrdiff_t kOffset_vec_0x78 = 0x78; // uint8_t (evidence: 0x00501DC0)
    //   alt +0x78: uint32_t field_0x78 (evidence: 0x00502650)
    static constexpr ptrdiff_t kOffset_entry_begin = 0x7C; // void* (evidence: 0x00501DC0, 0x00502650)
    static constexpr ptrdiff_t kOffset_entry_end = 0x80; // void* (evidence: 0x00501DC0, 0x00502650)
    static constexpr ptrdiff_t kOffset_entry_cap = 0x84; // void* (evidence: 0x00501DC0)
    static constexpr ptrdiff_t kOffset_str_0x8C = 0x8C; // uint8_t (evidence: 0x00501DC0, 0x005030C0, 0x005032D0)
    static constexpr ptrdiff_t kOffset_field_0xA8 = 0xA8; // uint8_t (evidence: 0x005030C0)
    static constexpr ptrdiff_t kOffset_accumulator = 0x9C8; // double (evidence: 0x00695390)
    static constexpr ptrdiff_t kOffset_counter = 0x9D0; // uint32_t (evidence: 0x00695390)
    static constexpr ptrdiff_t kOffset_flag = 0x9D4; // uint8_t (evidence: 0x00695390)
};
} // namespace lifted_layout
