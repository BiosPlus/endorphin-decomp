#pragma once

// Recovered class layout header (include/translated/)
// Class: DxfReader

#include "lift_compat.h"

// Recovered field layout for DxfReader:
namespace lifted_layout {
struct DxfReader_Fields {
    static constexpr ptrdiff_t kOffset_sceneDoc = 0x4; // void* (evidence: 0x007527C0)
    static constexpr ptrdiff_t kOffset_fileHandle = 0xAC; // void* (evidence: 0x007527C0)
    static constexpr ptrdiff_t kOffset_materialCounter = 0xFC; // int32_t (evidence: 0x007527C0)
    static constexpr ptrdiff_t kOffset_layerColorMap = 0x128; // uint8_t (evidence: 0x007527C0)
    static constexpr ptrdiff_t kOffset_colorMaterials = 0x13C; // void*[256] (evidence: 0x007527C0)
};
} // namespace lifted_layout
