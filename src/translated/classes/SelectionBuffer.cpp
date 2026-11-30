// Lifted C++ translation unit: lifted/classes/SelectionBuffer.cpp
#include "lift_compat.h"

// [0x004E87F0] SelectionBuffer::vfunc_12 (24 bytes)
namespace lift_004E87F0 {
extern DWORD ext_004E8570(DWORD arg, DWORD result);

// @name SelectionBuffer::vfunc_12
// @class SelectionBuffer
// @summary Calls virtual slot 3 on self to obtain a value, then forwards (arg, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
DWORD __thiscall fn_004E87F0(void* self, DWORD arg) {
    // mov eax,[ecx] ; vtable = self->vtable
    void** vtable = lift_field<void**>(self, 0x00);
    // mov edx,[eax+0xc] ; call edx  (thiscall, ecx == self)
    using VirtFn = DWORD(__thiscall*)(void*);
    DWORD value = reinterpret_cast<VirtFn>(vtable[3])(self);
    // push eax; push [esp+8] (original arg); call sub_004E8570; add esp,8; ret 4
    // eax from the callee is the return value.
    return ext_004E8570(arg, value);
}
} // namespace lift_004E87F0

// [0x004E8810]
namespace lift_004E8810 {
extern int32_t ext_004E8570(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8810(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x14 / sizeof(void*)])(self);
    return ext_004E8570(a1, value);
}
} // namespace lift_004E8810

// [0x004E8830] SelectionBuffer::vfunc_14 (24 bytes)
namespace lift_004E8830 {
// @name SelectionBuffer::vfunc_14
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable
namespace lift_004E8810 {
extern int32_t ext_004E8570(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8830(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x18 / sizeof(void*)])(self);
    return ext_004E8570(a1, value);
}
} // namespace lift_004E8810
} // namespace lift_004E8830

// [0x004E8850] SelectionBuffer::vfunc_15 (24 bytes)
namespace lift_004E8850 {
// @name SelectionBuffer::vfunc_15
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable
namespace lift_004E8810 {
extern int32_t ext_004E84A0(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8850(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x1C / sizeof(void*)])(self);
    return ext_004E84A0(a1, value);
}
} // namespace lift_004E8810
} // namespace lift_004E8850

// [0x004E8870] SelectionBuffer::vfunc_16 (24 bytes)
namespace lift_004E8870 {
// @name SelectionBuffer::vfunc_16
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable
namespace lift_004E8810 {
extern int32_t ext_004E8570(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8870(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x20 / sizeof(void*)])(self);
    return ext_004E8570(a1, value);
}
} // namespace lift_004E8810
} // namespace lift_004E8870

// [0x004E8890] SelectionBuffer::vfunc_17 (24 bytes)
namespace lift_004E8890 {
// @name SelectionBuffer::vfunc_17
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable
namespace lift_004E8810 {
extern int32_t ext_004E8570(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8890(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x24 / sizeof(void*)])(self);
    return ext_004E8570(a1, value);
}
} // namespace lift_004E8810
} // namespace lift_004E8890

// [0x004E88B0] SelectionBuffer::vfunc_18 (24 bytes)
namespace lift_004E88B0 {
// @name SelectionBuffer::vfunc_18
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable
namespace lift_004E8810 {
extern int32_t ext_004E8570(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E88B0(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x28 / sizeof(void*)])(self);
    return ext_004E8570(a1, value);
}
} // namespace lift_004E8810
} // namespace lift_004E88B0

// [0x004E88D0] SelectionBuffer::vfunc_19 (24 bytes)
namespace lift_004E88D0 {
// @name SelectionBuffer::vfunc_19
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable
namespace lift_004E8810 {
extern int32_t ext_004E8570(void* a1, int32_t value);

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E88D0(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x2C / sizeof(void*)])(self);
    return ext_004E8570(a1, value);
}
} // namespace lift_004E8810
} // namespace lift_004E88D0

// [0x004E8710] SelectionBuffer::vfunc_23 (127 bytes)
namespace lift_004E8710 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
void __thiscall ext_0041A920(void* self, void* item);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
void ext_006A5C5C(void* ptr);

// @name SelectionBuffer::vfunc_23
// @class SelectionBuffer
// @summary Pushes a non-null item into a temporary vector, calls vtable slot 24 to fill the vector's first slot, then releases that pointer if non-null.
// @field SelectionBuffer +0x00 void* vtable
void fn_004E8710(void* self, uint32_t item, uint32_t a2, uint32_t a3) {
    if (item == 0) {
        return;
    }

    // Local vector { begin, end, cap }, zero-initialised.
    void* vec[3] = {nullptr, nullptr, nullptr};

    ext_0041A920(vec, &item);

    void** vtbl = *static_cast<void***>(self);
    using vfunc24_fn = void(__thiscall*)(void*, void**, uint32_t, uint32_t, int32_t);
    reinterpret_cast<vfunc24_fn>(vtbl[24])(self, &vec[0], a2, a3, 0);

    void* released = vec[0];
    if (released != nullptr) {
        ext_006A5C5C(released);
    }
}
} // namespace lift_004E8710

// [0x004E8790] SelectionBuffer::vfunc_4 (50 bytes)
namespace lift_004E8790 {
// Known callee 0x004E8380: Unknown::eraseAndRequeueOrphans (Erases [begin,end) from vec, then re-appends to vec every element of the returned range whose +0x94 parent chain has no member in that range.)
extern void ext_004E8380(void* vec, uint32_t value);

// @name SelectionBuffer::vfunc_4
// @class SelectionBuffer
// @summary If the dirty flag at +0xe8 is set, calls vtable slot 3 on self, passes the result and the +0xd8 object to ext_004E8380, clears the flag, and returns &self->field_0xd8.
// @field SelectionBuffer +0x00 void* vtable
// @field SelectionBuffer +0xd8 uint8_t field_0xd8
// @field SelectionBuffer +0xe8 uint8_t dirtyFlag
void* __thiscall fn_004E8790(void* self) {
    // cmp byte ptr [esi+0xe8], 0 ; je skip
    if (lift_field<uint8_t>(self, 0xe8) != 0) {
        // mov eax,[esi]; mov edx,[eax+0xc]; call edx  (thiscall, ecx == self) -> vtable slot 3
        using VirtFn = uint32_t(__thiscall*)(void*);
        void** vtable = lift_field<void**>(self, 0x00);
        uint32_t value = reinterpret_cast<VirtFn>(vtable[3])(self);
        // push eax; lea eax,[esi+0xd8]; push eax; call sub_004E8380; add esp,8
        ext_004E8380(static_cast<char*>(self) + 0xd8, value);
        // mov byte ptr [esi+0xe8], 0
        *reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0xe8) = 0;
    }
    // lea eax,[esi+0xd8]
    return static_cast<char*>(self) + 0xd8;
}
} // namespace lift_004E8790

// [0x004E9910] SelectionBuffer::vfunc_28 (135 bytes)
namespace lift_004E9910 {
extern void* ext_00660A50();
extern void __fastcall ext_004E89E0(void* self, int edx_unused, void* arg1, void* arg2, int arg3);
extern void __fastcall ext_004E91E0(void* self, int edx_unused, void* buf, int zero1, int a2, int a3, int a3b, int a4, int zero2);
extern void ext_006A5C5C(void* p);

// @name SelectionBuffer::vfunc_28
// @class SelectionBuffer
// @summary Resolves the active SymbolResolver, inserts arg1 via ext_004E89E0, calls ext_004E91E0 with a zeroed 3-word buffer, and frees buf[0] if non-null.
extern void __fastcall fn_004E9910(void* self, int edx_unused, void* a1, int a2, int a3, int a4) {
    (void)edx_unused;
    void* tmp = nullptr;
    void* buf[3] = {nullptr, nullptr, nullptr};
    void* resolver = ext_00660A50();
    ext_004E89E0(resolver, 0, a1, &tmp, 0);
    ext_004E91E0(self, 0, buf, 0, a2, a3, a3, a4, 0);
    if (buf[0] != nullptr) {
        ext_006A5C5C(buf[0]);
    }
}
} // namespace lift_004E9910
