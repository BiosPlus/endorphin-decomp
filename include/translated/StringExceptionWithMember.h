#pragma once

// Recovered class layout header (include/translated/)
// Class: StringExceptionWithMember

#include "lift_compat.h"

// Recovered field layout for StringExceptionWithMember:
namespace lifted_layout {
struct StringExceptionWithMember_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x0062F970, 0x0062FAD0)
    //   alt +0x0: std::string member0 (evidence: 0x00476770)
    //   alt +0x0: void* vftable (evidence: 0x004C7200)
    static constexpr ptrdiff_t kOffset_member1 = 0x1C; // std::string (evidence: 0x00476770)
    static constexpr ptrdiff_t kOffset_str_a = 0x28; // std::string (evidence: 0x004C7200)
    static constexpr ptrdiff_t kOffset_member2 = 0x38; // std::string (evidence: 0x00476770)
    static constexpr ptrdiff_t kOffset_str_b = 0x44; // std::string (evidence: 0x004C7200)
    static constexpr ptrdiff_t kOffset_member3 = 0x54; // std::string (evidence: 0x00476770)
};
} // namespace lifted_layout
