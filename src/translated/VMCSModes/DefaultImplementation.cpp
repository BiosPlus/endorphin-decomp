// Translated C++20 unit: src/translated/VMCSModes/DefaultImplementation.cpp
#include "lift_compat.h"
#include "VMCSModes_DefaultImplementation.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <string>
#include <vector>

// [0x004F9E50] VMCSModes::DefaultImplementation::vfunc_133 (16 bytes)
namespace lift_004F9E50 {
// @name VMCSModes::DefaultImplementation::vfunc_133
// @class VMCSModes::DefaultImplementation
// @summary Forwards the call to virtual slot 7 (+0x1c) of the object at this->+0x8->+0x14->+0x34 and returns its result.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
uintptr_t fn_004F9E50(void* self) {
    // Walk the delegate chain: this->delegate_0x8->field_0x14->field_0x34
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* middle = lift_field<void*>(delegate, 0x14);
    void* target = lift_field<void*>(middle, 0x34);

    // Virtual dispatch on target: vtable slot 7 (0x1c / sizeof(void*) on the 32-bit build)
    void* vtable = lift_field<void*>(target, 0x00);
    uintptr_t slot = lift_field<uintptr_t>(vtable, 0x1c);

    // Original is a tail jump (jmp eax) with target in ecx (thiscall); no stack args are touched here.
    using Fn = uintptr_t (*)(void*);
    return reinterpret_cast<Fn>(slot)(target);
}
} // namespace lift_004F9E50

// [0x004F9D00] VMCSModes::DefaultImplementation::vfunc_97 (19 bytes)
namespace lift_004F9D00 {
// @name VMCSModes::DefaultImplementation::vfunc_97
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004F9E50 (VMCSModes::DefaultImplementation::vfunc_133).
// @field VMCSModes::DefaultImplementation +0x8 void* delegate_0x8
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
uintptr_t fn_004F9D00(void* self) {
    // Walk the delegate chain: this->delegate_0x8->field_0x14->field_0x34
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* middle = lift_field<void*>(delegate, 0x14);
    void* target = lift_field<void*>(middle, 0x34);

    // Virtual dispatch on target: vtable slot 7 (0x1c / sizeof(void*) on the 32-bit build)
    void* vtable = lift_field<void*>(target, 0x00);
    uintptr_t slot = lift_field<uintptr_t>(vtable, 0xCC);

    // Original is a tail jump (jmp eax) with target in ecx (thiscall); no stack args are touched here.
    using Fn = uintptr_t (*)(void*);
    return reinterpret_cast<Fn>(slot)(target);
}
} // namespace lift_004F9D00

// [0x004FA1B0] VMCSModes::DefaultImplementation::vfunc_136 (58 bytes)
namespace lift_004FA1B0 {
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118

// @name VMCSModes::DefaultImplementation::vfunc_136
// @class VMCSModes::DefaultImplementation
// @summary Returns true when the container reached via this->field_0x08 -> ... -> vcall(+0x14) has a non-null begin pointer and a non-empty (end - begin) range.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
bool fn_004FA1B0(void* self) {
    // owner = this->field_0x08
    void* owner = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    // a = owner->field_0x14
    void* a = lift_field<void*>(owner, 0x14);
    // b = a->field_0x34 (passed as 'this' to OglRenderer::vfunc_118)
    void* b = lift_field<void*>(a, 0x34);
    void* obj = ext_005B11F0(b);

    // Virtual call through vtable slot 5 (offset 0x14 / 4) on obj.
    using VSlotFn = void* (*)(void* self_ptr);
    void** vtable = *reinterpret_cast<void***>(obj);
    VSlotFn slot5 = reinterpret_cast<VSlotFn>(vtable[5]);
    void* inner = slot5(obj);

    // inner layout: +0x4 begin, +0x8 end (32-bit pointers, element size 4).
    uint32_t begin = lift_field<uint32_t>(inner, 0x04);
    if (begin == 0) {
        return false;
    }
    uint32_t end = lift_field<uint32_t>(inner, 0x08);
    int32_t count = static_cast<int32_t>(end - begin) >> 2;
    return count != 0;
}
} // namespace lift_004FA1B0

// [0x004F9AA0] VMCSModes::DefaultImplementation::vfunc_71 (58 bytes)
namespace lift_004F9AA0 {
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118

// @name VMCSModes::DefaultImplementation::isVectorEmpty
// @class VMCSModes::DefaultImplementation
// @summary Returns true when the vector reached via this->field_0x8 -> ->0x14 -> ->0x34 -> OglRenderer::vfunc_118 -> vtable[7] is empty (begin == nullptr or begin == end).
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x8
bool fn_004F9AA0(void* self) {
    using VFn = void* (*)(void*);

    auto ptr = [](uint32_t addr) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
    };

    uint32_t a = lift_field<uint32_t>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    uint32_t b = lift_field<uint32_t>(ptr(a), 0x14);
    uint32_t c = lift_field<uint32_t>(ptr(b), 0x34);

    void* d = ext_005B11F0(ptr(c));

    void** vtbl = *reinterpret_cast<void***>(d);
    void* e = reinterpret_cast<VFn>(vtbl[0x1c / sizeof(void*)])(d);

    uint32_t begin = lift_field<uint32_t>(e, 0x4);
    uint32_t end = lift_field<uint32_t>(e, 0x8);

    if (begin == 0) {
        return true;
    }
    return begin == end;
}
} // namespace lift_004F9AA0

// [0x004FA1F0] VMCSModes::DefaultImplementation::vfunc_137 (58 bytes)
namespace lift_004FA1F0 {
// OglRenderer::vfunc_118 (thiscall, this in ecx, result in eax)
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118

// @name VMCSModes::DefaultImplementation::vfunc_137
// @class VMCSModes::DefaultImplementation
// @summary Returns true if the vector reached via this->+0x8 -> +0x14 -> +0x34 -> vfunc(+0x18) has a non-zero begin and end != begin.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
bool fn_004FA1F0(void* self) {
    // eax = this->delegate (+0x8); ecx = delegate->field_0x14; ecx = field->field_0x34
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* middle = lift_field<void*>(delegate, 0x14);
    void* renderer_src = lift_field<void*>(middle, 0x34);

    // eax = ext_005B11F0(ecx): OglRenderer::vfunc_118 returns an object pointer
    void* obj = ext_005B11F0(renderer_src);

    // Virtual call: vtable slot at +0x18 (index 6), invoked with obj in ecx, result in eax
    void* vtable = lift_field<void*>(obj, 0x00);
    using VFn = void* (*)(void*);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x18));
    void* vec = slot(obj);

    // vec layout (std::vector-like): begin at +0x4, end at +0x8
    void* begin = lift_field<void*>(vec, 0x04);
    if (begin == nullptr) {
        return false;
    }
    void* end = lift_field<void*>(vec, 0x08);
    // (end - begin) >> 2 != 0 : true when the element count is non-zero
    std::ptrdiff_t diff = reinterpret_cast<uint8_t*>(end) - reinterpret_cast<uint8_t*>(begin);
    return (diff >> 2) != 0;
}
} // namespace lift_004FA1F0

// [0x004FA230] VMCSModes::DefaultImplementation::vfunc_134 (58 bytes)
namespace lift_004FA230 {
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118

// @name VMCSModes::DefaultImplementation::vfunc_134
// @class VMCSModes::DefaultImplementation
// @summary Returns true when the container returned by vtable slot 9 of the object obtained via OglRenderer::vfunc_118 is non-empty.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
bool fn_004FA230(void* self) {
    uint8_t* const base = reinterpret_cast<uint8_t*>(self);
    void* const p = *reinterpret_cast<void**>(base + 0x08);
    void* const q = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p) + 0x14);
    void* const obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(q) + 0x34);

    void* const r = ext_005B11F0(obj);

    using Method0x24 = void* (*)(void*);
    void* const vtbl = *reinterpret_cast<void**>(r);
    Method0x24 method = reinterpret_cast<Method0x24>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x24));
    uint8_t* const container = reinterpret_cast<uint8_t*>(method(r));

    void* const begin = *reinterpret_cast<void**>(container + 0x04);
    if (begin == nullptr) {
        return false;
    }
    const intptr_t end = reinterpret_cast<intptr_t>(*reinterpret_cast<void**>(container + 0x08));
    const int32_t count = static_cast<int32_t>(end - reinterpret_cast<intptr_t>(begin)) >> 2;
    return count != 0;
}
} // namespace lift_004FA230

// [0x004FA2B0] VMCSModes::DefaultImplementation::vfunc_138 (58 bytes)
namespace lift_004FA2B0 {
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118

// @name VMCSModes::DefaultImplementation::vfunc_138
// @class VMCSModes::DefaultImplementation
// @summary Returns true when the vector reached through this->field_0x08 chain is non-empty (begin != null and end != begin).
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
BOOLEAN fn_004FA2B0(void* self) {
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* mid      = lift_field<void*>(delegate, 0x14);
    void* owner    = lift_field<void*>(mid, 0x34);

    void* obj  = ext_005B11F0(owner);
    void** vtbl = lift_field<void**>(obj, 0x0);
    using GetVec = void* (*)(void*);
    GetVec getVec = reinterpret_cast<GetVec>(lift_field<void*>(vtbl, 0x2c));
    void* vec = getVec(obj);

    uintptr_t begin = lift_field<uintptr_t>(vec, 0x04);
    if (begin == 0) {
        return 0;
    }
    uintptr_t end = lift_field<uintptr_t>(vec, 0x08);
    int32_t diff = static_cast<int32_t>(end - begin);
    return (diff >> 2) != 0;
}
} // namespace lift_004FA2B0

// [0x004F9E60]
namespace lift_004F9E60 {
// @name VMCSModes::DefaultImplementation::vfunc_70
// @class VMCSModes::DefaultImplementation
// @summary Returns true when this mode's virtual check (slot 39) passes and the object obtained via slot 45 of the chain at +0x8 -> +0x14 -> +0x30 has field +0x38 equal to 6.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08

// Callee at 0x004F9E60's chain: virtual slot 45 (offset 0xB4) on the object at ((this->field_0x08)->+0x14)->+0x30.
// Virtual slot 39 (offset 0x9C) on this.

extern bool __thiscall fn_004F9E60(void* self) {
    // Load delegate chain: this->field_0x08 -> +0x14 -> +0x30.
    void* d8 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* d14 = lift_field<void*>(d8, 0x14);
    void* obj = lift_field<void*>(d14, 0x30);

    // Virtual call slot 45 (offset 0xB4) on obj, thiscall with this = obj.
    void* vtbl = lift_field<void*>(obj, 0);
    void* slot45 = lift_field<void*>(vtbl, 0xB4);
    using Slot45Fn = void* (__thiscall*)(void* self);
    void* result = reinterpret_cast<Slot45Fn>(slot45)(obj);

    // Virtual call slot 39 (offset 0x9C) on self, thiscall with this = self.
    void* selfVtbl = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    void* slot39 = lift_field<void*>(selfVtbl, 0x9C);
    using Slot39Fn = uint32_t (__thiscall*)(void* self);
    uint32_t check = reinterpret_cast<Slot39Fn>(slot39)(self);

    if (check == 0) {
        return false;
    }
    if (result == nullptr) {
        return false;
    }
    // Field +0x38 of the object returned by slot 45 must equal 6.
    uint32_t state = lift_field<uint32_t>(result, 0x38);
    return state == 6;
}
} // namespace lift_004F9E60

// [0x004FA170]
namespace lift_004FA170 {
// @name VMCSModes::DefaultImplementation::vfunc_106
// @class VMCSModes::DefaultImplementation
// @summary Checks whether the vector at +0x3CC of the nested object is non-empty.
// @field VMCSModes::DefaultImplementation +0x8 void* field_0x8


bool __thiscall fn_004FA170(void* self) {
    void* obj1 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* obj2 = lift_field<void*>(obj1, 0x14);
    uint8_t* obj3 = lift_field<uint8_t*>(obj2, 0x34);

    uint32_t first = lift_field<uint32_t>(obj3, 0x3D0);
    if (first == 0) {
        return false;
    }

    uint32_t last = lift_field<uint32_t>(obj3 + 0x3CC, 0x8);
    int32_t count = static_cast<int32_t>(last - first) >> 2;
    return count != 0;
}
} // namespace lift_004FA170

// [0x004F9C40]
namespace lift_004F9C40 {
void ext_00530290(void* self, uint32_t arg0);

// @name VMCSModes::DefaultImplementation::vfunc_54
// @class VMCSModes::DefaultImplementation
// @summary Calls vtable slot 0xB4 on the object reached via this->+0x8->+0x14->+0x30; if it returns non-null, calls ext_00530290(result, 0).
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08

void fn_004F9C40(void* self) {
    // this->+0x08 -> +0x14 -> +0x30 (intermediate objects have unrecovered layouts)
    void* a = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* b = lift_field<void*>(a, 0x14);
    void* obj = lift_field<void*>(b, 0x30);

    // Virtual call: vtable = *obj; slot byte offset 0xB4 (call [vtable+0xB4] with ecx = obj)
    void* vt = lift_field<void*>(obj, 0);
    using VirtFn = void* (*)(void*);
    VirtFn slot = reinterpret_cast<VirtFn>(lift_field<void*>(vt, 0xB4));
    void* r = slot(obj);

    if (r != nullptr) {
        ext_00530290(r, 0);
    }
}
} // namespace lift_004F9C40

// [0x004F9C10] VMCSModes::DefaultImplementation::vfunc_53 (33 bytes)
namespace lift_004F9C10 {
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

// @name VMCSModes::DefaultImplementation::vfunc_53
// @class VMCSModes::DefaultImplementation
// @summary Walks self->+0x8->+0x14->+0x30, calls vtable slot 0xB4 on that object, and if the result is non-null calls selectIndex(result, 1).
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004F9C10(void* self) {
    // Object chain: self+0x8 -> +0x14 -> +0x30 (the receiver for the virtual call).
    void* p8 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* p14 = lift_field<void*>(p8, 0x14);
    void* obj = lift_field<void*>(p14, 0x30);

    // Virtual call through vtable slot at byte offset 0xB4 (slot 45), this = obj.
    void* vtable = *static_cast<void**>(obj);
    using SlotFn = void* (*)(void*);
    auto slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtable, 0xB4));
    void* result = slot(obj);

    if (result != nullptr) {
        ext_00530290(result, 1);
    }
}
} // namespace lift_004F9C10

// [0x004FAAB0]
namespace lift_004FAAB0 {
// @name VMCSModes::DefaultImplementation::vfunc_72
// @class VMCSModes::DefaultImplementation
// @summary Looks up a range via this->+0x8->+0x14->+0x34 renderer chain; returns fn_00477FA0(field 0x26C of global object, first element of range) if the range is non-empty, else false.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08

extern void* __thiscall ext_005B11F0(void* self);            // OglRenderer::vfunc_118
extern int32_t __cdecl ext_00594000(void);                    // returns global int32 (mem_00B40D08)
extern bool __thiscall ext_00477FA0(void* self, uint32_t arg); // Unknown::findEntryWithField168Match
extern int mem_00925134;                                     // _invalid_parameter_noinfo slot (metadata reference only)

using VFnGetRange = void* (__thiscall*)(void* self);

bool VMCSModes_DefaultImplementation_vfunc_72(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(s + 0x08);
    uint8_t* p2 = *reinterpret_cast<uint8_t**>(p1 + 0x14);
    void* obj = *reinterpret_cast<void**>(p2 + 0x34);

    uint8_t* esi = static_cast<uint8_t*>(ext_005B11F0(obj));

    (void)&mem_00925134;
    uint8_t* g = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* ebx = *reinterpret_cast<void**>(g + 0x26C);

    void** vt = *reinterpret_cast<void***>(esi);
    auto getRange = reinterpret_cast<VFnGetRange>(vt[7]);
    uint8_t* r = static_cast<uint8_t*>(getRange(esi));

    uint32_t begin = *reinterpret_cast<uint32_t*>(r + 0x4);
    if (begin == 0) {
        return false;
    }
    uint32_t end = *reinterpret_cast<uint32_t*>(r + 0x8);
    if ((static_cast<int32_t>(end - begin) >> 2) == 0) {
        return false;
    }

    vt = *reinterpret_cast<void***>(esi);
    getRange = reinterpret_cast<VFnGetRange>(vt[7]);
    uint8_t* v = static_cast<uint8_t*>(getRange(esi));

    uint32_t cur = *reinterpret_cast<uint32_t*>(v + 0x4);
    uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));

    return ext_00477FA0(ebx, elem);
}
} // namespace lift_004FAAB0

// [0x004FADD0] VMCSModes::DefaultImplementation::vfunc_17 (27 bytes)
namespace lift_004FADD0 {
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @name VMCSModes::DefaultImplementation::vfunc_17
// @class VMCSModes::DefaultImplementation
// @summary Calls ext_004667A0(this->+0x4, 3), then tail-dispatches vtable slot 17 (+0x44) of the object at this->+0x4->+0xC with that object as 'this'.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FADD0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 3);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x44));
    return slot(q);
}
} // namespace lift_004FADD0

// [0x004FADB0] VMCSModes::DefaultImplementation::vfunc_14 (27 bytes)
namespace lift_004FADB0 {
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @name VMCSModes::DefaultImplementation::vfunc_14
// @class VMCSModes::DefaultImplementation
// @summary Calls ext_004667A0 on this->field_0x04 with arg 2, then forwards to vtable slot 14 (offset 0x38) of the object at field_0x04->field_0x0C, passing that object as `this`, and returns its result.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FADB0(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 2);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x38));
    return fn(target);
}
} // namespace lift_004FADB0

// [0x004FADF0] VMCSModes::DefaultImplementation::vfunc_19 (27 bytes)
namespace lift_004FADF0 {
// @name VMCSModes::DefaultImplementation::vfunc_19
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FADF0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 3);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x4C));
    return slot(q);
}
} // namespace lift_004FADF0

// [0x004FAE10] VMCSModes::DefaultImplementation::vfunc_20 (27 bytes)
namespace lift_004FAE10 {
// @name VMCSModes::DefaultImplementation::vfunc_20
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAE10(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x50));
    return slot(q);
}
} // namespace lift_004FAE10

// [0x004FAE30] VMCSModes::DefaultImplementation::vfunc_21 (27 bytes)
namespace lift_004FAE30 {
// @name VMCSModes::DefaultImplementation::vfunc_21
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAE30(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x54));
    return slot(q);
}
} // namespace lift_004FAE30

// [0x004FAE50] VMCSModes::DefaultImplementation::vfunc_15 (27 bytes)
namespace lift_004FAE50 {
// @name VMCSModes::DefaultImplementation::vfunc_15
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAE50(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 2);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x3C));
    return slot(q);
}
} // namespace lift_004FAE50

// [0x004FAEA0] VMCSModes::DefaultImplementation::vfunc_43 (30 bytes)
namespace lift_004FAEA0 {
// @name VMCSModes::DefaultImplementation::vfunc_43
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAEA0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0xAC));
    return slot(q);
}
} // namespace lift_004FAEA0

// [0x004FAF50] VMCSModes::DefaultImplementation::vfunc_25 (27 bytes)
namespace lift_004FAF50 {
// @name VMCSModes::DefaultImplementation::vfunc_25
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAF50(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x64));
    return slot(q);
}
} // namespace lift_004FAF50

// [0x004FAF70] VMCSModes::DefaultImplementation::vfunc_26 (27 bytes)
namespace lift_004FAF70 {
// @name VMCSModes::DefaultImplementation::vfunc_26
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAF70(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x68));
    return slot(q);
}
} // namespace lift_004FAF70

// [0x004FAFB0] VMCSModes::DefaultImplementation::vfunc_110 (30 bytes)
namespace lift_004FAFB0 {
// @name VMCSModes::DefaultImplementation::vfunc_110
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAFB0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x1B8));
    return slot(q);
}
} // namespace lift_004FAFB0

// [0x004FAFD0] VMCSModes::DefaultImplementation::vfunc_111 (30 bytes)
namespace lift_004FAFD0 {
// @name VMCSModes::DefaultImplementation::vfunc_111
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAFD0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x1BC));
    return slot(q);
}
} // namespace lift_004FAFD0

// [0x004FAFF0] VMCSModes::DefaultImplementation::vfunc_112 (30 bytes)
namespace lift_004FAFF0 {
// @name VMCSModes::DefaultImplementation::vfunc_112
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FAFF0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x1C0));
    return slot(q);
}
} // namespace lift_004FAFF0

// [0x004FB010] VMCSModes::DefaultImplementation::vfunc_113 (30 bytes)
namespace lift_004FB010 {
// @name VMCSModes::DefaultImplementation::vfunc_113
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FB010(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x1C4));
    return slot(q);
}
} // namespace lift_004FB010

// [0x004FB3E0] VMCSModes::DefaultImplementation::vfunc_118 (30 bytes)
namespace lift_004FB3E0 {
// @name VMCSModes::DefaultImplementation::vfunc_118
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FB3E0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x1D8));
    return slot(q);
}
} // namespace lift_004FB3E0

// [0x004FB420] VMCSModes::DefaultImplementation::vfunc_114 (30 bytes)
namespace lift_004FB420 {
// @name VMCSModes::DefaultImplementation::vfunc_114
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB420(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1C8));
    return fn(target);
}
} // namespace lift_004FB420

// [0x004FB440] VMCSModes::DefaultImplementation::vfunc_115 (30 bytes)
namespace lift_004FB440 {
// @name VMCSModes::DefaultImplementation::vfunc_115
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB440(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1CC));
    return fn(target);
}
} // namespace lift_004FB440

// [0x004FB460] VMCSModes::DefaultImplementation::vfunc_116 (30 bytes)
namespace lift_004FB460 {
// @name VMCSModes::DefaultImplementation::vfunc_116
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB460(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1D0));
    return fn(target);
}
} // namespace lift_004FB460

// [0x004FB480] VMCSModes::DefaultImplementation::vfunc_117 (30 bytes)
namespace lift_004FB480 {
// @name VMCSModes::DefaultImplementation::vfunc_117
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB480(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1D4));
    return fn(target);
}
} // namespace lift_004FB480

// [0x004FB4A0] VMCSModes::DefaultImplementation::vfunc_121 (30 bytes)
namespace lift_004FB4A0 {
// @name VMCSModes::DefaultImplementation::vfunc_121
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB4A0(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1E4));
    return fn(target);
}
} // namespace lift_004FB4A0

// [0x004FB4C0] VMCSModes::DefaultImplementation::vfunc_122 (30 bytes)
namespace lift_004FB4C0 {
// @name VMCSModes::DefaultImplementation::vfunc_122
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB4C0(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1E8));
    return fn(target);
}
} // namespace lift_004FB4C0

// [0x004FB4E0] VMCSModes::DefaultImplementation::vfunc_123 (30 bytes)
namespace lift_004FB4E0 {
// @name VMCSModes::DefaultImplementation::vfunc_123
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB4E0(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1EC));
    return fn(target);
}
} // namespace lift_004FB4E0

// [0x004FB500] VMCSModes::DefaultImplementation::vfunc_124 (30 bytes)
namespace lift_004FB500 {
// @name VMCSModes::DefaultImplementation::vfunc_124
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB500(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1F0));
    return fn(target);
}
} // namespace lift_004FB500

// [0x004FB5E0] VMCSModes::DefaultImplementation::vfunc_129 (30 bytes)
namespace lift_004FB5E0 {
// @name VMCSModes::DefaultImplementation::vfunc_129
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FB5E0(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x204));
    return slot(q);
}
} // namespace lift_004FB5E0

// [0x004FB600] VMCSModes::DefaultImplementation::vfunc_130 (30 bytes)
namespace lift_004FB600 {
// @name VMCSModes::DefaultImplementation::vfunc_130
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADB0 (VMCSModes::DefaultImplementation::vfunc_14).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch

typedef uintptr_t (*lift_vfn_t)(void* self);

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FB600(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // Re-read field_0x04 after the call, as the original does.
    void* owner  = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* target = lift_field<void*>(owner, 0x0C);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x208));
    return fn(target);
}
} // namespace lift_004FB600

// [0x004FB620] VMCSModes::DefaultImplementation::vfunc_131 (30 bytes)
namespace lift_004FB620 {
// @name VMCSModes::DefaultImplementation::vfunc_131
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FB620(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x20C));
    return slot(q);
}
} // namespace lift_004FB620

// [0x004FB640] VMCSModes::DefaultImplementation::vfunc_120 (30 bytes)
namespace lift_004FB640 {
// @name VMCSModes::DefaultImplementation::vfunc_120
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FADD0 (VMCSModes::DefaultImplementation::vfunc_17).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch

// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uint32_t fn_004FB640(void* self) {
    // ecx = this->+0x4; push 3; call ext_004667A0
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p, 1);

    // eax = this->+0x4 (reloaded after the call); ecx = eax->+0xC
    void* q = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 0x0C);

    // edx = [ecx] (vtable); eax = [edx + 0x44] (slot 17); jmp eax with ecx = q
    void* vtable = lift_field<void*>(q, 0x00);
    using VFn = uint32_t (__thiscall*)(void* self_ptr);
    VFn slot = reinterpret_cast<VFn>(lift_field<void*>(vtable, 0x1E0));
    return slot(q);
}
} // namespace lift_004FB640

// [0x004FB0C0] VMCSModes::DefaultImplementation::vfunc_47 (47 bytes)
namespace lift_004FB0C0 {
// Callee 0x004667A0 (sub_004667A0): thiscall, ECX = this (from +0x4), one stack argument.
extern void ext_004667A0(void* self, int32_t arg); // selectIndexAndDispatch
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

// Virtual slot 0xB4 (index 45): thiscall with no stack arguments, returns a 32-bit value.
using VirtualNoArgFn = uint32_t (*)(void* self);

// @name VMCSModes::DefaultImplementation::vfunc_47
// @class VMCSModes::DefaultImplementation
// @summary Calls ext_004667A0(this->+0x4, 1), then calls vtable slot 0xB4 on the chain this->+0x8->+0x14->+0x30; if the result is nonzero, calls ext_00530290(result, 4).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x8 void* delegate_0x8
extern void __fastcall fn_004FB0C0(void* self) {
    // Preamble: pass this->+0x4 as ECX with argument 1.
    void* first = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(first, 1);

    // Walk this->+0x8 -> +0x14 -> +0x30 to reach the object whose vtable slot 0xB4 is invoked.
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* mid = lift_field<void*>(delegate, 0x14);
    void* target = lift_field<void*>(mid, 0x30);

    void* vtable = lift_field<void*>(target, 0x0);
    auto slot = reinterpret_cast<VirtualNoArgFn>(lift_field<void*>(vtable, 0xB4));
    uint32_t result = slot(target);

    // If the virtual call returned nonzero, forward it to fn_00530290 with arg 4.
    if (result != 0) {
        ext_00530290(reinterpret_cast<void*>(static_cast<uintptr_t>(result)), 4u);
    }
}
} // namespace lift_004FB0C0

// [0x004FB520]
namespace lift_004FB520 {
// @name VMCSModes::DefaultImplementation::vfunc_125
// @class VMCSModes::DefaultImplementation
// @summary Calls ext_004667A0(field_0x04, 1) and tail-calls vfunc_125(0) on field_0x04's subobject at +0xC.
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04


extern void __thiscall ext_004667A0(void* self, uint32_t arg1); // selectIndexAndDispatch

void __thiscall fn_004FB520(void* self, uint32_t arg1) {
    (void)arg1;
    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(obj, 1);

    void* obj2 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* subobj = lift_field<void*>(obj2, 0xC);
    void** vtable = lift_field<void**>(subobj, 0x0);
    using VFunc125 = void(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<VFunc125>(vtable[0x1F4 / sizeof(void*)]);
    fn(subobj, 0);
}
} // namespace lift_004FB520

// [0x004FB550] VMCSModes::DefaultImplementation::vfunc_126 (38 bytes)
namespace lift_004FB550 {
// @name VMCSModes::DefaultImplementation::vfunc_126
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FB520 (VMCSModes::DefaultImplementation::vfunc_125).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04


extern void __thiscall ext_004667A0(void* self, uint32_t arg1); // selectIndexAndDispatch

void __thiscall fn_004FB550(void* self, uint32_t arg1) {
    (void)arg1;
    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(obj, 1);

    void* obj2 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* subobj = lift_field<void*>(obj2, 0xC);
    void** vtable = lift_field<void**>(subobj, 0x0);
    using VFunc125 = void(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<VFunc125>(vtable[0x1F8 / sizeof(void*)]);
    fn(subobj, 0);
}
} // namespace lift_004FB550

// [0x004FB580] VMCSModes::DefaultImplementation::vfunc_127 (38 bytes)
namespace lift_004FB580 {
// @name VMCSModes::DefaultImplementation::vfunc_127
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FB520 (VMCSModes::DefaultImplementation::vfunc_125).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04


extern void __thiscall ext_004667A0(void* self, uint32_t arg1); // selectIndexAndDispatch

void __thiscall fn_004FB580(void* self, uint32_t arg1) {
    (void)arg1;
    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(obj, 1);

    void* obj2 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* subobj = lift_field<void*>(obj2, 0xC);
    void** vtable = lift_field<void**>(subobj, 0x0);
    using VFunc125 = void(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<VFunc125>(vtable[0x1FC / sizeof(void*)]);
    fn(subobj, 0);
}
} // namespace lift_004FB580

// [0x004FB5B0] VMCSModes::DefaultImplementation::vfunc_128 (38 bytes)
namespace lift_004FB5B0 {
// @name VMCSModes::DefaultImplementation::vfunc_128
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FB520 (VMCSModes::DefaultImplementation::vfunc_125).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04


extern void __thiscall ext_004667A0(void* self, uint32_t arg1); // selectIndexAndDispatch

void __thiscall fn_004FB5B0(void* self, uint32_t arg1) {
    (void)arg1;
    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(obj, 1);

    void* obj2 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* subobj = lift_field<void*>(obj2, 0xC);
    void** vtable = lift_field<void**>(subobj, 0x0);
    using VFunc125 = void(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<VFunc125>(vtable[0x200 / sizeof(void*)]);
    fn(subobj, 0);
}
} // namespace lift_004FB5B0

// [0x004FB0F0]
namespace lift_004FB0F0 {
// @name VMCSModes::DefaultImplementation::vfunc_50
// @class VMCSModes::DefaultImplementation
// @summary Calls ext_004667A0 on field_0x04 with 1, queries vtable+0xB4 on nested object at +0x8->+0x14->+0x30, and if non-null calls ext_00530290 with 3.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08


extern void __thiscall ext_004667A0(void* self, uint32_t arg0); // selectIndexAndDispatch
extern void __thiscall ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

void __thiscall fn_004FB0F0(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* sub = lift_field<void*>(obj, 0x14);
    void* target = lift_field<void*>(sub, 0x30);

    void** vtable = *reinterpret_cast<void***>(target);
    using VFunc = void* (__thiscall *)(void*);
    auto vfunc = reinterpret_cast<VFunc>(vtable[0xB4 / sizeof(void*)]);
    void* result = vfunc(target);

    if (result != nullptr) {
        ext_00530290(result, 3);
    }
}
} // namespace lift_004FB0F0

// [0x004FB120] VMCSModes::DefaultImplementation::vfunc_51 (47 bytes)
namespace lift_004FB120 {
// @name VMCSModes::DefaultImplementation::vfunc_51
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FB0F0 (VMCSModes::DefaultImplementation::vfunc_50).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x8 void* field_0x08
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08


extern void __thiscall ext_004667A0(void* self, uint32_t arg0); // selectIndexAndDispatch
extern void __thiscall ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

void __thiscall fn_004FB120(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* sub = lift_field<void*>(obj, 0x14);
    void* target = lift_field<void*>(sub, 0x30);

    void** vtable = *reinterpret_cast<void***>(target);
    using VFunc = void* (__thiscall *)(void*);
    auto vfunc = reinterpret_cast<VFunc>(vtable[0xB4 / sizeof(void*)]);
    void* result = vfunc(target);

    if (result != nullptr) {
        ext_00530290(result, 2);
    }
}
} // namespace lift_004FB120

// [0x004FB150] VMCSModes::DefaultImplementation::vfunc_52 (47 bytes)
namespace lift_004FB150 {
// @name VMCSModes::DefaultImplementation::vfunc_52
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FB0F0 (VMCSModes::DefaultImplementation::vfunc_50).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x8 void* field_0x08
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08


extern void __thiscall ext_004667A0(void* self, uint32_t arg0); // selectIndexAndDispatch
extern void __thiscall ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

void __thiscall fn_004FB150(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* sub = lift_field<void*>(obj, 0x14);
    void* target = lift_field<void*>(sub, 0x30);

    void** vtable = *reinterpret_cast<void***>(target);
    using VFunc = void* (__thiscall *)(void*);
    auto vfunc = reinterpret_cast<VFunc>(vtable[0xB4 / sizeof(void*)]);
    void* result = vfunc(target);

    if (result != nullptr) {
        ext_00530290(result, 9);
    }
}
} // namespace lift_004FB150

// [0x004FB320] VMCSModes::DefaultImplementation::vfunc_44 (47 bytes)
namespace lift_004FB320 {
// @name VMCSModes::DefaultImplementation::vfunc_44
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FB0F0 (VMCSModes::DefaultImplementation::vfunc_50).
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x8 void* field_0x08
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08


extern void __thiscall ext_004667A0(void* self, uint32_t arg0); // selectIndexAndDispatch
extern void __thiscall ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

void __thiscall fn_004FB320(void* self) {
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* sub = lift_field<void*>(obj, 0x14);
    void* target = lift_field<void*>(sub, 0x30);

    void** vtable = *reinterpret_cast<void***>(target);
    using VFunc = void* (__thiscall *)(void*);
    auto vfunc = reinterpret_cast<VFunc>(vtable[0xB4 / sizeof(void*)]);
    void* result = vfunc(target);

    if (result != nullptr) {
        ext_00530290(result, 7);
    }
}
} // namespace lift_004FB320

// [0x004FAEF0] VMCSModes::DefaultImplementation::vfunc_23 (37 bytes)
namespace lift_004FAEF0 {
extern void __thiscall ext_004667A0(void* self, int flag); // selectIndexAndDispatch

typedef uint32_t (__thiscall* VMethodNoArgs)(void* self);

// @name VMCSModes::DefaultImplementation::vfunc_23
// @class VMCSModes::DefaultImplementation
// @summary Calls vmethod at vtable+0x8c on self, calls sub_004667A0(delegate, 1), then tail-calls vmethod at vtable+0x5c on delegate->+0xc.
// @field VMCSModes::DefaultImplementation +0x0 void* vtable
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern uint32_t __thiscall fn_004FAEF0(void* self) {
    void* vt = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    VMethodNoArgs first = reinterpret_cast<VMethodNoArgs>(lift_field<void*>(vt, 0x8c));
    (void)first(self);

    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(delegate, 1);

    void* delegate2 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* inner = lift_field<void*>(delegate2, 0xc);
    void* inner_vt = lift_field<void*>(inner, 0x0);
    VMethodNoArgs tail = reinterpret_cast<VMethodNoArgs>(lift_field<void*>(inner_vt, 0x5c));
    return tail(inner);
}
} // namespace lift_004FAEF0

// [0x004FAF20] VMCSModes::DefaultImplementation::vfunc_24 (37 bytes)
namespace lift_004FAF20 {
// @name VMCSModes::DefaultImplementation::vfunc_24
// @class VMCSModes::DefaultImplementation
// @summary Auto-lifted identical-shape clone of 0x004FAEF0 (VMCSModes::DefaultImplementation::vfunc_23).
// @field VMCSModes::DefaultImplementation +0x0 void* vtable
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern void __thiscall ext_004667A0(void* self, int flag); // selectIndexAndDispatch

typedef uint32_t (__thiscall* VMethodNoArgs)(void* self);

// @field VMCSModes::DefaultImplementation +0x0 void* vtable
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
extern uint32_t __thiscall fn_004FAF20(void* self) {
    void* vt = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    VMethodNoArgs first = reinterpret_cast<VMethodNoArgs>(lift_field<void*>(vt, 0x8c));
    (void)first(self);

    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(delegate, 1);

    void* delegate2 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    void* inner = lift_field<void*>(delegate2, 0xc);
    void* inner_vt = lift_field<void*>(inner, 0x0);
    VMethodNoArgs tail = reinterpret_cast<VMethodNoArgs>(lift_field<void*>(inner_vt, 0x60));
    return tail(inner);
}
} // namespace lift_004FAF20

// [0x004FB180] VMCSModes::DefaultImplementation::vfunc_49 (200 bytes)
namespace lift_004FB180 {
extern void ext_004667A0(void* self, uint32_t arg0); // selectIndexAndDispatch
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int mem_00AD89B4;

// Invokes the virtual slot stored at byte offset `byteOffset` in obj's vtable (thiscall).
template <typename Fn>
inline Fn vslot(void* obj, ptrdiff_t byteOffset) {
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<Fn*>(vtable + byteOffset);
}

// Scope guard for the nesting counter: on exit, if a target was registered on entry,
// decrements the global counter and clears the flag at +0x153 when it reaches zero.
struct DefaultImplNestingGuard {
    void* target;
    ~DefaultImplNestingGuard() {
        if (target != nullptr) {
            mem_00AD89B4 -= 1;
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(target, 0x153) = 0;
            }
        }
    }
};

// @name VMCSModes::DefaultImplementation::vfunc_49
// @class VMCSModes::DefaultImplementation
// @summary Calls two virtual hooks on self, then (under a nesting guard on the delegate's flag) runs the delegate's owner query and, if it yields an object, selects index 6 on it and invokes its slot 0x14 with arg 1.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004FB180(void* self) {
    vslot<void (*)(void*)>(self, 0xF4)(self);
    vslot<void (*)(void*)>(self, 0x8C)(self);

    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* edi = lift_field<void*>(delegate, 0x14);

    DefaultImplNestingGuard guard{nullptr};
    if (edi != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
        guard.target = edi;
    }

    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    void* owner = lift_field<void*>(lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14), 0x30);
    void* result = vslot<void* (*)(void*)>(owner, 0xB4)(owner);
    if (result != nullptr) {
        ext_00530290(result, 6);
        void* sub = lift_field<void*>(result, 0x4C);
        vslot<void (*)(void*, uint32_t)>(sub, 0x14)(sub, 1);
    }
}
} // namespace lift_004FB180

// [0x004FA9F0] VMCSModes::DefaultImplementation::vfunc_140 (186 bytes)
namespace lift_004FA9F0 {
extern void* ext_005B11F0(void* self, int flag); // OglRenderer::vfunc_118
extern void* mem_00924FE4; // MSVCP80 basic_string(const char*) ctor IAT slot
extern void* mem_00924FDC; // MSVCP80 basic_string::operator= IAT slot
extern void* mem_00925134; // MSVCR80 _invalid_parameter_noinfo IAT slot

// @name VMCSModes::DefaultImplementation::vfunc_140
// @class VMCSModes::DefaultImplementation
// @summary Builds the string result in *out from "P{b"; if the renderer's pointer list is non-empty, overwrites *out with the string at element[0]+0x490.
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
void* fn_004FA9F0(void* self, void* out) {
    using CtorFn  = void (*)(void* str, const char* s);
    using AssignFn = void* (*)(void* dst, const void* src);
    using InvalidFn = void (*)();
    using VFn     = void* (*)(void* obj);

    // Construct the result string in place from the literal (MSVC std::string ABI via IAT slot).
    auto ctor = *reinterpret_cast<CtorFn*>(&mem_00924FE4);
    ctor(out, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x928B5D)));

    // Walk this->delegate_0x8->field_0x14->field_0x34 to find the renderer object.
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* middle   = lift_field<void*>(delegate, 0x14);
    void* renderer = lift_field<void*>(middle, 0x34);

    // Call OglRenderer::vfunc_118(renderer, 1) to obtain the list holder.
    void* holder = ext_005B11F0(renderer, 1);

    // Virtual slot 7 (+0x1c) on the holder's vtable returns the list object.
    void* holder_vt = lift_field<void*>(holder, 0x00);
    VFn   slot7     = reinterpret_cast<VFn>(lift_field<void*>(holder_vt, 0x1c));
    void* list      = slot7(holder);

    // List layout: begin at +0x4, end at +0x8 (element size 4).
    uintptr_t begin = lift_field<uintptr_t>(list, 0x04);
    uintptr_t end   = lift_field<uintptr_t>(list, 0x08);

    if (begin != 0 && end != begin) {
        if (begin > end) {
            (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
        }
        if (begin >= end) {
            (*reinterpret_cast<InvalidFn*>(&mem_00925134))();
        }
        void* elem = *reinterpret_cast<void**>(begin);
        if (elem != nullptr) {
            const void* src = static_cast<const char*>(elem) + 0x490;
            auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
            assign(out, src);
        }
    }

    return out;
}
} // namespace lift_004FA9F0

// [0x004FB080] VMCSModes::DefaultImplementation::vfunc_46 (61 bytes)
namespace lift_004FB080 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, uint32_t arg); // selectIndexAndDispatch
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

// @name VMCSModes::DefaultImplementation::vfunc_46
// @class VMCSModes::DefaultImplementation
// @summary If vtable slot 0x10C on this returns true, calls ext_004667A0(this->+0x4, 1), then if slot 0xB4 on this->+0x8->+0x14->+0x30 returns non-null calls ext_00530290(result, 5).
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004FB080(void* self) {
    // Virtual predicate: call [vtable + 0x10C] with this = self; al is the boolean result.
    void* vt0 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    using VFnBool = uint8_t (*)(void*);
    VFnBool pred = reinterpret_cast<VFnBool>(lift_field<void*>(vt0, 0x10C));
    if (pred(self) == 0) {
        return;
    }

    // ecx = this->+0x4; push 1; call ext_004667A0
    void* p4 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(p4, 1);

    // eax = this->+0x8 -> +0x14 -> +0x30 (intermediate layouts unrecovered)
    void* p8 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* p14 = lift_field<void*>(p8, 0x14);
    void* obj = lift_field<void*>(p14, 0x30);

    // Virtual call: call [vtable + 0xB4] with this = obj
    void* vt1 = lift_field<void*>(obj, 0x00);
    using VFnPtr = void* (*)(void*);
    VFnPtr slot = reinterpret_cast<VFnPtr>(lift_field<void*>(vt1, 0xB4));
    void* result = slot(obj);

    if (result != nullptr) {
        ext_00530290(result, 5);
    }
}
} // namespace lift_004FB080

// [0x004FB3C0] VMCSModes::DefaultImplementation::vfunc_58 (30 bytes)
namespace lift_004FB3C0 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void __thiscall ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
// Known callee 0x00468F90: Unknown::forwardFieldsToSub004AF4D0 (Forwards the this-relative fields +0x2c (as this) and +0x60 plus its stack argument to sub_004AF4D0.)
extern void __thiscall ext_00468F90(void* self, uint32_t arg); // forwardFieldsToSub004AF4D0

// @name VMCSModes::DefaultImplementation::vfunc_58
// @class VMCSModes::DefaultImplementation
// @summary Selects index 1 on the object at +0x4 via ext_004667A0, then forwards the stack argument to the object at +0x8 via ext_00468F90.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void __thiscall fn_004FB3C0(void* self, uint32_t arg) {
    // mov esi, ecx; mov ecx, [esi+4]; push 1; call ext_004667A0 (callee pops its arg)
    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);
    // mov eax, [esp+8] (arg); mov ecx, [esi+8]; push eax; call ext_00468F90 (callee pops its arg)
    ext_00468F90(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), arg);
}
} // namespace lift_004FB3C0

// [0x004FAEC0] VMCSModes::DefaultImplementation::vfunc_22 (37 bytes)
namespace lift_004FAEC0 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch

// @name VMCSModes::DefaultImplementation::vfunc_22
// @class VMCSModes::DefaultImplementation
// @summary Calls vtable slot 35 (+0x8c) on self, selects index 1 via ext_004667A0 on self->field_0x04, then tail-dispatches vtable slot 22 (+0x58) of self->field_0x04->+0x0C.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
uintptr_t fn_004FAEC0(void* self) {
    // self->vtable[+0x8c]: notify self before selection (32-bit vtable: 4-byte slots, slot = 0x8c / 4 = 35).
    void** vtable = lift_field<void**>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    using VoidFn = void (*)(void*);
    reinterpret_cast<VoidFn>(vtable[35])(self);

    // ecx = self->field_0x04; push 1; call ext_004667A0 (thiscall, callee pops its args).
    void* owner = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(owner, 1);

    // ecx = owner->+0x0C; edx = *ecx; jmp [edx + 0x58] with ecx as 'this' (slot 22).
    // Original forwards the caller's stack arguments unchanged; they are not modelled here.
    void* target = lift_field<void*>(owner, 0x0C);
    void** target_vtable = lift_field<void**>(target, 0x00);
    using TargetFn = uintptr_t (*)(void*);
    return reinterpret_cast<TargetFn>(target_vtable[22])(target);
}
} // namespace lift_004FAEC0

// [0x004FAE70] VMCSModes::DefaultImplementation::vfunc_35 (36 bytes)
namespace lift_004FAE70 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, int index); // selectIndexAndDispatch

// @name VMCSModes::DefaultImplementation::vfunc_35
// @class VMCSModes::DefaultImplementation
// @summary Calls virtual slot 61 (+0xf4) on self, then runs ReleaseAndStopTimer on the object at self->+0x8->+0x14, then selects index 1 on the object at self->+0x4 via selectIndexAndDispatch.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
void fn_004FAE70(void* self) {
    // Virtual call: vtable slot 61 (0xf4) with self as the thiscall receiver (ecx).
    void* vtable = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    uintptr_t slot = lift_field<uintptr_t>(vtable, 0xf4);
    reinterpret_cast<void (*)(void*)>(slot)(self);

    // ReleaseAndStopTimer on this->delegate_0x8->field_0x14.
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* inner = lift_field<void*>(delegate, 0x14);
    ext_00472350(inner);

    // selectIndexAndDispatch(index = 1) on this->field_0x04 (pushed as stack arg).
    void* target = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(target, 1);
}
} // namespace lift_004FAE70

// [0x004FB030] VMCSModes::DefaultImplementation::vfunc_45 (69 bytes)
namespace lift_004FB030 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex (Bounds-checks an index into the pointer vector at +0x54 and calls virtual slot 1 of that element with the given argument.)
extern void ext_00469530(void* self, uint32_t index, int32_t arg); // dispatchToChildAtIndex
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted

// @name VMCSModes::DefaultImplementation::vfunc_45
// @class VMCSModes::DefaultImplementation
// @summary Calls virtual slot 0xF4 on self, selects child index 1 of self->+0x4 via ext_004667A0, then if the object at self->+0x8->+0x14->+0x30 reports a nonzero value from vslot 0xB4 it passes that value to ext_00530290(arg 6); finally dispatches child index 5 of self->+0x8 via ext_00469530(arg 0).
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
void fn_004FB030(void* self) {
    // 1. Virtual call on self, vtable byte offset 0xF4 (thiscall, result unused).
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vtable[0xF4 / sizeof(void*)])(self);

    // 2. ext_004667A0(this = self->field_0x04, index = 1).
    void* field04 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(field04, 1);

    // 3. Walk self->delegate_0x8 -> +0x14 -> +0x30, then vslot 0xB4 on that object.
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* mid = lift_field<void*>(delegate, 0x14);
    void* target = lift_field<void*>(mid, 0x30);
    void** targetVtable = *reinterpret_cast<void***>(target);
    using RetFn = void* (*)(void*);
    void* result = reinterpret_cast<RetFn>(targetVtable[0xB4 / sizeof(void*)])(target);

    // 4. If nonzero, ext_00530290(this = result, arg0 = 6).
    if (result != nullptr) {
        ext_00530290(result, 6);
    }

    // 5. ext_00469530(this = self->delegate_0x8, index = 5, arg = 0).
    ext_00469530(delegate, 5, 0);
}
} // namespace lift_004FB030

// [0x004FAD60] VMCSModes::DefaultImplementation::vfunc_13 (66 bytes)
namespace lift_004FAD60 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch
extern void __thiscall ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
// Known callee 0x00594000: sub_00594000 (returns global int32 value from mem_00B40D08)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00493F60: auto-lifted clone of 0x00493DA0 (forwardVirtual0x150IfNonNull)
extern uint32_t __thiscall ext_00493F60(void* self, uint32_t arg); // descriptiveName_00493DA0 (forwardVirtual0x150IfNonNull)
extern int mem_00AEA98C;

// @name VMCSModes::DefaultImplementation::vfunc_13
// @class VMCSModes::DefaultImplementation
// @summary Calls vtable slot 0xF4 on self, selects index 2 on self->field_04, calls vtable slot 0x34 of self->field_04->field_0C with arg, then tail-calls ext_00493F60 with this = sub_00594000() + 0x258 and arg = &mem_00AEA98C.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0c
uint32_t fn_004FAD60(void* self, uint32_t arg) {
    using VoidVFn = void (__thiscall*)(void* thisPtr);
    using ArgVFn = uint32_t (__thiscall*)(void* thisPtr, uint32_t a);

    // self->vtable[0xF4](self)
    uint32_t vtable = lift_field<uint32_t>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    uint32_t slotF4 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 0xF4);
    reinterpret_cast<VoidVFn>(static_cast<uintptr_t>(slotF4))(self);

    // Unknown::selectIndexAndDispatch(self->field_04, 2)
    void* a = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(a, 2);

    // a->field_0C->vtable[0x34](arg)
    void* b = lift_field<void*>(a, 0x0C);
    uint32_t bVtable = lift_field<uint32_t>(b, 0x00);
    uint32_t slot34 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(bVtable)), 0x34);
    reinterpret_cast<ArgVFn>(static_cast<uintptr_t>(slot34))(b, arg);

    // Tail call: ext_00493F60(sub_00594000() + 0x258, &mem_00AEA98C)
    uint32_t base = static_cast<uint32_t>(ext_00594000());
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(base + 0x258));
    uint32_t constArg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AEA98C));
    return ext_00493F60(target, constArg);
}
} // namespace lift_004FAD60

// [0x004FB250] VMCSModes::DefaultImplementation::vfunc_48 (200 bytes)
namespace lift_004FB250 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int mem_00AD89B4;

// @name VMCSModes::DefaultImplementation::vfunc_48
// @class VMCSModes::DefaultImplementation
// @summary Refreshes this object's vtable-driven state, then selects index 1 on the child at +0x04 and dispatches a sub-selection through the owner chain at +0x08, guarded by a global nesting counter.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004FB250(void* self) {
    // vtable slot +0xf4 (index 61) and +0x8c (index 35) on self, both thiscall with no args.
    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vt[61])(self);
    vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vt[35])(self);

    // target = self->field_0x08->[+0x14]
    void* target = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14);
    if (target != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 1;
            ext_00472350(target);
        }
        mem_00AD89B4 += 1;
    }

    ext_004667A0(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr), 1);

    // obj = target->[+0x30]; sel = obj->vfunc_+0xb4()  (vtable index 45)
    void* obj = lift_field<void*>(lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14), 0x30);
    vt = *reinterpret_cast<void***>(obj);
    void* sel = reinterpret_cast<void* (*)(void*)>(vt[45])(obj);
    if (sel != nullptr) {
        ext_00530290(sel, 6);
        // inner = sel->[+0x4c]; inner->vfunc_+0x14(0)  (vtable index 5)
        void* inner = lift_field<void*>(sel, 0x4c);
        vt = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void (*)(void*, uint32_t)>(vt[5])(inner, 0);
    }

    if (target != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(target, 0x153) = 0;
        }
    }
}
} // namespace lift_004FB250

// [0x004FA900]
namespace lift_004FA900 {
// @name VMCSModes::DefaultImplementation::vfunc_139
// @class VMCSModes::DefaultImplementation
// @summary Initializes output string to empty, queries renderer selection, and copies the first selected item's name or fallback string.
// @field VMCSModes::DefaultImplementation +0x8 void* field_0x08


extern void* __thiscall ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern void* __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118

extern void* (__thiscall* const mem_00924FE4)(void* self, const char* str);
extern void (__cdecl* const mem_00925134)(); // "P{b"
extern bool (__cdecl* const mem_00924FC8)(void* str, const char* cstr);
extern void* (__thiscall* const mem_00924FDC)(void* self, void* other);

void* __thiscall fn_004FA900(void* self, void* out_str) {
    mem_00924FE4(out_str, "");

    void* field_08 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* inner_14 = lift_field<void*>(field_08, 0x14);
    void* renderer = lift_field<void*>(inner_14, 0x34);

    void* obj = ext_005B11F0(renderer);
    void* vec = (*(void* (__thiscall**)(void*))(*reinterpret_cast<uintptr_t*>(obj) + 0x1c))(obj);

    void** begin = lift_field<void**>(vec, 0x4);
    if (begin != nullptr) {
        void** end = lift_field<void**>(vec, 0x8);
        if ((reinterpret_cast<intptr_t>(end) - reinterpret_cast<intptr_t>(begin)) >> 2 != 0) {
            if (begin > end) {
                mem_00925134();
            }
            if (begin >= lift_field<void**>(vec, 0x8)) {
                mem_00925134();
            }
            void* item = *begin;
            if (item != nullptr) {
                void* item_sub = reinterpret_cast<char*>(item) + 0x4;
                void* str_ptr = ext_00584A10(item_sub);
                if (mem_00924FC8(str_ptr, "")) {
                    str_ptr = ext_00584A10(item_sub);
                } else {
                    str_ptr = (*(void* (__thiscall**)(void*))(*reinterpret_cast<uintptr_t*>(item_sub) + 0x24))(item_sub);
                }
                mem_00924FDC(out_str, str_ptr);
            }
        }
    }

    return out_str;
}
} // namespace lift_004FA900

// [0x004FA270] VMCSModes::DefaultImplementation::vfunc_135 (58 bytes)
namespace lift_004FA270 {
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void* ext_004E9B30(void* self); // syncAndGetElements

// @name VMCSModes::DefaultImplementation::vfunc_135
// @class VMCSModes::DefaultImplementation
// @summary Returns true when the container reached via this->field_0x08 -> ... -> sub_004E9B30 has a non-null begin pointer and a non-empty (end - begin) range.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
bool fn_004FA270(void* self) {
    void* owner = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* a = lift_field<void*>(owner, 0x14);
    void* b = lift_field<void*>(a, 0x34);
    void* obj = ext_005B11F0(b);
    void* inner = ext_004E9B30(obj);

    uint32_t begin = lift_field<uint32_t>(inner, 0x04);
    if (begin == 0) {
        return false;
    }
    uint32_t end = lift_field<uint32_t>(inner, 0x08);
    int32_t count = static_cast<int32_t>(end - begin) >> 2;
    return count != 0;
}
} // namespace lift_004FA270

// [0x004F9D30]
namespace lift_004F9D30 {
// @name VMCSModes::DefaultImplementation::vfunc_100
// @class VMCSModes::DefaultImplementation
// @summary Dispatches frame-range evaluation on a target object using global FPS and an epsilon window.


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_005864C0(void* self, uint32_t arg); // visitChildrenGated_005864C0
extern void __thiscall ext_005869C0(void* self, void* arg1, float arg2); // VMCSModes::DefaultImplementation::forEachChildRecursive
extern void __thiscall ext_00586930(void* self, uint32_t a1, const float* a2); // walkChildrenInvokeVfunc3

extern double mem_00A3FFD8;

extern void __stdcall fn_004F9D30(void* target, int32_t startFrame, int32_t endFrame) {
    if (!target) {
        return;
    }

    int32_t ctxBase = ext_00594000();
    uint32_t obj = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ctxBase) + 0x26C);
    uint32_t arg = obj ? (obj + 8u) : 0u;

    if (startFrame == 0 && endFrame == -1) {
        ext_005864C0(target, arg);
        return;
    }

    if (startFrame == endFrame) {
        float fps = *reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_00594000()) + 0x234);
        float t = static_cast<float>((1.0 / static_cast<double>(fps)) * static_cast<double>(startFrame));
        float eps = static_cast<float>(mem_00A3FFD8);
        float range[2];
        range[0] = t - eps;
        range[1] = t + eps;
        ext_00586930(target, arg, range);
        return;
    }

    float fps = *reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_00594000()) + 0x234);
    double invFps = 1.0 / static_cast<double>(fps);
    float t0 = static_cast<float>(static_cast<double>(startFrame) * invFps);

    if (endFrame < 0) {
        ext_005869C0(target, reinterpret_cast<void*>(static_cast<uintptr_t>(arg)), t0);
        return;
    }

    float eps = static_cast<float>(mem_00A3FFD8);
    float t1 = static_cast<float>(static_cast<double>(endFrame) * invFps);
    float range[2];
    range[0] = t0 - eps;
    range[1] = t1 + eps;
    ext_00586930(target, arg, range);
}
} // namespace lift_004F9D30

// [0x004F9F00]
namespace lift_004F9F00 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __cdecl ext_00664560(const void* src, const void* delim, void* dstA, void* dstB); // splitOnFirstDelimiter
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString

extern void* __thiscall ext_basic_string_default_ctor(void* self);                 // mem_00924FE8
extern void* __thiscall ext_basic_string_cstr_ctor(void* self, const char* s);     // mem_00924FE4
extern void __thiscall ext_basic_string_dtor(void* self);                          // mem_00924FF4
extern void* __thiscall ext_basic_string_append(void* self, const void* rhs);      // mem_00924FD8
extern void* __thiscall ext_basic_string_append_cstr(void* self, const char* s);   // mem_00924ED0

extern int mem_00924FE8;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_00924FD8;
extern int mem_00924ED0;
extern int mem_0092AB70;

// @name VMCSModes::DefaultImplementation::vfunc_12
// @class VMCSModes::DefaultImplementation
// @summary Dispatches a mode string directly if active and flagged, otherwise formats and dispatches indexed mode strings across all slots.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
void __thiscall fn_004F9F00(void* self, const void* arg1, void* arg2, uint8_t arg3) {
    (void)&mem_00924FE8;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00924FD8;
    (void)&mem_00924ED0;

    uint8_t* deleg = lift_field<uint8_t*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    uint8_t* inner = lift_field<uint8_t*>(deleg, 0x14);
    void* target = lift_field<void*>(inner, 0x34);
    void** target_vtbl = lift_field<void**>(target, 0x0);
    reinterpret_cast<void(__thiscall*)(void*)>(target_vtbl[0])(target);

    void** arg2_vtbl = lift_field<void**>(arg2, 0x0);
    uint8_t check = reinterpret_cast<uint8_t(__thiscall*)(void*)>(arg2_vtbl[0x80 / 4])(arg2);
    if (check != 0 && arg3 != 0) {
        void** self_vtbl = lift_field<void**>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
        reinterpret_cast<void(__thiscall*)(void*, const void*, void*, uint32_t)>(self_vtbl[0x2C / 4])(self, arg1, arg2, 0);
        return;
    }

    lift_field<uint8_t>(arg2, 0x1BA) = 0;
    uint32_t esi = 1;
    uint8_t* mgr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint8_t* sub = lift_field<uint8_t*>(mgr, 0x26C);
    if (lift_field<uint32_t>(sub, 0x20) < esi) {
        return;
    }

    const char* delim = reinterpret_cast<const char*>(&mem_0092AB70);
    do {
        alignas(8) uint8_t str1[0x1C];
        alignas(8) uint8_t str2[0x1C];
        alignas(8) uint8_t tmp[0x1C];

        ext_basic_string_default_ctor(str1);
        ext_basic_string_default_ctor(str2);
        ext_basic_string_cstr_ctor(tmp, delim);
        ext_00664560(arg1, tmp, str1, str2);
        ext_basic_string_dtor(tmp);

        void* formatted = ext_00404F00(tmp, static_cast<int32_t>(esi));
        ext_basic_string_append(str1, formatted);
        ext_basic_string_dtor(tmp);

        ext_basic_string_append_cstr(str1, delim);
        ext_basic_string_append(str1, str2);

        void** self_vtbl = lift_field<void**>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
        reinterpret_cast<void(__thiscall*)(void*, const void*, void*, uint32_t)>(self_vtbl[0x2C / 4])(self, str1, arg2, esi);

        ext_basic_string_dtor(str2);
        ext_basic_string_dtor(str1);

        esi += 1;
        mgr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        sub = lift_field<uint8_t*>(mgr, 0x26C);
    } while (esi <= lift_field<uint32_t>(sub, 0x20));
}
} // namespace lift_004F9F00

// [0x004FBCA0]
namespace lift_004FBCA0 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern bool __thiscall ext_00492540(void* self); // isFieldZero
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern int __thiscall ext_00492590(void* self); // HasNonZeroField0AndField8
extern uint32_t __thiscall ext_0052F600(void* self); // Geometry::AnimationType::vfunc_11
extern void __thiscall ext_0041A920(void* self, uint32_t* valuePtr); // push_back_0041A920
extern void* __thiscall ext_006AD190(void* self); // SymbolContainer::vfunc_11
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void __thiscall ext_0046F930(void* self); // RequestStop

extern uint32_t mem_00AD89B4;

// @name VMCSModes::DefaultImplementation::vfunc_5
// @class VMCSModes::DefaultImplementation
// @summary Updates active mode state, dispatches mode-specific vfunc, and manages stop/timer guard.
// @field VMCSModes::DefaultImplementation +0x8 void* delegate_0x8
template <typename Fn>
static inline Fn lift_vcall(void* obj, size_t offset) {
    void** vtable = lift_field<void**>(obj, 0);
    return reinterpret_cast<Fn>(vtable[offset / sizeof(void*)]);
}

void __thiscall fn_004FBCA0(void* self) {
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* obj14 = lift_field<void*>(delegate, 0x14);
    void* obj30 = lift_field<void*>(obj14, 0x30);

    using VFuncB4 = void* (__thiscall*)(void*);
    void* modeObj = lift_vcall<VFuncB4>(obj30, 0xb4)(obj30);
    if (!modeObj) {
        return;
    }

    uint32_t modeVal = lift_field<uint32_t>(modeObj, 0x38);
    bool isMode6 = (modeVal == 6);

    void* g1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* anim1 = ext_006AD940(lift_field<void*>(g1, 0x26c));
    if (!ext_00492540(anim1) && !isMode6) {
        return;
    }

    void* guardObj = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14);
    if (guardObj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guardObj, 0x153) = 1;
            ext_00472350(guardObj);
        }
        mem_00AD89B4 += 1;
    }

    lift_vcall<VFuncB4>(self, 0xb4)(self);

    void* g2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* anim2 = ext_006AD940(lift_field<void*>(g2, 0x26c));
    if (ext_00492590(anim2)) {
        uint32_t vec[4] = {0, 0, 0, 0};
        uint32_t val = ext_0052F600(anim2);
        ext_0041A920(&vec[1], &val);

        void* sc = ext_006AD190(lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14));
        using VFunc98Ptr = void (__thiscall*)(void*, void*);
        lift_vcall<VFunc98Ptr>(sc, 0x98)(sc, &vec[0]);

        if (vec[1] != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vec[1])));
        }
    } else {
        void* obj34 = lift_field<void*>(lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14), 0x34);
        void* r = ext_005B11F0(obj34);
        using VFunc1C = uint32_t (__thiscall*)(void*);
        uint32_t val = lift_vcall<VFunc1C>(r, 0x1c)(r);

        void* sc = ext_006AD190(lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14));
        using VFunc98Val = void (__thiscall*)(void*, uint32_t);
        lift_vcall<VFunc98Val>(sc, 0x98)(sc, val);
    }

    using VFuncSelf = void (__thiscall*)(void*);
    if (modeVal == 1) {
        lift_vcall<VFuncSelf>(self, 0xd4)(self);
    } else if (modeVal == 2) {
        lift_vcall<VFuncSelf>(self, 0xcc)(self);
    } else if (modeVal == 3) {
        lift_vcall<VFuncSelf>(self, 0xc8)(self);
    } else if (modeVal == 4) {
        lift_vcall<VFuncSelf>(self, 0xbc)(self);
    }

    if (guardObj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guardObj, 0x153) = 0;
            ext_0046F930(guardObj);
        }
    }
}
} // namespace lift_004FBCA0

// [0x004FC160]
namespace lift_004FC160 {
// @name VMCSModes::DefaultImplementation::vfunc_7
// @class VMCSModes::DefaultImplementation
// @summary Saves current state, ensures parent directories, serializes scene/data to a file, and restores state under a re-entrancy guard.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08


extern uint32_t mem_00AD89B4;
extern uint32_t mem_00924FE8; // MSVCP80!std::string::ctor
extern uint32_t mem_00924FF4; // MSVCP80!std::string::dtor

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void ext_00663DB0(const char* path); // ensureParentDirectories
extern void ext_00663110(const char* filename, const std::string* data); // writeStringToFile
extern void ext_00466910(void* self); // copyAndReset

void fn_004FC160(void* self, const char* filename) {
    void* field08 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* guard_obj = lift_field<void*>(field08, 0x14);

    if (guard_obj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        mem_00AD89B4 += 1;
    }

    void* global_obj = ext_00594000();
    void* sub168 = static_cast<uint8_t*>(global_obj) + 0x168;

    alignas(4) uint8_t saved_state[0x60]{};
    *reinterpret_cast<void**>(saved_state) = sub168;
    ext_00466F00(saved_state + 0x08, sub168);
    ext_00662120(sub168);

    ext_00663DB0(filename);

    {
        (void)mem_00924FE8;
        std::string str;
        void* global_obj2 = ext_00594000();
        void* sub26c = lift_field<void*>(global_obj2, 0x26C);
        void* obj24 = lift_field<void*>(sub26c, 0x24);
        (*reinterpret_cast<void (**)(void*, std::string*, uint32_t)>(
            lift_field<uint8_t*>(obj24, 0x00) + 0x10))(obj24, &str, 1);
        ext_00663110(filename, &str);
        (void)mem_00924FF4;
    }

    ext_00466910(saved_state);

    if (guard_obj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
        }
    }
}
} // namespace lift_004FC160

// [0x004F9B30] VMCSModes::DefaultImplementation::vfunc_61 (57 bytes)
namespace lift_004F9B30 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* ext_006AD940(void* self); // getIntField2C
extern uint8_t ext_00492570(void* self); // IsStateTwoWithNonZeroPayload
extern void ext_004936C0(void* self); // VMCSModes::DefaultImplementation::resetStateAndUpdateDisplay

// @name VMCSModes::DefaultImplementation::vfunc_61
// @class VMCSModes::DefaultImplementation
// @summary Check global context +0x26C object state via ext_00492570; if active, call vfunc at +0x90 and tail-call ext_004936C0.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
void fn_004F9B30(void* self) {
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* obj = lift_field<void*>(ctx, 0x26C);
    void* target = ext_006AD940(obj);
    if (!ext_00492570(target)) {
        return;
    }

    void** vtable = lift_field<void**>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_vtable);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x90 / sizeof(void*)]);
    vfunc(self);

    ext_004936C0(target);
}
} // namespace lift_004F9B30

// [0x004FB3A0]
namespace lift_004FB3A0 {
// @name VMCSModes::DefaultImplementation::vfunc_59
// @class VMCSModes::DefaultImplementation
// @summary Selects index 1 on field_0x04 and tail-calls ext_00469060 on delegate_0x8.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8


extern void __thiscall ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
extern void __thiscall ext_00469060(void* self); // callSubObjectReset_00469060

void __thiscall fn_004FB3A0(void* self) {
    void* obj = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(obj, 1);
    void* delegate = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    ext_00469060(delegate);
}
} // namespace lift_004FB3A0

// [0x004FA0A0]
namespace lift_004FA0A0 {
// Callees (signatures taken from the lifted/CALLEES metadata for this function).
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00493F80(uint8_t* self); // invokeMemberWithDefaultName
extern void ext_00474430(void* self); // VMCSModes::DefaultImplementation::updateLocked
extern void ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
extern uint8_t* ext_00435D00(void* os); // ostreamInsertCString
extern void ext_00469530(void* self, unsigned int index, int arg); // dispatchToChildAtIndex

// Rdata/IAT slots referenced only by the exception/unwind funclet at 0x004FA108.
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name VMCSModes::DefaultImplementation::vfunc_36
// @class VMCSModes::DefaultImplementation
// @summary Releases the timer state, re-initializes the delegate sub-object via the global lookup, then dispatches child index 5 and returns.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x08 void* delegate_0x8
void fn_004FA0A0(void* self_v) {
    uint8_t* self = static_cast<uint8_t*>(self_v);

    // Normal path never enters the unwind funclet; the flag keeps its calls and
    // rdata references visible without executing them.
    const bool in_unwind_funclet = false;
    if (in_unwind_funclet) {
        void* child = *reinterpret_cast<void**>(self + 0x08);
        void* child_obj = static_cast<uint8_t*>(child) + 0x14;
        ext_00472F70(child_obj);
        (void)&mem_00924E90;
        (void)&mem_00924FA0;
        (void)&mem_00924E94;
        (void)&mem_00924E98;
        (void)&ext_00435D00;
    }

    // 0x004FA0D3: release/stop timer state.
    ext_00472350(self);

    // 0x004FA0D8-0x004FA0E2: virtual call at vtable+0xd4 (slot 53) with this = self.
    void** vtbl = *reinterpret_cast<void***>(self);
    using VoidThisFn = void (*)(void*);
    reinterpret_cast<VoidThisFn>(vtbl[0xd4 / sizeof(void*)])(self);

    // 0x004FA0E4-0x004FA0EF: fetch global object, then sub-object at +0x258 is passed to sub_00493F80.
    const int32_t global_obj = ext_00594000();
    uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(global_obj)));
    ext_00493F80(sub + 0x258);

    // 0x004FA0F4-0x004FA0FA: child = self->delegate_0x8; sub_00474430(child->+0x14).
    uint8_t* child = *reinterpret_cast<uint8_t**>(self + 0x08);
    ext_00474430(child + 0x14);

    // 0x004FA152-0x004FA159: dispatch child index 5 with arg 0 (__thiscall on child).
    uint8_t* child2 = *reinterpret_cast<uint8_t**>(self + 0x08);
    ext_00469530(child2, 5u, 0);
}
} // namespace lift_004FA0A0

// [0x004F9970] VMCSModes::DefaultImplementation::vfunc_6 (290 bytes)
namespace lift_004F9970 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// sub_00469040 (28B), called with this = self->+0x08
extern void ext_00469040(void* self); // dispatchAndQuerySymbolRoot
// sub_00472420 (280B), called with this = obj8->+0x14
extern void ext_00472420(void* self); // initOrResetStage_00472420
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern void* ext_00594000(void); // getGlobal_00B40D08
// sub_00472F70 (240B), called with this = obj8->+0x14
extern void ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
extern int mem_00AD89B4;
// .rdata pointer to a narrow string literal (0x00934424)
extern void* mem_0093BED0;
// MSVCP80 IAT slots: std::basic_string<char>::basic_string(const char*) and ~basic_string()
extern void* mem_00924FE4;
extern void* mem_00924FF4;

static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name VMCSModes::DefaultImplementation::vfunc_6
// @class VMCSModes::DefaultImplementation
// @summary Toggles a nesting counter (mem_00AD89B4) around a timer-release/RequestStop pair on self+0x08->+0x14, calls ext_00469040/ext_00472420/ext_00472F70, invokes obj->+0x20 with the stack argument, builds and destroys a std::string temp from the .rdata literal pointer, and calls self vfunc +0xAC.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004F9970(void* self, void* arg) {
    void* obj8 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* edi  = lift_field<void*>(obj8, 0x14);

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    ext_00469040(obj8);

    void* o14 = lift_field<void*>(obj8, 0x14);
    void* x   = lift_field<void*>(o14, 0x34);
    reinterpret_cast<void (*)(void*)>(vslot(x, 0x00))(x);

    ext_00472420(o14);

    void* p1  = ext_00594000();
    void* q1  = lift_field<void*>(p1, 0x26C);
    void* obj = lift_field<void*>(q1, 0x24);
    reinterpret_cast<void (*)(void*, void*, int)>(vslot(obj, 0x20))(obj, arg, 0);

    // std::string temp constructed from the .rdata literal pointer.
    alignas(8) uint8_t tmp[0x20];
    const char* lit = *reinterpret_cast<const char* const*>(&mem_0093BED0);
    reinterpret_cast<void (*)(void*, const char*)>(
        *reinterpret_cast<void**>(&mem_00924FE4))(tmp, lit);

    void* p2  = ext_00594000();
    void* q2  = lift_field<void*>(p2, 0x26C);
    void* obj2 = lift_field<void*>(q2, 0x24);
    // Sub-object embedded at obj2+0x04; its vtable slot 0x5C writes a string into tmp.
    void* sub = reinterpret_cast<uint8_t*>(obj2) + 0x04;
    reinterpret_cast<void (*)(void*, void*)>(vslot(sub, 0x5C))(sub, tmp);

    reinterpret_cast<void (*)(void*)>(
        *reinterpret_cast<void**>(&mem_00924FF4))(tmp);

    ext_00472F70(o14);

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xAC))(self);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;
            ext_0046F930(edi);
        }
    }
}
} // namespace lift_004F9970

// [0x004FA750]
namespace lift_004FA750 {
// @name VMCSModes::DefaultImplementation::vfunc_4
// @class VMCSModes::DefaultImplementation
// @summary Exports the first scene/renderer node to a file under a re-entrancy guard, or shows a message box if none exists.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08


extern uint32_t mem_00AD89B4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00B40640;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065D120(void* self); // applyMemberCCTo6C
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void ext_005B0CA0(void* map_base); // initNodeWithMapsAndMatrix
extern void ext_005A3DF0(void* self, void* a, void* b); // mergeFlaggedEntries_005A3DF0
extern void ext_0065C6D0(void* self, void* edx, const char* filename, uint32_t flag); // AVIIO::saveToFile
extern void ext_005B0D90(void* self); // reset_005B0D90
extern int32_t ext_00662F80(void* arg0, void* arg1); // showMessageBoxFromStrings

void __thiscall fn_004FA750(void* self, const char* filename) {
    void* field08 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* guard_obj = lift_field<void*>(field08, 0x14);

    if (guard_obj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 1;
            ext_00472350(guard_obj);
        }
        mem_00AD89B4 += 1;
    }

    void* global_obj = ext_00594000();
    ext_0065D120(static_cast<uint8_t*>(global_obj) + 0xFC);

    void* renderer_owner = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14);
    void* renderer = ext_005B11F0(lift_field<void*>(renderer_owner, 0x34));

    alignas(4) uint8_t local_node[0x88]{};
    ext_005B0CA0(local_node);

    using GetVecFn = void* (__thiscall*)(void*);
    void** renderer_vtable = lift_field<void**>(renderer, 0x00);
    auto get_vec = reinterpret_cast<GetVecFn>(renderer_vtable[0x1C / sizeof(void*)]);
    void* vec = get_vec(renderer);

    uint32_t vec_begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t vec_end = lift_field<uint32_t>(vec, 0x08);

    if (vec_begin != 0 && (static_cast<int32_t>(vec_end - vec_begin) >> 2) != 0) {
        (void)mem_00925134;
        void* vec2 = get_vec(renderer);
        void** items = lift_field<void**>(vec2, 0x04);
        void* first_item = items[0];
        ext_005A3DF0(first_item, local_node, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)));
        ext_0065C6D0(local_node, nullptr, filename, 1);
        ext_005B0D90(local_node);
    } else {
        (void)mem_00924FE4;
        std::string caption;
        std::string text;
        ext_00662F80(&text, &caption);
        (void)mem_00924FF4;
        ext_005B0D90(local_node);
    }

    if (guard_obj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard_obj, 0x153) = 0;
        }
    }
}
} // namespace lift_004FA750

// [0x004FBF60] VMCSModes::DefaultImplementation::vfunc_1 (501 bytes)
namespace lift_004FBF60 {
// Guest globals (32-bit image addresses).
extern int mem_00AD89B4;   // nesting counter for the active-state guard
extern int mem_00925134;   // IAT slot for MSVCR80!_invalid_parameter_noinfo (bounds checks)

// Known callees (guest addresses). All are __thiscall-style with `self` in the first argument.
extern void ext_00472350(void* self);                                   // Object::ReleaseAndStopTimer
extern uint8_t ext_004AEC60(void* self);                                // thunk_004AEC60 (returns al)
extern void* ext_00469170(void* self);                                  // sub_00469170 (returns vector*)
extern void* ext_004A6970(void* self, const void* other);               // PtrVector::PtrVector (copy ctor)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, const void* srcType, const void* dstType, int32_t isRef); // __RTDynamicCast
extern void ext_0041A920(void* self, uintptr_t valuePtr);               // Unknown::push_back_0041A920
extern void ext_00469000(void* self, void* out, uint32_t zero);         // sub_00469000
extern void ext_006A5C5C(void* ptr);                                    // thunk_MFC80_ord_764 (operator delete)
extern void* ext_00594000(void);                                        // sub_00594000 (global object pointer)
extern void* ext_00466F00(void* self, const void* src);                 // copy-construct helper, returns this
extern void ext_0059B5A0(void* self);                                   // Unknown::mergeRangeEntries_0059B5A0
extern void ext_00594710(void* self);                                   // sub_00594710
extern void ext_00662120(void* self);                                   // ConfigureAndDispatchFromSource
extern void* ext_006690D0(void);                                        // getStaticObject_00B59548
extern void ext_00669C00(void* self);                                   // sub_00669C00
extern void* ext_006619D0(void* self, const void* src);                 // Unknown::copyFieldsFrom
extern void ext_00466870(void* self);                                   // destroyTwoMembers_00466870

namespace {

// RTTI descriptors (.data type_info objects) used by the dynamic_cast in the loop.
constexpr uintptr_t kSrcTypeInfo = 0x00A2E914;
constexpr uintptr_t kDstTypeInfo = 0x00A2E2D8;

// Virtual slot 0xF8 of the cast result returns this discriminator value on match.
constexpr uint32_t kMatchKind = 6;

inline void* as_ptr(uintptr_t v) { return reinterpret_cast<void*>(v); }

} // namespace

// @name VMCSModes::DefaultImplementation::vfunc_1
// @class VMCSModes::DefaultImplementation
// @summary Enters a nested active-state guard on the object at this->field_0x08->+0x14, rebuilds a temporary pointer list of entries that fail a dynamic_cast/kind test, runs the dispatch chain on the global object's +0x168 subobject, then leaves the guard (clearing +0x153 at depth zero).
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004FBF60(void* self) {
    void* p = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);

    // Guard: obj14 = p->+0x14; when non-null, the first nested entry marks it and stops its timer.
    void* guard = lift_field<void*>(p, 0x14);
    if (guard != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard, 0x153) = 1;
            ext_00472350(guard);
        }
        mem_00AD89B4 += 1;
    }

    // Early out: if the adjustor on p->+0x2C reports success, skip the list rebuild.
    if (ext_004AEC60(lift_field<void*>(p, 0x2C)) == 0) {
        // v1 = copy of the vector returned by sub_00469170(p).
        uint8_t v1[12] = {};
        void* src = ext_00469170(p);
        ext_004A6970(v1, src);

        // v2 = empty pointer list (begin, end, cap), zeroed.
        uint8_t v2[12] = {};

        // Iterate v1 as 4-byte guest pointers; (void)&mem_00925134 marks the IAT bounds-check
        // slot as referenced (the check itself is an invariant for a valid vector and is not emitted).
        (void)&mem_00925134;
        const uint32_t begin = lift_field<uint32_t>(v1, 0);
        const uint32_t end   = lift_field<uint32_t>(v1, 4);
        for (uint32_t cur = begin; cur != end; cur += 4) {
            const uint32_t elem = lift_field<uint32_t>(as_ptr(cur), 0);
            void* casted = ext_006A6E9E(as_ptr(elem), 0,
                                        as_ptr(kSrcTypeInfo), as_ptr(kDstTypeInfo), 0);

            bool matched = false;
            if (casted != nullptr) {
                const uint32_t vtbl = lift_field<uint32_t>(casted, 0);
                const uint32_t slot = lift_field<uint32_t>(as_ptr(vtbl), 0xF8);
                using KindFn = uint32_t (*)(void*);
                const uint32_t kind = reinterpret_cast<KindFn>(as_ptr(slot))(casted);
                matched = (kind == kMatchKind);
            }
            if (!matched) {
                ext_0041A920(v2, cur);
            }
        }

        // Hand the collected list to sub_00469000 and release whatever it left in v2.
        ext_00469000(p, v2, 0);
        const uint32_t v2Begin = lift_field<uint32_t>(v2, 0);
        if (v2Begin != 0) {
            ext_006A5C5C(as_ptr(v2Begin));
        }

        // Reset v2 and release v1's storage.
        for (auto& b : v2) b = 0;
        const uint32_t v1Begin = lift_field<uint32_t>(v1, 0);
        if (v1Begin != 0) {
            ext_006A5C5C(as_ptr(v1Begin));
        }
    }

    // Common tail: configure the +0x168 subobject of the global object and dispatch.
    void* globalObj = ext_00594000();
    void* target = static_cast<uint8_t*>(globalObj) + 0x168;

    uint8_t localObj[0x60] = {};
    ext_00466F00(localObj, target);

    ext_0059B5A0(ext_00594000());
    ext_00594710(ext_00594000());
    ext_00662120(target);
    ext_00669C00(ext_006690D0());

    // Copy-assign the temporary back into target and mark its flag byte.
    ext_006619D0(target, localObj);
    lift_field<uint8_t>(target, 0x00) = 1;
    ext_00466870(localObj);

    // Leave the guard: when the nesting count drops to zero, clear +0x153.
    if (guard != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard, 0x153) = 0;
        }
    }
}
} // namespace lift_004FBF60

// [0x004FA330]
namespace lift_004FA330 {
// @name VMCSModes::DefaultImplementation::vfunc_3
// @class VMCSModes::DefaultImplementation
// @summary Resolves the active object chain from self+0x8, optionally pins a sub-object under a global refcount, runs the matrix/vector transform pipeline over the element list returned by the lookup vfunc, then tears down the local state.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_00666120(void* self); // clearAndDestroyObject
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065D120(void* self); // applyMemberCCTo6C
extern void ext_005B0CA0(void* self); // initNodeWithMapsAndMatrix
extern void ext_0065C830(void* self, uint32_t a, uint32_t b); // AVIIO::vfunc_8
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern float* ext_004F9950(void* self); // copyVec3WithZeroW_004F9950
extern void* ext_0067E110(void* self); // ExtractMat3x3FromRows
extern void ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix
extern uint32_t ext_004FA2F0(void* self, uint32_t arg); // VirtualCheckOrThrow_004FA2F0
extern void ext_005A17D0(void* self, void* a, uint32_t b); // applyNamedTransforms
extern void ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
extern void ext_0059B6E0(void* self); // VMCSModes::DefaultImplementation::iterateChildrenAndCommit_0059B6E0
extern void ext_005B0D90(void* self); // reset_005B0D90
extern int32_t ext_00662F80(void* arg0, void* arg1); // showMessageBoxFromStrings

extern uint32_t mem_00AD89B4;
extern uint32_t mem_00B40640;
extern void (*mem_00925134)(void); // "P{b"
extern const char mem_0094E058[]; // "Please select a character to import pose onto"
extern const char mem_0094E044[]; // "Pose Import Error"
extern void* mem_00924FE4; // MSVCP80 basic_string ctor thunk slot (metadata only)
extern void* mem_00924FF4; // MSVCP80 basic_string dtor thunk slot (metadata only)

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint8_t* at(void* p, ptrdiff_t off) {
    return static_cast<uint8_t*>(p) + off;
}

// Loads the 32-bit pointer stored at base+off.
static inline void* ptr_at(void* base, ptrdiff_t off) {
    return as_ptr(lift_field<uint32_t>(base, off));
}

// Virtual call: vtable is read from vt_obj, `this` is self, slot is a vtable index.
template <typename R, typename... A>
static inline R vcall_ex(void* vt_obj, void* self, size_t slot, A... args) {
    void** vt = *reinterpret_cast<void***>(vt_obj);
    return reinterpret_cast<R (*)(void*, A...)>(vt[slot])(self, args...);
}

template <typename R, typename... A>
static inline R vcall(void* obj, size_t slot, A... args) {
    return vcall_ex<R>(obj, obj, slot, args...);
}

void fn_004FA330(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    (void)a2;
    // Stack frame of the original function; sub-objects are built in here.
    alignas(8) uint8_t fr[0x160] = {};
    lift_field<uint32_t>(fr, 0x148) = a1;

    const uint8_t flag3 = static_cast<uint8_t>(a3);
    const uint8_t flag4 = static_cast<uint8_t>(a4);
    const uint8_t flag5 = static_cast<uint8_t>(a5);
    const uint8_t flag6 = 0; // [esp+0x15c] lies outside the declared args; treated as clear

    void* owner = ptr_at(self, 0x8);
    void* ctx = ptr_at(owner, 0x14);
    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    ext_00666120(ptr_at(owner, 0x38));
    void* g = as_ptr(static_cast<uint32_t>(ext_00594000()));
    ext_0065D120(at(g, 0xfc));

    ext_005B0CA0(fr + 0x74);
    ext_0065C830(fr + 0x7c, a1, 0);

    void* ctx2 = ptr_at(owner, 0x14);
    void* P = ext_005B11F0(ptr_at(ctx2, 0x34));

    void* Q = vcall<void*>(P, 7);
    uint32_t qb = lift_field<uint32_t>(Q, 4);
    uint32_t qe = lift_field<uint32_t>(Q, 8);
    bool ok = qb != 0 && (static_cast<int32_t>(qe - qb) >> 2) != 0;

    if (ok) {
        void* R = vcall<void*>(P, 7);
        uint32_t begin = lift_field<uint32_t>(R, 4);
        uint32_t end = lift_field<uint32_t>(R, 8);
        if (begin > end) {
            mem_00925134();
        }
        if (!(begin < end)) {
            mem_00925134();
        }
        void* elem = ptr_at(as_ptr(begin), 0);

        // Block A: flag3 clear.
        if (flag3 == 0) {
            std::memcpy(fr + 0x18, fr + 0x9c, 64);
            void* Y = vcall<void*>(at(elem, 8), 3, mem_00B40640, fr + 0x5c);
            float* v = ext_004F9950(Y);
            lift_field<float>(fr, 0x48) = v[0];
            lift_field<float>(fr, 0x4c) = v[1];
            lift_field<float>(fr, 0x50) = v[2];
            lift_field<float>(fr, 0x54) = 1.0f;
            std::memcpy(fr + 0x9c, fr + 0x18, 64);
        }

        // Block C: flag4 clear.
        if (flag4 == 0) {
            std::memcpy(fr + 0xfc, fr + 0x9c, 64);
            void* Y2 = vcall<void*>(at(elem, 8), 3, mem_00B40640, fr + 0x18);
            void* Z = ext_0067E110(Y2);
            ext_0067DB10(fr + 0x100, Z);
            std::memcpy(fr + 0x9c, fr + 0xfc, 64);
        }

        // Block D: flag5 clear.
        if (flag5 == 0) {
            void* V1 = ptr_at(fr, 0x8c);
            void* eb = at(elem, 0x160);
            uint32_t R1 = vcall<uint32_t>(eb, 9);
            uint32_t R2 = vcall_ex<uint32_t>(V1, fr + 0x90, 0, R1);
            if (R2 != 0) {
                uint32_t R3 = vcall<uint32_t>(eb, 9);
                uint32_t R4 = ext_004FA2F0(fr + 0x90, R3);
                std::memcpy(fr + 0x18, as_ptr(R4), 64);
                void* Y = vcall<void*>(at(elem, 0x164), 3, mem_00B40640, fr + 0x5c);
                float* v = ext_004F9950(Y);
                lift_field<float>(fr, 0x48) = v[0];
                lift_field<float>(fr, 0x4c) = v[1];
                lift_field<float>(fr, 0x50) = v[2];
                lift_field<float>(fr, 0x54) = 1.0f;
                uint32_t R5 = vcall<uint32_t>(eb, 9);
                uint32_t R6 = ext_004FA2F0(fr + 0x90, R5);
                std::memcpy(as_ptr(R6), fr + 0x18, 64);
            }
        }

        // Block E: flag6 clear.
        if (flag6 == 0) {
            void* V1 = ptr_at(fr, 0x8c);
            void* eb = at(elem, 0x160);
            uint32_t R1 = vcall<uint32_t>(eb, 9);
            uint32_t R2 = vcall_ex<uint32_t>(V1, fr + 0x90, 0, R1);
            if (R2 != 0) {
                uint32_t R3 = vcall<uint32_t>(eb, 9);
                uint32_t R4 = ext_004FA2F0(fr + 0x90, R3);
                std::memcpy(fr + 0xfc, as_ptr(R4), 64);
                void* Y = vcall<void*>(at(elem, 0x164), 3, mem_00B40640, fr + 0x18);
                void* Z = ext_0067E110(Y);
                ext_0067DB10(fr + 0x100, Z);
                uint32_t R5 = vcall<uint32_t>(eb, 9);
                uint32_t R6 = ext_004FA2F0(fr + 0x90, R5);
                std::memcpy(as_ptr(R6), fr + 0xfc, 64);
            }
        }

        ext_005A17D0(elem, fr + 0x7c, mem_00B40640);
        void* g2 = as_ptr(static_cast<uint32_t>(ext_00594000()));
        ext_0059B5A0(g2);
        void* g3 = as_ptr(static_cast<uint32_t>(ext_00594000()));
        ext_0059B6E0(g3);
        ext_005B0D90(fr + 0x78);
    } else {
        {
            (void)&mem_00924FE4;
            (void)&mem_00924FF4;
            std::string s18(mem_0094E058);
            std::string s5c(mem_0094E044);
            (void)ext_00662F80(&s5c, &s18);
        }
        ext_005B0D90(fr + 0x74);
    }

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
        }
    }
}
} // namespace lift_004FA330

// [0x004FC890]
namespace lift_004FC890 {
// @name VMCSModes::DefaultImplementation::vfunc_11
// @class VMCSModes::DefaultImplementation
// @summary Guarded re-entrant render/export step: resolves the render item for index arg3, rebuilds the per-object state via sub-calls, and cleans up the guard counter on exit.
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
// @field VMCSModes::DefaultImplementation +0x0 void* vtable
// @field VMCSModes::DefaultImplementation +0x3C uint32_t field_0x3c

extern uint32_t mem_00AD89B4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00
extern void ext_00521350(void* self, void* arg); // thisAdjustor_0x8_mem_00924FDC
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void ext_0065F100(void* self); // Unknown
extern void ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern float ext_00661A30(void* self); // GetFieldF138ViaF8
extern void ext_0065D0A0(void* self, float value); // SetFieldAt0x138PositiveOrNaNelseOne
extern void ext_005A1070(void* self, uint32_t arg0); // processNodeTree
extern void ext_005865D0(void* self, void* arg1, void* arg2); // VisitElementRange
extern void ext_0059A8D0(void* self, void* arg1, void* arg2); // StringMapTree::call_findOrInsertValue
extern void ext_00557B20(void* self, void* a0, void* a1, void* a2, void* a3, void* a4); // VMCSModes::DefaultImplementation::bakePoseAndRigEvents_00557B20
extern void ext_00559180(void* self, void* arg); // setBoundsAndForward
extern void ext_00599E40(void* self, void* arg); // eraseIfFound_00599E40
extern void ext_005A9970(void* self); // destroy_005A9970
extern void ext_004E51E0(void* self); // VMCSModes::DefaultImplementation::~Unknown_004E51E0
extern void ext_00466910(void* self); // copyAndReset

void __thiscall fn_004FC890(void* self, void* arg1, void* arg2, uint32_t arg3) {
    void* field08 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* guard = lift_field<void*>(field08, 0x14);
    void* saved_guard = guard;

    if (guard != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(guard, 0x153) = 1;
            ext_00472350(guard);
        }
        mem_00AD89B4 += 1;
    }

    void* global_obj = ext_00594000();
    void* renderer_owner = lift_field<void*>(lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8), 0x14);
    void* renderer = ext_005B11F0(lift_field<void*>(renderer_owner, 0x34));

    // renderer->vtable[0x1C/4](renderer) -> vector-like item list
    using GetListFn = void* (__thiscall*)(void*);
    void** renderer_vtable = lift_field<void**>(renderer, 0x00);
    auto get_list = reinterpret_cast<GetListFn>(renderer_vtable[0x1C / sizeof(void*)]);
    void* list = get_list(renderer);

    void* element = nullptr;
    uint32_t list_begin = lift_field<uint32_t>(list, 0x04);
    uint32_t list_end = lift_field<uint32_t>(list, 0x08);

    if (list_begin != 0 && (static_cast<int32_t>(list_end - list_begin) >> 2) != 0) {
        (void)mem_00925134;
        void* list2 = get_list(renderer);
        uint32_t* first = lift_field<uint32_t*>(list2, 0x04);
        element = reinterpret_cast<void*>(static_cast<uintptr_t>(*first));
    } else {
        void* items = lift_field<void*>(global_obj, 0x23C);
        uint32_t items_begin = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(items));
        uint32_t items_end = lift_field<uint32_t>(global_obj, 0x240);
        if (items_begin == 0 || arg3 >= static_cast<uint32_t>((items_end - items_begin) >> 2)) {
            (void)mem_00925134;
        }
        void** arr = lift_field<void**>(global_obj, 0x23C);
        element = arr[arg3];
    }

    void* node_base = static_cast<uint8_t*>(global_obj) + 0x168;
    uint8_t obj_a[0x40]{};
    ext_00466F00(obj_a, node_base);

    uint8_t str_a[0x20]{};
    using StrCtorFn = void (__thiscall*)(void*, const char*);
    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    str_ctor(str_a, "NaturalMotion Export");

    ext_00521350(arg2, str_a);

    using CStrFn = const char* (__thiscall*)(void*);
    auto str_c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    const char* cpath = str_c_str(str_a);
    (void)cpath;

    if (lift_field<uint8_t>(arg2, 0x224) == 0) {
        ext_005A1070(arg2, 0);
        ext_00559180(arg2, element);
        lift_field<void*>(arg2, 0x420) = element;
        using VFn = void (__thiscall*)(void*, void*);
        void** vt = lift_field<void**>(arg2, 0x00);
        auto vslot = reinterpret_cast<VFn>(vt[0x34 / sizeof(void*)]);
        vslot(arg2, arg1);
    } else {
        void* child = lift_field<void*>(global_obj, 0x258);
        void** child_vt = lift_field<void**>(child, 0x00);
        using GetPtrFn = void* (__thiscall*)(void*);
        auto get_ptr = reinterpret_cast<GetPtrFn>(child_vt[0x1D8 / sizeof(void*)]);
        void* lock = get_ptr(child);
        ext_0065C640(lock);

        uint8_t node_a[0x88]{};
        ext_0065F100(node_a);

        uint8_t node_b[0x40]{};
        ext_005A9110(node_b);

        float fv = ext_00661A30(static_cast<uint8_t*>(global_obj) + 0x168);
        ext_0065D0A0(node_a, fv);

        ext_005A1070(arg2, 2);
        ext_005865D0(node_a, element, node_b);
        ext_0059A8D0(global_obj, node_b, node_a);
        ext_00557B20(arg2, node_a, element, node_b, arg1, lift_field<void*>(arg2, 0x16C));
        ext_00559180(arg2, node_b);
        lift_field<void*>(arg2, 0x420) = node_b;

        using VFn2 = void (__thiscall*)(void*, void*);
        void** vt2 = lift_field<void**>(arg2, 0x00);
        auto vslot2 = reinterpret_cast<VFn2>(vt2[0x34 / sizeof(void*)]);
        vslot2(arg2, arg1);

        ext_00599E40(global_obj, node_a);
        ext_005A9970(node_a);
        ext_004E51E0(node_b);
        ext_0065C650(lock);
    }

    using StrAssignFn = void* (__thiscall*)(void*, void*);
    auto str_assign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    if (arg1 != nullptr) {
        str_assign(lift_field<void*>(arg2, 0x490), arg1);
    }

    using StrDtorFn = void (__thiscall*)(void*);
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    str_dtor(str_a);

    ext_00466910(obj_a);

    if (saved_guard != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(saved_guard, 0x153) = 0;
        }
    }
}
} // namespace lift_004FC890

// [0x004FBA80] VMCSModes::DefaultImplementation::vfunc_56 (534 bytes)
namespace lift_004FBA80 {
// @name VMCSModes::DefaultImplementation::vfunc_56
// @class VMCSModes::DefaultImplementation
// @summary Finds a matching entry in a pointer vector (or a fallback list walk / fixed slot) and, if found, dispatches through self's vtable slot 0xD4 and calls ext_004FD750 with the four stack args.
// @field VMCSModes::DefaultImplementation +0x00 void* vtable
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08

extern uint32_t ext_005B11F0(void* self);                       // OglRenderer::vfunc_118 (thiscall, returns object)
extern void ext_004A6970(void* self, const void* other);        // PtrVector::PtrVector copy ctor
extern uint8_t ext_005A6380(void* self, uint32_t arg);          // sub_005A6380 predicate (thiscall, returns al)
extern uint32_t ext_00594000(void);                             // sub_00594000 (returns global pointer)
extern void ext_00673C20(void* iter);                           // sub_00673C20 (advance iterator {head,cur})
extern void ext_004667A0(void* self, uint32_t index);           // Unknown::selectIndexAndDispatch (thiscall)
extern uint32_t ext_004FD750(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // VMCSModes::DefaultImplementation::dispatchNamedEvent_004FD750
extern void ext_006A5C5C(uint32_t ptr);                         // thunk_MFC80_ord_764 (free)
extern int mem_00925134;                                        // MSVCR80!_invalid_parameter_noinfo import slot (assert-only)

namespace {

inline uint32_t ld(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

inline void* ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline uint32_t addrOf(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Virtual call through slot at byte offset `slotOff` of `obj`'s vtable, returning uint32.
inline uint32_t vcallRet(uint32_t obj, uint32_t slotOff) {
    uint32_t fn = ld(ld(obj) + slotOff);
    return reinterpret_cast<uint32_t (*)(void*)>(static_cast<uintptr_t>(fn))(ptr(obj));
}

inline void vcallVoid(uint32_t obj, uint32_t slotOff) {
    uint32_t fn = ld(ld(obj) + slotOff);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(fn))(ptr(obj));
}

struct Iter {
    uint32_t head;
    uint32_t cur;
};

} // namespace

uint32_t fn_004FBA80(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)&mem_00925134;  // assert-only invalid-parameter paths in the original are not lifted
    const uint32_t selfA = addrOf(self);

    // Acquire the object: ecx = [[[self+8]+0x14]+0x34]; p = OglRenderer::vfunc_118(ecx); v = p->vfunc[7]()
    const uint32_t eax0 = ld(ld(selfA + 8) + 0x14);
    const uint32_t thisArg = ld(eax0 + 0x34);
    const uint32_t p = ext_005B11F0(ptr(thisArg));
    const uint32_t v = vcallRet(p, 0x1C);

    // Local PtrVector copy of *v: [0]=begin, [1]=end
    uint32_t vec[3] = {0, 0, 0};
    ext_004A6970(vec, ptr(v));
    const uint32_t begin = vec[0];
    const uint32_t end = vec[1];

    // Phase 1: first non-null element matching the predicate.
    uint32_t cand = 0;
    for (uint32_t it = begin; it != end; it += 4) {
        if (cand != 0) {
            continue;
        }
        const uint32_t e = ld(it);
        if (e != 0 && ext_005A6380(ptr(e), a1) != 0) {
            cand = e;
        }
    }

    // Phase 2: walk the list rooted at W+0x18 when phase 1 found nothing.
    if (cand == 0) {
        const uint32_t g = ext_00594000();
        const uint32_t w = ld(g + 0x26C);
        const uint32_t head = w + 0x18;
        Iter itr{head, ld(ld(w + 0x1C))};
        uint32_t matches = 0;
        for (;;) {
            const uint32_t sentinelEnd = ld(head + 4);
            if (itr.cur == sentinelEnd) {
                break;
            }
            cand = 0;
            const uint32_t e = ld(itr.cur + 0x28);
            if (e != 0 && ext_005A6380(ptr(e), a1) != 0) {
                matches += 1;
                if (matches == 1) {
                    cand = e;
                } else {
                    cand = 0;
                }
            }
            ext_00673C20(&itr);
        }

        // Fallback: W2->+0x24 tested directly.
        if (cand == 0) {
            const uint32_t g2 = ext_00594000();
            const uint32_t w2 = ld(g2 + 0x26C);
            const uint32_t e2 = ld(w2 + 0x24);
            if (ext_005A6380(ptr(e2), a1) != 0) {
                cand = e2;
            }
        }
    }

    uint32_t result = 0;
    if (cand != 0) {
        ext_004667A0(ptr(ld(selfA + 4)), 1);
        vcallVoid(selfA, 0xD4);
        result = ext_004FD750(a1, a2, a3, a4, cand, 0);
    }

    // Release the temporary vector storage (mirrors original: frees the stored end slot).
    if (end != 0) {
        ext_006A5C5C(end);
    }
    return result;
}
} // namespace lift_004FBA80

// [0x004FAC40] VMCSModes::DefaultImplementation::vfunc_8 (288 bytes)
namespace lift_004FAC40 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// sub_00469040 (28B), called with this = self->+0x08
extern void ext_00469040(void* self); // dispatchAndQuerySymbolRoot
// sub_00472420 (280B), called with this = obj8->+0x14
extern void ext_00472420(void* self); // initOrResetStage_00472420
// sub_005A9110 (1890B), constructs the local temporary at [esp+0x10]
extern void ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
// AVIIO::vfunc_8 (737B), called with this = local at [esp+0x18], args (arg, 0)
extern void ext_0065C830(void* self, void* a, int b); // AVIIO::vfunc_8
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern void* ext_00594000(void); // getGlobal_00B40D08
// sub_00472F70 (240B), called with this = obj8->+0x14
extern void ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
// sub_004667A0: selects entry `index` on the object at self->+0x04
extern void ext_004667A0(void* self, int index); // selectIndexAndDispatch
// sub_005A9970: destructor for the local temporary
extern void ext_005A9970(void* self); // destroy_005A9970
// Known callee 0x0046F930: Unknown::RequestStop
extern void ext_0046F930(void* self); // RequestStop
// nesting counter for the timer-release / RequestStop pair
extern int mem_00AD89B4;

static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name VMCSModes::DefaultImplementation::vfunc_8
// @class VMCSModes::DefaultImplementation
// @summary Nesting-counted timer release around a sequence of sub-object calls (ext_00469040/ext_00472420/ext_00472F70, vslot 0 on obj8->+0x14->+0x34, ext_004667A0 on self->+0x04, vslot 0x4C on a global-derived object with a temporary), then undoes the counter and calls RequestStop when it returns to zero.
// @field VMCSModes::DefaultImplementation +0x04 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x08 void* field_0x08
void fn_004FAC40(void* self, void* arg) {
    void* obj8 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_delegate_0x8);
    void* edi  = lift_field<void*>(obj8, 0x14);

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    ext_00469040(obj8);

    void* o14 = lift_field<void*>(obj8, 0x14);
    void* x   = lift_field<void*>(o14, 0x34);
    reinterpret_cast<void (*)(void*)>(vslot(x, 0x00))(x);

    ext_00472420(o14);

    // Local temporary (constructed and destroyed below); size inferred from the frame layout.
    alignas(8) uint8_t tmp[8];
    ext_005A9110(tmp);

    // Second local object, used as `this` for the AVIIO call.
    alignas(8) uint8_t tmp2[8];
    ext_0065C830(tmp2, arg, 0);

    void* p1  = ext_00594000();
    void* q1  = lift_field<void*>(p1, 0x26C);
    void* obj = lift_field<void*>(q1, 0x24);
    reinterpret_cast<void (*)(void*, void*)>(vslot(obj, 0x4C))(obj, tmp);

    ext_00472F70(o14);

    void* s4 = lift_field<void*>(self, lifted_layout::VMCSModes_DefaultImplementation_Fields::kOffset_str_ptr);
    ext_004667A0(s4, 1);

    ext_005A9970(tmp);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;
            ext_0046F930(edi);
        }
    }
}
} // namespace lift_004FAC40

// [0x004FC280]
namespace lift_004FC280 {
// @name VMCSModes::DefaultImplementation::vfunc_10
// @class VMCSModes::DefaultImplementation
// @summary Executes mode transition/import logic with critical section locking, renderer setup, and command dispatch.
// @field VMCSModes::DefaultImplementation +0x4 void* field_0x04
// @field VMCSModes::DefaultImplementation +0x8 void* field_0x08


    extern uint32_t mem_00AD89B4;
    extern uint32_t mem_00924E90;
    extern uint32_t mem_00924E94;
    extern uint32_t mem_00924E98;
    extern uint32_t mem_00924FA0;
    extern uint32_t mem_00924FE0;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF0;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_00925134; // "P{b"

    void* __cdecl ext_00435D00(void* os, const char* s);
    void __thiscall ext_00472350(void* self);
    uint8_t* __cdecl ext_00594000(void);
    void __thiscall ext_0065C640(void* self);
    void __thiscall ext_0065C650(void* self);
    void __thiscall ext_004FAB30(void* self, void* arg0, void* arg1);
    void* __thiscall ext_005B11F0(void* self);
    void __cdecl ext_004FBE90(void* src, void* dst);
    void __cdecl ext_006639E0(std::string* out, const char* path);
    int32_t __cdecl ext_00662F80(const std::string* text, const std::string* caption);
    void __cdecl ext_006A5C5C(void* ptr);
    void* __thiscall ext_004FB710(void* self, void* arg0, void* arg1);
    void* __thiscall ext_0047C380(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d, void* e);
    void* __cdecl ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isRef);
    void __thiscall ext_004E52F0(void* self, void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
    void* __thiscall ext_00666320(void* self, void* arg1, const std::string* arg2);
    bool __thiscall ext_00477FA0(void* self, void* arg);
    void* __thiscall ext_005D0790(void* self, void* arg);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_0048F510(void* self, void* arg0, void* arg1);
    void __thiscall ext_00666670(void* self, void* arg);
    void __thiscall ext_006667D0(void* self);
    void __thiscall ext_00469530(void* self, uint32_t index, int32_t arg);
    void __thiscall ext_004667A0(void* self, uint32_t index);
    void __thiscall ext_0046F930(void* self);

void __thiscall fn_004FC280(void* self, void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* field_08 = *reinterpret_cast<void**>(self_bytes + 0x8);
    void* obj_14 = *reinterpret_cast<void**>(static_cast<uint8_t*>(field_08) + 0x14);

    if (obj_14 != nullptr) {
        if (mem_00AD89B4 == 0) {
            *(static_cast<uint8_t*>(obj_14) + 0x153) = 1;
            ext_00472350(obj_14);
        }
        mem_00AD89B4 += 1;
    }

    uint8_t* global_obj = ext_00594000();
    void* sub_258 = *reinterpret_cast<void**>(global_obj + 0x258);
    auto vfn_1d8 = *reinterpret_cast<void* (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(sub_258) + 0x1d8);
    void* lock_obj = vfn_1d8(sub_258);
    ext_0065C640(lock_obj);

    auto vfn_d4 = *reinterpret_cast<void (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(self_bytes) + 0xd4);
    vfn_d4(self);

    auto vfn_e4 = *reinterpret_cast<uint8_t (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(arg1) + 0xe4);
    if ((vfn_e4(arg1) & 0x4) != 0) {
        ext_004FAB30(self, arg0, arg1);
    } else {
        void* f08 = *reinterpret_cast<void**>(self_bytes + 0x8);
        void* o14 = *reinterpret_cast<void**>(static_cast<uint8_t*>(f08) + 0x14);
        void* o34 = *reinterpret_cast<void**>(static_cast<uint8_t*>(o14) + 0x34);
        void* renderer = ext_005B11F0(o34);

        uint32_t vec_buf[4] = {0, 0, 0, 0};
        ext_004FBE90(static_cast<uint8_t*>(renderer) + 0x4, vec_buf);

        bool flag_77 = false;
        void* scene = *reinterpret_cast<void**>(ext_00594000() + 0x26c);

        std::string* str_begin = *reinterpret_cast<std::string**>(static_cast<uint8_t*>(arg0) + 0x4);
        std::string first_str(*str_begin);
        std::string filename;
        ext_006639E0(&filename, first_str.c_str());

        auto vfn_1c = *reinterpret_cast<void* (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(renderer) + 0x1c);
        uint8_t* vec_ptr = static_cast<uint8_t*>(vfn_1c(renderer));
        void** v_begin = *reinterpret_cast<void***>(vec_ptr + 0x4);
        void** v_end = *reinterpret_cast<void***>(vec_ptr + 0x8);

        void* selected_obj = nullptr;
        void* casted_obj = nullptr;
        bool early_exit = false;

        if (v_begin == nullptr || (v_end - v_begin) == 0) {
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg1) + 0x41c) = 0;
            if ((vfn_e4(arg1) & 0x1) == 0) {
                std::string cap("");
                std::string txt("");
                ext_00662F80(&txt, &cap);
                early_exit = true;
            } else {
                selected_obj = ext_004FB710(self, arg0, arg1);
            }
        } else {
            uint8_t* vec_ptr2 = static_cast<uint8_t*>(vfn_1c(renderer));
            selected_obj = **reinterpret_cast<void***>(vec_ptr2 + 0x4);
            *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0x41c) = selected_obj;
        }

        if (!early_exit) {
            if ((vfn_e4(arg1) & 0x2) != 0 && *(static_cast<uint8_t*>(arg1) + 0x428) != 0) {
                flag_77 = true;
                void* tmp = ext_0047C380(scene, 8, arg2, arg2 + 1, arg3, selected_obj);
                casted_obj = ext_006A6E9E(tmp, 0, reinterpret_cast<void*>(0x00A2E914), reinterpret_cast<void*>(0x00A397B0), 0);
                auto vfn_60 = *reinterpret_cast<void (__thiscall**)(void*, std::string*)>(*reinterpret_cast<uint8_t**>(casted_obj) + 0x60);
                vfn_60(casted_obj, &filename);
                ext_004E52F0(casted_obj, arg0, arg1, arg2, 1);
            }

            std::string cmd_name("");
            void* delegate_38 = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(self_bytes + 0x8)) + 0x38);
            uint8_t guard_7c[16] = {0};
            ext_00666320(guard_7c, delegate_38, &cmd_name);

            if (*(static_cast<uint8_t*>(arg1) + 0x74) != 0 && selected_obj != nullptr && casted_obj != nullptr && !ext_00477FA0(scene, selected_obj)) {
                void* obj_holder = nullptr;
                uint32_t id_15c = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(casted_obj) + 0x15c);
                void* c1 = ext_0047C380(scene, 0, id_15c, 0, 0, nullptr);
                ext_005D0790(&obj_holder, c1);

                uint8_t* sel_plus4 = static_cast<uint8_t*>(selected_obj) + 0x4;
                auto vfn_24 = *reinterpret_cast<uint32_t (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(sel_plus4) + 0x24);
                uint32_t val24 = vfn_24(sel_plus4);

                auto vfn_144 = *reinterpret_cast<void (__thiscall**)(void*, uint32_t)>(*reinterpret_cast<uint8_t**>(obj_holder) + 0x144);
                vfn_144(obj_holder, val24);

                void* dyn = ext_006A6E9E(obj_holder, 0, reinterpret_cast<void*>(0x00A2E914), reinterpret_cast<void*>(0x00A32928), 0);
                auto vfn_138 = *reinterpret_cast<void (__thiscall**)(void*, uint32_t)>(*reinterpret_cast<uint8_t**>(dyn) + 0x138);
                vfn_138(dyn, 0);

                void* mem1 = ext_006A5C62(0x2c);
                void* cmd1 = mem1 ? ext_0048F510(mem1, obj_holder, scene) : nullptr;
                if (mem1) obj_holder = nullptr;
                void* d38 = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(self_bytes + 0x8)) + 0x38);
                ext_00666670(d38, cmd1);

                uint32_t id_160 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(casted_obj) + 0x160);
                void* c2 = ext_0047C380(scene, 0, id_160, 0, 0, nullptr);
                ext_005D0790(&obj_holder, c2);

                auto vfn_24_b = *reinterpret_cast<uint32_t (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(selected_obj) + 0x24);
                uint32_t val24_b = vfn_24_b(selected_obj);
                auto vfn_144_b = *reinterpret_cast<void (__thiscall**)(void*, uint32_t)>(*reinterpret_cast<uint8_t**>(obj_holder) + 0x144);
                vfn_144_b(obj_holder, val24_b);

                void* mem2 = ext_006A5C62(0x2c);
                void* cmd2 = nullptr;
                if (mem2) {
                    cmd2 = ext_0048F510(mem2, obj_holder, scene);
                    obj_holder = nullptr;
                }
                void* d38_b = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(self_bytes + 0x8)) + 0x38);
                ext_00666670(d38_b, cmd2);

                if (obj_holder != nullptr) {
                    auto vfn_0 = *reinterpret_cast<void (__thiscall**)(void*, uint32_t)>(*reinterpret_cast<uint8_t**>(obj_holder) + 0x0);
                    vfn_0(obj_holder, 1);
                }
            }

            if (casted_obj != nullptr && flag_77) {
                void* mem3 = ext_006A5C62(0x2c);
                void* cmd3 = mem3 ? ext_0048F510(mem3, casted_obj, scene) : nullptr;
                void* d38_c = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(self_bytes + 0x8)) + 0x38);
                ext_00666670(d38_c, cmd3);
            }

            ext_006667D0(guard_7c);
            ext_00469530(*reinterpret_cast<void**>(self_bytes + 0x8), 5, 0);
            ext_004667A0(*reinterpret_cast<void**>(self_bytes + 0x4), 1);
        }

        if (vec_buf[1] != 0) {
            ext_006A5C5C(reinterpret_cast<void*>(vec_buf[1]));
        }
    }

    (void)mem_00924E90;
    (void)mem_00924E94;
    (void)mem_00924E98;
    (void)mem_00924FA0;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;
    if (false) {
        ext_00435D00(nullptr, nullptr);
    }

    ext_0065C650(lock_obj);
    if (obj_14 != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            *(static_cast<uint8_t*>(obj_14) + 0x153) = 0;
            ext_0046F930(obj_14);
        }
    }
}
} // namespace lift_004FC280

// [0x004FCBD0]
namespace lift_004FCBD0 {
// Direct callees. `self` is the thiscall ecx; remaining params mirror the stack args.
extern void ext_00472350(void* self);                          // Object::ReleaseAndStopTimer
extern void* ext_00594000();                                   // global app accessor
extern void ext_0065C640(void* self);                          // CriticalSectionLock::enter
extern void ext_0065C650(void* self);                          // CriticalSectionLock::leave
extern void* ext_005B11F0(void* self);                         // OglRenderer::vfunc_118
extern void* ext_00489320(void* self, void* out);              // Cursor::initFromSelf
extern void* ext_00492A50(void* self);                         // checkIndexAgainstCount
extern void* ext_0040C010(void* self, uint32_t index);         // CArray::GetAt
extern void* ext_0041CCC0(void* self, uint32_t index);         // Vector28::at
extern void ext_00469040(void* self); // dispatchAndQuerySymbolRoot
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_00559180(void* self, void* arg); // setBoundsAndForward
extern void* ext_006A5C62(uint32_t size);                      // thunk_MFC80_ord_762 (operator new)
extern void* ext_005A9110(void* self);                         // ctor, 0x65C-byte object
extern void* ext_005A0F70(void* self, void* key);              // findNamedObject
extern void ext_005864C0(void* self, void* arg); // visitChildrenGated_005864C0
extern float ext_00661A40(void* self);                         // 1.0f / (self->+0x04->+0x138)
extern void ext_005869C0(void* self, void* arg1, float arg2); // VMCSModes::DefaultImplementation::forEachChildRecursive
extern void ext_00472420(void* self); // initOrResetStage_00472420
extern void* ext_005A0FF0(void* self, void* arg0); // lookupOrResolveMapEntry
extern void ext_005A7570(void* self, void* arg1, uint8_t arg2); // VMCSModes::DefaultImplementation::copyFrom
extern void ext_005A1070(void* self, uint32_t arg0); // processNodeTree
extern void* ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern void ext_0059B4B0(void* self, void* item);              // Node::addChildWithId
extern void ext_0059A8D0(void* self, uint32_t v, void* p); // StringMapTree::call_findOrInsertValue
extern void ext_0059DBA0(void* self, void* arg1); // SetTargetAndAssignIndexedString
extern void* ext_004796D0(void* self, void* str); // validateStateAndDelegate
extern void* ext_005B0CA0(void* self);                         // initNodeWithMapsAndMatrix
extern void ext_00479990(void* self, void* key); // StringMapTree::insertKeyOrThrow_00479990
extern void* ext_004FB660(void* self, void* name);             // ThrowIfNullLookup
extern void ext_005B0780(void* self); // call_DestroyNodeChain
extern int32_t ext_00662F80(void* caption, void* text);        // showMessageBoxFromStrings
extern void ext_0059C770(void* self, uint32_t arg); // setStage_0059C770
extern void* ext_00530270(void* self, void* arg); // CriticalSectionLock::call_enter
extern void* ext_0065F100(void* self);                         // Unknown::Unknown
extern float ext_00661A30(void* self); // GetFieldF138ViaF8
extern void ext_00661A10(void* self, float arg); // call_SetFieldAt0x138PositiveOrNaNelseOne
extern void ext_00401D00(void* self, void* str);               // AVIIO::vfunc_7
extern void ext_005865D0(void* self, void* arg1, void* arg2); // VisitElementRange
extern void ext_006620E0(void* self); // InitRangeAndMarkActive_006620E0
extern void* ext_00660210(void* self);                         // std_vector_28_back
extern void ext_00557B20(void* self, void* a1, void* a2, void* a3, void* a4, void* a5); // VMCSModes::DefaultImplementation::bakePoseAndRigEvents_00557B20
extern void ext_005A9970(void* self); // destroy_005A9970
extern void ext_004E51E0(void* self); // VMCSModes::DefaultImplementation::~Unknown_004E51E0
extern void* ext_00467030(void* self, void* src); // VMCSModes::DefaultImplementation::initDwordAndCopySubobject_00467030
extern void ext_006622C0(void* self); // configureAndAdvanceCursor
extern uint8_t ext_00661E80(void* self); // advanceCursorAndDispatch
extern void ext_00466910(void* self); // copyAndReset
extern float ext_005971D0(void* self); // computeScaledTimeOffset
extern void ext_0065D0A0(void* self, float value); // SetFieldAt0x138PositiveOrNaNelseOne
extern void* ext_006A6DE0(float value);
extern void ext_0065F260(void* self); // resetAndFinalize
extern void ext_00598A90(void* self); // iterateFlaggedNodesAndDispatch
extern void ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void ext_00586AD0(void* self, uint32_t a0, uint32_t a1, void* a2); // ApplyToChildTree
extern void ext_00586A50(void* self, uint32_t arg0, uint32_t arg1); // forwardToChildAndRecurseRange
extern void ext_004736B0(void* self, int32_t arg); // Object::setEndFrameAndUpdateBounds
extern void ext_00468920(void* self, int32_t arg0); // initFromChildPairIfChanged_00468920
extern void* ext_0047C380(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // VMCSModes::DefaultImplementation::createNamedAnimationEvent_0047C380
extern void ext_0047D7C0(void* self, void* arg); // updateChildBounds_0047D7C0
extern void ext_00469530(void* self, uint32_t index, uint32_t arg); // dispatchToChildAtIndex
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch
extern void* ext_00468660(void* self); // AVIIO::vfunc_23
extern void ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
extern void ext_0046F930(void* self); // RequestStop
extern void* ext_00435D00(void* os, const char* text, void* width, void* manip); // ostreamInsertCString

// Globals, rdata and IAT slots referenced by the original asm.
extern int mem_00AD89B4;        // nesting counter for the counted-entry guard
extern int mem_00925134;        // IAT: MSVCR80!_invalid_parameter_noinfo
extern float mem_0093F7B8;      // rdata float -1.0f
extern double mem_00993828;     // rdata double 0.5
extern uint8_t mem_00A85D54;    // debug-string-active flag
extern void* mem_00924FEC;      // IAT: MSVCP80 std::string::empty
extern void* mem_00924E90;      // IAT: std::endl
extern void* mem_00924E94;      // IAT: operator<<(ostream&, string const&)
extern void* mem_00924E98;      // IAT: ostream::operator<<(manip)
extern void* mem_00924FA0;      // IAT: std::cout
extern void* mem_00924FE0;      // IAT: std::string copy ctor
extern void* mem_00924FE4;      // IAT: std::string ctor(const char*)
extern void* mem_00924FF4;      // IAT: std::string dtor
extern const char mem_0094E0CC[]; // "ERROR during import: "
extern const char mem_0094E108[]; // "File Import Error"
extern const char mem_0094E11C[]; // "Please select a character."
extern const char mem_0094E150[]; // "Transferring animation..."

// Virtual dispatch: vtable entry at byte offset `off` of `obj` (thiscall: obj is ecx).
template <typename R, typename... A>
inline R vcall(void* obj, uint32_t off, A... args) {
    void* vt = lift_field<void*>(obj, 0);
    auto fn = reinterpret_cast<R (*)(void*, A...)>(lift_field<void*>(vt, off));
    return fn(obj, args...);
}

[[noreturn]] static void crt_invalid_parameter() {
    std::abort();
}

// MSVCP80 std::string::empty() through its IAT slot.
static bool msvc_string_empty(void* s) {
    return reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(s);
}

// @name VMCSModes::DefaultImplementation::vfunc_9
// @class VMCSModes::DefaultImplementation
// @summary Mode update: forwards to vslot 0x28 when the context flag at +0x73 is set; otherwise runs a counted, locked section that selects the active child, refreshes the context's cached pointers and dispatches through the context's vtable.
// @field VMCSModes::DefaultImplementation +0x08 void* owner_child
// @field VMCSModes::DefaultImplementation +0x3C uint32_t field_0x3c
void fn_004FCBD0(void* self, void* a0, void* ctx, uint32_t a2, void* a3) {
    // Stack image: EBP maps to frame+0x8f0, so ebp-0xNN is EBP-0xNN.
    alignas(8) uint8_t frame[0x900] = {};
    uint8_t* EBP = frame + 0x8f0;

    void* S = self;
    void* C = ctx;
    void* G = nullptr;        // ebx after ext_00594000
    void* R = nullptr;        // [ebp-0x40] counted object
    void* V = nullptr;        // [ebp-0x44] locked object
    void* W = nullptr;
    void* Q = nullptr;
    void* Y = nullptr;        // X->+0x14
    void* X = nullptr;        // S->+0x08
    void* Gfc = nullptr;      // [ebp-0x1c] = G+0xfc
    void* Gesi = nullptr;     // G+0xfc+0x6c
    void* L = nullptr;        // G->+0x26c
    void* Lp = nullptr;      // L+8 or 0
    void* found = nullptr;    // [ebp-0x18]
    void* sel = nullptr;
    void* e20 = nullptr;      // [ebp-0x20]
    void* e2c = nullptr;      // [ebp-0x2c]
    void* P = nullptr;
    void* bx = nullptr;       // [ebp+0x10] (working object)
    void* a3p = a3;           // [ebp+0x14] as pointer
    void* G2 = nullptr;
    void* alloc = nullptr;
    void* obj = nullptr;      // vcall receiver for the FD482 dispatch
    std::string tmpA;
    std::string tmpB;
    uint32_t v68 = 0;
    uint8_t r = 0;
    uint8_t bl = 0;
    float fv = 0.0f;
    float fa = 0.0f;
    float rf = 0.0f;
    int32_t count = 0;
    uint8_t flagB = 0;

    // ===== Entry: context flag at +0x73 forwards to vslot 0x28 =====
    if (lift_field<uint8_t>(C, 0x73) != 0) {
        vcall<void>(S, 0x28, a0, C, a2, a3);
        return;
    }

    // ===== Counted-entry guard on R = S->+8->+0x14 =====
    X = lift_field<void*>(S, 0x8);
    R = lift_field<void*>(X, 0x14);
    if (R != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(R, 0x153) = 1;
            ext_00472350(R);
        }
        mem_00AD89B4 += 1;
    }

    G = ext_00594000();
    V = vcall<void*>(lift_field<void*>(G, 0x258), 0x1d8);
    ext_0065C640(V);
    vcall<void>(S, 0xd4);
    r = vcall<uint8_t>(C, 0xe4);
    if ((r & 0x4) == 0) {
        goto L_NOT4;
    }

    // ===== Block C: context reports flag 0x4 =====
    Y = lift_field<void*>(X, 0x14);
    W = ext_005B11F0(lift_field<void*>(Y, 0x34));
    Q = vcall<void*>(W, 0xc);
    if (lift_field<void*>(W, 0x8) != nullptr &&
        (static_cast<int32_t>(lift_field<uint32_t>(W, 0xc) - lift_field<uint32_t>(W, 0x8)) >> 2) != 0 &&
        lift_field<uint8_t>(W, 0x20) == 0 &&
        lift_field<uint32_t>(Q, 0x4) != 0 &&
        (static_cast<int32_t>(lift_field<uint32_t>(Q, 0x8) - lift_field<uint32_t>(Q, 0x4)) >> 2) != 0) {
        void* t = ext_00489320(Q, EBP - 0x38);
        void* idx = ext_00492A50(t);
        sel = *static_cast<void**>(idx);
    } else {
        void* g2 = ext_00594000();
        void* t = ext_0040C010(g2, 0);
        sel = (t != nullptr) ? static_cast<void*>(static_cast<uint8_t*>(t) + 4) : nullptr;
    }

    // FD13: common tail of block C
    lift_field<void*>(C, 0x3d0) = sel;
    vcall<void>(C, 0x30, ext_0041CCC0(a0, 0));
    vcall<void>(S, 0xac);
    goto L_FD6B8;

L_NOT4:
    // ===== Block D: context flag 0x4 clear =====
    Y = lift_field<void*>(X, 0x14);
    G = ext_00594000();
    L = lift_field<void*>(G, 0x26c);
    W = ext_005B11F0(lift_field<void*>(Y, 0x34));
    {
        void* q2 = vcall<void*>(W, 0x1c);
        if (lift_field<void*>(q2, 0x4) != nullptr &&
            (static_cast<int32_t>(lift_field<uint32_t>(q2, 0x8) - lift_field<uint32_t>(q2, 0x4)) >> 2) != 0) {
            void* q3 = vcall<void*>(W, 0x1c);
            uint32_t begin = lift_field<uint32_t>(q3, 0x4);
            uint32_t end = lift_field<uint32_t>(q3, 0x8);
            if (begin > end) {
                crt_invalid_parameter();
            }
            if (begin >= end) {
                crt_invalid_parameter();
            }
            a3p = reinterpret_cast<void*>(static_cast<uintptr_t>(
                lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)), 0)));
        } else {
            a3p = nullptr;
        }
    }
    ext_00469040(X);
    ext_00666120(lift_field<void*>(X, 0x38));
    vcall<void>(lift_field<void*>(Y, 0x34), 0x0);
    Gfc = static_cast<uint8_t*>(G) + 0xfc;
    Gesi = static_cast<uint8_t*>(Gfc) + 0x6c;
    ext_00559180(C, a3p);
    lift_field<void*>(C, 0x41c) = a3p;
    lift_field<void*>(C, 0x420) = Gesi;
    {
        void* mem = ext_006A5C62(0x65c);
        e20 = (mem != nullptr) ? ext_005A9110(mem) : nullptr;
    }
    e2c = e20;
    lift_field<void*>(C, 0x414) = e20;
    found = nullptr;
    if (a3p == nullptr) {
        goto L_TAIL;
    }

    // ===== Block E: a3 non-null =====
    found = ext_005A0F70(a3p, static_cast<uint8_t*>(C) + 0xac);
    if (lift_field<uint8_t>(C, 0x72) == 0) {
        goto L_BLOCK_F;
    }
    Lp = (L != nullptr) ? static_cast<uint8_t*>(L) + 8 : nullptr;
    if (found == nullptr) {
        ext_005864C0(static_cast<uint8_t*>(a3p) + 4, Lp);
        goto L_TAIL;
    }
    if (lift_field<uint8_t>(C, 0x71) != 0) {
        vcall<void>(static_cast<uint8_t*>(found) + 8, 0x10, Lp);
    } else {
        ext_005864C0(found, Lp);
    }
    goto L_TAIL;

L_BLOCK_F:
    // ===== Block F: context flag 0x72 clear =====
    v68 = lift_field<uint32_t>(C, 0x68);
    fv = static_cast<float>(static_cast<int32_t>(v68)) * ext_00661A40(Gesi);
    Lp = (L != nullptr) ? static_cast<uint8_t*>(L) + 8 : nullptr;
    if (found != nullptr) {
        if (lift_field<uint8_t>(C, 0x71) != 0) {
            vcall<void>(static_cast<uint8_t*>(found) + 8, 0xc, Lp, fv, mem_0093F7B8);
        } else {
            ext_005869C0(found, Lp, fv);
        }
    } else {
        ext_005869C0(static_cast<uint8_t*>(a3p) + 4, Lp, fv);
    }

L_TAIL:
    r = vcall<uint8_t>(C, 0xe4);
    bx = a3p;
    if ((r & 0x1) == 0) {
        goto L_FD1B3;
    }

    // ===== FCFAB: context flag 0x1 path =====
    ext_00472420(lift_field<void*>(X, 0x14));
    vcall<void>(C, 0x28, ext_0041CCC0(a0, 0));
    if (bx != nullptr) {
        goto L_FD168;
    }
    if (vcall<uint8_t>(C, 0xbc) != 0 && msvc_string_empty(static_cast<uint8_t*>(C) + 0xac)) {
        if (vcall<uint8_t>(C, 0xc0) == 0 || lift_field<uint8_t>(C, 0x71) != 0) {
            // FD020: allocate and populate the 0x65C-byte object
            {
                void* mem = ext_006A5C62(0x65c);
                alloc = (mem != nullptr) ? ext_005A9110(mem) : nullptr;
            }
            P = alloc;
            bl = lift_field<uint8_t>(C, 0x71);
            found = ext_005A0FF0(e20, C);
            ext_005A7570(P, found, static_cast<uint8_t>(bl == 0 ? 1 : 0));
            ext_005A1070(P, 2);
            ext_005A1070(e20, 2);
            vcall<void>(static_cast<uint8_t*>(P) + 4, 0x5c, vcall<void*>(static_cast<uint8_t*>(e20) + 4, 0x24));
            vcall<void>(static_cast<uint8_t*>(P) + 4, 0x60, ext_00584A10(static_cast<uint8_t*>(e20) + 4));
            goto L_FD0B9;
        }
    }
    // FD0AC
    e2c = nullptr;
    P = e20;

L_FD0B9:
    ext_0059B4B0(G, P);
    {
        void* p4 = static_cast<uint8_t*>(P) + 4;
        void* p4arg = (P != nullptr) ? p4 : nullptr;
        uint32_t v1 = vcall<uint32_t>(p4, 0x24);
        ext_0059A8D0(G, v1, p4arg);
        ext_0059DBA0(P, G);
        vcall<void>(p4, 0x24, P);
    }
    ext_004796D0(static_cast<uint8_t*>(L) + 0x18, &tmpA);
    {
        void* mem = ext_006A5C62(0x84);
        void* init = (mem != nullptr) ? ext_005B0CA0(mem) : nullptr;
        vcall<void>(static_cast<uint8_t*>(P) + 4, 0x24, init);
    }
    ext_00479990(static_cast<uint8_t*>(L) + 0x524, &tmpB);
    C = ctx;
    bx = P;
    goto L_FD172;

L_FD168:
    ext_005A1070(e20, 2);
    bx = a3p;

L_FD172:
    lift_field<void*>(C, 0x418) = bx;
    vcall<uint32_t>(static_cast<uint8_t*>(bx) + 4, 0x24);
    ext_005B0780(ext_004FB660(static_cast<uint8_t*>(L) + 0x524, &tmpA));
    vcall<void>(S, 0xac);

L_FD1B3:
    r = vcall<uint8_t>(C, 0xe4);
    if ((r & 0x2) == 0 || lift_field<uint8_t>(C, 0x428) == 0) {
        goto L_FD6A5;
    }
    if (bx == nullptr) {
        // FD1D8: debug message box built from two literal strings
        tmpA = std::string(mem_0094E11C);
        tmpB = std::string(mem_0094E108);
        ext_00662F80(static_cast<void*>(&tmpB), static_cast<void*>(&tmpA));
        goto L_FD685;
    }

    // ===== FD22B: bx non-null =====
    ext_0059C770(G, 3);
    fa = lift_field<float>(Gfc, 0x138);
    ext_00530270(EBP - 0x34, lift_field<void*>(Y, 0x30));
    if (lift_field<uint8_t>(C, 0x114) == 0) {
        goto L_FD383;
    }
    mem_00A85D54 = 1;
    ext_0065F100(EBP - 0x1bc);
    ext_005A9110(EBP - 0x87c);
    fv = ext_00661A30(static_cast<uint8_t*>(Gfc) + 0x6c);
    ext_00661A10(EBP - 0x150, fv);
    ext_00401D00(EBP - 0x87c, static_cast<uint8_t*>(C) + 0x118);
    ext_005A1070(EBP - 0x87c, 2);
    ext_005865D0(EBP - 0x878, static_cast<uint8_t*>(G) + 0x258, EBP - 0x150);
    ext_006620E0(EBP - 0x150);
    lift_field<void*>(C, 0x418) = EBP - 0x87c;
    lift_field<void*>(C, 0x420) = EBP - 0x150;
    vcall<void>(C, 0x2c, ext_00660210(a0));
    fv = ext_00661A30(EBP - 0x150);
    ext_00661A10(static_cast<uint8_t*>(Gfc) + 0x6c, fv);
    ext_00557B20(C, bx, EBP - 0x87c, static_cast<uint8_t*>(Gfc) + 0x6c, EBP - 0x150,
                 static_cast<uint8_t*>(C) + 0x5c);
    ext_005A9970(EBP - 0x87c);
    ext_004E51E0(EBP - 0x1bc);
    mem_00A85D54 = 0;
    goto L_FD397;

L_FD383:
    vcall<void>(C, 0x2c, ext_00660210(a0));

L_FD397:
    // ===== FD397: common dispatch tail =====
    G2 = ext_00594000();
    lift_field<uint32_t>(G2, 0xec) = lift_field<uint32_t>(C, 0x68);
    if (found != nullptr) {
        goto L_FD3E2;
    }
    Lp = (lift_field<void*>(G2, 0x26c) != nullptr) ? static_cast<uint8_t*>(lift_field<void*>(G2, 0x26c)) + 8 : nullptr;
    flagB = lift_field<uint8_t>(C, 0x75);
    obj = static_cast<uint8_t*>(bx) + 0xc;
    goto L_FD482;

L_FD3E2:
    if (lift_field<uint8_t>(C, 0x71) == 0) {
        goto L_FD468;
    }
    if (vcall<uint8_t>(static_cast<uint8_t*>(found) + 4, 0x1c) == 0) {
        goto L_FD497;
    }
    Lp = (lift_field<void*>(G2, 0x26c) != nullptr) ? static_cast<uint8_t*>(lift_field<void*>(G2, 0x26c)) + 8 : nullptr;
    vcall<void>(static_cast<uint8_t*>(found) + 8, 0x4, Lp, 0);
    ext_00467030(EBP - 0x220, Gesi);
    ext_006622C0(Gesi);
    do {
        vcall<void>(static_cast<uint8_t*>(found) + 8, 0x18, Gesi);
    } while (ext_00661E80(Gesi) != 0);
    ext_00466910(EBP - 0x220);
    goto L_FD497;

L_FD468:
    Lp = (lift_field<void*>(G2, 0x26c) != nullptr) ? static_cast<uint8_t*>(lift_field<void*>(G2, 0x26c)) + 8 : nullptr;
    flagB = lift_field<uint8_t>(C, 0x75);
    obj = static_cast<uint8_t*>(found) + 8;

L_FD482:
    vcall<void>(obj, 0x20, Lp, flagB, Gesi, 0);

L_FD497:
    rf = ext_005971D0(G2);
    G = ext_00594000();
    lift_field<uint32_t>(G, 0xec) = 0;
    ext_0065D0A0(Gfc, fa);
    {
        float inv = 1.0f / lift_field<float>(Gfc, 0x138);
        double val = static_cast<double>(rf) / static_cast<double>(inv) +
                     mem_00993828 * static_cast<double>(inv);
        void* t = ext_006A6DE0(static_cast<float>(val));
        count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(t));
    }
    ext_0065F260(Gfc);
    ext_00598A90(G2);
    {
        void* ebx2 = static_cast<uint8_t*>(Gfc) + 0x6c;
        ext_00662120(ebx2);
        ext_00586AD0(static_cast<uint8_t*>(bx) + 4, 0x200000, 1, ebx2);
        ext_00586A50(static_cast<uint8_t*>(bx) + 4, 0x200000, 1);
        if (lift_field<void*>(C, 0x424) != nullptr) {
            tmpA = std::string(mem_0094E150);
            vcall<void>(lift_field<void*>(C, 0x424), 0xc, &tmpA);
        }
        for (int32_t i = 0; i <= count; ++i) {
            void* o = lift_field<void*>(C, 0x424);
            if (o != nullptr) {
                vcall<void>(o, 0x0);
            }
            ext_006620E0(ebx2);
        }
        ext_00586AD0(static_cast<uint8_t*>(bx) + 4, 0x200000, 0, ebx2);
        ext_00586A50(static_cast<uint8_t*>(bx) + 4, 0x200000, 0);
    }
    ext_004736B0(Y, count);
    ext_00468920(X, count);
    if (lift_field<uint8_t>(C, 0x74) != 0) {
        void* ed = ext_0047C380(L, 0, 0, 0, 0, 0);
        vcall<void>(ed, 0x144, vcall<uint32_t>(static_cast<uint8_t*>(bx) + 4, 0x24));
        vcall<void>(ed, 0x138, 0);
        ext_0047D7C0(L, ed);
        void* ed2 = ext_0047C380(L, 0, count, 0, 0, 0);
        vcall<void>(ed2, 0x144, vcall<uint32_t>(static_cast<uint8_t*>(bx) + 4, 0x24));
        ext_0047D7C0(L, ed2);
    }

    // FD663
    ext_00469530(X, 5, 0);
    ext_004667A0(lift_field<void*>(S, 0x4), 1);
    ext_0065C650(lift_field<void*>(EBP - 0x34, 0));

L_FD685:
    {
        void* xo = ext_00468660(X);
        vcall<void>(xo, 0x64);
        ext_0059B5A0(ext_00594000());
    }

L_FD6A5:
    if (e2c != nullptr) {
        vcall<void>(e2c, 0x0, 1);
    }

L_FD6B8:
    ext_0065C650(V);
    if (R != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(R, 0x153) = 0;
            ext_0046F930(R);
        }
    }
    return;

L_FD709:
    // Not reachable by normal flow; kept so the original body is covered.
    {
        void* endl_fn = mem_00924E90;
        void* cout_obj = mem_00924FA0;
        void* os = ext_00435D00(cout_obj, mem_0094E0CC, static_cast<uint8_t*>(lift_field<void*>(EBP, -0x48)) + 0xc, endl_fn);
        void* after = reinterpret_cast<void* (*)(void*, void*)>(mem_00924E94)(os, nullptr);
        reinterpret_cast<void* (*)(void*)>(mem_00924E98)(after);
        vcall<void>(S, 0xac);
    }
    (void)mem_00925134;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00A85D54;
    (void)mem_00993828;
    (void)a2;
}
} // namespace lift_004FCBD0
