// Translated C++20 unit: src/translated/leaf/decompiled_700000.cpp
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

extern "C" void __fastcall ext_0070A1F0(void* self); // Node::destroyWithSubobject_0070A1F0
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name Node::scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0070A1F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0070A1D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0070A1F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

namespace lift_00707980 {
// Known callee 0x006FA920: Unknown::NotifySlot17IfSelfLinked (If the object's field at +0x08 points back to the object itself, calls virtual slot 17 with arg 0 and returns true; otherwise returns false.)
extern bool ext_006FA920(void* self); // NotifySlot17IfSelfLinked

// @name Unknown::NotifySlot17IfSelfLinkedWrapper
// @class Unknown
// @summary Forwards its single argument to ext_006FA920 and returns that result.
bool fn_00707980(void* self) {
    return ext_006FA920(self);
}
} // namespace lift_00707980

namespace lift_00707970 {
// @name NotifySlot17IfSelfLinkedWrapper
// @summary Auto-lifted identical-shape clone of 0x00707980 (Unknown::NotifySlot17IfSelfLinkedWrapper).
// Known callee 0x006FA920: Unknown::NotifySlot17IfSelfLinked (If the object's field at +0x08 points back to the object itself, calls virtual slot 17 with arg 0 and returns true; otherwise returns false.)
extern bool ext_006FA8F0(void* self); // AttachIfNotAlreadyAttached

// @class Unknown
bool fn_00707970(void* self) {
    return ext_006FA8F0(self);
}
} // namespace lift_00707970

// [0x007008F0] sub_007008F0 (32 bytes)
namespace lift_007008F0 {
// Known callee 0x006B9950: sub_006B9950 (returns a bool-like flag in al; takes this in ecx)
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// @name FbxExporter::GetSubObjectValue
// @class FbxExporter
// @summary Passes the embedded sub-object at +0x10 to a flag check; returns 0 if the flag is set, otherwise the sub-object's int32 getter value.
// @field Unknown +0x10 <embedded object> field_0x10
int32_t fn_007008F0(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x10;
    if (ext_006B9950(sub) != 0) {
        return 0;
    }
    return ext_006E7460(sub);
}
} // namespace lift_007008F0

// [0x007009E0] sub_007009E0 (32 bytes)
namespace lift_007009E0 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0).
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C94F0 (sub_006C94F0, 15B): takes its argument in ecx, returns in eax. Signature not yet verified.
extern uint32_t ext_006C94F0(uint32_t self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (getter returning float field at offset +0x14).
extern float ext_006C9F70(void* self); // getField_0x14

// @name Scene3ds::GetChainedFloat
// @class Scene3ds
// @summary Reads the object at +0x04, passes it through GetValueIfCountPositive and sub_006C94F0, then returns the float from the resulting object via sub_006C9F70.
// @field Unknown +0x04 void* field_0x04
float fn_007009E0(void* self) {
    void* child = lift_field<void*>(self, 0x04);
    int32_t value = ext_006DC460(child);
    uint32_t next = ext_006C94F0(static_cast<uint32_t>(value));
    return ext_006C9F70(reinterpret_cast<void*>(static_cast<uintptr_t>(next)));
}
} // namespace lift_007009E0

// [0x00700A00] sub_00700A00 (32 bytes)
namespace lift_00700A00 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (returns int32_t).
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C9500: sub_006C9500 (signature unverified; takes and returns a 32-bit value in ECX/EAX).
extern uint32_t ext_006C9500(uint32_t self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (getter returning float field at offset +0x14).
extern float ext_006C9F70(void* self); // getField_0x14

// @name Scene3ds::CallChainFromField4
// @class Scene3ds
// @summary Loads the pointer at +0x04, passes it through GetValueIfCountPositive and sub_006C9500, then tail-returns the float from sub_006C9F70.
// @field Unknown +0x04 void* field_0x04
float __fastcall fn_00700A00(void* self) {
    void* inner = lift_field<void*>(self, 0x04);
    int32_t v1 = ext_006DC460(inner);
    uint32_t v2 = ext_006C9500(static_cast<uint32_t>(v1));
    return ext_006C9F70(reinterpret_cast<void*>(static_cast<uintptr_t>(v2)));
}
} // namespace lift_00700A00

// [0x00700A20] sub_00700A20 (32 bytes)
namespace lift_00700A20 {
// @name GetChainedFloat
// @summary Auto-lifted identical-shape clone of 0x007009E0 (Unknown::GetChainedFloat).
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0).
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C94F0 (sub_006C94F0, 15B): takes its argument in ecx, returns in eax. Signature not yet verified.
extern uint32_t ext_006C9510(uint32_t self); // initWithDescriptorA
// Known callee 0x006C9F70: sub_006C9F70 (getter returning float field at offset +0x14).
extern float ext_006C9F70(void* self); // getField_0x14

// @field Unknown +0x04 void* field_0x04
float fn_00700A20(void* self) {
    void* child = lift_field<void*>(self, 0x04);
    int32_t value = ext_006DC460(child);
    uint32_t next = ext_006C9510(static_cast<uint32_t>(value));
    return ext_006C9F70(reinterpret_cast<void*>(static_cast<uintptr_t>(next)));
}
} // namespace lift_00700A20

// [0x00702640] sub_00702640 (32 bytes)
namespace lift_00702640 {
// @name IsChainedFlagClear
// @summary Follows the pointer at this+0x268 and returns 1 if the byte at that object's +0x270 is zero, else 0.
// @field Unknown +0x268 void* field_0x268
// @field Unknown +0x270 uint8_t field_0x270
int fn_00702640(void* self) {
    void* sub = lift_field<void*>(self, 0x268);
    uint8_t flag = lift_field<uint8_t>(sub, 0x270);
    return flag == 0 ? 1 : 0;
}
} // namespace lift_00702640

// [0x00702620] sub_00702620 (32 bytes)
namespace lift_00702620 {
// @name SetInverseFlagOnSubObject
// @summary Stores (arg == 0) as a byte into the sub-object pointed to by this+0x268, at offset +0x270.
// @field Unknown +0x268 ptr field_0x268
// @field Unknown +0x270 uint8 field_0x270
void fn_00702620(void* self, DWORD arg) {
    uint8_t* const sub = *reinterpret_cast<uint8_t* const*>(static_cast<uint8_t*>(self) + 0x268);
    sub[0x270] = static_cast<uint8_t>(arg == 0 ? 1 : 0);
}
} // namespace lift_00702620

// [0x00705190] sub_00705190 (32 bytes)
namespace lift_00705190 {
// Known callee 0x006E7460: getter returning int32_t at offset +0x0 of its self.
extern int32_t ext_006E7460(void* self); // getField_0x0

// @name GetChildInt32At0x7D0
// @class FbxImporter
// @summary Loads the pointer at self+0xF0, offsets it by 0x7D0, and returns the int32 at its +0x0 via the getter.
// @field Unknown +0xF0 uint32_t field_0xF0
extern int32_t __fastcall fn_00705190(void* self) {
    // mov ecx, [self+0xF0]; add ecx, 0x7D0; jmp getter
    const uint32_t child = *reinterpret_cast<const uint32_t*>(
        static_cast<const char*>(self) + 0xF0);
    void* adjusted = reinterpret_cast<void*>(static_cast<uintptr_t>(child + 0x7D0u));
    return ext_006E7460(adjusted);
}
} // namespace lift_00705190

// [0x00705D70]
namespace lift_00705D70 {
// @name InitThenDispatchVirtual33
// @summary Calls ext_006B9960 on the second argument (result discarded), then if the first argument is non-null tail-dispatches its vtable slot 33 (+0x84).
// @field Unknown +0x00 void* vtable

struct Unknown;

extern Unknown* ext_006B9960(Unknown* ecx); // FbxImporter::InitAndReturnSelf

extern void fn_00705D70(Unknown* a, Unknown* b) {
    ext_006B9960(b);
    if (a == nullptr) {
        return;
    }
    void** vtable = lift_field<void**>(a, 0x00);
    using VirtualFn = void (*)(Unknown* self);
    VirtualFn slot = reinterpret_cast<VirtualFn>(vtable[0x84 / sizeof(void*)]);
    slot(a);
}
} // namespace lift_00705D70

// [0x00706EF0] sub_00706EF0 (32 bytes)
namespace lift_00706EF0 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint8_t mem_00B5D268[];

// @name CallWithField5COrDefault
// @summary Passes self->field_0x5C to fn_006E7460, or the address of mem_00B5D268 when that field is zero.
// @field Unknown +0x5C int32_t field_0x5C
int32_t __fastcall fn_00706EF0(void* self) {
    int32_t v = *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(self) + 0x5C);
    if (v == 0) {
        v = static_cast<int32_t>(reinterpret_cast<uintptr_t>(mem_00B5D268));
    }
    return ext_006E7460(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
}
} // namespace lift_00706EF0

// [0x0070E390] sub_0070E390 (32 bytes)
namespace lift_0070E390 {
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_00717720(void* self, void* arg); // copyStridedBlocks

// @name FbxExporter::scalarDeletingDestructor
// @class FbxExporter
// @summary Passes the address of self+0xD0 and the other object to ext_00717720, then returns the other object.
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070E390(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xD0);
    ext_00717720(other, sub);
    return other;
}
} // namespace lift_0070E390

// [0x0070BFD0] sub_0070BFD0 (32 bytes)
namespace lift_0070BFD0 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C98E0: sub_006C98E0 (unlifted; takes its argument in ecx, returns in eax)
extern int32_t ext_006C98E0(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14

// Reinterpret a 32-bit register value as a pointer-sized `this`/argument.
static inline void* lift_reg_to_ptr(int32_t value) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(value)));
}

// @name FbxImporter::GetFloatViaChainedLookup
// @class FbxImporter
// @summary Passes self through GetValueIfCountPositive, feeds that result into sub_006C98E0, and returns the float from sub_006C9F70 on the final result.
// (No direct field accesses in this function; all field use happens in callees.)
float fn_0070BFD0(void* self) {
    const int32_t first = ext_006DC460(self);
    const int32_t second = ext_006C98E0(lift_reg_to_ptr(first));
    return ext_006C9F70(lift_reg_to_ptr(second));
}
} // namespace lift_0070BFD0

// [0x0070BE80] sub_0070BE80 (32 bytes)
namespace lift_0070BE80 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Unlifted callee 0x006C98D0 (15 bytes): takes self in ecx, returns a 32-bit value in eax.
extern uint32_t ext_006C98D0(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14

// @name FbxImporter::GetFloatAtChainedValue
// @class FbxImporter
// @summary Chains GetValueIfCountPositive -> sub_006C98D0 and tail-returns the float getter sub_006C9F70 applied to the final value.
float fn_0070BE80(void* self) {
    const int32_t first = ext_006DC460(self);
    const uint32_t second = ext_006C98D0(
        reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(first))));
    return ext_006C9F70(
        reinterpret_cast<void*>(static_cast<uintptr_t>(second)));
}
} // namespace lift_0070BE80

// [0x0070ED50] sub_0070ED50 (32 bytes)
namespace lift_0070ED50 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070ED50(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x168);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070ED50

// [0x0070ED70] sub_0070ED70 (32 bytes)
namespace lift_0070ED70 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070ED70(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x148);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070ED70

// [0x0070ED90] sub_0070ED90 (32 bytes)
namespace lift_0070ED90 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070ED90(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x188);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070ED90

// [0x0070EDB0] sub_0070EDB0 (32 bytes)
namespace lift_0070EDB0 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EDB0(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x1C8);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EDB0

// [0x0070EDD0] sub_0070EDD0 (32 bytes)
namespace lift_0070EDD0 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EDD0(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x1A8);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EDD0

// [0x0070EDF0] sub_0070EDF0 (32 bytes)
namespace lift_0070EDF0 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EDF0(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x1E8);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EDF0

// [0x0070EE10] sub_0070EE10 (32 bytes)
namespace lift_0070EE10 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EE10(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x228);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EE10

// [0x0070EE30] sub_0070EE30 (32 bytes)
namespace lift_0070EE30 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EE30(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x208);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EE30

// [0x0070EE50] sub_0070EE50 (32 bytes)
namespace lift_0070EE50 {
// @name Scene3ds::scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// @class Scene3ds
// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EE50(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x248);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EE50

// [0x0070EE70] sub_0070EE70 (32 bytes)
namespace lift_0070EE70 {
// @name scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EE70(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x290);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EE70

// [0x0070EE90] sub_0070EE90 (32 bytes)
namespace lift_0070EE90 {
// @name scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EE90(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x270);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EE90

// [0x0070EEB0] sub_0070EEB0 (32 bytes)
namespace lift_0070EEB0 {
// @name scalarDeletingDestructor
// @summary Auto-lifted identical-shape clone of 0x0070E390 (sub_0070A1D0).
// Known callee 0x00717720: sub_00717720 (160 bytes). Called with ecx = other, one stack arg = self + 0xD0.
extern void ext_007873F0(void* self, void* arg); // copy8Ints

// (No dereferenced fields: only the address self+0xD0 is taken, so no @field lines.)
void* fn_0070EEB0(void* self, void* other) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x2B0);
    ext_007873F0(other, sub);
    return other;
}
} // namespace lift_0070EEB0

// [0x0070EC70] sub_0070EC70 (32 bytes)
namespace lift_0070EC70 {
// Callee sub_007873F0 (64 bytes): receives the sub-object pointer as "this" and one stack argument.
extern DWORD ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Scene3ds::scalarDeletingDestructorAlt
// @class Scene3ds
// @summary Forwards one argument to sub_007873F0 on the sub-object at this+0x188 and returns its result.
// @field Unknown +0x188 void* field_0x188
DWORD fn_0070EC70(void* self, DWORD arg) {
    void* sub = lift_field<void*>(self, 0x188) == nullptr ? nullptr : static_cast<uint8_t*>(self) + 0x188;
    return ext_007873F0(sub, arg);
}
} // namespace lift_0070EC70

// [0x0070EC90] sub_0070EC90 (32 bytes)
namespace lift_0070EC90 {
// Callee signature inferred from call site: this in ecx (self+0x1C8), one stack arg, result in eax.
extern DWORD ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Class_0073xxxx::ForwardArgToSubObjectAt0x1C8
// @class Class_0073xxxx
// @summary Forwards its single argument to ext_007873F0 on the sub-object at this+0x1C8 and returns the callee's result.
DWORD fn_0070EC90(void* self, DWORD arg) {
    void* sub = static_cast<uint8_t*>(self) + 0x1C8;
    return ext_007873F0(sub, arg);
}
} // namespace lift_0070EC90

// [0x0070EC30] sub_0070EC30 (32 bytes)
namespace lift_0070EC30 {
extern DWORD __fastcall ext_007873F0(void* self, int edx_unused, DWORD arg); // copy8Ints

// @name Scene3ds::ForwardSubObjectAt0x168
// @class Scene3ds
// @summary Forwards its stack argument to sub_007873F0 using the sub-object at this+0x168 as the receiver; returns the callee's result.
extern DWORD __fastcall fn_0070EC30(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x168;
    return ext_007873F0(sub, 0, arg);
}
} // namespace lift_0070EC30

// [0x0070E3B0] sub_0070E3B0 (32 bytes)
namespace lift_0070E3B0 {
// Known callee 0x0070E390: sub_0070A1D0 (MSVC scalar deleting destructor: calls sub_0070A1F0 and frees memory when (flags & 1) is set.)
// Called as thiscall: receiver in ECX, one stack argument (the sub-object pointer at +0xD0).
extern void* ext_0070E390(void* self, void* subObject); // FbxExporter::scalarDeletingDestructor

// @name Scene3ds::scalarDeletingDestructor
// @class Scene3ds
// @summary Forwards the call to ext_0070E390 using the sub-object at this+0xD0 as its argument; receiver is the second argument.
// @field Unknown +0xD0 void* field_0xD0
void* fn_0070E3B0(void* self, void* receiver) {
    void* subObject = lift_field<void*>(self, 0xD0);
    (void)subObject;
    return ext_0070E390(receiver, reinterpret_cast<uint8_t*>(self) + 0xD0);
}
} // namespace lift_0070E3B0

// [0x0070EC50] sub_0070EC50 (32 bytes)
namespace lift_0070EC50 {
// Known callee 0x007873F0: sub_007873F0 (takes the sub-object in ecx as this and one stack argument).
extern DWORD __thiscall ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Scene3ds::ForwardSubObjectAt0x148
// @class Scene3ds
// @summary Forwards its single argument to ext_007873F0 on the sub-object at this+0x148 and returns that result.
// @field Unknown +0x148 void* subObject
extern DWORD __thiscall fn_0070EC50(void* self, DWORD arg) {
    void* subObject = static_cast<unsigned char*>(self) + 0x148;
    return ext_007873F0(subObject, arg);
}
} // namespace lift_0070EC50

// [0x0070ECB0] sub_0070ECB0 (32 bytes)
namespace lift_0070ECB0 {
// Callee sub_007873F0 (64 bytes): receives the sub-object pointer as "this" and one stack argument.
extern DWORD ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Class_0073xxxx::ForwardArgToSubObjectAt0x1A8
// @class Class_0073xxxx
// @summary Forwards its single stack argument to sub_007873F0 on the sub-object at this+0x1A8 and returns the callee's result.
// (Only the address self+0x1A8 is taken, not dereferenced, so no @field lines.)
DWORD fn_0070ECB0(void* self, DWORD arg) {
    void* sub = static_cast<uint8_t*>(self) + 0x1A8;
    return ext_007873F0(sub, arg);
}
} // namespace lift_0070ECB0

// [0x0070ECD0] sub_0070ECD0 (32 bytes)
namespace lift_0070ECD0 {
// Callee sub_007873F0 (64 bytes): receives the sub-object pointer as "this" and one stack argument.
extern DWORD ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Class_0073xxxx::ForwardArgToSubObjectAt0x1E8
// @class Class_0073xxxx
// @summary Forwards its single stack argument to sub_007873F0 on the sub-object at this+0x1E8 and returns the callee's result.
// (Only the address self+0x1E8 is taken, not dereferenced, so no @field lines.)
DWORD fn_0070ECD0(void* self, DWORD arg) {
    void* sub = static_cast<uint8_t*>(self) + 0x1E8;
    return ext_007873F0(sub, arg);
}
} // namespace lift_0070ECD0

// [0x0070ECF0] sub_0070ECF0 (32 bytes)
namespace lift_0070ECF0 {
// Callee sub_007873F0 (64 bytes): receives the sub-object pointer as "this" and one stack argument.
extern DWORD ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Scene3ds::ForwardArgToSubObjectAt0x228
// @class Scene3ds
// @summary Forwards its single stack argument to sub_007873F0 on the sub-object at this+0x228 and returns the callee's result.
// (Only the address self+0x228 is taken, not dereferenced, so no @field lines.)
DWORD fn_0070ECF0(void* self, DWORD arg) {
    void* sub = static_cast<uint8_t*>(self) + 0x228;
    return ext_007873F0(sub, arg);
}
} // namespace lift_0070ECF0

// [0x0070ED10] sub_0070ED10 (32 bytes)
namespace lift_0070ED10 {
// Callee sub_007873F0 (64B). Signature inferred from the call site: `this`
// sub-object passed in ecx, one DWORD argument pushed on the stack.
extern void ext_007873F0(void* self, DWORD arg); // copy8Ints

// @name Scene3ds::ForwardSubObjectAt0x208
// @class Scene3ds
// @summary Forwards its single stack argument to ext_007873F0 using the sub-object at this+0x208 as the receiver.
// @field Unknown +0x208 void* field_0x208
void fn_0070ED10(void* self, DWORD arg) {
    // ecx = this + 0x208 (address only, not dereferenced here)
    void* sub = static_cast<unsigned char*>(self) + 0x208;
    ext_007873F0(sub, arg);
}
} // namespace lift_0070ED10

// [0x00703B60] sub_00703B60 (32 bytes)
namespace lift_00703B60 {
// @name AssetExporter::ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_006B9EC0(void* self, int edx_unused, DWORD arg); // assignCString_006B9EC0

// @class AssetExporter
extern DWORD __fastcall fn_00703B60(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x1AC;
    return ext_006B9EC0(sub, 0, arg);
}
} // namespace lift_00703B60

// [0x00703B80] sub_00703B80 (32 bytes)
namespace lift_00703B80 {
// @name ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_0074AE20(void* self, int edx_unused, DWORD arg); // copy16

extern DWORD __fastcall fn_00703B80(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x258;
    return ext_0074AE20(sub, 0, arg);
}
} // namespace lift_00703B80

// [0x00703BB0] sub_00703BB0 (32 bytes)
namespace lift_00703BB0 {
// @name ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_0074AE20(void* self, int edx_unused, DWORD arg); // copy16

extern DWORD __fastcall fn_00703BB0(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x248;
    return ext_0074AE20(sub, 0, arg);
}
} // namespace lift_00703BB0

// [0x0070BB60] sub_0070BB60 (32 bytes)
namespace lift_0070BB60 {
// @name ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_006B9EC0(void* self, int edx_unused, DWORD arg); // assignCString_006B9EC0

extern DWORD __fastcall fn_0070BB60(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0xF4;
    return ext_006B9EC0(sub, 0, arg);
}
} // namespace lift_0070BB60

// [0x0070ED30] sub_0070ED30 (32 bytes)
namespace lift_0070ED30 {
// @name Scene3ds::ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_007873F0(void* self, int edx_unused, DWORD arg); // copy8Ints

// @class Scene3ds
extern DWORD __fastcall fn_0070ED30(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x248;
    return ext_007873F0(sub, 0, arg);
}
} // namespace lift_0070ED30

// [0x00706CD0] sub_00706CD0 (45 bytes)
namespace lift_00706CD0 {
// @name LookupTable::findValueByIndexAndKey
// @class LookupTable
// @summary Reads the 12-byte entry at (index + arg); if its linked node is non-null and the node's key matches the entry's key, returns the node's value, else 0.
// @field LookupTable +0x00 void* entries
// @field LookupTable +0x04 int32_t index
uint32_t __thiscall fn_00706CD0(void* self, uint32_t arg) {
    // 32-bit wrapping index math, matching the original lea sequence.
    const uint32_t index = static_cast<uint32_t>(lift_field<int32_t>(self, 0x04)) + arg;
    uint8_t* entry = lift_field<uint8_t*>(self, 0x00) + static_cast<ptrdiff_t>(index * 12u);

    uint8_t* node = lift_field<uint8_t*>(entry, 0x04);
    if (node == nullptr) {
        return 0;
    }
    if (lift_field<uint32_t>(node, 0x00) != lift_field<uint32_t>(entry, 0x00)) {
        return 0;
    }
    return lift_field<uint32_t>(node, 0x04);
}
} // namespace lift_00706CD0

// [0x007004C0]
namespace lift_007004C0 {
extern uint32_t mem_00B5E5C0;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalValue
// @summary Returns 1 if the 32-bit argument matches any of three global values, 0 otherwise.
uint8_t __stdcall sub_007004C0(uint32_t arg0) {
    if (arg0 == mem_00B5E5C0) return 1;
    if (arg0 == mem_00B5EB78) return 1;
    return arg0 == mem_00B5E400 ? 1 : 0;
}
} // namespace lift_007004C0

// [0x007006B0]
namespace lift_007006B0 {
// @name getLightTypeName
// @summary Returns the human-readable name string for a light type index (0=Point, 1=Infinite, 2=Spot), or nullptr.


extern uint8_t mem_00AAB9E4[]; // "Point Light"
extern uint8_t mem_00AAB9F0[]; // "Infinite Light"
extern uint8_t mem_00AABA00[]; // "Spot Light"

const char* __stdcall sub_007006B0(uint32_t lightType) {
    switch (lightType) {
        case 0:
            return reinterpret_cast<const char*>(mem_00AAB9E4);
        case 1:
            return reinterpret_cast<const char*>(mem_00AAB9F0);
        case 2:
            return reinterpret_cast<const char*>(mem_00AABA00);
        default:
            return nullptr;
    }
}
} // namespace lift_007006B0

// [0x00704BB0]
namespace lift_00704BB0 {
extern const char mem_00AABD00[]; // "Disk"
extern const char mem_00AABD08[]; // "Memory"
extern const char mem_00AABD10[]; // "Disk Async"

// @name getStorageTypeName
// @summary Returns the string name for a storage mode enum (0=Disk, 1=Memory, 2=Disk Async), or nullptr.
const char* __stdcall sub_00704BB0(uint32_t mode) {
    switch (mode) {
        case 0:
            return mem_00AABD00;
        case 1:
            return mem_00AABD08;
        case 2:
            return mem_00AABD10;
        default:
            return nullptr;
    }
}
} // namespace lift_00704BB0

// [0x007027C0]
namespace lift_007027C0 {
// @name Scene3ds::forwardVcall88ToSubobjectAt80
// @class Scene3ds
// @summary Follows this->field_0x268->field_0x168 and calls its vtable slot at +0x88 with an out-slot at +0x80 and three zero args; returns the dword written there.
// @field Unknown +0x268 void* field_0x268

namespace {

// Vtable slot at +0x88 is thiscall-like with 4 stack args: (out, 0, 0, 0).
using VSlot88Fn = void (*)(void* self, uint32_t* out, uint32_t a1, uint32_t a2, uint32_t a3);

} // namespace

uint32_t fn_007027C0(void* self) {
    // Offsets below are on types not yet recovered (field_0x168 on the
    // subobject at self->field_0x268, and field_0x80 on that subobject),
    // so they are accessed by raw offset only.
    void* sub = lift_field<void*>(self, 0x268);
    void* obj = lift_field<void*>(sub, 0x168);

    uint32_t* out = reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(obj) + 0x80);

    void* vtbl = lift_field<void*>(obj, 0);
    VSlot88Fn fn = reinterpret_cast<VSlot88Fn>(lift_field<void*>(vtbl, 0x88));
    fn(obj, out, 0, 0, 0);

    return *out;
}
} // namespace lift_007027C0

// [0x0070EBC0] sub_0070EBC0 (48 bytes)
namespace lift_0070EBC0 {
// @name Scene3ds::ForwardOffsetFieldToCalleeReturnArg
// @summary Auto-lifted identical-shape clone of 0x006C2CB0 (ForwardOffsetFieldToCalleeReturnArg).
// @class Scene3ds
// @field unknown +0x118 uint8_t field_0x118


extern void* ext_006B9D20(void* self, uint32_t arg1); // initOrCopy_006B9D20

void* fn_0070EBC0(void* self, void* arg1) {
    uint32_t field_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0xAC));
    ext_006B9D20(arg1, field_ptr);
    return arg1;
}
} // namespace lift_0070EBC0

// [0x00708D70]
namespace lift_00708D70 {
extern uint8_t __thiscall ext_00711A80(void* self); // CompareSubObjectWith0x40

// @name CountSubObjectsMatching0x40
// @summary Counts entries in a pointer array at +0xD0 (length +0xC0) for which CompareSubObjectWith0x40 returns nonzero.
// @field Unknown +0xC0 int32_t count
// @field Unknown +0xD0 void** entries
extern uint32_t __thiscall sub_00708D70(void* self) {
    uint32_t matches = 0;
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0xC0); ++i) {
        void* entry = lift_field<void*>(self, 0xD0) == nullptr
            ? nullptr
            : static_cast<void**>(lift_field<void*>(self, 0xD0))[i];
        if (ext_00711A80(entry) != 0) {
            ++matches;
        }
    }
    return matches;
}
} // namespace lift_00708D70

// [0x00701E80]
namespace lift_00701E80 {
// @name getTableEntryByIndex
// @summary Maps an unsigned index (0..3) to a corresponding static data pointer, returning 0 if out of range.
extern uint32_t __stdcall sub_00701E80(uint32_t index) {
    switch (index) {
        case 0: return 0x00AABB78u;
        case 1: return 0x00AABB6Cu;
        case 2: return 0x00AABB60u;
        case 3: return 0x00AABB54u;
        default: return 0u;
    }
}
} // namespace lift_00701E80

// [0x00701990]
namespace lift_00701990 {
extern uint32_t mem_00B5E75C;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalHandle
// @summary Checks whether the given 32-bit value matches any of four global values.
uint8_t __stdcall sub_00701990(uint32_t value) {
    return (value == mem_00B5E75C ||
            value == mem_00B5F060 ||
            value == mem_00B5EB78 ||
            value == mem_00B5E400) ? 1 : 0;
}
} // namespace lift_00701990

// [0x007045A0]
namespace lift_007045A0 {
// @name isKnownGlobalHandle
// @summary Returns true if the argument matches any of four global 32-bit values.

extern uint32_t mem_00B5E9B8;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

uint8_t __stdcall sub_007045A0(uint32_t value) {
    if (value == mem_00B5E9B8) {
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
} // namespace lift_007045A0

// [0x00704A20]
namespace lift_00704A20 {
extern void (__cdecl *mem_009251D8)(void*); // "&|b"

// @name releaseAndDestroy
// @summary Frees field_0x81c if non-null, calls vtable+0x10, and if non-null calls vtable+0x8(1)
// @field Unknown +0x00 void** vtable
// @field Unknown +0x81C void* field_0x81C
void __thiscall sub_00704A20(void* self, uint32_t /*unused*/)
{
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* ptr = *reinterpret_cast<void**>(obj + 0x81C);
    if (ptr != nullptr) {
        mem_009251D8(ptr);
        *reinterpret_cast<void**>(obj + 0x81C) = nullptr;
    }

    using Vfn0 = void(__thiscall*)(void*);
    using Vfn1 = void(__thiscall*)(void*, uint32_t);

    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Vfn0>(vtable[0x10 / sizeof(void*)])(obj);

    if (obj != nullptr) {
        vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<Vfn1>(vtable[0x8 / sizeof(void*)])(obj, 1);
    }
}
} // namespace lift_00704A20

// [0x0070AAD0]
namespace lift_0070AAD0 {
// @name isKnownGlobalHandle
// @summary Returns true if the argument matches one of four known global 32-bit values.


extern uint32_t mem_00B5EBA0;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

bool __stdcall sub_0070AAD0(uint32_t arg0) {
    return arg0 == mem_00B5EBA0
        || arg0 == mem_00B5F060
        || arg0 == mem_00B5EB78
        || arg0 == mem_00B5E400;
}
} // namespace lift_0070AAD0

// [0x00702700] sub_00702700 (58 bytes)
namespace lift_00702700 {
// @name getSubStateCode
// @class MaterialExporter
// @summary Reads this->field_0x268->field_0x160 and maps values 1..5 to codes 1..5; anything else returns 0.
// @field Unknown +0x268 DWORD field_0x268
// @field Unknown +0x160 DWORD field_0x160

// Assumes the jump table at 0x70273c maps index i (value i+1) to the
// case block that returns i+1, i.e. the function is an identity over 1..5.
DWORD getSubStateCode(void* self) {
    const auto* base = static_cast<const std::uint8_t*>(self);

    DWORD sub = 0;
    std::memcpy(&sub, base + 0x268, sizeof(sub));          // this->field_0x268 (pointer-sized slot, 32-bit image)

    DWORD value = 0;
    std::memcpy(&value, reinterpret_cast<const std::uint8_t*>(static_cast<std::uintptr_t>(sub)) + 0x160,
                sizeof(value));                             // sub->field_0x160

    DWORD index = value - 1;                                // dec eax
    if (index > 4) {                                        // cmp eax, 4 / ja
        return 0;
    }
    return index + 1;                                       // case i -> mov eax, i+1
}
} // namespace lift_00702700

// [0x0070FB20]
namespace lift_0070FB20 {
extern uint32_t mem_00B5EEB8;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalId
// @summary Checks whether the given 32-bit value matches any of four global constants.
bool __stdcall sub_0070FB20(uint32_t value) {
    return value == mem_00B5EEB8 ||
           value == mem_00B5F060 ||
           value == mem_00B5EB78 ||
           value == mem_00B5E400;
}
} // namespace lift_0070FB20

// [0x0070AC80]
namespace lift_0070AC80 {
// @name copySixDwords
// @summary Copies six dwords from this+0x2A0..this+0x2B4 into the caller-provided output buffer (hidden return pointer on stack); __thiscall, ret 4.
// @field Unknown +0x2A0 uint32_t field_0x2A0
// @field Unknown +0x2A4 uint32_t field_0x2A4
// @field Unknown +0x2A8 uint32_t field_0x2A8
// @field Unknown +0x2AC uint32_t field_0x2AC
// @field Unknown +0x2B0 uint32_t field_0x2B0
// @field Unknown +0x2B4 uint32_t field_0x2B4


struct Lift6Dword {
    uint32_t v[6];
};

// __thiscall: ecx = this, [esp+4] = output pointer; callee pops 4 bytes.
void sub_0070AC80_impl(uint8_t* self, Lift6Dword* out)
{
    const uint8_t* src = self + 0x2A0;
    for (int i = 0; i < 6; ++i) {
        out->v[i] = *reinterpret_cast<const uint32_t*>(src + i * 4);
    }
}
} // namespace lift_0070AC80

// [0x0070AD00]
namespace lift_0070AD00 {
// @name scalarDeletingDestructor
// @summary Copies six consecutive dwords from this+0x340..0x354 into the caller-supplied output block.
// @field Unknown +0x340 uint32_t field_0x340
// @field Unknown +0x344 uint32_t field_0x344
// @field Unknown +0x348 uint32_t field_0x348
// @field Unknown +0x34C uint32_t field_0x34C
// @field Unknown +0x350 uint32_t field_0x350
// @field Unknown +0x354 uint32_t field_0x354

extern std::uint32_t* ext_out_ptr_arg;

void sub_0070AD00(std::uint8_t* self, std::uint32_t* out) {
    const std::uint32_t* src = reinterpret_cast<const std::uint32_t*>(self + 0x340);
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
    out[3] = src[3];
    out[4] = src[4];
    out[5] = src[5];
}
} // namespace lift_0070AD00

// [0x0070AC00]
namespace lift_0070AC00 {
// @name CopyBlock0x200ToOut
// @summary Copies six DWORDs from this+0x200..this+0x214 into the caller-supplied output buffer.
// @field Unknown +0x200 DWORD field_0x200
// @field Unknown +0x204 DWORD field_0x204
// @field Unknown +0x208 DWORD field_0x208
// @field Unknown +0x20C DWORD field_0x20C
// @field Unknown +0x210 DWORD field_0x210
// @field Unknown +0x214 DWORD field_0x214
void fn_0070AC00(void* self, void* out) {
    lift_field<DWORD>(out, 0x00) = lift_field<DWORD>(self, 0x200);
    lift_field<DWORD>(out, 0x04) = lift_field<DWORD>(self, 0x204);
    lift_field<DWORD>(out, 0x08) = lift_field<DWORD>(self, 0x208);
    lift_field<DWORD>(out, 0x0C) = lift_field<DWORD>(self, 0x20C);
    lift_field<DWORD>(out, 0x10) = lift_field<DWORD>(self, 0x210);
    lift_field<DWORD>(out, 0x14) = lift_field<DWORD>(self, 0x214);
}
} // namespace lift_0070AC00

// [0x0070AB80] sub_0070AB80 (60 bytes)
namespace lift_0070AB80 {
// @name CopyFieldBlock160ToOut
// @summary Copies six consecutive 32-bit values from self+0x160..+0x174 into the 24-byte output struct passed on the stack (callee pops 4 bytes).
// @field UnknownClass +0x160 uint32_t field_0x160
// @field UnknownClass +0x164 uint32_t field_0x164
// @field UnknownClass +0x168 uint32_t field_0x168
// @field UnknownClass +0x16C uint32_t field_0x16C
// @field UnknownClass +0x170 uint32_t field_0x170
// @field UnknownClass +0x174 uint32_t field_0x174
void fn_0070AB80(void* self, void* out) {
    for (int i = 0; i < 6; ++i) {
        lift_field<uint32_t>(out, static_cast<std::size_t>(i) * 4) =
            lift_field<uint32_t>(self, 0x160 + static_cast<std::size_t>(i) * 4);
    }
}
} // namespace lift_0070AB80

// [0x007057F0] sub_007057F0 (62 bytes)
namespace lift_007057F0 {
extern int mem_00B5EB80;

// @name SetFlag70AndNotify
// @summary Stores a byte flag at +0x70; if it changed, notifies via vtable slot 0xA4 (code 0x13 when set, 0x14 when cleared).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x70 uint8_t field_0x70
void fn_007057F0(void* self, uint8_t value) {
    uint8_t& flag = lift_field<uint8_t>(self, 0x70);
    if (flag == value) {
        return;
    }
    flag = value;

    using NotifyFn = void (*)(void* self, int code, int* data, int zero, int minusOne);

    void* vtable = lift_field<void*>(self, 0x00);
    NotifyFn notify = reinterpret_cast<NotifyFn>(lift_field<void*>(vtable, 0xA4));
    int code = (value != 0) ? 0x13 : 0x14;
    notify(self, code, &mem_00B5EB80, 0, -1);
}
} // namespace lift_007057F0

// [0x0070ACC0]
namespace lift_0070ACC0 {
// @name StoreSixDwordsAt340
// @summary Copies six stack-argument DWORDs into consecutive this-relative fields at +0x340..+0x354; callee pops 8 argument DWORDs (ret 0x20), last two unused.
// @field Unknown +0x340 DWORD field_0x340
// @field Unknown +0x344 DWORD field_0x344
// @field Unknown +0x348 DWORD field_0x348
// @field Unknown +0x34C DWORD field_0x34C
// @field Unknown +0x350 DWORD field_0x350
// @field Unknown +0x354 DWORD field_0x354

void fn_0070ACC0(void* self, DWORD a0, DWORD a1, DWORD a2, DWORD a3,
                 DWORD a4, DWORD a5, DWORD a6, DWORD a7) {
    (void)a6;
    (void)a7;
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<DWORD*>(base + 0x340) = a0;
    *reinterpret_cast<DWORD*>(base + 0x344) = a1;
    *reinterpret_cast<DWORD*>(base + 0x348) = a2;
    *reinterpret_cast<DWORD*>(base + 0x34C) = a3;
    *reinterpret_cast<DWORD*>(base + 0x350) = a4;
    *reinterpret_cast<DWORD*>(base + 0x354) = a5;
}
} // namespace lift_0070ACC0

// [0x007094A0] sub_007094A0 (64 bytes)
namespace lift_007094A0 {
extern int mem_00B5EB78;

// @name FindTailAcceptedByGlobal
// @summary Walks the +0x08 link chain from the argument to its last node; returns that node if its virtual slot 5 accepts mem_00B5EB78, otherwise null.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* field_0x08
void* fn_007094A0(void* head) {
    void* node = head;
    void* next = lift_field<void*>(node, 0x08);
    while (next != nullptr) {
        node = next;
        next = lift_field<void*>(node, 0x08);
    }
    if (node == nullptr) {
        return nullptr;
    }
    void* const* vtbl = lift_field<void* const*>(node, 0x00);
    auto accept = reinterpret_cast<bool (*)(void*, int32_t)>(vtbl[5]);
    if (accept(node, static_cast<int32_t>(mem_00B5EB78))) {
        return node;
    }
    return nullptr;
}
} // namespace lift_007094A0

// [0x00708C10]
namespace lift_00708C10 {
// @name findAndSelectItem
// @summary Searches an array of 32-bit items at +0xD0 (count at +0xC0) for a matching value and invokes vtable +0xE8 with its index.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xC0 int32_t field_0xC0
// @field Unknown +0xD0 uint32_t* field_0xD0
uint32_t __thiscall sub_00708C10(void* self, uint32_t target) {
    auto* base = static_cast<const uint8_t*>(self);
    int32_t count = *reinterpret_cast<const int32_t*>(base + 0xC0);
    if (count > 0) {
        const uint32_t* items = *reinterpret_cast<const uint32_t* const*>(base + 0xD0);
        for (int32_t i = 0; i < count; ++i) {
            if (items[i] == target) {
                if (i == -1) {
                    return 1;
                }
                const uintptr_t* vtable = *reinterpret_cast<const uintptr_t* const*>(base);
                using VFunc = uint32_t(__thiscall*)(void*, int32_t);
                auto fn = reinterpret_cast<VFunc>(vtable[0xE8 / sizeof(uintptr_t)]);
                return fn(self, i);
            }
        }
    }
    return 1;
}
} // namespace lift_00708C10

// [0x007051F0] sub_007051F0 (68 bytes)
namespace lift_007051F0 {
// @name fetchCachedPair
// @summary Writes the cached DWORD pair at +0x80/+0x84 to *out, first refreshing it from the getter at +0x50 when that pointer is set.
// @field Unknown +0x08 void* getterContext
// @field Unknown +0x50 void* getter
// @field Unknown +0x80 DWORD cachedA
// @field Unknown +0x84 DWORD cachedB

// Getter called as thiscall: ecx = getterContext, one stack arg = output buffer; returns pointer to two DWORDs.
typedef const DWORD* (__thiscall *PairGetterFn)(void* self, void* outBuf);

void fn_007051F0(void* self, DWORD* out, DWORD /*unused2*/, DWORD /*unused3*/, DWORD /*unused4*/) {
    PairGetterFn getter = lift_field<PairGetterFn>(self, 0x50);
    if (getter != nullptr) {
        DWORD buf[2] = {0, 0};
        const DWORD* src = getter(lift_field<void*>(self, 0x08), buf);
        lift_field<DWORD>(self, 0x80) = src[0];
        lift_field<DWORD>(self, 0x84) = src[1];
    }
    out[0] = lift_field<DWORD>(self, 0x80);
    out[1] = lift_field<DWORD>(self, 0x84);
}
} // namespace lift_007051F0

// [0x00701E20] sub_00701E20 (69 bytes)
namespace lift_00701E20 {
// @name lookupStringAddressByIndex
// @summary Maps an index in [0,5] to a fixed binary address constant; out-of-range returns 0.
// @field none
// Jump-table targets are assumed to follow case order 0..5 (table at 0x00701E68 not decoded).
uint32_t lookupStringAddressByIndex(uint32_t index) {
    switch (index) {
        case 0: return 0x00AA8CECu;
        case 1: return 0x00AABB38u;
        case 2: return 0x00AABB2Cu;
        case 3: return 0x00AABB20u;
        case 4: return 0x00AABB14u;
        case 5: return 0x00AABAFCu;
        default: return 0u;
    }
}
} // namespace lift_00701E20

// [0x00707F50] sub_00707F50 (73 bytes)
namespace lift_00707F50 {
// @name ContainsUnorderedPair_00707F50
// @summary Scans the 16-byte pair table at +0x9C (count at +0x8C) and returns true if any entry equals (a, b) or (b, a); otherwise false.
// @field Unknown +0x8C int32_t pairCount
// @field Unknown +0x9C void* pairTable
extern bool __thiscall fn_00707F50(uint8_t* self, uint32_t a, uint32_t b) {
    const int32_t count = *reinterpret_cast<const int32_t*>(self + 0x8C);
    if (count <= 0) {
        return false;
    }
    const uint8_t* entry = *reinterpret_cast<const uint8_t* const*>(self + 0x9C);
    for (int32_t i = 0; i < count; ++i, entry += 16) {
        const uint32_t x = *reinterpret_cast<const uint32_t*>(entry);
        const uint32_t y = *reinterpret_cast<const uint32_t*>(entry + 4);
        if ((x == a && y == b) || (x == b && y == a)) {
            return true;
        }
    }
    return false;
}
} // namespace lift_00707F50

// [0x00701190] sub_00701190 (74 bytes)
namespace lift_00701190 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_00701190 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5E808;
extern uint32_t mem_00B5E80C;
extern uint32_t mem_00B5E810;
extern uint32_t mem_00B5E814;
extern uint32_t mem_00B5E818;
extern uint32_t mem_00B5E81C;
extern uint32_t mem_00B5E820;
extern uint32_t mem_00B5E824;
extern uint32_t mem_00925284;

void fn_00701190(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5E808 = lo;
    mem_00B5E80C = hi;
    mem_00B5E810 = lo;
    mem_00B5E814 = hi;
    mem_00B5E818 = lo;
    mem_00B5E81C = hi;
    mem_00B5E820 = lo;
    mem_00B5E824 = hi;
}
} // namespace lift_00701190

// [0x00701AC0] sub_00701AC0 (74 bytes)
namespace lift_00701AC0 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_00701AC0(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x5A0, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x5A4, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x5A8, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x5AC, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x5B0, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x5B4, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_00701AC0

// [0x00701B50] sub_00701B50 (74 bytes)
namespace lift_00701B50 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_00701B50(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x640, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x644, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x648, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x64C, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x650, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x654, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_00701B50

// [0x00703CF0] sub_00703CF0 (74 bytes)
namespace lift_00703CF0 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_00703CF0 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5EA00;
extern uint32_t mem_00B5EA04;
extern uint32_t mem_00B5EA08;
extern uint32_t mem_00B5EA0C;
extern uint32_t mem_00B5EA10;
extern uint32_t mem_00B5EA14;
extern uint32_t mem_00B5EA18;
extern uint32_t mem_00B5EA1C;
extern uint32_t mem_00925284;

void fn_00703CF0(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5EA00 = lo;
    mem_00B5EA04 = hi;
    mem_00B5EA08 = lo;
    mem_00B5EA0C = hi;
    mem_00B5EA10 = lo;
    mem_00B5EA14 = hi;
    mem_00B5EA18 = lo;
    mem_00B5EA1C = hi;
}
} // namespace lift_00703CF0

// [0x00708CC0]
namespace lift_00708CC0 {
// @name FindFirstMatchAndSelect
// @summary Scans the 32-bit item array at +0xD0 (count at +0xC0) for the first entry equal to target; if the entry passes the sub-object check, invokes findAndSelectItem(target).
// @field Unknown +0xC0 int32_t field_0xC0
// @field Unknown +0xD0 uint32_t* field_0xD0

uint32_t ext_00708C10(void* self, uint32_t target);
uint8_t ext_00711A80(void* self);

void fn_00708CC0(void* self, uint32_t target) {
    auto* base = static_cast<unsigned char*>(self);
    const int32_t count = *reinterpret_cast<int32_t*>(base + 0xC0);
    if (count <= 0) {
        return;
    }
    auto* items = *reinterpret_cast<uint32_t**>(base + 0xD0);
    for (int32_t i = 0; i < count; ++i) {
        if (items[i] == target) {
            if (ext_00711A80(reinterpret_cast<void*>(static_cast<uintptr_t>(items[i]))) != 0) {
                ext_00708C10(self, target);
            }
            return;
        }
    }
}
} // namespace lift_00708CC0

// [0x00702AA0]
namespace lift_00702AA0 {
// @name FillDoubleTripleFromCounter
// @summary Looks up an object via ext_006DC460, then writes three doubles (each a float getter result) into out and returns out.
extern int32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __fastcall ext_006C96E0(void* self); // call_resolveChain
extern void* __fastcall ext_006C9700(void* self); // call_resolveChain
extern void* __fastcall ext_006C9720(void* self); // call_resolveChain
extern float __fastcall ext_006C9F70(void* self); // getField_0x14

extern double* __thiscall fn_00702AA0(void* self, double* out) {
    int32_t v = ext_006DC460(self);
    void* p0 = ext_006C96E0(reinterpret_cast<void*>(static_cast<uintptr_t>(v)));
    out[0] = static_cast<double>(ext_006C9F70(p0));

    void* p1 = ext_006C9700(reinterpret_cast<void*>(static_cast<uintptr_t>(v)));
    out[1] = static_cast<double>(ext_006C9F70(p1));

    void* p2 = ext_006C9720(reinterpret_cast<void*>(static_cast<uintptr_t>(v)));
    out[2] = static_cast<double>(ext_006C9F70(p2));

    return out;
}
} // namespace lift_00702AA0

// [0x00700990] sub_00700990 (80 bytes)
namespace lift_00700990 {
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
extern void* ext_006C9490(void* self); // call_resolveChain
extern void* ext_006C94B0(void* self); // call_resolveChain
extern void* ext_006C94D0(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)

// @name Scene3ds::FillDoubleTripleFromFloatGetters
// @class Scene3ds
// @summary Resolves a subobject via GetValueIfCountPositive(self->field_0x04), then writes three float getter results as doubles to out[0..2].
// @field Unknown +0x04 void* field_0x04
double* fn_00700990(void* self, double* out) {
    void* a = lift_field<void*>(self, 0x04);
    void* obj = reinterpret_cast<void*>(static_cast<intptr_t>(ext_006DC460(a)));

    out[0] = static_cast<double>(ext_006C9F70(ext_006C9490(obj)));
    out[1] = static_cast<double>(ext_006C9F70(ext_006C94B0(obj)));
    out[2] = static_cast<double>(ext_006C9F70(ext_006C94D0(obj)));
    return out;
}
} // namespace lift_00700990

// [0x0070BBD0] sub_0070BBD0 (80 bytes)
namespace lift_0070BBD0 {
// Callee 0x006C97B0: sub_006C97B0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C97B0(void* self); // call_resolveChain
// Callee 0x006C97D0: sub_006C97D0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C97D0(void* self); // call_resolveChain
// Callee 0x006C97F0: sub_006C97F0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C97F0(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive

static inline void* lift_0070BBD0_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name MaterialExporter::FillTripleFromChains
// @class MaterialExporter
// @summary Resolves a value index via GetValueIfCountPositive, then reads three float getters through chained sub-object lookups and stores them as doubles into the caller-supplied buffer at offsets 0x00, 0x08 and 0x10; returns that buffer.
// (No @field lines: this function does not dereference self directly; all accesses go through callees.)
double* __thiscall fn_0070BBD0(void* self, double* out) {
    int32_t v = ext_006DC460(self);

    void* p0 = ext_006C97B0(lift_0070BBD0_ptr(v));
    out[0] = static_cast<double>(ext_006C9F70(p0));

    void* p1 = ext_006C97D0(lift_0070BBD0_ptr(v));
    out[1] = static_cast<double>(ext_006C9F70(p1));

    void* p2 = ext_006C97F0(lift_0070BBD0_ptr(v));
    out[2] = static_cast<double>(ext_006C9F70(p2));

    return out;
}
} // namespace lift_0070BBD0

// [0x0070BC70] sub_0070BC70 (80 bytes)
namespace lift_0070BC70 {
// Callees (32-bit ABI: `this`/first arg arrives in ecx, values are 32-bit).
extern int32_t ext_006DC460(void* self);            // Unknown::GetValueIfCountPositive
extern int32_t ext_006C9810(int32_t self);          // sub_006C9810 (returns sub-object handle)
extern int32_t ext_006C9830(int32_t self);          // sub_006C9830 (returns sub-object handle)
extern int32_t ext_006C9850(int32_t self);          // sub_006C9850 (returns sub-object handle)
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(int32_t self); // getField_0x14

// @name MaterialExporter::FillValueTriple
// @class MaterialExporter
// @summary Fills out[0..2] with three float getter results (as doubles) read from sub-objects of the value returned by GetValueIfCountPositive; returns out.
// (No @field lines: self is only passed to callees; out[] offsets 0x00/0x08/0x10 are output slots, not class fields.)
double* fn_0070BC70(void* self, double* out) {
    int32_t base = ext_006DC460(self);

    int32_t h0 = ext_006C9810(base);
    out[0] = static_cast<double>(ext_006C9F70(h0));

    int32_t h1 = ext_006C9830(base);
    out[1] = static_cast<double>(ext_006C9F70(h1));

    int32_t h2 = ext_006C9850(base);
    out[2] = static_cast<double>(ext_006C9F70(h2));

    return out;
}
} // namespace lift_0070BC70

// [0x00702A50] sub_00702A50 (80 bytes)
namespace lift_00702A50 {
extern void* ext_006C9680(void* self); // call_resolveChain
extern void* ext_006C96A0(void* self); // call_resolveChain
extern void* ext_006C96C0(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void* ext_006DC460(void* self); // GetValueIfCountPositive

// @name GetDoubleTripleFromComponents
// @summary Resolves a child object via ext_006DC460, then writes the float results of three
//          getter chains (ext_006C9680/ext_006C9F70, ext_006C96A0/ext_006C9F70, ext_006C96C0/ext_006C9F70)
//          into out[0..2] widened to double, and returns out.
extern double* __thiscall fn_00702A50(void* self, double* out) {
    void* child = ext_006DC460(self);

    void* a = ext_006C9680(child);
    out[0] = static_cast<double>(ext_006C9F70(a));

    void* b = ext_006C96A0(child);
    out[1] = static_cast<double>(ext_006C9F70(b));

    void* c = ext_006C96C0(child);
    out[2] = static_cast<double>(ext_006C9F70(c));

    return out;
}
} // namespace lift_00702A50

// [0x0070BD10] sub_0070BD10 (80 bytes)
namespace lift_0070BD10 {
// @name MaterialExporter::FillTripleFromChains
// @summary Auto-lifted identical-shape clone of 0x0070BBD0 (Unknown::FillTripleFromChains).
// Callee 0x006C97B0: sub_006C97B0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C9870(void* self); // call_resolveChain
// Callee 0x006C97D0: sub_006C97D0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C9890(void* self); // call_resolveChain
// Callee 0x006C97F0: sub_006C97F0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C98B0(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive

static inline void* lift_0070BBD0_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @class MaterialExporter
// (No @field lines: this function does not dereference self directly; all accesses go through callees.)
double* __thiscall fn_0070BD10(void* self, double* out) {
    int32_t v = ext_006DC460(self);

    void* p0 = ext_006C9870(lift_0070BBD0_ptr(v));
    out[0] = static_cast<double>(ext_006C9F70(p0));

    void* p1 = ext_006C9890(lift_0070BBD0_ptr(v));
    out[1] = static_cast<double>(ext_006C9F70(p1));

    void* p2 = ext_006C98B0(lift_0070BBD0_ptr(v));
    out[2] = static_cast<double>(ext_006C9F70(p2));

    return out;
}
} // namespace lift_0070BD10

// [0x0070BDB0] sub_0070BDB0 (80 bytes)
namespace lift_0070BDB0 {
// @name FillTripleFromChains
// @summary Auto-lifted identical-shape clone of 0x0070BBD0 (Unknown::FillTripleFromChains).
// Callee 0x006C97B0: sub_006C97B0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C9750(void* self); // call_resolveChain
// Callee 0x006C97D0: sub_006C97D0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C9770(void* self); // call_resolveChain
// Callee 0x006C97F0: sub_006C97F0 (32B). Takes self in ECX, returns a pointer in EAX. Signature inferred from call sites.
extern void* ext_006C9790(void* self); // call_resolveChain
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive

static inline void* lift_0070BBD0_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// (No @field lines: this function does not dereference self directly; all accesses go through callees.)
double* __thiscall fn_0070BDB0(void* self, double* out) {
    int32_t v = ext_006DC460(self);

    void* p0 = ext_006C9750(lift_0070BBD0_ptr(v));
    out[0] = static_cast<double>(ext_006C9F70(p0));

    void* p1 = ext_006C9770(lift_0070BBD0_ptr(v));
    out[1] = static_cast<double>(ext_006C9F70(p1));

    void* p2 = ext_006C9790(lift_0070BBD0_ptr(v));
    out[2] = static_cast<double>(ext_006C9F70(p2));

    return out;
}
} // namespace lift_0070BDB0

// [0x00704B30] sub_00704B30 (85 bytes)
namespace lift_00704B30 {
// @name lookupStringAddrByIndex_00704B30
// @summary Maps an index 0..7 to one of eight fixed data addresses; returns 0 for any other index.
// (no @class: free function, no object fields accessed)
DWORD fn_00704B30(DWORD index) {
    switch (index) {
    case 0: return 0x00AAB920;
    case 1: return 0x00AABCF8;
    case 2: return 0x00AABCE8;
    case 3: return 0x00AABCD8;
    case 4: return 0x00AABCC8;
    case 5: return 0x00AABCB8;
    case 6: return 0x00AABCA4;
    case 7: return 0x00AABC90;
    default: return 0;
    }
}
} // namespace lift_00704B30

// [0x00706DD0]
namespace lift_00706DD0 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_006B9D10(void* self); // InitAndReturnSelf

// @name AllocAndInitUnknown_00706DD0
// @summary Allocates 0x4C bytes via MFC operator new and initializes the Unknown object if allocation succeeds.
extern void* fn_00706DD0(void) {
    void* obj = ext_006A5C62(0x4C);
    if (obj != nullptr) {
        return ext_006B9D10(obj);
    }
    return nullptr;
}
} // namespace lift_00706DD0

// [0x00709AB0] sub_00709AB0 (94 bytes)
namespace lift_00709AB0 {
// Field access helpers. Pointers inside the object are stored as 32-bit
// addresses (the original code is 32-bit x86), so they are read as uint32_t
// and converted back to pointers when dereferenced.
template <typename T>
static inline T fld(const void* base, uintptr_t off) {
    T v;
    std::memcpy(&v, static_cast<const unsigned char*>(base) + off, sizeof(T));
    return v;
}

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name ValidateChildStates
// @summary Returns TRUE when arg is null, +0x14 is zero, +0x18 is <= 1 (and if 1, the object at +0x4c matches key +0x48), and every entry in the array at +0xD0 (count +0xC0) has zero +0x14 and +0x18.
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0xC0 int32_t field_0xc0
// @field Unknown +0xD0 uint32_t field_0xd0
// @field ChildElement +0x14 int32_t field_0x14
// @field ChildElement +0x18 int32_t field_0x18
extern BOOL __thiscall fn_00709AB0(void* self, void* arg) {
    if (arg != nullptr) {
        return FALSE;
    }
    if (fld<int32_t>(self, 0x14) != 0) {
        return FALSE;
    }

    int32_t state = fld<int32_t>(self, 0x18);
    if (state > 1) {
        return FALSE;
    }
    if (state == 1) {
        uint32_t obj_addr = fld<uint32_t>(self, 0x4c);
        if (obj_addr == 0) {
            return FALSE;
        }
        int32_t key = fld<int32_t>(self, 0x48);
        if (*reinterpret_cast<int32_t*>(as_ptr(obj_addr)) != key) {
            return FALSE;
        }
    }

    int32_t count = fld<int32_t>(self, 0xc0);
    uint32_t arr_addr = fld<uint32_t>(self, 0xd0);
    for (int32_t i = count - 1; i >= 0; --i) {
        uint32_t* arr = reinterpret_cast<uint32_t*>(as_ptr(arr_addr));
        void* elem = as_ptr(arr[i]);
        if (fld<int32_t>(elem, 0x18) != 0) {
            return FALSE;
        }
        if (fld<int32_t>(elem, 0x14) != 0) {
            return FALSE;
        }
    }
    return TRUE;
}
} // namespace lift_00709AB0

// [0x007025C0]
namespace lift_007025C0 {
// @name setRenderMode
// @summary Sets field_0x110 and updates target->field_0x380 based on mode when field_0x10c == 1
// @field Self +0x10c uint32_t field_0x10c
// @field Self +0x110 uint32_t field_0x110
// @field Self +0x268 uint8_t* field_0x268
void __thiscall sub_007025C0(uint8_t* self, uint32_t mode) {
    uint32_t state = *reinterpret_cast<uint32_t*>(self + 0x10c);
    *reinterpret_cast<uint32_t*>(self + 0x110) = mode;
    if (state != 1) {
        return;
    }

    uint8_t* target = *reinterpret_cast<uint8_t**>(self + 0x268);
    switch (mode) {
    case 0:
        *reinterpret_cast<uint32_t*>(target + 0x380) = 2;
        break;
    case 1:
        *reinterpret_cast<uint32_t*>(target + 0x380) = 3;
        break;
    case 2:
        *reinterpret_cast<uint32_t*>(target + 0x380) = 1;
        break;
    default:
        break;
    }
}
} // namespace lift_007025C0

// [0x00708D10]
namespace lift_00708D10 {
// @name FindNthMatchingItem
// @summary Returns the Nth item in the array at +0xd0 for which CompareSubObjectWith0x40 returns non-zero, or nullptr if not found.
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xd0 void** field_0xd0


extern uint8_t ext_00711A80(void* self); // CompareSubObjectWith0x40

extern void* fn_00708D10(void* self, int32_t target_index) {
    uint8_t* base = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0xc0);
    if (count <= 0) {
        return nullptr;
    }

    int32_t match_count = 0;
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(base + 0xd0);
        void* item = items[i];
        if (ext_00711A80(item) != 0) {
            if (target_index == match_count) {
                return (*reinterpret_cast<void***>(base + 0xd0))[i];
            }
            ++match_count;
        }
        count = *reinterpret_cast<int32_t*>(base + 0xc0);
    }

    return nullptr;
}
} // namespace lift_00708D10

// [0x00708FF0] sub_00708FF0 (65 bytes)
namespace lift_00708FF0 {
// Known callee 0x00708D70: Unknown::CountSubObjectsMatching0x40 (Counts entries in a pointer array at +0xD0 (length +0xC0) for which CompareSubObjectWith0x40 returns nonzero.)
extern uint32_t ext_00708D70(void* self); // CountSubObjectsMatching0x40
// Known callee 0x00708D10: Unknown::FindNthMatchingItem (Returns the Nth item in the array at +0xd0 for which CompareSubObjectWith0x40 returns non-zero, or nullptr if not found.)
extern void* ext_00708D10(void* self, int32_t target_index); // FindNthMatchingItem

// @name InvokeOnMatchingSubObjects
// @summary For each matching sub-object of `other`, calls this's virtual slot 0xF4 with that sub-object.
// @field Unknown +0x00 void* vtable (read to dispatch the virtual call at slot 0xF4)
void fn_00708FF0(void* self, void* other) {
    if (other == nullptr) {
        return;
    }

    const int32_t count = static_cast<int32_t>(ext_00708D70(other));
    for (int32_t i = 0; i < count; ++i) {
        void* item = ext_00708D10(other, i);
        if (item != nullptr) {
            void** vtbl = lift_field<void**>(self, 0);
            // Slot 0xF4 in the original 32-bit vtable layout (4-byte entries) => index 61.
            auto fn = reinterpret_cast<void (*)(void*, void*)>(vtbl[0xF4 / 4]);
            fn(self, item);
        }
    }
}
} // namespace lift_00708FF0

// [0x00709100] sub_00709100 (62 bytes)
namespace lift_00709100 {
// Lifted WIP: lifted/wip/fn_00709100.cpp -> lifted/leaf/decompiled_700000.cpp

// Known callee 0x00708FF0: Unknown::InvokeOnMatchingSubObjects (For each matching sub-object of `other`, calls this's virtual slot 0xF4 with that sub-object.)
extern void __thiscall ext_00708FF0(void* self, void* other); // InvokeOnMatchingSubObjects

// @name DispatchVirtualSlotsByFlags
// @summary Dispatches on flag bits: bit 0 calls virtual slot 63 (offset +0xFC) on self with other; bit 2 calls ext_00708FF0 (InvokeOnMatchingSubObjects) with other; bit 3 calls virtual slot 64 (offset +0x100) on self with other.
// @field Object +0x00 void** vtable
void __thiscall fn_00709100(void* self, void* other, uint8_t flags) {
    // mov esi, ecx: esi = self; edi = other; bl = flags
    using SlotFn = void(__thiscall*)(void* self, void* other);
    void** vtable = *reinterpret_cast<void***>(self);

    // test bl, 1 / je: if (flags & 1) call [vtable + 0xFC] (slot 63)
    if (flags & 0x01) {
        SlotFn target = reinterpret_cast<SlotFn>(vtable[0xFC / sizeof(void*)]);
        target(self, other);
    }

    // test bl, 4 / je: if (flags & 4) call sub_00708FF0(self, other)
    if (flags & 0x04) {
        ext_00708FF0(self, other);
    }

    // test bl, 8 / je: if (flags & 8) call [vtable + 0x100] (slot 64)
    // Vtable is re-read from self (mov edx, [esi]) before this call.
    if (flags & 0x08) {
        void** vtable2 = *reinterpret_cast<void***>(self);
        SlotFn target = reinterpret_cast<SlotFn>(vtable2[0x100 / sizeof(void*)]);
        target(self, other);
    }
}
} // namespace lift_00709100

// [0x00701ED0]
namespace lift_00701ED0 {
// @name lookupAddressByIndex_00701ED0
// @summary Returns one of 11 constant addresses selected by a stack argument (0..10); returns 0 for out-of-range indices.
// (stdcall, one 32-bit argument; no member fields accessed)

uint32_t lookupAddressByIndex_00701ED0(uint32_t index) {
    switch (index) {
        case 0:  return 0x00AAB920u;
        case 1:  return 0x00AABBC0u;
        case 2:  return 0x00AA8CA0u;
        case 3:  return 0x00AA8CA8u;
        case 4:  return 0x00AA8CA4u;
        case 5:  return 0x00AABBB4u;
        case 6:  return 0x00AABBA8u;
        case 7:  return 0x00AABB9Cu;
        case 8:  return 0x00AABB90u;
        case 9:  return 0x00AABB8Cu;
        case 10: return 0x00AABB84u;
        default: return 0u;
    }
}
} // namespace lift_00701ED0

// [0x00700840]
namespace lift_00700840 {
extern uint8_t mem_009952F8;
    void ext_006B9D70(void);
    void __fastcall ext_0077FA20(void* self);

// @name releaseMemberAndCallBaseDestructor
// @summary Destructor that resets vtable, releases member at +0x0C, cleans up +0x10, and calls base destructor.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
extern void __fastcall fn_00700840(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(base + 0x00) = &mem_009952F8;

    void* obj = *reinterpret_cast<void**>(base + 0x0C);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
    using VMethod1 = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<VMethod1>(vtable[1])(obj, 0);

    ext_006B9D70();
    ext_0077FA20(self);
}
} // namespace lift_00700840

// [0x00702A00] sub_00702A00 (80 bytes)
namespace lift_00702A00 {
// @name FillValueTriple
// @summary Auto-lifted identical-shape clone of 0x0070BC70 (Unknown::FillValueTriple).
// Callees (32-bit ABI: `this`/first arg arrives in ecx, values are 32-bit).
extern int32_t ext_006DC460(void* self);            // Unknown::GetValueIfCountPositive
extern int32_t ext_006C9620(int32_t self);          // sub_006C9810 (returns sub-object handle)
extern int32_t ext_006C9640(int32_t self);          // sub_006C9830 (returns sub-object handle)
extern int32_t ext_006C9660(int32_t self);          // sub_006C9850 (returns sub-object handle)
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(int32_t self); // getField_0x14

// (No @field lines: self is only passed to callees; out[] offsets 0x00/0x08/0x10 are output slots, not class fields.)
double* fn_00702A00(void* self, double* out) {
    int32_t base = ext_006DC460(self);

    int32_t h0 = ext_006C9620(base);
    out[0] = static_cast<double>(ext_006C9F70(h0));

    int32_t h1 = ext_006C9640(base);
    out[1] = static_cast<double>(ext_006C9F70(h1));

    int32_t h2 = ext_006C9660(base);
    out[2] = static_cast<double>(ext_006C9F70(h2));

    return out;
}
} // namespace lift_00702A00

// [0x00706AF0] sub_00706AF0 (32 bytes)
namespace lift_00706AF0 {
// @name FbxImporter::CallWithField5COrDefault
// @summary Auto-lifted identical-shape clone of 0x00706EF0 (Unknown::CallWithField5COrDefault).
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint8_t mem_00B5D268[];

// @class FbxImporter
// @field Unknown +0x5C int32_t field_0x5C
int32_t __fastcall fn_00706AF0(void* self) {
    int32_t v = *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(self) + 0x58);
    if (v == 0) {
        v = static_cast<int32_t>(reinterpret_cast<uintptr_t>(mem_00B5D268));
    }
    return ext_006E7460(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
}
} // namespace lift_00706AF0

// [0x0070EA90] sub_0070EA90 (32 bytes)
namespace lift_0070EA90 {
// @name FbxImporter::CallArgWithSubObjectAddr0x10
// @summary Auto-lifted identical-shape clone of 0x00702F60 (sub_00702F60).
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006B9D20(void* self, uint32_t arg1); // initOrCopy_006B9D20

// @class FbxImporter
// @field Unknown +0x10 BYTE field_0x10
void* fn_0070EA90(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0xC);
    ext_006B9D20(arg, sub_addr);
    return arg;
}
} // namespace lift_0070EA90

// [0x0070EBF0] sub_0070EBF0 (48 bytes)
namespace lift_0070EBF0 {
// @name Scene3ds::ForwardOffsetFieldToCalleeReturnArg
// @summary Auto-lifted identical-shape clone of 0x006C2CB0 (ForwardOffsetFieldToCalleeReturnArg).
// @class Scene3ds
// @field unknown +0x118 uint8_t field_0x118


extern void* ext_006B9D20(void* self, uint32_t arg1); // initOrCopy_006B9D20

void* fn_0070EBF0(void* self, void* arg1) {
    uint32_t field_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0xF8));
    ext_006B9D20(arg1, field_ptr);
    return arg1;
}
} // namespace lift_0070EBF0

// [0x00705760] sub_00705760 (35 bytes)
namespace lift_00705760 {
// @name forwardClearFlagViaVcallBc
// @summary Calls virtual slot 0xBC with (this->field_0x84 & ~1), then zeroes field_0xDC.
// @field UnknownClass +0x84 uint32_t field_0x84
// @field UnknownClass +0xDC uint32_t field_0xDC
void fn_00705760(void* self) {
    uint32_t flags = lift_field<uint32_t>(self, 0x84) & ~1u;

    void* vtbl = lift_field<void*>(self, 0);
    auto vcall = lift_field<void(__thiscall*)(void*, uint32_t)>(vtbl, 0xBC);
    vcall(self, flags);

    lift_field<uint32_t>(self, 0xDC) = 0;
}
} // namespace lift_00705760

// [0x00707FB0] sub_00707FB0 (77 bytes)
namespace lift_00707FB0 {
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Import slot for MSVCR80.dll!free (IAT entry at 0x009251D8; holds the free() function address).
extern void* mem_009251D8; // "&|b"

// @name Node::releaseEntriesAndReset (descriptive; owner class not identified)
// @class Node
// @summary Walks the pointer array at +0xB4 from the last index down to 0, calling virtual slot 0xD8 on self with each entry and then freeing it via CRT free; finally calls ext_006D2250 with &self->+0xA4 as this.
// @field Unknown +0x00 void* vtable (vtable pointer read for the virtual call at slot 0xD8)
// @field Unknown +0xA4 int32_t entryCount (loop bound; loop runs entryCount times)
// @field Unknown +0xB4 void** entries (array of entry pointers)
void fn_00707FB0(void* self) {
    using VirtFn = void (__thiscall*)(void* self, void* entry);
    using FreeFn = void (__cdecl*)(void* ptr);

    const int32_t count = lift_field<int32_t>(self, 0xA4);
    void* const countField = static_cast<uint8_t*>(self) + 0xA4;

    for (int32_t i = count - 1; i >= 0; --i) {
        // Virtual call: vtable slot 0xD8 (index 0xD8 / 4 on 32-bit targets).
        void** const vtable = *reinterpret_cast<void***>(self);
        void* const entry = lift_field<void**>(self, 0xB4)[i];
        reinterpret_cast<VirtFn>(vtable[0xD8 / 4])(self, entry);

        // Re-read the entry after the call, then free it through the import slot.
        void* const freeEntry = lift_field<void**>(self, 0xB4)[i];
        reinterpret_cast<FreeFn>(mem_009251D8)(freeEntry);
    }

    ext_006D2250(countField);
}
} // namespace lift_00707FB0

// [0x0070BF00]
namespace lift_0070BF00 {
extern int32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __fastcall ext_006C98F0(void* self); // call_resolveChain
extern float __fastcall ext_006C9F70(void* self); // getField_0x14
extern const double mem_00995B48; // 0.0078125
extern const double mem_0092A278; // 0
extern const double mem_0092A270; // 1

// @name getNormalizedValueClamped
// @class FbxImporter
// @summary Fetches a float via callee chain, scales by 1/128 and clamps to [0,1].
extern double fn_0070BF00(void* self) {
    void* a = (void*)(intptr_t)ext_006DC460(self);
    void* b = ext_006C98F0(a);
    double v = (double)ext_006C9F70(b) * mem_00995B48;
    if (v < mem_0092A278) return mem_0092A278;
    if (v > mem_0092A270) return mem_0092A270;
    return v;
}
} // namespace lift_0070BF00

// [0x00702EE0] sub_00702EE0 (117 bytes)
namespace lift_00702EE0 {
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index; thiscall, one stack argument, callee pops 4.)
extern void* ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Known callee 0x00702AA0: FillDoubleTripleFromCounter (writes three doubles into out; thiscall, returns out.)
extern double* ext_00702AA0(void* self, double* out); // FillDoubleTripleFromCounter
// SEH scope table referenced by the original's try/finally frame (not needed in portable C++).
extern int mem_008BFD88;

// @name Scene3ds::GetSecondDoubleFromCounterTriple
// @class Scene3ds
// @summary Fills a local 3-double triple via FillDoubleTripleFromCounter and returns its second double.
double fn_00702EE0(void* self) {
    (void)&mem_008BFD88;

    double tmp[3] = {0.0, 0.0, 0.0};  // local object at esp+0xc in the original
    ext_006D2370(tmp);                 // construct local (thiscall, ecx = &tmp)
    ext_00702AA0(self, tmp);           // fill tmp with three doubles

    // GetAddressAt8(&tmp, 1) == &tmp[1]; the original copies that double and returns it in st(0).
    double result = *static_cast<double*>(ext_006D23F0(tmp, 1));

    ext_006D80A0();                    // empty callee
    return result;
}
} // namespace lift_00702EE0

// [0x0070C060] sub_0070C060 (127 bytes)
namespace lift_0070C060 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x0070BBD0: Unknown::FillTripleFromChains (Resolves a value index via GetValueIfCountPositive, then reads three float getters through chained sub-object lookups and stores them as doubles into the caller-supplied buffer at offsets 0x00, 0x08 and 0x10; returns that buffer.)
extern void* ext_0070BBD0(void* self, void* buf); // MaterialExporter::FillTripleFromChains
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.)
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes

// @name MaterialExporter::fillTripleAndCopyOut_0070C060
// @class MaterialExporter
// @summary Fills a 4-double temp with 1.0s, overwrites the first three with FillTripleFromChains, copies the 32-byte temp to out, and returns out.
void* fn_0070C060(void* self, void* out) {
    double buf[4];
    ext_0077FB40(buf);
    ext_0070BBD0(self, buf);
    std::memcpy(out, buf, sizeof(buf));
    ext_006D80A0(buf);
    return out;
}
} // namespace lift_0070C060

// [0x0070C2D0] sub_0070C2D0 (127 bytes)
namespace lift_0070C2D0 {
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.)
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x0070BDB0: sub_0070BDB0 (Auto-lifted identical-shape clone of 0x0070BBD0 (Unknown::FillTripleFromChains).)
extern void* ext_0070BDB0(void* self, void* buf); // FillTripleFromChains
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop

// @name Scene3ds::fillQuadAndCopyOut_0070C2D0
// @class Scene3ds
// @summary Fills a 32-byte scratch buffer with four 1.0 doubles, lets 0070BDB0 update it, copies it to the out pointer, and returns out.
void* fn_0070C2D0(void* self, void* out) {
    alignas(8) uint64_t buf[4] = {0, 0, 0, 0};
    ext_0077FB40(buf);
    ext_0070BDB0(self, buf);
    std::memcpy(out, buf, sizeof(buf));
    ext_006D80A0();
    return out;
}
} // namespace lift_0070C2D0

// [0x0070C200] sub_0070C200 (127 bytes)
namespace lift_0070C200 {
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.)
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x0070BD10: sub_0070BD10 (Auto-lifted identical-shape clone of 0x0070BBD0 (Unknown::FillTripleFromChains).)
// Signature inferred from call site: ecx = self, one stack arg = double* out.
extern void* ext_0070BD10(void* self, double* out); // MaterialExporter::FillTripleFromChains
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
// Called with ecx = scratch buffer; body is empty.
extern void ext_006D80A0(void* self); // noop

// @name MaterialExporter::FillQuadThenCopyViaTriple_0070C200
// @class MaterialExporter
// @summary Fills a 4-double scratch buffer with ones, overwrites its first three doubles via ext_0070BD10, copies the 32 bytes to out, calls the empty ext_006D80A0, and returns out.
void* fn_0070C200(void* self, void* out) {
    double buf[4];
    ext_0077FB40(buf);
    ext_0070BD10(self, buf);
    std::memcpy(out, buf, sizeof(buf));
    ext_006D80A0(buf);
    return out;
}
} // namespace lift_0070C200

// [0x0070C130] sub_0070C130 (127 bytes)
namespace lift_0070C130 {
// Known callee 0x0070BC70: Unknown::FillValueTriple (Fills out[0..2] with three float getter results (as doubles) read from sub-objects of the value returned by GetValueIfCountPositive; returns out.)
extern double* ext_0070BC70(void* self, double* out); // MaterialExporter::FillValueTriple
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.)
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Known callee 0x0070BD10: sub_0070BD10 (Auto-lifted identical-shape clone of 0x0070BBD0 (Unknown::FillTripleFromChains).) Declared only; not called in this function's disassembly.

// @name MaterialExporter::FillQuadThenCopyToOut_0070C130
// @class MaterialExporter
// @summary Fills a 4-double scratch buffer with ones, overwrites its first three doubles via FillValueTriple, copies the 32 bytes to out, calls the empty ext_006D80A0, and returns out.
void* fn_0070C130(void* self, void* out) {
    double buf[4];
    ext_0077FB40(buf);
    ext_0070BC70(self, buf);
    std::memcpy(out, buf, sizeof(buf));
    ext_006D80A0();
    // Metadata lists callee 0x0070BD10, but the disassembly never calls it.
    // Only the address is taken, so runtime behavior is unchanged.
    return out;
}
} // namespace lift_0070C130

// [0x00702E60] sub_00702E60 (128 bytes)
namespace lift_00702E60 {
// Constructs the local 3-double triple object (thiscall, ecx = &tmp, no stack args).
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern void* ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Known callee 0x00702AA0: FillDoubleTripleFromCounter (writes three doubles into out; thiscall, returns out.)
extern double* ext_00702AA0(void* self, double* out); // FillDoubleTripleFromCounter

// @name Scene3ds::GetFirstDoubleFromCounterTriple
// @class Scene3ds
// @summary Fills a local 3-double triple via FillDoubleTripleFromCounter and returns its first double.
double fn_00702E60(void* self) {
    // The original's SEH frame (mem_008BFD88 scope table) is exception-handling boilerplate and is not needed here.
    double tmp[3] = {0.0, 0.0, 0.0};  // local object at esp+0xc in the original
    ext_006D2370(tmp);                 // construct local (thiscall, ecx = &tmp)
    ext_00702AA0(self, tmp);           // fill tmp with three doubles

    // GetAddressAt8(&tmp, 0) == &tmp[0]; the original copies that 8-byte element and returns it in st(0).
    double result = *static_cast<double*>(ext_006D23F0(tmp, 0));

    ext_006D80A0();                    // empty callee
    return result;
}
} // namespace lift_00702E60

// [0x00702C60] sub_00702C60 (128 bytes)
namespace lift_00702C60 {
// Known callee 0x006D2370: sub_006D2370 (constructs the local out-buffer; thiscall, no stack args)
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index; thiscall, one stack argument, callee pops 4.)
extern void* ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void); // noop
// Known callee 0x00702A00: sub_00702A00 (Auto-lifted identical-shape clone of 0x0070BC70 (Unknown::FillValueTriple).)
extern double* ext_00702A00(void* self, double* out); // FillValueTriple

// @name Scene3ds::GetTripleSecondValue
// @class Scene3ds
// @summary Fills a local value triple from self and returns the double stored at element index 1 (byte offset 8).
double fn_00702C60(void* self) {
    // Local out-buffer for FillValueTriple (SEH frame / EH state bookkeeping dropped).
    double local[3];
    ext_006D2370(local);
    ext_00702A00(self, local);

    // GetAddressAt8(&local, 1) -> &local[1] (8-byte elements).
    double* elem = static_cast<double*>(ext_006D23F0(local, 1));

    // Original passes the element's two dwords as stack args to an empty cdecl
    // function; the callee ignores them, so only the call itself is kept.
    ext_006D80A0();

    // Original returns the element via `fld qword ptr [esp]`, i.e. *elem.
    return *elem;
}
} // namespace lift_00702C60

// [0x00702D60] sub_00702D60 (128 bytes)
namespace lift_00702D60 {
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Known callee 0x00702A50: Unknown::GetDoubleTripleFromComponents (Resolves a child object via ext_006DC460, then writes the float results of three)
extern double* ext_00702A50(void* self, double* out); // GetDoubleTripleFromComponents

// @name Scene3ds::GetDoubleAtIndex2FromComponents
// @class Scene3ds
// @summary Fills a 32-byte local array of doubles via GetDoubleTripleFromComponents and returns the double at index 2.
double fn_00702D60(void* self) {
    alignas(8) uint8_t local[0x20];

    ext_006D2370(local);
    ext_00702A50(self, reinterpret_cast<double*>(local));

    const uint32_t elem_addr = ext_006D23F0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local)), 2);
    double result;
    std::memcpy(&result,
                reinterpret_cast<const void*>(static_cast<uintptr_t>(elem_addr)),
                sizeof result);

    ext_006D80A0();
    return result;
}
} // namespace lift_00702D60

// [0x00702BE0] sub_00702BE0 (128 bytes)
namespace lift_00702BE0 {
// sub_006D2370 (unlifted): called with ecx = &local, no stack arguments.
extern void ext_006D2370(uint32_t self); // zeroEightDwords
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (this + 8 * index; thiscall, one stack argument).
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D80A0: empty function (returns immediately).
extern void ext_006D80A0(void); // noop
// Known callee 0x00702A00: auto-lifted clone of 0x0070BC70 (Unknown::FillValueTriple).
extern double* ext_00702A00(void* self, double* out); // FillValueTriple

// @name Scene3ds::GetFirstElementAsDouble
// @class Scene3ds
// @summary Fills a local 8-byte temporary via helpers, takes element 0 of the array it addresses, and returns that element's 8 bytes reinterpreted as a double.
double fn_00702BE0(void* self) {
    double local = 0.0;
    const uint32_t local_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&local));

    ext_006D2370(local_addr);
    ext_00702A00(self, &local);

    const uint32_t elem_addr = ext_006D23F0(local_addr, 0);
    const double result = *reinterpret_cast<const double*>(static_cast<uintptr_t>(elem_addr));

    ext_006D80A0();
    return result;
}
} // namespace lift_00702BE0

// [0x00708000] sub_00708000 (128 bytes)
namespace lift_00708000 {
// Known callee 0x00712000: getSubobjectField_00712000 (Calls fn_0071E680(self) and returns the uint32_t at offset +0x4 of the returned subobject.)
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000

// @name FindChildByName_00708000
// @summary Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.
// @field Unknown +0xC0 int32_t field_0xC0
// @field Unknown +0xD0 uint32_t* field_0xD0
extern uint32_t __fastcall fn_00708000(void* self, const char* name) {
    const int32_t count = lift_field<int32_t>(self, 0xC0);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t item = lift_field<uint32_t*>(self, 0xD0)[i];
        const uintptr_t key = static_cast<uintptr_t>(
            ext_00712000(reinterpret_cast<void*>(static_cast<uintptr_t>(item))));
        const uint8_t* a = reinterpret_cast<const uint8_t*>(key);
        const uint8_t* b = reinterpret_cast<const uint8_t*>(name);
        bool equal = true;
        for (;; ++a, ++b) {
            if (*a != *b) {
                equal = false;
                break;
            }
            if (*a == 0) {
                break;
            }
        }
        if (equal) {
            return item;
        }
    }
    return 0;
}
} // namespace lift_00708000

// [0x00702B40] sub_00702B40 (32 bytes)
namespace lift_00702B40 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000

// @name Scene3ds::ForwardVirtualSlot31ToChildByName
// @class Scene3ds
// @summary Looks up the child at self+0x268 by name "0xAABAE4" via ext_00708000, then tail-calls vtable slot 0x7C on the result.
// @field Unknown +0x268 void* child
extern uint32_t __fastcall fn_00702B40(void* self) {
    void* child = lift_field<void*>(self, 0x268);
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AABAE4u));
    uint32_t found = ext_00708000(child, name);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    void* vtbl = lift_field<void*>(obj, 0);
    uint32_t target = lift_field<uint32_t>(vtbl, 0x7C);
    auto method = reinterpret_cast<uint32_t(__fastcall*)(void*)>(static_cast<uintptr_t>(target));
    return method(obj);
}
} // namespace lift_00702B40

// [0x00702660]
namespace lift_00702660 {
// @name setSubObjectMode
// @summary Sets a mode/state field on the sub-object at +0x268 based on the input value (1..5, else 0).
// @field Class +0x268 void* field_0x268
void __thiscall sub_00702660(void* self, uint32_t mode) {
    void* obj = lift_field<void*>(self, 0x268);
    uint32_t val = 0;
    switch (mode) {
        case 1: val = 3; break;
        case 2: val = 4; break;
        case 3: val = 1; break;
        case 4: val = 2; break;
        case 5: val = 5; break;
        default: val = 0; break;
    }
    lift_field<uint32_t>(obj, 0x160) = val;
}
} // namespace lift_00702660

// [0x00700EC0]
namespace lift_00700EC0 {
// @name removeNamedItemsFromObject
// @summary Removes four specific named items from the object returned by ext_006C9360 and notifies ext_00732CB0.

extern void* __fastcall ext_006C9360(void* self); // getField_0x4C
extern void __stdcall ext_00732CB0(int a1); // noop

extern void __thiscall fn_00700EC0(void* self, void* a1) {
    (void)self;
    void* obj = ext_006C9360(a1);

    const uintptr_t keys[4] = {
        0x00AA8CECu,
        0x00AA8CF4u,
        0x00AA8D00u,
        0x00AA8D0Cu,
    };

    for (uintptr_t key : keys) {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto find_fn = reinterpret_cast<int32_t(__thiscall*)(void*, uintptr_t)>(vtable[0x28 / 4]);
        int32_t idx = find_fn(obj, key);
        if (idx != -1) {
            vtable = *reinterpret_cast<uintptr_t**>(obj);
            auto remove_fn = reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0x10 / 4]);
            remove_fn(obj, idx);
        }
    }

    ext_00732CB0(static_cast<int>(reinterpret_cast<uintptr_t>(a1)));
}
} // namespace lift_00700EC0

// [0x00704A70]
namespace lift_00704A70 {
extern void* (*mem_00925208)(size_t);
extern void* (*mem_00925290)(void*, size_t);

// @name setStringField
// @summary Copies a C-string into field_0x81c, allocating or reallocating as needed.
// @field Unknown +0x81c char* field_0x81c
void __thiscall sub_00704A70(void* self, const char* src) {
    char* dst = lift_field<char*>(self, 0x81c);
    size_t src_len = std::strlen(src);
    if (dst == nullptr) {
        dst = static_cast<char*>(mem_00925208(src_len + 1));
        lift_field<char*>(self, 0x81c) = dst;
    } else if (std::strlen(dst) < src_len) {
        dst = static_cast<char*>(mem_00925290(dst, src_len + 1));
        lift_field<char*>(self, 0x81c) = dst;
    }
    std::memcpy(dst, src, src_len + 1);
}
} // namespace lift_00704A70

// [0x0070CED0]
namespace lift_0070CED0 {
// @name insertValueIntoArray_0070CED0
// @summary Forwards a value to DynamicArray::InsertAt on the embedded array at +0x40, using the dword at +0x40 as the index and passing the value by pointer.
// @field Unknown +0x40 int32_t field_0x40


extern void ext_006D2170(); // DynamicArray::InsertAt

void __thiscall sub_0070CED0(void* self, int32_t value) {
    // Embedded DynamicArray lives at self+0x40; its first dword is used as the index.
    void* array = static_cast<uint8_t*>(self) + 0x40;
    int32_t index = lift_field<int32_t>(self, 0x40);

    // Asm stores the argument back into its own stack slot before taking its address.
    int32_t local = value;

    using InsertAtFn = int32_t(__thiscall*)(void*, int32_t, const void*);
    reinterpret_cast<InsertAtFn>(ext_006D2170)(array, index, &local);
}
} // namespace lift_0070CED0

// [0x00700F50] sub_00700F50 (68 bytes)
namespace lift_00700F50 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name insertSourceElementsIntoTarget_00700F50
// @summary For each int32 in the owner's array at +0xD0 (count at +0xC0), inserts it into arg1 via DynamicArray::InsertAt at index *arg1.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0xC0 int32_t field_0xC0
// @field Unknown +0xD0 int32_t* field_0xD0
void __thiscall fn_00700F50(void* self, void* arg1) {
    // Count is read once before the loop; the owner and its array pointer
    // are re-read every iteration, matching the original code.
    void* const first_owner = lift_field<void*>(self, 0x0C);
    const int32_t count = lift_field<int32_t>(first_owner, 0xC0);

    for (int32_t i = 0; i < count; ++i) {
        void* owner = lift_field<void*>(self, 0x0C);
        int32_t* data = lift_field<int32_t*>(owner, 0xD0);
        int32_t elem = data[i];
        int32_t index = *static_cast<int32_t*>(arg1);
        ext_006D2170(arg1, index, &elem);
    }
}
} // namespace lift_00700F50

// [0x00704D60] sub_00704D60 (19 bytes)
namespace lift_00704D60 {
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006D3B50(void* self, int32_t arg1); // FbxImporter::insertVirtualResultIntoArray_006D3B50

// @name forwardArgToMember_00704D60
// @summary Forwards arg1 to fn_006D3B50 using the object pointer stored at this+0xb4 as its receiver; returns that call's result.
// @field Unknown +0xb4 void* member
int32_t fn_00704D60(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0xb4);
    return ext_006D3B50(inner, arg1);
}
} // namespace lift_00704D60

// [0x00707990] sub_00707990 (115 bytes)
namespace lift_00707990 {
// Known callee 0x006FAD00: Node::dispatchOrTraverseSlot14 (Dispatches vtable slot 14 to parent (+0x08) if present and bit 0x10 of +0x34 is clear; otherwise traverses the child node chain (+0x3c) and invokes slot 14 on its head object, returning 1.)
extern uint32_t ext_006FAD00(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // Node::dispatchOrTraverseSlot14

// Signature of the virtual method stored at vtable byte offset +0x12C (called thiscall with six stack args).
typedef uint32_t(__thiscall* VtableSlot12CFn)(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

// @name ForwardWithOptionalOwnerDispatch
// @summary If this+0x4C is non-null and its first dword equals this+0x48, invokes vtable +0x12C on the object at +0x4 of it (result discarded); then always forwards the six args to ext_006FAD00 and returns its result.
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C ptr field_0x4C
uint32_t __thiscall fn_00707990(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    const uint32_t key = lift_field<uint32_t>(self, 0x48);
    void* const owner = lift_field<void*>(self, 0x4C);

    if (owner != nullptr && *static_cast<const uint32_t*>(owner) == key) {
        void* const target = lift_field<void*>(owner, 4);
        void* const vtbl = lift_field<void*>(target, 0);
        void* const slot = lift_field<void*>(vtbl, 0x12C);
        const auto fn = reinterpret_cast<VtableSlot12CFn>(slot);
        (void)fn(target, a1, a2, a3, a4, a5, a6);
    }

    return ext_006FAD00(self, a1, a2, a3, a4, a5, a6);
}
} // namespace lift_00707990

// [0x0070F2E0] sub_0070F2E0 (80 bytes)
namespace lift_0070F2E0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name Scene3ds::insertArgsIntoTwoArrays_0070F2E0
// @class Scene3ds
// @summary If the first argument is non-negative, inserts it into the DynamicArray at +0x2D0 and the second argument into the DynamicArray at +0x2E8 via ext_006D2170, each at the index read from that array's first dword.
// @field Unknown +0x2d0 int32_t field_0x2d0
// @field Unknown +0x2e8 int32_t field_0x2e8
void __thiscall fn_0070F2E0(void* self, int32_t a, int32_t b, int32_t c) {
    if (a < 0) {
        return;
    }
    // Third stack argument is popped by the callee (ret 0xc) but never read.
    (void)c;

    // Insert a into the array at +0x2d0, index taken from its first dword.
    int32_t a_copy = a;
    int32_t idx1 = lift_field<int32_t>(self, 0x2d0);
    ext_006D2170(static_cast<char*>(self) + 0x2d0, idx1, &a_copy);

    // Insert b into the array at +0x2e8, index taken from its first dword.
    int32_t b_copy = b;
    int32_t idx2 = lift_field<int32_t>(self, 0x2e8);
    ext_006D2170(static_cast<char*>(self) + 0x2e8, idx2, &b_copy);
}
} // namespace lift_0070F2E0

// [0x00707A10] sub_00707A10 (115 bytes)
namespace lift_00707A10 {
// Known callee 0x006FAC10: sub_006FAC10 (Dispatches virtual slot 15 to field_0x08 if present and flag 0x10 at +0x34 is clear, otherwise walks the node chain at +0x3c and invokes slot 15 on its head object.)
uint32_t __thiscall ext_006FAC10(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

// @name dispatchGuardedSlot_00707A10
// @summary If the pointer at +0x4C is non-null and its first word matches +0x48, invokes vtable slot 74 (+0x128) on the object at node+0x4 with the six args; then always tail-forwards the same args to ext_006FAC10 and returns its result.
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4c

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

uint32_t fn_00707A10(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    // mov eax, [esi+0x4c] ; test eax,eax ; je skip
    const uint32_t node = lift_field<uint32_t>(self, 0x4C);

    // cmp [node], [self+0x48] ; jne skip
    if (node != 0 && lift_field<uint32_t>(as_ptr(node), 0x0) == lift_field<uint32_t>(self, 0x48)) {
        // mov ecx, [node+4] -> receiver object
        void* const obj = as_ptr(lift_field<uint32_t>(as_ptr(node), 0x4));

        // mov edx, [ecx] ; call dword ptr [edx+0x128]  (6 stack args, result discarded)
        const uint32_t vtbl = lift_field<uint32_t>(obj, 0x0);
        const uint32_t slot = lift_field<uint32_t>(as_ptr(vtbl), 0x128);
        using SlotFn = uint32_t (*)(void* self_, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
        (void)reinterpret_cast<SlotFn>(as_ptr(slot))(obj, a1, a2, a3, a4, a5, a6);
    }

    // skip: mov ecx, esi ; call ext_006FAC10 ; ret 0x18  (result passed through in eax)
    return ext_006FAC10(self, a1, a2, a3, a4, a5, a6);
}
} // namespace lift_00707A10

// [0x00701DF0] sub_00701DF0 (19 bytes)
namespace lift_00701DF0 {
// @name forwardArgToMember
// @summary Auto-lifted identical-shape clone of 0x00704D60 (Unknown::forwardArgToMember_00704D60).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006DC8E0(void* self, int32_t arg1); // applyNodeByMappedName_006DC8E0

// @field Unknown +0xb4 void* member
int32_t fn_00701DF0(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0x6F0);
    return ext_006DC8E0(inner, arg1);
}
} // namespace lift_00701DF0

// [0x00704B00] sub_00704B00 (19 bytes)
namespace lift_00704B00 {
// @name forwardArgToMember
// @summary Auto-lifted identical-shape clone of 0x00704D60 (Unknown::forwardArgToMember_00704D60).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006DC8E0(void* self, int32_t arg1); // applyNodeByMappedName_006DC8E0

// @field Unknown +0xb4 void* member
int32_t fn_00704B00(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0x7C8);
    return ext_006DC8E0(inner, arg1);
}
} // namespace lift_00704B00

// [0x0070AF30] sub_0070AF30 (19 bytes)
namespace lift_0070AF30 {
// @name forwardArgToMember
// @summary Auto-lifted identical-shape clone of 0x00704D60 (Unknown::forwardArgToMember_00704D60).
// Known callee 0x006D3B50: Unknown::insertVirtualResultIntoArray_006D3B50 (Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.)
extern int32_t ext_006DC8E0(void* self, int32_t arg1); // applyNodeByMappedName_006DC8E0

// @field Unknown +0xb4 void* member
int32_t fn_0070AF30(void* self, int32_t arg1) {
    // mov ecx, [ecx+0xb4]; push arg1; call fn_006D3B50; ret 4 (callee result left in eax)
    void* inner = lift_field<void*>(self, 0x4F8);
    return ext_006DC8E0(inner, arg1);
}
} // namespace lift_0070AF30

// [0x007008D0] sub_007008D0 (32 bytes)
namespace lift_007008D0 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name assignCStringWrapper_007008D0
// @summary Forwards a C string to the subobject at this+0x10 via assignCString_006B9EC0 and returns true.
// (No direct field access: this+0x10 is only passed as the callee's `this`.)
bool __thiscall fn_007008D0(void* self, const char* s) {
    ext_006B9EC0(static_cast<unsigned char*>(self) + 0x10, s);
    return true;
}
} // namespace lift_007008D0

// [0x00705170] sub_00705170 (32 bytes)
namespace lift_00705170 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name FbxImporter::assignCStringForward_00705170
// @class FbxImporter
// @summary Forwards a C string to ext_006B9EC0 on the sub-object at this+0xF0 (offset +0x7D0 into it) and returns that call's result.
// @field Unknown +0xF0 void* field_0xF0
void* fn_00705170(void* self, const char* s) {
    void* sub = lift_field<void*>(self, 0xF0);
    void* target = static_cast<uint8_t*>(sub) + 0x7D0;
    return ext_006B9EC0(target, s);
}
} // namespace lift_00705170

// [0x007051B0]
namespace lift_007051B0 {
// @name resetSubobjectFlags_007051B0
// @summary If self+0xF0 is non-null, clear flag 0x7CC, set flag 0x7CD, and assign the global string mem_00B5D2C0 to the subobject at self+0xF0+0x7D0.
// @field Unknown +0xf0 void* field_0xf0
// @field Unknown +0x7cc uint8_t field_0x7cc (pointee of +0xf0)
// @field Unknown +0x7cd uint8_t field_0x7cd (pointee of +0xf0)
// @field Unknown +0x7d0 void* field_0x7d0 (pointee of +0xf0; subobject passed as this)


extern char mem_00B5D2C0[];
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

extern void __thiscall fn_007051B0(void* self) {
    void* p = lift_field<void*>(self, 0xf0);
    if (p == nullptr) {
        return;
    }
    lift_field<uint8_t>(p, 0x7cc) = 0;
    lift_field<uint8_t>(p, 0x7cd) = 1;
    void* sub = static_cast<uint8_t*>(p) + 0x7d0;
    ext_006B9EC0(sub, reinterpret_cast<const char*>(mem_00B5D2C0));
}
} // namespace lift_007051B0

// [0x0070EAB0] sub_0070EAB0 (64 bytes)
namespace lift_0070EAB0 {
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
// Returns the value left in eax by sub_006E6340, consumed here as the length argument.
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Constant string pointer pushed at 0x0070EAD0 (immediate 0x00B5D2C0 in the image).
extern const char mem_00B5D2C0[];

// @name FbxImporter::assignCStringWrapper_0070EAB0
// @class FbxImporter
// @summary Stores the incoming C string pointer at +0x5c, then assigns it (or an empty default when null) into the embedded object at +0x60.
// @field Unknown +0x5c const char* field_5c
// @field Unknown +0x60 void* field_60
void* fn_0070EAB0(void* self, const char* s) {
    lift_field<const char*>(self, 0x5c) = s;
    if (s != nullptr) {
        void* len = ext_006BADB0(const_cast<char*>(s));
        return ext_006B9EC0(static_cast<char*>(self) + 0x60, static_cast<const char*>(len));
    }
    return ext_006B9EC0(static_cast<char*>(self) + 0x60, mem_00B5D2C0);
}
} // namespace lift_0070EAB0

// [0x0070EB00] sub_0070EB00 (64 bytes)
namespace lift_0070EB00 {
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
// Its eax result is forwarded as the C-string argument to ext_006B9EC0.
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

// @name FbxImporter::refreshAndInitOther_0070EB00
// @class FbxImporter
// @summary If the pointer at +0x5c is non-null, reassigns the embedded string at +0x60 from it; then initializes the argument object from +0x60 and returns the argument.
// @field Unknown +0x5c void* field_5c
// @field Unknown +0x60 void* field_60
void* fn_0070EB00(void* self, void* obj) {
    if (lift_field<void*>(self, 0x5c) != nullptr) {
        void* src = ext_006BADB0(lift_field<void*>(self, 0x5c));
        ext_006B9EC0(static_cast<char*>(self) + 0x60, static_cast<const char*>(src));
    }
    ext_006B9D20(obj, static_cast<char*>(self) + 0x60);
    return obj;
}
} // namespace lift_0070EB00

// [0x00700FA0] sub_00700FA0 (33 bytes)
namespace lift_00700FA0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

// C string literal referenced by the push of 0x00AABA0C in .rdata.
extern const char mem_00AABA0C[];

// @name initAssignCString_00700FA0
// @summary Calls initAssignCString_006B9D80 on self with the literal at 0x00AABA0C and returns self.
// @field Unknown +0x00 void* self
void* fn_00700FA0(void* self) {
    // Original stack slot clobbered with 0 before the call is a caller-saved ecx
    // spill with no observable effect on the callee or the return value.
    ext_006B9D80(self, mem_00AABA0C);
    return self;
}
} // namespace lift_00700FA0

// [0x0070B0C0] sub_0070B0C0 (33 bytes)
namespace lift_0070B0C0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int mem_00B5D2C0;

// @name initAssignCStringWrapper_0070B0C0
// @summary Calls initAssignCString_006B9D80 on the object with the constant string at mem_00B5D2C0 and returns the object pointer.
void* fn_0070B0C0(void* self) {
    ext_006B9D80(self, reinterpret_cast<const char*>(&mem_00B5D2C0));
    return self;
}
} // namespace lift_0070B0C0

// [0x00704FF0] sub_00704FF0 (33 bytes)
namespace lift_00704FF0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80

// String literal pushed as the second argument (VA 0x00AABD1C).
extern const char mem_00aabd1c[];

// @name initAssignCStringWrapper_00704FF0
// @summary Initializes self via initAssignCString_006B9D80 with the fixed string at 0x00AABD1C and returns self.
void* fn_00704FF0(void* self) {
    ext_006B9D80(self, mem_00aabd1c);
    return self;
}
} // namespace lift_00704FF0

// [0x00705790] sub_00705790 (32 bytes)
namespace lift_00705790 {
// Known callee 0x006FA350: sub_006FA350 (Returns self when the first stack argument is 0, 2, or 0xDE1947F3; otherwise returns nullptr. Callee takes two stack args (ret 8); the second is unused.)
extern void* ext_006FA350(void* self, DWORD arg0, DWORD arg1); // matchSupportedInterface
// Known callee 0x006B9960: metadata-only reference (not called by this function's asm).

// @name (none; free function)::returnSelfIfMagicOrForward_00705790
// @class (none; free function)
// @summary Returns self when arg0 equals 0x98ABD146; otherwise forwards (arg0, arg1) to ext_006FA350 with the same self and returns its result.
void* fn_00705790(void* ecx, DWORD arg0, DWORD arg1) {
    if (arg0 == 0x98ABD146u) {
        return ecx;
    }
    return ext_006FA350(ecx, arg0, arg1);
}
} // namespace lift_00705790

// [0x0070CE90] sub_0070CE90 (64 bytes)
namespace lift_0070CE90 {
// Known callee 0x006CD320: sub_006CD320 (Getter returning int32_t field at offset +0x40.)
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (fastcall: ecx = self, one stack argument = index.)
extern void* __fastcall ext_006E7440(void* self, int edx_unused, DWORD index); // assignStringByIndex_006E7440

// @name getIndexedEntry_0070CE90
// @summary Returns the DWORD at entry `index` of the table at +0x50 when 0 <= index < getter(+0x40); otherwise calls ext_006E7440 on this+0x150 with index 0 and returns 0.
// @field Unknown +0x50 DWORD* entryTable
// @field Unknown +0x150 uint8_t field_0x150
DWORD fn_0070CE90(void* self, int32_t index) {
    if (index >= 0) {
        int32_t count = ext_006CD320(self);
        if (index < count) {
            DWORD* table = lift_field<DWORD*>(self, 0x50);
            return table[index];
        }
    }

    ext_006E7440(static_cast<uint8_t*>(self) + 0x150, 0, 0);
    return 0;
}
} // namespace lift_0070CE90

// [0x0070CF10] sub_0070CF10 (64 bytes)
namespace lift_0070CF10 {
// @name ObjectBase::getIndexedEntry
// @summary Auto-lifted identical-shape clone of 0x0070CE90 (Unknown::getIndexedEntry_0070CE90).
// Known callee 0x006CD320: sub_006CD320 (Getter returning int32_t field at offset +0x40.)
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (fastcall: ecx = self, one stack argument = index.)
extern void* __fastcall ext_006E7440(void* self, int edx_unused, DWORD index); // assignStringByIndex_006E7440

// @class ObjectBase
// @field Unknown +0x50 DWORD* entryTable
// @field Unknown +0x150 uint8_t field_0x150
DWORD fn_0070CF10(void* self, int32_t index) {
    if (index >= 0) {
        int32_t count = ext_0070CF00(self);
        if (index < count) {
            DWORD* table = lift_field<DWORD*>(self, 0x68);
            return table[index];
        }
    }

    ext_006E7440(static_cast<uint8_t*>(self) + 0x150, 0, 0);
    return 0;
}
} // namespace lift_0070CF10

// [0x0070CF50]
namespace lift_0070CF50 {
// @name getBoundedEntry_0070CF50
// @summary Returns the table entry at index (if 0 <= index < getCount()) passed to ext_006E7460; otherwise calls ext_006E7440 on the sub-object at +0x150 and returns 0.
// @field Unknown +0x80 uint32_t* entryTable
// @field Unknown +0x150 uint8_t field_0x150

extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

extern int32_t __thiscall fn_0070CF50(void* self, int32_t index) {
    uint8_t* p = static_cast<uint8_t*>(self);
    if (index >= 0 && index < ext_0070CF00(self)) {
        uint32_t* table = *reinterpret_cast<uint32_t**>(p + 0x80);
        return ext_006E7460(reinterpret_cast<void*>(static_cast<uintptr_t>(table[index])));
    }
    ext_006E7440(p + 0x150, 0);
    return 0;
}
} // namespace lift_0070CF50

// [0x00704BF0] sub_00704BF0 (18 bytes)
namespace lift_00704BF0 {
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, const void* arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0
extern int mem_00AABBEC;
extern int mem_00B5E948;

// @name initWithDefaults_00704BF0
// @summary Calls initWithArgs_006E73B0 on the global object at 0x00B5E948 with the table address 0x00AABBEC and flag 1, returning its result.
void* fn_00704BF0() {
    // push 1; push &mem_00AABBEC; mov ecx, &mem_00B5E948; call ext_006E73B0; ret
    return ext_006E73B0(&mem_00B5E948, &mem_00AABBEC, 1);
}
} // namespace lift_00704BF0

// [0x00709F10] sub_00709F10 (115 bytes)
namespace lift_00709F10 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

// @name refreshChildFromGetterAndCopy
// @summary If the getter at +0x50 is set, calls it with the +0x08 sub-object into a temporary, copies the result into the embedded object at +0x80, and destroys the temporary. Then runs the conditional copy of the embedded object into arg, and returns its result.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x80 void* field_0x80 (embedded object; address only, passed as this)
void* fn_00709F10(void* self, void* arg) {
    using Getter = void* (*)(void* self, void* out);

    void* child = static_cast<uint8_t*>(self) + 0x80;

    if (void* getter = lift_field<void*>(self, 0x50)) {
        alignas(8) uint8_t tmp[0x54];
        void* sub = lift_field<void*>(self, 0x08);
        void* value = reinterpret_cast<Getter>(getter)(sub, tmp);
        ext_006B9E60(child, value);
        ext_006B9D70(tmp);
    }

    return ext_006B9E60(arg, child);
}
} // namespace lift_00709F10

// [0x0070EB40] sub_0070EB40 (128 bytes)
namespace lift_0070EB40 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

// @name copyArgAndReset_0070EB40
// @summary Runs conditionalAllocAndCopy on the two sub-objects at +0xac and +0xf8 using the by-value 0x98-byte argument block, then calls the 0x6B9D70 thunk on two parts of that block.
// @field Unknown +0xac uint8_t field_0xac
// @field Unknown +0xf8 uint8_t field_0xf8
//
// Stack argument: 0x98-byte by-value block (callee pops it, ret 0x98), passed as `args`.
// The fs:[0] SEH frame push/restore and its state slot (mem_008BC8E0 scope table) are
// exception-handling bookkeeping only and are omitted.
void fn_0070EB40(void* self, void* args) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(self);
    uint8_t* arg = reinterpret_cast<uint8_t*>(args);

    ext_006B9E60(obj + 0xac, arg);
    ext_006B9E60(obj + 0xf8, arg + 0x4c);
    ext_006B9D70(arg);
    ext_006B9D70(arg + 0x4c);
}
} // namespace lift_0070EB40

// [0x00709F90]
namespace lift_00709F90 {
// @name dispatchNotificationAndUpdateSubobject
// @summary Dispatches vtable notifications (0x14, 0x15) and updates subobject at +0x80 or +0x40 depending on field +0x54
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x80 uint8_t field_0x80


extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

namespace {
struct StackObj_00709F90 {
    uint8_t data[0x4c];
};
} // namespace

extern void __thiscall fn_00709F90(
    void* self,
    void* arg0,
    uint32_t /*arg1*/,
    uint32_t /*arg2*/,
    uint32_t /*arg3*/)
{
    using VtableFn38 = void(__thiscall*)(void* self, uint32_t a, uint32_t b, void* c, void* d, void* e, uint32_t f);
    void** vtable = *reinterpret_cast<void***>(self);
    auto vfn38 = reinterpret_cast<VtableFn38>(vtable[0x38 / sizeof(void*)]);

    void* field80 = reinterpret_cast<uint8_t*>(self) + 0x80;
    vfn38(self, 0, 0x14, self, arg0, field80, 0);

    if (lift_field<uint32_t>(self, 0x54) != 0) {
        StackObj_00709F90 tmp{};
        ext_006B9D20(&tmp, arg0);
        void* sub40 = ext_0071E680(self);
        int32_t val = ext_006BC380(self);
        using Sub40Fn14 = void(__thiscall*)(void* ecx_val, StackObj_00709F90 obj);
        auto fn14 = *reinterpret_cast<Sub40Fn14*>(reinterpret_cast<uint8_t*>(sub40) + 0x14);
        fn14(reinterpret_cast<void*>(static_cast<intptr_t>(val)), tmp);
    } else {
        ext_006B9E60(field80, arg0);
    }

    vtable = *reinterpret_cast<void***>(self);
    vfn38 = reinterpret_cast<VtableFn38>(vtable[0x38 / sizeof(void*)]);
    vfn38(self, 0, 0x15, self, arg0, nullptr, 0);
}
} // namespace lift_00709F90

// [0x0070C350] sub_0070C350 (32 bytes)
namespace lift_0070C350 {
// @name (none; free function)::ThunkCallVirtualSlot4OverArray
// @summary Auto-lifted identical-shape clone of 0x006C1AF0 (sub_006C1AF0).
// Known callee 0x007857A0: callVirtualSlot4OverArray (Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).)
extern uint8_t ext_0070BE00(void* self, const uint32_t* values); // (none; free function)::ClampAndForward

// @class (none; free function)
uint8_t __stdcall fn_0070C350(void* self, const uint32_t* values) {
    return ext_0070BE00(self, values);
}
} // namespace lift_0070C350

// [0x0070C380] sub_0070C380 (32 bytes)
namespace lift_0070C380 {
// @name (none; free function)::ThunkCallVirtualSlot4OverArray
// @summary Auto-lifted identical-shape clone of 0x006C1AF0 (sub_006C1AF0).
// Known callee 0x007857A0: callVirtualSlot4OverArray (Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).)
extern uint8_t ext_0070BEA0(void* self, const uint32_t* values); // (none; free function)::ClampScaleAndForward

// @class (none; free function)
uint8_t __stdcall fn_0070C380(void* self, const uint32_t* values) {
    return ext_0070BEA0(self, values);
}
} // namespace lift_0070C380

// [0x0070F210]
namespace lift_0070F210 {
// @name call_setTRS
// @summary Constructs or initializes an output object from fields at +0x148, +0x168, and +0x188 via ext_00717570.
// @field unknown +0x148 uint8_t[0x20] field_0x148
// @field unknown +0x168 uint8_t[0x20] field_0x168
// @field unknown +0x188 uint8_t[0x20] field_0x188


extern void __thiscall ext_00717570(void* self, void* a1, void* a2, void* a3); // Matrix44d::setTRS

void* __thiscall sub_0070F210(void* self, void* out) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00717570(out, base + 0x148, base + 0x168, base + 0x188);
    return out;
}
} // namespace lift_0070F210

// [0x0070C010]
namespace lift_0070C010 {
// @name forwardArgBlockToHandlers
// @summary Calls sub_0070BB80 and sub_006D80A0 with the address of the 32-byte stack argument block


extern void __stdcall ext_0070BB80(void* arg); // SetValueTriple
extern void __cdecl ext_006D80A0(void); // noop

extern void __stdcall fn_0070C010(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t args[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    ext_0070BB80(args);
    ext_006D80A0();
}
} // namespace lift_0070C010

// [0x0070C0E0] sub_0070C0E0 (80 bytes)
namespace lift_0070C0E0 {
// @name forwardArgBlockToHandlers
// @summary Auto-lifted identical-shape clone of 0x0070C010 (fn_0070C0E0).


extern void __stdcall ext_0070BC20(void* arg); // SetValueTriple
extern void __cdecl ext_006D80A0(void); // noop

extern void __stdcall fn_0070C0E0(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t args[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    ext_0070BC20(args);
    ext_006D80A0();
}
} // namespace lift_0070C0E0

// [0x0070C1B0] sub_0070C1B0 (80 bytes)
namespace lift_0070C1B0 {
// @name forwardArgBlockToHandlers
// @summary Auto-lifted identical-shape clone of 0x0070C010 (fn_0070C1B0).


extern void __stdcall ext_0070BCC0(void* arg); // SetValueTriple
extern void __cdecl ext_006D80A0(void); // noop

extern void __stdcall fn_0070C1B0(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t args[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    ext_0070BCC0(args);
    ext_006D80A0();
}
} // namespace lift_0070C1B0

// [0x0070C280] sub_0070C280 (80 bytes)
namespace lift_0070C280 {
// @name forwardArgBlockToHandlers
// @summary Auto-lifted identical-shape clone of 0x0070C010 (fn_0070C280).


extern void __stdcall ext_0070BD60(void* arg); // SetValueTriple
extern void __cdecl ext_006D80A0(void); // noop

extern void __stdcall fn_0070C280(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t args[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    ext_0070BD60(args);
    ext_006D80A0();
}
} // namespace lift_0070C280

// [0x00700FD0] sub_00700FD0 (203 bytes)
namespace lift_00700FD0 {
// @name initAndPopulateFromString
// @summary Auto-lifted identical-shape clone of 0x006EA230 (initAndPopulateFromString_006EA230).


extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __stdcall fn_00700FD0(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, 0xAABA0Cu, 0u);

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
} // namespace lift_00700FD0

// [0x00705020] sub_00705020 (203 bytes)
namespace lift_00705020 {
// @name initAndPopulateFromString
// @summary Auto-lifted identical-shape clone of 0x006EA230 (initAndPopulateFromString_006EA230).


extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __stdcall fn_00705020(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, 0xAABD1Cu, 0u);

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
} // namespace lift_00705020

// [0x0070BC20] sub_0070BC20 (80 bytes)
namespace lift_0070BC20 {
void* __thiscall ext_006DC460(void* self);
void* __thiscall ext_006C9810(void* self, float val);
void* __thiscall ext_006C9830(void* self, float val);
void* __thiscall ext_006C9850(void* self, float val);
void* __thiscall ext_006CD330(void* self);

// Listed in callee metadata but not called in the disassembly of 0x0070BC20.
void ext_006B9D80();
void ext_006C9870();
void ext_006C9890();
void ext_006C98B0();
void ext_00706AF0();

// @name SetValueTriple
// @summary Resolves a child object via GetValueIfCountPositive, converts three doubles at values[0..2] to floats, and applies each through sub-object setters (ext_006C9810, ext_006C9830, ext_006C9850) followed by ext_006CD330.
extern void* __thiscall fn_0070BC20(void* self, const double* values) {
    void* base = ext_006DC460(self);

    void* h0 = ext_006C9810(base, static_cast<float>(values[0]));
    ext_006CD330(h0);

    void* h1 = ext_006C9830(base, static_cast<float>(values[1]));
    ext_006CD330(h1);

    void* h2 = ext_006C9850(base, static_cast<float>(values[2]));
    void* ret = ext_006CD330(h2);


    return ret;
}
} // namespace lift_0070BC20

// [0x0070BB80] sub_0070BB80 (80 bytes)
namespace lift_0070BB80 {
// @name SetValueTriple
// @summary Auto-lifted identical-shape clone of 0x0070BC20 (Unknown::SetValueTriple).
void* __thiscall ext_006DC460(void* self);
void* __thiscall ext_006C97B0(void* self, float val);
void* __thiscall ext_006C97D0(void* self, float val);
void* __thiscall ext_006C97F0(void* self, float val);
void* __thiscall ext_006CD330(void* self);

// Listed in callee metadata but not called in the disassembly of 0x0070BC20.
void ext_006B9D80();
void ext_006C9870();
void ext_006C9890();
void ext_006C98B0();
void ext_00706AF0();

extern void* __thiscall fn_0070BB80(void* self, const double* values) {
    void* base = ext_006DC460(self);

    void* h0 = ext_006C97B0(base, static_cast<float>(values[0]));
    ext_006CD330(h0);

    void* h1 = ext_006C97D0(base, static_cast<float>(values[1]));
    ext_006CD330(h1);

    void* h2 = ext_006C97F0(base, static_cast<float>(values[2]));
    void* ret = ext_006CD330(h2);


    return ret;
}
} // namespace lift_0070BB80

// [0x0070BD60] sub_0070BD60 (80 bytes)
namespace lift_0070BD60 {
// @name SetValueTriple
// @summary Auto-lifted identical-shape clone of 0x0070BC20 (Unknown::SetValueTriple).
void* __thiscall ext_006DC460(void* self);
void* __thiscall ext_006C9750(void* self, float val);
void* __thiscall ext_006C9770(void* self, float val);
void* __thiscall ext_006C9790(void* self, float val);
void* __thiscall ext_006CD330(void* self);

// Listed in callee metadata but not called in the disassembly of 0x0070BC20.
void ext_006B9D80();
void ext_006C9870();
void ext_006C9890();
void ext_006C98B0();
void ext_00706AF0();

extern void* __thiscall fn_0070BD60(void* self, const double* values) {
    void* base = ext_006DC460(self);

    void* h0 = ext_006C9750(base, static_cast<float>(values[0]));
    ext_006CD330(h0);

    void* h1 = ext_006C9770(base, static_cast<float>(values[1]));
    ext_006CD330(h1);

    void* h2 = ext_006C9790(base, static_cast<float>(values[2]));
    void* ret = ext_006CD330(h2);


    return ret;
}
} // namespace lift_0070BD60

// [0x00701230] sub_00701230 (278 bytes)
namespace lift_00701230 {
// @name CopyHugeToRdataSlots
// @summary Auto-lifted identical-shape clone of 0x006D76A0 (CopyHugeToRdataSlots_006D76A0).
extern int mem_00B5E848;
extern int mem_00B5E84C;
extern int mem_00B5E850;
extern int mem_00B5E854;
extern int mem_00B5E858;
extern int mem_00B5E85C;
extern int mem_00B5E860;
extern int mem_00B5E864;
extern int mem_00B5E868;
extern int mem_00B5E86C;
extern int mem_00B5E870;
extern int mem_00B5E874;
extern int mem_00B5E878;
extern int mem_00B5E87C;
extern int mem_00B5E880;
extern int mem_00B5E884;
extern int mem_00B5E888;
extern int mem_00B5E88C;
extern int mem_00B5E890;
extern int mem_00B5E894;
extern int mem_00B5E898;
extern int mem_00B5E89C;
extern int mem_00B5E8A0;
extern int mem_00B5E8A4;
extern int mem_00B5E8A8;
extern int mem_00B5E8AC;
extern int mem_00B5E8B0;
extern int mem_00B5E8B4;
extern int mem_00B5E8B8;
extern int mem_00B5E8BC;
extern int mem_00B5E8C0;
extern int mem_00B5E8C4;
extern int mem_00925284;


static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_00701230(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5E848, lo); store_dword(mem_00B5E84C, hi);
    store_dword(mem_00B5E850, lo); store_dword(mem_00B5E854, hi);
    store_dword(mem_00B5E858, lo); store_dword(mem_00B5E85C, hi);
    store_dword(mem_00B5E860, lo); store_dword(mem_00B5E864, hi);
    store_dword(mem_00B5E868, lo); store_dword(mem_00B5E86C, hi);
    store_dword(mem_00B5E870, lo); store_dword(mem_00B5E874, hi);
    store_dword(mem_00B5E878, lo); store_dword(mem_00B5E87C, hi);
    store_dword(mem_00B5E880, lo); store_dword(mem_00B5E884, hi);
    store_dword(mem_00B5E888, lo); store_dword(mem_00B5E88C, hi);
    store_dword(mem_00B5E890, lo); store_dword(mem_00B5E894, hi);
    store_dword(mem_00B5E898, lo); store_dword(mem_00B5E89C, hi);
    store_dword(mem_00B5E8A0, lo); store_dword(mem_00B5E8A4, hi);
    store_dword(mem_00B5E8A8, lo); store_dword(mem_00B5E8AC, hi);
    store_dword(mem_00B5E8B0, lo); store_dword(mem_00B5E8B4, hi);
    store_dword(mem_00B5E8B8, lo); store_dword(mem_00B5E8BC, hi);
    store_dword(mem_00B5E8C0, lo); store_dword(mem_00B5E8C4, hi);
}
} // namespace lift_00701230

// [0x0070FB00] sub_0070FB00 (30 bytes)
namespace lift_0070FB00 {
// @name initWithValue
// @summary Auto-lifted identical-shape clone of 0x006EA030 (Unknown::initWithValue).
extern void ext_007052F0(); // ctorInitThreeArrays_007052F0
extern int mem_00995B78;

// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xE0 uint32_t field_0xE0
void* fn_0070FB00(void* self, uint32_t arg) {
    // mov esi, ecx: self is preserved in esi across the call.
    // call sub_007052F0 takes self in ecx (thiscall); no stack args, return value unused.
    (void)&mem_00995B78;  // vtable address referenced by the original `mov [esi], imm32`
    ext_007052F0();
    lift_field<uint32_t>(self, 0x00) = 0x995B78;
    lift_field<uint32_t>(self, 0xE0) = arg;
    return self;
}
} // namespace lift_0070FB00

// [0x0070F240] sub_0070F240 (48 bytes)
namespace lift_0070F240 {
extern void __thiscall ext_00717570(void* self, void* a1, void* a2, void* a3); // Matrix44d::setTRS

// @name SubobjectInitHelper::initSubobjects
// @class SubobjectInitHelper
// @summary Passes the three embedded sub-objects at +0x1A8, +0x1C8, +0x1E8 plus the argument object to ext_00717570, then returns the argument.
// @field SubobjectInitHelper +0x1A8 uint8_t[0x20] field_0x1a8
// @field SubobjectInitHelper +0x1C8 uint8_t[0x20] field_0x1c8
// @field SubobjectInitHelper +0x1E8 uint8_t[0x20] field_0x1e8
void* __thiscall fn_0070F240(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00717570(arg, base + 0x1A8, base + 0x1C8, base + 0x1E8);
    return arg;
}
} // namespace lift_0070F240

// [0x0070F270] sub_0070F270 (48 bytes)
namespace lift_0070F270 {
// @name SubobjectInitHelper::initSubobjects
// @summary Auto-lifted identical-shape clone of 0x0070F240 (SubobjectInitHelper::initSubobjects).
extern void __thiscall ext_00717570(void* self, void* a1, void* a2, void* a3); // Matrix44d::setTRS

// @class SubobjectInitHelper
// @field SubobjectInitHelper +0x1A8 uint8_t[0x20] field_0x1a8
// @field SubobjectInitHelper +0x1C8 uint8_t[0x20] field_0x1c8
// @field SubobjectInitHelper +0x1E8 uint8_t[0x20] field_0x1e8
void* __thiscall fn_0070F270(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00717570(arg, base + 0x208, base + 0x228, base + 0x248);
    return arg;
}
} // namespace lift_0070F270

// [0x0070F2A0] sub_0070F2A0 (48 bytes)
namespace lift_0070F2A0 {
// @name SubobjectInitHelper::initSubobjects
// @summary Auto-lifted identical-shape clone of 0x0070F240 (SubobjectInitHelper::initSubobjects).
extern void __thiscall ext_00717570(void* self, void* a1, void* a2, void* a3); // Matrix44d::setTRS

// @class SubobjectInitHelper
// @field SubobjectInitHelper +0x1A8 uint8_t[0x20] field_0x1a8
// @field SubobjectInitHelper +0x1C8 uint8_t[0x20] field_0x1c8
// @field SubobjectInitHelper +0x1E8 uint8_t[0x20] field_0x1e8
void* __thiscall fn_0070F2A0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00717570(arg, base + 0x270, base + 0x290, base + 0x2B0);
    return arg;
}
} // namespace lift_0070F2A0

// [0x0070D8A0] sub_0070D8A0 (64 bytes)
namespace lift_0070D8A0 {
// Known callee 0x0070CF00: sub_0070CF00 (Getter returning int32_t field at offset +0x58.)
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
// Known callee 0x0070D8E0: sub_0070D8E0 (448 bytes, unlifted). thiscall: ecx = self, two stack args (arg, index), callee pops 8.
extern void __thiscall ext_0070D8E0(void* self, DWORD arg, int32_t index); // FbxImporter::mergeShapeEntry_0070D8E0

// @name FbxImporter::invokeForEachIndex_0070D8A0
// @class FbxImporter
// @summary If this+0x04 is nonzero, calls ext_0070D8E0(self, arg, i) for each i in [0, ext_0070CF00(self)); returns void. Callee cleans its stack (ret 4).
// @field Unknown +0x04 uint32_t field_0x04
void __thiscall fn_0070D8A0(void* self, DWORD arg) {
    if (lift_field<uint32_t>(self, 0x4) == 0) {
        return;
    }
    int32_t count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        ext_0070D8E0(self, arg, i);
    }
}
} // namespace lift_0070D8A0

// [0x00700B60] sub_00700B60 (74 bytes)
namespace lift_00700B60 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void* ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C9510 (sub_006C9510, 15B): takes this, a float, and a pointer-sized argument; returns an object pointer.
extern void* ext_006C9510(void* self, float value, void* extra); // initWithDescriptorA
// Callee 0x006CD330 (sub_006CD330, 32B): takes this only.
extern void ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
// String literal at 0x00AA8D0C passed as the lookup name.
extern char mem_00AA8D0C;

// @name FbxImporter::ForwardValueToNamedChild
// @class FbxImporter
// @summary If field +0x04 is set, forwards the value through it; then invokes the double-taking virtual method (slot +0x80) of the child named "mem_00AA8D0C" under field +0x0C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_00700B60(void* self, double value) {
    void* first = lift_field<void*>(self, 0x04);
    if (first != nullptr) {
        void* r = ext_006DC460(first);
        void* p = ext_006C9510(r, static_cast<float>(value), first);
        ext_006CD330(p);
    }

    void* child = ext_00708000(lift_field<void*>(self, 0x0C),
                               reinterpret_cast<const char*>(&mem_00AA8D0C));

    // Virtual call through vtable slot at byte offset 0x80, taking a double.
    using VirtualFn = void (*)(void*, double);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(child);
    VirtualFn fn = *reinterpret_cast<VirtualFn*>(vtable + 0x80);
    fn(child, value);
}
} // namespace lift_00700B60

// [0x00700AC0] sub_00700AC0 (80 bytes)
namespace lift_00700AC0 {
// @name FbxImporter::ForwardValueToNamedChild
// @summary Auto-lifted identical-shape clone of 0x00700B60 (Unknown::ForwardValueToNamedChild).
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void* ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C9510 (sub_006C9510, 15B): takes this, a float, and a pointer-sized argument; returns an object pointer.
extern void* ext_006C94F0(void* self, float value, void* extra); // call_resolveChain
// Callee 0x006CD330 (sub_006CD330, 32B): takes this only.
extern void ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
// String literal at 0x00AA8D0C passed as the lookup name.
extern char mem_00AA8CF4;

// @class FbxImporter
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_00700AC0(void* self, double value) {
    void* first = lift_field<void*>(self, 0x04);
    if (first != nullptr) {
        void* r = ext_006DC460(first);
        void* p = ext_006C94F0(r, static_cast<float>(value), first);
        ext_006CD330(p);
    }

    void* child = ext_00708000(lift_field<void*>(self, 0x0C),
                               reinterpret_cast<const char*>(&mem_00AA8CF4));

    // Virtual call through vtable slot at byte offset 0x80, taking a double.
    using VirtualFn = void (*)(void*, double);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(child);
    VirtualFn fn = *reinterpret_cast<VirtualFn*>(vtable + 0x80);
    fn(child, value);
}
} // namespace lift_00700AC0

// [0x00700B10] sub_00700B10 (80 bytes)
namespace lift_00700B10 {
// @name FbxImporter::ForwardValueToNamedChild
// @summary Auto-lifted identical-shape clone of 0x00700B60 (Unknown::ForwardValueToNamedChild).
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void* ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C9510 (sub_006C9510, 15B): takes this, a float, and a pointer-sized argument; returns an object pointer.
extern void* ext_006C9500(void* self, float value, void* extra); // call_resolveChain
// Callee 0x006CD330 (sub_006CD330, 32B): takes this only.
extern void ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
// String literal at 0x00AA8D0C passed as the lookup name.
extern char mem_00AA8D00;

// @class FbxImporter
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_00700B10(void* self, double value) {
    void* first = lift_field<void*>(self, 0x04);
    if (first != nullptr) {
        void* r = ext_006DC460(first);
        void* p = ext_006C9500(r, static_cast<float>(value), first);
        ext_006CD330(p);
    }

    void* child = ext_00708000(lift_field<void*>(self, 0x0C),
                               reinterpret_cast<const char*>(&mem_00AA8D00));

    // Virtual call through vtable slot at byte offset 0x80, taking a double.
    using VirtualFn = void (*)(void*, double);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(child);
    VirtualFn fn = *reinterpret_cast<VirtualFn*>(vtable + 0x80);
    fn(child, value);
}
} // namespace lift_00700B10

// [0x0070DC80] sub_0070DC80 (64 bytes)
namespace lift_0070DC80 {
// @name FbxExporter::invokeForEachIndex
// @summary Auto-lifted identical-shape clone of 0x0070D8A0 (Unknown::invokeForEachIndex_0070D8A0).
// Known callee 0x0070CF00: sub_0070CF00 (Getter returning int32_t field at offset +0x58.)
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
// Known callee 0x0070D8E0: sub_0070D8E0 (448 bytes, unlifted). thiscall: ecx = self, two stack args (arg, index), callee pops 8.
extern void __thiscall ext_0070DDB0(void* self, DWORD arg, int32_t index); // FbxExporter::renameOrReplaceShape_0070DDB0

// @class FbxExporter
// @field Unknown +0x04 uint32_t field_0x04
void __thiscall fn_0070DC80(void* self, DWORD arg) {
    if (lift_field<uint32_t>(self, 0x4) == 0) {
        return;
    }
    int32_t count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        ext_0070DDB0(self, arg, i);
    }
}
} // namespace lift_0070DC80

// [0x0070DCC0] sub_0070DCC0 (64 bytes)
namespace lift_0070DCC0 {
// @name FbxExporter::invokeForEachIndex
// @summary Auto-lifted identical-shape clone of 0x0070D8A0 (Unknown::invokeForEachIndex_0070D8A0).
// Known callee 0x0070CF00: sub_0070CF00 (Getter returning int32_t field at offset +0x58.)
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
// Known callee 0x0070D8E0: sub_0070D8E0 (448 bytes, unlifted). thiscall: ecx = self, two stack args (arg, index), callee pops 8.
extern void __thiscall ext_0070E160(void* self, DWORD arg, int32_t index); // FbxExporter::replaceEntry_0070E160

// @class FbxExporter
// @field Unknown +0x04 uint32_t field_0x04
void __thiscall fn_0070DCC0(void* self, DWORD arg) {
    if (lift_field<uint32_t>(self, 0x4) == 0) {
        return;
    }
    int32_t count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        ext_0070E160(self, arg, i);
    }
}
} // namespace lift_0070DCC0

// [0x007027F0] sub_007027F0 (176 bytes)
namespace lift_007027F0 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __thiscall ext_006C9620(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006C9640(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006C9660(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern char mem_00AA8D90;

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name TextureVideoClip::SubmitPointToNamedChild_007027F0
// @class TextureVideoClip
// @summary Feeds the three doubles of a point to ext_006C9620/40/60 on the GetValueIfCountPositive object, then calls a vtable method (slot +0x8C) on the child named by mem_00AA8D90 with the homogeneous point (x, y, z, 1.0).
// @field Unknown +0x268 void* field_0x268
void __thiscall fn_007027F0(void* self, const double* v) {
    void* obj = as_ptr(static_cast<uint32_t>(ext_006DC460(self)));

    void* r = ext_006C9620(obj, static_cast<float>(v[0]));
    ext_006CD330(r);
    r = ext_006C9640(obj, static_cast<float>(v[1]));
    ext_006CD330(r);
    r = ext_006C9660(obj, static_cast<float>(v[2]));
    ext_006CD330(r);

    // Out-buffer passed to the vtable method. Byte 0..3 is never written by the
    // original code; the homogeneous point doubles live at offsets 4, 12, 20, 28.
    alignas(8) uint8_t frame[0x24];
    lift_field<double>(frame, 4) = v[0];
    lift_field<double>(frame, 12) = v[1];
    lift_field<double>(frame, 20) = v[2];
    lift_field<double>(frame, 28) = 1.0;

    void* child = as_ptr(ext_00708000(lift_field<void*>(self, 0x268),
                                      reinterpret_cast<const char*>(&mem_00AA8D90)));

    using ChildMethodFn = uint32_t(__thiscall*)(void* self, void* out, uint32_t a, uint32_t b, uint32_t c);
    void* vtbl = lift_field<void*>(child, 0);
    auto method = reinterpret_cast<ChildMethodFn>(lift_field<void*>(vtbl, 0x8c));
    method(child, frame, 0, 0, 0);
}
} // namespace lift_007027F0

// [0x007028A0] sub_007028A0 (176 bytes)
namespace lift_007028A0 {
// @name TextureVideoClip::SubmitPointToNamedChild
// @summary Auto-lifted identical-shape clone of 0x007027F0 (Unknown::SubmitPointToNamedChild_007027F0).
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __thiscall ext_006C9680(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006C96A0(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006C96C0(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern char mem_00AA8D9C;

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @class TextureVideoClip
// @field Unknown +0x268 void* field_0x268
void __thiscall fn_007028A0(void* self, const double* v) {
    void* obj = as_ptr(static_cast<uint32_t>(ext_006DC460(self)));

    void* r = ext_006C9680(obj, static_cast<float>(v[0]));
    ext_006CD330(r);
    r = ext_006C96A0(obj, static_cast<float>(v[1]));
    ext_006CD330(r);
    r = ext_006C96C0(obj, static_cast<float>(v[2]));
    ext_006CD330(r);

    // Out-buffer passed to the vtable method. Byte 0..3 is never written by the
    // original code; the homogeneous point doubles live at offsets 4, 12, 20, 28.
    alignas(8) uint8_t frame[0x24];
    lift_field<double>(frame, 4) = v[0];
    lift_field<double>(frame, 12) = v[1];
    lift_field<double>(frame, 20) = v[2];
    lift_field<double>(frame, 28) = 1.0;

    void* child = as_ptr(ext_00708000(lift_field<void*>(self, 0x268),
                                      reinterpret_cast<const char*>(&mem_00AA8D9C)));

    using ChildMethodFn = uint32_t(__thiscall*)(void* self, void* out, uint32_t a, uint32_t b, uint32_t c);
    void* vtbl = lift_field<void*>(child, 0);
    auto method = reinterpret_cast<ChildMethodFn>(lift_field<void*>(vtbl, 0x8c));
    method(child, frame, 0, 0, 0);
}
} // namespace lift_007028A0

// [0x00702950] sub_00702950 (176 bytes)
namespace lift_00702950 {
// @name TextureVideoClip::SubmitPointToNamedChild
// @summary Auto-lifted identical-shape clone of 0x007027F0 (Unknown::SubmitPointToNamedChild_007027F0).
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __thiscall ext_006C96E0(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006C9700(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006C9720(void* self, float v); // call_resolveChain
extern void* __thiscall ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern char mem_00AA8DA8;

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @class TextureVideoClip
// @field Unknown +0x268 void* field_0x268
void __thiscall fn_00702950(void* self, const double* v) {
    void* obj = as_ptr(static_cast<uint32_t>(ext_006DC460(self)));

    void* r = ext_006C96E0(obj, static_cast<float>(v[0]));
    ext_006CD330(r);
    r = ext_006C9700(obj, static_cast<float>(v[1]));
    ext_006CD330(r);
    r = ext_006C9720(obj, static_cast<float>(v[2]));
    ext_006CD330(r);

    // Out-buffer passed to the vtable method. Byte 0..3 is never written by the
    // original code; the homogeneous point doubles live at offsets 4, 12, 20, 28.
    alignas(8) uint8_t frame[0x24];
    lift_field<double>(frame, 4) = v[0];
    lift_field<double>(frame, 12) = v[1];
    lift_field<double>(frame, 20) = v[2];
    lift_field<double>(frame, 28) = 1.0;

    void* child = as_ptr(ext_00708000(lift_field<void*>(self, 0x268),
                                      reinterpret_cast<const char*>(&mem_00AA8DA8)));

    using ChildMethodFn = uint32_t(__thiscall*)(void* self, void* out, uint32_t a, uint32_t b, uint32_t c);
    void* vtbl = lift_field<void*>(child, 0);
    auto method = reinterpret_cast<ChildMethodFn>(lift_field<void*>(vtbl, 0x8c));
    method(child, frame, 0, 0, 0);
}
} // namespace lift_00702950

// [0x0070EED0] sub_0070EED0 (208 bytes)
namespace lift_0070EED0 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Callees take the source object as `this` (ecx) plus one out-pointer; return a value in eax.
extern void* ext_00716070(void* self, void* out); // buildAndForward24ByteObject
extern void* ext_00716110(void* self, void* out); // Matrix4x4d::toEulerAnglesDeg
extern void* ext_007165E0(void* self, void* out); // vec3BasisSignedLengths
// Member setter on a subobject: this = subobject, one value argument.
extern void ext_007873F0(void* self, void* value); // copy8Ints

// @name Class_0073xxxx::initThreeSubobjects_0070EED0
// @class Class_0073xxxx
// @summary Fills three embedded subobjects (+0x168, +0x148, +0x188) with values produced from the source object; 6D80A0 is a no-op temp destructor.
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x188 uint8_t field_0x188
void fn_0070EED0(void* self, void* src) {
    // Temporaries live in the frame at esp+8 and esp+0x28; size inferred from frame layout (0x20 each).
    unsigned char tmp1[0x20];
    unsigned char tmp2[0x20];
    auto* base = static_cast<unsigned char*>(self);

    void* r1 = ext_00716110(src, tmp1);
    ext_007873F0(base + 0x168, r1);
    ext_006D80A0();                 // destructor of tmp1 (no-op)

    void* r2 = ext_00716070(src, tmp1);
    ext_007873F0(base + 0x148, r2);
    ext_006D80A0();                 // destructor of tmp1 (no-op)

    void* r3 = ext_007165E0(src, tmp2);
    ext_007873F0(base + 0x188, r3);
    ext_006D80A0();                 // destructor of tmp2 (no-op)
}
} // namespace lift_0070EED0

// [0x0070EFA0] sub_0070EFA0 (208 bytes)
namespace lift_0070EFA0 {
// @name Class_0073xxxx::initThreeSubobjects
// @summary Auto-lifted identical-shape clone of 0x0070EED0 (Unknown::initThreeSubobjects_0070EED0).
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Callees take the source object as `this` (ecx) plus one out-pointer; return a value in eax.
extern void* ext_00716070(void* self, void* out); // buildAndForward24ByteObject
extern void* ext_00716110(void* self, void* out); // Matrix4x4d::toEulerAnglesDeg
extern void* ext_007165E0(void* self, void* out); // vec3BasisSignedLengths
// Member setter on a subobject: this = subobject, one value argument.
extern void ext_007873F0(void* self, void* value); // copy8Ints

// @class Class_0073xxxx
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x188 uint8_t field_0x188
void fn_0070EFA0(void* self, void* src) {
    // Temporaries live in the frame at esp+8 and esp+0x28; size inferred from frame layout (0x20 each).
    unsigned char tmp1[0x20];
    unsigned char tmp2[0x20];
    auto* base = static_cast<unsigned char*>(self);

    void* r1 = ext_00716110(src, tmp1);
    ext_007873F0(base + 0x1C8, r1);
    ext_006D80A0();                 // destructor of tmp1 (no-op)

    void* r2 = ext_00716070(src, tmp1);
    ext_007873F0(base + 0x1A8, r2);
    ext_006D80A0();                 // destructor of tmp1 (no-op)

    void* r3 = ext_007165E0(src, tmp2);
    ext_007873F0(base + 0x1E8, r3);
    ext_006D80A0();                 // destructor of tmp2 (no-op)
}
} // namespace lift_0070EFA0

// [0x0070F070] sub_0070F070 (208 bytes)
namespace lift_0070F070 {
// @name Class_0073xxxx::initThreeSubobjects
// @summary Auto-lifted identical-shape clone of 0x0070EED0 (Unknown::initThreeSubobjects_0070EED0).
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop
// Callees take the source object as `this` (ecx) plus one out-pointer; return a value in eax.
extern void* ext_00716070(void* self, void* out); // buildAndForward24ByteObject
extern void* ext_00716110(void* self, void* out); // Matrix4x4d::toEulerAnglesDeg
extern void* ext_007165E0(void* self, void* out); // vec3BasisSignedLengths
// Member setter on a subobject: this = subobject, one value argument.
extern void ext_007873F0(void* self, void* value); // copy8Ints

// @class Class_0073xxxx
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x188 uint8_t field_0x188
void fn_0070F070(void* self, void* src) {
    // Temporaries live in the frame at esp+8 and esp+0x28; size inferred from frame layout (0x20 each).
    unsigned char tmp1[0x20];
    unsigned char tmp2[0x20];
    auto* base = static_cast<unsigned char*>(self);

    void* r1 = ext_00716110(src, tmp1);
    ext_007873F0(base + 0x228, r1);
    ext_006D80A0();                 // destructor of tmp1 (no-op)

    void* r2 = ext_00716070(src, tmp1);
    ext_007873F0(base + 0x208, r2);
    ext_006D80A0();                 // destructor of tmp1 (no-op)

    void* r3 = ext_007165E0(src, tmp2);
    ext_007873F0(base + 0x248, r3);
    ext_006D80A0();                 // destructor of tmp2 (no-op)
}
} // namespace lift_0070F070

// [0x00702B60] sub_00702B60 (128 bytes)
namespace lift_00702B60 {
// Known callee 0x006D23B0: Fill8DwordsReturnSelf (Copies eight 32-bit stack arguments into the buffer at the hidden pointer and returns that pointer.)
extern void* ext_006D23B0(void* buf, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                              uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void); // noop
// Known callee 0x007027F0: Unknown::SubmitPointToNamedChild_007027F0 (Feeds the three doubles of a point to ext_006C9620/40/60 on the GetValueIfCountPositive object, then calls a vtable method (slot +0x8C) on the child named by mem_00AA8D90 with the homogeneous point (x, y, z, 1.0).)
extern void ext_007027F0(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild_007027F0

// @name SubmitPointFromFourDwords_00702B60
// @summary Packs four 32-bit arguments into a homogeneous point (x, y, z, 1.0) and submits it via ext_007027F0.
void fn_00702B60(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    // Eight dwords = four doubles: x = (a0,a1), y = (a2,a3), z = 0.0, w = 1.0 (high dword 0x3ff00000).
    alignas(8) uint32_t point[8];
    ext_006D23B0(point, a0, a1, a2, a3, 0u, 0u, 0u, 0x3ff00000u);
    ext_007027F0(self, point);
    ext_006D80A0();
}
} // namespace lift_00702B60

// [0x0070FBA0] sub_0070FBA0 (43 bytes)
namespace lift_0070FBA0 {
extern uint32_t ext_00707A90(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                 uint32_t a4, uint32_t a5, uint32_t a6);

// @name forwardSevenArgsTo_00707A90
// @summary Stdcall wrapper that forwards its seven stack arguments, in order, to ext_00707A90 and returns its result.
uint32_t fn_0070FBA0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                     uint32_t a4, uint32_t a5, uint32_t a6) {
    return ext_00707A90(a0, a1, a2, a3, a4, a5, a6);
}
} // namespace lift_0070FBA0

// [0x0070FE80] sub_0070FE80 (43 bytes)
namespace lift_0070FE80 {
// @name forwardSevenArgsTo
// @summary Auto-lifted identical-shape clone of 0x0070FBA0 (forwardSevenArgsTo_00707A90).
extern uint32_t ext_0070FBA0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                 uint32_t a4, uint32_t a5, uint32_t a6);

uint32_t fn_0070FE80(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                     uint32_t a4, uint32_t a5, uint32_t a6) {
    return ext_0070FBA0(a0, a1, a2, a3, a4, a5, a6);
}
} // namespace lift_0070FE80

// [0x00702360]
namespace lift_00702360 {
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_00702220(void* self, const char* s); // DispatchIfNameDiffers

// @name ObjLoader::setName
// @class ObjLoader
// @summary Stores a non-empty C string into the string member at +0x114 and notifies via sub_00702220; returns false for null/empty input.
// @field Unknown +0x114 char[] name_string
extern bool __thiscall fn_00702360(void* self, const char* s) {
    if (s == nullptr) return false;
    if (*s == '\0') return false;
    ext_006B9EC0(reinterpret_cast<char*>(self) + 0x114, s);
    ext_00702220(self, s);
    return true;
}
} // namespace lift_00702360

// [0x007023A0] sub_007023A0 (64 bytes)
namespace lift_007023A0 {
// @name FbxImporter::setName
// @summary Auto-lifted identical-shape clone of 0x00702360 (Unknown::setName).
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_007022C0(void* self, const char* s); // FbxImporter::DispatchIfNameDiffers

// @class FbxImporter
// @field Unknown +0x114 char[] name_string
extern bool __thiscall fn_007023A0(void* self, const char* s) {
    if (s == nullptr) return false;
    if (*s == '\0') return false;
    ext_006B9EC0(reinterpret_cast<char*>(self) + 0x160, s);
    ext_007022C0(self, s);
    return true;
}
} // namespace lift_007023A0

// [0x0070BE00] sub_0070BE00 (128 bytes)
namespace lift_0070BE00 {
// ecx=this, stdcall-style one float arg, result in eax
extern void* ext_006C98D0(float v); // call_resolveChain
// ecx=this, no stack args
extern void ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
extern int mem_0092A278;
extern int mem_0092A270;

// @name (none; free function)::ClampAndForward
// @class (none; free function)
// @summary Calls GetValueIfCountPositive on self, clamps x to [0.0, 1.0] (NaN and negatives become 0.0), then forwards the float result through ext_006C98D0 into ext_006CD330.
void fn_0070BE00(void* self, double x) {
    ext_006DC460(self);

    const double lo = *reinterpret_cast<const double*>(&mem_0092A278);
    const double hi = *reinterpret_cast<const double*>(&mem_0092A270);

    float v;
    if (!(x >= lo)) {
        v = static_cast<float>(lo);
    } else if (x > hi) {
        v = static_cast<float>(hi);
    } else {
        v = static_cast<float>(x);
    }

    void* r = reinterpret_cast<void*>(ext_006C98D0(v));
    ext_006CD330(r);
}
} // namespace lift_0070BE00

// [0x00701D60] sub_00701D60 (140 bytes)
namespace lift_00701D60 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x006E9030: sub_006E9030 (Auto-lifted identical-shape clone of 0x006E8E50 (Unknown::findEntryByString).)
extern void* ext_006E9030(void* self); // FbxImporter::findEntryByString
// Known callee 0x006E90D0: Unknown::findOrAllocAndInsert_006E90D0 (Scans the element array at +0x34 for an entry whose first dword equals key; if found, increments that entry's refcount at +4. Otherwise allocates a new entry (ext_006A5C62, 8 bytes), sets its key via SetValueAndFlag, and inserts it into the array via DynamicArray::InsertAt. Returns TRUE in all cases.)
extern uint8_t ext_006E90D0(void* self, uint32_t key); // MeshImporter::findOrAllocAndInsert_006E90D0
// Known callee 0x00701E10: sub_00701E10 (7B)
extern void* ext_00701E10(void* self); // getIntField0x6f0
// Known callee 0x007025B0: sub_007025B0 (Getter returning int32_t field at offset +0x10C.)
extern int32_t ext_007025B0(void* self); // getField_0x10C
// Known callee 0x00707A90: sub_00707A90 (1128B)
extern void* ext_00707A90(void* self, void* a1, int32_t a2, void* a3, void* a4, void* a5, void* a6, void* a7); // dispatchConnectionEvent
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4

// @name dispatchIfMatch_00701D60
// @summary If arg1 equals this and arg2 == 5, looks up via arg5's vtable slot +0x12c and ext_007025B0, then conditionally inserts into the element array; always forwards to ext_00707A90.
void* fn_00701D60(void* self, void* arg1, int32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6, void* arg7) {
    if (arg1 == self && arg2 == 5) {
        // eax = vtable(arg5)[+0x12c](arg5)
        void* vtbl = *reinterpret_cast<void**>(arg5);
        using VSlot = void* (*)(void*);
        VSlot slot = *reinterpret_cast<VSlot*>(reinterpret_cast<uint8_t*>(vtbl) + 0x12c);
        void* r = slot(arg5);

        // ebx = ext_007025B0(r), treated as pointer by the original code
        int32_t v = ext_007025B0(r);
        void* ebx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));

        void* obj = ext_00701E10(self);
        void* str = ext_006BADB0(obj);

        // Temporary frame object (0x4c bytes) initialised from str.
        // The original's self-pointer store at +0x68 is not modelled.
        alignas(8) uint8_t tmp[0x4c] = {};
        ext_006B9D80(tmp, static_cast<const char*>(str));

        if (ext_006E9030(ebx) == nullptr) {
            void* obj2 = ext_00701E10(self);
            ext_006E90D0(ebx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2)));
        }
    }

    // Tail-forward of the original stack arguments (callee-cleanup, ret 0x1c).
    return ext_00707A90(self, arg1, arg2, arg1, arg4, arg5, arg6, arg7);
}
} // namespace lift_00701D60

// [0x0070AEA0] sub_0070AEA0 (140 bytes)
namespace lift_0070AEA0 {
// @name dispatchIfMatch
// @summary Auto-lifted identical-shape clone of 0x00701D60 (Unknown::dispatchIfMatch_00701D60).
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x006E9030: sub_006E9030 (Auto-lifted identical-shape clone of 0x006E8E50 (Unknown::findEntryByString).)
extern void* ext_006E8E50(void* self); // FbxImporter::findEntryByString
// Known callee 0x006E90D0: Unknown::findOrAllocAndInsert_006E90D0 (Scans the element array at +0x34 for an entry whose first dword equals key; if found, increments that entry's refcount at +4. Otherwise allocates a new entry (ext_006A5C62, 8 bytes), sets its key via SetValueAndFlag, and inserts it into the array via DynamicArray::InsertAt. Returns TRUE in all cases.)
extern uint8_t ext_006E8EF0(void* self, uint32_t key); // FBXIO::findOrAddByKey_006E8EF0
// Known callee 0x00701E10: sub_00701E10 (7B)
extern void* ext_0070AF50(void* self); // getField_0x4F8
// Known callee 0x007025B0: sub_007025B0 (Getter returning int32_t field at offset +0x10C.)
extern int32_t ext_007025B0(void* self); // getField_0x10C
// Known callee 0x00707A90: sub_00707A90 (1128B)
extern void* ext_00707A90(void* self, void* a1, int32_t a2, void* a3, void* a4, void* a5, void* a6, void* a7); // dispatchConnectionEvent
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4

void* fn_0070AEA0(void* self, void* arg1, int32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6, void* arg7) {
    if (arg1 == self && arg2 == 5) {
        // eax = vtable(arg5)[+0x12c](arg5)
        void* vtbl = *reinterpret_cast<void**>(arg5);
        using VSlot = void* (*)(void*);
        VSlot slot = *reinterpret_cast<VSlot*>(reinterpret_cast<uint8_t*>(vtbl) + 0x12c);
        void* r = slot(arg5);

        // ebx = ext_007025B0(r), treated as pointer by the original code
        int32_t v = ext_007025B0(r);
        void* ebx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));

        void* obj = ext_0070AF50(self);
        void* str = ext_006BADB0(obj);

        // Temporary frame object (0x4c bytes) initialised from str.
        // The original's self-pointer store at +0x68 is not modelled.
        alignas(8) uint8_t tmp[0x4c] = {};
        ext_006B9D80(tmp, static_cast<const char*>(str));

        if (ext_006E8E50(ebx) == nullptr) {
            void* obj2 = ext_0070AF50(self);
            ext_006E8EF0(ebx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj2)));
        }
    }

    // Tail-forward of the original stack arguments (callee-cleanup, ret 0x1c).
    return ext_00707A90(self, arg1, arg2, arg1, arg4, arg5, arg6, arg7);
}
} // namespace lift_0070AEA0

// [0x0070BF50] sub_0070BF50 (128 bytes)
namespace lift_0070BF50 {
// @name ClampAndForward
// @summary Auto-lifted identical-shape clone of 0x0070BE00 (Unknown::ClampAndForward).
// ecx=this, stdcall-style one float arg, result in eax
extern void* ext_006C98E0(float v); // call_resolveChain
// ecx=this, no stack args
extern void ext_006CD330(void* self); // setField14AndNotify
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
extern int mem_0092A278;
extern int mem_0092A270;

void fn_0070BF50(void* self, double x) {
    ext_006DC460(self);

    const double lo = *reinterpret_cast<const double*>(&mem_0092A278);
    const double hi = *reinterpret_cast<const double*>(&mem_0092A270);

    float v;
    if (!(x >= lo)) {
        v = static_cast<float>(lo);
    } else if (x > hi) {
        v = static_cast<float>(hi);
    } else {
        v = static_cast<float>(x);
    }

    void* r = reinterpret_cast<void*>(ext_006C98E0(v));
    ext_006CD330(r);
}
} // namespace lift_0070BF50

// [0x00702220] sub_00702220 (160 bytes)
namespace lift_00702220 {
// sub_00704DB0 (255B): thiscall, one stack argument (the name pointer).
extern void ext_00704DB0(void* self, const uint8_t* arg); // setNameAndPropagate
// Known callee 0x00704EB0: ForwardToSubobjectVirtual154 (Tail-calls virtual slot 0x154 (index 85) of the subobject stored at this+0xF0, passing that subobject as this.)
extern uint32_t ext_00704EB0(void* self); // ForwardToSubobjectVirtual154

// @name DispatchIfNameDiffers
// @class ObjLoader
// @summary Resolves a child via virtual calls (slots 0x0C, 0x12C); if the child's name (from ext_00704EB0) differs from the stack argument, forwards the argument to ext_00704DB0.
// @field Unknown +0x00 void** vtable
// Other accessed offsets (belong to unrecovered classes, not annotated):
//   obj1+0x14 (int32 count), obj2+0x10 (child ptr), child+0x04 (node ptr), node+0x00/+0x04.
// Stack argument: ret 4, so the function takes one stack argument (name).
void fn_00702220(void* self, const uint8_t* name) {
    using VSlotRet = void* (__thiscall*)(void*);
    using VSlotRetU32 = uint32_t (__thiscall*)(void*);

    void** vt = *reinterpret_cast<void***>(self);

    // call [vtable + 0x0C] -> obj1; if obj1->count <= 0, return.
    void* obj1 = reinterpret_cast<VSlotRet>(vt[0x0C / sizeof(void*)])(self);
    int32_t count = lift_field<int32_t>(obj1, 0x14);
    if (count <= 0) {
        return;
    }

    // call [vtable + 0x0C] again -> obj2.
    void* obj2 = reinterpret_cast<VSlotRet>(vt[0x0C / sizeof(void*)])(self);

    // obj3 = obj2->[0x10]; node = obj3->[0x04]; if node && node->[0] == obj3->[0], x = node->[0x04], else x = 0.
    void* obj3 = lift_field<void*>(obj2, 0x10);
    void* node = lift_field<void*>(obj3, 0x04);
    void* x = nullptr;
    if (node != nullptr && lift_field<uint32_t>(node, 0) == lift_field<uint32_t>(obj3, 0)) {
        x = lift_field<void*>(node, 0x04);
    }

    // call [x->vtable + 0x12C] (slot 75) with this = x.
    void** xvt = *reinterpret_cast<void***>(x);
    void* target = reinterpret_cast<VSlotRet>(xvt[0x12C / sizeof(void*)])(x);
    if (target == nullptr) {
        return;
    }

    // s = ext_00704EB0(target): the candidate name string.
    const uint8_t* s = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ext_00704EB0(target)));

    // Byte-wise compare of name vs s, two bytes per step.
    // Result is 0 when equal, otherwise (name_byte < s_byte) ? -1 : 1.
    const uint8_t* a = name;
    const uint8_t* b = s;
    int cmp = 0;
    for (;;) {
        uint8_t a0 = a[0];
        uint8_t b0 = b[0];
        if (a0 != b0) {
            cmp = (a0 < b0) ? -1 : 1;
            break;
        }
        if (a0 == 0) {
            cmp = 0;
            break;
        }
        uint8_t a1 = a[1];
        uint8_t b1 = b[1];
        if (a1 != b1) {
            cmp = (a1 < b1) ? -1 : 1;
            break;
        }
        if (a1 == 0) {
            cmp = 0;
            break;
        }
        a += 2;
        b += 2;
    }

    if (cmp != 0) {
        ext_00704DB0(target, name);
    }
}
} // namespace lift_00702220

// [0x007022C0] sub_007022C0 (160 bytes)
namespace lift_007022C0 {
// @name FbxImporter::DispatchIfNameDiffers
// @summary Auto-lifted identical-shape clone of 0x00702220 (DispatchIfNameDiffers).
// sub_00704DB0 (255B): thiscall, one stack argument (the name pointer).
extern void ext_00704EC0(void* self, const uint8_t* arg); // setNameAndPropagate_00704EC0
// Known callee 0x00704EB0: ForwardToSubobjectVirtual154 (Tail-calls virtual slot 0x154 (index 85) of the subobject stored at this+0xF0, passing that subobject as this.)
extern uint32_t ext_00704FD0(void* self); // call_vfunc_9

// @class FbxImporter
// @field Unknown +0x00 void** vtable
// Other accessed offsets (belong to unrecovered classes, not annotated):
//   obj1+0x14 (int32 count), obj2+0x10 (child ptr), child+0x04 (node ptr), node+0x00/+0x04.
// Stack argument: ret 4, so the function takes one stack argument (name).
void fn_007022C0(void* self, const uint8_t* name) {
    using VSlotRet = void* (__thiscall*)(void*);
    using VSlotRetU32 = uint32_t (__thiscall*)(void*);

    void** vt = *reinterpret_cast<void***>(self);

    // call [vtable + 0x0C] -> obj1; if obj1->count <= 0, return.
    void* obj1 = reinterpret_cast<VSlotRet>(vt[0x0C / sizeof(void*)])(self);
    int32_t count = lift_field<int32_t>(obj1, 0x14);
    if (count <= 0) {
        return;
    }

    // call [vtable + 0x0C] again -> obj2.
    void* obj2 = reinterpret_cast<VSlotRet>(vt[0x0C / sizeof(void*)])(self);

    // obj3 = obj2->[0x10]; node = obj3->[0x04]; if node && node->[0] == obj3->[0], x = node->[0x04], else x = 0.
    void* obj3 = lift_field<void*>(obj2, 0x10);
    void* node = lift_field<void*>(obj3, 0x04);
    void* x = nullptr;
    if (node != nullptr && lift_field<uint32_t>(node, 0) == lift_field<uint32_t>(obj3, 0)) {
        x = lift_field<void*>(node, 0x04);
    }

    // call [x->vtable + 0x12C] (slot 75) with this = x.
    void** xvt = *reinterpret_cast<void***>(x);
    void* target = reinterpret_cast<VSlotRet>(xvt[0x12C / sizeof(void*)])(x);
    if (target == nullptr) {
        return;
    }

    // s = ext_00704EB0(target): the candidate name string.
    const uint8_t* s = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ext_00704FD0(target)));

    // Byte-wise compare of name vs s, two bytes per step.
    // Result is 0 when equal, otherwise (name_byte < s_byte) ? -1 : 1.
    const uint8_t* a = name;
    const uint8_t* b = s;
    int cmp = 0;
    for (;;) {
        uint8_t a0 = a[0];
        uint8_t b0 = b[0];
        if (a0 != b0) {
            cmp = (a0 < b0) ? -1 : 1;
            break;
        }
        if (a0 == 0) {
            cmp = 0;
            break;
        }
        uint8_t a1 = a[1];
        uint8_t b1 = b[1];
        if (a1 != b1) {
            cmp = (a1 < b1) ? -1 : 1;
            break;
        }
        if (a1 == 0) {
            cmp = 0;
            break;
        }
        a += 2;
        b += 2;
    }

    if (cmp != 0) {
        ext_00704EC0(target, name);
    }
}
} // namespace lift_007022C0

// [0x0070A030] sub_0070A030 (208 bytes)
namespace lift_0070A030 {
extern void __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711F00(void* self, uint32_t arg1, uint32_t arg2); // setName_00711F00
// Known callee 0x00712A70: sub_00712A70 (Returns constant 0x11.)
extern uint32_t __cdecl ext_00712A70(uint32_t unused); // returnConst_0X11
// Known callee 0x00711DA0: SetSubobjectField28 (Calls ext_0071E680(self) to get a subobject pointer, then stores the stack argument into that subobject's dword at +0x28 (thiscall, ret 4).)
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __thiscall ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x00710F80: UnknownBitfield::setOrClearBits (Sets (flag != 0) or clears (flag == 0) the bits in mask within the DWORD pointed to by target.)
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint32_t flag); // UnknownBitfield::setOrClearBits
// Known callee 0x00711DC0: Unknown::SetSubObjectAt0x0C (Fetches the subobject via ext_0071E680(self) and stores the stack argument at its +0x0C.)
extern void __thiscall ext_00711DC0(void* self, uint32_t value); // SetSubObjectAt0x0C
extern void __thiscall ext_006FB650(void* self, uint32_t arg1, uint32_t arg2); // call_call_readAndPopulateNode
// Metadata-only callee 0x006F9B20 (returns constant 0x9); not called by the bytes at 0x0070A030.

// @name initAndNotify
// @summary Constructor-style init: sets vtable 0x994D90, stores arg6 at +0x78, configures subobjects via ext_ calls, optionally calls ext_006FB650, dispatches vtable slot 0xE0 on arg1 with self, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x78 uint32_t field_0x78
void* fn_0070A030(void* self, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
    ext_007111D0(self);
    lift_field<uint32_t>(self, 0x00) = 0x994D90;
    lift_field<uint32_t>(self, 0x78) = arg6;
    ext_00711D40(self, arg2, arg1, 0, 0);
    ext_00711F00(self, arg2, 0);
    uint32_t r = ext_00712A70(0);
    ext_00711DA0(self, r);
    void* target = ext_0071E680(self);
    ext_00710F80(target, 0x40, arg4);
    target = ext_0071E680(self);
    ext_00710F80(target, 1, 1);
    ext_00711DC0(self, arg3);
    if (arg5 != 0) {
        ext_006FB650(self, arg5, 0);
    }
    // Virtual call: arg1->vtable[0xE0] (thiscall: ecx = arg1, stack = self).
    void* vtbl = lift_field<void*>(arg1, 0x00);
    auto slot = reinterpret_cast<void(__thiscall*)(void*, void*)>(lift_field<void*>(vtbl, 0xE0));
    slot(arg1, self);
    return self;
}
} // namespace lift_0070A030

// [0x0070FBF0]
namespace lift_0070FBF0 {
// Known callee 0x0070FB00: sub_0070FB00 (Auto-lifted identical-shape clone of 0x006EA030 (Unknown::initWithValue).)
extern void* ext_0070FB00(void* self, uint32_t arg); // initWithValue

// @name initWithValueAndDefaults_0070FBF0
// @summary Calls the base initWithValue helper, then sets the vtable pointer and two default fields.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xE8 uint32_t field_0xE8
// @field Unknown +0xEC float field_0xEC
void* fn_0070FBF0(void* self, uint32_t arg) {
    ext_0070FB00(self, arg);
    lift_field<uint32_t>(self, 0xE8) = 0u;
    lift_field<uint32_t>(self, 0x00) = 0x995CACu;
    lift_field<float>(self, 0xEC) = std::bit_cast<float>(0x40490000u);
    return self;
}
} // namespace lift_0070FBF0

// [0x00702CE0]
namespace lift_00702CE0 {
extern uint32_t* __thiscall ext_006D23B0(
    void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void __thiscall ext_007028A0(void* self, void* vec4); // TextureVideoClip::SubmitPointToNamedChild
extern void __thiscall ext_006D80A0(void* self); // noop

// @name SubmitPoint3DWithOne_00702CE0
// @summary Constructs a 4-double vector (x, y, z, 1.0) on the stack and submits it to ext_007028A0.
extern void __thiscall fn_00702CE0(
    void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    uint32_t buf[8];
    ext_006D23B0(buf, a0, a1, a2, a3, a4, a5, 0x00000000u, 0x3FF00000u);
    ext_007028A0(self, buf);
    ext_006D80A0(buf);
}
} // namespace lift_00702CE0

// [0x00702DE0]
namespace lift_00702DE0 {
// @name SubmitPoint2D_00702DE0
// @summary Constructs a 4-double point/vector (a0..a3, 1.0, 1.0) and submits it to a child via ext_00702950.


extern uint32_t* __thiscall ext_006D23B0(
    uint32_t* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void __thiscall ext_00702950(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild
extern void __thiscall ext_006D80A0(void* self); // noop

extern void __thiscall fn_00702DE0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    uint32_t buf[8];
    ext_006D23B0(buf, a0, a1, a2, a3, 0, 0x3ff00000u, 0, 0x3ff00000u);
    ext_00702950(self, buf);
    ext_006D80A0(buf);
}
} // namespace lift_00702DE0

// [0x00701F70] sub_00701F70 (159 bytes)
namespace lift_00701F70 {
// Metadata-only references from the original asm. The bytes of 0x00701F70 itself
// (0x00701F70..0x00701F8E) never call these or touch mem_00B5E758; they belong to
// neighbouring code (0x00701FA0..0x00701FEF) that the check attributes to this range.
// They are only address-taken below, so no call or read is emitted.
extern void ext_006A6C87();
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0
extern void ext_00701FC0();
extern void ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern int mem_00B5E758;

// @name mapSelectorToToken
// @summary Maps a selector argument to one of two constant tokens: 0 -> 0x00AABBC4, 1 -> 0x00AABBCC, anything else -> 0.
extern DWORD __stdcall fn_00701F70(DWORD selector) {
    (void)&ext_006A6C87;
    (void)&ext_006E73B0;
    (void)&ext_00701FC0;
    (void)&ext_007641C0;
    (void)&mem_00B5E758;

    if (selector == 0) {
        return 0x00AABBC4u;
    }
    if (selector == 1) {
        return 0x00AABBCCu;
    }
    return 0;
}
} // namespace lift_00701F70

// [0x00707460] sub_00707460 (159 bytes)
namespace lift_00707460 {
// Known callee 0x007839F0: Unknown::dispatchCallbacksReverse (Iterates callbacks in reverse order with active iterator linking, stopping early if arg2+0x4 is non-zero.)
extern uint32_t __fastcall ext_007839F0(void* self, int edx_unused, void* arg1, void* arg2); // dispatchCallbacksReverse

// Stack frame handed to ext_007839F0 by address (its arg2). Layout mirrors the
// original local area at [esp+8 .. esp+0x28): offsets are the asm's.
// Pointer-valued slots are void* (4 bytes on the 32-bit target).
struct DispatchFrame {
    uint32_t tag;        // +0x00  constant 0x52362
    uint8_t  flag;       // +0x04  zeroed; callee stops early if the dword here is non-zero
    uint8_t  pad_05[3];  // +0x05
    void*    arg1;       // +0x08  copy of first stack arg (compared against self)
    uint32_t field_0c;   // +0x0C  dword at *(self+0x04)
    void*    field_10;   // +0x10  self+0x04 pointer
    uint32_t field_14;   // +0x14  dword at *(node)
    void*    field_18;   // +0x18  node pointer
    uint32_t arg2;       // +0x1C  copy of second stack arg
};

// @name dispatchIfSelfMatches_00707460
// @summary If arg1 equals self, gathers a small iterator state from self and a3 and dispatches to self+0x68 via ext_007839F0; always returns 1.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x68 void* field_0x68
BOOLEAN __fastcall fn_00707460(void* self, int edx_unused, void* a1, uint32_t a2, void* a3, uint32_t a4_unused) {
    (void)edx_unused;
    (void)a4_unused;

    if (a1 != self) {
        return 1;
    }

    DispatchFrame f{};
    f.tag = 0x52362;
    f.flag = 0;
    f.arg1 = a1;
    f.arg2 = a2;

    // self->+0x04 chain
    if (self != nullptr) {
        void* p4 = lift_field<void*>(self, 0x04);
        f.field_0c = lift_field<uint32_t>(p4, 0x00);
        f.field_10 = p4;
    } else {
        f.field_0c = 0;
        f.field_10 = nullptr;
    }

    // a3 -> P -> Q -> R chain; R's dword and pointer are the last two slots
    uint32_t node_val = 0;
    void* node = nullptr;
    void* p = lift_field<void*>(a3, 0x04);
    if (p != nullptr && lift_field<uint32_t>(p, 0x00) == lift_field<uint32_t>(a3, 0x00)) {
        void* q = lift_field<void*>(p, 0x04);
        if (q != nullptr) {
            void* r = lift_field<void*>(q, 0x04);
            node_val = lift_field<uint32_t>(r, 0x00);
            node = r;
        }
    }
    f.field_14 = node_val;
    f.field_18 = node;

    void* callee_self = lift_field<void*>(self, 0x68);
    if (callee_self != nullptr) {
        ext_007839F0(callee_self, 0, nullptr, &f);
    }

    return 1;
}
} // namespace lift_00707460

// [0x0070DD00] Unknown::releaseEntryLists_0070DD00 (176 bytes)
namespace lift_0070DD00 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, one argument.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 via the imported CRT free if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156

static inline void* addrToPtr(DWORD address) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(address));
}

// Releases every non-null entry of the pointer list whose header sits at self+listOffset,
// then resets that list header.
// List header layout: +0x00 DWORD count, +0x10 DWORD* entries (32-bit addresses).
static void releaseEntryList(void* self, ptrdiff_t listOffset) {
    DWORD count = lift_field<DWORD>(self, listOffset);
    while (count != 0) {
        --count;
        DWORD* entries = reinterpret_cast<DWORD*>(addrToPtr(lift_field<DWORD>(self, listOffset + 0x10)));
        DWORD entry = entries[count];
        if (entry != 0) {
            ext_006B9D70(addrToPtr(entry));
            ext_006A5C5C(addrToPtr(entry));
        }
    }
    ext_006D2250(static_cast<char*>(self) + listOffset);
}

// @name FbxExporter::releaseEntryLists_0070DD00
// @class FbxExporter
// @summary Releases the entries of three pointer lists at +0x88, +0xA0 and +0xB8, resetting each list header.
// @field Unknown +0x88 DWORD field_0x88
// @field Unknown +0x98 DWORD field_0x98
// @field Unknown +0xA0 DWORD field_0xA0
// @field Unknown +0xB0 DWORD field_0xB0
// @field Unknown +0xB8 DWORD field_0xB8
// @field Unknown +0xC8 DWORD field_0xC8
void fn_0070DD00(void* self) {
    releaseEntryList(self, 0x88);
    releaseEntryList(self, 0xA0);
    releaseEntryList(self, 0xB8);
}
} // namespace lift_0070DD00

// [0x00704D00]
namespace lift_00704D00 {
extern void ext_006DC2C0(); // Object::releaseChildrenAndDestroy_006DC2C0
extern int mem_008BBD58;
extern int mem_00995708;

// @name destroyWithOwnedObject_00704D00
// @summary Destructor: sets vtable, calls vtable slot 1 (arg 0) on owned object at +0xF0, then runs base teardown 0x6DC2C0.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 void* field_0xF0
void fn_00704D00(void* self) {
    (void)&mem_008BBD58;
    lift_field<uint32_t>(self, 0) = 0x995708;
    void* obj = lift_field<void*>(self, 0xF0);
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, int)>(vt[1])(obj, 0);
    reinterpret_cast<void (*)(void*)>(&ext_006DC2C0)(self);
}
} // namespace lift_00704D00

// [0x0070DAA0] sub_0070DAA0 (176 bytes)
namespace lift_0070DAA0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// SEH frame handler pushed by the prologue (boilerplate, not a call)
extern void ext_008BC5B5();
// IAT slot for MSVCR80!sprintf (called through the slot, not by name)
extern void* mem_00925218;
// Format string literal at 0x00AABE90 (contents not verified here)
extern const char mem_00AABE90[];

// @name FbxImporter::initFromFormattedIndex_0070DAA0
// @class FbxImporter
// @summary Builds a temporary Unknown; if n >= 0, formats n+1 into a 256-byte buffer and assigns it to the temp, then copies the temp into self via initOrCopy, destroys the temp, and returns self.
void* fn_0070DAA0(void* self, int32_t n) {
    using SprintfFn = int (*)(char*, const char*, ...);
    (void)&ext_008BC5B5; // metadata-only: SEH handler address from the prologue

    // Local temporary object (opaque here; 0x4C bytes of stack in the original)
    alignas(8) uint8_t tmp[0x4C] = {};
    char buf[0x100] = {};

    ext_006B9D10(tmp);

    if (n >= 0) {
        (*reinterpret_cast<SprintfFn*>(&mem_00925218))(buf, mem_00AABE90, n + 1);
        ext_006B9EC0(tmp, buf);
    }

    ext_006B9D20(self, tmp);
    ext_006B9D70(tmp);
    return self;
}
} // namespace lift_0070DAA0

// [0x0070B040] sub_0070B040 (119 bytes)
namespace lift_0070B040 {
extern void __fastcall ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name destructor_0070B040
// @summary Destructor: sets vtable, calls virtual slot 1 on member +0xF0 with 0, destroys sub-objects at +0x140 and +0xF4, then base teardown.
// @field Unknown +0xF0 void* field_0xF0
void fn_0070B040(void* self) {
    char* p = static_cast<char*>(self);
    *reinterpret_cast<unsigned*>(p) = 0x995B04;
    void* obj = *reinterpret_cast<void**>(p + 0xF0);
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vt[1])(obj, 0);
    ext_007641C0(p + 0x140);
    ext_006B9D70(p + 0xF4);
    ext_006DC2C0(self);
}
} // namespace lift_0070B040

// [0x00709D70]
namespace lift_00709D70 {
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name Object::dispatchRect
// @class Object
// @summary Sends event 0x14, stores/forwards a 32-byte payload to the sub-handler or +0x80 buffer, then sends event 0x15.
// @field Object +0x00 void* vtable
// @field Object +0x54 int32_t field_0x54
// @field Object +0x80 uint32_t payload_0x80

struct Payload32 { uint32_t v[8]; };

typedef void (__fastcall *DispatchFn)(void* self, void* edx, int a, int b, void* obj, const void* data, void* c, int d);

extern void __fastcall fn_00709D70(void* self, void* /*edx*/, const Payload32* a1, int /*a2*/, int /*a3*/, int /*a4*/)
{
    char* base = reinterpret_cast<char*>(self);
    void** vtbl = *reinterpret_cast<void***>(base);
    DispatchFn dispatch = reinterpret_cast<DispatchFn>(vtbl[0x38 / 4]);
    Payload32* dst = reinterpret_cast<Payload32*>(base + 0x80);

    dispatch(self, nullptr, 0, 0x14, self, a1, dst, 0);

    if (*reinterpret_cast<int32_t*>(base + 0x54) != 0) {
        Payload32 copy = *a1;
        char* h = reinterpret_cast<char*>(ext_0071E680(self));
        int32_t v = ext_006BC380(self);
        typedef void (__fastcall *HandlerFn)(int32_t ecx, void* edx, Payload32 p);
        HandlerFn fn = *reinterpret_cast<HandlerFn*>(h + 0x14);
        fn(v, nullptr, copy);
    } else {
        *dst = *a1;
    }

    vtbl = *reinterpret_cast<void***>(base);
    dispatch = reinterpret_cast<DispatchFn>(vtbl[0x38 / 4]);
    dispatch(self, nullptr, 0, 0x15, self, a1, nullptr, 0);
}
} // namespace lift_00709D70

// [0x00709CB0]
namespace lift_00709CB0 {
// @name Object::getCachedBlock32
// @class Object
// @summary Optionally refreshes a cached 32-byte block via a callback, then copies it to the output buffer.
// @field Object +0x08 void* callback_ctx
// @field Object +0x50 void* refresh_fn
// @field Object +0x80 uint32_t block_0
// @field Object +0x84 uint32_t block_1
// @field Object +0x88 uint32_t block_2
// @field Object +0x8C uint32_t block_3
// @field Object +0x90 uint32_t block_4
// @field Object +0x94 uint32_t block_5
// @field Object +0x98 uint32_t block_6
// @field Object +0x9C uint32_t block_7

typedef const uint32_t* (__attribute__((thiscall)) *RefreshFn)(void* ctx, uint32_t* tmp);

void __attribute__((thiscall)) sub_00709CB0(void* self, uint32_t* out, uint32_t, uint32_t, uint32_t) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    alignas(8) uint32_t tmp[8];
    void* fn = *reinterpret_cast<void**>(base + 0x50);
    uint32_t* cache = reinterpret_cast<uint32_t*>(base + 0x80);
    if (fn) {
        void* ctx = *reinterpret_cast<void**>(base + 0x08);
        const uint32_t* src = reinterpret_cast<RefreshFn>(fn)(ctx, tmp);
        for (int i = 0; i < 8; ++i) cache[i] = src[i];
    }
    for (int i = 0; i < 8; ++i) out[i] = cache[i];
}
} // namespace lift_00709CB0

// [0x00706E30] sub_00706E30 (188 bytes)
namespace lift_00706E30 {
// Known callee 0x00706DD0: AllocAndInitUnknown_00706DD0 (Allocates 0x4C bytes via MFC operator new and initializes the Unknown object if allocation succeeds.)
extern void* __thiscall ext_00706DD0(void* self); // AllocAndInitUnknown_00706DD0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern int mem_00B5EB80;

// Read virtual slot at byte offset `byteOff` of `obj`'s vtable (32-bit layout: 4-byte slots).
static inline void* vslot(void* obj, uintptr_t byteOff) {
    void* const* vt = *reinterpret_cast<void* const* const*>(obj);
    return vt[byteOff / sizeof(uint32_t)];
}

// @name resetChildString_00706E30
// @summary Ensures child object at +0x58 exists, refreshes it through vtable slots with a C string, and frees the child when its string getter reports empty.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x58 void* field_0x58
void __thiscall fn_00706E30(void* self, const char* s) {
    void* child = lift_field<void*>(self, 0x58);
    if (child == nullptr) {
        child = ext_00706DD0(self);
        lift_field<void*>(self, 0x58) = child;
    }

    using SlotA4 = void(__thiscall*)(void*, int, const void*, const char*, int);
    using SlotA0 = void(__thiscall*)(void*, int);
    using Slot3CStr = void(__thiscall*)(void*, int, int, void*, const char*, int32_t);
    using Slot3C = void(__thiscall*)(void*, int, int, void*, int32_t);

    const void* memArg = static_cast<const void*>(&mem_00B5EB80);

    reinterpret_cast<SlotA4>(vslot(self, 0xa4))(self, 0xb, memArg, s, -1);

    int32_t g1 = ext_006E7460(lift_field<void*>(self, 0x58));
    reinterpret_cast<Slot3CStr>(vslot(self, 0x3c))(self, 0, 0x1d, self, s, g1);

    ext_006B9EC0(lift_field<void*>(self, 0x58), s);

    reinterpret_cast<SlotA0>(vslot(self, 0xa0))(self, 1);

    reinterpret_cast<SlotA4>(vslot(self, 0xa4))(self, 0xf, memArg, s, -1);

    int32_t g2 = ext_006E7460(lift_field<void*>(self, 0x58));
    reinterpret_cast<Slot3C>(vslot(self, 0x3c))(self, 0, 0x1d, self, g2);

    child = lift_field<void*>(self, 0x58);
    if (child != nullptr) {
        const char* str = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(child))));
        if (*str == '\0') {
            ext_006B9D70(child);
            ext_006A5C5C(child);
            lift_field<void*>(self, 0x58) = nullptr;
            return;
        }
    }
    lift_field<void*>(self, 0x58) = child;
}
} // namespace lift_00706E30

// [0x00702130]
namespace lift_00702130 {
extern void ext_006D80A0(void* self); // noop
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0

// @name destructor_00702130
// @summary Destructor: sets vtable, notifies the object at +0x268 via vtable slot 1, destroys embedded members, then runs base teardown.
// @field Unknown +0x268 void* field_0x268
void fn_00702130(void* self)
{
    char* p = static_cast<char*>(self);
    *reinterpret_cast<unsigned int*>(p) = 0x0099549C;
    void* obj = *reinterpret_cast<void**>(p + 0x268);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[1])(obj, 0);
    ext_006D80A0(p + 0x258);
    ext_006D80A0(p + 0x248);
    ext_006B9D70(p + 0x1F8);
    ext_006B9D70(p + 0x1AC);
    ext_006B9D70(p + 0x160);
    ext_006B9D70(p + 0x114);
    ext_006DC2C0(self);
}
} // namespace lift_00702130

// [0x0070D7E0]
namespace lift_0070D7E0 {
extern void* ext_006B9D10(void* ecx); // InitAndReturnSelf
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern int32_t __thiscall ext_0070CF50(void* self, int32_t index); // getBoundedEntry_0070CF50
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char mem_008BCB18[];

// @name lookupAndApplyEntry
// @summary Looks up a bounded table entry as a string, resolves it through a vtable call on a sibling object, and applies the result if valid.
// @field Unknown +0x4C int32_t field_0x4C
extern bool __thiscall fn_0070D7E0(void* self, void* other, int32_t index) {
    (void)mem_008BCB18;
    uint8_t str[0x4C];
    ext_006B9D10(str);
    void** obj = reinterpret_cast<void**>(static_cast<intptr_t>(ext_006C9360(other)));
    int32_t entry = ext_0070CF50(self, index);
    ext_006B9EC0(str, reinterpret_cast<const char*>(static_cast<intptr_t>(entry)));
    void** vtbl = *reinterpret_cast<void***>(obj);
    int32_t key = ext_006E7460(str);
    int32_t r = reinterpret_cast<int32_t(__thiscall*)(void*, int32_t)>(vtbl[0x28 / sizeof(void*)])(obj, key);
    if (r != -1) {
        void** vt2 = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vt2[0x10 / sizeof(void*)])(obj, r);
        ext_006B9D70();
        return true;
    }
    ext_006B9D70();
    return false;
}
} // namespace lift_0070D7E0

// [0x0070D7A0] sub_0070D7A0 (52 bytes)
namespace lift_0070D7A0 {
// Known callee 0x0070D7E0: Unknown::lookupAndApplyEntry (Looks up a bounded table entry as a string, resolves it through a vtable call on a sibling object, and applies the result if valid.)
extern bool __thiscall ext_0070D7E0(void* self, void* other, int32_t index); // lookupAndApplyEntry
// Known callee 0x00732CB0: sub_00732CB0 (Empty function (returns immediately).)
extern void __stdcall ext_00732CB0(int a1); // noop
// Known callee 0x0070CF00: sub_0070CF00 (Getter returning int32_t field at offset +0x58.)
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58

// @name applyAllEntries
// @summary Calls ext_0070D7E0(self, arg, i) for each i in [0, ext_0070CF00(self)), then calls ext_00732CB0(arg); returns void (callee cleans its stack, ret 4).
void __thiscall fn_0070D7A0(void* self, void* arg) {
    const int32_t count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        ext_0070D7E0(self, arg, i);
    }
    ext_00732CB0(static_cast<int>(reinterpret_cast<uintptr_t>(arg)));
}
} // namespace lift_0070D7A0

// [0x00706D00] sub_00706D00 (201 bytes)
namespace lift_00706D00 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (thiscall; returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006BA7E0: sub_006BA7E0 (thiscall; bool result in AL.)
extern uint8_t ext_006BA7E0(void* self, const char* s); // call_compare
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00706DD0: AllocAndInitUnknown_00706DD0 (Allocates 0x4C bytes and initializes the Unknown object.)
extern void* ext_00706DD0(); // AllocAndInitUnknown_00706DD0
extern int mem_00B5EB80;

// Read the slot at byte offset `off` of the vtable pointed to by obj's first word.
static inline void* vtable_slot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name setChildString_00706D00
// @summary Sets the child Unknown at +0x50 from a C string (allocating it if absent), via virtual calls on self; clears the child when it is empty.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x50 void* childUnknown
void __thiscall fn_00706D00(void* self, const char* s) {
    using VSlot4 = void (*)(void*, intptr_t, intptr_t, intptr_t, intptr_t);
    using VSlot6 = void (*)(void*, intptr_t, intptr_t, intptr_t, intptr_t, intptr_t, intptr_t);
    using VSlot1 = void (*)(void*, intptr_t);

    const intptr_t sVal = reinterpret_cast<intptr_t>(s);
    const intptr_t memVal = reinterpret_cast<intptr_t>(&mem_00B5EB80);

    // If a child already exists, bail out unless ext_006BA7E0 accepts the string.
    if (lift_field<void*>(self, 0x50) != nullptr) {
        if (!ext_006BA7E0(lift_field<void*>(self, 0x50), s)) {
            return;
        }
    }

    // Allocate the child on demand.
    if (lift_field<void*>(self, 0x50) == nullptr) {
        lift_field<void*>(self, 0x50) = ext_00706DD0();
    }

    reinterpret_cast<VSlot4>(vtable_slot(self, 0xA4))(self, 0xA, memVal, sVal, -1);

    {
        void* child = lift_field<void*>(self, 0x50);
        int32_t v = ext_006E7460(child);
        reinterpret_cast<VSlot6>(vtable_slot(self, 0x3C))(
            self, 0, 0x1B, reinterpret_cast<intptr_t>(self), sVal, v, 0);
    }

    ext_006B9EC0(lift_field<void*>(self, 0x50), s);

    reinterpret_cast<VSlot1>(vtable_slot(self, 0xA0))(self, 0);

    reinterpret_cast<VSlot4>(vtable_slot(self, 0xA4))(self, 0xE, memVal, sVal, -1);

    {
        void* child = lift_field<void*>(self, 0x50);
        int32_t v = ext_006E7460(child);
        reinterpret_cast<VSlot6>(vtable_slot(self, 0x3C))(
            self, 0, 0x1C, reinterpret_cast<intptr_t>(self), v, 0, 0);
    }

    // Drop the child when its string at +0 is empty; otherwise keep it.
    void* child = lift_field<void*>(self, 0x50);
    if (child != nullptr) {
        const char* text = reinterpret_cast<const char*>(static_cast<intptr_t>(ext_006E7460(child)));
        if (*text == '\0') {
            ext_006B9D70(child);
            ext_006A5C5C(child);
            child = nullptr;
        }
    }
    lift_field<void*>(self, 0x50) = child;
}
} // namespace lift_00706D00

// [0x0070D400] sub_0070D400 (46 bytes)
namespace lift_0070D400 {
// Known callee 0x006FE1C0: Unknown::releaseAllNestedByKeys_006FE1C0
extern void ext_006FE1C0(void* self); // Class_0073xxxx::releaseAllNestedByKeys_006FE1C0
// Known callee 0x0077FA70: Unknown::flushIndexedElements_0077FA70
extern void ext_0077FA70(void* self); // flushIndexedElements_0077FA70

// @name releaseAllThenFlushElements_0070D400
// @summary Releases nested keys for self, then for each pointer in the array at +0x68 (count at +0x58), then flushes indexed elements of self.
// @field Unknown +0x58 int32_t elementCount
// @field Unknown +0x68 void** elements
void fn_0070D400(void* self) {
    ext_006FE1C0(self);

    const int32_t count = lift_field<int32_t>(self, 0x58);
    for (int32_t i = 0; i < count; ++i) {
        // Array base is re-read each iteration, matching the original code.
        void** elements = lift_field<void**>(self, 0x68);
        ext_006FE1C0(elements[i]);
    }

    ext_0077FA70(self);
}
} // namespace lift_0070D400

// [0x0070D2A0] sub_0070D2A0 (112 bytes)
namespace lift_0070D2A0 {
// Known callee 0x0077FA70: Unknown::flushIndexedElements_0077FA70 (For each element of the child object at +0x04, calls virtual slot 5 on self with that element, then clears the child pointer.)
extern void ext_0077FA70(void* self); // flushIndexedElements_0077FA70
// Known callee 0x006FE1C0: Unknown::releaseAllNestedByKeys_006FE1C0 (For each index in [0, ext_006D91C0()), takes two entries from ext_006FDF70 (one via ext_006BC380, one via ext_00715550) and releases every key in their nested DynArrays against the container at self+0x0C; then clears self+0x0C.)
extern void ext_006FE1C0(void* self); // Class_0073xxxx::releaseAllNestedByKeys_006FE1C0
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) -- cdecl, one stack arg (free-like)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.) -- register arg (ECX)
extern void ext_006B9D70(void* p); // FbxImporter::thunk_detachAndRelease

// @name teardownNestedResources_0070D2A0
// @summary Flushes the child at +0x04, releases nested keys for each entry of the +0x68 array, frees the +0x58 buffer, then releases each pointer in the +0x70 array and frees its buffer.
// @field Unknown +0x04 void* childPtr
// @field Unknown +0x58 int32_t entryCount
// @field Unknown +0x68 void** entryArray
// @field Unknown +0x70 int32_t bufferCount
// @field Unknown +0x80 void** bufferArray
void fn_0070D2A0(void* self) {
    // Flush child at +0x04, preserving the child pointer value.
    void* savedChild = lift_field<void*>(self, 0x04);
    ext_0077FA70(self);
    const int32_t n = lift_field<int32_t>(self, 0x58);
    lift_field<void*>(self, 0x04) = savedChild;

    // Release nested keys for each entry of the +0x68 array.
    for (int32_t i = 0; i < n; ++i) {
        void** entries = lift_field<void**>(self, 0x68);
        ext_006FE1C0(entries[i]);
    }

    // Free the buffer embedded at +0x58.
    ext_006D2250(static_cast<unsigned char*>(self) + 0x58);

    // Walk the +0x70 array from the end: free each non-null pointer.
    int32_t k = lift_field<int32_t>(self, 0x70);
    while (k != 0) {
        void** buffers = lift_field<void**>(self, 0x80);
        --k;
        void* p = buffers[k];
        if (p != nullptr) {
            ext_006B9D70(p);
            ext_006A5C5C(p);
        }
    }

    // Free the buffer embedded at +0x70.
    ext_006D2250(static_cast<unsigned char*>(self) + 0x70);
}
} // namespace lift_0070D2A0

// [0x00709250]
namespace lift_00709250 {
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern void* __thiscall ext_00708D10(void* self, int32_t target_index); // FindNthMatchingItem
extern uint32_t __thiscall ext_00708D70(void* self); // CountSubObjectsMatching0x40
extern uint8_t __thiscall ext_00711A80(void* self); // CompareSubObjectWith0x40
extern uint32_t __thiscall ext_00712000(void* self); // getSubobjectField_00712000

// @name CopyMatchingSubObjects_00709250
// @summary Copies matching subobjects from another object if compatible and names match.
// @field Unknown +0x00 void** vtable
extern void __thiscall fn_00709250(void* self, void* other) {
    if (self == other) {
        return;
    }

    auto** other_vtable = *reinterpret_cast<void***>(other);
    auto** self_vtable = *reinterpret_cast<void***>(self);

    using GetTypeFn = uint32_t(__thiscall*)(void*);
    using IsCompatibleFn = uint8_t(__thiscall*)(void*, uint32_t);
    using CopyFromFn = void(__thiscall*)(void*, void*);

    uint32_t other_type = reinterpret_cast<GetTypeFn>(other_vtable[0x18 / 4])(other);
    if (!reinterpret_cast<IsCompatibleFn>(self_vtable[0x14 / 4])(self, other_type)) {
        return;
    }

    uint32_t count = ext_00708D70(other);
    if (count == 0) {
        return;
    }

    for (uint32_t i = 0; i < count; ++i) {
        void* src_item = ext_00708D10(other, static_cast<int32_t>(i));
        if (!src_item) {
            continue;
        }

        const char* src_name = reinterpret_cast<const char*>(ext_00712000(src_item));
        void* dst_item = reinterpret_cast<void*>(ext_00708000(self, src_name));
        if (!dst_item) {
            continue;
        }

        if (!ext_00711A80(dst_item)) {
            continue;
        }

        const char* s1 = reinterpret_cast<const char*>(ext_00712000(src_item));
        const char* s2 = reinterpret_cast<const char*>(ext_00712000(dst_item));
        if (std::strcmp(s1, s2) == 0) {
            auto** dst_vtable = *reinterpret_cast<void***>(dst_item);
            reinterpret_cast<CopyFromFn>(dst_vtable[0x94 / 4])(dst_item, src_item);
        }
    }
}
} // namespace lift_00709250

// [0x007024A0]
namespace lift_007024A0 {
// @name setCameraMode
// @summary Sets the camera/view mode at +0x10C and updates the target object's mode at +0x268 -> +0x380.
// @field this +0x10C uint32_t field_0x10C
// @field this +0x110 uint32_t field_0x110
// @field this +0x268 void* field_0x268


void __thiscall sub_007024A0(void* self, uint32_t mode) {
    lift_field<uint32_t>(self, 0x10C) = mode;

    void* target = nullptr;
    uint32_t mapped = 0;

    switch (mode) {
        case 1: {
            uint32_t sub = lift_field<uint32_t>(self, 0x110);
            if (sub == 0) {
                mapped = 2;
            } else if (sub == 1) {
                mapped = 3;
            } else if (sub == 2) {
                mapped = 1;
            } else {
                return;
            }
            target = lift_field<void*>(self, 0x268);
            break;
        }
        case 2:
            target = lift_field<void*>(self, 0x268);
            mapped = 4;
            break;
        case 3:
            target = lift_field<void*>(self, 0x268);
            mapped = 5;
            break;
        case 4:
            target = lift_field<void*>(self, 0x268);
            mapped = 8;
            break;
        case 5:
            target = lift_field<void*>(self, 0x268);
            mapped = 9;
            break;
        case 6:
            target = lift_field<void*>(self, 0x268);
            mapped = 0;
            break;
        case 7:
            target = lift_field<void*>(self, 0x268);
            mapped = 6;
            break;
        default:
            target = lift_field<void*>(self, 0x268);
            mapped = 10;
            break;
    }

    lift_field<uint32_t>(target, 0x380) = mapped;
}
} // namespace lift_007024A0

// [0x00703BE0]
namespace lift_00703BE0 {

extern uint32_t mem_00925284; // IAT: MSVCR80!_HUGE (pointer to double)
extern uint32_t mem_00B5E9C8;
extern uint32_t mem_00B5E9CC;
extern double mem_00B5E9C0;

// @name getFieldPtr_0x1F8
// @class FbxExporter
// @summary Returns pointer to member at offset 0x1F8
// @field Unknown +0x1F8 uint8_t field_0x1F8
uint32_t __fastcall sub_00703BE0(uint32_t ecx, uint32_t edx)
{
    (void)edx;
    return ecx + 0x1F8u;
}

void __cdecl initHugeValGlobal_00703C10()
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E9C8 = src[0];
    mem_00B5E9CC = src[1];
}

void __cdecl initNegHugeValGlobal_00703C40()
{
    const double* src = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E9C0 = -(*src);
}

} // namespace lift_00703BE0

// [0x00702AF0] sub_00702AF0 (80 bytes)
namespace lift_00702AF0 {
// @name TextureVideoClip::ForwardValueToNamedChild_00702AF0
// @class TextureVideoClip
// @summary Forwards a float-converted value through ext_006DC460/ext_006C9740/ext_006CD330, then invokes vtable slot +0x80 with the double value on the child named mem_00AABAE4 under field +0x268.
// @field Unknown +0x268 void* field_0x268

extern void* ext_006DC460(void* self); // GetValueIfCountPositive
extern void* ext_006C9740(void* self, float value); // call_resolveChain
extern void ext_006CD330(void* self); // setField14AndNotify
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern char mem_00AABAE4;

void fn_00702AF0(void* self, double value) {
    void* r = ext_006DC460(self);
    void* p = ext_006C9740(r, static_cast<float>(value));
    ext_006CD330(p);

    void* child = ext_00708000(lift_field<void*>(self, 0x268),
                               reinterpret_cast<const char*>(&mem_00AABAE4));

    using VirtualFn = void (*)(void*, double);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(child);
    VirtualFn fn = *reinterpret_cast<VirtualFn*>(vtable + 0x80);
    fn(child, value);
}
} // namespace lift_00702AF0

// [0x0070BCC0] sub_0070BCC0 (80 bytes)
namespace lift_0070BCC0 {
// @name SetValueTriple
// @summary Resolves a child object via GetValueIfCountPositive, converts three doubles at values[0..2] to floats, and applies each through sub-object setters (ext_006C9870, ext_006C9890, ext_006C98B0) followed by ext_006CD330.

void* __thiscall ext_006DC460(void* self);
void* __thiscall ext_006C9870(void* self, float val);
void* __thiscall ext_006C9890(void* self, float val);
void* __thiscall ext_006C98B0(void* self, float val);
void* __thiscall ext_006CD330(void* self);

extern void* __thiscall fn_0070BCC0(void* self, const double* values) {
    void* base = ext_006DC460(self);

    void* h0 = ext_006C9870(base, static_cast<float>(values[0]));
    ext_006CD330(h0);

    void* h1 = ext_006C9890(base, static_cast<float>(values[1]));
    ext_006CD330(h1);

    void* h2 = ext_006C98B0(base, static_cast<float>(values[2]));
    return ext_006CD330(h2);
}
} // namespace lift_0070BCC0

// [0x0070BEA0] sub_0070BEA0 (96 bytes)
namespace lift_0070BEA0 {
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
extern void* ext_006C98F0(float v); // call_resolveChain
extern void ext_006CD330(void* self); // setField14AndNotify

extern int mem_0092A278;
extern int mem_0092A270;
extern int mem_00995B40;

// @name (none; free function)::ClampScaleAndForward
// @class (none; free function)
// @summary Calls GetValueIfCountPositive on self, clamps x to [0.0, 1.0] (NaN and negatives become 0.0), scales by 128.0, and forwards the float result through ext_006C98F0 into ext_006CD330.
void fn_0070BEA0(void* self, double x) {
    ext_006DC460(self);

    const double lo = *reinterpret_cast<const double*>(&mem_0092A278);
    const double hi = *reinterpret_cast<const double*>(&mem_0092A270);
    const double scale = *reinterpret_cast<const double*>(&mem_00995B40);

    double clamped;
    if (!(x >= lo)) {
        clamped = lo;
    } else if (x > hi) {
        clamped = hi;
    } else {
        clamped = x;
    }

    float v = static_cast<float>(clamped * scale);
    void* r = ext_006C98F0(v);
    ext_006CD330(r);
}
} // namespace lift_0070BEA0

// [0x00700A40] sub_00700A40 (128 bytes)
namespace lift_00700A40 {
extern void* ext_006DC460(void* self); // GetValueIfCountPositive
extern void* ext_006C9490(void* self, float value); // call_resolveChain
extern void* ext_006C94B0(void* self, float value); // call_resolveChain
extern void* ext_006C94D0(void* self, float value); // call_resolveChain
extern void ext_006CD330(void* self); // setField14AndNotify
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern char mem_00AA8CEC;

// @name FbxImporter::ForwardVec3ToNamedChild
// @class FbxImporter
// @summary If field +0x04 is set, forwards three doubles as floats through it; then invokes the virtual method (slot +0x8C) of the child named "mem_00AA8CEC" under field +0x0C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_00700A40(void* self, const double* vec) {
    void* first = lift_field<void*>(self, 0x04);
    if (first != nullptr) {
        void* r = ext_006DC460(first);
        ext_006CD330(ext_006C9490(r, static_cast<float>(vec[0])));
        ext_006CD330(ext_006C94B0(r, static_cast<float>(vec[1])));
        ext_006CD330(ext_006C94D0(r, static_cast<float>(vec[2])));
    }

    void* child = ext_00708000(lift_field<void*>(self, 0x0C),
                               reinterpret_cast<const char*>(&mem_00AA8CEC));

    using VirtualFn = void (*)(void*, const double*, uint32_t, uint32_t, uint32_t);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(child);
    VirtualFn fn = *reinterpret_cast<VirtualFn*>(vtable + 0x8C);
    fn(child, vec, 0, 0, 0);
}
} // namespace lift_00700A40

// [0x00708B00]
namespace lift_00708B00 {
// @name Container::InsertItem
// @class Container
// @summary Inserts an item at the end of the dynamic array at +0xC0 with pre/post virtual notifications.
// @field Container +0x00 void** vtable
// @field Container +0xC0 uint32_t array_count


uint32_t __thiscall ext_00711A60(void* self, int32_t arg);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_006D2200(void* self, int32_t index);

int32_t __thiscall fn_00708B00(void* self, void* item) {
    void** vtable = *reinterpret_cast<void***>(self);
    auto notify = reinterpret_cast<void(__thiscall*)(void*, int32_t, void*, uint32_t)>(
        vtable[0xD0 / sizeof(void*)]
    );

    uint32_t flag0 = ext_00711A60(item, 0);
    notify(self, 8, item, flag0);

    uint32_t count = lift_field<uint32_t>(self, 0xC0);
    void* arr = reinterpret_cast<uint8_t*>(self) + 0xC0;
    ext_006D2170(arr, static_cast<int32_t>(count), &item);

    vtable = *reinterpret_cast<void***>(self);
    notify = reinterpret_cast<void(__thiscall*)(void*, int32_t, void*, uint32_t)>(
        vtable[0xD0 / sizeof(void*)]
    );
    uint32_t flag1 = ext_00711A60(item, 0);
    notify(self, 11, item, flag1);

    return -1;
}

int32_t __thiscall fn_00708B60(void* self, int32_t index) {
    if (index <= -1) {
        return 1;
    }

    void** data = lift_field<void**>(self, 0xD0);
    void* item = data[index];

    void** vtable = *reinterpret_cast<void***>(self);
    auto notify = reinterpret_cast<void(__thiscall*)(void*, int32_t, void*, uint32_t)>(
        vtable[0xD0 / sizeof(void*)]
    );
    uint32_t flag0 = ext_00711A60(item, 0);
    notify(self, 9, item, flag0);

    vtable = *reinterpret_cast<void***>(self);
    auto on_remove = reinterpret_cast<void(__thiscall*)(void*, void*)>(
        vtable[0xEC / sizeof(void*)]
    );
    on_remove(self, item);

    void* arr = reinterpret_cast<uint8_t*>(self) + 0xC0;
    ext_006D2200(arr, index);

    vtable = *reinterpret_cast<void***>(self);
    notify = reinterpret_cast<void(__thiscall*)(void*, int32_t, void*, uint32_t)>(
        vtable[0xD0 / sizeof(void*)]
    );
    uint32_t flag1 = ext_00711A60(item, 0);
    notify(self, 12, item, flag1);

    return 0;
}
} // namespace lift_00708B00

// [0x00704DB0]
namespace lift_00704DB0 {
extern uint32_t __thiscall ext_00704EB0(void* self); // ForwardToSubobjectVirtual154
extern bool __thiscall ext_00702360(void* self, const char* s); // ObjLoader::setName

template <typename Fn>
static inline Fn vslot(void* obj, size_t offset) {
    auto* vtbl = *reinterpret_cast<uint8_t* const*>(obj);
    return *reinterpret_cast<const Fn*>(vtbl + offset);
}

// @name setNameAndPropagate
// @summary Sets the object's name via its +0xF0 subobject and propagates it to type-2 child items.
// @field Unknown +0xF0 void* field_0xF0
extern bool __thiscall fn_00704DB0(void* self, const char* name) {
    if (!name || name[0] == '\0') {
        return false;
    }

    const char* current = reinterpret_cast<const char*>(ext_00704EB0(self));
    if (current != nullptr) {
        const char* cur2 = reinterpret_cast<const char*>(ext_00704EB0(self));
        if (std::strcmp(cur2, name) == 0) {
            return true;
        }
    }

    void* subobj = lift_field<void*>(self, 0xF0);
    using SetNameFn = void(__thiscall*)(void*, const char*);
    vslot<SetNameFn>(subobj, 0x150)(subobj, name);

    using GetListFn = uint8_t*(__thiscall*)(void*);
    uint8_t* list = vslot<GetListFn>(self, 0xC)(self);
    int32_t count = lift_field<int32_t>(list, 0x18);
    if (count <= 0) {
        return true;
    }

    int32_t i = 0;
    do {
        list = vslot<GetListFn>(self, 0xC)(self);
        int32_t idx = lift_field<int32_t>(list, 0x14) + i;
        uint8_t* base = lift_field<uint8_t*>(list, 0x10);
        uint8_t* entry = base + idx * 12;

        uint32_t* handle = *reinterpret_cast<uint32_t**>(entry + 4);
        void* obj = nullptr;
        if (handle != nullptr && *handle == *reinterpret_cast<uint32_t*>(entry)) {
            obj = *reinterpret_cast<void**>(handle + 1);
        }

        using GetSubFn = void*(__thiscall*)(void*);
        void* sub = vslot<GetSubFn>(obj, 0x12C)(obj);

        using GetTypeFn = int32_t(__thiscall*)(void*);
        if (vslot<GetTypeFn>(sub, 0x8)(sub) == 2) {
            const char* updated = reinterpret_cast<const char*>(ext_00704EB0(self));
            ext_00702360(sub, updated);
        }

        ++i;
        list = vslot<GetListFn>(self, 0xC)(self);
    } while (i < lift_field<int32_t>(list, 0x18));

    return true;
}
} // namespace lift_00704DB0

// [0x00709140]
namespace lift_00709140 {
extern uint8_t __thiscall ext_00711A50(void* self); // CompareArgWithTwo
extern uint32_t __thiscall ext_00712000(void* self); // getSubobjectField_00712000

// @name CopySubObjectsByIndex_00709140
// @summary Copies matching subobjects by index from another object if compatible and names match.
// @field Unknown +0x00 void** vtable
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xd0 void** field_0xd0
extern void __thiscall fn_00709140(void* self, void* other) {
    if (self == other) {
        return;
    }

    auto** other_vtable = *reinterpret_cast<void***>(other);
    auto** self_vtable = *reinterpret_cast<void***>(self);

    using GetTypeFn = uint32_t(__thiscall*)(void*);
    using IsCompatibleFn = uint8_t(__thiscall*)(void*, uint32_t);
    using CopyFromFn = void(__thiscall*)(void*, void*);

    uint32_t other_type = reinterpret_cast<GetTypeFn>(other_vtable[0x18 / 4])(other);
    if (!reinterpret_cast<IsCompatibleFn>(self_vtable[0x14 / 4])(self, other_type)) {
        return;
    }

    int32_t other_count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(other) + 0xc0);
    int32_t self_count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0xc0);
    uint32_t min_count = static_cast<uint32_t>(self_count < other_count ? self_count : other_count);
    if (min_count == 0) {
        return;
    }

    for (uint32_t i = 0; i < min_count; ++i) {
        auto** other_items = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(other) + 0xd0);
        auto** self_items = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(self) + 0xd0);

        void* src_item = other_items[i];
        void* dst_item = self_items[i];
        if (!src_item || !dst_item) {
            continue;
        }

        if (ext_00711A50(src_item) != 0) {
            continue;
        }
        if (ext_00711A50(dst_item) != 0) {
            continue;
        }

        const char* s1 = reinterpret_cast<const char*>(ext_00712000(src_item));
        const char* s2 = reinterpret_cast<const char*>(ext_00712000(dst_item));
        if (std::strcmp(s1, s2) == 0) {
            auto** dst_vtable = *reinterpret_cast<void***>(dst_item);
            reinterpret_cast<CopyFromFn>(dst_vtable[0x94 / 4])(dst_item, src_item);
        }
    }
}
} // namespace lift_00709140

// [0x00704EC0]
namespace lift_00704EC0 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int __thiscall ext_00704FD0(void* self); // call_vfunc_9
extern bool __thiscall ext_007023A0(void* self, const char* s); // FbxImporter::setName

template <typename Fn>
static inline Fn vslot(void* obj, size_t offset) {
    auto* vtbl = *reinterpret_cast<uint8_t* const*>(obj);
    return *reinterpret_cast<const Fn*>(vtbl + offset);
}

// @name setNameAndPropagate_00704EC0
// @summary Sets the object's name via its +0xF0 subobject (+0x820) and propagates it to type-2 child items.
// @field Unknown +0xF0 uint8_t* field_0xF0
extern bool __thiscall fn_00704EC0(void* self, const char* name) {
    if (!name || name[0] == '\0') {
        return false;
    }

    uint8_t* subobj = lift_field<uint8_t*>(self, 0xF0);
    const char* current = reinterpret_cast<const char*>(ext_006E7460(subobj + 0x820));
    if (std::strcmp(current, name) == 0) {
        return true;
    }

    ext_006B9EC0(lift_field<uint8_t*>(self, 0xF0) + 0x820, name);

    using GetListFn = uint8_t*(__thiscall*)(void*);
    uint8_t* list = vslot<GetListFn>(self, 0xC)(self);
    int32_t count = lift_field<int32_t>(list, 0x18);
    if (count <= 0) {
        return true;
    }

    int32_t i = 0;
    do {
        list = vslot<GetListFn>(self, 0xC)(self);
        int32_t idx = lift_field<int32_t>(list, 0x14) + i;
        uint8_t* base = lift_field<uint8_t*>(list, 0x10);
        uint8_t* entry = base + idx * 12;

        uint32_t* handle = *reinterpret_cast<uint32_t**>(entry + 4);
        void* obj = nullptr;
        if (handle != nullptr && *handle == *reinterpret_cast<uint32_t*>(entry)) {
            obj = *reinterpret_cast<void**>(handle + 1);
        }

        using GetSubFn = void*(__thiscall*)(void*);
        void* sub = vslot<GetSubFn>(obj, 0x12C)(obj);

        using GetTypeFn = int32_t(__thiscall*)(void*);
        if (vslot<GetTypeFn>(sub, 0x8)(sub) == 2) {
            const char* updated = reinterpret_cast<const char*>(ext_00704FD0(self));
            ext_007023A0(sub, updated);
        }

        ++i;
        list = vslot<GetListFn>(self, 0xC)(self);
    } while (i < lift_field<int32_t>(list, 0x18));

    return true;
}
} // namespace lift_00704EC0

// [0x00700650] sub_00700650 (82 bytes)
namespace lift_00700650 {
// Known callee 0x00712FC0: lookupTriggerOrGlobal (cdecl, one const char* arg, returns DWORD).
extern uint32_t ext_00712FC0(const char* name); // lookupTriggerOrGlobal
// Known callee 0x00712A80: classifyKnownGlobalPtr (cdecl, one DWORD arg, returns small code).
extern uint32_t ext_00712A80(uint32_t value); // classifyKnownGlobalPtr
// Known callee 0x0071E680: sub_0071E680 (thiscall, returns pointer to subobject at +0x40).
extern void* ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x00710F80: UnknownBitfield::setOrClearBits (target, mask, flag).
extern void ext_00710F80(void* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits
// Known callee 0x00711CF0: SetOrClearFlags78 (self, mask, flag).
extern void ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78

// @name SetOrClearFlags78
// @class CTriggerHelper
// @summary Looks up a name, classifies it, calls vtable slot 0xDC on self with (name, class, lookup, 0, 0, 0), then sets bit 2 in the returned object's +0x40 subobject and bit 8 in its +0x78 dword.
// @field CTriggerHelper +0x0 void** vtable
void fn_00700650(void* self, const char* name) {
    // edi = lookup result; eax = classification of that result.
    uint32_t lookup = ext_00712FC0(name);
    uint32_t classCode = ext_00712A80(lookup);

    // Virtual call: vtable slot at offset 0xDC on self, thiscall,
    // args (name, classCode, lookup, 0, 0, 0); result object -> esi.
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fnAddr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0xDC));
    using VFunc = uint32_t(__thiscall*)(void*, const char*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    uint32_t resultRaw = reinterpret_cast<VFunc>(static_cast<uintptr_t>(fnAddr))(
        self, name, classCode, lookup, 0, 0, 0);
    void* result = reinterpret_cast<void*>(static_cast<uintptr_t>(resultRaw));

    // Subobject at +0x40 of result gets bit 2 set (flag = 1).
    void* sub = ext_0071E680(result);
    ext_00710F80(sub, 0x2, 1);

    // Dword at +0x78 of result gets bit 8 set (flag = 1).
    ext_00711CF0(result, 0x8, 1);
}
} // namespace lift_00700650

// [0x00701D00]
namespace lift_00701D00 {
// Callee signatures reflect the original calling conventions:
//   ext_00712FC0: cdecl, one stack arg (name).
//   ext_00712A80: cdecl, one stack arg (value from ext_00712FC0), caller cleans.
//   ext_0071E680: this in ecx only.
//   ext_00710F80 / ext_00711CF0: this/target in ecx, (mask, flag) on stack.
extern uint32_t __cdecl ext_00712FC0(const char* name); // lookupTriggerOrGlobal
extern uint32_t __cdecl ext_00712A80(uint32_t value); // classifyKnownGlobalPtr
extern void* __thiscall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits
extern void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78

// Virtual slot at vtable+0xDC: thiscall, six stack args, callee cleans.
typedef uint32_t(__thiscall* VirtualSlotFn)(void* self, uint32_t a1, uint32_t a2,
                                            uint32_t a3, uint32_t a4, uint32_t a5,
                                            uint32_t a6);

// @name dispatchLookupAndConfigure_00701D00
// @summary Looks up a name, classifies the result, invokes vtable slot 0xDC on self, then sets bit 0x2 on the returned object's bitfield and bit 0x8 in the flags at +0x78 via helper calls.
// @field Unknown +0x00 uint32_t vtable
void __thiscall fn_00701D00(void* self, uint32_t arg1, const char* name) {
    uint32_t r = ext_00712FC0(name);
    uint32_t cls = ext_00712A80(r);

    uint32_t vtbl = lift_field<uint32_t>(self, 0x00);
    void* vtblPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl));
    uint32_t slot = lift_field<uint32_t>(vtblPtr, 0xDC);
    auto vfn = reinterpret_cast<VirtualSlotFn>(static_cast<uintptr_t>(slot));

    uint32_t obj = vfn(self, arg1, cls, r, 0, 0, 0);
    void* o = reinterpret_cast<void*>(static_cast<uintptr_t>(obj));

    void* sub = ext_0071E680(o);
    ext_00710F80(sub, 2, 1);
    ext_00711CF0(o, 8, 1);
}
} // namespace lift_00701D00

// [0x0070E2F0] sub_0070E2F0 (144 bytes)
namespace lift_0070E2F0 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t ext_00708000(void* self, const char* name); // FindChildByName_00708000
// Known callee 0x00712FC0: lookupTriggerOrGlobal (Returns mem_00AAC0A0 if name is "Trigger", otherwise looks up name in mem_00B5FA68 via ext_00782E70.)
extern uint32_t ext_00712FC0(const char* name); // lookupTriggerOrGlobal
// Known callee 0x00712A80: classifyKnownGlobalPtr (Calls ext_006D91C0 for non-null ptr, then maps ptr to a small code by identity against known globals (else 0 / 0xC).)
extern uint32_t ext_00712A80(uint32_t ptr); // classifyKnownGlobalPtr
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x00710F80: UnknownBitfield::setOrClearBits (Sets (flag != 0) or clears (flag == 0) the bits in mask within the DWORD pointed to by target.)
extern void ext_00710F80(void* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits
// Known callee 0x00711CF0: SetOrClearFlags78 (Sets (flag != 0) or clears (flag == 0) the bits in mask within the dword at +0x78.)
extern void ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78

// "Trigger" name string literal pushed at 0x0070E319.
extern const char mem_00AABEBC[];

// @name Class_0073xxxx::updateChildTrigger_0070E2F0
// @class Class_0073xxxx
// @summary If self->child (+0x04) is non-null, resolves child's sub-object, and if no child named by the arg is found, looks up "Trigger", classifies it, then applies bit/flag updates to the resulting object and calls its vtable slot +0x80.
// @field Unknown +0x04 void* field_0x04
void fn_0070E2F0(void* self, void* arg) {
    void* const child = lift_field<void*>(self, 0x04);
    if (child == nullptr) {
        return;
    }

    // child->vtbl[+0x0C]() : no-arg virtual returning object pointer (32-bit vtable: 4-byte slots).
    void** const childVtbl = *reinterpret_cast<void***>(child);
    using FnNoArg = void* (__thiscall*)(void*);
    void* const edi = reinterpret_cast<FnNoArg>(childVtbl[0x0C / 4])(child);

    const int32_t t = ext_006E7460(arg);
    const char* const name = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(t)));
    if (ext_00708000(edi, name) != 0) {
        return;
    }

    const uint32_t esiVal = ext_00712FC0(mem_00AABEBC);
    void* const esi = reinterpret_cast<void*>(static_cast<uintptr_t>(esiVal));
    const uint32_t rA = ext_00712A80(esiVal);

    // edi->vtbl[+0xDC](t2, rA, esi, 0, 0, 0) : virtual with 6 stack args; result -> esi.
    void** const ediVtbl = *reinterpret_cast<void***>(edi);
    const int32_t t2 = ext_006E7460(arg);
    using FnVirt6 = void* (__thiscall*)(void*, int32_t, uint32_t, void*, uint32_t, uint32_t, uint32_t);
    void* const obj = reinterpret_cast<FnVirt6>(ediVtbl[0xDC / 4])(edi, t2, rA, esi, 0u, 0u, 0u);

    void* const sub = ext_0071E680(obj);
    ext_00710F80(sub, 2u, 1);

    ext_00711CF0(obj, 8u, 1);

    // obj->vtbl[+0x80](0, 0)
    void** const objVtbl = *reinterpret_cast<void***>(obj);
    using FnTwoArg = void(__thiscall*)(void*, uint32_t, uint32_t);
    reinterpret_cast<FnTwoArg>(objVtbl[0x80 / 4])(obj, 0u, 0u);
}
} // namespace lift_0070E2F0

// [0x0070D350] sub_0070D350 (170 bytes)
namespace lift_0070D350 {
extern void ext_0077FA30(void* self, void* arg); // forEachElement_0077FA30
extern int32_t ext_0070CF50(void* self, int32_t index); // getBoundedEntry_0070CF50
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int32_t ext_007025B0(void* self); // getField_0x10C
extern void ext_006FE0D0(void* self, void* container); // Class_0073xxxx::setContainerAndAcquireNestedByKeys_006FE0D0
extern void ext_0070E2F0(void* self, void* arg); // Class_0073xxxx::updateChildTrigger_0070E2F0
extern void ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease

// @name updateEntriesFromArg_0070D350
// @summary Forwards arg to ext_0077FA30, then for each index below the count at +0x58 fetches an entry, initializes a local object from it, passes the arg's +0x10C value and the slot's element into ext_006FE0D0, calls ext_0070E2F0 with the local, and destroys it; finally repeats the +0x10C hand-off against self.
// @field Unknown +0x58 int32_t count
// @field Unknown +0x68 void* entries
void fn_0070D350(void* self, void* arg) {
    // SEH frame setup/teardown and EH state writes ([esp+0x64]) are compiler
    // boilerplate and are omitted.

    ext_0077FA30(self, arg);

    int32_t count = lift_field<int32_t>(self, 0x58);
    for (int32_t i = 0; i < count; ++i) {
        int32_t entry = ext_0070CF50(self, i);

        // Local object (fills the frame between esp and the EH state slot).
        alignas(4) uint8_t tmp[0x54] = {};
        ext_006B9D80(tmp, reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(entry))));

        void* elemSlot = static_cast<uint8_t*>(lift_field<void*>(self, 0x68))
                       + 4 * static_cast<size_t>(i);

        int32_t v = ext_007025B0(arg);
        void* elem = lift_field<void*>(elemSlot, 0);
        ext_006FE0D0(elem, reinterpret_cast<void*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(v))));

        ext_0070E2F0(self, tmp);
        ext_006B9D70(tmp);
    }

    int32_t tail = ext_007025B0(arg);
    ext_006FE0D0(self, reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(tail))));
}
} // namespace lift_0070D350

// [0x0070CBF0]
namespace lift_0070CBF0 {
extern void* ext_006D7880(void* self, uint32_t arg1); // Class_0073xxxx::ConstructWithEmbeddedBuffer
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* ext_00714570(void* self);
void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2);
void ext_0070E380(void* self);

extern uint8_t mem_00995B50[];

// @name ctor_0070CBF0
// @summary Constructs object: runs base constructor, initializes eight InitClampedMin1 sub-objects at +0x40..+0xB8 (each with its +0x14 self-pointer), one at +0xD0, one at +0x150, sets vtable 0x995B50, then runs the thunk at 0x70E380 and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 uint8_t field_0x58
// @field Unknown +0x6C void* field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x84 void* field_0x84
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x9C void* field_0x9C
// @field Unknown +0xA0 uint8_t field_0xA0
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0xB8 uint8_t field_0xB8
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xD0 uint8_t field_0xD0
// @field Unknown +0x150 uint8_t field_0x150
void* fn_0070CBF0(void* self, uint32_t arg1) {
    (void)&mem_00995B50;
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_006D7880(self, arg1);

    uint8_t* s40 = base + 0x40;
    ext_006D2130(s40, 0x10, 4);
    *reinterpret_cast<void**>(s40 + 0x14) = s40 + 0x10;

    uint8_t* s58 = base + 0x58;
    ext_006D2130(s58, 0x10, 4);
    *reinterpret_cast<void**>(s58 + 0x14) = s58 + 0x10;

    uint8_t* s70 = base + 0x70;
    ext_006D2130(s70, 0x10, 4);
    *reinterpret_cast<void**>(s70 + 0x14) = s70 + 0x10;

    uint8_t* s88 = base + 0x88;
    ext_006D2130(s88, 0x10, 4);
    *reinterpret_cast<void**>(s88 + 0x14) = s88 + 0x10;

    uint8_t* sA0 = base + 0xA0;
    ext_006D2130(sA0, 0x10, 4);
    *reinterpret_cast<void**>(sA0 + 0x14) = sA0 + 0x10;

    uint8_t* sB8 = base + 0xB8;
    ext_006D2130(sB8, 0x10, 4);
    *reinterpret_cast<void**>(sB8 + 0x14) = sB8 + 0x10;

    ext_00714570(base + 0xD0);

    ext_006E73B0(base + 0x150, 0xAABD94, 0xA);

    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_00995B50);
    ext_0070E380(self);

    return self;
}
} // namespace lift_0070CBF0

// [0x00705830] sub_00705830 (302 bytes)
namespace lift_00705830 {
extern uint32_t mem_00AABD24; // global generation counter (u32, initial 1)
extern uint32_t mem_00B5EB80; // tag address passed to virtual notifications

// Virtual slot at vtable+0xA4: (this, code, tag, 0, -1)
using NotifyFn = void(__thiscall*)(void* self, uint32_t code, uint32_t tag, uint32_t zero, int32_t minusOne);
// Virtual slot at vtable+0x3C: (this, 0, code, this, 0, 0, 0)
using CommitFn = void(__thiscall*)(void* self, uint32_t zero0, uint32_t code, void* self2,
                                   uint32_t zero1, uint32_t zero2, uint32_t zero3);

// Resolves a function pointer stored at byte offset `byteOffset` in the object's vtable.
template <typename Fn>
inline Fn lift_vslot(void* self, ptrdiff_t byteOffset) {
    uint8_t* vtbl = lift_field<uint8_t*>(self, 0);
    return reinterpret_cast<Fn>(lift_field<void*>(vtbl, byteOffset));
}

// @name updateFlagBits_00705830
// @summary Stores a new flag word at +0x84; on bit0 or bit1 changes, notifies vtable slots (bit0 also bumps the global generation counter).
// @field Unknown +0x00 void* vtablePtr
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
bool __thiscall fn_00705830(void* self, uint32_t arg) {
    uint32_t& flags = lift_field<uint32_t>(self, 0x84);
    uint32_t& generation = lift_field<uint32_t>(self, 0x88);
    const uint32_t tag = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5EB80));

    const uint32_t oldFlags = flags;
    if (oldFlags == arg) {
        // Unchanged: only the bit0 path can still notify.
        if (oldFlags & 1) {
            lift_vslot<NotifyFn>(self, 0xA4)(self, 0x19, tag, 0, static_cast<int32_t>(-1));
            lift_vslot<CommitFn>(self, 0x3C)(self, 0, 0x1A, self, 0, 0, 0);
        }
        return false;
    }

    const uint32_t diff = oldFlags ^ arg;
    flags = arg;

    if (diff & 1) {
        if (arg & 1) {
            generation = ++mem_00AABD24;
            lift_vslot<NotifyFn>(self, 0xA4)(self, 6, tag, 0, static_cast<int32_t>(-1));
            lift_vslot<CommitFn>(self, 0x3C)(self, 0, 0x18, self, 0, 0, 0);
        } else {
            lift_vslot<NotifyFn>(self, 0xA4)(self, 7, tag, 0, static_cast<int32_t>(-1));
            lift_vslot<CommitFn>(self, 0x3C)(self, 0, 0x19, self, 0, 0, 0);
        }
    } else if (arg & 1) {
        generation = ++mem_00AABD24;
        lift_vslot<NotifyFn>(self, 0xA4)(self, 0x19, tag, 0, static_cast<int32_t>(-1));
        lift_vslot<CommitFn>(self, 0x3C)(self, 0, 0x1A, self, 0, 0, 0);
    }

    if (diff & 2) {
        // Bit1 changed: notify with 0x10 when newly set, 0x11 when cleared.
        const uint32_t code = (arg & 2) ? 0x10u : 0x11u;
        lift_vslot<NotifyFn>(self, 0xA4)(self, code, tag, 0, static_cast<int32_t>(-1));
    }
    return true;
}
} // namespace lift_00705830

// [0x0070DB50]
namespace lift_0070DB50 {
// Callees and globals referenced by the original asm.
extern void* __thiscall ext_006BAAF0(void* self, void* out, uint32_t mode); // ObjLoader::trimAndAssign_006BAAF0
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006BA920(void* self, void* dst, uint32_t count); // FbxExporter::copyTailInto_006BA920
extern int32_t __thiscall ext_006BA7A0(void* self, void* arg); // String::compareNotEqual
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern char mem_00AABEA4[];

// 0x4c-byte string object passed by value on the stack.
struct alignas(8) Str4c {
    unsigned char bytes[0x4c];
};

// @name copyWithShapeSuffix_0070DB50
// @class FbxImporter
// @summary Copies the trimmed string argument into out, appending " (Shape)" unless it already ends with it; returns out.
void* __stdcall fn_0070DB50(void* out, Str4c src) {
    alignas(8) unsigned char trimmed[0x4c];
    alignas(8) unsigned char shape[0x4c];
    alignas(8) unsigned char tail[0x4c];

    ext_006BAAF0(&src, trimmed, 0);
    ext_006B9D80(shape, mem_00AABEA4);
    int32_t n = ext_006B99C0(shape);
    void* t = ext_006BA920(trimmed, tail, static_cast<uint32_t>(n));
    bool needSuffix = ext_006BA7A0(t, shape) != 0;
    ext_006B9D70(tail);
    if (needSuffix) {
        ext_006BA1C0(trimmed, shape);
    }
    ext_006B9D20(out, trimmed);
    ext_006B9D70(shape);
    ext_006B9D70(trimmed);
    ext_006B9D70(&src);
    return out;
}
} // namespace lift_0070DB50

// [0x00709350] sub_00709350 (327 bytes)
namespace lift_00709350 {
// Callees (thiscall/fastcall as in the disassembly).
extern void* __thiscall ext_006B9D80(void* self, const char* s);    // Unknown::initAssignCString_006B9D80
extern int32_t __fastcall ext_00706AF0(void* self);             // sub_00706AF0 (identical-shape clone of 0x00706EF0)
extern int32_t __fastcall ext_006E7460(void* self);             // sub_006E7460 (int32 getter at +0x0)
extern void __thiscall ext_006B9D70(void* self);                    // sub_006B9D70 (jump thunk to 0x006B9970, object teardown)

// @name applyFlaggedOps_00709350
// @summary Conditionally dispatches virtual calls on self and p per flag bits (0x2, 0x4, 0x8, 0x40); the 0x40 path builds two temp strings from virtual/getter results and tears them down. Returns true when 0x2 or 0x40 is set.
bool __thiscall fn_00709350(void* self, void* p, uint32_t flags, uint32_t a3, uint32_t a4) {
    using VFnP1  = void(__thiscall*)(void* self, uint32_t arg);
    using VFnPtr1 = void(__thiscall*)(void* self, void* arg);
    using VFnS4  = void(__thiscall*)(void* self, int32_t mode, void* who, void* other, uint32_t extra);
    using VFnRet = const char*(__thiscall*)(void* self);
    using VFnI1  = void(__thiscall*)(void* self, int32_t v);

    bool result = false;

    // flag 0x2: p->vt[63](self)
    if (flags & 0x2) {
        void** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<VFnPtr1>(vt[63])(p, self);
        result = true;
    }

    // flag 0x4: self->vt[69](self, 2, self, p, a4)
    if (flags & 0x4) {
        void** vt = *reinterpret_cast<void***>(self);
        reinterpret_cast<VFnS4>(vt[69])(self, 2, self, p, a4);
    }

    // flag 0x8: self->vt[69](self, 1, self, p, a4)
    if (flags & 0x8) {
        void** vt = *reinterpret_cast<void***>(self);
        reinterpret_cast<VFnS4>(vt[69])(self, 1, self, p, a4);
    }

    // flag 0x40: build two temp strings and tear them down.
    if (flags & 0x40) {
        alignas(4) uint8_t obj1[16] = {};
        alignas(4) uint8_t obj2[16] = {};

        void** vtp = *reinterpret_cast<void***>(p);
        const char* s = reinterpret_cast<VFnRet>(vtp[35])(p);
        ext_006B9D80(obj1, s);

        int32_t v = ext_00706AF0(p);
        ext_006B9D80(obj2, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));

        vtp = *reinterpret_cast<void***>(p);
        reinterpret_cast<VFnP1>(vtp[70])(p, a3);
        vtp = *reinterpret_cast<void***>(p);
        reinterpret_cast<VFnP1>(vtp[1])(p, 0);

        int32_t g2 = ext_006E7460(obj2);
        void** vts = *reinterpret_cast<void***>(self);
        reinterpret_cast<VFnI1>(vts[36])(self, g2);

        int32_t g1 = ext_006E7460(obj1);
        vts = *reinterpret_cast<void***>(self);
        reinterpret_cast<VFnI1>(vts[34])(self, g1);

        result = true;

        ext_006B9D70(obj2);
        ext_006B9D70(obj1);
    }

    return result;
}
} // namespace lift_00709350

// [0x007057B0] sub_007057B0 (16 bytes)
namespace lift_007057B0 {
// Known callee 0x00783FD0: Container::releaseChildBitmapSlot (Clears the child's id bit in the slot-block bitmap (copy-on-write as needed), zeroes the id->index table entry, and resets the child's id fields.)
extern void ext_00783FD0(void* self, void* other); // Container::releaseChildBitmapSlot

// @name Node::releaseChildAt_007057B0
// @class Node
// @summary If the pointer at +0x40 is non-null, releases that child's bitmap slot via ext_00783FD0 (child, this); otherwise does nothing.
// @field Unknown +0x40 void* field_0x40
void fn_007057B0(void* self) {
    auto* base = reinterpret_cast<unsigned char*>(self);
    void* child = *reinterpret_cast<void**>(base + 0x40);
    if (child != nullptr) {
        ext_00783FD0(child, self);
    }
}
} // namespace lift_007057B0

// [0x007052F0]
namespace lift_007052F0 {
// @name ctorInitThreeArrays_007052F0
// @summary Constructor: calls base initializer ext_006FA030, zeroes header fields, sets vtable to 0x995744, and initializes three embedded array sub-objects at +0x8C, +0xA4, +0xC0 via ext_006D2130; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x44 int32_t field_0x44
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4C int32_t field_0x4C
// @field Unknown +0x50 int32_t field_0x50
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x5C int32_t field_0x5C
// @field Unknown +0x60 int32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x6C int32_t field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x74 int32_t field_0x74
// @field Unknown +0x78 int32_t field_0x78
// @field Unknown +0x7C int32_t field_0x7C
// @field Unknown +0x80 int32_t field_0x80
// @field Unknown +0x84 int32_t field_0x84
// @field Unknown +0x88 int32_t field_0x88
// @field Unknown +0x8C void* field_0x8C
// @field Unknown +0xA4 void* field_0xA4
// @field Unknown +0xBC int32_t field_0xBC
// @field Unknown +0xC0 void* field_0xC0
// @field Unknown +0xD8 int32_t field_0xD8
// @field Unknown +0xDC int32_t field_0xDC

void ext_006FA030(void* self);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
extern uint32_t mem_00995744[];

void* fn_007052F0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006FA030(self);

    *reinterpret_cast<int32_t*>(base + 0x40) = 0;
    *reinterpret_cast<int32_t*>(base + 0x44) = -2;
    *reinterpret_cast<int32_t*>(base + 0x48) = 0;
    *reinterpret_cast<int32_t*>(base + 0x4C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x50) = 0;
    *reinterpret_cast<int32_t*>(base + 0x54) = 0;
    *reinterpret_cast<int32_t*>(base + 0x58) = 0;
    *reinterpret_cast<int32_t*>(base + 0x5C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x60) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x64) = 1;
    *reinterpret_cast<int32_t*>(base + 0x68) = 0;
    *reinterpret_cast<int32_t*>(base + 0x6C) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x70) = 0;
    *reinterpret_cast<int32_t*>(base + 0x74) = 0x13DF;
    *reinterpret_cast<int32_t*>(base + 0x78) = 0;
    *reinterpret_cast<int32_t*>(base + 0x7C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x80) = 0;
    *reinterpret_cast<int32_t*>(base + 0x84) = 0;
    *reinterpret_cast<int32_t*>(base + 0x88) = 0;

    uint8_t* sub1 = base + 0x8C;
    ext_006D2130(sub1, 16, 16);
    *reinterpret_cast<void**>(sub1 + 0x14) = sub1 + 0x10;

    uint8_t* sub2 = base + 0xA4;
    ext_006D2130(sub2, 16, 4);
    *reinterpret_cast<void**>(sub2 + 0x14) = sub2 + 0x10;

    uint8_t* sub3 = base + 0xC0;
    *reinterpret_cast<int32_t*>(base + 0xBC) = 0;
    ext_006D2130(sub3, 16, 4);
    *reinterpret_cast<void**>(sub3 + 0x14) = sub3 + 0x10;

    *reinterpret_cast<int32_t*>(base + 0xD8) = 0;
    *reinterpret_cast<int32_t*>(base + 0xDC) = 0;
    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_00995744);

    return self;
}
} // namespace lift_007052F0

// [0x0070CD30]
namespace lift_0070CD30 {
// Callees (external, differentially tested against endorphin.exe).
extern int32_t ext_006CD320(void* self); // getField_0x40
extern DWORD ext_0070CE90(void* self, int32_t index); // getIndexedEntry_0070CE90
extern void ext_0070CEF0(void* self); // thisAdjustor_0x40_ResetAndFreeBuffer156
extern int32_t ext_0070CF00(void* self); // getField_0x58
extern DWORD ext_0070CF10(void* self, int32_t index); // ObjectBase::getIndexedEntry
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void ext_006D80A0(void* self); // noop
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void ext_006D7910(void* self); // dtorWrapper_006D7910
extern int mem_00995B50;

// Calls virtual slot `slotOffset` (byte offset into the vtable) of `obj` as a
// thiscall-style method taking one DWORD argument. Portable: the function
// pointer is read from memory at the slot address.
static inline void callVirtualDword(void* obj, ptrdiff_t slotOffset, DWORD arg) {
    uint8_t* vtbl = lift_field<uint8_t*>(obj, 0);
    using Slot = void (*)(void*, DWORD);
    Slot fn = lift_field<Slot>(vtbl, slotOffset);
    fn(obj, arg);
}

// @name ObjectBase::initAndPopulateChildren_0070CD30
// @class ObjectBase
// @summary Sets the vtable, forwards each indexed entry of the getter-sized list to the object at +0x08 (slots +0x7C and +0x84), resets the sub-objects at +0x58/+0x70/+0x150/+0xD0/+0xB8/+0xA0/+0x88/+0x40, and tears down self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 void* target
// @field Unknown +0x70 uint32_t childCount
// @field Unknown +0x80 void** childArray
void fn_0070CD30(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00995B50u;
    (void)&mem_00995B50;

    // First loop: for i in [0, ext_006CD320(self)) call target->vtbl[+0x7C](ext_0070CE90(self, i)).
    int32_t count = ext_006CD320(self);
    for (int32_t i = 0; i < count; ++i) {
        void* target = lift_field<void*>(self, 0x08);
        DWORD value = ext_0070CE90(self, i);
        callVirtualDword(target, 0x7C, value);
        count = ext_006CD320(self);
    }

    ext_0070CEF0(self);

    // Second loop: for i in [0, ext_0070CF00(self)) call target->vtbl[+0x84](ext_0070CF10(self, i)).
    count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        void* target = lift_field<void*>(self, 0x08);
        DWORD value = ext_0070CF10(self, i);
        callVirtualDword(target, 0x84, value);
        count = ext_0070CF00(self);
    }

    ext_006D2250(static_cast<uint8_t*>(self) + 0x58);

    // Release the array at +0x80 back to front (count at +0x70).
    uint32_t n = lift_field<uint32_t>(self, 0x70);
    if (n != 0) {
        uint32_t idx = n;
        do {
            --idx;
            void** items = lift_field<void**>(self, 0x80);
            void* p = items[idx];
            if (p != nullptr) {
                ext_006B9D70(p);
                ext_006A5C5C(p);
            }
        } while (idx != 0);
    }

    ext_006D2250(static_cast<uint8_t*>(self) + 0x70);
    ext_007641C0(static_cast<uint8_t*>(self) + 0x150);
    ext_006D80A0(static_cast<uint8_t*>(self) + 0xD0);
    ext_006D2160(static_cast<uint8_t*>(self) + 0xB8);
    ext_006D2160(static_cast<uint8_t*>(self) + 0xA0);
    ext_006D2160(static_cast<uint8_t*>(self) + 0x88);
    ext_006D2160(static_cast<uint8_t*>(self) + 0x70);
    ext_006D2160(static_cast<uint8_t*>(self) + 0x58);
    ext_006D2160(static_cast<uint8_t*>(self) + 0x40);
    ext_006D7910(self);
}
} // namespace lift_0070CD30

// [0x0070E710] sub_0070E710 (352 bytes)
namespace lift_0070E710 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void __fastcall ext_006D80A0(void* self); // noop
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int mem_00995B74;

// @name initSubobjectsAndDelegate_0070E710
// @summary Sets the vtable, then runs init/cleanup-style calls on 18 embedded subobjects (+0x2E8 down to +0x0C) via three callees (0x006D2160, 0x006D80A0, 0x006B9D70).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x0C void field_0xC
// @field Unknown +0x60 void field_0x60
// @field Unknown +0xAC void field_0xAC
// @field Unknown +0xF8 void field_0xF8
// @field Unknown +0x148 void field_0x148
// @field Unknown +0x168 void field_0x168
// @field Unknown +0x188 void field_0x188
// @field Unknown +0x1A8 void field_0x1A8
// @field Unknown +0x1C8 void field_0x1C8
// @field Unknown +0x1E8 void field_0x1E8
// @field Unknown +0x208 void field_0x208
// @field Unknown +0x228 void field_0x228
// @field Unknown +0x248 void field_0x248
// @field Unknown +0x270 void field_0x270
// @field Unknown +0x290 void field_0x290
// @field Unknown +0x2B0 void field_0x2B0
// @field Unknown +0x2D0 void field_0x2D0
// @field Unknown +0x2E8 void field_0x2E8
void fn_0070E710(void* self) {
    // The SEH frame (fs:[0] push/pop and try-level stores) and the
    // [esp+0x10] state-code bytes are unwinder/local artifacts with no
    // portable equivalent; they are not passed to any callee.
    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<void*>(base, 0x0) = &mem_00995B74;

    ext_006D2160(base + 0x2E8);
    ext_006D2160(base + 0x2D0);
    ext_006D80A0(base + 0x2B0);
    ext_006D80A0(base + 0x290);
    ext_006D80A0(base + 0x270);
    ext_006D80A0(base + 0x248);
    ext_006D80A0(base + 0x228);
    ext_006D80A0(base + 0x208);
    ext_006D80A0(base + 0x1E8);
    ext_006D80A0(base + 0x1C8);
    ext_006D80A0(base + 0x1A8);
    ext_006D80A0(base + 0x188);
    ext_006D80A0(base + 0x168);
    ext_006D80A0(base + 0x148);
    ext_006B9D70(base + 0xF8);
    ext_006B9D70(base + 0xAC);
    ext_006B9D70(base + 0x60);
    ext_006B9D70(base + 0x0C);
}
} // namespace lift_0070E710

// [0x007039C0] sub_007039C0 (400 bytes)
namespace lift_007039C0 {
extern uint32_t* __thiscall ext_006D23B0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                         uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void __thiscall ext_007027F0(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild_007027F0
extern void __thiscall ext_007028A0(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild
extern void __thiscall ext_00702950(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild
extern void __thiscall ext_00702AF0(void* self, double value); // TextureVideoClip::ForwardValueToNamedChild_00702AF0
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_0077FAF0(void* self, double a, double b); // setFourInts
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AABBD4[];

// @name TextureVideoClip::initDefaults_007039C0
// @class TextureVideoClip
// @summary Initializes TextureVideoClip default fields, submits default points/values to named children, sets name to "TextureVideoClip", and resets child object flags at +0x268.
// @field TextureVideoClip +0xf0 int32_t field_0xf0
// @field TextureVideoClip +0xf4 int32_t field_0xf4
// @field TextureVideoClip +0xf8 int32_t field_0xf8
// @field TextureVideoClip +0xfc int32_t field_0xfc
// @field TextureVideoClip +0x100 int32_t field_0x100
// @field TextureVideoClip +0x104 int32_t field_0x104
// @field TextureVideoClip +0x108 int32_t field_0x108
// @field TextureVideoClip +0x10c int32_t field_0x10c
// @field TextureVideoClip +0x110 int32_t field_0x110
// @field TextureVideoClip +0x1f8 uint8_t field_0x1f8
// @field TextureVideoClip +0x248 uint8_t field_0x248
// @field TextureVideoClip +0x258 uint8_t field_0x258
// @field TextureVideoClip +0x268 void* field_0x268
void __thiscall fn_007039C0(void* self) {
    constexpr uint32_t kOneHi = 0x3ff00000u;

    uint32_t buf1[8] = {};
    uint32_t buf2[8] = {};

    lift_field<int32_t>(self, 0xf0) = 1;
    lift_field<int32_t>(self, 0xf4) = 1;
    lift_field<int32_t>(self, 0x108) = 0;
    lift_field<int32_t>(self, 0xf8) = 0;
    lift_field<int32_t>(self, 0xfc) = 0;
    lift_field<int32_t>(self, 0x100) = 0;
    lift_field<int32_t>(self, 0x104) = 0;

    ext_006D23B0(buf1, 0, 0, 0, 0, 0, 0, 0, kOneHi);
    ext_006D23B0(buf2, 0, kOneHi, 0, kOneHi, 0, kOneHi, 0, kOneHi);

    ext_007027F0(self, buf1);
    ext_007028A0(self, buf1);
    ext_00702950(self, buf2);
    ext_00702AF0(self, 1.0);

    lift_field<int32_t>(self, 0x10c) = 6;
    lift_field<int32_t>(self, 0x110) = 0;

    void* child = lift_field<void*>(self, 0x268);
    lift_field<uint8_t>(child, 0x270) = 0;
    lift_field<uint8_t>(child, 0x408) = 0;

    ext_006B9EC0(static_cast<uint8_t*>(self) + 0x1f8, mem_00AABBD4);
    ext_0077FAF0(static_cast<uint8_t*>(self) + 0x248, 1.0, 1.0);
    ext_0077FAF0(static_cast<uint8_t*>(self) + 0x258, 0.0, 0.0);

    lift_field<int32_t>(child, 0x160) = 0;
    lift_field<int32_t>(child, 0x1e8) = 1;
    lift_field<int32_t>(child, 0x490) = 0;
    lift_field<int32_t>(child, 0x518) = 0;

    ext_006D80A0(buf2);
    ext_006D80A0(buf1);
}
} // namespace lift_007039C0

// [0x0070A100] sub_0070A100 (208 bytes)
namespace lift_0070A100 {
extern void __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711F00(void* self, uint32_t arg1, uint32_t arg2); // setName_00711F00
// Known callee 0x006F9B20: sub_006F9B20 (Returns constant 0x9.)
extern int32_t __cdecl ext_006F9B20(uint32_t unused); // returnConst_0X9
// Known callee 0x00711DA0: SetSubobjectField28 (Calls ext_0071E680(self) to get a subobject pointer, then stores the stack argument into that subobject's dword at +0x28 (thiscall, ret 4).)
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __thiscall ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x00710F80: UnknownBitfield::setOrClearBits (Sets (flag != 0) or clears (flag == 0) the bits in mask within the DWORD pointed to by target.)
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint32_t flag); // UnknownBitfield::setOrClearBits
// Known callee 0x00711DC0: Unknown::SetSubObjectAt0x0C (Fetches the subobject via ext_0071E680(self) and stores the stack argument at its +0x0C.)
extern void __thiscall ext_00711DC0(void* self, uint32_t value); // SetSubObjectAt0x0C
extern void __thiscall ext_006FB650(void* self, uint32_t arg1, uint32_t arg2); // call_call_readAndPopulateNode

// @name initAndNotify_0070A100
// @summary Constructor-style init: sets vtable 0x994D90, stores arg6 at +0x78, configures subobjects via ext_ calls, optionally calls ext_006FB650, dispatches vtable slot 0xE0 on arg1 with self, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x78 uint32_t field_0x78
void* __thiscall fn_0070A100(void* self, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
    ext_007111D0(self);
    lift_field<uint32_t>(self, 0x00) = 0x994D90;
    lift_field<uint32_t>(self, 0x78) = arg6;
    ext_00711D40(self, arg2, arg1, 0, 0);
    ext_00711F00(self, arg2, 0);
    uint32_t r = static_cast<uint32_t>(ext_006F9B20(0));
    ext_00711DA0(self, r);
    void* target = ext_0071E680(self);
    ext_00710F80(target, 0x40, arg4);
    target = ext_0071E680(self);
    ext_00710F80(target, 1, 1);
    ext_00711DC0(self, arg3);
    if (arg5 != 0) {
        ext_006FB650(self, arg5, 0);
    }
    // Virtual call: arg1->vtable[0xE0] (thiscall: ecx = arg1, stack = self).
    void* vtbl = lift_field<void*>(arg1, 0x00);
    auto slot = reinterpret_cast<void(__thiscall*)(void*, void*)>(lift_field<void*>(vtbl, 0xE0));
    slot(arg1, self);
    return self;
}
} // namespace lift_0070A100

// [0x00709E30] sub_00709E30 (224 bytes)
namespace lift_00709E30 {
extern void __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711F00(void* self, uint32_t arg1, uint32_t arg2); // setName_00711F00
extern int32_t __cdecl ext_006E9AD0(uint32_t unused); // returnConst_0X8
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
extern void* __thiscall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint32_t flag); // UnknownBitfield::setOrClearBits
extern void __thiscall ext_00711DC0(void* self, uint32_t value); // SetSubObjectAt0x0C
extern uint32_t __thiscall ext_006FB650(void* self, uint32_t arg1, uint32_t arg2); // call_call_readAndPopulateNode

// @name initAndNotify_00709E30
// @summary Constructor-style init: initializes base and subobject at +0x80, sets vtable 0x995904, stores arg6 at +0x78, configures subobjects, optionally calls ext_006FB650, dispatches vtable slot 0xE0 on arg1 with self, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x80 uint8_t field_0x80
void* __thiscall fn_00709E30(void* self, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
    ext_007111D0(self);
    ext_006B9D10(static_cast<uint8_t*>(self) + 0x80);
    lift_field<uint32_t>(self, 0x00) = 0x995904;
    lift_field<uint32_t>(self, 0x78) = arg6;
    ext_00711D40(self, arg2, arg1, 0, 0);
    ext_00711F00(self, arg2, 0);
    uint32_t r = static_cast<uint32_t>(ext_006E9AD0(0));
    ext_00711DA0(self, r);
    void* target = ext_0071E680(self);
    ext_00710F80(target, 0x40, arg4);
    target = ext_0071E680(self);
    ext_00710F80(target, 1, 1);
    ext_00711DC0(self, arg3);
    if (arg5 != 0) {
        ext_006FB650(self, arg5, 0);
    }
    void* vtbl = lift_field<void*>(arg1, 0x00);
    auto slot = reinterpret_cast<void(__thiscall*)(void*, void*)>(lift_field<void*>(vtbl, 0xE0));
    slot(arg1, self);
    return self;
}
} // namespace lift_00709E30

// [0x0070CFD0]
namespace lift_0070CFD0 {
// @name Scene3ds::findNodeByTableIndex_0070CFD0
// @class Scene3ds
// @summary Looks up a path string by table index and resolves the matching node in the target object, or reports an error on the sub-object at +0x150.
// @field Unknown +0x150 uint8_t[0] field_0x150


    void* __thiscall ext_006B9D10(void* self);
    void* __thiscall ext_006E7440(void* self, uint32_t index);
    void __thiscall ext_006B9D70(void* self);
    int32_t __thiscall ext_0070CF50(void* self, int32_t index);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    int32_t __thiscall ext_006B99C0(void* self);
    int32_t __thiscall ext_006E7460(void* self);
    int32_t __thiscall ext_006C9360(void* self);
    void* __thiscall ext_006DE7C0(void* self, char* path);

extern void* __thiscall fn_0070CFD0(void* self, void* target, int32_t index) {
    uint8_t local_obj[0x54];
    void* result = nullptr;

    ext_006B9D10(local_obj);

    if (index < 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x150, 0);
        ext_006B9D70(local_obj);
        return nullptr;
    }

    if (target == nullptr) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x150, 1);
        ext_006B9D70(local_obj);
        return nullptr;
    }

    int32_t entry = ext_0070CF50(self, index);
    ext_006B9EC0(local_obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(entry))));

    if (ext_006B99C0(local_obj) != 0) {
        int32_t path_val = ext_006E7460(local_obj);
        int32_t root_val = ext_006C9360(target);
        result = ext_006DE7C0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(root_val))),
            reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(path_val)))
        );
    }

    ext_006B9D70(local_obj);
    return result;
}
} // namespace lift_0070CFD0

// [0x0070CF90]
namespace lift_0070CF90 {
// @name Scene3ds::resolveNodeIntByTableIndex_0070CF90
// @class Scene3ds
// @summary Resolves a node by table index, reads its int32_t field at +0x38, and reports error 9 on the sub-object at +0x150 if missing or zero.
// @field Unknown +0x150 uint8_t[] field_0x150


extern void* __thiscall ext_0070CFD0(void* self, void* target, int32_t index); // Scene3ds::findNodeByTableIndex_0070CFD0
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern int32_t __thiscall fn_0070CF90(void* self, void* target, int32_t index) {
    int32_t result = 0;
    void* node = ext_0070CFD0(self, target, index);
    if (node != nullptr) {
        result = ext_006DEEC0(node);
        if (result != 0) {
            return result;
        }
    }
    ext_006E7440(static_cast<uint8_t*>(self) + 0x150, 9);
    return result;
}
} // namespace lift_0070CF90

// [0x0070FC30]
namespace lift_0070FC30 {
extern void* __thiscall ext_0070FB00(void* self, uint32_t arg); // initWithValue
extern void* __thiscall ext_007124C0(void* self); // TextureVideoClip::initSlots_007124C0
extern int32_t __thiscall ext_00708B00(void* self, void* item); // Container::InsertItem
extern void __thiscall ext_00712690(void* self, uint32_t arg); // TextureVideoClip::call_setOrClearBits
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern int32_t __cdecl ext_006C0510(void); // getGlobal_00B5D448
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit); // updateFlagAndNotifyParent
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28

// @name ctorInitSrcModelSlots_0070FC30
// @summary Constructor-style init: calls base init ext_0070FB00, initializes two embedded subobjects at +0xE8 ("SrcModel") and +0x178 ("SrcModelReference"), sets vtable 0x995DE0, inserts and configures both subobjects, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xE8 uint8_t[0x90] srcModelSlot
// @field Unknown +0x178 uint8_t[0x90] srcModelRefSlot

static void initSubobjectSlot(void* self, void* sub, uint32_t nameAddr, uint32_t cb1, uint32_t cb2) {
    ext_00708B00(self, sub);
    ext_00712690(sub, 0);
    ext_00711D40(sub, nameAddr, self, cb1, cb2);
    uint32_t idx = static_cast<uint32_t>(ext_006C0510());
    uint32_t entry = ext_006FC6E0(idx);
    ext_006FA950(sub, entry, 0);
    ext_00711DA0(sub, 9);
    int32_t val = ext_006C0510();
    using FnD4 = void(__thiscall*)(void*, uint32_t, int32_t);
    auto vtbl = *reinterpret_cast<uint32_t**>(sub);
    reinterpret_cast<FnD4>(static_cast<uintptr_t>(vtbl[0xD4 / 4]))(sub, 1, val);
    lift_field<uint32_t>(sub, 0x34) = (lift_field<uint32_t>(sub, 0x34) & ~0x6u) | 0x1u;
}

void* __thiscall fn_0070FC30(void* self, uint32_t arg) {
    ext_0070FB00(self, arg);
    void* sub1 = reinterpret_cast<uint8_t*>(self) + 0xE8;
    ext_007124C0(sub1);
    void* sub2 = reinterpret_cast<uint8_t*>(self) + 0x178;
    ext_007124C0(sub2);
    lift_field<uint32_t>(self, 0x00) = 0x995DE0;
    initSubobjectSlot(self, sub1, 0xAABEE4, 0x70FDA0, 0x70FD80);
    initSubobjectSlot(self, sub2, 0xAA8774, 0x70FDE0, 0x70FDC0);
    return self;
}
} // namespace lift_0070FC30

// [0x00706A70]
namespace lift_00706A70 {
extern uint32_t mem_00B5E400;
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry

// @name getSlotValueForTarget
// @summary Looks up a validated slot entry's value at +0x04 in self or a resolved target object.
// @field Target +0x10 void* field_0x10
// @field Target +0x14 uint32_t field_0x14
uint32_t __thiscall fn_00706A70(void* self, uint32_t arg1, uint32_t arg2) {
    void* target = self;
    if (arg2 != static_cast<uint32_t>(-1) && arg2 != mem_00B5E400) {
        uint32_t resolved = ext_006FC6E0(arg2);
        target = ext_006FA5A0(self, resolved);
    }

    uint32_t index = lift_field<uint32_t>(target, 0x14) + arg1;
    uint8_t* table = lift_field<uint8_t*>(target, 0x10);
    uint8_t* slot = table + index * 12;

    uint32_t* entry = *reinterpret_cast<uint32_t**>(slot + 0x4);
    if (!entry) {
        return 0;
    }
    if (entry[0] != *reinterpret_cast<uint32_t*>(slot)) {
        return 0;
    }
    return entry[1];
}
} // namespace lift_00706A70

// [0x007097C0]
namespace lift_007097C0 {
// @name checkAllEntriesAcceptSelf
// @summary Checks whether all valid entries in the list returned by findOrCreateAcceptingEntry accept self via vfunc +0x11C.
// @field EntryList +0x10 void* entries
// @field EntryList +0x14 int32_t startIndex
// @field EntryList +0x18 int32_t count
// @field EntrySlot +0x00 uint32_t key
// @field EntrySlot +0x04 void* item
// @field EntryItem +0x00 uint32_t key
// @field EntryItem +0x04 void* inner
// @field InnerObj +0x08 void* delegate


extern uint32_t mem_00B5E400;
extern uint32_t mem_00B5EB78;

extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry

bool __thiscall fn_007097C0(void* self) {
    uint32_t id = ext_006FC6E0(mem_00B5E400);
    void* list = ext_006FA5A0(self, id);

    int32_t count = lift_field<int32_t>(list, 0x18);
    if (count <= 0) {
        return true;
    }

    for (int32_t i = 0; i >= 0 && i < count; ++i) {
        int32_t idx = lift_field<int32_t>(list, 0x14) + i;
        uint8_t* entries = lift_field<uint8_t*>(list, 0x10);
        uint8_t* slot = entries + idx * 12;

        void* item = lift_field<void*>(slot, 0x04);
        if (!item) {
            return true;
        }
        if (lift_field<uint32_t>(item, 0x00) != lift_field<uint32_t>(slot, 0x00)) {
            return true;
        }
        void* inner = lift_field<void*>(item, 0x04);
        if (!inner) {
            return true;
        }

        void* delegate = lift_field<void*>(inner, 0x08);
        void* candidate = delegate ? delegate : inner;

        using VFunc14 = uint8_t (__thiscall*)(void*, uint32_t);
        void** vtbl14 = lift_field<void**>(candidate, 0x00);
        auto fn14 = reinterpret_cast<VFunc14>(vtbl14[0x14 / 4]);
        if (fn14(candidate, mem_00B5EB78) != 0) {
            using VFunc11C = uint8_t (__thiscall*)(void*, void*);
            void** vtbl11C = lift_field<void**>(candidate, 0x00);
            auto fn11C = reinterpret_cast<VFunc11C>(vtbl11C[0x11C / 4]);
            if (fn11C(candidate, self) == 0) {
                return false;
            }
        }
    }

    return true;
}
} // namespace lift_007097C0

// [0x00706FE0]
namespace lift_00706FE0 {
// @name PropagateFlagToLinkedEntries
// @summary Sets flag +0x64 and propagates arg1 via vfunc +0xA0 to matching linked entries.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x64 uint8_t field_0x64


extern uint32_t mem_00B5E400;
extern uint32_t mem_00B5EB78;

extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint8_t __thiscall ext_006BDAF0(void* self); // MatchesLinkedTag

void __thiscall fn_00706FE0(void* self, uint32_t arg1) {
    lift_field<uint8_t>(self, 0x64) = 1;

    using VFunc84 = uint32_t(__thiscall*)(void*);
    uint32_t id = reinterpret_cast<VFunc84>((*reinterpret_cast<void***>(self))[0x84 / 4])(self);

    if (static_cast<uint8_t>(arg1) == 0 || id == static_cast<uint32_t>(-1)) {
        return;
    }

    int32_t idx = 0;
    uint32_t offset = 0;

    while (true) {
        int32_t limit = 0;
        if (id != mem_00B5E400) {
            uint32_t val = ext_006FC6E0(id);
            void* obj = ext_006FA5A0(self, val);
            limit = lift_field<int32_t>(obj, 0x14);
        } else {
            limit = lift_field<int32_t>(self, 0x14);
        }

        if (idx >= limit) {
            break;
        }

        void* target = nullptr;
        bool valid = false;

        if (id != mem_00B5E400) {
            uint32_t val = ext_006FC6E0(id);
            void* obj = ext_006FA5A0(self, val);
            uint8_t* entry = lift_field<uint8_t*>(obj, 0x10) + offset;
            if (ext_006BDAF0(entry) != 0) {
                target = lift_field<void*>(entry, 0x04);
                valid = true;
            }
        } else {
            uint8_t* entry = lift_field<uint8_t*>(self, 0x10) + offset;
            target = lift_field<void*>(entry, 0x04);
            if (target != nullptr && lift_field<uint32_t>(target, 0x00) == lift_field<uint32_t>(entry, 0x00)) {
                valid = true;
            }
        }

        if (valid) {
            void* esi = lift_field<void*>(target, 0x04);
            if (esi != nullptr) {
                using VFunc14 = uint8_t(__thiscall*)(void*, uint32_t);
                if (reinterpret_cast<VFunc14>((*reinterpret_cast<void***>(esi))[0x14 / 4])(esi, mem_00B5EB78) != 0) {
                    void* esi2 = lift_field<void*>(esi, 0x04);
                    if (esi2 != nullptr) {
                        void* ecx2 = lift_field<void*>(esi2, 0x04);
                        using VFuncA0 = void(__thiscall*)(void*, uint32_t);
                        reinterpret_cast<VFuncA0>((*reinterpret_cast<void***>(ecx2))[0xA0 / 4])(ecx2, arg1);
                    }
                }
            }
        }

        idx++;
        offset += 0x0C;
    }
}
} // namespace lift_00706FE0

// [0x007072A0]
namespace lift_007072A0 {
extern uint32_t mem_00B5EB78;

extern uint32_t __thiscall ext_00709C90(void* self); // ChainedNodeValueIfKeyMatches
extern void __thiscall ext_006FB520(void* self, void* src); // loadPairViaPointer
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry

// @name notifyListenersAndForward
// @summary Notifies an accepting entry's listeners and optionally forwards to a chained handler.
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C void* field_0x4C
// @field AcceptingEntry +0x10 void* field_0x10
// @field AcceptingEntry +0x14 int32_t field_0x14
// @field AcceptingEntry +0x18 int32_t field_0x18
uint8_t __thiscall fn_007072A0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    if (arg1 == 1) {
        auto** vtbl = *reinterpret_cast<void***>(self);
        using VFunc3C = void(__stdcall*)(uint32_t, uint32_t, void*, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<VFunc3C>(vtbl[0x3C / 4])(0, 0x17, self, 0, 0, 0);
    }

    uint32_t* node = lift_field<uint32_t*>(self, 0x4C);
    if (node != nullptr && node[0] == lift_field<uint32_t>(self, 0x48)) {
        void* target = reinterpret_cast<void*>(ext_00709C90(static_cast<uint8_t*>(self) + 0x48));
        uint32_t pair[2];
        ext_006FB520(pair, self);
        auto** targetVtbl = *reinterpret_cast<void***>(target);
        using VFunc134 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<VFunc134>(targetVtbl[0x134 / 4])(target, pair[0], pair[1], arg1, arg2, arg3, arg4);
    }

    uint32_t localPair[2] = {0, 0};
    if (self != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(self);
        using VFunc0 = void*(__thiscall*)(void*, uint32_t, uint32_t);
        void* res = reinterpret_cast<VFunc0>(vtbl[0])(self, 0x98ABD146u, 0);
        if (res != nullptr) {
            uint32_t* p = lift_field<uint32_t*>(res, 0x04);
            localPair[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
            localPair[0] = *p;
        }
    }

    uint32_t entryFieldC = ext_006FC6E0(mem_00B5EB78);
    void* accepting = ext_006FA5A0(self, entryFieldC);
    int32_t count = lift_field<int32_t>(accepting, 0x18);
    if (count > 0) {
        int32_t idx = 0;
        while (idx >= 0 && idx < lift_field<int32_t>(accepting, 0x18)) {
            int32_t base = lift_field<int32_t>(accepting, 0x14) + idx;
            uint8_t* arr = lift_field<uint8_t*>(accepting, 0x10);
            uint32_t* slot = reinterpret_cast<uint32_t*>(arr + base * 12);
            uint32_t* entryNode = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot[1]));
            if (entryNode == nullptr || entryNode[0] != slot[0]) {
                break;
            }
            void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(entryNode[1]));
            if (obj == nullptr) {
                break;
            }
            auto** objVtbl = *reinterpret_cast<void***>(obj);
            using VFuncA8 = void(__thiscall*)(void*, uint32_t, uint32_t*, uint32_t, uint32_t);
            reinterpret_cast<VFuncA8>(objVtbl[0xA8 / 4])(obj, arg1, localPair, arg2, arg3);
            ++idx;
        }
    }

    return 1;
}
} // namespace lift_007072A0

// [0x00709040]
namespace lift_00709040 {
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern void* __thiscall ext_007120B0(void* self); // resolveLinkedNode_007120B0
extern uint8_t __thiscall ext_00711A50(void* self); // CompareArgWithTwo
extern uint8_t __thiscall ext_00711A80(void* self); // CompareSubObjectWith0x40
extern uint32_t __thiscall ext_00712010(void* self); // getSwitchedGlobalValue
extern uint32_t __cdecl ext_00712A80(uint32_t ptr); // classifyKnownGlobalPtr
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern double __fastcall ext_00711BB0(void* self); // getSubobjectDoubleField20
extern double __fastcall ext_00711BA0(void* self); // GetSubobjectDoubleField24
extern uint8_t __thiscall ext_00711AA0(void* self, double val1, double val2); // FbxImporter::call_getSubobject_0x40

// @name createMappedObjectFromNode
// @summary Creates an object via vtable +0xDC using node properties and initializes its two double fields.
// @field Self +0x00 void** vtable
extern void* __thiscall fn_00709040(void* self, void* node) {
    if (!node) {
        return nullptr;
    }

    void* linked = nullptr;
    if (ext_00711DB0(node) == 0x11) {
        linked = ext_007120B0(node);
    }

    uint8_t flag = ext_00711A50(node);
    void** vtable = *reinterpret_cast<void***>(self);

    using CreateFn = void* (__thiscall*)(
        void* self,
        uint32_t field04,
        uint32_t typeOrClass,
        uint32_t switchedVal,
        uint8_t arg4,
        uint8_t arg5,
        void* linked);

    uint32_t arg5 = ext_00711A80(node);
    uint32_t arg4 = ext_00711A50(node);
    uint32_t arg3 = 0;
    uint32_t arg2 = 0;

    if (flag != 0) {
        arg3 = ext_00712010(node);
        arg2 = ext_00712A80(ext_00712010(node));
    } else {
        arg2 = ext_00711DB0(node);
    }

    uint32_t arg1 = ext_00712000(node);
    auto create_fn = reinterpret_cast<CreateFn>(vtable[0xDC / sizeof(void*)]);
    void* created = create_fn(
        self,
        arg1,
        arg2,
        arg3,
        static_cast<uint8_t>(arg4),
        static_cast<uint8_t>(arg5),
        linked);

    if (!created) {
        return nullptr;
    }

    double val2 = ext_00711BB0(node);
    double val1 = ext_00711BA0(node);
    ext_00711AA0(created, val1, val2);

    return created;
}
} // namespace lift_00709040

// [0x00708BD0]
namespace lift_00708BD0 {
// @name deselectActiveEntries
// @summary Iterates backwards over active entry slots and deselects each resolved sub-object item.


extern uint8_t __thiscall ext_00712150(void* self); // call_getSubobjectField28
extern uint32_t __thiscall ext_00712160(void* self); // getActiveEntryField18
extern uint32_t __thiscall ext_007121A0(void* self, int32_t index); // resolveSlotValue
extern uint32_t __thiscall ext_00711BC0(void* self); // InvokeSubObjectSlot0
extern uint32_t __thiscall ext_00708C10(void* self, uint32_t target); // findAndSelectItem

void __stdcall sub_00708BD0(void* obj) {
    if (ext_00712150(obj) != 0) {
        return;
    }

    int32_t idx = static_cast<int32_t>(ext_00712160(obj)) - 1;
    while (idx >= 0) {
        uint32_t slotVal = ext_007121A0(obj, idx);
        uint32_t subObj = ext_00711BC0(reinterpret_cast<void*>(static_cast<uintptr_t>(slotVal)));
        ext_00708C10(reinterpret_cast<void*>(static_cast<uintptr_t>(subObj)), slotVal);
        --idx;
    }
}
} // namespace lift_00708BD0

// [0x007070D0]
namespace lift_007070D0 {
// @name matchColonPrefixSuffix
// @summary Matches a colon-delimited prefix of arg2 against a suffix of arg1 and writes the remaining suffix of arg2 into out.

extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern uint32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006BA920(void* self, void* dst, uint32_t count); // FbxExporter::copyTailInto_006BA920
extern uint8_t __thiscall ext_006BA780(void* self, void* other); // InitAndReturnSelf
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t* __thiscall ext_006BA2C0(void* self, uint32_t index); // StringBuffer::getCharPtrAt
extern void* __thiscall ext_006B9960(void* self); // FbxImporter::InitAndReturnSelf
extern void* __thiscall ext_006BA890(void* self, void* out, int32_t count); // copyRangeThenInitOutput_006BA890
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

extern void* __cdecl fn_007070D0(void* arg1, void* arg2, void* out) {
    uint8_t local_str[0x4c];
    uint8_t tmp_buf[0x4c];
    uint8_t tmp_buf2[0x4c];

    ext_006B9D20(local_str, arg2);

    while (!ext_006B9950(local_str)) {
        uint32_t len1 = ext_006B99C0(arg1);
        uint32_t len_local = ext_006B99C0(local_str);
        if (len1 >= len_local) {
            uint32_t count = ext_006B99C0(local_str);
            void* tmp = ext_006BA920(arg1, tmp_buf, count);
            uint8_t matched = ext_006BA780(tmp, local_str);
            ext_006B9D70(tmp_buf);
            if (matched) {
                uint32_t len2 = ext_006B99C0(arg2);
                uint32_t len_matched = ext_006B99C0(local_str);
                if (len2 > len_matched) {
                    uint32_t rem = len2 - len_matched - 1;
                    void* tail = ext_006BA920(arg2, tmp_buf2, rem);
                    ext_006B9E60(out, tail);
                    ext_006B9D70(tmp_buf2);
                } else {
                    ext_006B9960(out);
                }
                ext_006B9D70(local_str);
                return out;
            }
        }

        uint32_t idx = ext_006B99C0(local_str) - 1;
        bool found_colon = false;
        while (idx != 0) {
            if (*ext_006BA2C0(local_str, idx) == ':') {
                found_colon = true;
                break;
            }
            idx--;
        }

        if (found_colon && idx > 0) {
            void* prefix = ext_006BA890(local_str, tmp_buf2, static_cast<int32_t>(idx));
            ext_006B9E60(local_str, prefix);
            ext_006B9D70(tmp_buf2);
        } else {
            ext_006B9960(local_str);
        }
    }

    ext_006B9E60(out, arg2);
    ext_006B9D70(local_str);
    return out;
}
} // namespace lift_007070D0

// [0x00705960]
namespace lift_00705960 {
// @name parseResourcePath_00705960
// @summary Splits a path/URI string into up to four components by finding the last occurrences of three separator strings and returns true.

extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern char* (*mem_00925240)(const char*, const char*); // "<}b"

static void splitLastSeparator(uint8_t* localStr1, uint8_t* localStr2, void* outPart,
                               const char* sep, size_t advance, size_t skipAfter) {
    char* base = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_006E7460(localStr1)));
    char* match = mem_00925240(base, sep);
    char* last = nullptr;
    while (match != nullptr) {
        last = match;
        match = mem_00925240(match + advance, sep);
    }
    if (last != nullptr) {
        *last = '\0';
        ext_006B9E60(outPart, localStr1);
        *last = ':';
        ext_006B9EC0(localStr2, last + skipAfter);
        ext_006B9E60(localStr1, localStr2);
    } else {
        ext_006B9EC0(outPart, reinterpret_cast<const char*>(0x00b5d2c0));
    }
}

extern uint8_t __cdecl fn_00705960(const char* src, void* out1, void* out2, void* out3, void* out4) {
    uint8_t localStr1[0x4C];
    uint8_t localStr2[0x4C];

    ext_006B9D80(localStr1, src);
    ext_006B9D10(localStr2);

    splitLastSeparator(localStr1, localStr2, out1, reinterpret_cast<const char*>(0x00aabd64), 2, 3);
    splitLastSeparator(localStr1, localStr2, out2, reinterpret_cast<const char*>(0x00aa870c), 2, 2);
    splitLastSeparator(localStr1, localStr2, out3, reinterpret_cast<const char*>(0x00aab948), 1, 1);

    ext_006B9E60(out4, localStr1);
    ext_006B9D70(localStr2);
    ext_006B9D70(localStr1);

    return 1;
}
} // namespace lift_00705960

// [0x0070E870]
namespace lift_0070E870 {
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_00787430(
    void* self,
    uint32_t a0,
    uint32_t a1,
    uint32_t a2,
    uint32_t a3,
    uint32_t a4,
    uint32_t a5,
    uint32_t a6,
    uint32_t a7);
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156

// @name FbxImporter::resetFields_0070E870
// @class FbxImporter
// @summary Resets string fields, initializes 4x double-vector/quaternion/scale blocks to defaults, and frees two buffers.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x148 void* field_0x148
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x188 void* field_0x188
// @field Unknown +0x1A8 void* field_0x1A8
// @field Unknown +0x1C8 void* field_0x1C8
// @field Unknown +0x1E8 void* field_0x1E8
// @field Unknown +0x208 void* field_0x208
// @field Unknown +0x228 void* field_0x228
// @field Unknown +0x248 void* field_0x248
// @field Unknown +0x268 uint8_t field_0x268
// @field Unknown +0x270 void* field_0x270
// @field Unknown +0x290 void* field_0x290
// @field Unknown +0x2B0 void* field_0x2B0
// @field Unknown +0x2D0 void* field_0x2D0
// @field Unknown +0x2E8 void* field_0x2E8
void __thiscall fn_0070E870(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const char* defaultStr = reinterpret_cast<const char*>(0x00B5D2C0u);

    lift_field<uint32_t>(base, 0x08) = 0;
    ext_006B9EC0(base + 0x0C, defaultStr);

    lift_field<uint32_t>(base, 0x5C) = 0;
    ext_006B9EC0(base + 0x60, defaultStr);
    ext_006B9EC0(base + 0xAC, defaultStr);
    ext_006B9EC0(base + 0xF8, defaultStr);

    lift_field<uint32_t>(base, 0x58) = 1;

    static constexpr uint32_t kZeroOne[8] = {0, 0, 0, 0, 0, 0, 0, 0x3FF00000u};
    static constexpr uint32_t kAllOnes[8] = {
        0, 0x3FF00000u, 0, 0x3FF00000u, 0, 0x3FF00000u, 0, 0x3FF00000u};

    auto initVec = [&](uint32_t offset, const uint32_t (&vals)[8]) {
        ext_00787430(
            base + offset,
            vals[0], vals[1], vals[2], vals[3],
            vals[4], vals[5], vals[6], vals[7]);
    };

    initVec(0x168, kZeroOne);
    initVec(0x148, kZeroOne);
    initVec(0x188, kAllOnes);

    initVec(0x1C8, kZeroOne);
    initVec(0x1A8, kZeroOne);
    initVec(0x1E8, kAllOnes);

    initVec(0x228, kZeroOne);
    initVec(0x208, kZeroOne);
    initVec(0x248, kAllOnes);

    lift_field<uint8_t>(base, 0x268) = 0;

    initVec(0x290, kZeroOne);
    initVec(0x270, kZeroOne);
    initVec(0x2B0, kAllOnes);

    ext_006D2250(base + 0x2D0);
    ext_006D2250(base + 0x2E8);
}
} // namespace lift_0070E870

// [0x00706250] sub_00706250 (292 bytes)
namespace lift_00706250 {
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __cdecl ext_00705960(const char* path, void* out1, void* out2, void* out3, void* out4); // parseResourcePath_00705960
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name setResourcePath_00706250
// @summary Parses a resource path into components and applies the third and fourth components via virtual methods at +0x90 and +0x88.
// @field Unknown +0x00 void** vtable
void __thiscall fn_00706250(void* self, const char* path) {
    alignas(8) uint8_t tmp1[0x4c] = {};
    alignas(8) uint8_t tmp2[0x4c] = {};
    alignas(8) uint8_t tmp3[0x4c] = {};
    alignas(8) uint8_t tmp4[0x4c] = {};

    ext_006B9D10(tmp1);
    ext_006B9D10(tmp2);
    ext_006B9D10(tmp3);
    ext_006B9D10(tmp4);

    ext_00705960(path, tmp1, tmp2, tmp3, tmp4);

    void** vtable = lift_field<void**>(self, 0x00);
    using VMethod = void(__thiscall*)(void*, int32_t);
    reinterpret_cast<VMethod>(vtable[0x90 / sizeof(void*)])(self, ext_006E7460(tmp3));

    vtable = lift_field<void**>(self, 0x00);
    reinterpret_cast<VMethod>(vtable[0x88 / sizeof(void*)])(self, ext_006E7460(tmp4));

    ext_006B9D70(tmp4);
    ext_006B9D70(tmp3);
    ext_006B9D70(tmp2);
    ext_006B9D70(tmp1);
}
} // namespace lift_00706250

// [0x0070E570]
namespace lift_0070E570 {
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
extern void ext_006D2370(void* self); // zeroEightDwords
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void ext_0070E870(void* self); // FbxImporter::resetFields_0070E870

extern uint8_t mem_00995B74[];

// @name ctor_0070E570
// @summary Constructs object: zeroes +0x08 and +0x5C, initializes four sub-objects via 0x6B9D10, twelve via 0x6D2370, two InitClampedMin1 sub-objects at +0x2D0 and +0x2E8, sets vtable 0x995B74, calls resetFields_0070E870, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0xAC uint8_t field_0xAC
// @field Unknown +0xF8 uint8_t field_0xF8
// @field Unknown +0x148 uint8_t field_0x148
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x188 uint8_t field_0x188
// @field Unknown +0x1A8 uint8_t field_0x1A8
// @field Unknown +0x1C8 uint8_t field_0x1C8
// @field Unknown +0x1E8 uint8_t field_0x1E8
// @field Unknown +0x208 uint8_t field_0x208
// @field Unknown +0x228 uint8_t field_0x228
// @field Unknown +0x248 uint8_t field_0x248
// @field Unknown +0x270 uint8_t field_0x270
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x2B0 uint8_t field_0x2B0
// @field Unknown +0x2D0 uint8_t field_0x2D0
// @field Unknown +0x2E4 void* field_0x2E4
// @field Unknown +0x2E8 uint8_t field_0x2E8
// @field Unknown +0x2FC void* field_0x2FC
void* fn_0070E570(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    ext_006B9D10(base + 0x0C);

    *reinterpret_cast<uint32_t*>(base + 0x5C) = 0;
    ext_006B9D10(base + 0x60);
    ext_006B9D10(base + 0xAC);
    ext_006B9D10(base + 0xF8);

    for (size_t off = 0x148; off <= 0x248; off += 0x20) {
        ext_006D2370(base + off);
    }
    for (size_t off = 0x270; off <= 0x2B0; off += 0x20) {
        ext_006D2370(base + off);
    }

    uint8_t* s2D0 = base + 0x2D0;
    ext_006D2130(s2D0, 0x100, 4);
    *reinterpret_cast<void**>(s2D0 + 0x14) = s2D0 + 0x10;

    uint8_t* s2E8 = base + 0x2E8;
    ext_006D2130(s2E8, 0x100, 8);
    *reinterpret_cast<void**>(s2E8 + 0x14) = s2E8 + 0x10;

    *reinterpret_cast<void**>(base) = mem_00995B74;
    ext_0070E870(self);

    return self;
}
} // namespace lift_0070E570

// [0x00705B60]
namespace lift_00705B60 {
extern uint8_t mem_00AA870C[];
extern uint8_t mem_00AAB948[];

extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __cdecl ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

// @name buildDelimitedString_00705B60
// @summary Concatenates up to three C strings with delimiters into out_str, skipping empty/null first two parts.
void* __cdecl fn_00705B60(void* out_str, void* /*unused*/, const char* s1, const char* s2, const char* s3) {
    alignas(4) uint8_t obj[0x4c];
    alignas(4) uint8_t tmp1[0x4c];
    alignas(4) uint8_t tmp2[0x4c];
    alignas(4) uint8_t tmp3[0x4c];

    ext_006B9D10(obj);

    if (s1 != nullptr && s1[0] != '\0') {
        void* delim1 = ext_006B9D80(tmp1, reinterpret_cast<const char*>(mem_00AA870C));
        void* joined1 = ext_006BA0C0(tmp3, obj, s1);
        void* withDelim1 = ext_006B9F80(tmp2, joined1, delim1);
        ext_006B9E60(obj, withDelim1);
        ext_006B9D70(tmp2);
        ext_006B9D70(tmp3);
        ext_006B9D70(tmp1);
    }

    if (s2 != nullptr && s2[0] != '\0') {
        void* delim2 = ext_006B9D80(tmp2, reinterpret_cast<const char*>(mem_00AAB948));
        void* joined2 = ext_006BA0C0(tmp3, obj, s2);
        void* withDelim2 = ext_006B9F80(tmp1, joined2, delim2);
        ext_006B9E60(obj, withDelim2);
        ext_006B9D70(tmp1);
        ext_006B9D70(tmp3);
        ext_006B9D70(tmp2);
    }

    void* joined3 = ext_006BA0C0(tmp1, obj, s3);
    ext_006B9E60(obj, joined3);
    ext_006B9D70(tmp1);

    ext_006B9D20(out_str, obj);
    ext_006B9D70(obj);

    return out_str;
}
} // namespace lift_00705B60

// [0x00706010]
namespace lift_00706010 {
// @name setStringProperty_00706010
// @summary Updates string property at +0x50 (with backup at +0x54) if changed, notifying via virtual methods and freeing empty string objects.
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x54 void* field_0x54


    int32_t __fastcall ext_006E7460(void* self);
    void* __fastcall ext_006B9D80(void* ecx, int32_t edx_unused, const char* s);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __fastcall ext_006B9D10(void* ecx);
    void* __fastcall ext_006B9E60(void* self, int32_t edx_unused, void* arg);
    void __fastcall ext_006B9D70(void* ecx);
    void __cdecl ext_006A5C5C(void* ptr);

    extern uint8_t mem_00B5D268[];
    extern const char mem_00AABD68[];
    extern uint8_t mem_00B5EB80[];

extern void __fastcall fn_00706010(void* self, int32_t edx_unused, const char* arg0) {
    void* p50 = lift_field<void*>(self, 0x50);
    const char* cur = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(p50 ? p50 : mem_00B5D268)));
    if (std::strcmp(arg0, cur) == 0) {
        return;
    }

    const char* p = arg0;
    while (*p == ' ') {
        ++p;
    }
    const char* init_str = (*p != '\0') ? arg0 : mem_00AABD68;

    uint8_t local_obj[0x4c];
    ext_006B9D80(local_obj, 0, init_str);

    p50 = lift_field<void*>(self, 0x50);
    if (!p50) {
        void* mem = ext_006A5C62(0x4c);
        p50 = mem ? ext_006B9D10(mem) : nullptr;
    }
    lift_field<void*>(self, 0x50) = p50;

    void* p54 = lift_field<void*>(self, 0x54);
    if (!p54) {
        void* mem = ext_006A5C62(0x4c);
        p54 = mem ? ext_006B9D10(mem) : nullptr;
    }
    lift_field<void*>(self, 0x54) = p54;

    using FnA4 = void (__thiscall*)(void*, int32_t, void*, int32_t, int32_t);
    using Fn3C = void (__thiscall*)(void*, int32_t, int32_t, void*, int32_t, int32_t, int32_t);
    using FnA0 = void (__thiscall*)(void*, int32_t);

    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<FnA4>(vtable[0xa4 / 4])(self, 8, mem_00B5EB80, ext_006E7460(local_obj), -1);

    vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<Fn3C>(vtable[0x3c / 4])(self, 0, 0x1b, self, ext_006E7460(local_obj), ext_006E7460(lift_field<void*>(self, 0x50)), 0);

    ext_006B9E60(lift_field<void*>(self, 0x54), 0, local_obj);
    ext_006B9E60(local_obj, 0, lift_field<void*>(self, 0x50));
    ext_006B9E60(lift_field<void*>(self, 0x50), 0, lift_field<void*>(self, 0x54));

    vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<FnA0>(vtable[0xa0 / 4])(self, 0);

    vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<FnA4>(vtable[0xa4 / 4])(self, 0xc, mem_00B5EB80, ext_006E7460(lift_field<void*>(self, 0x50)), -1);

    vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<Fn3C>(vtable[0x3c / 4])(self, 0, 0x1c, self, ext_006E7460(lift_field<void*>(self, 0x50)), ext_006E7460(local_obj), 0);

    void* f50 = lift_field<void*>(self, 0x50);
    if (f50 && *reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(f50))) == '\0') {
        ext_006B9D70(f50);
        ext_006A5C5C(f50);
        f50 = nullptr;
    }
    lift_field<void*>(self, 0x50) = f50;

    void* f54 = lift_field<void*>(self, 0x54);
    if (f54 && *reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(f54))) == '\0') {
        ext_006B9D70(f54);
        ext_006A5C5C(f54);
        f54 = nullptr;
    }
    lift_field<void*>(self, 0x54) = f54;

    ext_006B9D70(local_obj);
}
} // namespace lift_00706010

// [0x0070F350]
namespace lift_0070F350 {
// @name copyFrom_0070F350
// @summary Resets this object's fields and copies properties, 12 vector/quaternion/scale blocks, and 2 dynamic arrays from another object.
// @field Unknown +0x148 uint8_t[0x20] field_0x148
// @field Unknown +0x168 uint8_t[0x20] field_0x168
// @field Unknown +0x188 uint8_t[0x20] field_0x188
// @field Unknown +0x1a8 uint8_t[0x20] field_0x1a8
// @field Unknown +0x1c8 uint8_t[0x20] field_0x1c8
// @field Unknown +0x1e8 uint8_t[0x20] field_0x1e8
// @field Unknown +0x208 uint8_t[0x20] field_0x208
// @field Unknown +0x228 uint8_t[0x20] field_0x228
// @field Unknown +0x248 uint8_t[0x20] field_0x248
// @field Unknown +0x268 uint8_t field_0x268
// @field Unknown +0x270 uint8_t[0x20] field_0x270
// @field Unknown +0x290 uint8_t[0x20] field_0x290
// @field Unknown +0x2b0 uint8_t[0x20] field_0x2b0
// @field Unknown +0x2d0 DynamicArray field_0x2d0
// @field Unknown +0x2d8 int32_t field_0x2d8
// @field Unknown +0x2e0 int32_t* field_0x2e0
// @field Unknown +0x2e8 DynamicArray field_0x2e8
// @field Unknown +0x2f0 int32_t field_0x2f0
// @field Unknown +0x2f8 double* field_0x2f8


struct ArgBlock98 {
    uint8_t part1[0x4c];
    uint8_t part2[0x4c];
};

extern void ext_0070E870(void* self); // FbxImporter::resetFields_0070E870
extern int32_t ext_006BC380(void* self); // getField_0x8
extern void ext_0070EA70(void* self, int32_t val); // setTargetAndName
extern int32_t ext_0070EAF0(void* self); // getField_0x5C
extern void* ext_0070EAB0(void* self, int32_t s); // FbxImporter::assignCStringWrapper_0070EAB0
extern void* ext_0070EBF0(void* self, void* arg1); // Scene3ds::ForwardOffsetFieldToCalleeReturnArg
extern void* ext_0070EBC0(void* self, void* arg1); // Scene3ds::ForwardOffsetFieldToCalleeReturnArg
extern void ext_0070EB40(void* self, ArgBlock98 args); // copyArgAndReset_0070EB40
extern int32_t ext_0070CF00(void* self); // getField_0x58
extern void ext_0070EC20(void* self, int32_t value); // setField_0x58
extern void* ext_0070ED70(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070ED50(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070ED90(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EDD0(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EDB0(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EDF0(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EE30(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EE10(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EE50(void* self, void* other); // Scene3ds::scalarDeletingDestructor
extern void* ext_0070EE90(void* self, void* other); // scalarDeletingDestructor
extern void* ext_0070EE70(void* self, void* other); // scalarDeletingDestructor
extern void* ext_0070EEB0(void* self, void* other); // scalarDeletingDestructor
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

void* fn_0070F350(void* self, void* other) {
    auto* const edi = static_cast<uint8_t*>(self);
    auto* const esi = static_cast<uint8_t*>(other);

    ext_0070E870(edi);
    ext_0070EA70(edi, ext_006BC380(esi));
    ext_0070EAB0(edi, ext_0070EAF0(esi));

    ArgBlock98 block{};
    ext_0070EBF0(esi, block.part2);
    ext_0070EBC0(esi, block.part1);
    ext_0070EB40(edi, block);

    ext_0070EC20(edi, ext_0070CF00(esi));

    ext_0070ED70(esi, edi + 0x148);
    ext_0070ED50(esi, edi + 0x168);
    ext_0070ED90(esi, edi + 0x188);
    ext_0070EDD0(esi, edi + 0x1a8);
    ext_0070EDB0(esi, edi + 0x1c8);
    ext_0070EDF0(esi, edi + 0x1e8);
    ext_0070EE30(esi, edi + 0x208);
    ext_0070EE10(esi, edi + 0x228);
    ext_0070EE50(esi, edi + 0x248);
    ext_0070EE90(esi, edi + 0x270);
    ext_0070EE70(esi, edi + 0x290);
    ext_0070EEB0(esi, edi + 0x2b0);

    *reinterpret_cast<uint8_t*>(edi + 0x268) = *reinterpret_cast<uint8_t*>(esi + 0x268);

    uint8_t* const arr1 = edi + 0x2d0;
    ext_006D2250(arr1);
    *reinterpret_cast<int32_t*>(arr1 + 0x8) = *reinterpret_cast<int32_t*>(esi + 0x2d8);
    const int32_t n1 = *reinterpret_cast<int32_t*>(esi + 0x2d0);
    for (int32_t i = 0; i < n1; ++i) {
        const int32_t* const src = *reinterpret_cast<int32_t* const*>(esi + 0x2e0);
        int32_t v = src[i];
        ext_006D2170(arr1, *reinterpret_cast<int32_t*>(arr1), &v);
    }

    uint8_t* const arr2 = edi + 0x2e8;
    ext_006D2250(arr2);
    *reinterpret_cast<int32_t*>(arr2 + 0x8) = *reinterpret_cast<int32_t*>(esi + 0x2f0);
    const int32_t n2 = *reinterpret_cast<int32_t*>(esi + 0x2e8);
    for (int32_t i = 0; i < n2; ++i) {
        const double* const src = *reinterpret_cast<double* const*>(esi + 0x2f8);
        double d = src[i];
        ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &d);
    }

    return self;
}
} // namespace lift_0070F350

// [0x0070E410] sub_0070E410 (128 bytes)
namespace lift_0070E410 {
extern int32_t ext_006CD320(void* self); // getField_0x40
extern DWORD ext_0070CE90(void* self, int32_t index); // getIndexedEntry_0070CE90
extern void ext_0070CEF0(void* self); // thisAdjustor_0x40_ResetAndFreeBuffer156
extern int32_t ext_006D37B0(void* self); // insertVirtualResultIntoArray_006D37B0
extern void* ext_0070F350(void* self, void* other); // copyFrom_0070F350
extern void ext_0070CED0(void* self, int32_t value); // insertValueIntoArray_0070CED0

// @name copyEntries_0070E410
// @summary Removes existing entries from the subobject at +0x8, clears the local array, and copies all entries from another object.
// @field Unknown +0x8 void* field_0x8

static inline void* as_ptr(uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

void fn_0070E410(void* self, void* other) {
    const int32_t count = ext_006CD320(self);
    for (int32_t i = 0; i < count; ++i) {
        void* sub = lift_field<void*>(self, 0x8);
        auto** vtbl = *reinterpret_cast<void***>(sub);
        using VFn = void(__thiscall*)(void*, DWORD);
        auto fn = reinterpret_cast<VFn>(vtbl[0x7c / 4]);
        const DWORD entry = ext_0070CE90(self, i);
        fn(lift_field<void*>(self, 0x8), entry);
    }

    ext_0070CEF0(self);

    const int32_t other_count = ext_006CD320(other);
    for (int32_t i = 0; i < other_count; ++i) {
        void* sub = lift_field<void*>(self, 0x8);
        const int32_t dst_entry = ext_006D37B0(sub);
        const DWORD src_entry = ext_0070CE90(other, i);
        ext_0070F350(as_ptr(static_cast<uintptr_t>(dst_entry)),
                     as_ptr(static_cast<uintptr_t>(src_entry)));
        ext_0070CED0(self, dst_entry);
    }
}
} // namespace lift_0070E410

// [0x00708DB0]
namespace lift_00708DB0 {
// @name createAndConfigureItem_00708DB0
// @summary Validates an item, builds its name from arg2 or subobject fields, creates/selects it via vtable+0xDC, and copies double properties.


extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern void* __fastcall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __fastcall ext_00711BC0(void* self); // InvokeSubObjectSlot0
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __fastcall ext_00711A50(void* self); // CompareArgWithTwo
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint8_t __thiscall ext_006FC200(void* self, void* arg); // FbxImporter::LookupTableEntry
extern void __thiscall ext_00708CC0(void* self, void* target); // FindFirstMatchAndSelect
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __stdcall ext_00710F80(uint32_t* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits
extern double __fastcall ext_00711BA0(void* self); // GetSubobjectDoubleField24
extern double __fastcall ext_00711BB0(void* self); // getSubobjectDoubleField20
extern uint8_t __thiscall ext_00711AA0(void* self, double val1, double val2); // FbxImporter::call_getSubobject_0x40

extern const char mem_00B5D2C0[];
extern const uint32_t mem_00AA93A0;

extern void* __thiscall fn_00708DB0(void* self, void* arg1, const char* arg2) {
    if (!arg1) {
        return nullptr;
    }
    if (ext_00711DB0(arg1) == 9) {
        return nullptr;
    }

    uint8_t strObj[76];
    ext_006B9D10(strObj);

    if (arg2) {
        ext_006B9EC0(strObj, arg2);
    } else {
        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00711BC0(arg1)));
        const char* baseName;
        if (sub) {
            using VFn8C = const char* (__thiscall*)(void*);
            baseName = (*reinterpret_cast<VFn8C**>(sub))[0x8C / sizeof(void*)](sub);
        } else {
            baseName = mem_00B5D2C0;
        }

        uint8_t tmp1[76];
        uint8_t tmp2[76];
        uint8_t tmp3[76];
        uint8_t tmp4[76];
        uint8_t tmp5[76];

        ext_006B9D80(tmp1, baseName);
        ext_006B9D80(tmp2, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00712000(arg1))));
        ext_006B9D80(tmp3, reinterpret_cast<const char*>(&mem_00AA93A0));
        void* p4 = ext_006B9F80(tmp4, tmp1, tmp3);
        void* p5 = ext_006B9F80(tmp5, p4, tmp2);
        ext_006B9E60(strObj, p5);

        ext_006B9D70(tmp5);
        ext_006B9D70(tmp4);
        ext_006B9D70(tmp3);
        ext_006B9D70(tmp2);
        ext_006B9D70(tmp1);
    }

    uint8_t cmp2 = ext_00711A50(arg1);
    int32_t strVal = ext_006E7460(strObj);

    using VFnDC = void* (__thiscall*)(void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t, void*);
    void* result = (*reinterpret_cast<VFnDC**>(self))[0xDC / sizeof(void*)](
        self, strVal, 0x11, 0, cmp2, 1, arg1);

    if (result) {
        if (!ext_006FC200(result, arg1)) {
            ext_00708CC0(self, result);
            result = nullptr;
        } else {
            if (arg2) {
                void* sub40 = ext_0071E680(result);
                ext_00710F80(static_cast<uint32_t*>(sub40), 0x100, 1);
            }
            double d1 = ext_00711BA0(arg1);
            double d2 = ext_00711BB0(arg1);
            ext_00711AA0(result, d1, d2);
        }
    }

    ext_006B9D70(strObj);
    return result;
}
} // namespace lift_00708DB0

// [0x00705620] sub_00705620 (30 bytes)
namespace lift_00705620 {
// Known callee 0x00783BC0: Container::allocChildSlot (Picks a slot index for an item from the container's bitset of used slots, grows the slot table if needed, stores the item there and notifies the container.)
// Known callee 0x00732CB0: sub_00732CB0 (Empty function (returns immediately).)
extern int32_t ext_00783BC0(void* self, void* item); // Container::allocChildSlot
extern void ext_00732CB0(int a1); // noop

// @name Container::addItem
// @class Container
// @summary Adds an item to the container via allocChildSlot when the item pointer is non-null, then calls the no-op 0x00732CB0 hook.
void fn_00705620(void* self, void* item) {
    if (item != nullptr) {
        ext_00783BC0(self, item);
    }
    ext_00732CB0(0);
}
} // namespace lift_00705620

// [0x00705D90] sub_00705D90 (631 bytes)
namespace lift_00705D90 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B9F80: Unknown::concatInto_006B9F80 (Builds a temp buffer (concatenation of two objects if both are tagged), copies it into out, destroys temp, returns out.)
extern void* ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006BA0C0: callWithTempCString (Builds a temporary from the C string arg3, forwards (arg1, arg2, temp) to ext_006B9F80, tears down the guard object, and returns arg1.)
extern void* ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

// String literal addresses pushed as constant arguments in the original.
extern const char mem_00B5D2C0[];
extern const char mem_00AAB948[];

// The getter at +0x0 yields a 32-bit char pointer (the original compares it byte-wise).
static inline char* getCStr(void* obj) {
    return reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(obj))));
}

// @name joinColonCStrings_00705D90
// @summary Joins arg2 and arg3 with a ':' separator (no doubled colon, one-sided cases copy the other side), drops one trailing ':', copies the result into the object at arg1 via initOrCopy, and returns arg1.
void* fn_00705D90(void* arg1, const char* arg2, const char* arg3) {
    // Local temporaries live in the original stack frame; offsets below are relative to its base.
    alignas(8) unsigned char frame[0x190];

    unsigned char* const acc = frame + 0x0c;  // accumulator object A
    ext_006B9D10(acc);

    if (*arg2 == '\0') {
        // arg2 empty: take arg3 (one leading ':' skipped), or "" when arg3 is also empty.
        if (*arg3 == '\0') {
            ext_006B9EC0(acc, mem_00B5D2C0);
        } else {
            ext_006B9EC0(acc, *arg3 == ':' ? arg3 + 1 : arg3);
        }
    } else if (*arg3 == '\0') {
        // arg3 empty: take arg2 as-is.
        ext_006B9EC0(acc, arg2);
    } else if (*arg3 == ':') {
        // Both non-empty and arg3 already starts with ':': concatenate arg2 + arg3.
        unsigned char* const tmpA = frame + 0xa4;
        unsigned char* const tmpB = frame + 0xf0;
        unsigned char* const out = frame + 0x58;
        ext_006B9D80(tmpA, arg3);
        ext_006B9D80(tmpB, arg2);
        ext_006B9F80(out, tmpB, tmpA);
        ext_006B9E60(acc, out);
        ext_006B9D70(out);
        ext_006B9D70(tmpB);
        ext_006B9D70(tmpA);
    } else {
        // Both non-empty, arg3 has no leading ':': concatenate arg2 + ":" + arg3.
        unsigned char* const tmpC = frame + 0x13c;  // arg3 copy
        unsigned char* const tmpD = frame + 0x58;   // arg2 copy
        unsigned char* const tmpE = frame + 0xf0;   // separator-joined temp (returned by callWithTempCString)
        unsigned char* const tmpF = frame + 0xa4;   // final concatenation
        ext_006B9D80(tmpC, arg3);
        ext_006B9D80(tmpD, arg2);
        void* joined = ext_006BA0C0(tmpE, tmpD, mem_00AAB948);
        ext_006B9F80(tmpF, joined, tmpC);
        ext_006B9E60(acc, tmpF);
        ext_006B9D70(tmpF);
        ext_006B9D70(tmpE);
        ext_006B9D70(tmpD);
        ext_006B9D70(tmpC);
    }

    // Drop one trailing ':' from the accumulated string.
    char* s = getCStr(acc);
    if (*s != '\0') {
        size_t n = strlen(s);
        if (s[n - 1] == ':') {
            s[n - 1] = '\0';
        }
    }

    ext_006B9D20(arg1, acc);
    ext_006B9D70(acc);
    return arg1;
}
} // namespace lift_00705D90

// [0x00706B10] sub_00706B10 (448 bytes)
namespace lift_00706B10 {
// Known callee 0x006FC6E0: Unknown::GetEntryFieldC_ByIndex (Returns field +0x0C of the entry at index arg1 in the table pointed to by mem_00B5E434->+0x10, or 0 if the table, entry, or index slot is null.)
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Known callee 0x006FA5A0: findOrCreateAcceptingEntry (Finds an accepting entry for arg, or creates and configures a new one via vfuncs +0x2C/+0x50 and ext_006FA950.)
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
// Known callee 0x00706CD0: LookupTable::findValueByIndexAndKey (Reads the 12-byte entry at (index + arg); if its linked node is non-null and the node's key matches the entry's key, returns the node's value, else 0.)
extern uint32_t __thiscall ext_00706CD0(void* self, uint32_t arg); // LookupTable::findValueByIndexAndKey
// Known callee 0x006BDAF0: Unknown::MatchesLinkedTag (Returns TRUE if the object's linked pointer at +0x04 is non-null and its first dword equals the object's own first dword at +0x00.)
extern BOOL __thiscall ext_006BDAF0(void* self); // MatchesLinkedTag
// Known callee 0x00706AF0: sub_00706AF0 (Auto-lifted identical-shape clone of 0x00706EF0 (Unknown::CallWithField5COrDefault).)
extern int32_t __fastcall ext_00706AF0(void* self); // FbxImporter::CallWithField5COrDefault
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x00705D90: joinColonCStrings_00705D90 (Joins arg2 and arg3 with a ':' separator (no doubled colon, one-sided cases copy the other side), drops one trailing ':', copies the result into the object at arg1 via initOrCopy, and returns arg1.)
extern void* __cdecl ext_00705D90(void* arg1, const char* arg2, const char* arg3); // joinColonCStrings_00705D90
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int mem_00B5E400;
extern int mem_00B5EB78;

// Helpers: the original is 32-bit, so addresses are carried as uint32_t and converted.
static inline void* ptrFromU32(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline const char* asCStr(int32_t v) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// call dword ptr [vtbl + 0x84] with this = obj (no stack args); returns eax.
static inline int32_t callSlot84(void* obj) {
    void* vtbl = ptrFromU32(lift_field<uint32_t>(obj, 0x00));
    auto fn = reinterpret_cast<int32_t (*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x84)));
    return fn(obj);
}

// call byte [vtbl + 0x14] with this = obj and one stack arg key; returns al != 0.
static inline bool callSlot14(void* obj, uint32_t key) {
    void* vtbl = ptrFromU32(lift_field<uint32_t>(obj, 0x00));
    auto fn = reinterpret_cast<uint8_t (*)(void*, uint32_t)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x14)));
    return fn(obj, key) != 0;
}

// @name FbxImporter::resolveChainAndJoinName_00706B10
// @class FbxImporter
// @summary Resolves a chained entry from this (probing via vslot +0x84 and the tables at +0x10), then either joins its string value into out via ext_00705D90 (recursing once on the resolved object) or assigns a fallback C string into out; returns out.
// @field Unknown +0x10 uint8_t* field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
void* fn_00706B10(void* self, void* out) {
    // Original stack object at esp+0x0c (0x54 bytes, ends before the SEH state slot).
    alignas(8) unsigned char tmp[0x54];

    // SEH frame setup/teardown (fs:[0] chain and state slot) omitted: no C++ EH in the lift.
    bool ok = false;
    do {
        // Stage A: two probes of the vslot; derive the gate value.
        int32_t r1 = callSlot84(self);
        if (r1 == -1) {
            break;
        }
        int32_t r2 = callSlot84(self);
        uint32_t gate;
        if (r2 == -1 || r2 == mem_00B5E400) {
            gate = lift_field<uint32_t>(self, 0x18);
        } else {
            uint32_t v = ext_006FC6E0(static_cast<uint32_t>(r2));
            void* p = ext_006FA5A0(self, v);
            gate = lift_field<uint32_t>(p, 0x18);
        }
        if (gate == 0) {
            break;
        }

        // Stage B: probe again; resolve the first chained value from the table base.
        int32_t r3 = callSlot84(self);
        void* base;
        if (r3 == -1 || r3 == mem_00B5E400) {
            base = static_cast<uint8_t*>(self) + 0x10;
        } else {
            uint32_t v2 = ext_006FC6E0(static_cast<uint32_t>(r3));
            void* p2 = ext_006FA5A0(self, v2);
            base = static_cast<uint8_t*>(p2) + 0x10;
        }
        void* e1 = ptrFromU32(ext_00706CD0(base, 0));
        if (e1 == nullptr) {
            break;
        }
        if (!callSlot14(e1, static_cast<uint32_t>(mem_00B5EB78))) {
            break;
        }
        if (lift_field<uint32_t>(e1, 0x04) == 0) {
            break;
        }

        // Stage C: third probe; pick the node N to feed the recursion.
        int32_t r4 = callSlot84(self);
        void* N;
        if (r4 == -1 || r4 == mem_00B5E400) {
            // Entry at table + 12 * index (index in +0x14, table in +0x10).
            uint32_t tableBase = lift_field<uint32_t>(self, 0x10);
            uint32_t idx = lift_field<uint32_t>(self, 0x14);
            void* entry = ptrFromU32(tableBase + 12u * idx);
            if (ext_006BDAF0(entry)) {
                void* link = ptrFromU32(lift_field<uint32_t>(entry, 0x04));
                N = ptrFromU32(lift_field<uint32_t>(link, 0x04));
            } else {
                N = nullptr;
            }
        } else {
            uint32_t v3 = ext_006FC6E0(static_cast<uint32_t>(r4));
            void* p3 = ext_006FA5A0(self, v3);
            N = ptrFromU32(ext_00706CD0(static_cast<uint8_t*>(p3) + 0x10, 0));
        }

        // Stage D: derive the recursion's self argument Y from N.
        void* Y = nullptr;
        if (N != nullptr && callSlot14(N, static_cast<uint32_t>(mem_00B5EB78))) {
            void* M = ptrFromU32(lift_field<uint32_t>(N, 0x04));
            if (M != nullptr) {
                Y = ptrFromU32(lift_field<uint32_t>(M, 0x04));
            }
        }

        // Stage E: recurse on Y with tmp as the output object.
        void* t = fn_00706B10(Y, tmp);

        // Stage F: join this->getter-string with the fallback string into out.
        int32_t s1 = ext_00706AF0(self);
        int32_t g = ext_006E7460(t);
        ext_00705D90(out, asCStr(g), asCStr(s1));
        ext_006B9D70(t);
        ok = true;
    } while (false);

    if (!ok) {
        // Fallback: assign the C string from ext_00706AF0 into out.
        int32_t s = ext_00706AF0(self);
        ext_006B9D80(out, asCStr(s));
    }
    return out;
}
} // namespace lift_00706B10

// [0x00706F10] sub_00706F10 (206 bytes)
namespace lift_00706F10 {
// Known callee 0x00706B10: Unknown::resolveChainAndJoinName_00706B10 (thiscall: self in ecx, out on stack; returns out)
extern void* __thiscall ext_00706B10(void* self, void* out); // FbxImporter::resolveChainAndJoinName_00706B10
// Known callee 0x006E7460: sub_006E7460 (fastcall getter returning int32 at +0x0)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x00705B60: buildDelimitedString_00705B60 (cdecl, joins up to three C strings into out_str)
extern void* __cdecl ext_00705B60(void* out_str, void* unused, const char* s1, const char* s2, const char* s3); // buildDelimitedString_00705B60
// Known callee 0x006B9D70: sub_006B9D70 (fastcall thunk to sub_006B9970; destroys the temp at ecx)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00706AF0: sub_00706AF0 (fastcall, self in ecx, returns int32)
extern int32_t __fastcall ext_00706AF0(void* self); // FbxImporter::CallWithField5COrDefault
// Constant address (0x00B5D2C0) passed twice as the unused/first-part string argument.
extern uint8_t mem_00B5D2C0[];

// Calls the virtual method at vtable slot +0x8c of self (thiscall, no stack args).
static inline uint32_t callVirtualSlot8C(void* self) {
    const uint32_t vtbl = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(self)));
    const uint32_t slot = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtbl) + 0x8c);
    using ThisCall0 = uint32_t(__thiscall*)(void* self);
    return reinterpret_cast<ThisCall0>(static_cast<uintptr_t>(slot))(self);
}

// @name FbxImporter::joinChainedStringOrFallback_00706F10
// @class FbxImporter
// @summary If flag is set, resolves a chained entry via ext_00706B10 and joins its string (via virtual +0x8c and ext_006E7460) into out with ext_00705B60, then destroys the temp; otherwise joins ext_00706AF0's result the same way. Always returns out.
void* __thiscall fn_00706F10(void* self, void* out, uint8_t flag) {
    // SEH frame setup/teardown and the zeroed scalar local at frame+0 from the original asm
    // are compiler boilerplate and are intentionally omitted.
    const char* const empty = reinterpret_cast<const char*>(mem_00B5D2C0);

    if (flag != 0) {
        alignas(4) uint8_t tmp[0x4c];
        void* resolved = ext_00706B10(self, tmp);
        const uint32_t s3 = callVirtualSlot8C(self);
        const uint32_t s2 = static_cast<uint32_t>(ext_006E7460(resolved));
        ext_00705B60(out, static_cast<void*>(mem_00B5D2C0), empty,
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(s2)),
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(s3)));
        ext_006B9D70(tmp);
    } else {
        const uint32_t s3 = callVirtualSlot8C(self);
        const uint32_t s2 = static_cast<uint32_t>(ext_00706AF0(self));
        ext_00705B60(out, static_cast<void*>(mem_00B5D2C0), empty,
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(s2)),
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(s3)));
    }

    return out;
}
} // namespace lift_00706F10

// [0x00706380] sub_00706380 (372 bytes)
namespace lift_00706380 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocates 0x4C bytes.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (zero-inits fields, sets vtable, returns the same object.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x00705D70: Unknown::InitThenDispatchVirtual33 (calls ext_006B9960 on b, then tail-dispatches a's vslot 33 if a != null.)
extern void ext_00705D70(void* a, void* b); // InitThenDispatchVirtual33
// Known callee 0x00706B10: Unknown::resolveChainAndJoinName_00706B10 (resolves a chained entry and writes its name into out; returns out.)
extern void* ext_00706B10(void* self, void* out); // FbxImporter::resolveChainAndJoinName_00706B10
// Known callee 0x006E7460: sub_006E7460 (getter returning the pointer-sized field at +0x0.)
extern void* ext_006E7460(void* self); // getField_0x0
// Known callee 0x00705B60: buildDelimitedString_00705B60 (concatenates up to three C strings with delimiters into out_str; returns out_str.)
extern void* ext_00705B60(void* out_str, void* unused, const char* s1, const char* s2, const char* s3); // buildDelimitedString_00705B60
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (copies getter values from arg into self's allocator; returns self.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk forwarding to sub_006B9970; destroys an object.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; frees a block.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern int mem_00B5D268;

// @name rebuildCachedName_00706380
// @summary If the dirty flag at +0x64 is set, rebuilds the cached name object at +0x60 from vtable getters, clears the flag, and drops the cached object when its string is empty; then calls the getter on the cached object (or a global default).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x60 void* cachedObject
// @field Unknown +0x64 uint8_t dirtyFlag
void fn_00706380(void* self) {
    if (lift_field<uint8_t>(self, 0x64) != 0) {
        // Lazily create the cached object.
        if (lift_field<void*>(self, 0x60) == nullptr) {
            void* mem = ext_006A5C62(0x4c);
            void* created = (mem != nullptr) ? ext_006B9D10(mem) : nullptr;
            lift_field<void*>(self, 0x60) = created;
        }

        // Scratch objects (0x4C bytes each, matching the allocation size).
        alignas(8) unsigned char tmp1[0x4c];
        alignas(8) unsigned char tmp2[0x4c];
        alignas(8) unsigned char outStr[0x4c];

        ext_006B9D10(tmp1);
        ext_00705D70(self, tmp1);
        void* out = ext_00706B10(self, tmp2);

        void* vtbl = lift_field<void*>(self, 0);
        auto vslot8c = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtbl, 0x8c));
        void* v1 = vslot8c(self);
        void* v2 = ext_006E7460(out);

        vtbl = lift_field<void*>(self, 0);
        auto vslot28 = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtbl, 0x28));
        void* v3 = vslot28(self);
        void* v4 = ext_006E7460(tmp1);

        void* str = ext_00705B60(outStr, v4,
                                 reinterpret_cast<const char*>(v3),
                                 reinterpret_cast<const char*>(v2),
                                 reinterpret_cast<const char*>(v1));
        ext_006B9E60(lift_field<void*>(self, 0x60), str);

        ext_006B9D70(outStr);
        ext_006B9D70(tmp2);

        // Clear the dirty flag and drop the cached object if its string is empty.
        void* cached = lift_field<void*>(self, 0x60);
        lift_field<uint8_t>(self, 0x64) = 0;
        if (cached != nullptr &&
            *reinterpret_cast<const char*>(ext_006E7460(cached)) == 0) {
            ext_006B9D70(cached);
            ext_006A5C5C(cached);
            cached = nullptr;
        }
        lift_field<void*>(self, 0x60) = cached;

        ext_006B9D70(tmp1);
    }

    // Final getter call on the cached object, or on the global default object.
    void* target = lift_field<void*>(self, 0x60);
    if (target == nullptr) {
        target = reinterpret_cast<void*>(&mem_00B5D268);
    }
    ext_006E7460(target);
}
} // namespace lift_00706380

// [0x00709BF0]
namespace lift_00709BF0 {
extern const char* __thiscall ext_00706380(void* self); // rebuildCachedName_00706380

// @name findEntryByCachedName_00709BF0
// @summary Scans the entry table at +0xf0 (count at +0xe0) for an entry whose child object's first word matches the entry key and whose child's cached name equals targetName; returns that entry's address, or the fixed default 0x00B5EB80 when no entry matches.
// @field Unknown +0xe0 int32_t entryCount
// @field Unknown +0xf0 uint32_t* entries
void* __thiscall fn_00709BF0(void* self, const char* targetName) {
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0xe0); ++i) {
        uint32_t* entry = lift_field<uint32_t*>(self, 0xf0) + 2 * i;
        if (entry[1] == 0) {
            continue;
        }
        uint32_t* child = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(entry[1]));
        if (child[0] != entry[0]) {
            continue;
        }
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(child[1]));
        const unsigned char* a = reinterpret_cast<const unsigned char*>(ext_00706380(obj));
        const unsigned char* b = reinterpret_cast<const unsigned char*>(targetName);
        while (*a == *b && *a != 0) {
            ++a;
            ++b;
        }
        if (*a == *b) {
            return reinterpret_cast<void*>(entry);
        }
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00b5eb80u));
}
} // namespace lift_00709BF0

// [0x00700210] sub_00700210 (677 bytes)
namespace lift_00700210 {
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
void* __thiscall ext_007124C0(void* self);
int32_t __thiscall ext_00708B00(void* self, void* item);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, char* name, void* owner, void* cb1, void* cb2);
void* __fastcall ext_0071E680(void* self);
void __thiscall ext_00711140(void* self, void* arg);
int32_t __cdecl ext_00712A20(int32_t arg);
void __thiscall ext_00712690(void* self, uint32_t arg);
uint32_t __cdecl ext_006FC6E0(uint32_t index);
void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit);
void __thiscall ext_00700650(void* self, const char* name);

extern uint32_t mem_00B5E5C0;
extern char mem_007006B0[];
extern char mem_006D9450[];
extern char mem_006D9460[];
extern char mem_006C8C70[];
extern char mem_006C8D30[];
extern char mem_006C88B0[];
extern char mem_006C8DF0[];
extern char mem_006C8970[];
extern char mem_006C8A30[];
extern char mem_006C8AF0[];
extern char mem_006C8BB0[];
extern char mem_00700550[];
extern char mem_00700570[];
extern char mem_00AAB9D8[];
extern char mem_00AAB9C4[];
extern char mem_00AAB9B0[];
extern char mem_00AAB998[];
extern char mem_00AAB978[];
extern char mem_00AAB968[];
extern char mem_00AA8CEC[];
extern char mem_00AA8CF4[];
extern char mem_00AA8D00[];
extern char mem_00AA8D0C[];

// @name ctorRegisterSixProperties_00700210
// @summary Constructor: base init, then initializes six property sub-objects at +0xE0, +0x168, +0x1F0, +0x278, +0x300, +0x388, registers each with callbacks, sets flags on the last one, and returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1F0 uint8_t field_0x1F0
// @field Unknown +0x278 uint8_t field_0x278
// @field Unknown +0x300 uint8_t field_0x300
// @field Unknown +0x388 uint8_t field_0x388
void* __thiscall fn_00700210(void* self) {
    ext_007052F0(self);

    void* p0 = &lift_field<uint8_t>(self, 0xE0);
    ext_007111D0(p0);
    lift_field<uint32_t>(p0, 0x80) = 0;
    lift_field<uint32_t>(p0, 0x00) = 0x00994D90;

    void* p1 = &lift_field<uint8_t>(self, 0x168);
    ext_007111D0(p1);
    lift_field<uint8_t>(p1, 0x80) = 0;
    lift_field<uint32_t>(p1, 0x00) = 0x009935E0;

    void* p2 = &lift_field<uint8_t>(self, 0x1F0);
    ext_007111D0(p2);
    lift_field<uint8_t>(p2, 0x80) = 0;
    lift_field<uint32_t>(p2, 0x00) = 0x009935E0;

    void* p3 = &lift_field<uint8_t>(self, 0x278);
    ext_007111D0(p3);
    lift_field<uint8_t>(p3, 0x80) = 0;
    lift_field<uint32_t>(p3, 0x00) = 0x009935E0;

    void* p4 = &lift_field<uint8_t>(self, 0x300);
    ext_007111D0(p4);
    lift_field<uint8_t>(p4, 0x80) = 0;
    lift_field<uint32_t>(p4, 0x00) = 0x009935E0;

    void* p5 = &lift_field<uint8_t>(self, 0x388);
    ext_007124C0(p5);

    lift_field<uint32_t>(self, 0x00) = 0x009951A8;
    ext_00708B00(self, p0);
    ext_00711DA0(p0, 0);
    ext_00711D40(p0, mem_00AAB9D8, self, mem_006D9460, mem_006D9450);
    ext_00711DA0(p0, 6);
    void* sub = ext_0071E680(p0);
    ext_00711140(sub, mem_007006B0);

    ext_00708B00(self, p1);
    int32_t r = ext_00712A20(0);
    ext_00711DA0(p1, r);
    ext_00711D40(p1, mem_00AAB9C4, self, mem_006C8D30, mem_006C8C70);

    ext_00708B00(self, p2);
    r = ext_00712A20(0);
    ext_00711DA0(p2, r);
    ext_00711D40(p2, mem_00AAB9B0, self, mem_006C88B0, mem_006C8DF0);

    ext_00708B00(self, p3);
    r = ext_00712A20(0);
    ext_00711DA0(p3, r);
    ext_00711D40(p3, mem_00AAB998, self, mem_006C8A30, mem_006C8970);

    ext_00708B00(self, p4);
    r = ext_00712A20(0);
    ext_00711DA0(p4, r);
    ext_00711D40(p4, mem_00AAB978, self, mem_006C8BB0, mem_006C8AF0);

    ext_00708B00(self, p5);
    ext_00712690(p5, 0);
    ext_00711D40(p5, mem_00AAB968, self, mem_00700570, mem_00700550);

    uint32_t v = ext_006FC6E0(mem_00B5E5C0);
    ext_006FA950(p5, v, 0);
    ext_00711DA0(p5, 9);

    void** vt = *reinterpret_cast<void***>(p5);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0xD4);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(slot)(p5, 1, mem_00B5E5C0);

    uint32_t flags = lift_field<uint32_t>(p5, 0x34);
    lift_field<uint32_t>(p5, 0x34) = (flags & ~static_cast<uint32_t>(0x6)) | 0x1;

    ext_00700650(self, mem_00AA8CEC);
    ext_00700650(self, mem_00AA8CF4);
    ext_00700650(self, mem_00AA8D00);
    ext_00700650(self, mem_00AA8D0C);

    return self;
}
} // namespace lift_00700210

// [0x007006E0] sub_007006E0 (309 bytes)
namespace lift_007006E0 {
extern uint32_t __thiscall ext_0077F9E0(void* self, uint32_t arg1); // initObjectWithArg
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00700210(void* self); // ctorRegisterSixProperties_00700210
extern void __thiscall ext_007008C0(void* self, uint8_t value); // SetByteAt1D8
extern void __thiscall ext_00700980(void* self, uint32_t value); // VMCSModes::DefaultImplementation::vfunc_16
extern void* __thiscall ext_0077FB70(void* self, double r, double g, double b, double a); // Color4d::Color4d
extern void __thiscall ext_00700A40(void* self, const double* vec); // FbxImporter::ForwardVec3ToNamedChild
extern void __thiscall ext_00700AC0(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_00700B10(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_00700B60(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_00700910(void* self, uint8_t value); // SetByteAt1D8
extern void __thiscall ext_00700930(void* self, uint8_t value); // SetByteAt1D8
extern void __thiscall ext_00700950(void* self, uint8_t value); // SetByteAt1D8
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00B5D2C0[];

// @name ctor_007006E0
// @summary Constructor that initializes base, string field at +0x10, allocates and initializes a 0x418-byte property container at +0x0C, sets default color/numeric/flag properties, and returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
void* __thiscall fn_007006E0(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0077F9E0(self, arg1);
    ext_006B9D10(base + 0x10);
    lift_field<uint32_t>(self, 0x00) = 0x009952F8u;

    void* obj = ext_006A5C62(0x418);
    if (obj != nullptr) {
        obj = ext_00700210(obj);
    }
    lift_field<void*>(self, 0x0C) = obj;

    ext_007008C0(self, 1);
    ext_00700980(self, 0);

    double color[4] = {};
    ext_0077FB70(color, 1.0, 1.0, 1.0, 1.0);
    ext_00700A40(self, color);

    ext_00700AC0(self, 100.0);
    ext_00700B10(self, 45.0);
    ext_00700B60(self, 50.0);

    ext_00700910(self, 1);
    ext_00700930(self, 1);
    ext_00700950(self, 0);

    ext_006B9EC0(base + 0x10, mem_00B5D2C0);
    ext_006D80A0(color);

    return self;
}
} // namespace lift_007006E0

// [0x00707500] sub_00707500 (1046 bytes)
namespace lift_00707500 {
extern int mem_00B5E400;
extern int mem_00B5EB78;

extern void* __thiscall ext_00706EF0(void* self); // CallWithField5COrDefault
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern char* ext_00705D90(char* out, const char* s1, const char* s2); // joinColonCStrings_00705D90
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern void* __thiscall ext_00706CD0(void* self, uint32_t arg); // LookupTable::findValueByIndexAndKey
extern void __thiscall ext_006FB520(void* self, void* src); // loadPairViaPointer
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __cdecl ext_007070D0(void* arg1, void* arg2, void* out); // matchColonPrefixSuffix

// @name dispatchTaggedPairOp_00707500
// @summary Op-dispatched handler (ops 1..15) that validates a tagged pair against this object, walks a vtable-driven lookup chain, and always returns true.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x18 void* field_0x18
bool __thiscall fn_00707500(void* self, int32_t op, void* a, int32_t b) {
    using GetKeyFn = int32_t(__thiscall*)(void*);
    using PredFn = uint8_t(__thiscall*)(void*, int32_t);
    using PutFn = void(__thiscall*)(void*, int32_t);
    using DispatchFn = void(__thiscall*)(void*, int32_t, void*, int32_t, int32_t);

    // Scratch stack frame: the original addresses locals as [esp+NN]; keep the same offsets.
    alignas(8) uint8_t frame[0x170] = {};
    uint8_t* L1 = frame + 0x24;     // object initialised by ext_006B9D10
    uint8_t* Tbuf = frame + 0x28;   // this for ext_006B9E60
    uint8_t* outBuf = frame + 0x110;
    uint8_t* Ubj = frame + 0x108;
    uint8_t* T70 = frame + 0x70;
    uint8_t* TBC = frame + 0xbc;

    // Vtable slot access: obj->vtable[off] where off is the original byte offset.
    auto vfunc = [](void* obj, std::ptrdiff_t off) -> void* {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
        return *reinterpret_cast<void**>(vtbl + off);
    };
    auto keyOf = [&](void* o) -> int32_t {
        return reinterpret_cast<GetKeyFn>(vfunc(o, 0x84))(o);
    };
    auto predOf = [&](void* o, int32_t arg) -> bool {
        return reinterpret_cast<PredFn>(vfunc(o, 0x14))(o, arg) != 0;
    };
    auto dispatch = [&](int32_t code, void* p, int32_t x, int32_t y) {
        reinterpret_cast<DispatchFn>(vfunc(self, 0xa4))(self, code, p, x, y);
    };
    // Pair layout {tag, ptr}: returns pair->ptr when non-null and its tag equals pair->tag.
    auto pairMatches = [](void* pair) -> void* {
        void* p = lift_field<void*>(pair, 4);
        if (!p || lift_field<uint32_t>(p, 0) != lift_field<uint32_t>(pair, 0)) {
            return nullptr;
        }
        return p;
    };
    auto chainOk = [&](void* q) -> bool {
        if (keyOf(q) == -1) {
            return false;
        }
        void* s = ext_00706EF0(q);
        if (!s || lift_field<uint8_t>(s, 0) == 0) {
            return false;
        }
        if (!predOf(self, keyOf(q))) {
            return false;
        }
        if (!predOf(q, keyOf(q))) {
            return false;
        }
        return true;
    };

    // One iteration of the lookup chain; returns false when the chain breaks.
    auto loopStep = [&](void*& cur, void* q) -> bool {
        int32_t v = ext_006E7460(L1);
        void* r = ext_00706EF0(cur);
        char* buf = ext_00705D90(reinterpret_cast<char*>(outBuf), static_cast<const char*>(r),
                                 reinterpret_cast<const char*>(static_cast<uintptr_t>(v)));
        ext_006B9E60(Tbuf, buf);
        ext_006B9D70(Ubj);

        int32_t k = keyOf(q);
        void* cand;
        if (k != -1 && k != mem_00B5E400) {
            uint32_t idx = ext_006FC6E0(static_cast<uint32_t>(k));
            void* node = ext_006FA5A0(cur, idx);
            cand = lift_field<void*>(node, 0x18);
        } else {
            cand = lift_field<void*>(cur, 0x18);
        }
        if (!cand) {
            return false;
        }

        int32_t k2 = keyOf(q);
        void* hit;
        if (k2 != -1 && k2 != mem_00B5E400) {
            uint32_t idx = ext_006FC6E0(static_cast<uint32_t>(k2));
            void* node = ext_006FA5A0(cur, idx);
            hit = ext_00706CD0(static_cast<uint8_t*>(node) + 0x10, 0);
        } else {
            hit = ext_00706CD0(static_cast<uint8_t*>(cur) + 0x10, 0);
        }
        if (hit && !predOf(hit, mem_00B5EB78)) {
            hit = nullptr;
        }

        // Pair 1: {key, node} loaded from hit; the node's first dword must equal the key.
        ext_006FB520(frame + 0x14, hit);
        void* p1 = lift_field<void*>(frame, 0x18);
        if (!p1 || lift_field<uint32_t>(p1, 0) != lift_field<uint32_t>(frame, 0x14)) {
            return false;
        }

        int32_t k3 = keyOf(q);
        void* hit2;
        if (k3 != -1 && k3 != mem_00B5E400) {
            uint32_t idx = ext_006FC6E0(static_cast<uint32_t>(k3));
            void* node = ext_006FA5A0(cur, idx);
            hit2 = ext_00706CD0(static_cast<uint8_t*>(node) + 0x10, 0);
        } else {
            hit2 = ext_00706CD0(static_cast<uint8_t*>(cur) + 0x10, 0);
        }
        if (hit2 && !predOf(hit2, mem_00B5EB78)) {
            hit2 = nullptr;
        }
        cur = hit2;

        // Pair 2: same shape as pair 1, advances the chain via node->next.
        ext_006FB520(frame + 0x1c, cur);
        void* p2 = lift_field<void*>(frame, 0x20);
        if (!p2 || lift_field<uint32_t>(p2, 0) != lift_field<uint32_t>(frame, 0x1c)) {
            return false;
        }
        cur = lift_field<void*>(p2, 4);
        return true;
    };

    // Tail reached after the chain loop exits (both normal end and early break).
    auto tailSection = [&](void* q) {
        ext_006B9D10(T70);
        void* s = ext_00706EF0(q);
        ext_006B9D80(TBC, static_cast<const char*>(s));
        ext_007070D0(L1, TBC, T70);
        ext_006B9D70(TBC);
        int32_t v2 = ext_006E7460(T70);
        reinterpret_cast<PutFn>(vfunc(q, 0x90))(q, v2);
        ext_006B9D70(T70);
        ext_006B9D70(L1);
    };

    // Case with a tag-equality gate on arg a: dispatch(code, a, 0, y) when the pair matches.
    auto caseGated = [&](int32_t code, int32_t y) {
        if (pairMatches(a)) {
            dispatch(code, a, 0, y);
        }
    };

    // Main case: validates the chain rooted at a->ptr->ptr and runs the lookup loop.
    auto caseMain = [&]() {
        dispatch(4, a, 0, b);
        void* p = pairMatches(a);
        if (p) {
            void* q = lift_field<void*>(p, 4);
            if (chainOk(q)) {
                ext_006B9D10(L1);
                void* cur = self;
                while (cur && loopStep(cur, q)) {
                }
                tailSection(q);
            }
        }
        dispatch(0x1f, a, 0, b);
    };

    // Case with no gate: two dispatches on a.
    auto caseFixed = [&]() {
        dispatch(5, a, 0, -1);
        dispatch(0x1f, a, 0, b);
    };

    // Op-to-case map. The jump-table bytes at 0x707918/0x707934 could not be read
    // here, so this assignment is UNVERIFIED (case bodies themselves follow the asm).
    switch (op - 1) {
        case 0: caseGated(0x1c, -1); break;
        case 1: caseMain(); break;
        case 2: caseFixed(); break;
        case 3: caseGated(0x1d, -1); break;
        case 4: caseGated(0x20, b); break;
        case 5: caseGated(0x21, b); break;
        default: break;
    }
    return true;
}
} // namespace lift_00707500

// [0x00707A90]
namespace lift_00707A90 {
// @name dispatchConnectionEvent
// @summary Handles object connection/disconnection events, manages listener list at +0x8C, and dispatches virtual notifications.
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C void* field_0x4C
// @field Unknown +0x8C int32_t listenerCount
// @field Unknown +0x9C void* listenerData

    void* __thiscall ext_006F9DC0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __fastcall ext_006D2200(void* self, void* edx, int32_t index);
    bool __thiscall ext_007057E0(void* self, uint32_t mask);
    uint32_t __fastcall ext_00711DB0(void* self);
    uint32_t __fastcall ext_00711BC0(void* self);
    uint32_t __thiscall ext_00708C10(void* self, uint32_t target);
    uint32_t __thiscall ext_006FADF0(void* self, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
    extern uint32_t mem_00B5EB78;
    extern uint32_t mem_00B5F1F8;

uint8_t __thiscall fn_00707A90(
    void* self,
    uint32_t a1,
    uint32_t a2,
    void* a3,
    uint32_t a4,
    void* a5,
    uint32_t a6,
    uint32_t a7)
{
    uint8_t ok = 1;
    struct {
        uint32_t val;
        uint32_t* ptr;
    } handle = { 0, nullptr };

    if (a3 != nullptr) {
        typedef uint8_t(__thiscall* vt14_t)(void*, uint32_t);
        void** vt = *reinterpret_cast<void***>(a3);
        if (reinterpret_cast<vt14_t>(vt[0x14 / 4])(a3, mem_00B5EB78)) {
            uint32_t* p = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(a3) + 4);
            handle.ptr = p;
            handle.val = *p;
        }
    }

    uint8_t tmp1[16];
    uint8_t tmp2[16];
    void* listPtr = reinterpret_cast<uint8_t*>(self) + 0x8C;

    if (a2 == 0xA) {
        ext_006F9DC0(tmp1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), a7, 1);
        for (int i = 0; i < 16; ++i) tmp2[i] = tmp1[i];
        ext_006D2170(listPtr, *reinterpret_cast<int32_t*>(listPtr), tmp2);
    } else if (a2 == 0xC) {
        ext_006F9DC0(tmp2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)), a7, 0);
        for (int i = 0; i < 16; ++i) tmp1[i] = tmp2[i];
        ext_006D2170(listPtr, *reinterpret_cast<int32_t*>(listPtr), tmp1);
    } else if (a2 == 0xB) {
        int32_t count = *reinterpret_cast<int32_t*>(listPtr);
        if (count > 0) {
            uint8_t* elem = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x9C);
            for (int32_t i = 0; i < count; ++i, elem += 0x10) {
                if (*reinterpret_cast<void**>(elem) == a3 &&
                    *reinterpret_cast<void**>(elem + 4) == a3 &&
                    *(elem + 0xC) != 0) {
                    ext_006D2200(listPtr, nullptr, i);
                    break;
                }
            }
        }
    } else if (a2 == 0xD) {
        int32_t count = *reinterpret_cast<int32_t*>(listPtr);
        if (count > 0) {
            uint8_t* elem = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x9C);
            for (int32_t i = 0; i < count; ++i, elem += 0x10) {
                if (*reinterpret_cast<void**>(elem) == a3 &&
                    *reinterpret_cast<void**>(elem + 4) == a3 &&
                    *(elem + 0xC) == 0) {
                    ext_006D2200(listPtr, nullptr, i);
                    break;
                }
            }
        }
    }

    typedef uint8_t(__thiscall* vtC4_t)(void*, void*, uint32_t, void*, uint32_t);
    typedef void(__thiscall* vtC8_t)(void*, uint32_t, void*, uint32_t);
    typedef void(__thiscall* vtCC_t)(void*, uint32_t, void*, uint32_t);

    void** selfVt = *reinterpret_cast<void***>(self);

    if (handle.ptr != nullptr && *handle.ptr == handle.val) {
        if (a3 == self) {
            switch (a2) {
                case 2:
                    reinterpret_cast<vtC4_t>(selfVt[0xC4 / 4])(self, self, 1, &handle, a4);
                    reinterpret_cast<vtC8_t>(selfVt[0xC8 / 4])(self, 1, &handle, a4);
                    break;
                case 3:
                    reinterpret_cast<vtC4_t>(selfVt[0xC4 / 4])(self, self, 4, &handle, a4);
                    reinterpret_cast<vtC8_t>(selfVt[0xC8 / 4])(self, 4, &handle, a4);
                    break;
                case 4:
                    reinterpret_cast<vtC4_t>(selfVt[0xC4 / 4])(self, self, 2, &handle, a4);
                    reinterpret_cast<vtC8_t>(selfVt[0xC8 / 4])(self, 2, &handle, a4);
                    break;
                case 5:
                    reinterpret_cast<vtC4_t>(selfVt[0xC4 / 4])(self, self, 5, &handle, a4);
                    reinterpret_cast<vtC8_t>(selfVt[0xC8 / 4])(self, 5, &handle, a4);
                    break;
                case 6:
                    reinterpret_cast<vtCC_t>(selfVt[0xCC / 4])(self, 1, &handle, a4);
                    break;
                case 7:
                    reinterpret_cast<vtCC_t>(selfVt[0xCC / 4])(self, 4, &handle, a4);
                    break;
                case 8:
                    reinterpret_cast<vtCC_t>(selfVt[0xCC / 4])(self, 2, &handle, a4);
                    break;
                case 9:
                    reinterpret_cast<vtCC_t>(selfVt[0xCC / 4])(self, 5, &handle, a4);
                    break;
                case 14:
                    reinterpret_cast<vtC8_t>(selfVt[0xC8 / 4])(self, 0xE, &handle, a4);
                    break;
                case 15:
                    reinterpret_cast<vtC8_t>(selfVt[0xC8 / 4])(self, 0xF, &handle, a4);
                    break;
                default:
                    goto after_dispatch;
            }
            ok = 1;
            goto after_dispatch;
        } else {
            uint32_t kind = 0;
            bool doC4 = true;
            switch (a2) {
                case 2: kind = 1; break;
                case 3: kind = 4; break;
                case 4: kind = 2; break;
                case 8:
                    if (ext_007057E0(self, 8)) {
                        goto after_dispatch;
                    }
                    kind = 5;
                    break;
                default:
                    doC4 = false;
                    break;
            }
            if (doC4) {
                ok = reinterpret_cast<vtC4_t>(selfVt[0xC4 / 4])(self, a3, kind, &handle, a4);
                if (!ok) {
                    return 0;
                }
            }
            goto after_dispatch;
        }
    } else {
        if (a2 == 7) {
            typedef uint8_t(__thiscall* vt30_t)(void*, void*, void*);
            if (!reinterpret_cast<vt30_t>(selfVt[0x30 / 4])(self, a3, a3)) {
                void* obj1 = nullptr;
                if (a3 != nullptr) {
                    typedef uint8_t(__thiscall* vt14_t)(void*, uint32_t);
                    void** vt = *reinterpret_cast<void***>(a3);
                    if (reinterpret_cast<vt14_t>(vt[0x14 / 4])(a3, mem_00B5F1F8)) {
                        obj1 = a3;
                    }
                }
                if (a5 != nullptr) {
                    typedef uint8_t(__thiscall* vt14_t)(void*, uint32_t);
                    void** vt = *reinterpret_cast<void***>(a5);
                    if (reinterpret_cast<vt14_t>(vt[0x14 / 4])(a5, mem_00B5F1F8) && obj1 != nullptr) {
                        if (ext_00711DB0(a5) == 0x11) {
                            uint32_t sub = ext_00711BC0(a5);
                            ext_00708C10(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a5)));
                        }
                    }
                }
            }
        }
        if (a2 == 0x10 || a2 == 0x11) {
            uint32_t kind = (a2 == 0x10) ? 6 : 7;
            ok = reinterpret_cast<vtC4_t>(selfVt[0xC4 / 4])(self, a3, kind, &handle, a4);
            if (!ok) {
                return 0;
            }
        }
    }

after_dispatch:
    uint32_t* f4c = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0x4C);
    if (f4c != nullptr && *f4c == *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x48)) {
        void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(f4c[1]));
        typedef uint8_t(__thiscall* vt130_t)(void*, uint32_t, uint32_t, void*, uint32_t, void*, uint32_t, uint32_t);
        void** vt = *reinterpret_cast<void***>(target);
        ok = reinterpret_cast<vt130_t>(vt[0x130 / 4])(target, a1, a2, a3, a4, a5, a6, a7);
    }

    if (!ok) {
        return 0;
    }

    return static_cast<uint8_t>(ext_006FADF0(
        self,
        a1,
        a2,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a3)),
        a4,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a5)),
        a6,
        a7));
}
} // namespace lift_00707A90

// [0x007048B0]
namespace lift_007048B0 {
struct StrBuf4C {
    uint8_t data[0x4c];
};

void* __thiscall ext_00704B20(void* self);
uint32_t __thiscall ext_00704EB0(void* self);
bool __thiscall ext_00702360(void* self, const char* s);
int32_t __thiscall ext_00704FD0(void* self);
bool __thiscall ext_007023A0(void* self, const char* s);
void* __thiscall ext_006BADB0(void* self);
uint32_t __thiscall ext_00703B60(void* self, uint32_t arg);
void* __thiscall ext_006C31E0(void* self);
bool __thiscall ext_007008D0(void* self, const char* s);
int32_t __thiscall ext_007025B0(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_006E9210(void* self, StrBuf4C name);
uint8_t __thiscall ext_006E92B0(void* self, uint32_t arg0);
uint8_t __thiscall ext_00707A90(
    void* self, uint32_t a1, uint32_t a2, void* a3, uint32_t a4, void* a5, uint32_t a6, uint32_t a7);

// @name onConnectOrSync_007048B0
// @summary Syncs subobject metadata and registers with a target container on event 5 when arg3 == self, then forwards to ext_00707A90.
// @field Unknown +0x10 void* items
// @field Unknown +0x14 int32_t baseIndex
// @field Unknown +0x18 int32_t count
uint8_t __thiscall fn_007048B0(
    void* self, uint32_t a1, uint32_t a2, void* a3, uint32_t a4, void* a5, uint32_t a6, uint32_t a7) {
    if (a3 == self && a2 == 5) {
        using GetSubFn = void*(__thiscall*)(void*);
        using GetKindFn = int32_t(__thiscall*)(void*);

        void** vtbl5 = *reinterpret_cast<void***>(a5);
        void* esi = reinterpret_cast<GetSubFn>(vtbl5[0x12c / 4])(a5);
        void** vtblEsi = *reinterpret_cast<void***>(esi);
        int32_t kind = reinterpret_cast<GetKindFn>(vtblEsi[0x8 / 4])(esi);

        if (kind == 2) {
            void* sub = ext_00704B20(self);
            uint32_t v0 = ext_00704EB0(sub);
            ext_00702360(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(v0)));

            sub = ext_00704B20(self);
            int32_t v1 = ext_00704FD0(sub);
            ext_007023A0(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(v1)));

            sub = ext_00704B20(self);
            void* v2 = ext_006BADB0(sub);
            ext_00703B60(esi, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v2)));
        } else if (kind == 1) {
            esi = ext_006C31E0(esi);
            if (esi != nullptr) {
                void* sub = ext_00704B20(self);
                uint32_t v0 = ext_00704EB0(sub);
                ext_007008D0(esi, reinterpret_cast<const char*>(static_cast<uintptr_t>(v0)));
            }
        }

        bool found = false;
        int32_t count = lift_field<int32_t>(a5, 0x18);
        for (int32_t i = 0; i < count && !found; ++i) {
            int32_t base = lift_field<int32_t>(a5, 0x14);
            uint8_t* items = lift_field<uint8_t*>(a5, 0x10);
            uint8_t* entry = items + (base + i) * 12;
            void* handle = *reinterpret_cast<void**>(entry + 4);
            void* obj = nullptr;
            if (handle != nullptr && *reinterpret_cast<uint32_t*>(handle) == *reinterpret_cast<uint32_t*>(entry)) {
                obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(handle) + 4);
            }

            void** objVtbl = *reinterpret_cast<void***>(obj);
            void* target = reinterpret_cast<GetSubFn>(objVtbl[0x12c / 4])(obj);
            if (target != nullptr) {
                void* container = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007025B0(target)));
                void* sub = ext_00704B20(self);
                void* namePtr = ext_006BADB0(sub);

                StrBuf4C tmp{};
                ext_006B9D80(&tmp, static_cast<const char*>(namePtr));
                if (ext_006E9210(container, tmp) == nullptr) {
                    void* sub2 = ext_00704B20(self);
                    ext_006E92B0(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub2)));
                }
                found = true;
            }
        }
    }

    return ext_00707A90(self, a1, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_007048B0

// [0x0070A620] sub_0070A620 (1199 bytes)
namespace lift_0070A620 {
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
void* __thiscall ext_006E0900(void* self);
int32_t __thiscall ext_00708B00(void* self, void* item);
int32_t __cdecl ext_00712A60(int32_t arg);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, const char* name, void* owner, void* cb1, void* cb2);
int32_t __cdecl ext_006D7E50(int32_t arg);

extern const char mem_00AA8DB8[];
extern const char mem_00AA8DC4[];
extern const char mem_00AA8DCC[];
extern const char mem_00AA8DD4[];
extern const char mem_00AA8DE0[];
extern const char mem_00AA8DE8[];
extern const char mem_00AA8DF8[];

// @name ctorInitSevenProperties_0070A620
// @summary Initializes base object and seven property sub-objects, registers them, sets default values, and returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x2C0 uint8_t field_0x2C0
// @field Unknown +0x360 uint8_t field_0x360
// @field Unknown +0x3E8 uint8_t field_0x3E8
// @field Unknown +0x470 uint8_t field_0x470
// @field Unknown +0x4F8 uint32_t field_0x4F8
void* __thiscall fn_0070A620(void* self, uint32_t arg0) {
    ext_007052F0(self);
    lift_field<uint32_t>(self, 0x00) = 0x00993678;

    void* prop1 = &lift_field<uint8_t>(self, 0xE0);
    ext_007111D0(prop1);
    ext_006E0900(&lift_field<uint8_t>(prop1, 0x80));
    lift_field<uint32_t>(prop1, 0x00) = 0x00993B20;

    void* prop2 = &lift_field<uint8_t>(self, 0x180);
    ext_007111D0(prop2);
    ext_006E0900(&lift_field<uint8_t>(prop2, 0x80));
    lift_field<uint32_t>(prop2, 0x00) = 0x00993B20;

    void* prop3 = &lift_field<uint8_t>(self, 0x220);
    ext_007111D0(prop3);
    ext_006E0900(&lift_field<uint8_t>(prop3, 0x80));
    lift_field<uint32_t>(prop3, 0x00) = 0x00993B20;

    void* prop4 = &lift_field<uint8_t>(self, 0x2C0);
    ext_007111D0(prop4);
    ext_006E0900(&lift_field<uint8_t>(prop4, 0x80));
    lift_field<uint32_t>(prop4, 0x00) = 0x00993B20;

    void* prop5 = &lift_field<uint8_t>(self, 0x360);
    ext_007111D0(prop5);
    lift_field<uint32_t>(prop5, 0x80) = 0;
    lift_field<uint32_t>(prop5, 0x84) = 0;
    lift_field<uint32_t>(prop5, 0x00) = 0x009934B0;

    void* prop6 = &lift_field<uint8_t>(self, 0x3E8);
    ext_007111D0(prop6);
    lift_field<uint32_t>(prop6, 0x00) = 0x009934B0;
    lift_field<uint32_t>(prop6, 0x80) = 0;
    lift_field<uint32_t>(prop6, 0x84) = 0;

    void* prop7 = &lift_field<uint8_t>(self, 0x470);
    ext_007111D0(prop7);
    lift_field<uint32_t>(prop7, 0x00) = 0x009934B0;
    lift_field<uint32_t>(prop7, 0xF0) = 0;
    lift_field<uint32_t>(prop7, 0xF4) = 0;

    lift_field<uint32_t>(self, 0x4F8) = arg0;
    lift_field<uint32_t>(self, 0x00) = 0x0099599C;

    auto register_vec_prop = [&](void* prop, const char* name, uint32_t cb1, uint32_t cb2) {
        ext_00708B00(self, prop);
        ext_00711DA0(prop, static_cast<uint32_t>(ext_00712A60(0)));
        ext_00711D40(prop, name, self, reinterpret_cast<void*>(cb1), reinterpret_cast<void*>(cb2));
    };

    auto register_scalar_prop = [&](void* prop, const char* name, uint32_t cb1, uint32_t cb2) {
        ext_00708B00(self, prop);
        ext_00711DA0(prop, static_cast<uint32_t>(ext_006D7E50(0)));
        ext_00711D40(prop, name, self, reinterpret_cast<void*>(cb1), reinterpret_cast<void*>(cb2));
    };

    register_vec_prop(prop1, mem_00AA8DB8, 0x006C8D30, 0x006C8C70);
    register_vec_prop(prop2, mem_00AA8DC4, 0x006C88B0, 0x006C8DF0);
    register_vec_prop(prop3, mem_00AA8DCC, 0x006C8A30, 0x006C8970);
    register_vec_prop(prop4, mem_00AA8DD4, 0x006C8BB0, 0x006C8AF0);

    register_scalar_prop(prop5, mem_00AA8DE0, 0x006C8D20, 0x006C8C60);
    register_scalar_prop(prop6, mem_00AA8DE8, 0x006C88A0, 0x006C8DE0);
    register_scalar_prop(prop7, mem_00AA8DF8, 0x006C8A20, 0x006C8960);

    using SetDefaultFn = void (__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
    auto set_default = [](void* prop, void* val) {
        uint32_t vtbl = lift_field<uint32_t>(prop, 0x00);
        auto fn = reinterpret_cast<SetDefaultFn>(*reinterpret_cast<uint32_t*>(vtbl + 0x8C));
        fn(prop, val, 0, 0, 0);
    };

    double vec_val[4] = {0.0, 0.0, 0.0, 1.0};
    set_default(prop1, vec_val);

    vec_val[0] = 0.2;
    vec_val[1] = 0.2;
    vec_val[2] = 0.2;
    set_default(prop2, vec_val);
    set_default(prop4, vec_val);

    vec_val[0] = 0.8;
    vec_val[1] = 0.8;
    vec_val[2] = 0.8;
    set_default(prop3, vec_val);

    double scalar_val = 1.0;
    set_default(prop5, &scalar_val);

    scalar_val = 0.3;
    set_default(prop6, &scalar_val);

    scalar_val = 6.4;
    set_default(prop7, &scalar_val);

    return self;
}
} // namespace lift_0070A620

// [0x0070C3B0]
namespace lift_0070C3B0 {
// @name FbxImporter::equals_0070C3B0
// @class FbxImporter
// @summary Compares this object with another by checking two strings, four 3-double vectors, and three scalar getters.
// @field Unknown +0xF4 void* field_0xF4


    const char* __fastcall ext_006BADB0(void* self);
    void* __fastcall ext_006B9D80(void* ecx, const char* s);
    void* __fastcall ext_0077FB40(void* self);
    void* __thiscall ext_0070BBD0(void* self, double* out);
    double* __thiscall ext_0070BC70(void* self, double* out);
    void* __thiscall ext_0070BD10(void* self, double* out);
    void* __thiscall ext_0070BDB0(void* self, double* out);
    const char* __fastcall ext_006E7460(void* self);
    int32_t __thiscall ext_006BA660(void* self, const char* other);
    double __fastcall ext_0070BE80(void* self);
    double __fastcall ext_0070BF00(void* self);
    double __fastcall ext_0070BFD0(void* self);
    int32_t __thiscall ext_006BA6C0(void* self, const char* other);
    void __fastcall ext_006D80A0(void* self);
    void __fastcall ext_006B9D70(void* self);

static bool triples_equal(const double* a, const double* b) {
    return a[0] == b[0] && a[1] == b[1] && a[2] == b[2];
}

extern uint8_t __thiscall fn_0070C3B0(void* self, void* other) {
    uint8_t str1[64]{};
    uint8_t str2[64]{};

    ext_006B9D80(str1 + 4, ext_006BADB0(self));
    ext_006B9D80(str2 + 4, ext_006BADB0(other));

    double a1[4], a2[4], a3[4], a4[4];
    double b1[4], b2[4], b3[4], b4[4];

    ext_0077FB40(a1);
    ext_0070BBD0(self, a1);
    ext_0077FB40(a2);
    ext_0070BC70(self, a2);
    ext_0077FB40(a3);
    ext_0070BD10(self, a3);
    ext_0077FB40(a4);
    ext_0070BDB0(self, a4);

    ext_0077FB40(b1);
    ext_0070BBD0(other, b1);
    ext_0077FB40(b2);
    ext_0070BC70(other, b2);
    ext_0077FB40(b3);
    ext_0070BD10(other, b3);
    ext_0077FB40(b4);
    ext_0070BDB0(other, b4);

    bool eq = true;
    if (ext_006BA660(str1 + 4, ext_006E7460(str2)) != 0) {
        eq = false;
    } else if (!triples_equal(a1, b1) || !triples_equal(a2, b2) ||
               !triples_equal(a3, b3) || !triples_equal(a4, b4)) {
        eq = false;
    } else if (ext_0070BE80(self) != ext_0070BE80(other) ||
               ext_0070BF00(self) != ext_0070BF00(other) ||
               ext_0070BFD0(self) != ext_0070BFD0(other)) {
        eq = false;
    } else {
        const char* s_other = ext_006E7460(static_cast<uint8_t*>(other) + 0xF4);
        if (ext_006BA6C0(static_cast<uint8_t*>(self) + 0xF4, s_other) != 0) {
            eq = false;
        }
    }

    ext_006D80A0(b4);
    ext_006D80A0(b3);
    ext_006D80A0(b2);
    ext_006D80A0(b1);
    ext_006D80A0(a4);
    ext_006D80A0(a3);
    ext_006D80A0(a2);
    ext_006D80A0(a1);
    ext_006B9D70(str2);
    ext_006B9D70(str1);

    return eq ? 1 : 0;
}
} // namespace lift_0070C3B0

// [0x0070F140] sub_0070F140 (208 bytes)
namespace lift_0070F140 {
extern void ext_006D80A0(); // noop
extern void* ext_00716070(void* self, void* out); // buildAndForward24ByteObject
extern void* ext_00716110(void* self, void* out); // Matrix4x4d::toEulerAnglesDeg
extern void* ext_007165E0(void* self, void* out); // vec3BasisSignedLengths
extern void ext_007873F0(void* self, void* value); // copy8Ints

// @name Class_0073xxxx::initThreeSubobjects_0070F140
// @class Class_0073xxxx
// @summary Marks +0x268 as 1 and fills three embedded subobjects (+0x290, +0x270, +0x2B0) from the source object.
// @field Unknown +0x268 uint8_t field_0x268
// @field Unknown +0x270 uint8_t field_0x270
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x2B0 uint8_t field_0x2B0
void fn_0070F140(void* self, void* src) {
    unsigned char tmp1[0x20];
    unsigned char tmp2[0x20];
    auto* base = static_cast<unsigned char*>(self);

    *reinterpret_cast<uint8_t*>(base + 0x268) = 1;

    void* r1 = ext_00716110(src, tmp1);
    ext_007873F0(base + 0x290, r1);
    ext_006D80A0();

    void* r2 = ext_00716070(src, tmp1);
    ext_007873F0(base + 0x270, r2);
    ext_006D80A0();

    void* r3 = ext_007165E0(src, tmp2);
    ext_007873F0(base + 0x2B0, r3);
    ext_006D80A0();
}
} // namespace lift_0070F140

// [0x00701480] sub_00701480 (1296 bytes)
namespace lift_00701480 {
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
void* __thiscall ext_006E0920(void* self);
void* __thiscall ext_007124C0(void* self);
void __thiscall ext_00701D00(void* self, void* name, void* arg2);
int32_t __thiscall ext_00708B00(void* self, void* item);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, void* name, void* owner, void* cb1, void* cb2);
void* __fastcall ext_0071E680(void* self);
void __thiscall ext_00711140(void* self, void* arg);
int32_t __cdecl ext_00712A20(int32_t arg);
int32_t __cdecl ext_00712A40(int32_t arg);
void __thiscall ext_00712690(void* self, uint32_t arg);
uint32_t __cdecl ext_006FC6E0(uint32_t index);
void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit);

extern uint32_t mem_00B5E75C;

// @name TextureVideoClip::ctorInitProperties_00701480
// @class TextureVideoClip
// @summary Constructor: initializes base, 11 property sub-objects (+0xE0..+0x660), stores arg1 at +0x6F0, configures lookups, registers all 11 properties with callbacks, sets flags on the last one, and returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1F0 uint8_t field_0x1F0
// @field Unknown +0x278 uint8_t field_0x278
// @field Unknown +0x300 uint8_t field_0x300
// @field Unknown +0x388 uint8_t field_0x388
// @field Unknown +0x410 uint8_t field_0x410
// @field Unknown +0x498 uint8_t field_0x498
// @field Unknown +0x520 uint8_t field_0x520
// @field Unknown +0x5C0 uint8_t field_0x5C0
// @field Unknown +0x660 uint8_t field_0x660
// @field Unknown +0x6F0 uint32_t field_0x6F0
void* __thiscall fn_00701480(void* self, uint32_t arg1) {
    ext_007052F0(self);
    lift_field<uint32_t>(self, 0x00) = 0x00993678;

    void* p0 = &lift_field<uint8_t>(self, 0xE0);
    ext_007111D0(p0);
    lift_field<uint32_t>(p0, 0x80) = 0;
    lift_field<uint32_t>(p0, 0x00) = 0x00994D90;

    void* p1 = &lift_field<uint8_t>(self, 0x168);
    ext_007111D0(p1);
    lift_field<uint32_t>(p1, 0x80) = 0;
    lift_field<uint32_t>(p1, 0x00) = 0x00994D90;

    void* p2 = &lift_field<uint8_t>(self, 0x1F0);
    ext_007111D0(p2);
    lift_field<uint8_t>(p2, 0x80) = 0;
    lift_field<uint32_t>(p2, 0x00) = 0x009935E0;

    void* p3 = &lift_field<uint8_t>(self, 0x278);
    ext_007111D0(p3);
    lift_field<uint8_t>(p3, 0x80) = 0;
    lift_field<uint32_t>(p3, 0x00) = 0x009935E0;

    void* p4 = &lift_field<uint8_t>(self, 0x300);
    ext_007111D0(p4);
    lift_field<uint32_t>(p4, 0x80) = 0;
    lift_field<uint32_t>(p4, 0x00) = 0x00994D90;

    void* p5 = &lift_field<uint8_t>(self, 0x388);
    ext_007111D0(p5);
    lift_field<uint8_t>(p5, 0x80) = 0;
    lift_field<uint32_t>(p5, 0x00) = 0x009935E0;

    void* p6 = &lift_field<uint8_t>(self, 0x410);
    ext_007111D0(p6);
    lift_field<uint32_t>(p6, 0x80) = 0;
    lift_field<uint32_t>(p6, 0x00) = 0x00994D90;

    void* p7 = &lift_field<uint8_t>(self, 0x498);
    ext_007111D0(p7);
    lift_field<uint32_t>(p7, 0x80) = 0;
    lift_field<uint32_t>(p7, 0x00) = 0x00994D90;

    void* p8 = &lift_field<uint8_t>(self, 0x520);
    ext_007111D0(p8);
    ext_006E0920(&lift_field<uint8_t>(p8, 0x80));
    lift_field<uint32_t>(p8, 0x98) = 0;
    lift_field<uint32_t>(p8, 0x9C) = 0x3FF00000;
    lift_field<uint32_t>(p8, 0x00) = 0x00993548;

    void* p9 = &lift_field<uint8_t>(self, 0x5C0);
    ext_007111D0(p9);
    ext_006E0920(&lift_field<uint8_t>(p9, 0x80));
    lift_field<uint32_t>(p9, 0x98) = 0;
    lift_field<uint32_t>(p9, 0x9C) = 0x3FF00000;
    lift_field<uint32_t>(p9, 0x00) = 0x00993548;

    void* p10 = &lift_field<uint8_t>(self, 0x660);
    ext_007124C0(p10);

    lift_field<uint32_t>(self, 0x6F0) = arg1;
    lift_field<uint32_t>(self, 0x00) = 0x0099531C;

    ext_00701D00(self, reinterpret_cast<void*>(0x00AA8D90), reinterpret_cast<void*>(0x00AA9494));
    ext_00701D00(self, reinterpret_cast<void*>(0x00AA8D9C), reinterpret_cast<void*>(0x00AA9494));
    ext_00701D00(self, reinterpret_cast<void*>(0x00AA8DA8), reinterpret_cast<void*>(0x00AA9494));
    ext_00701D00(self, reinterpret_cast<void*>(0x00AABAE4), reinterpret_cast<void*>(0x00AABAF4));

    ext_00708B00(self, p0);
    ext_00711DA0(p0, 0);
    ext_00711D40(p0, reinterpret_cast<void*>(0x00AABAD4), self, reinterpret_cast<void*>(0x006C8D30), reinterpret_cast<void*>(0x006C8C70));
    ext_00711DA0(p0, 6);
    ext_00711140(ext_0071E680(p0), reinterpret_cast<void*>(0x00701E20));

    ext_00708B00(self, p1);
    ext_00711DA0(p1, 0);
    ext_00711D40(p1, reinterpret_cast<void*>(0x00AABABC), self, reinterpret_cast<void*>(0x006C88B0), reinterpret_cast<void*>(0x006C8DF0));
    ext_00711DA0(p1, 6);
    ext_00711140(ext_0071E680(p1), reinterpret_cast<void*>(0x00701E80));

    ext_00708B00(self, p2);
    ext_00711DA0(p2, static_cast<uint32_t>(ext_00712A20(0)));
    ext_00711D40(p2, reinterpret_cast<void*>(0x00AABAB0), self, reinterpret_cast<void*>(0x006C8A30), reinterpret_cast<void*>(0x006C8970));

    ext_00708B00(self, p3);
    ext_00711DA0(p3, static_cast<uint32_t>(ext_00712A20(0)));
    ext_00711D40(p3, reinterpret_cast<void*>(0x00AABAA4), self, reinterpret_cast<void*>(0x006C8BB0), reinterpret_cast<void*>(0x006C8AF0));

    ext_00708B00(self, p4);
    ext_00711DA0(p4, 0);
    ext_00711D40(p4, reinterpret_cast<void*>(0x00AABA90), self, reinterpret_cast<void*>(0x006C8D20), reinterpret_cast<void*>(0x006C8C60));
    ext_00711DA0(p4, 6);
    ext_00711140(ext_0071E680(p4), reinterpret_cast<void*>(0x00701ED0));

    ext_00708B00(self, p5);
    ext_00711DA0(p5, static_cast<uint32_t>(ext_00712A20(0)));
    ext_00711D40(p5, reinterpret_cast<void*>(0x00AABA88), self, reinterpret_cast<void*>(0x006C88A0), reinterpret_cast<void*>(0x006C8DE0));

    ext_00708B00(self, p6);
    ext_00711DA0(p6, 0);
    ext_00711D40(p6, reinterpret_cast<void*>(0x00AABA7C), self, reinterpret_cast<void*>(0x006C8A20), reinterpret_cast<void*>(0x006C8960));
    ext_00711DA0(p6, 6);
    ext_00711140(ext_0071E680(p6), reinterpret_cast<void*>(0x00701F70));

    ext_00708B00(self, p7);
    ext_00711DA0(p7, 0);
    ext_00711D40(p7, reinterpret_cast<void*>(0x00AABA70), self, reinterpret_cast<void*>(0x006C8BA0), reinterpret_cast<void*>(0x006C8AE0));
    ext_00711DA0(p7, 6);
    ext_00711140(ext_0071E680(p7), reinterpret_cast<void*>(0x00701FA0));

    ext_00708B00(self, p8);
    ext_00711DA0(p8, static_cast<uint32_t>(ext_00712A40(0)));
    ext_00711D40(p8, reinterpret_cast<void*>(0x00AABA58), self, reinterpret_cast<void*>(0x006C8D10), reinterpret_cast<void*>(0x006C8C50));

    ext_00708B00(self, p9);
    ext_00711DA0(p9, static_cast<uint32_t>(ext_00712A40(0)));
    ext_00711D40(p9, reinterpret_cast<void*>(0x00AABA44), self, reinterpret_cast<void*>(0x006C8890), reinterpret_cast<void*>(0x006C8DD0));

    ext_00708B00(self, p10);
    ext_00712690(p10, 0);
    ext_00711D40(p10, reinterpret_cast<void*>(0x00AABA34), self, reinterpret_cast<void*>(0x00701BC0), reinterpret_cast<void*>(0x00701BA0));
    ext_006FA950(p10, ext_006FC6E0(mem_00B5E75C), 0);
    ext_00711DA0(p10, 9);

    using vfn_0xd4_t = void(__thiscall*)(void* self, uint32_t arg1, uint32_t arg2);
    auto* vtbl = *reinterpret_cast<void***>(p10);
    reinterpret_cast<vfn_0xd4_t>(vtbl[0xD4 / 4])(p10, 1, mem_00B5E75C);

    uint32_t flags = lift_field<uint32_t>(p10, 0x34);
    flags = (flags & ~0x6U) | 0x1U;
    lift_field<uint32_t>(p10, 0x34) = flags;

    return self;
}
} // namespace lift_00701480

// [0x0070F570]
namespace lift_0070F570 {
// @name FbxImporter::copyFrom_0070F570
// @class FbxImporter
// @summary Resets this object's fields and, if the source object's type/tag is 2, copies properties, 2 dynamic arrays, and 4 subobject blocks from it.
// @field Unknown +0x268 uint8_t field_0x268
// @field Unknown +0x2d0 DynamicArray field_0x2d0
// @field Unknown +0x2d8 int32_t field_0x2d8
// @field Unknown +0x2e8 DynamicArray field_0x2e8
// @field Unknown +0x2f0 int32_t field_0x2f0


struct ArgBlock98 {
    uint8_t part1[0x4c];
    uint8_t part2[0x4c];
};

extern void ext_0070E870(void* self); // FbxImporter::resetFields_0070E870
extern int32_t ext_00710300(void* self); // getField_0x154
extern void ext_0070EC20(void* self, int32_t value); // setField_0x58
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void ext_0070EB40(void* self, ArgBlock98 args); // copyArgAndReset_0070EB40
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void ext_0070EED0(void* self, void* src); // Class_0073xxxx::initThreeSubobjects_0070EED0
extern void ext_0070EFA0(void* self, void* src); // Class_0073xxxx::initThreeSubobjects
extern void ext_0070F070(void* self, void* src); // Class_0073xxxx::initThreeSubobjects
extern void ext_0070F140(void* self, void* src); // Class_0073xxxx::initThreeSubobjects_0070F140

void* fn_0070F570(void* self, void* other) {
    auto* const ebx = static_cast<uint8_t*>(self);
    auto* const esi = static_cast<uint8_t*>(other);

    ext_0070E870(ebx);
    if (ext_00710300(esi) != 2) {
        return ebx;
    }

    ext_0070EC20(ebx, *reinterpret_cast<int32_t*>(esi + 0x160));

    ArgBlock98 args{};
    ext_006B9D20(args.part2, esi + 0x1b0);
    ext_006B9D20(args.part1, esi + 0x164);
    ext_0070EB40(ebx, args);

    uint8_t* const arr1 = ebx + 0x2d0;
    ext_006D2250(arr1);
    *reinterpret_cast<int32_t*>(arr1 + 0x8) = *reinterpret_cast<int32_t*>(esi + 0x204);
    const int32_t count1 = *reinterpret_cast<int32_t*>(esi + 0x1fc);
    if (count1 > 0) {
        auto* const src1 = *reinterpret_cast<int32_t**>(esi + 0x20c);
        for (int32_t i = 0; i < count1; ++i) {
            int32_t elem = src1[i];
            ext_006D2170(arr1, *reinterpret_cast<int32_t*>(arr1), &elem);
        }
    }

    uint8_t* const arr2 = ebx + 0x2e8;
    ext_006D2250(arr2);
    *reinterpret_cast<int32_t*>(arr2 + 0x8) = *reinterpret_cast<int32_t*>(esi + 0x21c);
    const int32_t count2 = *reinterpret_cast<int32_t*>(esi + 0x214);
    if (count2 > 0) {
        auto* const src2 = *reinterpret_cast<double**>(esi + 0x224);
        for (int32_t i = 0; i < count2; ++i) {
            double elem = src2[i];
            ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &elem);
        }
    }

    ext_0070EED0(ebx, esi + 0x230);
    ext_0070EFA0(ebx, esi + 0x2b0);
    ext_0070F070(ebx, esi + 0x330);
    ext_0070F140(ebx, esi + 0x3b0);

    *(ebx + 0x268) = *(esi + 0x430);
    return ebx;
}
} // namespace lift_0070F570

// [0x00706500]
namespace lift_00706500 {
// @name setName_00706500
// @summary Updates the object's name strings at +0x58 and +0x5c, stripping a resolved prefix if present, and notifies via virtual slots +0xa4, +0x3c, and +0xa0.
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x58 void* nameStr
// @field Unknown +0x5c void* prevNameStr


extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint32_t __thiscall ext_00706A70(void* self, uint32_t arg1, uint32_t arg2); // getSlotValueForTarget
extern void __thiscall ext_006FB520(void* self, void* src); // loadPairViaPointer
extern void* __thiscall ext_00706B10(void* self, void* out); // FbxImporter::resolveChainAndJoinName_00706B10
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __fastcall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint8_t mem_00B5D268;
extern uint32_t mem_00B5E400;
extern uint32_t mem_00B5EB78;
extern int (__cdecl *mem_009252A0)(const char*, const char*, size_t);
extern uint8_t mem_00B5EB80;

namespace {

template <typename Ret, typename... Args>
inline Ret vcall(void* obj, size_t offset, Args... args) {
    auto vtbl = *reinterpret_cast<uintptr_t**>(obj);
    using Fn = Ret(__thiscall*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[offset / sizeof(uintptr_t)])(obj, args...);
}

struct SlotPair {
    uint32_t val;
    uint32_t* ptr;
};

void* ensureStringObj(void*& slot) {
    if (!slot) {
        void* mem = ext_006A5C62(0x4c);
        slot = mem ? ext_006B9D10(mem) : nullptr;
    }
    return slot;
}

void freeIfEmpty(void*& slot) {
    if (slot && *reinterpret_cast<const char*>(ext_006E7460(slot)) == '\0') {
        ext_006B9D70(slot);
        ext_006A5C5C(slot);
        slot = nullptr;
    }
}

void applyNameUpdate(void* self, const char* fullName, const char* shortName) {
    void*& slot58 = lift_field<void*>(self, 0x58);
    void*& slot5c = lift_field<void*>(self, 0x5c);
    ensureStringObj(slot58);
    ensureStringObj(slot5c);

    vcall<void>(self, 0xa4, static_cast<uint32_t>(9), &mem_00B5EB80, fullName, static_cast<int32_t>(-1));
    const char* cur58 = reinterpret_cast<const char*>(ext_006E7460(slot58));
    vcall<void>(self, 0x3c, static_cast<uint32_t>(0), static_cast<uint32_t>(0x1d), self, shortName, cur58, static_cast<uint32_t>(0));

    void* res58 = ext_006B9EC0(slot58, shortName);
    ext_006B9E60(slot5c, res58);
    vcall<void>(self, 0xa0, static_cast<uint32_t>(1));

    vcall<void>(self, 0xa4, static_cast<uint32_t>(0xd), &mem_00B5EB80, fullName, static_cast<int32_t>(-1));
    cur58 = reinterpret_cast<const char*>(ext_006E7460(slot58));
    vcall<void>(self, 0x3c, static_cast<uint32_t>(0), static_cast<uint32_t>(0x1c), self, cur58, static_cast<uint32_t>(0), static_cast<uint32_t>(0));

    freeIfEmpty(slot58);
    freeIfEmpty(slot5c);
}

void* resolveTarget(void* self) {
    int32_t id = vcall<int32_t>(self, 0x84);
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00706A70(self, 0, static_cast<uint32_t>(id))));
    if (target && !vcall<uint8_t>(target, 0x14, mem_00B5EB78)) {
        target = nullptr;
    }
    return target;
}

} // namespace

extern void __thiscall fn_00706500(void* self, const char* name) {
    void* nameObj = lift_field<void*>(self, 0x58);
    if (!nameObj) {
        nameObj = &mem_00B5D268;
    }
    const char* curName = reinterpret_cast<const char*>(ext_006E7460(nameObj));
    if (std::strcmp(name, curName) == 0) {
        return;
    }

    int32_t id = vcall<int32_t>(self, 0x84);
    if (id != -1) {
        int32_t id2 = vcall<int32_t>(self, 0x84);
        void* obj18 = nullptr;
        if (id2 != -1 && static_cast<uint32_t>(id2) != mem_00B5E400) {
            uint32_t entry = ext_006FC6E0(static_cast<uint32_t>(id2));
            void* found = ext_006FA5A0(self, entry);
            obj18 = lift_field<void*>(found, 0x18);
        } else {
            obj18 = lift_field<void*>(self, 0x18);
        }

        if (obj18) {
            SlotPair pair1{};
            ext_006FB520(&pair1, resolveTarget(self));
            if (pair1.ptr && *pair1.ptr == pair1.val) {
                SlotPair pair2{};
                ext_006FB520(&pair2, resolveTarget(self));
                void* ctx = (pair2.ptr && *pair2.ptr == pair2.val)
                    ? reinterpret_cast<void*>(static_cast<uintptr_t>(pair2.ptr[1]))
                    : nullptr;

                uint8_t strBuf[0x4c]{};
                ext_00706B10(ctx, strBuf);
                const char* prefix = reinterpret_cast<const char*>(ext_006E7460(strBuf));
                size_t prefixLen = std::strlen(prefix);

                const char* shortName = name;
                if (mem_009252A0(prefix, name, prefixLen) == 0 &&
                    (std::strlen(name) <= prefixLen || name[prefixLen] == ':')) {
                    size_t offset = prefixLen;
                    while (name[offset] == ':') {
                        ++offset;
                    }
                    shortName = name + offset;
                }

                applyNameUpdate(self, name, shortName);
                ext_006B9D70(strBuf);
                return;
            }
        }
    }

    applyNameUpdate(self, name, name);
}
} // namespace lift_00706500

// [0x00703FE0] sub_00703FE0 (1472 bytes)
namespace lift_00703FE0 {
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
void* __thiscall ext_006B9D10(void* self);
int32_t __thiscall ext_00708B00(void* self, void* item);
int32_t __cdecl ext_006D7E50(int32_t arg);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, void* arg1, void* arg2, void* arg3, void* arg4);
int32_t __cdecl ext_0071DE50(int32_t arg);
int32_t __cdecl ext_00712A30(int32_t arg);
int32_t __cdecl ext_0071AA10(int32_t arg);
void* __fastcall ext_0071E680(void* self);
void __thiscall ext_00711140(void* self, void* arg);
int32_t __cdecl ext_00712A20(int32_t arg);

// @name ctorInitProperties_00703FE0
// @summary Constructor: initializes base, 13 property sub-objects (+0xE0..+0x740), stores arg1 at +0x7C8, initializes two sub-objects (+0x7D0, +0x820), registers all 13 properties with callbacks, and returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1F0 uint8_t field_0x1F0
// @field Unknown +0x278 uint8_t field_0x278
// @field Unknown +0x300 uint8_t field_0x300
// @field Unknown +0x388 uint8_t field_0x388
// @field Unknown +0x410 uint8_t field_0x410
// @field Unknown +0x498 uint8_t field_0x498
// @field Unknown +0x520 uint8_t field_0x520
// @field Unknown +0x5A8 uint8_t field_0x5A8
// @field Unknown +0x630 uint8_t field_0x630
// @field Unknown +0x6B8 uint8_t field_0x6B8
// @field Unknown +0x740 uint8_t field_0x740
// @field Unknown +0x7C8 uint32_t field_0x7C8
// @field Unknown +0x7CC uint8_t field_0x7CC
// @field Unknown +0x7CD uint8_t field_0x7CD
// @field Unknown +0x7D0 uint8_t field_0x7D0
// @field Unknown +0x81C uint32_t field_0x81C
// @field Unknown +0x820 uint8_t field_0x820
void* __thiscall fn_00703FE0(void* self, uint32_t arg1) {
    ext_007052F0(self);
    lift_field<uint32_t>(self, 0x00) = 0x00993678;

    void* p0 = &lift_field<uint8_t>(self, 0xE0);
    ext_007111D0(p0);
    lift_field<uint32_t>(p0, 0x80) = 0;
    lift_field<uint32_t>(p0, 0x84) = 0;
    lift_field<uint32_t>(p0, 0x00) = 0x009934B0;

    void* p1 = &lift_field<uint8_t>(self, 0x168);
    ext_007111D0(p1);
    lift_field<uint32_t>(p1, 0x80) = 0;
    lift_field<uint32_t>(p1, 0x00) = 0x00994D90;

    void* p2 = &lift_field<uint8_t>(self, 0x1F0);
    ext_007111D0(p2);
    lift_field<uint32_t>(p2, 0x80) = 0;
    lift_field<uint32_t>(p2, 0x00) = 0x00994D90;

    void* p3 = &lift_field<uint8_t>(self, 0x278);
    ext_007111D0(p3);
    lift_field<uint32_t>(p3, 0x80) = 0;
    lift_field<uint32_t>(p3, 0x00) = 0x00994D90;

    void* p4 = &lift_field<uint8_t>(self, 0x300);
    ext_007111D0(p4);
    lift_field<uint32_t>(p4, 0x80) = 0;
    lift_field<uint32_t>(p4, 0x00) = 0x00994D90;

    void* p5 = &lift_field<uint8_t>(self, 0x388);
    ext_007111D0(p5);
    lift_field<uint32_t>(p5, 0x80) = 0;
    lift_field<uint32_t>(p5, 0x00) = 0x00994D90;

    void* p6 = &lift_field<uint8_t>(self, 0x410);
    ext_007111D0(p6);
    lift_field<uint32_t>(p6, 0x80) = 0;
    lift_field<uint32_t>(p6, 0x00) = 0x00994D90;

    void* p7 = &lift_field<uint8_t>(self, 0x498);
    ext_007111D0(p7);
    lift_field<uint32_t>(p7, 0x80) = 0;
    lift_field<uint32_t>(p7, 0x84) = 0;
    lift_field<uint32_t>(p7, 0x00) = 0x009934B0;

    void* p8 = &lift_field<uint8_t>(self, 0x520);
    ext_007111D0(p8);
    lift_field<uint32_t>(p8, 0x80) = 0;
    lift_field<uint32_t>(p8, 0x84) = 0;
    lift_field<uint32_t>(p8, 0x00) = 0x00995670;

    void* p9 = &lift_field<uint8_t>(self, 0x5A8);
    ext_007111D0(p9);
    lift_field<uint32_t>(p9, 0x80) = 0;
    lift_field<uint32_t>(p9, 0x00) = 0x00994D90;

    void* p10 = &lift_field<uint8_t>(self, 0x630);
    ext_007111D0(p10);
    lift_field<uint8_t>(p10, 0x80) = 0;
    lift_field<uint32_t>(p10, 0x00) = 0x009935E0;

    void* p11 = &lift_field<uint8_t>(self, 0x6B8);
    ext_007111D0(p11);
    lift_field<uint8_t>(p11, 0x80) = 0;
    lift_field<uint32_t>(p11, 0x00) = 0x009935E0;

    void* p12 = &lift_field<uint8_t>(self, 0x740);
    ext_007111D0(p12);
    lift_field<uint32_t>(p12, 0x80) = 0;
    lift_field<uint32_t>(p12, 0x00) = 0x00994D90;

    lift_field<uint32_t>(self, 0x7C8) = arg1;
    ext_006B9D10(&lift_field<uint8_t>(self, 0x7D0));
    ext_006B9D10(&lift_field<uint8_t>(self, 0x820));

    lift_field<uint32_t>(self, 0x00) = 0x009954D8;
    lift_field<uint32_t>(self, 0x81C) = 0;

    lift_field<uint32_t>(self, 0x160) = 0;
    lift_field<uint32_t>(self, 0x164) = 0;
    ext_00708B00(self, p0);
    ext_00711DA0(p0, ext_006D7E50(0));
    ext_00711D40(p0, (void*)0x00AABC84, self, (void*)0x006C8D30, (void*)0x006C8C70);

    lift_field<uint32_t>(self, 0x1E8) = 0;
    ext_00708B00(self, p1);
    ext_00711DA0(p1, ext_0071DE50(0));
    ext_00711D40(p1, (void*)0x00AABC78, self, (void*)0x006C88B0, (void*)0x006C8DF0);

    lift_field<uint32_t>(self, 0x270) = 0;
    ext_00708B00(self, p2);
    ext_00711DA0(p2, ext_0071DE50(0));
    ext_00711D40(p2, (void*)0x00AABC70, self, (void*)0x006C8A30, (void*)0x006C8970);

    lift_field<uint32_t>(self, 0x2F8) = 0;
    ext_00708B00(self, p3);
    ext_00711DA0(p3, ext_0071DE50(0));
    ext_00711D40(p3, (void*)0x00AABC68, self, (void*)0x006C8BB0, (void*)0x006C8AF0);

    lift_field<uint32_t>(self, 0x380) = 0x00B5D2C0;
    ext_00708B00(self, p4);
    ext_00711DA0(p4, ext_00712A30(0));
    ext_00711D40(p4, (void*)0x00AABC60, self, (void*)0x006C8D20, (void*)0x006C8C60);

    lift_field<uint32_t>(self, 0x408) = 0;
    ext_00708B00(self, p5);
    ext_00711DA0(p5, ext_0071DE50(0));
    ext_00711D40(p5, (void*)0x00AABC54, self, (void*)0x006C88A0, (void*)0x006C8DE0);

    lift_field<uint32_t>(self, 0x490) = 0;
    ext_00708B00(self, p6);
    ext_00711DA0(p6, ext_0071DE50(0));
    ext_00711D40(p6, (void*)0x00AABC48, self, (void*)0x006C8A20, (void*)0x006C8960);

    lift_field<uint32_t>(self, 0x518) = 0;
    lift_field<uint32_t>(self, 0x51C) = 0x3FF00000;
    ext_00708B00(self, p7);
    ext_00711DA0(p7, ext_006D7E50(0));
    ext_00711D40(p7, (void*)0x00AABC3C, self, (void*)0x006C8BA0, (void*)0x006C8AE0);

    lift_field<uint32_t>(self, 0x5A0) = 0;
    lift_field<uint32_t>(self, 0x5A4) = 0;
    ext_00708B00(self, p8);
    ext_00711DA0(p8, ext_0071AA10(0));
    ext_00711D40(p8, (void*)0x00AABC34, self, (void*)0x006C8D10, (void*)0x006C8C50);

    lift_field<uint32_t>(self, 0x628) = 0;
    ext_00708B00(self, p9);
    ext_00711DA0(p9, ext_0071DE50(0));
    ext_00711D40(p9, (void*)0x00AABC24, self, (void*)0x006C8890, (void*)0x006C8DD0);
    ext_00711DA0(p9, 6);
    ext_00711140(ext_0071E680(p9), (void*)0x00704BB0);

    lift_field<uint8_t>(self, 0x6B0) = 0;
    ext_00708B00(self, p10);
    ext_00711DA0(p10, ext_00712A20(0));
    ext_00711D40(p10, (void*)0x00AABC18, self, (void*)0x006C8A10, (void*)0x006C8950);

    lift_field<uint8_t>(self, 0x738) = 0;
    ext_00708B00(self, p11);
    ext_00711DA0(p11, ext_00712A20(0));
    ext_00711D40(p11, (void*)0x00AABC10, self, (void*)0x006C8B90, (void*)0x006C8AD0);

    lift_field<uint32_t>(self, 0x7C0) = 0;
    ext_00708B00(self, p12);
    ext_00711DA0(p12, ext_0071DE50(0));
    ext_00711D40(p12, (void*)0x00AABC04, self, (void*)0x006C8D00, (void*)0x006C8C40);
    ext_00711DA0(p12, 6);
    ext_00711140(ext_0071E680(p12), (void*)0x00704B30);

    lift_field<uint8_t>(self, 0x7CC) = 0;
    lift_field<uint8_t>(self, 0x7CD) = 1;
    return self;
}
} // namespace lift_00703FE0

// [0x007055F0] sub_007055F0 (43 bytes)
namespace lift_007055F0 {
extern void ext_006FBC70(void* self, DWORD arg); // Node::disconnectFrom

// @name Node::disconnectIfMatch
// @class Node
// @summary If rec is non-null and its first DWORD matches key, forwards rec's second DWORD to ext_006FBC70, otherwise forwards 0.
void fn_007055F0(void* self, DWORD key, DWORD recAddr) {
    if (recAddr != 0) {
        void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(recAddr));
        if (lift_field<DWORD>(rec, 0) == key) {
            ext_006FBC70(self, lift_field<DWORD>(rec, 4));
            return;
        }
    }
    ext_006FBC70(self, 0);
}
} // namespace lift_007055F0

// [0x00709630]
namespace lift_00709630 {
// @name processAcceptingEntries
// @summary Iterates backwards over entries in an accepting container, disconnecting or linking nodes based on tail/name checks.
// @field Container +0x10 void* entries
// @field Container +0x14 int32_t count
// @field Entry +0x00 uint32_t key
// @field Entry +0x04 void* object
// @field Node +0x04 void* payload
// @field Target +0x1c uint8_t subTable1
// @field Target +0x40c uint8_t subTable2


extern uint32_t mem_00B5E400;
extern uint32_t mem_00B5EB78;

extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern void* __cdecl ext_007094A0(void* head); // FindTailAcceptedByGlobal
extern void* __thiscall ext_00706380(void* self); // rebuildCachedName_00706380
extern void* __thiscall ext_00709BF0(void* self, void* targetName); // findEntryByCachedName_00709BF0
extern uint8_t __thiscall ext_006FC200(void* self, void* node); // FbxImporter::LookupTableEntry
extern void __thiscall ext_006FBF10(void* self, void* arg0, void* arg1, uint32_t count); // linkMatchingSlotToTarget_006FBF10
extern void __thiscall ext_006FBC70(void* self, void* node); // Node::disconnectFrom

void __cdecl fn_00709630(void* arg0, void* arg1, void* arg2) {
    uint32_t idx = ext_006FC6E0(mem_00B5E400);
    void* container = ext_006FA5A0(arg1, idx);
    uint32_t arg1Count = lift_field<uint32_t>(arg1, 0x14);

    int32_t count = container ? lift_field<int32_t>(container, 0x14) : 0;
    int32_t i = count - 1;
    if (i < 0 || i >= count) {
        return;
    }

    char* table = lift_field<char*>(container, 0x10);
    char* entry = table + i * 12;
    void* obj = lift_field<void*>(entry, 0x04);
    if (!obj || lift_field<uint32_t>(obj, 0x00) != lift_field<uint32_t>(entry, 0x00)) {
        return;
    }
    void* edi = lift_field<void*>(obj, 0x04);
    if (!edi) {
        return;
    }

    void* cur = arg1;
    for (;;) {
        bool skip = false;
        if (ext_007094A0(cur) != nullptr) {
            void* tail = ext_007094A0(cur);
            using VFunc11C = uint8_t(__thiscall*)(void*, void*);
            VFunc11C fn11c = lift_field<VFunc11C>(lift_field<void*>(tail, 0), 0x11c);
            if (fn11c(tail, edi) == 0) {
                skip = true;
            }
        }

        if (!skip) {
            bool shouldDisconnect = false;
            void* esiNode = ext_007094A0(edi);
            if (esiNode != nullptr) {
                using VFunc14 = uint8_t(__thiscall*)(void*, uint32_t);
                VFunc14 fn14 = lift_field<VFunc14>(lift_field<void*>(esiNode, 0), 0x14);
                if (fn14(esiNode, mem_00B5EB78) != 0) {
                    void* name1 = ext_00706380(esiNode);
                    void* entry1 = ext_00709BF0(static_cast<char*>(arg2) + 0x40c, name1);
                    void* child1 = lift_field<void*>(entry1, 0x04);
                    if (child1 != nullptr && lift_field<uint32_t>(child1, 0x00) == lift_field<uint32_t>(entry1, 0x00)) {
                        shouldDisconnect = true;
                    } else {
                        void* name2 = ext_00706380(esiNode);
                        void* entry2 = ext_00709BF0(static_cast<char*>(arg2) + 0x1c, name2);
                        void* child2 = lift_field<void*>(entry2, 0x04);
                        if (child2 != nullptr && lift_field<uint32_t>(child2, 0x00) == lift_field<uint32_t>(entry2, 0x00)) {
                            shouldDisconnect = true;
                        }
                    }
                }
            }

            if (!shouldDisconnect && ext_006FC200(arg1, edi) == 0) {
                ext_006FBF10(edi, arg0, arg1, arg1Count);
            } else {
                ext_006FBC70(arg0, edi);
            }
        }

        count = lift_field<int32_t>(container, 0x14);
        while (i > count) {
            i--;
        }
        i--;
        if (i < 0 || i >= count) {
            break;
        }
        table = lift_field<char*>(container, 0x10);
        entry = table + i * 12;
        obj = lift_field<void*>(entry, 0x04);
        if (!obj || lift_field<uint32_t>(obj, 0x00) != lift_field<uint32_t>(entry, 0x00)) {
            break;
        }
        edi = lift_field<void*>(obj, 0x04);
        if (!edi) {
            break;
        }
        cur = arg0;
    }
}
} // namespace lift_00709630

// [0x007055D0]
namespace lift_007055D0 {
// @name Node::disconnectIfMatchThunk
// @class Node
// @summary Forwards (self, key, recAddr) to Node::disconnectIfMatch (ext_007055F0).


extern void ext_007055F0(void* self, DWORD key, DWORD recAddr); // Node::disconnectIfMatch

extern void fn_007055D0(void* self, DWORD key, DWORD recAddr) {
    ext_007055F0(self, key, recAddr);
}
} // namespace lift_007055D0

// [0x00708C60]
namespace lift_00708C60 {
// @name NodeManager::releaseEntryAtIndex
// @class NodeManager
// @summary Releases or disconnects the entry at the given index if the virtual check returns zero.
// @field NodeManager +0xd0 void** field_0xd0


extern uint8_t __thiscall ext_00711A20(void* self, uint32_t arg); // NodeManager::CompareArgWithSubObjectField
extern void __thiscall ext_006FBC90(void* self); // Node::disconnectMatchingEntries
extern void __thiscall ext_006FBCE0(void* self); // EntryTable::releaseMatchingEntries

extern uint32_t __thiscall fn_00708C60(void* self, uint32_t index) {
    void** entries = lift_field<void**>(self, 0xd0);
    void* entry = entries[index];

    using VFnCheck = uint32_t(__thiscall*)(void*, uint32_t);
    auto vtable = *reinterpret_cast<void***>(self);
    auto check_fn = reinterpret_cast<VFnCheck>(vtable[0xe4 / 4]);
    if (check_fn(self, index) != 0) {
        return 1;
    }

    if (ext_00711A20(entry, 1) != 0) {
        using VFnRelease = void(__thiscall*)(void*, uint32_t);
        auto entry_vtable = *reinterpret_cast<void***>(entry);
        auto release_fn = reinterpret_cast<VFnRelease>(entry_vtable[0x4 / 4]);
        release_fn(entry, 0);
        return 0;
    }

    ext_006FBC90(entry);
    ext_006FBCE0(entry);
    return 0;
}
} // namespace lift_00708C60

// [0x007073D0]
namespace lift_007073D0 {
// @name Node::disconnectMatchingEntries
// @class Node
// @summary Iterates backward over 12-byte connection entries and disconnects those whose target passes a vtable check against mem_00B5EB78.
// @field Node +0x10 void* entries
// @field Node +0x14 int32_t entryCount


extern uint32_t mem_00B5EB78;
extern void __thiscall ext_007055F0(void* self, uint32_t key, uint32_t recAddr); // Node::disconnectIfMatch

void __thiscall fn_007073D0(void* self) {
    int32_t count = lift_field<int32_t>(self, 0x14);
    if (count <= 0) {
        return;
    }

    uint32_t entriesBase = lift_field<uint32_t>(self, 0x10);
    int32_t offset = (count - 1) * 12;

    for (int32_t i = count; i != 0; --i) {
        uint8_t* entry = reinterpret_cast<uint8_t*>(entriesBase + offset);
        uint32_t key = 0;
        uint32_t recAddr = 0;

        uint32_t rec = *reinterpret_cast<uint32_t*>(entry + 0x4);
        if (rec != 0) {
            uint32_t recKey = *reinterpret_cast<uint32_t*>(rec);
            uint32_t entryKey = *reinterpret_cast<uint32_t*>(entry);
            if (recKey == entryKey) {
                uint32_t target = *reinterpret_cast<uint32_t*>(rec + 0x4);
                if (target != 0) {
                    using CheckFn = uint8_t(__thiscall*)(void*, uint32_t);
                    uint32_t* vtable = *reinterpret_cast<uint32_t**>(target);
                    CheckFn check = reinterpret_cast<CheckFn>(vtable[0x14 / 4]);
                    if (check(reinterpret_cast<void*>(target), mem_00B5EB78) != 0) {
                        uint32_t nextRec = *reinterpret_cast<uint32_t*>(target + 0x4);
                        recAddr = nextRec;
                        key = *reinterpret_cast<uint32_t*>(nextRec);
                    }
                }
            }
        }

        ext_007055F0(self, key, recAddr);
        offset -= 12;
    }
}
} // namespace lift_007073D0

// [0x00705640]
namespace lift_00705640 {
extern void __thiscall ext_006FBC90(void* self); // Node::disconnectMatchingEntries
extern void __thiscall ext_006FBCE0(void* self); // EntryTable::releaseMatchingEntries
extern void __thiscall ext_006FBC50(void* self, void* item); // Node::call_disconnectPair

// @name Node::disconnectAndReleaseSubnodes
// @class Node
// @summary Disconnects and releases all child nodes, disconnects self, and releases entries whose payload differs from the node's own reference.
// @field Node +0x10 uint8_t* entries
// @field Node +0x14 int32_t baseIndex
// @field Node +0x18 int32_t entryCount
// @field Node +0x48 uint32_t selfKey
// @field Node +0x4C uint8_t* selfTarget
// @field Node +0xC0 int32_t childCount
// @field Node +0xD0 void** children
void __thiscall Node_disconnectAndReleaseSubnodes(void* self) {
    uint8_t* s = (uint8_t*)self;

    int32_t childIdx = *(int32_t*)(s + 0xC0) - 1;
    while (childIdx >= 0) {
        void** children = *(void***)(s + 0xD0);
        void* child = children[childIdx];
        ext_006FBC90(child);
        ext_006FBCE0(child);
        childIdx--;
    }

    ext_006FBC90(self);

    int32_t i = *(int32_t*)(s + 0x18) - 1;
    while (i >= 0) {
        uint8_t* e = *(uint8_t**)(s + 0x10) + (*(int32_t*)(s + 0x14) + i) * 12;
        uint8_t* t = *(uint8_t**)(e + 4);
        void* entryPayload = nullptr;
        if (t && *(uint32_t*)t == *(uint32_t*)e) {
            entryPayload = *(void**)(t + 4);
        }

        uint8_t* selfTarget = *(uint8_t**)(s + 0x4C);
        uint32_t selfKey = *(uint32_t*)(s + 0x48);
        void* selfPayload = nullptr;
        if (selfTarget && *(uint32_t*)selfTarget == selfKey) {
            selfPayload = *(void**)(selfTarget + 4);
        }

        if (entryPayload != selfPayload) {
            ext_006FBC50(self, entryPayload);
        }

        int32_t cnt = *(int32_t*)(s + 0x18);
        if (i > cnt) {
            i = cnt - 1;
        } else {
            i--;
        }
    }
}
} // namespace lift_00705640

// [0x007094E0]
namespace lift_007094E0 {
// @name processAcceptingEntries_007094E0
// @summary Iterates backwards over entries in an accepting container, disconnecting or relinking nodes based on tail/name checks.
// @field Container +0x10 uint8_t subTable
// @field Container +0x14 int32_t baseIndex
// @field Container +0x18 int32_t count
// @field Entry +0x04 void* object
// @field Object +0x04 void* node
// @field Target +0x1c uint8_t subTable1
// @field Target +0x40c uint8_t subTable2

extern uint32_t mem_00B5E400;
extern uint32_t mem_00B608E8;
extern uint32_t mem_00B5EB78;

extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern uint8_t __thiscall ext_006BDAF0(void* self); // MatchesLinkedTag
extern void* __cdecl ext_007094A0(void* head); // FindTailAcceptedByGlobal
extern void* __thiscall ext_00706380(void* self); // rebuildCachedName_00706380
extern void* __thiscall ext_00709BF0(void* self, void* targetName); // findEntryByCachedName_00709BF0
extern uint8_t __thiscall ext_006FC250(void* self, void* arg); // findEntryByKeyRef
extern void __thiscall ext_006FC010(void* self, void* arg0, void* arg1, uint32_t count); // Node::relinkMatchingSlot_006FC010
extern void __thiscall ext_006FBC50(void* self, void* node); // Node::call_disconnectPair
extern void* __thiscall ext_00706CD0(void* self, int32_t index); // LookupTable::findValueByIndexAndKey

void __cdecl fn_007094E0(void* arg0, void* arg1, void* arg2) {
    uint32_t idx = ext_006FC6E0(mem_00B5E400);
    void* container = ext_006FA5A0(arg1, idx);
    uint32_t arg1Count = lift_field<uint32_t>(arg1, 0x18);

    int32_t count = lift_field<int32_t>(container, 0x18);
    int32_t i = count - 1;
    if (i < 0 || i >= count) {
        return;
    }

    int32_t baseIndex = lift_field<int32_t>(container, 0x14);
    char* table = lift_field<char*>(container, 0x10);
    char* entry = table + (baseIndex + i) * 12;
    if (ext_006BDAF0(entry) == 0) {
        return;
    }

    void* obj = lift_field<void*>(entry, 0x04);
    void* node = lift_field<void*>(obj, 0x04);
    if (!node) {
        return;
    }

    using VFunc14 = uint8_t(__thiscall*)(void*, uint32_t);
    for (;;) {
        VFunc14 nodeFn14 = lift_field<VFunc14>(lift_field<void*>(node, 0), 0x14);
        if (nodeFn14(node, mem_00B608E8) == 0) {
            bool disconnect = false;
            void* tail = ext_007094A0(node);
            if (tail != nullptr) {
                VFunc14 tailFn14 = lift_field<VFunc14>(lift_field<void*>(tail, 0), 0x14);
                if (tailFn14(tail, mem_00B5EB78) != 0) {
                    void* name1 = ext_00706380(tail);
                    void* found1 = ext_00709BF0(static_cast<char*>(arg2) + 0x40c, name1);
                    void* found1Obj = lift_field<void*>(found1, 0x04);
                    if (found1Obj != nullptr &&
                        lift_field<uint32_t>(found1Obj, 0x00) == lift_field<uint32_t>(found1, 0x00)) {
                        disconnect = true;
                    } else {
                        void* name2 = ext_00706380(tail);
                        void* found2 = ext_00709BF0(static_cast<char*>(arg2) + 0x1c, name2);
                        void* found2Obj = lift_field<void*>(found2, 0x04);
                        if (found2Obj != nullptr &&
                            lift_field<uint32_t>(found2Obj, 0x00) == lift_field<uint32_t>(found2, 0x00)) {
                            disconnect = true;
                        }
                    }
                }
            }

            if (!disconnect) {
                if (ext_006FC250(arg1, node) != 0) {
                    disconnect = true;
                }
            }

            if (disconnect) {
                ext_006FBC50(arg0, node);
            } else {
                ext_006FC010(node, arg0, arg1, arg1Count);
            }
        }

        int32_t curCount = lift_field<int32_t>(container, 0x18);
        while (i > curCount) {
            --i;
        }
        --i;
        if (i < 0 || i >= curCount) {
            break;
        }
        node = ext_00706CD0(static_cast<char*>(container) + 0x10, i);
        if (!node) {
            break;
        }
    }
}
} // namespace lift_007094E0

// [0x007098D0]
namespace lift_007098D0 {
// @name processAcceptingChildren
// @summary Processes accepting entries on self and recursively on matching non-flagged child nodes based on mode (1 or 2).
// @field Node +0x34 uint8_t flags
// @field Node +0xC0 int32_t childCount
// @field Node +0xD0 void** children


extern void __cdecl ext_007094E0(void* arg0, void* arg1, void* arg2); // processAcceptingEntries_007094E0
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern void __cdecl ext_00709630(void* arg0, void* arg1, void* arg2); // processAcceptingEntries

extern uint8_t __fastcall fn_007098D0(
    void* self, void* /*edx*/, uint32_t mode, void* /*unused*/, void* other, void* context) {
    if (mode != 1 && mode != 2) {
        return 1;
    }

    auto processFn = (mode == 1) ? ext_00709630 : ext_007094E0;
    processFn(self, other, context);

    int32_t count = lift_field<int32_t>(self, 0xC0);
    for (int32_t i = 0; i < count; ++i) {
        void** children = lift_field<void**>(self, 0xD0);
        void* child = children[i];
        if ((lift_field<uint8_t>(child, 0x34) & 0x8) != 0) {
            continue;
        }

        int32_t otherCount = lift_field<int32_t>(other, 0xC0);
        for (int32_t j = 0; j < otherCount; ++j) {
            void** otherChildren = lift_field<void**>(other, 0xD0);
            void* otherChild = otherChildren[j];
            const char* s1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00712000(otherChild)));
            const char* s2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00712000(child)));
            if (std::strcmp(s2, s1) == 0) {
                if (mode == 1) {
                    void* selfChild = lift_field<void**>(self, 0xD0)[i];
                    void* targetChild = lift_field<void**>(other, 0xD0)[i];
                    ext_00709630(selfChild, targetChild, context);
                } else {
                    ext_007094E0(child, otherChild, context);
                }
                break;
            }
        }
        count = lift_field<int32_t>(self, 0xC0);
    }

    return 1;
}
} // namespace lift_007098D0

// [0x007056E0]
namespace lift_007056E0 {
extern void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78
extern void __thiscall ext_007057B0(void* self); // Node::releaseChildAt_007057B0
extern void __thiscall ext_006FA300(void* self); // Node::notifyAndCleanupEntries

extern uint32_t mem_00B5EB80;

typedef void(__thiscall* VtableFnBC)(void* self, uint32_t value);
typedef void(__thiscall* VtableFnA4)(void* self, uint32_t a1, uint32_t a2, uint32_t a3, int32_t a4);
typedef void(__thiscall* VtableFn0)(void* self);

// @name Node::resetAndCleanup_007056E0
// @class Node
// @summary Sets flag bit 0x8 at +0x78, invokes vtable slots 0xBC, 0xA4, 0x78, and 0x74, then releases child and cleans up node entries.
// @field Node +0x00 uint32_t vtable
// @field Node +0x84 uint32_t field_0x84
void __thiscall fn_007056E0(void* self) {
    ext_00711CF0(self, 8, 1);

    uint32_t field84 = lift_field<uint32_t>(self, 0x84) & ~1u;
    void* vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    auto fnBC = reinterpret_cast<VtableFnBC>(static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0xBC)));
    fnBC(self, field84);

    vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    auto fnA4 = reinterpret_cast<VtableFnA4>(static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0xA4)));
    fnA4(self, 1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5EB80)), 0, -1);

    vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    auto fn78 = reinterpret_cast<VtableFn0>(static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x78)));
    fn78(self);

    vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    auto fn74 = reinterpret_cast<VtableFn0>(static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x74)));
    fn74(self);

    ext_007057B0(self);
    ext_006FA300(self);
}
} // namespace lift_007056E0

// [0x00705450]
namespace lift_00705450 {
// @name Node::destroy_00705450
// @class Node
// @summary Destructor for Node subclass at 0x00705450; tears down subobjects, disconnects entries, frees owned arrays/buffers, and calls base destructor.
// @field Node +0x00 uint32_t vftable
// @field Node +0x14 int32_t field_0x14
// @field Node +0x48 uint32_t field_0x48
// @field Node +0x4c void* field_0x4c
// @field Node +0x50 void* field_0x50
// @field Node +0x54 void* field_0x54
// @field Node +0x58 void* field_0x58
// @field Node +0x5c void* field_0x5c
// @field Node +0x60 void* field_0x60
// @field Node +0x68 void* field_0x68
// @field Node +0x7c void* field_0x7c
// @field Node +0x8c uint8_t field_0x8c
// @field Node +0xa4 uint8_t field_0xa4
// @field Node +0xc0 uint8_t field_0xc0


extern uint32_t mem_00995744;

extern void __thiscall ext_00783880(void* self); // DestroyEntriesAndBase
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_007073D0(void* self); // Node::disconnectMatchingEntries
extern void __thiscall ext_006FB520(void* self, void* src); // loadPairViaPointer
extern uint32_t __thiscall ext_00709C90(void* self); // ChainedNodeValueIfKeyMatches
extern void __thiscall ext_007055D0(void* self, uint32_t key, uint32_t recAddr); // Node::disconnectIfMatchThunk
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00707FB0(void* self); // Node::releaseEntriesAndReset (descriptive; owner class not identified)
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __thiscall ext_006FA230(void* self); // Node::destroy_006FA230

static void destroy_and_free(void* ptr) {
    if (ptr != nullptr) {
        ext_006B9D70(ptr);
        ext_006A5C5C(ptr);
    }
}

void __thiscall fn_00705450(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = mem_00995744;

    void* obj68 = *reinterpret_cast<void**>(base + 0x68);
    if (obj68 != nullptr) {
        ext_00783880(obj68);
        ext_006A5C5C(obj68);
        *reinterpret_cast<void**>(base + 0x68) = nullptr;
    }

    if (*reinterpret_cast<int32_t*>(base + 0x14) > 0) {
        ext_007073D0(self);
    }

    void* ptr4c = *reinterpret_cast<void**>(base + 0x4c);
    void* field48 = base + 0x48;
    if (ptr4c != nullptr && *reinterpret_cast<uint32_t*>(ptr4c) == *reinterpret_cast<uint32_t*>(field48)) {
        uint32_t pair[2] = {0, 0};
        ext_006FB520(pair, self);
        uint32_t target = ext_00709C90(field48);
        ext_007055D0(reinterpret_cast<void*>(static_cast<uintptr_t>(target)), pair[0], pair[1]);
    }

    void* obj7c = *reinterpret_cast<void**>(base + 0x7c);
    if (obj7c != nullptr) {
        ext_006B9D70(obj7c);
        ext_006A5C5C(obj7c);
        *reinterpret_cast<void**>(base + 0x7c) = nullptr;
    }

    static constexpr size_t kOffsets[] = {0x50, 0x54, 0x58, 0x5c, 0x60};
    for (size_t off : kOffsets) {
        destroy_and_free(*reinterpret_cast<void**>(base + off));
    }

    ext_00707FB0(self);
    ext_006D2160(base + 0xc0);
    ext_006D2160(base + 0xa4);
    ext_006D2160(base + 0x8c);
    ext_006FA230(self);
}
} // namespace lift_00705450

// [0x00703300]
namespace lift_00703300 {
// @name FbxImporter::equals_00703300
// @class FbxImporter
// @summary Compares two objects by trimmed name prefix, computed double triples/scalar, fixed fields, child properties, and embedded strings/double pairs.
// @field Unknown +0xf0 uint32_t[9] field_0xf0
// @field Unknown +0x114 uint8_t[0x98] field_0x114
// @field Unknown +0x1ac uint8_t[0x4c] field_0x1ac
// @field Unknown +0x1f8 uint8_t[0x50] field_0x1f8
// @field Unknown +0x248 double[2] field_0x248
// @field Unknown +0x258 double[2] field_0x258
// @field Unknown +0x268 void* field_0x268



const char* __thiscall ext_006BADB0(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
int32_t __thiscall ext_006B99C0(void* self);
const uint8_t* __thiscall ext_006BA2C0(void* self, int32_t index);
void* __thiscall ext_006BA890(void* self, void* out, int32_t count);
void* __thiscall ext_006B9E60(void* self, void* arg);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_006D2370(void* self);
double* __thiscall ext_00702A00(void* self, double* out);
double* __thiscall ext_00702A50(void* self, double* out);
double* __thiscall ext_00702AA0(void* self, double* out);
double __thiscall ext_00702B40(void* self);
const char* __thiscall ext_006E7460(void* self);
int32_t __thiscall ext_006BA660(void* self, const char* other);
double* __thiscall ext_006D23F0(void* self, uint32_t index);
uint8_t __thiscall ext_006BA7A0(void* self, void* arg);
uint8_t __thiscall ext_0077FB10(void* self, void* arg);
void __thiscall ext_006D80A0(void* self);

extern int(__cdecl* mem_00925320)(int);
extern int(__cdecl* mem_0092531c)(int);

static void trim_trailing_digits_and_spaces(uint8_t* str_obj) {
    int32_t idx = ext_006B99C0(str_obj) - 1;
    uint8_t ch = *ext_006BA2C0(str_obj, idx);
    bool trimmed = false;
    while (idx >= 0) {
        int32_t c = static_cast<int32_t>(static_cast<int8_t>(ch));
        if (mem_00925320(c) != 0 || mem_0092531c(c) != 0) {
            --idx;
            ch = *ext_006BA2C0(str_obj, idx);
            trimmed = true;
        } else {
            break;
        }
    }
    if (trimmed) {
        uint8_t tmp[0x4c];
        void* copied = ext_006BA890(str_obj, tmp, idx + 1);
        ext_006B9E60(str_obj, copied);
        ext_006B9D70(tmp);
    }
}

extern bool __thiscall fn_00703300(void* self, void* other) {
    uint8_t s1[0x4c];
    uint8_t s2[0x4c];
    ext_006B9D80(s1, ext_006BADB0(self));
    ext_006B9D80(s2, ext_006BADB0(other));

    trim_trailing_digits_and_spaces(s1);
    trim_trailing_digits_and_spaces(s2);

    uint8_t v1_a[0x20];
    uint8_t v2_a[0x20];
    uint8_t v3_a[0x20];
    uint8_t v1_b[0x20];
    uint8_t v2_b[0x20];
    uint8_t v3_b[0x20];

    ext_006D2370(v1_a);
    ext_006D2370(v2_a);
    ext_006D2370(v3_a);
    ext_006D2370(v1_b);
    ext_006D2370(v2_b);
    ext_006D2370(v3_b);

    ext_00702A00(self, reinterpret_cast<double*>(v1_a));
    ext_00702A50(self, reinterpret_cast<double*>(v2_a));
    ext_00702AA0(self, reinterpret_cast<double*>(v3_a));
    double d_a = ext_00702B40(self);

    ext_00702A00(other, reinterpret_cast<double*>(v1_b));
    ext_00702A50(other, reinterpret_cast<double*>(v2_b));
    ext_00702AA0(other, reinterpret_cast<double*>(v3_b));
    double d_b = ext_00702B40(other);

    bool equal = true;
    if (ext_006BA660(s1, ext_006E7460(s2)) != 0 ||
        *ext_006D23F0(v1_a, 0) != *ext_006D23F0(v1_b, 0) ||
        *ext_006D23F0(v1_a, 1) != *ext_006D23F0(v1_b, 1) ||
        *ext_006D23F0(v2_a, 0) != *ext_006D23F0(v2_b, 0) ||
        *ext_006D23F0(v2_a, 1) != *ext_006D23F0(v2_b, 1) ||
        *ext_006D23F0(v2_a, 2) != *ext_006D23F0(v2_b, 2) ||
        *ext_006D23F0(v3_a, 0) != *ext_006D23F0(v3_b, 0) ||
        *ext_006D23F0(v3_a, 1) != *ext_006D23F0(v3_b, 1) ||
        d_a != d_b) {
        equal = false;
    }

    if (equal) {
        for (uint32_t off = 0xf0; off <= 0x110; off += 4) {
            if (lift_field<uint32_t>(self, off) != lift_field<uint32_t>(other, off)) {
                equal = false;
                break;
            }
        }
    }

    if (equal) {
        void* child_a = lift_field<void*>(self, 0x268);
        void* child_b = lift_field<void*>(other, 0x268);
        if (lift_field<uint8_t>(child_a, 0x270) != lift_field<uint8_t>(child_b, 0x270) ||
            lift_field<uint32_t>(child_a, 0x160) != lift_field<uint32_t>(child_b, 0x160) ||
            lift_field<uint8_t>(child_a, 0x408) != lift_field<uint8_t>(child_b, 0x408)) {
            equal = false;
        }
    }

    if (equal) {
        uint8_t* p_a = static_cast<uint8_t*>(self);
        uint8_t* p_b = static_cast<uint8_t*>(other);
        if (ext_006BA7A0(p_a + 0x114, p_b + 0x114) != 0 ||
            ext_006BA7A0(p_a + 0x1ac, p_b + 0x1ac) != 0 ||
            ext_006BA7A0(p_a + 0x1f8, p_b + 0x1f8) != 0 ||
            ext_0077FB10(p_a + 0x248, p_b + 0x248) != 0 ||
            ext_0077FB10(p_a + 0x258, p_b + 0x258) != 0) {
            equal = false;
        }
    }

    ext_006D80A0(v3_b);
    ext_006D80A0(v2_b);
    ext_006D80A0(v1_b);
    ext_006D80A0(v3_a);
    ext_006D80A0(v2_a);
    ext_006D80A0(v1_a);
    ext_006B9D70(s2);
    ext_006B9D70(s1);

    return equal;
}
} // namespace lift_00703300

// [0x007005B0]
namespace lift_007005B0 {
extern void __fastcall ext_00712580(void* self); // destructor
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

// @name destroySixMemberSubobjects
// @summary Destructor body: destroys member subobjects at +0x388, +0x300, +0x278, +0x1f0, +0x168, +0xe0 in reverse order, then calls base destructor.
extern void __fastcall fn_007005B0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_00712580(p + 0x388);
    ext_00711220(p + 0x300);
    ext_00711220(p + 0x278);
    ext_00711220(p + 0x1f0);
    ext_00711220(p + 0x168);
    ext_00711220(p + 0xe0);
    ext_00705450(self);
}
} // namespace lift_007005B0

// [0x00701C10]
namespace lift_00701C10 {
extern void __fastcall ext_00712580(void* self); // destructor
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

// @name destroyMemberSubobjects
// @summary Destructor body: destroys member subobjects at +0x660,+0x5c0,+0x520,+0x498,+0x410,+0x388,+0x300,+0x278,+0x1f0,+0x168,+0xe0 in reverse order, then calls base destructor.
extern void __fastcall fn_00701C10(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_00712580(p + 0x660);
    ext_00711220(p + 0x5c0);
    ext_00711220(p + 0x520);
    ext_00711220(p + 0x498);
    ext_00711220(p + 0x410);
    ext_00711220(p + 0x388);
    ext_00711220(p + 0x300);
    ext_00711220(p + 0x278);
    ext_00711220(p + 0x1f0);
    ext_00711220(p + 0x168);
    ext_00711220(p + 0xe0);
    ext_00705450(self);
}
} // namespace lift_00701C10

// [0x0070ADF0]
namespace lift_0070ADF0 {
extern void ext_008BC3AC();
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

// @name destroyMemberSubobjects
// @summary Destructor body: destroys member subobjects at +0x470, +0x3e8, +0x360, +0x2c0, +0x220, +0x180, +0xe0 in reverse order, then calls base destructor.
extern void __fastcall fn_0070ADF0(void* self) {
    (void)ext_008BC3AC;
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_00711220(p + 0x470);
    ext_00711220(p + 0x3e8);
    ext_00711220(p + 0x360);
    ext_00711220(p + 0x2c0);
    ext_00711220(p + 0x220);
    ext_00711220(p + 0x180);
    ext_00711220(p + 0xe0);
    ext_00705450(self);
}
} // namespace lift_0070ADF0

// [0x00704780] sub_00704780 (303 bytes)
namespace lift_00704780 {
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
extern void ext_00711220(void* self); // Node::~Node_00711220
extern void ext_00705450(void* self); // Node::destroy_00705450

// @name Node::destroy_00704780
// @class Node
// @summary Destructor that tears down two subobjects at +0x820/+0x7D0 via ext_006B9D70, destroys 13 Node subobjects from +0x740 down to +0xE0 (stride 0x88) via ext_00711220, and calls base destructor ext_00705450.
// @field Node +0xE0 uint8_t field_0xE0
// @field Node +0x168 uint8_t field_0x168
// @field Node +0x1F0 uint8_t field_0x1F0
// @field Node +0x278 uint8_t field_0x278
// @field Node +0x300 uint8_t field_0x300
// @field Node +0x388 uint8_t field_0x388
// @field Node +0x410 uint8_t field_0x410
// @field Node +0x498 uint8_t field_0x498
// @field Node +0x520 uint8_t field_0x520
// @field Node +0x5A8 uint8_t field_0x5A8
// @field Node +0x630 uint8_t field_0x630
// @field Node +0x6B8 uint8_t field_0x6B8
// @field Node +0x740 uint8_t field_0x740
// @field Node +0x7D0 uint8_t field_0x7D0
// @field Node +0x820 uint8_t field_0x820
void fn_00704780(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006B9D70(); // this+0x820
    ext_006B9D70(); // this+0x7D0

    for (size_t offset = 0x740; offset >= 0xE0; offset -= 0x88) {
        ext_00711220(base + offset);
    }

    ext_00705450(self);
}
} // namespace lift_00704780

// [0x0070A1F0] sub_0070A1F0 (160 bytes)
namespace lift_0070A1F0 {
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00711220(void* self); // Node::~Node_00711220

extern const double* mem_00925284; // 8.37776162e-307
extern uint32_t mem_00B5EBC0;
extern uint32_t mem_00B5EBC4;
extern double mem_00B5EBB8;

// @name Node::destroyWithSubobject_0070A1F0
// @class Node
// @summary Destroys the subobject at +0x80 via ext_006B9D70 and then calls Node::~Node_00711220 on self.
// @field Node +0x80 uint8_t field_0x80
void __fastcall fn_0070A1F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006B9D70(base + 0x80);
    ext_00711220(self);

    // Unreachable CRT _HUGE initializers grouped in the same 160B range.
    if (false) {
        const auto* huge_words = reinterpret_cast<const uint32_t*>(mem_00925284);
        mem_00B5EBC0 = huge_words[0];
        mem_00B5EBC4 = huge_words[1];
        mem_00B5EBB8 = -(*mem_00925284);
    }
}
} // namespace lift_0070A1F0

// [0x00708080]
namespace lift_00708080 {
extern bool __thiscall ext_007057D0(const void* self, uint32_t arg); // hasAnyBitSet74
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern void* __thiscall ext_006B9DA0(void* self, int value); // SceneWriter::initAndAssignInt_006B9DA0
extern void* __cdecl ext_006BA040(void* out, void* a, uint32_t fill); // buildConcatFillTemp_006BA040
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0
extern void __thiscall ext_00711D40(void* self, uint32_t a1, void* a2, uint32_t a3, uint32_t a4); // storeArgsAndNotifyChild
extern void __thiscall ext_00711F00(void* self, const char* name, uint8_t makeUnique); // setName_00711F00
extern int32_t __cdecl ext_006D7E50(uint32_t); // returnConst_0X4
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint32_t flag); // UnknownBitfield::setOrClearBits
extern void __thiscall ext_00711DC0(void* self, uint32_t value); // SetSubObjectAt0x0C
extern int32_t __cdecl ext_0071DE50(uint32_t); // returnOne
extern uint8_t __thiscall ext_00711AA0(void* self, double v1, double v2); // FbxImporter::call_getSubobject_0x40
extern int32_t __cdecl ext_00712A20(uint32_t); // returnConst_0X2
extern int32_t __cdecl ext_0071AA10(uint32_t); // returnConst_0X7
extern int32_t __cdecl ext_00712A40(uint32_t); // returnConst_0XD
extern void* __thiscall ext_006E0900(void* self); // Channel::reset
extern int32_t __cdecl ext_00712A60(uint32_t); // returnConst_0XE
extern void __thiscall ext_00708AE0(void* self); // zeroInit32Bytes
extern int32_t __cdecl ext_00712A50(uint32_t); // returnConst_0XF
extern void* __thiscall ext_00709E30(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // initAndNotify_00709E30
extern void* __thiscall ext_0070A030(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // initAndNotify
extern void* __thiscall ext_0070A100(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // initAndNotify_0070A100

typedef void (__thiscall *AddChildFn)(void* self, void* child);

// Common post-construction setup shared by the simple node kinds.
static void setupNode(void* self, void* obj, int32_t name, int32_t type, uint32_t arg3, uint32_t arg5)
{
    ext_00711D40(obj, (uint32_t)name, self, 0, 0);
    ext_00711F00(obj, (const char*)(uintptr_t)name, 0);
    ext_00711DA0(obj, (uint32_t)type);
    ext_00710F80(ext_0071E680(obj), 0x40, arg5);
    ext_00710F80(ext_0071E680(obj), 1, 1);
    ext_00711DC0(obj, arg3);
    AddChildFn fn = *(AddChildFn*)(*(uint8_t**)self + 0xE0);
    fn(self, obj);
}

// @name createChildNode_00708080
// @summary Builds a unique child name (name + space + index), allocates a node of the requested kind, initializes it, registers it via vtable+0xE0, and returns it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9C uint32_t field_0x9C
extern void* __thiscall fn_00708080(void* self, const char* name, int32_t kind,
                                        uint32_t arg3, uint8_t arg4, uint32_t arg5, uint32_t arg6)
{
    if (ext_007057D0(self, 0x20) && (uint8_t)arg5 == 1)
        return nullptr;

    alignas(8) uint8_t str[0x4C];
    ext_006B9D80(str, name);
    int idx = 0;
    while (ext_00708000(self, (const char*)(uintptr_t)ext_006E7460(str)) != 0) {
        alignas(8) uint8_t numStr[0x4C], nameStr[0x4C], fillStr[0x4C], catStr[0x4C];
        void* num = ext_006B9DA0(numStr, idx);
        void* s2 = ext_006B9D80(nameStr, name);
        void* f = ext_006BA040(fillStr, s2, 0x20);
        void* c = ext_006B9F80(catStr, f, num);
        ext_006B9E60(str, c);
        ext_006B9D70(catStr);
        ext_006B9D70(fillStr);
        ext_006B9D70(nameStr);
        ext_006B9D70(numStr);
        ++idx;
    }

    void* result = nullptr;
    void* obj;
    int32_t nm;
    bool doRange = true;
    switch (kind) {
    case 4:
        obj = ext_006A5C62(0x88);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0) = 0x009934B0;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_006D7E50(0), arg3, arg5);
        }
        result = obj;
        break;
    case 6:
        obj = ext_006A5C62(0x88);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0) = 0x00994D90;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_0071DE50(0), arg3, arg5);
        }
        result = obj;
        ext_00711DA0(obj, 6);
        break;
    case 1:
        obj = ext_006A5C62(0x88);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0) = 0x00994D90;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_0071DE50(0), arg3, arg5);
        }
        result = obj;
        break;
    case 16:
        obj = ext_006A5C62(0x88);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0) = 0x009935E0;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_00712A20(0), arg3, arg5);
        }
        result = obj;
        ext_00711DA0(obj, 0x10);
        break;
    case 2:
        obj = ext_006A5C62(0x88);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0) = 0x009935E0;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_00712A20(0), arg3, arg5);
        }
        result = obj;
        break;
    case 7:
        obj = ext_006A5C62(0x88);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0x80) = 0;
            lift_field<uint32_t>(obj, 0x84) = 0;
            lift_field<uint32_t>(obj, 0) = 0x00995670;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_0071AA10(0), arg3, arg5);
        }
        result = obj;
        break;
    case 13:
        obj = ext_006A5C62(0xA0);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            lift_field<uint32_t>(obj, 0x90) = 0;
            lift_field<uint32_t>(obj, 0x88) = 0;
            lift_field<uint32_t>(obj, 0x80) = 0;
            lift_field<uint32_t>(obj, 0x98) = 0;
            lift_field<uint32_t>(obj, 0x94) = 0;
            lift_field<uint32_t>(obj, 0x8C) = 0;
            lift_field<uint32_t>(obj, 0x84) = 0;
            lift_field<uint32_t>(obj, 0x9C) = 0x3FF00000;
            lift_field<uint32_t>(obj, 0) = 0x00993548;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_00712A40(0), arg3, arg5);
        }
        result = obj;
        break;
    case 14:
        obj = ext_006A5C62(0xA0);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            ext_006E0900((uint8_t*)obj + 0x80);
            lift_field<uint32_t>(obj, 0) = 0x00993B20;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_00712A60(0), arg3, arg5);
        }
        result = obj;
        break;
    case 15:
        obj = ext_006A5C62(0xA0);
        if (obj) {
            nm = ext_006E7460(str);
            ext_007111D0(obj);
            ext_00708AE0((uint8_t*)obj + 0x80);
            lift_field<uint32_t>(obj, 0) = 0x0099586C;
            lift_field<uint32_t>(obj, 0x78) = 0;
            setupNode(self, obj, nm, ext_00712A50(0), arg3, arg5);
        }
        result = obj;
        break;
    case 8:
        obj = ext_006A5C62(0xD0);
        result = obj ? ext_00709E30(obj, self, (uint32_t)ext_006E7460(str), arg3, arg5, 0, 0) : nullptr;
        break;
    case 17:
        obj = ext_006A5C62(0x88);
        result = obj ? ext_0070A030(obj, self, (uint32_t)ext_006E7460(str), arg3, arg5, arg6, 0) : nullptr;
        break;
    case 9:
        obj = ext_006A5C62(0x88);
        result = obj ? ext_0070A100(obj, self, (uint32_t)ext_006E7460(str), arg3, arg5, 0, 0) : nullptr;
        break;
    default:
        result = nullptr;
        doRange = false;
        break;
    }

    if (doRange && result)
        ext_00711AA0(result, 0.0, 100.0);
    if (arg4)
        ext_00710F80(ext_0071E680(result), 2, 1);
    ext_006B9D70(str);
    return result;
}
} // namespace lift_00708080

// [0x00704C40] sub_00704C40 (148 bytes)
namespace lift_00704C40 {
// @name ctorInitWithProperties_00704C40
// @summary Constructor: calls base initializer with args and 0xB5E948, sets vtable to 0x995708, allocates and initializes 0x870-byte subobject at +0xF0, and calls post-init helpers.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 void* field_0xF0


extern void* __thiscall ext_006DC200(void* self, uint32_t arg1, const char* arg2, void* arg3); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00703FE0(void* self, void* arg1); // ctorInitProperties_00703FE0
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem
extern void __thiscall ext_007051B0(void* self); // resetSubobjectFlags_007051B0

extern int mem_00995708;
extern int mem_00B5E948;

void* __thiscall fn_00704C40(void* self, uint32_t arg1, const char* arg2) {
    ext_006DC200(self, arg1, arg2, &mem_00B5E948);

    lift_field<uint32_t>(self, 0x00) = 0x995708u;
    (void)&mem_00995708;

    void* payload = ext_006A5C62(0x870);
    void* result = nullptr;
    if (payload != nullptr) {
        result = ext_00703FE0(payload, self);
    }
    lift_field<void*>(self, 0xF0) = result;

    ext_006DCB40(self);
    ext_007051B0(self);
    return self;
}
} // namespace lift_00704C40

// [0x0070AF60] sub_0070AF60 (187 bytes)
namespace lift_0070AF60 {
// @name constructWithSubObject_0070AF60
// @summary Initializes base object, sub-objects at +0xF4 and +0x140, sets vtable 0x995B04, allocates/initializes 0x500-byte child at +0xF0, and calls reset/default helpers.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 void* field_0xF0
// @field Unknown +0xF4 uint8_t field_0xF4
// @field Unknown +0x140 uint8_t field_0x140


extern void ext_008BC3EF();
extern void* __thiscall ext_006DC200(void* self, uint32_t arg1, uint32_t arg2, void* arg3); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0070A620(void* self, void* arg); // ctorInitSevenProperties_0070A620
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem
extern void __thiscall ext_0070C860(void* self); // init_huge_and_reset_0070C860

extern int mem_00AABD70;
extern int mem_00995B04;

void* __thiscall fn_0070AF60(void* self, uint32_t arg1, uint32_t arg2) {
    (void)&ext_008BC3EF;
    uint8_t* base = static_cast<uint8_t*>(self);
    void* sub_obj_140 = base + 0x140;
    ext_006DC200(self, arg1, arg2, sub_obj_140);

    ext_006B9D10(base + 0xF4);

    (void)&mem_00AABD70;
    ext_006E73B0(sub_obj_140, 0x00AABD70u, 1);

    lift_field<uint32_t>(self, 0x00) = 0x00995B04u;
    (void)&mem_00995B04;

    void* payload = ext_006A5C62(0x500);
    void* child = nullptr;
    if (payload != nullptr) {
        child = ext_0070A620(payload, self);
    }
    lift_field<void*>(self, 0xF0) = child;

    ext_006DCB40(self);
    ext_0070C860(self);
    return self;
}
} // namespace lift_0070AF60

// [0x00702010] sub_00702010 (244 bytes)
namespace lift_00702010 {
// @name TextureVideoClip::TextureVideoClip
// @class TextureVideoClip
// @summary Constructor: calls base initializer with args and 0xB5E770, initializes 4 subobjects and 2 zeroed 4-dword structs, sets vtable to 0x99549C, allocates and initializes 0x6F8-byte properties object at +0x268, and calls post-init helpers.
// @field TextureVideoClip +0x00 uint32_t vtable
// @field TextureVideoClip +0x114 void* field_0x114
// @field TextureVideoClip +0x160 void* field_0x160
// @field TextureVideoClip +0x1AC void* field_0x1AC
// @field TextureVideoClip +0x1F8 void* field_0x1F8
// @field TextureVideoClip +0x248 void* field_0x248
// @field TextureVideoClip +0x258 void* field_0x258
// @field TextureVideoClip +0x268 void* field_0x268

extern void* __thiscall ext_006DC200(void* self, uint32_t arg1, const char* arg2, void* arg3); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_0077FAB0(void* self); // zeroFourDwords
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00701480(void* self, void* arg1); // TextureVideoClip::ctorInitProperties_00701480
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem
extern void __thiscall ext_007039C0(void* self); // TextureVideoClip::initDefaults_007039C0

extern int mem_0099549C;
extern int mem_00B5E770;

void* __thiscall fn_00702010(void* self, uint32_t arg1, const char* arg2) {
    ext_006DC200(self, arg1, arg2, &mem_00B5E770);

    char* base = static_cast<char*>(self);
    ext_006B9D10(base + 0x114);
    ext_006B9D10(base + 0x160);
    ext_006B9D10(base + 0x1AC);
    ext_006B9D10(base + 0x1F8);
    ext_0077FAB0(base + 0x248);
    ext_0077FAB0(base + 0x258);

    lift_field<uint32_t>(self, 0x00) = 0x99549Cu;
    (void)&mem_0099549C;

    void* payload = ext_006A5C62(0x6F8);
    void* result = nullptr;
    if (payload != nullptr) {
        result = ext_00701480(payload, self);
    }
    lift_field<void*>(self, 0x268) = result;

    ext_006DCB40(self);
    ext_007039C0(self);
    return self;
}
} // namespace lift_00702010

// [0x0070FEC0]
namespace lift_0070FEC0 {
// @name ctor_0070FEC0
// @summary Constructs an object by calling base initializer, initializing embedded sub-objects, allocating a SrcModel or default sub-object based on arg2, configuring defaults, and returning this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 uint32_t field_0xf0
// @field Unknown +0xF4 void* field_0xf4
// @field Unknown +0xF8 uint8_t field_0xf8
// @field Unknown +0x150 uint8_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15c
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint8_t field_0x164
// @field Unknown +0x1B0 uint8_t field_0x1b0
// @field Unknown +0x1FC uint8_t field_0x1fc
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x230 uint8_t field_0x230
// @field Unknown +0x2B0 uint8_t field_0x2b0
// @field Unknown +0x330 uint8_t field_0x330
// @field Unknown +0x3B0 uint8_t field_0x3b0
// @field Unknown +0x430 uint8_t field_0x430

extern void* __thiscall ext_006DC200(void* self, const char* s, int32_t arg1, void* sub); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0070FC30(void* self, void* arg); // ctorInitSrcModelSlots_0070FC30
extern void* __thiscall ext_0070FBF0(void* self, void* arg); // initWithValueAndDefaults_0070FBF0
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156

extern uint8_t mem_00AABEC8[];
extern uint8_t mem_00AABEF0[];
extern uint8_t mem_00B5D2C0[];

extern void* __thiscall fn_0070FEC0(void* self, const char* arg0, int32_t arg1, const char* arg2) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t* sub_f8 = esi + 0xF8;

    ext_006DC200(esi, arg0, arg1, sub_f8);

    *reinterpret_cast<uint32_t*>(esi + 0xF0) = 0;
    ext_006E73B0(sub_f8, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AABEC8)), 1);

    ext_006B9D10(esi + 0x164);
    ext_006B9D10(esi + 0x1B0);

    uint8_t* edi = esi + 0x1FC;
    ext_006D2130(edi, 0x100, 4);
    *reinterpret_cast<void**>(edi + 0x14) = edi + 0x10;

    uint8_t* ebp = esi + 0x214;
    ext_006D2130(ebp, 0x100, 8);
    *reinterpret_cast<void**>(ebp + 0x14) = ebp + 0x10;

    ext_00714570(esi + 0x230);
    ext_00714570(esi + 0x2B0);
    ext_00714570(esi + 0x330);
    ext_00714570(esi + 0x3B0);

    *reinterpret_cast<uint32_t*>(esi + 0x00) = 0x00995F14u;

    uint8_t tempStr[0x4C];
    void* strObj = ext_006B9D80(tempStr, arg2);
    int32_t cmp = ext_006BA6C0(strObj, reinterpret_cast<const char*>(mem_00AABEF0));
    bool isMatch = (cmp == 0);
    ext_006B9D70(tempStr);

    void* created = nullptr;
    if (isMatch) {
        *reinterpret_cast<uint32_t*>(esi + 0x154) = 2;
        void* mem = ext_006A5C62(0x208);
        if (mem != nullptr) {
            created = ext_0070FC30(mem, esi);
        }
    } else {
        *reinterpret_cast<uint32_t*>(esi + 0x154) = 1;
        void* mem = ext_006A5C62(0xF0);
        if (mem != nullptr) {
            created = ext_0070FBF0(mem, esi);
        }
    }

    *reinterpret_cast<void**>(esi + 0xF4) = created;
    ext_006DCB40(esi);

    *reinterpret_cast<uint32_t*>(esi + 0x158) = 0;
    *reinterpret_cast<uint8_t*>(esi + 0x150) = 0;
    *reinterpret_cast<uint32_t*>(esi + 0x15C) = 0x40490000u;
    *reinterpret_cast<uint32_t*>(esi + 0x160) = 0;

    ext_006B9EC0(esi + 0x164, reinterpret_cast<const char*>(mem_00B5D2C0));
    ext_006B9EC0(esi + 0x1B0, reinterpret_cast<const char*>(mem_00B5D2C0));

    ext_006D2250(edi);
    ext_006D2250(ebp);

    *reinterpret_cast<uint8_t*>(esi + 0x430) = 0;
    return esi;
}
} // namespace lift_0070FEC0

// [0x0070D430]
namespace lift_0070D430 {
extern void __stdcall ext_00732CB0(int32_t a1); // noop
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern void __thiscall ext_0070D470(void* self, int32_t a1, int32_t index); // Class_0073xxxx::assignIndexedPaletteColor

// @name processItems_0070D430
// @summary Calls ext_00732CB0 on arg, then iterates from 0 to count (from ext_0070CF00) calling ext_0070D470.
extern void __fastcall fn_0070D430(void* self, void* /*edx*/, int32_t a1)
{
    ext_00732CB0(a1);
    int32_t count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        ext_0070D470(self, a1, i);
    }
}
} // namespace lift_0070D430

// [0x0070E3D0]
namespace lift_0070E3D0 {
// @name rebuildAndCopy_0070E3D0
// @summary Forwards arg and this+0x8 to ext_006FE010, copies entries via ext_0070E410, updates via ext_0070E490, calls ext_0070E3B0 with arg as flags, and returns this.
// @field Unknown +0x08 void* field_0x08


extern void __thiscall ext_006FE010(void* self, void* arg1, void* arg2); // rebuildChildArrayForwarder_006FE010
extern void __thiscall ext_0070E410(void* self, void* arg); // copyEntries_0070E410
extern void __thiscall ext_0070E490(void* self, void* arg); // copyEntriesFrom_0070E490
extern void* __fastcall ext_0070E3B0(void* self, int edx_unused, unsigned int flags); // Scene3ds::scalarDeletingDestructor

void* __thiscall fn_0070E3D0(void* self, void* arg) {
    void* field_0x08 = lift_field<void*>(self, 0x8);
    ext_006FE010(self, arg, field_0x08);
    ext_0070E410(self, arg);
    ext_0070E490(self, arg);
    ext_0070E3B0(self, 0, static_cast<unsigned int>(reinterpret_cast<uintptr_t>(arg)));
    return self;
}
} // namespace lift_0070E3D0

// [0x007050F0] sub_007050F0 (75 bytes)
namespace lift_007050F0 {
extern uint8_t __thiscall ext_00711A50(void* self); // CompareArgWithTwo
extern void __thiscall ext_006DD040(void* self, void* item, void* arg); // FbxImporter::bindOrCreateEntry_006DD040

// @name processMatchingItems_007050F0
// @summary Iterates over items in self->field_0xf0 and calls ext_006DD040 for each item where ext_00711A50 returns nonzero.
// @field Unknown +0xf0 void* field_0xf0
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xd0 void** field_0xd0
void __thiscall fn_007050F0(void* self, void* arg) {
    void* container = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xf0);
    int32_t count = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(container) + 0xc0);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* current_container = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xf0);
        void** items = *reinterpret_cast<void***>(static_cast<uint8_t*>(current_container) + 0xd0);
        void* item = items[i];
        if (ext_00711A50(item) != 0) {
            ext_006DD040(self, item, arg);
        }
    }
}
} // namespace lift_007050F0

// [0x0070E490]
namespace lift_0070E490 {
extern int32_t ext_0070CF00(void* self); // getField_0x58
extern uint32_t ext_0070CF10(void* self, int32_t index); // ObjectBase::getIndexedEntry
extern void ext_0070D2A0(void* self); // teardownNestedResources_0070D2A0
extern void* ext_006D3880(void* self); // Class_0073xxxx::allocAndInsert_006D3880
extern const char* ext_0070CF50(void* self, int32_t index); // getBoundedEntry_0070CF50
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* ext_0072B2D0(void* self, void* arg); // Scene3ds::forwardRebuildChildArrayUsingField8
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void ext_0070D0B0(void* self, void* obj, int32_t key); // Class_0073xxxx::registerItem_0070D0B0
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name copyEntriesFrom_0070E490
// @summary Releases existing entries via the sub-object at +0x08 and tears down nested resources, then copies entries from another object by allocating new items, forwarding their keys, and inserting them.
// @field Unknown +0x08 void* field_0x08
void fn_0070E490(void* self, void* other) {
    const int32_t count = ext_0070CF00(self);
    for (int32_t i = 0; i < count; ++i) {
        void* obj = lift_field<void*>(self, 0x08);
        void** vtbl = *reinterpret_cast<void***>(obj);
        const uint32_t entry = ext_0070CF10(self, i);
        using RemoveFn = void (*)(void* self, uint32_t entry);
        reinterpret_cast<RemoveFn>(vtbl[0x84 / sizeof(void*)])(obj, entry);
    }

    ext_0070D2A0(self);

    const int32_t otherCount = ext_0070CF00(other);
    for (int32_t i = 0; i < otherCount; ++i) {
        void* newObj = ext_006D3880(lift_field<void*>(self, 0x08));
        const uint32_t entry = ext_0070CF10(other, i);
        const char* name = ext_0070CF50(other, i);

        uint8_t tempStr[0x40] = {};
        ext_006B9D80(tempStr, name);
        ext_0072B2D0(newObj, reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
        const int32_t key = ext_006E7460(tempStr);
        ext_0070D0B0(self, newObj, key);
        ext_006B9D70(tempStr);
    }
}
} // namespace lift_0070E490

// [0x00702F90] sub_00702F90 (867 bytes)
namespace lift_00702F90 {
extern void* __cdecl ext_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // allocAndInitObject_006DDC90
extern void* __cdecl ext_006CA0E0(); // Node::allocAndConstructObject
extern uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld); // Node::swapField38AndNotify
extern void __thiscall ext_006CA2D0(void* self, const uint32_t* src); // CopyTriplet_ToOffset08
extern void* __thiscall ext_006C9360(void* self); // getField_0x4C
extern uint32_t __thiscall ext_006CD330(void* self, uint32_t value); // setField14AndNotify

extern uint32_t mem_00AAC0F4;
extern uint32_t mem_00AAC0FC;
extern uint32_t mem_00AAC0F8;
extern uint32_t mem_00AAC084;

extern char mem_00AA8D90[];
extern char mem_00AA8D9C[];
extern char mem_00AA8DA8[];
extern char mem_00AA8DB0[];
extern char mem_00AA8CA8[];
extern char mem_00AA8CA4[];
extern char mem_00AA8CA0[];

// @name registerTransformProperties_00702F90
// @summary Initializes four transform/axis property groups with default 3D vectors and registers them on the target object from ext_006C9360(arg0).
static void addChildVector(void* parent, void* namePtr, const uint32_t* vec, bool setScaleOne) {
    void* child = ext_006DDC90(namePtr, 0, 0, 0);
    void* val = ext_006CA0E0();
    ext_006DEED0(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val)), 0);
    if (setScaleOne) {
        ext_006CD330(val, 0x3F800000u);
    }
    ext_006CA2D0(val, vec);
    auto addFn = *reinterpret_cast<void (__thiscall**)(void*, void*)>(
        *reinterpret_cast<uintptr_t*>(parent) + 0x8);
    addFn(parent, child);
}

static void addGroup(void* arg0, void* groupName, uint32_t groupType, uint32_t groupId,
                     const uint32_t vecs[3][3], bool setScaleOne) {
    void* group = ext_006DDC90(groupName, groupType, groupId, 0);
    void* axisNames[3] = { mem_00AA8CA8, mem_00AA8CA4, mem_00AA8CA0 };
    for (int i = 0; i < 3; ++i) {
        addChildVector(group, axisNames[i], vecs[i], setScaleOne);
    }
    void* target = ext_006C9360(arg0);
    auto addFn = *reinterpret_cast<void (__thiscall**)(void*, void*)>(
        *reinterpret_cast<uintptr_t*>(target) + 0x8);
    addFn(target, group);
}

void __stdcall fn_00702F90(void* arg0) {
    const uint32_t vecs[3][3] = {
        { 0x3F800000u, 0u, 0u },
        { 0u, 0x3F800000u, 0u },
        { 0u, 0u, 0x3F800000u },
    };
    const uint32_t vec3[3] = { 0x3F400000u, 0u, 0u };

    addGroup(arg0, mem_00AA8D90, mem_00AAC0F4, 1, vecs, false);
    addGroup(arg0, mem_00AA8D9C, mem_00AAC0FC, 2, vecs, false);
    addGroup(arg0, mem_00AA8DA8, mem_00AAC0F8, 3, vecs, true);

    void* single = ext_006DDC90(mem_00AA8DB0, mem_00AAC084, 1, 0);
    void* val = ext_006CA0E0();
    ext_006DEED0(single, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val)), 0);
    ext_006CD330(val, 0x3F800000u);
    ext_006CA2D0(val, vec3);
    void* target = ext_006C9360(arg0);
    auto addFn = *reinterpret_cast<void (__thiscall**)(void*, void*)>(
        *reinterpret_cast<uintptr_t*>(target) + 0x8);
    addFn(target, single);
}
} // namespace lift_00702F90

// [0x0070B0F0]
namespace lift_0070B0F0 {
// @name buildPropertyNodes_0070B0F0
// @summary Builds and attaches 3D vector and scalar property nodes (with optional child bindings) to the target object.
// @field Unknown +0xF0 void* field_0xF0


    const char* __fastcall ext_006C9330(void* obj);
    uint32_t __fastcall ext_00708000(void* self, void* /*edx*/, const char* name);
    void* __fastcall ext_0071E680(void* self);
    void __fastcall ext_00710F80(void* target, void* /*edx*/, uint32_t mask, uint8_t flag);
    void __fastcall ext_00711CF0(void* self, void* /*edx*/, uint32_t mask, uint8_t flag);
    void* __cdecl ext_006DDC90(const char* name, uint32_t arg1, uint32_t arg2, uint32_t arg3);
    void* __cdecl ext_006CA0E0();
    uint32_t __fastcall ext_006DEED0(void* self, void* /*edx*/, void* newValue, uint8_t releaseOld);
    uint32_t __fastcall ext_006CD330(void* self, void* /*edx*/, float value);
    void __fastcall ext_006CA2D0(void* self, void* /*edx*/, const float* src);
    void __fastcall ext_006DD1D0(void* self, void* /*edx*/, void* a1, uint32_t a2, void* a3);
    void* __fastcall ext_006C9360(void* self);

    extern int (__cdecl *mem_009251D0)(const char* s1, const char* s2);
    extern uint32_t mem_00AAC0E0;
    extern uint32_t mem_00AAC084;

namespace {

void configureChild(void* child, void* outValues) {
    if (!child) return;
    auto** vtbl = *reinterpret_cast<void***>(child);
    using GetValFn = void (__thiscall*)(void*, void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<GetValFn>(vtbl[0x88 / 4])(child, outValues, 0, 0, 0);
    ext_00710F80(ext_0071E680(child), nullptr, 2, 1);
    ext_00711CF0(child, nullptr, 8, 1);
}

void attachToContainer(void* container, void* node) {
    auto** vtbl = *reinterpret_cast<void***>(container);
    using AddChildFn = void (__thiscall*)(void*, void*);
    reinterpret_cast<AddChildFn>(vtbl[0x8 / 4])(container, node);
}

void addVec3Property(void* self, void* arg1, bool bindToSelf, const char* name, double initVal) {
    double vals[3] = { initVal, initVal, initVal };
    void* child = reinterpret_cast<void*>(ext_00708000(lift_field<void*>(self, 0xF0), nullptr, name));
    configureChild(child, vals);

    void* parentNode = ext_006DDC90(name, mem_00AAC0E0, 1, 0);

    static constexpr uintptr_t kAxisNameAddrs[3] = { 0x00AA8CA8, 0x00AA8CA4, 0x00AA8CA0 };
    static constexpr float kAxisColors[3][3] = {
        { 1.0f, 0.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { 0.0f, 0.0f, 1.0f },
    };

    for (uint32_t i = 0; i < 3; ++i) {
        void* axisNode = ext_006DDC90(reinterpret_cast<const char*>(kAxisNameAddrs[i]), 0, 0, 0);
        void* val = ext_006CA0E0();
        ext_006DEED0(axisNode, nullptr, val, 0);
        ext_006CD330(val, nullptr, static_cast<float>(vals[i]));
        ext_006CA2D0(val, nullptr, kAxisColors[i]);
        if (bindToSelf) {
            ext_006DD1D0(self, nullptr, child, i, val);
        }
        attachToContainer(parentNode, axisNode);
    }

    attachToContainer(ext_006C9360(arg1), parentNode);
}

void addScalarProperty(void* self, void* arg1, bool bindToSelf, const char* name, double initVal) {
    double dval = initVal;
    void* child = reinterpret_cast<void*>(ext_00708000(lift_field<void*>(self, 0xF0), nullptr, name));
    configureChild(child, &dval);

    void* node = ext_006DDC90(name, mem_00AAC084, 1, 0);
    void* val = ext_006CA0E0();
    ext_006DEED0(node, nullptr, val, 0);
    ext_006CD330(val, nullptr, static_cast<float>(dval));

    static constexpr float kColor[3] = { 0.75f, 0.0f, 0.0f };
    ext_006CA2D0(val, nullptr, kColor);
    if (bindToSelf) {
        ext_006DD1D0(self, nullptr, child, 0, val);
    }
    attachToContainer(ext_006C9360(arg1), node);
}

} // namespace

extern void __fastcall fn_0070B0F0(void* self, void* /*edx*/, void* arg1) {
    const char* s = ext_006C9330(arg1);
    bool bindToSelf = (mem_009251D0(s, reinterpret_cast<const char*>(0x00AA8CB0)) == 0);

    addVec3Property(self, arg1, bindToSelf, reinterpret_cast<const char*>(0x00AA8DB8), 0.0);
    addVec3Property(self, arg1, bindToSelf, reinterpret_cast<const char*>(0x00AA8DC4), std::bit_cast<double>(0x3fc999999999999aULL));
    addVec3Property(self, arg1, bindToSelf, reinterpret_cast<const char*>(0x00AA8DCC), std::bit_cast<double>(0x3fe999999999999aULL));

    addScalarProperty(self, arg1, bindToSelf, reinterpret_cast<const char*>(0x00AA8DE0), 1.0);
    addScalarProperty(self, arg1, bindToSelf, reinterpret_cast<const char*>(0x00AA8DE8), std::bit_cast<double>(0x3fd3333333333333ULL));
    addScalarProperty(self, arg1, bindToSelf, reinterpret_cast<const char*>(0x00AA8DF8), std::bit_cast<double>(0x401999999999999aULL));
}
} // namespace lift_0070B0F0

// [0x00700BB0] sub_00700BB0 (769 bytes)
namespace lift_00700BB0 {
extern void __stdcall ext_00732CB0(void* arg0); // noop
extern void* __thiscall ext_006C9360(void* self); // getField_0x4C
extern const char* __thiscall ext_006C9330(void* self); // thunk_006E7460
extern void* __thiscall ext_006DE9D0(void* self, const char* key, uint8_t createValue); // getOrCreateEntryWithOptionalValue
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern void __thiscall ext_006DD1D0(void* self, uint32_t a1, uint32_t a2, void* a3); // FbxImporter::allocNodeAndAppend_006DD1D0
extern void* __thiscall ext_006C9490(void* self); // call_resolveChain
extern void* __thiscall ext_006C94B0(void* self); // call_resolveChain
extern void* __thiscall ext_006C94D0(void* self); // call_resolveChain
extern void* __thiscall ext_006C94F0(void* self); // call_resolveChain
extern void* __thiscall ext_006C9500(void* self); // call_resolveChain
extern void* __thiscall ext_006C9510(void* self); // initWithDescriptorA
extern uint32_t __thiscall ext_006CD330(void* self, uint32_t value); // setField14AndNotify
extern void __thiscall ext_006CA2D0(void* self, const uint32_t* src); // CopyTriplet_ToOffset08

extern int (__cdecl* mem_009251D0)(const char*, const char*);

extern char mem_00AA8CB0[];
extern char mem_00AA8CEC[];
extern char mem_00AA8CA8[];
extern char mem_00AA8CA4[];
extern char mem_00AA8CA0[];
extern char mem_00AA8CF4[];
extern char mem_00AA8D00[];
extern char mem_00AA8D0C[];

// @name registerAxisAndDefaultProperties_00700BB0
// @summary Registers axis and default properties on arg0, binds nodes when arg0 matches mem_00AA8CB0, and initializes default scales and vectors.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void __thiscall fn_00700BB0(void* self, void* arg0) {
    ext_00732CB0(arg0);
    void* target = ext_006C9360(arg0);
    const char* name = ext_006C9330(arg0);
    bool isMatch = (mem_009251D0(name, mem_00AA8CB0) == 0);

    void* group = ext_006DE9D0(target, mem_00AA8CEC, 0);
    void* registry = lift_field<void*>(self, 0x0C);
    void* nodeList = lift_field<void*>(self, 0x04);
    uint32_t groupChild = ext_00708000(registry, mem_00AA8CEC);

    using GetterFn = void* (__thiscall*)(void*);
    struct AxisSpec {
        const char* key;
        GetterFn getter;
        uint32_t scale;
        uint32_t vec[3];
    };

    const AxisSpec axes[3] = {
        { mem_00AA8CA8, ext_006C9490, 0x3F800000u, { 0x3F800000u, 0u, 0u } },
        { mem_00AA8CA4, ext_006C94B0, 0x3F800000u, { 0u, 0x3F800000u, 0u } },
        { mem_00AA8CA0, ext_006C94D0, 0x3F800000u, { 0u, 0u, 0x3F800000u } },
    };

    for (uint32_t i = 0; i < 3; ++i) {
        ext_006DE9D0(group, axes[i].key, 1);
        if (isMatch) {
            ext_006DD1D0(nodeList, groupChild, i, axes[i].getter(arg0));
        }
    }

    const AxisSpec extras[3] = {
        { mem_00AA8CF4, ext_006C94F0, 0x42C80000u, { 0x3F7851ECu, 0x3F68F5C3u, 0x3DE147AEu } },
        { mem_00AA8D00, ext_006C9500, 0x42340000u, { 0x3F51EB85u, 0x3DCCCCCDu, 0x3F35C28Fu } },
        { mem_00AA8D0C, ext_006C9510, 0x42480000u, { 0x3F51EB85u, 0x3EC28F5Cu, 0x3DCCCCCDu } },
    };

    for (uint32_t i = 0; i < 3; ++i) {
        ext_006DE9D0(target, extras[i].key, 1);
        uint32_t child = ext_00708000(registry, extras[i].key);
        if (isMatch) {
            ext_006DD1D0(nodeList, child, 0, extras[i].getter(arg0));
        }
    }

    for (uint32_t i = 0; i < 3; ++i) {
        ext_006CD330(axes[i].getter(arg0), axes[i].scale);
    }
    for (uint32_t i = 0; i < 3; ++i) {
        ext_006CD330(extras[i].getter(arg0), extras[i].scale);
    }

    for (uint32_t i = 0; i < 3; ++i) {
        ext_006CA2D0(axes[i].getter(arg0), axes[i].vec);
    }
    for (uint32_t i = 0; i < 3; ++i) {
        ext_006CA2D0(extras[i].getter(arg0), extras[i].vec);
    }
}
} // namespace lift_00700BB0

// [0x0070D470]
namespace lift_0070D470 {
// @name Class_0073xxxx::assignIndexedPaletteColor
// @class Class_0073xxxx
// @summary Looks up a string by index, finds or creates an entry in target+0x4C, and assigns one of 20 RGB float triplets to entry+0x38.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x4C void* field_0x4C


extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern const char* __thiscall ext_0070CF50(void* self, int32_t index); // getBoundedEntry_0070CF50
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern uint32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006C9360(void* self); // getField_0x4C
extern void* __thiscall ext_006DE9D0(void* self, uint32_t key, uint8_t createValue); // getOrCreateEntryWithOptionalValue
extern void* __thiscall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006CA2D0(void* self, const uint32_t* src); // CopyTriplet_ToOffset08
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern uint8_t __thiscall fn_0070D470(void* self, void* target, int32_t index) {
    uint8_t localStr[0x50];
    ext_006B9D10(localStr);

    const char* str = ext_0070CF50(self, index);
    ext_006B9EC0(localStr, str);

    static const uint32_t kPalette[20 * 3] = {
        0x3f800000u, 0x00000000u, 0x00000000u,
        0x00000000u, 0x3f800000u, 0x00000000u,
        0x00000000u, 0x00000000u, 0x3f800000u,
        0x3f800000u, 0x3f800000u, 0x00000000u,
        0x00000000u, 0x3f800000u, 0x3f800000u,
        0x3f800000u, 0x00000000u, 0x3f800000u,
        0x3ef0a3d7u, 0x00000000u, 0x00000000u,
        0x3e99999au, 0x3f1c28f6u, 0x00000000u,
        0x3f028f5cu, 0x3f400000u, 0x3f800000u,
        0x3f800000u, 0x3efae148u, 0x00000000u,
        0x3f11eb85u, 0x00000000u, 0x3f800000u,
        0x3f800000u, 0x3f47ae14u, 0x3f800000u,
        0x00000000u, 0x3eb33333u, 0x00000000u,
        0x3f800000u, 0x3f7ae148u, 0x3f1c28f6u,
        0x3f266666u, 0x3efae148u, 0x3e9eb852u,
        0x3f4ccccdu, 0x3f4ccccdu, 0x3f4ccccdu,
        0x3f47ae14u, 0x3f800000u, 0x3f1c28f6u,
        0x3f800000u, 0x3f5c28f6u, 0x3f3ae148u,
        0x3ebd70a4u, 0x00000000u, 0x3ebd70a4u,
        0x3f266666u, 0x3f266666u, 0x00000000u,
    };

    if (ext_006B99C0(localStr) == 0) {
        ext_006B9D70(localStr);
        return 0;
    }

    uint32_t key = ext_006E7460(localStr);
    void* mapObj = ext_006C9360(target);
    void* entry = ext_006DE9D0(mapObj, key, 1);
    if (!entry) {
        ext_006B9D70(localStr);
        return 0;
    }

    int32_t paletteIdx = index % 20;
    void* subObj = ext_006DEEC0(entry);
    ext_006CA2D0(subObj, &kPalette[paletteIdx * 3]);

    ext_006B9D70(localStr);
    return 1;
}
} // namespace lift_0070D470

// [0x0070E160]
namespace lift_0070E160 {
// @name FbxExporter::replaceEntry_0070E160
// @class FbxExporter
// @summary Validates index bounds and target object, copies entry data, and replaces the matching entry in the target's vtable-dispatched container.
// @field Unknown +0x70 int32_t field_0x70
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x88 int32_t field_0x88
// @field Unknown +0x98 void** field_0x98
// @field Unknown +0xA0 int32_t field_0xa0
// @field Unknown +0xB0 void** field_0xb0
// @field Unknown +0xB8 int32_t field_0xb8
// @field Unknown +0xC8 void** field_0xc8

extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // allocAndInitObject_006DDC90
extern void __thiscall ext_006E40C0(void* self, int32_t arg1, int32_t arg2); // copyAndInit_006E40C0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_0070E160(void* self, int32_t index, void* target_holder) {
    uint8_t* base = static_cast<uint8_t*>(self);

    if (index >= *reinterpret_cast<int32_t*>(base + 0x70)) return;
    if (index >= *reinterpret_cast<int32_t*>(base + 0x88)) return;
    if (index >= *reinterpret_cast<int32_t*>(base + 0xA0)) return;
    if (index >= *reinterpret_cast<int32_t*>(base + 0xB8)) return;

    if (ext_006C9360(target_holder) == 0) return;
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C9360(target_holder)));

    uint8_t local_0c[0x4C];
    uint8_t local_a4[0x4C];
    uint8_t local_58[0x4C];

    void** arr_98 = *reinterpret_cast<void***>(base + 0x98);
    ext_006B9D20(local_0c, arr_98[index]);

    void** arr_b0 = *reinterpret_cast<void***>(base + 0xB0);
    ext_006B9D20(local_a4, arr_b0[index]);

    void** arr_c8 = *reinterpret_cast<void***>(base + 0xC8);
    ext_006B9D20(local_58, arr_c8[index]);

    void** arr_80 = *reinterpret_cast<void***>(base + 0x80);
    ext_006B9E60(arr_80[index], local_0c);

    void** vtable = *reinterpret_cast<void***>(target);
    int32_t key = ext_006E7460(local_58);
    int32_t found_idx = reinterpret_cast<int32_t(__thiscall*)(void*, int32_t)>(vtable[0x28 / 4])(target, key);

    if (found_idx != -1) {
        int32_t val_0c = ext_006E7460(local_0c);
        void* new_obj = ext_006DDC90(reinterpret_cast<void*>(static_cast<uintptr_t>(val_0c)), 0, 0, 0);

        vtable = *reinterpret_cast<void***>(target);
        int32_t item_val = reinterpret_cast<int32_t(__thiscall*)(void*, int32_t)>(vtable[0x18 / 4])(target, found_idx);
        ext_006E40C0(new_obj, item_val, 0);

        vtable = *reinterpret_cast<void***>(target);
        reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[0x10 / 4])(target, found_idx);

        vtable = *reinterpret_cast<void***>(target);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x08 / 4])(target, new_obj);
    }

    ext_006B9D70(local_58);
    ext_006B9D70(local_a4);
    ext_006B9D70(local_0c);
}
} // namespace lift_0070E160

// [0x0070D0B0]
namespace lift_0070D0B0 {
// @name Class_0073xxxx::registerItem_0070D0B0
// @class Class_0073xxxx
// @summary Validates and registers an item and its trimmed name into parallel arrays, updates child triggers/palette colors, and binds container.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x68 void** field_0x68
// @field Unknown +0x70 int32_t field_0x70
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x150 uint8_t field_0x150


void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void* __thiscall ext_006BAAF0(void* self, void* out, uint32_t mode);
void __thiscall ext_006B9D70(void* self);
uint8_t __thiscall ext_006B9950(void* self);
int32_t __thiscall ext_006E7460(void* self);
int32_t __thiscall ext_006BA660(const char* const* self, const char* other);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D20(void* self, void* obj);
void* __thiscall ext_006E7440(void* self, uint32_t index);
void __thiscall ext_0070E2F0(void* self, void* arg);
int32_t __thiscall ext_006DC550(void* self);
uint32_t __thiscall ext_006DC510(void* self, int32_t index);
uint8_t __thiscall ext_0070D470(void* self, void* target, int32_t index);
void __thiscall ext_006FE0D0(void* self, void* container);

int32_t __thiscall fn_0070D0B0(void* self, void* item, const char* name) {
    uint8_t str1[0x4c];
    uint8_t str2[0x4c];
    ext_006B9D10(str1);

    if (item == nullptr) {
        ext_006E7440(&lift_field<uint8_t>(self, 0x150), 1);
        ext_006B9D70(str1);
        return -1;
    }

    int32_t itemCount = lift_field<int32_t>(self, 0x58);
    if (itemCount > 0) {
        void** items = lift_field<void**>(self, 0x68);
        for (int32_t i = 0; i < itemCount; ++i) {
            if (items[i] == item) {
                if (i != -1) {
                    ext_006E7440(&lift_field<uint8_t>(self, 0x150), 6);
                    ext_006B9D70(str1);
                    return -1;
                }
                break;
            }
        }
    }

    ext_006B9EC0(str1, name);
    ext_006BAAF0(str1, str2, 2);
    ext_006B9D70(str2);

    if (ext_006B9950(str1) != 0) {
        ext_006E7440(&lift_field<uint8_t>(self, 0x150), 7);
        ext_006B9D70(str1);
        return -1;
    }

    int32_t nameCount = lift_field<int32_t>(self, 0x70);
    if (nameCount > 0) {
        void** names = lift_field<void**>(self, 0x80);
        for (int32_t i = 0; i < nameCount; ++i) {
            const char* s = reinterpret_cast<const char*>(static_cast<intptr_t>(ext_006E7460(str1)));
            if (ext_006BA660(reinterpret_cast<const char* const*>(names[i]), s) == 0) {
                ext_006E7440(&lift_field<uint8_t>(self, 0x150), 8);
                ext_006B9D70(str1);
                return -1;
            }
        }
    }

    void* itemTmp = item;
    int32_t idx = ext_006D2170(&lift_field<uint8_t>(self, 0x58), lift_field<int32_t>(self, 0x58), &itemTmp);

    void* nameCopy = ext_006A5C62(0x4c);
    if (nameCopy != nullptr) {
        nameCopy = ext_006B9D20(nameCopy, str1);
    }
    ext_006D2170(&lift_field<uint8_t>(self, 0x70), lift_field<int32_t>(self, 0x70), &nameCopy);

    void* child = lift_field<void*>(self, 0x04);
    if (child != nullptr) {
        ext_0070E2F0(self, str1);
        void* curChild = lift_field<void*>(self, 0x04);
        int32_t count = ext_006DC550(curChild);
        for (int32_t i = 0; i < count; ++i) {
            uint32_t elem = ext_006DC510(lift_field<void*>(self, 0x04), i);
            ext_0070D470(self, reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), idx);
            count = ext_006DC550(lift_field<void*>(self, 0x04));
        }
    }

    ext_006FE0D0(item, lift_field<void*>(self, 0x0c));
    ext_006B9D70(str1);
    return idx;
}
} // namespace lift_0070D0B0

// [0x0070D8E0]
namespace lift_0070D8E0 {
struct Str4c { uint8_t data[0x4C]; };
void* __thiscall ext_006B9D10(void* self);
int32_t __fastcall ext_006C9360(void* self);
int32_t __thiscall ext_0070CF50(void* self, int32_t index);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_0070DB50(void* self, void* out, Str4c src);
void* __thiscall ext_006B9E60(void* self, void* arg);
void __thiscall ext_006B9D70(void* self);
int32_t __fastcall ext_006E7460(void* self);
void* __thiscall ext_0070DAA0(void* self, void* out, int32_t n);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_006E40C0(void* self, void* arg1, int32_t arg2);

// @name FbxImporter::mergeShapeEntry_0070D8E0
// @class FbxImporter
// @summary Resolves a shape entry name in the manager from arg0, falling back to a formatted index name, and merges/removes duplicate entries.
void __thiscall fn_0070D8E0(void* self, void* arg0, int32_t arg1) {
    uint8_t str1[0x4C];
    uint8_t str2[0x4C];
    ext_006B9D10(str1);
    ext_006B9D10(str2);

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C9360(arg0)));

    typedef int32_t(__thiscall * VSlot0Fn)(void*);
    int32_t type = reinterpret_cast<VSlot0Fn>((*reinterpret_cast<void***>(self))[0])(self);
    if (type != 4) {
        int32_t entry = ext_0070CF50(self, arg1);
        uint8_t tmpArg[0x4C];
        ext_006B9D80(tmpArg, reinterpret_cast<const char*>(static_cast<uintptr_t>(entry)));
        Str4c src;
        std::memcpy(&src, tmpArg, sizeof(src));

        uint8_t tmpStr[0x4C];
        void* res = ext_0070DB50(self, tmpStr, src);
        ext_006B9E60(str1, res);
        ext_006B9D70(tmpStr);

        typedef int32_t(__thiscall * FindFn)(void*, int32_t);
        int32_t s1 = ext_006E7460(str1);
        int32_t idx = reinterpret_cast<FindFn>((*reinterpret_cast<void***>(mgr))[0x28 / 4])(mgr, s1);

        if (idx == -1) {
            void* res2 = ext_0070DAA0(self, tmpStr, arg1);
            ext_006B9E60(str1, res2);
            ext_006B9D70(tmpStr);

            s1 = ext_006E7460(str1);
            idx = reinterpret_cast<FindFn>((*reinterpret_cast<void***>(mgr))[0x28 / 4])(mgr, s1);
        }

        if (idx != -1) {
            typedef void*(__thiscall * GetFn)(void*, int32_t);
            void* obj1 = reinterpret_cast<GetFn>((*reinterpret_cast<void***>(mgr))[0x18 / 4])(mgr, idx);

            int32_t entry2 = ext_0070CF50(self, arg1);
            ext_006B9EC0(str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(entry2)));

            int32_t s2 = ext_006E7460(str2);
            int32_t idx2 = reinterpret_cast<FindFn>((*reinterpret_cast<void***>(mgr))[0x28 / 4])(mgr, s2);
            if (idx2 != -1 && idx2 != idx) {
                void* obj2 = reinterpret_cast<GetFn>((*reinterpret_cast<void***>(mgr))[0x18 / 4])(mgr, idx2);
                ext_006E40C0(obj2, obj1, 1);

                typedef void(__thiscall * RemoveFn)(void*, int32_t);
                reinterpret_cast<RemoveFn>((*reinterpret_cast<void***>(mgr))[0x10 / 4])(mgr, idx);
            }
        }
    }

    ext_006B9D70(str2);
    ext_006B9D70(str1);
}
} // namespace lift_0070D8E0

// [0x0070DDB0]
namespace lift_0070DDB0 {
// @name FbxExporter::renameOrReplaceShape_0070DDB0
// @class FbxExporter
// @summary Resolves shape names/labels for an entry at index, updates internal arrays at +0x80/+0x88/+0x98/+0xA0/+0xB0/+0xB8/+0xC8, and replaces the matching entry in the target container.
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x88 int32_t field_0x88_count
// @field Unknown +0x98 void** field_0x98
// @field Unknown +0xA0 int32_t field_0xA0_count
// @field Unknown +0xB0 void** field_0xB0
// @field Unknown +0xB8 int32_t field_0xB8_count
// @field Unknown +0xC8 void** field_0xC8


struct Str4c_0070DDB0 {
    alignas(4) uint8_t bytes[0x4c];
};

    void ext_008BC692(void); // SEH handler
    void* __fastcall ext_006C9360(void* self);
    void* __thiscall ext_006B9D10(void* self);
    int32_t __thiscall ext_0070CF50(void* self, int32_t index);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void* __thiscall ext_006B9E60(void* self, void* arg);
    void* __thiscall ext_006B9D20(void* self, void* obj);
    void* __stdcall ext_0070DB50(void* out, Str4c_0070DDB0 src);
    void* __thiscall ext_0070DAA0(void* self, void* out, int32_t n);
    void __thiscall ext_006B9D70(void* self);
    void* __cdecl ext_006A5C62(size_t size);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    int32_t __fastcall ext_006E7460(void* self);
    void* __cdecl ext_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
    void __thiscall ext_006E40C0(void* self, int32_t arg1, int32_t arg2);

    extern char mem_00AABEB0[];
    extern int (__cdecl *mem_00925218)(char* buf, const char* fmt, ...);

extern void __thiscall fn_0070DDB0(void* self, void* arg0, int32_t index) {
    (void)&ext_008BC692;
    void* edi = ext_006C9360(arg0);

    Str4c_0070DDB0 strA;
    Str4c_0070DDB0 strC;
    Str4c_0070DDB0 strB;
    ext_006B9D10(&strA);
    ext_006B9D10(&strC);
    ext_006B9D10(&strB);

    if (edi != nullptr) {
        int32_t entryStr = ext_0070CF50(self, index);
        ext_006B9EC0(&strA, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(entryStr))));

        using VFn0 = int32_t (__thiscall*)(void*);
        VFn0* vtableSelf = *reinterpret_cast<VFn0**>(self);
        int32_t type = vtableSelf[0](self);

        Str4c_0070DDB0 tmp;
        if (type == 4) {
            ext_006B9E60(&strC, &strA);
            Str4c_0070DDB0 srcCopy;
            ext_006B9D20(&srcCopy, &strB);
            void* res = ext_0070DB50(&tmp, srcCopy);
            ext_006B9E60(&strB, res);
            ext_006B9D70(&tmp);
        } else {
            char buf[256];
            mem_00925218(buf, mem_00AABEB0, index + 1);
            ext_006B9EC0(&strC, buf);
            void* res = ext_0070DAA0(self, &tmp, index);
            ext_006B9E60(&strB, res);
            ext_006B9D70(&tmp);
        }

        if (lift_field<int32_t>(self, 0x88) <= index) {
            void* pA = ext_006A5C62(0x4c);
            void* elemA = pA ? ext_006B9D20(pA, &strA) : nullptr;
            ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0x88, lift_field<int32_t>(self, 0x88), &elemA);

            void* pC = ext_006A5C62(0x4c);
            void* elemC = pC ? ext_006B9D20(pC, &strC) : nullptr;
            ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0xA0, lift_field<int32_t>(self, 0xA0), &elemC);

            void* pB = ext_006A5C62(0x4c);
            void* elemB = pB ? ext_006B9D20(pB, &strB) : nullptr;
            ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0xB8, lift_field<int32_t>(self, 0xB8), &elemB);
        } else {
            ext_006B9D20(&tmp, &strA);
            ext_006B9E60(lift_field<void**>(self, 0x98)[index], &tmp);
            ext_006B9D70(&tmp);

            ext_006B9D20(&tmp, &strC);
            ext_006B9E60(lift_field<void**>(self, 0xB0)[index], &tmp);
            ext_006B9D70(&tmp);

            ext_006B9D20(&tmp, &strB);
            ext_006B9E60(lift_field<void**>(self, 0xC8)[index], &tmp);
            ext_006B9D70(&tmp);
        }

        ext_006B9E60(lift_field<void**>(self, 0x80)[index], &strC);

        int32_t key = ext_006E7460(&strA);
        using VFnFind = int32_t (__thiscall*)(void*, int32_t);
        uintptr_t* vtableEdi = *reinterpret_cast<uintptr_t**>(edi);
        int32_t found = reinterpret_cast<VFnFind>(vtableEdi[0x28 / 4])(edi, key);
        if (found != -1) {
            int32_t bKey = ext_006E7460(&strB);
            void* obj = ext_006DDC90(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(bKey))), 0, 0, 0);

            using VFnGet = int32_t (__thiscall*)(void*, int32_t);
            int32_t val = reinterpret_cast<VFnGet>(vtableEdi[0x18 / 4])(edi, found);
            ext_006E40C0(obj, val, 0);

            using VFnRemove = void (__thiscall*)(void*, int32_t);
            reinterpret_cast<VFnRemove>(vtableEdi[0x10 / 4])(edi, found);

            using VFnAdd = void (__thiscall*)(void*, void*);
            reinterpret_cast<VFnAdd>(vtableEdi[0x08 / 4])(edi, obj);
        }
    }

    ext_006B9D70(&strB);
    ext_006B9D70(&strC);
    ext_006B9D70(&strA);
}
} // namespace lift_0070DDB0

// [0x0070C860]
namespace lift_0070C860 {
// @name init_huge_and_reset_0070C860
// @summary Assigns mem_00AABD8C string to self+0xf4 via ext_006B9EC0 and clears byte at self+0x198; copies _HUGE dwords to mem_00B5ED40/44 and -_HUGE to mem_00B5ED38.
// @field unknown +0xf4 char* field_0xf4
// @field unknown +0x198 uint8_t field_0x198


extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

extern const char mem_00AABD8C[];
extern uint32_t mem_00925284;   // .rdata pointer to MSVCR80!_HUGE
extern uint32_t mem_00B5ED40;
extern uint32_t mem_00B5ED44;
extern double   mem_00B5ED38;

static inline const uint8_t* huge_ptr() {
    return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
}

void __thiscall fn_0070C860(void* self) {
    ext_006B9EC0(&lift_field<uint8_t>(self, 0xf4), mem_00AABD8C);
    lift_field<uint8_t>(self, 0x198) = 0;
}

// 0x0070C880 -> 0x0070C890: copy the two dwords of _HUGE into mem_00B5ED40 / mem_00B5ED44
void fn_0070C880() {
    const uint8_t* p = huge_ptr();
    uint32_t lo, hi;
    std::memcpy(&lo, p, 4);
    std::memcpy(&hi, p + 4, 4);
    mem_00B5ED40 = lo;
    mem_00B5ED44 = hi;
}

// 0x0070C8B0 -> 0x0070C8C0: mem_00B5ED38 = -(*(double*)_HUGE)
void fn_0070C8B0() {
    double v;
    std::memcpy(&v, huge_ptr(), sizeof v);
    mem_00B5ED38 = -v;
}
} // namespace lift_0070C860
