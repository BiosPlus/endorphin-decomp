#pragma once

// Recovered class layout header (include/translated/)
// Class: TempFileDeleter

#include "lift_compat.h"

// Recovered field layout for TempFileDeleter:
namespace lifted_layout {
struct TempFileDeleter_Fields {
    static constexpr ptrdiff_t kOffset_inner_0x00 = 0x0; // FILE* file (evidence: 0x00788E50)
    //   alt +0x0: void* field_0x00 (FILE* stream passed to fwrite) (evidence: 0x00788E50)
    //   alt +0x0: void* vtable (evidence: 0x00788E50)
    //   alt +0x0: void* buffer (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_inner_0x04 = 0x4; // uint8_t openFlag (evidence: 0x00788E50)
    //   alt +0x4: uint8_t field_0x04 (enable flag on inner object) (evidence: 0x00788E50)
    //   alt +0x4: void* field_0x04 (pointer to holder object) (evidence: 0x00788E50)
    //   alt +0x4: void* field_0x04 (pointer to inner object) (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // DWORD (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // BYTE (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_field_0x11 = 0x11; // BYTE (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // DWORD (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_shouldDelete = 0x4C; // uint8_t (evidence: 0x007B20F0)
};
} // namespace lifted_layout
