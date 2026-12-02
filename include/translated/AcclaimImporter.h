#pragma once

// Recovered class layout header (include/translated/)
// Class: AcclaimImporter

#include "lift_compat.h"

// Recovered field layout for AcclaimImporter:
namespace lifted_layout {
struct AcclaimImporter_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // DWORD (evidence: 0x0067DC60, 0x0067DCD0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // float (evidence: 0x00570570)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // float (evidence: 0x00570570)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // float (evidence: 0x00570570)
    static constexpr ptrdiff_t kOffset_angleScaler = 0x5C; // uint8_t (evidence: 0x00570BB0)
    //   alt +0x5C: uint8_t[1] field_0x5C (evidence: 0x00570850)
    static constexpr ptrdiff_t kOffset_scaleFactor = 0x78; // float (evidence: 0x00570BB0)
    static constexpr ptrdiff_t kOffset_rootOrder = 0x84; // uint32_t (evidence: 0x00571970)
    static constexpr ptrdiff_t kOffset_childNode = 0x17C; // void* (evidence: 0x00570930)
    static constexpr ptrdiff_t kOffset_skeletonOwner = 0x414; // void* (evidence: 0x00570BB0, 0x00571970)
    static constexpr ptrdiff_t kOffset_frameIndex = 0x420; // uint32_t (evidence: 0x00570BB0)
    static constexpr ptrdiff_t kOffset_field_0x424 = 0x424; // void* (evidence: 0x00571970)
    static constexpr ptrdiff_t kOffset_currentToken = 0x46C; // MsvcString (evidence: 0x005703C0, 0x00570700, 0x00570A90, 0x00570BB0, 0x00571970)
};
} // namespace lifted_layout
