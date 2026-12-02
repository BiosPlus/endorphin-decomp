// Translated C++20 unit: src/translated/NMData/LookAtNode.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

extern "C" uint32_t mem_00A9F054;

// [0x00587DD0]
// @name NMData::LookAtNode::vfunc_22
// @class NMData::LookAtNode
// @summary Fetches a global value, resolves it through sub_00640390 using the first stack argument, and forwards the result to CollisionModelDataBase::vfunc_22 on this.
uint32_t __thiscall fn_00587DD0(void* self, uint32_t arg1) {
    uint32_t global = mem_00A9F054;
    uint32_t resolved = ext_00640390(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), reinterpret_cast<const char*>(static_cast<uintptr_t>(global)), 0);
    return (ext_0058F650(self, reinterpret_cast<void*>(static_cast<uintptr_t>(resolved))), static_cast<uint32_t>(0));
}

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_00587DD0(void* p0, uint32_t p1) { return ::fn_00587DD0(p0, p1); }
