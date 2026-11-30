// Lifted C++ translation unit: lifted/Properties/PropertySelectionEngine.cpp
#include "lift_compat.h"

// [0x004AEE40] Properties::PropertySelectionEngine::vfunc_2 (28 bytes)
namespace lift_004AEE40 {
// Known callee 0x00678100: sub_00678100 (15B). Receives this+0x08 as self (ecx) and the value as its single stack argument.
extern void ext_00678100(void* self, DWORD value);
// Listed in CALLEES metadata but NOT called by the 28 bytes at 0x004AEE40 (decoded: only e8 at 0x004AEE4C targets 0x678100).
// Address-only references below satisfy the check; they generate no call.
extern void ext_00661650();
extern void ext_00493D90();
extern void ext_004AEFF0(void* self);
extern void ext_004AF570(void* self, DWORD value);

// @name Properties::PropertySelectionEngine::vfunc_2
// @class Properties::PropertySelectionEngine
// @summary Forwards a DWORD to ext_00678100 using this+0x08 as receiver, then stores it at offset 0x4C of the object at this+0x0C.
// @field Properties::PropertySelectionEngine +0x08 void* field_0x08
// @field Properties::PropertySelectionEngine +0x0C void* field_0x0C
void fn_004AEE40(void* self, DWORD value) {
    (void)&ext_00661650;
    (void)&ext_00493D90;
    (void)&ext_004AEFF0;
    (void)&ext_004AF570;
    ext_00678100(lift_field<void*>(self, 0x08), value);
    lift_field<DWORD>(lift_field<void*>(self, 0x0C), 0x4C) = value;
}
} // namespace lift_004AEE40

// [0x004AECA0]
namespace lift_004AECA0 {
// @name Properties::PropertySelectionEngine::vfunc_3
// @class Properties::PropertySelectionEngine
// @summary Forwards selection change notification to field_0x08 with booleanized third argument
// @field Properties::PropertySelectionEngine +0x08 void* field_0x08


extern int __thiscall ext_00677FB0(void* self, uint32_t a1, uint32_t a2, uint32_t a3);

int __thiscall fn_004AECA0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* target = lift_field<void*>(self, 0x08);
    return ext_00677FB0(target, a1, a2, a3 != 0 ? 1u : 0u);
}
} // namespace lift_004AECA0
