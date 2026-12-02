#pragma once

// Recovered class layout header (include/translated/)
// Class: CUnknown

#include "lift_compat.h"

// Recovered field layout for CUnknown:
namespace lifted_layout {
struct CUnknown_Fields {
    static constexpr ptrdiff_t kOffset_latchDst = 0x14; // QWORD (evidence: 0x005302D0)
    static constexpr ptrdiff_t kOffset_dispatchPrimary = 0x4C; // void* (evidence: 0x005302D0)
    static constexpr ptrdiff_t kOffset_dispatchSecondary = 0x68; // void* (evidence: 0x005302D0)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // BYTE (evidence: 0x005434F0)
    static constexpr ptrdiff_t kOffset_field_0x91 = 0x91; // BYTE (evidence: 0x005434F0)
    static constexpr ptrdiff_t kOffset_field_0x92 = 0x92; // BYTE (evidence: 0x005434F0)
    static constexpr ptrdiff_t kOffset_field_0x93 = 0x93; // BYTE (evidence: 0x005434F0)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // BYTE (evidence: 0x005434F0)
    static constexpr ptrdiff_t kOffset_field_0x95 = 0x95; // BYTE (evidence: 0x005434F0)
    static constexpr ptrdiff_t kOffset_lock = 0x98; // CriticalSectionLock (evidence: 0x005302D0)
    static constexpr ptrdiff_t kOffset_latchArg = 0x9C; // DWORD (evidence: 0x005302D0)
    static constexpr ptrdiff_t kOffset_latchSrc = 0xA0; // QWORD (evidence: 0x005302D0)
    static constexpr ptrdiff_t kOffset_pendingFlag = 0xA8; // BYTE (evidence: 0x005302D0)
};
} // namespace lifted_layout
