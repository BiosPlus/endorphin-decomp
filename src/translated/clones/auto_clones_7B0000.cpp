// Translated C++20 unit: src/translated/clones/auto_clones_7B0000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>

namespace lift_007B1E80 {
extern void ext_007B1E90(); // call_thunk_detachAndRelease
extern void ext_007B1EA0(); // registerAtExit

// @name callPair7B1E90
// @summary Calls sub_007B1E90 and tail-calls sub_007B1EA0.
void fn_007B1E80() {
    ext_007B1E90();
    ext_007B1EA0();
}
} // namespace lift_007B1E80

// [0x007B1F60] sub_007B1F60 (10 bytes)
namespace lift_007B1F60 {
// @name detachAndReleaseAtExit
// @summary Auto-lifted identical-shape clone of 0x00704BE0 (sub_00704BE0).
extern void ext_007B1F70(void); // call_thunk_detachAndRelease
extern void ext_007B1F80(void); // registerAtExit

void fn_007B1F60(void) {
    ext_007B1F70();
    ext_007B1F80();
}
} // namespace lift_007B1F60
