#pragma once

// Recovered class layout header (include/translated/)
// Class: ZipSubObject

#include "lift_compat.h"

// Recovered field layout for ZipSubObject:
namespace lifted_layout {
struct ZipSubObject_Fields {
    static constexpr ptrdiff_t kOffset_zstream = 0x30; // uint8_t (evidence: 0x007BD960)
    static constexpr ptrdiff_t kOffset_zstream_msg = 0x48; // uint32_t (evidence: 0x007BD960)
    static constexpr ptrdiff_t kOffset_zip_quality = 0x68; // uint32_t (evidence: 0x007BD960)
    static constexpr ptrdiff_t kOffset_state_flags = 0x6C; // uint8_t (evidence: 0x007BD960)
    static constexpr ptrdiff_t kOffset_base_vsetfield = 0x74; // uint32_t (evidence: 0x007BD960)
};
} // namespace lifted_layout
