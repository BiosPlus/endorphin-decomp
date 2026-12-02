#pragma once

// Recovered class layout header (include/translated/)
// Class: AviRecorder

#include "lift_compat.h"

// Recovered field layout for AviRecorder:
namespace lifted_layout {
struct AviRecorder_Fields {
    static constexpr ptrdiff_t kOffset_start_frame = 0x16C; // int32_t (evidence: 0x00403F30)
    static constexpr ptrdiff_t kOffset_end_frame = 0x170; // int32_t (evidence: 0x00403F30)
    static constexpr ptrdiff_t kOffset_fps = 0x174; // float (evidence: 0x00403F30)
    static constexpr ptrdiff_t kOffset_field_0x420 = 0x420; // void* (evidence: 0x00403F30)
    static constexpr ptrdiff_t kOffset_progress_bar = 0x424; // void* (evidence: 0x00403F30)
    static constexpr ptrdiff_t kOffset_aviStream = 0x500; // void* (evidence: 0x00403E80)
    static constexpr ptrdiff_t kOffset_filename_cstring = 0x504; // char[] (evidence: 0x00403F30)
    static constexpr ptrdiff_t kOffset_hwnd = 0x50C; // void* (evidence: 0x00403F30)
};
} // namespace lifted_layout
