// Translated C++20 unit: src/translated/NMData/UpVectorNode.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// Callee: sub_00640390 (332B). Original ABI: ecx = first argument, two stack
// arguments pushed in order (global value, then 0); returns a value in eax.
// Callee: NMData::CollisionModelDataBase::vfunc_22 (29B). Original ABI: ecx = this,
// one stack argument; return value unused by the caller.
// Global dword at 0x00A9F37C (.data), holds 0x00986150.
extern "C" uint32_t mem_00A9F37C;

// [0x00587E80] NMData::UpVectorNode::vfunc_22 (32 bytes)
// @name NMData::UpVectorNode::vfunc_22
// @class NMData::UpVectorNode
// @summary Passes the global constant at mem_00A9F37C and the caller argument through ext_00640390, then forwards the result to CollisionModelDataBase::vfunc_22 on this.
void fn_00587E80(void* self, uint32_t arg) {
    const uint32_t global_value = mem_00A9F37C;
    const uint32_t result = ext_00640390(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)), reinterpret_cast<const char*>(static_cast<uintptr_t>(global_value)), 0);
    ext_0058F650(self, reinterpret_cast<void*>(static_cast<uintptr_t>(result)));
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00587E80(void* p0, uint32_t p1) { ::fn_00587E80(p0, p1); }
