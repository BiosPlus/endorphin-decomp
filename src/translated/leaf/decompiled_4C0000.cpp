// Translated C++20 unit: src/translated/leaf/decompiled_4C0000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_004CCDE0 {
// @name NMData::RealChannel::clear
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
extern uint32_t mem_00925134; // "P{b"
void __thiscall ext_00406510(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @class NMData::RealChannel
// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_004CCDE0(uint8_t* self) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* vec = self + 0x16C;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_val) {
        invalid_param();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t local_iter[2] = {};
    ext_00406510(vec, local_iter, vec, begin_val, vec, end_val);
}
} // namespace lift_004CCDE0

namespace lift_004C1AC0 {
// Known callee 0x004C0340: SetGlobalObjectFlag4IfPresent (If the global object pointer mem_00AE29D0 is non-null, set the byte at its +0x04 offset to 1.)
extern void ext_004C0340(); // SetGlobalObjectFlag4IfPresent

// @name UnknownClass::setValueAboveField15cAndNotify
// @class UnknownClass
// @summary Stores the argument at +0x160; if it is not greater than the signed value at +0x15c, stores +0x15c + 1 instead, then calls ext_004C0340.
// @field UnknownClass +0x15c int32_t field_0x15c
// @field UnknownClass +0x160 int32_t field_0x160
void fn_004C1AC0(void* self, int32_t value) {
    int32_t& threshold = lift_field<int32_t>(self, 0x15c);
    int32_t& out = lift_field<int32_t>(self, 0x160);

    out = value;
    if (value <= threshold) {
        out = static_cast<int32_t>(static_cast<uint32_t>(threshold) + 1u);
    }
    ext_004C0340();
}
} // namespace lift_004C1AC0

// [0x004C4D80] sub_004C4D80 (45 bytes)
namespace lift_004C4D80 {
// @name Vec3::Scale
// @class Vec3
// @summary Writes this vector (ecx) multiplied by a scalar into the output vector (first stack arg); callee pops 8 bytes.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
void fn_004C4D80(const void* self, void* out, float scale) {
    const float x = lift_field<float>(self, 0x00);
    const float y = lift_field<float>(self, 0x04);
    const float z = lift_field<float>(self, 0x08);

    lift_field<float>(out, 0x00) = x * scale;
    lift_field<float>(out, 0x04) = y * scale;
    lift_field<float>(out, 0x08) = z * scale;
}
} // namespace lift_004C4D80

// [0x004CCC30]
namespace lift_004CCC30 {
// @name initDefaults
// @class NMData::MetaBodyConstraintData
// @summary Zeroes dword fields at +0x04..+0x10 and byte fields at +0x14/+0x16, sets byte +0x15 to 1, and clears float fields +0x18..+0x2C to 0.0.
// @field Unknown +0x04 uint32 field_0x04
// @field Unknown +0x08 uint32 field_0x08
// @field Unknown +0x0C uint32 field_0x0C
// @field Unknown +0x10 uint32 field_0x10
// @field Unknown +0x14 uint8 field_0x14
// @field Unknown +0x15 uint8 field_0x15
// @field Unknown +0x16 uint8 field_0x16
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C

static inline void store_u32(uint8_t* base, uint32_t off, uint32_t v) {
    std::memcpy(base + off, &v, sizeof(v));
}
static inline void store_u8(uint8_t* base, uint32_t off, uint8_t v) {
    base[off] = v;
}
static inline void store_f32(uint8_t* base, uint32_t off, float v) {
    std::memcpy(base + off, &v, sizeof(v));
}

void sub_004CCC30(uint8_t* self) {
    const float zero = 0.0f;

    store_u32(self, 0x04, 0);
    store_u32(self, 0x08, 0);
    store_u32(self, 0x0C, 0);
    store_u32(self, 0x10, 0);

    store_u8(self, 0x14, 0);
    store_u8(self, 0x15, 1);
    store_u8(self, 0x16, 0);

    store_f32(self, 0x18, zero);
    store_f32(self, 0x1C, zero);
    store_f32(self, 0x20, zero);
    store_f32(self, 0x24, zero);
    store_f32(self, 0x28, zero);
    store_f32(self, 0x2C, zero);
}
} // namespace lift_004CCC30

// [0x004C72D0] sub_004C72D0 (57 bytes)
namespace lift_004C72D0 {
// Known callee: IAT slot mem_00924FDC -> MSVCP80 basic_string<char>::operator=(const basic_string&).
// Element is copy-assigned via thiscall (this = dst string, arg = src string).
extern void ext_00924FDC(void* dst_string, const void* src_string);

// @name CopyRangeBackward_004C72D0
// @summary Copies [first,last) of 0x20-byte elements backward so they end at d_last; returns the new begin of the destination range (d_last - count), or d_last when the range is empty.
// @field Element +0x00 uint8_t field_0x00[0x1C]
// @field Element +0x1C int32_t field_0x1C

// Element layout (stride 0x20): std::string at +0x00 (0x1C bytes), int32 at +0x1C.
// Equivalent to std::copy_backward over the 32-byte elements:
//   if (first == last) return d_last;
//   do { --last; --d_last; *d_last = *last; } while (last != first);
//   return d_last;
// Note: the original 'copy' compares after the copy, so the loop body runs at least once.
extern uint8_t* __cdecl fn_004C72D0(uint8_t* first, uint8_t* last, uint8_t* d_last) {
    if (first == last) {
        return d_last;
    }

    uint8_t* src = last;
    uint8_t* dst = d_last;
    do {
        src -= 0x20;
        dst -= 0x20;
        ext_00924FDC(dst, src);
        lift_field<int32_t>(dst, 0x1C) = lift_field<int32_t>(src, 0x1C);
    } while (src != first);

    return dst;
}
} // namespace lift_004C72D0

// [0x004CA590] sub_004CA590 (75 bytes)
namespace lift_004CA590 {
// Known callee 0x004CA570: Unknown::SetIndexClamped0To4 (Stores arg if it is in 0..4 into this+0x184, then sets byte +4 of the global object at mem_00AE29D0 (if non-null) to 1.)
extern void ext_004CA570(void* self, DWORD value); // SetIndexClamped0To4

// Slot holding the string comparator (imported MSVCP80 operator==(const char*, const char*)); returns nonzero on match.
extern bool (*mem_00924FC0)(const char* lhs, const char* rhs);

// Table of 5 const char* entries at 0x00945F78.
extern const char* const mem_00945F78[5];

// @name SetIndexFromName
// @summary Compares name against the 5-entry string table; passes the matching index (or 2 if none) to SetIndexClamped0To4.
void fn_004CA590(void* self, const char* name) {
    DWORD index = 2;
    for (int i = 0; i < 5; ++i) {
        if (mem_00924FC0(name, mem_00945F78[i])) {
            index = static_cast<DWORD>(i);
            break;
        }
    }
    ext_004CA570(self, index);
}
} // namespace lift_004CA590

// [0x004CEAC0] sub_004CEAC0 (87 bytes)
namespace lift_004CEAC0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
extern int mem_009849C0;

namespace {

inline uint32_t rd32(const void* base, uintptr_t off) {
    uint32_t v;
    std::memcpy(&v, static_cast<const uint8_t*>(base) + off, sizeof v);
    return v;
}

inline uint8_t rd8(const void* base, uintptr_t off) {
    return *(static_cast<const uint8_t*>(base) + off);
}

inline float rdf(const void* base, uintptr_t off) {
    float v;
    std::memcpy(&v, static_cast<const uint8_t*>(base) + off, sizeof v);
    return v;
}

inline void wr32(void* base, uintptr_t off, uint32_t v) {
    std::memcpy(static_cast<uint8_t*>(base) + off, &v, sizeof v);
}

inline void wrf(void* base, uintptr_t off, float v) {
    std::memcpy(static_cast<uint8_t*>(base) + off, &v, sizeof v);
}

inline void* ptrFrom32(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

} // namespace

// @name NMData::IncarnationEventData::copyFloatAndClearFlag_004CEAC0
// @class NMData::IncarnationEventData
// @summary Copies a float from arg+0x18C into self+0x08; when arg+0x17C is set and count at (global ext chain) is below mem_009849C0, clears a dword in self's pointee at +0x5F0.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x17C uint8_t field_0x17C
// @field Unknown +0x18C float field_0x18C
void fn_004CEAC0(void* self, void* arg) {
    // eax = ext_00594000(); eax = [eax+0x26C]; ecx = [eax+0x538]
    void* base = ptrFrom32(static_cast<uint32_t>(ext_00594000()));
    void* sub = ptrFrom32(rd32(base, 0x26C));
    uint32_t count = rd32(sub, 0x538);
    uint32_t limit = static_cast<uint32_t>(mem_009849C0);

    if (count < limit) {
        if (rd8(arg, 0x17C) != 0) {
            uint32_t target = rd32(self, 0x00);
            if (target != 0) {
                wr32(ptrFrom32(target), 0x5F0, 0u);
            }
        }
    }

    wrf(self, 0x08, rdf(arg, 0x18C));
}
} // namespace lift_004CEAC0

// [0x004C0E40] sub_004C0E40 (87 bytes)
namespace lift_004C0E40 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE3008;
extern int mem_00AE3004;

// @name initStaticObjectOnce_004C0E40
// @class NMData::DesiredPoseEventData
// @summary One-time initializer: on first call, runs the helper on the static object at mem_00AE3004 and stores 0x9443D4 into it; returns its address.
// @field none (no self-relative accesses)
void* fn_004C0E40() {
    // Guard bit 0 of mem_00AE3008 ensures the one-time initialization runs once.
    if ((mem_00AE3008 & 1) == 0) {
        mem_00AE3008 |= 1;
        ext_0067A670(&mem_00AE3004, 0);
        mem_00AE3004 = 0x9443D4;
    }
    return &mem_00AE3004;
}
} // namespace lift_004C0E40

// [0x004C1CC0] sub_004C1CC0 (87 bytes)
namespace lift_004C1CC0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE3058;
extern int mem_00AE3054;

// @name initStaticObjectOnce_004C1CC0
// @class NMData::DesiredPoseEventData
// @summary One-time initializer guarded by a bit in mem_00AE3058; sets mem_00AE3054 to vtable 0x944744 and returns its address.
void* fn_004C1CC0() {
    // The original wraps this in an SEH frame (fs:[0] push/restore); that is
    // Win32-specific bookkeeping and is dropped in the portable version.
    if ((mem_00AE3058 & 1) == 0) {
        mem_00AE3058 |= 1;
        // Original: thiscall with ECX = &mem_00AE3054 and a zero stack argument.
        ext_0067A670();
        mem_00AE3054 = 0x944744;
    }
    return &mem_00AE3054;
}
} // namespace lift_004C1CC0

// [0x004C2230]
namespace lift_004C2230 {
// @name storePairWithStaticObject
// @class NMData::DesiredPoseEventData
// @summary Stores the value into dst[0], then stores the address returned by the one-time static object initializer into dst[1].
extern void* ext_004C1CC0(void); // initStaticObjectOnce_004C1CC0

void storePairWithStaticObject(uint32_t* dst, uint32_t value) {
    uint32_t staticPtr = (uint32_t)(uintptr_t)ext_004C1CC0();
    dst[0] = value;
    dst[1] = staticPtr;
}
} // namespace lift_004C2230

// [0x004CF910]
namespace lift_004CF910 {
// @name NMData::RealChannel::clear
// @class NMData::RealChannel
// @summary One-time initializer for the global object at mem_00AE4B84; sets guard bit 0 of mem_00AE4B88, runs ext_0067A670 on the object, then stores vtable 0x9473D4 into it.
// @field none

DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00AE4B84;
extern DWORD mem_00AE4B88;

DWORD initStaticObjectOnce_004CF910(void) {
    // Guard: bit 0 of mem_00AE4B88 marks the object as initialized.
    if ((mem_00AE4B88 & 1u) == 0u) {
        mem_00AE4B88 |= 1u;
        void* self = &mem_00AE4B84;
        ext_0067A670(self, 0u);
        mem_00AE4B84 = 0x009473D4u;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AE4B84));
}
} // namespace lift_004CF910

// [0x004C6010]
namespace lift_004C6010 {
// @name initStaticObjectOnce_004C6010
// @class NMData::ForceEventData
// @summary One-time initializer for the static object at 0x00AE3710, guarded by the flag byte at 0x00AE3714 (bit 0). On first call it runs the constructor helper and stores the vtable pointer 0x0094541C; returns the object address.

extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE3714;
extern DWORD mem_00AE3710;

void* initStaticObjectOnce_004C6010() {
    if ((mem_00AE3714 & 1u) == 0) {
        mem_00AE3714 |= 1u;
        ext_0067A670((void*)&mem_00AE3710, 0);
        mem_00AE3710 = 0x0094541Cu;
    }
    return (void*)&mem_00AE3710;
}
} // namespace lift_004C6010

// [0x004C1D80]
namespace lift_004C1D80 {
// @name initStaticObjectOnce_004C1D80
// @class NMData::DesiredPoseEventData
// @summary One-time initializer for the static object at 0x00AE3064; sets a guard bit, runs ext_0067A670 on the object, then stamps its vtable-like first DWORD with 0x00944AA4. Returns the object's address.

extern DWORD mem_00AE3068;  // one-time-init guard flags (bit 0 = already initialized/in progress)
extern DWORD mem_00AE3064;  // static object storage (first DWORD is overwritten with 0x00944AA4)

DWORD ext_0067A670(void* self, DWORD value);  // thiscall: stores value into first DWORD of self

void* initStaticObjectOnce_004C1D80(void) {
    if ((mem_00AE3068 & 1u) == 0) {
        mem_00AE3068 |= 1u;
        ext_0067A670(&mem_00AE3064, 0u);
        mem_00AE3064 = 0x00944AA4u;
    }
    return &mem_00AE3064;
}
} // namespace lift_004C1D80

// [0x004C6070]
namespace lift_004C6070 {
// @name initStaticObjectOnce_004C6070
// @class NMData::ForceEventData
// @summary One-time initializer for the global object at 0x00AE3718: runs ext_0067A670 on it once, sets its first DWORD to 0x009455CC, and returns its address.

extern DWORD mem_00AE371C; // init-guard flag word (bit 0 = initialized)
extern DWORD mem_00AE3718; // static object storage

DWORD __thiscall ext_0067A670(void* self, DWORD value);

void* fn_004C6070(void) {
    if ((mem_00AE371C & 1u) == 0) {
        mem_00AE371C |= 1u;
        ext_0067A670(&mem_00AE3718, 0);
        mem_00AE3718 = 0x009455CCu;
    }
    return &mem_00AE3718;
}
} // namespace lift_004C6070

// [0x004CADD0]
namespace lift_004CADD0 {
// @name initStaticObjectOnce_004CADD0
// @summary Thread-safe-style one-time initializer for the global object at 0x00AE44A0; sets guard bit 0 of 0x00AE44A4, calls ext_0067A670 on the object, stores its vtable pointer 0x0094667C, and returns the object's address.

    // Thiscall (ECX = object address); no stack arguments are pushed at the call site.
    DWORD __thiscall ext_0067A670(void* self);

// Globals
extern BYTE  mem_00AE44A4;   // guard byte; bit 0 = initialized flag
extern DWORD mem_00AE44A0;   // the static object (first DWORD = vtable pointer)

// NOTE: the original sets up an SEH frame via fs:[0] (handler 0x0088C08E,
// trylevel -1 then 0 around the call). That exception-unwind bookkeeping has
// no portable C++ equivalent and is omitted; only the control flow and data
// effects are reproduced.
void* __cdecl fn_004CADD0() {
    if ((mem_00AE44A4 & 1) == 0) {
        mem_00AE44A4 |= 1;
        ext_0067A670(&mem_00AE44A0);
        mem_00AE44A0 = 0x0094667C;
    }
    return &mem_00AE44A0;
}
} // namespace lift_004CADD0

// [0x004C1BD0] sub_004C1BD0 (30 bytes)
namespace lift_004C1BD0 {
// Known callee 0x004C0E40: initStaticObjectOnce_004C0E40 (One-time initializer returning the address of the static object; caller passes a single stack argument of 0.)
extern void* ext_004C0E40(uint32_t arg0); // initStaticObjectOnce_004C0E40

// @name storeValueAndStaticPtrPair_004C1BD0
// @class NMData::DesiredPoseEventData
// @summary Stores value into dst+0x00 and the result of ext_004C0E40(0) into dst+0x04.
// @field DwordPair +0x00 uint32_t field_0x00
// @field DwordPair +0x04 uint32_t field_0x04
void fn_004C1BD0(void* dst, uint32_t value) {
    uint32_t result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_004C0E40(0)));
    lift_field<uint32_t>(dst, 0x00) = value;
    lift_field<uint32_t>(dst, 0x04) = result;
}
} // namespace lift_004C1BD0

// [0x004C1D20] sub_004C1D20 (87 bytes)
namespace lift_004C1D20 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE3060;
extern int mem_00AE305C;

// @name initStaticObjectOnce_004C1D20
// @class NMData::DesiredPoseEventData
// @summary One-time initializer guarded by bit 0 of mem_00AE3060; sets mem_00AE305C to vtable 0x9448F4 and returns its address.
void* fn_004C1D20() {
    // The original wraps this in an SEH frame (fs:[0] push/restore); that is
    // Win32-specific bookkeeping and is dropped in the portable version.
    if ((mem_00AE3060 & 1) == 0) {
        mem_00AE3060 |= 1;
        // Original: thiscall with ECX = &mem_00AE305C and a zero stack argument.
        ext_0067A670();
        mem_00AE305C = 0x9448F4;
    }
    return &mem_00AE305C;
}
} // namespace lift_004C1D20

// [0x004CB580] sub_004CB580 (87 bytes)
namespace lift_004CB580 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00AE44E4;
extern DWORD mem_00AE44E0;

// @name initStaticObjectOnce_004CB580
// @class NMData::MetaBodyConstraintData
// @summary One-time initializer for the static object at mem_00AE44E0; guard bit 0 of mem_00AE44E4 marks it done, runs ext_0067A670 on the object with argument 0, then stores 0x946D3C into it; returns the object's address.
DWORD fn_004CB580(void* self) {
    // self is unused: the function operates on fixed globals only.
    // The original SEH frame push/pop (fs:[0] bookkeeping) is not reproduced; it is exception-handling scaffolding, not program logic.
    if ((mem_00AE44E4 & 1u) == 0u) {
        mem_00AE44E4 |= 1u;
        ext_0067A670(&mem_00AE44E0, 0u);
        mem_00AE44E0 = 0x00946D3Cu;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AE44E0));
}
} // namespace lift_004CB580

// [0x004CF970]
namespace lift_004CF970 {
// Declared for use by this function. Callee is storeArgIntoFirstDword_006721B0
// (thiscall: self in ECX, one stack argument).
DWORD ext_0067A670(void* self, DWORD value);

extern DWORD mem_00AE4B90; // guard flags; bit 0 marks the object as initialized
extern DWORD mem_00AE4B8C; // static object; first DWORD receives the vtable pointer

// @name initStaticObjectOnce_004CF970
// @class NMData::IncarnationEventData
// @summary One-time initializer for the global object at mem_00AE4B8C; sets guard bit 0 of mem_00AE4B90, runs ext_0067A670 on the object, then stores vtable 0x947584 into it. Returns the object's address.
// @field none
DWORD initStaticObjectOnce_004CF970(void) {
    // Guard: bit 0 of mem_00AE4B90 marks the object as initialized.
    if ((mem_00AE4B90 & 1u) == 0u) {
        mem_00AE4B90 |= 1u;
        ext_0067A670(&mem_00AE4B8C, 0u);
        mem_00AE4B8C = 0x00947584u;
    }
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00AE4B8C));
}
} // namespace lift_004CF970

// [0x004CAE30] sub_004CAE30 (87 bytes)
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AE44AC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00AE44A8;

// @name initStaticObjectOnce_004CAE30
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_004CAE30() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x0088C0AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AE44AC & 1u) == 0) {
        mem_00AE44AC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00AE44A8, frame[0]);
        mem_00AE44A8 = 0x00946754u;
    }

    mem_fs_0 = frame[0];
    return &mem_00AE44A8;
}
} // namespace lift_004CAE30

// [0x004CFDE0]
namespace lift_004CFDE0 {
// @name storeStaticObjectPair_004CFDE0
// @class NMData::IncarnationEventData
// @summary Stores a caller-supplied value into out[0] and the address of the one-time static object (via initStaticObjectOnce_004CF970) into out[1].

DWORD ext_004CF970(void);

void storeStaticObjectPair_004CFDE0(DWORD* out, DWORD value) {
    DWORD obj = ext_004CF970();
    out[0] = value;
    out[1] = obj;
}
} // namespace lift_004CFDE0

// [0x004C6360]
namespace lift_004C6360 {
// @name storeValueAndStaticObjectPtr
// @class NMData::ForceEventData
// @summary Calls initStaticObjectOnce_004C6010 and writes its result and a second argument into the first argument's buffer.

extern void* ext_004C6010(void); // initStaticObjectOnce_004C6010

// dst[0] = value; dst[1] = (uint32_t)initStaticObjectOnce_004C6010();
void fn_004C6360(uint32_t* dst, uint32_t value) {
    void* obj = ext_004C6010();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004C6360

// [0x004C2270] sub_004C2270 (30 bytes)
namespace lift_004C2270 {
// Known callee 0x004C1D80: initStaticObjectOnce_004C1D80 (One-time initializer for the static object at 0x00AE3064; returns the object's address.)
extern void* ext_004C1D80(); // initStaticObjectOnce_004C1D80

// @name storeValueAndStaticObjectAddr
// @class NMData::DesiredPoseEventData
// @summary Ensures the static object is initialized, then writes value into dst[0] and the static object's address into dst[1].
void fn_004C2270(DWORD* dst, DWORD value) {
    void* obj = ext_004C1D80();
    dst[0] = value;
    dst[1] = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004C2270

// [0x004C6380]
namespace lift_004C6380 {
// @name storeValueAndStaticObjectPtr_004C6380
// @class NMData::ForceEventData
// @summary Calls initStaticObjectOnce_004C6070 and writes its result and a second argument into the first argument's buffer.

extern void* ext_004C6070(void); // initStaticObjectOnce_004C6070

// dst[0] = value; dst[1] = (uint32_t)initStaticObjectOnce_004C6070();
void fn_004C6380(uint32_t* dst, uint32_t value) {
    void* obj = ext_004C6070();
    dst[0] = value;
    dst[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004C6380

// [0x004CBBB0] sub_004CBBB0 (30 bytes)
namespace lift_004CBBB0 {
// Known callee 0x004CB580: initStaticObjectOnce_004CB580 (One-time initializer for the static object at mem_00AE44E0; guard bit 0 of mem_00AE44E4 marks it done, runs ext_0067A670 on the object with argument 0, then stores 0x946D3C into it; returns the object's address.)
extern DWORD ext_004CB580(void* self); // initStaticObjectOnce_004CB580

// @name initPairWithStaticObject
// @class NMData::MetaBodyConstraintData
// @summary Calls the one-time static object initializer, then writes the caller's value into dst[0] and the object's address into dst[1].
void fn_004CBBB0(void* dst, DWORD value) {
    // The initializer is called first; its result is stored after the value.
    DWORD object = ext_004CB580(nullptr);
    lift_field<DWORD>(dst, 0x00) = value;
    lift_field<DWORD>(dst, 0x04) = object;
}
} // namespace lift_004CBBB0

// [0x004CFDC0] sub_004CFDC0 (30 bytes)
namespace lift_004CFDC0 {
// Known callee 0x004CF910: sub_004CCDE0 (Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).)
// Called with one stack argument (0) and its result is returned in eax.
extern uint32_t ext_004CF910(uint32_t arg); // NMData::RealChannel::clear

// @name storeValueAndCalleeResult
// @class NMData::IncarnationEventData
// @summary Writes value to out[0..3] and the result of ext_004CF910(0) to out[4..7].
void fn_004CFDC0(uint8_t* out, uint32_t value) {
    const uint32_t result = ext_004CF910(0);
    lift_field<uint32_t>(out, 0) = value;
    lift_field<uint32_t>(out, 4) = result;
}
} // namespace lift_004CFDC0

// [0x004C2250] sub_004C2250 (30 bytes)
namespace lift_004C2250 {
// Known callee 0x004C1D20: initStaticObjectOnce_004C1D20 (One-time initializer guarded by bit 0 of mem_00AE3060; sets mem_00AE305C to vtable 0x9448F4 and returns its address.)
extern void* ext_004C1D20(); // initStaticObjectOnce_004C1D20

// @name StorePairWithStaticObject
// @class NMData::DesiredPoseEventData
// @summary Writes the value argument to out[0], then writes the address returned by initStaticObjectOnce_004C1D20 to out[1].
void fn_004C2250(uint32_t* out, uint32_t value) {
    // The original passes a zero dummy stack argument to the callee; it is not read by the callee.
    void* obj = ext_004C1D20();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
}
} // namespace lift_004C2250

// [0x004C73A0] sub_004C73A0 (95 bytes)
namespace lift_004C73A0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x006A6C87: sub_006A6C87 (registers teardown for a global; takes one argument)
extern void ext_006A6C87(void* arg);
extern uint32_t mem_00AE3D80;
extern int mem_00AE3D64;

// @name InitOnceGlobalString_004C73A0
// @class Vector
// @summary One-time guarded initializer for the global string at 0x00AE3D64; registers its teardown and returns the global's address.
void* fn_004C73A0() {
    // Guard bit 0 of the init flag; initialize only on first call.
    if ((mem_00AE3D80 & 1u) == 0) {
        mem_00AE3D80 |= 1u;
        // Original pushes the constant 0xA3A6A4 as a dword; the callee's
        // signature takes a uint8_t flag, so only the low byte is passed.
        ext_0066AD10(&mem_00AE3D64, static_cast<uint8_t>(0xA3A6A4u));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x918AD0u)));
    }
    return &mem_00AE3D64;
}
} // namespace lift_004C73A0

// [0x004C1740]
namespace lift_004C1740 {
// @name InitOnceGlobalString_004C1740
// @class Vector
// @summary One-time guarded initializer for the global string at mem_00AE3024; on first call runs the string setup and registers a teardown, then returns the global's address.

extern uint32_t mem_00AE3040;   // init guard flag (bit 0 = initialized)
extern uint8_t  mem_00AE3024[]; // global string storage

void* ext_0066AD10(void* out_str, uint8_t flag);
void  ext_006A6C87(void* teardown);

void* sub_004C1740() {
    if ((mem_00AE3040 & 1u) == 0) {
        mem_00AE3040 |= 1u;
        ext_0066AD10(static_cast<void*>(mem_00AE3024), static_cast<uint8_t>(0x80));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x009187D0u)));
    }
    return static_cast<void*>(mem_00AE3024);
}
} // namespace lift_004C1740

// [0x004C50C0]
namespace lift_004C50C0 {
// @name computeIdentityMatrixFirstRowNorm
// @summary Initializes a 3x3 identity matrix, passes it to sub_0067DAD0, and returns the Euclidean norm of the first row.


extern void __stdcall ext_0067DAD0(float* mat); // extractMat3FromMat4

float fn_004C50C0(void) {
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(mat);
    float x = mat[0];
    float y = mat[1];
    float z = mat[2];
    return std::sqrt(x * x + y * y + z * z);
}
} // namespace lift_004C50C0

// [0x004C70F0] sub_004C70F0 (97 bytes)
namespace lift_004C70F0 {
// Known callee 0x00401BB0: DIBException::~DIBException (Base destructor: installs DIBException vtable, destroys the std::string member at +0x0C, then destroys the std::exception base.)
extern void ext_00401BB0(void* self); // DIBException::~DIBException
// IAT slot for MSVCP80 std::basic_string<char>::~basic_string (thiscall; ecx = this).
extern void (*mem_00924FF4)(void* self);

// @name DIBExceptionDerived::~DIBExceptionDerived
// @class DIBExceptionDerived
// @summary Derived-class destructor: installs derived vtable, destroys two std::string members (+0x44, then +0x28), then chains to DIBException base destructor.
// @field DIBExceptionDerived +0x00 void* vtable
// @field DIBExceptionDerived +0x28 std::string field_0x28
// @field DIBExceptionDerived +0x44 std::string field_0x44
void fn_004C70F0(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    // Derived vtable pointer (0x00945A5C).
    *reinterpret_cast<uintptr_t*>(base + 0x00) = 0x00945A5CU;
    // Destroy member string at +0x44.
    mem_00924FF4(base + 0x44);
    // Destroy member string at +0x28.
    mem_00924FF4(base + 0x28);
    // Chain to DIBException base destructor.
    ext_00401BB0(self);
}
} // namespace lift_004C70F0

// [0x004C4650]
namespace lift_004C4650 {
// @name setTreeNodesField
// @class NMData::AnimationEventData
// @summary Iterates through a red-black tree and sets field_0x24 on each node's value object to the given value.
// @field TreeContainer +0x04 void* head
// @field TreeContainer +0x0C uint32_t value

void __fastcall ext_00673C20(void* iter);
extern void(__cdecl* mem_00925134)(); // "P{b"

struct TreeIterator {
    void* container;
    uint8_t* node;
};

void __thiscall sub_004C4650(uint8_t* self, uint32_t val) {
    uint8_t* head = *reinterpret_cast<uint8_t**>(self + 0x04);
    *reinterpret_cast<uint32_t*>(self + 0x0C) = val;
    uint8_t* node = *reinterpret_cast<uint8_t**>(head);

    TreeIterator it{self, node};

    for (;;) {
        uint8_t* end_node = *reinterpret_cast<uint8_t**>(self + 0x04);
        if (it.container == nullptr || it.container != self) {
            mem_00925134();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(it.container) + 0x04)) {
            mem_00925134();
        }

        uint8_t* obj = *reinterpret_cast<uint8_t**>(it.node + 0x28);
        uint32_t stored_val = *reinterpret_cast<uint32_t*>(self + 0x0C);
        *reinterpret_cast<uint32_t*>(obj + 0x24) = stored_val;

        ext_00673C20(&it);
    }
}
} // namespace lift_004C4650

// [0x004CFFE0] sub_004CFFE0 (34 bytes)
namespace lift_004CFFE0 {
extern const char mem_00947AC0[]; // "NM::Vector4"

// @name NMData::SkeletalCalibrationVariables::vfunc_28
// @summary Auto-lifted identical-shape clone of 0x00622380 (NMData::SkeletalCalibrationVariables::vfunc_28).
extern const char mem_00947AC0[]; // "NM::Vector4"

// @class NMData::SkeletalCalibrationVariables
// String literal whose address (0x009770F4) is pushed as the const char* argument.
extern const char mem_00947AC0[]; // "NM::Vector4"
// Import slot for the std::string constructor (MSVCP80); the portable version below replaces the indirect call.
extern int mem_00924FE4;

void fn_004CFFE0(std::string* out, void* unused) {
    (void)unused;
    (void)&mem_00924FE4; // original calls the MSVCP80 ctor through this IAT slot
    new (out) std::string(mem_00947AC0);
}
} // namespace lift_004CFFE0

// [0x004C4390]
namespace lift_004C4390 {
// @name World::World
// @class World
// @summary Constructor that initializes a std::string base, zeroes byte at +0x1c, and clears the string.
// @field Self +0x1c uint8_t field_0x1c


extern void* mem_00924FE8;
extern void* mem_00924EA8;

void* sub_004C4390(void* self) {
    using ThiscallVoidFn = void (*)(void*);
    ((ThiscallVoidFn)mem_00924FE8)(self);
    lift_field<uint8_t>(self, 0x1c) = 0;
    ((ThiscallVoidFn)mem_00924EA8)(self);
    return self;
}
} // namespace lift_004C4390

// [0x004CE7B0]
namespace lift_004CE7B0 {
extern uint32_t mem_00924FC4; // import: std::operator==(const string&, const string&)
extern uint8_t mem_00AE51C8[]; // std::string[7], stride 0x1C
extern uint8_t mem_00AE5290[]; // std::string[7], stride 0x1C

typedef bool(__cdecl *StringEqFn)(const void *, const void *);

// @name findStringNameIndex
// @class ExprParser::ReadWriteMethodType<NMData::IncarnationEventData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::IncarnationEventData::getPhysicsLevel(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::IncarnationEventData::setPhysicsLevel(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Returns index (0..6) of the entry in either of two global std::string tables equal to the given string, or 0 if none.
int __stdcall sub_004CE7B0(const void *str) {
    StringEqFn eq = (StringEqFn)(uintptr_t)mem_00924FC4;
    int index = 0;
    for (int off = 0; off <= 0xA8; off += 0x1C, ++index) {
        if (eq(mem_00AE51C8 + off, str))
            return index;
        if (eq(mem_00AE5290 + off, str))
            return index;
    }
    return 0;
}
} // namespace lift_004CE7B0

// [0x004CE590]
namespace lift_004CE590 {
// @name findStringTableIndex
// @summary Searches two 7-entry std::string tables for a matching string and returns its 0-based index, or 7 if not found.

extern uint8_t mem_00924FC4[];
extern uint8_t mem_00AE51C8[];
extern uint8_t mem_00AE5290[];

extern int32_t fn_004CE590(const void* str) {
    using StringEqFn = uint8_t(__cdecl*)(const void*, const void*);
    auto string_eq = reinterpret_cast<StringEqFn>(*reinterpret_cast<const uint32_t*>(mem_00924FC4));

    const uint8_t* entry = mem_00AE51C8;
    for (int32_t i = 0; i < 7; ++i, entry += 0x1C) {
        if (string_eq(str, entry) != 0) {
            return i;
        }
    }

    entry = mem_00AE5290;
    for (int32_t i = 0; i < 7; ++i, entry += 0x1C) {
        if (string_eq(str, entry) != 0) {
            return i;
        }
    }

    return 7;
}
} // namespace lift_004CE590

// [0x004C7200] sub_004C7200 (106 bytes)
namespace lift_004C7200 {
// Known callee 0x00401C60: std::logic_error::logic_error (copy constructor of the base exception)
extern void* __thiscall ext_00401C60(void* self, const void* other); // std::logic_error::logic_error
// MSVCP80 std::string copy-constructor import slot (used by the original via indirect call;
// the portable version copy-constructs the std::string members with placement new instead).
extern int mem_00924FE0;

// @name StringExceptionWithMember::copy_ctor
// @class StringExceptionWithMember
// @summary Copy constructor: copies the base exception, sets the vtable, and copy-constructs two std::string members.
// @field StringExceptionWithMember +0x00 void* vftable
// @field StringExceptionWithMember +0x28 std::string str_a
// @field StringExceptionWithMember +0x44 std::string str_b
void* fn_004C7200(void* self, const void* other) {
    (void)&mem_00924FE0;

    // Base copy constructor (thiscall, one stack argument).
    ext_00401C60(self, other);

    auto* dst = static_cast<unsigned char*>(self);
    const auto* src = static_cast<const unsigned char*>(other);

    // Vtable pointer for this class (original stores the 32-bit image address).
    lift_field<uint32_t>(dst, 0x00) = 0x00945A5Cu;

    // First std::string member: copy from other+0x28.
    new (dst + 0x28) std::string(*reinterpret_cast<const std::string*>(src + 0x28));

    // Second std::string member: copy from other+0x44.
    new (dst + 0x44) std::string(*reinterpret_cast<const std::string*>(src + 0x44));

    return self;
}
} // namespace lift_004C7200

// [0x004CC6A0] sub_004CC6A0 (126 bytes)
namespace lift_004CC6A0 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getAngularStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setAngularStrengthFromFSM(class NM::Vector3 const &), 0}>::SetVec3AndNotifyElements
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getAngularStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setAngularStrengthFromFSM(class NM::Vector3 const &), 0}>
// @summary Copies a 3-float vector into this+0x24..0x2c, sets the flag at +0x15, then calls virtual slot 42 (+0xa8) on every element pointer in the [begin,end) array at +0x4/+0x8, passing this+0x18 as the argument.
// @field UnknownClass +0x04 void** field_0x04
// @field UnknownClass +0x08 void** field_0x08
// @field UnknownClass +0x15 uint8_t field_0x15
// @field UnknownClass +0x18 void* field_0x18
// @field UnknownClass +0x24 float field_0x24
// @field UnknownClass +0x28 float field_0x28
// @field UnknownClass +0x2c float field_0x2c
extern int mem_00925134; // "P{b"

void fn_004CC6A0(void* self, const float* src) {
    using VirtualFn = void(__thiscall*)(void* self, void* arg);

    // Metadata-only reference: the original loads the CRT _invalid_parameter_noinfo
    // pointer from this slot for debug iterator checks, which are omitted here.
    (void)&mem_00925134;

    lift_field<float>(self, 0x24) = src[0];
    lift_field<float>(self, 0x28) = src[1];
    lift_field<float>(self, 0x2c) = src[2];
    lift_field<uint8_t>(self, 0x15) = 1;

    void** it = lift_field<void**>(self, 0x04);
    while (it != lift_field<void**>(self, 0x08)) {
        void* element = *it;
        void* sub = lift_field<void*>(element, 0x234);
        void* vtable = *static_cast<void**>(sub);
        VirtualFn fn = reinterpret_cast<VirtualFn>(lift_field<void*>(vtable, 0xa8));
        fn(sub, static_cast<uint8_t*>(self) + 0x18);
        ++it;
    }
}
} // namespace lift_004CC6A0

// [0x004CCB50] sub_004CCB50 (50 bytes)
namespace lift_004CCB50 {
// Known callee 0x004CC6A0: UnknownClass::SetVec3AndNotifyElements (Copies a 3-float vector into this+0x24..0x2c, sets the flag at +0x15, then calls virtual slot 42 on every element pointer in the [begin,end) array.)
extern void ext_004CC6A0(void* self, const float* src); // ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getAngularStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setAngularStrengthFromFSM(class NM::Vector3 const &), 0}>::SetVec3AndNotifyElements

// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getAngularStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setAngularStrengthFromFSM(class NM::Vector3 const &), 0}>::SetVec3IfNoPendingNotify
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getAngularStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setAngularStrengthFromFSM(class NM::Vector3 const &), 0}>
// @summary If the dword at +0x180 is zero, stores the 3-float vector src into +0x194..+0x19c; otherwise tail-forwards to SetVec3AndNotifyElements.
// @field UnknownClass +0x180 int32_t pendingNotifyFlag
// @field UnknownClass +0x194 float vec3X
// @field UnknownClass +0x198 float vec3Y
// @field UnknownClass +0x19c float vec3Z
void fn_004CCB50(void* self, const float* src) {
    if (lift_field<int32_t>(self, 0x180) != 0) {
        ext_004CC6A0(self, src);
        return;
    }
    lift_field<float>(self, 0x194) = src[0];
    lift_field<float>(self, 0x198) = src[1];
    lift_field<float>(self, 0x19c) = src[2];
}
} // namespace lift_004CCB50

// [0x004C0350] sub_004C0350 (44 bytes)
namespace lift_004C0350 {
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)
extern void ext_0055DA20(DWORD* self, DWORD a, DWORD b); // initDwordPair
// Known callee 0x00681E50: DispatchSubcallByIndex (Switch on index 0..6: tail-dispatches to one of six sub-handlers (0..4, 6); index 5 and out-of-range return 0.)
extern DWORD ext_00681E50(DWORD index, void* a1, void* a2); // DispatchSubcallByIndex

// @name CallDispatchThenInitPair
// @summary Calls DispatchSubcallByIndex(2, a2, saved ESI), then initDwordPair on a1 with (result, a2); returns a1.
// (no direct object field accesses in this function)
DWORD fn_004C0350(DWORD a1, DWORD a2) {
    // Original asm passes the caller's ESI as the third dispatch argument
    // (it is pushed as a stack slot). That value is not expressible in portable C++; passed as 0.
    DWORD r = ext_00681E50(2, (void*)(uintptr_t)a2, (void*)0);
    ext_0055DA20((DWORD*)(uintptr_t)a1, r, a2);
    return a1;
}
} // namespace lift_004C0350

// [0x004CCB10] sub_004CCB10 (50 bytes)
namespace lift_004CCB10 {
// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getPositionStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setPositionStrengthFromFSM(class NM::Vector3 const &), 0}>::SetVec3IfNoPendingNotify
// @summary Auto-lifted identical-shape clone of 0x004CCB50 (UnknownClass::SetVec3IfNoPendingNotify).
// Known callee 0x004CC6A0: UnknownClass::SetVec3AndNotifyElements (Copies a 3-float vector into this+0x24..0x2c, sets the flag at +0x15, then calls virtual slot 42 on every element pointer in the [begin,end) array.)
extern void ext_004CC610(void* self, const float* src); // ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getPositionStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setPositionStrengthFromFSM(class NM::Vector3 const &), 0}>::copyVec3AndDispatchRange

// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getPositionStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setPositionStrengthFromFSM(class NM::Vector3 const &), 0}>
// @field UnknownClass +0x180 int32_t pendingNotifyFlag
// @field UnknownClass +0x194 float vec3X
// @field UnknownClass +0x198 float vec3Y
// @field UnknownClass +0x19c float vec3Z
void fn_004CCB10(void* self, const float* src) {
    if (lift_field<int32_t>(self, 0x180) != 0) {
        ext_004CC610(self, src);
        return;
    }
    lift_field<float>(self, 0x188) = src[0];
    lift_field<float>(self, 0x18C) = src[1];
    lift_field<float>(self, 0x190) = src[2];
}
} // namespace lift_004CCB10

// [0x004CC610] sub_004CC610 (137 bytes)
namespace lift_004CC610 {
extern int mem_00925134; // "P{b"

// @name ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getPositionStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setPositionStrengthFromFSM(class NM::Vector3 const &), 0}>::copyVec3AndDispatchRange
// @class ExprParser::ReadWriteMethodType<NMData::MetaBodyConstraintData, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall NMData::MetaBodyConstraintData::getPositionStrengthFromFSM(void) const, 0}, NM::Vector3 const &, {public: void __thiscall NMData::MetaBodyConstraintData::setPositionStrengthFromFSM(class NM::Vector3 const &), 0}>
// @summary Copies a 3-float vector into self+0x18, sets the flag at +0x15, then walks the uint32 pointer range [+0x04, +0x08) and calls vtable slot 41 of each element's sub-object (element+0x234) with a pointer to self+0x18.
// @field Unknown +0x04 uint32_t begin
// @field Unknown +0x08 uint32_t end
// @field Unknown +0x15 uint8_t flag
// @field Unknown +0x18 float vec_x
// @field Unknown +0x1C float vec_y
// @field Unknown +0x20 float vec_z
// @field Element +0x234 void* field_0x234
void __thiscall fn_004CC610(void* self, const float* src) {
    using InvalidParamFn = void(__cdecl*)();
    using VirtualFn = void(__thiscall*)(void* self_sub, void* arg);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
    auto as_ptr = [](uint32_t v) {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
    };

    uint8_t* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<float*>(base + 0x18) = src[0];
    *reinterpret_cast<float*>(base + 0x1C) = src[1];
    *reinterpret_cast<float*>(base + 0x20) = src[2];
    uint8_t* vec = base + 0x18;

    uint32_t it = *reinterpret_cast<uint32_t*>(base + 0x04);
    if (it > *reinterpret_cast<uint32_t*>(base + 0x08)) {
        invalid_param();
    }
    *reinterpret_cast<uint8_t*>(base + 0x15) = 1;

    for (;;) {
        uint32_t end = *reinterpret_cast<uint32_t*>(base + 0x08);
        if (*reinterpret_cast<uint32_t*>(base + 0x04) > end) {
            invalid_param();
        }
        if (self == nullptr) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t*>(base + 0x08)) {
            invalid_param();
        }

        uint8_t* element = as_ptr(*reinterpret_cast<uint32_t*>(as_ptr(it)));
        uint8_t* sub = as_ptr(*reinterpret_cast<uint32_t*>(element + 0x234));
        uint8_t* vtbl = as_ptr(*reinterpret_cast<uint32_t*>(sub));
        auto fn = reinterpret_cast<VirtualFn>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vtbl + 0xA4)));
        fn(sub, vec);

        if (it >= *reinterpret_cast<uint32_t*>(base + 0x08)) {
            invalid_param();
        }
        it += 4;
    }
}
} // namespace lift_004CC610

// [0x004C0280] sub_004C0280 (138 bytes)
namespace lift_004C0280 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs an ExceptionWithMessage-derived exception with a fixed message and installs its vtable).
extern void ext_0046C3C0(void* self); // DerivedException::DerivedException
// Known callee 0x0065F5E0: AdvXMLParser::Document::vfunc_1 (__thiscall: self in ECX, out pointer on stack; returns pointer to the filled string).
extern void* ext_0065F5E0(void* self, void* out); // AdvXMLParser::Document::vfunc_1
// Known callee 0x006A6DD2: thunk to MSVCR80!_CxxThrowException (exception object + ThrowInfo 0x009DEC1C).
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slots for MSVCP80 std::basic_string<char> copy-ctor (0x924FE0) and dtor (0x924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name copyStringFromDocumentOrThrow
// @summary If the second argument is null, throws a DerivedException; otherwise copies the string produced by Document::vfunc_1 into the first argument and returns it.
// @field  none (no class-relative field offsets accessed)
void* __stdcall fn_004C0280(void* arg1, void* arg2) {
    if (arg2 == nullptr) {
        // Path B: build a DerivedException in a local and throw it.
        // Exception storage size is not recovered; 0x20 bytes is a placeholder for the stack slot at [esp+0x20].
        alignas(16) unsigned char exc[0x20] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2();
        return nullptr; // not reached: _CxxThrowException does not return
    }

    // Path A: vfunc_1 fills a temporary std::string, which is copy-constructed
    // into arg1 (the asm's thiscall copy-ctor via IAT 0x924FE0), then destroyed
    // (IAT 0x924FF4). The result is arg1.
    using MsvcString = std::string;
    alignas(MsvcString) unsigned char tmp[sizeof(MsvcString)];
    void* src = ext_0065F5E0(arg2, tmp);
    new (arg1) MsvcString(*static_cast<MsvcString*>(src));
    reinterpret_cast<MsvcString*>(tmp)->~MsvcString();
    (void)&mem_00924FE0; // copy-ctor IAT slot (metadata only; std::string ops are native here)
    (void)&mem_00924FF4; // dtor IAT slot (metadata only)
    return arg1;
}
} // namespace lift_004C0280

// [0x004CDE30]
namespace lift_004CDE30 {
// @name ClassFactory<CompoundSensor>::~ClassFactory
// @class ClassFactory<CompoundSensor>
// @summary Destroys a vector of string pairs at +0x14, tidies a string vector at +0x04, and calls base destructor sub_0066AC80.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 void* field_0x04
// @field Self +0x18 uint32_t field_0x18
// @field Self +0x1C uint32_t field_0x1C
// @field Self +0x20 uint32_t field_0x20


void ext_0041DD40(uint32_t begin, uint32_t end);
void ext_006A5C5C(uint32_t ptr);
void __fastcall ext_00672D10(void* self);
void __fastcall ext_0066AC80(void* self);

void __fastcall fn_004CDE30(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x18);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x1C);
        ext_0041DD40(begin, end);
        ext_006A5C5C(begin);
    }

    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    ext_00672D10(static_cast<uint8_t*>(self) + 0x04);
    ext_0066AC80(self);
}
} // namespace lift_004CDE30

// [0x004C21A0] sub_004C21A0 (142 bytes)
namespace lift_004C21A0 {
// Known callee 0x004C0350: CallDispatchThenInitPair (Calls DispatchSubcallByIndex(2, a2, saved ESI), then initDwordPair on a1 with (result, a2); returns a1.)
extern void* ext_004C0350(void* a1, void* out, uint32_t a2); // CallDispatchThenInitPair
extern void ext_00493D90(); // AddCharacterDialog::vfunc_3
extern int mem_00925134; // "P{b"

// @name IterateEntriesDispatchVirtual
// @summary Walks a 28-byte-stride entry array from index until count; for each entry builds a DWORD pair via ext_004C0350, calls virtual slot 0 on self with it, and stops when the call returns false.
// @field Unknown +0x08 uint32_t field_0x08

namespace {
struct DwordPair {
    uint32_t first;
    uint32_t second;
};
}

// Calling convention: self = edi (vtable object), arg1 = container pointer (ebx/[esp+0x14]),
// index = starting byte offset (esi), stride 0x1C.
void fn_004C21A0(void* self, void* arg1, uint32_t index) {
    using VSlot0 = uint8_t(__thiscall*)(void*, uint32_t, uint32_t);

    (void)&mem_00925134;  // CRT invalid-parameter trap slot; diagnostic path only, not modeled.

    for (;;) {
        const uint32_t count = lift_field<uint32_t>(arg1, 0x08);
        if (index == count) {
            return;
        }
        if (index >= count) {
            // Invalid-parameter trap path in the original; not modeled.
            return;
        }

        DwordPair buf{};
        void* pairPtr = ext_004C0350(&buf, &buf, index);
        const DwordPair* pair = static_cast<const DwordPair*>(pairPtr);

        void** vtbl = *reinterpret_cast<void***>(self);
        VSlot0 slot0 = reinterpret_cast<VSlot0>(vtbl[0]);
        uint8_t keepGoing = slot0(self, pair->first, pair->second);

        ext_00493D90();

        if (keepGoing == 0) {
            return;
        }
        index += 0x1C;
    }
}
} // namespace lift_004C21A0

// [0x004C9860]
namespace lift_004C9860 {
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00AE3DB8;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00AE3D94;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_004C94E0(void* self); // InitObjectAndRegisterTypeName
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @name initStaticObjectOnce_004C9860
// @summary One-time initializer for the static object at mem_00AE3D94: under a local SEH frame, runs ext_004C94E0 on the object and ext_006A6C87(0x918AE0) on first call, marks the guard bit, and returns the object's address.
void* fn_004C9860() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x0088BD3Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00AE3DB8 & 1u) == 0) {
        mem_00AE3DB8 |= 1u;
        frame[2] = 0;
        ext_004C94E0(&mem_00AE3D94);
        ext_006A6C87(0x00918AE0u);
    }

    mem_fs_0 = frame[0];
    return &mem_00AE3D94;
}
} // namespace lift_004C9860

// [0x004CDEE0] sub_004CDEE0 (90 bytes)
namespace lift_004CDEE0 {
// Known callee 0x004CD9F0 (128B): invoked with the static object at 0x00AE4520 as `this`.
extern void __fastcall ext_004CD9F0(void* self); // ClassFactory<NMData::RelationshipData>::InitTypeNameRecord_004CD9F0
// Known callee 0x006A6C87 (18B): called once with the immediate 0x00918C00 as its single argument.
extern void ext_006A6C87(void* arg);
extern int mem_00AE4544;
extern int mem_00AE4520;
extern int mem_00918C00;

// @name initStaticObjectOnce_004CDEE0
// @class StaticRegistry_00AE4520
// @summary One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.
void* fn_004CDEE0(void) {
    if ((mem_00AE4544 & 1) == 0) {
        mem_00AE4544 |= 1;
        ext_004CD9F0(&mem_00AE4520);
        ext_006A6C87(&mem_00918C00);
    }
    return &mem_00AE4520;
}
} // namespace lift_004CDEE0

// [0x004C7270] sub_004C7270 (60 bytes)
namespace lift_004C7270 {
extern void ext_0066AC90(void* arg); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A3A44C;  // global std::type_info object (used as `this`)
extern int mem_00B5CE94;  // __type_info_node pointer constant

// @name TypeInfoNameTempPassthrough_004C7270
// @summary Fetch the type_info name of the global type object, build a temporary std::string from it, pass the incoming argument to ext_0066AC90, and return that argument unchanged.
void* fn_004C7270(void* arg) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A3A44C),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    // Temporary std::string (MSVC layout, 28 bytes), constructed from the name.
    unsigned char str[28] = {};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(str), name);

    ext_0066AC90(arg);
    return arg;
}
} // namespace lift_004C7270

// [0x004C94E0] sub_004C94E0 (128 bytes)
namespace lift_004C94E0 {
// Callee 0x0040ECB0: thiscall(this = global 0xB5962C, arg) -> void; callee pops its 1 stack arg.
extern void __thiscall ext_0040ECB0(void* self, void* arg); // PushBackString_0040ECB0
// Known callee 0x004C7270: TypeInfoNameTempPassthrough_004C7270 (builds a temp std::string in arg and returns arg).
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
// IAT slot: MSVCP80 std::string destructor (called as thiscall with the string as this).
extern uint32_t mem_00924FF4;

using StrDtorFn = void(__thiscall*)(void* self);

// @name InitObjectAndRegisterTypeName
// @summary Stamps the object's vtable (0x00945F24), clears six fields, builds a temp std::string from the type_info name, passes it to sub_0040ECB0 on global 0xB5962C, destroys the temp and returns self.
// @field UnknownClass_004C94E0 +0x00 uint32_t vtable
// @field UnknownClass_004C94E0 +0x08 uint32_t field_0x08
// @field UnknownClass_004C94E0 +0x0c uint32_t field_0x0C
// @field UnknownClass_004C94E0 +0x10 uint32_t field_0x10
// @field UnknownClass_004C94E0 +0x18 uint32_t field_0x18
// @field UnknownClass_004C94E0 +0x1c uint32_t field_0x1C
// @field UnknownClass_004C94E0 +0x20 uint32_t field_0x20
void* fn_004C94E0(void* self) {
    // Initialise the object: vtable pointer, then zero the accessed fields.
    lift_field<uint32_t>(self, 0x00) = 0x00945F24u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string (MSVCP80 layout, 0x1C bytes) filled by sub_004C7270.
    unsigned char tmp_str[0x1C] = {};
    void* str = ext_004C7270(tmp_str);

    // Global object at 0x00B5962C is the `this` for sub_0040ECB0.
    ext_0040ECB0(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5962Cu)), str);

    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp_str);
    return self;
}
} // namespace lift_004C94E0

// [0x004CA3E0] sub_004CA3E0 (60 bytes)
namespace lift_004CA3E0 {
extern void ext_0066AC90(void* self, std::string name); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;
extern int mem_00924FE4;
extern int mem_00A2FBBC;
extern int mem_00B5CE94;

// @name Lifted_004CA3E0
// @summary Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.
void* fn_004CA3E0(void* self) {
    using NameInternalFn = const char* (__thiscall*)(void* thisptr, void* node);
    // Import thunk slot for type_info::_name_internal_method (IAT entry at mem_00925354).
    auto name_internal = *reinterpret_cast<NameInternalFn*>(&mem_00925354);
    const char* raw = name_internal(reinterpret_cast<void*>(&mem_00A2FBBC),
                                    reinterpret_cast<void*>(&mem_00B5CE94));
    // Original asm constructs std::string(const char*) via import thunk mem_00924FE4;
    // std::string's constructor here replaces that call.
    (void)&mem_00924FE4;
    std::string name(raw);
    ext_0066AC90(self, name);
    return self;
}
} // namespace lift_004CA3E0

// [0x004CDC80]
namespace lift_004CDC80 {
extern void* ext_004CADD0(); // initStaticObjectOnce_004CADD0
extern void __thiscall ext_00475960(void* self, void** slot, void* str, int flag); // Vector::InsertUniqueOrThrow_00475960
extern void* mem_00924FE4;  // MSVCP80 basic_string(const char*) import slot
extern void* mem_00924FF4;  // MSVCP80 ~basic_string() import slot

using string_ctor_fn = void(__thiscall*)(void* self, const char* s);
using string_dtor_fn = void(__thiscall*)(void* self);

// @name CallWithNamedString
// @summary Builds a temporary std::string from the argument, calls ext_00475960 on the object reached through this[0] with the global object from ext_004CADD0, then destroys the string.
// @field <unknown> +0x00 void* field_0x00
void __thiscall fn_004CDC80(void* self, const char* name) {
    void* obj = ext_004CADD0();

    unsigned char str[0x1C];
    (*reinterpret_cast<string_ctor_fn*>(&mem_00924FE4))(str, name);

    ext_00475960(lift_field<void*>(self, 0x00), &obj, str, 1);

    (*reinterpret_cast<string_dtor_fn*>(&mem_00924FF4))(str);
}
} // namespace lift_004CDC80

// [0x004CD9F0] sub_004CD9F0 (128 bytes)
namespace lift_004CD9F0 {
// Known callee 0x0040ECB0: sub_0040ECB0 (thiscall, ecx = global at mem_00B5962C, one stack arg, callee cleans stack)
extern void __thiscall ext_0040ECB0(void* self, void* arg); // PushBackString_0040ECB0
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* __cdecl ext_004CA3E0(void* self); // Lifted_004CA3E0
// MSVCP80 std::string destructor, loaded via IAT slot at 0x924FF4
extern int mem_00924FF4;
// Vtable for the object at this+0x00
extern int mem_00947348;
// Global object passed as ecx to ext_0040ECB0
extern int mem_00B5962C;
// Guard/SEH cookie region (SEH frame setup removed; no reference kept)

using StringDtorFn = void(__thiscall*)(void*);

// @name ClassFactory<NMData::RelationshipData>::InitTypeNameRecord_004CD9F0
// @class ClassFactory<NMData::RelationshipData>
// @summary Zeroes the record fields of this, installs its vtable, builds the decorated type name string of the type_info at mem_00A2FBBC, forwards it to the global object's member at mem_00B5962C, destroys the temporary string, and returns this.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
void* fn_004CD9F0(void* self) {
    // Install vtable.
    lift_field<void*>(self, 0x00) = &mem_00947348;

    // Zero the record fields.
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string storage (sizeof(std::string) == 0x18 under MSVC 2005 CRT).
    alignas(8) unsigned char str_buf[0x18];

    // Callee constructs the decorated type name into str_buf and returns it.
    void* str = ext_004CA3E0(str_buf);

    ext_0040ECB0(&mem_00B5962C, str);

    // Destroy the temporary string through the IAT-resolved destructor.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(str_buf);

    return self;
}
} // namespace lift_004CD9F0

// [0x004CDD00] sub_004CDD00 (114 bytes)
namespace lift_004CDD00 {
// Known callee 0x004CAE30: initStaticObjectOnce_004CAE30 (One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.)
extern void* ext_004CAE30(); // initStaticObjectOnce_004CAE30
// Callee 0x00475960 (211B, unlifted): thiscall-style helper taking (this, const std::string&, void*& slot, int flag).
extern void ext_00475960(void* thisPtr, std::string* name, void** slot, int flag); // Vector::InsertUniqueOrThrow_00475960
// MSVCP80 std::string ctor/dtor import slots (0x924FE4 / 0x924FF4); replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name ForwardStringToStaticObjectChild_004CDD00
// @summary Resolves the static object via ext_004CAE30, builds a std::string from the argument, and forwards it with the object slot to ext_00475960 using the first field of self as the receiver.
// @field Unknown +0x00 void* field_0x00
void fn_004CDD00(void* self, const char* name) {
    (void)&mem_00924FE4;  // std::string ctor import (replaced by std::string)
    (void)&mem_00924FF4;  // std::string dtor import (replaced by std::string dtor)
    void* obj = ext_004CAE30();
    std::string tmp(name);
    ext_00475960(lift_field<void*>(self, 0), &tmp, &obj, 1);
}
} // namespace lift_004CDD00

// [0x004C4070] sub_004C4070 (140 bytes)
namespace lift_004C4070 {
void* __thiscall ext_00474F00(void* self, void* scratch, uint32_t arg2);
uint32_t __thiscall ext_00476360(void* self, void* scratch);
void ext_00662610(void* scratch, const char* literal);
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
extern const char mem_00A32860[];

// @name LiteralKeyedLookup
// @summary Builds a scratch string from a literal, forwards it with arg2 to ext_00474F00 (+0x18) when arg2 is nonzero, stores ext_00476360(+0x08, scratch) into *out, destroys the scratch string and returns out.
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x18 uint8_t field_0x18
uint32_t* __thiscall fn_004C4070(uint8_t* self, uint32_t* out, uint32_t arg2) {
    alignas(8) uint8_t scratch[0x1C] = {};
    ext_00662610(scratch, mem_00A32860);

    if (arg2 != 0) {
        void* result = ext_00474F00(self + 0x18, scratch, arg2);
        using AssignFn = void (*)(void*);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(result);
    }

    *out = ext_00476360(self + 0x08, scratch);

    using DtorFn = void (*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(scratch);
    return out;
}
} // namespace lift_004C4070

// [0x004CA220] sub_004CA220 (140 bytes)
namespace lift_004CA220 {
// Callee 0x00662610 (sub_00662610): receives self in ECX, builds a string from a literal.
extern void ext_00662610(void* self, void* out, const char* literal); // TypeInfo::nameThenStripSuffix
// Callee 0x00474F00 (sub_00474F00): thiscall on self+0x18, (string*, arg2); returns a string* in EAX.
extern void* ext_00474F00(void* self, void* str, uint32_t arg2); // StringMapTree::subscript
// Callee 0x00476360 (sub_00476360): thiscall on self+0x08, (string*); returns a 32-bit value in EAX.
extern uint32_t ext_00476360(void* self, void* str); // Tree::findOrInsertKey
// Import slots: mem_00924FD4 = std::string::operator=(const char*), mem_00924FF4 = std::string::~string().
extern int mem_00924FD4;
extern int mem_00924FF4;

// @name BuildKeyString_004CA220
// @summary Builds a std::string from a literal, optionally reassigns it through self+0x18 when arg2 is nonzero, stores ext_00476360(self+0x08, str) into *out, destroys the string, and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void* fn_004CA220(void* self, uint32_t* out, uint32_t arg2) {
    // SEH frame setup/teardown (fs:[0] push/pop and try-state slot) is boilerplate and dropped.

    // Local std::string, passed by address to the callees.
    alignas(16) unsigned char str[0x18];

    // Construct the string from the literal at 0x00A3A828 (ECX still holds self).
    ext_00662610(self, str, reinterpret_cast<const char*>(uintptr_t{0x00A3A828}));

    if (arg2 != 0) {
        // Reassign through the subobject at self+0x18.
        void* assigned = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, str, arg2);
        using StrAssignFn = void* (*)(void* self_str, const void* src);
        auto assign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FD4)));
        assign(assigned, str);
    }

    // Compute the result from the subobject at self+0x08 and store it through out.
    const uint32_t result = ext_00476360(static_cast<unsigned char*>(self) + 0x08, str);
    *out = result;

    // Destroy the local string.
    using StrDtorFn = void (*)(void* self_str);
    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(str);

    return out;
}
} // namespace lift_004CA220

// [0x004C89D0]
namespace lift_004C89D0 {
// @name DynamicCastCloneOrThrow_004C89D0
// @summary Dynamically cast input object to target type, allocate and copy-construct a 0x14-byte wrapper, or throw a type-mismatch string exception.
// @field Wrapper +0x00 uint32_t vtable
// @field Wrapper +0x04 uint32_t inner_member
// @field Wrapper +0x08 uint32_t field_0x08
// @field Wrapper +0x0C uint32_t field_0x0C
// @field Wrapper +0x10 uint32_t field_0x10


    void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
    void* ext_006A5C62(uint32_t size);
    void* __thiscall ext_004A6970(void* self, const void* src);
    void* ext_004C7270(void* out_str);
    void* __thiscall ext_00403560(void* self, const void* src);
    void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

    extern int mem_00924FE4;
    extern int mem_00924FD0;

typedef void* (__thiscall *StdStringCtorFn)(void* self, const char* s);
typedef void* (*StdStringConcatFn)(void* out, const void* lhs, const void* rhs);

extern void* fn_004C89D0(void* arg0) {
    if (arg0 == nullptr) {
        void* obj = ext_006A5C62(0x14);
        if (obj == nullptr) {
            return nullptr;
        }
        lift_field<uint32_t>(obj, 0x08) = 0;
        lift_field<uint32_t>(obj, 0x0C) = 0;
        lift_field<uint32_t>(obj, 0x10) = 0;
        lift_field<uint32_t>(obj, 0x00) = 0x00945C40;
        return obj;
    }

    void* casted = ext_006A6E9E(arg0, 0, reinterpret_cast<void*>(0x00A3A44C), reinterpret_cast<void*>(0x00A3A6C8), 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x14);
        if (obj == nullptr) {
            return nullptr;
        }
        lift_field<uint32_t>(obj, 0x00) = 0x00945C38;
        ext_004A6970(static_cast<char*>(obj) + 0x04, static_cast<const char*>(casted) + 0x04);
        lift_field<uint32_t>(obj, 0x00) = 0x00945C40;
        return obj;
    }

    char type_name_str[0x20];
    void* type_str = ext_004C7270(type_name_str);

    char prefix_str[0x20];
    auto str_ctor = reinterpret_cast<StdStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    void* prefix_res = str_ctor(prefix_str, "Incorrect source type for cloning ");

    char combined_str[0x20];
    auto str_concat = reinterpret_cast<StdStringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));
    void* msg_str = str_concat(combined_str, prefix_res, type_str);

    char exc_obj[0x28];
    ext_00403560(exc_obj, msg_str);
    ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D47A4));
    return nullptr;
}
} // namespace lift_004C89D0

// [0x004C98C0]
namespace lift_004C98C0 {
// @name findAndInvokeFactory_004C98C0
// @summary Looks up a factory/creator entry by key in the static registry, invokes it with arg2 if found, or throws/returns nullptr if not found.
// @field StaticRegistry +0x04 void* lookupTable


extern void* ext_004C9860(void); // initStaticObjectOnce_004C9860
extern void* __thiscall ext_00505D50(void* self, void* key); // call_RangeFindStringKey
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
extern void ext_0066AC90(void* arg); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern void* __thiscall ext_004C6F60(void* self, ...); // UnregisteredInstanceException::ctor
extern void* __thiscall ext_004C7200(void* self, const void* other); // StringExceptionWithMember::copy_ctor
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;

using FactoryFn = void* (*)(void*);
using StringCopyCtor = void* (__thiscall*)(void* self, const void* other);

void* fn_004C98C0(void* key, void* arg2, uint8_t throwIfNotFound) {
    void* registry = ext_004C9860();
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
    ext_004C7270(typeArgBuf);
    ext_0066AC90(typeNameBuf);

    uint8_t excTemp[0x60]{};
    void* excObj = ext_004C6F60(excTemp);

    uint8_t excCopy[0x60]{};
    ext_004C7200(excCopy, excObj);
    ext_006A6DD2();

    return nullptr;
}
} // namespace lift_004C98C0

// [0x004CE420]
namespace lift_004CE420 {
extern void __cdecl ext_00662610(void* outStr, const char* src); // TypeInfo::nameThenStripSuffix
extern void* __fastcall ext_00474F00(void* self, void* edx, void* key); // StringMapTree::subscript
extern uint32_t __fastcall ext_00476360(void* self, void* edx, void* key); // Tree::findOrInsertKey
extern uint32_t mem_00924FD4;  // IAT: std::string::operator=(const char*)
extern uint32_t mem_00924FF4;  // IAT: std::string::~basic_string()

typedef void* (__thiscall* StrAssignFn)(void* self, const char* s);
typedef void (__thiscall* StrDtorFn)(void* self);

// @name SetStringAndLookup
// @summary Builds a temp string from a constant, optionally assigns value into map at +0x18 for it, then looks it up in +0x08 and stores the result in *out.
// @field Unknown +0x08 uint8_t field_0x08 (container, ext_00476360)
// @field Unknown +0x18 uint8_t field_0x18 (container, ext_00474F00)
void __fastcall fn_004CE420(void* self, void* /*edx*/, uint32_t* out, const char* value) {
    alignas(4) uint8_t tmp[0x1c];
    ext_00662610(tmp, reinterpret_cast<const char*>(0x00A3B654));
    if (value != nullptr) {
        void* slot = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, nullptr, tmp);
        reinterpret_cast<StrAssignFn>(*reinterpret_cast<uintptr_t*>(&mem_00924FD4))(slot, value);
    }
    *out = ext_00476360(static_cast<uint8_t*>(self) + 0x08, nullptr, tmp);
    reinterpret_cast<StrDtorFn>(*reinterpret_cast<uintptr_t*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004CE420

// [0x004CDF40] sub_004CDF40 (246 bytes)
namespace lift_004CDF40 {
// Known callee 0x004C6F60: sub_004C6F60 (397B, no lifted name)
extern void ext_004C6F60(); // UnregisteredInstanceException::ctor
// Known callee 0x004C7200: StringExceptionWithMember::copy_ctor (Copy constructor: copies the base exception, sets the vtable, and copy-constructs two std::string members.)
extern void ext_004C7200(); // StringExceptionWithMember::copy_ctor
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void ext_004CA3E0(); // Lifted_004CA3E0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void ext_004CDEE0(); // initStaticObjectOnce_004CDEE0
// Known callee 0x00505D50: sub_00505D50 (Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.)
extern void ext_00505D50(); // call_RangeFindStringKey
// Known callee 0x0066AC90: sub_0066AC90 (115B, no lifted name)
extern void ext_0066AC90(); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot 0x00924FE0: MSVCP80 std::string copy constructor
extern int mem_00924FE0;

// @name dispatchKeyedOrThrow_004CDF40
// @summary Looks up key in the static registry; if found, calls the element's stored function pointer with value; otherwise, if flag is set, builds a decorated StringExceptionWithMember and throws it.
// @field UnknownStaticObject +0x04 void* field_0x04
// @field UnknownRegistryElement +0x00 void* field_0x00
void fn_004CDF40(void* key, void* value, bool flag) {
    // Static object address (returned in eax); registry lives at +0x04.
    void* obj = reinterpret_cast<void* (*)()>(&ext_004CDEE0)();
    void* base = static_cast<unsigned char*>(obj) + 0x04;

    void* elem = reinterpret_cast<void* (__thiscall*)(void*, void*)>(&ext_00505D50)(base, key);
    if (elem != nullptr) {
        // Original: mov edx,[eax]; push ecx; call edx  (ecx == value, pushed as the one argument)
        auto target = *reinterpret_cast<void (__thiscall**)(void*, void*)>(elem);
        target(value, value);
        return;
    }

    if (!flag) {
        return;
    }

    // Copy the key into a temporary std::string via the MSVCP80 IAT slot.
    unsigned char msg[0x1c];
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FE0))(msg, key);

    // Decorated type name of the type_info; result copied and passed to ext_0066AC90.
    unsigned char decorated[0x1c];
    reinterpret_cast<void* (*)(void*)>(&ext_004CA3E0)(decorated);
    reinterpret_cast<void (*)(void*)>(&ext_0066AC90)(msg);

    // Build the source exception object and copy-construct the thrown exception from it.
    unsigned char src_obj[0x28];
    void* src = reinterpret_cast<void* (__thiscall*)(void*)>(&ext_004C6F60)(src_obj);
    unsigned char exc[0x40];
    reinterpret_cast<void* (__thiscall*)(void*, void*)>(&ext_004C7200)(exc, src);

    // _CxxThrowException(exc, &ThrowInfo@0x009E9404); does not return.
    reinterpret_cast<void (*)(void*, const void*)>(&ext_006A6DD2)(
        exc, reinterpret_cast<const void*>(uintptr_t{0x009E9404}));
}
} // namespace lift_004CDF40

// [0x004C8B30]
namespace lift_004C8B30 {
extern void ext_006A6E9E(void); // __RTDynamicCast
extern void ext_006A5C62(void); // operator new (MFC80 ord 762)
extern void ext_004A6970(void); // thiscall copy-ctor of +4 member
extern void ext_004C7270(void); // type name temp passthrough
extern void ext_00403560(void); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void); // _CxxThrowException
extern int mem_00924FE4;        // IAT std::string(const char*)
extern int mem_00924FD0;        // IAT std::operator+(string,const char*)
extern int mem_00A3A44C;        // source type descriptor
extern int mem_00A3A6EC;        // target type descriptor

// @name CloneFromBase_004C8B30
// @summary Allocate a 0x14-byte object (vtable 0x945C48); if a source is given, dynamic_cast it and copy its +4 member, throwing on bad cast.
// @field Obj +0x00 void* vtable
// @field Obj +0x04 int field_0x04
// @field Obj +0x08 int field_0x08
// @field Obj +0x0C int field_0x0C
// @field Obj +0x10 int field_0x10
extern void* fn_004C8B30(void* src)
{
    typedef void* (*new_t)(unsigned);
    new_t op_new = (new_t)&ext_006A5C62;
    if (src == nullptr) {
        uint8_t* p = (uint8_t*)op_new(0x14);
        if (!p) return nullptr;
        *(uint32_t*)(p + 0x08) = 0;
        *(uint32_t*)(p + 0x0C) = 0;
        *(uint32_t*)(p + 0x10) = 0;
        *(uint32_t*)(p + 0x00) = 0x945C48u;
        return p;
    }
    typedef void* (*dc_t)(void*, int, void*, void*, int);
    uint8_t* d = (uint8_t*)((dc_t)&ext_006A6E9E)(src, 0, &mem_00A3A44C, &mem_00A3A6EC, 0);
    if (d) {
        uint8_t* p = (uint8_t*)op_new(0x14);
        if (!p) return nullptr;
        *(uint32_t*)p = 0x945C38u;
        typedef void (__thiscall *cc_t)(void*, void*);
        ((cc_t)&ext_004A6970)(p + 4, d + 4);
        *(uint32_t*)p = 0x945C48u;
        return p;
    }
    uint8_t tmpName[0x20], s1[0x20], s2[0x20], exc[0x40];
    void* name = ((void* (*)(void*))&ext_004C7270)(tmpName);
    typedef void* (__thiscall *sctor_t)(void*, const char*);
    void* a = ((sctor_t)(uintptr_t)mem_00924FE4)(s1, (const char*)0x92F9D4);
    typedef void* (*cat_t)(void*, void*, void*);
    void* b = ((cat_t)(uintptr_t)mem_00924FD0)(s2, a, name);
    typedef void* (__thiscall *ector_t)(void*, void*);
    ((ector_t)&ext_00403560)(exc, b);
    ((void (*)(void*, void*))&ext_006A6DD2)(exc, (void*)0x9D47A4);
    return nullptr;
}
} // namespace lift_004C8B30

// [0x004C8C90] sub_004C8C90 (347 bytes)
namespace lift_004C8C90 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* v, ptrdiff_t vfOffset, void* srcType, void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 == operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004A6970: sub_004A6970 (152B) - base-subobject constructor, this = obj+4, arg = cast+4.
extern void ext_004A6970(void* self, void* arg); // PtrVector::PtrVector
// Known callee 0x004C7270: TypeInfoNameTempPassthrough_004C7270 (fills a temp std::string from the type_info name and returns its argument unchanged.)
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string; returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exceptionObject, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string ctor and operator+), called through the slot.
extern int mem_00924FE4;   // basic_string<char>::basic_string(const char*)  (thiscall)
extern int mem_00924FD0;   // operator+(const string&, const string&)          (cdecl, hidden return)

// Data / rdata addresses referenced by the original code.
extern int mem_00A3A44C;   // type_info used as source type for the dynamic cast
extern int mem_00A3A724;   // type_info used as target type for the dynamic cast
extern int mem_0092F9D4;   // const char* message prefix for the exception text
extern int mem_009D47A4;   // _ThrowInfo for the thrown exception
extern int mem_00945C38;   // vtable: intermediate (during base ctor)
extern int mem_00945C50;   // vtable: final class vtable

// @name MakeCastObjectOrThrow
// @class EHObject
// @summary If arg is null return a zeroed 0x14-byte EHObject; otherwise dynamic-cast arg and wrap it in a new EHObject, or throw a std::string-message exception when the cast fails.
// @field EHObject +0x00 void* vtable
// @field EHObject +0x04 void* base_subobject
// @field EHObject +0x08 void* field_0x08
// @field EHObject +0x0C void* field_0x0C
// @field EHObject +0x10 void* field_0x10
void* fn_004C8C90(void* arg) {
    if (arg == nullptr) {
        auto* obj = static_cast<unsigned char*>(ext_006A5C62(0x14));
        if (obj == nullptr) {
            return nullptr;
        }
        *reinterpret_cast<void**>(obj + 0x08) = nullptr;
        *reinterpret_cast<void**>(obj + 0x0C) = nullptr;
        *reinterpret_cast<void**>(obj + 0x10) = nullptr;
        *reinterpret_cast<void**>(obj) = reinterpret_cast<void*>(&mem_00945C50);
        return obj;
    }

    void* cast = ext_006A6E9E(arg, 0,
                              reinterpret_cast<void*>(&mem_00A3A44C),
                              reinterpret_cast<void*>(&mem_00A3A724), 0);
    if (cast == nullptr) {
        // Cast failed: build "<prefix><type name>" as a std::string and throw it.
        using StrCtorFn = void*(__thiscall*)(void* self, const char* s);
        using ConcatFn  = void*(__cdecl*)(void* ret, void* lhs, void* rhs);

        alignas(8) unsigned char typeName[0x20] = {};  // esp+0x14
        void* typeNameStr = ext_004C7270(typeName);

        alignas(8) unsigned char prefix[0x20] = {};    // esp+0x34
        auto strCtor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
        void* prefixStr = strCtor(prefix, reinterpret_cast<const char*>(&mem_0092F9D4));

        alignas(8) unsigned char joined[0x20] = {};    // esp+0x54
        auto concat = *reinterpret_cast<ConcatFn*>(&mem_00924FD0);
        void* joinedStr = concat(joined, prefixStr, typeNameStr);

        alignas(8) unsigned char excObj[0x20] = {};    // esp+0x6c
        ext_00403560(excObj, joinedStr);
        ext_006A6DD2(excObj, reinterpret_cast<const void*>(&mem_009D47A4));
        return nullptr;  // _CxxThrowException does not return
    }

    auto* obj = static_cast<unsigned char*>(ext_006A5C62(0x14));
    if (obj == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<void**>(obj) = reinterpret_cast<void*>(&mem_00945C38);
    ext_004A6970(obj + 0x04, static_cast<unsigned char*>(cast) + 0x04);
    *reinterpret_cast<void**>(obj) = reinterpret_cast<void*>(&mem_00945C50);
    return obj;
}
} // namespace lift_004C8C90

// [0x004C34B0] sub_004C34B0 (211 bytes)
namespace lift_004C34B0 {
// Known callee 0x004142E0: sub_004142E0 (302B), thiscall(obj, arg); called only on the throw path.
extern void __thiscall ext_004142E0(void* self, const void* arg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x004276B0: StdStringCopyConstruct (cdecl copy-construct std::string at dst from src; returns dst).
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x004C1740: InitOnceGlobalString_004C1740 (cdecl, no args; returns address of the global string).
extern void* ext_004C1740(void); // InitOnceGlobalString_004C1740
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (thiscall(self, value); returns true if inserted).
extern bool __thiscall ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (forwards to _CxxThrowException(obj, ThrowInfo)).
extern void ext_006A6DD2(void* exc_object, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// MSVCP80 IAT slots: std::string copy constructor and destructor.
extern int mem_00924FE0;
extern int mem_00924FF4;
// ThrowInfo for the exception thrown on the failure path.
extern int mem_009D1278;

// @name Vector::InsertSortedUniqueOrThrow_004C34B0
// @class Vector
// @summary Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.
extern bool __thiscall fn_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag) {
    using CopyCtorFn = void (*)(void*, const void*);
    using DtorFn = void (*)(void*);

    alignas(8) uint8_t str_tmp[28];   // temporary std::string copy of *str_arg used for the insert
    alignas(8) uint8_t str_copy[28];  // copy of *str_arg kept alive on the throw path
    alignas(8) uint8_t exc_obj[28];   // scratch 'this' passed to ext_004142E0
    uint32_t exc_value;               // 4-byte payload of the thrown exception

    (*reinterpret_cast<CopyCtorFn*>(&mem_00924FE0))(str_tmp, str_arg);
    exc_value = *code_arg;

    const bool inserted = ext_005CD120(self, str_tmp);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str_tmp);

    if (inserted) {
        return true;
    }
    if (flag == 0) {
        return false;
    }

    ext_004276B0(str_copy, str_arg);
    void* global_str = ext_004C1740();
    ext_004142E0(exc_obj, global_str);
    ext_006A6DD2(&exc_value, &mem_009D1278);
    // Unreachable: _CxxThrowException does not return.
    return false;
}
} // namespace lift_004C34B0

// [0x004C2960]
namespace lift_004C2960 {
// @name createOrClone_004C2960
// @summary Factory function: default-constructs a 0x50-byte object if arg is null, or dynamic_casts arg and copy-constructs it (throwing on cast failure), then sets final vtables.
// @field Obj_004C2960 +0x00 uint32_t vtable_0x00
// @field Obj_004C2960 +0x04 uint32_t vtable_0x04
// @field Obj_004C2960 +0x18 uint32_t vtable_0x18


void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
void* ext_006A5C62(uint32_t size);
void* ext_004C2410(void* self, void* src);
void* ext_004ED640(void* self);
void* ext_0041CDA0(void* dst);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint8_t mem_0092F9D4[]; // "Incorrect source type for cloning "
extern uint8_t mem_009D47A4[];
extern uint8_t mem_00A2E2F8[];
extern uint8_t mem_00A39890[];

void* fn_004C2960(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004ED640(obj);
        lift_field<uint32_t>(obj, 0x00) = 0x009444E4u;
        lift_field<uint32_t>(obj, 0x04) = 0x009444B8u;
        lift_field<uint32_t>(obj, 0x18) = 0x009444A8u;
        return obj;
    }

    void* casted = ext_006A6E9E(src, 0, mem_00A2E2F8, mem_00A39890, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004C2410(obj, casted);
        lift_field<uint32_t>(obj, 0x00) = 0x009444E4u;
        lift_field<uint32_t>(obj, 0x04) = 0x009444B8u;
        lift_field<uint32_t>(obj, 0x18) = 0x009444A8u;
        return obj;
    }

    alignas(8) uint8_t typeNameStr[0x1C];
    alignas(8) uint8_t prefixStr[0x1C];
    alignas(8) uint8_t fullMsgStr[0x1C];
    alignas(8) uint8_t exceptionObj[0x28];

    void* typeNamePtr = ext_0041CDA0(typeNameStr);

    using StringCtorFn = void* (*)(void* self, const void* cstr);
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    void* prefixPtr = stringCtor(prefixStr, mem_0092F9D4);

    using StringConcatFn = void* (*)(void* out, const void* lhs, const void* rhs);
    auto stringConcat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));
    void* fullMsgPtr = stringConcat(fullMsgStr, prefixPtr, typeNamePtr);

    ext_00403560(exceptionObj, fullMsgPtr);
    ext_006A6DD2(exceptionObj, mem_009D47A4);
}
} // namespace lift_004C2960

// [0x004C3640] sub_004C3640 (244 bytes)
namespace lift_004C3640 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540(); // initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerTypeNameIntoStaticRegistry_004C3640
// @summary Builds a type-name string (flag-gated: when set, also runs the type-name path into the output string), stores the argument string into the static registry if it is empty, and inserts it into the sorted vector and a second container of the static singleton. The code value 0x004C2960 is passed as the exception code.
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C3640(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA39890u));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        ext_0041CDA0(&type_name);
        void* tmp = ext_006798D0(&type_name, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0041E540());
    uint32_t code = 0x004C2960u;
    ext_004C34B0(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_004C3640

// [0x004C8DF0] sub_004C8DF0 (347 bytes)
namespace lift_004C8DF0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004A6970: sub_004A6970 (thiscall, this in ecx, one stack argument; constructs the member at +0x04.)
extern void* ext_004A6970(void* self, const void* src); // PtrVector::PtrVector
// Known callee 0x004C7270: TypeInfoNameTempPassthrough_004C7270 (Fills the passed std::string with the type_info name and returns it unchanged.)
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string; returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

extern int mem_00A3A44C;   // global std::type_info object (source type)
extern int mem_00A3A74C;   // global std::type_info object (target type)
extern int mem_0092F9D4;   // .rdata message prefix string
extern int mem_009D47A4;   // _ThrowInfo for the thrown exception
extern int mem_00924FE4;   // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00924FD0;   // IAT: std::operator+(string, string)

// @name TypedWrapper::createOrThrow
// @class TypedWrapper
// @summary Dynamic-casts arg to the target type and allocates a 0x14-byte wrapper around the cast sub-object; throws with a type-name message when the cast fails. A null arg yields a zeroed wrapper.
// @field TypedWrapper +0x00 uint32_t vtable
// @field TypedWrapper +0x04 uint8_t inner[0x10]
// @field TypedWrapper +0x08 uint32_t field_0x08
// @field TypedWrapper +0x0C uint32_t field_0x0C
// @field TypedWrapper +0x10 uint32_t field_0x10
void* fn_004C8DF0(void* arg) {
    if (arg == nullptr) {
        auto* obj = static_cast<uint8_t*>(ext_006A5C62(0x14));
        if (obj == nullptr) {
            return nullptr;
        }
        *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(obj) = 0x00945C58u;
        return obj;
    }

    void* cast = ext_006A6E9E(arg, 0, &mem_00A3A44C, &mem_00A3A74C, 0);
    if (cast == nullptr) {
        // The original reaches the string ctor and operator+ through the IAT slots
        // mem_00924FE4 / mem_00924FD0; std::string below performs the same work.
        (void)&mem_00924FE4;
        (void)&mem_00924FD0;
        std::string info;
        auto* src = static_cast<std::string*>(ext_004C7270(&info));
        std::string prefix(reinterpret_cast<const char*>(&mem_0092F9D4));
        std::string message = prefix + *src;
        alignas(8) unsigned char exc[0x28];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);  // CxxThrowException does not return
        return nullptr;
    }

    auto* obj = static_cast<uint8_t*>(ext_006A5C62(0x14));
    if (obj == nullptr) {
        return nullptr;
    }
    auto* inner = static_cast<uint8_t*>(cast) + 0x04;
    *reinterpret_cast<uint32_t*>(obj) = 0x00945C38u;
    ext_004A6970(obj + 0x04, inner);
    *reinterpret_cast<uint32_t*>(obj) = 0x00945C58u;
    return obj;
}
} // namespace lift_004C8DF0

// [0x004C3740] sub_004C3740 (244 bytes)
namespace lift_004C3740 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540(); // initStaticObjectOnce
// 0x0043A910: thiscall(this, const string& str, const string& alt, uint8_t flag)
extern void ext_0043A910(void* self, const void* str, const void* alt, uint8_t flag); // insertUniqueOrThrow_0043A910
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
// MSVCP80 std::string imports, read through their IAT slots.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

namespace {

// Layout of MSVC VS2005 std::string (28 bytes), passed by value on the stack.
struct StdString28 {
    uint8_t raw[0x1C];
};

using FnEmpty  = bool (__thiscall*)(void* self);
using FnAssign = void* (__thiscall*)(void* self, const void* rhs);
using FnDtor   = void (__thiscall*)(void* self);

inline bool string_empty(void* s) {
    return (*reinterpret_cast<FnEmpty*>(&mem_00924FEC))(s);
}
inline void string_assign(void* s, const void* rhs) {
    (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(s, rhs);
}
inline void string_dtor(void* s) {
    (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(s);
}

} // namespace

// @name registerBoolTypeName_004C3740
// @summary Ensures a std::string argument is populated from a bool-string, then inserts it into two sub-objects of a static singleton.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C3740(StdString28 name, uint8_t flag) {
    StdString28 a{};   // original stack slot at esp+0x00
    StdString28 c{};   // original stack slot at esp+0x1C

    ext_0066AD10(&a, 0x00A398F4u);

    if (string_empty(&name)) {
        string_assign(&name, &a);
    }

    if (flag != 0) {
        void* tn = ext_0041CDA0(&c);
        void* obj = ext_006798D0(tn, &a);
        ext_006790C0(obj);
        string_dtor(&c);
    }

    void* self = ext_0041E540();
    uint32_t code = 0x004C2AE0u;
    ext_004C34B0(static_cast<uint8_t*>(self) + 0x04, &name, &code, 1);
    ext_0043A910(static_cast<uint8_t*>(self) + 0x14, &name, &a, 1);

    string_dtor(&a);
    string_dtor(&name);
}
} // namespace lift_004C3740

// [0x004C3840] sub_004C3840 (244 bytes)
namespace lift_004C3840 {
// Callees. Lifted clones use their fn_ names; unlifted ones stay ext_.
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_0041E540(); // initStaticObjectOnce
extern bool ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void ext_0043A910(void* self, void* a, void* b, uint32_t flag); // insertUniqueOrThrow_0043A910

// MSVCP80 std::string slots (IAT entries holding function addresses).
extern uint32_t mem_00924FEC;  // basic_string::empty
extern uint32_t mem_00924FDC;  // basic_string::operator=
extern uint32_t mem_00924FF4;  // basic_string::~basic_string

namespace {

inline bool string_empty(void* s) {
    using Fn = bool(__thiscall*)(void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FEC))(s);
}

inline void string_assign(void* dst, const void* src) {
    using Fn = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

inline void string_dtor(void* s) {
    using Fn = void(__thiscall*)(void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// Destroys a std::string on scope exit (covers the exception path too).
struct StringGuard {
    void* s;
    ~StringGuard() { string_dtor(s); }
};

} // namespace

// @name RegisterTypeNameKey
// @summary Builds a key string via fn_0066AD10 and, if the flag byte at its scratch area is set, derives a type name and
//          inserts it into the sorted vector at singleton+0x04 (flag=1, throws on duplicate) and into the container at
//          singleton+0x14. Returns nothing.
void fn_004C3840() {
    // Scratch frame: +0x00 key string, +0x1c temp string, +0x48 second string, +0x64 flag byte.
    uint8_t f[0x68] = {};
    uint8_t* const str_a = f + 0x00;
    uint8_t* const str_b = f + 0x48;

    // Declared before str_a's guard so str_b is destroyed last.
    StringGuard guard_b{str_b};
    ext_0066AD10(str_a, static_cast<uint8_t>(0xa39920u));
    StringGuard guard_a{str_a};

    if (string_empty(str_b)) {
        string_assign(str_b, str_a);
    }

    if (f[0x64] != 0) {
        uint8_t* const tmp = f + 0x1c;
        StringGuard guard_tmp{tmp};
        void* name = ext_0041CDA0(tmp);
        void* obj = ext_006798D0(name, str_a);
        ext_006790C0(obj);
    }

    void* singleton = ext_0041E540();
    auto* base = static_cast<uint8_t*>(singleton);

    uint32_t code = 0x004C2C60u;
    ext_004C34B0(base + 0x04, str_b, &code, 1);
    ext_0043A910(base + 0x14, str_b, str_a, 1);
}
} // namespace lift_004C3840

// [0x004C3940] sub_004C3940 (244 bytes)
namespace lift_004C3940 {
extern void* ext_0066AD10(void* out_str, const char* init); // forwardMakeBoolString
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* __stdcall ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_0041E540(); // initStaticObjectOnce
extern bool __thiscall ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void __thiscall ext_0043A910(void* self, const void* str_arg, const void* s, uint8_t flag); // insertUniqueOrThrow_0043A910
extern uint32_t mem_00924FEC; // MSVCP80 basic_string::empty IAT slot
extern uint32_t mem_00924FDC; // MSVCP80 basic_string::operator= IAT slot
extern uint32_t mem_00924FF4; // MSVCP80 basic_string::~basic_string IAT slot

// @name RegisterKeyInSingletonSets_004C3940
// @summary Takes a by-value std::string key and a flag; defaults an empty key to a literal-built string, optionally prepends a type-name lookup, then inserts into two singleton sets.
// @field Unknown +0x00 std::string key
// @field Unknown +0x1c u8 flag
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C3940(void* key) {
    using EmptyFn  = bool (__thiscall*)(void*);
    using AssignFn = void* (__thiscall*)(void*, const void*);
    using DtorFn   = void (__thiscall*)(void*);

    auto str_empty  = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    auto str_assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto str_dtor   = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Temporary std::string built from the literal at 0x00A39944.
    alignas(8) uint8_t s0[0x1c];
    ext_0066AD10(s0, reinterpret_cast<const char*>(0x00A39944));

    if (str_empty(key)) {
        str_assign(key, s0);
    }

    if (lift_field<uint8_t>(key, 0x1c) != 0) {
        alignas(8) uint8_t s1[0x1c];
        void* dst = ext_0041CDA0(s1);
        void* tmp = ext_006798D0(dst, s0);
        ext_006790C0(tmp);
        str_dtor(s1);
    }

    uint8_t* obj = static_cast<uint8_t*>(ext_0041E540());
    uint32_t code = 0x004C2DE0u;
    ext_004C34B0(obj + 0x04, key, &code, 1);
    ext_0043A910(obj + 0x14, key, s0, 1);

    str_dtor(s0);
    str_dtor(key);
}
} // namespace lift_004C3940

// [0x004C3A40] sub_004C3A40 (244 bytes)
namespace lift_004C3A40 {
// @name InsertTypeNameEntry_004C3A40
// @class StrCodeArg
// @summary Optionally fills a string from the type name, inserts the string into a singleton's sorted set and a secondary container, then destroys its temporaries.
// @field StrCodeArg +0x00 std::string name
// @field StrCodeArg +0x1c uint32_t code

extern void* __cdecl ext_0066AD10(void* out_str, uint32_t arg); // forwardMakeBoolString
extern void* __cdecl ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* __cdecl ext_0041E540(); // initStaticObjectOnce
extern bool __thiscall ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void __thiscall ext_0043A910(void* self, const void* name, const void* out, uint8_t flag); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

namespace {

using StrEmptyFn = bool (__thiscall*)(void* self);
using StrAssignFn = void* (__thiscall*)(void* self, const void* rhs);
using StrDtorFn = void (__thiscall*)(void* self);

// std::string member calls go through the MSVCP80 import slots.
inline bool str_empty(void* s) {
    return reinterpret_cast<StrEmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(s);
}

inline void str_assign(void* dst, const void* src) {
    reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

inline void str_dtor(void* s) {
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

} // namespace

void fn_004C3A40(void* arg) {
    alignas(8) uint8_t out_str[0x18] = {};
    alignas(8) uint8_t type_name[0x18] = {};

    void* name = arg; // +0x00 std::string
    uint32_t& code = lift_field<uint32_t>(arg, 0x1c);

    ext_0066AD10(out_str, 0x00A3A0A8u);

    if (str_empty(name)) {
        str_assign(name, out_str);
    }

    if (lift_field<uint8_t>(arg, 0x1c) != 0) {
        void* dst = ext_0041CDA0(type_name);
        void* x = ext_006798D0(dst, out_str);
        ext_006790C0(x);
        str_dtor(type_name);
    }

    uint8_t* obj = static_cast<uint8_t*>(ext_0041E540());
    code = 0x004C2F60u;
    ext_004C34B0(obj + 0x04, name, &code, 1);
    ext_0043A910(obj + 0x14, name, out_str, 1);

    str_dtor(out_str);
    str_dtor(name);
}
} // namespace lift_004C3A40

// [0x004C3B40] sub_004C3B40 (244 bytes)
namespace lift_004C3B40 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* ext_006798D0(void* a, const void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540(); // initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string slots (empty / operator= / dtor): replaced by native std::string; metadata-only refs.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerStringIntoStaticRegistry_004C3B40
// @summary Builds a fixed-tag string via sub_0066AD10, uses it as the argument when the argument string is empty, optionally (flag-gated) runs the type-name path into the output, then inserts the argument into the static singleton's sorted vector with exception code 0x004BFC40 and inserts the argument/output pair into the singleton's second container at +0x14.
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C3B40(std::string arg, uint32_t flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, static_cast<uint8_t>(0xA2E93Cu));

    if (arg.empty()) {
        arg = out;
    }

    if (static_cast<uint8_t>(flag) != 0) {
        std::string type_name;
        void* name_ptr = ext_0041CDA0(&type_name);
        void* tmp = ext_006798D0(name_ptr, &out);
        ext_006790C0(tmp);
    }

    uint8_t* singleton = static_cast<uint8_t*>(ext_0041E540());
    uint32_t code = 0x004BFC40u;
    ext_004C34B0(singleton + 0x04, &arg, &code, 1);
    ext_0043A910(singleton + 0x14, &arg, &out, 1);
}
} // namespace lift_004C3B40

// [0x004CA2B0] sub_004CA2B0 (36 bytes)
namespace lift_004CA2B0 {
// Known callee 0x004CA220: BuildKeyString_004CA220 (Builds a std::string from a literal, optionally reassigns it through self+0x18 when arg2 is nonzero, stores ext_00476360(self+0x08, str) into *out, destroys the string, and returns out.)
extern void* ext_004CA220(void* self, uint32_t* out, uint32_t arg2); // BuildKeyString_004CA220
// Callee 0x004C97B0: sub_004C97B0 (165B), thiscall: ecx = this, one stack arg (const char* key).
extern void ext_004C97B0(void* self, const char* key); // insertCStringUniqueWithThrowStaticCtx_004C97B0
extern const char mem_0093E1B8[]; // "TriggeredEventData"
extern const char mem_00945F28[]; // "severType"

// @name BuildTriggeredEventSevType_004CA2B0
// @summary Builds the "TriggeredEventData" key into a local slot via sub_004CA220, then calls sub_004C97B0 on that slot with the "severType" literal.
void fn_004CA2B0(void* self) {
    uint32_t local = 0;
    ext_004CA220(self, &local,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0093E1B8)));
    ext_004C97B0(&local, mem_00945F28);
}
} // namespace lift_004CA2B0

// [0x004C3C40] sub_004C3C40 (244 bytes)
namespace lift_004C3C40 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t arg); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void* ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540(); // initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// MSVC std::string (VC8 layout, 0x1C bytes) helpers reached through IAT slots.
namespace {
using StrEmptyFn  = bool (__thiscall*)(void* self);
using StrAssignFn = void* (__thiscall*)(void* self, const void* rhs);
using StrDtorFn   = void (__thiscall*)(void* self);

inline void* iat_slot(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}
} // namespace

// @name logTypeNameIfEmpty
// @summary If the string argument is empty, assign the 0x66AD10 result to it; if flag is set, log the type name; then insert into the sorted vector and destroy temporaries.
// @field Unknown +0x14 void* insertTarget (sub-object passed as this to sub_0043A910)
void fn_004C3C40(void* arg_str, uint8_t flag) {
    alignas(8) uint8_t str_a[0x1C]; // [esp+0x00]
    alignas(8) uint8_t str_b[0x1C]; // [esp+0x1C]

    // str_a = fn_0066AD10(out, 0x00A397B0)
    ext_0066AD10(str_a, 0x00A397B0u);

    // if (arg.empty()) arg = str_a;
    if (reinterpret_cast<StrEmptyFn>(iat_slot(&mem_00924FEC))(arg_str)) {
        reinterpret_cast<StrAssignFn>(iat_slot(&mem_00924FDC))(arg_str, str_a);
    }

    // if (flag) { str_b = type name; ext_006790C0(ext_006798D0(str_b, str_a)); ~str_b; }
    if (flag != 0) {
        void* name = ext_0041CDA0(str_b);
        void* res = ext_006798D0(name, str_a);
        ext_006790C0(res);
        reinterpret_cast<StrDtorFn>(iat_slot(&mem_00924FF4))(str_b);
    }

    // obj = sub_0041E540(); insert arg into obj+4; sub_0043A910 on obj+0x14
    uint8_t* obj = static_cast<uint8_t*>(ext_0041E540());
    uint32_t code = 0x004BFDD0u;
    ext_004C34B0(obj + 4, arg_str, &code, 1);
    ext_0043A910(obj + 0x14, arg_str, str_a, 1);

    // ~str_a; ~arg
    reinterpret_cast<StrDtorFn>(iat_slot(&mem_00924FF4))(str_a);
    reinterpret_cast<StrDtorFn>(iat_slot(&mem_00924FF4))(arg_str);
}
} // namespace lift_004C3C40

// [0x004C3D40] sub_004C3D40 (244 bytes)
namespace lift_004C3D40 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540(); // initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag); // Vector::InsertSortedUniqueOrThrow_004C34B0
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag); // insertUniqueOrThrow_0043A910
// MSVCP80 IAT slots (std::string empty / operator= / dtor), called through the slot value.
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

static bool string_empty(void* s) {
    using Fn = bool (*)(void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FEC))(s);
}

static void* string_assign(void* dst, const void* src) {
    using Fn = void* (*)(void*, const void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

static void string_dtor(void* s) {
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// @name registerTypeNameEntry
// @summary Builds a key string via ext_0066AD10; sets it into a temp if empty; optionally appends the type name (flag at +0x64) through ext_006798D0/ext_006790C0; then inserts the key into two static-object containers (+0x04 sorted vector, +0x14 map) and releases the temporaries.
// @field UnknownClass +0x04 uint8_t field_0x04
// @field UnknownClass +0x14 uint8_t field_0x14
void fn_004C3D40() {
    // Stack frame: 0x00 key string, 0x1c temp string, 0x48 saved key string, 0x64 flag byte.
    uint8_t frame[0x68] = {};
    void* s0 = frame;
    void* tmp = frame + 0x1c;
    void* s1 = frame + 0x48;

    ext_0066AD10(s0, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A32978u)));

    if (string_empty(s1)) {
        string_assign(s1, s0);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        ext_0041CDA0(tmp);
        void* r = ext_006798D0(tmp, s0);
        ext_006790C0(r);
        string_dtor(tmp);
    }

    uint8_t* obj = static_cast<uint8_t*>(ext_0041E540());
    const uint32_t code = 0x004BFF60u;
    ext_004C34B0(obj + 0x04, s1, &code, 1);
    ext_0043A910(obj + 0x14, s1, s0, 1);

    string_dtor(s0);
    string_dtor(s1);
}
} // namespace lift_004C3D40

// [0x004C3E40]
namespace lift_004C3E40 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x006798D0: sub_006798D0 (91B)
extern void* ext_006798D0(void* arg1, void* arg2); // getGlobalContainer
// Known callee 0x006790C0: sub_006790C0 (122B)
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540(); // initStaticObjectOnce
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool ext_004C34B0(void* self, const void* arg1, const void* arg2, uint8_t arg3); // Vector::InsertSortedUniqueOrThrow_004C34B0
// Known callee 0x0043A910: sub_0043A910 (245B)
extern void ext_0043A910(void* self, const void* arg1, const void* arg2, uint8_t arg3); // insertUniqueOrThrow_0043A910
// MSVCP80 IAT slots (std::string members, __thiscall).
extern uint32_t mem_00924FEC; // basic_string::empty
extern uint32_t mem_00924FDC; // basic_string::operator=
extern uint32_t mem_00924FF4; // basic_string::~basic_string

// @name registerBoolStringEntries_004C3E40
// @summary Builds a bool-derived string via 0x0066AD10 into a temporary; if the caller's string is empty it takes that value; if the flag byte at frame+0x64 is set, normalises it through 0x0041CDA0/0x006798D0/0x006790C0; then inserts the string into two sorted vectors on the object returned by 0x0041E540 (+0x04 and +0x14).
// @field Unknown +0x04 Vector field_0x04
// @field Unknown +0x14 Vector field_0x14
void fn_004C3E40() {
    // Stack frame of the original (0x44 bytes after SEH setup). Offsets are relative to the
    // original esp; SEH unwind-state stores are omitted (no effect on results).
    alignas(8) uint8_t frame[0x70] = {};

    ext_0066AD10(frame + 0x00, 0x00A32AA8u);

    using EmptyFn  = bool (*)(void* self);
    using AssignFn = void* (*)(void* self, const void* src);
    using DtorFn   = void (*)(void* self);

    if (reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(frame + 0x48)) {
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(frame + 0x48, frame + 0x00);
    }

    if (frame[0x64] != 0) {
        void* s = ext_0041CDA0(frame + 0x1C);
        void* r = ext_006798D0(s, frame + 0x00);
        ext_006790C0(r);
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x1C);
    }

    void* self = ext_0041E540();

    // Code slot: reuses the frame+0x64 word (the flag byte was consumed above) and holds 0x004C00F0.
    *reinterpret_cast<uint32_t*>(frame + 0x64) = 0x004C00F0u;
    ext_004C34B0(static_cast<uint8_t*>(self) + 0x04, frame + 0x48, frame + 0x64, 1);

    ext_0043A910(static_cast<uint8_t*>(self) + 0x14, frame + 0x48, frame + 0x00, 1);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x00);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x48);
}
} // namespace lift_004C3E40

// [0x004C3590] sub_004C3590 (165 bytes)
namespace lift_004C3590 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE3070;
extern uint32_t mem_00AE306C;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name insertCStringUniqueWithThrowStaticLocal_004C3590
// @summary Lazily initializes a static object at mem_00AE306C, then inserts a temporary std::string built from the caller's C string into *self's sorted vector with the throw-on-duplicate flag set.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004C3590(void* self, uint32_t arg0) {
    // One-time initialization guard (bit 0 of mem_00AE3070).
    if ((mem_00AE3070 & 1u) == 0) {
        mem_00AE3070 |= 1u;
        // The original pushes no stack argument for this call; 0 is a placeholder for the
        // unrecovered stack slot value.
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE306C), 0u);
        mem_00AE306C = 0x944C54u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the caller-supplied C string.
    using std_string_ctor_fn = void (*)(void* self_str, const char* s);
    using std_string_dtor_fn = void (*)(void* self_str);
    uint8_t str_buf[0x1C];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        static_cast<void*>(str_buf), reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));

    // Context slot holds the address of the static object; its address is passed as a2.
    uint32_t ctx_slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE306C));

    // ECX for the thiscall is the first dword of *self.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(self);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 static_cast<const void*>(str_buf),
                 static_cast<const void*>(&ctx_slot),
                 true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(
        static_cast<void*>(str_buf));
}
} // namespace lift_004C3590

// [0x004C97B0] sub_004C97B0 (165 bytes)
namespace lift_004C97B0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00AE3D90;
extern uint32_t mem_00AE3D8C;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

namespace {

using std_string_ctor_fn = void (*)(void* self_str, const char* s);
using std_string_dtor_fn = void (*)(void* self_str);

// Destroys the temporary std::string on scope exit. Constructed only after the
// std::string constructor has returned, matching the original SEH state handling.
struct TempStdStringGuard {
    void* str;
    std_string_dtor_fn dtor;
    ~TempStdStringGuard() {
        dtor(str);
    }
};

} // namespace

// @name insertCStringUniqueWithThrowStaticCtx_004C97B0
// @summary Lazily initializes the static context object at mem_00AE3D8C, then inserts a temporary std::string built from the caller's C string into *self's sorted vector with the throw-on-duplicate flag set.
// @field Unknown +0x00 uint32_t field_0x00
void fn_004C97B0(void* self, uint32_t arg0) {
    // One-time initialization guard (bit 0 of mem_00AE3D90).
    if ((mem_00AE3D90 & 1u) == 0) {
        mem_00AE3D90 |= 1u;
        // The original pushes no stack argument for this call; the callee's stored value
        // is overwritten immediately below, so 0 is a harmless placeholder.
        ext_0067A670(reinterpret_cast<void*>(&mem_00AE3D8C), 0u);
        mem_00AE3D8C = 0x945A8Cu;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from the caller-supplied C string.
    alignas(4) uint8_t str_buf[0x1C];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        static_cast<void*>(str_buf), reinterpret_cast<const char*>(static_cast<uintptr_t>(arg0)));
    std_string_dtor_fn str_dtor =
        reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4));
    TempStdStringGuard str_guard{static_cast<void*>(str_buf), str_dtor};

    // Context slot holds the address of the static object; its address is passed as a2.
    uint32_t ctx_slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE3D8C));

    // ECX for the thiscall is the first dword of *self.
    uint32_t self_ecx = *reinterpret_cast<uint32_t*>(self);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 static_cast<const void*>(str_buf),
                 static_cast<const void*>(&ctx_slot),
                 true);
}
} // namespace lift_004C97B0

// [0x004CD7E0] sub_004CD7E0 (165 bytes)
namespace lift_004CD7E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE44EC;
extern int mem_00AE44E8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004CD7E0
// @summary Builds a std::string from a C string and inserts it uniquely into the vector at *self, using a function-local static guarded by bit 0 of mem_00AE44EC; the SEH frame setup/teardown is dropped.
// @field Unknown +0x00 void* vectorPtr
void fn_004CD7E0(void* self, const char* a1) {
    // Function-local static guard (bit 0) and static string object.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00AE44EC);
    void* staticStr = reinterpret_cast<void*>(&mem_00AE44E8);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        // thiscall ctor-like init of the static (ECX = staticStr, no stack args).
        reinterpret_cast<void (*)(void*)>(ext_0067A670)(staticStr);
        *reinterpret_cast<uint32_t*>(&mem_00AE44E8) = 0x009469DCu;
    }

    // Temporary std::string built from a1 (MSVCP80 basic_string(const char*) import).
    alignas(8) unsigned char tmp[0x18];
    auto ctor = reinterpret_cast<void (*)(void*, const char*, void*)>(
        *reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1, staticStr);

    // Vector object pointer is stored at self+0x00.
    void* vec = *reinterpret_cast<void**>(self);
    auto insertUnique = reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(
        ext_00475960);
    insertUnique(vec, tmp, &a1, true);

    // Destroy the temporary (MSVCP80 basic_string dtor import).
    auto dtor = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(&mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_004CD7E0

// [0x004CD890] sub_004CD890 (165 bytes)
namespace lift_004CD890 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE44F4;
extern int mem_00AE44F0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004CD890
// @summary Builds a std::string from a C string and inserts it uniquely into the vector at *self, using a function-local static guarded by bit 0 of mem_00AE44F4; SEH frame setup/teardown is dropped.
// @field Unknown +0x00 void* vectorPtr
void fn_004CD890(void* self, const char* a1) {
    // Function-local static guard (bit 0 of mem_00AE44F4) and static object at mem_00AE44F0.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00AE44F4);
    void* staticObj = reinterpret_cast<void*>(&mem_00AE44F0);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        // thiscall init of the static object (ECX = staticObj, no stack args pushed).
        reinterpret_cast<void (*)(void*)>(ext_0067A670)(staticObj);
        *reinterpret_cast<uint32_t*>(&mem_00AE44F0) = 0x00946B8Cu;
    }

    // Temporary std::string built from a1 (MSVCP80 basic_string(const char*, alloc) import).
    alignas(8) unsigned char tmp[0x18];
    auto ctor = reinterpret_cast<void (*)(void*, const char*, void*)>(
        *reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1, staticObj);

    // Vector object pointer is stored at self+0x00.
    void* vec = *reinterpret_cast<void**>(self);
    auto insertUnique = reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(
        ext_00475960);
    insertUnique(vec, tmp, &a1, true);

    // Destroy the temporary (MSVCP80 basic_string dtor import).
    auto dtor = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(&mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_004CD890

// [0x004CD940] sub_004CD940 (165 bytes)
namespace lift_004CD940 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, const void* value); // storeArgIntoFirstDword_006721B0
// Guard flag word and the function-local static object (its first DWORD holds a vtable after init).
extern int mem_00AE44FC;
extern int mem_00AE44F8;
// MSVCP80 std::string constructor / destructor IAT slots.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004CD940
// @summary Lazily constructs a function-local static object (guarded by a bit flag), then builds a temporary std::string from a C string, inserts it into the sorted Vector at self+0 (throwing if already present), and destroys the temporary.
// @field Unknown +0x00 Vector* vector
void fn_004CD940(void* self, const char* s) {
    using StrCtor = void(__thiscall*)(void* str, const char* text);
    using StrDtor = void(__thiscall*)(void* str);

    if ((mem_00AE44FC & 1) == 0) {
        mem_00AE44FC |= 1;
        ext_0067A670(&mem_00AE44F8, self);
        mem_00AE44F8 = 0x946eec;
    }

    void* key = &mem_00AE44F8;

    // Storage for a MSVC std::string (28 bytes on VS2005 / MSVCP80).
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(tmp, s);

    (void)ext_00475960(lift_field<void*>(self, 0), tmp, &key, true);

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004CD940

// [0x004CDA70] sub_004CDA70 (165 bytes)
namespace lift_004CDA70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00AE4504;
extern int mem_00AE4500;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrowStatic_004CDA70
// @summary Lazily initializes the static object at 0x00AE4500 (guarded by bit 0 of 0x00AE4504), builds a temporary std::string from the C string argument, inserts it into the sorted vector referenced by self (throwing on duplicate), and destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_004CDA70(void* self, const char* name) {
    using StrCtorFn = void* (*)(void*, const char*);
    using StrDtorFn = void (*)(void*);

    // One-time initialization of the static object (function-local static guard).
    if ((mem_00AE4504 & 1) == 0) {
        mem_00AE4504 |= 1;
        ext_0067A670(&mem_00AE4500, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00AE4500 = 0x00945FBC;
    }

    // Temporary std::string (MSVCP80 layout, 0x1c bytes) built from the argument.
    alignas(4) unsigned char tmp[0x1c];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp, name);

    // Pointer-to-static key passed by address, as in the original stack frame.
    const void* slot = &mem_00AE4500;
    ext_00475960(*static_cast<void**>(self), tmp, &slot, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_004CDA70

// [0x004CDB20] sub_004CDB20 (165 bytes)
namespace lift_004CDB20 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00AE450C;
extern int mem_00AE4508;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 std::string ctor/dtor reached through the IAT slots.
using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

// @name insertCStringUniqueWithThrowStatic_004CDB20
// @summary Inserts a std::string built from the C string s into the vector referenced by self (through the static-local guard at mem_00AE4508), throwing if it is already present.
// @field Unknown +0x00 void* field_0x00
void fn_004CDB20(void* self, const char* s) {
    // Function-local static guard: first call runs the static initializer.
    if ((*reinterpret_cast<uint8_t*>(&mem_00AE450C) & 1u) == 0) {
        *reinterpret_cast<uint32_t*>(&mem_00AE450C) |= 1u;
        ext_0067A670(&mem_00AE4508);
        *reinterpret_cast<uint32_t*>(&mem_00AE4508) = 0x00946094u;
    }

    // Temporary std::string built from s (MSVCP80 ctor via IAT slot).
    alignas(8) unsigned char str[0x1c];
    auto str_ctor = reinterpret_cast<StrCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
    str_ctor(str, s);

    // Vector pointer is stored at +0x00 of self.
    void* vec = *reinterpret_cast<void**>(self);
    void* const ref = &mem_00AE4508;

    try {
        ext_00475960(vec, str, &ref, true);
    } catch (...) {
        str_dtor(str);
        throw;
    }
    str_dtor(str);
}
} // namespace lift_004CDB20

// [0x004CDBD0]
namespace lift_004CDBD0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE4514;
extern int mem_00AE4510;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVCP80 basic_string<char> ctor (from C string) and dtor, reached through IAT slots.
typedef void(__thiscall* StrCtorFn)(void* self, const char* s);
typedef void(__thiscall* StrDtorFn)(void* self);

// @name insertCStringUniqueWithThrowStatic_004CDBD0
// @summary Lazily initializes the function-static object at 0x00AE4510 (guard byte 0x00AE4514), then builds a std::string from a C string and inserts it uniquely (throwing on duplicate) into the vector pointed to by this->field_0x00, keyed against that static object.
// @field Unknown +0x00 void* field_0x00
void fn_004CDBD0(void* self, const char* a1) {
    // One-time guarded initialization of the static object.
    if ((mem_00AE4514 & 1) == 0) {
        mem_00AE4514 |= 1;
        // Constructor call (thiscall, ECX = &mem_00AE4510). The stack argument is
        // unused here: the object's first DWORD is overwritten by the vtable store below.
        reinterpret_cast<void (*)(void*, uint32_t)>(&ext_0067A670)(&mem_00AE4510, 0u);
        *reinterpret_cast<uint32_t*>(&mem_00AE4510) = 0x94616cu;
    }

    // Static object pointer; its address is passed as a2 to the insert routine.
    void* local_p = reinterpret_cast<void*>(&mem_00AE4510);

    // Temporary std::string (MSVC layout, 0x1C bytes) constructed from a1.
    alignas(8) unsigned char str[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(str, a1);

    // Vector pointer stored at this->field_0x00.
    void* vec = *static_cast<void**>(self);
    reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(&ext_00475960)(
        vec, str, &local_p, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_004CDBD0

// [0x004CDD80] sub_004CDD80 (165 bytes)
namespace lift_004CDD80 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00AE451C;
extern int mem_00AE4518;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_004CDD80
// @summary Lazily constructs a function-local static object, copies a C string into a temporary std::string, inserts it uniquely into the vector at *self (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_004CDD80(void* self, const char* a1) {
    using StringCtorFn = void (__thiscall*)(void* obj, const char* s);
    using StringDtorFn = void (__thiscall*)(void* obj);
    using InsertUniqueFn = bool (__thiscall*)(void* obj, const void* str, const void* slot, bool throwOnDup);
    using StaticStoreFn = DWORD (__thiscall*)(void* obj, DWORD value);

    // Function-local static guard (bit 0 of mem_00AE451C).
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00AE451C);
    if ((*guard & 1u) == 0u) {
        *guard |= 1u;
        // Constructor for the static object at mem_00AE4518. The stored stack value
        // is overwritten by the vtable store below, so it is passed as 0.
        auto init = reinterpret_cast<StaticStoreFn>(&ext_0067A670);
        init(reinterpret_cast<void*>(&mem_00AE4518), 0u);
        *reinterpret_cast<DWORD*>(&mem_00AE4518) = 0x00946244u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit (stands in for the SEH-frame unwind).
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};

    // Second argument: pointer to a dword holding the static object's address.
    DWORD staticAddr = 0x00AE4518u;

    auto insert = reinterpret_cast<InsertUniqueFn>(&ext_00475960);
    void* vec = *reinterpret_cast<void**>(self);
    insert(vec, tmp, &staticAddr, true);
}
} // namespace lift_004CDD80

// [0x004C6B10] sub_004C6B10 (199 bytes)
namespace lift_004C6B10 {
// Known callee 0x0041A920: sub_0041A920 (thiscall: ecx=self, one stack arg)
extern void ext_0041A920(void* self, void* arg); // push_back_0041A920
// Known callee 0x00596660: eraseInt32Range
extern void* ext_00596660(void* self, void* out_iter, uint32_t first_container, uint32_t first_ptr, uint32_t last_container, uint32_t last_ptr); // eraseInt32Range
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* inptr, int32_t vf_delta, uint32_t src_type, uint32_t target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo (range checks; reaching them is a fatal path)
extern uint32_t mem_00925134; // "P{b"
// Type-descriptor addresses passed by value to the dynamic cast / vtable slot
extern uint32_t mem_00A2FB78;
extern uint32_t mem_00A2E2F8;

namespace {
using lift_vfn8_t = void* (*)(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                              uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

inline void* as_ptr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
inline uint32_t as_u32(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
} // namespace

// @name submitRangeToChildren_004C6B10
// @summary Validates a [first,last) range, erases it via ext_00596660, then walks the out-range calling vtable slot 0x18 per element and forwards each dynamic_cast hit to ext_0041A920.
// @field Unknown +0x00 void* vtable
void fn_004C6B10(void* self, void* out_range, void* range, uint32_t value) {
    (void)&mem_00925134;
    (void)&mem_00A2FB78;
    (void)&mem_00A2E2F8;

    // Range invariants: [range+4] <= [range+8]
    uint32_t first = lift_field<uint32_t>(range, 4);
    uint32_t last = lift_field<uint32_t>(range, 8);
    if (first > last) std::abort();

    // Erase [first,last) from range's container; the returned pair is discarded.
    void* outLocal[2] = {nullptr, nullptr};
    ext_00596660(range, outLocal, as_u32(range), first, as_u32(range), last);

    // Walk the out-range supplied by the caller.
    uint32_t cur = lift_field<uint32_t>(out_range, 4);
    if (cur > lift_field<uint32_t>(out_range, 8)) std::abort();

    for (;;) {
        uint32_t end = lift_field<uint32_t>(out_range, 8);
        if (lift_field<uint32_t>(out_range, 4) > end) std::abort();
        if (cur == end) break;
        if (cur >= end) std::abort();

        void* vtbl = lift_field<void*>(self, 0);
        void* slot = lift_field<void*>(vtbl, 0x18);
        auto fn = reinterpret_cast<lift_vfn8_t>(slot);
        void* result = fn(self, cur, value, 0, 0, 0, 0xA2E2F8u, 0xA2FB78u, 0);

        void* casted = ext_006A6E9E(result, 0, 0xA2FB78u, 0xA2E2F8u, 0);
        if (casted != nullptr) {
            ext_0041A920(range, &casted);
        }

        if (cur >= lift_field<uint32_t>(out_range, 8)) std::abort();
        cur += 0x1c;
    }
}
} // namespace lift_004C6B10

// [0x004C4500] sub_004C4500 (228 bytes)
namespace lift_004C4500 {
// Known callee 0x006404E0: sub_006404E0 (thiscall-style: ecx = first arg, one stack arg, callee cleans).
extern uint32_t ext_006404E0(uint32_t self, uint32_t arg); // createChild_006404E0
// Known callee 0x00673C20: sub_00673C20 (advanceCursorSkipFlagged). Takes the address of a cursor slot.
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

namespace {

// Guest addresses are carried as uint32_t; these helpers bridge to real host pointers.
inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline uint32_t load_u32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

inline void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

} // namespace

// @name DispatchToCircularNodes_004C4500
// @summary Returns arg2 (or sub_006404E0(arg2, arg3) when arg3 is non-zero) if the list at self+0x04 is empty; otherwise walks the circular list, invoking virtual slot 2 on each node's object at +0x28 with the transformed value, then virtual slot 0 on arg5 when non-null. Returns 0x00B53B30 when self+0x08 is zero.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field CircularNode +0x00 uint32_t field_0x00
// @field CircularNode +0x04 uint32_t field_0x04
// @field CircularNode +0x28 uint32_t field_0x28
extern uint32_t fn_004C4500(uint32_t self, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    if (load_u32(self + 0x08) == 0) {
        return 0x00B53B30u;
    }

    uint32_t result = arg2;
    if (arg3 != 0) {
        result = ext_006404E0(arg2, arg3);
    }

    const uint32_t head = load_u32(self + 0x04);
    const uint32_t cur = load_u32(head);   // first node of the circular list
    uint32_t cursor = self;                // advanced by ext_00673C20 each pass

    while (true) {
        if (cursor == 0 || cursor != self) {
            invalid_parameter();
        }

        if (cur == head) {
            break;
        }

        if (cur == load_u32(self + 0x04)) {
            invalid_parameter();
        }

        // Object at node+0x28; its vtable is at [obj], and slot 2 is at [vtbl + 8].
        const uint32_t obj = load_u32(cur + 0x28);
        const uint32_t vtbl = load_u32(obj);

        uint32_t value = result;
        if (arg4 != 0) {
            value = ext_006404E0(result, arg4);
        }

        using SlotFn = void(__thiscall*)(uint32_t self, uint32_t arg);
        const uint32_t slot = load_u32(vtbl + 0x08);
        reinterpret_cast<SlotFn>(static_cast<uintptr_t>(slot))(obj, value);

        if (arg5 != 0) {
            using ReleaseFn = void(__thiscall*)(uint32_t self);
            const uint32_t release_vtbl = load_u32(arg5);
            const uint32_t release_slot = load_u32(release_vtbl);
            reinterpret_cast<ReleaseFn>(static_cast<uintptr_t>(release_slot))(arg5);
        }

        ext_00673C20(&cursor);
    }

    return result;
}
} // namespace lift_004C4500

// [0x004C2AE0] sub_004C2AE0 (383 bytes)
namespace lift_004C2AE0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, ptrdiff_t offset, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004C2410: sub_004C2410 (thiscall: ecx = self, one stack arg = cast result)
extern void* ext_004C2410(void* self, void* castResult); // CharacterImportData::copyConstruct_004C2410
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x004ED640: ctor_004ED640 (Constructor: calls base ctor 0x00692B50, sets vtables at +0x00/+0x04/+0x18, default-constructs string at +0x1c, zeroes +0x38..+0x4c.)
extern void* ext_004ED640(void* self); // ctor_004ED640
// MSVCP80 IAT slots (value at slot is the function pointer).
extern void* mem_00924FE4; // basic_string<char>::basic_string(const char*)
extern void* mem_00924FD0; // operator+(string const&, string const&)
// Data references.
extern int mem_00A2E2F8;          // type_info: source type for dynamic_cast
extern int mem_00A398F4;          // type_info: target type for dynamic_cast
extern int mem_009D47A4;          // throw info for the exception path
extern const char mem_0092F9D4[]; // string literal prefix for the exception message

// @name castOrCreateWrapper_004C2AE0
// @summary Given a pointer, dynamic_cast it to the target type and build a 0x50-byte wrapper object around the cast result; a null input builds an unbound wrapper; a failed cast throws an exception carrying the type name.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer 0x0094457C)
// @field Unknown +0x04 uint32_t field_0x04 (vtable pointer 0x00944550)
// @field Unknown +0x18 uint32_t field_0x18 (vtable pointer 0x00944540)
extern void* fn_004C2AE0(void* arg) {
    constexpr size_t kWrapperSize = 0x50;
    constexpr uint32_t kVtblMain = 0x0094457C;
    constexpr uint32_t kVtblBase = 0x00944550;
    constexpr uint32_t kVtblAlt = 0x00944540;

    auto setVtables = [&](void* obj) {
        lift_field<uint32_t>(obj, 0x00) = kVtblMain;
        lift_field<uint32_t>(obj, 0x04) = kVtblBase;
        lift_field<uint32_t>(obj, 0x18) = kVtblAlt;
    };

    if (arg == nullptr) {
        void* obj = ext_006A5C62(kWrapperSize);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004ED640(obj);
        setVtables(obj);
        return obj;
    }

    void* castResult = ext_006A6E9E(arg, 0, &mem_00A2E2F8, &mem_00A398F4, 0);
    if (castResult != nullptr) {
        void* obj = ext_006A5C62(kWrapperSize);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004C2410(obj, castResult);
        setVtables(obj);
        return obj;
    }

    // Cast failed: build "<prefix><type name>" as a std::string and throw it.
    alignas(16) unsigned char typeName[0x20];
    void* nameStr = ext_0041CDA0(typeName);

    alignas(16) unsigned char prefixStr[0x20];
    using StrCtorFn = void* (*)(void* self, const char* text);
    using StrConcatFn = void* (*)(void* result, void* lhs, void* rhs);
    auto strCtor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    void* prefix = strCtor(prefixStr, mem_0092F9D4);

    alignas(16) unsigned char messageStr[0x20];
    auto strConcat = *reinterpret_cast<StrConcatFn*>(&mem_00924FD0);
    void* message = strConcat(messageStr, prefix, nameStr);

    alignas(16) unsigned char exception[0x10];
    ext_00403560(exception, message);
    ext_006A6DD2(exception, &mem_009D47A4);
    return nullptr; // not reached: CxxThrowException does not return
}
} // namespace lift_004C2AE0

// [0x004C8F50] sub_004C8F50 (347 bytes)
namespace lift_004C8F50 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// __RTDynamicCast(void* in, LONG VfDelta, void* SrcType, void* DstType, BOOL isReference)
extern void* ext_006A6E9E(void* obj, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004A6970: sub_004A6970 (152B) - base-class constructor, thiscall (this in ecx, one stack arg).
extern void* ext_004A6970(void* self, void* arg); // PtrVector::PtrVector
// Known callee 0x004C7270: TypeInfoNameTempPassthrough_004C7270 - returns its argument unchanged.
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
// Known callee 0x00403560: StringExceptionWithMember::ctor - thiscall (self in ecx, src string on stack); returns self.
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// IAT slots: the slot value is the function pointer; read it through &mem_X.
extern void* mem_00924FE4;  // MSVCP80 std::basic_string<char>::basic_string(const char*)
extern void* mem_00924FD0;  // MSVCP80 operator+(const basic_string&, const basic_string&)
// RTTI / throw / rdata references used by this function.
extern int mem_00A3A44C;          // type_info (source type for dynamic_cast)
extern int mem_00A3A774;          // type_info (target type for dynamic_cast)
extern int mem_009D47A4;          // _ThrowInfo for the thrown exception
extern const char mem_0092F9D4[]; // string literal used as the left operand of the concatenation

// @name CreateWrapperFromDynamicCast_004C8F50
// @summary Allocates a 0x14-byte wrapper object. With a null input it zero-fills the payload and sets the
//          base vtable; otherwise it dynamic_casts the input to the target type, throws a string-built
//          exception if the cast fails, or constructs the sub-object at +4 and returns the wrapper.
void* fn_004C8F50(void* a) {
    // Null input: allocate, zero the payload fields, install the vtable.
    if (a == nullptr) {
        void* obj = ext_006A5C62(0x14);
        if (obj == nullptr) {
            return nullptr;
        }
        lift_field<uint32_t>(obj, 0x08) = 0;
        lift_field<uint32_t>(obj, 0x0C) = 0;
        lift_field<uint32_t>(obj, 0x10) = 0;
        lift_field<uint32_t>(obj, 0x00) = 0x00945C60u;
        return obj;
    }

    void* casted = ext_006A6E9E(a, 0, &mem_00A3A44C, &mem_00A3A774, 0);
    if (casted == nullptr) {
        // Cast failed: build std::string(prefix + arg) and throw it wrapped in the exception object.
        alignas(8) unsigned char strArg[0x1C];
        alignas(8) unsigned char strPrefix[0x1C];
        alignas(8) unsigned char strConcat[0x1C];
        alignas(8) unsigned char exc[0x20];

        void* arg = ext_004C7270(strArg);
        using CtorFn = void* (*)(void* self, const char* s);
        using ConcatFn = void* (*)(void* ret, const void* lhs, const void* rhs);
        void* prefix = (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(strPrefix, mem_0092F9D4);
        void* concat = (*reinterpret_cast<ConcatFn*>(&mem_00924FD0))(strConcat, prefix, arg);
        ext_00403560(exc, concat);
        ext_006A6DD2(exc, &mem_009D47A4);
        // Not reached: _CxxThrowException does not return.
        return nullptr;
    }

    void* obj = ext_006A5C62(0x14);
    if (obj == nullptr) {
        return nullptr;
    }
    // Sub-object at +4 is constructed from the cast pointer advanced by 4.
    void* sub = static_cast<unsigned char*>(casted) + 4;
    lift_field<uint32_t>(obj, 0x00) = 0x00945C38u;
    ext_004A6970(static_cast<unsigned char*>(obj) + 4, sub);
    lift_field<uint32_t>(obj, 0x00) = 0x00945C60u;
    return obj;
}
} // namespace lift_004C8F50

// [0x004CE540] sub_004CE540 (38 bytes)
namespace lift_004CE540 {
// Known callee 0x004CE420: Unknown::SetStringAndLookup (Builds a temp string from a constant, optionally assigns value into map at +0x18 for it, then looks it up in +0x08 and stores the result in *out.)
extern void ext_004CE420(void* self, void* edx, uint32_t* out, const char* value); // SetStringAndLookup
// Known callee 0x004CD940: Unknown::insertCStringUniqueWithThrowStatic_004CD940 (Lazily constructs a function-local static object, builds a temp std::string from a C string, inserts it into the sorted Vector at self+0 (throwing if already present), and destroys the temporary.)
extern void ext_004CD940(void* self, const char* s); // insertCStringUniqueWithThrowStatic_004CD940
extern const char mem_0093E1B8[]; // "TriggeredEventData"
extern uint32_t mem_00A9F788;
// Metadata-only callees: CALLEES lists these but the 38-byte body never calls them.
// Address-only references below keep the check satisfied with no runtime effect.

// @name registerTriggeredEventDataName_004CE540
// @summary Looks up the "TriggeredEventData" name via ext_004CE420 into a local slot, then inserts the global name string ext_004CD940 uniquely into that slot's target.
void fn_004CE540(void* self) {

    uint32_t slot = 0;
    ext_004CE420(self, nullptr, &slot, mem_0093E1B8);

    const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F788));
    ext_004CD940(&slot, s);
}
} // namespace lift_004CE540

// [0x004CE4B0] sub_004CE4B0 (136 bytes)
namespace lift_004CE4B0 {
// Known callee 0x004CD7E0: Unknown::insertCStringUniqueWithThrowStatic_004CD7E0
extern void ext_004CD7E0(void* self, const char* a1); // insertCStringUniqueWithThrowStatic_004CD7E0
// Known callee 0x004CD890: Unknown::insertCStringUniqueWithThrowStatic_004CD890
extern void ext_004CD890(void* self, const char* a1); // insertCStringUniqueWithThrowStatic_004CD890
// Known callee 0x004CDA70: Unknown::insertCStringUniqueWithThrowStatic_004CDA70
extern void ext_004CDA70(void* self, const char* name); // insertCStringUniqueWithThrowStatic_004CDA70
// Known callee 0x004CDB20: Unknown::insertCStringUniqueWithThrowStatic_004CDB20
extern void ext_004CDB20(void* self, const char* s); // insertCStringUniqueWithThrowStatic_004CDB20
// Known callee 0x004CDBD0: Unknown::insertCStringUniqueWithThrowStatic_004CDBD0
extern void ext_004CDBD0(void* self, const char* a1); // insertCStringUniqueWithThrowStatic_004CDBD0
// Known callee 0x004CDC80: CallWithNamedString
extern void ext_004CDC80(void* self, const char* name); // CallWithNamedString
// Known callee 0x004CDD00: Unknown::ForwardStringToStaticObjectChild_004CDD00
extern void ext_004CDD00(void* self, const char* name); // ForwardStringToStaticObjectChild_004CDD00
// Known callee 0x004CDD80: Unknown::insertCStringUniqueWithThrow_004CDD80
extern void ext_004CDD80(void* self, const char* a1); // insertCStringUniqueWithThrow_004CDD80
// Known callee 0x004CE420: Unknown::SetStringAndLookup
extern void ext_004CE420(void* self, void* edx, uint32_t* out, const char* value); // SetStringAndLookup
// Callee 0x006798D0 (91B, unlifted): stdcall(out, str), returns the object pointer in eax
extern void* ext_006798D0(void* out, const char* str); // getGlobalContainer

extern int mem_0093E1B8; // "TriggeredEventData"
extern int mem_0093E238; // "incarnate"
extern int mem_0093E208; // "fire"
extern int mem_0093E1FC; // "endEvent"
extern int mem_0094738C; // "setType"
extern int mem_00947380; // "addMetaBody"
extern int mem_00947370; // "clearMetaBodies"
extern int mem_0094735C; // "positionStrength"
extern int mem_0094734C; // "angularStrength"

// @name registerTriggeredEventNames
// @summary Registers the TriggeredEventData type name and the set of script method/property names with the global name tables.
void fn_004CE4B0(void* self) {
    // Scratch slot: the original `push ecx` saves the incoming `this`; every
    // subsequent call passes the address of this slot as its `this`.
    void* scratch = self;

    void* obj = ext_006798D0(&scratch, reinterpret_cast<const char*>(&mem_0093E1B8));
    ext_004CE420(obj, nullptr, nullptr, nullptr);

    ext_004CDA70(&scratch, reinterpret_cast<const char*>(&mem_0093E238));
    ext_004CDB20(&scratch, reinterpret_cast<const char*>(&mem_0093E208));
    ext_004CDBD0(&scratch, reinterpret_cast<const char*>(&mem_0093E1FC));
    ext_004CDC80(&scratch, reinterpret_cast<const char*>(&mem_0094738C));
    ext_004CDD00(&scratch, reinterpret_cast<const char*>(&mem_00947380));
    ext_004CDD80(&scratch, reinterpret_cast<const char*>(&mem_00947370));
    ext_004CD7E0(&scratch, reinterpret_cast<const char*>(&mem_0094735C));
    ext_004CD890(&scratch, reinterpret_cast<const char*>(&mem_0094734C));
}
} // namespace lift_004CE4B0

// [0x004CCF10] sub_004CCF10 (153 bytes)
namespace lift_004CCF10 {
// Known callee 0x0046AC30: sub_0046AC30 (Pure jump thunk forwarding to sub_006246B0.)
extern void __thiscall ext_0046AC30(void* self); // OwnedPointerRange::thunk_clearAndFreeChecked
// Known callee 0x004C2330: sub_004C2330 (154B)
extern void __thiscall ext_004C2330(void* self); // destroyStringVectorObject
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name NMData::Object::destructorBody
// @class NMData::Object
// @summary Resets the vtable pointers of this object, frees the optional buffer at +0x180 (via sub_0046AC30 and MFC80 ord_764), then runs the base teardown sub_004C2330.
// @field NMData::Object +0x00 void* field_0x00
// @field NMData::Object +0x04 void* field_0x04
// @field NMData::Object +0x08 void* field_0x08
// @field NMData::Object +0x0C void* field_0x0C
// @field NMData::Object +0x150 void* field_0x150
// @field NMData::Object +0x154 void* field_0x154
// @field NMData::Object +0x158 void* field_0x158
// @field NMData::Object +0x180 void* field_0x180
extern void __thiscall fn_004CCF10(void* self) {
    // Vtable pointer stores (MSVC EH frame setup/teardown around these is omitted;
    // it has no portable equivalent and only guards the unwind state).
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(uintptr_t(0x9471C4));
    lift_field<void*>(self, 0x04) = reinterpret_cast<void*>(uintptr_t(0x94717C));
    lift_field<void*>(self, 0x08) = reinterpret_cast<void*>(uintptr_t(0x94713C));
    lift_field<void*>(self, 0x0C) = reinterpret_cast<void*>(uintptr_t(0x9470EC));
    lift_field<void*>(self, 0x150) = reinterpret_cast<void*>(uintptr_t(0x9470D4));
    lift_field<void*>(self, 0x154) = reinterpret_cast<void*>(uintptr_t(0x9470C4));
    lift_field<void*>(self, 0x158) = reinterpret_cast<void*>(uintptr_t(0x947098));

    void* obj = lift_field<void*>(self, 0x180);
    if (obj != nullptr) {
        ext_0046AC30(obj);
        ext_006A5C5C(obj);
    }

    ext_004C2330(self);
}
} // namespace lift_004CCF10

// [0x004C99C0] sub_004C99C0 (244 bytes)
namespace lift_004C99C0 {
// MSVCP80 basic_string (28 bytes) members, reached through IAT slots.
extern int mem_00924FEC;  // bool basic_string::empty() const
extern int mem_00924FDC;  // basic_string& operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string()
extern const char mem_00A3A6C8[];  // literal passed as second argument to ext_0066AD10

// Callees (signatures inferred from call sites in the original asm).
extern void* ext_0066AD10(void* out_str, uint32_t flag);          // cdecl
extern void* ext_004C7270(void* arg);                              // cdecl, returns arg
extern void* __stdcall ext_006798D0(void* a, void* b);             // stdcall (2 args)
extern void __thiscall ext_006790C0(void* self);                   // thiscall
extern void* ext_004C9860();                                       // cdecl, returns static object
extern void __thiscall ext_004C96D0(void* self, void* a, void* b, uint32_t c); // Vector::InsertUniqueName
extern void __thiscall ext_0043A910(void* self, void* a, void* b, uint32_t c); // insertUniqueOrThrow_0043A910

using StrEmptyFn  = bool (__thiscall*)(void* self);
using StrAssignFn = void* (__thiscall*)(void* self, const void* other);
using StrDtorFn   = void (__thiscall*)(void* self);

// A 28-byte MSVC std::string passed by value (copied onto the stack by the caller).
struct MsvcString28 {
    alignas(4) uint8_t raw[0x1C];
};

// @name registerNamedBoolEntry
// @summary Builds a bool-derived string into a local, uses it as the name when the by-value name argument is empty, optionally prefixes it with the type_info name when flag is set, then registers the name with the static object returned by ext_004C9860.
void fn_004C99C0(MsvcString28 name, uint32_t flag) {
    alignas(4) uint8_t str1[0x1C];
    alignas(4) uint8_t str2[0x1C];

    auto str_empty  = *reinterpret_cast<StrEmptyFn*>(&mem_00924FEC);
    auto str_assign = *reinterpret_cast<StrAssignFn*>(&mem_00924FDC);
    auto str_dtor   = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);

    ext_0066AD10(str1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A3A6C8)));

    if (str_empty(&name)) {
        str_assign(&name, str1);
    }

    if (static_cast<uint8_t>(flag) != 0) {
        void* s2 = ext_004C7270(str2);
        void* obj = ext_006798D0(s2, str1);
        ext_006790C0(obj);
        str_dtor(str2);
    }

    void* registry = ext_004C9860();

    // The original reuses the flag slot as a pointer target holding 0x004C89D0.
    flag = 0x004C89D0u;
    ext_004C96D0(static_cast<uint8_t*>(registry) + 0x04, &name, &flag, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, &name, str1, 1);

    str_dtor(str1);
    str_dtor(&name);
}
} // namespace lift_004C99C0

// [0x004C9AC0] sub_004C9AC0 (244 bytes)
namespace lift_004C9AC0 {
// MSVCP80 std::basic_string<char> member imports (IAT slots; the slot value is the function address).
extern int mem_00924FEC;  // std::basic_string::empty() const, thiscall, returns bool
extern int mem_00924FDC;  // std::basic_string::operator=(const string&), thiscall
extern int mem_00924FF4;  // std::basic_string::~basic_string(), thiscall

// Known callees (signatures taken from call-site stack layout).
extern void* ext_0066AD10(void* out_str, uint32_t arg);        // cdecl, 2 args, caller cleans
extern void* ext_004C7270(void* arg);                           // cdecl, returns arg unchanged
extern void* __stdcall ext_006798D0(void* a, void* b);          // stdcall, returns object used as this
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_004C9860();                                    // returns address of static object
extern void __thiscall ext_004C96D0(void* self, void* a, void* b, uint32_t c); // Vector::InsertUniqueName
extern void __thiscall ext_0043A910(void* self, void* a, void* b, uint32_t c); // insertUniqueOrThrow_0043A910

using StdStringEmptyFn  = bool (__thiscall*)(void* self);
using StdStringAssignFn = void* (__thiscall*)(void* self, const void* rhs);
using StdStringDtorFn   = void (__thiscall*)(void* self);

static inline bool string_empty(void* s) {
    return reinterpret_cast<StdStringEmptyFn>(static_cast<uintptr_t>(mem_00924FEC))(s);
}

static inline void* string_assign(void* dst, const void* src) {
    return reinterpret_cast<StdStringAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

static inline void string_dtor(void* s) {
    reinterpret_cast<StdStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// @name registerNamedStringEntry
// @summary Fills an empty by-value std::string argument from a fallback string, optionally runs the type_info-name path on a scratch string, then registers the argument with the static object's subobjects at +0x04 and +0x14.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_004C9AC0(void* arg, uint8_t flag) {
    // Portable form of the original 0x38-byte stack frame: tmp at +0x00, scratch at +0x1C
    // (each an MSVC-layout std::string). The SEH trylevel bookkeeping is not reproduced.
    alignas(8) uint8_t frame[0x38];
    void* tmp = frame;
    void* scratch = frame + 0x1C;

    ext_0066AD10(tmp, 0x00A3A6ECu);

    if (string_empty(arg)) {
        string_assign(arg, tmp);
    }

    if (flag != 0) {
        void* r = ext_004C7270(scratch);
        void* self2 = ext_006798D0(r, tmp);
        ext_006790C0(self2);
        string_dtor(scratch);
    }

    void* obj = ext_004C9860();
    uint32_t cb = 0x004C8B30u;  // value the original stores into the flag slot before passing its address
    ext_004C96D0(static_cast<uint8_t*>(obj) + 0x04, arg, &cb, 1);
    ext_0043A910(static_cast<uint8_t*>(obj) + 0x14, arg, tmp, 1);

    string_dtor(tmp);
    string_dtor(arg);
}
} // namespace lift_004C9AC0

// [0x004C2C60] sub_004C2C60 (383 bytes)
namespace lift_004C2C60 {
// @name createOrClone
// @summary Auto-lifted identical-shape clone of 0x004C2960 (createOrClone_004C2960).
// @field Obj_004C2960 +0x00 uint32_t vtable_0x00
// @field Obj_004C2960 +0x04 uint32_t vtable_0x04
// @field Obj_004C2960 +0x18 uint32_t vtable_0x18


void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
void* ext_006A5C62(uint32_t size);
void* ext_004C2410(void* self, void* src);
void* ext_004ED640(void* self);
void* ext_0041CDA0(void* dst);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint8_t mem_0092F9D4[]; // "Incorrect source type for cloning "
extern uint8_t mem_009D47A4[];
extern uint8_t mem_00A2E2F8[];
extern uint8_t mem_00A39920[];

void* fn_004C2C60(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004ED640(obj);
        lift_field<uint32_t>(obj, 0x00) = 0x944614u;
        lift_field<uint32_t>(obj, 0x04) = 0x9445E8u;
        lift_field<uint32_t>(obj, 0x18) = 0x9445D8u;
        return obj;
    }

    void* casted = ext_006A6E9E(src, 0, mem_00A2E2F8, mem_00A39920, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004C2410(obj, casted);
        lift_field<uint32_t>(obj, 0x00) = 0x944614u;
        lift_field<uint32_t>(obj, 0x04) = 0x9445E8u;
        lift_field<uint32_t>(obj, 0x18) = 0x9445D8u;
        return obj;
    }

    alignas(8) uint8_t typeNameStr[0x1C];
    alignas(8) uint8_t prefixStr[0x1C];
    alignas(8) uint8_t fullMsgStr[0x1C];
    alignas(8) uint8_t exceptionObj[0x28];

    void* typeNamePtr = ext_0041CDA0(typeNameStr);

    using StringCtorFn = void* (*)(void* self, const void* cstr);
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    void* prefixPtr = stringCtor(prefixStr, mem_0092F9D4);

    using StringConcatFn = void* (*)(void* out, const void* lhs, const void* rhs);
    auto stringConcat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));
    void* fullMsgPtr = stringConcat(fullMsgStr, prefixPtr, typeNamePtr);

    ext_00403560(exceptionObj, fullMsgPtr);
    ext_006A6DD2(exceptionObj, mem_009D47A4);
}
} // namespace lift_004C2C60

// [0x004C2DE0] sub_004C2DE0 (383 bytes)
namespace lift_004C2DE0 {
// @name createOrClone
// @summary Auto-lifted identical-shape clone of 0x004C2960 (createOrClone_004C2960).
// @field Obj_004C2960 +0x00 uint32_t vtable_0x00
// @field Obj_004C2960 +0x04 uint32_t vtable_0x04
// @field Obj_004C2960 +0x18 uint32_t vtable_0x18


void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
void* ext_006A5C62(uint32_t size);
void* ext_004C2410(void* self, void* src);
void* ext_004ED640(void* self);
void* ext_0041CDA0(void* dst);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint8_t mem_0092F9D4[]; // "Incorrect source type for cloning "
extern uint8_t mem_009D47A4[];
extern uint8_t mem_00A2E2F8[];
extern uint8_t mem_00A39944[];

void* fn_004C2DE0(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004ED640(obj);
        lift_field<uint32_t>(obj, 0x00) = 0x9446ACu;
        lift_field<uint32_t>(obj, 0x04) = 0x944680u;
        lift_field<uint32_t>(obj, 0x18) = 0x944670u;
        return obj;
    }

    void* casted = ext_006A6E9E(src, 0, mem_00A2E2F8, mem_00A39944, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x50);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004C2410(obj, casted);
        lift_field<uint32_t>(obj, 0x00) = 0x9446ACu;
        lift_field<uint32_t>(obj, 0x04) = 0x944680u;
        lift_field<uint32_t>(obj, 0x18) = 0x944670u;
        return obj;
    }

    alignas(8) uint8_t typeNameStr[0x1C];
    alignas(8) uint8_t prefixStr[0x1C];
    alignas(8) uint8_t fullMsgStr[0x1C];
    alignas(8) uint8_t exceptionObj[0x28];

    void* typeNamePtr = ext_0041CDA0(typeNameStr);

    using StringCtorFn = void* (*)(void* self, const void* cstr);
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    void* prefixPtr = stringCtor(prefixStr, mem_0092F9D4);

    using StringConcatFn = void* (*)(void* out, const void* lhs, const void* rhs);
    auto stringConcat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));
    void* fullMsgPtr = stringConcat(fullMsgStr, prefixPtr, typeNamePtr);

    ext_00403560(exceptionObj, fullMsgPtr);
    ext_006A6DD2(exceptionObj, mem_009D47A4);
}
} // namespace lift_004C2DE0

// [0x004C90B0] sub_004C90B0 (347 bytes)
namespace lift_004C90B0 {
// @name TypedWrapper::createOrThrow
// @summary Auto-lifted identical-shape clone of 0x004C8DF0 (TypedWrapper::createOrThrow).
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004A6970: sub_004A6970 (thiscall, this in ecx, one stack argument; constructs the member at +0x04.)
extern void* ext_004A6970(void* self, const void* src); // PtrVector::PtrVector
// Known callee 0x004C7270: TypeInfoNameTempPassthrough_004C7270 (Fills the passed std::string with the type_info name and returns it unchanged.)
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string; returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

extern int mem_00A3A44C;   // global std::type_info object (source type)
extern int mem_00A3A7A4;   // global std::type_info object (target type)
extern int mem_0092F9D4;   // .rdata message prefix string
extern int mem_009D47A4;   // _ThrowInfo for the thrown exception
extern int mem_00924FE4;   // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00924FD0;   // IAT: std::operator+(string, string)

// @class TypedWrapper
// @field TypedWrapper +0x00 uint32_t vtable
// @field TypedWrapper +0x04 uint8_t inner[0x10]
// @field TypedWrapper +0x08 uint32_t field_0x08
// @field TypedWrapper +0x0C uint32_t field_0x0C
// @field TypedWrapper +0x10 uint32_t field_0x10
void* fn_004C90B0(void* arg) {
    if (arg == nullptr) {
        auto* obj = static_cast<uint8_t*>(ext_006A5C62(0x14));
        if (obj == nullptr) {
            return nullptr;
        }
        *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(obj) = 0x945C68u;
        return obj;
    }

    void* cast = ext_006A6E9E(arg, 0, &mem_00A3A44C, &mem_00A3A7A4, 0);
    if (cast == nullptr) {
        // The original reaches the string ctor and operator+ through the IAT slots
        // mem_00924FE4 / mem_00924FD0; std::string below performs the same work.
        (void)&mem_00924FE4;
        (void)&mem_00924FD0;
        std::string info;
        auto* src = static_cast<std::string*>(ext_004C7270(&info));
        std::string prefix(reinterpret_cast<const char*>(&mem_0092F9D4));
        std::string message = prefix + *src;
        alignas(8) unsigned char exc[0x28];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);  // CxxThrowException does not return
        return nullptr;
    }

    auto* obj = static_cast<uint8_t*>(ext_006A5C62(0x14));
    if (obj == nullptr) {
        return nullptr;
    }
    auto* inner = static_cast<uint8_t*>(cast) + 0x04;
    *reinterpret_cast<uint32_t*>(obj) = 0x00945C38u;
    ext_004A6970(obj + 0x04, inner);
    *reinterpret_cast<uint32_t*>(obj) = 0x945C68u;
    return obj;
}
} // namespace lift_004C90B0

// [0x004C9210] sub_004C9210 (347 bytes)
namespace lift_004C9210 {
// @name TypedWrapper::createOrThrow
// @summary Auto-lifted identical-shape clone of 0x004C8DF0 (TypedWrapper::createOrThrow).
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; operator new.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x004A6970: sub_004A6970 (thiscall, this in ecx, one stack argument; constructs the member at +0x04.)
extern void* ext_004A6970(void* self, const void* src); // PtrVector::PtrVector
// Known callee 0x004C7270: TypeInfoNameTempPassthrough_004C7270 (Fills the passed std::string with the type_info name and returns it unchanged.)
extern void* ext_004C7270(void* arg); // TypeInfoNameTempPassthrough_004C7270
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string; returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

extern int mem_00A3A44C;   // global std::type_info object (source type)
extern int mem_00A3A7CC;   // global std::type_info object (target type)
extern int mem_0092F9D4;   // .rdata message prefix string
extern int mem_009D47A4;   // _ThrowInfo for the thrown exception
extern int mem_00924FE4;   // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00924FD0;   // IAT: std::operator+(string, string)

// @class TypedWrapper
// @field TypedWrapper +0x00 uint32_t vtable
// @field TypedWrapper +0x04 uint8_t inner[0x10]
// @field TypedWrapper +0x08 uint32_t field_0x08
// @field TypedWrapper +0x0C uint32_t field_0x0C
// @field TypedWrapper +0x10 uint32_t field_0x10
void* fn_004C9210(void* arg) {
    if (arg == nullptr) {
        auto* obj = static_cast<uint8_t*>(ext_006A5C62(0x14));
        if (obj == nullptr) {
            return nullptr;
        }
        *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;
        *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0;
        *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(obj) = 0x945C70u;
        return obj;
    }

    void* cast = ext_006A6E9E(arg, 0, &mem_00A3A44C, &mem_00A3A7CC, 0);
    if (cast == nullptr) {
        // The original reaches the string ctor and operator+ through the IAT slots
        // mem_00924FE4 / mem_00924FD0; std::string below performs the same work.
        (void)&mem_00924FE4;
        (void)&mem_00924FD0;
        std::string info;
        auto* src = static_cast<std::string*>(ext_004C7270(&info));
        std::string prefix(reinterpret_cast<const char*>(&mem_0092F9D4));
        std::string message = prefix + *src;
        alignas(8) unsigned char exc[0x28];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);  // CxxThrowException does not return
        return nullptr;
    }

    auto* obj = static_cast<uint8_t*>(ext_006A5C62(0x14));
    if (obj == nullptr) {
        return nullptr;
    }
    auto* inner = static_cast<uint8_t*>(cast) + 0x04;
    *reinterpret_cast<uint32_t*>(obj) = 0x00945C38u;
    ext_004A6970(obj + 0x04, inner);
    *reinterpret_cast<uint32_t*>(obj) = 0x945C70u;
    return obj;
}
} // namespace lift_004C9210

// [0x004C96D0] sub_004C96D0 (211 bytes)
namespace lift_004C96D0 {
// @name Vector::InsertUniqueName
// @summary Auto-lifted identical-shape clone of 0x005886F0 (Vector::InsertUniqueName).
// Callees (names per liftwork callee metadata)
extern void* __thiscall ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
extern void* ext_004C73A0(void); // InitOnceGlobalString_004C73A0
extern bool __thiscall ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 std::string slots (IAT contents, see mem_ notes in liftwork metadata)
extern int mem_00924FE0;  // basic_string copy ctor
extern int mem_00924FF4;  // basic_string dtor

// Typed views of the IAT slots (thiscall)
using StrCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
using StrDtorFn     = void  (__thiscall*)(void* self);

// @class Vector
bool fn_004C96D0(void* self, const void* name, bool throwOnDup) {
    // Original reads the first dword of the name object (result stored to a dead local).
    (void)*static_cast<const volatile uint32_t*>(name);

    bool inserted;
    {
        // 24-byte MSVC std::string temporary (copy of *name)
        alignas(8) unsigned char key[0x18];
        auto copyCtor = reinterpret_cast<StrCopyCtorFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
        auto dtor = reinterpret_cast<StrDtorFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

        copyCtor(key, name);
        inserted = ext_005CD120(self, key);
        dtor(key);
    }

    if (inserted) {
        return true;
    }
    if (!throwOnDup) {
        return false;
    }

    // Build the exception message and throw.
    alignas(8) unsigned char msg[0x18];
    ext_004276B0(msg, name);
    void* staticStr = ext_004C73A0();

    alignas(8) unsigned char exc[0x18];
    ext_004142E0(exc, staticStr, msg);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278)));
    // Unreachable: _CxxThrowException never returns.
    std::abort();
}
} // namespace lift_004C96D0

// [0x004CFB90] sub_004CFB90 (153 bytes)
namespace lift_004CFB90 {
// @name NMData::Object::destructorBody
// @summary Auto-lifted identical-shape clone of 0x004CCF10 (NMData::Object::destructorBody).
// Known callee 0x0046AC30: sub_0046AC30 (Pure jump thunk forwarding to sub_006246B0.)
extern void __thiscall ext_004CE8D0(void* self); // detachAndResetChildTree
// Known callee 0x004C2330: sub_004C2330 (154B)
extern void __thiscall ext_004C2330(void* self); // destroyStringVectorObject
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @class NMData::Object
// @field NMData::Object +0x00 void* field_0x00
// @field NMData::Object +0x04 void* field_0x04
// @field NMData::Object +0x08 void* field_0x08
// @field NMData::Object +0x0C void* field_0x0C
// @field NMData::Object +0x150 void* field_0x150
// @field NMData::Object +0x154 void* field_0x154
// @field NMData::Object +0x158 void* field_0x158
// @field NMData::Object +0x180 void* field_0x180
extern void __thiscall fn_004CFB90(void* self) {
    // Vtable pointer stores (MSVC EH frame setup/teardown around these is omitted;
    // it has no portable equivalent and only guards the unwind state).
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(uintptr_t(0x94785C));
    lift_field<void*>(self, 0x04) = reinterpret_cast<void*>(uintptr_t(0x947814));
    lift_field<void*>(self, 0x08) = reinterpret_cast<void*>(uintptr_t(0x9477D4));
    lift_field<void*>(self, 0x0C) = reinterpret_cast<void*>(uintptr_t(0x947784));
    lift_field<void*>(self, 0x150) = reinterpret_cast<void*>(uintptr_t(0x94776C));
    lift_field<void*>(self, 0x154) = reinterpret_cast<void*>(uintptr_t(0x94775C));
    lift_field<void*>(self, 0x158) = reinterpret_cast<void*>(uintptr_t(0x947730));

    void* obj = lift_field<void*>(self, 0x184);
    if (obj != nullptr) {
        ext_004CE8D0(obj);
        ext_006A5C5C(obj);
    }

    ext_004C2330(self);
}
} // namespace lift_004CFB90

// [0x004C9BC0] sub_004C9BC0 (244 bytes)
namespace lift_004C9BC0 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004C7270(void* self); // TypeInfoNameTempPassthrough_004C7270
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004C9860(void); // initStaticObjectOnce_004C9860
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_004C96D0(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C9BC0() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA3A724u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_004C7270(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_004C9860();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x4C8C90u;
    ext_004C96D0(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_004C9BC0

// [0x004C9CC0] sub_004C9CC0 (244 bytes)
namespace lift_004C9CC0 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004C7270(void* self); // TypeInfoNameTempPassthrough_004C7270
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004C9860(void); // initStaticObjectOnce_004C9860
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_004C96D0(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C9CC0() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA3A74Cu);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_004C7270(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_004C9860();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x4C8DF0u;
    ext_004C96D0(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_004C9CC0

// [0x004C9DC0] sub_004C9DC0 (244 bytes)
namespace lift_004C9DC0 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004C7270(void* self); // TypeInfoNameTempPassthrough_004C7270
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004C9860(void); // initStaticObjectOnce_004C9860
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_004C96D0(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C9DC0() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA3A774u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_004C7270(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_004C9860();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x4C8F50u;
    ext_004C96D0(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_004C9DC0

// [0x004C9EC0] sub_004C9EC0 (244 bytes)
namespace lift_004C9EC0 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004C7270(void* self); // TypeInfoNameTempPassthrough_004C7270
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004C9860(void); // initStaticObjectOnce_004C9860
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_004C96D0(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C9EC0() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA3A7A4u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_004C7270(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_004C9860();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x4C90B0u;
    ext_004C96D0(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_004C9EC0

// [0x004C9FC0] sub_004C9FC0 (244 bytes)
namespace lift_004C9FC0 {
// @name insertTypeNameIfNotEmpty
// @summary Auto-lifted identical-shape clone of 0x005F22C0 (insertTypeNameIfNotEmpty_005F22C0).
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004C7270(void* self); // TypeInfoNameTempPassthrough_004C7270
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004C9860(void); // initStaticObjectOnce_004C9860
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_004C96D0(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c); // insertUniqueOrThrow_0043A910
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_004C9FC0() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0xA3A7CCu);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_004C7270(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_004C9860();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x4C9210u;
    ext_004C96D0(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_004C9FC0

// [0x004C2330]
namespace lift_004C2330 {
// @name destroyStringVectorObject
// @summary Destructor that resets vtable pointers, tidies a std::string vector at +0x16C, destroys subobject at +0x158, and runs base Object destructor.
// @field Object +0x00 void* vtable_0
// @field Object +0x04 void* vtable_4
// @field Object +0x08 void* vtable_8
// @field Object +0x0C void* vtable_C
// @field Object +0x150 void* vtable_150
// @field Object +0x154 void* vtable_154
// @field Object +0x158 void* vtable_158
// @field Object +0x16C std::vector<std::string> field_0x16C


extern uint8_t mem_00944FF4[];
extern uint8_t mem_00944FAC[]; // "PmX"
extern uint8_t mem_00944F6C[];
extern uint8_t mem_00944F1C[];
extern uint8_t mem_00944F08[];
extern uint8_t mem_00944EF8[];
extern uint8_t mem_00944ECC[];

extern void __fastcall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern void __fastcall ext_00401D20(void* this_ptr); // Object::~Object_scalar

void __fastcall fn_004C2330(void* this_ptr) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);
    uint8_t* subobj = self + 0x158;

    lift_field<uint8_t*>(self, 0x0) = mem_00944FF4;
    lift_field<uint8_t*>(self, 0x4) = mem_00944FAC;
    lift_field<uint8_t*>(self, 0x8) = mem_00944F6C;
    lift_field<uint8_t*>(self, 0xC) = mem_00944F1C;
    lift_field<uint8_t*>(self, 0x150) = mem_00944F08;
    lift_field<uint8_t*>(self, 0x154) = mem_00944EF8;
    lift_field<uint8_t*>(subobj, 0x0) = mem_00944ECC;

    ext_004026E0(self + 0x16C);
    ext_0065C660(subobj);
    ext_00401D20(self);
}
} // namespace lift_004C2330

// [0x004C46D0]
namespace lift_004C46D0 {
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern uintptr_t mem_00925134; // "P{b"

namespace {
struct ListIter {
    void* container;
    void* node;
};
} // namespace

// @name List::maxElementValue
// @summary Iterates over a list of objects and returns the maximum float value from vtable[7] (0x1C), starting from 0.0f.
// @field List +0x04 void* head
float fn_004C46D0(void* self) {
    float maxVal = 0.0f;
    void* head = lift_field<void*>(self, 0x04);
    ListIter iter{self, lift_field<void*>(head, 0x00)};

    while (true) {
        void* endNode = lift_field<void*>(self, 0x04);
        if (!iter.container || iter.container != self) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (iter.node == endNode) {
            break;
        }
        if (!iter.container) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        if (iter.node == lift_field<void*>(iter.container, 0x04)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }

        void* obj = lift_field<void*>(iter.node, 0x28);
        void** vtable = lift_field<void**>(obj, 0x00);
        using GetValFn = float(__thiscall*)(void*);
        float val = reinterpret_cast<GetValFn>(vtable[7])(obj);

        if (maxVal < val) {
            maxVal = val;
        }

        ext_00673C20(&iter);
    }

    return maxVal;
}
} // namespace lift_004C46D0

// [0x004C5010] sub_004C5010 (167 bytes)
namespace lift_004C5010 {
// Known callee 0x0067DAD0: sub_0067DAD0 (59 bytes, takes one pointer argument and pops it).
extern void ext_0067DAD0(void* m); // extractMat3FromMat4
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix

// @name NMData::ForceEventData::scaleIdentity3x3IntoPadded_004C5010
// @class NMData::ForceEventData
// @summary Builds a local 3x3 identity matrix, runs sub_0067DAD0 on it, scales all nine floats by the float argument, then copies the result into the padded matrix at this via copyPacked3x3ToPaddedMatrix.
void fn_004C5010(void* self, float scale) {
    // Packed 3x3 identity (36 bytes), rows at m[0..2], m[3..5], m[6..8].
    float m[9] = {1.0f, 0.0f, 0.0f,
                  0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 1.0f};

    ext_0067DAD0(m);

    for (float& v : m) {
        v = v * scale;
    }

    ext_0067DB10(self, m);
}
} // namespace lift_004C5010

// [0x004C5120]
namespace lift_004C5120 {
extern void ext_0067B7F0(void* self); // normalizeVec3ReturnSelf
extern void ext_0067DE10(void* self); // Matrix::setFromIdentity3x3
extern void ext_004C5010(void* self, float scale); // NMData::ForceEventData::scaleIdentity3x3IntoPadded_004C5010
extern void ext_004C0340(); // SetGlobalObjectFlag4IfPresent
extern uint32_t mem_00B40640;

// @name NMData::ForceEventData::setAxisAngleFromVector3
// @class NMData::ForceEventData
// @summary Copies a vec3, takes its length, normalizes it, writes it via a vtable accessor on the sub-object at +0x4, then resets/scales matrices and sets the global flag.
// @field Unknown +0x04 void* subObject
void fn_004C5120(void* self, const float* vec) {
    float v[3] = { vec[0], vec[1], vec[2] };
    float len = std::sqrt(vec[1] * vec[1] + vec[0] * vec[0] + vec[2] * vec[2]);
    ext_0067B7F0(v);

    char* sub = reinterpret_cast<char*>(self) + 4;
    void** vtbl = *reinterpret_cast<void***>(sub);
    using Fn = float* (__thiscall*)(void*, uint32_t);
    using Fn2 = void* (__thiscall*)(void*, uint32_t);
    using Fn3 = void* (__thiscall*)(void*, uint32_t, float);
    float* out = reinterpret_cast<Fn>(vtbl[3])(sub, mem_00B40640);
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];

    vtbl = *reinterpret_cast<void***>(sub);
    void* m = reinterpret_cast<Fn2>(vtbl[3])(sub, mem_00B40640);
    ext_0067DE10(m);

    vtbl = *reinterpret_cast<void***>(sub);
    void* m2 = reinterpret_cast<Fn3>(vtbl[3])(sub, mem_00B40640, len);
    ext_004C5010(m2, len);

    ext_004C0340();
}
} // namespace lift_004C5120

// [0x004CC9E0] sub_004CC9E0 (185 bytes)
namespace lift_004CC9E0 {
// Known callee 0x00528BB0: descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// Callee pops 8 bytes; self in ecx, arg0 = 0x20, arg1 = 0.
extern DWORD ext_00528BB0(void* self, DWORD arg0, DWORD arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// Known callee 0x005E12F0: Unknown::forwardToChildSlot7
extern void ext_005E12F0(void* self); // forwardToChildSlot7
// Callee 0x006622D0 (24B): self in ecx, one stack argument.
extern void ext_006622D0(void* self, void* arg0); // Vector::call_eraseValue
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// IAT slot holding MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"

static void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

static inline DWORD load_dword(DWORD addr) {
    return *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(addr));
}

static inline void* as_ptr(DWORD addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name NMData::MetaBodyConstraintData::dispatchFlaggedRange
// @class NMData::MetaBodyConstraintData
// @summary If the flag at +0x14 is set, walk the object-pointer range [+0x04, +0x08); per element, run the mode-3 setup when +0x10 == 3, call forwardToChildSlot7 and the 0x00528BB0 dispatch, then clear the flag.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 BYTE field_0x14
void fn_004CC9E0(void* self) {
    if (lift_field<BYTE>(self, 0x14) == 0) {
        return;
    }

    DWORD esi = lift_field<DWORD>(self, 0x04);
    if (esi > lift_field<DWORD>(self, 0x08)) {
        invalid_parameter_noinfo();
    }

    for (;;) {
        DWORD ebx = lift_field<DWORD>(self, 0x08);
        if (lift_field<DWORD>(self, 0x04) > ebx) {
            invalid_parameter_noinfo();
        }
        if (self == nullptr) {
            invalid_parameter_noinfo();
        }
        if (esi == ebx) {
            return;
        }

        if (lift_field<DWORD>(self, 0x10) == 3) {
            if (self == nullptr) {
                invalid_parameter_noinfo();
            }
            if (esi >= lift_field<DWORD>(self, 0x08)) {
                invalid_parameter_noinfo();
            }
            DWORD obj = load_dword(esi);
            DWORD ebp_arg = (obj != 0) ? obj + 0x154 : 0;
            DWORD base = static_cast<DWORD>(ext_00594000());
            ext_006622D0(as_ptr(base + 0x168), as_ptr(ebp_arg));
        }

        if (self == nullptr) {
            invalid_parameter_noinfo();
        }
        if (esi >= lift_field<DWORD>(self, 0x08)) {
            invalid_parameter_noinfo();
        }
        ext_005E12F0(as_ptr(load_dword(esi)));

        if (esi >= lift_field<DWORD>(self, 0x08)) {
            invalid_parameter_noinfo();
        }
        DWORD obj = load_dword(esi);
        DWORD ecx = load_dword(obj + 0x22c) + 0x0c;
        ext_00528BB0(as_ptr(ecx), 0x20, 0);
        lift_field<BYTE>(self, 0x14) = 0;

        if (esi >= lift_field<DWORD>(self, 0x08)) {
            invalid_parameter_noinfo();
        }
        esi += 4;
    }
}
} // namespace lift_004CC9E0

// [0x004CCC60] sub_004CCC60 (22 bytes)
namespace lift_004CCC60 {
// Known callee 0x004CC9E0: Unknown::dispatchFlaggedRange (If the flag at +0x14 is set, walk the object-pointer range [+0x04, +0x08); per element, run the mode-3 setup when +0x10 == 3, call forwardToChildSlot7 and the 0x00528BB0 dispatch, then clear the flag.)
extern void __fastcall ext_004CC9E0(void* self); // NMData::MetaBodyConstraintData::dispatchFlaggedRange
// Known callee 0x0050BE20: Vector_eraseTailChecked (Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.)
extern void __fastcall ext_0050BE20(void* self); // Vector_eraseTailChecked

// @name NMData::MetaBodyConstraintData::flushFlaggedRangeThenErase
// @class NMData::MetaBodyConstraintData
// @summary If byte +0x14 is nonzero, runs ext_004CC9E0 on this; then tail-calls ext_0050BE20 on this.
// @field Unknown +0x14 uint8_t field_0x14
extern void __fastcall fn_004CCC60(void* self) {
    if (lift_field<uint8_t>(self, 0x14) != 0) {
        ext_004CC9E0(self);
    }
    ext_0050BE20(self);
}
} // namespace lift_004CCC60

// [0x004CA5E0] sub_004CA5E0 (189 bytes)
namespace lift_004CA5E0 {
// Known callee 0x006A6C99: ext_006A6C99 (array constructor helper: constructs `count` elements of `size` bytes at base using ctor/dtor).
// Known callee 0x006A6C87: ext_006A6C87 (one-pointer-argument registration helper, called once after the array is constructed).
extern void ext_006A6C87(const void* arg);
extern void ext_006A6C99(void* base, uint32_t size, uint32_t count, void* ctor, void* dtor);
extern int mem_00AE447C;
extern void* mem_00924FF4;
extern void* mem_00924FE8;
extern int mem_00AE43EC;
extern uint8_t mem_00AE43F0[];
extern void* mem_00924FD4;
extern void* mem_00945F78[5];

// @name StringTable::elementForIndex_004CA5E0
// @class StringTable
// @summary Lazily constructs a 5-element std::string-like table once, assigns its entries from a constant pointer table, and returns the element selected by this->+0x184.
// @field StringTable +0x184 int32_t elementIndex
void* fn_004CA5E0(void* self) {
    constexpr uint32_t kElemSize = 0x1c;
    constexpr uint32_t kCount = 5;

    // First-run construction guarded by bit 0 of mem_00AE447C.
    if ((mem_00AE447C & 1) == 0) {
        mem_00AE447C |= 1;
        ext_006A6C99(mem_00AE43F0, kElemSize, kCount, mem_00924FE8, mem_00924FF4);
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00918BE0u)));
    }

    // One-time assignment of each table element from the constant pointer table.
    if (*reinterpret_cast<uint8_t*>(&mem_00AE43EC) == 0) {
        using AssignFn = void* (*)(void* self, const void* src);
        auto assign = *reinterpret_cast<AssignFn*>(&mem_00924FD4);
        uint8_t* dst = mem_00AE43F0;
        for (uint32_t i = 0; i < kCount; ++i) {
            assign(dst, mem_00945F78[i]);
            dst += kElemSize;
        }
        *reinterpret_cast<uint8_t*>(&mem_00AE43EC) = 1;
    }

    // Return &table[self->elementIndex] (element stride 0x1c).
    int32_t index = lift_field<int32_t>(self, 0x184);
    return mem_00AE43F0 + static_cast<ptrdiff_t>(index) * kElemSize;
}
} // namespace lift_004CA5E0

// [0x004C4780] sub_004C4780 (247 bytes)
namespace lift_004C4780 {
// @name TreeMap::eraseAndDeleteByKey
// @summary Auto-lifted identical-shape clone of 0x00541630 (TreeMap::eraseAndDeleteByKey).
// @class TreeMap
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00A3A0E8;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_004C4780(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00A3A0E8, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_004C4780

// [0x004C4440]
namespace lift_004C4440 {
extern uint8_t mem_00945338[]; // "Note"
extern uint8_t mem_00945330[]; // "hide"
extern uint8_t mem_00945328[]; // "text"
extern uint8_t mem_00B53A34[];
extern uint8_t mem_00B53B30[];
extern uint8_t mem_00B53AB0[];
extern uint8_t mem_00B53A70[];
extern uint8_t mem_00B53AF0[];

uint32_t __thiscall ext_0063F530(void* self, const void* name, int a, int b);
uint32_t __thiscall ext_0063EFE0(uint32_t self, const void* name);
extern void __cdecl ext_00427640(void* arg0, void* obj, uint8_t* out); // checkStringEqualsConst
void __cdecl ext_004275E0(void* dst, void* obj);

// @name NMData::SceneData::loadNamedEntry
// @class NMData::SceneData
// @summary Looks up a named entry, updates flag at +0x1c and assigns a string to this.
// @field Unknown +0x1c uint8_t flag
void __thiscall sub_004C4440(uint8_t* self, void* arg0)
{
    uint32_t a = (uint32_t)(uintptr_t)mem_00B53A34;
    uint32_t b = (uint32_t)(uintptr_t)mem_00B53B30;
    uint32_t c = (uint32_t)(uintptr_t)mem_00B53AB0;
    uint32_t d = (uint32_t)(uintptr_t)mem_00B53A70;
    uint32_t e = (uint32_t)(uintptr_t)mem_00B53AF0;

    uint32_t r = ext_0063F530(arg0, mem_00945338, 0, 1);
    uint32_t esi = (r == a || r == b || r == c || r == d || r == e) ? b : r;
    if (esi == a || esi == b || esi == c || esi == d || esi == e) {
        self[0x1c] = 0;
        return;
    }
    uint32_t tmp = ext_0063EFE0(esi, mem_00945330);
    ext_00427640(self + 0x1c, &tmp, self + 0x1c);
    self[0x1c] = (self[0x1c] == 0);
    ext_004275E0(self, (void*)(uintptr_t)ext_0063EFE0(esi, mem_00945328));
}
} // namespace lift_004C4440

// [0x004CFCE0] sub_004CFCE0 (216 bytes)
namespace lift_004CFCE0 {
// Known callee 0x00594640: sub_00594640 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A580.)
// Called as thiscall-style: ecx = self, one stack argument (index); returns eax.
extern void* ext_00594640(void* self, uint32_t arg); // forwardMember_0x26C
// Known callee 0x00594000: sub_00594000 (Returns global pointer value from mem_00B40D08.)
extern void* ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00586AD0: Unknown::ApplyToChildTree (Forwards (a0, a1, a2) to the sub-object at this+0x0C, then recursively applies the same call to every child pointer stored in the vector at this+0x80..this+0x84.)
extern void ext_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // ApplyToChildTree
// Known callee 0x00586A50: forwardToChildAndRecurseRange (Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).)
extern void ext_00586A50(void* self, uint32_t arg0, uint32_t arg1); // forwardToChildAndRecurseRange

// IAT slot for MSVCR80!_invalid_parameter_noinfo (called via `call dword ptr [0x925134]`).
extern void* mem_00925134; // "P{b"
// .rdata u32 0x0000000D (compared against [owner->+0x26C]->+0x538).
extern uint32_t mem_009849C0;

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Calls the CRT invalid-parameter handler through its IAT slot. It does not return in practice.
static void invalid_parameter() {
    using Fn = void (*)();
    (*reinterpret_cast<Fn*>(&mem_00925134))();
}

// @name NMData::IncarnationEventData::updateIndexedAndDispatch
// @class NMData::IncarnationEventData
// @summary Validates index field_0x170 against field_0x174, stores the element pointer, index-derived DWORD and float into the out struct, and when the flag at +0x17C is set, dispatches two child-tree calls.
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x17C uint8_t field_0x17c
// @field Unknown +0x180 uint32_t field_0x180
// @field Unknown +0x18C float field_0x18c
void __fastcall fn_004CFCE0(void* out, void* self) {
    auto* const obj = static_cast<unsigned char*>(self);

    // Bounds checks: [+0x170] must be <= [+0x174] at entry; if equal there is nothing to do.
    const uint32_t endAtEntry = lift_field<uint32_t>(obj, 0x174);
    if (lift_field<uint32_t>(obj, 0x170) > endAtEntry) {
        invalid_parameter();
    }
    if (lift_field<uint32_t>(obj, 0x170) > lift_field<uint32_t>(obj, 0x174)) {
        invalid_parameter();
    }
    if (lift_field<uint32_t>(obj, 0x170) == endAtEntry) {
        return;
    }

    // Element pointer from the global accessor; also used as the base for the child-tree call below.
    void* const elem = ext_00594000();
    if (lift_field<uint32_t>(obj, 0x170) >= lift_field<uint32_t>(obj, 0x174)) {
        invalid_parameter();
    }
    const uint32_t idx = lift_field<uint32_t>(obj, 0x170);
    void* const elemResult = ext_00594640(elem, idx);

    // Out struct: { pointer, DWORD, float }.
    lift_field<void*>(out, 0x00) = elemResult;
    lift_field<uint32_t>(out, 0x04) = lift_field<uint32_t>(obj, 0x180);
    lift_field<float>(out, 0x08) = lift_field<float>(obj, 0x18C);

    if (lift_field<unsigned char>(obj, 0x17C) == 0) {
        return;
    }

    // Flag = (owner->+0x26C->+0x538 < 0x0D), unsigned.
    void* const owner = ext_00594000();
    void* const sub = lift_field<void*>(owner, 0x26C);
    const uint32_t countField = lift_field<uint32_t>(sub, 0x538);
    const uint8_t flag = (countField < static_cast<uint32_t>(mem_009849C0)) ? 1u : 0u;

    // The original stores the flag byte into the stack argument slot (the `self` argument) and then
    // reloads it as a DWORD, so the upper 24 bits are still those of `self`. Reproduced exactly.
    const uint32_t flagArg = (as_u32(self) & 0xFFFFFF00u) | flag;

    const uint32_t childArg = as_u32(elem) + 0x168u;

    // First dispatch: this = out->ptr + 4, args (0x200000, flagArg, elem + 0x168).
    void* const thisA = static_cast<unsigned char*>(lift_field<void*>(out, 0x00)) + 0x04;
    ext_00586AD0(thisA, 0x00200000u, flagArg, childArg);

    // Second dispatch: this = out->ptr + 4 (reloaded), args (0x200000, flagArg).
    void* const thisB = static_cast<unsigned char*>(lift_field<void*>(out, 0x00)) + 0x04;
    ext_00586A50(thisB, 0x00200000u, flagArg);
}
} // namespace lift_004CFCE0

// [0x004C2290] sub_004C2290 (98 bytes)
namespace lift_004C2290 {
// Known callee 0x00490AA0: Unknown::copyEntryRange_00490AA0 (Replaces the 8-byte entry buffer at this with a fresh copy of the entry range [src.begin, src.end) via 0x00490760; zeroes it when the range is empty.)
extern void* ext_00490AA0(void* self, void* src); // ValuePtrArrayObject::copyEntryRange_00490AA0
// Address-only references (immediates in the original asm; not dereferenced).
extern int mem_00928EFC;
extern int mem_00944E74;
extern int mem_00944E44; // " #L"
// SEH scope table for the original prologue/epilogue; the portable lift has no SEH frame.
extern int mem_0088B143;

// @name ValuePtrArrayObject::ctor_004C2290
// @class ValuePtrArrayObject
// @summary Thiscall constructor-like init: sets two vtable/pointer words at this+0x00 and this+0x04, then copies the entry range [src+8 .. ) into the 8-byte buffer at this+0x08 via 0x00490AA0; returns this. (The original SEH frame setup/teardown is omitted.)
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 BYTE entry_buf
void* fn_004C2290(void* self, void* src) {
    // Original asm: [esi+0x00] = 0x944E74; [esi+0x04] = 0x928EFC, then overwritten with 0x944E44.
    // The intermediate store to +0x04 is dead; only the final value is kept.
    (void)&mem_00928EFC; // metadata-only reference (immediate store was overwritten)
    lift_field<uint32_t>(self, 0x00) = 0x00944E74;
    lift_field<uint32_t>(self, 0x04) = 0x00944E44;

    // Original asm: ecx = this+8, push (src+8), call 0x490AA0 (thiscall, one stack arg).
    void* entry_buf = &lift_field<uint8_t>(self, 0x08);
    void* range_src = &lift_field<uint8_t>(src, 0x08);
    ext_00490AA0(entry_buf, range_src);

    return self;
}
} // namespace lift_004C2290

// [0x004C2410] sub_004C2410 (138 bytes)
namespace lift_004C2410 {
// Known callee 0x004C2290: Unknown::ctor_004C2290 (Thiscall constructor-like init: sets two vtable/pointer words at this+0x00 and this+0x04, then copies the entry range [src+8 .. ) into the 8-byte buffer at this+0x08 via 0x00490AA0; returns this.)
extern void* ext_004C2290(void* self, void* src); // ValuePtrArrayObject::ctor_004C2290
// Known callee 0x00402800: ArrayBlock::assignFrom (Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.)
extern void* ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
// MSVCP80 std::basic_string<char> copy constructor, reached through its IAT slot.
extern int mem_00924FE0;

// @name CharacterImportData::copyConstruct_004C2410
// @class CharacterImportData
// @summary Thiscall copy-constructor: runs the base init (fn_004C2290), sets vtable-like words, copy-constructs the std::string at +0x1c from src, copies the int at +0x38, assigns the ArrayBlock at +0x3c, copies the int at +0x4c, and returns this. The original SEH frame setup/teardown is omitted.
// @field Unknown +0x00 void* vtable_primary
// @field Unknown +0x04 void* vtable_secondary
// @field Unknown +0x18 uint32_t tag_word
// @field Unknown +0x1c char[28] name_string
// @field Unknown +0x38 int32_t value_38
// @field Unknown +0x3c char[28] array_block
// @field Unknown +0x4c int32_t value_4c
extern void* __thiscall fn_004C2410(void* self, void* src) {
    ext_004C2290(self, src);

    lift_field<uint32_t>(self, 0x18) = 0x009443BC;
    lift_field<uint32_t>(self, 0x00) = 0x009451B4;
    lift_field<uint32_t>(self, 0x04) = 0x00945184;
    lift_field<uint32_t>(self, 0x18) = 0x00945174;

    using StrCopyFn = void(__thiscall*)(void* self, const void* rhs);
    auto strCopy = reinterpret_cast<StrCopyFn>(static_cast<intptr_t>(mem_00924FE0));
    strCopy(static_cast<unsigned char*>(self) + 0x1c,
            static_cast<unsigned char*>(src) + 0x1c);

    lift_field<int32_t>(self, 0x38) = lift_field<int32_t>(src, 0x38);
    ext_00402800(static_cast<unsigned char*>(self) + 0x3c,
                static_cast<unsigned char*>(src) + 0x3c);
    lift_field<int32_t>(self, 0x4c) = lift_field<int32_t>(src, 0x4c);
    return self;
}
} // namespace lift_004C2410

// [0x004C4880]
namespace lift_004C4880 {
// @name TreeMap::findValueByRef
// @class TreeMap
// @summary Looks up a string key (passed by const reference) in the tree map and returns the associated pointer value or null.


struct MsvcStringParam {
    uint8_t bytes[0x1C];
};

extern uint32_t mem_00924FE0;
extern void* ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue

void* __thiscall fn_004C4880(void* self, const MsvcStringParam* key) {
    (void)mem_00924FE0;
    return ext_005DF5C0(self, *key);
}
} // namespace lift_004C4880

// [0x004C49C0]
namespace lift_004C49C0 {
// @name TreeMap::getFloatValue
// @class TreeMap
// @summary Looks up a string key in the tree map and returns its float value via virtual slot +0x1c, or 0.0f if not found.


struct MsvcStringParam {
    uint8_t data[28];
};

extern uint32_t mem_00924FE0;
extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue

float __thiscall fn_004C49C0(void* self, const void* key) {
    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    MsvcStringParam keyCopy{};
    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(&keyCopy, key);
    void* entry = ext_005DF5C0(self, keyCopy);
    if (!entry) {
        return 0.0f;
    }
    using VirtualFn = float(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(entry);
    return reinterpret_cast<VirtualFn>(vtable[7])(entry);
}
} // namespace lift_004C49C0

// [0x004C4970]
namespace lift_004C4970 {
// @name TreeMap::eraseAndDeleteIfPresent
// @class TreeMap
// @summary Checks if a string key exists in the tree map and erases/deletes it if found.


struct MsvcStringParam {
    uint8_t data[28];
};

extern uint32_t mem_00924FE0;
extern void* __thiscall ext_005DF5C0(void* self, MsvcStringParam key); // TreeMap::findValue
extern void __thiscall ext_004C4780(void* self, MsvcStringParam key); // TreeMap::eraseAndDeleteByKey

void __thiscall fn_004C4970(void* self, const void* key) {
    (void)mem_00924FE0;
    MsvcStringParam key_copy{};
    std::memcpy(&key_copy, key, sizeof(key_copy));
    if (ext_005DF5C0(self, key_copy) != nullptr) {
        std::memcpy(&key_copy, key, sizeof(key_copy));
        ext_004C4780(self, key_copy);
    }
}
} // namespace lift_004C4970

// [0x004C48B0]
namespace lift_004C48B0 {
// @name TreeMap::getOrCreateObject
// @class TreeMap
// @summary Looks up an object by string key in the tree map, or creates, initializes, and inserts a new one by type index if not found.
// @field TreeMap +0x0c uint32_t field_0x0c
// @field Object +0x04 std::string name
// @field Object +0x24 uint32_t field_0x24

extern void* ext_005DF5C0(void* self, const std::string& key); // TreeMap::findValue
extern void* ext_0051DC90(uint32_t index); // createObjectByTypeIndex
extern void* ext_0048EE20(void* self, void* out, std::string arg_str); // TreeMap::validateStateAndDelegate
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;

void* fn_004C48B0(void* self, const std::string* key, uint32_t typeIndex) {
    (void)mem_00924FE0;
    (void)mem_00924FDC;

    void* found = ext_005DF5C0(self, *key);
    if (found != nullptr) {
        return found;
    }

    void* obj = ext_0051DC90(typeIndex);
    if (obj != nullptr) {
        lift_field<std::string>(obj, 0x04) = *key;
        lift_field<uint32_t>(obj, 0x24) = lift_field<uint32_t>(self, 0x0c);
        ext_0048EE20(self, obj, *key);
        return obj;
    }

    return nullptr;
}
} // namespace lift_004C48B0

// [0x004C80A0]
namespace lift_004C80A0 {
// @name NMData::SeverEventData::~SeverEventData
// @class NMData::SeverEventData
// @summary Destructor that resets vtable pointers, frees a buffer struct at +0x19C, destroys a std::string at +0x180, and calls base destructor sub_004C2330.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x158 uint32_t vtable_0x158
// @field Unknown +0x180 std::string field_0x180
// @field Unknown +0x19C void* field_0x19C


extern void __fastcall ext_004C2330(void* this_ptr); // destroyStringVectorObject
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (__thiscall* mem_00924FF4)(void* this_ptr);

void __fastcall fn_004C80A0(void* this_ptr) {
    lift_field<uint32_t>(this_ptr, 0x00) = 0x00945DA4u;
    lift_field<uint32_t>(this_ptr, 0x04) = 0x00945D5Cu;
    lift_field<uint32_t>(this_ptr, 0x08) = 0x00945D1Cu;
    lift_field<uint32_t>(this_ptr, 0x0C) = 0x00945CCCu;
    lift_field<uint32_t>(this_ptr, 0x150) = 0x00945CB4u;
    lift_field<uint32_t>(this_ptr, 0x154) = 0x00945CA4u;
    lift_field<uint32_t>(this_ptr, 0x158) = 0x00945C78u;

    void* block = lift_field<void*>(this_ptr, 0x19C);
    if (block != nullptr) {
        void* inner = lift_field<void*>(block, 0x08);
        if (inner != nullptr) {
            ext_006A5C5C(inner);
        }
        lift_field<uint32_t>(block, 0x08) = 0;
        lift_field<uint32_t>(block, 0x0C) = 0;
        lift_field<uint32_t>(block, 0x10) = 0;
        ext_006A5C5C(block);
    }

    mem_00924FF4(static_cast<uint8_t*>(this_ptr) + 0x180);
    ext_004C2330(this_ptr);
}
} // namespace lift_004C80A0

// [0x004C4A00]
namespace lift_004C4A00 {
extern void ext_005A0910(void* a1, void* a2, void* a3, void* a4); // TreeIterator_EraseRange_005A0910
extern void __thiscall ext_005AE480(void* self, uint32_t node); // ReleaseChainNodes

// @name Tree_clear_004C4A00
// @class TreeNode
// @summary Walks the container's head range, releases the root subtree, then resets the head node to self-loops with size 0.
// @field TreeNode +0x00 void* _Left
// @field TreeNode +0x04 void* _Parent
// @field TreeNode +0x08 void* _Right
void fn_004C4A00(void* self) {
    void* head = lift_field<void*>(self, 0x04);
    ext_005A0910(self, lift_field<void*>(head, 0x00), self, head);
    ext_005AE480(self, lift_field<uint32_t>(lift_field<void*>(self, 0x04), 0x04));
    head = lift_field<void*>(self, 0x04);
    lift_field<void*>(head, 0x04) = head;
    head = lift_field<void*>(self, 0x04);
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<void*>(head, 0x00) = head;
    head = lift_field<void*>(self, 0x04);
    lift_field<void*>(head, 0x08) = head;
}
} // namespace lift_004C4A00

// [0x004CA0C0] sub_004CA0C0 (217 bytes)
namespace lift_004CA0C0 {
extern void* ext_004C9860(); // initStaticObjectOnce_004C9860
extern void ext_004C99C0(void* name, uint32_t flag); // registerNamedBoolEntry
extern void ext_004C9AC0(void* name, uint32_t flag); // registerNamedStringEntry
extern void ext_004C9BC0(void* name, uint32_t flag); // insertTypeNameIfNotEmpty
extern void ext_004C9CC0(void* name, uint32_t flag); // insertTypeNameIfNotEmpty
extern void ext_004C9DC0(void* name, uint32_t flag); // insertTypeNameIfNotEmpty
extern void ext_004C9EC0(void* name, uint32_t flag); // insertTypeNameIfNotEmpty
extern void ext_004C9FC0(void* name, uint32_t flag); // insertTypeNameIfNotEmpty

extern int mem_00924FE4; // IAT slot: basic_string<char>::basic_string(const char*) (__thiscall)
extern int mem_00928B5D; // .rdata empty string literal

static void construct_string_from_literal(void* obj, const char* s) {
    using CtorFn = void(__thiscall*)(void* self, const char* s);
    CtorFn ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(obj, s);
}

// @name registerDefaultEntries_004CA0C0
// @summary Initializes the static object once and registers seven default entries with empty names.
void fn_004CA0C0() {
    ext_004C9860();

    const char* empty_str = reinterpret_cast<const char*>(&mem_00928B5D);
    using RegFn = void (*)(void*, uint32_t);
    const RegFn callees[] = {
        ext_004C99C0,
        ext_004C9AC0,
        ext_004C9BC0,
        ext_004C9CC0,
        ext_004C9DC0,
        ext_004C9EC0,
        ext_004C9FC0,
    };

    for (RegFn reg : callees) {
        alignas(8) unsigned char tmp[0x1C];
        construct_string_from_literal(tmp, empty_str);
        reg(tmp, 0);
    }
}
} // namespace lift_004CA0C0

// [0x004C4C70]
namespace lift_004C4C70 {
// @name TreeMap::TreeMap
// @class TreeMap
// @summary Copy constructor for a string-keyed TreeMap that initializes the sentinel head node and clones all entries from the source map.
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 uint32_t size
// @field TreeMap +0x0c uint32_t field_0x0c


struct MsvcString {
    uint8_t data[0x1C];
};

struct TreeIterator {
    uint8_t* container;
    uint8_t* node;
};

uint8_t* __cdecl ext_0059F5C0();
void* __thiscall ext_0048EE20(void* self, void* out, MsvcString arg_str);
void __thiscall ext_00673C20(void* iter);
extern void(__cdecl* mem_00925134)(); // "P{b"
extern void(__thiscall* mem_00924FE0)(void* self, const void* other);

uint8_t* __thiscall sub_004C4C70(uint8_t* self, uint8_t* src) {
    uint8_t* head = ext_0059F5C0();
    *reinterpret_cast<uint8_t**>(self + 0x04) = head;
    *reinterpret_cast<uint8_t*>(head + 0x2d) = 1;
    *reinterpret_cast<uint8_t**>(head + 0x04) = head;
    *reinterpret_cast<uint8_t**>(head) = head;
    *reinterpret_cast<uint8_t**>(head + 0x08) = head;
    *reinterpret_cast<uint32_t*>(self + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x0c) = 0;

    uint8_t* src_head = *reinterpret_cast<uint8_t**>(src + 0x04);
    TreeIterator it{src, *reinterpret_cast<uint8_t**>(src_head)};

    for (;;) {
        uint8_t* end_node = *reinterpret_cast<uint8_t**>(src + 0x04);
        if (it.container == nullptr || it.container != src) {
            mem_00925134();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.container == nullptr) {
            mem_00925134();
        }
        if (it.node == *reinterpret_cast<uint8_t**>(it.container + 0x04)) {
            mem_00925134();
        }

        uint8_t* obj = *reinterpret_cast<uint8_t**>(it.node + 0x28);
        auto vtable = *reinterpret_cast<void***>(obj);
        auto clone_fn = reinterpret_cast<uint8_t*(__thiscall*)(void*)>(vtable[4]);
        uint8_t* cloned = clone_fn(obj);
        *reinterpret_cast<uint32_t*>(cloned + 0x24) = *reinterpret_cast<uint32_t*>(self + 0x0c);

        if (it.node == *reinterpret_cast<uint8_t**>(it.container + 0x04)) {
            mem_00925134();
        }

        MsvcString key_copy{};
        mem_00924FE0(&key_copy, it.node + 0x0c);
        ext_0048EE20(self, cloned, key_copy);
        ext_00673C20(&it);
    }

    return self;
}
} // namespace lift_004C4C70

// [0x004C6130] sub_004C6130 (279 bytes)
namespace lift_004C6130 {
extern float ext_005B68F0(void* self); // Unknown::ComputeScaledSubObjectValue
extern void* mem_00925134;             // MSVCR80!_invalid_parameter_noinfo IAT slot
extern const double mem_009453C8;      // .rdata double 1e-06

// @name accumulateWeightedVectorAndNormalize
// @summary Zeroes out[0..2], then for each pointer in the range sums s*(x,y,z) and s, where s = fn_005B68F0(item) and (x,y,z) are floats at +0x30/+0x34/+0x38 of the block returned by the item subobject's vslot 5 (+0x14) with arg3; afterwards divides out by the total weight s when it exceeds 1e-6.
// @field PtrVector +0x04 uint32_t begin
// @field PtrVector +0x08 uint32_t end
// @field VecBlock +0x30 float x
// @field VecBlock +0x34 float y
// @field VecBlock +0x38 float z
void fn_004C6130(float* out, void* range, void* arg3) {
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;

    float total = 0.0f;
    uintptr_t it = lift_field<uint32_t>(range, 0x04);
    const uintptr_t end = lift_field<uint32_t>(range, 0x08);

    for (; it != end; it += 4) {
        // Bounds guard from the original: element index must be below end.
        if (!(it < end)) {
            using InvalidFn = void (*)();
            reinterpret_cast<InvalidFn>(mem_00925134)();
        }

        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(it)));

        float s = ext_005B68F0(item);

        // Virtual call on the subobject at item+4 (vtable slot at +0x14), passing arg3.
        void* sub = static_cast<uint8_t*>(item) + 0x04;
        void* vtbl = lift_field<void*>(sub, 0x00);
        using VecFn = void* (*)(void* self, void* arg);
        VecFn vfn = reinterpret_cast<VecFn>(lift_field<void*>(vtbl, 0x14));
        void* block = vfn(sub, arg3);

        float x = lift_field<float>(block, 0x30);
        float y = lift_field<float>(block, 0x34);
        float z = lift_field<float>(block, 0x38);

        out[0] += x * s;
        out[1] += y * s;
        out[2] += z * s;
        total += s;
    }

    if (static_cast<double>(total) > mem_009453C8) {
        float inv = 1.0f / total;
        out[0] *= inv;
        out[1] *= inv;
        out[2] *= inv;
    }
}
} // namespace lift_004C6130

// [0x004C3F40] sub_004C3F40 (291 bytes)
namespace lift_004C3F40 {
extern void ext_004C3640(void* name, uint32_t flag); // registerTypeNameIntoStaticRegistry_004C3640
extern void ext_004C3740(void* name, uint32_t flag); // registerBoolTypeName_004C3740
extern void ext_004C3840(void* name, uint32_t flag); // RegisterTypeNameKey
extern void ext_004C3940(void* name, uint32_t flag); // RegisterKeyInSingletonSets_004C3940
extern void ext_004C3A40(void* name, uint32_t flag); // InsertTypeNameEntry_004C3A40
extern void ext_004C3B40(void* name, uint32_t flag); // registerStringIntoStaticRegistry_004C3B40
extern void ext_004C3C40(void* name, uint32_t flag); // logTypeNameIfEmpty
extern void ext_004C3D40(void* name, uint32_t flag); // registerTypeNameEntry
extern void ext_004C3E40(void* name, uint32_t flag); // registerBoolStringEntries_004C3E40
extern void ext_0048CE40(); // registerAllNamedEntries
extern void ext_004E5970(); // resolveAndAssignFromKey_004E5970
extern void ext_004D3910(); // resolveViaKey_004D3910
extern void ext_004CE4B0(); // registerTriggeredEventNames

extern int mem_00924FE4; // IAT slot: basic_string<char>::basic_string(const char*) (__thiscall)
extern int mem_00928B5D; // .rdata empty string literal

static void construct_string_from_literal(void* obj, const char* s) {
    using CtorFn = void(__thiscall*)(void* self, const char* s);
    CtorFn ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctor(obj, s);
}

// @name registerEmptyNameEntries_004C3F40
// @summary Registers nine empty-named string entries (each via a temporary std::string) into the static registries, then runs three follow-up registration routines.
// (Note: callee signatures for 004E5970, 004D3910 and 004CE4B0 are taken as no-arg calls;
//  the asm relies on ECX left over from the last temporary, which portable C++ cannot express.)
void fn_004C3F40() {
    const char* empty_str = reinterpret_cast<const char*>(&mem_00928B5D);
    using RegFn = void (*)(void*, uint32_t);
    const RegFn callees[] = {
        ext_004C3640,
        ext_004C3740,
        ext_004C3840,
        ext_004C3940,
        ext_004C3A40,
        ext_004C3B40,
        ext_004C3C40,
        ext_004C3D40,
        ext_004C3E40,
    };

    for (RegFn reg : callees) {
        alignas(8) unsigned char tmp[0x1C];
        construct_string_from_literal(tmp, empty_str);
        reg(tmp, 0);
    }

    ext_0048CE40();
    ext_004E5970();
    ext_004D3910();
    ext_004CE4B0();
}
} // namespace lift_004C3F40

// [0x004C2790] sub_004C2790 (246 bytes)
namespace lift_004C2790 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x00662880: uniqueKeyInList (Strips trailing delimiter-run from key, then rewrites key as prefix+index (index counting up from 1) while an equal string is present in the list.)
extern void ext_00662880(void* container, void* key); // uniqueKeyInList
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) Used here as operator delete(ptr).
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern int mem_00AE29D0;
extern int mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string::~basic_string (thiscall)

// @name uniqueNameAgainstOthers_004C2790
// @class NMData::AnimationEventData
// @summary Collects the names of all items in the global list except self (ecx), then uniquifies the key argument against them and frees the temporary name vector.
// @field Unknown +0x34 void** itemsBegin
// @field Unknown +0x38 void** itemsEnd
void fn_004C2790(void* self, void* key) {
    typedef void (*InvalidParamFn)(void);
    typedef void (*DtorFn)(void* self);
    typedef const void* (*GetStringFn)(void* self);

    // Global object pointer; nothing to do if absent.
    uint8_t* obj = *reinterpret_cast<uint8_t**>(&mem_00AE29D0);
    if (obj == nullptr) {
        return;
    }

    // Local std::vector<std::string> {begin, end, capacity}.
    void* names[3] = {nullptr, nullptr, nullptr};

    void** cur = *reinterpret_cast<void***>(obj + 0x34);
    void** end = *reinterpret_cast<void***>(obj + 0x38);
    if (cur > end) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }

    while (cur != end) {
        if (cur > end) {
            (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
        }
        void* elem = *cur;
        if (elem != self) {
            // Virtual slot at +0x24 (index 9) returns the item's name string.
            void** vtbl = *reinterpret_cast<void***>(elem);
            GetStringFn getName = reinterpret_cast<GetStringFn>(vtbl[9]);
            const void* value = getName(elem);
            ext_0040ECB0(names, value);
        }
        ++cur;
    }

    ext_00662880(names, key);

    // Destroy the temporary strings and free their buffer if one was allocated.
    uint8_t* begin = static_cast<uint8_t*>(names[0]);
    uint8_t* last = static_cast<uint8_t*>(names[1]);
    if (begin != nullptr) {
        for (uint8_t* p = begin; p != last; p += 0x1c) {
            (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(p);
        }
        ext_006A5C5C(begin);
    }
}
} // namespace lift_004C2790

// [0x004C45F0]
namespace lift_004C45F0 {
// @name createNamedChildNode_004C45F0
// @summary Dispatches to the circular node list, resolves a node under arg1 keyed by mem_00A9ED2C, then attaches a child keyed by mem_00A9F8D8 named "parent"; returns the resolved node.

extern uint32_t mem_00A9ED2C;
extern uint32_t mem_00A9F8D8;

extern void ext_004C4500(uint32_t arg2, uint32_t zero, uint32_t key, void* arg1, void* self); // DispatchToCircularNodes_004C4500
extern void* __thiscall ext_00640390(void* self, uint32_t key, uint32_t flag); // lookupOrCreateNamedEntry_00640390
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName

void* __thiscall fn_004C45F0(void* self, void* arg1, uint32_t arg2) {
    ext_004C4500(arg2, 0, mem_00A9ED2C, arg1, self);
    void* node = ext_00640390(arg1, mem_00A9ED2C, 0);
    void* child = ext_00640110(node, mem_00A9F8D8);
    ext_00427550(&child, "parent");
    return node;
}
} // namespace lift_004C45F0

// [0x004C43E0]
namespace lift_004C43E0 {
// Known callee 0x00640390: Unknown::lookupOrCreateNamedEntry_00640390 (stack args (a, b), ecx = self).
extern void* ext_00640390(void* self, uint32_t a, uint32_t b); // lookupOrCreateNamedEntry_00640390
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (ecx = self, one stack arg).
extern void* ext_00640110(void* self, uint32_t name_key); // findOrCreateChild_00640110
// Known callee 0x00640A80: ResetChildNameFromBool (cdecl, two stack args: child, flag).
extern void ext_00640A80(void* child, uint8_t flag); // ResetChildNameFromBool
// Known callee 0x00427550: ResetChildAndAssignName (ecx = slot pointer, one stack arg: C string).
extern void ext_00427550(void* self_slot, const char* name); // ResetChildAndAssignName
// IAT slot for MSVCP80 basic_string::c_str (thiscall, no args).
extern void* mem_00924FF0;

// @name NMData::SceneData::resetChildNameFromStringFlag_004C43E0
// @class NMData::SceneData
// @summary Re-resolves two named children from the global name table, resets the first child's name from this+0x1c (true/false), then reassigns the second child's name from this's C string; returns arg.
// @field Unknown +0x1c uint8_t flag_1c
void* fn_004C43E0(void* self, void* arg) {
    using CStrFn = const char* (__thiscall*)(void* self);

    void* entry = ext_00640390(arg, 0x00945338u, 0u);
    void* child_a = ext_00640110(entry, 0x00945330u);

    uint8_t flag = (*reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0x1c) == 0) ? 1 : 0;
    ext_00640A80(child_a, flag);

    void* child_b = ext_00640110(entry, 0x00945328u);

    const char* name = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(self);

    void* slot = child_b;
    ext_00427550(&slot, name);

    return arg;
}
} // namespace lift_004C43E0

// [0x004C2F60]
namespace lift_004C2F60 {
extern void ext_006A6E9E(void); // thunk_MSVCR80___RTDynamicCast
extern void ext_006A5C62(void); // thunk_MFC80_ord_762 (operator new)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void ext_004C2410(void); // Unknown::copyConstruct_004C2410
extern void ext_0041CDA0(void); // ExprParser::GetTypeNameInto
extern void ext_00403560(void); // StringExceptionWithMember::ctor
extern void ext_004ED720(void); // sub_004ED720 (39B)
extern uint32_t mem_00924FE4; // IAT: std::string::string(const char*)
extern uint32_t mem_00924FD0; // IAT: operator+(const string&, const string&)

// @name cloneFromSourceOrThrow
// @summary Allocate a 0x50-byte object: copy-construct it from a dynamic_cast'ed source, default-construct when source is null, or throw a type-mismatch exception.
// @field cloneFromSourceOrThrow +0x00 void* vtable0
// @field cloneFromSourceOrThrow +0x04 void* vtable1
// @field cloneFromSourceOrThrow +0x18 void* vtable2
extern void* fn_004C2F60(void* src)
{
    typedef void* (__cdecl *RTDynCastFn)(void*, int, void*, void*, int);
    typedef void* (__cdecl *NewFn)(uint32_t);
    typedef void (__stdcall *ThrowFn)(void*, void*);
    typedef void* (__thiscall *CopyCtorFn)(void*, void*);
    typedef void* (__thiscall *DefCtorFn)(void*);
    typedef void* (__cdecl *TypeNameFn)(void*);
    typedef void* (__thiscall *StrCtorFn)(void*, const char*);
    typedef void* (__cdecl *StrCatFn)(void*, void*, void*);
    typedef void* (__thiscall *ExcCtorFn)(void*, void*);

    if (src == nullptr) {
        void* obj = ((NewFn)&ext_006A5C62)(0x50);
        if (obj == nullptr)
            return nullptr;
        return ((DefCtorFn)&ext_004ED720)(obj);
    }

    void* cast = ((RTDynCastFn)&ext_006A6E9E)(src, 0, (void*)(uintptr_t)0x00A2E2F8,
                                              (void*)(uintptr_t)0x00A3A0A8, 0);
    if (cast != nullptr) {
        uint8_t* obj = (uint8_t*)((NewFn)&ext_006A5C62)(0x50);
        if (obj == nullptr)
            return nullptr;
        ((CopyCtorFn)&ext_004C2410)(obj, cast);
        *(uint32_t*)(obj + 0x00) = 0x0094524C;
        *(uint32_t*)(obj + 0x04) = 0x00945220;
        *(uint32_t*)(obj + 0x18) = 0x00945210;
        return obj;
    }

    alignas(8) uint8_t typeName[0x20];
    alignas(8) uint8_t prefix[0x20];
    alignas(8) uint8_t message[0x20];
    alignas(8) uint8_t exc[0x40];
    void* name = ((TypeNameFn)&ext_0041CDA0)(typeName);
    void* pre = ((StrCtorFn)(uintptr_t)mem_00924FE4)(prefix, (const char*)(uintptr_t)0x0092F9D4);
    void* msg = ((StrCatFn)(uintptr_t)mem_00924FD0)(message, pre, name);
    ((ExcCtorFn)&ext_00403560)(exc, msg);
    ((ThrowFn)&ext_006A6DD2)(exc, (void*)(uintptr_t)0x009D47A4);
    return nullptr;
}
} // namespace lift_004C2F60

// [0x004C53E0]
namespace lift_004C53E0 {
// @name NMData::ForceEventData::computeClampedScaledDirection
// @class NMData::ForceEventData
// @summary Computes a scaled direction vector from a member vector and input vector, clamped to non-negative scale.
// @field Self +0x10 float* field_0x10
// @field Self +0x14 float field_0x14


extern void __cdecl ext_006A7250(void); // thunk_MSVCR80__CIsqrt
extern void __thiscall ext_0067B7F0(float* vec); // normalizeVec3ReturnSelf

extern double mem_009453D8; // 9.999999747e-05
extern double mem_0092A270; // 1

extern void __thiscall fn_004C53E0(void* self, float* out_vec, float x, float y, float z) {
    (void)ext_006A7250;
    float len_in = std::sqrt(x * x + y * y + z * z);
    const float* base_vec = lift_field<const float*>(self, 0x10);
    if (!(static_cast<double>(len_in) > mem_009453D8)) {
        out_vec[0] = base_vec[0];
        out_vec[1] = base_vec[1];
        out_vec[2] = base_vec[2];
        return;
    }

    float vec[3] = { base_vec[0], base_vec[1], base_vec[2] };
    float len_vec = std::sqrt(vec[0] * vec[0] + vec[1] * vec[1] + vec[2] * vec[2]);
    ext_0067B7F0(vec);

    float cx = vec[2] * y - vec[1] * z;
    float cy = vec[0] * z - vec[2] * x;
    float cz = vec[1] * x - vec[0] * y;
    float cross_len = std::sqrt(cx * cx + cy * cy + cz * cz);

    float factor = lift_field<float>(self, 0x14);
    float scale = static_cast<float>((static_cast<double>(cross_len * factor) + mem_0092A270) * static_cast<double>(len_vec));
    if (scale < 0.0f) {
        scale = 0.0f;
    }

    out_vec[0] = vec[0] * scale;
    out_vec[1] = vec[1] * scale;
    out_vec[2] = vec[2] * scale;
}
} // namespace lift_004C53E0

// [0x004C6250]
namespace lift_004C6250 {
// @name NMData::ForceEventData::computeAndApplyWeightedDirections
// @class NMData::ForceEventData
// @summary Computes the weighted average position of subobjects, then computes and applies scaled direction vectors and flags to each subobject.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
// @field Unknown +0x10 void* field_0x10


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __cdecl ext_004C6130(float* out, void* range, void* arg3); // accumulateWeightedVectorAndNormalize
extern void __thiscall ext_004C53E0(void* self, float* out_vec, float x, float y, float z); // NMData::ForceEventData::computeClampedScaledDirection
extern void __thiscall ext_005B6780(void* self, void* vec); // forwardToChildAt154
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, void* a2); // forwardVirtual0x30IfNonNull

extern void (__cdecl* mem_00925134)(void); // "P{b"
extern uint32_t mem_00B40640;

void __thiscall fn_004C6250(void* self) {
    void* arg3 = reinterpret_cast<uint8_t*>(ext_00594000()) + 0x168;
    float* center = reinterpret_cast<float*>(
        reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x10)) + 0x30);

    ext_004C6130(center, self, arg3);

    void** it = lift_field<void**>(self, 0x04);
    if (it > lift_field<void**>(self, 0x08)) {
        mem_00925134();
    }

    while (true) {
        void** end = lift_field<void**>(self, 0x08);
        if (lift_field<void**>(self, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }

        float vec[3] = {0.0f, 0.0f, 0.0f};
        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }

        void* item = *it;
        void* sub = reinterpret_cast<uint8_t*>(item) + 0x04;
        using GetBlockFn = void* (__thiscall*)(void*, uint32_t);
        void** vtable = *reinterpret_cast<void***>(sub);
        GetBlockFn get_block = reinterpret_cast<GetBlockFn>(vtable[5]);
        void* block = get_block(sub, mem_00B40640);

        center = reinterpret_cast<float*>(
            reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x10)) + 0x30);
        float dx = lift_field<float>(block, 0x30) - center[0];
        float dy = lift_field<float>(block, 0x34) - center[1];
        float dz = lift_field<float>(block, 0x38) - center[2];

        ext_004C53E0(self, vec, dx, dy, dz);

        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ext_005B6780(*it, vec);

        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ext_00528BF0(reinterpret_cast<uint8_t*>(*it) + 0x0C, 0x400, 1, arg3);

        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_004C6250

// [0x004C6F60]
namespace lift_004C6F60 {
extern void ext_0088BBEC();
extern void ext_00403560(); // StringExceptionWithMember::ctor
void* fn_00403560(void* self, const void* src);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                  // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);  // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                       // mem_00924FF4
extern void* ext_basic_string_copy_ctor(void* self, const void* src);                // mem_00924FE0

// String literals / vtable in .rdata
extern const char mem_00945A7C[];  // " of class "
extern const char mem_00945A64[];  // "Unregistered instance: "
extern int mem_00945A5C;           // vtable

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FF4;
extern int mem_00924FE0;

// @name UnregisteredInstanceException::ctor
// @class UnregisteredInstanceException
// @summary Builds msg = "Unregistered instance: " + arg2 + " of class " + arg1, constructs the base StringExceptionWithMember at self via fn_00403560, sets vtable to 0x00945A5C, and copy-constructs std::string members at +0x28 (from arg2) and +0x44 (from arg1). Returns self.
// @field UnregisteredInstanceException +0x00 uint32_t vptr
// @field UnregisteredInstanceException +0x28 std::string instance_name
// @field UnregisteredInstanceException +0x44 std::string class_name
void* fn_004C6F60(void* self, const void* arg1, const void* arg2) {
    // IAT slots, SEH handler, and vtable referenced by the original asm (metadata only).
    (void)&ext_0088BBEC;
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&mem_00924FE0;
    (void)&mem_00945A5C;

    alignas(8) uint8_t lit1[0x1C];  // " of class "
    alignas(8) uint8_t lit2[0x1C];  // "Unregistered instance: "
    alignas(8) uint8_t tmp1[0x1C];  // lit2 + arg2
    alignas(8) uint8_t tmp2[0x1C];  // tmp1 + lit1
    alignas(8) uint8_t msg[0x1C];   // tmp2 + arg1

    ext_basic_string_ctor_cstr(lit1, mem_00945A7C);
    ext_basic_string_ctor_cstr(lit2, mem_00945A64);
    ext_basic_string_concat(tmp1, lit2, arg2);
    ext_basic_string_concat(tmp2, tmp1, lit1);
    ext_basic_string_concat(msg, tmp2, arg1);
    (void)&ext_00403560;
    fn_00403560(self, msg);
    ext_basic_string_dtor(msg);
    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(lit2);
    ext_basic_string_dtor(lit1);

    lift_field<uint32_t>(self, 0x00) = 0x00945A5Cu;
    ext_basic_string_copy_ctor(static_cast<uint8_t*>(self) + 0x28, arg2);
    ext_basic_string_copy_ctor(static_cast<uint8_t*>(self) + 0x44, arg1);
    return self;
}
} // namespace lift_004C6F60

// [0x004C0C80]
namespace lift_004C0C80 {
// @name compareStringRangesOrThrow
// @summary Compares two ranges of std::string elements element-by-element via ext_00476AB0 and throws an exception if their lengths differ.


extern void __stdcall ext_00476AB0(const void* arg1, const void* arg2, const char* arg3, int32_t arg4); // throwOnStringMismatch
extern void* __cdecl ext_00476630(void* out, const char* s); // constructStdStringFromCStr
extern uint32_t __thiscall ext_00476530(uint32_t self, uint32_t arg0, uint32_t arg1); // NMData::AnimationEventData::AnimationEventData
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

extern void(__cdecl* mem_00925134)(void); // "P{b"
extern void*(__cdecl* mem_00924ECC)(void* out, const void* lhs, const char* rhs);
extern void(__thiscall* mem_00924FF4)(void* self);
extern void*(__thiscall* mem_00924FE4)(void* self, const char* s);

struct IterRange {
    uint32_t cont;
    uint32_t ptr;
};

void __thiscall fn_004C0C80(
    void* self,
    uint32_t begin1_cont,
    uint32_t begin1_ptr,
    uint32_t end1_cont,
    uint32_t end1_ptr,
    uint32_t begin2_cont,
    uint32_t begin2_ptr,
    uint32_t end2_cont,
    uint32_t end2_ptr,
    const char* name,
    uint32_t unused_arg9) {
    (void)self;
    (void)unused_arg9;

    uint32_t edi = begin1_cont;
    uint32_t esi = begin1_ptr;
    uint32_t ebp = begin2_cont;
    uint32_t ebx = begin2_ptr;
    int32_t index = -1;

    while (true) {
        if (edi == 0 || edi != end1_cont) {
            mem_00925134();
        }
        if (esi == end1_ptr) {
            break;
        }
        if (ebp == 0 || ebp != end2_cont) {
            mem_00925134();
        }
        if (ebx == end2_ptr) {
            break;
        }

        index += 1;

        if (ebp == 0 || ebx >= *reinterpret_cast<const uint32_t*>(ebp + 8)) {
            mem_00925134();
        }
        if (edi == 0 || esi >= *reinterpret_cast<const uint32_t*>(edi + 8)) {
            mem_00925134();
        }

        ext_00476AB0(
            reinterpret_cast<const void*>(esi),
            reinterpret_cast<const void*>(ebx),
            name,
            index);

        if (esi >= *reinterpret_cast<const uint32_t*>(edi + 8)) {
            mem_00925134();
        }
        esi += 0x1c;

        if (ebx >= *reinterpret_cast<const uint32_t*>(ebp + 8)) {
            mem_00925134();
        }
        ebx += 0x1c;
    }

    if (edi == 0 || edi != end1_cont) {
        mem_00925134();
    }
    if (esi == end1_ptr) {
        if (ebp == 0 || ebp != end2_cont) {
            mem_00925134();
        }
        if (ebx == end2_ptr) {
            return;
        }
    }

    uint8_t str_tmp[32]{};
    uint8_t str_concat[32]{};
    uint8_t str_msg[32]{};
    uint8_t exc_obj[128]{};

    void* s1 = ext_00476630(str_tmp, name);
    mem_00924ECC(str_concat, s1, ".size");
    mem_00924FF4(str_tmp);
    mem_00924FE4(str_msg, "Comparable objects don't match");
    ext_00476530(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(exc_obj)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_msg)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_concat)));
    ext_006A6DD2();
}
} // namespace lift_004C0C80

// [0x004C1B50]
namespace lift_004C1B50 {
// @name compareStringVectorsOrThrow
// @summary Validates begin/end iterators of two string vectors and forwards their ranges to ext_004C0C80.
// @field StringVector +0x04 uint32_t begin
// @field StringVector +0x08 uint32_t end


extern void __thiscall ext_004C0C80(
    void* self,
    uint32_t begin1_cont, uint32_t begin1_ptr,
    uint32_t end1_cont, uint32_t end1_ptr,
    uint32_t begin2_cont, uint32_t begin2_ptr,
    uint32_t end2_cont, uint32_t end2_ptr,
    const char* name, uint32_t unused_arg9);

extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_004C1B50(void* self, void* vec1, void* vec2, const char* name) {
    uint32_t end2 = lift_field<uint32_t>(vec2, 0x08);
    if (lift_field<uint32_t>(vec2, 0x04) > end2) {
        mem_00925134();
    }

    uint32_t begin2 = lift_field<uint32_t>(vec2, 0x04);
    if (begin2 > lift_field<uint32_t>(vec2, 0x08)) {
        mem_00925134();
    }

    uint32_t end1 = lift_field<uint32_t>(vec1, 0x08);
    if (lift_field<uint32_t>(vec1, 0x04) > end1) {
        mem_00925134();
    }

    uint32_t begin1 = lift_field<uint32_t>(vec1, 0x04);
    if (begin1 > lift_field<uint32_t>(vec1, 0x08)) {
        mem_00925134();
    }

    ext_004C0C80(
        self,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)), begin1,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)), end1,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2)), begin2,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2)), end2,
        name, 0);
}
} // namespace lift_004C1B50

// [0x004C30D0] sub_004C30D0 (213 bytes)
namespace lift_004C30D0 {
extern void* ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void ext_004C28F0(void* self, const void* str_arg); // NMData::AnimationEventData::vfunc_92

// @name NMData::AnimationEventData::AnimationEventData
// @class NMData::AnimationEventData
// @summary Constructs an AnimationEventData derived from AnimatableTransform, installs vtables, zeroes fields +0x15C..+0x178, sets +0x17C to 1, and initializes via vfunc_92.
// @field NMData::AnimationEventData +0x00 uint32_t vtable_0
// @field NMData::AnimationEventData +0x04 uint32_t vtable_1
// @field NMData::AnimationEventData +0x08 uint32_t vtable_2
// @field NMData::AnimationEventData +0x0C uint32_t vtable_3
// @field NMData::AnimationEventData +0x150 uint32_t vtable_150
// @field NMData::AnimationEventData +0x154 uint32_t vtable_154
// @field NMData::AnimationEventData +0x158 uint32_t vtable_158
// @field NMData::AnimationEventData +0x15C uint32_t field_0x15C
// @field NMData::AnimationEventData +0x160 uint32_t field_0x160
// @field NMData::AnimationEventData +0x164 uint32_t field_0x164
// @field NMData::AnimationEventData +0x168 uint32_t field_0x168
// @field NMData::AnimationEventData +0x170 uint32_t field_0x170
// @field NMData::AnimationEventData +0x174 uint32_t field_0x174
// @field NMData::AnimationEventData +0x178 uint32_t field_0x178
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17C
void* fn_004C30D0(void* self, const void* str_arg) {
    ext_0058F200(self);

    lift_field<uint32_t>(self, 0x150) = 0x00928EACu;
    lift_field<uint32_t>(self, 0x154) = 0x009443BCu;
    lift_field<uint32_t>(self, 0x158) = 0x00928EFCu;

    lift_field<uint32_t>(self, 0x00) = 0x00944FF4u;
    lift_field<uint32_t>(self, 0x04) = 0x00944FACu;
    lift_field<uint32_t>(self, 0x08) = 0x00944F6Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x00944F1Cu;
    lift_field<uint32_t>(self, 0x150) = 0x00944F08u;
    lift_field<uint32_t>(self, 0x154) = 0x00944EF8u;
    lift_field<uint32_t>(self, 0x158) = 0x00944ECCu;

    uint32_t zero = 0;
    lift_field<uint32_t>(self, 0x15C) = zero;
    lift_field<uint32_t>(self, 0x160) = zero;
    lift_field<uint32_t>(self, 0x164) = zero;
    lift_field<uint32_t>(self, 0x168) = zero;
    lift_field<uint32_t>(self, 0x170) = zero;
    lift_field<uint32_t>(self, 0x174) = zero;
    lift_field<uint32_t>(self, 0x178) = zero;

    lift_field<uint8_t>(self, 0x17C) = 1;
    ext_004C28F0(self, str_arg);

    return self;
}
} // namespace lift_004C30D0

// [0x004C31B0] sub_004C31B0 (225 bytes)
namespace lift_004C31B0 {
extern void* ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void ext_004C28F0(void* self, const void* str_arg); // NMData::AnimationEventData::vfunc_92

// @name NMData::AnimationEventData::AnimationEventData
// @class NMData::AnimationEventData
// @summary Constructs an AnimationEventData derived from AnimatableTransform with initial field values, installs vtables, zeroes remaining fields +0x168..+0x178, sets +0x17C to 1, and initializes via vfunc_92.
// @field NMData::AnimationEventData +0x00 uint32_t vtable_0
// @field NMData::AnimationEventData +0x04 uint32_t vtable_1
// @field NMData::AnimationEventData +0x08 uint32_t vtable_2
// @field NMData::AnimationEventData +0x0C uint32_t vtable_3
// @field NMData::AnimationEventData +0x150 uint32_t vtable_150
// @field NMData::AnimationEventData +0x154 uint32_t vtable_154
// @field NMData::AnimationEventData +0x158 uint32_t vtable_158
// @field NMData::AnimationEventData +0x15C uint32_t field_0x15C
// @field NMData::AnimationEventData +0x160 uint32_t field_0x160
// @field NMData::AnimationEventData +0x164 uint32_t field_0x164
// @field NMData::AnimationEventData +0x168 uint32_t field_0x168
// @field NMData::AnimationEventData +0x170 uint32_t field_0x170
// @field NMData::AnimationEventData +0x174 uint32_t field_0x174
// @field NMData::AnimationEventData +0x178 uint32_t field_0x178
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17C
void* fn_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    ext_0058F200(self);

    lift_field<uint32_t>(self, 0x150) = 0x00928EACu;
    lift_field<uint32_t>(self, 0x154) = 0x009443BCu;
    lift_field<uint32_t>(self, 0x158) = 0x00928EFCu;

    lift_field<uint32_t>(self, 0x15C) = arg2;

    lift_field<uint32_t>(self, 0x00) = 0x00944FF4u;
    lift_field<uint32_t>(self, 0x04) = 0x00944FACu;
    lift_field<uint32_t>(self, 0x08) = 0x00944F6Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x00944F1Cu;
    lift_field<uint32_t>(self, 0x150) = 0x00944F08u;
    lift_field<uint32_t>(self, 0x154) = 0x00944EF8u;
    lift_field<uint32_t>(self, 0x158) = 0x00944ECCu;

    lift_field<uint32_t>(self, 0x160) = arg3;
    lift_field<uint32_t>(self, 0x164) = arg4;

    uint32_t zero = 0;
    lift_field<uint32_t>(self, 0x168) = zero;
    lift_field<uint32_t>(self, 0x170) = zero;
    lift_field<uint32_t>(self, 0x174) = zero;
    lift_field<uint32_t>(self, 0x178) = zero;

    lift_field<uint8_t>(self, 0x17C) = 1;
    ext_004C28F0(self, str_arg);

    return self;
}
} // namespace lift_004C31B0

// [0x004CF9D0]
namespace lift_004CF9D0 {
extern void* ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData

// @name NMData::AnimationEventData_Sub::AnimationEventData_Sub
// @class NMData::AnimationEventData_Sub
// @summary Constructs an AnimationEventData-derived object, installs vtables, and initializes fields at +0x180..+0x18C.
// @field AnimationEventData_Sub +0x00 uint32_t vptr_0
// @field AnimationEventData_Sub +0x04 uint32_t vptr_4
// @field AnimationEventData_Sub +0x08 uint32_t vptr_8
// @field AnimationEventData_Sub +0x0C uint32_t vptr_C
// @field AnimationEventData_Sub +0x150 uint32_t vptr_150
// @field AnimationEventData_Sub +0x154 uint32_t vptr_154
// @field AnimationEventData_Sub +0x158 uint32_t vptr_158
// @field AnimationEventData_Sub +0x180 uint32_t field_0x180
// @field AnimationEventData_Sub +0x184 uint32_t field_0x184
// @field AnimationEventData_Sub +0x188 uint8_t field_0x188
// @field AnimationEventData_Sub +0x18C float field_0x18C
void* fn_004CF9D0(void* self, const void* str_arg) {
    ext_004C30D0(self, str_arg);

    lift_field<uint32_t>(self, 0x00) = 0x0094785Cu;
    lift_field<uint32_t>(self, 0x04) = 0x00947814u;
    lift_field<uint32_t>(self, 0x08) = 0x009477D4u;
    lift_field<uint32_t>(self, 0x0C) = 0x00947784u;
    lift_field<uint32_t>(self, 0x150) = 0x0094776Cu;
    lift_field<uint32_t>(self, 0x154) = 0x0094775Cu;
    lift_field<uint32_t>(self, 0x158) = 0x00947730u;

    lift_field<uint32_t>(self, 0x180) = 6u;
    lift_field<uint32_t>(self, 0x184) = 0u;
    lift_field<float>(self, 0x18C) = 1.0f;
    lift_field<uint8_t>(self, 0x188) = 0u;

    return self;
}
} // namespace lift_004CF9D0

// [0x004C9380]
namespace lift_004C9380 {
extern void* ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData
extern void ext_004C8340(void* self); // NMData::SeverEventData::vfunc_90
extern void* mem_00924FE8;

// @name NMData::SeverEventData::SeverEventData
// @class NMData::SeverEventData
// @summary Constructs a SeverEventData derived from AnimationEventData, installs vtables, default-constructs std::string at +0x180, zeroes +0x19C, and calls vfunc_90.
// @field NMData::SeverEventData +0x00 uint32_t field_0x00
// @field NMData::SeverEventData +0x04 uint32_t field_0x04
// @field NMData::SeverEventData +0x08 uint32_t field_0x08
// @field NMData::SeverEventData +0x0C uint32_t field_0x0C
// @field NMData::SeverEventData +0x150 uint32_t field_0x150
// @field NMData::SeverEventData +0x154 uint32_t field_0x154
// @field NMData::SeverEventData +0x158 uint32_t field_0x158
// @field NMData::SeverEventData +0x180 uint8_t field_0x180
// @field NMData::SeverEventData +0x19C uint32_t field_0x19C

static inline void store_u32(void* base, std::size_t off, std::uint32_t value) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &value, sizeof(value));
}

void* fn_004C9380(void* self, const void* str_arg) {
    ext_004C30D0(self, str_arg);

    store_u32(self, 0x00, 0x00945DA4u);
    store_u32(self, 0x04, 0x00945D5Cu);
    store_u32(self, 0x08, 0x00945D1Cu);
    store_u32(self, 0x0C, 0x00945CCCu);
    store_u32(self, 0x150, 0x00945CB4u);
    store_u32(self, 0x154, 0x00945CA4u);
    store_u32(self, 0x158, 0x00945C78u);

    auto string_ctor = reinterpret_cast<void (*)(void*)>(mem_00924FE8);
    string_ctor(static_cast<std::uint8_t*>(self) + 0x180);

    store_u32(self, 0x19C, 0u);
    ext_004C8340(self);

    return self;
}
} // namespace lift_004C9380

// [0x004CD2D0] sub_004CD2D0 (199 bytes)
namespace lift_004CD2D0 {
extern void* ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData
extern void ext_004CD0D0(void* self); // NMData::MetaBodyConstraintData::vfunc_90
extern float mem_00947340; // 100000f

// @name NMData::MetaBodyConstraintData::MetaBodyConstraintData
// @class NMData::MetaBodyConstraintData
// @summary Constructor: constructs base AnimationEventData, installs vtables, initializes constraint fields and defaults to 100000.0f, and calls vfunc_90.
// @field NMData::MetaBodyConstraintData +0x00 uint32_t field_0x00 (vtable pointer, set to 0x9471C4)
// @field NMData::MetaBodyConstraintData +0x04 uint32_t field_0x04 (vtable pointer, set to 0x94717C)
// @field NMData::MetaBodyConstraintData +0x08 uint32_t field_0x08 (vtable pointer, set to 0x94713C)
// @field NMData::MetaBodyConstraintData +0x0C uint32_t field_0x0C (vtable pointer, set to 0x9470EC)
// @field NMData::MetaBodyConstraintData +0x150 uint32_t field_0x150 (vtable pointer, set to 0x9470D4)
// @field NMData::MetaBodyConstraintData +0x154 uint32_t field_0x154 (vtable pointer, set to 0x9470C4)
// @field NMData::MetaBodyConstraintData +0x158 uint32_t field_0x158 (vtable pointer, set to 0x947098)
// @field NMData::MetaBodyConstraintData +0x180 uint32_t field_0x180 (zeroed)
// @field NMData::MetaBodyConstraintData +0x184 uint32_t field_0x184 (set to 2)
// @field NMData::MetaBodyConstraintData +0x188 float field_0x188 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x18C float field_0x18C (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x190 float field_0x190 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x194 float field_0x194 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x198 float field_0x198 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x19C float field_0x19C (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x1A0 uint8_t field_0x1A0 (set to 1)
void* fn_004CD2D0(void* self, const void* str_arg) {
    ext_004C30D0(self, str_arg);

    lift_field<uint32_t>(self, 0x00) = 0x9471C4u;
    lift_field<uint32_t>(self, 0x04) = 0x94717Cu;
    lift_field<uint32_t>(self, 0x08) = 0x94713Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x9470ECu;
    lift_field<uint32_t>(self, 0x150) = 0x9470D4u;
    lift_field<uint32_t>(self, 0x154) = 0x9470C4u;
    lift_field<uint32_t>(self, 0x158) = 0x947098u;

    lift_field<uint32_t>(self, 0x180) = 0u;
    lift_field<uint32_t>(self, 0x184) = 2u;

    const float default_val = mem_00947340;
    lift_field<float>(self, 0x188) = default_val;
    lift_field<float>(self, 0x18C) = default_val;
    lift_field<float>(self, 0x190) = default_val;
    lift_field<float>(self, 0x194) = default_val;
    lift_field<float>(self, 0x198) = default_val;
    lift_field<float>(self, 0x19C) = default_val;

    lift_field<uint8_t>(self, 0x1A0) = 1u;

    ext_004CD0D0(self);
    return self;
}
} // namespace lift_004CD2D0

// [0x004CFA90]
namespace lift_004CFA90 {
// @name NMData::MetaBodyConstraintData::MetaBodyConstraintData
// @class NMData::AnimationEventData
// @summary Constructs an AnimationEventData-derived object with vtables, type/flag fields, and float 1.0f at +0x18C.
// @field AnimationEventData +0x00 uint32_t vtable_0x00
// @field AnimationEventData +0x04 uint32_t vtable_0x04
// @field AnimationEventData +0x08 uint32_t vtable_0x08
// @field AnimationEventData +0x0C uint32_t vtable_0x0C
// @field AnimationEventData +0x150 uint32_t vtable_0x150
// @field AnimationEventData +0x154 uint32_t vtable_0x154
// @field AnimationEventData +0x158 uint32_t vtable_0x158
// @field AnimationEventData +0x180 uint32_t field_0x180
// @field AnimationEventData +0x184 uint32_t field_0x184
// @field AnimationEventData +0x188 uint8_t field_0x188
// @field AnimationEventData +0x18C float field_0x18C


extern void* ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData

void* fn_004CFA90(void* self, const void* str_arg, uint32_t arg1) {
    ext_004C31B0(self, str_arg, arg1, arg1 + 1, 0);

    lift_field<uint32_t>(self, 0x00) = 0x0094785Cu;
    lift_field<uint32_t>(self, 0x04) = 0x00947814u;
    lift_field<uint32_t>(self, 0x08) = 0x009477D4u;
    lift_field<uint32_t>(self, 0x0C) = 0x00947784u;
    lift_field<uint32_t>(self, 0x150) = 0x0094776Cu;
    lift_field<uint32_t>(self, 0x154) = 0x0094775Cu;
    lift_field<uint32_t>(self, 0x158) = 0x00947730u;

    lift_field<uint32_t>(self, 0x180) = 6u;
    lift_field<uint32_t>(self, 0x184) = 0u;
    lift_field<float>(self, 0x18C) = 1.0f;
    lift_field<uint8_t>(self, 0x188) = 0u;

    return self;
}
} // namespace lift_004CFA90

// [0x004C6780] sub_004C6780 (200 bytes)
namespace lift_004C6780 {
extern void* ext_004C30D0(void* self, const void* str_arg); // NMData::AnimationEventData::AnimationEventData
extern void ext_004C5FB0(void* self); // NMData::ForceEventData::call_setAxisAngleFromVector3
extern void* ext_00593D00(void* self, uint32_t arg); // AnimatableTransform::vfunc_2_off_4
extern void ext_004C5010(void* self, float scale); // NMData::ForceEventData::scaleIdentity3x3IntoPadded_004C5010
extern void ext_004C65C0(void* self); // NMData::ForceEventData::vfunc_90

extern float mem_00A3A110;
extern float mem_00A3A10C;
extern uint32_t mem_00B40640;

// @name NMData::ForceEventData::ForceEventData
// @class NMData::ForceEventData
// @summary Constructs a ForceEventData derived from AnimationEventData, installs vtables, initializes fields +0x180..+0x188, scales transform matrix by 12.0, and updates via vfunc_90.
// @field NMData::ForceEventData +0x00 uint32_t vtable_0
// @field NMData::ForceEventData +0x04 uint32_t vtable_4
// @field NMData::ForceEventData +0x08 uint32_t vtable_8
// @field NMData::ForceEventData +0x0C uint32_t vtable_c
// @field NMData::ForceEventData +0x150 uint32_t vtable_150
// @field NMData::ForceEventData +0x154 uint32_t vtable_154
// @field NMData::ForceEventData +0x158 uint32_t vtable_158
// @field NMData::ForceEventData +0x180 float field_0x180
// @field NMData::ForceEventData +0x184 uint32_t field_0x184
// @field NMData::ForceEventData +0x188 uint8_t field_0x188
void* fn_004C6780(void* self, const void* str_arg) {
    ext_004C30D0(self, str_arg);

    uint8_t* sub_04 = static_cast<uint8_t*>(self) + 0x4;
    lift_field<uint32_t>(self, 0x00) = 0x9458a4;
    lift_field<uint32_t>(sub_04, 0x00) = 0x94585c;
    lift_field<uint32_t>(self, 0x08) = 0x94581c;
    lift_field<uint32_t>(self, 0x0c) = 0x9457cc;
    lift_field<uint32_t>(self, 0x150) = 0x9457b4;
    lift_field<uint32_t>(self, 0x154) = 0x9457a4;
    lift_field<uint32_t>(self, 0x158) = 0x945778;

    lift_field<float>(self, 0x180) = mem_00A3A110;
    lift_field<uint32_t>(self, 0x184) = 0;
    lift_field<uint8_t>(self, 0x188) = 0;

    ext_004C5FB0(self);

    void* mat = ext_00593D00(sub_04, mem_00B40640);
    ext_004C5010(mat, mem_00A3A10C);
    ext_004C65C0(self);

    return self;
}
} // namespace lift_004C6780

// [0x004C68B0] sub_004C68B0 (215 bytes)
namespace lift_004C68B0 {
extern void* ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData
extern void ext_004C5FB0(void* self); // NMData::ForceEventData::call_setAxisAngleFromVector3
extern void* ext_00593D00(void* self_off_4, uint32_t arg); // AnimatableTransform::vfunc_2_off_4
extern void ext_004C5010(void* subobj, float scale); // NMData::ForceEventData::scaleIdentity3x3IntoPadded_004C5010
extern void ext_004C65C0(void* self); // NMData::ForceEventData::vfunc_90

extern float mem_00A3A110;
extern float mem_00A3A10C;
extern uint32_t mem_00B40640;

// @name NMData::ForceEventData::ForceEventData
// @class NMData::ForceEventData
// @summary Constructor for ForceEventData: initializes AnimationEventData base, sets ForceEventData vtables, initializes float/int/byte fields at +0x180..+0x188, calls sub_004C5FB0, scales the transform matrix by 12.0f, and runs vfunc_90.
// @field NMData::ForceEventData +0x00 uint32_t vtable_0x00
// @field NMData::ForceEventData +0x04 uint32_t vtable_0x04
// @field NMData::ForceEventData +0x08 uint32_t vtable_0x08
// @field NMData::ForceEventData +0x0c uint32_t vtable_0x0c
// @field NMData::ForceEventData +0x150 uint32_t vtable_0x150
// @field NMData::ForceEventData +0x154 uint32_t vtable_0x154
// @field NMData::ForceEventData +0x158 uint32_t vtable_0x158
// @field NMData::ForceEventData +0x180 float field_0x180
// @field NMData::ForceEventData +0x184 uint32_t field_0x184
// @field NMData::ForceEventData +0x188 uint8_t field_0x188
void* fn_004C68B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3) {
    ext_004C31B0(self, str_arg, arg2, arg2 + 1, arg3);

    void* off4 = static_cast<uint8_t*>(self) + 0x04;
    lift_field<uint32_t>(self, 0x00) = 0x009458A4;
    lift_field<uint32_t>(off4, 0x00) = 0x0094585C;
    lift_field<uint32_t>(self, 0x08) = 0x0094581C;
    lift_field<uint32_t>(self, 0x0c) = 0x009457CC;
    lift_field<uint32_t>(self, 0x150) = 0x009457B4;
    lift_field<uint32_t>(self, 0x154) = 0x009457A4;
    lift_field<uint32_t>(self, 0x158) = 0x00945778;

    lift_field<float>(self, 0x180) = mem_00A3A110;
    lift_field<uint32_t>(self, 0x184) = 0;
    lift_field<uint8_t>(self, 0x188) = 0;

    ext_004C5FB0(self);

    void* subobj = ext_00593D00(off4, mem_00B40640);
    ext_004C5010(subobj, mem_00A3A10C);
    ext_004C65C0(self);

    return self;
}
} // namespace lift_004C68B0

// [0x004C9420]
namespace lift_004C9420 {
extern void* __thiscall ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData
extern void __thiscall ext_004C8340(void* self); // NMData::SeverEventData::vfunc_90

typedef void* (__thiscall *StdStringCopyCtor)(void* self, const void* other);
extern StdStringCopyCtor mem_00924FE0;

// @name NMData::SeverEventData::SeverEventData
// @class NMData::SeverEventData
// @summary Constructs a SeverEventData derived from AnimationEventData, installs vtables, copy-constructs std::string at +0x180, zeroes +0x19C, and calls vfunc_90.
// @field NMData::SeverEventData +0x00 uint32_t vftable_0x00
// @field NMData::SeverEventData +0x04 uint32_t vftable_0x04
// @field NMData::SeverEventData +0x08 uint32_t vftable_0x08
// @field NMData::SeverEventData +0x0C uint32_t vftable_0x0C
// @field NMData::SeverEventData +0x150 uint32_t vftable_0x150
// @field NMData::SeverEventData +0x154 uint32_t vftable_0x154
// @field NMData::SeverEventData +0x158 uint32_t vftable_0x158
// @field NMData::SeverEventData +0x180 std::string field_0x180
// @field NMData::SeverEventData +0x19C uint32_t field_0x19C
void* __thiscall fn_004C9420(void* self, const void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_004C31B0(self, arg0, arg2, arg2 + 1, arg3);

    *reinterpret_cast<uint32_t*>(obj + 0x000) = 0x00945DA4u;
    *reinterpret_cast<uint32_t*>(obj + 0x004) = 0x00945D5Cu;
    *reinterpret_cast<uint32_t*>(obj + 0x008) = 0x00945D1Cu;
    *reinterpret_cast<uint32_t*>(obj + 0x00C) = 0x00945CCCu;
    *reinterpret_cast<uint32_t*>(obj + 0x150) = 0x00945CB4u;
    *reinterpret_cast<uint32_t*>(obj + 0x154) = 0x00945CA4u;
    *reinterpret_cast<uint32_t*>(obj + 0x158) = 0x00945C78u;

    mem_00924FE0(obj + 0x180, arg1);
    *reinterpret_cast<uint32_t*>(obj + 0x19C) = 0u;
    ext_004C8340(self);
    return self;
}
} // namespace lift_004C9420

// [0x004CD3C0] sub_004CD3C0 (216 bytes)
namespace lift_004CD3C0 {
extern void* ext_004C31B0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4); // NMData::AnimationEventData::AnimationEventData
extern void ext_004CD0D0(void* self); // NMData::MetaBodyConstraintData::vfunc_90
extern float mem_00947340; // 100000f

// @name NMData::MetaBodyConstraintData::MetaBodyConstraintData
// @class NMData::MetaBodyConstraintData
// @summary Constructor: constructs base AnimationEventData with parameters, installs vtables, initializes constraint fields and defaults to 100000.0f, and calls vfunc_90.
// @field NMData::MetaBodyConstraintData +0x00 uint32_t field_0x00 (vtable pointer, set to 0x9471C4)
// @field NMData::MetaBodyConstraintData +0x04 uint32_t field_0x04 (vtable pointer, set to 0x94717C)
// @field NMData::MetaBodyConstraintData +0x08 uint32_t field_0x08 (vtable pointer, set to 0x94713C)
// @field NMData::MetaBodyConstraintData +0x0C uint32_t field_0x0C (vtable pointer, set to 0x9470EC)
// @field NMData::MetaBodyConstraintData +0x150 uint32_t field_0x150 (vtable pointer, set to 0x9470D4)
// @field NMData::MetaBodyConstraintData +0x154 uint32_t field_0x154 (vtable pointer, set to 0x9470C4)
// @field NMData::MetaBodyConstraintData +0x158 uint32_t field_0x158 (vtable pointer, set to 0x947098)
// @field NMData::MetaBodyConstraintData +0x180 uint32_t field_0x180 (zeroed)
// @field NMData::MetaBodyConstraintData +0x184 uint32_t field_0x184 (set to arg2)
// @field NMData::MetaBodyConstraintData +0x188 float field_0x188 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x18C float field_0x18C (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x190 float field_0x190 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x194 float field_0x194 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x198 float field_0x198 (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x19C float field_0x19C (initialized to mem_00947340)
// @field NMData::MetaBodyConstraintData +0x1A0 uint8_t field_0x1A0 (set to 1)
void* fn_004CD3C0(void* self, const void* str_arg, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    ext_004C31B0(self, str_arg, arg3, arg4, arg5);

    lift_field<uint32_t>(self, 0x00) = 0x9471C4u;
    lift_field<uint32_t>(self, 0x04) = 0x94717Cu;
    lift_field<uint32_t>(self, 0x08) = 0x94713Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x9470ECu;
    lift_field<uint32_t>(self, 0x150) = 0x9470D4u;
    lift_field<uint32_t>(self, 0x154) = 0x9470C4u;
    lift_field<uint32_t>(self, 0x158) = 0x947098u;

    lift_field<uint32_t>(self, 0x180) = 0u;
    lift_field<uint32_t>(self, 0x184) = arg2;

    const float default_val = mem_00947340;
    lift_field<float>(self, 0x188) = default_val;
    lift_field<float>(self, 0x18C) = default_val;
    lift_field<float>(self, 0x190) = default_val;
    lift_field<float>(self, 0x194) = default_val;
    lift_field<float>(self, 0x198) = default_val;
    lift_field<float>(self, 0x19C) = default_val;

    lift_field<uint8_t>(self, 0x1A0) = 1u;

    ext_004CD0D0(self);
    return self;
}
} // namespace lift_004CD3C0

// [0x004C6E30]
namespace lift_004C6E30 {
// @name NMData::ForceEventData::submitAndCopyFloat_004C6E30
// @class NMData::ForceEventData
// @summary Resolves the active symbol resolver, forwards a sub-object range at +0x16c to ext_004C6B10, and copies a float from arg1+0x180 to this+0x14.
// @field Unknown +0x14 float field_0x14


extern void* __cdecl ext_00660A50(); // getSymbolResolver
extern void __thiscall ext_004C6B10(void* self, void* range, void* target, uint32_t flags); // submitRangeToChildren_004C6B10

void __thiscall fn_004C6E30(void* self, void* arg1) {
    void* resolver = ext_00660A50();
    ext_004C6B10(resolver, static_cast<uint8_t*>(arg1) + 0x16c, self, 0);
    lift_field<float>(self, 0x14) = lift_field<float>(arg1, 0x180);
}
} // namespace lift_004C6E30

// [0x004C9560]
namespace lift_004C9560 {
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
extern void* ext_00660A50(void); // getSymbolResolver
extern void __thiscall ext_004C6B10(void* self, void* src, void* outVec, uint32_t flag); // submitRangeToChildren_004C6B10
extern void __thiscall ext_0059A140(void* self, void* out, void* vec, uint32_t* pos, const uint32_t* valuePtr); // vectorRangeInsertHelper
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

// @name NMData::SeverEventData::rebuildFromResolverRange_004C9560
// @class NMData::SeverEventData
// @summary Clears the vector at this+0x04, collects elements via SymbolResolver::submitRangeToChildren_004C6B10 from arg0+0x16C, and appends each element's +0x20C field into this+0x04.
// @field Unknown +0x04 uint32_t* field_0x04_begin
// @field Unknown +0x08 uint32_t* field_0x08_end
// @field Unknown +0x0C uint32_t* field_0x0C_cap
void __thiscall fn_004C9560(void* self, void* arg0) {
    struct TempVector {
        void* reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    auto* vec = reinterpret_cast<TempVector*>(base + 0x04);
    (void)&mem_00925134;  // CRT _invalid_parameter_noinfo guard (failure path only, omitted)

    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec, out, vec,
                 reinterpret_cast<int32_t*>(vec->begin), vec,
                 reinterpret_cast<int32_t*>(vec->end));

    TempVector tmp{};
    void* resolver = ext_00660A50();
    ext_004C6B10(resolver, static_cast<uint8_t*>(arg0) + 0x16C, &tmp, 0);

    for (uint32_t* cur = tmp.begin; cur != tmp.end; ++cur) {
        auto* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cur));
        uint32_t value = *reinterpret_cast<uint32_t*>(elem + 0x20C);

        if (vec->begin != nullptr) {
            ptrdiff_t size = vec->end - vec->begin;
            ptrdiff_t cap = vec->cap - vec->begin;
            if (size < cap) {
                *vec->end = value;
                ++vec->end;
                continue;
            }
        }

        void* insertOut[2] = {nullptr, nullptr};
        ext_0059A140(vec, insertOut, vec, vec->end, &value);
    }

    if (tmp.begin != nullptr) {
        ext_006A5C5C(tmp.begin);
    }
}
} // namespace lift_004C9560

// [0x004C4A40]
namespace lift_004C4A40 {
struct MsvcString {
    uint8_t data[0x1C];
};

extern void __thiscall ext_004C4A00(void* self); // Tree_clear_004C4A00
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void ext_0046C0A0(float* out_val, uint32_t* item_ptr); // parseFloatFromString
extern void __thiscall ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void* ext_0051DD20(void* arg1, float arg2); // createAndInitFromKey
extern void* __thiscall ext_0048EE20(void* self, void* out, MsvcString arg_str); // TreeMap::validateStateAndDelegate

extern uint32_t mem_00925134; // IAT slot: _invalid_parameter_noinfo
extern uint32_t mem_00924FE0; // IAT slot: std::string::basic_string(const std::string&)
extern uint32_t mem_00924FCC; // IAT slot: std::operator+(const char*, const std::string&)
extern uint32_t mem_00924FF4; // IAT slot: std::string::~string

static inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct CheckedIter {
    uint32_t container;
    uint32_t container_copy;
    uint32_t cur;
};

using InvalidParamFn = void(__cdecl*)();
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using StringAddFn = void*(__cdecl*)(void* out, const char* lhs, const void* rhs);
using StringDtorFn = void(__thiscall*)(void* self);
using LoggerVfuncFn = void(__thiscall*)(void* self, int32_t diff, const void* str);

template <typename Fn>
static Fn iat_slot(uint32_t slot_va) {
    return reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(addr_to_ptr(slot_va)));
}

static void invalid_param() {
    iat_slot<InvalidParamFn>(0x00925134u)();
}

// @name populateFromRange_004C4A40
// @summary Clears the tree, parses a float from a named item in arg0, and iterates a checked range in arg0+0x24 to create and register objects via 0x0051DD20 and 0x0048EE20, optionally logging to arg1.
// @field Unknown +0x0C uint32_t field_0x0C
void __thiscall fn_004C4A40(void* self, void* arg0, void* arg1) {
    (void)&mem_00925134;
    (void)&mem_00924FE0;
    (void)&mem_00924FCC;
    (void)&mem_00924FF4;

    ext_004C4A00(self);

    const uint32_t arg0_addr = ptr_to_addr(arg0);
    if (arg0_addr == 0x00B53A34u ||
        arg0_addr == 0x00B53B30u ||
        arg0_addr == 0x00B53AB0u ||
        arg0_addr == 0x00B53A70u ||
        arg0_addr == 0x00B53AF0u) {
        return;
    }

    uint32_t found_item = ext_0063EFE0(arg0, reinterpret_cast<const char*>(0x0094539Cu));
    float val = 0.0f;
    ext_0046C0A0(&val, &found_item);

    uint8_t* range = static_cast<uint8_t*>(arg0) + 0x24;
    const uint32_t range_addr = ptr_to_addr(range);

    uint32_t cur = lift_field<uint32_t>(range, 0x04);
    if (!(cur <= lift_field<uint32_t>(range, 0x08))) {
        invalid_param();
    }

    CheckedIter it = { range_addr, range_addr, cur };
    ext_00427A60(&it);

    for (;;) {
        const uint32_t end_val = lift_field<uint32_t>(range, 0x08);
        if (!(lift_field<uint32_t>(range, 0x04) <= end_val)) {
            invalid_param();
        }

        CheckedIter end_it = { range_addr, range_addr, end_val };
        ext_00427A60(&end_it);

        if (it.container_copy == 0u || it.container_copy != end_it.container_copy) {
            invalid_param();
        }

        if (it.cur >= end_it.cur) {
            break;
        }

        if (it.container_copy == 0u) {
            invalid_param();
        }
        if (!(it.cur < lift_field<uint32_t>(addr_to_ptr(it.container_copy), 0x08))) {
            invalid_param();
        }

        void* elem = *reinterpret_cast<void**>(addr_to_ptr(it.cur));
        void* created = ext_0051DD20(elem, val);
        lift_field<uint32_t>(created, 0x24) = lift_field<uint32_t>(self, 0x0C);

        void* str_ptr = static_cast<uint8_t*>(created) + 0x04;
        MsvcString str_copy{};
        iat_slot<StringCopyCtorFn>(0x00924FE0u)(&str_copy, str_ptr);
        ext_0048EE20(self, created, str_copy);

        if (arg1 != nullptr) {
            uint8_t tmp_str[sizeof(std::string)];
            void* concat_res = iat_slot<StringAddFn>(0x00924FCCu)(
                tmp_str,
                reinterpret_cast<const char*>(0x00945388u),
                str_ptr
            );

            if (!(it.cur < lift_field<uint32_t>(addr_to_ptr(it.container_copy), 0x08))) {
                invalid_param();
            }
            if (!(it.cur < lift_field<uint32_t>(addr_to_ptr(it.container_copy), 0x08))) {
                invalid_param();
            }

            void* elem2 = *reinterpret_cast<void**>(addr_to_ptr(it.cur));
            const int32_t diff = lift_field<int32_t>(elem2, 0x5C) - lift_field<int32_t>(elem2, 0x50);
            void** vtable = *reinterpret_cast<void***>(arg1);
            reinterpret_cast<LoggerVfuncFn>(vtable[0x10 / 4])(arg1, diff, concat_res);

            iat_slot<StringDtorFn>(0x00924FF4u)(tmp_str);
        }

        if (!(it.cur < lift_field<uint32_t>(addr_to_ptr(it.container_copy), 0x08))) {
            invalid_param();
        }
        it.cur += 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_004C4A40

// [0x004C32A0]
namespace lift_004C32A0 {
// @name NMData::AnimationEventData::AnimationEventData
// @class NMData::AnimationEventData
// @summary Copy-constructs an AnimationEventData from another instance, copying scalar fields, updating name strings, and cloning the 0x1C-byte string vector at +0x16C.
// @field NMData::AnimationEventData +0x00 uint32_t vtable_0x00
// @field NMData::AnimationEventData +0x04 uint32_t vtable_0x04
// @field NMData::AnimationEventData +0x08 uint32_t vtable_0x08
// @field NMData::AnimationEventData +0x0C uint32_t vtable_0x0c
// @field NMData::AnimationEventData +0x14 uint8_t[0x1C] field_0x14 (std::string)
// @field NMData::AnimationEventData +0x30 uint8_t[0x1C] field_0x30 (std::string)
// @field NMData::AnimationEventData +0x150 uint32_t vtable_0x150
// @field NMData::AnimationEventData +0x154 uint32_t vtable_0x154
// @field NMData::AnimationEventData +0x158 uint32_t vtable_0x158
// @field NMData::AnimationEventData +0x15C uint32_t field_0x15c
// @field NMData::AnimationEventData +0x160 uint32_t field_0x160
// @field NMData::AnimationEventData +0x164 uint32_t field_0x164
// @field NMData::AnimationEventData +0x168 uint32_t field_0x168
// @field NMData::AnimationEventData +0x16C uint8_t[0x10] field_0x16c (std::vector<std::string>)
// @field NMData::AnimationEventData +0x170 uint32_t field_0x170
// @field NMData::AnimationEventData +0x174 uint32_t field_0x174
// @field NMData::AnimationEventData +0x178 uint32_t field_0x178
// @field NMData::AnimationEventData +0x17C uint8_t field_0x17c

void* __thiscall ext_0058F2F0(void* self, const void* other);
void __thiscall ext_004C28F0(void* self, const void* str_arg);
void* __thiscall ext_00584A10(void* self);
void __thiscall ext_0040ECB0(void* self, const void* value);

extern uint32_t mem_00924FDC; // std::basic_string::operator=(const std::basic_string&)
extern uint32_t mem_00925134; // _invalid_parameter_noinfo

static void invalid_param_noinfo() {
    using Fn = void (*)();
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00925134))();
}

void* __thiscall fn_004C32A0(void* self, void* other) {
    ext_0058F2F0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x00944FF4u;
    lift_field<uint32_t>(self, 0x04) = 0x00944FACu;
    lift_field<uint32_t>(self, 0x08) = 0x00944F6Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x00944F1Cu;
    lift_field<uint32_t>(self, 0x150) = 0x00944F08u;
    lift_field<uint32_t>(self, 0x154) = 0x00944EF8u;
    lift_field<uint32_t>(self, 0x158) = 0x00944ECCu;

    lift_field<uint32_t>(self, 0x15C) = lift_field<uint32_t>(other, 0x15C);
    lift_field<uint32_t>(self, 0x160) = lift_field<uint32_t>(other, 0x160);
    lift_field<uint32_t>(self, 0x164) = lift_field<uint32_t>(other, 0x164);
    lift_field<uint32_t>(self, 0x168) = lift_field<uint32_t>(other, 0x168);

    void* self_vec = static_cast<uint8_t*>(self) + 0x16C;
    lift_field<uint32_t>(self_vec, 0x04) = 0;
    lift_field<uint32_t>(self_vec, 0x08) = 0;
    lift_field<uint32_t>(self_vec, 0x0C) = 0;

    lift_field<uint8_t>(self, 0x17C) = lift_field<uint8_t>(other, 0x17C);

    ext_004C28F0(self, static_cast<uint8_t*>(self) + 0x14);

    void* name_str = ext_00584A10(other);
    using StrAssignFn = void* (__thiscall*)(void* thisObj, const void* src);
    reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(
        static_cast<uint8_t*>(self) + 0x30, name_str);

    uint8_t* other_vec = static_cast<uint8_t*>(other) + 0x16C;
    uint8_t* it = lift_field<uint8_t*>(other_vec, 0x04);
    if (it > lift_field<uint8_t*>(other_vec, 0x08)) {
        invalid_param_noinfo();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(other_vec, 0x08);
        if (lift_field<uint8_t*>(other_vec, 0x04) > end) {
            invalid_param_noinfo();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<uint8_t*>(other_vec, 0x08))) {
            invalid_param_noinfo();
        }
        ext_0040ECB0(self_vec, it);
        if (!(it < lift_field<uint8_t*>(other_vec, 0x08))) {
            invalid_param_noinfo();
        }
        it += 0x1C;
    }

    return self;
}
} // namespace lift_004C32A0

// [0x004C6520]
namespace lift_004C6520 {
extern void* __thiscall ext_004C32A0(void* self, const void* other); // NMData::AnimationEventData::AnimationEventData

// @name CopyCtor_004C6520
// @class NMData::ForceEventData
// @summary Copy constructor calling NMData::AnimationEventData copy constructor 0x004C32A0, setting vtables, copying float at +0x180, and zeroing +0x184 and +0x188.
// @field Class_004C6520 +0x00 uint32_t vtable_0x00
// @field Class_004C6520 +0x04 uint32_t vtable_0x04
// @field Class_004C6520 +0x08 uint32_t vtable_0x08
// @field Class_004C6520 +0x0c uint32_t vtable_0x0c
// @field Class_004C6520 +0x150 uint32_t vtable_0x150
// @field Class_004C6520 +0x154 uint32_t vtable_0x154
// @field Class_004C6520 +0x158 uint32_t vtable_0x158
// @field Class_004C6520 +0x180 float field_0x180
// @field Class_004C6520 +0x184 uint32_t field_0x184
// @field Class_004C6520 +0x188 uint8_t field_0x188
void* __thiscall sub_004C6520(void* self, const void* other) {
    ext_004C32A0(self, other);

    auto* dst = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    *reinterpret_cast<uint32_t*>(dst + 0x000) = 0x009458A4u;
    *reinterpret_cast<uint32_t*>(dst + 0x004) = 0x0094585Cu;
    *reinterpret_cast<uint32_t*>(dst + 0x008) = 0x0094581Cu;
    *reinterpret_cast<uint32_t*>(dst + 0x00C) = 0x009457CCu;
    *reinterpret_cast<uint32_t*>(dst + 0x150) = 0x009457B4u;
    *reinterpret_cast<uint32_t*>(dst + 0x154) = 0x009457A4u;
    *reinterpret_cast<uint32_t*>(dst + 0x158) = 0x00945778u;

    *reinterpret_cast<float*>(dst + 0x180) = *reinterpret_cast<const float*>(src + 0x180);
    *reinterpret_cast<uint32_t*>(dst + 0x184) = 0;
    *reinterpret_cast<uint8_t*>(dst + 0x188) = 0;

    return self;
}
} // namespace lift_004C6520

// [0x004C7FA0]
namespace lift_004C7FA0 {
extern void* __thiscall ext_004C32A0(void* self, const void* other); // NMData::AnimationEventData::AnimationEventData
extern uint32_t mem_00924FE0;
extern uint8_t mem_00945DA4[];
extern uint8_t mem_00945D5C[]; // "PmX"
extern uint8_t mem_00945D1C[];
extern uint8_t mem_00945CCC[];
extern uint8_t mem_00945CB4[];
extern uint8_t mem_00945CA4[];
extern uint8_t mem_00945C78[];

// @name NMData::AnimationEventDataDerived::AnimationEventDataDerived
// @class NMData::AnimationEventDataDerived
// @summary Copy-constructs a class derived from NMData::AnimationEventData, setting vftables, copy-constructing a std::string at +0x180, and zeroing +0x19c.
// @field NMData::AnimationEventDataDerived +0x00 void* vftable_0x00
// @field NMData::AnimationEventDataDerived +0x04 void* vftable_0x04
// @field NMData::AnimationEventDataDerived +0x08 void* vftable_0x08
// @field NMData::AnimationEventDataDerived +0x0c void* vftable_0x0c
// @field NMData::AnimationEventDataDerived +0x150 void* vftable_0x150
// @field NMData::AnimationEventDataDerived +0x154 void* vftable_0x154
// @field NMData::AnimationEventDataDerived +0x158 void* vftable_0x158
// @field NMData::AnimationEventDataDerived +0x180 std::string field_0x180
// @field NMData::AnimationEventDataDerived +0x19c uint32_t field_0x19c
void* __thiscall sub_004C7FA0(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    ext_004C32A0(s, o);

    *reinterpret_cast<uintptr_t*>(s + 0x000) = reinterpret_cast<uintptr_t>(mem_00945DA4);
    *reinterpret_cast<uintptr_t*>(s + 0x004) = reinterpret_cast<uintptr_t>(mem_00945D5C);
    *reinterpret_cast<uintptr_t*>(s + 0x008) = reinterpret_cast<uintptr_t>(mem_00945D1C);
    *reinterpret_cast<uintptr_t*>(s + 0x00c) = reinterpret_cast<uintptr_t>(mem_00945CCC);
    *reinterpret_cast<uintptr_t*>(s + 0x150) = reinterpret_cast<uintptr_t>(mem_00945CB4);
    *reinterpret_cast<uintptr_t*>(s + 0x154) = reinterpret_cast<uintptr_t>(mem_00945CA4);
    *reinterpret_cast<uintptr_t*>(s + 0x158) = reinterpret_cast<uintptr_t>(mem_00945C78);

    using StringCopyCtor = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(s + 0x180, o + 0x180);

    *reinterpret_cast<uint32_t*>(s + 0x19c) = 0;

    return self;
}
} // namespace lift_004C7FA0

// [0x004C00F0] sub_004C00F0 (397 bytes)
namespace lift_004C00F0 {
// @name CastToAnimationEventDataOrThrow
// @summary Dynamic-cast arg to AnimationEventDataDerived; if that fails throw a message-carrying exception, if arg is null build a default AnimationEventDataSub, otherwise allocate and copy-construct a new AnimationEventDataDerived.


// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* obj, int vfDelta, const void* srcType, const void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator, size 0x32C)
extern void* ext_006A5C62(unsigned int size); // thunk_MFC80_ord_762
// Known callee 0x004D2F60: NMData::AnimationEventDataDerived::AnimationEventDataDerived
extern void* ext_004D2F60(void* self, const void* other); // NMData::AnimationEventDataDerived::AnimationEventDataDerived
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Known callee 0x00403560: StringExceptionWithMember::ctor
extern void* ext_00403560(void* self, const void* message); // StringExceptionWithMember::ctor
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x004D2C90: NMData::AnimationEventDataSub::AnimationEventDataSub
extern void* ext_004D2C90(void* self, const void* str_arg); // NMData::AnimationEventDataSub::AnimationEventDataSub

// Rdata / data references (std::string and type_info objects).
extern const char mem_00924FE4;
extern const char mem_00924FD0;
extern const char mem_00924FF4;
extern const char mem_0092F9D4;   // literal prefix for the thrown message
extern const char mem_00928B5D;   // literal name for the non-throw construction path
extern const char mem_00A32AA8;   // target type_info
extern const char mem_00A2E2F8;   // source type_info
extern const char mem_009D47A4;   // _ThrowInfo

void* fn_004C00F0(void* arg) {
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x32c);
        if (obj == nullptr) {
            return nullptr;
        }
        std::string name(&mem_00928B5D);
        return ext_004D2C90(obj, &name);
    }

    void* dyn = ext_006A6E9E(arg, 0, &mem_00A2E2F8, &mem_00A32AA8, 0);
    if (dyn == nullptr) {
        std::string typeName;
        ext_0041CDA0(&typeName);
        std::string message = std::string(&mem_0092F9D4) + typeName;
        alignas(8) unsigned char exc[0x30];
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);
        return nullptr;
    }

    void* obj = ext_006A5C62(0x32c);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_004D2F60(obj, dyn);
}
} // namespace lift_004C00F0

// [0x004C4100]
namespace lift_004C4100 {
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00A9F604;

extern uint32_t* __thiscall ext_004C4070(uint8_t* self, uint32_t* out, uint32_t arg2); // LiteralKeyedLookup
extern void __thiscall ext_004C3590(void* self, uint32_t arg0); // insertCStringUniqueWithThrowStaticLocal_004C3590
extern void __cdecl ext_004AD8B0(void* self); // initStaticNameEntry_004AD8B0
extern void __cdecl ext_004DDBD0(void* self); // registerNamedStringSets_004DDBD0
extern void __cdecl ext_0048CDE0(void* self); // registerNamedDefaults
extern void __cdecl ext_004E58E0(void* self); // registerStaticStrings_004E58E0
extern void __cdecl ext_004CE540(void* self); // registerTriggeredEventDataName_004CE540
extern void __cdecl ext_004CA2B0(void* self); // BuildTriggeredEventSevType_004CA2B0
extern void __cdecl ext_004EEDC0(void* self); // registerBuiltInNamesAndKeys_004EEDC0
extern void __thiscall ext_006790C0(void* self, const void* a, const void* b); // trimSuffixAndInsertKey_006790C0

// @name registerNamesAndKeys_004C4100
// @summary Builds a scratch-string slot from a literal, inserts a global name, adds five literal key/value string pairs, then runs the static name/set registrars on the target object.
void __cdecl sub_004C4100(void* self) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    uint32_t slot = 0;
    ext_004C4070(static_cast<uint8_t*>(self), &slot, 0x00945310u);
    ext_004C3590(&slot, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F604)));

    ext_004AD8B0(self);
    ext_004DDBD0(self);
    ext_0048CDE0(self);
    ext_004E58E0(self);
    ext_004CE540(self);
    ext_004CA2B0(self);
    ext_004EEDC0(self);

    const char* key_cstr = "TriggeredEventData";
    const char* values[] = {
        "ForceEventData",
        "IncarnationEventData",
        "TransitionEventData",
        "PrimaryBehaviourData",
        "SecondaryBehaviourData",
    };

    for (const char* val_cstr : values) {
        uint8_t val_str[0x1c];
        uint8_t key_str[0x1c];
        str_ctor(val_str, val_cstr);
        str_ctor(key_str, key_cstr);
        ext_006790C0(self, key_str, val_str);
        str_dtor(key_str);
        str_dtor(val_str);
    }
}
} // namespace lift_004C4100

// [0x004CC720]
namespace lift_004CC720 {
// @name NMData::MetaBodyConstraintData::propagateChildState
// @class NMData::MetaBodyConstraintData
// @summary Updates or propagates state across a vector of child objects based on mode and flags.
// @field Unknown +0x04 void** begin
// @field Unknown +0x08 void** end
// @field Unknown +0x10 int32_t mode
// @field Unknown +0x14 uint8_t flag_0x14
// @field Unknown +0x15 uint8_t flag_0x15
// @field Unknown +0x16 uint8_t flag_0x16
// @field Unknown +0x18 float[3] vec_0x18
// @field Unknown +0x24 float[3] vec_0x24


extern void (*mem_00925134)(); // "P{b"
extern uint32_t mem_00B40640;

extern void __thiscall ext_00586D00(void* self); // markSubtreeFlag
extern void* __thiscall ext_005B6850(void* self, void* out); // getConstraintVec3
extern void __thiscall ext_00645730(void* self, const void* v); // NullRelationship::vfunc_41
extern float* __thiscall ext_005B67E0(void* self, float* outAngles); // NMData::MetaBodyConstraintData::getEulerAngles_005B67E0
extern void __thiscall ext_00645670(void* self, const float* v); // Vec3Container::setFromVec3
extern void __thiscall ext_005E12D0(void* self); // forwardToChild
extern void __thiscall ext_0067E990(void* self); // multiplyByInverse
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00662400(void* self, uint32_t arg); // SubObject4C::forwardValue
extern uint32_t __thiscall ext_00528BB0(void* self, uint32_t arg0, uint32_t arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull

void __thiscall fn_004CC720(void* self) {
    if (lift_field<uint8_t>(self, 0x14) != 0) {
        void** it = lift_field<void**>(self, 0x04);
        if (it > lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        while (true) {
            void** end = lift_field<void**>(self, 0x08);
            if (lift_field<void**>(self, 0x04) > end) {
                mem_00925134();
            }
            if (it == end) {
                break;
            }
            if (it >= lift_field<void**>(self, 0x08)) {
                mem_00925134();
            }
            void* item = *it;
            ext_00586D00(item);
            if (lift_field<uint8_t>(self, 0x15) != 0) {
                if (it >= lift_field<void**>(self, 0x08)) {
                    mem_00925134();
                }
                void* sub = lift_field<void*>(*it, 0x234);
                using VFn0 = void(__thiscall*)(void*);
                ((VFn0)(*(void***)sub)[0])(sub);
            }
            if (it >= lift_field<void**>(self, 0x08)) {
                mem_00925134();
            }
            ++it;
        }
        lift_field<uint8_t>(self, 0x15) = 0;
        return;
    }

    void** it = lift_field<void**>(self, 0x04);
    if (it > lift_field<void**>(self, 0x08)) {
        mem_00925134();
    }
    while (true) {
        void** end = lift_field<void**>(self, 0x08);
        if (lift_field<void**>(self, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        void* item = *it;
        void* child234 = lift_field<void*>(item, 0x234);
        float zeroVec[3] = {0.0f, 0.0f, 0.0f};
        int32_t mode = lift_field<int32_t>(self, 0x10);

        using VFnPtr = void(__thiscall*)(void*, void*);
        void* argA8 = (mode == 0) ? (void*)zeroVec : (void*)((char*)self + 0x24);
        void* argA4 = (mode == 1) ? (void*)zeroVec : (void*)((char*)self + 0x18);
        ((VFnPtr)(*(void***)child234)[0xA8 / 4])(child234, argA8);
        ((VFnPtr)(*(void***)child234)[0xA4 / 4])(child234, argA4);

        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        void* child22C = lift_field<void*>(*it, 0x22C);
        float buf1[3];
        void* r1 = ext_005B6850(child22C, buf1);
        ext_00645730(child234, r1);
        float buf2[3];
        float* r2 = ext_005B67E0(child22C, buf2);
        ext_00645670(child234, r2);

        using VFn0 = void(__thiscall*)(void*);
        ((VFn0)(*(void***)child234)[0])(child234);

        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ext_005E12D0(*it);

        if (lift_field<int32_t>(self, 0x10) == 3) {
            if (it >= lift_field<void**>(self, 0x08)) {
                mem_00925134();
            }
            void* cur = *it;
            void* sub94 = lift_field<void*>(cur, 0x94);
            if (lift_field<uint8_t>(self, 0x16) != 0) {
                if (it >= lift_field<void**>(self, 0x08)) {
                    mem_00925134();
                }
                void* c1 = (char*)child22C + 4;
                void* c2 = (char*)(*it) + 4;
                using VFn14 = void*(__thiscall*)(void*, uint32_t);
                using VFn0C_1 = void*(__thiscall*)(void*, uint32_t);
                void* src = ((VFn14)(*(void***)c1)[0x14 / 4])(c1, mem_00B40640);
                void* dst = ((VFn0C_1)(*(void***)c2)[0x0C / 4])(c2, mem_00B40640);
                std::memcpy(dst, src, 0x40);

                if (sub94 != nullptr) {
                    if (it >= lift_field<void**>(self, 0x08)) {
                        mem_00925134();
                    }
                    void* c3 = (char*)sub94 + 4;
                    void* c2b = (char*)(*it) + 4;
                    void* a = ((VFn14)(*(void***)c3)[0x14 / 4])(c3, mem_00B40640);
                    using VFn0C_2 = void*(__thiscall*)(void*, uint32_t, void*);
                    void* b = ((VFn0C_2)(*(void***)c2b)[0x0C / 4])(c2b, mem_00B40640, a);
                    ext_0067E990(b);
                }
            }
            if (it >= lift_field<void**>(self, 0x08)) {
                mem_00925134();
            }
            void* cur2 = *it;
            void* target = cur2 ? (void*)((char*)cur2 + 0x154) : nullptr;
            int32_t g_val = ext_00594000();
            ext_00662400((void*)(uintptr_t)(g_val + 0x168), (uint32_t)(uintptr_t)target);
        }

        void* child22C_0C = (char*)child22C + 0x0C;
        ext_00528BB0(child22C_0C, 0x20, 1);
        int32_t g_val2 = ext_00594000();
        ext_00528BF0(child22C_0C, 0x20, 1, (uint32_t)(g_val2 + 0x168));
        lift_field<uint8_t>(self, 0x14) = 1;
        lift_field<uint8_t>(self, 0x15) = 0;

        if (it >= lift_field<void**>(self, 0x08)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_004CC720

// [0x004CE950] sub_004CE950 (150 bytes)
namespace lift_004CE950 {
// Known callee 0x005A13C0: TraverseTreeAndDispatchRanges_005A13C0 (If field_0x5ec is non-null, calls ext_005A12B0(self, arg0) and then ext_00624630(field_0x5ec).)
extern void ext_005A13C0(void* self, uint32_t arg0); // TraverseTreeAndDispatchRanges_005A13C0
// Known callee 0x005A1150: sub_005A1150 (Updates state if enabled and changed, notifies subobject at +0x160 and list at +0x58c, and propagates to list at +0x598 when state > 1 and increasing.)
extern void __fastcall ext_005A1150(void* self, void* edx, int32_t arg1, uint32_t arg2); // updateStateAndNotify
// Known callee 0x00586A50: forwardToChildAndRecurseRange (Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).)
extern void ext_00586A50(void* self, DWORD arg0, DWORD arg1); // forwardToChildAndRecurseRange
extern int mem_00B40640;

// @name NMData::IncarnationEventData::propagateStateToChild
// @class NMData::IncarnationEventData
// @summary Notifies the child object at +0x00 of the current state, sets its scale at +0x604 (1.0 unless state==4, then self+0x08), and forwards state flags to its range-recursion helper.
// @field Unknown +0x00 void* child
// @field Unknown +0x04 int32_t state
// @field Unknown +0x08 float value
void fn_004CE950(void* self) {
    void* child = lift_field<void*>(self, 0x00);
    if (child == nullptr) {
        return;
    }

    ext_005A13C0(child, static_cast<uint32_t>(mem_00B40640));

    ext_005A1150(child, nullptr, lift_field<int32_t>(self, 0x04),
                 static_cast<uint32_t>(mem_00B40640));

    if (lift_field<int32_t>(self, 0x04) == 4) {
        lift_field<float>(child, 0x604) = lift_field<float>(self, 0x08);
    } else {
        lift_field<float>(child, 0x604) = 1.0f;
    }

    void* childBase = static_cast<uint8_t*>(child) + 0x04;
    ext_00586A50(childBase, 0x00200000u,
                 static_cast<DWORD>(lift_field<int32_t>(self, 0x04) == 0));

    int32_t state = lift_field<int32_t>(self, 0x04);
    if (state == 2 || state == 4) {
        ext_00586A50(childBase, 0x01000000u, 1u);
    } else {
        ext_00586A50(childBase, 0x01000000u,
                     static_cast<uint32_t>(state) & 0xFFFFFF00u);
    }
}
} // namespace lift_004CE950

// [0x004CE040] sub_004CE040 (846 bytes)
namespace lift_004CE040 {
// Known callee 0x0050BE20: Vector_eraseTailChecked (thiscall, self in ecx)
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00660A50: getSymbolResolver (stdcall-style: 3 stack args, returns resolver; fills the out-vector at arg1)
extern void* ext_00660A50(void* src, void* outVec, uint32_t zero); // getSymbolResolver
// Known callee 0x004C6B10: Unknown::submitRangeToChildren_004C6B10 (thiscall on the resolver)
extern void ext_004C6B10(void* self); // submitRangeToChildren_004C6B10
// Known callee 0x00528BB0: descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull), thiscall + 2 stack args
extern uint32_t ext_00528BB0(void* self, uint32_t arg0, uint32_t arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// Known callee 0x004CDF40: dispatchKeyedOrThrow_004CDF40 (cdecl: key, value, flag; returns a pointer)
extern void* ext_004CDF40(void* key, void* value, bool flag); // dispatchKeyedOrThrow_004CDF40
// Known callee 0x00587450: sub_00587450 (18B), thiscall + 1 stack arg
extern void ext_00587450(void* self, uint32_t arg); // call_markSubtreeFlag
// Known callee 0x005EB9E0: Unknown::rebindAttachedObject_005EB9E0 (thiscall + 2 stack args)
extern void ext_005EB9E0(void* self, uint32_t arg0, uint32_t arg1); // rebindAttachedObject_005EB9E0
// Known callee 0x0041A920: Unknown::push_back_0041A920 (thiscall; stack arg is a pointer to the 4-byte value)
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
// Known callee 0x004CA3B0: sub_004CA3B0 (7B), thiscall, returns pointer to 3 floats
extern void* ext_004CA3B0(void* self); // getSubobjectPtr0x188
// Known callee 0x004CA3C0: sub_004CA3C0 (7B), thiscall, returns pointer to 3 floats
extern void* ext_004CA3C0(void* self); // getSubobjectPtr0x194
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk; cdecl, one stack arg, frees the vector buffer)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT / global slots
extern int mem_00925134;   // MSVCR80 _invalid_parameter_noinfo slot
extern int mem_00A9F1E8;   // holds a const char* (message text)
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor slot
extern int mem_00924FF4;   // MSVCP80 basic_string dtor slot
extern int mem_00B40640;   // global pointer passed to rebind/dispatch helpers

using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);
using ThisCall2 = uint32_t(__thiscall*)(void* self, uint32_t a0, uint32_t a1);

// Helpers: 32-bit guest addresses are stored in uint32_t and dereferenced via casts.
static inline void* P(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}
static inline uint32_t V32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline uint32_t& M32(uint32_t addr, ptrdiff_t off = 0) {
    return lift_field<uint32_t>(P(addr), off);
}
// CRT invalid-parameter trap, reached only when a range/iterator precondition fails.
static inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

// @name NMData::MetaBodyConstraintData::rebuildChildEntries_004CE040
// @class NMData::MetaBodyConstraintData
// @summary Copies source state into self, collects child entries from a resolver-provided list, walks it backwards selecting/dispatching entries, pushes results into self's entry container, then copies two float triples and a flag byte from the source.
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2c
void fn_004CE040(void* self, void* src) {
    // MSVC SEH frame and _invalid_parameter debug checks are omitted.
    lift_field<uint32_t>(self, 0x10) = lift_field<uint32_t>(src, 0x184);
    ext_0050BE20(self);

    // Local vector: vec[0] = proxy slot (unused), vec[1]=first, vec[2]=last, vec[3]=end.
    uint32_t vec[4] = {0, 0, 0, 0};
    void* resolver = ext_00660A50(static_cast<uint8_t*>(src) + 0x16C, &vec[1], 0);
    ext_004C6B10(resolver);
    if (vec[1] > vec[2]) {
        invalid_parameter();
    }

    uint32_t prev = 0;        // previously selected entry (the 0x10 local)
    uint32_t cur = vec[2];    // cursor, walks backwards from last to first

    for (;;) {
        const uint32_t first = vec[1];
        if (cur == first) {
            break;
        }
        const uint32_t last = vec[2];
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(last - first) >> 2);

        if (lift_field<uint32_t>(self, 0x10) == 3 && prev == 0 && first != 0 && count > 1) {
            prev = M32(cur, -4);
            cur -= 4;
        }

        uint32_t entry = M32(cur, -4);
        if (M32(entry, 0x158) == 0) {
            cur -= 4;
            continue;
        }

        if (lift_field<uint32_t>(self, 0x10) == 4 && prev == 0 && first != 0 && count > 1) {
            prev = M32(cur, -4);
            cur -= 4;
        }

        if (cur == first) {
            break;
        }
        entry = M32(cur, -4);
        if (M32(entry, 0x158) == 0) {
            break;
        }

        ext_00528BB0(P(entry + 0x0C), 0x20, 0);

        // std::string key(msg); dispatch; dtor (MSVC std::string via IAT slots)
        alignas(8) uint8_t keyStr[0x20] = {};
        const char* msg = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F1E8)));
        reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)))(
            keyStr, msg);
        const uint32_t res = V32(ext_004CDF40(keyStr, nullptr, true));
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)))(
            keyStr);

        if (lift_field<uint32_t>(self, 0x10) == 3 && prev != 0) {
            ext_00587450(P(res), M32(prev, 0x20C));

            const uint32_t g = static_cast<uint32_t>(mem_00B40640);
            const uint32_t vptr1 = M32(prev, 4);
            const uint32_t fn1 = M32(vptr1, 0x14);
            const uint32_t x = reinterpret_cast<ThisCall2>(static_cast<uintptr_t>(fn1))(
                P(prev + 4), g, g);

            const uint32_t vptr2 = M32(res, 4);
            const uint32_t fn2 = M32(vptr2, 0);
            reinterpret_cast<ThisCall2>(static_cast<uintptr_t>(fn2))(P(res + 4), 0, x);
        } else {
            M32(res, 0x228) = prev;
        }

        M32(res, 0x22C) = entry;
        lift_field<uint8_t>(P(res), 0x178) = 0;

        ext_005EB9E0(P(res), 0, static_cast<uint32_t>(mem_00B40640));

        uint32_t resVal = res;
        ext_0041A920(self, &resVal);

        cur -= 4;
    }

    // Common tail: copy geometry from source, clear flag, free the local vector buffer.
    const float* a = static_cast<const float*>(ext_004CA3B0(src));
    lift_field<float>(self, 0x18) = a[0];
    lift_field<float>(self, 0x1C) = a[1];
    lift_field<float>(self, 0x20) = a[2];

    const float* b = static_cast<const float*>(ext_004CA3C0(src));
    lift_field<float>(self, 0x24) = b[0];
    lift_field<float>(self, 0x28) = b[1];
    lift_field<float>(self, 0x2C) = b[2];

    lift_field<uint8_t>(self, 0x16) = lift_field<uint8_t>(src, 0x1A0);
    lift_field<uint8_t>(self, 0x14) = 0;

    if (vec[1] != 0) {
        ext_006A5C5C(P(vec[1]));
    }
}
} // namespace lift_004CE040
