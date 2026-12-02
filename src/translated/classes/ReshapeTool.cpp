// Translated C++20 unit: src/translated/classes/ReshapeTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ReshapeTool.h"
#include <cstdint>

// [0x00544A10] ReshapeTool::vfunc_16 (37 bytes)
namespace lift_00544A10 {
// @name ReshapeTool::vfunc_16
// @class ReshapeTool
// @summary Calls vtable slot 32 (+0x80) on the object at this+0x88, then tail-calls vtable slot 16 (+0x40) on the object at this+0x9C with this = &this+0x9C and returns its result.
// @field ReshapeTool +0x88 void* field_0x88
// @field ReshapeTool +0x9C void* field_0x9C
void* __thiscall fn_00544A10(void* self) {
    void* first = lift_field<void*>(self, lifted_layout::ReshapeTool_Fields::kOffset_field_0x88);
    void** firstVtbl = *reinterpret_cast<void***>(first);
    using VFuncVoid = void(__thiscall*)(void*);
    reinterpret_cast<VFuncVoid>(firstVtbl[0x80 / sizeof(void*)])(first);

    uint8_t* fieldAddr = static_cast<uint8_t*>(self) + 0x9C;
    void* second = *reinterpret_cast<void**>(fieldAddr);
    void** secondVtbl = *reinterpret_cast<void***>(second);
    using VFuncRet = void*(__thiscall*)(void*);
    return reinterpret_cast<VFuncRet>(secondVtbl[0x40 / sizeof(void*)])(fieldAddr);
}
} // namespace lift_00544A10

// [0x00544A40]
namespace lift_00544A40 {
// @name ReshapeTool::vfunc_17
// @class ReshapeTool
// @summary Calls vtable slot 33 on the object at +0x88 and slot 29 on self, then tail-calls slot 17 of the embedded object at +0x9C.
// @field ReshapeTool +0x88 void* field_0x88
// @field ReshapeTool +0x9C void* field_0x9C



namespace {

using VoidThisFn = void (*)(void*);
using U32ThisFn = uint32_t (*)(void*);

// Returns the vtable pointer stored at the start of an object.
inline void** vtable_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

}  // namespace

uint32_t ReshapeTool_vfunc_17(void* self) {
    auto* base = reinterpret_cast<unsigned char*>(self);

    // call [vtable(obj+0x88) + 0x84]  (slot 33), ecx = obj+0x88
    void* obj88 = lift_field<void*>(base, lifted_layout::ReshapeTool_Fields::kOffset_field_0x88);
    reinterpret_cast<VoidThisFn>(vtable_of(obj88)[33])(obj88);

    // call [vtable(self) + 0x74]  (slot 29), ecx = self
    reinterpret_cast<VoidThisFn>(vtable_of(self)[29])(self);

    // jmp [vtable(*(self+0x9C)) + 0x44]  (slot 17), ecx = self+0x9C
    void* sub9c = base + 0x9C;
    void* obj9c = lift_field<void*>(base, lifted_layout::ReshapeTool_Fields::kOffset_ext_00544F30);
    return reinterpret_cast<U32ThisFn>(vtable_of(obj9c)[17])(sub9c);
}
} // namespace lift_00544A40

// [0x00544AE0] ReshapeTool::vfunc_32 (29 bytes)
namespace lift_00544AE0 {
// Known callee 0x00543470: CameraTool::vfunc_32 (Fetches a 64-byte block via two virtual calls, copies it into this+0x04, then duplicates it into this+0x44.)

// @name ReshapeTool::vfunc_32
// @class ReshapeTool
// @summary Calls CameraTool::vfunc_32 on this, then tail-dispatches through the function pointer at (*(this+0x9C))+0x80 with the address of this+0x9C as the implicit this argument.
// @field ReshapeTool +0x9C void* field_0x9C
void fn_00544AE0(void* self) {
    using ThisCallFn = void (*)(void*);

    ext_00543470(self);

    void* subobject = lift_field<void*>(self, lifted_layout::ReshapeTool_Fields::kOffset_ext_00544F30);
    ThisCallFn target = lift_field<ThisCallFn>(subobject, 0x80);
    target(&lift_field<void*>(self, lifted_layout::ReshapeTool_Fields::kOffset_ext_00544F30));
}
} // namespace lift_00544AE0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00544A10(void* p0) { return lift_00544A10::fn_00544A10(p0); }
void ext_00544AE0(void* p0) { lift_00544AE0::fn_00544AE0(p0); }
