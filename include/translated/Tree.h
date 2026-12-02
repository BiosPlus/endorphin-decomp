#pragma once

// Recovered class layout header (include/translated/)
// Class: Tree

#include "lift_compat.h"

// Recovered field layout for Tree:
namespace lifted_layout {
struct Tree_Fields {
    static constexpr ptrdiff_t kOffset_next = 0x0; // void* (evidence: 0x0048A8F0)
    //   alt +0x0: std::string field_0x00 (evidence: 0x004757F0, 0x00475900, 0x00668090)
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x00402730, 0x004028E0, 0x004205B0, 0x0042C770, ... (22 total))
    //   alt +0x4: void* currentNode (evidence: 0x0048A8F0)
    //   alt +0x4: void* _Myhead (evidence: 0x004750C0)
    //   alt +0x4: void* root (evidence: 0x00402500)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x0042C770, 0x004EC2C0, 0x004EFF80, 0x0053FB40, 0x005A6220, 0x005DF840)
    //   alt +0x8: void* child (evidence: 0x0048A8F0)
    //   alt +0x8: void* field_0x08 (evidence: 0x00402730, 0x004028E0, 0x0048AC00, 0x005A4640)
    static constexpr ptrdiff_t kOffset_stringStorage = 0xC; // void* (evidence: 0x0048A8F0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // std::vector<std::string> (evidence: 0x004757F0, 0x00475900, 0x00668090)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // Unknown (evidence: 0x00668090)
    static constexpr ptrdiff_t kOffset_allocFlag = 0x68; // uint8_t (evidence: 0x0048A8F0)
    static constexpr ptrdiff_t kOffset_doneFlag = 0x69; // uint8_t (evidence: 0x0048A8F0)
};
} // namespace lifted_layout
