#pragma once

// Recovered class layout header (include/translated/)
// Class: SceneWriter

#include "lift_compat.h"

// Recovered field layout for SceneWriter:
namespace lifted_layout {
struct SceneWriter_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint8_t* (evidence: 0x0057C040)
    static constexpr ptrdiff_t kOffset_writerWrapper = 0xAC; // void* (evidence: 0x0072F230)
    //   alt +0xAC: void* writerObj (evidence: 0x0072FB20)
    static constexpr ptrdiff_t kOffset_sceneConfig = 0xB4; // void* (evidence: 0x0072F230)
    static constexpr ptrdiff_t kOffset_field_0x1B8 = 0x1B8; // int32_t[6] (evidence: 0x0072CED0)
};
} // namespace lifted_layout
