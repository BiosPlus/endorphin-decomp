#pragma once

// Recovered class layout header (include/translated/)
// Class: Commands::MirrorCommand
// RTTI Bases: Command (+0x0)
// RTTI VTable: 0x0095F564 (5 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Commands::MirrorCommand:
namespace lifted_layout {
struct Commands_MirrorCommand_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void** (evidence: 0x005AC640)
    //   alt +0x0: void* vtbl (evidence: 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x005AC560, 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_target = 0x14; // void* (evidence: 0x005AC560, 0x005AC5C0, 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x005AC560, 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x28_16 = 0x28; // float (evidence: 0x005AC5C0, 0x005AC9C0)
    static constexpr ptrdiff_t kOffset_field_0x68_16 = 0x68; // float (evidence: 0x005AC9C0)
    //   alt +0x68: uint8_t field_0x68[64] (evidence: 0x005AC5C0)
};
} // namespace lifted_layout
