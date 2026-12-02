#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::RealChannel
// RTTI Bases: NMData::Channel (+0x0)
// RTTI VTable: 0x00952574 (18 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::RealChannel:
namespace lifted_layout {
struct NMData_RealChannel_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x0042FAE0, 0x004CF910, 0x00503BC0, 0x005082B0, ... (9 total))
    //   alt +0x0: const char* string (self dereferenced; owning class not yet identified) (evidence: 0x0069B5A0)
    //   alt +0x0: std::string str (evidence: 0x004CF910)
    //   alt +0x0: uint32_t vtablePtr (evidence: 0x00503BC0, 0x00508BC0, 0x0050C4D0)
    static constexpr ptrdiff_t kOffset_inspected = 0x4; // uint8_t field_0x04 (subobject passed by address to ext_0050B960; contents not (evidence: 0x004CF910, 0x00503BC0, 0x0050C4D0, 0x0051A050)
    //   alt +0x4: void* field_0x04 (array begin pointer; element stride 0x68) (evidence: 0x00503BC0, 0x0050C4D0)
    //   alt +0x4: uint8_t[0x1c] name_str (evidence: 0x0051C640)
    //   alt +0x4: std::string name (evidence: 0x00503BC0)
    static constexpr ptrdiff_t kOffset_pointer = 0x8; // void* field_0x08 (array end (evidence: 0x004CF910, 0x00503BC0, 0x005082B0, 0x00508BC0, 0x0050C4D0, 0x0069B5A0)
    //   alt +0x8: void* m_end (evidence: 0x00503BC0, 0x0050C4D0)
    //   alt +0x8: void* end (evidence: 0x00503BC0, 0x0050C4D0)
    //   alt +0x8: uint32_t vec_end (evidence: 0x00508180)
    static constexpr ptrdiff_t kOffset_zeroed = 0xC; // DWORD field_0x0C (capacity pointer, (evidence: 0x004CF910, 0x00503BC0, 0x005082B0, 0x00508BC0, 0x0050C4D0)
    //   alt +0xC: void* m_capacity (evidence: 0x00503BC0, 0x0050C4D0)
    //   alt +0xC: void* capacity (evidence: 0x00503BC0, 0x0050C4D0)
    //   alt +0xC: uint32_t vec_cap_end (evidence: 0x00508180)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32 (evidence: 0x004CF910)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint8 (evidence: 0x004CF910, 0x00503BC0, 0x00508BC0, 0x0050C4D0)
    static constexpr ptrdiff_t kOffset_field_0x15 = 0x15; // uint8 (evidence: 0x004CF910)
    static constexpr ptrdiff_t kOffset_field_0x16 = 0x16; // uint8 (evidence: 0x004CF910)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x004CF910, 0x00503BC0, 0x00508BC0, 0x0050C4D0)
    static constexpr ptrdiff_t kOffset_flag = 0x1C; // bool (evidence: 0x004CF910, 0x00503BC0, 0x00508BC0, 0x0050C4D0, 0x0069B5A0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x004CF910, 0x00503BC0, 0x00508BC0, 0x0050C4D0, 0x0051C640)
    static constexpr ptrdiff_t kOffset_field_0x21 = 0x21; // uint8_t (evidence: 0x00503BC0, 0x00508BC0, 0x0050C4D0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x004CF910, 0x00503BC0, 0x0051C640)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // double (evidence: 0x004CF910, 0x00503BC0, 0x00508BC0, 0x0050C4D0, 0x0051C640)
    static constexpr ptrdiff_t kOffset_range_0x2c = 0x2C; // uint8_t[0x10] (evidence: 0x004CF910, 0x0051C640)
    static constexpr ptrdiff_t kOffset_begin = 0x30; // uint32_t (evidence: 0x0041A4F0, 0x0041DED0, 0x0042EE50, 0x0042FAE0, ... (16 total))
    //   alt +0x30: float* begin (evidence: 0x0051AAB0)
    static constexpr ptrdiff_t kOffset_end = 0x34; // uint32_t (evidence: 0x0041A4F0, 0x0041DED0, 0x0042EE50, 0x0042FAE0, ... (16 total))
    //   alt +0x34: float* end (evidence: 0x0051AAB0)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // void* (evidence: 0x0051BEF0, 0x0051C640)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // uint32_t (evidence: 0x0051BEF0, 0x0051C640)
    static constexpr ptrdiff_t kOffset_field_0x15c = 0x15C; // int32_t (evidence: 0x004CF910)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // int32_t (evidence: 0x004CF910)
    static constexpr ptrdiff_t kOffset_field_0x17C = 0x17C; // uint8_t (evidence: 0x004CF910)
    static constexpr ptrdiff_t kOffset_field_0x18C = 0x18C; // float (evidence: 0x004CF910)
};
} // namespace lifted_layout
