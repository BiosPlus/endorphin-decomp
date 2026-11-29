// Lifted C++ translation unit: lifted/leaf/decompiled_750000.cpp
#include "lift_compat.h"
#include <cstddef>
#include <cstdint>
#include <optional>

// [0x00751368] sub_00751368 (72 bytes)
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
// @name sub_00754FA0_dtor
// @summary Destructor that sets vtable 0x996bf0 and destroys members at +0x60 and +0x8.
// @field +0x00 uintptr_t vftable
// @field +0x08 uint8_t field_0x08
// @field +0x60 uint8_t field_0x60


extern void __fastcall ext_006B9D70(void* self);
extern void __fastcall ext_007641C0(void* self);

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
extern void* __thiscall ext_006B9D20(void* self, void* obj);
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self);

// SEH scope-table/handler address pushed by the original prologue (frame boilerplate, kept as a metadata reference only).
extern int mem_008C1B08;

// @name Unknown::initWithByValueArg_00757D60
// @class Unknown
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
extern void* ext_006B9D10(void* self);
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2);

// @name Unknown::initWithArgsAndInitSubobject_00754F20
// @class Unknown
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
// @name sub_00751BBC
// @summary Auto-lifted identical-shape clone of 0x00752160 (switchIndexTable_00752160).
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

unsigned char fn_00751BBC(unsigned int index) {
    return index < 224 ? g_switchIndexTable_00752160[index] : 0x0b;
}
} // namespace lift_00752160
} // namespace lift_00751BBC

// [0x007526D8] sub_007526D8 (232 bytes)
namespace lift_007526D8 {
// @name sub_007526D8
// @summary Auto-lifted identical-shape clone of 0x00752160 (switchIndexTable_00752160).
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

unsigned char fn_007526D8(unsigned int index) {
    return index < 224 ? g_switchIndexTable_00752160[index] : 0x0b;
}
} // namespace lift_00752160
} // namespace lift_007526D8

// [0x00757520] sub_00757520 (112 bytes)
namespace lift_00757520 {
extern int32_t ext_006BC7D0(void* self);
extern uint32_t ext_006E8810(void* self);
extern void ext_007275F0(void* self, uint32_t arg);
extern void ext_00728410(void* self);
extern void ext_00757590(void* self, void* arg);
extern void ext_007284D0(void* self);
extern void ext_007283B0(void* self);

// @name Unknown::refreshSubobjectIfValid_00757520
// @class Unknown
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
// @name Unknown::writeShadowPlanes_00757590
// @class Unknown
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
// @name sub_0075B310
// @summary Auto-lifted identical-shape clone of 0x00738C70 (Class_0073xxxx::InitSubsystems).
namespace lift_00738C70 {
// Thiscall callees: `self` goes in ECX, `arg` is pushed on the stack (callee cleans up, ret 4).
extern void __thiscall ext_0075B350(void* self, void* arg);
extern void __thiscall ext_0075B3A0(void* self, void* arg);
extern void __thiscall ext_0075D230(void* self, void* arg);
extern void __thiscall ext_0075D2E0(void* self, void* arg);
extern void __thiscall ext_00777FC0(void* self, void* arg);

// @name Class_0073xxxx::InitSubsystems
// @class Class_0073xxxx
// @summary Forwards one stack argument to five sibling initialization routines on the same object, then returns TRUE.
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
} // namespace lift_00738C70
} // namespace lift_0075B310

// [0x00757150] sub_00757150 (48 bytes)
namespace lift_00757150 {
extern void ext_007573E0(void* arg);
extern void ext_00757180(void* self, void* arg);
// Known callee 0x00757520: Unknown::refreshSubobjectIfValid_00757520 (Gets a value from arg via fn_006BC7D0, validates it via fn_006E8810; if positive, runs five update calls on the subobject at this+0xAC+4 (plus fn_00757590 with arg).)
extern void ext_00757520(void* self, void* arg);

// @name Unknown::runSubobjectUpdates_00757150
// @class Unknown
// @summary Forwards one stack argument to a free helper (0x007573E0) and to two thiscall helpers (0x00757180, 0x00757520) on the same this pointer.
void fn_00757150(void* self, void* arg) {
    ext_007573E0(arg);
    ext_00757180(self, arg);
    ext_00757520(self, arg);
}
} // namespace lift_00757150

// [0x0075B400] sub_0075B400 (47 bytes)
namespace lift_0075B400 {
extern void ext_007275F0(void* self, const char* name);
extern void ext_00727C80(void* self, int32_t value);
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self);

extern const char mem_00AACD0C[];

// @name Unknown::initShadowSectionDefaults_0075B400
// @class Unknown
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
extern int32_t ext_006C2860(void* self, int32_t index);
extern void* ext_006C28D0(void* self, int32_t index);
// Known callee 0x0075B310: sub_0075B310 (Auto-lifted identical-shape clone of 0x00738C70 (Class_0073xxxx::InitSubsystems).)
extern bool ext_0075B310(void* self, void* arg);
extern double mem_009334D8;

// @name Unknown::visitChildrenRecursive
// @class Unknown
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
extern void ext_006D80A0(void* self);
// Known callee 0x006D7A90: sub_006D7A90 (Getter returning int32_t field at offset +0x28.)
extern int32_t ext_006D7A90(void* self);
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t ext_006DEEC0(void* self);
// Known callee 0x0070E390: sub_0070A1D0 (MSVC scalar deleting destructor: calls sub_0070A1F0 and frees memory when (flags & 1) is set.)
extern void ext_0070E390(void* self, void* arg);
// Known callee 0x00714570: sub_00714570 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
extern void* ext_00714570(void* self);
extern void ext_007275F0(void* self, const char* name);
extern void ext_00727FE0(void* self, double value);
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self);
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
extern int32_t ext_006C2860(void* self, int32_t index);
// Known callee 0x006C28D0: child accessor (self, index) -> void*.
extern void* ext_006C28D0(void* self, int32_t index);
// Known callee 0x0075D360: 4-arg helper, called with ecx = this; args (child, arg2, "Model", 0).
extern int32_t ext_0075D360(void* self, void* child, void* arg2, const char* name, int32_t flags);
extern const double mem_009334D8;   // .rdata double 100.0
extern const char mem_00AAD264[];   // .data "Model"

// @name Unknown::notifyChildrenRecursive_00756EE0
// @class Unknown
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
