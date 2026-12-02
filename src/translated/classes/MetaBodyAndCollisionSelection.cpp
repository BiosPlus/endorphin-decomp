// Translated C++20 unit: src/translated/classes/MetaBodyAndCollisionSelection.cpp
#include "lift_compat.h"

// [0x004EC7A0]
namespace lift_004EC7A0 {
extern void* ext_00494000(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // setDwordTriple
extern void ext_004940E0(void* self, uint32_t mask, uint8_t flag); // ToggleMaskIfTestMismatch

// @name MetaBodyAndCollisionSelection::getSelectionTriples
// @class MetaBodyAndCollisionSelection
// @summary Fills two output triples (flags/value from this+0x20) and sets two out ints to 6.
// @field MetaBodyAndCollisionSelection +0x20 uint32_t field_0x20
extern void fn_004EC7A0(void* self, uint32_t* out1, uint32_t* out2, uint32_t* out3, uint32_t* out4)
{
    uint32_t tmp[3];
    uint32_t* r = (uint32_t*)ext_00494000(tmp, 8, 0, 0);
    out1[0] = r[0];
    out1[1] = r[1];
    out1[2] = r[2];
    ext_004940E0(out1, 4, 1);
    ext_004940E0(out1, 0x1000, 1);
    ext_004940E0(out1, 0x2000, 1);
    out1[1] = *(uint32_t*)((char*)self + 0x20);

    r = (uint32_t*)ext_00494000(tmp, 8, 0, 0);
    out2[0] = r[0];
    out2[1] = r[1];
    out2[2] = r[2];
    ext_004940E0(out2, 4, 1);
    ext_004940E0(out2, 0x1000, 1);
    out2[1] = *(uint32_t*)((char*)self + 0x20);

    *out3 = 6;
    *out4 = 6;
}
} // namespace lift_004EC7A0
