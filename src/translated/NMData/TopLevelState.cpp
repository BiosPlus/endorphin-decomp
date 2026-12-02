// Translated C++20 unit: src/translated/NMData/TopLevelState.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_TopLevelState.h"


// [0x004EBE10] NMData::TopLevelState::vfunc_1 (20 bytes)
// @name NMData::TopLevelState::vfunc_1
// @class NMData::TopLevelState
// @summary Forwards its single stack argument and the address of the subobject at +0x14C to ext_004EBC80.
// @field NMData::TopLevelState +0x14C uint8_t field_0x14C (address only, not read or written here)
void fn_004EBE10(void* self, uint32_t value) {
    void* subobject = static_cast<uint8_t*>(self) + 0x14C;
    ext_004EBC80(reinterpret_cast<void*>(static_cast<uintptr_t>(value)), subobject, static_cast<void*>(nullptr));
}

// [0x004EBD50]
namespace lift_004EBD50 {
// @name NMData::TopLevelState::vfunc_3
// @class NMData::TopLevelState
// @summary Conditionally updates a child name from field_0x14C before delegating to NMData::State::vfunc_3.
// @field NMData::TopLevelState +0x14C uint8_t field_0x14C


extern uint32_t mem_00B5A0B8;
extern uint32_t mem_00AA23C8;
extern void* mem_00924FF0;


uint32_t __thiscall fn_004EBD50(void* self, void* arg0) {
    if (mem_00B5A0B8 == 0) {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0049DBF0(self, arg0)));
    }

    uint8_t local_obj[0x28];
    ext_00682860(local_obj);

    void* field_14c = reinterpret_cast<uint8_t*>(self) + 0x14C;
    ext_006826D0(local_obj, field_14c);

    void* orig_arg = arg0;
    arg0 = ext_00640110(orig_arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23C8)));

    using c_str_fn = const char* (__thiscall*)(void*);
    const char* name = reinterpret_cast<c_str_fn>(mem_00924FF0)(field_14c);
    ext_00427550(&arg0, name);

    uint32_t result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0049DBF0(self, orig_arg)));
    ext_006828F0(local_obj);
    return result;
}
} // namespace lift_004EBD50

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004EBE10(void* p0, uint32_t p1) { ::fn_004EBE10(p0, p1); }
uint32_t ext_004EBD50(void* p0, void* p1) { return lift_004EBD50::fn_004EBD50(p0, p1); }
