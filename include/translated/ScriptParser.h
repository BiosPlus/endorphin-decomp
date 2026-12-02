#pragma once

// Recovered class layout header (include/translated/)
// Class: ScriptParser

#include "lift_compat.h"

// Recovered field layout for ScriptParser:
namespace lifted_layout {
struct ScriptParser_Fields {
    static constexpr ptrdiff_t kOffset_controlFlowVec = 0x0; // uint32_t* (evidence: 0x0069C1C0, 0x0069F040)
    static constexpr ptrdiff_t kOffset_tokenVec = 0x4; // uint32_t* (evidence: 0x0069B9E0, 0x0069C760, 0x0069D540, 0x0069D750, 0x0069F040)
    //   alt +0x4: uint32_t begin (evidence: 0x00698960)
    static constexpr ptrdiff_t kOffset_constVec = 0x8; // uint32_t* (evidence: 0x0069B9E0, 0x0069C760, 0x0069D540, 0x0069D750, 0x0069F040)
    //   alt +0x8: uint32_t end (evidence: 0x00698960)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint8_t* (evidence: 0x0069AAA0, 0x0069D750)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint8_t* (evidence: 0x0069AAA0, 0x0069C760, 0x0069D540)
    static constexpr ptrdiff_t kOffset_symbolTable = 0x14; // void* (evidence: 0x0069ECE0)
    static constexpr ptrdiff_t kOffset_functionVector = 0x1C; // void* (evidence: 0x0069ECE0)
    //   alt +0x1C: uint8_t* field_0x1C (evidence: 0x0069AAA0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint8_t* (evidence: 0x0069AAA0, 0x0069C1C0, 0x0069C760)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // void* (evidence: 0x0069C1C0, 0x0069D750)
    static constexpr ptrdiff_t kOffset_field_0x28_0x1C = 0x28; // uint8_t (evidence: 0x0069AAA0)
    //   alt +0x28: void* field_0x28 (evidence: 0x0069D750)
    //   alt +0x28: uint32_t field_0x28 (evidence: 0x0069C1C0)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // std::string (evidence: 0x0069C1C0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint8_t[0x10] (evidence: 0x0069C760, 0x0069D540)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t (evidence: 0x0069C1C0)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // uint32_t (evidence: 0x0069C1C0)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // uint8_t[16] (evidence: 0x0069C760, 0x0069D750)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // uint8_t[0x10] (evidence: 0x0069C760, 0x0069D540)
    static constexpr ptrdiff_t kOffset_source = 0x80; // const char* (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_serializedOut = 0x84; // void* (evidence: 0x0069D540, 0x0069D750, 0x0069F040)
    static constexpr ptrdiff_t kOffset_contextArg1 = 0x88; // uint32_t (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_contextArg2 = 0x8C; // uint32_t (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_allowEmpty = 0x91; // uint8_t (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_resolveSymbols = 0x92; // uint8_t (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_emitTokenFlag = 0x93; // uint8_t (evidence: 0x0069D540, 0x0069D750, 0x0069F040)
    static constexpr ptrdiff_t kOffset_lineNumber = 0x98; // uint32_t (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_sourceStart = 0x9C; // const char* (evidence: 0x0069ECE0, 0x0069F040)
    static constexpr ptrdiff_t kOffset_tokenStart = 0xA0; // const char* (evidence: 0x0069F040)
    static constexpr ptrdiff_t kOffset_cursor = 0xA4; // char* (evidence: 0x0069ECE0, 0x0069F040)
};
} // namespace lifted_layout
