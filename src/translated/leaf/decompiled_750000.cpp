// Translated C++20 unit: src/translated/leaf/decompiled_750000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <optional>

namespace lift_00751368 {
// @name DataBlob::Lookup00751368
// @summary Static 72-byte lookup table (mostly 0x04 entries, 0x90 padding); not executable code.
void fn_00751368(void* self) {
    (void)self;
    static const unsigned char kTable[] = {
        0x00, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x01, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x02, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x03,
        0x90, 0x90, 0x90, 0x90, 0x90, 0x90,
        0x90, 0x90, 0x90, 0x90, 0x90,
    };
    static_assert(sizeof(kTable) == 72, "table must match 72-byte region");
    (void)kTable;
}
} // namespace lift_00751368

// [0x00754FA0]
namespace lift_00754FA0 {
// @name FbxExporter::~FbxExporter
// @class FbxExporter
// @summary Destructor that sets vtable 0x996bf0 and destroys members at +0x60 and +0x8.
// @field +0x00 uintptr_t vftable
// @field +0x08 uint8_t field_0x08
// @field +0x60 uint8_t field_0x60


extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease

extern void __fastcall fn_00754FA0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj) = 0x00996BF0u;
    ext_006B9D70(obj + 0x60);
    ext_007641C0(obj + 0x08);
}
} // namespace lift_00754FA0

// [0x007511F4] sub_007511F4 (60 bytes)
namespace lift_007511F4 {
// @name DataTable_007511F4
// @summary Static 49-byte jump-index lookup table (values 0x00-0x07, filler 0x08) read by the switch at 0x00750FB7; followed by 11 bytes of 0x90 padding. Lookup helper mirrors the switch's index math.

// Table entries i0..i48 at VA 0x007511F4..0x00751224. Bytes 0x00751225..0x0075122F are 0x90 padding (not data).
static constexpr uint8_t kDataTable_007511F4[49] = {
    0x00, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, // i0..i7
    0x01, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, // i8..i15
    0x08, 0x08, 0x02, 0x08, 0x08, 0x08, 0x08, 0x08, // i16..i23
    0x08, 0x08, 0x08, 0x08, 0x03, 0x08, 0x08, 0x08, // i24..i31
    0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x04, // i32..i39
    0x05, 0x06, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, // i40..i47
    0x07,                                           // i48
};

// Switch key -> table byte. Mirrors: idx = key - 2; if (idx > 0x30) out of range; else table[idx].
// Returns std::nullopt when the original code would take the out-of-range branch.
std::optional<uint8_t> fn_007511F4(uint32_t key) {
    const uint32_t idx = key - 2u;  // unsigned wrap matches lea eax,[ecx-2] + unsigned cmp
    if (idx > 0x30u) {
        return std::nullopt;
    }
    return kDataTable_007511F4[idx];
}
} // namespace lift_007511F4

// [0x00757D60] sub_00757D60 (96 bytes)
namespace lift_00757D60 {
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// SEH scope-table/handler address pushed by the original prologue (frame boilerplate, kept as a metadata reference only).
extern int mem_008C1B08;

// @name FbxExporter::initWithByValueArg_00757D60
// @class FbxExporter
// @summary Stores the first DWORD of a by-value 0x50-byte argument into +0x00, initializes the sub-object at +0x04 from the remaining 0x4C bytes, then destroys the argument; returns this (thiscall, ret 0x50).
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 BYTE field_0x04
// Calling convention: thiscall, self in ecx. The 0x50-byte argument is passed by value on the stack;
// `arg` is its address (arg[0..3] = first DWORD, arg[4..0x4F] = the 0x4C-byte tail). Callee pops 0x50 bytes.
// The original SEH frame (fs:[0] push/restore, try state 0 -> -1) is dropped; cleanup is the explicit destructor call below.
void* __thiscall fn_00757D60(void* self, void* arg) {
    (void)&mem_008C1B08;

    // self->field_0x00 = first DWORD of the by-value argument.
    lift_field<DWORD>(self, 0x00) = *static_cast<DWORD*>(arg);

    // Initialize sub-object at self+4 from the argument tail (arg+4).
    ext_006B9D20(static_cast<uint8_t*>(self) + 0x04, static_cast<uint8_t*>(arg) + 0x04);

    // Destroy the by-value argument.
    ext_006B9D70(arg);

    return self;
}
} // namespace lift_00757D60

// [0x00754F20] sub_00754F20 (93 bytes)
namespace lift_00754F20 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0

// @name initWithArgsAndInitSubobject_00754F20
// @class FBXIO
// @summary Stores arg1 at +0x04, initializes the sub-object at +0x08 with constant args (0x00AAE878, 6), initializes the sub-object at +0x60, sets the vtable to 0x00996BF0, and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 DWORD arg1Value
// @field Unknown +0x08 BYTE field_0x08
// @field Unknown +0x60 BYTE field_0x60
void* fn_00754F20(void* self, DWORD arg1) {
    lift_field<DWORD>(self, 0x04) = arg1;
    ext_006E73B0(&lift_field<BYTE>(self, 0x08), 0x00AAE878u, 6u);
    ext_006B9D10(&lift_field<BYTE>(self, 0x60));
    lift_field<DWORD>(self, 0x00) = 0x00996BF0u;
    return self;
}
} // namespace lift_00754F20

// [0x00752160] sub_00752160 (224 bytes)
namespace lift_00752160 {
// @name switchIndexTable_00752160
// @summary Byte lookup table (data, not code) mapping switch case values to jump-table indices; default 0x0b.
static const unsigned char g_switchIndexTable_00752160[224] = {
    0x00, 0x0b, 0x01, 0x02, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x03, 0x04, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x05, 0x06, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x07, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x08, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x09, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0a, 0x90
};

unsigned char fn_00752160(unsigned int index) {
    return index < 224 ? g_switchIndexTable_00752160[index] : 0x0b;
}
} // namespace lift_00752160

// [0x00751BBC] sub_00751BBC (228 bytes)
namespace lift_00751BBC {
// @name switchIndexTable
// @summary Auto-lifted identical-shape clone of 0x00752160 (switchIndexTable_00752160).
static const unsigned char g_switchIndexTable_00752160[224] = {
    0x00, 0x0b, 0x01, 0x02, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x03, 0x04, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x05, 0x06, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x07, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x08, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x09, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0a, 0x90
};

unsigned char fn_00751BBC(unsigned int index) {
    return index < 224 ? g_switchIndexTable_00752160[index] : 0x0b;
}
} // namespace lift_00751BBC

// [0x007526D8] sub_007526D8 (232 bytes)
namespace lift_007526D8 {
// @name switchIndexTable
// @summary Auto-lifted identical-shape clone of 0x00752160 (switchIndexTable_00752160).
static const unsigned char g_switchIndexTable_00752160[224] = {
    0x00, 0x0b, 0x01, 0x02, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x03, 0x04, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x05, 0x06, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x07, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x08, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b,
    0x0b, 0x0b, 0x0b, 0x0b, 0x09, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0b, 0x0a, 0x90
};

unsigned char fn_007526D8(unsigned int index) {
    return index < 224 ? g_switchIndexTable_00752160[index] : 0x0b;
}
} // namespace lift_007526D8

// [0x00757520] sub_00757520 (112 bytes)
namespace lift_00757520 {
extern int32_t ext_006BC7D0(void* self); // getField_0x6C
extern uint32_t ext_006E8810(void* self); // GetVtableSlot3
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_00757590(void* self, void* arg); // FbxExporter::writeShadowPlanes_00757590
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

// @name FbxExporter::refreshSubobjectIfValid_00757520
// @class FbxExporter
// @summary Gets a value from arg via fn_006BC7D0, validates it via fn_006E8810; if positive, runs five update calls on the subobject at this+0xAC+4 (plus fn_00757590 with arg).
// @field Unknown +0xAC void* field_0xAC
void fn_00757520(void* self, void* arg) {
    int32_t v = ext_006BC7D0(arg);
    uint32_t r = ext_006E8810(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
    if (static_cast<int32_t>(r) > 0) {
        ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD494u);
        ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_00757590(self, arg);
        ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
    }
}
} // namespace lift_00757520

// [0x00757590]
namespace lift_00757590 {
// @name FbxExporter::writeShadowPlanes_00757590
// @class FbxExporter
// @summary Writes the shadow-plane settings section (Version, Count, per-plane entries, UseShadow, ShadowIntensity) into the sub-object at this+0xAC+4, reading values from obj via its getter chain.
// @field Unknown +0xAC uint32_t field_0xAC

int32_t ext_006BC7D0(void* self);
uint32_t ext_006D23F0(uint32_t self, uint32_t index);
uint8_t ext_006E87A0(void* self);
double ext_006E8800(void* self);
uint32_t ext_006E8810(void* self);
void* ext_006E8820(void* self, DWORD index);
void ext_007275F0(void* self, const char* name);
void ext_00727C80(void* self, int32_t value);
void ext_00727FE0(void* self, double value);
void ext_007283B0(void* self);
void ext_007287E0(void* self, const char* text);

extern const char mem_00AAE950[];
extern const char mem_00AAE8FC[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD48C[];
extern const char mem_00AAD484[];
extern const char mem_00AAD478[];
extern const char mem_00AAD468[];

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

extern void fn_00757590(void* self, void* obj) {
    // Sub-object at this+0xAC, offset +4 is the section target.
    auto section = [&]() -> void* {
        return ptr_of(lift_field<uint32_t>(self, 0xAC) + 4);
    };
    // Obtain the inner object from obj through its getter.
    auto innerOf = [&]() -> void* {
        return ptr_of(static_cast<uint32_t>(ext_006BC7D0(obj)));
    };

    const int32_t count = static_cast<int32_t>(ext_006E8810(innerOf()));

    ext_007287E0(section(), mem_00AAE950);
    ext_007287E0(section(), mem_00AAE8FC);

    ext_007275F0(section(), mem_00AACD0C);
    ext_00727C80(section(), 0x6C);
    ext_007283B0(section());

    ext_007275F0(section(), mem_00AAD48C);
    ext_00727C80(section(), count);
    ext_007283B0(section());

    for (int32_t i = 0; i < count; ++i) {
        void* elem = ext_006E8820(innerOf(), static_cast<DWORD>(i));

        ext_007275F0(section(), mem_00AAD484);

        auto emitPair = [&](uint32_t base, uint32_t idx) {
            uint32_t p = ext_006D23F0(base, idx);
            ext_00727FE0(section(), lift_field<double>(ptr_of(p), 0));
        };
        const uint32_t firstArr = addr_of(elem) + 8;
        for (uint32_t k = 0; k < 3; ++k) {
            emitPair(firstArr, k);
        }
        const uint32_t secondArr = addr_of(elem) + 0x28;
        for (uint32_t k = 0; k < 3; ++k) {
            emitPair(secondArr, k);
        }

        ext_00727C80(section(), static_cast<int32_t>(lift_field<uint8_t>(elem, 0)));
        ext_007283B0(section());
    }

    const uint8_t useShadow = ext_006E87A0(innerOf());
    ext_007275F0(section(), mem_00AAD478);
    ext_00727C80(section(), static_cast<int32_t>(useShadow));
    ext_007283B0(section());

    const double intensity = ext_006E8800(innerOf());
    ext_007275F0(section(), mem_00AAD468);
    ext_00727FE0(section(), intensity);
    ext_007283B0(section());
}
} // namespace lift_00757590

// [0x0075B310] sub_0075B310 (64 bytes)
namespace lift_0075B310 {
// @name Class_0073xxxx::InitSubsystems
// @summary Auto-lifted identical-shape clone of 0x00738C70 (Class_0073xxxx::InitSubsystems).
// Thiscall callees: `self` goes in ECX, `arg` is pushed on the stack (callee cleans up, ret 4).
extern void __thiscall ext_0075B350(void* self, void* arg); // Class_0073xxxx::emitModelRecord_0075B350
extern void __thiscall ext_0075B3A0(void* self, void* arg); // serializeSection_0075B3A0
extern void __thiscall ext_0075D230(void* self, void* arg); // registerContainerItems
extern void __thiscall ext_0075D2E0(void* self, void* arg); // Class_0073xxxx::emitChildrenRecords_0075D2E0
extern void __thiscall ext_00777FC0(void* self, void* arg); // Class_0073xxxx::refreshChildren_00777FC0

// @class Class_0073xxxx
// @field Class_0073xxxx +0x00 void* self (implicit this; no fields accessed directly)
bool __thiscall fn_0075B310(void* self, void* arg)
{
    ext_0075B350(self, arg);
    ext_0075B3A0(self, arg);
    ext_0075D230(self, arg);
    ext_0075D2E0(self, arg);
    ext_00777FC0(self, arg);
    return true;
}
} // namespace lift_0075B310

// [0x00757150] sub_00757150 (48 bytes)
namespace lift_00757150 {
extern void ext_007573E0(void* arg); // FbxExporter::emitRecordBlock_007573E0
extern void ext_00757180(void* self, void* arg); // FbxExporter::emitRecordBlock_00757180
// Known callee 0x00757520: Unknown::refreshSubobjectIfValid_00757520 (Gets a value from arg via fn_006BC7D0, validates it via fn_006E8810; if positive, runs five update calls on the subobject at this+0xAC+4 (plus fn_00757590 with arg).)
extern void ext_00757520(void* self, void* arg); // FbxExporter::refreshSubobjectIfValid_00757520

// @name FbxExporter::runSubobjectUpdates_00757150
// @class FbxExporter
// @summary Forwards one stack argument to a free helper (0x007573E0) and to two thiscall helpers (0x00757180, 0x00757520) on the same this pointer.
void fn_00757150(void* self, void* arg) {
    ext_007573E0(arg);
    ext_00757180(self, arg);
    ext_00757520(self, arg);
}
} // namespace lift_00757150

// [0x0075B400] sub_0075B400 (47 bytes)
namespace lift_0075B400 {
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_00727C80(void* self, int32_t value); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AACD0C[];

// @name FbxExporter::initShadowSectionDefaults_0075B400
// @class FbxExporter
// @summary Takes the sub-object at this+0xAC+4, applies the string name at mem_00AACD0C and value 0xC2 to it, refreshes it via conditionalRefresh_007283B0, and returns true.
// @field Unknown +0xAC void* field_0xAC
bool fn_0075B400(void* self) {
    uint8_t* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, mem_00AACD0C);
    ext_00727C80(sub, 0xC2);
    ext_007283B0(sub);
    return true;
}
} // namespace lift_0075B400

// [0x00756F80] sub_00756F80 (143 bytes)
namespace lift_00756F80 {
extern int32_t ext_006C2860(void* self, int32_t index); // countChildNodes
extern void* ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
// Known callee 0x0075B310: sub_0075B310 (Auto-lifted identical-shape clone of 0x00738C70 (Class_0073xxxx::InitSubsystems).)
extern bool ext_0075B310(void* self, void* arg); // Class_0073xxxx::InitSubsystems
extern double mem_009334D8; // 100

// @name FbxExporter::visitChildrenRecursive
// @class FbxExporter
// @summary Recursively walks the children of arg (count via ext_006C2860, child via ext_006C28D0), bumps the counter at self+0xBC, reports old*100/self+0xC0 through vtbl[2] of the object at self+0xB0, then recurses into each child.
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xBC int32_t field_0xBC
// @field Unknown +0xC0 int32_t field_0xC0
bool fn_00756F80(void* self, void* arg) {
    // Counter: old value is used for the ratio, then stored back incremented.
    int32_t old_counter = lift_field<int32_t>(self, 0xBC);
    lift_field<int32_t>(self, 0xBC) = old_counter + 1;

    // ratio = (float)(old_counter * 100.0 / self->field_0xC0)
    void* obj = lift_field<void*>(self, 0xB0);
    double scaled = static_cast<double>(old_counter) * mem_009334D8;
    float ratio = static_cast<float>(scaled / static_cast<double>(lift_field<int32_t>(self, 0xC0)));

    // vtbl[2](obj, 0, 0, 0, ratio) -- four stack args, value last.
    using NotifyFn = int32_t (*)(void* self, int32_t a0, int32_t a1, int32_t a2, float value);
    void** vtable = *reinterpret_cast<void***>(obj);
    auto notify = reinterpret_cast<NotifyFn>(vtable[2]);
    (void)notify(obj, 0, 0, 0, ratio);

    int32_t i = 0;
    int32_t count = ext_006C2860(arg, 0);
    if (count > 0) {
        do {
            void* child = ext_006C28D0(arg, i);
            ext_0075B310(self, child);
            fn_00756F80(self, child);
            ++i;
            count = ext_006C2860(arg, 0);
        } while (i < count);
    }
    return true;
}
} // namespace lift_00756F80

// [0x0075F810] sub_0075F810 (400 bytes)
namespace lift_0075F810 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006D7A90: sub_006D7A90 (Getter returning int32_t field at offset +0x28.)
extern int32_t ext_006D7A90(void* self); // getField_0x28
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x0070E390: sub_0070A1D0 (MSVC scalar deleting destructor: calls sub_0070A1F0 and frees memory when (flags & 1) is set.)
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
// Known callee 0x00714570: sub_00714570 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
extern void* ext_00714570(void* self); // InitAndReturnSelf
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_00727FE0(void* self, double value); // writeDouble_00727FE0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_008BCCEB();
extern const char mem_00AADFB8[];

// @name emitTransformedVertices_0075F810
// @summary Transforms each vertex of `other` by a 4x4 matrix built in a local, and appends the three transformed coordinates to the sub-object at this+0xAC+4 under the "Vertices" channel.
// @field Self +0xAC void* field_0xac
bool fn_0075F810(void* self, void* other) {
    // Local 4x4 matrix (0x80 bytes), filled by ext_0070E390 and used as the transform.
    // SEH frame handler from the prologue (0x008BCCEB); exception unwinding is not modelled.
    (void)&ext_008BCCEB;

    double m[16] = {};
    ext_00714570(m);

    ext_0070E390(other, m);

    auto subobj = [self]() -> void* {
        return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007275F0(subobj(), mem_00AADFB8);

    int32_t count = ext_006D7A90(other);
    if (count > 0) {
        int32_t i = 0;
        int32_t off = 0;
        do {
            const uint32_t base = static_cast<uint32_t>(ext_006DEEC0(other));
            void* v = reinterpret_cast<void*>(static_cast<uintptr_t>(base + static_cast<uint32_t>(off)));
            const double a = lift_field<double>(v, 0);
            const double b = lift_field<double>(v, 8);
            const double c = lift_field<double>(v, 16);

            // out_j = m[j]*a + m[4+j]*b + m[8+j]*c + m[12+j], grouped as the original x87 sequence.
            const double r0 = (((m[8] * c) + (m[4] * b)) + (m[0] * a)) + m[12];
            const double r1 = (((m[9] * c) + (m[5] * b)) + (m[1] * a)) + m[13];
            const double r2 = (((m[10] * c) + (m[6] * b)) + (m[2] * a)) + m[14];

            ext_00727FE0(subobj(), r0);
            ext_00727FE0(subobj(), r1);
            ext_00727FE0(subobj(), r2);

            ++i;
            off += 0x20;
            count = ext_006D7A90(other);
        } while (i < count);
    }

    ext_007283B0(subobj());
    ext_006D80A0(m);
    return true;
}
} // namespace lift_0075F810

// [0x00756EE0] sub_00756EE0 (160 bytes)
namespace lift_00756EE0 {
// Known callee 0x006C2860: child count (self, index) -- called with index 0.
extern int32_t ext_006C2860(void* self, int32_t index); // countChildNodes
// Known callee 0x006C28D0: child accessor (self, index) -> void*.
extern void* ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
// Known callee 0x0075D360: 4-arg helper, called with ecx = this; args (child, arg2, "Model", 0).
extern int32_t ext_0075D360(void* self, void* child, void* arg2, const char* name, int32_t flags); // FbxExporter::serializeIndexedItems_0075D360
extern const double mem_009334D8;   // .rdata double 100.0
extern const char mem_00AAD264[];   // .data "Model"

// @name FbxExporter::notifyChildrenRecursive_00756EE0
// @class FbxExporter
// @summary Bumps the counter at self+0xBC, reports old*100/self+0xC0 through vtbl[2] of the object at self+0xB0, then for each child of obj calls ext_0075D360 on it and recurses into it.
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xBC int32_t field_0xBC
// @field Unknown +0xC0 int32_t field_0xC0
BOOLEAN fn_00756EE0(void* self, void* obj, void* arg2) {
    // Counter: old value feeds the ratio, then is stored back incremented.
    int32_t old_counter = lift_field<int32_t>(self, 0xBC);
    lift_field<int32_t>(self, 0xBC) = old_counter + 1;

    // ratio = (float)(old_counter * 100.0 / self->field_0xC0)
    void* notifier = lift_field<void*>(self, 0xB0);
    double scaled = static_cast<double>(old_counter) * mem_009334D8;
    float ratio = static_cast<float>(scaled / static_cast<double>(lift_field<int32_t>(self, 0xC0)));

    // vtbl[2](notifier, 0, 0, 0, ratio) -- four stack args, value last.
    using NotifyFn = int32_t (*)(void* self, int32_t a0, int32_t a1, int32_t a2, float value);
    void** vtable = *reinterpret_cast<void***>(notifier);
    auto notify = reinterpret_cast<NotifyFn>(vtable[2]);
    (void)notify(notifier, 0, 0, 0, ratio);

    int32_t i = 0;
    int32_t count = ext_006C2860(obj, 0);
    if (count > 0) {
        do {
            void* child = ext_006C28D0(obj, i);
            (void)ext_0075D360(self, child, arg2, mem_00AAD264, 0);
            (void)fn_00756EE0(self, child, arg2);
            ++i;
            count = ext_006C2860(obj, 0);
        } while (i < count);
    }
    return 1;
}
} // namespace lift_00756EE0

// [0x00755D70] sub_00755D70 (1712 bytes)
namespace lift_00755D70 {
// Callee prototypes (signatures inferred from the call sites in the original code).
void ext_006A5C5C(void* p);                                  // IAT thunk -> MFC80 ord_764 (free-like, cdecl)
uint8_t ext_006B9950(void* self);                            // returns bool (uint8)
void ext_006B9D70(void* self);                               // destructor thunk -> sub_006B9970
void* ext_006B9D80(void* self, const char* s);               // String: assign C string, returns this
void* ext_006B9DA0(void* self, int32_t value);               // init + assign int, returns this
int32_t ext_006BA2F0(void* self, int32_t c);                 // last index of char c, or -1
int32_t ext_006BA660(void* self, const char* other);         // String compare (0 == equal)
void ext_006BA800(void* self, void* dst, int32_t start);     // substring into dst from start
const char* ext_006BADB0(void* self);                        // this-adjustor thunk -> sub_006E6340 (name string)
void* ext_006BC370(void* self, int32_t arg);                 // member forwarder -> subobject
int32_t ext_006BC7B0(void* self);                            // getter +0xDC
int32_t ext_006BC960(void* self);                            // this-adjustor thunk -> 6E7460
void ext_006BC970(void* self, void* out);                    // fills out-array (count @+0, data @+0x10)
void* ext_006BCEE0(void* self, void* arg);                   // findFirstMatch in +0xD4 array
int32_t ext_006C2860(void* self);                            // returns int from object
int32_t ext_006E7460(void* self);                            // getter +0x0
int32_t ext_006F9DA0(void* self);                            // getter +0x114
int32_t ext_00715550(void* self);                            // getter +0xC
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);   // container init (capacity, elemSize)
void ext_006D2160(void* self);                               // thunk -> 6D2250
void ext_006D2250(void* self);                               // free data buffer @+0x10 and zero
uint8_t ext_007254A0(void* self, int32_t arg);               // bool query
void ext_007275F0(void* self, const char* name);              // add named string entry
void ext_00727C80(void* self, int32_t value);                // set int entry
void ext_007283B0(void* self);                               // conditional refresh
void ext_00728410(void* self);
void ext_007284D0(void* self);
void ext_00725940(void* self);
void ext_00728200(void* self, int32_t v0, int32_t v1, int32_t v2, int32_t v3); // 16-byte by-value arg
void ext_007279A0(void* self, int32_t value);
void ext_00724BF0(void* self, const char* name);
void ext_0072F760(void* self, int32_t value);
void ext_0072FB20(void* self, int32_t value);

// Read-only string literals / data referenced by address in the original code.
extern const char mem_00AAD320[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD258[];
extern const char mem_00AAD314[];
extern const char mem_00AAD300[];
extern const char mem_00AAD2F0[];
extern const char mem_00AAD264[];
extern const char mem_00AAD250[];
extern const char mem_00AAA374[];
extern const char mem_00AAA380[];
extern const char mem_00AAD21C[];
extern const char mem_00AAD214[];
extern const char mem_00AAD2D0[];
extern const char mem_00AAD2C8[];
extern const char mem_00AA8CB0[];
extern const char mem_00AAD2C0[];
extern const char mem_00AAD2A8[];
extern const char mem_00AAD29C[];
extern const char mem_00AAD28C[];

// Pointer to the subobject at self+0xAC, offset by +4 (the receiver used by most calls below).
static inline void* subq(void* self) {
    return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

// @name FbxExporter::resolveChildLabels_00755D70
// @class FbxExporter
// @summary Builds a label list from the child array of argA, matches a ':'-suffix literal to set the flag at config +0x1A8, pushes state into the subobject at +0xAC, and returns false if the initial query fails.
// @field Unknown +0xAC void* subobjHolder
// @field Unknown +0xB4 void* configPtr
// Calling convention: ecx = self; stack args: argA (ebx), argB; returns bool in al.
bool fn_00755D70(void* self, void* argA, int32_t argB) {
    // Local label array (count @+0, data pointer @+0x10).
    alignas(8) uint8_t arr[0x18] = {};
    ext_006D2130(arr, 0x10, 4);
    lift_field<uint8_t*>(arr, 0x14) = static_cast<uint8_t*>(arr) + 0x10;

    if (!ext_007254A0(subq(self), 0)) {
        ext_006D2160(arr);
        return false;
    }

    ext_007275F0(subq(self), mem_00AAD320);
    ext_00728410(subq(self));
    ext_007275F0(subq(self), mem_00AACD0C);
    ext_00727C80(subq(self), 0x65);
    ext_007283B0(subq(self));

    // Per-child scan: match ':'-suffixed label against mem_00AAD258.
    uint8_t* cfg = lift_field<uint8_t*>(self, 0xB4);
    lift_field<uint8_t>(cfg, 0x1a8) = 0;

    int32_t count = lift_field<int32_t>(lift_field<uint8_t*>(argA, 4), 4);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* container = lift_field<uint8_t*>(argA, 4);
        void** items = lift_field<void**>(container, 0x14);
        const char* name = ext_006BADB0(items[i]);

        alignas(8) uint8_t label[0x4c] = {};
        alignas(8) uint8_t tail[0x4c] = {};
        ext_006B9D80(label, name);
        int32_t colon = ext_006BA2F0(label, ':');
        ext_006BA800(label, tail, colon + 1);

        if (ext_006BA660(tail, mem_00AAD258) == 0) {
            lift_field<uint8_t>(cfg, 0x1a8) = 1;
            ext_006B9D70(tail);
            ext_006B9D70(label);
            break;
        }
        ext_006B9D70(tail);
        ext_006B9D70(label);
    }

    // Push the match flag into the subobject.
    uint8_t flag = lift_field<uint8_t>(lift_field<uint8_t*>(self, 0xB4), 0x1a8);
    ext_007275F0(subq(self), mem_00AAD314);
    ext_00727C80(subq(self), flag);
    ext_007283B0(subq(self));

    // Secondary flag: config +0x158 set and config +0x15C object not ok.
    int32_t secondary = 0;
    {
        uint8_t* cfg3 = lift_field<uint8_t*>(self, 0xB4);
        if (lift_field<uint8_t>(cfg3, 0x158) != 0) {
            secondary = ext_006B9950(cfg3 + 0x15c) ? 0 : 1;
        }
    }
    ext_007275F0(subq(self), mem_00AAD300);
    ext_00727C80(subq(self), secondary & 0xff);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAD2F0);
    ext_00728410(subq(self));

    // Temporary 0x4C object initialised with 100.
    alignas(8) uint8_t tmp4c[0x4c];
    ext_006B9DA0(tmp4c, 100);

    ext_00724BF0(subq(self), mem_00AACD0C);
    int32_t r2 = ext_006C2860(ext_006BC370(argA, 1));
    ext_007275F0(subq(self), mem_00AAD264);
    ext_00727C80(subq(self), r2);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAD250);
    ext_00727C80(subq(self), 0);
    ext_007283B0(subq(self));
    int32_t r3 = ext_00715550(argA);
    ext_007275F0(subq(self), mem_00AAA374);
    ext_00727C80(subq(self), r3);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAA380);
    ext_00727C80(subq(self), 0);
    ext_007283B0(subq(self));
    int32_t r4 = ext_00715550(argA);
    ext_007275F0(subq(self), mem_00AAD21C);
    ext_00727C80(subq(self), r4);
    ext_007283B0(subq(self));
    ext_007275F0(subq(self), mem_00AAD214);
    ext_00727C80(subq(self), argB);
    ext_007283B0(subq(self));
    ext_007284D0(subq(self));
    ext_007283B0(subq(self));
    int32_t r5 = ext_006BC7B0(argA);
    ext_0072FB20(self, r5);
    ext_007275F0(subq(self), mem_00AAD2D0);
    ext_00728410(subq(self));
    ext_007275F0(subq(self), mem_00AACD0C);
    ext_00727C80(subq(self), 0x65);
    ext_007283B0(subq(self));
    int32_t r6 = ext_006BC960(argA);
    ext_007275F0(subq(self), mem_00AAD2C8);
    ext_007279A0(subq(self), r6);
    ext_007283B0(subq(self));

    ext_006BC970(argA, arr);

    // Iterate the filled array: skip entries matching mem_00AA8CB0, process the rest.
    int32_t n = lift_field<int32_t>(arr, 0);
    for (int32_t i = 0; i < n; ++i) {
        void** data = lift_field<void**>(arr, 0x10);
        void* elem = data[i];
        if (ext_006BA660(elem, mem_00AA8CB0) == 0) {
            continue;
        }
        void* m = ext_006BCEE0(argA, elem);
        if (m == nullptr) {
            continue;
        }
        if (lift_field<uint8_t>(m, 0xE4) == 0) {
            continue;
        }

        ext_007275F0(subq(self), mem_00AAD2C0);
        int32_t r7 = ext_006E7460(m);
        ext_007279A0(subq(self), r7);
        ext_00728410(subq(self));

        uint8_t* p98 = static_cast<uint8_t*>(m) + 0x98;
        if (!ext_006B9950(p98)) {
            int32_t r8 = ext_006E7460(p98);
            ext_007275F0(subq(self), mem_00AAD2A8);
            ext_007279A0(subq(self), r8);
            ext_007283B0(subq(self));
        }

        {
            // 16-byte by-value copy from m+0xE8.
            uint8_t* src = static_cast<uint8_t*>(m) + 0xE8;
            int32_t s0 = lift_field<int32_t>(src, 0);
            int32_t s1 = lift_field<int32_t>(src, 4);
            int32_t s2 = lift_field<int32_t>(src, 8);
            int32_t s3 = lift_field<int32_t>(src, 12);
            ext_007275F0(subq(self), mem_00AAD29C);
            ext_00728200(subq(self), s0, s1, s2, s3);
            ext_007283B0(subq(self));
        }
        {
            // 16-byte by-value copy from m+0xF8.
            uint8_t* src = static_cast<uint8_t*>(m) + 0xF8;
            int32_t s0 = lift_field<int32_t>(src, 0);
            int32_t s1 = lift_field<int32_t>(src, 4);
            int32_t s2 = lift_field<int32_t>(src, 8);
            int32_t s3 = lift_field<int32_t>(src, 12);
            ext_007275F0(subq(self), mem_00AAD28C);
            ext_00728200(subq(self), s0, s1, s2, s3);
            ext_007283B0(subq(self));
        }

        if (ext_006F9DA0(m) != 0) {
            int32_t r10 = ext_006F9DA0(m);
            ext_0072F760(self, r10);
        }
        ext_007284D0(subq(self));
        ext_007283B0(subq(self));
    }

    ext_007284D0(subq(self));
    ext_007283B0(subq(self));
    ext_007284D0(subq(self));
    ext_007283B0(subq(self));
    ext_00725940(subq(self));

    // Release array elements (walk backwards), then reset the array.
    int32_t cnt = lift_field<int32_t>(arr, 0);
    void** data2 = lift_field<void**>(arr, 0x10);
    while (cnt != 0) {
        --cnt;
        void* e = data2[cnt];
        if (e != nullptr) {
            ext_006B9D70(e);
            ext_006A5C5C(e);
        }
    }
    ext_006D2250(arr);
    ext_006D2160(arr);
    return true;
}
} // namespace lift_00755D70

// [0x00754760]
namespace lift_00754760 {
// @name initAndRegisterDynamicArrays
// @class ObjLoader
// @summary Allocates two DynamicArray objects (element sizes 0x20 and 0x04), inserts two zero elements into the second, and registers both in two StringMaps under key.
// @field DynamicArray +0x00 int32_t count
// @field DynamicArray +0x14 void* ptr_to_0x10


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append

bool __stdcall fn_00754760(const char* key, void* map1, void* map2) {
    void* arr1 = ext_006A5C62(0x18);
    if (arr1 != nullptr) {
        ext_006D2130(arr1, 0x10, 0x20);
        lift_field<void*>(arr1, 0x14) = static_cast<uint8_t*>(arr1) + 0x10;
    }

    void* arr2 = ext_006A5C62(0x18);
    if (arr2 != nullptr) {
        ext_006D2130(arr2, 0x10, 0x04);
        lift_field<void*>(arr2, 0x14) = static_cast<uint8_t*>(arr2) + 0x10;
    }

    if (arr1 == nullptr || arr2 == nullptr) {
        return false;
    }

    uint32_t zero = 0;
    ext_006D2170(arr2, lift_field<int32_t>(arr2, 0x00), &zero);
    zero = 0;
    ext_006D2170(arr2, lift_field<int32_t>(arr2, 0x00), &zero);

    ext_00782D90(map1, key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arr1)));
    ext_00782D90(map2, key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arr2)));
    return true;
}
} // namespace lift_00754760

// [0x00759B50] sub_00759B50 (272 bytes)
namespace lift_00759B50 {
// Known callees. Thiscall receivers are passed as the first argument.
// Known callee 0x006D3DB0: Unknown::appendVirtualResultToArray_006D3DB0 (Calls virtual slot 0x68 on self; if it returns non-null, appends the result to the DynamicArray at +0x184 and returns it.)
extern int32_t ext_006D3DB0(void* self); // FBXIO::appendVirtualResultToArray_006D3DB0
// Known callee 0x0072CBF0: Unknown::ctor_0072CBF0 (Constructs object by calling base constructor, initializing array at +0xF0 and subobjects at +0x108 and +0x15C, setting vtable 0x9969F0, and resetting state.)
extern void* ext_0072CBF0(void* self); // ctor_0072CBF0
// Known callee 0x0072CEF0: Unknown::SetArray1A9Element (Stores a byte into slot [index] of a 13-entry byte array at this+0x1A9; out-of-range indices are ignored.)
extern void ext_0072CEF0(void* self, int32_t index, uint8_t value); // SetArray1A9Element
// Known callee 0x006D6EF0: Unknown::initAndDispatch_006D6EF0 (Builds a helper object from this+0xA8; if arg1 and arg2 are nonzero, stores arg1 in this+0xAC and runs the setup path, otherwise reports an error code through ext_006E7440 on this+4. Returns the setup result (al).)
extern uint8_t ext_006D6EF0(void* self, DWORD arg1, DWORD arg2, DWORD arg3); // FbxExporter::initAndDispatch_006D6EF0
// Known callee 0x006D5110: Unknown::removeValueOrDefault_006D5110 (Searches the DynArray at +0x184 for value; if found removes it, releases it via vtable slot 3 and returns true; otherwise calls the helper at +0x1c4 with 0 and returns false.)
extern bool ext_006D5110(void* self, DWORD value); // FBXIO::removeValueOrDefault_006D5110
// Known callee 0x0072CD20: Unknown::Destruct0072CD20 (Destructor that destroys an array of 3-field elements at +0xf0, frees the array buffer, destroys two member objects at +0x15c and +0x108, and calls the base destructor.)
extern void ext_0072CD20(void* self); // Destruct0072CD20

// @name FbxExporter::appendPrepareAndRemove_00759B50
// @class FbxExporter
// @summary Appends the virtual result of this+4 to its array, builds a temporary object with 13-byte table entries 0,1,2,5,6,7,9,10,12 zeroed, dispatches it with arg1+0xB8 and this+0xAC, removes the appended value from this+4, then destroys the temporary.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC uint32_t field_0xAC
void fn_00759B50(void* self, void* arg1) {
    // Temporary object living in the original stack frame (0x1d0 bytes max).
    // The original SEH frame (try-state + cleanup) is not reproduced; the
    // destructor is called explicitly on the normal path.
    alignas(8) uint8_t tmp[0x1d0];

    void* sub = lift_field<void*>(self, 0x04);
    uint32_t appended = static_cast<uint32_t>(ext_006D3DB0(sub));
    void* appendedPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(appended));

    ext_0072CBF0(tmp);

    static constexpr int32_t kZeroedIndices[] = {0, 1, 2, 5, 6, 10, 7, 9, 12};
    for (int32_t idx : kZeroedIndices) {
        ext_0072CEF0(tmp, idx, 0);
    }

    uint32_t ac = lift_field<uint32_t>(self, 0xAC);
    // arg1 is an unknown object; its +0xB8 slot is read as a DWORD.
    uint32_t arg1Val = lift_field<uint32_t>(arg1, 0xB8);
    ext_006D6EF0(appendedPtr, arg1Val,
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(tmp)), ac);

    // this+4 is re-read after the dispatch call, as in the original.
    ext_006D5110(lift_field<void*>(self, 0x04), appended);

    ext_0072CD20(tmp);
}
} // namespace lift_00759B50

// [0x0075C720] sub_0075C720 (288 bytes)
namespace lift_0075C720 {
// Known callee 0x006A73CC: thunk_MSVCR80__CIfmod (IAT jump thunk forwarding to MSVCR80!_CIfmod.)
extern void ext_006A73CC(); // thunk_MSVCR80__CIfmod
extern double mem_00993CC0; // .rdata double 360
extern double mem_00993C78; // .rdata double 180

// @name Geometry::compareAnglesModulo360Near
// @class Geometry
// @summary Compares two 3-component angle vectors modulo 360 with tolerance eps; returns 1 when they differ by more than eps in a wrapped sense, otherwise 0.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x08 double field_0x08
// @field Unknown +0x10 double field_0x10
int fn_0075C720(const double* a, const double* b, double eps) {
    // Raw component differences: if all are within eps, the vectors are equal -> 0.
    const double raw0 = std::fabs(a[0] - b[0]);
    const double raw1 = std::fabs(a[1] - b[1]);
    const double raw2 = std::fabs(a[2] - b[2]);
    if (!(raw0 > eps) && !(raw1 > eps) && !(raw2 > eps)) {
        return 0;
    }

    // Reduce each component modulo 360.
    const double period = mem_00993CC0;
    const double half = mem_00993C78;
    const double fa0 = std::fmod(a[0], period);
    const double fa1 = std::fmod(a[1], period);
    const double fa2 = std::fmod(a[2], period);
    const double fb0 = std::fmod(b[0], period);
    const double fb1 = std::fmod(b[1], period);
    const double fb2 = std::fmod(b[2], period);

    // Wrapped distance checks against 180 (component 1 uses a sum, as in the original).
    const double e0 = std::fabs(std::fabs(fa0 - fb0) - half);
    const double e1 = std::fabs(std::fabs(fb1 + fa1) - half);
    const double e2 = std::fabs(std::fabs(fa2 - fb2) - half);

    if (e0 > eps || e1 > eps || e2 > eps) {
        return 1;
    }
    return 0;
}
} // namespace lift_0075C720

// [0x00751230] sub_00751230 (290 bytes)
namespace lift_00751230 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; used as allocator for the 0x4D8-byte buffer.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Callee 0x007515F0: sub_007515F0 (176B, not lifted yet). Thiscall: self in ecx, 2 stack args (key out-pointer, buffer), callee-cleans. Returns bool in al.
extern uint8_t ext_007515F0(void* self, int32_t* key_out, void* buf); // readLineFromFile
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; used as deallocator for the buffer.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// MSVCR80 IAT slots referenced via call dword ptr [slot].
extern uint32_t mem_00925184;  // ftell
extern uint32_t mem_0092521C;  // sscanf
extern uint32_t mem_009252C4;  // fseek

// @name ObjLoader::readKeyedRecordBlock
// @class ObjLoader
// @summary Allocates a 0x4D8-byte buffer and reads keyed records from the FILE* at +0xAC until a zero key; known keys (10, 18, 30) sscanf into a1-a3 (8-byte outs) and key 70 into a4 (4-byte out). Seeks the file back to the start of the terminating record and returns true, or frees the buffer and returns false on read failure.
// @field Unknown +0xAC FILE* field_0xAC
bool fn_00751230(void* self, void* a1, void* a2, void* a3, void* a4) {
    using ftell_fn = long (*)(FILE*);
    using fseek_fn = int (*)(FILE*, long, int);
    using sscanf_fn = int (*)(const char*, const char*, ...);

    auto ftell_ptr = reinterpret_cast<ftell_fn>(static_cast<uintptr_t>(mem_00925184));
    auto fseek_ptr = reinterpret_cast<fseek_fn>(static_cast<uintptr_t>(mem_009252C4));

    FILE* file = lift_field<FILE*>(self, 0xAC);
    void* buf = ext_006A5C62(0x4D8);
    long pos = ftell_ptr(file);

    lift_field<uint32_t>(a1, 0) = 0;
    lift_field<uint32_t>(a1, 4) = 0;
    lift_field<uint32_t>(a2, 0) = 0;
    lift_field<uint32_t>(a2, 4) = 0;
    lift_field<uint32_t>(a3, 0) = 0;
    lift_field<uint32_t>(a3, 4) = 0;
    lift_field<uint32_t>(a4, 0) = 0;

    int32_t key = 0;
    if (!ext_007515F0(self, &key, buf)) {
        ext_006A5C5C(buf);
        return false;
    }

    if (key != 0) {
        auto sscanf_ptr = reinterpret_cast<sscanf_fn>(static_cast<uintptr_t>(mem_0092521C));
        const char* fmt_a = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAE640));
        const char* fmt_b = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA86A4));
        do {
            pos = ftell_ptr(file);
            // Jump-table dispatch: byte table at 0x751368 (indices 0..60 for keys 10..70) maps
            // keys 10/18/30 -> cases 0/1/2 and key 70 -> case 3; all other keys take the no-op entry.
            switch (key) {
                case 10:
                    sscanf_ptr(static_cast<const char*>(buf), fmt_a, a1);
                    break;
                case 18:
                    sscanf_ptr(static_cast<const char*>(buf), fmt_a, a2);
                    break;
                case 30:
                    sscanf_ptr(static_cast<const char*>(buf), fmt_a, a3);
                    break;
                case 70:
                    sscanf_ptr(static_cast<const char*>(buf), fmt_b, a4);
                    break;
                default:
                    break;
            }
            if (!ext_007515F0(self, &key, buf)) {
                ext_006A5C5C(buf);
                return false;
            }
        } while (key != 0);
    }

    fseek_ptr(file, pos, 0);
    ext_006A5C5C(buf);
    return true;
}
} // namespace lift_00751230

// [0x00755030]
namespace lift_00755030 {
// @name findFirstFlaggedSingleChild
// @summary Walks single-child nodes starting from node's subobject until a node with flag +0x4CC set is found, or returns nullptr.


extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, uint32_t index); // invokeIndexedChildEntry_006C28D0
extern uint8_t __thiscall ext_006C59F0(void* self, uint8_t checkChildren); // hasFlagOrChildFlag_006C59F0
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA320(void* self, const char* control, uint32_t startPos); // String::findFirstOf
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern uint32_t mem_00925284;
extern uint32_t mem_00B60428;
extern uint32_t mem_00B6042C;
extern double mem_00B60420;

extern void* __stdcall fn_00755030(void* node) {
    if (ext_006C2860(ext_006BC370(node), 0) != 1) {
        return nullptr;
    }

    void* cur = ext_006C28D0(ext_006BC370(node), 0);
    while (!ext_006C59F0(cur, 0)) {
        if (ext_006C2860(cur, 0) != 1) {
            return nullptr;
        }
        cur = ext_006C28D0(cur, 0);
    }
    return cur;
}

extern uint8_t __thiscall fn_007550A0(void* self, void* node, void* outStr) {
    uint8_t ok = 1;
    uint8_t tmpStr[0x40]{};
    ext_006B9D80(tmpStr, ext_006BADB0(node));

    if (ext_006BA320(tmpStr, reinterpret_cast<const char*>(0x00AAE890), 0) != -1) {
        ext_006BA220(outStr, reinterpret_cast<const char*>(0x00AAD1BC));
        ext_006BA1C0(outStr, tmpStr);
        ok = 0;
    }

    int32_t count = ext_006C2860(node, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006C28D0(node, static_cast<uint32_t>(i));
        auto vfn = *reinterpret_cast<uint8_t (__thiscall**)(void*, void*, void*)>(
            *reinterpret_cast<uintptr_t*>(self) + 0x1c);
        if (!vfn(self, child, outStr)) {
            ok = 0;
        }
    }

    ext_006B9D70(tmpStr);
    return ok;
}

extern void fn_00755190() {
    const uint32_t* huge = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B60428 = huge[0];
    mem_00B6042C = huge[1];
}

extern void fn_007551C0() {
    const double* huge = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B60420 = -(*huge);
}
} // namespace lift_00755030

// [0x007513B0]
namespace lift_007513B0 {
// @name ObjLoader::seekSection
// @class ObjLoader
// @summary Seeks or scans a token stream for a matching section/key name
// @field Class +0xAC void* file_ptr
// @field Class +0x100 uint32_t cached_offset


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, uint32_t* token_type, char* buf); // readLineFromFile

extern uint32_t mem_009252C4;

extern uint8_t __thiscall fn_007513B0(void* self, const char* target_name) {
    char* buf = static_cast<char*>(ext_006A5C62(0x4D8));
    uint32_t token_type = 0;

    uint32_t offset = lift_field<uint32_t>(self, 0x100);
    if (offset != 0) {
        using fseek_fn = int(__cdecl*)(void*, uint32_t, int);
        void* file_ptr = lift_field<void*>(self, 0xAC);
        reinterpret_cast<fseek_fn>(mem_009252C4)(file_ptr, offset, 0);
    } else {
        while (true) {
            if (!ext_007515F0(self, &token_type, buf)) {
                ext_006A5C5C(buf);
                return 0;
            }
            if (token_type != 0) {
                continue;
            }
            if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE810)) != 0) {
                continue;
            }
            if (!ext_007515F0(self, &token_type, buf)) {
                ext_006A5C5C(buf);
                return 0;
            }
            if (token_type != 2) {
                continue;
            }
            if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE800)) == 0) {
                break;
            }
        }
    }

    while (true) {
        if (!ext_007515F0(self, &token_type, buf)) {
            ext_006A5C5C(buf);
            return 0;
        }
        if (token_type != 0) {
            continue;
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE818)) == 0) {
            ext_006A5C5C(buf);
            return 0;
        }
        if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE868)) != 0) {
            continue;
        }

        while (true) {
            if (!ext_007515F0(self, &token_type, buf)) {
                ext_006A5C5C(buf);
                return 0;
            }
            if (token_type == 2) {
                if (std::strcmp(buf, target_name) == 0) {
                    ext_006A5C5C(buf);
                    return 1;
                }
                break;
            }
            if (token_type != 0) {
                continue;
            }
            if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE834)) == 0) {
                ext_006A5C5C(buf);
                return 0;
            }
            break;
        }
    }
}
} // namespace lift_007513B0

// [0x0075B430] sub_0075B430 (128 bytes)
namespace lift_0075B430 {
// Known callee 0x006EF8D0: sub_006EF8D0 (7-byte helper, takes arg in ecx, returns byte in al.)
extern uint8_t ext_006EF8D0(void* arg); // getByteField0x160
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
// Known callee 0x00727C80: Unknown::writeInt32_00727C80 (Writes a 32-bit integer value to the stream in text or binary mode, updating counts and error state.)
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x006C2F40: sub_006C2F40 (Getter returning int32_t field at offset +0x164.)
extern int32_t ext_006C2F40(void* self); // getField_0x164

// String constants referenced by the original asm.
extern const char mem_00AAD91C[];
extern const char mem_00AAD910[];

// @name FbxExporter::emitFlagAndValue_0075B430
// @class FbxExporter
// @summary Runs a flag helper on arg, emits the flag and then the getter value of arg through the subobject at this+0xAC+4, bracketed by two string records; returns true.
// @field Unknown +0xAC void* subobject
bool fn_0075B430(void* self, void* arg) {
    const uint8_t flag = ext_006EF8D0(arg);

    void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAD91C);
    ext_00727C80(target, static_cast<int32_t>(flag));
    ext_007283B0(target);

    const int32_t value = ext_006C2F40(arg);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAD910);
    ext_00727C80(target, value);
    ext_007283B0(target);

    return true;
}
} // namespace lift_0075B430

// [0x007573E0]
namespace lift_007573E0 {
// @name FbxExporter::emitRecordBlock_007573E0
// @class FbxExporter
// @summary Emits a fixed sequence of string/int records to the stream at +0xAC+0x4, then fetches a 32-byte block via the argument and writes it as four doubles.
// @field Unknown +0xAC void* field_0xAC

extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void* __thiscall ext_006BC7D0(void* self, void* out); // getField_0x6C
extern void __thiscall ext_006E85D0(void* self); // copyBlockFromPointerField
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AAD4B8[];
extern const char mem_00AACD0C[];
extern const char mem_00AAD4A4[];

extern void __thiscall fn_007573E0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    uint32_t buf[8] = {};

    ext_007275F0(getTarget(), mem_00AAD4B8);
    ext_00728410(getTarget());
    ext_007275F0(getTarget(), mem_00AACD0C);
    ext_00727C80(getTarget(), 0x65);
    ext_007283B0(getTarget());
    ext_007275F0(getTarget(), mem_00AAD4A4);

    void* blk = ext_006BC7D0(arg, buf);
    ext_006E85D0(blk);

    // Four 64-bit doubles, each formed from consecutive dword pairs (low, high).
    for (int i = 0; i < 8; i += 2) {
        uint64_t bits = (static_cast<uint64_t>(buf[i + 1]) << 32) | buf[i];
        ext_00727FE0(getTarget(), std::bit_cast<double>(bits));
    }

    ext_007283B0(getTarget());
    ext_007284D0(getTarget());
    ext_007283B0(getTarget());

    ext_006D80A0(buf);
}
} // namespace lift_007573E0

// [0x00757180]
namespace lift_00757180 {
// @name FbxExporter::emitRecordBlock_00757180
// @class FbxExporter
// @summary Emits a fixed sequence of string/int/double records to the stream at +0xAC+0x4, sourcing values from the argument object via getters and copying a 32-byte block for four doubles (last one is constant 1.0).
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void* __thiscall ext_006BC7D0(void* self); // getField_0x6C
extern uint8_t __thiscall ext_006E8610(void* self); // GetByteAtIndirect20
extern uint32_t __thiscall ext_006E86B0(void* self); // GetVtableSlot3
extern double __thiscall ext_006E86E0(void* self); // getInnerDouble60
extern double __thiscall ext_006E8740(void* self); // GetIndirectDouble50
extern double __thiscall ext_006E8780(void* self); // GetIndirectDoublePlus58
extern void* __thiscall ext_006E8670(void* self, void* dest); // FbxExporter::copyIndirectBlock32
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AAD510[];
extern const char mem_00AAD504[];
extern const char mem_00AAD4FC[];
extern const char mem_00AAD4F0[];
extern const char mem_00AAD4E4[];
extern const char mem_00AAD4DC[];
extern const char mem_00AAD4D0[];

extern void __thiscall fn_00757180(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    uint32_t buf[8] = {};
    auto dbl = [&buf](int i) -> double {
        uint64_t bits = (static_cast<uint64_t>(buf[i + 1]) << 32) | buf[i];
        return std::bit_cast<double>(bits);
    };

    ext_007275F0(target(), mem_00AAD510);
    ext_00728410(target());

    uint8_t flag = ext_006E8610(ext_006BC7D0(arg));
    ext_007275F0(target(), mem_00AAD504);
    ext_00727C80(target(), flag);
    ext_007283B0(target());

    uint32_t count = ext_006E86B0(ext_006BC7D0(arg));
    ext_007275F0(target(), mem_00AAD4FC);
    ext_00727C80(target(), static_cast<int32_t>(count));
    ext_007283B0(target());

    double d0 = ext_006E86E0(ext_006BC7D0(arg));
    ext_007275F0(target(), mem_00AAD4F0);
    ext_00727FE0(target(), d0);
    ext_007283B0(target());

    double d1 = ext_006E8740(ext_006BC7D0(arg));
    ext_007275F0(target(), mem_00AAD4E4);
    ext_00727FE0(target(), d1);
    ext_007283B0(target());

    double d2 = ext_006E8780(ext_006BC7D0(arg));
    ext_007275F0(target(), mem_00AAD4DC);
    ext_00727FE0(target(), d2);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AAD4D0);
    void* blk = ext_006BC7D0(arg);
    ext_006E8670(blk, buf);

    ext_00727FE0(target(), dbl(0));
    ext_00727FE0(target(), dbl(2));
    ext_00727FE0(target(), dbl(4));
    ext_00727FE0(target(), 1.0);
    ext_007283B0(target());
    ext_007284D0(target());
    ext_007283B0(target());

    ext_006D80A0(buf);
}
} // namespace lift_00757180

// [0x0075E200] sub_0075E200 (96 bytes)
namespace lift_0075E200 {
extern void ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const void* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

// String constants referenced by the original asm.
extern const char mem_00AA8E24[];
extern const char mem_00AAD0D0[];
extern const char mem_00AAEB08[];
extern const char mem_00AAC354[];

// @name emitTwoStringRecords_0075E200
// @summary Emits two string-record pairs through the subobject at this+0xAC+4, each followed by a conditional refresh; returns true.
// @field Unknown +0xAC void* subobject
bool fn_0075E200(void* self, uint32_t /*stack_arg_popped_by_callee*/) {
    void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AA8E24);
    ext_007279A0(target, mem_00AAD0D0);
    ext_007283B0(target);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAEB08);
    ext_007279A0(target, mem_00AAC354);
    ext_007283B0(target);

    return true;
}
} // namespace lift_0075E200

// [0x0075B350] sub_0075B350 (80 bytes)
namespace lift_0075B350 {
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
extern int32_t __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x007279A0: Unknown::writeString_007279A0 (Writes a string to the output stream in text or binary mode, updating line column/chunk stats and checking for stream errors.)
extern void __thiscall ext_007279A0(void* self, int32_t val); // writeString_007279A0
// Known callee 0x00728410: Unknown::advanceFieldEntry (If the sub-object at +0xef0 has a negative value and the stream at +0x10 is ready, advances entry counters, writes separators and optionally flags state.)
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern int mem_00AAD264;

// @name Class_0073xxxx::emitModelRecord_0075B350
// @class Class_0073xxxx
// @summary Serializes the "Model" tag into the sub-object at +0xAC+4, forwards the argument through the this-adjust thunk, writes the result as a string, then advances the field entry. Returns true.
// @field Unknown +0xAC void* subobject
bool fn_0075B350(void* self, void* arg) {
    void* sub = lift_field<void*>(self, 0xAC);
    void* target = static_cast<uint8_t*>(sub) + 4;

    ext_007275F0(target, reinterpret_cast<const void*>(&mem_00AAD264));

    int32_t val = ext_006BADB0(arg);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007279A0(target, val);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_00728410(target);

    return true;
}
} // namespace lift_0075B350

// [0x0075D2E0] sub_0075D2E0 (128 bytes)
namespace lift_0075D2E0 {
// Known callee 0x006C2860: countChildNodes (Counts the node's child entries (resolved via global state or directly) and optionally recurses into each child.)
extern int32_t ext_006C2860(void* self, uint32_t recursive); // countChildNodes
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void ext_007275F0(void* self, const char* text); // serializeStringRecord_007275F0
// Known callee 0x006C28D0: Unknown::invokeIndexedChildEntry_006C28D0 (Fetches a child object via vfunc +0x0C, validates an indexed 12-byte slot against a global key, and forwards the matched node's payload to ext_006C1B30; returns 0 on any miss.)
extern void* ext_006C28D0(void* self, uint32_t index); // invokeIndexedChildEntry_006C28D0
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x007279A0: Unknown::writeString_007279A0 (Writes a string to the output stream in text or binary mode, updating line column/chunk stats and checking for stream errors.)
extern void ext_007279A0(void* self, void* text); // writeString_007279A0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern const char mem_00AAD8F4[];

// @name Class_0073xxxx::emitChildrenRecords_0075D2E0
// @class Class_0073xxxx
// @summary Emits the "Children" key through the stream at +0xAC, writes one string record per child node, refreshes stream state, and returns true.
// @field Unknown +0xAC void* field_0xAC
uint8_t fn_0075D2E0(void* self, void* node) {
    if (ext_006C2860(node, 0) == 0) {
        return 1;
    }

    void* stream = lift_field<void*>(self, 0xAC);
    ext_007275F0(static_cast<char*>(stream) + 4, mem_00AAD8F4);

    int32_t i = 0;
    if (ext_006C2860(node, 0) > 0) {
        do {
            void* child = ext_006C28D0(node, static_cast<uint32_t>(i));
            void* text = ext_006BADB0(child);
            ext_007279A0(static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4, text);
            ++i;
        } while (i < ext_006C2860(node, 0));
    }

    ext_007283B0(static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4);
    return 1;
}
} // namespace lift_0075D2E0

// [0x0075F4A0] sub_0075F4A0 (224 bytes)
namespace lift_0075F4A0 {
extern void ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const void* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern int64_t ext_006E9AE0(void* self); // FbxExporter::GetChildFloatAsInt64

// String constants referenced by the original asm.
extern const char mem_00AAEB1C[];
extern const char mem_00AAEB14[];
extern const char mem_00AACD0C[];
extern const char mem_00AA8E74[];
extern const char mem_00AA873C[];
extern const char mem_00AAD450[];
extern const char mem_00AACD68[];

// @name emitMixedRecords_0075F4A0
// @summary Emits five string records and three int32 records through the subobject at this+0xAC+4, each followed by a conditional refresh; the middle int record uses the value derived from the stack argument; returns true.
// @field Unknown +0xAC void* subobject
bool fn_0075F4A0(void* self, void* arg) {
    void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAEB1C);
    ext_007279A0(target, mem_00AAEB14);
    ext_007283B0(target);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AACD0C);
    ext_00727C80(target, 0x64);
    ext_007283B0(target);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AA8E74);
    ext_007279A0(target, mem_00AA873C);
    ext_007283B0(target);

    int32_t derived = static_cast<int32_t>(ext_006E9AE0(arg));

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AAD450);
    ext_00727C80(target, derived);
    ext_007283B0(target);

    target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(target, mem_00AACD68);
    ext_00727C80(target, 0x64);
    ext_007283B0(target);

    return true;
}
} // namespace lift_0075F4A0

// [0x00759C60] sub_00759C60 (224 bytes)
namespace lift_00759C60 {
// Known callee 0x006BC730: sub_006BC730 (Getter returning int32_t field at offset +0x54.)
extern int32_t ext_006BC730(void* self); // getField_0x54
// Callee 0x006BC740: sub_006BC740 (32B, unlifted) - ecx = arg, one stack int32 index, returns object pointer.
extern void* ext_006BC740(void* self, int32_t index); // getItemAt0x64
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0
extern void ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
// Known callee 0x006BADB0: sub_006BADB0 (This-adjustor thunk: adjusts `this` by +0x4 and tail-calls sub_006E6340.)
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x0072FD70: Unknown::writeTempValue_0072FD70 (Reads an int32 from a stack-local temporary object and writes it to this, then destroys the temporary.)
extern void ext_0072FD70(void* self, void* temp); // SceneWriter::writeTempValue_0072FD70
// Known callee 0x00728410: Unknown::advanceFieldEntry
extern void ext_00728410(void* self); // advanceFieldEntry
// Known callee 0x00724BF0: Unknown::writeTempStringRecord_00724BF0 (Reads an int32 from a stack-passed temporary object, emits it with the record writers, then destroys the temporary.)
extern void ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
// Known callee 0x00759D40: Unknown::processEntries_00759D40
extern void ext_00759D40(void* self, void* arg); // FbxExporter::processEntries_00759D40
// Known callee 0x007284D0: Unknown::conditionalAdvance_007284D0
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

// Data references from the original asm (string constants pushed/loaded as pointers).
extern const char mem_00AAD3FC[];
extern const char mem_00AAD100[];
extern const char mem_00AAD0F4[];
extern const char mem_00AA8E24[];

// @name FbxExporter::emitEntriesAndRefresh_00759C60
// @class FbxExporter
// @summary Calls the getter on arg, then for each returned index stages a string through the sub-object at this+0xAC+4, calls processEntries and conditional refreshes.
// @field Unknown +0xAC void* field_0xAC
// @field EntryRecord +0x14C uint8_t field_0x14C
void fn_00759C60(void* self, void* arg) {
    const int32_t count = ext_006BC730(arg);
    for (int32_t i = 0; i < count; ++i) {
        void* obj = ext_006BC740(arg, i);

        // Subobject at this+0xAC, offset +4 (reloaded each use, as in the original).
        auto subp = [self]() -> void* {
            return static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xAC)) + 4;
        };

        ext_007275F0(subp(), mem_00AAD3FC);
        // ext_006BADB0 leaves its result in eax; that value is the string argument below.
        void* eax = ext_006BADB0(obj);

        alignas(8) uint8_t temp1[0x4c];
        ext_006B9D80(temp1, static_cast<const char*>(eax));
        ext_0072FD70(subp(), temp1);
        ext_00728410(subp());

        const uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(obj) + 0x14C);
        const char* s = (flag == 0x62) ? mem_00AAD100 : mem_00AAD0F4;

        alignas(8) uint8_t temp2[0x4c];
        ext_006B9D80(temp2, s);
        ext_00724BF0(subp(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E24)), temp2);
        ext_00759D40(self, obj);
        ext_007284D0(subp());
        ext_007283B0(subp());
    }
}
} // namespace lift_00759C60

// [0x00757DC0]
namespace lift_00757DC0 {
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void ext_007279A0(void* self, uint32_t v); // writeString_007279A0

// @name FbxExporter::writeRecordSequence_00757DC0
// @class FbxExporter
// @summary Reads an int32 from arg via ext_006E7460, then writes a fixed sequence of string/int fields and refresh calls to the subobject at this+0xAC+4, plus byte fields from arg at +0x98..+0x9A.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x98 uint8_t field_0x98
// @field Unknown +0x99 uint8_t field_0x99
// @field Unknown +0x9A uint8_t field_0x9A
void fn_00757DC0(void* self, void* arg) {
    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AACD0Cu);
    ext_00727C80(sub, 0xFA);
    ext_007283B0(sub);

    int32_t r1 = ext_006E7460(arg);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD558u);
    ext_007279A0(sub, static_cast<uint32_t>(r1));
    ext_007283B0(sub);

    int32_t r2 = ext_006E7460(static_cast<uint8_t*>(arg) + 0x4C);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD54Cu);
    ext_007279A0(sub, static_cast<uint32_t>(r2));
    ext_007283B0(sub);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AAD53Cu);
    ext_00727C80(sub, static_cast<int32_t>(lift_field<uint8_t>(arg, 0x98)));

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_00727C80(sub, static_cast<int32_t>(lift_field<uint8_t>(arg, 0x99)));

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_00727C80(sub, static_cast<int32_t>(lift_field<uint8_t>(arg, 0x9A)));

    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
}
} // namespace lift_00757DC0

// [0x007596B0]
namespace lift_007596B0 {
extern void* __thiscall ext_006F8A70(void* self); // InitMemberAndSelf
extern uint8_t __thiscall ext_006F8EE0(void* self, int32_t index, void* arg); // FbxExporter::forwardRecordAt_006F8EE0
extern int32_t __thiscall ext_007025B0(void* self); // getField_0x10C
extern uint32_t __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007275F0(void* self, const char* text); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, uint32_t value); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name FbxExporter::dispatchRecordString_007596B0
// @class FbxExporter
// @summary Looks up a record at index in a container and, when it matches expected, emits one of two string records through the subobject at this+0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC

static void emitStringRecord(void* self, uint32_t value, const char* text) {
    void* sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(sub, text);
    ext_007279A0(sub, value);
    ext_007283B0(sub);
}

void __thiscall sub_007596B0(void* self, void* container, int32_t index, int32_t expected) {
    void* rec = nullptr;
    ext_006F8A70(&rec);
    uint8_t probe[0x54] = {};

    if (ext_006F8EE0(container, index, &rec)) {
        if (rec != nullptr && ext_007025B0(rec) == expected) {
            uint32_t value = ext_006BADB0(rec);
            emitStringRecord(self, value, reinterpret_cast<const char*>(0x00AAD728));
        }
        if (!ext_006B9950(probe)) {
            uint32_t value = static_cast<uint32_t>(ext_006E7460(probe));
            emitStringRecord(self, value, reinterpret_cast<const char*>(0x00AAD720));
        }
    }

    ext_006B9D70(probe);
}
} // namespace lift_007596B0

// [0x00759960] sub_00759960 (208 bytes)
namespace lift_00759960 {
// Known callee 0x006F9080: getTableEntryIfNonZero (14-column table lookup at +0x3DCC by (row, col); writes the entry to outValue when non-zero.)
extern bool __thiscall ext_006F9080(void* self, int32_t row, uint32_t* outValue, int32_t col); // getTableEntryIfNonZero
// Known callee 0x007025B0: sub_007025B0 (Getter returning int32_t field at offset +0x10C.)
extern int32_t __fastcall ext_007025B0(void* self); // getField_0x10C
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (quotes/stores a name string and emits a record.)
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
// Known callee 0x00728410: Unknown::advanceFieldEntry (conditionally advances entry counters and writes separators.)
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
// Known callee 0x006F90D0: Unknown::LookupTableEntry (u32 at index idx of the 0x2C-entry table at 0x00AAB3EC, or 0 if out of range.)
extern uint32_t __stdcall ext_006F90D0(int32_t idx); // LookupTableEntry
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (zero-inits the temp, assigns the C string, returns this.)
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x00724BF0: Unknown::writeTempStringRecord_00724BF0 (emits an int32 from a stack temporary, then destroys it.)
extern void __thiscall ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
// Known callee 0x006BADB0: sub_006BADB0 (this-adjustor thunk: this += 4, tail-calls sub_006E6340; returns const char*.)
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x007284D0: Unknown::conditionalAdvance_007284D0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0

// Data references pushed as immediate arguments by the original code.
extern uint8_t mem_00AAD6AC[];
extern uint8_t mem_00AAD720[];
extern uint8_t mem_00AAD728[];

// @name FbxExporter::lookupAndEmitTwoStrings_00759960
// @class FbxExporter
// @summary If table lookup (row, col=1) via a1 yields a non-zero entry whose +0x10C getter equals expected, emits two table-derived strings through the subobject at self->+0xAC+4 and then runs the conditional advance/refresh helpers.
// @field Unknown +0xAC void* field_0xAC
void __thiscall fn_00759960(void* self, void* a1, int32_t row, int32_t expected) {
    // Subobject at self->+0xAC, offset +4 (re-read each use, as the original does).
    auto subobj = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 0x04;
    };
    auto addrOf = [](void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };

    uint32_t entry = 0;
    if (!ext_006F9080(a1, row, &entry, 1)) {
        return;
    }
    if (ext_007025B0(reinterpret_cast<void*>(static_cast<uintptr_t>(entry))) != expected) {
        return;
    }

    ext_007275F0(subobj(), reinterpret_cast<const char*>(mem_00AAD6AC));
    ext_00728410(subobj());

    // First temporary string built from table entry for row.
    const char* s1 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_006F90D0(row)));
    uint8_t temp1[0x48];
    ext_006B9D80(temp1, s1);
    ext_00724BF0(subobj(), addrOf(mem_00AAD720), temp1);
    const char* s2 = ext_006BADB0(temp1);

    // Second temporary string built from the thunk's return value.
    uint8_t temp2[0x48];
    ext_006B9D80(temp2, s2);
    ext_00724BF0(subobj(), addrOf(mem_00AAD728), temp2);

    ext_007284D0(subobj());
    ext_007283B0(subobj());
}
} // namespace lift_00759960

// [0x0075FD20] sub_0075FD20 (272 bytes)
namespace lift_0075FD20 {
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry (Returns the entry at the ordinal-th match in the pointer array at +0x20, or 0 if no match exists.)
extern uint32_t ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
// Known callee 0x00715550: sub_00715550 (Getter returning a pointer to the record whose first dword is the kind; record +0x30 holds an array pointer.)
extern void* ext_00715550(void* self); // getField_0xC
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
// Known callee 0x00727C80: Unknown::writeInt32_00727C80 (Writes a 32-bit integer value to the stream in text or binary mode, updating counts and error state.)
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x007279A0: Unknown::writeString_007279A0 (Writes a string to the output stream in text or binary mode, updating line column/chunk stats and checking for stream errors.)
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
// Known callee 0x006D81F0: sub_006D81F0 (Getter returning int32_t field at offset +0x1C4.)
extern int32_t ext_006D81F0(void* self); // getField_0x1C4

// FindNthMatchingEntry returns the record address as a 32-bit value.
static inline void* entryPtr(void* arg) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006FDF90(arg, 0u, 3u)));
}

// String literals referenced by address from the original asm.
extern const char mem_00AADD14[];
extern const char mem_00AADC60[];
extern const char mem_00AADFC4[];
extern const char mem_00AADFD4[];

// @name emitSelectedEntries_0075FD20
// @summary Looks up a record via FindNthMatchingEntry(arg, 0, 3); by its kind dword emits either a labelled string pair (kind 4), or a labelled string plus per-index int32 list (kind 3). Always returns true.
// @field Unknown +0xAC uint8_t* field_0xAC
bool fn_0075FD20(void* self, void* arg) {
    uint8_t* const thisp = static_cast<uint8_t*>(self);

    if (ext_006FDF90(arg, 0u, 3u) == 0u) {
        return true;
    }
    void* const rec = ext_00715550(entryPtr(arg));
    const int32_t kind = *static_cast<int32_t*>(rec);

    if (kind == 3) {
        uint8_t* const sub = *reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4;
        ext_007275F0(sub, mem_00AADD14);
        ext_007279A0(sub, mem_00AADFD4);
        ext_007283B0(sub);

        const int32_t count = ext_006D81F0(arg);
        ext_007275F0(*reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4, mem_00AADC60);
        for (int32_t i = 0; i < count; ++i) {
            void* const r = ext_00715550(entryPtr(arg));
            uint8_t* const arr = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(r) + 0x30);
            const int32_t value = *reinterpret_cast<int32_t*>(arr + 4 * static_cast<size_t>(i));
            ext_00727C80(*reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4, value);
        }
        ext_007283B0(*reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4);
    } else if (kind == 4) {
        uint8_t* const sub = *reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4;
        ext_007275F0(sub, mem_00AADD14);
        ext_007279A0(sub, mem_00AADFC4);
        ext_007283B0(sub);
    }
    return true;
}
} // namespace lift_0075FD20

// [0x00759A30] sub_00759A30 (288 bytes)
namespace lift_00759A30 {
extern int32_t ext_006BC600(void* self); // getField_0x3C
extern void* ext_006BC610(void* self, int32_t index); // getItemAt0x4c
extern void ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void ext_0072FD70(void* self, void* temp); // SceneWriter::writeTempValue_0072FD70
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_00724BF0(void* self, const char* arg, void* temp); // writeTempStringRecord_00724BF0
extern void ext_00759B50(void* self, void* arg1); // FbxExporter::appendPrepareAndRemove_00759B50
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD3FC[];
extern const char mem_00AAD3EC[];
extern const char mem_00AA8E24[];
extern const char mem_00AAD7E0[];

// @name FbxExporter::emitPreparedEntries_00759A30
// @class FbxExporter
// @summary Iterates over entries from arg, serializes each entry's name and metadata through this+0xAC+4, dispatches appendPrepareAndRemove, and runs conditional refreshes.
// @field Unknown +0xAC void* field_0xAC
int32_t fn_00759A30(void* self, void* arg) {
    const int32_t count = ext_006BC600(arg);
    if (count == 0) {
        return 0;
    }

    auto subp = [self]() -> void* {
        return static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xAC)) + 4;
    };

    for (int32_t i = 0; i < count; ++i) {
        ext_007275F0(subp(), mem_00AAD3FC);

        void* obj1 = ext_006BC610(arg, i);
        void* str = ext_006BADB0(obj1);

        alignas(8) uint8_t temp1[0x4C];
        ext_006B9D80(temp1, static_cast<const char*>(str));
        ext_0072FD70(subp(), temp1);
        ext_00728410(subp());

        alignas(8) uint8_t temp2[0x4C];
        ext_006B9D80(temp2, mem_00AAD3EC);
        ext_00724BF0(subp(), mem_00AA8E24, temp2);

        ext_007275F0(subp(), mem_00AAD7E0);
        ext_00728410(subp());

        void* obj2 = ext_006BC610(arg, i);
        ext_00759B50(self, obj2);

        ext_007284D0(subp());
        ext_007283B0(subp());
        ext_007284D0(subp());
        ext_007283B0(subp());
    }

    return 1;
}
} // namespace lift_00759A30

// [0x0075DB50]
namespace lift_0075DB50 {
// @name serializeValueWithDefault
// @summary Serializes a structured record with a double value (defaulting to 100.0 if null) and metadata fields to the stream at +0xAC.
// @field Unknown +0xAC void* field_0xAC


double __thiscall ext_0071DEA0(uint32_t self);
void __thiscall ext_007275F0(void* self, uint32_t str_va);
void __thiscall ext_007279A0(void* self, uint32_t str_va);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_00727FE0(void* self, double val);
void __thiscall ext_007283B0(void* self);
void __thiscall ext_00728410(void* self);
void __thiscall ext_007284D0(void* self);

extern uint8_t __thiscall fn_0075DB50(void* self, uint32_t arg0) {
    double val = 100.0;
    if (arg0 != 0) {
        val = ext_0071DEA0(arg0);
    }

    auto get_stream = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    void* stream = get_stream();
    ext_007275F0(stream, 0x00AA8E24);
    ext_007279A0(stream, 0x00AA8CC4);
    ext_007283B0(stream);

    stream = get_stream();
    ext_007275F0(stream, 0x00AAEB08);
    ext_007279A0(stream, 0x00AA8CC4);
    ext_007283B0(stream);

    ext_007275F0(get_stream(), 0x00AADB18);
    ext_00728410(get_stream());

    stream = get_stream();
    ext_007275F0(stream, 0x00AACD0C);
    ext_00727C80(stream, 100);
    ext_007283B0(stream);

    stream = get_stream();
    ext_007275F0(stream, 0x00AA9190);
    ext_00727FE0(stream, val);
    ext_007283B0(stream);

    ext_007284D0(get_stream());
    ext_007283B0(get_stream());

    return 1;
}
} // namespace lift_0075DB50

// [0x0075FBC0] sub_0075FBC0 (352 bytes)
namespace lift_0075FBC0 {
extern int32_t ext_006D86C0(void* self); // resolveAndReadDword
extern void ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t ext_006D81F0(void* self); // getField_0x1C4
extern int32_t ext_006D7A90(void* self); // getField_0x28
extern void* ext_006FDF70(void* self, int32_t arg1); // getItemAt0x20
extern int32_t ext_006BC380(void* self); // getField_0x8
extern int32_t ext_006FD980(void* self, int32_t arg1); // countClampedUniqueElements
extern int32_t ext_006D8680(void* self); // GetValueIfTypeOneOrTwo
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80

extern const char mem_00AADFEC[];
extern const char mem_00AADFCC[];
extern const char mem_00AADFD4[];
extern const char mem_00AADFE0[];
extern const char mem_00AADC04[];

// @name emitMaterialAssignation_0075FBC0
// @summary Emits MaterialAssignation mode ("ByVertice", "ByPolygon", or "AllSame") and the Materials int32 array for the given object. Always returns true.
// @field Unknown +0xAC uint8_t* field_0xAC
bool fn_0075FBC0(void* self, void* arg) {
    uint8_t* const thisp = static_cast<uint8_t*>(self);
    uint8_t* const sub = *reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4;

    const int32_t mode = ext_006D86C0(arg);
    const char* mode_str = mem_00AADFCC;
    int32_t count = 1;

    if (mode == 1) {
        mode_str = mem_00AADFE0;
    } else if (mode == 3) {
        mode_str = mem_00AADFD4;
    }

    ext_007275F0(sub, mem_00AADFEC);
    ext_007279A0(sub, mode_str);
    ext_007283B0(sub);

    if (mode == 1) {
        count = ext_006D7A90(arg);
    } else if (mode == 3) {
        count = ext_006D81F0(arg);
    }

    int32_t kind = 0;
    void* const obj = ext_006FDF70(arg, 0);
    if (obj != nullptr && ext_006BC380(obj) != 0) {
        uint8_t* const inner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006BC380(obj))));
        kind = *reinterpret_cast<int32_t*>(inner + 4);
    }

    ext_007275F0(*reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4, mem_00AADC04);
    for (int32_t i = 0; i < count; ++i) {
        int32_t val = 0;
        if (ext_006FD980(arg, 0) != 0) {
            if ((kind == 1 || kind == 2) && ext_006D8680(arg) != 0) {
                int32_t* const arr = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006D8680(arg))));
                val = arr[i];
            } else {
                val = ext_006FD980(arg, 0) - 1;
            }
        }
        ext_00727C80(*reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4, val);
    }
    ext_007283B0(*reinterpret_cast<uint8_t**>(thisp + 0xAC) + 4);

    return true;
}
} // namespace lift_0075FBC0

// [0x00759540]
namespace lift_00759540 {
extern uint8_t mem_00AAD6AC[];

extern int32_t __cdecl ext_006F7700(uint32_t); // GetGlobalDwordTableEntry
extern int32_t __cdecl ext_006F7710(uint32_t, int32_t); // getTableEntryField0
extern void* __thiscall ext_006F8A70(void*); // InitMemberAndSelf
extern uint8_t __thiscall ext_006F8EE0(void*, int32_t, void*); // FbxExporter::forwardRecordAt_006F8EE0
extern int32_t __thiscall ext_007025B0(void*); // getField_0x10C
extern uint8_t __thiscall ext_006B9950(void*); // RotateTool::initVtable
extern int32_t __cdecl ext_006F7750(uint32_t, int32_t); // getTableEntryField2
extern void __thiscall ext_007275F0(void*, const char*); // serializeStringRecord_007275F0
extern uint32_t __cdecl ext_006F7730(uint32_t, int32_t); // getTableEntryField1
extern void __thiscall ext_007279A0(void*, uint32_t); // writeString_007279A0
extern void __thiscall ext_00728410(void*); // advanceFieldEntry
extern void __thiscall ext_007596B0(void*, void*, int32_t, int32_t); // FbxExporter::dispatchRecordString_007596B0
extern void __thiscall ext_007284D0(void*); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void*); // conditionalRefresh_007283B0
extern void __thiscall ext_006B9D70(void*); // FbxImporter::thunk_detachAndRelease

// @name FbxExporter::serializeMatchingRecords_00759540
// @class FbxExporter
// @summary Iterates over records in arg2, filters by arg1/arg3 or arg4 threshold, and serializes matching entries via the subobject at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_00759540(void* self, void* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4) {
    int32_t count = ext_006F7700(arg2);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        int32_t key = ext_006F7710(arg2, i);
        uint8_t rec[0x50] = {};
        ext_006F8A70(rec);

        uint8_t matched = ext_006F8EE0(arg1, key, rec);
        if (matched != 0) {
            void* sub = *reinterpret_cast<void**>(rec);
            if (sub != nullptr && ext_007025B0(sub) == arg3) {
                matched = 1;
            } else {
                matched = (ext_006B9950(rec + 4) == 0) ? 1 : 0;
            }
        }

        uint8_t fallback = (arg4 != 0 && ext_006F7750(arg2, i) <= 0xFA0) ? 1 : 0;
        if (matched != 0 || fallback != 0) {
            void* serializer = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(serializer, reinterpret_cast<const char*>(mem_00AAD6AC));
            uint32_t val = ext_006F7730(arg2, i);
            ext_007279A0(serializer, val);
            ext_00728410(serializer);
            ext_007596B0(self, arg1, key, arg3);
            ext_007284D0(serializer);
            ext_007283B0(serializer);
        }

        ext_006B9D70(rec + 4);
    }
}
} // namespace lift_00759540

// [0x007597A0]
namespace lift_007597A0 {
extern void __thiscall ext_006F8AF0(void* self); // ResetHeaderState
extern uint8_t __thiscall ext_006F8FB0(void* self, int32_t index, void* dst); // CopyRecordIfActive
extern int32_t __fastcall ext_007025B0(void* self); // getField_0x10C
extern void __thiscall ext_007275F0(void* self, const char* key); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern uint32_t __cdecl ext_006F90D0(int32_t idx); // LookupTableEntry
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name FbxExporter::serializeRecordIfMatching_007597A0
// @class FbxExporter
// @summary Copies an active 9-byte record if its +0x10C field matches arg2, then serializes its name, string, and 5 flag bytes.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_007597A0(void* self, void* arg0, int32_t arg1, int32_t arg2) {
    uint8_t record[12];
    ext_006F8AF0(record);

    if (!ext_006F8FB0(arg0, arg1, record)) {
        return;
    }

    void* record_obj = *reinterpret_cast<void**>(record);
    if (ext_007025B0(record_obj) != arg2) {
        return;
    }

    auto get_serializer = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007275F0(get_serializer(), reinterpret_cast<const char*>(0x00AAD6AC));
    ext_00728410(get_serializer());

    uint32_t entry = ext_006F90D0(arg1);
    uint8_t temp1[0x48];
    ext_006B9D80(temp1, reinterpret_cast<const char*>(static_cast<uintptr_t>(entry)));
    ext_00724BF0(get_serializer(), 0x00AAD720, temp1);

    const char* str = ext_006BADB0(record_obj);
    uint8_t temp2[0x4C];
    ext_006B9D80(temp2, str);
    ext_00724BF0(get_serializer(), 0x00AAD728, temp2);

    static constexpr uintptr_t kFlagKeys[5] = {
        0x00AAD7D0,
        0x00AAD7C8,
        0x00AAD7C0,
        0x00AAD7AC,
        0x00AAD798,
    };
    for (int i = 0; i < 5; ++i) {
        void* serializer = get_serializer();
        ext_007275F0(serializer, reinterpret_cast<const char*>(kFlagKeys[i]));
        ext_00727C80(serializer, static_cast<int32_t>(record[4 + i]));
        ext_007283B0(serializer);
    }

    ext_007284D0(get_serializer());
    ext_007283B0(get_serializer());
}
} // namespace lift_007597A0

// [0x00759EC0]
namespace lift_00759EC0 {
extern int32_t ext_00715550(void* self); // getField_0xC
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_007279A0(void* self, uint32_t v); // writeString_007279A0
extern void* ext_006BC440(void* self, int32_t index); // getItemAt0x1c
extern uint32_t ext_006BADB0(void* self); // thisAdjustor_0x4
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name FbxExporter::writeSequence_00759EC0
// @class FbxExporter
// @summary Serializes a sequence of items from arg to the subobject at this+0xAC+4 if count > 0.
// @field Unknown +0xAC void* field_0xAC
void fn_00759EC0(void* self, void* arg) {
    int32_t count = ext_00715550(arg);
    if (count == 0) {
        return;
    }

    ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD230u);
    ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);

    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(sub, 0x00AACD0Cu);
    ext_00727FE0(sub, 4.0);
    ext_007283B0(sub);

    ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD228u);
    ext_007279A0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAE984u);
    ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);

    for (int32_t i = 0; i < count; ++i) {
        ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD21Cu);
        void* item = ext_006BC440(arg, i);
        uint32_t strVal = ext_006BADB0(item);
        ext_007279A0(lift_field<uint8_t*>(self, 0xAC) + 4, strVal);
        ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);

        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AA8E24u);
        ext_007279A0(sub, 0x00AAA374u);
        ext_007283B0(sub);

        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAD91Cu);
        ext_00727C80(sub, 1);
        ext_007283B0(sub);

        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAE97Cu);
        ext_007279A0(sub, 0x00AAB3D8u);
        ext_007283B0(sub);

        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAE970u);
        ext_007279A0(sub, 0x00AAA374u);
        ext_007283B0(sub);

        ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
    }

    ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
    ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
}
} // namespace lift_00759EC0

// [0x0075C4F0]
namespace lift_0075C4F0 {
// @name serializeNamedAndAngleEntries_0075C4F0
// @summary Serializes named child entries and non-zero 3D angle vectors from arg1 to the writer at self+0xAC.
// @field Unknown +0xAC void* writerBase


void* __thiscall ext_006C2BB0(void* self);
void* __fastcall ext_006BADB0(void* self);
void __thiscall ext_007275F0(void* self, const void* name);
void __thiscall ext_007279A0(void* self, void* str);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_006C2CB0(void* self, void* out);
void __cdecl ext_006D80A0(void);
void* __thiscall ext_006C2E30(void* self, void* out);
int __cdecl ext_0075C720(const double* a, const double* b, double eps);
void __thiscall ext_00727FE0(void* self, double val);
void* __thiscall ext_006C2D30(void* self);

static void write_angle_vec(void* writer, const void* tag, const double* vec) {
    ext_007275F0(writer, tag);
    for (int i = 0; i < 3; ++i) {
        ext_00727FE0(writer, vec[i]);
    }
    ext_007283B0(writer);
}

extern uint8_t __thiscall fn_0075C4F0(void* self, void* arg1) {
    if (ext_006C2BB0(arg1) != nullptr) {
        void* entry = ext_006C2BB0(arg1);
        void* str = ext_006BADB0(entry);
        void* writer = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADAF0));
        ext_007279A0(writer, str);
        ext_007283B0(writer);

        double tmp[3];
        double vec1[3];
        double vec2[3];

        const double* p1 = static_cast<const double*>(ext_006C2CB0(arg1, tmp));
        vec1[0] = p1[0];
        vec1[1] = p1[1];
        vec1[2] = p1[2];
        ext_006D80A0();

        const double* p2 = static_cast<const double*>(ext_006C2E30(arg1, tmp));
        vec2[0] = p2[0];
        vec2[1] = p2[1];
        vec2[2] = p2[2];
        ext_006D80A0();

        const double zero[3] = {0.0, 0.0, 0.0};
        constexpr double eps = 1e-6;

        if (ext_0075C720(vec1, zero, eps) != 0) {
            void* w1 = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            write_angle_vec(w1, reinterpret_cast<const void*>(0x00AADADC), vec1);
        }

        if (ext_0075C720(vec2, zero, eps) != 0) {
            void* w2 = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            write_angle_vec(w2, reinterpret_cast<const void*>(0x00AADAC8), vec2);
        }
    }

    if (ext_006C2D30(arg1) != nullptr) {
        void* entry = ext_006C2D30(arg1);
        void* str = ext_006BADB0(entry);
        void* writer = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(writer, reinterpret_cast<const void*>(0x00AADAB8));
        ext_007279A0(writer, str);
        ext_007283B0(writer);
    }

    return 1;
}
} // namespace lift_0075C4F0

// [0x0075FE30]
namespace lift_0075FE30 {
// @name serializeChannelData_0075FE30
// @summary Serializes channel header, mode, 2D double pairs, and optional int32 array to the output stream.
// @field Unknown +0xAC void* field_0xAC


void __thiscall ext_007275F0(void* self, uint32_t str_va);
void __thiscall ext_00728410(void* self);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_007283B0(void* self);
uint32_t __thiscall ext_006D8520(void* self);
void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index);
void* __thiscall ext_006FC930(void* self);
void __thiscall ext_007279A0(void* self, uint32_t str_va);
int32_t __thiscall ext_006D8550(void* self);
void* __thiscall ext_006D23F0(void* self, uint32_t index);
void __thiscall ext_00727FE0(void* self, double val);
void __thiscall ext_007284D0(void* self);

static inline void* get_stream(void* self) {
    return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

extern uint8_t __thiscall fn_0075FE30(void* self, void* arg0) {
    ext_007275F0(get_stream(self), 0x00AAE0F4u);
    ext_00728410(get_stream(self));
    ext_007275F0(get_stream(self), 0x00AACD0Cu);
    ext_00727C80(get_stream(self), 0xF0);
    ext_007283B0(get_stream(self));

    uint32_t vec_ptr = ext_006D8520(arg0);
    uint32_t mode = 0;
    if (ext_006FDF90(arg0, 0, 5) != nullptr) {
        void* entry = ext_006FDF90(arg0, 0, 5);
        void* data = ext_006FC930(entry);
        mode = *reinterpret_cast<uint32_t*>(data);
    }

    if (vec_ptr == 0 || (mode != 1 && mode != 2)) {
        ext_007275F0(get_stream(self), 0x00AADC2Cu);
        ext_007279A0(get_stream(self), 0x00AAEB2Cu);
        ext_007283B0(get_stream(self));
    } else if (mode == 1) {
        ext_007275F0(get_stream(self), 0x00AADC2Cu);
        ext_007279A0(get_stream(self), 0x00AADFE0u);
        ext_007283B0(get_stream(self));
    } else {
        ext_007275F0(get_stream(self), 0x00AADC2Cu);
        ext_007279A0(get_stream(self), 0x00AADFD4u);
        ext_007283B0(get_stream(self));

        int32_t count = ext_006D8550(arg0);
        ext_007275F0(get_stream(self), 0x00AAE03Cu);

        if (count > 0) {
            uint8_t* ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(vec_ptr));
            for (int32_t i = count; i > 0; --i) {
                double* d0 = reinterpret_cast<double*>(ext_006D23F0(ptr, 0));
                ext_00727FE0(get_stream(self), *d0);
                double* d1 = reinterpret_cast<double*>(ext_006D23F0(ptr, 1));
                ext_00727FE0(get_stream(self), *d1);
                ptr += 0x10;
            }
        }
        ext_007283B0(get_stream(self));

        if (mode == 2) {
            void* entry = ext_006FDF90(arg0, 0, 5);
            void* data = ext_006FC930(entry);
            int32_t n = lift_field<int32_t>(data, 0x20);
            if (n != 0) {
                ext_007275F0(get_stream(self), 0x00AAE048u);
                for (int32_t i = 0; i < n; ++i) {
                    void* e = ext_006FDF90(arg0, 0, 5);
                    void* d = ext_006FC930(e);
                    int32_t* arr = lift_field<int32_t*>(d, 0x30);
                    ext_00727C80(get_stream(self), arr[i]);
                }
                ext_007283B0(get_stream(self));
            }
        }
    }

    ext_007284D0(get_stream(self));
    ext_007283B0(get_stream(self));
    return 1;
}
} // namespace lift_0075FE30

// [0x0075F580]
namespace lift_0075F580 {
// @name emitRecordBlock_0075F580
// @summary Emits a fixed sequence of string, int32, and double records to the stream at +0xAC+0x4 using constants and getters from the argument object.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern uint32_t __thiscall ext_00700970(void* self); // GetIndirectUInt32At98
extern uint8_t __thiscall ext_007008B0(void* self); // getByteViaPtr0x0C_0x1960
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern double* __thiscall ext_00700990(void* self, double* out); // Scene3ds::FillDoubleTripleFromFloatGetters
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern float __thiscall ext_007009E0(void* self); // Scene3ds::GetChainedFloat
extern float __thiscall ext_00700A00(void* self); // Scene3ds::CallChainFromField4
extern float __thiscall ext_00700A20(void* self); // GetChainedFloat
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AABA0C[];
extern const char mem_00AAEB08[];
extern const char mem_00AAE104[];
extern const char mem_00AADFA4[];
extern const char mem_00AAB9D8[];
extern const char mem_00AADF8C[];
extern const char mem_00AA8CEC[];
extern const char mem_00AA8CF4[];
extern const char mem_00AADF98[];
extern const char mem_00AA8D0C[];

extern uint8_t __thiscall fn_0075F580(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    ext_007275F0(target(), mem_00AA8E24);
    ext_007279A0(target(), mem_00AABA0C);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AAEB08);
    ext_007279A0(target(), mem_00AABA0C);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AAE104);
    ext_00727C80(target(), 0x7B);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AADFA4);
    ext_00727C80(target(), 0xCA);
    ext_007283B0(target());

    uint32_t v0 = ext_00700970(arg);
    ext_007275F0(target(), mem_00AAB9D8);
    ext_00727C80(target(), static_cast<int32_t>(v0));
    ext_007283B0(target());

    uint8_t v1 = ext_007008B0(arg);
    ext_007275F0(target(), mem_00AADF8C);
    ext_00727C80(target(), static_cast<int32_t>(v1));
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AA8CEC);
    double vec[4] = {};
    ext_0077FB40(vec);
    ext_00700990(arg, vec);
    ext_00727FE0(target(), vec[0]);
    ext_00727FE0(target(), vec[1]);
    ext_00727FE0(target(), vec[2]);
    ext_007283B0(target());

    float f0 = ext_007009E0(arg);
    ext_007275F0(target(), mem_00AA8CF4);
    ext_00727FE0(target(), static_cast<double>(f0));
    ext_007283B0(target());

    float f1 = ext_00700A00(arg);
    ext_007275F0(target(), mem_00AADF98);
    ext_00727FE0(target(), static_cast<double>(f1));
    ext_007283B0(target());

    float f2 = ext_00700A20(arg);
    ext_007275F0(target(), mem_00AA8D0C);
    ext_00727FE0(target(), static_cast<double>(f2));
    ext_007283B0(target());

    ext_006D80A0(vec);
    return 1;
}
} // namespace lift_0075F580

// [0x007555B0] sub_007555B0 (121 bytes)
namespace lift_007555B0 {
extern bool ext_00774E10(); // FbxExporter::releasePendingSubobjectOrRetry_00774E10
extern void ext_00784640(); // thunk_StructReset_00784720
extern void ext_00754FA0(); // FbxExporter::~FbxExporter

// @name FbxExporter::dtor_007555B0
// @class FbxExporter
// @summary Destructor: sets the Unknown vtable (0x996C10), releases the pending subobject at +0xac if present, destroys the embedded subobjects at +0xd8 and +0xc4, then runs the base destructor ext_00754FA0 on self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xac uint32_t pending_subobject
// @field Unknown +0xc4 uint8_t field_0xc4
// @field Unknown +0xd8 uint8_t field_0xd8
void fn_007555B0(void* self) {
    // Install this class's vtable (32-bit address from the original image).
    lift_field<uint32_t>(self, 0x00) = 0x00996C10u;

    // Release the pending subobject at +0xac, if any.
    if (lift_field<uint32_t>(self, 0xAC) != 0) {
        (void)reinterpret_cast<bool (*)(void*)>(&ext_00774E10)(self);
    }

    // Destroy embedded subobjects, in the original order.
    reinterpret_cast<void (*)(void*)>(&ext_00784640)(static_cast<uint8_t*>(self) + 0xD8);
    reinterpret_cast<void (*)(void*)>(&ext_00784640)(static_cast<uint8_t*>(self) + 0xC4);

    // Chain to the base-class destructor on the whole object.
    reinterpret_cast<void (*)(void*)>(&ext_00754FA0)(self);
}
} // namespace lift_007555B0

// [0x0075F9A0] sub_0075F9A0 (544 bytes)
namespace lift_0075F9A0 {
// Known callee 0x00714570: sub_00714570 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
extern void* ext_00714570(void* self); // InitAndReturnSelf
// Known callee 0x0070E390: sub_0070A1D0 (MSVC scalar deleting destructor.)
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
// Known callee 0x006C7DB0: matrixToEulerAnglesDeg
extern void ext_006C7DB0(void* out_raw, const void* mat_raw); // matrixToEulerAnglesDeg
// Known callee 0x006C4440: sub_006C4440 (Converts a 3-element Euler angle vector in degrees into a 3x4 double rotation matrix.)
extern void ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
// Known callee 0x006D7AA0: Control::GetNestedFieldAt18
extern int32_t ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry
extern std::uint32_t ext_006FDF90(void* self, std::uint32_t ordinal, std::uint32_t index); // FindNthMatchingEntry
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
// Known callee 0x00727FE0: Unknown::writeDouble_00727FE0
extern void ext_00727FE0(void* self, double value); // writeDouble_00727FE0
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void* self); // noop
extern const char mem_00AADC44[];

// @name emitRotatedVerticesByEuler_0075F9A0
// @summary Builds a rotation matrix from Euler angles and transforms each vertex of `other` by it, appending the three transformed coordinates to the sub-object at this+0xAC+4 under the named channel mem_00AADC44.
// @field Unknown +0xAC void* field_0xac
bool fn_0075F9A0(void* self, void* other) {
    // SEH frame from the prologue (handler 0x008BCCEB); exception unwinding is not modelled.

    // Stack frame. Offsets are relative to the esp value after the prologue pushes.
    // Stores that happen after the two call-argument pushes use the shifted esp (-8).
    alignas(8) unsigned char f[0x160] = {};

    auto ld = [&f](std::size_t off) {
        double d;
        std::memcpy(&d, f + off, sizeof d);
        return d;
    };
    auto st32 = [&f](std::size_t off, std::uint32_t v) {
        std::memcpy(f + off, &v, sizeof v);
    };
    auto ptr = [](std::uint32_t v) {
        return reinterpret_cast<void*>(static_cast<std::uintptr_t>(v));
    };

    ext_00714570(f + 0xC8);
    ext_0070E390(other, f + 0xC8);
    ext_006C7DB0(f + 0xB0, f + 0xC8);

    st32(0xA8, 0);
    st32(0xAC, 0);
    st32(0xA0, 0);
    st32(0xA4, 0);
    st32(0x98, 0);
    st32(0x9C, 0);
    st32(0x90, 0);
    st32(0x94, 0);
    st32(0x70, 0);
    st32(0x74, 0);
    st32(0x50, 0);
    st32(0x54, 0);
    st32(0xB0, 0);
    st32(0xB4, 0x3FF00000u); // double 1.0 at f+0xB0

    ext_006C4440(f + 0x38, f + 0xB8);

    if (ext_006D7AA0(other) != 0) {
        void* e = ptr(ext_006FDF90(other, 0u, 1u));
        void* entry = ptr(static_cast<std::uint32_t>(ext_006B99C0(e)));

        void* sub = static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_007275F0(sub, mem_00AADC44);

        // Matrix elements read from the frame (3x4 block at f+0x38 plus neighbours).
        const double m30 = ld(0x30);
        const double m38 = ld(0x38);
        const double m40 = ld(0x40);
        const double m50 = ld(0x50);
        const double m58 = ld(0x58);
        const double m60 = ld(0x60);
        const double m70 = ld(0x70);
        const double m78 = ld(0x78);
        const double m80 = ld(0x80);

        const int32_t count = lift_field<int32_t>(entry, 0x8);
        if (count > 0) {
            int32_t i = 0;
            std::uint32_t off = 0;
            do {
                const std::uint32_t base = lift_field<std::uint32_t>(entry, 0x18);
                void* v = ptr(base + off);
                const double a = lift_field<double>(v, 0);
                const double b = lift_field<double>(v, 8);
                const double c = lift_field<double>(v, 0x10);

                // Same operation order as the original x87 sequence.
                const double r0 = ((m70 * c + m50 * b) + m30 * a);
                const double r1 = ((m78 * c + m38 * a) + m58 * b);
                const double r2 = ((m80 * c + m40 * a) + m60 * b);

                ext_00727FE0(sub, r0);
                ext_00727FE0(sub, r1);
                ext_00727FE0(sub, r2);

                ++i;
                off += 0x20;
            } while (i < count);
        }

        ext_007283B0(sub);
    }

    ext_006D80A0(f + 0xC8);
    return true;
}
} // namespace lift_0075F9A0

// [0x0075D740]
namespace lift_0075D740 {
// @name validateAndEmitEntry_0075D740
// @summary Looks up an entry record for (obj, ordinal), validates its state against obj, then emits the record's fields and the slot array to the stream at this+0xAC+4; returns false on any validation mismatch.
// @field Unknown +0xAC void* field_0xAC
// @field Object +0x28 uint32_t field_0x28
// @field Object +0x1DC uint32_t field_0x1dc
// @field EntryRecord +0x00 uint32_t field_0x00
// @field EntryRecord +0x04 uint32_t field_0x04
// @field EntryRecord +0x08 uint32_t field_0x08
// @field EntryRecord +0x20 int32_t field_0x20
// @field EntryRecord +0x30 int32_t* field_0x30
// @field EntryRecord +0x38 uint32_t field_0x38
// @field EntrySlot +0x00 uint32_t field_0x00
// @field EntrySlot +0x04 uint32_t field_0x04
// @field EntrySlot +0x08 uint32_t field_0x08
// @field EntrySlot +0x18 uint32_t field_0x18
// @field EntrySlot +0x20 int32_t field_0x20
// @field EntrySlot +0x30 int32_t* field_0x30


// Callees (thiscall-style; receiver passed as first argument).
extern uint32_t ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern int32_t ext_00715550(void* self); // getField_0xC
extern int32_t ext_006D81F0(void* self); // getField_0x1C4
extern void ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t ext_006FDFC0(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingIndex
extern uint32_t ext_006FDF70(void* self, uint32_t index); // getItemAt0x20
extern int32_t ext_006FC930(void* self); // getField_0x14
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

// Read-only string/data constants passed by address.
extern const char mem_00AADCA8[];
extern const char mem_00AADD00[];
extern const char mem_00AADD14[];
extern const char mem_00AADCF0[];
extern const char mem_00AADC60[];
extern const char mem_00AADCE8[];
extern const char mem_00AADCE0[];
extern const char mem_00AABBC0[];
extern const char mem_00AADCD4[];
extern const char mem_00AADCCC[];

// Polymorphic view of the object passed as the first argument; slot 0 is at [vtbl+0].
struct VSlotObject {
    virtual int32_t vslot0() = 0;
};

inline int32_t call_vslot0(void* obj) {
    return reinterpret_cast<VSlotObject*>(obj)->vslot0();
}

template <typename T>
inline T* as_ptr(uint32_t addr) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(addr));
}

bool fn_0075D740(void* self, void* obj, uint32_t ordinal) {
    // stream = *(self + 0xAC) + 4
    auto stream = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    // Epilogue shared by every "success" exit.
    auto finish = [&]() -> bool {
        ext_007284D0(stream());
        ext_007283B0(stream());
        return true;
    };

    void* rec = as_ptr<void>(static_cast<uint32_t>(
        ext_00715550(as_ptr<void>(ext_006FDF90(obj, ordinal, 3)))));

    uint32_t t = lift_field<uint32_t>(rec, 0x00);
    if (t != 0 && t != 4) {
        if (call_vslot0(obj) != 4) return false;
        if (lift_field<uint32_t>(rec, 0x00) != 3) return false;
    }
    t = lift_field<uint32_t>(rec, 0x00);

    if (lift_field<uint32_t>(rec, 0x04) != 2) return false;
    if (t == 4) {
        if (lift_field<int32_t>(rec, 0x20) > 1) return false;
    } else if (t == 3) {
        if (lift_field<int32_t>(rec, 0x20) != ext_006D81F0(obj)) return false;
    }

    // ---- header emission ----
    ext_007275F0(stream(), mem_00AADCA8);
    ext_00728410(stream());

    {
        void* st = stream();
        uint32_t r38 = lift_field<uint32_t>(rec, 0x38);
        ext_007275F0(st, mem_00AADD00);
        ext_00727C80(st, static_cast<int32_t>(r38));
        ext_007283B0(st);
    }

    ext_007275F0(stream(), mem_00AADD14);

    if (t == 0) {
        ext_00727C80(stream(), 0);
    } else if (t == 3) {
        ext_00727C80(stream(), 6);
    } else if (t == 4) {
        ext_00727C80(stream(), 2);
    }
    ext_007283B0(stream());

    int32_t p8 = lift_field<int32_t>(rec, 0x08);
    int32_t count = lift_field<int32_t>(rec, 0x20);

    ext_007275F0(stream(), mem_00AADCF0);
    ext_00727C80(stream(), count);
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AADC60);
    {
        int32_t* arr = lift_field<int32_t*>(rec, 0x30);
        for (int32_t i = 0; i < count; ++i) {
            int32_t val = (arr[i] < p8) ? arr[i] : 0;
            ext_00727C80(stream(), val);
        }
    }
    ext_007283B0(stream());

    // ---- lookup of slot record ----
    int32_t idx = ext_006FDFC0(obj, ordinal, 3);
    if (call_vslot0(obj) != 5) {
        call_vslot0(obj);
    }

    if (ext_006FC930(as_ptr<void>(ext_006FDF70(obj, static_cast<uint32_t>(idx)))) == 0) {
        return finish();
    }
    void* q = as_ptr<void>(static_cast<uint32_t>(
        ext_006FC930(as_ptr<void>(ext_006FDF70(obj, static_cast<uint32_t>(idx))))));

    auto& q0 = lift_field<uint32_t>(q, 0x00);
    if (q0 != 0 && q0 != 1 && q0 != 2) q0 = 0;

    if (lift_field<uint32_t>(q, 0x04) != 0 && lift_field<uint32_t>(q, 0x04) != 2) {
        q0 = 0;
    }

    // Validate against obj.
    if (q0 == 1) {
        bool ok = (lift_field<uint32_t>(q, 0x04) == 0)
                      ? (lift_field<uint32_t>(q, 0x08) == lift_field<uint32_t>(obj, 0x28))
                      : (lift_field<uint32_t>(q, 0x20) == lift_field<uint32_t>(obj, 0x28));
        if (!ok) q0 = 0;
    } else if (q0 == 2) {
        if (call_vslot0(obj) != 4) {
            q0 = 0;
        } else if (lift_field<uint32_t>(q, 0x04) != 0) {
            if (lift_field<uint32_t>(q, 0x20) != lift_field<uint32_t>(obj, 0x1DC)) q0 = 0;
        } else {
            if (lift_field<uint32_t>(q, 0x08) != lift_field<uint32_t>(obj, 0x1DC)) q0 = 0;
        }
    }

    if (q == nullptr) {
        return finish();
    }

    // ---- slot header emission ----
    ext_007275F0(stream(), mem_00AADCE8);
    if (q0 == 0) {
        ext_00727C80(stream(), 0);
    } else if (q0 == 1) {
        ext_00727C80(stream(), lift_field<uint32_t>(q, 0x04) == 0 ? 3 : 4);
    } else if (q0 == 2) {
        ext_00727C80(stream(), lift_field<uint32_t>(q, 0x04) == 0 ? 7 : 8);
    }
    ext_007283B0(stream());

    if (q0 == 0) {
        return finish();
    }

    // ---- 16-byte double records ----
    {
        void* st = stream();
        int32_t n = lift_field<int32_t>(q, 0x08);
        ext_007275F0(st, mem_00AADCE0);
        ext_00727C80(st, n);
        ext_007283B0(st);
    }
    ext_007275F0(stream(), mem_00AABBC0);
    {
        int32_t n = lift_field<int32_t>(q, 0x08);
        uint32_t base = lift_field<uint32_t>(q, 0x18);
        for (int32_t i = 0; i < n; ++i) {
            uint32_t off = base + static_cast<uint32_t>(i) * 0x10u;
            uint32_t e0 = ext_006D23F0(off, 0);
            double d0 = lift_field<double>(as_ptr<void>(e0), 0);
            ext_00727FE0(stream(), d0);
            uint32_t e1 = ext_006D23F0(off, 1);
            double d1 = lift_field<double>(as_ptr<void>(e1), 0);
            ext_00727FE0(stream(), d1);
        }
    }
    ext_007283B0(stream());

    if (lift_field<uint32_t>(q, 0x04) != 2) {
        return finish();
    }

    // ---- indexed int array ----
    {
        void* st = stream();
        int32_t q20 = lift_field<int32_t>(q, 0x20);
        ext_007275F0(st, mem_00AADCD4);
        ext_00727C80(st, q20);
        ext_007283B0(st);
    }
    ext_007275F0(stream(), mem_00AADCCC);
    {
        int32_t q20 = lift_field<int32_t>(q, 0x20);
        int32_t* arr = lift_field<int32_t*>(q, 0x30);
        for (int32_t i = 0; i < q20; ++i) {
            int32_t val = (arr[i] < q20) ? arr[i] : 0;
            ext_00727C80(stream(), val);
        }
    }
    ext_007283B0(stream());

    return finish();
}
} // namespace lift_0075D740

// [0x0075D650]
namespace lift_0075D650 {
extern int32_t __thiscall ext_006FDF30(void* self, int32_t index); // CountMatchingByIndex
extern void __thiscall ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint8_t __thiscall ext_0075D740(void* self, void* obj, int32_t index); // validateAndEmitEntry_0075D740
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name emitFilteredEntries_0075D650
// @summary Iterates over entries of obj starting at index 0 (or 1 if obj->vslot0() == 4), writing each entry's header, ordinal, and validated payload to the stream at +0xAC+4.
// @field Unknown +0xAC void* field_0xAC
extern uint8_t __thiscall fn_0075D650(void* self, void* obj) {
    int32_t count = ext_006FDF30(obj, 3);
    int32_t ordinal = 0;
    uint8_t ok = 1;

    using VSlot0Fn = int32_t(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    int32_t i = (reinterpret_cast<VSlot0Fn>(vtbl[0])(obj) == 4) ? 1 : 0;

    while (i < count) {
        uint8_t* writer = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xAC) + 4;
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AADCBCu));
        writer = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xAC) + 4;
        ext_00728410(writer);

        writer = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xAC) + 4;
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAEAFCu));
        ext_00727C80(writer, ordinal);
        ext_007283B0(writer);

        uint8_t res = ext_0075D740(self, obj, i);
        ok = (res != 0 && ok != 0) ? 1 : 0;

        writer = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xAC) + 4;
        ext_007284D0(writer);
        writer = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0xAC) + 4;
        ext_007283B0(writer);

        ++i;
        ++ordinal;
    }

    return ok;
}
} // namespace lift_0075D650

// [0x00752240]
namespace lift_00752240 {
// @name ObjLoader::parseFaceVertex_00752240
// @class ObjLoader
// @summary Parses a face vertex/normal/material block from the stream, inserts vertex/normal into the mesh, and appends indices to the face array.
// @field ObjLoader +0xac void* stream
// @field ObjLoader +0x124 uint8_t deduplicateVertices
// @field ObjLoader +0x128 SortedArray materialMap

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2AD0(void* self, const void* value); // ObjLoader::findApproxEqualVec3dFromStart
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __cdecl ext_006D80A0(void); // noop

extern void* mem_00925184;
extern void* mem_0092521C;
extern void* mem_009252C4;

typedef int32_t (__cdecl *ftell_fn)(void*);
typedef int32_t (__cdecl *fseek_fn)(void*, int32_t, int32_t);
typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

void __thiscall fn_00752240(void* self, void* mesh, void* faceArray) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    void* stream = lift_field<void*>(self, 0xac);
    int32_t savedPos = ((ftell_fn)mem_00925184)(stream);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    int32_t tokenType = 0;
    int32_t matId = 0;
    double d24 = 0.0, d2c = 0.0, d34 = 0.0, d3c = 0.0;
    double d44 = 0.0, d4c = 0.0, d54 = 0.0, d5c = 0.0;
    double d64 = 1.0, d6c = 0.0;

    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        return;
    }

    while (tokenType != 0) {
        savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
        switch (tokenType) {
            case 8:
                // material name copy
                {
                    char* dst = buf2;
                    const char* src = buf1;
                    while ((*dst++ = *src++) != '\0') {}
                }
                break;
            case 0x35:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d34);
                break;
            case 0x37:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d4c);
                break;
            case 0x39:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d2c);
                break;
            case 0x45:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d3c);
                break;
            case 0x47:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d44);
                break;
            case 0x49:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d24);
                break;
            case 0x70:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aa86a4, &matId);
                break;
            case 0xe3:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d64);
                break;
            case 0xe4:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d54);
                break;
            case 0xe5:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d5c);
                break;
            default:
                break;
        }

        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            return;
        }
    }

    ((fseek_fn)mem_009252C4)(lift_field<void*>(self, 0xac), savedPos, 0);

    uint32_t vecA[8];
    uint32_t vecB[8];
    double negD54 = -d54;
    uint32_t* d2c_p = (uint32_t*)&d2c;
    uint32_t* d34_p = (uint32_t*)&d34;
    uint32_t* negD54_p = (uint32_t*)&negD54;
    ext_006D23B0(vecA, d2c_p[0], d2c_p[1], d34_p[0], d34_p[1], negD54_p[0], negD54_p[1], 0, 0x3ff00000);

    double negD44 = -d44;
    uint32_t* d24_p = (uint32_t*)&d24;
    uint32_t* d3c_p = (uint32_t*)&d3c;
    uint32_t* negD44_p = (uint32_t*)&negD44;
    ext_006D23B0(vecB, d24_p[0], d24_p[1], d3c_p[0], d3c_p[1], negD44_p[0], negD44_p[1], 0, 0x3ff00000);

    if (matId == 0) {
        int32_t idx = (int32_t)ext_00782E70((uint8_t*)self + 0x128, (uint32_t)(uintptr_t)buf2, 0);
        matId = idx < 0 ? -idx : idx;
    }

    if (matId > 0) {
        uint32_t* flags = lift_field<uint32_t*>(faceArray, 0x10);
        flags[0] = 1;
    }
    uint32_t* flags = lift_field<uint32_t*>(faceArray, 0x10);
    flags[1] = 1;

    int32_t vIdx = -1;
    int32_t nIdx = -1;

    if (lift_field<uint8_t>(self, 0x124) != 0) {
        uint32_t tmp1[8];
        ext_006D2390(tmp1, (uint32_t)(uintptr_t)vecA);
        vIdx = ext_006D2AD0(mesh, tmp1);

        uint32_t tmp2[8];
        ext_006D2390(tmp2, (uint32_t)(uintptr_t)vecB);
        nIdx = ext_006D2AD0(mesh, tmp2);
    }

    if (vIdx < 0) {
        uint32_t tmp1[8];
        ext_006D2390(tmp1, (uint32_t)(uintptr_t)vecA);
        vIdx = ext_006D2BD0(mesh, tmp1);
    }

    if (nIdx < 0) {
        uint32_t tmp2[8];
        ext_006D2390(tmp2, (uint32_t)(uintptr_t)vecB);
        nIdx = ext_006D2BD0(mesh, tmp2);
    }

    int32_t val = 3;
    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
    val = matId;
    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
    val = vIdx;
    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
    val = nIdx;
    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
    val = vIdx;
    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    ext_006D80A0();
    ext_006D80A0();
}
} // namespace lift_00752240

// [0x00754AF0]
namespace lift_00754AF0 {
// @name indexToRgbColor
// @summary Converts an integer color index (1..255) into an RGB double[3] triplet.


extern double mem_00993CA0; // 0.25
extern double mem_00996BE8; // 0.125
extern double mem_00996BE0; // 0.134
extern double mem_00996BD8; // 0.33

static inline double bits_to_double(uint64_t bits) {
    double d;
    std::memcpy(&d, &bits, sizeof(d));
    return d;
}

void __stdcall sub_00754AF0(int32_t index, double* out_rgb) {
    switch (index) {
        case 1:
            out_rgb[0] = 1.0;
            out_rgb[1] = 0.0;
            out_rgb[2] = 0.0;
            return;
        case 2:
            out_rgb[0] = 1.0;
            out_rgb[1] = 1.0;
            out_rgb[2] = 0.0;
            return;
        case 3:
            out_rgb[0] = 0.0;
            out_rgb[1] = 1.0;
            out_rgb[2] = 0.0;
            return;
        case 4:
            out_rgb[0] = 0.0;
            out_rgb[1] = 1.0;
            out_rgb[2] = 1.0;
            return;
        case 5:
            out_rgb[0] = 0.0;
            out_rgb[1] = 0.0;
            out_rgb[2] = 1.0;
            return;
        case 6:
            out_rgb[0] = 1.0;
            out_rgb[1] = 0.0;
            out_rgb[2] = 1.0;
            return;
        case 7:
            out_rgb[0] = 1.0;
            out_rgb[1] = 1.0;
            out_rgb[2] = 1.0;
            return;
        case 8: {
            double v = bits_to_double(0x3FE010624DD2F1AAULL);
            out_rgb[0] = v;
            out_rgb[1] = v;
            out_rgb[2] = v;
            return;
        }
        case 9: {
            double v = bits_to_double(0x3FE8189374BC6A7FULL);
            out_rgb[0] = v;
            out_rgb[1] = v;
            out_rgb[2] = v;
            return;
        }
        default:
            break;
    }

    if (index >= 10 && index < 250) {
        static const int32_t arr0[8] = {4, 4, 4, 4, 4, 3, 2, 1};
        static const int32_t arr1[8] = {0, 0, 0, 0, 0, 0, 0, 0};
        static const int32_t arr2[8] = {0, 1, 2, 3, 4, 4, 4, 4};
        static const uint64_t scale_bits[5] = {
            0x3FF0000000000000ULL, // 1.0
            0x3FE4CCCCCCCCCCCDULL, // 0.65
            0x3FE0000000000000ULL, // 0.5
            0x3FD3333333333333ULL, // 0.3
            0x3FC3333333333333ULL, // 0.15
        };

        int32_t r_int = 0;
        int32_t g_int = 0;
        int32_t b_int = 0;

        if (index < 90) {
            int32_t idx = (index - 10) / 10;
            r_int = arr0[idx];
            g_int = arr2[idx];
            b_int = arr1[idx];
        } else if (index < 170) {
            int32_t idx = (index - 90) / 10;
            r_int = arr1[idx];
            g_int = arr0[idx];
            b_int = arr2[idx];
        } else {
            int32_t idx = (index - 170) / 10;
            r_int = arr2[idx];
            g_int = arr1[idx];
            b_int = arr0[idx];
        }

        double r = static_cast<double>(r_int) * mem_00993CA0;
        double g = static_cast<double>(g_int) * mem_00993CA0;
        double b = static_cast<double>(b_int) * mem_00993CA0;

        if ((index & 1) != 0) {
            r += static_cast<double>(4 - r_int) * mem_00996BE8;
            g += static_cast<double>(4 - g_int) * mem_00996BE8;
            b += static_cast<double>(4 - b_int) * mem_00996BE8;
        }

        int32_t scale_idx = (index % 10) / 2;
        double scale = bits_to_double(scale_bits[scale_idx]);
        out_rgb[0] = r * scale;
        out_rgb[1] = g * scale;
        out_rgb[2] = b * scale;
        return;
    }

    if (index >= 250 && index < 256) {
        int32_t rem = index % 10;
        double v = static_cast<double>(rem) * mem_00996BE0 + mem_00996BD8;
        out_rgb[0] = v;
        out_rgb[1] = v;
        out_rgb[2] = v;
    }
}
} // namespace lift_00754AF0

// [0x007590D0]
namespace lift_007590D0 {
// @name FbxExporter::serializePoseProperties_007590D0
// @class FbxExporter
// @summary Serializes pose/effector properties, body-part sections, and effector records to the stream at +0xAC+4.
// @field Unknown +0xAC void* field_0xAC


extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern void __thiscall ext_007275F0(void* self, const char* str); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint8_t __fastcall ext_006F8E20(void* self); // getField_0x9
extern uint8_t __fastcall ext_006F8E40(void* self); // getField_0xA
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007596B0(void* self, void* arg1, uint32_t value, int32_t arg2); // FbxExporter::dispatchRecordString_007596B0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_00759540(void* self, void* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4); // FbxExporter::serializeMatchingRecords_00759540
extern void __thiscall ext_007597A0(void* self, void* arg0, int32_t arg1, int32_t arg2); // FbxExporter::serializeRecordIfMatching_007597A0
extern void __thiscall ext_00759960(void* self, void* a1, int32_t row, int32_t expected); // FbxExporter::lookupAndEmitTwoStrings_00759960

extern const char mem_00AAD790[];
extern const char mem_00AAD690[];
extern const char mem_00AAD684[];
extern const char mem_00AAD64C[];
extern const char mem_00AAD60C[];
extern const char mem_00AAD600[];
extern const char mem_00AAD5F8[];
extern const char mem_00AAD5F0[];
extern const char mem_00AAD5E8[];
extern const char mem_00AAD5E0[];
extern const char mem_00AAD5D4[];
extern const char mem_00AAD5C8[];
extern const char mem_00AAD5BC[];
extern const char mem_00AAD5B0[];
extern const char mem_00AAD784[];
extern const char mem_00AAD774[];

static inline void* getStream(void* self) {
    return *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC) + 4;
}

static void writeIntField(void* self, const char* name, int32_t val) {
    void* stream = getStream(self);
    ext_007275F0(stream, name);
    ext_00727C80(stream, val);
    ext_007283B0(stream);
}

extern void __thiscall fn_007590D0(void* self, void* arg1, int32_t arg2, uint8_t arg3) {
    writeIntField(self, mem_00AAD790, ext_006B99C0(arg1));
    writeIntField(self, mem_00AAD690, static_cast<int32_t>(ext_006F8E20(arg1)));
    writeIntField(self, mem_00AAD684, static_cast<int32_t>(ext_006F8E40(arg1)));

    {
        void* stream = getStream(self);
        ext_007275F0(stream, mem_00AAD64C);
        ext_00728410(getStream(self));
        ext_007596B0(self, arg1, 0x43, arg2);
        ext_007284D0(getStream(self));
        ext_007283B0(getStream(self));
    }

    struct Section {
        const char* name;
        uint32_t id;
    };
    const Section sections[] = {
        {mem_00AAD60C, 0x0},
        {mem_00AAD600, 0x1},
        {mem_00AAD5F8, 0x2},
        {mem_00AAD5F0, 0x9},
        {mem_00AAD5E8, 0x3},
        {mem_00AAD5E0, 0x4},
        {mem_00AAD5D4, 0x5},
        {mem_00AAD5C8, 0x6},
        {mem_00AAD5BC, 0xA},
        {mem_00AAD5B0, 0xB},
    };

    for (const auto& s : sections) {
        ext_007275F0(getStream(self), s.name);
        ext_00728410(getStream(self));
        ext_00759540(self, arg1, s.id, arg2, arg3);
        ext_007284D0(getStream(self));
        ext_007283B0(getStream(self));
    }

    ext_007275F0(getStream(self), mem_00AAD784);
    ext_00728410(getStream(self));
    for (int32_t i = 0; i < 0x2C; ++i) {
        ext_007597A0(self, arg1, i, arg2);
    }
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));

    ext_007275F0(getStream(self), mem_00AAD774);
    ext_00728410(getStream(self));
    for (int32_t i = 0; i < 0x2C; ++i) {
        ext_00759960(self, arg1, i, arg2);
    }
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));
}
} // namespace lift_007590D0

// [0x00754870]
namespace lift_00754870 {
// @name ObjLoader::buildMeshFromArrays_00754870
// @class ObjLoader
// @summary Builds a mesh/geometry object from vertex and polygon index arrays, assigning per-color materials.
// @field Unknown +0x04 void* owner
// @field Unknown +0xfc int32_t materialCounter
// @field Unknown +0x13c void*[256] colorMaterials


    void* __thiscall ext_006D36F0(void* self);
    void __thiscall ext_006D7970(void* self, int32_t count);
    void __thiscall ext_006D8580(void* self, int32_t mode);
    int32_t __thiscall ext_006DEEC0(void* self);
    void __thiscall ext_007873F0(void* self, void* src);
    void* __thiscall ext_0077FB40(void* self);
    void* __thiscall ext_006B9D80(void* self, const char* s);
    void* __thiscall ext_006BA260(void* self, int32_t value);
    int32_t __thiscall ext_006E7460(void* self);
    void* __thiscall ext_006D37E0(void* self, int32_t key);
    void __thiscall ext_00754AF0(void* self, int32_t color_idx, void* out_color);
    void __thiscall ext_0070C0E0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
    void __thiscall ext_006B9D70(void* self);
    void __thiscall ext_006D80A0(void* self);
    int32_t __thiscall ext_006FDB00(void* self, int32_t key, int32_t n);
    void __thiscall ext_006D7ED0(void* self, int32_t a0, int32_t a1, int32_t a2);
    void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2);

void* __thiscall fn_00754870(void* self, void* arg0, void* arg1) {
    int32_t count = *reinterpret_cast<int32_t*>(arg0);
    int32_t index_map[256] = {};

    void* owner = lift_field<void*>(self, 0x04);
    void* obj = ext_006D36F0(owner);
    if (!obj) {
        return nullptr;
    }

    int32_t* arg1_data = lift_field<int32_t*>(arg1, 0x10);
    int32_t mode_flag = arg1_data[0];
    ext_006D7970(obj, count);
    if (mode_flag != 0) {
        ext_006D8580(obj, 3);
    }

    if (count > 0) {
        uint8_t* arg0_data = lift_field<uint8_t*>(arg0, 0x10);
        for (int32_t i = 0; i < count; ++i) {
            int32_t offset = i * 0x20;
            int32_t base = ext_006DEEC0(obj);
            ext_007873F0(reinterpret_cast<void*>(static_cast<uintptr_t>(base) + offset), arg0_data + offset);
        }
    }

    int32_t arg1_count = *reinterpret_cast<int32_t*>(arg1);
    int32_t idx = 2;
    while (idx < arg1_count) {
        int32_t* arg1_arr = lift_field<int32_t*>(arg1, 0x10);
        int32_t poly_count = arg1_arr[idx++];
        if (poly_count < 2) {
            return nullptr;
        }

        int32_t color_idx = arg1_arr[idx++];
        if (color_idx > 0) {
            void** slots = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x13c);
            if (!slots[color_idx]) {
                uint32_t color_buf[8];
                ext_0077FB40(color_buf);

                uint8_t str_buf[0x4c];
                ext_006B9D80(str_buf, reinterpret_cast<const char*>(0x00aad40c));

                int32_t counter = lift_field<int32_t>(self, 0xfc);
                lift_field<int32_t>(self, 0xfc) = counter + 1;
                ext_006BA260(str_buf, counter);

                int32_t key = ext_006E7460(str_buf);
                void* found = ext_006D37E0(lift_field<void*>(self, 0x04), key);
                slots[color_idx] = found;

                ext_00754AF0(self, color_idx, color_buf);
                ext_0070C0E0(
                    slots[color_idx],
                    color_buf[0], color_buf[1], color_buf[2], color_buf[3],
                    color_buf[4], color_buf[5], color_buf[6], color_buf[7]
                );

                ext_006B9D70(str_buf);
                ext_006D80A0(color_buf);
            }

            int32_t res = ext_006FDB00(obj, static_cast<int32_t>(reinterpret_cast<uintptr_t>(slots[color_idx])), 0);
            if (res >= 0) {
                index_map[color_idx] = res;
            }
        }

        ext_006D7ED0(obj, index_map[color_idx], -1, -1);
        for (int32_t j = 0; j < poly_count; ++j) {
            ext_006D80B0(obj, arg1_arr[idx++], -1);
        }
        if (poly_count == 2) {
            ext_006D80B0(obj, arg1_arr[idx - 2], -1);
        }
        ext_006D80A0(obj);
    }

    return obj;
}
} // namespace lift_00754870

// [0x007527C0]
namespace lift_007527C0 {
// @name DxfReader::read3DFace
// @class DxfReader
// @summary Reads a DXF 3DFACE entity from the input stream, creates a 3- or 4-vertex mesh object with material/color, and returns it.
// @field DxfReader +0x04 void* sceneDoc
// @field DxfReader +0xac void* fileHandle
// @field DxfReader +0xfc int32_t materialCounter
// @field DxfReader +0x128 uint8_t layerColorMap
// @field DxfReader +0x13c void*[256] colorMaterials



extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outTag, char* outLine); // readLineFromFile
extern int32_t __thiscall ext_006D36F0(void* self); // appendCountedValue_006D36F0
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void __thiscall ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern void* __fastcall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006BA260(void* self, int32_t value); // initFromIntTemp_006BA260
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006D37E0(void* self, uint32_t arg); // lookupAndInsertIfFound
extern void __thiscall ext_00754AF0(void* self, int32_t colorIndex, double* outRgba); // indexToRgbColor
extern void __thiscall ext_0070C0E0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // forwardArgBlockToHandlers
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D8580(void* self, int32_t mode); // getOrCreateEntryAndConfigure_006D8580
extern int32_t __thiscall ext_006FDB00(void* self, int32_t key, int32_t n); // addUniqueKey_006FDB00
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006D2400(void* self, int32_t index, double value); // SetDoubleAt
extern void __thiscall ext_006D7ED0(void* self, int32_t a0, int32_t a1, int32_t a2); // insertAndUpdateChildren_006D7ED0
extern void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2); // appendArgAndBumpTail_006D80B0
extern void __cdecl ext_006D80A0(void* self); // noop

extern uintptr_t mem_00925184;
extern uintptr_t mem_0092521C;
extern uintptr_t mem_009252C4;

void* __thiscall fn_007527C0(void* self) {
    using FtellFn = int32_t(__cdecl*)(void*);
    using FseekFn = int32_t(__cdecl*)(void*, int32_t, int32_t);
    using SscanfFn = int32_t(__cdecl*)(const char*, const char*, ...);

    auto ftell_fn = reinterpret_cast<FtellFn>(mem_00925184);
    auto fseek_fn = reinterpret_cast<FseekFn>(mem_009252C4);
    auto sscanf_fn = reinterpret_cast<SscanfFn>(mem_0092521C);

    char* lineBuf = static_cast<char*>(ext_006A5C62(0x4d8));
    char* nameBuf = static_cast<char*>(ext_006A5C62(0x4d8));

    double coords[4][3] = {};
    int32_t tag = 0;
    int32_t colorIndex = 0;
    int32_t val_28 = 0;

    void* fileHandle = lift_field<void*>(self, 0xac);
    int32_t filePos = ftell_fn(fileHandle);

    if (!ext_007515F0(self, &tag, lineBuf)) {
        ext_006A5C5C(lineBuf);
        ext_006A5C5C(nameBuf);
        return nullptr;
    }

    while (true) {
        switch (tag) {
            case 8:
                std::strcpy(nameBuf, lineBuf);
                break;
            case 10:
            case 11:
            case 12:
            case 13:
                sscanf_fn(lineBuf, reinterpret_cast<const char*>(0xaae640), &coords[tag - 10][0]);
                break;
            case 20:
            case 21:
            case 22:
            case 23:
                sscanf_fn(lineBuf, reinterpret_cast<const char*>(0xaae640), &coords[tag - 20][1]);
                break;
            case 30:
            case 31:
            case 32:
            case 33:
                sscanf_fn(lineBuf, reinterpret_cast<const char*>(0xaae640), &coords[tag - 30][2]);
                break;
            case 62:
                sscanf_fn(lineBuf, reinterpret_cast<const char*>(0xaa86a4), &colorIndex);
                break;
            case 70:
                sscanf_fn(lineBuf, reinterpret_cast<const char*>(0xaa86a4), &val_28);
                break;
            default:
                break;
        }

        if (tag == 0) {
            break;
        }

        filePos = ftell_fn(lift_field<void*>(self, 0xac));
        if (!ext_007515F0(self, &tag, lineBuf)) {
            ext_006A5C5C(lineBuf);
            ext_006A5C5C(nameBuf);
            return nullptr;
        }
    }

    fseek_fn(lift_field<void*>(self, 0xac), filePos, 0);

    void* sceneDoc = lift_field<void*>(self, 0x04);
    void* meshObj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006D36F0(sceneDoc)));

    int32_t numVerts = 4;
    if (coords[2][0] == coords[3][0] &&
        coords[2][1] == coords[3][1] &&
        coords[2][2] == coords[3][2]) {
        numVerts = 3;
    }

    double colorRgba[4];
    ext_0077FB40(colorRgba);
    ext_006D7970(meshObj, static_cast<uint32_t>(numVerts));

    int32_t groupIdx = 0;

    if (colorIndex == 0) {
        int32_t idx = static_cast<int32_t>(
            ext_00782E70(static_cast<uint8_t*>(self) + 0x128,
                         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(nameBuf)),
                         nullptr));
        colorIndex = idx < 0 ? -idx : idx;
    }

    if (colorIndex > 0) {
        void** matSlot = &lift_field<void*>(self, 0x13c + 4 * colorIndex);
        if (*matSlot == nullptr) {
            uint8_t matName[64];
            ext_006B9D80(matName, reinterpret_cast<const char*>(0xaad40c));
            int32_t matCounter = lift_field<int32_t>(self, 0xfc);
            lift_field<int32_t>(self, 0xfc) = matCounter + 1;
            ext_006BA260(matName, matCounter);
            int32_t key = ext_006E7460(matName);
            void* mat = ext_006D37E0(lift_field<void*>(self, 0x04), static_cast<uint32_t>(key));
            *matSlot = mat;
            ext_00754AF0(self, colorIndex, colorRgba);

            uint32_t raw[8];
            std::memcpy(raw, colorRgba, sizeof(raw));
            ext_0070C0E0(*matSlot, raw[0], raw[1], raw[2], raw[3], raw[4], raw[5], raw[6], raw[7]);
            ext_006B9D70(matName);
        }

        ext_006D8580(meshObj, 3);
        int32_t g = ext_006FDB00(meshObj, static_cast<int32_t>(reinterpret_cast<uintptr_t>(*matSlot)), 0);
        if (g >= 0) {
            groupIdx = g;
        }
    }

    uint8_t* vertPtr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_006DEEC0(meshObj)));
    for (int32_t i = numVerts - 1; i >= 0; --i) {
        ext_006D2400(vertPtr, 0, coords[i][0]);
        ext_006D2400(vertPtr, 1, coords[i][2]);
        ext_006D2400(vertPtr, 2, -coords[i][1]);
        vertPtr += 0x20;
    }

    ext_006D7ED0(meshObj, groupIdx, -1, -1);
    for (int32_t i = 0; i < numVerts; ++i) {
        ext_006D80B0(meshObj, i, -1);
    }

    ext_006D80A0(meshObj);
    ext_006A5C5C(nameBuf);
    ext_006A5C5C(lineBuf);
    ext_006D80A0(colorRgba);

    return meshObj;
}
} // namespace lift_007527C0

// [0x00751CA0]
namespace lift_00751CA0 {
// @name ObjLoader::parseFaceVertex_00751CA0
// @class ObjLoader
// @summary Parses a face vertex/normal/material block from the stream, inserts vertex/normal into the mesh, and appends indices to the face array.
// @field ObjLoader +0xac void* stream
// @field ObjLoader +0x124 uint8_t deduplicateVertices
// @field ObjLoader +0x128 SortedArray materialMap


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern bool __thiscall ext_00754760(void* self, const char* key, void* map1, void* map2); // initAndRegisterDynamicArrays
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2AD0(void* self, const void* value); // ObjLoader::findApproxEqualVec3dFromStart
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __cdecl ext_006D80A0(void); // noop

extern void* mem_00925184;
extern void* mem_0092521C;
extern void* mem_009252C4;

typedef int32_t (__cdecl *ftell_fn)(void*);
typedef int32_t (__cdecl *fseek_fn)(void*, int32_t, int32_t);
typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

static inline uint32_t dbl_lo(double v) {
    uint64_t u;
    std::memcpy(&u, &v, sizeof(u));
    return (uint32_t)(u & 0xffffffffu);
}

static inline uint32_t dbl_hi(double v) {
    uint64_t u;
    std::memcpy(&u, &v, sizeof(u));
    return (uint32_t)(u >> 32);
}

void __thiscall fn_00751CA0(void* self, void* map1, void* map2) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    void* stream = lift_field<void*>(self, 0xac);
    int32_t savedPos = ((ftell_fn)mem_00925184)(stream);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    int32_t tokenType = 0;
    int32_t matId = 0;
    double d24 = 0.0, d2c = 0.0, d34 = 0.0, d3c = 0.0;
    double d44 = 0.0, d4c = 0.0, d58 = 0.0, d5c = 0.0;
    double d64 = 0.0, d6c = 0.0;

    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        return;
    }

    while (tokenType != 0) {
        savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
        switch (tokenType) {
            case 8: {
                char* dst = buf2;
                const char* src = buf1;
                while ((*dst++ = *src++) != '\0') {}
                break;
            }
            case 0x35:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d2c);
                break;
            case 0x36:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d4c);
                break;
            case 0x37:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d34);
                break;
            case 0x38:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d3c);
                break;
            case 0x39:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d44);
                break;
            case 0x3a:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d24);
                break;
            case 0x3b:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aa86a4, &matId);
                break;
            case 0x3c:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d6c);
                break;
            case 0x3d:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d5c);
                break;
            case 0x3e:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d64);
                break;
            default:
                break;
        }

        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            return;
        }
    }

    ((fseek_fn)mem_009252C4)(lift_field<void*>(self, 0xac), savedPos, 0);

    uint32_t vec1[8];
    ext_006D23B0(vec1, dbl_lo(d2c), dbl_hi(d2c), dbl_lo(d34), dbl_hi(d34),
                 dbl_lo(-d58), dbl_hi(-d58), 0, 0x3ff00000);

    uint32_t vec2[8];
    ext_006D23B0(vec2, dbl_lo(d3c), dbl_hi(d3c), dbl_lo(d24), dbl_hi(d24),
                 dbl_lo(-d44), dbl_hi(-d44), 0, 0x3ff00000);

    uint32_t meshPtr = ext_00782E70(map1, (uint32_t)(uintptr_t)buf2, nullptr);
    if (meshPtr == 0) {
        ext_00754760(self, buf2, map1, map2);
        meshPtr = ext_00782E70(map1, (uint32_t)(uintptr_t)buf2, nullptr);
    }

    void* faceArr = (void*)(uintptr_t)ext_00782E70(map2, (uint32_t)(uintptr_t)buf2, nullptr);
    if (matId == 0) {
        int32_t v = (int32_t)ext_00782E70((uint8_t*)self + 0x128, (uint32_t)(uintptr_t)buf2, nullptr);
        matId = (v < 0) ? -v : v;
    }
    if (matId > 0) {
        uint32_t* arrData = lift_field<uint32_t*>(faceArr, 0x10);
        arrData[0] = 1;
    }
    uint32_t* arrData = lift_field<uint32_t*>(faceArr, 0x10);
    arrData[1] = 1;

    int32_t vertIdx = 0;
    int32_t normIdx = -1;
    if (lift_field<uint8_t>(self, 0x124) != 0) {
        uint32_t tmp1[8];
        ext_006D2390(tmp1, (uint32_t)(uintptr_t)vec1);
        vertIdx = ext_006D2AD0((void*)(uintptr_t)meshPtr, tmp1);

        uint32_t tmp2[8];
        ext_006D2390(tmp2, (uint32_t)(uintptr_t)vec2);
        normIdx = ext_006D2AD0((void*)(uintptr_t)meshPtr, tmp2);
    }
    if (vertIdx < 0) {
        uint32_t tmp1[8];
        ext_006D2390(tmp1, (uint32_t)(uintptr_t)vec1);
        vertIdx = ext_006D2BD0((void*)(uintptr_t)meshPtr, tmp1);
    }
    if (normIdx < 0) {
        uint32_t tmp2[8];
        ext_006D2390(tmp2, (uint32_t)(uintptr_t)vec2);
        normIdx = ext_006D2BD0((void*)(uintptr_t)meshPtr, tmp2);
    }

    int32_t elem = 3;
    ext_006D2170(faceArr, lift_field<int32_t>(faceArr, 0), &elem);
    elem = matId;
    ext_006D2170(faceArr, lift_field<int32_t>(faceArr, 0), &elem);
    elem = vertIdx;
    ext_006D2170(faceArr, lift_field<int32_t>(faceArr, 0), &elem);
    elem = normIdx;
    ext_006D2170(faceArr, lift_field<int32_t>(faceArr, 0), &elem);
    elem = vertIdx;
    ext_006D2170(faceArr, lift_field<int32_t>(faceArr, 0), &elem);

    ext_006A5C5C(buf2);
    ext_006A5C5C(buf1);
    ext_006D80A0();
    ext_006D80A0();
}
} // namespace lift_00751CA0

// [0x007516A0]
namespace lift_007516A0 {
// @name ObjLoader::parseFace_007516A0
// @class ObjLoader
// @summary Parses a 3D face/polygon block from the stream, creates a mesh face with material and vertex/normal data, and returns the created face object.
// @field ObjLoader +0x4 void* scene
// @field ObjLoader +0xac void* stream
// @field ObjLoader +0xfc int32_t materialCounter
// @field ObjLoader +0x128 SortedArray materialMap
// @field ObjLoader +0x13c void* materials[]


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern void* __thiscall ext_006D36F0(void* self); // appendCountedValue_006D36F0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_007873F0(void* self, void* arg); // copy8Ints
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006BA260(void* self, int32_t value); // initFromIntTemp_006BA260
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006D37E0(void* self, uint32_t arg); // lookupAndInsertIfFound
extern void __thiscall ext_00754AF0(void* self, int32_t colorIndex, double* outRgb); // indexToRgbColor
extern void __thiscall ext_0070C0E0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // forwardArgBlockToHandlers
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D8580(void* self, int32_t mode); // getOrCreateEntryAndConfigure_006D8580
extern int32_t __thiscall ext_006FDB00(void* self, int32_t key, int32_t n); // addUniqueKey_006FDB00
extern void __thiscall ext_006D7ED0(void* self, int32_t arg0, int32_t arg1, int32_t arg2); // insertAndUpdateChildren_006D7ED0
extern void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2); // appendArgAndBumpTail_006D80B0

extern void* mem_00925184;
extern void* mem_0092521C;
extern void* mem_009252C4;

typedef int32_t (__cdecl *ftell_fn)(void*);
typedef int32_t (__cdecl *fseek_fn)(void*, int32_t, int32_t);
typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

static inline uint32_t dbl_lo(double v) {
    uint64_t u;
    std::memcpy(&u, &v, sizeof(u));
    return (uint32_t)(u & 0xffffffffu);
}

static inline uint32_t dbl_hi(double v) {
    uint64_t u;
    std::memcpy(&u, &v, sizeof(u));
    return (uint32_t)(u >> 32);
}

void* __thiscall fn_007516A0(void* self) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    void* stream = lift_field<void*>(self, 0xac);
    int32_t savedPos = ((ftell_fn)mem_00925184)(stream);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    int32_t tokenType = 0;
    int32_t matId = 0;
    double d24 = 0.0, d2c = 0.0, d34 = 0.0, d3c = 0.0;
    double d44 = 0.0, d4c = 0.0, d54 = 0.0, d5c = 0.0;
    double d64 = 0.0;
    double d6c = 1.0;
    (void)d6c;

    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        return nullptr;
    }

    sscanf_fn my_sscanf = (sscanf_fn)mem_0092521C;
    while (tokenType != 0) {
        savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
        switch (tokenType) {
            case 8:
                std::strcpy(buf2, buf1);
                break;
            case 10:
                my_sscanf(buf1, "%lf", &d34);
                break;
            case 11:
                my_sscanf(buf1, "%lf", &d44);
                break;
            case 20:
                my_sscanf(buf1, "%lf", &d2c);
                break;
            case 21:
                my_sscanf(buf1, "%lf", &d24);
                break;
            case 30:
                my_sscanf(buf1, "%lf", &d4c);
                break;
            case 31:
                my_sscanf(buf1, "%lf", &d3c);
                break;
            case 62:
                my_sscanf(buf1, "%d", &matId);
                break;
            case 210:
                my_sscanf(buf1, "%lf", &d54);
                break;
            case 220:
                my_sscanf(buf1, "%lf", &d5c);
                break;
            case 230:
                my_sscanf(buf1, "%lf", &d64);
                break;
            default:
                break;
        }
        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            return nullptr;
        }
    }

    ((fseek_fn)mem_009252C4)(lift_field<void*>(self, 0xac), savedPos, 0);

    uint32_t vec1[8];
    ext_006D23B0(vec1, dbl_lo(d34), dbl_hi(d34), dbl_lo(d2c), dbl_hi(d2c), dbl_lo(-d54), dbl_hi(-d54), 0, 0x3ff00000u);

    uint32_t vec2[8];
    ext_006D23B0(vec2, dbl_lo(d44), dbl_hi(d44), dbl_lo(d24), dbl_hi(d24), dbl_lo(-d5c), dbl_hi(-d5c), 0, 0x3ff00000u);

    void* scene = lift_field<void*>(self, 0x4);
    void* obj = ext_006D36F0(scene);
    if (!obj) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        ext_006D80A0(vec2);
        ext_006D80A0(vec1);
        return nullptr;
    }

    ext_006D7970(obj, 2);
    int32_t geom = ext_006DEEC0(obj);
    ext_007873F0((void*)(uintptr_t)geom, vec1);
    ext_007873F0((void*)(uintptr_t)(geom + 0x20), vec2);

    int32_t idx = 0;
    if (matId == 0) {
        int32_t found = (int32_t)ext_00782E70((uint8_t*)self + 0x128, (uint32_t)(uintptr_t)buf2, nullptr);
        matId = found < 0 ? -found : found;
    }

    if (matId > 0) {
        void** materials = (void**)((uint8_t*)self + 0x13c);
        if (!materials[matId]) {
            double colorQuad[4];
            ext_0077FB40(colorQuad);
            uint8_t strBuf[64];
            ext_006B9D80(strBuf, "mat");
            int32_t cnt = lift_field<int32_t>(self, 0xfc);
            lift_field<int32_t>(self, 0xfc) = cnt + 1;
            ext_006BA260(strBuf, cnt);
            int32_t key = ext_006E7460(strBuf);
            materials[matId] = ext_006D37E0(lift_field<void*>(self, 0x4), (uint32_t)key);
            ext_00754AF0(self, matId, colorQuad);
            uint32_t colorArgs[8];
            std::memcpy(colorArgs, colorQuad, sizeof(colorArgs));
            ext_0070C0E0(materials[matId], colorArgs[0], colorArgs[1], colorArgs[2], colorArgs[3], colorArgs[4], colorArgs[5], colorArgs[6], colorArgs[7]);
            ext_006B9D70(strBuf);
            ext_006D80A0(colorQuad);
        }
        ext_006D8580(obj, 3);
        int32_t res = ext_006FDB00(obj, (int32_t)(uintptr_t)materials[matId], 0);
        if (res >= 0) {
            idx = res;
        }
    }

    ext_006D7ED0(obj, idx, -1, -1);
    ext_006D80B0(obj, 0, -1);
    ext_006D80B0(obj, 1, -1);
    ext_006D80B0(obj, 0, -1);
    ext_006D80A0(obj);

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    ext_006D80A0(vec2);
    ext_006D80A0(vec1);
    return obj;
}
} // namespace lift_007516A0

// [0x00754200]
namespace lift_00754200 {
// @name ObjLoader::parseElementBlock_00754200
// @class ObjLoader
// @summary Parses a 3D element block (vertex, face, or point) from the stream, inserts vertices into the mesh, and appends face indices.
// @field ObjLoader +0x128 SortedArray materialMap

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __cdecl ext_006D80A0(void); // noop

extern void* mem_0092521C;

typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

static inline int32_t abs_i32(int32_t v) {
    return v < 0 ? -v : v;
}

uint8_t __thiscall fn_00754200(void* self, void* mesh, void* faceArray, int32_t baseVertexIndex, int32_t defaultMatId) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    int32_t tokenType = 0;
    int32_t matId = 0;
    int32_t elementType = 0;
    double d24 = 0.0;
    double d2c = 0.0;
    double d34 = 0.0;
    int32_t i40 = 0;
    int32_t i44 = 0;
    int32_t i48 = 0;
    int32_t i4c = 0;

    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        return 0;
    }

    while (tokenType != 0) {
        sscanf_fn sscanf_ptr = (sscanf_fn)mem_0092521C;
        switch (tokenType) {
            case 0x0a:
                sscanf_ptr(buf1, (const char*)0x00aae640, &d2c);
                break;
            case 0x0b:
                sscanf_ptr(buf1, (const char*)0x00aae640, &d34);
                break;
            case 0x0c:
                sscanf_ptr(buf1, (const char*)0x00aae640, &d24);
                break;
            case 0x10:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &matId);
                break;
            case 0x12:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &elementType);
                break;
            case 0x47:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &i40);
                break;
            case 0x48:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &i44);
                break;
            case 0x49:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &i48);
                break;
            case 0x4a:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &i4c);
                break;
            default:
                break;
        }

        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            return 0;
        }
    }

    if (elementType == 0xc0) {
        double negD34 = -d34;
        uint32_t scratch[8];
        uint32_t argBuf[8];
        uint32_t* p2c = (uint32_t*)&d2c;
        uint32_t* p24 = (uint32_t*)&d24;
        uint32_t* pNeg34 = (uint32_t*)&negD34;
        ext_006D23B0(scratch, p2c[0], p2c[1], p24[0], p24[1], pNeg34[0], pNeg34[1], 0, 0x3ff00000);
        ext_006D2390(argBuf, (uint32_t)(uintptr_t)scratch);
        ext_006D2BD0(mesh, argBuf);
        ext_006D80A0();
    } else if (elementType == 0x80) {
        if (matId == 0) {
            int32_t found = (int32_t)ext_00782E70((char*)self + 0x128, (uint32_t)defaultMatId, nullptr);
            matId = abs_i32(found);
        }
        if (matId > 0) {
            *lift_field<int32_t*>(faceArray, 0x10) = 1;
        }
        if (i40 != 0 && i44 != 0) {
            int32_t count = (i48 == 0) ? 2 : (3 + (i4c != 0 ? 1 : 0));
            int32_t val = count;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            val = matId;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);

            if (count >= 4) {
                val = abs_i32(i4c) + baseVertexIndex - 1;
                ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            }
            if (count >= 3) {
                val = abs_i32(i48) + baseVertexIndex - 1;
                ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            } else {
                val = abs_i32(i40) + baseVertexIndex - 1;
                ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            }
            val = abs_i32(i44) + baseVertexIndex - 1;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            val = abs_i32(i40) + baseVertexIndex - 1;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
        }
    } else if (elementType == 0x20) {
        double negD34 = -d34;
        uint32_t scratch[8];
        uint32_t argBuf[8];
        uint32_t* p2c = (uint32_t*)&d2c;
        uint32_t* p24 = (uint32_t*)&d24;
        uint32_t* pNeg34 = (uint32_t*)&negD34;
        ext_006D23B0(scratch, p2c[0], p2c[1], p24[0], p24[1], pNeg34[0], pNeg34[1], 0, 0x3ff00000);
        ext_006D2390(argBuf, (uint32_t)(uintptr_t)scratch);
        int32_t vertIdx = ext_006D2BD0(mesh, argBuf);
        if (vertIdx > baseVertexIndex) {
            int32_t val = 3;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            val = matId;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            val = vertIdx;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            val = vertIdx - 1;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
            val = vertIdx;
            ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &val);
        }
        ext_006D80A0();
    }

    const char* s1 = buf1;
    const char* s2 = (const char*)0x00aae870;
    while (*s1 == *s2 && *s1 != '\0') {
        s1++;
        s2++;
    }
    uint8_t result = (*s1 == *s2) ? 1 : 0;

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    return result;
}
} // namespace lift_00754200

// [0x007531B0]
namespace lift_007531B0 {
// @name ObjLoader::parseFace_007531B0
// @class ObjLoader
// @summary Parses a 3- or 4-vertex face block with material from the stream, inserts vertices into the mesh, and appends vertex/material indices to the face array.
// @field ObjLoader +0xac void* stream
// @field ObjLoader +0x124 uint8_t deduplicateVertices
// @field ObjLoader +0x128 SortedArray materialMap


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6C99(void* arr, uint32_t elemSize, uint32_t count, void* ctor, void* dtor);
extern void __stdcall ext_006A6D5C(void* arr, uint32_t elemSize, uint32_t count, void* dtor);
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern bool __thiscall ext_006D2940(const void* self, const void* other); // VectorApproxEqual
extern void __cdecl ext_006D80A0(void); // noop
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // copy32Bytes
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2AD0(void* self, const void* value); // ObjLoader::findApproxEqualVec3dFromStart
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0

extern void* mem_00925184;
extern void* mem_0092521C;
extern void* mem_009252C4;

typedef int32_t (__cdecl *ftell_fn)(void*);
typedef int32_t (__cdecl *fseek_fn)(void*, int32_t, int32_t);
typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

void __thiscall fn_007531B0(void* self, void* mesh, void* faceArray) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    double verts[4][3] = {};
    int32_t tokenType = 0;
    int32_t matId = 0;
    int32_t unusedFlag = 0;

    uint32_t dummyVecs[4 * 8] = {};
    ext_006A6C99(dummyVecs, 0x20, 4, (void*)&ext_006D2370, (void*)&ext_006D80A0);

    int32_t savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
        return;
    }

    while (tokenType != 0) {
        if (tokenType == 8) {
            char* dst = buf2;
            const char* src = buf1;
            while ((*dst++ = *src++) != '\0') {}
        } else if (tokenType >= 0x0a && tokenType <= 0x0d) {
            ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &verts[tokenType - 0x0a][0]);
        } else if (tokenType >= 0x14 && tokenType <= 0x17) {
            ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &verts[tokenType - 0x14][1]);
        } else if (tokenType >= 0x1e && tokenType <= 0x21) {
            ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &verts[tokenType - 0x1e][2]);
        } else if (tokenType == 0x45) {
            ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aa86a4, &matId);
        } else if (tokenType == 0x46) {
            ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aa86a4, &unusedFlag);
        }

        savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
            return;
        }
    }

    ((fseek_fn)mem_009252C4)(lift_field<void*>(self, 0xac), savedPos, 0);

    uint32_t v0[8], v1[8], v2[8], v3[8];
    const uint32_t* p0 = (const uint32_t*)&verts[0][0];
    const uint32_t* p1 = (const uint32_t*)&verts[1][0];
    const uint32_t* p2 = (const uint32_t*)&verts[2][0];
    const uint32_t* p3 = (const uint32_t*)&verts[3][0];

    ext_006D23B0(v0, p0[0], p0[1], p0[2], p0[3], p0[4], p0[5], 0, 0x3ff00000);
    ext_006D23B0(v1, p1[0], p1[1], p1[2], p1[3], p1[4], p1[5], 0, 0x3ff00000);
    ext_006D23B0(v2, p2[0], p2[1], p2[2], p2[3], p2[4], p2[5], 0, 0x3ff00000);
    ext_006D23B0(v3, p3[0], p3[1], p3[2], p3[3], p3[4], p3[5], 0, 0x3ff00000);

    if (ext_006D2940(v3, v2) && ext_006D2940(v3, v0)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
        return;
    }

    if (matId == 0) {
        int32_t found = (int32_t)ext_00782E70((uint8_t*)self + 0x128, (uint32_t)(uintptr_t)buf2, nullptr);
        matId = found < 0 ? -found : found;
    }

    if (matId > 0) {
        int32_t* flagPtr = lift_field<int32_t*>(faceArray, 0x10);
        *flagPtr = 1;
    }

    int32_t vertCount = 4;
    if (verts[2][0] == verts[3][0] && verts[2][1] == verts[3][1] && verts[2][2] == verts[3][2]) {
        vertCount = 3;
    }

    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &vertCount);
    ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &matId);

    uint32_t tmpVert[8];
    ext_006D2370(tmpVert);

    for (int32_t i = vertCount - 1; i >= 0; --i) {
        double negZ = -verts[i][2];
        const uint32_t* px = (const uint32_t*)&verts[i][0];
        const uint32_t* py = (const uint32_t*)&verts[i][1];
        const uint32_t* pnz = (const uint32_t*)&negZ;
        ext_00787430(tmpVert, px[0], px[1], py[0], py[1], pnz[0], pnz[1], 0, 0x3ff00000);

        uint32_t argCopy[8];
        ext_006D2390(argCopy, (uint32_t)(uintptr_t)tmpVert);

        int32_t idx = -1;
        if (lift_field<uint8_t>(self, 0x124) != 0) {
            idx = ext_006D2AD0(mesh, argCopy);
            if (idx < 0) {
                ext_006D2390(argCopy, (uint32_t)(uintptr_t)tmpVert);
                idx = ext_006D2BD0(mesh, argCopy);
            }
        } else {
            idx = ext_006D2BD0(mesh, argCopy);
        }

        ext_006D2170(faceArray, lift_field<int32_t>(faceArray, 0), &idx);
    }

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
}
} // namespace lift_007531B0

// [0x00757830]
namespace lift_00757830 {
struct Str4C_00757830 {
    uint8_t data[0x4C];
};

void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* __thiscall ext_006B9D10(void* self);
int32_t __thiscall ext_006B99C0(void* self);
void __thiscall ext_006E8D10(void* self, void* outArray, uint32_t targetType, uint8_t recursive);
int32_t __thiscall ext_006C3030(void* self);
int32_t __thiscall ext_007008F0(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __cdecl ext_006BA140(void* out, void* s, int32_t val);
void* __thiscall ext_006B9E60(void* self, void* arg);
void __thiscall ext_006B9D70(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D20(void* self, void* obj);
uint32_t __thiscall ext_006D59B0(void* self, uint32_t index);
void* __thiscall ext_00757D60(void* self, uint32_t arg0, Str4C_00757830 str);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
uint8_t __thiscall ext_00700920(void* self);
uint8_t __thiscall ext_00700960(void* self);
uint8_t __thiscall ext_00700940(void* self);
void __thiscall ext_007275F0(void* self, const char* s);
void __thiscall ext_00728410(void* self);
void __thiscall ext_00757DC0(void* self, void* arg);
void __thiscall ext_007284D0(void* self);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_006BADB0(void* self);
void __thiscall ext_007279A0(void* self, const char* s);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2160(void* self);
void __thiscall ext_006D2200(void* self, int32_t index);

// @name FbxExporter::serializeNodeMappings
// @class FbxExporter
// @summary Collects type-9 nodes from arg1, deduplicates their properties, and serializes them via +0xAC.
// @field Unknown +0xAC void* config_subobject
void __thiscall fn_00757830(void* self, void* arg1) {
    uint8_t arr1[0x18];
    ext_006D2130(arr1, 0x10, 4);
    lift_field<void*>(arr1, 0x14) = arr1 + 0x10;

    uint8_t arr2[0x18];
    ext_006D2130(arr2, 0x10, 4);
    lift_field<void*>(arr2, 0x14) = arr2 + 0x10;

    uint8_t arr3[0x18];
    ext_006D2130(arr3, 0x10, 4);
    lift_field<void*>(arr3, 0x14) = arr3 + 0x10;

    uint8_t str0[0x4C];
    ext_006B9D10(str0);

    int32_t counter = 0;
    void* collect_target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(arg1)));
    ext_006E8D10(collect_target, arr1, 9, 0);

    uint8_t str1[0x4C];
    uint8_t str2[0x4C];

    int32_t i = lift_field<int32_t>(arr1, 0x00) - 1;
    while (i >= 0) {
        void** arr1_data = reinterpret_cast<void**>(lift_field<void*>(arr1, 0x10));
        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3030(arr1_data[i])));
        if (ext_007008F0(sub) == 0) {
            ext_006D2200(arr1, i);
            i--;
            continue;
        }

        ext_006B9D80(str1, reinterpret_cast<const char*>(0x00AAE968));
        void* formatted = ext_006BA140(str2, str1, counter);
        counter++;
        ext_006B9E60(str0, formatted);
        ext_006B9D70(str2);
        ext_006B9D70(str1);

        void* item50 = ext_006A5C62(0x50);
        if (item50 != nullptr) {
            Str4C_00757830 tmp_str;
            ext_006B9D20(&tmp_str, str0);
            uint32_t* elem_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_006D59B0(arr1, static_cast<uint32_t>(i))));
            item50 = ext_00757D60(item50, *elem_ptr, tmp_str);
        }
        ext_006D2170(arr3, lift_field<int32_t>(arr3, 0x00), &item50);

        uint8_t* entry = reinterpret_cast<uint8_t*>(ext_006A5C62(0x9C));
        if (entry != nullptr) {
            ext_006B9D80(entry, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str0))));
            ext_006B9D10(entry + 0x4C);
        }

        ext_006B9EC0(entry + 0x4C, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_007008F0(sub))));
        lift_field<uint8_t>(entry, 0x98) = ext_00700920(sub);
        lift_field<uint8_t>(entry, 0x9A) = ext_00700960(sub);
        lift_field<uint8_t>(entry, 0x99) = ext_00700940(sub);

        bool found = false;
        int32_t arr2_count = lift_field<int32_t>(arr2, 0x00);
        void** arr2_data = reinterpret_cast<void**>(lift_field<void*>(arr2, 0x10));
        for (int32_t j = 0; j < arr2_count; j++) {
            uint8_t* existing = reinterpret_cast<uint8_t*>(arr2_data[j]);
            const char* s_existing = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(existing + 0x4C)));
            const char* s_entry = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(entry + 0x4C)));
            if (std::strcmp(s_existing, s_entry) == 0 &&
                lift_field<uint8_t>(existing, 0x98) == lift_field<uint8_t>(entry, 0x98) &&
                lift_field<uint8_t>(existing, 0x9A) == lift_field<uint8_t>(entry, 0x9A) &&
                lift_field<uint8_t>(existing, 0x99) == lift_field<uint8_t>(entry, 0x99)) {
                found = true;
                ext_006B9E60(reinterpret_cast<uint8_t*>(item50) + 0x04, existing);
                ext_006B9E60(entry, existing);
                break;
            }
        }

        if (!found) {
            ext_006D2170(arr2, arr2_count, &entry);
        }

        i--;
    }

    void* config_subobj = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    for (int32_t k = lift_field<int32_t>(arr2, 0x00) - 1; k >= 0; k--) {
        ext_007275F0(config_subobj, reinterpret_cast<const char*>(0x00AAD534));
        ext_00728410(config_subobj);
        void** arr2_data = reinterpret_cast<void**>(lift_field<void*>(arr2, 0x10));
        ext_00757DC0(self, arr2_data[k]);
        ext_007284D0(config_subobj);
        ext_007283B0(config_subobj);
    }

    int32_t arr3_count = lift_field<int32_t>(arr3, 0x00);
    for (int32_t k = 0; k < arr3_count; k++) {
        ext_007275F0(config_subobj, reinterpret_cast<const char*>(0x00AAD528));
        void** arr3_data = reinterpret_cast<void**>(lift_field<void*>(arr3, 0x10));
        uint8_t* elem = reinterpret_cast<uint8_t*>(arr3_data[k]);
        void* name_ptr = ext_006BADB0(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(elem, 0x00))));
        ext_006B9D80(str2, reinterpret_cast<const char*>(name_ptr));
        ext_006B9D20(str1, elem + 0x04);
        ext_007279A0(config_subobj, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str2))));
        ext_007279A0(config_subobj, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str1))));
        ext_007283B0(config_subobj);
        ext_006B9D70(str1);
        ext_006B9D70(str2);
    }

    for (int32_t k = 0; k < arr3_count; k++) {
        void** arr3_data = reinterpret_cast<void**>(lift_field<void*>(arr3, 0x10));
        uint8_t* elem = reinterpret_cast<uint8_t*>(arr3_data[k]);
        if (elem != nullptr) {
            ext_006B9D70(elem + 0x04);
            ext_006A5C5C(elem);
        }
    }

    ext_006B9D70(str0);
    ext_006D2160(arr3);
    ext_006D2160(arr2);
    ext_006D2160(arr1);
}
} // namespace lift_00757830

// [0x00753CA0]
namespace lift_00753CA0 {
// @name ObjLoader::parseGroupBlock_00753CA0
// @class ObjLoader
// @summary Parses a group/face/element block from the stream, looking up or registering vertex and index arrays in the maps, parsing elements, and appending face indices.
// @field ObjLoader +0x128 SortedArray materialMap


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern bool __stdcall ext_00754760(const char* key, void* map1, void* map2); // initAndRegisterDynamicArrays
extern uint8_t __thiscall ext_00754200(void* self, void* vertexArray, void* indexArray, int32_t startVertexIdx, int32_t matId); // ObjLoader::parseElementBlock_00754200
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

extern void* mem_0092521C;

typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

void __thiscall fn_00753CA0(void* self, void* map1, void* map2) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    int32_t tokenType = 0;
    int32_t matId = 0;
    int32_t elemType = 0;
    int32_t unused24 = 0;
    int32_t unused28 = 0;
    int32_t unused2c = 0;

    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        return;
    }

    sscanf_fn sscanf_ptr = (sscanf_fn)mem_0092521C;
    while (tokenType != 0) {
        switch (tokenType) {
            case 8: {
                char* dst = buf2;
                const char* src = buf1;
                while ((*dst++ = *src++) != '\0') {}
                break;
            }
            case 0x35:
                sscanf_ptr(buf1, (const char*)0x00aae640, &unused2c);
                break;
            case 0x36:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &matId);
                break;
            case 0x37:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &elemType);
                break;
            case 0x38:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &unused24);
                break;
            case 0x39:
                sscanf_ptr(buf1, (const char*)0x00aa86a4, &unused28);
                break;
            default:
                break;
        }
        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            return;
        }
    }

    if (matId == 0) {
        int32_t val = (int32_t)ext_00782E70((uint8_t*)self + 0x128, (uint32_t)(uintptr_t)buf2, nullptr);
        matId = (val < 0) ? -val : val;
    }

    uint32_t* vertexArray = (uint32_t*)(uintptr_t)ext_00782E70(map1, (uint32_t)(uintptr_t)buf2, nullptr);
    if (!vertexArray) {
        ext_00754760(buf2, map1, map2);
        vertexArray = (uint32_t*)(uintptr_t)ext_00782E70(map1, (uint32_t)(uintptr_t)buf2, nullptr);
    }

    uint32_t* indexArray = (uint32_t*)(uintptr_t)ext_00782E70(map2, (uint32_t)(uintptr_t)buf2, nullptr);
    int32_t startVertexIdx = (int32_t)vertexArray[0];

    const char* s1 = buf1;
    const char* s2 = (const char*)0x00aae870;
    while (*s1 && *s1 == *s2) {
        ++s1;
        ++s2;
    }
    if ((uint8_t)*s1 == (uint8_t)*s2) {
        while (ext_00754200(self, vertexArray, indexArray, startVertexIdx, matId)) {
        }
    }

    if (elemType == 9) {
        int32_t count = (int32_t)vertexArray[0];
        int32_t val = 3;
        ext_006D2170(indexArray, (int32_t)indexArray[0], &val);
        ext_006D2170(indexArray, (int32_t)indexArray[0], &matId);
        ext_006D2170(indexArray, (int32_t)indexArray[0], &startVertexIdx);
        val = count - 1;
        ext_006D2170(indexArray, (int32_t)indexArray[0], &val);
        ext_006D2170(indexArray, (int32_t)indexArray[0], &startVertexIdx);
    }

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
}
} // namespace lift_00753CA0

// [0x00753F70]
namespace lift_00753F70 {
// @name ObjLoader::parseObjectBlock_00753F70
// @class ObjLoader
// @summary Parses a tagged block from the stream, reads vertex/index counts, and delegates element parsing.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, uint32_t* outTag, char* outBuf); // readLineFromFile
extern int32_t __thiscall ext_00782E70(void* self, const char* key, int32_t* outIndex); // SortedArray::findValue
extern uint8_t __thiscall ext_00754200(void* self, void* arg1, void* arg2, int32_t arg3, int32_t arg4); // ObjLoader::parseElementBlock_00754200
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

typedef int (__cdecl *sscanf_fn_t)(const char*, const char*, ...);
extern sscanf_fn_t mem_0092521C;

void __thiscall fn_00753F70(void* self, int32_t* arg1, void* arg2) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    int32_t var_10 = 0;
    uint32_t tag = 0;
    int32_t var_20 = 0;
    int32_t var_24 = 0;
    int32_t var_28 = 0;
    int32_t var_2c = 0;

    if (ext_007515F0(self, &tag, buf1)) {
        sscanf_fn_t sscanf_fn = mem_0092521C;
        do {
            switch (tag) {
                case 0x08:
                    std::strcpy(buf2, buf1);
                    break;
                case 0x09:
                    sscanf_fn(buf1, (const char*)0xaae640, &var_2c);
                    break;
                case 0x0a:
                    sscanf_fn(buf1, (const char*)0xaa86a4, &var_10);
                    break;
                case 0x0b:
                    sscanf_fn(buf1, (const char*)0xaa86a4, &var_20);
                    break;
                case 0x0c:
                    sscanf_fn(buf1, (const char*)0xaa86a4, &var_24);
                    break;
                case 0x0d:
                    sscanf_fn(buf1, (const char*)0xaa86a4, &var_28);
                    break;
                default:
                    break;
            }
            if (tag == 0) {
                if (var_10 == 0) {
                    int32_t idx = ext_00782E70((uint8_t*)self + 0x128, buf2, nullptr);
                    var_10 = idx < 0 ? -idx : idx;
                }
                int32_t elem0 = *arg1;
                if (std::strcmp(buf1, (const char*)0xaae870) == 0) {
                    while (ext_00754200(self, arg1, arg2, elem0, var_10)) {
                    }
                }
                if (var_20 == 9) {
                    int32_t val = 3;
                    int32_t count = *(int32_t*)arg2;
                    int32_t orig_elem0 = *arg1;
                    ext_006D2170(arg2, count, &val);
                    val = var_10;
                    ext_006D2170(arg2, *(int32_t*)arg2, &val);
                    val = 0;
                    ext_006D2170(arg2, *(int32_t*)arg2, &val);
                    val = orig_elem0 - 1;
                    ext_006D2170(arg2, *(int32_t*)arg2, &val);
                    val = 0;
                    ext_006D2170(arg2, *(int32_t*)arg2, &val);
                }
                ext_006A5C5C(buf1);
                ext_006A5C5C(buf2);
                return;
            }
        } while (ext_007515F0(self, &tag, buf1));
    }

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
}
} // namespace lift_00753F70

// [0x007577E0] sub_007577E0 (80 bytes)
namespace lift_007577E0 {
extern void ext_007275F0(void* self, uint32_t key); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_00757830(void* self, void* arg1); // FbxExporter::serializeNodeMappings
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int mem_00AAD51C;

static inline void* subobject_plus4(void* self) {
    uint32_t p = lift_field<uint32_t>(self, 0xAC) + 4u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(p));
}

// @name FbxExporter::serializeGoboManager_007577E0
// @class FbxExporter
// @summary Serializes the "GoboManager" section via the subobject at +0xAC, writing node mappings from arg and finalizing the record.
// @field Unknown +0xAC uint32_t field_0xAC
void fn_007577E0(void* self, void* arg) {
    uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD51C));
    ext_007275F0(subobject_plus4(self), key);
    ext_00728410(subobject_plus4(self));
    ext_00757830(self, arg);
    ext_007284D0(subobject_plus4(self));
    ext_007283B0(subobject_plus4(self));
}
} // namespace lift_007577E0

// [0x00753720] sub_00753720 (1308 bytes)
namespace lift_00753720 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outCode, char* outBuf); // readLineFromFile
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x00782E70: sub_00782E70 (Auto-lifted identical-shape clone of 0x007846D0 (SortedArray::findValue).)
extern int32_t __thiscall ext_00782E70(void* self, const char* key, int32_t* outIndex); // SortedArray::findValue
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x00754200: ObjLoader::parseElementBlock_00754200 (Parses a 3D element block (vertex, face, or point) from the stream, inserts vertices into the mesh, and appends face indices.)
extern uint8_t __thiscall ext_00754200(void* self, void* vertices, void* indices, int32_t unk, int32_t color); // ObjLoader::parseElementBlock_00754200
// Known callee 0x006D36F0: Unknown::appendCountedValue_006D36F0 (Calls vtable slot 8 on self to obtain a value; if nonzero, appends it to the DynamicArray embedded at +0x34 (index = current count) and returns the value.)
extern void* __thiscall ext_006D36F0(void* self); // appendCountedValue_006D36F0
// Known callee 0x006D7970: Unknown::ResetSubobjectAndSetCount (Resets the sub-object at this+0x28 (ResetAndFreeBuffer156) and then sets its element count to the stack argument.)
extern void __thiscall ext_006D7970(void* self, int32_t count); // ResetSubobjectAndSetCount
// Known callee 0x006D8580: Unknown::getOrCreateEntryAndConfigure_006D8580 (Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, resets its second container, and configures it by mode.)
extern void __thiscall ext_006D8580(void* self, int32_t mode); // getOrCreateEntryAndConfigure_006D8580
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_007873F0(void* dst, const void* src); // copy8Ints
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.)
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006BA260: Unknown::initFromIntTemp_006BA260 (Builds a local temporary from the int argument, appends it onto this, destroys the temporary, and returns this.)
extern void* __thiscall ext_006BA260(void* self, int32_t value); // initFromIntTemp_006BA260
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006D37E0: Unknown::lookupAndInsertIfFound (Builds a key from arg via sub_006D57D0/sub_006E7460, looks it up through vtable slot +0x34 on this, releases the object at +0x1b8 (vtable slot +8) if non-null, and inserts the found pointer into the DynamicArray at +0x64; returns the found pointer.)
extern void* __thiscall ext_006D37E0(void* self, int32_t arg); // lookupAndInsertIfFound
// Known callee 0x00754AF0: indexToRgbColor (Converts an integer color index (1..255) into an RGB double[3] triplet.)
extern void __thiscall ext_00754AF0(void* self, int32_t colorIndex, double* outRgb); // indexToRgbColor
// Known callee 0x0070C0E0: sub_0070C0E0 (Auto-lifted identical-shape clone of 0x0070C010 (fn_0070C010).)
extern void __thiscall ext_0070C0E0(void* self, double r, double g, double b, double a); // forwardArgBlockToHandlers
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void __thiscall ext_006D80A0(void* self); // noop
// Known callee 0x006FDB00: Unknown::addUniqueKey_006FDB00 (Grows self's array to more than n entries, finds or creates the group record for n, rejects duplicate keys, and appends key to the group's array.)
extern int32_t __thiscall ext_006FDB00(void* self, void* key, int32_t n); // addUniqueKey_006FDB00
// Known callee 0x006D7ED0: Unknown::insertAndUpdateChildren_006D7ED0 (Inserts an entry into the DynamicArray at +0x1C4, then ensures both child objects on the owner's entry exist and appends arg1/arg2 to their +0x20/+0x30 arrays.)
extern void __thiscall ext_006D7ED0(void* self, int32_t arg1, int32_t arg2, int32_t arg3); // insertAndUpdateChildren_006D7ED0
// Known callee 0x006D80B0: Unknown::appendArgAndBumpTail_006D80B0 (Appends arg1 to the owner's DynamicArray at +0x1dc; if arg2 != -1, ensures the owner's child entry exists and records arg2 in it; then increments the 12-byte tail record of the array at +0x1d4.)
extern void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2); // appendArgAndBumpTail_006D80B0
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern int mem_008BF9AC;
extern char mem_00AAE640[];
extern int mem_0092521C;
extern char mem_00AAE870[];
extern char mem_00AAD40C[];

// @name ObjLoader::parseDxfPolyline_00753720
// @class ObjLoader
// @summary Parses a DXF POLYLINE entity (vertices, faces, layer, color, materials) from the stream and builds a mesh object.
// @field ObjLoader +0x04 void* targetScene
// @field ObjLoader +0xfc int32_t nextMaterialId
// @field ObjLoader +0x128 uint8_t layerColorMap
// @field ObjLoader +0x13c void* materials[256]
void* fn_00753720(void* self) {
    (void)mem_0092521C; // IAT slot for MSVCR80.dll!sscanf
    char* buf1 = static_cast<char*>(ext_006A5C62(0x4d8));
    char* layerName = static_cast<char*>(ext_006A5C62(0x4d8));

    int32_t materialHandles[256] = {};
    int32_t groupCode = 0;
    int32_t color = 0;
    int32_t polyFlags = 0;
    int32_t vertexCount = 0;
    int32_t faceCount = 0;
    double elevation = 0.0;
    void* meshObj = nullptr;

    if (!ext_007515F0(self, &groupCode, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(layerName);
        return nullptr;
    }

    while (true) {
        switch (groupCode) {
            case 8:
                std::strcpy(layerName, buf1);
                break;
            case 38:
                std::sscanf(buf1, mem_00AAE640, &elevation);
                break;
            case 62:
                std::sscanf(buf1, "%d", &color);
                break;
            case 70:
                std::sscanf(buf1, "%d", &polyFlags);
                break;
            case 71:
                std::sscanf(buf1, "%d", &vertexCount);
                break;
            case 72:
                std::sscanf(buf1, "%d", &faceCount);
                break;
            default:
                break;
        }

        if (groupCode == 0) {
            break;
        }
        if (!ext_007515F0(self, &groupCode, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(layerName);
            return nullptr;
        }
    }

    if (color == 0) {
        int32_t found = ext_00782E70(static_cast<uint8_t*>(self) + 0x128, layerName, nullptr);
        color = found < 0 ? -found : found;
    }

    struct DynamicArray {
        int32_t count;
        int32_t capacity;
        int32_t elemSize;
        int32_t growBy;
        int32_t* data;
        int32_t inlineBuf[4];
    };

    DynamicArray vertices{};
    ext_006D2130(&vertices, vertexCount, 0x20);

    DynamicArray indices{};
    ext_006D2130(&indices, 0x10, 4);

    int32_t zero = 0;
    ext_006D2170(&indices, indices.count, &zero);
    ext_006D2170(&indices, indices.count, &zero);

    if (std::strcmp(buf1, mem_00AAE870) == 0) {
        while (ext_00754200(self, &vertices, &indices, 0, color) != 0) {
        }

        if (polyFlags == 9) {
            int32_t v = 3;
            ext_006D2170(&indices, indices.count, &v);
            v = color;
            ext_006D2170(&indices, indices.count, &v);
            v = 0;
            ext_006D2170(&indices, indices.count, &v);
            v = vertices.count - 1;
            ext_006D2170(&indices, indices.count, &v);
            v = 0;
            ext_006D2170(&indices, indices.count, &v);
        }

        void* targetScene = lift_field<void*>(self, 0x04);
        meshObj = ext_006D36F0(targetScene);
        if (meshObj != nullptr) {
            ext_006D7970(meshObj, vertices.count);
            if (indices.data[0] != 0) {
                ext_006D8580(meshObj, 3);
            }

            uint8_t* vertBytes = reinterpret_cast<uint8_t*>(vertices.data);
            for (int32_t i = 0; i < vertices.count; ++i) {
                int32_t dstBase = ext_006DEEC0(meshObj);
                ext_007873F0(reinterpret_cast<void*>(static_cast<uintptr_t>(dstBase) + i * 0x20),
                             vertBytes + i * 0x20);
            }

            int32_t idxPos = 2;
            int32_t totalIndices = indices.count;
            while (idxPos < totalIndices) {
                int32_t faceVertCount = indices.data[idxPos++];
                int32_t faceColor = indices.data[idxPos++];

                if (faceColor > 0) {
                    void** matTable = reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x13c);
                    void** matSlot = &matTable[faceColor];
                    if (*matSlot == nullptr) {
                        double colorRgb[4];
                        ext_0077FB40(colorRgb);

                        uint8_t matName[64];
                        ext_006B9D80(matName, mem_00AAD40C);

                        int32_t matId = lift_field<int32_t>(self, 0xfc);
                        lift_field<int32_t>(self, 0xfc) = matId + 1;
                        ext_006BA260(matName, matId);

                        int32_t key = ext_006E7460(matName);
                        *matSlot = ext_006D37E0(targetScene, key);

                        ext_00754AF0(self, faceColor, colorRgb);
                        ext_0070C0E0(*matSlot, colorRgb[0], colorRgb[1], colorRgb[2], colorRgb[3]);

                        ext_006B9D70(matName);
                        ext_006D80A0(colorRgb);
                    }

                    void* matPtr = matTable[faceColor];
                    int32_t matIdx = ext_006FDB00(meshObj, matPtr, 0);
                    if (matIdx >= 0) {
                        materialHandles[faceColor] = matIdx;
                    }
                }

                ext_006D7ED0(meshObj, materialHandles[faceColor], -1, -1);

                for (int32_t k = 0; k < faceVertCount; ++k) {
                    ext_006D80B0(meshObj, indices.data[idxPos++], -1);
                }
                if (faceVertCount == 2) {
                    ext_006D80B0(meshObj, indices.data[idxPos - 2], -1);
                }

                ext_006D80A0(meshObj);
            }
        }
    }

    ext_006A5C5C(buf1);
    ext_006A5C5C(layerName);
    ext_006D2160(&indices);
    ext_006D2160(&vertices);

    return meshObj;
}
} // namespace lift_00753720

// [0x00752BF0]
namespace lift_00752BF0 {
// @name ObjLoader::parseFace_00752BF0
// @class ObjLoader
// @summary Parses a 3- or 4-vertex face block with material from the stream, inserts negated-Y vertices into the mesh, and appends vertex/material indices to the face array.
// @field ObjLoader +0xac void* stream
// @field ObjLoader +0x124 uint8_t deduplicateVertices
// @field ObjLoader +0x128 SortedArray materialMap


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __stdcall ext_006A6C99(void* arr, uint32_t elemSize, uint32_t count, void* ctor, void* dtor);
extern void __stdcall ext_006A6D5C(void* arr, uint32_t elemSize, uint32_t count, void* dtor);
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern bool __thiscall ext_006D2940(const void* self, const void* other); // VectorApproxEqual
extern void __cdecl ext_006D80A0(void); // noop
extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue
extern bool __stdcall ext_00754760(const char* key, void* map1, void* map2); // initAndRegisterDynamicArrays
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // copy32Bytes
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2AD0(void* self, const void* value); // ObjLoader::findApproxEqualVec3dFromStart
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0

extern void* mem_00925184;
extern void* mem_0092521C;
extern void* mem_009252C4;

typedef int32_t (__cdecl *ftell_fn)(void*);
typedef int32_t (__cdecl *fseek_fn)(void*, int32_t, int32_t);
typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

void __thiscall fn_00752BF0(void* self, void* map1, void* map2) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    double verts[4][3] = {};
    int32_t tokenType = 0;
    int32_t matId = 0;
    int32_t unusedFlag = 0;

    uint32_t dummyVecs[4 * 8] = {};
    ext_006A6C99(dummyVecs, 0x20, 4, (void*)&ext_006D2370, (void*)&ext_006D80A0);

    int32_t savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
        return;
    }

    while (tokenType != 0) {
        if (tokenType == 8) {
            char* dst = buf2;
            const char* src = buf1;
            while ((*dst++ = *src++) != '\0') {}
        } else if (tokenType >= 0x0a && tokenType <= 0x0d) {
            ((sscanf_fn)mem_0092521C)(buf1, "%lf", &verts[tokenType - 0x0a][0]);
        } else if (tokenType >= 0x14 && tokenType <= 0x17) {
            ((sscanf_fn)mem_0092521C)(buf1, "%lf", &verts[tokenType - 0x14][1]);
        } else if (tokenType >= 0x1e && tokenType <= 0x21) {
            ((sscanf_fn)mem_0092521C)(buf1, "%lf", &verts[tokenType - 0x1e][2]);
        } else if (tokenType == 0x45) {
            ((sscanf_fn)mem_0092521C)(buf1, "%d", &matId);
        } else if (tokenType == 0x46) {
            ((sscanf_fn)mem_0092521C)(buf1, "%d", &unusedFlag);
        }

        savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
            return;
        }
    }

    ((fseek_fn)mem_009252C4)(lift_field<void*>(self, 0xac), savedPos, 0);

    uint32_t v0[8] = {};
    uint32_t v1[8] = {};
    uint32_t v2[8] = {};
    uint32_t local_b0[8] = {};

    const uint32_t* p0 = (const uint32_t*)&verts[0][0];
    ext_006D23B0(v0, p0[0], p0[1], p0[2], p0[3], p0[4], p0[5], 0, 0x3ff00000u);

    const uint32_t* p1 = (const uint32_t*)&verts[1][0];
    ext_006D23B0(v1, p1[0], p1[1], p1[2], p1[3], p1[4], p1[5], 0, 0x3ff00000u);

    const uint32_t* p2 = (const uint32_t*)&verts[2][0];
    ext_006D23B0(v2, p2[0], p2[1], p2[2], p2[3], p2[4], p2[5], 0, 0x3ff00000u);

    if (ext_006D2940(local_b0, v2) && ext_006D2940(local_b0, v0)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
        return;
    }

    uint32_t meshPtr = ext_00782E70(map1, (uint32_t)(uintptr_t)buf2, nullptr);
    if (meshPtr == 0) {
        ext_00754760(buf2, map1, map2);
        meshPtr = ext_00782E70(map1, (uint32_t)(uintptr_t)buf2, nullptr);
    }

    void* faceArray = (void*)(uintptr_t)ext_00782E70(map2, (uint32_t)(uintptr_t)buf2, nullptr);

    if (matId == 0) {
        int32_t foundMat = (int32_t)ext_00782E70((char*)self + 0x128, (uint32_t)(uintptr_t)buf2, nullptr);
        matId = foundMat < 0 ? -foundMat : foundMat;
    }
    if (matId > 0) {
        *lift_field<uint32_t*>(faceArray, 0x10) = 1;
    }

    int32_t vertCount = (verts[2][0] == verts[3][0] && verts[2][1] == verts[3][1] && verts[2][2] == verts[3][2]) ? 3 : 4;

    ext_006D2170(faceArray, *(int32_t*)faceArray, &vertCount);
    ext_006D2170(faceArray, *(int32_t*)faceArray, &matId);

    uint32_t tempVec[8] = {};
    ext_006D2370(tempVec);

    for (int32_t i = vertCount - 1; i >= 0; --i) {
        double negY = -verts[i][1];
        const uint32_t* px = (const uint32_t*)&verts[i][0];
        const uint32_t* py = (const uint32_t*)&negY;
        const uint32_t* pz = (const uint32_t*)&verts[i][2];
        ext_00787430(tempVec, px[0], px[1], py[0], py[1], pz[0], pz[1], 0, 0x3ff00000u);

        int32_t vertIdx = -1;
        void* mesh = (void*)(uintptr_t)meshPtr;
        if (lift_field<uint8_t>(self, 0x124) != 0) {
            uint32_t argCopy[8] = {};
            ext_006D2390(argCopy, (uint32_t)(uintptr_t)tempVec);
            vertIdx = ext_006D2AD0(mesh, argCopy);
            if (vertIdx < 0) {
                uint32_t argCopy2[8] = {};
                ext_006D2390(argCopy2, (uint32_t)(uintptr_t)tempVec);
                vertIdx = ext_006D2BD0(mesh, argCopy2);
            }
        } else {
            uint32_t argCopy[8] = {};
            ext_006D2390(argCopy, (uint32_t)(uintptr_t)tempVec);
            vertIdx = ext_006D2BD0(mesh, argCopy);
        }

        ext_006D2170(faceArray, *(int32_t*)faceArray, &vertIdx);
    }

    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006A6D5C(dummyVecs, 0x20, 4, (void*)&ext_006D80A0);
}
} // namespace lift_00752BF0

// [0x0075DC70]
namespace lift_0075DC70 {
struct LiftStr0x4C {
    uint8_t data[0x4C];
};

extern void* __thiscall ext_006C3070(void* self); // ObjLoader::getField158IfType2
extern void* __thiscall ext_00715600(void* self, void* out); // FbxImporter::copyParamsWithUnitScale
extern int32_t __thiscall ext_00715550(void* self); // getField_0xC
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const char* val); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern uint32_t __thiscall ext_00715570(void* self); // GetIndirectUInt32At98
extern double __thiscall ext_007155A0(void* self); // GetInnerDouble
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern uint8_t __thiscall ext_00715660(void* self); // getByteViaPtr0x0C_0x1960
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern uint8_t __thiscall ext_006DCBB0(void* self, uint32_t a, uint32_t b, uint32_t c); // FbxExporter::testElementsFromIndex1_006DCBB0
extern float __thiscall ext_007156B0(void* self); // getValueOrConstant
extern float __thiscall ext_00715710(void* self); // getFloatViaChain
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_0072FD70(void* self, LiftStr0x4C s); // SceneWriter::writeTempValue_0072FD70
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AAC354[];
extern const char mem_00AAC374[];
extern const char mem_00AAC368[];
extern const char mem_00AAC35C[];
extern const char mem_00AAEB08[];
extern const char mem_00AADB18[];
extern const char mem_00AACD0C[];
extern const char mem_00AAC324[];
extern const char mem_00AA9190[];
extern const char mem_00AA8CEC[];
extern const char mem_00AAC318[];
extern const char mem_00AADD30[];
extern const char mem_00AADD20[];
extern const char mem_00AA9470[];
extern const char mem_00AA8CA8[];
extern const char mem_00AA8CB0[];
extern const char mem_00AA8CA4[];
extern const char mem_00AA8CA0[];
extern uint32_t mem_00AAC134;
extern uint32_t mem_00AAC138;

// @name serializeNodeParams_0075DC70
// @summary Serializes node parameters, vector components, and optional type-2 attributes to the stream at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC

extern uint8_t __thiscall fn_0075DC70(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto stream = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    void* obj = ext_006C3070(arg);
    double vec[3] = {};
    ext_00715600(obj, vec);

    int32_t kind = ext_00715550(obj);
    const char* kind_str = nullptr;
    switch (kind) {
    case 0: kind_str = mem_00AAC354; break;
    case 1: kind_str = mem_00AAC374; break;
    case 2: kind_str = mem_00AAC368; break;
    case 3: kind_str = mem_00AAC35C; break;
    default: break;
    }
    if (kind_str != nullptr) {
        ext_007275F0(stream(), mem_00AA8E24);
        ext_007279A0(stream(), kind_str);
        ext_007283B0(stream());
    }

    ext_007275F0(stream(), mem_00AAEB08);
    ext_007279A0(stream(), mem_00AAC354);
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AADB18);
    ext_00728410(stream());

    ext_007275F0(stream(), mem_00AACD0C);
    ext_00727C80(stream(), 0x64);
    ext_007283B0(stream());

    uint32_t uval = ext_00715570(obj);
    ext_007275F0(stream(), mem_00AAC324);
    ext_00727C80(stream(), static_cast<int32_t>(uval));
    ext_007283B0(stream());

    double dval = ext_007155A0(obj);
    ext_007275F0(stream(), mem_00AA9190);
    ext_00727FE0(stream(), dval);
    ext_007283B0(stream());

    ext_007275F0(stream(), mem_00AA8CEC);
    ext_00727FE0(stream(), vec[0]);
    ext_00727FE0(stream(), vec[1]);
    ext_00727FE0(stream(), vec[2]);
    ext_007283B0(stream());

    uint8_t bval = ext_00715660(obj);
    ext_007275F0(stream(), mem_00AAC318);
    ext_00727C80(stream(), static_cast<int32_t>(bval));
    ext_007283B0(stream());

    ext_007284D0(stream());
    ext_007283B0(stream());

    if (ext_00715550(obj) == 2) {
        if (ext_006DCBB0(arg, 0, 0, mem_00AAC134) == 0) {
            double f1 = static_cast<double>(ext_007156B0(obj));
            ext_007275F0(stream(), mem_00AADD30);
            ext_00727FE0(stream(), f1);
            ext_007283B0(stream());
        }
        if (ext_006DCBB0(arg, 0, 0, mem_00AAC138) == 0) {
            double f2 = static_cast<double>(ext_00715710(obj));
            ext_007275F0(stream(), mem_00AADD20);
            ext_00727FE0(stream(), f2);
            ext_007283B0(stream());
        }
    }

    auto write_named_str = [&stream](const char* s) {
        ext_007275F0(stream(), mem_00AA9470);
        LiftStr0x4C tmp = {};
        ext_006B9D80(&tmp, s);
        ext_0072FD70(stream(), tmp);
        ext_00728410(stream());
    };

    write_named_str(mem_00AA8CEC);

    const char* axis_names[3] = { mem_00AA8CA8, mem_00AA8CA4, mem_00AA8CA0 };
    for (int i = 0; i < 3; ++i) {
        write_named_str(axis_names[i]);
        ext_007275F0(stream(), mem_00AA8CB0);
        ext_00727FE0(stream(), vec[i]);
        ext_007283B0(stream());
        ext_007284D0(stream());
        ext_007283B0(stream());
    }

    ext_007284D0(stream());
    ext_007283B0(stream());

    ext_006D80A0(vec);
    return 1;
}
} // namespace lift_0075DC70

// [0x00755630]
namespace lift_00755630 {
// @name FbxExporter::openExportFile_00755630
// @class FbxExporter
// @summary Resolves the export file path against the current working directory, initializes the FBX writer if needed, opens the export, and reports any error on failure.
// @field FbxExporter +0x8 uint8_t errorReporterSubobject
// @field FbxExporter +0xac void* fbxWriter
// @field FbxExporter +0xb8 int32_t exportMode

void* ext_0079BE90(void);
void __fastcall ext_0079C210(void* self, int edx_unused, uint8_t value);
void* __thiscall ext_006B9D10(void* self);
void __thiscall ext_00788C70(void* self);
void* __cdecl ext_006FEFF0(void* outStr);
int32_t __thiscall ext_006E7460(void* self);
char* __cdecl ext_006FE2A0(void* outStr, const char* baseDir, const char* path);
uint8_t __thiscall ext_00723640(void* self, const char* filePath, uint8_t flag1, uint8_t flag2, void* cameraInfo);
int32_t __thiscall ext_00728D40(void* self);
uint32_t __thiscall ext_00728D50(void* self);
void* __thiscall ext_006E7410(void* self, uint32_t index, uint32_t arg2);
void __thiscall ext_006B9D70(void* self);

uint8_t __thiscall fn_00755630(void* self, const char* filePath) {
    void* writer = lift_field<void*>(self, 0xAC);
    if (!writer) {
        writer = ext_0079BE90();
        lift_field<void*>(self, 0xAC) = writer;
        ext_0079C210(writer, 0, 1);
    }

    uint8_t cameraInfo[0x124];
    ext_006B9D10(cameraInfo + 0x04);
    ext_006B9D10(cameraInfo + 0x50);
    ext_00788C70(cameraInfo + 0xB4);
    ext_006B9D10(cameraInfo + 0xD0);

    cameraInfo[0x04] = 0;
    cameraInfo[0xB4] = 0;
    *reinterpret_cast<uint32_t*>(cameraInfo + 0x120) = 0x16A8;

    uint8_t cwdStr[0x4C];
    ext_006FEFF0(cwdStr);

    const char* baseDir = reinterpret_cast<const char*>(ext_006E7460(cwdStr));
    uint8_t resolvedPath[0x4C];
    ext_006FE2A0(resolvedPath, baseDir, filePath);

    int32_t mode = lift_field<int32_t>(self, 0xB8);
    uint8_t flag1 = (mode == 1 || mode == 2) ? 1 : 0;
    uint8_t flag2 = (mode == 2) ? 1 : 0;

    const char* resolvedCStr = reinterpret_cast<const char*>(ext_006E7460(resolvedPath));
    void* writerSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint8_t ok = ext_00723640(writerSub, resolvedCStr, flag1, flag2, cameraInfo);

    if (!ok) {
        void* errWriterSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        int32_t errCode = ext_00728D40(errWriterSub);
        uint32_t errIndex = 0;
        if (errCode != 0) {
            errIndex = (errCode == 4) ? 2 : 5;
        }
        uint32_t errMsg = ext_00728D50(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
        ext_006E7410(static_cast<uint8_t*>(self) + 8, errIndex, errMsg);
    }

    ext_006B9D70(resolvedPath);
    ext_006B9D70(cwdStr);
    ext_006B9D70(cameraInfo + 0xD0);
    ext_006B9D70(cameraInfo + 0x50);
    ext_006B9D70(cameraInfo + 0x04);

    return ok ? 1 : 0;
}
} // namespace lift_00755630

// [0x00758890]
namespace lift_00758890 {
// @name FbxExporter::writeTransformEntry_00758890
// @class FbxExporter
// @summary Loads an entry at index from obj, validates its ID, and serializes its model, name, and 9 transform doubles (twice if writeAll is non-zero) to the stream at +0xAC.
// @field Unknown +0xAC void* field_0xac


extern const char mem_00AAD728[]; // "MODEL"
extern const char mem_00AAD720[]; // "NAME"
extern const char mem_00AAD714[]; // "TOFFSETX"
extern const char mem_00AAD708[]; // "TOFFSETY"
extern const char mem_00AAD6FC[]; // "TOFFSETZ"
extern const char mem_00AAD6F0[]; // "ROFFSETX"
extern const char mem_00AAD6E4[]; // "ROFFSETY"
extern const char mem_00AAD6D8[]; // "ROFFSETZ"
extern const char mem_00AAD6CC[]; // "SOFFSETX"
extern const char mem_00AAD6C0[]; // "SOFFSETY"
extern const char mem_00AAD6B4[]; // "SOFFSETZ"

extern void ext_008BFB47(void);
extern void* __thiscall ext_006EA6D0(void* self); // Init
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern bool __thiscall ext_006F7680(void* self, int32_t index, void* arg); // FbxExporter::loadEntryAt_006F7680
extern int32_t __thiscall ext_007025B0(void* self); // getField_0x10C
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, int32_t val); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_007873F0(void* self, void* out); // copy8Ints
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_00787430(
    void* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

static void writeStreamInt(void* self, const char* key, int32_t val) {
    void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, key);
    ext_007279A0(stream, val);
    ext_007283B0(stream);
}

static void writeStreamDouble(void* self, const char* key, double val) {
    void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, key);
    ext_00727FE0(stream, val);
    ext_007283B0(stream);
}

static void writeTransformDoubles(void* self, const uint8_t* vec0, const uint8_t* vec1, const uint8_t* vec2) {
    writeStreamDouble(self, mem_00AAD714, lift_field<double>(vec0, 0x00));
    writeStreamDouble(self, mem_00AAD708, lift_field<double>(vec0, 0x08));
    writeStreamDouble(self, mem_00AAD6FC, lift_field<double>(vec0, 0x10));
    writeStreamDouble(self, mem_00AAD6F0, lift_field<double>(vec1, 0x00));
    writeStreamDouble(self, mem_00AAD6E4, lift_field<double>(vec1, 0x08));
    writeStreamDouble(self, mem_00AAD6D8, lift_field<double>(vec1, 0x10));
    writeStreamDouble(self, mem_00AAD6CC, lift_field<double>(vec2, 0x00));
    writeStreamDouble(self, mem_00AAD6C0, lift_field<double>(vec2, 0x08));
    writeStreamDouble(self, mem_00AAD6B4, lift_field<double>(vec2, 0x10));
}

extern void __thiscall fn_00758890(void* self, void* obj, int32_t index, int32_t expectedId, uint8_t writeAll) {
    (void)&ext_008BFB47;
    uint8_t slot[0x100];
    uint8_t vec0[32];
    uint8_t vec1[32];
    uint8_t vec2[32];
    uint8_t tmp0[32];
    uint8_t tmp1[32];
    uint8_t tmp2[32];

    ext_006EA6D0(slot);
    ext_006D2370(vec0);
    ext_006D2370(vec1);
    ext_006D2370(vec2);

    bool ok = ext_006F7680(obj, index, slot);
    if (ok) {
        void* entryPtr = lift_field<void*>(slot, 0x00);
        if ((entryPtr != nullptr && ext_007025B0(entryPtr) == expectedId) ||
            ext_006B9950(slot + 0x04) == 0) {
            if (entryPtr != nullptr) {
                writeStreamInt(self, mem_00AAD728, ext_006BADB0(entryPtr));
            }
            if (ext_006B9950(slot + 0x04) == 0) {
                writeStreamInt(self, mem_00AAD720, ext_006E7460(slot + 0x04));
            }
            ext_007873F0(vec0, tmp0);
            ext_007873F0(vec1, tmp1);
            ext_007873F0(vec2, tmp2);
            writeTransformDoubles(self, vec0, vec1, vec2);
            if (writeAll != 0) {
                writeTransformDoubles(self, vec0, vec1, vec2);
            }
            goto cleanup;
        }
    }

    ext_00787430(vec0, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000u);
    ext_00787430(vec1, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000u);
    ext_00787430(vec2, 0, 0x3FF00000u, 0, 0x3FF00000u, 0, 0x3FF00000u, 0, 0x3FF00000u);
    if (writeAll != 0) {
        writeTransformDoubles(self, vec0, vec1, vec2);
        writeTransformDoubles(self, vec0, vec1, vec2);
    }

cleanup:
    ext_006D80A0(vec2);
    ext_006D80A0(vec1);
    ext_006D80A0(vec0);
    ext_006D80A0(tmp2);
    ext_006D80A0(tmp1);
    ext_006D80A0(tmp0);
    ext_006B9D70(slot + 0x04);
}
} // namespace lift_00758890

// [0x007586C0]
namespace lift_007586C0 {
extern uint8_t mem_00AAD6AC[];

extern int32_t __cdecl ext_006F7700(uint32_t); // GetGlobalDwordTableEntry
extern int32_t __cdecl ext_006F7710(uint32_t, int32_t); // getTableEntryField0
extern void* __thiscall ext_006EA6D0(void*); // Init
extern uint8_t __thiscall ext_006F7680(void*, int32_t, void*); // FbxExporter::loadEntryAt_006F7680
extern int32_t __thiscall ext_007025B0(void*); // getField_0x10C
extern uint8_t __thiscall ext_006B9950(void*); // RotateTool::initVtable
extern int32_t __cdecl ext_006F7750(uint32_t, int32_t); // getTableEntryField2
extern void __thiscall ext_007275F0(void*, const char*); // serializeStringRecord_007275F0
extern uint32_t __cdecl ext_006F7730(uint32_t, int32_t); // getTableEntryField1
extern void __thiscall ext_007279A0(void*, uint32_t); // writeString_007279A0
extern void __thiscall ext_00728410(void*); // advanceFieldEntry
extern void __thiscall ext_00758890(void*, void*, int32_t, int32_t, uint8_t); // FbxExporter::writeTransformEntry_00758890
extern void __thiscall ext_007284D0(void*); // conditionalAdvance_007284D0
extern void __thiscall ext_007283B0(void*); // conditionalRefresh_007283B0
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_006B9D70(void*); // FbxImporter::thunk_detachAndRelease

// @name FbxExporter::serializeMatchingTransforms_007586C0
// @class FbxExporter
// @summary Iterates over records in arg2, filters by arg1/arg3 or arg4 threshold, and serializes matching transform entries via the subobject at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_007586C0(void* self, void* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4) {
    int32_t count = ext_006F7700(arg2);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        int32_t key = ext_006F7710(arg2, i);
        uint8_t rec[0xB0] = {};
        ext_006EA6D0(rec);

        uint8_t matched = ext_006F7680(arg1, key, rec);
        if (matched != 0) {
            void* sub = *reinterpret_cast<void**>(rec);
            if (sub != nullptr && ext_007025B0(sub) == arg3) {
                matched = 1;
            } else {
                matched = (ext_006B9950(rec + 4) == 0) ? 1 : 0;
            }
        }

        uint8_t fallback = (arg4 != 0 && ext_006F7750(arg2, i) <= 0xFA0) ? 1 : 0;
        if (matched != 0 || fallback != 0) {
            void* serializer = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007275F0(serializer, reinterpret_cast<const char*>(mem_00AAD6AC));
            uint32_t val = ext_006F7730(arg2, i);
            ext_007279A0(serializer, val);
            ext_00728410(serializer);
            ext_00758890(self, arg1, key, arg3, fallback);
            ext_007284D0(serializer);
            ext_007283B0(serializer);
        }

        ext_006D80A0();
        ext_006D80A0();
        ext_006D80A0();
        ext_006B9D70(rec + 4);
    }
}
} // namespace lift_007586C0

// [0x0075C840] sub_0075C840 (1952 bytes)
namespace lift_0075C840 {
// Callee prototypes (stack-argument discipline recovered from the call sites).
extern int32_t ext_006BB0B0(void* self); // getField_0x9C
extern void* ext_006BB120(void* self, uintptr_t index); // getItemAt
extern void ext_007275F0(void* self, uintptr_t name); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, uintptr_t value); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_00727FE0(void* self, double value); // writeDouble_00727FE0
extern uint8_t ext_006DCBB0(void* self, uintptr_t a, uintptr_t b, uintptr_t c); // FbxExporter::testElementsFromIndex1_006DCBB0
extern uint8_t ext_006DCB60(void* self, uintptr_t a, uintptr_t b, uintptr_t c); // FbxExporter::forwardCheckAll_006DCB60
extern void* ext_006C31E0(void* self); // getField158IfType9
extern void* ext_006C31B0(void* self); // GetSubobject158IfVirtualReturns8
extern void* ext_006C3180(void* self); // ObjLoader::GetChildIfVirtualReturnsSeven
extern void* ext_006C3070(void* self); // ObjLoader::getField158IfType2
extern int32_t ext_00715550(void* self); // getField_0xC
extern uint8_t ext_006E6DE0(void* self, uintptr_t which); // testFlagBitByMode
extern void* ext_006E6E60(void* self, void* out); // getNameOrValue_006E6E60
extern void* ext_006E6F00(void* self, void* out, uint8_t fallback); // FbxExporter::getLabelOrFallback_006E6F00
extern void ext_00763F50(void* str); // StripIndexedSuffix_00763F50
extern uintptr_t ext_006E7460(void* self); // getField_0x0
extern uintptr_t ext_006E7000(void* self); // mapSubobjectTypeOrFallback
extern uintptr_t ext_006E7090(uintptr_t value);
extern double ext_006E7120(void* self); // getFieldA0OrNegHuge
extern double ext_006E7190(void* self); // FbxExporter::getDoubleOrHuge
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// Constant data referenced by the original code.
extern int mem_00AAEAE8;
extern int mem_00AAEADC;
extern int mem_00AAEAC4;
extern int mem_00AAEAB0;
extern int mem_00AAEA9C;
extern int mem_00AA88EC;
extern int mem_00AA88DC;
extern int mem_00AA88D0;
extern int mem_00AAC0D4;
extern int mem_00AAEA88;
extern int mem_00AA88C4;
extern int mem_00AA8CA8;
extern int mem_00AA8CEC;
extern int mem_00AA8CA4;
extern int mem_00AA8CA0;
extern int mem_00AAEA7C;
extern int mem_00AA8CF4;
extern int mem_00AAEA70;
extern int mem_00AA8D00;
extern int mem_00AAEA64;
extern int mem_00AA8D0C;
extern int mem_00AAEA5C;
extern int mem_00AA8D80;
extern int mem_00AAEA44;
extern int mem_00AA8D5C;
extern int mem_00AAEA34;
extern int mem_00AA8D10;
extern int mem_00AAEA20;
extern int mem_00AA8D1C;
extern int mem_00AAEA08;
extern int mem_00AA8D2C;
extern int mem_00AAE9F0;
extern int mem_00AA8D3C;
extern int mem_00AAE9D8;
extern int mem_00AA8D4C;
extern int mem_00AAE9C0;
extern int mem_00AA8D64;
extern int mem_00AAE9AC;
extern int mem_00AA8D70;
extern int mem_00AAE998;
extern int mem_00AAC12C;
extern int mem_00AAC2BC;
extern int mem_00AAC134;
extern int mem_00AAC2C8;
extern int mem_00AAC138;
extern int mem_00AAC2E0;
extern int mem_00AAE570;
extern int mem_00AA8E74;
extern int mem_00AA8E24;
extern int mem_00AAE55C;
extern int mem_00925284;
extern int mem_00AAE548;
extern int mem_00AAE544;

namespace {

inline uintptr_t A(const void* p) { return reinterpret_cast<uintptr_t>(p); }
inline uintptr_t V(int v) { return static_cast<uintptr_t>(static_cast<uint32_t>(v)); }

// Subobject writer: self->+0xAC + 4.
inline void* writerOf(void* self) {
    return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 0x4;
}

inline void writeStr(void* self, uintptr_t s) { ext_007279A0(writerOf(self), s); }

// _HUGE (MSVCR80) read through the global pointer at 0x00925284.
inline double hugeVal() {
    return *reinterpret_cast<const double*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284)));
}

// Type-code test used by Color / BackgroundColor: any of codes 0x58, 0x59, 0x5A.
inline bool anyTypeCode(void* obj, uintptr_t name) {
    return ext_006DCB60(obj, 0, name, A(&mem_00AA8CA8)) != 0
        || ext_006DCB60(obj, 0, name, A(&mem_00AA8CA4)) != 0
        || ext_006DCB60(obj, 0, name, A(&mem_00AA8CA0)) != 0;
}

}  // namespace

// @name FbxExporter::writeFbxProperties_0075C840
// @class FbxExporter
// @summary Emits FBX-style property records (animated transform, visibility, light, camera, user and name/type/label/min/max entries) through the writer at self->+0xAC+4, gated by queries on the stack object.
// @field Unknown +0xAC void* field_0xAC
uint8_t fn_0075C840(void* self, void* obj) {
    // Opaque temporary string objects; each occupies a 0x4C-byte stack slot.
    alignas(8) uint8_t tmpA[0x4C];
    alignas(8) uint8_t tmpB[0x4C];
    alignas(8) uint8_t tmpC[0x4C];

    const uintptr_t names[2] = {A(&mem_00AAEAE8), A(&mem_00AAEADC)};
    const int32_t count = ext_006BB0B0(obj);

    for (int ebp = 0; ebp < 2; ++ebp) {
        const bool first = (ebp == 0);

        ext_007275F0(writerOf(self), names[ebp]);
        if (first) {
            writeStr(self, A(&mem_00AAEAC4));
            writeStr(self, A(&mem_00AAEAB0));
            writeStr(self, A(&mem_00AAEA9C));
        } else {
            writeStr(self, A(&mem_00AA88EC));
            writeStr(self, A(&mem_00AA88DC));
            writeStr(self, A(&mem_00AA88D0));
        }

        if (ext_006DCBB0(obj, 0, 0, V(mem_00AAC0D4))) {
            writeStr(self, first ? A(&mem_00AAEA88) : A(&mem_00AA88C4));
        }

        if (ext_006C31E0(obj) != nullptr) {
            // Light-type properties.
            if (anyTypeCode(obj, A(&mem_00AA8CEC))) {
                writeStr(self, first ? A(&mem_00AAEA7C) : A(&mem_00AA8CEC));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8CF4))) {
                writeStr(self, first ? A(&mem_00AAEA70) : A(&mem_00AA8CF4));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D00))) {
                writeStr(self, first ? A(&mem_00AAEA64) : A(&mem_00AA8D00));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D0C))) {
                writeStr(self, first ? A(&mem_00AAEA5C) : A(&mem_00AA8D0C));
            }
        } else if (ext_006C31B0(obj) != nullptr) {
            // Camera-type properties (only the camera index).
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D80))) {
                writeStr(self, first ? A(&mem_00AAEA44) : A(&mem_00AA8D80));
            }
        } else if (ext_006C3180(obj) != nullptr) {
            // Camera transform / optics properties.
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D5C))) {
                writeStr(self, first ? A(&mem_00AAEA34) : A(&mem_00AA8D5C));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D10))) {
                writeStr(self, first ? A(&mem_00AAEA20) : A(&mem_00AA8D10));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D1C))) {
                writeStr(self, first ? A(&mem_00AAEA08) : A(&mem_00AA8D1C));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D2C))) {
                writeStr(self, first ? A(&mem_00AAE9F0) : A(&mem_00AA8D2C));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D3C))) {
                writeStr(self, first ? A(&mem_00AAE9D8) : A(&mem_00AA8D3C));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D4C))) {
                writeStr(self, first ? A(&mem_00AAE9C0) : A(&mem_00AA8D4C));
            }
            if (ext_006DCB60(obj, 0, 0, A(&mem_00AA8D64))) {
                writeStr(self, first ? A(&mem_00AAE9AC) : A(&mem_00AA8D64));
            }
            if (anyTypeCode(obj, A(&mem_00AA8D70))) {
                writeStr(self, first ? A(&mem_00AAE998) : A(&mem_00AA8D70));
            }
        } else {
            // Mode-gated flag / IK properties via the subobject at +0x158.
            if (ext_006C3070(obj) != nullptr && ext_00715550(ext_006C3070(obj)) == 1) {
                if (ext_006DCBB0(obj, 0, 0, V(mem_00AAC12C))) {
                    writeStr(self, A(&mem_00AAC2BC));
                }
            } else if (ext_006C3070(obj) != nullptr && ext_00715550(ext_006C3070(obj)) == 2) {
                if (ext_006DCBB0(obj, 0, 0, V(mem_00AAC134))) {
                    writeStr(self, A(&mem_00AAC2C8));
                }
                if (ext_006DCBB0(obj, 0, 0, V(mem_00AAC138))) {
                    writeStr(self, A(&mem_00AAC2E0));
                }
            }
        }

        // Per-element pass over [0, count): one record per element whose check passes.
        for (int32_t edi = 0; edi < count; ++edi) {
            if (!ext_006E6DE0(ext_006BB120(obj, static_cast<uintptr_t>(edi)), 2)) {
                continue;
            }
            void* elem = ext_006BB120(obj, static_cast<uintptr_t>(edi));
            ext_006E6E60(elem, tmpB);
            ext_00763F50(tmpB);
            writeStr(self, ext_006E7460(tmpB));
            ext_006B9D70(tmpB);
        }
        ext_007283B0(writerOf(self));
    }

    // Second pass: per-element user-property records.
    for (int32_t edi = 0; edi < count; ++edi) {
        if (!ext_006E6DE0(ext_006BB120(obj, static_cast<uintptr_t>(edi)), 2)) {
            continue;
        }
        ext_007275F0(writerOf(self), A(&mem_00AAE570));  // "UserProperty"
        ext_00728410(writerOf(self));

        void* sub = ext_006BB120(obj, static_cast<uintptr_t>(edi));
        ext_006E6E60(sub, tmpA);
        ext_00763F50(tmpA);
        const uintptr_t nameVal = ext_006E7460(tmpA);

        ext_007275F0(writerOf(self), A(&mem_00AA8E74));  // "Name"
        writeStr(self, nameVal);
        ext_007283B0(writerOf(self));

        const uintptr_t typeVal = ext_006E7090(ext_006E7000(sub));
        ext_007275F0(writerOf(self), A(&mem_00AA8E24));  // "Type"
        writeStr(self, typeVal);
        ext_007283B0(writerOf(self));

        ext_006E6F00(sub, tmpC, 1);
        const uintptr_t labelVal = ext_006E7460(tmpC);
        ext_007275F0(writerOf(self), A(&mem_00AAE55C));  // "Label"
        writeStr(self, labelVal);
        ext_007283B0(writerOf(self));
        ext_006B9D70(tmpC);

        // Min / Max: written only when the value is not -HUGE / +HUGE.
        const double lo = ext_006E7120(sub);
        if (!(-hugeVal() >= lo)) {
            const double v = ext_006E7120(sub);
            ext_007275F0(writerOf(self), A(&mem_00AAE548));  // "Min"
            ext_00727FE0(writerOf(self), v);
            ext_007283B0(writerOf(self));
        }
        const double hi = ext_006E7190(sub);
        if (!(hi >= hugeVal())) {
            const double v = ext_006E7190(sub);
            ext_007275F0(writerOf(self), A(&mem_00AAE544));  // "Max"
            ext_00727FE0(writerOf(self), v);
            ext_007283B0(writerOf(self));
        }

        ext_007284D0(writerOf(self));
        ext_006B9D70(tmpA);
        ext_007283B0(writerOf(self));
    }

    return 1;
}
} // namespace lift_0075C840

// [0x0075D520]
namespace lift_0075D520 {
int32_t __thiscall ext_006FD980(void* self, int32_t arg1);
uint32_t __thiscall ext_006FDD40(void* self, int32_t arg1, int32_t arg2);
void __thiscall ext_00762070(void* self, uint32_t arg0);
int32_t __thiscall ext_006D91C0(void* self);
int32_t __thiscall ext_006FD480(void* self, int32_t arg1);
uint32_t __thiscall ext_006FD600(void* self, int32_t arg1, int32_t arg2);
void __thiscall ext_00761720(void* self, uint32_t arg0);
int32_t __thiscall ext_006CD320(void* self);
uint32_t __thiscall ext_0070CE90(void* self, int32_t index);
void __thiscall ext_00762570(void* self, uint32_t arg0);
int32_t __thiscall ext_0070CF00(void* self);
int32_t __thiscall ext_0070CF50(void* self, int32_t index, void* obj);
void* __thiscall ext_006B9D80(void* self, const char* s);
uint32_t __thiscall ext_0070CF10(void* self, int32_t index);
void __thiscall ext_00762ED0(void* self, uint32_t arg0, ...);
uint8_t __thiscall ext_0075D650(void* self, void* obj);

// @name serializeAllSections_0075D520
// @summary Serializes node attributes, joint attributes, joint transforms, transform diffs, and filtered entries for an object.
uint8_t __thiscall fn_0075D520(void* self, void* arg0) {
    int32_t count = ext_006FD980(arg0, 0);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t val = ext_006FDD40(arg0, i, 0);
        ext_00762070(self, val);
        count = ext_006FD980(arg0, 0);
    }

    int32_t outerCount = ext_006D91C0(arg0);
    for (int32_t i = 0; i < outerCount; ++i) {
        int32_t innerCount = ext_006FD480(arg0, i);
        for (int32_t j = 0; j < innerCount; ++j) {
            uint32_t val = ext_006FD600(arg0, j, i);
            ext_00761720(self, val);
            innerCount = ext_006FD480(arg0, i);
        }
        outerCount = ext_006D91C0(arg0);
    }

    int32_t jointCount = ext_006CD320(arg0);
    for (int32_t i = 0; i < jointCount; ++i) {
        uint32_t val = ext_0070CE90(arg0, i);
        ext_00762570(self, val);
        jointCount = ext_006CD320(arg0);
    }

    int32_t diffCount = ext_0070CF00(arg0);
    for (int32_t i = 0; i < diffCount; ++i) {
        int32_t entry = ext_0070CF50(arg0, i, arg0);
        uint8_t strBuf[0x4C];
        ext_006B9D80(strBuf, reinterpret_cast<const char*>(static_cast<uintptr_t>(entry)));
        uint32_t idxEntry = ext_0070CF10(arg0, i);
        ext_00762ED0(self, idxEntry);
        diffCount = ext_0070CF00(arg0);
    }

    ext_0075D650(self, arg0);
    return 1;
}
} // namespace lift_0075D520

// [0x0075B4B0] sub_0075B4B0 (4160 bytes)
namespace lift_0075B4B0 {
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (thiscall, one string argument: emits a labelled string record.)
extern void ext_007275F0(void* self, const char* label); // serializeStringRecord_007275F0
// Known callee 0x00728410: Unknown::advanceFieldEntry (advances entry counters and writes separators on the stream.)
extern void ext_00728410(void* self); // advanceFieldEntry
// Known callee 0x0079DD30: InitValueWithUnitDouble (stores a DWORD at +0 and double 1.0 at +8; returns this.)
extern void* ext_0079DD30(void* self, uint32_t value); // InitValueWithUnitDouble
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x0079DDC0: Unknown::QueryInnerFlagByMode (mode 0/1/2 -> logical NOT of inner getter at +0xDC/+0xDD/+0xDE; other modes return 1.)
extern uint8_t ext_0079DDC0(void* self, uint32_t mode); // FbxExporter::QueryInnerFlagByMode
// Known callee 0x00727C80: Unknown::writeInt32_00727C80 (writes a 32-bit integer to the stream.)
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
// Known callee 0x0079DEC0: Unknown::CheckSelectedSubobjectNonZero (selector 0/1/2 checks *self, *self+0x48, *self+0x90; else 0.)
extern uint8_t ext_0079DEC0(void* self, uint32_t selector); // FbxExporter::CheckSelectedSubobjectNonZero
// Known callee 0x0079DFC0: Unknown::ForwardLocalByModeAlt (builds a local from *this per mode, forwards arg1 via 0x006D2390, returns arg1.)
extern void* ext_0079DFC0(void* self, void* arg1, uint32_t mode); // FbxExporter::ForwardLocalByModeAlt
// Callee 0x007873F0: sub_007873F0 (64B; one stack argument.)
extern void ext_007873F0(void* self, void* arg); // copy8Ints
// Known callee 0x006D80A0: sub_006D80A0 (empty function.)
extern void ext_006D80A0(void* self); // noop
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (returns this + 8 * index.)
extern double* ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
// Known callee 0x00727FE0: Unknown::writeDouble_00727FE0 (writes a 64-bit double to the stream.)
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
// Known callee 0x0079E130: Unknown::ForwardLocalByMode (mode 0/1/2 selects one of three sub-objects; returns arg1.)
extern void* ext_0079E130(void* self, void* arg1, uint32_t mode); // FbxExporter::ForwardLocalByMode
// Known callee 0x0079E2E0: sub_0079E2E0 (identical-shape clone of 0x0079E130.)
extern void* ext_0079E2E0(void* self, void* arg1, uint32_t mode); // FbxExporter::ForwardLocalByMode
// Known callee 0x0079E450: IsFirstRecordNotType6 (returns 0 if record 0 tag == 6, else 1.)
extern uint32_t ext_0079E450(void* self); // IsFirstRecordNotType6
// Known callee 0x0079E480: Unknown::isFirstRecordTagSix (returns whether record 0 tag == 6.)
extern int32_t ext_0079E480(void* self); // FbxExporter::isFirstRecordTagSix
// Known callee 0x0079E520: getFirstEntryCopy (copies entry 0 into out; returns out.)
extern void* ext_0079E520(void* self, void* out); // getFirstEntryCopy
// Callee 0x0079E5D0: sub_0079E5D0 (4B; returns a double in st0.)
extern double ext_0079E5D0(void* self); // getDoubleField08
// Known callee 0x007284D0: Unknown::conditionalAdvance_007284D0
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

// Data references (label strings and rdata constants).
extern const char mem_00AADAB0[];
extern const char mem_00AADAA8[];
extern const char mem_00AADAA0[];
extern const char mem_00AADA98[];
extern const char mem_00AADA90[];
extern const char mem_00AADA88[];
extern const char mem_00AADA80[];
extern const char mem_00AADA74[];
extern const char mem_00AADA68[];
extern const char mem_00AADA5C[];
extern const char mem_00AADA50[];
extern const char mem_00AADA44[];
extern const char mem_00AADA38[];
extern const char mem_00AADA2C[];
extern const char mem_00AADA20[];
extern const char mem_00AADA14[];
extern const char mem_00AADA0C[];
extern const char mem_00AADA04[];
extern const char mem_00AAD9FC[];
extern const char mem_00AAD9F4[];
extern const char mem_00AAD9EC[];
extern const char mem_00AAD9E4[];
extern const char mem_00AAD9DC[];
extern const char mem_00AAD9D4[];
extern const char mem_00AAD9CC[];
extern const char mem_00AAD9C4[];
extern const char mem_00AAD9BC[];
extern const char mem_00AAD9B4[];
extern const char mem_00AAD9AC[];
extern const char mem_00AAD9A4[];
extern const char mem_00AAD99C[];
extern const char mem_00AAD994[];
extern const char mem_00AAD98C[];
extern const char mem_00AAD984[];
extern const char mem_00AAD97C[];
extern const char mem_00AAD970[];
extern const char mem_00AAD968[];
extern const char mem_00AAD960[];
extern const char mem_00AAD958[];
extern const char mem_00AA8AA4[];
extern const double mem_0092A278;  // 0.0
extern const double mem_0092A270;  // 1.0

// Address of the sub-object stream: *(self+0xAC) + 4.
static inline void* stream_of(void* self) {
    return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

// Writes label, then int32 value, then flushes (7275F0 / 727C80 / 7283B0).
static inline void emit_int(void* self, const char* label, int32_t v) {
    void* s = stream_of(self);
    ext_007275F0(s, label);
    ext_00727C80(s, v);
    ext_007283B0(s);
}

// Writes label, then double value, then flushes (7275F0 / 727FE0 / 7283B0).
static inline void emit_double(void* self, const char* label, double v) {
    void* s = stream_of(self);
    ext_007275F0(s, label);
    ext_00727FE0(s, v);
    ext_007283B0(s);
}

// Element `index` of the double vector: emitted only when it differs from `ref` (fcomp; equal or unordered skips).
static inline void emit_slot_if_differs(void* self, void* vec, uint32_t index, const char* label, double ref) {
    const double v = *ext_006D23F0(vec, index);
    if (v < ref || v > ref) {
        emit_double(self, label, *ext_006D23F0(vec, index));
    }
}

// @name FbxExporter::serializeValueState_0075B4B0
// @class FbxExporter
// @summary Serializes a Value (mode flags, per-mode double vector, selector and record tags) to the stream at self+0xAC+4; one stack argument.
// @field Unknown +0xAC void* field_0xAC
uint8_t fn_0075B4B0(void* self, void* arg) {
    alignas(8) uint8_t value[16];  // DWORD at +0, double at +8
    alignas(8) uint8_t vec[32];    // double vector, 8-byte stride
    alignas(8) uint8_t tmp[40];    // forwarding temp

    // arg: object whose dword at +0x4C8 seeds the value (class not recovered).
    ext_007275F0(stream_of(self), mem_00AADAB0);
    ext_00728410(stream_of(self));

    ext_0079DD30(value, lift_field<uint32_t>(arg, 0x4C8));
    ext_006D2370(vec);

    const uint8_t f0 = ext_0079DDC0(value, 0);
    const uint8_t f1 = ext_0079DDC0(value, 1);
    const uint8_t f2 = ext_0079DDC0(value, 2);
    emit_int(self, mem_00AADAA8, f0);
    emit_int(self, mem_00AADAA0, f1);
    emit_int(self, mem_00AADA98, f2);
    if (!f0) emit_int(self, mem_00AADA90, ext_0079DEC0(value, 0));
    if (!f1) emit_int(self, mem_00AADA88, ext_0079DEC0(value, 1));
    if (!f2) emit_int(self, mem_00AADA80, ext_0079DEC0(value, 2));

    {
        void* a = ext_0079DFC0(value, tmp, 0);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f0) {
        emit_slot_if_differs(self, vec, 0, mem_00AADA74, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AADA68, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AADA5C, mem_0092A278);
    }

    {
        void* a = ext_0079DFC0(value, tmp, 1);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f1) {
        emit_slot_if_differs(self, vec, 0, mem_00AADA50, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AADA44, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AADA38, mem_0092A278);
    }

    {
        void* a = ext_0079DFC0(value, tmp, 2);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f2) {
        emit_slot_if_differs(self, vec, 0, mem_00AADA2C, mem_0092A270);
        emit_slot_if_differs(self, vec, 1, mem_00AADA20, mem_0092A270);
        emit_slot_if_differs(self, vec, 2, mem_00AADA14, mem_0092A270);
    }

    {
        void* a = ext_0079E130(value, tmp, 0);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f0) {
        emit_slot_if_differs(self, vec, 0, mem_00AADA0C, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AADA04, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AAD9FC, mem_0092A278);
    }

    {
        void* a = ext_0079E130(value, tmp, 1);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f1) {
        emit_slot_if_differs(self, vec, 0, mem_00AAD9F4, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AAD9EC, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AAD9E4, mem_0092A278);
    }

    {
        void* a = ext_0079E130(value, tmp, 2);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f2) {
        emit_slot_if_differs(self, vec, 0, mem_00AAD9DC, mem_0092A270);
        emit_slot_if_differs(self, vec, 1, mem_00AAD9D4, mem_0092A270);
        emit_slot_if_differs(self, vec, 2, mem_00AAD9CC, mem_0092A270);
    }

    {
        void* a = ext_0079E2E0(value, tmp, 0);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f0) {
        emit_slot_if_differs(self, vec, 0, mem_00AAD9C4, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AAD9BC, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AAD9B4, mem_0092A278);
    }

    {
        void* a = ext_0079E2E0(value, tmp, 1);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f1) {
        emit_slot_if_differs(self, vec, 0, mem_00AAD9AC, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AAD9A4, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AAD99C, mem_0092A278);
    }

    {
        void* a = ext_0079E2E0(value, tmp, 2);
        ext_007873F0(vec, a);
        ext_006D80A0(tmp);
    }
    if (!f2) {
        emit_slot_if_differs(self, vec, 0, mem_00AAD994, mem_0092A270);
        emit_slot_if_differs(self, vec, 1, mem_00AAD98C, mem_0092A270);
        emit_slot_if_differs(self, vec, 2, mem_00AAD984, mem_0092A270);
    }

    if (!f1) {
        if (ext_0079E450(value) != 1) {
            emit_int(self, mem_00AAD97C, static_cast<int32_t>(ext_0079E450(value)));
        }
        if (ext_0079E480(value) != 0) {
            emit_int(self, mem_00AAD970, ext_0079E480(value));
        }
    }

    ext_007873F0(vec, ext_0079E520(value, tmp));
    ext_006D80A0(tmp);

    if (!f1) {
        emit_slot_if_differs(self, vec, 0, mem_00AAD968, mem_0092A278);
        emit_slot_if_differs(self, vec, 1, mem_00AAD960, mem_0092A278);
        emit_slot_if_differs(self, vec, 2, mem_00AAD958, mem_0092A278);

        const double d = ext_0079E5D0(value);
        if (d < mem_0092A270 || d > mem_0092A270) {
            emit_double(self, mem_00AA8AA4, ext_0079E5D0(value));
        }
    }

    ext_007284D0(stream_of(self));
    ext_007283B0(stream_of(self));
    ext_006D80A0(vec);
    return 1;
}
} // namespace lift_0075B4B0

// [0x0075E260]
namespace lift_0075E260 {
// @name FbxExporter::serializeCameraState_0075E260
// @class FbxExporter
// @summary Serializes a camera/viewport object's properties (transforms, projection, colors, lighting/clipping) to the stream at self+0xAC+4.
// @field Unknown +0xAC void* field_0xAC

extern void ext_007275F0(void* self, const char* label); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern const char* ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* ext_0071AF90(void* self, void* out); // FbxExporter::createTempObject
extern double* ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void* ext_0071B020(void* self, void* arg); // FbxExporter::CallArgWithSubObjectAddr0x10
extern void ext_007873F0(void* self, void* arg); // copy8Ints
extern void ext_006D80A0(void* self); // noop
extern void* ext_0071B050(void* self, void* arg); // FbxExporter::CallArgWithSubObjectAddr0x10
extern double ext_0071B090(void* self); // CameraExporter::ForwardVirtualOnNamedChild
extern double ext_0071B0D0(void* self); // FbxExporter::ForwardVirtualOnNamedChild
extern int32_t ext_0071B0F0(void* self); // GetIndirectUInt32At98
extern uint32_t ext_0071B4F0(void* self); // GetIndirectUInt32At98
extern int32_t ext_0071B6C0(void* self); // GetIndirectUInt32At98
extern double ext_0071B6D0(void* self); // GetInnerDouble
extern double ext_0071B6E0(void* self); // GetInnerDouble
extern double ext_0071B770(void* self); // GetInnerDouble
extern double ext_0071B860(void* self); // GetInnerDouble
extern double ext_0071B8F0(void* self); // GetInnerDouble
extern uint8_t ext_0071B910(void* self); // getByteViaPtr0x0C_0x1960
extern uint32_t ext_0071BF90(void* self); // GetIndirectUInt32At98
extern int32_t ext_0071BFA0(void* self); // GetIndirectUInt32At98
extern double ext_0071BFC0(void* self); // GetInnerDouble
extern double ext_0071C020(void* self); // GetInnerDouble
extern double ext_0071C080(void* self); // GetInnerDouble
extern double ext_0071C100(void* self); // GetInnerDouble
extern double ext_0071C1B0(void* self); // ComputeClampedAngleDegrees
extern double ext_0071CA40(void* self); // CameraExporter::ResolveChainOrVirtualChildLookup
extern double ext_0071CA70(void* self); // FbxExporter::DelegateToChildOrLookupByName
extern double ext_0071CAA0(void* self); // FbxExporter::GetValueOrFindChildValue
extern double ext_0071CAD0(void* self); // FbxExporter::ResolveChainedFloat
extern const char* ext_0071C330(void* self); // GetSubObjectValue
extern int32_t ext_0071C360(void* self); // GetIndirectUInt32At98
extern int32_t ext_0071C380(void* self); // GetIndirectUInt32At98
extern uint8_t ext_0071C3A0(void* self); // getByteViaPtr0x0C_0x1960
extern double ext_0071C3D0(void* self); // GetInnerDouble
extern int32_t ext_0071C430(void* self); // FbxExporter::GetFlagBits4
extern double ext_0071C4A0(void* self); // GetInnerDouble
extern int32_t ext_0071C4C0(void* self); // GetIndirectUInt32At98
extern uint8_t ext_0071C4E0(void* self); // getByteViaPtr0x0C_0x1960
extern uint8_t ext_0071C500(void* self); // getByteViaPtr0x0C_0x1960
extern uint8_t ext_0071C520(void* self); // get_field_0x860_via_0xc
extern uint8_t ext_0071C530(void* self); // getByteViaPtr0x0C_0x1960
extern uint8_t ext_0071C560(void* self); // getByteViaPtr0x0C_0x1960
extern uint8_t ext_0071C580(void* self); // getField_0xE8
extern uint8_t ext_0071C5A0(void* self); // getByteViaPtr0x0C_0x1960
extern uint8_t ext_0071C5C0(void* self); // getByteViaPtr0x0C_0x1960
extern int32_t ext_0071C600(void* self); // GetIndirectUInt32At98
extern uint8_t ext_0071C5E0(void* self); // getField_0xE9
extern uint8_t ext_0071C620(void* self); // getField_0xEA
extern void* ext_0071C640(void* self, void* out); // FbxExporter::getChildTransform_0071C640
extern void* ext_0071C700(void* self, void* dst); // FbxExporter::copyBlock0xF0ToDst
extern void* ext_0077FD70(void* self, const void* src); // Color4d::copyAndClamp
extern uint8_t ext_0071C740(void* self); // getByteViaPtr0x0C_0x1960
extern void* ext_0071C7B0(void* self, void* out); // FbxExporter::getVec4dFromOwner
extern void ext_00728410(void* self); // advanceFieldEntry
extern uint8_t ext_0071C970(void* self); // getByteViaPtr0x0C_0x1960
extern int32_t ext_0071C9A0(void* self); // GetIndirectUInt32At98
extern double ext_0071CA00(void* self); // GetInnerDouble
extern double ext_0071C9D0(void* self); // GetInnerDouble
extern uint8_t ext_0071C8D0(void* self); // getByteViaPtr0x0C_0x1960
extern int32_t ext_0071C920(void* self); // getField_0x110
extern double ext_0071C900(void* self); // GetInnerDouble
extern int32_t ext_0071C940(void* self); // GetIndirectUInt32At98
extern int32_t ext_006F9DA0(void* self); // getField_0x114
extern uint8_t ext_0071C960(void* self); // getSubObjectByteField0x1C90
extern int32_t ext_0071C8A0(void* self); // FbxExporter::IsSubObjectFlag0x18D8Clear
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AA8E24[];
extern const char mem_00AACAB8[];
extern const char mem_00AAEB08[];
extern const char mem_00AACD0C[];
extern const char mem_00AA8E74[];
extern const char mem_00AADF80[];
extern const char mem_00AADF7C[];
extern const char mem_00AADF74[];
extern const char mem_00AA8D5C[];
extern const char mem_00AA8D64[];
extern const char mem_00AADF50[];
extern const char mem_00AAC924[];
extern const char mem_00AAC91C[];
extern const char mem_00AA91F0[];
extern const char mem_00AAC914[];
extern const char mem_00AAC910[];
extern const char mem_00AAC908[];
extern const char mem_00AAC900[];
extern const char mem_00AAC8F8[];
extern const char mem_00AAC8EC[];
extern const char mem_00AAC8E4[];
extern const char mem_00AADF68[];
extern const char mem_00AAC7BC[];
extern const char mem_00AAC7B4[];
extern const char mem_00AADF5C[];
extern const char mem_00AAC730[];
extern const char mem_00AAC724[];
extern const char mem_00AADF3C[];
extern const char mem_00AADF0C[];
extern const char mem_00AAC9C8[];
extern const char mem_00AAC9BC[];
extern const char mem_00AAC9AC[];
extern const char mem_00AAC998[];
extern const char mem_00AAC984[];
extern const char mem_00AAC96C[];
extern const char mem_00AAC95C[];
extern const char mem_00AAC94C[];
extern const char mem_00AAC940[];
extern const char mem_00AAC934[];
extern const char mem_00AAC92C[];
extern const char mem_00AAC7D4[];
extern const char mem_00AADF2C[];
extern const char mem_00AADF1C[];
extern const char mem_00AAC7F4[];
extern const char mem_00AADF00[];
extern const char mem_00AADEE8[];
extern const char mem_00AADED0[];
extern const char mem_00AADEB8[];
extern const char mem_00AADEA0[];
extern const char mem_00AAD214[];
extern const char mem_00AADE64[];
extern const char mem_00AAC5FC[];
extern const char mem_00AAC5CC[];
extern const char mem_00AADE50[];
extern const char mem_00AADE44[];
extern const char mem_00AADE28[];
extern const char mem_00AADE08[];
extern const char mem_00AADDFC[];
extern const char mem_00AAC6CC[];
extern const char mem_00AAC76C[];
extern const char mem_00AAC74C[];
extern const char mem_00AAC778[];
extern const char mem_00AADDC0[];
extern const char mem_00AAC73C[];
extern const char mem_00AAC5BC[];
extern const char mem_00AADDEC[];
extern const char mem_00AADDD4[];
extern const char mem_00AADDB4[];
extern const char mem_00AADDA4[];
extern const char mem_00AADD98[];
extern const char mem_00AAC790[];
extern const char mem_00AAC784[];
extern const char mem_00AADD88[];
extern const char mem_00AADD78[];
extern const char mem_00AADD68[];
extern const char mem_00AADD58[];
extern const char mem_00AADD44[];

static void writeVec3(void* stream, void* vec) {
    for (uint32_t i = 0; i < 3; ++i) {
        ext_00727FE0(stream, *ext_006D23F0(vec, i));
    }
    ext_007283B0(stream);
}

static void writeDoubleField(void* stream, const char* label, double val) {
    ext_007275F0(stream, label);
    ext_00727FE0(stream, val);
    ext_007283B0(stream);
}

static void writeIntField(void* stream, const char* label, int32_t val) {
    ext_007275F0(stream, label);
    ext_00727C80(stream, val);
    ext_007283B0(stream);
}

uint8_t __thiscall fn_0075E260(void* self, void* obj, uint8_t flag) {
    auto getStream = [&]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (flag == 0) {
        void* s = getStream();
        ext_007275F0(s, mem_00AA8E24);
        ext_007279A0(s, mem_00AACAB8);
        ext_007283B0(s);
    }

    {
        void* s = getStream();
        ext_007275F0(s, mem_00AAEB08);
        ext_007279A0(s, mem_00AACAB8);
        ext_007283B0(s);
    }

    writeIntField(getStream(), mem_00AACD0C, 0xDC);

    const char* name = ext_006BADB0(lift_field<void*>(obj, 0x4));
    {
        void* s = getStream();
        ext_007275F0(s, mem_00AA8E74);
        ext_007279A0(s, name);
        ext_007283B0(s);
    }

    uint8_t vec[32];
    uint8_t tmp[32];

    ext_007275F0(getStream(), mem_00AADF80);
    ext_0071AF90(obj, vec);
    writeVec3(getStream(), vec);

    ext_007275F0(getStream(), mem_00AADF7C);
    ext_007873F0(vec, ext_0071B020(obj, tmp));
    ext_006D80A0(tmp);
    writeVec3(getStream(), vec);

    ext_007275F0(getStream(), mem_00AADF74);
    ext_007873F0(vec, ext_0071B050(obj, tmp));
    ext_006D80A0(tmp);
    writeVec3(getStream(), vec);

    writeDoubleField(getStream(), mem_00AA8D5C, ext_0071B090(obj));
    writeDoubleField(getStream(), mem_00AA8D64, ext_0071B0D0(obj));
    writeIntField(getStream(), mem_00AA8E24, ext_0071B0F0(obj));

    {
        uint32_t kind = ext_0071B4F0(obj);
        void* s = getStream();
        ext_007275F0(s, mem_00AADF50);
        const char* kindStr = mem_00AAC8E4;
        switch (kind) {
            case 1:  kindStr = mem_00AAC924; break;
            case 2:  kindStr = mem_00AAC91C; break;
            case 3:  kindStr = mem_00AA91F0; break;
            case 4:  kindStr = mem_00AAC914; break;
            case 5:  kindStr = mem_00AAC910; break;
            case 6:  kindStr = mem_00AAC908; break;
            case 7:  kindStr = mem_00AAC900; break;
            case 8:  kindStr = mem_00AAC8F8; break;
            case 9:  kindStr = mem_00AAC8EC; break;
            default: kindStr = mem_00AAC8E4; break;
        }
        ext_007279A0(s, kindStr);
        ext_007283B0(s);
    }

    writeIntField(getStream(), mem_00AADF68, ext_0071B6C0(obj));
    writeDoubleField(getStream(), mem_00AAC7BC, ext_0071B6D0(obj));
    writeDoubleField(getStream(), mem_00AAC7B4, ext_0071B6E0(obj));
    writeDoubleField(getStream(), mem_00AADF5C, ext_0071B770(obj));
    writeDoubleField(getStream(), mem_00AAC730, ext_0071B860(obj));
    writeDoubleField(getStream(), mem_00AAC724, ext_0071B8F0(obj));
    writeIntField(getStream(), mem_00AADF3C, ext_0071B910(obj));

    {
        uint32_t mode = ext_0071BF90(obj);
        void* s = getStream();
        ext_007275F0(s, mem_00AADF0C);
        const char* modeStr = mem_00AAC8E4;
        switch (mode) {
            case 1:  modeStr = mem_00AAC9C8; break;
            case 2:  modeStr = mem_00AAC9BC; break;
            case 3:  modeStr = mem_00AAC9AC; break;
            case 4:  modeStr = mem_00AAC998; break;
            case 5:  modeStr = mem_00AAC984; break;
            case 6:  modeStr = mem_00AAC96C; break;
            case 7:  modeStr = mem_00AAC95C; break;
            case 8:  modeStr = mem_00AAC94C; break;
            case 9:  modeStr = mem_00AAC940; break;
            case 10: modeStr = mem_00AAC934; break;
            case 11: modeStr = mem_00AAC92C; break;
            default: modeStr = mem_00AAC8E4; break;
        }
        ext_007279A0(s, modeStr);
        ext_007283B0(s);
    }

    writeIntField(getStream(), mem_00AAC7D4, ext_0071BFA0(obj));

    ext_007275F0(getStream(), mem_00AADF2C);
    ext_00727FE0(getStream(), ext_0071BFC0(obj));
    ext_00727FE0(getStream(), ext_0071C020(obj));
    ext_007283B0(getStream());

    writeDoubleField(getStream(), mem_00AADF1C, ext_0071C080(obj));
    writeDoubleField(getStream(), mem_00AAC7F4, ext_0071C100(obj));
    writeDoubleField(getStream(), mem_00AADF00, ext_0071C1B0(obj));
    writeDoubleField(getStream(), mem_00AADEE8, ext_0071CA40(obj));
    writeDoubleField(getStream(), mem_00AADED0, ext_0071CA70(obj));
    writeDoubleField(getStream(), mem_00AADEB8, ext_0071CAA0(obj));
    writeDoubleField(getStream(), mem_00AADEA0, ext_0071CAD0(obj));

    if (ext_0071C330(obj) != nullptr) {
        const char* str = ext_0071C330(obj);
        void* s = getStream();
        ext_007275F0(s, mem_00AAD214);
        ext_007279A0(s, str);
        ext_007283B0(s);
    }

    writeIntField(getStream(), mem_00AADE64, ext_0071C360(obj));
    writeIntField(getStream(), mem_00AAC5FC, ext_0071C380(obj));
    writeIntField(getStream(), mem_00AAC5CC, ext_0071C3A0(obj));
    writeDoubleField(getStream(), mem_00AADE50, ext_0071C3D0(obj));
    writeIntField(getStream(), mem_00AADE44, ext_0071C430(obj));
    writeDoubleField(getStream(), mem_00AADE28, ext_0071C4A0(obj));
    writeIntField(getStream(), mem_00AADE08, ext_0071C4C0(obj));
    writeIntField(getStream(), mem_00AADDFC, ext_0071C4E0(obj));
    writeIntField(getStream(), mem_00AAC6CC, ext_0071C500(obj));
    writeIntField(getStream(), mem_00AAC76C, ext_0071C520(obj));
    writeIntField(getStream(), mem_00AAC74C, ext_0071C530(obj));
    writeIntField(getStream(), mem_00AAC778, ext_0071C560(obj));
    writeIntField(getStream(), mem_00AADDC0, ext_0071C580(obj));
    writeIntField(getStream(), mem_00AAC73C, ext_0071C5A0(obj));
    writeIntField(getStream(), mem_00AAC5BC, ext_0071C5C0(obj));
    writeIntField(getStream(), mem_00AADDEC, ext_0071C600(obj));
    writeIntField(getStream(), mem_00AADDD4, ext_0071C5E0(obj));
    writeIntField(getStream(), mem_00AADDB4, ext_0071C620(obj));

    double col[4];
    ext_007275F0(getStream(), mem_00AADDA4);
    ext_0071C640(obj, col);
    ext_00727FE0(getStream(), col[0]);
    ext_00727FE0(getStream(), col[1]);
    ext_00727FE0(getStream(), col[2]);
    ext_007283B0(getStream());

    ext_007275F0(getStream(), mem_00AADD98);
    ext_0077FD70(col, ext_0071C700(obj, tmp));
    ext_006D80A0(tmp);
    ext_00727FE0(getStream(), col[0]);
    ext_00727FE0(getStream(), col[1]);
    ext_00727FE0(getStream(), col[2]);
    ext_007283B0(getStream());

    writeIntField(getStream(), mem_00AAC790, ext_0071C740(obj));

    ext_007275F0(getStream(), mem_00AAC784);
    ext_0077FD70(col, ext_0071C7B0(obj, tmp));
    ext_006D80A0(tmp);
    ext_00727FE0(getStream(), col[0]);
    ext_00727FE0(getStream(), col[1]);
    ext_00727FE0(getStream(), col[2]);
    ext_007283B0(getStream());

    ext_007275F0(getStream(), mem_00AADD88);
    ext_00728410(getStream());

    ext_007275F0(getStream(), mem_00AADD78);
    ext_00727C80(getStream(), ext_0071C970(obj));
    ext_00727C80(getStream(), ext_0071C9A0(obj));
    ext_00727FE0(getStream(), ext_0071CA00(obj));
    ext_00727FE0(getStream(), ext_0071C9D0(obj));
    ext_007283B0(getStream());

    ext_007275F0(getStream(), mem_00AADD68);
    ext_00727C80(getStream(), ext_0071C8D0(obj));
    ext_00727C80(getStream(), ext_0071C920(obj));
    ext_00727FE0(getStream(), ext_0071C900(obj));
    ext_007283B0(getStream());

    ext_007275F0(getStream(), mem_00AADD58);
    ext_00727C80(getStream(), ext_0071C940(obj));
    ext_00727C80(getStream(), ext_006F9DA0(obj));
    ext_00727C80(getStream(), ext_0071C960(obj));
    ext_007283B0(getStream());

    writeIntField(getStream(), mem_00AADD44, ext_0071C8A0(obj));

    ext_007284D0(getStream());
    ext_007283B0(getStream());

    ext_006D80A0(col);
    ext_006D80A0(vec);
    return 1;
}
} // namespace lift_0075E260

// [0x00758F40]
namespace lift_00758F40 {
extern int32_t ext_0077FE40(void); // returnConst_0XB1
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern void* ext_0077FE50(uint32_t index); // getParameterEntry_0077FE50
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void ext_00724BF0(void* self, uint32_t arg, void* temp); // writeTempStringRecord_00724BF0
extern uint32_t ext_0077FF70(void* self, uint32_t index); // FbxExporter::GetDwordElement16
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern double ext_0077FEB0(int32_t index); // Table::readDoubleAt_0077FEB0
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern double ext_0077FED0(int32_t index); // Table::readDoubleAt
extern double ext_0077FFB0(void* self, uint32_t index); // FbxExporter::GetDoubleElement16
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0

// @name FbxExporter::writeParameterTable_00758F40
// @class FbxExporter
// @summary Serializes all parameter table entries and their values from arg to the subobject at this+0xAC+4.
// @field Unknown +0xAC void* field_0xAC
void fn_00758F40(void* self, void* arg) {
    int32_t count = ext_0077FE40();
    for (int32_t i = 0; i < count; ++i) {
        ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD76Cu);
        ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);

        void* param_entry = ext_0077FE50(static_cast<uint32_t>(i));
        uint8_t temp[0x48];
        ext_006B9D80(temp, reinterpret_cast<const char*>(param_entry));
        ext_00724BF0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD720u, temp);

        uint32_t dword_val = ext_0077FF70(arg, static_cast<uint32_t>(i));
        void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAD764u);
        ext_00727C80(sub, static_cast<int32_t>(dword_val));
        ext_007283B0(sub);

        double d1 = ext_0077FEB0(i);
        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAD750u);
        ext_00727FE0(sub, d1);
        ext_007283B0(sub);

        double d2 = ext_0077FED0(i);
        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAD74Cu);
        ext_00727FE0(sub, d2);
        ext_007283B0(sub);

        double d3 = ext_0077FFB0(arg, static_cast<uint32_t>(i));
        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_007275F0(sub, 0x00AAD754u);
        ext_00727FE0(sub, d3);
        ext_007283B0(sub);

        ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
    }
}
} // namespace lift_00758F40

// [0x0075AFE0]
namespace lift_0075AFE0 {
struct Arg76 {
    uint8_t data[0x4c];
};

void ext_008BFC69(void);
void __thiscall ext_0072BF40(void* self);
void __fastcall ext_0072C050(void* self, int edx_unused, uint8_t value);
void* __thiscall ext_006B9D20(void* self, void* obj);
void __thiscall ext_0072C060(uint8_t* self, void* arg);
bool __thiscall ext_0072C110(void* self, uint32_t arg1, void* path, uint32_t arg3);
uint8_t ext_0072C870(void* filename_obj, void* img, uint32_t unused, uint8_t compress);
int32_t __fastcall ext_006E7460(void* self);
const char* __thiscall ext_00726550(void* self, const char* path);
void* __thiscall ext_006B9D80(void* self, const char* s);
void __thiscall ext_007275F0(void* self, const char* key);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_0072CB00(void* self, void* arg);
void __thiscall ext_007279A0(void* self, const char* s);
void ext_006B9D70(void);
uint8_t __thiscall ext_007285D0(void* self, Arg76 arg1, Arg76 arg2);
void __thiscall ext_0072BF70(void* self);

extern const char mem_00AACD0C[];
extern const char mem_00AAD8DC[];
extern const char mem_00AAD8C8[];
extern const char mem_00AAD8BC[];
extern const char mem_00AAD8A8[];
extern const char mem_00AAD8A0[];

// @name AssetExporter::exportMediaFile_0075AFE0
// @class AssetExporter
// @summary Exports a media/image file to the archive stream, optionally converting it to TIFF and embedding its content.
// @field AssetExporter +0x04 void* handlerManager
// @field AssetExporter +0xAC void* archiveWriter
uint8_t __thiscall fn_0075AFE0(void* self, void* pathObj, uint8_t includeContent, uint8_t* outConverted) {
    (void)ext_008BFC69;
    uint8_t local_1c[0x68];
    ext_0072BF40(local_1c);
    ext_0072C050(local_1c, 0, 1);

    Arg76 tmp1;
    ext_006B9D20(&tmp1, pathObj);
    ext_0072C060(local_1c, &tmp1);

    *outConverted = 0;
    uint8_t flag = 0;

    if (includeContent != 0) {
        void* archive = lift_field<void*>(self, 0xac);
        if (lift_field<uint8_t>(archive, 0x19) != 0) {
            flag = 1;
            if (local_1c[0x64] == 0) {
                void* mgr = lift_field<void*>(self, 0x4);
                int32_t count = lift_field<int32_t>(mgr, 0x16c);
                void** handlers = lift_field<void**>(mgr, 0x17c);
                for (int32_t i = 0; i < count; ++i) {
                    if (ext_0072C110(handlers[i], 0, pathObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_1c)))) {
                        if (local_1c[0x65] != 0) {
                            Arg76 tmp2;
                            ext_006B9D20(&tmp2, pathObj);
                            *outConverted = ext_0072C870(&tmp2, local_1c, 0, 1);
                        }
                        break;
                    }
                    if (local_1c[0x64] != 0) {
                        break;
                    }
                }
            }
        }
    }

    const char* pathCStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    void* stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
    const char* relPath = ext_00726550(stream, pathCStr);
    uint8_t local_84[0x4c];
    ext_006B9D80(local_84, relPath);

    if (flag != 0) {
        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
        ext_007275F0(stream, mem_00AACD0C);
        ext_00727C80(stream, 0x65);
        ext_007283B0(stream);

        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
        ext_007275F0(stream, mem_00AAD8DC);
        ext_00727C80(stream, static_cast<int32_t>(includeContent));
        ext_007283B0(stream);

        uint8_t local_d0[0x4c];
        void* origObj = ext_0072CB00(local_1c, local_d0);
        const char* origCStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(origObj)));
        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
        ext_007275F0(stream, mem_00AAD8C8);
        ext_007279A0(stream, origCStr);
        ext_007283B0(stream);
        ext_006B9D70();
    }

    const char* fnCStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
    ext_007275F0(stream, mem_00AAD8BC);
    ext_007279A0(stream, fnCStr);
    ext_007283B0(stream);

    const char* relCStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_84)));
    stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
    ext_007275F0(stream, mem_00AAD8A8);
    ext_007279A0(stream, relCStr);
    ext_007283B0(stream);

    uint8_t result = 1;
    if (flag != 0) {
        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
        ext_007275F0(stream, mem_00AAD8A0);
        Arg76 a1, a2;
        ext_006B9D20(&a1, local_84);
        ext_006B9D20(&a2, pathObj);
        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
        result = ext_007285D0(stream, a1, a2) != 0 ? 1 : 0;
        stream = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
        ext_007283B0(stream);
    }

    ext_006B9D70();
    ext_0072BF70(local_1c);
    return result;
}
} // namespace lift_0075AFE0

// [0x00757F30]
namespace lift_00757F30 {
// @name FbxExporter::serializeRig_00757F30
// @class FbxExporter
// @summary Serializes a rig/character object's metadata, transforms, body parts, parameter table, and pose properties to the stream at +0xAC+4.
// @field Unknown +0xAC void* streamContainer


extern void* __thiscall ext_006BC440(void* self, int32_t index); // getItemAt0x1c
extern int32_t __thiscall ext_006B99C0(void* self); // getField_0x4
extern void __thiscall ext_007275F0(void* self, const char* key); // serializeStringRecord_007275F0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern int32_t __thiscall ext_006F7550(void* self); // getField_0x198
extern int32_t __thiscall ext_00715550(void* self); // getField_0xC
extern void* __thiscall ext_006F7560(void* self); // getLinkedObjectIfTypeMatches
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00758890(void* self, void* obj, int32_t type, int32_t id, uint8_t writeAll); // FbxExporter::writeTransformEntry_00758890
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_007586C0(void* self, void* obj, int32_t type, int32_t id, uint8_t writeAll); // FbxExporter::serializeMatchingTransforms_007586C0
extern void* __thiscall ext_006F76F0(void* self); // getField_0x8AEC
extern void __thiscall ext_00758F40(void* self, void* arg); // FbxExporter::writeParameterTable_00758F40
extern void* __thiscall ext_006F76E0(void* self); // getField_0x8AE8
extern void __thiscall ext_007590D0(void* self, void* arg1, int32_t id, uint8_t writeAll); // FbxExporter::serializePoseProperties_007590D0

static inline void* getStream(void* self) {
    return lift_field<uint8_t*>(self, 0xAC) + 4;
}

static void writeStreamInt(void* self, uintptr_t keyAddr, int32_t val) {
    void* stream = getStream(self);
    ext_007275F0(stream, reinterpret_cast<const char*>(keyAddr));
    ext_00727C80(stream, val);
    ext_007283B0(stream);
}

static void writeTransformSection(void* self, uintptr_t keyAddr, void* obj, int32_t type, int32_t id) {
    ext_007275F0(getStream(self), reinterpret_cast<const char*>(keyAddr));
    ext_00728410(getStream(self));
    ext_00758890(self, obj, type, id, 1);
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));
}

static void writeMatchingTransformsSection(void* self, uintptr_t keyAddr, void* obj, int32_t type, int32_t id) {
    ext_007275F0(getStream(self), reinterpret_cast<const char*>(keyAddr));
    ext_00728410(getStream(self));
    ext_007586C0(self, obj, type, id, 1);
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));
}

extern void __thiscall fn_00757F30(void* self, void* arg1, int32_t arg2) {
    void* obj = ext_006BC440(arg1, arg2);
    int32_t id = ext_006B99C0(arg1);

    writeStreamInt(self, 0xAAD69C, 1);
    writeStreamInt(self, 0xAAD690, 0);
    writeStreamInt(self, 0xAAD684, 0);

    const char* name = ext_006BADB0(obj);
    void* stream = getStream(self);
    ext_007275F0(stream, reinterpret_cast<const char*>(0xAAD564));
    ext_007279A0(stream, name);
    ext_007283B0(stream);

    int32_t mode = ext_006F7550(obj);
    writeStreamInt(self, 0xAAD674, mode);

    if (ext_006F7550(obj) != 0) {
        if (ext_006F7550(obj) == 1) {
            int32_t foundIdx = -1;
            int32_t count = ext_00715550(arg1);
            for (int32_t i = 0; i < count; ++i) {
                void* item = ext_006BC440(arg1, i);
                if (ext_006F7560(obj) == item) {
                    foundIdx = i;
                    break;
                }
            }
            writeStreamInt(self, 0xAAD668, -1);
            writeStreamInt(self, 0xAAD658, foundIdx);
        } else {
            writeStreamInt(self, 0xAAD668, -1);
            writeStreamInt(self, 0xAAD658, -1);
        }
    }

    writeTransformSection(self, 0xAAD64C, obj, 0x43, id);
    writeTransformSection(self, 0xAAD640, obj, 0x44, id);
    writeTransformSection(self, 0xAAD634, obj, 0x45, id);
    writeTransformSection(self, 0xAAD624, obj, 0x58, id);
    writeTransformSection(self, 0xAAD614, obj, 0x59, id);

    writeMatchingTransformsSection(self, 0xAAD60C, obj, 0x0, id);
    writeMatchingTransformsSection(self, 0xAAD600, obj, 0x1, id);
    writeMatchingTransformsSection(self, 0xAAD5F8, obj, 0x2, id);
    writeMatchingTransformsSection(self, 0xAAD5F0, obj, 0x9, id);
    writeMatchingTransformsSection(self, 0xAAD5E8, obj, 0x3, id);
    writeMatchingTransformsSection(self, 0xAAD5E0, obj, 0x4, id);
    writeMatchingTransformsSection(self, 0xAAD5D4, obj, 0x5, id);
    writeMatchingTransformsSection(self, 0xAAD5C8, obj, 0x6, id);
    writeMatchingTransformsSection(self, 0xAAD5BC, obj, 0xA, id);
    writeMatchingTransformsSection(self, 0xAAD5B0, obj, 0xB, id);
    writeMatchingTransformsSection(self, 0xAAD5A8, obj, 0x7, id);

    ext_007275F0(getStream(self), reinterpret_cast<const char*>(0xAAD58C));
    ext_00728410(getStream(self));
    ext_00758F40(self, ext_006F76F0(obj));
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));

    writeMatchingTransformsSection(self, 0xAAD598, obj, 0x8, id);

    ext_007275F0(getStream(self), reinterpret_cast<const char*>(0xAAD570));
    ext_00728410(getStream(self));
    ext_007590D0(self, ext_006F76E0(obj), id, 1);
    ext_007284D0(getStream(self));
    ext_007283B0(getStream(self));
}
} // namespace lift_00757F30

// [0x0075D180] sub_0075D180 (176 bytes)
namespace lift_0075D180 {
extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006C7230(void* self); // FbxExporter::CopyConfigToTarget
extern void __thiscall ext_0079C4F0(void* self, void* propList); // serializePropertyList_0079C4F0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name FbxExporter::serializeObjectProperties
// @class FbxExporter
// @summary Copies config on target, collects its properties via vtable+0x10, and serializes them to field_0xAC if flag 0xF88 is clear.
// @field Unknown +0xAC void* field_0xAC
uint8_t __thiscall fn_0075D180(void* self, void* target) {
    void* writer = lift_field<void*>(self, 0xAC);
    if (ext_0079D6D0(writer) != 0) {
        return 1;
    }

    alignas(8) uint8_t propList[0x18];
    ext_006D2130(propList, 0x10, 4);

    ext_006C7230(target);

    using CollectPropsFn = void (__thiscall*)(void* obj, void* outPropList);
    void** vtable = *reinterpret_cast<void***>(target);
    reinterpret_cast<CollectPropsFn>(vtable[0x10 / sizeof(void*)])(target, propList);

    ext_0079C4F0(writer, propList);
    ext_006D2160(propList);

    return 1;
}
} // namespace lift_0075D180

// [0x00757EC0] sub_00757EC0 (112 bytes)
namespace lift_00757EC0 {
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern void ext_007275F0(void* self, const char* s); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void ext_00757F30(void* self, void* arg, int32_t index); // FbxExporter::serializeRig_00757F30
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

extern const char mem_00AAD244[];

// @name FbxExporter::serializeRigs_00757EC0
// @class FbxExporter
// @summary Iterates over rigs from arg and serializes each one to the stream at this+0xAC+4.
// @field Unknown +0xAC void* field_0xAC
void fn_00757EC0(void* self, void* arg) {
    const int32_t count = ext_00715550(arg);
    for (int32_t i = 0; i < count; ++i) {
        auto subp = [self]() -> void* {
            return static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xAC)) + 4;
        };

        ext_007275F0(subp(), mem_00AAD244);
        ext_00728410(subp());
        ext_00757F30(self, arg, i);
        ext_007284D0(subp());
        ext_007283B0(subp());
    }
}
} // namespace lift_00757EC0

// [0x0075A890]
namespace lift_0075A890 {
// @name AssetExporter::exportMediaAssets_0075A890
// @class AssetExporter
// @summary Collects, deduplicates, and exports media/video assets from the scene to the archive stream.
// @field AssetExporter +0xAC void* field_0xAC


struct StringObj75A890 {
    uint8_t data[0x4C];
};

struct DynArray75A890 {
    int32_t count;
    uint8_t pad[0x0C];
    void** data;
};

    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void* __thiscall ext_006B99C0(void* self);
    int32_t __thiscall ext_00702200(void* self);
    void* __cdecl ext_006FF230(void* out, const char* src);
    int32_t __thiscall ext_006E7460(void* self);
    void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt);
    uint8_t __thiscall ext_006B9950(void* self);
    void* __thiscall ext_006B9D20(void* self, void* obj);
    int32_t __stdcall ext_00742A70(StringObj75A890 key, void* list);
    void* __thiscall ext_006B9E60(void* self, void* arg);
    void* __thiscall ext_006BA260(void* self, int32_t value);
    void* __cdecl ext_006A5C62(uint32_t size);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006B9D70(void* self);
    uint32_t __thiscall ext_00703B60(void* self, uint32_t arg);
    void __thiscall ext_006E8D10(void* self, void* outArray, uint32_t targetType, uint8_t recursive);
    int32_t __thiscall ext_006C3030(void* self);
    int32_t __thiscall ext_0071C300(void* self);
    void* __thiscall ext_0071C320(void* self, uint32_t arg1);
    void __thiscall ext_007275F0(void* self, const char* str);
    void __thiscall ext_00728410(void* self);
    void __thiscall ext_007279A0(void* self, const char* str);
    void __thiscall ext_007283B0(void* self);
    uint8_t __thiscall ext_0075AFE0(void* self, void* pathObj, uint8_t includeContent, uint8_t* outConverted);
    void __thiscall ext_007284D0(void* self);
    uint32_t __thiscall ext_006D59B0(void* self, uint32_t index);
    int32_t __cdecl ext_00783700(StringObj75A890 arg0);
    void __cdecl ext_006A5C5C(void* ptr);
    void __thiscall ext_006D2250(void* self);
    void __thiscall ext_006D2160(void* self);
    void ext_008BFC35(void);

    extern const char mem_00AAD214[];
    extern const char mem_00AAD20C[];
    extern const char mem_00AA8E24[];
    extern const char mem_00AABD1C[];

static StringObj75A890 makeByValCopy(void* src) {
    StringObj75A890 tmp;
    ext_006B9D20(&tmp, src);
    return tmp;
}

uint8_t __thiscall fn_0075A890(void* self, void* sceneObj, uint8_t includeContent, int32_t* outCount) {
    (void)&ext_008BFC35;
    DynArray75A890 arr1;
    DynArray75A890 arr2;
    DynArray75A890 arr3;
    StringObj75A890 str1;
    StringObj75A890 str2;
    StringObj75A890 str3;

    ext_006D2130(&arr1, 0x10, 4);
    ext_006D2130(&arr2, 0x10, 4);
    ext_006D2130(&arr3, 0x10, 4);

    int32_t count1 = lift_field<int32_t>(ext_006B99C0(sceneObj), 0x34);
    for (int32_t i = 0; i < count1; ++i) {
        void** list1 = lift_field<void**>(ext_006B99C0(sceneObj), 0x44);
        void* elem = *reinterpret_cast<void**>(list1[i]);
        const char* rawPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00702200(elem)));
        ext_006FF230(&str3, rawPath);
        const char* normPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&str3)));
        ext_006FE4B0(&str1, normPath, 0);

        if (!ext_006B9950(&str3) && !ext_006B9950(&str1)) {
            int32_t idx = ext_00742A70(makeByValCopy(&str3), &arr2);
            if (idx == -1) {
                ext_006B9D20(&str2, &str1);
                int32_t suffix = 1;
                while (ext_00742A70(makeByValCopy(&str2), &arr1) != -1) {
                    ext_006B9E60(&str2, &str1);
                    ext_006BA260(&str2, suffix);
                    ++suffix;
                }
                ext_006B9E60(&str1, &str2);

                void* pPath = ext_006A5C62(0x4C);
                if (pPath) {
                    pPath = ext_006B9D20(pPath, &str3);
                }
                ext_006D2170(&arr2, arr2.count, &pPath);

                void* pName = ext_006A5C62(0x4C);
                if (pName) {
                    pName = ext_006B9D20(pName, &str1);
                }
                ext_006D2170(&arr1, arr1.count, &pName);

                ext_006B9D70(&str2);
            } else {
                ext_006B9E60(&str1, arr1.data[idx]);
            }
        }

        const char* finalName = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&str1)));
        ext_00703B60(elem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(finalName)));
        ext_006B9D70(&str1);
        ext_006B9D70(&str3);
    }

    ext_006E8D10(ext_006B99C0(sceneObj), &arr3, 7, 0);
    int32_t count3 = arr3.count;
    for (int32_t i = 0; i < count3; ++i) {
        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3030(arr3.data[i])));
        const char* rawPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_0071C300(sub)));
        ext_006FF230(&str2, rawPath);
        const char* normPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&str2)));
        ext_006FE4B0(&str1, normPath, 1);

        if (!ext_006B9950(&str2) && !ext_006B9950(&str1)) {
            int32_t idx = ext_00742A70(makeByValCopy(&str2), &arr2);
            if (idx == -1) {
                ext_006B9D20(&str3, &str1);
                int32_t suffix = 1;
                while (ext_00742A70(makeByValCopy(&str3), &arr1) != -1) {
                    ext_006B9E60(&str3, &str1);
                    ext_006BA260(&str3, suffix);
                    ++suffix;
                }
                ext_006B9E60(&str1, &str3);

                void* pPath = ext_006A5C62(0x4C);
                if (pPath) {
                    pPath = ext_006B9D20(pPath, &str2);
                }
                ext_006D2170(&arr2, arr2.count, &pPath);

                void* pName = ext_006A5C62(0x4C);
                if (pName) {
                    pName = ext_006B9D20(pName, &str1);
                }
                ext_006D2170(&arr1, arr1.count, &pName);

                ext_006B9D70(&str3);
            } else {
                ext_006B9E60(&str1, arr1.data[idx]);
            }
        }

        const char* finalName = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(&str1)));
        ext_0071C320(sub, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(finalName)));
        ext_006B9D70(&str1);
        ext_006B9D70(&str2);
    }

    auto getWriter = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    ext_007275F0(getWriter(), mem_00AAD214);
    ext_00728410(getWriter());
    ext_007275F0(getWriter(), mem_00AAD20C);
    ext_00728410(getWriter());

    int32_t total = arr1.count;
    *outCount = total;
    uint8_t* flags = total ? static_cast<uint8_t*>(ext_006A5C62(static_cast<uint32_t>(total))) : nullptr;

    for (int32_t i = 0; i < *outCount; ++i) {
        ext_007275F0(getWriter(), mem_00AAD20C);
        const char* clipName = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(arr1.data[i])));
        ext_007279A0(getWriter(), clipName);
        ext_00728410(getWriter());

        void* writer = getWriter();
        ext_007275F0(writer, mem_00AA8E24);
        ext_007279A0(writer, mem_00AABD1C);
        ext_007283B0(writer);

        ext_0075AFE0(self, arr2.data[i], includeContent, flags + i);

        ext_007284D0(getWriter());
        ext_007283B0(getWriter());
    }

    ext_007284D0(getWriter());
    ext_007283B0(getWriter());
    ext_007284D0(getWriter());
    ext_007283B0(getWriter());

    for (int32_t i = 0; i < *outCount; ++i) {
        if (flags[i] != 0) {
            void** pElem = reinterpret_cast<void**>(static_cast<uintptr_t>(ext_006D59B0(&arr2, static_cast<uint32_t>(i))));
            ext_00783700(makeByValCopy(*pElem));
        }
    }

    ext_006A5C5C(flags);

    for (int32_t i = arr1.count; i > 0; --i) {
        void* elem = arr1.data[i - 1];
        if (elem) {
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }
    ext_006D2250(&arr1);

    for (int32_t i = arr2.count; i > 0; --i) {
        void* elem = arr2.data[i - 1];
        if (elem) {
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }
    ext_006D2250(&arr2);

    ext_006D2160(&arr3);
    ext_006D2160(&arr2);
    ext_006D2160(&arr1);

    return 1;
}
} // namespace lift_0075A890

// [0x0075A0B0]
namespace lift_0075A0B0 {
// @name FbxExporter::serializeCamerasAndSettings_0075A0B0
// @class FbxExporter
// @summary Serializes camera entries, viewport/renderer settings, and table items to the stream at this+0xAC+4.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x50 int64_t field_0x50
// @field Unknown +0x58 uint8_t field_0x58


    extern uint8_t mem_00AA94F4;
    extern uint8_t mem_00AA9504;
    extern uint8_t mem_00AA9514;
    extern uint8_t mem_00AA9524;
    extern uint8_t mem_00AA9534;
    extern uint8_t mem_00AA9544;
    extern uint8_t mem_00AA9554;
    extern uint8_t mem_00AABC10;
    extern uint8_t mem_00AABC84;
    extern uint8_t mem_00AAC1C4;
    extern uint8_t mem_00AACAB8;
    extern uint8_t mem_00AAD814;
    extern uint8_t mem_00AAD828;
    extern uint8_t mem_00AAD834;
    extern uint8_t mem_00AAD844;
    extern uint8_t mem_00AAD850;
    extern uint8_t mem_00AAD860;
    extern uint8_t mem_00AAD86C;
    extern uint8_t mem_00AAD880;
    extern uint8_t mem_00AAD890;

    void* __thiscall ext_006BC7E0(void* self);
    void* __thiscall ext_006BC7F0(void* self);
    void __thiscall ext_007275F0(void* self, const void* str);
    void __thiscall ext_00728410(void* self);
    int32_t __thiscall ext_006E7F90(void* self);
    void __thiscall ext_007279A0(void* self, int32_t val);
    void __thiscall ext_007283B0(void* self);
    int32_t __thiscall ext_006E7FB0(void* self);
    void __thiscall ext_00727C80(void* self, int32_t val);
    void __thiscall ext_007284D0(void* self);
    void* __thiscall ext_006E8030(void* self);
    void __thiscall ext_006C2E60(void* self, uint32_t flag);
    void __thiscall ext_006C2F10(void* self, int32_t value);
    bool __thiscall ext_0075B400(void* self, void* arg);
    bool __thiscall ext_0075B430(void* self, void* arg);
    bool __thiscall ext_00778060(void* self, void* obj);
    bool __thiscall ext_00778160(void* self, void* obj);
    bool __thiscall ext_0075B4B0(void* self, void* arg);
    uint8_t __thiscall ext_0075D180(void* self, void* target);
    void __thiscall ext_0075C840(void* self, void* arg);
    int32_t __thiscall ext_006C3030(void* self, int32_t arg);
    void __thiscall ext_0075E260(void* self, int32_t arg);
    void* __thiscall ext_006E8810(void* self);
    void* __thiscall ext_006E8050(void* self);
    void* __thiscall ext_006E8070(void* self);
    void* __thiscall ext_006E8080(void* self);
    void* __thiscall ext_006E8060(void* self);
    void* __thiscall ext_006E8040(void* self);
    uint32_t __thiscall ext_006BB760(void* self);
    int32_t __cdecl ext_006D9790(uint32_t key);
    int32_t __cdecl ext_006D98A0(uint32_t key);
    int32_t __thiscall ext_006BB790(void* self);
    uintptr_t __thiscall ext_006BB7C0(void* self);
    uintptr_t __thiscall ext_006BB820(void* self);
    int32_t __thiscall ext_006BB7D0(void* self);
    void* __thiscall ext_006BB830(void* self, int32_t index);
    int32_t __thiscall ext_006E7460(void* self);
    void __thiscall ext_007281B0(void* self, int64_t val);

static inline void* stream_of(void* self) {
    return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
}

static void serializeCameraEntry(void* self, void* cam) {
    ext_006C2E60(cam, 0);
    ext_006C2F10(cam, 1);
    ext_0075B400(self, cam);
    ext_0075B430(self, cam);
    ext_00778060(self, cam);
    ext_00778160(self, cam);
    ext_0075B4B0(self, cam);
    ext_0075D180(self, cam);
    ext_0075C840(self, cam);
    int32_t v = ext_006C3030(cam, 1);
    ext_0075E260(self, v);
    ext_007284D0(stream_of(self));
    ext_007283B0(stream_of(self));
}

static void emitStringEntry(void* self, const void* key, int32_t val) {
    void* s = stream_of(self);
    ext_007275F0(s, key);
    ext_007279A0(s, val);
    ext_007283B0(s);
}

static void emitIntEntry(void* self, const void* key, int32_t val) {
    void* s = stream_of(self);
    ext_007275F0(s, key);
    ext_00727C80(s, val);
    ext_007283B0(s);
}

static void emitNamedCamera(void* self, void* cam, const void* name) {
    serializeCameraEntry(self, cam);
    void* s = stream_of(self);
    ext_007275F0(s, &mem_00AACAB8);
    ext_007279A0(s, static_cast<int32_t>(reinterpret_cast<uintptr_t>(name)));
    ext_00728410(s);
}

extern void __thiscall fn_0075A0B0(void* self, void* arg0) {
    void* objA = ext_006BC7E0(arg0);
    void* objB = ext_006BC7F0(arg0);

    ext_007275F0(stream_of(self), &mem_00AAD890);
    ext_00728410(stream_of(self));

    emitStringEntry(self, &mem_00AAD880, ext_006E7F90(objA));
    emitIntEntry(self, &mem_00AAD86C, ext_006E7FB0(objA));

    ext_007284D0(stream_of(self));
    ext_007283B0(stream_of(self));

    ext_007275F0(stream_of(self), &mem_00AAD860);
    ext_00728410(stream_of(self));

    ext_007275F0(stream_of(self), &mem_00AACAB8);
    ext_007279A0(stream_of(self), static_cast<int32_t>(reinterpret_cast<uintptr_t>(&mem_00AA9554)));
    ext_00728410(stream_of(self));

    emitNamedCamera(self, ext_006E8030(objA), &mem_00AA9544);
    emitNamedCamera(self, ext_006E8810(objA), &mem_00AA9524);
    emitNamedCamera(self, ext_006E8050(objA), &mem_00AA9504);
    emitNamedCamera(self, ext_006E8070(objA), &mem_00AA94F4);
    emitNamedCamera(self, ext_006E8080(objA), &mem_00AA9514);
    emitNamedCamera(self, ext_006E8060(objA), &mem_00AA9534);
    serializeCameraEntry(self, ext_006E8040(objA));

    emitIntEntry(self, &mem_00AAD850, ext_006D9790(ext_006BB760(objB)));
    emitStringEntry(self, &mem_00AABC84, ext_006D98A0(ext_006BB760(objB)));
    emitIntEntry(self, &mem_00AAD844, ext_006BB790(objB));
    emitIntEntry(self, &mem_00AAD834, static_cast<int32_t>(ext_006BB7C0(objB)));
    emitIntEntry(self, &mem_00AAD814, static_cast<int32_t>(ext_006BB820(objB)));

    for (int32_t i = 0; i < ext_006BB7D0(objB); ++i) {
        void* item = ext_006BB830(objB, i);
        ext_007275F0(stream_of(self), &mem_00AAD828);
        ext_007279A0(stream_of(self), ext_006E7460(item));
        ext_00728410(stream_of(self));

        int64_t q = lift_field<int64_t>(item, 0x50);
        ext_007275F0(stream_of(self), &mem_00AAC1C4);
        ext_007281B0(stream_of(self), q);
        ext_007283B0(stream_of(self));

        uint8_t b = lift_field<uint8_t>(item, 0x58);
        emitIntEntry(self, &mem_00AABC10, static_cast<int32_t>(b));

        ext_007284D0(stream_of(self));
        ext_007283B0(stream_of(self));
    }

    ext_007284D0(stream_of(self));
    ext_007283B0(stream_of(self));
}
} // namespace lift_0075A0B0

// [0x0075B3A0] sub_0075B3A0 (96 bytes)
namespace lift_0075B3A0 {
extern bool __thiscall ext_0075B400(void* self, void* arg); // FbxExporter::initShadowSectionDefaults_0075B400
extern bool __thiscall ext_0075B430(void* self, void* arg); // FbxExporter::emitFlagAndValue_0075B430
extern bool __thiscall ext_00778060(void* self, void* arg); // FbxExporter::emitConditionalRecords_00778060
extern bool __thiscall ext_00778160(void* self, void* arg); // FbxExporter::emitModeStrings_00778160
extern void __thiscall ext_0075B4B0(void* self, void* arg); // FbxExporter::serializeValueState_0075B4B0
extern void __thiscall ext_0075C4F0(void* self, void* arg); // serializeNamedAndAngleEntries_0075C4F0
extern void __thiscall ext_0075C840(void* self, void* arg); // FbxExporter::writeFbxProperties_0075C840
extern void __thiscall ext_0075CFE0(void* self, void* arg); // serializeNode_0075CFE0
extern uint8_t __thiscall ext_0075D180(void* self, void* arg); // FbxExporter::serializeObjectProperties

// @name serializeSection_0075B3A0
// @summary Forwards one stack argument to nine serialization/initialization helpers on the same object, then returns true.
// @field Unknown +0x00 void* self (implicit this; no fields accessed directly)
bool __thiscall fn_0075B3A0(void* self, void* arg)
{
    ext_0075B400(self, arg);
    ext_0075B430(self, arg);
    ext_00778060(self, arg);
    ext_00778160(self, arg);
    ext_0075B4B0(self, arg);
    ext_0075C4F0(self, arg);
    ext_0075C840(self, arg);
    ext_0075CFE0(self, arg);
    ext_0075D180(self, arg);
    return true;
}
} // namespace lift_0075B3A0

// [0x00757010]
namespace lift_00757010 {
struct TempStr00757010 {
    uint8_t data[0x4C];
};

struct NodeArray00757010 {
    int32_t count;
    uint8_t data[0x10];
};

extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* __thiscall ext_006B99C0(void* self); // getField_0x4
extern void __thiscall ext_006E8D10(void* self, void* outArray, uint32_t targetType, uint8_t recursive); // collectNodesByType_006E8D10
extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern int32_t __thiscall ext_006BC380(void* self); // getField_0x8
extern bool __thiscall ext_0075B3A0(void* self, void* arg); // serializeSection_0075B3A0
extern void* __thiscall ext_006D59B0(void* self, uint32_t index); // GetIndexedPtr
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_0072FD70(void* self, TempStr00757010 tmp); // SceneWriter::writeTempValue_0072FD70
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern const char mem_00AAD45C[];
extern const char mem_00AAD440[];

// @name FbxExporter::serializeSwitcher_00757010
// @class FbxExporter
// @summary Collects type-7 nodes recursively and serializes a "Switcher" section with "CameraIndexName" entries to the writer at +0xAC.
// @field Unknown +0xAC void* field_0xAC
extern bool __thiscall fn_00757010(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    NodeArray00757010 arr = {};
    ext_006D2130(&arr, 0x10, 4);

    void* root = ext_006B99C0(arg);
    ext_006E8D10(root, &arr, 7, 1);

    if (arr.count != 0) {
        ext_007275F0(getTarget(), mem_00AAD45C);
        ext_00728410(getTarget());

        int32_t val = ext_006BC380(arg);
        ext_0075B3A0(self, reinterpret_cast<void*>(static_cast<intptr_t>(val)));

        ext_007275F0(getTarget(), mem_00AAD440);

        for (int32_t i = 0; i < arr.count; ++i) {
            void** itemPtr = static_cast<void**>(ext_006D59B0(&arr, static_cast<uint32_t>(i)));
            void* item = *itemPtr;
            const char* name = ext_006BADB0(item);

            TempStr00757010 tmp = {};
            ext_006B9D80(&tmp, name);
            ext_0072FD70(getTarget(), tmp);
        }

        ext_007283B0(getTarget());
        ext_007284D0(getTarget());
        ext_007283B0(getTarget());
    }

    ext_006D2160(&arr);
    return true;
}
} // namespace lift_00757010

// [0x00750940]
namespace lift_00750940 {
// @name initDefaultTransformAndCall
// @summary Initializes a 7-double local array (0,0,0,1,1,1,0) and forwards it with flag 1 to ext_007509E0.


extern uint32_t __stdcall ext_007509E0(uint32_t arg0, uint32_t arg1, double* params, uint32_t flag); // ObjLoader::parseBlock_007509E0

uint32_t __stdcall sub_00750940(uint32_t arg0, uint32_t arg1) {
    double params[7] = {0.0, 0.0, 0.0, 1.0, 1.0, 1.0, 0.0};
    return ext_007509E0(arg0, arg1, params, 1);
}
} // namespace lift_00750940

// [0x0075D230]
namespace lift_0075D230 {
// @name registerContainerItems
// @class Class_0073xxxx
// @summary Iterates over items from arg1's container and registers each with sub_006E57B0.
// @field Unknown +0xAC void* field_0xAC


extern int32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern uint8_t __fastcall ext_0079D6D0(const void* self); // getFlag0xF88
extern void __fastcall ext_006E57B0(void* self); // serializeNode_006E57B0

uint8_t __thiscall fn_0075D230(void* self, void* arg1) {
    auto get_count = [](void* target) -> int32_t {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC460(target)));
        void* list = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C9360(obj)));
        void** vtable = *reinterpret_cast<void***>(list);
        using GetCountFn = int32_t(__thiscall*)(void*);
        return reinterpret_cast<GetCountFn>(vtable[0x14 / sizeof(void*)])(list);
    };

    int32_t i = 0;
    if (get_count(arg1) <= 0) {
        return 1;
    }

    do {
        void* field_ac = lift_field<void*>(self, 0xAC);
        void* param_ptr = field_ac ? static_cast<void*>(static_cast<uint8_t*>(field_ac) + 4) : nullptr;

        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC460(arg1)));
        void* list = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C9360(obj)));

        uint8_t flag = ext_0079D6D0(lift_field<const void*>(self, 0xAC));
        void** vtable = *reinterpret_cast<void***>(list);
        using GetItemFn = void*(__thiscall*)(void*, int32_t, void*, int32_t, int32_t, int32_t, uintptr_t, int32_t, uint32_t);
        void* item = reinterpret_cast<GetItemFn>(vtable[0x18 / sizeof(void*)])(
            list, i, param_ptr, 1, 1, 1, 0x00AA9470u, 1, static_cast<uint32_t>(flag));
        ext_006E57B0(item);

        ++i;
    } while (i < get_count(arg1));

    return 1;
}
} // namespace lift_0075D230

// [0x0075CFE0]
namespace lift_0075CFE0 {
// @name serializeNode_0075CFE0
// @summary Dispatches serialization of a node's child object based on its vtable type ID and a capability byte.
// @field Unknown +0xB4 void* field_0xB4

extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern void __thiscall ext_00760490(void* self, void* arg); // serializeGeometryAndProperties_00760490
extern bool __thiscall ext_00760700(void* self, void* other); // serializeMeshGridAndTransform_00760700
extern bool __thiscall ext_00760CD0(void* self, void* other); // serializeMeshAndTransform_00760CD0
extern void* __fastcall ext_006C3040(void* self); // GetReadyChildOrNull_006C3040
extern uint8_t __thiscall ext_0075DB50(void* self, uint32_t arg0); // serializeValueWithDefault
extern uint8_t __thiscall ext_0075DC70(void* self, void* arg); // serializeNodeParams_0075DC70
extern void __thiscall ext_0075E260(void* self, void* arg, uint32_t flag); // FbxExporter::serializeCameraState_0075E260
extern bool __thiscall ext_0075F4A0(void* self, void* arg); // emitMixedRecords_0075F4A0
extern uint8_t __thiscall ext_0075F580(void* self, void* arg); // emitRecordBlock_0075F580
extern bool __thiscall ext_007611C0(void* self, void* arg); // dispatchRecordBlock_007611C0
extern bool __thiscall ext_0075E200(void* self, uint32_t arg); // emitTwoStringRecords_0075E200

using VtableSlot0Fn = int32_t(__thiscall*)(void*);

extern uint8_t __thiscall fn_0075CFE0(void* self, void* arg) {
    if (ext_006C3030(arg) == 0) {
        ext_0075DB50(self, 0);
        return 1;
    }

    bool allow_geometry = ext_0072CF10(lift_field<void*>(self, 0xB4), 0, 0) != 0;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg))));
    void** vtable = *reinterpret_cast<void***>(obj);
    int32_t kind = reinterpret_cast<VtableSlot0Fn>(vtable[0])(obj);

    switch (kind) {
        case 1:
            ext_0075DB50(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006C3040(arg))));
            break;
        case 2:
            ext_0075DC70(self, arg);
            break;
        case 3:
            ext_007611C0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            break;
        case 4:
            if (allow_geometry) {
                ext_00760490(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_0075DB50(self, 0);
            }
            break;
        case 5:
            if (allow_geometry) {
                ext_00760700(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_0075DB50(self, 0);
            }
            break;
        case 6:
            if (allow_geometry) {
                ext_00760CD0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            } else {
                ext_0075DB50(self, 0);
            }
            break;
        case 7:
            ext_0075E260(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))), 0);
            break;
        case 8:
            ext_0075F4A0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            break;
        case 9:
            ext_0075F580(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(arg)))));
            break;
        case 10:
            ext_0075E200(self, static_cast<uint32_t>(ext_006C3030(arg)));
            break;
        default:
            if (!allow_geometry) {
                ext_0075DB50(self, 0);
            }
            break;
    }

    return 1;
}
} // namespace lift_0075CFE0

// [0x0075D360]
namespace lift_0075D360 {
// @name FbxExporter::serializeIndexedItems_0075D360
// @class FbxExporter
// @summary Serializes a named object header, version 1.1, and its indexed items (optionally scaling by 100.0f/0.01f) to the stream at +0xAC.
// @field Unknown +0xAC void* field_0xAC


void __thiscall ext_007275F0(void* self, const void* str);
void* __thiscall ext_006BADB0(void* self);
void __thiscall ext_007279A0(void* self, const void* str);
void __thiscall ext_00728410(void* self);
void __thiscall ext_00727FE0(void* self, double val);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_006DC480(void* self);
void* __thiscall ext_006DC460(void* self);
void* __thiscall ext_006C9360(void* self);
void* __thiscall ext_006C98F0(void* self);
uint32_t __thiscall ext_006CA940(void* self, uint8_t flag, float scale);
uint8_t __thiscall ext_0079D6D0(const void* self);
void __thiscall ext_006E57B0(void* self);
void __thiscall ext_007284D0(void* self);

extern uint8_t __thiscall fn_0075D360(void* self, void* obj, void* arg2, const void* name, uint8_t flag) {
    using VSlot28Fn = uint8_t(__thiscall*)(void*, void*);
    void** objVtbl = *reinterpret_cast<void***>(obj);
    if (reinterpret_cast<VSlot28Fn>(objVtbl[0x28 / 4])(obj, arg2) != 1) {
        return 0;
    }

    uint8_t* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, name);
    void* strVal = ext_006BADB0(obj);
    ext_007279A0(stream, strVal);
    ext_00728410(stream);

    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007275F0(stream, reinterpret_cast<const void*>(0x00AACD0C));
    ext_00727FE0(stream, 1.1);
    ext_007283B0(stream);

    void* entry = ext_006DC480(obj);
    void* active = ext_006DC460(obj);
    if (entry != active) {
        void* sub = ext_006C9360(ext_006DC480(obj));
        using VSlot14Fn = int32_t(__thiscall*)(void*);
        void** subVtbl = *reinterpret_cast<void***>(sub);
        int32_t count = reinterpret_cast<VSlot14Fn>(subVtbl[0x14 / 4])(sub);

        if (flag != 0) {
            void* target = ext_006C98F0(ext_006DC480(obj));
            if (target != nullptr) {
                ext_006CA940(ext_006C98F0(ext_006DC480(obj)), 0, 100.0f);
            }
        }

        for (int32_t i = 0; i < count; ++i) {
            void* ac = lift_field<void*>(self, 0xAC);
            void* loopStream = ac ? (reinterpret_cast<uint8_t*>(ac) + 4) : nullptr;
            void* loopSub = ext_006C9360(ext_006DC480(obj));
            uint8_t flagByte = ext_0079D6D0(lift_field<void*>(self, 0xAC));
            using VSlot18Fn = void*(__thiscall*)(void*, int32_t, void*, int32_t, int32_t, int32_t, const void*, int32_t, uint32_t);
            void** loopSubVtbl = *reinterpret_cast<void***>(loopSub);
            void* item = reinterpret_cast<VSlot18Fn>(loopSubVtbl[0x18 / 4])(
                loopSub,
                i,
                loopStream,
                0,
                1,
                1,
                reinterpret_cast<const void*>(0x00AA9470),
                1,
                static_cast<uint32_t>(flagByte)
            );
            ext_006E57B0(item);
        }

        if (flag != 0) {
            void* target = ext_006C98F0(ext_006DC480(obj));
            if (target != nullptr) {
                ext_006CA940(ext_006C98F0(ext_006DC480(obj)), 0, 0.01f);
            }
        }
    }

    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007284D0(stream);
    stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_007283B0(stream);

    return 1;
}
} // namespace lift_0075D360

// [0x00750EA0]
namespace lift_00750EA0 {
// @name ObjLoader::parseMaterialOrObject_00750EA0
// @class ObjLoader
// @summary Parses a block of tokens (name and 7 doubles), resolves a keyed record block, and registers the result via virtual call and ext_007509E0.
// @field ObjLoader +0xac void* stream
// @field ObjLoader +0x104 void* targetObj

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t __thiscall ext_007515F0(void* self, int32_t* outType, char* outBuf); // readLineFromFile
extern uint8_t __thiscall ext_007513B0(void* self, const char* target_name); // ObjLoader::seekSection
extern bool __thiscall ext_00751230(void* self, void* a1, void* a2, void* a3, void* a4); // ObjLoader::readKeyedRecordBlock
extern void* __thiscall ext_006E62C0(void* self, const char* s); // initAndAssignCString_006E62C0
extern void* __thiscall ext_006E6340(void* self, void* a1, uint32_t a2); // thisAdjustor_0x4C
extern void __thiscall ext_007509E0(void* self, void* a1, void* a2); // ObjLoader::parseBlock_007509E0
extern void __thiscall ext_006DE460(void* self); // call_thunk_detachAndRelease

extern void* mem_00925184;
extern void* mem_0092521C;
extern void* mem_009252C4;

typedef int32_t (__cdecl *ftell_fn)(void*);
typedef int32_t (__cdecl *fseek_fn)(void*, int32_t, int32_t);
typedef int32_t (__cdecl *sscanf_fn)(const char*, const char*, ...);

uint8_t __thiscall fn_00750EA0(void* self, void* arg0) {
    char* buf1 = (char*)ext_006A5C62(0x4d8);
    char* buf2 = (char*)ext_006A5C62(0x4d8);

    double d34 = 0.0;
    double d3c = 0.0;
    double d44 = 0.0;
    double d4c = 1.0;
    double d54 = 1.0;
    double d5c = 1.0;
    double d64 = 0.0;

    void* stream = lift_field<void*>(self, 0xac);
    int32_t savedPos = ((ftell_fn)mem_00925184)(stream);

    int32_t tokenType = 0;
    if (!ext_007515F0(self, &tokenType, buf1)) {
        ext_006A5C5C(buf1);
        ext_006A5C5C(buf2);
        return 0;
    }

    while (tokenType != 0) {
        savedPos = ((ftell_fn)mem_00925184)(lift_field<void*>(self, 0xac));
        switch (tokenType) {
            case 8: {
                char* dst = buf2;
                const char* src = buf1;
                while ((*dst++ = *src++) != '\0') {}
                break;
            }
            case 2:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d34);
                break;
            case 3:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d3c);
                break;
            case 4:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d44);
                break;
            case 5:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d4c);
                break;
            case 6:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d54);
                break;
            case 7:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d5c);
                break;
            case 9:
                ((sscanf_fn)mem_0092521C)(buf1, (const char*)0x00aae640, &d64);
                break;
            default:
                break;
        }

        if (!ext_007515F0(self, &tokenType, buf1)) {
            ext_006A5C5C(buf1);
            ext_006A5C5C(buf2);
            return 0;
        }
    }

    if (buf2[0] != '\0' && ext_007513B0(self, buf2)) {
        double a1 = 0.0;
        double a2 = 0.0;
        double a3 = 0.0;
        uint32_t a4 = 0;
        if (ext_00751230(self, &a1, &a2, &a3, &a4)) {
            uint8_t strObj[0x98];
            ext_006E62C0(strObj, buf2);

            void* targetObj = (char*)self + 0x104;
            typedef void (__thiscall *vfn_t)(void*, void*);
            void** vtable = *(void***)targetObj;
            ((vfn_t)vtable[2])(targetObj, strObj);

            d34 += a1;
            d44 += a2;
            d4c += a3;

            void* res = ext_006E6340(strObj, &d34, 0);
            ext_007509E0(self, arg0, res);
            ext_006DE460(strObj);
        }
    }

    ((fseek_fn)mem_009252C4)(lift_field<void*>(self, 0xac), savedPos, 0);
    ext_006A5C5C(buf1);
    ext_006A5C5C(buf2);
    return 1;
}
} // namespace lift_00750EA0

// [0x00750570]
namespace lift_00750570 {
// @name ObjLoader::parseObject_00750570
// @class ObjLoader
// @summary Parses an OBJ-like object block, builds meshes from parsed vertex/face arrays, and attaches them to scene nodes.
// @field ObjLoader +0x04 void* field_0x04
// @field ObjLoader +0x104 uint8_t field_0x104
// @field ObjLoader +0x128 uint8_t field_0x128


    void __thiscall ext_00782D00(void* self, uint32_t arg);
    void* ext_006A5C62(uint32_t size);
    uint8_t __thiscall ext_007515F0(void* self, uint32_t* outFlag, char* buf);
    void __thiscall ext_00753CA0(void* self, void* map1, void* map2);
    void __thiscall ext_00752BF0(void* self, void* map1, void* map2);
    void __thiscall ext_00751CA0(void* self, void* map1, void* map2);
    uint8_t __thiscall ext_00750EA0(void* self, void* arg0);
    void ext_006A5C5C(void* ptr);
    void __thiscall ext_00782D20(void* self);
    uint32_t __thiscall ext_00782EC0(void* self, int32_t index, uint32_t* out);
    int32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex);
    void* __thiscall ext_00754870(void* self, void* arg0, void* arg1);
    void* __thiscall ext_006E62C0(void* self, const char* s);
    void* __thiscall ext_006E6340(void* self);
    void* __thiscall ext_006D3560(void* self, void* arg1);
    void* __thiscall ext_006C2F50(void* self, void* newChild);
    void __thiscall ext_006C2E60(void* self, uint32_t flag);
    uint8_t __thiscall ext_006C27E0(void* self, void* other);
    void __thiscall ext_006DE460(void* self);
    void __thiscall ext_006D2160(void* self);

uint8_t __thiscall fn_00750570(void* self, void* arg0) {
    uint8_t map1[0x14];
    uint8_t map2[0x14];
    ext_00782D00(map1, 0x14);
    ext_00782D00(map2, 0x14);

    uint32_t flag = 0;
    char* buf = static_cast<char*>(ext_006A5C62(0x4D8));

    if (!ext_007515F0(self, &flag, buf)) {
        ext_006A5C5C(buf);
        ext_00782D20(map2);
        ext_00782D20(map1);
        return 0;
    }

    for (;;) {
        if (flag == 0) {
            if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE85C)) == 0) {
                ext_00753CA0(self, map1, map2);
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE854)) == 0) {
                ext_00752BF0(self, map1, map2);
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE84C)) == 0) {
                ext_00751CA0(self, map1, map2);
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE844)) == 0) {
                ext_00750EA0(self, arg0);
            }

            if (flag == 0) {
                if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE834)) == 0 ||
                    std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE83C)) == 0) {
                    break;
                }
            }
        }

        if (!ext_007515F0(self, &flag, buf)) {
            ext_006A5C5C(buf);
            ext_00782D20(map2);
            ext_00782D20(map1);
            return 0;
        }
    }

    uint32_t count = *reinterpret_cast<uint32_t*>(map1 + 0x04);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t key = 0;
        void* arr1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00782EC0(map1, static_cast<int32_t>(i), &key)));
        void* arr2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00782E70(map2, key, nullptr)));
        void* mesh = ext_00754870(self, arr1, arr2);

        if (mesh != nullptr) {
            uint8_t tempObj[0xA0];
            ext_006E62C0(tempObj, reinterpret_cast<const char*>(static_cast<uintptr_t>(key)));

            uint8_t* sub104 = static_cast<uint8_t*>(self) + 0x104;
            void* vtbl = *reinterpret_cast<void**>(sub104);
            typedef void(__thiscall* Vfn8)(void*, void*);
            Vfn8 fn8 = *reinterpret_cast<Vfn8*>(static_cast<uint8_t*>(vtbl) + 0x08);
            fn8(sub104, tempObj);

            void* strArg = ext_006E6340(tempObj);
            void* parent4 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
            void* node = ext_006D3560(parent4, strArg);

            if (node != nullptr) {
                ext_006C2F50(node, mesh);
                int32_t idx = ext_00782E70(static_cast<uint8_t*>(self) + 0x128, key, nullptr);
                if (idx < 0) {
                    ext_006C2E60(node, 0);
                }
                ext_006C27E0(arg0, node);
            }

            ext_006DE460(tempObj);
        }

        if (arr1 != nullptr) {
            ext_006D2160(arr1);
            ext_006A5C5C(arr1);
        }
        if (arr2 != nullptr) {
            ext_006D2160(arr2);
            ext_006A5C5C(arr2);
        }
    }

    ext_006A5C5C(buf);
    ext_00782D20(map2);
    ext_00782D20(map1);
    return 1;
}
} // namespace lift_00750570

// [0x00756420]
namespace lift_00756420 {
// @name FbxExporter::exportAnimationData_00756420
// @class FbxExporter
// @summary Serializes animation takes, time ranges, thumbnails, and child/track items to the output stream
// @field Unknown +0xAC void* streamWrapper
// @field Unknown +0xB0 void* progressCallback
// @field Unknown +0xBC int32_t progressCurrent
// @field Unknown +0xC0 int32_t progressTotal


extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_007287E0(void* self, const char* text); // writeLineToStream
extern void __thiscall ext_007275F0(void* self, const char* key); // serializeStringRecord_007275F0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern int32_t __thiscall ext_006BC960(void* self); // thisAdjustor_0x78
extern void __thiscall ext_007279A0(void* self, int32_t val); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_006BC970(void* self, void* outArray); // collectUniqueEntries_006BC970
extern int32_t __thiscall ext_006BA660(void* self, const char* other); // String::compare
extern void* __thiscall ext_006BCEE0(void* self, void* arg); // AnimationExporter::findFirstMatch
extern void* __thiscall ext_006F9B30(void* self); // AnimationExporter::initDefaults_006F9B30
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern uint8_t __thiscall ext_006BCE00(void* self, void* arg); // AnimationExporter::upsertEntry_006BCE00
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006B99C0(void* self); // getField_0x4
extern int32_t __thiscall ext_006C9FD0(void* self); // getField_0x34
extern int32_t __thiscall ext_006D55F0(void* self); // getField_0x1C
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern uint8_t __thiscall ext_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset); // replaceSubstring_006BA3D0
extern void __thiscall ext_006BC800(void* self, int32_t arg); // assignIfAllChildrenPass_006BC800
extern void* __thiscall ext_006BC380(void* self); // getField_0x8
extern void __thiscall ext_00756ED0(void* self, uint32_t a1, uint32_t a2); // setFields00And04
extern void __thiscall ext_006DA370(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5); // Int64SelectorFold
extern void __thiscall ext_00728200(void* self, int64_t val1, int64_t val2); // writeTwoInt64OrDouble_00728200
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006F9DA0(void* self); // getField_0x114
extern uint8_t __thiscall ext_0072F760(void* self, void* arg); // writeImageRecord_0072F760
extern uint8_t __thiscall ext_0075D360(void* self, void* obj, void* arg2, int32_t name, uint8_t flag); // FbxExporter::serializeIndexedItems_0075D360
extern uint8_t __thiscall ext_00756EE0(void* self, void* obj, int32_t arg2); // FbxExporter::notifyChildrenRecursive_00756EE0
extern uint32_t __thiscall ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
extern uint32_t __thiscall ext_006E8E20(void* self, int32_t index); // AnimationExporter::getFirstDwordAtIndex_006E8E20
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void* ext_0079D7A0(void); // getOrCreateSingleton_0079D7A0
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern const double mem_009334D8; // 100

static inline void** vtbl_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

uint8_t __thiscall fn_00756420(void* self, void* arg0) {
    uint8_t arr[24]{};
    ext_006D2130(arr, 0x10, 4);
    *reinterpret_cast<void**>(arr + 0x14) = arr + 0x10;

    int64_t minTime = 0x7fffffffffffffffLL;
    int64_t maxTime = static_cast<int64_t>(0x8000000000000001ULL);

    auto stream = [&]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE934));
    ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8FC));
    ext_007287E0(stream(), reinterpret_cast<const char*>(0x00B5D2C0));
    ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD2D0));
    ext_00728410(stream());

    int32_t countVal = ext_006BC960(arg0);
    ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD2C8));
    ext_007279A0(stream(), countVal);
    ext_007283B0(stream());

    ext_006BC970(arg0, arr);
    int32_t numTakes = *reinterpret_cast<int32_t*>(arr);

    for (int32_t i = 0; i < numTakes; ++i) {
        void** entries = *reinterpret_cast<void***>(arr + 0x10);
        void* takeEntry = entries[i];

        if (ext_006BA660(takeEntry, reinterpret_cast<const char*>(0x00AA8CB0)) == 0) {
            continue;
        }

        void* matched = ext_006BCEE0(arg0, takeEntry);
        if (matched != nullptr) {
            if (lift_field<uint8_t>(matched, 0xE4) == 0) {
                continue;
            }
        } else {
            uint8_t tempObj[0x118]{};
            ext_006F9B30(tempObj);
            ext_006B9E60(tempObj, takeEntry);
            ext_006BCE00(arg0, tempObj);
            matched = ext_006BCEE0(arg0, tempObj);
            ext_006B9D70(tempObj + 0x98);
            ext_006B9D70(tempObj + 0x4C);
            ext_006B9D70(tempObj);
        }

        uint8_t msgStr[0x4C]{};
        ext_006B9D10(msgStr);
        ext_006BA220(msgStr, reinterpret_cast<const char*>(0x00AAE8EC));
        ext_006BA220(msgStr, reinterpret_cast<const char*>(ext_006E7460(takeEntry)));

        void* progressCb = lift_field<void*>(self, 0xB0);
        auto cbVtbl = vtbl_of(progressCb);
        using CbFn = void(__thiscall*)(void*, int32_t, int32_t, int32_t, int32_t);
        reinterpret_cast<CbFn>(cbVtbl[2])(progressCb, 0, ext_006E7460(msgStr), 0, 0);

        lift_field<int32_t>(self, 0xBC) = 0;
        int32_t totalWork = ext_006C2860(ext_006BC370(arg0), 1);
        totalWork += ext_006C9FD0(ext_006B99C0(arg0));
        totalWork += ext_006D55F0(ext_006B99C0(arg0));
        lift_field<int32_t>(self, 0xC0) = totalWork;

        ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD2C0));
        ext_007279A0(stream(), ext_006E7460(takeEntry));
        ext_00728410(stream());

        uint8_t commentStr[0x4C]{};
        ext_006B9D80(commentStr, reinterpret_cast<const char*>(ext_006E7460(takeEntry)));
        ext_006BA220(commentStr, reinterpret_cast<const char*>(0x00AAE8E4));
        while (ext_006BA3D0(commentStr, reinterpret_cast<const char*>(0x00AA9490), reinterpret_cast<const char*>(0x00AAE738), 0) != 0) {}
        while (ext_006BA3D0(commentStr, reinterpret_cast<const char*>(0x00AAE8E0), reinterpret_cast<const char*>(0x00AAE738), 0) != 0) {}

        int32_t commentVal = ext_006E7460(commentStr);
        ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD2B4));
        ext_007279A0(stream(), commentVal);
        ext_007283B0(stream());

        if (lift_field<int64_t>(matched, 0xE8) == 0 && lift_field<int64_t>(matched, 0xF0) == 0) {
            if (lift_field<int64_t>(matched, 0xF8) == 0 && lift_field<int64_t>(matched, 0x100) == 0) {
                int64_t curMin = 0x7fffffffffffffffLL;
                int64_t curMax = static_cast<int64_t>(0x8000000000000001ULL);
                ext_006BC800(arg0, ext_006E7460(takeEntry));

                void* objA = ext_006BC380(arg0);
                using GetRangeFn = void(__thiscall*)(void*, int64_t*, int64_t*);
                reinterpret_cast<GetRangeFn>(vtbl_of(objA)[0x30 / 4])(objA, &curMin, &curMax);

                void* objB = ext_006BC370(arg0);
                reinterpret_cast<GetRangeFn>(vtbl_of(objB)[0x30 / 4])(objB, &minTime, &maxTime);

                if (curMin < minTime) {
                    minTime = curMin;
                }
                if (curMax > maxTime) {
                    maxTime = curMax;
                }
            }
        }

        if (minTime > maxTime) {
            int64_t tmp = 0;
            ext_00756ED0(&tmp, 0, 0);
            int64_t foldOut = 0;
            ext_006DA370(&foldOut, 0, 0, 1, 0, 0, 0);
            maxTime = foldOut;
        }

        if (lift_field<int64_t>(matched, 0xE8) == 0 && lift_field<int64_t>(matched, 0xF0) == 0) {
            ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD29C));
            ext_00728200(stream(), minTime, maxTime);
            ext_007283B0(stream());
            lift_field<int64_t>(matched, 0xE8) = minTime;
            lift_field<int64_t>(matched, 0xF0) = maxTime;
        } else {
            ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD29C));
            ext_00728200(stream(), lift_field<int64_t>(matched, 0xE8), lift_field<int64_t>(matched, 0xF0));
            ext_007283B0(stream());
        }

        if (lift_field<int64_t>(matched, 0xF8) == 0 && lift_field<int64_t>(matched, 0x100) == 0) {
            ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD28C));
            ext_00728200(stream(), minTime, maxTime);
            ext_007283B0(stream());
            lift_field<int64_t>(matched, 0xF8) = minTime;
            lift_field<int64_t>(matched, 0x100) = maxTime;
        } else {
            ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD28C));
            ext_00728200(stream(), lift_field<int64_t>(matched, 0xF8), lift_field<int64_t>(matched, 0x100));
            ext_007283B0(stream());
        }

        void* sub98 = reinterpret_cast<uint8_t*>(matched) + 0x98;
        if (ext_006B9950(sub98) == 0) {
            int32_t sub98Val = ext_006E7460(sub98);
            ext_007275F0(stream(), reinterpret_cast<const char*>(0x00AAD2A8));
            ext_007279A0(stream(), sub98Val);
            ext_007283B0(stream());
        }

        if (ext_006F9DA0(matched) != 0) {
            ext_0072F760(self, reinterpret_cast<void*>(ext_006F9DA0(matched)));
        }

        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8CC));
        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8FC));
        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00B5D2C0));

        ext_0075D360(self, ext_006BC380(arg0), reinterpret_cast<void*>(ext_006E7460(takeEntry)), 0x00AAD264, 0);
        ext_00756EE0(self, ext_006BC370(arg0), ext_006E7460(takeEntry));

        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8B8));
        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8FC));
        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00B5D2C0));

        int32_t countA = ext_006C9FD0(ext_006B99C0(arg0));
        for (int32_t j = 0; j < countA; ++j) {
            int32_t cur = lift_field<int32_t>(self, 0xBC);
            lift_field<int32_t>(self, 0xBC) = cur + 1;
            float pct = static_cast<float>(static_cast<double>(cur) * mem_009334D8 / static_cast<double>(lift_field<int32_t>(self, 0xC0)));
            void* cb = lift_field<void*>(self, 0xB0);
            using PctFn = void(__thiscall*)(void*, int32_t, int32_t, int32_t, float);
            reinterpret_cast<PctFn>(vtbl_of(cb)[2])(cb, 0, 0, 0, pct);

            uint32_t item = ext_006E9000(ext_006B99C0(arg0), j);
            ext_0075D360(self, reinterpret_cast<void*>(item), reinterpret_cast<void*>(ext_006E7460(takeEntry)), 0x00AAD404, 0);
        }

        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8A4));
        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00AAE8FC));
        ext_007287E0(stream(), reinterpret_cast<const char*>(0x00B5D2C0));

        int32_t countB = ext_006D55F0(ext_006B99C0(arg0));
        for (int32_t j = 0; j < countB; ++j) {
            int32_t cur = lift_field<int32_t>(self, 0xBC);
            lift_field<int32_t>(self, 0xBC) = cur + 1;
            float pct = static_cast<float>(static_cast<double>(cur) * mem_009334D8 / static_cast<double>(lift_field<int32_t>(self, 0xC0)));
            void* cb = lift_field<void*>(self, 0xB0);
            using PctFn = void(__thiscall*)(void*, int32_t, int32_t, int32_t, float);
            reinterpret_cast<PctFn>(vtbl_of(cb)[2])(cb, 0, 0, 0, pct);

            uint32_t item = ext_006E8E20(ext_006B99C0(arg0), j);
            ext_0075D360(self, reinterpret_cast<void*>(item), reinterpret_cast<void*>(ext_006E7460(takeEntry)), 0x00AAD40C, 1);
        }

        ext_007284D0(stream());
        ext_007283B0(stream());

        void* singleton = ext_0079D7A0();
        using SingletonFn = void(__thiscall*)(void*, int32_t, int32_t);
        reinterpret_cast<SingletonFn>(vtbl_of(singleton)[0x64 / 4])(singleton, 0, 0);

        ext_006B9D70(commentStr);
        ext_006B9D70(msgStr);
    }

    ext_007284D0(stream());
    ext_007283B0(stream());

    int32_t cleanupIdx = *reinterpret_cast<int32_t*>(arr);
    while (cleanupIdx != 0) {
        --cleanupIdx;
        void** entries = *reinterpret_cast<void***>(arr + 0x10);
        void* entry = entries[cleanupIdx];
        if (entry != nullptr) {
            ext_006B9D70(entry);
            ext_006A5C5C(entry);
        }
    }

    ext_006D2250(arr);
    ext_006D2160(arr);

    return 1;
}
} // namespace lift_00756420

// [0x00750110]
namespace lift_00750110 {
// @name ObjLoader::parseGroup_00750110
// @class ObjLoader
// @summary Parses a DXF/OBJ group block (polylines, 3DFACEs, faces, materials/objects) until an end-of-block token.
// @field ObjLoader +0x04 void* field_0x04
// @field ObjLoader +0x104 uint8_t field_0x104


    void* ext_006A5C62(uint32_t size);
    void ext_006A5C5C(void* ptr);
    uint8_t __thiscall ext_007515F0(void* self, uint32_t* outFlag, char* buf);
    void* __thiscall ext_006E62C0(void* self, const char* s);
    void* __thiscall ext_006E6340(void* self);
    void* __thiscall ext_006D3560(void* self, void* arg1);
    void* __thiscall ext_00753720(void* self);
    void* __thiscall ext_006C2F50(void* self, void* newChild);
    uint8_t __thiscall ext_006C27E0(void* self, void* other);
    void __thiscall ext_006DE460(void* self);
    void* __thiscall ext_007527C0(void* self);
    void* __thiscall ext_007516A0(void* self);
    void __thiscall ext_006C2F10(void* self, int32_t value);
    uint8_t __thiscall ext_00750EA0(void* self, void* arg0);

static bool attachOrRemoveNode(void* self, void* arg0, const char* tag, void* (*parseMesh)(void*), bool setFlag1) {
    uint8_t temp[0x98];
    ext_006E62C0(temp, tag);

    void* subObj = reinterpret_cast<uint8_t*>(self) + 0x104;
    void** vt = *reinterpret_cast<void***>(subObj);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt[2])(subObj, temp);

    void* key = ext_006E6340(temp);
    void* mgr = lift_field<void*>(self, 0x04);
    void* node = ext_006D3560(mgr, key);
    if (!node) {
        ext_006DE460(temp);
        return false;
    }

    void* mesh = parseMesh(self);
    if (mesh) {
        if (setFlag1) {
            ext_006C2F10(node, 1);
        }
        ext_006C2F50(node, mesh);
        ext_006C27E0(arg0, node);
    } else {
        void** mgrVt = *reinterpret_cast<void***>(mgr);
        reinterpret_cast<void(__thiscall*)(void*, void*, uint32_t)>(mgrVt[0x74 / 4])(mgr, node, 1);
    }

    ext_006DE460(temp);
    return true;
}

uint8_t __thiscall fn_00750110(void* self, void* arg0) {
    uint32_t flag = 0;
    char* buf = static_cast<char*>(ext_006A5C62(0x4D8));

    if (!ext_007515F0(self, &flag, buf)) {
        return 0;
    }

    for (;;) {
        if (flag == 0) {
            if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE85C)) == 0) {
                if (!attachOrRemoveNode(self, arg0, reinterpret_cast<const char*>(0x00AAE85C),
                                        [](void* s) { return ext_00753720(s); }, false)) {
                    ext_006A5C5C(buf);
                    return 0;
                }
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE854)) == 0) {
                if (!attachOrRemoveNode(self, arg0, reinterpret_cast<const char*>(0x00AAE854),
                                        [](void* s) { return ext_007527C0(s); }, false)) {
                    ext_006A5C5C(buf);
                    return 0;
                }
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE84C)) == 0) {
                if (!attachOrRemoveNode(self, arg0, reinterpret_cast<const char*>(0x00AAE84C),
                                        [](void* s) { return ext_007516A0(s); }, true)) {
                    ext_006A5C5C(buf);
                    return 0;
                }
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE844)) == 0) {
                ext_00750EA0(self, arg0);
            }

            if (flag == 0) {
                if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE834)) == 0 ||
                    std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE83C)) == 0) {
                    ext_006A5C5C(buf);
                    return 1;
                }
            }
        }

        if (!ext_007515F0(self, &flag, buf)) {
            return 0;
        }
    }
}
} // namespace lift_00750110

// [0x007558D0]
namespace lift_007558D0 {
// @name FbxExporter::exportScene_007558D0
// @class FbxExporter
// @summary Exports a scene by validating options and writer state, running asset/scene/rig/camera serialization passes, and finalizing the output.
// @field FbxExporter +0x08 uint8_t errorState_0x08
// @field FbxExporter +0xAC void* writerWrapper_0xAC
// @field FbxExporter +0xB0 void* progressReporter_0xB0
// @field FbxExporter +0xB4 void* exportOptions_0xB4
// @field FbxExporter +0xBC uint32_t visitedCount_0xBC
// @field FbxExporter +0xC0 int32_t totalNodeCount_0xC0


extern uint32_t mem_00B60288;
extern uint32_t mem_00B61278;

extern void __thiscall ext_0072CBF0(void* self); // ctor_0072CBF0
extern void* ext_0079D7A0(void); // getOrCreateSingleton_0079D7A0
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void __thiscall ext_0072CEF0(void* self, int32_t index, uint8_t value); // SetArray1A9Element
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern void __thiscall ext_007639F0(void* self, void* arg); // FbxExporter::rebuildTypedChildEntries_007639F0
extern uint8_t __thiscall ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked
extern void __thiscall ext_0075A890(void* self, void* arg1, uint8_t flag, uint32_t* out_flag); // AssetExporter::exportMediaAssets_0075A890
extern int32_t __thiscall ext_00728D40(void* self); // thisAdjustor_0xEF0_getField_0x0
extern void __thiscall ext_00757010(void* self, void* arg); // FbxExporter::serializeSwitcher_00757010
extern void __thiscall ext_00763AF0(void* self, void* arg); // FbxExporter::collectPropertyFlags_00763AF0
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void __thiscall ext_00756F80(void* self, void* arg); // FbxExporter::visitChildrenRecursive
extern void __thiscall ext_0077D910(void* self); // FbxExporter::gatedEmitString_0077D910
extern void __thiscall ext_00756420(void* self, void* arg); // FbxExporter::exportAnimationData_00756420
extern void __thiscall ext_00763E40(void* self); // freeEntryTables
extern void __thiscall ext_007577E0(void* self, void* arg); // FbxExporter::serializeGoboManager_007577E0
extern void __thiscall ext_00732CB0(void* self, void* arg); // noop
extern void __thiscall ext_00757EC0(void* self, void* arg); // FbxExporter::serializeRigs_00757EC0
extern void __thiscall ext_00763EA0(void* self, void* arg); // FbxExporter::emitSceneIfEnabled_00763EA0
extern void __thiscall ext_00759EC0(void* self, void* arg); // FbxExporter::writeSequence_00759EC0
extern void __thiscall ext_00757150(void* self, void* arg); // FbxExporter::runSubobjectUpdates_00757150
extern void __thiscall ext_0075A0B0(void* self, void* arg); // FbxExporter::serializeCamerasAndSettings_0075A0B0
extern uint8_t __thiscall ext_00725940(void* self); // FbxWriter::finalizeHeaderAndClose
extern void __thiscall ext_00755D70(void* self, void* arg, uint32_t flag); // FbxExporter::resolveChildLabels_00755D70
extern void __thiscall ext_00763A70(void* self, void* node); // FbxExporter::processNodeAndReleaseLists_00763A70
extern void __thiscall ext_0072CD20(void* self); // Destruct0072CD20

template <typename Ret, typename... Args>
static inline Ret vcall_slot(void* obj, size_t byte_offset, Args... args) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Fn = Ret(__thiscall*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[byte_offset / sizeof(void*)])(obj, args...);
}

static inline bool has_writer_error(void* self) {
    void* writer_wrapper = lift_field<void*>(self, 0xAC);
    return ext_00728D40(reinterpret_cast<uint8_t*>(writer_wrapper) + 4) > -1;
}

extern uint8_t __thiscall fn_007558D0(void* self, void* arg1, void* arg2, void* arg3) {
    uint8_t local_options[0x1D0];
    ext_0072CBF0(local_options);

    uint8_t ok = 1;
    lift_field<void*>(self, 0xB4) = nullptr;
    void* saved_ac = nullptr;
    uint32_t media_flag = 0;
    int32_t progress_steps = 1;

    vcall_slot<void>(ext_0079D7A0(), 0x48);

    bool valid_options = false;
    if (arg2 != nullptr) {
        if (vcall_slot<uint8_t>(arg2, 0x14, mem_00B60288) != 0 ||
            vcall_slot<uint8_t>(arg2, 0x14, mem_00B61278) != 0) {
            valid_options = true;
        }
    }

    if (!valid_options) {
        ext_006E7440(reinterpret_cast<uint8_t*>(self) + 8, 4);
        ok = 0;
    } else {
        if (vcall_slot<uint8_t>(arg2, 0x14, mem_00B61278) != 0) {
            static const int32_t indices[] = {0, 1, 2, 4, 5, 6, 7, 8, 9, 10, 12};
            for (int32_t idx : indices) {
                ext_0072CEF0(local_options, idx, idx == 7 ? 1 : 0);
            }
            lift_field<void*>(self, 0xB4) = local_options;
        } else {
            lift_field<void*>(self, 0xB4) = arg2;
        }

        bool has_writer = false;
        if (arg3 != nullptr) {
            saved_ac = lift_field<void*>(self, 0xAC);
            lift_field<void*>(self, 0xAC) = arg3;
            has_writer = true;
        } else if (lift_field<void*>(self, 0xAC) != nullptr) {
            has_writer = true;
        } else {
            ext_006E7440(reinterpret_cast<uint8_t*>(self) + 8, 2);
            ok = 0;
        }

        if (has_writer) {
            void* opts = lift_field<void*>(self, 0xB4);
            int32_t count = lift_field<int32_t>(opts, 0xF0);
            if (count > 0) {
                uint8_t** entries = lift_field<uint8_t**>(opts, 0x100);
                for (int32_t i = 0; i < count; ++i) {
                    if (entries[i][0xE4] != 0) {
                        ++progress_steps;
                    }
                }
            }
        }
    }

    vcall_slot<void>(ext_0079D7A0(), 0x60, progress_steps);
    ext_007639F0(self, ext_006BC370(arg1));

    if (ok != 0) {
        bool err = false;
        if (ext_0072CF10(lift_field<void*>(self, 0xB4), 2) != 0) {
            uint8_t c_flag = ext_0072CF10(lift_field<void*>(self, 0xB4), 0xC);
            ext_0075A890(self, arg1, c_flag, &media_flag);
            if (has_writer_error(self)) {
                err = true;
            }
        }
        if (!err) {
            ext_00757010(self, arg1);
            if (has_writer_error(self)) {
                err = true;
            }
        }
        if (!err) {
            ext_00763AF0(self, arg1);
            void* progress = lift_field<void*>(self, 0xB0);
            vcall_slot<void>(progress, 0x8, 0, reinterpret_cast<void*>(0x00AAE894), 0, 0);
            lift_field<uint32_t>(self, 0xBC) = 0;
            lift_field<int32_t>(self, 0xC0) = ext_006C2860(ext_006BC370(arg1), 1);
            ext_00756F80(self, ext_006BC370(arg1));
            vcall_slot<void>(ext_0079D7A0(), 0x64, 0, 0);
            if (has_writer_error(self)) {
                err = true;
            }
        }
        if (!err) {
            ext_0077D910(self);
            if (has_writer_error(self)) {
                err = true;
            }
        }
        if (!err && ext_0072CF10(lift_field<void*>(self, 0xB4), 7) != 0) {
            ext_00756420(self, arg1);
            if (has_writer_error(self)) {
                err = true;
            }
        }
        if (err) {
            ext_006E7440(reinterpret_cast<uint8_t*>(self) + 8, 3);
            ok = 0;
        }
    }

    ext_00763E40(self);

    if (ok != 0) {
        bool err2 = false;
        if (ext_0072CF10(lift_field<void*>(self, 0xB4), 6) != 0) {
            ext_007577E0(self, arg1);
            if (has_writer_error(self)) {
                err2 = true;
            }
        }
        if (!err2 && ext_0072CF10(lift_field<void*>(self, 0xB4), 8) != 0) {
            ext_00732CB0(self, arg1);
            ext_00732CB0(self, arg1);
            ext_00757EC0(self, arg1);
            if (has_writer_error(self)) {
                err2 = true;
            }
        }
        if (!err2) {
            ext_00763EA0(self, arg1);
            if (has_writer_error(self)) {
                err2 = true;
            }
        }
        if (!err2 && ext_0072CF10(lift_field<void*>(self, 0xB4), 8) != 0) {
            ext_00759EC0(self, arg1);
            if (has_writer_error(self)) {
                err2 = true;
            }
        }
        if (!err2 && ext_0072CF10(lift_field<void*>(self, 0xB4), 9) != 0) {
            ext_00757150(self, arg1);
            ext_0075A0B0(self, arg1);
            if (has_writer_error(self)) {
                err2 = true;
            }
        }
        if (err2) {
            ext_006E7440(reinterpret_cast<uint8_t*>(self) + 8, 3);
            ok = 0;
        }
    }

    if (arg3 != nullptr) {
        lift_field<void*>(self, 0xAC) = saved_ac;
    } else {
        ext_00725940(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
        ext_00755D70(self, arg1, media_flag);
    }

    lift_field<void*>(self, 0xB4) = nullptr;
    ext_00763A70(self, ext_006BC370(arg1));
    vcall_slot<void>(ext_0079D7A0(), 0x68);
    vcall_slot<void>(ext_0079D7A0(), 0x4C);
    ext_0072CD20(local_options);

    return ok;
}
} // namespace lift_007558D0

// [0x007509E0]
namespace lift_007509E0 {
// @name ObjLoader::parseBlock_007509E0
// @class ObjLoader
// @summary Parses a DXF-like block/section, builds geometry from POLYLINE/3DFACE/LINE/INSERT, applies transforms, and attaches to parent node.
// @field ObjLoader +0x04 void* field_0x04


    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void* ext_006A5C62(uint32_t size);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void* __thiscall ext_006D3560(void* self, void* arg1);
    uint8_t __thiscall ext_007515F0(void* self, uint32_t* outFlag, char* buf);
    void __thiscall ext_00753F70(void* self, void* arr1, void* arr2);
    void __thiscall ext_007531B0(void* self, void* mesh, void* faceArray);
    void __thiscall ext_00752240(void* self, void* mesh, void* faceArray);
    uint8_t __thiscall ext_00750EA0(void* self, void* arg0);
    void ext_006A5C5C(void* ptr);
    void __thiscall ext_006D2160(void* self);
    void* __thiscall ext_00754870(void* self, void* arg0, void* arg1);
    void* __thiscall ext_006C2F50(void* self, void* newChild);
    uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
    void __thiscall ext_006C32F0(void* self, void* arg);
    void __thiscall ext_006D80A0(void* self);
    void __thiscall ext_006C3280(void* self, void* arg);
    void __thiscall ext_006C3210(void* self, void* arg);
    uint8_t __thiscall ext_006C27E0(void* self, void* other);

static inline void split_double(double v, uint32_t& lo, uint32_t& hi) {
    uint64_t bits;
    std::memcpy(&bits, &v, sizeof(bits));
    lo = static_cast<uint32_t>(bits & 0xFFFFFFFFu);
    hi = static_cast<uint32_t>(bits >> 32);
}

uint8_t __thiscall fn_007509E0(void* self, void* arg0, void* arg1, void* arg2, uint8_t arg3) {
    uint8_t arr1[0x18];
    uint8_t arr2[0x18];
    ext_006D2130(arr1, 0x10, 0x20);
    *reinterpret_cast<void**>(arr1 + 0x14) = arr1 + 0x10;

    ext_006D2130(arr2, 0x10, 4);
    *reinterpret_cast<void**>(arr2 + 0x14) = arr2 + 0x10;

    uint8_t flag12 = 1;
    uint8_t flag13 = 0;
    uint32_t flag = 0;

    char* buf = static_cast<char*>(ext_006A5C62(0x4D8));

    uint32_t zero = 0;
    ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &zero);
    zero = 0;
    ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &zero);

    void* field04 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
    arg1 = ext_006D3560(field04, arg1);
    if (arg1 == nullptr) {
        ext_006A5C5C(buf);
        ext_006D2160(arr2);
        ext_006D2160(arr1);
        return 0;
    }

    if (!ext_007515F0(self, &flag, buf)) {
        ext_006A5C5C(buf);
        ext_006D2160(arr2);
        ext_006D2160(arr1);
        return 0;
    }

    for (;;) {
        if (flag == 0) {
            if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE85C)) == 0) {
                flag12 = 0;
                ext_00753F70(self, arr1, arr2);
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE854)) == 0) {
                flag12 = 0;
                ext_007531B0(self, arr1, arr2);
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE84C)) == 0) {
                flag12 = 0;
                ext_00752240(self, arr1, arr2);
            } else if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE844)) == 0) {
                if (arg3 != 0) {
                    ext_00750EA0(self, arg0);
                } else {
                    flag13 = 1;
                    ext_00750EA0(self, arg1);
                }
            }

            if (flag == 0) {
                if (std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE834)) == 0 ||
                    std::strcmp(buf, reinterpret_cast<const char*>(0x00AAE83C)) == 0) {
                    break;
                }
            }
        }

        if (!ext_007515F0(self, &flag, buf)) {
            ext_006A5C5C(buf);
            ext_006D2160(arr2);
            ext_006D2160(arr1);
            return 0;
        }
    }

    if (flag12 != 0) {
        if (flag13 == 0) {
            void* mgr = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x04);
            void** vtbl = *reinterpret_cast<void***>(mgr);
            using VFn74 = void(__thiscall*)(void*, void*, int32_t);
            reinterpret_cast<VFn74>(vtbl[0x74 / 4])(mgr, arg1, 1);

            ext_006A5C5C(buf);
            ext_006D2160(arr2);
            ext_006D2160(arr1);
            return 1;
        }
    } else {
        void* mesh = ext_00754870(self, arr1, arr2);
        if (mesh != nullptr) {
            ext_006C2F50(arg1, mesh);
        }
    }

    const double* vals = static_cast<const double*>(arg2);
    const double one = *reinterpret_cast<const double*>(0x0092A270);
    const double zero_d = *reinterpret_cast<const double*>(0x0092A278);

    uint32_t tmp[8];

    if (vals[3] != one || vals[4] != 1.0 || vals[5] != 1.0) {
        uint32_t lo3, hi3, lo5, hi5, lo_ny, hi_ny;
        split_double(vals[3], lo3, hi3);
        split_double(vals[5], lo5, hi5);
        split_double(-vals[4], lo_ny, hi_ny);
        ext_006D23B0(tmp, lo3, hi3, lo5, hi5, lo_ny, hi_ny, 0, 0x3FF00000u);
        ext_006C32F0(arg1, tmp);
        ext_006D80A0(tmp);
    }

    if (vals[6] != zero_d) {
        uint32_t lo6, hi6;
        split_double(vals[6], lo6, hi6);
        ext_006D23B0(tmp, 0, 0, lo6, hi6, 0, 0, 0, 0x3FF00000u);
        ext_006C3280(arg1, tmp);
        ext_006D80A0(tmp);
    }

    if (vals[0] != zero_d || vals[1] != zero_d || vals[2] != zero_d) {
        uint32_t lo0, hi0, lo2, hi2, lo_ny, hi_ny;
        split_double(vals[0], lo0, hi0);
        split_double(vals[2], lo2, hi2);
        split_double(-vals[1], lo_ny, hi_ny);
        ext_006D23B0(tmp, lo0, hi0, lo2, hi2, lo_ny, hi_ny, 0, 0x3FF00000u);
        ext_006C3210(arg1, tmp);
        ext_006D80A0(tmp);
    }

    ext_006C27E0(arg0, arg1);

    ext_006A5C5C(buf);
    ext_006D2160(arr2);
    ext_006D2160(arr1);
    return 1;
}
} // namespace lift_007509E0
