#pragma once

// Recovered class layout header (include/translated/)
// Class: VMCSModes::EditMode
// RTTI Bases: VMCSModes::DefaultImplementation (+0x0), VMCSMode (+0x0)
// RTTI VTable: 0x0094C99C (144 virtual methods)

#include "lift_compat.h"

// Recovered field layout for VMCSModes::EditMode:
namespace lifted_layout {
struct VMCSModes_EditMode_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x00480A10, 0x004857A0, 0x00485A10, 0x004F2F90, ... (20 total))
    static constexpr ptrdiff_t kOffset_releasable = 0x4; // void* (evidence: 0x00480A10, 0x00482660, 0x00485700, 0x004F4C70, 0x00662080, 0x00662090)
    //   alt +0x4: void* child (evidence: 0x004857A0)
    //   alt +0x4: void* owned (evidence: 0x00485A10)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x00483B10, 0x004F2E20, 0x004F2E70, 0x004F2F90, ... (32 total))
    static constexpr ptrdiff_t kOffset_sourceVtbl = 0x10; // void* (evidence: 0x004857A0)
    //   alt +0x10: void* child (evidence: 0x00485A10)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // void* (evidence: 0x004732F0, 0x00473430, 0x00473570, 0x00483B10)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // void* (evidence: 0x00473570)
    static constexpr ptrdiff_t kOffset_field_0xCC = 0xCC; // void* (evidence: 0x004732F0, 0x00473430, 0x00473570)
    static constexpr ptrdiff_t kOffset_field_0xF8 = 0xF8; // void* (evidence: 0x004732F0, 0x00473430, 0x00473570, 0x00483B10)
    static constexpr ptrdiff_t kOffset_field_0x130 = 0x130; // int32_t (evidence: 0x00662080, 0x00662090)
    static constexpr ptrdiff_t kOffset_subobject = 0x3B0; // void* (evidence: 0x00483B10, 0x00485700)
};
} // namespace lifted_layout
