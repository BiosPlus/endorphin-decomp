// Translated C++20 unit: src/translated/classes/RigManager.cpp
#include "lift_compat.h"

// [0x004966A0]
namespace lift_004966A0 {
// Known callee 0x0046F7D0: initAndReturnObject (cdecl, one stack arg, return ignored).
extern void ext_0046F7D0(DWORD arg); // initAndReturnObject
// Known callee 0x00496220: Unknown::rebuildFromChildRange_00496220 (thiscall, ECX = self).
extern void ext_00496220(void* self); // RigManager::rebuildFromChildRange_00496220
// Known callee 0x004952F0: sub_004952F0 (35B), one stack arg (callee pops), returns in EAX.
extern DWORD ext_004952F0(DWORD arg); // getStaticObject_00ADC4E4
// Known callee 0x0055DA20: initDwordPair (ECX = object, two stack DWORDs, callee pops 8).
extern void* ext_0055DA20(void* self, DWORD a, DWORD b); // initDwordPair

// @name RigManager::vfunc_14
// @class RigManager
// @summary If arg2 == 0x14E, rebuilds this's child range, passes this+0x18 to 0x4952F0 and initializes an object with the result; otherwise forwards arg1 to 0x46F7D0. Returns arg2 or arg1 respectively.
DWORD fn_004966A0(void* self, DWORD arg1, DWORD arg2) {
    if (arg2 == 0x14E) {
        ext_00496220(self);

        // this+0x18 is passed by address to 0x004952F0 (no field read).
        DWORD t = ext_004952F0(static_cast<DWORD>(reinterpret_cast<uintptr_t>(
            reinterpret_cast<uint8_t*>(self) + 0x18)));

        // Original pushes eax and the caller's entry ESI as the two stack DWORDs.
        // The entry ESI is not recoverable in portable C++; 0 is a placeholder.
        ext_0055DA20(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)), t, 0);
        return arg2;
    }

    ext_0046F7D0(arg1);
    return arg1;
}
} // namespace lift_004966A0
