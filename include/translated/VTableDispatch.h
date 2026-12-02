#pragma once

// Recovered class layout header (include/translated/)
// Class: VTableDispatch

#include "lift_compat.h"

// Recovered field layout for VTableDispatch:
namespace lifted_layout {
struct VTableDispatch_Fields {
    static constexpr ptrdiff_t kOffset_vtable_ptr = 0x0; // uint32_t (evidence: 0x00540D00, 0x00543530, 0x00543580, 0x005435D0, 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x01 = 0x1; // uint8_t (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x02 = 0x2; // uint8_t (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x03 = 0x3; // uint8_t (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_entriesBegin = 0x4; // uint8_t* (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_entriesEnd = 0x8; // uint8_t* (evidence: 0x00540D00, 0x00689570, 0x0068BDF0)
    //   alt +0x8: void* field_0x08 (child pointer table base; element i at +0x08 + 60*i) (evidence: 0x00540D00)
    static constexpr ptrdiff_t kOffset_entriesCapacity = 0xC; // uint8_t* (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_ext_005111E0 = 0x10; // void* field_0x10 (address only; this+0x10 passed as the this-pointer to (evidence: 0x00689570, 0x0068BDF0)
    //   alt +0x10: uint8_t field_0x10[] (evidence: 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // double (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_target = 0x28; // void* (evidence: 0x006829E0, 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint32_t (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // double (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_subobject = 0x68; // void* (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // int32_t (evidence: 0x00689570, 0x0068BDF0)
    static constexpr ptrdiff_t kOffset_flag_0x90 = 0x90; // uint8_t (evidence: 0x00540D00, 0x00543530, 0x00543580, 0x005435D0)
    static constexpr ptrdiff_t kOffset_flag_0x93 = 0x93; // uint8_t (evidence: 0x00540D00, 0x00543530, 0x00543580, 0x005435D0)
    static constexpr ptrdiff_t kOffset_index = 0xF8; // DWORD field_0xF8 (element (evidence: 0x00540D00)
};
} // namespace lifted_layout
