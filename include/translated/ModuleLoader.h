#pragma once

// Recovered class layout header (include/translated/)
// Class: ModuleLoader

#include "lift_compat.h"

// Recovered field layout for ModuleLoader:
namespace lifted_layout {
struct ModuleLoader_Fields {
    static constexpr ptrdiff_t kOffset_module = 0x4; // HMODULE (evidence: 0x0041FD20)
    static constexpr ptrdiff_t kOffset_loaded = 0x8; // uint8_t (evidence: 0x0041FD20)
    static constexpr ptrdiff_t kOffset_module_name = 0xC; // CString (evidence: 0x0041FD20)
};
} // namespace lifted_layout
