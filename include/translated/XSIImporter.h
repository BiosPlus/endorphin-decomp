#pragma once

// Recovered class layout header (include/translated/)
// Class: XSIImporter

#include "lift_compat.h"

// Recovered field layout for XSIImporter:
namespace lifted_layout {
struct XSIImporter_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // CSIBCString (evidence: 0x00563520)
    static constexpr ptrdiff_t kOffset_unit_converter = 0x5C; // UnitConverter (evidence: 0x005647F0, 0x00564A00)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // uint8_t (evidence: 0x00563FE0)
    static constexpr ptrdiff_t kOffset_modelName = 0xAC; // std::string (evidence: 0x00564E60)
    static constexpr ptrdiff_t kOffset_field_0xc8 = 0xC8; // uint8_t (evidence: 0x00563FE0)
    static constexpr ptrdiff_t kOffset_field_0x414 = 0x414; // uint8_t* (evidence: 0x00565BF0, 0x00566CE0)
    static constexpr ptrdiff_t kOffset_object_registry = 0x418; // void* (evidence: 0x00564A00)
    static constexpr ptrdiff_t kOffset_current_frame_index = 0x420; // int32_t (evidence: 0x00563FE0, 0x005647F0, 0x00564A00)
    //   alt +0x420: void* field_0x420 (evidence: 0x00565350)
    static constexpr ptrdiff_t kOffset_field_0x424 = 0x424; // void* (evidence: 0x00565350)
    static constexpr ptrdiff_t kOffset_current_frame_time = 0x474; // float (evidence: 0x00564A00)
    //   alt +0x474: float currentFrame (evidence: 0x00565350)
    static constexpr ptrdiff_t kOffset_scene = 0x494; // void* (evidence: 0x00564E60, 0x00565350)
};
} // namespace lifted_layout
