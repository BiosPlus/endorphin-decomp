#pragma once

// Recovered class layout header (include/translated/)
// Class: PackedFile

#include "lift_compat.h"

// Recovered field layout for PackedFile:
namespace lifted_layout {
struct PackedFile_Fields {
    static constexpr ptrdiff_t kOffset_stream = 0x0; // void* (evidence: 0x0079EC50)
    static constexpr ptrdiff_t kOffset_path = 0x4; // char* (evidence: 0x0079EC50)
    static constexpr ptrdiff_t kOffset_openFlags = 0x8; // uint32_t (evidence: 0x0079EC50)
    static constexpr ptrdiff_t kOffset_buffer = 0x10; // void* (evidence: 0x0079EC50)
    static constexpr ptrdiff_t kOffset_bufferSize = 0x14; // uint32_t (evidence: 0x0079EC50)
};
} // namespace lifted_layout
