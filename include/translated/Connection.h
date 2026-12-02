#pragma once

// Recovered class layout header (include/translated/)
// Class: Connection

#include "lift_compat.h"

// Recovered field layout for Connection:
namespace lifted_layout {
struct Connection_Fields {
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // std::string (evidence: 0x00499900)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // std::string (evidence: 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // std::string (evidence: 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // Vec2Vector (evidence: 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_pointsFirst = 0x88; // void* (evidence: 0x004996E0, 0x0049A0D0)
    //   alt +0x88: uint32_t vec_begin (evidence: 0x004991E0)
    static constexpr ptrdiff_t kOffset_pointsLast = 0x8C; // void* (evidence: 0x004996E0, 0x0049A0D0)
    //   alt +0x8C: uint32_t vec_end (evidence: 0x004991E0)
    static constexpr ptrdiff_t kOffset_startX = 0x94; // float (evidence: 0x004996E0, 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_startY = 0x98; // float (evidence: 0x004996E0)
    static constexpr ptrdiff_t kOffset_endX = 0x9C; // float (evidence: 0x004996E0, 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_endY = 0xA0; // float (evidence: 0x004996E0)
    static constexpr ptrdiff_t kOffset_field_0xB4 = 0xB4; // uint8_t (evidence: 0x004996E0, 0x00499900, 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_sourceNode = 0xB8; // void* (evidence: 0x004996E0, 0x00499900, 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_targetNode = 0xBC; // void* (evidence: 0x004996E0, 0x00499900, 0x0049A0D0)
    static constexpr ptrdiff_t kOffset_field_0xC0 = 0xC0; // uint8_t (evidence: 0x0049A0D0)
};
} // namespace lifted_layout
