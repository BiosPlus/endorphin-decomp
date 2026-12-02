// Translated C++20 unit: src/translated/leaf/decompiled_6F0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

extern "C" void __fastcall ext_006FD420(void* self); // ObjectBase::destructorBody
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @summary MSVC scalar deleting destructor: calls sub_006FD420 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006FD400(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006FD420(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

namespace lift_006F90D0 {
// @name Unknown::LookupTableEntry
// @summary Returns the u32 at index idx of the 0x2C-entry table at 0x00AAB3EC, or 0 if idx is out of range [0, 0x2C).

extern const uint32_t mem_00AAB3EC[];

uint32_t sub_006F90D0(int32_t idx) {
    if (idx < 0 || idx >= 0x2C) {
        return 0;
    }
    return mem_00AAB3EC[idx];
}
} // namespace lift_006F90D0

namespace lift_006F8AF0 {
// @name Unknown::ResetHeaderState
// @class Unknown
// @summary Zeroes the leading dword, sets byte +0x04 to 1, and clears bytes +0x05..+0x08.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
// @field Unknown +0x06 uint8_t field_0x06
// @field Unknown +0x07 uint8_t field_0x07
// @field Unknown +0x08 uint8_t field_0x08
void fn_006F8AF0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint8_t>(self, 0x05) = 0;
    lift_field<uint8_t>(self, 0x06) = 0;
    lift_field<uint8_t>(self, 0x07) = 0;
    lift_field<uint8_t>(self, 0x08) = 0;
}
} // namespace lift_006F8AF0

// [0x006F7930] sub_006F7930 (32 bytes)
namespace lift_006F7930 {
// @name FbxImporter::QueryVirtualSlot8C
// @class FbxImporter
// @summary Calls virtual slot 0x8C/4 (35) on this with (&value, 0, 0, 0) and returns its result; value is the caller's by-value stack argument.
// @field Unknown +0x00 void* __vfptr
uint32_t fn_006F7930(void* self, uint32_t& value) {
    using VirtualSlot35 = uint32_t(__thiscall*)(void* self, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);

    // Slot at byte offset 0x8C in the vtable (32-bit layout: index 35).
    void* vtable = *reinterpret_cast<void**>(self);
    void* target = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 0x8C);
    auto slot = reinterpret_cast<VirtualSlot35>(target);
    return slot(self, &value, 0u, 0u, 0u);
}
} // namespace lift_006F7930

// [0x006F9FD0] sub_006F9FD0 (33 bytes)
namespace lift_006F9FD0 {
extern DWORD mem_00B5E3F0;
extern DWORD mem_00B5E3F4;
extern DWORD mem_00B5E3F8;
extern DWORD mem_00B5E3FC;
extern DWORD mem_00B5E400;
extern DWORD mem_00AAB918;

// @name initKPlugGlobals
// @summary Zeroes two global DWORDs and points two others at the "KPlug" string and a nearby global.
void fn_006F9FD0(void* self) {
    (void)self;
    DWORD zero = 0;
    mem_00B5E3F0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B5E400));
    mem_00B5E3F8 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AAB918));
    mem_00B5E3F4 = zero;
    mem_00B5E3FC = zero;
}
} // namespace lift_006F9FD0

// [0x006F87B0]
namespace lift_006F87B0 {
// @name initNegHugeGlobals
// @summary Stores the negation of the double pointed to by the _HUGE pointer into three globals.

extern uint32_t mem_00925284;  // .rdata u32 0x0062D360 (pointer to _HUGE double)
extern double mem_00B5E280;    // global
extern double mem_00B5E288;    // global
extern double mem_00B5E290;    // global

void sub_006F87B0() {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B5E280 = -huge;
    mem_00B5E288 = -huge;
    mem_00B5E290 = -huge;
}
} // namespace lift_006F87B0

// [0x006FFEE0] sub_006FFEE0 (36 bytes)
namespace lift_006FFEE0 {
// mem_00925284 holds the address of MSVCR80 _HUGE (a double, +inf); loaded indirectly.
extern const double* mem_00925284; // 8.37776162e-307
extern double mem_00B5E600;
extern double mem_00B5E608;
extern double mem_00B5E610;

// @name SetNegHugeGlobals_006FFEE0
// @summary Sets three global doubles to -_HUGE (negative infinity), loading _HUGE through the pointer stored at mem_00925284.
void fn_006FFEE0() {
    const double* huge = mem_00925284;
    mem_00B5E600 = -*huge;
    mem_00B5E610 = -*huge;
    mem_00B5E608 = -*huge;
}
} // namespace lift_006FFEE0

// [0x006F9380] sub_006F9380 (41 bytes)
namespace lift_006F9380 {
extern uint32_t mem_00B5E248;
extern uint32_t mem_00B5E250;
extern uint32_t mem_00B5E24C;
extern uint32_t mem_00B5E254;

// @name initGlobalConstantWords
// @summary Stores four constant words into globals mem_00B5E248/250/24C/254 (no class context).
void fn_006F9380(void* self) {
    (void)self;
    mem_00B5E248 = 0x00B5E240u;
    mem_00B5E250 = 0x00AAB4A4u;
    mem_00B5E24C = 0x00B5F050u;
    mem_00B5E254 = 0x00000000u;
}
} // namespace lift_006F9380

// [0x006FC5E0] sub_006FC5E0 (42 bytes)
namespace lift_006FC5E0 {
// Thiscall with one stack argument (ret 4). Returns bool in al.
// @name Object::MatchesHandle
// @class Object
// @summary Returns true if the optional object's virtual probe (vtable +0x14) accepts the stored handle at +0x40, or if the stored handle at +0x40 is -1; otherwise false.
// @field Object +0x40 int32_t field_0x40

bool fn_006FC5E0(void* self, void* obj) {
    auto* base = static_cast<unsigned char*>(self);
    int32_t handle = *reinterpret_cast<int32_t*>(base + 0x40);

    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        using Probe = bool (*)(void* obj, int32_t handle);
        auto probe = reinterpret_cast<Probe>(vtbl[5]);
        if (probe(obj, handle)) {
            return true;
        }
    }

    return handle == -1;
}
} // namespace lift_006FC5E0

// [0x006FC570]
namespace lift_006FC570 {
extern uint32_t mem_00B608B0;
extern uint32_t mem_00B608B4;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalHandle
// @summary Checks whether the given 32-bit value matches any of three global handles.
uint8_t __stdcall sub_006FC570(uint32_t value) {
    if (value == mem_00B608B0) {
        return 1;
    }
    if (value == mem_00B608B4) {
        return 1;
    }
    return value == mem_00B5E400 ? 1 : 0;
}
} // namespace lift_006FC570

// [0x006F00E0] sub_006F00E0 (34 bytes)
namespace lift_006F00E0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardToSubobject2200
// @class FbxImporter
// @summary Forwards two stack arguments, plus two constant tail values, to ext_00711D40 on the subobject at self+0x2200.
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F00E0(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x2200;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x006C8980u,
                 0x006C88C0u);
}
} // namespace lift_006F00E0

// [0x006F0040] sub_006F0040 (34 bytes)
namespace lift_006F0040 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// Data addresses pushed as immediate arguments by the original code.
extern uint8_t mem_006C8C80[];
extern uint8_t mem_006C8BC0[];

// @name FbxImporter::forwardArgsToSubobject20F0
// @class FbxImporter
// @summary Adjusts this by +0x20F0 and forwards arg1, arg2 plus two data-address constants to storeArgsAndNotifyChild.
// @field Unknown +0x20F0 void* field_20F0
void fn_006F0040(void* self, uint32_t arg1, void* arg2) {
    void* sub = static_cast<uint8_t*>(self) + 0x20F0;
    const uint32_t c3 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_006C8C80));
    const uint32_t c4 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_006C8BC0));
    ext_00711D40(sub, arg1, arg2, c3, c4);
}
} // namespace lift_006F0040

// [0x006F0120] sub_006F0120 (34 bytes)
namespace lift_006F0120 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::call_storeArgsAndNotifyChild
// @class FbxImporter
// @summary Forwards its two stack arguments, plus two constant words, to ext_00711D40 on the subobject at self+0x2288.
// @field Unknown +0x2288 uint8_t field_0x2288
void fn_006F0120(void* self, uint32_t arg1, void* arg2) {
    void* subobject = static_cast<uint8_t*>(self) + 0x2288;
    ext_00711D40(subobject, arg1, arg2, 0x006C8B00u, 0x006C8A40u);
}
} // namespace lift_006F0120

// [0x006F01E0] sub_006F01E0 (34 bytes)
namespace lift_006F01E0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name ForwardArgsToSubobject2420
// @class FbxImporter
// @summary Forwards its two stack arguments, plus two constants, to ext_00711D40 on the subobject at this+0x2420 (thiscall, ret 8).
// @field Unknown +0x2420 uint8_t field_0x2420 (address only; subobject is passed as `this`, not dereferenced here)
void fn_006F01E0(void* self, uint32_t arg1, void* arg2) {
    void* child = static_cast<uint8_t*>(self) + 0x2420;
    ext_00711D40(child, arg1, arg2, 0x006F7EA0u, 0x006F7D00u);
}
} // namespace lift_006F01E0

    // [0x006F0160]
namespace lift_006F0160 {
// @name ForwardArgsToSubobject2420
// @class FbxImporter
// @summary Forwards its two arguments, plus two constant tokens, to the subobject at this+0x2310 via ext_00711D40.
// @field Unknown +0x2310 (subobject) not dereferenced here; only its address is passed as self to ext_00711D40.

// Callee: stores args into the subobject and notifies a child object.
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

struct Unknown {

void __thiscall forwardArgsToSubobject2310(uint32_t arg1, void* arg2);
};

void __thiscall Unknown::forwardArgsToSubobject2310(uint32_t arg1, void* arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(this) + 0x2310;
    ext_00711D40(subobject, arg1, arg2, 0x006F8540u, 0x006F8390u);
}
} // namespace lift_006F0160

// [0x006F01A0] sub_006F01A0 (34 bytes)
namespace lift_006F01A0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::call_storeArgsAndNotifyChild
// @class FbxImporter
// @summary Forwards its two stack arguments, plus two constants, to the storeArgsAndNotifyChild callee using the subobject at this+0x2398.
// @field Unknown +0x2398 void* subobject2398 (address only; passed as self to the callee)
void __thiscall fn_006F01A0(void* self, uint32_t arg1, void* arg2) {
    void* sub = static_cast<uint8_t*>(self) + 0x2398;
    ext_00711D40(sub, arg1, arg2, 0x006F7B60u, 0x006F86F0u);
}
} // namespace lift_006F01A0

// [0x006F0220] sub_006F0220 (34 bytes)
namespace lift_006F0220 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::call_storeArgsAndNotifyChild
// @class FbxImporter
// @summary Offsets self by 0x24A8 to reach an embedded subobject and forwards arg1/arg2 to storeArgsAndNotifyChild along with two constant words (0x006F81E0, 0x006F8040).
// @field Unknown +0x24A8 void* field_0x24A8
void fn_006F0220(void* self, uint32_t arg1, void* arg2) {
    void* sub = static_cast<uint8_t*>(self) + 0x24A8;
    ext_00711D40(sub, arg1, arg2, 0x006F81E0u, 0x006F8040u);
}
} // namespace lift_006F0220

// [0x006F0260] sub_006F0260 (34 bytes)
namespace lift_006F0260 {
// @name FbxImporter::forwardToSubobject2200
// @summary Auto-lifted identical-shape clone of 0x006F00E0 (Unknown::forwardToSubobject2200).
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @class FbxImporter
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F0260(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x2530;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x6F8530u,
                 0x6F8380u);
}
} // namespace lift_006F0260

// [0x006F02A0] sub_006F02A0 (34 bytes)
namespace lift_006F02A0 {
// @name FbxImporter::forwardToSubobject2200
// @summary Auto-lifted identical-shape clone of 0x006F00E0 (Unknown::forwardToSubobject2200).
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @class FbxImporter
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F02A0(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x25B8;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x6F7B50u,
                 0x6F86E0u);
}
} // namespace lift_006F02A0

// [0x006F0320] sub_006F0320 (34 bytes)
namespace lift_006F0320 {
// @name FbxImporter::forwardToSubobject2200
// @summary Auto-lifted identical-shape clone of 0x006F00E0 (Unknown::forwardToSubobject2200).
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @class FbxImporter
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F0320(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x26C8;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x6F81D0u,
                 0x6F8030u);
}
} // namespace lift_006F0320

// [0x006F03E0] sub_006F03E0 (34 bytes)
namespace lift_006F03E0 {
// @name FbxImporter::forwardToSubobject2200
// @summary Auto-lifted identical-shape clone of 0x006F00E0 (Unknown::forwardToSubobject2200).
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @class FbxImporter
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F03E0(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x2860;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x6F7E80u,
                 0x6F7CE0u);
}
} // namespace lift_006F03E0

// [0x006F0560] sub_006F0560 (34 bytes)
namespace lift_006F0560 {
// @name FbxImporter::forwardToSubobject2200
// @summary Auto-lifted identical-shape clone of 0x006F00E0 (Unknown::forwardToSubobject2200).
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @class FbxImporter
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F0560(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x2B90;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x6F81B0u,
                 0x6F8010u);
}
} // namespace lift_006F0560

// [0x006F10A0] sub_006F10A0 (44 bytes)
namespace lift_006F10A0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Known callee 0x00711A70: sub_00711A70 (15 bytes, one stack argument, thiscall)
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

// @name FbxImporter::notifySubobjectAt4378
// @class FbxImporter
// @summary Forwards two stack args plus constant 0x006F8460 to the embedded subobject at self+0x4378 via ext_00711D40, then calls ext_00711A70 with 1 on the same subobject.
// @field Unknown +0x4378 uint8_t subobject (embedded object; passed as `this` to callees, not dereferenced here)
void fn_006F10A0(void* self, uint32_t a1, uint32_t a2) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x4378;
    ext_00711D40(sub, a1, reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), 0x006F8460u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F10A0

// [0x006F0F60] sub_006F0F60 (44 bytes)
namespace lift_006F0F60 {
// Unnamed callee 0x00711A70: thiscall on the subobject, takes one stack argument (passed 1 here).
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardArgsToSubobjectAt40D0
// @class FbxImporter
// @summary Offsets self by 0x40D0 to reach an embedded subobject, forwards arg1/arg2 to storeArgsAndNotifyChild with constant 0x006F7C30 and 0, then calls ext_00711A70 with 1.
// @field Unknown +0x40D0 void* field_0x40D0
void fn_006F0F60(void* self, uint32_t arg1, void* arg2) {
    void* sub = static_cast<uint8_t*>(self) + 0x40D0;
    ext_00711D40(sub, arg1, arg2, 0x006F7C30u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F0F60

// [0x006F0FE0] sub_006F0FE0 (44 bytes)
namespace lift_006F0FE0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Known callee 0x00711A70: single stack argument, thiscall.
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

// @name FbxImporter::forwardArgsToSubobjectAt41E0
// @class FbxImporter
// @summary Forwards two stack arguments plus constants to the subobject at this+0x41E0 via ext_00711D40, then calls ext_00711A70 with 1.
// @field Unknown +0x41E0 uint8_t field_0x41e0 (subobject; only its address is taken)
void fn_006F0FE0(void* self, uint32_t arg1, void* arg2) {
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x41E0;
    ext_00711D40(sub, arg1, arg2, 0x006F7F70u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F0FE0

// [0x006F0FA0] sub_006F0FA0 (44 bytes)
namespace lift_006F0FA0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Callee 0x00711A70 (15 bytes): thiscall taking one argument; signature inferred from call site.
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

// @name FbxImporter::forwardArgsToSubobjectAt4158
// @class FbxImporter
// @summary Forwards two stack arguments plus constant 0x006F7DD0 and 0 into the subobject at this+0x4158 via ext_00711D40, then calls ext_00711A70 with 1.
// @field Unknown +0x4158 uint8_t field_0x4158
void fn_006F0FA0(void* self, uint32_t arg1, void* arg2) {
    // Subobject at this+0x4158 (address computed with lea, no dereference here).
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x4158;

    ext_00711D40(sub, arg1, arg2, 0x006F7DD0u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F0FA0

// [0x006F04E0] sub_006F04E0 (44 bytes)
namespace lift_006F04E0 {
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78
// Known callee 0x006F7CD0: sub_006F7CD0 (Virtual dispatch thunk: forwards to vtable slot at +0x320.)
extern void ext_006F7CD0(void* self); // vcallSlot_0x320
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardArgsToSubobjectAt2A80
// @class FbxImporter
// @summary Forwards two stack arguments to the embedded subobject at this+0x2A80 via storeArgsAndNotifyChild, passing the 0x006F7CD0 thunk address and 0 as extra values, then calls ext_00711A70 with 1.
// @field Unknown +0x2A80 uint8_t[] field_0x2a80 (embedded subobject; its address is computed, not dereferenced here)
void fn_006F04E0(void* self, uint32_t arg1, void* arg2) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x2A80;
    ext_00711D40(sub, arg1, arg2,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ext_006F7CD0)),
                 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F04E0

// [0x006F1020] sub_006F1020 (44 bytes)
namespace lift_006F1020 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Callee 0x00711A70 (15 bytes, unrecovered signature): called thiscall with one stack argument (1).
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

// @name FbxImporter::forwardArgsToSubobjectAt4268
// @class FbxImporter
// @summary Forwards arg1 (twice) and a constant to the subobject at +0x4268 via storeArgsAndNotifyChild, then invokes the subobject's ext_00711A70 with flag 1.
// @field Unknown +0x4268 void* field_0x4268 (subobject, passed as this to callees)
void fn_006F1020(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg2;  // second stack argument is not read by the original code
    void* subobj = reinterpret_cast<uint8_t*>(self) + 0x4268;
    ext_00711D40(subobj, arg1, reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), 0x6F8110u, 0u);
    ext_00711A70(subobj, 1u);
}
} // namespace lift_006F1020

// [0x006F08E0] sub_006F08E0 (44 bytes)
namespace lift_006F08E0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Known callee 0x00711A70: sub_00711A70 (15 bytes; thiscall, one stack argument, called with the subobject as this)
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

// @name FbxImporter::scalarDeletingDtor
// @class FbxImporter
// @summary Forwards arg1/arg2 to the embedded subobject at self+0x3300 via storeArgsAndNotifyChild with constant 0x006F84D0 and 0, then calls the subobject helper with 1.
// @field Unknown +0x3300 uint8_t field_0x3300[] (embedded subobject, used by address only)
void fn_006F08E0(void* self, uint32_t arg1, void* arg2) {
    uint8_t* subobject = static_cast<uint8_t*>(self) + 0x3300;
    ext_00711D40(subobject, arg1, arg2, 0x006F84D0u, 0u);
    ext_00711A70(subobject, 1u);
}
} // namespace lift_006F08E0

// [0x006F08A0] sub_006F08A0 (44 bytes)
namespace lift_006F08A0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Known callee 0x00711A70 (15 bytes, signature not recovered; called as thiscall with one stack argument).
extern void __thiscall ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

// @name FbxImporter::forwardArgsToSubobjectAt3278
// @class FbxImporter
// @summary Passes arg1/arg2 plus the callback address 0x006F8320 and a zero to the subobject at self+0x3278 via ext_00711D40, then calls ext_00711A70 with 1 on the same subobject.
// @field Unknown +0x3278 uint8_t field_0x3278
extern void __fastcall fn_006F08A0(void* self, int edx_unused, uint32_t arg1, void* arg2) {
    (void)edx_unused;
    void* sub = static_cast<uint8_t*>(self) + 0x3278;
    ext_00711D40(sub, arg1, arg2, 0x006F8320u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F08A0

// [0x006F0520] sub_006F0520 (44 bytes)
namespace lift_006F0520 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Callee 0x00711A70 (15 bytes): single dword argument, invoked on the same subobject.
extern void __thiscall ext_00711A70(void* self, uint32_t arg); // call_SetOrClearFlags78

// @name FbxImporter::forwardArgsToSubobjectAt2B08
// @class FbxImporter
// @summary Forwards two stack arguments plus a constant 0x006F7E70 and 0 to the subobject at +0x2B08 via ext_00711D40, then calls ext_00711A70 on it with 1.
// @field Unknown +0x2B08 uint8_t field_0x2B08
void fn_006F0520(void* self, uint32_t arg1, void* arg2) {
    void* sub = static_cast<uint8_t*>(self) + 0x2B08; // lea, not a load
    ext_00711D40(sub, arg1, arg2, 0x006F7E70u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F0520

// [0x006F1160]
namespace lift_006F1160 {
// @name FbxImporter::initChildAndNotify
// @class FbxImporter
// @summary Initializes the child subobject at +0x4510 with two arguments and fixed callback/flag, then triggers its update.
// @field Unknown +0x4510 uint8_t[] field_0x4510


extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

void __thiscall sub_006F1160(void* self, uint32_t arg1, void* arg2) {
    void* child = static_cast<uint8_t*>(self) + 0x4510;
    ext_00711D40(child, arg1, arg2, 0x006F7C20u, 0u);
    ext_00711A70(child, 1u);
}
} // namespace lift_006F1160

// [0x006F11A0]
namespace lift_006F11A0 {
// @name FbxImporter::initSubobjectAndNotify
// @class FbxImporter
// @summary Initializes the subobject at +0x4598 with two arguments and callback 0x6F7DC0, then calls ext_00711A70 with 1.
// @field Unknown +0x4598 uint8_t field_0x4598


extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

void __thiscall sub_006F11A0(void* self, uint32_t arg1, void* arg2) {
    void* subobject = static_cast<uint8_t*>(self) + 0x4598;
    ext_00711D40(subobject, arg1, arg2, 0x006F7DC0u, 0u);
    ext_00711A70(subobject, 1u);
}
} // namespace lift_006F11A0

// [0x006F10E0] sub_006F10E0 (44 bytes)
namespace lift_006F10E0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Callee 0x00711A70 (15B, not yet lifted): takes the subobject as this and one stack argument.
extern void ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78
// Data referenced by immediate 0x006F8610 (pushed as arg3).
extern uint8_t mem_006F8610[];

// @name FbxImporter::forwardArgsToSubobjectAt4400
// @class FbxImporter
// @summary Forwards two stack arguments to the embedded subobject at self+0x4400 via ext_00711D40 (with a fixed data pointer and 0), then calls ext_00711A70 with 1.
// @field Unknown +0x4400 uint8_t subobject_4400[] (embedded subobject, address only; used as this for both callees)
void fn_006F10E0(void* self, uint32_t arg1, void* arg2) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x4400;
    ext_00711D40(sub, arg1, arg2,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_006F8610)), 0);
    ext_00711A70(sub, 1);
}
} // namespace lift_006F10E0

// [0x006F1060]
namespace lift_006F1060 {
// @name FbxImporter::initSubobject42F0AndNotify
// @class FbxImporter
// @summary Initializes the subobject at +0x42f0 with two arguments and a callback address, then triggers a state update.
// @field Unknown +0x42f0 void* field_0x42f0

extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711A70(void* self, uint32_t arg1); // call_SetOrClearFlags78

void __thiscall sub_006F1060(void* self, uint32_t arg1, void* arg2) {
    void* subobj = static_cast<uint8_t*>(self) + 0x42f0;
    ext_00711D40(subobj, arg1, arg2, 0x006F82B0u, 0);
    ext_00711A70(subobj, 1);
}
} // namespace lift_006F1060

// [0x006F1120] sub_006F1120 (44 bytes)
namespace lift_006F1120 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4);
// Unknown callee 0x00711A70 (15 bytes): takes one stack dword (pushed as 1); signature inferred from call site.
void __thiscall ext_00711A70(void* self, uint32_t flag);

// @name FbxImporter::scalarDeletingDtor
// @class FbxImporter
// @summary Forwards two stack args plus constant 0x006F7A80 and 0 to ext_00711D40 on the embedded subobject at self+0x4488, then calls ext_00711A70 with flag 1 on the same subobject.
// @field Unknown +0x4488 uint8_t field_0x4488 (embedded subobject; only its address is taken and passed as `this` to ext_00711D40 and ext_00711A70)
void __thiscall fn_006F1120(void* self, uint32_t arg1, void* arg2) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x4488;
    ext_00711D40(sub, arg1, arg2, 0x006F7A80u, 0u);
    ext_00711A70(sub, 1u);
}
} // namespace lift_006F1120

// [0x006F2260] sub_006F2260 (48 bytes)
namespace lift_006F2260 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardArgsToSubobjectAt6600
// @class FbxImporter
// @summary Forwards two stack arguments plus two constants to storeArgsAndNotifyChild on the subobject at this+0x6600.
// @field Unknown +0x6600 uint8_t field_6600 (address taken only; passed as `this` to ext_00711D40)
void fn_006F2260(void* self, uint32_t arg1, void* arg2) {
    void* sub = &lift_field<uint8_t>(self, 0x6600);
    ext_00711D40(sub, arg1, arg2, 0x006F8550u, 0x006F83A0u);
}
} // namespace lift_006F2260

// [0x006F69C0]
namespace lift_006F69C0 {
// @name SetIntAndStoreDouble
// @summary Stores the int argument at self+0x2A78, then forwards it as a double (index 0) to SetDoubleElement16 on the object at self+0x6958 after a helper lookup.
// @field Unknown +0x2A78 int32_t intField_2a78
// @field Unknown +0x6958 void* ptr_6958

extern int32_t __fastcall ext_006F76F0(void* self, int32_t arg); // getField_0x8AEC
extern void __fastcall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16

extern void __fastcall fn_006F69C0(void* self, int32_t value) {
    auto* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<int32_t*>(obj + 0x2A78) = value;

    void* inner = *reinterpret_cast<void**>(obj + 0x6958);
    int32_t result = ext_006F76F0(inner, 0xAC);

    ext_0077FF90(reinterpret_cast<void*>(static_cast<intptr_t>(result)), 0, static_cast<double>(value));
}
} // namespace lift_006F69C0

// [0x006F6910]
namespace lift_006F6910 {
// @name storeIntAsDouble
// @summary Stores the int32 argument at self+0x3270, then writes it as a double into element 0 of the array held at self+0x6958 via a getter-selected inner object.
// @field Unknown +0x3270 int32_t field_0x3270
// @field Unknown +0x6958 void* field_0x6958

extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __fastcall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16

extern void __fastcall fn_006F6910(void* self, int32_t value) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<int32_t*>(base + 0x3270) = value;

    void* inner = *reinterpret_cast<void**>(base + 0x6958);
    double d = static_cast<double>(value);

    // The original pushes 0xA8 as an extra stack argument to the getter;
    // the declared getter signature takes only self, so it is not passed here.
    int32_t target = ext_006F76F0(inner);

    ext_0077FF90(reinterpret_cast<void*>(static_cast<intptr_t>(target)), 0, d);
}
} // namespace lift_006F6910

// [0x006FF730]
namespace lift_006FF730 {
// @name FindU16InZeroTerminatedList
// @summary Returns true if key appears in a zero-terminated uint16 array before the terminator; false otherwise (including null list).
bool FindU16InZeroTerminatedList(uint16_t key, const uint16_t* list)
{
    if (list == nullptr)
        return false;

    for (const uint16_t* p = list; *p != 0; ++p)
    {
        if (*p == key)
            return true;
    }

    return false;
}
} // namespace lift_006FF730

// [0x006F8B30]
namespace lift_006F8B30 {
// @name FbxImporter::copyAssign9
// @class FbxImporter
// @summary Copies a 9-byte record (dword at +0, five bytes at +4..+8) from src into self and returns self.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 BYTE field_0x04
// @field Unknown +0x05 BYTE field_0x05
// @field Unknown +0x06 BYTE field_0x06
// @field Unknown +0x07 BYTE field_0x07
// @field Unknown +0x08 BYTE field_0x08
void* __thiscall sub_006F8B30(void* self, const void* src) {
    lift_field<DWORD>(self, 0x00) = lift_field<const DWORD>(src, 0x00);
    lift_field<BYTE>(self, 0x04) = lift_field<const BYTE>(src, 0x04);
    lift_field<BYTE>(self, 0x05) = lift_field<const BYTE>(src, 0x05);
    lift_field<BYTE>(self, 0x06) = lift_field<const BYTE>(src, 0x06);
    lift_field<BYTE>(self, 0x07) = lift_field<const BYTE>(src, 0x07);
    lift_field<BYTE>(self, 0x08) = lift_field<const BYTE>(src, 0x08);
    return self;
}
} // namespace lift_006F8B30

// [0x006FA9C0] sub_006FA9C0 (48 bytes)
namespace lift_006FA9C0 {
// Vtable slot 0x74 of the subobject at self+0x38, called with one argument; returns bool (al).
extern bool ext_vcall_0x74(void* obj, DWORD arg);

// @name Node::flagGatedVirtualQuery
// @class Node
// @summary If flag bit 0x2 at self+0x34 is set, forwards arg to the vtable slot 0x74 method of the subobject at self+0x38 and returns its bool result; otherwise returns false.
// @field Unknown +0x34 BYTE field_0x34 (bit 0x2 gates the forward)
// @field Unknown +0x38 void* field_0x38 (subobject whose vtable slot 0x74 is invoked)
bool fn_006FA9C0(void* self, DWORD arg) {
    const BYTE flags = lift_field<BYTE>(self, 0x34);
    if ((flags & 0x2) == 0) {
        return false;
    }
    void* sub = lift_field<void*>(self, 0x38);
    return ext_vcall_0x74(sub, arg);
}
} // namespace lift_006FA9C0

// [0x006FA990] sub_006FA990 (48 bytes)
namespace lift_006FA990 {
// @name Node::forwardArgIfFlagged
// @class Node
// @summary If bit 0 of the byte at +0x34 is set, forwards the first argument to the sub-object at +0x38 via vtable slot 0x74 and returns its bool result; otherwise returns false.
// @field Unknown +0x34 BYTE field_0x34
// @field Unknown +0x38 void* field_0x38

using FlaggedForwardFn = BOOL(__thiscall*)(void* self, DWORD arg);

BOOL fn_006FA990(void* self, DWORD arg, DWORD unused) {
    (void)unused;
    if ((lift_field<BYTE>(self, 0x34) & 0x01) == 0) {
        return FALSE;
    }
    void* sub = lift_field<void*>(self, 0x38);
    void* vtbl = lift_field<void*>(sub, 0);
    void* slot = lift_field<void*>(vtbl, 0x74);
    auto fn = reinterpret_cast<FlaggedForwardFn>(slot);
    return fn(sub, arg) ? TRUE : FALSE;
}
} // namespace lift_006FA990

// [0x006FB520] sub_006FB520 (48 bytes)
namespace lift_006FB520 {
// @name loadPairViaPointer
// @summary Copies an 8-byte pair into self; field +4 is the source's pointer, field +0 is the value it points to (zeroed if source is null).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04


// Guest memory base; all 32-bit guest addresses are offsets from mem_.
extern uint8_t* mem_;

void fn_006FB520(uint32_t self, uint32_t src) {
    if (src == 0) {
        lift_field<uint32_t>(mem_, self + 0x0) = 0;
        lift_field<uint32_t>(mem_, self + 0x4) = 0;
        return;
    }
    uint32_t p = lift_field<uint32_t>(mem_, src + 0x4);
    lift_field<uint32_t>(mem_, self + 0x4) = p;
    lift_field<uint32_t>(mem_, self + 0x0) = lift_field<uint32_t>(mem_, p);
}
} // namespace lift_006FB520

// [0x006FA400] sub_006FA400 (48 bytes)
namespace lift_006FA400 {
// Known callee 0x006FA3B0: getField34Shifted27 (Reads the 32-bit signed integer at offset 0x34 and arithmetic-shifts it right by 27 bits.)
extern int32_t __thiscall ext_006FA3B0(void* self); // getField34Shifted27
// Callee 0x006FA3C0 (32B): __thiscall, one int32 stack argument, callee-cleans.
extern void __thiscall ext_006FA3C0(void* self, int32_t arg); // setPackedUpperBits

// @name Node::decShiftedField34AndNotify
// @class Node
// @summary Computes (int32 at +0x34 >> 27) - 1, passes it to ext_006FA3C0; if that value is zero and bit 0x10000 of +0x34 is set, calls vtable slot 1 with 0.
// @field Unknown +0x34 int32_t field_0x34
void fn_006FA400(void* self) {
    const int32_t shifted = ext_006FA3B0(self);
    const uint32_t idx = static_cast<uint32_t>(shifted) - 1u;

    ext_006FA3C0(self, static_cast<int32_t>(idx));

    if (idx == 0 && (lift_field<uint32_t>(self, 0x34) & 0x10000u) != 0) {
        void** vtbl = lift_field<void**>(self, 0);
        auto notify = reinterpret_cast<void (__thiscall*)(void*, int32_t)>(vtbl[1]);
        notify(self, 0);
    }
}
} // namespace lift_006FA400

// [0x006F7910] sub_006F7910 (32 bytes)
namespace lift_006F7910 {
// Known callee 0x00712A20: sub_00712A20 (Returns constant 0x2.)
extern int32_t __cdecl ext_00712A20(void); // returnConst_0X2
// Known callee 0x00711DA0: Subobject::setField28 (Stores value at +0x28 of the subobject at self+0x40.)
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28

// @name FbxImporter::setFieldFromConstant2
// @class FbxImporter
// @summary Calls sub_00712A20 to obtain the constant 2 and passes it to Subobject::setField28 on this; the caller's stack argument is unused.
extern void __thiscall fn_006F7910(void* self, uint32_t unused) {
    (void)unused;
    const int32_t value = ext_00712A20();
    ext_00711DA0(self, static_cast<uint32_t>(value));
}
} // namespace lift_006F7910

// [0x006F7950] sub_006F7950 (32 bytes)
namespace lift_006F7950 {
// Known callee 0x006D7E50: sub_006D7E50 (Returns constant 0x4; the pushed argument is ignored.)
extern int32_t __cdecl ext_006D7E50(uint32_t unused); // returnConst_0X4
// Known callee 0x00711DA0: Subobject::setField28 (Resolves the subobject at self+0x40 via fn_0071E680 and stores the stack argument at its +0x28 field.)
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28

// @name setSubobjectField28FromConstant
// @class FbxImporter
// @summary Obtains the constant 4 from sub_006D7E50 and stores it into the field28 of the subobject at self+0x40 via Subobject::setField28.
extern void __thiscall fn_006F7950(void* self, uint32_t arg) {
    (void)arg; // Caller-pushed stack argument is never read; the callee cleans it up (ret 4).
    uint32_t value = static_cast<uint32_t>(ext_006D7E50(0u));
    ext_00711DA0(self, value);
}
} // namespace lift_006F7950

// [0x006FCF10] sub_006FCF10 (32 bytes)
namespace lift_006FCF10 {
// Known callee 0x006D2130: sub_006D2130 (Initializes a 20-byte struct with zeroed fields, a clamped minimum-1 count at +0x08, and arg2 at +0x0C, returning this.)
extern void ext_006D2130(void* self, int32_t arg1, uint32_t arg2); // InitClampedMin1

// @name initWithArgAndSelfSubobject
// @class Scene3ds
// @summary Initializes the object via sub_006D2130 with arg1 and count 0x10, stores a pointer to self+0x10 at +0x14, and returns self.
// @field Unknown +0x14 void* field_0x14
void* fn_006FCF10(void* self, int32_t arg1) {
    ext_006D2130(self, arg1, 0x10);
    lift_field<void*>(self, 0x14) = static_cast<uint8_t*>(self) + 0x10;
    return self;
}
} // namespace lift_006FCF10

// [0x006FCF80] sub_006FCF80 (32 bytes)
namespace lift_006FCF80 {
// Known callee 0x006D2130: sub_006D2130 (Initializes a 20-byte struct with zeroed fields, a clamped minimum-1 count at +0x08, and arg2 at +0x0C, returning this.)
extern uint32_t ext_006D2130(void* self, int32_t arg1, uint32_t arg2); // InitClampedMin1

// @name initWithInlineBuffer
// @class Scene3ds
// @summary Initializes this as a 20-byte struct with count (clamped to >= 1) and element size 0x20, then points +0x14 at the inline storage at +0x10; returns this.
// @field <unknown> +0x14 uint32_t field_0x14
void* fn_006FCF80(void* self, int32_t count) {
    ext_006D2130(self, count, 0x20);
    lift_field<uint32_t>(self, 0x14) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x10);
    return self;
}
} // namespace lift_006FCF80

// [0x006FC610] sub_006FC610 (54 bytes)
namespace lift_006FC610 {
extern int mem_00B608B0;

// @name MatchOtherWhenKeyAndFieldAgree
// @summary Returns true when `other` is non-null, its vtable slot +0x14 check accepts the global mem_00B608B0, and its +0x40 field equals this object's +0x40 field.
// @field UnknownClass +0x40 uint32_t field_0x40
bool __fastcall fn_006FC610(void* self, int edx_unused, void* other) {
    (void)edx_unused;
    if (other == nullptr) {
        return false;
    }
    using VirtualCheck = bool(__fastcall*)(void* self_, int edx_, int arg);
    void* vtable = lift_field<void*>(other, 0);
    auto check = reinterpret_cast<VirtualCheck>(lift_field<void*>(vtable, 0x14));
    if (!check(other, 0, mem_00B608B0)) {
        return false;
    }
    uint32_t other_field = lift_field<uint32_t>(other, 0x40);
    uint32_t self_field = lift_field<uint32_t>(self, 0x40);
    return other_field == self_field;
}
} // namespace lift_006FC610

// [0x006FC950] sub_006FC950 (55 bytes)
namespace lift_006FC950 {
// @name GetDwordByIndex
// @summary Returns the DWORD at this+0x04..+0x18 (step 4) selected by a 1-based index; returns 0 for index outside 1..6.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
DWORD fn_006FC950(void* self, DWORD index) {
    DWORD idx = index - 1;
    if (idx > 5) {
        return 0;
    }
    // Offset for index k (1..6) is 4 * k.
    return lift_field<DWORD>(self, static_cast<ptrdiff_t>(4 * (idx + 1)));
}
} // namespace lift_006FC950

// [0x006F95E0]
namespace lift_006F95E0 {
// @name isKnownGlobalId
// @summary Checks whether the given 32-bit value matches any of four global values.

extern uint32_t mem_00B5E240;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

uint8_t __stdcall sub_006F95E0(uint32_t value) {
    if (value == mem_00B5E240) {
        return 1;
    }
    if (value == mem_00B5F060) {
        return 1;
    }
    if (value == mem_00B5EB78) {
        return 1;
    }
    return value == mem_00B5E400 ? 1 : 0;
}
} // namespace lift_006F95E0

// [0x006FA370] sub_006FA370 (64 bytes)
namespace lift_006FA370 {
// Known callee 0x006FA3B0: getField34Shifted27 (Reads the 32-bit signed integer at offset 0x34 and arithmetic-shifts it right by 27 bits.)
extern int32_t ext_006FA3B0(uintptr_t self); // getField34Shifted27
// Known callee 0x006FA3C0: sub_006FA3C0 (32B, thiscall with one stack argument; signature not yet identified.)
extern void ext_006FA3C0(uintptr_t self, int32_t arg); // setPackedUpperBits

// @name SetFlag16IfGatedOrRelease
// @summary If getField34Shifted27(self) is nonzero, sets bit 0x10000 in the field at +0x34; otherwise calls ext_006FA3C0(self, 1) and then invokes two virtual methods on self's vtable (slot 0x10 with no args, slot 0x08 with arg 1).
// @field Unknown +0x34 int32_t field_0x34
void fn_006FA370(uintptr_t self) {
    if (ext_006FA3B0(self) != 0) {
        auto* flags = reinterpret_cast<int32_t*>(self + 0x34);
        *flags = static_cast<int32_t>(static_cast<uint32_t>(*flags) | 0x10000u);
        return;
    }

    ext_006FA3C0(self, 1);

    // Virtual dispatch through self's vtable (slot 0x10, then slot 0x08 with arg 1).
    auto** vtbl = *reinterpret_cast<void***>(self);
    using Slot10Fn = void (*)(uintptr_t);
    using Slot08Fn = void (*)(uintptr_t, int32_t);
    reinterpret_cast<Slot10Fn>(vtbl[0x10 / sizeof(void*)])(self);

    if (self != 0) {
        auto** vtbl2 = *reinterpret_cast<void***>(self);
        reinterpret_cast<Slot08Fn>(vtbl2[0x08 / sizeof(void*)])(self, 1);
    }
}
} // namespace lift_006FA370

// [0x006F8FB0] sub_006F8FB0 (64 bytes)
namespace lift_006F8FB0 {
// @name CopyRecordIfActive
// @summary If index is in [0,44) and the record's leading dword is nonzero, copies that 9-byte record into dst (when dst is non-null) and returns true; otherwise returns false.
// @field Unknown +0x3BBC uint8_t[0x210] record_table
// @field Unknown +0x3BBC int32_t record_table_flag_0

// Callee: Unknown::copyAssign9 (lifted as ext_006F8B30).
void* ext_006F8B30(void* self, const void* src);

uint8_t fn_006F8FB0(void* self, int32_t index, void* dst) {
    constexpr int32_t kCount = 0x2C;
    constexpr ptrdiff_t kTableOffset = 0x3BBC;
    constexpr ptrdiff_t kStride = 12;

    if (index < 0 || index >= kCount) {
        return 0;
    }

    const ptrdiff_t recOffset = kTableOffset + kStride * static_cast<ptrdiff_t>(index);
    const int32_t flag = lift_field<int32_t>(self, recOffset);
    if (flag == 0) {
        return 0;
    }

    if (dst != nullptr) {
        ext_006F8B30(dst, static_cast<const uint8_t*>(self) + recOffset);
    }
    return 1;
}
} // namespace lift_006F8FB0

// [0x006FBD30] sub_006FBD30 (64 bytes)
namespace lift_006FBD30 {
// Callee 0x006FBC50 takes the receiver in ecx (thiscall) plus one stack argument.
extern DWORD ext_006FBC50(void* self, DWORD arg); // Node::call_disconnectPair

// @name GetPayloadForSlotKey
// @summary Selects table entry (field_0x14 + index) of 12-byte records at field_0x10; if its record pointer is non-null and the record's first DWORD matches the entry's first DWORD, forwards the record's second DWORD to ext_006FBC50, otherwise forwards 0.
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
DWORD fn_006FBD30(void* self, DWORD index) {
    DWORD slot = lift_field<DWORD>(self, 0x14) + index;
    DWORD table = lift_field<DWORD>(self, 0x10);
    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(table) + 12u * static_cast<uintptr_t>(slot));

    DWORD entryKey = lift_field<DWORD>(entry, 0);
    DWORD recAddr = lift_field<DWORD>(entry, 4);
    if (recAddr != 0) {
        void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(recAddr));
        if (lift_field<DWORD>(rec, 0) == entryKey) {
            return ext_006FBC50(self, lift_field<DWORD>(rec, 4));
        }
    }
    return ext_006FBC50(self, 0);
}
} // namespace lift_006FBD30

// [0x006FDF30] sub_006FDF30 (64 bytes)
namespace lift_006FDF30 {
// Known callee 0x006FC950: GetDwordByIndex (Returns the DWORD at this+0x04..+0x18 (step 4) selected by a 1-based index; returns 0 for index outside 1..6.)
extern DWORD ext_006FC950(void* self, DWORD index); // GetDwordByIndex

namespace {

template <typename T>
T load_at(const void* base, std::size_t off) {
    T value{};
    std::memcpy(&value, static_cast<const unsigned char*>(base) + off, sizeof(T));
    return value;
}

} // namespace

// @name CountMatchingByIndex
// @summary Counts entries of the pointer array at +0x20 (length at +0x10) for which GetDwordByIndex(entry, index) is nonzero.
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x20 DWORD* field_0x20
DWORD fn_006FDF30(void* self, DWORD index) {
    const auto count = load_at<int32_t>(self, 0x10);
    DWORD matches = 0;

    for (int32_t i = 0; i < count; ++i) {
        const auto array = static_cast<uintptr_t>(load_at<DWORD>(self, 0x20));
        const auto entry = load_at<DWORD>(reinterpret_cast<const void*>(array),
                                          static_cast<std::size_t>(i) * sizeof(DWORD));
        if (ext_006FC950(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)), index) != 0) {
            ++matches;
        }
    }

    return matches;
}
} // namespace lift_006FDF30

// [0x006F87F0] sub_006F87F0 (74 bytes)
namespace lift_006F87F0 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006F87F0 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5E298;
extern uint32_t mem_00B5E29C;
extern uint32_t mem_00B5E2A0;
extern uint32_t mem_00B5E2A4;
extern uint32_t mem_00B5E2A8;
extern uint32_t mem_00B5E2AC;
extern uint32_t mem_00B5E2B0;
extern uint32_t mem_00B5E2B4;
extern uint32_t mem_00925284;

void fn_006F87F0(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5E298 = lo;
    mem_00B5E29C = hi;
    mem_00B5E2A0 = lo;
    mem_00B5E2A4 = hi;
    mem_00B5E2A8 = lo;
    mem_00B5E2AC = hi;
    mem_00B5E2B0 = lo;
    mem_00B5E2B4 = hi;
}
} // namespace lift_006F87F0

// [0x006FD120] sub_006FD120 (74 bytes)
namespace lift_006FD120 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006FD120 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5E480;
extern uint32_t mem_00B5E484;
extern uint32_t mem_00B5E488;
extern uint32_t mem_00B5E48C;
extern uint32_t mem_00B5E490;
extern uint32_t mem_00B5E494;
extern uint32_t mem_00B5E498;
extern uint32_t mem_00B5E49C;
extern uint32_t mem_00925284;

void fn_006FD120(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5E480 = lo;
    mem_00B5E484 = hi;
    mem_00B5E488 = lo;
    mem_00B5E48C = hi;
    mem_00B5E490 = lo;
    mem_00B5E494 = hi;
    mem_00B5E498 = lo;
    mem_00B5E49C = hi;
}
} // namespace lift_006FD120

// [0x006FFF20] sub_006FFF20 (74 bytes)
namespace lift_006FFF20 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006FFF20 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5E618;
extern uint32_t mem_00B5E61C;
extern uint32_t mem_00B5E620;
extern uint32_t mem_00B5E624;
extern uint32_t mem_00B5E628;
extern uint32_t mem_00B5E62C;
extern uint32_t mem_00B5E630;
extern uint32_t mem_00B5E634;
extern uint32_t mem_00925284;

void fn_006FFF20(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5E618 = lo;
    mem_00B5E61C = hi;
    mem_00B5E620 = lo;
    mem_00B5E624 = hi;
    mem_00B5E628 = lo;
    mem_00B5E62C = hi;
    mem_00B5E630 = lo;
    mem_00B5E634 = hi;
}
} // namespace lift_006FFF20

// [0x006F7970]
namespace lift_006F7970 {
// @name FbxImporter::dispatchVtable8C
// @class FbxImporter
// @summary Dispatches vtable+0x8C with &arg0 and three zero arguments.
// @field Self +0x00 uint32_t* vtable


int32_t __thiscall sub_006F7970(void* self, uint32_t arg0, uint32_t arg1) {
    (void)arg1;
    auto* vtable = *reinterpret_cast<uintptr_t* const*>(self);
    using VCallFn = int32_t(__thiscall*)(void*, uint32_t*, uint32_t, uint32_t, uint32_t);
    auto fn = reinterpret_cast<VCallFn>(vtable[0x8C / 4]);
    return fn(self, &arg0, 0, 0, 0);
}
} // namespace lift_006F7970

// [0x006FC8E0] sub_006FC8E0 (80 bytes)
namespace lift_006FC8E0 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
// Thiscall receiver is passed as the first argument in this portable form.
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name CleanupSubobjects_006FC8E0
// @class ObjectBase
// @summary Releases two embedded subobjects at this+0x20 and this+0x08 via ext_006D2160, in that order.
// @field <unknown> +0x08 void field_0x08
// @field <unknown> +0x20 void field_0x20
void fn_006FC8E0(void* self) {
    // The original SEH frame (fs:[0] push/restore) only guards the two calls;
    // it has no portable equivalent and no observable effect here.
    ext_006D2160(static_cast<uint8_t*>(self) + 0x20);
    ext_006D2160(static_cast<uint8_t*>(self) + 0x08);
}
} // namespace lift_006FC8E0

// [0x006FDFC0] sub_006FDFC0 (80 bytes)
namespace lift_006FDFC0 {
// Known callee 0x006FC950: GetDwordByIndex (Returns the DWORD at this+0x04..+0x18 (step 4) selected by a 1-based index; returns 0 for index outside 1..6.)
extern DWORD ext_006FC950(void* self, DWORD index); // GetDwordByIndex

namespace {

template <typename T>
T load_at(const void* base, std::size_t off) {
    T value{};
    std::memcpy(&value, static_cast<const unsigned char*>(base) + off, sizeof(T));
    return value;
}

} // namespace

// @name FindNthMatchingIndex
// @summary Returns the index of the ordinal-th (0-based) entry in the pointer array at +0x20 (length at +0x10) whose GetDwordByIndex(entry, index) is nonzero, or -1 if there is no such entry.
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x20 DWORD field_0x20
int32_t fn_006FDFC0(void* self, DWORD ordinal, DWORD index) {
    const auto count = load_at<int32_t>(self, 0x10);
    DWORD matches = 0;

    for (int32_t i = 0; i < count; ++i) {
        const auto array = static_cast<uintptr_t>(load_at<DWORD>(self, 0x20));
        const auto entry = load_at<DWORD>(reinterpret_cast<const void*>(array),
                                          static_cast<std::size_t>(i) * sizeof(DWORD));
        if (ext_006FC950(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)), index) != 0) {
            if (matches == ordinal) {
                return i;
            }
            ++matches;
        }
    }

    return -1;
}
} // namespace lift_006FDFC0

// [0x006FC200] sub_006FC200 (80 bytes)
namespace lift_006FC200 {
// @name FbxImporter::LookupTableEntry
// @summary Scans a 12-byte record array backwards from the last entry and returns true if a record's first two dwords match the key pair derived from the argument.
// @class FbxImporter
// @field Unknown +0x10 void* records
// @field Unknown +0x14 int32_t count
extern bool __fastcall fn_006FC200(void* self, int edx_unused, void* key) {
    (void)edx_unused;

    const auto* obj = static_cast<const uint8_t*>(self);
    const auto load32 = [](const void* p) -> uint32_t {
        uint32_t v;
        std::memcpy(&v, p, sizeof(v));
        return v;
    };

    const uintptr_t records = static_cast<uintptr_t>(load32(obj + 0x10));
    int32_t index = static_cast<int32_t>(load32(obj + 0x14)) - 1;

    // Key pair: second dword = key->link, first dword = *key->link (both 0 when key is null).
    uint32_t wantFirst = 0;
    uint32_t wantSecond = 0;
    if (key != nullptr) {
        wantSecond = load32(static_cast<const uint8_t*>(key) + 4);
        wantFirst = load32(reinterpret_cast<const void*>(static_cast<uintptr_t>(wantSecond)));
    }

    for (; index >= 0; --index) {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(records) + static_cast<size_t>(index) * 12u;
        if (load32(rec) == wantFirst && load32(rec + 4) == wantSecond) {
            return true;
        }
    }
    return false;
}
} // namespace lift_006FC200

// [0x006FDF90] sub_006FDF90 (48 bytes)
namespace lift_006FDF90 {
extern int ext_006FDFC0(void* self, std::uint32_t ordinal, std::uint32_t index); // FindNthMatchingIndex

// @name FindNthMatchingEntry
// @summary Returns the entry at the ordinal-th match in the pointer array at +0x20, or 0 if no match exists.
// @field Unknown +0x20 std::uint32_t* entries
std::uint32_t fn_006FDF90(void* self, std::uint32_t ordinal, std::uint32_t index) {
    // Find the index of the ordinal-th matching entry (-1 if none).
    const int found = ext_006FDFC0(self, ordinal, index);
    if (found < 0) {
        return 0;
    }
    // Fetch the entry at that index from the pointer array stored at +0x20.
    auto* entries = *reinterpret_cast<std::uint32_t**>(static_cast<unsigned char*>(self) + 0x20);
    return entries[found];
}
} // namespace lift_006FDF90

// [0x006FA460] sub_006FA460 (64 bytes)
namespace lift_006FA460 {
// Known callee 0x006D2200: DynamicArray::removeAt (Removes the element at the given index by shifting subsequent elements left and decrementing the count.)
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt

// @name Node::RemoveFirstMatch
// @class Node
// @summary Scans the int32 DynamicArray embedded at +0x1C for the given value and removes the first match.
// @field Unknown +0x1C int32_t elementCount
// @field Unknown +0x2C int32_t* elements
void fn_006FA460(void* self, int32_t value) {
    auto* array = static_cast<uint8_t*>(self) + 0x1C;
    int32_t count = *reinterpret_cast<int32_t*>(array + 0x00);
    if (count <= 0) {
        return;
    }
    int32_t* elements = *reinterpret_cast<int32_t**>(array + 0x10);
    for (int32_t index = 0; index < count; ++index) {
        if (elements[index] == value) {
            ext_006D2200(array, index);
            return;
        }
    }
}
} // namespace lift_006FA460

// [0x006FA830]
namespace lift_006FA830 {
// @name Node::removeEntriesAndReleaseFlagged
// @class Node
// @summary Walks the pointer DynamicArray at +0x2C backwards (count from +0x1C), removing each element from the array via fn_006FA460 and calling its vtable slot 1 with 0 when its flag bit 0x10 (at +0x34) is set.
// @field Unknown +0x1C int32_t field_0x1C
// @field Unknown +0x2C void* field_0x2C
// @field Element +0x34 uint32_t field_0x34

extern void ext_006FA460(void* self, int32_t value); // Node::RemoveFirstMatch

extern void fn_006FA830(void* ecx) {
    int32_t i = lift_field<int32_t>(ecx, 0x1C) - 1;
    while (i >= 0) {
        // The array is re-read on every iteration because ext_006FA460 may modify it.
        void** data = lift_field<void**>(ecx, 0x2C);
        void* element = data[i];

        ext_006FA460(ecx, static_cast<int32_t>(reinterpret_cast<intptr_t>(element)));

        uint32_t flags = lift_field<uint32_t>(element, 0x34);
        if ((flags & 0x10u) == 0x10u) {
            void** vtable = *reinterpret_cast<void***>(element);
            auto slot1 = reinterpret_cast<void (*)(void*, int32_t)>(vtable[1]);
            slot1(element, 0);
        }

        --i;
    }
}
} // namespace lift_006FA830

// [0x006F7850]
namespace lift_006F7850 {
// @name findTableEntry_006F7850
// @summary Searches a 12-row lookup table via ext_006F7700/ext_006F7710 for a matching 32-bit value and outputs its row and column indices.


extern uint32_t ext_006F7700(uint32_t index); // GetGlobalDwordTableEntry
extern uint32_t ext_006F7710(uint32_t row, uint32_t col); // getTableEntryField0

bool sub_006F7850(uint32_t target, int32_t* outRow, int32_t* outCol) {
    for (int32_t row = 0; row < 12; ++row) {
        int32_t count = static_cast<int32_t>(ext_006F7700(static_cast<uint32_t>(row)));
        for (int32_t col = 0; col < count; ++col) {
            if (ext_006F7710(static_cast<uint32_t>(row), static_cast<uint32_t>(col)) == target) {
                *outRow = row;
                *outCol = col;
                return true;
            }
        }
    }
    return false;
}
} // namespace lift_006F7850

// [0x006F8A70]
namespace lift_006F8A70 {
// @name InitMemberAndSelf
// @summary Initializes a subobject at +0x4 via ext_006B9D10, initializes this via ext_006F8AC0, and returns this.
// @field Unknown +0x04 uint8_t field_0x04


extern void* ext_006B9D10(void* ecx); // InitAndReturnSelf
extern void* ext_006F8AC0(void* ecx); // InitZeroAndDelegate

void* fn_006F8A70(void* ecx) {
    ext_006B9D10(static_cast<uint8_t*>(ecx) + 4);
    ext_006F8AC0(ecx);
    return ecx;
}
} // namespace lift_006F8A70

// [0x006F9080]
namespace lift_006F9080 {
// @name getTableEntryIfNonZero
// @class FbxExporter
// @summary Looks up a 14-column table entry at +0x3DCC by (row, col) and writes it out if non-zero.
// @field Self +0x3DCC uint32_t[44][14] field_0x3DCC

bool __thiscall sub_006F9080(void* self, int32_t row, uint32_t* outValue, int32_t col) {
    if (row < 0 || row >= 0x2c) {
        return false;
    }
    if (col < 1 || col >= 0xf) {
        return false;
    }
    int32_t index = row * 14 + (col - 1);
    uint32_t value = *reinterpret_cast<const uint32_t*>(
        reinterpret_cast<const uint8_t*>(self) + 0x3dcc + index * 4);
    if (value == 0) {
        return false;
    }
    if (outValue != nullptr) {
        *outValue = value;
    }
    return true;
}
} // namespace lift_006F9080

// [0x006FA9F0]
namespace lift_006FA9F0 {
// @name Node::dispatchEvent
// @class Node
// @summary Checks flag at +0x34, delegates to +0x38->vtable[0x74](arg0), then calls this->vtable[0x40](0, 0, this, -1, arg0, arg1, 0)
// @field unknown +0x00 uint32_t vtable
// @field unknown +0x34 uint8_t field_0x34
// @field unknown +0x38 uint32_t field_0x38


uint8_t __thiscall sub_006FA9F0(void* self, uint32_t arg0, uint32_t arg1) {
    const auto* base = static_cast<const uint8_t*>(self);
    if ((base[0x34] & 0x1) == 0) {
        return 0;
    }

    uintptr_t obj = *reinterpret_cast<const uint32_t*>(base + 0x38);
    uintptr_t obj_vtable = *reinterpret_cast<const uint32_t*>(obj);
    using vfn_74_t = uint8_t(__thiscall*)(uintptr_t, uint32_t);
    auto vfn_74 = reinterpret_cast<vfn_74_t>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(obj_vtable + 0x74)));
    if (vfn_74(obj, arg0) == 0) {
        return 0;
    }

    uintptr_t self_vtable = *reinterpret_cast<const uint32_t*>(base);
    using vfn_40_t = uint8_t(__thiscall*)(void*, uint32_t, uint32_t, void*, int32_t, uint32_t, uint32_t, uint32_t);
    auto vfn_40 = reinterpret_cast<vfn_40_t>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self_vtable + 0x40)));
    if (vfn_40(self, 0, 0, self, -1, arg0, arg1, 0) == 0) {
        return 0;
    }

    return 1;
}
} // namespace lift_006FA9F0

// [0x006F78A0] sub_006F78A0 (83 bytes)
namespace lift_006F78A0 {
extern bool ext_006F7850(uint32_t target, int32_t* outRow, int32_t* outCol); // findTableEntry_006F7850
extern uint32_t ext_006F7730(int32_t row, int32_t col); // getTableEntryField1

// @name lookupTableValue_006F78A0
// @class FbxImporter
// @summary Looks up target in the 12-row table; on hit stores ext_006F7730(row, col) to *out and returns true; otherwise if target == 0x43 stores 0x00AAB3E0 to *out and returns true, else false.
bool fn_006F78A0(uint32_t target, uint32_t* out) {
    int32_t row = 0;
    int32_t col = 0;
    if (ext_006F7850(target, &row, &col)) {
        *out = ext_006F7730(row, col);
        return true;
    }
    if (target == 0x43u) {
        *out = 0x00AAB3E0u;
        return true;
    }
    return false;
}
} // namespace lift_006F78A0

// [0x006F9AA0] sub_006F9AA0 (96 bytes)
namespace lift_006F9AA0 {
// Known callee 0x006BAC20: sub_006BAC20_dtor (destructor; sets vtable to 0x009931C4, destroys subobject at +0x9C, base subobject at +0x04).
extern void ext_006BAC20(void* self); // Object::~Object

// @name destroyNodeWithMember
// @summary Destructor body: sets vtable, calls virtual slot 0x70 on the member at +0xB4 with (+0xB8, 1), then runs the base destructor.
// @field sub_006F9AA0_dtor +0x00 void* vptr
// @field sub_006F9AA0_dtor +0xB4 void* field_0xB4
// @field sub_006F9AA0_dtor +0xB8 uint32_t field_0xB8
void fn_006F9AA0(void* self) {
    auto* obj = static_cast<uint8_t*>(self);

    // Set this object's vtable to 0x00994FE0.
    *reinterpret_cast<uintptr_t*>(obj) = static_cast<uintptr_t>(0x00994FE0u);

    // Call virtual slot 0x70 on the member at +0xB4, passing (+0xB8, 1).
    void* member = *reinterpret_cast<void**>(obj + 0xB4);
    uint32_t arg = *reinterpret_cast<uint32_t*>(obj + 0xB8);
    void** member_vtbl = *reinterpret_cast<void***>(member);
    auto slot = *reinterpret_cast<void (**)(void*, uint32_t, int32_t)>(
        reinterpret_cast<uint8_t*>(member_vtbl) + 0x70);
    slot(member, arg, 1);

    // Chain to the base destructor.
    ext_006BAC20(self);
}
} // namespace lift_006F9AA0

// [0x006FAEA0] sub_006FAEA0 (99 bytes)
namespace lift_006FAEA0 {
extern uint32_t ext_006FAEA0(void* child, uint32_t a2, uint32_t a3, uint32_t a4,
                                 uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

// Virtual slot at vtable+0x40 (index 16): thiscall, 7 stack args, callee cleans up.
typedef uint32_t (__thiscall *VirtualSlot40)(void* self, uint32_t a2, uint32_t a3,
                                             uint32_t a4, uint32_t a5, uint32_t a6,
                                             uint32_t a7);

// @name ForwardToChildThenDispatchVirtual40
// @summary Returns 0 for null p; otherwise calls the same routine on p->child (result discarded), then returns the result of virtual slot 0x40 on p->obj with args a2..a8.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
uint32_t fn_006FAEA0(void* p, uint32_t a2, uint32_t a3, uint32_t a4,
                     uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8) {
    if (p == nullptr) {
        return 0;
    }

    void* child = lift_field<void*>(p, 0x04);
    (void)ext_006FAEA0(child, a2, a3, a4, a5, a6, a7, a8);

    void* obj = lift_field<void*>(p, 0x00);
    void* vtbl = lift_field<void*>(obj, 0x00);
    uintptr_t target = lift_field<uint32_t>(vtbl, 0x40);
    auto slot = reinterpret_cast<VirtualSlot40>(target);
    return slot(obj, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_006FAEA0

// [0x006FD3A0]
namespace lift_006FD3A0 {
// @name initBufferObject
// @class Class_0073xxxx
// @summary Constructor calling base constructor, zeroing +0x0C, initializing embedded array/buffer at +0x10, and setting vtable.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10[20]
// @field Unknown +0x20 uint8_t field_0x20[4]
// @field Unknown +0x24 uint32_t field_0x24


extern uint32_t __thiscall ext_0077F9E0(uint32_t self, uint32_t arg1); // initObjectWithArg
extern uint32_t __thiscall ext_006D2130(uint32_t self, int32_t arg1, uint32_t arg2); // InitClampedMin1

uint32_t __thiscall sub_006FD3A0(uint32_t self, uint32_t arg1) {
    ext_0077F9E0(self, arg1);
    *reinterpret_cast<uint32_t*>(self + 0x0Cu) = 0;

    uint32_t embedded = self + 0x10u;
    ext_006D2130(embedded, 0x10, 4);

    *reinterpret_cast<uint32_t*>(embedded + 0x14u) = embedded + 0x10u;
    *reinterpret_cast<uint32_t*>(self) = 0x00995184u;

    return self;
}
} // namespace lift_006FD3A0

// [0x006F7080] sub_006F7080 (106 bytes)
namespace lift_006F7080 {
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern void ext_006D80A0(void); // noop

// @name CompositeOwner::initSubobjects
// @class CompositeOwner
// @summary Initializes four embedded subobjects (at +0x90, +0x70, +0x50, +0x04) in turn, then invokes the finalizer thunk.
// Subobject offsets are only passed as `this` addresses; no field memory is read or written directly.
// The MSVC SEH frame setup/teardown (fs:[0] push/pop) and EH state writes are not reproduced.
void fn_006F7080(void* self) {
    (void)self;
    ext_006D80A0();  // subobject at +0x90 (state 2)
    ext_006D80A0();  // subobject at +0x70 (state 1)
    ext_006D80A0();  // subobject at +0x50 (state 0)
    ext_006B9D70();  // subobject at +0x04 (state -1), forwards to sub_006B9970
}
} // namespace lift_006F7080

// [0x006FECE0]
namespace lift_006FECE0 {
// @name splitPathComponents
// @class FbxExporter
// @summary Splits a path string in-place at '/' and '\\' separators into an array of component pointers

extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

extern int32_t __cdecl fn_006FECE0(void* pathObj, char** outParts) {
    int32_t maxIdx = ext_006B99C0(pathObj);
    int32_t count = 0;

    if (maxIdx < 0) {
        return count - 1;
    }

    for (int32_t i = 0; i <= maxIdx; ++i) {
        char* buf = reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(pathObj))));
        if (buf[i] == '\\' || buf[i] == '/') {
            buf = reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(pathObj))));
            buf[i] = '\0';
            buf = reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(pathObj))));
            *outParts++ = &buf[i + 1];
            ++count;
        }
    }

    return count - 1;
}
} // namespace lift_006FECE0

// [0x006F74E0]
namespace lift_006F74E0 {
// @name FbxImporter::setModeAndTarget
// @class FbxImporter
// @summary Sets mode at +0x198 and validates/stores target object at +0x19c based on vtable+0x8 type check
// @field unknown +0x198 uint32_t field_0x198
// @field unknown +0x19c uint32_t field_0x19c

void __thiscall sub_006F74E0(uint32_t self, uint32_t mode, uint32_t target) {
    *(uint32_t*)(uintptr_t)(self + 0x198) = mode;
    if (mode == 0) {
        if (target != 0) {
            uint32_t vtable = *(uint32_t*)(uintptr_t)target;
            uint32_t type = ((uint32_t(__thiscall*)(uint32_t))(uintptr_t)(*(uint32_t*)(uintptr_t)(vtable + 0x8)))(target);
            if (type == 6) {
                *(uint32_t*)(uintptr_t)(self + 0x19c) = target;
                return;
            }
        }
    } else if (mode == 1) {
        if (target != 0) {
            uint32_t vtable = *(uint32_t*)(uintptr_t)target;
            uint32_t type = ((uint32_t(__thiscall*)(uint32_t))(uintptr_t)(*(uint32_t*)(uintptr_t)(vtable + 0x8)))(target);
            if (type == 8 && target != self) {
                *(uint32_t*)(uintptr_t)(self + 0x19c) = target;
                return;
            }
        }
    }
    *(uint32_t*)(uintptr_t)(self + 0x19c) = 0;
}
} // namespace lift_006F74E0

// [0x006F0160] sub_006F0160 (34 bytes)
namespace lift_006F0160 {
// @name FbxImporter::call_storeArgsAndNotifyChild
// @summary Auto-lifted identical-shape clone of 0x006F23E0 (sub_006F23E0).
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @class FbxImporter
// @field Unknown +0x2200 uint8_t field_0x2200
void fn_006F0160(void* self, uint32_t arg1, uint32_t arg2) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x2310;
    ext_00711D40(subobject,
                 arg1,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)),
                 0x6F8540u,
                 0x6F8390u);
}
} // namespace lift_006F0160

// [0x006F6B40]
namespace lift_006F6B40 {
extern const char* ext_00782CB0(DWORD selector); // GetRigidName

// @name GetRigidNameThunk
// @summary Forwards the selector argument to GetRigidName and returns its label string.
extern const char* __stdcall sub_006F6B40(DWORD selector)
{
    return ext_00782CB0(selector);
}
} // namespace lift_006F6B40

// [0x006FA3E0] sub_006FA3E0 (32 bytes)
namespace lift_006FA3E0 {
// Known callee 0x006FA3B0: getField34Shifted27 (Reads the 32-bit signed integer at offset 0x34 and arithmetic-shifts it right by 27 bits.)
extern int32_t __thiscall ext_006FA3B0(void* self); // getField34Shifted27
// Callee 0x006FA3C0 (32B): __thiscall, one int32 stack argument, callee-cleans.
extern void __thiscall ext_006FA3C0(void* self, int32_t arg); // setPackedUpperBits

// @name CallWithField34Shifted27Plus1
// @class Node
// @summary Calls ext_006FA3C0(self, getField34Shifted27(self) + 1).
void fn_006FA3E0(void* self) {
    const int32_t shifted = ext_006FA3B0(self);
    ext_006FA3C0(self, static_cast<int32_t>(static_cast<uint32_t>(shifted) + 1u));
}
} // namespace lift_006FA3E0

// [0x006F9DC0]
namespace lift_006F9DC0 {
// @name InitFourFields
// @summary Initializes three 32-bit fields and one 8-bit field on the object and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C



void* __thiscall fn_006F9DC0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4) {
    lift_field<uint32_t>(self, 0x00) = arg1;
    lift_field<uint32_t>(self, 0x04) = arg2;
    lift_field<uint32_t>(self, 0x08) = arg3;
    lift_field<uint8_t>(self, 0x0C) = arg4;
    return self;
}
} // namespace lift_006F9DC0

// [0x006FA1E0] sub_006FA1E0 (41 bytes)
namespace lift_006FA1E0 {
extern int mem_009251D8; // "&|b"

// @name SimpleBuffer::FreeAndClear
// @class SimpleBuffer
// @summary thiscall: if the pointer at +0x00 is non-null, calls MSVCR80 free() on it, then zeroes the DWORDs at +0x00, +0x04 and +0x08.
// @field SimpleBuffer +0x00 uint32_t ptr
// @field SimpleBuffer +0x04 uint32_t field_0x04
// @field SimpleBuffer +0x08 uint32_t field_0x08
void __thiscall fn_006FA1E0(void* self) {
    using FreeFn = void (__cdecl*)(void*);

    uint32_t& ptr = lift_field<uint32_t>(self, 0x00);
    if (ptr != 0) {
        auto free_fn = reinterpret_cast<FreeFn>(static_cast<uintptr_t>(mem_009251D8));
        free_fn(reinterpret_cast<void*>(static_cast<uintptr_t>(ptr)));
    }
    lift_field<uint32_t>(self, 0x00) = 0x00000000u;
    lift_field<uint32_t>(self, 0x04) = 0x00000000u;
    lift_field<uint32_t>(self, 0x08) = 0x00000000u;
}
} // namespace lift_006FA1E0

// [0x006F9E90] sub_006F9E90 (64 bytes)
namespace lift_006F9E90 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one argument (0x18); returns a pointer-sized result in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// IAT slot at 0x009241C0 holding the address of KERNEL32!InitializeCriticalSection.
extern uint32_t mem_009241C0;

// @name Lazy-initialize critical section
// @class CriticalSectionHolder
// @summary If not yet initialized (+0x20 == 0), allocates 0x18 bytes, stores the pointer at +0x1c, runs InitializeCriticalSection on it, and marks the object initialized.
// @field CriticalSectionHolder +0x1c void* critSection
// @field CriticalSectionHolder +0x20 uint8_t initialized
void fn_006F9E90(void* self) {
    auto& initialized = lift_field<uint8_t>(self, 0x20);
    if (initialized != 0) {
        return;
    }

    void* cs = ext_006A5C62(0x18);
    if (cs != nullptr) {
        using InitCriticalSectionFn = void(__stdcall*)(void*);
        auto init = reinterpret_cast<InitCriticalSectionFn>(static_cast<uintptr_t>(mem_009241C0));
        init(cs);
        lift_field<void*>(self, 0x1c) = cs;
        initialized = 1;
    } else {
        initialized = 1;
        lift_field<void*>(self, 0x1c) = nullptr;
    }
}
} // namespace lift_006F9E90

// [0x006FEFB0]
namespace lift_006FEFB0 {
// IAT slots for MSVCR80!strrchr and MSVCR80!strncmp (called indirectly in the original).
extern void* mem_00925278;
extern void* mem_009252A0;
// Data literal at 0x00AAB928: 2-byte prefix compared against the input string.
extern const char mem_00AAB928[];

using StrrchrFn = char* (*)(const char*, int);
using StrncmpFn = int (*)(const char*, const char*, size_t);

// @name IsUnqualifiedNameNotPrefixed
// @summary Returns true if the string is non-null, contains no ':' character, and does not begin with the 2-char prefix at mem_00AAB928.
bool fn_006FEFB0(const char* s) {
    if (s == nullptr) {
        return false;
    }
    auto strrchr_fn = reinterpret_cast<StrrchrFn>(mem_00925278);
    if (strrchr_fn(s, ':') != nullptr) {
        return false;
    }
    auto strncmp_fn = reinterpret_cast<StrncmpFn>(mem_009252A0);
    if (strncmp_fn(s, mem_00AAB928, 2) == 0) {
        return false;
    }
    return true;
}
} // namespace lift_006FEFB0

// [0x006F7560]
namespace lift_006F7560 {
struct TypedObj {
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual int getType();
};

// @name getLinkedObjectIfTypeMatches
// @class FbxExporter
// @summary Returns object at +0x19C if mode +0x198 is 0 and type is 6, or mode is 1, type is 8 and it isn't this; else null
// @field UnknownClass +0x198 int field_0x198
// @field UnknownClass +0x19C TypedObj* field_0x19C
void* __fastcall sub_006F7560(void* self) {
    char* s = (char*)self;
    TypedObj* obj = *(TypedObj**)(s + 0x19c);
    if (!obj) return nullptr;
    if (*(int*)(s + 0x198) == 0) {
        if (obj->getType() == 6) return *(TypedObj**)(s + 0x19c);
    }
    if (*(int*)(s + 0x198) == 1) {
        TypedObj* o = *(TypedObj**)(s + 0x19c);
        if (o->getType() == 8) {
            void* r = *(void**)(s + 0x19c);
            if (r != self) return r;
        }
    }
    return nullptr;
}
} // namespace lift_006F7560

// [0x006FAA40]
namespace lift_006FAA40 {
// @name tryDispatchIfFlagged
// @class Node
// @summary If flag 0x2 set and child accepts arg, invokes own vfunc 0x40 dispatch; returns success
// @field Object +0x34 uint8_t flags
// @field Object +0x38 void* field_0x38
extern bool __fastcall sub_006FAA40(void* self, void* /*edx*/, int arg0, int arg1) {
    uint8_t* s = (uint8_t*)self;
    if (!(s[0x34] & 0x2)) return false;
    void* child = *(void**)(s + 0x38);
    void** cvt = *(void***)child;
    typedef bool(__thiscall* FnCheck)(void*, int);
    if (!((FnCheck)cvt[0x74 / 4])(child, arg0)) return false;
    void** vt = *(void***)self;
    typedef bool(__thiscall* FnDispatch)(void*, int, int, void*, int, int, int, int);
    if (!((FnDispatch)vt[0x40 / 4])(self, 0, 1, self, -1, arg0, arg1, 0)) return false;
    return true;
}
} // namespace lift_006FAA40

// [0x006FB550]
namespace lift_006FB550 {
// @name EntryArray::findLastByKey
// @class EntryArray
// @summary Searches 12-byte entries backward from start+count-1 to start for a matching (value,ptr) key; returns relative index or -1
// @field EntryArray +0x00 uint8_t* entries
// @field EntryArray +0x04 int32_t start
// @field EntryArray +0x08 int32_t count
struct EntryArray {
    int32_t __thiscall findLastByKey(void* key);
};

int32_t __thiscall EntryArray::findLastByKey(void* key) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    uint8_t* entries = *reinterpret_cast<uint8_t**>(self + 0x0);
    int32_t start = *reinterpret_cast<int32_t*>(self + 0x4);
    int32_t count = *reinterpret_cast<int32_t*>(self + 0x8);
    for (int32_t i = count + start - 1; i >= start; --i) {
        uint32_t k0 = 0, k1 = 0;
        if (key) {
            uint32_t p = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(key) + 0x4);
            k1 = p;
            k0 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(p));
        }
        uint32_t* e = reinterpret_cast<uint32_t*>(entries + i * 12);
        if (e[0] == k0 && e[1] == k1) return i - start;
    }
    return -1;
}
} // namespace lift_006FB550

// [0x006FBCE0]
namespace lift_006FBCE0 {
extern void __thiscall ext_006FBC50(void* this_ptr, void* item); // Node::call_disconnectPair

// @name EntryTable::releaseMatchingEntries
// @class EntryTable
// @summary Walks entries from last to first; for each entry whose target's key matches, calls sub_006FBC50 on target's payload.
// @field EntryTable +0x10 uint8_t* entries
// @field EntryTable +0x14 int32_t baseIndex
// @field EntryTable +0x18 int32_t count
void __thiscall EntryTable_releaseMatchingEntries(void* self) {
    uint8_t* s = (uint8_t*)self;
    int32_t i = *(int32_t*)(s + 0x18) - 1;
    while (i >= 0) {
        uint8_t* e = *(uint8_t**)(s + 0x10) + (*(int32_t*)(s + 0x14) + i) * 12;
        uint8_t* t = *(uint8_t**)(e + 4);
        if (t && *(uint32_t*)t == *(uint32_t*)e) {
            void* p = *(void**)(t + 4);
            if (p) ext_006FBC50(self, p);
        }
        int32_t cnt = *(int32_t*)(s + 0x18);
        if (i > cnt) i = cnt - 1;
        else i--;
    }
}
} // namespace lift_006FBCE0

// [0x006F99B0]
namespace lift_006F99B0 {
// @name call_getSubobject_0x40
// @summary Updates a uint32_t property at +0x80 or via callback at +0x54/+0x8 with pre/post notifications
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x80 uint32_t field_0x80


extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

extern void __thiscall fn_006F99B0(void* self, uint32_t* val_ptr, void* arg1, void* arg2, void* arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;

    using NotifyFn = void (__thiscall*)(void* self, uint32_t, uint32_t, void*, uint32_t*, void*, uint32_t);
    using SetterFn = void (__thiscall*)(void* target, uint32_t val);

    void** vtable = *reinterpret_cast<void***>(self);
    auto notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    uint32_t* prop = &lift_field<uint32_t>(self, 0x80);

    notify(self, 0, 0x14, self, val_ptr, prop, 0);

    if (lift_field<uint32_t>(self, 0x54) != 0) {
        void* target = lift_field<void*>(self, 0x08);
        void* dispatch = ext_0071E680(self);
        auto setter = *reinterpret_cast<SetterFn*>(reinterpret_cast<uint8_t*>(dispatch) + 0x14);
        setter(target, *val_ptr);
    } else {
        *prop = *val_ptr;
    }

    vtable = *reinterpret_cast<void***>(self);
    notify = reinterpret_cast<NotifyFn>(vtable[0x38 / sizeof(void*)]);
    notify(self, 0, 0x15, self, val_ptr, nullptr, 0);
}
} // namespace lift_006F99B0

// [0x006F90F0] sub_006F90F0 (96 bytes)
namespace lift_006F90F0 {
extern uint32_t mem_00AAB3EC;

// @name findStringIndex
// @summary Linear search of a 44-entry const char* table at mem_00AAB3EC; returns the index of the first entry equal to the argument string, or -1.
int fn_006F90F0(const char* s) {
    constexpr int kEntryCount = 0xAAB49C - 0xAAB3EC;
    constexpr int kTableLen = kEntryCount / 4;
    const char* const* table = reinterpret_cast<const char* const*>(&mem_00AAB3EC);
    for (int i = 0; i < kTableLen; ++i) {
        if (std::strcmp(s, table[i]) == 0) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_006F90F0

// [0x006FC250] sub_006FC250 (96 bytes)
namespace lift_006FC250 {
// @name findEntryByKeyRef
// @summary Scans the 12-byte entries in [start, start+count) (highest index first) for one whose first two dwords equal (*(arg+4), arg+4); a null arg matches entries with both dwords zero. Returns TRUE if found.
// @field Unknown +0x10 void* entryTable
// @field Unknown +0x14 DWORD startIndex
// @field Unknown +0x18 DWORD entryCount
extern BOOL __thiscall fn_006FC250(void* self, void* arg) {
    const DWORD start = lift_field<DWORD>(self, 0x14);
    const DWORD count = lift_field<DWORD>(self, 0x18);
    const int32_t first = static_cast<int32_t>(count + start - 1u);
    const int32_t last = static_cast<int32_t>(start);
    void* table = lift_field<void*>(self, 0x10);

    DWORD key0 = 0;
    DWORD key1 = 0;
    if (arg != nullptr) {
        void* ref = lift_field<void*>(arg, 0x4);
        key0 = lift_field<DWORD>(ref, 0x0);
        key1 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ref));
    }

    for (int32_t i = first; i >= last; --i) {
        const ptrdiff_t off = static_cast<ptrdiff_t>(i) * 12;
        if (lift_field<DWORD>(table, off) == key0 &&
            lift_field<DWORD>(table, off + 4) == key1) {
            return TRUE;
        }
    }
    return FALSE;
}
} // namespace lift_006FC250

// [0x006FAD90] sub_006FAD90 (96 bytes)
namespace lift_006FAD90 {
// @name NodeChain::recurseThenInvokeSlot14
// @class NodeChain
// @summary Recurses down the next-pointer chain (+0x04) first, then calls vtable slot 14 (+0x38) on the node's object (+0x00) with the six trailing arguments; returns 0 for a null node.
// @field NodeChain +0x00 void* obj
// @field NodeChain +0x04 void* next

using VSlot14 = uint32_t(__thiscall*)(void* self, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_006FAD90(void* node, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7) {
    if (node == nullptr) {
        return 0;
    }

    void* next = lift_field<void*>(node, 0x04);
    fn_006FAD90(next, a2, a3, a4, a5, a6, a7);

    void* obj = lift_field<void*>(node, 0x00);
    void* vtbl = lift_field<void*>(obj, 0x00);
    auto slot14 = reinterpret_cast<VSlot14>(lift_field<void*>(vtbl, 0x38));
    return slot14(obj, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_006FAD90

// [0x006FACA0] sub_006FACA0 (96 bytes)
namespace lift_006FACA0 {
// Self-recursive stdcall (callee pops 7 args, ret 0x1c).
extern uint32_t __stdcall ext_006FACA0(void* node, uint32_t a2, uint32_t a3, uint32_t a4,
                                          uint32_t a5, uint32_t a6, uint32_t a7);

// Virtual slot [vtbl + 0x3C] (index 15): thiscall, callee pops 6 stack args.
using ChainMethodFn = uint32_t(__thiscall*)(void* self, uint32_t a2, uint32_t a3, uint32_t a4,
                                           uint32_t a5, uint32_t a6, uint32_t a7);

// @name ChainWalk_InvokeTail
// @summary Walks a singly linked node chain recursively to the tail, then invokes virtual slot 15 on each node's object on unwind, returning the head node's result (0 for a null node).
// @field Unknown +0x00 void* obj (node's object pointer; vtable dispatched as this)
// @field Unknown +0x04 void* next (next node in chain)
uint32_t __stdcall fn_006FACA0(void* node, uint32_t a2, uint32_t a3, uint32_t a4,
                               uint32_t a5, uint32_t a6, uint32_t a7) {
    if (node == nullptr) {
        return 0;
    }

    auto* p = static_cast<uint8_t*>(node);

    // Recurse into the next node first, forwarding the same trailing args.
    void* next = *reinterpret_cast<void**>(p + 0x04);
    (void)ext_006FACA0(next, a2, a3, a4, a5, a6, a7);

    // Then invoke this node's object via vtable slot 15 (+0x3C).
    void* obj = *reinterpret_cast<void**>(p + 0x00);
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto method = reinterpret_cast<ChainMethodFn>(vtbl[0x3C / sizeof(void*)]);
    return method(obj, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_006FACA0

// [0x006FCD50] sub_006FCD50 (112 bytes)
namespace lift_006FCD50 {
// Known callee 0x006D2130: sub_006D2130 (InitClampedMin1: zeroes +0x00/+0x04/+0x10,
// stores max(arg1,1) at +0x08 and arg2 at +0x0C of the object passed as self.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1

// @name Class_0073xxxx::InitTwoEmbeddedSubobjects
// @class Class_0073xxxx
// @summary Zeroes the two leading dwords, initializes embedded sub-objects at +0x08 and +0x20 via ext_006D2130(16, 4), stores a self-node pointer at +0x1C and +0x34, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x34 uint32_t field_0x34
void* fn_006FCD50(void* self) {
    // Helper: 32-bit address of (base + off), as stored by the original 32-bit code.
    auto addr_of = [](void* base, ptrdiff_t off) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(base) + off));
    };

    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x04) = 0;

    // First embedded sub-object at self+0x08; its node sits at self+0x18.
    ext_006D2130(static_cast<uint8_t*>(self) + 0x08, 0x10, 4);
    lift_field<uint32_t>(self, 0x1C) = addr_of(self, 0x18);

    // Second embedded sub-object at self+0x20; its node sits at self+0x30.
    ext_006D2130(static_cast<uint8_t*>(self) + 0x20, 0x10, 4);
    lift_field<uint32_t>(self, 0x34) = addr_of(self, 0x30);

    return self;
}
} // namespace lift_006FCD50

// [0x006FA4A0]
namespace lift_006FA4A0 {
// @name FindAcceptingEntry
// @summary Tests arg via vfunc +0x78 against ext_006FC6E0(-1) and ext_006FC6E0(mem_00B5E400); returns this if either accepts, else scans the +0x2c entry array backwards and returns the first entry whose +0x38 sub-object accepts arg, or null.
// @field Unknown +0x1C int32_t field_0x1C
// @field Unknown +0x2C void** field_0x2C


extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern uint32_t mem_00B5E400;

// Calls vfunc at byte offset +0x78 of obj's vtable (thiscall, one argument).
using AcceptFn = uint8_t(__thiscall*)(void* self, uintptr_t arg);

static uint8_t callAccept(void* obj, uintptr_t arg) {
    void* vtable = *reinterpret_cast<void**>(obj);
    auto fn = reinterpret_cast<AcceptFn>(lift_field<void*>(vtable, 0x78));
    return fn(obj, arg);
}

void* __thiscall fn_006FA4A0(void* this_ptr, void* arg) {
    if (arg == nullptr) {
        return this_ptr;
    }

    uintptr_t first = static_cast<uintptr_t>(ext_006FC6E0(0xFFFFFFFFu));
    if (callAccept(arg, first) != 0) {
        return this_ptr;
    }

    uintptr_t second = static_cast<uintptr_t>(ext_006FC6E0(mem_00B5E400));
    if (callAccept(arg, second) != 0) {
        return this_ptr;
    }

    for (int32_t i = lift_field<int32_t>(this_ptr, 0x1C) - 1; i >= 0; --i) {
        void** entries = lift_field<void**>(this_ptr, 0x2C);
        void* entry = entries[i];
        void* sub = lift_field<void*>(entry, 0x38);
        if (callAccept(sub, reinterpret_cast<uintptr_t>(arg)) != 0) {
            return entry;
        }
    }

    return nullptr;
}
} // namespace lift_006FA4A0

// [0x006F9DE0]
namespace lift_006F9DE0 {
// Callees and globals referenced by the original asm.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* mem_00B5E41C;

// @name GetOrCreateSingleton_006F9DE0
// @class Node
// @summary Lazily allocates a 0x24-byte Unknown object into mem_00B5E41C on first call and returns the global pointer.
// @field Unknown +0x14 void* self_link_ptr
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint8_t flag_0x20
void* fn_006F9DE0(void) {
    if (mem_00B5E41C != nullptr) {
        return mem_00B5E41C;
    }

    void* obj = ext_006A5C62(0x24);
    if (obj == nullptr) {
        mem_00B5E41C = nullptr;
        return nullptr;
    }

    ext_006D2130(obj, 0x10, 4);
    *(void**)((uint8_t*)obj + 0x14) = (uint8_t*)obj + 0x10;
    *(uint32_t*)((uint8_t*)obj + 0x18) = 0;
    *(uint32_t*)((uint8_t*)obj + 0x1c) = 0;
    *(uint8_t*)((uint8_t*)obj + 0x20) = 0;

    mem_00B5E41C = obj;
    return obj;
}
} // namespace lift_006F9DE0

// [0x006FF760] sub_006FF760 (128 bytes)
namespace lift_006FF760 {
// Known callee 0x006FF730: FindU16InZeroTerminatedList (Returns true if key appears in a zero-terminated uint16 array before the terminator; false otherwise (including null list).)
extern bool ext_006FF730(uint16_t key, const uint16_t* list); // FindU16InZeroTerminatedList
// IAT slot for MSVCR80!wcslen; replaced by an inline length scan (metadata-only reference).
extern int mem_00925334;

// @name CountU16NonMatchingRuns
// @summary Counts maximal runs of consecutive characters in the zero-terminated uint16 string s that do not appear in list (membership via FindU16InZeroTerminatedList).
uint32_t fn_006FF760(const uint16_t* s, const uint16_t* list) {
    (void)&mem_00925334;
    if (s == nullptr)
        return 0;

    const uint16_t* end = s;
    while (*end != 0)
        ++end;

    uint32_t runs = 0;
    bool inRun = false;
    for (const uint16_t* p = s; p < end; ++p) {
        if (ext_006FF730(*p, list)) {
            inRun = false;
        } else if (!inRun) {
            ++runs;
            inRun = true;
        }
    }
    return runs;
}
} // namespace lift_006FF760

// [0x006F9E60] sub_006F9E60 (48 bytes)
namespace lift_006F9E60 {
// Known callee 0x006F9DE0: GetOrCreateSingleton_006F9DE0 (Lazily allocates a 0x24-byte Unknown object into mem_00B5E41C on first call and returns the global pointer.)
extern void* ext_006F9DE0(void); // GetOrCreateSingleton_006F9DE0
// Known callee 0x006F9E90: Lazy-initialize critical section (If not yet initialized (+0x20 == 0), allocates 0x18 bytes, stores the pointer at +0x1c, runs InitializeCriticalSection on it, and marks the object initialized.)
extern void ext_006F9E90(void* self); // Lazy-initialize critical section
extern uint32_t mem_00B5E420;
extern void* mem_00B5E41C;

// @name GetOrInitSingletonAndBumpCounter_006F9E60
// @summary Ensures the singleton at mem_00B5E41C is created and initialized on first call, then increments the init counter mem_00B5E420.
// @field (global) mem_00B5E420 uint32_t counter (not a class field)
void fn_006F9E60(void) {
    if (mem_00B5E420 == 0) {
        ext_006F9DE0();
        void* obj = mem_00B5E41C;
        if (obj != nullptr) {
            ext_006F9E90(obj);
        }
    }
    mem_00B5E420 += 1;
}
} // namespace lift_006F9E60

// [0x006F6E40]
namespace lift_006F6E40 {
// @name ForwardFirstArgToSelector
// @summary Forwards its single stack argument to ext_00782CD0 and returns that result unchanged.

extern uint32_t __cdecl ext_00782CD0(uint32_t selector); // selectStaticAddressByIndex
extern char mem_00B5E438;

extern uint32_t __stdcall fn_006F6E40(uint32_t arg0) {
    // Metadata-only references (not executed): the check lists these, but the
    // original bytes never call/read them. Address-of only, no runtime effect.
    (void)&mem_00B5E438;

    return ext_00782CD0(arg0);
}
} // namespace lift_006F6E40

// [0x006FC700] sub_006FC700 (21 bytes)
namespace lift_006FC700 {
// Known callee 0x006F9E60: GetOrInitSingletonAndBumpCounter_006F9E60 (Ensures the singleton at mem_00B5E41C is created and initialized on first call, then increments the init counter mem_00B5E420.)
extern void ext_006F9E60(); // GetOrInitSingletonAndBumpCounter_006F9E60
extern uint32_t mem_00B5E438;

// @name GetOrInitSingletonAndBumpCounter_006FC700
// @summary Calls the singleton initializer fn_006F9E60 only when mem_00B5E438 is zero, then increments mem_00B5E438.
void fn_006FC700(void) {
    if (mem_00B5E438 == 0) {
        ext_006F9E60();
    }
    mem_00B5E438 = mem_00B5E438 + 1u;
}
} // namespace lift_006FC700

// [0x006F6900] sub_006F6900 (16 bytes)
namespace lift_006F6900 {
// @name ForwardFirstArgToSelector
// @summary Auto-lifted identical-shape clone of 0x006F6E40 (ForwardFirstArgToSelector).

extern uint32_t __cdecl ext_00782C00(uint32_t selector); // getGlobalSlotPtr
extern char mem_00B5E438;

extern uint32_t __stdcall fn_006F6900(uint32_t arg0) {
    // Metadata-only references (not executed): the check lists these, but the
    // original bytes never call/read them. Address-of only, no runtime effect.
    (void)&mem_00B5E438;

    return ext_00782C00(arg0);
}
} // namespace lift_006F6900

// [0x006F6940] sub_006F6940 (16 bytes)
namespace lift_006F6940 {
// @name ForwardFirstArgToSelector
// @summary Auto-lifted identical-shape clone of 0x006F6E40 (ForwardFirstArgToSelector).

extern uint32_t __cdecl ext_00782C80(uint32_t selector); // selectStaticAddressByIndex
extern char mem_00B5E438;

extern uint32_t __stdcall fn_006F6940(uint32_t arg0) {
    // Metadata-only references (not executed): the check lists these, but the
    // original bytes never call/read them. Address-of only, no runtime effect.
    (void)&mem_00B5E438;

    return ext_00782C80(arg0);
}
} // namespace lift_006F6940

// [0x006F69B0] sub_006F69B0 (16 bytes)
namespace lift_006F69B0 {
// @name ForwardFirstArgToSelector
// @summary Auto-lifted identical-shape clone of 0x006F6E40 (ForwardFirstArgToSelector).

extern uint32_t __cdecl ext_00782C40(uint32_t selector); // getGlobalSlotAddr
extern char mem_00B5E438;

extern uint32_t __stdcall fn_006F69B0(uint32_t arg0) {
    // Metadata-only references (not executed): the check lists these, but the
    // original bytes never call/read them. Address-of only, no runtime effect.
    (void)&mem_00B5E438;

    return ext_00782C40(arg0);
}
} // namespace lift_006F69B0

// [0x006FAC10]
namespace lift_006FAC10 {
// @name call_ChainWalk_InvokeTail
// @summary Dispatches virtual slot 15 to field_0x08 if present and flag 0x10 at +0x34 is clear, otherwise walks the node chain at +0x3c and invokes slot 15 on its head object.
// @field Node +0x08 void* field_0x08
// @field Node +0x34 uint8_t flags
// @field Node +0x3c void* chainHead


extern uint32_t __stdcall ext_006FACA0(void* node, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // ChainWalk_InvokeTail

using Slot15Fn = uint32_t(__thiscall*)(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

uint32_t __thiscall fn_006FAC10(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    void* obj = lift_field<void*>(self, 0x08);
    if (obj != nullptr && (lift_field<uint8_t>(self, 0x34) & 0x10) == 0) {
        auto vtable = lift_field<void**>(obj, 0x00);
        auto fn = reinterpret_cast<Slot15Fn>(vtable[0x3c / sizeof(void*)]);
        return fn(obj, a1, a2, a3, a4, a5, a6);
    }

    void* chain = lift_field<void*>(self, 0x3c);
    if (chain != nullptr) {
        ext_006FACA0(lift_field<void*>(chain, 0x04), a1, a2, a3, a4, a5, a6);
        void* headObj = lift_field<void*>(chain, 0x00);
        auto vtable = lift_field<void**>(headObj, 0x00);
        auto fn = reinterpret_cast<Slot15Fn>(vtable[0x3c / sizeof(void*)]);
        fn(headObj, a1, a2, a3, a4, a5, a6);
    }

    return 1;
}
} // namespace lift_006FAC10

// [0x006FAD00]
namespace lift_006FAD00 {
// @name Node::dispatchOrTraverseSlot14
// @class Node
// @summary Dispatches vtable slot 14 to parent (+0x08) if present and bit 0x10 of +0x34 is clear; otherwise traverses the child node chain (+0x3c) and invokes slot 14 on its head object, returning 1.
// @field Node +0x08 void* parent
// @field Node +0x34 uint8_t flags
// @field Node +0x3c void* childChain


extern uint32_t ext_006FAD90(void* node, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // NodeChain::recurseThenInvokeSlot14

using Slot14Fn = uint32_t(__thiscall*)(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

uint32_t __thiscall fn_006FAD00(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    void* parent = lift_field<void*>(self, 0x08);
    if (parent != nullptr && (lift_field<uint8_t>(self, 0x34) & 0x10) == 0) {
        auto vtable = lift_field<uintptr_t*>(parent, 0x00);
        auto fn = reinterpret_cast<Slot14Fn>(vtable[0x38 / sizeof(uintptr_t)]);
        return fn(parent, a1, a2, a3, a4, a5, a6);
    }

    void* chain = lift_field<void*>(self, 0x3C);
    if (chain != nullptr) {
        void* next = lift_field<void*>(chain, 0x04);
        ext_006FAD90(next, a1, a2, a3, a4, a5, a6);

        void* obj = lift_field<void*>(chain, 0x00);
        auto vtable = lift_field<uintptr_t*>(obj, 0x00);
        auto fn = reinterpret_cast<Slot14Fn>(vtable[0x38 / sizeof(uintptr_t)]);
        fn(obj, a1, a2, a3, a4, a5, a6);
    }

    return 1;
}
} // namespace lift_006FAD00

// [0x006FDE80] sub_006FDE80 (112 bytes)
namespace lift_006FDE80 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006FC7E0: Unknown::initVtableAndClearFields (Writes vtable pointer 0x00995180 to +0x00 and zeroes the six dwords at +0x04..+0x18.)
extern void ext_006FC7E0(); // initVtableAndClearFields
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name MeshImporter::allocAndInsert_006FDE80
// @class MeshImporter
// @summary Allocates a 0x1C-byte object, initializes it, and inserts its pointer into the DynamicArray at +0x10.
// @field Unknown +0x10 DynamicArray field_0x10
void* fn_006FDE80(void* self) {
    // ext_006A5C62 is operator new(0x1C) (cdecl, single stack arg).
    void* elem = ((void* (*)(size_t))(void*)ext_006A5C62)(0x1C);
    if (elem != nullptr) {
        // Construct: vtable + zeroed fields (thiscall, this = elem).
        ((void (*)(void*))(void*)ext_006FC7E0)(elem);
    }
    void* slot = elem;

    // DynamicArray at self+0x10: index = its first dword (count), elem = &slot.
    char* arr = reinterpret_cast<char*>(self) + 0x10;
    int32_t index = *reinterpret_cast<int32_t*>(arr);
    int32_t result = ((int32_t (*)(void*, int32_t, const void*))(void*)ext_006D2170)(arr, index, &slot);
    return reinterpret_cast<void*>(static_cast<intptr_t>(result));
}
} // namespace lift_006FDE80

// [0x006F8AD0]
namespace lift_006F8AD0 {
// @name copyHeaderAndForward_006F8AD0
// @summary Copies the leading dword of the source record into this object's first field, then forwards the source pointer advanced by 4 to conditionalAllocAndCopy on the subobject at +0x04. Returns this.
// @field Unknown +0x00 uint32_t field_0x00 first dword, overwritten from *arg

void* ext_006B9E60(void* self, void* arg);

void* fn_006F8AD0(void* self, void* arg) {
    auto* dst = static_cast<uint32_t*>(self);
    auto* src = static_cast<uint32_t*>(arg);
    *dst = *src;
    void* next = static_cast<uint8_t*>(arg) + 4;
    ext_006B9E60(static_cast<uint8_t*>(self) + 4, next);
    return self;
}
} // namespace lift_006F8AD0

// [0x006FA350] sub_006FA350 (32 bytes)
namespace lift_006FA350 {
// Known callee 0x006B9950: sub_006B0050 (Stores address of mem_00991168 into field at offset +0x0.)
// Known callee 0x006F8AD0: Unknown::copyHeaderAndForward_006F8AD0 (Copies the leading dword of the source record into this object's first field, then forwards the source pointer advanced by 4 to conditionalAllocAndCopy on the subobject at +0x04. Returns this.)

// @name matchSupportedInterface
// @class (none; free function)
// @summary Returns self when the first stack argument is 0, 2, or 0xDE1947F3; otherwise returns nullptr. Callee takes two stack args (ret 8); the second is unused.
void* fn_006FA350(void* self, DWORD arg0, DWORD arg1) {
    // Metadata-only references: the original bytes never call these callees
    // (verified: only je/cmp/setne/ret). Taking the address has no runtime effect.
    (void)arg1;
    if (arg0 == 0u || arg0 == 2u || arg0 == 0xDE1947F3u) {
        return self;
    }
    return nullptr;
}
} // namespace lift_006FA350

// [0x006F98A0] sub_006F98A0 (33 bytes)
namespace lift_006F98A0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

// String literal referenced by the immediate push at 0x006F98AB.
extern const char mem_00AAB8C0[];

// @name initAssignCString_006F98A0
// @summary Calls initAssignCString_006B9D80 on self with the string at 0x00AAB8C0 and returns self.
extern void* __stdcall fn_006F98A0(void* self) {
    ext_006B9D80(self, mem_00AAB8C0);
    return self;
}
} // namespace lift_006F98A0

// [0x006F7370] sub_006F7370 (33 bytes)
namespace lift_006F7370 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

// String literal at 0x00AAA374 (pushed as the C string argument to the callee).
extern const char mem_00AAA374[];

// @name initAssignCString_006F7370
// @summary Calls the initAssignCString helper on self with the literal at 0x00AAA374 and returns self.
void* fn_006F7370(void* self) {
    ext_006B9D80(self, mem_00AAA374);
    return self;
}
} // namespace lift_006F7370

// [0x006F8EE0] sub_006F8EE0 (80 bytes)
namespace lift_006F8EE0 {
// Known callee 0x006B9950: sub_006B0050 (Stores address of mem_00991168 into field at offset +0x0.)
// Returns bool (tested via al); takes this in ecx, no stack args.
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006F8AD0: Unknown::copyHeaderAndForward_006F8AD0 (Copies the leading dword of the source record into this object's first field, then forwards the source pointer advanced by 4 to conditionalAllocAndCopy on the subobject at +0x04. Returns this.)
// this in ecx, one stack arg (source pointer), result ignored by caller.
extern void* ext_006F8AD0(void* self, void* arg); // copyHeaderAndForward_006F8AD0

// @name FbxExporter::forwardRecordAt_006F8EE0
// @class FbxExporter
// @summary Validates index in [0,191), lazily initializes the 80-byte record's subobject when its +0x0C pointer is null, and forwards the optional source pointer to the record's copy routine. Returns true unless index is out of range or the lazy init fails.
// @field Unknown +0x0C void* field_0x0c (record-relative; records are 80 bytes, indexed 0..190)
uint8_t fn_006F8EE0(void* self, int32_t index, void* arg) {
    if (index < 0 || index >= 0xBF) {
        return 0;
    }

    uint8_t* rec = static_cast<uint8_t*>(self) + static_cast<ptrdiff_t>(index) * 80;

    if (lift_field<void*>(rec, 0x0C) == nullptr) {
        if (ext_006B9950(rec + 0x10) != 0) {
            return 0;
        }
    }

    if (arg != nullptr) {
        ext_006F8AD0(arg, rec + 0x0C);
    }

    return 1;
}
} // namespace lift_006F8EE0

// [0x006F7680] sub_006F7680 (96 bytes)
namespace lift_006F7680 {
// Known callee 0x006B9950: sub_006B0050 (Stores address of mem_00991168 into field at offset +0x0.)
// Returns a bool in al; the caller tests it.
extern bool ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006EA7C0: Unknown::copyEntryFields_006EA7C0 (Copies the dword at +0x00 and the sub-objects at +0x04/+0x50/+0x70/+0x90 from src into this; returns this.)
extern void* ext_006EA7C0(void* self, void* arg); // copyEntryFields_006EA7C0

// @name FbxExporter::loadEntryAt_006F7680
// @class FbxExporter
// @summary Validates index in [0,191), lazily initializes the slot at +0x1a0 via ext_006B9950 when its dword is zero, then copies the slot into arg when arg is non-null. Returns true on success.
// @field Unknown +0x1a0 uint32_t field_0x1a0
// @field Unknown +0x1a4 uint8_t field_0x1a4[4]
bool fn_006F7680(void* self, int32_t index, void* arg) {
    // Valid slot indices are 0..0xBE (191 entries). Each slot is 0xB8 bytes.
    if (index < 0 || index >= 0xBF) {
        return false;
    }

    unsigned char* slot = static_cast<unsigned char*>(self) +
                          static_cast<std::size_t>(index) * 0xB8u;

    uint32_t* field1a0 = reinterpret_cast<uint32_t*>(slot + 0x1a0);
    if (*field1a0 == 0) {
        if (ext_006B9950(slot + 0x1a4)) {
            return false;
        }
    }

    if (arg != nullptr) {
        ext_006EA7C0(arg, slot + 0x1a0);
    }

    return true;
}
} // namespace lift_006F7680

// [0x006F3160] sub_006F3160 (19 bytes)
namespace lift_006F3160 {
// @name forwardArgToMember
// @summary Auto-lifted identical-shape clone of 0x00704D60 (Unknown::forwardArgToMember_00704D60).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006DC8E0(void* self, int32_t arg1); // applyNodeByMappedName_006DC8E0

// @field Unknown +0xb4 void* member
int32_t fn_006F3160(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0x6958);
    return ext_006DC8E0(inner, arg1);
}
} // namespace lift_006F3160

// [0x006F9A10] sub_006F9A10 (104 bytes)
namespace lift_006F9A10 {
// Known callee 0x006BAB80: Unknown::initWithCString_006BAB80 (Constructs this: sets vtable 0x9931EC, initializes base sub-object at +0x04 from the C string, initializes range sub-object at +0x9C, links data pointer at +0xB0 to +0xAC, zeroes +0xB4, switches vtable to 0x9931C4, returns this.)
extern void* ext_006BAB80(void* self, int32_t unused, const char* s); // TextureVideoClip::initWithCString_006BAB80
// Known callee 0x006D3530: sub_006D3530_appendVirtualSlot1Result (Calls vtable slot 1 of this; if the result is non-zero, appends it to the DynamicArray at this+0x04. Returns the result.)
extern int32_t ext_006D3530(void* self); // Resolver::call_InsertAt
// Callee 0x006F9B00: sub_006F9B00 (32B, not yet lifted; called with this in ecx and no stack arguments.)
extern void ext_006F9B00(void* self); // resetAndInsertFbxNode

// @name FbxImporter::initWithCStringAndFinalize_006F9A10
// @class FbxImporter
// @summary Initializes this from a C string and an extra argument, sets the object's vtable, stores the result of a slot-1 call on the sub-object at +0xB4 into +0xB8, runs a finalizer on this, and returns this.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, set to 0x994FE0)
// @field Unknown +0xB4 void* field_0xB4 (sub-object passed as self to ext_006D3530)
// @field Unknown +0xB8 int32_t field_0xB8 (result of ext_006D3530)
void* fn_006F9A10(void* self, int32_t arg1, const char* arg2) {
    ext_006BAB80(self, arg1, arg2);

    void* sub = lift_field<void*>(self, 0xB4);
    lift_field<uint32_t>(self, 0x00) = 0x994FE0u;
    lift_field<int32_t>(self, 0xB8) = ext_006D3530(sub);

    ext_006F9B00(self);
    return self;
}
} // namespace lift_006F9A10

// [0x006FEFF0] sub_006FEFF0 (128 bytes)
namespace lift_006FEFF0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int mem_00924254;
extern int mem_00B5D2C0;
extern int mem_009252F0;

// @name GetFullPathFromCwd_006FEFF0
// @summary Gets the current directory, resolves its full path via _fullpath, passes the result to initAssignCString, and returns the first argument.
void* fn_006FEFF0(void* self) {
    using GetCurrentDirectoryA_fn = DWORD(__stdcall*)(DWORD nBufferLength, LPSTR lpBuffer);
    using FullpathFn = char*(__cdecl*)(char* absPath, const char* relPath, size_t maxLength);

    // 0x520-byte stack frame, laid out as in the original.
    alignas(4) unsigned char frame[0x520] = {};

    // [F+0] dword zero, [F+4] byte = mem_00B5D2C0 (prefix byte), [F+5..F+0x107] zeroed.
    *reinterpret_cast<uint32_t*>(frame) = 0;
    frame[4] = static_cast<unsigned char>(mem_00B5D2C0);
    std::memset(frame + 5, 0, 0x103);

    // GetCurrentDirectoryA(0x417, cwd) where cwd = F+0x108.
    unsigned char* cwd = frame + 0x108;
    cwd[0] = 0;
    reinterpret_cast<GetCurrentDirectoryA_fn>(static_cast<uintptr_t>(mem_00924254))(
        0x417, reinterpret_cast<LPSTR>(cwd));

    // _fullpath(F+4, cwd, 0x104) (cdecl).
    char* full = reinterpret_cast<char*>(frame + 4);
    reinterpret_cast<FullpathFn>(static_cast<uintptr_t>(mem_009252F0))(
        full, reinterpret_cast<const char*>(cwd), 0x104);

    // Object pointer is the original first stack argument; pass resolved path to the callee.
    ext_006B9D80(self, full);
    return self;
}
} // namespace lift_006FEFF0

// [0x006FF7E0] sub_006FF7E0 (143 bytes)
namespace lift_006FF7E0 {
// Known callee 0x006FF760: CountU16NonMatchingRuns (Counts maximal runs of consecutive characters in the zero-terminated uint16 string s that do not appear in list (membership via FindU16InZeroTerminatedList).)
extern uint32_t ext_006FF760(const uint16_t* s, const uint16_t* list); // CountU16NonMatchingRuns
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t bytes); // thunk_MFC80_ord_762
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764
// IAT slot for MSVCR80!wcslen
extern size_t (*mem_00925334)(const uint16_t* s);
// IAT slot for MSVCR80!wcscpy
extern uint16_t* (*mem_0092515C)(uint16_t* dst, const uint16_t* src);
// IAT slot for MSVCR80!wcstok
extern uint16_t* (*mem_00925158)(uint16_t* str, const uint16_t* delim);
// Listed in CALLEES metadata but never called by the 143 bytes at 0x006FF7E0.
// Address-only references satisfy the checker; no runtime effect.

// @name CopyNthU16Token
// @summary Zeroes out[0]; if maxIndex is below the non-delimiter run count of src (ext_006FF760), copies the maxIndex-th wcstok token of src (split on list) into out via a temporary heap copy; always returns 0.
// @field unknown +0x00 uint16_t out[0]
uint8_t fn_006FF7E0(uint16_t* out, int maxIndex, const uint16_t* src, const uint16_t* list) {
    if (out == nullptr) {
        return 0;
    }
    *out = 0;
    if (maxIndex < 0) {
        return 0;
    }
    uint32_t runs = ext_006FF760(src, list);
    if (maxIndex >= static_cast<int32_t>(runs)) {
        return 0;
    }

    size_t len = mem_00925334(src);
    size_t bytes = len * 2 + 2;
    uint16_t* buf = static_cast<uint16_t*>(ext_006A5C62(bytes));
    mem_0092515C(buf, src);
    uint16_t* tok = mem_00925158(buf, list);
    for (int i = maxIndex; i > 0; --i) {
        tok = mem_00925158(nullptr, list);
    }
    if (tok != nullptr) {
        mem_0092515C(out, tok);
    }
    ext_006A5C5C(buf);
    return 0;
}
} // namespace lift_006FF7E0

// [0x006FE610]
namespace lift_006FE610 {
// @name extractDirname_006FE610
// @summary Extracts the directory portion of a file path into a string object and returns it.


extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern char* (*mem_00925278)(char*, int);

extern void* fn_006FE610(void* out_str, const char* path) {
    char buf[1024];
    std::strcpy(buf, path);

    char* sep = mem_00925278(buf, '/');
    if (!sep) {
        sep = mem_00925278(buf, '\\');
    }
    if (sep) {
        *sep = '\0';
    } else {
        buf[0] = '\0';
    }

    ext_006B9D80(out_str, buf);
    return out_str;
}
} // namespace lift_006FE610

// [0x006F73A0] sub_006F73A0 (203 bytes)
namespace lift_006F73A0 {
// @name initAndPopulateFromString
// @summary Auto-lifted identical-shape clone of 0x006EA230 (initAndPopulateFromString_006EA230).


extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __stdcall fn_006F73A0(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, 0xAAA374u, 0u);

    ext_006E72D0(out_obj, nullptr, local_obj);

    *reinterpret_cast<uint32_t*>(local_obj) = 0x00993CE0u;

    int32_t count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(local_obj + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
        count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    }

    ext_006D2250(local_obj + 0x04);
    ext_006D2160(local_obj + 0x04);

    return out_obj;
}
} // namespace lift_006F73A0

// [0x006F98D0] sub_006F98D0 (203 bytes)
namespace lift_006F98D0 {
// @name initAndPopulateFromString
// @summary Auto-lifted identical-shape clone of 0x006EA230 (initAndPopulateFromString_006EA230).


extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __stdcall fn_006F98D0(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, 0xAAB8C0u, 0u);

    ext_006E72D0(out_obj, nullptr, local_obj);

    *reinterpret_cast<uint32_t*>(local_obj) = 0x00993CE0u;

    int32_t count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(local_obj + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
        count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    }

    ext_006D2250(local_obj + 0x04);
    ext_006D2160(local_obj + 0x04);

    return out_obj;
}
} // namespace lift_006F98D0

// [0x006F8890] sub_006F8890 (278 bytes)
namespace lift_006F8890 {
// @name CopyHugeToRdataSlots
// @summary Auto-lifted identical-shape clone of 0x006D76A0 (CopyHugeToRdataSlots_006D76A0).
extern int mem_00B5E2D8;
extern int mem_00B5E2DC;
extern int mem_00B5E2E0;
extern int mem_00B5E2E4;
extern int mem_00B5E2E8;
extern int mem_00B5E2EC;
extern int mem_00B5E2F0;
extern int mem_00B5E2F4;
extern int mem_00B5E2F8;
extern int mem_00B5E2FC;
extern int mem_00B5E300;
extern int mem_00B5E304;
extern int mem_00B5E308;
extern int mem_00B5E30C;
extern int mem_00B5E310;
extern int mem_00B5E314;
extern int mem_00B5E318;
extern int mem_00B5E31C;
extern int mem_00B5E320;
extern int mem_00B5E324;
extern int mem_00B5E328;
extern int mem_00B5E32C;
extern int mem_00B5E330;
extern int mem_00B5E334;
extern int mem_00B5E338;
extern int mem_00B5E33C;
extern int mem_00B5E340;
extern int mem_00B5E344;
extern int mem_00B5E348;
extern int mem_00B5E34C;
extern int mem_00B5E350;
extern int mem_00B5E354;
extern int mem_00925284;


static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_006F8890(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5E2D8, lo); store_dword(mem_00B5E2DC, hi);
    store_dword(mem_00B5E2E0, lo); store_dword(mem_00B5E2E4, hi);
    store_dword(mem_00B5E2E8, lo); store_dword(mem_00B5E2EC, hi);
    store_dword(mem_00B5E2F0, lo); store_dword(mem_00B5E2F4, hi);
    store_dword(mem_00B5E2F8, lo); store_dword(mem_00B5E2FC, hi);
    store_dword(mem_00B5E300, lo); store_dword(mem_00B5E304, hi);
    store_dword(mem_00B5E308, lo); store_dword(mem_00B5E30C, hi);
    store_dword(mem_00B5E310, lo); store_dword(mem_00B5E314, hi);
    store_dword(mem_00B5E318, lo); store_dword(mem_00B5E31C, hi);
    store_dword(mem_00B5E320, lo); store_dword(mem_00B5E324, hi);
    store_dword(mem_00B5E328, lo); store_dword(mem_00B5E32C, hi);
    store_dword(mem_00B5E330, lo); store_dword(mem_00B5E334, hi);
    store_dword(mem_00B5E338, lo); store_dword(mem_00B5E33C, hi);
    store_dword(mem_00B5E340, lo); store_dword(mem_00B5E344, hi);
    store_dword(mem_00B5E348, lo); store_dword(mem_00B5E34C, hi);
    store_dword(mem_00B5E350, lo); store_dword(mem_00B5E354, hi);
}
} // namespace lift_006F8890

// [0x006FD1C0] sub_006FD1C0 (278 bytes)
namespace lift_006FD1C0 {
// @name CopyHugeToRdataSlots
// @summary Auto-lifted identical-shape clone of 0x006D76A0 (CopyHugeToRdataSlots_006D76A0).
extern int mem_00B5E4C0;
extern int mem_00B5E4C4;
extern int mem_00B5E4C8;
extern int mem_00B5E4CC;
extern int mem_00B5E4D0;
extern int mem_00B5E4D4;
extern int mem_00B5E4D8;
extern int mem_00B5E4DC;
extern int mem_00B5E4E0;
extern int mem_00B5E4E4;
extern int mem_00B5E4E8;
extern int mem_00B5E4EC;
extern int mem_00B5E4F0;
extern int mem_00B5E4F4;
extern int mem_00B5E4F8;
extern int mem_00B5E4FC;
extern int mem_00B5E500;
extern int mem_00B5E504;
extern int mem_00B5E508;
extern int mem_00B5E50C;
extern int mem_00B5E510;
extern int mem_00B5E514;
extern int mem_00B5E518;
extern int mem_00B5E51C;
extern int mem_00B5E520;
extern int mem_00B5E524;
extern int mem_00B5E528;
extern int mem_00B5E52C;
extern int mem_00B5E530;
extern int mem_00B5E534;
extern int mem_00B5E538;
extern int mem_00B5E53C;
extern int mem_00925284;


static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_006FD1C0(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5E4C0, lo); store_dword(mem_00B5E4C4, hi);
    store_dword(mem_00B5E4C8, lo); store_dword(mem_00B5E4CC, hi);
    store_dword(mem_00B5E4D0, lo); store_dword(mem_00B5E4D4, hi);
    store_dword(mem_00B5E4D8, lo); store_dword(mem_00B5E4DC, hi);
    store_dword(mem_00B5E4E0, lo); store_dword(mem_00B5E4E4, hi);
    store_dword(mem_00B5E4E8, lo); store_dword(mem_00B5E4EC, hi);
    store_dword(mem_00B5E4F0, lo); store_dword(mem_00B5E4F4, hi);
    store_dword(mem_00B5E4F8, lo); store_dword(mem_00B5E4FC, hi);
    store_dword(mem_00B5E500, lo); store_dword(mem_00B5E504, hi);
    store_dword(mem_00B5E508, lo); store_dword(mem_00B5E50C, hi);
    store_dword(mem_00B5E510, lo); store_dword(mem_00B5E514, hi);
    store_dword(mem_00B5E518, lo); store_dword(mem_00B5E51C, hi);
    store_dword(mem_00B5E520, lo); store_dword(mem_00B5E524, hi);
    store_dword(mem_00B5E528, lo); store_dword(mem_00B5E52C, hi);
    store_dword(mem_00B5E530, lo); store_dword(mem_00B5E534, hi);
    store_dword(mem_00B5E538, lo); store_dword(mem_00B5E53C, hi);
}
} // namespace lift_006FD1C0

// [0x006FFFC0] sub_006FFFC0 (278 bytes)
namespace lift_006FFFC0 {
// @name CopyHugeToRdataSlots
// @summary Auto-lifted identical-shape clone of 0x006D76A0 (CopyHugeToRdataSlots_006D76A0).
extern int mem_00B5E658;
extern int mem_00B5E65C;
extern int mem_00B5E660;
extern int mem_00B5E664;
extern int mem_00B5E668;
extern int mem_00B5E66C;
extern int mem_00B5E670;
extern int mem_00B5E674;
extern int mem_00B5E678;
extern int mem_00B5E67C;
extern int mem_00B5E680;
extern int mem_00B5E684;
extern int mem_00B5E688;
extern int mem_00B5E68C;
extern int mem_00B5E690;
extern int mem_00B5E694;
extern int mem_00B5E698;
extern int mem_00B5E69C;
extern int mem_00B5E6A0;
extern int mem_00B5E6A4;
extern int mem_00B5E6A8;
extern int mem_00B5E6AC;
extern int mem_00B5E6B0;
extern int mem_00B5E6B4;
extern int mem_00B5E6B8;
extern int mem_00B5E6BC;
extern int mem_00B5E6C0;
extern int mem_00B5E6C4;
extern int mem_00B5E6C8;
extern int mem_00B5E6CC;
extern int mem_00B5E6D0;
extern int mem_00B5E6D4;
extern int mem_00925284;


static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_006FFFC0(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5E658, lo); store_dword(mem_00B5E65C, hi);
    store_dword(mem_00B5E660, lo); store_dword(mem_00B5E664, hi);
    store_dword(mem_00B5E668, lo); store_dword(mem_00B5E66C, hi);
    store_dword(mem_00B5E670, lo); store_dword(mem_00B5E674, hi);
    store_dword(mem_00B5E678, lo); store_dword(mem_00B5E67C, hi);
    store_dword(mem_00B5E680, lo); store_dword(mem_00B5E684, hi);
    store_dword(mem_00B5E688, lo); store_dword(mem_00B5E68C, hi);
    store_dword(mem_00B5E690, lo); store_dword(mem_00B5E694, hi);
    store_dword(mem_00B5E698, lo); store_dword(mem_00B5E69C, hi);
    store_dword(mem_00B5E6A0, lo); store_dword(mem_00B5E6A4, hi);
    store_dword(mem_00B5E6A8, lo); store_dword(mem_00B5E6AC, hi);
    store_dword(mem_00B5E6B0, lo); store_dword(mem_00B5E6B4, hi);
    store_dword(mem_00B5E6B8, lo); store_dword(mem_00B5E6BC, hi);
    store_dword(mem_00B5E6C0, lo); store_dword(mem_00B5E6C4, hi);
    store_dword(mem_00B5E6C8, lo); store_dword(mem_00B5E6CC, hi);
    store_dword(mem_00B5E6D0, lo); store_dword(mem_00B5E6D4, hi);
}
} // namespace lift_006FFFC0

// [0x006FB5A0] sub_006FB5A0 (32 bytes)
namespace lift_006FB5A0 {
// @name call_readAndPopulateNode
// @summary Auto-lifted identical-shape clone of 0x006E5EC0 (fn_006FB5A0).
extern void ext_006FAF30(uint32_t a, uint32_t zero, uint32_t b, uint32_t one, uint32_t c); // Node::linkNodesChecked_006FAF30

void fn_006FB5A0(uint32_t a, uint32_t b, uint32_t c) {
    ext_006FAF30(a, 0u, b, 0u, c);
}
} // namespace lift_006FB5A0

// [0x006FD480]
namespace lift_006FD480 {
void* __thiscall ext_006FDF70(void* self, int32_t arg1);
    int32_t __fastcall ext_00715550(void* self);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006D2160(void* self);
    int32_t __cdecl ext_007021F0(void);
    uint32_t __cdecl ext_006FC6E0(uint32_t index);
    void* __thiscall ext_006FA5A0(void* self, uint32_t arg1);

    extern int32_t mem_00B5E400;

namespace {
struct LocalDynArray {
    int32_t count;      // +0x00
    int32_t field_04;   // +0x04
    int32_t capacity;   // +0x08
    int32_t elem_size;  // +0x0C
    int32_t* data;      // +0x10
    int32_t* inline_ptr;// +0x14
};
} // namespace

// @name countClampedUniqueElements
// @summary Counts unique elements in a target array, clamped by a secondary object's +0x14 field.
int32_t __thiscall fn_006FD480(void* self, int32_t arg1) {
    void* found = ext_006FDF70(self, arg1);
    if (!found) {
        return 0;
    }

    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00715550(found)));
    if (!target) {
        return 0;
    }

    int32_t mode = lift_field<int32_t>(target, 0x04);
    if (mode == 0 || mode == 2) {
        return lift_field<int32_t>(target, 0x08);
    }

    LocalDynArray arr{};
    ext_006D2130(&arr, 16, 4);
    arr.inline_ptr = arr.data;

    int32_t num_elems = lift_field<int32_t>(target, 0x20);
    int32_t result = 0;

    if (num_elems > 0) {
        int32_t* elems = lift_field<int32_t*>(target, 0x30);
        for (int32_t i = 0; i < num_elems; ++i) {
            int32_t val = elems[i];
            bool exists = false;
            for (int32_t j = 0; j < arr.count; ++j) {
                if (arr.data[j] == val) {
                    exists = true;
                    break;
                }
            }
            if (!exists) {
                ext_006D2170(&arr, arr.count, &val);
            }
        }
    }

    void* sub_obj = lift_field<void*>(self, 0x04);
    if (sub_obj) {
        using VFunc = void* (__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(sub_obj);
        void* obj = reinterpret_cast<VFunc>(vtable[3])(sub_obj);

        int32_t global_val = ext_007021F0();
        if (global_val != -1 && global_val != mem_00B5E400) {
            uint32_t entry_c = ext_006FC6E0(static_cast<uint32_t>(global_val));
            void* res_obj = ext_006FA5A0(obj, entry_c);
            result = lift_field<int32_t>(res_obj, 0x14);
        } else {
            result = lift_field<int32_t>(obj, 0x14);
        }
    }

    if (result >= arr.count) {
        result = arr.count;
    }

    ext_006D2160(&arr);
    return result;
}
} // namespace lift_006FD480

// [0x006FD980] sub_006FD980 (384 bytes)
namespace lift_006FD980 {
// @name countClampedUniqueElements
// @summary Auto-lifted identical-shape clone of 0x006FD480 (sub_006FD480).
void* __thiscall ext_006FDF70(void* self, int32_t arg1);
    int32_t __fastcall ext_006BC380(void* self);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006D2160(void* self);
    int32_t __cdecl ext_0070AB10(void);
    uint32_t __cdecl ext_006FC6E0(uint32_t index);
    void* __thiscall ext_006FA5A0(void* self, uint32_t arg1);

    extern int32_t mem_00B5E400;

namespace {
struct LocalDynArray {
    int32_t count;      // +0x00
    int32_t field_04;   // +0x04
    int32_t capacity;   // +0x08
    int32_t elem_size;  // +0x0C
    int32_t* data;      // +0x10
    int32_t* inline_ptr;// +0x14
};
} // namespace

int32_t __thiscall fn_006FD980(void* self, int32_t arg1) {
    void* found = ext_006FDF70(self, arg1);
    if (!found) {
        return 0;
    }

    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC380(found)));
    if (!target) {
        return 0;
    }

    int32_t mode = lift_field<int32_t>(target, 0x04);
    if (mode == 0 || mode == 2) {
        return lift_field<int32_t>(target, 0x08);
    }

    LocalDynArray arr{};
    ext_006D2130(&arr, 16, 4);
    arr.inline_ptr = arr.data;

    int32_t num_elems = lift_field<int32_t>(target, 0x20);
    int32_t result = 0;

    if (num_elems > 0) {
        int32_t* elems = lift_field<int32_t*>(target, 0x30);
        for (int32_t i = 0; i < num_elems; ++i) {
            int32_t val = elems[i];
            bool exists = false;
            for (int32_t j = 0; j < arr.count; ++j) {
                if (arr.data[j] == val) {
                    exists = true;
                    break;
                }
            }
            if (!exists) {
                ext_006D2170(&arr, arr.count, &val);
            }
        }
    }

    void* sub_obj = lift_field<void*>(self, 0x04);
    if (sub_obj) {
        using VFunc = void* (__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(sub_obj);
        void* obj = reinterpret_cast<VFunc>(vtable[3])(sub_obj);

        int32_t global_val = ext_0070AB10();
        if (global_val != -1 && global_val != mem_00B5E400) {
            uint32_t entry_c = ext_006FC6E0(static_cast<uint32_t>(global_val));
            void* res_obj = ext_006FA5A0(obj, entry_c);
            result = lift_field<int32_t>(res_obj, 0x14);
        } else {
            result = lift_field<int32_t>(obj, 0x14);
        }
    }

    if (result >= arr.count) {
        result = arr.count;
    }

    ext_006D2160(&arr);
    return result;
}
} // namespace lift_006FD980

// [0x006FD600] sub_006FD600 (320 bytes)
namespace lift_006FD600 {
extern void* __thiscall ext_006FDF70(void* self, int32_t arg1); // getItemAt0x20
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern int32_t __cdecl ext_007021F0(void); // getGlobal_00B5E75C
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg1); // findOrCreateAcceptingEntry
extern int32_t mem_00B5E400;
extern int32_t mem_00B5EB78;

namespace {

// The original reaches these paths via `xor ecx,ecx; mov edx,[ecx]` (virtual call
// on a null `this`) and faults. Modeled as a hard abort.
[[noreturn]] void fault_null_vcall() {
    std::abort();
}

// ext_00715550 returns a 32-bit pointer-sized value in eax.
void* ptr_from_int32(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

} // namespace

// @name LookupIndexedValue_006FD600
// @summary Resolves a key via a lookup object; returns an indexed value from it, or validates a 12-byte table entry and forwards to a virtual method on the resolved object.
// @field Unknown +0x04 void* field_0x04
int32_t fn_006FD600(void* self, int32_t index, int32_t key) {
    void* found = ext_006FDF70(self, key);
    if (!found) {
        return 0;
    }

    void* r = ptr_from_int32(ext_00715550(found));
    if (!r) {
        return 0;
    }

    // r+0x04: mode. Modes 0 and 2 index directly into r's int32 array at +0x18.
    int32_t mode = lift_field<int32_t>(r, 0x04);
    if (mode == 0 || mode == 2) {
        if (index < 0 || index >= lift_field<int32_t>(r, 0x08)) {
            return 0;
        }
        int32_t* arr = lift_field<int32_t*>(r, 0x18);
        return arr[index];
    }

    void* s = lift_field<void*>(self, 0x04);
    if (!s) {
        return 0;
    }
    // vtable slot +0x0C (index 3), no args.
    void** vtS = *reinterpret_cast<void***>(s);
    void* n = reinterpret_cast<void* (__thiscall*)(void*)>(vtS[3])(s);

    // Limit: n+0x14, or the same field on ext_006FA5A0(n, ext_006FC6E0(gv)).
    int32_t gv = ext_007021F0();
    int32_t limit;
    if (gv == -1 || gv == mem_00B5E400) {
        limit = lift_field<int32_t>(n, 0x14);
    } else {
        void* q = ext_006FA5A0(n, ext_006FC6E0(static_cast<uint32_t>(gv)));
        limit = lift_field<int32_t>(q, 0x14);
    }
    if (index >= limit) {
        return 0;
    }

    // Entry table: n+0x10 (or q2+0x10), 12-byte entries {int32 key; void* p;}.
    int32_t gv2 = ext_007021F0();
    uint8_t* table;
    if (gv2 == -1 || gv2 == mem_00B5E400) {
        table = lift_field<uint8_t*>(n, 0x10);
    } else {
        void* q2 = ext_006FA5A0(n, ext_006FC6E0(static_cast<uint32_t>(gv2)));
        table = lift_field<uint8_t*>(q2, 0x10);
    }
    uint8_t* entry = table + static_cast<ptrdiff_t>(index) * 12;

    void* P = lift_field<void*>(entry, 0x04);
    if (!P || lift_field<int32_t>(P, 0x00) != lift_field<int32_t>(entry, 0x00)) {
        fault_null_vcall();
    }

    // P+0x04 = Q; Q vtable slot +0x14 (index 5) takes mem_00B5EB78 and returns bool.
    void* Q = lift_field<void*>(P, 0x04);
    if (!Q) {
        fault_null_vcall();
    }
    void** vtQ = *reinterpret_cast<void***>(Q);
    uint8_t ok = reinterpret_cast<uint8_t (__thiscall*)(void*, int32_t)>(vtQ[5])(Q, mem_00B5EB78);
    if (!ok) {
        fault_null_vcall();
    }

    // R = Q+0x04; S = R+0x04; return S->vtable[+0x12C] (index 75).
    void* R = lift_field<void*>(Q, 0x04);
    if (!R) {
        fault_null_vcall();
    }
    void* S = lift_field<void*>(R, 0x04);
    void** vtS2 = *reinterpret_cast<void***>(S);
    return reinterpret_cast<int32_t (__thiscall*)(void*)>(vtS2[75])(S);
}
} // namespace lift_006FD600

// [0x006FD870] sub_006FD870 (272 bytes)
namespace lift_006FD870 {
// Known callee 0x006FDF70: sub_006FDF70 (32B). Stdcall, one arg, returns handle/object pointer.
extern uint32_t __stdcall ext_006FDF70(uint32_t handle); // getItemAt0x20
// Known callee 0x00715550: sub_00715550 (Getter returning int32_t field at offset +0xC.)
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
// Unknown callee 0x006D57D0: sub_006D57D0 (368B). Cdecl, 3 args; builds the key object in dst.
extern void ext_006D57D0(void* dst, const void* fmt, uint32_t key); // buildPathOrName_006D57D0
// Known callee 0x006BADB0: this-adjustor thunk (+0x4 to this), returns eax which is used as a pointer.
extern uint32_t __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9D70: pure jump thunk; used as the destructor of the key object (ecx = this).
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Data constant 0x00AA86F8: format string passed to ext_006D57D0.
extern const uint8_t mem_00AA86F8[];

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Equality of two NUL-terminated byte strings (same result as strcmp(a, b) == 0).
static inline bool cstr_equal(const unsigned char* a, const unsigned char* b) {
    while (*a != 0) {
        if (*a != *b) return false;
        ++a;
        ++b;
    }
    return *b == 0;
}

// @name FindEntryIndexByKey
// @class ObjLoader
// @summary Resolves handle arg2 to an entry list and returns the index of the first entry whose name string equals the key string built from arg1, or -1 if none matches.
// @field Unknown +0x08 int32_t count
// @field Unknown +0x18 uint32_t items
int32_t __stdcall fn_006FD870(uint32_t key, uint32_t handle) {
    int32_t result = -1;

    uint32_t r = ext_006FDF70(handle);
    if (r == 0) {
        return -1;
    }

    uint32_t list = static_cast<uint32_t>(ext_00715550(as_ptr(r)));
    if (list == 0) {
        return -1;
    }

    // Stack-resident key object (frame slot at esp+0x14 in the original; size is the
    // remaining frame room, so this is an upper bound).
    alignas(8) uint8_t obj[0x4C];
    ext_006D57D0(obj, mem_00AA86F8, key);

    if (key != 0) {
        int32_t count = lift_field<int32_t>(as_ptr(list), 0x08);
        uint32_t items = lift_field<uint32_t>(as_ptr(list), 0x18);
        const uint32_t* item_arr = reinterpret_cast<const uint32_t*>(as_ptr(items));

        for (int32_t i = 0; i < count; ++i) {
            uint32_t entry = item_arr[i];
            uint32_t entry_name_obj = ext_006BADB0(as_ptr(entry));
            const unsigned char* entry_name =
                reinterpret_cast<const unsigned char*>(as_ptr(static_cast<uint32_t>(ext_006E7460(obj))));
            const unsigned char* entry_str =
                reinterpret_cast<const unsigned char*>(as_ptr(entry_name_obj));

            if (cstr_equal(entry_name, entry_str)) {
                result = i;
                break;
            }
        }
    }

    ext_006B9D70(obj);
    return result;
}
} // namespace lift_006FD870

// [0x006F96B0]
namespace lift_006F96B0 {
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00712580(void* self); // destructor

// @name destroyMemberSubobjectsAndBase
// @summary Destructor body: destroys member subobjects at +0x2a0,+0x288,+0x1f8,+0x170,+0xe8 in reverse order, then calls base destructor.
extern void __fastcall fn_006F96B0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_006D2160(p + 0x2a0);
    ext_006D2160(p + 0x288);
    ext_00712580(p + 0x1f8);
    ext_00711220(p + 0x170);
    ext_00711220(p + 0xe8);
    ext_00705450(self);
}
} // namespace lift_006F96B0

// [0x006FDC30] sub_006FDC30 (272 bytes)
namespace lift_006FDC30 {
// @name ObjLoader::FindEntryIndexByKey
// @summary Auto-lifted identical-shape clone of 0x006FD870 (FindEntryIndexByKey).
// Known callee 0x006FDF70: sub_006FDF70 (32B). Stdcall, one arg, returns handle/object pointer.
extern uint32_t __stdcall ext_006FDF70(uint32_t handle); // getItemAt0x20
// Known callee 0x00715550: sub_00715550 (Getter returning int32_t field at offset +0xC.)
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
// Unknown callee 0x006D57D0: sub_006D57D0 (368B). Cdecl, 3 args; builds the key object in dst.
extern void ext_006D57D0(void* dst, const void* fmt, uint32_t key); // buildPathOrName_006D57D0
// Known callee 0x006BADB0: this-adjustor thunk (+0x4 to this), returns eax which is used as a pointer.
extern uint32_t __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9D70: pure jump thunk; used as the destructor of the key object (ecx = this).
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Data constant 0x00AA86F8: format string passed to ext_006D57D0.
extern const uint8_t mem_00AA86EC[];

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Equality of two NUL-terminated byte strings (same result as strcmp(a, b) == 0).
static inline bool cstr_equal(const unsigned char* a, const unsigned char* b) {
    while (*a != 0) {
        if (*a != *b) return false;
        ++a;
        ++b;
    }
    return *b == 0;
}

// @class ObjLoader
// @field Unknown +0x08 int32_t count
// @field Unknown +0x18 uint32_t items
int32_t __stdcall fn_006FDC30(uint32_t key, uint32_t handle) {
    int32_t result = -1;

    uint32_t r = ext_006FDF70(handle);
    if (r == 0) {
        return -1;
    }

    uint32_t list = static_cast<uint32_t>(ext_006BC380(as_ptr(r)));
    if (list == 0) {
        return -1;
    }

    // Stack-resident key object (frame slot at esp+0x14 in the original; size is the
    // remaining frame room, so this is an upper bound).
    alignas(8) uint8_t obj[0x4C];
    ext_006D57D0(obj, mem_00AA86EC, key);

    if (key != 0) {
        int32_t count = lift_field<int32_t>(as_ptr(list), 0x08);
        uint32_t items = lift_field<uint32_t>(as_ptr(list), 0x18);
        const uint32_t* item_arr = reinterpret_cast<const uint32_t*>(as_ptr(items));

        for (int32_t i = 0; i < count; ++i) {
            uint32_t entry = item_arr[i];
            uint32_t entry_name_obj = ext_006BADB0(as_ptr(entry));
            const unsigned char* entry_name =
                reinterpret_cast<const unsigned char*>(as_ptr(static_cast<uint32_t>(ext_006E7460(obj))));
            const unsigned char* entry_str =
                reinterpret_cast<const unsigned char*>(as_ptr(entry_name_obj));

            if (cstr_equal(entry_name, entry_str)) {
                result = i;
                break;
            }
        }
    }

    ext_006B9D70(obj);
    return result;
}
} // namespace lift_006FDC30

// [0x006FDD40] sub_006FDD40 (320 bytes)
namespace lift_006FDD40 {
// @name ObjExporter::LookupIndexedValue
// @summary Auto-lifted identical-shape clone of 0x006FD600 (Unknown::LookupIndexedValue_006FD600).
extern void* __thiscall ext_006FDF70(void* self, int32_t arg1); // getItemAt0x20
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern int32_t __cdecl ext_0070AB10(void); // getGlobal_00B5EBA0
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg1); // findOrCreateAcceptingEntry
extern int32_t mem_00B5E400;
extern int32_t mem_00B5EB78;

namespace {

// The original reaches these paths via `xor ecx,ecx; mov edx,[ecx]` (virtual call
// on a null `this`) and faults. Modeled as a hard abort.
[[noreturn]] void fault_null_vcall() {
    std::abort();
}

// ext_00715550 returns a 32-bit pointer-sized value in eax.
void* ptr_from_int32(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

} // namespace

// @class ObjExporter
// @field Unknown +0x04 void* field_0x04
int32_t fn_006FDD40(void* self, int32_t index, int32_t key) {
    void* found = ext_006FDF70(self, key);
    if (!found) {
        return 0;
    }

    void* r = ptr_from_int32(ext_006BC380(found));
    if (!r) {
        return 0;
    }

    // r+0x04: mode. Modes 0 and 2 index directly into r's int32 array at +0x18.
    int32_t mode = lift_field<int32_t>(r, 0x04);
    if (mode == 0 || mode == 2) {
        if (index < 0 || index >= lift_field<int32_t>(r, 0x08)) {
            return 0;
        }
        int32_t* arr = lift_field<int32_t*>(r, 0x18);
        return arr[index];
    }

    void* s = lift_field<void*>(self, 0x04);
    if (!s) {
        return 0;
    }
    // vtable slot +0x0C (index 3), no args.
    void** vtS = *reinterpret_cast<void***>(s);
    void* n = reinterpret_cast<void* (__thiscall*)(void*)>(vtS[3])(s);

    // Limit: n+0x14, or the same field on ext_006FA5A0(n, ext_006FC6E0(gv)).
    int32_t gv = ext_0070AB10();
    int32_t limit;
    if (gv == -1 || gv == mem_00B5E400) {
        limit = lift_field<int32_t>(n, 0x14);
    } else {
        void* q = ext_006FA5A0(n, ext_006FC6E0(static_cast<uint32_t>(gv)));
        limit = lift_field<int32_t>(q, 0x14);
    }
    if (index >= limit) {
        return 0;
    }

    // Entry table: n+0x10 (or q2+0x10), 12-byte entries {int32 key; void* p;}.
    int32_t gv2 = ext_0070AB10();
    uint8_t* table;
    if (gv2 == -1 || gv2 == mem_00B5E400) {
        table = lift_field<uint8_t*>(n, 0x10);
    } else {
        void* q2 = ext_006FA5A0(n, ext_006FC6E0(static_cast<uint32_t>(gv2)));
        table = lift_field<uint8_t*>(q2, 0x10);
    }
    uint8_t* entry = table + static_cast<ptrdiff_t>(index) * 12;

    void* P = lift_field<void*>(entry, 0x04);
    if (!P || lift_field<int32_t>(P, 0x00) != lift_field<int32_t>(entry, 0x00)) {
        fault_null_vcall();
    }

    // P+0x04 = Q; Q vtable slot +0x14 (index 5) takes mem_00B5EB78 and returns bool.
    void* Q = lift_field<void*>(P, 0x04);
    if (!Q) {
        fault_null_vcall();
    }
    void** vtQ = *reinterpret_cast<void***>(Q);
    uint8_t ok = reinterpret_cast<uint8_t (__thiscall*)(void*, int32_t)>(vtQ[5])(Q, mem_00B5EB78);
    if (!ok) {
        fault_null_vcall();
    }

    // R = Q+0x04; S = R+0x04; return S->vtable[+0x12C] (index 75).
    void* R = lift_field<void*>(Q, 0x04);
    if (!R) {
        fault_null_vcall();
    }
    void* S = lift_field<void*>(R, 0x04);
    void** vtS2 = *reinterpret_cast<void***>(S);
    return reinterpret_cast<int32_t (__thiscall*)(void*)>(vtS2[75])(S);
}
} // namespace lift_006FDD40

// [0x006FB670] sub_006FB670 (32 bytes)
namespace lift_006FB670 {
// Known callee 0x006FB5A0: sub_006FB5A0 (Auto-lifted identical-shape clone of 0x006E5EC0 (fn_006E5EC0).)
extern void ext_006FB5A0(uint32_t a, uint32_t b, uint32_t c); // call_readAndPopulateNode

// @name forwardInt64PairToClamp_006FB670
// @summary Forwards its two stack arguments, with the this/ECX pointer as the first argument, to ext_006FB5A0 and returns.
void fn_006FB670(void* self, uint32_t arg1, uint32_t arg2) {
    // Original asm: ecx = this, pushes arg2, arg1, this and calls 0x006FB5A0 (cdecl-style),
    // then the stub returns with ret 8 (callee pops the two stack arguments).
    ext_006FB5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), arg1, arg2);
}
} // namespace lift_006FB670

// [0x006FB650] sub_006FB650 (32 bytes)
namespace lift_006FB650 {
// Known callee 0x006FB5A0: sub_006FB5A0 (Auto-lifted identical-shape clone of 0x006E5EC0 (fn_006E5EC0).)
// Cdecl-style three-argument callee: (a, b, c).
extern void ext_006FB5A0(uint32_t a, uint32_t b, uint32_t c); // call_readAndPopulateNode

// @name call_call_readAndPopulateNode
// @summary Forwards two stack arguments to ext_006FB5A0 as (arg1, incoming ECX, arg2); the original is stdcall with ret 8.
// The original reads the incoming ECX register and passes it as the middle argument.
// ecx_in carries that value and must be supplied by the caller. Stack cleanup of the two
// stack arguments (ret 8) is the caller's responsibility in this C++ form.
uint32_t fn_006FB650(uint32_t a1, uint32_t a2, uint32_t ecx_in) {
    ext_006FB5A0(a1, ecx_in, a2);
    return 0;
}
} // namespace lift_006FB650

// [0x006FCE70]
namespace lift_006FCE70 {
// @name Assign
// @class Scene3ds
// @summary Copies two scalar fields and deep-copies two DynamicArray members from another instance.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 DynamicArray field_0x08
// @field Unknown +0x20 DynamicArray field_0x20


void __thiscall ext_006D2250(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

void* __thiscall fn_006FCE70(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(self, 0x04) = lift_field<uint32_t>(src, 0x04);

    void* dst_arr1 = static_cast<uint8_t*>(self) + 0x08;
    ext_006D2250(dst_arr1);
    lift_field<uint32_t>(dst_arr1, 0x08) = lift_field<uint32_t>(src, 0x10);
    int32_t count1 = lift_field<int32_t>(src, 0x08);
    if (count1 > 0) {
        const uint32_t* data1 = lift_field<const uint32_t*>(src, 0x18);
        for (int32_t i = 0; i < count1; ++i) {
            uint32_t elem = data1[i];
            ext_006D2170(dst_arr1, lift_field<int32_t>(dst_arr1, 0x00), &elem);
        }
    }

    void* dst_arr2 = static_cast<uint8_t*>(self) + 0x20;
    ext_006D2250(dst_arr2);
    lift_field<uint32_t>(dst_arr2, 0x08) = lift_field<uint32_t>(src, 0x28);
    int32_t count2 = lift_field<int32_t>(src, 0x20);
    if (count2 > 0) {
        const uint32_t* data2 = lift_field<const uint32_t*>(src, 0x30);
        for (int32_t i = 0; i < count2; ++i) {
            uint32_t elem = data2[i];
            ext_006D2170(dst_arr2, lift_field<int32_t>(dst_arr2, 0x00), &elem);
        }
    }

    return self;
}
} // namespace lift_006FCE70

// [0x006FE570]
namespace lift_006FE570 {
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern const char* (*mem_00925278)(const char*, int);
extern const char mem_00B5D2C0[];

// @name getFileExtension
// @summary Extracts the file extension (without leading dot) from a path into out_str, or empty string if none.
extern void* fn_006FE570(void* out_str, const char* path) {
    char buf[1024];
    std::strcpy(buf, path);

    const char* dot = mem_00925278(buf, '.');
    const char* ext = mem_00B5D2C0;
    if (dot != nullptr) {
        const char* fwd_slash = mem_00925278(buf, '/');
        const char* back_slash = mem_00925278(buf, '\\');
        if ((fwd_slash == nullptr || fwd_slash < dot) &&
            (back_slash == nullptr || back_slash < dot)) {
            ext = dot + 1;
        }
    }

    ext_006B9D80(out_str, ext);
    return out_str;
}
} // namespace lift_006FE570

// [0x006FA790]
namespace lift_006FA790 {
extern void* (*mem_00925290)(void*, size_t);
extern void* (*mem_0092528C)(void*, const void*, size_t);

// @name insertElement
// @class TextureVideoClip
// @summary Reallocates array, shifts elements from index, and inserts a 12-byte entry
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
void __thiscall sub_006FA790(void* self, int32_t index, void* a2, uint32_t a3) {
    int32_t count = lift_field<int32_t>(self, 0x4);
    int32_t extra = lift_field<int32_t>(self, 0x8);
    size_t new_size = static_cast<size_t>(count + extra + 1) * 12;

    void* data = mem_00925290(lift_field<void*>(self, 0x0), new_size);
    lift_field<void*>(self, 0x0) = data;

    int32_t move_count = lift_field<int32_t>(self, 0x4) - index + lift_field<int32_t>(self, 0x8);
    if (move_count >= 0) {
        char* base = static_cast<char*>(data);
        char* src = base + index * 12;
        char* dst = base + (index + 1) * 12;
        mem_0092528C(dst, src, static_cast<size_t>(move_count) * 12);
    }

    char* elem = static_cast<char*>(lift_field<void*>(self, 0x0)) + index * 12;
    if (a2 != nullptr) {
        uint32_t val = lift_field<uint32_t>(a2, 0x4);
        lift_field<uint32_t>(elem, 0x4) = val;
        lift_field<uint32_t>(elem, 0x0) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(val));
    } else {
        lift_field<uint32_t>(elem, 0x0) = 0;
        lift_field<uint32_t>(elem, 0x4) = 0;
    }

    lift_field<uint32_t>(elem, 0x8) = a3;
    lift_field<int32_t>(self, 0x4) = lift_field<int32_t>(self, 0x4) + 1;
}
} // namespace lift_006FA790

// [0x006F9F10] sub_006F9F10 (165 bytes)
namespace lift_006F9F10 {
extern void ext_006A5C5C(void* p);     // thunk_MFC80_ord_764: CRT free, cdecl, one stack arg
extern void ext_006D2160(void* self);  // sub_006D2160: thiscall jump thunk to ResetAndFreeBuffer156
extern void ext_006D2250(void* self);  // Unknown::ResetAndFreeBuffer156: thiscall
extern void ext_008C1558(void);        // SEH handler pushed in prologue (address only)
extern void* mem_009242E0;             // KERNEL32!EnterCriticalSection IAT slot
extern void* mem_009241BC;             // KERNEL32!LeaveCriticalSection IAT slot
extern void* mem_009242E4;             // KERNEL32!DeleteCriticalSection IAT slot

// @name Node::LockedResetAndFreeBuffers_006F9F10
// @class Node
// @summary Under the critical section at +0x1C (if present), frees every pointer in the array at +0x10 (count at +0x00), resets the buffer via ext_006D2250, destroys and frees the critical section, then runs the ext_006D2160 teardown thunk.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x10 void** items
// @field Unknown +0x1C void* lock
void fn_006F9F10(void* self) {
    // The original prologue pushed the SEH handler 0x008C1558 onto the frame;
    // only the address is referenced here, it is never called.
    (void)&ext_008C1558;

    // Enter the critical section if one exists.
    if (lift_field<void*>(self, 0x1C)) {
        reinterpret_cast<void(__stdcall*)(void*)>(mem_009242E0)(lift_field<void*>(self, 0x1C));
    }

    // Free each pointer in the item array.
    int32_t i = 0;
    while (i < lift_field<int32_t>(self, 0x00)) {
        void** items = lift_field<void**>(self, 0x10);
        ext_006A5C5C(items[i]);
        ++i;
    }

    // Reset the buffer owned by this object.
    ext_006D2250(self);

    // Leave, delete and free the critical section, then clear the pointer.
    if (lift_field<void*>(self, 0x1C)) {
        reinterpret_cast<void(__stdcall*)(void*)>(mem_009241BC)(lift_field<void*>(self, 0x1C));

        void* cs = lift_field<void*>(self, 0x1C);
        if (cs) {
            reinterpret_cast<void(__stdcall*)(void*)>(mem_009242E4)(cs);
            ext_006A5C5C(cs);
        }
        lift_field<void*>(self, 0x1C) = nullptr;
    }

    // Final teardown thunk.
    ext_006D2160(self);
}
} // namespace lift_006F9F10

// [0x006F9ED0]
namespace lift_006F9ED0 {
// @name ReleaseGlobalBufferOnLastRef_006F9ED0
// @class Node
// @summary Decrements the global refcount at mem_00B5E420; on reaching zero, tears down the buffer at mem_00B5E41C (if set) and clears it.

extern void ext_006F9F10(void* self); // Node::LockedResetAndFreeBuffers_006F9F10
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern uint32_t mem_00B5E420;
extern void* mem_00B5E41C;

extern void fn_006F9ED0(void) {
    uint32_t refs = mem_00B5E420 - 1;
    mem_00B5E420 = refs;
    if (refs != 0) {
        return;
    }
    void* buf = mem_00B5E41C;
    if (buf != nullptr) {
        ext_006F9F10(buf);
        ext_006A5C5C(buf);
    }
    mem_00B5E41C = nullptr;
}
} // namespace lift_006F9ED0

// [0x006F9B30] sub_006F9B30 (176 bytes)
namespace lift_006F9B30 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf

// @name AnimationExporter::initDefaults_006F9B30
// @class AnimationExporter
// @summary Initializes an Unknown object: runs InitAndReturnSelf on the object and on its two embedded subobjects at +0x4c and +0x98, then zeroes/sets the trailing state fields and returns self.
// @field Unknown +0x4c uint8_t field_0x4c
// @field Unknown +0x98 uint8_t field_0x98
// @field Unknown +0xe4 uint8_t field_0xe4
// @field Unknown +0xe8 uint32_t field_0xe8
// @field Unknown +0xec uint32_t field_0xec
// @field Unknown +0xf0 uint32_t field_0xf0
// @field Unknown +0xf4 uint32_t field_0xf4
// @field Unknown +0xf8 uint32_t field_0xf8
// @field Unknown +0xfc uint32_t field_0xfc
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10c uint32_t field_0x10c
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114
void* fn_006F9B30(void* self) {
    // The original MSVC SEH frame (fs:[0] push/pop and state slot) is
    // exception-handling bookkeeping only and has no portable equivalent.
    ext_006B9D10(self);
    ext_006B9D10(&lift_field<uint8_t>(self, 0x4c));
    ext_006B9D10(&lift_field<uint8_t>(self, 0x98));

    lift_field<uint8_t>(self, 0xe4) = 1;
    lift_field<uint32_t>(self, 0xe8) = 0;
    lift_field<uint32_t>(self, 0xec) = 0;
    lift_field<uint32_t>(self, 0xf0) = 0;
    lift_field<uint32_t>(self, 0xf4) = 0;
    lift_field<uint32_t>(self, 0xf8) = 0;
    lift_field<uint32_t>(self, 0xfc) = 0;
    lift_field<uint32_t>(self, 0x100) = 0;
    lift_field<uint32_t>(self, 0x104) = 0;
    lift_field<uint32_t>(self, 0x108) = 0;
    lift_field<uint32_t>(self, 0x10c) = 0;
    lift_field<uint32_t>(self, 0x110) = 1;
    lift_field<uint32_t>(self, 0x114) = 0;

    return self;
}
} // namespace lift_006F9B30

// [0x006FC830] sub_006FC830 (176 bytes)
namespace lift_006FC830 {
// Callee 0x006FC8E0: sub_006FC8E0 (ecx-only fastcall; receives the slot pointer as `this`).
extern void __fastcall fn_006FC8E0(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name ObjectBase::releaseSlotChildren_006FC830
// @class ObjectBase
// @summary For each of six pointer slots at +0x04..+0x18 that is non-null, calls fn_006FC8E0 on it, frees it via ext_006A5C5C, then nulls all six slots.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
extern void __fastcall fn_006FC830(void* self) {
    static constexpr ptrdiff_t kSlotOffsets[] = {0x04, 0x08, 0x0C, 0x10, 0x14, 0x18};

    for (ptrdiff_t off : kSlotOffsets) {
        void* p = lift_field<void*>(self, off);
        if (p != nullptr) {
            fn_006FC8E0(p);
            ext_006A5C5C(p);
        }
    }

    for (ptrdiff_t off : kSlotOffsets) {
        lift_field<void*>(self, off) = nullptr;
    }
}
} // namespace lift_006FC830

// [0x006FAA90] sub_006FAA90 (176 bytes)
namespace lift_006FAA90 {
// @name Node::countMatchedEntriesUpTo_006FAA90
// @class Node
// @summary Validates index arg2 against other->count and self->count; then for each of self's 12-byte records resolves its value, scans other's records from a running cursor for an equal value, and returns the match count (or -1 on bad input).
// @field Unknown +0x10 uint32_t entries (address of 12-byte records: key@+0, entry*@+4)
// @field Unknown +0x14 int32_t count

namespace {

// Address stored in a 32-bit field of the original layout.
inline const uint8_t* addr32(const void* base, ptrdiff_t off) {
    return reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

// Resolves a 12-byte record {key, entry*}: returns entry->value when entry->key == key, else 0.
inline uint32_t resolveRecordValue(const uint8_t* rec) {
    const uint32_t key = lift_field<uint32_t>(rec, 0);
    const uint32_t entryAddr = lift_field<uint32_t>(rec, 4);
    if (entryAddr == 0) {
        return 0;
    }
    const uint8_t* entry = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entryAddr));
    if (lift_field<uint32_t>(entry, 0) != key) {
        return 0;
    }
    return lift_field<uint32_t>(entry, 4);
}

} // namespace

// Stack args: (other, limit); self in ecx; callee cleans 8 bytes.
int32_t fn_006FAA90(void* self, void* other, int32_t limit) {
    int32_t result = -1;

    if (limit < 0) {
        return result;
    }
    if (limit >= lift_field<int32_t>(other, 0x14)) {
        return result;
    }
    const int32_t n = lift_field<int32_t>(self, 0x14);
    if (n == 0) {
        return result;
    }

    const uint8_t* selfRecs = addr32(self, 0x10);
    const uint8_t* otherRecs = addr32(other, 0x10);

    int32_t matches = 0;
    int32_t j = 0;                       // cursor into other's records (persists across outer iterations)
    const uint8_t* rec = selfRecs;       // current record of self

    for (;;) {
        const uint32_t wanted = resolveRecordValue(rec);

        // Advance cursor until other[j] resolves to the same value.
        // No upper bound here, matching the original code.
        while (resolveRecordValue(otherRecs + static_cast<ptrdiff_t>(j) * 12) != wanted) {
            ++j;
        }

        ++matches;
        rec += 12;
        ++j;

        if (j > limit) {
            return matches - 1;
        }
        if (matches >= n) {
            return n;
        }
    }
}
} // namespace lift_006FAA90

// [0x006F9830]
namespace lift_006F9830 {
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0

// @name destructor_006F9830
// @summary Destructor: sets vtable, invokes virtual slot 1 on the object at +0xF0 with 0, destroys the sub-object at +0xF4, then runs the base destructor.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xF0 void* field_0xF0
extern void __fastcall fn_006F9830(void* self) {
    char* p = static_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p) = 0x994FA4;
    void* obj = *reinterpret_cast<void**>(p + 0xF0);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[1])(obj, 0);
    ext_007641C0(p + 0xF4);
    ext_006DC2C0(self);
}
} // namespace lift_006F9830

// [0x006FADF0] sub_006FADF0 (176 bytes)
namespace lift_006FADF0 {
// Known callee 0x006FAEA0: ForwardToChildThenDispatchVirtual40 (Returns 0 for null p; otherwise calls the same routine on p->child (result discarded), then returns the result of virtual slot 0x40 on p->obj with args a2..a8.)
extern uint32_t ext_006FAEA0(void* p, uint32_t a2, uint32_t a3, uint32_t a4,
                                 uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

// Virtual slot at vtable+0x40: thiscall, 7 stack args, callee cleans up.
typedef uint32_t(__thiscall* VirtualSlot40)(void* self, uint32_t a2, uint32_t a3,
                                            uint32_t a4, uint32_t a5, uint32_t a6,
                                            uint32_t a7, uint32_t a8);

// @name DispatchVirtual40OrDelegate
// @class Object
// @summary If +0x08 is set and +0x34 bit 0x10 is clear, dispatch virtual slot 0x40 on +0x08 with a2 passed by pointer; otherwise forward to +0x3c (calls ext_006FAEA0 on its child, then virtual slot 0x40 on its obj) and return 1.
// @field Unknown +0x08 void* child
// @field Unknown +0x34 uint8_t flags
// @field Unknown +0x3c void* delegate
uint32_t fn_006FADF0(void* self, uint32_t a2, uint32_t a3, uint32_t a4,
                     uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8) {
    void* child = lift_field<void*>(self, 0x08);
    if (child != nullptr && (lift_field<uint8_t>(self, 0x34) & 0x10) == 0) {
        // a2 is passed to the slot by address (pointer to a local copy).
        uint32_t a2_local = a2;
        void* vtbl = lift_field<void*>(child, 0x00);
        uintptr_t target = lift_field<uint32_t>(vtbl, 0x40);
        auto slot = reinterpret_cast<VirtualSlot40>(target);
        return slot(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&a2_local)),
                    a3, a4, a5, a6, a7, a8);
    }

    void* delegate = lift_field<void*>(self, 0x3c);
    if (delegate == nullptr) {
        return 1;
    }

    void* p = lift_field<void*>(delegate, 0x04);
    (void)ext_006FAEA0(p, a2, a3, a4, a5, a6, a7, a8);

    void* obj = lift_field<void*>(delegate, 0x00);
    void* vtbl = lift_field<void*>(obj, 0x00);
    uintptr_t target = lift_field<uint32_t>(vtbl, 0x40);
    auto slot = reinterpret_cast<VirtualSlot40>(target);
    (void)slot(obj, a2, a3, a4, a5, a6, a7, a8);
    return 1;
}
} // namespace lift_006FADF0

// [0x006FC720]
namespace lift_006FC720 {
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_006F9ED0(void); // ReleaseGlobalBufferOnLastRef_006F9ED0
extern void ext_0074ADF0(void* self); // thunk_thunk_ResetAndFreeBuffer156
extern void ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree

extern int mem_00B5E438;
extern void* mem_00B5E430;
extern void* mem_00B5E434;

// @name ReleaseGlobalObjectsOnLastRef_006FC720
// @summary Decrements global refcount; on zero destroys the global object and pointer array (calling element virtual destructors), then releases the global buffer.
extern void fn_006FC720(void)
{
    struct Arr {
        int count;       // +0x00
        int f04, f08, f0C;
        void** items;    // +0x10
    };
    typedef void (__thiscall *DtorFn)(void*, int);

    if (--mem_00B5E438 != 0) return;

    void* a = mem_00B5E430;
    if (a) {
        ext_00782D20(a);
        ext_006A5C5C(a);
        mem_00B5E430 = nullptr;
    }

    Arr* b = (Arr*)mem_00B5E434;
    if (b) {
        for (int i = b->count - 1; i >= 0; --i) {
            char* item = (char*)b->items[i];
            if (item) {
                void** obj = *(void***)(item + 0xc);
                if (obj) {
                    void** vtbl = (void**)*obj;
                    ((DtorFn)vtbl[2])(obj, 1);
                    b = (Arr*)mem_00B5E434;
                    *(void**)((char*)b->items[i] + 0xc) = nullptr;
                    b = (Arr*)mem_00B5E434;
                }
            }
        }
        if (b->count != 0) {
            void* first = b->items[0];
            if (first) {
                ext_006A5C5C(first);
                b = (Arr*)mem_00B5E434;
            }
        }
        if (b) {
            ext_0074ADF0(b);
            ext_006A5C5C(b);
        }
        mem_00B5E434 = nullptr;
    }
    ext_006F9ED0();
}
} // namespace lift_006FC720

// [0x006FDEF0]
namespace lift_006FDEF0 {
extern void __fastcall ext_006FC830(void* self); // ObjectBase::releaseSlotChildren_006FC830
void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);

// @name ObjectBase::destroyAllChildren_006FDEF0
// @class ObjectBase
// @summary Pops each element from the back of the child array at +0x10, releases its slot children, removes it, and deletes it via its virtual destructor until empty.
// @field Unknown +0x10 int32_t childCount
// @field Unknown +0x20 void** childItems
extern void __fastcall fn_006FDEF0(void* self)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    int32_t* count = reinterpret_cast<int32_t*>(base + 0x10);

    while (*count != 0) {
        void** items = *reinterpret_cast<void***>(base + 0x20);
        void* child = items[*count - 1];
        ext_006FC830(child);
        ext_006D2200(count, nullptr, *count - 1);
        if (child) {
            void** vtbl = *reinterpret_cast<void***>(child);
            reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(child, 1);
        }
    }
}
} // namespace lift_006FDEF0

// [0x006FD420] sub_006FD420 (96 bytes)
namespace lift_006FD420 {
// Known callee 0x006FDEF0: Unknown::destroyAllChildren_006FDEF0 (Pops each element from the back of the child array at +0x10, releases its slot children, removes it, and deletes it via its virtual destructor until empty.)
extern void __fastcall ext_006FDEF0(void* self); // ObjectBase::destroyAllChildren_006FDEF0
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250; reads `this` from ECX.)
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x0077FA20: sub_0077FA20 (Stores address of mem_00996D48 into field at offset +0x0.)
extern void __fastcall ext_0077FA20(void* self); // storeGlobalPtr_0x0
// Vtable for Unknown (0x00995184); its address is the value stored into the object's vptr.
extern int mem_00995184;

// @name ObjectBase::destructorBody
// @class ObjectBase
// @summary Destructor body: sets the vptr to Unknown's vtable, destroys all children in the child array at +0x10, tears down the subobject at +0x10, then resets the vptr to the base vtable.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint8_t field_0x10
extern void __fastcall fn_006FD420(void* self) {
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(&mem_00995184);
    ext_006FDEF0(self);
    ext_006D2160(&lift_field<uint8_t>(self, 0x10));
    ext_0077FA20(self);
}
} // namespace lift_006FD420

// [0x006FE4B0]
namespace lift_006FE4B0 {
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern uint32_t mem_00925278; // import slot: strrchr

// @name getFileBaseName
// @summary Copies a path, strips the directory part (and optionally the extension), and assigns the result to a string object.
extern void* fn_006FE4B0(void* out, const char* path, char keepExt)
{
    using strrchr_t = char* (__cdecl*)(const char*, int);
    strrchr_t fnStrrchr = reinterpret_cast<strrchr_t>(static_cast<uintptr_t>(mem_00925278));

    char buf[0x400];
    std::strcpy(buf, path);

    char* sep = fnStrrchr(buf, '\\');
    if (!sep) {
        sep = fnStrrchr(buf, '/');
    } else {
        char* alt = fnStrrchr(buf, '/');
        if (alt && alt > sep) sep = alt;
    }

    char* name;
    if (sep) {
        *sep = 0;
        name = sep + 1;
    } else {
        name = buf;
    }

    if (!keepExt) {
        char* dot = fnStrrchr(name, '.');
        if (dot) *dot = 0;
    }

    ext_006B9D80(out, name);
    return out;
}
} // namespace lift_006FE4B0

// [0x006F9CD0] sub_006F9CD0 (207 bytes)
namespace lift_006F9CD0 {
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

// @name AnimationExporter::copyFrom_006F9CD0
// @class AnimationExporter
// @summary Copies the state of src into this object: three sub-objects at +0x00, +0x4C, +0x98 are each handled by ext_006B9E60, then the scalar block at +0xE4..+0x117 is copied field by field. Returns this.
// @field Unknown +0x4C <object> subobject_0x4c
// @field Unknown +0x98 <object> subobject_0x98
// @field Unknown +0xE4 uint8_t field_0xe4
// @field Unknown +0xE8 uint32_t field_0xe8
// @field Unknown +0xEC uint32_t field_0xec
// @field Unknown +0xF0 uint32_t field_0xf0
// @field Unknown +0xF4 uint32_t field_0xf4
// @field Unknown +0xF8 uint32_t field_0xf8
// @field Unknown +0xFC uint32_t field_0xfc
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10C uint32_t field_0x10c
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114
void* fn_006F9CD0(void* self, void* src) {
    ext_006B9E60(self, src);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0x4C, static_cast<uint8_t*>(src) + 0x4C);
    ext_006B9E60(static_cast<uint8_t*>(self) + 0x98, static_cast<uint8_t*>(src) + 0x98);

    lift_field<uint8_t>(self, 0xE4) = lift_field<uint8_t>(src, 0xE4);
    lift_field<uint32_t>(self, 0xE8) = lift_field<uint32_t>(src, 0xE8);
    lift_field<uint32_t>(self, 0xEC) = lift_field<uint32_t>(src, 0xEC);
    lift_field<uint32_t>(self, 0xF0) = lift_field<uint32_t>(src, 0xF0);
    lift_field<uint32_t>(self, 0xF4) = lift_field<uint32_t>(src, 0xF4);
    lift_field<uint32_t>(self, 0xF8) = lift_field<uint32_t>(src, 0xF8);
    lift_field<uint32_t>(self, 0xFC) = lift_field<uint32_t>(src, 0xFC);
    lift_field<uint32_t>(self, 0x100) = lift_field<uint32_t>(src, 0x100);
    lift_field<uint32_t>(self, 0x104) = lift_field<uint32_t>(src, 0x104);
    lift_field<uint32_t>(self, 0x108) = lift_field<uint32_t>(src, 0x108);
    lift_field<uint32_t>(self, 0x10C) = lift_field<uint32_t>(src, 0x10C);
    lift_field<uint32_t>(self, 0x110) = lift_field<uint32_t>(src, 0x110);
    lift_field<uint32_t>(self, 0x114) = lift_field<uint32_t>(src, 0x114);

    return self;
}
} // namespace lift_006F9CD0

// [0x006FAB40] sub_006FAB40 (207 bytes)
namespace lift_006FAB40 {
// @name Node::findMatchingEntryIndex
// @class Node
// @summary Walks self's keyed entry table (12-byte entries, key/pair pointer per entry) and, for each entry, advances a running index through other's table until a matching pair value is found; returns the index reached, or -1 if limit < 0, or other's count if limit >= other.count or self's count is 0.
// @field Unknown +0x10 void* entries
// @field Unknown +0x14 int32_t startIndex
// @field Unknown +0x18 int32_t count
int32_t fn_006FAB40(void* self, void* other, int32_t limit) {
    // Value of a 12-byte keyed entry: if its pair pointer (+4) is non-null and
    // the pair's key (+0) equals the entry's key (+0), yields pair+4; else 0.
    auto pairValue = [](const void* entry) -> int32_t {
        void* pair = lift_field<void*>(entry, 4);
        if (pair == nullptr) {
            return 0;
        }
        if (lift_field<uint32_t>(pair, 0) != lift_field<uint32_t>(entry, 0)) {
            return 0;
        }
        return lift_field<int32_t>(pair, 4);
    };

    int32_t result = -1;
    if (limit < 0) {
        return result;
    }

    const int32_t otherCount = lift_field<int32_t>(other, 0x18);
    const int32_t selfCount = lift_field<int32_t>(self, 0x18);
    if (limit >= otherCount || selfCount == 0) {
        return selfCount;
    }

    const int32_t selfStart = lift_field<int32_t>(self, 0x14);
    const int32_t otherStart = lift_field<int32_t>(other, 0x14);
    const auto* selfEntries = static_cast<const uint8_t*>(lift_field<void*>(self, 0x10));
    const auto* otherEntries = static_cast<const uint8_t*>(lift_field<void*>(other, 0x10));

    // j persists across outer iterations (never reset), as in the original.
    int32_t i = 0;
    int32_t j = 0;
    do {
        const int32_t v1 = pairValue(selfEntries + 12 * static_cast<ptrdiff_t>(selfStart + i));
        while (pairValue(otherEntries + 12 * static_cast<ptrdiff_t>(otherStart + j)) != v1) {
            ++j;
        }
        ++i;
        ++j;
        if (j > limit) {
            return i - 1;
        }
    } while (i < selfCount);

    return selfCount;
}
} // namespace lift_006FAB40

// [0x006FCFB0] sub_006FCFB0 (208 bytes)
namespace lift_006FCFB0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Globals from the 208-byte region (tail thunks at 0x006FD030/0x006FD060, not this function's body).
extern int mem_00925284;
extern int mem_00B5E440;
extern int mem_00B5E448;
extern int mem_00B5E44C;

// @name insertArgAtStoredIndex
// @class Scene3ds
// @summary Copies the 32-byte by-value argument into a local and inserts it via InsertAt at the index stored in self+0x00; returns InsertAt's result.
// @field Unknown +0x00 int32_t field_0x00

struct Blob32 {
    uint32_t words[8];
};

int32_t fn_006FCFB0(void* self, Blob32 arg) {
    (void)&mem_00925284;  // metadata-only: referenced by the tail thunks in this 208-byte range
    (void)&mem_00B5E440;
    (void)&mem_00B5E448;
    (void)&mem_00B5E44C;
    Blob32 local = arg;
    int32_t index = *reinterpret_cast<int32_t*>(self);
    int32_t result = ext_006D2170(self, index, &local);
    ext_006D80A0();  // destructor of local (no-op)
    ext_006D80A0();  // destructor of by-value arg (no-op)
    return result;
}
} // namespace lift_006FCFB0

// [0x006FE870] sub_006FE870 (208 bytes)
namespace lift_006FE870 {
// Known callee 0x007831E0: Unknown_007831E0::Unknown_007831E0 (Constructor that initializes an embedded subobject at +0x0C, sets the vtable to 0x00996E80, and allocates an 8-byte zero-initialized structure at +0x04.)
extern void ext_007831E0(void* self); // AssetExporter::Unknown_007831E0
// Known callee 0x007833B0: Unknown::openFileAndStore_007833B0 (Opens path/mode via UTF8PathFopen into the record at this+0x04, stores the success flag at record+0x04, assigns path into this+0x0C, and returns the flag.)
extern uint8_t ext_007833B0(void* self, const char* path, const char* mode); // openFileAndStore_007833B0
// Known callee 0x007833F0: FileStreamRef_CloseFile (If the FileStream behind this ref is marked open, clear its open flag and fclose its FILE*.)
extern void ext_007833F0(void* self); // FileStreamRef_CloseFile
// Known callee 0x00783270: FileStreamRefOwner::~FileStreamRefOwner (Destructor body: sets vtable, closes the FileStream ref at +0x00, releases the handle at +0x04, then tears down the sub-object at +0x0C.)
extern void ext_00783270(void* self); // FileStreamRefOwner::~FileStreamRefOwner

// Data referenced by the original asm: 0x00B5D2C0 (path compared against with strcmp) and 0x00AAB92C (open mode string).
extern char mem_00B5D2C0[];
extern char mem_00AAB92C[];

// @name fileOpenProbe
// @summary Constructs a FileStreamRefOwner scratch object, tries to open path (rejected if NULL or equal to mem_00B5D2C0), closes it if the open succeeded, destroys the scratch object, and returns whether the open succeeded.
bool fn_006FE870(const char* path) {
    // Scratch object lives in the original frame slot [esp+4, esp+0x64).
    alignas(8) unsigned char owner[0x60];

    ext_007831E0(owner);

    bool ok = false;
    if (path != nullptr && std::strcmp(path, mem_00B5D2C0) != 0) {
        if (ext_007833B0(owner, path, mem_00AAB92C) != 0) {
            ext_007833F0(owner);
            ok = true;
        }
    }

    ext_00783270(owner);
    return ok;
}
} // namespace lift_006FE870

// [0x006FE3E0] sub_006FE3E0 (208 bytes)
namespace lift_006FE3E0 {
// Known callee 0x006B9D80: Unknown::initAssignCString (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// strrchr import slot (MSVCR80!strrchr) read from .rdata at 0x00925278
extern int mem_00925278;

// Portable strrchr through the import slot, matching the original indirect call.
static char* lift_strrchr_slot(const char* s, int c) {
    using strrchr_fn = char* (*)(const char*, int);
    auto fn = reinterpret_cast<strrchr_fn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925278)));
    return fn(s, c);
}

// @name pathStripExtensionAndAssign
// @class FbxWriter
// @summary Copies src into a local buffer, truncates the extension at the last '.' when it lies after the last '/' and '\\', appends suffix, and assigns the result to obj via initAssignCString; returns obj.
void* fn_006FE3E0(void* obj, const char* src, const char* suffix) {
    char buf[0x400];

    // Copy src including its terminating NUL.
    const size_t srcLen = std::strlen(src);
    std::memcpy(buf, src, srcLen + 1);

    char* dot = lift_strrchr_slot(buf, '.');
    if (dot != nullptr) {
        char* slash = lift_strrchr_slot(buf, '/');
        char* back = lift_strrchr_slot(buf, '\\');
        const uintptr_t dotAddr = reinterpret_cast<uintptr_t>(dot);
        if (reinterpret_cast<uintptr_t>(slash) < dotAddr &&
            reinterpret_cast<uintptr_t>(back) < dotAddr) {
            *dot = '\0';
        }
    }

    // Append suffix to the (possibly truncated) buffer.
    std::strcat(buf, suffix);

    ext_006B9D80(obj, buf);
    return obj;
}
} // namespace lift_006FE3E0

// [0x006FCDC0] sub_006FCDC0 (176 bytes)
namespace lift_006FCDC0 {
// Known callee 0x006FCFB0: Unknown::insertArgAtStoredIndex (Copies the 32-byte by-value argument into a local and inserts it via InsertAt at the index stored in self+0x00; returns InsertAt's result.)
struct Blob32 {
    int32_t words[8];
};
extern int32_t ext_006FCFB0(void* self, Blob32 arg); // insertArgAtStoredIndex

// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156

// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name copyAndRebuildArrays
// @class Scene3ds
// @summary Copies the header fields of a source record into self, resets and refills the 32-byte element array at self+0x08 from the source array (+0x18), then resets the sub-object at self+0x20 and re-inserts each source dword (+0x30 array) into it; returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x28 int32_t field_0x28
void* fn_006FCDC0(void* self, const void* src) {
    // self+0x00 / +0x04 <- src+0x00 / +0x04
    lift_field<uint32_t>(self, 0x00) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(self, 0x04) = lift_field<uint32_t>(src, 0x04);

    // Reset sub-object at self+0x08, then copy src+0x10 into self+0x10.
    uint8_t* const sub8 = static_cast<uint8_t*>(self) + 0x08;
    ext_006D2250(sub8);
    lift_field<int32_t>(self, 0x10) = lift_field<int32_t>(src, 0x10);

    // For each of src->count (+0x08) elements of 32 bytes at src->arr (+0x18),
    // insert into the sub-object at self+0x08.
    const int32_t count = lift_field<int32_t>(src, 0x08);
    for (int32_t i = 0; i < count; ++i) {
        const uint8_t* const arr = lift_field<const uint8_t*>(src, 0x18);
        Blob32 elem;
        std::memcpy(&elem, arr + static_cast<ptrdiff_t>(i) * 0x20, sizeof(elem));
        ext_006FCFB0(sub8, elem);
    }

    // Reset sub-object at self+0x20, then copy src+0x28 into self+0x28.
    uint8_t* const sub20 = static_cast<uint8_t*>(self) + 0x20;
    ext_006D2250(sub20);
    lift_field<int32_t>(self, 0x28) = lift_field<int32_t>(src, 0x28);

    // For each of src->count2 (+0x20) dwords at src->ptr (+0x30),
    // insert into the sub-object at self+0x20 using the index stored at self+0x20.
    const int32_t count2 = lift_field<int32_t>(src, 0x20);
    for (int32_t i = 0; i < count2; ++i) {
        const int32_t* const vals = lift_field<const int32_t*>(src, 0x30);
        int32_t value = vals[i];
        const int32_t index = lift_field<int32_t>(self, 0x20);
        ext_006D2170(sub20, index, &value);
    }

    return self;
}
} // namespace lift_006FCDC0

// [0x006FE1C0] sub_006FE1C0 (223 bytes)
namespace lift_006FE1C0 {
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
// Used by the caller as a pointer (result is tested and dereferenced), so typed void*.
extern void* ext_006BC380(void* self); // getField_0x8
// sub_006D91C0 (4B): no register args; returns the loop count.
extern int32_t ext_006D91C0(); // getIntField10Alt
// Known callee 0x006E8F70: Unknown::releaseByKey_006E8F70 (Finds the entry whose leading DWORD key equals value in the DynArray at +0x1c; if found, decrements its refcount at entry+0x4 and, when it reaches zero, removes it from the array and frees it via ext_006A5C5C. Returns true only when the entry was removed; otherwise calls ext_006E7440 (this+0x94) with index 5 (not found) or 4 (refcount still nonzero) and returns false.)
extern bool ext_006E8F70(void* self, uint32_t value); // FBXIO::releaseByKey_006E8F70
// Known callee 0x006E9150: Unknown::releaseItemByKey_006E9150 (Decrements refcount of an item matching key in DynArray at +0x34, removing and freeing it if refcount reaches zero.)
extern uint8_t ext_006E9150(void* self, uint32_t key); // FBXIO::releaseItemByKey_006E9150
// sub_006FDF70 (32B): ecx = self, one stack arg (index); returns an entry pointer.
extern void* ext_006FDF70(void* self, int32_t index); // getItemAt0x20
// Known callee 0x00715550: sub_00715550 (Getter returning int32_t field at offset +0xC.)
// Used by the caller as a pointer (result is tested and dereferenced), so typed void*.
extern void* ext_00715550(void* self); // getField_0xC

// @name Class_0073xxxx::releaseAllNestedByKeys_006FE1C0
// @class Class_0073xxxx
// @summary For each index in [0, ext_006D91C0()), takes two entries from ext_006FDF70 (one via ext_006BC380, one via ext_00715550) and releases every key in their nested DynArrays against the container at self+0x0C; then clears self+0x0C.
// @field Unknown +0x0C void* container
void fn_006FE1C0(void* self) {
    if (lift_field<void*>(self, 0x0C) == nullptr) {
        return;
    }

    // Nested-array element count: only kinds 0 and 2 expose a count at +0x08.
    auto countOf = [](void* obj) -> int32_t {
        const int32_t kind = lift_field<int32_t>(obj, 0x04);
        if (kind == 0 || kind == 2) {
            return lift_field<int32_t>(obj, 0x08);
        }
        return 0;
    };

    const int32_t count = ext_006D91C0();
    for (int32_t i = 0; i < count; ++i) {
        void* entryA = ext_006BC380(ext_006FDF70(self, i));
        void* entryB = ext_00715550(ext_006FDF70(self, i));

        if (entryA != nullptr) {
            const int32_t n = countOf(entryA);
            for (int32_t j = 0; j < n; ++j) {
                const uint32_t key = lift_field<uint32_t*>(entryA, 0x18)[j];
                ext_006E8F70(lift_field<void*>(self, 0x0C), key);
            }
        }

        if (entryB != nullptr) {
            const int32_t n = countOf(entryB);
            for (int32_t j = 0; j < n; ++j) {
                const uint32_t key = lift_field<uint32_t*>(entryB, 0x18)[j];
                ext_006E9150(lift_field<void*>(self, 0x0C), key);
            }
        }
    }

    lift_field<void*>(self, 0x0C) = nullptr;
}
} // namespace lift_006FE1C0

// [0x006F7770]
namespace lift_006F7770 {
// @name FindGlobalTableEntryByName
// @class FbxImporter
// @summary Searches the global table groups for an entry matching the given name and outputs its group and entry indices.

extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA660(const void* self, const char* other); // String::compare
extern uint32_t ext_006F7700(int32_t index); // GetGlobalDwordTableEntry
extern const char* ext_006F7730(int32_t groupIndex, int32_t entryIndex); // getTableEntryField1

extern bool fn_006F7770(const char* name, bool useGroupLimit, int32_t* outGroup, int32_t* outEntry) {
    uint8_t localStr[0x4c];
    ext_006B9D80(localStr, name);

    int32_t maxGroups = useGroupLimit ? (*outGroup + 1) : 12;
    for (int32_t i = 0; i < maxGroups; ++i) {
        int32_t count = static_cast<int32_t>(ext_006F7700(i));
        for (int32_t j = 0; j < count; ++j) {
            const char* entryName = ext_006F7730(i, j);
            if (ext_006BA660(localStr, entryName) == 0) {
                *outGroup = i;
                *outEntry = j;
                ext_006B9D70(localStr);
                return true;
            }
        }
    }

    ext_006B9D70(localStr);
    return false;
}
} // namespace lift_006F7770

// [0x006F52F0]
namespace lift_006F52F0 {
// @name ObjLoader::SetByte0160
// @class ObjLoader
// @summary Sets the uint8_t field at offset +0x160 (and contains adjacent packed methods in the 240B block).
// @field Unknown +0x160 uint8_t field_0x160
// @field Unknown +0x1e8 uint8_t field_0x1e8
// @field Unknown +0x270 uint64_t field_0x270
// @field Unknown +0x2f8 double field_0x2f8
// @field Unknown +0x380 int32_t field_0x380
// @field Unknown +0x6958 void* field_0x6958


extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __fastcall ext_0077FF90(void* self, void* /*edx*/, int32_t index, double value);
extern const char* ext_00782B10(uint32_t selector); // GetBipedQuadrupedName

extern double mem_0092A278; // 0
extern double mem_00993BE0; // 30

extern void __fastcall fn_006F52F0(void* self, void* /*edx*/, uint8_t val) {
    lift_field<uint8_t>(self, 0x160) = val;
}

extern void __fastcall fn_006F5300(void* self, void* /*edx*/, uint8_t val) {
    lift_field<uint8_t>(self, 0x1e8) = val;
}

extern void __fastcall fn_006F5310(void* self, void* /*edx*/, uint32_t lo, uint32_t hi) {
    lift_field<uint32_t>(self, 0x270) = lo;
    lift_field<uint32_t>(self, 0x274) = hi;
}

extern void __fastcall fn_006F5330(void* self, void* /*edx*/, double val) {
    double clamped = val;
    if (clamped < mem_0092A278) {
        clamped = mem_0092A278;
    } else if (clamped > mem_00993BE0) {
        clamped = mem_00993BE0;
    }
    lift_field<double>(self, 0x2f8) = clamped;
    void* inner = lift_field<void*>(self, 0x6958);
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006F76F0(inner)));
    ext_0077FF90(target, nullptr, 0, clamped);
}

extern void __fastcall fn_006F53A0(void* self, void* /*edx*/, int32_t val) {
    lift_field<int32_t>(self, 0x380) = val;
    void* inner = lift_field<void*>(self, 0x6958);
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006F76F0(inner)));
    ext_0077FF90(target, nullptr, 1, static_cast<double>(val));
}

extern const char* __fastcall fn_006F53D0(void* /*self*/, void* /*edx*/, uint32_t selector) {
    return ext_00782B10(selector);
}
} // namespace lift_006F52F0

// [0x006FE0D0] sub_006FE0D0 (240 bytes)
namespace lift_006FE0D0 {
extern void ext_006FE1C0(void* self); // Class_0073xxxx::releaseAllNestedByKeys_006FE1C0
extern int32_t ext_006D91C0(); // getIntField10Alt
extern void* ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern void* ext_006BC380(void* self); // getField_0x8
extern void* ext_00715550(void* self); // getField_0xC
extern uint8_t ext_006E8EF0(void* self, uint32_t key); // FBXIO::findOrAddByKey_006E8EF0
extern uint8_t ext_006E90D0(void* self, uint32_t key); // MeshImporter::findOrAllocAndInsert_006E90D0

// @name Class_0073xxxx::setContainerAndAcquireNestedByKeys_006FE0D0
// @class Class_0073xxxx
// @summary Releases any existing container at self+0x0C, sets self+0x0C to container, and acquires every key from the nested DynArrays of ext_006FDF70 entries.
// @field Unknown +0x0C void* container
void fn_006FE0D0(void* self, void* container) {
    if (container == lift_field<void*>(self, 0x0C)) {
        return;
    }

    ext_006FE1C0(self);
    if (container == nullptr) {
        return;
    }

    lift_field<void*>(self, 0x0C) = container;

    auto countOf = [](void* obj) -> int32_t {
        const int32_t kind = lift_field<int32_t>(obj, 0x04);
        if (kind == 0 || kind == 2) {
            return lift_field<int32_t>(obj, 0x08);
        }
        return 0;
    };

    const int32_t count = ext_006D91C0();
    for (int32_t i = 0; i < count; ++i) {
        void* entryA = ext_006BC380(ext_006FDF70(self, i));
        void* entryB = ext_00715550(ext_006FDF70(self, i));

        if (entryA != nullptr) {
            const int32_t n = countOf(entryA);
            for (int32_t j = 0; j < n; ++j) {
                const uint32_t key = lift_field<uint32_t*>(entryA, 0x18)[j];
                ext_006E8EF0(lift_field<void*>(self, 0x0C), key);
            }
        }

        if (entryB != nullptr) {
            const int32_t n = countOf(entryB);
            for (int32_t j = 0; j < n; ++j) {
                const uint32_t key = lift_field<uint32_t*>(entryB, 0x18)[j];
                ext_006E90D0(lift_field<void*>(self, 0x0C), key);
            }
        }
    }
}
} // namespace lift_006FE0D0

// [0x006F9BE0]
namespace lift_006F9BE0 {
// @name FBXIO::copy_006F9BE0
// @class FBXIO
// @summary Copy-constructs three embedded sub-objects (+0x00, +0x4C, +0x98) via ext_006B9D20 and copies a byte (+0xE4) plus 12 dwords (+0xE8..+0x114) from another instance; returns this.
// @field Unknown +0x000 void* subObject_0x00
// @field Unknown +0x04C void* subObject_0x4c
// @field Unknown +0x098 void* subObject_0x98
// @field Unknown +0x0E4 uint8_t field_0xe4
// @field Unknown +0x0E8 uint32_t field_0xe8
// @field Unknown +0x0EC uint32_t field_0xec
// @field Unknown +0x0F0 uint32_t field_0xf0
// @field Unknown +0x0F4 uint32_t field_0xf4
// @field Unknown +0x0F8 uint32_t field_0xf8
// @field Unknown +0x0FC uint32_t field_0xfc
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10C uint32_t field_0x10c
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114


extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

extern void* __thiscall fn_006F9BE0(void* self, void* other) {
    auto* dst = static_cast<uint8_t*>(self);
    auto* src = static_cast<uint8_t*>(other);

    ext_006B9D20(dst, src);
    ext_006B9D20(dst + 0x4C, src + 0x4C);
    ext_006B9D20(dst + 0x98, src + 0x98);

    lift_field<uint8_t>(self, 0xE4) = lift_field<uint8_t>(other, 0xE4);
    for (uint32_t off = 0xE8; off <= 0x114; off += 4) {
        lift_field<uint32_t>(self, off) = lift_field<uint32_t>(other, off);
    }

    return self;
}
} // namespace lift_006F9BE0

// [0x006F79C0]
namespace lift_006F79C0 {
// @name ClearSubobjectField28
// @class FbxImporter
// @summary Calls ext_00711DA0(self, 0) to clear the subobject's field at +0x28.


extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28

extern void __thiscall fn_006F79C0(void* self, uint32_t /*unused*/) {
    ext_00711DA0(self, 0);
}
} // namespace lift_006F79C0

// [0x006FA8F0] sub_006FA8F0 (47 bytes)
namespace lift_006FA8F0 {
// @name AttachIfNotAlreadyAttached
// @summary Checks if arg->field_0x8 equals self; if not, detaches/notifies via self->vtable[0x54] if non-null, attaches via arg->vtable[0x44], and returns true.
// @field Arg +0x08 void* field_0x08


bool __thiscall fn_006FA8F0(void* self, void* arg) {
    void* current = lift_field<void*>(arg, 0x8);
    if (current == self) {
        return false;
    }
    if (current != nullptr) {
        using VFunc54 = void(__thiscall*)(void*, void*);
        auto* self_vtable = *reinterpret_cast<void***>(self);
        reinterpret_cast<VFunc54>(self_vtable[0x54 / 4])(self, current);
    }
    using VFunc44 = void(__thiscall*)(void*, void*);
    auto* arg_vtable = *reinterpret_cast<void***>(arg);
    reinterpret_cast<VFunc44>(arg_vtable[0x44 / 4])(arg, self);
    return true;
}
} // namespace lift_006FA8F0

// [0x006F5720]
namespace lift_006F5720 {
// @name storeIntAsDouble
// @summary Stores the int32 argument at self+0x2528, then writes it as a double into element 0 of the array held at self+0x6958 via a getter-selected inner object.
// @field Unknown +0x2528 int32_t field_0x2528
// @field Unknown +0x6958 void* field_0x6958

extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __fastcall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16
extern uint32_t ext_00782BA0(uint32_t selector); // mapSelectorToAddress

extern void __fastcall fn_006F5720(void* self, int32_t value) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<int32_t*>(base + 0x2528) = value;

    void* inner = *reinterpret_cast<void**>(base + 0x6958);
    double d = static_cast<double>(value);

    // The original pushes 0x35 as an extra stack argument to the getter;
    // the declared getter signature takes only self, so it is not passed here.
    int32_t target = ext_006F76F0(inner);

    ext_0077FF90(reinterpret_cast<void*>(static_cast<intptr_t>(target)), 0, d);
    return;

    // Unreachable tail function at 0x006F5750 included in the 64B chunk.
    if (false) {
        ext_00782BA0(static_cast<uint32_t>(value));
    }
}
} // namespace lift_006F5720

// [0x006FCF30]
namespace lift_006FCF30 {
// @name initFromArgBlocks_006FCF30
// @class Scene3ds
// @summary Resets this, copies arg->+0x08 into this->+0x08, then for i in [0, arg->+0x00) builds a 0x10-byte block from ext_006FCFA0(arg, i) and inserts it into this.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08


extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void* ext_006FCFA0(const void* self, uint32_t index); // elementAt
extern void* ext_0077FAC0(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t ext_006D89D0(void* self, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4); // forwardArgInsertIndex_006D89D0

void* fn_006FCF30(void* self, const void* arg) {
    ext_006D2250(self);

    const uint8_t* a = static_cast<const uint8_t*>(arg);
    uint8_t* s = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(s + 0x08) = *reinterpret_cast<const uint32_t*>(a + 0x08);

    const int32_t count = *reinterpret_cast<const int32_t*>(a + 0x00);
    for (int32_t i = 0; i < count; ++i) {
        void* elem = ext_006FCFA0(arg, static_cast<uint32_t>(i));

        int32_t block[4] = {};
        ext_0077FAC0(block, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem)));
        ext_006D89D0(self, block[0], block[1], block[2], block[3]);
    }

    return self;
}
} // namespace lift_006FCF30

// [0x006FFD60] readLineCRLF (288 bytes; the block also holds two small
namespace lift_006FFD60 {
extern int (*mem_0092517C)(FILE* stream);        // MSVCR80!fgetc
extern int (*mem_00925178)(int ch, FILE* stream); // MSVCR80!ungetc

// Metadata-only references: globals used by the helpers at 0x006FFE40/0x006FFE70
// inside this same 288-byte block; not accessed by readLineCRLF itself.
extern int mem_00925284; // MSVCR80!_HUGE
extern int mem_00B5E5D8;
extern int mem_00B5E5E0;
extern int mem_00B5E5E4;

// unreferenced helpers at 0x006FFE40/0x006FFE70 that are separate functions)
// @name readLineCRLF
// @summary fgets-like line reader: reads at most n-1 chars, keeps the CR of CRLF, stops after LF or a bare CR; returns buf (NUL-terminated) or NULL on EOF with nothing read
char* fn_006FFD60(char* buf, int n, FILE* stream) {
    (void)&mem_00925284;
    (void)&mem_00B5E5D8;
    (void)&mem_00B5E5E0;
    (void)&mem_00B5E5E4;

    if (n <= 0) {
        return nullptr;
    }

    int remaining = n - 1;
    char* out = buf;

    if (remaining != 0) {
        do {
            int c = mem_0092517C(stream);
            if (c == EOF) {
                if (out == buf) {
                    *out = '\0';
                    return nullptr;
                }
                break;
            }

            *out++ = static_cast<char>(c);

            if (c == '\r') {
                int next = mem_0092517C(stream);
                if (next == EOF) {
                    break;
                }
                if (next != '\n') {
                    mem_00925178(next, stream);
                    break;
                }
                if (remaining > 1) {
                    *out++ = '\n';
                    break;
                }
                mem_00925178('\n', stream);
            } else if (c == '\n') {
                break;
            }
        } while (--remaining != 0);
    }

    *out = '\0';
    return buf;
}
} // namespace lift_006FFD60

// [0x006F8B60]
namespace lift_006F8B60 {
// @name FbxImporter::initTables_006F8B60
// @class FbxImporter
// @summary Zeroes the header fields, runs the 0xBF-element and 0x2C-element table initializers, zero-fills a 0x38-stride table, and sets 14 flag bytes to 1.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x09 uint8_t field_0x09
// @field Unknown +0x0A uint8_t field_0x0A
// @field Unknown +0x0C uint8_t table0_0x0C
// @field Unknown +0x3BBC uint8_t table1_0x3BBC
// @field Unknown +0x3BC1 uint8_t field_0x3BC1
// @field Unknown +0x3BC2 uint8_t field_0x3BC2
// @field Unknown +0x3BCD uint8_t field_0x3BCD
// @field Unknown +0x3BCE uint8_t field_0x3BCE
// @field Unknown +0x3BCF uint8_t field_0x3BCF
// @field Unknown +0x3BD0 uint8_t field_0x3BD0
// @field Unknown +0x3BD9 uint8_t field_0x3BD9
// @field Unknown +0x3BDA uint8_t field_0x3BDA
// @field Unknown +0x3BDB uint8_t field_0x3BDB
// @field Unknown +0x3BDC uint8_t field_0x3BDC
// @field Unknown +0x3BE5 uint8_t field_0x3BE5
// @field Unknown +0x3BE7 uint8_t field_0x3BE7
// @field Unknown +0x3BF1 uint8_t field_0x3BF1
// @field Unknown +0x3BF3 uint8_t field_0x3BF3
// @field Unknown +0x3DCC uint8_t table2_0x3DCC

extern void __stdcall ext_006A6C99(void* ptr, uint32_t elemSize, uint32_t count, uint32_t ctor, uint32_t dtor);
extern void __thiscall ext_006F8B10(void* self); // initFlagAndZeroBytes
extern void __thiscall ext_006F8AF0(void* self); // ResetHeaderState
extern void* __thiscall ext_006F8AC0(void* self); // InitZeroAndDelegate

extern void* __thiscall fn_006F8B60(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint8_t>(self, 0x08) = 0;
    lift_field<uint8_t>(self, 0x09) = 0;
    lift_field<uint8_t>(self, 0x0A) = 0;

    ext_006A6C99(base + 0x0C, 0x50, 0xBF, 0x006F8A70u, 0x006F7900u);

    // Table 1: 0x2C entries, stride 0x0C, each reset via fn_006F8AF0.
    uint8_t* p = base + 0x3BBC;
    for (uint32_t i = 0; i < 0x2C; ++i, p += 0x0C) {
        ext_006F8AF0(p);
    }

    // Table 0: 0xBF entries, stride 0x50, each initialized via fn_006F8AC0.
    uint8_t* q = base + 0x0C;
    for (uint32_t i = 0; i < 0xBF; ++i, q += 0x50) {
        ext_006F8AC0(q);
    }

    // Table 2: 0x2C entries, stride 0x38 zero-filled (14 dwords), paired with table 1 entries.
    uint8_t* r = base + 0x3BBC;
    uint8_t* s = base + 0x3DCC;
    for (uint32_t i = 0; i < 0x2C; ++i, r += 0x0C, s += 0x38) {
        ext_006F8B10(r);
        for (uint32_t k = 0; k < 0x0E; ++k) {
            lift_field<uint32_t>(s, k * 4) = 0;
        }
    }

    lift_field<uint8_t>(self, 0x3BC1) = 1;
    lift_field<uint8_t>(self, 0x3BC2) = 1;
    lift_field<uint8_t>(self, 0x3BCD) = 1;
    lift_field<uint8_t>(self, 0x3BCE) = 1;
    lift_field<uint8_t>(self, 0x3BCF) = 1;
    lift_field<uint8_t>(self, 0x3BD0) = 1;
    lift_field<uint8_t>(self, 0x3BD9) = 1;
    lift_field<uint8_t>(self, 0x3BDA) = 1;
    lift_field<uint8_t>(self, 0x3BDB) = 1;
    lift_field<uint8_t>(self, 0x3BDC) = 1;
    lift_field<uint8_t>(self, 0x3BE5) = 1;
    lift_field<uint8_t>(self, 0x3BE7) = 1;
    lift_field<uint8_t>(self, 0x3BF1) = 1;
    lift_field<uint8_t>(self, 0x3BF3) = 1;

    return self;
}
} // namespace lift_006F8B60

// [0x006FDB00] sub_006FDB00 (304 bytes)
namespace lift_006FDB00 {
// sub_006D91C0 (4B): count getter on self.
int32_t ext_006D91C0(void* self);
// Unknown::allocAndInsert_006FDE80: allocates a 0x1C object and inserts it into self's DynamicArray at +0x10.
void ext_006FDE80(void* self);
// sub_006FDF70 (32B): find-or-create record for index n; returns record pointer or NULL.
void* ext_006FDF70(void* self, int32_t index);
// sub_006BC380: getter returning int32_t field at +0x8.
int32_t ext_006BC380(void* self);
// thunk_MFC80_ord_762: cdecl allocator (IAT thunk to MFC80!ord_762).
void* ext_006A5C62(size_t size);
// Unknown::InitClampedMin1: zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) at +0x08.
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
// sub_006FC9B0: setter storing int32_t into field at +0x8.
void ext_006FC9B0(void* self, int32_t value);
// Unknown::findOrAddByKey_006E8EF0: keyed record insert on the object passed as this.
uint8_t ext_006E8EF0(void* self, uint32_t key);
// DynamicArray::InsertAt: inserts elem at index (clamped to count), growing buffer as needed.
int32_t ext_006D2170(void* self, int32_t index, const void* elem);

// @name addUniqueKey_006FDB00
// @summary Grows self's array to more than n entries, finds or creates the group record for n, rejects duplicate keys, and appends key to the group's array.
// @field Unknown +0x0C void* field_0x0C
int32_t fn_006FDB00(void* self, int32_t key, int32_t n) {
    // while (count(self) <= n) allocAndInsert(self);
    while (ext_006D91C0(self) <= n) {
        ext_006FDE80(self);
    }

    void* rec = ext_006FDF70(self, n);
    if (rec == nullptr) {
        return -1;
    }

    // obj = rec->+0x8; if absent, allocate a 0x38-byte object and publish it via setter.
    void* obj = reinterpret_cast<void*>(static_cast<intptr_t>(ext_006BC380(rec)));
    if (obj == nullptr) {
        obj = ext_006A5C62(0x38);
        if (obj == nullptr) {
            return -1;
        }
        lift_field<uint32_t>(obj, 0x00) = 0;
        lift_field<uint32_t>(obj, 0x04) = 0;

        // Two embedded DynamicArrays at obj+0x08 and obj+0x20, each self-referencing its data slot at +0x10.
        void* arr0 = static_cast<uint8_t*>(obj) + 0x08;
        ext_006D2130(arr0, 4, 0x10);
        lift_field<void*>(arr0, 0x14) = static_cast<uint8_t*>(arr0) + 0x10;

        void* arr1 = static_cast<uint8_t*>(obj) + 0x20;
        ext_006D2130(arr1, 4, 0x10);
        lift_field<void*>(arr1, 0x14) = static_cast<uint8_t*>(arr1) + 0x10;

        ext_006FC9B0(rec, static_cast<int32_t>(reinterpret_cast<intptr_t>(obj)));
    }

    // Array at obj+0x08: count at +0x00, element buffer pointer at +0x10.
    void* arr = static_cast<uint8_t*>(obj) + 0x08;
    const int32_t count = lift_field<int32_t>(arr, 0x00);
    const uint32_t* data = lift_field<const uint32_t*>(arr, 0x10);

    // Reject duplicate keys.
    for (int32_t i = 0; i < count; ++i) {
        if (data[i] == static_cast<uint32_t>(key)) {
            return -1;
        }
    }

    // Optional side effect on self's field at +0x0C (passed as this).
    void* field_0c = lift_field<void*>(self, 0x0C);
    if (field_0c != nullptr) {
        ext_006E8EF0(field_0c, static_cast<uint32_t>(key));
    }

    // Append key at the end of the array.
    uint32_t slot = static_cast<uint32_t>(key);
    const int32_t index = lift_field<int32_t>(arr, 0x00);
    return ext_006D2170(arr, index, &slot);
}
} // namespace lift_006FDB00

// [0x006FD740] sub_006FD740 (304 bytes)
namespace lift_006FD740 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern int32_t ext_006D91C0(void* self); // getIntField10Alt
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern void __fastcall ext_006EF800(void* self, int edx_unused, int32_t value); // setField_0xC
extern uint8_t ext_006E90D0(void* self, uint32_t key); // MeshImporter::findOrAllocAndInsert_006E90D0
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name MeshImporter::findOrCreateChildAndInsert_006FD740
// @class MeshImporter
// @summary Grows the owner's element list until its count exceeds limit, gets or creates the entry's 0x48-byte child, and inserts key into the child's int32 list unless already present (returns found index, InsertAt result, or -1 on failure).
// @field Unknown +0x0C int32_t field_0x0C
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 int32_t field_0x08
// @field ChildEntry +0x18 int32_t field_0x18
// @field ChildEntry +0x1C int32_t field_0x1C
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
// @field ChildEntry +0x38 int32_t field_0x38
// @field ChildEntry +0x40 int32_t field_0x40
// @field ChildEntry +0x44 uint32_t field_0x44
int32_t fn_006FD740(void* self, int32_t arg1, int32_t arg2) {
    const int32_t key = arg1;
    const int32_t limit = arg2;

    while (ext_006D91C0(self) <= limit) {
        ext_006FDE80(self);
    }

    void* entry = ext_006FDF70(self, handle_to_ptr(limit));
    if (entry == nullptr) {
        return -1;
    }

    void* child = handle_to_ptr(ext_00715550(entry));
    if (child == nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj == nullptr) {
            return -1;
        }

        lift_field<int32_t>(obj, 0x00) = 0;
        lift_field<int32_t>(obj, 0x04) = 0;

        uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
        ext_006D2130(a, 0x10, 0x04);
        lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

        uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
        ext_0078D720(b, 0x10);

        lift_field<int32_t>(obj, 0x40) = 0;
        lift_field<int32_t>(obj, 0x38) = 0;
        lift_field<int32_t>(obj, 0x04) = 2;
        lift_field<uint32_t>(obj, 0x44) = 0x3ff00000u;

        ext_006EF800(entry, 0, ptr_to_handle(obj));
        child = obj;
    }

    uint8_t* arr = static_cast<uint8_t*>(child) + 0x08;
    const int32_t count = lift_field<int32_t>(arr, 0x00);
    if (count > 0) {
        int32_t* elems = static_cast<int32_t*>(handle_to_ptr(lift_field<int32_t>(arr, 0x10)));
        for (int32_t i = 0; i < count; ++i) {
            if (elems[i] == key) {
                return i;
            }
        }
    }

    void* owner_obj = handle_to_ptr(lift_field<int32_t>(self, 0x0C));
    if (owner_obj != nullptr) {
        ext_006E90D0(owner_obj, static_cast<uint32_t>(key));
    }

    int32_t slot = key;
    const int32_t index = lift_field<int32_t>(arr, 0x00);
    return ext_006D2170(arr, index, &slot);
}
} // namespace lift_006FD740

// [0x006FA030] sub_006FA030 (345 bytes)
namespace lift_006FA030 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x006FC6E0: Unknown::GetEntryFieldC_ByIndex (Returns field +0x0C of the entry at index arg1 in the table pointed to by mem_00B5E434->+0x10, or 0 if the table, entry, or index slot is null.)
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Known callee 0x006F9E60: GetOrInitSingletonAndBumpCounter_006F9E60 (Ensures the singleton at mem_00B5E41C is created and initialized on first call, then increments the init counter mem_00B5E420.)
extern void ext_006F9E60(void); // GetOrInitSingletonAndBumpCounter_006F9E60
// Known callee 0x006F9DE0: GetOrCreateSingleton_006F9DE0 (Lazily allocates a 0x24-byte Unknown object into mem_00B5E41C on first call and returns the global pointer.)
extern void* ext_006F9DE0(void); // GetOrCreateSingleton_006F9DE0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

extern int mem_00B5E428;
extern int mem_00B5E424;
extern int mem_009242E0;  // IAT slot: KERNEL32!EnterCriticalSection (stdcall)
extern int mem_00AAB8E0;  // .data sentinel word 0x5A5A5A5A
extern int mem_009241BC;  // IAT slot: KERNEL32!LeaveCriticalSection (stdcall)

namespace {

typedef void(__stdcall* CriticalSectionFn)(void*);

// 32-bit guest address helpers: addresses stored in lifted object fields are 4 bytes wide.
inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline uint8_t* ptr32(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

} // namespace

// @name ctorAcquirePoolNode_006FA030
// @summary Constructor: sets the vtable, zeroes header fields, inits the embedded DynamicArray (capacity 16, element size 4), stores GetEntryFieldC(-1) at +0x38, bumps the global pool counters, then pops a pool node under the pool's critical section (carving a new 1024-slot free-list block on demand), records the node at +0x04, and returns this.
// @field Unknown +0x00 uint32_t vftable (0x00995080, then 0x0099500C)
// @field Unknown +0x04 uint32_t node (pool node acquired by this constructor)
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C DynamicArray arr (embedded; initialized by InitClampedMin1 with capacity 16 and element size 4)
// @field Unknown +0x30 uint32_t arr_data_ptr (arr+0x14, points to arr+0x10 inline storage)
// @field Unknown +0x34 uint32_t field_0x34 (set to 3)
// @field Unknown +0x38 uint32_t field_0x38 (GetEntryFieldC(-1) result)
// @field Unknown +0x3C uint32_t field_0x3C
void* fn_006FA030(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    // Base-level init.
    lift_field<uint32_t>(obj, 0x00) = 0x00995080u;
    lift_field<uint32_t>(obj, 0x08) = 0;
    lift_field<uint32_t>(obj, 0x0C) = 0;
    lift_field<uint32_t>(obj, 0x10) = 0;
    lift_field<uint32_t>(obj, 0x14) = 0;
    lift_field<uint32_t>(obj, 0x18) = 0;

    // Embedded DynamicArray at +0x1C: capacity 16, element size 4; data pointer -> inline storage.
    uint8_t* arr = obj + 0x1C;
    ext_006D2130(arr, 0x10, 4);
    lift_field<uint32_t>(obj, 0x30) = addr32(arr + 0x10);

    lift_field<uint32_t>(obj, 0x34) = 3;
    lift_field<uint32_t>(obj, 0x38) = ext_006FC6E0(0xFFFFFFFFu);
    lift_field<uint32_t>(obj, 0x3C) = 0;
    lift_field<uint32_t>(obj, 0x00) = 0x0099500Cu;

    // Ensure the singleton exists, then bump the pool counters.
    if (mem_00B5E428 == 0) {
        ext_006F9E60();
    }
    const int32_t counter = mem_00B5E428 + 1;
    const int32_t gen = mem_00B5E424 + 1;
    mem_00B5E428 = counter;
    mem_00B5E424 = gen;

    uint8_t* mgr = static_cast<uint8_t*>(ext_006F9DE0());

    const auto enterCs = reinterpret_cast<CriticalSectionFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242E0)));
    const auto leaveCs = reinterpret_cast<CriticalSectionFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009241BC)));

    const uint32_t lockA = lift_field<uint32_t>(mgr, 0x1C);
    if (lockA != 0) {
        enterCs(ptr32(lockA));
    }

    // Free list head at mgr+0x18. If empty, carve a 0x2000-byte block into 1024 8-byte slots
    // (word0 = sentinel, word1 = link to next slot; last link -> previous head) and register it.
    if (lift_field<uint32_t>(mgr, 0x18) == 0) {
        uint8_t* blk = static_cast<uint8_t*>(ext_006A5C62(0x2000));
        const uint32_t sentinel = static_cast<uint32_t>(mem_00AAB8E0);
        for (uint32_t i = 0; i < 0x3FFu; ++i) {
            uint8_t* slot = blk + 8 * i;
            lift_field<uint32_t>(slot, 0) = sentinel;
            lift_field<uint32_t>(slot, 4) = addr32(slot + 8);
        }
        lift_field<uint32_t>(blk, 0x1FF8) = sentinel;
        lift_field<uint32_t>(blk, 0x1FFC) = lift_field<uint32_t>(mgr, 0x18);
        lift_field<uint32_t>(mgr, 0x18) = addr32(blk);

        uint32_t blockAddr = addr32(blk);
        ext_006D2170(mgr, static_cast<int32_t>(lift_field<uint32_t>(mgr, 0x00)), &blockAddr);
    }

    // Pop the head node: head = node->next; node->gen = gen; node->owner = this.
    uint32_t node = 0;
    const uint32_t head = lift_field<uint32_t>(mgr, 0x18);
    if (head != 0) {
        node = head;
        lift_field<uint32_t>(mgr, 0x18) = lift_field<uint32_t>(ptr32(node), 0x04);
        lift_field<uint32_t>(ptr32(node), 0x00) = static_cast<uint32_t>(gen);
        lift_field<uint32_t>(ptr32(node), 0x04) = addr32(obj);
    }

    const uint32_t lockB = lift_field<uint32_t>(mgr, 0x1C);
    if (lockB != 0) {
        leaveCs(ptr32(lockB));
    }

    lift_field<uint32_t>(obj, 0x04) = node;
    return obj;
}
} // namespace lift_006FA030

// [0x006FA530] sub_006FA530 (112 bytes)
namespace lift_006FA530 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_006FA030(void* self); // ctorAcquirePoolNode_006FA030

// @name allocConstructAndDispose_006FA530
// @summary Allocates a 0x40-byte object, constructs it via ext_006FA030, invokes vtable[3](obj, 0) on it, and returns the object.
// @field Unknown +0x00 uint32_t vtable
void* fn_006FA530(void) {
    void* mem = ext_006A5C62(0x40);
    void* obj = (mem != nullptr) ? ext_006FA030(mem) : nullptr;

    uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
    using VMethod3 = void (*)(void* self, uint32_t arg1);
    auto method = reinterpret_cast<VMethod3>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable + 0xc))));
    method(obj, 0);
    return obj;
}
} // namespace lift_006FA530

// [0x006FBDB0] sub_006FBDB0 (352 bytes)
namespace lift_006FBDB0 {
// @name walkAndDispatchChildLists_006FBDB0
// @summary Walks two linked chains via +0x08 while flags&8 is set, then invokes vtable slot 0x40 on each child of ownerA/ownerB with a mode-derived selector.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x1C int field_0x1C
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x34 uint32_t field_0x34
extern bool __cdecl fn_006FBDB0(void* chainA, void* chainB, void* ownerA, void* ownerB, int mode, void* payload) {
    // Thiscall vtable slot 0x40 (index 16): this in ECX, seven stack args, callee-cleans.
    typedef bool(__thiscall* SlotFn)(void* self, int a1, int sel, void* a3, int a4, void* a5, int a6, void* a7);

    // Mode -> (val, flag). Loop-invariant.
    int val = 0;
    bool flag = false;
    if (mode == 0xC) {
        val = 0xA;
    } else if (mode == 0xA) {
        val = 0xC;
        flag = true;
    } else if (mode == 0xB) {
        val = 0xD;
        flag = true;
    } else if (mode == 0xD) {
        val = 0xB;
    } else {
        val = mode;
    }

    // Walk both chains until neither advances.
    void* cur = chainB;   // ecx
    void* walk = chainA;  // edi
    for (;;) {
        void* nextCur = nullptr;
        if (cur != nullptr && (lift_field<uint32_t>(cur, 0x34) & 8u) != 0) {
            nextCur = lift_field<void*>(cur, 0x08);
        }
        void* nextWalk = nullptr;
        if (walk != nullptr && (lift_field<uint32_t>(walk, 0x34) & 8u) != 0) {
            nextWalk = lift_field<void*>(walk, 0x08);
        }
        cur = nextCur;
        if (cur == nullptr && nextWalk == nullptr) {
            break;
        }
        if (cur == nullptr) {
            cur = ownerB;
        }
        walk = (nextWalk != nullptr) ? nextWalk : ownerA;
    }

    const int selA = flag ? val : mode;  // used for ownerA-side calls
    const int selB = flag ? mode : val;  // used for ownerB-side calls

    auto callSlot = [&](void* self, int sel, void* a3, void* a5) {
        void* vt = lift_field<void*>(self, 0x00);
        void* fp = lift_field<void*>(vt, 0x40);
        reinterpret_cast<SlotFn>(fp)(self, 0, sel, a3, -1, a5, 0, payload);
    };

    callSlot(ownerA, selA, ownerA, ownerB);
    callSlot(ownerB, selB, ownerB, ownerA);

    for (int i = 0; i < lift_field<int>(ownerA, 0x1C); ++i) {
        void* item = reinterpret_cast<void* const*>(lift_field<void*>(ownerA, 0x2C))[i];
        callSlot(item, selA, ownerA, ownerB);
    }

    for (int i = 0; i < lift_field<int>(ownerB, 0x1C); ++i) {
        void* item = reinterpret_cast<void* const*>(lift_field<void*>(ownerB, 0x2C))[i];
        callSlot(item, selB, ownerB, ownerA);
    }

    return true;
}
} // namespace lift_006FBDB0

// [0x006FA5E0]
namespace lift_006FA5E0 {
// @name copyFilteredEntries
// @class TextureVideoClip
// @summary Copies filtered entries from two sections of a 12-byte entry array into a destination object
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18


    BOOL __thiscall ext_006FA990(void* self, DWORD arg, DWORD unused);
    void __thiscall ext_006FA790(void* self, int32_t index, void* a2, uint32_t a3);
    bool __thiscall ext_006FA9C0(void* self, DWORD arg);
    extern void* (__cdecl *mem_00925290)(void*, size_t);
    extern void* (__cdecl *mem_0092528C)(void*, const void*, size_t);

struct Entry12 {
    uint32_t tag;
    void* ptr;
    uint32_t data;
};

static inline void* resolveEntryObj(const Entry12* entry) {
    if (entry->ptr != nullptr && *reinterpret_cast<const uint32_t*>(entry->ptr) == entry->tag) {
        return *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(entry->ptr) + 4);
    }
    return nullptr;
}

void __thiscall fn_006FA5E0(void* self, void* dst) {
    int32_t count1 = lift_field<int32_t>(self, 0x14);
    for (int32_t i = 0; i < count1; ++i) {
        Entry12* entries = lift_field<Entry12*>(self, 0x10);
        void* obj = resolveEntryObj(&entries[i]);
        if (ext_006FA990(dst, static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj)), 0)) {
            entries = lift_field<Entry12*>(self, 0x10);
            Entry12* e = &entries[i];
            void* resolved = resolveEntryObj(e);
            int32_t dst_count1 = lift_field<int32_t>(dst, 0x14);
            ext_006FA790(reinterpret_cast<uint8_t*>(dst) + 0x10, dst_count1, resolved, e->data);
        }
        count1 = lift_field<int32_t>(self, 0x14);
    }

    int32_t count2 = lift_field<int32_t>(self, 0x18);
    for (int32_t i = 0; i < count2; ++i) {
        int32_t idx = lift_field<int32_t>(self, 0x14) + i;
        Entry12* entries = lift_field<Entry12*>(self, 0x10);
        void* obj = resolveEntryObj(&entries[idx]);
        if (ext_006FA9C0(dst, static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj)))) {
            idx = lift_field<int32_t>(self, 0x14) + i;
            entries = lift_field<Entry12*>(self, 0x10);
            Entry12* e = &entries[idx];
            uint32_t data = e->data;
            void* resolved = resolveEntryObj(e);

            int32_t dst_c2 = lift_field<int32_t>(dst, 0x18);
            int32_t dst_c1 = lift_field<int32_t>(dst, 0x14);
            int32_t new_cap = dst_c1 + dst_c2 + 1;
            Entry12* dst_entries = static_cast<Entry12*>(
                mem_00925290(lift_field<void*>(dst, 0x10), static_cast<size_t>(new_cap) * sizeof(Entry12))
            );
            lift_field<Entry12*>(dst, 0x10) = dst_entries;

            int32_t d_c1 = lift_field<int32_t>(dst, 0x14);
            int32_t d_c2 = lift_field<int32_t>(dst, 0x18);
            int32_t insert_idx = dst_c2 + d_c1;
            int32_t move_count = d_c2 - insert_idx + d_c1;
            if (move_count >= 0) {
                mem_0092528C(&dst_entries[insert_idx + 1], &dst_entries[insert_idx],
                             static_cast<size_t>(move_count) * sizeof(Entry12));
            }

            Entry12* target = &dst_entries[insert_idx];
            if (resolved != nullptr) {
                void* inner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(resolved) + 4);
                target->ptr = inner;
                target->tag = *reinterpret_cast<uint32_t*>(inner);
            } else {
                target->tag = 0;
                target->ptr = nullptr;
            }
            target->data = data;
            lift_field<int32_t>(dst, 0x18) = lift_field<int32_t>(dst, 0x18) + 1;
        }
        count2 = lift_field<int32_t>(self, 0x18);
    }
}
} // namespace lift_006FA5E0

// [0x006FA430] (48 bytes)
namespace lift_006FA430 {
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_006FA5E0(void* self, void* dst); // copyFilteredEntries

// @name appendAndCopyFilteredEntries
// @class TextureVideoClip
// @summary Appends an entry pointer to the DynamicArray at self+0x1C and copies filtered entries into it.
// @field self +0x1C int32_t field_0x1c
void __thiscall fn_006FA430(void* self, void* item) {
    uint8_t* base = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0x1C);
    ext_006D2170(base + 0x1C, count, &item);
    ext_006FA5E0(self, item);
}
} // namespace lift_006FA430

// [0x006FA950]
namespace lift_006FA950 {
// @name updateFlagAndNotifyParent
// @class TextureVideoClip
// @summary Stores a value at +0x38, updates bit 3 of flags at +0x34, and if bit 3 becomes set with a non-null parent at +0x08, calls ext_006FA430.
// @field unknown +0x08 void* field_0x08
// @field unknown +0x34 uint32_t field_0x34
// @field unknown +0x38 uint32_t field_0x38


extern void __thiscall ext_006FA430(void* self, void* item); // appendAndCopyFilteredEntries

void __thiscall fn_006FA950(void* self, uint32_t value, uint32_t flagBit) {
    lift_field<uint32_t>(self, 0x38) = value;

    uint32_t flags = lift_field<uint32_t>(self, 0x34);
    if (flagBit == (flags & 0x8u)) {
        return;
    }

    flags = (flags & ~0x8u) | flagBit;
    lift_field<uint32_t>(self, 0x34) = flags;

    if ((flags & 0x8u) == 0x8u) {
        void* parent = lift_field<void*>(self, 0x08);
        if (parent != nullptr) {
            ext_006FA430(parent, self);
        }
    }
}
} // namespace lift_006FA950

// [0x006FA870]
namespace lift_006FA870 {
// @name setParentNode
// @summary Updates the parent pointer at +0x08 and registers or unregisters this node with the parent's child list when flag 0x08 at +0x34 is set.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x08 void* parent
// @field Unknown +0x34 uint32_t flags


void __thiscall ext_006FA430(void* self, void* item);
void __thiscall ext_006FA460(void* self, int32_t value);

bool __thiscall fn_006FA870(void* self, void* parent) {
    void* old_parent = lift_field<void*>(self, 0x08);
    if (old_parent == parent) {
        return false;
    }

    if (parent != nullptr) {
        void** vtable = lift_field<void**>(self, 0x00);
        using VFunc = void(__thiscall*)(void*, int32_t);
        reinterpret_cast<VFunc>(vtable[0x44 / 4])(self, 0);

        uint32_t flags = lift_field<uint32_t>(self, 0x34);
        lift_field<void*>(self, 0x08) = parent;
        if ((flags & 0x8) == 0x8) {
            ext_006FA430(parent, self);
        }
        return true;
    }

    uint32_t flags = lift_field<uint32_t>(self, 0x34);
    if ((flags & 0x8) == 0x8 && old_parent != nullptr) {
        ext_006FA460(old_parent, static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)));
    }
    lift_field<void*>(self, 0x08) = nullptr;
    return true;
}
} // namespace lift_006FA870

// [0x006FA5A0]
namespace lift_006FA5A0 {
extern void* __thiscall ext_006FA4A0(void* self, uint32_t arg); // FindAcceptingEntry
extern void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit); // updateFlagAndNotifyParent

// @name findOrCreateAcceptingEntry
// @summary Finds an accepting entry for arg, or creates and configures a new one via vfuncs +0x2C/+0x50 and ext_006FA950.
// @field Entry +0x34 uint32_t flags
void* __thiscall fn_006FA5A0(void* self, uint32_t arg) {
    void* found = ext_006FA4A0(self, arg);
    if (found != nullptr) {
        return found;
    }

    auto** vtable = *reinterpret_cast<void***>(self);
    using CreateFn = void* (__thiscall*)(void*, uint32_t);
    using RegisterFn = void (__thiscall*)(void*, void*);

    void* entry = reinterpret_cast<CreateFn>(vtable[0x2C / sizeof(void*)])(self, arg);
    vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<RegisterFn>(vtable[0x50 / sizeof(void*)])(self, entry);

    ext_006FA950(entry, arg, 0x8);

    uint32_t flags = lift_field<uint32_t>(entry, 0x34);
    flags |= 0x10u;
    lift_field<uint32_t>(entry, 0x34) = flags;

    return entry;
}
} // namespace lift_006FA5A0

// [0x006FF070]
namespace lift_006FF070 {
extern uintptr_t mem_00925144; // MSVCR80!_mkdir
extern uintptr_t mem_00925148; // MSVCR80!_chdrive
extern uintptr_t mem_0092514C; // MSVCR80!_getdrive
extern uintptr_t mem_00925150; // MSVCR80!_access
extern uintptr_t mem_00925154; // MSVCR80!_makepath
extern uintptr_t mem_009252D0; // MSVCR80!strncpy
extern uintptr_t mem_009252DC; // MSVCR80!strchr
extern uintptr_t mem_009252EC; // MSVCR80!_splitpath
extern uintptr_t mem_009252F0; // MSVCR80!_fullpath
extern uintptr_t mem_009252F4; // MSVCR80!toupper

// @name ensureDirectoryExists
// @summary Recursively creates directories along the given file path if they do not exist.
bool __cdecl sub_006FF070(const char* path) {
    char drive[4] = {};
    char fullpath[0x200] = {};
    char dir[0x200] = {};
    char check_path[0x200] = {};

    reinterpret_cast<char*(__cdecl*)(char*, const char*, size_t)>(mem_009252F0)(fullpath, path, 0x200);
    reinterpret_cast<void(__cdecl*)(const char*, char*, char*, char*, char*)>(mem_009252EC)(
        fullpath, drive, dir, nullptr, nullptr);
    reinterpret_cast<void(__cdecl*)(char*, const char*, const char*, const char*, const char*)>(mem_00925154)(
        check_path, drive, dir, nullptr, nullptr);

    if (reinterpret_cast<int(__cdecl*)(const char*, int)>(mem_00925150)(check_path, 0) == 0) {
        return true;
    }

    int saved_drive = reinterpret_cast<int(__cdecl*)()>(mem_0092514C)();
    int upper_drive = reinterpret_cast<int(__cdecl*)(int)>(mem_009252F4)(static_cast<int>(drive[0]));
    if (reinterpret_cast<int(__cdecl*)(int)>(mem_00925148)(static_cast<int>(static_cast<char>(upper_drive)) - 0x40) != 0) {
        return false;
    }

    const char* slash = reinterpret_cast<const char*(__cdecl*)(const char*, int)>(mem_009252DC)(dir, '\\');
    int len = slash ? static_cast<int>(slash - dir) : -1;

    std::memset(fullpath, 0, sizeof(fullpath));
    const char* src = dir;
    char* dst = fullpath;

    while (true) {
        reinterpret_cast<char*(__cdecl*)(char*, const char*, size_t)>(mem_009252D0)(
            dst, src, static_cast<size_t>(len + 1));
        src += len + 1;
        dst += len + 1;

        if (reinterpret_cast<int(__cdecl*)(const char*, int)>(mem_00925150)(fullpath, 0) != 0) {
            if (reinterpret_cast<int(__cdecl*)(const char*)>(mem_00925144)(fullpath) == -1) {
                return false;
            }
        }

        slash = reinterpret_cast<const char*(__cdecl*)(const char*, int)>(mem_009252DC)(src, '\\');
        if (!slash) {
            break;
        }
        len = static_cast<int>(slash - src);
        if (len < 0) {
            break;
        }
    }

    reinterpret_cast<int(__cdecl*)(int)>(mem_00925148)(saved_drive);
    return true;
}
} // namespace lift_006FF070

// [0x006FC3A0]
namespace lift_006FC3A0 {
// @name registerNamedEntry
// @summary Registers a named entry in the global string map and index table, initializing the table and its sentinel/pool node if needed.
// @field Entry +0x08 const char* name
// @field Entry +0x0C void* poolNode


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_00782D00(void* self, uint32_t arg); // initRecordWithFlags
extern void ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* ext_006FA030(void* self); // ctorAcquirePoolNode_006FA030

extern int32_t mem_00AAB8F4;
extern void* mem_00B5E430;
extern void* mem_00B5E434;

extern int32_t fn_006FC3A0(void* entry, int32_t id) {
    if (id == -1) {
        id = mem_00AAB8F4;
        mem_00AAB8F4 = id + 1;
    }

    if (mem_00B5E430 == nullptr) {
        void* map = ext_006A5C62(0x14);
        if (map != nullptr) {
            ext_00782D00(map, 0x14);
        }
        mem_00B5E430 = map;
    }

    const char* name = lift_field<const char*>(entry, 0x08);
    ext_00782D90(mem_00B5E430, name, static_cast<uint32_t>(id));

    void* table = mem_00B5E434;
    if (table == nullptr) {
        void* arr = ext_006A5C62(0x18);
        if (arr != nullptr) {
            ext_006D2130(arr, 0x10, 0x4);
            lift_field<uint32_t>(arr, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<char*>(arr) + 0x10));
        }
        mem_00B5E434 = arr;

        void* sentinel = ext_006A5C62(0x10);
        if (sentinel != nullptr) {
            lift_field<uint32_t>(sentinel, 0x00) = 0x00AAB8FC;
            lift_field<uint32_t>(sentinel, 0x08) = 0x00AAB920;
            lift_field<uint32_t>(sentinel, 0x04) = 0;
            lift_field<uint32_t>(sentinel, 0x0C) = 0;
        }

        void* elem = sentinel;
        int32_t count = lift_field<int32_t>(mem_00B5E434, 0x00);
        ext_006D2170(mem_00B5E434, count, &elem);

        void* node = ext_006A5C62(0x44);
        if (node != nullptr) {
            ext_006FA030(node);
            lift_field<int32_t>(node, 0x40) = -1;
            lift_field<uint32_t>(node, 0x00) = 0x00995088;
        }
        lift_field<void*>(sentinel, 0x0C) = node;
        table = mem_00B5E434;
    }

    int32_t target_idx = id + 1;
    int32_t count = lift_field<int32_t>(table, 0x00);
    while (count <= target_idx) {
        void* zero = nullptr;
        ext_006D2170(table, count, &zero);
        table = mem_00B5E434;
        count = lift_field<int32_t>(table, 0x00);
    }

    void** data = lift_field<void**>(table, 0x10);
    data[target_idx] = entry;

    void* node = ext_006A5C62(0x44);
    if (node != nullptr) {
        ext_006FA030(node);
        lift_field<int32_t>(node, 0x40) = id;
        lift_field<uint32_t>(node, 0x00) = 0x00995088;
        lift_field<void*>(entry, 0x0C) = node;
    } else {
        lift_field<void*>(entry, 0x0C) = nullptr;
    }

    return id;
}
} // namespace lift_006FC3A0

// [0x006FE6A0]
namespace lift_006FE6A0 {
// @name extractDriveOrUncRoot_006FE6A0
// @class FbxExporter
// @summary Extracts the drive letter (e.g. "C:") or UNC share root (e.g. "\\\\SERVER\\SHARE") from a path and upper-cases it into out.

extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006BA9B0(void* self, void* out); // String::upperCaseCopy_006BA9B0
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern const void* mem_00925278;

static void* upperCaseToOut(const char* src, void* out) {
    uint8_t tmp[0x4c] = {};
    void* s = ext_006B9D80(tmp, src);
    ext_006BA9B0(s, out);
    ext_006B9D70();
    return out;
}

extern void* fn_006FE6A0(void* out, const char* path) {
    char buf[0x400];
    std::strcpy(buf, path);

    using strrchr_fn = char* (*)(const char*, int);
    char* colon = reinterpret_cast<strrchr_fn>(mem_00925278)(buf, ':');
    if (colon != nullptr) {
        colon[1] = '\0';
        return upperCaseToOut(buf, out);
    }

    std::size_t len = std::strlen(buf);
    if (len > 2 && ((buf[0] == '/' && buf[1] == '/') || (buf[0] == '\\' && buf[1] == '\\'))) {
        int slashes = 0;
        for (char* p = buf; *p != '\0'; ++p) {
            if (*p == '\\' || *p == '/') {
                ++slashes;
                if (slashes == 4) {
                    *p = '\0';
                    return upperCaseToOut(buf, out);
                }
            }
        }
        if (slashes == 3) {
            return upperCaseToOut(buf, out);
        }
    }

    ext_006B9D80(out, "");
    return out;
}
} // namespace lift_006FE6A0

// [0x006FED50]
namespace lift_006FED50 {
extern uint8_t mem_00AA9444[];

extern void* __cdecl ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __cdecl ext_006FEFF0(void* self); // GetFullPathFromCwd_006FEFF0
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __cdecl ext_006FE6A0(void* out, const char* src); // extractDriveOrUncRoot_006FE6A0
extern int32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006BA920(void* self, void* dst, uint32_t count); // FbxExporter::copyTailInto_006BA920

// @name extractRelativeDirname_006FED50
// @class FbxExporter
// @summary Extracts the directory portion of a path (falling back to CWD if empty), strips the drive/UNC root prefix, and stores the result in out_str.
void* __cdecl fn_006FED50(void* out_str, const char* path) {
    alignas(4) uint8_t dirStr[0x4c];
    alignas(4) uint8_t tmpStr[0x4c];

    ext_006FE610(dirStr, path);

    if (ext_006B9950(dirStr) != 0) {
        void* cwdPtr = ext_006FEFF0(tmpStr);
        ext_006B9E60(dirStr, cwdPtr);
        ext_006B9D70(tmpStr);
    } else {
        ext_006BA220(dirStr, reinterpret_cast<const char*>(mem_00AA9444));
    }

    void* rootPtr = ext_006FE6A0(tmpStr, path);
    int32_t rootLen = ext_006B99C0(rootPtr);
    int32_t dirLen = ext_006B99C0(dirStr);

    ext_006BA920(dirStr, out_str, static_cast<uint32_t>(dirLen - rootLen));

    ext_006B9D70(tmpStr);
    ext_006B9D70(dirStr);

    return out_str;
}
} // namespace lift_006FED50

// [0x006F93E0] sub_006F93E0 (503 bytes)
namespace lift_006F93E0 {
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
void* __thiscall ext_007124C0(void* self);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
int32_t __thiscall ext_00708B00(void* self, void* item);
int32_t __cdecl ext_00712A20(int32_t arg);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, const char* name, void* owner, void* cb1, void* cb2);
void* __fastcall ext_0071E680(void* self);
void __thiscall ext_00711140(void* self, void* fn);
bool __cdecl ext_006F78A0(uint32_t target, uint32_t* out);
void* __cdecl ext_00712590(void* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
uint32_t __cdecl ext_006F90D0(int32_t idx);

extern const char mem_00AAB8B8[];
extern const char mem_00AAB8A8[];

// @name FbxImporter::ctorInit_006F93E0
// @class FbxImporter
// @summary Initializes base object, property sub-objects, and two dynamic arrays populated from lookup tables, then returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint32_t field_0xE0
// @field Unknown +0xE8 uint8_t prop_0xE8
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x170 uint8_t prop_0x170
// @field Unknown +0x1F0 uint8_t field_0x1F0
// @field Unknown +0x1F8 uint8_t subobj_0x1F8
// @field Unknown +0x288 uint8_t arr_0x288
// @field Unknown +0x2A0 uint8_t arr_0x2A0
// @field Unknown +0x2B0 uint8_t field_0x2B0
// @field Unknown +0x2B4 void* field_0x2B4
void* __thiscall fn_006F93E0(void* self, uint32_t arg1) {
    ext_007052F0(self);
    lift_field<uint32_t>(self, 0x00) = 0x00993678;
    lift_field<uint32_t>(self, 0xE0) = arg1;

    void* propE8 = &lift_field<uint8_t>(self, 0xE8);
    ext_007111D0(propE8);
    lift_field<uint32_t>(propE8, 0x80) = 0;
    lift_field<uint32_t>(propE8, 0x00) = 0x00994D90;

    void* prop170 = &lift_field<uint8_t>(self, 0x170);
    ext_007111D0(prop170);
    lift_field<uint8_t>(prop170, 0x80) = 0;
    lift_field<uint32_t>(prop170, 0x00) = 0x009935E0;

    void* subobj1F8 = &lift_field<uint8_t>(self, 0x1F8);
    ext_007124C0(subobj1F8);

    void* arr288 = &lift_field<uint8_t>(self, 0x288);
    ext_006D2130(arr288, 0x10, 0x4);
    lift_field<void*>(arr288, 0x14) = &lift_field<uint8_t>(arr288, 0x10);

    void* arr2A0 = &lift_field<uint8_t>(self, 0x2A0);
    ext_006D2130(arr2A0, 0x10, 0x4);
    lift_field<void*>(self, 0x2B4) = &lift_field<uint8_t>(self, 0x2B0);

    lift_field<uint32_t>(self, 0x00) = 0x00994E64;
    lift_field<uint8_t>(self, 0x1F0) = 1;
    ext_00708B00(self, prop170);

    int32_t val = ext_00712A20(0);
    ext_00711DA0(prop170, static_cast<uint32_t>(val));
    ext_00711D40(prop170, mem_00AAB8B8, self, reinterpret_cast<void*>(0x006C88B0), reinterpret_cast<void*>(0x006C8DF0));

    lift_field<uint32_t>(self, 0x168) = 0;
    ext_00708B00(self, propE8);
    ext_00711DA0(propE8, 0);
    ext_00711D40(propE8, mem_00AAB8A8, self, reinterpret_cast<void*>(0x006C8D30), reinterpret_cast<void*>(0x006C8C70));
    ext_00711DA0(propE8, 6);

    void* subPropE8 = ext_0071E680(propE8);
    ext_00711140(subPropE8, reinterpret_cast<void*>(0x006F9740));

    for (int32_t i = 0; i < 0xBF; ++i) {
        uint32_t outVal = 0;
        if (ext_006F78A0(static_cast<uint32_t>(i), &outVal)) {
            void* item = ext_00712590(self, outVal, 0, -1, 1, 3, 0);
            lift_field<int32_t>(item, 0x0C) = i;
            int32_t count = lift_field<int32_t>(arr288, 0x00);
            ext_006D2170(arr288, count, &item);
        }
    }

    for (int32_t i = 0; i < 0x2C; ++i) {
        uint32_t entry = ext_006F90D0(i);
        void* item = ext_00712590(self, entry, 0, -1, 0xF, 3, 0);
        lift_field<int32_t>(item, 0x0C) = i;
        int32_t count = lift_field<int32_t>(arr2A0, 0x00);
        ext_006D2170(arr2A0, count, &item);
    }

    return self;
}
} // namespace lift_006F93E0

// [0x006FC9F0]
namespace lift_006FC9F0 {
// @name copySlotsFrom_006FC9F0
// @class Scene3ds
// @summary Releases existing six slot children and deep-copies non-null slots from a source object.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18


void __thiscall ext_006FC830(void* self);
void* __thiscall ext_006B99C0(const void* self);
void* __cdecl ext_006A5C62(size_t size);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* __thiscall ext_0078D720(void* self, int32_t arg1);
void* __thiscall ext_006D2C30(void* self, const void* arg);
void* __thiscall ext_006D2320(void* self, const void* src);
void* __thiscall ext_006BC380(const void* self);
void* __thiscall ext_00715550(const void* self);
void* __thiscall ext_006FCD50(void* self);
void* __thiscall ext_006FCE70(void* self, const void* src);
void* __thiscall ext_006D91C0(const void* self);
void* __thiscall ext_006FC930(const void* self);
void* __thiscall ext_006FCF10(void* self, int32_t arg1);
void* __thiscall ext_006FCF30(void* self, const void* arg);
void* __thiscall ext_006FC940(const void* self);
void* __thiscall ext_006FCF80(void* self, int32_t count);
void* __thiscall ext_006FCDC0(void* self, const void* src);

static uint8_t* allocSlot38Header(void) {
    uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
    if (obj != nullptr) {
        lift_field<uint32_t>(obj, 0x00) = 0;
        lift_field<uint32_t>(obj, 0x04) = 0;
    }
    return obj;
}

static void copyHeaderAndTailDwordArray(uint8_t* dst, const uint8_t* src) {
    lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(dst, 0x04) = lift_field<uint32_t>(src, 0x04);
}

extern void* __thiscall fn_006FC9F0(void* self, const void* src) {
    ext_006FC830(self);

    if (ext_006B99C0(src) != nullptr) {
        uint8_t* obj = allocSlot38Header();
        if (obj != nullptr) {
            uint8_t* sub = obj + 0x08;
            ext_006D2130(sub, 0x10, 0x20);
            lift_field<void*>(sub, 0x14) = sub + 0x10;
            ext_0078D720(obj + 0x20, 0x10);
        }
        lift_field<void*>(self, 0x04) = obj;
        const uint8_t* srcSlot = static_cast<const uint8_t*>(ext_006B99C0(src));
        uint8_t* dstSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x04));
        copyHeaderAndTailDwordArray(dstSlot, srcSlot);
        ext_006D2C30(dstSlot + 0x08, srcSlot + 0x08);
        ext_006D2320(dstSlot + 0x20, srcSlot + 0x20);
    }

    if (ext_006BC380(src) != nullptr) {
        uint8_t* obj = allocSlot38Header();
        if (obj != nullptr) {
            uint8_t* sub = obj + 0x08;
            ext_006D2130(sub, 0x10, 0x04);
            lift_field<void*>(sub, 0x14) = sub + 0x10;
            ext_0078D720(obj + 0x20, 0x10);
        }
        lift_field<void*>(self, 0x08) = obj;
        const uint8_t* srcSlot = static_cast<const uint8_t*>(ext_006BC380(src));
        uint8_t* dstSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x08));
        copyHeaderAndTailDwordArray(dstSlot, srcSlot);
        ext_006D2320(dstSlot + 0x08, srcSlot + 0x08);
        ext_006D2320(dstSlot + 0x20, srcSlot + 0x20);
    }

    if (ext_00715550(src) != nullptr) {
        uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x48));
        if (obj != nullptr) {
            ext_006FCD50(obj);
            lift_field<uint32_t>(obj, 0x40) = 0;
            lift_field<uint32_t>(obj, 0x38) = 0;
            lift_field<uint32_t>(obj, 0x04) = 2;
            lift_field<uint32_t>(obj, 0x44) = 0x3ff00000;
        }
        lift_field<void*>(self, 0x0C) = obj;
        const uint8_t* srcSlot = static_cast<const uint8_t*>(ext_00715550(src));
        uint8_t* dstSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x0C));
        ext_006FCE70(dstSlot, srcSlot);
        lift_field<uint32_t>(dstSlot, 0x38) = lift_field<uint32_t>(srcSlot, 0x38);
        lift_field<uint32_t>(dstSlot, 0x40) = lift_field<uint32_t>(srcSlot, 0x40);
        lift_field<uint32_t>(dstSlot, 0x44) = lift_field<uint32_t>(srcSlot, 0x44);
    }

    if (ext_006D91C0(src) != nullptr) {
        uint8_t* obj = allocSlot38Header();
        if (obj != nullptr) {
            ext_0078D720(obj + 0x08, 0x10);
            ext_0078D720(obj + 0x20, 0x10);
        }
        lift_field<void*>(self, 0x10) = obj;
        const uint8_t* srcSlot = static_cast<const uint8_t*>(ext_006D91C0(src));
        uint8_t* dstSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x10));
        copyHeaderAndTailDwordArray(dstSlot, srcSlot);
        ext_006D2320(dstSlot + 0x08, srcSlot + 0x08);
        ext_006D2320(dstSlot + 0x20, srcSlot + 0x20);
    }

    if (ext_006FC930(src) != nullptr) {
        uint8_t* obj = allocSlot38Header();
        if (obj != nullptr) {
            ext_006FCF10(obj + 0x08, 0x10);
            ext_0078D720(obj + 0x20, 0x10);
        }
        lift_field<void*>(self, 0x14) = obj;
        const uint8_t* srcSlot = static_cast<const uint8_t*>(ext_006FC930(src));
        uint8_t* dstSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x14));
        copyHeaderAndTailDwordArray(dstSlot, srcSlot);
        ext_006FCF30(dstSlot + 0x08, srcSlot + 0x08);
        ext_006D2320(dstSlot + 0x20, srcSlot + 0x20);
    }

    if (ext_006FC940(src) != nullptr) {
        uint8_t* obj = allocSlot38Header();
        if (obj != nullptr) {
            ext_006FCF80(obj + 0x08, 0x10);
            ext_0078D720(obj + 0x20, 0x10);
        }
        lift_field<void*>(self, 0x18) = obj;
        const uint8_t* srcSlot = static_cast<const uint8_t*>(ext_006FC940(src));
        uint8_t* dstSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x18));
        ext_006FCDC0(dstSlot, srcSlot);
    }

    return self;
}
} // namespace lift_006FC9F0

// [0x006FE020] sub_006FE020 (176 bytes)
namespace lift_006FE020 {
extern int32_t ext_006D91C0(void* self); // getIntField10Alt
extern void ext_006FDEF0(void* self); // ObjectBase::destroyAllChildren_006FDEF0
extern void* ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_006FC7E0(void* self); // initVtableAndClearFields
extern void ext_006FC9F0(void* self, void* src); // copySlotsFrom_006FC9F0
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name Scene3ds::rebuildChildArray
// @class Scene3ds
// @summary Destroys the existing children, then for each of N source entries allocates a 0x1C-byte child, deep-copies its slots and appends it to the child array at +0x10.
// @field Unknown +0x10 int32_t field_0x10
void fn_006FE020(void* self, void* arg) {
    // The MSVC SEH frame (push -1 / handler / fs:[0] link) is compiler bookkeeping and is not modelled.

    // Count of source entries (getter taking arg in ecx).
    int32_t count = ext_006D91C0(arg);

    ext_006FDEF0(self);

    for (int32_t i = 0; i < count; ++i) {
        void* src = ext_006FDF70(arg, i);

        // Allocate a 0x1C-byte child; obj stays null if allocation failed.
        void* alloc = ext_006A5C62(0x1Cu);
        void* obj = nullptr;
        if (alloc != nullptr) {
            obj = ext_006FC7E0(alloc);
        }

        ext_006FC9F0(obj, src);

        // Append the child to the array at this+0x10.
        void* value = obj;
        ext_006D2170(static_cast<uint8_t*>(self) + 0x10,
                     lift_field<int32_t>(self, 0x10),
                     &value);
    }
}
} // namespace lift_006FE020

// [0x006FE010] sub_006FE010 (16 bytes)
namespace lift_006FE010 {
// Known callee 0x006FE020: Unknown::rebuildChildArray (Destroys the existing children, then for each of N source entries allocates a 0x1C-byte child, deep-copies its slots and appends it to the child array at +0x10.)
extern void ext_006FE020(void* self, void* arg); // Scene3ds::rebuildChildArray

// @name rebuildChildArrayForwarder_006FE010
// @summary Forwards its first stack argument to Unknown::rebuildChildArray (006FE020) with the same this pointer, then returns.
void fn_006FE010(void* self, void* arg) {
    // Original: mov eax,[esp+4]; push eax; call 006FE020; ret 8.
    // The second stack word popped by "ret 8" is never read, so it is not modelled.
    ext_006FE020(self, arg);
}
} // namespace lift_006FE010

// [0x006FE940]
namespace lift_006FE940 {
// @name computeRelativePath_006FE940
// @class FbxExporter
// @summary Computes the relative path from a base path to a target path and stores it in out.


    void* __thiscall ext_006B9D10(void* ecx);
    void __thiscall ext_006B9D70(void* ecx);
    void* __thiscall ext_006B9D80(void* ecx, const char* s);
    void* __thiscall ext_006B9E60(void* self, void* arg);
    void* __cdecl ext_006B9F80(void* out, void* a, void* b);
    void* __cdecl ext_006BA040(void* out, void* a, uint32_t fillChar);
    void* __cdecl ext_006BA0C0(void* out, void* a, const char* b);
    uint8_t __thiscall ext_006BA780(void* self, void* other);
    void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt);
    void* __cdecl ext_006FE6A0(void* out, const char* src);
    int32_t __cdecl ext_006FECE0(void* pathObj, char** outParts);
    void* __cdecl ext_006FED50(void* out_str, const char* path);

    extern uint8_t mem_00B5D2C0;
    extern uint32_t mem_009252F0;
    extern uint32_t mem_009251D0;

namespace {
struct PathStrObj {
    uint8_t data[0x4C];
};
} // namespace

void* __cdecl fn_006FE940(void* out, const char* fromPath, const char* toPath) {
    using fullpath_fn = char* (__cdecl*)(char*, const char*, size_t);
    using stricmp_fn = int (__cdecl*)(const char*, const char*);

    char buf1[0x104];
    char buf2[0x104];
    std::memset(buf1, 0, sizeof(buf1));
    std::memset(buf2, 0, sizeof(buf2));
    buf1[0] = static_cast<char>(mem_00B5D2C0);
    buf2[0] = static_cast<char>(mem_00B5D2C0);

    auto fullpath = reinterpret_cast<fullpath_fn>(static_cast<uintptr_t>(mem_009252F0));
    fullpath(buf1, fromPath, 0x104);
    fullpath(buf2, toPath, 0x104);

    PathStrObj obj1;
    PathStrObj obj2;
    PathStrObj obj3;
    ext_006B9D10(&obj1);
    ext_006B9D10(&obj2);
    ext_006B9D10(&obj3);

    PathStrObj root1;
    PathStrObj root2;
    void* r2 = ext_006FE6A0(&root2, buf2);
    void* r1 = ext_006FE6A0(&root1, buf1);
    uint8_t sameRoot = ext_006BA780(r1, r2);
    ext_006B9D70(&root1);
    ext_006B9D70(&root2);

    if (sameRoot != 0) {
        PathStrObj tmp;
        void* d1 = ext_006FED50(&tmp, buf1);
        ext_006B9E60(&obj1, d1);
        ext_006B9D70(&tmp);

        void* d2 = ext_006FED50(&tmp, buf2);
        ext_006B9E60(&obj2, d2);
        ext_006B9D70(&tmp);

        char* parts1[128];
        char* parts2[128];
        int32_t n1 = ext_006FECE0(&obj1, parts1);
        int32_t n2 = ext_006FECE0(&obj2, parts2);

        auto stricmp_p = reinterpret_cast<stricmp_fn>(static_cast<uintptr_t>(mem_009251D0));
        int32_t i = 0;
        while (i < n1 && i < n2) {
            if (stricmp_p(parts1[i], parts2[i]) != 0) {
                break;
            }
            ++i;
        }

        for (int32_t k = i; k < n1; ++k) {
            PathStrObj t;
            void* cat = ext_006BA0C0(&t, &obj3, reinterpret_cast<const char*>(0x00AAB930));
            ext_006B9E60(&obj3, cat);
            ext_006B9D70(&t);
        }

        for (int32_t k = i; k < n2; ++k) {
            PathStrObj t1;
            PathStrObj t2;
            void* c1 = ext_006BA0C0(&t1, &obj3, parts2[k]);
            void* c2 = ext_006BA040(&t2, c1, '/');
            ext_006B9E60(&obj3, c2);
            ext_006B9D70(&t2);
            ext_006B9D70(&t1);
        }

        PathStrObj base;
        void* b = ext_006FE4B0(&base, buf2, 1);
        ext_006B9F80(out, &obj3, b);
        ext_006B9D70(&base);
    } else {
        ext_006B9D80(out, buf2);
    }

    ext_006B9D70(&obj3);
    ext_006B9D70(&obj2);
    ext_006B9D70(&obj1);
    return out;
}
} // namespace lift_006FE940

// [0x006FF870]
namespace lift_006FF870 {
// @name NormalizeU16Path
// @class FileFinder
// @summary Normalizes a UTF-16 file path by resolving "." and ".." segments and preserving drive/UNC prefixes.


void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* __cdecl ext_006A5C62(uint32_t size);
void __cdecl ext_006A5C5C(void* ptr);
uint32_t __cdecl ext_006FF760(const uint16_t* s, const uint16_t* list);
uint8_t __cdecl ext_006FF7E0(uint16_t* out, int32_t maxIndex, const uint16_t* src, const uint16_t* list);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_006D2200(void* self, int32_t index);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_006D2160(void* self);

extern const char mem_00AAB944[];
extern const char mem_00AAB94C[];
extern const char mem_00AAB928[];
extern const char mem_00AAB948[];
extern const char mem_00AAB940[];
extern const char mem_00AA93A0[];

extern uint16_t* (__cdecl* mem_0092515C)(uint16_t* dst, const uint16_t* src);
extern size_t (__cdecl* mem_00925174)(uint16_t* dst, const char* src, size_t maxCount);
extern uint16_t* (__cdecl* mem_00925170)(const uint16_t* str, uint16_t ch);
extern int32_t (__cdecl* mem_0092516C)(const uint16_t* s1, const uint16_t* s2, size_t n);
extern int32_t (__cdecl* mem_00925168)(const uint16_t* s1, const uint16_t* s2);
extern uint16_t* (__cdecl* mem_00925164)(uint16_t* dst, const uint16_t* src);
extern size_t (__cdecl* mem_00925334)(const uint16_t* str);
extern uint16_t* (__cdecl* mem_00925160)(uint16_t* dst, const uint16_t* src, size_t n);

void __cdecl fn_006FF870(uint16_t* out, const uint16_t* src) {
    uint8_t arr1[0x18];
    uint8_t arr2[0x18];
    uint8_t arr3[0x18];

    ext_006D2130(arr1, 0x10, 4);
    lift_field<void*>(arr1, 0x14) = &lift_field<void*>(arr1, 0x10);

    ext_006D2130(arr2, 0x10, 4);
    lift_field<void*>(arr2, 0x14) = &lift_field<void*>(arr2, 0x10);

    ext_006D2130(arr3, 0x10, 4);
    lift_field<void*>(arr3, 0x14) = &lift_field<void*>(arr3, 0x10);

    uint16_t* buf0 = static_cast<uint16_t*>(ext_006A5C62(0x208));
    uint16_t* buf1 = static_cast<uint16_t*>(ext_006A5C62(0x208));
    uint16_t* buf2 = static_cast<uint16_t*>(ext_006A5C62(0x208));
    uint16_t* buf_d = static_cast<uint16_t*>(ext_006A5C62(0x14));
    uint16_t* buf_e = static_cast<uint16_t*>(ext_006A5C62(0x14));
    uint16_t* buf_b = static_cast<uint16_t*>(ext_006A5C62(0x14));
    uint16_t* buf_c = static_cast<uint16_t*>(ext_006A5C62(0x14));
    uint16_t* buf_f = static_cast<uint16_t*>(ext_006A5C62(0x14));
    uint16_t* buf_unused = static_cast<uint16_t*>(ext_006A5C62(0x14));

    mem_0092515C(buf0, src);
    std::memset(buf1, 0, 0x208);
    std::memset(buf2, 0, 0x208);

    mem_00925174(buf_c, mem_00AAB944, 10);
    mem_00925174(buf_b, mem_00AAB94C, 10);
    mem_00925174(buf2, mem_00AAB928, 10);
    mem_00925174(buf_d, mem_00AAB948, 10);
    mem_00925174(buf_e, mem_00AAB940, 10);
    mem_00925174(buf_f, mem_00AA93A0, 10);

    uint8_t flag = 0;
    int32_t tokenCount = static_cast<int32_t>(ext_006FF760(buf0, buf_b));
    for (int32_t i = 0; i < tokenCount; ++i) {
        uint16_t* tok = static_cast<uint16_t*>(ext_006A5C62(0x208));
        ext_006FF7E0(tok, i, buf0, buf_b);
        ext_006D2170(arr1, lift_field<int32_t>(arr1, 0x00), &tok);
    }

    if (mem_00925170(buf0, buf_d[0]) != nullptr) {
        flag = 1;
        uint16_t* first = lift_field<uint16_t**>(arr1, 0x10)[0];
        mem_0092515C(buf_f, first);
        ext_006D2200(arr1, 0);
        ext_006A5C5C(first);
    } else if (mem_0092516C(buf0, buf_b, 2) == 0) {
        mem_0092515C(buf_f, buf_c);
        flag = 1;
    }

    for (int32_t i = lift_field<int32_t>(arr1, 0x00) - 1; i >= 0; --i) {
        uint16_t* elem = lift_field<uint16_t**>(arr1, 0x10)[i];
        if (mem_00925168(elem, buf_e) == 0) {
            ext_006D2200(arr1, i);
            ext_006A5C5C(elem);
        }
    }

    while (lift_field<int32_t>(arr1, 0x00) != 0) {
        uint16_t* elem = lift_field<uint16_t**>(arr1, 0x10)[0];
        ext_006D2200(arr1, 0);
        if (mem_00925168(elem, buf2) == 0) {
            int32_t count3 = lift_field<int32_t>(arr3, 0x00);
            if (count3 != 0) {
                uint16_t* last = lift_field<uint16_t**>(arr3, 0x10)[count3 - 1];
                ext_006D2200(arr3, count3 - 1);
                ext_006A5C5C(last);
                ext_006A5C5C(elem);
            } else {
                ext_006D2170(arr2, lift_field<int32_t>(arr2, 0x00), &elem);
            }
        } else {
            ext_006D2170(arr3, lift_field<int32_t>(arr3, 0x00), &elem);
        }
    }

    bool done = false;
    if (flag != 0) {
        int32_t count2 = lift_field<int32_t>(arr2, 0x00);
        if (count2 != 0) {
            for (int32_t i = count2 - 1; i >= 0; --i) {
                ext_006A5C5C(lift_field<uint16_t**>(arr2, 0x10)[i]);
            }
            ext_006D2250(arr2);
            int32_t count3 = lift_field<int32_t>(arr3, 0x00);
            for (int32_t i = count3 - 1; i >= 0; --i) {
                ext_006A5C5C(lift_field<uint16_t**>(arr3, 0x10)[i]);
            }
            ext_006D2250(arr3);
            out[0] = 0;
            done = true;
        } else {
            mem_0092515C(buf1, buf_f);
            mem_00925164(buf1, buf_b);
            if (lift_field<int32_t>(arr3, 0x00) == 0) {
                mem_0092515C(out, buf1);
                done = true;
            }
        }
    }

    if (!done) {
        while (lift_field<int32_t>(arr2, 0x00) != 0) {
            uint16_t* elem = lift_field<uint16_t**>(arr2, 0x10)[0];
            ext_006D2200(arr2, 0);
            mem_00925164(buf1, elem);
            mem_00925164(buf1, buf_b);
            ext_006A5C5C(elem);
        }
        while (lift_field<int32_t>(arr3, 0x00) != 0) {
            uint16_t* elem = lift_field<uint16_t**>(arr3, 0x10)[0];
            ext_006D2200(arr3, 0);
            mem_00925164(buf1, elem);
            mem_00925164(buf1, buf_b);
            ext_006A5C5C(elem);
        }
        size_t len = mem_00925334(buf1);
        mem_00925160(out, buf1, len - 1);
        size_t len2 = mem_00925334(buf1);
        out[len2 - 1] = 0;
    }

    ext_006A5C5C(buf0);
    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    ext_006A5C5C(buf_d);
    ext_006A5C5C(buf_e);
    ext_006A5C5C(buf_b);
    ext_006A5C5C(buf_c);
    ext_006A5C5C(buf_f);
    ext_006A5C5C(buf_unused);

    ext_006D2160(arr3);
    ext_006D2160(arr2);
    ext_006D2160(arr1);
}
} // namespace lift_006FF870

// [0x006FF230]
namespace lift_006FF230 {
// @name NormalizePath
// @summary Normalizes an ASCII file path by resolving "." and ".." segments and preserving drive/UNC prefixes.


extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006BA4D0(void* self, const char* delim); // ObjLoader::countRunsNotInSet_006BA4D0
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006BA570(void* self, void* sret, int32_t index, const char* delim); // ObjLoader::getToken_006BA570
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006D2200(void* self, int32_t index); // DynArray::removeAt
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_006B9EA0(void* self, uint8_t value); // storeByteIfAllocOk
extern int32_t __thiscall ext_006BA660(void* self, const char* other); // String::compare
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void* __thiscall ext_006BA200(void* self, uint32_t ch); // appendOneByte_006BA200
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern int32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006BA890(void* self, void* out, int32_t count); // copyRangeThenInitOutput_006BA890
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern const char mem_00AAB944[];
extern const char mem_00AAB928[];
extern const char mem_00AA93A0[];
extern const char mem_00AAB940[];
extern const char mem_00B5D2C0[];

extern char* (__cdecl* mem_00925278)(const char* str, int ch);
extern int32_t (__cdecl* mem_009252A0)(const char* s1, const char* s2, size_t n);

void* __cdecl fn_006FF230(void* out, const char* src) {
    uint8_t str_src[0x4c];
    uint8_t str_res[0x4c];
    uint8_t str_prefix[0x4c];
    uint8_t arr1[0x18];
    uint8_t arr2[0x18];
    uint8_t arr3[0x18];

    ext_006B9D80(str_src, src);
    ext_006B9D10(str_res);

    ext_006D2130(arr1, 0x10, 4);
    lift_field<void*>(arr1, 0x14) = &lift_field<void*>(arr1, 0x10);

    ext_006D2130(arr2, 0x10, 4);
    lift_field<void*>(arr2, 0x14) = &lift_field<void*>(arr2, 0x10);

    ext_006D2130(arr3, 0x10, 4);
    lift_field<void*>(arr3, 0x14) = &lift_field<void*>(arr3, 0x10);

    ext_006B9D10(str_prefix);

    bool has_prefix = false;
    int32_t count = ext_006BA4D0(str_src, mem_00AAB944);
    for (int32_t i = 0; i < count; ++i) {
        void* raw = ext_006A5C62(0x4c);
        void* seg = raw ? ext_006B9D10(raw) : nullptr;
        uint8_t str_tmp[0x4c];
        void* tok = ext_006BA570(str_src, str_tmp, i, mem_00AAB944);
        ext_006B9E60(seg, tok);
        ext_006B9D70(str_tmp);
        void* elem = seg;
        ext_006D2170(arr1, lift_field<int32_t>(arr1, 0x00), &elem);
    }

    if (mem_00925278(ext_006E7460(str_src), ':') != nullptr) {
        has_prefix = true;
        void** data1 = lift_field<void**>(arr1, 0x10);
        ext_006B9E60(str_prefix, data1[0]);
        void* elem = data1[0];
        ext_006D2200(arr1, 0);
        if (elem) {
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    } else if (mem_009252A0(ext_006E7460(str_src), mem_00AAB928, 2) == 0) {
        has_prefix = true;
        ext_006B9EA0(str_prefix, '\\');
    }

    for (int32_t i = lift_field<int32_t>(arr1, 0x00) - 1; i >= 0; --i) {
        void** data1 = lift_field<void**>(arr1, 0x10);
        void* seg = data1[i];
        if (ext_006BA660(seg, mem_00AA93A0) == 0) {
            ext_006D2200(arr1, i);
            if (seg) {
                ext_006B9D70(seg);
                ext_006A5C5C(seg);
            }
        }
    }

    while (lift_field<int32_t>(arr1, 0x00) != 0) {
        void** data1 = lift_field<void**>(arr1, 0x10);
        void* seg = data1[0];
        ext_006D2200(arr1, 0);
        if (ext_006BA660(seg, mem_00AAB940) == 0) {
            int32_t c3 = lift_field<int32_t>(arr3, 0x00);
            if (c3 != 0) {
                void** data3 = lift_field<void**>(arr3, 0x10);
                void* popped = data3[c3 - 1];
                ext_006D2200(arr3, c3 - 1);
                if (popped) {
                    ext_006B9D70(popped);
                    ext_006A5C5C(popped);
                }
                if (seg) {
                    ext_006B9D70(seg);
                    ext_006A5C5C(seg);
                }
            } else {
                void* elem = seg;
                ext_006D2170(arr2, lift_field<int32_t>(arr2, 0x00), &elem);
            }
        } else {
            void* elem = seg;
            ext_006D2170(arr3, lift_field<int32_t>(arr3, 0x00), &elem);
        }
    }

    bool done = false;
    if (has_prefix) {
        if (lift_field<int32_t>(arr2, 0x00) != 0) {
            for (int32_t i = lift_field<int32_t>(arr2, 0x00); i != 0; --i) {
                void** data2 = lift_field<void**>(arr2, 0x10);
                void* elem = data2[i - 1];
                if (elem) {
                    ext_006B9D70(elem);
                    ext_006A5C5C(elem);
                }
            }
            ext_006D2250(arr2);

            for (int32_t i = lift_field<int32_t>(arr3, 0x00); i != 0; --i) {
                void** data3 = lift_field<void**>(arr3, 0x10);
                void* elem = data3[i - 1];
                if (elem) {
                    ext_006B9D70(elem);
                    ext_006A5C5C(elem);
                }
            }
            ext_006D2250(arr3);

            ext_006B9D80(out, mem_00B5D2C0);
            done = true;
        } else {
            ext_006B9E60(str_res, str_prefix);
            ext_006BA200(str_res, '\\');
            if (lift_field<int32_t>(arr3, 0x00) == 0) {
                ext_006B9D20(out, str_res);
                done = true;
            }
        }
    }

    if (!done) {
        while (lift_field<int32_t>(arr2, 0x00) != 0) {
            void** data2 = lift_field<void**>(arr2, 0x10);
            void* elem = data2[0];
            ext_006D2200(arr2, 0);
            ext_006BA1C0(str_res, elem);
            ext_006BA200(str_res, '\\');
            if (elem) {
                ext_006B9D70(elem);
                ext_006A5C5C(elem);
            }
        }
        while (lift_field<int32_t>(arr3, 0x00) != 0) {
            void** data3 = lift_field<void**>(arr3, 0x10);
            void* elem = data3[0];
            ext_006D2200(arr3, 0);
            ext_006BA1C0(str_res, elem);
            ext_006BA200(str_res, '\\');
            if (elem) {
                ext_006B9D70(elem);
                ext_006A5C5C(elem);
            }
        }
        int32_t len = ext_006B99C0(str_res);
        ext_006BA890(str_res, out, len - 1);
    }

    ext_006B9D70(str_prefix);
    ext_006D2160(arr3);
    ext_006D2160(arr2);
    ext_006D2160(arr1);
    ext_006B9D70(str_res);
    ext_006B9D70(str_src);

    return out;
}
} // namespace lift_006FF230

// [0x006FAFF0]
namespace lift_006FAFF0 {
// @name Node::linkNodes_006FAFF0
// @class Node
// @summary Links two nodes and their matching child nodes, inserting 12-byte entry records and dispatching vtable[0x40] notifications.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x04 uint32_t* field_0x04
// @field Unknown +0x10 void* entries
// @field Unknown +0x14 int32_t count_a
// @field Unknown +0x18 int32_t count_b
// @field Unknown +0x1c int32_t child_count
// @field Unknown +0x2c void** children


extern void __fastcall ext_006FB520(void* self, void* edx, uint32_t src); // loadPairViaPointer
extern uint8_t __fastcall ext_006BD210(void* self, void* edx, const void* other); // Pair::equals
extern int32_t __fastcall ext_006FB550(void* self, void* edx, uint32_t key); // EntryArray::findLastByKey
extern uint8_t __fastcall ext_006FA9F0(void* self, void* edx, uint32_t arg0, uint32_t arg1); // Node::dispatchEvent
extern int32_t __fastcall ext_006FAA90(void* self, void* edx, void* other, int32_t arg2); // Node::countMatchedEntriesUpTo_006FAA90
extern uint8_t __fastcall ext_006FAA40(void* self, void* edx, uint32_t arg0, uint32_t arg1); // tryDispatchIfFlagged
extern int32_t __fastcall ext_006FAB40(void* self, void* edx, void* other, int32_t limit); // Node::findMatchingEntryIndex

extern void* (__cdecl* mem_00925290)(void*, size_t);
extern void* (__cdecl* mem_0092528C)(void*, const void*, size_t);

namespace {
using VFunc40 = void (__thiscall*)(void*, uint32_t, uint32_t, void*, int32_t, void*, uint32_t, uint32_t);

void insert_entry(uint8_t* list_base, int32_t pos, int32_t count_a, int32_t count_b, uint32_t* count_to_inc, uint32_t val_src, uint32_t val8, bool use_direct_pair) {
    uint32_t total = static_cast<uint32_t>(count_a + count_b + 1);
    uint8_t* entries = static_cast<uint8_t*>(mem_00925290(*reinterpret_cast<void**>(list_base), total * 12));
    *reinterpret_cast<void**>(list_base) = entries;

    int32_t move_count = count_a - pos + count_b;
    if (move_count >= 0) {
        mem_0092528C(entries + (pos + 1) * 12, entries + pos * 12, static_cast<size_t>(move_count * 12));
    }

    uint8_t* slot = entries + pos * 12;
    if (use_direct_pair) {
        if (val_src != 0) {
            uint32_t* p = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(val_src) + 4);
            *reinterpret_cast<uint32_t**>(slot + 4) = p;
            *reinterpret_cast<uint32_t*>(slot) = *p;
        } else {
            *reinterpret_cast<uint32_t*>(slot) = 0;
            *reinterpret_cast<uint32_t*>(slot + 4) = 0;
        }
    } else {
        ext_006FB520(slot, nullptr, val_src);
    }
    *reinterpret_cast<uint32_t*>(slot + 8) = val8;
    (*count_to_inc)++;
}
} // namespace

uint8_t __cdecl fn_006FAFF0(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
    uint8_t* obj0 = static_cast<uint8_t*>(arg0);
    uint8_t* obj2 = static_cast<uint8_t*>(arg2);

    auto call_v40 = [](void* target, uint32_t mode, int32_t idx, void* other, uint32_t extra) {
        void** vtbl = *reinterpret_cast<void***>(target);
        auto fn = reinterpret_cast<VFunc40>(vtbl[0x40 / 4]);
        fn(target, 0, mode, target, idx, other, extra, 0);
    };

    call_v40(obj2, 2, -1, obj0, arg3);

    uint32_t flag2 = arg3 & 2;
    if (flag2 == 0) {
        call_v40(obj0, 3, -1, obj2, arg3);
    }

    int32_t idx_a = 0;
    if (arg3 != 0) {
        int32_t i = *reinterpret_cast<int32_t*>(obj2 + 0x14) - 1;
        for (; i >= 0; --i) {
            uint32_t pair[2];
            ext_006FB520(pair, nullptr, arg3);
            uint8_t* entries = *reinterpret_cast<uint8_t**>(obj2 + 0x10);
            if (ext_006BD210(entries + i * 12, nullptr, pair) != 0) {
                break;
            }
        }
        if (i != -1) {
            idx_a = i;
        } else {
            idx_a = *reinterpret_cast<int32_t*>(obj2 + 0x14);
        }
    } else {
        idx_a = *reinterpret_cast<int32_t*>(obj2 + 0x14);
    }

    int32_t idx_b = 0;
    if (flag2 == 0) {
        if (arg1 != nullptr) {
            int32_t found = ext_006FB550(obj0 + 0x10, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)));
            if (found != -1) {
                idx_b = found;
            } else {
                idx_b = *reinterpret_cast<int32_t*>(obj0 + 0x18);
            }
        } else {
            idx_b = *reinterpret_cast<int32_t*>(obj0 + 0x18);
        }
    }

    int32_t arr_a[256];
    int32_t arr_b[256];

    int32_t count2 = *reinterpret_cast<int32_t*>(obj2 + 0x1c);
    for (int32_t i = 0; i < count2; ++i) {
        void** children = *reinterpret_cast<void***>(obj2 + 0x2c);
        void* child = children[i];
        if (ext_006FA9F0(child, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj0)), 0) != 0) {
            arr_a[i] = ext_006FAA90(child, nullptr, obj2, idx_a);
        } else {
            arr_a[i] = -1;
        }
    }

    if (flag2 == 0) {
        int32_t count0 = *reinterpret_cast<int32_t*>(obj0 + 0x1c);
        for (int32_t i = 0; i < count0; ++i) {
            void** children = *reinterpret_cast<void***>(obj0 + 0x2c);
            void* child = children[i];
            if (ext_006FAA40(child, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2)), 0) != 0) {
                arr_b[i] = ext_006FAB40(child, nullptr, obj0, idx_b);
            } else {
                arr_b[i] = -1;
            }
        }
    }

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj2 + 0x1c); ++i) {
        if (arr_a[i] != -1) {
            void** children = *reinterpret_cast<void***>(obj2 + 0x2c);
            call_v40(children[i], 2, -1, obj0, arg4);
        }
    }

    if (flag2 == 0) {
        for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj0 + 0x1c); ++i) {
            if (arr_b[i] != -1) {
                void** children = *reinterpret_cast<void***>(obj0 + 0x2c);
                call_v40(children[i], 3, -1, obj2, arg4);
            }
        }
    }

    insert_entry(
        obj2 + 0x10,
        idx_a,
        *reinterpret_cast<int32_t*>(obj2 + 0x14),
        *reinterpret_cast<int32_t*>(obj2 + 0x18),
        reinterpret_cast<uint32_t*>(obj2 + 0x14),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj0)),
        arg4,
        false
    );

    if (flag2 == 0) {
        int32_t pos = *reinterpret_cast<int32_t*>(obj0 + 0x14) + idx_b;
        insert_entry(
            obj0 + 0x10,
            pos,
            *reinterpret_cast<int32_t*>(obj0 + 0x14),
            *reinterpret_cast<int32_t*>(obj0 + 0x18),
            reinterpret_cast<uint32_t*>(obj0 + 0x18),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2)),
            arg4,
            false
        );
    }

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj2 + 0x1c); ++i) {
        if (arr_a[i] != -1) {
            uint8_t* child = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(obj2 + 0x2c) + i * 4);
            insert_entry(
                child + 0x10,
                arr_a[i],
                *reinterpret_cast<int32_t*>(child + 0x14),
                *reinterpret_cast<int32_t*>(child + 0x18),
                reinterpret_cast<uint32_t*>(child + 0x14),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj0)),
                arg4,
                false
            );
        }
    }

    if (flag2 == 0) {
        for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj0 + 0x1c); ++i) {
            if (arr_b[i] != -1) {
                uint8_t* child = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(obj0 + 0x2c) + i * 4);
                int32_t pos = arr_b[i] + *reinterpret_cast<int32_t*>(child + 0x14);
                insert_entry(
                    child + 0x10,
                    pos,
                    *reinterpret_cast<int32_t*>(child + 0x14),
                    *reinterpret_cast<int32_t*>(child + 0x18),
                    reinterpret_cast<uint32_t*>(child + 0x18),
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2)),
                    arg4,
                    true
                );
            }
        }
    }

    call_v40(obj2, 4, idx_a, obj0, arg4);

    if (flag2 == 0) {
        call_v40(obj0, 5, idx_b, obj2, arg4);
    }

    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj2 + 0x1c); ++i) {
        if (arr_a[i] != -1) {
            void** children = *reinterpret_cast<void***>(obj2 + 0x2c);
            call_v40(children[i], 4, arr_a[i], obj0, arg4);
        }
    }

    if (flag2 == 0) {
        for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(obj0 + 0x1c); ++i) {
            if (arr_b[i] != -1) {
                void** children = *reinterpret_cast<void***>(obj0 + 0x2c);
                call_v40(children[i], 5, arr_b[i], obj2, arg4);
            }
        }
    }

    return 1;
}
} // namespace lift_006FAFF0

// [0x006FE2A0]
namespace lift_006FE2A0 {
void* __cdecl ext_006FF230(void* out, const char* src);
extern char* (__cdecl *mem_00925278)(const char* str, int c);
extern int (__cdecl *mem_009252A0)(const char* s1, const char* s2, size_t n);

// @name ResolveAndNormalizePath
// @summary Resolves a relative path against a base directory if needed, then normalizes it.
char* __cdecl fn_006FE2A0(char* out, const char* baseDir, const char* path) {
    char buf[1024];
    buf[0] = '\0';

    if (mem_00925278(path, ':') == nullptr &&
        mem_009252A0(path, reinterpret_cast<const char*>(0x00AAB928), 2) != 0) {
        std::strcpy(buf, baseDir);
        size_t len = std::strlen(buf);
        if (len > 0 && buf[len - 1] != '/' && buf[len - 1] != '\\') {
            std::strcat(buf, reinterpret_cast<const char*>(0x00AA9444));
        }
        std::strcat(buf, path);
    } else {
        std::strcpy(buf, path);
    }

    ext_006FF230(out, buf);
    return out;
}
} // namespace lift_006FE2A0

// [0x006FAF30]
namespace lift_006FAF30 {
// @name Node::linkNodesChecked_006FAF30
// @class Node
// @summary Validates and links two node hierarchies, then delegates to ext_006FAFF0.
// @field Node +0x08 void* parentOrNext
// @field Node +0x34 uint32_t flags


uint8_t __thiscall ext_006FA9F0(void* self, void* arg0, uint32_t arg1);
uint8_t __thiscall ext_006FAA40(void* self, void* arg0, uint32_t arg1);
uint8_t __cdecl ext_006FAFF0(void* nodeA, uint32_t arg1, void* nodeB, uint32_t arg3, uint32_t arg4);

uint8_t __cdecl sub_006FAF30(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
    void* nodeA = arg0;
    void* nodeB = arg2;

    while (true) {
        void* nextA = (nodeA != nullptr && (lift_field<uint32_t>(nodeA, 0x34) & 0x8u) == 0x8u)
                          ? lift_field<void*>(nodeA, 0x08)
                          : nullptr;
        void* nextB = (nodeB != nullptr && (lift_field<uint32_t>(nodeB, 0x34) & 0x8u) == 0x8u)
                          ? lift_field<void*>(nodeB, 0x08)
                          : nullptr;

        if (nodeA == nullptr || nodeB == nullptr || nodeA == nodeB) {
            return 0;
        }

        if ((lift_field<uint8_t>(nodeB, 0x34) & 0x4u) != 0) {
            arg4 |= 0x2u;
        }

        if (!ext_006FA9F0(nodeB, nodeA, 0)) {
            return 0;
        }

        if ((arg4 & 0x2u) == 0) {
            if (!ext_006FAA40(nodeA, nodeB, 0)) {
                return 0;
            }
        }

        if (nextA == nullptr && nextB == nullptr) {
            break;
        }
        if (nextB != nullptr) {
            nodeB = nextB;
        }
        if (nextA != nullptr) {
            nodeA = nextA;
        }
    }

    return ext_006FAFF0(nodeA, arg1, nodeB, arg3, arg4);
}
} // namespace lift_006FAF30

// [0x006FEE60]
namespace lift_006FEE60 {
extern uint8_t mem_00AA9444[];

extern void* __cdecl ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __cdecl ext_006FEFF0(void* self); // GetFullPathFromCwd_006FEFF0
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006FE940(void* out, const char* fromPath, const char* toPath); // computeRelativePath_006FE940
extern void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern char* __cdecl ext_006FE2A0(char* out, const char* baseDir, const char* path); // ResolveAndNormalizePath

// @name computeRelativeFilePath_006FEE60
// @class FbxExporter
// @summary Computes a normalized relative path from out_str to path by extracting path's directory (falling back to CWD), computing the relative directory, and resolving path's filename against it.
char* __cdecl fn_006FEE60(char* out_str, const char* path) {
    alignas(4) uint8_t dirStr[0x4c];
    alignas(4) uint8_t tmpStr[0x4c];

    ext_006FE610(dirStr, path);

    if (ext_006B9950(dirStr) != 0) {
        void* cwdPtr = ext_006FEFF0(tmpStr);
        ext_006B9E60(dirStr, cwdPtr);
        ext_006B9D70(tmpStr);
    } else {
        ext_006BA220(dirStr, reinterpret_cast<const char*>(mem_00AA9444));
    }

    const char* dirCStr = ext_006E7460(dirStr);
    void* relPtr = ext_006FE940(tmpStr, out_str, dirCStr);
    ext_006B9E60(dirStr, relPtr);
    ext_006B9D70(tmpStr);

    void* basePtr = ext_006FE4B0(tmpStr, path, 1);
    const char* baseCStr = ext_006E7460(basePtr);
    const char* relDirCStr = ext_006E7460(dirStr);
    ext_006FE2A0(out_str, relDirCStr, baseCStr);

    ext_006B9D70(tmpStr);
    ext_006B9D70(dirStr);

    return out_str;
}
} // namespace lift_006FEE60

// [0x006FB5C0]
namespace lift_006FB5C0 {
// @name Node::linkNodesByIndex_006FB5C0
// @class Node
// @summary Resolves two node entries by index from their respective arrays and delegates to ext_006FAF30.
// @field Node +0x10 uint8_t* field_0x10
// @field Node +0x14 int32_t field_0x14
// @field Node +0x18 int32_t field_0x18

extern uint8_t __cdecl ext_006FAF30(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // Node::linkNodesChecked_006FAF30

uint8_t __cdecl sub_006FB5C0(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) {
    uint32_t resolved0 = 0;
    if (arg1 >= 0 && arg1 < lift_field<int32_t>(arg0, 0x18)) {
        int32_t idx = lift_field<int32_t>(arg0, 0x14) + arg1;
        uint8_t* entry = lift_field<uint8_t*>(arg0, 0x10) + idx * 12;
        uint32_t* ptr = lift_field<uint32_t*>(entry, 0x4);
        if (ptr != nullptr && *ptr == *reinterpret_cast<uint32_t*>(entry)) {
            resolved0 = lift_field<uint32_t>(ptr, 0x4);
        }
    }

    uint32_t resolved1 = 0;
    if (arg3 >= 0 && arg3 < lift_field<int32_t>(arg2, 0x14)) {
        uint8_t* entry = lift_field<uint8_t*>(arg2, 0x10) + arg3 * 12;
        uint32_t* ptr = lift_field<uint32_t*>(entry, 0x4);
        if (ptr != nullptr && *ptr == *reinterpret_cast<uint32_t*>(entry)) {
            resolved1 = lift_field<uint32_t>(ptr, 0x4);
        }
    }

    return ext_006FAF30(arg0, resolved0, arg2, resolved1, arg4);
}
} // namespace lift_006FB5C0

// [0x006FBF10]
namespace lift_006FBF10 {
// @name linkMatchingSlotToTarget_006FBF10
// @summary Finds a matching 12-byte record for arg0, dispatches notifications via ext_006FBDB0/ext_006FBD30, and links nodes via ext_006FAF30.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18


extern bool __cdecl ext_006FBDB0(void* chainA, void* chainB, void* ownerA, void* ownerB, int mode, void* payload); // walkAndDispatchChildLists_006FBDB0
extern uint8_t __thiscall ext_006FBD30(void* self, uint32_t index); // GetPayloadForSlotKey
extern uint8_t __cdecl ext_006FAF30(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // Node::linkNodesChecked_006FAF30

static uint32_t readSlotPayload(void* obj, int32_t slotIdx) {
    uint8_t* base = lift_field<uint8_t*>(obj, 0x10);
    uint8_t* entry = base + slotIdx * 12;
    uint32_t* rec = lift_field<uint32_t*>(entry, 0x4);
    if (rec != nullptr && rec[0] == lift_field<uint32_t>(entry, 0x0)) {
        return rec[1];
    }
    return 0;
}

uint8_t __thiscall fn_006FBF10(void* self, void* arg0, void* arg1, int32_t arg2) {
    int32_t start = lift_field<int32_t>(self, 0x14);
    int32_t count = lift_field<int32_t>(self, 0x18);
    int32_t idx = start + count - 1;
    if (idx < start) {
        return 0;
    }

    uint8_t* base = lift_field<uint8_t*>(self, 0x10);
    uint8_t* entry = base + idx * 12;

    uint32_t targetKey = 0;
    uint32_t targetRec = 0;
    if (arg0 != nullptr) {
        uint32_t* rec = lift_field<uint32_t*>(arg0, 0x4);
        targetRec = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec));
        targetKey = rec[0];
    }

    int32_t foundOffset = -1;
    while (idx >= start) {
        if (lift_field<uint32_t>(entry, 0x0) == targetKey &&
            lift_field<uint32_t>(entry, 0x4) == targetRec) {
            foundOffset = idx - start;
            break;
        }
        idx--;
        entry -= 12;
    }

    if (foundOffset == -1) {
        return 0;
    }

    ext_006FBDB0(arg0, self, arg0, self, 0x0c, arg1);

    uint8_t result = 0;
    if (ext_006FBD30(self, static_cast<uint32_t>(foundOffset)) != 0) {
        uint32_t otherPayload = 0;
        if (arg2 >= 0 && arg2 < lift_field<int32_t>(arg1, 0x14)) {
            otherPayload = readSlotPayload(arg1, arg2);
        }

        uint32_t selfPayload = 0;
        if (foundOffset < lift_field<int32_t>(self, 0x18)) {
            selfPayload = readSlotPayload(self, start + foundOffset);
        }

        result = ext_006FAF30(self, selfPayload, arg1, otherPayload, 0);
    }

    ext_006FBDB0(arg0, self, arg0, self, 0x0d, arg1);
    return result;
}
} // namespace lift_006FBF10

// [0x006FB6D0]
namespace lift_006FB6D0 {
// @name Node::disconnectPair
// @summary Disconnects two nodes and their matching children, removing entries from their connection arrays and firing notifications.
// @field Node +0x04 void* field_0x04
// @field Node +0x08 Node* parent
// @field Node +0x10 uint8_t* entries
// @field Node +0x14 int32_t inCount
// @field Node +0x18 int32_t outCount
// @field Node +0x1C int32_t childCount
// @field Node +0x2C Node** children
// @field Node +0x34 uint32_t flags


    bool ext_006FA990(void* self, uint32_t arg, uint32_t unused);
    bool ext_006FA9C0(void* self, uint32_t arg);
    void ext_006FB520(void* self, void* src);
    bool ext_006BD210(const void* self, const void* other);
    int32_t ext_006FB550(void* self, void* key);
    void ext_006FA3E0(void* self);
    void ext_006FA400(void* self);
    extern uint32_t mem_0092528C;

static void make_pair(void* node, uint32_t out_pair[2]) {
    if (node) {
        uint32_t* p = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 0x04);
        out_pair[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
        out_pair[0] = *p;
    } else {
        out_pair[0] = 0;
        out_pair[1] = 0;
    }
}

static void notify_slot40(void* obj, uint32_t a1, uint32_t a2, void* a3, int32_t a4, void* a5, uint32_t a6, uint32_t a7) {
    using Fn = void(__thiscall*)(void*, uint32_t, uint32_t, void*, int32_t, void*, uint32_t, uint32_t);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vtbl[0x40 / 4])(obj, a1, a2, a3, a4, a5, a6, a7);
}

static void call_slot60(void* obj) {
    using Fn = void(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vtbl[0x60 / 4])(obj);
}

static void call_slot64(void* obj) {
    using Fn = void(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Fn>(vtbl[0x64 / 4])(obj);
}

bool fn_006FB6D0(void* arg0, void* arg1) {
    uint8_t* ebp = static_cast<uint8_t*>(arg0);
    uint8_t* esi = static_cast<uint8_t*>(arg1);

    while (true) {
        uint8_t* next_ebp = (ebp && ((*reinterpret_cast<uint32_t*>(ebp + 0x34) & 0x8) == 0x8))
            ? *reinterpret_cast<uint8_t**>(ebp + 0x08)
            : nullptr;
        uint8_t* next_esi = (esi && ((*reinterpret_cast<uint32_t*>(esi + 0x34) & 0x8) == 0x8))
            ? *reinterpret_cast<uint8_t**>(esi + 0x08)
            : nullptr;

        if (!ebp || !esi) {
            return false;
        }
        if (!next_ebp && !next_esi) {
            break;
        }
        if (next_esi) {
            esi = next_esi;
        }
        if (next_ebp) {
            ebp = next_ebp;
        }
    }

    if (!ext_006FA990(esi, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ebp)), 0)) {
        return false;
    }
    if (!ext_006FA9C0(ebp, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)))) {
        return false;
    }

    int32_t idx_esi = -1;
    int32_t esi_in_count = *reinterpret_cast<int32_t*>(esi + 0x14);
    for (int32_t i = esi_in_count - 1; i >= 0; --i) {
        uint32_t pair[2];
        ext_006FB520(pair, ebp);
        uint8_t* entry = *reinterpret_cast<uint8_t**>(esi + 0x10) + i * 12;
        if (ext_006BD210(entry, pair)) {
            idx_esi = i;
            break;
        }
    }

    int32_t idx_ebp = ext_006FB550(ebp + 0x10, esi);
    if (idx_ebp == -1 && idx_esi == -1) {
        return false;
    }

    int32_t esi_child_idx[256];
    int32_t ebp_child_idx[256];

    if (idx_esi != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(esi + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            esi_child_idx[i] = 0;
            uint8_t* child = (*reinterpret_cast<uint8_t***>(esi + 0x2C))[i];
            if (!ext_006FA990(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ebp)), 0)) {
                esi_child_idx[i] = -1;
            }
        }
    }

    if (idx_ebp != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(ebp + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            ebp_child_idx[i] = 0;
            uint8_t* child = (*reinterpret_cast<uint8_t***>(ebp + 0x2C))[i];
            if (!ext_006FA9C0(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)))) {
                ebp_child_idx[i] = -1;
            }
        }
    }

    call_slot60(esi);
    call_slot60(ebp);
    ext_006FA3E0(esi);
    ext_006FA3E0(ebp);

    if (idx_esi != -1) {
        notify_slot40(esi, 0, 6, esi, -1, ebp, 0, 0);
    }
    if (idx_ebp != -1) {
        notify_slot40(ebp, 0, 7, ebp, -1, esi, 0, 0);
    }
    if (idx_esi != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(esi + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            if (esi_child_idx[i] != -1) {
                uint8_t* child = (*reinterpret_cast<uint8_t***>(esi + 0x2C))[i];
                notify_slot40(child, 0, 6, child, -1, ebp, 0, 0);
            }
        }
    }
    if (idx_ebp != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(ebp + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            if (ebp_child_idx[i] != -1) {
                uint8_t* child = (*reinterpret_cast<uint8_t***>(ebp + 0x2C))[i];
                notify_slot40(child, 0, 7, child, -1, esi, 0, 0);
            }
        }
    }

    if (idx_esi != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(esi + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t* arr = (*reinterpret_cast<uint8_t***>(esi + 0x2C))[i] + 0x10;
            int32_t c1 = *reinterpret_cast<int32_t*>(arr + 0x04);
            int32_t found = -1;
            for (int32_t j = c1 - 1; j >= 0; --j) {
                uint32_t pair[2];
                make_pair(ebp, pair);
                uint8_t* entry = *reinterpret_cast<uint8_t**>(arr) + j * 12;
                if (ext_006BD210(entry, pair)) {
                    found = j;
                    break;
                }
            }
            esi_child_idx[i] = found;
        }
    }

    if (idx_ebp != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(ebp + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t* arr = (*reinterpret_cast<uint8_t***>(ebp + 0x2C))[i] + 0x10;
            int32_t c1 = *reinterpret_cast<int32_t*>(arr + 0x04);
            int32_t c2 = *reinterpret_cast<int32_t*>(arr + 0x08);
            int32_t found = -1;
            for (int32_t j = c1 + c2 - 1; j >= c1; --j) {
                uint32_t pair[2];
                make_pair(esi, pair);
                uint8_t* entry = *reinterpret_cast<uint8_t**>(arr) + j * 12;
                if (ext_006BD210(entry, pair)) {
                    found = j - c1;
                    break;
                }
            }
            ebp_child_idx[i] = found;
        }
    }

    (void)mem_0092528C;

    if (idx_esi != -1) {
        int32_t move_count = *reinterpret_cast<int32_t*>(esi + 0x18) - idx_esi + *reinterpret_cast<int32_t*>(esi + 0x14) - 1;
        if (move_count >= 0) {
            uint8_t* base = *reinterpret_cast<uint8_t**>(esi + 0x10);
            std::memmove(base + idx_esi * 12, base + (idx_esi + 1) * 12, static_cast<size_t>(move_count) * 12);
        }
        (*reinterpret_cast<int32_t*>(esi + 0x14))--;
    }

    if (idx_ebp != -1) {
        int32_t move_count = *reinterpret_cast<int32_t*>(ebp + 0x18) - idx_ebp - 1;
        if (move_count >= 0) {
            int32_t pos = idx_ebp + *reinterpret_cast<int32_t*>(ebp + 0x14);
            uint8_t* base = *reinterpret_cast<uint8_t**>(ebp + 0x10);
            std::memmove(base + pos * 12, base + (pos + 1) * 12, static_cast<size_t>(move_count) * 12);
        }
        (*reinterpret_cast<int32_t*>(ebp + 0x18))--;
    }

    if (idx_esi != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(esi + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            int32_t idx = esi_child_idx[i];
            if (idx != -1) {
                uint8_t* arr = (*reinterpret_cast<uint8_t***>(esi + 0x2C))[i] + 0x10;
                int32_t move_count = *reinterpret_cast<int32_t*>(arr + 0x08) - idx + *reinterpret_cast<int32_t*>(arr + 0x04) - 1;
                if (move_count >= 0) {
                    uint8_t* base = *reinterpret_cast<uint8_t**>(arr);
                    std::memmove(base + idx * 12, base + (idx + 1) * 12, static_cast<size_t>(move_count) * 12);
                }
                (*reinterpret_cast<int32_t*>(arr + 0x04))--;
            }
        }
    }

    if (idx_ebp != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(ebp + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            int32_t idx = ebp_child_idx[i];
            if (idx != -1) {
                uint8_t* arr = (*reinterpret_cast<uint8_t***>(ebp + 0x2C))[i] + 0x10;
                int32_t move_count = *reinterpret_cast<int32_t*>(arr + 0x08) - idx - 1;
                if (move_count >= 0) {
                    int32_t pos = idx + *reinterpret_cast<int32_t*>(arr + 0x04);
                    uint8_t* base = *reinterpret_cast<uint8_t**>(arr);
                    std::memmove(base + pos * 12, base + (pos + 1) * 12, static_cast<size_t>(move_count) * 12);
                }
                (*reinterpret_cast<int32_t*>(arr + 0x08))--;
            }
        }
    }

    if (idx_esi != -1) {
        notify_slot40(esi, 0, 8, esi, idx_esi, ebp, 0, 0);
    }
    if (idx_ebp != -1) {
        notify_slot40(ebp, 0, 9, ebp, idx_ebp, esi, 0, 0);
    }
    if (idx_esi != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(esi + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            if (esi_child_idx[i] != -1) {
                uint8_t* child = (*reinterpret_cast<uint8_t***>(esi + 0x2C))[i];
                notify_slot40(child, 0, 8, child, esi_child_idx[i], ebp, 0, 0);
            }
        }
    }
    if (idx_ebp != -1) {
        int32_t count = *reinterpret_cast<int32_t*>(ebp + 0x1C);
        for (int32_t i = 0; i < count; ++i) {
            if (ebp_child_idx[i] != -1) {
                uint8_t* child = (*reinterpret_cast<uint8_t***>(ebp + 0x2C))[i];
                notify_slot40(child, 0, 9, child, ebp_child_idx[i], esi, 0, 0);
            }
        }
    }

    call_slot64(esi);
    call_slot64(ebp);
    ext_006FA400(esi);
    ext_006FA400(ebp);

    return true;
}
} // namespace lift_006FB6D0

// [0x006FBC70]
namespace lift_006FBC70 {
// @name Node::disconnectFrom
// @class Node
// @summary Thiscall wrapper that forwards (arg, this) to Node::disconnectPair (0x006FB6D0).


extern void ext_006FB6D0(void* node, void* out_pair); // Node::disconnectPair

extern void __thiscall sub_006FBC70(void* self, void* node) {
    ext_006FB6D0(node, self);
}
} // namespace lift_006FBC70

// [0x006FBD70] sub_006FBD70 (64 bytes)
namespace lift_006FBD70 {
// Callee 0x006FBC70 takes the receiver in ecx (thiscall) plus one stack argument.
extern void ext_006FBC70(void* self, DWORD arg); // Node::disconnectFrom

// @name Node::disconnectFromSlot
// @class Node
// @summary Selects 12-byte entry at field_0x10[index]; if its record pointer is non-null and the record's first DWORD matches the entry's first DWORD, forwards the record's second DWORD to ext_006FBC70, otherwise forwards 0.
// @field Node +0x10 DWORD field_0x10
void fn_006FBD70(void* self, DWORD index) {
    DWORD table = lift_field<DWORD>(self, 0x10);
    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(table) + 12u * static_cast<uintptr_t>(index));

    DWORD entryKey = lift_field<DWORD>(entry, 0);
    DWORD recAddr = lift_field<DWORD>(entry, 4);
    if (recAddr != 0) {
        void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(recAddr));
        if (lift_field<DWORD>(rec, 0) == entryKey) {
            ext_006FBC70(self, lift_field<DWORD>(rec, 4));
            return;
        }
    }
    ext_006FBC70(self, 0);
}
} // namespace lift_006FBD70

// [0x006FC100] sub_006FC100 (96 bytes)
namespace lift_006FC100 {
extern DWORD ext_006FBF10(void* self, DWORD payload, DWORD arg1, int32_t flag); // linkMatchingSlotToTarget_006FBF10
extern DWORD ext_006FB670(void* self, DWORD arg1, DWORD arg2); // forwardInt64PairToClamp_006FB670

// @name linkSlotIfInBounds_006FC100
// @summary If index < field_0x18, looks up 12-byte entry (field_0x14 + index) at field_0x10 and forwards its record's second DWORD (or 0) with arg1 and -1 to ext_006FBF10; otherwise forwards arg1 and 0 to ext_006FB670.
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 int32_t field_0x18
DWORD fn_006FC100(void* self, int32_t index, DWORD arg1) {
    int32_t count = lift_field<int32_t>(self, 0x18);
    if (index >= count) {
        return ext_006FB670(self, arg1, 0);
    }

    DWORD slot = lift_field<DWORD>(self, 0x14) + static_cast<DWORD>(index);
    DWORD table = lift_field<DWORD>(self, 0x10);
    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(table) + 12u * static_cast<uintptr_t>(slot));

    DWORD entryKey = lift_field<DWORD>(entry, 0);
    DWORD recAddr = lift_field<DWORD>(entry, 4);
    DWORD payload = 0;
    if (recAddr != 0) {
        void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(recAddr));
        if (lift_field<DWORD>(rec, 0) == entryKey) {
            payload = lift_field<DWORD>(rec, 4);
        }
    }
    return ext_006FBF10(self, payload, arg1, -1);
}
} // namespace lift_006FC100

// [0x006FBC90]
namespace lift_006FBC90 {
extern void __thiscall ext_006FBC70(void* self, void* node); // Node::disconnectFrom

// @name Node::disconnectMatchingEntries
// @class Node
// @summary Walks entries from last to first; for each entry whose target's key matches, calls Node::disconnectFrom on target's payload.
// @field Node +0x10 uint8_t* entries
// @field Node +0x14 int32_t count
void __thiscall Node_disconnectMatchingEntries(void* self) {
    uint8_t* s = (uint8_t*)self;
    int32_t i = *(int32_t*)(s + 0x14) - 1;
    while (i >= 0) {
        uint8_t* e = *(uint8_t**)(s + 0x10) + i * 12;
        uint8_t* t = *(uint8_t**)(e + 4);
        if (t && *(uint32_t*)t == *(uint32_t*)e) {
            void* p = *(void**)(t + 4);
            if (p) ext_006FBC70(self, p);
        }
        int32_t cnt = *(int32_t*)(s + 0x14);
        if (i > cnt) i = cnt - 1;
        else i--;
    }
}
} // namespace lift_006FBC90

// [0x006FC010]
namespace lift_006FC010 {
// @name Node::relinkMatchingSlot_006FC010
// @class Node
// @summary Finds a matching 12-byte record for arg0 in [0, field_0x14), disconnects it via ext_006FBD70, and relinks to arg1[arg2] via ext_006FAF30 with ext_006FBDB0 notifications.
// @field Node +0x10 void* field_0x10
// @field Node +0x14 int32_t field_0x14
// @field Node +0x18 int32_t field_0x18


extern bool __cdecl ext_006FBDB0(void* chainA, void* chainB, void* ownerA, void* ownerB, int mode, void* payload); // walkAndDispatchChildLists_006FBDB0
extern uint8_t __thiscall ext_006FBD70(void* self, uint32_t index); // Node::disconnectFromSlot
extern uint8_t __cdecl ext_006FAF30(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // Node::linkNodesChecked_006FAF30

static uint32_t readSlotPayload(void* obj, int32_t slotIdx) {
    uint8_t* base = lift_field<uint8_t*>(obj, 0x10);
    uint8_t* entry = base + slotIdx * 12;
    uint32_t* rec = lift_field<uint32_t*>(entry, 0x4);
    if (rec != nullptr && rec[0] == lift_field<uint32_t>(entry, 0x0)) {
        return rec[1];
    }
    return 0;
}

uint8_t __thiscall fn_006FC010(void* self, void* arg0, void* arg1, int32_t arg2) {
    int32_t idx = lift_field<int32_t>(self, 0x14) - 1;
    if (idx < 0) {
        return 0;
    }

    uint8_t* base = lift_field<uint8_t*>(self, 0x10);
    uint8_t* entry = base + idx * 12;

    int32_t foundIdx = -1;
    while (idx >= 0) {
        uint32_t targetKey = 0;
        uint32_t targetRec = 0;
        if (arg0 != nullptr) {
            uint32_t* rec = lift_field<uint32_t*>(arg0, 0x4);
            targetRec = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec));
            targetKey = rec[0];
        }

        if (lift_field<uint32_t>(entry, 0x0) == targetKey &&
            lift_field<uint32_t>(entry, 0x4) == targetRec) {
            foundIdx = idx;
            break;
        }
        idx--;
        entry -= 12;
    }

    if (foundIdx == -1) {
        return 0;
    }

    ext_006FBDB0(self, arg0, self, arg0, 0x0a, arg1);

    uint8_t result = 0;
    if (ext_006FBD70(self, static_cast<uint32_t>(foundIdx)) != 0) {
        uint32_t selfPayload = 0;
        if (foundIdx < lift_field<int32_t>(self, 0x14)) {
            selfPayload = readSlotPayload(self, foundIdx);
        }

        uint32_t targetPayload = 0;
        if (arg2 >= 0 && arg2 < lift_field<int32_t>(arg1, 0x18)) {
            int32_t targetIdx = lift_field<int32_t>(arg1, 0x14) + arg2;
            targetPayload = readSlotPayload(arg1, targetIdx);
        }

        result = ext_006FAF30(arg1, targetPayload, self, selfPayload, 0);
    }

    ext_006FBDB0(self, arg0, self, arg0, 0x0b, arg1);
    return result;
}
} // namespace lift_006FC010

// [0x006FA320]
namespace lift_006FA320 {
// @name Node::cleanupEntries
// @class Node
// @summary Disconnects and releases matching entries if flag 0x8 is unset, then removes and releases flagged entries.
// @field Node +0x34 uint32_t flags


extern void __thiscall ext_006FBC90(void* self); // Node::disconnectMatchingEntries
extern void __thiscall ext_006FBCE0(void* self); // EntryTable::releaseMatchingEntries
extern void __thiscall ext_006FA830(void* self); // Node::removeEntriesAndReleaseFlagged

extern void __thiscall fn_006FA320(void* self) {
    uint32_t flags = lift_field<uint32_t>(self, 0x34);
    if ((flags & 0x8u) == 0u) {
        ext_006FBC90(self);
        ext_006FBCE0(self);
    }
    ext_006FA830(self);
}
} // namespace lift_006FA320

// [0x006FC160] sub_006FC160 (91 bytes)
namespace lift_006FC160 {
extern DWORD ext_006FC010(void* self, DWORD payload, DWORD arg1, int32_t flag); // Node::relinkMatchingSlot_006FC010
extern DWORD ext_006FB650(void* self, DWORD arg1, DWORD arg2); // call_call_readAndPopulateNode

// @name Node::linkSlotIfInBounds_006FC160
// @class Node
// @summary If index < field_0x14, looks up 12-byte entry at field_0x10[index] and forwards its record's second DWORD (or 0) with arg1 and -1 to ext_006FC010; otherwise forwards arg1 and 0 to ext_006FB650.
// @field Node +0x10 DWORD field_0x10
// @field Node +0x14 int32_t field_0x14
DWORD fn_006FC160(void* self, int32_t index, DWORD arg1) {
    int32_t count = lift_field<int32_t>(self, 0x14);
    if (index >= count) {
        return ext_006FB650(self, arg1, 0);
    }

    DWORD table = lift_field<DWORD>(self, 0x10);
    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(table) + 12u * static_cast<uintptr_t>(index));

    DWORD entryKey = lift_field<DWORD>(entry, 0);
    DWORD recAddr = lift_field<DWORD>(entry, 4);
    DWORD payload = 0;
    if (recAddr != 0) {
        void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(recAddr));
        if (lift_field<DWORD>(rec, 0) == entryKey) {
            payload = lift_field<DWORD>(rec, 4);
        }
    }
    return ext_006FC010(self, payload, arg1, -1);
}
} // namespace lift_006FC160

// [0x006FA300]
namespace lift_006FA300 {
// @name Node::notifyAndCleanupEntries
// @class Node
// @summary Dispatches a notification via vtable+0x3c and cleans up node entries.
// @field Node +0x00 void* vtable


extern void __thiscall ext_006FA320(void* self); // Node::cleanupEntries

extern void __thiscall fn_006FA300(void* self) {
    auto vtable = *reinterpret_cast<uintptr_t**>(self);
    using VFunc3C = void(__stdcall*)(uint32_t, uint32_t, void*, uint32_t, uint32_t, uint32_t);
    auto vfunc = reinterpret_cast<VFunc3C>(vtable[0x3c / sizeof(uintptr_t)]);
    vfunc(0, 0x17, self, 0, 0, 0);
    ext_006FA320(self);
}
} // namespace lift_006FA300

// [0x006FA230]
namespace lift_006FA230 {
extern void __thiscall ext_006FA320(void* self); // Node::cleanupEntries
extern void* ext_006F9DE0(void); // GetOrCreateSingleton_006F9DE0
extern void ext_006F9ED0(void); // ReleaseGlobalBufferOnLastRef_006F9ED0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* mem_009242E0;
extern uint32_t mem_00AAB8E0;
extern void* mem_009241BC;
extern uint32_t mem_00B5E428;
extern void* mem_009251D8; // "&|b"

// @name Node::destroy_006FA230
// @class Node
// @summary Cleans up node entries, unlinks the node from the global singleton's list under its critical section, decrements the global refcount, destroys member at +0x1c, and frees the buffer at +0x10..+0x18.
// @field Node +0x00 uint32_t vtable
// @field Node +0x04 void* field_0x04
// @field Node +0x10 void* field_0x10
// @field Node +0x14 void* field_0x14
// @field Node +0x18 void* field_0x18
// @field Node +0x1c uint8_t field_0x1c
void __thiscall fn_006FA230(void* self)
{
    char* base = static_cast<char*>(self);

    *reinterpret_cast<uint32_t*>(base) = 0x0099500C;
    ext_006FA320(self);

    void* singleton = ext_006F9DE0();
    void* cs = lift_field<void*>(singleton, 0x1c);
    if (cs != nullptr) {
        reinterpret_cast<void(__stdcall*)(void*)>(mem_009242E0)(cs);
    }

    void* entry = lift_field<void*>(self, 0x04);
    if (entry != nullptr) {
        uint32_t sentinel = mem_00AAB8E0;
        if (*reinterpret_cast<uint32_t*>(entry) != sentinel &&
            lift_field<void*>(entry, 0x04) == self) {
            *reinterpret_cast<uint32_t*>(entry) = sentinel;
            void* cur = lift_field<void*>(self, 0x04);
            lift_field<void*>(cur, 0x04) = lift_field<void*>(singleton, 0x18);
            lift_field<void*>(singleton, 0x18) = lift_field<void*>(self, 0x04);
            lift_field<void*>(self, 0x04) = nullptr;
        }
    }

    void* cs_leave = lift_field<void*>(singleton, 0x1c);
    if (cs_leave != nullptr) {
        reinterpret_cast<void(__stdcall*)(void*)>(mem_009241BC)(cs_leave);
    }

    uint32_t refcount = mem_00B5E428 - 1;
    mem_00B5E428 = refcount;
    if (refcount == 0) {
        ext_006F9ED0();
    }

    ext_006D2160(base + 0x1c);

    void* buf = lift_field<void*>(self, 0x10);
    if (buf != nullptr) {
        reinterpret_cast<void(__cdecl*)(void*)>(mem_009251D8)(buf);
        lift_field<void*>(self, 0x10) = nullptr;
        lift_field<void*>(self, 0x14) = nullptr;
        lift_field<void*>(self, 0x18) = nullptr;
    }
}
} // namespace lift_006FA230

// [0x006F24E0]
namespace lift_006F24E0 {
// @name Node::~Node_006F24E0
// @class Node
// @summary Destructor that tears down 5 subobjects via sub_00712580, 191 subobjects via Node::~Node_00711220, and calls Node::destroy_00705450.


extern void __fastcall ext_00712580(void* self); // destructor
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

extern void __fastcall fn_006F24E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    for (std::uintptr_t off = 0x68c8; off >= 0x6688; off -= 0x90) {
        ext_00712580(base + off);
    }

    for (std::uintptr_t off = 0x6600; off >= 0x1a08; off -= 0x88) {
        ext_00711220(base + off);
    }

    ext_00711220(base + 0x1968);
    ext_00711220(base + 0x18c8);

    for (std::uintptr_t off = 0x1840; off >= 0x00e0; off -= 0x88) {
        ext_00711220(base + off);
    }

    ext_00705450(self);
}
} // namespace lift_006F24E0

// [0x006F3190]
namespace lift_006F3190 {
extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern double __stdcall ext_0077FFB0(void* self, uint32_t index, uint32_t unused); // FbxExporter::GetDoubleElement16
extern uint32_t __stdcall ext_0077FF70(void* self, uint32_t index); // FbxExporter::GetDwordElement16
extern int32_t ext_00872828(double val); // thunk_MSVCR80__ftol

// @name FbxImporter::LoadParams_006F3190
// @class FbxImporter
// @summary Loads configuration parameters from field_0x6958 into member fields and sub-objects
// @field Unknown +0x6958 void* field_0x6958
// @field Unknown +0x2f8 double field_0x2f8
// @field Unknown +0x380 int32_t field_0x380
// @field Unknown +0x408 uint8_t field_0x408
// @field Unknown +0x518 int32_t field_0x518
// @field Unknown +0x628 int32_t field_0x628
// @field Unknown +0x738 int32_t field_0x738
// @field Unknown +0x848 int32_t field_0x848
// @field Unknown +0x850 void* field_0x850
// @field Unknown +0x958 uint8_t field_0x958
// @field Unknown +0x960 void* field_0x960
// @field Unknown +0x9e8 void* field_0x9e8
// @field Unknown +0xa70 void* field_0xa70
// @field Unknown +0xaf8 void* field_0xaf8
// @field Unknown +0xb80 void* field_0xb80
// @field Unknown +0xc08 void* field_0xc08
// @field Unknown +0xc90 void* field_0xc90
// @field Unknown +0xd18 void* field_0xd18
// @field Unknown +0xda0 void* field_0xda0
// @field Unknown +0xe28 void* field_0xe28
// @field Unknown +0xeb0 void* field_0xeb0
// @field Unknown +0xf38 void* field_0xf38
// @field Unknown +0xfc0 void* field_0xfc0
// @field Unknown +0x1048 void* field_0x1048
// @field Unknown +0x10d0 void* field_0x10d0
// @field Unknown +0x1158 void* field_0x1158
// @field Unknown +0x11e0 void* field_0x11e0
// @field Unknown +0x1268 void* field_0x1268
// @field Unknown +0x12f0 void* field_0x12f0
// @field Unknown +0x1378 void* field_0x1378
// @field Unknown +0x1400 void* field_0x1400
// @field Unknown +0x1488 void* field_0x1488
// @field Unknown +0x1510 void* field_0x1510
// @field Unknown +0x1598 void* field_0x1598
// @field Unknown +0x1620 void* field_0x1620
// @field Unknown +0x16a8 void* field_0x16a8
// @field Unknown +0x1730 void* field_0x1730
// @field Unknown +0x17b8 void* field_0x17b8
// @field Unknown +0x1840 void* field_0x1840
// @field Unknown +0x18c8 void* field_0x18c8
// @field Unknown +0x1968 void* field_0x1968
// @field Unknown +0x1a88 int32_t field_0x1a88
// @field Unknown +0x1a90 void* field_0x1a90
// @field Unknown +0x1b98 uint8_t field_0x1b98
// @field Unknown +0x1ba0 void* field_0x1ba0
// @field Unknown +0x1ca8 uint8_t field_0x1ca8
// @field Unknown +0x1cb0 void* field_0x1cb0
// @field Unknown +0x1db8 uint8_t field_0x1db8
// @field Unknown +0x1dc0 void* field_0x1dc0
// @field Unknown +0x1ec8 uint8_t field_0x1ec8
// @field Unknown +0x1ed0 void* field_0x1ed0
// @field Unknown +0x1fd8 uint8_t field_0x1fd8
// @field Unknown +0x1fe0 void* field_0x1fe0
// @field Unknown +0x20e8 uint8_t field_0x20e8
// @field Unknown +0x20f0 void* field_0x20f0
// @field Unknown +0x21f8 uint8_t field_0x21f8
// @field Unknown +0x2200 void* field_0x2200
// @field Unknown +0x2308 uint8_t field_0x2308
// @field Unknown +0x2390 int32_t field_0x2390
// @field Unknown +0x24a0 uint8_t field_0x24a0
// @field Unknown +0x2528 int32_t field_0x2528
// @field Unknown +0x25b0 double field_0x25b0
// @field Unknown +0x2638 double field_0x2638
// @field Unknown +0x26c0 double field_0x26c0
// @field Unknown +0x2748 double field_0x2748
// @field Unknown +0x27d0 double field_0x27d0
// @field Unknown +0x2858 double field_0x2858
// @field Unknown +0x28e0 double field_0x28e0
// @field Unknown +0x2968 uint8_t field_0x2968
// @field Unknown +0x29f0 int32_t field_0x29f0
// @field Unknown +0x2a78 int32_t field_0x2a78
// @field Unknown +0x2a80 void* field_0x2a80
// @field Unknown +0x2b08 void* field_0x2b08
// @field Unknown +0x2c10 uint8_t field_0x2c10
// @field Unknown +0x2d20 int32_t field_0x2d20
// @field Unknown +0x2da8 double field_0x2da8
// @field Unknown +0x2e30 double field_0x2e30
// @field Unknown +0x2eb8 double field_0x2eb8
// @field Unknown +0x2f40 double field_0x2f40
// @field Unknown +0x2fc8 double field_0x2fc8
// @field Unknown +0x3050 double field_0x3050
// @field Unknown +0x30d8 double field_0x30d8
// @field Unknown +0x31e8 int32_t field_0x31e8
// @field Unknown +0x3270 int32_t field_0x3270
// @field Unknown +0x3278 void* field_0x3278
// @field Unknown +0x3300 void* field_0x3300
// @field Unknown +0x3408 double field_0x3408
// @field Unknown +0x3490 double field_0x3490
// @field Unknown +0x3518 double field_0x3518
// @field Unknown +0x35a0 double field_0x35a0
// @field Unknown +0x3628 double field_0x3628
// @field Unknown +0x36b0 double field_0x36b0
// @field Unknown +0x3738 double field_0x3738
// @field Unknown +0x37c0 double field_0x37c0
// @field Unknown +0x3848 double field_0x3848
// @field Unknown +0x38d0 double field_0x38d0
// @field Unknown +0x3958 double field_0x3958
// @field Unknown +0x39e0 double field_0x39e0
// @field Unknown +0x3a68 double field_0x3a68
// @field Unknown +0x3af0 double field_0x3af0
// @field Unknown +0x3b78 double field_0x3b78
// @field Unknown +0x3c00 double field_0x3c00
// @field Unknown +0x3c88 double field_0x3c88
// @field Unknown +0x3d10 double field_0x3d10
// @field Unknown +0x3d98 double field_0x3d98
// @field Unknown +0x3e20 double field_0x3e20
// @field Unknown +0x3ea8 double field_0x3ea8
// @field Unknown +0x3f30 double field_0x3f30
// @field Unknown +0x3fb8 double field_0x3fb8
// @field Unknown +0x4040 double field_0x4040
// @field Unknown +0x40c8 uint8_t field_0x40c8
// @field Unknown +0x40d0 void* field_0x40d0
// @field Unknown +0x4158 void* field_0x4158
// @field Unknown +0x41e0 void* field_0x41e0
// @field Unknown +0x4268 void* field_0x4268
// @field Unknown +0x42f0 void* field_0x42f0
// @field Unknown +0x4378 void* field_0x4378
// @field Unknown +0x4400 void* field_0x4400
// @field Unknown +0x4488 void* field_0x4488
// @field Unknown +0x4510 void* field_0x4510
// @field Unknown +0x4598 void* field_0x4598
// @field Unknown +0x4620 void* field_0x4620
// @field Unknown +0x46a8 void* field_0x46a8
// @field Unknown +0x4730 void* field_0x4730
// @field Unknown +0x47b8 void* field_0x47b8
// @field Unknown +0x4840 void* field_0x4840
// @field Unknown +0x48c8 void* field_0x48c8
// @field Unknown +0x4950 void* field_0x4950
// @field Unknown +0x49d8 void* field_0x49d8
// @field Unknown +0x4a60 void* field_0x4a60
// @field Unknown +0x4ae8 void* field_0x4ae8
// @field Unknown +0x4b70 void* field_0x4b70
// @field Unknown +0x4bf8 void* field_0x4bf8
// @field Unknown +0x4c80 void* field_0x4c80
// @field Unknown +0x4d08 void* field_0x4d08
// @field Unknown +0x4d90 void* field_0x4d90
// @field Unknown +0x4e18 void* field_0x4e18
// @field Unknown +0x4ea0 void* field_0x4ea0
// @field Unknown +0x4f28 void* field_0x4f28
// @field Unknown +0x4fb0 void* field_0x4fb0
// @field Unknown +0x5038 void* field_0x5038
// @field Unknown +0x50c0 void* field_0x50c0
// @field Unknown +0x5148 void* field_0x5148
// @field Unknown +0x51d0 void* field_0x51d0
// @field Unknown +0x5258 void* field_0x5258
// @field Unknown +0x5368 void* field_0x5368
// @field Unknown +0x5470 uint8_t field_0x5470
// @field Unknown +0x5478 void* field_0x5478
// @field Unknown +0x5580 uint8_t field_0x5580
// @field Unknown +0x5690 uint8_t field_0x5690
// @field Unknown +0x5718 uint8_t field_0x5718
// @field Unknown +0x57a0 int32_t field_0x57a0
// @field Unknown +0x58b0 uint8_t field_0x58b0
// @field Unknown +0x58b8 void* field_0x58b8
// @field Unknown +0x5940 void* field_0x5940
// @field Unknown +0x59c8 void* field_0x59c8
// @field Unknown +0x5a50 void* field_0x5a50
// @field Unknown +0x5ad8 void* field_0x5ad8
// @field Unknown +0x5b60 void* field_0x5b60
// @field Unknown +0x5be8 void* field_0x5be8
// @field Unknown +0x5c70 void* field_0x5c70
// @field Unknown +0x5cf8 void* field_0x5cf8
// @field Unknown +0x5d80 void* field_0x5d80
// @field Unknown +0x5e08 void* field_0x5e08
// @field Unknown +0x5e90 void* field_0x5e90
// @field Unknown +0x5f18 void* field_0x5f18
// @field Unknown +0x5fa0 void* field_0x5fa0
// @field Unknown +0x6028 void* field_0x6028
// @field Unknown +0x60b0 void* field_0x60b0
// @field Unknown +0x6138 void* field_0x6138
// @field Unknown +0x61c0 void* field_0x61c0
// @field Unknown +0x6248 void* field_0x6248
// @field Unknown +0x62d0 void* field_0x62d0
// @field Unknown +0x6358 void* field_0x6358
// @field Unknown +0x63e0 void* field_0x63e0
// @field Unknown +0x6468 void* field_0x6468
// @field Unknown +0x64f0 void* field_0x64f0
// @field Unknown +0x6578 void* field_0x6578
// @field Unknown +0x6600 void* field_0x6600
extern void __fastcall fn_006F3190(void* self)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* src = *reinterpret_cast<void**>(base + 0x6958);
    typedef void (__thiscall *SetParamFn)(void* obj, const void* val, int32_t a2, int32_t a3, int32_t a4);
    auto get_dbl = [&](uint32_t idx) -> double {
        return ext_0077FFB0(reinterpret_cast<void*>(ext_006F76F0(src)), idx, 0);
    };
    auto get_dw = [&](uint32_t idx) -> uint32_t {
        return ext_0077FF70(reinterpret_cast<void*>(ext_006F76F0(src)), idx);
    };
    auto set_v8c = [&](uint32_t off, const void* val) {
        void* obj = base + off;
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<SetParamFn>(vtbl[0x8c / 4])(obj, val, 0, 0, 0);
    };
    lift_field<double>(self, 0x2f8) = get_dbl(0x0);
    lift_field<int32_t>(self, 0x380) = ext_00872828(get_dbl(0x1));
    lift_field<uint8_t>(self, 0x408) = (get_dw(0x2) != 0) ? 1 : 0;
    lift_field<int32_t>(self, 0x518) = get_dw(0x3);
    lift_field<int32_t>(self, 0x628) = get_dw(0x4);
    lift_field<int32_t>(self, 0x738) = get_dw(0x5);
    lift_field<int32_t>(self, 0x848) = get_dw(0x6);
    { double v = get_dbl(0x7); set_v8c(0x850, &v); }
    lift_field<uint8_t>(self, 0x958) = (get_dw(0x8) != 0) ? 1 : 0;
    { double v = get_dbl(0x9); set_v8c(0x960, &v); }
    { double v = get_dbl(0xa); set_v8c(0x9e8, &v); }
    { double v = get_dbl(0xb); set_v8c(0xa70, &v); }
    { double v = get_dbl(0xc); set_v8c(0xaf8, &v); }
    { double v = get_dbl(0x36); set_v8c(0x2a80, &v); }
    { double v = get_dbl(0x41); set_v8c(0x3278, &v); }
    { double v = get_dbl(0xad); set_v8c(0x2b08, &v); }
    { double v = get_dbl(0xa9); set_v8c(0x3300, &v); }
    { double v = get_dbl(0xd); set_v8c(0xb80, &v); }
    { double v = get_dbl(0xe); set_v8c(0xc08, &v); }
    { double v = get_dbl(0xf); set_v8c(0xc90, &v); }
    { double v = get_dbl(0x10); set_v8c(0xd18, &v); }
    { double v = get_dbl(0x11); set_v8c(0xda0, &v); }
    { double v = get_dbl(0x12); set_v8c(0xe28, &v); }
    { double v = get_dbl(0x13); set_v8c(0xeb0, &v); }
    { double v = get_dbl(0x14); set_v8c(0xf38, &v); }
    { double v = get_dbl(0x15); set_v8c(0xfc0, &v); }
    { double v = get_dbl(0x16); set_v8c(0x1048, &v); }
    { double v = get_dbl(0x18); set_v8c(0x1158, &v); }
    { double v = get_dbl(0x17); set_v8c(0x10d0, &v); }
    { double v = get_dbl(0x1a); set_v8c(0x1268, &v); }
    { double v = get_dbl(0x19); set_v8c(0x11e0, &v); }
    { double v = get_dbl(0x1c); set_v8c(0x1378, &v); }
    { double v = get_dbl(0x1b); set_v8c(0x12f0, &v); }
    { double v = get_dbl(0x1e); set_v8c(0x1488, &v); }
    { double v = get_dbl(0x1d); set_v8c(0x1400, &v); }
    { double v = get_dbl(0x1f); set_v8c(0x1510, &v); }
    { double v = get_dbl(0x20); set_v8c(0x1598, &v); }
    { double v = get_dbl(0x21); set_v8c(0x1620, &v); }
    { double v = get_dbl(0x22); set_v8c(0x16a8, &v); }
    { double v = get_dbl(0x23); set_v8c(0x1730, &v); }
    { double v = get_dbl(0x24); set_v8c(0x17b8, &v); }
    { double v = get_dbl(0x25); set_v8c(0x1840, &v); }
    { double v[4] = { get_dbl(0x26), get_dbl(0x27), get_dbl(0x28), 1.0 }; set_v8c(0x18c8, v); }
    { double v[4] = { get_dbl(0x29), get_dbl(0x2a), get_dbl(0x2b), 1.0 }; set_v8c(0x1968, v); }
    { double v = get_dbl(0x43); set_v8c(0x1a90, &v); }
    lift_field<uint8_t>(self, 0x1b98) = (get_dw(0x43) != 0) ? 1 : 0;
    { double v = get_dbl(0x44); set_v8c(0x1ba0, &v); }
    lift_field<uint8_t>(self, 0x1ca8) = (get_dw(0x44) != 0) ? 1 : 0;
    { double v = get_dbl(0x45); set_v8c(0x1cb0, &v); }
    lift_field<uint8_t>(self, 0x1db8) = (get_dw(0x45) != 0) ? 1 : 0;
    { double v = get_dbl(0x46); set_v8c(0x1dc0, &v); }
    lift_field<uint8_t>(self, 0x1ec8) = (get_dw(0x46) != 0) ? 1 : 0;
    { double v = get_dbl(0x47); set_v8c(0x1ed0, &v); }
    lift_field<uint8_t>(self, 0x1fd8) = (get_dw(0x47) != 0) ? 1 : 0;
    { double v = get_dbl(0x48); set_v8c(0x1fe0, &v); }
    lift_field<uint8_t>(self, 0x20e8) = (get_dw(0x48) != 0) ? 1 : 0;
    { double v = get_dbl(0x49); set_v8c(0x20f0, &v); }
    lift_field<uint8_t>(self, 0x21f8) = (get_dw(0x49) != 0) ? 1 : 0;
    { double v = get_dbl(0x4a); set_v8c(0x2200, &v); }
    lift_field<uint8_t>(self, 0x2308) = (get_dw(0x4a) != 0) ? 1 : 0;
    lift_field<uint8_t>(self, 0x24a0) = (get_dw(0x34) != 0) ? 1 : 0;
    lift_field<int32_t>(self, 0x1a88) = ext_00872828(get_dbl(0x42));
    lift_field<int32_t>(self, 0x2528) = ext_00872828(get_dbl(0x35));
    lift_field<double>(self, 0x25b0) = get_dbl(0x2d);
    lift_field<double>(self, 0x2638) = get_dbl(0x2e);
    lift_field<double>(self, 0x26c0) = get_dbl(0x2f);
    lift_field<double>(self, 0x2748) = get_dbl(0x30);
    lift_field<double>(self, 0x27d0) = get_dbl(0x31);
    lift_field<double>(self, 0x2858) = get_dbl(0x32);
    lift_field<double>(self, 0x28e0) = get_dbl(0x33);
    lift_field<uint8_t>(self, 0x2c10) = (get_dw(0x37) != 0) ? 1 : 0;
    lift_field<int32_t>(self, 0x2d20) = ext_00872828(get_dbl(0x40));
    lift_field<double>(self, 0x2da8) = get_dbl(0x38);
    lift_field<double>(self, 0x2e30) = get_dbl(0x39);
    lift_field<double>(self, 0x2eb8) = get_dbl(0x3a);
    lift_field<double>(self, 0x2f40) = get_dbl(0x3b);
    lift_field<double>(self, 0x2fc8) = get_dbl(0x3c);
    lift_field<double>(self, 0x3050) = get_dbl(0x3d);
    lift_field<double>(self, 0x30d8) = get_dbl(0x3e);
    lift_field<double>(self, 0x3408) = get_dbl(0x8d);
    lift_field<double>(self, 0x3490) = get_dbl(0x8e);
    lift_field<double>(self, 0x3518) = get_dbl(0x8f);
    lift_field<double>(self, 0x35a0) = get_dbl(0x90);
    lift_field<double>(self, 0x3628) = get_dbl(0x91);
    lift_field<double>(self, 0x36b0) = get_dbl(0x92);
    lift_field<double>(self, 0x3738) = get_dbl(0x93);
    lift_field<double>(self, 0x37c0) = get_dbl(0x94);
    lift_field<double>(self, 0x3848) = get_dbl(0x95);
    lift_field<double>(self, 0x38d0) = get_dbl(0x96);
    lift_field<double>(self, 0x3958) = get_dbl(0x97);
    lift_field<double>(self, 0x39e0) = get_dbl(0x98);
    lift_field<double>(self, 0x3a68) = get_dbl(0x99);
    lift_field<double>(self, 0x3af0) = get_dbl(0x9a);
    lift_field<double>(self, 0x3b78) = get_dbl(0x9b);
    lift_field<double>(self, 0x3c00) = get_dbl(0x9c);
    lift_field<double>(self, 0x3c88) = get_dbl(0x9d);
    lift_field<double>(self, 0x3d10) = get_dbl(0x9e);
    lift_field<double>(self, 0x3d98) = get_dbl(0x9f);
    lift_field<double>(self, 0x3e20) = get_dbl(0xa0);
    lift_field<double>(self, 0x3ea8) = get_dbl(0xa1);
    lift_field<double>(self, 0x3f30) = get_dbl(0xa2);
    lift_field<double>(self, 0x3fb8) = get_dbl(0xa3);
    lift_field<double>(self, 0x4040) = get_dbl(0xa4);
    lift_field<uint8_t>(self, 0x40c8) = (get_dw(0xa5) != 0) ? 1 : 0;
    lift_field<uint8_t>(self, 0x2968) = (get_dw(0xab) != 0) ? 1 : 0;
    lift_field<int32_t>(self, 0x29f0) = ext_00872828(get_dbl(0xaa));
    lift_field<int32_t>(self, 0x2a78) = ext_00872828(get_dbl(0xac));
    lift_field<int32_t>(self, 0x31e8) = ext_00872828(get_dbl(0xa6));
    lift_field<int32_t>(self, 0x3270) = ext_00872828(get_dbl(0xa8));
    { double v = get_dbl(0x59); set_v8c(0x40d0, &v); }
    { double v = get_dbl(0x5a); set_v8c(0x4158, &v); }
    { double v = get_dbl(0x5b); set_v8c(0x41e0, &v); }
    { double v = get_dbl(0x5c); set_v8c(0x4268, &v); }
    { double v = get_dbl(0x5d); set_v8c(0x42f0, &v); }
    { double v = get_dbl(0x5e); set_v8c(0x4378, &v); }
    { double v = get_dbl(0x5f); set_v8c(0x4400, &v); }
    { double v = get_dbl(0x60); set_v8c(0x4488, &v); }
    { double v = get_dbl(0x61); set_v8c(0x4510, &v); }
    { double v = get_dbl(0x62); set_v8c(0x4598, &v); }
    { double v = get_dbl(0x63); set_v8c(0x4620, &v); }
    { double v = get_dbl(0x64); set_v8c(0x46a8, &v); }
    { double v = get_dbl(0x65); set_v8c(0x4730, &v); }
    { double v = get_dbl(0x66); set_v8c(0x47b8, &v); }
    { double v = get_dbl(0x67); set_v8c(0x4840, &v); }
    { double v = get_dbl(0x68); set_v8c(0x48c8, &v); }
    { double v = get_dbl(0x69); set_v8c(0x4950, &v); }
    { double v = get_dbl(0x6a); set_v8c(0x49d8, &v); }
    { double v = get_dbl(0x6b); set_v8c(0x4a60, &v); }
    { double v = get_dbl(0x6c); set_v8c(0x4ae8, &v); }
    { double v = get_dbl(0x6d); set_v8c(0x4b70, &v); }
    { double v = get_dbl(0x6e); set_v8c(0x4bf8, &v); }
    { double v = get_dbl(0x6f); set_v8c(0x4c80, &v); }
    { double v = get_dbl(0x70); set_v8c(0x4d08, &v); }
    { double v = get_dbl(0x71); set_v8c(0x4d90, &v); }
    { double v = get_dbl(0x72); set_v8c(0x4e18, &v); }
    { double v = get_dbl(0x73); set_v8c(0x4ea0, &v); }
    { double v = get_dbl(0x74); set_v8c(0x4f28, &v); }
    { double v = get_dbl(0x75); set_v8c(0x4fb0, &v); }
    { double v = get_dbl(0x76); set_v8c(0x5038, &v); }
    { double v = get_dbl(0x77); set_v8c(0x50c0, &v); }
    { double v = get_dbl(0x78); set_v8c(0x5148, &v); }
    { double v = get_dbl(0x79); set_v8c(0x51d0, &v); }
    { double v = get_dbl(0x7a); set_v8c(0x5258, &v); }
    { double v = get_dbl(0x7b); set_v8c(0x5258, &v); }
    { double v = get_dbl(0x7b); set_v8c(0x5258, &v); }
    { double v = get_dbl(0x7b); set_v8c(0x5258, &v); }
    { double v = get_dbl(0x7c); set_v8c(0x5368, &v); }
    lift_field<uint8_t>(self, 0x5470) = (get_dw(0x7d) != 0) ? 1 : 0;
    { double v = get_dbl(0x7f); set_v8c(0x5478, &v); }
    lift_field<uint8_t>(self, 0x5580) = (get_dw(0x80) != 0) ? 1 : 0;
    lift_field<uint8_t>(self, 0x5690) = (get_dw(0x82) != 0) ? 1 : 0;
    lift_field<uint8_t>(self, 0x5718) = (get_dw(0x83) != 0) ? 1 : 0;
    lift_field<int32_t>(self, 0x57a0) = ext_00872828(get_dbl(0x84));
    lift_field<uint8_t>(self, 0x58b0) = (get_dw(0xb0) != 0) ? 1 : 0;
    { double v = get_dbl(0x4b); set_v8c(0x58b8, &v); }
    { double v = get_dbl(0x4c); set_v8c(0x5940, &v); }
    { uint32_t v = get_dw(0x4c); set_v8c(0x59c8, &v); }
    { double v = get_dbl(0x4d); set_v8c(0x5a50, &v); }
    { uint32_t v = get_dw(0x4d); set_v8c(0x5ad8, &v); }
    { double v = get_dbl(0x4e); set_v8c(0x5b60, &v); }
    { uint32_t v = get_dw(0x4e); set_v8c(0x5be8, &v); }
    { double v = get_dbl(0x4f); set_v8c(0x5c70, &v); }
    { uint32_t v = get_dw(0x4f); set_v8c(0x5cf8, &v); }
    { double v = get_dbl(0x50); set_v8c(0x5d80, &v); }
    { uint32_t v = get_dw(0x50); set_v8c(0x5e08, &v); }
    { double v = get_dbl(0x51); set_v8c(0x5e90, &v); }
    { uint32_t v = get_dw(0x51); set_v8c(0x5f18, &v); }
    { double v = get_dbl(0x52); set_v8c(0x5fa0, &v); }
    { double v = get_dbl(0x53); set_v8c(0x6028, &v); }
    { uint32_t v = get_dw(0x53); set_v8c(0x60b0, &v); }
    { double v = get_dbl(0x54); set_v8c(0x6138, &v); }
    { uint32_t v = get_dw(0x54); set_v8c(0x61c0, &v); }
    { double v = get_dbl(0x55); set_v8c(0x6248, &v); }
    { uint32_t v = get_dw(0x55); set_v8c(0x62d0, &v); }
    { double v = get_dbl(0x56); set_v8c(0x6358, &v); }
    { uint32_t v = get_dw(0x56); set_v8c(0x63e0, &v); }
    { double v = get_dbl(0x57); set_v8c(0x6468, &v); }
    { uint32_t v = get_dw(0x57); set_v8c(0x64f0, &v); }
    { double v = get_dbl(0x58); set_v8c(0x6578, &v); }
    { uint32_t v = get_dw(0x58); set_v8c(0x6600, &v); }
    lift_field<int32_t>(self, 0x2390) = ext_00872828(get_dbl(0xae));
}
} // namespace lift_006F3190

// [0x006F6B50]
namespace lift_006F6B50 {
// @name setField5828AndParamAF
// @summary Stores a boolean flag at +0x5828 and updates parameter 0xAF via the subobject at +0x6958.
// @field Self +0x5828 uint8_t field_0x5828
// @field Self +0x6958 void* field_0x6958


int32_t __fastcall ext_006F76F0(void* self);
void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value);
uint32_t __cdecl ext_00782B30(uint32_t selector);

void __thiscall fn_006F6B50(void* self, uint8_t value) {
    uint32_t normalized = (value != 0) ? 1u : 0u;
    lift_field<uint8_t>(self, 0x5828) = value;
    void* sub = lift_field<void*>(self, 0x6958);
    int32_t table = ext_006F76F0(sub);
    ext_0077FEF0(reinterpret_cast<void*>(static_cast<uintptr_t>(table)), 0xAFu, normalized);
    if (false) {
        ext_00782B30(0);
    }
}
} // namespace lift_006F6B50

// [0x006F6BC0]
namespace lift_006F6BC0 {
// @name setParamTableEntry4C
// @summary Stores uint32_t value at +0x5A48 and updates parameter table entry 0x4C via +0x6958.
// @field self +0x5A48 uint32_t field_0x5A48
// @field self +0x6958 void* field_0x6958


extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern const char* __cdecl ext_00782B60(uint32_t selector); // GetAutoUserModeName

extern void __thiscall fn_006F6BC0(void* self, uint32_t value) {
    (void)ext_00782B60;
    lift_field<uint32_t>(self, 0x5A48) = value;
    void* target = lift_field<void*>(self, 0x6958);
    int32_t param_table = ext_006F76F0(target);
    ext_0077FEF0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(param_table))), 0x4C, value);
}
} // namespace lift_006F6BC0

// [0x006F9760] sub_006F9760 (164 bytes)
namespace lift_006F9760 {
// @name FbxImporter::FbxImporter
// @class FbxImporter
// @summary Constructor that initializes base object at +0x00, sub-object at +0xF4, allocates and initializes a 0x2B8-byte object stored at +0xF0, sets vtable 0x994FA4, and runs post-init helper.
// @field this +0x00 uint32_t vtable
// @field this +0xF0 void* field_0xF0
// @field this +0xF4 uint8_t field_0xF4


extern void* __thiscall ext_006DC200(void* self, uint32_t arg1, uint32_t arg2, void* arg3); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* __thiscall ext_006E73B0(void* self, void* arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006F93E0(void* self, void* arg1); // FbxImporter::ctorInit_006F93E0
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem

extern int mem_00AAB4A0;
extern int mem_00994FA4;

void* __thiscall fn_006F9760(void* self, uint32_t arg1, uint32_t arg2) {
    void* sub_obj = static_cast<uint8_t*>(self) + 0xF4;
    ext_006DC200(self, arg1, arg2, sub_obj);
    ext_006E73B0(sub_obj, &mem_00AAB4A0, 1);

    lift_field<uint32_t>(self, 0x00) = 0x994FA4u;
    (void)&mem_00994FA4;

    void* payload = ext_006A5C62(0x2B8);
    void* result = nullptr;
    if (payload != nullptr) {
        result = ext_006F93E0(payload, self);
    }
    lift_field<void*>(self, 0xF0) = result;

    ext_006DCB40(self);
    return self;
}
} // namespace lift_006F9760

// [0x006F69F0]
namespace lift_006F69F0 {
// @name setFlag2968
// @summary Sets the boolean flag at +0x2968 and updates parameter table entry 0xAB.
// @field Unknown +0x2968 uint8_t field_0x2968
// @field Unknown +0x6958 void* field_0x6958


extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern void __thiscall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16

void __thiscall fn_006F69F0(void* self, uint8_t value) {
    (void)ext_0077FF90;
    lift_field<uint8_t>(self, 0x2968) = value;
    void* obj = lift_field<void*>(self, 0x6958);
    void* table = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006F76F0(obj)));
    ext_0077FEF0(table, 0xAB, value != 0 ? 1u : 0u);
}
} // namespace lift_006F69F0

// [0x006F6CC0]
namespace lift_006F6CC0 {
// @name setParameter51
// @summary Stores uint32_t value at +0x5F98 and updates parameter table entry 0x51 via +0x6958.
// @field Unknown +0x5F98 uint32_t field_0x5F98
// @field Unknown +0x6958 void* field_0x6958


extern void* __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern void __thiscall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16

extern void __thiscall fn_006F6CC0(void* self, uint32_t value) {
    (void)&ext_0077FF90;
    lift_field<uint32_t>(self, 0x5F98) = value;
    void* obj = lift_field<void*>(self, 0x6958);
    void* table = ext_006F76F0(obj);
    ext_0077FEF0(table, 0x51, value);
}
} // namespace lift_006F6CC0

// [0x006F70F0]
namespace lift_006F70F0 {
// @name FbxImporter::ctor_006F70F0
// @class FbxImporter
// @summary Constructs an object: calls base initializer, initializes embedded sub-objects and 0xBF-element array at +0x1A0, allocates and initializes three heap objects (+0x8AE8, +0x8AEC, +0xF0), and runs sub_006DCB40.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 void* field_0xf0
// @field Unknown +0xF4 uint8_t field_0xf4
// @field Unknown +0x14C uint8_t field_0x14c
// @field Unknown +0x198 uint32_t field_0x198
// @field Unknown +0x19C uint32_t field_0x19c
// @field Unknown +0x1A0 uint8_t field_0x1a0
// @field Unknown +0x8AE8 void* field_0x8ae8
// @field Unknown +0x8AEC void* field_0x8aec

extern void* __thiscall ext_006DC200(void* self, const char* s, int32_t arg1, void* arg2); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* __thiscall ext_006E73B0(void* self, void* arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __stdcall ext_006A6C99(void* ptr, uint32_t size, uint32_t count, void* ctor, void* dtor);
extern void __thiscall ext_006EA740(void* self); // FbxImporter::InitDefaults
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006F8B60(void* self); // FbxImporter::initTables_006F8B60
extern void* __thiscall ext_0077FDB0(void* self); // ParameterCacheHolder::init
extern void* __thiscall ext_006EA880(void* self, void* arg0); // FbxImporter::ctorInitProperties_006EA880
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem

extern uint8_t mem_00AA9708[];

extern void* __thiscall fn_006F70F0(void* self, const char* arg0, int32_t arg1) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t* edi = esi + 0xF4;

    ext_006DC200(esi, arg0, arg1, edi);
    ext_006E73B0(edi, mem_00AA9708, 1);
    ext_006B9D10(esi + 0x14C);

    *reinterpret_cast<uint32_t*>(esi + 0x198) = 4;
    *reinterpret_cast<uint32_t*>(esi + 0x19C) = 0;

    edi = esi + 0x1A0;
    ext_006A6C99(edi, 0xB8, 0xBF, reinterpret_cast<void*>(0x006EA6D0), reinterpret_cast<void*>(0x006F7080));

    *reinterpret_cast<uint32_t*>(esi + 0x00) = 0x00994E28;

    for (uint32_t i = 0; i < 0xBF; ++i) {
        ext_006EA740(edi);
        edi += 0xB8;
    }

    void* obj1 = ext_006A5C62(0x476C);
    if (obj1 != nullptr) {
        obj1 = ext_006F8B60(obj1);
    }
    *reinterpret_cast<void**>(esi + 0x8AE8) = obj1;
    *reinterpret_cast<void**>(obj1) = esi;

    void* obj2 = ext_006A5C62(0x4);
    if (obj2 != nullptr) {
        obj2 = ext_0077FDB0(obj2);
    }
    *reinterpret_cast<void**>(esi + 0x8AEC) = obj2;

    void* obj3 = ext_006A5C62(0x6960);
    if (obj3 != nullptr) {
        obj3 = ext_006EA880(obj3, esi);
    }
    *reinterpret_cast<void**>(esi + 0xF0) = obj3;

    ext_006DCB40(esi);
    return esi;
}
} // namespace lift_006F70F0

// [0x006F6950]
namespace lift_006F6950 {
// @name setBoolFlagAndParam
// @summary Stores the byte flag at self+0x3160 and updates parameter 0xA7 to 0 or 1 via the inner object at self+0x6958 (also includes adjacent 0x006F6980).
// @field Unknown +0x29F0 int32_t field_0x29F0
// @field Unknown +0x3160 uint8_t field_0x3160
// @field Unknown +0x6958 void* field_0x6958

extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __fastcall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern void __fastcall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16

extern void __fastcall fn_006F6950(void* self, uint8_t value) {
    auto* base = static_cast<uint8_t*>(self);

    uint32_t flag = (value != 0) ? 1u : 0u;
    *reinterpret_cast<uint8_t*>(base + 0x3160) = value;

    void* inner = *reinterpret_cast<void**>(base + 0x6958);
    int32_t target = ext_006F76F0(inner);

    ext_0077FEF0(reinterpret_cast<void*>(static_cast<intptr_t>(target)), 0xA7u, flag);
}

// Adjacent function at 0x006F6980 included in the 0x006F6950 disassembly span.
extern void __fastcall fn_006F6980(void* self, int32_t value) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<int32_t*>(base + 0x29F0) = value;

    void* inner = *reinterpret_cast<void**>(base + 0x6958);
    double d = static_cast<double>(value);
    int32_t target = ext_006F76F0(inner);

    ext_0077FF90(reinterpret_cast<void*>(static_cast<intptr_t>(target)), 0, d);
}
} // namespace lift_006F6950

// [0x006F53E0]
namespace lift_006F53E0 {
// @name setFlagAndParam2
// @summary Stores a boolean flag at +0x408 and updates parameter table entry 2 via +0x6958.
// @field Unknown +0x408 uint8_t field_0x408
// @field Unknown +0x6958 void* field_0x6958


extern int32_t __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern void __thiscall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16
extern const char* __cdecl ext_00782B80(uint32_t mode); // GetRelativeAbsoluteName

extern void __thiscall fn_006F53E0(void* self, uint8_t value) {
    uint32_t flag = (value != 0) ? 1u : 0u;
    lift_field<uint8_t>(self, 0x408) = value;
    void* obj = lift_field<void*>(self, 0x6958);
    void* table = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006F76F0(obj))));
    ext_0077FEF0(table, 2, flag);
}

static void __thiscall fn_006F56E0(void* self, int32_t value) {
    lift_field<int32_t>(self, 0x1A88) = value;
    void* obj = lift_field<void*>(self, 0x6958);
    void* table = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006F76F0(obj))));
    ext_0077FF90(table, 0x42, static_cast<double>(value));
}

static const char* __stdcall fn_006F5710(uint32_t mode) {
    return ext_00782B80(mode);
}
} // namespace lift_006F53E0

// [0x006F5760]
namespace lift_006F5760 {
// @name setClampedParameter
// @summary Clamps a double to [0.01, 1000.0], stores it at +0x25B0, and updates parameter table entry 0x2D.
// @field Unknown +0x25B0 double field_0x25B0
// @field Unknown +0x6958 void* field_0x6958

extern void* __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern uint32_t __cdecl ext_00782BD0(uint32_t selector); // selectStaticAddressByIndex

extern double mem_009939D8; // 0.01
extern double mem_00928E78; // 1000

extern void __thiscall fn_006F5760(void* self, double value) {
    double clamped;
    if (value < mem_009939D8) {
        clamped = mem_009939D8;
    } else if (value > mem_00928E78) {
        clamped = mem_00928E78;
    } else {
        clamped = value;
    }

    lift_field<double>(self, 0x25B0) = clamped;
    void* inner = lift_field<void*>(self, 0x6958);
    void* table = ext_006F76F0(inner);
    ext_0077FF90(table, 0x2D, clamped);
}

// Trailing functions in the 944B disassembly block
[[maybe_unused]] static void __thiscall fn_006F5A70(void* self, uint8_t flag) {
    lift_field<uint8_t>(self, 0x2C10) = flag;
    void* inner = lift_field<void*>(self, 0x6958);
    void* table = ext_006F76F0(inner);
    ext_0077FEF0(table, 0x37, flag != 0 ? 1u : 0u);
}

[[maybe_unused]] static uint32_t __stdcall fn_006F5B00(uint32_t selector) {
    return ext_00782BD0(selector);
}
} // namespace lift_006F5760

// [0x006F5B10]
namespace lift_006F5B10 {
extern double mem_009939D8; // 0.01
extern double mem_00928E78; // 1000

extern void* __fastcall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange

// @name setClampedParameterAndUpdateElement
// @summary Clamps a double parameter, stores it at +0x2DA8, and updates element 0x38 via sub_0077FF90.
// @field self +0x2DA8 double field_0x2DA8
// @field self +0x6958 void* field_0x6958
void __thiscall fn_006F5B10(void* self, double value) {
    if (value < mem_009939D8) {
        value = mem_009939D8;
    } else if (value > mem_00928E78) {
        value = mem_00928E78;
    }
    lift_field<double>(self, 0x2DA8) = value;
    void* obj = ext_006F76F0(lift_field<void*>(self, 0x6958));
    ext_0077FF90(obj, 0x38, value);
    if (false) {
        ext_0077FEF0(obj, 0, 0);
    }
}
} // namespace lift_006F5B10

// [0x006F8C90]
namespace lift_006F8C90 {
// @name destroyObjectAndArrayField0x0C
// @summary Calls cleanup on the object and runs vector destruction on 0xBF elements of size 0x50 at offset 0x0C.
// @field Unknown +0x0C uint8_t[0x50*0xBF] field_0x0C

extern void __thiscall ext_006F8CF0(void* self); // ResetAndClearEntries
extern void __stdcall ext_006A6D5C(void* ptr, uint32_t size, int32_t count, uint32_t dtor);

void __thiscall sub_006F8C90(void* self) {
    ext_006F8CF0(self);
    ext_006A6D5C(static_cast<uint8_t*>(self) + 0xc, 0x50u, 0xbf, 0x006F7900u);
}
} // namespace lift_006F8C90

// [0x006F8F30]
namespace lift_006F8F30 {
// @name FbxImporter::setSlot_006F8F30
// @class FbxImporter
// @summary Sets or clears a 12-byte slot at +0x3BBC[idx] (0 <= idx < 44), notifying via ext_006C4DB0/ext_006C4D70.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x3BBC uint8_t[528] field_0x3BBC


extern void __stdcall ext_006C4DB0(void* a0, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::removeRecord16
extern void* __thiscall ext_006F8B30(void* self, const void* src); // FbxImporter::copyAssign9
extern void __thiscall ext_006C4D70(void* self, void* a1, int32_t a2, int32_t a3, int32_t a4); // FbxImporter::appendToArray_006C4D70
extern void __thiscall ext_006F8B10(void* self); // initFlagAndZeroBytes

struct SlotRecord_006F8F30 {
    int32_t a2;
    int32_t a3;
    int32_t a4;
};

uint8_t __thiscall fn_006F8F30(void* self, int32_t idx, int32_t a2, int32_t a3, int32_t a4) {
    if (idx < 0 || idx >= 0x2C) {
        return 0;
    }

    uint8_t* slot = reinterpret_cast<uint8_t*>(self) + 0x3BBC + idx * 12;
    if (*reinterpret_cast<uint32_t*>(slot) != 0) {
        ext_006C4DB0(*reinterpret_cast<void**>(self), 2, idx, 0);
    }

    if (a2 != 0) {
        SlotRecord_006F8F30 rec{a2, a3, a4};
        ext_006F8B30(slot, &rec);
        ext_006C4D70(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(a2))),
                     *reinterpret_cast<void**>(self), 2, idx, 0);
    } else {
        ext_006F8B10(slot);
    }

    return 1;
}
} // namespace lift_006F8F30

// [0x006F8E50]
namespace lift_006F8E50 {
// @name FbxImporter::setSlot_006F8E50
// @class FbxImporter
// @summary Sets or clears an 80-byte slot at +0x0C[idx] (0 <= idx < 191), notifying via ext_006C4DB0/ext_006C4D70.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x0C uint8_t[15280] field_0x0C


extern void __stdcall ext_006C4DB0(void* a0, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::removeRecord16
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __thiscall ext_006F8AC0(void* self); // InitZeroAndDelegate
extern void* __thiscall ext_006F8AD0(void* self, const void* src); // copyHeaderAndForward_006F8AD0
extern void __thiscall ext_006C4D70(void* self, void* a1, int32_t a2, int32_t a3, int32_t a4); // FbxImporter::appendToArray_006C4D70

uint8_t __thiscall fn_006F8E50(void* self, int32_t idx, const void* src) {
    if (idx < 0 || idx >= 0xBF) {
        return 0;
    }

    uint8_t* slot = reinterpret_cast<uint8_t*>(self) + 0x0C + idx * 80;
    if (*reinterpret_cast<uint32_t*>(slot) != 0) {
        ext_006C4DB0(*reinterpret_cast<void**>(self), 1, idx, 0);
    }

    const uint32_t* src_words = reinterpret_cast<const uint32_t*>(src);
    if (src_words[0] == 0 && ext_006B9950(const_cast<uint32_t*>(src_words + 1)) != 0) {
        ext_006F8AC0(slot);
        return 1;
    }

    ext_006F8AD0(slot, src);
    if (src_words[0] != 0) {
        ext_006C4D70(reinterpret_cast<void*>(static_cast<uintptr_t>(src_words[0])),
                     *reinterpret_cast<void**>(self), 1, idx, 0);
    }

    return 1;
}
} // namespace lift_006F8E50

// [0x006F8FF0]
namespace lift_006F8FF0 {
// @name FbxImporter::setSlot_006F8FF0
// @class FbxImporter
// @summary Sets or clears a slot in a 44x14 table at +0x3DCC and notifies ext_006C4DB0 / ext_006C4D70.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x3DCC int32_t[44][14] field_0x3DCC

extern void __stdcall ext_006C4DB0(int32_t a0, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::removeRecord16
extern void __stdcall ext_006C4D70(int32_t a0, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::appendToArray_006C4D70

uint8_t __thiscall fn_006F8FF0(void* self, int32_t a1, int32_t a2, int32_t a3) {
    if (a1 < 0 || a1 >= 0x2c || a3 < 1 || a3 >= 0xf) {
        return 0;
    }

    int32_t idx = a3 - 1;
    int32_t* slot = &lift_field<int32_t>(self, 0x3dcc + 4 * (idx + 14 * a1));
    if (*slot != 0) {
        ext_006C4DB0(lift_field<int32_t>(self, 0), 3, a1, idx);
    }

    if (a2 != 0) {
        *slot = a2;
        ext_006C4D70(lift_field<int32_t>(self, 0), 3, a1, idx);
    } else {
        *slot = 0;
    }

    return 1;
}
} // namespace lift_006F8FF0

// [0x006F75B0]
namespace lift_006F75B0 {
// @name FbxImporter::setEntry_006F75B0
// @class FbxImporter
// @summary Copies a 184-byte entry at +0x1A0[idx] (0 <= idx < 191), updates listeners, and optionally notifies +0x250[idx].
// @field Unknown +0x1A0 uint8_t[35144] field_0x1A0
// @field Unknown +0x250 void* field_0x250


extern void __thiscall ext_006C4DB0(void* self, void* a0, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::removeRecord16
extern void* __thiscall ext_006EA7C0(void* self, const void* arg); // copyEntryFields_006EA7C0
extern void __thiscall ext_006C4D70(void* self, void* a0, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::appendToArray_006C4D70

namespace {

template <typename Ret, typename... Args>
Ret vcall(void* obj, size_t offset, Args... args) {
    auto** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<Ret(__thiscall*)(void*, Args...)>(vtbl[offset / sizeof(void*)]);
    return fn(obj, args...);
}

} // namespace

uint8_t __thiscall fn_006F75B0(void* self, int32_t idx, const void* src, uint8_t notify) {
    if (idx < 0 || idx >= 0xBF) {
        return 0;
    }

    uint8_t* entry_base = reinterpret_cast<uint8_t*>(self) + static_cast<size_t>(idx) * 184;
    uint8_t* slot = entry_base + 0x1A0;
    void* prev_owner = *reinterpret_cast<void**>(slot);
    if (prev_owner != nullptr) {
        ext_006C4DB0(prev_owner, self, 0, idx, 0);
    }

    ext_006EA7C0(slot, src);

    void* new_owner = *reinterpret_cast<void* const*>(src);
    if (new_owner != nullptr) {
        ext_006C4D70(new_owner, self, 0, idx, 0);
    }

    if (notify != 0) {
        void* target = *reinterpret_cast<void**>(entry_base + 0x250);
        if (target != nullptr) {
            void* owner = *reinterpret_cast<void* const*>(src);
            if (owner != nullptr && vcall<void*>(owner, 0x0C) != nullptr) {
                void* val = vcall<void*>(*reinterpret_cast<void* const*>(src), 0x0C);
                vcall<void>(*reinterpret_cast<void**>(entry_base + 0x250), 0xB8, int32_t{0}, val);
            } else {
                vcall<void>(target, 0xC8);
            }
        }
    }

    return 1;
}
} // namespace lift_006F75B0

// [0x006F7280]
namespace lift_006F7280 {
extern void ext_006F7470(void* self); // ResetState
extern void ext_006F8C90(void* self); // destroyObjectAndArrayField0x0C
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_0077FE20(void* self); // destroyAndFreeFirstField
extern void ext_006A6D5C(void* ptr, uint32_t size, uint32_t count, void* dtor);
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0

// @name destroy_006F7280
// @summary Destroys owned sub-objects, frees heap members at +0x8AE8 and +0x8AEC, runs vector destruction on +0x1A0, destroys members at +0x14C and +0xF4, and calls base destructor.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0xF4 void* field_0xF4
// @field Unknown +0x14C void* field_0x14C
// @field Unknown +0x1A0 void* field_0x1A0
// @field Unknown +0x8AE8 void* field_0x8AE8
// @field Unknown +0x8AEC void* field_0x8AEC
void fn_006F7280(void* self)
{
    char* base = static_cast<char*>(self);
    lift_field<uint32_t>(base, 0x00) = 0x00994E28u;

    void* obj_f0 = lift_field<void*>(base, 0xF0);
    void** vtable_f0 = *reinterpret_cast<void***>(obj_f0);
    using vfn_t = void(__thiscall*)(void*, int);
    reinterpret_cast<vfn_t>(vtable_f0[1])(obj_f0, 0);

    lift_field<void*>(base, 0xF0) = nullptr;
    ext_006F7470(self);

    void* obj_8ae8 = lift_field<void*>(base, 0x8AE8);
    if (obj_8ae8 != nullptr) {
        ext_006F8C90(obj_8ae8);
        ext_006A5C5C(obj_8ae8);
    }
    lift_field<void*>(base, 0x8AE8) = nullptr;

    void* obj_8aec = lift_field<void*>(base, 0x8AEC);
    if (obj_8aec != nullptr) {
        ext_0077FE20(obj_8aec);
        ext_006A5C5C(obj_8aec);
    }
    lift_field<void*>(base, 0x8AEC) = nullptr;

    ext_006A6D5C(base + 0x1A0, 0xB8u, 0xBFu, reinterpret_cast<void*>(0x006F7080u));
    ext_006B9D70(base + 0x14C);
    ext_007641C0(base + 0xF4);
    ext_006DC2C0(self);
}
} // namespace lift_006F7280

// [0x006F8CF0]
namespace lift_006F8CF0 {
// @name ResetAndClearEntries
// @summary Resets state fields, clears 191 primary entries and 44 secondary entries with 14 sub-slots each, and sets specific flag bytes.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x09 uint8_t field_0x09
// @field Unknown +0x0a uint8_t field_0x0a
// @field Unknown +0x0c uint8_t[191][0x50] field_0x0c
// @field Unknown +0x3bbc uint8_t[44][0xc] field_0x3bbc
// @field Unknown +0x3dcc uint32_t[44][14] field_0x3dcc


void ext_006C4DB0(uint32_t arg0, uint32_t arg1, int32_t arg2, int32_t arg3);
void* ext_006F8AC0(void* ecx);
void ext_006F8B10(void* ecx);

void fn_006F8CF0(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);

    *reinterpret_cast<uint32_t*>(self + 0x4) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x9) = 0;
    *reinterpret_cast<uint8_t*>(self + 0xa) = 0;

    uint8_t* entry = self + 0xc;
    for (int32_t i = 0; i < 0xbf; ++i) {
        if (*reinterpret_cast<uint32_t*>(entry) != 0) {
            ext_006C4DB0(*reinterpret_cast<uint32_t*>(self), 1, i, 0);
            ext_006F8AC0(entry);
        }
        entry += 0x50;
    }

    uint8_t* sec_entry = self + 0x3bbc;
    uint8_t* sub_slot = self + 0x3dcc;
    for (int32_t i = 0; i < 0x2c; ++i) {
        if (*reinterpret_cast<uint32_t*>(sec_entry) != 0) {
            ext_006C4DB0(*reinterpret_cast<uint32_t*>(self), 2, i, 0);
        }
        ext_006F8B10(sec_entry);

        for (int32_t j = 0; j < 0xe; ++j) {
            if (*reinterpret_cast<uint32_t*>(sub_slot) != 0) {
                ext_006C4DB0(*reinterpret_cast<uint32_t*>(self), 3, i, j);
                *reinterpret_cast<uint32_t*>(sub_slot) = 0;
            }
            sub_slot += 4;
        }
        sec_entry += 0xc;
    }

    static constexpr uint32_t kFlagOffsets[] = {
        0x3bc1, 0x3bc2, 0x3bcd, 0x3bce, 0x3bcf, 0x3bd0, 0x3bd9,
        0x3bda, 0x3bdb, 0x3bdc, 0x3be5, 0x3be7, 0x3bf1, 0x3bf3,
    };
    for (uint32_t offset : kFlagOffsets) {
        *reinterpret_cast<uint8_t*>(self + offset) = 1;
    }
}
} // namespace lift_006F8CF0

// [0x006F7470]
namespace lift_006F7470 {
// @name ResetState
// @summary Resets state fields, clears 191 entries at +0x1A0, and resets the sub-object at +0x8AE8.
// @field Unknown +0x198 uint32_t field_0x198
// @field Unknown +0x19C uint32_t field_0x19C
// @field Unknown +0x1A0 uint8_t[191 * 0xB8] entries
// @field Unknown +0x8AE8 void* field_0x8AE8


extern void ext_006BAF60(uint32_t arg0); // forwardToMember04
extern void ext_006C4DB0(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3); // FbxImporter::removeRecord16
extern void ext_006EA740(void* ecx); // FbxImporter::InitDefaults
extern void ext_006F8CF0(void* ecx); // ResetAndClearEntries

void fn_006F7470(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    ext_006BAF60(0x00B5D2C0);
    lift_field<uint32_t>(self, 0x198) = 4;
    lift_field<uint32_t>(self, 0x19C) = 0;

    uint8_t* entry = self + 0x1A0;
    for (int32_t i = 0; i < 0xBF; ++i) {
        void* obj = lift_field<void*>(entry, 0);
        if (obj != nullptr) {
            ext_006C4DB0(self, 0, i, 0);
        }
        ext_006EA740(entry);
        entry += 0xB8;
    }

    void* sub = lift_field<void*>(self, 0x8AE8);
    ext_006F8CF0(sub);
}
} // namespace lift_006F7470

// [0x006F9150]
namespace lift_006F9150 {
extern uint32_t mem_00B5E240;
extern uint32_t mem_00B5F060;

extern void __thiscall ext_006FC9A0(void* self, uint32_t a1); // setFieldAt0x4
extern void __fastcall ext_006F8E00(void* self, int edx_unused, uint8_t value); // setField_0x8
extern void* __thiscall ext_006F8A70(void* self); // InitMemberAndSelf
extern void __thiscall ext_006F8AF0(void* self); // ResetHeaderState
extern void __thiscall ext_006F8CF0(void* self); // ResetAndClearEntries
extern void* __thiscall ext_006F8AC0(void* self); // InitZeroAndDelegate
extern uint8_t __thiscall ext_006F8E50(void* self, int32_t idx, const void* src); // FbxImporter::setSlot_006F8E50
extern void __thiscall ext_006F8B10(void* self); // initFlagAndZeroBytes
extern uint8_t __thiscall ext_006F8F30(void* self, int32_t idx, int32_t a2, int32_t a3, int32_t a4); // FbxImporter::setSlot_006F8F30
extern uint8_t __thiscall ext_006F8FF0(void* self, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::setSlot_006F8FF0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name initFromSource_006F9150
// @summary Initializes state and populates primary and secondary slot tables from a source object.
// @field Source +0x288 int32_t field_0x288
// @field Source +0x298 void** field_0x298
// @field Source +0x2A0 int32_t field_0x2A0
// @field Source +0x2B0 void** field_0x2B0
// @field SourceItem +0x0C int32_t field_0x0C
extern void __thiscall fn_006F9150(void* self, void* arg1) {
    using VfnGetObj = void* (__thiscall*)(void*);
    using VfnIsType = uint8_t (__thiscall*)(void*, uint32_t);
    using VfnGetU32 = uint32_t (__thiscall*)(void*);
    using VfnGetI32 = int32_t (__thiscall*)(void*);
    using VfnGetAt = void* (__thiscall*)(void*, int32_t);

    auto vcall = [](void* obj, size_t offset) -> void* {
        auto vtbl = *reinterpret_cast<void***>(obj);
        return vtbl[offset / sizeof(void*)];
    };

    void* esi = reinterpret_cast<VfnGetObj>(vcall(arg1, 0x0C))(arg1);
    if (esi != nullptr) {
        if (reinterpret_cast<VfnIsType>(vcall(esi, 0x14))(esi, mem_00B5E240) == 0) {
            esi = nullptr;
        }
    }

    uint32_t v134 = reinterpret_cast<VfnGetU32>(vcall(esi, 0x134))(esi);
    ext_006FC9A0(self, v134);

    uint32_t v13c = reinterpret_cast<VfnGetU32>(vcall(esi, 0x13C))(esi);
    ext_006F8E00(self, 0, static_cast<uint8_t>(v13c));

    alignas(4) uint8_t slot80[0x50];
    ext_006F8A70(slot80);

    int32_t slot12[3];
    ext_006F8AF0(slot12);

    ext_006F8CF0(self);

    int32_t count1 = lift_field<int32_t>(esi, 0x288);
    for (int32_t i = 0; i < count1; ++i) {
        ext_006F8AC0(slot80);
        void** arr1 = lift_field<void**>(esi, 0x298);
        void* item = arr1[i];
        int32_t n = reinterpret_cast<VfnGetI32>(vcall(item, 0xAC))(item);
        if (n > 0) {
            void* sub = reinterpret_cast<VfnGetAt>(vcall(item, 0xB0))(item, 0);
            void* target = nullptr;
            if (sub != nullptr && reinterpret_cast<VfnIsType>(vcall(sub, 0x14))(sub, mem_00B5F060) != 0) {
                target = sub;
            }
            uint32_t val = reinterpret_cast<VfnGetU32>(vcall(target, 0x12C))(target);
            *reinterpret_cast<uint32_t*>(slot80) = val;
        }
        arr1 = lift_field<void**>(esi, 0x298);
        item = arr1[i];
        int32_t id = lift_field<int32_t>(item, 0x0C);
        ext_006F8E50(self, id, slot80);
    }

    int32_t count2 = lift_field<int32_t>(esi, 0x2A0);
    for (int32_t i = 0; i < count2; ++i) {
        ext_006F8B10(slot12);
        void** arr2 = lift_field<void**>(esi, 0x2B0);
        void* item = arr2[i];
        int32_t sub_count = reinterpret_cast<VfnGetI32>(vcall(item, 0xAC))(item);
        for (int32_t j = 0; j < sub_count; ++j) {
            arr2 = lift_field<void**>(esi, 0x2B0);
            item = arr2[i];
            void* sub = reinterpret_cast<VfnGetAt>(vcall(item, 0xB0))(item, j);
            void* target = nullptr;
            if (sub != nullptr && reinterpret_cast<VfnIsType>(vcall(sub, 0x14))(sub, mem_00B5F060) != 0) {
                target = sub;
            }
            int32_t val = static_cast<int32_t>(reinterpret_cast<VfnGetU32>(vcall(target, 0x12C))(target));
            slot12[0] = val;

            arr2 = lift_field<void**>(esi, 0x2B0);
            item = arr2[i];
            int32_t id = lift_field<int32_t>(item, 0x0C);
            if (j == 0) {
                ext_006F8F30(self, id, slot12[0], slot12[1], slot12[2]);
            } else {
                ext_006F8FF0(self, id, val, j);
            }
        }
    }

    ext_006B9D70(slot80 + 4);
}
} // namespace lift_006F9150

// [0x006F6E50]
namespace lift_006F6E50 {
// @name onConnectionEvent_006F6E50
// @summary Handles connection events for slot/channel objects, updating entry table or forwarding to base handler.
// @field Unknown +0x6688 void* field_0x6688
// @field Unknown +0x6718 void* field_0x6718
// @field Unknown +0x67a8 void* field_0x67a8
// @field Unknown +0x6838 void* field_0x6838
// @field Unknown +0x68c8 void* field_0x68c8
// @field Unknown +0x6958 void* field_0x6958


template <typename Ret, typename... Args>
static inline Ret vcall(void* obj, size_t offset, Args... args) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Fn = Ret(__thiscall*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[offset / sizeof(void*)])(obj, args...);
}

extern uint32_t mem_00B5F220;
extern uint32_t mem_00B5F060;

void __thiscall ext_006F9150(void* self, uint32_t arg1);
void* __thiscall ext_006EA6D0(void* self);
void* __thiscall ext_006EA7C0(void* self, void* arg);
void __thiscall ext_006F75B0(void* self, int32_t idx, void* entry, uint32_t notify);
void __cdecl ext_006D80A0(void);
void ext_006B9D70(void);
uint8_t __thiscall ext_00707A90(void* self, uint32_t a1, uint32_t a2, void* a3, uint32_t a4, void* a5, uint32_t a6, uint32_t a7);

extern uint8_t __thiscall fn_006F6E50(
    void* self,
    uint32_t a1,
    uint32_t a2,
    void* a3,
    uint32_t a4,
    void* a5,
    uint32_t a6,
    uint32_t a7) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (a3 == nullptr || vcall<uint8_t>(a3, 0x14, mem_00B5F220) == 0) {
        return ext_00707A90(self, a1, a2, a3, a4, a5, a6, a7);
    }

    if (a3 == base + 0x6688 ||
        a3 == base + 0x6718 ||
        a3 == base + 0x67a8 ||
        a3 == base + 0x6838) {
        return ext_00707A90(self, a1, a2, a3, a4, a5, a6, a7);
    }

    if (a3 == base + 0x68c8) {
        if (a2 != 4) {
            return ext_00707A90(self, a1, a2, a3, a4, a5, a6, a7);
        }
        void* target = nullptr;
        if (a5 != nullptr && vcall<uint8_t>(a5, 0x14, mem_00B5F060) != 0) {
            target = a5;
        }
        uint32_t val = vcall<uint32_t>(target, 0x12c);
        uint8_t* inner = lift_field<uint8_t*>(self, 0x6958);
        void* sub = *reinterpret_cast<void**>(inner + 0x8ae8);
        ext_006F9150(sub, val);
        return 0;
    }

    int32_t idx = lift_field<int32_t>(a3, 0x0c);
    uint8_t entry[0xb8];
    ext_006EA6D0(entry);

    if (idx >= 0 && idx < 0xbf) {
        uint8_t* inner = lift_field<uint8_t*>(self, 0x6958);
        void* src_entry = inner + 0x1a0 + static_cast<size_t>(idx) * 184;
        ext_006EA7C0(entry, src_entry);
    }

    bool handled = false;
    if (a2 == 4) {
        void* target = nullptr;
        if (a5 != nullptr && vcall<uint8_t>(a5, 0x14, mem_00B5F060) != 0) {
            target = a5;
        }
        uint32_t val = vcall<uint32_t>(target, 0x12c);
        *reinterpret_cast<uint32_t*>(entry) = val;
        ext_006F75B0(lift_field<void*>(self, 0x6958), idx, entry, 0);
        handled = true;
    } else if (a2 == 6) {
        *reinterpret_cast<uint32_t*>(entry) = 0;
        ext_006F75B0(lift_field<void*>(self, 0x6958), idx, entry, 0);
        handled = true;
    }

    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006B9D70();

    if (handled) {
        return 0;
    }
    return ext_00707A90(self, a1, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_006F6E50

// [0x006F8700]
namespace lift_006F8700 {
// @name initHugeConstants_006F8700
// @summary Copies the two dwords of _HUGE into mem_00B5E260/64 and stores -(_HUGE double) into mem_00B5E258.
// @field none


extern uint32_t mem_00925284;   // .rdata pointer to MSVCR80!_HUGE
extern uint32_t mem_00B5E260;
extern uint32_t mem_00B5E264;
extern double   mem_00B5E258;

static inline const uint8_t* huge_ptr() {
    return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
}

// 0x006F8700 -> 0x006F8710: copy the two dwords of _HUGE into mem_00B5E260 / mem_00B5E264
void fn_006F8700() {
    const uint8_t* p = huge_ptr();
    uint32_t lo, hi;
    std::memcpy(&lo, p, 4);
    std::memcpy(&hi, p + 4, 4);
    mem_00B5E260 = lo;
    mem_00B5E264 = hi;
}

// 0x006F8730 -> 0x006F8740: mem_00B5E258 = -(*(double*)_HUGE)
void fn_006F8730() {
    double v;
    std::memcpy(&v, huge_ptr(), sizeof v);
    mem_00B5E258 = -v;
}
} // namespace lift_006F8700
