#pragma once

// Recovered class layout header (include/translated/)
// Class: TimelineView

#include "lift_compat.h"

// Recovered field layout for TimelineView:
namespace lifted_layout {
struct TimelineView_Fields {
    static constexpr ptrdiff_t kOffset_hWnd = 0x20; // HWND (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_tagBegin = 0x28; // uint32_t (evidence: 0x0041A990)
    static constexpr ptrdiff_t kOffset_tagEnd = 0x2C; // uint32_t (evidence: 0x0041A990)
    static constexpr ptrdiff_t kOffset_tagCap = 0x30; // uint32_t (evidence: 0x0041A990)
    static constexpr ptrdiff_t kOffset_childBegin = 0x48; // uint32_t (evidence: 0x0041A990)
    static constexpr ptrdiff_t kOffset_childEnd = 0x4C; // uint32_t (evidence: 0x0041A990)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_hitElementsBegin = 0x94; // int32_t* (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_hitElementsEnd = 0x98; // int32_t* (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_entriesDeque = 0xB0; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_entriesStartIdx = 0xBC; // uint32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_entriesCount = 0xC0; // uint32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_bgColor = 0xC4; // uint32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_lineColor1 = 0xD8; // uint32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_lineColor2 = 0xDC; // uint32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_highlightColor = 0xE0; // uint32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_field_0xe8 = 0xE8; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_field_0xf0 = 0xF0; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_maxEntryWidth = 0xFC; // int32_t (evidence: 0x0043CA30, 0x0043FA70)
    static constexpr ptrdiff_t kOffset_field_0x100 = 0x100; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_field_0x108 = 0x108; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_field_0x110 = 0x110; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_field_0x118 = 0x118; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_field_0x120 = 0x120; // double (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_showTooltip1 = 0x164; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_showTooltip2 = 0x165; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_suppressPaint = 0x166; // uint8_t (evidence: 0x004405B0, 0x00440690)
    static constexpr ptrdiff_t kOffset_tooltipPadding = 0x174; // int32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_backbufferBitmap = 0x194; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_field_0x1a4 = 0x1A4; // int32_t (evidence: 0x0043CA30)
    static constexpr ptrdiff_t kOffset_backbufferWidth = 0x1AC; // int32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_backbufferHeight = 0x1B0; // int32_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_penCache = 0x1B4; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_defaultPen = 0x218; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_tooltipBrush = 0x220; // uint8_t (evidence: 0x0043FA70)
    static constexpr ptrdiff_t kOffset_defaultFont = 0x230; // uint8_t (evidence: 0x0043FA70)
};
} // namespace lifted_layout
