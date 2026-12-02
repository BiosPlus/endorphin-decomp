#pragma once

// Recovered class layout header (include/translated/)
// Class: D6Joint

#include "lift_compat.h"

// Recovered field layout for D6Joint:
namespace lifted_layout {
struct D6Joint_Fields {
    static constexpr ptrdiff_t kOffset_bodyAObj = 0x94; // const void* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_bodyBObj = 0x98; // const void* (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_bodyAIndex = 0xB4; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_bodyBIndex = 0xB8; // int32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_localFrameA_16 = 0xBC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_localFrameB_16 = 0xFC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_driveTargetPos_3 = 0x160; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_driveTargetQuat_4 = 0x170; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_driveTargetLinVel_3 = 0x180; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_driveTargetAngVel_3 = 0x190; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_lockFlags = 0x1A0; // uint32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hardLimitFlags = 0x1A4; // uint32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hardLinearLimit = 0x1A8; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hardTwistLimit = 0x1AC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hardSwing1Limit = 0x1B0; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_hardSwing2Limit = 0x1B4; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softLimitFlags = 0x1B8; // uint32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softLinearLimit = 0x1BC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softLinearStiffness = 0x1C0; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softLinearDamping = 0x1C4; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softTwistLimit = 0x1C8; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softSwing1Limit = 0x1D4; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softSwing2Limit = 0x1D8; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softSwingStiffness = 0x1DC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_softSwingDamping = 0x1E0; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_linearDriveFlags = 0x1E4; // uint32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_linearDriveStiffness = 0x1E8; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_linearDriveDamping = 0x1EC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_linearDriveMaxForce = 0x1F0; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_angularDriveFlags = 0x1F4; // uint32_t (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_twistDriveStiffness = 0x1F8; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_twistDriveDamping = 0x1FC; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_twistDriveMaxForce = 0x200; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_swingDriveStiffness = 0x204; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_swingDriveDamping = 0x208; // float (evidence: 0x007CFF30)
    static constexpr ptrdiff_t kOffset_swingDriveMaxForce = 0x20C; // float (evidence: 0x007CFF30)
};
} // namespace lifted_layout
