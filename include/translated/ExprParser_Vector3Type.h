#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::Vector3Type
// RTTI Bases: ExprParser::ValuePtrTypeWithSubSymbols (+0x0), ExprParser::ValuePtrType (+0x0), SymbolSource (+0x4)
// RTTI VTable: 0x0098B9FC (52 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ExprParser::Vector3Type:
namespace lifted_layout {
struct ExprParser_Vector3Type_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x004B70B0, 0x0066B530, 0x0066B5A0, 0x0066B5F0, 0x0066D0C0, 0x006719C0)
    //   alt +0x0: float* data (evidence: 0x0066B560, 0x0066B6E0, 0x006719C0)
    //   alt +0x0: void* vtable (unverified; no direct field access in this function) (evidence: 0x0066B5D0, 0x006719C0)
    //   alt +0x0: float* data (first dword of the destination object is a float* buffer; conflicts with base vtable slot at +0x0) (evidence: 0x00671A00)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x004B70B0, 0x0066B620, 0x0066B680, 0x0066B6B0, ... (8 total))
    //   alt +0x4: float field_0x04 (evidence: 0x0067C640)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // float (evidence: 0x006719C0, 0x006719E0, 0x0067C640)
    static constexpr ptrdiff_t kOffset_lock = 0x14; // CriticalSectionLock (evidence: 0x006715C0)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // std::string (evidence: 0x004B70B0)
};
} // namespace lifted_layout
