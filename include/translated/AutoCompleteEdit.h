#pragma once

// Recovered class layout header (include/translated/)
// Class: AutoCompleteEdit

#include "lift_compat.h"

// Recovered field layout for AutoCompleteEdit:
namespace lifted_layout {
struct AutoCompleteEdit_Fields {
    static constexpr ptrdiff_t kOffset_hwndEdit = 0x20; // uint32_t (evidence: 0x006B8CE0)
    static constexpr ptrdiff_t kOffset_popupSubobject = 0x5C; // uint8_t (evidence: 0x006B8CE0)
    //   alt +0x5C: void* field_0x5c (evidence: 0x006B94E0)
    static constexpr ptrdiff_t kOffset_hwndListBox = 0x7C; // uint32_t (evidence: 0x006B8CE0)
    static constexpr ptrdiff_t kOffset_charWidth = 0xB0; // int32_t (evidence: 0x006B8CE0)
    static constexpr ptrdiff_t kOffset_itemHeight = 0xB4; // int32_t (evidence: 0x006B8CE0)
    static constexpr ptrdiff_t kOffset_delimiterRight = 0xBC; // uint8_t (evidence: 0x006B8CE0)
    //   alt +0xBC: std::string field_0xbc (evidence: 0x006B94E0)
    static constexpr ptrdiff_t kOffset_delimiterLeft = 0xD8; // uint8_t (evidence: 0x006B8CE0)
    static constexpr ptrdiff_t kOffset_field_0xf4 = 0xF4; // std::string (evidence: 0x006B94E0)
};
} // namespace lifted_layout
