#pragma once

// Recovered class layout header (include/translated/)
// Class: NodeConverter

#include "lift_compat.h"

// Recovered field layout for NodeConverter:
namespace lifted_layout {
struct NodeConverter_Fields {
    static constexpr ptrdiff_t kOffset_c_str = 0x0; // uint8_t[0x1C] str0 (MSVC std::string; assigned from arg and read via (evidence: 0x005535B0, 0x0056B850)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x00554D00, 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_appendFormat = 0x1C; // DWORD field_0x1C (receives the scratch buffer length after (evidence: 0x005535B0, 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_name = 0x20; // std::string (evidence: 0x00553520, 0x00554D60, 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x00554D00, 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_mode = 0x2C; // uint32_t (evidence: 0x005530F0, 0x00553290)
    //   alt +0x2C: float field_0x2C (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // std::string (evidence: 0x00553520, 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // std::string (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x7C = 0x7C; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_field_0x80 = 0x80; // uint32_t (evidence: 0x0056B5D0)
    static constexpr ptrdiff_t kOffset_unitConverter = 0x16C; // uint8_t (evidence: 0x0056CE30, 0x0056D3B0)
    static constexpr ptrdiff_t kOffset_frameIndex = 0x420; // uint32_t (evidence: 0x0056CE30, 0x0056D170, 0x0056D3B0)
    static constexpr ptrdiff_t kOffset_nodeLookup = 0x46C; // uint8_t (evidence: 0x0056CE30)
    //   alt +0x46C: float field_0x46c (evidence: 0x0056D3B0)
    static constexpr ptrdiff_t kOffset_nodeVector = 0x470; // uint8_t (evidence: 0x0056CE30)
    static constexpr ptrdiff_t kOffset_nodeVector_0x480 = 0x480; // uint8_t (evidence: 0x0056D3B0)
};
} // namespace lifted_layout
