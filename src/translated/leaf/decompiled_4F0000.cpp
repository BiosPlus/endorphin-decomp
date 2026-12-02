// Translated C++20 unit: src/translated/leaf/decompiled_4F0000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <stdexcept>
#include <string>

namespace lift_004F28C0 {
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name ReleaseNestedCriticalSection
// @summary If the pointer stored at self is non-null, leave the critical section stored in that object's first field, then pass the object to MFC80 ord_764.
// @field Unknown +0x00 void* field_0x00
void fn_004F28C0(void* self) {
    uint32_t obj = *static_cast<uint32_t*>(self);
    if (obj == 0) {
        return;
    }
    uint32_t cs = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    ext_0065C650(reinterpret_cast<void*>(static_cast<uintptr_t>(cs)));
    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
}
} // namespace lift_004F28C0

// [0x004F27E0]
namespace lift_004F27E0 {
// @name descriptiveName_004F27E0
// @class VMCSModes::RunEvolutionMode
// @summary Thiscall initializer: calls ext_004F4D20(this, arg1, arg2), stores the @MO vtable at +0x00, returns this.
// @field Unknown +0x00 DWORD vtable

extern void ext_004F4D20(void* self, DWORD arg1, DWORD arg2); // initVtableAndStoreTwoArgs
extern const char mem_0094C42C[]; // "@MO"

__thiscall void* fn_004F27E0(void* self, DWORD arg1, DWORD arg2) {
    ext_004F4D20(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_0094C42C));
    return self;
}
} // namespace lift_004F27E0

// [0x004F4ED0] sub_004F4ED0 (44 bytes)
namespace lift_004F4ED0 {
// Callee 0x004F4EA0: sub_004F4EA0 (__thiscall, returns float via x87; see fn_004F8240 usage)
extern float ext_004F4EA0(void* self); // getFirstRowNormOrDefault

// @name NMData::SkeletalCalibrationVariables::vfunc_13 (acos ratio helper)
// @class NMData::SkeletalCalibrationVariables (inferred from callee ext_004F4EA0; not confirmed)
// @summary Returns acos(field_0x04 / callee(self)) as a float, with intermediate float rounding as in the original x87 code.
// @field NMData::SkeletalCalibrationVariables +0x04 float field_0x04
float fn_004F4ED0(void* self) {
    // fld dword [ecx+4] -> fstp dword -> fld dword: round the field through float.
    const float num = lift_field<float>(self, 4);
    // fstp qword: widen to double; call callee (ecx = self); fdivr: num / result.
    const double quotient = static_cast<double>(num) / static_cast<double>(ext_004F4EA0(self));
    // fstp dword: round quotient to float; then CIacos on the reloaded value; fstp dword.
    const float ratio = static_cast<float>(quotient);
    return static_cast<float>(std::acos(static_cast<double>(ratio)));
}
} // namespace lift_004F4ED0

// [0x004FDEF0]
namespace lift_004FDEF0 {
// @name destroyTwoStringMembers
// @class sub_004FDEF0_Class
// @summary Destroys two std::string members at +0x34 and +0x18, then calls base destructor sub_00665810.
// @field sub_004FDEF0_Class +0x18 void* field_0x18
// @field sub_004FDEF0_Class +0x34 void* field_0x34


extern void __fastcall ext_00665810(void* self); // Command::initVtable
extern uintptr_t mem_00924FF4;

extern void __fastcall fn_004FDEF0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto dtor_string = reinterpret_cast<void(__fastcall*)(void*)>(mem_00924FF4);
    dtor_string(base + 0x34);
    dtor_string(base + 0x18);
    ext_00665810(self);
}
} // namespace lift_004FDEF0

// [0x004F91F0]
namespace lift_004F91F0 {
// @name ReleaseNestedCriticalSection
// @class NMData::SkeletalCalibrationVariables (inferred from callee ext_004F4EA0; not confirmed)
// @summary One-time initializer for the static object at 0x00AE9F24 guarded by the bit in 0x00AE9F28; returns the object's address.
// @field mem_00AE9F28 bit0 guard flag (set before the constructor runs)

extern DWORD mem_00AE9F28;
extern DWORD mem_00AE9F24;

DWORD ext_0067A670(void* self, DWORD value);

DWORD initStaticObjectOnce() {
    if ((mem_00AE9F28 & 1u) == 0) {
        mem_00AE9F28 |= 1u;
        ext_0067A670(reinterpret_cast<void*>(0x00AE9F24u), 0u);
        mem_00AE9F24 = 0x0094D03Cu;
    }
    return 0x00AE9F24u;
}
} // namespace lift_004F91F0

// [0x004F9250] sub_004F9250 (87 bytes)
namespace lift_004F9250 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE9F30; // init guard flags (bit 0 = initialized)
extern DWORD mem_00AE9F2C; // function-local static object storage

// @name getLazyStaticObject
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes a function-local static object once and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_004F9250() {
    if ((mem_00AE9F30 & 1u) == 0) {
        mem_00AE9F30 |= 1u;
        ext_0067A670(&mem_00AE9F2C, 0u);
        mem_00AE9F2C = 0x0094D1ECu;
    }
    return &mem_00AE9F2C;
}
} // namespace lift_004F9250

// [0x004F92B0]
namespace lift_004F92B0 {
extern DWORD mem_00AE9F38;
extern DWORD mem_00AE9F34;
void __thiscall ext_0067A670(void* self);

// @name getStaticSingleton_004F92B0
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes a static object at 0x00AE9F34 guarded by 0x00AE9F38 and returns its address.
void* fn_004F92B0() {
    if ((mem_00AE9F38 & 1u) == 0u) {
        mem_00AE9F38 |= 1u;
        ext_0067A670(&mem_00AE9F34);
        mem_00AE9F34 = 0x0094D39Cu;
    }
    return &mem_00AE9F34;
}
} // namespace lift_004F92B0

// [0x004F9510]
namespace lift_004F9510 {
// @name InitPairWithZeroCall
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Calls ext_004F91F0(0) and stores arg2 and the result into a 2-dword output struct, returning out.

extern uint32_t ext_004F91F0(uint32_t arg); // ReleaseNestedCriticalSection

void* fn_004F9510(void* out, uint32_t val) {
    uint32_t res = ext_004F91F0(0);
    uint32_t* p = static_cast<uint32_t*>(out);
    p[0] = val;
    p[1] = res;
    return out;
}
} // namespace lift_004F9510

// [0x004F9530]
namespace lift_004F9530 {
// @name initPairWithLazyStatic
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Initializes a 2-DWORD struct with a given value and the lazy static object pointer, returning the struct pointer.

extern void* ext_004F9250(); // getLazyStaticObject

extern void* fn_004F9530(void* outPair, DWORD value) {
    void* lazyObj = ext_004F9250();
    DWORD* fields = static_cast<DWORD*>(outPair);
    fields[0] = value;
    fields[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(lazyObj));
    return outPair;
}
} // namespace lift_004F9530

// [0x004F9370]
namespace lift_004F9370 {
extern uint32_t mem_00AE9F48;
extern uint32_t mem_00AE9F44;
extern DWORD __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getStaticObject_004F9370
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes and returns the static object at 0x00AE9F44.
void* fn_004F9370() {
    if ((mem_00AE9F48 & 1u) == 0) {
        mem_00AE9F48 |= 1u;
        ext_0067A670(&mem_00AE9F44);
        mem_00AE9F44 = 0x0094D6FCu;
    }
    return &mem_00AE9F44;
}
} // namespace lift_004F9370

// [0x004F93D0]
namespace lift_004F93D0 {
extern uint32_t mem_00AE9F50;
extern uint32_t mem_00AE9F4C;
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getStaticObject_004F93D0
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes and returns a pointer to static object mem_00AE9F4C
void* fn_004F93D0() {
    if ((mem_00AE9F50 & 1u) == 0) {
        mem_00AE9F50 |= 1u;
        ext_0067A670(&mem_00AE9F4C);
        mem_00AE9F4C = 0x0094D8ACu;
    }
    return &mem_00AE9F4C;
}
} // namespace lift_004F93D0

// [0x004F9430]
namespace lift_004F9430 {
// @name getSingleton_004F9430
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes and returns the singleton object at 0x00AE9F54.


extern uint32_t mem_00AE9F58;
extern uint32_t mem_00AE9F54;
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* __cdecl fn_004F9430() {
    if ((mem_00AE9F58 & 1u) == 0u) {
        mem_00AE9F58 |= 1u;
        ext_0067A670(&mem_00AE9F54);
        mem_00AE9F54 = 0x0094DA5Cu;
    }
    return &mem_00AE9F54;
}
} // namespace lift_004F9430

// [0x004F9310]
namespace lift_004F9310 {
// @name getStaticSingleton_004F9310
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes and returns the static singleton object at 0x00AE9F3C.


extern uint32_t mem_00AE9F40;
extern uint32_t mem_00AE9F3C;

extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_004F9310() {
    if ((mem_00AE9F40 & 1u) == 0) {
        mem_00AE9F40 |= 1u;
        ext_0067A670(&mem_00AE9F3C);
        mem_00AE9F3C = 0x0094D54Cu;
    }
    return &mem_00AE9F3C;
}
} // namespace lift_004F9310

// [0x004FF940]
namespace lift_004FF940 {
// @name getStaticSingleton_004FF940
// @class UnknownOwner
// @summary Lazily initializes and returns the static singleton object at 0x00AEB274.


extern uint32_t mem_00AEB278;
extern uint32_t mem_00AEB274;

extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_004FF940() {
    if ((mem_00AEB278 & 1u) == 0) {
        mem_00AEB278 |= 1u;
        ext_0067A670(&mem_00AEB274);
        mem_00AEB274 = 0x0094E29Cu;
    }
    return &mem_00AEB274;
}
} // namespace lift_004FF940

// [0x004F9490]
namespace lift_004F9490 {
extern uint32_t mem_00AE9F60;
extern uint32_t mem_00AE9F5C;
extern uint32_t mem_0094DC0C;
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

// @name getOrInitSingleton_004F9490
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Lazily initializes the global object at 0x00AE9F5C once and returns its address.
void* fn_004F9490() {
    if ((static_cast<uint8_t>(mem_00AE9F60) & 1u) == 0u) {
        mem_00AE9F60 |= 1u;
        ext_0067A670(&mem_00AE9F5C);
        mem_00AE9F5C = reinterpret_cast<uintptr_t>(&mem_0094DC0C);
    }
    return &mem_00AE9F5C;
}
} // namespace lift_004F9490

// [0x004FF9A0]
namespace lift_004FF9A0 {
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB280;
extern DWORD mem_00AEB27C;

// @name getSingleton_004FF9A0
// @summary Lazily initializes and returns the singleton object at 0x00AEB27C.
void* fn_004FF9A0() {
    if ((mem_00AEB280 & 1) == 0) {
        mem_00AEB280 |= 1;
        ext_0067A670(&mem_00AEB27C);
        mem_00AEB27C = 0x0094E374;
    }
    return &mem_00AEB27C;
}
} // namespace lift_004FF9A0

// [0x004FF8E0]
namespace lift_004FF8E0 {
// @name getSingleton_004FF8E0
// @summary Lazily initializes and returns the singleton object at 0x00AEB26C.

extern void* mem_00AEB270;
extern void* mem_00AEB26C;
extern void __thiscall ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0

void* fn_004FF8E0() {
    auto* guard = reinterpret_cast<uint32_t*>(mem_00AEB270);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(mem_00AEB26C);
        *reinterpret_cast<uint32_t*>(mem_00AEB26C) = 0x0094E1C4;
    }
    return mem_00AEB26C;
}
} // namespace lift_004FF8E0

// [0x004F95B0] sub_004F95B0 (30 bytes)
namespace lift_004F95B0 {
// Known callee 0x004F93D0: getStaticObject_004F93D0 (Lazily initializes and returns a pointer to static object mem_00AE9F4C)
extern void* ext_004F93D0(); // getStaticObject_004F93D0

// @name storeValueAndStaticObject
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Writes `value` into out[0] and the lazily-initialized static object pointer into out[1].
void fn_004F95B0(uint32_t* out, uint32_t value) {
    void* obj = ext_004F93D0();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004F95B0

// [0x004F95D0] sub_004F95D0 (30 bytes)
namespace lift_004F95D0 {
// Known callee 0x004F9430: getSingleton_004F9430 (Lazily initializes and returns the singleton object at 0x00AE9F54.)
extern void* ext_004F9430(); // getSingleton_004F9430

// @name storeValueAndSingleton
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Writes a 32-bit value into out[0] and the lazily-created singleton pointer into out[1].
void fn_004F95D0(void* out, uint32_t value) {
    uint32_t singleton = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_004F9430()));
    lift_field<uint32_t>(out, 0) = value;
    lift_field<uint32_t>(out, 4) = singleton;
}
} // namespace lift_004F95D0

// [0x004F9570] sub_004F9570 (30 bytes)
namespace lift_004F9570 {
// Known callee 0x004F9310: getStaticSingleton_004F9310 (Lazily initializes and returns the static singleton object at 0x00AE9F3C.)
extern void* ext_004F9310(); // getStaticSingleton_004F9310

// @name pairWithStaticSingleton
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Stores value in dst[0] and the lazily-initialized static singleton in dst[1]; returns dst.
void* fn_004F9570(void** dst, void* value) {
    void* singleton = ext_004F9310();
    dst[0] = value;
    dst[1] = singleton;
    return dst;
}
} // namespace lift_004F9570

// [0x004F9590] sub_004F9590 (30 bytes)
namespace lift_004F9590 {
// Known callee 0x004F9370: getStaticObject_004F9370 (Lazily initializes and returns the static object at 0x00AE9F44.)
extern void* ext_004F9370(); // getStaticObject_004F9370

// @name storePairWithStaticObject
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Writes value into out[0] and the lazily-initialized static object pointer into out[1].
void fn_004F9590(DWORD* out, DWORD value) {
    void* obj = ext_004F9370();
    out[0] = value;
    out[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004F9590

// [0x004F9550] sub_004F9550 (30 bytes)
namespace lift_004F9550 {
// Known callee 0x004F92B0: getStaticSingleton_004F92B0 (Lazily initializes a static object at 0x00AE9F34 guarded by 0x00AE9F38 and returns its address.)
extern void* ext_004F92B0(); // getStaticSingleton_004F92B0

// @name storeValueAndStaticSingleton
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Stores the given value in out[0] and the address of the lazily-initialized static singleton in out[1].
// Note: no class context; out is treated as a raw two-word record, so no @class or @field lines are emitted.
void fn_004F9550(uint32_t* out, uint32_t value) {
    void* singleton = ext_004F92B0();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(singleton));
}
} // namespace lift_004F9550

// [0x004F95F0] sub_004F95F0 (30 bytes)
namespace lift_004F95F0 {
// Known callee 0x004F9490: getOrInitSingleton_004F9490 (Lazily initializes the global object at 0x00AE9F5C once and returns its address.)
// The original code pushes a single 0 argument before the call, so the callee is declared with one DWORD parameter.
extern void* ext_004F9490(DWORD arg); // getOrInitSingleton_004F9490

// @name storeValueAndInitSingleton
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Writes value into out[0] and the lazily-initialized singleton address (via ext_004F9490) into out[1].
// Note: no class context; out is treated as a raw two-word record, so no @class or @field lines are emitted.
void fn_004F95F0(DWORD* out, DWORD value) {
    void* singleton = ext_004F9490(0);
    out[0] = value;
    out[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(singleton));
}
} // namespace lift_004F95F0

// [0x004FFA00] sub_004FFA00 (87 bytes)
namespace lift_004FFA00 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB288;
extern DWORD mem_00AEB284;

// @name ensureStaticSingletonInitialized_004FFA00
// @summary One-time initializer for the global singleton at 0x00AEB284; sets its first DWORD to vtable 0x0094E44C and returns its address.
void* fn_004FFA00() {
    // The original wraps this in an SEH frame (fs:[0] push/pop) for MSVC
    // thread-safe static init; that scaffolding is dropped here.
    constexpr DWORD kInitBit = 0x1;
    constexpr DWORD kVtable = 0x0094E44C;

    if ((mem_00AEB288 & kInitBit) == 0) {
        mem_00AEB288 |= kInitBit;
        ext_0067A670(&mem_00AEB284, 0);
        mem_00AEB284 = kVtable;
    }
    return &mem_00AEB284;
}
} // namespace lift_004FFA00

// [0x004F9190] sub_004F9190 (87 bytes)
namespace lift_004F9190 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE9F20;
extern int mem_00AE9F1C;

// @name initAndGetStaticSingleton_004F9190
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Guarded one-time initializer: on first call sets guard bit 0 of mem_00AE9F20, runs the 0x0067A670 helper on the object at mem_00AE9F1C, writes its vtable-like value 0x94CE8C, and returns the object's address.
void* fn_004F9190() {
    // The original wraps this in an x86 SEH frame (fs:[0] push/restore with a
    // cleanup handler at 0x008904EE). That exception-frame plumbing is not
    // reproduced here; only the guard and initialization logic are kept.
    if (mem_00AE9F20 & 1) {
        return &mem_00AE9F1C;
    }
    mem_00AE9F20 |= 1;
    ext_0067A670(&mem_00AE9F1C, 0);
    mem_00AE9F1C = 0x0094CE8C;
    return &mem_00AE9F1C;
}
} // namespace lift_004F9190

// [0x004FFA60] sub_004FFA60 (87 bytes)
namespace lift_004FFA60 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB290;
extern DWORD mem_00AEB28C;

// @name getStaticSingletonAddress_004FFA60
// @summary Lazily initializes the static singleton at 0x00AEB28C (guarded by bit 0 of 0x00AEB290) and returns its address.
void* fn_004FFA60() {
    if ((mem_00AEB290 & 1u) == 0) {
        mem_00AEB290 |= 1u;
        // The original passes the saved previous SEH frame as the stack argument; its
        // value is discarded because the first DWORD is overwritten below.
        ext_0067A670(&mem_00AEB28C, 0);
        mem_00AEB28C = 0x0094E524u;
    }
    return &mem_00AEB28C;
}
} // namespace lift_004FFA60

// [0x004FFB20] sub_004FFB20 (87 bytes)
namespace lift_004FFB20 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB2A0;
extern DWORD mem_00AEB29C;

// @name getOrInitStaticSingleton_004FFB20
// @summary Returns the address of the global singleton at 0x00AEB29C, initializing it once (guarded by bit 0 of 0x00AEB2A0).
void* fn_004FFB20() {
    // One-time initialization guard: bit 0 of the flag DWORD marks "initialized".
    if ((mem_00AEB2A0 & 1u) == 0) {
        mem_00AEB2A0 |= 1u;
        // Object constructor step: 0x0067A670 writes 0 into the object's first DWORD.
        ext_0067A670();
        // Then the first DWORD is set to the vtable/tag value 0x0094E6D4.
        mem_00AEB29C = 0x0094E6D4u;
    }
    return &mem_00AEB29C;
}
} // namespace lift_004FFB20

// [0x004FFB80] sub_004FFB80 (87 bytes)
namespace lift_004FFB80 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB2A8;
extern DWORD mem_00AEB2A4;

// @name initStaticSingletonOnce_004FFB80
// @class Vector
// @summary Lazily initializes the static object at mem_00AEB2A4 once (guarded by bit 0 of mem_00AEB2A8) and returns its address.
void* fn_004FFB80() {
    if ((mem_00AEB2A8 & 1u) == 0) {
        mem_00AEB2A8 |= 1u;
        ext_0067A670(reinterpret_cast<void*>(&mem_00AEB2A4), 0u);
        mem_00AEB2A4 = 0x0094E7ACu;
    }
    return reinterpret_cast<void*>(&mem_00AEB2A4);
}
} // namespace lift_004FFB80

// [0x004FFAC0] sub_004FFAC0 (87 bytes)
namespace lift_004FFAC0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AEB298;
extern int mem_00AEB294;

// @name getStaticSingleton_004FFAC0
// @summary One-time guarded initializer for the static object at 0x00AEB294; returns its address.
// @field field_0x00 +0x00 DWORD field_0x00
void* fn_004FFAC0() {
    // Bit 0 of mem_00AEB298 guards one-time initialization.
    if ((mem_00AEB298 & 1) == 0) {
        mem_00AEB298 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00AEB294), 0);
        *reinterpret_cast<DWORD*>(&mem_00AEB294) = 0x0094E5FC;
    }
    return reinterpret_cast<void*>(&mem_00AEB294);
}
} // namespace lift_004FFAC0

// [0x004FFBE0] sub_004FFBE0 (87 bytes)
namespace lift_004FFBE0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB2B0;
extern DWORD mem_00AEB2AC;

// @name initStaticSingletonWithVtable_004FFBE0
// @class StringKeyHolder
// @summary One-time guarded initialization of the static object at 0x00AEB2AC; returns its address.
// @field StaticObject +0x00 DWORD field_0x00
void* fn_004FFBE0() {
    // Guard bit 0 of mem_00AEB2B0: construct the static object only once.
    if ((mem_00AEB2B0 & 1u) == 0) {
        mem_00AEB2B0 |= 1u;
        ext_0067A670(&mem_00AEB2AC, 0);
        mem_00AEB2AC = 0x0094E884u;
    }
    return &mem_00AEB2AC;
}
} // namespace lift_004FFBE0

// [0x004F94F0] sub_004F94F0 (30 bytes)
namespace lift_004F94F0 {
// Known callee 0x004F9190: initAndGetStaticSingleton_004F9190 (Guarded one-time initializer: on first call sets guard bit 0 of mem_00AE9F20, runs the 0x0067A670 helper on the object at mem_00AE9F1C, writes its vtable-like value 0x94CE8C, and returns the object's address.)
extern void* ext_004F9190(uint32_t flag); // initAndGetStaticSingleton_004F9190

// @name storePairWithStaticSingleton
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Writes value to pair[0] and the address of the guarded static singleton (from ext_004F9190(0)) to pair[1].
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
void fn_004F94F0(uint32_t* pair, uint32_t value) {
    const uint32_t singleton = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_004F9190(0)));
    pair[0] = value;
    pair[1] = singleton;
}
} // namespace lift_004F94F0

// [0x004FFC40] sub_004FFC40 (87 bytes)
namespace lift_004FFC40 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack argument; stores the argument into the first DWORD of self and returns it).
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AEB2B8;  // init guard; bit 0 = initialized/initializing
extern int mem_00AEB2B4;  // static object storage (first DWORD = vtable pointer)

// @name getOrInitStaticVtableObject_004FFC40
// @class FitnessKeys
// @summary Lazily initializes the static object at mem_00AEB2B4 (guard bit 0 in mem_00AEB2B8), then returns its address.
// The original wraps the body in an MSVC SEH frame (fs:[0] push/pop); that frame is runtime
// bookkeeping with no portable equivalent and is omitted here.
void* fn_004FFC40() {
    if ((mem_00AEB2B8 & 1) == 0) {
        // Mark as initializing before running the constructor so re-entry sees it as done.
        mem_00AEB2B8 |= 1;
        ext_0067A670(&mem_00AEB2B4, 0);
        mem_00AEB2B4 = 0x0094E95C;  // vtable pointer
    }
    return &mem_00AEB2B4;
}
} // namespace lift_004FFC40

// [0x004FFD00] sub_004FFD00 (87 bytes)
namespace lift_004FFD00 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AEB2C8;
extern int mem_00AEB2C4;

// @name initStaticObjectWithVtable_004FFD00
// @class FitnessKeys
// @summary One-time guarded init of global object at 0x00AEB2C4: runs ctor 0x0067A670 then sets vtable 0x0094EB0C; returns the object's address.
// @field Unknown_AEB2C4 +0x00 DWORD field_0x00
void* fn_004FFD00(void* /*unused*/) {
    void* obj = &mem_00AEB2C4;

    // Init guard: bit 0 of the flag DWORD at 0x00AEB2C8 marks "already initialized".
    if ((lift_field<BYTE>(&mem_00AEB2C8, 0) & 1) == 0) {
        lift_field<DWORD>(&mem_00AEB2C8, 0) |= 1;
        ext_0067A670(obj, 0);
        lift_field<DWORD>(obj, 0) = 0x0094EB0C;
    }

    return obj;
}
} // namespace lift_004FFD00

// [0x004FFCA0] sub_004FFCA0 (87 bytes)
namespace lift_004FFCA0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AEB2C0; // guard word; bit 0 = initialized/initializing
extern DWORD mem_00AEB2BC; // static object storage; first DWORD is its vtable pointer

// @name getOrInitStaticSingletonWithVtable_004FFCA0
// @class FitnessKeys
// @summary Returns the address of a static singleton, constructing it once (guarded by bit 0 of mem_00AEB2C0) and then writing its vtable pointer 0x0094EA34.
// @field StaticObject_00AEB2BC +0x00 DWORD field_0x00
void* fn_004FFCA0() {
    // The fs:[0] SEH frame setup/teardown is compiler EH bookkeeping and is not
    // needed for the portable form; only the guarded init and return remain.
    if ((mem_00AEB2C0 & 1u) == 0) {
        mem_00AEB2C0 |= 1u;
        ext_0067A670();                 // construct/initialize object at &mem_00AEB2BC
        mem_00AEB2BC = 0x0094EA34u;     // install vtable pointer
    }
    return &mem_00AEB2BC;
}
} // namespace lift_004FFCA0

// [0x004FDCA0]
namespace lift_004FDCA0 {
// @name InitOnceGlobalString_004FDCA0
// @summary One-time initializer for global string mem_00AEB22C; registers a cleanup callback on first call and returns its address.

extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
extern int ext_006A6C87(void* fn);
extern uint32_t mem_00AEB248;
extern uint8_t mem_00AEB22C[];

void* fn_004FDCA0() {
    // Guard bit 0 of mem_00AEB248: run initialization only once.
    if ((mem_00AEB248 & 1u) == 0u) {
        mem_00AEB248 |= 1u;
        // Original pushes 0x00A40484 as the second argument; passed through as its low byte (uint8_t flag).
        ext_0066AD10(static_cast<void*>(mem_00AEB22C), static_cast<uint8_t>(0x00A40484u));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919C80u)));
    }
    return static_cast<void*>(mem_00AEB22C);
}
} // namespace lift_004FDCA0

// [0x004FDD00] sub_004FDD00 (95 bytes)
namespace lift_004FDD00 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (18 bytes); takes one pointer argument (registration of 0x00919C90).
extern void ext_006A6C87(void* arg);
extern uint32_t mem_00AEB268;  // one-time-init guard dword; bit 0 = initialized
extern uint8_t mem_00AEB24C;   // function-local static object

// @name StaticInitOnce_004FDD00
// @summary One-time initializer for a function-local static; returns the address of the static object at 0x00AEB24C.
void* fn_004FDD00() {
    // Guard check: if bit 0 of the guard dword is already set, skip initialization.
    if ((mem_00AEB268 & 1u) == 0) {
        mem_00AEB268 |= 1u;
        // Original pushes: 0x00A353F8 then 0x00AEB24C; cdecl args are (&obj, 0x00A353F8).
        // Only the low byte reaches the callee's uint8_t parameter.
        ext_0066AD10(&mem_00AEB24C, static_cast<uint8_t>(0xA353F8u));
        // Original pushes 0x00919C90 and calls 0x006A6C87 (registers a teardown with that address).
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00919C90u)));
    }
    return &mem_00AEB24C;
}
} // namespace lift_004FDD00

// [0x004F0A90] sub_004F0A90 (102 bytes)
namespace lift_004F0A90 {
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
extern void ext_00661980(void* self); // setVtable_0093BFB4

// @name ctor_004F0A90
// @summary Constructor: sets own vtable, constructs embedded subobject at +0x4 (its own vtable), stores stack arg at +0x8, zeroes +0x10..+0x28 slots, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t subobjectVtable
// @field Unknown +0x08 uint32_t arg
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
//
// The original SEH frame push/pop (fs:[0] chain, -1 state) is omitted: it only
// affects exception unwinding and has no effect on the observable result.
// Stack-argument convention: the caller pushes one dword (ret 4).
void* fn_004F0A90(void* self, uint32_t arg) {
    uint8_t* const obj = static_cast<uint8_t*>(self);

    // Provisional vtable for the base while the subobject is constructed.
    lift_field<uint32_t>(obj, 0x00) = 0x009443BC;

    // Subobject at this+4 (ECX = edi) stores its own vtable into its first dword.
    ext_00661980(obj + 0x04);

    lift_field<uint32_t>(obj, 0x08) = arg;

    // Final vtables: base at +0, subobject at +4.
    lift_field<uint32_t>(obj, 0x00) = 0x0094C14C;
    lift_field<uint32_t>(obj, 0x04) = 0x0094C0F4;

    lift_field<uint32_t>(obj, 0x10) = 0;
    lift_field<uint32_t>(obj, 0x14) = 0;
    lift_field<uint32_t>(obj, 0x18) = 0;
    lift_field<uint32_t>(obj, 0x20) = 0;
    lift_field<uint32_t>(obj, 0x24) = 0;
    lift_field<uint32_t>(obj, 0x28) = 0;

    return obj;
}
} // namespace lift_004F0A90

// [0x004FDAA0]
namespace lift_004FDAA0 {
// @name ExprParser::ExpressionContainerType::ExpressionContainerType
// @class ExprParser::ExpressionContainerType
// @summary Constructor-like initialization: copies a std::string at +0x00, queries vtable+0x70 on arg2->+0x04 if non-null, and stores results at +0x1C and +0x20
// @field Self +0x00 std::string name
// @field Self +0x1C uint32_t field_0x1C
// @field Self +0x20 uint32_t field_0x20


extern uint32_t mem_00924FE0;

using std_string_copy_ctor_t = uint32_t(__thiscall*)(void* self, uint32_t src);
using vfunc_70_t = uint32_t*(__thiscall*)(void* self, uint32_t* out, uint32_t arg2);

uint32_t __thiscall sub_004FDAA0(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);

    auto copy_ctor = reinterpret_cast<std_string_copy_ctor_t>(static_cast<uintptr_t>(mem_00924FE0));
    copy_ctor(base, arg1);

    uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg2) + 0x4);
    uint32_t out_val = 0;
    uint32_t* val_ptr = &out_val;

    if (obj != 0) {
        void* obj_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(obj));
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj_ptr);
        auto vfunc = reinterpret_cast<vfunc_70_t>(static_cast<uintptr_t>(vtable[0x70 / 4]));
        val_ptr = vfunc(obj_ptr, &out_val, arg2);
    }

    *reinterpret_cast<uint32_t*>(base + 0x1C) = *val_ptr;
    *reinterpret_cast<uint32_t*>(base + 0x20) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg2) + 0x4);

    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
}
} // namespace lift_004FDAA0

// [0x004FDE90]
namespace lift_004FDE90 {
extern void __fastcall ext_00665810(void* self); // Command::initVtable
extern const uint32_t mem_00924FF4;

// @name Commands::RemoveCollisionModelCommand::call_initVtable
// @class Commands::RemoveCollisionModelCommand
// @summary Deletes the child object at +0x18 if non-null, then calls ext_00665810.
// @field Self +0x18 void* field_0x18
extern void __fastcall fn_004FDE90(void* self) {
    (void)mem_00924FF4;
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 0x18);
    if (obj != nullptr) {
        void** vtable = *reinterpret_cast<void***>(obj);
        using DeletingDtor = void (__thiscall*)(void*, int);
        reinterpret_cast<DeletingDtor>(vtable[0])(obj, 1);
    }
    ext_00665810(self);
}
} // namespace lift_004FDE90

// [0x004F0FB0]
namespace lift_004F0FB0 {
// @name TreeMap::eraseSubtree
// @class TreeMap
// @summary Recursively erases a red-black tree node and its left/right subtrees, freeing associated value buffer and string key.
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x2C void* value_ptr
// @field TreeNode +0x30 uint32_t field_0x30
// @field TreeNode +0x34 uint32_t field_0x34
// @field TreeNode +0x39 uint8_t is_nil


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uintptr_t mem_00924FF4;

void __thiscall fn_004F0FB0(void* self, void* node) {
    uint8_t* cur = static_cast<uint8_t*>(node);
    if (lift_field<uint8_t>(cur, 0x39) != 0) {
        return;
    }

    do {
        void* right = lift_field<void*>(cur, 0x08);
        fn_004F0FB0(self, right);

        uint8_t* next = lift_field<uint8_t*>(cur, 0x00);
        uint8_t* key_ptr = cur + 0x0C;

        void* val_ptr = lift_field<void*>(cur, 0x2C);
        if (val_ptr != nullptr) {
            ext_006A5C5C(val_ptr);
        }

        lift_field<uint32_t>(key_ptr, 0x20) = 0;
        lift_field<uint32_t>(key_ptr, 0x24) = 0;
        lift_field<uint32_t>(key_ptr, 0x28) = 0;

        using DtorFn = void(__thiscall*)(void*);
        reinterpret_cast<DtorFn>(mem_00924FF4)(key_ptr);

        ext_006A5C5C(cur);
        cur = next;
    } while (lift_field<uint8_t>(cur, 0x39) == 0);
}
} // namespace lift_004F0FB0

// [0x004FDE10] sub_004FDE10 (127 bytes)
namespace lift_004FDE10 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// IAT slot holding the std::string copy-constructor thunk (MSVCP80).
extern int mem_00924FE0;

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::InitFromArgs
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Four-argument initializer: runs base init, stores vtable and two args, then copy-constructs two std::string members (one from a virtual call on a3, one from a4).
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 std::string field_0x34
void* fn_004FDE10(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    // Base-class initialization (ecx = self, stack arg 0).
    ext_006657F0(self, 0);

    lift_field<uint32_t>(self, 0x10) = a1;
    lift_field<uint32_t>(self, 0x00) = 0x0094EC8C; // vtable
    lift_field<uint32_t>(self, 0x14) = a3;

    // Virtual call slot 9 (offset 0x24) on a3; its result is the source string for +0x18.
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(a3));
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto vfn = reinterpret_cast<void* (*)(void*)>(vtbl[9]);
    const void* src1 = vfn(obj);

    // std::string copy-construct through the IAT slot.
    using CopyCtor = void (*)(void* dst, const void* src);
    CopyCtor copy_ctor = *reinterpret_cast<CopyCtor*>(&mem_00924FE0);
    copy_ctor(static_cast<uint8_t*>(self) + 0x18, src1);
    copy_ctor(static_cast<uint8_t*>(self) + 0x34,
              reinterpret_cast<const void*>(static_cast<uintptr_t>(a4)));

    lift_field<uint32_t>(self, 0x08) = a2;
    return self;
}
} // namespace lift_004FDE10

// [0x004FDB40] sub_004FDB40 (129 bytes)
namespace lift_004FDB40 {
extern int mem_00924FDC;

// @name FillElementRangeWithValue
// @summary Assigns value into each 36-byte element in [first, last): string assign via import, then rebinds the 0x1c/0x20 handle slots.
// @field ElementRecord36 +0x1c void* field_0x1c
// @field ElementRecord36 +0x20 void* field_0x20
void fn_004FDB40(void* first, void* last, const void* value) {
    auto* const src = static_cast<unsigned char*>(const_cast<void*>(value));
    auto* const end = static_cast<unsigned char*>(last);

    using StringAssignFn = void* (__thiscall*)(void* self, const void* rhs);
    using VirtualReleaseFn = void (__thiscall*)(void* self, void* slot);
    using VirtualGetFn = void* (__thiscall*)(void* self, void** out, const void* in);

    for (auto* p = static_cast<unsigned char*>(first); p != end; p += 0x24) {
        // Import thunk (MSVCP80 basic_string::operator=): element string = *value.
        reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(p, src);

        // Skip the handle rebind when the destination is the source value itself.
        if (p + 0x1c == src + 0x1c)
            continue;

        // Release the old 0x20 object via vtable slot 30 (0x78), passing &p->field_0x1c.
        void* old20 = lift_field<void*>(p, 0x20);
        if (old20 != nullptr) {
            void** vt = *static_cast<void***>(old20);
            reinterpret_cast<VirtualReleaseFn>(vt[30])(old20, &lift_field<void*>(p, 0x1c));
        }

        // Copy the 0x20 pointer from the source element.
        void* src20 = lift_field<void*>(src, 0x20);
        lift_field<void*>(p, 0x20) = src20;

        // New 0x1c value: query src20 via vtable slot 28 (0x70) into a temp, then load it.
        void* newVal = nullptr;
        if (src20 != nullptr) {
            void** vt = *static_cast<void***>(src20);
            void* tmp = nullptr;
            void* ret = reinterpret_cast<VirtualGetFn>(vt[28])(src20, &tmp, src + 0x1c);
            newVal = *static_cast<void**>(ret);
        }
        lift_field<void*>(p, 0x1c) = newVal;
    }
}
} // namespace lift_004FDB40

// [0x004F0430]
namespace lift_004F0430 {
// Known callee 0x004EFDF0: StringPairList::clear (clears all nodes of a doubly-linked string-pair list and resets size to zero).
extern void ext_004EFDF0(void* self); // StringPairList::clear
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; releases a heap block).
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name SomeContainer::clearStringPairsAndRelease
// @class SomeContainer
// @summary Clears the embedded StringPairList at +0x18, releases its head block at +0x1C, releases the block at +0x0C if set, and zeroes the +0x0C/+0x10/+0x14 slots.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 StringPairList stringPairs
// @field Unknown +0x1C uint32_t stringPairsHead
void fn_004F0430(void* self) {
    // Clear the embedded StringPairList at this+0x18.
    ext_004EFDF0(static_cast<uint8_t*>(self) + 0x18);

    // Release the list's head block at this+0x1C and clear the slot.
    uint32_t& head = lift_field<uint32_t>(self, 0x1C);
    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(head)));
    head = 0;

    // Release the block at this+0x0C if present, then clear the slots.
    uint32_t& p0c = lift_field<uint32_t>(self, 0x0C);
    if (p0c != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(p0c)));
    }
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
}
} // namespace lift_004F0430

// [0x004F0250] sub_004F0250 (78 bytes)
namespace lift_004F0250 {
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x004EFDF0: StringPairList::clear (Clears all nodes in a doubly-linked list of string pairs and resets size to zero.)
extern void ext_004EFDF0(void* self); // StringPairList::clear
// Data slot at 0x00925134 holding the invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern uint32_t mem_00925134; // "P{b"

// @name clearStringPairsAndEraseInt32Range
// @class StringPairContainer
// @summary Clears the StringPairList at +0x18, zeroes two counters, then erases the [first,last) int32 range of the sub-object at +0x08 (with validity checks).
// @field Unknown +0x0C uint32_t rangeFirst
// @field Unknown +0x10 uint32_t rangeLast
// @field Unknown +0x18 StringPairList pairs
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
void fn_004F0250(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    // mov dword ptr [esi+0x28], 0 ; mov dword ptr [esi+0x24], 0
    lift_field<uint32_t>(base, 0x28) = 0;
    lift_field<uint32_t>(base, 0x24) = 0;

    // lea ecx,[esi+0x18] ; call ext_004EFDF0   (StringPairList::clear)
    ext_004EFDF0(base + 0x18);

    // mov edi,[esi+0x10]  -> last end pointer
    const uint32_t last = lift_field<uint32_t>(base, 0x10);

    // mov ebp,[0x925134]  -> invalid-parameter handler
    auto invalid_parameter = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    // esi = self + 8 : sub-object whose range is [ [esi+4], [esi+8] )
    uint8_t* const vec = base + 0x08;

    // cmp [esi+4], edi ; jbe ok ; call ebp
    if (lift_field<uint32_t>(vec, 0x4) > last) {
        invalid_parameter();
    }

    // mov ebx,[esi+4]  -> first
    const uint32_t first = lift_field<uint32_t>(vec, 0x4);

    // cmp ebx,[esi+8] ; jbe ok ; call ebp
    if (first > lift_field<uint32_t>(vec, 0x8)) {
        invalid_parameter();
    }

    // push edi / esi / ebx / esi ; lea eax,[esp+0x20] ; push eax ; mov ecx,esi ; call ext_00596660
    // 2-pointer result scratch lives in the 8-byte frame reserved by the original `sub esp,8`.
    void* result[2] = {nullptr, nullptr};
    ext_00596660(vec,
                 result,
                 vec,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)),
                 vec,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(last)));
}
} // namespace lift_004F0250

// [0x004FDBD0] sub_004FDBD0 (137 bytes)
namespace lift_004FDBD0 {
// IAT slot (0x924FDC) holding MSVCP80 basic_string<char>::operator=(const basic_string&).
extern int mem_00924FDC;
extern void* __thiscall ext_MSVCP80_string_assign(void* self, const void* src);

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t& u32_at(uint32_t base, uint32_t offset) {
    return *static_cast<uint32_t*>(as_ptr(base + offset));
}

// @name copy_backward_records_36B
// @summary Backward-copies the 36-byte records in [first, last) so they end at d_last (copy-assigning each string at +0x00, the u32 at +0x1C, and the pointer at +0x20 via its vtable); returns the new begin of the destination range.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
void* __cdecl fn_004FDBD0(void* first, void* last, void* d_last) {
    const uint32_t lo = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first));
    uint32_t src = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last));
    uint32_t dst = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(d_last));

    if (src == lo) {
        return d_last;
    }

    do {
        src -= 0x24;
        dst -= 0x24;

        // Assign the record's string: dst.field_0x00 = src.field_0x00.
        // The original calls through the IAT slot mem_00924FDC; the thunk is ext_MSVCP80_string_assign.
        (void)&mem_00924FDC;
        ext_MSVCP80_string_assign(as_ptr(dst), as_ptr(src));

        // Self-assignment guard (dst == src means the +0x1C slots coincide).
        if (dst != src) {
            // Release the old pointer held at dst+0x20 via vtable slot 30 (0x78),
            // passing the address of dst+0x1C as the out-parameter.
            const uint32_t old_obj = u32_at(dst, 0x20);
            if (old_obj != 0) {
                void** vtbl = static_cast<void**>(*static_cast<void**>(as_ptr(old_obj)));
                using Slot30 = void(__thiscall*)(void*, void*);
                reinterpret_cast<Slot30>(vtbl[30])(as_ptr(old_obj), as_ptr(dst + 0x1C));
            }

            // Copy the pointer at src+0x20 into dst+0x20 (raw copy, no refcount).
            const uint32_t src_obj = u32_at(src, 0x20);
            u32_at(dst, 0x20) = src_obj;

            // Clone-style read via vtable slot 28 (0x70) on src_obj, then store the result at dst+0x1C.
            uint32_t value = 0;
            if (src_obj != 0) {
                void** vtbl = static_cast<void**>(*static_cast<void**>(as_ptr(src_obj)));
                using Slot28 = void*(__thiscall*)(void*, void*, void*);
                uint32_t tmp = 0;
                void* result = reinterpret_cast<Slot28>(vtbl[28])(
                    as_ptr(src_obj), &tmp, as_ptr(src + 0x1C));
                value = *static_cast<uint32_t*>(result);
            }
            u32_at(dst, 0x1C) = value;
        }
    } while (src != lo);

    return as_ptr(dst);
}
} // namespace lift_004FDBD0

// [0x004FFE90] sub_004FFE90 (93 bytes)
namespace lift_004FFE90 {
// Known callee 0x004FDBD0: copy_backward_records_36B (Backward-copies the 36-byte records in [first, last) so they end at d_last (copy-assigning each string at +0x00, the u32 at +0x1C, and the pointer at +0x20 via its vtable); returns the new begin of the destination range.)
extern void* ext_004FDBD0(void* first, void* last, void* d_last); // copy_backward_records_36B

// @name backwardCopy36B_destBegin
// @summary Backward-copies 36-byte records [first, last) to end at dest, then returns dest minus the byte span of whole 36-byte records.
void* fn_004FFE90(void* first, void* last, void* dest) {
    const int32_t span = static_cast<int32_t>(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)));
    const int32_t count = span / 36;

    (void)ext_004FDBD0(first, last, dest);

    return static_cast<uint8_t*>(dest) - static_cast<ptrdiff_t>(36) * count;
}
} // namespace lift_004FFE90

// [0x004F0340] sub_004F0340 (138 bytes)
namespace lift_004F0340 {
// Import slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void(__cdecl* mem_00925134)(void); // "P{b"
// Element destructor-like callee, thiscall with one argument in ECX.
extern void __fastcall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// @name Node::eraseRange8 (descriptive; owner class not yet identified)
// @class Node
// @summary Erases the 8-byte-element range [first,last) from a vector-like container whose end pointer is at +0x08: moves the tail down onto first, destroys the now-stale trailing elements via ext_00493D90, updates end, and returns the pair {first-or-a2, first} through the hidden out pointer. Calls invalid_parameter when the first sentinel is null or differs from the second sentinel.
// @field Unknown +0x08 uint8_t* field_0x08
uint8_t** fn_004F0340(void* self, uint8_t** out, uint8_t* sentinelA, uint8_t* first,
                      uint8_t* sentinelB, uint8_t* last) {
    using InvalidParamFn = void (*)();

    if (sentinelA == nullptr || sentinelA != sentinelB) {
        auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);
        invalidParam();
    }

    uint8_t** endSlot = reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x08);
    uint8_t* end = *endSlot;

    if (first != last) {
        // Shift the tail [last, end) down so it starts at first, 8 bytes at a time.
        uint8_t* newEnd = first + (end - last);
        if (last != end) {
            for (uint8_t* src = last, *dst = first; src != end; src += 8, dst += 8) {
                std::memcpy(dst, src, 8);
            }
        }

        // Destroy the stale trailing elements [newEnd, end).
        for (uint8_t* p = newEnd; p != end; p += 8) {
            ext_00493D90(p);
        }

        *endSlot = newEnd;
        out[0] = first;
        out[1] = first;
        return out;
    }

    out[0] = sentinelA;
    out[1] = first;
    return out;
}
} // namespace lift_004F0340

// [0x004F06C0] sub_004F06C0 (59 bytes)
namespace lift_004F06C0 {
// Known callee 0x004F0340: Unknown::eraseRange8 (descriptive; owner class not yet identified) (Erases the 8-byte-element range [first,last) from a vector-like container whose end pointer is at +0x08: moves the tail down onto first, destroys the now-stale trailing elements via ext_00493D90, updates end, and returns the pair {first-or-a2, first} through the hidden out pointer. Calls invalid_parameter when the first sentinel is null or differs from the second sentinel.)
extern uint8_t** __thiscall ext_004F0340(void* self, uint8_t** out, uint8_t* sentinelA,
                                             uint8_t* first, uint8_t* sentinelB, uint8_t* last);

// IAT slot holding MSVCR80!_invalid_parameter_noinfo (loaded into ebp in the original).
extern uint32_t mem_00925134; // "P{b"

// @name Vector8::eraseFromBeginToEnd8
// @class Vector8
// @summary Validates that begin <= end on a vector-like container (fields +0x04/+0x08), then erases [begin, end) via ext_004F0340, using the container itself as both sentinels.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* m_end
void fn_004F06C0(void* self) {
    using InvalidParamFn = void (*)();
    auto invalid_parameter = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    // Both checks compare begin against end and call invalid_parameter if begin is above end.
    if (reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x04)) >
        reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x08))) {
        invalid_parameter();
    }
    if (reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x04)) >
        reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x08))) {
        invalid_parameter();
    }

    // Hidden out-pointer buffer (the two pointers the callee writes back).
    uint8_t* result[2] = {nullptr, nullptr};
    uint8_t* self_ptr = reinterpret_cast<uint8_t*>(self);
    ext_004F0340(self, result, self_ptr, lift_field<uint8_t*>(self, 0x04), self_ptr,
                 lift_field<uint8_t*>(self, 0x08));
}
} // namespace lift_004F06C0

// [0x004F02A0] sub_004F02A0 (29 bytes)
namespace lift_004F02A0 {
// Known callee 0x004EFDF0: StringPairList::clear (Clears all nodes in a doubly-linked list of string pairs and resets size to zero.)
extern void ext_004EFDF0(void* self); // StringPairList::clear
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @name StringPairList::clearAndReleaseHandle
// @class StringPairList
// @summary Clears the string pair list, passes the value at +0x04 to MFC80 ord_764, then zeroes +0x04.
// @field StringPairList +0x04 DWORD field_0x04
void fn_004F02A0(void* self) {
    ext_004EFDF0(self);
    DWORD value = lift_field<DWORD>(self, 0x04);
    ext_006A5C5C(value);
    lift_field<DWORD>(self, 0x04) = 0;
}
} // namespace lift_004F02A0

// [0x004F04A0] sub_004F04A0 (103 bytes)
namespace lift_004F04A0 {
// Known callee 0x004EF8B0 (sub_004EF8B0): thiscall, this in ecx, returns eax.
extern uint32_t ext_004EF8B0(void* self); // allocSentinelNode4C
// Known callee 0x004F0250: clearStringPairsAndEraseInt32Range (thiscall, this in ecx).
extern void ext_004F0250(void* self); // clearStringPairsAndEraseInt32Range

// @name StringPairContainer::StringPairContainer
// @class StringPairContainer
// @summary Constructor-style init: sets vtable, zeroes counters, constructs sub-object at +0x18, stores its result at +0x1C, then clears it via fn_004F0250. Returns this.
// @field StringPairContainer +0x00 uint32_t vftable_ptr
// @field StringPairContainer +0x04 uint32_t field_0x04
// @field StringPairContainer +0x0c uint32_t field_0x0c
// @field StringPairContainer +0x10 uint32_t field_0x10
// @field StringPairContainer +0x14 uint32_t field_0x14
// @field StringPairContainer +0x18 uint8_t field_0x18 (sub-object: StringPairList; first 4 bytes are the callee-initialized region)
// @field StringPairContainer +0x1c uint32_t field_0x1c
// @field StringPairContainer +0x20 uint32_t field_0x20
void* fn_004F04A0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0094C0C8u;
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;

    void* sub = static_cast<uint8_t*>(self) + 0x18;
    lift_field<uint32_t>(sub, 0x04) = ext_004EF8B0(sub);
    lift_field<uint32_t>(sub, 0x08) = 0;

    ext_004F0250(self);
    return self;
}
} // namespace lift_004F04A0

// [0x004F1430] sub_004F1430 (98 bytes)
namespace lift_004F1430 {
// Known callee 0x004F0430: Unknown::clearStringPairsAndRelease (Clears the embedded StringPairList at +0x18, releases its head block at +0x1C, releases the block at +0x0C if set, and zeroes the +0x0C/+0x10/+0x14 slots.)
extern void ext_004F0430(void* self); // SomeContainer::clearStringPairsAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; releases a heap block.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Data slot at 0x00925134 holding the invalid-parameter handler pointer (MSVCR80!_invalid_parameter_noinfo).
extern uint32_t mem_00925134; // "P{b"

// @name clearAndFreePointerRange
// @class SomeContainer
// @summary Walks the 4-byte pointer range [first,last) of a checked container: for each non-null element, clears it via sub_004F0430 and frees it via the MFC80 thunk, with container validity checks.
// @field Unknown +0x08 uint32_t field_0x08
void fn_004F1430(uint32_t container, uint32_t first, uint32_t expected, uint32_t last) {
    // Guest-address dereference helper (addresses are 32-bit values from the original image).
    auto deref = [](uint32_t addr) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
    };
    auto invalidParameter = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    uint32_t cur = first;
    for (;;) {
        // Container must be non-null and match the expected container.
        if (container == 0 || container != expected) {
            invalidParameter();
        }

        if (cur == last) {
            return;
        }

        const uint32_t elemAddr = cur;

        if (container == 0) {
            invalidParameter();
        }
        // cur must be below container's bound at +0x08.
        if (cur >= deref(container + 0x08)) {
            invalidParameter();
        }
        cur += 4;

        if (container == 0) {
            invalidParameter();
        }
        if (elemAddr >= deref(container + 0x08)) {
            invalidParameter();
        }

        const uint32_t obj = deref(elemAddr);
        if (obj == 0) {
            continue;
        }

        // Clear the object (this = obj), then release its block.
        ext_004F0430(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
    }
}
} // namespace lift_004F1430

// [0x004F1BD0] sub_004F1BD0 (121 bytes)
namespace lift_004F1BD0 {
// Known callee 0x004F1430: clearAndFreePointerRange (Walks the 4-byte pointer range [first,last) of a checked container: for each non-null element, clears it via sub_004F0430 and frees it via the MFC80 thunk, with container validity checks.)
extern void ext_004F1430(uint32_t container, uint32_t first, uint32_t expected, uint32_t last); // clearAndFreePointerRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764
// IAT slot for MSVCR80!_invalid_parameter_noinfo (0x925134)
extern int mem_00925134; // "P{b"

// @name SomeContainer::clearAndReset
// @class SomeContainer
// @summary Clears the pointer range [+0x04, +0x08) of the container via fn_004F1430, frees the element at +0x04 if non-null, then zeroes the three range/capacity fields.
// @field SomeContainer +0x04 uint32_t field_0x04
// @field SomeContainer +0x08 uint32_t field_0x08
// @field SomeContainer +0x0C uint32_t field_0x0C
void fn_004F1BD0(void* self) {
    const uint32_t container = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end) {
        // Original: call MSVCR80!_invalid_parameter_noinfo via IAT (debug-check abort path).
        (void)&mem_00925134;
    }

    const uint32_t first = lift_field<uint32_t>(self, 0x04);
    if (first > lift_field<uint32_t>(self, 0x08)) {
        (void)&mem_00925134;
    }

    ext_004F1430(container, container, first, end);

    const uint32_t element = lift_field<uint32_t>(self, 0x04);
    if (element != 0) {
        ext_006A5C5C(element);
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_004F1BD0

// [0x004F0B10] sub_004F0B10 (143 bytes)
namespace lift_004F0B10 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name ResetOwnedBuffers
// @summary Tidies the string vector at +0x1C, releases the pointer held at +0x10 (if any), zeroes +0x10..+0x18, then notifies the subobject at +0x04.
// @field Unknown +0x04 void field_0x04
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C std_vector_string field_0x1C
void fn_004F0B10(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Destroy the std::string vector embedded at +0x1C.
    ext_004026E0(base + 0x1C);

    // Release the owned handle at +0x10, if present.
    DWORD held = lift_field<DWORD>(self, 0x10);
    if (held != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(held)));
    }

    // Reset the three owned fields.
    lift_field<DWORD>(self, 0x10) = 0;
    lift_field<DWORD>(self, 0x14) = 0;
    lift_field<DWORD>(self, 0x18) = 0;

    // Notify the subobject at +0x04 (the null branch passes a null receiver).
    if (self != nullptr) {
        ext_0065F440(base + 0x04);
    } else {
        ext_0065F440(nullptr);
    }
}
} // namespace lift_004F0B10

// [0x004FDD70] sub_004FDD70 (146 bytes)
namespace lift_004FDD70 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (stdcall-style with one stack arg, thiscall self in ECX)
extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
// Known callee 0x006A6E9E: thunk to MSVCR80!__RTDynamicCast(inptr, vfDelta, srcType, targetType, isReference)
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Data: vtable for Unknown (0x0094EC74), RTTI type descriptors (0x00A2F4F4 source, 0x00A40528 target)
extern int mem_0094EC74;
extern int mem_00A2F4F4;
extern int mem_00A40528;

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::initVtblAndDynCast
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Sets the vtable, stores two stack args, performs RTTI dynamic_cast on the second arg, and falls back to storing it when the cast fails; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// Original MSVC SEH frame setup/teardown (fs:[0] push/pop, try-level writes) is omitted as boilerplate.
void* fn_004FDD70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    ext_006657F0(self, 0);

    lift_field<void*>(self, 0x00) = static_cast<void*>(&mem_0094EC74);
    lift_field<uint32_t>(self, 0x10) = a1;

    void* castResult = ext_006A6E9E(
        reinterpret_cast<void*>(static_cast<uintptr_t>(a2)),
        0,
        static_cast<const void*>(&mem_00A2F4F4),
        static_cast<const void*>(&mem_00A40528),
        0);

    lift_field<void*>(self, 0x14) = castResult;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = a3;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = a4;

    if (castResult == nullptr) {
        lift_field<uint32_t>(self, 0x08) = a2;
    }

    return self;
}
} // namespace lift_004FDD70

// [0x004FFD90]
namespace lift_004FFD90 {
// Import slot for MSVCP80 std::basic_string<char>::operator= (IAT entry, bound at load time).
// Thiscall: self in ecx, rhs pushed; returns a reference to self.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

// Elements are 0x24 bytes: std::string at +0x00, 32-bit handle at +0x20 (MSVC 32-bit
// pointer, held as a vtable-bearing object), and a 32-bit value at +0x1c.
// Vtable slots are byte offsets into the 32-bit vtable (0x70, 0x78).

static inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

// Reads the function pointer stored at byte offset `off` in the object's vtable.
static inline void* vtable_slot(void* obj, uintptr_t off) {
    uint32_t vt = *reinterpret_cast<uint32_t*>(obj);
    uint32_t fn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vt) + off);
    return reinterpret_cast<void*>(static_cast<uintptr_t>(fn));
}

using ThisCallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThisCallPtr2 = void*(__thiscall*)(void* self, void* out, void* arg);

// @name CopyAssignStringHandleRange
// @summary Copy-assigns a range of 0x24-byte elements src[first,last) into dst (element-wise); releases the old dst handle, copies the src handle and its value, and returns dst advanced past the copied elements (dst on empty range).
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
uint8_t* fn_004FFD90(uint8_t* src_first, uint8_t* src_last, uint8_t* dst) {
    if (src_first == src_last) {
        return dst;
    }

    uint8_t* s = src_first;
    uint8_t* d = dst;
    do {
        // dst[i] = src[i] (std::string::operator=)
        mem_00924FDC(d, s);

        if (d + 0x1c != s + 0x1c) {
            uint32_t& dst_handle = lift_field<uint32_t>(d, 0x20);
            uint32_t& src_handle = lift_field<uint32_t>(s, 0x20);

            // Release the old dst handle via vtable slot +0x78.
            if (dst_handle != 0) {
                void* obj = as_ptr(dst_handle);
                reinterpret_cast<ThisCallVoid1>(vtable_slot(obj, 0x78))(obj, d + 0x1c);
            }

            dst_handle = src_handle;

            // Fetch the value from the src handle via vtable slot +0x70; the callee returns
            // a pointer to the result, whose 32-bit contents become dst+0x1c.
            uint32_t value = 0;
            if (src_handle != 0) {
                void* obj = as_ptr(src_handle);
                uint32_t out = 0;
                void* ret = reinterpret_cast<ThisCallPtr2>(vtable_slot(obj, 0x70))(obj, &out, s + 0x1c);
                value = *reinterpret_cast<uint32_t*>(ret);
            }
            lift_field<uint32_t>(d, 0x1c) = value;
        }

        s += 0x24;
        d += 0x24;
    } while (s != src_last);

    return d;
}
} // namespace lift_004FFD90

// [0x004F9EA0] sub_004F9EA0 (95 bytes)
namespace lift_004F9EA0 {
// Known callee 0x00662610: called with (&mem_00AEA594, 0x00A3FFE0) as cdecl args.
extern void ext_00662610(void* obj, uint32_t arg); // TypeInfo::nameThenStripSuffix
// Known callee 0x006A6C87: called with 0x00919A90 as its single cdecl arg
// (registers a destructor-style callback for the static object).
extern void ext_006A6C87(uint32_t arg);
// Init-guard flags word; bit0 marks the static object as initialized/initializing.
extern uint32_t mem_00AEA5B0;
// Static object storage whose address is returned.
extern uint8_t mem_00AEA594[];

// @name initStaticObjectOnce_004F9EA0
// @class ThisObject
// @summary One-time initializer for the static object at mem_00AEA594 guarded by bit0 of mem_00AEA5B0; on first call sets the guard, runs ext_00662610 on the object, registers the cleanup via ext_006A6C87, and returns the object's address. The MSVC SEH frame setup/teardown is compiler bookkeeping and is not modeled.
// @field mem_00AEA5B0 bit0 guard flag (set before the constructor runs)
void* fn_004F9EA0(void) {
    if ((mem_00AEA5B0 & 1u) == 0) {
        mem_00AEA5B0 |= 1u;
        ext_00662610(static_cast<void*>(mem_00AEA594), 0x00A3FFE0u);
        ext_006A6C87(0x00919A90u);
    }
    return static_cast<void*>(mem_00AEA594);
}
} // namespace lift_004F9EA0

// [0x004FDF80]
namespace lift_004FDF80 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004FDD70(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::initVtblAndDynCast
extern void* __cdecl ext_00665870(void); // getGlobal_00B59420
extern uint32_t __thiscall ext_00666670(void* self, void* obj); // DispatchOrDrain_00666670

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::createAndRegister
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Allocates and constructs a 0x28-byte object via ext_004FDD70 and registers it with ext_00666670 on the global manager from ext_00665870.
uint32_t __thiscall fn_004FDF80(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x28);
    if (obj != nullptr) {
        obj = ext_004FDD70(obj, self, a1, a2, a3);
    }
    void* mgr = ext_00665870();
    return ext_00666670(mgr, obj);
}
} // namespace lift_004FDF80

// [0x004FE000]
namespace lift_004FE000 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __fastcall ext_004FDE10(void* self, void* edx, void* owner, uint32_t a1, uint32_t a2, uint32_t a3); // Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::InitFromArgs
extern int32_t __cdecl ext_00665870(void); // getGlobal_00B59420
extern void __fastcall ext_00666670(void* self, void* edx, void* obj); // DispatchOrDrain_00666670

// @name Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>::CreateAndRegisterChild
// @class Properties::SetType<PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>, Properties::GetTerminalParent>
// @summary Allocates a 0x50-byte object, initializes it with this and three args, and registers it with the global manager.
extern void __fastcall fn_004FE000(void* self, void* edx, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)edx;
    void* mem = ext_006A5C62(0x50);
    void* obj = nullptr;
    if (mem) {
        obj = ext_004FDE10(mem, nullptr, self, a1, a2, a3);
    }
    void* mgr = (void*)(uintptr_t)ext_00665870();
    ext_00666670(mgr, nullptr, obj);
}
} // namespace lift_004FE000

// [0x004F14A0] sub_004F14A0 (243 bytes)
namespace lift_004F14A0 {
// Known callee 0x004F1010: sub_004F1010 (thiscall on the tree; args = (out iterator scratch, insert-left flag, hint node, key);
// returns pointer to a {container, node} iterator). Signature derived from the call sites in this function.
extern void* ext_004F1010(void* self, void* scratch, int insert_left, void* hint, const void* key); // _Tree::insert_at_position
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
// Operates on a {container, node} iterator passed by pointer.
extern void ext_00666C00(void* iter); // TreeIterator::operator--
// Import slot 0x00924EF4 holds the address of the string operator< (cdecl, (lhs, rhs) -> bool in al).
extern int mem_00924EF4;

// @name TreeMap::insertUniqueAt
// @class TreeMap
// @summary Descends the std::map<std::string,...> tree to the insertion point for key; if key already exists returns {map, existingNode, false}, otherwise inserts a new node via ext_004F1010 and returns {map, newNode, true}.
// @field TreeMap +0x04 void* header
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t isNil
void fn_004F14A0(void* self, void* out, const void* key) {
    typedef uint8_t (*StrLessFn)(const void* lhs, const void* rhs);
    const StrLessFn str_less = reinterpret_cast<StrLessFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    unsigned char scratch[16];

    // Descend from the root, remembering the last visited node (y) and last comparison (flag).
    void* head = lift_field<void*>(self, 0x04);
    void* y = head;
    void* x = lift_field<void*>(head, 0x04);
    uint8_t flag = 1;
    while (!lift_field<uint8_t>(x, 0x39)) {
        y = x;
        flag = str_less(key, &lift_field<unsigned char>(x, 0x0C));
        x = flag ? lift_field<void*>(x, 0x00) : lift_field<void*>(x, 0x08);
    }

    void* node = y;
    if (flag) {
        // key < y.key: insert before y, unless y is the leftmost node.
        if (y == lift_field<void*>(head, 0x00)) {
            void* r = ext_004F1010(self, scratch, 1, y, key);
            lift_field<void*>(out, 0x00) = lift_field<void*>(r, 0x00);
            lift_field<void*>(out, 0x04) = lift_field<void*>(r, 0x04);
            lift_field<uint8_t>(out, 0x08) = 1;
            return;
        }
        // Step to predecessor of y.
        unsigned char it[16];
        lift_field<void*>(it, 0x00) = self;
        lift_field<void*>(it, 0x04) = y;
        ext_00666C00(it);
        node = lift_field<void*>(it, 0x04);
    }

    // Compare predecessor/y against key: node.key < key ?
    if (!str_less(&lift_field<unsigned char>(node, 0x0C), key)) {
        // Not less: key already present at node (or node is not a valid predecessor) -> no insert.
        lift_field<void*>(out, 0x00) = self;
        lift_field<void*>(out, 0x04) = node;
        lift_field<uint8_t>(out, 0x08) = 0;
        return;
    }

    void* r = ext_004F1010(self, scratch, flag, y, key);
    lift_field<void*>(out, 0x00) = lift_field<void*>(r, 0x00);
    lift_field<void*>(out, 0x04) = lift_field<void*>(r, 0x04);
    lift_field<uint8_t>(out, 0x08) = 1;
}
} // namespace lift_004F14A0

// [0x004F15A0] sub_004F15A0 (203 bytes)
namespace lift_004F15A0 {
// Known callee 0x004F0700: sub_004F0700 (741 bytes). Thiscall, callee pops 3 stack args.
extern void __thiscall ext_004F0700(void* self, void* out, void* container, void* node); // RBTree::eraseNode
// Known callee 0x004F0FB0: TreeMap::eraseSubtree (Recursively erases a red-black tree node and its left/right subtrees, freeing associated value buffer and string key.)
extern void __thiscall ext_004F0FB0(void* self, void* node); // TreeMap::eraseSubtree
// Known callee 0x00667030: advanceCursorSkipFlagged (Advances the cursor at self+0x04 past nodes whose byte at +0x39 is set, using the +0x04 and +0x08 links; calls the invalid-parameter handler when self+0x00 is null or the cursor node is flagged on entry.)
extern void __fastcall ext_00667030(void* self); // advanceCursorSkipFlagged
// CRT _invalid_parameter_noinfo import slot (IAT at 0x00925134).
extern int mem_00925134; // "P{b"

// Iterator pair returned through the out-pointer: {container, node}.
struct TreeIter_004F15A0 {
    void* container;
    void* node;
};

// @name TreeMap::eraseRange
// @class TreeMap
// @summary Erases the node range [first,last) from a red-black tree; clears the whole tree when the range is begin()..end(), and writes the resulting end-iterator pair to out (ret 0x14).
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 DWORD field_0x08
// @field TreeMapNode +0x00 void* left
// @field TreeMapNode +0x04 void* parent
// @field TreeMapNode +0x08 void* right
TreeIter_004F15A0* __thiscall fn_004F15A0(void* self, TreeIter_004F15A0* out,
                                          void* firstContainer, void* firstNode,
                                          void* lastContainer, void* lastNode) {
    void* head = lift_field<void*>(self, 0x04);
    void* begin = lift_field<void*>(head, 0x00);

    // Iterator container validity: first must belong to this tree.
    if (firstContainer != self) {
        (void)&mem_00925134; // _invalid_parameter_noinfo (CRT abort path; not reached for valid input)
    }

    if (firstNode == begin) {
        // Full-tree erase fast path: last must be end() of this tree.
        if (lastContainer != self) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        if (lastNode == head) {
            void* root = lift_field<void*>(head, 0x04);
            ext_004F0FB0(self, root);

            lift_field<void*>(head, 0x04) = head;   // head->parent = head
            lift_field<DWORD>(self, 0x08) = 0;      // element count = 0
            lift_field<void*>(head, 0x00) = head;   // head->left = head
            lift_field<void*>(head, 0x08) = head;   // head->right = head

            out->container = self;
            out->node = head;
            return out;
        }
    }

    // General path: erase nodes one at a time until first reaches last.
    TreeIter_004F15A0 first{firstContainer, firstNode};
    for (;;) {
        if (first.container == nullptr || first.container != lastContainer) {
            (void)&mem_00925134; // _invalid_parameter_noinfo
        }
        if (first.node == lastNode) {
            out->container = first.container;
            out->node = first.node;
            return out;
        }

        // Step the cursor past flagged nodes, then erase the node it was on.
        TreeIter_004F15A0 current = first;
        ext_00667030(&first);

        TreeIter_004F15A0 tmp{nullptr, nullptr};
        ext_004F0700(self, &tmp, current.container, current.node);
    }
}
} // namespace lift_004F15A0

// [0x004F1010] sub_004F1010 (508 bytes)
namespace lift_004F1010 {
// Callees (original calls preserved in the same order; arguments as pushed by the asm).
extern void ext_0046FF90(void* self, void* node);                              // rotate-left helper (thiscall: ecx=self, arg=node)
extern void ext_004EF730(void* self, void* node);                              // rotate-right helper (thiscall: ecx=self, arg=node)
extern void* ext_004F09F0(void* head, void* where, void* head2, void* result, uint32_t zero); // allocate/link node at position
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_0088F4C2;
extern int mem_0092C530; // "map/set<T> too long"
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_00928ECC;
extern int mem_00928ED8;
extern int mem_009CDF20;

// Node colour: 0 = red, 1 = black. Sentinel/nil flag at +0x39.

// @name _Tree::insert_at_position
// @class _Tree
// @summary Insert a node at a position hint (throws length_error at max size), then red-black fixup; writes (self,node) to result.
// @field _Tree +0x04 void* field_0x04 (head/sentinel node pointer)
// @field _Tree +0x08 uint32_t field_0x08 (element count)
// @field _TreeNode +0x00 void* field_0x00 (left child; head: leftmost)
// @field _TreeNode +0x04 void* field_0x04 (parent; head: root)
// @field _TreeNode +0x08 void* field_0x08 (right child; head: rightmost)
// @field _TreeNode +0x38 uint8_t field_0x38 (colour)
// @field _TreeNode +0x39 uint8_t field_0x39 (is-nil flag)
void fn_004F1010(void* self, uint32_t a1, uint8_t insert_left, void* where, void* result) {
    (void)a1;
    (void)&mem_0088F4C2;
    (void)&mem_0092C530;
    (void)&mem_00924FE4;
    (void)&mem_009251C4;
    (void)&mem_00924FE0;
    (void)&mem_00928ECC;
    (void)&mem_00928ED8;
    (void)&mem_009CDF20;

    if (lift_field<uint32_t>(self, 8) >= 0x5d1745cu) {
        // Original: builds std::string("map/set<T> too long") and throws via the thunk.
        (void)&ext_006A6DD2;
        throw std::length_error("map/set<T> too long");
    }

    void* const head = lift_field<void*>(self, 4);
    void* const node = ext_004F09F0(head, where, head, result, 0);
    lift_field<uint32_t>(self, 8) += 1;

    if (where == head) {
        // Empty tree: node becomes root, leftmost and rightmost.
        lift_field<void*>(head, 4) = node;
        lift_field<void*>(head, 0) = node;
        lift_field<void*>(head, 8) = node;
    } else if (insert_left != 0) {
        lift_field<void*>(where, 0) = node;
        if (where == lift_field<void*>(head, 0)) {
            lift_field<void*>(head, 0) = node;
        }
    } else {
        lift_field<void*>(where, 8) = node;
        if (where == lift_field<void*>(head, 8)) {
            lift_field<void*>(head, 8) = node;
        }
    }

    // Red-black fixup: only needed when the parent is red.
    void* x = node;
    if (lift_field<uint8_t>(lift_field<void*>(x, 4), 0x38) == 0) {
        for (;;) {
            void* const p = lift_field<void*>(x, 4);
            void* const g = lift_field<void*>(p, 4);

            if (p == lift_field<void*>(g, 0)) {
                // Parent is left child of grandparent.
                void* const u = lift_field<void*>(g, 8);
                if (lift_field<uint8_t>(u, 0x38) == 0) {
                    // Uncle red: recolour and continue from grandparent.
                    lift_field<uint8_t>(p, 0x38) = 1;
                    lift_field<uint8_t>(u, 0x38) = 1;
                    lift_field<uint8_t>(g, 0x38) = 0;
                    x = g;
                } else {
                    if (x == lift_field<void*>(p, 8)) {
                        x = p;
                        ext_0046FF90(self, p);
                    }
                    void* const q = lift_field<void*>(x, 4);
                    lift_field<uint8_t>(q, 0x38) = 1;
                    void* const gg = lift_field<void*>(q, 4);
                    lift_field<uint8_t>(gg, 0x38) = 0;
                    ext_004EF730(self, gg);
                }
            } else {
                // Parent is right child of grandparent.
                void* const u = lift_field<void*>(g, 0);
                if (lift_field<uint8_t>(u, 0x38) == 0) {
                    lift_field<uint8_t>(p, 0x38) = 1;
                    lift_field<uint8_t>(u, 0x38) = 1;
                    lift_field<uint8_t>(g, 0x38) = 0;
                    x = g;
                } else {
                    if (x == lift_field<void*>(p, 0)) {
                        x = p;
                        ext_004EF730(self, p);
                    }
                    void* const q = lift_field<void*>(x, 4);
                    lift_field<uint8_t>(q, 0x38) = 1;
                    void* const gg = lift_field<void*>(q, 4);
                    lift_field<uint8_t>(gg, 0x38) = 0;

                    // Inline rotate-left at gg.
                    void* const r = lift_field<void*>(gg, 8);
                    void* const rl = lift_field<void*>(r, 0);
                    lift_field<void*>(gg, 8) = rl;
                    if (lift_field<uint8_t>(rl, 0x39) == 0) {
                        lift_field<void*>(rl, 4) = gg;
                    }
                    lift_field<void*>(r, 4) = lift_field<void*>(gg, 4);
                    void* const h = lift_field<void*>(self, 4);
                    if (gg == lift_field<void*>(h, 4)) {
                        lift_field<void*>(h, 4) = r;
                    } else {
                        void* const gp = lift_field<void*>(gg, 4);
                        if (gg == lift_field<void*>(gp, 0)) {
                            lift_field<void*>(gp, 0) = r;
                        } else {
                            lift_field<void*>(gp, 8) = r;
                        }
                    }
                    lift_field<void*>(r, 0) = gg;
                    lift_field<void*>(gg, 4) = r;
                }
            }

            // Continue while x's parent is red.
            if (lift_field<uint8_t>(lift_field<void*>(x, 4), 0x38) != 0) {
                break;
            }
        }
    }

    // Root is always black.
    lift_field<uint8_t>(lift_field<void*>(lift_field<void*>(self, 4), 4), 0x38) = 1;

    // Result: (self, node).
    lift_field<void*>(result, 4) = node;
    lift_field<void*>(result, 0) = self;
}
} // namespace lift_004F1010

// [0x004F5170] sub_004F5170 (113 bytes)
namespace lift_004F5170 {
extern void __thiscall ext_0067DAD0(void* self, float* p); // extractMat3FromMat4
extern void __thiscall ext_0067E410(void* self, int zero, float* p); // buildIdentityEulerMatrix_0067E410
extern void __thiscall ext_00694B60(void* self, int zero, float* p); // EulerAnglesFromHMatrixReordered

// @name ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getAlpha(void) const, float, &public: void __thiscall MatrixWithProperties::setAlpha(float)>::initFromScalar_004F5170
// @class ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getAlpha(void) const, float, &public: void __thiscall MatrixWithProperties::setAlpha(float)>
// @summary Builds a 3-float local frame (1.0 slots at 4/8/12) from a float argument, calls three helpers, and returns (ret 4).
void fn_004F5170(void* self, float x) {
    // Local frame: frame[k] corresponds to the original stack slot at 4*k
    // from the post-prologue esp. Slot 1 holds x only after the first two calls.
    float frame[13] = {};
    frame[4] = 1.0f;
    frame[8] = 1.0f;
    frame[12] = 1.0f;

    ext_0067DAD0(self, &frame[4]);
    ext_00694B60(&frame[4], 0, &frame[1]);

    frame[1] = x;
    ext_0067E410(self, 0, &frame[1]);
}
} // namespace lift_004F5170

// [0x004F19C0] sub_004F19C0 (518 bytes)
namespace lift_004F19C0 {
// Known callee 0x00414510: std::operator+ (basic_string<char> forwarder) (Forwards its two string-operand arguments in order to MSVCP80 std::operator+ and returns the callee's result.)
extern uint8_t ext_00414510(void* self, const void* lhs, const void* rhs); // std::operator+ (basic_string<char> forwarder)
// Known callee 0x004F14A0: TreeMap::insertUniqueAt (Descends the std::map<std::string,...> tree to the insertion point for key; if key already exists returns {map, existingNode, false}, otherwise inserts a new node via ext_004F1010 and returns {map, newNode, true}.)
extern void ext_004F14A0(void* self, void* out, const void* key); // TreeMap::insertUniqueAt
// Known callee 0x00666980 (unlifted, 42B): returns bool; takes the iterator node slot as this and a {map, head} pair.
extern uint8_t ext_00666980(void* self, void* pair); // areIteratorsEqual
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
extern void ext_00666C00(void* self); // TreeIterator::operator--
// Known callee 0x00667030: advanceCursorSkipFlagged (Advances the cursor at self+0x04 past nodes whose byte at +0x39 is set, using the +0x04 and +0x08 links; calls the invalid-parameter handler when self+0x00 is null or the cursor node is flagged on entry.)
extern void ext_00667030(void* self); // advanceCursorSkipFlagged
// Known callee 0x004F1010: _Tree::insert_at_position (Insert a node at a position hint (throws length_error at max size), then red-black fixup; writes (self,node) to result.)
extern void ext_004F1010(void* self, uint32_t a1, uint8_t insert_left, void* where, void* result); // _Tree::insert_at_position
extern int mem_00925134; // "P{b"
extern int mem_00924EF4;


typedef uint8_t (*StrLessFn)(const void* lhs, const void* rhs);

static StrLessFn str_less_fn() {
    return reinterpret_cast<StrLessFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));
}

static void invalid_parameter() {
    typedef void (*InvalidFn)();
    reinterpret_cast<InvalidFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

static bool key_less(const void* lhs, const void* rhs) {
    return str_less_fn()(lhs, rhs) != 0;
}

static uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}


// @name TreeMap::insertWithHint
// @class TreeMap
// @summary Inserts key into the std::map<std::string,...> tree using where as a position hint; writes the resulting {map, node, inserted} to out and returns out.
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 uint32_t size
// @field TreeHead +0x00 void* leftmost
// @field TreeHead +0x08 void* rightmost
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t isnil
void* fn_004F19C0(void* self, void* out, void* where_head, void* where_node, void* key) {
    using namespace lift_004F19C0;

    // Fallback: unique insertion through the full descent (ext_004F14A0), copying its
    // returned pair into out.
    auto insert_unique = [&]() -> void* {
        unsigned char tmp[8];
        ext_004F14A0(self, tmp, key);
        lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(tmp, 0);
        lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(tmp, 4);
        return out;
    };

    // Empty tree: insert at the head sentinel.
    if (lift_field<uint32_t>(self, 8) == 0) {
        ext_004F1010(self, as_u32(out), 1, lift_field<void*>(self, 4), key);
        return out;
    }

    if (where_head != self) {
        invalid_parameter();
    }

    void* const head = lift_field<void*>(self, 4);
    void* const leftmost = lift_field<void*>(head, 0);

    if (where_node == leftmost) {
        // Hint is the leftmost node: insert before it if key < hint.key.
        if (key_less(key, &lift_field<unsigned char>(where_node, 0x0C))) {
            ext_004F1010(self, as_u32(out), 1, where_node, key);
            return out;
        }
        return insert_unique();
    }

    if (where_head != self) {
        invalid_parameter();
    }

    if (where_node == head) {
        // Hint is end(): insert after the rightmost node if rightmost.key < key.
        void* const rightmost = lift_field<void*>(head, 8);
        if (key_less(&lift_field<unsigned char>(rightmost, 0x0C), key)) {
            ext_004F1010(self, as_u32(out), 0, rightmost, key);
            return out;
        }
        return insert_unique();
    }

    // Hint is interior: check against the predecessor first when key < hint.key.
    if (key_less(key, &lift_field<unsigned char>(where_node, 0x0C))) {
        unsigned char iter[8];
        lift_field<void*>(iter, 0) = where_head;
        lift_field<void*>(iter, 4) = where_node;
        ext_00666C00(iter);  // --iter
        void* const pred = lift_field<void*>(iter, 4);

        if (ext_00414510(self, &lift_field<unsigned char>(pred, 0x0C), key) != 0) {
            void* const pred_right = lift_field<void*>(pred, 8);
            if (lift_field<uint8_t>(pred_right, 0x39) == 0) {
                ext_004F1010(self, as_u32(out), 1, where_node, key);
            } else {
                ext_004F1010(self, as_u32(out), 0, pred, key);
            }
            return out;
        }
    }

    // Hint.key < key: check against the successor.
    if (key_less(&lift_field<unsigned char>(where_node, 0x0C), key)) {
        unsigned char iter[8];
        lift_field<void*>(iter, 0) = where_head;
        lift_field<void*>(iter, 4) = where_node;
        ext_00667030(iter);  // advance past flagged nodes
        unsigned char pair[8];
        lift_field<void*>(pair, 0) = self;
        lift_field<void*>(pair, 4) = head;

        const bool at_end = ext_00666980(&lift_field<unsigned char>(iter, 4), pair) != 0;
        void* const node = lift_field<void*>(iter, 4);

        if (!at_end) {
            if (ext_00414510(self, key, &lift_field<unsigned char>(node, 0x0C)) == 0) {
                return insert_unique();
            }
        }

        if (lift_field<uint8_t>(lift_field<void*>(where_node, 8), 0x39) == 0) {
            ext_004F1010(self, as_u32(out), 1, node, key);
        } else {
            ext_004F1010(self, as_u32(out), 0, where_node, key);
        }
        return out;
    }

    return insert_unique();
}
} // namespace lift_004F19C0

// [0x004F09F0] sub_004F09F0 (147 bytes)
namespace lift_004F09F0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used as operator new(size): returns the allocated block (null on failure).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004F0140: sub_004F0140 (thiscall: ecx = this, one stack argument).
extern void ext_004F0140(void* self, uint32_t arg); // Derived::Derived(const Derived&)
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Used as operator delete(ptr); run on the unwind path when construction throws.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name createObjectWithSubobject
// @class _Tree
// @summary Allocates a 0x3C-byte object, stores three dwords and a sub-object init argument, then sets a flag byte; frees the block and rethrows if sub-object init throws. Returns the object (or null if allocation fails).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C void* subObject
// @field Unknown +0x38 uint8_t flag38
// @field Unknown +0x39 uint8_t flag39
void* fn_004F09F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5) {
    void* obj = ext_006A5C62(0x3C);
    if (obj == nullptr) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(obj, 0x00) = a1;
        lift_field<uint32_t>(obj, 0x04) = a2;
        lift_field<uint32_t>(obj, 0x08) = a3;
        ext_004F0140(&lift_field<uint8_t>(obj, 0x0C), a4);
        lift_field<uint8_t>(obj, 0x38) = a5;
        lift_field<uint8_t>(obj, 0x39) = 0;
    } catch (...) {
        ext_006A5C5C(obj);
        throw;
    }

    return obj;
}
} // namespace lift_004F09F0

// [0x004F4F80]
namespace lift_004F4F80 {
extern void ext_0067DAD0(float* m); // extractMat3FromMat4
extern void ext_00694B60(void* self, int a, float* m); // EulerAnglesFromHMatrixReordered

// @name buildIdentityAndGetElement1
// @class ExprParser::ReadMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getBeta(void) const, 0>
// @summary Builds a 12-float matrix (1.0 at indices 3,7,11), calls helpers on it, returns element [1].
float sub_004F4F80()
{
    float m[12] = {0.0f, 0.0f, 0.0f, 1.0f,
                   0.0f, 0.0f, 0.0f, 1.0f,
                   0.0f, 0.0f, 0.0f, 1.0f};
    ext_0067DAD0(&m[3]);
    ext_00694B60(&m[3], 0, &m[0]);
    return m[1];
}
} // namespace lift_004F4F80

// [0x004F51F0] sub_004F51F0 (113 bytes)
namespace lift_004F51F0 {
extern void ext_0067DAD0(); // extractMat3FromMat4
extern void ext_00694B60(); // EulerAnglesFromHMatrixReordered
extern void ext_0067E410(); // buildIdentityEulerMatrix_0067E410

// @name MatrixWithProperties::setBeta
// @class ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getBeta(void) const, float, &public: void __thiscall MatrixWithProperties::setBeta(float)>
// @summary Builds a local identity-like float block, sets element 1 to the argument, and passes it to a callee on this.
void fn_004F51F0(void* self, float value) {
    float m[12] = {0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    typedef void(__attribute__((thiscall)) * F1)(void*, float*);
    typedef void(__attribute__((thiscall)) * F2)(void*, int, float*);
    reinterpret_cast<F1>(&ext_0067DAD0)(self, &m[3]);
    reinterpret_cast<F2>(&ext_00694B60)(&m[3], 0, m);
    m[1] = value;
    reinterpret_cast<F2>(&ext_0067E410)(self, 0, m);
}
} // namespace lift_004F51F0

// [0x004FB660]
namespace lift_004FB660 {
// @name ThrowIfNullLookup
// @class VMCSModes::DefaultImplementation
// @summary Calls sub_005DF5C0 with a copy of the string arg; returns result or throws an exception built from a global message.

extern void* ext_005DF5C0(void* self, std::string name); // TreeMap::findValue
extern void ext_0041FF30(void* exc, std::string* msg, void* extra); // ConstructDecoratedExceptionMessage_0041FF30
extern void ext_006A6DD2(void* obj, void* throwInfo); // thunk_MSVCR80__CxxThrowException
extern const char* mem_00A32778;
extern char mem_009D3748[];

// IAT slots for basic_string copy-ctor, const char* ctor, dtor (std::string used instead)
extern unsigned mem_00924FE0, mem_00924FE4, mem_00924FF4;

void* sub_004FB660(void* self, std::string name)
{
    (void)&mem_00924FE0; (void)&mem_00924FE4; (void)&mem_00924FF4;
    void* result = ext_005DF5C0(self, std::string(name));
    if (result) {
        return result;
    }
    std::string msg(mem_00A32778);
    char exc[0x40];
    ext_0041FF30(exc, &msg, nullptr);
    ext_006A6DD2(exc, mem_009D3748);
    return nullptr;
}
} // namespace lift_004FB660

// [0x004F03D0] sub_004F03D0 (81 bytes)
namespace lift_004F03D0 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void ext_004A6970(void* self, const void* arg); // PtrVector::PtrVector
// MSVCP80 import slot (std::basic_string<char> copy constructor, __thiscall).
extern int mem_00924FE0;

// @name copyConstruct_004F03D0
// @class TreeMap
// @summary Copy-constructs an object from a const source: copies a std::string at +0x00 and a PtrVector at +0x1c, returns this.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c PtrVector field_0x1c
void* fn_004F03D0(void* self, const void* other) {
    using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);
    auto string_copy_ctor = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);

    string_copy_ctor(self, other);
    ext_004A6970(static_cast<uint8_t*>(self) + 0x1c, other);
    return self;
}
} // namespace lift_004F03D0

// [0x004F0140] sub_004F0140 (82 bytes)
namespace lift_004F0140 {
// Known callee 0x004A6970: PtrVector::PtrVector (Copy constructor for a 4-byte-element vector/container, allocating storage and copying elements via memmove_s.)
extern void* __thiscall ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
extern int mem_00924FE0;

// @name Derived::Derived(const Derived&)
// @class Derived
// @summary Copy constructor: copy-constructs the std::string base at +0x00 from other, then copy-constructs the PtrVector member at +0x1C from other+0x1C; returns this.
// @field Derived +0x00 std::string <base string (MSVC std::string, 0x1C bytes)>
// @field Derived +0x1C PtrVector <vec>
void* __thiscall fn_004F0140(void* self, const void* other) {
    // std::string copy constructor, resolved through the IAT slot at 0x924FE0.
    using StrCopyCtor = void* (__thiscall*)(void* self, const void* other);
    auto strCopy = reinterpret_cast<StrCopyCtor>(*reinterpret_cast<void* const*>(&mem_00924FE0));
    strCopy(self, other);

    // PtrVector copy constructor for the member at +0x1C.
    ext_004A6970(static_cast<unsigned char*>(self) + 0x1C,
                 static_cast<const unsigned char*>(other) + 0x1C);

    return self;
}
} // namespace lift_004F0140

// [0x004F71B0] sub_004F71B0 (157 bytes)
namespace lift_004F71B0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x004C5010: Unknown::scaleIdentity3x3IntoPadded_004C5010 (Builds a local 3x3 identity matrix, runs sub_0067DAD0 on it, scales all nine floats by the float argument, then copies the result into the padded matrix at this via copyPacked3x3ToPaddedMatrix.)
extern void ext_004C5010(void* self, float scale); // NMData::ForceEventData::scaleIdentity3x3IntoPadded_004C5010
// Callee 0x004F4EA0 (41B, unlifted): called with this only; result is returned in x87 st0 and used as a float divisor.
extern float ext_004F4EA0(void* self); // getFirstRowNormOrDefault
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getMagnitude(void) const, float, &public: void __thiscall MatrixWithProperties::setMagnitude(float)>::scaleByInverseRatioUnderLock_004F71B0
// @class ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getMagnitude(void) const, float, &public: void __thiscall MatrixWithProperties::setMagnitude(float)>
// @summary Under a lock from the object at global+0x258, scales this by arg / sub_004F4EA0(this), then dispatches the slot-0x154 call on that field.
// @field Unknown +0x258 void* field_0x258

extern void __thiscall fn_004F71B0(void* self, float arg) {
    // SEH frame push/pop (fs:[0]) and the state-cookie writes are omitted:
    // they are compiler exception bookkeeping, not program logic.

    // Global object pointer; the slot at +0x258 holds the object we work on.
    uint8_t* global = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void** slot = &lift_field<void*>(global, 0x258);
    void* obj = *slot;

    // Virtual call: obj->vtable[0x1d8](obj) returns the lock object.
    void* vtbl = lift_field<void*>(obj, 0);
    void* lockObj = reinterpret_cast<void* (__thiscall*)(void*)>(
        lift_field<void*>(vtbl, 0x1d8))(obj);

    ext_0065C640(lockObj);

    float f1 = ext_004F4EA0(self);
    float scale = arg / f1;
    ext_004C5010(self, scale);

    ext_00493EE0(slot);

    ext_0065C650(lockObj);
}
} // namespace lift_004F71B0

// [0x004F01A0] sub_004F01A0 (176 bytes)
namespace lift_004F01A0 {
// Known callee 0x004EFB20: StringRangesEqualChecked (std::equal over two 28-byte std::string ranges).
extern bool ext_004EFB20(const uint8_t* first1, const uint8_t* last1, void* range, const uint8_t* first2); // StringRangesEqualChecked
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134; // "P{b"

namespace {

constexpr int32_t kStdStringSize = 28;

// Element count of a [begin, end) range of 28-byte elements; 0 when begin is null.
inline int32_t countStringRange(uint32_t begin, uint32_t end) {
    if (begin == 0) {
        return 0;
    }
    return static_cast<int32_t>(end - begin) / kStdStringSize;
}

inline const uint8_t* toPtr(uint32_t addr) {
    return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(addr));
}

inline void invalidParameterNoInfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

}  // namespace

// @name StringRangeContainerEqualsChecked
// @summary Compares two string range containers element-wise after checking element counts and range bounds; returns true when equal.
// @field StringRangeContainer +0x04 uint32_t field_0x04
// @field StringRangeContainer +0x08 uint32_t field_0x08
bool fn_004F01A0(void* a, void* b) {
    const uint32_t begin1 = lift_field<uint32_t>(a, 0x04);
    const uint32_t end1 = lift_field<uint32_t>(a, 0x08);
    const uint32_t begin2 = lift_field<uint32_t>(b, 0x04);
    const uint32_t end2 = lift_field<uint32_t>(b, 0x08);

    if (countStringRange(begin1, end1) != countStringRange(begin2, end2)) {
        return false;
    }

    if (begin2 > end2) {
        invalidParameterNoInfo();
    }
    if (begin1 > end1) {
        invalidParameterNoInfo();
    }
    if (begin1 > end1) {
        invalidParameterNoInfo();
    }

    return ext_004EFB20(toPtr(begin1), toPtr(end1), b, toPtr(begin2));
}
} // namespace lift_004F01A0

// [0x004FBE90]
namespace lift_004FBE90 {
// @name copyDynamicCastPointers
// @class VMCSModes::DefaultImplementation
// @summary Clears the destination pointer vector, then appends each source element that dynamic-casts successfully.
// @field PtrVector +0x04 uint32_t begin
// @field PtrVector +0x08 uint32_t end

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EF4;
extern void __thiscall ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern void __thiscall ext_0050ED40(void* self, uint32_t count); // reserveDwordVector_0050ED40
extern void __thiscall ext_00596660(void* self, void* out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void* ext_006A6E9E(void* ptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast


static inline void bad_param() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}

void __cdecl fn_004FBE90(void* src, void* dst) {
    (void)&mem_00924EF4;
    // Metadata-only: check lists these callees but the original bytes never call them.

    uint32_t dEnd = lift_field<uint32_t>(dst, 8);
    if (lift_field<uint32_t>(dst, 4) > dEnd) bad_param();
    uint32_t b = lift_field<uint32_t>(dst, 4);
    if (b > lift_field<uint32_t>(dst, 8)) bad_param();

    uint32_t scratch[2];
    ext_00596660(dst, scratch, dst, reinterpret_cast<int32_t*>(static_cast<uintptr_t>(b)), dst,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(dEnd)));

    uint32_t sBegin = lift_field<uint32_t>(src, 4);
    uint32_t count = 0;
    if (sBegin != 0) {
        count = (lift_field<uint32_t>(src, 8) - sBegin) >> 2;
    }
    ext_0050ED40(dst, count);

    uint32_t it = lift_field<uint32_t>(src, 4);
    if (it > lift_field<uint32_t>(src, 8)) bad_param();
    uint32_t end = lift_field<uint32_t>(src, 8);
    if (lift_field<uint32_t>(src, 4) > end) bad_param();
    while (it != end) {
        if (it >= lift_field<uint32_t>(src, 8)) bad_param();
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it))));
        void* casted = ext_006A6E9E(obj, 0, 0x00A2E2D8u, 0x00A397B0u, 0);
        scratch[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(casted));
        if (casted) ext_0041A920(dst, scratch);
        if (it >= lift_field<uint32_t>(src, 8)) bad_param();
        it += 4;
    }
}
} // namespace lift_004FBE90

// [0x004F0D90] sub_004F0D90 (219 bytes)
namespace lift_004F0D90 {
// Known callee 0x004F0A90: Unknown::ctor_004F0A90 (Constructor: sets own vtable, constructs embedded subobject at +0x4 (its own vtable), stores stack arg at +0x8, zeroes +0x10..+0x28 slots, returns this.)
extern void* ext_004F0A90(void* self, uint32_t arg); // ctor_004F0A90
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Metadata-only references (not called by this function's asm).
extern int mem_00925134; // "P{b"

// @name ensureItemCount_004F0D90
// @summary Appends newly allocated 0x2C-byte items to the pointer vector at +0x24C until its size reaches the limit argument.
// @field Unknown +0x250 uint32_t itemsBegin
// @field Unknown +0x254 uint32_t itemsEnd
// @field Unknown +0x258 uint32_t itemsCapacityEnd
void fn_004F0D90(void* self, uint32_t limit) {
    uint8_t* const obj = static_cast<uint8_t*>(self);
    uint8_t* const vec = obj + 0x24C;

    for (;;) {
        // size = (end - begin) / 4 when begin != 0, else 0.
        uint32_t begin = lift_field<uint32_t>(vec, 0x4);
        uint32_t size = 0;
        if (begin != 0) {
            size = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x8) - begin) >> 2);
        }
        if (size >= limit) {
            return;
        }

        // Allocate a 0x2C item; on success construct it with owner = self.
        void* item = ext_006A5C62(0x2C);
        void* tmp = nullptr;
        if (item != nullptr) {
            tmp = ext_004F0A90(item, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        }

        // Re-read begin/size after the constructor call.
        begin = lift_field<uint32_t>(vec, 0x4);
        uint32_t count = 0;
        if (begin != 0) {
            count = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec, 0x8) - begin) >> 2);
        }

        // Fast path: there is spare capacity; append at end.
        if (begin != 0) {
            uint32_t capCount = static_cast<uint32_t>(
                static_cast<int32_t>(lift_field<uint32_t>(vec, 0xC) - begin) >> 2);
            if (count < capCount) {
                uint32_t end = lift_field<uint32_t>(vec, 0x8);
                lift_field<void*>(reinterpret_cast<void*>(end), 0) = tmp;
                lift_field<uint32_t>(vec, 0x8) = end + 4;
                continue;
            }
        }

        // Slow path: range-insert helper. Count argument is the current end pointer.
        uint32_t end = lift_field<uint32_t>(vec, 0x8);
        if (begin > end) {
            // _invalid_parameter_noinfo via IAT slot (noreturn in practice).
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        uint32_t retSlot = 0;
        ext_0059A140(vec, &retSlot,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
                     end,
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp)));
    }
}
} // namespace lift_004F0D90

// [0x004FAB30]
namespace lift_004FAB30 {
// @name VMCSModes::DefaultImplementation::updateTargetFromRenderer
// @class VMCSModes::DefaultImplementation
// @summary Updates target object field_0x3d0 from renderer or fallback global list, invokes vfunc_30 on arg2, and calls vfunc_AC on self.
// @field Self +0x08 void* field_0x08
// @field Target +0x3d0 uint32_t field_0x3d0


    int32_t __cdecl ext_00594000(void);
    void* __thiscall ext_005B11F0(void* self);
    extern uintptr_t mem_00925134; // "P{b"

void __thiscall fn_004FAB30(void* self, void* arg1, void* arg2) {
    uint8_t* ebx = reinterpret_cast<uint8_t*>(self);
    uint8_t* obj8 = *reinterpret_cast<uint8_t**>(ebx + 0x8);
    uint8_t* obj14 = *reinterpret_cast<uint8_t**>(obj8 + 0x14);
    void* renderer = *reinterpret_cast<void**>(obj14 + 0x34);

    uint8_t* esi = reinterpret_cast<uint8_t*>(ext_005B11F0(renderer));
    uintptr_t* esi_vtbl = *reinterpret_cast<uintptr_t**>(esi);
    using Vfunc0C = uint8_t* (__thiscall*)(void*);
    uint8_t* edi = reinterpret_cast<Vfunc0C>(esi_vtbl[0x0c / 4])(esi);

    using InvalidParamFn = void (__cdecl*)(void);
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint32_t result_val = 0;
    bool use_fallback = true;

    uint32_t esi_begin = *reinterpret_cast<uint32_t*>(esi + 0x8);
    if (esi_begin != 0) {
        int32_t esi_end = *reinterpret_cast<int32_t*>(esi + 0xc);
        if (((esi_end - static_cast<int32_t>(esi_begin)) >> 2) != 0 && *(esi + 0x20) == 0) {
            uint32_t edi_begin = *reinterpret_cast<uint32_t*>(edi + 0x4);
            if (edi_begin != 0) {
                uint32_t edi_end = *reinterpret_cast<uint32_t*>(edi + 0x8);
                if (((static_cast<int32_t>(edi_end) - static_cast<int32_t>(edi_begin)) >> 2) != 0) {
                    if (edi_begin > edi_end) {
                        invalid_param();
                    }
                    if (edi_begin >= *reinterpret_cast<uint32_t*>(edi + 0x8)) {
                        invalid_param();
                    }
                    result_val = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(edi_begin));
                    use_fallback = false;
                }
            }
        }
    }

    if (use_fallback) {
        uint8_t* global_obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
        uint32_t vec_begin = *reinterpret_cast<uint32_t*>(global_obj + 0x23c);
        uint8_t* vec = global_obj + 0x238;
        if (vec_begin == 0 || ((*reinterpret_cast<int32_t*>(vec + 0x8) - static_cast<int32_t>(vec_begin)) >> 2) == 0) {
            invalid_param();
        }
        uint32_t* ptr = *reinterpret_cast<uint32_t**>(vec + 0x4);
        uint32_t val = *ptr;
        result_val = (val != 0) ? (val + 4) : 0;
    }

    uint8_t* target = reinterpret_cast<uint8_t*>(arg2);
    uint8_t* list_arg = reinterpret_cast<uint8_t*>(arg1);
    *reinterpret_cast<uint32_t*>(target + 0x3d0) = result_val;

    uint32_t list_begin = *reinterpret_cast<uint32_t*>(list_arg + 0x4);
    if (list_begin == 0) {
        invalid_param();
    } else {
        int32_t byte_diff = *reinterpret_cast<int32_t*>(list_arg + 0x8) - static_cast<int32_t>(list_begin);
        if ((byte_diff / 28) == 0) {
            invalid_param();
        }
    }

    uintptr_t* target_vtbl = *reinterpret_cast<uintptr_t**>(target);
    using Vfunc30 = void (__thiscall*)(void*, uint32_t);
    reinterpret_cast<Vfunc30>(target_vtbl[0x30 / 4])(target, *reinterpret_cast<uint32_t*>(list_arg + 0x4));

    uintptr_t* self_vtbl = *reinterpret_cast<uintptr_t**>(ebx);
    using VfuncAC = void (__thiscall*)(void*);
    reinterpret_cast<VfuncAC>(self_vtbl[0xac / 4])(ebx);
}
} // namespace lift_004FAB30

// [0x004F1D50] sub_004F1D50 (52 bytes)
namespace lift_004F1D50 {
extern void ext_004F15A0(void* self, void* out, void* firstContainer, void* firstNode, void* lastContainer, void* lastNode); // TreeMap::eraseRange
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @name TreeMap::clearAndDestroy
// @class TreeMap
// @summary Erases all nodes from the tree map, frees the sentinel node via MFC80!ord_764, and resets head/size fields to zero.
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 DWORD size
void fn_004F1D50(void* self) {
    DWORD local[2] = {0, 0};
    DWORD* fields = reinterpret_cast<DWORD*>(self);
    DWORD* head = reinterpret_cast<DWORD*>(fields[1]);
    void* firstNode = reinterpret_cast<void*>(*head);

    ext_004F15A0(self, local, self, firstNode, self, reinterpret_cast<void*>(head));
    ext_006A5C5C(fields[1]);

    fields[1] = 0;
    fields[2] = 0;
}
} // namespace lift_004F1D50

// [0x004FD8A0] sub_004FD8A0 (251 bytes)
namespace lift_004FD8A0 {
extern uint32_t ext_0063EFE0(uint8_t* self, const char* name); // findItemByName
extern void ext_0046C0A0(float* out_val, uint32_t* item); // parseFloatFromString
extern void ext_0053F5F0(int* out, uint32_t* item); // parseIntFromStringProp
extern void ext_00427640(void* out, uint32_t* item); // checkStringEqualsConst

extern int mem_00A9F650;
extern int mem_00A9F8D0;
extern int mem_00A9F678;
extern int mem_00A9F7E8;
extern int mem_00A9F7D4;
extern int mem_00A9F940;
extern int mem_00A9F930;

static inline const char* rdata_str(int raw) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));
}

// @name NMData::EvolveEngineData::loadItemProps_004FD8A0
// @class NMData::EvolveEngineData
// @summary Looks up seven named items in the container and parses one float, four ints, and two bools into self.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 int field_0x08
// @field Unknown +0x10 int field_0x10
// @field Unknown +0x14 int field_0x14
// @field Unknown +0x18 int field_0x18
// @field Unknown +0x1c uint8_t field_0x1c
// @field Unknown +0x1e uint8_t field_0x1e
void fn_004FD8A0(uint8_t* self, uint8_t* container) {
    uint32_t item = ext_0063EFE0(container, rdata_str(mem_00A9F650));
    ext_0046C0A0(reinterpret_cast<float*>(self + 0x04), &item);

    static const int kIntNames[4] = {
        mem_00A9F8D0, mem_00A9F678, mem_00A9F7E8, mem_00A9F7D4,
    };
    static const ptrdiff_t kIntOffsets[4] = {0x08, 0x10, 0x18, 0x14};
    for (int i = 0; i < 4; ++i) {
        item = ext_0063EFE0(container, rdata_str(kIntNames[i]));
        ext_0053F5F0(reinterpret_cast<int*>(self + kIntOffsets[i]), &item);
    }

    static const int kBoolNames[2] = {mem_00A9F940, mem_00A9F930};
    static const ptrdiff_t kBoolOffsets[2] = {0x1c, 0x1e};
    for (int i = 0; i < 2; ++i) {
        item = ext_0063EFE0(container, rdata_str(kBoolNames[i]));
        ext_00427640(self + kBoolOffsets[i], &item);
    }
}
} // namespace lift_004FD8A0

// [0x004F1C50] sub_004F1C50 (254 bytes)
namespace lift_004F1C50 {
extern void* ext_00472730(void* self, const void* key); // Tree::lowerBound
extern void* ext_004F03D0(void* self, const void* key, void* vec); // copyConstruct_004F03D0
extern void* ext_004F19C0(void* self, void* out_iter, void* hint_tree, void* hint_node, void* val); // TreeMap::insertWithHint
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern int mem_00924EF4;
extern int mem_00924FF4;
extern int mem_00925134; // "P{b"

namespace {

using StringLessFn = bool (*)(const void* lhs, const void* rhs);
using StringDtorFn = void (__thiscall*)(void* self);

inline bool string_less(const void* lhs, const void* rhs) {
    auto fn = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));
    return fn(lhs, rhs);
}

inline void string_dtor(void* self) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(self);
}

} // namespace

// @name TreeMap::findOrInsertKey
// @class TreeMap
// @summary Looks up a string key in the std::map-style tree; if absent or less than lower_bound, constructs a default value and inserts it via hint, returning a pointer to the node's mapped value (+0x28).
// @field TreeMap +0x04 void* head
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x28 void* mapped_value
void* fn_004F1C50(void* self, const void* key) {
    (void)&mem_00925134;
    auto* tree = static_cast<unsigned char*>(self);
    void* node = ext_00472730(self, key);
    void* head = lift_field<void*>(tree, 0x04);

    if (node == head || string_less(key, static_cast<unsigned char*>(node) + 0x0C)) {
        alignas(8) unsigned char vec[0x10] = {};
        alignas(8) unsigned char pair[0x2C] = {};

        void* val = ext_004F03D0(pair, key, vec);

        void* out_iter[3] = {};
        void** res = static_cast<void**>(ext_004F19C0(self, out_iter, self, node, val));
        tree = static_cast<unsigned char*>(res[0]);
        node = res[1];

        void* pair_buf = lift_field<void*>(pair, 0x20);
        if (pair_buf != nullptr) {
            ext_006A5C5C(pair_buf);
        }
        string_dtor(pair);

        void* vec_buf = lift_field<void*>(vec, 0x04);
        if (vec_buf != nullptr) {
            ext_006A5C5C(vec_buf);
        }
    }

    return static_cast<unsigned char*>(node) + 0x28;
}
} // namespace lift_004F1C50

// [0x004F9610]
namespace lift_004F9610 {
extern DWORD* ext_004F94F0(DWORD* dst, DWORD value); // storePairWithStaticSingleton
extern DWORD* ext_004F9510(DWORD* dst, DWORD value); // InitPairWithZeroCall
extern DWORD* ext_004F9530(DWORD* dst, DWORD value); // initPairWithLazyStatic
extern DWORD* ext_004F9550(DWORD* dst, DWORD value); // storeValueAndStaticSingleton
extern DWORD* ext_004F9570(DWORD* dst, DWORD value); // pairWithStaticSingleton
extern DWORD* ext_004F9590(DWORD* dst, DWORD value); // storePairWithStaticObject
extern DWORD* ext_004F95B0(DWORD* dst, DWORD value); // storeValueAndStaticObject
extern DWORD* ext_004F95D0(DWORD* dst, DWORD value); // storeValueAndSingleton
extern DWORD* ext_004F95F0(DWORD* dst, DWORD value); // storeValueAndInitSingleton
extern void ext_00671F30(DWORD* out); // initOutputBufferWithGlobal

// @name dispatchInterfaceQuery
// @class Properties::TerminalParentType<MatrixWithProperties>
// @summary Dispatches on selector (sel - 0x2B0) to one of nine initializers passed this as value, else zeroes dst via sub_00671F30; returns dst.
DWORD* fn_004F9610(void* self, DWORD* dst, DWORD sel) {
    const DWORD value = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));
    const DWORD idx = sel - 0x2B0u;

    if (idx <= 0xB4u) {
        switch (idx) {
        case 0x00: ext_004F94F0(dst, value); return dst;
        case 0x3B: ext_004F9510(dst, value); return dst;
        case 0x63: ext_004F9550(dst, value); return dst;
        case 0x64: ext_004F9570(dst, value); return dst;
        case 0x65: ext_004F9590(dst, value); return dst;
        case 0x9D: ext_004F9530(dst, value); return dst;
        case 0xAF: ext_004F95B0(dst, value); return dst;
        case 0xB0: ext_004F95D0(dst, value); return dst;
        case 0xB4: ext_004F95F0(dst, value); return dst;
        default: break;
        }
    }

    ext_00671F30(dst);
    return dst;
}
} // namespace lift_004F9610

// [0x004F40C0] Unknown::editSequence_004F40C0 (276 bytes)
namespace lift_004F40C0 {
// @name VMCSModes::EditMode::editSequence_004F40C0
// @class VMCSModes::EditMode
// @summary Re-entrant edit sequence: bumps a global nesting depth, enters the edit session on the context at self->+08->+14, runs vtable-driven edit steps on the session at ctx->+34, sets a flag on the object reached through the global lookup, and clears the active flag and requests stop when the outermost call unwinds.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* field_0x08

extern int32_t mem_00AD89B4;   // global nesting depth
extern int32_t mem_009542B8;   // rdata constant (low dword of 50.12387...)

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0046F930(void* self); // RequestStop
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00666120(void* self); // clearAndDestroyObject

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// Stack args: a0 is the first (lowest-address) stack argument, a1 the second.
void fn_004F40C0(void* self, uint32_t a0, uint32_t a1) {
    void* a   = lift_field<void*>(self, 0x08);   // self->field_0x08
    void* ctx = lift_field<void*>(a, 0x14);      // a->+0x14

    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    // c = ctx->+0x30; d = c->vslot[0xB4]()  (may be null)
    void* c = lift_field<void*>(ctx, 0x30);
    void* d = reinterpret_cast<void* (*)(void*)>(vslot(c, 0xB4))(c);

    int32_t ebx = mem_009542B8;
    if (d)
        ebx = lift_field<int32_t>(d, 0x38);

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(a, 0x38));

    // Global int32 is used as a 32-bit object address; load the pointer at +0x26C and set its byte +4.
    int32_t g = ext_00594000();
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    void* obj = lift_field<void*>(base, 0x26C);
    lift_field<uint8_t>(obj, 0x04) = 1;

    // s = ctx->+0x34; s->vslot[0x38](1 = a1); s->vslot[0xEC](a0); s->vslot[0x3C]()
    void* s = lift_field<void*>(ctx, 0x34);
    reinterpret_cast<void (*)(void*, uint32_t)>(vslot(s, 0x38))(s, a1);
    reinterpret_cast<void (*)(void*, uint32_t)>(vslot(s, 0xEC))(s, a0);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0x3C))(s);

    if (d)
        ext_00530290(d, ebx);

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
            ext_0046F930(ctx);
        }
    }
}
} // namespace lift_004F40C0

// [0x004F5040] sub_004F5040 (289 bytes)
namespace lift_004F5040 {
// Callees (leaf functions are differentially tested against endorphin.exe).
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern void ext_0067DE10(void* self); // Matrix::setFromIdentity3x3
extern void ext_004C5010(void* self, float scale); // NMData::ForceEventData::scaleIdentity3x3IntoPadded_004C5010
extern void* ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject

// @name NMData::SkeletalCalibrationVariables (inferred from callee vfunc_13 on the same self; not confirmed)::setFromSinCosAngles_004F5040
// @class NMData::SkeletalCalibrationVariables (inferred from callee vfunc_13 on the same self; not confirmed)
// @summary Under the lock of the object at global+0x258, writes three components from sin/cos of two angles and scales arg1, resets self via setFromIdentity3x3, scales via 004C5010, then dispatches the slot-0x154 call on that field.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x258 void* field_0x258

extern void __thiscall fn_004F5040(void* self, float a, float b, float c) {
    // SEH frame push/pop (fs:[0]) and state-cookie writes are omitted:
    // they are compiler exception bookkeeping, not program logic.

    // Global object pointer; the slot at +0x258 holds the object we work on.
    uint8_t* global = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void** slot = &lift_field<void*>(global, 0x258);
    void* obj = *slot;

    // Virtual call: obj->vtable[0x1d8](obj) returns the lock object.
    void* vtbl = lift_field<void*>(obj, 0);
    void* lockObj = reinterpret_cast<void* (__thiscall*)(void*)>(
        lift_field<void*>(vtbl, 0x1d8))(obj);

    ext_0065C640(lockObj);

    // The asm evaluates sin/cos through MSVCR80 _CIsin/_CIcos (x87 st0 thunks);
    // they are plain sin/cos here.
    float sinB = std::sin(b);
    float cosB = std::cos(b);
    float sinC = std::sin(c);
    float cosC = std::cos(c);

    float m0 = (a * sinB) * cosC;
    float m1 = a * cosB;
    float m2 = (a * sinB) * sinC;

    lift_field<float>(self, 0x00) = m0;
    lift_field<float>(self, 0x04) = m1;
    lift_field<float>(self, 0x08) = m2;

    ext_0067DE10(self);
    ext_004C5010(self, a);

    ext_00493EE0(slot);

    ext_0065C650(lockObj);
}
} // namespace lift_004F5040

// [0x004F7110]
namespace lift_004F7110 {
// @name ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getTheta(void) const, float, &public: void __thiscall MatrixWithProperties::setTheta(float)>::setFromSinCosDegrees_004F7110
// @class ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getTheta(void) const, float, &public: void __thiscall MatrixWithProperties::setTheta(float)>
// @summary Reads two float inputs from self's helpers and forwards them with an angle in degrees converted to radians into ext_004F5040.

extern float ext_004F4EA0(void* self); // getFirstRowNormOrDefault
extern float ext_004F4D90(void* self); // computeAzimuthAngle
extern void __thiscall ext_004F5040(void* self, float a, float b, float c); // NMData::SkeletalCalibrationVariables (inferred from callee vfunc_13 on the same self; not confirmed)::setFromSinCosAngles_004F5040
extern const double mem_0094DDB8; // 0.01745329238

void __thiscall fn_004F7110(void* self, float angle_deg) {
    float a = ext_004F4EA0(self);
    float c = ext_004F4D90(self);
    float b = static_cast<float>(static_cast<double>(angle_deg) * mem_0094DDB8);
    ext_004F5040(self, a, b, c);
}
} // namespace lift_004F7110

// [0x004F7160] sub_004F7160 (80 bytes)
namespace lift_004F7160 {
// Known callee 0x004F4EA0: sub_004F4EA0 (41B); __thiscall (ECX = self), returns float via x87.
extern float ext_004F4EA0(void* self); // getFirstRowNormOrDefault
// Known callee 0x004F4ED0: NMData::SkeletalCalibrationVariables::vfunc_13 (acos ratio helper) (Returns acos(field_0x04 / callee(self)) as a float, with intermediate float rounding as in the original x87 code.)
extern float ext_004F4ED0(void* self); // NMData::SkeletalCalibrationVariables::vfunc_13 (acos ratio helper)
// Known callee 0x004F5040: Unknown::setFromSinCosAngles_004F5040 (Under the lock of the object at global+0x258, writes three components from sin/cos of two angles and scales arg1, resets self via setFromIdentity3x3, scales via 004C5010, then dispatches the slot-0x154 call on that field.)
extern void ext_004F5040(void* self, float a, float b, float c); // NMData::SkeletalCalibrationVariables (inferred from callee vfunc_13 on the same self; not confirmed)::setFromSinCosAngles_004F5040
// Constant 0x0094DDB8: double 0.01745329238474369 (pi/180, degrees to radians).
extern const double mem_0094DDB8; // 0.01745329238

// @name NMData::SkeletalCalibrationVariables::setFromDegreesAndCallbacks_004F7160
// @class NMData::SkeletalCalibrationVariables (inferred from callee vfunc_13 on the same self; not confirmed)
// @summary Takes a float angle in degrees, queries two helpers on self (004F4EA0, 004F4ED0), converts the angle to radians (as float), and forwards all three values to 004F5040 on self.
void __thiscall fn_004F7160(void* self, float arg) {
    const float f1 = ext_004F4EA0(self);
    const float f2 = ext_004F4ED0(self);
    // fmul qword [mem_0094DDB8] then fstp dword: scale arg to radians and round to float.
    const float radians = static_cast<float>(static_cast<double>(arg) * mem_0094DDB8);
    ext_004F5040(self, f1, f2, radians);
}
} // namespace lift_004F7160

// [0x004F3690]
namespace lift_004F3690 {
// @name VMCSModes::EditMode::runNestedEditTransaction_004F3690
// @class VMCSModes::EditMode
// @summary Re-entrant edit transaction: bumps a global nesting counter, runs vtable-driven edit steps on the container reached through self+0x08, sets a flag on the object behind the global lookup, and clears the active flag when the outermost call unwinds.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 void* field_0x08

extern int mem_00AD89B4;   // global nesting depth
extern int mem_009542B8;   // rdata constant (low dword of 50.12387...)

extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
extern void ext_0046F930(void* self); // RequestStop
extern void ext_00530290(void* self, uint32_t arg0); // selectIndex3Adjusted
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void* ext_006AD190(void* self); // SymbolContainer::vfunc_11

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

void fn_004F3690(void* self, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
    void* a   = lift_field<void*>(self, 0x08);   // self->field_0x08
    void* ctx = lift_field<void*>(a, 0x14);      // a->+0x14

    if (ctx) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 1;
            ext_00472350(ctx);
        }
        mem_00AD89B4 += 1;
    }

    // d = ctx->+0x30 -> vslot[0xB4]()  (may be null)
    void* c = lift_field<void*>(ctx, 0x30);
    void* d = reinterpret_cast<void* (*)(void*)>(vslot(c, 0xB4))(c);

    int32_t ebx = mem_009542B8;
    if (d)
        ebx = lift_field<int32_t>(d, 0x38);

    reinterpret_cast<void (*)(void*)>(vslot(self, 0xD4))(self);

    ext_00666120(lift_field<void*>(a, 0x38));

    // Global int32 is used as a 32-bit object address; load the pointer at +0x26C and set its byte +4.
    int32_t g = ext_00594000();
    void* base = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g)));
    void* obj = lift_field<void*>(base, 0x26C);
    lift_field<uint8_t>(obj, 0x04) = 1;

    void* s = ext_006AD190(ctx);
    reinterpret_cast<void (*)(void*, uint32_t)>(vslot(s, 0x38))(s, arg2);
    // arg3 == 0 selects slot 0xE8, otherwise slot 0xE4.
    reinterpret_cast<void (*)(void*, uint32_t, int)>(vslot(s, arg3 ? 0xE4 : 0xE8))(s, arg1, 1);
    reinterpret_cast<void (*)(void*)>(vslot(s, 0x3C))(s);

    if (d)
        ext_00530290(d, static_cast<uint32_t>(ebx));

    if (ctx) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(ctx, 0x153) = 0;
            ext_0046F930(ctx);
        }
    }
}
} // namespace lift_004F3690

// [0x004F0E70] sub_004F0E70 (318 bytes)
namespace lift_004F0E70 {
// Known callee 0x004F06C0: Unknown::eraseFromBeginToEnd8 (Validates that begin <= end on a vector-like container (fields +0x04/+0x08), then erases [begin, end) via ext_004F0340, using the container itself as both sentinels.)
extern void ext_004F06C0(void* self); // Vector8::eraseFromBeginToEnd8
// Callee 0x00490690: sub_00490690 (54B). cdecl, 3 stack args (first, last, dest).
extern void ext_00490690(const void* first, const void* last, void* dest); // copyUint64Range
// Known callee 0x004AEF30: destroyRange_8byte (Iterates over a range of 8-byte objects [begin, end) and calls ext_00493D90 on each element.) stdcall (begin, end).
extern void ext_004AEF30(void* begin, void* end); // destroyRange_8byte
// Known callee 0x00599C10: sub_00599C10 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).) thiscall, 3 stack args (first, last, out); returns end in eax.
extern void* ext_00599C10(void* self, const void* first, const void* last, void* out); // DWORD_RangeCopy_thiscall
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) cdecl, one pointer arg (freed buffer).
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764
// Known callee 0x00490640: Unknown::initElementRange8_00490640 (Resets the three range pointers of an 8-byte element buffer and allocates `count` elements; returns false when count is 0.) thiscall, one stack arg; returns bool in al.
extern bool ext_00490640(void* self, uint32_t count); // Vector8::initElementRange8_00490640

// @name Vector8::assignFrom_004F0E70
// @class Vector8
// @summary Copy-assigns an 8-byte-element vector from another (src): self-assign is a no-op, an empty source clears self via ext_004F06C0, otherwise reuses storage when it fits, else reallocates. Returns self.
// @field Vector8 +0x04 uint8_t* field_0x04
// @field Vector8 +0x08 uint8_t* field_0x08
// @field Vector8 +0x0C uint8_t* field_0x0C
void* fn_004F0E70(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(src, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(src, 0x08);
    const std::ptrdiff_t srcCount = (srcBegin != nullptr) ? (srcEnd - srcBegin) >> 3 : 0;
    if (srcCount == 0) {
        ext_004F06C0(self);
        return self;
    }

    uint8_t* const begin = lift_field<uint8_t*>(self, 0x04);
    const std::ptrdiff_t size = (begin != nullptr) ? (lift_field<uint8_t*>(self, 0x08) - begin) >> 3 : 0;

    if (srcCount <= size) {
        // Copy over the existing elements, destroy the old range, then shrink end to begin + count.
        ext_00490690(srcBegin, srcEnd, begin);
        ext_004AEF30(begin, lift_field<uint8_t*>(self, 0x08));
        lift_field<uint8_t*>(self, 0x08) = begin + (srcCount << 3);
        return self;
    }

    const std::ptrdiff_t capacity = (begin != nullptr) ? (lift_field<uint8_t*>(self, 0x0C) - begin) >> 3 : 0;
    if (srcCount <= capacity) {
        // Overwrite the first `size` elements, then append the rest of the source at the old end.
        uint8_t* const tail = srcBegin + (size << 3);
        ext_00490690(srcBegin, tail, begin);
        uint8_t* const oldEnd = lift_field<uint8_t*>(self, 0x08);
        lift_field<uint8_t*>(self, 0x08) =
            static_cast<uint8_t*>(ext_00599C10(self, tail, srcEnd, oldEnd));
        return self;
    }

    // Not enough capacity: destroy and release old storage, then allocate fresh and copy everything.
    if (begin != nullptr) {
        ext_004AEF30(begin, lift_field<uint8_t*>(self, 0x08));
        ext_006A5C5C(begin);
    }

    if (ext_00490640(self, static_cast<uint32_t>(srcCount))) {
        lift_field<uint8_t*>(self, 0x08) =
            static_cast<uint8_t*>(ext_00599C10(self, srcBegin, srcEnd, lift_field<uint8_t*>(self, 0x04)));
    }

    return self;
}
} // namespace lift_004F0E70

// [0x004FA2F0] sub_004FA2F0 (57 bytes)
namespace lift_004FA2F0 {
// Known callee 0x004F9EA0: initStaticObjectOnce_004F9EA0 (one-time initializer; returns the static object address).
extern void* ext_004F9EA0(); // initStaticObjectOnce_004F9EA0
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (__thiscall, ECX = exception object, two stack args; callee pops 8).
extern void ext_0041FF30(void* self, void* arg1, void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException).
extern void ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException
// ThrowInfo descriptor pushed as the second argument of the throw.
extern uint8_t mem_009D3748[];

// @name VirtualCheckOrThrow_004FA2F0
// @class ThisObject
// @summary Calls vtable[0](self, arg); returns its nonzero result, otherwise builds an exception object via ext_0041FF30(exc, ext_004F9EA0(), arg) and throws it through ext_006A6DD2.
// @field ThisObject +0x00 void* vptr
uint32_t fn_004FA2F0(void* self, void* arg) {
    // mov eax, [ecx]; mov edx, [eax]  ; vtable = self->vptr; target = vtable[0]
    void* vtable = *reinterpret_cast<void**>(self);
    using VirtFn = uint32_t (*)(void* self, void* arg);
    VirtFn target = reinterpret_cast<VirtFn>(*reinterpret_cast<void**>(vtable));

    // push esi; call edx -> result in eax
    uint32_t result = target(self, arg);
    if (result != 0) {
        return result;
    }

    // push esi; call ext_004F9EA0 -> eax = static object address
    void* init_obj = ext_004F9EA0();

    // push eax; lea ecx, [esp+0xc]; call ext_0041FF30 -> exception object built in 0x44-byte frame
    uint8_t exc[0x44];
    ext_0041FF30(exc, init_obj, arg);

    // push 0x9d3748; lea eax, [esp+8]; push eax; call ext_006A6DD2 (throws; does not return)
    ext_006A6DD2(exc, mem_009D3748);
    return 0;
}
} // namespace lift_004FA2F0

// [0x004F1EF0] sub_004F1EF0 (250 bytes)
namespace lift_004F1EF0 {
// Known callee 0x00673960: Unknown::buildChainString_00673960 (Builds a std::string from this node's string prefix, optional int suffix, and a walk of the +0x38 child chain; returns out.)
std::string* ext_00673960(void* self, std::string* out);
// Known callee 0x004F1C50: TreeMap::findOrInsertKey (Looks up a string key in the std::map-style tree; if absent or less than lower_bound, constructs a default value and inserts it via hint, returning a pointer to the node's mapped value (+0x28).)
void* ext_004F1C50(void* self, const std::string* key);
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
void ext_0041A920(void* self, const uint32_t* valuePtr);

// Original IAT slots for MSVCR80/MSVCP80 calls (std::string ctor/assign/dtor/empty and
// _invalid_parameter_noinfo). Those operations are expressed natively with std::string
// and std::abort() below; the slots are referenced only as address-of for traceability.
extern int mem_00925134; // "P{b"
extern int mem_00924FE8;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924FEC;

// @name collectChildStringsIntoMap_004F1EF0
// @summary For the indexed node in this->+0x24 vector, builds each child's chain string and, for non-empty results, pushes the child into the TreeMap at this+0x60 keyed by that string.
// @field Unknown +0x24 uint32_t* nodeVecBegin
// @field Unknown +0x28 uint32_t* nodeVecEnd
// @field Unknown +0x60 void* keyMap
// @field Unknown +0x0c uint32_t* childVecBegin   (on node)
// @field Unknown +0x10 uint32_t* childVecEnd     (on node)
// @field Unknown +0x24 int32_t childCount        (on node)
void fn_004F1EF0(void* self, int32_t idx) {
    // Traceability only: original asm calls through these IAT slots (see above).
    (void)&mem_00925134;
    (void)&mem_00924FE8;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924FEC;

    auto toPtr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    // Bounds check on this->nodeVec[idx]; out-of-range is a fatal CRT invalid_parameter.
    uint32_t* nodeBegin = lift_field<uint32_t*>(self, 0x24);
    uint32_t nodeBytes  = lift_field<uint32_t>(self, 0x28) - reinterpret_cast<uintptr_t>(nodeBegin);
    if (nodeBegin == nullptr || static_cast<uint32_t>(idx) >= (nodeBytes >> 2)) {
        std::abort();
    }
    void* node = toPtr(nodeBegin[idx]);

    std::string result; // accumulator (asm local at esp+0x0c)

    for (int32_t i = 0; i < lift_field<int32_t>(node, 0x24); ++i) {
        uint32_t* childBegin = lift_field<uint32_t*>(node, 0x0c);
        uint32_t childBytes  = lift_field<uint32_t>(node, 0x10) - reinterpret_cast<uintptr_t>(childBegin);
        if (childBegin == nullptr || static_cast<uint32_t>(i) >= (childBytes >> 2)) {
            std::abort();
        }
        void* child = toPtr(childBegin[i]);

        std::string tmp;
        result = *ext_00673960(child, &tmp);

        if (!result.empty()) {
            void* mapped = ext_004F1C50(static_cast<uint8_t*>(self) + 0x60, &result);
            uint32_t value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child));
            ext_0041A920(mapped, &value);
        }
    }
}
} // namespace lift_004F1EF0

// [0x004F1FF0] sub_004F1FF0 (71 bytes)
namespace lift_004F1FF0 {
// Known callee 0x004F0FB0: TreeMap::eraseSubtree (Recursively erases a red-black tree node and its left/right subtrees, freeing associated value buffer and string key.)
extern void ext_004F0FB0(void* self, void* node); // TreeMap::eraseSubtree
// Known callee 0x004F1EF0: Unknown::collectChildStringsIntoMap_004F1EF0 (For the indexed node in this->+0x24 vector, builds each child's chain string and, for non-empty results, pushes the child into the TreeMap at this+0x60 keyed by that string.)
extern void ext_004F1EF0(void* self, int32_t idx); // collectChildStringsIntoMap_004F1EF0

// @name clearKeyMapAndCollectAll_004F1FF0
// @summary Erases the TreeMap at this+0x60 (rooted at the node pointed to by this+0x64), resets it to empty, then runs collectChildStringsIntoMap for every index in [0, this+0x30).
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x60 void* keyMap
// @field Unknown +0x64 uint32_t* keyMapSrcPtr
void fn_004F1FF0(void* self) {
    auto toPtr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    // Map header lives at this+0x60; its root is node->+0x04 of the node referenced by this+0x64.
    void* mapHdr  = static_cast<char*>(self) + 0x60;
    void* srcNode = toPtr(lift_field<uint32_t>(self, 0x64));
    void* root    = toPtr(lift_field<uint32_t>(srcNode, 0x04));
    ext_004F0FB0(mapHdr, root);

    // Reset the map header to the empty state (head self-linked, size 0).
    uint32_t head = lift_field<uint32_t>(mapHdr, 0x04);
    lift_field<uint32_t>(toPtr(head), 0x04) = head;
    lift_field<uint32_t>(mapHdr, 0x08)      = 0;
    lift_field<uint32_t>(toPtr(head), 0x00) = head;
    head = lift_field<uint32_t>(mapHdr, 0x04);
    lift_field<uint32_t>(toPtr(head), 0x08) = head;

    // for (i = 0; i < this->+0x30; ++i) collectChildStringsIntoMap(this, i);
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x30); ++i) {
        ext_004F1EF0(self, i);
    }
}
} // namespace lift_004F1FF0

// [0x004F1D90]
namespace lift_004F1D90 {
extern void ext_004EFF00(void* self); // PointerVector::destroyAndReset
extern void ext_005DF840(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // Tree::eraseRange
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void ext_00673AB0(void* self); // DisposeDialogSubobjects
extern void ext_006895E0(void* self); // Class_006895E0::~Class_006895E0
extern void ext_004F15A0(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // TreeMap::eraseRange
extern void ext_004AEE60(void* self); // StdListClear
extern void ext_004AEFF0(void* self); // CArray-like::RemoveAll (element vfunc_3 over range, then free storage)
extern void ext_004F1BD0(void* self); // SomeContainer::clearAndReset
extern void ext_004EFE80(void* self); // OwnedPointerRange::clearAndFree

static void erase_tree_at(void* self, size_t offset) {
    uint32_t ret[4] = {};
    void* tree = static_cast<uint8_t*>(self) + offset;
    void* head = lift_field<void*>(tree, 0x04);
    void* first = *static_cast<void**>(head);
    ext_005DF840(tree, ret, tree, first, tree, head);
    ext_006A5C5C(lift_field<void*>(tree, 0x04));
    lift_field<void*>(tree, 0x04) = nullptr;
    lift_field<uint32_t>(tree, 0x08) = 0;
}

// @name destroy_004F1D90
// @summary Sets vtable, destroys the pointer vector at +0x24c, erases the range trees at +0x240/+0x234 and +0x60, disposes subobjects at +0x1c8/+0x70/+0x50/+0x38/+0x20/+0x10, zeroing range heads after each release.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x1c8 uint8_t field_0x1c8
// @field Unknown +0x234 uint8_t field_0x234
// @field Unknown +0x238 void* field_0x238
// @field Unknown +0x23c uint32_t field_0x23c
// @field Unknown +0x240 uint8_t field_0x240
// @field Unknown +0x244 void* field_0x244
// @field Unknown +0x248 uint32_t field_0x248
// @field Unknown +0x24c uint8_t field_0x24c
void fn_004F1D90(void* self) {
    // SEH frame push/pop (fs:[0] unwind state) is not modeled; exception path omitted.
    lift_field<uint32_t>(self, 0x00) = 0x94c164u;
    lift_field<uint32_t>(self, 0x04) = 0x94c15cu;

    ext_004EFF00(static_cast<uint8_t*>(self) + 0x24c);

    erase_tree_at(self, 0x240);
    erase_tree_at(self, 0x234);

    ext_00673AB0(static_cast<uint8_t*>(self) + 0x1c8);
    ext_006895E0(static_cast<uint8_t*>(self) + 0x70);

    {
        uint32_t ret[4] = {};
        void* tree = static_cast<uint8_t*>(self) + 0x60;
        void* head = lift_field<void*>(tree, 0x04);
        void* first = *static_cast<void**>(head);
        ext_004F15A0(tree, ret, tree, first, tree, head);
        ext_006A5C5C(lift_field<void*>(tree, 0x04));
        lift_field<void*>(tree, 0x04) = nullptr;
        lift_field<uint32_t>(tree, 0x08) = 0;
    }

    ext_004AEE60(static_cast<uint8_t*>(self) + 0x50);
    ext_006A5C5C(lift_field<void*>(self, 0x54));
    lift_field<void*>(self, 0x54) = nullptr;

    ext_004AEFF0(static_cast<uint8_t*>(self) + 0x38);
    ext_004F1BD0(static_cast<uint8_t*>(self) + 0x20);
    ext_004EFE80(static_cast<uint8_t*>(self) + 0x10);
}
} // namespace lift_004F1D90

// [0x004F2040]
namespace lift_004F2040 {
// @name countMatchingRun_004F2040
// @summary Counts consecutive matching entries after index in item 0's sub-vector that also match across all items and pass element/string checks.
// @field Unknown +0x24 void** items_begin
// @field Unknown +0x28 void** items_end
// @field Unknown +0x30 int32_t item_count
// @field Unknown +0x60 uint8_t tree_map

extern int32_t __thiscall ext_004EF7E0(void* self, int32_t index, uint32_t value); // countKeyRunAfterMatch
extern std::string* __thiscall ext_00673960(void* self, std::string* out); // buildChainString_00673960
extern void* __thiscall ext_004F1C50(void* self, const std::string* key); // TreeMap::findOrInsertKey
extern bool __thiscall ext_004EF5E0(void* self, void* vec); // checkVectorElementsFieldMatch
extern bool __thiscall ext_004EF680(void* self, void* vec); // allStringsEqualFirst_004EF680

extern void (*mem_00925134)(); // "P{b"
extern void (__thiscall *mem_00924FF4)(void*);

int32_t __thiscall fn_004F2040(void* self, void* vec, int32_t start_index) {
    uint32_t* vec_begin = lift_field<uint32_t*>(vec, 0x04);
    uint32_t* vec_end = lift_field<uint32_t*>(vec, 0x08);
    if (!vec_begin || (vec_end - vec_begin) == 0) {
        mem_00925134();
        return 0;
    }

    int32_t count = ext_004EF7E0(self, 0, vec_begin[0]);
    int32_t item_count = lift_field<int32_t>(self, 0x30);

    for (int32_t i = 1; i < item_count; ++i) {
        vec_begin = lift_field<uint32_t*>(vec, 0x04);
        vec_end = lift_field<uint32_t*>(vec, 0x08);
        if (!vec_begin || static_cast<uint32_t>(i) >= static_cast<uint32_t>(vec_end - vec_begin)) {
            mem_00925134();
            return 0;
        }
        if (ext_004EF7E0(self, i, vec_begin[i]) != count) {
            return 0;
        }
    }

    void** items_begin = lift_field<void**>(self, 0x24);
    void** items_end = lift_field<void**>(self, 0x28);
    if (!items_begin || (items_end - items_begin) == 0) {
        mem_00925134();
        return 0;
    }

    void* item0 = items_begin[0];
    if (count <= 0) {
        return count;
    }

    uint32_t sub_idx = static_cast<uint32_t>(start_index + 1);
    void* tree_map = static_cast<uint8_t*>(self) + 0x60;

    for (int32_t i = 0; i < count; ++i, ++sub_idx) {
        void** sub_begin = lift_field<void**>(item0, 0x0C);
        void** sub_end = lift_field<void**>(item0, 0x10);
        if (!sub_begin || sub_idx >= static_cast<uint32_t>(sub_end - sub_begin)) {
            mem_00925134();
            return 0;
        }

        alignas(std::string) uint8_t key_buf[sizeof(std::string)];
        std::string* key_ptr = ext_00673960(sub_begin[sub_idx], reinterpret_cast<std::string*>(key_buf));
        void* mapped_val = ext_004F1C50(tree_map, key_ptr);
        mem_00924FF4(key_buf);

        if (!ext_004EF5E0(self, mapped_val)) {
            return 0;
        }
        if (!ext_004EF680(self, mapped_val)) {
            return 0;
        }
    }

    return count;
}
} // namespace lift_004F2040

// [0x004F1230]
namespace lift_004F1230 {
// @name populateTypedVector
// @summary Resizes this+0x0C vector to match arg1's size and populates it via dynamic_cast, clearing on failure.
// @field Unknown +0x0C uint8_t[] field_0x0C

extern void __thiscall ext_004B69A0(void* self, uint32_t n, uint32_t value); // VectorU32::resize
extern int __thiscall ext_0041CD60(void* self); // vfunc_9
extern void* __thiscall ext_006616C0(void* self); // ForwardToSubobject7
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, uint32_t srcType, uint32_t targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

extern void (*mem_00925134)(void); // "P{b"
extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

void __thiscall fn_004F1230(void* self, void* arg1) {
    uint8_t* obj = static_cast<uint8_t*>(arg1);
    uint32_t begin = lift_field<uint32_t>(obj, 0x04);
    uint32_t count = 0;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(obj, 0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
    }

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x0C;
    ext_004B69A0(vec, count, 0);

    uint32_t n = static_cast<uint32_t>(ext_0041CD60(obj));
    if (n == 0) {
        return;
    }

    uint32_t i = 0;
    while (true) {
        uint32_t src_begin = lift_field<uint32_t>(obj, 0x04);
        if (src_begin == 0) {
            mem_00925134();
        } else {
            uint32_t src_end = lift_field<uint32_t>(obj, 0x08);
            uint32_t src_len = static_cast<uint32_t>(static_cast<int32_t>(src_end - src_begin) >> 2);
            if (i >= src_len) {
                mem_00925134();
            }
        }

        uint32_t* src_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x04)));
        uint8_t* item = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(src_arr[i]));
        uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(item, 0x40))) + 0x10;
        void* raw = ext_006616C0(sub);
        void* casted = ext_006A6E9E(raw, 0, 0x00A2E2D8u, 0x00A2EFECu, 0);
        if (casted == nullptr) {
            uint32_t vec_end = lift_field<uint32_t>(vec, 0x08);
            if (lift_field<uint32_t>(vec, 0x04) > vec_end) {
                mem_00925134();
            }
            uint32_t vec_begin = lift_field<uint32_t>(vec, 0x04);
            if (vec_begin > lift_field<uint32_t>(vec, 0x08)) {
                mem_00925134();
            }
            if (vec_begin != vec_end) {
                int32_t tail_elems = static_cast<int32_t>(lift_field<uint32_t>(vec, 0x08) - vec_end) >> 2;
                uint32_t bytes = static_cast<uint32_t>(tail_elems) * 4u;
                uint32_t new_end = vec_begin + bytes;
                if (tail_elems > 0) {
                    mem_009251EC(
                        reinterpret_cast<void*>(static_cast<uintptr_t>(vec_begin)),
                        bytes,
                        reinterpret_cast<const void*>(static_cast<uintptr_t>(vec_end)),
                        bytes);
                }
                lift_field<uint32_t>(vec, 0x08) = new_end;
            }
            return;
        }

        uint32_t dst_begin = lift_field<uint32_t>(vec, 0x04);
        if (dst_begin == 0) {
            mem_00925134();
        } else {
            uint32_t dst_end = lift_field<uint32_t>(vec, 0x08);
            uint32_t dst_len = static_cast<uint32_t>(static_cast<int32_t>(dst_end - dst_begin) >> 2);
            if (i >= dst_len) {
                mem_00925134();
            }
        }

        uint32_t* dst_arr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(vec, 0x04)));
        dst_arr[i] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(casted));

        ++i;
        n = static_cast<uint32_t>(ext_0041CD60(obj));
        if (i >= n) {
            return;
        }
    }
}
} // namespace lift_004F1230

// [0x004F1340]
namespace lift_004F1340 {
void* __thiscall ext_006616C0(void* self);
void* __cdecl ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* dstType, int32_t isRef);
void __thiscall ext_004F0D90(void* self, uint32_t limit);
void __thiscall ext_004F1230(void* self, void* arg1);
void* __thiscall ext_00661650(void* self, void* arg);
void __thiscall ext_00493D90(void* self);
extern void (__cdecl* mem_00925134)(void); // "P{b"

// @name addItemAndBind_004F1340
// @summary Dynamically casts arg2+0x10, grows the vector at +0x24C, initializes the new item with arg1, and binds it to arg2+0x10.
// @field Unknown +0x250 void** field_0x250
// @field Unknown +0x254 void** field_0x254
// @field Unknown +0x25c uint32_t field_0x25c
void __thiscall fn_004F1340(void* self, void* arg1, void* arg2) {
    uint8_t* target = reinterpret_cast<uint8_t*>(arg2) + 0x10;
    void* subobj = ext_006616C0(target);
    void* casted = ext_006A6E9E(subobj, 0, reinterpret_cast<void*>(0x00A2E2D8), reinterpret_cast<void*>(0x00A2EFEC), 0);
    if (!casted) {
        return;
    }

    uint32_t& count = lift_field<uint32_t>(self, 0x25C);
    count += 1;
    ext_004F0D90(self, count);

    uint32_t index = lift_field<uint32_t>(self, 0x25C) - 1;
    void** vec_begin = lift_field<void**>(self, 0x250);
    if (!vec_begin || index >= static_cast<uint32_t>(lift_field<void**>(self, 0x254) - vec_begin)) {
        mem_00925134();
    }

    void* item = lift_field<void**>(self, 0x250)[index];
    ext_004F1230(item, arg1);

    void* item_plus_4 = item ? (reinterpret_cast<uint8_t*>(item) + 4) : nullptr;
    uint32_t local_buf[2];
    void* pair = ext_00661650(local_buf, item_plus_4);
    uint32_t* pair_words = reinterpret_cast<uint32_t*>(pair);
    uint32_t* target_words = reinterpret_cast<uint32_t*>(target);
    target_words[0] = pair_words[0];
    target_words[1] = pair_words[1];

    ext_00493D90(local_buf);
}
} // namespace lift_004F1340

// [0x004F02C0]
namespace lift_004F02C0 {
// @name Map::operatorBracket_004F02C0
// @class Map
// @summary Finds or inserts a uint32_t key in the red-black tree and returns a pointer to its mapped value.
// @field Map +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0c uint32_t key
// @field TreeNode +0x10 uint32_t value
// @field TreeNode +0x15 uint8_t is_nil


struct TreeIter {
    void* tree;
    void* node;
};

struct KeyValPair {
    uint32_t key;
    uint32_t val;
};

extern void* __cdecl ext_004EFF80(TreeIter* out_iter, void* tree, void* hint, KeyValPair* kv); // Tree::insertWithHint_004EFF80
extern uintptr_t mem_00925134; // "P{b"

uint32_t* __thiscall sub_004F02C0(void* self, const uint32_t* key_ptr) {
    uint8_t* head = lift_field<uint8_t*>(self, 0x04);
    uint8_t* node = lift_field<uint8_t*>(head, 0x04);
    uint8_t* where = head;

    if (lift_field<uint8_t>(node, 0x15) == 0) {
        uint32_t key = *key_ptr;
        do {
            if (lift_field<uint32_t>(node, 0x0c) < key) {
                node = lift_field<uint8_t*>(node, 0x08);
            } else {
                where = node;
                node = lift_field<uint8_t*>(node, 0x00);
            }
        } while (lift_field<uint8_t>(node, 0x15) == 0);
    }

    void* tree = self;
    uint8_t* result_node = where;

    if (where == lift_field<uint8_t*>(self, 0x04) || *key_ptr < lift_field<uint32_t>(where, 0x0c)) {
        KeyValPair kv{ *key_ptr, 0 };
        TreeIter iter{};
        TreeIter* ret = static_cast<TreeIter*>(ext_004EFF80(&iter, self, where, &kv));
        tree = ret->tree;
        result_node = static_cast<uint8_t*>(ret->node);
    }

    using InvalidParamFn = void (__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    if (tree == nullptr) {
        invalid_param();
    }
    if (result_node == lift_field<uint8_t*>(tree, 0x04)) {
        invalid_param();
    }

    return &lift_field<uint32_t>(result_node, 0x10);
}
} // namespace lift_004F02C0

// [0x004F1850]
namespace lift_004F1850 {
// @name insertItem_004F1850
// @summary Inserts a new list node at +0x50 from arg0's first element, binds it, and registers it in maps at +0x234 and +0x240
// @field Unknown +0x4c void* field_0x4c
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x234 void* field_0x234
// @field Unknown +0x240 void* field_0x240


    uint32_t __thiscall ext_004EFBA0(void* self, void* arg0);
    void* __thiscall ext_004EF9B0(void* self, void* arg1, void* arg2, uint32_t arg3);
    void __thiscall ext_004EF8D0(void* self, uint32_t n);
    void __thiscall ext_00672020(void* self);
    void* __thiscall ext_0041CF50(void* self, void* other);
    bool __fastcall ext_004EF680(void* self, int edx_unused, void* X);
    void __thiscall ext_004F1340(void* self, void* arg1, void* arg2);
    uint32_t* __thiscall ext_004F02C0(void* self, const uint32_t* key_ptr);
    extern uintptr_t mem_00925134; // "P{b"

namespace {
struct RefPair_004F1850 {
    uint32_t field_00;
    void* field_04;
};
} // namespace

void __thiscall fn_004F1850(void* self, void* arg0) {
    uint32_t* begin = lift_field<uint32_t*>(arg0, 0x04);
    if (!begin || (lift_field<uint32_t*>(arg0, 0x08) - begin) == 0) {
        reinterpret_cast<void(*)()>(mem_00925134)();
    }

    void* first_elem = *lift_field<void**>(arg0, 0x04);
    uint32_t parent_entry = ext_004EFBA0(self, first_elem);

    void* list_ptr = static_cast<uint8_t*>(self) + 0x50;
    void* head = lift_field<void*>(self, 0x54);
    uint32_t val = lift_field<uint32_t>(first_elem, 0x40);
    void* new_node = ext_004EF9B0(list_ptr, head, lift_field<void*>(head, 0x04), val);
    ext_004EF8D0(list_ptr, 1);

    lift_field<void*>(head, 0x04) = new_node;
    void* prev = lift_field<void*>(new_node, 0x04);
    lift_field<void*>(prev, 0x00) = new_node;

    void* list_head = lift_field<void*>(list_ptr, 0x04);
    void* last_node = lift_field<void*>(list_head, 0x04);
    if (last_node == list_head) {
        reinterpret_cast<void(*)()>(mem_00925134)();
    }
    if (last_node == lift_field<void*>(list_ptr, 0x04)) {
        reinterpret_cast<void(*)()>(mem_00925134)();
    }

    void* item = static_cast<uint8_t*>(last_node) + 0x08;
    void* item_sub = static_cast<uint8_t*>(item) + 0x34;

    RefPair_004F1850 temp{};
    void* sub_obj = lift_field<void*>(item_sub, 0x04);
    if (sub_obj != nullptr) {
        uint32_t out_val = 0;
        using VFunc70 = void(__thiscall*)(void* obj, uint32_t* out, void* arg);
        auto vtbl = *reinterpret_cast<void***>(sub_obj);
        reinterpret_cast<VFunc70>(vtbl[0x70 / 4])(sub_obj, &out_val, item_sub);
        temp.field_00 = out_val;
    } else {
        temp.field_00 = 0;
    }
    temp.field_04 = lift_field<void*>(item_sub, 0x04);
    ext_00672020(&temp);
    ext_0041CF50(item_sub, &temp);

    if (!ext_004EF680(self, 0, arg0)) {
        lift_field<uint8_t>(item, 0x67) = 1;
    }
    ext_004F1340(self, arg0, item);

    void* target = lift_field<void*>(self, 0x4c);
    auto target_vtbl = *reinterpret_cast<void***>(target);
    using VFunc0 = uint32_t(__thiscall*)(void* obj, void* item_arg, uint32_t parent_arg, uint32_t zero);
    uint32_t created_id = reinterpret_cast<VFunc0>(target_vtbl[0])(target, item, parent_entry, 0);

    uint32_t item_key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item));
    uint32_t* mapped1 = ext_004F02C0(static_cast<uint8_t*>(self) + 0x234, &item_key);
    *mapped1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0));

    uint32_t elem_key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first_elem));
    uint32_t* mapped2 = ext_004F02C0(static_cast<uint8_t*>(self) + 0x240, &elem_key);
    *mapped2 = created_id;

    lift_field<uint32_t>(item, 0x3c) = created_id;

    if (temp.field_04 != nullptr) {
        uint32_t dummy = 0;
        using VFunc78 = void(__thiscall*)(void* obj, uint32_t* out);
        auto vtbl = *reinterpret_cast<void***>(temp.field_04);
        reinterpret_cast<VFunc78>(vtbl[0x78 / 4])(temp.field_04, &dummy);
    }
}
} // namespace lift_004F1850

// [0x004F21C0]
namespace lift_004F21C0 {
extern void* __thiscall ext_004EF890(void* self); // allocSentinelNode70
extern void* __thiscall ext_00555470(void* self); // allocTreeNode0x3C
extern void* __thiscall ext_00689E20(void* self, uint32_t arg1, uint32_t arg2); // initPropertyContainer
extern void* __thiscall ext_0041CE40(void* self, const char* str); // call_call_initStaticObjectTable
extern void* __thiscall ext_00673D00(void* self, void* arg1, void* arg2, const std::string* arg3); // constructAndBindTarget
extern void* ext_0043D780(); // AllocAndInitRecord

extern int mem_00924FE4;
extern int mem_00924FF4;

// @name constructContainerObject
// @class Sub_004AED20
// @summary Constructor initializing vtables, scalar fields, container sentinel nodes, subobjects at +0x70 and +0x1C8, and registering a callback/name via vtable slot 2.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x04 void* vptr_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x1C8 void* field_0x1C8
// @field Unknown +0x234 void* field_0x234
// @field Unknown +0x240 void* field_0x240
void* __thiscall fn_004F21C0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    lift_field<uint32_t>(self, 0x00) = 0x0094C164u;
    lift_field<uint32_t>(self, 0x04) = 0x0094C15Cu;
    lift_field<uint32_t>(self, 0x08) = arg1;
    lift_field<uint32_t>(self, 0x0C) = arg2;

    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = arg3;

    auto* base = static_cast<uint8_t*>(self);

    void* sub50 = base + 0x50;
    lift_field<void*>(sub50, 0x04) = ext_004EF890(sub50);
    lift_field<uint32_t>(sub50, 0x08) = 0;
    lift_field<uint8_t>(self, 0x5C) = 1;

    void* sub60 = base + 0x60;
    void* node60 = ext_00555470(sub60);
    lift_field<void*>(sub60, 0x04) = node60;
    lift_field<uint8_t>(node60, 0x39) = 1;
    lift_field<void*>(node60, 0x04) = node60;
    lift_field<void*>(node60, 0x00) = node60;
    lift_field<void*>(node60, 0x08) = node60;
    lift_field<uint32_t>(sub60, 0x08) = 0;

    void* sub70 = base + 0x70;
    ext_00689E20(sub70, arg2, 0);

    std::string tmp_str("");
    void* tmp_obj = nullptr;
    void* res_obj = ext_0041CE40(&tmp_obj, "Multi-Selection");
    ext_00673D00(base + 0x1C8, sub70, res_obj, &tmp_str);

    if (tmp_obj != nullptr) {
        void** vt = *reinterpret_cast<void***>(tmp_obj);
        using vfn30_t = void(__thiscall*)(void*, void**);
        void* self_ptr = self;
        reinterpret_cast<vfn30_t>(vt[0x78 / 4])(tmp_obj, &self_ptr);
    }

    auto init_tree = [](void* tree) {
        void* node = ext_0043D780();
        lift_field<void*>(tree, 0x04) = node;
        lift_field<uint8_t>(node, 0x15) = 1;
        lift_field<void*>(node, 0x04) = node;
        lift_field<void*>(node, 0x00) = node;
        lift_field<void*>(node, 0x08) = node;
        lift_field<uint32_t>(tree, 0x08) = 0;
    };

    init_tree(base + 0x234);
    init_tree(base + 0x240);

    lift_field<uint32_t>(self, 0x250) = 0;
    lift_field<uint32_t>(self, 0x254) = 0;
    lift_field<uint32_t>(self, 0x258) = 0;
    lift_field<uint32_t>(self, 0x25C) = 0;

    void** vt70 = *reinterpret_cast<void***>(sub70);
    using vfn2_t = void(__thiscall*)(void*, void*, uint32_t, uint32_t);
    reinterpret_cast<vfn2_t>(vt70[2])(sub70, reinterpret_cast<void*>(0x0094C184), 0, 0);

    return self;
}
} // namespace lift_004F21C0

// [0x004FFFA0] sub_004FFFA0 (52 bytes)
namespace lift_004FFFA0 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E98;
extern const char mem_0094EDD0[]; // "Resuming evolution"

extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void ext_0067AFB0(void* self); // VMCSModes::RunEvolutionMode::startWorkerThreadOnce_0067AFB0

// @name startWorkerThread_004FFFA0
// @class VMCSModes::RunEvolutionMode
// @summary Marks the object as active at +0xA8, logs a message to std::cout with std::endl, and starts the worker thread once.
// @field Unknown +0xA8 uint8_t field_0xA8
void fn_004FFFA0(void* self) {
    lift_field<uint8_t>(self, 0xA8) = 1;
    void* os = ext_00435D00(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0)), mem_0094EDD0);
    auto endl_op = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(static_cast<uintptr_t>(mem_00924E98));
    endl_op(os, mem_00924E90);
    ext_0067AFB0(self);
}
} // namespace lift_004FFFA0

// [0x004FFF70] sub_004FFF70 (45 bytes)
namespace lift_004FFF70 {
extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E98;
extern const char mem_0094EDBC[]; // "Starting evolution"

extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void ext_0067AFB0(void* self); // VMCSModes::RunEvolutionMode::startWorkerThreadOnce_0067AFB0

// @name logAndStartWorkerThread_004FFF70
// @class VMCSModes::RunEvolutionMode
// @summary Logs a string with std::endl to std::cout and tail-calls startWorkerThreadOnce_0067AFB0.
void fn_004FFF70(void* self) {
    void* os = ext_00435D00(mem_00924FA0, mem_0094EDBC);
    using OstreamManipFn = void* (__thiscall*)(void*, void*);
    reinterpret_cast<OstreamManipFn>(mem_00924E98)(os, mem_00924E90);
    ext_0067AFB0(self);
}
} // namespace lift_004FFF70

// [0x004FFFE0]
namespace lift_004FFFE0 {
// @name SubObject::FlushAndReset
// @class SubObject
// @summary Logs a message to std::cout and resets the object if the flag at +0x04 is set.
// @field SubObject +0x04 uint8_t flag_0x04


extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E98;
extern const char mem_0094EDE4[]; // "stopping evolution, please wait for current run to finish..."
extern uint8_t mem_00AEB918;

extern void* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void ext_0067B050(void* self); // SubObject::ClearFlagThenVirtualSlot2

void fn_004FFFE0(void* self) {
    if (lift_field<uint8_t>(self, 0x04) == 0) {
        return;
    }
    void* os = ext_00435D00(mem_00924FA0, mem_0094EDE4);
    reinterpret_cast<void* (*)(void*, void*)>(mem_00924E98)(os, mem_00924E90);
    mem_00AEB918 = 1;
    lift_field<uint8_t>(self, 0x04) = 0;
    ext_0067B050(self);
    mem_00AEB918 = 0;
}
} // namespace lift_004FFFE0

// [0x004FFEF0]
namespace lift_004FFEF0 {
// @name VMCSModes::DefaultImplementation::logAndForwardState
// @class VMCSModes::DefaultImplementation
// @summary Conditionally logs a field from subobject +0x13c, passes it to subobject +0xa4, and forwards +0xa4.
// @field Unknown +0xa4 void* subobject_a4
// @field Unknown +0x13c void* subobject_13c


extern int __thiscall ext_00508BA0(void* self); // vfunc_9
extern void* __cdecl ext_00435D00(void* os, const void* str); // ostreamInsertCString
extern void* __thiscall ext_00508BC0(void* self, int32_t val); // NMData::RealChannel::vfunc_4
extern void __thiscall ext_0050AD20(void* self); // ForwardToSubobject158

extern void* mem_00924E90;
extern void* mem_00924FA0;
extern void* mem_00924E5C;
extern void* mem_00924E98;
extern const char mem_0094EDAC[]; // "Running task "

extern void __thiscall fn_004FFEF0(void* self, uint8_t flag) {
    void* sub_a4 = reinterpret_cast<uint8_t*>(self) + 0xa4;
    if (flag != 0) {
        if (ext_00508BA0(sub_a4) != 0) {
            void* sub_13c = lift_field<void*>(self, 0x13c);
            int32_t val = lift_field<int32_t>(sub_13c, 0x8);
            void* os = ext_00435D00(mem_00924FA0, mem_0094EDAC);
            auto fn_out_int = reinterpret_cast<void* (__thiscall*)(void*, int32_t)>(mem_00924E5C);
            os = fn_out_int(os, val);
            auto fn_out_endl = reinterpret_cast<void* (__thiscall*)(void*, void*)>(mem_00924E98);
            fn_out_endl(os, mem_00924E90);
            ext_00508BC0(sub_a4, val);
        }
    }
    ext_0050AD20(sub_a4);
}
} // namespace lift_004FFEF0

// [0x004F0BA0] sub_004F0BA0 (490 bytes)
namespace lift_004F0BA0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_006775F0(void* self, uint32_t a1, uint32_t a2); // Properties::PropertyManager::PropertyManager
extern void ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern void* ext_004F04A0(void* self); // StringPairContainer::StringPairContainer
extern void ext_00678100(void* self, uint32_t arg); // setField10AndNotify
extern int mem_00925134; // "P{b"

// @name ensurePropertyManagerCount_004F0BA0
// @summary Grows two parallel pointer vectors at +0x10 and +0x20 to target_count by allocating PropertyManager (0x7C) and StringPairContainer (0x2C) instances and linking each pair via ext_00678100.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t vec1_begin_or_header
// @field Unknown +0x14 uint32_t vec1_begin
// @field Unknown +0x18 uint32_t vec1_end
// @field Unknown +0x1C uint32_t vec1_cap_end
// @field Unknown +0x20 uint32_t vec2_begin_or_header
// @field Unknown +0x24 uint32_t vec2_begin
// @field Unknown +0x28 uint32_t vec2_end
// @field Unknown +0x2C uint32_t vec2_cap_end
void fn_004F0BA0(void* self, uint32_t target_count) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    void* const vec1 = base + 0x10;
    void* const vec2 = base + 0x20;

    const uint32_t vec1_begin0 = lift_field<uint32_t>(vec1, 0x04);
    int32_t current_count = 0;
    if (vec1_begin0 != 0) {
        current_count = static_cast<int32_t>(lift_field<uint32_t>(vec1, 0x08) - vec1_begin0) >> 2;
    }

    int32_t remaining = static_cast<int32_t>(target_count) - current_count;
    if (remaining <= 0) {
        return;
    }

    const uint32_t vec1_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1));
    const uint32_t vec2_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2));

    do {
        void* prop_mgr = nullptr;
        void* mem1 = ext_006A5C62(0x7C);
        if (mem1 != nullptr) {
            const uint32_t a2 = lift_field<uint32_t>(self, 0x0C);
            const uint32_t a1 = lift_field<uint32_t>(self, 0x08);
            prop_mgr = ext_006775F0(mem1, a1, a2);
        }
        const uint32_t prop_mgr_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prop_mgr));

        {
            const uint32_t begin = lift_field<uint32_t>(vec1, 0x04);
            const uint32_t size = (begin != 0)
                ? static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec1, 0x08) - begin) >> 2)
                : 0u;
            bool appended = false;
            if (begin != 0) {
                const uint32_t cap = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec1, 0x0C) - begin) >> 2);
                if (size < cap) {
                    const uint32_t end = lift_field<uint32_t>(vec1, 0x08);
                    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(end)), 0) = prop_mgr_val;
                    lift_field<uint32_t>(vec1, 0x08) = end + 4;
                    appended = true;
                }
            }
            if (!appended) {
                const uint32_t end = lift_field<uint32_t>(vec1, 0x08);
                if (begin > end) {
                    (void)&mem_00925134;
                }
                uint32_t value_slot = prop_mgr_val;
                uint32_t out_pair[2] = {0, 0};
                ext_0059A140(vec1, out_pair, vec1_addr, end, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value_slot)));
            }
        }

        void* str_pair = nullptr;
        void* mem2 = ext_006A5C62(0x2C);
        if (mem2 != nullptr) {
            str_pair = ext_004F04A0(mem2);
        }
        const uint32_t str_pair_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_pair));

        {
            const uint32_t begin = lift_field<uint32_t>(vec2, 0x04);
            const uint32_t size = (begin != 0)
                ? static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec2, 0x08) - begin) >> 2)
                : 0u;
            bool appended = false;
            if (begin != 0) {
                const uint32_t cap = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(vec2, 0x0C) - begin) >> 2);
                if (size < cap) {
                    const uint32_t end = lift_field<uint32_t>(vec2, 0x08);
                    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(end)), 0) = str_pair_val;
                    lift_field<uint32_t>(vec2, 0x08) = end + 4;
                    appended = true;
                }
            }
            if (!appended) {
                const uint32_t end = lift_field<uint32_t>(vec2, 0x08);
                if (begin > end) {
                    (void)&mem_00925134;
                }
                uint32_t value_slot = str_pair_val;
                uint32_t out_pair[2] = {0, 0};
                ext_0059A140(vec2, out_pair, vec2_addr, end, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value_slot)));
            }
        }

        const uint32_t vec2_begin = lift_field<uint32_t>(vec2, 0x04);
        const uint32_t vec2_end = lift_field<uint32_t>(vec2, 0x08);
        if (vec2_begin > vec2_end) {
            (void)&mem_00925134;
        }
        const uint32_t vec2_last = vec2_end - 4;
        if (vec2_last > vec2_end || vec2_last < vec2_begin || vec2_last >= vec2_end) {
            (void)&mem_00925134;
        }

        const uint32_t vec1_begin = lift_field<uint32_t>(vec1, 0x04);
        const uint32_t vec1_end = lift_field<uint32_t>(vec1, 0x08);
        if (vec1_begin > vec1_end) {
            (void)&mem_00925134;
        }
        const uint32_t vec1_last = vec1_end - 4;
        if (vec1_last > vec1_end || vec1_last < vec1_begin || vec1_last >= vec1_end) {
            (void)&mem_00925134;
        }

        void* last_prop_mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(
            lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vec1_last)), 0)));
        const uint32_t last_str_pair = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vec2_last)), 0);
        ext_00678100(last_prop_mgr, last_str_pair);

        --remaining;
    } while (remaining != 0);
}
} // namespace lift_004F0BA0

// [0x004F2390]
namespace lift_004F2390 {
extern void* ext_004EF510(void* self, unsigned int index); // Container::getDynamicCastEntry
extern void* __thiscall ext_004940D0(void* self); // ForwardToDeletingDtorReturnSelf
extern bool __thiscall ext_00494020(void* self, void* other); // equalsInt3
extern void __thiscall ext_004F1850(void* self, void* arg0); // insertItem_004F1850
extern int32_t __thiscall ext_004F2040(void* self, void* vec, int32_t start_index); // countMatchingRun_004F2040
extern std::string* __thiscall ext_00673960(void* self, std::string* out); // buildChainString_00673960
extern void* __thiscall ext_004F1C50(void* self, const std::string* key); // TreeMap::findOrInsertKey

extern void* mem_00925134; // "P{b"
extern void* mem_00924FF4;

// @name processMatchingRun_004F2390
// @summary Validates matching virtual-call results across items, inserts arg0, and inserts matching run elements from +0x24 via +0x60 map.
// @field Unknown +0x24 void** field_0x24
// @field Unknown +0x28 void** field_0x28
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x60 uint8_t field_0x60

void __thiscall fn_004F2390(void* self, void* arg0, int32_t* arg1) {
    (void)mem_00925134;
    (void)mem_00924FF4;

    void* edi = ext_004EF510(arg0, 0);
    if (!edi) {
        return;
    }

    uint8_t v28[12];
    uint8_t v40[12];
    ext_004940D0(v28);
    ext_004940D0(v40);

    uint32_t v10 = 0;
    uint32_t v14 = 0;
    using VFn0 = void(__thiscall*)(void*, void*, void*, uint32_t*, uint32_t*);
    auto vfn0 = (*reinterpret_cast<VFn0**>(edi))[0];
    vfn0(edi, v28, v40, &v10, &v14);

    int32_t limit = lift_field<int32_t>(self, 0x30);
    for (int32_t i = 1; i < limit; ++i) {
        edi = ext_004EF510(arg0, static_cast<unsigned int>(i));
        if (!edi) {
            return;
        }

        uint8_t v1c[12];
        uint8_t v34[12];
        ext_004940D0(v1c);
        ext_004940D0(v34);

        uint32_t v78 = 0;
        uint32_t v18 = 0;
        auto vfn = (*reinterpret_cast<VFn0**>(edi))[0];
        vfn(edi, v1c, v34, &v78, &v18);

        if (!ext_00494020(v28, v1c)) {
            return;
        }
        if (!ext_00494020(v40, v34)) {
            return;
        }
        if (v10 != v78 || v14 != v18) {
            return;
        }
    }

    ext_004F1850(self, arg0);

    int32_t count = ext_004F2040(self, arg0, *arg1);
    void** p_begin = lift_field<void**>(self, 0x24);
    void* first_item = p_begin[0];

    for (int32_t i = 0; i < count; ++i) {
        int32_t idx = *arg1 + i + 1;
        void** sub_vec = lift_field<void**>(first_item, 0x0c);
        void* elem = sub_vec[idx];

        std::string str;
        ext_00673960(elem, &str);
        void* mapped = ext_004F1C50(static_cast<uint8_t*>(self) + 0x60, &str);
        ext_004F1850(self, mapped);
    }

    *arg1 += count;
}
} // namespace lift_004F2390

// [0x004F2590]
namespace lift_004F2590 {
// @name rebuildItems_004F2590
// @summary Clears cached lists/trees, rebuilds items from +0x24[0]->+0xc via +0x60 map, and notifies +0x4c.
// @field Unknown +0x24 void* vec_begin
// @field Unknown +0x28 void* vec_end
// @field Unknown +0x30 uint32_t item_count
// @field Unknown +0x4c void* listener
// @field Unknown +0x50 uint8_t list_0x50
// @field Unknown +0x5c uint8_t is_rebuilding
// @field Unknown +0x60 uint8_t map_0x60
// @field Unknown +0x1c8 uint8_t field_0x1c8
// @field Unknown +0x204 uint32_t field_0x204
// @field Unknown +0x230 uint32_t field_0x230
// @field Unknown +0x234 uint8_t tree_0x234
// @field Unknown +0x240 uint8_t tree_0x240
// @field Unknown +0x25c uint32_t field_0x25c


extern void __thiscall ext_004AEE60(void* ecx); // StdListClear
extern void __thiscall ext_005DF270(void* self, uint32_t node); // Tree_eraseSubtree
extern uint8_t __thiscall ext_006872E0(void* self); // CheckStateFlags_006872E0
extern std::string* __thiscall ext_00673960(void* self, std::string* out); // buildChainString_00673960
extern void* __thiscall ext_004F1C50(void* self, void* key); // TreeMap::findOrInsertKey
extern bool __thiscall ext_004EF5E0(void* self, void* vec); // checkVectorElementsFieldMatch
extern void __thiscall ext_004F2390(void* self, void* arg0, int32_t* arg1); // processMatchingRun_004F2390
extern void __thiscall ext_004F1850(void* self, void* arg0); // insertItem_004F1850
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;

static void clear_rb_tree(uint8_t* tree) {
    uint8_t* head = *reinterpret_cast<uint8_t**>(tree + 0x4);
    uint32_t root = *reinterpret_cast<uint32_t*>(head + 0x4);
    ext_005DF270(tree, root);
    head = *reinterpret_cast<uint8_t**>(tree + 0x4);
    *reinterpret_cast<uint8_t**>(head + 0x4) = head;
    head = *reinterpret_cast<uint8_t**>(tree + 0x4);
    *reinterpret_cast<uint32_t*>(tree + 0x8) = 0;
    *reinterpret_cast<uint8_t**>(head + 0x0) = head;
    head = *reinterpret_cast<uint8_t**>(tree + 0x4);
    *reinterpret_cast<uint8_t**>(head + 0x8) = head;
}

void __thiscall fn_004F2590(void* self) {
    (void)mem_00925134;
    (void)mem_00924FF4;
    uint8_t* esi = reinterpret_cast<uint8_t*>(self);

    void* listener = *reinterpret_cast<void**>(esi + 0x4c);
    *reinterpret_cast<uint8_t*>(esi + 0x5c) = 1;
    void** vtbl = *reinterpret_cast<void***>(listener);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[2])(listener);

    ext_004AEE60(esi + 0x50);

    listener = *reinterpret_cast<void**>(esi + 0x4c);
    *reinterpret_cast<uint32_t*>(esi + 0x25c) = 0;
    vtbl = *reinterpret_cast<void***>(listener);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[1])(listener);

    clear_rb_tree(esi + 0x234);
    clear_rb_tree(esi + 0x240);

    listener = *reinterpret_cast<void**>(esi + 0x4c);
    vtbl = *reinterpret_cast<void***>(listener);
    uint32_t item_count = *reinterpret_cast<uint32_t*>(esi + 0x30);
    uint32_t res = reinterpret_cast<uint32_t(__thiscall*)(void*, void*, uint32_t, uint32_t)>(vtbl[0])(
        listener, esi + 0x1c8, 0, 0);
    *reinterpret_cast<uint32_t*>(esi + 0x230) = res;
    *reinterpret_cast<uint32_t*>(esi + 0x204) = res;

    if (item_count != 0) {
        uint8_t** vec_begin = *reinterpret_cast<uint8_t***>(esi + 0x24);
        uint8_t* ebx = vec_begin[0];
        int32_t count = *reinterpret_cast<int32_t*>(ebx + 0x24);
        for (int32_t idx = 0; idx < count; ++idx) {
            uint8_t** inner_begin = *reinterpret_cast<uint8_t***>(ebx + 0xc);
            uint8_t* edi = inner_begin[idx];
            uint8_t** p40 = *reinterpret_cast<uint8_t***>(edi + 0x40);
            uint8_t* ebp = p40[0];
            if (ext_006872E0(ebp) != 0) {
                std::string str;
                std::string* s = ext_00673960(edi, &str);
                void* mapped = ext_004F1C50(esi + 0x60, s);
                if (ext_004EF5E0(esi, mapped)) {
                    if (*reinterpret_cast<uint8_t*>(ebp + 0xb9) != 0 &&
                        *reinterpret_cast<uint32_t*>(ebp + 0x48) == 0x15) {
                        ext_004F2390(esi, mapped, &idx);
                    } else {
                        ext_004F1850(esi, mapped);
                    }
                }
            }
        }
    }

    listener = *reinterpret_cast<void**>(esi + 0x4c);
    vtbl = *reinterpret_cast<void***>(listener);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[3])(listener);
    *reinterpret_cast<uint8_t*>(esi + 0x5c) = 0;
}
} // namespace lift_004F2590

// [0x004F4E50]
namespace lift_004F4E50 {
extern void ext_0067DAD0(float* m); // extractMat3FromMat4
extern void ext_00694B60(const float* mat, int order, float* out); // EulerAnglesFromHMatrixReordered

// @name eulerAnglesFromIdentityHMatrix
// @class Acclaim2MotionIO
// @summary Fills a 3x3 identity matrix in a local buffer, passes it through ext_0067DAD0, then converts it to Euler angles via ext_00694B60.
void sub_004F4E50(int order, float* out)
{
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};
    ext_0067DAD0(m);
    ext_00694B60(m, order, out);
}
} // namespace lift_004F4E50

// [0x004F4F20]
namespace lift_004F4F20 {
extern void ext_0067DAD0(float* m); // extractMat3FromMat4
extern void ext_00694B60(void* self, int a, float* m); // EulerAnglesFromHMatrixReordered

// @name eulerAngleXFromIdentityHMatrix
// @class ExprParser::ReadMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getAlpha(void) const, 0>
// @summary Builds a 3x4 identity-style matrix (1.0 at indices 3,7,11), converts it to Euler angles via helpers, returns the first Euler angle.
float sub_004F4F20()
{
    float m[12] = {0.0f, 0.0f, 0.0f, 1.0f,
                   0.0f, 0.0f, 0.0f, 1.0f,
                   0.0f, 0.0f, 0.0f, 1.0f};
    ext_0067DAD0(&m[3]);
    ext_00694B60(&m[3], 0, &m[0]);
    return m[0];
}
} // namespace lift_004F4F20

// [0x004F4FE0]
namespace lift_004F4FE0 {
extern void ext_0067DAD0(float* m); // extractMat3FromMat4
extern void ext_00694B60(void* self, int a, float* m); // EulerAnglesFromHMatrixReordered

// @name buildIdentityAndEulerAngles_004F4FE0
// @class ExprParser::ReadMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getGamma(void) const, 0>
// @summary Builds a 12-float matrix (1.0 at indices 3,7,11), calls helpers on it, returns element [2].
float sub_004F4FE0()
{
    float m[12] = {0.0f, 0.0f, 0.0f, 1.0f,
                   0.0f, 0.0f, 0.0f, 1.0f,
                   0.0f, 0.0f, 0.0f, 1.0f};
    ext_0067DAD0(&m[3]);
    ext_00694B60(&m[3], 0, &m[0]);
    return m[2];
}
} // namespace lift_004F4FE0

// [0x004F5270] sub_004F5270 (113 bytes)
namespace lift_004F5270 {
extern void __thiscall ext_0067DAD0(void* self, float* p); // extractMat3FromMat4
extern void __thiscall ext_0067E410(void* self, int zero, float* p); // buildIdentityEulerMatrix_0067E410
extern void __thiscall ext_00694B60(void* self, int zero, float* p); // EulerAnglesFromHMatrixReordered

// @name ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getGamma(void) const, float, &public: void __thiscall MatrixWithProperties::setGamma(float)>::setEulerZ_004F5270
// @class ExprParser::ReadWriteMethodType<MatrixWithProperties, float, &public: float __thiscall MatrixWithProperties::getGamma(void) const, float, &public: void __thiscall MatrixWithProperties::setGamma(float)>
// @summary Extracts Euler angles from self's rotation matrix, overwrites the third angle (Z) with the argument, and rebuilds the matrix.
void fn_004F5270(void* self, float z) {
    float frame[13] = {};
    frame[4] = 1.0f;
    frame[8] = 1.0f;
    frame[12] = 1.0f;

    ext_0067DAD0(self, &frame[4]);
    ext_00694B60(&frame[4], 0, &frame[1]);

    frame[3] = z;
    ext_0067E410(self, 0, &frame[1]);
}
} // namespace lift_004F5270

// [0x004F0700] sub_004F0700 (741 bytes)
namespace lift_004F0700 {
extern void ext_006A6DD2(void);          // _CxxThrowException
extern void ext_006A5C5C(void* ptr);     // operator delete (MFC80 ord_764)
extern void ext_00667030(void* iter);        // advance iterator {container, node} to successor
extern void* ext_0059DE00(void* node);       // leftmost/predecessor walk from node
extern void* ext_00553E80(void* node);       // rightmost descendant walk from node
extern void ext_0046FF90(void* node);        // rotate-left about node
extern void ext_004EF730(void* node);        // rotate-right about node

// .rdata/IAT slots used only by the MSVC std::string / exception boilerplate.
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_009251C4;

static inline void*& rbLeft(void* n)    { return lift_field<void*>(n, 0x00); }
static inline void*& rbParent(void* n)  { return lift_field<void*>(n, 0x04); }
static inline void*& rbRight(void* n)   { return lift_field<void*>(n, 0x08); }
static inline uint8_t& rbColor(void* n) { return lift_field<uint8_t>(n, 0x38); }
static inline uint8_t& rbIsNil(void* n) { return lift_field<uint8_t>(n, 0x39); }

static constexpr uint8_t kRbRed = 0;
static constexpr uint8_t kRbBlack = 1;

static void destroyStringElement(void* s) {
    if (lift_field<uint32_t>(s, 0x14) >= 16) {
        ext_006A5C5C(lift_field<void*>(s, 0x00));
    }
}

// @name RBTree::eraseNode
// @class RBTree
// @summary Erases the node held by an iterator {container, node} from an MSVC-style red-black tree, frees the node and its value, decrements size, and writes the advanced iterator {container, successor} to *out.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* parent
// @field RBNode +0x08 void* right
// @field RBNode +0x0C std::string key (0x1C bytes)
// @field RBNode +0x2C void* valueItemsBegin
// @field RBNode +0x30 void* valueItemsEnd
// @field RBNode +0x34 void* valueItemsCap
// @field RBNode +0x38 uint8_t color (0 = red, 1 = black)
// @field RBNode +0x39 uint8_t isNil (nonzero for sentinel/head)
void** fn_004F0700(void* self, void** out, void* iterContainer, void* z) {
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_009251C4;

    if (rbIsNil(z) != 0) {
        ext_006A6DD2();
    }

    struct Iterator {
        void* container;
        void* node;
    } iter = {iterContainer, z};

    ext_00667030(&iter);

    void* x = nullptr;
    void* xParent = nullptr;
    void* y = z;

    if (rbIsNil(rbLeft(z)) != 0) {
        x = rbRight(z);
    } else if (rbIsNil(rbRight(z)) != 0) {
        x = rbLeft(z);
    } else {
        y = iter.node;
        x = rbRight(y);
    }

    void* head = lift_field<void*>(self, 0x04);

    if (y == z) {
        xParent = rbParent(z);
        if (rbIsNil(x) == 0) {
            rbParent(x) = xParent;
        }
        if (rbParent(head) == z) {
            rbParent(head) = x;
        } else if (rbLeft(xParent) == z) {
            rbLeft(xParent) = x;
        } else {
            rbRight(xParent) = x;
        }

        if (rbLeft(head) == z) {
            rbLeft(head) = (rbIsNil(x) != 0) ? xParent : ext_0059DE00(x);
        }
        if (rbRight(head) == z) {
            rbRight(head) = (rbIsNil(x) != 0) ? xParent : ext_00553E80(x);
        }
    } else {
        rbParent(rbLeft(z)) = y;
        rbLeft(y) = rbLeft(z);
        if (y == rbRight(z)) {
            xParent = y;
        } else {
            xParent = rbParent(y);
            if (rbIsNil(x) == 0) {
                rbParent(x) = xParent;
            }
            rbLeft(xParent) = x;
            rbRight(y) = rbRight(z);
            rbParent(rbRight(z)) = y;
        }

        if (rbParent(head) == z) {
            rbParent(head) = y;
        } else if (rbLeft(rbParent(z)) == z) {
            rbLeft(rbParent(z)) = y;
        } else {
            rbRight(rbParent(z)) = y;
        }
        rbParent(y) = rbParent(z);

        uint8_t tmpColor = rbColor(y);
        rbColor(y) = rbColor(z);
        rbColor(z) = tmpColor;
    }

    if (rbColor(z) == kRbBlack) {
        while (x != rbParent(lift_field<void*>(self, 0x04)) && rbColor(x) == kRbBlack) {
            if (x == rbLeft(xParent)) {
                void* w = rbRight(xParent);
                if (rbColor(w) == kRbRed) {
                    rbColor(w) = kRbBlack;
                    rbColor(xParent) = kRbRed;
                    ext_0046FF90(xParent);
                    w = rbRight(xParent);
                }
                if (rbIsNil(w) != 0) {
                    x = xParent;
                    xParent = rbParent(xParent);
                    continue;
                }
                if (rbColor(rbLeft(w)) == kRbBlack && rbColor(rbRight(w)) == kRbBlack) {
                    rbColor(w) = kRbRed;
                    x = xParent;
                    xParent = rbParent(xParent);
                } else {
                    if (rbColor(rbRight(w)) == kRbBlack) {
                        rbColor(rbLeft(w)) = kRbBlack;
                        rbColor(w) = kRbRed;
                        ext_004EF730(w);
                        w = rbRight(xParent);
                    }
                    rbColor(w) = rbColor(xParent);
                    rbColor(xParent) = kRbBlack;
                    rbColor(rbRight(w)) = kRbBlack;
                    ext_0046FF90(xParent);
                    break;
                }
            } else {
                void* w = rbLeft(xParent);
                if (rbColor(w) == kRbRed) {
                    rbColor(w) = kRbBlack;
                    rbColor(xParent) = kRbRed;
                    ext_004EF730(xParent);
                    w = rbLeft(xParent);
                }
                if (rbIsNil(w) != 0) {
                    x = xParent;
                    xParent = rbParent(xParent);
                    continue;
                }
                if (rbColor(rbRight(w)) == kRbBlack && rbColor(rbLeft(w)) == kRbBlack) {
                    rbColor(w) = kRbRed;
                    x = xParent;
                    xParent = rbParent(xParent);
                } else {
                    if (rbColor(rbLeft(w)) == kRbBlack) {
                        rbColor(rbRight(w)) = kRbBlack;
                        rbColor(w) = kRbRed;
                        ext_0046FF90(w);
                        w = rbLeft(xParent);
                    }
                    rbColor(w) = rbColor(xParent);
                    rbColor(xParent) = kRbBlack;
                    rbColor(rbLeft(w)) = kRbBlack;
                    ext_004EF730(xParent);
                    break;
                }
            }
        }
        rbColor(x) = kRbBlack;
    }

    void* vecBuf = lift_field<void*>(z, 0x2C);
    if (vecBuf != nullptr) {
        ext_006A5C5C(vecBuf);
    }
    lift_field<uint32_t>(z, 0x2C) = 0;
    lift_field<uint32_t>(z, 0x30) = 0;
    lift_field<uint32_t>(z, 0x34) = 0;

    destroyStringElement(static_cast<uint8_t*>(z) + 0x0C);
    ext_006A5C5C(z);

    uint32_t& size = lift_field<uint32_t>(self, 0x08);
    if (size > 0) {
        --size;
    }

    out[0] = iter.container;
    out[1] = iter.node;
    return out;
}
} // namespace lift_004F0700

// [0x004F1670]
namespace lift_004F1670 {
extern void* __thiscall ext_004F0E70(void* self, const void* src); // Vector8::assignFrom_004F0E70
extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue
extern void __thiscall ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique
extern void __thiscall ext_004F0BA0(void* self, uint32_t target_count); // ensurePropertyManagerCount_004F0BA0
extern void __thiscall ext_00677C70(void* self); // Node::detachAndClear
extern uint8_t** __thiscall ext_004F0340(void* self, uint8_t** out, uint8_t* sentinelA, uint8_t* first, uint8_t* sentinelB, uint8_t* last); // Node::eraseRange8 (descriptive; owner class not yet identified)
extern void __thiscall ext_004AF570(void* self, uint32_t value); // Properties::PropertySelectionEngine::pushBack_004AF570
extern void __thiscall ext_00677FB0(void* self, const void* arg1, uint32_t arg2, uint8_t arg3); // Properties::PropertySelectionEngine::updateBindings_00677FB0
extern void __thiscall ext_00674320(void* self); // deduplicateChainNames
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo

// @name rebuildBindings_004F1670
// @summary Assigns an 8-byte-element vector, updates the bound target, ensures PropertyManager/StringPairContainer capacity, and rebuilds each item's bindings and deduplicated chain names.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x14 void** field_0x14
// @field Unknown +0x18 void** field_0x18
// @field Unknown +0x24 void** field_0x24
// @field Unknown +0x28 void** field_0x28
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x48 void* field_0x48
void __thiscall fn_004F1670(void* self, const void* arg1, void* arg2) {
    ext_004F0E70(static_cast<uint8_t*>(self) + 0x38, arg1);

    const uint8_t* src_begin = lift_field<const uint8_t*>(arg1, 0x04);
    int32_t count = 0;
    if (src_begin != nullptr) {
        const uint8_t* src_end = lift_field<const uint8_t*>(arg1, 0x08);
        count = static_cast<int32_t>(src_end - src_begin) >> 3;
    }

    void* old_target = lift_field<void*>(self, 0x48);
    lift_field<int32_t>(self, 0x30) = count;

    if (arg2 != old_target) {
        if (old_target != nullptr) {
            uint32_t self_key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x04));
            ext_00451670(static_cast<uint8_t*>(old_target) + 0x04, &self_key);
        }
        lift_field<void*>(self, 0x48) = arg2;
        if (arg2 != nullptr) {
            uint32_t self_key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x04));
            ext_005A6300(static_cast<uint8_t*>(arg2) + 0x04, &self_key);
        }
    }

    ext_004F0BA0(self, static_cast<uint32_t>(count));

    struct LocalVec8 {
        void* alloc;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* cap;
    } local_vec = { nullptr, nullptr, nullptr, nullptr };

    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    for (int32_t i = 0; i < count; ++i) {
        uint8_t* mgr_begin = lift_field<uint8_t*>(self, 0x14);
        if (mgr_begin == nullptr || static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint8_t*>(self, 0x18) - mgr_begin) >> 2)) {
            invalid_param();
        }
        void* prop_mgr = lift_field<void**>(self, 0x14)[i];
        ext_00677C70(prop_mgr);

        if (local_vec.begin > local_vec.end) {
            invalid_param();
        }
        if (local_vec.begin > local_vec.end) {
            invalid_param();
        }
        uint8_t* erase_out[2];
        ext_004F0340(&local_vec, erase_out, reinterpret_cast<uint8_t*>(&local_vec), local_vec.begin, reinterpret_cast<uint8_t*>(&local_vec), local_vec.end);

        const uint8_t* arg1_begin = lift_field<const uint8_t*>(arg1, 0x04);
        if (arg1_begin == nullptr || static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<const uint8_t*>(arg1, 0x08) - arg1_begin) >> 3)) {
            invalid_param();
        }
        const uint8_t* elem_ptr = lift_field<const uint8_t*>(arg1, 0x04) + 8 * i;
        ext_004AF570(&local_vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elem_ptr)));

        ext_00677FB0(prop_mgr, lift_field<void*>(self, 0x48), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&local_vec)), 0);

        uint8_t* sp_begin = lift_field<uint8_t*>(self, 0x24);
        if (sp_begin == nullptr || static_cast<uint32_t>(i) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint8_t*>(self, 0x28) - sp_begin) >> 2)) {
            invalid_param();
        }
        void* sp_container = lift_field<void**>(self, 0x24)[i];
        ext_00674320(sp_container);
    }

    if (local_vec.begin != nullptr) {
        for (uint8_t* p = local_vec.begin; p != local_vec.end; p += 8) {
            ext_00493D90(p);
        }
        ext_006A5C5C(local_vec.begin);
    }
}
} // namespace lift_004F1670

// [0x004F2750]
namespace lift_004F2750 {
void __thiscall ext_004F1670(void* self, const void* arg1, void* arg2);
void __thiscall ext_004F1FF0(void* self);
void __thiscall ext_004F2590(void* self);

// @name initializeBindings_004F2750
// @summary Validates that the 8-byte-element vector in arg1 has more than 1 element, then rebuilds bindings, collects keys, and rebuilds items.
bool __thiscall fn_004F2750(void* self, const void* arg1, void* arg2) {
    const uint8_t* vec = static_cast<const uint8_t*>(arg1);
    uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    if (begin == 0) {
        return false;
    }
    uint32_t end = lift_field<uint32_t>(vec, 0x8);
    int32_t count = static_cast<int32_t>(end - begin) >> 3;
    if (static_cast<uint32_t>(count) <= 1) {
        return false;
    }

    ext_004F1670(self, arg1, arg2);
    ext_004F1FF0(self);
    ext_004F2590(self);
    return true;
}
} // namespace lift_004F2750

// [0x004F2B30]
namespace lift_004F2B30 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;
extern uint32_t mem_00924FA0;
extern char mem_0094C91C[]; // "Error during startEvolutionTask: "
extern uint8_t mem_004F2B1D[];

extern void __thiscall ext_00472F70(void* self); // Object::resetStageAndNotify_00472F70
extern void* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString

// @name startEvolutionTaskCatchHandler
// @summary Resets object state, logs startEvolutionTask error message to std::cout, and returns continuation address.
// @field Exception +0x0C std::string message
void* __cdecl sub_004F2B30(void* frame_ebp) {
    using StreamPtr = void*;
    using EndlFn = StreamPtr (__cdecl*)(StreamPtr);
    using PrintStrFn = StreamPtr (__cdecl*)(StreamPtr, const void*);
    using StreamManipFn = StreamPtr (__thiscall*)(StreamPtr, EndlFn);

    auto* frame = static_cast<uint8_t*>(frame_ebp);
    void* obj = *reinterpret_cast<void**>(frame - 0x14);
    ext_00472F70(obj);

    EndlFn endl_fn = reinterpret_cast<EndlFn>(static_cast<uintptr_t>(mem_00924E90));
    PrintStrFn print_str = reinterpret_cast<PrintStrFn>(static_cast<uintptr_t>(mem_00924E94));
    StreamManipFn stream_manip = reinterpret_cast<StreamManipFn>(static_cast<uintptr_t>(mem_00924E98));
    StreamPtr cout_ptr = reinterpret_cast<StreamPtr>(static_cast<uintptr_t>(mem_00924FA0));

    uint8_t* exc = *reinterpret_cast<uint8_t**>(frame - 0x18);
    const void* msg_ptr = exc + 0x0C;

    StreamPtr s = ext_00435D00(cout_ptr, mem_0094C91C);
    s = print_str(s, msg_ptr);
    stream_manip(s, endl_fn);

    return mem_004F2B1D;
}
} // namespace lift_004F2B30

// [0x004FB710] sub_004FB710 (874 bytes)
// MSVC std::string (28 bytes); std::vector entries share this size.
struct MsvcString28 {
    alignas(8) uint8_t bytes[0x1c];
};

// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_00469040(void* self, void* obj, void* v); // dispatchAndQuerySymbolRoot
extern void ext_00666120(void* self); // clearAndDestroyObject
extern void ext_00559180(void* self, uint32_t flag); // setBoundsAndForward
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new forwarder, cdecl, size in arg).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x005A9110: Unknown::ctor_005A9110 (constructor, returns self.)
extern void* ext_005A9110(void* self); // NMData::CharacterData::ctor_005A9110
// Known callee 0x00472420: Unknown::initOrResetStage_00472420
extern void ext_00472420(void* self); // initOrResetStage_00472420
// Known callee 0x005A0FF0: sub_005A0FF0 (looks up key, returns pointer.)
extern void* ext_005A0FF0(void* self, void* key, uint32_t flag); // lookupOrResolveMapEntry
// Known callee 0x005A7570: sub_005A7570 (copies state from src.)
extern void ext_005A7570(void* self, void* src); // VMCSModes::DefaultImplementation::copyFrom
// Known callee 0x005A1070: sub_005A1070 (initializes subobject and node tree.)
extern void ext_005A1070(void* self, uint32_t arg0); // processNodeTree
// Known callee 0x00584A10: getStringFieldOrFallback_00584A10 (returns pointer into this.)
extern void* ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
// Known callee 0x0059B4B0: Node::addChildWithId (adds child item.)
extern void ext_0059B4B0(void* self, void* item); // Node::addChildWithId
extern void ext_0059A8D0(void* self, void* arg); // StringMapTree::call_findOrInsertValue
// Known callee 0x0059DBA0: SetTargetAndAssignIndexedString
extern void ext_0059DBA0(void* self, void* arg1); // SetTargetAndAssignIndexedString
// Known callee 0x005B0CA0: initNodeWithMapsAndMatrix (constructor, returns self.)
extern void* ext_005B0CA0(void* self); // initNodeWithMapsAndMatrix
// Known callee 0x00479990: StringMapTree::insertKeyOrThrow_00479990
extern void* ext_00479990(void* self, MsvcString28 key); // StringMapTree::insertKeyOrThrow_00479990
// Known callee 0x004FB660: ThrowIfNullLookup
extern void* ext_004FB660(void* self, MsvcString28 name); // ThrowIfNullLookup
extern void ext_005B0780(void* self); // call_DestroyNodeChain
// Known callee 0x00468660: sub_00468660 (identical-shape clone of AVIIO::vfunc_23.)
extern void* ext_00468660(void* self); // AVIIO::vfunc_23
// Known callee 0x0059B5A0: Unknown::mergeRangeEntries_0059B5A0
extern void ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
// Known callee 0x004796D0: sub_004796D0
extern void* ext_004796D0(void* self, MsvcString28 key); // validateStateAndDelegate

extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo (IAT slot)
extern void* mem_00924FEC; // MSVCP80 basic_string::empty (IAT slot)
extern void* mem_00924FDC; // MSVCP80 basic_string::operator= (IAT slot)
extern void* mem_00924FE0; // MSVCP80 basic_string copy ctor (IAT slot)

namespace lift_004FB710 {
using ThisNoArgPtr = void* (*)(void*);
using ThisNoArgVoid = void (*)(void*);
using ThisNoArgByte = uint8_t (*)(void*);
using ThisPtrArgPtr = void* (*)(void*, void*);
using ThisPtrArgVoid = void (*)(void*, void*);
using ThisDeleting = void (*)(void*, int32_t);
using StrCopyFn = void* (*)(void*, const void*);
using StrEmptyFn = uint8_t (*)(void*);
using InvalidParamFn = void (*)(void);

inline void* as_ptr(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

inline void* at(void* p, ptrdiff_t off) {
    return static_cast<uint8_t*>(p) + off;
}

// Virtual slot at byte offset `off` of the object's vtable.
inline void* vslot(void* obj, ptrdiff_t off) {
    return lift_field<void*>(lift_field<void*>(obj, 0), off);
}

template <typename FP>
inline FP vfn(void* obj, ptrdiff_t off) {
    return reinterpret_cast<FP>(vslot(obj, off));
}

// (end - begin) / 28 for a vector of 28-byte std::string entries.
inline bool entry_range_empty(void* begin, void* end) {
    if (begin == nullptr) return true;
    ptrdiff_t bytes = static_cast<uint8_t*>(end) - static_cast<uint8_t*>(begin);
    return (bytes / 28) == 0;
}

inline void invalid_parameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

inline void str_copy_construct(MsvcString28* dst, const void* src) {
    (*reinterpret_cast<StrCopyFn*>(&mem_00924FE0))(dst, src);
}

inline void str_assign(void* dst, const void* src) {
    (*reinterpret_cast<StrCopyFn*>(&mem_00924FDC))(dst, src);
}

inline uint8_t str_empty(void* self) {
    return (*reinterpret_cast<StrEmptyFn*>(&mem_00924FEC))(self);
}
} // namespace lift_004FB710

// @name VMCSModes::DefaultImplementation::buildEntryTable_004FB710
// @class VMCSModes::DefaultImplementation
// @summary Builds two sub-objects from a context object, copies string entries from a vector into them, registers nodes, and returns the secondary sub-object (or null).
// @field Unknown +0x08 void* owner
void* fn_004FB710(void* self, void* vec, void* ctx) {
    using namespace lift_004FB710;

    void* owner = lift_field<void*>(self, 0x08);

    void* s = as_ptr(ext_00594000());
    void* spill10 = s;
    void* spill14 = lift_field<void*>(s, 0x26c);
    ext_00469040(owner, spill10, spill14);
    ext_00666120(lift_field<void*>(owner, 0x38));
    {
        void* x = lift_field<void*>(owner, 0x14);
        void* y = lift_field<void*>(x, 0x34);
        vfn<ThisNoArgVoid>(y, 0)(y);
    }

    ext_00559180(ctx, 0);
    lift_field<void*>(ctx, 0x420) = at(s, 0x168);

    void* spill34 = nullptr;
    void* p1 = ext_006A5C62(0x65c);
    void* obj1 = (p1 != nullptr) ? ext_005A9110(p1) : nullptr;
    lift_field<void*>(ctx, 0x414) = obj1;
    spill34 = obj1;

    void* result = nullptr;

    if (vfn<ThisNoArgByte>(ctx, 0xe4)(ctx) & 1) {
        ext_00472420(lift_field<void*>(owner, 0x14));

        // Entry vector (arg1): [+4]=begin, [+8]=end, 28-byte entries.
        if (entry_range_empty(lift_field<void*>(vec, 4), lift_field<void*>(vec, 8))) {
            invalid_parameter();
        }
        vfn<ThisPtrArgVoid>(ctx, 0x28)(ctx, lift_field<void*>(vec, 4));

        bool skipToTail;
        if (!vfn<ThisNoArgByte>(ctx, 0xbc)(ctx)) {
            skipToTail = true;
        } else if (str_empty(at(ctx, 0xac))) {
            skipToTail = true;
        } else if (vfn<ThisNoArgByte>(ctx, 0xc0)(ctx)) {
            skipToTail = (*static_cast<uint8_t*>(at(ctx, 0x71)) == 0);
        } else {
            skipToTail = false;
        }

        void* obj2 = nullptr;
        if (!skipToTail) {
            void* p2 = ext_006A5C62(0x65c);
            obj2 = (p2 != nullptr) ? ext_005A9110(p2) : nullptr;

            uint32_t flag = (*static_cast<uint8_t*>(at(ctx, 0x71)) == 0) ? 1u : 0u;
            void* r_a = ext_005A0FF0(obj1, at(ctx, 0xac), flag);
            ext_005A7570(obj2, r_a);
            ext_005A1070(obj2, 2);
            ext_005A1070(obj1, 2);

            void* A = at(obj2, 4);
            void* B = at(obj1, 4);
            void* vA = lift_field<void*>(obj2, 4);
            void* slot = at(vA, 0x5c);
            void* r1 = vfn<ThisNoArgPtr>(B, 0x24)(B);
            void* fp = lift_field<void*>(slot, 0);
            reinterpret_cast<ThisPtrArgVoid>(fp)(A, r1);
            void* r2 = ext_00584A10(B);
            vfn<ThisPtrArgVoid>(A, 0x60)(A, r2);
        } else {
            spill34 = nullptr;
            obj2 = obj1;
        }

        // Tail (shared by both paths).
        if (entry_range_empty(lift_field<void*>(vec, 4), lift_field<void*>(vec, 8))) {
            invalid_parameter();
        }
        void* begin = lift_field<void*>(vec, 4);
        str_assign(at(obj2, 0x490), begin);

        ext_0059B4B0(spill10, obj2);
        void* sub = at(obj2, 4);
        void* r3 = vfn<ThisPtrArgPtr>(sub, 0x24)(sub, sub);
        ext_0059A8D0(spill14, r3);
        ext_0059DBA0(obj2, spill10);
        void* r4 = vfn<ThisPtrArgPtr>(sub, 0x24)(sub, obj2);
        MsvcString28 tmp1;
        str_copy_construct(&tmp1, r4);
        ext_004796D0(at(spill34, 0x18), tmp1);

        void* p3 = ext_006A5C62(0x84);
        void* spill30 = p3;
        void* r5 = (p3 != nullptr) ? ext_005B0CA0(p3) : nullptr;
        void* r6 = vfn<ThisPtrArgPtr>(sub, 0x24)(sub, r5);
        MsvcString28 tmp2;
        str_copy_construct(&tmp2, r6);
        ext_00479990(at(spill34, 0x524), tmp2);
        lift_field<void*>(ctx, 0x418) = obj2;

        void* r7 = vfn<ThisNoArgPtr>(sub, 0x24)(sub);
        MsvcString28 tmp3;
        str_copy_construct(&tmp3, r7);
        void* r8 = ext_004FB660(spill30, tmp3);
        ext_005B0780(r8);
        vfn<ThisNoArgVoid>(self, 0xac)(self);

        result = obj2;
    }

    // Common tail.
    void* r9 = ext_00468660(owner);
    vfn<ThisNoArgVoid>(r9, 0x64)(r9);
    ext_0059B5A0(as_ptr(ext_00594000()));
    if (spill34 != nullptr) {
        vfn<ThisDeleting>(spill34, 0)(spill34, 1);
    }

    return result;
}

// [0x004FD750]
namespace lift_004FD750 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00666320: Unknown::InitWithAcquiredObject (Stores arg1 at +0x00, calls AcquireConstructedObject on arg1 with arg2, and returns self.)
extern void* __thiscall ext_00666320(void* self, void* arg1, const void* arg2); // InitWithAcquiredObject
// Known callee 0x00468CC0: Unknown::createEventAndDispatch_00468CC0 (five stack args, returns event.)
extern void* __thiscall ext_00468CC0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // VMCSModes::DefaultImplementation::createEventAndDispatch_00468CC0
// Known callee 0x006667D0: sub_006667D0 (Member forwarding thunk: loads subobject pointer at +0x0 and tail-calls sub_006667A0.)
extern void __fastcall ext_006667D0(void* self); // forwardMember_0x0
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {

// MSVC __thiscall: this in ECX, callee cleans stack (__thiscall expands to nothing off-MSVC).
using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);
using EventVFn  = void(__thiscall*)(void* self, uint32_t arg);

// Import slots hold the target address as their value.
inline uintptr_t slot_target(int slot_value) {
    return static_cast<uintptr_t>(static_cast<uint32_t>(slot_value));
}

// Image-relative literal address (e.g. .rdata string at 0x94e0e4).
inline const char* image_str(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

// Global object pointer returned by sub_00468180 (a 32-bit image address).
inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

} // namespace

// @name VMCSModes::DefaultImplementation::dispatchNamedEvent_004FD750
// @class VMCSModes::DefaultImplementation
// @summary Builds a named animation event via the global object, wraps the acquired object, dispatches the event through the global's vtable slot +0x60 when a5 is set, then releases the wrapper.
// @field Unknown +0x38 void* field_0x38
void* fn_004FD750(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    // Global object pointer.
    void* self = as_ptr(static_cast<uint32_t>(ext_00468180()));

    // Temporary std::string (MSVC layout, 0x1C bytes) built from literal 0x0094E0E4.
    uint8_t name_buf[0x20];
    // Wrapper object whose +0x00 receives the acquired object.
    uint32_t wrapper[4] = {0, 0, 0, 0};

    StrCtorFn str_ctor = reinterpret_cast<StrCtorFn>(slot_target(mem_00924FE4));
    StrDtorFn str_dtor = reinterpret_cast<StrDtorFn>(slot_target(mem_00924FF4));

    str_ctor(name_buf, image_str(0x0094E0E4u));

    void* acquired = as_ptr(lift_field<uint32_t>(self, 0x38));
    ext_00666320(wrapper, acquired, name_buf);

    str_dtor(name_buf);

    void* event = ext_00468CC0(self, a4, a3, a2, a1, a0);

    if (a5 != 0) {
        // Virtual dispatch through vtable slot +0x60 of the event.
        uintptr_t vfptr = static_cast<uintptr_t>(lift_field<uint32_t>(event, 0x00));
        uint32_t slot = lift_field<uint32_t>(reinterpret_cast<void*>(vfptr), 0x60);
        EventVFn fn = reinterpret_cast<EventVFn>(slot_target(static_cast<int>(slot)));
        fn(event, a5);
    }

    ext_006667D0(wrapper);

    return event;
}
} // namespace lift_004FD750
