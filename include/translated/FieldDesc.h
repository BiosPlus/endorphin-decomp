#pragma once

// Recovered class layout header (include/translated/)
// Class: FieldDesc

#include "lift_compat.h"

// Recovered field layout for FieldDesc:
namespace lifted_layout {
struct FieldDesc_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint8_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_flags = 0x4; // uint32_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_ptrDepth = 0x28; // uint8_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_elementCount = 0x2C; // uint32_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_offset = 0x30; // uint32_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_byteSize = 0x34; // uint32_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_pointeeByteSize = 0x38; // uint32_t (evidence: 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_lengthFieldIndex = 0x4C; // uint32_t (evidence: 0x0080CCE0)
};
} // namespace lifted_layout
