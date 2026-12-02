// Translated C++20 unit: src/translated/NMData/CollisionModelDataBase.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_CollisionModelDataBase.h"
#include <new>
#include <string>


// @name NMData::CollisionModelDataBase::vfunc_15
// @class NMData::CollisionModelDataBase
// @summary Auto-lifted identical-shape clone of 0x005C32B0 (NMData::FluidObjectData::vfunc_15).
void* __thiscall fn_005C3010(void* self, void* a, void* b) {
    (static_cast<void>(b), ext_005DF1F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a))));
    return a;
}

// [0x005CCB60] NMData::CollisionModelDataBase::vfunc_17_off_C (99 bytes)
// @name NMData::CollisionModelDataBase::vfunc_17_off_C
// @class NMData::CollisionModelDataBase
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_005CCB60(void* self) {
    void* mem = ext_006A5C62(static_cast<uint32_t>(0x19C));
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_005CCA70(mem, owner);
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005C3010(void* p0, void* p1, void* p2) { return ::fn_005C3010(p0, p1, p2); }
void* ext_005CCB60(void* p0) { return ::fn_005CCB60(p0); }
