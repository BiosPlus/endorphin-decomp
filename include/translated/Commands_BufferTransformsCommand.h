#pragma once

// Recovered class layout header (include/translated/)
// Class: Commands::BufferTransformsCommand
// RTTI Bases: Command (+0x0)
// RTTI VTable: 0x0093C600 (5 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Commands::BufferTransformsCommand:
namespace lifted_layout {
struct Commands_BufferTransformsCommand_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void** (evidence: 0x004801F0)
    static constexpr ptrdiff_t kOffset_owner = 0x10; // void* (evidence: 0x00480B00)
    static constexpr ptrdiff_t kOffset_releaseObj = 0x14; // void* (evidence: 0x00480B00)
    static constexpr ptrdiff_t kOffset_ext_00678DE0 = 0x18; // uint8_t sub[0x18] (sub-object passed as `this` to (evidence: 0x00485D80)
    //   alt +0x18: void* embeddedObj (evidence: 0x00480B00)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // void* ptr30 (sub-object (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint32_t field_0x34 (sub-object (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint32_t field_0x38 (sub-object (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // uint8_t (evidence: 0x004816F0)
    static constexpr ptrdiff_t kOffset_ptr44 = 0x44; // void* (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // uint32_t (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // uint8_t (evidence: 0x004816E0)
    static constexpr ptrdiff_t kOffset_ptr54 = 0x54; // void* (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint32_t (evidence: 0x00485D80)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // uint32_t (evidence: 0x00485D80)
};
} // namespace lifted_layout
