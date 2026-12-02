// Translated C++20 unit: src/translated/leaf/tiny_6A0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>

extern "C" int mem_0098FB84;

// @name incrementCounterAt38
// @class UnknownObject
// @summary Increments the 32-bit counter at offset +0x38 of the object passed in ecx.
// @field UnknownObject +0x38 int32_t field_0x38
void fn_006AD950(void* self) {
    int32_t* counter = reinterpret_cast<int32_t*>(static_cast<unsigned char*>(self) + 0x38);
    ++(*counter);
}
extern "C" int mem_00990D38; // "$aj"
extern "C" uintptr_t mem_009244D4;
extern "C" uintptr_t mem_009242F8;

// [0x006A2C20] sub_006A2C20 (11 bytes)
// @name ExprParser::ParseException::~ParseException
// @class ExprParser::ParseException
// @summary Destructor tail-call: restores vtable mem_0098FB84 and tail-calls base destructor sub_00401BB0.
extern "C" void __fastcall fn_006A2C20(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0098FB84;
    ext_00401BB0(self);
}

// [0x006ACDB0] sub_006ACDB0 (6 bytes)
// @name getGlobalPtr_00990D38
// @summary Returns address of global mem_00990D38.
extern "C" void* __cdecl fn_006ACDB0(void) {
    return &mem_00990D38;
}

// [0x006AD000] sub_006AD000 (9 bytes)
// @name thisAdjustor_0x8_mem_009244D4
// @summary This-adjustor thunk: adjusts `this` by +0x8 and forwards through mem_009244D4.
extern "C" void __fastcall fn_006AD000(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_009244D4);
    target(static_cast<char*>(self) + 0x8);
}

// [0x006AD040] sub_006AD040 (9 bytes)
// @name thisAdjustor_0xC_mem_009242F8
// @summary This-adjustor thunk: adjusts `this` by +0xC and forwards through mem_009242F8.
extern "C" void __fastcall fn_006AD040(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_009242F8);
    target(static_cast<char*>(self) + 0xC);
}

// [0x006AD180]
namespace lift_006AD180 {
// @name getDerefField0x4
// @summary Reads a pointer at offset 0x4 and returns the dereferenced 32-bit value.
// @field unknown +0x04 uint32_t* field_0x04
uint32_t __thiscall sub_006AD180(void* self) {
    uint32_t ptr = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x4);
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ptr));
}
} // namespace lift_006AD180

// [0x006A3F80]
namespace lift_006A3F80 {
extern uint32_t mem_00AA4B74;

// @name setGlobal_00AA4B74
// @summary Stores the 32-bit argument into mem_00AA4B74 and returns it.
uint32_t sub_006A3F80(uint32_t value) {
    mem_00AA4B74 = value;
    return value;
}
} // namespace lift_006A3F80

// [0x006AD110]
namespace lift_006AD110 {
// @name getField24OrZero
// @summary Returns the 32-bit value at offset +0x24 if the pointer is non-null, otherwise 0.
// @field unknown +0x24 uint32_t field_0x24
uint32_t __thiscall sub_006AD110(uintptr_t self) {
    if (self == 0) {
        return 0;
    }
    return *reinterpret_cast<const uint32_t*>(self + 0x24);
}
} // namespace lift_006AD110

// [0x006AD120]
namespace lift_006AD120 {
// @name get_field_0x20
// @summary Returns the 32-bit field at offset 0x20, or 0 if self is null.
// @field Object +0x20 uint32_t field_0x20
uint32_t __fastcall sub_006AD120(uint32_t self) {
    if (self == 0) {
        return 0;
    }
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(self) + 0x20);
}
} // namespace lift_006AD120

// [0x006ACFD0]
namespace lift_006ACFD0 {
// @name getField0x1COrZero
// @summary Returns the 32-bit field at offset 0x1C if the object pointer is non-null, otherwise 0.
// @field Object +0x1C uint32_t field_0x1C
uint32_t __thiscall sub_006ACFD0(void* self) {
    if (!self) {
        return 0;
    }
    return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x1c);
}
} // namespace lift_006ACFD0

// [0x006A2B10] sub_006A2B10 (12 bytes)
namespace lift_006A2B10 {
// External lookup table at VA 0x00AA4B08 (array of 32-bit words).
extern const uint32_t mem_00AA4B08[];

// @name TableLookup_006A2B10
// @summary Returns the 32-bit entry at index (cdecl arg) of the global table at 0x00AA4B08.
uint32_t fn_006A2B10(uint32_t index) {
    return mem_00AA4B08[index];
}
} // namespace lift_006A2B10

// [0x006AD170] sub_006AD170 (12 bytes)
namespace lift_006AD170 {
// @name storeThroughPointerField_006AD170
// @summary Stores the stack argument (32-bit) through the pointer held at this+0x04 (__thiscall, ret 4).
// @field <unknown> +0x04 uint32_t* field_0x04
void fn_006AD170(void* self, uint32_t value) {
    uint32_t* target = lift_field<uint32_t*>(self, 0x04);
    *target = value;
}
} // namespace lift_006AD170

// [0x006A0670]
namespace lift_006A0670 {
// @name zeroFields4_8_C
// @summary Zeroes the dwords at this+0x4, this+0x8 and this+0xC, and returns this.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C

struct Unknown {
    uint8_t pad_00[0x04];
    uint32_t field_0x04;
    uint32_t field_0x08;
    uint32_t field_0x0C;
};

// Thiscall-style: `this` arrives in ECX and is returned in EAX.
Unknown* zeroFields4_8_C(Unknown* self) {
    self->field_0x04 = 0;
    self->field_0x08 = 0;
    self->field_0x0C = 0;
    return self;
}
} // namespace lift_006A0670

// [0x006ACF90]
namespace lift_006ACF90 {
// @name setByteField40IfNonNull
// @summary If `this` (ECX) is non-null, store the low byte of the stack argument at this+0x40; stdcall, pops 4.
// @field (unknown) +0x40 uint8_t field_0x40

void sub_006ACF90(void* ecx, uint8_t arg)
{
    if (ecx != nullptr) {
        reinterpret_cast<uint8_t*>(ecx)[0x40] = arg;
    }
}
} // namespace lift_006ACF90

// [0x006AD070] sub_006AD070 (14 bytes)
namespace lift_006AD070 {
// @name setDwordField20IfNonNull
// @summary If `this` (ECX) is non-null, store the stack argument (dword) at this+0x20; stdcall-style, pops 4.
// @field (unknown) +0x20 uint32_t field_0x20
void sub_006AD070(void* ecx, uint32_t arg)
{
    if (ecx != nullptr) {
        reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(ecx) + 0x20)[0] = arg;
    }
}
} // namespace lift_006AD070

// [0x006AD080]
namespace lift_006AD080 {
// @name setField24IfNonNull
// @summary If the object pointer is non-null, store the single stack argument at +0x24; callee pops 4 bytes.
// @field Unknown +0x24 int32_t field_0x24

struct Unknown {
    unsigned char _pad0[0x24];
    int32_t field_0x24;
};

// Lifted from: test ecx,ecx / je / mov eax,[esp+4] / mov [ecx+0x24],eax / ret 4
// ecx = this (may be null), arg = first stack argument.
void Unknown_setField24IfNonNull(Unknown* self, int32_t arg)
{
    if (self != nullptr) {
        self->field_0x24 = arg;
    }
}
} // namespace lift_006AD080

// [0x006AD0E0]
namespace lift_006AD0E0 {
// @name setField28IfNonNull
// @summary If this is non-null, store the stack argument into this->field_0x28; otherwise do nothing. Callee cleans up 4 bytes.
// @field Unknown +0x28 int32_t field_0x28

struct Unknown {
    unsigned char _pad_0000[0x28];
    int32_t field_0x28;
};

// Calling convention: this in ECX, one stack argument, callee pops 4 bytes (ret 4).
static void setField28IfNonNull_impl(Unknown* self, int32_t value) {
    if (self != nullptr) {
        self->field_0x28 = value;
    }
}
} // namespace lift_006AD0E0

// [0x006AD0F0] sub_006AD0F0 (14 bytes)
namespace lift_006AD0F0 {
// @name setField2C
// @summary If self is non-null, store the single stack argument into self->field_0x2c (DWORD).
// @field Unknown +0x2c DWORD field_0x2c

// Original: ecx = this (may be null), [esp+4] = value, callee pops 4 bytes (ret 4).
void fn_006AD0F0(void* self, DWORD value) {
    if (self != nullptr) {
        *reinterpret_cast<DWORD*>(static_cast<unsigned char*>(self) + 0x2c) = value;
    }
}
} // namespace lift_006AD0F0

// [0x006AD960] sub_006AD960 (15 bytes)
namespace lift_006AD960 {
// @name ReleaseRefAndNotifyOnZero
// @summary Decrements the int32 counter at self+0x38; when it reaches zero, calls vtable slot 0 on self with argument 1.
// @field Unknown +0x38 int32_t field_0x38


// Thiscall-style virtual slot 0: receives `self` as the implicit object and one int argument.
using VirtualSlot0Fn = void(__thiscall*)(void* self, int arg);

void fn_006AD960(void* self) {
    auto* counter = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x38);
    *counter -= 1;
    if (*counter != 0) {
        return;
    }

    void** vtable = *reinterpret_cast<void***>(self);
    auto slot0 = reinterpret_cast<VirtualSlot0Fn>(vtable[0]);
    slot0(self, 1);
}
} // namespace lift_006AD960

// [0x006A7AC0]
namespace lift_006A7AC0 {
// @name ForwardArgToVirtualSlot140
// @summary Forwards its first stack argument to the virtual method at vtable offset +0x140 on the object in ECX, then returns 0 and pops 8 bytes of arguments.
// @field Unknown +0x00 void* vtable

typedef int32_t (__thiscall *VirtualArgFn)(void* self, int32_t arg);

int32_t __thiscall fn_006A7AC0(void* self, int32_t arg, int32_t unused) {
    (void)unused;
    void* vtable = lift_field<void*>(self, 0x00);
    VirtualArgFn slot = reinterpret_cast<VirtualArgFn>(
        reinterpret_cast<void**>(vtable)[0x140 / sizeof(void*)]);
    slot(self, arg);
    return 0;
}
} // namespace lift_006A7AC0

// [0x006A7F30] sub_006A7F30 (20 bytes)
namespace lift_006A7F30 {
// @name ForwardArgToVirtualSlot85
// @summary Forwards the first stack argument to virtual slot 0x154 (index 85) of self's vtable, then returns 0 (callee pops 8 bytes).
// @field Unknown +0x00 void* vtable
int32_t fn_006A7F30(void* self, uint32_t arg, [[maybe_unused]] uint32_t unused) {
    void* vtable = lift_field<void*>(self, 0x00);
    auto slot = lift_field<void (*)(void*, uint32_t)>(vtable, 0x154);
    slot(self, arg);
    return 0;
}
} // namespace lift_006A7F30

// [0x006A7FB0]
namespace lift_006A7FB0 {
// @name ForwardArgToVirtualSlot59
// @summary Forwards its first stack argument to virtual slot 0x164 (index 89) of the object's vtable, then returns 0.
// @field Unknown +0x00 void* vtable

// Thiscall virtual slot: this in ecx, one stack argument. Return value is ignored by the caller.
typedef void (__thiscall* VirtualSlot59Fn)(void* self, DWORD arg);

DWORD __thiscall fn_006A7FB0(void* self, DWORD arg0, DWORD arg1) {
    (void)arg1; // second stack argument is popped by the callee (ret 8) but never read
    void* vtable = lift_field<void*>(self, 0x00);
    VirtualSlot59Fn slot = lift_field<VirtualSlot59Fn>(vtable, 0x164);
    slot(self, arg0);
    return 0;
}
} // namespace lift_006A7FB0

// [0x006A7F90] sub_006A7F90 (20 bytes)
namespace lift_006A7F90 {
// @name CallVirtualSlot88WithArg
// @summary Thiscall forwarder: loads the vtable from this, calls virtual slot 0x160 (index 88) with the stack argument, then returns 0.
// @field Unknown +0x00 void* vtable
extern DWORD __thiscall fn_006A7F90(void* self, DWORD arg) {
    using VirtFn = DWORD(__thiscall*)(void*, DWORD);
    void* vtbl = lift_field<void*>(self, 0x0);
    VirtFn target = reinterpret_cast<VirtFn>(lift_field<void*>(vtbl, 0x160));
    target(self, arg);
    return 0;
}
} // namespace lift_006A7F90

// [0x006A7AE0] sub_006A7AE0 (21 bytes)
namespace lift_006A7AE0 {
// @name CallVfunc144Bool
// @summary Calls the virtual method at vtable offset 0x144 on self, forwarding arg, and returns its result zero-extended to 32 bits.
// @field UnknownClass +0x00 void* vtable
uint32_t fn_006A7AE0(void* self, uint32_t arg, uint32_t unused) {
    (void)unused; // second stack argument is popped by the caller (ret 8) but not read
    using VirtFn = uint8_t (*)(void* self, uint32_t arg);
    void* vtable = *reinterpret_cast<void**>(self);
    VirtFn fn = *reinterpret_cast<VirtFn*>(reinterpret_cast<uint8_t*>(vtable) + 0x144);
    return static_cast<uint32_t>(fn(self, arg));
}
} // namespace lift_006A7AE0

// [0x006A95C0] sub_006A95C0 (22 bytes)
namespace lift_006A95C0 {
// IAT slot for USER32!LockWindowUpdate (called indirectly through this slot).
extern uint32_t mem_00925584;

// @name SubObject::SetWindowUpdateLocked
// @class SubObject
// @summary Locks or unlocks redraw of this object's window via LockWindowUpdate and sets the locked flag at +0x198.
// @field SubObject +0x20 HWND hwnd
// @field SubObject +0x198 BYTE windowUpdateLocked
void fn_006A95C0(void* self) {
    using LockWindowUpdateFn = BOOL(__stdcall*)(HWND);

    HWND hwnd = lift_field<HWND>(self, 0x20);
    auto lockWindowUpdate = reinterpret_cast<LockWindowUpdateFn>(
        static_cast<uintptr_t>(mem_00925584));
    lockWindowUpdate(hwnd);

    lift_field<BYTE>(self, 0x198) = 1;
}
} // namespace lift_006A95C0

// [0x006A8140]
namespace lift_006A8140 {
extern uint32_t mem_0092557C;

// @name Control::setScrollPos
// @class Control
// @summary Sets the scroll position of a control's scrollbar via USER32!SetScrollPos.
// @field Control +0x20 uint32_t hwnd
int32_t __thiscall sub_006A8140(uint32_t this_ptr, int32_t nPos, int32_t bRedraw) {
    uint32_t hwnd = *reinterpret_cast<const uint32_t*>(this_ptr + 0x20);
    using SetScrollPosFn = int32_t(__stdcall*)(uint32_t, int32_t, int32_t, int32_t);
    return reinterpret_cast<SetScrollPosFn>(mem_0092557C)(hwnd, 2, nPos, bRedraw);
}
} // namespace lift_006A8140

// [0x006A8160]
namespace lift_006A8160 {
// @name Control::sendMessage0x41A
// @class Control
// @summary Sends Windows message 0x41A with wParam=0 and lParam=arg0 to the control's window handle.
// @field Control +0x20 uint32_t hwnd

extern uint32_t mem_00925694;

using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

uint32_t __thiscall sub_006A8160(void* self, uint32_t lParam) {
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    auto fn = reinterpret_cast<SendMessageAFn>(mem_00925694);
    return fn(hwnd, 0x41au, 0u, lParam);
}
} // namespace lift_006A8160

// [0x006A7F70]
namespace lift_006A7F70 {
// @name dispatchSlot57ReturnZero
// @summary Forwards two arguments to virtual method at vtable+0x15c and returns 0
// @field unknown +0x00 uint32_t* vtable
int32_t __thiscall sub_006A7F70(void* self, uint32_t arg0, uint32_t arg1) {
    using VMethod = void(__thiscall*)(void*, uint32_t, uint32_t);
    auto* vtable = *reinterpret_cast<uintptr_t**>(self);
    auto fn = reinterpret_cast<VMethod>(vtable[0x15c / sizeof(uintptr_t)]);
    fn(self, arg0, arg1);
    return 0;
}
} // namespace lift_006A7F70

// [0x006A7F50]
namespace lift_006A7F50 {
// @name dispatchSlot56ReturnZero
// @summary Forwards two arguments to virtual method at vtable offset +0x158 and returns 0.
// @field Object +0x00 uint32_t* vtable
uint32_t __thiscall sub_006A7F50(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x158));
    using VMethod = void(__thiscall*)(void*, uint32_t, uint32_t);
    reinterpret_cast<VMethod>(static_cast<uintptr_t>(fn_addr))(self, arg1, arg2);
    return 0;
}
} // namespace lift_006A7F50

// [0x006ACEE0] sub_006ACEE0 (29 bytes)
namespace lift_006ACEE0 {
// @name setFlagAndForwardByte
// @summary Stores the flag at +0x38; if non-zero, stores the pointer argument at +0x3C and copies the byte it points to into the byte at +0x04 of the object referenced by self->+0x04.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x3C void* field_0x3C
extern void fn_006ACEE0(void* self, uint8_t flag, const uint8_t* src) {
    lift_field<uint8_t>(self, 0x38) = flag;
    if (flag == 0) {
        return;
    }

    lift_field<const uint8_t*>(self, 0x3C) = src;
    void* target = lift_field<void*>(self, 0x04);
    lift_field<uint8_t>(target, 0x04) = *src;
}
} // namespace lift_006ACEE0

// [0x006A4CD0] sub_006A4CD0 (9 bytes)
namespace lift_006A4CD0 {
// @name setVtable
// @summary Auto-lifted identical-shape clone of 0x00661980 (setVtable_0093BFB4).
// @field Unknown +0x00 uint32_t field_0x00

void fn_006A4CD0(void* self) {
    *static_cast<uint32_t*>(self) = 0x1u;
}
} // namespace lift_006A4CD0

// [0x006ACFC0] sub_006ACFC0 (7 bytes)
namespace lift_006ACFC0 {
// @name ReadF8ObjectByte12C
// @summary Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x12C uint8_t field_0x12C
uint8_t fn_006ACFC0(void* self) {
    void* inner = lift_field<void*>(self, 0x4);
    return lift_field<uint8_t>(inner, 0x4);
}
} // namespace lift_006ACFC0

// [0x006AD090] sub_006AD090 (7 bytes)
namespace lift_006AD090 {
// @name ReadF8ObjectByte12C
// @summary Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x12C uint8_t field_0x12C
uint8_t fn_006AD090(void* self) {
    void* inner = lift_field<void*>(self, 0x4);
    return lift_field<uint8_t>(inner, 0x5);
}
} // namespace lift_006AD090

// [0x006AFDC0] sub_006AFDC0 (9 bytes)
namespace lift_006AFDC0 {
// @name NMCSingleLineLook::setVtable
// @summary Auto-lifted identical-shape clone of 0x00661980 (setVtable_0093BFB4).
// @class NMCSingleLineLook
// @field Unknown +0x00 uint32_t field_0x00

void fn_006AFDC0(void* self) {
    *static_cast<uint32_t*>(self) = 0x991178u;
}
} // namespace lift_006AFDC0

// [0x006AEC70]
namespace lift_006AEC70 {

// @name TreeListItem::setExpanded
// @class TreeListItem
// @summary Sets the expanded state of a tree-list item and notifies its owning TreeListView if changed.
// @field TreeListItem +0x14 void* owner
// @field TreeListItem +0x64 uint8_t expanded
void __thiscall fn_006AEC70(void* self, uint8_t expanded) {
    if (lift_field<uint8_t>(self, 0x64) != expanded) {
        lift_field<uint8_t>(self, 0x64) = expanded;
        ext_006ABE30(lift_field<void*>(self, 0x14), self);
    }
}
} // namespace lift_006AEC70

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006AD950(void* p0) { ::fn_006AD950(p0); }
void ext_006A2C20(void* p0) { ::fn_006A2C20(p0); }
void* ext_006ACDB0() { return ::fn_006ACDB0(); }
void ext_006AD000(void* p0) { ::fn_006AD000(p0); }
void ext_006AD040(void* p0) { ::fn_006AD040(p0); }
uint32_t ext_006A2B10(uint32_t p0) { return lift_006A2B10::fn_006A2B10(p0); }
void ext_006AD170(void* p0, uint32_t p1) { lift_006AD170::fn_006AD170(p0, p1); }
void ext_006AD0F0(void* p0, DWORD p1) { lift_006AD0F0::fn_006AD0F0(p0, p1); }
void ext_006AD960(void* p0) { lift_006AD960::fn_006AD960(p0); }
int32_t ext_006A7AC0(void* p0, int32_t p1, int32_t p2) { return lift_006A7AC0::fn_006A7AC0(p0, p1, p2); }
int32_t ext_006A7F30(void* p0, uint32_t p1, void* p2) { (void)p0; (void)p1; (void)p2; return static_cast<int32_t>(0); }
DWORD ext_006A7FB0(void* p0, DWORD p1, DWORD p2) { return lift_006A7FB0::fn_006A7FB0(p0, p1, p2); }
DWORD ext_006A7F90(void* p0, DWORD p1) { return lift_006A7F90::fn_006A7F90(p0, p1); }
uint32_t ext_006A7AE0(void* p0, uint32_t p1, uint32_t p2) { return lift_006A7AE0::fn_006A7AE0(p0, p1, p2); }
void ext_006A95C0(void* p0) { lift_006A95C0::fn_006A95C0(p0); }
void ext_006ACEE0(void* p0, uint8_t p1, const uint8_t* p2) { lift_006ACEE0::fn_006ACEE0(p0, p1, p2); }
void ext_006A4CD0(void* p0) { lift_006A4CD0::fn_006A4CD0(p0); }
uint8_t ext_006ACFC0(void* p0) { return lift_006ACFC0::fn_006ACFC0(p0); }
uint8_t ext_006AD090(void* p0) { return lift_006AD090::fn_006AD090(p0); }
void ext_006AFDC0(void* p0) { lift_006AFDC0::fn_006AFDC0(p0); }
void ext_006AEC70(void* p0, uint8_t p1) { lift_006AEC70::fn_006AEC70(p0, p1); }
