#pragma once

// Recovered class layout header (include/translated/)
// Class: Stream

#include "lift_compat.h"

// Recovered field layout for Stream:
namespace lifted_layout {
struct Stream_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x0078BF70, 0x0079B750, 0x007BD870, 0x00859E00, 0x0085BF70)
    static constexpr ptrdiff_t kOffset_size = 0x4; // uint32_t (evidence: 0x00859E00)
    static constexpr ptrdiff_t kOffset_position = 0x8; // uint32_t (evidence: 0x00859E00, 0x0085BF70)
    //   alt +0x8: uint32_t mode (evidence: 0x007BD910)
    static constexpr ptrdiff_t kOffset_flags = 0xC; // uint32_t (evidence: 0x0079B850, 0x007AF3A0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x0085BF70)
    static constexpr ptrdiff_t kOffset_flags_0x14 = 0x14; // uint8_t (evidence: 0x00859E00)
    //   alt +0x14: uint32_t field_0x14 (evidence: 0x0085BF70)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint32_t (evidence: 0x0085BF70)
    static constexpr ptrdiff_t kOffset_current = 0x1C; // void* (evidence: 0x007C2010)
    static constexpr ptrdiff_t kOffset_free_fn = 0x24; // void* (evidence: 0x007C2010)
    static constexpr ptrdiff_t kOffset_free_ctx = 0x28; // void* (evidence: 0x007C2010)
    static constexpr ptrdiff_t kOffset_field_0x4a = 0x4A; // uint16_t (evidence: 0x0079B850)
    static constexpr ptrdiff_t kOffset_field_0xd0 = 0xD0; // uint32_t* (evidence: 0x0079B750)
    static constexpr ptrdiff_t kOffset_field_0xd4 = 0xD4; // uint32_t* (evidence: 0x0079B750)
    static constexpr ptrdiff_t kOffset_field_0x164 = 0x164; // uint32_t (evidence: 0x0079B750)
    static constexpr ptrdiff_t kOffset_field_0x16c = 0x16C; // uint32_t (evidence: 0x0079B850)
    static constexpr ptrdiff_t kOffset_field_0x170 = 0x170; // uint32_t (evidence: 0x0079B750)
    static constexpr ptrdiff_t kOffset_field_0x184 = 0x184; // uint32_t (evidence: 0x0079B850)
    static constexpr ptrdiff_t kOffset_preFlushCallback = 0x19C; // uint32_t(*)(void*) (evidence: 0x007AF3A0)
    static constexpr ptrdiff_t kOffset_field_0x1c4 = 0x1C4; // uint32_t (evidence: 0x006E5A60)
    static constexpr ptrdiff_t kOffset_state = 0x1CC; // void* (evidence: 0x007BCBC0, 0x007BD870, 0x007BD910)
    static constexpr ptrdiff_t kOffset_field_0x1d8 = 0x1D8; // uint8_t* (evidence: 0x0079B850, 0x007BD870, 0x007BE050)
    static constexpr ptrdiff_t kOffset_bufferCapacity = 0x1DC; // int32_t (evidence: 0x007BCBC0, 0x007BD870, 0x007BE050, 0x007BF390)
    static constexpr ptrdiff_t kOffset_writePtr = 0x1E0; // uint8_t* (evidence: 0x0079B850, 0x007BCBC0, 0x007BE050, 0x007BF390)
    static constexpr ptrdiff_t kOffset_bufferPos = 0x1E4; // int32_t (evidence: 0x0079B850, 0x007BCBC0, 0x007BD870, 0x007BE050, 0x007BF390)
    static constexpr ptrdiff_t kOffset_field_0x1f8 = 0x1F8; // uint32_t (evidence: 0x0079B750)
    static constexpr ptrdiff_t kOffset_field_0x200 = 0x200; // void* (evidence: 0x0079B750)
    static constexpr ptrdiff_t kOffset_field_0x204 = 0x204; // void* (evidence: 0x0079B750)
};
} // namespace lifted_layout
