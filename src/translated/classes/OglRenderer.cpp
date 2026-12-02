// Translated C++20 unit: src/translated/classes/OglRenderer.cpp
#include "lift_compat.h"
#include "OglRenderer.h"
#include <cstdint>

// [0x00536E80]
namespace lift_00536E80 {
// @name OglRenderer::releaseContext
// @class OglRenderer
// @summary Unbinds the current OpenGL context if flag at +0x30 is zero, then leaves the critical section at +0x10
// @field OglRenderer +0x10 void* field_0x10
// @field OglRenderer +0x30 uint32_t field_0x30


extern int (__stdcall* mem_009253E0)(void* hdc, void* hglrc);
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

void __thiscall fn_00536E80(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<uint32_t*>(base + 0x30) == 0) {
        mem_009253E0(nullptr, nullptr);
    }
    ext_0065C650(base + 0x10);
}
} // namespace lift_00536E80

// [0x005330D0]
namespace lift_005330D0 {
// @name OglRenderer::vfunc_117
// @class OglRenderer
// @summary Clears field_0x30 to 0 while holding the critical section lock returned by vfunc_118.
// @field OglRenderer +0x30 uint32_t field_0x30


extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

void __thiscall fn_005330D0(void* self) {
    void** vtable = *reinterpret_cast<void***>(self);
    using GetLockFn = void* (__thiscall*)(void*);
    auto getLock = reinterpret_cast<GetLockFn>(vtable[0x1D8 / 4]);
    void* lock = getLock(self);
    ext_0065C640(lock);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x30) = 0;
    ext_0065C650(lock);
}
} // namespace lift_005330D0

// [0x00536D00]
namespace lift_00536D00 {
// @name OglRenderer::vfunc_12
// @class OglRenderer
// @summary Toggles the flag byte at this+0xB8 selected by field_0x194 (stride 60) to its logical NOT, then sets field_0x464 to 1.
// @field OglRenderer +0x194 uint32_t field_0x194
// @field OglRenderer +0xB8 uint8_t table_0xB8
// @field OglRenderer +0x464 uint8_t field_0x464

void OglRenderer_vfunc_12(void* self) {
    uint32_t idx = lift_field<uint32_t>(self, 0x194);
    uint32_t stride = idx * 60u; // (idx << 4) - idx, then *4 in addressing = idx * 60
    uint8_t& flag = lift_field<uint8_t>(self, static_cast<ptrdiff_t>(0xB8u + stride));
    flag = static_cast<uint8_t>(flag == 0 ? 1 : 0);
    lift_field<uint8_t>(self, 0x464) = 1;
}
} // namespace lift_00536D00

// [0x00533D10] sub_00533D10 (44 bytes)
namespace lift_00533D10 {
// Callee: setFieldsFromArg (stores one stack argument into four dword fields of the object at ECX).
void ext_00540F60(void* self, DWORD unused_arg0, DWORD value);

// @name OglRenderer::vfunc_40
// @class OglRenderer
// @summary Forwards the second stack argument into the embedded subobject at +0x9C via ext_00540F60 and caches it at +0x498.
// @field OglRenderer +0x498 uint32_t field_0x498
// @field OglRenderer +0x9C void* field_0x9C
void fn_00533D10(void* self, DWORD arg0, DWORD arg1) {
    (void)arg0; // Original never reads the first stack argument.

    // Embedded subobject at +0x9C is passed by address only.
    void* subobject = static_cast<uint8_t*>(self) + 0x9C;

    // Helper receives a fixed tag constant (0x93A444) as its unused first stack argument, then arg1.
    ext_00540F60(subobject, 0x93A444u, arg1);

    lift_field<DWORD>(self, lifted_layout::OglRenderer_Fields::kOffset_event_index) = arg1;
}
} // namespace lift_00533D10

// [0x00533380]
namespace lift_00533380 {
// @name OglRenderer::vfunc_16
// @class OglRenderer
// @summary Sets a float property on OglRenderer (selecting +0x390 or +0x380 based on +0x379) and +0x458, marks +0x430 dirty, and invokes vtable +0x154
// @field OglRenderer +0x379 uint8_t field_0x379
// @field OglRenderer +0x380 float field_0x380
// @field OglRenderer +0x390 float field_0x390
// @field OglRenderer +0x430 uint8_t field_0x430
// @field OglRenderer +0x458 float field_0x458


void __thiscall fn_00533380(void* self, float value) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (base[0x379] != 0) {
        *reinterpret_cast<float*>(base + 0x390) = value;
    } else {
        *reinterpret_cast<float*>(base + 0x380) = value;
    }
    *reinterpret_cast<float*>(base + 0x458) = value;
    base[0x430] = 1;

    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(self);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x154 / sizeof(uintptr_t)]);
    vfunc(self);
}
} // namespace lift_00533380

// [0x00533340]
namespace lift_00533340 {
// @name OglRenderer::vfunc_15
// @class OglRenderer
// @summary Sets a float property on OglRenderer (selecting +0x38c or +0x37c based on +0x379), stores it at +0x454, sets +0x430 to 1, and invokes vfunc at +0x154.
// @field OglRenderer +0x379 uint8_t field_0x379
// @field OglRenderer +0x37c float field_0x37c
// @field OglRenderer +0x38c float field_0x38c
// @field OglRenderer +0x430 uint8_t field_0x430
// @field OglRenderer +0x454 float field_0x454

void OglRenderer_vfunc_15(void* self, float value) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<uint8_t*>(base + 0x379) != 0) {
        *reinterpret_cast<float*>(base + 0x38c) = value;
    } else {
        *reinterpret_cast<float*>(base + 0x37c) = value;
    }
    *reinterpret_cast<float*>(base + 0x454) = value;
    void** vtable = *reinterpret_cast<void***>(base);
    auto vfunc = reinterpret_cast<void (*)(void*)>(vtable[0x154 / sizeof(void*)]);
    *reinterpret_cast<uint8_t*>(base + 0x430) = 1;
    vfunc(self);
}
} // namespace lift_00533340

// [0x00533400]
namespace lift_00533400 {
// @name OglRenderer::vfunc_18
// @class OglRenderer
// @summary Sets a renderer value (at +0x394 or +0x384 depending on +0x379, and at +0x44C), marks +0x430 dirty, and invokes vfunc at +0x154.
// @field OglRenderer +0x379 uint8_t field_0x379
// @field OglRenderer +0x384 uint32_t field_0x384
// @field OglRenderer +0x394 uint32_t field_0x394
// @field OglRenderer +0x430 uint8_t field_0x430
// @field OglRenderer +0x44C uint32_t field_0x44C
void __thiscall OglRenderer_vfunc_18(void* self, uint32_t value) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (*(base + 0x379) != 0) {
        *reinterpret_cast<uint32_t*>(base + 0x394) = value;
    } else {
        *reinterpret_cast<uint32_t*>(base + 0x384) = value;
    }
    *reinterpret_cast<uint32_t*>(base + 0x44C) = value;
    *(base + 0x430) = 1;

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using VFunc154 = void (__thiscall*)(void*);
    VFunc154 fn = reinterpret_cast<VFunc154>(vtable[0x154 / 4]);
    fn(self);
}
} // namespace lift_00533400

// [0x00533090] OglRenderer::vfunc_116 (55 bytes)
namespace lift_00533090 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the critical section referenced at offset 0x00 of the object.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// IAT slot for KERNEL32!GetCurrentThreadId
extern DWORD(__stdcall* mem_00924244)();
// IAT slot for OPENGL32!wglMakeCurrent
extern BOOL(__stdcall* mem_009253E0)(HDC hdc, HGLRC hglrc);

// @name OglRenderer::vfunc_116
// @class OglRenderer
// @summary Acquires the object's lock (via vtable slot +0x1D8), records the current thread id, and makes the GL context current.
// @field OglRenderer +0x24 HDC field_0x24
// @field OglRenderer +0x28 HGLRC field_0x28
// @field OglRenderer +0x30 uint32_t field_0x30
void fn_00533090(void* self) {
    // Vtable slot at byte offset 0x1D8 (index 118) returns the lock object.
    void* vtable = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    using GetLockFn = void* (*)(void*);
    GetLockFn getLock = reinterpret_cast<GetLockFn>(reinterpret_cast<void* const*>(vtable)[0x1D8 / sizeof(void*)]);
    void* lock = getLock(self);

    ext_0065C640(lock);

    lift_field<DWORD>(self, 0x30) = mem_00924244();

    HDC hdc = lift_field<HDC>(self, lifted_layout::OglRenderer_Fields::kOffset_hdc);
    HGLRC hglrc = lift_field<HGLRC>(self, lifted_layout::OglRenderer_Fields::kOffset_field_0x28_4);
    mem_009253E0(hdc, hglrc);

    ext_0065C650(lock);
}
} // namespace lift_00533090

// [0x005365A0]
namespace lift_005365A0 {
// @name OglRenderer::vfunc_1
// @class OglRenderer
// @summary Acquires the renderer's critical section lock, invokes sub_005364D0, and releases the lock.


extern void* __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void __thiscall ext_005364D0(void* self); // OglRenderer::call_Vector_eraseTailChecked

void __thiscall sub_005365A0(void* self) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    using GetLockFn = void* (__thiscall*)(void*);
    auto get_lock = reinterpret_cast<GetLockFn>(vtable[0x1D8 / 4]);
    void* lock = get_lock(self);

    ext_0065C640(lock);
    ext_005364D0(self);
    ext_0065C650(lock);
}
} // namespace lift_005365A0

// [0x005373F0] sub_005373F0 (63 bytes)
namespace lift_005373F0 {
// Known callee 0x00537380: Unknown::startTimerOrInitRecord (thiscall, one stack argument; defaults to 0x21 when passed 0.)
extern void __thiscall ext_00537380(void* self, uint32_t arg); // OglRenderer::startTimerOrInitRecord

// Virtual method signature used for slots 0x1C4 and 0x1D4 on the vtable.
using OglVirtualFn = void(__thiscall*)(void* self);

// @name OglRenderer::vfunc_44
// @class OglRenderer
// @summary Sets the flag at +0x376 to the given byte; if it changed, runs the two virtual hooks (slots 0x1C4, 0x1D4) and then calls startTimerOrInitRecord with the value at +0x370.
// @field OglRenderer +0x00 void* vtable
// @field OglRenderer +0x370 uint32_t field_0x370
// @field OglRenderer +0x376 uint8_t field_0x376
void fn_005373F0(void* self, uint8_t flag) {
    // Nothing to do when the flag already has the requested value.
    if (lift_field<uint8_t>(self, 0x376) == flag) {
        return;
    }

    // First virtual hook: vtable slot at byte offset 0x1C4.
    void* vtbl = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<OglVirtualFn>(lift_field<void*>(vtbl, 0x1C4))(self);

    // Second virtual hook: vtable slot at byte offset 0x1D4 (vtable reloaded from self).
    vtbl = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<OglVirtualFn>(lift_field<void*>(vtbl, 0x1D4))(self);

    // Latch the flag, then start the timer / init record with the value at +0x370.
    uint32_t arg = lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_timerInterval);
    lift_field<uint8_t>(self, 0x376) = flag;
    ext_00537380(self, arg);
}
} // namespace lift_005373F0

// [0x005333C0]
namespace lift_005333C0 {
// @name OglRenderer::vfunc_17
// @class OglRenderer
// @summary Sets a 32-bit field based on flag at +0x379, updates +0x450, marks +0x430 dirty, and invokes vtable+0x154.
// @field OglRenderer +0x0 void* vtable
// @field OglRenderer +0x379 uint8_t field_0x379
// @field OglRenderer +0x388 uint32_t field_0x388
// @field OglRenderer +0x398 uint32_t field_0x398
// @field OglRenderer +0x430 uint8_t field_0x430
// @field OglRenderer +0x450 uint32_t field_0x450
void __thiscall fn_005333C0(void* self, uint32_t val) {
    if (lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_useAltParams) != 0) {
        lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_param_d_true) = val;
    } else {
        lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_param_d_false) = val;
    }
    lift_field<uint32_t>(self, 0x450) = val;
    lift_field<uint8_t>(self, 0x430) = 1;

    void** vtable = lift_field<void**>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    auto vfn = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x154 / sizeof(void*)]);
    vfn(self);
}
} // namespace lift_005333C0

// [0x00533910] OglRenderer::vfunc_20 (57 bytes)
namespace lift_00533910 {
// Known callee 0x0054C7F0: DeleteGlobalDisplayListRange (Deletes the 0x60-entry block of GL display lists starting at the global base list id.)
extern void __thiscall ext_0054C7F0(void* self); // DeleteGlobalDisplayListRange
// Known callee 0x0054C770: Unknown::BuildFontDisplayLists (Creates a 96-glyph bitmap display-list font (ASCII 32..127) from the name string at +0x08 and the height at +0x04, selected into the given DC.)
extern void __thiscall ext_0054C770(void* self, HDC hdc); // OglRenderer::BuildFontDisplayLists

// @name OglRenderer::vfunc_20
// @class OglRenderer
// @summary Stores the argument into +0x3B8, +0x1E0 and +0x204, deletes the GL display-list block and rebuilds the font display lists on the subobject at +0x1DC using the HDC from +0x24.
// @field OglRenderer +0x024 HDC field_0x24
// @field OglRenderer +0x1DC uint8_t field_0x1DC
// @field OglRenderer +0x1E0 uint32_t field_0x1E0
// @field OglRenderer +0x204 uint32_t field_0x204
// @field OglRenderer +0x3B8 uint32_t field_0x3B8
void fn_00533910(void* self, uint32_t arg) {
    void* sub = static_cast<uint8_t*>(self) + 0x1DC;

    lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_baseFontHeight) = arg;
    ext_0054C7F0(sub);

    HDC hdc = lift_field<HDC>(self, lifted_layout::OglRenderer_Fields::kOffset_hdc);
    lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_fontPrimaryHeight) = arg;
    lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_fontDoubleHeight) = arg;
    ext_0054C770(sub, hdc);
}
} // namespace lift_00533910

// [0x005338B0]
namespace lift_005338B0 {
// MSVCP80 std::string entry points (IAT slots), typed as thiscall function pointers.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs); // basic_string::operator=(const basic_string&)
extern const char* (__thiscall* mem_00924FF0)(void* self);            // basic_string::c_str()
extern void* (__thiscall* mem_00924FD4)(void* self, const char* s);   // basic_string::operator=(const char*)

// Callees (thiscall, this in ECX).
extern void __thiscall ext_0054C7F0(void* self);            // DeleteGlobalDisplayListRange
extern void __thiscall ext_0054C770(void* self, HDC hdc);   // Unknown::BuildFontDisplayLists

// @name OglRenderer::vfunc_19
// @class OglRenderer
// @summary Copies a source string into +0x39C, resets the display lists at +0x1DC, copies the source's C string into +0x1E4 and +0x208, then builds the font display lists from the DC at +0x24.
// @field OglRenderer +0x24 HDC field_0x24
// @field OglRenderer +0x1DC void* field_0x1DC
// @field OglRenderer +0x1E4 std::string field_0x1E4
// @field OglRenderer +0x208 std::string field_0x208
// @field OglRenderer +0x39C std::string field_0x39C
void __thiscall fn_005338B0(void* self, void* src) {
    uint8_t* base = static_cast<uint8_t*>(self);

    mem_00924FDC(base + 0x39C, src);

    void* subobject = base + 0x1DC;
    ext_0054C7F0(subobject);

    const char* text = mem_00924FF0(src);
    mem_00924FD4(base + 0x1E4, text);

    text = mem_00924FF0(src);
    mem_00924FD4(base + 0x208, text);

    HDC hdc = lift_field<HDC>(self, lifted_layout::OglRenderer_Fields::kOffset_hdc);
    ext_0054C770(subobject, hdc);
}
} // namespace lift_005338B0

// [0x005332A0] OglRenderer::vfunc_14 (147 bytes)
namespace lift_005332A0 {
// @name OglRenderer::vfunc_14
// @class OglRenderer
// @summary Stores a flag, selects between two sets of per-mode float/uint32 parameters based on it, writes them to +0x44C..+0x458, sets +0x430 = 1, then invokes the virtual slot at vtable+0x154.
// @field OglRenderer +0x379 uint8_t flag
// @field OglRenderer +0x37C float param_a_false
// @field OglRenderer +0x380 float param_b_false
// @field OglRenderer +0x384 uint32_t param_c_false
// @field OglRenderer +0x388 uint32_t param_d_false
// @field OglRenderer +0x38C float param_a_true
// @field OglRenderer +0x390 float param_b_true
// @field OglRenderer +0x394 uint32_t param_c_true
// @field OglRenderer +0x398 uint32_t param_d_true
// @field OglRenderer +0x430 uint8_t field_0x430
// @field OglRenderer +0x44C uint32_t field_0x44C
// @field OglRenderer +0x450 uint32_t field_0x450
// @field OglRenderer +0x454 float field_0x454
// @field OglRenderer +0x458 float field_0x458
void fn_005332A0(void* self, uint8_t flag) {
    lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_useAltParams) = flag;

    // Float pair 1: flag ? [+0x38C] : [+0x37C] -> [+0x454]
    lift_field<float>(self, 0x454) = flag
        ? lift_field<float>(self, lifted_layout::OglRenderer_Fields::kOffset_param_a_true)
        : lift_field<float>(self, lifted_layout::OglRenderer_Fields::kOffset_param_a_false);

    // Float pair 2: flag ? [+0x390] : [+0x380] -> [+0x458]
    lift_field<float>(self, 0x458) = flag
        ? lift_field<float>(self, lifted_layout::OglRenderer_Fields::kOffset_param_b_true)
        : lift_field<float>(self, lifted_layout::OglRenderer_Fields::kOffset_param_b_false);

    // Dword: flag ? [+0x394] : [+0x384] -> [+0x44C]
    lift_field<uint32_t>(self, 0x44C) = flag
        ? lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_param_c_true)
        : lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_param_c_false);

    // Dword: flag ? [+0x398] : [+0x388] -> [+0x450]
    lift_field<uint32_t>(self, 0x450) = flag
        ? lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_param_d_true)
        : lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_param_d_false);

    lift_field<uint8_t>(self, 0x430) = 1;

    // Indirect virtual call: (*(void**)self)[+0x154](self)
    void* vtbl = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    using VFn = void(__thiscall*)(void*);
    VFn target = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x154));
    target(self);
}
} // namespace lift_005332A0

// [0x00534D20]
namespace lift_00534D20 {
// @name OglRenderer::vfunc_96
// @class OglRenderer
// @summary Creates or retrieves an object via ext_005343A0, initializes it via ext_0053AFA0, and links its +0x38 field into the object returned by ext_00532E90 at +0x1C.


extern uint8_t* __thiscall ext_005343A0(uint8_t* self, uint32_t arg1, uint32_t arg3, uint32_t arg4); // OglRenderer::dispatchRequest_005343A0
extern uint32_t __thiscall ext_0053AFA0(uint8_t* self, uint32_t arg2); // ReplaceOwnedObjectAndDispatch
extern uint8_t* __thiscall ext_00532E90(uint8_t* self, uint32_t arg4); // OglRenderer::lookupAndBuild_00532E90

uint8_t* __thiscall fn_00534D20(uint8_t* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    uint8_t* obj = ext_005343A0(self, arg1, arg3, arg4);
    if (!obj) {
        return nullptr;
    }

    ext_0053AFA0(obj, arg2);

    uint8_t* target = ext_00532E90(self, arg4);
    if (target) {
        lift_field<uint32_t>(target, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    }

    return obj;
}
} // namespace lift_00534D20

// [0x00534D70]
namespace lift_00534D70 {
extern void* ext_005343A0(void* self, uint32_t a1, uint32_t a4, uint32_t a5); // OglRenderer::dispatchRequest_005343A0
extern void* ext_0053AFF0(void* self, uint32_t a2, uint32_t a3); // SlotHolder::ReplaceChild
extern void* ext_00532E90(void* self, uint32_t a5); // OglRenderer::lookupAndBuild_00532E90

// @name OglRenderer::vfunc_95
// @class OglRenderer
// @summary Creates/looks up an object via sub_005343A0, initializes it with (a2,a3), and copies its +0x38 into +0x1C of the entry found by sub_00532E90(a5).
void* fn_00534D70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t* obj = (uint8_t*)ext_005343A0(self, a1, a4, a5);
    if (!obj)
        return nullptr;
    ext_0053AFF0(obj, a2, a3);
    uint8_t* entry = (uint8_t*)ext_00532E90(self, a5);
    if (entry)
        lift_field<uint32_t>(entry, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    return obj;
}
} // namespace lift_00534D70

// [0x00535C30] OglRenderer::vfunc_101 (71 bytes)
namespace lift_00535C30 {
// @name OglRenderer::vfunc_101
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x00534D20 (OglRenderer::vfunc_96).


extern uint8_t* __thiscall ext_00534E60(uint8_t* self, uint32_t arg1, uint32_t arg3, uint32_t arg4); // OglRenderer::attachOrCreateChild_00534E60
extern uint32_t __thiscall ext_0053AFA0(uint8_t* self, uint32_t arg2); // ReplaceOwnedObjectAndDispatch
extern uint8_t* __thiscall ext_00532E90(uint8_t* self, uint32_t arg4); // OglRenderer::lookupAndBuild_00532E90

uint8_t* __thiscall fn_00535C30(uint8_t* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    uint8_t* obj = ext_00534E60(self, arg1, arg3, arg4);
    if (!obj) {
        return nullptr;
    }

    ext_0053AFA0(obj, arg2);

    uint8_t* target = ext_00532E90(self, arg4);
    if (target) {
        lift_field<uint32_t>(target, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    }

    return obj;
}
} // namespace lift_00535C30

// [0x00535C80] OglRenderer::vfunc_99 (71 bytes)
namespace lift_00535C80 {
// @name OglRenderer::vfunc_99
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x00534D20 (OglRenderer::vfunc_96).


extern uint8_t* __thiscall ext_00534E60(uint8_t* self, uint32_t arg1, uint32_t arg3, uint32_t arg4); // OglRenderer::attachOrCreateChild_00534E60
extern uint32_t __thiscall ext_0053B040(uint8_t* self, uint32_t arg2); // HasBufferedTMPtr::SwapPendingObject
extern uint8_t* __thiscall ext_00532E90(uint8_t* self, uint32_t arg4); // OglRenderer::lookupAndBuild_00532E90

uint8_t* __thiscall fn_00535C80(uint8_t* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    uint8_t* obj = ext_00534E60(self, arg1, arg3, arg4);
    if (!obj) {
        return nullptr;
    }

    ext_0053B040(obj, arg2);

    uint8_t* target = ext_00532E90(self, arg4);
    if (target) {
        lift_field<uint32_t>(target, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    }

    return obj;
}
} // namespace lift_00535C80

// [0x00535CD0] OglRenderer::vfunc_98 (76 bytes)
namespace lift_00535CD0 {
// @name OglRenderer::vfunc_98
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x00534D70 (OglRenderer::vfunc_95).
extern void* ext_00534E60(void* self, uint32_t a1, uint32_t a4, uint32_t a5); // OglRenderer::attachOrCreateChild_00534E60
extern void* ext_0053B090(void* self, uint32_t a2, uint32_t a3); // HasCustomBufferedTMPtr::ReplaceOwned_0053B090
extern void* ext_00532E90(void* self, uint32_t a5); // OglRenderer::lookupAndBuild_00532E90

void* fn_00535CD0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t* obj = (uint8_t*)ext_00534E60(self, a1, a4, a5);
    if (!obj)
        return nullptr;
    ext_0053B090(obj, a2, a3);
    uint8_t* entry = (uint8_t*)ext_00532E90(self, a5);
    if (entry)
        lift_field<uint32_t>(entry, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    return obj;
}
} // namespace lift_00535CD0

// [0x00535D20] OglRenderer::vfunc_100 (76 bytes)
namespace lift_00535D20 {
// @name OglRenderer::vfunc_100
// @class OglRenderer
// @summary Auto-lifted identical-shape clone of 0x00534D70 (OglRenderer::vfunc_95).
extern void* ext_00534E60(void* self, uint32_t a1, uint32_t a4, uint32_t a5); // OglRenderer::attachOrCreateChild_00534E60
extern void* ext_0053AFF0(void* self, uint32_t a2, uint32_t a3); // SlotHolder::ReplaceChild
extern void* ext_00532E90(void* self, uint32_t a5); // OglRenderer::lookupAndBuild_00532E90

void* fn_00535D20(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t* obj = (uint8_t*)ext_00534E60(self, a1, a4, a5);
    if (!obj)
        return nullptr;
    ext_0053AFF0(obj, a2, a3);
    uint8_t* entry = (uint8_t*)ext_00532E90(self, a5);
    if (entry)
        lift_field<uint32_t>(entry, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    return obj;
}
} // namespace lift_00535D20

// [0x00534350] OglRenderer::vfunc_104 (34 bytes)
namespace lift_00534350 {
// Known callee 0x00532DD0: ForwardOptionalArgAndSetFlag_00532DD0 (If arg is non-null, forward it to ext_0054C6E0 on the subobject at this+0x460; then always set the byte at this+0x464 to 1.)
extern void ext_00532DD0(void* self, void* arg); // ForwardOptionalArgAndSetFlag_00532DD0
// Known callee 0x00532DB0: sub_00532DB0 (Auto-lifted identical-shape clone of 0x00537A00 (CompoundRenderable::vfunc_3).)
extern void ext_00532DB0(void* self, void* arg); // CompoundRenderable::vfunc_3

// @name OglRenderer::vfunc_104
// @class OglRenderer
// @summary If arg is non-null, tail-dispatch to 0x00532DD0 or 0x00532DB0 depending on the byte at this+0x491; otherwise return.
// @field OglRenderer +0x491 uint8_t field_0x491
void fn_00534350(void* self, void* arg) {
    if (arg == nullptr) {
        return;
    }
    const uint8_t flag = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const char*>(self) + 0x491);
    if (flag == 0) {
        ext_00532DB0(self, arg);
    } else {
        ext_00532DD0(self, arg);
    }
}
} // namespace lift_00534350

// [0x00536E50] OglRenderer::vfunc_119 (33 bytes)
namespace lift_00536E50 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00532DD0: ForwardOptionalArgAndSetFlag_00532DD0 (If arg is non-null, forward it to ext_0054C6E0 on the subobject at this+0x460; then always set the byte at this+0x464 to 1.)
// Known callee 0x00532DB0: sub_00532DB0 (Auto-lifted identical-shape clone of 0x00537A00 (CompoundRenderable::vfunc_3).)
// IAT slot for OPENGL32!wglMakeCurrent (call dword ptr [0x9253e0]).
extern void* mem_009253E0;

using WglMakeCurrentFn = BOOL(__stdcall*)(HDC hdc, HGLRC hglrc);

// @name OglRenderer::vfunc_119
// @class OglRenderer
// @summary Locks the renderer's critical section, then if the context-active flag at +0x30 is zero, calls wglMakeCurrent(+0x24 HDC, +0x28 HGLRC).
// @field OglRenderer +0x10 void* field_0x10
// @field OglRenderer +0x24 HDC field_0x24
// @field OglRenderer +0x28 HGLRC field_0x28
// @field OglRenderer +0x30 uint32_t field_0x30
void fn_00536E50(void* self) {
    // Lock the critical section embedded at this+0x10 (address only, passed on).
    ext_0065C640(reinterpret_cast<uint8_t*>(self) + 0x10);

    if (lift_field<uint32_t>(self, 0x30) == 0) {
        HDC hdc = lift_field<HDC>(self, lifted_layout::OglRenderer_Fields::kOffset_hdc);
        HGLRC hglrc = lift_field<HGLRC>(self, lifted_layout::OglRenderer_Fields::kOffset_field_0x28_4);
        // Call through the IAT slot: dereference the slot to get the function pointer.
        (*reinterpret_cast<WglMakeCurrentFn*>(&mem_009253E0))(hdc, hglrc);
    }

    // Metadata-only callee references (not called by this function's asm).
}
} // namespace lift_00536E50

// [0x0052EEB0] OglRenderer::vfunc_103 (95 bytes)
namespace lift_0052EEB0 {
// Known callee 0x0053A3E0: Unknown::ctor_0053A3E0 (Initializes self's base state, stores the source object pointer at +0x14, invokes the source's vtable slot 1 with ext_0053A360, then erases the global float3 range [begin, end) from the global vector at mem_00AEFEBC and returns self.)
extern void* ext_0053A3E0(void* self, void* src); // UtilityGraphics::PhysicsDebug::ctor_0053A3E0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name OglRenderer::vfunc_103
// @class OglRenderer
// @summary Allocates a 0x18-byte object and constructs it from src; returns the object, or NULL if allocation fails.
void* fn_0052EEB0(void* self, void* src) {
    (void)self;  // this is not read; the original only used ecx as scratch
    void* obj = ext_006A5C62(0x18);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0053A3E0(obj, src);
}
} // namespace lift_0052EEB0

// [0x00533100] OglRenderer::vfunc_87 (174 bytes)
namespace lift_00533100 {
// Known callee 0x00532C90: sub_00532C90 (This-adjustor thunk: adjusts `this` by +0x9C and tail-calls sub_00541000.)
extern void __thiscall ext_00532C90(void* self, uint32_t arg1, uint32_t arg2); // thisAdjustor_0x9C_LayoutViewports
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __fastcall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __fastcall ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x0067ADD0: sub_0067AEE8 (Pops the return address into edi and returns, releasing 4 bytes of stack arguments.)
extern void __cdecl ext_0067ADD0(uint32_t arg); // popReturnToEdiAndRet4

// @name OglRenderer::vfunc_87
// @class OglRenderer
// @summary Takes a lock from a vtable-provided object, pumps ext_0067ADD0 while the busy flag at +0x493 is set, forwards its two stack arguments to ext_00532C90, runs two vtable hooks, then releases the lock. The original SEH frame (fs:[0]) is omitted.
// @field OglRenderer +0x00 void* vtable
// @field OglRenderer +0x493 uint8_t field_0x493
void fn_00533100(void* self, uint32_t arg1, uint32_t arg2) {
    // Vtable slot 0x1D8: returns the lock object.
    void* vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    using ReturnPtrThiscallFn = void* (__thiscall*)(void*);
    using VoidThiscallFn = void(__thiscall*)(void*);
    void* lock = reinterpret_cast<ReturnPtrThiscallFn>(lift_field<void*>(vt, 0x1D8))(self);

    ext_0065C640(lock);

    // Vtable slot 0x1DC: no arguments.
    vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<VoidThiscallFn>(lift_field<void*>(vt, 0x1DC))(self);

    // While the busy flag is set, pump ext_0067ADD0(5).
    while (lift_field<uint8_t>(self, 0x493) != 0) {
        ext_0067ADD0(5);
    }

    ext_00532C90(self, arg1, arg2);

    // Vtable slots 0x1E0 and 0x154: no arguments.
    vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<VoidThiscallFn>(lift_field<void*>(vt, 0x1E0))(self);
    vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<VoidThiscallFn>(lift_field<void*>(vt, 0x154))(self);

    ext_0065C650(lock);
}
} // namespace lift_00533100

// [0x00536D90] OglRenderer::vfunc_8 (23 bytes)
namespace lift_00536D90 {
// Known callee 0x00541B50: Unknown::applyVec4ToNodeList (Stores a flag at +0x13D, computes two values from the element selected by index field_0xF8, then walks the list at +0x10C and forwards those values to each node's +0x28 object.)
extern void ext_00541B50(void* self, uint8_t flag); // OglRenderer::applyVec4ToNodeList

// @name OglRenderer::vfunc_8
// @class OglRenderer
// @summary Passes the subobject at this+0x9C to ext_00541B50 with flag = (subobject+0x13D == 0).
// @field OglRenderer +0x1D9 uint8_t field_0x1D9
void fn_00536D90(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x9C;
    uint8_t flag = (sub[0x13D] == 0) ? 1 : 0;
    ext_00541B50(sub, flag);
}
} // namespace lift_00536D90

// [0x00533250] OglRenderer::vfunc_51 (68 bytes)
namespace lift_00533250 {
// Known callee 0x0052AD00: Unknown::lookupOrThrow_0052AD00 (Looks up key in the SearchableMap at self+0x04; if missing, retries with the literal at 0x00928CE0 and, if still missing, builds a decorated exception and throws it.)
extern void* __thiscall ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00

// @name OglRenderer::vfunc_51
// @class OglRenderer
// @summary Fills out[0..3] with floats taken from the lookup result at byte offset +8 (SearchableMap at this+0x300, keyed by out).
// @field OglRenderer +0x300 uint8_t field_0x300 // embedded SearchableMap, address only (passed to ext_0052AD00)
void __thiscall fn_00533250(void* self, int32_t unused_arg, float* out) {
    (void)unused_arg;
    void* const map = static_cast<uint8_t*>(self) + 0x300;
    const void* const key = out;
    for (int i = 0; i < 4; ++i) {
        void* const found = ext_0052AD00(map, key);
        out[i] = lift_field<float>(found, 8 + 4 * i);
    }
}
} // namespace lift_00533250

// [0x00534DC0]
namespace lift_00534DC0 {
// @name OglRenderer::vfunc_94
// @class OglRenderer
// @summary Creates an object via ext_005343A0; if non-null, runs ext_0053B040 on it and links its +0x38 field into the object returned by ext_00532E90 at +0x1C. Returns the created object (null on failure).

extern uint8_t* __thiscall ext_005343A0(uint8_t* self, uint32_t arg1, uint32_t arg4, uint32_t arg5); // OglRenderer::dispatchRequest_005343A0
extern void __thiscall ext_0053B040(uint8_t* self, uint32_t arg1); // HasBufferedTMPtr::SwapPendingObject
extern uint8_t* __thiscall ext_00532E90(uint8_t* self, uint32_t arg5); // OglRenderer::lookupAndBuild_00532E90

uint8_t* __thiscall fn_00534DC0(uint8_t* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    uint8_t* obj = ext_005343A0(self, arg1, arg4, arg5);
    if (!obj) {
        return nullptr;
    }

    ext_0053B040(obj, arg1);

    uint8_t* target = ext_00532E90(self, arg5);
    if (target) {
        lift_field<uint32_t>(target, 0x1C) = lift_field<uint32_t>(obj, 0x38);
    }

    return obj;
}
} // namespace lift_00534DC0

// [0x00534E10]
namespace lift_00534E10 {
extern void* ext_005343A0(void* self, uint32_t a1, uint32_t a5, uint32_t a6); // OglRenderer::dispatchRequest_005343A0
extern uint32_t ext_0053B0E0(void* self, uint32_t a1, uint32_t a3); // HasRelativeToBufferTMPtr::ReplaceField38
extern void* ext_00532E90(void* self, uint32_t a6); // OglRenderer::lookupAndBuild_00532E90

// @name OglRenderer::vfunc_93
// @class OglRenderer
// @summary Creates an object via sub_005343A0(a1,a5,a6), initializes it with (a1,a3), and copies its +0x38 into +0x1C of the entry found by sub_00532E90(a6); returns the object or null.
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x38 uint32_t field_0x38
void* fn_00534E10(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    (void)a2;
    (void)a4;

    uint8_t* obj = (uint8_t*)ext_005343A0(self, a1, a5, a6);
    if (!obj)
        return nullptr;

    ext_0053B0E0(obj, a1, a3);

    uint8_t* entry = (uint8_t*)ext_00532E90(self, a6);
    if (entry)
        lift_field<uint32_t>(entry, 0x1C) = lift_field<uint32_t>(obj, 0x38);

    return obj;
}
} // namespace lift_00534E10

// [0x00534450] OglRenderer::vfunc_97 (281 bytes)
namespace lift_00534450 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0053C910: Unknown::initDerivedWithSubobject_0053C910 (Base-initializes self via 0x0053B240, installs two vtable pointers, calls 0x00537E50 on the subobject at +0x40, and clears the int at +0x5C.)
extern void* __thiscall ext_0053C910(void* self); // OglRenderer::initDerivedWithSubobject_0053C910
// Known callee 0x0052AD00: Unknown::lookupOrThrow_0052AD00 (Looks up key in the SearchableMap at self+0x04; if missing, retries with the literal at 0x00928CE0 and, if still missing, builds a decorated exception and throws it.)
extern void* __thiscall ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
// Known callee 0x0053B040: Unknown::SwapPendingObject (Allocates an 8-byte object (vtable 0x009553F4, tag -1), swaps it into this+0x38)
extern void __thiscall ext_0053B040(void* self, void* arg); // HasBufferedTMPtr::SwapPendingObject
// Known callee 0x005B3500: Unknown::ctor_005B3500 (Runs ext_00661980 on this, sets flag +0x04, installs vtable 0x0095F88C, zeroes +0x0C/+0x48, default-constructs a std::string at +0x28, and zeroes the float block +0x10..+0x24.)
extern void* __thiscall ext_005B3500(void* self); // ctor_005B3500
// Known callee 0x00532E40: sub_00532E40 (Auto-lifted identical-shape clone of 0x00537A00 (CompoundRenderable::vfunc_3).)
extern void __thiscall ext_00532E40(void* self, void* arg); // CompoundRenderable::vfunc_3
// Known callee 0x00532E90: Unknown::lookupAndBuild_00532E90 (Allocates a 0x20-byte object; if non-null, looks up a fixed key in the SearchableMap at self+0x300 and initialises the object with the result. Always runs the post-step on self and returns the object (null when arg is null or allocation fails).)
extern void* __thiscall ext_00532E90(void* self, void* arg); // OglRenderer::lookupAndBuild_00532E90
// Known callee 0x005B1870: Geometry::~Geometry (Destructor: sets the Geometry vptr, destroys the embedded std::string at +0x28, deletes the object at +0x0C through its virtual deleting destructor (slot 0) if non-null, then runs the base-class teardown ext_0065F440.)
extern void __thiscall ext_005B1870(void* self); // Geometry::~Geometry

// MSVCP80 imports, called through their IAT slots (see asm: call dword ptr [0x924fe4] / [0x924ff4]).
extern int mem_00924FE4; // basic_string<char>::basic_string(const char*)
extern int mem_00924FF4; // basic_string<char>::~basic_string()
// String literal used as the lookup key (0x00953878).
extern const char mem_00953878; // "sensors"

// @name OglRenderer::vfunc_97
// @class OglRenderer
// @summary Allocates and initialises a 0x64-byte derived object from a key lookup, wires it to this renderer's sub-objects, and returns it.
// @field OglRenderer +0x300 uint8_t field_0x300
// @field OglRenderer +0x33C uint8_t field_0x33c
extern void* __thiscall fn_00534450(void* self, void* a1, void* a2, void* a3, void* a4) {
    (void)a2; // stack argument not read by the original code
    uint8_t* edi = static_cast<uint8_t*>(self);

    // Allocate and base-initialise the new object (0x64 bytes); esi stays null on allocation failure.
    void* esi = nullptr;
    void* raw = ext_006A5C62(0x64);
    if (raw != nullptr) {
        esi = ext_0053C910(raw);
    }

    // Build std::string key from the literal, look it up, then destroy the key.
    alignas(4) uint8_t key[0x1C]{};
    using StrCtor = void(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    auto str_ctor = reinterpret_cast<StrCtor>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FE4)));
    auto str_dtor = reinterpret_cast<StrDtor>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF4)));
    str_ctor(key, &mem_00953878);
    void* looked_up = ext_0052AD00(edi + 0x300, key);
    str_dtor(key);

    // Store lookup result and swap in the pending object.
    *reinterpret_cast<void**>(static_cast<uint8_t*>(esi) + 0x24) = looked_up;
    ext_0053B040(esi, a1);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(esi) + 0x3C) = a3;

    // Construct a local Geometry-like helper, call slot 0x64 of esi's vtable on it, then tear it down.
    alignas(8) uint8_t geom[0x44]{};
    ext_005B3500(geom);
    void** vtbl = *reinterpret_cast<void***>(esi);
    using VFn64 = void(__thiscall*)(void*, void*, void*, uint32_t);
    reinterpret_cast<VFn64>(vtbl[0x64 / 4])(esi, geom + 0x8, edi + 0x33C, 0u);

    // Attach the new object to this renderer, then patch the returned object's +0x1C.
    ext_00532E40(edi, esi);
    void* built = ext_00532E90(edi, a4);
    if (built != nullptr) {
        *reinterpret_cast<void**>(static_cast<uint8_t*>(built) + 0x1C) =
            *reinterpret_cast<void**>(static_cast<uint8_t*>(esi) + 0x38);
    }

    ext_005B1870(geom);
    return esi;
}
} // namespace lift_00534450

// [0x00535400]
namespace lift_00535400 {
// @name OglRenderer::vfunc_13
// @class OglRenderer
// @summary Sets a named color entry in the renderer's color map and updates OpenGL clear color or dirty flag.
// @field OglRenderer +0x38 void* field_0x38
// @field OglRenderer +0x300 uint8_t field_0x300
// @field OglRenderer +0x430 uint8_t field_0x430

extern void* __thiscall ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
extern void __thiscall ext_0066A330(void* self, float a0, float a1, float a2, float a3); // SetFloat4
extern void __thiscall ext_005305E0(void* self, void* arg); // setGlobalFloat4
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

extern uint32_t mem_00924FC0;
extern uint32_t mem_00A44154;
extern float mem_009324A4; // 0.5f
extern uint32_t mem_009253E4;

void __thiscall fn_00535400(void* self, const void* key, const float* color) {
    uint8_t* entry = static_cast<uint8_t*>(ext_0052AD00(static_cast<uint8_t*>(self) + 0x300, key));
    *reinterpret_cast<float*>(entry + 0x8) = color[0];
    *reinterpret_cast<float*>(entry + 0xC) = color[1];
    *reinterpret_cast<float*>(entry + 0x10) = color[2];
    entry[0x4] = 1;
    *reinterpret_cast<float*>(entry + 0x14) = color[3];

    using StrEqFn = uint8_t(__cdecl*)(const void*, const void*);
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));

    using VFunc = void(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);

    if (str_eq(key, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A44154)))) {
        reinterpret_cast<VFunc>(vtable[0x1DC / 4])(self);

        float inv0 = (mem_009324A4 <= color[0]) ? 0.0f : 1.0f;
        float inv1 = (mem_009324A4 <= color[1]) ? 0.0f : 1.0f;
        float inv2 = (mem_009324A4 <= color[2]) ? 0.0f : 1.0f;

        alignas(4) uint8_t local_color[16];
        ext_0066A330(local_color, inv0, inv1, inv2, 1.0f);
        ext_005305E0(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x38), local_color);

        using GlClearColorFn = void(__stdcall*)(float, float, float, float);
        auto gl_clear_color = reinterpret_cast<GlClearColorFn>(static_cast<uintptr_t>(mem_009253E4));
        gl_clear_color(color[0], color[1], color[2], color[3]);

        reinterpret_cast<VFunc>(vtable[0x1E0 / 4])(self);
        ext_00493D90(local_color);
    } else if (str_eq(key, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009343FC))) ||
               str_eq(key, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009343D4)))) {
        static_cast<uint8_t*>(self)[0x430] = 1;
    }

    reinterpret_cast<VFunc>(vtable[0x154 / 4])(self);
}
} // namespace lift_00535400

// [0x005372F0]
namespace lift_005372F0 {
// @name OglRenderer::shutdown
// @class OglRenderer
// @summary Shuts down the OpenGL renderer, stops its thread, and cleans up display lists if active.
// @field OglRenderer +0x00 void** vtable
// @field OglRenderer +0x08 Thread base_0x08
// @field OglRenderer +0x34 uint8_t field_0x34
// @field OglRenderer +0x1DC void* field_0x1DC
// @field OglRenderer +0x200 void* field_0x200


extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E98;
extern const char mem_00954D68[]; // "OglRenderer::shutdown"

extern void* ext_005371F0(); // InitOnceGuarded_005371F0
extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void ext_0067B050(void* self); // SubObject::ClearFlagThenVirtualSlot2
extern void ext_00532CC0(void* self); // destroyWindowContext
extern void ext_0054C7F0(void* self); // DeleteGlobalDisplayListRange

void fn_005372F0(void* self) {
    ext_005371F0();

    void** vtable = lift_field<void**>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<void (*)(void*)>(vtable[0x1C4 / 4])(self);

    void* os = ext_00435D00(mem_00924FA0, mem_00954D68);
    reinterpret_cast<void* (*)(void*, void*)>(mem_00924E98)(os, mem_00924E90);

    ext_0067B050(static_cast<uint8_t*>(self) + 0x08);

    if (lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_initialized) != 0) {
        ext_00532CC0(self);
        ext_0054C7F0(static_cast<uint8_t*>(self) + 0x1DC);
        ext_0054C7F0(static_cast<uint8_t*>(self) + 0x200);
    }

    lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_initialized) = 0;
}
} // namespace lift_005372F0

// [0x005336B0] OglRenderer::vfunc_110 (196 bytes)
namespace lift_005336B0 {
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FF0; // std::string::c_str()
extern int mem_009547D4; // "userMaterial"
extern int mem_00A9F06C;

extern void* ext_006690D0(); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, int arg1, int arg2, int arg3); // forwardTo_00669140

// @name OglRenderer::vfunc_110
// @class OglRenderer
// @summary Formats a string using the static object at 0xB59548 and passes its c_str() with 0 to vtable slot 9 (+0x24) of this+0x300.
// @field OglRenderer +0x300 void* field_0x300
void __thiscall fn_005336B0(void* self) {
    using StrCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StrDtorFn = void (__thiscall*)(void* obj);
    using StrCStrFn = const char* (__thiscall*)(void* obj);
    using VSlot9Fn  = void (__thiscall*)(void* obj, const char* text, int flag);

    auto slot = [](const int* addr) {
        return *reinterpret_cast<void* const*>(addr);
    };

    alignas(4) char str1[0x1c];
    alignas(4) char str2[0x1c];
    alignas(4) char strOut[0x1c];

    reinterpret_cast<StrCtorFn>(slot(&mem_00924FE4))(str1, reinterpret_cast<const char*>(&mem_009547D4));
    const char* s2 = *reinterpret_cast<const char* const*>(&mem_00A9F06C);
    reinterpret_cast<StrCtorFn>(slot(&mem_00924FE4))(str2, s2);

    void* obj = ext_006690D0();
    ext_00669AD0(
        obj,
        static_cast<int>(reinterpret_cast<uintptr_t>(strOut)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str2)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str1)));

    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(str2);
    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(str1);

    void* subObj = static_cast<char*>(self) + 0x300;
    void** vtbl = *reinterpret_cast<void***>(subObj);
    const char* text = reinterpret_cast<StrCStrFn>(slot(&mem_00924FF0))(strOut);
    reinterpret_cast<VSlot9Fn>(vtbl[0x24 / sizeof(void*)])(subObj, text, 0);

    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(strOut);
}
} // namespace lift_005336B0

// [0x00533AF0] OglRenderer::vfunc_79 (208 bytes)
namespace lift_00533AF0 {
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FF0; // std::string::c_str()
extern int mem_00924FDC; // std::string::operator=(const std::string&)
extern int mem_009547E4; // "userRenderer"
extern int mem_00A9F208;

extern void* ext_006690D0(); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, int arg1, int arg2, int arg3); // forwardTo_00669140

// @name OglRenderer::vfunc_79
// @class OglRenderer
// @summary Formats a string using the static object at 0xB59548 and passes its c_str() with 0 to vtable slot 9 (+0x24) of this+0x33c.
// @field OglRenderer +0x33c void* field_0x33c
void __thiscall fn_00533AF0(void* self, void* /*arg1*/) {
    using StrCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StrDtorFn = void (__thiscall*)(void* obj);
    using StrCStrFn = const char* (__thiscall*)(void* obj);
    using VSlot9Fn  = void (__thiscall*)(void* obj, const char* text, int flag);

    auto slot = [](const int* addr) {
        return *reinterpret_cast<void* const*>(addr);
    };

    alignas(4) char str1[0x1c];
    alignas(4) char str2[0x1c];
    alignas(4) char strOut[0x1c];

    reinterpret_cast<StrCtorFn>(slot(&mem_00924FE4))(str1, reinterpret_cast<const char*>(&mem_009547E4));
    const char* s2 = *reinterpret_cast<const char* const*>(&mem_00A9F208);
    reinterpret_cast<StrCtorFn>(slot(&mem_00924FE4))(str2, s2);

    void* obj = ext_006690D0();
    ext_00669AD0(
        obj,
        static_cast<int>(reinterpret_cast<uintptr_t>(strOut)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str2)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str1)));

    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(str2);
    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(str1);

    void* subObj = static_cast<char*>(self) + 0x33c;
    void** vtbl = *reinterpret_cast<void***>(subObj);
    const char* text = reinterpret_cast<StrCStrFn>(slot(&mem_00924FF0))(strOut);
    reinterpret_cast<VSlot9Fn>(vtbl[0x24 / sizeof(void*)])(subObj, text, 0);

    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(strOut);
    (void)mem_00924FDC;
}
} // namespace lift_00533AF0

// [0x00533790] OglRenderer::vfunc_112 (247 bytes)
namespace lift_00533790 {
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FF0; // std::string::c_str()
extern int mem_009547D4; // "userMaterial"
extern int mem_00A9F06C;
extern int mem_00B53A34;
extern int mem_00B53B30;
extern int mem_00B53AB0;
extern int mem_00B53A70;
extern int mem_00B53AF0;

extern void* ext_006690D0(); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, int arg1, int arg2, int arg3); // forwardTo_00669140
extern void __thiscall ext_0052AF80(void* self, void* src, uint32_t arg2); // populateMapFromEntries_0052AF80

// @name OglRenderer::vfunc_112
// @class OglRenderer
// @summary Formats a string using the static object at 0xB59548, passes its c_str() with 0 to vtable slot 8 (+0x20) of this+0x300, and populates the map from src unless src is one of five sentinel addresses.
// @field OglRenderer +0x300 void* field_0x300
void __thiscall fn_00533790(void* self, void* src) {
    using StrCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StrDtorFn = void (__thiscall*)(void* obj);
    using StrCStrFn = const char* (__thiscall*)(void* obj);
    using VSlot8Fn  = void (__thiscall*)(void* obj, const char* text, int flag);

    auto slot = [](const int* addr) {
        return *reinterpret_cast<void* const*>(addr);
    };

    alignas(4) char str1[0x1c];
    alignas(4) char str2[0x1c];
    alignas(4) char strOut[0x1c];

    reinterpret_cast<StrCtorFn>(slot(&mem_00924FE4))(str1, reinterpret_cast<const char*>(&mem_009547D4));
    const char* s2 = *reinterpret_cast<const char* const*>(&mem_00A9F06C);
    reinterpret_cast<StrCtorFn>(slot(&mem_00924FE4))(str2, s2);

    void* obj = ext_006690D0();
    ext_00669AD0(
        obj,
        static_cast<int>(reinterpret_cast<uintptr_t>(strOut)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str2)),
        static_cast<int>(reinterpret_cast<uintptr_t>(str1)));

    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(str2);
    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(str1);

    void* subObj = static_cast<char*>(self) + 0x300;
    void** vtbl = *reinterpret_cast<void***>(subObj);
    const char* text = reinterpret_cast<StrCStrFn>(slot(&mem_00924FF0))(strOut);
    reinterpret_cast<VSlot8Fn>(vtbl[0x20 / sizeof(void*)])(subObj, text, 0);

    if (src != &mem_00B53A34 &&
        src != &mem_00B53B30 &&
        src != &mem_00B53AB0 &&
        src != &mem_00B53A70 &&
        src != &mem_00B53AF0) {
        ext_0052AF80(subObj, src, 1);
    }

    reinterpret_cast<StrDtorFn>(slot(&mem_00924FF4))(strOut);
}
} // namespace lift_00533790

// [0x005360B0]
namespace lift_005360B0 {
// @name OglRenderer::vfunc_0_off_18
// @class OglRenderer
// @summary Tickable::vfunc_0 implementation: checks elapsed time at +0x3C against threshold at +0x370 and invokes sub_00534F30 if reached.
// @field OglRenderer +0x3C void* field_0x3C
// @field OglRenderer +0x370 uint32_t field_0x370

extern double __fastcall ext_00679A50(void* self); // forwardMember_0x0
extern void __fastcall ext_00534F30(void* self); // ViewportWindow::renderFrame

extern uint8_t __fastcall fn_005360B0(void* self) {
    uint8_t* tickable = static_cast<uint8_t*>(self);
    uint32_t threshold = *reinterpret_cast<uint32_t*>(tickable + 0x358);
    double elapsed = ext_00679A50(tickable + 0x24);
    if (static_cast<double>(threshold) <= elapsed) {
        ext_00534F30(tickable - 0x18);
    }
    return 1;
}
} // namespace lift_005360B0

// [0x005360F0]
namespace lift_005360F0 {
// @name OglRenderer::vfunc_86
// @class OglRenderer
// @summary Marks flag at +0x49C and triggers sub_00534F30 if arg1 is non-zero or uint32 at +0x370 <= ext_00679A50(&self->+0x3C)
// @field OglRenderer +0x3C void* field_0x3C
// @field OglRenderer +0x370 uint32_t field_0x370
// @field OglRenderer +0x49C uint8_t field_0x49C


extern double __fastcall ext_00679A50(void* self); // forwardMember_0x0
extern void __fastcall ext_00534F30(void* self); // ViewportWindow::renderFrame

extern void __fastcall fn_005360F0(void* self, uint32_t /*edx*/, uint8_t flag) {
    lift_field<uint8_t>(self, 0x49C) = 1;
    if (flag != 0) {
        ext_00534F30(self);
        return;
    }

    uint32_t val = lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_timerInterval);
    double threshold = ext_00679A50(static_cast<uint8_t*>(self) + 0x3C);
    if (static_cast<double>(val) <= threshold) {
        ext_00534F30(self);
    }
}
} // namespace lift_005360F0

// [0x00533BC0]
namespace lift_00533BC0 {
// @name OglRenderer::vfunc_80
// @class OglRenderer
// @summary Updates subobject at +0x33C, invokes vtable[9](0), and forwards selected float/dword pair to subobject at +0x42C.
// @field OglRenderer +0x00 void** vtable
// @field OglRenderer +0x33C uint8_t field_0x33C
// @field OglRenderer +0x379 uint8_t field_0x379
// @field OglRenderer +0x37C float field_0x37C
// @field OglRenderer +0x380 float field_0x380
// @field OglRenderer +0x384 uint32_t field_0x384
// @field OglRenderer +0x388 uint32_t field_0x388
// @field OglRenderer +0x38C float field_0x38C
// @field OglRenderer +0x390 float field_0x390
// @field OglRenderer +0x394 uint32_t field_0x394
// @field OglRenderer +0x398 uint32_t field_0x398
// @field OglRenderer +0x42C uint8_t field_0x42C


extern void __thiscall ext_0054D0D0(void* self); // initViewAndCameraDefaults
extern void __thiscall ext_00538FA0(void* self, float f0, float f1, uint32_t d0, uint32_t d1); // SetFloatPairAndDwordPair

void __thiscall fn_00533BC0(void* self, uint32_t /*unused*/) {
    auto* base = static_cast<uint8_t*>(self);
    uint8_t* sub = base + 0x33C;

    ext_0054D0D0(sub);

    using VFunc9 = void(__thiscall*)(void*, uint32_t);
    void** vtable = *reinterpret_cast<void***>(base);
    reinterpret_cast<VFunc9>(vtable[9])(self, 0);

    bool flag = lift_field<uint8_t>(sub, 0x3D) != 0;
    size_t offset = flag ? 0x50 : 0x40;

    float f0 = lift_field<float>(sub, offset + 0x00);
    float f1 = lift_field<float>(sub, offset + 0x04);
    uint32_t d0 = lift_field<uint32_t>(sub, offset + 0x08);
    uint32_t d1 = lift_field<uint32_t>(sub, offset + 0x0C);

    ext_00538FA0(base + 0x42C, f0, f1, d0, d1);
}
} // namespace lift_00533BC0

// [0x00537950] OglRenderer::vfunc_1_off_8 (78 bytes)
namespace lift_00537950 {
// Known callee 0x00537870 (sub_00537870, 213B): called with the OglRenderer object (self - 8).
extern void ext_00537870(void* self); // OglRenderer::createWindowAndInit
// Known callee 0x00534F30 (sub_00534F30, 552B): called with the OglRenderer object (self - 8).
extern void ext_00534F30(void* self); // ViewportWindow::renderFrame
// Known callee 0x0067AEB0: Unknown::SetEventAtIndex (Signals the event handle stored at the given index of the vector referenced by this+0x0C; invalid index returns FALSE.)
extern int ext_0067AEB0(void* self, int index); // Unknown_SetEventAtIndex
// Known callee 0x005331B0: pumpWindowsMessage (Peeks a single Windows message and translates/dispatches it if present.)
extern void ext_005331B0(void* self); // pumpWindowsMessage
// KERNEL32!Sleep import slot (IAT entry at 0x00924248).
extern int mem_00924248;

// @name OglRenderer::vfunc_1_off_8
// @class OglRenderer
// @summary Runs the renderer's pre-loop setup, then, while the running flag at +0x04 is set, pumps window messages (if enabled at +0x48A) and yields via Sleep(0).
// @field OglRenderer +0x04 uint8_t running_flag
// @field OglRenderer +0x48A uint8_t pump_messages_enabled
// @field OglRenderer +0x498 int32_t event_index
void fn_00537950(void* self) {
    // self points at the Thread subobject (+0x8) of the OglRenderer; the real object is self - 8.
    void* obj = static_cast<char*>(self) - 8;

    ext_00537870(obj);
    ext_00534F30(obj);

    int index = lift_field<int>(self, lifted_layout::OglRenderer_Fields::kOffset_event_index);
    ext_0067AEB0(self, index);

    if (lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_running_flag) == 0) {
        return;
    }

    using SleepFn = void (*)(uint32_t);
    SleepFn sleep_fn = reinterpret_cast<SleepFn>(static_cast<uintptr_t>(mem_00924248));

    do {
        if (lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_pump_messages_enabled) != 0) {
            ext_005331B0(obj);
        }
        sleep_fn(0);
    } while (lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_running_flag) != 0);
}
} // namespace lift_00537950

// [0x00533480] OglRenderer::vfunc_109 (560 bytes)
namespace lift_00533480 {
extern void __thiscall ext_0052B1A0(void* self); // ColorPalette::initDefaultColors_0052B1A0
// Known callee 0x0052AD00: Unknown::lookupOrThrow_0052AD00 (Looks up key in the SearchableMap at self+0x04; if missing, retries with the literal at 0x00928CE0 and, if still missing, builds a decorated exception and throws it.)
extern void* __thiscall ext_0052AD00(void* self, const void* key); // lookupOrThrow_0052AD00
extern void* __thiscall ext_0052ADA0(void* self, const void* str); // lookupAndOffsetBy8
extern void* mem_00A44154;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_009253E4;
extern void* mem_00A44158;
extern void* mem_00A9F444;

// @name OglRenderer::initThemeColorsAndCaches
// @class OglRenderer
// @summary Caches theme color/key lookups in the renderer, sets the GL clear color from a theme color, and invokes virtual hooks at vtable slots 0x1DC/0x1E0/0x154.
// @field OglRenderer +0x00 void** vtable
// @field OglRenderer +0x300 uint8_t field_0x300
// @field OglRenderer +0x430 uint8_t field_0x430
// @field OglRenderer +0x440 void* field_0x440
// @field OglRenderer +0x444 void* field_0x444
// @field OglRenderer +0x4AC void* field_0x4AC
// @field OglRenderer +0x4B0 void* field_0x4B0
// @field OglRenderer +0x1C4 void* field_0x1C4
// @field OglRenderer +0x1C8 void* field_0x1C8
void fn_00533480(void* self) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using GlClearColorFn = void(__stdcall*)(float, float, float, float);
    using VoidMethodFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    void* map = &lift_field<uint8_t>(self, lifted_layout::OglRenderer_Fields::kOffset_colorMap);

    ext_0052B1A0(map);

    // Loop over 15 entries of 0x1C-byte string objects at 0x00AEF490..0x00AEF634,
    // storing each lookup result into the pointer array at 0x00AEFED0.
    for (uintptr_t i = 0; i < 15; ++i) {
        const void* key = reinterpret_cast<const void*>(0x00AEF490u + 0x1Cu * i);
        void* found = ext_0052AD00(map, key);
        reinterpret_cast<void**>(0x00AEFED0u)[i] = found;
    }

    // Virtual call at vtable slot +0x1DC.
    {
        void* vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
        auto fn = reinterpret_cast<VoidMethodFn>(lift_field<void*>(vt, 0x1DC));
        fn(self);
    }

    // Block 1: theme color object from literal mem_00A44154 -> self+0x4AC.
    void* color = nullptr;
    {
        uint8_t str[0x1C];
        str_ctor(str, static_cast<const char*>(mem_00A44154));
        color = ext_0052ADA0(map, str);
        str_dtor(str);
        lift_field<void*>(self, 0x4AC) = color;
    }

    // glClearColor(r, g, b, a) from the 4 floats of the color object.
    {
        const float* c = static_cast<const float*>(color);
        auto gl_clear_color = reinterpret_cast<GlClearColorFn>(mem_009253E4);
        gl_clear_color(c[0], c[1], c[2], c[3]);
    }

    // Virtual call at vtable slot +0x1E0.
    {
        void* vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
        auto fn = reinterpret_cast<VoidMethodFn>(lift_field<void*>(vt, 0x1E0));
        fn(self);
    }

    // Block 2: color object from mem_00A44158 -> self+0x4B0.
    {
        uint8_t str[0x1C];
        str_ctor(str, static_cast<const char*>(mem_00A44158));
        void* r = ext_0052ADA0(map, str);
        str_dtor(str);
        lift_field<void*>(self, 0x4B0) = r;
    }

    // Blocks 3-6: lookup -> +8 -> stored into self fields.
    {
        uint8_t str[0x1C];
        str_ctor(str, static_cast<const char*>(mem_00A9F444));
        lift_field<void*>(self, 0x1C8) = static_cast<uint8_t*>(ext_0052AD00(map, str)) + 8;
        str_dtor(str);
    }
    {
        uint8_t str[0x1C];
        str_ctor(str, reinterpret_cast<const char*>(0x0093439Cu));
        lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_editActiveViewColor) = static_cast<uint8_t*>(ext_0052AD00(map, str)) + 8;
        str_dtor(str);
    }
    {
        uint8_t str[0x1C];
        str_ctor(str, reinterpret_cast<const char*>(0x009343FCu));
        lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_gridMajorColor) = static_cast<uint8_t*>(ext_0052AD00(map, str)) + 8;
        str_dtor(str);
    }
    {
        uint8_t str[0x1C];
        str_ctor(str, reinterpret_cast<const char*>(0x009343D4u));
        lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_gridMinorColor) = static_cast<uint8_t*>(ext_0052AD00(map, str)) + 8;
        str_dtor(str);
    }

    lift_field<uint8_t>(self, 0x430) = 1;

    // Virtual call at vtable slot +0x154.
    {
        void* vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
        auto fn = reinterpret_cast<VoidMethodFn>(lift_field<void*>(vt, 0x154));
        fn(self);
    }
}
} // namespace lift_00533480

// [0x00535D70] OglRenderer::vfunc_108 (819 bytes)
namespace lift_00535D70 {
// @name OglRenderer::vfunc_108
// @class OglRenderer
// @summary Captures the GL viewport, clamps the requested width/height to it, allocates a 40-byte BITMAPINFOHEADER-style buffer plus pixel data, renders and glReadPixels the back buffer into it, then runs the pane-layout helpers and returns the buffer.
// @field OglRenderer +0x00 void* vtable
// @field OglRenderer +0x9C void* field_0x9C
// @field OglRenderer +0xA4 void* field_0xA4
// @field OglRenderer +0xA8 int32_t field_0xA8
// @field OglRenderer +0xAC int32_t field_0xAC
// @field OglRenderer +0xB0 int32_t field_0xB0
// @field OglRenderer +0xB4 int32_t field_0xB4
// @field OglRenderer +0x194 uint32_t field_0x194
// @field OglRenderer +0x198 uint32_t field_0x198
// @field OglRenderer +0x1A4 uint32_t field_0x1A4

// Known callee 0x0065C640: CriticalSectionLock::enter
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00534F30: sub_00534F30
extern void ext_00534F30(void* self); // ViewportWindow::renderFrame
// Known callee 0x00532C90: sub_00532C90 (this-adjustor thunk)
extern void ext_00532C90(void* self, int32_t w, int32_t h); // thisAdjustor_0x9C_LayoutViewports
// Known callee 0x005348E0: sub_005348E0
extern void ext_005348E0(void* self, void* pane, uint32_t flags); // SceneRenderer::renderScene
// Known callee 0x00534060: sub_00534060
extern void ext_00534060(void* self, void* pane, uint32_t flags); // drawTimecodeOverlay
// Known callee 0x005409C0: ViewportLayout::drawCrosshairAndActiveQuad
extern void ext_005409C0(void* self); // ViewportLayout::drawCrosshairAndActiveQuad
// Known callee 0x00541220: ViewportManager::setSplitViewAndRelayout
extern void ext_00541220(void* self, uint32_t arg1); // ViewportManager::setSplitViewAndRelayout
// Known callee 0x0065C650: CriticalSectionLock::leave
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// OpenGL / CRT imports reached through their IAT slots.
extern void (__stdcall *mem_00925474)(GLenum pname, GLint* params);      // glGetIntegerv
extern void* (__cdecl *mem_00925208)(size_t size);                       // malloc
extern void (__stdcall *mem_0092544C)(GLenum mode);                      // glReadBuffer
extern void (__stdcall *mem_00925440)(GLbitfield mask);                  // glClear
extern void (__stdcall *mem_00925400)(GLint x, GLint y, GLsizei w, GLsizei h);  // glViewport
extern void (__stdcall *mem_009253FC)(GLint x, GLint y, GLsizei w, GLsizei h);  // glScissor
extern void (__stdcall *mem_009253D8)(GLenum mode);                      // glMatrixMode
extern void (__stdcall *mem_009253D4)(void);                             // glLoadIdentity
extern void (__stdcall *mem_00925470)(GLint x, GLint y, GLsizei w, GLsizei h,
                                      GLenum format, GLenum type, void* pixels);  // glReadPixels

void* fn_00535D70(void* self, int32_t a1, int32_t a2) {
    // Lock the critical section whose handle comes from vtable slot 0x1D8.
    void* vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    void* lock = reinterpret_cast<void* (*)(void*)>(lift_field<uintptr_t>(vt, 0x1D8))(self);
    ext_0065C640(lock);
    ext_00534F30(self);

    vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<void (*)(void*)>(lift_field<uintptr_t>(vt, 0x1DC))(self);

    // Current viewport.
    GLint vp[4] = {0, 0, 0, 0};
    mem_00925474(0x0BA2, vp);

    // Clamp requested width/height (-1 means "use viewport").
    int32_t w = a1;
    if (w == -1 || w > vp[2]) {
        w = vp[2];
    }
    int32_t h = a2;
    if (h == -1 || h > vp[3]) {
        h = vp[3];
    }

    // Output buffer: 0x28-byte header followed by 4*w*h bytes of pixels.
    const uint32_t size = 4u * static_cast<uint32_t>(w) * static_cast<uint32_t>(h) + 0x28u;
    void* buf = mem_00925208(size);
    lift_field<uint32_t>(buf, 0x00) = 0x28;
    lift_field<int32_t>(buf, 0x04) = w;
    lift_field<int32_t>(buf, 0x08) = h;
    lift_field<uint16_t>(buf, 0x0C) = 1;
    lift_field<uint16_t>(buf, 0x0E) = 0x18;
    lift_field<uint32_t>(buf, 0x10) = 0;
    lift_field<uint32_t>(buf, 0x14) = 0;
    lift_field<uint32_t>(buf, 0x18) = 0;
    lift_field<uint32_t>(buf, 0x1C) = 0;
    lift_field<uint32_t>(buf, 0x20) = 0;
    lift_field<uint32_t>(buf, 0x24) = 0;

    mem_0092544C(0x0405);                 // glReadBuffer(GL_BACK)
    mem_00925440(0x4100);                 // glClear(COLOR | DEPTH)
    ext_00532C90(self, w, h);

    // Pane index; its value is mirrored into +0x198.
    const uint32_t idx = lift_field<uint32_t>(self, 0x194);
    lift_field<uint32_t>(self, 0x198) = idx;
    const uint32_t mode = lift_field<uint32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_split_view_flag);

    // Pane rectangles live at self+0x9C with a 0x3C-byte stride.
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x9C;

    if (mode == 0) {
        uint8_t* rect = sub + 60u * idx;
        const int32_t pw = static_cast<int32_t>(lift_field<uint32_t>(rect, 0x18) - lift_field<uint32_t>(rect, 0x10));
        const int32_t ph = static_cast<int32_t>(lift_field<uint32_t>(rect, 0x14) - lift_field<uint32_t>(rect, 0x0C));
        mem_00925400(static_cast<GLint>(lift_field<uint32_t>(rect, 0x0C)),
                     static_cast<GLint>(lift_field<uint32_t>(rect, 0x10)), ph, pw);
        mem_009253FC(static_cast<GLint>(lift_field<uint32_t>(rect, 0x0C)),
                     static_cast<GLint>(lift_field<uint32_t>(rect, 0x10)), ph, pw);

        mem_009253D8(0x1701);             // glMatrixMode(GL_PROJECTION)
        mem_009253D4();                   // glLoadIdentity()

        void* pane = rect + 8;
        void* obj = lift_field<void*>(pane, 0x00);
        void* vt2 = lift_field<void*>(obj, 0x00);
        reinterpret_cast<void (*)(void*)>(lift_field<uintptr_t>(vt2, 0x10))(obj);

        ext_005348E0(self, pane, 0x1C00);
        ext_00534060(self, pane, 0x1C00);
    } else {
        for (uint32_t k = 0; k < 4; ++k) {
            uint8_t* rect = sub + 60u * k;
            const int32_t pw = static_cast<int32_t>(lift_field<uint32_t>(rect, 0x18) - lift_field<uint32_t>(rect, 0x10));
            const int32_t ph = static_cast<int32_t>(lift_field<uint32_t>(rect, 0x14) - lift_field<uint32_t>(rect, 0x0C));
            mem_00925400(static_cast<GLint>(lift_field<uint32_t>(rect, 0x0C)),
                         static_cast<GLint>(lift_field<uint32_t>(rect, 0x10)), ph, pw);
            mem_009253FC(static_cast<GLint>(lift_field<uint32_t>(rect, 0x0C)),
                         static_cast<GLint>(lift_field<uint32_t>(rect, 0x10)), ph, pw);

            lift_field<uint32_t>(self, 0x198) = k;
            mem_009253D8(0x1701);
            mem_009253D4();

            void* pane = rect + 8;
            void* obj = lift_field<void*>(pane, 0x00);
            void* vt2 = lift_field<void*>(obj, 0x00);
            reinterpret_cast<void (*)(void*)>(lift_field<uintptr_t>(vt2, 0x10))(obj);

            ext_005348E0(self, pane, 0x1C00);
            ext_00534060(self, pane, 0x1C00);
        }
    }

    // Read the rendered pixels into the buffer's pixel area.
    ext_005409C0(sub);
    mem_0092544C(0x0405);
    mem_00925470(0, 0, w, h, 0x80E0, 0x1401, static_cast<uint8_t*>(buf) + 0x28);

    ext_00541220(sub, mode);
    ext_00532C90(self, vp[2], vp[3]);

    vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<void (*)(void*)>(lift_field<uintptr_t>(vt, 0x1E0))(self);
    vt = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_vtable);
    reinterpret_cast<void (*)(void*, int32_t)>(lift_field<uintptr_t>(vt, 0x158))(self, 1);

    ext_0065C650(lock);
    return buf;
}
} // namespace lift_00535D70

// [0x005366B0] OglRenderer::vfunc_107 (886 bytes)
namespace lift_005366B0 {
// Known callee 0x00536600: VectorU8::resize (resizes a std::vector<uint8_t> to n bytes, filling with value)
extern void ext_00536600(void* vec, uint32_t n, uint8_t value); // VectorU8::resize
// Known callee 0x00532C90: this-adjustor thunk (this += 0x9C) tail-calling sub_00541000 (relayout of viewport manager)
extern void __thiscall ext_00532C90(void* self, int32_t w, int32_t h); // thisAdjustor_0x9C_LayoutViewports
// Unnamed thiscall helpers (sub_005348E0 / sub_00534060): draw one pane's contents with a state mask
extern void __thiscall ext_005348E0(void* self, uint8_t* pane, uint32_t mask); // SceneRenderer::renderScene
extern void __thiscall ext_00534060(void* self, uint8_t* pane, uint32_t mask); // drawTimecodeOverlay
// Known callee 0x005409C0: ViewportLayout::drawCrosshairAndActiveQuad
extern void __thiscall ext_005409C0(void* vm); // ViewportLayout::drawCrosshairAndActiveQuad
// Unnamed thiscall (sub_005297C0): writes the captured RGB buffer to the given path
extern void __thiscall ext_005297C0(void* writer, const char* path, int32_t w, int32_t h,
                                        int32_t bpp, int32_t a6, int32_t a7, uint8_t* pixels);
// Known callee 0x00435D00: ostreamInsertCString (inserts a C-string into an ostream, returns the stream)
extern void* ext_00435D00(void* os, const char* s); // ostreamInsertCString
// Known callee 0x00541220: ViewportManager::setSplitViewAndRelayout
extern void __thiscall ext_00541220(void* vm, uint32_t splitFlag); // ViewportManager::setSplitViewAndRelayout
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk, used here to free the pixel buffer)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// IAT slots (OPENGL32 / KERNEL32 / MSVCR80 / MSVCP80 imports).
extern int mem_00925474;
extern int mem_0092544C;
extern int mem_00925440;
extern int mem_00924248;
extern int mem_00925400;
extern int mem_009253FC;
extern int mem_009253D8; // "`sb"
extern int mem_009253D4; // "Nsb"
extern int mem_00925134; // "P{b"
extern int mem_00925470;
extern int mem_00924E90;
extern int mem_00924FA0;
extern int mem_00924E98;
// String literals pushed by address.
extern const char mem_00954B10[]; // "DIB - "
extern const char mem_00954B18[]; // " - written...... "

// Reads a function pointer out of an IAT slot.
template <typename Fn>
static inline Fn iat_fn(const int& slot) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void* const*>(&slot));
}

// Reads a data-import pointer (e.g. std::cout) out of an IAT slot.
static inline void* iat_ptr(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

// Virtual call through the vtable of obj; byteOffset is the 32-bit MSVC slot offset.
static inline void vcall_slot(void* obj, uint32_t byteOffset) {
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[byteOffset / sizeof(void*)])(obj);
}

// @name OglRenderer::renderAndCaptureToFile
// @class OglRenderer
// @summary Renders the viewport (whole, or each of 4 panes when the split-view flag at +0x1A4 is set), reads back the RGB framebuffer with glReadPixels, saves it to the given path, and prints the path to std::cout.
// @field OglRenderer +0x00 void* vtable
// @field OglRenderer +0x9C void* field_0x9C (embedded ViewportManager subobject; passed as this to ext_005409C0 / ext_00541220)
// @field OglRenderer +0xA4 void* pane0_object (pane array, stride 0x3C, 4 entries; object pointer whose vfunc_4 is called)
// @field OglRenderer +0xA8 int32_t pane0_x0
// @field OglRenderer +0xAC int32_t pane0_y0
// @field OglRenderer +0xB0 int32_t pane0_x1
// @field OglRenderer +0xB4 int32_t pane0_y1
// @field OglRenderer +0x194 uint32_t active_pane (ViewportManager +0xF8)
// @field OglRenderer +0x198 uint32_t last_pane (ViewportManager +0xFC)
// @field OglRenderer +0x1A4 uint32_t split_view_flag
// @field OglRenderer +0x418 void* capture_writer (sub-object used as this for ext_005297C0)
void __thiscall fn_005366B0(void* self, int32_t width, int32_t height, const char* path) {
    // std::vector<uint8_t> local: MSVC layout (begin, end, capacity).
    struct VectorU8 {
        uint8_t* begin;
        uint8_t* end;
        uint8_t* cap;
    };
    VectorU8 pixels{nullptr, nullptr, nullptr};
    int32_t vp[4] = {0, 0, 0, 0};  // glGetIntegerv(GL_VIEWPORT): x, y, w, h

    vcall_slot(self, 0x1DC);  // this->vfunc_119()
    iat_fn<void(__stdcall*)(uint32_t, int32_t*)>(mem_00925474)(0x0BA2, vp);

    if (width == -1) width = vp[2];
    if (height == -1) height = vp[3];

    // Resize pixel buffer to width * height * 3 (RGB) if the size differs.
    uint32_t curSize = pixels.begin ? static_cast<uint32_t>(pixels.end - pixels.begin) : 0u;
    uint32_t needed = static_cast<uint32_t>(width * height) * 3u;
    if (needed != curSize) ext_00536600(&pixels, needed, 0);

    const int32_t splitFlag = lift_field<int32_t>(self, lifted_layout::OglRenderer_Fields::kOffset_split_view_flag);
    iat_fn<void(__stdcall*)(uint32_t)>(mem_0092544C)(0x0405);  // glReadBuffer(GL_BACK)
    iat_fn<void(__stdcall*)(uint32_t)>(mem_00925440)(0x4100);  // glClear(COLOR|DEPTH)
    ext_00532C90(self, width, height);
    iat_fn<void(__stdcall*)(uint32_t)>(mem_00924248)(50);      // Sleep(50)

    const uint32_t active = lift_field<uint32_t>(self, 0x194);
    lift_field<uint32_t>(self, 0x198) = active;

    auto paneAt = [&](uint32_t n) -> uint8_t* {
        return static_cast<uint8_t*>(self) + 0xA4 + 60u * n;
    };
    auto drawPane = [&](uint8_t* b) {
        const int32_t x0 = lift_field<int32_t>(b, 4);
        const int32_t y0 = lift_field<int32_t>(b, 8);
        const int32_t w = lift_field<int32_t>(b, 0x0C) - x0;
        const int32_t h = lift_field<int32_t>(b, 0x10) - y0;
        iat_fn<void(__stdcall*)(int32_t, int32_t, int32_t, int32_t)>(mem_00925400)(x0, y0, w, h);  // glViewport
        iat_fn<void(__stdcall*)(int32_t, int32_t, int32_t, int32_t)>(mem_009253FC)(x0, y0, w, h);  // glScissor
        iat_fn<void(__stdcall*)(uint32_t)>(mem_009253D8)(0x1701);  // glMatrixMode(GL_PROJECTION)
        iat_fn<void(__stdcall*)(void)>(mem_009253D4)();            // glLoadIdentity()
        vcall_slot(lift_field<void*>(b, 0), 0x10);                 // (*pane)->vfunc_4()
    };

    if (splitFlag == 0) {
        uint8_t* b = paneAt(active);
        drawPane(b);
        ext_005348E0(self, b, 0x1C00);
        ext_00534060(self, b, 0x1C00);
    } else {
        for (uint32_t i = 0; i < 4; ++i) {
            uint8_t* b = paneAt(i);
            lift_field<uint32_t>(self, 0x198) = i;
            drawPane(b);
            ext_005348E0(self, b, 0x1C00);
            ext_00534060(self, b, 0x1C00);
        }
    }

    uint8_t* vm = static_cast<uint8_t*>(self) + 0x9C;
    ext_005409C0(vm);

    iat_fn<void(__stdcall*)(uint32_t)>(mem_0092544C)(0x0405);  // glReadBuffer(GL_BACK)
    uint8_t* data = pixels.begin;
    if (!(data < pixels.end)) iat_fn<void(__cdecl*)(void)>(mem_00925134)();  // _invalid_parameter_noinfo
    iat_fn<void(__stdcall*)(int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, void*)>(mem_00925470)(
        0, 0, width, height, 0x1907 /* GL_RGB */, 0x1401 /* GL_UNSIGNED_BYTE */, data);
    data = pixels.begin;
    if (!(data < pixels.end)) iat_fn<void(__cdecl*)(void)>(mem_00925134)();  // _invalid_parameter_noinfo

    ext_005297C0(static_cast<uint8_t*>(self) + 0x418, path, width, height, 0x18, 0, 0, data);

    void* cout = iat_ptr(mem_00924FA0);
    void* endlFn = iat_ptr(mem_00924E90);
    void* s = ext_00435D00(cout, mem_00954B10);
    s = ext_00435D00(s, path);
    s = ext_00435D00(s, mem_00954B18);
    iat_fn<void*(__thiscall*)(void*, void*)>(mem_00924E98)(s, endlFn);  // << std::endl

    ext_00541220(vm, static_cast<uint32_t>(splitFlag));
    ext_00532C90(self, vp[2], vp[3]);
    vcall_slot(self, 0x1E0);  // this->vfunc_120()

    if (pixels.begin) ext_006A5C5C(pixels.begin);
}
} // namespace lift_005366B0

// [0x00532F60]
namespace lift_00532F60 {
// @name OglRenderer::stopTimers
// @class OglRenderer
// @summary Stops the multimedia timer at +0x48 and kills the window timer (ID 1) on the HWND at +0x1C.
// @field OglRenderer +0x1c void* hwnd
// @field OglRenderer +0x48 TimerHandle timer_handle


extern void __fastcall ext_0067B410(void* self); // TimerHandle::stop
extern int(__stdcall* mem_00925660)(void* hWnd, uintptr_t uIDEvent);

extern void __fastcall fn_00532F60(void* self) {
    ext_0067B410(static_cast<uint8_t*>(self) + 0x48);
    void* hwnd = lift_field<void*>(self, lifted_layout::OglRenderer_Fields::kOffset_hWnd);
    mem_00925660(hwnd, 1);
}
} // namespace lift_00532F60
