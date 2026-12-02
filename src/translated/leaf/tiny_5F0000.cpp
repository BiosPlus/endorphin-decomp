// Translated C++20 unit: src/translated/leaf/tiny_5F0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x005F35C0] sub_005F35C0 (5 bytes)
// @name VirtualSlot22Dispatch
// @summary Loads the vtable pointer from self and tail-dispatches to the virtual slot at byte offset 0x58 (index 22), passing self through.
// @field Object +0x00 void* vtable
void fn_005F35C0(void* self) {
    // Byte-offset access keeps the 0x58 slot displacement exact for the 32-bit target.
    const char* vtable = *reinterpret_cast<const char* const*>(self);
    void (*slot)(void*) = *reinterpret_cast<void (* const*)(void*)>(vtable + 0x58);
    slot(self);
}

// [0x005FCB30] sub_005FCB30 (5 bytes)
// @name VirtualSlot18Lookup
// @class UnknownObject (optional)
// @summary Reads the object's vtable pointer and returns the function pointer stored at vtable byte offset 0x48 (the original is a tail-jump to that slot; here the target is returned, since a portable tail-call needs the target's signature).
// @field UnknownObject +0x00 void* field_0x00
void* fn_005FCB30(void* self) {
    // mov eax, [ecx]          -> vtable = *(void**)self
    // jmp [eax + 0x48]        -> return *(void**)((char*)vtable + 0x48)
    char* vtable = *reinterpret_cast<char**>(self);
    return *reinterpret_cast<void**>(vtable + 0x48);
}

// [0x005F5110] sub_005F5110 (13 bytes)
// @name setField_0x17C
// @summary Setter storing float argument into field at offset +0x17C.
extern "C" void __fastcall fn_005F5110(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x17C) = value;
}

// [0x005F3590]
namespace lift_005F3590 {
extern uint32_t mem_00B46790;

// @name resetGlobalFlag_00B46790
// @summary Clears the 32-bit global variable at 0x00B46790 to 0.
void sub_005F3590() {
    mem_00B46790 = 0;
}
} // namespace lift_005F3590

// [0x005F5190] sub_005F5190 (19 bytes)
namespace lift_005F5190 {
extern int mem_00B40640;

// @name forwardToSubobjectCallback
// @summary Loads the pointer at self+0x04, reads a function pointer at its +0x08, and calls it with (self+0x04) as this and the global mem_00B40640 as its single argument.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void (*)(void*, int) field_0x08
using SubobjectCallback = void (*)(void* self, int arg);

void fn_005F5190(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x04);
    auto fn = *reinterpret_cast<SubobjectCallback*>(static_cast<unsigned char*>(sub) + 0x08);
    fn(base + 0x04, mem_00B40640);
}
} // namespace lift_005F5190

// [0x005F5140] sub_005F5140 (22 bytes)
namespace lift_005F5140 {
extern int mem_00B40640;

// @name ForwardSubobjectVirtualPlus30
// @summary Calls virtual slot 2 of the object at this+0x04 with (this+0x04, mem_00B40640) and returns the result + 0x30.
// @field Unknown +0x04 void* field_04

// Callee convention: thiscall-style (this in ECX, one stack arg), callee-cleans.
// Portable approximation: first parameter carries the ECX value.
typedef int (*SubobjectMethod)(void* self, int arg);

int fn_005F5140(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x04);
    void** vtbl = *reinterpret_cast<void***>(sub);
    auto method = reinterpret_cast<SubobjectMethod>(vtbl[2]);
    int arg = mem_00B40640;
    int result = method(base + 0x04, arg);
    return result + 0x30;
}
} // namespace lift_005F5140

// [0x005F5280] sub_005F5280 (23 bytes)
namespace lift_005F5280 {
// @name IndexedTableAddress
// @summary Auto-lifted identical-shape clone of 0x004D0AF0 (Unknown::IndexedTableAddress).
// @field Unknown +0x190 DWORD field_0x190
extern DWORD __fastcall fn_005F5280(void* self) {
    DWORD index = lift_field<DWORD>(self, 0x210);
    return 0xB46F80u + 28u * index;
}
} // namespace lift_005F5280

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005F35C0(void* p0) { ::fn_005F35C0(p0); }
void* ext_005FCB30(void* p0) { return ::fn_005FCB30(p0); }
void ext_005F5110(void* p0, int p1, float p2) { ::fn_005F5110(p0, p1, p2); }
void ext_005F5190(void* p0) { lift_005F5190::fn_005F5190(p0); }
int ext_005F5140(void* p0) { return lift_005F5140::fn_005F5140(p0); }
DWORD ext_005F5280(void* p0) { return lift_005F5280::fn_005F5280(p0); }
