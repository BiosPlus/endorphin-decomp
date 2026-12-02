#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::Vector4Type
// RTTI Bases: ExprParser::ValuePtrType (+0x0)
// RTTI VTable: 0x0098BAD4 (52 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ExprParser::Vector4Type:
namespace lifted_layout {
struct ExprParser_Vector4Type_Fields {
    static constexpr ptrdiff_t kOffset_Vector4 = 0x0; // float* field_0x00 (arg1: dereferenced to get dst (evidence: 0x004D02B0, 0x0066B860, 0x0066B8E0, 0x00694720)
    //   alt +0x0: float* data (evidence: 0x0066B990)
    //   alt +0x0: uint32_t freeListHead (evidence: 0x00671690)
    static constexpr ptrdiff_t kOffset_floats = 0x4; // void* field_0x04 (destination operand holder; inner object's vtable slot 6 returns float* to 4 (evidence: 0x0066B7F0, 0x0066B8A0, 0x0066B8E0, 0x0066D190, 0x00671690, 0x00694720)
    //   alt +0x4: void* field_0x04 (arg2: inner object pointer whose vtable slot 6 yields src) (evidence: 0x0066B860)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // float (evidence: 0x00694720)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // float (evidence: 0x00694720)
    static constexpr ptrdiff_t kOffset_lock_0x14 = 0x14; // uint8_t (evidence: 0x00671690)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // std::string (evidence: 0x004D02B0)
};
} // namespace lifted_layout
