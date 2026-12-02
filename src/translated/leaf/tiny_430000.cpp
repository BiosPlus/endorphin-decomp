// Translated C++20 unit: src/translated/leaf/tiny_430000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" const unsigned int mem_0092FF5C;
extern "C" int mem_0093209C; // "`KE"

// @name epiloguePopEsiRet
// @summary Discards the caller's pushed stack slot and clobbers the saved esi register, then returns; a 2-byte "pop esi / ret" tail.
// The machine code is `pop esi; ret`: it reads the top stack word into esi, removes it from the stack, and returns.
// Portable C++ has no equivalent of the esi register or the stack pop, so the observable effect is expressed as a no-op.
void fn_00430F9E() {
}

// [0x0043CB70] sub_0043CB70 (4 bytes)
// @name callVtableSlot0
// @summary Virtual dispatch thunk: reads the object's vtable pointer and calls slot 0 with the same object.
// @field UnknownObject +0x00 void** vtable
void fn_0043CB70(void* self) {
    // Original code is `mov eax, [ecx]; jmp [eax]`: a tail jump through vtable slot 0.
    // Portable C++ cannot tail-jump or forward the caller's stack arguments, so this
    // performs the same dispatch as a call and discards the result.
    void** vtable = *reinterpret_cast<void***>(self);
    typedef void (*Slot0Fn)(void*);
    Slot0Fn slot0 = reinterpret_cast<Slot0Fn>(vtable[0]);
    slot0(self);
}

// [0x0043AAF0] sub_0043AAF0 (6 bytes)
// @name GetConstant_0043AAF0
// @summary Returns the address of the .rdata constant u32 0x006A65E6 stored at mem_0092FF5C.
extern "C" const unsigned int* __cdecl fn_0043AAF0() {
    return &mem_0092FF5C;
}

// [0x0043D360] sub_0043D360 (6 bytes)
// @name GetConstantString_0043D360
// @summary Returns the address of the read-only string constant at 0x0093209C (.rdata "`KE").
extern "C" const char* fn_0043D360() {
    return reinterpret_cast<const char*>(&mem_0093209C);
}

// [0x00434FD0] sub_00434FD0 (11 bytes)
// @name forwardMember_0x14C
// @summary Member forwarding thunk: loads subobject pointer at +0x14C and tail-calls sub_00426130.
extern "C" void __fastcall fn_00434FD0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x14C);
    (static_cast<void>(delegate_obj), ext_00426130());
}

// [0x00434FE0] sub_00434FE0 (11 bytes)
// @name forwardMember_0x14C
// @summary Member forwarding thunk: loads subobject pointer at +0x14C and tail-calls sub_00425DC0.
extern "C" void __fastcall fn_00434FE0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x14C);
    (static_cast<void>(delegate_obj), ext_00425DC0());
}

// [0x00435360] sub_00435360 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00433320 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00435360(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00433320(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0043CAA0] sub_0043CAA0 (8 bytes)
// @name thisAdjustor_0x64_ForwardVirtual44descriptiveownerclassnotyetidentified
// @summary This-adjustor thunk: adjusts `this` by +0x64 and tail-calls sub_0041C730.
extern "C" uint32_t __fastcall fn_0043CAA0(void* self) {
    return ext_0041C730(static_cast<char*>(self) + 0x64);
}

// [0x00430EE0] sub_00430EE0 (16 bytes)
namespace lift_00430EE0 {
// @name SubobjectReleaseSlot1
// @summary If the object pointed to by the slot at *self is non-null, invoke its virtual slot 1 with argument 1.
// @field Unknown +0x00 void* field_0x00
void fn_00430EE0(void* self) {
    // mov ecx, [ecx]: load object pointer from the slot.
    void* obj = lift_field<void*>(self, 0);
    // test ecx, ecx / je: nothing to do for a null object.
    if (obj == nullptr) {
        return;
    }
    // mov eax, [ecx]; mov edx, [eax+4]: fetch vtable slot 1.
    void** vtable = lift_field<void**>(obj, 0);
    using SlotFn = void (*)(void* self_, int arg);
    SlotFn fn = reinterpret_cast<SlotFn>(vtable[1]);
    // push 1; call edx: invoke with ecx = obj and one argument.
    fn(obj, 1);
}
} // namespace lift_00430EE0

// [0x0043CD80] sub_0043CD80 (18 bytes)
namespace lift_0043CD80 {
// IAT slot holding the address of USER32!KillTimer (.rdata 0x00925660).
extern uint32_t mem_00925660;

// @name KillOwnerTimer
// @summary Kills the timer whose ID is stored at self+0x138, owned by the window handle at self+0x20.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0x138 UINT field_0x138
void fn_0043CD80(void* self) {
    HWND hwnd = lift_field<HWND>(self, 0x20);
    UINT timerId = lift_field<UINT>(self, 0x138);

    using KillTimerFn = BOOL(__stdcall*)(HWND, UINT_PTR);
    auto killTimer = reinterpret_cast<KillTimerFn>(static_cast<uintptr_t>(mem_00925660));
    killTimer(hwnd, static_cast<UINT_PTR>(timerId));
}
} // namespace lift_0043CD80

// [0x00433290] sub_00433290 (18 bytes)
namespace lift_00433290 {
// Known callee 0x0044E160: sub_0044E160 (36 bytes). Receives the child object as `this`
// and the caller's stack argument unchanged (the original code tail-jumps into it).

// @name forwardToChildAt154
// @summary Forwards the call to the child object at +0x154 via sub_0044E160; does nothing when the child is null.
// @field Unknown +0x154 DWORD child
void fn_00433290(void* self, DWORD stackArg) {
    const DWORD child =
        *reinterpret_cast<const DWORD*>(static_cast<const uint8_t*>(self) + 0x154);
    if (child != 0) {
        ext_0044E160(reinterpret_cast<void*>(static_cast<uintptr_t>(child)), stackArg);
    }
}
} // namespace lift_00433290

// [0x0043C9B0] sub_0043C9B0 (25 bytes)
namespace lift_0043C9B0 {
// @name forwardVirtual150WithSubobject80
// @summary Forwards its argument to virtual slot 0x150 on self, passing self+0x80 as the second argument, and returns the result.
// @field Unknown +0x00 void* vptr

// Virtual-call slot at vtable+0x150 (index 0x54). Thiscall is modelled as a
// leading `self` parameter, which is portable across compilers.
typedef uintptr_t (*VirtualSlot150Fn)(void* self, void* arg, void* subobject80);

uintptr_t fn_0043C9B0(void* self, void* arg) {
    uint8_t* vptr = lift_field<uint8_t*>(self, 0x00);
    VirtualSlot150Fn fn = reinterpret_cast<VirtualSlot150Fn>(
        lift_field<void*>(vptr, 0x150));
    return fn(self, arg, static_cast<uint8_t*>(self) + 0x80);
}
} // namespace lift_0043C9B0

// [0x00433990] sub_00433990 (27 bytes)
namespace lift_00433990 {
// @name CallbackAtField168IfNot2
// @summary If mode != 2, calls the function pointer stored at offset 8 of the pointer held in this+0x168, with this = self+0x168.
// @field Unknown +0x168 void* field_0x168
void fn_00433990(void* self, int mode) {
    if (mode == 2) {
        return;
    }
    void* p = lift_field<void*>(self, 0x168);
    void* target = lift_field<void*>(p, 0x8);
    using ThisFn = void (*)(void*);
    reinterpret_cast<ThisFn>(target)(static_cast<uint8_t*>(self) + 0x168);
}
} // namespace lift_00433990

// [0x0043B3E0]
namespace lift_0043B3E0 {
// @name CopyFloat4Assign
// @class Unknown (class not yet identified; ecx = this, arg = const source ref)
// @summary Copies four 32-bit floats (16 bytes) from the source block into self and returns self.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void* fn_0043B3E0(void* self, const void* src) {
    // Copy four floats in order; memcpy preserves bit patterns exactly.
    std::memcpy(self, src, 4 * sizeof(float));
    return self;
}
} // namespace lift_0043B3E0

// [0x0043CB50] sub_0043CB50 (28 bytes)
namespace lift_0043CB50 {
// @name walkLinkUntilFlagSet
// @summary Auto-lifted identical-shape clone of 0x00476B80 (sub_00476B80).
// @field Unknown +0x08 void* field_0x08 (next link pointer)
// @field Unknown +0x29 uint8_t field_0x29 (flag byte)

void* fn_0043CB50(void* a) {
    void* eax = a;
    void* ecx = lift_field<void*>(eax, 0x08);
    if (lift_field<uint8_t>(ecx, 0x15) != 0) {
        return eax;
    }
    do {
        eax = ecx;
        ecx = lift_field<void*>(eax, 0x08);
    } while (lift_field<uint8_t>(ecx, 0x15) == 0);
    return eax;
}
} // namespace lift_0043CB50

// [0x0043C900] sub_0043C900 (21 bytes)
namespace lift_0043C900 {
extern int mem_00925704;

// @name SetCursorFromTable
// @summary Loads a cursor handle from the object's table at +0x128 (indexed by arg) and tail-calls SetCursor through the IAT slot at 0x925704.
// @field Unknown +0x128 DWORD field_0x128
HCURSOR __thiscall fn_0043C900(void* self, uint32_t index) {
    // Effective address is computed in 32 bits, matching the original lea-free indexing.
    const uint32_t offset = 0x128u + index * 4u;
    const HCURSOR cursor = lift_field<HCURSOR>(self, static_cast<ptrdiff_t>(offset));

    // Indirect call through the SetCursor pointer stored at mem_00925704.
    using SetCursorFn = HCURSOR(__stdcall*)(HCURSOR);
    auto setCursor = reinterpret_cast<SetCursorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925704)));
    return setCursor(cursor);
}
} // namespace lift_0043C900

// [0x00431320]
namespace lift_00431320 {
// @name CMainFrame::fullscreenIfFlagSet
// @class CMainFrame
// @summary If the byte at +0xF6 is nonzero, toggles fullscreen mode; otherwise returns.
// @field CMainFrame +0xF6 uint8_t field_0xF6


extern void __fastcall fn_00431320(void* self) {
    uint8_t* p = reinterpret_cast<uint8_t*>(self);
    if (p[0xF6] != 0) {
        ext_00431200(self);
    }
}
} // namespace lift_00431320

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00430F9E() { ::fn_00430F9E(); }
void ext_0043CB70(void* p0) { ::fn_0043CB70(p0); }
const unsigned int* ext_0043AAF0() { return ::fn_0043AAF0(); }
const char* ext_0043D360() { return ::fn_0043D360(); }
void ext_00434FD0(void* p0) { ::fn_00434FD0(p0); }
void ext_00434FE0(void* p0) { ::fn_00434FE0(p0); }
void* ext_00435360(void* p0, int p1, unsigned int p2) { return ::fn_00435360(p0, p1, p2); }
uint32_t ext_0043CAA0(void* p0) { return ::fn_0043CAA0(p0); }
void ext_00430EE0(void* p0) { lift_00430EE0::fn_00430EE0(p0); }
void ext_0043CD80(void* p0) { lift_0043CD80::fn_0043CD80(p0); }
void ext_00433290(void* p0, DWORD p1) { lift_00433290::fn_00433290(p0, p1); }
uintptr_t ext_0043C9B0(void* p0, void* p1) { return lift_0043C9B0::fn_0043C9B0(p0, p1); }
void ext_00433990(void* p0, int p1) { lift_00433990::fn_00433990(p0, p1); }
void* ext_0043B3E0(void* p0, const void* p1) { return lift_0043B3E0::fn_0043B3E0(p0, p1); }
void* ext_0043CB50(void* p0) { return lift_0043CB50::fn_0043CB50(p0); }
HCURSOR ext_0043C900(void* p0, uint32_t p1) { return lift_0043C900::fn_0043C900(p0, p1); }
void ext_00431320(void* p0) { lift_00431320::fn_00431320(p0); }
