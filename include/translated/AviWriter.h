#pragma once

// Recovered class layout header (include/translated/)
// Class: AviWriter

#include "lift_compat.h"

// Recovered field layout for AviWriter:
namespace lifted_layout {
struct AviWriter_Fields {
    static constexpr ptrdiff_t kOffset_avi_file = 0x46C; // void* (evidence: 0x00403980, 0x00403BA0)
    static constexpr ptrdiff_t kOffset_avi_stream = 0x470; // void* (evidence: 0x00403BA0)
    static constexpr ptrdiff_t kOffset_stream_info = 0x474; // uint8_t[0x8C] (evidence: 0x00403BA0)
    static constexpr ptrdiff_t kOffset_compressed_stream = 0x500; // void* (evidence: 0x00403BA0)
    static constexpr ptrdiff_t kOffset_filename_cstr = 0x504; // void* (evidence: 0x00403980)
    static constexpr ptrdiff_t kOffset_progress_callback = 0x508; // void* (evidence: 0x00404470)
};
} // namespace lifted_layout
