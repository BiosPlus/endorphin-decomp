#pragma once

// Recovered class layout header (include/translated/)
// Class: FileState

#include "lift_compat.h"

// Recovered field layout for FileState:
namespace lifted_layout {
struct FileState_Fields {
    static constexpr ptrdiff_t kOffset_file = 0x0; // FILE* (evidence: 0x0079EFE0)
    static constexpr ptrdiff_t kOffset_filename = 0x4; // char* (evidence: 0x0079EFE0)
    static constexpr ptrdiff_t kOffset_buffer = 0x10; // char* (evidence: 0x0079EFE0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint8_t (evidence: 0x0079EFE0)
};
} // namespace lifted_layout
