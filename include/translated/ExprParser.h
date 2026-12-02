#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser

#include "lift_compat.h"

// Recovered field layout for ExprParser:
namespace lifted_layout {
struct ExprParser_Fields {
    static constexpr ptrdiff_t kOffset_bytes = 0x0; // std::string <name_string> (embedded basic_string, 0x1C (evidence: 0x00475AE0, 0x004B6CC0, 0x0067FBC0)
    //   alt +0x0: void* expr (evidence: 0x00680020)
    static constexpr ptrdiff_t kOffset_opStack = 0x4; // void* (evidence: 0x004CB2D0, 0x0067FBC0, 0x0067FD90, 0x00680020)
    //   alt +0x4: uint32_t begin (evidence: 0x0067F9D0)
    static constexpr ptrdiff_t kOffset_valStack = 0x8; // void* (evidence: 0x0067FBC0, 0x0067FD90, 0x00680020)
    //   alt +0x8: uint32_t end (evidence: 0x0067F9D0)
    static constexpr ptrdiff_t kOffset_locals = 0xC; // void* (evidence: 0x00680020)
    static constexpr ptrdiff_t kOffset_pc = 0x10; // int32_t (evidence: 0x00680020)
    static constexpr ptrdiff_t kOffset_topOpKind = 0x14; // uint32_t (evidence: 0x0067FD90, 0x00680020)
    static constexpr ptrdiff_t kOffset_currentOpPrecedence = 0x18; // uint32_t (evidence: 0x00680020)
    //   alt +0x18: uint32_t lookaheadKind (evidence: 0x0067FD90)
    static constexpr ptrdiff_t kOffset_currentTokenType = 0x1C; // uint32_t (evidence: 0x00680020, 0x00680800)
    //   alt +0x1C: uint32_t lookaheadToken (evidence: 0x0067FD90)
    //   alt +0x1C: float field_0x1C (evidence: 0x004B6CC0)
    static constexpr ptrdiff_t kOffset_topOp = 0x20; // void* (evidence: 0x0067FD90, 0x00680020)
    //   alt +0x20: float field_0x20 (evidence: 0x004B6CC0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x004B6CC0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float (evidence: 0x004B6CC0, 0x00680800)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // float (evidence: 0x004B6CC0, 0x00680800)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // float (evidence: 0x004B6CC0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint8_t (evidence: 0x00680800)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // uint8_t (evidence: 0x00680800)
};
} // namespace lifted_layout
