#pragma once

// Recovered class layout header (include/translated/)
// Class: MainFrame
// RTTI Bases: CFrameWnd (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0), WindowImageExportClient (+0xD4)
// RTTI VTable: 0x0092FB84 (95 virtual methods)

#include "lift_compat.h"

// Recovered field layout for MainFrame:
namespace lifted_layout {
struct MainFrame_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // void* (evidence: 0x00462C30)
    static constexpr ptrdiff_t kOffset_vec_begin = 0x4; // uint8_t* (evidence: 0x0044CAF0, 0x0044CB90)
    //   alt +0x4: void* subObject (evidence: 0x00462C30)
    static constexpr ptrdiff_t kOffset_vec_end = 0x8; // uint8_t* (evidence: 0x0044CAF0, 0x0044CB90)
    static constexpr ptrdiff_t kOffset_vec_cap_end = 0xC; // uint8_t* (evidence: 0x0044CB90)
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // HWND (evidence: 0x00409810, 0x0042FFE0, 0x004337A0)
    //   alt +0x20: uint32_t hWnd (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_field_0x9c = 0x9C; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xa0 = 0xA0; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xa4 = 0xA4; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xa8 = 0xA8; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xac = 0xAC; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xb0 = 0xB0; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xb4 = 0xB4; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xb8 = 0xB8; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xbc = 0xBC; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xc0 = 0xC0; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xc4 = 0xC4; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xc8 = 0xC8; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_controlBar0xdc = 0xDC; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_childControlsHost = 0xE0; // void* (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_field_0xec = 0xEC; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xf0 = 0xF0; // int32_t (evidence: 0x00409120)
    static constexpr ptrdiff_t kOffset_field_0xf5 = 0xF5; // uint8_t (evidence: 0x00435FA0)
    static constexpr ptrdiff_t kOffset_HWND = 0xFC; // uint32_t field_0xfc (compared against the focused (evidence: 0x004330B0)
    static constexpr ptrdiff_t kOffset_subPane = 0x100; // void* (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_controlBar0x10c = 0x10C; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_controlList = 0x12C; // uint8_t[16] (evidence: 0x00409640, 0x00409730)
    static constexpr ptrdiff_t kOffset_itemBegin = 0x130; // DWORD (evidence: 0x00409120, 0x004091D0)
    //   alt +0x130: uint32_t vecBegin (evidence: 0x004094D0)
    static constexpr ptrdiff_t kOffset_itemEnd = 0x134; // DWORD (evidence: 0x00409120, 0x004091D0)
    //   alt +0x134: uint32_t vecEnd (evidence: 0x004094D0)
    static constexpr ptrdiff_t kOffset_controlMap = 0x13C; // uint8_t[4] (evidence: 0x00409640)
    //   alt +0x13C: uint32_t releaseThis (evidence: 0x004094D0)
    static constexpr ptrdiff_t kOffset_controlBar0x150 = 0x150; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_controlBar0x158 = 0x158; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_menu0x1a8 = 0x1A8; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_hMenu0x1ac = 0x1AC; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_menu0x1b0 = 0x1B0; // uint32_t (evidence: 0x00434190)
    static constexpr ptrdiff_t kOffset_hMenu0x1b4 = 0x1B4; // uint32_t (evidence: 0x00434190)
};
} // namespace lifted_layout
