#pragma once

// Recovered class layout header (include/translated/)
// Class: GWCCategoryItem
// RTTI Bases: GWCPropertyItem (+0x0), CObject (+0x0)
// RTTI VTable: 0x00991124 (16 virtual methods)

#include "lift_compat.h"

// Recovered field layout for GWCCategoryItem:
namespace lifted_layout {
struct GWCCategoryItem_Fields {
    static constexpr ptrdiff_t kOffset_vftable = 0x0; // void* (evidence: 0x006AF490)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x006ACF60, 0x006AF890)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x006AF910)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x00647C70, 0x006ACF60, 0x006AECA0, 0x006AED70, 0x006AF0B0, 0x006AF1F0, 0x006AFAD0)
    static constexpr ptrdiff_t kOffset_pfnInvoke6 = 0x3C; // PfnInvoke6 (evidence: 0x006A8020, 0x006ACF60)
    //   alt +0x3C: void* cachedProc (evidence: 0x006A7FF0)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // void* (evidence: 0x006AF490)
    static constexpr ptrdiff_t kOffset_children = 0x54; // void** (evidence: 0x006AF490, 0x006AF7E0, 0x006AF890)
    static constexpr ptrdiff_t kOffset_childCount = 0x58; // int32_t (evidence: 0x006AF490, 0x006AF7E0, 0x006AF890, 0x006AFAD0)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // int32_t (evidence: 0x006AF0B0)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // std::string (evidence: 0x006AED70, 0x006AF1F0, 0x006AF490)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // void* (evidence: 0x006A9540)
};
} // namespace lifted_layout
