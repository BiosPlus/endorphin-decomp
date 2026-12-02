#pragma once

// Recovered class layout header (include/translated/)
// Class: LogFile

#include "lift_compat.h"

// Recovered field layout for LogFile:
namespace lifted_layout {
struct LogFile_Fields {
    static constexpr ptrdiff_t kOffset_enabled = 0x0; // uint8_t (evidence: 0x00679A60, 0x00679B80)
    static constexpr ptrdiff_t kOffset_truncate_next = 0x1; // uint8_t (evidence: 0x00679A60, 0x00679B80)
    static constexpr ptrdiff_t kOffset_filename_str = 0x4; // uint8_t (evidence: 0x00679A60)
    //   alt +0x4: std::string field_0x04 (evidence: 0x00679B80)
};
} // namespace lifted_layout
