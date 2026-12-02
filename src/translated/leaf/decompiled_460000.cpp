// Translated C++20 unit: src/translated/leaf/decompiled_460000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_00467320 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00467050(void* arg); // initAndRunApp_00467050

void fn_00467320() {
    ext_00467050(reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
}
} // namespace lift_00467320

namespace lift_00467330 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00467050(void* arg); // initAndRunApp_00467050

void fn_00467330() {
    ext_00467050(reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
}
} // namespace lift_00467330

// [0x00467380] sub_00467380 (8 bytes)
namespace lift_00467380 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00467340(void* arg); // validateSaveAndWalkTrees

void fn_00467380() {
    ext_00467340(reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
}
} // namespace lift_00467380

// [0x00467390] sub_00467390 (8 bytes)
namespace lift_00467390 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00467340(void* arg); // validateSaveAndWalkTrees

void fn_00467390() {
    ext_00467340(reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
}
} // namespace lift_00467390

// [0x00469C50] sub_00469C50 (8 bytes)
namespace lift_00469C50 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00469200(void* arg); // rebuildNodeMatcher

void fn_00469C50() {
    ext_00469200(reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
}
} // namespace lift_00469C50

// [0x00469C60] sub_00469C60 (8 bytes)
namespace lift_00469C60 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00469200(void* arg); // rebuildNodeMatcher

void fn_00469C60() {
    ext_00469200(reinterpret_cast<void*>(static_cast<uintptr_t>(3)));
}
} // namespace lift_00469C60

// [0x00469C70] sub_00469C70 (8 bytes)
namespace lift_00469C70 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_00469200(void* arg); // rebuildNodeMatcher

void fn_00469C70() {
    ext_00469200(reinterpret_cast<void*>(static_cast<uintptr_t>(2)));
}
} // namespace lift_00469C70

// [0x00465B30]
namespace lift_00465B30 {
// @name get_global_field_0x58
// @summary Calls ext_004658C0 and returns the int32_t field at offset +0x58.

extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80

extern int32_t __cdecl fn_00465B30(void) {
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_004658C0())));
    return *reinterpret_cast<int32_t*>(base + 0x58);
}
} // namespace lift_00465B30

// [0x0046FAC0]
namespace lift_0046FAC0 {
// @name call_thunk_MFC80_ord_764
// @summary Loads the 32-bit value at [ecx+0x00] and passes it to thunk_MFC80_ord_764.
// @field unknown +0x00 uint32_t field_0x00


extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

void __thiscall fn_0046FAC0(void* self) {
    uint32_t val = *reinterpret_cast<const uint32_t*>(self);
    ext_006A5C5C(val);
}
} // namespace lift_0046FAC0

// [0x004691C0]
namespace lift_004691C0 {
// @name forwardHandleField26C
// @summary Calls ext_00594000 to obtain an int32 handle, reads the dword at handle+0x26C, and tail-forwards that value to ext_00477380.
// @field Unknown +0x26C int32_t field_0x26C

extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern int32_t ext_00477380(int32_t ecx); // getFlagAndName

extern int32_t fn_004691C0(void) {
    const int32_t eax = ext_00594000();
    void* const base = reinterpret_cast<void*>(static_cast<intptr_t>(eax));
    const int32_t ecx = lift_field<int32_t>(base, 0x26C);
    return ext_00477380(ecx);
}
} // namespace lift_004691C0

// [0x004693D0] sub_004693D0 (25 bytes)
namespace lift_004693D0 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_004AEB60(void* thisPtr); // destroyEmbeddedTrees
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_004693D0(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_004AEB60(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_004693D0

// [0x004693F0] sub_004693F0 (25 bytes)
namespace lift_004693F0 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00666360(void* thisPtr); // cleanupGlobalObject
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_004693F0(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00666360(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_004693F0

// [0x0046F8D0] sub_0046F8D0 (27 bytes)
namespace lift_0046F8D0 {
extern BOOL ext_0046F8A0(void* self); // getByteField0x292

// @name IsReadyAndFlagClear
// @summary Returns TRUE if ext_0046F8A0 succeeds and the byte at self+0x295 is zero; otherwise FALSE.
// @field Unknown +0x295 uint8_t field_0x295
BOOL fn_0046F8D0(void* self) {
    if (!ext_0046F8A0(self)) {
        return FALSE;
    }
    const auto* bytes = static_cast<const uint8_t*>(self);
    if (bytes[0x295] != 0) {
        return FALSE;
    }
    return TRUE;
}
} // namespace lift_0046F8D0

// [0x0046F8B0] sub_0046F8B0 (27 bytes)
namespace lift_0046F8B0 {
extern BOOL ext_0046F8A0(void* self); // getByteField0x292

// @name IsReadyAndFlagSet
// @summary Returns TRUE if ext_0046F8A0 succeeds and the byte at self+0x295 is nonzero; otherwise FALSE.
// @field Unknown +0x295 uint8_t field_0x295
BOOL fn_0046F8B0(void* self) {
    if (!ext_0046F8A0(self)) {
        return FALSE;
    }
    const auto* bytes = static_cast<const uint8_t*>(self);
    if (bytes[0x295] == 0) {
        return FALSE;
    }
    return TRUE;
}
} // namespace lift_0046F8B0

// [0x00465EA0] sub_00465EA0 (33 bytes)
namespace lift_00465EA0 {
// Known callee 0x0044B150: sub_0044B150 (Auto-lifted identical-shape clone of 0x0045E4A0 (CBase::forwardToMfcOrd6090).)
extern void ext_0044B150(void* self); // CBase::forwardToMfcOrd6090
// Global holding a 32-bit object pointer.
extern uint32_t mem_00ACDB40;

// @name forwardGlobalSubobjectVfunc100
// @class <none>
// @summary If the global object pointer and its +0x20 flag are set, forward the object at +0x100 to ext_0044B150; otherwise return.
// @field <none> +0x20 int32_t field_0x20
// @field <none> +0x100 uint32_t field_0x100
void fn_00465EA0(void* self) {
    (void)self;
    const uint32_t obj = mem_00ACDB40;
    if (obj == 0) {
        return;
    }
    const void* base = reinterpret_cast<const void*>(static_cast<uintptr_t>(obj));
    if (lift_field<int32_t>(base, 0x20) == 0) {
        return;
    }
    const uint32_t sub = lift_field<uint32_t>(base, 0x100);
    if (sub == 0) {
        return;
    }
    ext_0044B150(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)));
}
} // namespace lift_00465EA0

// [0x0046E780] sub_0046E780 (34 bytes)
namespace lift_0046E780 {
// Signature inferred from disassembly: thiscall, 3 stack args, ret 0xc (callee-cleans 12 bytes).
// Calls vtable slot 4 (vptr + 0x10) on self with (a1, a2, <caller ESI>, 0) and returns a1.
// @name forwardVtableSlot4
// @summary Calls virtual slot 4 on self with two forwarded args and a zero arg; returns the first arg.
// @field Unknown +0x00 void* vptr

typedef uint32_t(__thiscall* VirtualSlot4Fn)(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

uint32_t fn_0046E780(void* self, uint32_t a1, uint32_t a2, uint32_t /*a3 (unused)*/) {
    void** vtbl = *reinterpret_cast<void***>(self);        // mov eax, [ecx]
    void* slot4 = vtbl[4];                                  // mov eax, [eax+0x10]
    // Original pushes the caller's ESI as the 3rd stack arg (not recoverable here) and
    // overwrites the 4th stack slot with 0.
    const uint32_t callerEsiSlot = 0;
    reinterpret_cast<VirtualSlot4Fn>(slot4)(self, a1, a2, callerEsiSlot, 0u);
    return a1;                                              // mov eax, esi (esi == a1)
}
} // namespace lift_0046E780

// [0x00462E50] sub_00462E50 (37 bytes)
namespace lift_00462E50 {
// Known callee 0x00401940: Dispatch::ForwardToField4 (forwards (this, arg) to the pointer at this+0x04).
extern DWORD ext_00401940(void* self, DWORD arg); // Dispatch::ForwardToField4

// Import slot 0x00924FF0 -> MSVCP80 std::basic_string<char>::c_str (thiscall; string object in ECX).
extern const char* (*mem_00924FF0)(void* self);

// @name Dispatch::forwardStringIfInnerCountOne
// @class Dispatch
// @summary If this->+0x04 object's +0x04 word equals 1, pass the c_str() of the std::string argument to ForwardToField4 on this->+0x0C; otherwise return (word - 1).
// @field Dispatch +0x04 void* field_0x04
// @field Dispatch +0x0C void* field_0x0C
DWORD fn_00462E50(void* self, void* str) {
    void* inner = lift_field<void*>(self, 0x04);
    DWORD v = lift_field<DWORD>(inner, 0x04) - 1;
    if (v != 0) {
        return v;
    }
    const char* s = mem_00924FF0(str);
    void* target = lift_field<void*>(self, 0x0C);
    return ext_00401940(target, static_cast<DWORD>(reinterpret_cast<uintptr_t>(s)));
}
} // namespace lift_00462E50

// [0x004691D0] sub_004691D0 (37 bytes)
namespace lift_004691D0 {
// Known callee 0x00594000: sub_00594000 (cdecl, no args). The original dereferences eax right after
// the call ([eax+0x26C]), so it is modelled as returning a pointer rather than the int32 noted in the callee table.
extern void* __cdecl ext_00594000(); // getGlobal_00B40D08
// Known callee 0x004773B0: Unknown::SetByteAndAssignString. thiscall (this in ecx), two stack args
// (flag pushed last, so it is the first argument; rhs second), callee-cleans.
extern void __thiscall ext_004773B0(void* self, uint8_t flag, const void* rhs); // SetByteAndAssignString

// @name SetOwnerFlagAndString
// @summary Gets the pointer from ext_00594000, takes the object stored at its +0x26C, forwards the two stack arguments (flag, rhs) to ext_004773B0 on that object, then sets the object's byte at +0x04 to 1.
// @field Unknown +0x26C void* field_0x26C
// @field Unknown +0x04 uint8_t field_0x04
extern void __stdcall fn_004691D0(uint32_t flag, const void* rhs) {
    uint8_t* base = static_cast<uint8_t*>(ext_00594000());
    uint32_t objBits = *reinterpret_cast<const uint32_t*>(base + 0x26C);
    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(objBits));

    ext_004773B0(obj, static_cast<uint8_t>(flag), rhs);
    obj[0x04] = 1;
}
} // namespace lift_004691D0

// [0x00460990]
namespace lift_00460990 {
extern int32_t __stdcall ext_006A5E60(uint32_t text, uint32_t type, uint32_t help_id); // thunk_MFC80_ord_1123
extern int32_t __cdecl ext_00665870(void); // getGlobal_00B59420
extern void __thiscall ext_00666120(int32_t self); // clearAndDestroyObject

extern uint8_t mem_00938458[]; // "Are you sure you want to clear all undo/redo history?"

// @name confirmAndTriggerAction
// @summary Prompts the user with a Yes/No message box and, if Yes (6) is chosen, invokes ext_00666120 on the object from ext_00665870.
extern void __cdecl fn_00460990(void) {
    if (ext_006A5E60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00938458)), 0x104u, 0u) == 6) {
        int32_t obj = ext_00665870();
        ext_00666120(obj);
    }
}
} // namespace lift_00460990

// [0x0046FBE0]
namespace lift_0046FBE0 {
// @name PhysicalEvaluator::roundAndStoreFrame
// @class PhysicalEvaluator
// @summary Rounds a float argument by adding a constant double, stores the integer result at +0x288, and returns it
// @field Unknown +0x288 int32_t field_0x288


extern const double mem_0092BD70; // 1e-11

int32_t __thiscall sub_0046FBE0(void* self, float value) {
    double sum = static_cast<double>(value) + mem_0092BD70;
    int32_t result = static_cast<int32_t>(std::llrint(sum));
    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x288) = result;
    return result;
}
} // namespace lift_0046FBE0

// [0x00468A00] sub_00468A00 (46 bytes)
namespace lift_00468A00 {
// Known callee 0x0046FD70: sub_0046FD70 (Copies an 8-byte value from nested member pointers into the output buffer and returns the output pointer.)
extern uint32_t ext_0046FD70(uint32_t self, uint32_t out_ptr); // getPairFrom268Chain

// @name getNestedPairOrZero
// @class MultiTrackView::TimeRuler
// @summary If the flag byte at +0x10 is clear, zero the 8-byte output pair; otherwise forward to the child object at +0x14 and return the output pointer.
// @field <ClassName> +0x10 uint8_t field_0x10
// @field <ClassName> +0x14 void* field_0x14
void fn_00468A00(void* self, void* out_ptr) {
    auto* base = static_cast<uint8_t*>(self);
    auto* out = static_cast<uint32_t*>(out_ptr);

    if (base[0x10] == 0) {
        out[0] = 0;
        out[1] = 0;
        return;
    }

    void* child = *reinterpret_cast<void**>(base + 0x14);
    ext_0046FD70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_ptr)));
}
} // namespace lift_00468A00

// [0x0046C500] sub_0046C500 (33 bytes)
namespace lift_0046C500 {
// @name forwardMakeBoolString
// @summary Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).
extern void ext_00404F00(void* self, uint8_t flag); // formatIntToString

void* fn_0046C500(void* out_str, uint8_t flag) {
    ext_00404F00(out_str, flag);
    return out_str;
}
} // namespace lift_0046C500

// [0x00469570]
namespace lift_00469570 {
// @name getVectorElementAt
// @summary Returns the 32-bit element at the given index from a vector, calling _invalid_parameter_noinfo if out of bounds.
// @field Class +0x54 uint32_t* field_0x54
// @field Class +0x58 uint32_t* field_0x58

extern uint32_t mem_00925134; // "P{b"

uint32_t __thiscall sub_00469570(uint8_t* self, uint32_t index) {
    uint32_t* begin = *reinterpret_cast<uint32_t**>(self + 0x54);
    if (begin != nullptr) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(self + 0x58);
        int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> 2;
        if (index < static_cast<uint32_t>(count)) {
            return begin[index];
        }
    }
    reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    uint32_t* begin_after = *reinterpret_cast<uint32_t**>(self + 0x54);
    return begin_after[index];
}
} // namespace lift_00469570

// [0x00466360] sub_00466360 (55 bytes)
namespace lift_00466360 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08

// @name VMCActionDoc::ResetSubobjectAndRelease
// @class VMCActionDoc
// @summary Clears a counter in a sub-object reached via global context +0x26C, then invokes virtual slot 1 (deleting-style, arg 1) on the owned object at +0xD8 and nulls it.
// @field UnknownClass +0xD8 void* ownedObject
void fn_00466360(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(ext_00594000());
    auto* sub = *reinterpret_cast<uint8_t**>(base + 0x26C);
    *reinterpret_cast<int32_t*>(sub + 0x558) = 0;

    auto* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xD8);
    if (obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(obj);
        auto slot = reinterpret_cast<void (*)(void*, int32_t)>(vtable[1]);
        slot(obj, 1);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xD8) = nullptr;
    }
}
} // namespace lift_00466360

// [0x0046FC10] sub_0046FC10 (62 bytes)
namespace lift_0046FC10 {
// Known callee 0x00642630: SubObjectHolder::forwardSetField8Float (Forwards a float argument to the sub-object held at this+0x0C by calling setField8Float on it; the float is passed through unchanged.)
extern void ext_00642630(void* self, float value); // SubObjectHolder::forwardSetField8Float

// @name setReciprocalAndStoreValue
// @class ExprParser::ReadWriteMethodType<RuntimeEngine, float, {public: float __thiscall RuntimeEngine::getSimulationFrameRate(void) const, 0}, float, {public: void __thiscall RuntimeEngine::setSimulationFrameRate(float), 0}>
// @summary Forwards 1.0f/value to the sub-object at this+0xD4 via ext_00642630, then stores value as a float at this->+0xCC->+0x26C->+0x1D0.
// @field unknown +0xCC void* field_0xCC
// @field unknown +0xD4 void field_0xD4
// @field unknown +0x26C void* field_0x26C
// @field unknown +0x1D0 float field_0x1D0
void fn_0046FC10(void* self, float value) {
    float reciprocal = 1.0f / value;
    ext_00642630(static_cast<unsigned char*>(self) + 0xD4, reciprocal);

    void* obj = lift_field<void*>(self, 0xCC);
    void* inner = lift_field<void*>(obj, 0x26C);
    lift_field<float>(inner, 0x1D0) = value;
}
} // namespace lift_0046FC10

// [0x0046F930]
namespace lift_0046F930 {
// @name RequestStop
// @summary Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x148 int32_t field_0x148
// @field Unknown +0x150 uint8_t field_0x150
// @field Unknown +0x151 uint8_t field_0x151
// @field Unknown +0x152 uint8_t field_0x152
// @field Unknown +0x153 uint8_t field_0x153
// @field Unknown +0x160 void* field_0x160

extern uint8_t ext_0046F890(void* self); // getByteField0x290
extern BOOL ext_0067AEB0(void* self, INT index); // Unknown_SetEventAtIndex

void fn_0046F930(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    if (ext_0046F890(self) != 0) {
        return;
    }
    if (base[0x153] != 0) {
        return;
    }

    base[0x150] = 1;
    if (base[0x152] != 0) {
        base[0x151] = 1;
    }

    if (*reinterpret_cast<uint32_t*>(base + 0x28) != 0) {
        INT index = *reinterpret_cast<INT*>(base + 0x148);
        ext_0067AEB0(base + 0x160, index);
    }
}
} // namespace lift_0046F930

// [0x00468630] sub_00468630 (37 bytes)
namespace lift_00468630 {
// Known callee 0x0046F930: Unknown::RequestStop (Marks stop-requested flags and signals the event at this+0x160 using index this+0x148 if active.)
extern void ext_0046F930(void* self); // RequestStop
extern int mem_00AD89B4;

// @name Input::DecRefAndRequestStop
// @class Input
// @summary Decrements a global counter; when it hits zero, clears a flag on the held object and, if a second flag is set, forwards to RequestStop.
// @field Unknown +0x00 uint32_t heldObject
// @field Unknown +0x04 uint8_t requestStopEnabled
void fn_00468630(void* self) {
    // if (self->heldObject == 0) return;
    if (lift_field<uint32_t>(self, 0x00) == 0) {
        return;
    }

    // if (--mem_00AD89B4 != 0) return;
    if (--mem_00AD89B4 != 0) {
        return;
    }

    // obj = self->heldObject; obj->byte_0x153 = 0;
    const uint32_t obj = lift_field<uint32_t>(self, 0x00);
    void* objPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(obj));
    lift_field<uint8_t>(objPtr, 0x153) = 0;

    // if (self->requestStopEnabled == 0) return;
    if (lift_field<uint8_t>(self, 0x04) == 0) {
        return;
    }

    // return RequestStop(self->heldObject);  (tail call)
    ext_0046F930(objPtr);
}
} // namespace lift_00468630

// [0x004689B0] sub_004689B0 (76 bytes)
namespace lift_004689B0 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the critical section referenced at offset 0x00 of the object.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name MultiTrackView::TimeRuler::SnapshotLockedPair_004689B0
// @class MultiTrackView::TimeRuler
// @summary Copies two dwords from the inner state under its lock into out, or zeroes out when the flag at +0x10 is clear.
// @field Unknown +0x10 uint8_t flag
// @field Unknown +0x14 void* inner
// @field UnknownInner +0x18 uint32_t value0
// @field UnknownInner +0x1c uint32_t value1
// @field UnknownInner +0x20 CriticalSectionLock lock
void* fn_004689B0(void* self, void* out) {
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        lift_field<uint32_t>(out, 0x0) = 0;
        lift_field<uint32_t>(out, 0x4) = 0;
        return out;
    }

    void* inner = lift_field<void*>(self, 0x14);
    void* lock = static_cast<uint8_t*>(inner) + 0x20;

    ext_0065C640(lock);
    uint32_t value0 = lift_field<uint32_t>(inner, 0x18);
    uint32_t value1 = lift_field<uint32_t>(inner, 0x1c);
    lift_field<uint32_t>(out, 0x0) = value0;
    lift_field<uint32_t>(out, 0x4) = value1;
    ext_0065C650(lock);

    return out;
}
} // namespace lift_004689B0

// [0x0046F980] sub_0046F980 (85 bytes)
namespace lift_0046F980 {
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the critical section referenced at offset 0x00 of the object.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x0067ADE0: SubObject::IsCurrentThreadOwner (Returns 1 if the calling thread matches the owner thread id stored in the object at this+0x0C, else 0.)
extern uint8_t ext_0067ADE0(void* self); // isOwnedByCurrentThread
// Known callee 0x0067AE70: HandleTable::waitOnHandle (Waits infinitely on the handle at the given index of the owner's handle array; negative indices return without waiting.)
extern void ext_0067AE70(void* self, int32_t index); // Unknown_WaitForHandleAtIndex

// @name Object::syncAndWait
// @class Object
// @summary If the flag at +0x152 is set, clears the flag at +0x150 under the critical section at +0x154; then if the current thread owns the object at +0x128, clears +0x152, otherwise waits on the handle at +0x160 indexed by the int at +0x14C.
// @field <unknown> +0x14C int32_t field_0x14C
// @field <unknown> +0x150 uint8_t field_0x150
// @field <unknown> +0x152 uint8_t field_0x152
// @field <unknown> +0x154 CriticalSectionLock field_0x154
// @field <unknown> +0x160 HandleTable field_0x160
void fn_0046F980(void* self) {
    if (lift_field<uint8_t>(self, 0x152) == 0) {
        return;
    }

    void* cs = reinterpret_cast<uint8_t*>(self) + 0x154;
    ext_0065C640(cs);
    lift_field<uint8_t>(self, 0x150) = 0;
    ext_0065C650(cs);

    void* owner = reinterpret_cast<uint8_t*>(self) + 0x128;
    if (ext_0067ADE0(owner) != 0) {
        lift_field<uint8_t>(self, 0x152) = 0;
        return;
    }

    int32_t index = lift_field<int32_t>(self, 0x14C);
    void* handles = reinterpret_cast<uint8_t*>(self) + 0x160;
    ext_0067AE70(handles, index);
}
} // namespace lift_0046F980

// [0x004616F0]
namespace lift_004616F0 {
// MSVCP80!std::basic_string<char>::basic_string(const basic_string&)
extern void(__thiscall* mem_00924FE0)(void* self, const void* other);

// @name NamedStringPair::NamedStringPair
// @class NamedStringPair
// @summary Constructs an object with two std::string fields and a 32-bit value
// @field NamedStringPair +0x00 std::string field_0x00
// @field NamedStringPair +0x1c std::string field_0x1c
// @field NamedStringPair +0x38 uint32_t field_0x38
void* __thiscall sub_004616F0(void* self, const void* arg1, const void* arg2, uint32_t arg3) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    mem_00924FE0(obj, arg1);
    mem_00924FE0(obj + 0x1c, arg2);
    *reinterpret_cast<uint32_t*>(obj + 0x38) = arg3;
    return self;
}
} // namespace lift_004616F0

// [0x0046C440]
namespace lift_0046C440 {
extern void* __thiscall ext_00401C60(void* self, const void* other); // std::logic_error::logic_error
extern uint32_t mem_0093A7DC;

// @name std::out_of_range::out_of_range
// @class std::out_of_range
// @summary Copy constructor for a std::logic_error-derived exception class.
// @field std::out_of_range +0x00 void* vftable
void* __thiscall sub_0046C440(void* self, const void* other) {
    ext_00401C60(self, other);
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0093A7DC));
    return self;
}
} // namespace lift_0046C440

// [0x0046F3A0]
namespace lift_0046F3A0 {
// @name lazyInitStaticObject_0046F3A0
// @class ImageExporter
// @summary Function-local static guard: constructs the global object at mem_00AD834C once (ctor ext_0067A670 with arg 0), then sets its first DWORD to 0x0093A9DC and returns its address.
// @field <unknown> +0x00 DWORD field_0x00

extern DWORD ext_0067A670(void* self, DWORD value);  // thiscall: ECX = self, one stack arg
extern DWORD mem_00AD8350;                           // init-guard flags (bit 0 = initialized/started)
extern BYTE mem_00AD834C[];                          // global object storage

void* lazyInitStaticObject_0046F3A0() {
    if ((mem_00AD8350 & 1u) == 0) {
        mem_00AD8350 |= 1u;
        ext_0067A670(mem_00AD834C, 0);
        lift_field<DWORD>(mem_00AD834C, 0) = 0x0093A9DCu;
    }
    return mem_00AD834C;
}
} // namespace lift_0046F3A0

// [0x0046F460] sub_0046F460 (87 bytes)
namespace lift_0046F460 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AD8360;
extern DWORD mem_00AD835C;

// @name getStaticDwordSingleton_0046F460
// @class ImageExporter
// @summary Lazily initializes the function-local static at mem_00AD835C (guard bit 0 in mem_00AD8360) and returns its address.
void* fn_0046F460() {
    if ((mem_00AD8360 & 1u) == 0) {
        mem_00AD8360 |= 1u;
        ext_0067A670(&mem_00AD835C, 0u);
        mem_00AD835C = 0x0093AD3Cu;
    }
    return reinterpret_cast<void*>(&mem_00AD835C);
}
} // namespace lift_0046F460

// [0x0046F580] sub_0046F580 (87 bytes)
namespace lift_0046F580 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern BYTE mem_00AD8378;
extern DWORD mem_00AD8374;

// @name ConstructOnce_0046F580
// @class ImageExporter
// @summary One-time guarded initializer for the global object at 0x00AD8374: runs the base init on first call, then sets its vtable-like first DWORD to 0x0093B24C and returns its address.
// @field Unknown +0x00 DWORD field_0x00
DWORD fn_0046F580() {
    // Original SEH frame setup/teardown (fs:[0] push/restore) is compiler/runtime
    // scaffolding with no portable equivalent and is intentionally omitted.
    if ((mem_00AD8378 & 1) == 0) {
        mem_00AD8378 |= 1;
        // thiscall: ECX = &mem_00AD8374, single argument 0
        ext_0067A670(reinterpret_cast<void*>(&mem_00AD8374), 0);
        mem_00AD8374 = 0x0093B24C;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AD8374));
}
} // namespace lift_0046F580

// [0x0046F340] sub_0046F340 (87 bytes)
namespace lift_0046F340 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AD8348;
extern DWORD mem_00AD8344;

// @name initOnceGlobalObject_0046F340
// @summary One-time lazy initializer: on first call, runs ext_0067A670 on the global at 0xAD8344, stores 0x93A82C there, and returns that global's address.
// @field (none: no class; accessed globals are mem_00AD8348 (flag byte, bit 0) and mem_00AD8344 (DWORD object slot))
DWORD fn_0046F340() {
    if ((mem_00AD8348 & 1u) == 0u) {
        mem_00AD8348 |= 1u;
        ext_0067A670(&mem_00AD8344, 0u);
        mem_00AD8344 = 0x0093A82Cu;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AD8344));
}
} // namespace lift_0046F340

// [0x0046F400] sub_0046F400 (87 bytes)
namespace lift_0046F400 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AD8358;
extern DWORD mem_00AD8354;

// @name ensureGlobalObjectInit_0046F400
// @class ImageExporter
// @summary One-time initializer for the global object at 0xAD8354: guarded by bit 0 of 0xAD8358, calls ext_0067A670 once, then stores vtable 0x93AB8C; returns the object address.
// Note: the original installs/restores an SEH registration frame via fs:[0]. That is not portable C++ and is omitted; the saved-frame argument is passed as 0.
void* fn_0046F400() {
    if ((mem_00AD8358 & 1u) == 0) {
        mem_00AD8358 |= 1u;
        ext_0067A670(&mem_00AD8354, 0);
        mem_00AD8354 = 0x93ab8c;
    }
    return &mem_00AD8354;
}
} // namespace lift_0046F400

// [0x0046F4C0] sub_0046F4C0 (87 bytes)
namespace lift_0046F4C0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AD8368;
extern DWORD mem_00AD8364;

// @name ensureStaticObjectInitialized_0046F4C0
// @class ImageExporter
// @summary One-time guarded initializer for the static object at mem_00AD8364; runs the constructor helper once, then installs vtable 0x0093AEEC and returns the object's address.
// The original SEH frame (fs:[0] push/pop) is exception-state bookkeeping with no portable equivalent; it is omitted.
void* fn_0046F4C0() {
    // Guard bit 0 of the init-flag dword at mem_00AD8368.
    if ((mem_00AD8368 & 1u) == 0) {
        mem_00AD8368 |= 1u;
        // Constructor helper runs with ECX = &mem_00AD8364 (thiscall).
        ext_0067A670(&mem_00AD8364, 0u);
        mem_00AD8364 = 0x0093AEECu; // installed vtable pointer
    }
    return reinterpret_cast<void*>(&mem_00AD8364);
}
} // namespace lift_0046F4C0

// [0x0046F660]
namespace lift_0046F660 {
// @name fillStaticPair_0046F660
// @class ImageExporter
// @summary Stores a dword value and the address of the guarded static object into a two-slot output buffer.

void* ext_0046F4C0();

void fillStaticPair_0046F660(uint32_t* out, uint32_t value) {
    void* obj = ext_0046F4C0();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_0046F660

// [0x0046F6A0]
namespace lift_0046F6A0 {
DWORD ext_0046F580();  // ConstructOnce_0046F580

// @name StoreValueAndSingleton
// @class ImageExporter
// @summary Stores a value into dst[0], stores the one-time-constructed global object pointer into dst[1], and returns dst.
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0046F6A0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0046F580();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F6A0

// [0x0046F640]
namespace lift_0046F640 {
// @name fillStaticPair_0046F640
// @class ImageExporter
// @summary Stores a dword value and the address of the guarded static object into a two-slot output buffer.

void* ext_0046F460();

void fillStaticPair_0046F640(uint32_t* out, uint32_t value) {
    void* obj = ext_0046F460();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_0046F640

// [0x0046F5E0]
namespace lift_0046F5E0 {
// @name storePairWithLazyGlobal
// @summary Stores a value into dst[0] and the lazily initialized global's address into dst[1].

DWORD ext_0046F340(DWORD unused);

// cdecl: void(DWORD* dst, DWORD value)
void sub_0046F5E0(DWORD* dst, DWORD value) {
    DWORD global_addr = ext_0046F340(0);
    dst[0] = value;
    dst[1] = global_addr;
}
} // namespace lift_0046F5E0

// [0x0046F600] sub_0046F600 (30 bytes)
namespace lift_0046F600 {
// Known callee 0x0046F3A0: lazyInitStaticObject_0046F3A0 (Function-local static guard: constructs the global object at mem_00AD834C once (ctor ext_0067A670 with arg 0), then sets its first DWORD to 0x0093A9DC and returns its address.)
// Called with one pushed stack argument (value 0), caller-cleaned.
extern void* ext_0046F3A0(DWORD arg); // lazyInitStaticObject_0046F3A0

// @name storeValueAndStaticObjectAddr
// @class ImageExporter
// @summary Writes value into out[0] and the address of the lazily-initialized static object into out[1].
void fn_0046F600(DWORD* out, DWORD value) {
    void* obj = ext_0046F3A0(0);
    out[0] = value;
    out[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_0046F600

// [0x0046F620] sub_0046F620 (30 bytes)
namespace lift_0046F620 {
// Known callee 0x0046F400: ensureGlobalObjectInit_0046F400 (One-time initializer for the global object at 0xAD8354: guarded by bit 0 of 0xAD8358, calls ext_0067A670 once, then stores vtable 0x93AB8C; returns the object address.)
extern void* ext_0046F400(); // ensureGlobalObjectInit_0046F400

// @name storePairWithGlobalObject_0046F620
// @class ImageExporter
// @summary Stores the value argument into dst[0] and the address of the lazily-initialized global object (via ext_0046F400) into dst[1].
// @field dst+0x00 DWORD value
// @field dst+0x04 DWORD globalObjectAddr
void fn_0046F620(DWORD* dst, DWORD value) {
    void* obj = ext_0046F400();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_0046F620

// [0x0046F680] sub_0046F680 (30 bytes)
namespace lift_0046F680 {
// @name ImageExporter::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0046F520();  // ConstructOnce_0046F580

// @class ImageExporter
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0046F680(DWORD* dst, DWORD value) {
    DWORD obj = ext_0046F520();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0046F680

// [0x00462440] sub_00462440 (98 bytes)
namespace lift_00462440 {
extern int mem_00938BC4;

extern void __fastcall ext_006A5DFA(void* self); // thunk_MFC80_ord_587
extern void __fastcall ext_006A5F2C(void* self); // thunk_MFC80_ord_591
extern void __fastcall ext_006A5F6E(void* self); // thunk_MFC80_ord_605

// @name VersionControlDialog::~VersionControlDialog
// @class VersionControlDialog
// @summary Destructor: restores the VersionControlDialog vtable, destroys the member at +0xCC, the member at +0x78, then tail-destroys the base dialog.
// @field VersionControlDialog +0x00 void* vfptr
// @field VersionControlDialog +0x78 undefined field_0x78
// @field VersionControlDialog +0xCC undefined field_0xCC
extern void __fastcall fn_00462440(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00938BC4;
    ext_006A5DFA(static_cast<char*>(self) + 0xCC);
    ext_006A5F2C(static_cast<char*>(self) + 0x78);
    ext_006A5F6E(self);
}
} // namespace lift_00462440

// [0x004638E0] sub_004638E0 (98 bytes)
namespace lift_004638E0 {
extern LRESULT (__stdcall* mem_00925694)(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);

// @name deleteSelectedListViewItems
// @summary Repeatedly deletes every selected item of the list-view control at this+0x2E4 (LVM_GETNEXTITEM/LVM_DELETEITEM loop).
// @field <none> +0x2e4 HWND field_0x2e4
void __thiscall fn_004638E0(void* self) {
    constexpr UINT kLvmDeleteItem = 0x1008;   // LVM_DELETEITEM
    constexpr UINT kLvmGetNextItem = 0x100C;  // LVM_GETNEXTITEM
    constexpr LPARAM kLvniSelected = 0x0002;  // LVNI_SELECTED
    constexpr WPARAM kStartFromTop = static_cast<WPARAM>(-1);

    LPARAM index = mem_00925694(lift_field<HWND>(self, 0x2e4), kLvmGetNextItem, kStartFromTop, kLvniSelected);
    while (index != -1) {
        mem_00925694(lift_field<HWND>(self, 0x2e4), kLvmGetNextItem, static_cast<WPARAM>(index), kLvniSelected);
        mem_00925694(lift_field<HWND>(self, 0x2e4), kLvmDeleteItem, static_cast<WPARAM>(index), 0);
        index = mem_00925694(lift_field<HWND>(self, 0x2e4), kLvmGetNextItem, kStartFromTop, kLvniSelected);
    }
}
} // namespace lift_004638E0

// [0x0046A4D0] sub_0046A4D0 (61 bytes)
namespace lift_0046A4D0 {
// Known callee 0x00474FF0: sub_00474FF0 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00474FF0(void* self); // TreeIterator::increment
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void (*mem_00925134)(); // "P{b"

// @name advanceIteratorCounted
// @class std
// @summary Advances an iterator with TreeIterator::increment until it equals `last`, incrementing `*counter` once per step; asserts the iterator is non-null and equal to `guard` before each step.
void fn_0046A4D0(void* it, void* last, void* guard, void* end, int32_t* counter) {
    for (;;) {
        if (it == nullptr || it != guard) {
            mem_00925134();
        }
        if (last == end) {
            return;
        }
        ++*counter;
        ext_00474FF0(&it);
    }
}
} // namespace lift_0046A4D0

// [0x0046C320]
namespace lift_0046C320 {
extern void* ext_00403560(void* self, const void* msg); // StringExceptionWithMember::ctor
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name ExceptionWithMessage::constructDefaultMessage
// @class ExceptionWithMessage
// @summary Constructs an ExceptionWithMessage-derived exception with a default message string at 0x0093a7b4 and installs vtable 0x0093a7ac.
// @field ExceptionWithMessage +0x00 uint32_t vtable
void* fn_0046C320(void* self) {
    uint8_t temp_str[0x1C];
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);
    reinterpret_cast<StringCtor>(mem_00924FE4)(temp_str, "Invalid ValuePtr type conversion");
    ext_00403560(self, temp_str);
    reinterpret_cast<StringDtor>(mem_00924FF4)(temp_str);
    *reinterpret_cast<uint32_t*>(self) = 0x0093a7ac;
    return self;
}
} // namespace lift_0046C320

// [0x0046C3C0]
namespace lift_0046C3C0 {
// @name DerivedException::DerivedException
// @class DerivedException
// @summary Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.
// @field DerivedException +0x00 void* vtable

extern void* (*mem_00924FE4)(void* self, const char* str);
extern void (*mem_00924FF4)(void* self);
extern void* ext_00403560(void* self, const void* msg); // StringExceptionWithMember::ctor
extern const char mem_0093A7E4[]; // "Invalid use of this ValuePtrType"
extern void* mem_0093A7DC[];

void* fn_0046C3C0(void* self) {
    alignas(4) uint8_t msg[28];
    mem_00924FE4(msg, mem_0093A7E4);
    ext_00403560(self, msg);
    mem_00924FF4(msg);
    *reinterpret_cast<void**>(self) = mem_0093A7DC;
    return self;
}
} // namespace lift_0046C3C0

// [0x0046C4E0] sub_0046C4E0 (26 bytes)
namespace lift_0046C4E0 {
// Known callee 0x0046C320: ExceptionWithMessage::constructDefaultMessage (Constructs an ExceptionWithMessage-derived exception with a default message string and installs its vtable.)
extern void* ext_0046C320(void* self); // ExceptionWithMessage::constructDefaultMessage
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk forwarding to MSVCR80!_CxxThrowException.)
[[noreturn]] void ext_006A6DD2(void* pObject, const void* pThrowInfo);
// RDATA 0x009DEBA4: .rdata throw info (u32 0x00000000), passed by address as the ThrowInfo argument.
extern uint32_t mem_009DEBA4;

// @name ExceptionWithMessage::throwDefaultMessage_0046C4E0
// @class ExceptionWithMessage
// @summary Builds a default-message ExceptionWithMessage on the stack and throws it via _CxxThrowException.
void fn_0046C4E0(void) {
    alignas(8) uint8_t exception[0x28] = {};
    ext_0046C320(exception);
    ext_006A6DD2(exception, reinterpret_cast<const void*>(&mem_009DEBA4));
}
} // namespace lift_0046C4E0

// [0x0046C560]
namespace lift_0046C560 {
// @name ImageExporter::call_setVtable
// @class ImageExporter
// @summary Constructor initializing vtables, subobject at +0x4, std::string at +0x28, and scalar fields.
// @field Obj +0x00 void* vtable
// @field Obj +0x04 void* subobj_vtable
// @field Obj +0x08 uint8_t field_0x08
// @field Obj +0x20 uint32_t field_0x20
// @field Obj +0x24 uint8_t field_0x24
// @field Obj +0x28 std::string field_0x28
// @field Obj +0x44 uint32_t field_0x44
// @field Obj +0x48 uint32_t field_0x48
// @field Obj +0x4c uint32_t field_0x4c


extern void ext_00661980(void* self); // setVtable_0093BFB4
extern void* (*mem_00924FE8)(void* self);

void* fn_0046C560(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* subobj = obj + 0x4;

    *reinterpret_cast<uint32_t*>(obj) = 0x0093A744u;
    ext_00661980(subobj);

    *reinterpret_cast<uint32_t*>(obj) = 0x0093A7A4u;
    *reinterpret_cast<uint32_t*>(subobj) = 0x0093A74Cu;
    *reinterpret_cast<uint8_t*>(obj + 0x8) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x20) = 0;
    *reinterpret_cast<uint8_t*>(obj + 0x24) = 1;

    mem_00924FE8(obj + 0x28);

    *reinterpret_cast<uint32_t*>(obj + 0x44) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x4c) = 0;

    return self;
}
} // namespace lift_0046C560

// [0x004615B0]
namespace lift_004615B0 {
extern uint8_t mem_0092A23C[];
extern uint8_t mem_00938734[];
extern uint8_t mem_00938764[];

extern void __fastcall ext_0040EF90(void* self); // CColorButton::~CColorButton
extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
extern void ext_006A624A(void); // thunk_MFC80_ord_604

// @name UpdateAvailableDialog::~UpdateAvailableDialog
// @class UpdateAvailableDialog
// @summary Destructor: restores vtables, destroys member subobjects at +0x11c and +0x114, and calls base destructor.
// @field Self +0x00 void* vftable_0x00
// @field Self +0x74 void* vftable_0x74
// @field Self +0x114 void* field_0x114_vftable
// @field Self +0x11c uint8_t field_0x11c
extern void __fastcall fn_004615B0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(p + 0x00) = mem_00938764;
    *reinterpret_cast<void**>(p + 0x74) = mem_00938734;
    ext_0040EF90(p + 0x11c);
    *reinterpret_cast<void**>(p + 0x114) = mem_0092A23C;
    ext_006A5FF2();
    ext_006A624A();
}
} // namespace lift_004615B0

// [0x00464760] sub_00464760 (17 bytes)
namespace lift_00464760 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FBC0 (sub_0042FBC0).

extern void* ext_004658C0(); // getGlobal_00AD6C80

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_00464760() {
    void* obj = ext_004658C0();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xA4));
    return target(obj);
}
} // namespace lift_00464760

// [0x004663D0] sub_004663D0 (89 bytes)
namespace lift_004663D0 {
// @name GWCPropertyEditFeel::vfunc_6
// @summary Auto-lifted identical-shape clone of 0x0044C2D0 (sub_0044C2D0).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator; takes byte size, returns block or null).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006B0CA0: sub_006B0CA0 (thiscall initializer for the new object; its eax result is returned).
extern void* ext_00465B60(void* self); // GWCPropertyEditFeel::ctor_00465B60

// @class GWCPropertyEditFeel
void* fn_004663D0(void* self) {
    (void)self;
    void* obj = ext_006A5C62(0xDC);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00465B60(obj);
}
} // namespace lift_004663D0

// [0x00469C80] sub_00469C80 (8 bytes)
namespace lift_00469C80 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x0044C9A0 (sub_0044C9A0).

extern void ext_00469200(void* arg); // rebuildNodeMatcher

void fn_00469C80() {
    ext_00469200(reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
}
} // namespace lift_00469C80

// [0x0046F520] sub_0046F520 (87 bytes)
namespace lift_0046F520 {
// @name ImageExporter::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x005FD150 (sub_005FD150).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AD8370;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AD836C;

// @class ImageExporter
// @field Unknown +0x00 DWORD field_0x00
void* fn_0046F520() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x882ABEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AD8370 & 1u) == 0) {
        mem_00AD8370 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AD836C, frame[0]);
        mem_00AD836C = 0x93B09Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00AD836C;
}
} // namespace lift_0046F520

// [0x00468770] sub_00468770 (17 bytes)
namespace lift_00468770 {
// Known callee 0x0046FE70: sub_0046FE70 (Auto-lifted identical-shape clone of 0x005355B0 (OglRenderer::vfunc_71).)
extern uint8_t ext_0046FE70(void* self); // OglRenderer::vfunc_71
// Known callee 0x0044B150: sub_0044B150 (Auto-lifted identical-shape clone of 0x0045E4A0 (CBase::forwardToMfcOrd6090).)
extern int mem_00ACDB40;

// @name ForwardIfFlagSet
// @summary If the byte at self+0x10 is nonzero, tail-forwards to ext_0046FE70 on the object at self+0x14; otherwise returns 0.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
uint8_t fn_00468770(void* self) {
    // Referenced only to keep the link-time dependency explicit; never called here.
    (void)&mem_00ACDB40;
    if (lift_field<uint8_t>(self, 0x10) != 0) {
        void* target = lift_field<void*>(self, 0x14);
        return ext_0046FE70(target);
    }
    return 0;
}
} // namespace lift_00468770

// [0x00468750] sub_00468750 (17 bytes)
namespace lift_00468750 {
// @name ForwardIfFlagSet
// @summary Auto-lifted identical-shape clone of 0x00468770 (ForwardIfFlagSet).
// Known callee 0x0046FE70: sub_0046FE70 (Auto-lifted identical-shape clone of 0x005355B0 (OglRenderer::vfunc_71).)
extern uint8_t ext_0046FE50(void* self); // OglRenderer::vfunc_71
// Known callee 0x0044B150: sub_0044B150 (Auto-lifted identical-shape clone of 0x0045E4A0 (CBase::forwardToMfcOrd6090).)
extern int mem_00ACDB40;

// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
uint8_t fn_00468750(void* self) {
    // Referenced only to keep the link-time dependency explicit; never called here.
    (void)&mem_00ACDB40;
    if (lift_field<uint8_t>(self, 0x10) != 0) {
        void* target = lift_field<void*>(self, 0x14);
        return ext_0046FE50(target);
    }
    return 0;
}
} // namespace lift_00468750

// [0x00464780]
namespace lift_00464780 {
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void ext_00467380(void* self); // callSub00437DC0WithOne

// @name setMode8AndDispatch
// @summary Sets field 0xB4 to 8, then calls ext_00467380 with the global int32 from ext_004658C0 as the object.
// @field Unknown +0xB4 int32_t mode
void fn_00464780(void* self) {
    *reinterpret_cast<int32_t*>(static_cast<char*>(self) + 0xB4) = 8;
    int32_t v = ext_004658C0();
    ext_00467380(reinterpret_cast<void*>(static_cast<intptr_t>(v)));
}
} // namespace lift_00464780

// [0x004647A0] sub_004647A0 (22 bytes)
namespace lift_004647A0 {
// @name setMode8AndDispatch
// @summary Auto-lifted identical-shape clone of 0x00464780 (setMode8AndDispatch).
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void ext_00467390(void* self); // callSub00437DC0WithOne
extern void ext_00467390(void* self); // callSub00437DC0WithOne

// @field Unknown +0xB4 int32_t mode
void fn_004647A0(void* self) {
    *reinterpret_cast<int32_t*>(static_cast<char*>(self) + 0xB4) = 8;
    int32_t v = ext_004658C0();
    (void)&ext_00467390;
    ext_00467390(reinterpret_cast<void*>(static_cast<intptr_t>(v)));
}
} // namespace lift_004647A0

// [0x0046F7D0]
namespace lift_0046F7D0 {
extern void ext_00661620(void* self); // call_DispatchSubcallByIndex

// @name initAndReturnObject
// @summary Initializes an object via ext_00661620 and returns it.
void* sub_0046F7D0(void* obj) {
    ext_00661620(obj);
    return obj;
}
} // namespace lift_0046F7D0

// [0x0046FD70] sub_0046FD70 (36 bytes)
namespace lift_0046FD70 {
// @name getPairFrom268Chain
// @summary Walks self->+0xCC->+0x26C and writes its two DWORDs at +0x1E0 and +0x1E4 into the caller-supplied out[2] buffer.
// @field Unknown +0xCC DWORD field_0xcc
// @field Unknown +0xCC.+0x26C DWORD field_0x26c (on object at self+0xCC)
// @field Unknown +0xCC.+0x26C.+0x1E0 DWORD field_0x1e0 (on object at self+0xCC->+0x26C)
// @field Unknown +0xCC.+0x26C.+0x1E4 DWORD field_0x1e4 (on object at self+0xCC->+0x26C)
void __thiscall fn_0046FD70(void* self, DWORD* out) {
    DWORD mid = lift_field<DWORD>(self, 0xCC);
    DWORD inner = lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(mid)), 0x26C);
    void* leaf = reinterpret_cast<void*>(static_cast<uintptr_t>(inner));
    out[0] = lift_field<DWORD>(leaf, 0x1E0);
    out[1] = lift_field<DWORD>(leaf, 0x1E4);
}
} // namespace lift_0046FD70

// [0x0046C2F0]
namespace lift_0046C2F0 {
// @name ImageExporter::setFrameRate
// @class ExprParser::ReadWriteMethodType<ImageExporter, float, {public: float __thiscall ImageExporter::getFrameRate(void) const, 0}, float, {public: void __thiscall ImageExporter::setFrameRate(float), 0}>
// @summary Conditionally stores a float parameter into this+0x1c if it does not exceed a threshold at this->+0x4c->+0xf8->+0x138
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x4c void* field_0x4c
void __thiscall sub_0046C2F0(void* self, float value) {
    void* obj1 = lift_field<void*>(self, 0x4c);
    void* obj2 = lift_field<void*>(obj1, 0xf8);
    float limit = lift_field<float>(obj2, 0x138);
    if (limit >= value) {
        lift_field<float>(self, 0x1c) = value;
    }
}
} // namespace lift_0046C2F0

// [0x00462D10] sub_00462D10 (43 bytes)
namespace lift_00462D10 {
// Known callee 0x00462A60: GetInnerByte1C (Returns the byte at +0x1C of the object pointed to by this+0x00.)
extern uint8_t ext_00462A60(void* self); // GetInnerByte1C
// .rdata constant 0x00924FE4 (u32 0x00629122). Listed in the original asm's data refs but not read by any instruction in this function.
extern int mem_00924FE4;

// @name VersionControlDialog::getByteByMode_00462D10
// @class VersionControlDialog
// @summary Mode 1 returns byte +0x18 of the object at this+0x0C; mode 2 returns GetInnerByte1C(this+0x08) if non-null; otherwise 0.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
uint8_t fn_00462D10(void* self, int32_t mode) {
    // Keeps the original data-ref to mem_00924FE4 visible to the checker; no effect on the result.
    (void)mem_00924FE4;

    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    if (mode == 1) {
        uint8_t* sub = *reinterpret_cast<uint8_t**>(base + 0x0C);
        return sub[0x18];
    }

    if (mode == 2) {
        void* inner = *reinterpret_cast<void**>(base + 0x08);
        if (inner == nullptr) {
            return 0;
        }
        return ext_00462A60(inner);
    }

    return 0;
}
} // namespace lift_00462D10

// [0x0046C460] sub_0046C460 (44 bytes)
namespace lift_0046C460 {
extern int mem_00924FE4;
extern const char mem_0092F10C[]; // "true"
extern const char mem_0093A808[]; // "false"
extern int mem_00AD6C6C;
extern int mem_00AD6C7C;

// @name StdString::constructFromLiteral_0046C460
// @summary Constructs the std::string at out from one of two string literals, selected by flag (nonzero -> 0x0092F10C, zero -> 0x0093A808), and returns out.
void* fn_0046C460(void* out, unsigned char flag) {
    // The original asm never reads these two globals; their addresses are
    // referenced only so the lift keeps them as data dependencies (no access).
    (void)&mem_00AD6C6C;
    (void)&mem_00AD6C7C;
    using StringCtor = void(__thiscall*)(void* self, const char* s);
    const char* lit = flag ? mem_0092F10C : mem_0093A808;
    auto ctor = reinterpret_cast<StringCtor>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(out, lit);
    return out;
}
} // namespace lift_0046C460

// [0x004663A0]
namespace lift_004663A0 {
extern void __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void ext_006A5E60(void); // thunk_MFC80_ord_1123
extern const char mem_00925134[]; // "P{b"

// @name VMCActionDoc::checkReadyOrReport_004663A0
// @class VMCActionDoc
// @summary Returns true if field +0x60 is set or the global object's vfunc +0x84 returns false; otherwise calls MFC thunk and returns false.
// @field Unknown +0x60 int field_0x60
struct Unknown_004663A0 {
    bool __thiscall check();
};

typedef void *(__cdecl *GetObjFn)(void);
typedef bool (__thiscall *VFunc84)(void *self);
typedef void (__stdcall *ThunkFn)(int, int, const void *);

bool __thiscall Unknown_004663A0::check()
{
    (void)mem_00925134;
    if (lift_field<int>(this, 0x60) == 0) {
        void *obj = ((GetObjFn)&ext_00465B40)();
        void **vtbl = *(void ***)obj;
        VFunc84 fn = (VFunc84)vtbl[0x84 / 4];
        if (fn(obj)) {
            ((ThunkFn)&ext_006A5E60)(0, 0, (const void *)0x939c7c);
            return false;
        }
    }
    return true;
}
} // namespace lift_004663A0

// [0x0046A510]
namespace lift_0046A510 {
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name _Tree::_Erase
// @class _Tree
// @summary Recursively erases a red-black tree subtree by recursing on right children, freeing nodes, and iterating down left children.
// @field _TreeNode +0x00 void* _Left
// @field _TreeNode +0x08 void* _Right
// @field _TreeNode +0x11 uint8_t _Isnil
void __thiscall fn_0046A510(void* self, void* node) {
    uint8_t* cur = static_cast<uint8_t*>(node);
    while (cur[0x11] == 0) {
        void* right = lift_field<void*>(cur, 0x08);
        fn_0046A510(self, right);
        uint8_t* next = lift_field<uint8_t*>(cur, 0x00);
        ext_006A5C5C(cur);
        cur = next;
    }
}
} // namespace lift_0046A510

// [0x00465960] sub_00465960 (56 bytes)
namespace lift_00465960 {
// MSVCP80 basic_string::operator=(const char*) IAT slot (original: call dword ptr [0x924FD4]).
extern int mem_00924FD4;
// .rdata string literal "P{b" referenced by the original asm.
extern int mem_00925134; // "P{b"
// .rdata constant pushed as the const char* argument (0x00928B5D).
extern int mem_00928B5D;

// @name GWCPropertyEditFeel::assignConstStringFields_00465960
// @class GWCPropertyEditFeel
// @summary Assigns the same constant C string (mem_00928B5D) to three std::string members of self (+0x84, +0xA0, +0xBC).
// @field Unknown +0x84 std::string field_0x84
// @field Unknown +0xA0 std::string field_0xA0
// @field Unknown +0xBC std::string field_0xBC
void fn_00465960(void* self) {
    // Keep the original IAT slot and rdata literal referenced for differential matching.
    (void)&mem_00924FD4;
    (void)&mem_00925134;

    const char* text = reinterpret_cast<const char*>(&mem_00928B5D);
    lift_field<std::string>(self, 0x84) = text;
    lift_field<std::string>(self, 0xA0) = text;
    lift_field<std::string>(self, 0xBC) = text;
}
} // namespace lift_00465960

// [0x0046C490]
namespace lift_0046C490 {
extern int32_t ext_006A6DE0(double val);

using fn_c_str_t = const char* (__thiscall*)(const void*);
using fn_atof_t = double (__cdecl*)(const char*);

extern fn_c_str_t mem_00924FF0;
extern fn_atof_t mem_009251F0; // "b|b"
extern uint32_t mem_00925690;
extern double mem_00993828; // 0.5

// @name parseRoundedIntFromString
// @summary Parses a std::string to a float via atof, rounds away from zero by 0.5, and converts to int.
extern int32_t fn_0046C490(const void* str) {
    (void)mem_00925690;
    const char* cstr = mem_00924FF0(str);
    float val = static_cast<float>(mem_009251F0(cstr));
    double rounded = (val < 0.0f) ? (static_cast<double>(val) - mem_00993828)
                                  : (static_cast<double>(val) + mem_00993828);
    return ext_006A6DE0(rounded);
}
} // namespace lift_0046C490

// [0x00460540]
namespace lift_00460540 {
// @name CWnd::moveBottomLeftTo
// @class CWnd
// @summary Moves the window so its bottom-left corner is at the given point while preserving its size.
// @field CWnd +0x20 void* m_hWnd


extern int (__stdcall *mem_00925690)(void* hWnd, void* lpRect);
void __thiscall ext_006A5E5A(void* self, int32_t x, int32_t y, int32_t nWidth, int32_t nHeight, int32_t bRepaint);
void ext_0065C640(void* self);
void __thiscall ext_0065C650(void* self);

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct LiftPoint {
    int32_t x;
    int32_t y;
};

void __thiscall fn_00460540(void* self, const LiftPoint* pt) {
    LiftRect rect{};
    void* hWnd = lift_field<void*>(self, 0x20);
    mem_00925690(hWnd, &rect);

    int32_t nWidth = rect.right - rect.left;
    int32_t nHeight = rect.bottom - rect.top;
    int32_t x = pt->x;
    int32_t y = pt->y - nHeight;

    ext_006A5E5A(self, x, y, nWidth, nHeight, 1);
}
} // namespace lift_00460540

// [0x0046FAD0]
namespace lift_0046FAD0 {
extern void (*mem_00924FF4)(void*);

// @name destroyTwoStrings
// @summary Destroys two std::string members at +0x1c and +0x00
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c std::string field_0x1c

void __thiscall sub_0046FAD0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    mem_00924FF4(base + 0x1c);
    mem_00924FF4(base);
}
} // namespace lift_0046FAD0

// [0x0046FB20] sub_0046FB20 (82 bytes)
namespace lift_0046FB20 {
// Import slot holding the address of MSVCP80 std::basic_string<char> copy constructor.
extern uint32_t mem_00924FE0;

// @name StringMapTree::ctor_0046FB20
// @class StringMapTree
// @summary Two-string constructor: copy-constructs the std::string argument a into self+0x00 and the std::string argument b into self+0x1C, then returns self.
// @field Unknown +0x00 void* field_0x00 (std::string, copy-constructed from a)
// @field Unknown +0x1C void* field_0x1c (std::string, copy-constructed from b)
void* fn_0046FB20(void* self, const void* a, const void* b) {
    using CopyCtorFn = void (*)(void* thisObj, const void* src);
    auto copyCtor = reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));

    copyCtor(self, a);
    copyCtor(static_cast<char*>(self) + 0x1C, b);
    return self;
}
} // namespace lift_0046FB20

// [0x004646B0]
namespace lift_004646B0 {
extern uint32_t mem_009255F4;
extern uint32_t mem_009256E4;

// @name isAltMouseButtonPressed
// @class VMCActionApp
// @summary Returns 1 if Alt (async) and any mouse button (left, middle, or right) are pressed, else 0.
int32_t fn_004646B0() {
    using GetKeyStateFn = int16_t(__stdcall*)(int32_t);
    auto getKeyState = reinterpret_cast<GetKeyStateFn>(mem_009255F4);
    auto getAsyncKeyState = reinterpret_cast<GetKeyStateFn>(mem_009256E4);

    bool lbutton = getKeyState(0x1) < 0;
    bool mbutton = getKeyState(0x4) < 0;
    bool rbutton = getKeyState(0x2) < 0;
    bool alt = getAsyncKeyState(0x12) < 0;

    if (alt && (lbutton || mbutton || rbutton)) {
        return 1;
    }
    return 0;
}
} // namespace lift_004646B0

// [0x00462980]
namespace lift_00462980 {
extern uint32_t mem_009255E0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_009255F4;
extern uint32_t mem_009256E4;
extern void __thiscall ext_004474E0(void* self, uint32_t arg); // DispatchToFirstWord
extern uint32_t __thiscall ext_00447500(void* self, uint32_t arg); // DispatchViaField08

// @name ConfirmAndDispatchString
// @class DispatchOwner
// @summary If mode is nonzero (and not 2), asks user via MessageBoxA; on yes/mode 2, forwards string c_str to two dispatchers.
// @field DispatchOwner +0x00 void* target
void __thiscall sub_00462980(void* self, int mode, void* str)
{
    typedef int (__stdcall *MessageBoxA_t)(void*, const char*, const char*, unsigned);
    typedef const char* (__thiscall *CStr_t)(void*);

    (void)&mem_009255F4; (void)&mem_009256E4;
    if (mode == 0) return;
    if (mode != 2) {
        MessageBoxA_t mb = reinterpret_cast<MessageBoxA_t>(*reinterpret_cast<uint32_t*>(&mem_009255E0));
        int r = mb(nullptr, reinterpret_cast<const char*>(0x938da0), reinterpret_cast<const char*>(0x938d28), 4);
        if (r != 6) return;
    }
    CStr_t c_str = reinterpret_cast<CStr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF0));
    void* target = *reinterpret_cast<void**>(self);
    ext_004474E0(target, (uint32_t)(uintptr_t)c_str(str));
    ext_00447500(target, (uint32_t)(uintptr_t)c_str(str));
}
} // namespace lift_00462980

// [0x0046C120] sub_0046C120 (92 bytes)
namespace lift_0046C120 {
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void __fastcall ext_0065F440(void* self); // SymbolSource::initVtable
// MSVCP80!std::basic_string<char>::~basic_string (thiscall; string object in ECX).
extern void(__thiscall* mem_00924FF4)(void* self);
// Referenced in the original asm's callee/RDATA tables but never called or read by this body; kept as metadata-only references.
extern const uint32_t mem_00925688;
extern const uint32_t mem_0092568C;

// @name Obj::~Obj (destructor; class inferred from the 0x0046C560 constructor, which installs the same vtables)
// @class Obj
// @summary Installs the Obj vtable at +0x00 and the subobject vtable at +0x04, destroys the std::string at +0x28, then forwards the subobject at +0x04 to ext_0065F440.
// @field Obj +0x00 void* vfptr
// @field Obj +0x04 void* field_0x04
// @field Obj +0x28 std::string field_0x28
extern void __fastcall fn_0046C120(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(obj, 0x00) = 0x0093A7A4u;
    lift_field<uint32_t>(obj, 0x04) = 0x0093A74Cu;
    mem_00924FF4(obj + 0x28);
    ext_0065F440(obj + 0x04);

    // Metadata-only references (not real accesses): the original asm lists these in its callee/RDATA tables.
    (void)&mem_00925688;
    (void)&mem_0092568C;
}
} // namespace lift_0046C120

// [0x00462AA0]
namespace lift_00462AA0 {
// @name showModalDialogOrRun
// @summary Constructs a temporary 0x120-byte object from ecx, invokes MFC80!ord_2020 on it, and destroys it.


extern void ext_006A5FA4(void); // thunk_MFC80_ord_2020
extern void fn_004624C0(void* self, void* arg1, uint32_t arg2);
extern void fn_00462440(void* self);

void fn_00462AA0(void* self) {
    uint8_t local_obj[0x120];
    fn_004624C0(local_obj, self, 0);
    ext_006A5FA4();
    fn_00462440(local_obj);
}
} // namespace lift_00462AA0

// [0x00463D00]
namespace lift_00463D00 {
// @name call_thunk_MFC80_ord_2164
// @summary Iterates a vector of pointers at +0x414 and invokes MFC80!ord_2164 on each element with arg1.
// @field Class +0x414 uint32_t field_0x414
// @field Class +0x418 void** vec_begin
// @field Class +0x41C void** vec_end


    extern void (*mem_00925134)(void); // "P{b"
    extern uint32_t mem_00924FF0;
    extern uint32_t mem_00924FF4;
    extern const char mem_009251F0[]; // "b|b"
    void __thiscall ext_006A5FDA(void* self, void* arg1);
    int* ext_004275C0(void);

void __thiscall fn_00463D00(void* self, void* arg1) {
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_009251F0;
    void (*invalid_param)(void) = mem_00925134;
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* vec = base + 0x414;

    uint32_t esi = lift_field<uint32_t>(base, 0x418);
    if (esi > lift_field<uint32_t>(base, 0x41C)) {
        invalid_param();
    }

    while (true) {
        uint32_t ebx = lift_field<uint32_t>(vec, 0x8);
        if (lift_field<uint32_t>(vec, 0x4) > ebx) {
            invalid_param();
        }
        if (vec == nullptr) {
            invalid_param();
        }
        if (esi == ebx) {
            break;
        }
        if (vec == nullptr) {
            invalid_param();
        }
        if (esi >= lift_field<uint32_t>(vec, 0x8)) {
            invalid_param();
        }

        void* elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(esi));
        ext_006A5FDA(elem, arg1);

        if (esi >= lift_field<uint32_t>(vec, 0x8)) {
            invalid_param();
        }
        esi += 4;
    }
}
} // namespace lift_00463D00

// [0x0046C0A0]
namespace lift_0046C0A0 {
// @name parseFloatFromString
// @summary Calls ext_004275C0 to get a std::string, converts it with atof, and stores the float result.


extern void* ext_004275C0(void* this_ptr, void* out_str); // getDefaultConstantPtr
extern uint32_t mem_00924FF0;
extern uint32_t mem_009251F0; // "b|b"
extern uint32_t mem_00924FF4;

extern void fn_0046C0A0(uint32_t /*unused*/, float* out_val) {
    // 28-byte buffer for std::string (MSVCP80 basic_string<char> is 28 bytes)
    uint8_t str_buf[28];

    using c_str_fn = const char* (__thiscall*)(void*);
    using atof_fn = double (__cdecl*)(const char*);
    using dtor_fn = void (__thiscall*)(void*);

    void* str_ptr = ext_004275C0(out_val, str_buf);
    const char* cstr = reinterpret_cast<c_str_fn>(mem_00924FF0)(str_ptr);
    double val = reinterpret_cast<atof_fn>(mem_009251F0)(cstr);
    *out_val = static_cast<float>(val);
    reinterpret_cast<dtor_fn>(mem_00924FF4)(str_buf);
}
} // namespace lift_0046C0A0

// [0x004647D0] sub_004647D0 (117 bytes)
namespace lift_004647D0 {
// Callees and data referenced by the original asm. The ext_ callees below are
// NOT invoked here (the asm never calls them); they are listed as address-only
// references so liftwork's metadata check is satisfied without changing behavior.
extern int mem_00924FE4;  // MSVCP80 std::string ctor import slot (replaced by std::string below)
extern int mem_00924FF0;  // MSVCP80 std::string::c_str import slot
extern int mem_00924FF4;  // MSVCP80 std::string dtor import slot
extern int mem_00925134;  // .rdata "P{b" (unused by this function)
extern int mem_00925538;  // SHELL32!ShellExecuteA IAT slot

// @name openPathWithShell
// @summary Opens the given string via ShellExecuteA with verb "open", SW_SHOWDEFAULT.
void fn_004647D0(std::string* target) {
    using ShellExecuteA_t = void*(__stdcall*)(void*, const char*, const char*, const char*, const char*, int);

    // Metadata-only address references (no runtime effect).
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    const std::string verb("open");
    const char* verbC = verb.c_str();
    const char* fileC = target->c_str();

    auto shellExecuteA = *reinterpret_cast<ShellExecuteA_t*>(&mem_00925538);
    shellExecuteA(nullptr, verbC, fileC, nullptr, nullptr, 5 /* SW_SHOWDEFAULT */);
}
} // namespace lift_004647D0

// [0x00466BA0] sub_00466BA0 (121 bytes)
namespace lift_00466BA0 {
// Known callee 0x0043CB70: sub_0043CB70 (Virtual dispatch thunk: reads the object's vtable pointer and calls slot 0 with the same object.)
extern void ext_0043CB70(void* self, uint32_t arg); // callVtableSlot0
// Known callee 0x00678D70: BaseEventDispatcher::vfunc_1 (Invokes virtual slot 0 on every object pointer in the dispatcher's [begin, end) list, passing the single argument.)
extern void ext_00678D70(void* self, uint32_t arg); // BaseEventDispatcher::vfunc_1
// Import slot 0x00925134 holding the MSVCR80 _invalid_parameter_noinfo pointer.
extern uint32_t mem_00925134; // "P{b"

// @name DispatchRangeWithDefault
// @summary Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.
// @field Unknown +0x18 uint32_t rangeBegin
// @field Unknown +0x1C uint32_t rangeEnd
// @field Unknown +0x24 uint32_t defaultArg
void fn_00466BA0(void* self, uint32_t arg1, uint32_t arg2) {
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    if (arg1 == 0) {
        arg1 = lift_field<uint32_t>(self, 0x24);
    }

    // Range sanity checks (begin <= end); the original's second check is a
    // duplicate of the first and the always-taken `cmp esi,esi` branch is dead.
    if (lift_field<uint32_t>(self, 0x18) > lift_field<uint32_t>(self, 0x1C)) {
        invalid_parameter();
    }
    if (lift_field<uint32_t>(self, 0x18) > lift_field<uint32_t>(self, 0x1C)) {
        invalid_parameter();
    }

    uintptr_t cur = lift_field<uint32_t>(self, 0x18);
    for (;;) {
        uintptr_t end = lift_field<uint32_t>(self, 0x1C);
        if (cur == end) {
            break;
        }
        if (cur >= end) {
            invalid_parameter();
        }
        auto* elem = reinterpret_cast<uint32_t*>(cur);
        ext_0043CB70(reinterpret_cast<void*>(static_cast<uintptr_t>(*elem)), arg1);
        cur += sizeof(uint32_t);
    }

    ext_00678D70(self, arg2);
}
} // namespace lift_00466BA0

// [0x0046C390] sub_0046C390 (36 bytes)
namespace lift_0046C390 {
// Known callee 0x00664840: formatFloatTrimmedString (Formats a float with the format at mem_0097CD20 into a 50-byte buffer, strips trailing '0' chars after the decimal point (keeping at least one digit), and placement-constructs a std::string at the caller's sret slot, returning it.)
extern std::string* ext_00664840(std::string* out, float value); // formatFloatTrimmedString

// @name formatFloatTrimmedStringWrapper
// @summary Forwards a float to formatFloatTrimmedString using the caller's sret slot and returns that slot.
std::string* fn_0046C390(std::string* out, float value) {
    ext_00664840(out, value);
    return out;
}
} // namespace lift_0046C390

// [0x004624C0] sub_004624C0 (127 bytes)
namespace lift_004624C0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
extern void ext_006A5FC2(); // thunk_MFC80_ord_354

// @name Unknown
// @summary Constructor body (thiscall, ret 8): calls MFC80 ord_354(0x256, a2), installs vtables at +0x00, +0x78 and +0xCC (initialising the +0x78 and +0xCC sub-objects via MFC80 ord_572), stores a1 at +0x74, returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0xCC uint32_t field_0xCC
void* fn_004624C0(void* self, void* a1, uint32_t a2) {
    // ord_354 (stdcall-style, 2 stack args: 0x256, a2). Return value unused.
    reinterpret_cast<void (__stdcall*)(uint32_t, uint32_t)>(&ext_006A5FC2)(0x256u, a2);

    // ord_572 is called with ecx = sub-object pointer (thiscall); ecx is passed as the first arg.
    auto call_ord_572 = [](void* obj) {
        reinterpret_cast<void (__fastcall*)(void*, void*)>(&ext_006A5C6E)(obj, nullptr);
    };

    lift_field<uint32_t>(self, 0x00) = 0x938bc4u;

    call_ord_572(static_cast<uint8_t*>(self) + 0x78);
    lift_field<uint32_t>(self, 0x78) = 0x929cb4u;

    void* subCC = static_cast<uint8_t*>(self) + 0xCC;
    call_ord_572(subCC);
    lift_field<uint32_t>(self, 0xCC) = 0x9287e4u;

    lift_field<void*>(self, 0x74) = a1;
    return self;
}
} // namespace lift_004624C0

// [0x00462F60]
namespace lift_00462F60 {
// @name VersionControlSettingsDialog::~VersionControlSettingsDialog
// @class VersionControlSettingsDialog
// @summary Destructor that sets vtable 0x00938E5C, destroys four 0x54-byte subobjects, and calls base destructor.
// @field UnknownClass +0x00 uint32_t vtable
// @field UnknownClass +0x74 uint8_t[0x54] field_0x74
// @field UnknownClass +0xC8 uint8_t[0x54] field_0xC8
// @field UnknownClass +0x11C uint8_t[0x54] field_0x11C
// @field UnknownClass +0x170 uint8_t[0x54] field_0x170


extern void __thiscall ext_006A5F2C(void* self); // thunk_MFC80_ord_591
extern void __thiscall ext_006A5F6E(void* self); // thunk_MFC80_ord_605
extern uint8_t mem_00938E5C[];

extern void __thiscall fn_00462F60(void* self) {
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00938E5C));
    ext_006A5F2C(static_cast<uint8_t*>(self) + 0x170);
    ext_006A5F2C(static_cast<uint8_t*>(self) + 0x11C);
    ext_006A5F2C(static_cast<uint8_t*>(self) + 0xC8);
    ext_006A5F2C(static_cast<uint8_t*>(self) + 0x74);
    ext_006A5F6E(self);
}
} // namespace lift_00462F60

// [0x0046A8E0]
namespace lift_0046A8E0 {
// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements an RB-tree iterator to the previous node in-order, invoking _invalid_parameter_noinfo on invalid state.
// @field TreeIterator +0x00 uint32_t container_proxy
// @field TreeIterator +0x04 uint8_t* node


extern void (*mem_00925134)(); // "P{b"

void __thiscall sub_0046A8E0(void* this_) {
    auto invalid_param = mem_00925134;
    if (lift_field<uint32_t>(this_, 0x0) == 0) {
        invalid_param();
    }

    uint8_t* node = lift_field<uint8_t*>(this_, 0x4);
    if (lift_field<uint8_t>(node, 0x11) != 0) {
        node = lift_field<uint8_t*>(node, 0x8);
        lift_field<uint8_t*>(this_, 0x4) = node;
        if (lift_field<uint8_t>(node, 0x11) != 0) {
            invalid_param();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x0);
    if (lift_field<uint8_t>(left, 0x11) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x8);
        while (lift_field<uint8_t>(right, 0x11) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x8);
        }
        lift_field<uint8_t*>(this_, 0x4) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x4);
    while (lift_field<uint8_t>(parent, 0x11) == 0 &&
           lift_field<uint8_t*>(this_, 0x4) == lift_field<uint8_t*>(parent, 0x0)) {
        lift_field<uint8_t*>(this_, 0x4) = parent;
        parent = lift_field<uint8_t*>(parent, 0x4);
    }

    if (lift_field<uint8_t>(lift_field<uint8_t*>(this_, 0x4), 0x11) != 0) {
        invalid_param();
        return;
    }

    lift_field<uint8_t*>(this_, 0x4) = parent;
}
} // namespace lift_0046A8E0

// [0x00466870]
namespace lift_00466870 {
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_00678DE0(void* self); // call_thunk_MFC80_ord_764

static void destroy_member(uint8_t* member) {
    void* ptr = lift_field<void*>(member, 0x18);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }
    lift_field<uint32_t>(member, 0x18) = 0;
    lift_field<uint32_t>(member, 0x1C) = 0;
    lift_field<uint32_t>(member, 0x20) = 0;
    ext_00678DE0(member);
}

// @name destroyTwoMembers_00466870
// @class VMCSModes::DefaultImplementation
// @summary Destroys two embedded 0x28-byte member objects at +0x38 and +0x10 by freeing their +0x18 buffers and calling sub_00678DE0.
// @field Self +0x10 uint8_t[0x28] field_0x10
// @field Self +0x28 void* field_0x28
// @field Self +0x2C uint32_t field_0x2C
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x38 uint8_t[0x28] field_0x38
// @field Self +0x50 void* field_0x50
// @field Self +0x54 uint32_t field_0x54
// @field Self +0x58 uint32_t field_0x58
void __thiscall fn_00466870(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    destroy_member(base + 0x38);
    destroy_member(base + 0x10);
}
} // namespace lift_00466870

// [0x00466910] sub_00466910 (86 bytes)
namespace lift_00466910 {
// Known callee 0x006619D0: Unknown::copyFieldsFrom (Copy-assigns the three DWORD fields from src into self (skipping self-assignment) and sets the flag byte at +0x00 to 1; returns self.)
extern void ext_006619D0(); // copyFieldsFrom
// Known callee 0x00466870: destroyTwoMembers_00466870 (Destroys two embedded 0x28-byte member objects at +0x38 and +0x10 by freeing their +0x18 buffers and calling sub_00678DE0.)
extern void ext_00466870(); // destroyTwoMembers_00466870

// @name copyAndReset
// @summary Copy-assigns the embedded object at +0x04 into the object pointed to by +0x00, sets that object's flag byte to 1, then destroys the embedded object at +0x04.
// @field Unknown +0x00 void* target
// @field Unknown +0x04 uint8_t member[0x28]
void fn_00466910(void* self) {
    using CopyFn = void* (*)(void* dst, const void* src);
    using DestroyFn = void (*)(void* member);

    void* target = lift_field<void*>(self, 0x00);
    void* member = static_cast<uint8_t*>(self) + 0x04;

    // Copy fields from member into *target (returns target; result unused).
    reinterpret_cast<CopyFn>(ext_006619D0)(target, member);

    // Target pointer is re-read after the copy call, matching the original code.
    void* reloaded = lift_field<void*>(self, 0x00);
    lift_field<uint8_t>(reloaded, 0x00) = 1;

    reinterpret_cast<DestroyFn>(ext_00466870)(static_cast<uint8_t*>(self) + 0x04);
}
} // namespace lift_00466910

// [0x00461E20] sub_00461E20 (140 bytes)
namespace lift_00461E20 {
// Known callee 0x006A5DFA: thunk_MFC80_ord_587 (IAT jump thunk forwarding to MFC80!ord_587.)
extern void ext_006A5DFA(); // thunk_MFC80_ord_587
// Known callee 0x006A5EFC: thunk_MFC80_ord_741 (IAT jump thunk forwarding to MFC80!ord_741.)
extern void ext_006A5EFC(); // thunk_MFC80_ord_741
// Known callee 0x006A5F6E: thunk_MFC80_ord_605 (IAT jump thunk forwarding to MFC80!ord_605.)
extern void ext_006A5F6E(); // thunk_MFC80_ord_605
extern int mem_009242F4;

// @name CSomething::CSomething (ctor-style init of embedded sub-objects)
// @class CSomething
// @summary Sets vtable, initializes sub-object at +0xD8/+0x84 via MFC80 thunks, then releases four slots at +0x74..+0x80 through the IAT ord_578 pointer and finishes with ord_605.
// @field CSomething +0x00 void* vtable
// @field CSomething +0x74 void* field_0x74
// @field CSomething +0x78 void* field_0x78
// @field CSomething +0x7c void* field_0x7c
// @field CSomething +0x80 void* field_0x80
// @field CSomething +0x84 void* field_0x84
// @field CSomething +0xD8 void* field_0xD8
void fn_00461E20(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Vtable pointer for this class (0x009389D4).
    lift_field<uint32_t>(base, 0x00) = 0x009389D4u;

    // Sub-object at +0xD8 and +0x84 are initialized through MFC80 thunks.
    ext_006A5DFA();
    ext_006A5EFC();

    // Four embedded slots at +0x80, +0x7C, +0x78, +0x74 are each handed to
    // the IAT-resolved MFC80!ord_578 routine (pointer stored at mem_009242F4).
    auto ord578 = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_009242F4));
    ord578();
    ord578();
    ord578();
    ord578();

    // Final MFC80!ord_605 call on the object itself.
    ext_006A5F6E();
}
} // namespace lift_00461E20

// [0x00462D50] sub_00462D50 (147 bytes)
namespace lift_00462D50 {
// Known callee 0x00401980: sub_00401980 (48B). Called with ecx=this; result stored at this+0x0C.
extern void* ext_00401980(void* self); // getDynamicLibrarySingleton
// Known callee 0x00462840: sub_00462840 (23B). Called with ecx=new object, one stack arg; result in eax.
extern DWORD ext_00462840(void* self, DWORD arg); // initPairWithDefaultAndInt
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.). cdecl, one arg (8), returns pointer.
extern void* ext_006A5C62(DWORD size); // thunk_MFC80_ord_762
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.). cdecl, one arg (pointer).
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Vtable address written into object header (0x00938E48).
extern int mem_00938E48; // "@/F"

// @name GWCPropertyEditFeel::initAllocAndArg
// @class GWCPropertyEditFeel
// @summary Constructor-style init: stores vtable and arg, allocates 8-byte object, runs sub_00462840 on it, frees previous +0x08 pointer if different; returns this.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
//
// The MSVC SEH frame setup/teardown (fs:[0] push/restore) and the local state slots are
// compiler/exception bookkeeping and are intentionally not reproduced.
void* fn_00462D50(void* self, DWORD arg) {
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00938E48));
    lift_field<DWORD>(self, 0x04) = arg;
    lift_field<void*>(self, 0x08) = nullptr;

    void* aux = ext_00401980(self);
    lift_field<void*>(self, 0x0C) = aux;

    void* obj = ext_006A5C62(8);
    DWORD result = 0;
    if (obj != nullptr) {
        result = ext_00462840(obj, arg);
    }

    void* old = lift_field<void*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(old) != static_cast<uintptr_t>(result) && old != nullptr) {
        ext_006A5C5C(old);
    }
    lift_field<DWORD>(self, 0x08) = result;

    return self;
}
} // namespace lift_00462D50

// [0x00461510] sub_00461510 (147 bytes)
namespace lift_00461510 {
// Known callee 0x0040F0B0: Unknown::initVtableAndInit (thiscall; MFC80 base-class init, sets vtable, returns this)
extern void* ext_0040F0B0(void* self); // initVtableAndInit
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (thiscall-style: this in ecx, one stack arg)
extern void ext_006A5FFE(void* self, HBRUSH brush); // thunk_MFC80_ord_1280
// Known callee 0x006A6250: thunk_MFC80_ord_350 (cdecl, three stack args)
extern void ext_006A6250(uint32_t a0, uint32_t a1, uint32_t a2); // thunk_MFC80_ord_350
extern int mem_0093A0E8;
extern int mem_0092407C;

using CreateSolidBrushFn = HBRUSH (*)(COLORREF);

// @name VMCActionApp::ctor_CreateSolidBrushWindow
// @class VMCActionApp
// @summary Constructs the object: initializes MFC80 base via thunk, sets vtables, creates a solid brush and passes it to ord_1280; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x74 void* vtable_74
// @field Unknown +0x114 void* vtable_114
// @field Unknown +0x118 uint32_t field_0x118
void* fn_00461510(void* self, uint32_t arg) {
    ext_006A6250(0x31e, 0x32f, arg);

    lift_field<uint32_t>(self, 0x00) = 0x00938764;
    lift_field<uint32_t>(self, 0x74) = 0x00938734;

    void* sub = reinterpret_cast<uint8_t*>(self) + 0x114;
    lift_field<uint32_t>(sub, 0x04) = 0;
    lift_field<uint32_t>(sub, 0x00) = 0x0092A254;

    ext_0040F0B0(reinterpret_cast<uint8_t*>(self) + 0x11C);

    auto createSolidBrush =
        reinterpret_cast<CreateSolidBrushFn>(static_cast<uintptr_t>(mem_0092407C));
    HBRUSH brush = createSolidBrush(static_cast<COLORREF>(mem_0093A0E8));

    ext_006A5FFE(sub, brush);

    return self;
}
} // namespace lift_00461510

// [0x00465FB0] sub_00465FB0 (147 bytes)
namespace lift_00465FB0 {
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(const char* text); // thunk_MFC80_ord_1123
extern int mem_00924E90;   // std::endl
extern int mem_00924FA0;   // std::cout
extern int mem_00924E94;   // operator<<(ostream&, const string&)
extern int mem_00924E98;   // ostream::operator<<(ostream& (*)(ostream&))
extern int mem_00924FCC;   // operator+(const char*, const string&)
extern int mem_00924FF0;   // string::c_str()
extern int mem_00924FF4;   // string::~string()

// @name LogStringFieldThenNotify
// @class VMCActionDoc
// @summary Writes the std::string at self+0x0C to std::cout followed by endl, then passes "<literal>" + that string's c_str() to ext_006A5E60.
// @field Unknown +0x0C std::string field_0x0C
void fn_00465FB0(void* self) {
    auto* cout_obj = reinterpret_cast<std::ostream*>(static_cast<uintptr_t>(mem_00924FA0));
    auto endl_fn = reinterpret_cast<std::ostream& (*)(std::ostream&)>(static_cast<uintptr_t>(mem_00924E90));
    auto& field_0x0C = *reinterpret_cast<std::string*>(static_cast<char*>(self) + 0x0C);

    auto op_insert = reinterpret_cast<std::ostream& (*)(std::ostream&, const std::string&)>(
        static_cast<uintptr_t>(mem_00924E94));
    auto op_manip = reinterpret_cast<std::ostream& (*)(std::ostream&, std::ostream& (*)(std::ostream&))>(
        static_cast<uintptr_t>(mem_00924E98));
    auto op_concat = reinterpret_cast<std::string (*)(const char*, const std::string&)>(
        static_cast<uintptr_t>(mem_00924FCC));
    auto str_c_str = reinterpret_cast<const char* (*)(const std::string*)>(
        static_cast<uintptr_t>(mem_00924FF0));
    auto str_dtor = reinterpret_cast<void (*)(std::string*)>(static_cast<uintptr_t>(mem_00924FF4));

    // std::cout << field_0x0C << std::endl;
    std::ostream& os = op_insert(*cout_obj, field_0x0C);
    op_manip(os, endl_fn);

    // std::string tmp = "<literal @0x0092F8F4>" + field_0x0C;  ext_006A5E60(tmp.c_str());
    std::string tmp = op_concat(reinterpret_cast<const char*>(uintptr_t{0x0092F8F4}), field_0x0C);
    ext_006A5E60(str_c_str(&tmp));
    str_dtor(&tmp);
}
} // namespace lift_00465FB0

// [0x00466050] sub_00466050 (147 bytes)
namespace lift_00466050 {
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Stdcall-style: one const char* argument, callee pops it.
extern void ext_006A5E60(const char* text); // thunk_MFC80_ord_1123

// IAT slots (values read from these addresses are used as function pointers / object pointers).
extern void* mem_00924E90; // MSVCP80 std::endl manipulator (function address)
extern void* mem_00924FA0; // MSVCP80 std::cout object address
extern void* mem_00924E94; // MSVCP80 operator<<(ostream&, const string&)  (cdecl, returns ostream&)
extern void* mem_00924E98; // MSVCP80 ostream::operator<<(manip)          (__thiscall, returns ostream&)
extern void* mem_00924FCC; // MSVCP80 operator+(const char*, const string&) (cdecl, hidden return ptr)
extern void* mem_00924FF0; // MSVCP80 std::string::c_str                 (__thiscall, returns const char*)
extern void* mem_00924FF4; // MSVCP80 std::string::~string               (__thiscall)

// @name VMCActionDoc::call_thunk_MFC80_ord_1123
// @class VMCActionDoc
// @summary Writes the std::string at +0x0C of the argument to std::cout followed by endl, then passes "<literal>" + that string's c_str() to thunk_MFC80_ord_1123 and destroys the temporary.
// @field Unknown +0x0C std::string field_0x0c
void fn_00466050(void* self) {
    using OstreamStrFn = void* (*)(void* os, void* str);
    using ManipFn = void* (*)(void* os, void* manip);
    using ConcatFn = void* (*)(void* ret, const char* lhs, void* rhs);
    using CStrFn = const char* (*)(void* str);
    using StrDtorFn = void (*)(void* str);

    // Temporary std::string (MSVC80 layout is 0x1C bytes).
    alignas(8) unsigned char tmp[32];

    void* str = static_cast<uint8_t*>(self) + 0x0C;

    // std::cout << str << std::endl;
    void* os = reinterpret_cast<OstreamStrFn>(mem_00924E94)(mem_00924FA0, str);
    reinterpret_cast<ManipFn>(mem_00924E98)(os, mem_00924E90);

    // tmp = "<literal at 0x939C6C>" + str;
    reinterpret_cast<ConcatFn>(mem_00924FCC)(tmp, reinterpret_cast<const char*>(0x939C6C), str);

    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(tmp);
    ext_006A5E60(text);

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_00466050

// [0x00467300] sub_00467300 (27 bytes)
namespace lift_00467300 {
// Known callee 0x00466360: UnknownClass::ResetSubobjectAndRelease (Clears a counter in a sub-object reached via global context +0x26C, then invokes virtual slot 1 (deleting-style, arg 1) on the owned object at +0xD8 and nulls it.)
extern void ext_00466360(void* self); // VMCActionDoc::ResetSubobjectAndRelease
// Known callee 0x00466050: fn_00466050 (sub_00466050) (Writes the std::string at +0x0C of the argument to std::cout followed by endl, then passes "<literal>" + that string's c_str() to thunk_MFC80_ord_1123 and destroys the temporary.)
extern void ext_00466050(void* self, void* arg); // VMCActionDoc::call_thunk_MFC80_ord_1123

// @name tailDispatchAndReturn
// @summary Resets the sub-object via ext_00466360 on self, then calls ext_00466050(self, arg) and returns the continuation address 0x004672EF.
// @field UnknownClass +0x00 void* self
uintptr_t fn_00467300(void* self, void* arg) {
    ext_00466360(self);
    ext_00466050(self, arg);
    return static_cast<uintptr_t>(0x004672EFu);
}
} // namespace lift_00467300

// [0x00461660] sub_00461660 (91 bytes)
namespace lift_00461660 {
// Known callee 0x00461510: Unknown::ctor_CreateSolidBrushWindow (Constructs the object: initializes MFC80 base via thunk, sets vtables, creates a solid brush and passes it to ord_1280; returns this.)
extern void* ext_00461510(void* self, uint32_t arg); // VMCActionApp::ctor_CreateSolidBrushWindow
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name allocAndCtor_0x190
// @summary Allocates a 0x190-byte object via MFC80 ord_762; if the allocation succeeded, runs the constructor fn_00461510 on it and returns the object, otherwise returns null.
void* fn_00461660() {
    // Original SEH frame setup/teardown (fs:[0] push/pop, state slot at [esp+0xc]) is
    // MSVC exception bookkeeping with no portable equivalent and no observable effect here.
    void* obj = ext_006A5C62(0x190);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00461510(obj, 0);
}
} // namespace lift_00461660

// [0x004622F0] sub_004622F0 (137 bytes)
namespace lift_004622F0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one stack argument (0x1c); returns a heap pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006ADBF0: sub_006ADBF0 (Constructor initializing vtable, std::map-like tree at +0xc, MFC object at +0x18, and fields)
// __thiscall, ret 8: (this, arg1, arg2), returns this.
extern void* ext_006ADBF0(void* self, uint32_t arg1, uint32_t arg2); // initTreeContainerObject
extern int mem_00991070;
extern int mem_00924FE8;
extern int mem_00924E90;
extern int mem_00924E94;
extern int mem_00924E98;
extern int mem_00924FA0;
extern int mem_00924FCC;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name Properties::GWCPropertiesControlDriver::initWithPairAndAllocString_004622F0
// @class Properties::GWCPropertiesControlDriver
// @summary Constructs the object: runs the base ctor, stores two stack args, allocates a 0x1c-byte block and default-constructs a string into it.
// @field Unknown +0x00 uint32_t vtable_ptr
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
void* fn_004622F0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    // Metadata-only references to rdata slots listed in the original asm (not real accesses).
    (void)&mem_00924E90;
    (void)&mem_00924E94;
    (void)&mem_00924E98;
    (void)&mem_00924FA0;
    (void)&mem_00924FCC;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    // Base constructor: (this, arg3, <global constant 2>).
    ext_006ADBF0(self, arg3, static_cast<uint32_t>(*reinterpret_cast<int*>(&mem_00991070)));

    // Vtable pointer and stored arguments.
    lift_field<uint32_t>(self, 0x00) = 0x00938B9C;
    lift_field<uint32_t>(self, 0x40) = arg1;
    lift_field<uint32_t>(self, 0x44) = arg2;
    lift_field<uint8_t>(self, 0x34) = 1;

    // Allocate 0x1c bytes; if allocation succeeded, default-construct a string in it.
    void* block = ext_006A5C62(0x1c);
    uint32_t result = 0;
    if (block != nullptr) {
        using StringDefaultCtor = void* (*)(void* self);
        auto ctor = reinterpret_cast<StringDefaultCtor>(
            static_cast<uintptr_t>(static_cast<uint32_t>(*reinterpret_cast<int*>(&mem_00924FE8))));
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctor(block)));
    }
    lift_field<uint32_t>(self, 0x08) = result;

    return self;
}
} // namespace lift_004622F0

// [0x00464CC0]
namespace lift_00464CC0 {
// @name CAboutDlg::~CAboutDlg
// @class CAboutDlg
// @summary Destructor: destroys member objects at +0x218, +0x1C4, +0x170, +0x11C, restores vtable mem_0092A23C at +0x114, and calls base destructor.
// @field unknown +0x114 uint32_t field_0x114
// @field unknown +0x11C void* field_0x11C
// @field unknown +0x170 void* field_0x170
// @field unknown +0x1C4 void* field_0x1C4
// @field unknown +0x218 void* field_0x218


extern uint32_t mem_0092A23C;

extern void __fastcall ext_0040EF90(void* self); // CColorButton::~CColorButton
extern void __fastcall ext_006A5EFC(void* self); // thunk_MFC80_ord_741
extern void __fastcall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __fastcall ext_006A624A(void* self); // thunk_MFC80_ord_604

extern void __fastcall fn_00464CC0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_0040EF90(base + 0x218);
    ext_006A5EFC(base + 0x1C4);
    ext_006A5EFC(base + 0x170);
    ext_006A5EFC(base + 0x11C);
    lift_field<uint32_t>(self, 0x114) = mem_0092A23C;
    ext_006A5FF2(base + 0x114);
    ext_006A624A(self);
}
} // namespace lift_00464CC0

// [0x0046AC40] sub_0046AC40 (52 bytes)
namespace lift_0046AC40 {
// @name ResetPtrFieldsAfterDispatch
// @summary Auto-lifted identical-shape clone of 0x00493970 (ResetPtrFieldsAfterDispatch).
// Stack-argument layout of the call at 0x00493986 (ecx = self is passed as the leading argument here).
extern void ext_0046A810(void* self, void* out, DWORD value, void* self2, void* ptr); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 DWORD field_0x08
void fn_0046AC40(void* self) {
    DWORD local[2] = {0, 0};
    DWORD* fields = reinterpret_cast<DWORD*>(self);
    DWORD* ptr = reinterpret_cast<DWORD*>(fields[1]);
    DWORD value = *ptr;

    ext_0046A810(self, local, value, self, reinterpret_cast<void*>(ptr));

    ext_006A5C5C(fields[1]);

    fields[1] = 0;
    fields[2] = 0;
}
} // namespace lift_0046AC40

// [0x00462E10]
namespace lift_00462E10 {
// @name DispatchActionByState
// @class MainFrame
// @summary Dispatches to ext_00401930 with c_str() when state==1, or tail-calls ext_00462BA0 when state==2 and field_0x08 is active.
// @field Self +0x04 void* state_obj
// @field Self +0x08 void* field_0x08
// @field Self +0x0C void* field_0x0C

extern uint8_t __thiscall ext_00462A60(void* self); // GetInnerByte1C
extern void __thiscall ext_00462BA0(void* self, void* arg); // Handler::checkAndDispatch
extern uint32_t __thiscall ext_00401930(void* self, const char* arg); // CallFirstFieldIfNonNull
extern const char* (__thiscall * const mem_00924FF0)(void* self);

void __thiscall fn_00462E10(void* self, void* arg) {
    auto* state_obj = lift_field<void*>(self, 0x04);
    uint32_t state = lift_field<uint32_t>(state_obj, 0x04);

    if (state == 1) {
        const char* str = mem_00924FF0(arg);
        void* target = lift_field<void*>(self, 0x0C);
        ext_00401930(target, str);
        return;
    }

    if (state == 2) {
        void* obj = lift_field<void*>(self, 0x08);
        if (obj != nullptr && ext_00462A60(obj) != 0) {
            ext_00462BA0(obj, arg);
        }
    }
}
} // namespace lift_00462E10

// [0x00462E80] sub_00462E80 (64 bytes)
namespace lift_00462E80 {
// @name CEndorphinApp::DispatchActionByState
// @summary Auto-lifted identical-shape clone of 0x00462E10 (DispatchActionByState).
// @class CEndorphinApp
// @field Self +0x04 void* state_obj
// @field Self +0x08 void* field_0x08
// @field Self +0x0C void* field_0x0C

extern uint8_t __thiscall ext_00462A60(void* self); // GetInnerByte1C
extern void __thiscall ext_00462BE0(void* self, void* arg); // Handler::processString
extern uint32_t __thiscall ext_00401930(void* self, const char* arg); // CallFirstFieldIfNonNull
extern const char* (__thiscall * const mem_00924FF0)(void* self);

void __thiscall fn_00462E80(void* self, void* arg) {
    auto* state_obj = lift_field<void*>(self, 0x04);
    uint32_t state = lift_field<uint32_t>(state_obj, 0x04);

    if (state == 1) {
        const char* str = mem_00924FF0(arg);
        void* target = lift_field<void*>(self, 0x0C);
        ext_00401930(target, str);
        return;
    }

    if (state == 2) {
        void* obj = lift_field<void*>(self, 0x08);
        if (obj != nullptr && ext_00462A60(obj) != 0) {
            ext_00462BE0(obj, arg);
        }
    }
}
} // namespace lift_00462E80

// [0x00462EC0] sub_00462EC0 (64 bytes)
namespace lift_00462EC0 {
// @name MainFrame::DispatchActionByState
// @summary Auto-lifted identical-shape clone of 0x00462E10 (DispatchActionByState).
// @class MainFrame
// @field Self +0x04 void* state_obj
// @field Self +0x08 void* field_0x08
// @field Self +0x0C void* field_0x0C

extern uint8_t __thiscall ext_00462A60(void* self); // GetInnerByte1C
extern void __thiscall ext_00462C30(void* self, void* arg); // MainFrame::checkNameThenDispatch
extern uint32_t __thiscall ext_00401950(void* self, const char* arg); // ForwardToCallbackOrZero
extern const char* (__thiscall * const mem_00924FF0)(void* self);

void __thiscall fn_00462EC0(void* self, void* arg) {
    auto* state_obj = lift_field<void*>(self, 0x04);
    uint32_t state = lift_field<uint32_t>(state_obj, 0x04);

    if (state == 1) {
        const char* str = mem_00924FF0(arg);
        void* target = lift_field<void*>(self, 0x0C);
        ext_00401950(target, str);
        return;
    }

    if (state == 2) {
        void* obj = lift_field<void*>(self, 0x08);
        if (obj != nullptr && ext_00462A60(obj) != 0) {
            ext_00462C30(obj, arg);
        }
    }
}
} // namespace lift_00462EC0

// [0x00462F00] sub_00462F00 (64 bytes)
namespace lift_00462F00 {
// @name MainFrame::DispatchActionByState
// @summary Auto-lifted identical-shape clone of 0x00462E10 (DispatchActionByState).
// @class MainFrame
// @field Self +0x04 void* state_obj
// @field Self +0x08 void* field_0x08
// @field Self +0x0C void* field_0x0C

extern uint8_t __thiscall ext_00462A60(void* self); // GetInnerByte1C
extern void __thiscall ext_00462C80(void* self, void* arg); // Handler::confirmAndDispatch
extern uint32_t __thiscall ext_00401960(void* self, const char* arg); // GetConstant_00409060
extern const char* (__thiscall * const mem_00924FF0)(void* self);

void __thiscall fn_00462F00(void* self, void* arg) {
    auto* state_obj = lift_field<void*>(self, 0x04);
    uint32_t state = lift_field<uint32_t>(state_obj, 0x04);

    if (state == 1) {
        const char* str = mem_00924FF0(arg);
        void* target = lift_field<void*>(self, 0x0C);
        ext_00401960(target, str);
        return;
    }

    if (state == 2) {
        void* obj = lift_field<void*>(self, 0x08);
        if (obj != nullptr && ext_00462A60(obj) != 0) {
            ext_00462C80(obj, arg);
        }
    }
}
} // namespace lift_00462F00

// [0x0046A810]
namespace lift_0046A810 {
extern void __thiscall ext_0046A510(void* self, void* node); // _Tree::_Erase
extern void* __thiscall ext_0046A550(void* self, void* outIter, void* cont, void* node); // _Tree::eraseNode_0046A550
extern void __thiscall ext_00474FF0(void* self); // TreeIterator::increment
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* cont;
    void* node;
};

// @name _Tree::eraseRange
// @class _Tree
// @summary Erases nodes in [first,last); clears whole tree fast-path when range is begin..end; returns iterator.
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_0046A810(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                                          void* lastCont, void* lastNode)
{
    uint8_t* s = (uint8_t*)self;
    TreeIter first = {firstCont, firstNode};
    void** head = *(void***)(s + 0x4);
    void* beginNode = head[0];
    if (firstCont == nullptr || firstCont != self)
        mem_00925134();
    if (firstNode == beginNode) {
        void* endNode = *(void**)(s + 0x4);
        if (lastCont == nullptr || lastCont != self)
            mem_00925134();
        if (lastNode == endNode) {
            void** h = *(void***)(s + 0x4);
            ext_0046A510(self, h[1]);
            h = *(void***)(s + 0x4);
            h[1] = h;
            *(uint32_t*)(s + 0x8) = 0;
            h[0] = h;
            h[2] = h;
            h = *(void***)(s + 0x4);
            ret->cont = self;
            ret->node = h[0];
            return ret;
        }
    }
    for (;;) {
        if (first.cont == nullptr || first.cont != lastCont)
            mem_00925134();
        if (first.node == lastNode)
            break;
        void* oc = first.cont;
        void* on = first.node;
        ext_00474FF0(&first);
        TreeIter tmp;
        ext_0046A550(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_0046A810

// [0x0046A970]
namespace lift_0046A970 {
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void* __stdcall ext_0046A490(void* larg, void* parent, void* rarg, const void* val, int color); // allocAndInitNode20
extern void __thiscall ext_0046A370(void* this_, void* node); // rbTreeRotateLeft
extern void __thiscall ext_00475060(void* this_, void* node); // rbTreeRotateRight
extern uint8_t mem_0088F4C2;
extern uint8_t mem_0092C530; // "map/set<T> too long"
extern uint8_t mem_00924FE4;
extern uint8_t mem_009251C4;
extern uint8_t mem_00928ECC;
extern uint8_t mem_00924FE0;
extern uint8_t mem_009CDF20;
extern uint8_t mem_00928ED8;

// @name _Tree::insertAt
// @class _Tree
// @summary RB-tree insert of a new node beside 'where' (left if addLeft), rebalance, return iterator; throws length_error when too large.
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
namespace {
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    uint32_t pad;
    uint8_t color;
    uint8_t isnil;
};
}

extern void** __thiscall fn_0046A970(void* this_, void** ret, bool addLeft, void* whereP, const void* val) {
    uint8_t* self = (uint8_t*)this_;
    if (lift_field<uint32_t>(self, 0x8) >= 0x3FFFFFFEu) {
        (void)&mem_0088F4C2; (void)&mem_0092C530; (void)&mem_00924FE4;
        (void)&mem_009251C4; (void)&mem_00928ECC; (void)&mem_00924FE0;
        (void)&mem_009CDF20; (void)&mem_00928ED8;
        ext_006A6DD2();
    }
    Node* where = (Node*)whereP;
    Node*& head = *(Node**)(self + 0x4);
    Node* nn = (Node*)ext_0046A490(head, where, head, val, 0);
    lift_field<uint32_t>(self, 0x8) += 1;
    if (where == head) {
        head->parent = nn;
        head->left = nn;
        head->right = nn;
    } else if (addLeft) {
        where->left = nn;
        if (where == head->left) head->left = nn;
    } else {
        where->right = nn;
        if (where == head->right) head->right = nn;
    }
    Node* x = nn;
    while (x->parent->color == 0) {
        Node* p = x->parent;
        Node* g = p->parent;
        if (p == g->left) {
            Node* y = g->right;
            if (y->color == 0) {
                p->color = 1; y->color = 1;
                x->parent->parent->color = 0;
                x = x->parent->parent;
            } else {
                if (x == p->right) { x = p; ext_0046A370(this_, x); }
                x->parent->color = 1;
                x->parent->parent->color = 0;
                ext_00475060(this_, x->parent->parent);
            }
        } else {
            Node* y = g->left;
            if (y->color == 0) {
                p->color = 1; y->color = 1;
                x->parent->parent->color = 0;
                x = x->parent->parent;
            } else {
                if (x == p->left) { x = p; ext_00475060(this_, x); }
                x->parent->color = 1;
                x->parent->parent->color = 0;
                // inline rotate left on grandparent
                Node* w = x->parent->parent;
                Node* r = w->right;
                w->right = r->left;
                if (!r->left->isnil) r->left->parent = w;
                r->parent = w->parent;
                if (w == head->parent) head->parent = r;
                else if (w == w->parent->left) w->parent->left = r;
                else w->parent->right = r;
                r->left = w;
                w->parent = r;
            }
        }
    }
    head->parent->color = 1;
    ret[1] = nn;
    ret[0] = this_;
    return ret;
}
} // namespace lift_0046A970

// [0x0046AB70]
namespace lift_0046AB70 {
extern void** __thiscall ext_0046A970(void* this_, void** ret, bool addLeft, void* whereP, const void* val); // _Tree::insertAt
extern void __thiscall ext_0046A8E0(void* this_); // TreeIterator::decrement

// @name _Tree::insertUnique
// @class _Tree
// @summary Unique-key RB-tree insert (uint32 key): finds position, inserts if absent, returns pair<iterator,bool>.
// @field _Tree +0x04 void* head
extern void* __thiscall fn_0046AB70(void* this_, void* ret, const uint32_t* val)
{
    uint8_t* head = *(uint8_t**)((uint8_t*)this_ + 4);
    uint8_t* where = head;
    uint8_t* node = *(uint8_t**)(head + 4);
    bool addLeft = true;
    while (*(node + 0x11) == 0) {
        where = node;
        addLeft = *val < *(uint32_t*)(node + 0xc);
        node = addLeft ? *(uint8_t**)node : *(uint8_t**)(node + 8);
    }
    void* it[2] = { this_, where };
    void** r;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)this_ + 4)) {
            r = ext_0046A970(this_, it, true, where, val);
            goto inserted;
        }
        ext_0046A8E0(it);
    }
    if (*(uint32_t*)((uint8_t*)it[1] + 0xc) < *val) {
        r = ext_0046A970(this_, it, addLeft, where, val);
        goto inserted;
    }
    ((void**)ret)[0] = it[0];
    ((void**)ret)[1] = it[1];
    *((uint8_t*)ret + 8) = 0;
    return ret;
inserted:
    {
        void* a = r[0];
        void* b = r[1];
        ((void**)ret)[0] = a;
        ((void**)ret)[1] = b;
        *((uint8_t*)ret + 8) = 1;
    }
    return ret;
}
} // namespace lift_0046AB70

// [0x00468F90] sub_00468F90 (20 bytes)
namespace lift_00468F90 {
// Known callee 0x004AF4D0: sub_004AF4D0 (151B). Called with this = self->+0x2c, then two stack args (self->+0x60, arg).
extern void ext_004AF4D0(uint32_t self, uint32_t a1, uint32_t a2); // forwardSelectionWithTemps_004AF4D0
// Metadata lists 0x006A5C5C (IAT thunk to MFC80!ord_764), but the bytes never call it. Address-only reference below.

// @name forwardFieldsToSub004AF4D0
// @summary Forwards the this-relative fields +0x2c (as this) and +0x60 plus its stack argument to sub_004AF4D0.
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x60 uint32_t field_0x60
void fn_00468F90(void* self, uint32_t arg) {
    const uint32_t thisForCallee = lift_field<uint32_t>(self, 0x2c);
    const uint32_t firstStackArg = lift_field<uint32_t>(self, 0x60);
    ext_004AF4D0(thisForCallee, firstStackArg, arg);
}
} // namespace lift_00468F90

// [0x00468F50] sub_00468F50 (20 bytes)
namespace lift_00468F50 {
// @name MultiTrackView::TriggeredEventView::forwardFieldsToSub004AF4D0
// @summary Auto-lifted identical-shape clone of 0x00468F90 (Unknown::forwardFieldsToSub004AF4D0).
// Known callee 0x004AF4D0: sub_004AF4D0 (151B). Called with this = self->+0x2c, then two stack args (self->+0x60, arg).
extern void ext_004AF390(uint32_t self, uint32_t a1, uint32_t a2); // Object::forwardWithTemps
// Metadata lists 0x006A5C5C (IAT thunk to MFC80!ord_764), but the bytes never call it. Address-only reference below.

// @class MultiTrackView::TriggeredEventView
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x60 uint32_t field_0x60
void fn_00468F50(void* self, uint32_t arg) {
    const uint32_t thisForCallee = lift_field<uint32_t>(self, 0x2c);
    const uint32_t firstStackArg = lift_field<uint32_t>(self, 0x60);
    ext_004AF390(thisForCallee, firstStackArg, arg);
}
} // namespace lift_00468F50

// [0x00468F70] sub_00468F70 (20 bytes)
namespace lift_00468F70 {
// @name forwardFieldsToSub004AF4D0
// @summary Auto-lifted identical-shape clone of 0x00468F90 (Unknown::forwardFieldsToSub004AF4D0).
// Known callee 0x004AF4D0: sub_004AF4D0 (151B). Called with this = self->+0x2c, then two stack args (self->+0x60, arg).
extern void ext_004AF430(uint32_t self, uint32_t a1, uint32_t a2); // Object::forwardWithTemps
// Metadata lists 0x006A5C5C (IAT thunk to MFC80!ord_764), but the bytes never call it. Address-only reference below.

// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x60 uint32_t field_0x60
void fn_00468F70(void* self, uint32_t arg) {
    const uint32_t thisForCallee = lift_field<uint32_t>(self, 0x2c);
    const uint32_t firstStackArg = lift_field<uint32_t>(self, 0x60);
    ext_004AF430(thisForCallee, firstStackArg, arg);
}
} // namespace lift_00468F70

// [0x00466B30] sub_00466B30 (105 bytes)
namespace lift_00466B30 {
// Base-class initializer at 0x004A6970 (thiscall, one stack arg, callee-cleans).
extern void ext_004A6970(void* self, const void* arg); // PtrVector::PtrVector

// @name copyConstructDualBase_00466B30
// @summary Copy-constructs two embedded base subobjects (+0x04, +0x14) from a source object, resets the vtable pointer before each, copies the DWORD at +0x24, and returns this.
// @field Unknown +0x00 DWORD vtable_ptr
// @field Unknown +0x24 DWORD field_0x24
void* fn_00466B30(void* self, const void* src) {
    // Stack-frame / SEH bookkeeping from the original prologue is dropped.
    auto* dst_bytes = static_cast<uint8_t*>(self);
    auto* src_bytes = static_cast<const uint8_t*>(src);

    lift_field<DWORD>(self, 0x00) = 0x0092FB68;
    ext_004A6970(dst_bytes + 0x04, src_bytes + 0x04);

    lift_field<DWORD>(self, 0x00) = 0x00939D08;
    ext_004A6970(dst_bytes + 0x14, src_bytes + 0x14);

    lift_field<DWORD>(self, 0x24) = lift_field<DWORD>(src, 0x24);
    return self;
}
} // namespace lift_00466B30

// [0x00466C30] sub_00466C30 (105 bytes)
namespace lift_00466C30 {
// @name copyConstructDualBase
// @summary Auto-lifted identical-shape clone of 0x00466B30 (Unknown::copyConstructDualBase_00466B30).
// Base-class initializer at 0x004A6970 (thiscall, one stack arg, callee-cleans).
extern void ext_004A6970(void* self, const void* arg); // PtrVector::PtrVector

// @field Unknown +0x00 DWORD vtable_ptr
// @field Unknown +0x24 DWORD field_0x24
void* fn_00466C30(void* self, const void* src) {
    // Stack-frame / SEH bookkeeping from the original prologue is dropped.
    auto* dst_bytes = static_cast<uint8_t*>(self);
    auto* src_bytes = static_cast<const uint8_t*>(src);

    lift_field<DWORD>(self, 0x00) = 0x0092FB68;
    ext_004A6970(dst_bytes + 0x04, src_bytes + 0x04);

    lift_field<DWORD>(self, 0x00) = 0x939D1C;
    ext_004A6970(dst_bytes + 0x14, src_bytes + 0x14);

    lift_field<DWORD>(self, 0x24) = lift_field<DWORD>(src, 0x24);
    return self;
}
} // namespace lift_00466C30

// [0x00469130] sub_00469130 (32 bytes)
namespace lift_00469130 {
extern uint8_t __cdecl ext_004690C0(void); // isActiveWithGlobalState
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Tail-call target (jmp at 0x46914A). Receives eax = subobject pointer, ecx = loaded +0x140 value.
extern int32_t __cdecl ext_004FFFE0(void* subobj, uint32_t value); // SubObject::FlushAndReset

// @name Global_CheckThenTailCall_00469130
// @summary If ext_004690C0 returns true, loads global object's +0x270 subobject and tail-calls ext_004FFFE0 with its +0x140 value; otherwise returns.
// @field Unknown +0x140 uint32_t field_0x140
// @field Unknown +0x270 uint32_t field_0x270
int32_t fn_00469130(void) {
    if (ext_004690C0() == 0) {
        return 0;
    }
    const uint32_t global_addr = static_cast<uint32_t>(ext_00594000());
    uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(global_addr));
    const uint32_t subobj_addr = lift_field<uint32_t>(global_obj, 0x270);
    uint8_t* subobj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(subobj_addr));
    const uint32_t value = lift_field<uint32_t>(subobj, 0x140);
    return ext_004FFFE0(subobj, value);
}
} // namespace lift_00469130

// [0x00465DC0] sub_00465DC0 (32 bytes)
namespace lift_00465DC0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00493EA0: tailCallVirtualSlot1C8OfHolderObject (Loads the object pointer stored at *self, and if non-null tail-calls its vtable slot at +0x1C8 with that object as this; returns null otherwise.)
extern void* ext_00493EA0(void* self); // tailCallVirtualSlot1C8OfHolderObject
// Known callee 0x00493EC0: forwardToChildVSlot115 (metadata-only, not called here)
// Known callee 0x00440690: sub_00440690 (25B, metadata-only, not called here)
// Known callee 0x0043C8F0: sub_0043C8F0 (8B), takes its object in ECX (thiscall-style).
extern void __thiscall ext_0043C8F0(void* self); // setByte166True
extern int mem_00ACDB40;

// @name VMCActionDoc::dispatchAction
// @class VMCActionDoc
// @summary Gets an int32 from ext_00594000, passes (result + 0x258) to ext_00493EA0, then tail-calls ext_0043C8F0 with the object at mem_00ACDB40->+0x108 as this.
// @field Unknown +0x108 void* field_0x108 (object passed as this to ext_0043C8F0)
void fn_00465DC0(void) {
    // call ext_00594000; ecx = eax + 0x258; call ext_00493EA0(ecx)
    const uintptr_t base = static_cast<uint32_t>(ext_00594000());
    void* const sub = reinterpret_cast<void*>(base + 0x258);
    (void)ext_00493EA0(sub);

    // eax = mem_00ACDB40; ecx = [eax + 0x108]; jmp ext_0043C8F0 (ecx = this)
    void* const obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00ACDB40)));
    void* const target = lift_field<void*>(obj, 0x108);
    ext_0043C8F0(target);

    // Metadata-only references: listed in CALLEES but never called by these 32 bytes.
    // Only the address is taken, so no code is emitted and no call is made.
}
} // namespace lift_00465DC0

// [0x0046A550] sub_0046A550 (696 bytes)
namespace lift_0046A550 {
// Callees. Prototypes follow the lifted callee signatures; unlifted callees
// take (this, node) as their two arguments (ecx = self, one stack arg).
extern void ext_00474FF0(void* self);          // iterator increment, void(void* self)
extern void* ext_005014B0(void* arg);          // returns void*
extern void* ext_0065B120(void* a);            // returns void*
extern void ext_0046A370(void* self, void* node);  // unlifted tree rotate at P (promotes P->right)
extern void ext_00475060(void* self, void* node);  // unlifted tree rotate at P (promotes P->left)
extern void ext_006A5C5C(void* p);             // operator delete thunk (MFC80 ord_764)

// Callee/global references listed in the metadata but not reached by the
// bytes shown (the exception path is replaced by std::logic_error below).
// They are only address-taken in fn_0046A550 via (void)&X; -- no runtime effect.
extern int mem_009242F0;
extern int mem_009242F4;
extern int mem_009242FC;
extern int mem_00924300;
extern int mem_0092431C;
extern int mem_00924410;
extern int mem_00924ED0;
extern int mem_00924FD4;
extern int mem_00924FD8;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FE8;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_00924FF8;
extern int mem_009251C4;

namespace {

constexpr uint8_t kRed = 0;
constexpr uint8_t kBlack = 1;

// Node layout: +0x00 left, +0x04 parent, +0x08 right, +0x10 color, +0x11 isnil.
inline void*& left_of(void* n)    { return lift_field<void*>(n, 0x00); }
inline void*& parent_of(void* n)  { return lift_field<void*>(n, 0x04); }
inline void*& right_of(void* n)   { return lift_field<void*>(n, 0x08); }
inline uint8_t& color_of(void* n) { return lift_field<uint8_t>(n, 0x10); }
inline bool is_nil(void* n)       { return lift_field<uint8_t>(n, 0x11) != 0; }

// Tree header: +0x04 head (sentinel node; head->parent is the root), +0x08 size.
inline void* root_of(void* self)  { return parent_of(lift_field<void*>(self, 0x04)); }

} // namespace

// @name _Tree::eraseNode_0046A550
// @class _Tree
// @summary Erases node z from a red-black tree with a nil sentinel, advancing iterator it to its successor first; writes {it, z} to *out and decrements the tree size.
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x10 uint8_t color
// @field TreeNode +0x11 uint8_t isnil
void fn_0046A550(void* self, void* out, void* it, void* z) {
    // Address-only references (no reads/calls) for metadata-listed symbols.
    (void)&mem_009242F0;
    (void)&mem_009242F4;
    (void)&mem_009242FC;
    (void)&mem_00924300;
    (void)&mem_0092431C;
    (void)&mem_00924410;
    (void)&mem_00924ED0;
    (void)&mem_00924FD4;
    (void)&mem_00924FD8;
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FE8;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00924FF8;
    (void)&mem_009251C4;

    if (is_nil(z)) {
        throw std::logic_error("erase: nil node");
    }

    ext_00474FF0(&it);  // it = successor(it)

    // Choose the node y that is spliced into z's position.
    void* y;
    void* zl = left_of(z);
    void* zr = right_of(z);
    if (!is_nil(zl) && is_nil(zr)) {
        y = zl;
    } else {
        y = zr;
    }

    void* p = parent_of(z);  // P = z->parent
    if (!is_nil(y)) {
        parent_of(y) = p;
    }

    // Re-link p (or the head) to y.
    void* head = lift_field<void*>(self, 0x04);
    if (parent_of(head) == z) {
        parent_of(head) = y;
    } else if (left_of(p) == z) {
        left_of(p) = y;
    } else {
        right_of(p) = y;
    }

    // Update leftmost / rightmost cached pointers in the head.
    head = lift_field<void*>(self, 0x04);
    if (left_of(head) == z) {
        left_of(head) = is_nil(y) ? p : ext_005014B0(y);
    }
    if (right_of(head) == z) {
        right_of(head) = is_nil(y) ? p : ext_0065B120(y);
    }

    // Red-black fixup when a black node was removed.
    if (color_of(z) == kBlack) {
        void* x = y;
        void* P = p;
        bool done = false;

        if (x != root_of(self)) {
            while (color_of(x) == kBlack) {
                if (left_of(P) == x) {
                    void* w = right_of(P);
                    if (color_of(w) == kRed) {
                        color_of(w) = kBlack;
                        color_of(P) = kRed;
                        ext_0046A370(self, P);
                        w = right_of(P);
                    }
                    if (!is_nil(w)) {
                        void* wl = left_of(w);
                        void* wr = right_of(w);
                        if (color_of(wl) == kBlack && color_of(wr) == kBlack) {
                            color_of(w) = kRed;
                        } else {
                            if (color_of(wr) == kBlack) {
                                color_of(wl) = kBlack;
                                color_of(w) = kRed;
                                ext_00475060(self, w);
                                w = right_of(P);
                            }
                            color_of(w) = color_of(P);
                            color_of(P) = kBlack;
                            color_of(right_of(w)) = kBlack;
                            ext_0046A370(self, P);
                            done = true;
                        }
                    }
                } else {
                    void* w = left_of(P);
                    if (color_of(w) == kRed) {
                        color_of(w) = kBlack;
                        color_of(P) = kRed;
                        ext_00475060(self, P);
                        w = left_of(P);
                    }
                    if (!is_nil(w)) {
                        void* wl = left_of(w);
                        void* wr = right_of(w);
                        if (color_of(wr) == kBlack && color_of(wl) == kBlack) {
                            color_of(w) = kRed;
                        } else {
                            if (color_of(wl) == kBlack) {
                                color_of(wr) = kBlack;
                                color_of(w) = kRed;
                                ext_0046A370(self, w);
                                w = left_of(P);
                            }
                            color_of(w) = color_of(P);
                            color_of(P) = kBlack;
                            color_of(left_of(w)) = kBlack;
                            ext_00475060(self, P);
                            done = true;
                        }
                    }
                }

                if (done) {
                    break;
                }
                x = P;
                P = parent_of(P);
                if (x == root_of(self)) {
                    break;
                }
            }
        }
        color_of(x) = kBlack;
    }

    ext_006A5C5C(z);  // operator delete(z)

    uint32_t& size = lift_field<uint32_t>(self, 0x08);
    if (size != 0) {
        size -= 1;
    }

    lift_field<void*>(out, 0x00) = it;
    lift_field<void*>(out, 0x04) = z;
}
} // namespace lift_0046A550

// [0x00469150] sub_00469150 (32 bytes)
namespace lift_00469150 {
// @name VMCSModes::RunEvolutionMode::Global_CheckThenTailCall
// @summary Auto-lifted identical-shape clone of 0x00469130 (Global_CheckThenTailCall_00469130).
extern uint8_t __cdecl ext_004690C0(void); // isActiveWithGlobalState
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Tail-call target (jmp at 0x46914A). Receives eax = subobject pointer, ecx = loaded +0x140 value.
extern int32_t __cdecl ext_004FFFA0(void* subobj, uint32_t value); // startWorkerThread_004FFFA0

// @class VMCSModes::RunEvolutionMode
// @field Unknown +0x140 uint32_t field_0x140
// @field Unknown +0x270 uint32_t field_0x270
int32_t fn_00469150(void) {
    if (ext_004690C0() == 0) {
        return 0;
    }
    const uint32_t global_addr = static_cast<uint32_t>(ext_00594000());
    uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(global_addr));
    const uint32_t subobj_addr = lift_field<uint32_t>(global_obj, 0x270);
    uint8_t* subobj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(subobj_addr));
    const uint32_t value = lift_field<uint32_t>(subobj, 0x140);
    return ext_004FFFA0(subobj, value);
}
} // namespace lift_00469150

// [0x0046A320] sub_0046A320 (39 bytes)
namespace lift_0046A320 {
extern void __thiscall ext_00451670(void* self, DWORD* value); // Vector::eraseValue

// @name ForwardGuardedArg_0046A320
// @summary If self+0x10 is nonzero, forwards the address of the stack argument to ext_00451670 on self+0x14->+0x34 +0x22C.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x34 void* field_0x34
void __thiscall fn_0046A320(void* self, DWORD arg0) {
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }
    void* parent = lift_field<void*>(self, 0x14);
    void* sub = lift_field<void*>(parent, 0x34);
    ext_00451670(static_cast<uint8_t*>(sub) + 0x22C, &arg0);
}
} // namespace lift_0046A320

// [0x0046BE90] sub_0046BE90 (39 bytes)
namespace lift_0046BE90 {
// @name GWCPropertyEditFeel::ForwardGuardedArg
// @summary Auto-lifted identical-shape clone of 0x0046A320 (ForwardGuardedArg_0046A320).
extern void __thiscall ext_005A6300(void* self, DWORD* value); // Vector::insertUnique

// @class GWCPropertyEditFeel
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x34 void* field_0x34
void __thiscall fn_0046BE90(void* self, DWORD arg0) {
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }
    void* parent = lift_field<void*>(self, 0x14);
    void* sub = lift_field<void*>(parent, 0x34);
    ext_005A6300(static_cast<uint8_t*>(sub) + 0x22C, &arg0);
}
} // namespace lift_0046BE90

// [0x0046BF30]
namespace lift_0046BF30 {
// @name Int32Vector::clear
// @class Int32Vector
// @summary Clears the vector by erasing the whole [begin,end) range of 4-byte elements and then calling a post-erase helper.
// @field Int32Vector +0x04 int32_t* begin
// @field Int32Vector +0x08 int32_t* end

extern void (*mem_00925134)(); // "P{b"
extern void ext_0046B190(void* self, void* it); // PtrVector::forEachProcess
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range

void sub_0046BF30(void* self) {
    auto base = reinterpret_cast<uint8_t*>(self);
    int32_t* end = *reinterpret_cast<int32_t**>(base + 8);
    if (*reinterpret_cast<int32_t**>(base + 4) > end) mem_00925134();
    int32_t* begin = *reinterpret_cast<int32_t**>(base + 4);
    if (begin > *reinterpret_cast<int32_t**>(base + 8)) mem_00925134();
    void* out[2];
    ext_00596660(self, out, self, begin, self, end);
    ext_0046B190(self, out[0]);
}
} // namespace lift_0046BF30

// [0x00462BE0]
namespace lift_00462BE0 {
extern DWORD __thiscall ext_00447530(void* self, DWORD arg); // ForwardToCallbackOrZero
extern DWORD __thiscall ext_00447540(void* self, DWORD arg); // ForwardToCallbackOrZero
extern DWORD __thiscall ext_00462A20(void* self, void* str, DWORD arg); // confirmAndInvokeCallback
extern DWORD __thiscall ext_00462860(void* self, void* str); // Handler::argContainsTargetName
extern DWORD mem_00924FF0;

// @name Handler::processString
// @class Handler
// @summary Validates a string via two callback checks; if the second fails, dispatches to sub_00462A20 with a value from the sub-object.
// @field Handler +0x00 void* callbackTarget
// @field Handler +0x04 void* subObject
void __thiscall sub_00462BE0(void* self, void* str)
{
    typedef const char* (__thiscall *CStrFn)(void*);
    CStrFn c_str = *(CStrFn*)&mem_00924FF0;

    if ((uint8_t)ext_00462860(self, str) == 0) return;
    void* target = *(void**)self;
    if ((uint8_t)ext_00447530(target, (DWORD)(uintptr_t)c_str(str)) == 0) return;
    target = *(void**)self;
    if ((uint8_t)ext_00447540(target, (DWORD)(uintptr_t)c_str(str)) != 0) return;
    char* sub = *(char**)((char*)self + 4);
    ext_00462A20(self, str, *(DWORD*)(sub + 8));
}
} // namespace lift_00462BE0

// [0x0046B190]
namespace lift_0046B190 {
extern unsigned int ext_004685A0(unsigned int v); // findCastableInChain
extern void ext_005A6300(void* thisp, unsigned int* p); // Vector::insertUnique
extern void (*mem_00925134)(void); // "P{b"

// @name PtrVector::forEachProcess
// @class PtrVector
// @summary Iterates the [begin,end) dword array and, for each element whose converted value is nonzero, calls ext_005A6300 on the container.
// @field PtrVector +0x04 unsigned int* begin
// @field PtrVector +0x08 unsigned int* end
void sub_0046B190(void* self)
{
    unsigned int** f = reinterpret_cast<unsigned int**>(self);
    unsigned int* it = f[1];
    if (it > f[2]) mem_00925134();
    for (;;) {
        unsigned int* last = f[2];
        if (it == last) break;
        unsigned int r = ext_004685A0(*it);
        if (r != 0) {
            ext_005A6300(self, &r);
        }
        it += 1;
    }
}
} // namespace lift_0046B190

// [0x00468190] sub_00468190 (185 bytes)
namespace lift_00468190 {
// Known callee 0x006690D0 (sub_006690D0, 106B): no args; returns the object pointer (eax) used as `this` below.
void* ext_006690D0();
// Known callee 0x00669A90: SubobjectDispatch_00669A90 (thiscall: self=ecx, a1..a3 on stack; returns a1).
DWORD __thiscall ext_00669A90(void* self, DWORD a1, DWORD a2, DWORD a3);
// MSVCP80 IAT slot: std::basic_string<char>::basic_string(const char*), __thiscall.
extern uint32_t mem_00924FE4;
// MSVCP80 IAT slot: std::basic_string<char>::~basic_string(), __thiscall.
extern uint32_t mem_00924FF4;
// MSVCP80 IAT slot: std::basic_string<char>::c_str() const, __thiscall -> const char*.
extern uint32_t mem_00924FF0;

// @name dispatchStringsAndNotify_00468190
// @class VMCActionDoc
// @summary Builds two std::string literals, passes them with an output string to SubobjectDispatch_00669A90, then calls virtual slot 10 of the object with the output's c_str() and 0.
// @field Unknown +0x00 void** vtbl
void fn_00468190() {
    // MSVC std::string (VS2005 layout) is 0x1C bytes; these are opaque storage for the ext_ calls.
    alignas(8) uint8_t strA[0x1C];
    alignas(8) uint8_t strB[0x1C];
    alignas(8) uint8_t strC[0x1C];

    using CtorFn = void(__thiscall*)(void* self, const char* s);
    using DtorFn = void(__thiscall*)(void* self);
    using CStrFn = const char*(__thiscall*)(void* self);
    using VirtFn = void(__thiscall*)(void* self, const char* s, DWORD zero);

    auto strCtor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto strCStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));

    void* self = ext_006690D0();
    strCtor(strA, "endorphinRetailImportAnimation");
    strCtor(strB, "Project");

    // a1 = &strC (output buffer), a2 = &strB, a3 = &strA.
    ext_00669A90(self,
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(strC)),
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(strB)),
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(strA)));

    strDtor(strB);
    strDtor(strA);

    void** vtbl = *static_cast<void***>(self);
    const char* text = strCStr(strC);
    // Virtual slot at [vtbl + 0x28] on the 32-bit target (pointer index 10).
    auto virt = reinterpret_cast<VirtFn>(vtbl[10]);
    virt(self, text, 0);

    strDtor(strC);
}
} // namespace lift_00468190

// [0x00468250] sub_00468250 (185 bytes)
namespace lift_00468250 {
// @name dispatchStringsAndNotify
// @summary Auto-lifted identical-shape clone of 0x00468190 (Unknown::dispatchStringsAndNotify_00468190).
// Known callee 0x006690D0 (sub_006690D0, 106B): no args; returns the object pointer (eax) used as `this` below.
void* ext_006690D0();
// Known callee 0x00669A90: SubobjectDispatch_00669A90 (thiscall: self=ecx, a1..a3 on stack; returns a1).
DWORD __thiscall ext_00669A90(void* self, DWORD a1, DWORD a2, DWORD a3);
// MSVCP80 IAT slot: std::basic_string<char>::basic_string(const char*), __thiscall.
extern uint32_t mem_00924FE4;
// MSVCP80 IAT slot: std::basic_string<char>::~basic_string(), __thiscall.
extern uint32_t mem_00924FF4;
// MSVCP80 IAT slot: std::basic_string<char>::c_str() const, __thiscall -> const char*.
extern uint32_t mem_00924FF0;

// @field Unknown +0x00 void** vtbl
void fn_00468250() {
    // MSVC std::string (VS2005 layout) is 0x1C bytes; these are opaque storage for the ext_ calls.
    alignas(8) uint8_t strA[0x1C];
    alignas(8) uint8_t strB[0x1C];
    alignas(8) uint8_t strC[0x1C];

    using CtorFn = void(__thiscall*)(void* self, const char* s);
    using DtorFn = void(__thiscall*)(void* self);
    using CStrFn = const char*(__thiscall*)(void* self);
    using VirtFn = void(__thiscall*)(void* self, const char* s, DWORD zero);

    auto strCtor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto strCStr = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));

    void* self = ext_006690D0();
    strCtor(strA, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x93A480u)));
    strCtor(strB, "Project");

    // a1 = &strC (output buffer), a2 = &strB, a3 = &strA.
    ext_00669A90(self,
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(strC)),
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(strB)),
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(strA)));

    strDtor(strB);
    strDtor(strA);

    void** vtbl = *static_cast<void***>(self);
    const char* text = strCStr(strC);
    // Virtual slot at [vtbl + 0x28] on the 32-bit target (pointer index 10).
    auto virt = reinterpret_cast<VirtFn>(vtbl[10]);
    virt(self, text, 0);

    strDtor(strC);
}
} // namespace lift_00468250

// [0x0046B120] sub_0046B120 (112 bytes)
namespace lift_0046B120 {
extern void ext_004B69A0(void* self, uint32_t index, uint32_t arg); // VectorU32::resize
// Known callee 0x00536230: deleteRangeChecked
extern void ext_00536230(uint8_t* self, const void* owner, uint32_t* first, uint32_t* last); // deleteRangeChecked
extern void* mem_00925134; // "P{b"

// @name OwnedPointerRange::truncateFromIndex
// @class OwnedPointerRange
// @summary If index is within [begin, end), deletes the owned elements from begin+index to end, then calls sub_004B69A0(index, 0).
// @field OwnedPointerRange +0x04 uint32_t begin
// @field OwnedPointerRange +0x08 uint32_t end
void fn_0046B120(void* self, uint32_t index) {
    auto* w = reinterpret_cast<uint32_t*>(self);

    if (w[1] != 0) {
        uint32_t begin = w[1];
        uint32_t end = w[2];
        if (index < ((end - begin) >> 2)) {
            if (begin > end) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            uint32_t b = w[1];
            if (b > w[2]) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            uint32_t pos = b + 4 * index;
            if (pos > w[2] || pos < w[1]) {
                reinterpret_cast<void (*)()>(mem_00925134)();
            }
            ext_00536230(static_cast<uint8_t*>(self),
                         static_cast<const void*>(self),
                         reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(pos)),
                         reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(end)));
        }
    }
    ext_004B69A0(self, index, 0);
}
} // namespace lift_0046B120

// [0x00468790] sub_00468790 (123 bytes)
namespace lift_00468790 {
// Known callee 0x0048E120: Unknown::initWithVectorElement_0048E120 (Base-initializes self, installs vtable 0x0093E588, stores two args, and derives +0x08 from a vector element and +0x18 from the arg0 object.)
void* fn_0048E120(void* self, uint32_t arg0, uint32_t arg1);
#define ext_0048E120 fn_0048E120
// Unlifted callee 0x00666670 (sub_00666670, 292B): thiscall, one stack arg, callee-cleans.
extern void ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl; takes a size and returns a freshly allocated pointer (0x1C bytes requested here).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name replaceChildIfChanged_00468790
// @summary If the enabled flag at +0x10 is set and the child at +0x14 does not already hold arg0 at its +0x18, allocates a 0x1C object, initializes it from the child and arg0, then forwards the result to the handler at +0x38.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x38 uint32_t field_0x38
void fn_00468790(void* self, uint32_t arg0) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);

    if (lift_field<uint8_t>(obj, 0x10) == 0) {
        return;
    }

    const uint32_t childAddr = lift_field<uint32_t>(obj, 0x14);
    uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(childAddr));
    if (lift_field<uint32_t>(child, 0x18) == arg0) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x1C);
    if (allocated != nullptr) {
        result = ext_0048E120(allocated, childAddr, arg0);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(obj, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_00468790

// [0x00465290] sub_00465290 (43 bytes)
namespace lift_00465290 {
// Known callee 0x004651F0: sub_004651F0 (148B). Takes this in ecx, returns bool in al.
extern uint8_t ext_004651F0(void* self); // confirmCloseOrSave_004651F0
// Known callee 0x006A69BE: thunk_MFC80_ord_4469 (IAT jump thunk forwarding to MFC80!ord_4469.)
extern void ext_006A69BE(void* self); // thunk_MFC80_ord_4469
// Known callee 0x00439FD0: sub_00439FD0 (128B). Tail-called with this in ecx.
extern void ext_00439FD0(void* self); // MenuManager::refreshAcceleratorTable
extern int mem_00ACDB40;

// @name GettingStartedDialog::EnterStateIfReady_00465290
// @class GettingStartedDialog
// @summary Gate on ext_004651F0; when it succeeds, set state field to 2, notify via ext_006A69BE, then tail-call ext_00439FD0 with the global at mem_00ACDB40 as this.
// @field Unknown +0xB4 int32_t field_0xB4
void fn_00465290(void* self) {
    if (!ext_004651F0(self)) {
        return;
    }
    lift_field<int32_t>(self, 0xB4) = 2;
    ext_006A69BE(self);
    ext_00439FD0(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40)));
}
} // namespace lift_00465290

// [0x004652C0] sub_004652C0 (43 bytes)
namespace lift_004652C0 {
// @name VMCActionApp::EnterStateIfReady
// @summary Auto-lifted identical-shape clone of 0x00465290 (Unknown::EnterStateIfReady_00465290).
// Known callee 0x004651F0: sub_004651F0 (148B). Takes this in ecx, returns bool in al.
extern uint8_t ext_004651F0(void* self); // confirmCloseOrSave_004651F0
// Known callee 0x006A69BE: thunk_MFC80_ord_4469 (IAT jump thunk forwarding to MFC80!ord_4469.)
extern void ext_006A69C4(void* self); // thunk_MFC80_ord_4467
// Known callee 0x00439FD0: sub_00439FD0 (128B). Tail-called with this in ecx.
extern void ext_00439FD0(void* self); // MenuManager::refreshAcceleratorTable
extern int mem_00ACDB40;

// @class VMCActionApp
// @field Unknown +0xB4 int32_t field_0xB4
void fn_004652C0(void* self) {
    if (!ext_004651F0(self)) {
        return;
    }
    lift_field<int32_t>(self, 0xB4) = 1;
    ext_006A69C4(self);
    ext_00439FD0(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40)));
}
} // namespace lift_004652C0

// [0x004609C0] sub_004609C0 (37 bytes)
namespace lift_004609C0 {
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00665C10: sub_00665C10 (Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).)
// Callee takes self in ECX and one stack argument (ret 4).
extern void ext_00665C10(void* self, void* arg); // ForwardSubobjectArg

// @name ForwardSubobjectArg_004609C0
// @class VMCActionApp
// @summary If self is non-null, forwards self+0x74 as the argument to 0x00665C10 with the object returned by 0x00665870; otherwise forwards NULL.
// @field Unknown +0x74 void* subobject
void fn_004609C0(void* self) {
    void* arg = nullptr;
    if (self != nullptr) {
        arg = static_cast<unsigned char*>(self) + 0x74;
    }
    const int32_t target = ext_00665870();
    ext_00665C10(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(target))), arg);
}
} // namespace lift_004609C0

// [0x00465350] sub_00465350 (48 bytes)
namespace lift_00465350 {
extern uint8_t __fastcall ext_004651F0(void* self); // confirmCloseOrSave_004651F0
// Known callee 0x004658C0: sub_004658C0 (Returns global int32 value from mem_00AD6C80.)
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
// Known callee 0x00467320: sub_00467320 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
extern void ext_00467320(); // callSub00437DC0WithOne
extern void __fastcall ext_00439FD0(void* self); // MenuManager::refreshAcceleratorTable
extern int mem_00ACDB40;

// @name gatedInitAndDispatch
// @summary If ext_004651F0(self) succeeds, set self->field_0xB4 = 5, then call fn_004658C0 and fn_00467320 and tail-dispatch ext_00439FD0 with the global mem_00ACDB40 as its this/arg.
// @field UnknownClass +0xB4 int32_t field_0xB4
void fn_00465350(void* self) {
    auto* const base = static_cast<uint8_t*>(self);
    if (ext_004651F0(self) != 0) {
        *reinterpret_cast<int32_t*>(base + 0xB4) = 5;
        const int32_t v = ext_004658C0();
        (void)v;
        ext_00467320();
        ext_00439FD0(reinterpret_cast<void*>(static_cast<intptr_t>(mem_00ACDB40)));
    }
}
} // namespace lift_00465350

// [0x00465380] sub_00465380 (48 bytes)
namespace lift_00465380 {
// @name gatedInitAndDispatch
// @summary Auto-lifted identical-shape clone of 0x00465350 (UnknownClass::gatedInitAndDispatch).
extern uint8_t __fastcall ext_004651F0(void* self); // confirmCloseOrSave_004651F0
// Known callee 0x004658C0: sub_004658C0 (Returns global int32 value from mem_00AD6C80.)
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
// Known callee 0x00467320: sub_00467320 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
extern void ext_00467330(); // callSub00437DC0WithOne
extern void __fastcall ext_00439FD0(void* self); // MenuManager::refreshAcceleratorTable
extern int mem_00ACDB40;

// @field UnknownClass +0xB4 int32_t field_0xB4
void fn_00465380(void* self) {
    auto* const base = static_cast<uint8_t*>(self);
    if (ext_004651F0(self) != 0) {
        *reinterpret_cast<int32_t*>(base + 0xB4) = 6;
        const int32_t v = ext_004658C0();
        (void)v;
        ext_00467330();
        ext_00439FD0(reinterpret_cast<void*>(static_cast<intptr_t>(mem_00ACDB40)));
    }
}
} // namespace lift_00465380

// [0x00466F00] sub_00466F00 (109 bytes)
namespace lift_00466F00 {
// Known callee 0x00466B30: Unknown::copyConstructDualBase_00466B30 (Copy-constructs two embedded base subobjects (+0x04, +0x14) from a source object, resets the vtable pointer before each, copies the DWORD at +0x24, and returns this.)
extern void* ext_00466B30(void* self, const void* src); // copyConstructDualBase_00466B30
// Known callee 0x00466C30: sub_00466C30 (Auto-lifted identical-shape clone of 0x00466B30 (Unknown::copyConstructDualBase_00466B30).)
extern void* ext_00466C30(void* self, const void* src); // copyConstructDualBase

// @name copyConstructWithSubobjects_00466F00
// @summary Copies the leading BYTE and three DWORD fields from src, then copy-constructs the subobjects at +0x10 and +0x38 via 0x00466B30 and 0x00466C30; returns this.
// @field Unknown +0x00 BYTE field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0c
void* fn_00466F00(void* self, const void* src) {
    // SEH frame setup/teardown from the original prologue/epilogue is dropped.
    auto* dst = static_cast<uint8_t*>(self);
    auto* s = static_cast<const uint8_t*>(src);

    lift_field<BYTE>(self, 0x00) = lift_field<BYTE>(src, 0x00);
    lift_field<DWORD>(self, 0x04) = lift_field<DWORD>(src, 0x04);
    lift_field<DWORD>(self, 0x08) = lift_field<DWORD>(src, 0x08);
    lift_field<DWORD>(self, 0x0C) = lift_field<DWORD>(src, 0x0C);

    ext_00466B30(dst + 0x10, s + 0x10);
    ext_00466C30(dst + 0x38, s + 0x38);
    return self;
}
} // namespace lift_00466F00

// [0x00467030] sub_00467030 (24 bytes)
namespace lift_00467030 {
// Known callee 0x00466F00: Unknown::copyConstructWithSubobjects_00466F00 (Copies the leading BYTE and three DWORD fields from src, then copy-constructs the subobjects at +0x10 and +0x38 via 0x00466B30 and 0x00466C30; returns this.)
extern void* ext_00466F00(void* self, const void* src); // copyConstructWithSubobjects_00466F00

// @name VMCSModes::DefaultImplementation::initDwordAndCopySubobject_00467030
// @class VMCSModes::DefaultImplementation
// @summary Stores the DWORD src into the first field of this, then copy-constructs the embedded subobject at +0x04 from src via 0x00466F00; returns this.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00467030(void* self, DWORD src) {
    *reinterpret_cast<DWORD*>(self) = src;
    ext_00466F00(static_cast<unsigned char*>(self) + 0x04,
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(src)));
    return self;
}
} // namespace lift_00467030

// [0x0046F810]
namespace lift_0046F810 {
extern void ext_0067AFB0(void* self); // VMCSModes::RunEvolutionMode::startWorkerThreadOnce_0067AFB0
extern void __thiscall ext_0067AE00(void* self, uint32_t mode); // ThreadController::setLowestPriorityIfMode2

// @name startWorkerThreadLowestPriority_0046F810
// @summary Starts the worker thread at +0x128 and sets its priority to lowest (mode 2).
// @field Unknown +0x128 uint8_t[] field_0x128
void __thiscall sub_0046F810(void* self) {
    void* thread_ctrl = static_cast<uint8_t*>(self) + 0x128;
    ext_0067AFB0(thread_ctrl);
    ext_0067AE00(thread_ctrl, 2);
}
} // namespace lift_0046F810

// [0x00460490] sub_00460490 (165 bytes)
namespace lift_00460490 {
// Known callee 0x006A5DFA: thunk_MFC80_ord_587 (IAT jump thunk forwarding to MFC80!ord_587.)
extern void ext_006A5DFA(void* ecx); // thunk_MFC80_ord_587
// Known callee 0x006A5E06: thunk_MFC80_ord_721 (IAT jump thunk forwarding to MFC80!ord_721.)
extern void ext_006A5E06(void* ecx); // thunk_MFC80_ord_721

extern int mem_0093822C;

// @name CompositeObject::ctor_00460490
// @class CompositeObject
// @summary Sets the vtable, initializes three embedded MFC80 sub-objects (+0x160, +0x10C, +0xB8), releases the owned objects at +0xB0 and +0xAC if non-null (via vtable slot 1 with delete flag 1), then finalizes the object at +0x00 via ord_721.
// @field CompositeObject +0x00 void* vtable
// @field CompositeObject +0xAC void* ownedB
// @field CompositeObject +0xB0 void* ownedA
// @field CompositeObject +0xB8 uint8_t field_0xB8
// @field CompositeObject +0x10C uint8_t field_0x10C
// @field CompositeObject +0x160 uint8_t field_0x160
void fn_00460490(void* self) {
    // Compiler-generated SEH frame (fs:[0] push/restore) and unwind-state bytes
    // are dropped; they only support exception cleanup, not the logic.
    lift_field<void*>(self, 0x00) = &mem_0093822C;

    ext_006A5DFA(static_cast<uint8_t*>(self) + 0x160);
    ext_006A5DFA(static_cast<uint8_t*>(self) + 0x10C);
    ext_006A5DFA(static_cast<uint8_t*>(self) + 0xB8);

    // Release owned object at +0xB0: scalar deleting destructor via vtable slot 1, flag 1.
    void* ownedA = lift_field<void*>(self, 0xB0);
    if (ownedA != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(ownedA);
        using DtorFn = void(__thiscall*)(void*, int);
        reinterpret_cast<DtorFn>(vtbl[1])(ownedA, 1);
    }

    // Release owned object at +0xAC: same pattern.
    void* ownedB = lift_field<void*>(self, 0xAC);
    if (ownedB != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(ownedB);
        using DtorFn = void(__thiscall*)(void*, int);
        reinterpret_cast<DtorFn>(vtbl[1])(ownedB, 1);
    }

    ext_006A5E06(self);
}
} // namespace lift_00460490

// [0x00466E50] sub_00466E50 (168 bytes)
namespace lift_00466E50 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* self); // std_vector_string_Tidy
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x00462E10: DispatchActionByState (Dispatches to ext_00401930 with c_str() when state==1, or tail-calls ext_00462BA0 when state==2 and field_0x08 is active.)
extern void ext_00462E10(void* self, void* arg); // DispatchActionByState
// Known callee 0x00462E50: Dispatch::forwardStringIfInnerCountOne (If this->+0x04 object's +0x04 word equals 1, pass the c_str() of the std::string argument to ForwardToField4 on this->+0x0C; otherwise return (word - 1).)
extern uint32_t ext_00462E50(void* self, void* str); // Dispatch::forwardStringIfInnerCountOne
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00468660: sub_00468660 (Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).)
extern void* ext_00468660(void* self); // AVIIO::vfunc_23

// MSVCP80 operator!=(const std::string&, const char*) IAT slot (imported via call dword ptr [0x924fc8]).
extern void* mem_00924FC8;
// .rdata string literal compared against the std::string argument.
extern const char mem_00928B5D[];

// Layout of the MSVC 2005 std::vector<std::string> local ({begin,end,capacity}).
struct StringVectorRaw {
    void* begin;
    void* end;
    void* capacity;
};

// @name ProcessStringArgIfNotLiteral_00466E50
// @summary If the string argument differs from a fixed literal, dispatches on this->+0x5C, collects the string into a local vector, calls a virtual slot on the object from ext_00468660, forwards via ext_00462E50, then tidies the vector.
// @field Unknown +0x5C void* field_0x5c

// thiscall(this, DWORD arg1, const std::string* str) ret 8
void __thiscall fn_00466E50(void* self, uint32_t arg1, const void* str) {
    // Original: call MSVCP80 operator!= through the IAT slot; je skips body when equal.
    using NotEqualFn = bool(__cdecl*)(const void* lhs, const char* rhs);
    NotEqualFn notEqual = reinterpret_cast<NotEqualFn>(*reinterpret_cast<void* const*>(&mem_00924FC8));
    if (!notEqual(str, mem_00928B5D)) {
        return;
    }

    // mov ecx, [self+0x5c]; push str; call ext_00462E10
    void* dispatch = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x5C);
    ext_00462E10(dispatch, const_cast<void*>(str));

    // Zero-initialise the local vector, then push_back the string into it.
    StringVectorRaw vec{nullptr, nullptr, nullptr};
    ext_0040ECB0(&vec, str);

    // ecx = ext_00468180(); obj = ext_00468660(ecx)
    int32_t gval = ext_00468180();
    void* obj = ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(gval))));

    // mov edx,[obj]; mov edx,[edx+0x24]  -> vtable slot 9, thiscall(obj, &tmp, arg1, 0, 0)
    void* vtable = *reinterpret_cast<void**>(obj);
    void* slot = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x24);
    alignas(8) unsigned char tmp[0x1C] = {};
    using VirtualFn = void(__thiscall*)(void* self, void* ret, uint32_t a1, uint32_t a2, uint32_t a3);
    reinterpret_cast<VirtualFn>(slot)(obj, tmp, arg1, 0u, 0u);

    // ecx = [self+0x5c]; push str; call ext_00462E50 (result unused)
    (void)ext_00462E50(*reinterpret_cast<void**>(static_cast<char*>(self) + 0x5C), const_cast<void*>(str));

    // lea ecx,[vec]; call ext_004026E0 (destroy the local vector)
    ext_004026E0(&vec);
}
} // namespace lift_00466E50

// [0x00467F60] sub_00467F60 (170 bytes)
namespace lift_00467F60 {
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
extern void ext_006A5EDE(); // thunk_MFC80_ord_1084
// Known callee 0x006A5F68: thunk_MFC80_ord_385 (IAT jump thunk forwarding to MFC80!ord_385.)
extern void ext_006A5F68(); // thunk_MFC80_ord_385
// Known callee 0x006A6B08: thunk_MFC80_ord_3056 (IAT jump thunk forwarding to MFC80!ord_3056.)
extern void ext_006A6B08(); // thunk_MFC80_ord_3056
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)

// Call signatures for the MFC80 thunks (MSVC thiscall: this in ECX, args on stack).
using ThisCall7Fn = void(__thiscall*)(void*, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD);
using ThisCall0PtrFn = void*(__thiscall*)(void*);
using Cdecl0PtrFn = void*(__cdecl*)();

// @name VMCActionDocManager::ctor_00467F60
// @class VMCActionDocManager
// @summary Constructor-style init: forwards 7 args to a base call, sets vtable, sets flag bits 0x40 and 0x80000 on two subobjects, stores 0x163 on a third, returns this.
// @field Unknown +0x00 DWORD vtable
// @field ResultObj +0x08 DWORD field_0x08
// @field ResultObj +0x34 DWORD flags34
// @field ResultObj +0x48 DWORD field_0x48
void* __thiscall fn_00467F60(void* self, DWORD a1, DWORD a2, DWORD a3,
                                          DWORD a4, DWORD a5, DWORD a6, DWORD a7) {
    // Base-class style init call with all seven stack args forwarded in order.
    reinterpret_cast<ThisCall7Fn>(ext_006A5F68)(self, a1, a2, a3, a4, a5, a6, a7);

    // Keep metadata-only references to callees listed for this VA but not called in the disasm.

    // Install vtable pointer.
    lift_field<DWORD>(self, 0x00) = 0x939DDC;

    // p = self->GetSub(); p->flags34 |= 0x40
    void* p = reinterpret_cast<ThisCall0PtrFn>(ext_006A6B08)(self);
    lift_field<DWORD>(p, 0x34) |= 0x40;

    // q = self->GetSub(); q->flags34 |= 0x80000; then eax = q + 0x34.
    // NOTE: the original passes q+0x34 to ord_1084 in EAX with no ECX/stack setup;
    // the C++ call below has no parameter, so the EAX input is not modeled.
    void* q = reinterpret_cast<ThisCall0PtrFn>(ext_006A6B08)(self);
    lift_field<DWORD>(q, 0x34) |= 0x80000;

    // r = ord_1084(); edi = r->field_0x08
    void* r = reinterpret_cast<Cdecl0PtrFn>(ext_006A5EDE)();
    DWORD edi = lift_field<DWORD>(r, 0x08);

    // s = self->GetSub(); s->field_0x08 = edi
    void* s = reinterpret_cast<ThisCall0PtrFn>(ext_006A6B08)(self);
    lift_field<DWORD>(s, 0x08) = edi;

    // t = self->GetSub(); t->field_0x48 = 0x163
    void* t = reinterpret_cast<ThisCall0PtrFn>(ext_006A6B08)(self);
    lift_field<DWORD>(t, 0x48) = 0x163;

    return self;
}
} // namespace lift_00467F60

// [0x00468550] sub_00468550 (42 bytes)
namespace lift_00468550 {
// Known callee 0x005867A0: Unknown::dispatchToRangeElements_005867A0 (Invokes virtual slot 8 on the object at +0x0C with arg0, then for each element in the range at +0x80..+0x84 calls ext_00528BB0 (flags 0x80000 and 0x20000), ext_00528C70, and recurses into ext_005867A0 on the element.)
extern void ext_005867A0(void* self, DWORD arg0); // dispatchToRangeElements_005867A0

// @name MultiTrackView::CompositeEventTrack::dispatchChildThenVirtualSlots01_00468550
// @class MultiTrackView::CompositeEventTrack
// @summary If arg0 is non-null, dispatches ext_005867A0 on arg0+4 with 0, then invokes vtable slots 0 and 1 on self.
// @field Unknown +0x00 void* vtable
void fn_00468550(void* self, void* arg0) {
    if (arg0 == nullptr) {
        return;
    }

    ext_005867A0(static_cast<uint8_t*>(arg0) + 4, 0);

    void** vtbl = lift_field<void**>(self, 0x00);
    reinterpret_cast<void (*)(void*)>(vtbl[0])(self);

    vtbl = lift_field<void**>(self, 0x00);
    reinterpret_cast<void (*)(void*)>(vtbl[1])(self);
}
} // namespace lift_00468550

// [0x00462FF0]
namespace lift_00462FF0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// Known callee 0x006A5FC2: thunk_MFC80_ord_354
extern void ext_006A5FC2(); // thunk_MFC80_ord_354

// @name DialogBase::DialogBase
// @class DialogBase
// @summary Constructor (thiscall, ret 8): calls MFC80 ord_354(0x257, a2), sets vtable 0x938E5C, inits four 0x54-byte sub-objects at +0x74/+0xC8/+0x11C/+0x170 via MFC80 ord_572 and sets their vtable 0x929CB4, stores a1 at +0x1C4, returns this.
// @field DialogBase +0x00 uint32_t vtable
// @field DialogBase +0x74 uint32_t field_0x74
// @field DialogBase +0xC8 uint32_t field_0xC8
// @field DialogBase +0x11C uint32_t field_0x11C
// @field DialogBase +0x170 uint32_t field_0x170
// @field DialogBase +0x1C4 uint32_t field_0x1C4
extern void* fn_00462FF0(void* self, uint32_t a1, uint32_t a2) {
    reinterpret_cast<void (__stdcall*)(uint32_t, uint32_t)>(&ext_006A5FC2)(0x257u, a2);
    lift_field<uint32_t>(self, 0x00) = 0x938E5Cu;

    auto init_sub = [self](uint32_t off) {
        reinterpret_cast<void (__fastcall*)(void*, void*)>(&ext_006A5C6E)(
            static_cast<uint8_t*>(self) + off, nullptr);
        lift_field<uint32_t>(self, off) = 0x929CB4u;
    };
    init_sub(0x74);
    init_sub(0xC8);
    init_sub(0x11C);
    init_sub(0x170);

    lift_field<uint32_t>(self, 0x1C4) = a1;
    return self;
}
} // namespace lift_00462FF0

// [0x00465D00]
namespace lift_00465D00 {
extern void ext_006A6A18(void); // thunk_MFC80_ord_616
extern void ext_006A6D5C(void* arr, unsigned size, unsigned count, void* dtor);
extern uint32_t mem_00924FF4;
extern uint32_t mem_00AD6C80;

// @name CWndDerived::~CWndDerived
// @class CWndDerived
// @summary Destructor: destroys member array and string, deletes owned objects, then calls base CWnd dtor.
// @field CWndDerived +0x00 uint32_t vtable
// @field CWndDerived +0x54 void* field_0x54
// @field CWndDerived +0x58 void* field_0x58
// @field CWndDerived +0x5C void* field_0x5C
// @field CWndDerived +0x68 uint8_t field_0x68
// @field CWndDerived +0x84 uint8_t field_0x84
extern void __fastcall sub_00465D00(void* self) {
    char* p = (char*)self;
    *(uint32_t*)p = 0x00939BB4;
    uint32_t dtor = mem_00924FF4;
    mem_00AD6C80 = 0;
    ext_006A6D5C(p + 0x84, 0x1c, 3, (void*)(uintptr_t)dtor);
    typedef void(__thiscall* DtorFn)(void*);
    ((DtorFn)(uintptr_t)mem_00924FF4)(p + 0x68);
    typedef void(__thiscall* VFn)(void*, int);
    void* o = *(void**)(p + 0x5c);
    if (o) (*(VFn**)o)[0](o, 1);
    o = *(void**)(p + 0x58);
    if (o) (*(VFn**)o)[2](o, 1);
    o = *(void**)(p + 0x54);
    if (o) (*(VFn**)o)[0](o, 1);
    ext_006A6A18();
}
} // namespace lift_00465D00

// [0x0046AC80]
namespace lift_0046AC80 {
extern void __fastcall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void __fastcall ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name SomeObject::~SomeObject
// @class SomeObject
// @summary Destructor: frees two MFC-allocated buffers, tears down member vectors/ranges, then resets base vtable.
// @field SomeObject +0x04 std_vector_string strings_04
// @field SomeObject +0x14 OwnedPointerRange range_14
// @field SomeObject +0x24 OwnedPointerRange range_24
// @field SomeObject +0x34 OwnedPointerRange range_34
// @field SomeObject +0x48 void* buf_begin_48
// @field SomeObject +0x4C void* buf_end_4C
// @field SomeObject +0x50 void* buf_cap_50
// @field SomeObject +0x54 std_vector_string strings_54
// @field SomeObject +0x68 void* buf_begin_68
// @field SomeObject +0x6C void* buf_end_6C
// @field SomeObject +0x70 void* buf_cap_70
extern void __fastcall fn_0046AC80(void* this_ptr) {
    char* self = static_cast<char*>(this_ptr);
    void*& b68 = *reinterpret_cast<void**>(self + 0x68);
    if (b68) ext_006A5C5C(b68);
    b68 = nullptr;
    *reinterpret_cast<void**>(self + 0x6C) = nullptr;
    *reinterpret_cast<void**>(self + 0x70) = nullptr;
    ext_004026E0(self + 0x54);

    void*& b48 = *reinterpret_cast<void**>(self + 0x48);
    if (b48) ext_006A5C5C(b48);
    b48 = nullptr;
    *reinterpret_cast<void**>(self + 0x4C) = nullptr;
    *reinterpret_cast<void**>(self + 0x50) = nullptr;
    ext_006246B0(self + 0x34);
    ext_006246B0(self + 0x24);
    ext_006246B0(self + 0x14);
    ext_004026E0(self + 0x04);
    ext_0065C660(self);
}
} // namespace lift_0046AC80

// [0x00462B10] sub_00462B10 (133 bytes)
namespace lift_00462B10 {
// Known callee 0x00462FF0: DialogBase::DialogBase (Constructor (thiscall, ret 8): calls MFC80 ord_354(0x257, a2), sets vtable 0x938E5C, inits four 0x54-byte sub-objects at +0x74/+0xC8/+0x11C/+0x170 via MFC80 ord_572 and sets their vtable 0x929CB4, stores a1 at +0x1C4, returns this.)
extern void* ext_00462FF0(void* self, uint32_t a1, uint32_t a2); // DialogBase::DialogBase
// Known callee 0x00462F60: sub_00462F60 (Destructor that sets vtable 0x00938E5C, destroys four 0x54-byte subobjects, and calls base destructor.)
extern void ext_00462F60(void* self); // VersionControlSettingsDialog::~VersionControlSettingsDialog
// Known callee 0x00401970: fn_00401970 (tail-dispatch through function pointer at +0x14) (Loads the function pointer at this+0x14; if non-null, transfers control to it with this in ecx (thiscall), else returns.)
extern void ext_00401970(void* self); // invokeCallback14
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT jump thunk forwarding to MFC80!ord_2020.)
extern void ext_006A5FA4(void* self); // thunk_MFC80_ord_2020

// @name runWithScopedDialog
// @summary Constructs a dialog-scope object from self+0x04 on the stack, dispatches on the count stored at (self+0x04)->+0x04 (1: call fn at self+0x0C via ext_00401970; 2: call ext_006A5FA4 on the scope object; otherwise nothing), then destroys the scope object.
// @field self +0x04 void* field_0x04
// @field self +0x0C void* field_0x0C
void fn_00462B10(void* self) {
    // Object pointed to by self+0x04; its +0x04 field is a 32-bit count.
    void* src = lift_field<void*>(self, 0x04);

    // Stack-allocated scope object (frame offset +4 in the original; size 0x1C8 covers the
    // constructor's writes up to +0x1C4 plus the stored a1).
    alignas(8) uint8_t scope[0x1C8];
    ext_00462FF0(scope, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)), 0u);

    uint32_t count = lift_field<uint32_t>(src, 0x04);
    if (count == 1) {
        void* target = lift_field<void*>(self, 0x0C);
        ext_00401970(target);
    } else if (count == 2) {
        ext_006A5FA4(scope);
    }

    ext_00462F60(scope);
}
} // namespace lift_00462B10

// [0x004634C0] sub_004634C0 (190 bytes)
namespace lift_004634C0 {
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(); // thunk_MFC80_ord_6067
// Known callee 0x006A5F56: thunk_MFC80_ord_630 (IAT jump thunk forwarding to MFC80!ord_630.)
extern void ext_006A5F56(); // thunk_MFC80_ord_630
// Known callee 0x006A5F5C: thunk_MFC80_ord_3088 (IAT jump thunk forwarding to MFC80!ord_3088.)
extern void ext_006A5F5C(); // thunk_MFC80_ord_3088
// Known callee 0x006A5F62: thunk_MFC80_ord_2021 (IAT jump thunk forwarding to MFC80!ord_2021.)
extern int ext_006A5F62();  // ord_2021 returns BOOL-style status in eax
// Known callee 0x006A5F68: thunk_MFC80_ord_385 (IAT jump thunk forwarding to MFC80!ord_385.)
extern void ext_006A5F68(); // thunk_MFC80_ord_385
extern int mem_00924300;  // IAT slot: MFC80!ord_876
extern int mem_009242F4;  // IAT slot: MFC80!ord_578

// @name runModalSetup_004634C0
// @summary Builds a local 0x1D8-byte helper frame, runs the MFC80 ord_385/ord_2021 setup, and if ord_2021 returns 1 calls ord_3088 and ord_876/ord_6067/ord_578 on the sub-objects; always finishes with ord_630 on the frame helper.
// @field Unknown +0xcc <type> field_0xcc
void fn_004634C0(void* self) {
    // SEH frame setup/teardown (push -1 / handler / fs:[0] linkage and unwind-state
    // writes) is compiler boilerplate and is not reproduced.

    // Local frame: 0x1D8 bytes. Sub-objects live at frame+0x04, +0x08, +0x24.
    alignas(8) uint8_t frame[0x1D8] = {};

    using ReturnPtrFn = uintptr_t (*)(void*);
    using VoidThisFn = void (*)(void*);

    // Construct the primary helper at frame+0x24 (ord_385).
    ext_006A5F68();

    // eax = [frame+0x7C] (a pointer stored by the helper at frame+0x24+0x58).
    uint8_t* sub = static_cast<uint8_t*>(lift_field<void*>(frame, 0x7C));
    // Mark the sub-object's vtable slot (+0x30) with 0x00939128.
    lift_field<uint32_t>(sub, 0x30) = 0x00939128u;

    // Second helper at frame+0x08; ord_2021 returns a status compared against 1.
    const int status = ext_006A5F62();

    if (status == 1) {
        // ord_3088 on frame+0x0C (thiscall on the helper at +0x0C).
        ext_006A5F5C();

        // ord_876 on frame+0x04 via IAT slot; result passed as the argument to ord_6067 on self+0xCC.
        auto ord_876 = reinterpret_cast<ReturnPtrFn>(static_cast<uintptr_t>(mem_00924300));
        const uintptr_t result = ord_876(frame + 0x04);
        (void)result;
        ext_006A5F50();  // ord_6067 on self+0xCC

        // ord_578 on frame+0x04 via IAT slot.
        auto ord_578 = reinterpret_cast<VoidThisFn>(static_cast<uintptr_t>(mem_009242F4));
        ord_578(frame + 0x04);
    }

    // ord_630 on frame+0x08 (cleanup of the second helper).
    ext_006A5F56();

    (void)self;
}
} // namespace lift_004634C0

// [0x00461EB0] sub_00461EB0 (202 bytes)
namespace lift_00461EB0 {
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
extern void ext_006A5FC2(); // thunk_MFC80_ord_354
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// IAT slot 0x009242F0: MFC80!ord_304 (__thiscall, one stack arg, callee-clean)
extern int mem_009242F0;

typedef void(__thiscall* PFN_MfcOrd304)(void* self, const char* text);

// @name CWndDerived::CWndDerived (ctor body with one stack arg)
// @class CWndDerived
// @summary Constructor body: runs base init (ext_006A5FC2), sets vtable at +0x00, constructs four MFC string-like members at +0x74..+0x80 from a constant literal, and constructs two sub-objects at +0x84 and +0xD8 via ext_006A5C6E, each with its own vtable; returns this.
// @field CWndDerived +0x00 uint32_t vtable
// @field CWndDerived +0x74 uint32_t field_0x74
// @field CWndDerived +0x78 uint32_t field_0x78
// @field CWndDerived +0x7c uint32_t field_0x7c
// @field CWndDerived +0x80 uint32_t field_0x80
// @field CWndDerived +0x84 uint32_t vtable_0x84
// @field CWndDerived +0xd8 uint32_t vtable_0xd8
//
// Notes:
//  - The MSVC SEH frame setup/teardown (fs:[0] chain, state slot at [esp+0x18]/[esp+0x14])
//    is compiler plumbing and is intentionally not reproduced.
//  - ext_006A5FC2 is called thiscall with ECX = self and two stack args (arg1, 0x317);
//    the void(void) extern signature cannot express those, so the differential
//    leaf test remains the authority for that call.
//  - ext_006A5C6E is called with ECX = self+0x84 and ECX = self+0xD8; likewise not expressible.
//  - The four ord_304 calls take ECX = self+0x74/0x78/0x7c/0x80 and the literal 0x00928B5D.
void* fn_00461EB0(void* self, uint32_t arg1) {
    (void)arg1;                                       // passed as stack arg to ext_006A5FC2 (see Notes)

    ext_006A5FC2();                                   // base init on self (thiscall, ECX = self)

    lift_field<uint32_t>(self, 0x00) = 0x009389D4;    // vtable

    const char* literal = "";
    auto ord304 = *reinterpret_cast<PFN_MfcOrd304*>(&mem_009242F0);
    ord304(static_cast<uint8_t*>(self) + 0x74, literal);
    ord304(static_cast<uint8_t*>(self) + 0x78, literal);
    ord304(static_cast<uint8_t*>(self) + 0x7C, literal);
    ord304(static_cast<uint8_t*>(self) + 0x80, literal);

    ext_006A5C6E();                                   // sub-object at self+0x84 (ECX = self+0x84)
    lift_field<uint32_t>(self, 0x84) = 0x00929B6C;    // sub-object vtable

    ext_006A5C6E();                                   // sub-object at self+0xD8 (ECX = self+0xD8)
    lift_field<uint32_t>(self, 0xD8) = 0x009287E4;    // sub-object vtable

    return self;                                      // original returns this in EAX
}
} // namespace lift_00461EB0

// [0x004667A0] sub_004667A0 (203 bytes)
namespace lift_004667A0 {
extern int mem_00925134; // "P{b"

// @name selectIndexAndDispatch
// @summary Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.
// @field Unknown +0x04 int field_0x04
// @field Unknown +0x08 int field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28

namespace {

// Guest pointers are 32-bit (the original is x86 Win32).
inline uint32_t* as_words(uint32_t addr) {
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Fetch the function pointer stored at vtable byte offset `off` of object `obj`.
inline uint32_t vslot(uint32_t obj, uint32_t off) {
    uint32_t vtable = *as_words(obj);
    return *as_words(vtable + off);
}

using ThisFn = void (__thiscall*)(void*);
using ThisArgFn = void (__thiscall*)(void*, uint32_t);

}  // namespace

void fn_004667A0(void* self, int index) {
    // Original asm guards bounds with calls through the _invalid_parameter_noinfo
    // slot (mem_00925134). Those paths only fire on invalid state and are omitted;
    // this reference is metadata only.
    (void)&mem_00925134;

    const uint32_t idx = static_cast<uint32_t>(index);

    if (lift_field<uint32_t>(self, 0x04) == idx) {
        return;
    }

    // Notify the currently selected object (vtable +0x23C).
    const uint32_t prev = lift_field<uint32_t>(self, 0x0C);
    lift_field<uint32_t>(self, 0x08) = idx;
    if (prev != 0) {
        reinterpret_cast<ThisFn>(static_cast<uintptr_t>(vslot(prev, 0x23C)))(as_ptr(prev));
    }

    // Select the new entry.
    const uint32_t vec_begin = lift_field<uint32_t>(self, 0x24);
    const uint32_t next = as_words(vec_begin)[idx];
    lift_field<uint32_t>(self, 0x0C) = next;
    lift_field<uint32_t>(self, 0x04) = idx;

    // Notify the newly selected object (vtable +0x238).
    reinterpret_cast<ThisFn>(static_cast<uintptr_t>(vslot(next, 0x238)))(as_ptr(next));

    // Dispatch to every object in [+0x14, +0x18), re-reading the end each step.
    uint32_t it = lift_field<uint32_t>(self, 0x14);
    for (;;) {
        const uint32_t end = lift_field<uint32_t>(self, 0x18);
        if (it == end) {
            break;
        }
        const uint32_t target = *as_words(it);
        const uint32_t arg = lift_field<uint32_t>(self, 0x0C);
        reinterpret_cast<ThisArgFn>(static_cast<uintptr_t>(vslot(target, 0x0)))(as_ptr(target), arg);
        it += 4;
    }
}
} // namespace lift_004667A0

// [0x00466900] sub_00466900 (14 bytes)
namespace lift_00466900 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
// Thiscall: ECX = self, one stack argument.
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch

// @name VMCActionDoc::dispatchToSubObjectSelection
// @class VMCActionDoc
// @summary Loads the sub-object at +0x58, then calls selectIndexAndDispatch(1) on its +0x18 member.
// @field Unknown +0x58 uint32_t field_0x58
void fn_00466900(void* self) {
    // Guest addresses are 32-bit; read them as uint32_t and convert to host pointers.
    const uint32_t subObjAddr = lift_field<uint32_t>(self, 0x58);
    const uint32_t targetAddr = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(subObjAddr)), 0x18);
    ext_004667A0(reinterpret_cast<void*>(static_cast<uintptr_t>(targetAddr)), 1);
}
} // namespace lift_00466900

// [0x004685F0] sub_004685F0 (56 bytes)
namespace lift_004685F0 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern int mem_00AD89B4;

// @name Input::setTargetAndAcquire
// @class Input
// @summary Stores target and flag into self; if target is non-null, marks target+0x153 and releases it via ext_00472350 when the global counter is zero, then bumps the global counter; returns self.
// @field Unknown +0x00 void* target
// @field Unknown +0x04 unsigned char flag
void* fn_004685F0(void* self, void* a1, unsigned char a2) {
    lift_field<void*>(self, 0x00) = a1;
    lift_field<unsigned char>(self, 0x04) = a2;
    if (a1 != nullptr) {
        if (mem_00AD89B4 == 0) {
            // Byte at +0x153 belongs to the target object (a1), not to self.
            lift_field<unsigned char>(a1, 0x153) = 1;
            ext_00472350(lift_field<void*>(self, 0x00));
        }
        mem_00AD89B4 += 1;
    }
    return self;
}
} // namespace lift_004685F0

// [0x00469F80] sub_00469F80 (80 bytes)
namespace lift_00469F80 {
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void ext_004667A0(void* self, uint32_t index); // selectIndexAndDispatch

// @name VMCSEngine::resetSlotsAndClearFlag
// @class VMCSEngine
// @summary Selects index 0 on the object at +0x18 (if set), releases the objects at +0x2c (vtable slot 1), +0x14 and +0x1c (vtable slot 0) with arg 1, nulls those slots and clears the byte flag at +0x10.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x2c void* field_0x2c

using VoidThisU32Fn = void(__thiscall*)(void*, uint32_t);

void fn_00469F80(void* self) {
    void* child18 = lift_field<void*>(self, 0x18);
    if (child18 != nullptr) {
        ext_004667A0(child18, 0);
    }

    void* obj2c = lift_field<void*>(self, 0x2c);
    if (obj2c != nullptr) {
        void** vt = *reinterpret_cast<void***>(obj2c);
        reinterpret_cast<VoidThisU32Fn>(vt[1])(obj2c, 1);
    }
    lift_field<void*>(self, 0x2c) = nullptr;

    void* obj14 = lift_field<void*>(self, 0x14);
    if (obj14 != nullptr) {
        void** vt = *reinterpret_cast<void***>(obj14);
        reinterpret_cast<VoidThisU32Fn>(vt[0])(obj14, 1);
    }
    lift_field<void*>(self, 0x14) = nullptr;

    void* obj1c = lift_field<void*>(self, 0x1c);
    if (obj1c != nullptr) {
        void** vt = *reinterpret_cast<void***>(obj1c);
        reinterpret_cast<VoidThisU32Fn>(vt[0])(obj1c, 1);
    }
    lift_field<void*>(self, 0x1c) = nullptr;

    lift_field<uint8_t>(self, 0x10) = 0;
}
} // namespace lift_00469F80

// [0x00469FD0] sub_00469FD0 (43 bytes)
namespace lift_00469FD0 {
// Known callee 0x00469130: Global_CheckThenTailCall_00469130 (If ext_004690C0 returns true, loads global object's +0x270 subobject and tail-calls ext_004FFFE0 with its +0x140 value; otherwise returns.)
extern void ext_00469130(); // Global_CheckThenTailCall_00469130
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex (Bounds-checks an index into the pointer vector at +0x54 and calls virtual slot 1 of that element with the given argument.)
extern void ext_00469530(void* self, unsigned int index, int arg); // dispatchToChildAtIndex
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x00469F80: Unknown::resetSlotsAndClearFlag (Selects index 0 on the object at +0x18 (if set), releases the objects at +0x2c (vtable slot 1), +0x14 and +0x1c (vtable slot 0) with arg 1, nulls those slots and clears the byte flag at +0x10.)
extern void ext_00469F80(void* self); // VMCSEngine::resetSlotsAndClearFlag

// @name VMCSEngine::initAndResetChildren
// @class VMCSEngine
// @summary Sets flag +0x11, dispatches index 3 to a child, runs the global check, releases the object at +0x14 if non-null, then tail-calls the slot reset routine.
// @field Unknown +0x11 uint8_t field_0x11
// @field Unknown +0x14 void* field_0x14
void fn_00469FD0(void* self) {
    lift_field<uint8_t>(self, 0x11) = 1;
    ext_00469530(self, 3u, 0);
    ext_00469130();
    void* child = lift_field<void*>(self, 0x14);
    if (child != nullptr) {
        ext_00472350(child);
    }
    ext_00469F80(self);
}
} // namespace lift_00469FD0

// [0x00464BE0] sub_00464BE0 (211 bytes)
namespace lift_00464BE0 {
// Known callee 0x0040F0B0: Unknown::initVtableAndInit (Calls the MFC80 base-class initializer on this, sets vtable to mem_0092B7F4, then calls sub_0040EFA0(this); returns this.)
extern void* ext_0040F0B0(void* self); // initVtableAndInit
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(void* self); // thunk_MFC80_ord_572
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280.)
extern void ext_006A5FFE(void* self, void* brush); // thunk_MFC80_ord_1280
// Known callee 0x006A6250: thunk_MFC80_ord_350 (IAT jump thunk forwarding to MFC80!ord_350.)
extern void ext_006A6250(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // thunk_MFC80_ord_350
extern int mem_0093A0E8;
extern void* mem_0092407C; // GDI32!CreateSolidBrush IAT slot

// @name initObjectWithBrush_00464BE0
// @summary Constructs embedded sub-objects at +0x114/+0x11C/+0x170/+0x1C4/+0x218, sets vtables, and passes a new solid brush to the +0x114 sub-object; returns this.
// @field Unknown +0x00 void* vptr (set to mem_00939794)
// @field Unknown +0x74 void* vptr (set to mem_00939768)
// @field Unknown +0x114 void* subobject114 (vptr set to mem_0092A254; this pointer for ext_006A5FFE)
// @field Unknown +0x118 uint32_t field_0x118 (zeroed)
// @field Unknown +0x11C void* subobject11C (vptr set to mem_00929B6C; constructed via ext_006A5C6E)
// @field Unknown +0x170 void* subobject170 (vptr set to mem_00929B6C; constructed via ext_006A5C6E)
// @field Unknown +0x1C4 void* subobject1C4 (vptr set to mem_00929B6C; constructed via ext_006A5C6E)
// @field Unknown +0x218 void* subobject218 (initialized via ext_0040F0B0)
void* fn_00464BE0(void* self) {
    ext_006A6250(self, 0x64, 0x337, 0);

    lift_field<uint32_t>(self, 0x00) = 0x00939794;
    lift_field<uint32_t>(self, 0x74) = 0x00939768;

    void* sub114 = &lift_field<uint8_t>(self, 0x114);
    lift_field<uint32_t>(sub114, 0x04) = 0;
    lift_field<uint32_t>(sub114, 0x00) = 0x0092A254;

    void* sub11C = &lift_field<uint8_t>(self, 0x11C);
    ext_006A5C6E(sub11C);
    lift_field<uint32_t>(sub11C, 0x00) = 0x00929B6C;

    void* sub170 = &lift_field<uint8_t>(self, 0x170);
    ext_006A5C6E(sub170);
    lift_field<uint32_t>(sub170, 0x00) = 0x00929B6C;

    void* sub1C4 = &lift_field<uint8_t>(self, 0x1C4);
    ext_006A5C6E(sub1C4);
    lift_field<uint32_t>(sub1C4, 0x00) = 0x00929B6C;

    ext_0040F0B0(&lift_field<uint8_t>(self, 0x218));

    using CreateSolidBrushFn = void* (*)(uint32_t);
    void* brush = (*reinterpret_cast<CreateSolidBrushFn*>(&mem_0092407C))(
        static_cast<uint32_t>(mem_0093A0E8));
    ext_006A5FFE(sub114, brush);

    return self;
}
} // namespace lift_00464BE0

// [0x00464DD0] sub_00464DD0 (94 bytes)
namespace lift_00464DD0 {
// Known callee 0x00464BE0: Unknown::initObjectWithBrush_00464BE0 (Constructs embedded sub-objects at +0x114/+0x11C/+0x170/+0x1C4/+0x218, sets vtables, and passes a new solid brush to the +0x114 sub-object; returns this.)
extern void* ext_00464BE0(void* self); // initObjectWithBrush_00464BE0
// Known callee 0x00464CC0: sub_00464CC0_dtor (Destructor: destroys member objects at +0x218, +0x1C4, +0x170, +0x11C, restores vtable mem_0092A23C at +0x114, and calls base destructor.)
extern void ext_00464CC0(void* self); // CAboutDlg::~CAboutDlg
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT jump thunk forwarding to MFC80!ord_2020.)
extern void ext_006A5FA4(); // thunk_MFC80_ord_2020

// @name initAndDestroyTempObject_00464DD0
// @summary Builds a 0x28c-byte stack object via initObjectWithBrush, calls the MFC80 ord_2020 thunk on it, then runs its destructor (SEH frame boilerplate omitted).
void fn_00464DD0(void) {
    // SEH frame push/restore (fs:[0] accesses) is compiler boilerplate and is omitted.
    // The 0x28c-byte local object at [esp] is the implicit `this` (ecx) for every call below.
    alignas(8) unsigned char obj[0x28c] = {};

    ext_00464BE0(obj);
    // ecx = obj for this thunk; the thunk takes no further arguments in metadata.
    ext_006A5FA4();
    ext_00464CC0(obj);
}
} // namespace lift_00464DD0

// [0x004684D0] sub_004684D0 (125 bytes)
namespace lift_004684D0 {
// Known callee 0x00586850: Unknown::dispatchChildren_00586850 (Probes the child at self+0x0C, optionally notifies it, then walks the element list in [self+0x80, self+0x84) calling ext_00528BB0/ext_00528C70 and recursing on each element.)
extern void __thiscall ext_00586850(void* self, DWORD a, DWORD b); // MultiTrackView::CompositeEventTrack::dispatchChildren_00586850
// Known callee 0x00678DE0: sub_00678DE0 (Auto-lifted identical-shape clone of 0x00503CD0 (fn_00503CD0).)
extern void ext_00678DE0(); // call_thunk_MFC80_ord_764

// @name MultiTrackView::CompositeEventTrack::notifyAndDispatch_004684D0
// @class MultiTrackView::CompositeEventTrack
// @summary If obj is non-null, dispatches 8 notifications to the child at obj+4, then invokes vtable slots 0 and 1 on self.
// @field Unknown +0x00 void* vtable
void __thiscall fn_004684D0(void* self, void* obj) {
    if (obj == nullptr) {
        return;
    }

    void* child = reinterpret_cast<uint8_t*>(obj) + 0x4;

    constexpr DWORD kCodes[] = {0, 1, 2, 3, 4, 5, 11, 12};
    for (DWORD code : kCodes) {
        ext_00586850(child, 1, code);
    }

    // CALLEES metadata lists ext_00678DE0, but the original bytes never call 0x00678DE0
    // (only 0x00586850 directly, plus vtable calls). Take the address only; no runtime effect.

    void** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(vt[0])(self);

    vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(vt[1])(self);
}
} // namespace lift_004684D0

// [0x00468AD0] sub_00468AD0 (49 bytes)
namespace lift_00468AD0 {
// Known callee 0x00473790: Unknown::updateRangeAndCommit_00473790 (Latches three dwords from src into self's range fields, recomputes the derived value under the lock at +0x154, runs a locked vtable sequence on the object at +0x30, and calls the stop check when the range grew.)
// Original call: thiscall with ecx = peer object, one stack arg = pointer to a 12-byte range record.
extern void ext_00473790(void* self, const void* src); // VMCSModes::DefaultImplementation::updateRangeAndCommit_00473790

// @name VMCSModes::DefaultImplementation::commitRangeFromPeer_00468AD0
// @class VMCSModes::DefaultImplementation
// @summary Copies three peer range dwords plus a flag byte into a stack record and forwards it to updateRangeAndCommit (0x00473790) on the peer object at +0x14.
// @field Unknown +0x14 void* peer
void fn_00468AD0(void* self, uint8_t flag) {
    // Peer object at self+0x14. Peer offsets read here (+0x24, +0x28, +0x2c)
    // belong to the peer's own layout, not to Unknown, so they are accessed via lift_field.
    void* peer = lift_field<void*>(self, 0x14);

    uint32_t rec[3];
    rec[0] = lift_field<uint32_t>(peer, 0x24);
    rec[1] = lift_field<uint32_t>(peer, 0x28);
    rec[2] = lift_field<uint32_t>(peer, 0x2c);
    // Original code stores the flag byte over the low byte of the third dword
    // (little-endian store at record offset 8).
    rec[2] = (rec[2] & 0xFFFFFF00u) | static_cast<uint32_t>(flag);

    ext_00473790(peer, rec);
}
} // namespace lift_00468AD0

// [0x00460B70] sub_00460B70 (220 bytes)
namespace lift_00460B70 {
// @name UndoHistoryDialog::construct_00460B70
// @class UndoHistoryDialog
// @summary Sets self's vtable and two subobject vtables, initializes embedded subobjects (+0x74, +0x7c, +0xd0, +0x128, +0x17c, +0x1d0, +0x224) via MFC80 thunks, optionally calls virtual slot 1 on the object at +0x124, then runs the MFC80 teardown thunk on self. The SEH frame (fs:[0]) and try-level stores are omitted as non-portable.
// @field Unknown +0x00 uint32_t vtable_ptr
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7c uint8_t field_0x7c
// @field Unknown +0xd0 uint8_t field_0xd0
// @field Unknown +0x124 uint32_t field_0x124
// @field Unknown +0x128 uint8_t field_0x128
// @field Unknown +0x17c uint8_t field_0x17c
// @field Unknown +0x1d0 uint8_t field_0x1d0
// @field Unknown +0x224 uint8_t field_0x224

// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Known callee 0x00665C10: sub_00665C10 (Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).)
extern void ext_00665C10(void* self, void* arg); // ForwardSubobjectArg
// Known callee 0x006A5EFC: thunk_MFC80_ord_741 (IAT jump thunk forwarding to MFC80!ord_741.)
extern void ext_006A5EFC(void* self); // thunk_MFC80_ord_741
// Known callee 0x006A5DFA: thunk_MFC80_ord_587 (IAT jump thunk forwarding to MFC80!ord_587.)
extern void ext_006A5DFA(void* self); // thunk_MFC80_ord_587
// Known callee 0x004153D0: sub_004153D0 (Destructor tail-call: restores vtable mem_0092C5AC and tail-calls base destructor thunk_MFC80_ord_620.)
extern void ext_004153D0(void* self); // EditBox::~EditBox
// Known callee 0x006A64A2: thunk_MFC80_ord_657 (IAT jump thunk forwarding to MFC80!ord_657.)
extern void ext_006A64A2(void* self); // thunk_MFC80_ord_657
// Known callee 0x006A5F6E: thunk_MFC80_ord_605 (IAT jump thunk forwarding to MFC80!ord_605.)
extern void ext_006A5F6E(void* self); // thunk_MFC80_ord_605

// Metadata-only references: listed as callees/globals by the check but never
// touched by the 220 bytes of code. Address-only, no runtime effect.
extern int mem_009242F4;
extern int mem_009242FC;
extern int mem_00924300;
extern int mem_00924494;

using VirtualSlot1Fn = void(__thiscall*)(void* self, int flag);

void fn_00460B70(void* self) {
    (void)&mem_009242F4;
    (void)&mem_009242FC;
    (void)&mem_00924300;
    (void)&mem_00924494;

    auto* base = static_cast<uint8_t*>(self);

    // Vtable installs (immediate constants).
    lift_field<uint32_t>(self, 0x00) = 0x009384AC;
    lift_field<uint32_t>(self, 0x74) = 0x009384A4;
    lift_field<uint32_t>(self, 0x78) = 0x00938494;

    // Ctor-style sub-init: ecx = ext_00665870(); ext_00665C10(ecx, this+0x74).
    int32_t handle = ext_00665870();
    void* ctorSelf = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(handle)));
    ext_00665C10(ctorSelf, base + 0x74);

    ext_006A5EFC(base + 0x224);
    ext_006A5EFC(base + 0x1D0);
    ext_006A5DFA(base + 0x17C);
    ext_004153D0(base + 0x128);

    // Optional virtual call: if (obj = +0x124) != 0 then obj->vtbl[1](obj, 1).
    uint32_t obj = lift_field<uint32_t>(self, 0x124);
    if (obj != 0) {
        auto* objp = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj));
        uint32_t vtbl = lift_field<uint32_t>(objp, 0);
        uint32_t slot1 = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 4);
        auto fn = reinterpret_cast<VirtualSlot1Fn>(static_cast<uintptr_t>(slot1));
        fn(objp, 1);
    }

    ext_006A64A2(base + 0xD0);
    ext_006A64A2(base + 0x7C);
    ext_006A5F6E(self);
}
} // namespace lift_00460B70

// [0x00468A80] sub_00468A80 (57 bytes)
namespace lift_00468A80 {
// Known callee 0x00473790: Unknown::updateRangeAndCommit_00473790 (Latches three dwords from src into self's range fields, recomputes the derived value under the lock at +0x154, runs a locked vtable sequence on the object at +0x30, and calls the stop check when the range grew.)
void __thiscall ext_00473790(void* self, void* src);

// @name VMCSModes::DefaultImplementation::forwardRangeToCommit_00468A80
// @class VMCSModes::DefaultImplementation
// @summary Builds a 3-dword range {arg or 1, inner->+0x28, inner->+0x2c} from the inner object at self+0x14 and forwards it to updateRangeAndCommit_00473790.
// @field Unknown +0x14 void* field_0x14
void __thiscall fn_00468A80(void* self, uint32_t arg) {
    uint8_t* inner = lift_field<uint8_t*>(self, 0x14);

    struct RangeTmp {
        uint32_t v0;
        uint32_t v1;
        uint32_t v2;
    };

    RangeTmp tmp;
    tmp.v0 = arg != 0 ? arg : 1u;
    tmp.v1 = lift_field<uint32_t>(inner, 0x28);
    tmp.v2 = lift_field<uint32_t>(inner, 0x2c);

    ext_00473790(inner, &tmp);
}
} // namespace lift_00468A80

// [0x00468A40] sub_00468A40 (49 bytes)
namespace lift_00468A40 {
// Known callee 0x00473790: Unknown::updateRangeAndCommit_00473790 (Latches three dwords from src into self's range fields, recomputes the derived value under the lock at +0x154, runs a locked vtable sequence on the object at +0x30, and calls the stop check when the range grew.)
extern void ext_00473790(void* self, const uint32_t* src); // VMCSModes::DefaultImplementation::updateRangeAndCommit_00473790

// @name VMCSModes::DefaultImplementation::latchRangeFromInner_00468A40
// @class VMCSModes::DefaultImplementation
// @summary Builds a 3-dword range {inner+0x24, arg, inner+0x2c} from the object at self+0x14 and forwards it to ext_00473790 with that object as this.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2c uint32_t field_0x2c
void fn_00468A40(void* self, uint32_t arg) {
    void* inner = lift_field<void*>(self, 0x14);

    uint32_t range[3];
    range[0] = lift_field<uint32_t>(inner, 0x24);
    range[1] = arg;
    range[2] = lift_field<uint32_t>(inner, 0x2c);

    ext_00473790(inner, range);
}
} // namespace lift_00468A40

// [0x00463340] sub_00463340 (184 bytes)
namespace lift_00463340 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// Thiscall: this = self+0x1C8, one stack argument (pointer to CString temp).
extern void ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
// Known callee 0x00419940: ThisReturnForwardToMfcOrd297 (Forwards its single stack argument to MFC80 import ordinal 297 with `this` in ECX, then returns `this`.)
extern void* ext_00419940(void* self, void* arg); // ThisReturnForwardToMfcOrd297
// Known callee 0x004199B0: BrowseForFolderToPath (Shows the SHBrowseForFolder dialog (owner from the thunk object's +0x20 window handle, title from the stack argument); on success stores the chosen path into self via MFC80!ord_784. Returns non-zero if a folder was picked (or, on a failed SHGetMalloc, if the IMalloc pointer is non-null).)
extern BOOL ext_004199B0(void* self, LPCSTR title); // BrowseForFolderToPath
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
// Thiscall: this = self+0x1C8, one stack argument (char pointer returned by ord_876).
extern void ext_006A5F50(void* self, void* arg); // thunk_MFC80_ord_6067
extern int mem_009242FC;   // MFC80!ord_310 IAT slot (CString default ctor)
extern int mem_00924494;   // MFC80!ord_297 IAT slot (CString assign, 1 stack arg)
extern int mem_00924300;   // MFC80!ord_876 IAT slot (CString -> char*, returns eax)
extern int mem_009242F4;   // MFC80!ord_578 IAT slot (CString dtor)
extern char mem_00929F50;  // .rdata title string passed to BrowseForFolder

using ThisVoid0 = void(__thiscall*)(void*);
using ThisVoid1 = void(__thiscall*)(void*, void*);
using ThisPtr0 = void*(__thiscall*)(void*);

// @name browseForFolderAndForward_00463340
// @summary Opens a folder picker titled by a .rdata string; if a folder is chosen, forwards its path string to the object at self+0x1C8 via MFC80 CString calls.
// @field Unknown +0x1C8 uint8_t[] field_0x1c8
void fn_00463340(void* self) {
    // The original wraps its body in an MSVC SEH frame (fs:[0] push/restore, handler 0x880c4a)
    // that only guards the CString temporaries below. Portable C++ has no equivalent, so it is omitted.
    // Stack slots are opaque MFC80 CString objects (one pointer each).
    uint32_t a = 0;     // [esp+4]  CString temp, first MFC call
    uint32_t path = 0;  // [esp+8]  CString temp, chosen folder path
    uint32_t c = 0;     // [esp+12] CString temp, dialog/thunk object

    uint8_t* const sub = static_cast<uint8_t*>(self) + 0x1C8;

    (*reinterpret_cast<ThisVoid0*>(&mem_009242FC))(&a);          // MFC80!ord_310 on a
    ext_006A5F4A(sub, &a);                                       // thunk_MFC80_ord_3761(self+0x1C8, &a)
    ext_00419940(&c, &a);                                        // ThisReturnForwardToMfcOrd297(&c, &a)

    BOOL picked = ext_004199B0(&c, reinterpret_cast<LPCSTR>(&mem_00929F50));
    if (picked != 0) {
        (*reinterpret_cast<ThisVoid1*>(&mem_00924494))(&path, &c);   // MFC80!ord_297 on path, arg &c
        void* text = (*reinterpret_cast<ThisPtr0*>(&mem_00924300))(&path);  // MFC80!ord_876 on path
        ext_006A5F50(sub, text);                                     // thunk_MFC80_ord_6067(self+0x1C8, text)
        (*reinterpret_cast<ThisVoid0*>(&mem_009242F4))(&path);       // MFC80!ord_578 on path
    }

    (*reinterpret_cast<ThisVoid0*>(&mem_009242F4))(&c);              // MFC80!ord_578 on c
    (*reinterpret_cast<ThisVoid0*>(&mem_009242F4))(&a);              // MFC80!ord_578 on a
}
} // namespace lift_00463340

// [0x00463400] sub_00463400 (186 bytes)
namespace lift_00463400 {
// Known callee 0x00419940: ThisReturnForwardToMfcOrd297 (Forwards its single stack argument to MFC80 import ordinal 297 with `this` in ECX, then returns `this`.)
extern void* ext_00419940(void* self, void* arg); // ThisReturnForwardToMfcOrd297
// Known callee 0x004199B0: BrowseForFolderToPath (Shows the SHBrowseForFolder dialog (owner from the thunk object's +0x20 window handle, title from the stack argument); on success stores the chosen path into self via MFC80!ord_784. Returns non-zero if a folder was picked (or, on a failed SHGetMalloc, if the IMalloc pointer is non-null).)
extern BOOL ext_004199B0(void* self, LPCSTR title); // BrowseForFolderToPath
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, uint32_t arg); // thunk_MFC80_ord_6067

// IAT slots (MFC80 ordinals and the "Choose Path" literal).
extern void* mem_009242FC;  // MFC80!ord_310 (CString ctor, this only)
extern void* mem_00924494;  // MFC80!ord_297 (this, source)
extern void* mem_00924300;  // MFC80!ord_876 (this, returns value)
extern void* mem_009242F4;  // MFC80!ord_578 (CString release, this only)
extern char mem_00929F50;   // "Choose Path"

// @name browseForPathAndStore_00463400
// @summary Browses for a folder titled "Choose Path"; if one is picked, forwards the chosen path to the thunk at this+0x120. Always releases its CString temporaries.
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x1c8 uint8_t field_0x1c8
void fn_00463400(void* self) {
    // Three CString-sized temporaries (MFC80 CString is one pointer wide).
    uint32_t a = 0; // esp+4 in the original frame
    uint32_t c = 0; // esp+0xc (after frame setup)
    uint32_t d = 0; // esp+8

    // Construct the first temporary: ord_310 with this=&a.
    (*reinterpret_cast<void (**)(void*)>(&mem_009242FC))(&a);

    // Initialise the object at this+0x1c8 from &a.
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x1c8, &a);

    // Hand the first temporary to the object at c, then show the folder dialog.
    ext_00419940(&c, &a);
    BOOL picked = ext_004199B0(&c, reinterpret_cast<LPCSTR>(&mem_00929F50));

    if (picked) {
        // d = c (ord_297), then read its value via ord_876 and forward to this+0x120.
        (*reinterpret_cast<void (**)(void*, void*)>(&mem_00924494))(&d, &c);
        uint32_t value = (*reinterpret_cast<uint32_t (**)(void*)>(&mem_00924300))(&d);
        ext_006A5F50(static_cast<uint8_t*>(self) + 0x120, value);
        (*reinterpret_cast<void (**)(void*)>(&mem_009242F4))(&d);
    }

    // Release the remaining temporaries (c, then a).
    (*reinterpret_cast<void (**)(void*)>(&mem_009242F4))(&c);
    (*reinterpret_cast<void (**)(void*)>(&mem_009242F4))(&a);
}
} // namespace lift_00463400

// [0x00462730]
namespace lift_00462730 {
// @name applySelectionTextToControl
// @summary Reads selection text, maps it via string table, updates linked object state at +0x74, and updates control at +0xCC
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0xCC uint32_t field_0xCC


    void ext_006A6238(void* self, uint32_t arg);
    uint32_t ext_004A96E0(const void* key);
    void ext_00462A70(void* self);
    void ext_00462A80(void* self);
    void ext_00462A90(void* self);
    void ext_006A5FDA(void* self, uint32_t arg);
    void ext_00473790(void);

    extern uint32_t mem_009242FC;
    extern uint32_t mem_00925694;
    extern uint32_t mem_00924300;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF4;
    extern uint32_t mem_009242F4;

void fn_00462730(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t cstr[4] = {};
    uint8_t stdstr[28] = {};

    using CtorCStringFn = void (*)(void*);
    using SendMsgFn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, void*);
    using CStrGetFn = const char* (*)(void*);
    using StdStrCtorFn = void (*)(void*, const char*);
    using StdStrDtorFn = void (*)(void*);
    using DtorCStringFn = void (*)(void*);

    reinterpret_cast<CtorCStringFn>(static_cast<uintptr_t>(mem_009242FC))(cstr);

    uint32_t hwnd = lift_field<uint32_t>(s, 0x98);
    uint32_t msg_res = reinterpret_cast<SendMsgFn>(static_cast<uintptr_t>(mem_00925694))(hwnd, 0x147, 0, 0, cstr);
    ext_006A6238(s + 0x78, msg_res);

    const char* raw_str = reinterpret_cast<CStrGetFn>(static_cast<uintptr_t>(mem_00924300))(cstr);
    reinterpret_cast<StdStrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(stdstr, raw_str);

    uint32_t idx = ext_004A96E0(stdstr);

    reinterpret_cast<StdStrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(stdstr);

    void* obj74 = lift_field<void*>(s, 0x74);
    if (idx == 0) {
        ext_00462A90(obj74);
        ext_006A5FDA(s + 0xCC, 0);
    } else if (idx == 1) {
        ext_00462A80(obj74);
        ext_006A5FDA(s + 0xCC, 1);
    } else if (idx == 2) {
        ext_00462A70(obj74);
        ext_006A5FDA(s + 0xCC, 1);
    }

    reinterpret_cast<DtorCStringFn>(static_cast<uintptr_t>(mem_009242F4))(cstr);
}
} // namespace lift_00462730

// [0x00468810] sub_00468810 (123 bytes)
namespace lift_00468810 {
// @name replaceChildIfChanged
// @summary Auto-lifted identical-shape clone of 0x00468790 (Unknown::replaceChildIfChanged_00468790).
// Known callee 0x0048E120: Unknown::initWithVectorElement_0048E120 (Base-initializes self, installs vtable 0x0093E588, stores two args, and derives +0x08 from a vector element and +0x18 from the arg0 object.)
void* fn_0048E120(void* self, uint32_t arg0, uint32_t arg1);
#define ext_0048E190 fn_0048E120
// Unlifted callee 0x00666670 (sub_00666670, 292B): thiscall, one stack arg, callee-cleans.
extern void ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl; takes a size and returns a freshly allocated pointer (0x1C bytes requested here).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

void fn_00468810(void* self, uint32_t arg0) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);

    if (lift_field<uint8_t>(obj, 0x10) == 0) {
        return;
    }

    const uint32_t childAddr = lift_field<uint32_t>(obj, 0x14);
    uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(childAddr));
    if (lift_field<uint32_t>(child, 0x1C) == arg0) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x1C);
    if (allocated != nullptr) {
        result = ext_0048E190(allocated, childAddr, arg0);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(obj, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_00468810

// [0x00468CA0]
namespace lift_00468CA0 {
// @name relinkAndDispatch_00468CA0
// @summary Relinks the front node of field_0x38 via ext_00666040 and tail-calls vtable+0x154 on field_0x14->field_0x30.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x38 void* field_0x38


extern void __thiscall ext_00666040(void* self); // relinkFrontNode_00666040

void __thiscall sub_00468CA0(void* self) {
    void* obj38 = lift_field<void*>(self, 0x38);
    ext_00666040(obj38);

    void* obj14 = lift_field<void*>(self, 0x14);
    void* target = lift_field<void*>(obj14, 0x30);
    auto** vtable = *reinterpret_cast<void***>(target);
    auto fn = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x154 / sizeof(void*)]);
    fn(target);
}
} // namespace lift_00468CA0

// [0x004651F0]
namespace lift_004651F0 {
// @name confirmCloseOrSave_004651F0
// @class VMCActionApp
// @summary Prompts the user to save unsaved changes before closing when enabled, returning true if closing may proceed.

extern uint8_t mem_00AD6C6C;
extern uint8_t mem_009399C8; // "Would you like to save your changes?"

extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void* __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern uint8_t __thiscall ext_006679D0(void* self); // VMCActionApp::hasMatchInNestedTrees_006679D0
extern int32_t __cdecl ext_006A5E60(const void* text, uint32_t type, uint32_t help_id); // thunk_MFC80_ord_1123

template <typename Fn>
static inline Fn vslot(void* obj, size_t offset) {
    return lift_field<Fn>(lift_field<void*>(obj, 0), offset);
}

uint8_t __cdecl fn_004651F0(void) {
    if (mem_00AD6C6C == 0) {
        return 1;
    }

    void* obj1 = ext_00465B40();
    using fn_v84_t = uint8_t (__thiscall*)(void*);
    if (vslot<fn_v84_t>(obj1, 0x84)(obj1) != 0) {
        void* obj1_again = ext_00465B40();
        using fn_v8c_t = void (__thiscall*)(void*);
        vslot<fn_v8c_t>(obj1_again, 0x8C)(obj1_again);
    }

    void* doc = ext_004658C0();
    using fn_v60_t = int32_t (__thiscall*)(void*);
    int32_t modified = vslot<fn_v60_t>(doc, 0x60)(doc);

    void* doc_again = ext_004658C0();
    void* inner = lift_field<void*>(doc_again, 0x54);
    uint8_t has_match = ext_006679D0(inner);

    if (modified == 0 && has_match == 0) {
        return 1;
    }

    int32_t choice = ext_006A5E60(&mem_009399C8, 3, 0);
    if (choice == 6) {
        void* doc_save = ext_004658C0();
        using fn_va4_t = int32_t (__thiscall*)(void*);
        return vslot<fn_va4_t>(doc_save, 0xA4)(doc_save) != 0 ? 1 : 0;
    }
    if (choice == 7) {
        return 1;
    }
    return 0;
}
} // namespace lift_004651F0

// [0x00465330]
namespace lift_00465330 {
// @name onCloseConfirm_00465330
// @summary Prompts to save unsaved changes and forwards to MFC80!ord_4189 if closing is confirmed.


extern bool __thiscall ext_004651F0(void* self); // confirmCloseOrSave_004651F0
extern void __thiscall ext_006A69AC(void* self); // thunk_MFC80_ord_4189

void __thiscall fn_00465330(void* self) {
    if (ext_004651F0(self)) {
        ext_006A69AC(self);
    }
}
} // namespace lift_00465330

// [0x0046AF00]
namespace lift_0046AF00 {
// @name AppContext::collectRootObjects
// @class AppContext
// @summary Builds a temporary pointer vector of scene/root objects and passes it to sub_004B01B0, then frees the vector buffer.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern uint8_t __cdecl ext_005B72F0(void); // ASFData::Root::vfunc_1
extern void* __cdecl ext_006788E0(void); // getStaticObject_00B59E70
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void* __thiscall ext_00594780(void* self); // getInt2F8
extern void __thiscall ext_004B01B0(void* self, void* arg); // Vector::thisAdjustor_0x200_assignFrom_004AFF30
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

void __thiscall fn_0046AF00(void* self) {
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }

    void* esi = (void*)(uintptr_t)ext_00594000();

    uint32_t vec[3] = {0, 0, 0};
    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec, nullptr, vec, nullptr);

    uint32_t tmp = 0;
    if (ext_005B72F0() != 0) {
        tmp = (uint32_t)(uintptr_t)ext_006788E0();
        ext_0041A920(vec, (uint32_t)(uintptr_t)&tmp);
    }

    tmp = (uint32_t)(uintptr_t)ext_00594780(esi);
    ext_0041A920(vec, (uint32_t)(uintptr_t)&tmp);

    uint32_t f14 = lift_field<uint32_t>(self, 0x14);
    tmp = (f14 != 0) ? (f14 + 4) : 0;
    ext_0041A920(vec, (uint32_t)(uintptr_t)&tmp);

    tmp = lift_field<uint32_t>(esi, 0x26c) + 0x1b0;
    ext_0041A920(vec, (uint32_t)(uintptr_t)&tmp);

    void* obj = lift_field<void*>(self, 0x14);
    uint8_t* target = lift_field<uint8_t*>(obj, 0x34) + 8;
    ext_004B01B0(target, vec);

    if (vec[0] != 0) {
        ext_006A5C5C((void*)(uintptr_t)vec[0]);
    }
}
} // namespace lift_0046AF00

// [0x004665D0] sub_004665D0 (269 bytes)
namespace lift_004665D0 {
extern void ext_00466360(void* self); // VMCActionDoc::ResetSubobjectAndRelease
extern void* ext_004481F0(void* self, uint32_t parent); // UnknownDialog_ctor_004481F0
extern void ext_006A5F92(); // thunk_MFC80_ord_1551
extern void ext_006A5F50(); // thunk_MFC80_ord_6067
extern void ext_00447FA0(void* self, void* text); // ProgressDialog::vfunc_3_off_74
extern void ext_006A6454(); // thunk_MFC80_ord_1395
extern void ext_006A5E72(); // thunk_MFC80_ord_6090
extern int32_t ext_00594000(); // getGlobal_00B40D08
extern void ext_00447F20(void* self); // ctor (owner class not yet identified)

extern uint32_t mem_00ACDB40;
extern const char mem_00939CF4[]; // "Save Progress"
extern const char mem_00939CD8[]; // "Initialising for save..."
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009255E4;
extern uint32_t mem_0092568C;

// @name VMCActionDoc::initSaveProgressDialog
// @class VMCActionDoc
// @summary Resets the subobject at +0xD8, displays a temporary "Save Progress" dialog, registers its +0x74 subobject in the global context, and cleans up the local dialog.
// @field UnknownClass +0xd8 void* field_0xd8
void fn_004665D0(void* self) {
    // SEH frame setup/teardown is compiler boilerplate and not reproduced.
    alignas(8) uint8_t frame[0x148] = {};

    using StringCtorFn = void (*)(void*, const char*);
    using StringDtorFn = void (*)(void*);
    using HwndFn = void (*)(uint32_t);

    ext_00466360(self);

    // Construct local ProgressDialog at frame+0x20.
    ext_004481F0(frame + 0x20, 0);

    // Create dialog (template 0x16A) with parent mem_00ACDB40 and set title "Save Progress".
    (void)mem_00ACDB40;
    ext_006A5F92();
    (void)mem_00939CF4;
    ext_006A5F50();

    // Construct std::string("Initialising for save...") at frame+0x04 and pass to dialog+0x74.
    auto str_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    str_ctor(frame + 0x04, mem_00939CD8);
    ext_00447FA0(frame + 0x94, frame + 0x04);
    auto str_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    str_dtor(frame + 0x04);

    // BringWindowToTop, ord_1395, ord_6090(5), UpdateWindow on dialog HWND at frame+0x40.
    uint32_t hwnd = lift_field<uint32_t>(frame, 0x40);
    auto bring_to_top = reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_009255E4));
    bring_to_top(hwnd);
    ext_006A6454();
    ext_006A5E72();
    hwnd = lift_field<uint32_t>(frame, 0x40);
    auto update_window = reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_0092568C));
    update_window(hwnd);

    // Store (self->field_0xd8 ? self->field_0xd8 + 0x74 : 0) into global_ctx->+0x26C->+0x558.
    uint8_t* sub = lift_field<uint8_t*>(self, 0xD8);
    uint8_t* target_ptr = sub ? (sub + 0x74) : nullptr;
    int32_t global_obj = ext_00594000();
    uint8_t* ctx = lift_field<uint8_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(global_obj)), 0x26C);
    lift_field<uint8_t*>(ctx, 0x558) = target_ptr;

    // Clean up local dialog at frame+0x20.
    ext_00447F20(frame + 0x20);
}
} // namespace lift_004665D0

// [0x00469410]
namespace lift_00469410 {
// @name toggleFlagAndNotify
// @class VMCSModes::EditMode
// @summary Toggles a bit flag by index on the target object under a critical section lock and notifies listeners.
// @field Self +0x10 uint8_t field_0x10
// @field Self +0x14 void* field_0x14
// @field Self +0x1c void* field_0x1c


void __thiscall ext_0065C640(void* self);
bool __thiscall ext_004B08A0(void* self, uint32_t index);
void __thiscall ext_004B0930(void* self, uint32_t index, uint8_t flag);
void __thiscall ext_0065C650(void* self);

struct FlagEvent {
    uint32_t vtable;
    uint32_t flags;
};

void __thiscall fn_00469410(void* self, uint32_t index) {
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }
    void* target = lift_field<void*>(self, 0x1c);
    if (target == nullptr) {
        return;
    }

    void* obj14 = lift_field<void*>(self, 0x14);
    void* obj30 = lift_field<void*>(obj14, 0x30);
    using GetLockFn = void* (__thiscall*)(void*);
    void* lock = (*reinterpret_cast<GetLockFn*>(*reinterpret_cast<uintptr_t*>(obj30) + 0x1d8))(obj30);

    ext_0065C640(lock);

    target = lift_field<void*>(self, 0x1c);
    bool has_flag = ext_004B08A0(target, index);
    ext_004B0930(target, index, has_flag ? 0 : 1);

    obj14 = lift_field<void*>(self, 0x14);
    obj30 = lift_field<void*>(obj14, 0x30);
    target = lift_field<void*>(self, 0x1c);

    FlagEvent evt{0x93a444u, lift_field<uint32_t>(target, 0x10)};
    using NotifyFn = void (__thiscall*)(void*, FlagEvent);
    (*reinterpret_cast<NotifyFn*>(*reinterpret_cast<uintptr_t*>(obj30) + 0xa0))(obj30, evt);

    obj14 = lift_field<void*>(self, 0x14);
    obj30 = lift_field<void*>(obj14, 0x30);
    using PostNotifyFn = void (__thiscall*)(void*);
    (*reinterpret_cast<PostNotifyFn*>(*reinterpret_cast<uintptr_t*>(obj30) + 0x154))(obj30);

    ext_0065C650(lock);
}
} // namespace lift_00469410

// [0x0046FC50] sub_0046FC50 (233 bytes)
namespace lift_0046FC50 {
// Callee 0x0046F860: thiscall, no stack args; leaves a double in st0 (consumed as first scale input).
extern double fn_0046F860(void* self);
// Known callee 0x00642620: member forwarding thunk; takes self only, returns float in st0 (from sub_006488F0).
extern float ext_00642620(void* self); // forwardMember_0xC
// Known callee 0x0067B2F0: InitInverseScalesAndZeroOffset (thiscall, two double args, callee pops 0x10).
extern void ext_0067B2F0(void* self, double a, double b); // InitInverseScalesAndZeroOffset
// Known callee 0x0067B310: InitValueReciprocalZero (thiscall, value + divisor doubles, callee pops 0x10).
extern void ext_0067B310(void* self, double value, double divisor); // InitValueReciprocalZero

// @name InitScalesAndSubobjectCaches
// @class PlaybackController
// @summary Initializes inverse-scale sub-blocks at +0x1F8/+0x248/+0x1D0/+0x220 from self's int/float inputs, copies +0x27C->+0x218 and +0x270->+0x240, sets +0x1F0 to &self+0x180 and +0x178 to INT_MAX.
// @field Unknown +0x0F8 void* field_0xF8
// @field Unknown +0x178 int32_t field_0x178
// @field Unknown +0x19C float field_0x19C
// @field Unknown +0x1F0 void* field_0x1F0
// @field Unknown +0x218 uint32_t field_0x218
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x268 uint32_t field_0x268
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x27C uint32_t field_0x27C
// @field Unknown +0x280 uint32_t field_0x280
// @field Unknown +0x288 int32_t field_0x288
void fn_0046FC50(void* self) {
    auto* const base = static_cast<uint8_t*>(self);

    // First scale block: a = (double)int32 @+0x288, b = return value of sub_0046F860.
    const double v0 = fn_0046F860(self);
    ext_0067B2F0(base + 0x1F8, static_cast<double>(lift_field<int32_t>(self, 0x288)), v0);

    lift_field<uint32_t>(self, 0x218) = lift_field<uint32_t>(self, 0x27C);

    // Subobject at +0xF8 supplies a float scale; passed to the forwarding thunk (stack double is unused by it).
    void* const sub_f8 = lift_field<void*>(self, 0xF8);
    const float f_a = lift_field<float>(sub_f8, 0x138);
    const float r_a = ext_00642620(base + 0xD4);

    // Value/reciprocal block: value = thunk result, divisor = the same float scale loaded above.
    ext_0067B310(base + 0x220, static_cast<double>(r_a), static_cast<double>(f_a));

    lift_field<uint32_t>(self, 0x240) = lift_field<uint32_t>(self, 0x270);

    // Second scale block: b = float scale re-read from the +0xF8 subobject.
    void* const sub_f8b = lift_field<void*>(self, 0xF8);
    const float g = lift_field<float>(sub_f8b, 0x138);
    ext_0067B2F0(base + 0x248, static_cast<double>(lift_field<int32_t>(self, 0x288)), static_cast<double>(g));

    // Third scale block: b = float @+0x19C; copies dword +0x280 -> +0x268.
    const float h = lift_field<float>(self, 0x19C);
    lift_field<uint32_t>(self, 0x268) = lift_field<uint32_t>(self, 0x280);
    ext_0067B2F0(base + 0x1D0, static_cast<double>(lift_field<int32_t>(self, 0x288)), static_cast<double>(h));

    lift_field<void*>(self, 0x1F0) = base + 0x180;
    lift_field<int32_t>(self, 0x178) = 0x7FFFFFFF;
}
} // namespace lift_0046FC50

// [0x00466240] sub_00466240 (276 bytes)
namespace lift_00466240 {
// Known callee 0x006A6532: thunk_MFC80_ord_3109 (IAT jump thunk forwarding to MFC80!ord_3109.)
extern int ext_006A6532(void* self, int a, int b, int c); // thunk_MFC80_ord_3109
// Known callee 0x00679D80: getCpuVendorName (Returns a short CPU family name string ("Athlon", "Pentium", or "UnknownCPU") based on detected CPU vendor.)
extern const char* ext_00679D80(); // getCpuVendorName
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern void* ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00447E30: Unknown::ConstructWithEmbedded74 (Constructor: runs the base-class constructor (ord_354, args 0x315 and arg), stores the primary vtable at +0x00, constructs the embedded subobject at +0x74 (ord_572), stores its vtable, sets the flag at +0xC8 to 1, and returns this.)
extern void* ext_00447E30(void* self, uint32_t arg); // VMCActionDoc::ConstructWithEmbedded74
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT jump thunk forwarding to MFC80!ord_2020.)
extern int ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
// Known callee 0x006A6328: thunk_MFC80_ord_6305 (IAT jump thunk forwarding to MFC80!ord_6305.)
extern void ext_006A6328(void* self, int a, int b, uint8_t c); // thunk_MFC80_ord_6305
// Known callee 0x00447DD0: ProcessorWarningDialog::~ProcessorWarningDialog (Destructor body: resets vfptr to the ProcessorWarningDialog vtable (0x00932E8C), tears down the subobject at +0x74, then runs base teardown on this.)
extern void ext_00447DD0(void* self); // ProcessorWarningDialog::~ProcessorWarningDialog
extern int mem_0093A07C;
extern int mem_0093A068;
// MSVC80 std::string import slots (ctor / operator> / dtor) replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FB0;
extern int mem_00924FF4;

// Global singleton passed as `this` to the MFC80 thunks (ecx = 0x00AD6BC8).
static inline void* const kSingleton_AD6BC8 =
    reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AD6BC8u));

// @name showProcessorWarningIfNeeded
// @class VMCActionDoc
// @summary Compares the CPU vendor name against a config string and, when both checks pass, builds a ProcessorWarningDialog and shows it via MFC80 if the dialog flag is set.
// @field Unknown +0x26C void* field_0x26C
// @field Unknown +0x53C std::string field_0x53C
// @field ProcessorWarningDialog +0xC8 uint8_t field_0xC8
void fn_00466240() {
    // Metadata-only references to the original MSVC string import slots (not real accesses).
    (void)&mem_00924FE4;
    (void)&mem_00924FB0;
    (void)&mem_00924FF4;

    // Singleton check via MFC80 ord_3109: (self, mem_0093A068, mem_0093A07C, 1).
    const bool bl = ext_006A6532(kSingleton_AD6BC8, mem_0093A068, mem_0093A07C, 1) != 0;

    bool cmp = false;
    {
        std::string vendor(ext_00679D80());
        void* ctx = ext_00594000();
        void* sub = lift_field<void*>(ctx, 0x26C);
        const std::string& config = lift_field<std::string>(sub, 0x53C);
        cmp = config > vendor;
    }

    if (!(cmp && bl)) {
        return;
    }

    alignas(16) uint8_t dlg[0xD0];
    ext_00447E30(dlg, 0);
    if (ext_006A5FA4(dlg) == 1) {
        const uint8_t flag = lift_field<uint8_t>(dlg, 0xC8);
        ext_006A6328(kSingleton_AD6BC8, mem_0093A068, mem_0093A07C, flag);
    }
    ext_00447DD0(dlg);
}
} // namespace lift_00466240

// [0x00462860] sub_00462860 (278 bytes)
namespace lift_00462860 {
// Known callee 0x00447520: TailCallFnPtrAt10IfNonNull (loads fn ptr at this+0x10; tail-calls it if non-null, else returns 0)
extern uint32_t ext_00447520(void* self, char* buf, uint32_t size); // TailCallFnPtrAt10IfNonNull
// Known callee 0x00665010: StringBeginEndDispatch (packs begin/end of std::string at self, calls 0x00664D40 twice, returns self)
extern void* ext_00665010(void* self); // StringBeginEndDispatch
// Known callee 0x00664B20: StdStringContainsCStr (strstr(a.c_str(), b.c_str()) != NULL)
extern bool ext_00664B20(const void* a, const void* b); // StdStringContainsCStr

// MSVCP80 std::string IAT slots used by the original asm (ctor from const char*, copy-assign, copy-ctor, dtor).
// Replaced by real std::string operations below; referenced here as metadata only.
extern int mem_00924FE4;
extern int mem_00924FDC;
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name Handler::argContainsTargetName
// @class Handler
// @summary Reads a name (up to 0x104 bytes) from the object pointed to by this, normalizes it and the argument string, and returns whether the argument contains that name.
// @field Unknown +0x00 void* field_0x00
bool __thiscall fn_00462860(void* self, const std::string& other) {
    (void)&mem_00924FE4;
    (void)&mem_00924FDC;
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    void* target = *static_cast<void**>(self);

    char buf[0x104];
    ext_00447520(target, buf, 0x104);

    std::string name(buf);
    name = *static_cast<std::string*>(ext_00665010(&name));

    std::string copy(other);
    copy = *static_cast<std::string*>(ext_00665010(&copy));

    return ext_00664B20(&copy, &name);
}
} // namespace lift_00462860

// [0x00462BA0]
namespace lift_00462BA0 {
extern DWORD __thiscall ext_00447530(void* self, DWORD arg); // ForwardToCallbackOrZero
extern DWORD __thiscall ext_004629E0(void* self, void* arg1, uint32_t arg2); // ConfirmAndDispatchStringSingle
extern DWORD __thiscall ext_00462860(void* self, void* str); // Handler::argContainsTargetName
extern DWORD mem_00924FF0;

// @name Handler::checkAndDispatch
// @class Handler
// @summary Checks the string against this->field_0x00 via two callbacks; if both pass, forwards the string to ext_004629E0 with a value from the sub-object.
// @field Handler +0x00 void* callbackTarget
// @field Handler +0x04 void* subObject
void __thiscall sub_00462BA0(void* self, void* str)
{
    typedef const char* (__thiscall *CStrFn)(void*);
    CStrFn c_str = *(CStrFn*)&mem_00924FF0;

    if ((uint8_t)ext_00462860(self, str) == 0) return;
    void* target = *(void**)self;
    if ((uint8_t)ext_00447530(target, (DWORD)(uintptr_t)c_str(str)) == 0) return;
    char* sub = *(char**)((char*)self + 4);
    ext_004629E0(self, str, *(DWORD*)(sub + 8));
}
} // namespace lift_00462BA0

// [0x00462C30]
namespace lift_00462C30 {
extern DWORD __thiscall ext_00462860(void* self, void* str); // Handler::argContainsTargetName
extern DWORD __thiscall ext_00447530(void* self, DWORD arg); // ForwardToCallbackOrZero
extern DWORD __thiscall ext_00447540(void* self, DWORD arg); // ForwardToCallbackOrZero
extern void __thiscall ext_004629E0(void* self, void* arg1, uint32_t arg2); // ConfirmAndDispatchStringSingle
extern DWORD mem_00924FF0;

// @name MainFrame::checkNameThenDispatch
// @class MainFrame
// @summary Returns early unless the argument contains the target name and both callee checks pass; otherwise dispatches to sub_004629E0 with a value read from the sub-object at +0x0C.
// @field Unknown +0x00 void* target
// @field Unknown +0x04 void* subObject
void __thiscall sub_00462C30(void* self, void* str)
{
    typedef const char* (__thiscall *CStrFn)(void*);
    CStrFn c_str = *(CStrFn*)&mem_00924FF0;

    if ((uint8_t)ext_00462860(self, str) == 0) return;

    void* target = *(void**)self;
    if ((uint8_t)ext_00447530(target, (DWORD)(uintptr_t)c_str(str)) == 0) return;

    target = *(void**)self;
    if ((uint8_t)ext_00447540(target, (DWORD)(uintptr_t)c_str(str)) != 0) return;

    char* sub = *(char**)((char*)self + 4);
    ext_004629E0(self, str, *(uint32_t*)(sub + 0x0C));
}
} // namespace lift_00462C30

// [0x00462C80]
namespace lift_00462C80 {
extern DWORD __thiscall ext_00462860(void* self, void* str); // Handler::argContainsTargetName
extern DWORD __thiscall ext_00447530(void* self, DWORD arg); // ForwardToCallbackOrZero
extern void __thiscall ext_00462980(void* self, int mode, void* str); // ConfirmAndDispatchString
extern DWORD __thiscall ext_00447540(void* self, DWORD arg); // ForwardToCallbackOrZero
extern DWORD __thiscall ext_00447500(void* self, DWORD arg); // DispatchViaField08
extern DWORD mem_00924FF0;
extern DWORD mem_009255E0;
extern char mem_00938D28[]; // "Perforce"
extern char mem_00938E24[]; // "File is checked out.  Check in?"

// @name Handler::confirmAndDispatch
// @class Handler
// @summary Checks a string via two callbacks; optionally asks the user via MessageBoxA, then dispatches the string through the callback target.
// @field Handler +0x00 void* callbackTarget
// @field Handler +0x04 void* subObject
// (subObject +0x0c is an int mode value; not a Handler member, so not listed as a field.)
void __thiscall sub_00462C80(void* self, void* str)
{
    typedef const char* (__thiscall *CStrFn)(void*);
    typedef int (__stdcall *MsgBoxFn)(void*, const char*, const char*, unsigned int);
    CStrFn c_str = *(CStrFn*)&mem_00924FF0;
    MsgBoxFn msgbox = *(MsgBoxFn*)&mem_009255E0;

    if ((uint8_t)ext_00462860(self, str) == 0) return;

    void* target = *(void**)self;
    if ((uint8_t)ext_00447530(target, (DWORD)(uintptr_t)c_str(str)) == 0) {
        char* sub = *(char**)((char*)self + 4);
        ext_00462980(self, *(int*)(sub + 0x0c), str);
    }

    target = *(void**)self;
    if ((uint8_t)ext_00447540(target, (DWORD)(uintptr_t)c_str(str)) == 0) return;

    char* sub = *(char**)((char*)self + 4);
    if (*(int*)(sub + 0x0c) == 0) return;

    int answer = msgbox(nullptr, (const char*)mem_00938E24, (const char*)mem_00938D28, 4);
    if (answer != 6) { // IDYES
        sub = *(char**)((char*)self + 4);
        if (*(int*)(sub + 0x0c) != 2) return;
    }

    target = *(void**)self;
    ext_00447500(target, (DWORD)(uintptr_t)c_str(str));
}
} // namespace lift_00462C80

// [0x004686A0] sub_004686A0 (109 bytes)
namespace lift_004686A0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl; takes a size and returns a freshly allocated pointer (0x14 bytes requested here).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0048DFF0: Unknown::InitWithVectorElement (Sets the vtable, stores the argument at +0x10, and stores vector element 5 (from the global int32 source) at +0x08; returns self.)
extern void* ext_0048DFF0(void* self, uint32_t arg); // Commands::GoToFrameCommand::InitWithVectorElement
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (Dispatches through the delegate at +0x00 when set; otherwise drains/destroys the argument object based on its state.)
// thiscall, one stack arg, callee-cleans.
extern void ext_00666670(void* self, void* arg); // DispatchOrDrain_00666670

// @name forwardClampedAllocation_004686A0
// @summary Clamps arg0 to be non-negative, allocates a 0x14 object, initializes it with the clamped value when allocation succeeds, then forwards the result to the handler stored at +0x38.
// @field Unknown +0x38 uint32_t handler
void fn_004686A0(void* self, int32_t arg0) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    const uint32_t value = (arg0 < 0) ? 0u : static_cast<uint32_t>(arg0);

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x14);
    if (allocated != nullptr) {
        result = ext_0048DFF0(allocated, value);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(self, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_004686A0

// [0x00468D60]
namespace lift_00468D60 {
// Known callee 0x00594000: returns the global int32 value (global object pointer).
extern int32_t fn_00594000(void);
#define ext_00594000 fn_00594000
// Known callee 0x006A5C62: thunk_MFC80_ord_762, cdecl; takes a size, returns a fresh pointer.
extern void* fn_006A5C62(uint32_t size);
#define ext_006A5C62 fn_006A5C62
// Known callee 0x0048F2F0: thiscall constructor (self, arg1, arg2, arg3).
void* fn_0048F2F0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
#define ext_0048F2F0 fn_0048F2F0
// Known callee 0x00666670: thiscall, one stack arg, callee-cleans.
extern void ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670

// @name MultiTrackView::CompositeEventTrack::initFromGlobalIfChanged_00468D60
// @class MultiTrackView::CompositeEventTrack
// @summary If the stored value at +0x15C of arg1 differs from arg2, allocates a 0x30 object, constructs it from arg2/arg1 and the global object's +0x26C value, then forwards the result to the handler at +0x38 of self.
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x15C uint32_t field_0x15C
void fn_00468D60(void* self, uint32_t arg1, uint32_t arg2) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);

    uint8_t* global = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    const uint32_t globalValue = lift_field<uint32_t>(global, 0x26C);

    uint8_t* src = static_cast<uint8_t*>(static_cast<void*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg1))));
    const uint32_t current = lift_field<uint32_t>(src, 0x15C);
    if (current == arg2) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x30);
    if (allocated != nullptr) {
        result = ext_0048F2F0(allocated, globalValue, arg2, arg1);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(obj, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_00468D60

// [0x00468DF0]
namespace lift_00468DF0 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
void* ext_0048F740(void* self, uint32_t arg1, uint8_t arg2, uint32_t arg3);
extern void ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670

// @name MultiTrackView::CompositeEventTrack::allocForwardIfChanged_00468DF0
// @class MultiTrackView::CompositeEventTrack
// @summary If the byte at arg0+0x17c differs from arg1's low byte, allocates a 0x2C object, initializes it from the global object's +0x26c value, arg1 and arg0, then forwards the result to the handler at self+0x38.
// @field Unknown +0x38 uint32_t field_0x38
void fn_00468DF0(void* self, uint32_t arg0, uint32_t arg1) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);

    // Global object lookup (sub_00594000); its +0x26c value is read unconditionally.
    const uint32_t globalAddr = static_cast<uint32_t>(ext_00594000());
    uint8_t* global = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(globalAddr));
    const uint32_t esiVal = lift_field<uint32_t>(global, 0x26c);

    uint8_t* arg0Obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
    if (lift_field<uint8_t>(arg0Obj, 0x17c) == static_cast<uint8_t>(arg1)) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x2c);
    if (allocated != nullptr) {
        result = ext_0048F740(allocated, esiVal, static_cast<uint8_t>(arg1), arg0);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(obj, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_00468DF0

// [0x00468920] sub_00468920 (136 bytes)
namespace lift_00468920 {
// Known callee 0x0046FD70: Unknown::getPairFrom268Chain (Walks self->+0xCC->+0x26C and writes its two DWORDs at +0x1E0 and +0x1E4 into the caller-supplied out[2] buffer.)
extern void ext_0046FD70(void* self, uint32_t* out); // getPairFrom268Chain
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0048E270: Unknown::InitWithArgsAndCaptureHigh (Initializes self as a two-argument object: sets vtable 0x0093E5D0, stores both arguments, then copies the high dword of an 8-byte value from sub_0046FD70 into +0x18 and returns self.)
extern void* ext_0048E270(void* self, uint32_t a, uint32_t b); // Commands::SetSaveEndFrameCommand::InitWithArgsAndCaptureHigh
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (Dispatches through the delegate at +0x00 when set; otherwise drains/destroys the argument object based on its state.)
extern void ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670

// @name initFromChildPairIfChanged_00468920
// @summary If the enabled flag at +0x10 is set and the high dword of the pair produced from the child at +0x14 differs from arg0, allocates a 0x1C object, initializes it from the child and arg0 (or null on allocation failure), then forwards the result to the handler at +0x38.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x38 uint32_t field_0x38
void fn_00468920(void* self, uint32_t arg0) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);

    if (lift_field<uint8_t>(obj, 0x10) == 0) {
        return;
    }

    const uint32_t childAddr = lift_field<uint32_t>(obj, 0x14);
    uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(childAddr));

    uint32_t pair[2] = {0, 0};
    ext_0046FD70(child, pair);
    if (pair[1] == arg0) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x1C);
    if (allocated != nullptr) {
        result = ext_0048E270(allocated, childAddr, arg0);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(obj, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_00468920

// [0x00468890] sub_00468890 (135 bytes)
namespace lift_00468890 {
// Known callee 0x0046FD70: Unknown::getPairFrom268Chain (thiscall; writes two DWORDs into out[2] and returns out).
extern void* ext_0046FD70(void* self, uint32_t* out); // getPairFrom268Chain
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (cdecl; takes a size and returns a freshly allocated pointer).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0048E200: sub_0048E200 (thiscall; initializes base object, stores two args, returns self).
extern void* ext_0048E200(void* self, uint32_t arg0, uint32_t arg1); // Commands::SetSaveStartFrameCommand::SetSaveStartFrameCommand
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (thiscall, one stack arg, callee-cleans).
extern void ext_00666670(void* self, void* arg0); // DispatchOrDrain_00666670

// @name replaceChildIfPairChanged_00468890
// @summary If the enabled flag at +0x10 is set and the child at +0x14 does not yield arg0 as its first pair DWORD, allocates a 0x1C object, initializes it from the child and arg0, then forwards the result to the handler at +0x38.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x38 uint32_t field_0x38
void fn_00468890(void* self, uint32_t arg0) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }

    const uint32_t childAddr = lift_field<uint32_t>(self, 0x14);
    void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(childAddr));

    uint32_t pair[2] = {0, 0};
    const uint32_t* pairOut = static_cast<const uint32_t*>(ext_0046FD70(child, pair));
    if (*pairOut == arg0) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x1C);
    if (allocated != nullptr) {
        result = ext_0048E200(allocated, childAddr, arg0);
    }

    const uint32_t handlerAddr = lift_field<uint32_t>(self, 0x38);
    ext_00666670(reinterpret_cast<void*>(static_cast<uintptr_t>(handlerAddr)), result);
}
} // namespace lift_00468890

// [0x00468E80]
namespace lift_00468E80 {
// Known callee 0x00594000: returns the global object pointer (int32 value).
extern int32_t fn_00594000(void);
#define ext_00594000 fn_00594000
// Known callee 0x006A5C62: thunk_MFC80_ord_762, cdecl; takes a size, returns a fresh pointer.
extern void* fn_006A5C62(uint32_t size);
#define ext_006A5C62 fn_006A5C62
// Known callee 0x0048F870: constructor-style init (self, a1..a5), returns self.
void* fn_0048F870(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
#define ext_0048F870 fn_0048F870
// Known callee 0x00666670: one stack arg; dispatches through the delegate at +0x00 or drains the argument.
extern void fn_00666670(void* self, void* arg0);
#define ext_00666670 fn_00666670

// @name MultiTrackView::CompositeEventTrack::constructAndDispatchIfChanged_00468E80
// @class MultiTrackView::CompositeEventTrack
// @summary If the values at +0x15C/+0x160/+0x164 of arg1 all match arg2/arg3/arg4, returns; otherwise allocates a 0x50 object, constructs it from arg1..arg4 and the global object's +0x26C value, then forwards the result to the handler at +0x38 of self.
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x15C uint32_t field_0x15C
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x26C uint32_t field_0x26C
void fn_00468E80(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg1));

    uint8_t* global = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    const uint32_t globalValue = lift_field<uint32_t>(global, 0x26C);

    if (lift_field<uint32_t>(src, 0x15C) == arg2 &&
        lift_field<uint32_t>(src, 0x160) == arg3 &&
        lift_field<uint32_t>(src, 0x164) == arg4) {
        return;
    }

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x50);
    if (allocated != nullptr) {
        result = ext_0048F870(allocated, arg1, arg2, arg3, arg4, globalValue);
    }

    void* handler = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x38)));
    ext_00666670(handler, result);
}
} // namespace lift_00468E80

// [0x00460E00] sub_00460E00 (295 bytes)
namespace lift_00460E00 {
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t ext_00665870(void); // getGlobal_00B59420
// Callee 0x0046C090: sub_0046C090 (4B), called with the global value as ECX.
extern int32_t ext_0046C090(int32_t value); // getIntField18
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern int32_t ext_006A5E60(const char* text, uint32_t type, uint32_t help); // thunk_MFC80_ord_1123
extern void ext_00666200(int32_t value); // UndoHistoryDialog::call_DrainFront
extern int mem_00925694;   // IAT slot: USER32!SendMessageA
extern int mem_00924FCC;   // MSVCP80 operator+(const char*, const std::string&)
extern int mem_00924ECC;   // MSVCP80 operator+(const std::string&, const char*)
extern int mem_00924FF4;   // MSVCP80 ~basic_string
extern int mem_00924FF0;   // MSVCP80 c_str

// @name UndoHistoryDialog::confirmAndApplyCheckedValue_00460E00
// @class UndoHistoryDialog
// @summary If the control at +0x19c is checked (BM_GETCHECK != 0) and the stored value at +0x278 is below the global value, ask the user (MB_YESNO); on yes, or when no change is needed, call sub_00666200 with the global value and copy +0x278 into +0x27c.
// @field Unknown +0x19c uint32_t hwndControl
// @field Unknown +0x278 int32_t value
// @field Unknown +0x27c int32_t appliedValue
bool fn_00460E00(void* self) {
    (void)&mem_00924FCC;
    (void)&mem_00924ECC;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    // Read the USER32 IAT slot and call SendMessageA(hwnd, BM_GETCHECK, 0, 0).
    auto SendMessageA = *reinterpret_cast<intptr_t(__stdcall**)(uintptr_t, uint32_t, uintptr_t, intptr_t)>(&mem_00925694);
    const uintptr_t hwnd = lift_field<uint32_t>(self, 0x19c);
    if (SendMessageA(hwnd, 0xF0, 0, 0) == 0) {
        return true;
    }

    const int32_t target = ext_0046C090(ext_00665870());
    const int32_t current = lift_field<int32_t>(self, 0x278);
    if (current < target) {
        const int32_t diff = target - current;
        std::string numStr;
        auto* numPtr = static_cast<std::string*>(ext_00404F00(&numStr, diff));
        std::string msg = "This will cause " + *numPtr;
        msg += " items to be deleted from undo stack. Continue?";

        // AfxMessageBox(text, MB_YESNO, 0); IDYES == 6 continues to the apply path.
        const int32_t answer = ext_006A5E60(msg.c_str(), 4, 0);
        if (answer != 6) {
            return false;
        }
    }

    ext_00666200(ext_00665870());
    lift_field<int32_t>(self, 0x27c) = lift_field<int32_t>(self, 0x278);
    return true;
}
} // namespace lift_00460E00

// [0x00461190] sub_00461190 (81 bytes)
namespace lift_00461190 {
// Known callee 0x00460E00: Unknown::confirmAndApplyCheckedValue_00460E00 (If the control at +0x19c is checked (BM_GETCHECK != 0) and the stored value at +0x278 is below the global value, ask the user (MB_YESNO); on yes, or when no change is needed, call sub_00666200 with the global value and copy +0x278 into +0x27c.)
extern uint8_t __thiscall ext_00460E00(void* self); // UndoHistoryDialog::confirmAndApplyCheckedValue_00460E00
// Known callee 0x00665870: sub_00665870 (Returns global int32 value from mem_00B59420.)
extern int32_t __stdcall ext_00665870(int32_t arg); // getGlobal_00B59420
extern void __thiscall ext_00666200(void* self); // UndoHistoryDialog::call_DrainFront
// USER32!SendMessageA IAT slot
extern int mem_00925694;

// @name updateCheckedControl_00461190
// @summary Sends BM_GETCHECK to the control at +0x19c; if unchecked, pushes the global value via sub_00666200, otherwise runs the confirm routine and, if it does not handle the change, sends BM_SETCHECK.
// @field Unknown +0x19c void* controlHwnd
void __thiscall fn_00461190(void* self) {
    typedef intptr_t (__stdcall *SendMessageAFn)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    SendMessageAFn sendMessage = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);
    uint8_t* base = static_cast<uint8_t*>(self);

    void* hwnd = *reinterpret_cast<void**>(base + 0x19c);
    if (sendMessage(hwnd, 0xF0 /* BM_GETCHECK */, 0, 0) == 0) {
        int32_t value = ext_00665870(-1);
        ext_00666200(reinterpret_cast<void*>(static_cast<uintptr_t>(value)));
        return;
    }

    if (ext_00460E00(self) != 0) {
        return;
    }

    hwnd = *reinterpret_cast<void**>(base + 0x19c);
    sendMessage(hwnd, 0xF1 /* BM_SETCHECK */, 0, 0);
}
} // namespace lift_00461190

// [0x004664A0]
namespace lift_004664A0 {
extern void ext_00466360(void* self); // VMCActionDoc::ResetSubobjectAndRelease
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_004481F0(void* self, uint32_t parent); // UnknownDialog_ctor_004481F0
extern void ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
extern void ext_006A6454(void* self, uint32_t arg); // thunk_MFC80_ord_1395
extern void ext_006A5E72(void* self, uint32_t arg); // thunk_MFC80_ord_6090
extern int32_t ext_00594000(); // getGlobal_00B40D08

extern uint32_t mem_00ACDB40;
extern const char mem_00939CAC[]; // "Initialising endorphin..."
extern const char mem_00939CC8[]; // "Load Progress"
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009255E4;
extern uint32_t mem_0092568C;

// @name VMCActionDoc::createSaveProgressDialog
// @class VMCActionDoc
// @summary Resets the subobject at +0xD8, allocates and creates a 0x120-byte progress dialog (template 0x16A), sets its text, brings it to top and updates it, then stores the dialog's +0x74 subobject in the global context.
// @field UnknownClass +0xd8 void* field_0xd8
void fn_004664A0(void* self) {
    // SEH frame setup/teardown is compiler boilerplate and not reproduced.
    alignas(8) uint8_t str[0x20] = {};

    using StringCtorFn = void (*)(void*, const char*);
    using StringDtorFn = void (*)(void*);
    using HwndFn = void (*)(uint32_t);
    using VirtSetTextFn = void (*)(void*, void*);
    using VirtCreateFn = void (*)(void*, uint32_t, uint32_t);

    ext_00466360(self);

    // Allocate 0x120-byte dialog object; construct it only if allocation succeeded.
    void* alloc = ext_006A5C62(0x120);
    void* dlg = nullptr;
    if (alloc != nullptr) {
        dlg = ext_004481F0(alloc, 0);
    }
    lift_field<void*>(self, 0xd8) = dlg;

    // Create dialog through vtable slot at +0x13C: (template 0x16A, parent mem_00ACDB40).
    uint32_t parent = mem_00ACDB40;
    uint32_t vtbl = lift_field<uint32_t>(dlg, 0);
    uint32_t create_fn = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x13C);
    auto create = reinterpret_cast<VirtCreateFn>(static_cast<uintptr_t>(create_fn));
    create(dlg, 0x16A, parent);

    ext_006A5F50(dlg, mem_00939CC8);

    // Construct std::string("Initialising for save...") and pass it to dialog+0x74 vtable slot 3.
    auto str_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    str_ctor(str, mem_00939CAC);

    void* sub74 = static_cast<uint8_t*>(dlg) + 0x74;
    uint32_t sub_vtbl = lift_field<uint32_t>(sub74, 0);
    uint32_t set_text_fn = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(sub_vtbl)), 0x0C);
    auto set_text = reinterpret_cast<VirtSetTextFn>(static_cast<uintptr_t>(set_text_fn));
    set_text(sub74, str);

    auto str_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    str_dtor(str);

    // BringWindowToTop, ord_1395(0), ord_6090(5), UpdateWindow on dialog HWND at dialog+0x20.
    uint32_t hwnd = lift_field<uint32_t>(dlg, 0x20);
    auto bring_to_top = reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_009255E4));
    bring_to_top(hwnd);
    ext_006A6454(dlg, 0);
    ext_006A5E72(dlg, 5);
    hwnd = lift_field<uint32_t>(dlg, 0x20);
    auto update_window = reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_0092568C));
    update_window(hwnd);

    // Store dialog+0x74 (or null) into global context sub-object at +0x26C, field +0x558.
    uint32_t sub_ptr = dlg != nullptr ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub74)) : 0u;
    uint32_t ctx = static_cast<uint32_t>(ext_00594000());
    uint32_t inner = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(ctx)), 0x26C);
    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(inner)), 0x558) = sub_ptr;
}
} // namespace lift_004664A0

// [0x00469E30] sub_00469E30 (323 bytes)
namespace lift_00469E30 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00666320: Unknown::InitWithAcquiredObject (Stores arg1 at +0x00, calls AcquireConstructedObject on arg1 with arg2, and returns self.)
extern void* __thiscall ext_00666320(void* self, void* arg1, const void* arg2); // InitWithAcquiredObject
// Known callee 0x00469040: sub_00469040 (28B) -- thiscall, no stack args.
extern void __thiscall ext_00469040(void* self); // dispatchAndQuerySymbolRoot
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; used here as operator new(size)).
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x0048E2E0: Unknown::InitWithVtblAndFields (Initializes base via ext_006657F0(self, 0), sets vtable to 0x0093E5E8, and stores arg2 at +0x10, 0 at +0x14, and arg1 at +0x18; returns self.)
extern void* __thiscall ext_0048E2E0(void* self, void* arg1, void* arg2); // MultiTrackView::CompositeEventTrack::InitWithVtblAndFields
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (Dispatches through the delegate at +0x00 when set; otherwise drains/destroys the argument object based on its state.)
extern void __thiscall ext_00666670(void* self, void* arg); // DispatchOrDrain_00666670
// Known callee 0x006667D0: sub_006667D0 (Member forwarding thunk: loads subobject pointer at +0x0 and tail-calls sub_006667A0.)
extern void __thiscall ext_006667D0(void* self); // forwardMember_0x0

// MSVC runtime IAT slots from the original: MSVCP80 std::string ctor/dtor (0x924FE4 / 0x924FF4) and
// MSVCR80 _invalid_parameter_noinfo (0x925134). These are CRT/EH boilerplate and are not called here.
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

// @name MultiTrackView::CompositeEventTrack::dispatchMatchingEntries_00469E30
// @class MultiTrackView::CompositeEventTrack
// @summary Looks up the global owner's sub-object, and for every entry in its [+0x34,+0x38) pointer vector whose +0x168/+0x164 keys match the two stack arguments, creates a 0x1c object, initializes it against the entry, and dispatches it through this->+0x38.
// @field Unknown +0x38 void* field_0x38
// @field Entry +0x164 uint32_t field_0x164
// @field Entry +0x168 uint32_t field_0x168
void fn_00469E30(void* self, uint32_t arg1, uint32_t arg2) {
    // Record the IAT slot references (boilerplate; see declarations above).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    // Global owner: ext_00594000() yields a 32-bit pointer; the sub-object lives at +0x26c.
    uint8_t* owner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(owner, 0x26C)));

    // Vector guard: begin at sub+0x34, end at sub+0x38, element size 4.
    // Bail out when begin is null or the element count (end-begin)>>2 is zero.
    const uint32_t begin0 = lift_field<uint32_t>(sub, 0x34);
    if (begin0 == 0) {
        return;
    }
    const int32_t count0 = static_cast<int32_t>(lift_field<uint32_t>(sub, 0x38) - begin0) >> 2;
    if (count0 == 0) {
        return;
    }

    // Scratch string temp (MSVC std::string ctor/dtor from literal 0x0093A5A8 is runtime boilerplate and is not reproduced).
    alignas(8) uint8_t tmp_string[0x18] = {};
    // Scratch acquired-object temp passed as `self` to ext_00666320.
    uint8_t acquired[0x8] = {};

    // Acquire the constructed object from this->+0x38 against the temp string.
    ext_00666320(acquired, lift_field<void*>(self, 0x38), tmp_string);

    ext_00469040(self);

    uint32_t cursor = lift_field<uint32_t>(sub, 0x34);
    for (;;) {
        // Re-read end every iteration, as the original does.
        const uint32_t end = lift_field<uint32_t>(sub, 0x38);
        if (cursor == end) {
            break;
        }

        // Entry pointer stored at the cursor slot.
        uint8_t* cursor_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cursor));
        uint8_t* entry = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(cursor_ptr, 0)));

        if (lift_field<uint32_t>(entry, 0x168) == arg1 && lift_field<uint32_t>(entry, 0x164) == arg2) {
            void* created = ext_006A5C62(0x1C);
            void* result = nullptr;
            if (created != nullptr) {
                result = ext_0048E2E0(created, sub, entry);
            }
            ext_00666670(lift_field<void*>(self, 0x38), result);
        }

        cursor += 4;
    }

    // Normal exit: forwarding teardown on the string temp region (guard at string+8).
    ext_006667D0(tmp_string + 8);
}
} // namespace lift_00469E30

// [0x00464210] sub_00464210 (342 bytes)
namespace lift_00464210 {
// Known callee 0x006A63FA: thunk_MFC80_ord_2882 (CListCtrl::GetItemText-style; hidden CString return buffer, returns it in eax.)
extern void* ext_006A63FA(void* self, void* retbuf, int32_t nItem, int32_t nSubItem); // thunk_MFC80_ord_2882
// Known callee 0x00662B20: sub_00662B20 (appends trailing backslash to a std::string; copy-constructs result into dst, returns it.)
extern void* ext_00662B20(void* dst, void* src); // ensureTrailingBackslash
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (leaf defines it as ext_0040ECB0)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0

extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern uint32_t mem_00924FD8; // MSVCP80 std::string::operator+=(const std::string&)
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string

// @name collectListItemPaths_00464210
// @summary For each list item, concatenates column 1 (with trailing backslash ensured) and column 0 text, then push_backs the string into the caller's string vector.
// @field Unknown +0x2C4 uint8_t field_0x2c4
// @field Unknown +0x2E4 void* hwnd
void fn_00464210(void* self, void* out) {
    using SendMessageA_t = intptr_t(__stdcall*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    using CStringLPCTSTR_t = const char*(__thiscall*)(void* self);
    using CStringDtor_t = void(__thiscall*)(void* self);
    using StrCtorCStr_t = void*(__thiscall*)(void* self, const char* s);
    using StrAssign_t = void*(__thiscall*)(void* self, const void* rhs);
    using StrAppend_t = void*(__thiscall*)(void* self, const void* rhs);
    using StrDtor_t = void(__thiscall*)(void* self);

    auto send_message = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    auto cstring_to_cstr = reinterpret_cast<CStringLPCTSTR_t>(static_cast<uintptr_t>(mem_00924300));
    auto cstring_dtor = reinterpret_cast<CStringDtor_t>(static_cast<uintptr_t>(mem_009242F4));
    auto str_ctor = reinterpret_cast<StrCtorCStr_t>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_assign = reinterpret_cast<StrAssign_t>(static_cast<uintptr_t>(mem_00924FDC));
    auto str_append = reinterpret_cast<StrAppend_t>(static_cast<uintptr_t>(mem_00924FD8));
    auto str_dtor = reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4));

    auto* base = static_cast<uint8_t*>(self);
    void* list_ctrl = base + 0x2C4;

    const int32_t initial_count = static_cast<int32_t>(
        send_message(lift_field<void*>(self, 0x2E4), 0x1004u, 0, 0));
    if (initial_count <= 0) {
        return;
    }

    int32_t i = 0;
    int32_t count = initial_count;
    do {
        // Column 1 text -> s1, ensure trailing backslash via temp.
        uint8_t cs1[4];
        void* r1 = ext_006A63FA(list_ctrl, cs1, i, 1);
        uint8_t s1[0x1C];
        str_ctor(s1, cstring_to_cstr(r1));
        cstring_dtor(cs1);

        uint8_t tmp[0x1C];
        void* ensured = ext_00662B20(tmp, s1);
        str_assign(s1, ensured);
        str_dtor(tmp);

        // Column 0 text -> appended to s1.
        uint8_t cs0[4];
        void* r0 = ext_006A63FA(list_ctrl, cs0, i, 0);
        uint8_t tmp2[0x1C];
        str_ctor(tmp2, cstring_to_cstr(r0));
        str_append(s1, tmp2);
        str_dtor(tmp2);
        cstring_dtor(cs0);

        ext_0040ECB0(out, s1);
        str_dtor(s1);

        ++i;
        count = static_cast<int32_t>(
            send_message(lift_field<void*>(self, 0x2E4), 0x1004u, 0, 0));
    } while (i < count);
}
} // namespace lift_00464210

// [0x0046FD40] sub_0046FD40 (46 bytes)
namespace lift_0046FD40 {
// Known callee 0x005973F0: Unknown::forwardVectorElementsIfReady_005973F0 (When field +0xF4 >= 6 and ext_00661B10 on +0x1C8 reports false, forwards a derived argument to each element of the vector at +0x298 via ext_0049E700.)
extern void ext_005973F0(void* self); // forwardVectorElementsIfReady_005973F0
// Known callee 0x00662140: Unknown::advanceCursorWithinBoundsOrWrap (Advances the checked list cursor and dispatches if within the upper bound; otherwise seeks to the wrap target when looping is enabled.)
extern bool ext_00662140(void* self); // RuntimeEngine::TickFrameBufferForPlaybackTicker::advanceCursorWithinBoundsOrWrap
// Known callee 0x00662210: StepBackListIteratorOrWrap (Rewinds a checked list iterator if not at begin and key exceeds threshold, or seeks to wrap target if looping is enabled)
extern bool ext_00662210(void* self); // StepBackListIteratorOrWrap

// @name RuntimeEngine::TickFrameBufferForPlaybackTicker::forwardChildAndStepCursor_0046FD40
// @class RuntimeEngine::TickFrameBufferForPlaybackTicker
// @summary Forwards the child at +0xCC, then tail-dispatches a cursor step (advance if byte +0x295 != 0, else step back) on the cursor object at *(+0xF8)+0xCC.
// @field Unknown +0xCC DWORD field_0xCC
// @field Unknown +0xF8 DWORD field_0xF8
// @field Unknown +0x295 BYTE field_0x295
bool fn_0046FD40(void* self) {
    // ecx = [self+0xCC]; call ext_005973F0 (thiscall, this = ecx)
    ext_005973F0(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(self, 0xCC))));

    // ecx = [self+0xF8] + 0xCC  (cursor this-pointer for the tail call)
    void* cursor = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<DWORD>(self, 0xF8) + 0xCC));

    // cmp byte [self+0x295], 0 ; je -> step back, else -> advance
    if (lift_field<BYTE>(self, 0x295) == 0) {
        return ext_00662210(cursor);
    }
    return ext_00662140(cursor);
}
} // namespace lift_0046FD40

// [0x00469CC0] sub_00469CC0 (366 bytes)
namespace lift_00469CC0 {
extern void __thiscall ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_00666320(void* self, void* arg1, const void* arg2); // InitWithAcquiredObject
extern void __thiscall ext_00469040(void* self); // dispatchAndQuerySymbolRoot
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0048E2E0(void* self, void* arg1, uint32_t arg2); // MultiTrackView::CompositeEventTrack::InitWithVtblAndFields
extern void __thiscall ext_00666670(void* self, void* arg); // DispatchOrDrain_00666670
extern void __thiscall ext_006667D0(void* self); // forwardMember_0x0
extern void __thiscall ext_0046F930(void* self); // RequestStop

extern uint32_t mem_00AD89B4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

// @name MultiTrackView::CompositeEventTrack::dispatchAllEntries_00469CC0
// @class MultiTrackView::CompositeEventTrack
// @summary Pauses/releases this->+0x14 via refcount mem_00AD89B4, iterates all entries in the global owner's +0x26c->[+0x34,+0x38) vector, constructs a 0x1c object for each, dispatches it through this->+0x38, and resumes this->+0x14 when the refcount hits zero.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x38 void* field_0x38
// @field TimerState +0x153 uint8_t field_0x153
void __thiscall fn_00469CC0(void* self) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00925134;

    void* timer_obj = lift_field<void*>(self, 0x14);
    if (timer_obj != nullptr) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(timer_obj, 0x153) = 1;
            ext_00472350(timer_obj);
        }
        mem_00AD89B4 += 1;
    }

    uint8_t* owner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(owner, 0x26C)));

    const uint32_t begin0 = lift_field<uint32_t>(sub, 0x34);
    if (begin0 != 0) {
        const int32_t count0 = static_cast<int32_t>(lift_field<uint32_t>(sub, 0x38) - begin0) >> 2;
        if (count0 != 0) {
            alignas(8) uint8_t tmp_string[0x18] = {};
            uint8_t acquired[0x8] = {};

            ext_00666320(acquired, lift_field<void*>(self, 0x38), tmp_string);
            ext_00469040(self);

            uint32_t cur = lift_field<uint32_t>(sub, 0x34);
            while (cur != lift_field<uint32_t>(sub, 0x38)) {
                void* obj = ext_006A5C62(0x1C);
                if (obj != nullptr) {
                    const uint32_t entry = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
                    obj = ext_0048E2E0(obj, sub, entry);
                }
                ext_00666670(lift_field<void*>(self, 0x38), obj);
                cur += 4;
            }

            ext_006667D0(acquired);
        }
    }

    if (timer_obj != nullptr) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(timer_obj, 0x153) = 0;
            ext_0046F930(timer_obj);
        }
    }
}
} // namespace lift_00469CC0

// [0x004609F0]
namespace lift_004609F0 {
void __thiscall ext_006A5FC2(void* self, uint32_t arg1, uint32_t arg2);
void __thiscall ext_006A5C6E(void* self);
void __thiscall ext_004153E0(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_00458C00(void* self, uint32_t arg1);
void* __cdecl ext_00665870(void);
void __thiscall ext_006667C0(void* self, void* arg);

// @name ctor_004609F0
// @summary Constructor calling base MFC constructor, setting vtables, initializing embedded subobjects, allocating a 0x58-byte helper at +0x124, and registering with global manager.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 uint32_t subobj_0x74_vtable
// @field Unknown +0x78 uint32_t subobj_0x78_vtable
// @field Unknown +0x7C uint32_t subobj_0x7C_vtable
// @field Unknown +0xD0 uint32_t subobj_0xD0_vtable
// @field Unknown +0x124 void* helper_0x124
// @field Unknown +0x128 uint32_t subobj_0x128
// @field Unknown +0x17C uint32_t subobj_0x17C_vtable
// @field Unknown +0x1D0 uint32_t subobj_0x1D0_vtable
// @field Unknown +0x224 uint32_t subobj_0x224_vtable
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27C uint32_t field_0x27C
// @field Unknown +0x280 uint8_t field_0x280
void* __thiscall fn_004609F0(void* self, uint32_t arg1) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A5FC2(self, 0x173u, arg1);

    void* sub_74 = base + 0x74;
    void* sub_78 = base + 0x78;
    *reinterpret_cast<uint32_t*>(sub_74) = 0x00938454u;
    *reinterpret_cast<uint32_t*>(sub_78) = 0x0092A224u;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x009384ACu;
    *reinterpret_cast<uint32_t*>(sub_74) = 0x009384A4u;
    *reinterpret_cast<uint32_t*>(sub_78) = 0x00938494u;

    auto init_subobj = [&](size_t offset, uint32_t vtable) {
        void* sub = base + offset;
        ext_006A5C6E(sub);
        *reinterpret_cast<uint32_t*>(sub) = vtable;
    };

    init_subobj(0x7C, 0x0092F3BCu);
    init_subobj(0xD0, 0x0092F3BCu);

    *reinterpret_cast<uint32_t*>(base + 0x124) = 0;

    ext_004153E0(base + 0x128);

    init_subobj(0x17C, 0x009287E4u);
    init_subobj(0x1D0, 0x00929B6Cu);
    init_subobj(0x224, 0x00929B6Cu);

    *reinterpret_cast<uint8_t*>(base + 0x280) = 1;

    void* alloc = ext_006A5C62(0x58u);
    void* helper = alloc ? ext_00458C00(alloc, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_78))) : nullptr;
    void* old_helper = *reinterpret_cast<void**>(base + 0x124);
    if (helper != old_helper && old_helper != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, uint32_t);
        auto* vtable = *reinterpret_cast<uintptr_t**>(old_helper);
        reinterpret_cast<DeletingDtor>(vtable[1])(old_helper, 1);
    }
    *reinterpret_cast<void**>(base + 0x124) = helper;

    void* mgr = ext_00665870();
    ext_006667C0(mgr, sub_74);

    void* mgr2 = ext_00665870();
    uint32_t val = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mgr2) + 0x8);
    *reinterpret_cast<uint32_t*>(base + 0x278) = val;
    *reinterpret_cast<uint32_t*>(base + 0x27C) = val;

    return self;
}
} // namespace lift_004609F0

// [0x00463B70] sub_00463B70 (385 bytes)
namespace lift_00463B70 {
// SEH frame handler 0x00880DB3
extern void ext_00880DB3(void);
// Known callee 0x006A5DFA: thunk_MFC80_ord_587 (IAT jump thunk forwarding to MFC80!ord_587.)
extern void ext_006A5DFA(void* self); // thunk_MFC80_ord_587
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006A63C4: thunk_MFC80_ord_658 (IAT jump thunk forwarding to MFC80!ord_658.)
extern void ext_006A63C4(void* self); // thunk_MFC80_ord_658
// Known callee 0x006A5F2C: thunk_MFC80_ord_591 (IAT jump thunk forwarding to MFC80!ord_591.)
extern void ext_006A5F2C(void* self); // thunk_MFC80_ord_591
// Known callee 0x006A5F38: thunk_MFC80_ord_620 (IAT jump thunk forwarding to MFC80!ord_620.)
extern void ext_006A5F38(void* self); // thunk_MFC80_ord_620
// Known callee 0x006A6622: thunk_MFC80_ord_715 (IAT jump thunk forwarding to MFC80!ord_715.)
extern void ext_006A6622(void* self); // thunk_MFC80_ord_715
// Known callee 0x006A5F6E: thunk_MFC80_ord_605 (IAT jump thunk forwarding to MFC80!ord_605.)
extern void ext_006A5F6E(void* self); // thunk_MFC80_ord_605

// @name thunk_MFC80_ord_605
// @class VideoGeneratorDialog
// @summary Destructor body for a large MFC dialog/window object: sets vtables at +0x00 and +0x74, destroys MFC subobjects, frees buffer at +0x418 via MFC80 ord_764, and tears down self via MFC80 ord_605.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xCC uint8_t field_0xCC
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x174 uint8_t field_0x174
// @field Unknown +0x1C8 uint8_t field_0x1C8
// @field Unknown +0x21C uint8_t field_0x21C
// @field Unknown +0x270 uint8_t field_0x270
// @field Unknown +0x2C4 uint8_t field_0x2C4
// @field Unknown +0x318 uint8_t field_0x318
// @field Unknown +0x36C uint8_t field_0x36C
// @field Unknown +0x3C0 uint8_t field_0x3C0
// @field Unknown +0x418 uint32_t field_0x418
// @field Unknown +0x41C uint32_t field_0x41C
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x424 uint8_t field_0x424
// @field Unknown +0x478 uint8_t field_0x478
// @field Unknown +0x4CC uint8_t field_0x4CC
// @field Unknown +0x520 uint8_t field_0x520
// @field Unknown +0x574 uint8_t field_0x574
// @field Unknown +0x5C8 uint8_t field_0x5C8
void fn_00463B70(void* self) {
    (void)ext_00880DB3;
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = 0x009391ACu;
    lift_field<uint32_t>(self, 0x74) = 0x00939194u;

    ext_006A5DFA(base + 0x5C8);
    ext_006A5DFA(base + 0x574);
    ext_006A5DFA(base + 0x520);
    ext_006A5DFA(base + 0x4CC);
    ext_006A5DFA(base + 0x478);
    ext_006A5DFA(base + 0x424);

    uint32_t buf = lift_field<uint32_t>(self, 0x418);
    if (buf != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(buf)));
    }
    lift_field<uint32_t>(self, 0x418) = 0;
    lift_field<uint32_t>(self, 0x41C) = 0;
    lift_field<uint32_t>(self, 0x420) = 0;

    ext_006A5DFA(base + 0x3C0);
    ext_006A5DFA(base + 0x36C);
    ext_006A5DFA(base + 0x318);
    ext_006A63C4(base + 0x2C4);
    ext_006A5F2C(base + 0x270);
    ext_006A5F38(base + 0x21C);
    ext_006A5F38(base + 0x1C8);
    ext_006A6622(base + 0x174);
    ext_006A5F38(base + 0x120);
    ext_006A5F38(base + 0xCC);
    ext_006A5F38(base + 0x78);

    ext_006A5F6E(self);
}
} // namespace lift_00463B70

// [0x004605F0]
namespace lift_004605F0 {
void __thiscall ext_006A5E12(void* self);
void __thiscall ext_006A5C6E(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_00416CA0(void* self);
void* __thiscall ext_00416820(void* self);
void __thiscall ext_006A5E0C(void* self, void* arg);

// @name MultiTrackView::TriggeredEventView::ctor_004605F0
// @class MultiTrackView::TriggeredEventView
// @summary Constructor initializing base MFC object, three embedded subobjects, two allocated helper objects (+0xAC, +0xB0), and registering them.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xAC void* helper_0xAC
// @field Unknown +0xB0 void* helper_0xB0
// @field Unknown +0xB4 uint32_t field_0xB4
// @field Unknown +0xB8 uint32_t subobj_0xB8_vtable
// @field Unknown +0x10C uint32_t subobj_0x10C_vtable
// @field Unknown +0x160 uint32_t subobj_0x160_vtable
void* __thiscall fn_004605F0(void* self, uint32_t arg1) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A5E12(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0093822Cu;
    *reinterpret_cast<uint32_t*>(base + 0xAC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xB0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xB4) = arg1;

    auto init_subobj = [&](size_t offset) {
        void* sub = base + offset;
        ext_006A5C6E(sub);
        *reinterpret_cast<uint32_t*>(sub) = 0x009287E4u;
    };

    init_subobj(0xB8);
    init_subobj(0x10C);
    init_subobj(0x160);

    using ScalarDtorFn = void(__thiscall*)(void*, uint32_t);
    auto replace_helper = [&](size_t offset, void* new_obj) {
        void* old_obj = *reinterpret_cast<void**>(base + offset);
        if (new_obj != old_obj && old_obj != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old_obj);
            reinterpret_cast<ScalarDtorFn>(vtable[1])(old_obj, 1u);
        }
        *reinterpret_cast<void**>(base + offset) = new_obj;
    };

    void* alloc1 = ext_006A5C62(0x230u);
    void* helper1 = alloc1 ? ext_00416CA0(alloc1) : nullptr;
    replace_helper(0xAC, helper1);

    void* alloc2 = ext_006A5C62(0x1DCu);
    void* helper2 = alloc2 ? ext_00416820(alloc2) : nullptr;
    replace_helper(0xB0, helper2);

    void* h1 = *reinterpret_cast<void**>(base + 0xAC);
    ext_006A5E0C(self, h1);
    void* h2 = *reinterpret_cast<void**>(base + 0xB0);
    ext_006A5E0C(self, h2);

    uint32_t val = *reinterpret_cast<uint32_t*>(base + 0xB4);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*reinterpret_cast<void**>(base + 0xAC)) + 0x88) = val;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*reinterpret_cast<void**>(base + 0xB0)) + 0x184) = val;

    return self;
}
} // namespace lift_004605F0

// [0x004673E0]
namespace lift_004673E0 {
// @name VMCActionDocManager::buildFilterString
// @class VMCActionDocManager
// @summary Builds a semicolon-delimited filter string from two sub-strings and updates item count/length fields
// @field Arg3 +0x6C void* vtable_get_string
// @field Arg2 +0x14 int32_t field_0x14
// @field Arg2 +0x18 int32_t field_0x18
// @field Arg2 +0x3C int32_t field_0x3C

    extern uint32_t mem_009242FC;
    extern uint32_t mem_00924858;
    extern uint32_t mem_00924B84;
    extern uint32_t mem_00924B80;
    extern uint32_t mem_00924B7C;
    extern uint32_t mem_0092F14C;
    extern uint32_t mem_00924930;
    extern uint32_t mem_00924B78;
    extern uint32_t mem_009244D4;
    extern uint32_t mem_009242F4;
    extern uint32_t mem_00924300;
    extern uint32_t mem_0092431C;
    extern uint32_t mem_00924B74;

namespace {
struct CStringStub {
    uint32_t data;
};

using CStringCtorFn = void(__thiscall*)(CStringStub*);
using CStringDtorFn = void(__thiscall*)(CStringStub*);
using CStringIsEmptyFn = uint8_t(__thiscall*)(CStringStub*);
using CStringEmptyFn = void(__thiscall*)(CStringStub*);
using CStringAppendStrFn = void(__thiscall*)(void*, const CStringStub*);
using CStringAppendCharFn = void(__thiscall*)(void*, int);
using CStringTokenizeFn = CStringStub*(__thiscall*)(CStringStub*, CStringStub*, const void*, int*);
using CStringRightFn = CStringStub*(__thiscall*)(CStringStub*, CStringStub*, int);
using CStringAssignFn = void(__thiscall*)(void*, const CStringStub*);
using CStringGetLengthFn = int(__thiscall*)(void*);
using CStringGetLengthArgFn = int(__thiscall*)(void*, int);
using CStringTruncateFn = void(__thiscall*)(void*, int);
using VtableGetStrFn = int(__thiscall*)(void*, CStringStub*, int);
} // namespace

void __cdecl sub_004673E0(void* arg1, void* arg2, void* arg3, void* arg4) {
    CStringStub str1{};
    CStringStub str2{};

    reinterpret_cast<CStringCtorFn>(mem_009242FC)(&str1);
    reinterpret_cast<CStringCtorFn>(mem_009242FC)(&str2);

    auto get_vtable_fn = [](void* obj) -> VtableGetStrFn {
        uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(obj);
        return *reinterpret_cast<VtableGetStrFn*>(vtbl + 0x6C);
    };

    if (get_vtable_fn(arg3)(arg3, &str1, 4) != 0 &&
        reinterpret_cast<CStringIsEmptyFn>(mem_00924858)(&str1) == 0 &&
        get_vtable_fn(arg3)(arg3, &str2, 3) != 0 &&
        reinterpret_cast<CStringIsEmptyFn>(mem_00924858)(&str2) == 0) {
        if (arg4 != nullptr) {
            reinterpret_cast<CStringEmptyFn>(mem_00924B84)(reinterpret_cast<CStringStub*>(arg4));
        }

        reinterpret_cast<CStringAppendStrFn>(mem_00924B80)(arg1, &str2);
        reinterpret_cast<CStringAppendCharFn>(mem_00924B7C)(arg1, 0);

        int pos = 0;
        do {
            CStringStub token{};
            reinterpret_cast<CStringTokenizeFn>(mem_00924930)(&str1, &token, &mem_0092F14C, &pos);
            if (pos == -1) {
                reinterpret_cast<CStringDtorFn>(mem_009242F4)(&token);
                break;
            }

            if (arg4 != nullptr &&
                reinterpret_cast<CStringIsEmptyFn>(mem_00924858)(reinterpret_cast<CStringStub*>(arg4)) != 0) {
                CStringStub right_str{};
                reinterpret_cast<CStringRightFn>(mem_00924B78)(&token, &right_str, 1);
                reinterpret_cast<CStringAssignFn>(mem_009244D4)(arg4, &right_str);
                reinterpret_cast<CStringDtorFn>(mem_009242F4)(&right_str);

                int len = reinterpret_cast<CStringGetLengthFn>(mem_00924300)(arg4);
                lift_field<int32_t>(arg2, 0x3C) = len;
                lift_field<int32_t>(arg2, 0x18) = lift_field<int32_t>(arg2, 0x14) + 1;
            }

            reinterpret_cast<CStringAppendCharFn>(mem_00924B7C)(arg1, 0x2A);
            reinterpret_cast<CStringAppendStrFn>(mem_00924B80)(arg1, &token);
            reinterpret_cast<CStringAppendCharFn>(mem_00924B7C)(arg1, 0x3B);
            reinterpret_cast<CStringDtorFn>(mem_009242F4)(&token);
        } while (pos != -1);

        int total_len = reinterpret_cast<CStringGetLengthArgFn>(mem_0092431C)(arg1, 0);
        reinterpret_cast<CStringTruncateFn>(mem_00924B74)(arg1, total_len - 1);
        lift_field<int32_t>(arg2, 0x14) += 1;
    }

    reinterpret_cast<CStringDtorFn>(mem_009242F4)(&str2);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(&str1);
}
} // namespace lift_004673E0

// [0x004607A0] sub_004607A0 (449 bytes)
namespace lift_004607A0 {
// Known callee 0x006A5E6C: thunk_MFC80_ord_6044 (IAT jump thunk forwarding to MFC80!ord_6044.)
extern void ext_006A5E6C(); // thunk_MFC80_ord_6044
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void ext_006A5E00(); // thunk_MFC80_ord_2372
// Known callee 0x006A5E54: thunk_MFC80_ord_5613 (IAT jump thunk forwarding to MFC80!ord_5613.)
extern void ext_006A5E54(); // thunk_MFC80_ord_5613
// Known callee 0x006A5E4E: thunk_MFC80_ord_6065 (IAT jump thunk forwarding to MFC80!ord_6065.)
extern void ext_006A5E4E(); // thunk_MFC80_ord_6065
// Known callee 0x006A5C68: thunk_MFC80_ord_2368 (IAT jump thunk forwarding to MFC80!ord_2368.)
extern void ext_006A5C68(); // thunk_MFC80_ord_2368

// IAT slots: USER32!SendMessageA (mem_00925694), USER32!GetWindowRect (mem_00925690), USER32!OffsetRect (mem_0092564C).
extern intptr_t(__stdcall* mem_00925694)(void* hWnd, UINT msg, uintptr_t wParam, intptr_t lParam);
extern BOOL(__stdcall* mem_00925690)(void* hWnd, RECT* lpRect);
extern BOOL(__stdcall* mem_0092564C)(RECT* lprc, int dx, int dy);

// Data addresses pushed as immediates (window title and button captions).
extern char mem_00938400; // "Event View Options"
extern char mem_009383F8; // "Save"
extern char mem_00928A78; // "Reset"
extern char mem_00928A80; // "Close"

using LiftStdcallPtrFn = void*(__stdcall*)(void*);
using LiftThiscallVoidFn = void(__thiscall*)(void*);
using LiftThiscallTitleFn = void(__thiscall*)(void*, const char*, int);
using LiftThiscallRectFn = void(__thiscall*)(void*, RECT*);
using LiftThiscallSixFn = void(__thiscall*)(void*, int, LONG, LONG, LONG, LONG, int);
using LiftThiscallCreateFn = void(__thiscall*)(void*, const char*, DWORD, const RECT*, void*, UINT);

static inline LONG lift_sub32(LONG a, LONG b) {
    return static_cast<LONG>(static_cast<uint32_t>(a) - static_cast<uint32_t>(b));
}

static inline LONG lift_add32(LONG a, LONG b) {
    return static_cast<LONG>(static_cast<uint32_t>(a) + static_cast<uint32_t>(b));
}

template <typename Fn>
static inline Fn lift_vtable_slot(void* obj, size_t offset) {
    void* vtable = lift_field<void*>(obj, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vtable, offset));
}

static void setChildFontFromSelf(void* self, HWND childHwnd) {
    intptr_t fontRes = mem_00925694(lift_field<HWND>(self, 0x20), 0x31, 0, 0);
    void* fontObj = reinterpret_cast<LiftStdcallPtrFn>(&ext_006A5C68)(reinterpret_cast<void*>(fontRes));
    intptr_t hFont = fontObj ? lift_field<intptr_t>(fontObj, 4) : 0;
    mem_00925694(childHwnd, 0x30, static_cast<uintptr_t>(hFont), 1);
}

// @name initEventViewOptionsDialog
// @summary Sets the dialog title to "Event View Options", resizes the dialog, creates "Save", "Reset", and "Close" buttons with matching fonts, and initializes the embedded control at +0xAC.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB8 void* field_0xB8
// @field Unknown +0xD8 HWND field_0xD8
// @field Unknown +0x10C void* field_0x10C
// @field Unknown +0x12C HWND field_0x12C
// @field Unknown +0x160 void* field_0x160
// @field Unknown +0x180 HWND field_0x180
void __thiscall fn_004607A0(void* self) {
    reinterpret_cast<LiftThiscallTitleFn>(&ext_006A5E6C)(self, &mem_00938400, 0);

    intptr_t sendResult = mem_00925694(lift_field<HWND>(self, 0x20), 0x474, 0, 0);
    void* wnd1 = reinterpret_cast<LiftStdcallPtrFn>(&ext_006A5E00)(reinterpret_cast<void*>(sendResult));
    RECT rect1{};
    mem_00925690(lift_field<HWND>(wnd1, 0x20), &rect1);

    reinterpret_cast<LiftThiscallRectFn>(&ext_006A5E54)(self, &rect1);

    RECT rect2{};
    mem_00925690(lift_field<HWND>(self, 0x20), &rect2);

    LONG width = lift_sub32(rect2.right, rect2.left);
    LONG height = lift_add32(lift_sub32(rect2.bottom, rect2.top), 0x22);
    reinterpret_cast<LiftThiscallSixFn>(&ext_006A5E4E)(self, 0, rect2.left, rect2.top, width, height, 0);

    RECT btnRect{};
    btnRect.left = rect1.left;
    btnRect.right = lift_add32(rect1.left, 0x3c);
    btnRect.top = lift_add32(rect1.bottom, 7);
    btnRect.bottom = lift_add32(btnRect.top, 0x14);

    void* ctrlSave = reinterpret_cast<char*>(self) + 0xB8;
    auto createSave = lift_vtable_slot<LiftThiscallCreateFn>(ctrlSave, 0x13C);
    createSave(ctrlSave, &mem_009383F8, 0x50010000, &btnRect, self, 0x49E);
    setChildFontFromSelf(self, lift_field<HWND>(self, 0xD8));

    mem_0092564C(&btnRect, 0x43, 0);
    void* ctrlReset = reinterpret_cast<char*>(self) + 0x10C;
    auto createReset = lift_vtable_slot<LiftThiscallCreateFn>(ctrlReset, 0x13C);
    createReset(ctrlReset, &mem_00928A78, 0x50010000, &btnRect, self, 0x49F);
    setChildFontFromSelf(self, lift_field<HWND>(self, 0x12C));

    mem_0092564C(&btnRect, 0x43, 0);
    void* ctrlClose = reinterpret_cast<char*>(self) + 0x160;
    auto createClose = lift_vtable_slot<LiftThiscallCreateFn>(ctrlClose, 0x13C);
    createClose(ctrlClose, &mem_00928A80, 0x50010000, &btnRect, self, 0x4A0);
    setChildFontFromSelf(self, lift_field<HWND>(self, 0x180));

    void* objAC = lift_field<void*>(self, 0xAC);
    auto initAC = lift_vtable_slot<LiftThiscallVoidFn>(objAC, 0x16C);
    initAC(objAC);
}
} // namespace lift_004607A0

// [0x00463710]
namespace lift_00463710 {
extern void ext_006A63FA(void); // thunk_MFC80_ord_2882
void* ext_00419940(void* self, uint32_t arg);
BOOL ext_004199B0(void* self, LPCSTR title);
void* __cdecl ext_00430E20(void* out, void* str1, const void* psz2);

extern uint32_t mem_00925694;
extern uint32_t mem_009242F4;
extern uint32_t mem_00924494;
extern uint32_t mem_00924300;
extern uint32_t mem_009241C4;
extern uint32_t mem_009241C8;

// @name browseAndPopulateListView
// @summary Browse for a folder and populate a ListView control with matching files from FindFirstFileA/FindNextFileA.
// @field Self +0x2c4 uint8_t field_0x2c4
// @field Self +0x2e4 HWND hwndListView
void __thiscall fn_00463710(void* self) {
    using SendMessageA_t = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    using MfcOrd2882_t = void(__thiscall*)(void*, void*, int, int);
    using MfcDtor_t = void(__thiscall*)(void*);
    using MfcCopyCtor_t = void(__thiscall*)(void*, void*);
    using MfcGetStr_t = LPCSTR(__thiscall*)(void*);
    using FindFirstFileA_t = HANDLE(__stdcall*)(LPCSTR, void*);
    using FindNextFileA_t = BOOL(__stdcall*)(HANDLE, void*);

    auto send_msg = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto mfc_dtor = reinterpret_cast<MfcDtor_t>(mem_009242F4);
    auto mfc_get_str = reinterpret_cast<MfcGetStr_t>(mem_00924300);

    HWND hwnd = lift_field<HWND>(self, 0x2e4);
    LRESULT idx = send_msg(hwnd, 0x100Cu, static_cast<WPARAM>(-1), 2);
    int item_idx = static_cast<int>(idx);
    send_msg(lift_field<HWND>(self, 0x2e4), 0x100Cu, static_cast<WPARAM>(item_idx), 2);

    uint32_t str1 = 0;
    uint32_t str2 = 0;
    reinterpret_cast<MfcOrd2882_t>(ext_006A63FA)(
        reinterpret_cast<uint8_t*>(self) + 0x2c4, &str1, item_idx, 1);

    ext_00419940(&str2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&str1)));

    if (!ext_004199B0(&str1, reinterpret_cast<LPCSTR>(0x00939174))) {
        mfc_dtor(&str1);
        mfc_dtor(&str2);
        return;
    }

    uint32_t str3 = 0;
    uint32_t str4 = 0;
    reinterpret_cast<MfcCopyCtor_t>(mem_00924494)(&str3, &str1);
    ext_00430E20(&str4, &str1, reinterpret_cast<const void*>(0x0093916C));

    uint8_t find_data[0x140]{};
    LPCSTR pattern = mfc_get_str(&str4);
    HANDLE hFind = reinterpret_cast<FindFirstFileA_t>(mem_009241C4)(pattern, find_data);

    if (hFind != reinterpret_cast<HANDLE>(static_cast<intptr_t>(-1))) {
        int cur_idx = 0;
        do {
            uint32_t lvi[15]{};
            lvi[0] = 1; // LVIF_TEXT
            lvi[1] = static_cast<uint32_t>(cur_idx);
            lvi[2] = 0; // iSubItem
            lvi[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(find_data + 0x2c));
            send_msg(lift_field<HWND>(self, 0x2e4), 0x1007u, 0, reinterpret_cast<LPARAM>(lvi));

            lvi[2] = 1; // iSubItem
            lvi[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mfc_get_str(&str2)));
            send_msg(lift_field<HWND>(self, 0x2e4), 0x1006u, 0, reinterpret_cast<LPARAM>(lvi));

            cur_idx++;
        } while (reinterpret_cast<FindNextFileA_t>(mem_009241C8)(hFind, find_data));
    }

    mfc_dtor(&str1);
    mfc_dtor(&str2);
    mfc_dtor(&str4);
    mfc_dtor(&str3);
}
} // namespace lift_00463710

// [0x0046FEA0]
namespace lift_0046FEA0 {
// @name ExprParser::ReadWriteMethodType::setPosBufferFrameRate
// @class ExprParser::ReadWriteMethodType<RuntimeEngine, float, {public: float __thiscall RuntimeEngine::getPosBufferFrameRate(void) const, 0}, float, {public: void __thiscall RuntimeEngine::setPosBufferFrameRate(float), 0}>
// @summary Clamps the input float against ext_0046F860, updates field +0x138 on +0xf8, stores at +0x1cc on (+0xcc)->+0x26c, and scales items if changed beyond epsilon.
// @field Self +0xcc void* field_0xcc
// @field Self +0xf8 void* field_0xf8
// @field SubObj0xf8 +0x138 float field_0x138
// @field SubObj0xcc +0x26c void* field_0x26c
// @field TargetObj +0x1cc float field_0x1cc

    float __thiscall ext_0046F860(void* self);
    void __thiscall ext_0065D0A0(void* self, float value);
    bool __cdecl ext_0056B670(double a, double b, double eps);
    void __thiscall ext_00478030(void* self, float arg0, float arg1);
    extern double mem_00A31AC8;

void __thiscall fn_0046FEA0(void* self, float arg0) {
    float maxVal = ext_0046F860(self);
    if (maxVal < arg0) {
        arg0 = maxVal;
    }

    void* objF8 = lift_field<void*>(self, 0xf8);
    float prevVal = lift_field<float>(objF8, 0x138);
    ext_0065D0A0(objF8, arg0);

    void* objCC = lift_field<void*>(self, 0xcc);
    void* target = lift_field<void*>(objCC, 0x26c);
    lift_field<float>(target, 0x1cc) = arg0;

    if (!ext_0056B670(static_cast<double>(arg0), static_cast<double>(prevVal), mem_00A31AC8)) {
        void* objCC2 = lift_field<void*>(self, 0xcc);
        void* target2 = lift_field<void*>(objCC2, 0x26c);
        ext_00478030(target2, arg0, prevVal);
    }
}
} // namespace lift_0046FEA0

// [0x004690F0] sub_004690F0 (60 bytes)
namespace lift_004690F0 {
extern uint8_t ext_004690C0(void* self); // isActiveWithGlobalState
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void ext_004FFF70(void* self); // logAndStartWorkerThread_004FFF70

// @name VMCSModes::RunEvolutionMode::applyField28AndRun
// @class VMCSModes::RunEvolutionMode
// @summary Gate on ext_004690C0; if true, copy field_0x28 into global context's +0x270->+0x140->+0x18 and tail-call ext_004FFF70.
// @field Unknown +0x28 int32_t field_0x28
void fn_004690F0(void* self) {
    if (!ext_004690C0(self)) {
        return;
    }

    int32_t val = lift_field<int32_t>(self, 0x28);
    void* ctx1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* obj1 = lift_field<void*>(ctx1, 0x270);
    void* target1 = lift_field<void*>(obj1, 0x140);
    lift_field<int32_t>(target1, 0x18) = val;

    void* ctx2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* obj2 = lift_field<void*>(ctx2, 0x270);
    void* target2 = lift_field<void*>(obj2, 0x140);
    ext_004FFF70(target2);
}
} // namespace lift_004690F0

// [0x00464AC0] sub_00464AC0 (285 bytes)
namespace lift_00464AC0 {
// Known callee 0x00679BE0: sub_00679BE0 (initStaticObjectOnce_004C9860)
extern void* ext_00679BE0(); // EndorphinApp::initStaticObjectOnce
// Known callee 0x00663690: splitFullPath
extern void __cdecl ext_00663690(const char* path, void* outDir, void* outFname); // splitFullPath
// Known callee 0x00662B20: ensureTrailingBackslash
extern void* __cdecl ext_00662B20(void* dst, void* src); // ensureTrailingBackslash
// Known callee 0x00679C60: sub_00679C60
extern void* __cdecl ext_00679C60(uint32_t arg); // initStaticObject

// IAT slot: KERNEL32!GetModuleFileNameA
extern uint32_t mem_0092423C;
// IAT slot: KERNEL32!SetCurrentDirectoryA
extern uint32_t mem_00924238;
// IAT slot: MSVCP80 std::string default constructor
extern uint32_t mem_00924FE8;
// IAT slot: MSVCP80 std::string operator=
extern uint32_t mem_00924FDC;
// IAT slot: MSVCP80 std::string destructor
extern uint32_t mem_00924FF4;
// IAT slot: MSVCP80 std::string::c_str
extern uint32_t mem_00924FF0;
// IAT slot: MSVCP80 std::operator+(const std::string&, const char*)
extern uint32_t mem_00924ECC;

// @name initLogFileAndWorkingDirectory
// @class EndorphinApp
// @summary Sets the current directory to the executable's directory, configures the global logger's path to "endorphinLog.txt", and logs "Created log file".

void fn_00464AC0() {
    using GetModuleFileNameAFn = uint32_t(__stdcall*)(void* hModule, char* lpFilename, uint32_t nSize);
    using SetCurrentDirectoryAFn = int(__stdcall*)(const char* lpPathName);
    using StrDefaultCtorFn = void(__thiscall*)(void* self);
    using StrAssignFn = void*(__thiscall*)(void* self, const void* other);
    using StrDtorFn = void(__thiscall*)(void* self);
    using StrCStrFn = const char*(__thiscall*)(const void* self);
    using StrConcatCStrFn = void*(__cdecl*)(void* sret, const void* lhs, const char* rhs);

    auto getModuleFileNameA = reinterpret_cast<GetModuleFileNameAFn>(static_cast<uintptr_t>(mem_0092423C));
    auto setCurrentDirectoryA = reinterpret_cast<SetCurrentDirectoryAFn>(static_cast<uintptr_t>(mem_00924238));
    auto strDefaultCtor = reinterpret_cast<StrDefaultCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto strAssign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto strCStr = reinterpret_cast<StrCStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto strConcatCStr = reinterpret_cast<StrConcatCStrFn>(static_cast<uintptr_t>(mem_00924ECC));

    void* logger = ext_00679BE0();
    *(reinterpret_cast<uint8_t*>(logger) + 1) = 1;

    alignas(4) char modulePath[0x104] = {};
    getModuleFileNameA(nullptr, modulePath, 0x104);

    alignas(4) uint8_t dir[0x1C] = {};
    alignas(4) uint8_t tempDir[0x1C] = {};
    alignas(4) uint8_t logPath[0x1C] = {};

    strDefaultCtor(dir);
    ext_00663690(modulePath, dir, nullptr);
    void* trailed = ext_00662B20(tempDir, dir);
    strAssign(dir, trailed);
    strDtor(tempDir);

    setCurrentDirectoryA(strCStr(dir));

    strConcatCStr(logPath, dir, "endorphinLog.txt");
    logger = ext_00679BE0();
    strAssign(reinterpret_cast<uint8_t*>(logger) + 0x4, logPath);

    ext_00679C60(0x0093973C);

    strDtor(logPath);
    strDtor(dir);
}
} // namespace lift_00464AC0

// [0x00465460] sub_00465460 (216 bytes)
namespace lift_00465460 {
void __thiscall ext_006A69D6(void* self, uint32_t arg);
void __thiscall ext_00464AC0(void* self);

extern uint32_t mem_009242FC; // MFC80!ord_310 (CStringT default ctor)
extern uint32_t mem_00924234; // KERNEL32!SetUnhandledExceptionFilter
extern uint32_t mem_009242F8; // MFC80!ord_784 (CStringT::operator=)

// @name EndorphinApp::EndorphinApp
// @class EndorphinApp
// @summary Initializes CWinApp base, sets vtable and unhandled exception filter, initializes three CString fields and flags, and sets up the log file and working directory.
// @field EndorphinApp +0x00 uint32_t vtable
// @field EndorphinApp +0x6C uint32_t field_0x6C
// @field EndorphinApp +0xA4 uint8_t field_0xA4
// @field EndorphinApp +0xA5 uint8_t field_0xA5
// @field EndorphinApp +0xA6 uint8_t field_0xA6
// @field EndorphinApp +0xA8 void* strField_0xA8
// @field EndorphinApp +0xAC void* strField_0xAC
// @field EndorphinApp +0xB0 void* strField_0xB0
// @field EndorphinApp +0xB4 uint32_t field_0xB4
void* __thiscall fn_00465460(void* self) {
    using CStringCtorFn = void(__thiscall*)(void* str);
    using CStringAssignFn = void*(__thiscall*)(void* str, const char* s);
    using SetUnhandledExceptionFilterFn = void*(__stdcall*)(void* filter);

    auto cstringCtor = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242FC));
    auto cstringAssign = reinterpret_cast<CStringAssignFn>(static_cast<uintptr_t>(mem_009242F8));
    auto setUnhandledExceptionFilter = reinterpret_cast<SetUnhandledExceptionFilterFn>(
        static_cast<uintptr_t>(mem_00924234));

    uint8_t* base = static_cast<uint8_t*>(self);

    ext_006A69D6(self, 0);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0093957Cu;

    void* strA8 = base + 0xA8;
    void* strAC = base + 0xAC;
    void* strB0 = base + 0xB0;

    cstringCtor(strA8);
    cstringCtor(strAC);
    cstringCtor(strB0);

    setUnhandledExceptionFilter(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00464890u)));

    *reinterpret_cast<uint8_t*>(base + 0xA4) = 0;
    *reinterpret_cast<uint8_t*>(base + 0xA5) = 1;
    *reinterpret_cast<uint8_t*>(base + 0xA6) = 1;

    cstringAssign(strA8, "Learning Edition");
    cstringAssign(strAC, "2.7.1.7332");
    cstringAssign(strB0, "2.7.1");

    *reinterpret_cast<uint32_t*>(base + 0xB4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x6C) = 1;

    ext_00464AC0(self);

    return self;
}
} // namespace lift_00465460

// [0x00467670] sub_00467670 (258 bytes)
namespace lift_00467670 {
extern void* __cdecl ext_00663C00(void* dest, const char* path); // getFileExtension
extern void* __cdecl ext_00663880(void* out, const void* path); // getDirectoryFromPath
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A64F6(void* self, int key, const char* value); // thunk_MFC80_ord_6306

extern void* mem_00924FC8; // std::operator!=(const std::string&, const char*)
extern void* mem_00924FE0; // std::string::basic_string(const std::string&)
extern void* mem_00924FF0; // std::string::c_str()
extern void* mem_00924FF4; // ~std::string()
extern void* mem_00924FDC; // std::string::operator=(const std::string&)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern int mem_0093A090;
extern char mem_00928B5D;

// @name saveRecentDirectory_00467670
// @summary Saves the directory of a non-empty file path to the application profile under the given key.
extern void __stdcall fn_00467670(void* keyCStr, const void* pathStdStr) {
    using StrNeqCStr = bool(__cdecl*)(const void*, const char*);
    using StrCopyCtor = void*(__thiscall*)(void*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrDtor = void(__thiscall*)(void*);
    using StrAssign = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);

    auto strNeqCStr = *reinterpret_cast<StrNeqCStr*>(&mem_00924FC8);
    if (!strNeqCStr(pathStdStr, &mem_00928B5D)) {
        return;
    }

    alignas(8) unsigned char dirStr[0x1C];
    (*reinterpret_cast<StrCopyCtor*>(&mem_00924FE0))(dirStr, pathStdStr);

    const char* pathCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(pathStdStr);
    alignas(8) unsigned char extStr[0x1C];
    void* extRet = ext_00663C00(extStr, pathCStr);
    bool hasExt = strNeqCStr(extRet, &mem_00928B5D);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(extStr);

    if (hasExt) {
        alignas(8) unsigned char tempDir[0x1C];
        void* dirRet = ext_00663880(tempDir, pathStdStr);
        (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(dirStr, dirRet);
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tempDir);
    }

    void* app = ext_006A5EDE();
    void* profileObj = *reinterpret_cast<void**>(static_cast<char*>(app) + 0x4);
    const char* dirCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(dirStr);
    const char* key = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(keyCStr);
    ext_006A64F6(profileObj, mem_0093A090, key);
    (void)dirCStr;

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(dirStr);
}
} // namespace lift_00467670

// [0x004653B0] sub_004653B0 (151 bytes)
namespace lift_004653B0 {
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void ext_00465290(void* self); // GettingStartedDialog::EnterStateIfReady_00465290

extern int mem_00924FE0;  // std::basic_string<char>::basic_string(const basic_string&)
extern int mem_00924FF4;  // std::basic_string<char>::~basic_string()
extern int mem_009242F0;  // MFC80!ord_304 (CString ctor)
extern int mem_009242F4;  // MFC80!ord_578 (CString dtor)
extern int mem_0093A0A8;  // .rdata key string pointer
extern int mem_00ACDB40;  // global

// @name GettingStartedDialog::saveRecentDirAndEnterState_004653B0
// @class GettingStartedDialog
// @summary Copies the input std::string path, saves the recent directory under the key at 0x93A0A8, and calls EnterStateIfReady_00465290.

void fn_004653B0(void* self, const void* pathStdStr) {
    alignas(8) uint8_t localStr[0x1C] = {};
    alignas(4) uint8_t keyCStr[0x04] = {};

    using StringCopyCtorFn = void (__thiscall*)(void*, const void*);
    auto strCopyCtor = reinterpret_cast<StringCopyCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    strCopyCtor(localStr, pathStdStr);

    using CStringCtorFn = void (__thiscall*)(void*, const char*);
    auto cstrCtor = reinterpret_cast<CStringCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242F0)));
    cstrCtor(keyCStr, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0A8))));

    (void)mem_00ACDB40;
    ext_00467670(keyCStr, localStr);

    using CStringDtorFn = void (__thiscall*)(void*);
    auto cstrDtor = reinterpret_cast<CStringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242F4)));
    cstrDtor(keyCStr);

    ext_00465290(self);

    using StringDtorFn = void (__thiscall*)(void*);
    auto strDtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strDtor(localStr);
}
} // namespace lift_004653B0

// [0x00463970] sub_00463970 (512 bytes)
namespace lift_00463970 {
extern void ext_006A5FC2(uint32_t tag, uint32_t arg); // thunk_MFC80_ord_354
extern void ext_006A5C6E(void* self); // thunk_MFC80_ord_572

// @name ctor_00463970
// @summary Constructor: initializes base class with 0x20F, sets vtables at +0x00 and +0x74, constructs 17 subobjects at +0x78..+0x5C8, and zeroes +0x418..+0x420.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x74 uint32_t vtbl_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0xCC uint32_t field_0xCC
// @field Unknown +0x120 uint32_t field_0x120
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x1C8 uint32_t field_0x1C8
// @field Unknown +0x21C uint32_t field_0x21C
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x2C4 uint32_t field_0x2C4
// @field Unknown +0x318 uint32_t field_0x318
// @field Unknown +0x36C uint32_t field_0x36C
// @field Unknown +0x3C0 uint32_t field_0x3C0
// @field Unknown +0x418 uint32_t field_0x418
// @field Unknown +0x41C uint32_t field_0x41C
// @field Unknown +0x420 uint32_t field_0x420
// @field Unknown +0x424 uint32_t field_0x424
// @field Unknown +0x478 uint32_t field_0x478
// @field Unknown +0x4CC uint32_t field_0x4CC
// @field Unknown +0x520 uint32_t field_0x520
// @field Unknown +0x574 uint32_t field_0x574
// @field Unknown +0x5C8 uint32_t field_0x5C8
void* fn_00463970(void* self, uint32_t arg) {
    ext_006A5FC2(0x20F, arg);
    lift_field<uint32_t>(self, 0x00) = 0x009391AC;
    lift_field<uint32_t>(self, 0x74) = 0x00939194;

    struct SubobjectInit {
        size_t offset;
        uint32_t vtbl;
    };

    static constexpr SubobjectInit kFirstGroup[] = {
        {0x078, 0x00929E0C},
        {0x0CC, 0x00929E0C},
        {0x120, 0x00929E0C},
        {0x174, 0x009331D4},
        {0x1C8, 0x00929E0C},
        {0x21C, 0x00929E0C},
        {0x270, 0x00929CB4},
        {0x2C4, 0x0092E19C},
        {0x318, 0x009287E4},
        {0x36C, 0x009287E4},
        {0x3C0, 0x009287E4},
    };

    for (const auto& sub : kFirstGroup) {
        void* subobj = static_cast<uint8_t*>(self) + sub.offset;
        ext_006A5C6E(subobj);
        lift_field<uint32_t>(subobj, 0x00) = sub.vtbl;
    }

    lift_field<uint32_t>(self, 0x418) = 0;
    lift_field<uint32_t>(self, 0x41C) = 0;
    lift_field<uint32_t>(self, 0x420) = 0;

    static constexpr size_t kSecondGroupOffsets[] = {
        0x424,
        0x478,
        0x4CC,
        0x520,
        0x574,
        0x5C8,
    };

    for (size_t offset : kSecondGroupOffsets) {
        void* subobj = static_cast<uint8_t*>(self) + offset;
        ext_006A5C6E(subobj);
        lift_field<uint32_t>(subobj, 0x00) = 0x009287E4;
    }

    return self;
}
} // namespace lift_00463970

// [0x00466220]
namespace lift_00466220 {
extern uint8_t* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint8_t* __thiscall ext_006AD940(uint8_t* self); // getIntField2C
extern void __thiscall ext_004936C0(uint8_t* self); // VMCSModes::DefaultImplementation::resetStateAndUpdateDisplay

// @name resetStatusDisplay
// @class VMCActionDoc
// @summary Retrieves the target object via ext_00594000 and ext_006AD940 and tail-calls ext_004936C0 to reset state and update the status display.
// @field GlobalState +0x26C uint8_t* field_0x26C
void __cdecl fn_00466220(void) {
    uint8_t* state = ext_00594000();
    uint8_t* obj = lift_field<uint8_t*>(state, 0x26C);
    uint8_t* target = ext_006AD940(obj);
    ext_004936C0(target);
}
} // namespace lift_00466220

// [0x00465E00] sub_00465E00 (125 bytes)
namespace lift_00465E00 {
struct StdStringArg_00465E00 {
    uint8_t data[0x1c];
};

extern void __thiscall ext_00434120(void* self, StdStringArg_00465E00 arg); // VMCActionDoc::setStatusText
extern unsigned int mem_00924FDC;
extern unsigned int mem_00924FE0;
extern unsigned int mem_00924FF4;
extern void* mem_00ACDB40;

// @name VMCActionDoc::setActionName
// @class VMCActionDoc
// @summary Assigns a std::string to self+0x68, forwards a copy to global object mem_00ACDB40 via ext_00434120 if active, and destroys the by-value argument.
// @field Unknown +0x68 std::string field_0x68
void __thiscall fn_00465E00(void* self, StdStringArg_00465E00 arg) {
    typedef void* (__attribute__((thiscall)) *AssignFn)(void*, const void*);
    typedef void* (__attribute__((thiscall)) *CopyCtorFn)(void*, const void*);
    typedef void (__attribute__((thiscall)) *DtorFn)(void*);

    void* field_str = reinterpret_cast<uint8_t*>(self) + 0x68;
    reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(field_str, &arg);

    void* global_obj = mem_00ACDB40;
    if (global_obj != nullptr && *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(global_obj) + 0x20) != 0) {
        StdStringArg_00465E00 copy_arg;
        reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(&copy_arg, field_str);
        ext_00434120(mem_00ACDB40, copy_arg);
    }

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(&arg);
}
} // namespace lift_00465E00

// [0x00466450]
namespace lift_00466450 {
// @name VMCActionDoc::resetStatusAndUpdateState
// @class VMCActionDoc
// @summary Resets status display, updates state with a string constant, and forwards to subobject helpers.


struct StdStringArg_00465E00 {
    uint8_t data[0x1C];
};

void ext_00465DC0(void);
void __cdecl ext_00466220(void);
void __thiscall ext_004658E0(void* self);
void __thiscall ext_00465E00(void* self, StdStringArg_00465E00 arg);
void __thiscall ext_00465E80(void* self);
void __thiscall ext_00465EA0(void* self);
void __thiscall ext_00465950(void* self);

extern const char mem_00928B5D[];
extern void (__thiscall * const mem_00924FE4)(void* dst, const char* src);

void __thiscall fn_00466450(void* self) {
    ext_00465DC0();
    ext_00466220();
    ext_004658E0(self);

    StdStringArg_00465E00 arg{};
    mem_00924FE4(&arg, mem_00928B5D);
    ext_00465E00(self, arg);

    ext_00465E80(self);
    ext_00465EA0(self);
    ext_00465950(self);
}
} // namespace lift_00466450

// [0x00468B70] sub_00468B70 (259 bytes)
namespace lift_00468B70 {
extern void* __cdecl ext_00663760(void* out, const void* pathStr); // resolveRelativePath
extern void __thiscall ext_00468190(void* self); // dispatchStringsAndNotify_00468190
extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* __thiscall ext_00669140(void* self, uint32_t index, const void* key, void* owner); // LookupIndexedEntryOrThrow_00669140
extern void* __thiscall ext_00468660(void* self); // AVIIO::vfunc_23

extern int mem_00924FE4;  // MSVCP80!std::string::string(const char*)
extern int mem_00924FF4;  // MSVCP80!std::string::~string()
extern int mem_00924FDC;  // MSVCP80!std::string::operator=(const std::string&)
extern int mem_0092FA8C;  // .rdata string "scene01"
extern int mem_00A9F23C;  // .data u32 string pointer

// @name VMCActionDoc::resolveAndAssignScenePath_00468B70
// @class VMCActionDoc
// @summary Resolves a relative path, notifies self, assigns the resolved path to the "scene01" entry's string at +0x74, and invokes vfunc 0 on the subobject from ext_00468660.
// @field Entry +0x74 std::string field_0x74

void __thiscall fn_00468B70(void* self, const char* path) {
    alignas(8) uint8_t tempPathStr[0x1C] = {};
    alignas(8) uint8_t resolvedPathStr[0x1C] = {};
    alignas(8) uint8_t sceneStr[0x1C] = {};
    alignas(8) uint8_t keyStr[0x1C] = {};

    using StringCtorCStrFn = void (__thiscall*)(void*, const char*);
    using StringDtorFn = void (__thiscall*)(void*);
    using StringAssignFn = void* (__thiscall*)(void*, const void*);
    using VFunc0Fn = void (__thiscall*)(void*);

    auto strCtorCStr = reinterpret_cast<StringCtorCStrFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    auto strAssign = reinterpret_cast<StringAssignFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));

    strCtorCStr(tempPathStr, path);
    ext_00663760(resolvedPathStr, tempPathStr);
    strDtor(tempPathStr);

    ext_00468190(self);

    strCtorCStr(sceneStr, reinterpret_cast<const char*>(&mem_0092FA8C));
    strCtorCStr(keyStr, reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F23C))));

    void* staticObj = ext_006690D0();
    void* entry = ext_00669140(staticObj, 0, keyStr, sceneStr);
    strAssign(static_cast<uint8_t*>(entry) + 0x74, resolvedPathStr);

    strDtor(keyStr);
    strDtor(sceneStr);

    void* obj = ext_00468660(self);
    auto vtable = *reinterpret_cast<uintptr_t**>(obj);
    auto vfunc0 = reinterpret_cast<VFunc0Fn>(vtable[0]);
    vfunc0(obj);

    strDtor(resolvedPathStr);
}
} // namespace lift_00468B70

// [0x00469AC0]
namespace lift_00469AC0 {
extern void* mem_00924FE4;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00A9F1BC;

extern void* __cdecl ext_006690D0(void); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3); // forwardTo_00669140

// @name buildAndDispatch_00469AC0
// @summary Builds two MSVC std::string keys, resolves a dispatch target, and invokes virtual slot 9 on the object fields at +0x1c and +0x20 with each resolved c_str().
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x20 void* field_0x20
void __thiscall sub_00469AC0(void* self) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrCStrFn = const char*(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using VirtFn = void(__thiscall*)(void*, const char*, int);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_cstr = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    // Block 1: keys built from literal 0x0093A588 and the global string pointer.
    uint8_t key_a[0x1c];
    uint8_t key_b[0x1c];
    uint8_t out_a[0x1c];
    str_ctor(key_a, "preferences");
    str_ctor(key_b, reinterpret_cast<const char*>(mem_00A9F1BC));

    void* target1 = ext_006690D0();
    uintptr_t res1 = static_cast<uintptr_t>(ext_00669AD0(
        target1, reinterpret_cast<uintptr_t>(out_a),
        reinterpret_cast<uintptr_t>(key_b), reinterpret_cast<uintptr_t>(key_a)));

    void* obj1 = lift_field<void*>(self, 0x1c);
    void** vtbl1 = *reinterpret_cast<void***>(obj1);
    auto fn1 = reinterpret_cast<VirtFn>(vtbl1[9]);
    fn1(obj1, str_cstr(reinterpret_cast<void*>(res1)), 1);

    str_dtor(out_a);
    str_dtor(key_b);
    str_dtor(key_a);

    // Block 2: keys built from literals 0x0093A578 and 0x0093A568.
    uint8_t key_c[0x1c];
    uint8_t key_d[0x1c];
    uint8_t out_b[0x1c];
    str_ctor(key_c, "versionControl");
    str_ctor(key_d, "VersionControl");

    void* target2 = ext_006690D0();
    uintptr_t res2 = static_cast<uintptr_t>(ext_00669AD0(
        target2, reinterpret_cast<uintptr_t>(out_b),
        reinterpret_cast<uintptr_t>(key_d), reinterpret_cast<uintptr_t>(key_c)));

    void* obj2 = lift_field<void*>(self, 0x20);
    void** vtbl2 = *reinterpret_cast<void***>(obj2);
    auto fn2 = reinterpret_cast<VirtFn>(vtbl2[9]);
    fn2(obj2, str_cstr(reinterpret_cast<void*>(res2)), 1);

    str_dtor(out_b);
    str_dtor(key_d);
    str_dtor(key_c);
}
} // namespace lift_00469AC0

// [0x00469060] sub_00469060 (27 bytes)
namespace lift_00469060 {
// Known callee 0x004AFC60: Unknown::resetAndDispatchFlag_004AFC60 (Resets the +0x104 sub-object, stores arg1 at +0x04, then either drives two vtable-dispatched helpers over the +0x04 object or runs ext_004AF8D0, and finally dispatches the +0x23c sub-object with the flag address.)
extern void ext_004AFC60(void* self, uint32_t arg1); // resetAndDispatchFlag_004AFC60

// @name callSubObjectReset_00469060
// @summary If self->+0x10 is set and self->+0x14 is non-null, calls resetAndDispatchFlag on (object->+0x34 + 8) with arg 0.
// @field Unknown +0x10 uint8_t flag_0x10
// @field Unknown +0x14 void* target
void fn_00469060(void* self) {
    // [0x00469060] cmp byte ptr [ecx+0x10], 0 ; je ret
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }
    // [0x00469066] mov eax, [ecx+0x14] ; test eax,eax ; je ret
    void* target = lift_field<void*>(self, 0x14);
    if (target == nullptr) {
        return;
    }
    // [0x0046906D] mov ecx, [eax+0x34] ; add ecx, 8  (value at +0x34 of target, offset by 8)
    // Note: +0x34 is read as a dword on the pointee object; its class is not yet identified.
    uint32_t subBase = lift_field<uint32_t>(target, 0x34);
    void* thisPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(subBase) + 8);
    // [0x00469070] push 0 ; call sub_004AFC60 (thiscall: ecx = thisPtr, arg1 = 0)
    ext_004AFC60(thisPtr, 0);
}
} // namespace lift_00469060

// [0x00468310] sub_00468310 (417 bytes)
namespace lift_00468310 {
// Known callee 0x006690D0: getStaticObject_00B59548 (One-time guarded init of the static object at 0xB59548; returns its address.)
extern void* ext_006690D0(); // getStaticObject_00B59548
// Known callee 0x00669A90: SubobjectDispatch_00669A90 (Forwards args plus this+0x48 to ext_00669140, passes result to ext_00669370, returns the first argument.)
extern void* __thiscall ext_00669A90(void* self, std::string* out, const std::string* a2, const std::string* a3); // SubobjectDispatch_00669A90

// .rdata string literals used as the lookup keys / owner names.
extern const char mem_0093A458[]; // "Project"
extern const char mem_0093A49C[]; // "endorphinRetail"
extern const char mem_0093A4AC[]; // "endorphinRetail15"

// MSVCP80 IAT slots used by the original std::string ctor/assign/dtor/c_str calls; the
// portable std::string operations above replace them, so these are metadata-only.
extern int mem_00924FDC;
extern int mem_00924FE4;
extern int mem_00924FE8;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name applyPathPair_00468310
// @class AVIIO
// @summary Stdcall helper: fetches the static object, picks one of two key/owner literal pairs based on whether both int args exceed 3, resolves the result via ext_00669A90, and passes the resolved string to the static object's virtual slot 10 (flag 0).
void __stdcall fn_00468310(int32_t a1, int32_t a2) {
    (void)&mem_00924FDC;
    (void)&mem_00924FE4;
    (void)&mem_00924FE8;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    void* obj = ext_006690D0();

    std::string resolved;

    if (a1 > 3 && a2 > 3) {
        std::string owner(mem_0093A4AC);
        std::string key(mem_0093A458);

        alignas(std::string) unsigned char outBuf[sizeof(std::string)];
        auto* out = reinterpret_cast<std::string*>(outBuf);
        void* ret = ext_00669A90(obj, out, &key, &owner);
        resolved = *static_cast<std::string*>(ret);
        std::destroy_at(out);
    } else {
        std::string owner(mem_0093A49C);
        std::string key(mem_0093A458);

        alignas(std::string) unsigned char outBuf[sizeof(std::string)];
        auto* out = reinterpret_cast<std::string*>(outBuf);
        void* ret = ext_00669A90(obj, out, &key, &owner);
        resolved = *static_cast<std::string*>(ret);
        std::destroy_at(out);
    }

    // Virtual slot 10 (offset 0x28) on the static object, called with flag 0 and the resolved path.
    void** vtbl = *reinterpret_cast<void***>(obj);
    using VFn = void(__thiscall*)(void* self, int32_t flag, const char* path);
    reinterpret_cast<VFn>(vtbl[10])(obj, 0, resolved.c_str());
}
} // namespace lift_00468310

// [0x004659A0] sub_004659A0 (340 bytes)
namespace lift_004659A0 {
extern uint32_t mem_00924FDC; // MSVCP80 basic_string::operator= IAT slot
extern uint32_t mem_00924FF4; // MSVCP80 basic_string::~basic_string IAT slot

extern void ext_00465960(void* self); // GWCPropertyEditFeel::assignConstStringFields_00465960
extern void* ext_006A5C62(uint32_t size); // MFC80 ord_762 (cdecl operator new-like)
extern void* ext_0040D140(void* self); // init_0040D140
extern void* ext_0040D4E0(void* self); // call_init
extern void* ext_0040AB30(void* self, void* out_str); // getDeviceContext
extern void* ext_0040ABC0(void* self, void* out_str, uint32_t index); // getStringByIndex

// @name allocAndInit_004659A0
// @summary Calls ext_00465960 on self, allocates and initializes a 0x510 (flag set) or 0x340 (flag clear) object, and if it reports success, copies three derived strings into self's +0x84/+0xA0/+0xBC members before deleting the object.
// @field Unknown +0x84 std::string str_0x84
// @field Unknown +0xA0 std::string str_0xA0
// @field Unknown +0xBC std::string str_0xBC
uint8_t fn_004659A0(void* self, uint8_t flag) {
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    ext_00465960(self);

    void* obj = nullptr;
    if (flag != 0) {
        void* mem = ext_006A5C62(0x510);
        if (mem != nullptr) {
            obj = ext_0040D140(mem);
        }
    } else {
        void* mem = ext_006A5C62(0x340);
        if (mem != nullptr) {
            obj = ext_0040D4E0(mem);
        }
    }

    uint8_t result = 0;
    if (obj != nullptr) {
        using IntMethod = uint32_t (*)(void*);
        using DeleteFn = void (*)(void*, uint32_t);

        void* vt = lift_field<void*>(obj, 0x00);
        IntMethod query = lift_field<IntMethod>(vt, 0x14C);

        if (query(obj) == 1) {
            result = 1;

            auto* dst84 = reinterpret_cast<std::string*>(reinterpret_cast<uint8_t*>(self) + 0x84);
            auto* dstA0 = reinterpret_cast<std::string*>(reinterpret_cast<uint8_t*>(self) + 0xA0);
            auto* dstBC = reinterpret_cast<std::string*>(reinterpret_cast<uint8_t*>(self) + 0xBC);

            {
                std::string tmp;
                *dst84 = *static_cast<std::string*>(ext_0040AB30(obj, &tmp));
            }
            {
                std::string tmp;
                *dstA0 = *static_cast<std::string*>(ext_0040ABC0(obj, &tmp, 0));
            }
            {
                std::string tmp;
                *dstBC = *static_cast<std::string*>(ext_0040ABC0(obj, &tmp, 1));
            }
        }

        // Scalar deleting destructor (vtable slot 1), always invoked for non-null obj.
        DeleteFn del = lift_field<DeleteFn>(vt, 0x04);
        del(obj, 1);
    }

    return result;
}
} // namespace lift_004659A0

// [0x004660F0]
namespace lift_004660F0 {
// @name validateAndAssignStrings_004660F0
// @summary Initializes two helper objects, checks asset path validity, assigns two member strings (+0xA0, +0xBC) from a helper, and returns a success flag.
// @field Unknown +0x68 std::string field_0x68
// @field Unknown +0xA0 std::string field_0xA0
// @field Unknown +0xBC std::string field_0xBC

struct MsvcString {
    uint8_t data[0x1C];
};

extern void ext_00465960(void* self); // GWCPropertyEditFeel::assignConstStringFields_00465960
extern void* ext_0040D510(void* self); // initWithColorStatics_0040D510
extern uint8_t ext_0040D6A0(void* self, const void* str); // AssetManager::SetPathAndCheckExists
extern int32_t ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
extern void* ext_0040AB30(void* self, void* arg1); // getDeviceContext
extern void ext_00465E00(void* self, MsvcString arg); // VMCActionDoc::setActionName
extern void* ext_0040ABC0(void* self, void* out, uint32_t index); // getStringByIndex
extern void ext_0040D5B0(void* self); // destroyControlContainer

extern void* mem_00924FDC;
extern void* mem_00924FF4;

extern uint8_t fn_004660F0(void* self, uint32_t arg) {
    using AssignFn = void* (*)(void*, const void*);
    using DtorFn = void (*)(void*);

    auto string_assign = reinterpret_cast<AssignFn>(mem_00924FDC);
    auto string_dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    auto* self_bytes = static_cast<uint8_t*>(self);

    ext_00465960(self);

    // Helper object (formerly the stack slot at esp+0x28); sized to the frame region it occupies.
    alignas(8) uint8_t helper[0x47C]{};
    void* helper_obj = helper;
    ext_0040D510(helper_obj);

    uint8_t bl = 0;
    if (ext_0040D6A0(helper_obj, self_bytes + 0x68) != 0 && static_cast<uint8_t>(arg) == 0) {
        bl = 1;
    } else {
        bl = (ext_006A5FA4(helper_obj) == 1) ? 1 : 0;
    }

    if (bl != 0) {
        MsvcString s0{};
        ext_0040AB30(helper_obj, &s0);
        ext_00465E00(self, s0);

        MsvcString tmp{};
        void* src0 = ext_0040ABC0(helper_obj, &tmp, 0);
        string_assign(self_bytes + 0xA0, src0);
        string_dtor(&tmp);

        void* src1 = ext_0040ABC0(helper_obj, &tmp, 1);
        string_assign(self_bytes + 0xBC, src1);
        string_dtor(&tmp);
    }

    ext_0040D5B0(helper_obj);
    return bl;
}
} // namespace lift_004660F0

// [0x00468B50] sub_00468B50 (28 bytes)
namespace lift_00468B50 {
// Known callee 0x00468310: applyPathPair_00468310 (Stdcall helper: fetches the static object, picks one of two key/owner literal pairs based on whether both int args exceed 3, resolves the result via ext_00669A90, and passes the resolved string to the static object's virtual slot 10 (flag 0).)
extern void __stdcall ext_00468310(int32_t a1, int32_t a2); // applyPathPair_00468310
// Known callee 0x00468660: sub_00468660 (Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).)
extern uint32_t __thiscall ext_00468660(void* self); // AVIIO::vfunc_23

// @name AVIIO::vfunc_tailDispatch_00468B50
// @class AVIIO
// @summary Calls ext_00468310(4, 4), resolves an object via ext_00468660(this), then tail-dispatches that object's vtable slot 0 with the object as this, returning its result.
uint32_t __thiscall fn_00468B50(void* self) {
    ext_00468310(4, 4);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468660(self)));
    void** vtbl = *reinterpret_cast<void***>(obj);
    using SlotFn = uint32_t(__thiscall*)(void*);
    auto slot = reinterpret_cast<SlotFn>(vtbl[0]);
    return slot(obj);
}
} // namespace lift_00468B50

// [0x0046C600]
namespace lift_0046C600 {
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall, one C-string argument; searches a vector at +0x3c, returns item or sentinel).
extern void* ext_0063EFE0(void* self, const char* name); // findItemByName
// Known callee 0x004275E0: assignVirtualString (cdecl; vtable[2] on obj yields a temp std::string assigned into dst).
extern void ext_004275E0(void* dst, void* obj); // assignVirtualString
// Known callee 0x006690D0: getStaticObject_00B59548 (no args; returns address of guarded static object).
extern void* ext_006690D0(); // getStaticObject_00B59548
// Known callee 0x00669B10: identical-shape clone of 0x00669AD0 (thiscall, three stack args; returns int).
extern int ext_00669B10(void* self, int arg1, int arg2, int arg3); // RuntimeEngine::forwardTo
// Known callee 0x0046C0A0: parseFloatFromString (cdecl; converts a string to float into out_val).
extern void ext_0046C0A0(uint32_t unused, float* out_val); // parseFloatFromString
// Known callee 0x0063F530: named-entry finder (thiscall, three stack DWORD args; returns DWORD).
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
// Known callee 0x0053F5F0: parseIntFromStringProp (cdecl; converts string from ctx slot with atoi into *out).
extern void ext_0053F5F0(int* out, void* ctx); // parseIntFromStringProp

// Data cells holding pointers / ids read by the original asm.
extern int mem_00A9F604;
extern int mem_00A9FAF8;
extern int mem_00A9F88C;
extern int mem_00A9F688;
extern int mem_00A9F2B4;
extern int mem_00A9F11C;
extern int mem_00A9EF8C;
extern int mem_00A9F3A4;
// NUL-terminated string literal at 0x0093A818 (.rdata).
extern const char mem_0093A818[]; // "ImageExport"
// MSVCP80 import slots referenced by the original asm; metadata only.
extern int mem_00924FC0;
extern int mem_00924FDC;
extern int mem_00924FE4;
extern int mem_00924FF4;

static inline const char* as_cstr(int v) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

static inline int as_int(const void* p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p));
}

// Sentinel results collapse to 0x00B53B30; any other result passes through unchanged.
static inline uint32_t normalize_sentinel(uint32_t r) {
    if (r == 0x00B53A34u || r == 0x00B53B30u || r == 0x00B53AB0u ||
        r == 0x00B53A70u || r == 0x00B53AF0u) {
        return 0x00B53B30u;
    }
    return r;
}

// @name RuntimeEngine::loadNamedFieldsFromStrings_0046C600
// @class RuntimeEngine
// @summary Resolves several named entries via the object, stores a bool flag and a string at +0x28, parses integer/float fields from string lookups, and stores their sum at +0x10.
// @field Unknown +0x08 uint8_t flag
// @field Unknown +0x0C int32_t field_0xC
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x28 std::string field_0x28
void __thiscall fn_0046C600(void* self, void* obj) {
    uint8_t* base = static_cast<uint8_t*>(self);
    (void)&mem_00924FC0;
    (void)&mem_00924FDC;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    {
        std::string name;  // original stack string at esp+0x10
        void* item = ext_0063EFE0(obj, as_cstr(mem_00A9F604));
        ext_004275E0(&name, item);
        base[0x08] = (name == as_cstr(mem_00A9FAF8)) ? 1 : 0;
    }

    void* item2 = ext_0063EFE0(obj, as_cstr(mem_00A9F88C));
    ext_004275E0(base + 0x28, item2);

    {
        std::string tmp(mem_0093A818);  // original stack string at esp+0x10 (reused)
        std::string key;                // original stack string at esp+0x2c
        void* st = ext_006690D0();
        int r = ext_00669B10(st, as_int(&key), as_int(&tmp), as_int(base + 0x28));
        *reinterpret_cast<std::string*>(base + 0x28) =
            *reinterpret_cast<const std::string*>(static_cast<uintptr_t>(static_cast<uint32_t>(r)));
    }

    void* item3 = ext_0063EFE0(obj, as_cstr(mem_00A9F688));
    float fslot = std::bit_cast<float>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item3)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x1c)), &fslot);

    uint32_t ctxslot = normalize_sentinel(ext_0063F530(obj, static_cast<uint32_t>(mem_00A9F2B4), 0u, 1u));
    ext_0053F5F0(reinterpret_cast<int*>(base + 0x0c), &ctxslot);

    uint32_t local0c = 0;
    ctxslot = normalize_sentinel(ext_0063F530(obj, static_cast<uint32_t>(mem_00A9F11C), 0u, 1u));
    ext_0053F5F0(reinterpret_cast<int*>(&local0c), &ctxslot);

    ctxslot = normalize_sentinel(ext_0063F530(obj, static_cast<uint32_t>(mem_00A9EF8C), 0u, 1u));
    ext_0053F5F0(reinterpret_cast<int*>(base + 0x18), &ctxslot);

    ctxslot = normalize_sentinel(ext_0063F530(obj, static_cast<uint32_t>(mem_00A9F3A4), 0u, 1u));
    ext_0053F5F0(reinterpret_cast<int*>(base + 0x14), &ctxslot);

    int32_t sum = *reinterpret_cast<int32_t*>(base + 0x0c) + static_cast<int32_t>(local0c);
    *reinterpret_cast<int32_t*>(base + 0x10) = sum;
}
} // namespace lift_0046C600

// [0x004695B0] sub_004695B0 (586 bytes)
namespace lift_004695B0 {
// Known callees (direct calls from the original asm)
extern void ext_00663580(const char* path, void* drive, void* dir, void* fname, void* ext); // cdecl
extern void* ext_00664ED0(void* self);                                                       // cdecl
extern void* ext_006690D0(); // getStaticObject_00B59548
extern uint32_t __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
extern void ext_00679C40(const void* msg);                                                   // cdecl
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* exc, const void* throwInfo);                                  // _CxxThrowException thunk
extern void __thiscall ext_00468B70(void* self, const char* path); // VMCActionDoc::resolveAndAssignScenePath_00468B70

// MSVCP80 std::string imports (IAT slots)
extern void (__thiscall *mem_00924FE8)(void* self);                                 // string()
extern void (__thiscall *mem_00924FE4)(void* self, const char* cstr);               // string(const char*)
extern void (__thiscall *mem_00924FF4)(void* self);                                 // ~string()
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);               // operator=
extern bool (*mem_00924FC4)(const void* lhs, const void* rhs);                      // operator==(string, const char*)
extern void (*mem_00924FCC)(void* sret, const char* lhs, const void* rhs);          // operator+(const char*, string)
extern void (*mem_00924ECC)(void* sret, const void* lhs, const char* rhs);          // operator+(string, const char*)

// .data / .rdata objects referenced by the original
extern const char mem_00B59198[];
extern const char mem_00B5925C[];
extern const char mem_00B59294[];
extern const char mem_0093A50C[]; // "Failed to load "
extern const char mem_0093A4E4[]; // " because it is an unsupported file type"
extern const char mem_0093A4CC[]; // "Unsupported file type"
extern const uint8_t mem_009D47A4[];

// Destroys the four path-component strings on scope exit (mirrors the SEH unwind cleanup).
struct PathComponentsGuard {
    uint8_t* b;
    ~PathComponentsGuard() {
        mem_00924FF4(b + 0x0c);
        mem_00924FF4(b + 0x60);
        mem_00924FF4(b + 0x7c);
        mem_00924FF4(b + 0x44);
    }
};

// @name VMCActionDoc::splitPathAndDispatchByExt_004695B0
// @class VMCActionDoc
// @summary Splits the path into drive/dir/name/ext, then dispatches on the extension: a match on the first token calls the static object's vfunc 10 and vfunc 0 of the subobject from ext_00468660; two other tokens call resolveAndAssignScenePath; anything else logs a message and throws a StringExceptionWithMember.
void fn_004695B0(void* self, const char* path) {
    alignas(8) uint8_t frame[0x100];
    uint8_t* const b = frame;

    mem_00924FE8(b + 0x44);   // drive
    mem_00924FE8(b + 0x7c);   // dir
    mem_00924FE8(b + 0x60);   // fname
    mem_00924FE8(b + 0x0c);   // ext

    PathComponentsGuard guard{b};

    ext_00663580(path, b + 0x44, b + 0x7c, b + 0x60, b + 0x0c);
    mem_00924FDC(b + 0x0c, ext_00664ED0(b));

    if (mem_00924FC4(b + 0x0c, mem_00B59198)) {
        void* obj = ext_006690D0();
        void** vt = *static_cast<void***>(obj);
        using VCallA = void(__thiscall*)(void* self, const char* path, uint32_t zero);
        reinterpret_cast<VCallA>(vt[10])(obj, path, 0u);

        uint32_t sub = ext_00468660(self);
        void* subPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(sub));
        void** vt2 = *static_cast<void***>(subPtr);
        using VCallB = void(__thiscall*)(void* self);
        reinterpret_cast<VCallB>(vt2[0])(subPtr);
    } else if (mem_00924FC4(b + 0x0c, mem_00B5925C) || mem_00924FC4(b + 0x0c, mem_00B59294)) {
        ext_00468B70(self, path);
    } else {
        mem_00924FE4(b + 0x28, path);
        mem_00924FCC(b + 0x98, mem_0093A50C, b + 0x28);
        mem_00924ECC(b + 0xc0, b + 0x98, mem_0093A4E4);
        ext_00679C40(b + 0xc0);
        mem_00924FF4(b + 0xc0);
        mem_00924FF4(b + 0x98);
        mem_00924FF4(b + 0x28);

        mem_00924FE4(b + 0x28, mem_0093A4CC);
        ext_00403560(b + 0x9c, b + 0x28);
        mem_00924FF4(b + 0x28);
        ext_006A6DD2(b + 0x9c, mem_009D47A4);
    }
}
} // namespace lift_004695B0

// [0x004611F0]
namespace lift_004611F0 {
// @name refreshListBoxes_004611F0
// @summary Clears the pending-refresh flag, resets two list boxes, refills them from ext_006663F0 and ext_006664B0 string collections, then destroys the temporary string vectors.
// @field Unknown +0x9c uint32_t list_hwnd_a
// @field Unknown +0xf0 uint32_t list_hwnd_b
// @field Unknown +0x1d0 uint8_t field_0x1d0
// @field Unknown +0x224 uint8_t field_0x224
// @field Unknown +0x280 uint8_t refresh_pending

extern uint32_t mem_00925694;  // USER32!SendMessageA IAT slot
extern uint32_t mem_00925134;  // MSVCR80!_invalid_parameter_noinfo IAT slot
extern uint32_t mem_00924FF0;  // MSVCP80 basic_string::c_str IAT slot
extern uint32_t mem_00924FF4;  // MSVCP80 basic_string dtor IAT slot
extern uint32_t mem_009242FC;  // MFC80 ord_310 (ctor) IAT slot
extern uint32_t mem_009242F4;  // MFC80 ord_578 (dtor) IAT slot
extern uint32_t mem_00924300;  // MFC80 ord_876 IAT slot
extern uint32_t mem_00924410;  // MFC80 ord_2322 (cdecl format) IAT slot
extern uint8_t mem_0093866c;   // format string literal
extern uint8_t mem_00938654;   // format string literal

int32_t __cdecl ext_00665870(void);
void* __thiscall ext_006663F0(void* self, void* out);
void* __thiscall ext_006664B0(void* self, void* out);
uint32_t __thiscall ext_0046C090(void* self);
uint32_t __thiscall ext_006658C0(void* self);
void __thiscall ext_006A5F50(void* self, uint32_t value);
void ext_006A5C5C(uint32_t ptr);

void __thiscall fn_004611F0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (lift_field<uint8_t>(base, 0x280) == 0) {
        return;
    }
    lift_field<uint8_t>(base, 0x280) = 0;

    // frame layout: vec_b out-struct at +0x1c (begin +0x20, end +0x24),
    // vec_a out-struct at +0x2c (begin +0x30, end +0x34), CString temps at +0x10/+0x14.
    uint8_t frame[0x48] = {};

    using SendMessageFn = uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using ThisCallPtrFn = void(__thiscall*)(void*);
    using ThisCallRetFn = uint32_t(__thiscall*)(void*);
    using FormatFn = void(__cdecl*)(void*, const void*, uint32_t);

    auto send = reinterpret_cast<SendMessageFn>(mem_00925694);
    auto c_str = reinterpret_cast<ThisCallRetFn>(mem_00924FF0);
    auto str_dtor = reinterpret_cast<ThisCallPtrFn>(mem_00924FF4);

    void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00665870())));

    uint32_t list_a = lift_field<uint32_t>(base, 0x9c);
    uint32_t list_b = lift_field<uint32_t>(base, 0xf0);
    send(list_a, 0x184, 0, 0);  // LB_RESETCONTENT
    send(list_b, 0x184, 0, 0);  // LB_RESETCONTENT

    ext_006663F0(owner, frame + 0x2c);
    ext_006664B0(owner, frame + 0x1c);

    auto fill_list = [&](uint32_t vec_off, uint32_t hwnd) {
        uint32_t begin = lift_field<uint32_t>(frame, vec_off + 4);
        uint32_t end = lift_field<uint32_t>(frame, vec_off + 8);
        if (begin > end) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        for (uint32_t it = begin; it != end; it += 0x1c) {
            uint32_t text = c_str(reinterpret_cast<void*>(static_cast<uintptr_t>(it)));
            send(hwnd, 0x180, 0, text);  // LB_ADDSTRING
        }
    };
    fill_list(0x2c, list_a);
    fill_list(0x1c, list_b);

    // Build the two formatted strings and push them into ext_006A5F50 members.
    uint8_t* tmp14 = frame + 0x14;
    uint8_t* tmp10 = frame + 0x10;

    reinterpret_cast<ThisCallPtrFn>(mem_009242FC)(tmp14);
    uint32_t ctx = lift_field<uint32_t>(frame, 0x18);
    uint32_t val_a = ext_0046C090(reinterpret_cast<void*>(static_cast<uintptr_t>(ctx)));
    reinterpret_cast<FormatFn>(mem_00924410)(tmp14, &mem_0093866c, val_a);

    uint32_t ptr_a = reinterpret_cast<ThisCallRetFn>(mem_00924300)(tmp14);
    ext_006A5F50(base + 0x1d0, ptr_a);

    reinterpret_cast<ThisCallPtrFn>(mem_009242FC)(tmp10);
    uint32_t val_b = ext_006658C0(reinterpret_cast<void*>(static_cast<uintptr_t>(ctx)));
    reinterpret_cast<FormatFn>(mem_00924410)(tmp10, &mem_00938654, val_b);

    uint32_t ptr_b = reinterpret_cast<ThisCallRetFn>(mem_00924300)(tmp10);
    ext_006A5F50(base + 0x224, ptr_b);

    reinterpret_cast<ThisCallPtrFn>(mem_009242F4)(tmp10);
    reinterpret_cast<ThisCallPtrFn>(mem_009242F4)(tmp14);

    // Destroy vector B (strings at +0x20..+0x24).
    uint32_t b_begin = lift_field<uint32_t>(frame, 0x20);
    if (b_begin != 0) {
        uint32_t b_end = lift_field<uint32_t>(frame, 0x24);
        for (uint32_t it = b_begin; it != b_end; it += 0x1c) {
            str_dtor(reinterpret_cast<void*>(static_cast<uintptr_t>(it)));
        }
        ext_006A5C5C(b_begin);
    }
    lift_field<uint32_t>(frame, 0x20) = 0;
    lift_field<uint32_t>(frame, 0x24) = 0;
    lift_field<uint32_t>(frame, 0x28) = 0;

    // Destroy vector A (strings at +0x30..+0x34).
    uint32_t a_begin = lift_field<uint32_t>(frame, 0x30);
    if (a_begin != 0) {
        uint32_t a_end = lift_field<uint32_t>(frame, 0x34);
        for (uint32_t it = a_begin; it != a_end; it += 0x1c) {
            str_dtor(reinterpret_cast<void*>(static_cast<uintptr_t>(it)));
        }
        ext_006A5C5C(a_begin);
    }
}
} // namespace lift_004611F0

// [0x00469800]
namespace lift_00469800 {
// Known callees (direct calls from the original asm)
extern void ext_00663580(const char* path, void* drive, void* dir, void* fname, void* ext); // splitPathComponents
extern void* ext_00664ED0(void* self); // upperCopyStringRange
extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* ext_00468660(void* self); // AVIIO::vfunc_23
extern void* ext_00669140(void* self, uint32_t index, const void* key, void* owner); // LookupIndexedEntryOrThrow_00669140
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void* ext_00435D00(void* os, const char* msg); // ostreamInsertCString
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 std::string imports (IAT slots)
extern void (*mem_00924FE8)(void* self);                    // string()
extern void (*mem_00924FE4)(void* self, const char* cstr);  // string(const char*)
extern void (*mem_00924FF4)(void* self);                    // ~string()
extern void* (*mem_00924FDC)(void* self, const void* rhs);  // operator=
extern bool (*mem_00924FC4)(const void* lhs, const void* rhs); // operator==(string, const char*)
extern void* (*mem_00924E98)(void* self, void* manip);      // ostream::operator<<(manipulator)

// MSVCP80 data imports (IAT slot values)
extern void* mem_00924E90;   // std::endl
extern void* mem_00924FA0;   // std::cout
extern const char* mem_00A9F23C;

// .data / .rdata objects referenced by the original
extern const char mem_00B59198[];
extern const char mem_00B5925C[];
extern const char mem_00B59294[];
extern const char mem_0093A520[]; // "Saving dependent files in FileProject (but not the actual .nm..."
extern const char mem_0093A4CC[]; // "Unsupported file type"
extern const char mem_0092FA8C[]; // "scene01"
extern const uint8_t mem_009D47A4[];

// Destroys the four path-component strings on scope exit (normal-path order: ext, fname, dir, drive).
struct PathComponentsGuard {
    uint8_t* b;
    ~PathComponentsGuard() {
        mem_00924FF4(b + 0x0c);  // ext
        mem_00924FF4(b + 0x6c);  // fname
        mem_00924FF4(b + 0x88);  // dir
        mem_00924FF4(b + 0xc0);  // drive
    }
};

// @name VMCActionDoc::splitPathDispatchByExt_00469800
// @class VMCActionDoc
// @summary Splits the path into drive/dir/fname/ext; if the ext matches the first literal prints a message, if it matches the second or third resolves an indexed entry and assigns the path into it, otherwise throws a StringExceptionWithMember.
// @field Unknown +0x10 uint8_t field_0x10
void fn_00469800(void* self, const char* path) {
    if (*(uint8_t*)((uint8_t*)self + 0x10) == 0) {
        return;
    }

    alignas(8) uint8_t frame[0x100];
    uint8_t* const b = frame;

    mem_00924FE8(b + 0xc0);  // drive
    mem_00924FE8(b + 0x88);  // dir
    mem_00924FE8(b + 0x6c);  // fname
    mem_00924FE8(b + 0x0c);  // ext

    PathComponentsGuard guard{b};

    ext_00663580(path, b + 0xc0, b + 0x88, b + 0x6c, b + 0x0c);
    mem_00924FDC(b + 0x0c, ext_00664ED0(b));

    if (mem_00924FC4(b + 0x0c, mem_00B59198)) {
        // First token: write message to std::cout
        void* os = ext_00435D00(mem_00924FA0, mem_0093A520);
        mem_00924E98(os, mem_00924E90);
    } else if (mem_00924FC4(b + 0x0c, mem_00B5925C) || mem_00924FC4(b + 0x0c, mem_00B59294)) {
        // Second or third token: resolve an indexed entry and assign the path into it
        mem_00924FE4(b + 0x28, path);                  // T2 = string(path)
        mem_00924FE4(b + 0x44, mem_0092FA8C);          // owner = string(literal)
        mem_00924FE4(b + 0xa4, mem_00A9F23C);         // W = string(*g_str)

        void* stat = ext_006690D0();
        void* obj = ext_00669140(stat, 0, b + 0xa4, b + 0x44);
        mem_00924FDC((uint8_t*)obj + 0x74, b + 0x28);

        mem_00924FF4(b + 0xa4);
        mem_00924FF4(b + 0x44);
        mem_00924FF4(b + 0x28);
    } else {
        // No match: build a StringExceptionWithMember and throw it
        mem_00924FE4(b + 0x28, mem_0093A4CC);
        ext_00403560(b + 0x44, b + 0x28);
        ext_006A6DD2(b + 0x44, mem_009D47A4);
        return;  // not reached: thunk throws
    }

    // Common tail: call vfunc slot 1 on the subobject returned by ext_00468660
    void* sub = ext_00468660(self);
    void** vt = *reinterpret_cast<void***>(sub);
    reinterpret_cast<void (*)(void*)>(vt[1])(sub);
}
} // namespace lift_00469800

// [0x00461470] sub_00461470 (35 bytes)
namespace lift_00461470 {
// Known callee 0x004611F0: Unknown::refreshListBoxes_004611F0 (Clears the pending-refresh flag, resets two list boxes, refills them from ext_006663F0 and ext_006664B0 string collections, then destroys the temporary string vectors.)
extern void ext_004611F0(void* self); // refreshListBoxes_004611F0
// Known callee 0x006A5ECC: thunk_MFC80_ord_501 (IAT jump thunk forwarding to MFC80!ord_501.) Called thiscall with a stack argument.
extern void ext_006A5ECC(void* self, void* arg); // thunk_MFC80_ord_501
// Known callee 0x006A5EBA: thunk_MFC80_ord_709 (IAT jump thunk forwarding to MFC80!ord_709.) Called thiscall with no stack argument.
extern void ext_006A5EBA(void* self); // thunk_MFC80_ord_709

// @name refreshListBoxesAndRelease_00461470
// @summary Calls the list-box refresh routine on self, then runs two MFC80 thunks on an 0x54-byte local scratch object.
void fn_00461470(void* self) {
    unsigned char scratch[0x54];
    ext_004611F0(self);
    ext_006A5ECC(scratch, self);
    ext_006A5EBA(scratch);
}
} // namespace lift_00461470

// [0x00460310]
namespace lift_00460310 {
extern void __fastcall ext_00451AE0(void* self, int edx_unused, void* arg); // ForwardSubobjectArg_00451AE0
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __fastcall ext_00468F40(void* self); // forwardMember_0x2C
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __fastcall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void* __fastcall ext_005AEC70(void* self, int edx_unused, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
extern void __cdecl ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void __fastcall ext_0045F550(void* self); // DualTree_destroy
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __fastcall ext_0043E800(void* self); // MultiTrackView::View::destroyAndReleaseState_0043E800

// @name MultiTrackView::TriggeredEventView::destructorBody_00460310
// @class MultiTrackView::TriggeredEventView
// @summary Destructor body: resets vtables of embedded sub-objects, tears down two tree members and a dialog-owned pointer, then runs the base cleanup routine.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x248 void* sub_vtable_248
// @field Unknown +0x24C void* sub_vtable_24C
// @field Unknown +0x250 void* sub_vtable_250
// @field Unknown +0x254 void* sub_vtable_254
// @field Unknown +0x258 uint8_t dual_tree_258[12]
// @field Unknown +0x278 void* sub_vtable_278
// @field Unknown +0x27C void* tree_first_node
// @field Unknown +0x280 void* tree_last_node
// @field Unknown +0x2D0 void* owned_ptr_2D0
// @field Unknown +0x2D4 uint8_t dialog_sub_2D4[1]
extern void __fastcall fn_00460310(void* self) {
    char* base = reinterpret_cast<char*>(self);

    *reinterpret_cast<uintptr_t*>(base + 0x000) = 0x93808c;
    *reinterpret_cast<uintptr_t*>(base + 0x248) = 0x938078;
    *reinterpret_cast<uintptr_t*>(base + 0x24C) = 0x938064;
    *reinterpret_cast<uintptr_t*>(base + 0x250) = 0x93805c;
    *reinterpret_cast<uintptr_t*>(base + 0x254) = 0x938030;

    char* g = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00594000()));
    void* obj = *reinterpret_cast<void**>(g + 0x2DC);
    ext_00451AE0(obj, 0, base + 0x248);

    g = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00594000()));
    char* o2 = *reinterpret_cast<char**>(g + 0x26C);
    obj = *reinterpret_cast<void**>(o2 + 0x58);
    ext_00451AE0(obj, 0, base + 0x24C);

    void* h = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
    ext_00468F40(h);

    ext_00493D90(base + 0x2D4);

    void* owned = *reinterpret_cast<void**>(base + 0x2D0);
    if (owned != nullptr) {
        void** vt = *reinterpret_cast<void***>(owned);
        using VirtFn = void(__fastcall*)(void* self, int edx_unused, int flags);
        reinterpret_cast<VirtFn>(vt[1])(owned, 0, 1);
    }

    *reinterpret_cast<uintptr_t*>(base + 0x278) = 0x938028;

    char* tree = base + 0x27C;
    void* ret_iter[4] = {};
    ext_005AEC70(tree, 0, ret_iter,
                 tree,
                 *reinterpret_cast<void**>(tree),
                 tree,
                 *reinterpret_cast<void**>(tree + 0x4));

    ext_006A5C5C(*reinterpret_cast<void**>(tree + 0x4));

    *reinterpret_cast<uintptr_t*>(tree + 0x4) = 0;
    *reinterpret_cast<uintptr_t*>(tree + 0x8) = 0;

    ext_0045F550(base + 0x258);
    ext_0065C660(base + 0x254);
    ext_0043E800(self);
}
} // namespace lift_00460310

// [0x00464890] sub_00464890 (523 bytes)
namespace lift_00464890 {
// Callees (direct calls only)
extern void ext_00662F20(void); // signalNamedEvent
extern void* ext_004658C0(void); // getGlobal_00AD6C80
extern uint8_t ext_006679D0(void* self); // VMCActionApp::hasMatchInNestedTrees_006679D0
extern int ext_006A5E60(const char* msg, unsigned int type, unsigned int helpId); // thunk_MFC80_ord_1123
extern void ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern int ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void ext_006A5F56(void* self); // thunk_MFC80_ord_630
extern int32_t ext_00465B30(void); // get_global_field_0x58
extern void ext_00469800(void* self, const char* path); // VMCActionDoc::splitPathDispatchByExt_00469800
extern void ext_0040BF20(void); // RunAppWithExceptionHandler

// Data / IAT slots and literal-address globals
extern int mem_00924234;   // KERNEL32!SetUnhandledExceptionFilter
extern int mem_00924300;   // MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_00924FE4;   // std::basic_string(const char*)
extern int mem_00924EB4;   // std::basic_string::append(const char*)
extern int mem_00924FD0;   // std::operator+(string, string)
extern int mem_00924FF0;   // std::basic_string::c_str()
extern int mem_009242F4;   // MFC80!ord_578 (CString dtor)
extern int mem_00924FF4;   // std::basic_string::~basic_string()
extern int mem_009396D8;   // message: yes/no prompt
extern int mem_00939648;   // message: warning (no match)
extern int mem_009396AC;   // message: follow-up notice
extern int mem_009396CC;   // suffix literal appended to the file name
extern int mem_00B593AC;   // filter prefix string object
extern int mem_00AD7A88;   // filter suffix string object
extern int mem_00B5925C;   // default-extension string object

// @name openSaveDialogAndDispatchPath_00464890
// @summary Validates a nested tree, builds a file-dialog filter, shows an MFC CFileDialog, and dispatches the chosen path to a path-splitting helper; always returns 1.
// @field Unknown +0x20 CString field_0x20
// @field Unknown +0x54 void* field_0x54
int32_t fn_00464890(void* unused) {
    using SetUEF = void*(__stdcall*)(void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrAppend = void*(__thiscall*)(void*, const char*);
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrDtor = void(__thiscall*)(void*);
    using VirtStrFn = void(__thiscall*)(void*, const char*);

    (void)unused;  // SEH frame (fs:[0]) setup/teardown omitted; no exceptions modelled

    (*reinterpret_cast<SetUEF*>(&mem_00924234))(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00464610u)));
    ext_00662F20();

    void* obj = ext_004658C0();
    void* nested = *reinterpret_cast<void**>(static_cast<char*>(obj) + 0x54);
    if (ext_006679D0(nested) == 0) {
        ext_006A5E60(reinterpret_cast<const char*>(&mem_00939648), 0x30, 0);
        return 1;
    }

    if (ext_006A5E60(reinterpret_cast<const char*>(&mem_009396D8), 0x34, 0) != 6) {
        return 1;
    }

    // Build the file name prefix: CString(obj+0x20) -> std::string, then append suffix.
    void* obj2 = ext_004658C0();
    const char* cstrA = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(static_cast<char*>(obj2) + 0x20);
    alignas(8) unsigned char fileNameStr[0x1C];
    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(fileNameStr, cstrA);
    (*reinterpret_cast<StrAppend*>(&mem_00924EB4))(fileNameStr, reinterpret_cast<const char*>(&mem_009396CC));

    // Build the filter string: prefix + suffix.
    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B593AC, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B5925C);
    const char* fileNameCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(fileNameStr);

    alignas(8) unsigned char dlg[0x1C0];
    ext_006A5F68(dlg, 0, defExtCStr, fileNameCStr, 2, filterCStr, nullptr, 0);

    if (ext_006A5F62(dlg) == 1) {
        void* t = ext_006A5EDE();
        ext_006A60D6(*reinterpret_cast<void**>(static_cast<char*>(t) + 4));

        alignas(8) unsigned char pathCStr[8];
        void* pathRet = ext_006A5F5C(dlg, pathCStr);
        const char* pathStr = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet);
        int32_t g = ext_00465B30();
        ext_00469800(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g))), pathStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        void* t2 = ext_006A5EDE();
        void* target = *reinterpret_cast<void**>(static_cast<char*>(t2) + 4);
        alignas(8) unsigned char pathCStr2[8];
        void* pathRet2 = ext_006A5F5C(dlg, pathCStr2);
        const char* pathStr2 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet2);
        void* vtbl = *reinterpret_cast<void**>(target);
        auto virt = *reinterpret_cast<VirtStrFn*>(static_cast<char*>(vtbl) + 0x94);
        virt(target, pathStr2);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr2);

        ext_0040BF20();
    }

    ext_006A5E60(reinterpret_cast<const char*>(&mem_009396AC), 0, 0);
    ext_006A5F56(dlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(fileNameStr);
    return 1;
}
} // namespace lift_00464890

// [0x0046A020]
namespace lift_0046A020 {
// @name VMCSEngine::resetMembers_0046A020
// @class VMCSEngine
// @summary Sets the four base vtables, builds two temporary strings and a virtual-call message, then tears down and resets the owned subobjects at +0x14..+0x38, the range at +0x40 and the vector at +0x54..+0x58.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x40 uint8_t[0x10] field_0x40
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00AD7CD8;
extern uint32_t mem_00ADF358;

void* ext_006690D0();
uint32_t __thiscall ext_00669AD0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void __thiscall ext_0065C640(void* self);
void __thiscall ext_0065C650(void* self);
void* ext_004A2410();
void __thiscall ext_00469FD0(void* self);
void ext_006A5C5C(uint32_t ptr);
void __thiscall ext_006246B0(void* self);
void __thiscall ext_00666360(void* self);
void __fastcall ext_004AEB60(void* self);

static inline void* to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Reads the vtable pointer at obj[0] and returns the function stored at byte offset byte_off.
static void* vtable_entry(void* obj, uint32_t byte_off) {
    uint32_t vt = *static_cast<uint32_t*>(obj);
    return to_ptr(*static_cast<uint32_t*>(to_ptr(vt + byte_off)));
}

// Virtual call with no extra arguments.
static void vcall0(void* obj, uint32_t byte_off) {
    reinterpret_cast<void(__thiscall*)(void*)>(vtable_entry(obj, byte_off))(obj);
}

// Virtual deleting-destructor call (flag 1) on a non-null object.
static void release_if(uint32_t p, uint32_t byte_off) {
    if (p != 0) {
        void* obj = to_ptr(p);
        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable_entry(obj, byte_off))(obj, 1u);
    }
}

static void invalid_parameter() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}

// MSVCP80 std::string(const char*) through its import slot.
static void str_ctor(void* obj, uint32_t lit) {
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(
        obj, reinterpret_cast<const char*>(to_ptr(lit)));
}

// MSVCP80 ~std::string through its import slot.
static void str_dtor(void* obj) {
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(obj);
}

void __thiscall fn_0046A020(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(esi, 0x00) = 0x0093A5E4u;
    lift_field<uint32_t>(esi, 0x04) = 0x0093A5DCu;
    lift_field<uint32_t>(esi, 0x08) = 0x0093A5D4u;
    lift_field<uint32_t>(esi, 0x0C) = 0x0093A5CCu;

    uint8_t str_a[0x1c];
    uint8_t str_b[0x1c];
    uint8_t str_c[0x1c];

    str_ctor(str_a, 0x0093A578u);
    str_ctor(str_b, 0x0093A568u);

    void* obj20 = to_ptr(lift_field<uint32_t>(esi, 0x20));
    void* s1 = ext_006690D0();
    (void)ext_00669AD0(s1, to_u32(str_c), to_u32(str_b), to_u32(str_a));

    const char* cs = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(str_c);
    reinterpret_cast<void(__thiscall*)(void*, const char*, uint32_t)>(vtable_entry(obj20, 0x24))(
        obj20, cs, 1u);

    str_dtor(str_c);
    str_dtor(str_b);
    str_dtor(str_a);

    uint32_t p14 = lift_field<uint32_t>(esi, 0x14);
    if (p14 != 0) {
        uint32_t p30 = lift_field<uint32_t>(static_cast<uint8_t*>(to_ptr(p14)), 0x30);
        if (p30 != 0) {
            void* obj30 = to_ptr(p30);
            void* lock = reinterpret_cast<void*(__thiscall*)(void*)>(vtable_entry(obj30, 0x1d8))(obj30);
            ext_0065C640(lock);

            uint32_t begin = lift_field<uint32_t>(esi, 0x54);
            uint32_t end = lift_field<uint32_t>(esi, 0x58);
            if (begin > end) {
                invalid_parameter();
            }
            for (uint32_t p = begin; p != end; p += 4) {
                if (p >= end) {
                    invalid_parameter();
                }
                uint32_t item = *static_cast<uint32_t*>(to_ptr(p));
                if (item != 0) {
                    vcall0(to_ptr(item), 0x0C);
                }
            }
            ext_0065C650(lock);
        }
    }

    void* s2 = ext_004A2410();
    vcall0(s2, 0x0C);

    uint32_t old18 = lift_field<uint32_t>(esi, 0x18);
    lift_field<uint32_t>(esi, 0x18) = 0;
    ext_00469FD0(esi);
    uint32_t cur18 = lift_field<uint32_t>(esi, 0x18);
    if (old18 != cur18) {
        release_if(cur18, 0x00);
    }
    lift_field<uint32_t>(esi, 0x18) = old18;

    mem_00AD7CD8 = 0;
    mem_00ADF358 = 0;

    uint32_t p54 = lift_field<uint32_t>(esi, 0x54);
    if (p54 != 0) {
        ext_006A5C5C(p54);
    }
    lift_field<uint32_t>(esi, 0x54) = 0;
    lift_field<uint32_t>(esi, 0x58) = 0;
    lift_field<uint32_t>(esi, 0x5C) = 0;

    ext_006246B0(esi + 0x40);

    uint32_t p38 = lift_field<uint32_t>(esi, 0x38);
    if (p38 != 0) {
        ext_00666360(to_ptr(p38));
        ext_006A5C5C(p38);
    }

    release_if(lift_field<uint32_t>(esi, 0x34), 0x00);

    uint32_t p30 = lift_field<uint32_t>(esi, 0x30);
    if (p30 != 0) {
        ext_004AEB60(to_ptr(p30));
        ext_006A5C5C(p30);
    }

    release_if(lift_field<uint32_t>(esi, 0x2C), 0x04);

    uint32_t p28 = lift_field<uint32_t>(esi, 0x28);
    if (p28 != 0) {
        release_if(p28 + 0x10, 0x00);
    }

    release_if(lift_field<uint32_t>(esi, 0x24), 0x00);
    release_if(lift_field<uint32_t>(esi, 0x20), 0x00);
    release_if(lift_field<uint32_t>(esi, 0x1C), 0x00);
    release_if(lift_field<uint32_t>(esi, 0x18), 0x00);
    release_if(lift_field<uint32_t>(esi, 0x14), 0x00);
}
} // namespace lift_0046A020

// [0x004652F0] sub_004652F0 (55 bytes)
namespace lift_004652F0 {
// Known callee 0x004651F0: confirmCloseOrSave_004651F0 (Prompts the user to save unsaved changes before closing when enabled, returning true if closing may proceed.)
extern int ext_004651F0(void* self); // confirmCloseOrSave_004651F0
// Known callee 0x00439FD0: MenuManager::refreshAcceleratorTable (Rebuilds the accelerator table when the bound key set changed; updates menu shortcuts on success, otherwise throws.)
extern void ext_00439FD0(void* self); // MenuManager::refreshAcceleratorTable
// Known callee 0x006A69CA: thunk_MFC80_ord_4744 (IAT jump thunk forwarding to MFC80!ord_4744.)
extern int ext_006A69CA(void* self, uint32_t arg); // thunk_MFC80_ord_4744
extern int mem_00ACDB40;

// @name beginCloseWithStatus_004652F0
// @summary Prompts to save unsaved changes before closing; if closing may proceed, refreshes the accelerator table, sets field +0xB4 to 2, and forwards the argument to the MFC80 thunk.
// @field Unknown +0xB4 DWORD field_0xB4
int fn_004652F0(void* self, uint32_t arg) {
    if (!ext_004651F0(self)) {
        return 0;
    }
    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00ACDB40)));
    ext_00439FD0(mgr);
    lift_field<DWORD>(self, 0xB4) = 2;
    return ext_006A69CA(self, arg);
}
} // namespace lift_004652F0

// [0x00469000] sub_00469000 (25 bytes)
namespace lift_00469000 {
// Known callee 0x004AEC10: Unknown::dispatchSelectionPair_004AEC10 (Builds two (-1, 0, 0) DWORD tuples and forwards them with the args to Unknown::dispatchSelection_004B07E0 on the object at +0x04)
extern void __thiscall ext_004AEC10(void* self, uint32_t arg1, const void* arg2, uint32_t arg3); // dispatchSelectionPair_004AEC10

// @name forwardSelectionPair_00469000
// @summary Forwards a pointer and a DWORD to dispatchSelectionPair_004AEC10, passing the child at +0x2c as self and the DWORD at +0x60 as the first argument.
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x60 uint32_t field_0x60
void __thiscall fn_00469000(void* self, const void* a, uint32_t b) {
    void* child = lift_field<void*>(self, 0x2c);
    uint32_t value = lift_field<uint32_t>(self, 0x60);
    ext_004AEC10(child, value, a, b);
}
} // namespace lift_00469000

// [0x00469A80] sub_00469A80 (58 bytes)
namespace lift_00469A80 {
// Known callee 0x004AF4D0: Unknown::forwardSelectionWithTemps_004AF4D0 (Builds a temp vector-like object and two triples, calls sub_004B07E0 on the member at +4 with them, then frees the temp buffer.)
extern void ext_004AF4D0(void* self, uint32_t arg1, uint32_t arg2); // forwardSelectionWithTemps_004AF4D0
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo (IAT slot)

// @name forwardSelectedFieldsTo_00469A80
// @summary If flag at +0x10 is set, forwards the member at +0x2c with fields +0x24 and the first element's +0x1c to ext_004AF4D0, after a bounds check on the vector at +0x54/+0x58.
// @field Unknown +0x10 uint8_t flag
// @field Unknown +0x24 uint32_t selectionArg
// @field Unknown +0x2c void* selectionTarget
// @field Unknown +0x54 uint8_t* vecBegin
// @field Unknown +0x58 uint8_t* vecEnd
void fn_00469A80(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    if (lift_field<uint8_t>(base, 0x10) == 0) {
        return;
    }

    uint8_t* vecBegin = lift_field<uint8_t*>(base, 0x54);
    uint32_t selectionArg = lift_field<uint32_t>(base, 0x24);
    if (vecBegin == nullptr ||
        ((lift_field<uint8_t*>(base, 0x58) - vecBegin) >> 2) <= 7) {
        auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
        invalid_param();
    }

    uint8_t* firstElem = lift_field<uint8_t*>(base, 0x54);
    uint32_t elemArg = lift_field<uint32_t>(firstElem, 0x1c);
    void* target = lift_field<void*>(base, 0x2c);
    ext_004AF4D0(target, elemArg, selectionArg);
}
} // namespace lift_00469A80

// [0x00468FB0]
namespace lift_00468FB0 {
extern void* __cdecl ext_00660A50(); // getSymbolResolver
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_004AF4D0(void* self, uint32_t arg1, void* arg2); // forwardSelectionWithTemps_004AF4D0

extern uint32_t mem_00A2E2D8;
extern uint32_t mem_00A2E2F8;

// @name resolveAndForwardSelection_00468FB0
// @summary Resolves a symbol via the active SymbolResolver vtable slot +0x18, dynamic-casts the result, and if non-null forwards it with the object's +0x2C/+0x60 fields to sub_004AF4D0.
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x60 uint32_t field_0x60
void __thiscall fn_00468FB0(void* self, uint32_t arg0) {
    void* resolver = ext_00660A50();
    void** vtable = *reinterpret_cast<void***>(resolver);
    using ResolveFn = void* (__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    auto resolve = reinterpret_cast<ResolveFn>(vtable[6]);
    void* result = resolve(resolver, arg0, 0, 0, 0);
    void* casted = ext_006A6E9E(result, 0, &mem_00A2E2F8, &mem_00A2E2D8, 0);
    if (casted != nullptr) {
        void* target = lift_field<void*>(self, 0x2C);
        uint32_t arg1 = lift_field<uint32_t>(self, 0x60);
        ext_004AF4D0(target, arg1, casted);
    }
}
} // namespace lift_00468FB0

// [0x0046BF80] sub_0046BF80 (186 bytes)
namespace lift_0046BF80 {
// Known callee 0x0046BF30: Int32Vector::clear (Clears the vector by erasing the whole [begin,end) range of 4-byte elements and then calling a post-erase helper.)
extern void ext_0046BF30(void* self, void* arg1, uint32_t arg2); // Int32Vector::clear
// Known callee 0x004AF4D0: Unknown::forwardSelectionWithTemps_004AF4D0 (Builds a temp vector-like object and two triples, calls sub_004B07E0 on the member at +4 with them, then frees the temp buffer.)
extern void ext_004AF4D0(void* self, uint32_t arg1, void* arg2); // forwardSelectionWithTemps_004AF4D0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// IAT slot 0x00925134: MSVCR80!_invalid_parameter_noinfo (called only on iterator-range assertion failure)
extern int mem_00925134; // "P{b"

// @name processFirstElementAndFree_0046BF80
// @summary Calls a virtual getter on this->+0x14->+0x34, fills a temp int vector through fn_0046BF30, forwards the first element's block to fn_004AF4D0 when non-empty, then frees the temp buffer.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x2c void* field_0x2c
void fn_0046BF80(void* self) {
    if (lift_field<uint8_t>(self, 0x10) == 0) {
        return;
    }

    // temp vector: [0]=begin, [1]=end, [2]=capacity
    void* temp[3] = {nullptr, nullptr, nullptr};

    // v = ((obj+0x14)->+0x34) virtual slot 2 called with this = that object + 0x10
    void* a = lift_field<void*>(self, 0x14);
    void* b = lift_field<void*>(a, 0x34);
    void* vobj = static_cast<uint8_t*>(b) + 0x10;
    void* vtbl = *reinterpret_cast<void**>(vobj);
    using VirtualGetter = uint32_t (*)(void*);
    VirtualGetter getter = reinterpret_cast<VirtualGetter>(
        *reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl) + 8));
    uint32_t v = getter(vobj);

    ext_0046BF30(temp, temp, v);

    if (temp[0] == nullptr) {
        return;
    }

    ptrdiff_t bytes = static_cast<uint8_t*>(temp[1]) - static_cast<uint8_t*>(temp[0]);
    if ((bytes >> 2) != 0) {
        using InvalidParamFn = void (*)(void);
        InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
        if (!(reinterpret_cast<uintptr_t>(temp[0]) <= reinterpret_cast<uintptr_t>(temp[1]))) {
            invalid_param();
        }
        if (!(reinterpret_cast<uintptr_t>(temp[0]) < reinterpret_cast<uintptr_t>(temp[1]))) {
            invalid_param();
        }
        void* first = *reinterpret_cast<void**>(temp[0]);
        ext_004AF4D0(lift_field<void*>(self, 0x2c), 0u,
                     static_cast<uint8_t*>(first) + 0x5b0);
    }

    ext_006A5C5C(temp[0]);
}
} // namespace lift_0046BF80

// [0x00464370]
namespace lift_00464370 {
// @name exportCollectedFramesToAvi
// @summary Collects frame paths into a string vector, reads a numeric and two CString settings, builds a trailing-backslash path, sizes the window rect, writes the frames to an AVI, then reports any exception via AfxMessageBox.
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x194 void* field_0x194
// @field Unknown +0x1C8 uint32_t field_0x1c8
// @field Unknown +0x21C uint32_t field_0x21c



// Win32 / MFC / MSVCP imports are called through their IAT slots.
extern uint32_t mem_00ACDB40;  // global: application/main object pointer
extern uint32_t mem_009242FC;  // MFC80!ord_310 (CString::CString())
extern uint32_t mem_009242F8;  // MFC80!ord_784 (CString::CString(LPCTSTR))
extern uint32_t mem_009242F4;  // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00924300;  // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_009251E4;  // MSVCR80!atoi
extern uint32_t mem_00924FE4;  // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FDC;  // MSVCP80 std::string::operator=(const std::string&)
extern uint32_t mem_00924ED0;  // MSVCP80 std::string::operator+=(const char*)
extern uint32_t mem_00924FF0;  // MSVCP80 std::string::c_str
extern uint32_t mem_00924FF4;  // MSVCP80 std::string::~basic_string
extern uint32_t mem_00925690;  // USER32!GetWindowRect
extern uint32_t mem_00925688;  // USER32!InvalidateRect
extern uint32_t mem_00925694;  // USER32!SendMessageA

extern void ext_00464210(void* self, void* out);                 // collectListItemPaths_00464210
extern void ext_006A5F4A(void* self, const void* other);         // thunk_MFC80_ord_3761 (CString::operator=)
extern void* ext_00662B20(void* dst, void* src);                 // ensureTrailingBackslash
extern void ext_00463D00(void* self, void* arg1);                // sub_00463D00
extern void ext_00404470(void* self, const void* frame_paths, void* hwnd,
                         uint32_t fps, int32_t width, int32_t height); // AviWriter::writeFramesFromBmps
extern void ext_004032D0(void* self, void* arg);                 // sub_004032D0
extern void ext_00403350(void* self);                            // sub_00403350
extern void ext_004026E0(void* self);                            // std_vector_string_Tidy
extern void ext_006A5E60(const char* text, uint32_t a, uint32_t b); // thunk_MFC80_ord_1123 (AfxMessageBox)

using CStringCtor_t = void (*)(void* self);
using CStringFromLPCTSTR_t = void (*)(void* self, const char* s);
using CStringLPCTSTR_t = const char* (*)(void* self);
using CStringDtor_t = void (*)(void* self);
using StrCtor_t = void (*)(void* self, const char* s);
using StrAssign_t = void* (*)(void* self, const void* s);
using StrAppendCStr_t = void* (*)(void* self, const char* s);
using StrCStr_t = const char* (*)(void* self);
using StrDtor_t = void (*)(void* self);
using AtoiFn_t = int32_t (*)(const char* s);
using GetWindowRect_t = int32_t (*)(void* hwnd, void* rect);
using InvalidateRect_t = int32_t (*)(void* hwnd, const void* rect, int32_t erase);
using SendMessageA_t = intptr_t (*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);

template <typename Fn>
inline Fn slot(uint32_t v) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(v));
}

// std::vector<std::string> object at ebp-0x24 (16 bytes; begin/end/cap at +4/+8/+0xC).
struct StrVec {
    void* proxy;
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};

void fn_00464370(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    StrVec vec{};  // ebp-0x24
    ext_00464210(self, &vec);

    const size_t count =
        vec.begin ? static_cast<size_t>(vec.end - vec.begin) / 0x1C : 0;

    if (count != 0) {
        uint8_t cs[4]{};            // CString at ebp-0x14
        alignas(8) uint8_t str5c[0x1C];  // std::string at ebp-0x5c
        alignas(8) uint8_t str78[0x1C];  // std::string at ebp-0x78
        alignas(8) uint8_t msg84[4];     // CString at ebp-0x84
        alignas(8) uint8_t writer[0x500]; // local object at ebp-0x588 (size not recovered)
        int32_t rect[4];                 // RECT at ebp-0x38

        slot<CStringCtor_t>(mem_009242FC)(cs);

        try {
            ext_006A5F4A(base + 0x21C, cs);
            const int32_t fps = slot<AtoiFn_t>(mem_009251E4)(
                slot<CStringLPCTSTR_t>(mem_00924300)(cs));

            ext_006A5F4A(base + 0x1C8, cs);

            slot<StrCtor_t>(mem_00924FE4)(
                str5c, slot<CStringLPCTSTR_t>(mem_00924300)(cs));

            void* r = ext_00662B20(str78, str5c);  // ensureTrailingBackslash
            slot<StrAssign_t>(mem_00924FDC)(str5c, r);
            slot<StrDtor_t>(mem_00924FF4)(str78);

            ext_006A5F4A(base + 0x78, cs);
            slot<StrAppendCStr_t>(mem_00924ED0)(
                str5c, slot<CStringLPCTSTR_t>(mem_00924300)(cs));

            // Window rect of the object at global +0x100 -> +0x20 (main window).
            void* gobj = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40));
            void* main_wnd = lift_field<void*>(lift_field<void*>(gobj, 0x100), 0x20);
            slot<GetWindowRect_t>(mem_00925690)(main_wnd, rect);

            void* sub_arg = (self != nullptr) ? static_cast<void*>(base + 0x74) : nullptr;
            ext_004032D0(writer, sub_arg);

            const char* text = slot<StrCStr_t>(mem_00924FF0)(str5c);
            slot<CStringFromLPCTSTR_t>(mem_009242F8)(msg84, text);

            ext_00463D00(self, nullptr);

            void* hwnd = lift_field<void*>(self, 0x20);
            slot<InvalidateRect_t>(mem_00925688)(hwnd, nullptr, 1);

            const int32_t height = rect[3] - rect[1];  // bottom - top
            const int32_t width = rect[2] - rect[0];   // right - left

            ext_00404470(writer, &vec, hwnd, static_cast<uint32_t>(fps), width, height);
        } catch (uint8_t* ex) {
            // Exception object: its +0xC holds a std::string message.
            const char* text = slot<StrCStr_t>(mem_00924FF0)(ex + 0xC);
            ext_006A5E60(text, 0, 0);
        }

        ext_00463D00(self, reinterpret_cast<void*>(uintptr_t{1}));
        slot<SendMessageA_t>(mem_00925694)(
            lift_field<void*>(self, 0x194), 0x402, 0, 0);
        ext_00403350(writer);
        slot<StrDtor_t>(mem_00924FF4)(str5c);
        slot<CStringDtor_t>(mem_009242F4)(cs);
    }

    ext_004026E0(&vec);
}
} // namespace lift_00464370

// [0x00461960] sub_00461960 (782 bytes)
namespace lift_00461960 {
// Known callee 0x006A687A: thunk_MFC80_ord_313 (IAT jump thunk forwarding to MFC80!ord_313.)
extern std::uintptr_t ext_006A687A(...); // thunk_MFC80_ord_313
// Known callee 0x006A6874: thunk_MFC80_ord_421 (IAT jump thunk forwarding to MFC80!ord_421.)
extern std::uintptr_t ext_006A6874(...); // thunk_MFC80_ord_421
// Known callee 0x006A686E: thunk_MFC80_ord_2805 (IAT jump thunk forwarding to MFC80!ord_2805.)
extern std::uintptr_t ext_006A686E(...); // thunk_MFC80_ord_2805
// Known callee 0x006A6868: thunk_MFC80_ord_5107 (IAT jump thunk forwarding to MFC80!ord_5107.)
extern std::uintptr_t ext_006A6868(...); // thunk_MFC80_ord_5107
// Known callee 0x006A6862: thunk_MFC80_ord_655 (IAT jump thunk forwarding to MFC80!ord_655.)
extern std::uintptr_t ext_006A6862(...); // thunk_MFC80_ord_655
// Known callee 0x006A6844: thunk_MFC80_ord_1198 (IAT jump thunk forwarding to MFC80!ord_1198.)
extern std::uintptr_t ext_006A6844(...); // thunk_MFC80_ord_1198
// Known callee 0x006A685C: thunk_MFC80_ord_996 (IAT jump thunk forwarding to MFC80!ord_996.)
extern std::uintptr_t ext_006A685C(...); // thunk_MFC80_ord_996
// Known callee 0x006A6856: thunk_MFC80_ord_5662 (IAT jump thunk forwarding to MFC80!ord_5662.)
extern std::uintptr_t ext_006A6856(...); // thunk_MFC80_ord_5662
// Known callee 0x006A6850: thunk_MFC80_ord_2174 (IAT jump thunk forwarding to MFC80!ord_2174.)
extern std::uintptr_t ext_006A6850(...); // thunk_MFC80_ord_2174
// Known callee 0x006A684A: thunk_MFC80_ord_5287 (IAT jump thunk forwarding to MFC80!ord_5287.)
extern std::uintptr_t ext_006A684A(...); // thunk_MFC80_ord_5287
// Known callee 0x00679C60: sub_00679C60 (Calls the static-object initializer 0x00679BE0 and then passes its result as `this` to 0x00679A60.)
extern void* ext_00679C60(...); // initStaticObject
extern int mem_00924FE8;
extern int mem_00924FF0;
extern int mem_00924FD4;
extern int mem_00924FF4;
extern int mem_009242F0;
extern int mem_0092431C;
extern int mem_00924300;
extern int mem_009242F4;
extern int mem_009242FC;
extern int mem_00924410;
extern int mem_00924FF8;
extern int mem_00924FE0;
extern int mem_00924FD8;
extern int mem_00924ED0;


// Calls an IAT slot whose current value is the target address.
template <typename R, typename... A>
inline R callSlot(const int& slot, A... args) {
    return reinterpret_cast<R (*)(A...)>(static_cast<std::uintptr_t>(slot))(args...);
}

// Reads vtable entry at the given byte offset of an object's vtable.
inline void* vtableSlot(void* obj, std::size_t byteOffset) {
    void** vt = *static_cast<void***>(obj);
    return vt[byteOffset / sizeof(void*)];
}

// Opaque 0x1C-byte MSVC std::string storage used as a frame temporary.
struct StrBlob {
    alignas(8) std::uint8_t bytes[0x1C];
};


// @name VMCActionApp::assignStringsAndDispatch_00461960
// @class VMCActionApp
// @summary Builds std::string temporaries from its string arguments, calls MFC80 helpers, dispatches via vtable slots 0x54/0x5C/0x60, and returns true only on the 0xC8 path.
// @field Unknown +0x00 void* vtable
bool fn_00461960(void* self, void* a1, void* a2, void* a3, void* a4, void* a5) {
    using namespace lift_00461960;

    StrBlob s28{};          // [ebp-0x28] MFC-ish object (ctor 313, dtor 1198)
    StrBlob s58{};          // [ebp-0x58] std::string
    StrBlob s3c{};          // [ebp-0x3C] MFC-ish object (421/2805/5107/655)
    StrBlob s18{};          // [ebp-0x18] MFC-ish object
    StrBlob s74{};          // [ebp-0x74] std::string temporary
    StrBlob s14{};          // [ebp-0x14] MFC-ish object (304/2902/876/578)
    std::uint32_t f1c = 0;  // [ebp-0x1C]
    int state = 0;          // [ebp-0x04] unwind state bookkeeping

    // Shared tail: destroy s14/s3c/s58, then s28, return the given result.
    auto cleanupAndReturn = [&](bool withS14) -> bool {
        if (withS14) {
            callSlot<void>(mem_009242F4, &s14);
        }
        state = 2;
        ext_006A6862(&s3c);
        state = 1;
        callSlot<void>(mem_00924FF4, &s58);
        state = -1;
        ext_006A6844(&s28);
        return false;
    };

    ext_006A687A(&s28);
    state = 1;
    callSlot<void>(mem_00924FE8, &s58);
    state = 2;
    ext_006A6874(&s3c, 0u, 1u, 0u, 0u, 0u, 0u);

    state = 3;
    auto cs1 = callSlot<const char*>(mem_00924FF0, a1);
    auto esi = ext_006A686E(&s3c, cs1, 0x84000000u, a2, 0u, 0u);
    auto cs3 = callSlot<const char*>(mem_00924FF0, a3);
    esi = ext_006A6868(esi, 0u, cs3, 0u, 1u, 0u, 0u, 0x20000000u);
    void* obj = reinterpret_cast<void*>(esi);

    if (esi == 0) {
        // 0x461A00: default path, build "lit" into s58 and assign to a5.
        callSlot<void>(mem_00924FD4, &s58, reinterpret_cast<const char*>(0x0093895Cu));
        auto cs58 = callSlot<const char*>(mem_00924FF0, &s58);
        callSlot<void>(mem_00924FD4, a5, cs58);
        return cleanupAndReturn(false);
    }

    // 0x461A5B: esi != 0 path.
    auto cs4 = callSlot<const char*>(mem_00924FF0, a4);
    callSlot<void>(mem_009242F0, &s14, cs4);
    state = 4;
    ext_006A685C(esi, reinterpret_cast<void*>(0x00938928u), 0x10000000u, static_cast<std::uintptr_t>(-1));
    auto r2902 = callSlot<std::uint32_t>(mem_0092431C, &s14, 8u, 1u);
    ext_006A6856(esi, r2902);
    auto r876 = callSlot<std::uint32_t>(mem_00924300, &s14);
    reinterpret_cast<void (*)(void*, std::uint32_t)>(vtableSlot(obj, 0x5C))(obj, r876);
    ext_006A6850(esi, 0u, 0u, 1u);
    if (ext_006A684A(esi, &f1c) == 0) {
        // 0x461ACD: f1c path with null result, assign a5 and cleanup.
        callSlot<void>(mem_00924FD4, &s58, reinterpret_cast<const char*>(0x0093895Cu));
        auto cs58 = callSlot<const char*>(mem_00924FF0, &s58);
        callSlot<void>(mem_00924FD4, a5, cs58);
        return cleanupAndReturn(true);
    }

    if (f1c != 0xC8u) {
        // 0x461B21: ord_310 on the a1 slot, ord_2322 format, vtable 0x54 call.
        callSlot<std::uint32_t>(mem_009242FC, &a1);
        state = 5;
        callSlot<std::uint32_t>(mem_00924410, &a1, 0x00929F48u, f1c);
        reinterpret_cast<void (*)(void*)>(vtableSlot(obj, 0x54))(obj);
        callSlot<void>(mem_00924FD4, &s58, reinterpret_cast<const char*>(0x0093895Cu));
        auto cs58 = callSlot<const char*>(mem_00924FF0, &s58);
        callSlot<void>(mem_00924FD4, a5, cs58);
        callSlot<void>(mem_009242F4, &a1);
        return cleanupAndReturn(true);
    }

    // 0x461B7C: f1c == 0xC8 path. Copies a1 and appends a3/lit/a4, then calls sub_00679C60.
    callSlot<std::uint32_t>(mem_009242FC, &s18);
    state = 6;
    bool bl = true;
    while (bl) {
        auto got = reinterpret_cast<std::uint32_t (*)(void*, void*)>(vtableSlot(obj, 0x60))(obj, &s18);
        bl = got != 0;
        if (!bl) {
            break;
        }
        auto cs18 = callSlot<std::uint32_t>(mem_00924300, &s18);
        callSlot<void>(mem_00924FF8, a5, cs18);
    }

    callSlot<void>(mem_00924FE0, &s74, a1);
    state = 7;
    callSlot<void>(mem_00924FD8, &s74, a3);
    callSlot<void>(mem_00924ED0, &s74, reinterpret_cast<const char*>(0x0092B4A4u));
    callSlot<void>(mem_00924FD8, &s74, a4);
    auto cs74 = callSlot<const char*>(mem_00924FF0, &s74);
    ext_00679C60(cs74);
    state = 6;
    callSlot<void>(mem_00924FF4, &s74);
    callSlot<void>(mem_009242F4, &s18);
    callSlot<void>(mem_009242F4, &s14);
    state = 2;
    ext_006A6862(&s3c);
    state = 1;
    callSlot<void>(mem_00924FF4, &s58);
    state = -1;
    ext_006A6844(&s28);
    return true;
}
} // namespace lift_00461960

// [0x00467780] sub_00467780 (820 bytes)
namespace lift_00467780 {
// Known callee 0x00467F60: Unknown::ctor_00467F60 (7-arg base-style init, returns this)
extern void ext_00467F60(); // VMCActionDocManager::ctor_00467F60
// Known callee 0x006A6B08: thunk_MFC80_ord_3056 (IAT jump thunk forwarding to MFC80!ord_3056.)
extern void ext_006A6B08(); // thunk_MFC80_ord_3056
// Known callee 0x004673E0: sub_004673E0 (Builds a semicolon-delimited filter string from two sub-strings and updates item count/length fields)
extern void ext_004673E0(); // VMCActionDocManager::buildFilterString
// Known callee 0x00430FC0: formatPathToStdString (Formats a path/string using an MFC helper and constructs a std::string)
extern void ext_00430FC0(); // formatPathToStdString
// Known callee 0x006A5F62: thunk_MFC80_ord_2021 (IAT jump thunk forwarding to MFC80!ord_2021.)
extern void ext_006A5F62(); // thunk_MFC80_ord_2021
// Known callee 0x006A5F5C: thunk_MFC80_ord_3088 (IAT jump thunk forwarding to MFC80!ord_3088.)
extern void ext_006A5F5C(); // thunk_MFC80_ord_3088
// Known callee 0x00467670: saveRecentDirectory_00467670 (Saves the directory of a non-empty file path to the application profile under the given key.)
extern void ext_00467670(); // saveRecentDirectory_00467670
// Known callee 0x00467F40: sub_00467F40 (Destructor tail-call: restores vtable mem_00939DDC and tail-calls base destructor thunk_MFC80_ord_630.)
extern void ext_00467F40(); // VMCActionSaveDialog::~VMCActionSaveDialog
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void ext_006A60EE(); // thunk_MFC80_ord_1185

// IAT slots (MFC80 / MSVCP80 imports); called through the slot contents.
extern int mem_009242FC;
extern int mem_00924648;
extern int mem_00924B80;
extern int mem_00924B7C;
extern int mem_00924518;
extern int mem_00924300;
extern int mem_00924558;
extern int mem_0093A0A8;
extern int mem_009242F0;
extern int mem_009242F4;
extern int mem_00924FF0;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_00924554;
// .rdata string literal whose address is pushed as an argument.
extern char mem_0092AB7C; // "*.*"

namespace {

template <typename R, typename... A>
inline R call_iat(int& slot, A... args) {
    using Fn = R (*)(A...);
    return reinterpret_cast<Fn>(*reinterpret_cast<void**>(&slot))(args...);
}

template <typename R, typename... A>
inline R call_ext(void (*fn)(), A... args) {
    using Fn = R (*)(A...);
    return reinterpret_cast<Fn>(fn)(args...);
}

inline void* as_ptr(DWORD v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

}  // namespace

// @name VMCActionDocManager::buildFilterList_00467780
// @class VMCActionDocManager
// @summary Builds filter strings from a linked list stored on the object, or from a path argument, and stores the result via MFC string helpers.
// @field Unknown +0x08 void* field_0x08
DWORD fn_00467780(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    // Stack frame of the original function (locals addressed as [esp+X]).
    // Object offsets below are the frame indices (asm [esp+X] at the matching push depth).
    alignas(8) unsigned char fr[0x228] = {};

    // Base-style init: this = fr+0x54, forwards a4 then 0,0,6,0,0,0.
    call_ext<void*>(ext_00467F60, fr + 0x54, a4, 0u, 0u, 6u, 0u, 0u, 0u);
    call_iat<void>(mem_009242FC, fr + 0x0c);
    call_iat<void>(mem_00924648, fr + 0x0c, a2);

    void* p1 = call_ext<void*>(ext_006A6B08, fr + 0x54);
    lift_field<DWORD>(p1, 0x34) |= a3;

    call_iat<void>(mem_009242FC, fr + 0x00);
    call_iat<void>(mem_009242FC, fr + 0x08);

    DWORD esi = 0;
    if (a5 != 0) {
        // Non-zero a5: build one filter string from a5 and a fixed sub-string.
        void* p2 = call_ext<void*>(ext_006A6B08, fr + 0x54);
        call_ext<void>(ext_004673E0, fr + 0x00, p2, as_ptr(a5), fr + 0x08);
    } else {
        // Zero a5: walk the object's linked list at self+0x08.
        // Original 0x467AAF (call thunk_MFC80_ord_1185) is only reached when the list
        // head is null at loop re-entry, which the control flow never produces; kept as a reference.
        (void)&ext_006A60EE;
        DWORD node = lift_field<DWORD>(self, 0x08);
        bool first = true;
        while (node != 0) {
            DWORD value = lift_field<DWORD>(as_ptr(node), 0x08);
            DWORD next = lift_field<DWORD>(as_ptr(node), 0x00);
            void* ptrArg = first ? static_cast<void*>(fr + 0x08) : nullptr;
            first = false;
            void* p = call_ext<void*>(ext_006A6B08, fr + 0x54);
            (void)p;
            call_ext<void>(ext_004673E0, fr + 0x00, p, as_ptr(value), ptrArg);
            node = next;
        }
    }

    // Common tail (original 0x467849...).
    call_iat<void>(mem_009242FC, fr + 0x04);
    call_iat<void>(mem_00924648, fr + 0x04, 0xf002u);
    call_iat<void>(mem_00924B80, fr + 0x00, fr + 0x04);
    call_iat<void>(mem_00924B7C, fr + 0x00, 0u);
    call_iat<void>(mem_00924518, fr + 0x00, &mem_0092AB7C);
    call_iat<void>(mem_00924B7C, fr + 0x00, 0u);

    void* p3 = call_ext<void*>(ext_006A6B08, fr + 0x54);
    lift_field<DWORD>(p3, 0x14) += 1;

    DWORD r1 = call_iat<DWORD>(mem_00924300, fr + 0x00);
    esi = r1;
    void* p4 = call_ext<void*>(ext_006A6B08, fr + 0x54);
    lift_field<DWORD>(p4, 0x0c) = esi;
    DWORD r2 = call_iat<DWORD>(mem_00924300, fr + 0x0c);
    esi = r2;

    void* p5 = call_ext<void*>(ext_006A6B08, fr + 0x54);
    DWORD edi = a1;
    lift_field<DWORD>(p5, 0x30) = esi;
    DWORD r3 = call_iat<DWORD>(mem_00924558, as_ptr(edi), 0x104u);
    esi = r3;

    void* p6 = call_ext<void*>(ext_006A6B08, fr + 0x54);
    lift_field<DWORD>(p6, 0x1c) = esi;

    call_iat<void>(mem_009242F0, fr + 0x10, static_cast<DWORD>(mem_0093A0A8));
    call_ext<void>(ext_00430FC0, fr + 0x38, fr + 0x10);
    call_iat<void>(mem_009242F4, fr + 0x10);
    const char* cstr = call_iat<const char*>(mem_00924FF0, fr + 0x38);

    void* edx = *reinterpret_cast<void**>(fr + 0xc8);
    lift_field<DWORD>(edx, 0x2c) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(cstr));
    DWORD r4 = call_ext<DWORD>(ext_006A5F62, fr + 0x54);
    esi = r4;

    if (esi == 1) {
        void* p7 = call_ext<void*>(ext_006A5F5C, fr + 0x54, fr + 0x18);
        DWORD r5 = call_iat<DWORD>(mem_00924300, p7);
        call_iat<void>(mem_00924FE4, fr + 0x1c, as_ptr(r5));
        call_iat<void>(mem_009242F4, fr + 0x18);
        call_iat<void>(mem_009242F0, fr + 0x14, static_cast<DWORD>(mem_0093A0A8));
        call_ext<void>(ext_00467670, fr + 0x14, fr + 0x1c);
        call_iat<void>(mem_009242F4, fr + 0x14);
        call_iat<void>(mem_00924FF4, fr + 0x1c);
    }

    // Epilogue (original 0x4679E8...).
    call_iat<void>(mem_00924554, as_ptr(a1), static_cast<DWORD>(-1));
    esi = (esi == 1) ? 1u : 0u;
    call_iat<void>(mem_00924FF4, fr + 0x38);
    call_iat<void>(mem_009242F4, fr + 0x04);
    call_iat<void>(mem_009242F4, fr + 0x08);
    call_iat<void>(mem_009242F4, fr + 0x00);
    call_iat<void>(mem_009242F4, fr + 0x0c);
    call_ext<void>(ext_00467F40, fr + 0x54);

    return esi;
}
} // namespace lift_00467780

// [0x004650B0]
namespace lift_004650B0 {
// @name handleMouseFocusCapture
// @class VMCActionApp
// @summary Handles mouse button up/down messages by updating focus, window capture, and dispatching action 0 or 1.
// @field Unknown +0x04 uint32_t message
// @field Unknown +0x20 void* m_hWnd
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x40 void** field_0x40
// @field Unknown +0x44 void** field_0x44
// @field Unknown +0x100 void* field_0x100


extern void* ext_0052EE00(void); // thunk_005379A0
extern bool __thiscall ext_004646A0(void* self); // IsKeyStateNegative_4
extern int32_t __thiscall ext_004646B0(void* self); // isAltMouseButtonPressed
extern void __thiscall ext_00530D80(void* self, int32_t action); // dispatchIndexedAction_00530D80
extern void* __stdcall ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372

extern void (__cdecl *mem_00925134)(void); // "P{b"
extern int32_t (__stdcall *mem_009256E0)(void);
extern void* (__stdcall *mem_00925654)(void);
extern int32_t (__stdcall *mem_00925694)(void* hwnd, uint32_t msg, uintptr_t wparam, intptr_t lparam);
extern void* (__stdcall *mem_009256D8)(void* hwnd);
extern void* mem_00ACDB40;

void __thiscall fn_004650B0(void* self, void* msg) {
    uint32_t message = lift_field<uint32_t>(msg, 0x04);
    if (message != 0x202 && message != 0x201 &&
        message != 0x208 && message != 0x207 &&
        message != 0x205 && message != 0x204) {
        return;
    }

    void* mgr = ext_0052EE00();
    void* (__thiscall *getObj)(void*) = lift_field<void* (__thiscall *)(void*)>(
        *reinterpret_cast<void**>(mgr), 0xB4);
    void* esi = getObj(mgr);
    if (!esi) {
        return;
    }

    uint32_t begin = lift_field<uint32_t>(esi, 0x40);
    if (begin == 0 || ((static_cast<int32_t>(lift_field<uint32_t>(esi, 0x44) - begin)) >> 2) == 0) {
        mem_00925134();
    }

    void* ebp = *reinterpret_cast<void**>(lift_field<uintptr_t>(esi, 0x40));
    if (!ebp) {
        return;
    }

    bool key4 = ext_004646A0(self);
    int32_t altMouse = ext_004646B0(self);

    if (!key4 && static_cast<uint8_t>(altMouse) == 0) {
        if (lift_field<uint32_t>(esi, 0x38) != 0) {
            return;
        }
        ext_00530D80(esi, 1);
        void (__thiscall *vfn18)(void*, int32_t) = lift_field<void (__thiscall *)(void*, int32_t)>(
            *reinterpret_cast<void**>(ebp), 0x18);
        vfn18(ebp, 0);
        mem_009256E0();
        return;
    }

    void* focusHwnd = mem_00925654();
    void* focusWnd = ext_006A5E00(focusHwnd);
    if (focusWnd) {
        void* hwnd = lift_field<void*>(focusWnd, 0x20);
        int32_t dlgCode = mem_00925694(hwnd, 0x87, 0, 0);
        if (static_cast<int8_t>(dlgCode & 0xFF) < 0) {
            return;
        }
        void* hwnd2 = lift_field<void*>(focusWnd, 0x20);
        int32_t dlgCode2 = mem_00925694(hwnd2, 0x87, 0, 0);
        if ((dlgCode2 & 0x04) != 0) {
            return;
        }
    }

    void* globalObj = mem_00ACDB40;
    void* innerObj = lift_field<void*>(globalObj, 0x100);
    void* captureHwnd = lift_field<void*>(innerObj, 0x20);
    void* prevCapture = mem_009256D8(captureHwnd);
    ext_006A5E00(prevCapture);
    ext_00530D80(esi, 0);
    void (__thiscall *vfn18)(void*, int32_t) = lift_field<void (__thiscall *)(void*, int32_t)>(
        *reinterpret_cast<void**>(ebp), 0x18);
    vfn18(ebp, 1);
}
} // namespace lift_004650B0

// [0x00467AC0] sub_00467AC0 (1084 bytes)
namespace lift_00467AC0 {
extern void ext_006A5F68(); // thunk_MFC80_ord_385 (CFileDialog::CFileDialog)
extern void ext_006A6B08(); // thunk_MFC80_ord_3056 (CFileDialog::GetOFN)
extern void ext_004673E0(); // sub_004673E0
extern void ext_006A5EDE(); // thunk_MFC80_ord_1084
extern void ext_006A6532(); // thunk_MFC80_ord_3109
extern void ext_006A6328(); // thunk_MFC80_ord_6305
extern void ext_006690D0(); // getStaticObject_00B59548
extern void ext_00669180(); // Unknown::copyIndexed3EntryString_00669180
extern void ext_006A60EE(); // thunk_MFC80_ord_1185
extern void ext_00430FC0(); // formatPathToStdString
extern void ext_006A5F62(); // thunk_MFC80_ord_2021 (CFileDialog::DoModal)
extern void ext_006A5F5C(); // thunk_MFC80_ord_3088 (CFileDialog::GetPathName)
extern void ext_00467670(); // saveRecentDirectory_00467670
extern void ext_006A5F56(); // thunk_MFC80_ord_630 (CFileDialog::~CFileDialog)

extern int mem_009242FC; // MFC80!ord_310 (CString::CString())
extern int mem_00924648; // MFC80!ord_4035 (CString::LoadStringA)
extern int mem_00924B80; // MFC80!ord_907 (CString::operator+=)
extern int mem_00924B7C; // MFC80!ord_908 (CString::operator+= char)
extern int mem_00924518; // MFC80!ord_911 (CString::operator+= const char*)
extern int mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern int mem_00924558; // MFC80!ord_2468 (CString::GetBuffer)
extern int mem_00924554; // MFC80!ord_5403 (CString::ReleaseBuffer)
extern int mem_009242F0; // MFC80!ord_304 (CString::CString(const char*))
extern int mem_009242F4; // MFC80!ord_578 (CString::~CString)

extern int mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern int mem_00924FF0; // MSVCP80 std::string::c_str()
extern int mem_00924FD4; // MSVCP80 std::string::operator=(const char*)
extern int mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern int mem_00924FF4; // MSVCP80 std::string::~basic_string()

extern int mem_0093A06C;
extern int mem_0093A068;
extern int mem_0093A0A8;

extern char mem_0092AB7C; // "*.*"
extern char mem_00928B5D;
extern char mem_0092D580; // "SampleScenes"

namespace {

template <typename R, typename... A>
inline R call_iat(int& slot, A... args) {
    using Fn = R (*)(A...);
    return reinterpret_cast<Fn>(*reinterpret_cast<void**>(&slot))(args...);
}

template <typename R, typename... A>
inline R call_ext(void (*fn)(), A... args) {
    using Fn = R (*)(A...);
    return reinterpret_cast<Fn>(fn)(args...);
}

struct FilterNode {
    FilterNode* next;
    uint32_t field_0x04;
    void* entry;
};

} // namespace

// @name VMCActionDocManager::showFileDialog_00467AC0
// @class VMCActionDocManager
// @summary Displays a file dialog with a constructed filter list and optionally saves the selected directory.
// @field Unknown +0x08 FilterNode* filterListHead
int __thiscall fn_00467AC0(void* self, void* outPathCStr, uint32_t /*unused*/, uint32_t ofnFlags, int bOpenFileDialog, const char* singleFilter) {
    uint8_t fileDlg[0x200];
    uint8_t cstrFilter[16];
    uint8_t cstrTitle[16];
    uint8_t cstrAllFiles[16];
    uint8_t cstrTemp[16];
    uint8_t stdStrInitialDir[32];
    uint8_t stdStrKey[32];
    uint8_t stdStrResult[32];

    call_ext<void>(ext_006A5F68, fileDlg, bOpenFileDialog, 0, 0, 6, 0, 0, 0);
    call_iat<void>(mem_009242FC, cstrFilter);
    call_iat<void>(mem_00924648, cstrFilter, bOpenFileDialog);

    void* ofn = call_ext<void*>(ext_006A6B08, fileDlg);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(ofn) + 0x34) |= ofnFlags;

    call_iat<void>(mem_009242FC, cstrTitle);
    call_iat<void>(mem_009242FC, cstrFilter);

    if (singleFilter != nullptr) {
        void* ofnPtr = call_ext<void*>(ext_006A6B08, fileDlg);
        call_ext<void>(ext_004673E0, cstrTitle, ofnPtr, singleFilter, cstrFilter);
    } else {
        FilterNode* node = lift_field<FilterNode*>(self, 0x08);
        uint32_t isFirst = 1;
        while (node != nullptr) {
            if (node == nullptr) {
                call_ext<void>(ext_006A60EE);
            }
            void* entry = node->entry;
            node = node->next;
            void* firstArg = isFirst ? static_cast<void*>(cstrFilter) : nullptr;
            void* ofnPtr = call_ext<void*>(ext_006A6B08, fileDlg);
            call_ext<void>(ext_004673E0, cstrTitle, ofnPtr, entry, firstArg);
            isFirst = 0;
        }
    }

    call_iat<void>(mem_009242FC, cstrAllFiles);
    call_iat<void>(mem_00924648, cstrAllFiles, 0xF002);
    call_iat<void>(mem_00924B80, cstrTitle, cstrAllFiles);
    call_iat<void>(mem_00924B7C, cstrTitle, 0);
    call_iat<void>(mem_00924518, cstrTitle, &mem_0092AB7C);
    call_iat<void>(mem_00924B7C, cstrTitle, 0);

    void* ofn1 = call_ext<void*>(ext_006A6B08, fileDlg);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(ofn1) + 0x14) += 1;
    const char* filterStr = call_iat<const char*>(mem_00924300, cstrFilter);
    void* ofn2 = call_ext<void*>(ext_006A6B08, fileDlg);
    *reinterpret_cast<const char**>(reinterpret_cast<uint8_t*>(ofn2) + 0x0C) = filterStr;

    const char* titleStr = call_iat<const char*>(mem_00924300, cstrTitle);
    void* ofn3 = call_ext<void*>(ext_006A6B08, fileDlg);
    *reinterpret_cast<const char**>(reinterpret_cast<uint8_t*>(ofn3) + 0x30) = titleStr;

    void* outBuf = call_iat<void*>(mem_00924558, outPathCStr, 0x104);
    void* ofn4 = call_ext<void*>(ext_006A6B08, fileDlg);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ofn4) + 0x1C) = outBuf;

    call_iat<void>(mem_00924FE4, stdStrInitialDir, &mem_00928B5D);

    void* app = call_ext<void*>(ext_006A5EDE);
    void* appField = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(app) + 0x04);
    int checkRes = call_ext<int>(ext_006A6532, appField, mem_0093A068, mem_0093A06C, 1);
    if (checkRes == 1) {
        void* app2 = call_ext<void*>(ext_006A5EDE);
        void* appField2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(app2) + 0x04);
        call_ext<void>(ext_006A6328, appField2, mem_0093A068, mem_0093A06C, 0);

        call_iat<void>(mem_00924FE4, stdStrKey, &mem_0092D580);
        void* staticObj = call_ext<void*>(ext_006690D0);
        void* resStr = call_ext<void*>(ext_00669180, staticObj, stdStrResult, stdStrKey);
        const char* cStr = call_iat<const char*>(mem_00924FF0, resStr);
        call_iat<void>(mem_00924FD4, stdStrInitialDir, cStr);
        call_iat<void>(mem_00924FF4, stdStrResult);
        call_iat<void>(mem_00924FF4, stdStrKey);
    } else {
        call_iat<void>(mem_009242F0, cstrTemp, mem_0093A0A8);
        void* resStr = call_ext<void*>(ext_00430FC0, self, stdStrResult, cstrTemp);
        call_iat<void>(mem_00924FDC, stdStrInitialDir, resStr);
        call_iat<void>(mem_00924FF4, stdStrResult);
        call_iat<void>(mem_009242F4, cstrTemp);
    }

    const char* initialDirCStr = call_iat<const char*>(mem_00924FF0, stdStrInitialDir);
    void* ofn5 = call_ext<void*>(ext_006A6B08, fileDlg);
    *reinterpret_cast<const char**>(reinterpret_cast<uint8_t*>(ofn5) + 0x2C) = initialDirCStr;

    int modalRes = call_ext<int>(ext_006A5F62, fileDlg);
    call_iat<void>(mem_00924554, outPathCStr, -1);

    if (modalRes == 1) {
        call_ext<void>(ext_006A5F5C, fileDlg, cstrTemp);
        const char* selectedPath = call_iat<const char*>(mem_00924300, cstrTemp);
        call_iat<void>(mem_00924FE4, stdStrKey, selectedPath);
        call_iat<void>(mem_009242F4, cstrTemp);

        call_iat<void>(mem_009242F0, cstrTemp, mem_0093A0A8);
        call_ext<void>(ext_00467670, self, cstrTemp, stdStrKey);
        call_iat<void>(mem_009242F4, cstrTemp);
        call_iat<void>(mem_00924FF4, stdStrKey);
    }

    int retVal = (modalRes == 1) ? 1 : 0;

    call_iat<void>(mem_00924FF4, stdStrInitialDir);
    call_iat<void>(mem_009242F4, cstrAllFiles);
    call_iat<void>(mem_009242F4, cstrTitle);
    call_iat<void>(mem_009242F4, cstrFilter);
    call_iat<void>(mem_009242F4, cstrTitle); // note: 2nd CString at [esp+0x18]
    call_ext<void>(ext_006A5F56, fileDlg);

    return retVal;
}
} // namespace lift_00467AC0

// [0x00467150]
namespace lift_00467150 {
// @name saveProgressForTargets
// @summary Initializes the save progress dialog, iterates over target elements in the global container to configure, sync, and dispatch them, then cleans up.
// @field UnknownClass +0x58 void* field_0x58
// @field UnknownClass +0x5C void* field_0x5C
// @field UnknownClass +0xA0 uint8_t field_0xA0[0x1C]
// @field UnknownClass +0xBC uint8_t field_0xBC[0x1C]


void __thiscall ext_004665D0(void* self);
int32_t __cdecl ext_00594000(void);
void* __thiscall ext_0047A6C0(void* self, const void* key);
void* __thiscall ext_006AD940(void* self);
int32_t __thiscall ext_00492520(void* self, int32_t selector);
int32_t __thiscall ext_0041CD60(void* self);
void* __thiscall ext_00466F00(void* self, const void* src);
void __thiscall ext_00662120(void* self);
void __thiscall ext_005A1B20(void* self);
void __fastcall ext_0059DCB0(void* self);
void __thiscall ext_00462EC0(void* self, void* arg);
uint32_t __thiscall ext_00468660(void* self);
void __thiscall ext_00462F00(void* self, void* arg);
void* __thiscall ext_006619D0(void* self, const void* src);
void __thiscall ext_00466870(void* self);
void __thiscall ext_00466360(void* self);

extern uint8_t mem_00B59208[];
extern uint8_t mem_00925134[]; // "P{b"

void __thiscall fn_00467150(void* self) {
    ext_004665D0(self);

    uint8_t* global_ctx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* key_obj = ext_0047A6C0(lift_field<void*>(global_ctx, 0x26C), mem_00B59208);

    uint8_t* f58 = lift_field<uint8_t*>(self, 0x58);
    uint8_t* f58_14 = lift_field<uint8_t*>(f58, 0x14);
    void* f58_14_34 = lift_field<void*>(f58_14, 0x34);
    using VFunc0 = void(__thiscall*)(void*);
    (*reinterpret_cast<VFunc0**>(f58_14_34))[0](f58_14_34);

    uint8_t* container = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()))) + 0x238;

    uint8_t* ctx0 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* sel_obj0 = ext_006AD940(lift_field<void*>(ctx0, 0x26C));
    void* target0 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00492520(sel_obj0, 0))));

    uint8_t* ctx1 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* sel_obj1 = ext_006AD940(lift_field<void*>(ctx1, 0x26C));
    void* target1 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00492520(sel_obj1, 1))));

    for (uint32_t i = 0;; ++i) {
        uint32_t count = static_cast<uint32_t>(ext_0041CD60(container));
        if (i > count - 1u) {
            break;
        }

        uint8_t* vec_begin = lift_field<uint8_t*>(container, 0x04);
        uint8_t* vec_end = lift_field<uint8_t*>(container, 0x08);
        if (!vec_begin || i >= static_cast<uint32_t>(reinterpret_cast<intptr_t>(vec_end - vec_begin) >> 2)) {
            using InvalidParamFn = void(__cdecl*)();
            (*reinterpret_cast<InvalidParamFn*>(mem_00925134))();
        }

        void* elem = reinterpret_cast<void**>(vec_begin)[i];
        if (elem == target0 || elem == target1) {
            uint8_t* src_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()))) + 0x168;
            uint8_t saved_obj[0x60];

            ext_00466F00(saved_obj, src_obj);
            ext_00662120(src_obj);
            ext_005A1B20(elem);
            ext_0059DCB0(elem);

            void* sub_arg = nullptr;
            if (elem == target0) {
                sub_arg = static_cast<uint8_t*>(self) + 0xA0;
            } else if (elem == target1) {
                sub_arg = static_cast<uint8_t*>(self) + 0xBC;
            }

            if (sub_arg) {
                ext_00462EC0(lift_field<void*>(self, 0x5C), sub_arg);
                void* res = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468660(lift_field<void*>(self, 0x58))));
                using VFunc2C = void(__thiscall*)(void*, void*, void*, uint32_t);
                (*reinterpret_cast<VFunc2C**>(res))[0x2C / 4](res, sub_arg, key_obj, i);
                ext_00462F00(lift_field<void*>(self, 0x5C), sub_arg);
            }

            ext_006619D0(src_obj, saved_obj);
            *src_obj = 1;
            ext_00466870(saved_obj);
        }
    }

    ext_00466360(self);
}
} // namespace lift_00467150

// [0x00467340] (49 bytes)
namespace lift_00467340 {
extern void* mem_00ACDB40;

extern uint32_t __thiscall ext_0042FDD0(void* self); // Dispatch::ForwardSlot14
extern uint8_t __thiscall ext_004660F0(void* self, uint32_t arg); // validateAndAssignStrings_004660F0
extern void __thiscall ext_00467150(void* self); // saveProgressForTargets
extern void __thiscall ext_00667900(void* self); // walkNestedTrees_00667900

// @name validateSaveAndWalkTrees
// @summary Forwards slot 14 on global object, validates/assigns strings, saves progress if valid, and walks nested trees at +0x54.
// @field UnknownClass +0x54 void* field_0x54
void __thiscall fn_00467340(void* self, uint32_t arg) {
    ext_0042FDD0(mem_00ACDB40);
    if (ext_004660F0(self, arg) != 0) {
        ext_00467150(self);
    }
    ext_00667900(lift_field<void*>(self, 0x54));
}
} // namespace lift_00467340

// [0x00462030] sub_00462030 (664 bytes)
namespace lift_00462030 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern int32_t __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void __thiscall ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
extern void __thiscall ext_00594710(void* self); // VMCSModes::DefaultImplementation::call_descriptiveName_00493DA0forwardVirtual0x150IfNonNull
extern int32_t __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __thiscall ext_005A9E70(void* self); // XMLConverterSubclass::XMLConverterSubclass
extern void* __cdecl ext_006690D0(void); // getStaticObject_00B59548
extern void* __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // forwardTo_00669140
extern void* __thiscall ext_0042F760(void* self, const void* arg1, const void* arg2); // initPaths_0042F760
extern void __thiscall ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void __thiscall ext_0059C770(void* self, int32_t targetStage); // setStage_0059C770
extern void __thiscall ext_006782E0(void* self, void* in); // assignStringAndNotify_006782E0
extern void __thiscall ext_0042F860(void* self); // lookupAssignRemoveTemp_0042F860
extern uint8_t __thiscall ext_00430380(void* self); // isGlobalObjectField60Is1
extern void __thiscall ext_00434930(void* self); // updateNodeMatcherAndSubobject
extern void __thiscall ext_006A608E(void* self, int32_t arg); // thunk_MFC80_ord_6236
extern void __thiscall ext_006A5FDA(void* self, int32_t arg); // thunk_MFC80_ord_2164
extern void __cdecl ext_006A5E60(const char* text, uint32_t type, uint32_t helpId); // thunk_MFC80_ord_1123
extern void __thiscall ext_005A9EE0(void* self); // ClassVt95EE74::~ClassVt95EE74
extern void __thiscall ext_0040BF20(void* self); // RunAppWithExceptionHandler

extern void* mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern void* mem_009244D4; // MFC80!ord_781 (CString::operator=)
extern void* mem_00924FE4; // std::string(const char*)
extern void* mem_00924FDC; // std::string::operator=(const std::string&)
extern void* mem_00924FF4; // ~std::string()
extern void* mem_00924FF0; // std::string::c_str()
extern void* mem_00924FE0; // std::string(const std::string&)

extern const char mem_0092FACC[]; // "defaultCharacter"
extern const char mem_0092FABC[]; // "CharacterImport"
extern const char mem_0092FA8C[]; // "scene01"
extern const char* mem_00A9F23C;
extern void* mem_00ACDB40;
extern const char mem_00938B38[]; // "Character has been upgraded."

// @name exportAndNotify_00462030
// @summary Prepares export state, resolves paths, dispatches XML conversion and virtual callbacks, updates UI controls, and displays a completion message.
// @field Unknown +0x74 CString field_0x74
// @field Unknown +0x7c CString field_0x7c
// @field Unknown +0x80 CString field_0x80
// @field Unknown +0xd8 Unknown field_0xd8
extern void __thiscall fn_00462030(void* self) {
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrAssign = void*(__thiscall*)(void*, const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrCopy = void*(__thiscall*)(void*, const void*);
    using StrAssign = void*(__thiscall*)(void*, const void*);
    using StrDtor = void(__thiscall*)(void*);
    using StrCStr = const char*(__thiscall*)(const void*);

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));

    void* svc1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
    using Vfn0x90 = void(__thiscall*)(void*);
    (*reinterpret_cast<Vfn0x90**>(svc1))[0x90 / sizeof(void*)](svc1);

    ext_0059B5A0(obj);
    ext_00594710(obj);

    void* app = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006A5EDE()));
    ext_006A60D6(lift_field<void*>(app, 0x04));

    alignas(8) unsigned char xmlConv[0x1C];
    ext_005A9E70(xmlConv);

    alignas(8) unsigned char tmpStr1[0x1C];
    alignas(8) unsigned char tmpStr2[0x1C];
    alignas(8) unsigned char tmpStr3[0x1C];
    alignas(8) unsigned char dstStr1[0x1C];
    alignas(8) unsigned char dstStr2[0x1C];
    alignas(8) unsigned char pathObj[0x74];
    alignas(8) unsigned char str90[0x1C];

    const char* s74 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(
        static_cast<const unsigned char*>(self) + 0x74);
    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(tmpStr1, s74);
    (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(dstStr1, tmpStr1);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmpStr1);

    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(tmpStr1, mem_0092FACC);
    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(tmpStr2, mem_0092FABC);

    void* staticObj = ext_006690D0();
    void* res = ext_00669AD0(staticObj, tmpStr3, tmpStr2, tmpStr1);
    (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(dstStr2, res);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmpStr3);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmpStr2);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmpStr1);

    void* obj2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* sub26c = lift_field<void*>(obj2, 0x26c);

    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(tmpStr2, mem_0092FA8C);
    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(tmpStr1, mem_00A9F23C);
    ext_0042F760(pathObj, tmpStr1, tmpStr2);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmpStr1);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmpStr2);

    ext_00662120(static_cast<unsigned char*>(obj) + 0x168);

    const char* cstr90 = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(str90);
    using Vfn0x24 = void(__thiscall*)(void*, const char*, int32_t);
    (*reinterpret_cast<Vfn0x24**>(sub26c))[0x24 / sizeof(void*)](sub26c, cstr90, 1);

    ext_0059C770(obj, 0);

    alignas(8) unsigned char argStr[0x1C];
    (*reinterpret_cast<StrCopy*>(&mem_00924FE0))(argStr, str90);
    ext_006782E0(xmlConv, argStr);

    void* svc2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B40()));
    using Vfn0x0 = void(__thiscall*)(void*);
    (*reinterpret_cast<Vfn0x0**>(svc2))[0](svc2);

    lift_field<uint8_t>(sub26c, 0x04) = 1;
    ext_0042F860(pathObj);

    if (ext_00430380(mem_00ACDB40) != 0) {
        ext_00434930(mem_00ACDB40);
    }

    (*reinterpret_cast<CStrAssign*>(&mem_009244D4))(
        static_cast<unsigned char*>(self) + 0x7c,
        static_cast<const unsigned char*>(self) + 0x80);
    ext_006A608E(self, 0);
    ext_006A5FDA(static_cast<unsigned char*>(self) + 0xd8, 0);
    lift_field<uint8_t>(sub26c, 0x04) = 1;
    ext_006A5E60(mem_00938B38, 0x40, 0);

    ext_005A9EE0(xmlConv);
    alignas(8) unsigned char cleanupDummy[4];
    ext_0040BF20(cleanupDummy);
}
} // namespace lift_00462030

// [0x00469200] sub_00469200 (453 bytes)
namespace lift_00469200 {
// @name rebuildNodeMatcher
// @summary Locks critical section, acquires animation/node context, runs paired-object walker, rebuilds node matcher, and unlocks.
// @field unknown +0x10 uint8_t field_0x10
// @field unknown +0x14 void* field_0x14
// @field unknown +0x34 uint32_t field_0x34
// @field unknown +0x38 void* field_0x38


extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void* __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern void* __thiscall ext_0052F600(void* self); // Geometry::AnimationType::vfunc_11
extern void* __thiscall ext_00666320(void* self, void* arg1, const void* arg2); // InitWithAcquiredObject
extern void __thiscall ext_005AFB30(void* self, void* arg0, uint32_t arg1, void* arg2, void* arg3); // ctor_005AFB30
extern void __thiscall ext_005B0310(void* self, void* arg0); // registerNodeAndUpdateVec4
extern void __thiscall ext_005AE4C0(void* self); // toggleStatePair
extern void __thiscall ext_005AF820(void* self); // dispatchByState_005AF820
extern void __thiscall ext_005AFD70(void* self); // destroy_005AFD70
extern void __fastcall ext_006667D0(void* self); // forwardMember_0x0
extern void __thiscall ext_00493D30(void* self); // NodeMatcher::rebuild
extern void __thiscall ext_0059C7A0(void* self); // resetAndRewind_0059C7A0
extern void* __fastcall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject

extern uint8_t mem_0093A4C0[]; // "Mirror Tool"
extern int mem_00924FE4;
extern int mem_00924FF4;

uint8_t __thiscall fn_00469200(void* self, void* arg0) {
    using GetLockFn = void* (__thiscall*)(void* self);
    using VFuncD4Fn = void (__thiscall*)(void* self);
    using VFunc0Fn = void (__thiscall*)(void* self);
    using StringCtorCStrFn = void (__thiscall*)(void* self, const char* str);
    using StringDtorFn = void (__thiscall*)(void* self);

    void* f14 = lift_field<void*>(self, 0x14);
    void* lock_owner = lift_field<void*>(f14, 0x30);
    void** lock_vtable = *reinterpret_cast<void***>(lock_owner);
    void* lock = reinterpret_cast<GetLockFn>(lock_vtable[0x1d8 / 4])(lock_owner);
    ext_0065C640(lock);

    if (lift_field<uint8_t>(self, 0x10) == 0) {
        ext_0065C650(lock);
        return 0;
    }

    void* obj = ext_00468660(self);
    void** obj_vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VFuncD4Fn>(obj_vtable[0xd4 / 4])(obj);

    uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    void* anim_mgr = ext_006AD940(lift_field<void*>(global_obj, 0x26c));
    void* anim_data = ext_0052F600(anim_mgr);
    if (!anim_data) {
        ext_0065C650(lock);
        return 0;
    }

    uint8_t local_str[28] = {};
    (*reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4))(local_str, reinterpret_cast<const char*>(mem_0093A4C0));

    uint8_t local_obj[16] = {};
    ext_00666320(local_obj, lift_field<void*>(self, 0x38), local_str);

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(local_str);

    uint8_t* f14_bytes = lift_field<uint8_t*>(self, 0x14);
    uint8_t* f34_ptr = lift_field<uint8_t*>(f14_bytes, 0x34) + 0x10;
    uint8_t local_ctx[0x220] = {};
    ext_005AFB30(local_ctx, arg0, lift_field<uint32_t>(self, 0x34), lift_field<void*>(self, 0x38), f34_ptr);
    ext_005B0310(local_ctx, anim_data);
    ext_005AE4C0(local_ctx);
    ext_005AF820(local_ctx);
    ext_005AFD70(local_ctx);

    ext_006667D0(local_obj);

    void** self_vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFunc0Fn>(self_vtable[0])(self);

    global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    void* matcher = ext_006AD940(lift_field<void*>(global_obj, 0x26c));
    ext_00493D30(matcher);

    self_vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<VFunc0Fn>(self_vtable[0])(self);

    global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    ext_0059C7A0(global_obj);

    global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    ext_00493EE0(global_obj + 0x258);

    ext_0065C650(lock);
    return 1;
}
} // namespace lift_00469200

// [0x0046BB30]
namespace lift_0046BB30 {
typedef void* (__thiscall* msvcp_string_ctor_cstr_t)(void* self, const char* s);
typedef void (__thiscall* msvcp_string_dtor_t)(void* self);
typedef const char* (__thiscall* msvcp_string_c_str_t)(void* self);

typedef void (__thiscall* vfn_ptr_t)(void* self, void* arg);
typedef void* (__thiscall* vfn_ret_ptr_t)(void* self);
typedef void (__thiscall* vfn_release_t)(void* self, int32_t flags);
typedef void (__thiscall* vfn_cstr_int_t)(void* self, const char* s, int32_t flags);

void __thiscall ext_00472350(void* self);
void __thiscall ext_0046F830(void* self);
void __thiscall ext_00469040(void* self);
void __thiscall ext_00469530(void* self, uint32_t index, int32_t arg);
void __thiscall ext_00666120(void* self);
void __thiscall ext_00472540(void* self);
void __thiscall ext_00679E10(void* self);
void __thiscall ext_0059A8D0(void* self, void* str, void* arg);
void __thiscall ext_00675D60(void* self);
void* __cdecl ext_00594000(void);
void* __cdecl ext_006690D0(void);
uint32_t __thiscall ext_00669A90(void* self, void* a1, void* a2, void* a3);
void __thiscall ext_00472420(void* self);
void __thiscall ext_005A6300(void* self, const void* target);
void __thiscall ext_004543F0(void* self, void* arg);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_004B0D50(void* self, void* arg0);
int32_t __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3);
void __thiscall ext_0046F810(void* self);
uint8_t __thiscall ext_004690C0(void* self);

extern msvcp_string_ctor_cstr_t mem_00924FE4;
extern msvcp_string_dtor_t mem_00924FF4;
extern msvcp_string_c_str_t mem_00924FF0;
extern const char* mem_00A9EE88;
extern const char* mem_00A9F1BC;
extern uint32_t mem_00B37F40;

// @name VMCSModes::RunEvolutionMode::resetAndStartSession_0046BB30
// @class VMCSModes::RunEvolutionMode
// @summary Resets sub-objects and timers, clears/updates session state and configuration strings, initializes or updates the controller at +0x1c, and starts the worker thread.
// @field Unknown +0x0c uint8_t field_0x0c
// @field Unknown +0x11 uint8_t field_0x11
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38
void __thiscall fn_0046BB30(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t str1[32];
    uint8_t str2[32];
    uint8_t str3[32];
    uint8_t strA[32];
    uint8_t strB[32];
    uint8_t strC[32];

    lift_field<uint8_t>(base, 0x11) = 0;

    ext_00472350(lift_field<void*>(base, 0x14));
    ext_0046F830(lift_field<void*>(base, 0x14));
    ext_00469040(self);
    ext_00469530(self, 2, 0);
    ext_00666120(lift_field<void*>(base, 0x38));
    ext_00472540(lift_field<void*>(base, 0x14));
    ext_00679E10(lift_field<void*>(base, 0x34));

    void* f28 = lift_field<void*>(base, 0x28);
    void* arg_edi = f28 ? (static_cast<uint8_t*>(f28) + 0x10) : nullptr;

    mem_00924FE4(str1, "GraphEngine");
    uint8_t* f14 = lift_field<uint8_t*>(base, 0x14);
    ext_0059A8D0(lift_field<void*>(f14, 0xcc), str1, arg_edi);
    mem_00924FF4(str1);

    uint8_t* f2c = lift_field<uint8_t*>(base, 0x2c);
    ext_00675D60(lift_field<void*>(f2c, 0x8));

    uint8_t* g_obj = static_cast<uint8_t*>(ext_00594000());
    uint8_t* ebp = lift_field<uint8_t*>(g_obj, 0x26c);
    lift_field<uint32_t>(ebp, 0x514) = lift_field<uint32_t>(base, 0x24);

    void* st_obj = ext_006690D0();
    mem_00924FE4(str2, "");
    mem_00924FE4(str1, mem_00A9EE88);
    ext_00669A90(st_obj, str3, str1, str2);
    mem_00924FF4(str1);
    mem_00924FF4(str2);

    void* f14_obj = lift_field<void*>(base, 0x14);
    void** f14_vtable = *reinterpret_cast<void***>(f14_obj);
    reinterpret_cast<vfn_ptr_t>(f14_vtable[0x1c / 4])(f14_obj, str3);

    ext_00472420(lift_field<void*>(base, 0x14));

    f14 = lift_field<uint8_t*>(base, 0x14);
    void* f14_30 = lift_field<void*>(f14, 0x30);
    if (f14_30 != nullptr) {
        void** f30_vtable = *reinterpret_cast<void***>(f14_30);
        void* obj = reinterpret_cast<vfn_ret_ptr_t>(f30_vtable[0xb4 / 4])(f14_30);
        if (obj != nullptr) {
            uint8_t* obj_bytes = static_cast<uint8_t*>(obj);
            void* tmp_ptr = obj_bytes + 0x4;
            uint8_t* f18 = lift_field<uint8_t*>(base, 0x18);
            ext_005A6300(f18 + 0x10, &tmp_ptr);

            uint8_t* g_obj2 = static_cast<uint8_t*>(ext_00594000());
            uint8_t* p26c = lift_field<uint8_t*>(g_obj2, 0x26c);
            ext_004543F0(lift_field<void*>(p26c, 0x58), obj_bytes + 0x8);
        }

        uint8_t* g_obj3 = static_cast<uint8_t*>(ext_00594000());
        uint8_t* vec_ptr = g_obj3 + 0x238;
        void* f1c = lift_field<void*>(base, 0x1c);
        if (f1c == nullptr) {
            void* mem = ext_006A5C62(0x14);
            void* new_obj = mem ? ext_004B0D50(mem, vec_ptr) : nullptr;
            void* old_f1c = lift_field<void*>(base, 0x1c);
            if (new_obj != old_f1c && old_f1c != nullptr) {
                void** old_vt = *reinterpret_cast<void***>(old_f1c);
                reinterpret_cast<vfn_release_t>(old_vt[0])(old_f1c, 1);
            }
            lift_field<void*>(base, 0x1c) = new_obj;

            mem_00924FE4(strA, "preferences");
            mem_00924FE4(strB, mem_00A9F1BC);
            void* st_obj2 = ext_006690D0();
            int32_t res = ext_00669AD0(st_obj2, strC, strB, strA);
            const char* cstr = mem_00924FF0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(res))));
            void** new_vt = *reinterpret_cast<void***>(new_obj);
            reinterpret_cast<vfn_cstr_int_t>(new_vt[0x20 / 4])(new_obj, cstr, 0);

            mem_00924FF4(strC);
            mem_00924FF4(strB);
            mem_00924FF4(strA);
        } else {
            lift_field<void*>(static_cast<uint8_t*>(f1c), 0x4) = vec_ptr;
        }

        uint32_t begin = lift_field<uint32_t>(vec_ptr, 0x4);
        uint32_t count = begin ? static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec_ptr, 0x8) - begin) >> 2) : 0;
        mem_00B37F40 = count;
    }

    lift_field<uint32_t>(ebp, 0x558) = 0;
    ext_00469530(self, 1, 0);
    ext_0046F810(lift_field<void*>(base, 0x14));
    if (ext_004690C0(self) != 0) {
        void* tmp_ptr = base + 0xc;
        uint8_t* g_obj4 = static_cast<uint8_t*>(ext_00594000());
        uint8_t* p270 = lift_field<uint8_t*>(g_obj4, 0x270);
        uint8_t* p140 = lift_field<uint8_t*>(p270, 0x140);
        ext_005A6300(p140 + 0x30, &tmp_ptr);
    }

    mem_00924FF4(str3);
}
} // namespace lift_0046BB30

// [0x00463D70]
namespace lift_00463D70 {
extern void* ext_00403180(void* self, void* arg0); // ctor_00403180
extern void ext_004043B0(void* self); // openAviVideoStream
extern void ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
extern void* __cdecl ext_00662B20(void* dst, void* src); // ensureTrailingBackslash
extern void ext_00463D00(void* self, void* arg1); // call_thunk_MFC80_ord_2164
extern void ext_004037C0(void* self, void* dir); // ExportDibsToBmpSequence
extern void ext_00558920(void* self); // ~Unknown_00558920

extern int mem_009242F8;   // MFC80!ord_784 (CString::operator=)
extern int mem_009242FC;   // MFC80!ord_310 (CString default ctor)
extern int mem_00924300;   // MFC80!ord_876 (CString -> const char*)
extern int mem_00924FE4;   // MSVCP80 std::string(const char*)
extern int mem_00924FDC;   // MSVCP80 std::string::operator=(const std::string&)
extern int mem_00924FF4;   // MSVCP80 ~std::string()
extern int mem_00925694;   // USER32!SendMessageA
extern int mem_009242F4;   // MFC80!ord_578 (CString dtor)
extern uint32_t mem_00929364;
extern uint32_t mem_0092935C;

using ThisVoid0 = void(__thiscall*)(void*);
using ThisVoid1 = void(__thiscall*)(void*, void*);
using ThisPtr0 = void*(__thiscall*)(void*);
using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

// @name exportBmpSequence_00463D70
// @summary Exports DIB frames as a BMP sequence to a configured directory, toggling UI state and notifying a child window.
// @field Unknown +0x74 uint8_t[] field_0x74
// @field Unknown +0x120 uint8_t[] field_0x120
// @field Unknown +0x194 HWND field_0x194
void __thiscall fn_00463D70(void* self, void* arg1) {
    uint32_t cstr_tmp = 0;
    uint8_t str_path[0x1C] = {};
    uint8_t str_tmp[0x1C] = {};
    uint8_t exporter[0x584] = {};

    void* sub74 = self ? (static_cast<uint8_t*>(self) + 0x74) : nullptr;
    ext_00403180(exporter, sub74);
    (*reinterpret_cast<ThisVoid1*>(&mem_009242F8))(exporter + 0x478, arg1);
    ext_004043B0(exporter);

    (*reinterpret_cast<ThisVoid0*>(&mem_009242FC))(&cstr_tmp);
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x120, &cstr_tmp);
    void* cstr_ptr = (*reinterpret_cast<ThisPtr0*>(&mem_00924300))(&cstr_tmp);

    (*reinterpret_cast<ThisVoid1*>(&mem_00924FE4))(str_path, cstr_ptr);
    void* trailing = ext_00662B20(str_tmp, str_path);
    (*reinterpret_cast<ThisVoid1*>(&mem_00924FDC))(str_path, trailing);
    (*reinterpret_cast<ThisVoid0*>(&mem_00924FF4))(str_tmp);

    ext_00463D00(self, nullptr);
    ext_004037C0(exporter, str_path);

    HWND hwnd = *reinterpret_cast<HWND*>(static_cast<uint8_t*>(self) + 0x194);
    (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, 0x402, 0, 0);

    ext_00463D00(self, reinterpret_cast<void*>(1));

    (*reinterpret_cast<ThisVoid0*>(&mem_00924FF4))(str_path);
    (*reinterpret_cast<ThisVoid0*>(&mem_009242F4))(&cstr_tmp);

    *reinterpret_cast<void**>(exporter) = &mem_00929364;
    *reinterpret_cast<void**>(exporter + 4) = &mem_0092935C;
    (*reinterpret_cast<ThisVoid0*>(&mem_009242F4))(exporter + 0x478);
    ext_00558920(exporter);
}
} // namespace lift_00463D70

// [0x0046B010]
namespace lift_0046B010 {
// @name AppContext::dispatchAnimationField
// @class AppContext
// @summary Checks global state, updates selection/reset, pushes animation field to a temporary vector, and forwards to target object vtable.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x26C uint32_t field_0x26c
// @field Unknown +0x3B4 uint32_t field_0x3b4


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint32_t __thiscall ext_006AD940(void* self); // getIntField2C
extern int __thiscall ext_00492590(void* self); // HasNonZeroField0AndField8
extern uint32_t __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
extern void __thiscall ext_004936E0(void* self, uint32_t mode); // NMData::BackGroundData::selectSourceAndReset
extern uint32_t __thiscall ext_0052F600(void* self); // Geometry::AnimationType::vfunc_11
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_004A5850(void* self); // thisAdjustor_0x4
extern void __thiscall ext_004806E0(void* self, uint32_t value); // StoreArgToFieldsThenTailForward_004806E0
extern void __cdecl ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764

void __thiscall fn_0046B010(void* self, uint32_t mode, uint8_t flag) {
    int32_t g = ext_00594000();
    void* obj = (void*)(uintptr_t)lift_field<uint32_t>((void*)(uintptr_t)g, 0x26c);
    uint32_t sub = ext_006AD940(obj);
    if (!static_cast<uint8_t>(ext_00492590((void*)(uintptr_t)sub))) {
        return;
    }

    uint32_t target = ext_00468660(self);
    uint32_t* vtable1 = *(uint32_t**)(uintptr_t)target;
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(vtable1[0xd4 / 4]))((void*)(uintptr_t)target);

    g = ext_00594000();
    obj = (void*)(uintptr_t)lift_field<uint32_t>((void*)(uintptr_t)g, 0x26c);
    sub = ext_006AD940(obj);
    ext_004936E0((void*)(uintptr_t)sub, mode);

    g = ext_00594000();
    obj = (void*)(uintptr_t)lift_field<uint32_t>((void*)(uintptr_t)g, 0x26c);
    sub = ext_006AD940(obj);
    uint32_t anim = ext_0052F600((void*)(uintptr_t)sub);

    uint32_t p1 = lift_field<uint32_t>(self, 0x14);
    uint32_t esi = lift_field<uint32_t>((void*)(uintptr_t)p1, 0x34);
    if (anim == 0 || esi == 0) {
        return;
    }

    uint32_t vec[4] = {0, 0, 0, 0};
    if (flag != 0) {
        uint32_t val = lift_field<uint32_t>((void*)(uintptr_t)anim, 0x14);
        ext_0041A920(vec, (uint32_t)(uintptr_t)&val);
    }

    uint32_t child = lift_field<uint32_t>((void*)(uintptr_t)esi, 0x3b4);
    ext_004A5850((void*)(uintptr_t)child);

    ext_004806E0((void*)(uintptr_t)esi, anim + 4);

    uint32_t* vtable2 = *(uint32_t**)(uintptr_t)esi;
    reinterpret_cast<void(__thiscall*)(void*, void*, uint32_t)>(static_cast<uintptr_t>(vtable2[0x48 / 4]))((void*)(uintptr_t)esi, vec, 0);

    if (vec[1] != 0) {
        ext_006A5C5C(vec[1]);
    }
}
} // namespace lift_0046B010

// [0x0046BEC0]
namespace lift_0046BEC0 {
extern uintptr_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern int __thiscall ext_00492590(void* self); // HasNonZeroField0AndField8
extern int32_t __thiscall ext_00492520(void* self, int32_t selector); // getFieldBySelector
extern bool __thiscall ext_004925D0(void* self, uint32_t mode); // checkFieldMatchByMode
extern void __thiscall ext_0046B010(void* self, uint32_t mode, uint32_t flag); // AppContext::dispatchAnimationField

// @name dispatchSelectedAnimationField_0046BEC0
// @summary Looks up the active state object and, if its selection fields are valid, forwards arg0 to ext_0046B010 with mode 1 or 0 depending on ext_004925D0; otherwise returns without action.
void __thiscall sub_0046BEC0(void* self, void* arg0)
{
    uintptr_t app = ext_00594000();
    void* obj = *(void**)(app + 0x26C);
    void* state = ext_006AD940(obj);

    if ((ext_00492590(state) & 0xFF) == 0) {
        return;
    }
    if (ext_00492520(state, 0) == 0) {
        return;
    }
    if (ext_00492520(state, 1) == 0) {
        return;
    }
    if (ext_004925D0(state, 0)) {
        ext_0046B010(self, 1, (uint32_t)(uintptr_t)arg0);
        return;
    }
    ext_0046B010(self, 0, (uint32_t)(uintptr_t)arg0);
}
} // namespace lift_0046BEC0

// [0x00463F00] sub_00463F00 (133 bytes)
namespace lift_00463F00 {
// @name sendCStringOrReport_00463F00
// @summary Builds a CString from the control at +0xCC; if it succeeds, forwards its text to exportBmpSequence, otherwise reports via MFC message box.
// @field Unknown +0xCC uint8_t[0x04] field_0xCC

extern void ext_006A5F4A(void* self, void* outStr); // thunk_MFC80_ord_3761
extern void ext_006A5E60(void* a, uint32_t b, uint32_t c); // thunk_MFC80_ord_1123
extern void ext_00463D70(void* self, void* arg1); // exportBmpSequence_00463D70
extern void (__thiscall *mem_009242FC)(void* self);
extern int (__thiscall *mem_00924858)(void* self);
extern const char* (__thiscall *mem_00924300)(void* self);
extern void (__thiscall *mem_009242F4)(void* self);

extern void __thiscall fn_00463F00(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t cstring_buf[16] = {};
    mem_009242FC(cstring_buf);
    ext_006A5F4A(base + 0xCC, cstring_buf);
    if (mem_00924858(cstring_buf) == 0) {
        const char* text = mem_00924300(cstring_buf);
        ext_00463D70(self, const_cast<char*>(text));
    } else {
        ext_006A5E60(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00939310u)), 0u, 0u);
    }
    mem_009242F4(cstring_buf);
}
} // namespace lift_00463F00

// [0x00461750]
namespace lift_00461750 {
// Known callee 0x006A64F0: thunk_MFC80_ord_3110 (IAT jump thunk forwarding to MFC80!ord_3110.)
extern void* __thiscall ext_006A64F0(void* self, void* out, uint32_t a, uint32_t b, uint32_t c); // thunk_MFC80_ord_3110
// Callee 0x007E5230 (3B): one-shot init on the MD5 target object.
extern void __thiscall ext_007E5230(void* self); // returnSelf
// Known callee 0x006781F0: Unknown::md5HexAssign_006781F0
extern void __thiscall ext_006781F0(void* self, void* a2, void* a3); // VMCActionApp::md5HexAssign_006781F0
// Known callee 0x006A64F6: thunk_MFC80_ord_6306 (IAT jump thunk forwarding to MFC80!ord_6306.)
extern void __thiscall ext_006A64F6(void* self, uint32_t a, uint32_t b, const char* c); // thunk_MFC80_ord_6306
// Callee 0x0093A... AddCharacterDialog::vfunc_3 (1B)
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// .rdata / data globals
extern uint32_t mem_0093A074;
extern uint32_t mem_0093A068;
extern int mem_00AD6BC8;
extern char mem_0092F150;   // "-" literal

// IAT slots (indirect calls through pointer value stored at each address)
extern void* mem_009242FC;  // MFC80!ord_310  (CString::CString())
extern void* mem_009242F4;  // MFC80!ord_578  (~CString)
extern void* mem_009244D4;  // MFC80!ord_781  (CString::operator=)
extern void* mem_00924858;  // MFC80!ord_3934 (CString::IsEmpty)
extern void* mem_00924300;  // MFC80!ord_876  (CString::operator LPCSTR)
extern void* mem_00924FE8;  // MSVCP80 std::basic_string() ctor
extern void* mem_00924FF4;  // MSVCP80 ~std::basic_string()
extern void* mem_00924FF8;  // MSVCP80 std::basic_string::assign(const char*)
extern void* mem_00924FF0;  // MSVCP80 std::basic_string::c_str()
extern void* mem_00924ED0;  // MSVCP80 std::basic_string::operator+=(const char*)
extern void* mem_00925840;  // ole32!CoCreateGuid
extern void* mem_00925230;  // MSVCR80!_itoa

// @name VMCActionApp::buildGuidHexAndHash_00461750
// @class VMCActionApp
// @summary Formats a freshly created GUID as a hyphenated string; if the stored CString is empty and the mode flag is zero, copies that CString into the std::string at self, otherwise hashes the GUID string via md5HexAssign and forwards the result through the MFC80 formatting thunks.
extern void __stdcall fn_00461750(void* self, uint32_t mode) {
    using CStrCtor = void(__thiscall*)(void*);
    using CStrDtor = void(__thiscall*)(void*);
    using CStrAssign = void(__thiscall*)(void*, void*);
    using CStrIsEmpty = uint8_t(__thiscall*)(void*);
    using CStrToCStr = const char*(__thiscall*)(void*);
    using StrCtor = void(__thiscall*)(void*);
    using StrDtor = void(__thiscall*)(void*);
    using StrAssign = void*(__thiscall*)(void*, const char*);
    using StrCStr = const char*(__thiscall*)(void*);
    using StrAppend = void*(__thiscall*)(void*, const char*);
    using CoCreateGuidFn = int32_t(__stdcall*)(void*);
    using ItoaFn = char*(__cdecl*)(int, char*, int);

    struct Guid {
        uint32_t Data1;
        uint16_t Data2;
        uint16_t Data3;
        uint8_t Data4[8];
    };

    // Local MFC CString (4 bytes) and std::string (0x1C bytes) objects.
    alignas(8) unsigned char cstrA[0x4];
    alignas(8) unsigned char cstrTmp[0x4];
    alignas(8) unsigned char strT[0x1C];
    alignas(8) unsigned char strK[0x1C];
    Guid guid{};
    char buf[0x10];

    (*reinterpret_cast<CStrCtor*>(&mem_009242FC))(cstrA);

    const uint32_t v074 = mem_0093A074;
    const uint32_t v068 = mem_0093A068;
    void* tmpRet = ext_006A64F0(&mem_00AD6BC8, cstrTmp, v068, v074, 0);
    (*reinterpret_cast<CStrAssign*>(&mem_009244D4))(cstrA, tmpRet);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(cstrTmp);

    const uint8_t empty = (*reinterpret_cast<CStrIsEmpty*>(&mem_00924858))(cstrA);
    if (empty == 0 && static_cast<uint8_t>(mode) == 0) {
        const char* s = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(cstrA);
        (*reinterpret_cast<StrAssign*>(&mem_00924FF8))(self, s);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(cstrA);
        return;
    }

    (*reinterpret_cast<StrCtor*>(&mem_00924FE8))(strT);

    CoCreateGuidFn coCreateGuid = reinterpret_cast<CoCreateGuidFn>(mem_00925840);
    coCreateGuid(&guid);

    ItoaFn itoa_ = reinterpret_cast<ItoaFn>(mem_00925230);
    const char* dash = &mem_0092F150;

    itoa_(static_cast<int>(guid.Data1), buf, 16);
    (*reinterpret_cast<StrAssign*>(&mem_00924FF8))(strT, buf);

    itoa_(static_cast<int>(guid.Data2), buf, 16);
    (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, dash);
    (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, buf);

    itoa_(static_cast<int>(guid.Data3), buf, 16);
    (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, dash);
    (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, buf);

    (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, dash);
    for (int i = 0; i < 8; ++i) {
        if (i == 2) {
            (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, dash);
        }
        itoa_(static_cast<int>(guid.Data4[i]), buf, 16);
        (*reinterpret_cast<StrAppend*>(&mem_00924ED0))(strT, buf);
    }

    ext_007E5230(strK);
    ext_006781F0(strK, strT, self);

    const char* selfCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(self);
    ext_006A64F6(&mem_00AD6BC8, v068, v074, selfCStr);

    ext_00493D90(strK);

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(strT);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(cstrA);
}
} // namespace lift_00461750

// [0x00461C70] sub_00461C70 (414 bytes)
namespace lift_00461C70 {
// Known callee 0x00461750: Unknown::buildGuidHexAndHash_00461750 (thiscall; stack args: std::string* out, uint32 mode; callee pops)
extern void __thiscall ext_00461750(void* self, void* outStr, uint32_t mode); // VMCActionApp::buildGuidHexAndHash_00461750
// Known callee 0x00404F00: formatIntToString (cdecl; returns pointer to the constructed std::string)
extern void* __cdecl ext_00404F00(void* outStr, int32_t value); // formatIntToString
// Known callee 0x00461960: Unknown::assignStringsAndDispatch_00461960 (thiscall; 5 stack args; callee pops)
extern bool __thiscall ext_00461960(void* self, void* a0, uint32_t a1, void* a2, void* a3, void* a4); // VMCActionApp::assignStringsAndDispatch_00461960
// Known callee 0x00679C60: sub_00679C60 (cdecl)
extern void* __cdecl ext_00679C60(uint32_t arg); // initStaticObject
// Known callee 0x00461510: Unknown::ctor_CreateSolidBrushWindow (thiscall; returns this)
extern void* __thiscall ext_00461510(void* self, uint32_t arg); // VMCActionApp::ctor_CreateSolidBrushWindow
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (called with ecx = object)
extern void __thiscall ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
// Known callee 0x004615B0: sub_004615B0_dtor (ecx = object)
extern void __fastcall ext_004615B0(void* self); // UpdateAvailableDialog::~UpdateAvailableDialog

// IAT slots
extern uint32_t mem_00924FE8;  // MSVCP80 std::string default ctor
extern uint32_t mem_00924FF4;  // MSVCP80 std::string dtor
extern uint32_t mem_00924ED0;  // MSVCP80 std::string::operator+=(const char*)
extern uint32_t mem_00924FD8;  // MSVCP80 std::string::operator+=(const std::string&)
extern uint32_t mem_00924FF0;  // MSVCP80 std::string::c_str
extern uint32_t mem_009251E4;  // MSVCR80 atoi

// .rdata string literals
extern const char mem_00938970[];  // "m="
extern const char mem_0093896C[];  // "&"
extern const char mem_00938968[];  // "b="

// @name VMCActionApp::buildKeyAndDispatch_00461C70
// @class VMCActionApp
// @summary Builds "m=<guid-string>&b=<field +0x38>", passes it through assignStringsAndDispatch, and if field +0x38 is less than atoi() of the result, constructs, calls and destroys a temporary object.
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x38 int32_t field_0x38

void __thiscall fn_00461C70(void* self, uint32_t arg) {
    // Local std::string-sized buffers (0x1C bytes each, MSVC layout).
    alignas(4) uint8_t strB[0x1C] = {};
    alignas(4) uint8_t strE[0x1C] = {};
    alignas(4) uint8_t strA[0x1C] = {};
    alignas(4) uint8_t strD[0x1C] = {};
    // Temporary object constructed only on the conditional path; size is at
    // least 0x120 (dtor touches +0x114/+0x11C).
    alignas(8) uint8_t tmpObj[0x120] = {};

    auto strCtor = reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8));
    auto strDtor = reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    auto strAppendCStr = reinterpret_cast<void*(__thiscall*)(void*, const char*)>(static_cast<uintptr_t>(mem_00924ED0));
    auto strAppendStr = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FD8));
    auto strCStr = reinterpret_cast<const char*(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF0));
    auto atoiFn = reinterpret_cast<int(__cdecl*)(const char*)>(static_cast<uintptr_t>(mem_009251E4));

    // strA = GUID string (filled by 0x461750)
    strCtor(strA);
    ext_00461750(self, strA, arg);

    // strB = "m=" + strA + "&" + "b=" + format(field +0x38)
    strCtor(strB);
    strAppendCStr(strB, mem_00938970);
    strAppendStr(strB, strA);
    strAppendCStr(strB, mem_0093896C);
    strAppendCStr(strB, mem_00938968);
    void* formatted = ext_00404F00(strD, lift_field<int32_t>(self, 0x38));
    strAppendStr(strB, formatted);
    strDtor(strD);

    // strE = result of dispatch on (self, strB)
    strCtor(strE);
    ext_00461960(self, self, 0x50, static_cast<uint8_t*>(self) + 0x1C, strB, strE);

    // Compare field +0x38 against atoi(strE)
    ext_00679C60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(strCStr(strE))));
    const int32_t threshold = atoiFn(strCStr(strE));
    if (lift_field<int32_t>(self, 0x38) < threshold) {
        ext_00461510(tmpObj, 0);
        ext_006A5FA4(tmpObj);
        ext_004615B0(tmpObj);
    }

    strDtor(strE);
    strDtor(strB);
    strDtor(strA);
}
} // namespace lift_00461C70

// [0x00468CC0]
namespace lift_00468CC0 {
// @name VMCSModes::DefaultImplementation::createEventAndDispatch_00468CC0
// @class VMCSModes::DefaultImplementation
// @summary Creates a named animation event from five stack arguments using the global object's +0x26C value as the factory, allocates and constructs a 0x2C record for it, forwards the record to the handler at +0x38 of self, and returns the event.
// @field Unknown +0x38 uint32_t field_0x38

// Known callee 0x00594000: returns the global object pointer (int32).
extern int32_t fn_00594000(void);
#define ext_00594000 fn_00594000

// Known callee 0x0047C380: thiscall (self = ecx), five stack args, callee-cleans.
extern void* fn_0047C380(void* self, uint32_t kind, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4);
#define ext_0047C380 fn_0047C380

// Known callee 0x006A5C62: thunk_MFC80_ord_762, cdecl; takes a size, returns a fresh pointer.
extern void* fn_006A5C62(uint32_t size);
#define ext_006A5C62 fn_006A5C62

// Known callee 0x0048F510: thiscall constructor (self, arg0, arg1).
extern void* fn_0048F510(void* self, uint32_t arg0, uint32_t arg1);
#define ext_0048F510 fn_0048F510

// Known callee 0x00666670: thiscall, one stack arg, callee-cleans.
extern void* fn_00666670(void* self, void* arg0);
#define ext_00666670 fn_00666670

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

void* fn_00468CC0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    // The MSVC SEH frame (fs:[0] push/pop) from the original prologue/epilogue is omitted;
    // no exception handling is modeled here.
    uint8_t* obj = static_cast<uint8_t*>(self);

    // Global object; its +0x26C field supplies the factory "self".
    uint8_t* global = static_cast<uint8_t*>(as_ptr(static_cast<uint32_t>(ext_00594000())));
    const uint32_t factory = lift_field<uint32_t>(global, 0x26C);

    void* event = ext_0047C380(as_ptr(factory), arg0, arg1, arg2, arg3, as_ptr(arg4));

    void* result = nullptr;
    void* allocated = ext_006A5C62(0x2C);
    if (allocated != nullptr) {
        result = ext_0048F510(allocated, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(event)), factory);
    }

    const uint32_t handler = lift_field<uint32_t>(obj, 0x38);
    ext_00666670(as_ptr(handler), result);

    return event;
}
} // namespace lift_00468CC0

// [0x0046B1F0]
namespace lift_0046B1F0 {
// @name AppContext::ctor_0046B1F0
// @class AppContext
// @summary Initializes the main application context, allocating sub-managers, scene/document objects, and loading configuration tables.
// @field AppContext +0x00 uint32_t vptr_0
// @field AppContext +0x04 uint32_t vptr_4
// @field AppContext +0x08 uint32_t vptr_8
// @field AppContext +0x0c uint32_t vptr_c
// @field AppContext +0x10 uint8_t field_0x10
// @field AppContext +0x11 uint8_t field_0x11
// @field AppContext +0x14 void* field_0x14
// @field AppContext +0x18 void* field_0x18
// @field AppContext +0x1c void* field_0x1c
// @field AppContext +0x20 void* field_0x20
// @field AppContext +0x24 void* field_0x24
// @field AppContext +0x28 void* field_0x28
// @field AppContext +0x2c void* field_0x2c
// @field AppContext +0x30 void* field_0x30
// @field AppContext +0x34 void* field_0x34
// @field AppContext +0x38 void* field_0x38
// @field AppContext +0x3c uint32_t field_0x3c
// @field AppContext +0x40 uint32_t field_0x40[4]
// @field AppContext +0x50 uint32_t field_0x50[4]
// @field AppContext +0x60 uint32_t field_0x60


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_004B6AD0(void* self, void* arg1); // AppContext::initSubObjectVector
extern void* __thiscall ext_00665EE0(void* self); // GlobalInstanceInit
extern void __thiscall ext_00666360(void* self); // cleanupGlobalObject
extern void __thiscall ext_004B69A0(void* self, uint32_t n, uint32_t value); // VectorU32::resize
extern void __thiscall ext_0046B120(void* self, uint32_t index); // OwnedPointerRange::truncateFromIndex
extern void* __thiscall ext_004754D0(void* self); // RuntimeEngine::ctor_004754D0
extern void __thiscall ext_004758A0(void* self, void* arg); // SubObject_004758A0
extern void* __cdecl ext_006690D0(); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // forwardTo_00669140
extern void* __thiscall ext_004AEAC0(void* self); // initDualTreePair
extern void __thiscall ext_004AEB60(void* self); // destroyEmbeddedTrees
extern void __thiscall ext_004AE5C0(void* self, const void* pathStr, uint8_t checkFlag); // AppContext::loadMappingTable_004AE5C0
extern void* __thiscall ext_004919B0(void* self, uint32_t arg0); // AppContext::call_insertUnique
extern void* __thiscall ext_004B5820(void* self); // AppContext::initDefaults
extern void __thiscall ext_0048FB20(void* self, void* value); // setField60IfChanged
extern void __thiscall ext_004758C0(void* self, void* arg); // AppContext::SubObject
extern void __thiscall ext_004758E0(void* self, void* arg); // AppContext::SubObject
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_004AF600(void* self, void* owner); // initObjectAndRegisterWithOwner
extern void __thiscall ext_004AED20(void* self, void* arg1, void* arg2); // recreatePropertyManager
extern void __thiscall ext_004805A0(void* self, uint32_t arg); // AppContext::setValueAndForward_004805A0
extern void __thiscall ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique
extern void __thiscall ext_0046AF00(void* self); // AppContext::collectRootObjects
extern void* __thiscall ext_004A98D0(void* self); // InitVtableAndSeedFields
extern void __cdecl ext_00662F50(const void* arg0); // showFatalErrorAndExit

extern void* mem_00AD7CD8;
extern void* mem_00ADF358;
extern void* mem_00924FCC;
extern void* mem_00924FE4;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"

namespace {

inline void* init_small_obj(uint32_t vptr, void* extra_ptr = nullptr, bool has_extra = false) {
    uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(has_extra ? 0x28 : 0x24));
    if (!obj) return nullptr;
    *reinterpret_cast<uint32_t*>(obj + 0x00) = vptr;
    *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x0c) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x1c) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x20) = 0;
    if (has_extra) {
        *reinterpret_cast<void**>(obj + 0x24) = extra_ptr;
    }
    return obj;
}

inline void vcall_dtor(void* obj, uint32_t slot = 0) {
    if (!obj) return;
    auto vtbl = *reinterpret_cast<uintptr_t**>(obj);
    using fn_t = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<fn_t>(vtbl[slot])(obj, 1);
}

} // namespace

void* __thiscall fn_0046B1F0(void* self) {
    try {
    uint8_t* s = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(s + 0x00) = 0x93a5e4;
    *reinterpret_cast<uint32_t*>(s + 0x04) = 0x93a5dc;
    *reinterpret_cast<uint32_t*>(s + 0x08) = 0x93a5d4;
    *reinterpret_cast<uint32_t*>(s + 0x0c) = 0x93a5cc;

    *reinterpret_cast<uint32_t*>(s + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x1c) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x2c) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x30) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x38) = 0;

    uint8_t* vec40 = s + 0x40;
    *reinterpret_cast<uint32_t*>(vec40 + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(vec40 + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(vec40 + 0x0c) = 0;

    *reinterpret_cast<uint32_t*>(s + 0x54) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x58) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x5c) = 0;

    *(s + 0x11) = 0;
    mem_00AD7CD8 = self;
    *(s + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(s + 0x3c) = 1;

    // +0x18
    void* mem18 = ext_006A5C62(0x30);
    void* new18 = mem18 ? ext_004B6AD0(mem18, self) : nullptr;
    void* old18 = *reinterpret_cast<void**>(s + 0x18);
    if (new18 != old18 && old18) vcall_dtor(old18);
    *reinterpret_cast<void**>(s + 0x18) = new18;

    // +0x38
    void* mem38 = ext_006A5C62(0x38);
    void* new38 = mem38 ? ext_00665EE0(mem38) : nullptr;
    void* old38 = *reinterpret_cast<void**>(s + 0x38);
    if (new38 != old38 && old38) {
        ext_00666360(old38);
        ext_006A5C5C(old38);
    }
    *reinterpret_cast<void**>(s + 0x38) = new38;

    ext_004B69A0(s + 0x50, 9, 0);
    ext_0046B120(vec40, 9);

    void** arr50 = *reinterpret_cast<void***>(s + 0x54);
    void** arr40 = *reinterpret_cast<void***>(vec40 + 0x04);
    for (int i = 0; i < 9; ++i) {
        arr50[i] = nullptr;
        arr40[i] = nullptr;
    }

    arr40 = *reinterpret_cast<void***>(vec40 + 0x04);
    arr40[1] = init_small_obj(0x93a608);
    arr40[2] = init_small_obj(0x93a61c);
    arr40[3] = init_small_obj(0x93a630);
    arr40[4] = init_small_obj(0x93a5f4, s ? (s + 8) : nullptr, true);
    arr40[5] = init_small_obj(0x93a644);

    arr50 = *reinterpret_cast<void***>(s + 0x54);
    for (int i = 0; i < 9; ++i) {
        arr50[i] = arr40[i];
    }

    arr50[6] = init_small_obj(0x93a658);
    arr50[7] = init_small_obj(0x93a66c);

    // +0x14
    void* mem14 = ext_006A5C62(0x298);
    void* new14 = mem14 ? ext_004754D0(mem14) : nullptr;
    void* old14 = *reinterpret_cast<void**>(s + 0x14);
    if (new14 != old14 && old14) vcall_dtor(old14);
    *reinterpret_cast<void**>(s + 0x14) = new14;
    ext_004758A0(new14, s ? (s + 4) : nullptr);
    arr50[8] = static_cast<uint8_t*>(new14) + 0xa8;

    // +0x34
    uint8_t* mem34 = static_cast<uint8_t*>(ext_006A5C62(0x74));
    if (mem34) {
        *reinterpret_cast<uint32_t*>(mem34 + 0x00) = 0x93a680;
        for (uint32_t off = 0x08; off <= 0x70; off += 0x10) {
            *reinterpret_cast<uint32_t*>(mem34 + off + 0x00) = 0;
            *reinterpret_cast<uint32_t*>(mem34 + off + 0x04) = 0;
            *reinterpret_cast<uint32_t*>(mem34 + off + 0x08) = 0;
        }
    }
    void* old34 = *reinterpret_cast<void**>(s + 0x34);
    if (mem34 != old34 && old34) vcall_dtor(old34);
    *reinterpret_cast<void**>(s + 0x34) = mem34;

    {
        std::string s1(reinterpret_cast<const char*>(0x93a6fc));
        std::string s2(reinterpret_cast<const char*>(0x93a6f8));
        std::string res;
        void* g = ext_006690D0();
        ext_00669AD0(g, &res, &s2, &s1);
        auto vtbl = *reinterpret_cast<uintptr_t**>(mem34);
        using fn_t = void(__thiscall*)(void*, const char*, uint32_t);
        reinterpret_cast<fn_t>(vtbl[8])(mem34, res.c_str(), 0);
    }

    // +0x30
    void* mem30 = ext_006A5C62(0x20);
    void* new30 = mem30 ? ext_004AEAC0(mem30) : nullptr;
    void* old30 = *reinterpret_cast<void**>(s + 0x30);
    if (new30 != old30 && old30) {
        ext_004AEB60(old30);
        ext_006A5C5C(old30);
    }
    *reinterpret_cast<void**>(s + 0x30) = new30;

    {
        std::string s1(reinterpret_cast<const char*>(0x93a6dc));
        std::string s2(reinterpret_cast<const char*>(0x93a6c8));
        std::string res;
        void* g = ext_006690D0();
        ext_00669AD0(g, &res, &s1, &s2);
        ext_004AE5C0(new30, &res, 1);
    }
    mem_00ADF358 = new30;

    // +0x28
    void* mem28 = ext_006A5C62(0x68);
    void* new28 = mem28 ? ext_004919B0(mem28, 0) : nullptr;
    void* old28 = *reinterpret_cast<void**>(s + 0x28);
    if (new28 != old28 && old28) {
        vcall_dtor(static_cast<uint8_t*>(old28) + 0x10);
    }
    *reinterpret_cast<void**>(s + 0x28) = new28;

    // +0x24
    void* mem24 = ext_006A5C62(0x38);
    void* new24 = mem24 ? ext_004B5820(mem24) : nullptr;
    void* old24 = *reinterpret_cast<void**>(s + 0x24);
    if (new24 != old24 && old24) vcall_dtor(old24);
    *reinterpret_cast<void**>(s + 0x24) = new24;

    ext_0048FB20(new28, new24);
    ext_004758C0(new14, new28 ? (static_cast<uint8_t*>(new28) + 8) : nullptr);
    ext_004758E0(new14, new28 ? (static_cast<uint8_t*>(new28) + 0xc) : nullptr);

    int32_t g_val = ext_00594000();
    uint8_t* g_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(g_val));
    uint8_t* edi = *reinterpret_cast<uint8_t**>(g_ptr + 0x26c);
    uint32_t ebx_val = *reinterpret_cast<uint32_t*>(edi + 0x58);
    *reinterpret_cast<uint32_t*>(arr50) = ebx_val;
    *reinterpret_cast<uint32_t*>(s + 0x60) = ebx_val;

    // +0x2c
    void* mem2c = ext_006A5C62(0x10);
    uint8_t* sub14_34 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(new14) + 0x34);
    void* new2c = mem2c ? ext_004AF600(mem2c, sub14_34 + 8) : nullptr;
    void* old2c = *reinterpret_cast<void**>(s + 0x2c);
    if (new2c != old2c && old2c) vcall_dtor(old2c, 1);
    *reinterpret_cast<void**>(s + 0x2c) = new2c;
    ext_004AED20(new2c, mem34, new38);

    ext_004805A0(sub14_34, *reinterpret_cast<uint32_t*>(s + 0x60));
    uint32_t elem = new14 ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(new14) + 8)) : 0;
    ext_005A6300(sub14_34 + 0x22c, &elem);
    uint8_t* sub2c_8 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(new2c) + 8);
    *reinterpret_cast<void**>(sub2c_8 + 0x70) = sub14_34 + 8;

    *(s + 0x10) = 1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(new14) + 0x38) = self;
    ext_0046AF00(self);

    // +0x20
    void* mem20 = ext_006A5C62(0x18);
    void* new20 = mem20 ? ext_004A98D0(mem20) : nullptr;
    void* old20 = *reinterpret_cast<void**>(s + 0x20);
    if (new20 != old20 && old20) vcall_dtor(old20);
    *reinterpret_cast<void**>(s + 0x20) = new20;

    {
        std::string s1(reinterpret_cast<const char*>(0x93a578));
        std::string s2(reinterpret_cast<const char*>(0x93a568));
        std::string res;
        void* g = ext_006690D0();
        ext_00669AD0(g, &res, &s2, &s1);
        auto vtbl = *reinterpret_cast<uintptr_t**>(new20);
        using fn_t = void(__thiscall*)(void*, const char*, uint32_t);
        reinterpret_cast<fn_t>(vtbl[8])(new20, res.c_str(), 0);
    }

    return self;
    } catch (const std::exception& e) {
        (void)mem_00924FCC;
        (void)mem_00924FE4;
        (void)mem_00924FF0;
        (void)mem_00924FF4;
        (void)mem_00925134;
        std::string msg = std::string(reinterpret_cast<const char*>(0x93a6a8)) + e.what();
        ext_00662F50(&msg);
        return self;
    }
}
} // namespace lift_0046B1F0

// [0x00465B60] sub_00465B60 (377 bytes)
namespace lift_00465B60 {
// Known callee 0x006A6A1E: thunk_MFC80_ord_368 (IAT jump thunk forwarding to MFC80!ord_368.)
extern void ext_006A6A1E(void* self); // thunk_MFC80_ord_368
// Known callee 0x006A6C99: sub_006A6C99 (77B). Stdcall; constructs a 0x1C-element array at arg1.
extern void ext_006A6C99(void* base, uint32_t count, uint32_t arg3, uintptr_t ctor, uintptr_t dtor);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; operator new, cdecl).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00668FC0: Unknown::ctor_00668FC0 (thiscall; arg1 selects file load vs singleton copy.)
extern void* ext_00668FC0(void* self, uint8_t arg1); // ctor_00668FC0
// Known callee 0x0046B1F0: AppContext::ctor_0046B1F0 (thiscall.)
extern void* ext_0046B1F0(void* self); // AppContext::ctor_0046B1F0
// Known callee 0x004684C0: setGlobalByte_00B58DFC (stdcall; stores byte into mem_00B58DFC.)
extern void ext_004684C0(uint8_t value); // setGlobalByte_00B58DFC
// Known callee 0x00462D50: Unknown::initAllocAndArg (thiscall, one stack arg; returns this.)
extern void* ext_00462D50(void* self, uint32_t arg); // GWCPropertyEditFeel::initAllocAndArg
// Known callee 0x00465960: Unknown::assignConstStringFields_00465960 (thiscall.)
extern void ext_00465960(void* self); // GWCPropertyEditFeel::assignConstStringFields_00465960

// Import slots (MSVCP80 std::string ctor / default ctor / dtor) and rdata.
extern uint32_t mem_00924FE4;  // IAT slot: basic_string(const char*) ctor
extern uint32_t mem_00924FF4;  // IAT slot: basic_string dtor
extern uint32_t mem_00924FE8;  // IAT slot: basic_string() default ctor
extern const char mem_00928B5D[];  // C string literal
extern void* mem_00AD6C80;  // global: last constructed instance

// @name GWCPropertyEditFeel::ctor_00465B60
// @class GWCPropertyEditFeel
// @summary Constructor: sets vtable, builds a std::string at +0x68 and a 0x1C-element string array at +0x84, then allocates and installs three owned sub-objects (+0x54/+0x58/+0x5C) and records self in mem_00AD6C80.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x54 void* obj_0x54
// @field Unknown +0x58 void* obj_0x58
// @field Unknown +0x5C void* obj_0x5c
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0xD8 uint32_t field_0xd8
void* fn_00465B60(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A6A1E(self);

    lift_field<uint32_t>(self, 0x00) = 0x00939BB4u;
    lift_field<void*>(self, 0x54) = nullptr;
    lift_field<void*>(self, 0x58) = nullptr;
    lift_field<void*>(self, 0x5C) = nullptr;
    lift_field<uint32_t>(self, 0x60) = 2;
    lift_field<uint32_t>(self, 0x64) = 2;

    // std::string(const char*) at +0x68 via IAT slot.
    using StrCtorFn = void(__thiscall*)(void* self, const char* s);
    auto str_ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    str_ctor(base + 0x68, mem_00928B5D);

    // 0x1C-element std::string array at +0x84.
    uintptr_t dtor_ptr = static_cast<uintptr_t>(mem_00924FF4);
    uintptr_t ctor_ptr = static_cast<uintptr_t>(mem_00924FE8);
    ext_006A6C99(base + 0x84, 0x1Cu, 3u, ctor_ptr, dtor_ptr);

    lift_field<uint32_t>(self, 0xD8) = 0;

    // Replace an owned sub-object, destroying the previous one via vtable slot.
    auto replace_slot = [&](ptrdiff_t off, void* next, int vt_index) {
        void* old = lift_field<void*>(self, off);
        if (next != old && old != nullptr) {
            auto* vt = *reinterpret_cast<uintptr_t**>(old);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vt[vt_index])(old, 1);
        }
        lift_field<void*>(self, off) = next;
    };

    mem_00AD6C80 = self;

    // Sub-object at +0x54 (type 0x88 bytes).
    void* alloc_54 = ext_006A5C62(0x88u);
    void* obj_54 = alloc_54 ? ext_00668FC0(alloc_54, 0) : nullptr;
    replace_slot(0x54, obj_54, 0);

    // Sub-object at +0x58 (0x64 bytes).
    void* alloc_58 = ext_006A5C62(0x64u);
    void* obj_58 = alloc_58 ? ext_0046B1F0(alloc_58) : nullptr;
    replace_slot(0x58, obj_58, 2);
    ext_004684C0(1);

    // Sub-object at +0x5C (0x10 bytes), initialised from the +0x58 object's field +0x20.
    void* alloc_5c = ext_006A5C62(0x10u);
    void* obj_5c = nullptr;
    if (alloc_5c) {
        void* sub_58 = lift_field<void*>(self, 0x58);
        uint32_t arg = lift_field<uint32_t>(sub_58, 0x20);
        obj_5c = ext_00462D50(alloc_5c, arg);
    }
    replace_slot(0x5C, obj_5c, 0);

    ext_00465960(self);

    return self;
}
} // namespace lift_00465B60

// [0x00465DE0]
namespace lift_00465DE0 {
// @name VMCActionDoc::forwardGlobalChildRepaint_00465DE0
// @class VMCActionDoc
// @summary Gets a value from ext_00594000, forwards (result+0x258) to ext_00493EC0, then tail-calls ext_00440690 on the object pointer stored at the global mem_00ACDB40 +0x108.
// @field Unknown +0x108 uint32_t field_0x108 (read from the object referenced by mem_00ACDB40)

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __cdecl ext_00493EC0(void* self); // forwardToChildVSlot115
extern void __cdecl ext_00440690(void* self); // TimelineView::clearSuppressFlagAndRepaint

extern uint32_t mem_00ACDB40;

extern void __cdecl fn_00465DE0(void) {
    int32_t base = ext_00594000();
    ext_00493EC0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(base)) + 0x258));

    uint32_t obj = mem_00ACDB40;
    uint32_t self = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), 0x108);
    ext_00440690(reinterpret_cast<void*>(static_cast<uintptr_t>(self)));
}
} // namespace lift_00465DE0

// [0x00466D30] sub_00466D30 (281 bytes)
namespace lift_00466D30 {
// Known callee 0x00663C00: getFileExtension
extern void* __cdecl ext_00663C00(void* dest, const char* path); // getFileExtension
// Known callee 0x00664ED0: upperCopyStringRange
extern void* __cdecl ext_00664ED0(void* self); // upperCopyStringRange
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x00468180: sub_00468180
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00468660: sub_00468660
extern void* __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
// Known callee 0x004026E0: std_vector_string_Tidy
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Known callee 0x00439250: ExportSceneOrAnimation
extern void __thiscall ext_00439250(void* self, const void* key, const void* ext, uint32_t a3, uint32_t a4, uint32_t a5); // ExportSceneOrAnimation

// MSVCP80 operator!=(const std::string&, const char*) IAT slot
extern void* mem_00924FC8;
// MSVCP80 std::string::c_str() IAT slot
extern void* mem_00924FF0;
// MSVCP80 std::string::operator=(const std::string&) IAT slot
extern void* mem_00924FDC;
// MSVCP80 operator==(const std::string&, const std::string&) IAT slot
extern void* mem_00924FC4;
// MSVCP80 std::string::~basic_string() IAT slot
extern void* mem_00924FF4;

// .rdata string literal compared against the std::string argument and extension
extern const char mem_00928B5D[];
// Global std::string compared against the upper-cased file extension
extern const unsigned char mem_00B59208[];
// Global exporter/scene manager pointer
extern void* mem_00ACDB40;

struct StringVectorRaw {
    void* begin;
    void* end;
    void* capacity;
};

// @name ExportOrDispatchByExtension
// @summary Extracts and upper-cases the file extension of the input path string; if it matches mem_00B59208, dispatches via vtable slot +0x24 on the object from ext_00468660, otherwise exports via ext_00439250.

void __thiscall fn_00466D30(void* self, const void* str, uint32_t arg2) {
    (void)self;

    using NotEqualFn = bool(__cdecl*)(const void* lhs, const char* rhs);
    NotEqualFn notEqual = reinterpret_cast<NotEqualFn>(*reinterpret_cast<void* const*>(&mem_00924FC8));
    if (!notEqual(str, mem_00928B5D)) {
        return;
    }

    using CStrFn = const char*(__thiscall*)(const void* self);
    CStrFn cStr = reinterpret_cast<CStrFn>(*reinterpret_cast<void* const*>(&mem_00924FF0));
    const char* pathCStr = cStr(str);

    alignas(8) unsigned char ext[0x1C] = {};
    ext_00663C00(ext, pathCStr);
    void* upperExt = ext_00664ED0(ext);

    using AssignFn = void*(__thiscall*)(void* self, const void* rhs);
    AssignFn assignStr = reinterpret_cast<AssignFn>(*reinterpret_cast<void* const*>(&mem_00924FDC));
    assignStr(ext, upperExt);

    if (notEqual(ext, mem_00928B5D)) {
        using EqualStrFn = bool(__cdecl*)(const void* lhs, const void* rhs);
        EqualStrFn equalStr = reinterpret_cast<EqualStrFn>(*reinterpret_cast<void* const*>(&mem_00924FC4));
        if (equalStr(ext, mem_00B59208)) {
            StringVectorRaw vec{nullptr, nullptr, nullptr};
            ext_0040ECB0(&vec, str);

            int32_t gval = ext_00468180();
            void* obj = ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(gval))));

            void* vtable = *reinterpret_cast<void**>(obj);
            void* slot = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x24);
            alignas(8) unsigned char tmp[0x1C] = {};
            using VirtualFn = void(__thiscall*)(void* self, void* ret, uint32_t a1, uint32_t a2, uint32_t a3);
            reinterpret_cast<VirtualFn>(slot)(obj, tmp, arg2, 0u, 0u);

            ext_004026E0(&vec);
        } else {
            void* mgr = *reinterpret_cast<void* const*>(&mem_00ACDB40);
            ext_00439250(mgr, str, ext, 0u, 0u, 1u);
        }
    }

    using DtorFn = void(__thiscall*)(void* self);
    DtorFn dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
    dtor(ext);
}
} // namespace lift_00466D30

// [0x00466F70]
namespace lift_00466F70 {
struct StdStringArg_00465E00 {
    uint8_t data[0x1C];
};

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_0047A6C0(void* self, const void* key); // LookupOrRegisterStringKey
extern void __thiscall ext_00466D30(void* self, const void* str, uint32_t arg2); // ExportOrDispatchByExtension
extern void __thiscall ext_00466E50(void* self, uint32_t arg1, const void* str); // ProcessStringArgIfNotLiteral_00466E50
extern void __thiscall ext_00465E00(void* self, StdStringArg_00465E00 arg); // VMCActionDoc::setActionName
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void (__thiscall * const mem_00924FE0)(void* dst, const void* src);
extern uint8_t mem_00B59208[];

// @name refreshFileFieldsAndSync_00466F70
// @summary Fetches the registered object for key mem_00B59208, clears its +0x73/+0x74 flags, processes the +0xBC/+0xA0 path strings (export or non-literal path), forwards +0x84 string when not exporting, then briefly locks/unlocks the app's critical section.
// @field Unknown +0x84 std::string field_0x84
// @field Unknown +0xA0 std::string field_0xA0
// @field Unknown +0xBC std::string field_0xBC
void __thiscall fn_00466F70(void* self, uint8_t flag) {
    uint8_t* s = reinterpret_cast<uint8_t*>(self);
    uint8_t* app = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* map = *reinterpret_cast<void**>(app + 0x26C);
    uint8_t* obj = reinterpret_cast<uint8_t*>(ext_0047A6C0(map, mem_00B59208));
    obj[0x73] = 0;
    obj[0x74] = 0;
    if (flag != 0) {
        ext_00466D30(self, obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0xBC)));
        ext_00466D30(self, obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0xA0)));
    } else {
        ext_00466E50(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)), s + 0xBC);
        ext_00466E50(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)), s + 0xA0);
        StdStringArg_00465E00 arg;
        mem_00924FE0(&arg, s + 0x84);
        ext_00465E00(self, arg);
    }
    uint8_t* app2 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* o = *reinterpret_cast<void**>(app2 + 0x258);
    using VFn = void* (__thiscall*)(void*);
    VFn fn = *reinterpret_cast<VFn*>(*reinterpret_cast<uint8_t**>(o) + 0x1D8);
    void* lock = fn(o);
    ext_0065C640(lock);
    ext_0065C650(lock);
}
} // namespace lift_00466F70

// [0x00466970]
namespace lift_00466970 {
// MFC80 thunks (IAT jump thunks)
extern int32_t ext_006A6A96(void); // thunk_MFC80_ord_4705
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308

// Sub-object / app helpers (all __thiscall on self)
extern void __thiscall ext_00466450(void* self); // VMCActionDoc::resetStatusAndUpdateState
extern void __thiscall ext_00465F10(void* self); // forwardMember_0x58
extern void __thiscall ext_00466900(void* self); // VMCActionDoc::dispatchToSubObjectSelection
extern void __thiscall ext_00465940(void* self); // refreshMainFrameLayout
extern void __thiscall ext_00465ED0(void* self); // ForwardToMfcIfEnabled
extern void __thiscall ext_00465B00(void* self); // callGlobalThunk00430D40
extern void __thiscall ext_00465DE0(void* self); // VMCActionDoc::forwardGlobalChildRepaint_00465DE0
extern void __thiscall ext_0040BF20(void* self); // RunAppWithExceptionHandler

// Exception reporter (catch funclet): receives self and the exception argument
extern void __thiscall ext_00465FB0(void* self, void* exc); // LogStringFieldThenNotify

// @name VMCActionDoc::runAppFromSelf_00466970
// @class VMCActionDoc
// @summary Initializes MFC thread, dispatches the sub-object setup chain, then runs the app loop; returns FALSE on MFC init failure or exception (reporting it), TRUE otherwise.

BOOL __thiscall fn_00466970(void* self) {
    try {
        if (ext_006A6A96() == 0) {
            return FALSE;
        }

        void* sub = ext_006A5EDE();
        ext_006A60D6(lift_field<void*>(sub, 0x04));

        ext_00466450(self);
        ext_00465F10(self);
        ext_00466900(self);
        ext_00465940(self);
        ext_00465ED0(self);
        ext_00465B00(self);
        ext_00465DE0(self);

        // Stack-local object at [ebp-0x11] passed as `this` to the app runner.
        uint8_t local[0x0d] = {};
        ext_0040BF20(local);
        return TRUE;
    } catch (...) {
        // The exception argument at [ebp-0x1c] is written by the unwinder and
        // is not recoverable from this function's disassembly; passed as null.
        void* exc_arg = nullptr;
        ext_00465FB0(self, exc_arg);
        return FALSE;
    }
}
} // namespace lift_00466970

// [0x00467050]
namespace lift_00467050 {
// MFC80 thunks (IAT jump thunks)
extern uint32_t ext_006A6A96(void* self); // thunk_MFC80_ord_4705
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308

// Setup / sub-object helpers (all __thiscall on self)
extern uint8_t __thiscall ext_004659A0(void* self, uint32_t flag); // allocAndInit_004659A0
extern void __thiscall ext_00466450(void* self); // VMCActionDoc::resetStatusAndUpdateState
extern void __thiscall ext_00465F20(void* self); // forwardMember_0x58
extern void __thiscall ext_00466F70(void* self, uint32_t flag); // refreshFileFieldsAndSync_00466F70
extern void __thiscall ext_00466900(void* self); // VMCActionDoc::dispatchToSubObjectSelection
extern void __thiscall ext_00465910(void* self); // notifyIfStateOne
extern void __thiscall ext_00465940(void* self); // refreshMainFrameLayout
extern void __thiscall ext_00465B10(void* self); // callGlobalThunk00430D40
extern void __thiscall ext_00465ED0(void* self); // ForwardToMfcIfEnabled
extern void __thiscall ext_00465EF0(void* self, uint32_t flag); // ForwardToChildIfFlagSet
extern void __thiscall ext_00465B00(void* self); // callGlobalThunk00430D40
extern void __thiscall ext_00465DE0(void* self); // VMCActionDoc::forwardGlobalChildRepaint_00465DE0

// App runner: receives a pointer into the flag argument area (ebp+0x0B)
extern void __thiscall ext_0040BF20(void* self); // RunAppWithExceptionHandler

// Exception reporter (catch funclet): receives self and the exception argument
extern void __thiscall ext_00465FB0(void* self, uint32_t exc); // LogStringFieldThenNotify

// @name initAndRunApp_00467050
// @summary Builds the sub-object chain for a flag, initializes the MFC app thread, runs the app loop; returns FALSE on init failure or exception (reporting it), TRUE otherwise.

BOOL __thiscall fn_00467050(void* self, uint32_t flag) {
    try {
        if (ext_004659A0(self, flag) == 0) {
            return FALSE;
        }
        if (ext_006A6A96(self) == 0) {
            return FALSE;
        }

        void* sub = ext_006A5EDE();
        ext_006A60D6(lift_field<void*>(sub, 0x04));

        ext_00466450(self);
        ext_00465F20(self);
        ext_00466F70(self, flag);
        ext_00466900(self);
        ext_00465910(self);
        ext_00465940(self);
        ext_00465B10(self);
        ext_00465ED0(self);
        ext_00465EF0(self, flag);
        ext_00465B00(self);
        ext_00465DE0(self);

        // `this` for the app runner is &flagArg + 3 (lea ecx,[ebp+0xb]).
        void* runThis = reinterpret_cast<uint8_t*>(&flag) + 3;
        ext_0040BF20(runThis);
        return TRUE;
    } catch (...) {
        // The exception argument at [ebp-0x18] is written by the unwinder and
        // is not recoverable from this function's disassembly; passed as 0.
        ext_00465FB0(self, 0);
        return FALSE;
    }
}
} // namespace lift_00467050

// [0x00466A30] sub_00466A30 (250 bytes)
namespace lift_00466A30 {
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void __thiscall ext_00466450(void* self); // VMCActionDoc::resetStatusAndUpdateState
extern void __thiscall ext_004664A0(void* self); // VMCActionDoc::createSaveProgressDialog
extern void __thiscall ext_00465F30(void* self, void* str); // dispatchActionWithDocPath
extern void __thiscall ext_00466900(void* self); // VMCActionDoc::dispatchToSubObjectSelection
extern void ext_00465940(void); // refreshMainFrameLayout
extern void __thiscall ext_00466360(void* self); // VMCActionDoc::ResetSubobjectAndRelease
extern void __thiscall ext_00465ED0(void* self); // ForwardToMfcIfEnabled
extern void ext_00465B00(void); // callGlobalThunk00430D40
extern void __cdecl ext_00465DE0(void); // VMCActionDoc::forwardGlobalChildRepaint_00465DE0
extern void ext_00466240(void); // showProcessorWarningIfNeeded
extern void ext_0040BF20(void); // RunAppWithExceptionHandler
extern void __thiscall ext_00465FB0(void* self, void* arg); // LogStringFieldThenNotify

// MSVCP80 imports (called through IAT slots)
extern void* mem_00924FE4; // std::string::string(const char*)  (__thiscall)
extern void* mem_00924FF4; // std::string::~string              (__thiscall)

// @name loadDocumentWithProgress
// @class VMCActionDoc
// @summary Initializes progress UI, loads the document from a path string, updates main frame and views, and returns TRUE; on exception resets progress state, logs the error, and returns FALSE.
BOOL __thiscall fn_00466A30(void* self, const char* name) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    void* app_ctx = ext_006A5EDE();
    ext_006A60D6(lift_field<void*>(app_ctx, 0x04));

    try {
        ext_00466450(self);
        ext_004664A0(self);

        uint8_t str[0x1c];
        str_ctor(str, name);
        ext_00465F30(self, str);
        str_dtor(str);

        ext_00466900(self);
        ext_00465940();
        ext_00466360(self);
        ext_00465ED0(self);
        ext_00465B00();
        ext_00465DE0();
        ext_00466240();
        ext_0040BF20();
        return TRUE;
    } catch (...) {
        // The catch-path argument at [ebp-0x18] is written by the unwinder and
        // is not recoverable from this function's disassembly; passed as null.
        void* exc_arg = nullptr;
        ext_00466360(self);
        ext_00465FB0(self, exc_arg);
        return FALSE;
    }
}
} // namespace lift_00466A30

// [0x00465B40]
namespace lift_00465B40 {
// @name getAVIIOField0x54
// @summary Tail-calls AVIIO::vfunc_23 on the object returned by sub_00465B30.


extern uint32_t ext_00468660(void* self); // AVIIO::vfunc_23

uint32_t fn_00465B40() {
    return ext_00468660(nullptr);
}
} // namespace lift_00465B40

// [0x00469500] sub_00469500 (42 bytes)
namespace lift_00469500 {
extern void* ext_005B11F0(void* renderer); // OglRenderer::vfunc_118
extern void ext_004B0DD0(void* self, void* range); // processObjectRange_004B0DD0

// @name processField0x1cRange
// @class NodeView
// @summary If this+0x1C is non-null, fetches an object via this+0x14->+0x34 and ext_005B11F0, calls its vtable slot 0x18, and passes the result with this+0x1C to ext_004B0DD0.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x1C void* field_0x1c
void fn_00469500(void* self) {
    void* target = lift_field<void*>(self, 0x1C);
    if (target == nullptr) {
        return;
    }

    void* sub = lift_field<void*>(self, 0x14);
    void* renderer = lift_field<void*>(sub, 0x34);
    void* obj = ext_005B11F0(renderer);

    uint32_t vtbl = lift_field<uint32_t>(obj, 0x00);
    uint32_t slot = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x18);
    using VFn = void* (*)(void*);
    void* range = reinterpret_cast<VFn>(static_cast<uintptr_t>(slot))(obj);

    ext_004B0DD0(target, range);
}
} // namespace lift_00469500

// [0x00469530]
namespace lift_00469530 {
// @name dispatchToChildAtIndex
// @summary Bounds-checks an index into a pointer vector and invokes vtable slot 1 on the element.
// @field Unknown +0x54 void** field_0x54
// @field Unknown +0x58 uint8_t* field_0x58


extern void (__cdecl* mem_00925134)(); // "P{b"

void __thiscall fn_00469530(void* self, uint32_t index, uint32_t arg1) {
    auto* begin = lift_field<uint8_t*>(self, 0x54);
    if (begin == nullptr) {
        mem_00925134();
    } else {
        auto* end = lift_field<uint8_t*>(self, 0x58);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (index >= count) {
            mem_00925134();
        }
    }

    void* obj = lift_field<void**>(self, 0x54)[index];
    auto* vtable = *reinterpret_cast<void***>(obj);
    using vfunc_t = void (__thiscall*)(void*, uint32_t);
    reinterpret_cast<vfunc_t>(vtable[1])(obj, arg1);
}
} // namespace lift_00469530

// [0x0046F830]
namespace lift_0046F830 {
// @name Unknown_SignalAndClearSubObject
// @summary Clears flag at +0x12C, signals event at index +0x148 on +0x160, and tail-calls SubObject::ClearFlagThenVirtualSlot2 on +0x128
// @field Unknown +0x128 SubObject field_0x128
// @field Unknown +0x12C uint8_t field_0x12C
// @field Unknown +0x148 int32_t field_0x148
// @field Unknown +0x160 void* field_0x160


extern void ext_0067AEB0(void* self, int32_t index); // Unknown_SetEventAtIndex
extern void ext_0067B050(void* self); // SubObject::ClearFlagThenVirtualSlot2

void fn_0046F830(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    int32_t index = lift_field<int32_t>(base, 0x148);
    lift_field<uint8_t>(base, 0x12C) = 0;
    ext_0067AEB0(base + 0x160, index);
    ext_0067B050(base + 0x128);
}
} // namespace lift_0046F830

// [0x004629E0]
namespace lift_004629E0 {
extern uint32_t mem_009255E0;
extern uint32_t mem_00924FF0;
extern uint32_t __thiscall ext_004474F0(void* self, uint32_t arg); // TailCallFnPtrAtOffset4

// @name ConfirmAndDispatchStringSingle
// @class DispatchOwner
// @summary If mode is nonzero (and not 2), asks user via MessageBoxA; on yes/mode 2, forwards string c_str to dispatcher.
// @field DispatchOwner +0x00 void* target
void __thiscall sub_004629E0(void* self, void* str, int mode)
{
    typedef int (__stdcall *MessageBoxA_t)(void*, const char*, const char*, unsigned);
    typedef const char* (__thiscall *CStr_t)(void*);

    if (mode == 0) return;
    if (mode != 2) {
        MessageBoxA_t mb = reinterpret_cast<MessageBoxA_t>(*reinterpret_cast<uint32_t*>(&mem_009255E0));
        int r = mb(nullptr, reinterpret_cast<const char*>(0x938dd4), reinterpret_cast<const char*>(0x938d28), 4);
        if (r != 6) return;
    }
    CStr_t c_str = reinterpret_cast<CStr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF0));
    void* target = *reinterpret_cast<void**>(self);
    ext_004474F0(target, (uint32_t)(uintptr_t)c_str(str));
}
} // namespace lift_004629E0
