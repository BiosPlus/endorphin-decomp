// Lifted C++ translation unit: lifted/leaf/decompiled_600000.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_00609730 {
// @name sub_00609730
// @summary Auto-lifted identical-shape clone of 0x004AEC60 (thunk_004AEC60).
namespace lift_004AEC60 {
// @name thunk_004AEC60
// @class Unknown
// @summary Adjustor thunk: follows this->+0x04 to an embedded subobject, loads a vtable-like pointer from its +0x08, and forwards the call to slot +0x50 with this adjusted by +8.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x50 void* field_0x50
void fn_00609730(void* self) {
    // ecx = [self+0x4]; eax = [ecx+0x8]; edx = [eax+0x50]; ecx += 8; jmp edx
    // The jmp is expressed as a plain call; the callee's return value (none) is passed back via return.
    using ThisFn = void (*)(void*);

    void* sub = lift_field<void*>(self, 0xC);
    void* vt = lift_field<void*>(sub, 0x4);
    ThisFn target = lift_field<ThisFn>(vt, 0x24);

    target(static_cast<uint8_t*>(sub) + 0x4);
}
} // namespace lift_004AEC60
} // namespace lift_00609730
#include <cstdint>
#include <cstddef>

#include <cstddef>
namespace lift_00602EC0 {
void mem_write32(uint32_t addr, uint32_t val);
void mem_write_f32(uint32_t addr, float val);

// @name sub_00602EC0_ctor
// @summary Initializes vtable and zeroes integer and float fields of an object
// @field Object +0x00 uint32_t vtable
// @field Object +0x04 uint32_t field_0x04
// @field Object +0x08 uint32_t field_0x08
// @field Object +0x0c uint32_t field_0x0c
// @field Object +0x10 uint32_t field_0x10
// @field Object +0x14 float field_0x14
// @field Object +0x18 float field_0x18
// @field Object +0x1c float field_0x1c
// @field Object +0x20 float field_0x20
// @field Object +0x24 float field_0x24
// @field Object +0x28 float field_0x28
uint32_t __thiscall sub_00602EC0(uint32_t this_ptr) {
    mem_write32(this_ptr + 0x00, 0x0096f81cu);
    mem_write32(this_ptr + 0x04, 0u);
    mem_write32(this_ptr + 0x08, 0u);
    mem_write32(this_ptr + 0x0c, 0u);
    mem_write32(this_ptr + 0x10, 0u);
    mem_write_f32(this_ptr + 0x1c, 0.0f);
    mem_write_f32(this_ptr + 0x18, 0.0f);
    mem_write_f32(this_ptr + 0x14, 0.0f);
    mem_write_f32(this_ptr + 0x28, 0.0f);
    mem_write_f32(this_ptr + 0x24, 0.0f);
    mem_write_f32(this_ptr + 0x20, 0.0f);
    return this_ptr;
}
} // namespace lift_00602EC0
#include <cstring>
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_0060FA40 {
// @name Unknown::ReleaseHandleAndThrowNull
// @summary Passes a stack-slot value (ebp-0x18) to a release helper, then throws with two null arguments.

extern void ext_005577A0(void* self);
extern void ext_006A6DD2(void);

void fn_0060FA40(void* local_18) {
    ext_005577A0(local_18);
    // push 0; push 0; call _CxxThrowException
    ext_006A6DD2();
}
} // namespace lift_0060FA40
#include <stdexcept>
#include <bit>

#include <bit>
namespace lift_006098F0 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);
extern int mem_00924FE8;

// Imported std::string default constructor (MSVCP80), resolved through the IAT slot at 0x00924FE8.
using StringDefaultCtorFn = void (*)(void* thisPtr);

static inline void construct_default_string(void* addr) {
    reinterpret_cast<StringDefaultCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(addr);
}

// @name Unknown::ctor_006098F0
// @class Unknown
// @summary Runs ext_00661980 on this, stores vtable 0x00971AF4, then default-constructs two std::string members at +0x04 and +0x20.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 std::string str0
// @field Unknown +0x20 std::string str1
void fn_006098F0(void* self) {
    // Base-stage initialisation (overwritten below by this class's vtable).
    ext_00661980(self);

    // Install this class's vtable.
    lift_field<DWORD>(self, 0x00) = 0x00971AF4u;

    // Default-construct the two string members (MSVC std::string is 0x1C bytes: +0x04..+0x20, +0x20..+0x3C).
    construct_default_string(static_cast<uint8_t*>(self) + 0x04);
    construct_default_string(static_cast<uint8_t*>(self) + 0x20);
}
} // namespace lift_006098F0
#include <istream>
#include <memory>

#include <memory>
namespace lift_00609670 {
// @name StringPairKey::operator<
// @class StringPairKey
// @summary Lexicographically compares two std::string fields at +0x04 and +0x20.
// @field StringPairKey +0x04 std::string field_0x04
// @field StringPairKey +0x20 std::string field_0x20


extern uint32_t mem_00924EF4;
extern uint32_t mem_00924FC4;

using str_cmp_fn = uint8_t(__cdecl*)(const void*, const void*);

uint32_t __fastcall sub_00609670(uint32_t this_ptr, uint32_t /*edx*/, uint32_t other_ptr) {
    const auto str_lt = reinterpret_cast<str_cmp_fn>(static_cast<uintptr_t>(mem_00924EF4));
    const auto str_eq = reinterpret_cast<str_cmp_fn>(static_cast<uintptr_t>(mem_00924FC4));

    const void* lhs_first = reinterpret_cast<const void*>(static_cast<uintptr_t>(this_ptr + 0x4));
    const void* rhs_first = reinterpret_cast<const void*>(static_cast<uintptr_t>(other_ptr + 0x4));

    if (str_lt(lhs_first, rhs_first) != 0) {
        return 1;
    }

    if (str_eq(lhs_first, rhs_first) != 0) {
        const void* lhs_second = reinterpret_cast<const void*>(static_cast<uintptr_t>(this_ptr + 0x20));
        const void* rhs_second = reinterpret_cast<const void*>(static_cast<uintptr_t>(other_ptr + 0x20));
        if (str_lt(lhs_second, rhs_second) != 0) {
            return 1;
        }
    }

    return 0;
}
} // namespace lift_00609670
#include <iostream>
#include <streambuf>

#include <streambuf>
namespace lift_00602F70 {
// Known callee 0x00602EC0: sub_00602EC0_ctor (Initializes vtable and zeroes integer and float fields of an object)
extern void ext_00602EC0(void* self);
// Known callee 0x0060BCD0: descriptiveName (unknown class; initializes a 0x11-byte record) (thiscall, this in ecx)
extern void ext_0060BCD0(void* self);

// @name Unknown::ctor_00602F70
// @class Unknown
// @summary Runs the base ctor (sub_00602EC0), sets vtable to 0x0096F8A4, zeroes floats at +0x2c/+0x30 and int at +0x34, initializes sub-records at +0x38 and +0x4c via sub_0060BCD0; returns this.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint8_t field_0x38[0x11]
// @field Unknown +0x4c uint8_t field_0x4c[0x11]
void* fn_00602F70(void* self) {
    ext_00602EC0(self);
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<uint32_t>(self, 0x34) = 0u;
    lift_field<uint32_t>(self, 0x00) = 0x0096F8A4u;
    ext_0060BCD0(static_cast<uint8_t*>(self) + 0x38);
    ext_0060BCD0(static_cast<uint8_t*>(self) + 0x4C);
    return self;
}
} // namespace lift_00602F70
#include <utility>
#include <exception>

#include <exception>
namespace lift_006053C0 {
// @name sub_006053C0
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B476E0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B476DC;

// @name initStaticObjectOnce_004CAE30
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006053C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7D6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B476E0 & 1u) == 0) {
        mem_00B476E0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B476DC, frame[0]);
        mem_00B476DC = 0x96F934u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B476DC;
}
} // namespace lift_004CAE30
} // namespace lift_006053C0
#include <cstdarg>
#include <cstdio>
#include <algorithm>

#include <algorithm>
namespace lift_00605420 {
// @name sub_00605420
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B476E8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B476E4;

// @name initStaticObjectOnce_004CAE30
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605420() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7D8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B476E8 & 1u) == 0) {
        mem_00B476E8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B476E4, frame[0]);
        mem_00B476E4 = 0x96FA0Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B476E4;
}
} // namespace lift_004CAE30
} // namespace lift_00605420

// [0x00605480] sub_00605480 (87 bytes)
namespace lift_00605480 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B476F0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B476EC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605480() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7DAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B476F0 & 1u) == 0) {
        mem_00B476F0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B476EC, frame[0]);
        mem_00B476EC = 0x96FAE4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B476EC;
}
} // namespace lift_004CAE30
} // namespace lift_00605480

// [0x006054E0] sub_006054E0 (87 bytes)
namespace lift_006054E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B476F8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B476F4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006054E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7DCEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B476F8 & 1u) == 0) {
        mem_00B476F8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B476F4, frame[0]);
        mem_00B476F4 = 0x96FBBCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B476F4;
}
} // namespace lift_004CAE30
} // namespace lift_006054E0

// [0x00605540] sub_00605540 (87 bytes)
namespace lift_00605540 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47700;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B476FC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605540() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7DEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47700 & 1u) == 0) {
        mem_00B47700 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B476FC, frame[0]);
        mem_00B476FC = 0x96FC94u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B476FC;
}
} // namespace lift_004CAE30
} // namespace lift_00605540

// [0x006055A0] sub_006055A0 (87 bytes)
namespace lift_006055A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47708;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47704;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006055A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7E0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47708 & 1u) == 0) {
        mem_00B47708 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47704, frame[0]);
        mem_00B47704 = 0x96FD6Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47704;
}
} // namespace lift_004CAE30
} // namespace lift_006055A0

// [0x00605600] sub_00605600 (87 bytes)
namespace lift_00605600 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47710;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4770C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605600() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7E2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47710 & 1u) == 0) {
        mem_00B47710 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4770C, frame[0]);
        mem_00B4770C = 0x96FE44u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4770C;
}
} // namespace lift_004CAE30
} // namespace lift_00605600

// [0x00605660] sub_00605660 (87 bytes)
namespace lift_00605660 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47718;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47714;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605660() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7E4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47718 & 1u) == 0) {
        mem_00B47718 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47714, frame[0]);
        mem_00B47714 = 0x96FF1Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47714;
}
} // namespace lift_004CAE30
} // namespace lift_00605660

// [0x006056C0] sub_006056C0 (87 bytes)
namespace lift_006056C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47720;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4771C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006056C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7E6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47720 & 1u) == 0) {
        mem_00B47720 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4771C, frame[0]);
        mem_00B4771C = 0x96FFF4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4771C;
}
} // namespace lift_004CAE30
} // namespace lift_006056C0

// [0x00605720] sub_00605720 (87 bytes)
namespace lift_00605720 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47728;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47724;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605720() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7E8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47728 & 1u) == 0) {
        mem_00B47728 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47724, frame[0]);
        mem_00B47724 = 0x9700CCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47724;
}
} // namespace lift_004CAE30
} // namespace lift_00605720

// [0x00605780] sub_00605780 (87 bytes)
namespace lift_00605780 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47730;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4772C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605780() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7EAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47730 & 1u) == 0) {
        mem_00B47730 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4772C, frame[0]);
        mem_00B4772C = 0x9701A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4772C;
}
} // namespace lift_004CAE30
} // namespace lift_00605780

// [0x006057E0] sub_006057E0 (87 bytes)
namespace lift_006057E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47738;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47734;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006057E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7ECEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47738 & 1u) == 0) {
        mem_00B47738 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47734, frame[0]);
        mem_00B47734 = 0x97027Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47734;
}
} // namespace lift_004CAE30
} // namespace lift_006057E0

// [0x00605840] sub_00605840 (87 bytes)
namespace lift_00605840 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47740;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4773C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605840() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7EEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47740 & 1u) == 0) {
        mem_00B47740 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4773C, frame[0]);
        mem_00B4773C = 0x970354u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4773C;
}
} // namespace lift_004CAE30
} // namespace lift_00605840

// [0x006058A0] sub_006058A0 (87 bytes)
namespace lift_006058A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47748;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47744;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_006058A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7F0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47748 & 1u) == 0) {
        mem_00B47748 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47744, frame[0]);
        mem_00B47744 = 0x97042Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47744;
}
} // namespace lift_004CAE30
} // namespace lift_006058A0

// [0x0060A1E0] sub_0060A1E0 (87 bytes)
namespace lift_0060A1E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B478D0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B478CC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0060A1E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A834Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B478D0 & 1u) == 0) {
        mem_00B478D0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B478CC, frame[0]);
        mem_00B478CC = 0x971EBCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B478CC;
}
} // namespace lift_004CAE30
} // namespace lift_0060A1E0

// [0x00609A10] sub_00609A10 (95 bytes)
namespace lift_00609A10 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const char* str);
// Known callee 0x006A6C87: sub_006A6C87 (18B), takes one function-pointer argument.
extern void ext_006A6C87(void (*teardown)(void));
extern uint32_t mem_00B478B8;   // once-init guard flag (bit 0)
extern uint8_t mem_00B4789C[];  // static object storage (size not recovered)

// @name GetOnceInitString_00609A10
// @summary One-time guarded initializer for the global at 0x00B4789C; on first call builds it via ext_0066AD10 from the string at 0x00A948B0 and registers its teardown at 0x0091E800 via ext_006A6C87; later calls only return its address.
void* fn_00609A10() {
    // Guard bit 0 of mem_00B478B8: run the initializer only once.
    if ((mem_00B478B8 & 1u) == 0u) {
        mem_00B478B8 |= 1u;
        ext_0066AD10(mem_00B4789C, reinterpret_cast<const char*>(uintptr_t{0xA948B0}));
        ext_006A6C87(reinterpret_cast<void (*)(void)>(uintptr_t{0x91E800}));
    }
    return mem_00B4789C;
}
} // namespace lift_00609A10

// [0x0060CC60]
namespace lift_0060CC60 {
// @name GetOnceInitString_0060CC60
// @class Map
// @summary One-time initializer for global string mem_00B47F1C; returns its address.

extern uint32_t mem_00B47F38;
extern char mem_00B47F1C[];
extern void* ext_0066AD10(void* out_str, uint32_t arg);
extern void ext_006A6C87(void* arg);

void* GetOnceInitString_0060CC60() {
    // Guard bit 0 of mem_00B47F38: already initialized -> skip to return.
    if ((mem_00B47F38 & 1u) == 0u) {
        mem_00B47F38 |= 1u;
        // Original pushes 0xA94F1C as the second argument; the callee's
        // declared parameter is uint8_t, so the value is truncated to match.
        ext_0066AD10(mem_00B47F1C, static_cast<uint8_t>(0x00A94F1Cu));
        // Registers a cleanup/teardown callback for the static.
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0091E900u)));
    }
    return mem_00B47F1C;
}
} // namespace lift_0060CC60

// [0x00605AC0] sub_00605AC0 (95 bytes)
namespace lift_00605AC0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Called as (void* out, <const char* literal>) to construct the global object at mem_00B47754.
extern void* ext_0066AD10(void* out, const char* init);
// Known callee 0x006A6C87: sub_006A6C87 (18B). Called with one argument (destructor address 0x91E6F0).
extern void ext_006A6C87(const void* dtor);
extern uint32_t mem_00B47770; // one-time-init guard flag (bit 0)
extern uint32_t mem_00B47754; // global object storage

// @name GetOnceInitString_00605AC0
// @class Map
// @summary Lazily constructs the global string object at mem_00B47754 from literal 0x00A947AC on first call, registers its destructor (0x0091E6F0), and returns its address.
void* fn_00605AC0() {
    if ((mem_00B47770 & 1u) == 0) {
        mem_00B47770 |= 1u;
        ext_0066AD10(reinterpret_cast<void*>(&mem_00B47754),
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00A947ACu)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0091E6F0u)));
    }
    return reinterpret_cast<void*>(&mem_00B47754);
}
} // namespace lift_00605AC0

// [0x0060B910] sub_0060B910 (98 bytes)
namespace lift_0060B910 {
// IAT slot for MSVCP80 std::basic_string<char>::basic_string() (default ctor, thiscall).
extern void(__thiscall* mem_00924FE8)(void* self);

// @name NMData::EffectorGroupData::ctorWithTwoStrings
// @class NMData::EffectorGroupData
// @summary Constructor: stamps vtable 0x009720F4 at this+0, default-constructs the std::string members at this+0x04 and this+0x20 via MSVCP80, zeroes the dwords at this+0x3C and this+0x40, and returns this. Exception-frame setup from the original is omitted.
// @field unknown +0x00 void* vptr
// @field unknown +0x04 std::string field_0x04
// @field unknown +0x20 std::string field_0x20
// @field unknown +0x3C DWORD field_0x3c
// @field unknown +0x40 DWORD field_0x40
void* fn_0060B910(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x9720F4u;              // mov dword ptr [esi], 0x9720f4
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x04);          // lea ecx,[esi+4]; call [0x924fe8]
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x20);          // lea ecx,[esi+0x20]; call [0x924fe8]
    lift_field<uint32_t>(self, 0x40) = 0;                      // mov dword ptr [esi+0x40], 0
    lift_field<uint32_t>(self, 0x3C) = 0;                      // mov dword ptr [esi+0x3c], 0
    return self;                                               // mov eax, esi
}
} // namespace lift_0060B910

// [0x0060D730] sub_0060D730 (65 bytes)
namespace lift_0060D730 {
// Known callee 0x0060B910: unknown::ctorWithTwoStrings (Constructor: stamps vtable 0x009720F4 at this+0, default-constructs the std::string members at this+0x04 and this+0x20 via MSVCP80, zeroes the dwords at this+0x3C and this+0x40, and returns this. Exception-frame setup from the original is omitted.)
extern void* ext_0060B910(void* self);

// @name ctorWithTailFields
// @summary Constructor: runs the base ctor ext_0060B910 on this, stamps vtable 0x009723F4 at this+0, and zeroes the dwords at this+0x48, +0x4C and +0x50; returns this. The original SEH frame setup/teardown is omitted.
// @field unknown +0x00 uint32_t vptr
// @field unknown +0x48 uint32_t field_0x48
// @field unknown +0x4C uint32_t field_0x4c
// @field unknown +0x50 uint32_t field_0x50
void* fn_0060D730(void* self) {
    ext_0060B910(self);

    lift_field<uint32_t>(self, 0x00) = 0x009723F4u;   // mov dword ptr [esi], 0x9723f4
    lift_field<uint32_t>(self, 0x48) = 0u;            // mov dword ptr [esi+0x48], eax (eax = 0)
    lift_field<uint32_t>(self, 0x4C) = 0u;            // mov dword ptr [esi+0x4c], eax
    lift_field<uint32_t>(self, 0x50) = 0u;            // mov dword ptr [esi+0x50], eax
    return self;                                      // mov eax, esi
}
} // namespace lift_0060D730

// [0x0060C570] sub_0060C570 (33 bytes)
namespace lift_0060C570 {
// Known callee 0x0060B910: unknown::ctorWithTwoStrings (constructor; stamps its own vtable, default-constructs two std::string members, returns this).
extern void* ext_0060B910(void* self);
// Known callee 0x0060BCD0: descriptiveName (initializes a 0x11-byte record; thiscall, this in ecx).
extern void ext_0060BCD0(void* ecx);

// @name constructWithRecord
// @summary Runs the base constructor ext_0060B910 on self, stamps vtable 0x0097215C, clears the dword at +0x44, initializes the embedded record at +0x48 via ext_0060BCD0, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint8_t record
__thiscall void* fn_0060C570(void* self) {
    ext_0060B910(self);
    lift_field<uint32_t>(self, 0x00) = 0x0097215Cu;
    lift_field<uint32_t>(self, 0x44) = 0u;
    ext_0060BCD0(static_cast<uint8_t*>(self) + 0x48);
    return self;
}
} // namespace lift_0060C570

// [0x0060B240] sub_0060B240 (102 bytes)
namespace lift_0060B240 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);

// @name NMData::CharacterData::initVtablesAndClearFields
// @class NMData::CharacterData
// @summary Thiscall initializer: runs the base-setup callee on this, overwrites the vtable slots and several dwords with constants, zeroes six dword fields, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2c
void* fn_0060B240(void* self) {
    ext_00661980(self);

    auto store32 = [](void* base, std::size_t off, uint32_t value) {
        std::memcpy(static_cast<uint8_t*>(base) + off, &value, sizeof(value));
    };

    store32(self, 0x04, 0x971B4Cu);
    store32(self, 0x08, 0x9443BCu);
    store32(self, 0x00, 0x97202Cu);
    store32(self, 0x04, 0x972020u);
    store32(self, 0x08, 0x972010u);

    store32(self, 0x14, 0u);
    store32(self, 0x18, 0u);
    store32(self, 0x1C, 0u);
    store32(self, 0x24, 0u);
    store32(self, 0x28, 0u);
    store32(self, 0x2C, 0u);

    return self;
}
} // namespace lift_0060B240

// [0x00607F20]
namespace lift_00607F20 {
extern void ext_00405FB0(void);
extern uint32_t ext_004A59A0(uint32_t count, uint32_t zero);

// @name FloatArray::assignFilled (allocate count floats and fill with value)
// @class FloatArray
// @summary Resets the three array pointers, then for count > 0 allocates count float slots (throws if count > 0x3FFFFFFF) and fills them with *value_ptr.
// @field Unknown +0x04 float* field_0x04 (begin pointer)
// @field Unknown +0x08 float* field_0x08 (end-of-data pointer)
// @field Unknown +0x0C float* field_0x0C (end-of-capacity pointer)
void __thiscall fn_00607F20(void* self, uint32_t count, uint32_t value_ptr) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    if (count == 0) {
        return;
    }

    if (count > 0x3FFFFFFFu) {
        ext_00405FB0();
    }

    uint32_t data = ext_004A59A0(count, 0);
    uint32_t end = data + 4u * count;

    lift_field<uint32_t>(self, 0x0C) = end;
    lift_field<uint32_t>(self, 0x04) = data;
    lift_field<uint32_t>(self, 0x08) = data;

    float* dst = reinterpret_cast<float*>(static_cast<uintptr_t>(data));
    for (uint32_t i = 0; i < count; ++i) {
        const float* src = reinterpret_cast<const float*>(static_cast<uintptr_t>(value_ptr));
        dst[i] = *src;
    }

    lift_field<uint32_t>(self, 0x08) = end;
}
} // namespace lift_00607F20

// [0x0060B990]
namespace lift_0060B990 {
// @name CopyCtor_0060B990
// @class NMData::EffectorGroupData
// @summary Copy constructor setting vtable 0x009720F4, copying two std::string fields, and zeroing fields at +0x3c and +0x40.
// @field Class +0x00 uint32_t vtable
// @field Class +0x04 std::string field_0x04
// @field Class +0x20 std::string field_0x20
// @field Class +0x3c uint32_t field_0x3c
// @field Class +0x40 uint32_t field_0x40


extern uint32_t mem_00924FE0;

typedef uint32_t (__thiscall *StdStringCopyCtorFn)(void* self, const void* other);

void* __thiscall sub_0060B990(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    *reinterpret_cast<uint32_t*>(dst + 0x00) = 0x009720F4u;

    auto copy_string = reinterpret_cast<StdStringCopyCtorFn>(mem_00924FE0);
    copy_string(dst + 0x04, src + 0x04);
    copy_string(dst + 0x20, src + 0x20);

    *reinterpret_cast<uint32_t*>(dst + 0x3c) = 0;
    *reinterpret_cast<uint32_t*>(dst + 0x40) = 0;

    return self;
}
} // namespace lift_0060B990

// [0x0060BBA0]
namespace lift_0060BBA0 {
extern void* __thiscall ext_0060B990(void* self, const void* other);

// @name CopyCtor_0060BBA0
// @class Class_0060C360
// @summary Copy constructor calling base copy constructor 0x0060B990, setting vtable 0x0097215C, and copying fields at +0x44..+0x58.
// @field Class_0060BBA0 +0x00 uint32_t vtable
// @field Class_0060BBA0 +0x44 uint32_t field_0x44
// @field Class_0060BBA0 +0x48 uint32_t field_0x48
// @field Class_0060BBA0 +0x4c uint32_t field_0x4c
// @field Class_0060BBA0 +0x50 uint32_t field_0x50
// @field Class_0060BBA0 +0x54 uint32_t field_0x54
// @field Class_0060BBA0 +0x58 uint32_t field_0x58
void* __thiscall sub_0060BBA0(void* self, const void* other) {
    ext_0060B990(self, other);

    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    *reinterpret_cast<uint32_t*>(dst + 0x00) = 0x0097215Cu;
    *reinterpret_cast<uint32_t*>(dst + 0x44) = *reinterpret_cast<const uint32_t*>(src + 0x44);
    *reinterpret_cast<uint32_t*>(dst + 0x48) = *reinterpret_cast<const uint32_t*>(src + 0x48);
    *reinterpret_cast<uint32_t*>(dst + 0x4c) = *reinterpret_cast<const uint32_t*>(src + 0x4c);
    *reinterpret_cast<uint32_t*>(dst + 0x50) = *reinterpret_cast<const uint32_t*>(src + 0x50);
    *reinterpret_cast<uint32_t*>(dst + 0x54) = *reinterpret_cast<const uint32_t*>(src + 0x54);
    *reinterpret_cast<uint32_t*>(dst + 0x58) = *reinterpret_cast<const uint32_t*>(src + 0x58);

    return self;
}
} // namespace lift_0060BBA0

// [0x00609730] sub_00609730 (14 bytes)
namespace lift_00609730 {
// Callee 0x00602F20 (sub_00602F20, auto-lifted clone of 0x00602F00). The asm reaches it only
// through the vtable slot at +0x24, so it is recorded here as the known dispatch target and not called directly.
extern void ext_00602F20();

// @name ThunkForwardToEmbeddedVfunc24
// @class ExprParser::ReadMethodType<NMData::DisabledCollisionPairList, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::DisabledCollisionPairList::getCharacterName(void) const, 0}, 1>
// @summary Thunk: loads the subobject at self+0x0C, calls its secondary vtable slot at +0x24 with this adjusted to subobject+4, and returns that result.
// @field UnknownClass +0x0C void* field_0x0C
// @field UnknownSubobject +0x04 void* field_0x04
void* fn_00609730(void* self) {
    using VFn = void* (*)(void*);
    [[maybe_unused]] void* const knownSlot24Target = reinterpret_cast<void*>(&ext_00602F20);  // address only, never called

    void* inner = lift_field<void*>(self, 0x0C);                         // mov ecx, [self+0x0C]
    void* vptr = lift_field<void*>(inner, 0x04);                         // mov eax, [inner+0x04]
    VFn target = reinterpret_cast<VFn>(lift_field<void*>(vptr, 0x24));   // mov edx, [vptr+0x24]
    void* adjusted = static_cast<uint8_t*>(inner) + 0x04;                // add ecx, 4
    return target(adjusted);                                             // jmp edx
}
} // namespace lift_00609730

// [0x0060A4F0] sub_0060A4F0 (33 bytes)
namespace lift_0060A4F0 {
// Known callee 0x00609A10: GetOnceInitString_00609A10 (One-time guarded initializer for the global at 0x00B4789C; on first call builds it via ext_0066AD10 from the string at 0x00A948B0 and registers its teardown at 0x0091E800 via ext_006A6C87; later calls only return its address.)
extern void* ext_00609A10(void);

// Import slot (.rdata 0x00924FE0) holding the MSVCP80 basic_string copy-constructor address.
extern uint32_t mem_00924FE0;

// @name CopyOnceInitString_0060A4F0
// @summary Copy-constructs the std::string at dst from the once-initialized global string and returns dst.

// MSVC std::basic_string<char> copy constructor: thiscall, one stack arg (const string&).
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);

void* fn_0060A4F0(void* dst) {
    const void* src = ext_00609A10();
    reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(dst, src);
    return dst;
}
} // namespace lift_0060A4F0

// [0x00605900] sub_00605900 (87 bytes)
namespace lift_00605900 {
// @name call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0061DE20 (sub_0061DE20).
namespace lift_0061DE20 {
// @name call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B0C0 (sub_0064B0C0).
namespace lift_0064B0C0 {
// @name call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47750;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4774C;

// @name call_storeArgIntoFirstDword
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00605900() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7F2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47750 & 1u) == 0) {
        mem_00B47750 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4774C, frame[0]);
        mem_00B4774C = 0x970504u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4774C;
}
} // namespace lift_004CAE30
} // namespace lift_0064B0C0
} // namespace lift_0061DE20
} // namespace lift_00605900

// [0x0060AF10] sub_0060AF10 (74 bytes)
namespace lift_0060AF10 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x005190B0 (sub_005190B0).
namespace lift_005190B0 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
namespace lift_00481C90 {
extern void ext_0060A3A0(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred);

// @name SortHeapRange
// @summary Heap-sorts a range of 4-byte elements in place (pop-heap loop); pred is forwarded to the sift-down helper.
void fn_0060AF10(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_0060A3A0(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_00481C90
} // namespace lift_005190B0
} // namespace lift_0060AF10

// [0x0060B8D0] sub_0060B8D0 (62 bytes)
namespace lift_0060B8D0 {
// @name FormatIntToString
// @summary Auto-lifted identical-shape clone of 0x00476660 (FormatIntToString).
namespace lift_00476660 {
// Import slot for MSVCR80!_snprintf (indirect call through IAT).
extern void* mem_009251E0;
// Import slot for MSVCP80 std::basic_string<char>::basic_string(const char*) (IAT).
extern void* mem_00924FE4;
// Format string literal in .rdata at 0x0093BF08.
extern const char mem_009720E8[];

// @name FormatIntToString
// @summary Formats an int into a 50-byte stack buffer via _snprintf, then constructs the std::string at self from that buffer and returns self.
extern void* fn_0060B8D0(void* self, int32_t value) {
    using SnprintfFn = int (*)(char*, size_t, const char*, ...);
    using StringCtorFn = void (*)(void*, const char*);

    char buf[0x32] = {};
    auto snprintf_fn = reinterpret_cast<SnprintfFn>(mem_009251E0);
    snprintf_fn(buf, sizeof(buf), mem_009720E8, value, self, 0);

    auto string_ctor = reinterpret_cast<StringCtorFn>(mem_00924FE4);
    string_ctor(self, buf);
    return self;
}
} // namespace lift_00476660
} // namespace lift_0060B8D0

// [0x0060C4C0] sub_0060C4C0 (77 bytes)
namespace lift_0060C4C0 {
// Known callee 0x0060BCC0: sub_0060BCC0 (Destructor tail-call: restores vtable mem_0097215C and tail-calls base destructor sub_0060BA10.)
extern void __fastcall ext_0060BCC0(void* self);
// IAT slot 0x00924FF4 holding the MSVCP80 std::basic_string<char> destructor address.
extern uint32_t mem_00924FF4;

// @name NMData::EffectorWithModesData::destroyStringAt60AndBase
// @class NMData::EffectorWithModesData
// @summary Destroys the std::string member at this+0x60, then runs the base-class destructor (ext_0060BCC0).
// @field Unknown +0x60 std::string field_0x60
void __fastcall fn_0060C4C0(void* self) {
    using StringDtor = void(__fastcall*)(void*);

    // Member std::string dtor, called with this = self + 0x60.
    auto string_dtor = reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4));
    string_dtor(static_cast<uint8_t*>(self) + 0x60);

    // Base-class destructor on the whole object.
    ext_0060BCC0(self);
}
} // namespace lift_0060C4C0

// [0x0060A340] sub_0060A340 (85 bytes)
namespace lift_0060A340 {
// Known callee 0x00609670: StringPairKey::operator< (Lexicographically compares two std::string fields at +0x04 and +0x20.)
extern uint32_t ext_00609670(uint32_t this_ptr, uint32_t other_ptr);
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self);
extern int mem_00924FE8;

// @name sortThreeStringPairKeys
// @summary Sorts three slots holding StringPairKey object pointers ascending in place (3-element sorting network: a/b, b/c, a/b) using StringPairKey::operator<.
void fn_0060A340(uint32_t* a, uint32_t* b, uint32_t* c) {
    // Metadata-only references: the original asm never calls ext_00661980 or reads mem_00924FE8.
    (void)&ext_00661980;
    (void)&mem_00924FE8;

    // Each slot is a dword holding an object pointer; swap the pointers when out of order.
    if (ext_00609670(*b, *a)) {
        uint32_t t = *a; *a = *b; *b = t;
    }
    if (ext_00609670(*c, *b)) {
        uint32_t t = *b; *b = *c; *c = t;
    }
    if (ext_00609670(*b, *a)) {
        uint32_t t = *a; *a = *b; *b = t;
    }
}
} // namespace lift_0060A340

// [0x006096D0]
namespace lift_006096D0 {
extern void __fastcall ext_0065F440(void* self);
extern void (__thiscall *mem_00924FF4)(void* self);

// @name NMData::DisabledCollisionPair::call_initVtable
// @class NMData::DisabledCollisionPair
// @summary Destroys two std::string members at +0x20 and +0x4, then calls ext_0065F440 on self.
// @field unknown +0x04 std::string field_0x04
// @field unknown +0x20 std::string field_0x20
extern void __fastcall fn_006096D0(void* self) {
    mem_00924FF4(reinterpret_cast<uint8_t*>(self) + 0x20);
    mem_00924FF4(reinterpret_cast<uint8_t*>(self) + 0x04);
    ext_0065F440(self);
}
} // namespace lift_006096D0

// [0x0060CCC0] sub_0060CCC0 (85B)
namespace lift_0060CCC0 {
extern __thiscall void* ext_0060C570(void* self);
extern void ext_0060BDF0(void* self);
extern void ext_00661980(void* self);

// @name constructDerivedEffector
// @summary Runs the base constructor ext_0060C570, stamps vtable 0x009721BC, calls ext_0060BDF0, sets float at +0x5C to 0 and dword at +0x60 to 20, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x5C float field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
__thiscall void* fn_0060CCC0(void* self) {
    (void)&ext_00661980;  // SEH unwind handler callee (metadata only)
    ext_0060C570(self);
    lift_field<uint32_t>(self, 0x00) = 0x009721BCu;
    ext_0060BDF0(self);
    lift_field<float>(self, 0x5C) = 0.0f;
    lift_field<uint32_t>(self, 0x60) = 0x14u;
    return self;
}
} // namespace lift_0060CCC0

// [0x0060BA10]
namespace lift_0060BA10 {
extern void* mem_009720F4;
extern void (__thiscall *mem_00924FF4)(void*);
void __fastcall ext_0065F440(void* self);

// @name ~UnknownClass
// @summary Destructor that resets vtable, destroys two std::string members at +0x20 and +0x4, and calls base destructor.
// @field UnknownClass +0x00 void* vtable
// @field UnknownClass +0x04 std::string field_0x04
// @field UnknownClass +0x20 std::string field_0x20
extern void __fastcall fn_0060BA10(void* self) {
    lift_field<void*>(self, 0x00) = &mem_009720F4;
    mem_00924FF4(static_cast<uint8_t*>(self) + 0x20);
    mem_00924FF4(static_cast<uint8_t*>(self) + 0x04);
    ext_0065F440(self);
}
} // namespace lift_0060BA10

// [0x0060C360] sub_0060C360 (112 bytes)
namespace lift_0060C360 {
// Known callee 0x0060BBA0: CopyCtor_0060BBA0 (Copy constructor calling base copy constructor 0x0060B990, setting vtable 0x0097215C, and copying fields at +0x44..+0x58.)
extern void* ext_0060BBA0(void* self, const void* other);
extern int mem_00924FE0;

// @name CopyCtor_0060C360
// @class Class_0060C360
// @summary Copy constructor: runs base copy ctor 0x0060BBA0, sets vtable 0x00972234, copies +0x5c/+0x7c/+0x80 floats/dword and copy-constructs the std::string at +0x60; returns this.
// @field Class_0060C360 +0x00 uint32_t vtable
// @field Class_0060C360 +0x5c uint32_t field_0x5c
// @field Class_0060C360 +0x60 std::string field_0x60
// @field Class_0060C360 +0x7c float field_0x7c
// @field Class_0060C360 +0x80 float field_0x80
void* fn_0060C360(void* self, const void* other) {
    ext_0060BBA0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x00972234u;
    lift_field<uint32_t>(self, 0x5c) = lift_field<const uint32_t>(other, 0x5c);

    // The std::string copy constructor is imported from MSVCP80 (mem_00924FE0);
    // it is performed here as a placement copy-construction of the string at +0x60.
    (void)&mem_00924FE0;
    new (&lift_field<std::string>(self, 0x60))
        std::string(lift_field<const std::string>(other, 0x60));

    lift_field<float>(self, 0x7c) = lift_field<const float>(other, 0x7c);
    lift_field<float>(self, 0x80) = lift_field<const float>(other, 0x80);

    return self;
}
} // namespace lift_0060C360

// [0x00603230] sub_00603230 (121 bytes)
namespace lift_00603230 {
// @name ClampedRateDispatch
// @class Effector
// @summary Calls vtbl[8] on the object at self+0x04 (arg self+0x34) and computes x = result - self+0x2C, stores x to self+0x30, then clamps -x*self+0x4C into [-self+0x50, self+0x50] and dispatches it through vtbl[4]; then dispatches self+0x2C through vtbl[5].
// @field self +0x04 void* field_0x04
// @field self +0x2C float field_0x2c
// @field self +0x30 float field_0x30
// @field self +0x34 uint32_t field_0x34
// @field self +0x4C float field_0x4c
// @field self +0x50 float field_0x50
void __thiscall fn_00603230(void* self) {
    using GetFn = float(__thiscall*)(void*, uint32_t);
    using SetFn = void(__thiscall*)(void*, double, uint32_t);

    void* obj = lift_field<void*>(self, 0x04);
    uint32_t arg = lift_field<uint32_t>(self, 0x34);
    void** vtbl = *reinterpret_cast<void***>(obj);

    float ret = reinterpret_cast<GetFn>(vtbl[8])(obj, arg);
    float x = ret - lift_field<float>(self, 0x2C);
    lift_field<float>(self, 0x30) = x;

    float a = -x * lift_field<float>(self, 0x4C);
    float hi = lift_field<float>(self, 0x50);
    float lo = -hi;
    double v = (a < lo) ? static_cast<double>(lo)
             : (a > hi) ? static_cast<double>(hi)
             : static_cast<double>(a);

    reinterpret_cast<SetFn>(vtbl[4])(obj, v, arg);

    obj = lift_field<void*>(self, 0x04);
    arg = lift_field<uint32_t>(self, 0x34);
    vtbl = *reinterpret_cast<void***>(obj);
    double f2c = static_cast<double>(lift_field<float>(self, 0x2C));
    reinterpret_cast<SetFn>(vtbl[5])(obj, f2c, arg);
}
} // namespace lift_00603230

// [0x0060B2B0]
namespace lift_0060B2B0 {
// @name NMData::DisabledCollisionPairList::initOwnedMembers
// @class NMData::DisabledCollisionPairList
// @summary Stamps three vtable pointers into the object, resets the OwnedPointerRange at +0x10 and the string vector at +0x20, then runs the sub-object reset at offset 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x20 uint8_t field_0x20

extern void ext_004026E0(void* this_ptr);
extern void ext_006246B0(void* self);
extern void __fastcall ext_0065F440(void* self);
extern void ext_0060BDF0(void* self);
extern void* ext_0060C570(void* self);

extern const uint32_t mem_00924FD4;
extern const uint32_t mem_00924FE8;
extern const uint32_t mem_009518E0;

void fn_0060B2B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0097202Cu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00972020u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x00972010u;

    ext_004026E0(base + 0x20);
    ext_006246B0(base + 0x10);
    ext_0065F440(self);

    // Metadata-only references (address taken, never called or read).
    // The original bytes do not call ext_0060BDF0/ext_0060C570 or read these rdata globals.
    (void)&ext_0060BDF0;
    (void)&ext_0060C570;
    (void)&mem_00924FD4;
    (void)&mem_00924FE8;
    (void)&mem_009518E0;
}
} // namespace lift_0060B2B0

// [0x0060CD40] sub_0060CD40 (128 bytes)
namespace lift_0060CD40 {
// Known callee 0x0060C570: Unknown::constructWithRecord (Runs the base constructor ext_0060B910 on self, stamps vtable 0x0097215C, clears the dword at +0x44, initializes the embedded record at +0x48 via ext_0060BCD0, and returns self.)
extern void* ext_0060C570(void* self);
// Known callee 0x0060BDF0: NMData::EffectorData::vfunc_19 (Runs the base-class vfunc_19, clears the dword at +0x44, then tail-calls the sub-object initializer at this+0x48.)
extern void ext_0060BDF0(void* self);
// .rdata string literal passed to std::string::operator=(const char*) at 0x0060CD88
extern const char mem_009719C4[];
// .rdata float constant 10.0f
extern const float mem_009518E0;
// MSVCP80 IAT slots used by the original asm for std::string default ctor / operator=(const char*).
// Replaced by the native std::string calls below; referenced here only to keep the original global deps recorded.
extern void* mem_00924FE8;
extern void* mem_00924FD4;

// @name initStringAndFloats_0060CD40
// @summary Base-constructs self via ext_0060C570, stamps the vtable, default-constructs and assigns the std::string at +0x60, clears the float at +0x7C, sets +0x5C to 0x14 and +0x80 to 10.0f; returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 std::string str_0x60
// @field Unknown +0x7C float field_0x7C
// @field Unknown +0x80 float field_0x80
void* fn_0060CD40(void* self) {
    (void)&mem_00924FE8;
    (void)&mem_00924FD4;

    ext_0060C570(self);

    lift_field<uint32_t>(self, 0x00) = 0x00972234;

    std::string* str = new (&lift_field<std::string>(self, 0x60)) std::string();

    ext_0060BDF0(self);

    *str = std::string(mem_009719C4);

    lift_field<float>(self, 0x7C) = 0.0f;
    lift_field<uint32_t>(self, 0x5C) = 0x14;
    lift_field<float>(self, 0x80) = mem_009518E0;

    return self;
}
} // namespace lift_0060CD40

// [0x006080D0] sub_006080D0 (140 bytes)
namespace lift_006080D0 {
// Known callee 0x00602EF0: sub_00602EF0 (Destructor tail-call: restores vtable mem_0096F81C and tail-calls base destructor sub_0065F440.)
extern void ext_00602EF0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 — frees a heap pointer.)
extern void ext_006A5C5C(void* ptr);
// IAT slot for std::basic_string<char>::~basic_string (MSVCP80), read at 0x00924FF4.
extern int mem_00924FF4;

// @name EffectorWithModes::releaseOwnedBuffers
// @class EffectorWithModes
// @summary Destroys the std::string at +0x8c, frees and clears the owned pointers at +0x7c and +0x64, then tail-calls the base destructor sub_00602EF0.
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x7c uint32_t field_0x7c
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x8c std::string field_0x8c
void fn_006080D0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the embedded std::string at +0x8c (MSVC __thiscall dtor via IAT slot).
    using StringDtor = void (*)(void*);
    auto string_dtor = reinterpret_cast<StringDtor>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    string_dtor(base + 0x8c);

    // Free +0x7c if set, then clear it and the two companion slots.
    uint32_t p7c = lift_field<uint32_t>(self, 0x7c);
    if (p7c != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(p7c)));
    }
    lift_field<uint32_t>(self, 0x7c) = 0;
    lift_field<uint32_t>(self, 0x80) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;

    // Free +0x64 if set, then clear it and the two following slots.
    uint32_t p64 = lift_field<uint32_t>(self, 0x64);
    if (p64 != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(p64)));
    }
    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6c) = 0;

    // Tail-call base destructor path (vtable restore + base dtor).
    ext_00602EF0(self);
    (void)base;
}
} // namespace lift_006080D0

// [0x00609970] sub_00609970 (146 bytes)
namespace lift_00609970 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::InitWithDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BA0D0 (Unknown::InitWithDynamicCast).
namespace lift_004BA0D0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::InitWithDynamicCast
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>
// @summary Sets vtable and a1/a3/a4 fields, stores dynamic_cast(a2) result at +0x14, and stores a2 at +0x08 when the cast result is null; returns this.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24

extern void* ext_006657F0(void* self, uint32_t arg);
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType,
                              const void* targetType, int32_t isReference);
extern const char mem_00A94CC0[];
extern const char mem_00A2F4F4[];

// Original is a 32-bit thiscall (this in ecx) with four stack args (ret 0x10).
// The MSVC SEH frame setup/teardown (fs:[0] chain, try level) is compiler-generated
// scope bookkeeping with no portable equivalent and is omitted; the data flow is kept.
void* fn_00609970(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_006657F0(self, 0u);

    lift_field<uint32_t>(self, 0x00) = 0x971FC8u;
    lift_field<uint32_t>(self, 0x10) = a1;

    void* castSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(a2));
    void* castResult = ext_006A6E9E(castSrc, 0, mem_00A2F4F4, mem_00A94CC0, 0);
    lift_field<uint32_t>(self, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(castResult));

    lift_field<uint32_t>(self, 0x18) = 0u;
    lift_field<uint32_t>(self, 0x1c) = a3;
    lift_field<uint32_t>(self, 0x20) = 0u;
    lift_field<uint32_t>(self, 0x24) = a4;

    if (lift_field<uint32_t>(self, 0x14) == 0u) {
        lift_field<uint32_t>(self, 0x08) = a2;
    }

    return self;
}
} // namespace lift_004BA0D0
} // namespace lift_00609970

// [0x00608350] sub_00608350 (154 bytes)
namespace lift_00608350 {
// Known callee 0x00602F70: Unknown::ctor_00602F70 (Runs the base ctor (sub_00602EC0), sets vtable to 0x0096F8A4, zeroes floats at +0x2c/+0x30 and int at +0x34, initializes sub-records at +0x38 and +0x4c via sub_0060BCD0; returns this.)
extern void* ext_00602F70(void* self);
// Known callee 0x00607F20: FloatArray::assignFilled (allocate count floats and fill with value) (Resets the three array pointers, then for count > 0 allocates count float slots (throws if count > 0x3FFFFFFF) and fills them with *value_ptr.)
extern void __thiscall ext_00607F20(void* self, uint32_t count, uint32_t value_ptr);
// Import slot holding the address of the MSVCP80 std::basic_string<char> (const char*) constructor.
extern uint32_t mem_00924FE4;
// .rdata float constant 20.0f.
extern float mem_00956EE0;

// @name NMData::EffectorWithModesData::ctor_00608350
// @class NMData::EffectorWithModesData
// @summary Constructs the object: runs the base ctor, sets vtable 0x00971934, zeroes four ints at +0x64..+0x70, builds a 20-float array at +0x78 filled with 0.0, sets the count at +0x74 to 20, zeroes +0x88, constructs an empty std::string at +0x8C and sets float +0xAC to 20.0; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint8_t field_0x78[0x14]
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8c uint8_t field_0x8c[0x18]
// @field Unknown +0xac float field_0xac
void* fn_00608350(void* self) {
    // Base ctor on this (ecx saved to esi), then store our vtable.
    ext_00602F70(self);
    lift_field<uint32_t>(self, 0x00) = 0x00971934u;

    lift_field<uint32_t>(self, 0x64) = 0u;
    lift_field<uint32_t>(self, 0x68) = 0u;
    lift_field<uint32_t>(self, 0x6C) = 0u;
    lift_field<uint32_t>(self, 0x70) = 0u;

    // Stack float 0.0f is passed by address as the fill value.
    float zero = 0.0f;
    lift_field<uint32_t>(self, 0x74) = 20u;

    void* arr = static_cast<uint8_t*>(self) + 0x78;
    ext_00607F20(arr, 20u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&zero)));
    lift_field<uint32_t>(self, 0x88) = 0u;

    // Construct std::string from the literal at 0x009719C4 via the imported ctor.
    using StrCtorFn = void(__thiscall*)(void* self_str, const char* s);
    StrCtorFn str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    str_ctor(static_cast<uint8_t*>(self) + 0x8C,
             reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009719C4u)));

    lift_field<float>(self, 0xAC) = mem_00956EE0;
    return self;
}
} // namespace lift_00608350

// [0x00602D60] sub_00602D60 (140 bytes)
namespace lift_00602D60 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_00602D60(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA936F8u)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_00476430
} // namespace lift_00602D60

// [0x006033E0] sub_006033E0 (60 bytes)
namespace lift_006033E0 {
// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @summary Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).
namespace lift_0041CDA0 {
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value);
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A93750;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @class ClassFactory<CompoundSensor>
// @summary Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.
void* fn_006033E0(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A93750),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_0041CDA0
} // namespace lift_006033E0

// [0x00608990] sub_00608990 (114 bytes)
namespace lift_00608990 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_006053C0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608990(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_006053C0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608990

// [0x00608A10] sub_00608A10 (114 bytes)
namespace lift_00608A10 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605420();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608A10(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605420();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608A10

// [0x00608A90] sub_00608A90 (114 bytes)
namespace lift_00608A90 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605480();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608A90(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605480();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608A90

// [0x00608B10] sub_00608B10 (114 bytes)
namespace lift_00608B10 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_006054E0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608B10(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_006054E0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608B10

// [0x00608B90] sub_00608B90 (114 bytes)
namespace lift_00608B90 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605540();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608B90(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605540();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608B90

// [0x00608C10] sub_00608C10 (114 bytes)
namespace lift_00608C10 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_006055A0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608C10(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_006055A0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608C10

// [0x00608C90] sub_00608C90 (114 bytes)
namespace lift_00608C90 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605600();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608C90(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605600();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608C90

// [0x00608D10] sub_00608D10 (114 bytes)
namespace lift_00608D10 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605660();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608D10(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605660();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608D10

// [0x00608D90] sub_00608D90 (114 bytes)
namespace lift_00608D90 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_006056C0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608D90(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_006056C0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608D90

// [0x00608E10] sub_00608E10 (114 bytes)
namespace lift_00608E10 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605720();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608E10(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605720();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608E10

// [0x00608E90] sub_00608E90 (114 bytes)
namespace lift_00608E90 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605780();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608E90(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605780();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608E90

// [0x00608F10] sub_00608F10 (114 bytes)
namespace lift_00608F10 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_006057E0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608F10(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_006057E0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608F10

// [0x00608F90] sub_00608F90 (114 bytes)
namespace lift_00608F90 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605840();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00608F90(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605840();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00608F90

// [0x00609010] sub_00609010 (114 bytes)
namespace lift_00609010 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_006058A0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00609010(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_006058A0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00609010

// [0x00609090] sub_00609090 (114 bytes)
namespace lift_00609090 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_00605900();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_00609090(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_00605900();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_00609090

// [0x006093C0] sub_006093C0 (140 bytes)
namespace lift_006093C0 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_006093C0(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA94860u)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_00476430
} // namespace lift_006093C0

// [0x00609450] sub_00609450 (140 bytes)
namespace lift_00609450 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_00609450(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA9487Cu)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_00476430
} // namespace lift_00609450

// [0x0060B620] sub_0060B620 (114 bytes)
namespace lift_0060B620 {
// @name InvokeWithStaticInitAndStringArg
// @summary Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).
namespace lift_0048C1A0 {
// Known callee 0x00487ED0: EnsureStaticInit_00487ED0 (One-time guarded init of the global at mem_00AD9DEC; returns the address of the global.)
extern uint32_t ext_0060A1E0();
extern void ext_00475960(uint32_t self_ecx, uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern uint32_t mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(uint32_t, const char*);
using std_string_dtor_fn = void (__thiscall*)(uint32_t);

// @name InvokeWithStaticInitAndStringArg
// @summary Takes a const char* name, builds a temporary std::string from it, and calls ext_00475960 with (*this, &str, &static_init_slot, 1).
// @field Unknown +0x00 uint32_t field_0x00
extern void fn_0060B620(uint32_t this_ptr, uint32_t arg0) {
    // Static-init global address, held in a local slot whose address is passed on.
    uint32_t init_slot = ext_0060A1E0();
    uint32_t init_slot_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&init_slot));

    // Temporary std::string built from the caller-supplied C string.
    uint8_t str_buf[0x20];
    uint32_t str_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_buf));
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        str_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // ECX for the thiscall is the first dword of *this.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(this_ptr));
    ext_00475960(self_ecx, str_ptr, init_slot_ptr, 1);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_ptr);
}
} // namespace lift_0048C1A0
} // namespace lift_0060B620

// [0x0060B800] sub_0060B800 (140 bytes)
namespace lift_0060B800 {
// @name lookupStringKeyedValue
// @summary Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).
namespace lift_00476430 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (std::string* str, uint32 key); returns a pointer used as the receiver of the follow-up assign import)
extern void* ext_00474F00(void* self, void* str, uint32_t key);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes (std::string* str); returns a 32-bit value)
extern uint32_t ext_00476360(void* self, void* str);
// Known callee 0x00662610: sub_00662610 (cdecl helper that fills a std::string from a C string literal)
extern void ext_00662610(void* str, const char* text);
// Import slot holding the MSVCP80 thiscall target invoked on the object returned by ext_00474F00 (no stack args)
extern int mem_00924FD4;
// Import slot holding the MSVCP80 std::string destructor (thiscall, no stack args)
extern int mem_00924FF4;

// @name lookupStringKeyedValue
// @summary Builds a std::string from literal 0x00A3273C, and when key is nonzero passes it through this+0x18 and the import at mem_00924FD4; then stores the 32-bit result of this+0x08 applied to the string into *out, destroys the string, and returns out.
// @field Unknown +0x08 subobject field_0x08
// @field Unknown +0x18 subobject field_0x18
uint32_t* fn_0060B800(void* self, uint32_t* out, uint32_t key) {
    // Local std::string (28-byte MSVC 2005 layout) in the frame.
    alignas(8) uint8_t str[0x1C] = {};
    ext_00662610(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xA94E4Cu)));

    if (key != 0) {
        void* resolved = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, str, key);

        using ThisOnlyFn = void (__thiscall*)(void*);
        auto assign = reinterpret_cast<ThisOnlyFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(resolved);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, str);
    *out = value;

    using StringDtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_00476430
} // namespace lift_0060B800

// [0x0060C130] sub_0060C130 (60 bytes)
namespace lift_0060C130 {
// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @summary Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).
namespace lift_0041CDA0 {
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value);
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A93768;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @class ClassFactory<CompoundSensor>
// @summary Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.
void* fn_0060C130(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A93768),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_0041CDA0
} // namespace lift_0060C130

// [0x0060E7E0] sub_0060E7E0 (60 bytes)
namespace lift_0060E7E0 {
// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @summary Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).
namespace lift_0041CDA0 {
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value);
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A94FCC;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::GetTypeNameInto
// @class ClassFactory<CompoundSensor>
// @summary Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.
void* fn_0060E7E0(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A94FCC),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_0041CDA0
} // namespace lift_0060E7E0

// [0x0060E820] sub_0060E820 (60 bytes)
namespace lift_0060E820 {
// @name GetTypeNameInto
// @summary Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).
namespace lift_0041CDA0 {
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value);
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A94FEC;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name GetTypeNameInto
// @summary Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.
void* fn_0060E820(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A94FEC),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_0041CDA0
} // namespace lift_0060E820

// [0x006082D0] sub_006082D0 (128 bytes)
namespace lift_006082D0 {
// @name ClassFactory<CompoundSensor>::ctor
// @summary Auto-lifted identical-shape clone of 0x0041E4C0 (ClassFactory<CompoundSensor>::ctor).
namespace lift_0041E4C0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_006033E0(void* dst);
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg);
extern int mem_009719C0;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::ctor
// @class ClassFactory<CompoundSensor>
// @summary Installs the factory vtable, zeroes its state fields, then writes the type name of the global type object to the stream at 0xB5962C; returns this.
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_006082D0(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009719C0));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_006033E0(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0041E4C0
} // namespace lift_006082D0

// [0x00609110] sub_00609110 (90 bytes)
namespace lift_00609110 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47840;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B4781C;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_006082D0(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_00609110() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A82AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47840 & 1u) == 0) {
        mem_00B47840 |= 1u;
        frame[2] = 0;
        ext_006082D0(&mem_00B4781C);
        ext_006A6C87(0x91E700u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B4781C;
}
} // namespace lift_004C9860
} // namespace lift_00609110

// [0x0060A470] sub_0060A470 (117 bytes)
namespace lift_0060A470 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::NewAndInitDynCastObject
// @summary Auto-lifted identical-shape clone of 0x0049CF60 (NewAndInitDynCastObject).
namespace lift_0049CF60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl allocator, called with size 0x28)
extern void* ext_006A5C62(size_t size);
// Known callee 0x0049B400: Unknown::InitDynCastFields (thiscall-style: self in ecx, four stack args)
extern void* ext_00609970(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
// Known callee 0x00665870: sub_00665870 (returns global int32 value from mem_00B59420)
extern int32_t ext_00665870(void);
// Known callee 0x00666670: sub_00666670 (292 bytes; signature not recovered, modeled as thiscall with one stack arg)
extern uint32_t ext_00666670(void* self, uint32_t arg);

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::NewAndInitDynCastObject
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object; if allocation succeeds, initializes it via InitDynCastFields with (self, a1, a2, a3), then passes the result and the global value from ext_00665870 to ext_00666670.
// (No direct field accesses on self; self is only forwarded as an argument, so no @field lines.)
uint32_t fn_0060A470(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x28);

    uint32_t result = 0;
    if (obj != nullptr) {
        void* init = ext_00609970(obj,
                                  static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                                  a1, a2, a3);
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(init));
    }

    int32_t global = ext_00665870();
    void* ctx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global)));
    return ext_00666670(ctx, result);
}
} // namespace lift_0049CF60
} // namespace lift_0060A470

// [0x0060AFD0] sub_0060AFD0 (126 bytes)
namespace lift_0060AFD0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::ConstructAndRegister
// @summary Auto-lifted identical-shape clone of 0x0049EE60 (ConstructAndRegister_0049EE60).
namespace lift_0049EE60 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x28) and its result is null-checked: allocation-style.
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x0049E930: sub_0049E930 (326 bytes)
// Thiscall: ecx = obj, then 5 stack args (outer this, a1..a4).
extern void* ext_0060ACD0(void* obj, void* outer, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void);
// Known callee 0x00666670: sub_00666670 (292 bytes)
// Thiscall: ecx = int32 from ext_00665870, one stack arg (result of ext_0049E930 or null).
extern void ext_00666670(int32_t self, void* result);
// SEH scope table referenced by the prolog (push 0x008A7A5B).
extern int mem_008A7A5B;

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::ConstructAndRegister
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>
// @summary Allocates a 0x28-byte object, constructs it via sub_0049E930 when allocation succeeds, then calls sub_00665870/sub_00666670 and returns the second argument.
// Note: the SEH frame (fs:[0] push/restore and trylevel bookkeeping) is not reproduced; portable C++ has no equivalent.
uint32_t fn_0060AFD0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)&mem_008A7A5B;  // SEH scope table address from prolog; frame itself omitted.

    void* obj = ext_006A5C62(0x28);
    void* result = nullptr;
    if (obj != nullptr) {
        result = ext_0060ACD0(obj, self, a1, a2, a3, a4);
    }

    int32_t g = ext_00665870();
    ext_00666670(g, result);
    return a2;
}
} // namespace lift_0049EE60
} // namespace lift_0060AFD0

// [0x0060DB80] sub_0060DB80 (128 bytes)
namespace lift_0060DB80 {
// @name ClassFactory<CompoundSensor>::ctor
// @summary Auto-lifted identical-shape clone of 0x0041E4C0 (ClassFactory<CompoundSensor>::ctor).
namespace lift_0041E4C0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0060C130(void* dst);
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg);
extern int mem_00972468;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::ctor
// @class ClassFactory<CompoundSensor>
// @summary Installs the factory vtable, zeroes its state fields, then writes the type name of the global type object to the stream at 0xB5962C; returns this.
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_0060DB80(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00972468));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_0060C130(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0041E4C0
} // namespace lift_0060DB80

// [0x0060DDA0] sub_0060DDA0 (90 bytes)
namespace lift_0060DDA0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47F60;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B47F3C;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_0060DB80(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_0060DDA0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A883Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47F60 & 1u) == 0) {
        mem_00B47F60 |= 1u;
        frame[2] = 0;
        ext_0060DB80(&mem_00B47F3C);
        ext_006A6C87(0x91E910u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B47F3C;
}
} // namespace lift_004C9860
} // namespace lift_0060DDA0

// [0x0060FA60] sub_0060FA60 (128 bytes)
namespace lift_0060FA60 {
// @name ClassFactory<CompoundSensor>::ctor
// @summary Auto-lifted identical-shape clone of 0x0041E4C0 (ClassFactory<CompoundSensor>::ctor).
namespace lift_0041E4C0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0060E7E0(void* dst);
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg);
extern int mem_00972AA4;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::ctor
// @class ClassFactory<CompoundSensor>
// @summary Installs the factory vtable, zeroes its state fields, then writes the type name of the global type object to the stream at 0xB5962C; returns this.
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_0060FA60(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00972AA4));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_0060E7E0(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0041E4C0
} // namespace lift_0060FA60

// [0x0060FEB0] sub_0060FEB0 (128 bytes)
namespace lift_0060FEB0 {
// @name ClassFactory<CompoundSensor>::ctor
// @summary Auto-lifted identical-shape clone of 0x0041E4C0 (ClassFactory<CompoundSensor>::ctor).
namespace lift_0041E4C0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0060E820(void* dst);
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg);
extern int mem_00972CA4;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::ctor
// @class ClassFactory<CompoundSensor>
// @summary Installs the factory vtable, zeroes its state fields, then writes the type name of the global type object to the stream at 0xB5962C; returns this.
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_0060FEB0(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00972CA4));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_0060E820(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0041E4C0
} // namespace lift_0060FEB0

// [0x0060FF30] sub_0060FF30 (90 bytes)
namespace lift_0060FF30 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B485D8;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00B485B4;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_0060FA60(void* self);
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_0060FF30() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A8B8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B485D8 & 1u) == 0) {
        mem_00B485D8 |= 1u;
        frame[2] = 0;
        ext_0060FA60(&mem_00B485B4);
        ext_006A6C87(0x91EA20u);
    }

    mem_fs_0 = frame[0];
    return &mem_00B485B4;
}
} // namespace lift_004C9860
} // namespace lift_0060FF30

// [0x0060F3B0] sub_0060F3B0 (102 bytes)
namespace lift_0060F3B0 {
// @name ValidatedCursorAdvance
// @summary Auto-lifted identical-shape clone of 0x00501140 (ValidatedCursorAdvance_00501140).
namespace lift_00501140 {
extern void ext_0060F190(void* self, DWORD* out, DWORD arg);
extern void (*mem_00925134)();

// @name ValidatedCursorAdvance
// @summary Calls ext_00500DA0 to fetch an (owner, cursor) pair, validates the range at self+0x04/+0x08 and the owner, and returns cursor+0x1C (or null when cursor == end). Invalid states call mem_00925134 and continue.
// @field self +0x04 DWORD field_0x04
// @field self +0x08 DWORD field_0x08
void* fn_0060F3B0(void* self, DWORD arg) {
    DWORD pair[2] = {0, 0}; // pair[0] = owner, pair[1] = cursor
    ext_0060F190(self, pair, arg);

    const DWORD begin = lift_field<DWORD>(self, 0x04);
    const DWORD end = lift_field<DWORD>(self, 0x08);
    if (begin > end) {
        mem_00925134();
    }

    const DWORD owner = pair[0];
    const DWORD self_bits = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    if (owner == 0 || owner != self_bits) {
        mem_00925134();
    }

    const DWORD cursor = pair[1];
    if (cursor == end) {
        return nullptr;
    }

    if (owner == 0 ||
        cursor >= lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(owner)), 0x08)) {
        mem_00925134();
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(cursor + 0x1C));
}
} // namespace lift_00501140
} // namespace lift_0060F3B0

// [0x0060A550] sub_0060A550 (162 bytes)
namespace lift_0060A550 {
// @name PivotNinther
// @summary Auto-lifted identical-shape clone of 0x0043B720 (PivotNinther_0043B720).
namespace lift_0043B720 {
// Known callee 0x0043B5D0: fn_0043B5D0 (three-way conditional sort of object slots)
extern void ext_0060A340(void** a, void** b, void** c);

// @name PivotNinther
// @summary Partitions a void* slot range by sorting sampled slots: small ranges (<=40 slots) get one 3-slot sort; larger ranges sort three triples of samples spaced n/8 apart.
// @field none (no struct field accesses; pointer arithmetic on slot arrays only)
void fn_0060A550(void** first, void** second, void** last, void* ctx) {
    (void)ctx; // arg4 is forwarded to callees in the asm but ignored by them

    // Element count of [first, last); asm: (last - first) >> 2 on 4-byte slots.
    const ptrdiff_t n = last - first;
    if (n <= 40) {
        ext_0060A340(first, second, last);
        return;
    }

    // asm: k = (n + 1) / 8 (signed, n + 1 > 0 on this path).
    const ptrdiff_t k = (n + 1) / 8;

    ext_0060A340(first, first + k, first + 2 * k);
    ext_0060A340(second - k, second, second + k);

    // asm: esi = end - [arg3]; both operands are `last`, so this is 0 and is
    // passed as the first argument (a raw integer value, not a pointer offset).
    void** zeroArg = reinterpret_cast<void**>(static_cast<uintptr_t>(last - last));
    ext_0060A340(zeroArg, last - k, last);
}
} // namespace lift_0043B720
} // namespace lift_0060A550

// [0x0060B080] sub_0060B080 (111 bytes)
namespace lift_0060B080 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::AllocInterpreterAndForward
// @summary Auto-lifted identical-shape clone of 0x00517970 (AllocInterpreterAndForward_00517970).
namespace lift_00517970 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, one size argument, returns the allocated block or null).
extern void* __cdecl ext_006A5C62(uint32_t size);
// Known callee 0x00506030: Interpreter::Interpreter (thiscall constructor; runs the base-class initializer, sets the vtable, default-constructs the std::string at +0x04, zeroes the dwords at +0x24..+0x34; returns this).
extern void* __thiscall ext_006098F0(void* self);
// Known callee 0x00517890: sub_00517890 (thiscall, four stack args; auto-lifted clone of 0x0049EE60).
extern uint32_t __thiscall ext_0060AFD0(void* self, uint32_t a1, void* a2, uint32_t a3, uint32_t a4);

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::AllocInterpreterAndForward
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>
// @summary Allocates a 0x38-byte block; if the allocation succeeds it constructs an Interpreter in it, then forwards (arg1, interpreter-or-null, arg2, arg3) to ext_00517890 on this and returns that result. Takes three stack arguments.
uint32_t __thiscall fn_0060B080(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* interp = nullptr;
    void* block = ext_006A5C62(0x3C);
    if (block != nullptr) {
        interp = ext_006098F0(block);
    }
    return ext_0060AFD0(self, arg1, interp, arg2, arg3);
}
} // namespace lift_00517970
} // namespace lift_0060B080

// [0x0060F990]
namespace lift_0060F990 {
// @name ArrayOf56::copyCtor
// @class ArrayOf56
// @summary Copy-constructs an ArrayOf56 (vector of 56-byte elements) from another instance.
// @field ArrayOf56 +0x04 void* begin
// @field ArrayOf56 +0x08 void* end


bool ext_00687DC0(void* self, uint32_t count);
void* ext_005558E0(void* src_begin, void* src_end, void* dst_begin, void* dst_obj, uint32_t arg4, uint32_t arg5);
extern void (*mem_00925134)();

void* __thiscall fn_0060F990(void* self, const void* other) {
    uint8_t* begin = lift_field<uint8_t*>(other, 0x04);
    uint32_t count = 0;
    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(other, 0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 56);
    }

    if (ext_00687DC0(self, count)) {
        uint8_t* src_end = lift_field<uint8_t*>(other, 0x08);
        if (lift_field<uint8_t*>(other, 0x04) > src_end) {
            mem_00925134();
        }
        uint8_t* src_begin = lift_field<uint8_t*>(other, 0x04);
        if (src_begin > lift_field<uint8_t*>(other, 0x08)) {
            mem_00925134();
        }
        void* dst_begin = lift_field<void*>(self, 0x04);
        uint32_t tail = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(other)) & ~0xFFu;
        void* new_end = ext_005558E0(src_begin, src_end, dst_begin, self, tail, tail);
        lift_field<void*>(self, 0x08) = new_end;
    }

    return self;
}
} // namespace lift_0060F990

// [0x00608180] sub_00608180 (335 bytes)
namespace lift_00608180 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_00607F90(void* self, void* arg1);
void* ext_00607E70(void* self);
void* ext_006033E0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_00608180(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x88);
        if (obj != nullptr) {
            return ext_00607E70(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA93750, 0xA947F0, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x88);
        if (obj != nullptr) {
            return ext_00607F90(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_006033E0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_00608180

// [0x006084D0] sub_006084D0 (335 bytes)
namespace lift_006084D0 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_00608010(void* self, void* arg1);
void* ext_00608350(void* self);
void* ext_006033E0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_006084D0(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0xB4);
        if (obj != nullptr) {
            return ext_00608350(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA93750, 0xA94814, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0xB4);
        if (obj != nullptr) {
            return ext_00608010(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_006033E0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_006084D0

// [0x0060C170] sub_0060C170 (335 bytes)
namespace lift_0060C170 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_00626E80(void* self, void* arg1);
void* ext_006267B0(void* self);
void* ext_0060C130(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060C170(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0xA8);
        if (obj != nullptr) {
            return ext_006267B0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA93768, 0xA94E98, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0xA8);
        if (obj != nullptr) {
            return ext_00626E80(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060C130(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060C170

// [0x0060CB10] sub_0060CB10 (329 bytes)
namespace lift_0060CB10 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0060BBA0(void* self, void* arg1);
void* ext_0060C570(void* self);
void* ext_0060C130(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060CB10(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x5C);
        if (obj != nullptr) {
            return ext_0060C570(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA93768, 0xA93790, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x5C);
        if (obj != nullptr) {
            return ext_0060BBA0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060C130(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060CB10

// [0x0060D130] sub_0060D130 (335 bytes)
namespace lift_0060D130 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0060C360(void* self, void* arg1);
void* ext_0060CD40(void* self);
void* ext_0060C130(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060D130(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x84);
        if (obj != nullptr) {
            return ext_0060CD40(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA93768, 0xA94EF0, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x84);
        if (obj != nullptr) {
            return ext_0060C360(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060C130(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060D130

// [0x0060D910] sub_0060D910 (329 bytes)
namespace lift_0060D910 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0060D470(void* self, void* arg1);
void* ext_0060D730(void* self);
void* ext_0060C130(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060D910(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x54);
        if (obj != nullptr) {
            return ext_0060D730(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA93768, 0xA94F50, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x54);
        if (obj != nullptr) {
            return ext_0060D470(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060C130(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060D910

// [0x0060F260] sub_0060F260 (335 bytes)
namespace lift_0060F260 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0060EFE0(void* self, void* arg1);
void* ext_0060F0D0(void* self);
void* ext_0060E7E0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060F260(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x1D8);
        if (obj != nullptr) {
            return ext_0060F0D0(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA94FCC, 0xA95038, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x1D8);
        if (obj != nullptr) {
            return ext_0060EFE0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060E7E0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060F260

// [0x0060F820] sub_0060F820 (335 bytes)
namespace lift_0060F820 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0060F4A0(void* self, void* arg1);
void* ext_0060F550(void* self);
void* ext_0060E7E0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060F820(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x1AC);
        if (obj != nullptr) {
            return ext_0060F550(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA94FCC, 0xA95060, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x1AC);
        if (obj != nullptr) {
            return ext_0060F4A0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060E7E0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060F820

// [0x0060FD40] sub_0060FD40 (335 bytes)
namespace lift_0060FD40 {
// @name CreateObjectFromDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004BE950 (CreateObjectFromDynamicCast).
namespace lift_004BE950 {
// @name CreateObjectFromDynamicCast
// @summary Dynamically casts arg0 and constructs a 0x30-byte object, or constructs a default one if null, or throws StringExceptionWithMember on cast failure.


void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference);
void* ext_006A5C62(uint32_t size);
void* ext_0060FAE0(void* self, void* arg1);
void* ext_0060FB70(void* self);
void* ext_0060E7E0(void* out_str);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* exc, uint32_t throw_info);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;

void* fn_0060FD40(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x1E8);
        if (obj != nullptr) {
            return ext_0060FB70(obj);
        }
        return nullptr;
    }

    void* casted = ext_006A6E9E(arg0, 0, 0xA94FCC, 0xA950BC, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x1E8);
        if (obj != nullptr) {
            return ext_0060FAE0(obj, casted);
        }
        return nullptr;
    }

    uint8_t tmp_str1[0x20];
    uint8_t tmp_str2[0x20];
    uint8_t tmp_str3[0x18];
    uint8_t exc[0x20];

    void* s1 = ext_0060E7E0(tmp_str1);
    using StrCtorFn = void* (__thiscall*)(void*, uint32_t);
    using StrConcatFn = void* (__cdecl*)(void*, void*, void*);
    void* s2 = reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp_str2, 0x0092F9D4);
    void* s3 = reinterpret_cast<StrConcatFn>(mem_00924FD0)(tmp_str3, s2, s1);
    ext_00403560(exc, s3);
    ext_006A6DD2(exc, 0x009D47A4);
}
} // namespace lift_004BE950
} // namespace lift_0060FD40

// [0x006083F0] sub_006083F0 (211 bytes)
namespace lift_006083F0 {
// @name Map::InsertUnique
// @summary Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).
namespace lift_00429350 {
// @name Map::InsertUnique
// @class Map
// @summary Inserts a (string, uint32_t) pair into a sorted unique vector; optionally throws on duplicate.

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_00605AC0();
    bool ext_005CD120(void* self, const void* value);
    void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
    extern uintptr_t mem_00924FE0;
    extern uintptr_t mem_00924FF4;
    extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
    extern uint32_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
    extern uint32_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
    extern uint32_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
    extern uint32_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
    extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
    extern uint32_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
    extern uint32_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
    extern uint32_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
    extern uint32_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
    extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
    extern uint32_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
    extern uint32_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
    extern uint32_t mem_00ACDAAC;

bool fn_006083F0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    struct Entry {
        uint8_t str[0x1C];
        uint32_t val;
    } entry;

    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);

    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(entry.str, key);
    entry.val = *value;

    bool inserted = ext_005CD120(self, &entry);
    reinterpret_cast<DtorFn>(mem_00924FF4)(entry.str);

    if (inserted) {
        return true;
    }

    if (throw_on_dup != 0) {
        uint8_t tmp_str[0x1C];
        uint8_t exc_obj[0x28];
        void* s1 = ext_004276B0(tmp_str, key);
        void* s2 = ext_00605AC0();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_00429350
} // namespace lift_006083F0

// [0x0060DCC0] sub_0060DCC0 (211 bytes)
namespace lift_0060DCC0 {
// @name Map::InsertUnique
// @summary Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).
namespace lift_00429350 {
// @name Map::InsertUnique
// @class Map
// @summary Inserts a (string, uint32_t) pair into a sorted unique vector; optionally throws on duplicate.

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_0060CC60();
    bool ext_005CD120(void* self, const void* value);
    void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
    extern uintptr_t mem_00924FE0;
    extern uintptr_t mem_00924FF4;
    extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
    extern uint32_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
    extern uint32_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
    extern uint32_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
    extern uint32_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
    extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
    extern uint32_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
    extern uint32_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
    extern uint32_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
    extern uint32_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
    extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
    extern uint32_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
    extern uint32_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
    extern uint32_t mem_00ACDAAC;

bool fn_0060DCC0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    struct Entry {
        uint8_t str[0x1C];
        uint32_t val;
    } entry;

    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);

    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(entry.str, key);
    entry.val = *value;

    bool inserted = ext_005CD120(self, &entry);
    reinterpret_cast<DtorFn>(mem_00924FF4)(entry.str);

    if (inserted) {
        return true;
    }

    if (throw_on_dup != 0) {
        uint8_t tmp_str[0x1C];
        uint8_t exc_obj[0x28];
        void* s1 = ext_004276B0(tmp_str, key);
        void* s2 = ext_0060CC60();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_00429350
} // namespace lift_0060DCC0

// [0x0060DE00] sub_0060DE00 (246 bytes)
namespace lift_0060DE00 {
// @name findAndInvokeFactory
// @summary Auto-lifted identical-shape clone of 0x004C98C0 (findAndInvokeFactory_004C98C0).
namespace lift_004C98C0 {
// @name findAndInvokeFactory
// @summary Looks up a factory/creator entry by key in the static registry, invokes it with arg2 if found, or throws/returns nullptr if not found.
// @field StaticRegistry +0x04 void* lookupTable


extern void* ext_0060DDA0(void);
extern void* __thiscall ext_00505D50(void* self, void* key);
extern void* ext_0060C130(void* arg);
extern void ext_0066AC90(void* arg);
extern void* __thiscall ext_004C6F60(void* self, ...);
extern void* __thiscall ext_004C7200(void* self, const void* other);
extern void ext_006A6DD2(void);

extern void* mem_00924FE0;

using FactoryFn = void* (*)(void*);
using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);

void* fn_0060DE00(void* key, void* arg2, uint8_t throwIfNotFound) {
    void* registry = ext_0060DDA0();
    void* entry = ext_00505D50(static_cast<char*>(registry) + 0x04, key);
    if (entry != nullptr) {
        FactoryFn fn = *reinterpret_cast<FactoryFn*>(entry);
        return fn(arg2);
    }

    if (throwIfNotFound == 0) {
        return nullptr;
    }

    uint8_t keyCopy[0x1C]{};
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(keyCopy, key);

    uint8_t typeNameBuf[0x1C]{};
    uint8_t typeArgBuf[0x1C]{};
    ext_0060C130(typeArgBuf);
    ext_0066AC90(typeNameBuf);

    uint8_t excTemp[0x60]{};
    void* excObj = ext_004C6F60(excTemp);

    uint8_t excCopy[0x60]{};
    ext_004C7200(excCopy, excObj);
    ext_006A6DD2();

    return nullptr;
}
} // namespace lift_004C98C0
} // namespace lift_0060DE00

// [0x0060FC60] sub_0060FC60 (211 bytes)
namespace lift_0060FC60 {
// @name Map::InsertUnique
// @summary Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).
namespace lift_00429350 {
// @name Map::InsertUnique
// @class Map
// @summary Inserts a (string, uint32_t) pair into a sorted unique vector; optionally throws on duplicate.

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_0060EB30();
    bool ext_005CD120(void* self, const void* value);
    void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
    extern uintptr_t mem_00924FE0;
    extern uintptr_t mem_00924FF4;
    extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
    extern uint32_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
    extern uint32_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
    extern uint32_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
    extern uint32_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
    extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
    extern uint32_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
    extern uint32_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
    extern uint32_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
    extern uint32_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
    extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
    extern uint32_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
    extern uint32_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
    extern uint32_t mem_00ACDAAC;

bool fn_0060FC60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    struct Entry {
        uint8_t str[0x1C];
        uint32_t val;
    } entry;

    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);

    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(entry.str, key);
    entry.val = *value;

    bool inserted = ext_005CD120(self, &entry);
    reinterpret_cast<DtorFn>(mem_00924FF4)(entry.str);

    if (inserted) {
        return true;
    }

    if (throw_on_dup != 0) {
        uint8_t tmp_str[0x1C];
        uint8_t exc_obj[0x28];
        void* s1 = ext_004276B0(tmp_str, key);
        void* s2 = ext_0060EB30();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_00429350
} // namespace lift_0060FC60

// [0x0060FF90] sub_0060FF90 (246 bytes)
namespace lift_0060FF90 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::findAndInvokeFactory
// @summary Auto-lifted identical-shape clone of 0x004C98C0 (findAndInvokeFactory_004C98C0).
namespace lift_004C98C0 {
// @name GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>::findAndInvokeFactory
// @class GenericLoader<NMData::CharacterData, {public: void __thiscall NMData::CharacterData::loadNonEditableParts(class AdvXMLParser::Element const &), 0}>
// @summary Looks up a factory/creator entry by key in the static registry, invokes it with arg2 if found, or throws/returns nullptr if not found.
// @field StaticRegistry +0x04 void* lookupTable


extern void* ext_0060FF30(void);
extern void* __thiscall ext_00505D50(void* self, void* key);
extern void* ext_0060E7E0(void* arg);
extern void ext_0066AC90(void* arg);
extern void* __thiscall ext_004C6F60(void* self, ...);
extern void* __thiscall ext_004C7200(void* self, const void* other);
extern void ext_006A6DD2(void);

extern void* mem_00924FE0;

using FactoryFn = void* (*)(void*);
using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);

void* fn_0060FF90(void* key, void* arg2, uint8_t throwIfNotFound) {
    void* registry = ext_0060FF30();
    void* entry = ext_00505D50(static_cast<char*>(registry) + 0x04, key);
    if (entry != nullptr) {
        FactoryFn fn = *reinterpret_cast<FactoryFn*>(entry);
        return fn(arg2);
    }

    if (throwIfNotFound == 0) {
        return nullptr;
    }

    uint8_t keyCopy[0x1C]{};
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(keyCopy, key);

    uint8_t typeNameBuf[0x1C]{};
    uint8_t typeArgBuf[0x1C]{};
    ext_0060E7E0(typeArgBuf);
    ext_0066AC90(typeNameBuf);

    uint8_t excTemp[0x60]{};
    void* excObj = ext_004C6F60(excTemp);

    uint8_t excCopy[0x60]{};
    ext_004C7200(excCopy, excObj);
    ext_006A6DD2();

    return nullptr;
}
} // namespace lift_004C98C0
} // namespace lift_0060FF90

// [0x00600010] sub_00600010 (244 bytes)
namespace lift_00600010 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600010(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93294u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC090u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600010

// [0x00600110] sub_00600110 (244 bytes)
namespace lift_00600110 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600110(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA933D0u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FFC40u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600110

// [0x00600210] sub_00600210 (244 bytes)
namespace lift_00600210 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600210(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93264u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF920u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600210

// [0x00600310] sub_00600310 (244 bytes)
namespace lift_00600310 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600310(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA932C4u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF990u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600310

// [0x00600410] sub_00600410 (244 bytes)
namespace lift_00600410 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600410(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA92F2Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC110u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600410

// [0x00600510] sub_00600510 (244 bytes)
namespace lift_00600510 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600510(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA932F4u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FFA00u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600510

// [0x00600610] sub_00600610 (244 bytes)
namespace lift_00600610 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600610(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA92EF4u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF290u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600610

// [0x00600710] sub_00600710 (244 bytes)
namespace lift_00600710 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600710(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA92F5Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF300u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600710

// [0x00600810] sub_00600810 (244 bytes)
namespace lift_00600810 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600810(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA92F94u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF370u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600810

// [0x00600910] sub_00600910 (244 bytes)
namespace lift_00600910 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600910(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA92FD0u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF3E0u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600910

// [0x00600A10] sub_00600A10 (244 bytes)
namespace lift_00600A10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600A10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93000u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF450u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600A10

// [0x00600B10] sub_00600B10 (244 bytes)
namespace lift_00600B10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600B10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93030u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF4C0u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600B10

// [0x00600C10] sub_00600C10 (244 bytes)
namespace lift_00600C10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600C10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA933FCu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC190u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600C10

// [0x00600D10] sub_00600D10 (244 bytes)
namespace lift_00600D10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600D10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93424u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC210u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600D10

// [0x00600E10] sub_00600E10 (244 bytes)
namespace lift_00600E10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600E10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93454u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC290u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600E10

// [0x00600F10] sub_00600F10 (244 bytes)
namespace lift_00600F10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00600F10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93094u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC310u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00600F10

// [0x00601010] sub_00601010 (244 bytes)
namespace lift_00601010 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601010(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA9332Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FFA70u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601010

// [0x00601110] sub_00601110 (244 bytes)
namespace lift_00601110 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601110(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93060u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF530u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601110

// [0x00601210] sub_00601210 (244 bytes)
namespace lift_00601210 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601210(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA930C8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF5A0u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601210

// [0x00601310] sub_00601310 (244 bytes)
namespace lift_00601310 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601310(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93484u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC390u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601310

// [0x00601410] sub_00601410 (244 bytes)
namespace lift_00601410 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601410(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA934B8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC410u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601410

// [0x00601510] sub_00601510 (244 bytes)
namespace lift_00601510 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601510(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA934E8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC490u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601510

// [0x00601610] sub_00601610 (244 bytes)
namespace lift_00601610 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601610(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93510u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC510u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601610

// [0x00601710] sub_00601710 (244 bytes)
namespace lift_00601710 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601710(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA9353Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC590u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601710

// [0x00601810] sub_00601810 (244 bytes)
namespace lift_00601810 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601810(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93574u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC610u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601810

// [0x00601910] sub_00601910 (244 bytes)
namespace lift_00601910 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601910(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA935A8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC690u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601910

// [0x00601A10] sub_00601A10 (244 bytes)
namespace lift_00601A10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601A10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA9312Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC710u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601A10

// [0x00601B10] sub_00601B10 (244 bytes)
namespace lift_00601B10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601B10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA930FCu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF610u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601B10

// [0x00601C10] sub_00601C10 (244 bytes)
namespace lift_00601C10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601C10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA9315Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF690u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601C10

// [0x00601D10] sub_00601D10 (244 bytes)
namespace lift_00601D10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601D10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA9318Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF710u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601D10

// [0x00601E10] sub_00601E10 (244 bytes)
namespace lift_00601E10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601E10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA931F4u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC790u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601E10

// [0x00601F10] sub_00601F10 (244 bytes)
namespace lift_00601F10 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00601F10(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93360u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FFAE0u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00601F10

// [0x00602010] sub_00602010 (244 bytes)
namespace lift_00602010 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602010(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA931BCu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF790u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602010

// [0x00602110] sub_00602110 (244 bytes)
namespace lift_00602110 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602110(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA9322Cu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FF810u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602110

// [0x00602210] sub_00602210 (244 bytes)
namespace lift_00602210 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602210(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA935D8u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC810u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602210

// [0x00602310] sub_00602310 (244 bytes)
namespace lift_00602310 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602310(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93610u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC890u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602310

// [0x00602410] sub_00602410 (244 bytes)
namespace lift_00602410 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602410(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93644u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC910u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602410

// [0x00602510] sub_00602510 (244 bytes)
namespace lift_00602510 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602510(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93678u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FC990u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602510

// [0x00602610] sub_00602610 (244 bytes)
namespace lift_00602610 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602610(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA936A0u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FCA10u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602610

// [0x00602710] sub_00602710 (244 bytes)
namespace lift_00602710 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_005FC050(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_005FFFB0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_005FFB60(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00602710(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA936CCu));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_005FC050(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_005FFFB0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x5FCA90u;
    ext_005FFB60(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00602710

// [0x00609170] sub_00609170 (244 bytes)
namespace lift_00609170 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_006033E0(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_00609110();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_006083F0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00609170(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA947F0u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_006033E0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_00609110();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x608180u;
    ext_006083F0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00609170

// [0x00609270] sub_00609270 (244 bytes)
namespace lift_00609270 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_006033E0(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_00609110();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_006083F0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_00609270(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA94814u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_006033E0(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_00609110();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x6084D0u;
    ext_006083F0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_00609270

// [0x0060DF00] sub_0060DF00 (244 bytes)
namespace lift_0060DF00 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0060C130(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0060DDA0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0060DCC0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0060DF00(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA94E98u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0060C130(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0060DDA0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x60C170u;
    ext_0060DCC0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0060DF00

// [0x0060E000] sub_0060E000 (244 bytes)
namespace lift_0060E000 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0060C130(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0060DDA0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0060DCC0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0060E000(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA93790u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0060C130(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0060DDA0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x60CB10u;
    ext_0060DCC0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0060E000

// [0x0060E100] sub_0060E100 (244 bytes)
namespace lift_0060E100 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0060C130(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0060DDA0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0060DCC0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0060E100(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA94EC4u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0060C130(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0060DDA0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x60CFC0u;
    ext_0060DCC0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0060E100

// [0x0060E200] sub_0060E200 (244 bytes)
namespace lift_0060E200 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0060C130(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0060DDA0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0060DCC0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0060E200(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA94EF0u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0060C130(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0060DDA0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x60D130u;
    ext_0060DCC0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0060E200

// [0x0060E300] sub_0060E300 (244 bytes)
namespace lift_0060E300 {
// @name RegisterNamedKey
// @summary Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).
namespace lift_004BF020 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004BE7C0: TypeInfoName_004BE7C0 (Fetches type_info name at 0xa328b0 (MSVC runtime), builds a temp std::string, passes the incoming esi-register value to ext_0066AC90, and returns it unchanged.)
extern void* ext_0060C130(void* out_str);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004BEFC0: initOnceAndGetStaticObject (One-time initialization guard: on first call sets bit 0 of mem_00AE1D68, runs ext_004BEBE0 on the static object at mem_00AE1D44 and ext_006A6C87(0x9185E0); returns the static object's address.)
extern void* ext_0060DDA0();
// Known callee 0x004BED90: sub_004BED90 (Auto-lifted identical-shape clone of 0x00429350 (Map::InsertUnique_00429350).)
extern bool ext_0060DCC0(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* key, const void* value, uint8_t throw_on_dup);

// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC; // basic_string::empty
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string

// @name RegisterNamedKey
// @summary Takes a by-value name key; if it is empty, fills it from a bool-formatted string, optionally appends the type_info name when the flag byte at +0x1C is set, then registers the key with the static registry (InsertUnique at +0x4 and a second insert at +0x14), using callback 0x004BE800.
void fn_0060E300(void* arg) {
    // Strings are 0x18-byte MSVCP80 std::string objects.
    alignas(8) uint8_t s0[0x18] = {};
    alignas(8) uint8_t s2[0x18] = {};

    // Build the default string from the constant at 0x00A32B50.
    ext_0066AD10(static_cast<void*>(s0), static_cast<uintptr_t>(0xA94F50u));

    // if (arg.empty()) arg = s0;
    bool arg_empty = (*reinterpret_cast<bool (**)(void*)>(&mem_00924FEC))(arg);
    if (arg_empty) {
        (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(arg, static_cast<const void*>(s0));
    }

    // if (arg->flag) { append type_info name }
    if (lift_field<uint8_t>(arg, 0x1C) != 0) {
        void* name = ext_0060C130(static_cast<void*>(s2));
        void* dst = ext_006798D0(name, static_cast<void*>(s0));
        ext_006790C0(dst);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s2));
    }

    // Static registry object.
    void* registry = ext_0060DDA0();

    // Callback pointer stored as the map value.
    uint32_t callback = 0x60D910u;
    ext_0060DCC0(static_cast<uint8_t*>(registry) + 0x04, arg, &callback, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, arg, static_cast<const void*>(s0), 1);

    // Destroy the temporary and the by-value key.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(static_cast<void*>(s0));
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(arg);
}
} // namespace lift_004BF020
} // namespace lift_0060E300

// [0x0060ACD0] sub_0060ACD0 (326 bytes)
namespace lift_0060ACD0 {
// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::InitWithCastAndSearch
// @summary Auto-lifted identical-shape clone of 0x004BB6C0 (Unknown::InitWithCastAndSearch).
namespace lift_004BB6C0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (thiscall-style: self in ecx, one stack arg, returns self)
extern void* ext_006657F0(void* self, uint32_t arg);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (cdecl, 5 args -> MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference);
// IAT slot for MSVCR80!_invalid_parameter_noinfo (used only on the invalid-iterator paths)
extern int mem_00925134;

// Original SEH frame push/pop (fs:[0] chain) is omitted: no exception unwinding is modeled.
[[noreturn]] static inline void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

// @name Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>::InitWithCastAndSearch
// @class Properties::PointainerVectorType<PointainerWithUndo<UndoablePointainerVector<NMData::DisabledCollisionPair>>, Properties::GetPropertySource>
// @summary Initializes vtable and fields, runs an RTTI dynamic_cast on arg2, and stores a 1-based index/count of arg4 within the vector at +0x10.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* fallbackPtr
// @field Unknown +0x10 void* vecPtr
// @field Unknown +0x14 void* castResult
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 int32_t count
// @field Unknown +0x24 uint32_t field_0x24
void* fn_0060ACD0(void* self, void* a1, void* a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x00) = 0x971FF8u;   // vtable
    lift_field<void*>(self, 0x10) = a1;

    void* castResult = ext_006A6E9E(a2, 0, 0x00A2F4F4u, 0xA94CC0u, 0);
    lift_field<void*>(self, 0x14) = castResult;
    lift_field<uint32_t>(self, 0x18) = a3;
    lift_field<uint32_t>(self, 0x1c) = a3;
    lift_field<uint32_t>(self, 0x24) = a5;
    if (castResult == nullptr) {
        lift_field<void*>(self, 0x08) = a2;
    }

    if (a4 == 0) {
        // Count of elements: (end - begin) / 4, or 0 when begin is null.
        uint8_t* begin = lift_field<uint8_t*>(a1, 4);
        uint8_t* end = lift_field<uint8_t*>(a1, 8);
        int32_t count = 0;
        if (begin != nullptr) {
            count = static_cast<int32_t>(end - begin) >> 2;
        }
        lift_field<int32_t>(self, 0x20) = count;
    } else {
        if (a1 == nullptr) {
            invalid_parameter_noinfo();
        }
        uint8_t* begin = lift_field<uint8_t*>(a1, 4);
        uint8_t* end = lift_field<uint8_t*>(a1, 8);
        if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
            invalid_parameter_noinfo();
        }

        // Linear search for a4 among 4-byte elements in [begin, end).
        uint8_t* it = begin;
        while (it != end && *reinterpret_cast<uint32_t*>(it) != a4) {
            it += 4;
        }

        // 1-based index of the match, or one past the last element when not found.
        lift_field<int32_t>(self, 0x20) = static_cast<int32_t>((it - begin) >> 2) + 1;
    }

    return self;
}
} // namespace lift_004BB6C0
} // namespace lift_0060ACD0

// [0x0060EB30] sub_0060EB30 (95 bytes)
namespace lift_0060EB30 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t arg);
extern void ext_006A6C87(uint32_t arg);
extern void ext_00609850();
extern int mem_00B485B0;
extern int mem_00B48594;
extern int mem_00924EF4;
extern int mem_00924FC4;

// @name StaticInitOnce_0060EB30
// @class Map
// @summary One-time guarded initializer: on first call sets bit 0 of mem_00B485B0, calls ext_0066AD10(&mem_00B48594, 0x00A9500C) and ext_006A6C87(0x0091EA10); always returns &mem_00B48594. The SEH frame push/pop on fs:[0] is runtime exception plumbing and is omitted.
void* fn_0060EB30(void* self) {
    (void)self;
    // Metadata-only references: the original asm reads these rdata constants and
    // lists ext_00609850 as a callee, but this path never calls or loads them.
    (void)&mem_00924EF4;
    (void)&mem_00924FC4;
    (void)&ext_00609850;
    if ((mem_00B485B0 & 1) == 0) {
        mem_00B485B0 |= 1;
        ext_0066AD10(&mem_00B48594, 0x00A9500Cu);
        ext_006A6C87(0x0091EA10u);
    }
    return &mem_00B48594;
}
} // namespace lift_0060EB30

// [0x0060F190] sub_0060F190 (198 bytes)
namespace lift_0060F190 {
// @name RangeFindStringKey
// @summary Auto-lifted identical-shape clone of 0x00505C00 (RangeFindStringKey).
namespace lift_00505C00 {
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride) (Binary search for the first std::string in [first, last) that is not less than value, using operator<.)
extern uint32_t ext_0060ECF0(uint32_t first, uint32_t last, uint32_t value);
extern int mem_00925134;
extern int mem_00924EF4;

// @name RangeFindStringKey
// @summary Lower-bounds value in the std::string range [self+4, self+8); writes {self, match-or-end} to out and returns out.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* fn_0060F190(void* self, void* out, const void* value) {
    // Guest addresses are kept as 32-bit values to match the original layout.
    auto guest = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    // MSVCR80!_invalid_parameter_noinfo via its IAT slot.
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    // MSVCP80 std::operator< for std::string, via its IAT slot. Returns bool (al).
    auto string_less = [](uint32_t a, uint32_t b) -> uint8_t {
        return reinterpret_cast<uint8_t (*)(uint32_t, uint32_t)>(
            static_cast<uintptr_t>(mem_00924EF4))(a, b);
    };

    const uint32_t value_addr = guest(value);
    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end = lift_field<uint32_t>(self, 0x8);
    if (begin > end) {
        invalid_parameter();
    }

    const uint32_t iter = ext_0060ECF0(begin, end, value_addr);

    bool found = false;
    if (iter != end) {
        if (iter >= end) {
            invalid_parameter();
        }
        // Found when !(value < *iter).
        found = string_less(value_addr, iter) == 0;
    }

    lift_field<uint32_t>(out, 0x0) = guest(self);
    lift_field<uint32_t>(out, 0x4) = found ? iter : end;
    return out;
}
} // namespace lift_00505C00
} // namespace lift_0060F190

// [0x0060B0F0] sub_0060B0F0 (238 bytes)
namespace lift_0060B0F0 {
// @name introsortLoop
// @summary Auto-lifted identical-shape clone of 0x005192B0 (introsortLoop_005192B0).
namespace lift_005192B0 {
// Result of unguarded partition: out[0] = first part end, out[1] = second part start.
struct UnguardedPartitionResult {
    uint32_t* first;
    uint32_t* second;
};

// Known callee 0x00518D70: sub_00518D70 (Auto-lifted identical-shape clone of 0x00518B00 (unguardedPartition).)
extern UnguardedPartitionResult* ext_0060A770(UnguardedPartitionResult* out, uint32_t* first, uint32_t* last, void* pred);
// Callee 0x00518F30: final insertion-sort pass over [first, last).
extern void ext_0060AB90(uint32_t* first, uint32_t* last, uint32_t pred);
// Callee 0x00519020: heap-build step used by the depth-exhausted path (5 args, last two are 0).
extern void ext_0060A600(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t extra0, uint32_t extra1);
// Known callee 0x005190B0: sub_005190B0 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_0060AF10(uint32_t* first, uint32_t* last, uint32_t pred);
extern void ext_005192B0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred);

// @name introsortLoop
// @summary Introsort driver over a uint32_t range: partitions while the range is larger than 32 elements (recursing on the smaller side), falls back to heap sort when depth is exhausted, and finishes with insertion sort.
void fn_0060B0F0(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    while (last - first > 32) {
        if (depth <= 0) {
            if ((last - first) * static_cast<ptrdiff_t>(sizeof(uint32_t)) > 4) {
                ext_0060A600(first, last, pred, 0, 0);
            }
            ext_0060AF10(first, last, pred);
            return;
        }

        UnguardedPartitionResult mid{};
        ext_0060A770(&mid, first, last, reinterpret_cast<void*>(static_cast<uintptr_t>(pred)));

        // depth = depth/2 + (depth/2)/2 (truncating signed division, as in the original).
        int32_t newDepth = depth / 2;
        newDepth += newDepth / 2;

        const ptrdiff_t leftSize = mid.first - first;
        const ptrdiff_t rightSize = last - mid.second;
        if (leftSize >= rightSize) {
            ext_005192B0(mid.second, last, newDepth, pred);
            last = mid.first;
        } else {
            ext_005192B0(first, mid.first, newDepth, pred);
            first = mid.second;
        }
    }

    if (last - first > 1) {
        ext_0060AB90(first, last, pred);
    }
}
} // namespace lift_005192B0
} // namespace lift_0060B0F0

// [0x0060D470] sub_0060D470 (87 bytes)
namespace lift_0060D470 {
// Known callee 0x0060B990: CopyCtor_0060B990 (Copy constructor setting vtable 0x009720F4, copying two std::string fields, and zeroing fields at +0x3c and +0x40.)
extern void* ext_0060B990(void* self, const void* other);
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void* ext_00402800(void* self, const void* src);
extern int mem_008A87A8;
extern int mem_009723F4;

// @name CopyCtor_0060D470
// @class NMData::EffectorGroupData
// @summary Copy constructor: copy-constructs the base object from other, installs vtable 0x009723F4, then copy-assigns other's ArrayBlock at +0x44 into this+0x44; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x44 uint8_t field_0x44[0x1c]
void* fn_0060D470(void* self, const void* other) {
    // SEH frame setup (scope table 0x008A87A8) and the vtable constant are
    // boilerplate/metadata only; no runtime effect is reproduced here.
    (void)&mem_008A87A8;
    (void)&mem_009723F4;

    ext_0060B990(self, other);

    // Install the vtable word for this object (immediate 0x009723F4 in the asm).
    lift_field<uint32_t>(self, 0) = 0x009723F4u;

    // Copy-assign the ArrayBlock at +0x44 from other's +0x44.
    ext_00402800(static_cast<unsigned char*>(self) + 0x44,
                 static_cast<const unsigned char*>(other) + 0x44);

    return self;
}
} // namespace lift_0060D470

// [0x0060C070] sub_0060C070 (181 bytes)
namespace lift_0060C070 {
// @name assertIntsEqualOrThrow
// @summary Auto-lifted identical-shape clone of 0x004769F0 (assertIntsEqualOrThrow).
namespace lift_004769F0 {
// Known callee 0x00476660: FormatIntToString (Formats an int into a 50-byte stack buffer via _snprintf, then constructs the std::string at self from that buffer and returns self.)
extern void* ext_0060B8D0(void* self, int32_t value);
// Known callee 0x004765B0: sub_004765B0_ctor (Constructor initializing four std::string fields (one default, three from arguments) and a bool flag at +0x70)
extern void* ext_004765B0(void* self, const void* arg1, const void* arg2, const void* arg3);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throwInfo);
// IAT slot for MSVCP80 std::basic_string<char>::basic_string(const char*)
extern int mem_00924FE4;

namespace {

// sizeof(std::string) in the MSVCP80 x86 layout used by endorphin.exe.
constexpr size_t kStdStringSize = 0x1C;
// Object built by sub_004765B0: four std::string fields at +0x00/+0x1C/+0x38/+0x54, bool at +0x70.
constexpr size_t kExceptionObjectSize = 0x74;
// RTTI/throw info for the exception thrown below (.data at 0x009DFD38).
constexpr uintptr_t kThrowInfoAddr = 0x009DFD38;

using CStrCtor = void(__thiscall*)(void* self, const char* text);

// Destroys a std::string constructed in a raw buffer when the scope exits (including on throw).
struct StringGuard {
    void* str;
    ~StringGuard() { std::destroy_at(static_cast<std::string*>(str)); }
};

}  // namespace

// @name assertIntsEqualOrThrow
// @summary If *a != *b, builds a diagnostic object from both ints (as strings) and the name, then throws it.
void fn_0060C070(const int32_t* a, const int32_t* b, const char* name) {
    if (*a == *b) {
        return;
    }

    // name -> std::string via the IAT-resolved MSVCP80 constructor.
    alignas(std::string) uint8_t nameStr[kStdStringSize];
    auto ctorFromCStr = reinterpret_cast<CStrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctorFromCStr(nameStr, name);
    StringGuard nameGuard{nameStr};

    // *b and *a formatted into std::string buffers.
    alignas(std::string) uint8_t strB[kStdStringSize];
    ext_0060B8D0(strB, *b);
    StringGuard strBGuard{strB};

    alignas(std::string) uint8_t strA[kStdStringSize];
    ext_0060B8D0(strA, *a);
    StringGuard strAGuard{strA};

    // Exception object: four strings (default, strA, strB, nameStr) and a flag.
    alignas(8) uint8_t obj[kExceptionObjectSize];
    ext_004765B0(obj, strA, strB, nameStr);

    ext_006A6DD2(obj, reinterpret_cast<const void*>(kThrowInfoAddr));
}
} // namespace lift_004769F0
} // namespace lift_0060C070

// [0x00602F40] sub_00602F40 (9 bytes)
namespace lift_00602F40 {
// @name getSubobjectFloat
// @summary Auto-lifted identical-shape clone of 0x0058CFD0 (Unknown::getSubobjectFloat_0058CFD0).
namespace lift_0058CFD0 {
extern void* ext_00602F20(void);

// @name getSubobjectFloat
// @summary Calls ext_0058B230 to obtain a pointer and returns the float at its +0x08 offset.
// @field Unknown +0x08 float field_0x08
float fn_00602F40(void) {
    void* obj = ext_00602F20();
    return lift_field<float>(obj, 0x8);
}
} // namespace lift_0058CFD0
} // namespace lift_00602F40

// [0x0060B3A0] sub_0060B3A0 (147 bytes)
namespace lift_0060B3A0 {
extern int mem_00925134;

// @name PtrVec::dispatchDynamicCast
// @class PtrVec
// @summary Walks a PtrVec of object pointers; dynamic_casts each one, calls ext_005A6300 on hits, and recurses into the sub-range at element+0x7C.
// @field PtrVec +0x04 uint32_t begin
// @field PtrVec +0x08 uint32_t end

namespace {

// The target is a 32-bit image: addresses are carried as uint32_t and converted here.
inline void* ptrOf(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Mirrors `call dword ptr [0x925134]` (MSVCR80!_invalid_parameter_noinfo).
inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

}  // namespace

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* __cdecl ext_006A6E9E(void* inptr, int vfDelta, void* srcType, void* targetType, int isReference);
extern void __thiscall ext_005A6300(void* self, void** item);
extern void __cdecl ext_0060B3A0(void* ctx, void* range);

void fn_0060B3A0(void* ctx, void* range) {
    // Pre-loop validation: begin must not exceed end.
    if (lift_field<uint32_t>(range, 0x04) > lift_field<uint32_t>(range, 0x08)) {
        invalid_parameter();
    }

    uint32_t it = lift_field<uint32_t>(range, 0x04);
    for (;;) {
        // Loop top: re-validate begin <= end, then stop when it == end.
        if (lift_field<uint32_t>(range, 0x04) > lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }
        if (it == lift_field<uint32_t>(range, 0x08)) {
            return;
        }
        if (it >= lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }

        // dynamic_cast the element to the type pair at 0x00A2E2BC -> 0x00A2FC0C.
        uint32_t obj = lift_field<uint32_t>(ptrOf(it), 0);
        void* hit = ext_006A6E9E(ptrOf(obj), 0, ptrOf(0x00A2E2BC), ptrOf(0x00A2FC0C), 0);
        if (hit != nullptr) {
            ext_005A6300(ctx, &hit);
        }

        if (it >= lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }

        // Recurse into the sub-range stored at element + 0x7C.
        uint32_t elem = lift_field<uint32_t>(ptrOf(it), 0);
        ext_0060B3A0(ctx, ptrOf(elem + 0x7C));

        if (it >= lift_field<uint32_t>(range, 0x08)) {
            invalid_parameter();
        }
        it += 4;
    }
}
} // namespace lift_0060B3A0

// [0x0060B460] sub_0060B460 (225 bytes)
namespace lift_0060B460 {
// @name dispatchPtrVecDynamicCast
// @summary Auto-lifted identical-shape clone of 0x004A6E20 (dispatchPtrVecDynamicCast).
namespace lift_004A6E20 {
// Known callee 0x0048B200: sub_0048B200 (Auto-lifted identical-shape clone of 0x0060B3A0 (PtrVec::dispatchDynamicCast).)
extern void ext_0060B3A0(void* self, uint32_t addr);
// Callee 0x005A6300: sub_005A6300 (119B, not lifted). Called with this=self and a pointer to the matched result.
extern void ext_005A6300(void* self, uint32_t* matched);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern uint32_t ext_006A6E9E(uint32_t obj, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isReference);
// IAT slot for MSVCR80!_invalid_parameter_noinfo; only the CRT iterator-debug guards reference it, which are dropped.
extern int mem_00925134;

namespace {

// Type descriptors used by the dynamic_cast sites (.data addresses in endorphin.exe).
constexpr uint32_t kSrcTypeInfo = 0x00A2E2BC;
constexpr uint32_t kDstTypeInfo = 0xA2FC0C;

inline void* addrToPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// dynamic_cast-style probe: returns non-zero if obj is castable to the target type.
inline uint32_t dynCastToTarget(uint32_t obj) {
    return ext_006A6E9E(obj, 0, kSrcTypeInfo, kDstTypeInfo, 0);
}

}  // namespace

// @name dispatchPtrVecDynamicCast
// @summary Walks a PtrVec of object pointers; for each object tries a dynamic cast to the target type (including the 0x94 parent chain) and dispatches the matched result, else falls back to the 0x7C sub-object.
// @field PtrVec +0x04 uint32_t begin
// @field PtrVec +0x08 uint32_t end
// @field Unknown +0x94 uint32_t field_0x94
void fn_0060B460(void* self, void* vec) {
    (void)&mem_00925134;  // Referenced only by the dropped CRT guards; keeps the data link recorded.
    uint32_t it = lift_field<uint32_t>(vec, 0x04);
    while (it != lift_field<uint32_t>(vec, 0x08)) {
        const uint32_t elem = lift_field<uint32_t>(addrToPtr(it), 0);

        uint32_t matched = dynCastToTarget(elem);
        if (matched == 0) {
            // Walk the 0x94 link chain until a cast succeeds or the chain ends.
            uint32_t link = elem;
            while (link != 0) {
                link = lift_field<uint32_t>(addrToPtr(link), 0x94);
                matched = dynCastToTarget(link);
                if (matched != 0) {
                    break;
                }
            }
        }

        if (matched != 0) {
            ext_005A6300(self, &matched);
        } else {
            // No match: forward the sub-object at element + 0x7C.
            ext_0060B3A0(self, elem + 0x7C);
        }

        it += 4;
    }
}
} // namespace lift_004A6E20
} // namespace lift_0060B460

// [0x0060EB90] sub_0060EB90 (117 bytes)
namespace lift_0060EB90 {
// Known callee 0x00401D20: sub_00401D20 (89 bytes; invoked with this in ECX, no stack args).
extern void ext_00401D20();
// IAT slot for MSVCP80 std::basic_string<char>::~basic_string (called with this in ECX).
extern int mem_00924FF4;

// @name NMData::SensorData::ctor_0060EB90
// @class NMData::SensorData
// @summary Sets five vtable pointers in the object (bases at +0x00/+0x04/+0x08/+0x0C and +0x150), destroys the std::string at +0x154 via the IAT slot, then calls sub_00401D20(this).
// @field Unknown +0x00 uint32_t vptr_base0
// @field Unknown +0x04 uint32_t vptr_base1
// @field Unknown +0x08 uint32_t vptr_base2
// @field Unknown +0x0C uint32_t vptr_base3
// @field Unknown +0x150 uint32_t vptr_base4
// @field Unknown +0x154 std::string field_0x154
void fn_0060EB90(void* self) {
    // The original SEH frame (fs:[0] push/pop, state index writes) is exception-handling
    // bookkeeping only and has no portable equivalent; it is intentionally dropped.
    lift_field<uint32_t>(self, 0x00) = 0x009725AC;
    lift_field<uint32_t>(self, 0x04) = 0x00972564;
    lift_field<uint32_t>(self, 0x08) = 0x00972524;
    lift_field<uint32_t>(self, 0x0C) = 0x009724D4;
    lift_field<uint32_t>(self, 0x150) = 0x009724BC;

    // call dword ptr [0x924ff4] with ECX = this + 0x154 (string destructor through IAT slot).
    using ThiscallFn = void (*)(void*);
    auto string_dtor = reinterpret_cast<ThiscallFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    string_dtor(&lift_field<uint8_t>(self, 0x154));

    // call 0x401D20 with ECX = this.
    reinterpret_cast<ThiscallFn>(ext_00401D20)(self);
}
} // namespace lift_0060EB90

// [0x00609370]
namespace lift_00609370 {
struct Str28 { unsigned char b[28]; };

extern void* ext_00609110();
extern void ext_00609170(Str28 s, int flag);
extern void ext_00609270(Str28 s, int flag);
extern void* ext_00402800(void* self, void* src);   // ArrayBlock::assignFrom
extern void* __thiscall ext_0060B990(void* self, const void* other); // CopyCtor_0060B990
extern int mem_00924FE4; // basic_string::basic_string(const char*) import pointer
extern int mem_008A87A8;
extern int mem_009723F4;

typedef void(__thiscall* StrCtorFn)(void* self, const char* s);

// @name registerStaticNamedKeys_00609370
// @summary Initializes static object, then registers two named keys built from string literals at 0x9719d8 and 0x9719cc.
void sub_00609370() {
    ext_00609110();
    (void)ext_00402800; (void)ext_0060B990;
    StrCtorFn ctor = *(StrCtorFn*)&mem_00924FE4;

    Str28 a;
    ctor(&a, (const char*)0x009719d8);
    ext_00609170(a, 1);

    Str28 b;
    ctor(&b, (const char*)0x009719cc);
    ext_00609270(b, 1);
}
} // namespace lift_00609370

// [0x0060F5E0] sub_0060F5E0 (96 bytes)
namespace lift_0060F5E0 {
extern void __thiscall ext_004026E0(void* this_ptr);
extern void ext_0060EB90(void* self);
extern int mem_00924FF4;

using StringDtor = void(__thiscall*)(void* self);

// @name NMData::CompoundSensorData::dtor_0060F5E0
// @class NMData::CompoundSensorData
// @summary Destructor body: destroys std::string at +0x190, tidies vector at +0x180, then runs base dtor 0x0060EB90.
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x190 uint8_t field_0x190
void fn_0060F5E0(void* self) {
    char* base = static_cast<char*>(self);
    StringDtor dtor = *reinterpret_cast<StringDtor*>(&mem_00924FF4);
    dtor(base + 0x190);
    ext_004026E0(base + 0x180);
    ext_0060EB90(self);
}
} // namespace lift_0060F5E0

// [0x0060ED60] sub_0060ED60 (114 bytes)
namespace lift_0060ED60 {
// Known callee 0x0060EB90: Unknown::ctor_0060EB90 (Sets five vtable pointers in the object (bases at +0x00/+0x04/+0x08/+0x0C and +0x150), destroys the std::string at +0x154 via the IAT slot, then calls sub_00401D20(this).)
extern void ext_0060EB90(void* self);
// IAT slot holding the MSVCP80 std::basic_string<char> destructor (thiscall).
extern int mem_00924FF4;

// @name NMData::MetaBodySensorData::dtor_0060ED60
// @class NMData::MetaBodySensorData
// @summary Destroys three embedded std::string members (+0x1bc, +0x19c, +0x180) via the IAT dtor slot, then runs base cleanup 0x0060EB90.
// @field Unknown +0x180 std::string field_0x180
// @field Unknown +0x19c std::string field_0x19c
// @field Unknown +0x1bc std::string field_0x1bc
void fn_0060ED60(void* self) {
    // Indirect call through the MSVCP80 string-dtor IAT slot (thiscall: this in ECX).
    auto strDtor = reinterpret_cast<void (*)(void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    strDtor(static_cast<char*>(self) + 0x1bc);
    strDtor(static_cast<char*>(self) + 0x19c);
    strDtor(static_cast<char*>(self) + 0x180);

    // Base-class cleanup.
    ext_0060EB90(self);
}
} // namespace lift_0060ED60

// [0x0060E400] sub_0060E400 (157 bytes)
namespace lift_0060E400 {
// Known callee 0x0060DDA0: sub_0060DDA0 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void ext_0060DDA0();
// Known callee 0x0060DF00: sub_0060DF00 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0060DF00(void* arg);
// Known callee 0x0060E000: sub_0060E000 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0060E000(void* arg);
// Known callee 0x0060E100: sub_0060E100 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0060E100(void* arg);
// Known callee 0x0060E200: sub_0060E200 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0060E200(void* arg);
// Known callee 0x0060E300: sub_0060E300 (Auto-lifted identical-shape clone of 0x004BF020 (RegisterNamedKey_004BF020).)
extern void ext_0060E300(void* arg);
extern int mem_00924FE4;   // IAT slot: basic_string<char>::basic_string(const char*) (__thiscall)
extern int mem_009719E4;   // .rdata "Skeletal"
extern int mem_009719F0;   // .rdata "Standard"
extern int mem_009719D8;   // .rdata "WithMemory"
extern int mem_009719CC;   // .rdata "WithModes"
extern int mem_009719FC;   // .rdata "Group"

// Calls the basic_string(const char*) constructor through its IAT slot.
// The string object is a 0x20-byte stack temporary; the callee receives its address.
static void construct_string_from_literal(void* obj, const char* s) {
    using CtorFn = void(__thiscall*)(void* self, const char* s);
    CtorFn ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(obj, s);
}

// @name registerDefaultStringKeys_0060E400
// @summary Builds five temporary std::strings from .rdata literals and passes each to a registration helper, after a one-time static init.
void fn_0060E400(void* self) {
    (void)self;
    ext_0060DDA0();

    {
        alignas(8) unsigned char tmp[0x20];
        construct_string_from_literal(tmp, reinterpret_cast<const char*>(&mem_009719E4));
        ext_0060DF00(tmp);
    }
    {
        alignas(8) unsigned char tmp[0x20];
        construct_string_from_literal(tmp, reinterpret_cast<const char*>(&mem_009719F0));
        ext_0060E000(tmp);
    }
    {
        alignas(8) unsigned char tmp[0x20];
        construct_string_from_literal(tmp, reinterpret_cast<const char*>(&mem_009719D8));
        ext_0060E100(tmp);
    }
    {
        alignas(8) unsigned char tmp[0x20];
        construct_string_from_literal(tmp, reinterpret_cast<const char*>(&mem_009719CC));
        ext_0060E200(tmp);
    }
    {
        alignas(8) unsigned char tmp[0x20];
        construct_string_from_literal(tmp, reinterpret_cast<const char*>(&mem_009719FC));
        ext_0060E300(tmp);
    }
}
} // namespace lift_0060E400

// [0x00603090] sub_00603090 (158 bytes)
namespace lift_00603090 {
extern float mem_00A93710;
extern float mem_0093F7B8;
extern double mem_0092A270;
extern double mem_00993828;

// @name blendChildRange_00603090
// @summary Samples child vtable slots 0x9C and 0x98 (offset by +/-0.001), calls slot 0x2C to produce a parameter in [-1,1] mapped to t=(x+1)/2, stores x into this+0x58 and lerps the two samples into this+0x2C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x2C float field_0x2c
// @field Unknown +0x34 int32_t field_0x34
// @field Unknown +0x58 float field_0x58
void fn_00603090(void* self, float outSlot) {
    using FloatSlotFn = float (*)(void* self, int32_t arg);
    using VoidSlotFn = void (*)(void* self, float* out, float lo, float hi);

    void* child = lift_field<void*>(self, 0x04);
    void** vtbl = *reinterpret_cast<void***>(child);
    const int32_t arg = lift_field<int32_t>(self, 0x34);
    const float eps = mem_00A93710;

    // First sample: vtable slot 0x9C, result + eps.
    float a = reinterpret_cast<FloatSlotFn>(vtbl[0x9C / sizeof(void*)])(child, arg) + eps;

    // Second sample: vtable slot 0x98, result - eps.
    float b = reinterpret_cast<FloatSlotFn>(vtbl[0x98 / sizeof(void*)])(child, arg) - eps;

    // Slot 0x2C writes a float into the out slot (the function's own stack argument).
    float* out = &outSlot;
    reinterpret_cast<VoidSlotFn>(vtbl[0x2C / sizeof(void*)])(child, out, mem_0093F7B8, 1.0f);

    float x = outSlot;
    lift_field<float>(self, 0x58) = x;

    // t = (x + 1) * 0.5, stored back through the out slot and reloaded at float precision.
    double c = (static_cast<double>(x) + mem_0092A270) * mem_00993828;
    outSlot = static_cast<float>(c);
    float t = outSlot;

    // Lerp: a + (b - a) * t.
    float result = (b - a) * t + a;
    lift_field<float>(self, 0x2C) = result;
}
} // namespace lift_00603090

// [0x0060E4A0] sub_0060E4A0 (160 bytes)
namespace lift_0060E4A0 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
extern void* __thiscall ext_0063EFE0(void* self, const char* name);
// Known callee 0x0060DE00: sub_0060DE00 (Auto-lifted identical-shape clone of 0x004C98C0 (findAndInvokeFactory_004C98C0).)
extern void* ext_0060DE00(void* key, void* arg2, uint8_t throwIfNotFound);
// Known callee 0x00405FB0: throwErrorFromLiteral. Not called by these bytes (metadata mismatch); address taken only below.
extern void ext_00405FB0(void* self);
// Known callee 0x004A59A0: allocate_u32_array. Not called by these bytes (metadata mismatch); address taken only below.
extern void* ext_004A59A0(uint32_t count);
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;

namespace {

// MSVCP80 std::string member signatures, reached through the IAT slots above.
using StdStringEmptyFn  = bool (__thiscall*)(const void* self);
using StdStringAssignFn = void* (__thiscall*)(void* self, const char* text);
using StdStringDtorFn   = void (__thiscall*)(void* self);
using ItemKeyGetterFn   = void (__thiscall*)(void* self, void* outKey);
using FactoryInvokeFn   = void (__thiscall*)(void* self, void* arg);

}  // namespace

// @name dispatchNamedItemFactory_0060E4A0
// @summary Looks up an item by the global name at 0x00A9FA6C, reads its key string via vtable slot 2 (falling back to literal 0x009719FC when empty), resolves a factory for that key, invokes factory vtable slot 13 with self, and returns the factory.
void* fn_0060E4A0(void* self) {
    // Local MSVCP80 std::string (0x18 bytes). Its destructor runs on every exit path, like the SEH cleanup in the original.
    struct KeyString {
        alignas(8) unsigned char bytes[0x18];
        ~KeyString() {
            reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(this);
        }
    } key;

    // Address-only reference to a callee listed in metadata but not called by these bytes (no runtime effect).
    (void)&ext_00405FB0;
    (void)&ext_004A59A0;

    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA6C));
    void* item = ext_0063EFE0(self, name);

    // item->vtable[2](&key): fill the key string.
    void** itemVtable = *reinterpret_cast<void***>(item);
    reinterpret_cast<ItemKeyGetterFn>(itemVtable[2])(item, &key);

    // if (key.empty()) key = "<literal at 0x009719FC>";
    bool keyEmpty = reinterpret_cast<StdStringEmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(&key);
    if (keyEmpty) {
        reinterpret_cast<StdStringAssignFn>(static_cast<uintptr_t>(mem_00924FD4))(
            &key, reinterpret_cast<const char*>(uintptr_t{0x009719FC}));
    }

    void* factory = ext_0060DE00(&key, nullptr, 1);

    // factory->vtable[13](self)
    void** factoryVtable = *reinterpret_cast<void***>(factory);
    reinterpret_cast<FactoryInvokeFn>(factoryVtable[13])(factory, self);

    return factory;
}
} // namespace lift_0060E4A0

// [0x00607D50]
namespace lift_00607D50 {
// @name copyConstructObject
// @summary Copy-constructs object at this from another instance and sets vtable to 0x0096f8a4.
// @field Class +0x00 uint32_t vtable
// @field Class +0x04 uint32_t field_0x04
// @field Class +0x08 uint32_t field_0x08
// @field Class +0x0c uint32_t field_0x0c
// @field Class +0x10 uint32_t field_0x10
// @field Class +0x14 float field_0x14
// @field Class +0x18 float field_0x18
// @field Class +0x1c float field_0x1c
// @field Class +0x20 float field_0x20
// @field Class +0x24 float field_0x24
// @field Class +0x28 float field_0x28
// @field Class +0x2c float field_0x2c
// @field Class +0x30 float field_0x30
// @field Class +0x34 uint32_t field_0x34
// @field Class +0x38 uint32_t field_0x38
// @field Class +0x3c uint32_t field_0x3c
// @field Class +0x40 uint32_t field_0x40
// @field Class +0x44 uint32_t field_0x44
// @field Class +0x48 uint32_t field_0x48
// @field Class +0x4c uint32_t field_0x4c
// @field Class +0x50 uint32_t field_0x50
// @field Class +0x54 uint32_t field_0x54
// @field Class +0x58 uint32_t field_0x58
// @field Class +0x5c uint32_t field_0x5c


void* __thiscall sub_00607D50(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x0096f8a4u;

    for (size_t off = 0x04; off <= 0x10; off += 4) {
        lift_field<uint32_t>(self, off) = lift_field<const uint32_t>(src, off);
    }
    for (size_t off = 0x14; off <= 0x30; off += 4) {
        lift_field<float>(self, off) = lift_field<const float>(src, off);
    }
    for (size_t off = 0x34; off <= 0x5c; off += 4) {
        lift_field<uint32_t>(self, off) = lift_field<const uint32_t>(src, off);
    }

    return self;
}
} // namespace lift_00607D50

// [0x00607F90] sub_00607F90 (127 bytes)
namespace lift_00607F90 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other);
// Known callee 0x00607D50: sub_00607D50_copy_ctor (Copy-constructs object at this from another instance and sets vtable to 0x0096f8a4.)
extern void* ext_00607D50(void* self, const void* src);

// @name CopyConstructDerivedObject
// @summary Copy-constructs a derived object: base copy via ext_00607D50, sets vtable 0x009718a4, copies scalar fields and an embedded PtrVector at +0x6C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C PtrVector embeddedVector
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 float field_0x84
void* fn_00607F90(void* self, const void* src) {
    ext_00607D50(self, src);
    lift_field<uint32_t>(self, 0x00) = 0x009718a4u;

    lift_field<float>(self, 0x60) = lift_field<const float>(src, 0x60);
    lift_field<float>(self, 0x64) = lift_field<const float>(src, 0x64);
    lift_field<uint32_t>(self, 0x68) = lift_field<const uint32_t>(src, 0x68);

    void* inner = reinterpret_cast<uint8_t*>(self) + 0x6C;
    const void* innerSrc = reinterpret_cast<const uint8_t*>(src) + 0x6C;
    ext_004A6970(inner, innerSrc);

    lift_field<uint32_t>(inner, 0x10) = lift_field<const uint32_t>(innerSrc, 0x10);
    lift_field<uint32_t>(inner, 0x14) = lift_field<const uint32_t>(innerSrc, 0x14);
    lift_field<float>(inner, 0x18) = lift_field<const float>(innerSrc, 0x18);

    return self;
}
} // namespace lift_00607F90

// [0x00608780] sub_00608780 (165 bytes)
namespace lift_00608780 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// The call site at 0x006087B8 pushes no stack argument, so this is declared self-only.
extern DWORD __thiscall ext_0067A670(void* self);

// Static-init guard word (bit 0 = initialized/initializing).
extern DWORD mem_00B47808;
// Function-local static exception object at 0x00B47804 (its first DWORD is a vtable pointer).
extern BYTE mem_00B47804;
// MSVCP80 IAT slots, called through the pointer (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s); // std::string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);               // std::string::~basic_string

// @name InsertNameIntoSortedVectorStaticThrow_00608780
// @summary Copies name into the sorted vector held at +0x00 and throws the static exception object at 0x00B47804 if the name is already present.
// @field Unknown +0x00 void* sortedVector
void fn_00608780(void* self, const char* name) {
    // One-time construction of the static exception object: ctor, then vtable store.
    if ((mem_00B47808 & 1) == 0) {
        mem_00B47808 |= 1;
        (void)ext_0067A670(&mem_00B47804);
        lift_field<DWORD>(&mem_00B47804, 0) = 0x00971284u;
    }

    // Temporary std::string built from name (MSVC std::string<char> layout is 0x18 bytes on x86).
    alignas(4) BYTE tempString[0x18] = {};
    mem_00924FE4(tempString, name);

    void* sortedVector = lift_field<void*>(self, 0);
    const void* excObj = &mem_00B47804;

    try {
        (void)ext_00475960(sortedVector, tempString, reinterpret_cast<const void*>(&excObj), true);
    } catch (...) {
        mem_00924FF4(tempString);
        throw;
    }
    mem_00924FF4(tempString);
}
} // namespace lift_00608780

// [0x006086D0]
namespace lift_006086D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// The call site at 0x00608708 pushes no stack argument, so this is declared self-only.
extern DWORD __thiscall ext_0067A670(void* self);

// Static-init guard word (bit 0 = initialized/initializing).
extern DWORD mem_00B47800;
// Function-local static object at 0x00B477FC (its first DWORD is a vtable pointer).
extern BYTE mem_00B477FC;
// MSVCP80 IAT slots, called through the pointer (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s); // std::string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);               // std::string::~basic_string

// @name InsertNameIntoSortedVectorOrThrow_006086D0
// @summary Copies name into the sorted vector held at +0x00 and throws the static exception object if the name is already present.
// @field Unknown +0x00 void* sortedVector
void fn_006086D0(void* self, const char* name) {
    // One-time construction of the static object: ctor, then vtable store.
    if ((mem_00B47800 & 1) == 0) {
        mem_00B47800 |= 1;
        (void)ext_0067A670(&mem_00B477FC);
        lift_field<DWORD>(&mem_00B477FC, 0) = 0x009710D4u;
    }

    // Temporary std::string built from name (MSVC std::string<char> layout is 0x18 bytes on x86).
    alignas(4) BYTE tempString[0x18] = {};
    mem_00924FE4(tempString, name);

    void* sortedVector = lift_field<void*>(self, 0);
    const void* excObj = &mem_00B477FC;

    try {
        (void)ext_00475960(sortedVector, tempString, reinterpret_cast<const void*>(&excObj), true);
    } catch (...) {
        mem_00924FF4(tempString);
        throw;
    }
    mem_00924FF4(tempString);
}
} // namespace lift_006086D0

// [0x00608620] sub_00608620 (165 bytes)
namespace lift_00608620 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self);
extern uint32_t mem_00B477F8;
extern uint32_t mem_00B477F4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name InsertCStringIntoSortedVector_00608620
// @summary Lazily initializes the static object at 0x00B477F4, builds a temporary std::string from the C string argument, inserts it into the sorted vector referenced by self (via ext_00475960), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_00608620(void* self, const char* a1) {
    if ((mem_00B477F8 & 1u) == 0) {
        mem_00B477F8 |= 1u;
        ext_0067A670(&mem_00B477F4);
        mem_00B477F4 = 0x970f24u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);
    reinterpret_cast<StringCtor>(static_cast<uintptr_t>(mem_00924FE4))(tmp, a1);

    // Stack slot holding the address of the static object; its address is passed as a2.
    void* nameSlot = reinterpret_cast<void*>(&mem_00B477F4);
    const void* a2 = &nameSlot;

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, tmp, a2, true);

    reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_00608620

// [0x0060B750] sub_0060B750 (165 bytes)
namespace lift_0060B750 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B478E8;
extern int mem_00B478E4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVectorThrowing_0060B750
// @summary Lazily builds a static tag object once, then inserts a temporary std::string built from the argument into the sorted vector held at this+0x00 (duplicates throw).
// @field Unknown +0x00 void* field_0x00
void fn_0060B750(void* self, const char* name) {
    // Temporary MSVC std::string (28 bytes), constructed/destroyed via the MSVCP80 import slots.
    alignas(8) unsigned char tmp[0x1C] = {};

    // One-time initialisation of the static tag object at mem_00B478E4 (guard bit 0 of mem_00B478E8).
    if (!(mem_00B478E8 & 1)) {
        mem_00B478E8 |= 1;
        // The stack argument is unused here; the next store overwrites the first DWORD anyway.
        (void)ext_0067A670(&mem_00B478E4, 0);
        mem_00B478E4 = 0x00971C34;
    }

    // basic_string(const char*) constructor via import slot.
    using StrCtor = void (*)(void*, const char*);
    reinterpret_cast<StrCtor>(static_cast<intptr_t>(mem_00924FE4))(tmp, name);

    // The asm stores the static's address into a stack slot and passes that slot's address as a2.
    void* tagSlot = &mem_00B478E4;
    void* vec = lift_field<void*>(self, 0);
    (void)ext_00475960(vec, tmp, &tagSlot, true);

    // basic_string destructor via import slot.
    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(static_cast<intptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_0060B750

// [0x006088E0] sub_006088E0 (165 bytes)
namespace lift_006088E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self);
extern int mem_00B47818;
extern int mem_00B47814;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 std::string(const char*) and ~std::string() via IAT slots.
using StrCtorFn = void(__thiscall*)(void*, const char*);
using StrDtorFn = void(__thiscall*)(void*);

// @name InsertStaticGuardedNameIntoSortedVectorThrowing_006088E0
// @summary Thiscall helper taking one stack argument (a const char* name). On first use it initialises the static object at mem_00B47814 (guard dword mem_00B47818 bit 0), then builds a temporary std::string from the name and inserts it into the sorted vector referenced by self->pVector with the throw-on-duplicate flag set.
// @field Unknown +0x00 void* pVector
void fn_006088E0(void* self, const char* name) {
    // One-time static initialisation guard.
    if ((*reinterpret_cast<uint8_t*>(&mem_00B47818) & 1u) == 0) {
        *reinterpret_cast<uint32_t*>(&mem_00B47818) |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B47814));
        *reinterpret_cast<uint32_t*>(&mem_00B47814) = 0x009715E4u;
    }

    // Temporary MSVCP80 std::string built from the name.
    alignas(8) unsigned char str[32] = {};
    auto ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    ctor(str, name);

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, str, reinterpret_cast<const void*>(&mem_00B47814), true);

    dtor(str);
}
} // namespace lift_006088E0

// [0x00608830] sub_00608830 (165 bytes)
namespace lift_00608830 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960();
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
extern int mem_00B47810;
extern int mem_00B4780C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// Stack frame of the original: two DWORD slots followed by the temporary std::string (0x1C bytes).
struct InsertNameFrame {
    DWORD slotB;               // original [esp+0x08]: caller's ESI value slot
    DWORD slotA;               // original [esp+0x0C]: holds address of static object
    unsigned char str[0x1C];   // temporary std::string built from the name argument
};

// @name InsertNameIntoSortedVectorThrowing_00608830
// @summary Lazily initializes the static object at 0x00B4780C, builds a temporary std::string from the name, inserts it into the sorted vector in self with throw-on-duplicate, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_00608830(void* self, const char* name) {
    // One-time initialization guarded by bit 0 of the byte at 0x00B47810.
    uint8_t* guard = reinterpret_cast<uint8_t*>(&mem_00B47810);
    if ((*guard & 0x01) == 0) {
        *guard |= 0x01;
        // Stored value is the caller's ESI in the original; it is overwritten below.
        using StoreFn = DWORD(__thiscall*)(void*, DWORD);
        reinterpret_cast<StoreFn>(&ext_0067A670)(&mem_00B4780C, 0);
        *reinterpret_cast<DWORD*>(&mem_00B4780C) = 0x00971434;
    }

    InsertNameFrame frame;
    frame.slotA = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B4780C));
    frame.slotB = 0;

    // Construct temporary std::string from name (MSVCP80 ctor via IAT slot).
    using CtorFn = void(__thiscall*)(void*, const char*);
    (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(frame.str, name);

    // Insert into the sorted vector owned by self (throw on duplicate).
    using InsertFn = bool(__thiscall*)(void*, const void*, const void*, bool);
    void* vec = *reinterpret_cast<void**>(self);
    reinterpret_cast<InsertFn>(&ext_00475960)(vec, &frame.slotA, &frame.slotB, true);

    // Destroy the temporary std::string (MSVCP80 dtor via IAT slot).
    using DtorFn = void(__thiscall*)(void*);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(frame.str);
}
} // namespace lift_00608830

// [0x006094E0] sub_006094E0 (161 bytes)
namespace lift_006094E0 {
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94; returns the container address.)
// Asm passes two stack args (pointer to saved this-slot, immediate 0x0096CC8C) and returns the container in eax.
extern void* __cdecl ext_006798D0(void** slot, uint32_t tag);
// Known callee 0x00609450: sub_00609450 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern void __thiscall ext_00609450(void* self);
// Known callee 0x00608620: Unknown::InsertCStringIntoSortedVector_00608620
extern void __thiscall ext_00608620(void* self, const char* a1);
// Known callee 0x006086D0: Unknown::InsertNameIntoSortedVectorOrThrow_006086D0
extern void __thiscall ext_006086D0(void* self, const char* name);
// Known callee 0x00608780: Unknown::InsertNameIntoSortedVectorStaticThrow_00608780
extern void __thiscall ext_00608780(void* self, const char* name);
// Known callee 0x00608830: Unknown::InsertNameIntoSortedVectorThrowing_00608830
extern void __thiscall ext_00608830(void* self, const char* name);
// Known callee 0x006088E0: Unknown::InsertStaticGuardedNameIntoSortedVectorThrowing_006088E0
extern void __thiscall ext_006088E0(void* self, const char* name);
// Known callee 0x00608F10: sub_00608F10 (Auto-lifted clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).)
extern void __thiscall ext_00608F10(void* self, uint32_t arg0);
// Known callee 0x00608F90: sub_00608F90 (Auto-lifted clone of 0x0048C1A0.)
extern void __thiscall ext_00608F90(void* self, uint32_t arg0);
// Known callee 0x00609010: sub_00609010 (Auto-lifted clone of 0x0048C1A0.)
extern void __thiscall ext_00609010(void* self, uint32_t arg0);
// Known callee 0x00609090: sub_00609090 (Auto-lifted clone of 0x0048C1A0.)
extern void __thiscall ext_00609090(void* self, uint32_t arg0);
// Known callee 0x0063CDF0: sub_0063CDF0 (Auto-lifted clone of 0x00527280 (tickFromSavedSelf_00527280).)
extern void __thiscall ext_0063CDF0(void* self);

// Data words loaded by value from .data (RDATA constants).
extern uint32_t mem_00A9EF24;
extern uint32_t mem_00A9EF5C;
extern uint32_t mem_00A9EF60;

// @name InitStaticSortedNameTables_006094E0
// @summary Initializes the global container, then inserts a fixed set of named entries into sorted vectors via helper calls and tail-calls 0x0063CDF0.
void fn_006094E0(void* self) {
    void* slot = self;                                   // push ecx (saved this)
    void* container = ext_006798D0(&slot, 0x0096CC8Cu);  // guarded init; returns container
    ext_00609450(container);

    const char* v1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EF24));
    ext_00608620(container, v1);

    const char* v2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EF5C));
    ext_006086D0(container, v2);

    const char* v3 = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EF60));
    ext_00608780(container, v3);

    ext_00608830(container, reinterpret_cast<const char*>(uintptr_t{0x00971A60}));
    ext_006088E0(container, reinterpret_cast<const char*>(uintptr_t{0x00971A4C}));

    ext_00608F10(container, 0x00971A38u);
    ext_00608F90(container, 0x00971A24u);
    ext_00609010(container, 0x00971A14u);
    ext_00609090(container, 0x00971A04u);

    ext_0063CDF0(self);                                  // tail call
}
} // namespace lift_006094E0

// [0x0060B6A0] sub_0060B6A0 (165 bytes)
namespace lift_0060B6A0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B478E0;
extern int mem_00B478DC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// Metadata-only references: the check lists these callees/globals, but the
// 165-byte body never calls or reads them (only 0x67A670, 0x475960 and the
// IAT slots are used). They are referenced solely via address-of so nothing
// executes at runtime; see the report for the metadata mismatch.
extern void ext_00608620();
extern void ext_006086D0();
extern void ext_00608780();
extern void ext_00608830();
extern void ext_006088E0();
extern void ext_00608F10();
extern void ext_00608F90();
extern void ext_00609010();
extern void ext_00609090();
extern void ext_00609450();
extern void ext_0063CDF0();
extern void ext_006798D0();
extern int mem_00A9EF24;
extern int mem_00A9EF5C;
extern int mem_00A9EF60;

// @name InsertNameIntoSortedVectorStaticInit_0060B6A0
// @summary Lazily initializes the static object at 0x00B478DC (guard bit 0 of 0x00B478E0), builds a std::string from a1 and inserts it into the sorted vector at self->+0 with the throw-on-duplicate flag set.
// @field Unknown +0x00 void* sortedVector
void fn_0060B6A0(void* self, const char* a1) {
    // Address-only references (no runtime effect); see declarations above.
    (void)&ext_00608620; (void)&ext_006086D0; (void)&ext_00608780;
    (void)&ext_00608830; (void)&ext_006088E0; (void)&ext_00608F10;
    (void)&ext_00608F90; (void)&ext_00609010; (void)&ext_00609090;
    (void)&ext_00609450; (void)&ext_0063CDF0; (void)&ext_006798D0;
    (void)&mem_00A9EF24; (void)&mem_00A9EF5C; (void)&mem_00A9EF60;

    // Function-local static guard: on first use, run the static's init
    // (ext_0067A670 on the static) and then store the constant 0x00971B5C
    // into its first dword. The asm passes no explicit stack argument to
    // ext_0067A670 here; the stored value is overwritten below, so 0 is used.
    uint8_t* guard = reinterpret_cast<uint8_t*>(&mem_00B478E0);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B478DC, 0);
        *reinterpret_cast<DWORD*>(&mem_00B478DC) = 0x00971B5Cu;
    }

    // std::string tmp(a1) -- MSVCP80 constructor via IAT slot, 28-byte object.
    alignas(8) unsigned char tmp[0x1C];
    using StrCtorFn = void (*)(void* thisPtr, const char* s);
    using StrDtorFn = void (*)(void* thisPtr);
    auto strCtor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    auto strDtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    strCtor(tmp, a1);

    // Second argument is the address of a slot holding the static's address.
    void* slot = &mem_00B478DC;
    void* vec = *reinterpret_cast<void**>(self);
    try {
        ext_00475960(vec, tmp, &slot, true);
    } catch (...) {
        // The original runs the temporary's destructor during unwind.
        strDtor(tmp);
        throw;
    }

    strDtor(tmp);
}
} // namespace lift_0060B6A0

// [0x0060B890] sub_0060B890 (63 bytes)
namespace lift_0060B890 {
// Known callee 0x0060B620: sub_0060B620 (Auto-lifted identical-shape clone of 0x0048C1A0 (InvokeWithStaticInitAndStringArg).)
extern void ext_0060B620(void* this_ptr, uint32_t arg0);
// Known callee 0x0060B6A0: Unknown::InsertNameIntoSortedVectorStaticInit_0060B6A0
extern void ext_0060B6A0(void* self, const char* a1);
// Known callee 0x0060B750: Unknown::InsertNameIntoSortedVectorThrowing_0060B750
extern void ext_0060B750(void* self, const char* name);
// Known callee 0x0060B800: sub_0060B800 (Auto-lifted identical-shape clone of 0x00476430 (Unknown::lookupStringKeyedValue).)
extern uint32_t* ext_0060B800(void* self, uint32_t* out, uint32_t key);
extern uint32_t mem_00A9F554;

// @name InitTagAndInsertFixedNames_0060B890
// @summary Obtains a value via 0x0060B800 into a local slot, passes it with the global mem_00A9F554 to 0x0060B620, then inserts two fixed names into self's sorted vector.
void fn_0060B890(void* self) {
    uint32_t tmp = 0;
    ext_0060B800(self, &tmp, 0);
    ext_0060B620(&tmp, mem_00A9F554);
    ext_0060B6A0(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009720A0)));
    ext_0060B750(&tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00972080)));
}
} // namespace lift_0060B890

// [0x00603130] sub_00603130 (167 bytes)
namespace lift_00603130 {
extern float mem_00A93710;   // 0.001f epsilon
extern double mem_0092A270;  // 1.0

// @name blendVirtualSamplesWithEpsilon_00603130
// @summary Samples two virtual getters on this+0x04 (slots 0x9C and 0x98) with arg this+0x34, offsets them by +/-0.001, selects a bracketed value against the stack threshold, stores it to +0x2C and writes 2*((X-a)/(b-a))-1 to +0x58.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x2C float field_0x2c
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x58 float field_0x58
void fn_00603130(void* self, float t) {
    void* const target = lift_field<void*>(self, 0x04);

    // First virtual sample: vtable slot at byte offset 0x9C.
    void* const vt1 = lift_field<void*>(target, 0);
    const uint32_t arg1 = lift_field<uint32_t>(self, 0x34);
    auto const fn1 = reinterpret_cast<float (*)(void*, uint32_t)>(lift_field<void*>(vt1, 0x9C));
    const float r1 = fn1(target, arg1);
    const float a = r1 + mem_00A93710;

    // Second virtual sample: vtable slot at byte offset 0x98.
    void* const vt2 = lift_field<void*>(target, 0);
    const uint32_t arg2 = lift_field<uint32_t>(self, 0x34);
    auto const fn2 = reinterpret_cast<float (*)(void*, uint32_t)>(lift_field<void*>(vt2, 0x98));
    const float r2 = fn2(target, arg2);
    const float b = r2 - mem_00A93710;

    // Bracket selection: X is a when a > t, else min-like pick of t / b.
    float x;
    if (a > t) {
        x = a;
    } else if (!(b < t)) {
        x = t;
    } else {
        x = b;
    }
    const float y = a;
    const float z = b;

    lift_field<float>(self, 0x2C) = x;

    const double p = static_cast<double>(x) - static_cast<double>(y);
    const float d = static_cast<float>(static_cast<double>(z) - static_cast<double>(y));
    const float q = static_cast<float>(p / static_cast<double>(d));
    lift_field<float>(self, 0x58) = static_cast<float>(2.0 * static_cast<double>(q) - mem_0092A270);
}
} // namespace lift_00603130

// [0x006032B0]
namespace lift_006032B0 {
// Known callee 0x00603130: Unknown::blendVirtualSamplesWithEpsilon_00603130
extern void ext_00603130(void* self, float t);
// Metadata-only callees: not called by the 55-byte body (only 0x00603130 is). Address-only refs below, no runtime effect.
extern void ext_004765B0();
extern void ext_0060B8D0();
extern void ext_006A6DD2();

// @name ExprParser::WriteMethodType<Effector, float, &public: void __thiscall Effector::setDesiredVelocity(float)>::scaledDeltaFromVirtualSample_006032B0
// @class ExprParser::WriteMethodType<Effector, float, &public: void __thiscall Effector::setDesiredVelocity(float)>
// @summary Stores -x/divisor to +0x30, subtracts it from virtual slot 8 sample on this+0x04, and forwards the difference to ext_00603130.
// @field Unknown +0x04 void* target
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x4C float field_0x4c
void fn_006032B0(void* self, float x) {
    // Address-only references to metadata callees; the asm never calls them.
    (void)&ext_004765B0;
    (void)&ext_0060B8D0;
    (void)&ext_006A6DD2;

    void* const target = lift_field<void*>(self, 0x04);
    const float divisor = lift_field<float>(self, 0x4C);
    const float v = (-x) / divisor;
    lift_field<float>(self, 0x30) = v;

    // Virtual slot at byte offset 0x20 (index 8) on target's vtable.
    void* const vt = lift_field<void*>(target, 0);
    const uint32_t arg = lift_field<uint32_t>(self, 0x34);
    auto const sample = reinterpret_cast<float (*)(void*, uint32_t)>(lift_field<void*>(vt, 0x20));
    const float r = sample(target, arg);

    const float diff = r - lift_field<float>(self, 0x30);
    ext_00603130(self, diff);
}
} // namespace lift_006032B0

// [0x00607E70] sub_00607E70 (85 bytes)
namespace lift_00607E70 {
// Known callee 0x00602F70: Unknown::ctor_00602F70 (Runs the base ctor (sub_00602EC0), sets vtable to 0x0096F8A4, zeroes floats at +0x2c/+0x30 and int at +0x34, initializes sub-records at +0x38 and +0x4c via sub_0060BCD0; returns this.)
extern void* ext_00602F70(void* self);
// Known callee 0x006977E0: Unknown::initAndRebuildSum_006977E0 (Clears the begin/end/selfPtr/cursorStart fields, then calls ext_00697730 to rebuild the vector and sum its floats; returns this.)
extern void* ext_006977E0(void* self, uint32_t arg1, float arg2);

// @name NMData::EffectorWithMemoryData::initBaseVtableAndRebuild_00607E70
// @class NMData::EffectorWithMemoryData
// @summary Runs the base ctor, zeroes the float at +0x60, installs vtable 0x009718A4, rebuilds the sub-record at +0x6c with (20, 0.0f), and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x6c uint8_t field_0x6c
void* fn_00607E70(void* self) {
    // The MSVC SEH frame (fs:[0] push/pop, trylevel writes) is compiler EH
    // bookkeeping with no effect on the logic, so it is not reproduced.
    ext_00602F70(self);

    lift_field<float>(self, 0x60) = 0.0f;

    // Vtable is overwritten after the base ctor, before the sub-record call.
    lift_field<uint32_t>(self, 0x00) = 0x009718A4u;

    ext_006977E0(static_cast<uint8_t*>(self) + 0x6c, 0x14u, 0.0f);

    return self;
}
} // namespace lift_00607E70

// [0x00602DF0]
namespace lift_00602DF0 {
extern void* ext_006798D0();
extern uint32_t* ext_00602D60(void* self, uint32_t* out, uint32_t key);
extern void ext_005FFCB0(void* self, const char* arg);
extern void ext_005FFD30(void* self, const char* arg);
extern void ext_005FFDB0(void* self, const char* arg);
extern void ext_005FFE30(void* self, const char* arg);
extern void ext_005FFEB0(void* self, const char* arg);
extern void ext_005FFF30(void* self, const char* arg);
extern void ext_0062A4F0(void* self);
extern void ext_0062A520(void* self);
extern void ext_0062B680(void* self);
extern void ext_00629170();
extern void ext_00630190();
extern uint32_t mem_00A9F420;
extern uint32_t mem_00A9F428;
extern uint32_t mem_00A9F430;

// @name registerBuiltinNames_00602DF0
// @summary Initializes the global container, seeds a stack-slot object with fixed C strings, then runs the registration helpers.
void fn_00602DF0()
{
    uint32_t slot = 0;
    void* container = ext_006798D0();
    ext_00602D60(container, &slot, 0);
    ext_005FFCB0(&slot, (const char*)0x00960940);
    ext_005FFD30(&slot, (const char*)0x0095E77C);
    ext_005FFDB0(&slot, (const char*)(uintptr_t)mem_00A9F420);
    ext_005FFDB0(&slot, (const char*)0x0096F7E4);
    ext_005FFE30(&slot, (const char*)(uintptr_t)mem_00A9F428);
    ext_005FFE30(&slot, (const char*)0x0096F7DC);
    ext_005FFEB0(&slot, (const char*)(uintptr_t)mem_00A9F430);
    ext_005FFEB0(&slot, (const char*)0x0096F7D4);
    ext_005FFF30(&slot, (const char*)0x0096E578);
    ext_0062A4F0(&slot);
    ext_0062A520(&slot);
    ext_0062B680(&slot);
    ext_00629170();
    ext_00630190();
}
} // namespace lift_00602DF0

// [0x00609790] sub_00609790 (185 bytes)
namespace lift_00609790 {
// IAT slots (MSVCP80 std::basic_string<char> free operators; __cdecl, bool return).
extern uint32_t mem_00924EF4; // operator<(const basic_string&, const basic_string&)
extern uint32_t mem_00924FC4; // operator==(const basic_string&, const basic_string&)

// @name heapSiftUpByStringPair
// @summary Heap sift-up over an array of element pointers: moves the hole at index `hole` toward the root while the parent element orders before `value` (compares the std::string at +0x04, tie-broken by the std::string at +0x20), then stores `value` into the final hole.
// @field Element +0x04 std::string field_0x04 (primary sort key)
// @field Element +0x20 std::string field_0x20 (secondary sort key)
void fn_00609790(void* first, int32_t hole, int32_t top, uint32_t value) {
    using StrPredFn = bool (*)(const void*, const void*);
    auto strLess = reinterpret_cast<StrPredFn>(static_cast<uintptr_t>(mem_00924EF4));
    auto strEq = reinterpret_cast<StrPredFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto addr = [](uint32_t a) { return reinterpret_cast<const void*>(static_cast<uintptr_t>(a)); };

    if (top >= hole) {
        lift_field<uint32_t>(first, 4 * static_cast<ptrdiff_t>(hole)) = value;
        return;
    }

    for (;;) {
        int32_t parent = (hole - 1) / 2;
        uint32_t parentElem = lift_field<uint32_t>(first, 4 * static_cast<ptrdiff_t>(parent));

        bool move = strLess(addr(parentElem + 0x04), addr(value + 0x04))
                    || (strEq(addr(parentElem + 0x04), addr(value + 0x04))
                        && strLess(addr(parentElem + 0x20), addr(value + 0x20)));
        if (!move) {
            break;
        }

        lift_field<uint32_t>(first, 4 * static_cast<ptrdiff_t>(hole)) = parentElem;
        hole = parent;
        if (!(top < hole)) {
            break;
        }
    }

    lift_field<uint32_t>(first, 4 * static_cast<ptrdiff_t>(hole)) = value;
}
} // namespace lift_00609790

// [0x00608010] sub_00608010 (190 bytes)
namespace lift_00608010 {
// Known callee 0x00607D50: sub_00607D50_copy_ctor (Copy-constructs object at this from another instance and sets vtable to 0x0096f8a4.)
extern void* ext_00607D50(void* self, const void* src);
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* ext_004A6970(void* self, const void* other);
// MSVCP80 IAT slot 0x00924FE0: std::string copy constructor, thiscall with one stack argument.
extern void (__thiscall* mem_00924FE0)(void* self, const void* other);

// @name CopyConstructDerivedObject_00608010
// @summary Copy-constructs a derived object: base copy via ext_00607D50, sets vtable 0x00971934, copy-constructs two PtrVector members at +0x60 and +0x78, copies scalars at +0x74/+0x70/+0x88 and floats at +0xA8/+0xAC/+0xB0, and copy-constructs a std::string at +0x8C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x60 PtrVector vec60
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 PtrVector vec78
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C std::string name
// @field Unknown +0xA8 float field_0xA8
// @field Unknown +0xAC float field_0xAC
// @field Unknown +0xB0 float field_0xB0
void* fn_00608010(void* self, const void* src) {
    ext_00607D50(self, src);
    lift_field<uint32_t>(self, 0x00) = 0x00971934u;

    // First PtrVector member at +0x60; copy its +0x10 scalar.
    ext_004A6970(reinterpret_cast<uint8_t*>(self) + 0x60,
                 reinterpret_cast<const uint8_t*>(src) + 0x60);
    lift_field<uint32_t>(self, 0x70) = lift_field<const uint32_t>(src, 0x70);

    lift_field<uint32_t>(self, 0x74) = lift_field<const uint32_t>(src, 0x74);

    // Second PtrVector member at +0x78; copy its +0x10 scalar into +0x88.
    ext_004A6970(reinterpret_cast<uint8_t*>(self) + 0x78,
                 reinterpret_cast<const uint8_t*>(src) + 0x78);
    lift_field<uint32_t>(self, 0x88) = lift_field<const uint32_t>(src, 0x88);

    // std::string copy-construct at +0x8C.
    mem_00924FE0(reinterpret_cast<uint8_t*>(self) + 0x8C,
                 reinterpret_cast<const uint8_t*>(src) + 0x8C);

    lift_field<float>(self, 0xA8) = lift_field<const float>(src, 0xA8);
    lift_field<float>(self, 0xAC) = lift_field<const float>(src, 0xAC);
    lift_field<float>(self, 0xB0) = lift_field<const float>(src, 0xB0);

    return self;
}
} // namespace lift_00608010

// [0x0060A3A0] sub_0060A3A0 (200 bytes)
namespace lift_0060A3A0 {
// Known callee 0x00609790: sub_00609790 (heap sift-up / __push_heap-style helper; called with
// (first, hole, top, value, comp) by this function.)
extern void ext_00609790(void* first, int32_t hole, int32_t top, uint32_t value, uint32_t comp);

// MSVCP80 IAT slots (called indirectly via `call dword ptr [slot]`):
//   mem_00924EF4 -> operator<(const basic_string&, const basic_string&)
//   mem_00924FC4 -> operator==(const basic_string&, const basic_string&)
extern void* mem_00924EF4;
extern void* mem_00924FC4;

namespace {
using StrCmpFn = uint8_t(__cdecl*)(uint32_t, uint32_t);

inline bool strLess(uint32_t a, uint32_t b) {
    return (*reinterpret_cast<StrCmpFn*>(&mem_00924EF4))(a, b) != 0;
}

inline bool strEqual(uint32_t a, uint32_t b) {
    return (*reinterpret_cast<StrCmpFn*>(&mem_00924FC4))(a, b) != 0;
}
} // namespace

// @name adjustHeapByStringKey
// @summary Heap sift-down over an array of element pointers ordered by the std::string at +0x04 (tie-broken by the std::string at +0x20), followed by a push-heap sift-up of `value` via ext_00609790.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 std::string field_0x20
void fn_0060A3A0(void* first, int32_t hole, int32_t len, uint32_t value, uint32_t comp) {
    const int32_t top = hole; // original hole index, passed on as topIndex
    int32_t child = 2 * hole + 2;

    while (child < len) {
        uint32_t left = lift_field<uint32_t>(first, static_cast<ptrdiff_t>(child - 1) * 4);
        uint32_t right = lift_field<uint32_t>(first, static_cast<ptrdiff_t>(child) * 4);

        // Pick the left child (child - 1) when it orders before the right one; on an
        // equal key at +0x04, break the tie using the string at +0x20.
        if (strLess(left + 4, right + 4)) {
            child -= 1;
        } else if (strEqual(left + 4, right + 4) && strLess(left + 0x20, right + 0x20)) {
            child -= 1;
        }

        lift_field<uint32_t>(first, static_cast<ptrdiff_t>(hole) * 4) =
            lift_field<uint32_t>(first, static_cast<ptrdiff_t>(child) * 4);
        hole = child;
        child = 2 * child + 2;
    }

    // Only a left child remains (child lands exactly on len): move it up.
    if (child == len) {
        lift_field<uint32_t>(first, static_cast<ptrdiff_t>(hole) * 4) =
            lift_field<uint32_t>(first, static_cast<ptrdiff_t>(len - 1) * 4);
        hole = len - 1;
    }

    ext_00609790(first, hole, top, value, comp);
}
} // namespace lift_0060A3A0

// [0x0060FBE0] sub_0060FBE0 (123 bytes)
namespace lift_0060FBE0 {
// Known callee 0x0041DD40: destroyStringPairRange (destroys a range [begin, end) of 0x38-byte elements).
// The disassembly pushes four stack arguments (begin, end, &self->field_0x1D8, self) and the callee cleans them up (stdcall).
extern void __stdcall ext_0041DD40(uint32_t begin, uint32_t end, void* a2, void* a3);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764). Called cdecl with one argument.
extern void ext_006A5C5C(uint32_t p);
// Known callee 0x0060ED60: Unknown::dtor_0060ED60 (destroys three embedded std::string members, then base cleanup).
extern void ext_0060ED60(void* self);
// Metadata-only callees (not called by the bytes at 0x0060FBE0); referenced by address only below.
extern void ext_00487A30();
extern void ext_0049AD90();
extern void ext_0060C070();
extern void ext_0060C530();
// Metadata-only rdata globals (not read by the bytes at 0x0060FBE0); referenced by address only below.
extern int mem_00972364;
extern int mem_00972344;
extern int mem_00972324;
extern int mem_00972300;
extern int mem_009722D4;
extern int mem_009722B4;

// @name NMData::AxisDefineSensorData::destroyRangeAndReset_0060FBE0
// @class NMData::AxisDefineSensorData
// @summary If the range pointer at +0x1DC is non-null, destroy [+0x1DC, +0x1E0) and free the buffer, zero the range triple at +0x1DC..+0x1E4, then run the member destructor 0x0060ED60.
// @field Unknown +0x1DC uint32_t field_0x1DC
// @field Unknown +0x1E0 uint32_t field_0x1E0
// @field Unknown +0x1E4 uint32_t field_0x1E4
void fn_0060FBE0(void* self) {
    // Address-only references to metadata-listed symbols that the disassembly never touches.
    // These take the address only, so there is no runtime effect.
    (void)&ext_00487A30;
    (void)&ext_0049AD90;
    (void)&ext_0060C070;
    (void)&ext_0060C530;
    (void)&mem_00972364;
    (void)&mem_00972344;
    (void)&mem_00972324;
    (void)&mem_00972300;
    (void)&mem_009722D4;
    (void)&mem_009722B4;

    uint32_t begin = lift_field<uint32_t>(self, 0x1DC);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x1E0);
        ext_0041DD40(begin, end, &lift_field<uint32_t>(self, 0x1D8), self);
        ext_006A5C5C(begin);
    }
    lift_field<uint32_t>(self, 0x1DC) = 0;
    lift_field<uint32_t>(self, 0x1E0) = 0;
    lift_field<uint32_t>(self, 0x1E4) = 0;
    ext_0060ED60(self);
}
} // namespace lift_0060FBE0

// [0x0060C820]
namespace lift_0060C820 {
// @name NMData::EffectorLinearData::validateEqual
// @class NMData::EffectorLinearData
// @summary Validates/compares EffectorLinearData fields against another instance, throwing on mismatch.
// @field NMData::EffectorLinearData +0x44 uint32_t m_dof
// @field NMData::EffectorLinearData +0x48 float m_initialSettings_m_gradient
// @field NMData::EffectorLinearData +0x4c float m_initialSettings_m_gradientCap
// @field NMData::EffectorLinearData +0x50 float m_initialSettings_m_baseForceCap
// @field NMData::EffectorLinearData +0x54 float m_initialSettings_m_rawDesiredDisplacement
// @field NMData::EffectorLinearData +0x58 uint8_t m_initialSettings_m_isActive


extern void __thiscall ext_0060C530(void* this_ptr, void* arg1, uint32_t arg2, uint32_t arg3);
extern void __thiscall ext_0060C070(void* self, const uint32_t* a, const uint32_t* b, const char* msg);
extern void __thiscall ext_00487A30(void* self, float a, float b, const char* msg);
extern void __stdcall ext_0049AD90(const uint8_t* a, const uint8_t* b, const char* msg);

extern const char mem_00972364[];
extern const char mem_00972344[];
extern const char mem_00972324[];
extern const char mem_00972300[];
extern const char mem_009722D4[];
extern const char mem_009722B4[];

void __thiscall fn_0060C820(void* this_ptr, void* other, uint32_t arg2, uint32_t arg3) {
    ext_0060C530(this_ptr, other, arg2, arg3);

    uint32_t dof_a = lift_field<uint32_t>(this_ptr, 0x44);
    uint32_t dof_b = lift_field<uint32_t>(other, 0x44);
    ext_0060C070(&arg2, &dof_a, &dof_b, mem_00972364);

    ext_00487A30(&arg2, lift_field<float>(this_ptr, 0x48), lift_field<float>(other, 0x48), mem_00972344);
    ext_00487A30(&arg2, lift_field<float>(this_ptr, 0x4C), lift_field<float>(other, 0x4C), mem_00972324);
    ext_00487A30(&arg2, lift_field<float>(this_ptr, 0x50), lift_field<float>(other, 0x50), mem_00972300);
    ext_00487A30(&arg2, lift_field<float>(this_ptr, 0x54), lift_field<float>(other, 0x54), mem_009722D4);

    uint8_t active_a = lift_field<uint8_t>(this_ptr, 0x58);
    uint8_t active_b = lift_field<uint8_t>(other, 0x58);
    ext_0049AD90(&active_a, &active_b, mem_009722B4);
}
} // namespace lift_0060C820

// [0x0060A240]
namespace lift_0060A240 {
// @name uniqueStringPairPtrs
// @summary Deduplicates a sorted range of pointers to structs containing two std::string fields at +0x04 and +0x20.
// @field PairItem +0x04 std::string first_str
// @field PairItem +0x20 std::string second_str


extern uint32_t mem_00924EF4;
extern uint32_t mem_00924FC4;

static bool less_pair(const void* a, const void* b) {
    using StrCmpFn = bool(__cdecl*)(const void*, const void*);
    auto str_lt = reinterpret_cast<StrCmpFn>(mem_00924EF4);
    auto str_eq = reinterpret_cast<StrCmpFn>(mem_00924FC4);
    const uint8_t* pa = static_cast<const uint8_t*>(a);
    const uint8_t* pb = static_cast<const uint8_t*>(b);
    if (str_lt(pa + 0x04, pb + 0x04)) {
        return true;
    }
    if (str_eq(pa + 0x04, pb + 0x04) && str_lt(pa + 0x20, pb + 0x20)) {
        return true;
    }
    return false;
}

void** __cdecl sub_0060A240(void** first, void** last) {
    if (first == last) {
        return last;
    }
    void** result = first;
    void** it = first;
    while (true) {
        ++it;
        if (it == last) {
            return last;
        }
        if (less_pair(*result, *it)) {
            break;
        }
        result = it;
    }
    while (++it != last) {
        if (!less_pair(*result, *it)) {
            ++result;
            *result = *it;
        }
    }
    return result + 1;
}
} // namespace lift_0060A240

// [0x0060CFC0] sub_0060CFC0 (354 bytes)
namespace lift_0060CFC0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT thunk)
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfdelta, const void* src_type, const void* dst_type, int is_reference);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT thunk; operator new(size))
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x0060BBA0: CopyCtor_0060BBA0 (thiscall copy constructor)
extern void* ext_0060BBA0(void* self, const void* other);
// Known callee 0x0060C130: sub_0060C130 (auto-lifted clone of 0x0041CDA0; returns dst)
extern void* ext_0060C130(void* dst);
// Known callee 0x00403560: StringExceptionWithMember::ctor (returns self)
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk)
extern void ext_006A6DD2(void* exc, const void* throw_info);
// Known callee 0x0060CCC0: Unknown::constructDerivedEffector (thiscall; returns this)
extern void* ext_0060CCC0(void* self);

extern const char mem_00A93768[];   // RTTI type descriptor (cast source type)
extern const char mem_00A94EC4[];   // RTTI type descriptor (cast target type)
extern const char mem_009721BC[];   // vtable for the constructed object
extern const char mem_0092F9D4[];   // message prefix literal
extern const char mem_009D47A4[];   // _ThrowInfo for the thrown exception
extern void* mem_00924FE4;          // MSVCP80 IAT slot: basic_string(const char*) ctor
extern void* mem_00924FD0;          // MSVCP80 IAT slot: operator+(string, string)

// @name CastCloneOrConstruct_0060CFC0
// @summary If src is non-null, dynamic-cast it to the target type and build a 0x64-byte copy of it (vtable 0x009721BC, copy ctor 0x0060BBA0 plus float +0x5C and dword +0x60), or throw a string exception carrying the type name if the cast fails. A null src builds a default 0x64-byte object via ext_0060CCC0.
// @field Unknown +0x00 const void* field_0x00
// @field Unknown +0x5C float field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
void* fn_0060CFC0(void* src) {
    if (src != nullptr) {
        void* obj = ext_006A6E9E(src, 0, mem_00A93768, mem_00A94EC4, 0);
        if (obj != nullptr) {
            void* mem = ext_006A5C62(0x64);
            if (mem == nullptr) {
                return nullptr;
            }
            ext_0060BBA0(mem, obj);
            *reinterpret_cast<const void**>(mem) = static_cast<const void*>(mem_009721BC);
            *reinterpret_cast<float*>(static_cast<unsigned char*>(mem) + 0x5C) =
                *reinterpret_cast<const float*>(static_cast<const unsigned char*>(obj) + 0x5C);
            *reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(mem) + 0x60) =
                *reinterpret_cast<const uint32_t*>(static_cast<const unsigned char*>(obj) + 0x60);
            return mem;
        }

        // Cast failed: build "<prefix><type name>" and throw it.
        alignas(8) unsigned char name_buf[0x20];
        alignas(8) unsigned char lit_buf[0x20];
        alignas(8) unsigned char msg_buf[0x20];
        alignas(8) unsigned char exc_buf[0x20];

        void* name = ext_0060C130(name_buf);
        using CtorFn = void* (*)(void* self, const char* s);
        (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(lit_buf, mem_0092F9D4);
        using PlusFn = void* (*)(void* ret, const void* lhs, const void* rhs);
        void* msg = (*reinterpret_cast<PlusFn*>(&mem_00924FD0))(msg_buf, lit_buf, name);
        ext_00403560(exc_buf, msg);
        ext_006A6DD2(exc_buf, mem_009D47A4);
        return nullptr;
    }

    // Null src: build a default object.
    void* mem = ext_006A5C62(0x64);
    if (mem == nullptr) {
        return nullptr;
    }
    ext_0060CCC0(mem);
    return mem;
}
} // namespace lift_0060CFC0

// [0x00609590]
namespace lift_00609590 {
extern void* ext_006798D0();
extern uint32_t* ext_006093C0(void* self, uint32_t* out, uint32_t key);
extern void ext_00608990(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608A10(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608A90(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608B10(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608B90(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608C10(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608C90(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608D10(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608D90(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608E10(uint32_t this_ptr, uint32_t arg0);
extern void ext_00608E90(uint32_t this_ptr, uint32_t arg0);
extern void ext_006094E0(void* self);
extern void ext_005F5080(void* self);
extern void ext_0063C890();

extern uint32_t mem_00A9EE28;
extern uint32_t mem_00A9F17C;

// @name registerBuiltinNames_00609590
// @summary Initializes the global container, seeds a stack-slot object with fixed C strings, then runs the registration helpers.
void fn_00609590()
{
    uint32_t slot = 0;
    void* container = ext_006798D0();
    ext_006093C0(container, &slot, 0);
    uint32_t slot_ptr = (uint32_t)(uintptr_t)&slot;
    ext_00608990(slot_ptr, 0x0096312C);
    ext_00608A10(slot_ptr, 0x00963120);
    ext_00608A90(slot_ptr, 0x00971ABC);
    ext_00608B10(slot_ptr, 0x00971AB0);
    ext_00608B90(slot_ptr, 0x00971AA4);
    ext_00608C10(slot_ptr, 0x00971A94);
    ext_00608C90(slot_ptr, 0x0093E0EC);
    ext_00608D10(slot_ptr, 0x0093E0FC);
    ext_00608D90(slot_ptr, 0x00971A74);
    ext_00608E10(slot_ptr, 0x0093E0D8);
    ext_00608E90(slot_ptr, 0x0093E0C4);
    ext_00608C10(slot_ptr, mem_00A9EE28);
    ext_00608C90(slot_ptr, mem_00A9F17C);
    ext_006094E0(&slot);
    ext_005F5080(&slot);
    ext_0063C890();
}
} // namespace lift_00609590

// [0x0060EDE0] sub_0060EDE0 (169 bytes)
namespace lift_0060EDE0 {
extern void* __thiscall ext_0058F200(void* self);
extern uint32_t mem_00924FE8;
extern float mem_0093F7B8;

// @name AnimatableTransformSubclass::AnimatableTransformSubclass
// @class AnimatableTransformSubclass
// @summary Constructor: runs AnimatableTransform base ctor, installs five vtables, default-constructs name string at +0x154, initializes fields at +0x170..+0x17C and +0xE8; returns this.
// @field AnimatableTransformSubclass +0x00 uint32_t vtable0
// @field AnimatableTransformSubclass +0x04 uint32_t vtable1
// @field AnimatableTransformSubclass +0x08 uint32_t vtable2
// @field AnimatableTransformSubclass +0x0C uint32_t vtable3
// @field AnimatableTransformSubclass +0xE8 uint32_t field_0xE8
// @field AnimatableTransformSubclass +0x150 uint32_t vtable4
// @field AnimatableTransformSubclass +0x154 std::string name
// @field AnimatableTransformSubclass +0x170 uint32_t field_0x170
// @field AnimatableTransformSubclass +0x174 float field_0x174
// @field AnimatableTransformSubclass +0x178 float field_0x178
// @field AnimatableTransformSubclass +0x17C uint32_t field_0x17C
void* __thiscall fn_0060EDE0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_0058F200(self);
    lift_field<uint32_t>(p, 0x150) = 0x928EAC;
    lift_field<uint32_t>(p, 0x00) = 0x9725AC;
    lift_field<uint32_t>(p, 0x04) = 0x972564;
    lift_field<uint32_t>(p, 0x08) = 0x972524;
    lift_field<uint32_t>(p, 0x0C) = 0x9724D4;
    lift_field<uint32_t>(p, 0x150) = 0x9724BC;
    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(p + 0x154);
    lift_field<float>(p, 0x174) = mem_0093F7B8;
    lift_field<uint32_t>(p, 0x170) = 0;
    lift_field<float>(p, 0x178) = 1.0f;
    lift_field<uint32_t>(p, 0x17C) = 0;
    lift_field<uint32_t>(p, 0xE8) = 0xFFFFFFFFu;
    return self;
}
} // namespace lift_0060EDE0

// [0x0060F550]
namespace lift_0060F550 {
extern void* ext_0060EDE0(void* self);
extern const char mem_0097299C[];
extern const char mem_00972954[];
extern const char mem_00972914[];
extern const char mem_009728C4[];
extern const char mem_009728AC[];
extern void (*mem_00924FE8)(void* self);

// @name AnimatableTransformSubclass2::AnimatableTransformSubclass2
// @class AnimatableTransformSubclass2
// @summary Constructor: runs AnimatableTransformSubclass base ctor, installs five vtables, zeroes fields at +0x184..+0x18C, and default-constructs std::string at +0x190; returns this.
// @field AnimatableTransformSubclass2 +0x00 void* vtable
// @field AnimatableTransformSubclass2 +0x04 void* vtable_0x04
// @field AnimatableTransformSubclass2 +0x08 void* vtable_0x08
// @field AnimatableTransformSubclass2 +0x0C void* vtable_0x0C
// @field AnimatableTransformSubclass2 +0x150 void* vtable_0x150
// @field AnimatableTransformSubclass2 +0x184 int field_0x184
// @field AnimatableTransformSubclass2 +0x188 int field_0x188
// @field AnimatableTransformSubclass2 +0x18C int field_0x18C
// @field AnimatableTransformSubclass2 +0x190 char field_0x190
extern void* sub_0060F550(void* self)
{
    ext_0060EDE0(self);
    char* p = reinterpret_cast<char*>(self);
    *reinterpret_cast<const void**>(p + 0x00) = mem_0097299C;
    *reinterpret_cast<const void**>(p + 0x04) = mem_00972954;
    *reinterpret_cast<const void**>(p + 0x08) = mem_00972914;
    *reinterpret_cast<const void**>(p + 0x0C) = mem_009728C4;
    *reinterpret_cast<const void**>(p + 0x150) = mem_009728AC;
    *reinterpret_cast<int*>(p + 0x184) = 0;
    *reinterpret_cast<int*>(p + 0x188) = 0;
    *reinterpret_cast<int*>(p + 0x18C) = 0;
    mem_00924FE8(p + 0x190);
    return self;
}
} // namespace lift_0060F550

// [0x0060F0D0]
namespace lift_0060F0D0 {
// @name AnimatableTransformSubclass2::AnimatableTransformSubclass2
// @class AnimatableTransformSubclass2
// @summary Constructor: runs AnimatableTransformSubclass base ctor, installs five vtables, default-constructs three std::strings at +0x180, +0x19C, +0x1BC, and sets field_0xE8 to -1; returns this.
// @field AnimatableTransformSubclass2 +0x00 void* vtable
// @field AnimatableTransformSubclass2 +0x04 void* vtable_0x04
// @field AnimatableTransformSubclass2 +0x08 void* vtable_0x08
// @field AnimatableTransformSubclass2 +0x0C void* vtable_0x0C
// @field AnimatableTransformSubclass2 +0xE8 int32_t field_0xE8
// @field AnimatableTransformSubclass2 +0x150 void* vtable_0x150
// @field AnimatableTransformSubclass2 +0x180 std::string field_0x180
// @field AnimatableTransformSubclass2 +0x19C std::string field_0x19C
// @field AnimatableTransformSubclass2 +0x1BC std::string field_0x1BC


extern void* __thiscall ext_0060EDE0(void* self);
extern void* (__thiscall *mem_00924FE8)(void* self);

void* __thiscall fn_0060F0D0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);

    ext_0060EDE0(p);

    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x009727A4;
    *reinterpret_cast<uint32_t*>(p + 0x04) = 0x0097275C;
    *reinterpret_cast<uint32_t*>(p + 0x08) = 0x0097271C;
    *reinterpret_cast<uint32_t*>(p + 0x0C) = 0x009726CC;
    *reinterpret_cast<uint32_t*>(p + 0x150) = 0x009726B4;

    mem_00924FE8(p + 0x180);
    mem_00924FE8(p + 0x19C);
    mem_00924FE8(p + 0x1BC);

    *reinterpret_cast<int32_t*>(p + 0xE8) = -1;

    return self;
}
} // namespace lift_0060F0D0

// [0x0060FB70] sub_0060FB70 (105 bytes)
namespace lift_0060FB70 {
// Known callee 0x0060F0D0: AnimatableTransformSubclass2::AnimatableTransformSubclass2
extern void* __thiscall ext_0060F0D0(void* self);

// @name AnimatableTransformSubclass2_DerivedCtor_0060FB70
// @summary Runs AnimatableTransformSubclass2 base constructor, installs five vtables, zeroes three DWORDs at +0x1DC..+0x1E4, and returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* vtable_0x04
// @field Unknown +0x08 void* vtable_0x08
// @field Unknown +0x0C void* vtable_0x0C
// @field Unknown +0x150 void* vtable_0x150
// @field Unknown +0x1DC DWORD field_0x1DC
// @field Unknown +0x1E0 DWORD field_0x1E0
// @field Unknown +0x1E4 DWORD field_0x1E4
void* __thiscall fn_0060FB70(void* self) {
    ext_0060F0D0(self);

    lift_field<DWORD>(self, 0x00) = 0x00972B9Cu;
    lift_field<DWORD>(self, 0x04) = 0x00972B54u;
    lift_field<DWORD>(self, 0x08) = 0x00972B14u;
    lift_field<DWORD>(self, 0x0C) = 0x00972AC4u;
    lift_field<DWORD>(self, 0x150) = 0x00972AACu;

    lift_field<DWORD>(self, 0x1DC) = 0u;
    lift_field<DWORD>(self, 0x1E0) = 0u;
    lift_field<DWORD>(self, 0x1E4) = 0u;

    return self;
}
} // namespace lift_0060FB70

// [0x0060EC30]
namespace lift_0060EC30 {
// @name AnimatableTransformSub::call_AnimatableTransform
// @class AnimatableTransformSub
// @summary Copy constructor for a subclass of AnimatableTransform, setting vtable pointers, copy-constructing a std::string at +0x154, and copying four 32-bit fields (+0x170..+0x17C).
// @field UnknownClass +0x00 uint32_t vtable_0x00
// @field UnknownClass +0x04 uint32_t vtable_0x04
// @field UnknownClass +0x08 uint32_t vtable_0x08
// @field UnknownClass +0x0C uint32_t vtable_0x0C
// @field UnknownClass +0x150 uint32_t vtable_0x150
// @field UnknownClass +0x154 std::string field_0x154
// @field UnknownClass +0x170 uint32_t field_0x170
// @field UnknownClass +0x174 uint32_t field_0x174
// @field UnknownClass +0x178 uint32_t field_0x178
// @field UnknownClass +0x17C uint32_t field_0x17C


extern void* __thiscall ext_0058F2F0(void* self, const void* other);
extern void* mem_00924FE0;

using std_string_copy_ctor_t = void(__thiscall*)(void* self, const void* other);

void* __thiscall fn_0060EC30(void* self, const void* other) {
    ext_0058F2F0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x009725ACu;
    lift_field<uint32_t>(self, 0x04) = 0x00972564u;
    lift_field<uint32_t>(self, 0x08) = 0x00972524u;
    lift_field<uint32_t>(self, 0x0C) = 0x009724D4u;
    lift_field<uint32_t>(self, 0x150) = 0x009724BCu;

    auto copy_ctor = reinterpret_cast<std_string_copy_ctor_t>(mem_00924FE0);
    copy_ctor(static_cast<uint8_t*>(self) + 0x154, static_cast<const uint8_t*>(other) + 0x154);

    lift_field<uint32_t>(self, 0x170) = lift_field<uint32_t>(other, 0x170);
    lift_field<uint32_t>(self, 0x174) = lift_field<uint32_t>(other, 0x174);
    lift_field<uint32_t>(self, 0x178) = lift_field<uint32_t>(other, 0x178);
    lift_field<uint32_t>(self, 0x17C) = lift_field<uint32_t>(other, 0x17C);

    return self;
}
} // namespace lift_0060EC30

// [0x0060F4A0] sub_0060F4A0 (148 bytes)
namespace lift_0060F4A0 {
extern void* __thiscall ext_0060EC30(void* self, const void* other);
extern void* __thiscall ext_00402800(void* self, void* src);
extern int mem_00924FE0;

// @name copyConstructArrayBlockObject
// @summary Copy constructor: copies the base object, sets vtable pointers, copies an ArrayBlock at +0x180, and copy-constructs a std::string at +0x190.
// @field sub_0060F4A0 +0x00 uint32_t vftable_0
// @field sub_0060F4A0 +0x04 uint32_t vftable_1
// @field sub_0060F4A0 +0x08 uint32_t vftable_2
// @field sub_0060F4A0 +0x0C uint32_t vftable_3
// @field sub_0060F4A0 +0x150 uint32_t vftable_4
// @field sub_0060F4A0 +0x180 ArrayBlock field_0x180
// @field sub_0060F4A0 +0x190 std::string field_0x190
void* __thiscall fn_0060F4A0(void* self, const void* other) {
    (void)&mem_00924FE0;

    ext_0060EC30(self, other);

    auto* dst = static_cast<unsigned char*>(self);
    const auto* src = static_cast<const unsigned char*>(other);

    lift_field<uint32_t>(dst, 0x00) = 0x0097299Cu;
    lift_field<uint32_t>(dst, 0x04) = 0x00972954u;
    lift_field<uint32_t>(dst, 0x08) = 0x00972914u;
    lift_field<uint32_t>(dst, 0x0C) = 0x009728C4u;
    lift_field<uint32_t>(dst, 0x150) = 0x009728ACu;

    ext_00402800(dst + 0x180, const_cast<unsigned char*>(src + 0x180));

    new (dst + 0x190) std::string(*reinterpret_cast<const std::string*>(src + 0x190));

    return self;
}
} // namespace lift_0060F4A0

// [0x0060EFE0] sub_0060EFE0 (185 bytes)
namespace lift_0060EFE0 {
extern void* __thiscall ext_0060EC30(void* self, const void* other);
extern int mem_00924FE0;

// @name AnimatableTransformSub::copy_ctor
// @class AnimatableTransformSub
// @summary Copy constructor: copies the base class, sets vtable pointers, copy-constructs three std::string members, and copies a 32-bit field.
// @field AnimatableTransformSub +0x00 uint32_t vftable_0
// @field AnimatableTransformSub +0x04 uint32_t vftable_4
// @field AnimatableTransformSub +0x08 uint32_t vftable_8
// @field AnimatableTransformSub +0x0C uint32_t vftable_c
// @field AnimatableTransformSub +0x150 uint32_t vftable_150
// @field AnimatableTransformSub +0x180 std::string str_180
// @field AnimatableTransformSub +0x19C std::string str_19c
// @field AnimatableTransformSub +0x1B8 uint32_t field_0x1b8
// @field AnimatableTransformSub +0x1BC std::string str_1bc
void* __thiscall fn_0060EFE0(void* self, const void* other) {
    (void)&mem_00924FE0;

    ext_0060EC30(self, other);

    auto* dst = static_cast<unsigned char*>(self);
    const auto* src = static_cast<const unsigned char*>(other);

    lift_field<uint32_t>(dst, 0x00) = 0x009727A4u;
    lift_field<uint32_t>(dst, 0x04) = 0x0097275Cu;
    lift_field<uint32_t>(dst, 0x08) = 0x0097271Cu;
    lift_field<uint32_t>(dst, 0x0C) = 0x009726CCu;
    lift_field<uint32_t>(dst, 0x150) = 0x009726B4u;

    new (dst + 0x180) std::string(*reinterpret_cast<const std::string*>(src + 0x180));
    new (dst + 0x19C) std::string(*reinterpret_cast<const std::string*>(src + 0x19C));
    lift_field<uint32_t>(dst, 0x1B8) = lift_field<uint32_t>(src, 0x1B8);
    new (dst + 0x1BC) std::string(*reinterpret_cast<const std::string*>(src + 0x1BC));

    return self;
}
} // namespace lift_0060EFE0

// [0x0060FAE0]
namespace lift_0060FAE0 {
extern void* (__thiscall* ext_0060EFE0)(void* self, const void* other);
extern void* (__thiscall* ext_0060F990)(void* self, const void* other);
extern uint8_t mem_00972B9C[];
extern uint8_t mem_00972B54[];
extern uint8_t mem_00972B14[];
extern uint8_t mem_00972AC4[];
extern uint8_t mem_00972AAC[];

// @name AnimatableTransformDerived::copy_ctor
// @class AnimatableTransformDerived
// @summary Copy-constructs a derived AnimatableTransformSub object, sets five vtable pointers, and copy-constructs an ArrayOf56 member at +0x1d8.
// @field AnimatableTransformDerived +0x00 void* vftable
// @field AnimatableTransformDerived +0x04 void* vftable_0x4
// @field AnimatableTransformDerived +0x08 void* vftable_0x8
// @field AnimatableTransformDerived +0x0c void* vftable_0xc
// @field AnimatableTransformDerived +0x150 void* vftable_0x150
// @field AnimatableTransformDerived +0x1d8 ArrayOf56 field_0x1d8
void* __thiscall fn_0060FAE0(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    ext_0060EFE0(s, o);

    *reinterpret_cast<uintptr_t*>(s + 0x0) = reinterpret_cast<uintptr_t>(mem_00972B9C);
    *reinterpret_cast<uintptr_t*>(s + 0x4) = reinterpret_cast<uintptr_t>(mem_00972B54);
    *reinterpret_cast<uintptr_t*>(s + 0x8) = reinterpret_cast<uintptr_t>(mem_00972B14);
    *reinterpret_cast<uintptr_t*>(s + 0xc) = reinterpret_cast<uintptr_t>(mem_00972AC4);
    *reinterpret_cast<uintptr_t*>(s + 0x150) = reinterpret_cast<uintptr_t>(mem_00972AAC);

    ext_0060F990(s + 0x1d8, o + 0x1d8);

    return self;
}
} // namespace lift_0060FAE0

// [0x0060A770] sub_0060A770 (1048 bytes)
namespace lift_0060A770 {
// Known callee 0x0060A550: sub_0060A550 (Auto-lifted identical-shape clone of 0x0043B720 (PivotNinther_0043B720).)
extern void ext_0060A550(void** first, void** second, void** last, void* ctx);
// IAT slots (MSVCP80 std::string operator< / operator==), read and called through the slot value.
extern uintptr_t mem_00924EF4;
extern uintptr_t mem_00924FC4;

// @name partitionThreeWayByKeyPair_0060A770
// @summary Three-way partition of [first,last) around a median-of-three pivot; elements are ordered by a two-key std::string compare (+0x04 then +0x20); writes [begin,end) of the equal run to out[0], out[1].
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 std::string field_0x20

namespace {

using StrCmpFn = uint8_t (*)(const void*, const void*);

// Two-key "less": compare the +0x04 strings; on a tie, compare the +0x20 strings.
inline bool keyLess(void* a, void* b) {
    auto lt = reinterpret_cast<StrCmpFn>(mem_00924EF4);
    auto eq = reinterpret_cast<StrCmpFn>(mem_00924FC4);
    char* pa = static_cast<char*>(a);
    char* pb = static_cast<char*>(b);
    if (lt(pa + 0x04, pb + 0x04) != 0) return true;
    if (eq(pa + 0x04, pb + 0x04) != 0) return lt(pa + 0x20, pb + 0x20) != 0;
    return false;
}

inline void swapSlots(void*& x, void*& y) {
    void* t = x;
    x = y;
    y = t;
}

}  // namespace

void fn_0060A770(void*** out, void** first, void** last, void* ctx) {
    void** P = first + (last - first) / 2;
    ext_0060A550(first, P, last - 1, ctx);
    void** Q = P + 1;

    // Scan left of the pivot for elements equal to it.
    if (first < P) {
        do {
            if (keyLess(P[-1], *P)) break;
            if (keyLess(*P, P[-1])) break;
            --P;
        } while (first < P);
    }

    // Scan right of the pivot for elements equal to it.
    if (Q < last) {
        do {
            if (keyLess(*Q, *P)) break;
            if (keyLess(*P, *Q)) break;
            ++Q;
        } while (Q < last);
    }

    void** I = Q;
    void** J = P;

    for (;;) {
        // Advance I over elements greater than the pivot; move elements equal to it to the Q run.
        while (I < last) {
            if (keyLess(*P, *I)) { ++I; continue; }
            if (keyLess(*I, *P)) break;
            swapSlots(*Q, *I);
            ++Q;
            ++I;
        }

        // Move J down over elements less than the pivot; move elements equal to it next to P.
        while (first < J) {
            if (keyLess(J[-1], *P)) { --J; continue; }
            if (keyLess(*P, J[-1])) break;
            swapSlots(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J != first) {
            --J;
            if (I != last) {
                swapSlots(*I, *J);
                ++I;
                continue;
            }
            --P;
            if (J != P) swapSlots(*J, *P);
            --Q;
            swapSlots(*P, *Q);
            continue;
        }

        if (I == last) break;
        if (Q != I) swapSlots(*P, *Q);
        swapSlots(*P, *I);
        ++P;
        ++Q;
        ++I;
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_0060A770

// [0x00602810]
namespace lift_00602810 {
// @name registerAllNamedKeys_00602810
// @summary Registers the container entry from mem_00A9F268, initializes singleton 0x00B47078, and registers 40 named keys.



extern void* ext_006798D0();
extern void __stdcall ext_006790C0(void* self, const void* a, const void* b);
extern void* __cdecl ext_005FFFB0();

extern void ext_00600010(void* arg);
extern void ext_00600110(void* arg);
extern void ext_00600210(void* arg);
extern void ext_00600310(void* arg);
extern void ext_00600410(void* arg);
extern void ext_00600510(void* arg);
extern void ext_00600610(void* arg);
extern void ext_00600710(void* arg);
extern void ext_00600810(void* arg);
extern void ext_00600910(void* arg);
extern void ext_00600A10(void* arg);
extern void ext_00600B10(void* arg);
extern void ext_00600C10(void* arg);
extern void ext_00600D10(void* arg);
extern void ext_00600E10(void* arg);
extern void ext_00600F10(void* arg);
extern void ext_00601010(void* arg);
extern void ext_00601110(void* arg);
extern void ext_00601210(void* arg);
extern void ext_00601310(void* arg);
extern void ext_00601410(void* arg);
extern void ext_00601510(void* arg);
extern void ext_00601610(void* arg);
extern void ext_00601710(void* arg);
extern void ext_00601810(void* arg);
extern void ext_00601910(void* arg);
extern void ext_00601A10(void* arg);
extern void ext_00601B10(void* arg);
extern void ext_00601C10(void* arg);
extern void ext_00601D10(void* arg);
extern void ext_00601E10(void* arg);
extern void ext_00601F10(void* arg);
extern void ext_00602010(void* arg);
extern void ext_00602110(void* arg);
extern void ext_00602210(void* arg);
extern void ext_00602310(void* arg);
extern void ext_00602410(void* arg);
extern void ext_00602510(void* arg);
extern void ext_00602610(void* arg);
extern void ext_00602710(void* arg);

extern uint32_t mem_00924FE4; // MSVCP80 basic_string(const char*)
extern uint32_t mem_00924FF4; // MSVCP80 ~basic_string()
extern uint32_t mem_00A9F268; // const char*

void fn_00602810() {
    (void)mem_00924FE4;
    (void)mem_00924FF4;

    std::string key(reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0096F7C4)));
    std::string val(reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F268)));
    void* container = ext_006798D0();
    ext_006790C0(container, &val, &key);

    ext_005FFFB0();

    struct KeyEntry {
        uint32_t str_va;
        void (*fn)(void*);
    };

    static constexpr KeyEntry kEntries[] = {
        {0x0096F7B0, ext_00600010},
        {0x0096F7A0, ext_00600110},
        {0x0096F78C, ext_00600210},
        {0x0096F778, ext_00600310},
        {0x0096F764, ext_00600410},
        {0x0096F748, ext_00600510},
        {0x0096F72C, ext_00600610},
        {0x0096F710, ext_00600710},
        {0x0096F6F0, ext_00600810},
        {0x0096F6DC, ext_00600910},
        {0x0096F6C8, ext_00600A10},
        {0x0096F6B4, ext_00600B10},
        {0x0096F6A8, ext_00600C10},
        {0x0096F694, ext_00600D10},
        {0x0096F680, ext_00600E10},
        {0x0096F668, ext_00600F10},
        {0x0096F650, ext_00601010},
        {0x0096F638, ext_00601110},
        {0x0096F620, ext_00601210},
        {0x0096F608, ext_00601310},
        {0x0096F5F4, ext_00601410},
        {0x0096F5E8, ext_00601510},
        {0x0096F5D8, ext_00601610},
        {0x0096F5BC, ext_00601710},
        {0x0096F5A4, ext_00601810},
        {0x0096F590, ext_00601910},
        {0x0096F57C, ext_00601A10},
        {0x0096F568, ext_00601B10},
        {0x0096F554, ext_00601C10},
        {0x0096F540, ext_00601D10},
        {0x0096F524, ext_00601E10},
        {0x0096F508, ext_00601F10},
        {0x0096F4EC, ext_00602010},
        {0x0096F4D0, ext_00602110},
        {0x0096F4B4, ext_00602210},
        {0x0096F4A4, ext_00602310},
        {0x0096F494, ext_00602410},
        {0x0096F488, ext_00602510},
        {0x0096F478, ext_00602610},
        {0x0096F468, ext_00602710},
    };

    for (const auto& entry : kEntries) {
        std::string name(reinterpret_cast<const char*>(static_cast<uintptr_t>(entry.str_va)));
        entry.fn(&name);
    }
}
} // namespace lift_00602810

// [0x0060AB90]
namespace lift_0060AB90 {
// @name insertionSortPtrs
// @summary Insertion-sorts a pointer range [begin, end) by two std::string fields (+0x04, +0x20)
// @field Item +0x04 std::string field_0x04
// @field Item +0x20 std::string field_0x20

using StringLessFn = uint8_t(__cdecl*)(const void* lhs, const void* rhs);
using StringEqFn = uint8_t(__cdecl*)(const void* lhs, const void* rhs);

extern uint32_t mem_00924EF4; // MSVCP80 std::operator< (basic_string<char>)
extern uint32_t mem_00924FC4; // MSVCP80 std::operator== (basic_string<char>)
extern void __cdecl ext_00609850(uint8_t** first, uint8_t** middle, uint8_t** last, uint32_t arg3, uint32_t arg4);

static bool item_less(const uint8_t* lhs, const uint8_t* rhs) {
    auto str_less = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(mem_00924EF4));
    auto str_eq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924FC4));

    const void* lhs_key1 = lhs + 0x04;
    const void* rhs_key1 = rhs + 0x04;
    if (str_less(lhs_key1, rhs_key1) != 0) {
        return true;
    }
    if (str_eq(lhs_key1, rhs_key1) == 0) {
        return false;
    }
    return str_less(lhs + 0x20, rhs + 0x20) != 0;
}

void __cdecl sub_0060AB90(uint8_t** begin, uint8_t** end) {
    if (begin == end) {
        return;
    }
    uint8_t** cur = begin + 1;
    if (cur == end) {
        return;
    }

    uint8_t** next_it = cur + 1;
    do {
        if (item_less(*cur, *begin)) {
            if (begin != cur && cur != next_it) {
                ext_00609850(begin, cur, next_it, 0, 0);
            }
        } else {
            uint8_t** insert_pos = cur;
            uint8_t** scan = cur;
            while (true) {
                --scan;
                if (!item_less(*cur, *scan)) {
                    break;
                }
                insert_pos = scan;
            }
            if (insert_pos != cur && cur != next_it) {
                ext_00609850(insert_pos, cur, next_it, 0, 0);
            }
        }
        ++next_it;
        ++cur;
    } while (cur != end);
}
} // namespace lift_0060AB90

// [0x00609850]
namespace lift_00609850 {
// @name std::rotate_int32
// @summary Rotates the 32-bit integer range [first, last) in place so mid becomes the first element (MSVC8 GCD juggling algorithm).
void fn_00609850(int32_t* first, int32_t* mid, int32_t* last) {
    int32_t shift = static_cast<int32_t>(mid - first);
    int32_t count = static_cast<int32_t>(last - first);

    int32_t factor = count;
    int32_t rem = shift;
    while (rem != 0) {
        int32_t mod = factor % rem;
        factor = rem;
        rem = mod;
    }

    if (factor >= count || factor <= 0) {
        return;
    }

    int32_t* cycleStart = first + factor;
    while (factor > 0) {
        int32_t saved = *cycleStart;
        int32_t* hole = cycleStart;
        int32_t* next = cycleStart + shift;
        if (next == last) {
            next = first;
        }
        while (next != cycleStart) {
            *hole = *next;
            hole = next;
            int32_t tail = static_cast<int32_t>(last - next);
            if (shift < tail) {
                next += shift;
            } else {
                next = first + (shift - tail);
            }
        }
        *hole = saved;
        --factor;
        --cycleStart;
    }
}
} // namespace lift_00609850
