#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::EffectorLinearData

#include "lift_compat.h"

// Recovered field layout for NMData::EffectorLinearData:
namespace lifted_layout {
struct NMData_EffectorLinearData_Fields {
    static constexpr ptrdiff_t kOffset_m_dof = 0x44; // uint32_t (evidence: 0x0060C820)
    static constexpr ptrdiff_t kOffset_m_initialSettings_m_gradient = 0x48; // float (evidence: 0x0060C820)
    static constexpr ptrdiff_t kOffset_m_initialSettings_m_gradientCap = 0x4C; // float (evidence: 0x0060C820)
    static constexpr ptrdiff_t kOffset_m_initialSettings_m_baseForceCap = 0x50; // float (evidence: 0x0060C820)
    static constexpr ptrdiff_t kOffset_m_initialSettings_m_rawDesiredDisplacement = 0x54; // float (evidence: 0x0060C820)
    static constexpr ptrdiff_t kOffset_m_initialSettings_m_isActive = 0x58; // uint8_t (evidence: 0x0060C820)
};
} // namespace lifted_layout
