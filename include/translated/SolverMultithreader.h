#pragma once

// Recovered class layout header (include/translated/)
// Class: SolverMultithreader

#include "lift_compat.h"

// Recovered field layout for SolverMultithreader:
namespace lifted_layout {
struct SolverMultithreader_Fields {
    static constexpr ptrdiff_t kOffset_enabled = 0x294; // uint32_t (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_lastWorkerIndex = 0x298; // int32_t (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_workerCount = 0x29C; // int32_t (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_cpuTopologyOk = 0x2A0; // uint32_t (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_state = 0x564; // uint32_t (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_shown = 0x56C; // void* workerThreads (array, 4-byte stride; element 0 (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_shown_0x58C = 0x58C; // void* workerDoneEvents (array, 4-byte stride; element 0 (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_only = 0x5AC; // uint8_t workerLock (CRITICAL_SECTION, address (evidence: 0x007D60B0)
    static constexpr ptrdiff_t kOffset_field_0x5F0 = 0x5F0; // uint32_t (evidence: 0x007D60B0)
};
} // namespace lifted_layout
