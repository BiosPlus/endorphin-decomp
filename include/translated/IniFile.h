#pragma once

// Recovered class layout header (include/translated/)
// Class: IniFile

#include "lift_compat.h"

// Recovered field layout for IniFile:
namespace lifted_layout {
struct IniFile_Fields {
    static constexpr ptrdiff_t kOffset_targetPath = 0x0; // uint8_t[76] (evidence: 0x007851B0)
    static constexpr ptrdiff_t kOffset_tempPath = 0x4C; // uint8_t[76] (evidence: 0x00784A00, 0x007851B0)
    static constexpr ptrdiff_t kOffset_valueBuffer = 0x98; // char[4096] (evidence: 0x00784AA0)
    static constexpr ptrdiff_t kOffset_sections = 0x1098; // void* (evidence: 0x00784A00)
    //   alt +0x1098: uint32_t cachedTable (evidence: 0x00784AA0)
    static constexpr ptrdiff_t kOffset_dirty = 0x109C; // uint8_t (evidence: 0x00784A00)
};
} // namespace lifted_layout
