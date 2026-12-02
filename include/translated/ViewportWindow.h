#pragma once

// Recovered class layout header (include/translated/)
// Class: ViewportWindow

#include "lift_compat.h"

// Recovered field layout for ViewportWindow:
namespace lifted_layout {
struct ViewportWindow_Fields {
    static constexpr ptrdiff_t kOffset_frameCount = 0x4; // uint32_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x00541730)
    static constexpr ptrdiff_t kOffset_hdc = 0x24; // void* (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint32_t (evidence: 0x005379C0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // float field_30 (accessed on X, the object returned by S's vfunc (evidence: 0x00543640)
    static constexpr ptrdiff_t kOffset_X = 0x34; // float field_34 (accessed on (evidence: 0x00543640)
    static constexpr ptrdiff_t kOffset_field_0x37 = 0x37; // uint8_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_X_0x38 = 0x38; // float field_38 (accessed on (evidence: 0x00543640)
    //   alt +0x38: void* sceneContext (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_frameTimer_8 = 0x3C; // uint8_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_field_64 = 0x64; // void* (evidence: 0x00530660)
    static constexpr ptrdiff_t kOffset_field_80 = 0x80; // int32_t (evidence: 0x00530660)
    static constexpr ptrdiff_t kOffset_field_84 = 0x84; // void* (evidence: 0x00543640)
    static constexpr ptrdiff_t kOffset_field_88 = 0x88; // void* (evidence: 0x00543640)
    static constexpr ptrdiff_t kOffset_viewportLayout_0x100 = 0x9C; // uint8_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_field_0xf8 = 0xF8; // uint32_t (evidence: 0x00540890, 0x00541730)
    static constexpr ptrdiff_t kOffset_field_0x10c = 0x10C; // void* (evidence: 0x00541730)
    static constexpr ptrdiff_t kOffset_field_0x110 = 0x110; // void* (evidence: 0x00541730)
    static constexpr ptrdiff_t kOffset_field_0x128 = 0x128; // void* (evidence: 0x00540890)
    static constexpr ptrdiff_t kOffset_field_0x12c = 0x12C; // void* (evidence: 0x00540890)
    static constexpr ptrdiff_t kOffset_field_0x134 = 0x134; // int32_t (evidence: 0x00540890)
    static constexpr ptrdiff_t kOffset_field_0x138 = 0x138; // int32_t (evidence: 0x00540890)
    static constexpr ptrdiff_t kOffset_field_0x13c = 0x13C; // uint8_t (evidence: 0x00540890)
    static constexpr ptrdiff_t kOffset_field_0x13d = 0x13D; // uint8_t (evidence: 0x00541730)
    static constexpr ptrdiff_t kOffset_activeViewportIndex = 0x194; // int32_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_quadViewEnabled = 0x1A4; // int32_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_hasPendingClear = 0x375; // uint8_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_isRendering = 0x493; // uint8_t (evidence: 0x00534F30)
    static constexpr ptrdiff_t kOffset_needsRedraw = 0x49C; // uint8_t (evidence: 0x00534F30)
};
} // namespace lifted_layout
