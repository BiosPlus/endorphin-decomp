// Translated C++20 unit: src/translated/leaf/tiny_440000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <ctime>

extern "C" int mem_0093226C; // "$aj"
extern "C" int mem_00932B50; // "`KE"
extern "C" int mem_00932E14; // ",bj"
extern "C" int mem_009331C8;
extern "C" int mem_009334E0; // "$aj"
extern "C" int mem_00933C08;
extern "C" int mem_00934294; // ",bj"
extern "C" int mem_00934DB4; // "6gj"
// Read-only .rdata string "`KE" (0x009355EC).
extern "C" const char mem_009355EC[]; // "`KE"

extern "C" const char mem_009355EC[]; // "`KE"
// @name GetStringLiteral_00440680
// @summary Returns the address of the read-only string "$aj" in .rdata.
extern "C" const char* __cdecl fn_00440680() {
    return reinterpret_cast<const char*>(&mem_0093226C);
}
extern "C" int mem_00932424;

// @name GetStringLiteral_004473D0
// @summary Returns the address of the read-only string "`KE" in .rdata.
extern "C" const char* __cdecl fn_004473D0() {
    return reinterpret_cast<const char*>(&mem_00932B50);
}
extern "C" int mem_0093243C;
extern "C" int mem_00932454;
extern "C" int mem_00932484;
extern "C" int mem_009324DC; // "p3D"

// @name GetStringLiteral_00447DA0
// @summary Returns the address of the read-only string literal ",bj" (mem_00932E14).
const char* fn_00447DA0(void) {
    return reinterpret_cast<const char*>(&mem_00932E14);
}
extern "C" int mem_0093333C;

// @name GetConstantAddress_00447F90
// @summary Returns the address of the read-only 32-bit constant at mem_009331C8 (.rdata).
extern "C" const unsigned int* __cdecl fn_00447F90() {
    return reinterpret_cast<const unsigned int*>(&mem_009331C8);
}
extern "C" uintptr_t mem_00924FDC;

// @name GetStringLiteral_00448F20
// @summary Returns the address of the read-only string "$aj" in .rdata.
extern "C" const char* __cdecl fn_00448F20() {
    return reinterpret_cast<const char*>(&mem_009334E0);
}

// [0x00449FB0] sub_00449FB0 (6 bytes)
// @name GetConstantAddress_00449FB0
// @summary Returns the address of the read-only .rdata u32 constant 0x006A5FCE at 0x00933C08.
extern "C" void* __cdecl fn_00449FB0() {
    return reinterpret_cast<void*>(&mem_00933C08);
}

// [0x0044AF30] sub_0044AF30 (6 bytes)
// @name GetStringLiteral_0044AF30
// @summary Returns the address of the read-only string literal ",bj" (mem_00934294) in .rdata.
extern "C" const char* __cdecl fn_0044AF30() {
    return reinterpret_cast<const char*>(&mem_00934294);
}

// [0x0044CB80] sub_0044CB80 (6 bytes)
// @name getStringConstant6gj
// @summary Returns the address of the read-only string literal "6gj" (.rdata at 0x00934DB4).
// (no object fields accessed)
extern "C" const char* fn_0044CB80() {
    return reinterpret_cast<const char*>(&mem_00934DB4);
}

// [0x0044D0B0] sub_0044D0B0 (6 bytes)
// @name getStringConstantKe2
// @summary Returns the address of the read-only string constant mem_009355EC ("`KE"); takes no arguments and touches no state.
extern "C" const char* __cdecl fn_0044D0B0(void) {
    return mem_009355EC;
}

// [0x004409F0] sub_004409F0 (11 bytes)
// @name MultiTrackView::TriangleMarker::~TriangleMarker
// @class MultiTrackView::TriangleMarker
// @summary Destructor tail-call: restores vtable mem_00932424 and tail-calls base destructor sub_004406C0.
extern "C" void __fastcall fn_004409F0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00932424;
    ext_004406C0(self);
}

// [0x00440A00] sub_00440A00 (11 bytes)
// @name MultiTrackView::DiamondMarker::~DiamondMarker
// @class MultiTrackView::DiamondMarker
// @summary Destructor tail-call: restores vtable mem_0093243C and tail-calls base destructor sub_004406C0.
extern "C" void __fastcall fn_00440A00(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0093243C;
    ext_004406C0(self);
}

// [0x00440A10] sub_00440A10 (11 bytes)
// @name MultiTrackView::SimpleRangeMarker::~SimpleRangeMarker
// @class MultiTrackView::SimpleRangeMarker
// @summary Destructor tail-call: restores vtable mem_00932454 and tail-calls base destructor sub_004406C0.
extern "C" void __fastcall fn_00440A10(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00932454;
    ext_004406C0(self);
}

// [0x00440ED0] sub_00440ED0 (11 bytes)
// @name MultiTrackView::RangeMarker::~RangeMarker
// @class MultiTrackView::RangeMarker
// @summary Destructor tail-call: restores vtable mem_00932484 and tail-calls base destructor sub_004406C0.
extern "C" void __fastcall fn_00440ED0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00932484;
    ext_004406C0(self);
}

// [0x00442980] sub_00442980 (11 bytes)
// @name MultiTrackView::MultiTrackViewStates::MultiTrackViewState::~MultiTrackViewState
// @class MultiTrackView::MultiTrackViewStates::MultiTrackViewState
// @summary Destructor tail-call: restores vtable mem_009324DC and tail-calls base destructor sub_0041C790.
extern "C" void __fastcall fn_00442980(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009324DC;
    ext_0041C790(self);
}

// [0x00444480] sub_00444480 (11 bytes)
// @name thisAdjustor_0x15C
// @summary This-adjustor thunk: adjusts `this` by +0x15C and tail-calls sub_0045C220.
extern "C" void __fastcall fn_00444480(void* self) {
    ext_0045C220(static_cast<char*>(self) + 0x15C);
}

// [0x004444B0] sub_004444B0 (11 bytes)
// @name thisAdjustor_0x15C
// @summary This-adjustor thunk: adjusts `this` by +0x15C and tail-calls sub_0045C240.
extern "C" void __fastcall fn_004444B0(void* self) {
    ext_0045C240(static_cast<char*>(self) + 0x15C);
}

// [0x004482A0] sub_004482A0 (11 bytes)
// @name Properties::PropertySpinbuttonEditFeel::~PropertySpinbuttonEditFeel
// @class Properties::PropertySpinbuttonEditFeel
// @summary Destructor tail-call: restores vtable mem_0093333C and tail-calls base destructor sub_006B0C60.
extern "C" void __fastcall fn_004482A0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0093333C;
    ext_006B0C60(self);
}

// [0x00448410] sub_00448410 (11 bytes)
// @name thisAdjustor_0xD8_thunk_MFC80_ord_1280
// @summary This-adjustor thunk: adjusts `this` by +0xD8 and tail-calls thunk_MFC80_ord_1280.
extern "C" void __fastcall fn_00448410(void* self) {
    ext_006A5FFE(static_cast<char*>(self) + 0xD8, static_cast<void*>(nullptr));
}

// [0x0044BC40] sub_0044BC40 (8 bytes)
// @name forwardMember_0x68
// @summary Member forwarding thunk: loads subobject pointer at +0x68 and tail-calls sub_00530720.
extern "C" int __fastcall fn_0044BC40(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x68);
    return ext_00530720(delegate_obj);
}

// [0x0044BC50] sub_0044BC50 (8 bytes)
// @name forwardMember_0x68
// @summary Member forwarding thunk: loads subobject pointer at +0x68 and tail-calls sub_00530690.
extern "C" int __fastcall fn_0044BC50(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x68);
    return ext_00530690(delegate_obj);
}

// [0x0044CFC0] sub_0044CFC0 (9 bytes)
// @name thisAdjustor_0x78_mem_00924FDC
// @summary This-adjustor thunk: adjusts `this` by +0x78 and forwards through mem_00924FDC.
extern "C" void __fastcall fn_0044CFC0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x78);
}

// [0x0044CFD0] sub_0044CFD0 (12 bytes)
// @name thisAdjustor_0x94_mem_00924FDC
// @summary This-adjustor thunk: adjusts `this` by +0x94 and forwards through mem_00924FDC.
extern "C" void __fastcall fn_0044CFD0(void* self) {
    typedef void (__fastcall* ForwardFn)(void*);
    ForwardFn target = reinterpret_cast<ForwardFn>(mem_00924FDC);
    target(static_cast<char*>(self) + 0x94);
}

// [0x0044D080] sub_0044D080 (8 bytes)
// @name vcallSlot_0x1B0
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x1B0.
extern "C" void __fastcall fn_0044D080(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x1B0);
    target(self);
}

// [0x0044D090] sub_0044D090 (8 bytes)
// @name vcallSlot_0x168
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x168.
extern "C" void __fastcall fn_0044D090(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x168);
    target(self);
}

// [0x0044D0A0] sub_0044D0A0 (8 bytes)
// @name vcallSlot_0x1AC
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x1AC.
extern "C" void __fastcall fn_0044D0A0(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x1AC);
    target(self);
}

// [0x004490B0] sub_004490B0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_004490B0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x138) = a0;
    lift_field<uint32_t>(self, 0x130) = a1;
}

// [0x004490D0] sub_004490D0 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_004490D0(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x13C) = a0;
    lift_field<uint32_t>(self, 0x134) = a1;
}

// [0x0044D010] sub_0044D010 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0044D010(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0xCC) = a0;
    lift_field<uint32_t>(self, 0xD0) = a1;
}

// [0x00447510]
namespace lift_00447510 {
// @name invokeCallback0C
// @summary Tail-calls callback at this+0x0C if non-null, otherwise returns
// @field unknown +0x0C uint32_t field_0x0C


void __thiscall sub_00447510(void* self, uint32_t arg1) {
    uint32_t fn_ptr = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x0C);
    if (fn_ptr != 0) {
        using fn_t = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<fn_t>(static_cast<uintptr_t>(fn_ptr))(self, arg1);
    }
}
} // namespace lift_00447510

// [0x0044CCC0] sub_0044CCC0 (13 bytes)
namespace lift_0044CCC0 {
// @name ZeroFloatTriple_0044CCC0
// @summary Zeroes three consecutive floats at this+0x00, +0x04, +0x08 and returns this (eax).
// @field (unknown) +0x00 float field_0x00
// @field (unknown) +0x04 float field_0x04
// @field (unknown) +0x08 float field_0x08
void* fn_0044CCC0(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);
    const float zero = 0.0f;
    std::memcpy(base + 0x08, &zero, sizeof(float));
    std::memcpy(base + 0x04, &zero, sizeof(float));
    std::memcpy(base + 0x00, &zero, sizeof(float));
    return self;
}
} // namespace lift_0044CCC0

// [0x00447530] sub_00447530 (14 bytes)
namespace lift_00447530 {
// @name ForwardToCallbackOrZero
// @summary Auto-lifted identical-shape clone of 0x00401950 (ForwardToCallbackOrZero).
// @field Unknown +0x08 void* field_0x08

// Original: mov eax,[ecx+8]; test eax,eax; je +2; jmp eax; xor al,al; ret 4
// The original tail-jumps with the caller's stack frame intact; this portable
// form performs an ordinary call and returns its result, which is equivalent
// in observable behavior for a normal (non-stack-manipulating) callee.
using Fn_00401950_Callback = DWORD(__thiscall*)(void* self, DWORD arg);

extern DWORD __thiscall fn_00447530(void* self, DWORD arg) {
    const auto target = *reinterpret_cast<Fn_00401950_Callback*>(
        reinterpret_cast<unsigned char*>(self) + 0x14);
    if (target == nullptr) {
        return 0;
    }
    return target(self, arg);
}
} // namespace lift_00447530

// [0x00447540] sub_00447540 (14 bytes)
namespace lift_00447540 {
// @name ForwardToCallbackOrZero
// @summary Auto-lifted identical-shape clone of 0x00401950 (ForwardToCallbackOrZero).
// @field Unknown +0x08 void* field_0x08

// Original: mov eax,[ecx+8]; test eax,eax; je +2; jmp eax; xor al,al; ret 4
// The original tail-jumps with the caller's stack frame intact; this portable
// form performs an ordinary call and returns its result, which is equivalent
// in observable behavior for a normal (non-stack-manipulating) callee.
using Fn_00401950_Callback = DWORD(__thiscall*)(void* self, DWORD arg);

extern DWORD __thiscall fn_00447540(void* self, DWORD arg) {
    const auto target = *reinterpret_cast<Fn_00401950_Callback*>(
        reinterpret_cast<unsigned char*>(self) + 0x18);
    if (target == nullptr) {
        return 0;
    }
    return target(self, arg);
}
} // namespace lift_00447540

// [0x004407B0] sub_004407B0 (14 bytes)
namespace lift_004407B0 {
// @name GetPointerChainDword10
// @class <ClassName> (unknown; receiver type not yet identified)
// @summary Returns the DWORD at +0x10 of the pointer stored at self+0x44, or 0 if that pointer is null.
// @field <ClassName> +0x44 void* field_0x44
// @field void +0x10 DWORD field_0x10
DWORD fn_004407B0(void* self) {
    void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x44);
    if (p == nullptr) {
        return 0;
    }
    return *reinterpret_cast<DWORD*>(static_cast<uint8_t*>(p) + 0x10);
}
} // namespace lift_004407B0

// [0x0044B6A0]
namespace lift_0044B6A0 {

// @name GetStringLiteral_00440680
// @summary If field_0x64 is nonzero, forwards the call to ext_005303F0 with field_0x68 as the receiver; otherwise does nothing.
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x68 void* field_0x68
void fn_0044B6A0(void* self) {
    if (lift_field<int32_t>(self, 0x64) != 0) {
        void* child = lift_field<void*>(self, 0x68);
        ext_005303F0(child);
    }
}
} // namespace lift_0044B6A0

// [0x0044B5B0]
namespace lift_0044B5B0 {
// @name GetStringLiteral_00440680
// @summary If this+0x64 is nonzero, returns dword at (this+0x68)->+0x38; otherwise returns 0.
// @field Unknown +0x64 int field_0x64
// @field Unknown +0x68 void* field_0x68

int sub_0044B5B0(unsigned char* self) {
    int flag = *reinterpret_cast<int*>(self + 0x64);
    if (flag == 0) {
        return 0;
    }
    unsigned char* obj = *reinterpret_cast<unsigned char**>(self + 0x68);
    return *reinterpret_cast<int*>(obj + 0x38);
}
} // namespace lift_0044B5B0

// [0x004408E0] sub_004408E0 (17 bytes)
namespace lift_004408E0 {
// @name setDoublePairAt50_58
// @summary Stores two double arguments into the object at offsets +0x50 and +0x58 (thiscall, callee pops 16 bytes).
// @field self +0x50 double field_0x50
// @field self +0x58 double field_0x58
void __thiscall fn_004408E0(void* self, double a0, double a1) {
    lift_field<double>(self, 0x50) = a0;
    lift_field<double>(self, 0x58) = a1;
}
} // namespace lift_004408E0

// [0x00440900] sub_00440900 (23 bytes)
namespace lift_00440900 {
// @name setDoublePairAt50_58
// @summary Auto-lifted identical-shape clone of 0x004408E0 (setDoublePairAt50_58).
// @field self +0x50 double field_0x50
// @field self +0x58 double field_0x58
void __thiscall fn_00440900(void* self, double a0, double a1) {
    lift_field<double>(self, 0x90) = a0;
    lift_field<double>(self, 0x98) = a1;
}
} // namespace lift_00440900

// [0x0044B780] sub_0044B780 (20 bytes)
namespace lift_0044B780 {
// @name forwardToChildVfunc14
// @summary Auto-lifted identical-shape clone of 0x00675D60 (Unknown::forwardToChildVfunc14).
// @field Unknown +0x10 void* child
void fn_0044B780(void* self) {
    void* child = lift_field<void*>(self, 0x64);
    if (child == nullptr) {
        return;
    }
    void* vtable = lift_field<void*>(child, 0x0);
    void* slot = lift_field<void*>(vtable, 0x1C8);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(slot)(child);
}
} // namespace lift_0044B780

// [0x0044B7A0] sub_0044B7A0 (20 bytes)
namespace lift_0044B7A0 {
// @name forwardToChildVfunc14
// @summary Auto-lifted identical-shape clone of 0x00675D60 (Unknown::forwardToChildVfunc14).
// @field Unknown +0x10 void* child
void fn_0044B7A0(void* self) {
    void* child = lift_field<void*>(self, 0x64);
    if (child == nullptr) {
        return;
    }
    void* vtable = lift_field<void*>(child, 0x0);
    void* slot = lift_field<void*>(vtable, 0x1CC);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(slot)(child);
}
} // namespace lift_0044B7A0

// [0x0044B7C0] sub_0044B7C0 (20 bytes)
namespace lift_0044B7C0 {
// @name forwardToChildVfunc14
// @summary Auto-lifted identical-shape clone of 0x00675D60 (Unknown::forwardToChildVfunc14).
// @field Unknown +0x10 void* child
void fn_0044B7C0(void* self) {
    void* child = lift_field<void*>(self, 0x64);
    if (child == nullptr) {
        return;
    }
    void* vtable = lift_field<void*>(child, 0x0);
    void* slot = lift_field<void*>(vtable, 0x154);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(slot)(child);
}
} // namespace lift_0044B7C0

// [0x0044B660] sub_0044B660 (22 bytes)
namespace lift_0044B660 {
// @name descriptiveName_0041C710 (delegateToChildVirtual19)
// @summary Auto-lifted identical-shape clone of 0x0041C710 (descriptiveName_0041C710 (delegateToChildVirtual19)).
// @field Unknown +0x08 void* child

namespace {
// Callee signature for the child's virtual slot; result is returned in the low byte.
using ChildVirtual19 = uint8_t (*)(void* self);
}

uint8_t fn_0044B660(void* self) {
    // cmp dword ptr [ecx+8], 0 / je -> return 0
    void* child = lift_field<void*>(self, 0x64);
    if (child == nullptr) {
        return 0;
    }

    // mov ecx, [ecx+8]; mov eax, [ecx]; mov edx, [eax+0x4c]; jmp edx
    // Vtable is read using the original 32-bit layout (slot at +0x4C).
    void* vtbl = lift_field<void*>(child, 0x00);
    const uintptr_t target = static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x164));
    auto fn = reinterpret_cast<ChildVirtual19>(target);
    return fn(child);
}
} // namespace lift_0044B660

// [0x0044B680] sub_0044B680 (22 bytes)
namespace lift_0044B680 {
// @name descriptiveName_0041C710 (delegateToChildVirtual19)
// @summary Auto-lifted identical-shape clone of 0x0041C710 (descriptiveName_0041C710 (delegateToChildVirtual19)).
// @field Unknown +0x08 void* child

namespace {
// Callee signature for the child's virtual slot; result is returned in the low byte.
using ChildVirtual19 = uint8_t (*)(void* self);
}

uint8_t fn_0044B680(void* self) {
    // cmp dword ptr [ecx+8], 0 / je -> return 0
    void* child = lift_field<void*>(self, 0x64);
    if (child == nullptr) {
        return 0;
    }

    // mov ecx, [ecx+8]; mov eax, [ecx]; mov edx, [eax+0x4c]; jmp edx
    // Vtable is read using the original 32-bit layout (slot at +0x4C).
    void* vtbl = lift_field<void*>(child, 0x00);
    const uintptr_t target = static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0xC4));
    auto fn = reinterpret_cast<ChildVirtual19>(target);
    return fn(child);
}
} // namespace lift_0044B680

// [0x0044B760] sub_0044B760 (22 bytes)
namespace lift_0044B760 {
// @name descriptiveName_0041C710 (delegateToChildVirtual19)
// @summary Auto-lifted identical-shape clone of 0x0041C710 (descriptiveName_0041C710 (delegateToChildVirtual19)).
// @field Unknown +0x08 void* child

namespace {
// Callee signature for the child's virtual slot; result is returned in the low byte.
using ChildVirtual19 = uint8_t (*)(void* self);
}

uint8_t fn_0044B760(void* self) {
    // cmp dword ptr [ecx+8], 0 / je -> return 0
    void* child = lift_field<void*>(self, 0x64);
    if (child == nullptr) {
        return 0;
    }

    // mov ecx, [ecx+8]; mov eax, [ecx]; mov edx, [eax+0x4c]; jmp edx
    // Vtable is read using the original 32-bit layout (slot at +0x4C).
    void* vtbl = lift_field<void*>(child, 0x00);
    const uintptr_t target = static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x170));
    auto fn = reinterpret_cast<ChildVirtual19>(target);
    return fn(child);
}
} // namespace lift_0044B760

// [0x004407C0] sub_004407C0 (21 bytes)
namespace lift_004407C0 {
// @name getDerefSelectedField_004407C0
// @summary Returns the 32-bit value pointed to by one of two pointer fields, chosen by the byte flag at +0x88 (flag==0 uses +0x70, otherwise +0x74).
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x88 uint8_t field_0x88
uint32_t fn_004407C0(void* self) {
    const auto* base = static_cast<const uint8_t*>(self);

    uint8_t flag = 0;
    std::memcpy(&flag, base + 0x88, sizeof(flag));

    // Pick which pointer slot to follow.
    const uint32_t slotOffset = (flag == 0) ? 0x70u : 0x74u;

    uint32_t ptr = 0;
    std::memcpy(&ptr, base + slotOffset, sizeof(ptr));

    // Dereference the selected pointer and return the 32-bit value it points to.
    uint32_t value = 0;
    const auto* target = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ptr));
    std::memcpy(&value, target, sizeof(value));
    return value;
}
} // namespace lift_004407C0

// [0x0044B5C0] sub_0044B5C0 (22 bytes)
namespace lift_0044B5C0 {
// @name ForwardToOwnedVirtualSlot4
// @summary Returns 0 if the gate field is clear; otherwise tail-dispatches virtual slot 4 on the object at self->+0x68->+0x4C.
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x4C void* field_0x4c
int fn_0044B5C0(void* self) {
    if (lift_field<uint32_t>(self, 0x64) == 0) {
        return 0;
    }
    void* owner = lift_field<void*>(self, 0x68);
    void* inner = lift_field<void*>(owner, 0x4c);
    void* vtbl = lift_field<void*>(inner, 0);
    using SlotFn = int (*)(void*);
    SlotFn fn = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x10));
    return fn(inner);
}
} // namespace lift_0044B5C0

// [0x00440970]
namespace lift_00440970 {
// @name setFlag88IfField8e
// @summary If byte +0x88 is clear and byte +0x8e is set, set byte +0x88 to 1.
// @field <Unknown> +0x88 uint8_t field_0x88
// @field <Unknown> +0x8E uint8_t field_0x8e
void fn_00440970(void* self) {
    if (lift_field<uint8_t>(self, 0x88) != 0) {
        return;
    }
    if (lift_field<uint8_t>(self, 0x8E) == 0) {
        return;
    }
    lift_field<uint8_t>(self, 0x88) = 1;
}
} // namespace lift_00440970

// [0x00440990] sub_00440990 (26 bytes)
namespace lift_00440990 {
// @name clearByte88IfByte8eSet
// @summary If both byte flags at +0x88 and +0x8e are nonzero, clear the +0x88 flag.
// @field object +0x88 uint8_t field_0x88
// @field object +0x8e uint8_t field_0x8e
void fn_00440990(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    if (base[0x88] != 0 && base[0x8e] != 0) {
        base[0x88] = 0;
    }
}
} // namespace lift_00440990

// [0x0044CF40]
namespace lift_0044CF40 {
// @name isOneOrThree
// @summary Returns 1 if the argument is 1 or 3, otherwise 0 (stdcall, one arg, callee pops 4 bytes).

// Original: mov eax,[esp+4]; cmp eax,1; je ret1; cmp eax,3; je ret1; xor eax,eax; ret 4; ret1: mov eax,1; ret 4
int sub_0044CF40(int arg) {
    if (arg == 1 || arg == 3) {
        return 1;
    }
    return 0;
}
} // namespace lift_0044CF40

// [0x0044CF60]
namespace lift_0044CF60 {
// @name IsValueTwoOrThree
// @summary Returns 1 if the stdcall argument is 2 or 3, otherwise 0. Callee pops 4 bytes.
extern int __stdcall IsValueTwoOrThree(int value) {
    if (value == 2 || value == 3) {
        return 1;
    }
    return 0;
}
} // namespace lift_0044CF60

// [0x00441020] sub_00441020 (30 bytes)
namespace lift_00441020 {
extern const double mem_0092BD70; // 1e-11

// @name GetStringLiteral_00440680
// @summary Returns (int32)round_to_nearest(this->field_0x50 + mem_0092BD70), with x87 fistp overflow/NaN giving INT32_MIN.
// @field <unknown> +0x50 double field_0x50
int fn_00441020(void* self) {
    const double sum = lift_field<double>(self, 0x50) + mem_0092BD70;

    // x87 fistp with default control word (round-to-nearest-even); out-of-range or NaN yields 0x80000000.
    if (!(sum >= -2147483648.0 - 0.5 && sum < 2147483648.0)) {
        return INT32_MIN;
    }
    return static_cast<int>(std::nearbyint(sum));
}
} // namespace lift_00441020

// [0x00441040] sub_00441040 (30 bytes)
namespace lift_00441040 {
extern const double mem_0092BD70; // 1e-11

// @name addConstantAndTruncateToInt
// @summary Adds the double constant at mem_0092BD70 to the double at this+0x58 and returns the result converted to a 32-bit int (round-to-nearest, INT32_MIN on overflow).
// @field Unknown +0x58 double field_0x58
int32_t fn_00441040(void* self) {
    const double sum = lift_field<double>(self, 0x58) + mem_0092BD70;
    const double rounded = std::nearbyint(sum);
    if (!(rounded >= -2147483648.0 && rounded < 2147483648.0)) {
        return INT32_MIN;
    }
    return static_cast<int32_t>(rounded);
}
} // namespace lift_00441040

// [0x004442C0] sub_004442C0 (30 bytes)
namespace lift_004442C0 {
// @name addConstantAndTruncateToInt
// @summary Starting from the object at arg, follows the dword at offset 0 of each node (linked chain) until it reaches a node whose byte at +0xC1 is nonzero; returns the node preceding that node (or arg itself if the first node already matches).
// @field field_0xC1 +0xC1 uint8_t flag
void fn_004442C0(void* self) {
    // Mirrors the 32-bit original: nodes are addressed by 32-bit pointers stored at offset 0.
    DWORD eax = (DWORD)(uintptr_t)self;
    DWORD ecx = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(eax));
    if (*reinterpret_cast<const BYTE*>(static_cast<uintptr_t>(ecx + 0xC1)) != 0) {
        return;
    }
    do {
        eax = ecx;
        ecx = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(eax));
    } while (*reinterpret_cast<const BYTE*>(static_cast<uintptr_t>(ecx + 0xC1)) == 0);
    (void)eax;
}
} // namespace lift_004442C0

// [0x0044CF80]
namespace lift_0044CF80 {
// @name isField74NonZero
// @class <ClassName> (unknown; not recovered)
// @summary Returns 1 if the dword at this+0x74 is nonzero, else 0 (thiscall, this in ECX).
// @field <ClassName> +0x74 DWORD field_0x74
uint32_t fn_0044CF80(void* self) {
    uint32_t field = lift_field<uint32_t>(self, 0x74);
    return field != 0 ? 1u : 0u;
}
} // namespace lift_0044CF80

// [0x004474E0] sub_004474E0 (11 bytes)
namespace lift_004474E0 {
// @name DispatchToFirstWord
// @class UnrecoveredClass
// @summary Forwards a one-DWORD-argument thiscall to the function pointer stored in the first dword of this; no-op if that pointer is null.
// @field UnrecoveredClass +0x00 void* vfptr
void fn_004474E0(void* self, uint32_t arg) {
    void* target = lift_field<void*>(self, 0);
    if (target != nullptr) {
        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(target)(self, arg);
    }
}
} // namespace lift_004474E0

// [0x00447520] sub_00447520 (12 bytes)
namespace lift_00447520 {
// @name TailCallFnPtrAt10IfNonNull
// @class (none; object type not recovered)
// @summary Loads a function pointer from this+0x10; if non-null, tail-calls it with this as the argument, otherwise returns 0.
// @field Unknown +0x10 void* field_0x10
uint32_t fn_00447520(void* self) {
    void* target = lift_field<void*>(self, 0x10);     // mov eax, [ecx + 0x10]
    if (target == nullptr) {                          // test eax, eax; je ...
        return 0;                                     // eax == 0 on the ret 8 path
    }
    using TargetFn = uint32_t (*)(void* thisPtr);
    TargetFn fn = reinterpret_cast<TargetFn>(target);
    return fn(self);                                  // jmp eax (tail call, ecx = self)
}
} // namespace lift_00447520

// [0x004474F0]
namespace lift_004474F0 {
// @name TailCallFnPtrAtOffset4
// @summary Forwards the call (this + stack arg) to the function pointer stored at this+0x04; returns 0 if it is null.
// @field Unknown +0x04 void* field_0x04

// Original asm: mov eax,[ecx+4]; test eax,eax; je -> ret 4; jmp eax.
// The jmp is a tail call that passes this (ecx) and the caller's stack argument
// through unchanged. Portably this is a forwarding call. When the pointer is null,
// eax is 0 and the single stack argument is cleaned up by the ret 4.
uint32_t fn_004474F0(void* self, uint32_t arg) {
    void* target = lift_field<void*>(self, 0x4);
    if (target == nullptr) {
        return 0;
    }
    return reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(target)(self, arg);
}
} // namespace lift_004474F0

// [0x00447500] sub_00447500 (12 bytes)
namespace lift_00447500 {
// @name DispatchViaField08
// @summary Tail-dispatches to the function pointer stored at this+0x08 with the same arguments; returns 0 if that pointer is null.
// @field Unknown +0x08 void* field_0x08

// Asm: mov eax,[ecx+8]; test eax,eax; je done; jmp eax; done: ret 4
// Thiscall: ecx = self, one stack argument (ret 4 pops it).
DWORD __thiscall fn_00447500(void* self, DWORD arg) {
    void* handler = lift_field<void*>(self, 0x08);
    if (handler != nullptr) {
        using Handler = DWORD(__thiscall*)(void*, DWORD);
        return reinterpret_cast<Handler>(handler)(self, arg);
    }
    return 0;
}
} // namespace lift_00447500

// [0x004474D0]
namespace lift_004474D0 {
extern BOOL(__stdcall* mem_009241DC)(HMODULE hLibModule);

// @name CBase::FreeModuleAtSelf20
// @class CBase
// @summary Calls FreeLibrary on the module handle stored at this+0x20 if it is non-null.
// @field CBase +0x20 HMODULE hModule
void fn_004474D0(void* self) {
    HMODULE hModule = lift_field<HMODULE>(self, 0x20);
    if (hModule != nullptr) {
        mem_009241DC(hModule);
    }
}
} // namespace lift_004474D0

// [0x004407A0] sub_004407A0 (15 bytes)
namespace lift_004407A0 {
// @name ForwardSubObject0x250Value
// @summary Auto-lifted identical-shape clone of 0x007266A0 (Unknown::ForwardSubObject0x250Value).
// @field Unknown +0x250 int32_t field_0x250


extern int32_t __fastcall fn_004407A0(void* self) {
    int32_t v = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x44);
    if (v != 0) {
        return ext_0043B400(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
    }
    return 0;
}
} // namespace lift_004407A0

// === Linkable C++20 entrypoints (Milestone 2) ===
const char* ext_00440680() { return ::fn_00440680(); }
const char* ext_004473D0() { return ::fn_004473D0(); }
const char* ext_00447DA0() { return ::fn_00447DA0(); }
const unsigned int* ext_00447F90() { return ::fn_00447F90(); }
const char* ext_00448F20() { return ::fn_00448F20(); }
void* ext_00449FB0() { return ::fn_00449FB0(); }
const char* ext_0044AF30() { return ::fn_0044AF30(); }
const char* ext_0044CB80() { return ::fn_0044CB80(); }
const char* ext_0044D0B0() { return ::fn_0044D0B0(); }
void ext_004409F0(void* p0) { ::fn_004409F0(p0); }
void ext_00440A00(void* p0) { ::fn_00440A00(p0); }
void ext_00440A10(void* p0) { ::fn_00440A10(p0); }
void ext_00440ED0(void* p0) { ::fn_00440ED0(p0); }
void ext_00442980(void* p0) { ::fn_00442980(p0); }
void ext_00444480(void* p0) { ::fn_00444480(p0); }
void ext_004444B0(void* p0) { ::fn_004444B0(p0); }
void ext_004482A0(void* p0) { ::fn_004482A0(p0); }
void ext_00448410(void* p0) { ::fn_00448410(p0); }
int ext_0044BC40(void* p0) { return ::fn_0044BC40(p0); }
int ext_0044BC50(void* p0) { return ::fn_0044BC50(p0); }
void ext_0044CFC0(void* p0) { ::fn_0044CFC0(p0); }
void ext_0044CFD0(void* p0) { ::fn_0044CFD0(p0); }
void ext_0044D080(void* p0) { ::fn_0044D080(p0); }
void ext_0044D090(void* p0) { ::fn_0044D090(p0); }
void ext_0044D0A0(void* p0) { ::fn_0044D0A0(p0); }
void ext_004490B0(void* p0, uint32_t p1, uint32_t p2) { ::fn_004490B0(p0, p1, p2); }
void ext_004490D0(void* p0, uint32_t p1, uint32_t p2) { ::fn_004490D0(p0, p1, p2); }
void ext_0044D010(void* p0, uint32_t p1, uint32_t p2) { ::fn_0044D010(p0, p1, p2); }
void* ext_0044CCC0(void* p0) { return lift_0044CCC0::fn_0044CCC0(p0); }
DWORD ext_00447530(void* p0, DWORD p1) { return lift_00447530::fn_00447530(p0, p1); }
DWORD ext_00447540(void* p0, DWORD p1) { return lift_00447540::fn_00447540(p0, p1); }
DWORD ext_004407B0(void* p0) { return lift_004407B0::fn_004407B0(p0); }
void ext_0044B6A0(void* p0) { lift_0044B6A0::fn_0044B6A0(p0); }
void ext_004408E0(void* p0, double p1, double p2) { lift_004408E0::fn_004408E0(p0, p1, p2); }
void ext_00440900(void* p0, double p1, double p2) { lift_00440900::fn_00440900(p0, p1, p2); }
void ext_0044B780(void* p0) { lift_0044B780::fn_0044B780(p0); }
void ext_0044B7A0(void* p0) { lift_0044B7A0::fn_0044B7A0(p0); }
void ext_0044B7C0(void* p0) { lift_0044B7C0::fn_0044B7C0(p0); }
uint8_t ext_0044B660(void* p0) { return lift_0044B660::fn_0044B660(p0); }
uint8_t ext_0044B680(void* p0) { return lift_0044B680::fn_0044B680(p0); }
uint8_t ext_0044B760(void* p0) { return lift_0044B760::fn_0044B760(p0); }
uint32_t ext_004407C0(void* p0) { return lift_004407C0::fn_004407C0(p0); }
int ext_0044B5C0(void* p0) { return lift_0044B5C0::fn_0044B5C0(p0); }
void ext_00440970(void* p0) { lift_00440970::fn_00440970(p0); }
void ext_00440990(void* p0) { lift_00440990::fn_00440990(p0); }
int ext_00441020(void* p0) { return lift_00441020::fn_00441020(p0); }
int32_t ext_00441040(void* p0) { return lift_00441040::fn_00441040(p0); }
void ext_004442C0(void* p0) { lift_004442C0::fn_004442C0(p0); }
uint32_t ext_0044CF80(void* p0) { return lift_0044CF80::fn_0044CF80(p0); }
void ext_004474E0(void* p0, uint32_t p1) { lift_004474E0::fn_004474E0(p0, p1); }
uint32_t ext_00447520(void* p0) { return lift_00447520::fn_00447520(p0); }
uint32_t ext_004474F0(void* p0, uint32_t p1) { return lift_004474F0::fn_004474F0(p0, p1); }
DWORD ext_00447500(void* p0, DWORD p1) { return lift_00447500::fn_00447500(p0, p1); }
void ext_004474D0(void* p0) { lift_004474D0::fn_004474D0(p0); }
int32_t ext_004407A0(void* p0) { return lift_004407A0::fn_004407A0(p0); }
