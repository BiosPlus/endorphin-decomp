#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::ValuePtrType
// RTTI VTable: 0x0098816C (52 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ExprParser::ValuePtrType:
namespace lifted_layout {
struct ExprParser_ValuePtrType_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // NMData::EngineData* (evidence: 0x0046C9E0, 0x0046CB30, 0x0046CE90, 0x0046CED0, ... (891 total))
    //   alt +0x0: void* field_0x00 (target object pointer, dereferenced first) (evidence: 0x0046CE90, 0x0046E2B0, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B1FF0, 0x004B21D0, 0x004B8920, 0x004EAA10, 0x004EADE0, 0x00508EE0, 0x0059F920, 0x005FCC10, 0x0062EAE0, 0x0062EB80, 0x0062EC20, 0x0062ECC0, 0x00635AF0, 0x00635B90, 0x00635C30, 0x00635E40, 0x00636520, 0x006365C0, 0x00636660, 0x00639730, 0x006398B0, 0x00639AD0, 0x00639B70, 0x00639C10, 0x00639FA0, 0x0063A310, 0x0063A3B0, 0x0063A450, 0x0063A4F0, 0x0066F700, 0x00674A10, 0x00674AB0, 0x00674B50, 0x00674E20, 0x0068DE60, 0x00695740)
    //   alt +0x0: void* target (VideoPlaneData* read via the out/ValuePtr at arg2) (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B21D0, 0x0059F920, 0x005D78A0, 0x005FCC10, 0x00639730, 0x0066F700, 0x00695740)
    //   alt +0x0: NMData::DesiredPoseEventData* m_target (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B21D0, 0x0059F920, 0x005FCC10, 0x00639730, 0x00695740)
    static constexpr ptrdiff_t kOffset_receiver = 0x4; // void* field_0x04 (sub-object; vtable slot 0xB0 dispatch (evidence: 0x0046C9E0, 0x0046CE90, 0x0046D7F0, 0x0046DE70, ... (620 total))
    //   alt +0x4: std::string field_0x04 (string source, copied from value+4) (evidence: 0x0046CE90, 0x00488E30, 0x004A2930, 0x004B1160, 0x004B21D0, 0x0059F920, 0x005FCC10, 0x00639730, 0x00695740)
    //   alt +0x4: uint32_t field_0x04 (source object pointer; its vtable slot +0x0c is the getter) (evidence: 0x004886F0, 0x004A2630, 0x004A2AD0, 0x004CB250, 0x00633240)
    //   alt +0x4: void* field_0x04 (sub-object used as this for the slot-25 dispatch) (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x0059EF40)
    static constexpr ptrdiff_t kOffset_field_0x05 = 0x5; // uint8_t (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (16 total))
    static constexpr ptrdiff_t kOffset_field_0x06 = 0x6; // uint8_t (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (11 total))
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // int (evidence: 0x00494DE0, 0x0049D830, 0x00515C50)
    static constexpr ptrdiff_t kOffset_field_0x09 = 0x9; // uint8_t (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (12 total))
    //   alt +0x9: BOOLEAN field_0x09 (evidence: 0x004EA400)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // void* (evidence: 0x0046CE90, 0x00488E30, 0x004A2930, 0x004B21D0, ... (13 total))
    //   alt +0xC: int field_0x0C (evidence: 0x00494DE0, 0x005161E0)
    //   alt +0xC: std::uint32_t field_0x0c (evidence: 0x00494DE0, 0x00516170)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (12 total))
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (11 total))
    static constexpr ptrdiff_t kOffset_object = 0x1C; // float value (field read from the source (evidence: 0x004B7DE0, 0x004B7E90, 0x004B8050, 0x004B8100, ... (140 total))
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint8_t (evidence: 0x0059F920, 0x005FCC10, 0x00625150)
};
} // namespace lifted_layout
