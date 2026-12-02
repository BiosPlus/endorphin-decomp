#pragma once

// Recovered class layout header (include/translated/)
// Class: TabDialog

#include "lift_compat.h"

// Recovered field layout for TabDialog:
namespace lifted_layout {
struct TabDialog_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // int32_t (evidence: 0x00495420)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint8_t (evidence: 0x004950B0)
    static constexpr ptrdiff_t kOffset_m_hWnd = 0x20; // HWND (evidence: 0x00404720, 0x0044E190, 0x00453620)
    //   alt +0x20: HWND hwnd (evidence: 0x0044DD70)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // void* (evidence: 0x00495320)
    static constexpr ptrdiff_t kOffset_field_0x5c = 0x5C; // uint32_t (evidence: 0x00404720)
    static constexpr ptrdiff_t kOffset_list = 0x74; // uint32_t field_0x74 (node base pointer; +0x160 is the child (evidence: 0x0044CF30, 0x0044E190, 0x00450000, 0x00451BE0, 0x00452120)
    //   alt +0x74: void* container (evidence: 0x00452580)
    static constexpr ptrdiff_t kOffset_string_array = 0x78; // uint8_t (evidence: 0x004512C0, 0x00452120, 0x00452580)
    //   alt +0x78: unsigned char field_0x78 (evidence: 0x00450000)
    static constexpr ptrdiff_t kOffset_field_0x80 = 0x80; // uint32_t (evidence: 0x004512C0)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // uint32_t (evidence: 0x004512C0)
    static constexpr ptrdiff_t kOffset_selected_index = 0xA4; // int32_t (evidence: 0x004512C0, 0x00452120, 0x00452580)
    static constexpr ptrdiff_t kOffset_m_ctrl1 = 0xAC; // uint8_t (evidence: 0x0044F780)
    static constexpr ptrdiff_t kOffset_only = 0x100; // uint8_t field_0x100 (embedded sub-object; address (evidence: 0x00451BE0)
    //   alt +0x100: uint8_t m_tab0Ctrl0 (evidence: 0x0044F780)
    static constexpr ptrdiff_t kOffset_field_0x170 = 0x170; // uint8_t (evidence: 0x004512C0)
    static constexpr ptrdiff_t kOffset_hwndTab = 0x190; // HWND (evidence: 0x004067E0)
    static constexpr ptrdiff_t kOffset_field_0x26C = 0x26C; // uint32_t (evidence: 0x0044F740)
    static constexpr ptrdiff_t kOffset_vec_proxy = 0x560; // uint32_t (evidence: 0x004067E0)
    static constexpr ptrdiff_t kOffset_vec_first = 0x564; // uint8_t* (evidence: 0x004067E0)
    static constexpr ptrdiff_t kOffset_vec_last = 0x568; // uint8_t* (evidence: 0x004067E0)
    static constexpr ptrdiff_t kOffset_m_tab0FocusCtrl = 0x598; // uint8_t (evidence: 0x0044F780, 0x00452120)
    static constexpr ptrdiff_t kOffset_field_0x5B8 = 0x5B8; // void* (evidence: 0x00452120)
    static constexpr ptrdiff_t kOffset_only_0x5FC = 0x5FC; // uint8_t field_0x5fc (embedded sub-object; address (evidence: 0x00451BE0)
    //   alt +0x5FC: uint8_t listBox (evidence: 0x00451700)
    static constexpr ptrdiff_t kOffset_handle = 0x61C; // void* hwnd (list box window (evidence: 0x00451BE0)
    //   alt +0x61C: void* listBoxHwnd (evidence: 0x00451700)
    static constexpr ptrdiff_t kOffset_m_tab1FocusCtrl = 0x748; // uint8_t (evidence: 0x0044F780)
    //   alt +0x748: uint8_t listbox_ctrl (evidence: 0x00452580)
    static constexpr ptrdiff_t kOffset_listbox_hwnd = 0x768; // void* (evidence: 0x00450B00, 0x00452580)
    static constexpr ptrdiff_t kOffset_field_0x96C = 0x96C; // uint8_t (evidence: 0x00452120)
    static constexpr ptrdiff_t kOffset_hwnd = 0x98C; // HWND (evidence: 0x0044DCF0, 0x00450B00, 0x00452120)
    static constexpr ptrdiff_t kOffset_field_0x9E0 = 0x9E0; // void* (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_field_0xA14 = 0xA14; // char (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_field_0xA68 = 0xA68; // char (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_field_0xABC = 0xABC; // char (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_field_0xB10 = 0xB10; // char (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_field_0xB64 = 0xB64; // char (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_field_0xBB8 = 0xBB8; // char (evidence: 0x00450B00)
    static constexpr ptrdiff_t kOffset_m_tab0ConditionalCtrl = 0xC80; // uint8_t (evidence: 0x0044F780)
    static constexpr ptrdiff_t kOffset_m_ctrl0 = 0xCF4; // uint8_t (evidence: 0x0044F780)
    //   alt +0xCF4: unknown field_0xCF4 (evidence: 0x0044FF40)
    static constexpr ptrdiff_t kOffset_m_tabCtrlHwnd = 0xD14; // void* (evidence: 0x0044F780)
    static constexpr ptrdiff_t kOffset_field_0xD6C = 0xD6C; // unknown (evidence: 0x0044FF40)
    static constexpr ptrdiff_t kOffset_field_0xD74 = 0xD74; // unknown (evidence: 0x0044FF40)
};
} // namespace lifted_layout
