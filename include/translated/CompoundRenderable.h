#pragma once

// Recovered class layout header (include/translated/)
// Class: CompoundRenderable
// RTTI Bases: Renderable (+0x0), DirtyOrCleanBase (+0x4)
// RTTI VTable: 0x00954F24 (25 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CompoundRenderable:
namespace lifted_layout {
struct CompoundRenderable_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // float (evidence: 0x0052EF50)
    static constexpr ptrdiff_t kOffset_child = 0x4; // void* (evidence: 0x005DA150)
    //   alt +0x4: uint8_t flag (evidence: 0x00537D80)
    //   alt +0x4: float field_0x04 (evidence: 0x0052EF50)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // float (evidence: 0x0052EF50)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint8_t (evidence: 0x00537DE0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x0052EF20, 0x00535610, 0x00537E00, 0x00545B80, ... (10 total))
    static constexpr ptrdiff_t kOffset_ownedObject = 0x14; // void* (evidence: 0x00535610, 0x00537AA0, 0x00537AB0, 0x00537B80, ... (21 total))
    //   alt +0x14: void* childPtr (evidence: 0x00537D80)
    static constexpr ptrdiff_t kOffset_here = 0x18; // uint32_t* field_0x18 (address only: this+0x18 is passed on, not dereferenced (evidence: 0x00532DB0, 0x00532E00, 0x00532E20, 0x00532E40, ... (20 total))
    //   alt +0x18: void* embeddedObj (address only; its vptr is read at +0x18) (evidence: 0x00537D80)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // void* (evidence: 0x005DA150)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // std::uint32_t (evidence: 0x005DA150)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint32_t (evidence: 0x005DA150)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // float (evidence: 0x005DA150)
};
} // namespace lifted_layout
