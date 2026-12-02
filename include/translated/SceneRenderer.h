#pragma once

// Recovered class layout header (include/translated/)
// Class: SceneRenderer

#include "lift_compat.h"

// Recovered field layout for SceneRenderer:
namespace lifted_layout {
struct SceneRenderer_Fields {
    static constexpr ptrdiff_t kOffset_copyFieldsFrom = 0x0; // uint32_t ptr_0x00 (pointer value used as "self" for (evidence: 0x004BF710, 0x004BF760)
    //   alt +0x0: DWORD cursor_ptr (evidence: 0x004BF6A0)
    static constexpr ptrdiff_t kOffset_taken = 0x4; // uint8_t field_0x04 (embedded object; only its address is (evidence: 0x004BF710, 0x004BF760, 0x005CFBE0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x00530520)
    static constexpr ptrdiff_t kOffset_enabled = 0x14; // BYTE (evidence: 0x00540510)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint8_t* (evidence: 0x00547B70)
    static constexpr ptrdiff_t kOffset_overlayTable = 0x38; // void* (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_frameCounter = 0x40; // int32_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // void* (evidence: 0x00530520)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint32_t (evidence: 0x004BF760)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // void* (evidence: 0x004BF760, 0x00530520)
    static constexpr ptrdiff_t kOffset_seq_limit = 0x6C; // int32_t (evidence: 0x004BF6A0, 0x004BF760)
    static constexpr ptrdiff_t kOffset_advance_count = 0x70; // DWORD (evidence: 0x004BF6A0, 0x004BF760)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // uint8_t (evidence: 0x004BF760)
    static constexpr ptrdiff_t kOffset_orientationNode = 0x9C; // RotatedNode (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_viewEntries = 0xA4; // uint8_t[] (evidence: 0x005362C0)
    static constexpr ptrdiff_t kOffset_activeViewIndex = 0x194; // int32_t (evidence: 0x005362C0)
    //   alt +0x194: uint32_t stateA (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_renderedViewIndex = 0x198; // int32_t (evidence: 0x005362C0)
    //   alt +0x198: uint32_t stateB (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_sceneGraph = 0x224; // void* (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_field_0x284 = 0x284; // uint8_t[64] (evidence: 0x005CFBE0)
    static constexpr ptrdiff_t kOffset_lightingEnabled = 0x328; // uint8_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_orientationEnabled = 0x378; // uint8_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_cursorSource = 0x41C; // uint8_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_cursorCount = 0x420; // uint32_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_cursorEnabled = 0x424; // uint8_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_extraRenderNode = 0x42C; // void* (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_postRenderNode = 0x460; // void* (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_selectModeValue = 0x498; // uint32_t (evidence: 0x005348E0)
    static constexpr ptrdiff_t kOffset_blendColorCallback = 0x4B4; // void* (evidence: 0x005348E0)
};
} // namespace lifted_layout
