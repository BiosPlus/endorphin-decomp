// Translated C++20 unit: src/translated/classes/ToolEngine.cpp
#include "lift_compat.h"
#include "ToolEngine.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>

// [0x00480100]
namespace lift_00480100 {
// @name ToolEngine::vfunc_26
// @class ToolEngine
// @summary Broadcasts a scalar float to a 3-element float vector and forwards it to vfunc_25 (vtable +0x64).
// @field ToolEngine +0x00 void* vptr


void __thiscall fn_00480100(void* self, float val) {
    float vec[3] = { val, val, val };
    void** vtable = *reinterpret_cast<void***>(self);
    using VFunc25 = void(__thiscall*)(void*, const float*);
    auto vfunc_25 = reinterpret_cast<VFunc25>(vtable[0x64 / sizeof(void*)]);
    vfunc_25(self, vec);
}
} // namespace lift_00480100

// [0x00480160] ToolEngine::vfunc_27 (54 bytes)
namespace lift_00480160 {
// @name ToolEngine::vfunc_27
// @class ToolEngine
// @summary If the engine's tool at +0x3B0 reports success via vtable slot 0xB4, marks the result object at +0x86 as set.
// @field ToolEngine +0x3B0 void* field_0x3B0

// Thiscall-style virtual method taking only `this`; returns a 32-bit value.
typedef uint32_t (__thiscall* LiftVMethodU32)(void* self);
// Thiscall-style virtual method taking only `this`; returns an object pointer.
typedef void* (__thiscall* LiftVMethodPtr)(void* self);

// Calls the virtual method at byte offset 0xB4 of the object's vtable.
static inline void* lift_vtable_slot_b4(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    return *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(vtable) + 0xB4);
}

void fn_00480160(void* self) {
    // Object pointer stored at this+0x3B0.
    void* first = lift_field<void*>(self, 0x3B0);
    // Sub-object at first+0x30 (its own vtable dispatches slot 0xB4).
    void* firstSub = lift_field<void*>(first, 0x30);
    auto firstCheck = reinterpret_cast<LiftVMethodU32>(lift_vtable_slot_b4(firstSub));
    if (firstCheck(firstSub) == 0) {
        return;
    }

    // Same chain again, this time keeping the pointer from this+0x3B0.
    void* second = lift_field<void*>(self, 0x3B0);
    void* secondSub = lift_field<void*>(second, 0x30);
    auto secondGet = reinterpret_cast<LiftVMethodPtr>(lift_vtable_slot_b4(secondSub));
    void* result = secondGet(secondSub);
    lift_field<uint8_t>(result, 0x86) = 1;
}
} // namespace lift_00480160

// [0x00480060]
namespace lift_00480060 {
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple

// @name ToolEngine::vfunc_17
// @class ToolEngine
// @summary Initializes a 3-DWORD tuple (-1, 0, 0) and invokes vfunc at +0x60 on subobject +0x10
// @field ToolEngine +0x10 void* field_0x10

uint32_t fn_00480060(void* self, uint32_t arg1) {
    uint32_t tuple[3];
    ext_00494000(tuple, 0xFFFFFFFFu, 0u, 0u);

    uint8_t* subobj = static_cast<uint8_t*>(self) + 0x10;
    uint32_t vtable = *reinterpret_cast<uint32_t*>(subobj);
    uint32_t vfunc_addr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable) + 0x60);

    using VFunc = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, void*, uint32_t);
    auto vfunc = reinterpret_cast<VFunc>(static_cast<uintptr_t>(vfunc_addr));
    return vfunc(subobj, arg1, 3u, tuple, 1u);
}
} // namespace lift_00480060

// [0x00480EA0]
namespace lift_00480EA0 {
// @name ToolEngine::vfunc_49
// @class ToolEngine
// @summary Calls vtable slot 11 of the subobject at +0x10 to get a range, bounds-checks its current element, and forwards that element to the delegate at +0x3B4.
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x3B4 void* delegate_0x3B4

// Callee at 0x004A66D0: thiscall, this = delegate, one 32-bit argument.
extern void __thiscall ext_004A66D0(void* self, uint32_t value); // setAndCastTarget

// Invalid-parameter handler pointer loaded from the import slot at 0x00925134.
extern void (*mem_00925134)(void); // "P{b"

extern void __thiscall fn_00480EA0(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x10;

    // vtable of the subobject at +0x10 (its value is stored in field_0x10).
    void* vtbl = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_vptr_embedded_subobject);
    // Virtual slot 11 (offset 0x2C) is called with this = sub.
    void* slot = lift_field<void*>(vtbl, 0x2C);
    using RangeGetter = uint32_t* (__thiscall*)(void* self);
    auto getRange = reinterpret_cast<RangeGetter>(slot);
    uint32_t* range = getRange(sub);

    // range layout: +0x4 = current element address, +0x8 = end address.
    uint32_t cur = lift_field<uint32_t>(range, 0x4);
    uint32_t end = lift_field<uint32_t>(range, 0x8);
    if (cur > end) {
        mem_00925134();
    }
    if (!(cur < end)) {
        mem_00925134();
    }

    uint32_t value = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0);

    void* delegate = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_delegate_0x3B4);
    ext_004A66D0(delegate, value);
}
} // namespace lift_00480EA0

// [0x004812B0]
namespace lift_004812B0 {
// @name ToolEngine::vfunc_10
// @class ToolEngine
// @summary Dispatches vfunc_0 on the first element's +0x0C subobject if the +0x10 subobject's vector has exactly one element, otherwise returns 4.
// @field ToolEngine +0x10 void* field_0x10


extern uint32_t mem_00925134; // "P{b"

uint32_t __thiscall ToolEngine_vfunc_10(void* self) {
    uint8_t* sub = reinterpret_cast<uint8_t*>(self) + 0x10;
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(sub);
    using GetVecFn = void* (__thiscall*)(void*);
    auto get_vec = reinterpret_cast<GetVecFn>(vtable[3]);
    uint8_t* vec = reinterpret_cast<uint8_t*>(get_vec(sub));

    uint32_t* first = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (!first) {
        return 4;
    }

    uint32_t* last = *reinterpret_cast<uint32_t**>(vec + 0x8);
    int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) >> 2;
    if (count != 1) {
        return 4;
    }

    using InvalidParamFn = void (__cdecl*)();
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    if (first > last) {
        invalid_param();
    }
    last = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (first >= last) {
        invalid_param();
    }

    uint8_t* elem = reinterpret_cast<uint8_t*>(*first);
    uint8_t* elem_sub = elem + 0xC;
    uint32_t* elem_vtable = *reinterpret_cast<uint32_t**>(elem_sub);
    using TargetFn = uint32_t (__thiscall*)(void*);
    auto target_fn = reinterpret_cast<TargetFn>(elem_vtable[0]);
    return target_fn(elem_sub);
}
} // namespace lift_004812B0

// [0x00480E40]
namespace lift_00480E40 {
// @name ToolEngine::vfunc_9
// @class ToolEngine
// @summary Checks if any item in the subobject's list satisfies sub_00584C00
// @field ToolEngine +0x10 void* field_0x10


extern uint8_t __thiscall ext_00584C00(uint32_t self); // getByteField68
extern uint32_t mem_00925134; // "P{b"

uint8_t __thiscall fn_00480E40(uint32_t self) {
    uint32_t subobj = self + 0x10;
    uint32_t vtable = *reinterpret_cast<uint32_t*>(subobj);
    using GetListFn = uint32_t(__thiscall*)(uint32_t);
    auto get_list = reinterpret_cast<GetListFn>(*reinterpret_cast<uint32_t*>(vtable + 0xC));
    uint32_t list_ptr = get_list(subobj);

    using InvalidParamFn = void(__cdecl*)();
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint32_t it = *reinterpret_cast<uint32_t*>(list_ptr + 0x4);
    if (it > *reinterpret_cast<uint32_t*>(list_ptr + 0x8)) {
        invalid_param();
    }

    for (;;) {
        uint32_t end = *reinterpret_cast<uint32_t*>(list_ptr + 0x8);
        if (*reinterpret_cast<uint32_t*>(list_ptr + 0x4) > end) {
            invalid_param();
        }
        if (it == end) {
            return 0;
        }
        if (it >= *reinterpret_cast<uint32_t*>(list_ptr + 0x8)) {
            invalid_param();
        }
        uint32_t item = *reinterpret_cast<uint32_t*>(it);
        if (ext_00584C00(item) != 0) {
            return 1;
        }
        if (it >= *reinterpret_cast<uint32_t*>(list_ptr + 0x8)) {
            invalid_param();
        }
        it += 4;
    }
}
} // namespace lift_00480E40

// [0x004809E0] ToolEngine::vfunc_7 (35 bytes)
namespace lift_004809E0 {
// @name ToolEngine::vfunc_7
// @class ToolEngine
// @summary Returns 1 if the object's uint32 range at +0x18..+0x1C is absent or empty, or the byte flag at +0x30 is set; otherwise returns 0.
// @field ToolEngine +0x18 uint32_t field_0x18
// @field ToolEngine +0x1C uint32_t field_0x1C
// @field ToolEngine +0x30 uint8_t field_0x30
int fn_004809E0(void* self) {
    const uint32_t begin = lift_field<uint32_t>(self, lifted_layout::ToolEngine_Fields::kOffset_m12);
    if (begin == 0) {
        return 1;
    }
    const uint32_t end = lift_field<uint32_t>(self, lifted_layout::ToolEngine_Fields::kOffset_m13);
    const int32_t count = (static_cast<int32_t>(end - begin)) >> 2;
    if (count == 0) {
        return 1;
    }
    if (lift_field<uint8_t>(self, lifted_layout::ToolEngine_Fields::kOffset_m30) != 0) {
        return 1;
    }
    return 0;
}
} // namespace lift_004809E0

// [0x004800E0] ToolEngine::vfunc_13 (29 bytes)
namespace lift_004800E0 {
// Known callee 0x00530290: Unknown::selectIndex3Adjusted (Selects index arg0 (remapping 3 to 7 when the field at +0x88 already equals 3), stores it at +0x70, updates the container at +0x38, then invokes vtable slot 0x154 on the object at +0x10.)
extern void ext_00530290(void* self); // selectIndex3Adjusted

// @name ToolEngine::vfunc_13
// @class ToolEngine
// @summary Calls vtable slot 0xB4 on the object at this->+0x3B0->+0x30 with argument 3, then forwards the result as `this` to Unknown::selectIndex3Adjusted.
// @field ToolEngine +0x3B0 void* field_0x3B0
void fn_004800E0(void* self) {
    // p = this->+0x3B0; q = p->+0x30 (type not yet recovered, read as opaque pointer)
    void* p = lift_field<void*>(self, 0x3B0);
    void* q = lift_field<void*>(p, 0x30);

    // Virtual call: vtable(q)[0xB4] (thiscall-style, argument 3), result in eax.
    void* vt = lift_field<void*>(q, 0);
    using VSlot = void* (*)(void* self, uint32_t arg);
    VSlot slot = reinterpret_cast<VSlot>(lift_field<void*>(vt, 0xB4));
    void* r = slot(q, 3u);

    // Tail: ecx = eax; call selectIndex3Adjusted with ecx as `this`.
    ext_00530290(r);
}
} // namespace lift_004800E0

// [0x00480F60] ToolEngine::vfunc_19 (154 bytes)
namespace lift_00480F60 {
// Known callee 0x00594000: ext_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065D120: sub_0065D120 (16B), thiscall on the sub-object at eax+0xFC.
extern void ext_0065D120(void* self); // applyMemberCCTo6C
// IAT slot for MSVCR80!_invalid_parameter_noinfo (debug iterator range checks).
extern int mem_00925134; // "P{b"

// @name ToolEngine::vfunc_19
// @class ToolEngine
// @summary Calls ext_0065D120 on a sub-object of a global-derived pointer, iterates a pointer range stored at this+0x10 (via its vtable slot 4) and invokes each element's vtable slot 2 with arg, then sets this+0x108 and calls the virtual slot 0 of this+0x04 if non-null.
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x108 uint8_t field_0x108
void fn_00480F60(void* self, uint32_t arg) {
    // Metadata-only: CRT range-check calls through mem_00925134 are omitted.
    (void)&mem_00925134;

    // Global int32 -> base pointer; sub-object at +0xFC is passed as this.
    int32_t base = ext_00594000();
    ext_0065D120(reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(base)) + 0xFC));

    // Embedded object at this+0x10: vtable slot 4 returns a range container.
    uint8_t* embedded = static_cast<uint8_t*>(self) + 0x10;
    void** embeddedVtbl = *reinterpret_cast<void***>(embedded);
    auto getRange = reinterpret_cast<void* (__thiscall*)(void*)>(embeddedVtbl[4]);
    uint8_t* range = static_cast<uint8_t*>(getRange(embedded));

    // Range container: [+4] = begin, [+8] = end (re-read end each iteration).
    uintptr_t cur = *reinterpret_cast<uint32_t*>(range + 0x04);
    while (cur != *reinterpret_cast<uint32_t*>(range + 0x08)) {
        uint8_t* element = reinterpret_cast<uint8_t*>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(cur)));
        uint8_t* sub = element + 0x0C;
        void** subVtbl = *reinterpret_cast<void***>(sub);
        auto invoke = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(subVtbl[2]);
        invoke(sub, arg);
        cur += 4;
    }

    // Flag this+0x108, then virtual slot 0 on this+0x04 if it is non-null.
    void* field04 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
    *(static_cast<uint8_t*>(self) + 0x108) = 1;
    if (field04 != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(field04);
        auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0]);
        dtor(field04);
    }
}
} // namespace lift_00480F60

// [0x00482490]
namespace lift_00482490 {
extern uint32_t __thiscall ext_00451670(void* self, uint32_t* arg0); // Vector::eraseValue

// @name ToolEngine::vfunc_2
// @class ToolEngine
// @summary Forwards a pointer to the argument and subobject at +0x22C to ext_00451670.
// @field ToolEngine +0x22C uint8_t field_0x22C
uint32_t __thiscall ToolEngine_vfunc_2(void* self, uint32_t arg0) {
    return ext_00451670(static_cast<uint8_t*>(self) + 0x22C, &arg0);
}
} // namespace lift_00482490

// [0x00486230] ToolEngine::vfunc_20 (133 bytes)
namespace lift_00486230 {
// Thiscall callee 0x00485C90 (sub_00485C90): this = new object, 3 stack args.
extern void* ext_00485C90(void* self, void* p1, void* p2, void* p3); // ToolEngine::ctor_00485C90
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name ToolEngine::vfunc_20
// @class ToolEngine
// @summary Allocates a 0x60-byte object, initializes it via sub_00485C90, then replaces the object held at +0x600 (deleting the old one through its vtable slot 0).
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x218 void* field_0x218
// @field ToolEngine +0x600 void* field_0x600
void fn_00486230(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    void* fresh = ext_006A5C62(0x60);
    void* result = nullptr;
    if (fresh != nullptr) {
        void* f04 = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_begin);
        result = ext_00485C90(fresh, base + 0x10, base + 0x218, f04);
    }

    void*& slot = lift_field<void*>(self, 0x600);
    void* old = slot;
    if (result != old && old != nullptr) {
        void** vtbl = *static_cast<void***>(old);
        using DeleteFn = void (*)(void*, int);
        reinterpret_cast<DeleteFn>(vtbl[0])(old, 1);
    }
    slot = result;
}
} // namespace lift_00486230

// [0x004862C0] ToolEngine::vfunc_21 (49 bytes)
namespace lift_004862C0 {
// Callee 0x00485E40: sub_00485E40 (110B), thiscall; ECX = the object at self+0x600.
extern void ext_00485E40(void* ecx); // ToolEngine::pushEachElementIntoVector_00485E40
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(); // getGlobal_00B59420
// Callee 0x00666670: sub_00666670 (292B), thiscall; ECX = the int32 result of ext_00665870.
extern void ext_00666670(void* ecx); // DispatchOrDrain_00666670

// @name ToolEngine::vfunc_21
// @class ToolEngine
// @summary If the object at +0x600 is non-null, releases it via sub_00485E40, clears the slot, and passes the int32 global result to sub_00666670.
// @field ToolEngine +0x600 void* field_0x600
void fn_004862C0(void* self) {
    void*& slot = lift_field<void*>(self, 0x600);
    void* current = slot;
    if (current == nullptr) {
        return;
    }

    ext_00485E40(current);

    // The asm pushes the re-read +0x600 value as an argument to ext_00665870, which declares no parameters; it is dropped here.
    slot = nullptr;

    int32_t global = ext_00665870();
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global))));
}
} // namespace lift_004862C0

// [0x00485150] ToolEngine::vfunc_1 (27 bytes)
namespace lift_00485150 {
// @name ToolEngine::vfunc_1
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x00676C70 (sub_00676C70).
// Callee 0x005A6300 (sub_005A6300): thiscall, ECX = sub-object, one stack arg = pointer to value.
extern void ext_005A6300(void* self, DWORD* value); // Vector::insertUnique

// @field Unknown +0x50 <opaque subobject> field_0x50
void fn_00485150(void* self, DWORD arg) {
    DWORD value = arg;
    void* sub = static_cast<uint8_t*>(self) + 0x22C;
    ext_005A6300(sub, &value);
}
} // namespace lift_00485150

// [0x004866B0] ToolEngine::vfunc_32 (136 bytes)
namespace lift_004866B0 {
// @name ToolEngine::vfunc_32
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x00486230 (ToolEngine::vfunc_20).
// @field ToolEngine +0x4 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x218 void* field_0x218
// @field ToolEngine +0x608 void* field_0x608
// Thiscall callee 0x00485C90 (sub_00485C90): this = new object, 3 stack args.
extern void* ext_00486430(void* self, void* p1, void* p2, void* p3); // Collector::ctor_00486430
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x218 void* field_0x218
// @field ToolEngine +0x600 void* field_0x600
void fn_004866B0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    void* fresh = ext_006A5C62(0xB0);
    void* result = nullptr;
    if (fresh != nullptr) {
        void* f04 = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_begin);
        result = ext_00486430(fresh, base + 0x10, base + 0x218, f04);
    }

    void*& slot = lift_field<void*>(self, 0x608);
    void* old = slot;
    if (result != old && old != nullptr) {
        void** vtbl = *static_cast<void***>(old);
        using DeleteFn = void (*)(void*, int);
        reinterpret_cast<DeleteFn>(vtbl[0])(old, 1);
    }
    slot = result;
}
} // namespace lift_004866B0

// [0x00486740] ToolEngine::vfunc_33 (49 bytes)
namespace lift_00486740 {
// @name ToolEngine::vfunc_33
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x004862C0 (ToolEngine::vfunc_21).
// @field ToolEngine +0x608 void* field_0x608
// Callee 0x00485E40: sub_00485E40 (110B), thiscall; ECX = the object at self+0x600.
extern void ext_00486680(void* ecx); // Collector::collectAndBuild_00486680
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(); // getGlobal_00B59420
// Callee 0x00666670: sub_00666670 (292B), thiscall; ECX = the int32 result of ext_00665870.
extern void ext_00666670(void* ecx); // DispatchOrDrain_00666670

// @field ToolEngine +0x600 void* field_0x600
void fn_00486740(void* self) {
    void*& slot = lift_field<void*>(self, 0x608);
    void* current = slot;
    if (current == nullptr) {
        return;
    }

    ext_00486680(current);

    // The asm pushes the re-read +0x600 value as an argument to ext_00665870, which declares no parameters; it is dropped here.
    slot = nullptr;

    int32_t global = ext_00665870();
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global))));
}
} // namespace lift_00486740

// [0x00486780] ToolEngine::vfunc_28 (136 bytes)
namespace lift_00486780 {
// @name ToolEngine::vfunc_28
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x00486230 (ToolEngine::vfunc_20).
// @field ToolEngine +0x4 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x218 void* field_0x218
// @field ToolEngine +0x604 void* field_0x604
// Thiscall callee 0x00485C90 (sub_00485C90): this = new object, 3 stack args.
extern void* ext_00486300(void* self, void* p1, void* p2, void* p3); // Collector::ctor_00486300
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x218 void* field_0x218
// @field ToolEngine +0x600 void* field_0x600
void fn_00486780(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    void* fresh = ext_006A5C62(0xB8);
    void* result = nullptr;
    if (fresh != nullptr) {
        void* f04 = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_begin);
        result = ext_00486300(fresh, base + 0x10, base + 0x218, f04);
    }

    void*& slot = lift_field<void*>(self, 0x604);
    void* old = slot;
    if (result != old && old != nullptr) {
        void** vtbl = *static_cast<void***>(old);
        using DeleteFn = void (*)(void*, int);
        reinterpret_cast<DeleteFn>(vtbl[0])(old, 1);
    }
    slot = result;
}
} // namespace lift_00486780

// [0x00486810] ToolEngine::vfunc_29 (49 bytes)
namespace lift_00486810 {
// @name ToolEngine::vfunc_29
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x004862C0 (ToolEngine::vfunc_21).
// @field ToolEngine +0x604 void* field_0x604
// Callee 0x00485E40: sub_00485E40 (110B), thiscall; ECX = the object at self+0x600.
extern void ext_00486400(void* ecx); // Collector::buildBlocks_00486400
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(); // getGlobal_00B59420
// Callee 0x00666670: sub_00666670 (292B), thiscall; ECX = the int32 result of ext_00665870.
extern void ext_00666670(void* ecx); // DispatchOrDrain_00666670

// @field ToolEngine +0x600 void* field_0x600
void fn_00486810(void* self) {
    void*& slot = lift_field<void*>(self, 0x604);
    void* current = slot;
    if (current == nullptr) {
        return;
    }

    ext_00486400(current);

    // The asm pushes the re-read +0x600 value as an argument to ext_00665870, which declares no parameters; it is dropped here.
    slot = nullptr;

    int32_t global = ext_00665870();
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global))));
}
} // namespace lift_00486810

// [0x00485320] ToolEngine::vfunc_58 (267 bytes)
namespace lift_00485320 {
extern void ext_0041A920(void* self, void* value); // push_back_0041A920
extern void ext_00483D20(void* self, void* a, void* b); // ToolEngine::updateSelectionAndValidateScene
// Known callee 0x00531AE0: PointerVector::destroyAndFree (Destroys every non-null object in the pointer range, frees the buffer, and zeroes begin/end/capacity.)
extern void ext_00531AE0(void* self); // PointerVector::destroyAndFree
// Known callee 0x005B0E60: getTypeName (Constructs a std::string from a name lookup table indexed by field_0x08.)
extern void ext_005B0E60(void* self, void* out_str); // getTypeName
// Known callee 0x005B18E0: AssignStringAndSetFlag (Copy-assigns the std::string argument into this+0x28 and sets the byte flag at this+0x04 to 1.)
extern void ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
extern void ext_005C3690(void* self, void* arg); // ToolEngine::replaceCopy_005C3690
// Known callee 0x005CC2F0: NMData::CollisionModelData::ctor_005CC2F0 (Constructor body: runs base init (ext_005CC100), installs the vtable pointers at +0x00..+0x0C and +0x150..+0x158, then calls ext_005C4020 (vfunc_33).)
extern void ext_005CC2F0(void* self); // NMData::CollisionModelData::ctor_005CC2F0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern int mem_00A9F570;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name ToolEngine::vfunc_58
// @class ToolEngine
// @summary Allocates a 0x1A0-byte object, builds a name string from a global default, dispatches a virtual call on the new object, then hands the result to ToolEngine.
void fn_00485320(void* self, void* arg1, void* arg2) {
    // Local pointer vector (begin/end/capacity) on the stack.
    alignas(8) unsigned char vecBuf[0x14] = {};

    void* obj = ext_006A5C62(0x1a0);
    void* newObj = nullptr;
    if (obj != nullptr) {
        ext_005CC2F0(obj);
        newObj = obj;
    }

    // std::string built from the default name pointer stored at mem_00A9F570.
    alignas(8) unsigned char nameStr[0x18] = {};
    const char* defName = *reinterpret_cast<const char* const*>(&mem_00A9F570);
    (void)defName;
    (void)mem_00924FE4;
    (void)mem_00924FF4;

    ext_005B18E0(arg1, nameStr);
    ext_005C3690(newObj, arg1);
    ext_005B0E60(arg1, nameStr);

    // Virtual call on the new object: vtable slot 0x5C / 4 = 23.
    if (newObj != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(newObj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(vtbl[0x5C / sizeof(void*)]);
        fn(newObj, arg1);
    }

    void* elem = static_cast<unsigned char*>(newObj) + 0x0C;
    ext_0041A920(vecBuf, elem);
    ext_00483D20(self, vecBuf, arg2);
    ext_00531AE0(vecBuf);
}
} // namespace lift_00485320

// [0x00485430] ToolEngine::vfunc_57 (267 bytes)
namespace lift_00485430 {
// @name ToolEngine::vfunc_57
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x00485320 (ToolEngine::vfunc_58).
extern void ext_0041A920(void* self, void* value); // push_back_0041A920
extern void ext_00483D20(void* self, void* a, void* b); // ToolEngine::updateSelectionAndValidateScene
// Known callee 0x00531AE0: PointerVector::destroyAndFree (Destroys every non-null object in the pointer range, frees the buffer, and zeroes begin/end/capacity.)
extern void ext_00531AE0(void* self); // PointerVector::destroyAndFree
// Known callee 0x005B0E60: getTypeName (Constructs a std::string from a name lookup table indexed by field_0x08.)
extern void ext_005B0E60(void* self, void* out_str); // getTypeName
// Known callee 0x005B18E0: AssignStringAndSetFlag (Copy-assigns the std::string argument into this+0x28 and sets the byte flag at this+0x04 to 1.)
extern void ext_005B18E0(void* self, const void* src); // AssignStringAndSetFlag
extern void ext_005C3690(void* self, void* arg); // ToolEngine::replaceCopy_005C3690
// Known callee 0x005CC2F0: NMData::CollisionModelData::ctor_005CC2F0 (Constructor body: runs base init (ext_005CC100), installs the vtable pointers at +0x00..+0x0C and +0x150..+0x158, then calls ext_005C4020 (vfunc_33).)
extern void ext_005CC520(void* self); // NMData::CollisionModelData::ctor
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern int mem_00A9F664;
extern int mem_00924FE4;
extern int mem_00924FF4;

void fn_00485430(void* self, void* arg1, void* arg2) {
    // Local pointer vector (begin/end/capacity) on the stack.
    alignas(8) unsigned char vecBuf[0x14] = {};

    void* obj = ext_006A5C62(0x19C);
    void* newObj = nullptr;
    if (obj != nullptr) {
        ext_005CC520(obj);
        newObj = obj;
    }

    // std::string built from the default name pointer stored at mem_00A9F570.
    alignas(8) unsigned char nameStr[0x18] = {};
    const char* defName = *reinterpret_cast<const char* const*>(&mem_00A9F664);
    (void)defName;
    (void)mem_00924FE4;
    (void)mem_00924FF4;

    ext_005B18E0(arg1, nameStr);
    ext_005C3690(newObj, arg1);
    ext_005B0E60(arg1, nameStr);

    // Virtual call on the new object: vtable slot 0x5C / 4 = 23.
    if (newObj != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(newObj);
        auto fn = reinterpret_cast<void (*)(void*, void*)>(vtbl[0x5C / sizeof(void*)]);
        fn(newObj, arg1);
    }

    void* elem = static_cast<unsigned char*>(newObj) + 0x0C;
    ext_0041A920(vecBuf, elem);
    ext_00483D20(self, vecBuf, arg2);
    ext_00531AE0(vecBuf);
}
} // namespace lift_00485430

// [0x004810B0]
namespace lift_004810B0 {
// @name ToolEngine::vfunc_22
// @class ToolEngine
// @summary Iterates over vector elements from field_0x10->vfunc_4(), calling vfunc_3 at +0xC on each, then invokes vfunc_0 on field_0x04 if non-null.
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065D120(void* self); // applyMemberCCTo6C
extern void* mem_00925134; // "P{b"

extern void __thiscall fn_004810B0(void* self, int32_t arg0, int32_t arg1, float arg2) {
    int32_t g = ext_00594000();
    ext_0065D120(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(g))) + 0xfc);

    void* sub = reinterpret_cast<uint8_t*>(self) + 0x10;
    void* sub_vptr = *reinterpret_cast<void**>(sub);
    using GetVecFn = void* (__thiscall*)(void*);
    void* vec = (*reinterpret_cast<GetVecFn*>(reinterpret_cast<uint8_t*>(sub_vptr) + 0x10))(sub);

    using InvalidParamFn = void (__cdecl*)(void);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uintptr_t* it = lift_field<uintptr_t*>(vec, 0x4);
    if (it > lift_field<uintptr_t*>(vec, 0x8)) {
        invalid_param();
    }

    for (;;) {
        uintptr_t* end = lift_field<uintptr_t*>(vec, 0x8);
        if (lift_field<uintptr_t*>(vec, 0x4) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uintptr_t*>(vec, 0x8)) {
            invalid_param();
        }

        uint8_t* elem = reinterpret_cast<uint8_t*>(*it);
        void* elem_sub = elem + 0xc;
        void* elem_vptr = *reinterpret_cast<void**>(elem_sub);
        using ElemFn = void (__thiscall*)(void*, int32_t, int32_t, float);
        (*reinterpret_cast<ElemFn*>(reinterpret_cast<uint8_t*>(elem_vptr) + 0xc))(elem_sub, arg0, arg1, arg2);

        if (it >= lift_field<uintptr_t*>(vec, 0x8)) {
            invalid_param();
        }
        ++it;
    }

    void* f4 = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_begin);
    if (f4 != nullptr) {
        void* f4_vptr = *reinterpret_cast<void**>(f4);
        using VFunc0 = void (__thiscall*)(void*);
        (*reinterpret_cast<VFunc0*>(f4_vptr))(f4);
    }
}
} // namespace lift_004810B0

// [0x00483150] ToolEngine::vfunc_53 (150 bytes)
namespace lift_00483150 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void ext_00586D00(void* self); // markSubtreeFlag
extern void ext_00481D80(void* self); // vectorDestroyAndClear
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void (*mem_00925134)(); // "P{b"

// @name ToolEngine::vfunc_53
// @class ToolEngine
// @summary Marks the global subtree flag, clears the vector at +0x3CC, and repopulates it from +0x10's vfunc(+0xC) items via vfunc(+0x44).
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x3CC void* field_0x3CC
void fn_00483150(void* self) {
    void* globalObj = (void*)(uintptr_t)ext_00594000();
    ext_00586D00(globalObj);

    void* vec3CC = (char*)self + 0x3CC;
    ext_00481D80(vec3CC);

    void* sub10 = (char*)self + 0x10;
    void* vec = ((void* (*)(void*))(*(void***)sub10)[0xC / 4])(sub10);

    void** it = *(void***)((char*)vec + 4);
    void** end = *(void***)((char*)vec + 8);
    if (it > end) mem_00925134();

    while (true) {
        end = *(void***)((char*)vec + 8);
        if (*(void***)((char*)vec + 4) > end) mem_00925134();
        if (it == end) break;
        if (it >= end) mem_00925134();

        void* itemSub = (char*)(*it) + 0xC;
        void* res = ((void* (*)(void*))(*(void***)itemSub)[0x44 / 4])(itemSub);
        if (res) {
            void* ptr = (char*)res + 0xC;
            ext_0041A920(vec3CC, (uint32_t)(uintptr_t)&ptr);
        }

        if (it >= *(void***)((char*)vec + 8)) mem_00925134();
        ++it;
    }
}
} // namespace lift_00483150

// [0x00480EE0] ToolEngine::vfunc_25 (128 bytes)
namespace lift_00480EE0 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065D120(void* self); // applyMemberCCTo6C
extern void ext_005870B0(void* self, uint32_t a1); // TransformableObject::resetAndApplyTransform
extern int mem_00925134; // "P{b"

// @name ToolEngine::vfunc_25
// @class ToolEngine
// @summary Calls ext_0065D120 on a sub-object of a global-derived pointer, iterates a pointer range stored at this+0x10 (via its vtable slot 4) calling ext_005870B0 on each element with arg, then calls virtual slot 0 of this+0x04 if non-null.
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
void fn_00480EE0(void* self, uint32_t arg) {
    (void)&mem_00925134;

    int32_t base = ext_00594000();
    ext_0065D120(reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(base)) + 0xFC));

    uint8_t* embedded = static_cast<uint8_t*>(self) + 0x10;
    void** embeddedVtbl = *reinterpret_cast<void***>(embedded);
    auto getRange = reinterpret_cast<void* (__thiscall*)(void*)>(embeddedVtbl[4]);
    uint8_t* range = static_cast<uint8_t*>(getRange(embedded));

    uintptr_t cur = *reinterpret_cast<uint32_t*>(range + 0x04);
    while (cur != *reinterpret_cast<uint32_t*>(range + 0x08)) {
        void* element = reinterpret_cast<void*>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(cur)));
        ext_005870B0(element, arg);
        cur += 4;
    }

    void* field04 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
    if (field04 != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(field04);
        auto vfunc0 = reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0]);
        vfunc0(field04);
    }
}
} // namespace lift_00480EE0

// [0x00484650]
namespace lift_00484650 {
// @name ToolEngine::vfunc_51
// @class ToolEngine
// @summary Collects items from the OglRenderer into a temporary vector and dispatches each non-null item (+4) to the global object.


struct PtrVector {
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
};

extern void* ext_005B11F0(void); // OglRenderer::vfunc_118
extern void* __thiscall ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void ext_0046B190(void* dst, void* src); // PtrVector::forEachProcess
extern void __thiscall ext_00480700(void* self, void* arg); // dispatchToGlobalObject
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00484650(void* self) {
    void* renderer = ext_005B11F0();
    using Vfunc3Fn = const void* (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(renderer);
    const void* src_vec = reinterpret_cast<Vfunc3Fn>(vtable[3])(renderer);

    PtrVector vec1{};
    ext_004A6970(&vec1, src_vec);

    PtrVector vec2{};
    void* out_pair[2]{};
    ext_00596660(&vec2, out_pair, &vec2, nullptr, &vec2, nullptr);
    ext_0046B190(&vec2, &vec1);

    if (vec2.begin > vec2.end) {
        mem_00925134();
    }
    for (uint32_t* it = vec2.begin; it != vec2.end; ++it) {
        uint32_t val = *it;
        void* arg = (val != 0) ? reinterpret_cast<void*>(static_cast<uintptr_t>(val + 4)) : nullptr;
        ext_00480700(self, arg);
    }

    if (vec2.begin != nullptr) {
        ext_006A5C5C(vec2.begin);
    }
    if (vec1.begin != nullptr) {
        ext_006A5C5C(vec1.begin);
    }
}
} // namespace lift_00484650

// [0x00481160]
namespace lift_00481160 {
// @name ToolEngine::vfunc_24
// @class ToolEngine
// @summary Dispatches arg0 to subobjects in primary or secondary vector, marks field_0x108, and notifies field_0x04.
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x108 uint8_t field_0x108


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065D120(void* self); // applyMemberCCTo6C
extern void (__cdecl* mem_00925134)(void); // "P{b"

extern void __thiscall fn_00481160(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    (void)arg1;

    int32_t global_val = ext_00594000();
    ext_0065D120(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(global_val))) + 0xfc);

    void* subobj = reinterpret_cast<uint8_t*>(self) + 0x10;
    using GetVecFn = void* (__thiscall*)(void*);
    void* vec1 = (*reinterpret_cast<GetVecFn**>(subobj))[0x1c / 4](subobj);

    void** vec1_begin = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(vec1) + 0x4);
    void** vec1_end = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(vec1) + 0x8);
    if (vec1_begin > vec1_end) {
        mem_00925134();
    }

    using DispatchFn = void (__thiscall*)(void*, uint32_t);
    for (void** it = vec1_begin; it != vec1_end; ++it) {
        void* elem_sub = reinterpret_cast<uint8_t*>(*it) + 0x10;
        (*reinterpret_cast<DispatchFn**>(elem_sub))[0x10 / 4](elem_sub, arg0);
    }

    if (vec1_begin == nullptr || vec1_end == vec1_begin) {
        void* vec2 = (*reinterpret_cast<GetVecFn**>(subobj))[0x0c / 4](subobj);
        void** vec2_begin = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(vec2) + 0x4);
        void** vec2_end = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(vec2) + 0x8);

        if (vec2_begin != nullptr && vec2_end != vec2_begin) {
            bool use_vfunc_94 = ((arg2 >> 3) & 1u) != 0;
            for (void** it = vec2_begin; it != vec2_end; ++it) {
                if (use_vfunc_94) {
                    void* elem = *it;
                    (*reinterpret_cast<DispatchFn**>(elem))[0x94 / 4](elem, arg0);
                } else {
                    void* elem_sub = reinterpret_cast<uint8_t*>(*it) + 0x0c;
                    (*reinterpret_cast<DispatchFn**>(elem_sub))[0x10 / 4](elem_sub, arg0);
                }
            }
        }
    }

    void* notify_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x04);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x108) = 1;
    if (notify_obj != nullptr) {
        using NotifyFn = void (__thiscall*)(void*);
        (*reinterpret_cast<NotifyFn**>(notify_obj))[0](notify_obj);
    }
}
} // namespace lift_00481160

// [0x00480680]
namespace lift_00480680 {
// @name ToolEngine::vfunc_46
// @class ToolEngine
// @summary Delegates constraint mode 2 and rotation of elements around a pivot and axis to delegate_0x3B4.
// @field ToolEngine +0x3B4 void* delegate_0x3B4


extern void __thiscall ext_004A8C60(void* self, void* pivot, void* axis, float angle); // ToolEngine::setConstraintModeAndRotateAll

void __thiscall fn_00480680(void* self, void* pivot, void* axis, float angle) {
    void* delegate = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_delegate_0x3B4);
    ext_004A8C60(delegate, pivot, axis, angle);
}
} // namespace lift_00480680

// [0x004833B0]
namespace lift_004833B0 {
// @name ToolEngine::vfunc_62
// @class ToolEngine
// @summary Prunes delegate ranges, sorts and processes items from +0x10, notifies +0x04, and updates global state.
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x3B4 void* delegate_0x3B4


extern void* __thiscall ext_00482640(void* self, const void* first, const void* second); // ToolEngine::call_PtrVector
extern void __thiscall ext_004A6C70(void* self); // pruneTwoIndexRanges_004A6C70
extern uint8_t __thiscall ext_004831F0(void* self); // ToolEngine::sortAndProcessItems
extern int32_t __cdecl ext_00665870(void); // getGlobal_00B59420
extern void __thiscall ext_00666120(void* self); // clearAndDestroyObject
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

void __thiscall fn_004833B0(void* self) {
    uint8_t localObj[0x14] = {};

    void* sub10 = reinterpret_cast<uint8_t*>(self) + 0x10;
    using VFunc4 = void* (__thiscall*)(void*);
    void* item = (*reinterpret_cast<VFunc4**>(sub10))[4](sub10);

    ext_00482640(localObj, self, item);

    using VFunc0 = void (__thiscall*)(void*);
    (*reinterpret_cast<VFunc0**>(self))[0](self);

    void* delegate = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_delegate_0x3B4);
    ext_004A6C70(delegate);

    if (ext_004831F0(localObj) != 0) {
        void* field04 = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_begin);
        if (field04 != nullptr) {
            using VFunc1 = void (__thiscall*)(void*);
            (*reinterpret_cast<VFunc1**>(field04))[1](field04);
        }
    }

    int32_t globalObj = ext_00665870();
    ext_00666120(reinterpret_cast<void*>(static_cast<uintptr_t>(globalObj)));

    void* buf = lift_field<void*>(localObj, 0x08);
    if (buf != nullptr) {
        ext_006A5C5C(buf);
    }
}
} // namespace lift_004833B0

// [0x00485170]
namespace lift_00485170 {
// @name ToolEngine::vfunc_6
// @class ToolEngine
// @summary Computes and caches the 4x4 transform matrix at +0x370 based on the requested mode, validating and falling back to an identity 3x3 if needed.
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x36C uint8_t field_0x36C
// @field ToolEngine +0x370 float[16] field_0x370

uint32_t __thiscall ext_004809B0(void* self);
void* __cdecl ext_006A6E8C(void* dst, int val, size_t size);
float* __thiscall ext_00484770(void* self);
float* __thiscall ext_004E7A20(void* self);
const void* __thiscall ext_00481300(void* self);
const void* __thiscall ext_004806C0(void* self, uint32_t mode);
void __thiscall ext_0047FFF0(float* mat);
bool __thiscall ext_00480010(const float* mat);
void __thiscall ext_00480430(float* mat);

float* __thiscall fn_00485170(void* self, uint32_t mode) {
    auto* base = static_cast<uint8_t*>(self);
    auto* mat = reinterpret_cast<float*>(base + 0x370);

    mat[0] = 1.0f;
    mat[1] = 0.0f;
    mat[2] = 0.0f;
    mat[3] = 0.0f;
    mat[4] = 0.0f;
    mat[5] = 1.0f;
    mat[6] = 0.0f;
    mat[7] = 0.0f;
    mat[8] = 0.0f;
    mat[9] = 0.0f;
    mat[10] = 1.0f;
    mat[11] = 0.0f;
    mat[12] = 0.0f;
    mat[13] = 0.0f;
    mat[14] = 0.0f;
    mat[15] = 1.0f;

    switch (mode) {
    case 0: {
        if (static_cast<uint8_t>(ext_004809B0(base + 0x10)) != 0) {
            ext_006A6E8C(mat, 0, 0x40);
        } else {
            const float* v = ext_00484770(self);
            mat[12] = v[0];
            mat[13] = v[1];
            mat[14] = v[2];
            mat[15] = 1.0f;
        }
        break;
    }
    case 1: {
        const float* v = ext_004E7A20(base + 0x10);
        mat[12] = v[0];
        mat[13] = v[1];
        mat[14] = v[2];
        mat[15] = 1.0f;
        break;
    }
    case 7: {
        std::memcpy(mat, ext_00481300(self), 0x40);
        return mat;
    }
    case 3:
    case 4: {
        std::memcpy(mat, ext_00481300(self), 0x40);
        break;
    }
    case 11:
    case 12: {
        std::memcpy(mat, ext_004806C0(self, mode), 0x40);
        if (lift_field<uint8_t>(self, 0x36C) == 0) {
            ext_0047FFF0(mat);
        }
        break;
    }
    default: {
        std::memcpy(mat, ext_00481300(self), 0x40);
        if (lift_field<uint8_t>(self, 0x36C) == 0) {
            mat[0] = 1.0f;
            mat[4] = 0.0f;
            mat[8] = 0.0f;
            mat[1] = 0.0f;
            mat[9] = 0.0f;
            mat[2] = 0.0f;
            mat[6] = 0.0f;
            mat[5] = 1.0f;
            mat[10] = 1.0f;
        }
        break;
    }
    }

    if (!ext_00480010(mat)) {
        ext_00480430(mat);
    }

    return mat;
}
} // namespace lift_00485170

// [0x00481000] ToolEngine::vfunc_31 (161 bytes)
namespace lift_00481000 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065D120(void* self); // applyMemberCCTo6C
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern void __thiscall ext_00493D30(void* self); // NodeMatcher::rebuild
extern int mem_00925134; // "P{b"

// @name ToolEngine::vfunc_31
// @class ToolEngine
// @summary Notifies elements in the range at this+0x10 via vtable slot 39, marks this+0x108, calls vtable slot 0 on this+0x04 if non-null, and rebuilds the node matcher.
// @field ToolEngine +0x04 void* field_0x04
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x108 uint8_t field_0x108
void __thiscall fn_00481000(void* self, uint32_t arg) {
    (void)&mem_00925134;

    int32_t base = ext_00594000();
    ext_0065D120(reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(base)) + 0xFC));

    uint8_t* embedded = static_cast<uint8_t*>(self) + 0x10;
    void** embeddedVtbl = *reinterpret_cast<void***>(embedded);
    auto getRange = reinterpret_cast<void* (__thiscall*)(void*)>(embeddedVtbl[4]);
    uint8_t* range = static_cast<uint8_t*>(getRange(embedded));

    uintptr_t cur = *reinterpret_cast<uint32_t*>(range + 0x04);
    while (cur != *reinterpret_cast<uint32_t*>(range + 0x08)) {
        void* element = reinterpret_cast<void*>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(cur)));
        void** elemVtbl = *reinterpret_cast<void***>(element);
        auto invoke = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(elemVtbl[0x9C / 4]);
        invoke(element, arg);
        cur += 4;
    }

    void* field04 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
    *(static_cast<uint8_t*>(self) + 0x108) = 1;
    if (field04 != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(field04);
        auto vfunc0 = reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0]);
        vfunc0(field04);
    }

    int32_t base2 = ext_00594000();
    void* obj26C = *reinterpret_cast<void**>(
        static_cast<uintptr_t>(static_cast<uint32_t>(base2)) + 0x26C);
    void* nodeMatcher = ext_006AD940(obj26C);
    ext_00493D30(nodeMatcher);
}
} // namespace lift_00481000

// [0x00481360]
namespace lift_00481360 {
// @name ToolEngine::vfunc_50
// @class ToolEngine
// @summary Finds the closest matching candidate node in a vector relative to the first selected node and updates the output delta vector.
// @field ToolEngine +0x10 void* field_0x10


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065D120(void* self); // applyMemberCCTo6C
extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern bool __stdcall ext_004801C0(uint32_t a, uint32_t b); // hasDifferentMatchingAncestor
extern float* __thiscall ext_0047FFA0(const float* a, float* out, const float* b); // Vector4Subtract_0047FFA0
extern double __cdecl ext_006A7250(double x); // thunk_MSVCR80__CIsqrt

extern void* mem_00925134; // "P{b"
extern uint32_t mem_00B40640;
extern void* mem_00A2E2BC;
extern void* mem_00A2E35C;
extern double mem_0093C2B0; // 0.0001

namespace {
struct PtrVec {
    uint32_t unk0;
    void** begin;
    void** end;
};
} // namespace

uint8_t __thiscall fn_00481360(void* self, PtrVec* candidates, float* outDelta) {
    uint8_t foundInVec = 0;

    int32_t g = ext_00594000();
    ext_0065D120(reinterpret_cast<uint8_t*>(g) + 0xFC);

    void* field10 = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_vptr_embedded_subobject);
    using GetVecFn = PtrVec* (__thiscall*)(void*);
    void** vtbl10 = *reinterpret_cast<void***>(field10);
    PtrVec* vec = reinterpret_cast<GetVecFn>(vtbl10[0x10 / 4])(reinterpret_cast<uint8_t*>(self) + 0x10);

    if (!vec->begin) {
        return foundInVec;
    }
    int32_t count = static_cast<int32_t>(vec->end - vec->begin);
    if (count < 1) {
        return foundInVec;
    }
    if (vec->begin > vec->end || vec->begin >= vec->end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    void* firstNode = vec->begin[0];
    if (!firstNode) {
        return foundInVec;
    }

    using GetTransformFn = const float* (__thiscall*)(void*, uint32_t);
    void* sub4 = reinterpret_cast<uint8_t*>(firstNode) + 4;
    void** vtbl4 = *reinterpret_cast<void***>(sub4);
    const float* t0 = reinterpret_cast<GetTransformFn>(vtbl4[0x14 / 4])(sub4, mem_00B40640);

    float vecA[4] = { t0[0x30 / 4], t0[0x34 / 4], t0[0x38 / 4], 1.0f };
    void* bestNode = nullptr;

    if (candidates->begin > candidates->end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    for (void** it = candidates->begin; it != candidates->end; ++it) {
        if (it >= candidates->end) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        void* item = *it;
        void* obj8 = lift_field<void*>(item, 0x8);
        void* casted = ext_006A6E9E(obj8, 0, &mem_00A2E35C, &mem_00A2E2BC, 0);
        if (!casted) {
            continue;
        }

        bool diffAnc = ext_004801C0(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(firstNode)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(casted)));
        foundInVec = 0;
        for (void** s = vec->begin; s != vec->end; ++s) {
            if (*s != nullptr && !foundInVec && *s == casted) {
                foundInVec = 1;
            }
        }

        if (diffAnc && !foundInVec) {
            void* cSub4 = reinterpret_cast<uint8_t*>(casted) + 4;
            void** cVtbl4 = *reinterpret_cast<void***>(cSub4);
            const float* tc = reinterpret_cast<GetTransformFn>(cVtbl4[0x14 / 4])(cSub4, mem_00B40640);

            float vecB[4] = { tc[0x30 / 4], tc[0x34 / 4], tc[0x38 / 4], 1.0f };
            float diffBuf[4];
            float* diff = ext_0047FFA0(vecB, diffBuf, vecA);

            float len1 = static_cast<float>(ext_006A7250(
                static_cast<double>(diff[0] * diff[0] + diff[1] * diff[1] + diff[2] * diff[2])));
            float len2 = static_cast<float>(ext_006A7250(
                static_cast<double>(outDelta[0] * outDelta[0] + outDelta[1] * outDelta[1] + outDelta[2] * outDelta[2])));

            void* node94 = lift_field<void*>(firstNode, 0x94);
            if (node94 != nullptr) {
                void* nSub4 = reinterpret_cast<uint8_t*>(node94) + 4;
                void** nVtbl4 = *reinterpret_cast<void***>(nSub4);
                const float* tn = reinterpret_cast<GetTransformFn>(nVtbl4[0x14 / 4])(nSub4, mem_00B40640);

                float vecC[4] = { tn[0x30 / 4], tn[0x34 / 4], tn[0x38 / 4], 1.0f };
                float diff2Buf[4];
                ext_0047FFA0(vecC, diff2Buf, vecA);
                float len3 = static_cast<float>(ext_006A7250(
                    static_cast<double>(diff2Buf[0] * diff2Buf[0] + diff2Buf[1] * diff2Buf[1] + diff2Buf[2] * diff2Buf[2])));
                if (static_cast<double>(len3) < mem_0093C2B0) {
                    continue;
                }
            }

            if (bestNode == nullptr || len1 < len2) {
                bestNode = casted;
                outDelta[0] = diff[0];
                outDelta[1] = diff[1];
                outDelta[2] = diff[2];
                outDelta[3] = diff[3];
            }
        }
    }

    return bestNode != nullptr ? 1 : 0;
}
} // namespace lift_00481360

// [0x00485310]
namespace lift_00485310 {
// @name ToolEngine::vfunc_56
// @class ToolEngine
// @summary Calls sub_00483D20 with field_0x3CC address and 1
// @field ToolEngine +0x3CC void* field_0x3CC


extern uint32_t ext_00483D20(void* arg1, uint32_t arg2); // ToolEngine::updateSelectionAndValidateScene

uint32_t __thiscall fn_00485310(void* self) {
    void* field_ptr = static_cast<uint8_t*>(self) + 0x3CC;
    return ext_00483D20(field_ptr, 1);
}
} // namespace lift_00485310

// [0x004852F0]
namespace lift_004852F0 {
// @name ToolEngine::vfunc_55
// @class ToolEngine
// @summary Calls vfunc_0 on this and then invokes sub_00483D20 with &field_0x3CC and 1.
// @field ToolEngine +0x00 void* vptr
// @field ToolEngine +0x3CC void* field_0x3CC

extern void __thiscall ext_00483D20(void* self, void* arg1, uint32_t arg2); // ToolEngine::updateSelectionAndValidateScene

void __thiscall ToolEngine_vfunc_55(void* self) {
    void** vtable = *reinterpret_cast<void***>(self);
    using vfunc_0_t = void(__thiscall*)(void*);
    reinterpret_cast<vfunc_0_t>(vtable[0])(self);

    void* field_3cc = reinterpret_cast<uint8_t*>(self) + 0x3CC;
    ext_00483D20(self, field_3cc, 1);
}
} // namespace lift_004852F0

// [0x00481CE0]
namespace lift_00481CE0 {
extern uint32_t __cdecl ext_004E9540(void* vec, uint32_t flags, void* outVec); // collectFilteredObjects_004E9540
extern void ext_004800A0(void* self, uint8_t arg); // setField3E0FromInvertedArgBit0
extern void ext_004B07E0(void* self, void* out, uint32_t a, uint32_t b, void* c, void* d); // dispatchSelection_004B07E0
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name ToolEngine::vfunc_18
// @class ToolEngine
// @summary Filters objects into a temporary vector, updates field_0x3E0 from flags, and forwards to sub_004B07E0 on this+0x8.
// @field ToolEngine +0x08 uint8_t field_0x08
// @field ToolEngine +0x3DC uint8_t field_0x3DC
// @field ToolEngine +0x3E8 uint8_t field_0x3E8
extern void fn_00481CE0(void* self, void* vec, uint32_t flags) {
    uint32_t outVec[4] = {0, 0, 0, 0};

    uint32_t mode = ext_004E9540(vec, flags, outVec);
    ext_004800A0(self, static_cast<uint8_t>(flags));

    char* base = reinterpret_cast<char*>(self);
    ext_004B07E0(base + 0x8, outVec, 0, mode, base + 0x3DC, base + 0x3E8);

    if (outVec[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(outVec[1])));
    }
}
} // namespace lift_00481CE0

// [0x00481EF0]
namespace lift_00481EF0 {
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
extern void ext_004B07E0(void* self, void* out, uint32_t a, uint32_t b, void* c, void* d); // dispatchSelection_004B07E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_004A5850(void* self); // thisAdjustor_0x4

// @name ToolEngine::vfunc_0
// @class ToolEngine
// @summary Initializes two triples and a temp buffer, calls sub_004B07E0 on member +0x8, frees the temp buffer, and invokes sub_004A5850 on delegate_0x3B4.
// @field ToolEngine +0x08 uint8_t field_0x08
// @field ToolEngine +0x3B4 void* delegate_0x3B4
extern void fn_00481EF0(void* self) {
    uint32_t triple1[3];
    uint32_t triple2[3];
    uint32_t tmp[4] = {0, 0, 0, 0};

    ext_00494000(triple1, 0xFFFFFFFFu, 0, 0);
    ext_00494000(triple2, 0, 0, 0);

    void* member = reinterpret_cast<char*>(self) + 0x8;
    ext_004B07E0(member, tmp, 0, 0, triple2, triple1);

    if (tmp[1] != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(tmp[1])));
    }

    void* delegate = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x3B4);
    ext_004A5850(delegate);
}
} // namespace lift_00481EF0

// [0x004838D0] sub_004838D0 (57 bytes)
namespace lift_004838D0 {
// Known callee 0x00594000: sub_00594000 (lifted as fn_00594000). Returns int32 global value used as a pointer.
// Known callee 0x006AD940: sub_006AD940 (4B). Takes this in ecx, returns pointer in eax.
// Known callee 0x00492590: sub_00492590 (lifted as fn_00492590). Takes self in ecx, returns bool in al.
// Known callee 0x004830A0: sub_004830A0 (164B). Takes this in ecx.
// Known callee 0x004825C0: sub_004825C0 (127B). Tail-called with this in ecx.
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void* ext_006AD940(void* self); // getIntField2C
extern int ext_00492590(void* self); // HasNonZeroField0AndField8
extern void ext_004830A0(void* self); // ToolEngine::dispatchAnimType_004830A0
extern void ext_004825C0(void* self); // ToolEngine::teardownAndRelease_004825C0

// @name ToolEngine::vfunc_35
// @class ToolEngine
// @summary Look up a sub-object via global, query it, and if the check passes call vtable slot 0x88 on this, then ext_004830A0; always tail-calls ext_004825C0.
// @field ToolEngine +0x0 void* vptr
void fn_004838D0(void* self) {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* sub = ext_006AD940(lift_field<void*>(obj, 0x26C));
    if (ext_00492590(sub)) {
        void* vt = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_vptr);
        void* target = lift_field<void*>(vt, 0x88);
        reinterpret_cast<void (*)(void*)>(target)(self);
        ext_004830A0(self);
    }
    ext_004825C0(self);
}
} // namespace lift_004838D0

// [0x00486130] ToolEngine::vfunc_34 (241 bytes)
namespace lift_00486130 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0046F930(void* self); // RequestStop
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_004A91B0(void* self); // ToolEngine::syncAndMergeState_004A91B0
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
extern void ext_00408B90(void* self, uint32_t index, uint32_t value); // Container::dispatchToElement

extern int32_t mem_00AD89B4;

// @name ToolEngine::vfunc_34
// @class ToolEngine
// @summary Invokes vfunc_16, replaces the active pause/stop guard at +0x3F4 for field_0x3B0, updates delegate_0x3B4, and dispatches index 5 to the global container.
// @field ToolEngine +0x3B0 void* field_0x3B0
// @field ToolEngine +0x3B4 void* delegate_0x3B4
// @field ToolEngine +0x3F4 void* field_0x3F4
void fn_00486130(void* self) {
    void** vtable = lift_field<void**>(self, lifted_layout::ToolEngine_Fields::kOffset_vptr);
    auto vfunc16 = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x40 / sizeof(void*)]);
    vfunc16(self);

    void* newGuard = ext_006A5C62(0x8);
    if (newGuard != nullptr) {
        void* obj3B0 = lift_field<void*>(self, 0x3B0);
        lift_field<void*>(newGuard, 0x0) = obj3B0;
        lift_field<uint8_t>(newGuard, 0x4) = 1;
        if (obj3B0 != nullptr) {
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(obj3B0, 0x153) = 1;
                ext_00472350(lift_field<void*>(newGuard, 0x0));
            }
            mem_00AD89B4 += 1;
        }
    } else {
        newGuard = nullptr;
    }

    void* oldGuard = lift_field<void*>(self, 0x3F4);
    if (newGuard != oldGuard && oldGuard != nullptr) {
        void* inner = lift_field<void*>(oldGuard, 0x0);
        if (inner != nullptr) {
            mem_00AD89B4 -= 1;
            if (mem_00AD89B4 == 0) {
                lift_field<uint8_t>(inner, 0x153) = 0;
                if (lift_field<uint8_t>(oldGuard, 0x4) != 0) {
                    ext_0046F930(lift_field<void*>(oldGuard, 0x0));
                }
            }
        }
        ext_006A5C5C(oldGuard);
    }

    lift_field<void*>(self, 0x3F4) = newGuard;
    ext_004A91B0(lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_delegate_0x3B4));

    void* delegateObj = lift_field<void*>(self, lifted_layout::ToolEngine_Fields::kOffset_delegate_0x3B4);
    int32_t container = ext_00468180();
    ext_00408B90(
        reinterpret_cast<void*>(static_cast<uintptr_t>(container)),
        5,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(delegateObj)));
}
} // namespace lift_00486130

// [0x00483910]
namespace lift_00483910 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
extern void* __cdecl ext_006690D0(void); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, int arg1, int arg2, int arg3); // forwardTo_00669140
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_0047A6C0(void* self, const void* key); // LookupOrRegisterStringKey
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern uint32_t __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
extern void __thiscall ext_004B07E0(void* self, void* p1, uint32_t p2, uint32_t p3, void* p4, void* p5); // dispatchSelection_004B07E0
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy

// @name ToolEngine::vfunc_61
// @class ToolEngine
// @summary Calls self->vfunc_0, allocates and constructs a 0x65C-byte helper, gathers string/vector state from globals and lookups, runs the helper pipeline, tears down temporaries, and deletes the helper via its vtable.
// @field ToolEngine +0x000 void* vptr
void __thiscall fn_00483910(void* self, uint32_t arg1)
{
    uint8_t* base = static_cast<uint8_t*>(self);

    // self->vfunc_0()
    void** vtbl = *reinterpret_cast<void***>(base);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0])(self);

    // engine = new(0x65C) and construct
    void* newBuf = ext_006A5C62(0x65Cu);
    void* engine = nullptr;
    if (newBuf != nullptr) {
        engine = ext_005A9110(newBuf);
    }

    void* staticObj = ext_006690D0();

    // std::string from literal at 0x0092FABC (MSVCP80 ctor via IAT slot)
    uint8_t str54[0x1C];
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(
        *reinterpret_cast<uint32_t*>(0x00924FE4u))(str54, reinterpret_cast<const char*>(0x0092FABCu));

    uint32_t vec44[3] = {0u, 0u, 0u};
    uint32_t tmp74[7] = {0u, 0u, 0u, 0u, 0u, 0u, 0u};

    // table entry: 0x00AD99D0 + arg1 * 28
    const void* entry = reinterpret_cast<const void*>(0x00AD99D0u + arg1 * 28u);
    int ret669 = ext_00669AD0(staticObj,
                              static_cast<int>(reinterpret_cast<uintptr_t>(tmp74)),
                              static_cast<int>(reinterpret_cast<uintptr_t>(str54)),
                              static_cast<int>(reinterpret_cast<uintptr_t>(entry)));
    ext_0040ECB0(vec44, reinterpret_cast<const void*>(static_cast<uintptr_t>(ret669)));

    // destroy the two temporary strings
    uint8_t str6c[0x1C];
    uint8_t str50[0x1C];
    reinterpret_cast<void(__thiscall*)(void*)>(
        *reinterpret_cast<uint32_t*>(0x00924FF4u))(str6c);
    reinterpret_cast<void(__thiscall*)(void*)>(
        *reinterpret_cast<uint32_t*>(0x00924FF4u))(str50);

    // global object -> +0x26C -> lookup keyed by literal at 0x00B59208
    uint8_t* globalObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    uint32_t lookupSelf = *reinterpret_cast<uint32_t*>(globalObj + 0x26C);
    void* found = ext_0047A6C0(reinterpret_cast<void*>(static_cast<uintptr_t>(lookupSelf)),
                               reinterpret_cast<const void*>(0x00B59208u));

    // obj = ext_00468660(ext_00468180()); call its vtable slot 9
    void* sub180 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
    uint32_t objU = ext_00468660(sub180);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(objU));
    void** vt2 = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(vt2[9])(
        obj,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&vec44[2])),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(found)),
        0u,
        0u);

    uint32_t vec34[3] = {0u, 0u, 0u};

    // found->field_0x418 (vector-ish pointer), pass pointer to local value
    uint32_t field418 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(found) + 0x418);
    uint32_t local_0c = (field418 != 0u) ? (field418 + 4u) : 0u;
    ext_0041A920(vec34, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&local_0c)));

    uint32_t t24[3];
    uint32_t t30[3];
    ext_00494000(t24, 0xFFFFFFFFu, 0u, 0u);
    ext_00494000(t30, 0xFFFFFFFFu, 0u, 0u);

    uint32_t t18[3];
    uint32_t t28[3];
    uint32_t t40[3];
    ext_004B07E0(static_cast<uint8_t*>(engine) + 8,
                 t40, 0u, 0u, t28, t18);

    if (vec34[0] != 0u) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vec34[0])));
    }

    uint32_t vec3c[3] = {0u, 0u, 0u};
    ext_004026E0(vec3c);

    // delete engine via vtable slot 0 with flag 1
    if (engine != nullptr) {
        void** ev = *reinterpret_cast<void***>(engine);
        reinterpret_cast<void(__thiscall*)(void*, int)>(ev[0])(engine, 1);
    }
}
} // namespace lift_00483910

// [0x004824B0]
namespace lift_004824B0 {
extern void ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
extern void* ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
extern void ext_004940E0(void* self, uint32_t mask, uint8_t flag); // ToggleMaskIfTestMismatch
extern void ext_004AFC60(void* self, uint32_t arg); // resetAndDispatchFlag_004AFC60
extern void ext_004B07E0(void* self, void* out, uint32_t a, uint32_t b, void* c, void* d); // dispatchSelection_004B07E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern int32_t ext_00665870(void); // getGlobal_00B59420
extern void ext_00666120(int32_t self); // clearAndDestroyObject

// Virtual slot calls: thiscall methods modeled as plain functions taking the object first.
// Slot index = vtable byte offset / 4 (32-bit target layout).
static inline void call_void_slot(void* obj, std::size_t slot) {
    void** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<void (*)(void*)>(vtable[slot]);
    fn(obj);
}

static inline uint8_t call_bool_slot(void* obj, std::size_t slot) {
    void** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<uint8_t (*)(void*)>(vtable[slot]);
    return fn(obj);
}

static inline void* call_ptr_slot(void* obj, std::size_t slot) {
    void** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<void* (*)(void*)>(vtable[slot]);
    return fn(obj);
}

// @name ToolEngine::vfunc_14
// @class ToolEngine
// @summary Conditionally (flag != 0) builds a 4-dword vector copy from the +0x10 subobject's slot-2 result, computes two triples, calls ext_004B07E0 on member +0x8, frees the returned buffer if non-null, and clears the vector; otherwise (flag == 0) invokes vfunc slot 0 on self. Finishes by calling ext_00665870 and passing its result to ext_00666120.
// @field ToolEngine +0x00 void* vptr
// @field ToolEngine +0x08 uint8_t field_0x08
// @field ToolEngine +0x10 void* field_0x10
// @field ToolEngine +0x368 uint8_t field_0x368
// @field ToolEngine +0x3B0 void* field_0x3B0
extern void fn_004824B0(void* self, uint8_t flag) {
    ext_00472F70(lift_field<void*>(self, 0x3B0));

    if (flag == 0) {
        call_void_slot(self, 0);
    } else {
        lift_field<uint8_t>(self, 0x368) = 1;

        void* sub = reinterpret_cast<uint8_t*>(self) + 0x10;
        if (call_bool_slot(sub, 0x50 / 4) == 0) {
            void* other = call_ptr_slot(sub, 0x8 / 4);

            uint32_t vec[4];
            ext_004A6970(vec, other);

            uint32_t triple1[3];
            uint32_t triple2[3];

            ext_00494000(triple1, 0xFFFFFFFFu, 0, 0);
            ext_004940E0(triple1, 0x1000, 0);

            void* member = reinterpret_cast<uint8_t*>(self) + 0x8;
            ext_004AFC60(member, 0);

            ext_00494000(triple2, 0xFFFFFFFFu, 0, 0);
            ext_004B07E0(member, vec, 0, 0, triple1, triple2);

            if (vec[1] != 0) {
                ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vec[1])));
            }
            vec[1] = 0;
            vec[2] = 0;
            vec[3] = 0;
        }
    }

    int32_t value = ext_00665870();
    ext_00666120(value);
}
} // namespace lift_004824B0

// [0x00485540] ToolEngine::vfunc_59 (446 bytes)
namespace lift_00485540 {
// Known callee 0x005B18E0: AssignStringAndSetFlag (copy-assigns the std::string into target+0x28 and sets the flag byte at target+0x04).
extern void ext_005B18E0(void* self, const std::string& src); // AssignStringAndSetFlag
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk to MFC80!ord_762, cdecl operator new).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x005C0E70: AnimatableTransformSub::AnimatableTransformSub (constructs in place and returns this).
extern void* ext_005C0E70(void* self); // AnimatableTransformSub::AnimatableTransformSub
// Known callee 0x005CF150: sub_005CF150 (185B constructor for the 0xB4-byte object; returns this).
extern void* ext_005CF150(void* self); // ctor_005CF150
// Known callee 0x005B6750: sub_005B6750 (47B).
extern void ext_005B6750(void* self, void* arg); // setOwnedChild
// Known callee 0x005B5990: sub_005B5990 (118B).
extern void ext_005B5990(void* self, void* arg); // copyAssign_005B5990
// Known callee 0x0041A920: Unknown::push_back_0041A920 (push_back of a 4-byte element; valuePtr points at the element).
extern void ext_0041A920(void* self, const void* valuePtr); // push_back_0041A920
// Known callee 0x00483D20: sub_00483D20 (2350B; takes a pointer to the local vector and a flag).
extern void ext_00483D20(void* self, void* vec, uint32_t flag); // ToolEngine::updateSelectionAndValidateScene
// Known callee 0x00531AE0: PointerVector::destroyAndFree (destroys non-null entries, frees the buffer, zeroes begin/end/cap).
extern void ext_00531AE0(void* self); // PointerVector::destroyAndFree
// MSVCR80!_invalid_parameter_noinfo, reached through an IAT slot.
extern void (*mem_00925134)(void); // "P{b"
// MSVCP80 std::string ctor/dtor IAT slots (boilerplate; replaced by std::string below, referenced for metadata only).
extern int mem_00924FE4;
extern int mem_00924FF4;

// Address of the .rdata string literal used to build the local std::string.
static constexpr uint32_t kLiteralStr = 0x009349D8;

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Reads the function pointer at byte offset `byteOffset` of obj's vtable.
static inline void* vslot(void* obj, uint32_t byteOffset) {
    const uint32_t vt = lift_field<uint32_t>(obj, 0);
    return as_ptr(lift_field<uint32_t>(as_ptr(vt), byteOffset));
}

// @name ToolEngine::vfunc_59
// @class ToolEngine
// @summary Builds two new helper objects, wires them to the target and to this's embedded provider, then dispatches each child of the single cast element in the provider's vector.
// @field ToolEngine +0x00 void* vptr
// @field ToolEngine +0x10 void* field_0x10
// @field AnimatableTransformSub +0x158 uint32_t field_0x158
// @field Unknown +0x6C uint32_t field_0x6C
// @field ElementVector +0x04 uint32_t begin
// @field ElementVector +0x08 uint32_t end
// @field Unknown +0x80 uint32_t children_begin
// @field Unknown +0x84 uint32_t children_end
void fn_00485540(void* self, void* target) {
    // Metadata-only references to the std::string ctor/dtor slots (not real accesses).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    // Local std::string built from the literal, handed to AssignStringAndSetFlag on target.
    {
        std::string text(reinterpret_cast<const char*>(as_ptr(kLiteralStr)));
        ext_005B18E0(target, text);
    }

    // Local pointer vector (begin at +4, end at +8, cap at +0xC).
    uint32_t vec[4] = {0, 0, 0, 0};

    // First helper object (0x220 bytes), constructed in place when allocation succeeds.
    void* obj1 = nullptr;
    if (void* raw1 = ext_006A5C62(0x220)) {
        obj1 = ext_005C0E70(raw1);
    }

    // Second helper object (0xB4 bytes).
    void* obj2 = nullptr;
    if (void* raw2 = ext_006A5C62(0xB4)) {
        obj2 = ext_005CF150(raw2);
    }
    ext_005B6750(obj1, obj2);

    // Sub-object at obj1+0x158 receives the target and gets its back-pointer slot set.
    const uint32_t p = lift_field<uint32_t>(obj1, 0x158);
    ext_005B5990(as_ptr(p + 0x24), target);
    lift_field<uint32_t>(as_ptr(p), 0x6C) = (p != 0) ? p + 4 : 0;

    // Push obj1+0xC into the local vector.
    uint32_t element = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj1) + 0x0C);
    ext_0041A920(vec, &element);

    // Store the vector into self via the base helper, with flag 1.
    ext_00483D20(self, vec, 1);

    // Virtual call on self: slot 0xE8 with (target, 0).
    reinterpret_cast<void (*)(void*, void*, uint32_t)>(vslot(self, 0xE8))(self, target, 0);

    // Embedded provider at self+0x10: vtable slot 0x14 returns the element vector.
    void* provider = static_cast<uint8_t*>(self) + 0x10;
    void* elemVec = reinterpret_cast<void* (*)(void*)>(vslot(provider, 0x14))(provider);

    const uint32_t begin = lift_field<uint32_t>(elemVec, 0x04);
    const uint32_t end = lift_field<uint32_t>(elemVec, 0x08);
    if (begin != 0 && (static_cast<int32_t>(end - begin) >> 2) == 1) {
        if (begin > end) mem_00925134();
        if (begin >= end) mem_00925134();

        // The single element is itself an object holding a child range.
        const uint32_t elem = lift_field<uint32_t>(as_ptr(begin), 0);
        uint32_t cur = lift_field<uint32_t>(as_ptr(elem), 0x80);
        if (cur > lift_field<uint32_t>(as_ptr(elem), 0x84)) mem_00925134();

        for (;;) {
            const uint32_t childEnd = lift_field<uint32_t>(as_ptr(elem), 0x84);
            if (lift_field<uint32_t>(as_ptr(elem), 0x80) > childEnd) mem_00925134();
            if (cur == childEnd) break;
            if (cur >= childEnd) mem_00925134();

            // Dispatch child->vfunc(0x68 slot)(1).
            const uint32_t child = lift_field<uint32_t>(as_ptr(cur), 0);
            reinterpret_cast<void (*)(void*, uint32_t)>(vslot(as_ptr(child), 0x68))(as_ptr(child), 1);

            if (cur >= lift_field<uint32_t>(as_ptr(elem), 0x84)) mem_00925134();
            cur += 4;
        }
    }

    // Destroy the local vector.
    ext_00531AE0(vec);
}
} // namespace lift_00485540

// [0x004800C0] ToolEngine::vfunc_16 (11 bytes)
namespace lift_004800C0 {
extern float ext_004AFC60(uint32_t ecx, uint32_t index); // resetAndDispatchFlag_004AFC60

// @name ToolEngine::vfunc_16
// @class ToolEngine
// @summary Auto-lifted identical-shape clone of 0x005478D0 (ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getBackCutPlane(void) const, 0}, 0>::readFloatAtIndex3).
// @field ToolEngine +0x8 uint32_t field_0x08
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_004AFC60(uint32_t ecx, uint32_t index); // resetAndDispatchFlag_004AFC60

float fn_004800C0(uint32_t ecx) {
    return ext_004AFC60(ecx + 0x8u, 0u);
}
} // namespace lift_004800C0
