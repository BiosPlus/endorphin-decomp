// Translated C++20 unit: src/translated/templates/ManagedDisplayList.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ManagedDisplayList.h"

// [0x00533E90] sub_00533E90 (54 bytes)
namespace lift_00533E90 {
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)

// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; used as operator delete(this) when flag bit 0 is set.)

// IAT slot 0x009253E8 -> OPENGL32!glDeleteLists
extern void (*mem_009253E8)(GLuint list, GLsizei range);

// @name ManagedDisplayList<UtilityGraphics::Grid>::vfunc_0
// @class ManagedDisplayList<UtilityGraphics::Grid>
// @summary Scalar deleting destructor: releases the GL display list, runs the base dtor, optionally frees the object, and returns this.
// @field ManagedDisplayList<UtilityGraphics::Grid> +0x00 void* vptr
// @field ManagedDisplayList<UtilityGraphics::Grid> +0x30 GLuint displayList
void* fn_00533E90(void* self, uint32_t flags) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);

    // mov dword ptr [esi], 0x9547FC  (vptr reset to ManagedDisplayList vtable)
    *reinterpret_cast<void**>(obj + 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x009547FCu));

    GLuint list = lift_field<GLuint>(obj, 0x30);
    if (list != 0) {
        mem_009253E8(list, 1);
    }

    // Base-class destructor (Renderable / DirtyOrCleanBase chain).
    ext_00532B40(self);

    if (flags & 1) {
        ext_006A5C5C(self);
    }

    return self;
}
} // namespace lift_00533E90

// [0x00533ED0] ManagedDisplayList<RenderableList>::vfunc_0 (54 bytes)
namespace lift_00533ED0 {
// @name ManagedDisplayList<RenderableList>::vfunc_0
// @class ManagedDisplayList<RenderableList>
// @summary Auto-lifted identical-shape clone of 0x00533E90 (ManagedDisplayList<UtilityGraphics::Grid>::vfunc_0).
// @field ManagedDisplayList<RenderableList> +0x0 void* vptr
// @field ManagedDisplayList<RenderableList> +0x2C GLuint field_0x2C
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)

// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; used as operator delete(this) when flag bit 0 is set.)

// IAT slot 0x009253E8 -> OPENGL32!glDeleteLists
extern void (*mem_009253E8)(GLuint list, GLsizei range);

// @field ManagedDisplayList<UtilityGraphics::Grid> +0x00 void* vptr
// @field ManagedDisplayList<UtilityGraphics::Grid> +0x30 GLuint displayList
void* fn_00533ED0(void* self, uint32_t flags) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);

    // mov dword ptr [esi], 0x9547FC  (vptr reset to ManagedDisplayList vtable)
    *reinterpret_cast<void**>(obj + 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x954864u));

    GLuint list = lift_field<GLuint>(obj, 0x2C);
    if (list != 0) {
        mem_009253E8(list, 1);
    }

    // Base-class destructor (Renderable / DirtyOrCleanBase chain).
    ext_0054C5E0(self);

    if (flags & 1) {
        ext_006A5C5C(self);
    }

    return self;
}
} // namespace lift_00533ED0

// [0x0054C090]
namespace lift_0054C090 {
extern void (*mem_00925134)(); // "P{b"

// @name ManagedDisplayList<RenderableList>::vfunc_17
// @class ManagedDisplayList<RenderableList>
// @summary Sums vfunc_17() across all elements in the RenderableList vector
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C
uint32_t __thiscall fn_0054C090(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* vec = obj + 0x14;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    uint32_t sum = 0;

    if (it > *reinterpret_cast<void***>(vec + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        void** end = *reinterpret_cast<void***>(vec + 0x8);
        if (*reinterpret_cast<void***>(vec + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<void***>(vec + 0x8)) {
            mem_00925134();
        }
        void* elem = *it;
        void** vtable = *reinterpret_cast<void***>(elem);
        auto vfunc_17 = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x44 / 4]);
        sum += vfunc_17(elem);
        if (it >= *reinterpret_cast<void***>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    return sum;
}
} // namespace lift_0054C090

// [0x0054C030] ManagedDisplayList<RenderableList>::vfunc_16 (96 bytes)
namespace lift_0054C030 {
// @name ManagedDisplayList<RenderableList>::vfunc_16
// @class ManagedDisplayList<RenderableList>
// @summary Auto-lifted identical-shape clone of 0x0054C090 (ManagedDisplayList<RenderableList>::vfunc_17).
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C
extern void (*mem_00925134)(); // "P{b"

// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C
uint32_t __thiscall fn_0054C030(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* vec = obj + 0x14;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    uint32_t sum = 0;

    if (it > *reinterpret_cast<void***>(vec + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        void** end = *reinterpret_cast<void***>(vec + 0x8);
        if (*reinterpret_cast<void***>(vec + 0x4) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<void***>(vec + 0x8)) {
            mem_00925134();
        }
        void* elem = *it;
        void** vtable = *reinterpret_cast<void***>(elem);
        auto vfunc_17 = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x40 / 4]);
        sum += vfunc_17(elem);
        if (it >= *reinterpret_cast<void***>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    return sum;
}
} // namespace lift_0054C030

// [0x0054C260]
namespace lift_0054C260 {
// @name ManagedDisplayList<RenderableList>::vfunc_2
// @class ManagedDisplayList<RenderableList>
// @summary Calls virtual slot 2 on each element in the [field_0x18, field_0x1C) pointer range.
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C


// _invalid_parameter_noinfo pointer (MSVCR80), used by the iterator range checks.
extern void (*mem_00925134)(); // "P{b"

void ManagedDisplayList_RenderableList_vfunc_2(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);
    void** begin = lift_field<void**>(base, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    void** end   = lift_field<void**>(base, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C);

    if (begin > end) mem_00925134();

    while (begin != end) {
        if (!(begin < end)) mem_00925134();
        void* obj = *begin;
        void** vtable = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<void (*)(void*)>(vtable[2]);
        fn(obj);
        if (!(begin < end)) mem_00925134();
        ++begin;
    }
}
} // namespace lift_0054C260

// [0x0054C490] ManagedDisplayList<RenderableList>::vfunc_24 (76 bytes)
namespace lift_0054C490 {
extern void (__cdecl* mem_00925134)(); // "P{b"

// @name ManagedDisplayList<RenderableList>::vfunc_24
// @class ManagedDisplayList<RenderableList>
// @summary Calls vfunc_24() on every element of the RenderableList vector at +0x18..+0x1C.
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C
void fn_0054C490(void* self) {
    void** begin = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    void** end = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C);

    for (void** it = begin; it != end; ++it) {
        if (it > end) {
            mem_00925134();  // debug iterator-range check (_invalid_parameter_noinfo)
        }
        void* elem = *it;
        void** vtable = *reinterpret_cast<void***>(elem);
        auto vfunc_24 = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x60 / 4]);
        vfunc_24(elem);
    }
}
} // namespace lift_0054C490

// [0x0054C1F0] ManagedDisplayList<RenderableList>::vfunc_1 (104 bytes)
namespace lift_0054C1F0 {
// MSVCR80!_invalid_parameter_noinfo IAT slot; only referenced by the CRT
// bounds checks, which are not reproduced here.
extern int mem_00925134; // "P{b"

// @name ManagedDisplayList<RenderableList>::callVfunc1OnEach
// @class ManagedDisplayList<RenderableList>
// @summary Walks the element pointer vector at +0x18..+0x1C and calls each element's vtable slot 1 with the given argument.
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C
void fn_0054C1F0(void* self, void* arg) {
    (void)&mem_00925134;
    using VSlot1Fn = void(__thiscall*)(void* /*this*/, void* /*arg*/);

    void** cur = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    for (;;) {
        // The end pointer is re-read every iteration, as the original does.
        void** end = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C);
        if (cur == end) {
            break;
        }
        void* obj = *cur;
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<VSlot1Fn>(vtbl[1]);
        fn(obj, arg);
        ++cur;
    }
}
} // namespace lift_0054C1F0

// [0x0054C3A0]
namespace lift_0054C3A0 {
// @name ManagedDisplayList<RenderableList>::vfunc_12
// @class ManagedDisplayList<RenderableList>
// @summary Walks the element pointer range [field_0x18, field_0x1C) and calls virtual slot 12 (+0x30) on each element, forwarding the three stack arguments.
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C

// MSVCR80!_invalid_parameter_noinfo import slot. The original calls through it
// only on failed bounds asserts, which are unreachable for valid lists.
extern char mem_00925134; // "P{b"

typedef void (__thiscall *ElementVfn12)(void* self, void* a1, void* a2, void* a3);

void __thiscall fn_0054C3A0(void* self, void* a1, void* a2, void* a3) {
    (void)&mem_00925134;
    unsigned char* base = static_cast<unsigned char*>(self);
    void** it = lift_field<void**>(base, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    for (;;) {
        // The end pointer is re-read on every iteration, as the original does.
        void** end = lift_field<void**>(base, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C);
        if (it == end) {
            break;
        }
        void* elem = *it;
        void** vtbl = *reinterpret_cast<void***>(elem);
        ElementVfn12 fn = reinterpret_cast<ElementVfn12>(vtbl[12]);
        fn(elem, a1, a2, a3);
        ++it;
    }
}
} // namespace lift_0054C3A0

// [0x0054C0F0]
namespace lift_0054C0F0 {
// @name ManagedDisplayList<RenderableList>::vfunc_18
// @class ManagedDisplayList<RenderableList>
// @summary Checks if any child element in the list returns non-zero from vfunc_18(arg)
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C


extern void (*mem_00925134)(void); // "P{b"

int __thiscall fn_0054C0F0(void* this_ptr, int arg) {
    void** begin = lift_field<void**>(this_ptr, 0x18);
    void** end = lift_field<void**>(this_ptr, 0x1C);
    if (begin > end) {
        mem_00925134();
    }
    for (void** it = begin; it != end; ++it) {
        if (it >= end) {
            mem_00925134();
        }
        void* item = *it;
        void** vtable = *reinterpret_cast<void***>(item);
        using VFunc18 = int(__thiscall*)(void*, int);
        auto vfunc = reinterpret_cast<VFunc18>(vtable[0x48 / 4]);
        if (vfunc(item, arg) != 0) {
            return 1;
        }
        if (it >= end) {
            mem_00925134();
        }
        end = lift_field<void**>(this_ptr, 0x1C);
        if (lift_field<void**>(this_ptr, 0x18) > end) {
            mem_00925134();
        }
    }
    return 0;
}
} // namespace lift_0054C0F0

// [0x0054C2B0] ManagedDisplayList<RenderableList>::vfunc_8 (119 bytes)
namespace lift_0054C2B0 {
// @name ManagedDisplayList<RenderableList>::vfunc_8
// @class ManagedDisplayList<RenderableList>
// @summary Walks the element pointer range [field_0x18, field_0x1C) and calls vtable slots 8 and 9 on each element with the given argument.
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C
extern int mem_00925134;   // CRT _invalid_parameter_noinfo IAT slot (bounds-check boilerplate)

void __thiscall fn_0054C2B0(void* self, void* arg) {
    (void)&mem_00925134;          // metadata-only reference; bounds checks omitted

    using VMethod = void(__thiscall*)(void* self, void* arg);

    auto* base = static_cast<unsigned char*>(self);
    void** cur = lift_field<void**>(base, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    void** const end = lift_field<void**>(base, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C);

    for (; cur != end; ++cur) {
        void* obj = *cur;
        void** vtbl = *reinterpret_cast<void***>(obj);

        reinterpret_cast<VMethod>(vtbl[8])(obj, arg);   // vfunc +0x20
        reinterpret_cast<VMethod>(vtbl[9])(obj, arg);   // vfunc +0x24
    }
}
} // namespace lift_0054C2B0

// [0x0054C420]
namespace lift_0054C420 {
// @name ManagedDisplayList<RenderableList>::vfunc_14
// @class ManagedDisplayList<RenderableList>
// @summary Iterates over child Renderables in the list and invokes vfunc_14 on each with two arguments
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C


extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_0054C420(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* esi = reinterpret_cast<uint8_t*>(self) + 0x14;
    void** edi = *reinterpret_cast<void***>(esi + 0x4);
    if (edi > *reinterpret_cast<void***>(esi + 0x8)) {
        mem_00925134();
    }

    while (true) {
        void** ebx = *reinterpret_cast<void***>(esi + 0x8);
        if (*reinterpret_cast<void***>(esi + 0x4) > ebx) {
            mem_00925134();
        }
        if (edi == ebx) {
            break;
        }
        if (edi >= *reinterpret_cast<void***>(esi + 0x8)) {
            mem_00925134();
        }

        void* elem = *edi;
        void** vtable = *reinterpret_cast<void***>(elem);
        auto vfunc = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x38 / sizeof(void*)]);
        vfunc(elem, arg1, arg2);

        if (edi >= *reinterpret_cast<void***>(esi + 0x8)) {
            mem_00925134();
        }
        ++edi;
    }
}
} // namespace lift_0054C420

// [0x0054C330]
namespace lift_0054C330 {
// @name ManagedDisplayList<RenderableList>::vfunc_11
// @class ManagedDisplayList<RenderableList>
// @summary Iterates over child renderables and invokes vfunc_11 on each with two arguments
// @field ManagedDisplayList<RenderableList> +0x18 void** field_0x18
// @field ManagedDisplayList<RenderableList> +0x1C void** field_0x1C


extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_0054C330(void* self, uint32_t arg0, uint32_t arg1) {
    void** begin = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    void** end = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C);
    if (begin > end) {
        mem_00925134();
    }
    for (void** it = begin; it != end; ++it) {
        void* item = *it;
        void** vtable = *reinterpret_cast<void***>(item);
        auto vfunc = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0x2C / 4]);
        vfunc(item, arg0, arg1);
    }
}
} // namespace lift_0054C330

// [0x0054C4E0]
namespace lift_0054C4E0 {
extern char mem_0093A444;
extern int mem_00925134;  // MSVCR80!_invalid_parameter_noinfo import slot (guard calls omitted)

// @name ManagedDisplayList<RenderableList>::vfunc_23
// @class ManagedDisplayList<RenderableList>
// @summary Walks the pointer range [field_0x18, field_0x1C) and calls each element's virtual slot 23 with (&mem_0093A444, arg); sets the +0x04 flag if any call returns true and returns that flag.
// @field ManagedDisplayList +0x04 uint8_t field_0x04
// @field ManagedDisplayList +0x18 void** field_0x18
// @field ManagedDisplayList +0x1C void** field_0x1C

typedef uint8_t (__thiscall *ElementVFunc23)(void* self, const void* key, uint32_t value);

uint8_t fn_0054C4E0(void* self, uint32_t unused_arg0, uint32_t arg) {
    (void)unused_arg0;
    (void)&mem_00925134;

    void** it = lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x18);
    while (it != lift_field<void**>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x1C)) {
        void* elem = *it;
        void** vtbl = *reinterpret_cast<void***>(elem);
        auto fn = reinterpret_cast<ElementVFunc23>(vtbl[23]);
        if (fn(elem, &mem_0093A444, arg)) {
            lift_field<uint8_t>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x04) = 1;
        }
        ++it;
    }
    return lift_field<uint8_t>(self, lifted_layout::ManagedDisplayList_Fields::kOffset_field_0x04);
}
} // namespace lift_0054C4E0

// [0x00533D80]
namespace lift_00533D80 {
extern uint32_t mem_009253F8;
extern uint32_t mem_009253F4;
extern uint32_t mem_009253F0;

// @name ManagedDisplayList<UtilityGraphics::Grid>::vfunc_22
// @class ManagedDisplayList<UtilityGraphics::Grid>
// @summary Renders the grid using a cached OpenGL display list, compiling it first if dirty.
// @field ManagedDisplayList<UtilityGraphics::Grid> +0x04 uint8_t isDirty
// @field ManagedDisplayList<UtilityGraphics::Grid> +0x30 uint32_t displayList
void __thiscall ManagedDisplayList_UtilityGraphics_Grid_vfunc_22(void* this_ptr, void* arg0) {
    uint32_t displayList = lift_field<uint32_t>(this_ptr, 0x30);
    if (displayList == 0) {
        return;
    }

    if (lift_field<uint8_t>(this_ptr, 0x04) != 0) {
        reinterpret_cast<void(__stdcall*)(uint32_t, uint32_t)>(mem_009253F8)(displayList, 0x1301);
        ext_00538FC0(this_ptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0)));
        reinterpret_cast<void(__stdcall*)()>(mem_009253F4)();
        lift_field<uint8_t>(this_ptr, 0x04) = 0;
        return;
    }

    reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253F0)(displayList);
}
} // namespace lift_00533D80

// [0x00533E30]
namespace lift_00533E30 {
extern uint32_t mem_009253F8;
extern uint32_t mem_009253F4;
extern uint32_t mem_009253F0;

// @name ManagedDisplayList<RenderableList>::vfunc_22
// @class ManagedDisplayList<RenderableList>
// @summary Renders the renderable list using a cached OpenGL display list, compiling it first if dirty.
// @field ManagedDisplayList<RenderableList> +0x04 uint8_t isDirty
// @field ManagedDisplayList<RenderableList> +0x2C uint32_t displayList
void __thiscall ManagedDisplayList_RenderableList_vfunc_22(void* this_ptr, uint32_t arg1) {
    uint32_t displayList = lift_field<uint32_t>(this_ptr, 0x2C);
    if (displayList == 0) {
        return;
    }

    if (lift_field<uint8_t>(this_ptr, 0x04) != 0) {
        reinterpret_cast<void(__stdcall*)(uint32_t, uint32_t)>(mem_009253F8)(displayList, 0x1301);
        ext_0054C160(this_ptr, arg1);
        reinterpret_cast<void(__stdcall*)()>(mem_009253F4)();
        lift_field<uint8_t>(this_ptr, 0x04) = 0;
        return;
    }

    reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253F0)(displayList);
}
} // namespace lift_00533E30

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00533E90(void* p0, uint32_t p1) { return lift_00533E90::fn_00533E90(p0, p1); }
void* ext_00533ED0(void* p0, uint32_t p1) { return lift_00533ED0::fn_00533ED0(p0, p1); }
uint32_t ext_0054C090(void* p0) { return lift_0054C090::fn_0054C090(p0); }
uint32_t ext_0054C030(void* p0) { return lift_0054C030::fn_0054C030(p0); }
void ext_0054C490(void* p0) { lift_0054C490::fn_0054C490(p0); }
void ext_0054C1F0(void* p0, void* p1) { lift_0054C1F0::fn_0054C1F0(p0, p1); }
void ext_0054C3A0(void* p0, void* p1, void* p2, void* p3) { lift_0054C3A0::fn_0054C3A0(p0, p1, p2, p3); }
int ext_0054C0F0(void* p0, int p1) { return lift_0054C0F0::fn_0054C0F0(p0, p1); }
void ext_0054C2B0(void* p0, void* p1) { lift_0054C2B0::fn_0054C2B0(p0, p1); }
void ext_0054C420(void* p0, uint32_t p1, uint32_t p2) { lift_0054C420::fn_0054C420(p0, p1, p2); }
void ext_0054C330(void* p0, uint32_t p1, uint32_t p2) { lift_0054C330::fn_0054C330(p0, p1, p2); }
uint8_t ext_0054C4E0(void* p0, uint32_t p1, uint32_t p2) { return lift_0054C4E0::fn_0054C4E0(p0, p1, p2); }
