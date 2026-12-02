// Translated C++20 unit: src/translated/leaf/tiny_590000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" int32_t mem_00B40D08;

// @name getGlobal_00B40D08
// @summary Returns global int32 value from mem_00B40D08.
extern "C" int32_t __cdecl fn_00594000(void) {
    return mem_00B40D08;
}

// [0x00594010] sub_00594010 (11 bytes)
// @name forwardMember_0xF8
// @summary Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642650.
extern "C" void __fastcall fn_00594010(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xF8);
    ext_00642650(delegate_obj);
}

// [0x00594070] sub_00594070 (11 bytes)
// @name forwardMember_0xF8
// @summary Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_00642620.
extern "C" float __fastcall fn_00594070(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xF8);
    return ext_00642620(delegate_obj);
}

// [0x005940C0] sub_005940C0 (11 bytes)
// @name forwardMember_0xF8
// @summary Member forwarding thunk: loads subobject pointer at +0xF8 and tail-calls sub_006425C0.
extern "C" uint32_t __fastcall fn_005940C0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xF8);
    return ext_006425C0(delegate_obj);
}

// [0x005945D0] sub_005945D0 (8 bytes)
// @name vcallSlot_0x158
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x158.
extern "C" void __fastcall fn_005945D0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x158);
    target(self);
}

// [0x005945E0] sub_005945E0 (8 bytes)
// @name vcallSlot_0x15C
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x15C.
extern "C" void __fastcall fn_005945E0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x15C);
    target(self);
}

// [0x00594620] sub_00594620 (11 bytes)
// @name forwardMember_0x26C
// @summary Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A4A0.
extern "C" void* __fastcall fn_00594620(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x26C);
    return ext_0047A4A0(delegate_obj, static_cast<const void*>(nullptr));
}

// [0x00594630] sub_00594630 (11 bytes)
// @name forwardMember_0x26C
// @summary Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A4E0.
extern "C" void* __fastcall fn_00594630(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x26C);
    return ext_0047A4E0(delegate_obj, static_cast<void*>(nullptr));
}

// [0x00594640] sub_00594640 (11 bytes)
// @name forwardMember_0x26C
// @summary Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.
extern "C" void __fastcall fn_00594640(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x26C);
    ext_0047A580(delegate_obj);
}

// [0x0059DCA0] sub_0059DCA0 (13 bytes)
// @name setField_0x618
// @summary Setter storing float argument into field at offset +0x618.
extern "C" void __fastcall fn_0059DCA0(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x618) = value;
}

// [0x0059DCB0] sub_0059DCB0 (11 bytes)
// @name thisAdjustor_0x620_loadAndCopyTransformsLoop_004969D0
// @summary This-adjustor thunk: adjusts `this` by +0x620 and tail-calls sub_004969D0.
extern "C" void __fastcall fn_0059DCB0(void* self) {
    ext_004969D0(static_cast<char*>(self) + 0x620);
}

// [0x0059DCC0] sub_0059DCC0 (11 bytes)
// @name thisAdjustor_0x620_findMatchAndRebuild_00496D00
// @summary This-adjustor thunk: adjusts `this` by +0x620 and tail-calls sub_00496D00.
extern "C" void __fastcall fn_0059DCC0(void* self) {
    ext_00496D00(static_cast<char*>(self) + 0x620);
}

// [0x0059DEB0] sub_0059DEB0 (8 bytes)
// @name vcallSlot_0x80
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x80.
extern "C" void __fastcall fn_0059DEB0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x80);
    target(self);
}

// [0x0059DEC0] sub_0059DEC0 (8 bytes)
// @name vcallSlot_0xFC
// @summary Virtual dispatch thunk: forwards to vtable slot at +0xFC.
extern "C" void __fastcall fn_0059DEC0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0xFC);
    target(self);
}

// [0x0059DED0] sub_0059DED0 (11 bytes)
// @name forwardMember_0x5FC
// @summary Member forwarding thunk: loads subobject pointer at +0x5FC and tail-calls sub_006750B0.
extern "C" void __fastcall fn_0059DED0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5FC);
    ext_006750B0(delegate_obj);
}

// [0x00594700] sub_00594700 (13 bytes)
namespace lift_00594700 {
// @name GetFieldF138ViaF8
// @summary Auto-lifted identical-shape clone of 0x0046C110 (Unknown::GetFieldF138ViaF8).
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x138 float field_0x138
float fn_00594700(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    auto* sub = *reinterpret_cast<unsigned char**>(base + 0x26C);
    return *reinterpret_cast<float*>(sub + 0x1D0);
}
} // namespace lift_00594700

// [0x005946C0] sub_005946C0 (14 bytes)
namespace lift_005946C0 {
// @name call_vfunc_9
// @summary Auto-lifted identical-shape clone of 0x00515840 (sub_00511290).
// Known callee 0x00508BA0: sub_00508BA0 (Auto-lifted identical-shape clone of 0x0051BED0 (NMData::RealChannel::vfunc_9).)

// @field unknown +0x04 void* field_0x04
extern int __thiscall fn_005946C0(void* self) {
    void* inner = lift_field<void*>(self, 0x26C);
    return static_cast<int>(ext_004C49C0(static_cast<uint8_t*>(inner) + 0x8, static_cast<const void*>(nullptr)));
}
} // namespace lift_005946C0

// [0x00594020] sub_00594020 (21 bytes)
namespace lift_00594020 {
// @name RaiseFieldF4ToValue
// @class <ClassName> (unknown; no class name recovered, field accessed via self)
// @summary Stores value into self+0xF4 if it is greater than the current value (running max); thiscall, one stack arg, callee pops 4.
// @field <ClassName> +0xF4 int32_t field_0xF4
void fn_00594020(void* self, int32_t value) {
    int32_t& field_0xF4 = lift_field<int32_t>(self, 0xF4);
    if (field_0xF4 < value) {
        field_0xF4 = value;
    }
}
} // namespace lift_00594020

// [0x00594040] sub_00594040 (21 bytes)
namespace lift_00594040 {
// @name RaiseFieldF4ToMax
// @summary Stores the argument into the object's int field at +0xF4 if it is greater than the current value (signed max-assign); thiscall, callee pops 4 bytes.
// @field UnknownClass +0xF4 int32_t field_0xF4
void fn_00594040(void* self, int32_t value) {
    int32_t& field = lift_field<int32_t>(self, 0xF4);
    if (value > field) {
        field = value;
    }
}
} // namespace lift_00594040

// [0x0059DE20] sub_0059DE20 (26 bytes)
namespace lift_0059DE20 {
// @name getGlobalInt32
// @summary Returns the pointer whose float value is smaller; on ties or NaN returns the second pointer.
// Note: the disassembly is cdecl-style (args at [esp+4], [esp+8]); the first arg is `a` (ecx),
// the second is `b` (edx). The return is `b` unless `*a < *b`, in which case it is `a`.
float* fn_0059DE20(float* a, float* b) {
    // fld [a]; fld [b]; fcompp -> compares *b with *a; ZF set if *b <= *a or unordered.
    return (*b > *a) ? a : b;
}
} // namespace lift_0059DE20

// [0x0059DE40]
namespace lift_0059DE40 {
// @name MinFloatPtr
// @summary Returns the pointer to the smaller float: returns b if *a > *b, otherwise a (NaN-safe: a is returned when unordered).


float* __cdecl sub_0059DE40(float* a, float* b) {
    return (*a > *b) ? b : a;
}
} // namespace lift_0059DE40

// [0x00594310] sub_00594310 (27 bytes)
namespace lift_00594310 {
// @name FindPredecessorOfFlagged
// @summary Auto-lifted identical-shape clone of 0x00401AF0 (FindPredecessorOfFlagged).
// @field Node +0x00 void* field_0x00
// @field Node +0x15 uint8_t field_0x15
void* fn_00594310(void* arg) {
    void* prev = arg;
    void* cur = lift_field<void*>(arg, 0x00);
    while (lift_field<uint8_t>(cur, 0x31) == 0) {
        prev = cur;
        cur = lift_field<void*>(cur, 0x00);
    }
    return prev;
}
} // namespace lift_00594310

// [0x0059DE00] sub_0059DE00 (27 bytes)
namespace lift_0059DE00 {
// @name FindPredecessorOfFlagged
// @summary Auto-lifted identical-shape clone of 0x00401AF0 (FindPredecessorOfFlagged).
// @field Node +0x00 void* field_0x00
// @field Node +0x15 uint8_t field_0x15
void* fn_0059DE00(void* arg) {
    void* prev = arg;
    void* cur = lift_field<void*>(arg, 0x00);
    while (lift_field<uint8_t>(cur, 0x39) == 0) {
        prev = cur;
        cur = lift_field<void*>(cur, 0x00);
    }
    return prev;
}
} // namespace lift_0059DE00

// [0x00594600] sub_00594600 (28 bytes)
namespace lift_00594600 {
// @name descriptiveName: forwardToChildSlot1Zero
// @summary Forwards a call with argument 0 to the child object at +0x2DC via its vtable slot 1; returns immediately if no child.
// @field Unknown +0x2DC void* field_0x2dc

// Original is a tail-jump (stdcall, `ret 4`): when the child at self+0x2DC is
// null, it returns and pops its one stack argument; otherwise it overwrites that
// argument with 0 and jumps to child->vtable[1] (the callee then pops the argument).
// Expressed here as a direct call with argument 0.
void fn_00594600(void* self) {
    void* child = lift_field<void*>(self, 0x2DC);
    if (child == nullptr) {
        return;
    }
    void** vtable = *reinterpret_cast<void***>(child);
    auto slot1 = reinterpret_cast<void (__thiscall*)(void*, int)>(vtable[1]);
    slot1(child, 0);
}
} // namespace lift_00594600

// [0x005942F0] sub_005942F0 (28 bytes)
namespace lift_005942F0 {
// @name findLastBeforeFlaggedLink
// @class UnknownNode
// @summary Follows the +0x08 link chain from a node and returns the last node whose +0x08 link points at a node with a nonzero byte at +0x31.
// @field UnknownNode +0x08 void* field_0x08
// @field UnknownNode +0x31 uint8_t field_0x31
void* fn_005942F0(void* self) {
    uint8_t* cur = static_cast<uint8_t*>(self);
    uint8_t* next = *reinterpret_cast<uint8_t**>(cur + 0x08);
    while (next[0x31] == 0) {
        cur = next;
        next = *reinterpret_cast<uint8_t**>(cur + 0x08);
    }
    return cur;
}
} // namespace lift_005942F0

// [0x00594810] sub_00594810 (30 bytes)
namespace lift_00594810 {
// @name findLastBeforeFlaggedLink
// @summary Auto-lifted identical-shape clone of 0x004442C0 (descriptiveName: fn_00594810 (walk first-link chain until flag at +0xC1 is set)).
// @field field_0xC1 +0xC1 uint8_t flag
void fn_00594810(void* self) {
    // Mirrors the 32-bit original: nodes are addressed by 32-bit pointers stored at offset 0.
    DWORD eax = (DWORD)(uintptr_t)self;
    DWORD ecx = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(eax));
    if (*reinterpret_cast<const BYTE*>(static_cast<uintptr_t>(ecx + 0xB9)) != 0) {
        return;
    }
    do {
        eax = ecx;
        ecx = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(eax));
    } while (*reinterpret_cast<const BYTE*>(static_cast<uintptr_t>(ecx + 0xB9)) == 0);
    (void)eax;
}
} // namespace lift_00594810

// [0x005942D0] sub_005942D0 (31 bytes)
namespace lift_005942D0 {
// @name FindFirstFlaggedAncestor
// @summary Walks the +0x08 link chain from self until it reaches a node whose byte at +0xB9 is nonzero; returns the node just before that flagged node (self if the first link is already flagged).
// @field Unknown +0x08 void* parent
// @field Unknown +0xB9 uint8_t flag
void* fn_005942D0(void* self) {
    void* eax = self;
    void* ecx = lift_field<void*>(eax, 0x08);
    if (lift_field<uint8_t>(ecx, 0xB9) != 0) {
        return eax;
    }
    for (;;) {
        eax = ecx;
        ecx = lift_field<void*>(eax, 0x08);
        if (lift_field<uint8_t>(ecx, 0xB9) != 0) {
            return eax;
        }
    }
}
} // namespace lift_005942D0

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_00594000() { return ::fn_00594000(); }
void ext_00594010(void* p0) { ::fn_00594010(p0); }
float ext_00594070(void* p0) { return ::fn_00594070(p0); }
uint32_t ext_005940C0(void* p0) { return ::fn_005940C0(p0); }
void ext_005945D0(void* p0) { ::fn_005945D0(p0); }
void ext_005945E0(void* p0) { ::fn_005945E0(p0); }
void* ext_00594620(void* p0) { return ::fn_00594620(p0); }
void* ext_00594630(void* p0) { return ::fn_00594630(p0); }
void ext_00594640(void* p0) { ::fn_00594640(p0); }
void ext_0059DCA0(void* p0, int p1, float p2) { ::fn_0059DCA0(p0, p1, p2); }
void ext_0059DCB0(void* p0) { ::fn_0059DCB0(p0); }
void ext_0059DCC0(void* p0) { ::fn_0059DCC0(p0); }
void ext_0059DEB0(void* p0) { ::fn_0059DEB0(p0); }
void ext_0059DEC0(void* p0) { ::fn_0059DEC0(p0); }
void ext_0059DED0(void* p0) { ::fn_0059DED0(p0); }
float ext_00594700(void* p0) { return lift_00594700::fn_00594700(p0); }
int ext_005946C0(void* p0) { return lift_005946C0::fn_005946C0(p0); }
void ext_00594020(void* p0, int32_t p1) { lift_00594020::fn_00594020(p0, p1); }
void ext_00594040(void* p0, int32_t p1) { lift_00594040::fn_00594040(p0, p1); }
float* ext_0059DE20(float* p0, float* p1) { return lift_0059DE20::fn_0059DE20(p0, p1); }
void* ext_00594310(void* p0) { return lift_00594310::fn_00594310(p0); }
void* ext_0059DE00(void* p0) { return lift_0059DE00::fn_0059DE00(p0); }
void ext_00594600(void* p0) { lift_00594600::fn_00594600(p0); }
void* ext_005942F0(void* p0) { return lift_005942F0::fn_005942F0(p0); }
void* ext_005942D0(void* p0) { return lift_005942D0::fn_005942D0(p0); }
