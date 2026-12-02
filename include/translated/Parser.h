#pragma once

// Recovered class layout header (include/translated/)
// Class: Parser
// RTTI VTable: 0x0099F140 (1 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Parser:
namespace lifted_layout {
struct Parser_Fields {
    static constexpr ptrdiff_t kOffset_tokenStream = 0x4; // void* (evidence: 0x0069DA50)
    static constexpr ptrdiff_t kOffset_push_back = 0x8; // void* m_pairVector (passed as Vector8* to (evidence: 0x0069C330)
    static constexpr ptrdiff_t kOffset_symbolTable = 0xC; // void* (evidence: 0x0069DA50)
    static constexpr ptrdiff_t kOffset_lineNumbers = 0x10; // void* (evidence: 0x0069DA50)
    static constexpr ptrdiff_t kOffset_declarations = 0x14; // void* (evidence: 0x0069DA50)
    static constexpr ptrdiff_t kOffset_field_0x93 = 0x93; // uint8_t (evidence: 0x0069DA50)
};
} // namespace lifted_layout
