// Translated C++20 unit: src/translated/ExprParser/ObjectType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_ObjectType.h"

// [0x006990C0]
namespace lift_006990C0 {
extern void (__thiscall* mem_00924FE8)(void* self);

// @name ExprParser::ObjectType::getSubObjectString
// @class ExprParser::ObjectType
// @summary Looks up a sub-object via vtable+0x60 and invokes its vtable+0x20 method on out_str, or default-constructs an empty std::string in out_str if null.
// @field ExprParser::ObjectType +0x00 void** vtable
void* __thiscall fn_006990C0(void* self, void* out_str, uint32_t arg2) {
    using VFunc60 = void* (__thiscall*)(void*, uint32_t);
    using VFunc20 = void (__thiscall*)(void*, void*);

    void** vtable = *reinterpret_cast<void***>(self);
    void* obj = reinterpret_cast<VFunc60>(vtable[0x60 / 4])(self, arg2);
    if (obj != nullptr) {
        void** obj_vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VFunc20>(obj_vtable[0x20 / 4])(obj, out_str);
    } else {
        mem_00924FE8(out_str);
    }
    // Metadata-listed callees not directly invoked in the 0x006990C0 disassembly
    return out_str;
}
} // namespace lift_006990C0

// [0x00699650]
namespace lift_00699650 {
// @name ExprParser::ObjectType::vfunc_23
// @class ExprParser::ObjectType
// @summary Resolves a sub-object from arg1+0x2c, updates it via virtual calls if found, and initializes out.
// @field arg1 +0x2c uint8_t field_0x2c
// @field arg1 +0x48 uint8_t field_0x48
// @field arg1 +0x4c void* field_0x4c



void* __thiscall fn_00699650(void* self, void* out, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    (void)arg2;
    (void)arg3;
    (void)arg4;

    void* esi = (ext_006993A0(static_cast<uint8_t*>(arg1) + 0x2c, reinterpret_cast<void*>(static_cast<uintptr_t>(0)), ((0) != 0)), static_cast<void*>(nullptr));
    if (esi == nullptr) {
        ext_00671F30(reinterpret_cast<uint32_t*>(out));
        return out;
    }

    void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0x4c);
    void** obj_vtable = *reinterpret_cast<void***>(obj);
    using ObjVfunc = uint32_t(__thiscall*)(void*, void*);
    auto obj_fn = reinterpret_cast<ObjVfunc>(obj_vtable[0x60 / sizeof(void*)]);
    uint32_t val = obj_fn(obj, static_cast<uint8_t*>(arg1) + 0x48);

    void** esi_vtable = *reinterpret_cast<void***>(esi);
    using EsiVfunc = void(__thiscall*)(void*, uint32_t);
    auto esi_fn = reinterpret_cast<EsiVfunc>(esi_vtable[0x28 / sizeof(void*)]);
    esi_fn(esi, val);

    ext_006992E0(self, out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)));
    return out;
}
} // namespace lift_00699650

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_006990C0(void* p0, void* p1, uint32_t p2) { return lift_006990C0::fn_006990C0(p0, p1, p2); }
void* ext_00699650(void* p0, void* p1, void* p2, uint32_t p3, uint32_t p4, uint32_t p5) { return lift_00699650::fn_00699650(p0, p1, p2, p3, p4, p5); }
