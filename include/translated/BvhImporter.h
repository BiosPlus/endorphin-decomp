#pragma once

// Recovered class layout header (include/translated/)
// Class: BvhImporter

#include "lift_compat.h"

// Recovered field layout for BvhImporter:
namespace lifted_layout {
struct BvhImporter_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x0056F150)
    static constexpr ptrdiff_t kOffset_unitScaleContext = 0x5C; // float[3] (evidence: 0x0056F240)
    static constexpr ptrdiff_t kOffset_owner = 0x414; // void* (evidence: 0x00553780, 0x0056F240, 0x0056FAA0)
    static constexpr ptrdiff_t kOffset_transformIndex = 0x420; // uint32_t (evidence: 0x00554F40, 0x0056F240)
    static constexpr ptrdiff_t kOffset_field_0x424 = 0x424; // void* (evidence: 0x0056FAA0)
    static constexpr ptrdiff_t kOffset_vec_proxy = 0x46C; // void* (evidence: 0x0056FAA0)
    static constexpr ptrdiff_t kOffset_vec_first = 0x470; // void** (evidence: 0x0056FAA0)
    static constexpr ptrdiff_t kOffset_vec_last = 0x474; // void** (evidence: 0x0056FAA0)
    static constexpr ptrdiff_t kOffset_vec_end = 0x478; // void** (evidence: 0x0056FAA0)
    static constexpr ptrdiff_t kOffset_channelMap = 0x47C; // void* (evidence: 0x0056F240)
};
} // namespace lifted_layout
