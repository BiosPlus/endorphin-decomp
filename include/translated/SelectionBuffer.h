#pragma once

// Recovered class layout header (include/translated/)
// Class: SelectionBuffer
// RTTI Bases: SelectionEventSource (+0x0), SelectionBufferData (+0x4)
// RTTI VTable: 0x009413F4 (29 virtual methods)

#include "lift_compat.h"

// Recovered field layout for SelectionBuffer:
namespace lifted_layout {
struct SelectionBuffer_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x004E7370, 0x004E8710, 0x004E8790, 0x004E87F0, ... (11 total))
    //   alt +0x0: void** vtable (evidence: 0x004E89E0)
    static constexpr ptrdiff_t kOffset_selectionVec = 0x4; // uint32_t[3] (evidence: 0x004E89E0, 0x004E91E0)
    //   alt +0x4: void* first (evidence: 0x004E9040, 0x004E9110)
    //   alt +0x4: uint32_t begin (evidence: 0x004E8380, 0x004E8AB0)
    static constexpr ptrdiff_t kOffset_last = 0x8; // void* (evidence: 0x004E9040, 0x004E9110)
    //   alt +0x8: uint32_t end (evidence: 0x004E8380, 0x004E8AB0)
    //   alt +0x8: uint8_t* field_0x08 (evidence: 0x004E89E0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x004E91E0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint8_t (evidence: 0x004E91E0)
    static constexpr ptrdiff_t kOffset_parent = 0x94; // uint32_t (evidence: 0x004E8380)
    static constexpr ptrdiff_t kOffset_field_0xd8 = 0xD8; // uint8_t (evidence: 0x004E8790)
    static constexpr ptrdiff_t kOffset_dirtyFlag = 0xE8; // uint8_t (evidence: 0x004E8790)
};
} // namespace lifted_layout
