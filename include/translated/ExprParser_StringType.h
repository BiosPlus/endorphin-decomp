#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::StringType
// RTTI Bases: ExprParser::ValuePtrType (+0x0)
// RTTI VTable: 0x0098B8F4 (52 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ExprParser::StringType:
namespace lifted_layout {
struct ExprParser_StringType_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x0066B2E0, 0x0066B4A0)
    //   alt +0x0: void* freeListHead (evidence: 0x006714E0)
    //   alt +0x0: std::string* field_0x00 (evidence: 0x0066B240, 0x006718A0, 0x006718C0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint8_t (evidence: 0x006714E0)
    static constexpr ptrdiff_t kOffset_lock = 0x14; // CriticalSectionLock (evidence: 0x006714E0)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // void* (evidence: 0x0066B320)
};
} // namespace lifted_layout
