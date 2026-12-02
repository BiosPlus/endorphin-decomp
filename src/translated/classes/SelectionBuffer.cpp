// Translated C++20 unit: src/translated/classes/SelectionBuffer.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SelectionBuffer.h"

// [0x004E87F0] SelectionBuffer::vfunc_12 (24 bytes)
namespace lift_004E87F0 {

// @name SelectionBuffer::vfunc_12
// @class SelectionBuffer
// @summary Calls virtual slot 3 on self to obtain a value, then forwards (arg, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
DWORD __thiscall fn_004E87F0(void* self, DWORD arg) {
    // mov eax,[ecx] ; vtable = self->vtable
    void** vtable = lift_field<void**>(self, lifted_layout::SelectionBuffer_Fields::kOffset_vtable);
    // mov edx,[eax+0xc] ; call edx  (thiscall, ecx == self)
    using VirtFn = DWORD(__thiscall*)(void*);
    DWORD value = reinterpret_cast<VirtFn>(vtable[3])(self);
    // push eax; push [esp+8] (original arg); call sub_004E8570; add esp,8; ret 4
    // eax from the callee is the return value.
    return (ext_004E8570(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg)), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<DWORD>(0));
}
} // namespace lift_004E87F0

// [0x004E8810]
namespace lift_004E8810 {

// @name SelectionBuffer::vfunc_13
// @class SelectionBuffer
// @summary Calls vtable slot 5 on self to get a value, then forwards (a1, value) to ext_004E8570 and returns its result.
// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8810(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x14 / sizeof(void*)])(self);
    return (ext_004E8570(reinterpret_cast<uint32_t*>(a1), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E8810

// [0x004E8830] SelectionBuffer::vfunc_14 (24 bytes)
namespace lift_004E8830 {
// @name SelectionBuffer::vfunc_14
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable

// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8830(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x18 / sizeof(void*)])(self);
    return (ext_004E8570(reinterpret_cast<uint32_t*>(a1), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E8830

// [0x004E8850] SelectionBuffer::vfunc_15 (24 bytes)
namespace lift_004E8850 {
// @name SelectionBuffer::vfunc_15
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable

// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8850(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x1C / sizeof(void*)])(self);
    return (ext_004E84A0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E8850

// [0x004E8870] SelectionBuffer::vfunc_16 (24 bytes)
namespace lift_004E8870 {
// @name SelectionBuffer::vfunc_16
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable

// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8870(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x20 / sizeof(void*)])(self);
    return (ext_004E8570(reinterpret_cast<uint32_t*>(a1), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E8870

// [0x004E8890] SelectionBuffer::vfunc_17 (24 bytes)
namespace lift_004E8890 {
// @name SelectionBuffer::vfunc_17
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable

// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E8890(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x24 / sizeof(void*)])(self);
    return (ext_004E8570(reinterpret_cast<uint32_t*>(a1), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E8890

// [0x004E88B0] SelectionBuffer::vfunc_18 (24 bytes)
namespace lift_004E88B0 {
// @name SelectionBuffer::vfunc_18
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable

// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E88B0(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x28 / sizeof(void*)])(self);
    return (ext_004E8570(reinterpret_cast<uint32_t*>(a1), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E88B0

// [0x004E88D0] SelectionBuffer::vfunc_19 (24 bytes)
namespace lift_004E88D0 {
// @name SelectionBuffer::vfunc_19
// @class SelectionBuffer
// @summary Auto-lifted identical-shape clone of 0x004E8810 (SelectionBuffer::vfunc_13).
// @field SelectionBuffer +0x0 void* vtable

// @field SelectionBuffer +0x00 void* vtable
int32_t fn_004E88D0(void* self, void* a1) {
    // Original: vtbl = [self]; slot 0x14 -> call with ecx=self; push result; push a1; call ext_004E8570 (cdecl); return eax.
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t value = reinterpret_cast<int32_t (*)(void*)>(vtbl[0x2C / sizeof(void*)])(self);
    return (ext_004E8570(reinterpret_cast<uint32_t*>(a1), reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(value))), static_cast<int32_t>(0));
}
} // namespace lift_004E88D0

// [0x004E8710] SelectionBuffer::vfunc_23 (127 bytes)
namespace lift_004E8710 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)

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

    ext_0041A920(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&item)));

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

// @name SelectionBuffer::vfunc_4
// @class SelectionBuffer
// @summary If the dirty flag at +0xe8 is set, calls vtable slot 3 on self, passes the result and the +0xd8 object to ext_004E8380, clears the flag, and returns &self->field_0xd8.
// @field SelectionBuffer +0x00 void* vtable
// @field SelectionBuffer +0xd8 uint8_t field_0xd8
// @field SelectionBuffer +0xe8 uint8_t dirtyFlag
void* __thiscall fn_004E8790(void* self) {
    // cmp byte ptr [esi+0xe8], 0 ; je skip
    if (lift_field<uint8_t>(self, lifted_layout::SelectionBuffer_Fields::kOffset_dirtyFlag) != 0) {
        // mov eax,[esi]; mov edx,[eax+0xc]; call edx  (thiscall, ecx == self) -> vtable slot 3
        using VirtFn = uint32_t(__thiscall*)(void*);
        void** vtable = lift_field<void**>(self, lifted_layout::SelectionBuffer_Fields::kOffset_vtable);
        uint32_t value = reinterpret_cast<VirtFn>(vtable[3])(self);
        // push eax; lea eax,[esi+0xd8]; push eax; call sub_004E8380; add esp,8
        (static_cast<void>(value), ext_004E8380(static_cast<char*>(self) + 0xd8));
        // mov byte ptr [esi+0xe8], 0
        lift_field<uint8_t>(self, lifted_layout::SelectionBuffer_Fields::kOffset_dirtyFlag) = 0;
    }
    // lea eax,[esi+0xd8]
    return static_cast<char*>(self) + 0xd8;
}
} // namespace lift_004E8790

// [0x004E9910] SelectionBuffer::vfunc_28 (135 bytes)
namespace lift_004E9910 {

// @name SelectionBuffer::vfunc_28
// @class SelectionBuffer
// @summary Resolves the active SymbolResolver, inserts arg1 via ext_004E89E0, calls ext_004E91E0 with a zeroed 3-word buffer, and frees buf[0] if non-null.
extern void __fastcall fn_004E9910(void* self, int edx_unused, void* a1, int a2, int a3, int a4) {
    (void)edx_unused;
    void* tmp = nullptr;
    void* buf[3] = {nullptr, nullptr, nullptr};
    void* resolver = ext_00660A50();
    (static_cast<void>(0), ext_004E89E0(resolver, reinterpret_cast<void*>(static_cast<uintptr_t>(0)), a1, &tmp));
    (static_cast<void>(0), ext_004E91E0(self, reinterpret_cast<const void*>(static_cast<uintptr_t>(0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)), static_cast<uint32_t>(0), reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), reinterpret_cast<void*>(static_cast<uintptr_t>(a3)), static_cast<uint8_t>(a3), static_cast<uint8_t>(a4)));
    if (buf[0] != nullptr) {
        ext_006A5C5C(buf[0]);
    }
}
} // namespace lift_004E9910

// === Linkable C++20 entrypoints (Milestone 2) ===
DWORD ext_004E87F0(void* p0, DWORD p1) { return lift_004E87F0::fn_004E87F0(p0, p1); }
int32_t ext_004E8810(void* p0, void* p1) { return lift_004E8810::fn_004E8810(p0, p1); }
int32_t ext_004E8830(void* p0, void* p1) { return lift_004E8830::fn_004E8830(p0, p1); }
int32_t ext_004E8850(void* p0, void* p1) { return lift_004E8850::fn_004E8850(p0, p1); }
int32_t ext_004E8870(void* p0, void* p1) { return lift_004E8870::fn_004E8870(p0, p1); }
int32_t ext_004E8890(void* p0, void* p1) { return lift_004E8890::fn_004E8890(p0, p1); }
int32_t ext_004E88B0(void* p0, void* p1) { return lift_004E88B0::fn_004E88B0(p0, p1); }
int32_t ext_004E88D0(void* p0, void* p1) { return lift_004E88D0::fn_004E88D0(p0, p1); }
void ext_004E8710(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { lift_004E8710::fn_004E8710(p0, p1, p2, p3); }
void* ext_004E8790(void* p0) { return lift_004E8790::fn_004E8790(p0); }
void ext_004E9910(void* p0, int p1, void* p2, int p3, int p4, int p5) { lift_004E9910::fn_004E9910(p0, p1, p2, p3, p4, p5); }
