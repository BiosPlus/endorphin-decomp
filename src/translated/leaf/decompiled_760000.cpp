// Translated C++20 unit: src/translated/leaf/decompiled_760000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace lift_00766210 {
// Known callee 0x006D2A30: sub_006D2A30 (Returns `this` pointer unchanged.)
extern void* __fastcall ext_006D2A30(void* self); // getSelf

// @name scaleDoubleBlock16
// @summary Multiplies 16 consecutive doubles (128 bytes) in the block returned by ext_006D2A30(self) by a scale factor.
void __stdcall fn_00766210(void* self, double scale) {
    for (ptrdiff_t off = 0; off < 0x80; off += 8) {
        void* base = ext_006D2A30(self);
        lift_field<double>(base, off) *= scale;
    }
}
} // namespace lift_00766210

// [0x007648F0] sub_007648F0 (64 bytes)
namespace lift_007648F0 {
// @name ObjExporter::FindIndexOfKeyPair
// @class ObjExporter
// @summary Scans the pointer array at +0x16C (count at +0x15C) for an entry whose first two DWORDs match (a, b); returns its index or -1.
// @field Unknown +0x15C int32_t field_0x15C
// @field Unknown +0x16C void** field_0x16C
int32_t fn_007648F0(void* self, uint32_t a, uint32_t b) {
    const int32_t count = lift_field<int32_t>(self, 0x15C);
    if (count <= 0) {
        return -1;
    }

    void** entries = lift_field<void**>(self, 0x16C);
    for (int32_t i = 0; i < count; ++i) {
        const void* entry = entries[i];
        if (lift_field<uint32_t>(entry, 0) == a && lift_field<uint32_t>(entry, 4) == b) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_007648F0

// [0x00766240] sub_00766240 (64 bytes)
namespace lift_00766240 {
// Known callee 0x006D2A30: sub_006D2A30 (Returns `this` pointer unchanged.)
extern void* __fastcall ext_006D2A30(void* self); // getSelf

// @name ObjExporter::AccumulateSixteenDoubles
// @class ObjExporter
// @summary Adds a 16-element double array (128 bytes) from src into dst in place: dst[i] += src[i].
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x08 double field_0x08
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x18 double field_0x18
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 double field_0x28
// @field Unknown +0x30 double field_0x30
// @field Unknown +0x38 double field_0x38
// @field Unknown +0x40 double field_0x40
// @field Unknown +0x48 double field_0x48
// @field Unknown +0x50 double field_0x50
// @field Unknown +0x58 double field_0x58
// @field Unknown +0x60 double field_0x60
// @field Unknown +0x68 double field_0x68
// @field Unknown +0x70 double field_0x70
// @field Unknown +0x78 double field_0x78
void fn_00766240(void* dst, const void* src) {
    void* d = ext_006D2A30(dst);
    const void* s = ext_006D2A30(const_cast<void*>(src));
    for (ptrdiff_t off = 0; off < 0x80; off += 8) {
        lift_field<double>(d, off) += lift_field<double>(s, off);
    }
}
} // namespace lift_00766240

// [0x00764620] sub_00764620 (80 bytes)
namespace lift_00764620 {
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158

// @name ObjExporter::call_getField_0x158
// @class ObjExporter
// @summary Gets an object pointer from ext_006C3030; if non-null, calls virtual slot 0 on it three times and returns true when the 1st result is 4, the 2nd is 5, or the 3rd is 6.
extern bool __stdcall fn_00764620(void* self) {
    using VirtSlot0 = int32_t(__fastcall*)(void*);

    const int32_t raw = ext_006C3030(self);
    if (raw == 0) {
        return false;
    }

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));

    auto call_slot0 = [obj]() -> int32_t {
        void* vtable = *reinterpret_cast<void**>(obj);
        VirtSlot0 target = reinterpret_cast<VirtSlot0>(*reinterpret_cast<void**>(vtable));
        return target(obj);
    };

    if (call_slot0() == 4) {
        return true;
    }
    if (call_slot0() == 5) {
        return true;
    }
    return call_slot0() == 6;
}
} // namespace lift_00764620

// [0x00764400] sub_00764400 (90 bytes)
namespace lift_00764400 {
// @name allocAndConstructObject
// @summary Auto-lifted identical-shape clone of 0x00771F60 (allocAndConstructObject).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl, one argument (0x34 pushed by caller), returns an allocated block or NULL.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00771B90: sub_00771B90 (Constructor that initializes base via sub_007ABC20, initializes a 20-byte member at +0x1C, sets inline pointer at +0x30, and sets vtable mem_00996C88.)
// __thiscall: object pointer in ecx, returns the object pointer.
extern void* ext_007ABF40(void* self); // ObjectInitWithVtable_007ABF40

void* fn_00764400() {
    void* obj = ext_006A5C62(0x7D4);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_007ABF40(obj);
}
} // namespace lift_00764400

// [0x00761710] sub_00761710 (16 bytes)
namespace lift_00761710 {
// @name initAndReturnArg
// @summary Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_00761230(void* self); // emitDoubleRecord_00761230

extern void* fn_00761710(void* arg) {
    return ext_00761230(arg);
}
} // namespace lift_00761710

// [0x00763E40]
namespace lift_00763E40 {
// @name freeEntryTables
// @class FbxExporter
// @summary Frees all entries in two EntryTable members at +0xc4 and +0xd8 using MFC80!ord_764 (operator delete).
// @field Unknown +0xc4 EntryTable field_0xc4
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xd8 EntryTable field_0xd8
// @field Unknown +0xdc uint32_t field_0xdc


extern void __cdecl ext_006A5C5C(int32_t ptr); // thunk_MFC80_ord_764
extern int32_t __thiscall ext_00784750(void* self, int32_t idx, uint32_t* outKey); // EntryTable::getEntryValue

static void freeEntryTable(uint8_t* table, uint32_t count) {
    while (count != 0) {
        --count;
        int32_t val = ext_00784750(table, static_cast<int32_t>(count), nullptr);
        ext_006A5C5C(val);
    }
}

extern void __thiscall fn_00763E40(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t count1 = *reinterpret_cast<uint32_t*>(base + 0xc8);
    if (count1 != 0) {
        freeEntryTable(base + 0xc4, count1);
    }
    uint32_t count2 = *reinterpret_cast<uint32_t*>(base + 0xdc);
    if (count2 != 0) {
        freeEntryTable(base + 0xd8, count2);
    }
}
} // namespace lift_00763E40

// [0x0076AD20]
namespace lift_0076AD20 {
extern uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_006D80A0(uint32_t self); // noop

// @name copyVec3NegateZ
// @class Scene3ds
// @summary Copies a 3-element double vector from a stack-passed object to dst, swapping elements 1 and 2 and negating element 2.
// @field Vec3d +0x00 double x
// @field Vec3d +0x08 double neg_z
// @field Vec3d +0x10 double y
extern void __stdcall fn_0076AD20(
    uint32_t dst,
    uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
    uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8) {
    uint32_t src_arr[8] = { a1, a2, a3, a4, a5, a6, a7, a8 };
    uint32_t src_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src_arr));

    uint32_t p0 = ext_006D23F0(src_ptr, 0);
    *reinterpret_cast<uint32_t*>(dst + 0x00) = *reinterpret_cast<const uint32_t*>(p0 + 0x00);
    *reinterpret_cast<uint32_t*>(dst + 0x04) = *reinterpret_cast<const uint32_t*>(p0 + 0x04);

    uint32_t p1 = ext_006D23F0(src_ptr, 1);
    *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<const uint32_t*>(p1 + 0x00);
    *reinterpret_cast<uint32_t*>(dst + 0x14) = *reinterpret_cast<const uint32_t*>(p1 + 0x04);

    uint32_t p2 = ext_006D23F0(src_ptr, 2);
    *reinterpret_cast<double*>(dst + 0x08) = -(*reinterpret_cast<const double*>(p2));

    ext_006D80A0(src_ptr);
}
} // namespace lift_0076AD20

// [0x0076B150]
namespace lift_0076B150 {
// @name CopyIndexedPairsReordered
// @class Scene3ds
// @summary Copies three 8-byte pairs from an array argument into a destination struct, swapping indices 1 and 2.
// @field Dest +0x00 uint32_t field_0x00
// @field Dest +0x04 uint32_t field_0x04
// @field Dest +0x08 uint32_t field_0x08
// @field Dest +0x0C uint32_t field_0x0C
// @field Dest +0x10 uint32_t field_0x10
// @field Dest +0x14 uint32_t field_0x14

extern const uint32_t* __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __cdecl ext_006D80A0(void); // noop

struct StackPairs {
    uint32_t data[7];
};

extern void __stdcall fn_0076B150(
    uint32_t* dst,
    uint32_t arg1,
    StackPairs pairs)
{
    (void)arg1;

    const uint32_t* p0 = ext_006D23F0(&pairs, 0);
    dst[0] = p0[0];
    dst[1] = p0[1];

    const uint32_t* p1 = ext_006D23F0(&pairs, 1);
    dst[4] = p1[0];
    dst[5] = p1[1];

    const uint32_t* p2 = ext_006D23F0(&pairs, 2);
    dst[2] = p2[0];
    dst[3] = p2[1];

    ext_006D80A0();
}
} // namespace lift_0076B150

// [0x007643C0] sub_007643C0 (62 bytes)
namespace lift_007643C0 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// .rdata string literal passed as the second argument (0x00B5D2C0)
extern const char mem_00B5D2C0[];
// IAT slot for MSVCR80 fclose (original: call dword ptr [0x925264]); replaced by standard fclose below
extern int mem_00925264;

// @name resetStream_007643C0
// @summary Closes the FILE* at +0xac (if any), clears it, then assigns the string literal at 0x00B5D2C0 into the subobject at +0xb4; returns true when the fclose result was 0 (or no stream was open).
// @field Unknown +0xac FILE* stream
// @field Unknown +0xb4 void* field_0xb4
bool fn_007643C0(void* self) {
    (void)&mem_00925264;
    auto* base = static_cast<unsigned char*>(self);
    FILE** stream_slot = reinterpret_cast<FILE**>(base + 0xac);

    int result = 0;
    if (*stream_slot != nullptr) {
        result = fclose(*stream_slot);
    }
    *stream_slot = nullptr;

    ext_006B9EC0(base + 0xb4, mem_00B5D2C0);

    return result == 0;
}
} // namespace lift_007643C0

// [0x00764190]
namespace lift_00764190 {
// @name ObjExporter::initFromCStringAndWords_00764190
// @class ObjExporter
// @summary Stores two 32-bit arguments at +0x00 and +0x04, initializes the sub-object at +0x08 from a C string, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint8_t field_0x08

extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

extern void* fn_00764190(void* ecx, const char* a1, uint32_t a2, uint32_t a3) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    *reinterpret_cast<uint32_t*>(self + 0x00) = a2;
    *reinterpret_cast<uint32_t*>(self + 0x04) = a3;
    ext_006B9D80(self + 0x08, a1);
    return self;
}
} // namespace lift_00764190

// [0x00764930] sub_00764930 (128 bytes)
namespace lift_00764930 {
// Known callee 0x007641C0: sub_007641C0 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006B9D70.)
extern void ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, one argument.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string to this; returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// IAT slot 0x00925264: MSVCR80!fclose (called indirectly in the original; the portable build calls fclose directly).
extern uint32_t mem_00925264;

// @name ObjExporter::releaseItemsAndResetFile_00764930
// @class ObjExporter
// @summary Calls the per-item release thunk on each non-null pointer in the table at +0x16c (count at +0x15c), resets the buffer at +0x15c, closes the FILE* at +0xb0 if set, and reassigns the string at +0x100 to a constant; returns 1.
// @field Unknown +0x0b0 FILE* m_file
// @field Unknown +0x100 char[] m_name
// @field Unknown +0x15c int32_t m_itemCount
// @field Unknown +0x16c void** m_items
uint8_t fn_00764930(void* self) {
    const int32_t count = lift_field<int32_t>(self, 0x15c);
    for (int32_t i = 0; i < count; ++i) {
        void** items = lift_field<void**>(self, 0x16c);
        void* item = items[i];
        if (item != nullptr) {
            ext_007641C0(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(static_cast<uint8_t*>(self) + 0x15c);

    void* file = lift_field<void*>(self, 0xb0);
    if (file != nullptr) {
        (void)&mem_00925264;
        fclose(static_cast<FILE*>(file));
        lift_field<void*>(self, 0xb0) = nullptr;
        ext_006B9EC0(static_cast<uint8_t*>(self) + 0x100,
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00B5D2C0)));
    }

    return 1;
}
} // namespace lift_00764930

// [0x007642D0] sub_007642D0 (143 bytes)
namespace lift_007642D0 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void ext_006D2160(); // thunk_ResetAndFreeBuffer156
// Known callee 0x00754FA0: sub_00754FA0_dtor (Destructor that sets vtable 0x996bf0 and destroys members at +0x60 and +0x8.)
extern void ext_00754FA0(); // FbxExporter::~FbxExporter
// Known callee 0x007643C0: Unknown::resetStream_007643C0 (Closes the FILE* at +0xac (if any), clears it, then assigns the string literal at 0x00B5D2C0 into the subobject at +0xb4; returns true when the fclose result was 0 (or no stream was open).)
extern bool ext_007643C0(); // resetStream_007643C0
// Known callee 0x007ABCA0: sub_007ABCA0 (Destroys the object by setting its vtable, releasing buffer items at +0x4, destroying the member at +0x4, and calling the base destructor.)
extern void ext_007ABCA0(); // Export3DS::~Export3DS

// @name dtor_007642D0
// @summary Destructor: sets the Unknown vtable (0x996C38), resets the stream state, destroys the embedded subobjects at +0x174, +0x15c, +0x100 and +0xb4 in that order, then runs the base destructor ext_00754FA0 on self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xb4 uint8_t field_0xb4
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x15c uint8_t field_0x15c
// @field Unknown +0x174 uint8_t field_0x174
void fn_007642D0(void* self) {
    // Install this class's vtable (32-bit address from the original image).
    lift_field<uint32_t>(self, 0x00) = 0x00996C38u;

    // Close/reset the stream state owned directly by this object.
    (void)reinterpret_cast<bool (*)(void*)>(&ext_007643C0)(self);

    // Destroy embedded subobjects, in the original order.
    reinterpret_cast<void (*)(void*)>(&ext_007ABCA0)(static_cast<uint8_t*>(self) + 0x174);
    reinterpret_cast<void (*)(void*)>(&ext_006D2160)(static_cast<uint8_t*>(self) + 0x15C);
    reinterpret_cast<void (*)(void*)>(&ext_006B9D70)(static_cast<uint8_t*>(self) + 0x100);
    reinterpret_cast<void (*)(void*)>(&ext_006B9D70)(static_cast<uint8_t*>(self) + 0xB4);

    // Chain to the base-class destructor on the whole object.
    reinterpret_cast<void (*)(void*)>(&ext_00754FA0)(self);
}
} // namespace lift_007642D0

// [0x00766900] sub_00766900 (22 bytes)
namespace lift_00766900 {
// Known callee 0x0079F230: sub_0079F230 (Auto-lifted identical-shape clone of 0x0078D740 (allocAndConstructObject0x250).)
extern void* ext_0079F230(void); // Scene3dsImporter::allocAndConstructObject0x250

// @name AllocAndInvokeVSlot128
// @summary Allocates an object via ext_0079F230, calls its virtual slot at +0x128 with the object as this, and returns the object.
void* fn_00766900(void) {
    void* obj = ext_0079F230();
    void* vtbl = lift_field<void*>(obj, 0);
    auto slot = reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(vtbl, 0x128));
    slot(obj);
    return obj;
}
} // namespace lift_00766900

// [0x00763910] sub_00763910 (224 bytes)
namespace lift_00763910 {
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name RowArray::insertDistinctRows_00763910
// @class RowArray
// @summary For each 0x20-byte row i below count, compares the first three 8-byte doubles of the rows in a1 and a2 (via GetAddressAt8); if any differ, calls InsertAt on a3 with index *a3 and elem &i.
// @field RowArray +0x00 int32_t count
// @field RowArray +0x10 uint32_t base
// @field DynamicArray +0x00 int32_t field_0x00
void fn_00763910(void* a1, void* a2, void* a3) {
    // Reads the double stored at a 32-bit guest address.
    auto f64At = [](uint32_t addr) -> double {
        return *reinterpret_cast<const double*>(static_cast<uintptr_t>(addr));
    };
    // x87 fcomp + test ah,0x40: "equal" iff C3 set; unordered also sets C3, so
    // a pair counts as different only when it is strictly less or greater.
    auto differs = [&f64At](uint32_t lhs, uint32_t rhs) -> bool {
        const double x = f64At(lhs);
        const double y = f64At(rhs);
        return (x < y) || (x > y);
    };

    const int32_t count = lift_field<int32_t>(a1, 0x00);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t off = static_cast<uint32_t>(i) * 0x20u;
        const uint32_t baseA = lift_field<uint32_t>(a1, 0x10) + off;
        const uint32_t baseB = lift_field<uint32_t>(a2, 0x10) + off;

        // Compare elements 0, 1, 2 in order; stop at the first mismatch.
        bool mismatch = false;
        for (uint32_t k = 0; k < 3 && !mismatch; ++k) {
            const uint32_t pa = ext_006D23F0(baseA, k);
            const uint32_t pb = ext_006D23F0(baseB, k);
            mismatch = differs(pa, pb);
        }

        if (mismatch) {
            ext_006D2170(a3, lift_field<int32_t>(a3, 0x00), &i);
        }
    }
}
} // namespace lift_00763910

// [0x007648B0]
namespace lift_007648B0 {
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
int32_t __thiscall ext_006FD480(void* self, int32_t arg1);
int32_t __thiscall ext_006FD980(void* self, int32_t arg1);

// @name ObjExporter::setFlagIfCountsPositive
// @class ObjExporter
// @summary Sets byte flag at +0x14f if either element count of the arg's +0x158 object is positive; always returns true.
// @field Unknown +0x14f uint8_t flag_0x14f
bool __thiscall fn_007648B0(void* self, void* arg)
{
    void* obj = (void*)(intptr_t)ext_006C3030(arg);
    if (ext_006FD980(obj, 0) > 0 || ext_006FD480(obj, 0) > 0) {
        *(uint8_t*)((char*)self + 0x14f) = 1;
    }
    return true;
}
} // namespace lift_007648B0

// [0x00762ED0]
namespace lift_00762ED0 {
// @name writeTransformedPositionVelocityDiff
// @summary Compares two objects' row arrays and writes transformed position/velocity differences to a target stream.
// @field Self +0xAC void* field_0xAC
// @field ArgObj +0x28 uint32_t field_0x28
// @field ArgObj +0x38 uint8_t* field_0x38
// @field ArgObj +0xD0 uint8_t field_0xD0


struct ArgBlock_00762ED0 {
    uint8_t data[0x4C];
};

struct DynArray_00762ED0 {
    int32_t count;      // +0x00
    int32_t capacity;   // +0x04
    uint32_t elem_size; // +0x08
    uint32_t growth;    // +0x0C
    void* data;         // +0x10
    void* inline_ptr;   // +0x14
};

    void ext_006E3690(double* out_mat, void* src);
    int32_t __fastcall ext_006E7460(void* self);
    uint32_t __thiscall ext_006FDF90(void* self, uint32_t index, uint32_t ordinal);
    int32_t* __fastcall ext_006B99C0(void* self);
    void __thiscall ext_006B9D70(void* self);
    void __thiscall ext_006C25B0(double* out_vec, const void* src);
    void ext_006C7B60(double* out, const double* mat, const double* vec);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void __thiscall ext_006D2160(void* self);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    void __thiscall ext_006D2250(void* self);
    uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index);
    uint32_t __thiscall ext_006D2A90(const void* self, uint32_t arg);
    int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args);
    int32_t __fastcall ext_006D7A90(void* self);
    void __thiscall ext_00763910(void* self, void* a1, void* a2, void* a3);
    void* __fastcall ext_006D2A30(void* self);
    void __thiscall ext_007275F0(void* self, const void* str);
    void __thiscall ext_007279A0(void* self, int32_t val);
    void __thiscall ext_00728410(void* self);
    void __thiscall ext_00727C80(void* self, int32_t val);
    void __thiscall ext_007283B0(void* self);
    void* __thiscall ext_006D2390(void* self, uint32_t arg1);
    void __thiscall ext_00727FE0(void* self, double val);
    void __thiscall ext_007284D0(void* self);

static void transform_diff_00762ED0(const double* mat, const double* p1, const double* p2, uint8_t* dst_row) {
    double out0 = mat[0] * p1[0] + mat[4] * p1[1] + mat[8]  * p1[2] + mat[12];
    double out1 = mat[1] * p1[0] + mat[5] * p1[1] + mat[9]  * p1[2] + mat[13];
    double out2 = mat[2] * p1[0] + mat[6] * p1[1] + mat[10] * p1[2] + mat[14];

    double ref0 = mat[0] * p2[0] + mat[4] * p2[1] + mat[8]  * p2[2] + mat[12];
    double ref1 = mat[1] * p2[0] + mat[5] * p2[1] + mat[9]  * p2[2] + mat[13];
    double ref2 = mat[2] * p2[0] + mat[6] * p2[1] + mat[10] * p2[2] + mat[14];

    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst_row)), 0))) = out0 - ref0;
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst_row)), 1))) = out1 - ref1;
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst_row)), 2))) = out2 - ref2;
}

static void write_row_doubles_00762ED0(void* target, uint8_t* row, bool valid) {
    for (uint32_t j = 0; j < 3; ++j) {
        if (valid) {
            double val = *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row)), j)));
            ext_00727FE0(target, val);
        } else {
            ext_00727FE0(target, 0.0);
        }
    }
}

uint8_t __thiscall fn_00762ED0(void* self, void* arg0, ArgBlock_00762ED0 arg1, void* arg2) {
    double mat_f0[16] = {};
    void* d0_ptr = ext_006D2A30(static_cast<uint8_t*>(arg2) + 0xD0);
    ext_006E3690(mat_f0, d0_ptr);

    DynArray_00762ED0 arr_68 = {};
    ext_006D2130(&arr_68, 0x10, 0x4);
    arr_68.inline_ptr = &arr_68.data;

    bool flag_12 = true;
    bool flag_13 = true;

    int32_t id0 = ext_006D7A90(arg0);
    int32_t id2 = ext_006D7A90(arg2);
    if (id2 != id0) {
        flag_12 = false;
        int32_t zero = 0;
        ext_006D2170(&arr_68, arr_68.count, &zero);
    } else {
        ext_00763910(self, static_cast<uint8_t*>(arg2) + 0x28, static_cast<uint8_t*>(arg0) + 0x28, &arr_68);
        if (arr_68.count == 0) {
            flag_12 = false;
            int32_t zero = 0;
            ext_006D2170(&arr_68, 0, &zero);
        }
    }

    int32_t count = arr_68.count;
    void* target = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;

    ext_007275F0(target, reinterpret_cast<const void*>(0x00AABEBC));
    int32_t val_e7460 = ext_006E7460(&arg1);
    ext_007279A0(target, val_e7460);
    ext_00728410(target);
    ext_007275F0(target, reinterpret_cast<const void*>(0x00AAE518));

    int32_t* indices = static_cast<int32_t*>(arr_68.data);
    for (int32_t i = 0; i < count; ++i) {
        ext_00727C80(target, indices[i]);
    }
    ext_007283B0(target);

    DynArray_00762ED0 arr_d8 = {};
    ext_006D2130(&arr_d8, 0x10, 0x20);
    arr_d8.inline_ptr = &arr_d8.data;

    if (flag_12) {
        uint8_t* arg0_28 = static_cast<uint8_t*>(arg0) + 0x28;
        ext_006D2250(&arr_d8);
        arr_d8.elem_size = lift_field<uint32_t>(arg0_28, 0x08);
        int32_t n = lift_field<int32_t>(arg0_28, 0x00);
        for (int32_t i = 0; i < n; ++i) {
            uint32_t elem_ptr = ext_006D2A90(arg0_28, static_cast<uint32_t>(i));
            uint32_t scratch[8];
            ext_006D2390(scratch, elem_ptr);
            ext_006D2BD0(&arr_d8, scratch);
        }

        uint8_t* arr_d8_data = static_cast<uint8_t*>(arr_d8.data);
        uint8_t* arg2_38 = lift_field<uint8_t*>(arg2, 0x38);
        for (int32_t i = 0; i < count; ++i) {
            int32_t idx = indices[i];
            uint8_t* row_d8 = arr_d8_data + (idx << 5);
            uint8_t* row_b = arg2_38 + (idx << 5);

            double pt1[4] = {};
            double out1[4] = {};
            ext_006C25B0(pt1, row_d8);
            ext_006C7B60(out1, mat_f0, pt1);

            double pt2[4] = {};
            double out2[4] = {};
            ext_006C25B0(pt2, row_b);
            ext_006C7B60(out2, mat_f0, pt2);

            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row_d8)), 0))) = out1[1] - out2[1];
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row_d8)), 1))) = out1[1] - out2[1];
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(row_d8)), 2))) = out1[2] - out2[2];
        }
    }

    ext_007275F0(target, reinterpret_cast<const void*>(0x00AADFB8));
    uint8_t* arr_d8_data = static_cast<uint8_t*>(arr_d8.data);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* row = flag_12 ? (arr_d8_data + (indices[i] << 5)) : nullptr;
        write_row_doubles_00762ED0(target, row, flag_12);
    }
    ext_007283B0(target);

    using VFn0 = int32_t (__thiscall*)(void*);
    VFn0* vtable = *reinterpret_cast<VFn0**>(arg2);
    if (vtable[0](arg2) == 4) {
        DynArray_00762ED0 arr_c0 = {};
        ext_006D2130(&arr_c0, 0x10, 0x20);
        arr_c0.inline_ptr = &arr_c0.data;

        uint32_t e2 = ext_006FDF90(arg2, 0, 1);
        uint32_t e0 = ext_006FDF90(arg0, 0, 1);

        bool match = false;
        if (e2 != 0 && e0 != 0) {
            int32_t* f2 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e2)));
            int32_t* f0 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e0)));
            if (f2[0] == 1 && f2[1] == 0 && f2[2] == lift_field<int32_t>(arg2, 0x28) &&
                f0[0] == 1 && f0[1] == 0 && f0[2] == lift_field<int32_t>(arg0, 0x28)) {
                match = true;
            }
        }

        if (!match) {
            flag_13 = false;
        } else {
            int32_t* f2 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e2)));
            int32_t* f0 = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(e0)));
            uint8_t* src_arr = reinterpret_cast<uint8_t*>(f0) + 0x08;
            ext_006D2250(&arr_c0);
            arr_c0.elem_size = lift_field<uint32_t>(src_arr, 0x08);
            int32_t n = lift_field<int32_t>(src_arr, 0x00);
            for (int32_t i = 0; i < n; ++i) {
                uint32_t elem_ptr = ext_006D2A90(src_arr, static_cast<uint32_t>(i));
                uint32_t scratch[8];
                ext_006D2390(scratch, elem_ptr);
                ext_006D2BD0(&arr_c0, scratch);
            }

            uint8_t* arr_c0_data = static_cast<uint8_t*>(arr_c0.data);
            const uint8_t* f2_18 = lift_field<const uint8_t*>(f2, 0x18);
            for (int32_t i = 0; i < count; ++i) {
                int32_t idx = indices[i];
                uint8_t* row_c0 = arr_c0_data + (idx << 5);
                const uint8_t* row_f2 = f2_18 + (idx << 5);
                transform_diff_00762ED0(mat_f0, reinterpret_cast<const double*>(row_c0), reinterpret_cast<const double*>(row_f2), row_c0);
            }
        }

        ext_007275F0(target, reinterpret_cast<const void*>(0x00AADC44));
        uint8_t* arr_c0_data = static_cast<uint8_t*>(arr_c0.data);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t* row = flag_13 ? (arr_c0_data + (indices[i] << 5)) : nullptr;
            write_row_doubles_00762ED0(target, row, flag_13);
        }
        ext_007283B0(target);
        ext_006D2160(&arr_c0);
    }

    ext_007284D0(target);
    ext_007283B0(target);
    ext_006D2160(&arr_d8);
    ext_006D2160(&arr_68);
    ext_006B9D70(&arg1);

    return 1;
}
} // namespace lift_00762ED0

// [0x007641D0] sub_007641D0 (217 bytes)
namespace lift_007641D0 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
// Known callee 0x00754F20: Unknown::initWithArgsAndInitSubobject_00754F20 (Stores arg1 at +0x04, initializes the sub-object at +0x08 with constant args (0x00AAE878, 6), initializes the sub-object at +0x60, sets the vtable to 0x00996BF0, and returns this.)
void* ext_00754F20(void* self, DWORD arg1);
// Known callee 0x007ABC20: sub_007ABC20 (Constructor that initializes base, a 20-byte member at +0x04, an inline pointer at +0x18, and sets vtable mem_009983CC.)
void* ext_007ABC20(void* self);
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
void* ext_006B9D80(void* self, const char* s);

// C string literal referenced by the original code (pushed as the string argument).
extern const char mem_00B5D2C0[];

// @name FBXIO::initComposite_007641D0
// @class FBXIO
// @summary Constructs a composite object: initializes base via 0x754F20, assigns two C-string members, inits a container at +0x15C, a sub-object at +0x174, sets the vtable and flag bytes; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x14C uint8_t field_0x14C
// @field Unknown +0x14D uint8_t field_0x14D
// @field Unknown +0x14E uint8_t field_0x14E
// @field Unknown +0x14F uint8_t field_0x14F
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint8_t field_0x15C
// @field Unknown +0x170 uint8_t* field_0x170
// @field Unknown +0x174 uint8_t field_0x174
void* __thiscall fn_007641D0(void* self, DWORD arg1) {
    ext_00754F20(self, arg1);

    lift_field<uint32_t>(self, 0xAC) = 0;
    lift_field<uint32_t>(self, 0xB0) = 0;
    ext_006B9D80(static_cast<uint8_t*>(self) + 0xB4, mem_00B5D2C0);

    ext_006B9D80(static_cast<uint8_t*>(self) + 0x100, mem_00B5D2C0);

    void* container = static_cast<uint8_t*>(self) + 0x15C;
    lift_field<uint8_t>(self, 0x14F) = 0;
    lift_field<uint32_t>(self, 0x150) = 1;
    lift_field<uint32_t>(self, 0x154) = 1;
    lift_field<uint32_t>(self, 0x158) = 0;
    ext_006D2130(container, 0x10, 4);
    lift_field<uint8_t*>(container, 0x14) = static_cast<uint8_t*>(container) + 0x10;

    ext_007ABC20(static_cast<uint8_t*>(self) + 0x174);

    lift_field<uint32_t>(self, 0) = 0x00996C38;
    lift_field<uint8_t>(self, 0x14E) = 1;
    lift_field<uint8_t>(self, 0x14C) = 0;
    lift_field<uint8_t>(self, 0x14D) = 1;
    return self;
}
} // namespace lift_007641D0

// [0x0076A8C0] sub_0076A8C0 (351 bytes)
namespace lift_0076A8C0 {
// 32-byte block passed by value on the stack (caller's a2..a9).
struct Block32 {
    uint32_t w[8];
};

// Known callee 0x007A64E0: initLightState(void** pObj) - allocates (if null) and initializes the 0x40-byte state.
extern void ext_007A64E0(void** pObj); // initLightState
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis(this, arg1) - forwards arg1 and returns this.
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
// Known callee 0x0076AD20: copyVec3NegateZ - stdcall, dst plus 8 stack words (source object).
extern void ext_0076AD20(uint32_t dst,
                             uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                             uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes - writes four 1.0 doubles, returns self.
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x00700990: Unknown::FillDoubleTripleFromFloatGetters - writes three doubles to out.
extern double* ext_00700990(void* self, double* out); // Scene3ds::FillDoubleTripleFromFloatGetters
// Known callee 0x007009E0: Unknown::GetChainedFloat - returns a float.
extern float ext_007009E0(void* self); // Scene3ds::GetChainedFloat
// Known callee 0x006D80A0: empty function (destructor-style no-op).
extern void ext_006D80A0(); // noop
// MSVCR80!strncpy IAT slot (only referenced; the call uses the libc strncpy).
extern int mem_009252D0;
// 0.01 double constant used for scaling.
extern int mem_009939D8;

// @name initLightStateFromParams
// @class Scene3ds
// @summary Allocates/initializes a light state, copies a name (up to 10 bytes) into it, fills float fields from a forwarded vector, quad and chained float, and returns the state.
// @field LightState +0x00 char field_0x00[10]
// @field LightState +0x0A uint8_t field_0x0A
// @field LightState +0x0C float field_0x0C
// @field LightState +0x10 float field_0x10
// @field LightState +0x14 float field_0x14
// @field LightState +0x18 float field_0x18
// @field LightState +0x1C float field_0x1C
// @field LightState +0x20 float field_0x20
// @field LightState +0x24 float field_0x24
void* fn_0076A8C0(void* self, void* target, Block32 block, const char* name) {
    (void)self;

    void* state = nullptr;
    ext_007A64E0(&state);
    uint8_t* s = static_cast<uint8_t*>(state);

    // Copy name: exact bytes when strlen < 10, else strncpy(…, 10); then zero byte +0x0A.
    const size_t len = std::strlen(name);
    (void)&mem_009252D0;
    if (len < 10) {
        std::memcpy(s, name, len);
    } else {
        std::strncpy(reinterpret_cast<char*>(s), name, 10);
    }
    s[0x0A] = 0;

    // Forward the by-value block into a 32-byte scratch object, then copy it to a vector.
    uint32_t fwd[8] = {};
    ext_006D2390(fwd, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&block)));

    double vec[3] = {};
    ext_0076AD20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
                 fwd[0], fwd[1], fwd[2], fwd[3], fwd[4], fwd[5], fwd[6], fwd[7]);

    lift_field<float>(s, 0x0C) = static_cast<float>(vec[0]);
    lift_field<float>(s, 0x10) = static_cast<float>(vec[1]);
    lift_field<float>(s, 0x14) = static_cast<float>(vec[2]);

    double quad[4] = {};
    ext_0077FB40(quad);
    ext_00700990(target, quad);
    lift_field<float>(s, 0x18) = static_cast<float>(quad[0]);
    lift_field<float>(s, 0x1C) = static_cast<float>(quad[1]);
    lift_field<float>(s, 0x20) = static_cast<float>(quad[2]);

    const float chained = ext_007009E0(target);
    (void)&mem_009939D8;
    lift_field<float>(s, 0x24) = static_cast<float>(static_cast<double>(chained) * 0.01);

    ext_006D80A0();
    ext_006D80A0();
    return state;
}
} // namespace lift_0076A8C0

// [0x00764740]
namespace lift_00764740 {
extern void* __thiscall ext_006BAA50(void* self, void* out); // ObjExporter::upperCaseCopy
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __thiscall ext_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset); // replaceSubstring_006BA3D0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName

extern int mem_009252A8;
extern int mem_0092525C;

extern const char mem_00AAEBB0;
extern const char mem_00AAEBB8;
extern const char mem_00AAEB4C;
extern const char mem_00AAEB90;
extern const char mem_00AAEB94;
extern const char mem_00AAEB5C;

namespace {
using FnFopen = void*(__cdecl*)(const char* filename, const char* mode);
using FnFprintf = int(__cdecl*)(void* stream, const char* format);
}  // namespace

// @name ObjExporter::openAndWriteHeader_00764740
// @class ObjExporter
// @summary Copies and transforms a path string at +0xb4/+0x100, opens the file at +0xb0, updates the path to its base name, and writes initial header lines via fprintf.
// @field Unknown +0xb0 void* field_0xb0
// @field Unknown +0xb4 uint8_t field_0xb4
// @field Unknown +0x100 uint8_t field_0x100
uint8_t __thiscall fn_00764740(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    alignas(8) uint8_t tmpStr1[0x50];
    void* copied = ext_006BAA50(base + 0xb4, tmpStr1);
    void* pathObj = base + 0x100;
    ext_006B9E60(pathObj, copied);
    ext_006B9D70(tmpStr1);

    if (ext_006BA3D0(pathObj, &mem_00AAEBB0, &mem_00AAEBB8, 0) == 0) {
        return 0;
    }

    auto fopenFn = *reinterpret_cast<FnFopen*>(&mem_009252A8);
    const char* path = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    void* fp = fopenFn(path, &mem_00AAEB4C);
    *reinterpret_cast<void**>(base + 0xb0) = fp;
    if (fp == nullptr) {
        return 0;
    }

    alignas(8) uint8_t tmpStr2[0x50];
    const char* path2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(pathObj)));
    void* baseName = ext_006FE4B0(tmpStr2, path2, 1);
    ext_006B9E60(pathObj, baseName);
    ext_006B9D70(tmpStr2);

    auto fprintfFn = *reinterpret_cast<FnFprintf*>(&mem_0092525C);
    fprintfFn(*reinterpret_cast<void**>(base + 0xb0), &mem_00AAEB90);
    fprintfFn(*reinterpret_cast<void**>(base + 0xb0), &mem_00AAEB94);
    fprintfFn(*reinterpret_cast<void**>(base + 0xb0), &mem_00AAEB5C);
    fprintfFn(*reinterpret_cast<void**>(base + 0xb0), &mem_00AAEB90);

    return 1;
}
} // namespace lift_00764740

// [0x0076AA20] sub_0076AA20 (400 bytes)
namespace lift_0076AA20 {
struct Block32 {
    uint32_t w[8];
};

extern void ext_007A6660(void** pObj); // rebuildLightState_007A6660
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void ext_0076AD20(uint32_t dst,
                         uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                         uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
extern double* ext_00700990(void* self, double* out); // Scene3ds::FillDoubleTripleFromFloatGetters
extern float ext_007009E0(void* self); // Scene3ds::GetChainedFloat
extern float ext_00700A00(void* self); // Scene3ds::CallChainFromField4
extern void ext_006D80A0(); // noop

extern int mem_009252D0;
extern int mem_009939D8;

// @name rebuildLightStateFromParams
// @class Scene3ds
// @summary Rebuilds a 0x48-byte light state, copies a name (up to 10 bytes) into it, fills float fields from a forwarded vector, quad, and chained float getters, and returns the state.
// @field LightState +0x00 char field_0x00[10]
// @field LightState +0x0A uint8_t field_0x0A
// @field LightState +0x0C float field_0x0C
// @field LightState +0x10 float field_0x10
// @field LightState +0x14 float field_0x14
// @field LightState +0x18 float field_0x18
// @field LightState +0x1C float field_0x1C
// @field LightState +0x20 float field_0x20
// @field LightState +0x24 float field_0x24
// @field LightState +0x3C void* field_0x3C
void* fn_0076AA20(void* self, void* target, Block32 block1, Block32 block2, const char* name) {
    (void)self;
    (void)block1;

    void* state = nullptr;
    ext_007A6660(&state);
    uint8_t* s = static_cast<uint8_t*>(state);

    const size_t len = std::strlen(name);
    (void)&mem_009252D0;
    if (len < 10) {
        std::memcpy(s, name, len);
    } else {
        std::strncpy(reinterpret_cast<char*>(s), name, 10);
    }
    s[0x0A] = 0;

    uint32_t fwd[8] = {};
    ext_006D2390(fwd, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&block2)));

    double vec[3] = {};
    ext_0076AD20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
                 fwd[0], fwd[1], fwd[2], fwd[3],
                 fwd[4], fwd[5], fwd[6], fwd[7]);

    *reinterpret_cast<float*>(s + 0x0C) = static_cast<float>(vec[0]);
    *reinterpret_cast<float*>(s + 0x10) = static_cast<float>(vec[1]);
    *reinterpret_cast<float*>(s + 0x14) = static_cast<float>(vec[2]);

    double quad[4] = {};
    ext_0077FB40(quad);
    ext_00700990(target, quad);

    *reinterpret_cast<float*>(s + 0x18) = static_cast<float>(quad[0]);
    *reinterpret_cast<float*>(s + 0x1C) = static_cast<float>(quad[1]);
    *reinterpret_cast<float*>(s + 0x20) = static_cast<float>(quad[2]);

    (void)&mem_009939D8;
    *reinterpret_cast<float*>(s + 0x24) = static_cast<float>(static_cast<double>(ext_007009E0(target)) * 0.01);

    uint8_t* sub = *reinterpret_cast<uint8_t**>(s + 0x3C);
    *reinterpret_cast<float*>(sub + 0x0C) = ext_00700A00(target);

    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();

    return state;
}
} // namespace lift_0076AA20

// [0x00766730]
namespace lift_00766730 {
// @name destroy_00766730
// @summary Destructor that sets vtable 0x996c58, calls ext_006FC2B0, destroys 21 member subobjects in reverse order, and runs base destructor sub_00754FA0.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xd4 uint8_t field_0xd4
// @field Unknown +0xec uint8_t field_0xec
// @field Unknown +0x108 uint8_t field_0x108
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x140 uint8_t field_0x140
// @field Unknown +0x15c uint8_t field_0x15c
// @field Unknown +0x174 uint8_t field_0x174
// @field Unknown +0x18c uint8_t field_0x18c
// @field Unknown +0x1a8 uint8_t field_0x1a8
// @field Unknown +0x1c4 uint8_t field_0x1c4
// @field Unknown +0x1dc uint8_t field_0x1dc
// @field Unknown +0x1f4 uint8_t field_0x1f4
// @field Unknown +0x20c uint8_t field_0x20c
// @field Unknown +0x224 uint8_t field_0x224
// @field Unknown +0x240 uint8_t field_0x240
// @field Unknown +0x25c uint8_t field_0x25c
// @field Unknown +0x278 uint8_t field_0x278
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x2a8 uint8_t field_0x2a8
// @field Unknown +0x2c0 uint8_t field_0x2c0
// @field Unknown +0x2d8 uint8_t field_0x2d8


extern uint32_t mem_00996C58;
void __thiscall ext_006FC2B0(void* self);
void __thiscall ext_006D2160(void* self);
void __fastcall ext_00754FA0(void* self);

void __thiscall fn_00766730(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(obj) = &mem_00996C58;

    ext_006FC2B0(obj);

    static constexpr size_t kMemberOffsets[] = {
        0x2D8, 0x2C0, 0x2A8, 0x290, 0x278, 0x25C, 0x240,
        0x224, 0x20C, 0x1F4, 0x1DC, 0x1C4, 0x1A8, 0x18C,
        0x174, 0x15C, 0x140, 0x120, 0x108, 0x0EC, 0x0D4,
    };
    for (size_t offset : kMemberOffsets) {
        ext_006D2160(obj + offset);
    }

    ext_00754FA0(obj);
}
} // namespace lift_00766730

// [0x00764360] sub_00764360 (90 bytes)
namespace lift_00764360 {
extern bool ext_006FF070(const char* path); // ensureDirectoryExists
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int mem_009252A8;

// @name openFileForWrite_00764360
// @summary Ensures parent directories exist, opens the named file with fopen, and stores the handle at +0xAC; on failure assigns error index 1 via ext_006E7440 at +0x08 and returns false, on success assigns the filename via ext_006B9EC0 at +0xB4 and returns true. Any previously open handle is released through vtable slot 2 first.
// @field Unknown +0x00 void** vtbl
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xAC FILE* file
// @field Unknown +0xB4 void* field_0xB4
extern BYTE fn_00764360(void* self, const char* filename) {
    // Mode string at 0x00AAEB4C; its contents were not recovered in this lift.
    static const char* const kOpenMode = "wb";

    FILE*& file = lift_field<FILE*>(self, 0xAC);
    if (file != nullptr) {
        void** vtbl = lift_field<void**>(self, 0x00);
        using CloseSlot = void (*)(void*);
        reinterpret_cast<CloseSlot>(vtbl[2])(self);
    }

    ext_006FF070(filename);

    // The original calls through the IAT slot mem_009252A8 (fopen).
    (void)&mem_009252A8;
    file = std::fopen(filename, kOpenMode);

    if (file == nullptr) {
        ext_006E7440(&lift_field<char>(self, 0x08), 1);
        return 0;
    }

    ext_006B9EC0(&lift_field<char>(self, 0xB4), filename);
    return 1;
}
} // namespace lift_00764360

// [0x007639F0] sub_007639F0 (128 bytes)
namespace lift_007639F0 {
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
extern void* __thiscall ext_006C30A0(void* self); // getTypedChildIf456
extern void __thiscall ext_0070DD00(void* self); // FbxExporter::releaseEntryLists_0070DD00
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
extern uint32_t __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
extern void __thiscall ext_0070DC80(void* self, uint32_t arg); // FbxExporter::invokeForEachIndex

// @name FbxExporter::rebuildTypedChildEntries_007639F0
// @class FbxExporter
// @summary Recursively traverses child nodes of arg, then if arg has a typed child (4, 5, or 6), clears its entry lists and repopulates them from arg's elements.
extern void __thiscall fn_007639F0(void* self, void* arg) {
    int32_t index = 0;
    int32_t childCount = ext_006C2860(arg, 0);
    if (childCount > 0) {
        do {
            void* child = ext_006C28D0(arg, index);
            fn_007639F0(self, child);
            ++index;
            childCount = ext_006C2860(arg, 0);
        } while (index < childCount);
    }

    if (ext_006C30A0(arg) != nullptr) {
        void* target = ext_006C30A0(arg);
        ext_0070DD00(target);
        int32_t elemCount = ext_006DC550(arg);
        for (int32_t i = 0; i < elemCount; ++i) {
            uint32_t elem = ext_006DC510(arg, i);
            ext_0070DC80(target, elem);
        }
    }
}
} // namespace lift_007639F0

// [0x00763A70] sub_00763A70 (128 bytes)
namespace lift_00763A70 {
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
extern void* __thiscall ext_006C30A0(void* self); // getTypedChildIf456
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
extern uint32_t __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
extern void __thiscall ext_0070DCC0(void* self, uint32_t arg); // FbxExporter::invokeForEachIndex
extern void __thiscall ext_0070DD00(void* self); // FbxExporter::releaseEntryLists_0070DD00

// @name FbxExporter::processNodeAndReleaseLists_00763A70
// @class FbxExporter
// @summary Recursively processes child nodes, forwards each element of a typed child (if present) to ext_0070DCC0, and releases its entry lists.
extern void __thiscall fn_00763A70(void* self, void* node) {
    int32_t childCount = ext_006C2860(node, 0);
    if (childCount > 0) {
        int32_t index = 0;
        do {
            void* child = ext_006C28D0(node, index);
            fn_00763A70(self, child);
            ++index;
            childCount = ext_006C2860(node, 0);
        } while (index < childCount);
    }

    if (ext_006C30A0(node) != nullptr) {
        void* typedChild = ext_006C30A0(node);
        int32_t elemCount = ext_006DC550(node);
        for (int32_t i = 0; i < elemCount; ++i) {
            uint32_t elem = ext_006DC510(node, i);
            ext_0070DCC0(typedChild, elem);
        }
        ext_0070DD00(typedChild);
    }
}
} // namespace lift_00763A70

// [0x00766040]
namespace lift_00766040 {
// @name ObjExporter::blendWeightedVec4
// @class ObjExporter
// @summary Blends a target Vec4d array with weighted differences from indexed entry Vec4d arrays.


struct Vec4d {
    double v[4];
};

extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern int32_t __fastcall ext_006D7A90(void* self); // getField_0x28
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __stdcall ext_006A6C99(void* ptr, uint32_t elem_size, int32_t count, void* ctor, void* dtor);
extern void* __fastcall ext_0070CF10(void* self, int32_t index); // ObjectBase::getIndexedEntry
extern double __fastcall ext_0070D310(void* self, int32_t index); // Scene3ds::getNodeDoubleByTableIndex
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void* __fastcall ext_006D2630(void* self, void* out, const void* other); // Vec4d::componentwiseDifference
extern void __fastcall ext_006D2410(void* self, void* out, uint32_t lo, uint32_t hi); // ScaleVec4d
extern void __cdecl ext_006D80A0(void); // noop
extern void __fastcall ext_006D26D0(double* self, const double* src); // Vec4d::addAssign
extern void __stdcall ext_006A6D5C(void* ptr, uint32_t elem_size, int32_t count, void* dtor);
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void __stdcall fn_00766040(void* obj, Vec4d* dst, int32_t /*unused*/) {
    int32_t count1 = ext_0070CF00(obj);
    int32_t count2 = ext_006D7A90(obj);

    uint32_t byte_size = static_cast<uint32_t>(count2) * sizeof(Vec4d);
    void* raw = ext_006A5C62(byte_size + 4);
    Vec4d* temp = nullptr;
    if (raw != nullptr) {
        *reinterpret_cast<int32_t*>(raw) = count2;
        temp = reinterpret_cast<Vec4d*>(static_cast<uint8_t*>(raw) + 4);
        ext_006A6C99(temp, sizeof(Vec4d), count2, reinterpret_cast<void*>(0x006D2370), reinterpret_cast<void*>(0x006D80A0));
    }

    if (byte_size > 0 && temp != nullptr) {
        std::memcpy(temp, dst, byte_size);
    }

    for (int32_t i = 0; i < count1; ++i) {
        void* entry = ext_0070CF10(obj, i);
        double weight = ext_0070D310(obj, i);

        uint64_t bits = 0;
        std::memcpy(&bits, &weight, sizeof(bits));
        uint32_t lo = static_cast<uint32_t>(bits & 0xFFFFFFFFu);
        uint32_t hi = static_cast<uint32_t>(bits >> 32);

        for (int32_t j = 0; j < count2; ++j) {
            Vec4d diff{};
            Vec4d scaled{};
            auto* entry_vecs = reinterpret_cast<Vec4d*>(static_cast<uintptr_t>(ext_006DEEC0(entry)));
            void* diff_ptr = ext_006D2630(&entry_vecs[j], &diff, &dst[j]);
            ext_006D2410(diff_ptr, &scaled, lo, hi);
            ext_006D80A0();
            ext_006D26D0(temp[j].v, scaled.v);
            ext_006D80A0();
        }
    }

    if (byte_size > 0 && temp != nullptr) {
        std::memcpy(dst, temp, byte_size);
    }

    if (temp != nullptr) {
        int32_t* cookie_ptr = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(temp) - 4);
        ext_006A6D5C(temp, sizeof(Vec4d), *cookie_ptr, reinterpret_cast<void*>(0x006D80A0));
        ext_006A5C5C(cookie_ptr);
    }
}
} // namespace lift_00766040

// [0x00763F50]
namespace lift_00763F50 {
extern void ext_006B9D10(); // InitAndReturnSelf
extern void ext_006B9D80(); // initAssignCString_006B9D80
extern void ext_006E7090();
extern void ext_006B9F80(); // concatInto_006B9F80
extern void ext_006B9E60(); // conditionalAllocAndCopy_006B9E60
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
extern void ext_006B99C0(); // getField_0x4
extern void ext_006BA920(); // FbxExporter::copyTailInto_006BA920
extern void ext_006BA780(); // InitAndReturnSelf
extern void ext_006BA890(); // copyRangeThenInitOutput_006BA890

extern void* __fastcall fn_006B9D10(void* self);
extern void* __fastcall fn_006B9D80(void* self, void* edx_unused, const char* s);
extern const char* __cdecl fn_006E7090(int32_t val);
extern void* __cdecl fn_006B9F80(void* out, void* a, void* b);
extern void* __fastcall fn_006B9E60(void* self, void* edx_unused, void* arg);
extern void __fastcall fn_006B9D70(void* self);
extern int32_t __fastcall fn_006B99C0(void* self);
extern void* __fastcall fn_006BA920(void* self, void* edx_unused, void* dst, uint32_t count);
extern uint8_t __fastcall fn_006BA780(void* self, void* edx_unused, void* other);
extern void* __fastcall fn_006BA890(void* self, void* edx_unused, void* out, int32_t count);

extern const char mem_00AAE558[];
extern const char mem_00AAE554[];

// @name StripIndexedSuffix_00763F50
// @class FbxExporter
// @summary Checks if the input string ends with a suffix built from indices 1..5 and strips the matching suffix.
void __cdecl fn_00763F50(void* arg0) {
    (void)&ext_006B9D10;
    (void)&ext_006B9D80;
    (void)&ext_006E7090;
    (void)&ext_006B9F80;
    (void)&ext_006B9E60;
    (void)&ext_006B9D70;
    (void)&ext_006B99C0;
    (void)&ext_006BA920;
    (void)&ext_006BA780;
    (void)&ext_006BA890;

    alignas(8) uint8_t var_str[0x4C];
    fn_006B9D10(var_str);

    for (int32_t i = 0; i < 5; ++i) {
        int32_t idx = i + 1;

        alignas(8) uint8_t str1[0x4C];
        alignas(8) uint8_t str2[0x4C];
        alignas(8) uint8_t str3[0x4C];
        alignas(8) uint8_t tmp1[0x4C];
        alignas(8) uint8_t tmp2[0x4C];

        void* s1 = fn_006B9D80(str1, nullptr, mem_00AAE558);
        const char* num_str = fn_006E7090(idx);
        void* s2 = fn_006B9D80(str2, nullptr, num_str);
        void* s3 = fn_006B9D80(str3, nullptr, mem_00AAE554);

        void* t1 = fn_006B9F80(tmp1, s3, s2);
        void* t2 = fn_006B9F80(tmp2, t1, s1);
        fn_006B9E60(var_str, nullptr, t2);

        fn_006B9D70(tmp2);
        fn_006B9D70(tmp1);
        fn_006B9D70(str3);
        fn_006B9D70(str2);
        fn_006B9D70(str1);

        int32_t suffix_len = fn_006B99C0(var_str);
        alignas(8) uint8_t tail[0x4C];
        void* tail_ptr = fn_006BA920(arg0, nullptr, tail, static_cast<uint32_t>(suffix_len));
        uint8_t matched = fn_006BA780(tail_ptr, nullptr, var_str);
        fn_006B9D70(tail);

        if (matched != 0) {
            int32_t total_len = fn_006B99C0(arg0);
            int32_t var_len = fn_006B99C0(var_str);
            int32_t prefix_len = total_len - var_len;

            alignas(8) uint8_t prefix[0x4C];
            void* prefix_ptr = fn_006BA890(arg0, nullptr, prefix, prefix_len);
            fn_006B9E60(arg0, nullptr, prefix_ptr);
            fn_006B9D70(prefix);
            break;
        }
    }

    fn_006B9D70(var_str);
}
} // namespace lift_00763F50

// [0x00760140] sub_00760140 (160 bytes)
namespace lift_00760140 {
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void __thiscall ext_007275F0(void* self, const void* str); // serializeStringRecord_007275F0
// Known callee 0x00727C80: Unknown::writeInt32_00727C80 (Writes a 32-bit integer value to the stream in text or binary mode, updating counts and error state.)
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
// Constant string/data referenced by the original push 0xaadc90.
extern const char mem_00AADC90[];

// @name checkRecordKeysAndEmit_00760140
// @summary Returns true; if the source's record keys are not all equal, emits the string at mem_00AADC90 and each record key via the subobject at this+0xAC+4, then refreshes it.
// @field Unknown +0xAC void* field_0xac
// Source argument (not this) accessed: +0x1C4 int32 count, +0x1D4 pointer to 12-byte records, record key at +0x08.
uint8_t __thiscall fn_00760140(void* self, void* src) {
    const int32_t count = lift_field<int32_t>(src, 0x1c4);
    if (count <= 0) {
        return 1;
    }

    uint8_t* recs = lift_field<uint8_t*>(src, 0x1d4);
    const int32_t firstKey = lift_field<int32_t>(recs, 0x8);

    bool allMatch = true;
    for (int32_t i = 1; i < count; ++i) {
        if (lift_field<int32_t>(recs, i * 12 + 0x8) != firstKey) {
            allMatch = false;
            break;
        }
    }
    if (allMatch) {
        return 1;
    }

    void* sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xac)) + 4;
    ext_007275F0(sub, mem_00AADC90);

    for (int32_t i = 0; i < count; ++i) {
        ext_00727C80(sub, lift_field<int32_t>(recs, i * 12 + 0x8));
    }

    ext_007283B0(sub);
    return 1;
}
} // namespace lift_00760140

// [0x00760070] sub_00760070 (208 bytes)
namespace lift_00760070 {
// Known callee 0x007275F0: Unknown::serializeStringRecord_007275F0 (Gated on byte +0x15: either quotes the input string into a temporary and emits it through the object at +0x10, or stores the unquoted string length/pointer and writes a 16-byte record at +0x264 indexed by +0x260; then refreshes +0xEE8/+0xEEC from +0xEE4 and optionally assigns index 11 via the subobject at +0xEF0.)
extern void ext_007275F0(void* self, void* str); // serializeStringRecord_007275F0
// Known callee 0x00727C80: Unknown::writeInt32_00727C80 (Writes a 32-bit integer value to the stream in text or binary mode, updating counts and error state.)
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
// Known callee 0x007283B0: Unknown::conditionalRefresh_007283B0 (If the getter at this+0xEF0 returns a value <= -1 and the object at +0x10 reports true via vslot 11, clears +0x25C, and if vslot 12 returns nonzero calls assignStringByIndex on this+0xEF0 with index 11.)
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

// @name FbxExporter::serializeIndexedTable_00760070
// @class FbxExporter
// @summary Emits a string record and a sequence of int32 values from obj, negating the entries that terminate each run of a counted table, then refreshes the stream state.
// @field Unknown +0xAC void* subobject
// @field Unknown +0x1C4 int32_t countA
// @field Unknown +0x1D4 void* runTable
// @field Unknown +0x1DC int32_t valueCount
// @field Unknown +0x1EC void* valueArray
bool fn_00760070(void* self, void* obj) {
    char* s = (char*)self;
    char* o = (char*)obj;

    if (*(int32_t*)(o + 0x1C4) == 0) {
        return true;
    }

    ext_007275F0(*(char**)(s + 0xAC) + 4, (void*)(uintptr_t)0xAAE000u);

    int32_t ebp = 1;
    for (int32_t i = 0; i < *(int32_t*)(o + 0x1DC); ++i) {
        int32_t val = ((int32_t*)*(char**)(o + 0x1EC))[i];
        if (ebp < *(int32_t*)(o + 0x1C4)) {
            int32_t rec = *(int32_t*)(*(char**)(o + 0x1D4) + 12 * ebp);
            if (i == rec - 1) {
                val = -1 - val;
                ++ebp;
            }
        } else if (i == *(int32_t*)(o + 0x1DC) - 1) {
            val = -1 - val;
        }
        ext_00727C80(*(char**)(s + 0xAC) + 4, val);
    }

    ext_007283B0(*(char**)(s + 0xAC) + 4);
    return true;
}
} // namespace lift_00760070

// [0x007668D0] sub_007668D0 (38 bytes)
namespace lift_007668D0 {
extern uint32_t ext_0079EC50(uint32_t arg0, uint32_t arg1); // PackedFile::openOrReuse

// @name openPackedFileAndTestArg_007668D0
// @summary Calls PackedFile::openOrReuse(arg, 0x00AAB934), stores the result at this+0xB8, and returns whether arg is non-zero.
// @field Unknown +0xB8 uint32_t field_0xB8
bool fn_007668D0(void* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0xB8) = ext_0079EC50(arg, 0x00AAB934u);
    return arg != 0;
}
} // namespace lift_007668D0

// [0x00761120] sub_00761120 (136 bytes)
namespace lift_00761120 {
// Known callee 0x007279A0: Unknown::writeString_007279A0 (Writes a string to the output stream in text or binary mode, updating line column/chunk stats and checking for stream errors.)
extern uint32_t ext_007279A0(void* self, const char* text); // writeString_007279A0
extern const char mem_00AAE384[];
extern const char mem_00AAE374[];
extern const char mem_00AAE368[];
extern const char mem_00AAE360[];
extern const char mem_00AAEB44[];

// @name FbxExporter::writeSelectedString_00761120
// @class FbxExporter
// @summary Selects one of five string constants by index (0..4, others return 1 without output) and writes it through the stream object at +0xAC (+4 subobject).
// @field Unknown +0xAC void* field_0xAC
uint8_t fn_00761120(void* self, uint32_t index) {
    const char* text = nullptr;
    switch (index) {
        case 0: text = mem_00AAE384; break;
        case 1: text = mem_00AAE374; break;
        case 2: text = mem_00AAE368; break;
        case 3: text = mem_00AAE360; break;
        case 4: text = mem_00AAEB44; break;
        default: return 1;
    }
    void* stream = lift_field<void*>(self, 0xAC);
    ext_007279A0(static_cast<char*>(stream) + 4, text);
    return 1;
}
} // namespace lift_00761120

// [0x00761230]
namespace lift_00761230 {
// @name emitDoubleRecord_00761230
// @summary Emits a fixed sequence of string/int records and a double value fetched via ext_006D9060 to the stream at +0xAC+0x4.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern double __fastcall ext_006D9060(void* self); // GetDoubleAtIndirect160
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0

extern const char mem_00AA8E24[];
extern const char mem_00AA91AC[];
extern const char mem_00AAEB08[];
extern const char mem_00AA8CC4[];
extern const char mem_00AA91B4[];
extern const char mem_00AADB18[];
extern const char mem_00AACD0C[];
extern const char mem_00AA9190[];

extern bool __thiscall fn_00761230(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto getTarget = [base]() -> void* {
        uint8_t* ptr = lift_field<uint8_t*>(base, 0xAC);
        return ptr + 0x4;
    };

    ext_007275F0(getTarget(), mem_00AA8E24);
    ext_007279A0(getTarget(), mem_00AA91AC);
    ext_007283B0(getTarget());

    ext_007275F0(getTarget(), mem_00AAEB08);
    ext_007279A0(getTarget(), mem_00AA8CC4);
    ext_007279A0(getTarget(), mem_00AA91B4);
    ext_007279A0(getTarget(), mem_00AA91AC);
    ext_007283B0(getTarget());

    ext_007275F0(getTarget(), mem_00AADB18);
    ext_00728410(getTarget());

    ext_007275F0(getTarget(), mem_00AACD0C);
    ext_00727C80(getTarget(), 0x64);
    ext_007283B0(getTarget());

    double val = ext_006D9060(arg);
    ext_007275F0(getTarget(), mem_00AA9190);
    ext_00727FE0(getTarget(), val);
    ext_007283B0(getTarget());

    ext_007284D0(getTarget());
    ext_007283B0(getTarget());

    return true;
}
} // namespace lift_00761230

// [0x00761550]
namespace lift_00761550 {
// @name emitRecordBlock_00761550
// @summary Emits a sequence of string, integer, and double records to the stream at +0xAC+0x4, including a 3-double vector from the argument object.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern double __thiscall ext_006D9060(void* self); // GetDoubleAtIndirect160
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void* __thiscall ext_006D90D0(void* self, void* out); // Object::copyParamsWithUnitScale
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AA9198[];
extern const char mem_00AAEB08[];
extern const char mem_00AA91B4[];
extern const char mem_00AADB18[];
extern const char mem_00AACD0C[];
extern const char mem_00AA9190[];
extern const char mem_00AA8CEC[];

extern uint8_t __thiscall fn_00761550(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    ext_007275F0(target(), mem_00AA8E24);
    ext_007279A0(target(), mem_00AA9198);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AAEB08);
    ext_007279A0(target(), mem_00AA91B4);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AADB18);
    ext_00728410(target());

    ext_007275F0(target(), mem_00AACD0C);
    ext_00727C80(target(), 0x64);
    ext_007283B0(target());

    double d = ext_006D9060(arg);
    ext_007275F0(target(), mem_00AA9190);
    ext_00727FE0(target(), d);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AA8CEC);
    double buf[4] = {};
    ext_006D90D0(arg, buf);
    ext_00727FE0(target(), buf[0]);
    ext_00727FE0(target(), buf[1]);
    ext_00727FE0(target(), buf[2]);
    ext_007283B0(target());

    ext_007284D0(target());
    ext_007283B0(target());

    ext_006D80A0(buf);
    return 1;
}
} // namespace lift_00761550

// [0x00761360]
namespace lift_00761360 {
// @name emitRecordBlock_00761360
// @summary Emits a sequence of string, double, and integer records to the stream at +0xAC+0x4, including a 3-double vector from the argument object.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void __thiscall ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern double __thiscall ext_006D9010(void* self); // GetInnerDouble
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern double __thiscall ext_006D9060(void* self); // GetDoubleAtIndirect160
extern void* __thiscall ext_006D90D0(void* self, void* out); // Object::copyParamsWithUnitScale
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __thiscall ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AA91A4[];
extern const char mem_00AAEB08[];
extern const char mem_00AA91B4[];
extern const char mem_00AA9184[];
extern const char mem_00AADB18[];
extern const char mem_00AACD0C[];
extern const char mem_00AA9190[];
extern const char mem_00AA8CEC[];

extern uint8_t __thiscall fn_00761360(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto target = [base]() -> void* {
        return lift_field<uint8_t*>(base, 0xAC) + 4;
    };

    ext_007275F0(target(), mem_00AA8E24);
    ext_007279A0(target(), mem_00AA91A4);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AAEB08);
    ext_007279A0(target(), mem_00AA91B4);
    ext_007283B0(target());

    double d1 = ext_006D9010(arg);
    ext_007275F0(target(), mem_00AA9184);
    ext_00727FE0(target(), d1);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AADB18);
    ext_00728410(target());

    ext_007275F0(target(), mem_00AACD0C);
    ext_00727C80(target(), 0x64);
    ext_007283B0(target());

    double d2 = ext_006D9060(arg);
    ext_007275F0(target(), mem_00AA9190);
    ext_00727FE0(target(), d2);
    ext_007283B0(target());

    ext_007275F0(target(), mem_00AA8CEC);
    double buf[4] = {};
    ext_006D90D0(arg, buf);
    ext_00727FE0(target(), buf[0]);
    ext_00727FE0(target(), buf[1]);
    ext_00727FE0(target(), buf[2]);
    ext_007283B0(target());

    ext_007284D0(target());
    ext_007283B0(target());
    ext_006D80A0(buf);

    return 1;
}
} // namespace lift_00761360

// [0x007611C0] sub_007611C0 (94 bytes)
namespace lift_007611C0 {
extern int ext_006D91C0(void* arg); // getIntField10Alt
// Known callee 0x00761230: Unknown::emitDoubleRecord_00761230 (Emits a fixed sequence of string/int records and a double value fetched via ext_006D9060 to the stream at +0xAC+0x4.)
extern bool ext_00761230(void* self, void* arg); // emitDoubleRecord_00761230
// Known callee 0x00761360: Unknown::emitRecordBlock_00761360 (Emits a sequence of string, double, and integer records to the stream at +0xAC+0x4, including a 3-double vector from the argument object.)
extern uint8_t ext_00761360(void* self, void* arg); // emitRecordBlock_00761360
// Known callee 0x00761550: Unknown::emitRecordBlock_00761550 (Emits a sequence of string, integer, and double records to the stream at +0xAC+0x4, including a 3-double vector from the argument object.)
extern uint8_t ext_00761550(void* self, void* arg); // emitRecordBlock_00761550
// Known callee 0x00761710: sub_00761710 (Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).)
extern void* ext_00761710(void* self, void* arg); // initAndReturnArg

// @name dispatchRecordBlock_007611C0
// @summary Classifies the argument via ext_006D91C0 and dispatches to one of four record emitters (cases 0-3); returns false for any other class.
bool fn_007611C0(void* self, void* arg) {
    const int kind = ext_006D91C0(arg);
    switch (kind) {
        case 0:
            ext_00761230(self, arg);
            return true;
        case 1:
            ext_00761360(self, arg);
            return true;
        case 2:
            ext_00761550(self, arg);
            return true;
        case 3:
            ext_00761710(self, arg);
            return true;
        default:
            return false;
    }
}
} // namespace lift_007611C0

// [0x007601E0]
namespace lift_007601E0 {
// @name serializeEntry_007601E0
// @summary Validates an entry from the target object and serializes its string label, 4-double records, and optional int32 array to the stream writer.
// @field Unknown +0xAC void* field_0xAC


void* __thiscall ext_006B9D10(void* self);
std::uint32_t __thiscall ext_006FDF90(void* self, std::uint32_t ordinal, std::uint32_t index);
std::int32_t __thiscall ext_006FC940(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_007275F0(void* self, const char* s);
void __thiscall ext_00728410(void* self);
void __thiscall ext_00727C80(void* self, std::int32_t val);
void __thiscall ext_007283B0(void* self);
std::int32_t __thiscall ext_006E7460(void* self);
void __thiscall ext_007279A0(void* self, const char* s);
void __thiscall ext_00727FE0(void* self, double val);
void __thiscall ext_007284D0(void* self);
void __thiscall ext_006B9D70(void* self);

std::uint8_t __thiscall fn_007601E0(void* self, void* arg0) {
    std::uint8_t local_obj[0x4C];
    std::uint8_t result = 1;
    ext_006B9D10(local_obj);

    void* esi = nullptr;
    std::uint32_t kind = 0;
    std::uint32_t entry = ext_006FDF90(arg0, 0, 6);
    if (entry != 0) {
        entry = ext_006FDF90(arg0, 0, 6);
        esi = reinterpret_cast<void*>(static_cast<std::uintptr_t>(
            ext_006FC940(reinterpret_cast<void*>(static_cast<std::uintptr_t>(entry)))));
        kind = lift_field<std::uint32_t>(esi, 0x0);
    }

    const char* label = nullptr;
    if (kind == 1) {
        std::uint32_t mode = lift_field<std::uint32_t>(esi, 0x4);
        std::uint32_t expected = lift_field<std::uint32_t>(arg0, 0x28);
        if ((mode == 0 && lift_field<std::uint32_t>(esi, 0x8) == expected) ||
            (mode == 2 && lift_field<std::uint32_t>(esi, 0x20) == expected)) {
            label = reinterpret_cast<const char*>(0xAADFE0);
        } else {
            result = 0;
        }
    } else if (kind == 2) {
        std::uint32_t mode = lift_field<std::uint32_t>(esi, 0x4);
        std::uint32_t expected = lift_field<std::uint32_t>(arg0, 0x1DC);
        if ((mode == 0 && lift_field<std::uint32_t>(esi, 0x8) == expected) ||
            (mode == 2 && lift_field<std::uint32_t>(esi, 0x20) == expected)) {
            label = reinterpret_cast<const char*>(0xAAE0D4);
        } else {
            result = 0;
        }
    }

    if (label != nullptr) {
        ext_006B9EC0(local_obj, label);

        auto get_writer = [self]() -> void* {
            return lift_field<std::uint8_t*>(self, 0xAC) + 4;
        };

        ext_007275F0(get_writer(), reinterpret_cast<const char*>(0xAAE0E4));
        ext_00728410(get_writer());

        void* writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const char*>(0xAACD0C));
        ext_00727C80(writer, 0x64);
        ext_007283B0(writer);

        std::int32_t str_val = ext_006E7460(local_obj);
        writer = get_writer();
        ext_007275F0(writer, reinterpret_cast<const char*>(0xAADC2C));
        ext_007279A0(writer, reinterpret_cast<const char*>(static_cast<std::uintptr_t>(str_val)));
        ext_007283B0(writer);

        ext_007275F0(get_writer(), reinterpret_cast<const char*>(0xAADC58));

        std::int32_t count = lift_field<std::int32_t>(esi, 0x8);
        for (std::int32_t i = 0; i < count; ++i) {
            std::uint8_t* arr = lift_field<std::uint8_t*>(esi, 0x18);
            const double* vals = reinterpret_cast<const double*>(arr + i * 0x20);
            ext_00727FE0(get_writer(), vals[0]);
            ext_00727FE0(get_writer(), vals[1]);
            ext_00727FE0(get_writer(), vals[2]);
            ext_00727FE0(get_writer(), vals[3]);
        }

        ext_007283B0(get_writer());

        if (lift_field<std::uint32_t>(esi, 0x4) == 2) {
            ext_007275F0(get_writer(), reinterpret_cast<const char*>(0xAADC4C));
            std::int32_t count2 = lift_field<std::int32_t>(esi, 0x20);
            for (std::int32_t i = 0; i < count2; ++i) {
                std::int32_t* arr2 = lift_field<std::int32_t*>(esi, 0x30);
                ext_00727C80(get_writer(), arr2[i]);
            }
            ext_007283B0(get_writer());
        }

        ext_007284D0(get_writer());
        ext_007283B0(get_writer());
    }

    ext_006B9D70(local_obj);
    return result;
}
} // namespace lift_007601E0

// [0x00763EA0] sub_00763EA0 (176 bytes)
namespace lift_00763EA0 {
extern int32_t ext_006BC730(void* self); // getField_0x54
extern int32_t ext_006BC7B0(void* self); // getField_0xDC
extern uint8_t ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern int32_t ext_006BC600(void* self); // getField_0x3C
extern void ext_007275F0(void* self, uint32_t arg); // serializeStringRecord_007275F0
extern void ext_00728410(void* self); // advanceFieldEntry
extern int32_t ext_00759A30(void* self, void* arg); // FbxExporter::emitPreparedEntries_00759A30
extern void ext_00759C60(void* self, void* arg); // FbxExporter::emitEntriesAndRefresh_00759C60
extern void ext_0072FB20(void* self, void* info); // SceneWriter::writeSceneInfo
extern void ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0

// @name FbxExporter::emitSceneIfEnabled_00763EA0
// @class FbxExporter
// @summary Gate on getters for arg and the flag at +0xB4; when open, stages a string through the sub-object at +0xAC+4, emits entries and scene info, then runs two conditional refreshes.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4
void fn_00763EA0(void* self, void* arg) {
    bool gate = false;
    if (ext_006BC730(arg) != 0) {
        gate = true;
    } else if (ext_006BC7B0(arg) != 0) {
        gate = true;
    } else if (ext_0072CF10(lift_field<void*>(self, 0xB4), 0, 8) != 0 &&
               ext_006BC600(arg) != 0) {
        gate = true;
    }
    if (!gate) {
        return;
    }

    ext_007275F0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AAD2D8u);
    ext_00728410(lift_field<uint8_t*>(self, 0xAC) + 4);
    if (ext_0072CF10(lift_field<void*>(self, 0xB4), 0, 8) != 0) {
        ext_00759A30(self, arg);
    }
    ext_00759C60(self, arg);
    int32_t info = ext_006BC7B0(arg);
    ext_0072FB20(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(info))));
    ext_007284D0(lift_field<uint8_t*>(self, 0xAC) + 4);
    ext_007283B0(lift_field<uint8_t*>(self, 0xAC) + 4);
}
} // namespace lift_00763EA0

// [0x007663D0]
namespace lift_007663D0 {
// @name FBXIO::initWithArgAndSubobjects_007663D0
// @class FBXIO
// @summary Constructor taking one stack arg: stores it via initWithArgsAndInitSubobject, initializes 21 embedded clamped list sub-objects (count 16, arg 4) each self-linked at sub+0x14, sets vtable 0x00996C58, zeroes several fields, sets flag bytes at +0xAC..+0xB5 and +0x300 to 1; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x0D4 uint8_t field_0x0D4[0x18]
// @field Unknown +0x0EC uint8_t field_0x0EC[0x18]
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint8_t field_0x108[0x18]
// @field Unknown +0x120 uint8_t field_0x120[0x18]
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x140 uint8_t field_0x140[0x18]
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint8_t field_0x15C[0x18]
// @field Unknown +0x174 uint8_t field_0x174[0x18]
// @field Unknown +0x18C uint8_t field_0x18C[0x18]
// @field Unknown +0x1A4 uint32_t field_0x1A4
// @field Unknown +0x1A8 uint8_t field_0x1A8[0x18]
// @field Unknown +0x1C0 uint32_t field_0x1C0
// @field Unknown +0x1C4 uint8_t field_0x1C4[0x18]
// @field Unknown +0x1DC uint8_t field_0x1DC[0x18]
// @field Unknown +0x1F4 uint8_t field_0x1F4[0x18]
// @field Unknown +0x20C uint8_t field_0x20C[0x18]
// @field Unknown +0x224 uint8_t field_0x224[0x18]
// @field Unknown +0x23C uint32_t field_0x23C
// @field Unknown +0x240 uint8_t field_0x240[0x18]
// @field Unknown +0x258 uint32_t field_0x258
// @field Unknown +0x25C uint8_t field_0x25C[0x18]
// @field Unknown +0x274 uint32_t field_0x274
// @field Unknown +0x278 uint8_t field_0x278[0x18]
// @field Unknown +0x290 uint8_t field_0x290[0x18]
// @field Unknown +0x2A8 uint8_t field_0x2A8[0x18]
// @field Unknown +0x2C0 uint8_t field_0x2C0[0x18]
// @field Unknown +0x2D8 uint8_t field_0x2D8[0x18]
// @field Unknown +0x2F0 uint32_t field_0x2F0
// @field Unknown +0x2F4 uint32_t field_0x2F4
// @field Unknown +0x2F8 uint32_t field_0x2F8
// @field Unknown +0x2FC uint32_t field_0x2FC
// @field Unknown +0x300 uint8_t field_0x300

void* ext_00754F20(void* self, uint32_t arg1);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);

void* fn_007663D0(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Sub-object init (stores arg1 at +0x04 etc.); the compiler's SEH frame
    // bookkeeping and stack state-slot writes are omitted.
    ext_00754F20(self, arg1);

    // 21 embedded list sub-objects: init(16, 4), then self-link at sub+0x14.
    static constexpr uint32_t kListOffsets[] = {
        0x0D4, 0x0EC, 0x108, 0x120, 0x140, 0x15C, 0x174, 0x18C, 0x1A8, 0x1C4, 0x1DC,
        0x1F4, 0x20C, 0x224, 0x240, 0x25C, 0x278, 0x290, 0x2A8, 0x2C0, 0x2D8,
    };
    for (uint32_t off : kListOffsets) {
        uint8_t* sub = base + off;
        ext_006D2130(sub, 0x10, 4);
        *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;
    }

    *reinterpret_cast<uint32_t*>(base + 0x2F0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2F4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2F8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2FC) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00996C58;

    *reinterpret_cast<uint32_t*>(base + 0x0B8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0BC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0D0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x104) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x274) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x23C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1A4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x138) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1C0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x158) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x258) = 0;

    *reinterpret_cast<uint8_t*>(base + 0x300) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0AC) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0AD) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0AE) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0AF) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0B0) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0B1) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0B2) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x0B3) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x0B4) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x0B5) = 1;

    return self;
}
} // namespace lift_007663D0

// [0x00763AF0]
namespace lift_00763AF0 {
extern void* __thiscall ext_006B99C0(void* self); // getField_0x4
extern int32_t __thiscall ext_006C9FD0(void* self); // getField_0x34
extern int32_t __thiscall ext_006D55F0(void* self); // getField_0x1C
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
extern void* __thiscall ext_006E8E20(void* self, int32_t index); // AnimationExporter::getFirstDwordAtIndex_006E8E20
extern uint8_t __thiscall ext_006DCB60(void* self, uint32_t a, uint32_t b, uint32_t c); // FbxExporter::forwardCheckAll_006DCB60
extern int32_t __thiscall ext_00784650(void* self, void* a, void* b); // AppendPairGrowable

static uint8_t check_three_flags(void* obj, uint32_t key) {
    if (ext_006DCB60(obj, 0, key, 0x00AA8CA8) != 0 ||
        ext_006DCB60(obj, 0, key, 0x00AA8CA4) != 0 ||
        ext_006DCB60(obj, 0, key, 0x00AA8CA0) != 0) {
        return 1;
    }
    return 0;
}

// @name FbxExporter::collectPropertyFlags_00763AF0
// @class FbxExporter
// @summary Collects property flag arrays for two tables from arg1 and appends them to this+0xC4 and this+0xD8.
// @field Unknown +0xC4 uint8_t[] field_0xC4
// @field Unknown +0xD8 uint8_t[] field_0xD8
extern void __thiscall fn_00763AF0(void* self, void* arg1) {
    void* obj1 = ext_006B99C0(arg1);
    int32_t count1 = ext_006C9FD0(obj1);
    for (int32_t i = 0; i < count1; ++i) {
        uint8_t* flags = static_cast<uint8_t*>(ext_006A5C62(4));
        void* entry = ext_006E9000(ext_006B99C0(arg1), i);
        flags[0] = check_three_flags(entry, 0x00AA8D90);
        flags[1] = check_three_flags(entry, 0x00AA8D9C);
        flags[2] = check_three_flags(entry, 0x00AA8DA8);
        flags[3] = ext_006DCB60(entry, 0, 0, 0x00AA8DB0);
        ext_00784650(static_cast<uint8_t*>(self) + 0xC4, entry, flags);
    }

    void* obj2 = ext_006B99C0(arg1);
    int32_t count2 = ext_006D55F0(obj2);
    if (count2 <= 0) {
        return;
    }

    uint8_t* list2 = static_cast<uint8_t*>(self) + 0xD8;
    for (int32_t i = 0; i < count2; ++i) {
        uint8_t* flags = static_cast<uint8_t*>(ext_006A5C62(7));
        void* entry = ext_006E8E20(ext_006B99C0(arg1), i);
        flags[0] = check_three_flags(entry, 0x00AA8DC4);
        flags[1] = check_three_flags(entry, 0x00AA8DCC);
        flags[2] = check_three_flags(entry, 0x00AA8DD4);
        flags[3] = check_three_flags(entry, 0x00AA8DB8);
        flags[4] = ext_006DCB60(entry, 0, 0, 0x00AA8DE0);
        flags[5] = ext_006DCB60(entry, 0, 0, 0x00AA8DE8);
        flags[6] = ext_006DCB60(entry, 0, 0, 0x00AA8DF8);
        ext_00784650(list2, entry, flags);
    }
}
} // namespace lift_00763AF0

// [0x0076ADB0]
namespace lift_0076ADB0 {
// @name EulerAngles::normalizeDegrees
// @class EulerAngles
// @summary Converts Euler angles (degrees) to a rotation matrix, extracts and normalizes a quaternion, reconstructs the matrix, and converts back to Euler angles (degrees).

extern double* ext_006C4220(double* out, const double* m); // Matrix3x3::toEulerDegrees
extern void __cdecl ext_006D80A0(void); // noop

extern const double mem_00993808; // 0.01745329252
extern const double mem_0092A270; // 1
extern const double mem_00993CA0; // 0.25
extern const double mem_00993C88; // 1e-10
extern const double mem_009324A8; // -0.5
extern const double mem_00993828; // 0.5
extern const double mem_0092A278; // 0
extern const double mem_0092C510; // 2

extern double* __stdcall sub_0076ADB0(double* out, double x, double y, double z, double /*unused*/) {
    const double deg2rad = mem_00993808;
    const double rx = x * deg2rad;
    const double ry = y * deg2rad;
    const double rz = z * deg2rad;

    const double sx = std::sin(rx);
    const double cx = std::cos(rx);
    const double sy = std::sin(ry);
    const double cy = std::cos(ry);
    const double sz = std::sin(rz);
    const double cz = std::cos(rz);

    double m[9];
    m[0] = cz * cy;
    m[1] = sz * cy;
    m[2] = -sy;
    m[3] = (sy * sx) * cz - sz * cx;
    m[4] = (sy * sx) * sz + cz * cx;
    m[5] = cy * sx;
    m[6] = (sy * cx) * cz + sz * sx;
    m[7] = (sy * cx) * sz - cz * sx;
    m[8] = cy * cx;

    const double one = mem_0092A270;
    const double quarter = mem_00993CA0;
    const double eps = mem_00993C88;
    const double half = mem_00993828;

    double qx, qy, qz, qw;
    double trace_sum = m[8] + m[4];
    double t = (trace_sum + m[0] + one) * quarter;
    if (t > eps) {
        qw = std::sqrt(t);
        double s = quarter / qw;
        qx = (m[5] - m[7]) * s;
        qy = (m[6] - m[2]) * s;
        qz = (m[1] - m[3]) * s;
    } else {
        qw = 0.0;
        double t2 = trace_sum * mem_009324A8;
        if (t2 > eps) {
            qx = std::sqrt(t2);
            double s = half / qx;
            qy = m[1] * s;
            qz = m[2] * s;
        } else {
            qx = 0.0;
            double t3 = (one - m[8]) * half;
            if (t3 > eps) {
                qy = std::sqrt(t3);
                qz = (half / qy) * m[5];
            } else {
                qy = mem_0092A278;
                qz = one;
            }
        }
    }

    qz = -qz;
    double norm_sq = qw * qw + qx * qx + qy * qy + qz * qz;
    double s = (norm_sq != mem_0092A278) ? (mem_0092C510 / norm_sq) : norm_sq;

    double xs = qx * s;
    double ys = qy * s;
    double zs = qz * s;

    double wx = qw * xs;
    double wy = qw * ys;
    double wz = qw * zs;

    double xx = qx * xs;
    double xy = qx * ys;
    double xz = qx * zs;

    double yy = qy * ys;
    double yz = qy * zs;
    double zz = qz * zs;

    m[0] = one - yy - zz;
    m[1] = xy + wz;
    m[2] = xz - wy;
    m[3] = xy - wz;
    m[4] = (one - xx) - zz;
    m[5] = yz + wx;
    m[6] = xz + wy;
    m[7] = yz - wx;
    m[8] = (one - xx) - yy;

    double* res = ext_006C4220(out, m);
    ext_006D80A0();
    return res;
}
} // namespace lift_0076ADB0

// [0x00766280]
namespace lift_00766280 {
// @name ObjExporter::buildAndForwardTransform_00766280
// @class ObjExporter
// @summary Builds local helper objects from the target, computes an affine product into a temporary, forwards it into out, and returns out.

extern void* __stdcall ext_007745C0(void* a1, void* a2); // ObjExporter::initLocalsAndRebuildTransform_007745C0
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006C2720(void* self); // invokeActiveEntry_006C2720
extern void* __thiscall ext_00717890(void* self, void* out, const void* b); // Mat44d::multiplyAffineAssign_00717890
extern void* __thiscall ext_00717720(void* self, void* arg); // copyStridedBlocks
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_00715E10(void* self, void* arg); // initAndCopyStridedBlocks

void* __thiscall fn_00766280(void* self, void* out, void* target) {
    uint8_t tmpA[0x80];   // esp+0x0c
    uint8_t objB[0x80];   // esp+0x8c
    uint8_t objC[0x80];   // esp+0x10c
    uint8_t objD[0x80];   // esp+0x18c
    uint8_t objE[0x10];   // esp+0x10 scratch

    ext_007745C0(objB, target);
    ext_00714570(tmpA);

    void* first = ext_006C2720(target);
    if (first != nullptr) {
        void* second = ext_006C2720(target);
        fn_00766280(self, objC, second);
        void* r = ext_00717890(objC + 8, objD, objB);
        ext_00717720(objE, r);
        ext_006D80A0();   // dtor objD
        ext_006D80A0();   // dtor objC
    } else {
        ext_00717720(objE, objB);
    }

    ext_00715E10(out, tmpA);
    ext_006D80A0();       // dtor tmpA
    ext_006D80A0();       // dtor objB
    return out;
}
} // namespace lift_00766280

// [0x00762070]
namespace lift_00762070 {
// @name serializeNodeAttributes
// @summary Serializes node properties, transforms, and attribute flags to the output stream.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xD8 SortedArray field_0xD8


void* __thiscall ext_0077FB40(void* self);
void __thiscall ext_007275F0(void* self, const char* name);
int32_t __thiscall ext_006BADB0(void* self);
void __thiscall ext_007279A0(void* self, int32_t strPtr);
void __thiscall ext_00728410(void* self);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_007283B0(void* self);
void* __thiscall ext_006BAA50(void* self, void* out);
int32_t __thiscall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
double* __thiscall ext_0070BBD0(void* self, double* out);
void __thiscall ext_00727FE0(void* self, double val);
double* __thiscall ext_0070BC70(void* self, double* out);
double* __thiscall ext_0070BD10(void* self, double* out);
double* __thiscall ext_0070BDB0(void* self, double* out);
double __thiscall ext_0070BF00(void* self);
float __thiscall ext_0070BE80(void* self);
float __thiscall ext_0070BFD0(void* self);
uint32_t __thiscall ext_007846D0(void* self, uint32_t key, int32_t* outIndex);
void __thiscall ext_007284D0(void* self);
void __cdecl ext_006D80A0(void);

extern double mem_009334D8; // 100

static void writeTripleField(void* stream, const char* name, double* (__thiscall* getter)(void*, double*), void* obj, double* quad) {
    ext_007275F0(stream, name);
    getter(obj, quad);
    ext_00727FE0(stream, quad[0]);
    ext_00727FE0(stream, quad[1]);
    ext_00727FE0(stream, quad[2]);
    ext_007283B0(stream);
}

static void writeDoubleField(void* stream, const char* name, double val) {
    ext_007275F0(stream, name);
    ext_00727FE0(stream, val);
    ext_007283B0(stream);
}

bool __thiscall fn_00762070(void* self, void* node) {
    double quad[4];
    ext_0077FB40(quad);

    auto getStream = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AAD40C));
    int32_t nodeName = ext_006BADB0(node);
    ext_007279A0(getStream(), nodeName);
    ext_00728410(getStream());

    void* stream = getStream();
    ext_007275F0(stream, reinterpret_cast<const char*>(0x00AACD0C));
    ext_00727C80(stream, 0x64);
    ext_007283B0(stream);

    uint8_t tmpStr[0x4C];
    void* strObj = ext_006BAA50(static_cast<uint8_t*>(node) + 0xF4, tmpStr);
    int32_t upperName = ext_006E7460(strObj);
    stream = getStream();
    ext_007275F0(stream, reinterpret_cast<const char*>(0x00AAE4D0));
    ext_007279A0(stream, upperName);
    ext_007283B0(stream);
    ext_006B9D70(tmpStr);

    writeTripleField(getStream(), reinterpret_cast<const char*>(0x00AA8DC4), ext_0070BBD0, node, quad);
    writeTripleField(getStream(), reinterpret_cast<const char*>(0x00AA8DCC), ext_0070BC70, node, quad);
    writeTripleField(getStream(), reinterpret_cast<const char*>(0x00AA8DD4), ext_0070BD10, node, quad);
    writeTripleField(getStream(), reinterpret_cast<const char*>(0x00AA8DB8), ext_0070BDB0, node, quad);

    double val1 = ext_0070BF00(node) * mem_009334D8;
    writeDoubleField(getStream(), reinterpret_cast<const char*>(0x00AA8DF8), val1);

    double val2 = static_cast<double>(ext_0070BE80(node));
    writeDoubleField(getStream(), reinterpret_cast<const char*>(0x00AA8DB0), val2);

    double val3 = static_cast<double>(ext_0070BFD0(node));
    writeDoubleField(getStream(), reinterpret_cast<const char*>(0x00AA8DE8), val3);

    uint8_t* flags = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(ext_007846D0(static_cast<uint8_t*>(self) + 0xD8, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)), nullptr)));

    if (flags != nullptr && (flags[3] || flags[0] || flags[1] || flags[2] || flags[4] || flags[6] || flags[5])) {
        const char* keys[2] = {
            reinterpret_cast<const char*>(0x00AAEAE8),
            reinterpret_cast<const char*>(0x00AAEADC),
        };
        struct FlagEntry {
            uint8_t index;
            int32_t strAddr;
        };
        const FlagEntry entries[7] = {
            {3, 0x00AA8DB8},
            {0, 0x00AA8DC4},
            {1, 0x00AA8DCC},
            {2, 0x00AA8DD4},
            {4, 0x00AA8DE0},
            {6, 0x00AA8DE8},
            {5, 0x00AA8DF8},
        };
        for (int i = 0; i < 2; ++i) {
            ext_007275F0(getStream(), keys[i]);
            for (const auto& entry : entries) {
                if (flags[entry.index] != 0) {
                    ext_007279A0(getStream(), entry.strAddr);
                }
            }
            ext_007283B0(getStream());
        }
    }

    ext_007284D0(getStream());
    ext_007283B0(getStream());
    ext_006D80A0();
    return true;
}
} // namespace lift_00762070

// [0x00765E20]
namespace lift_00765E20 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* ext_006FE610(void* out_str, const char* path); // extractDirname_006FE610
extern void* ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern char* __cdecl ext_006FE2A0(char* out, const char* baseDir, const char* path); // ResolveAndNormalizePath
extern bool ext_006FE870(const char* path); // fileOpenProbe
extern void* __thiscall ext_006BA220(void* ecx, const char* str); // appendString_006BA220
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void* (*mem_009252A8)(const char* filename, const char* mode); // fopen
extern void* (*mem_00925208)(size_t size);                            // malloc
extern size_t (*mem_009252AC)(void* ptr, size_t size, size_t count, void* stream); // fread
extern size_t (*mem_00925268)(const void* ptr, size_t size, size_t count, void* stream); // fwrite
extern void (*mem_009251D8)(void* ptr);                               // free
extern int (*mem_00925264)(void* stream);                             // fclose

extern const char mem_00AAB92C[];
extern const char mem_00AAB934[];
extern const char mem_00AAEC8C[];
extern const char mem_00AAEC6C[];
extern const char mem_00AAEC68[];

// @name MaterialExporter::copyFileToProjectDir_00765E20
// @class MaterialExporter
// @summary Resolves a destination path in the object's directory for a source file, and if the destination does not already exist, copies the source file to it in 1024-byte chunks, logging errors to the string at +0x60.
// @field Unknown +0x60 char[0x4c] field_0x60
// @field Unknown +0xb4 char[0x4c] field_0xb4
extern bool __thiscall fn_00765E20(void* self, const char* srcPath) {
    auto* base = static_cast<uint8_t*>(self);

    alignas(8) uint8_t dirStr[0x4c];
    alignas(8) uint8_t baseNameStr[0x4c];
    alignas(8) uint8_t destPathStr[0x4c];

    ext_006FE610(dirStr, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(base + 0xb4))));
    ext_006FE4B0(baseNameStr, srcPath, 1);
    ext_006FE2A0(
        reinterpret_cast<char*>(destPathStr),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(dirStr))),
        reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(baseNameStr))));

    const char* destPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(destPathStr)));
    if (ext_006FE870(destPath)) {
        ext_006B9D70(destPathStr);
        ext_006B9D70(baseNameStr);
        ext_006B9D70(dirStr);
        return true;
    }

    void* src = mem_009252A8(srcPath, mem_00AAB92C);
    if (!src) {
        ext_006BA220(base + 0x60, mem_00AAEC8C);
        ext_006BA220(base + 0x60, srcPath);
        ext_006BA220(base + 0x60, mem_00AAEC68);
        ext_006B9D70(destPathStr);
        ext_006B9D70(baseNameStr);
        ext_006B9D70(dirStr);
        return false;
    }

    void* dst = mem_009252A8(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(destPathStr))), mem_00AAB934);
    if (!dst) {
        ext_006BA220(base + 0x60, mem_00AAEC6C);
        ext_006BA220(base + 0x60, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(destPathStr))));
        ext_006BA220(base + 0x60, mem_00AAEC68);
        ext_006B9D70(destPathStr);
        ext_006B9D70(baseNameStr);
        ext_006B9D70(dirStr);
        return false;
    }

    void* buf = mem_00925208(0x400);
    for (;;) {
        size_t n = mem_009252AC(buf, 1, 0x400, src);
        if (static_cast<int32_t>(n) <= 0) {
            break;
        }
        mem_00925268(buf, 1, n, dst);
    }

    if (!std::feof(static_cast<std::FILE*>(src))) {
        ext_006BA220(base + 0x60, mem_00AAEC6C);
        ext_006BA220(base + 0x60, reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(destPathStr))));
        ext_006BA220(base + 0x60, mem_00AAEC68);
        ext_006B9D70(destPathStr);
        ext_006B9D70(baseNameStr);
        ext_006B9D70(dirStr);
        return false;
    }

    mem_009251D8(buf);
    mem_00925264(src);
    mem_00925264(dst);

    ext_006B9D70(destPathStr);
    ext_006B9D70(baseNameStr);
    ext_006B9D70(dirStr);
    return true;
}
} // namespace lift_00765E20

// [0x00765AE0] sub_00765AE0 (832 bytes)
namespace lift_00765AE0 {
extern int (__cdecl* mem_0092525C)(void*, const char*, ...);
extern double mem_009334D8; // 100

extern const char mem_00AAD034[];
extern const char mem_00AAEC5C[];
extern const char mem_00AAEC50[];
extern const char mem_00AAEC40[];
extern const char mem_00AAEC30[];
extern const char mem_00AAEC20[];
extern const char mem_00AAEC14[];
extern const char mem_00AAEC0C[];
extern const char mem_00AAEC04[];

uint32_t __thiscall ext_00702700(void* self);
const char* __thiscall ext_00702200(void* self);
bool __thiscall ext_00765E20(void* self, const char* srcPath);
void* __cdecl ext_006FE4B0(void* out, const char* path, char keepExt);
const char* __thiscall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
double* __thiscall ext_0070C060(void* self, double* out);
void __thiscall ext_006D80A0(void* self);
double* __thiscall ext_0070C130(void* self, double* out);
double* __thiscall ext_0070C200(void* self, double* out);
double __thiscall ext_0070C3A0(void* self);
double __thiscall ext_0070C370(void* self);

// @name MaterialExporter::writeMaterial_00765AE0
// @class MaterialExporter
// @summary Writes material properties (name, optional texture map, RGB triples, shininess, and opacity) to the output file stream.
// @field MaterialExporter +0xB0 void* file
bool __thiscall fn_00765AE0(void* self, const char* name, void* material, void* texture) {
    void* file = lift_field<void*>(self, 0xB0);
    if (!file) {
        return false;
    }

    mem_0092525C(file, mem_00AAD034);
    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC5C, name);

    if (texture != nullptr && ext_00702700(texture) == 0) {
        const char* srcPath = ext_00702200(texture);
        ext_00765E20(self, srcPath);

        uint8_t baseNameBuf[0x40];
        const char* srcPath2 = ext_00702200(texture);
        ext_006FE4B0(baseNameBuf, srcPath2, 1);

        const char* baseName = ext_006E7460(baseNameBuf);
        mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC50, baseName);
        ext_006B9D70(baseNameBuf);
    }

    double buf0[4];
    double buf1[4];
    double buf2[4];
    double* p0 = ext_0070C060(material, buf0);
    double* p1 = ext_0070C060(material, buf1);
    double* p2 = ext_0070C060(material, buf2);
    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC40, p2[0], p1[1], p0[2]);
    ext_006D80A0(buf2);
    ext_006D80A0(buf1);
    ext_006D80A0(buf0);

    double* q2 = ext_0070C130(material, buf2);
    double* q1 = ext_0070C130(material, buf1);
    double* q0 = ext_0070C130(material, buf0);
    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC30, q0[0], q1[1], q2[2]);
    ext_006D80A0(buf0);
    ext_006D80A0(buf1);
    ext_006D80A0(buf2);

    double buf3[4];
    double buf4[4];
    double buf5[4];
    double* r0 = ext_0070C200(material, buf3);
    double* r1 = ext_0070C200(material, buf4);
    double* r2 = ext_0070C200(material, buf5);
    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC20, r2[0], r1[1], r0[2]);
    ext_006D80A0(buf5);
    ext_006D80A0(buf4);
    ext_006D80A0(buf3);

    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC14);

    double val1 = ext_0070C3A0(material) * mem_009334D8;
    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC0C, val1);

    double val2 = ext_0070C370(material);
    mem_0092525C(lift_field<void*>(self, 0xB0), mem_00AAEC04, val2);

    return true;
}
} // namespace lift_00765AE0

// [0x0076ABB0] sub_0076ABB0 (368 bytes)
namespace lift_0076ABB0 {
struct Block32 {
    uint32_t w[8];
};

extern void ext_007A5E50(void** pObj); // initRenderState
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void ext_0076AD20(uint32_t dst,
                         uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                         uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
extern void* ext_0071CB00(void* self, void* out); // Scene3ds::buildDoubleQuad_0071CB00
extern void ext_007AAA90(void** ctx_ptr); // initContextStruct
extern void ext_007AAF80(void* bc, void* target); // load3dsChunkRecord
extern void ext_007AAB30(void* self); // ReleaseDoubleIndirectBuffer
extern void ext_006D80A0(); // noop

extern void* mem_009252D0;

// @name Scene3ds::buildRenderState_0076ABB0
// @class Scene3ds
// @summary Builds a 0x38-byte render state from a name (up to 10 bytes), fills float fields from a forwarded block and quad, and returns the state.
// @field Unknown +0xBC void* field_0xBC
// @field RenderState +0x00 char field_0x00[10]
// @field RenderState +0x04 float field_0x04
// @field RenderState +0x08 float field_0x08
// @field RenderState +0x0A uint8_t field_0x0A
// @field RenderState +0x0C float field_0x0C
// @field RenderState +0x10 float field_0x10
// @field RenderState +0x14 float field_0x14
void* fn_0076ABB0(void* self, uint32_t a0, Block32 block, const char* name) {
    (void)a0;

    void* state = nullptr;
    ext_007A5E50(&state);
    uint8_t* s = static_cast<uint8_t*>(state);
    s[0x0A] = 0;

    const size_t len = std::strlen(name);
    if (len < 10) {
        std::memcpy(s, name, len);
    } else {
        using StrncpyFn = char* (*)(char*, const char*, size_t);
        auto strncpy_slot = reinterpret_cast<StrncpyFn>(mem_009252D0);
        strncpy_slot(reinterpret_cast<char*>(s), name, 10);
        s[0x0A] = 0;
    }

    uint32_t fwd[8] = {};
    ext_006D2390(fwd, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&block)));

    double vec[3] = {};
    ext_0076AD20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)),
                 fwd[0], fwd[1], fwd[2], fwd[3],
                 fwd[4], fwd[5], fwd[6], fwd[7]);

    *reinterpret_cast<float*>(s + 0x0C) = static_cast<float>(vec[0]);
    *reinterpret_cast<float*>(s + 0x10) = static_cast<float>(vec[1]);
    *reinterpret_cast<float*>(s + 0x14) = static_cast<float>(vec[2]);

    double quad[4] = {};
    ext_0071CB00(self, quad);

    uint8_t* target = static_cast<uint8_t*>(state);
    *reinterpret_cast<float*>(target + 0x04) = static_cast<float>(quad[1]);
    *reinterpret_cast<float*>(target + 0x08) = static_cast<float>(quad[2]);
    *reinterpret_cast<float*>(target + 0x0C) = static_cast<float>(quad[3]);

    void* ctx = nullptr;
    ext_007AAA90(&ctx);

    ext_007AAF80(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xBC), state);

    ext_007AAB30(&ctx);
    ext_006D80A0();

    return state;
}
} // namespace lift_0076ABB0

// [0x00761720]
namespace lift_00761720 {
// @name serializeJointAttributes
// @summary Serializes joint or constraint attributes, limits, and flags to the output stream.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xC4 SortedArray field_0xC4


void* __thiscall ext_006B9D10(void* self);
void __thiscall ext_006D2370(void* self);
void __thiscall ext_007275F0(void* self, const char* name);
int32_t __thiscall ext_006BADB0(void* self);
void __thiscall ext_007279A0(void* self, int32_t strPtr);
void __thiscall ext_00728410(void* self);
void* __thiscall ext_00703BE0(void* self);
int32_t __thiscall ext_006E7460(void* self);
void __thiscall ext_007283B0(void* self);
void __thiscall ext_00727C80(void* self, int32_t val);
void* __thiscall ext_00703B50(void* self);
double* __thiscall ext_00702A00(void* self, double* out);
void* __thiscall ext_006D23F0(void* self, uint32_t index);
void __thiscall ext_00727FE0(void* self, double val);
double* __thiscall ext_00702AA0(void* self, double* out);
void* __thiscall ext_00703BA0(void* self);
void* __thiscall ext_00703BD0(void* self);
double* __thiscall ext_00702A50(void* self, double* out);
double __thiscall ext_00702B40(void* self);
int32_t __thiscall ext_00702420(void* self);
int32_t __thiscall ext_00702460(void* self);
int32_t __thiscall ext_00702470(void* self);
int32_t __thiscall ext_00702480(void* self);
int32_t __thiscall ext_00702490(void* self);
uint32_t __thiscall ext_007025B0(void* self);
int32_t __thiscall ext_0071C920(void* self);
uint32_t __thiscall ext_00702400(void* self);
int32_t __thiscall ext_00702640(void* self);
uint32_t __thiscall ext_00702700(void* self);
int32_t __thiscall ext_00702780(void* self);
int32_t __thiscall ext_00702790(void* self);
int32_t __thiscall ext_007027C0(void* self);
uint32_t __thiscall ext_007846D0(void* self, uint32_t key, int32_t* outIndex);
void __thiscall ext_007284D0(void* self);
void __cdecl ext_006D80A0(void);
void __thiscall ext_006B9D70(void* self);

static void writeStringField(void* stream, uint32_t nameAddr, int32_t strPtr) {
    ext_007275F0(stream, reinterpret_cast<const char*>(nameAddr));
    ext_007279A0(stream, strPtr);
    ext_007283B0(stream);
}

static void writeIntField(void* stream, uint32_t nameAddr, int32_t val) {
    ext_007275F0(stream, reinterpret_cast<const char*>(nameAddr));
    ext_00727C80(stream, val);
    ext_007283B0(stream);
}

static void writeDoublePair(void* stream, uint32_t nameAddr, void* vec) {
    ext_007275F0(stream, reinterpret_cast<const char*>(nameAddr));
    double* d0 = static_cast<double*>(ext_006D23F0(vec, 0));
    ext_00727FE0(stream, *d0);
    double* d1 = static_cast<double*>(ext_006D23F0(vec, 1));
    ext_00727FE0(stream, *d1);
    ext_007283B0(stream);
}

bool __thiscall fn_00761720(void* self, void* arg) {
    uint8_t localObj[0x4C];
    double vec[4];
    ext_006B9D10(localObj);
    ext_006D2370(vec);

    auto getStream = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AAD404));
    ext_007279A0(getStream(), ext_006BADB0(arg));
    ext_00728410(getStream());

    writeStringField(getStream(), 0x00AA8E24, ext_006E7460(ext_00703BE0(arg)));
    writeIntField(getStream(), 0x00AACD0C, 0xCA);
    writeStringField(getStream(), 0x00AAE38C, ext_006BADB0(arg));
    writeStringField(getStream(), 0x00AAD214, ext_006E7460(ext_00703B50(arg)));

    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AA8D90));
    ext_00702A00(arg, vec);
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 0)));
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 1)));
    ext_007283B0(getStream());

    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AA8DA8));
    ext_00702AA0(arg, vec);
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 0)));
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 1)));
    ext_007283B0(getStream());

    writeDoublePair(getStream(), 0x00AAE4BC, ext_00703BA0(arg));
    writeDoublePair(getStream(), 0x00AAE4AC, ext_00703BD0(arg));

    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AA8D9C));
    ext_00702A50(arg, vec);
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 0)));
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 1)));
    ext_00727FE0(getStream(), *static_cast<double*>(ext_006D23F0(vec, 2)));
    ext_007283B0(getStream());

    double fval = ext_00702B40(arg);
    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AADC6C));
    ext_00727FE0(getStream(), fval);
    ext_007283B0(getStream());

    int32_t mode1 = ext_00702420(arg);
    int32_t str1 = 0x00AAB920;
    if (mode1 == 1) str1 = 0x00AAE484;
    else if (mode1 == 2) str1 = 0x00AAE478;
    writeStringField(getStream(), 0x00AAE494, str1);

    ext_007275F0(getStream(), reinterpret_cast<const char*>(0x00AAE46C));
    ext_00727C80(getStream(), ext_00702460(arg));
    ext_00727C80(getStream(), ext_00702470(arg));
    ext_00727C80(getStream(), ext_00702480(arg));
    ext_00727C80(getStream(), ext_00702490(arg));
    ext_007283B0(getStream());

    uint32_t mode2 = ext_007025B0(arg);
    static const int32_t mode2Table[7] = {
        0x00AAB920, 0x00AAE44C, 0x00AABBB4, 0x00AABBA8,
        0x00AABB8C, 0x00AABB84, 0x00AABB9C
    };
    int32_t str2 = (mode2 < 7) ? mode2Table[mode2] : 0x00AABBC0;
    writeStringField(getStream(), 0x00AAE454, str2);

    int32_t mode3 = ext_0071C920(arg);
    int32_t str3 = 0x00AA8CA8;
    if (mode3 == 1) str3 = 0x00AA8CA4;
    else if (mode3 == 2) str3 = 0x00AA8CA0;
    writeStringField(getStream(), 0x00AAE42C, str3);

    writeIntField(getStream(), 0x00AAE424, static_cast<int32_t>(ext_00702400(arg) & 0xFF));
    writeIntField(getStream(), 0x00AAE414, ext_00702640(arg));

    uint32_t mode4 = ext_00702700(arg);
    static const int32_t mode4Table[5] = {
        0x00AAE3F0, 0x00AAE3E4, 0x00AAE3CC, 0x00AAE3B8, 0x00AAE3A8
    };
    int32_t str4 = (mode4 < 5) ? mode4Table[mode4] : 0x00AAE3FC;
    writeStringField(getStream(), 0x00AAE408, str4);

    writeIntField(getStream(), 0x00AAE398, ext_00702780(arg));
    writeIntField(getStream(), 0x00AAE3A0, ext_00702790(arg));
    writeIntField(getStream(), 0x00AADC7C, ext_007027C0(arg));

    uint8_t* flags = reinterpret_cast<uint8_t*>(
        ext_007846D0(static_cast<uint8_t*>(self) + 0xC4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)), nullptr));
    if (flags != nullptr && (flags[0] || flags[1] || flags[2] || flags[3])) {
        static const uint32_t flagKeys[2] = { 0x00AAEAE8, 0x00AAEADC };
        for (int i = 0; i < 2; ++i) {
            ext_007275F0(getStream(), reinterpret_cast<const char*>(flagKeys[i]));
            if (flags[0]) ext_007279A0(getStream(), 0x00AA8D90);
            if (flags[1]) ext_007279A0(getStream(), 0x00AA8D9C);
            if (flags[2]) ext_007279A0(getStream(), 0x00AA8DA8);
            if (flags[3]) ext_007279A0(getStream(), 0x00AA8DB0);
            ext_007283B0(getStream());
        }
    }

    ext_007284D0(getStream());
    ext_007283B0(getStream());
    ext_006D80A0();
    ext_006B9D70(localObj);
    return true;
}
} // namespace lift_00761720

// [0x00762570]
namespace lift_00762570 {
// @name serializeJointTransform_00762570
// @summary Serializes a joint node's name, type, properties, indices, weights, local/world transforms, optional parent-relative transform, and optional extra transform.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_007275F0(void* self, const char* key); // serializeStringRecord_007275F0
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_007279A0(void* self, const char* s); // writeString_007279A0
extern void __thiscall ext_00728410(void* self); // advanceFieldEntry
extern void __thiscall ext_007283B0(void* self); // conditionalRefresh_007283B0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern void __thiscall ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern void __cdecl ext_00741450(void* out, const void* pos, const void* angles, const void* scale); // composeTransform34FromEulerDegrees
extern void __cdecl ext_006C5A50(uint8_t* out, const uint8_t* a, const uint8_t* b); // transformInverseMultiply
extern void __cdecl ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
extern void* __cdecl ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
extern void __thiscall ext_007284D0(void* self); // conditionalAdvance_007284D0
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34

static void writeMatrix16(void* writer, const char* key, const double* mat) {
    ext_007275F0(writer, key);
    for (int i = 0; i < 16; ++i) {
        ext_00727FE0(writer, mat[i]);
    }
    ext_007283B0(writer);
}

extern uint8_t __thiscall fn_00762570(void* self, void* arg) {
    uint8_t* node = static_cast<uint8_t*>(arg);
    void* nameObj = lift_field<void*>(node, 0x8);
    if (!nameObj) {
        return 0;
    }

    auto getWriter = [&]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    void* writer = getWriter();
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AADCA0));
    const char* nameStr = ext_006BADB0(lift_field<void*>(node, 0x8));
    ext_006B9EC0(node + 0xC, nameStr);
    const char* nameStr2 = ext_006BADB0(lift_field<void*>(node, 0x8));
    ext_007279A0(writer, nameStr2);
    ext_00728410(writer);

    int32_t kind = lift_field<int32_t>(node, 0x58);
    if (kind == 1) {
        void* w = getWriter();
        ext_007275F0(w, reinterpret_cast<const char*>(0x00AAE528));
        ext_007279A0(w, reinterpret_cast<const char*>(0x00AABB6C));
        ext_007283B0(w);
    } else if (kind == 2) {
        void* w = getWriter();
        ext_007275F0(w, reinterpret_cast<const char*>(0x00AAE528));
        ext_007279A0(w, reinterpret_cast<const char*>(0x00AAE520));
        ext_007283B0(w);
    }

    writer = getWriter();
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAD39C));
    int32_t prop1 = ext_006E7460(node + 0xAC);
    ext_007279A0(writer, reinterpret_cast<const char*>(static_cast<uintptr_t>(prop1)));
    int32_t prop2 = ext_006E7460(node + 0xF8);
    ext_007279A0(writer, reinterpret_cast<const char*>(static_cast<uintptr_t>(prop2)));
    ext_007283B0(writer);

    writer = getWriter();
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE518));
    int32_t count = lift_field<int32_t>(node, 0x2D0);
    for (int32_t i = 0; i < count; ++i) {
        int32_t* indices = lift_field<int32_t*>(node, 0x2E0);
        ext_00727C80(writer, indices[i]);
    }
    ext_007283B0(writer);

    writer = getWriter();
    ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE510));
    count = lift_field<int32_t>(node, 0x2D0);
    for (int32_t i = 0; i < count; ++i) {
        double* weights = lift_field<double*>(node, 0x2F8);
        ext_00727FE0(writer, weights[i]);
    }
    ext_007283B0(writer);

    double pos1[3] = {
        lift_field<double>(node, 0x148),
        lift_field<double>(node, 0x150),
        lift_field<double>(node, 0x158)
    };
    double ang1[3] = {
        lift_field<double>(node, 0x168),
        lift_field<double>(node, 0x170),
        lift_field<double>(node, 0x178)
    };
    double scl1[3] = {
        lift_field<double>(node, 0x188),
        lift_field<double>(node, 0x190),
        lift_field<double>(node, 0x198)
    };
    double mat1[16];
    mat1[3] = 0.0;
    mat1[7] = 0.0;
    mat1[11] = 0.0;
    mat1[15] = 1.0;
    ext_00741450(mat1, pos1, ang1, scl1);

    double pos2[3] = {
        lift_field<double>(node, 0x1A8),
        lift_field<double>(node, 0x1B0),
        lift_field<double>(node, 0x1B8)
    };
    double ang2[3] = {
        lift_field<double>(node, 0x1C8),
        lift_field<double>(node, 0x1D0),
        lift_field<double>(node, 0x1D8)
    };
    double scl2[3] = {
        lift_field<double>(node, 0x1E8),
        lift_field<double>(node, 0x1F0),
        lift_field<double>(node, 0x1F8)
    };
    double mat2[16];
    mat2[3] = 0.0;
    mat2[7] = 0.0;
    mat2[11] = 0.0;
    mat2[15] = 1.0;
    ext_00741450(mat2, pos2, ang2, scl2);

    ext_006C5A50(reinterpret_cast<uint8_t*>(mat2),
                 reinterpret_cast<const uint8_t*>(mat1),
                 reinterpret_cast<const uint8_t*>(mat2));

    writeMatrix16(getWriter(), reinterpret_cast<const char*>(0x00AA8CB8), mat1);
    writeMatrix16(getWriter(), reinterpret_cast<const char*>(0x00AAE500), mat2);

    void* parentObj = lift_field<void*>(node, 0x5C);
    if (parentObj) {
        writer = getWriter();
        ext_007275F0(writer, reinterpret_cast<const char*>(0x00AAE4F0));
        const char* pName = ext_006BADB0(lift_field<void*>(node, 0x5C));
        ext_006B9EC0(node + 0x60, pName);
        const char* pName2 = ext_006BADB0(lift_field<void*>(node, 0x5C));
        ext_007279A0(writer, pName2);
        ext_00728410(writer);

        double pos3[3] = {
            lift_field<double>(node, 0x208),
            lift_field<double>(node, 0x210),
            lift_field<double>(node, 0x218)
        };
        double ang3[3] = {
            lift_field<double>(node, 0x228),
            lift_field<double>(node, 0x230),
            lift_field<double>(node, 0x238)
        };
        double scl3[3] = {
            lift_field<double>(node, 0x248),
            lift_field<double>(node, 0x250),
            lift_field<double>(node, 0x258)
        };
        double mat3[16];
        mat3[3] = 0.0;
        mat3[7] = 0.0;
        mat3[11] = 0.0;
        mat3[15] = 1.0;
        ext_00741450(mat3, pos3, ang3, scl3);

        double pos4[3] = {
            lift_field<double>(node, 0x1A8),
            lift_field<double>(node, 0x1B0),
            lift_field<double>(node, 0x1B8)
        };
        double ang4[3] = {
            lift_field<double>(node, 0x1C8),
            lift_field<double>(node, 0x1D0),
            lift_field<double>(node, 0x1D8)
        };
        double scl4[3] = {
            lift_field<double>(node, 0x1E8),
            lift_field<double>(node, 0x1F0),
            lift_field<double>(node, 0x1F8)
        };
        double mat4[16];
        mat4[3] = 0.0;
        mat4[7] = 0.0;
        mat4[11] = 0.0;
        mat4[15] = 1.0;
        ext_006C4440(mat4, ang4);
        ext_006C81A0(mat4, mat4, scl4);
        mat4[12] = pos4[0];
        mat4[13] = pos4[1];
        mat4[14] = pos4[2];

        ext_006C5A50(reinterpret_cast<uint8_t*>(mat4),
                     reinterpret_cast<const uint8_t*>(mat3),
                     reinterpret_cast<const uint8_t*>(mat4));

        writeMatrix16(getWriter(), reinterpret_cast<const char*>(0x00AA8CB8), mat4);

        writer = getWriter();
        ext_007284D0(writer);
        ext_007283B0(writer);
    }

    if (lift_field<uint8_t>(node, 0x268) != 0) {
        double pos5[3] = {
            lift_field<double>(node, 0x270),
            lift_field<double>(node, 0x278),
            lift_field<double>(node, 0x280)
        };
        double ang5[3] = {
            lift_field<double>(node, 0x290),
            lift_field<double>(node, 0x298),
            lift_field<double>(node, 0x2A0)
        };
        double scl5[3] = {
            lift_field<double>(node, 0x2B0),
            lift_field<double>(node, 0x2B8),
            lift_field<double>(node, 0x2C0)
        };
        double mat5[16];
        mat5[3] = 0.0;
        mat5[7] = 0.0;
        mat5[11] = 0.0;
        mat5[15] = 1.0;
        ext_006C4340(mat5, ang5[0], ang5[1], ang5[2]);
        ext_006C81A0(mat5, mat5, scl5);
        mat5[12] = pos5[0];
        mat5[13] = pos5[1];
        mat5[14] = pos5[2];

        writeMatrix16(getWriter(), reinterpret_cast<const char*>(0x00AAE4E0), mat5);
    }

    writer = getWriter();
    ext_007284D0(writer);
    ext_007283B0(writer);
    return 1;
}
} // namespace lift_00762570

// [0x00760490]
namespace lift_00760490 {
// @name serializeGeometryAndProperties_00760490
// @summary Serializes geometry channels, material/selection tables, and optional U/V grid properties for an object.
// @field Unknown +0xAC void* field_0xAC
// @field Target +0x1A8 int32_t field_0x1A8
// @field Target +0x1AC int32_t field_0x1AC
// @field Target +0x1B0 int32_t field_0x1B0
// @field Target +0x1B4 int32_t field_0x1B4
// @field Target +0x1B8 int32_t field_0x1B8
// @field Target +0x1BC int32_t field_0x1BC
// @field Target +0x1C0 uint8_t field_0x1C0
// @field Target +0x1C1 uint8_t field_0x1C1
// @field Target +0x1C2 uint8_t field_0x1C2
// @field Target +0x1C3 uint8_t field_0x1C3

int32_t __fastcall ext_006D7A90(void* self);
uint8_t __thiscall ext_0075D520(void* self, void* arg0);
void __thiscall ext_007275F0(void* self, const void* str);
void __thiscall ext_00727C80(void* self, int32_t val);
void __thiscall ext_007283B0(void* self);
bool __thiscall ext_0075F810(void* self, void* other);
bool __thiscall ext_0075F9A0(void* self, void* other);
bool __thiscall ext_0075FBC0(void* self, void* arg);
bool __thiscall ext_0075FD20(void* self, void* arg);
bool __thiscall ext_00760070(void* self, void* obj);
uint8_t __thiscall ext_00760140(void* self, void* src);
bool __thiscall ext_0075FE30(void* self, void* arg);
uint8_t __thiscall ext_007601E0(void* self, void* arg0);

extern const uint8_t mem_00AAE104[];
extern const uint8_t mem_00AAE0C4[];
extern const uint8_t mem_00AAE0BC[];
extern const uint8_t mem_00AAE0B4[];
extern const uint8_t mem_00AAE0AC[];
extern const uint8_t mem_00AAE0A4[];
extern const uint8_t mem_00AAE094[];
extern const uint8_t mem_00AAE08C[];
extern const uint8_t mem_00AAE084[];
extern const uint8_t mem_00AAE07C[];
extern const uint8_t mem_00AAE074[];

static void emitIntProp(void* self, const void* label, int32_t value) {
    void* writer = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007275F0(writer, label);
    ext_00727C80(writer, value);
    ext_007283B0(writer);
}

extern uint8_t __thiscall fn_00760490(void* self, void* obj) {
    if (ext_006D7A90(obj) != 0) {
        ext_0075D520(self, obj);
        emitIntProp(self, mem_00AAE104, 0x7B);
        ext_0075F810(self, obj);
        ext_0075F9A0(self, obj);
        ext_0075FBC0(self, obj);
        ext_0075FD20(self, obj);
        ext_00760070(self, obj);
        ext_00760140(self, obj);
        ext_0075FE30(self, obj);
        ext_007601E0(self, obj);
    }

    int32_t countU = lift_field<int32_t>(obj, 0x1A8);
    int32_t countV = lift_field<int32_t>(obj, 0x1AC);
    if (countU * countV != 0) {
        if (countU != 0) {
            emitIntProp(self, mem_00AAE0C4, lift_field<int32_t>(obj, 0x1B0));
            emitIntProp(self, mem_00AAE0BC, static_cast<int32_t>(lift_field<uint8_t>(obj, 0x1C0)));
            emitIntProp(self, mem_00AAE0B4, static_cast<int32_t>(lift_field<uint8_t>(obj, 0x1C2)));
            emitIntProp(self, mem_00AAE0AC, lift_field<int32_t>(obj, 0x1B8));
            emitIntProp(self, mem_00AAE0A4, lift_field<int32_t>(obj, 0x1A8));
        }

        if (lift_field<int32_t>(obj, 0x1AC) != 0) {
            emitIntProp(self, mem_00AAE094, lift_field<int32_t>(obj, 0x1B4));
            emitIntProp(self, mem_00AAE08C, static_cast<int32_t>(lift_field<uint8_t>(obj, 0x1C1)));
            emitIntProp(self, mem_00AAE084, static_cast<int32_t>(lift_field<uint8_t>(obj, 0x1C3)));
            emitIntProp(self, mem_00AAE07C, lift_field<int32_t>(obj, 0x1BC));
            emitIntProp(self, mem_00AAE074, lift_field<int32_t>(obj, 0x1AC));
        }
    }

    return 1;
}
} // namespace lift_00760490

// [0x00760CD0] sub_00760CD0 (1104 bytes)
namespace lift_00760CD0 {
extern void* ext_00714570(void* self); // InitAndReturnSelf
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
extern int32_t ext_006D7A90(void* self); // getField_0x28
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint8_t ext_0075D520(void* self, void* arg0); // serializeAllSections_0075D520
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern uint8_t ext_00761120(void* self, void* other, uint32_t index); // FbxExporter::writeSelectedString_00761120
extern uintptr_t ext_006DEEC0(void* self); // getField_0x38
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern int32_t ext_006FD980(void* self, int32_t arg1); // countClampedUniqueElements
extern void ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AA9158[];
extern const char mem_00AAE350[];
extern const char mem_00AAE2C0[];
extern const char mem_00AAE344[];
extern const char mem_00AAE2AC[];
extern const char mem_00AAE2B8[];
extern const char mem_00AAE300[];
extern const char mem_00AAE33C[];
extern const char mem_00AAE334[];
extern const char mem_00AAE2A4[];
extern const char mem_00AADC04[];

// @name serializeMeshAndTransform_00760CD0
// @summary Serializes mesh metadata, material/display properties, transformed vertices, and trailing flag of `other` to the stream at this+0xAC+4.
// @field Unknown +0xAC void* field_0xac
bool fn_00760CD0(void* self, void* other) {
    alignas(8) unsigned char mat[0x80] = {};

    auto ld = [&mat](std::size_t off) {
        double d;
        std::memcpy(&d, mat + off, sizeof d);
        return d;
    };

    ext_00714570(mat);
    ext_0070E390(other, mat);

    if (ext_006D7A90(other) != 0) {
        auto stream = [&]() -> void* {
            return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        };

        void* s = stream();
        ext_007275F0(s, mem_00AA8E24);
        ext_007279A0(s, mem_00AA9158);
        ext_007283B0(s);

        ext_0075D520(self, other);

        s = stream();
        ext_007275F0(s, mem_00AAE350);
        ext_00727C80(s, 0x64);
        ext_007283B0(s);

        ext_007275F0(stream(), mem_00AAE2C0);
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1C8));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B8));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1BC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE344);
        ext_00761120(self, other, lift_field<uint32_t>(other, 0x1A8));
        ext_00761120(self, other, lift_field<uint32_t>(other, 0x1AC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2AC);
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B0));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B4));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2B8);
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1B8));
        ext_00727C80(stream(), lift_field<int32_t>(other, 0x1BC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE300);
        ext_00727C80(stream(), lift_field<uint8_t>(other, 0x1C0));
        ext_00727C80(stream(), lift_field<uint8_t>(other, 0x1C1));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE33C);
        ext_00727C80(stream(), lift_field<uint8_t>(other, 0x1C2));
        ext_00727C80(stream(), lift_field<uint8_t>(other, 0x1C3));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE334);
        ext_00727C80(stream(), lift_field<uint8_t>(other, 0x1C4));
        ext_00727C80(stream(), lift_field<uint8_t>(other, 0x1C5));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2A4);
        int32_t count = ext_006D7A90(other);
        for (int32_t i = 0; i < count; ++i) {
            uintptr_t base = ext_006DEEC0(other);
            const uint8_t* v = reinterpret_cast<const uint8_t*>(base + static_cast<std::size_t>(i) * 0x20);
            double vx, vy, vz;
            std::memcpy(&vx, v + 0x00, sizeof vx);
            std::memcpy(&vy, v + 0x08, sizeof vy);
            std::memcpy(&vz, v + 0x10, sizeof vz);

            double tx = ld(0x40) * vz + ld(0x20) * vy + ld(0x00) * vx + ld(0x60);
            double ty = ld(0x48) * vz + ld(0x28) * vy + ld(0x08) * vx + ld(0x68);
            double tz = ld(0x50) * vz + ld(0x30) * vy + ld(0x10) * vx + ld(0x70);

            ext_00727FE0(stream(), tx);
            ext_00727FE0(stream(), ty);
            ext_00727FE0(stream(), tz);
        }
        ext_007283B0(stream());

        int32_t trailing = ext_006FD980(other, 0);
        s = stream();
        ext_007275F0(s, mem_00AADC04);
        ext_00727C80(s, trailing);
        ext_007283B0(s);
    }

    ext_006D80A0(mat);
    return true;
}
} // namespace lift_00760CD0

// [0x00769190] sub_00769190 (5936 bytes)
namespace lift_00769190 {
// @name Scene3ds::buildSceneNodeFromPaths_00769190
// @class Scene3ds
// @summary Builds a scene node from a path pair and lookup results, fills float transform fields from chain doubles, and copies path strings into fixed slots.
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3c float field_0x3c
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x5a uint8_t flag_0x5a
// @field Unknown +0x64 char str_0x64[0x8]
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 int32_t state_0x78
// @field Unknown +0x8c float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9c float field_0x9c
// @field Unknown +0x16c char str_0x16c[0x10]
// @field Unknown +0x178 uint8_t flag_0x178
// @field Unknown +0x17c float field_0x17c
// @field Unknown +0x180 int32_t state_0x180
// @field Unknown +0x194 float field_0x194
// @field Unknown +0x198 float field_0x198
// @field Unknown +0x19c float field_0x19c
// @field Unknown +0x1a0 float field_0x1a0
// @field Unknown +0x1a4 float field_0x1a4

extern void* ext_006B9D10(void* self); // InitAndReturnSelf
extern int32_t ext_006FDD40(void* self, int32_t index, int32_t key); // ObjExporter::LookupIndexedValue
extern int32_t ext_006FD600(void* self, int32_t index, int32_t key); // LookupIndexedValue_006FD600
extern int32_t ext_007025B0(void* self); // getField_0x10C
extern uint32_t ext_00702700(void* self); // getSubStateCode
extern void* ext_00702200(void* self); // thisAdjustor_0x114_getField_0x0
extern bool ext_007718D0(void* self, const char* srcPath); // copyFileToTargetDir_007718D0
extern uint16_t ext_007A3210(void** outObj); // initMainStruct_007A3210
extern void* ext_0070C060(void* self, void* out); // MaterialExporter::fillTripleAndCopyOut_0070C060
extern void* ext_0070C130(void* self, void* out); // MaterialExporter::FillQuadThenCopyToOut_0070C130
extern void* ext_0070C200(void* self, void* out); // MaterialExporter::FillQuadThenCopyViaTriple_0070C200
extern void* ext_0070C2D0(void* self, void* out); // Scene3ds::fillQuadAndCopyOut_0070C2D0
extern double ext_0070C370(void* self); // FbxImporter::thunk_GetFloatAtChainedValue
extern double ext_0070C3A0(void* self); // thunk_getNormalizedValueClamped
extern void ext_006D80A0(); // noop
extern void* ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* ext_006B9DA0(void* self, int32_t value); // SceneWriter::initAndAssignInt_006B9DA0
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t ext_006B99C0(void* self); // getField_0x4
extern void* ext_006E7460(void* self); // getField_0x0
extern void ext_006D2370(void* self); // zeroEightDwords
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
extern void* ext_00714570(void* ecx); // InitAndReturnSelf
extern void ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                             uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void* ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName
extern double ext_00702D60(void* self); // Scene3ds::GetDoubleAtIndex2FromComponents
extern double ext_00702BE0(void* self); // Scene3ds::GetFirstElementAsDouble
extern double ext_00702E60(void* self); // Scene3ds::GetFirstDoubleFromCounterTriple
extern double ext_00702EE0(void* self); // Scene3ds::GetSecondDoubleFromCounterTriple
extern double ext_00702C60(void* self); // Scene3ds::GetTripleSecondValue
extern uint32_t ext_00702780(void* self); // GetSubobjectField490
extern float ext_00702B40(void* self); // Scene3ds::ForwardVirtualSlot31ToChildByName
extern uint32_t ext_007027C0(void* self); // Scene3ds::forwardVcall88ToSubobjectAt80

extern double mem_00993CA0;   // 0.25
extern double mem_00993828;   // 0.5
extern double mem_00991558;   // 1/3
extern double mem_00993808;   // pi/180
extern uint32_t mem_009252D0;  // IAT slot: MSVCR80!strncpy
extern const char mem_00AAED38[];
extern const char mem_00AAED30[];
extern const char mem_00AAED1C[];
extern const char mem_00AAED14[];
extern const char mem_00AAED04[];
extern const char mem_00AAECD0[];
extern const char mem_00AAECB8[];
extern const char mem_00AA8CAC[];

// Frame model: every [ebp-X] slot lives in F at (0x6a0 - X), so object and
// scratch offsets match the original stack frame.
#define SLOT(X) (F + (0x6a0 - (X)))
#define DSL(X) (*reinterpret_cast<double*>(SLOT(X)))
#define USL(X) (*reinterpret_cast<uint32_t*>(SLOT(X)))
#define PV(x) (reinterpret_cast<void*>(static_cast<uintptr_t>(x)))
#define UV(p) (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)))
#define RF(off) (*reinterpret_cast<float*>(static_cast<unsigned char*>(R) + (off)))
#define RU(off) (*reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(R) + (off)))
#define RB(off) (*reinterpret_cast<uint8_t*>(static_cast<unsigned char*>(R) + (off)))
#define QD(p, off) (*reinterpret_cast<const double*>(static_cast<const unsigned char*>(p) + (off)))
#define CSTR(p) (static_cast<const char*>(p))

static void copy_cstr_bytes(void* dst, const void* src) {
    std::memcpy(dst, src, std::strlen(static_cast<const char*>(src)) + 1);
}

struct RotOut {
    double o0;  // -> +0x94 / +0x19c
    double o1;  // -> +0x98 / +0x1a0
    double od;  // -> +0x9c / +0x1a4
};

void* fn_00769190(void* ecx_self, void* arg1, void* arg2, void* arg3, void* arg4) {
    unsigned char F[0x6a0];
    void* R = nullptr;                      // [ebp-0x10]: out object (filled by ext_007A3210)
    const uint32_t selfv = UV(ecx_self);    // [ebp-0x8c]
    uint32_t p8 = UV(arg1);                 // [ebp+0x8]
    uint32_t p12 = UV(arg2);                // [ebp+0xc]
    uint32_t p16 = UV(arg3);                // [ebp+0x10]
    const uint32_t p20 = UV(arg4);          // [ebp+0x14]
    uint32_t ebx = UV(arg3);                // original a3
    uint32_t esi = 0;
    uint32_t edi = 0;
    uint32_t eax = 0;
    uint32_t old8 = 0;
    int32_t g = 0;

    // Rotation block shared by the d != 0 path (0x769D70 and 0x76A562).
    // Fills t60 from the chain doubles, computes the trig frame, and returns
    // the three outputs that the caller stores into R.
    auto rot_block = [&](bool assoc_l562) -> RotOut {
        ext_006D2370(SLOT(0x60));
        ext_006D2370(SLOT(0x80));
        ext_00714570(SLOT(0x118));
        {
            const double c1 = ext_00702C60(PV(ebx)) - mem_00993828;
            DSL(0x28) = c1;
            const double d1 = ext_00702EE0(PV(ebx));
            const double xn = -(DSL(0x28) / d1);
            const double r1v = ext_00702BE0(PV(ebx)) - mem_00993828;
            DSL(0x28) = r1v;
            const double d2 = ext_00702E60(PV(ebx));
            const double yn = -(DSL(0x28) / d2);
            const double vals[4] = {yn, xn, 0.0, 1.0};
            uint32_t w[8];
            std::memcpy(w, vals, sizeof(vals));
            ext_00787430(SLOT(0x60), w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7]);
        }
        {
            const double e = ext_00702D60(PV(ebx));
            DSL(0x18) = -e;
            *reinterpret_cast<double*>(PV(ext_006D23F0(UV(SLOT(0x80)), 2))) = DSL(0x18);
        }
        const double ang0 = DSL(0x80) * mem_00993808;
        const double c0 = std::cos(ang0);
        const double s0 = std::sin(ang0);
        DSL(0x30) = c0;
        DSL(0x40) = s0;
        const double ang1 = DSL(0x78) * mem_00993808;
        const double c1a = std::cos(ang1);
        const double s1 = std::sin(ang1);
        DSL(0x20) = c1a;
        DSL(0x38) = s1;
        const double ang2 = DSL(0x70) * mem_00993808;
        const double c2 = std::cos(ang2);
        const double s2 = std::sin(ang2);
        DSL(0x18) = c2;

        // Cross-term products (x87 sequence 0x769EB7..0x769F45).
        const double a1 = s1 * s0;              // [ebp-0x98] stack value A1
        const double t = s1 * c0;               // DSL(0x28)
        DSL(0x28) = t;
        const double v118 = c2 * c1a;
        DSL(0x118) = v118;
        const double v110 = s2 * c1a;
        DSL(0x110) = v110;
        const double v108 = -s1;
        DSL(0x108) = v108;
        const double vf8 = (a1 * c2) - (s2 * c0);
        DSL(0xf8) = vf8;
        const double vf0 = (a1 * s2) + (c2 * c0);
        DSL(0xf0) = vf0;
        const double ve8 = c1a * s0;
        DSL(0xe8) = ve8;
        const double vd8 = (t * c2) + (s2 * s0);
        DSL(0xd8) = vd8;
        const double vd0 = (t * s2) - (c2 * s0);
        DSL(0xd0) = vd0;
        const double vc8 = c1a * c0;
        DSL(0xc8) = vc8;

        // Transform of the 3-vector in t60 (old values used throughout).
        const double q0 = DSL(0x60);
        const double q1 = DSL(0x58);
        const double q2 = DSL(0x50);
        const double b8 = DSL(0xb8);
        const double b0 = DSL(0xb0);
        const double a8 = DSL(0xa8);
        double x2;
        if (!assoc_l562) {
            x2 = ((q0 * v118 + q2 * vd8) + q1 * vf8) + b8;
        } else {
            x2 = (((q2 * vd8) + q1 * vf8) + q0 * v118) + b8;
        }
        const double y2 = ((q2 * vd0 + q1 * vf0) + v110 * q0) + b0;
        const double z2 = ((q2 * vc8 + ve8 * q1) + v108 * q0) + a8;
        DSL(0x60) = x2;
        DSL(0x58) = y2;
        DSL(0x50) = z2;

        DSL(0x60) = DSL(0x60) - mem_00993828;
        DSL(0x58) = DSL(0x58) - mem_00993828;
        RotOut out{};
        out.o0 = DSL(0x60);
        out.o1 = -DSL(0x58);
        out.od = -ext_00702D60(PV(ebx));
        return out;
    };

    ext_006B9D10(SLOT(0x1b0));              // objA = InitAndReturnSelf

    // --- first lookups (0x7691C7..0x7691FE) -------------------------------------
    esi = static_cast<uint32_t>(ext_006FDD40(PV(p8), static_cast<int32_t>(p12), 0));
    ebx = p16;
    old8 = p8;
    eax = static_cast<uint32_t>(ext_006FD600(PV(old8), static_cast<int32_t>(ebx), 0));
    p8 = eax;
    eax = static_cast<uint32_t>(ext_006FD600(PV(old8), static_cast<int32_t>(p20), 0));
    edi = eax;
    p16 = edi;
    if (edi != 0) {
        g = ext_007025B0(PV(edi));
        const bool keep = (g == 6) && (ext_00702700(PV(edi)) == 0);
        if (!keep) {
            p16 = 0;
            edi = 0;
        }
    }

    // --- 0x769221: p8 path ----------------------------------------------------
    if (p8 != 0) {
        g = ext_007025B0(PV(p8));
        bool keep8 = false;
        if (g == 6) {
            keep8 = (ext_00702700(PV(p8)) == 0);
        }
        if (!keep8) {
            if (edi == 0) {
                p8 = 0;
                goto L2BB;
            }
            p8 = edi;
        }
        {
            void* d = ext_00702200(PV(p8));
            edi = UV(d);
            if (std::strlen(CSTR(d)) == 0) {
                p8 = 0;
            } else {
                ext_007718D0(PV(selfv), CSTR(ext_00702200(PV(p8))));
            }
            edi = p16;                      // 0x769283
        }
    }

    // --- 0x769286: p16 path ---------------------------------------------------
    if (edi != 0) {
        void* d = ext_00702200(PV(edi));
        edi = UV(d);
        if (std::strlen(CSTR(d)) != 0) {
            ext_007718D0(PV(selfv), CSTR(ext_00702200(PV(p16))));
        } else {
            p16 = 0;
        }
        edi = p16;
    }

L2BB:
    ext_007A3210(&R);

    // --- build block (esi = r1) -------------------------------------------------
    if (esi != 0) {
        void* r1 = PV(esi);
        void* q = nullptr;

        q = ext_0070C060(r1, SLOT(0x80));
        RF(0x14) = static_cast<float>(QD(q, 0));
        ext_006D80A0();
        q = ext_0070C060(r1, SLOT(0x80));
        RF(0x18) = static_cast<float>(QD(q, 8));
        ext_006D80A0();
        q = ext_0070C060(r1, SLOT(0x80));
        RF(0x1c) = static_cast<float>(QD(q, 0x10));
        ext_006D80A0();
        q = ext_0070C130(r1, SLOT(0x80));
        RF(0x20) = static_cast<float>(QD(q, 0));
        ext_006D80A0();
        q = ext_0070C130(r1, SLOT(0x80));
        RF(0x24) = static_cast<float>(QD(q, 8));
        ext_006D80A0();
        q = ext_0070C130(r1, SLOT(0x80));
        RF(0x28) = static_cast<float>(QD(q, 0x10));
        ext_006D80A0();
        q = ext_0070C200(r1, SLOT(0x80));
        RF(0x2c) = static_cast<float>(QD(q, 0));
        ext_006D80A0();
        q = ext_0070C200(r1, SLOT(0x80));
        RF(0x30) = static_cast<float>(QD(q, 8));
        ext_006D80A0();
        q = ext_0070C200(r1, SLOT(0x80));
        RF(0x34) = static_cast<float>(QD(q, 0x10));
        ext_006D80A0();

        edi = UV(ext_0070C200(r1, SLOT(0x21c)));
        USL(0x34) = UV(ext_0070C200(r1, SLOT(0x60)));
        q = ext_0070C200(r1, SLOT(0x80));
        {
            double v = QD(q, 0x10);
            v += QD(PV(USL(0x34)), 8);
            v += QD(PV(edi), 0);
            v *= mem_00993CA0;
            RF(0x3c) = static_cast<float>(v);
        }
        ext_006D80A0();                     // &t80
        ext_006D80A0();                     // &t60
        ext_006D80A0();                     // &t21c

        RF(0x38) = static_cast<float>(ext_0070C3A0(r1) * mem_00993828);
        edi = UV(ext_0070C2D0(r1, SLOT(0x60)));
        USL(0x34) = UV(ext_0070C2D0(r1, SLOT(0x80)));
        eax = UV(ext_0070C2D0(r1, SLOT(0x21c)));
        {
            double v = QD(PV(edi), 0);
            v += QD(PV(eax), 0);
            v += QD(PV(USL(0x34)), 0);
            v *= mem_00991558;
            RF(0x4c) = static_cast<float>(v);
        }
        ext_006D80A0();                     // &t21c
        ext_006D80A0();                     // &t80
        ext_006D80A0();                     // &t60

        RF(0x44) = static_cast<float>(1.0 - ext_0070C370(r1));
        edi = p16;
        RB(0x5a) = 1;
    }

    // --- 0x7694CC: p8 == 0 -> copy r1 string into R, then epilogue -------------
    if (p8 == 0) {
        void* d = ext_006BADB0(PV(esi));
        if (std::strlen(CSTR(d)) < 15) {
            copy_cstr_bytes(R, ext_006BADB0(PV(esi)));
        } else {
            using strncpy_fn = char* (*)(char*, const char*, size_t);
            const strncpy_fn strncpy_slot = reinterpret_cast<strncpy_fn>(static_cast<uintptr_t>(mem_009252D0));
            strncpy_slot(static_cast<char*>(R), CSTR(ext_006BADB0(PV(esi))), 15);
            RB(0xf) = 0;
        }
        goto L88D;
    }

    // --- 0x76953A: p8 != 0 ----------------------------------------------------
    if (edi == 0) {
        // P1 (0x769542..0x769692)
        esi = UV(ext_006B9DA0(SLOT(0x2b4), static_cast<int32_t>(ebx)));
        edi = UV(ext_006B9D80(SLOT(0x268), mem_00AAED38));
        USL(0x34) = UV(ext_006B9DA0(SLOT(0x398), static_cast<int32_t>(p12)));
        p12 = UV(ext_006B9D80(SLOT(0x430), mem_00AAED30));
        eax = UV(ext_006B9DA0(SLOT(0x300), static_cast<int32_t>(*reinterpret_cast<uint32_t*>(PV(selfv + 0xd0)))));
        eax = UV(ext_006B9F80(SLOT(0x4c8), PV(eax), PV(p12)));
        eax = UV(ext_006B9F80(SLOT(0x34c), PV(eax), PV(USL(0x34))));
        eax = UV(ext_006B9F80(SLOT(0x164), PV(eax), PV(edi)));
        eax = UV(ext_006B9F80(SLOT(0x1fc), PV(eax), PV(esi)));
        ext_006B9E60(SLOT(0x1b0), PV(eax));
        ext_006B9D70(SLOT(0x1fc));
        ext_006B9D70(SLOT(0x164));
        ext_006B9D70(SLOT(0x34c));
        ext_006B9D70(SLOT(0x4c8));
        ext_006B9D70(SLOT(0x300));
        ext_006B9D70(SLOT(0x430));
        ext_006B9D70(SLOT(0x398));
        ext_006B9D70(SLOT(0x268));
        ext_006B9D70(SLOT(0x2b4));
    } else {
        // P2 (0x769697..0x769870)
        esi = UV(ext_006B9DA0(SLOT(0x3e4), static_cast<int32_t>(p20)));
        edi = UV(ext_006B9D80(SLOT(0x5ac), mem_00AA8CAC));
        USL(0x1c) = UV(ext_006B9DA0(SLOT(0x5f8), static_cast<int32_t>(ebx)));
        USL(0x2c) = UV(ext_006B9D80(SLOT(0x560), mem_00AA8CAC));
        USL(0x34) = UV(ext_006B9DA0(SLOT(0x164), static_cast<int32_t>(p12)));
        p12 = UV(ext_006B9D80(SLOT(0x1fc), mem_00AAED30));
        eax = UV(ext_006B9DA0(SLOT(0x34c), static_cast<int32_t>(*reinterpret_cast<uint32_t*>(PV(selfv + 0xd0)))));
        eax = UV(ext_006B9F80(SLOT(0x4c8), PV(eax), PV(p12)));
        eax = UV(ext_006B9F80(SLOT(0x300), PV(eax), PV(USL(0x34))));
        eax = UV(ext_006B9F80(SLOT(0x430), PV(eax), PV(USL(0x2c))));
        eax = UV(ext_006B9F80(SLOT(0x398), PV(eax), PV(USL(0x1c))));
        eax = UV(ext_006B9F80(SLOT(0x268), PV(eax), PV(edi)));
        eax = UV(ext_006B9F80(SLOT(0x2b4), PV(eax), PV(esi)));
        ext_006B9E60(SLOT(0x1b0), PV(eax));
        ext_006B9D70(SLOT(0x2b4));
        ext_006B9D70(SLOT(0x268));
        ext_006B9D70(SLOT(0x398));
        ext_006B9D70(SLOT(0x430));
        ext_006B9D70(SLOT(0x300));
        ext_006B9D70(SLOT(0x4c8));
        ext_006B9D70(SLOT(0x34c));
        ext_006B9D70(SLOT(0x1fc));
        ext_006B9D70(SLOT(0x164));
        ext_006B9D70(SLOT(0x560));
        ext_006B9D70(SLOT(0x5f8));
        ext_006B9D70(SLOT(0x5ac));
        ext_006B9D70(SLOT(0x3e4));
    }

    // --- 0x76987F: short copy of objA into R ------------------------------------
    if (ext_006B99C0(SLOT(0x1b0)) < 15) {
        copy_cstr_bytes(R, ext_006E7460(SLOT(0x1b0)));
        RB(0xf) = 0;
    }

    // --- 0x7698C1: p8 string length ----------------------------------------------
    if (std::strlen(CSTR(ext_00702200(PV(p8)))) < 12) {
        ebx = p8;
        copy_cstr_bytes(static_cast<unsigned char*>(R) + 0x64, ext_00702200(PV(ebx)));
        goto L_CCB;
    }

    // --- 0x76990E: long path ----------------------------------------------------
    ext_006B9D10(SLOT(0x164));
    ext_006B9D10(SLOT(0x1fc));
    edi = p8;
    {
        void* name = ext_006FE4B0(SLOT(0x3e4), CSTR(ext_00702200(PV(edi))), 1);
        ext_006B9E60(SLOT(0x164), name);
    }
    ext_006B9D70(SLOT(0x3e4));
    if (ext_006B99C0(SLOT(0x164)) > 12) {
        // 0x76998D
        esi = UV(ext_006B9D80(SLOT(0xe4), mem_00AAED1C));
        edi = UV(ext_006B9D80(SLOT(0x514), CSTR(ext_00702200(PV(edi)))));
        USL(0x14) = UV(ext_006B9D80(SLOT(0x47c), mem_00AAED14));
        USL(0x34) = UV(ext_006B9D80(SLOT(0x644), CSTR(R)));
        USL(0x2c) = UV(ext_006B9D80(SLOT(0x690), mem_00AAED04));
        USL(0x1c) = UV(ext_006B9DA0(SLOT(0x34c), static_cast<int32_t>(ebx)));
        p12 = UV(ext_006B9D80(SLOT(0x4c8), mem_00AAECD0));
        eax = UV(ext_006B9D80(SLOT(0x300), mem_00AAECB8));
        eax = UV(ext_006B9F80(SLOT(0x430), PV(eax), SLOT(0x164)));
        eax = UV(ext_006B9F80(SLOT(0x398), PV(eax), PV(p12)));
        eax = UV(ext_006B9F80(SLOT(0x268), PV(eax), PV(USL(0x1c))));
        eax = UV(ext_006B9F80(SLOT(0x2b4), PV(eax), PV(USL(0x2c))));
        eax = UV(ext_006B9F80(SLOT(0x560), PV(eax), PV(USL(0x34))));
        eax = UV(ext_006B9F80(SLOT(0x5f8), PV(eax), PV(USL(0x14))));
        eax = UV(ext_006B9F80(SLOT(0x5ac), PV(eax), PV(edi)));
        eax = UV(ext_006B9F80(SLOT(0x3e4), PV(eax), PV(esi)));
        ext_006B9E60(SLOT(0x1fc), PV(eax));
        ext_006B9D70(SLOT(0x3e4));
        ext_006B9D70(SLOT(0x5ac));
        ext_006B9D70(SLOT(0x5f8));
        ext_006B9D70(SLOT(0x560));
        ext_006B9D70(SLOT(0x2b4));
        ext_006B9D70(SLOT(0x268));
        ext_006B9D70(SLOT(0x398));
        ext_006B9D70(SLOT(0x430));
        ext_006B9D70(SLOT(0x300));
        ext_006B9D70(SLOT(0x4c8));
        ext_006B9D70(SLOT(0x34c));
        ext_006B9D70(SLOT(0x690));
        ext_006B9D70(SLOT(0x644));
        ext_006B9D70(SLOT(0x47c));
        ext_006B9D70(SLOT(0x514));
        ext_006B9D70(SLOT(0xe4));
        ext_006BA220(PV(selfv + 0x60), CSTR(ext_006E7460(SLOT(0x1fc))));
        // 0x769C21..0x769C64: concat(te4 <- t514, t47c), then cond-copy into t164
        esi = UV(ext_006B9DA0(SLOT(0x47c), static_cast<int32_t>(ebx)));
        eax = UV(ext_006B9D80(SLOT(0x514), mem_00AAED38));
        eax = UV(ext_006B9F80(SLOT(0xe4), PV(eax), PV(esi)));
        ext_006B9E60(SLOT(0x164), PV(eax));
        ext_006B9D70(SLOT(0xe4));
        ext_006B9D70(SLOT(0x514));
        ext_006B9D70(SLOT(0x47c));
    }

    // --- 0x769C73 / 0x769977: copy t164 data into R+0x64 -------------------------
    {
        void* d = ext_006E7460(SLOT(0x164));
        copy_cstr_bytes(static_cast<unsigned char*>(R) + 0x64, d);
    }
    RB(0x70) = 0;
    ext_006B9D70(SLOT(0x1fc));
    ext_006B9D70(SLOT(0x164));
    ebx = p8;

L_CCB:
    ebx = p8;
    RU(0x74) = 0x3f800000u;             // 1.0f
    {
        const double d = ext_00702D60(PV(ebx));
        if (d == 0.0) {
            // zero branch (0x769CEF..0x769D6B)
            const double a = ext_00702BE0(PV(ebx));
            DSL(0x28) = a;
            const double b = ext_00702E60(PV(ebx));
            DSL(0x28) = -(DSL(0x28) / b);
            const double c = ext_00702E60(PV(ebx));
            RF(0x94) = static_cast<float>(DSL(0x28) - (1.0 - 1.0 / c) * mem_00993828);
            const double d2 = ext_00702C60(PV(ebx));
            DSL(0x28) = d2;
            const double d3 = ext_00702EE0(PV(ebx));
            DSL(0x28) = -(DSL(0x28) / d3);
            const double d4 = ext_00702EE0(PV(ebx));
            RF(0x98) = static_cast<float>(-(DSL(0x28) - (1.0 - 1.0 / d4) * mem_00993828));
        } else {
            // R1 (0x769D70..0x76A052)
            const RotOut t = rot_block(false);
            RF(0x94) = static_cast<float>(t.o0);
            RF(0x98) = static_cast<float>(t.o1);
            RF(0x9c) = static_cast<float>(t.od);
            ext_006D80A0();
            ext_006D80A0();
            ext_006D80A0();
        }
    }

    // --- 0x76A057: join ----------------------------------------------------------
    RF(0x8c) = static_cast<float>(ext_00702E60(PV(ebx)));
    RF(0x90) = static_cast<float>(ext_00702EE0(PV(ebx)));
    RU(0x78) = (ext_00702780(PV(ebx)) != 0) ? 2u : 1u;
    ebx = p16;
    if (ebx == 0) {
        goto L88D;
    }

    // --- 0x76A0A3: p16 string length -------------------------------------------
    {
        void* dd = ext_00702200(PV(ebx));
        edi = UV(dd);
        if (std::strlen(CSTR(dd)) < 12) {
            copy_cstr_bytes(static_cast<unsigned char*>(R) + 0x16c, ext_00702200(PV(ebx)));
            goto L4A0;
        }
    }
    // 0x76A0EF (len >= 12)
    ext_006B9D10(SLOT(0x164));
    ext_006B9D10(SLOT(0x1fc));
    {
        void* name = ext_006FE4B0(SLOT(0xe4), CSTR(ext_00702200(PV(ebx))), 1);
        ext_006B9E60(SLOT(0x164), name);
    }
    ext_006B9D70(SLOT(0xe4));
    if (ext_006B99C0(SLOT(0x164)) <= 12) {
        goto L445;
    }
    // 0x76A159 (size > 12)
    esi = UV(ext_006B9D80(SLOT(0x34c), mem_00AAED1C));
    edi = UV(ext_006B9D80(SLOT(0x4c8), CSTR(ext_00702200(PV(ebx)))));
    USL(0x1c) = UV(ext_006B9D80(SLOT(0x300), mem_00AAED14));
    USL(0x14) = UV(ext_006B9D80(SLOT(0x430), CSTR(R)));
    p16 = UV(ext_006B9D80(SLOT(0x398), mem_00AAED04));
    p8 = UV(ext_006B9DA0(SLOT(0x268), static_cast<int32_t>(p20)));
    p12 = UV(ext_006B9D80(SLOT(0x2b4), mem_00AAECD0));
    eax = UV(ext_006B9D80(SLOT(0x560), mem_00AAECB8));
    eax = UV(ext_006B9F80(SLOT(0x5f8), PV(eax), SLOT(0x164)));
    eax = UV(ext_006B9F80(SLOT(0x5ac), PV(eax), PV(p12)));
    eax = UV(ext_006B9F80(SLOT(0x3e4), PV(eax), PV(p8)));
    eax = UV(ext_006B9F80(SLOT(0x690), PV(eax), PV(p16)));
    eax = UV(ext_006B9F80(SLOT(0x644), PV(eax), PV(USL(0x14))));
    eax = UV(ext_006B9F80(SLOT(0x47c), PV(eax), PV(USL(0x1c))));
    eax = UV(ext_006B9F80(SLOT(0x514), PV(eax), PV(edi)));
    eax = UV(ext_006B9F80(SLOT(0xe4), PV(eax), PV(esi)));
    ext_006B9E60(SLOT(0x1fc), PV(eax));
    ext_006B9D70(SLOT(0xe4));
    ext_006B9D70(SLOT(0x514));
    ext_006B9D70(SLOT(0x47c));
    ext_006B9D70(SLOT(0x644));
    ext_006B9D70(SLOT(0x690));
    ext_006B9D70(SLOT(0x3e4));
    ext_006B9D70(SLOT(0x5ac));
    ext_006B9D70(SLOT(0x5f8));
    ext_006B9D70(SLOT(0x560));
    ext_006B9D70(SLOT(0x2b4));
    ext_006B9D70(SLOT(0x268));
    ext_006B9D70(SLOT(0x398));
    ext_006B9D70(SLOT(0x430));
    ext_006B9D70(SLOT(0x300));
    ext_006B9D70(SLOT(0x4c8));
    ext_006B9D70(SLOT(0x34c));
    ext_006BA220(PV(selfv + 0x60), CSTR(ext_006E7460(SLOT(0x1fc))));
    esi = UV(ext_006B9DA0(SLOT(0x47c), static_cast<int32_t>(p20)));
    eax = UV(ext_006B9D80(SLOT(0x514), mem_00AAED38));
    eax = UV(ext_006B9F80(SLOT(0xe4), PV(eax), PV(esi)));
    ext_006B9E60(SLOT(0x164), PV(eax));
    ext_006B9D70(SLOT(0xe4));
    ext_006B9D70(SLOT(0x514));
    ext_006B9D70(SLOT(0x47c));

L445:
    {
        void* d = ext_006E7460(SLOT(0x164));
        copy_cstr_bytes(static_cast<unsigned char*>(R) + 0x16c, d);
    }
    RB(0x178) = 0;
    ext_006B9D70(SLOT(0x1fc));
    ext_006B9D70(SLOT(0x164));

L4A0:
    RF(0x17c) = ext_00702B40(PV(ebx));
    if (ext_007027C0(PV(ebx)) == 1) {
        RF(0x17c) = static_cast<float>(RF(0x17c) * mem_00993828);
    }
    {
        const double d = ext_00702D60(PV(ebx));
        if (d == 0.0) {
            // 0x76A4E3 zero sub-branch
            const double a = ext_00702BE0(PV(ebx));
            DSL(0x40) = a;
            const double b = ext_00702E60(PV(ebx));
            DSL(0x40) = DSL(0x40) / b;
            const double c = ext_00702E60(PV(ebx));
            RF(0x19c) = static_cast<float>(DSL(0x40) - (1.0 - 1.0 / c) * mem_00993828);
            const double d1 = ext_00702C60(PV(ebx));
            DSL(0x40) = d1;
            const double d2 = ext_00702EE0(PV(ebx));
            DSL(0x40) = DSL(0x40) / d2;
            const double d3 = ext_00702EE0(PV(ebx));
            RF(0x1a0) = static_cast<float>(-(DSL(0x40) - (1.0 - 1.0 / d3) * mem_00993828));
        } else {
            // 0x76A562 nonzero: rotation block with the L562 association
            const RotOut t = rot_block(true);
            RF(0x19c) = static_cast<float>(t.o0);
            RF(0x1a0) = static_cast<float>(t.o1);
            RF(0x1a4) = static_cast<float>(t.od);
            ext_006D80A0();
            ext_006D80A0();
            ext_006D80A0();
        }
    }

    // --- 0x76A846 --------------------------------------------------------------
    RF(0x194) = static_cast<float>(ext_00702E60(PV(ebx)));
    RF(0x198) = static_cast<float>(ext_00702EE0(PV(ebx)));
    RU(0x180) = (ext_00702780(PV(ebx)) != 0) ? 2u : 1u;

L88D:
    ext_006B9D70(SLOT(0x1b0));
    return R;
}
} // namespace lift_00769190

// [0x00766B00]
namespace lift_00766B00 {
// @name Export3DS::prepareScene
// @class Export3DS
// @summary Initializes 3DS export state, collects/truncates object and material names, and computes frame range.
// @field Export3DS +0x04 void* field_0x04
// @field Export3DS +0x08 uint8_t field_0x08
// @field Export3DS +0xAC uint8_t field_0xAC
// @field Export3DS +0xAD uint8_t field_0xAD
// @field Export3DS +0xAE uint8_t field_0xAE
// @field Export3DS +0xAF uint8_t field_0xAF
// @field Export3DS +0xB0 uint8_t field_0xB0
// @field Export3DS +0xB1 uint8_t field_0xB1
// @field Export3DS +0xB2 uint8_t field_0xB2
// @field Export3DS +0xB3 uint8_t field_0xB3
// @field Export3DS +0xB4 uint8_t field_0xB4
// @field Export3DS +0xB5 uint8_t field_0xB5
// @field Export3DS +0xBC void* field_0xBC
// @field Export3DS +0xC0 void* field_0xC0
// @field Export3DS +0xC8 uint32_t field_0xC8
// @field Export3DS +0xCC uint32_t field_0xCC
// @field Export3DS +0x138 void* field_0x138
// @field Export3DS +0x13C void* field_0x13C
// @field Export3DS +0x2F0 uint64_t field_0x2F0
// @field Export3DS +0x2F8 uint64_t field_0x2F8
// @field Export3DS +0x300 uint8_t field_0x300


extern uint32_t mem_00B61168;
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern uint8_t mem_00B5D2C0[];

extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern uint32_t __thiscall ext_007AA910(const void* self, int32_t index); // GetIndexedFieldF0
extern void ext_007A9230(void** slot); // LazyAllocAndInitBlock_007A9230
extern void ext_007AA300(void* slot, uint32_t mode); // Chunk3DS::allocAndInitRoot
extern void ext_007A8B20(void** out_ptr); // initDefaultStruct48
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_00771B90(void* self); // Export3DS::Export3DS
extern void* __thiscall ext_006E62C0(void* self, const char* s); // initAndAssignCString_006E62C0
extern int32_t __thiscall ext_006D55F0(void* self); // getField_0x1C
extern void* __thiscall ext_006D5600(void* self, uint32_t index); // getPointerAt0x2c
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006E6320(void* self, const char* s); // Export3DS::assignCStringPair_006E6320
extern uint8_t __thiscall ext_00771E00(void* self, void* arg1, uint32_t maxLen); // Export3DS::stripTruncateFindOrAppend
extern const char* __thiscall ext_006E6340(void* self); // thisAdjustor_0x4C
extern void __thiscall ext_006BAC80(void* self, const char* arg1); // Export3DS::setSubobjectNameFromType_006BAC80
extern int32_t __thiscall ext_006E9420(void* self); // getField_0x64
extern void* __thiscall ext_006D5620(void* self, int32_t index); // getElementAt
extern void __thiscall ext_006DA370(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // Int64SelectorFold
extern void __thiscall ext_00771C10(void* self); // Export3DS::~Unknown_00771C10
extern void __thiscall ext_006DE460(void* self); // call_thunk_detachAndRelease

extern uint8_t __thiscall fn_00766B00(void* self, void* arg0) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    lift_field<void*>(obj, 0x13C) = ext_006BC370(lift_field<void*>(obj, 0x138));

    bool ok = false;
    if (arg0 != nullptr) {
        void** vtable = *reinterpret_cast<void***>(arg0);
        auto vfunc14 = reinterpret_cast<uint8_t(__thiscall*)(void*, uint32_t)>(vtable[0x14 / 4]);
        ok = (vfunc14(arg0, mem_00B61168) != 0);
    }

    if (!ok) {
        ext_006E7440(obj + 0x8, 4);
    } else {
        lift_field<uint8_t>(obj, 0xAC) = (ext_007AA910(arg0, 8) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xAD) = (ext_007AA910(arg0, 7) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xAE) = (ext_007AA910(arg0, 9) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xAF) = (ext_007AA910(arg0, 10) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xB0) = (ext_007AA910(arg0, 11) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xB1) = (ext_007AA910(arg0, 12) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xB2) = (ext_007AA910(arg0, 13) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xB4) = (ext_007AA910(arg0, 1) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xB5) = (ext_007AA910(arg0, 14) == 1) ? 1 : 0;
        lift_field<uint8_t>(obj, 0xB3) = (ext_007AA910(arg0, 17) == 1) ? 1 : 0;
    }

    if (lift_field<uint8_t>(obj, 0xB5) != 0) {
        lift_field<uint32_t>(obj, 0xC8) = 0xC993264D;
        lift_field<uint32_t>(obj, 0xCC) = 0x3FD93264;
    } else {
        lift_field<uint32_t>(obj, 0xC8) = 0;
        lift_field<uint32_t>(obj, 0xCC) = 0x3FF00000;
    }

    void** slot_bc = reinterpret_cast<void**>(obj + 0xBC);
    ext_007A9230(slot_bc);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }

    ext_007AA300(*slot_bc, 1);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }

    ext_007A8B20(reinterpret_cast<void**>(obj + 0xC0));
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }

    ext_006C2860(lift_field<void*>(obj, 0x13C), 1);

    uint8_t local_obj1[0x38]{};
    ext_00771B90(local_obj1);

    uint8_t local_str1[0x98]{};
    ext_006E62C0(local_str1, reinterpret_cast<const char*>(mem_00B5D2C0));

    uint32_t count1 = static_cast<uint32_t>(ext_006D55F0(lift_field<void*>(obj, 0x4)));
    for (uint32_t i = 0; i < count1; ++i) {
        void* item = ext_006D5600(lift_field<void*>(obj, 0x4), i);
        ext_006E6320(local_str1, ext_006BADB0(item));
        ext_00771E00(local_obj1, local_str1, 10);
        ext_006BAC80(item, ext_006E6340(local_str1));
    }

    uint8_t local_obj2[0x38]{};
    ext_00771B90(local_obj2);

    uint32_t count2 = static_cast<uint32_t>(ext_006E9420(lift_field<void*>(obj, 0x4)));
    for (uint32_t i = 0; i < count2; ++i) {
        void* item = ext_006D5620(lift_field<void*>(obj, 0x4), static_cast<int32_t>(i));
        ext_006E6320(local_str1, ext_006BADB0(item));
        ext_00771E00(local_obj1, local_str1, 15);
        ext_006BAC80(item, ext_006E6340(local_str1));
    }

    lift_field<uint8_t>(obj, 0x300) = lift_field<uint8_t>(obj, 0xAE);
    void* subobj = ext_006BC370(lift_field<void*>(obj, 0x138));
    void** sub_vtable = *reinterpret_cast<void***>(subobj);
    auto vfunc30 = reinterpret_cast<void(__thiscall*)(void*, void*, void*)>(sub_vtable[0x30 / 4]);
    void* p_2f0 = obj + 0x2F0;
    void* p_2f8 = obj + 0x2F8;
    vfunc30(subobj, p_2f0, p_2f8);

    if (lift_field<uint64_t>(obj, 0x2F0) == lift_field<uint64_t>(obj, 0x2F8)) {
        lift_field<uint8_t>(obj, 0x300) = 0;
        lift_field<uint64_t>(obj, 0x2F0) = 0;
        uint64_t local_acc = 0;
        ext_006DA370(&local_acc, 0, 0, 0, 100, 0, 0);
        lift_field<uint64_t>(obj, 0x2F8) = local_acc;
    }

    ext_00771C10(local_obj2);
    ext_006DE460(local_str1);
    ext_00771C10(local_obj1);

    return 1;
}
} // namespace lift_00766B00

// [0x007646E0] sub_007646E0 (96 bytes)
namespace lift_007646E0 {
extern bool __thiscall ext_00764620(void* self, void* arg); // ObjExporter::call_getField_0x158
extern void __thiscall ext_00764670(void* self, void* arg); // ObjExporter::processIfMatchingType_00764670
extern bool __thiscall ext_007648B0(void* self, void* arg); // ObjExporter::setFlagIfCountsPositive
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0

// @name processNodeHierarchy
// @class ObjExporter
// @summary Recursively processes a node and its direct children, conditionally updating state and flags on self.
// (no direct field accesses in this function; all data is reached through the callees above)

bool __thiscall fn_007646E0(void* self, void* node) {
    if (!node) {
        return false;
    }

    if (ext_00764620(self, node)) {
        ext_00764670(self, node);
        ext_007648B0(self, node);
    }

    const int32_t count = ext_006C2860(node, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006C28D0(node, i);
        fn_007646E0(self, child);
    }

    return true;
}
} // namespace lift_007646E0

// [0x00764670]
namespace lift_00764670 {
// @name ObjExporter::processIfMatchingType_00764670
// @class ObjExporter
// @summary Checks the type of arg0's +0x158 subobject via vtable slot 0 (5, 6, or 4 with self+0x14c==1) and, if matched, allocates, processes, and removes a temporary object via self+0x4.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14c uint8_t field_0x14c


extern void* __fastcall ext_006C3030(void* self); // getField_0x158
extern void* __fastcall ext_006D3D70(void* self); // Scene3ds::appendVirtualResultToArray_006D3D70
extern void __fastcall ext_007294F0(void* self, void* edx_unused, void* arg0); // Scene3ds::rebuildChildAndCopyStates_007294F0
extern bool __fastcall ext_006D5090(void* self, void* edx_unused, void* value); // Scene3ds::removeValueIfPresent_006D5090

extern bool __fastcall fn_00764670(void* self, void* edx_unused, void* arg0) {
    void* obj = ext_006C3030(arg0);
    using Vfn0 = int32_t (__thiscall*)(void*);

    auto vcall0 = [](void* p) -> int32_t {
        void** vtable = *reinterpret_cast<void***>(p);
        return reinterpret_cast<Vfn0>(vtable[0])(p);
    };

    if (vcall0(obj) != 5 && vcall0(obj) != 6) {
        if (vcall0(obj) != 4 || lift_field<uint8_t>(self, 0x14c) != 1) {
            return false;
        }
    }

    void* mgr = lift_field<void*>(self, 0x04);
    void* item = ext_006D3D70(mgr);
    ext_007294F0(item, nullptr, arg0);
    ext_006D5090(lift_field<void*>(self, 0x04), nullptr, item);
    return true;
}
} // namespace lift_00764670

// [0x00760700] sub_00760700 (1488 bytes)
namespace lift_00760700 {
extern void* ext_00714570(void* self); // InitAndReturnSelf
extern void ext_008BCCEB();
extern uint8_t ext_007180D0(void* self); // getField_0x1DC
extern uint8_t ext_007180F0(void* self); // getField_0x1DD
extern void* ext_006D3D70(void* self); // Scene3ds::appendVirtualResultToArray_006D3D70
extern void* ext_00729730(void* self, void* src, uint8_t transpose_grid, uint8_t remap_indices); // FbxExporter::cloneObjectWithGrid
extern bool ext_006D5090(void* self, uint32_t value); // Scene3ds::removeValueIfPresent_006D5090
extern void ext_0070E390(void* self, void* arg); // FbxExporter::scalarDeletingDestructor
extern int32_t ext_006D7A90(void* self); // getField_0x28
extern void ext_007275F0(void* self, const char* name); // serializeStringRecord_007275F0
extern void ext_007279A0(void* self, const char* str); // writeString_007279A0
extern void ext_007283B0(void* self); // conditionalRefresh_007283B0
extern uint8_t ext_0075D520(void* self, void* arg0); // serializeAllSections_0075D520
extern void ext_00727C80(void* self, int32_t val); // writeInt32_00727C80
extern uintptr_t ext_006DEEC0(void* self); // getField_0x38
extern void ext_00727FE0(void* self, double val); // writeDouble_00727FE0
extern int32_t ext_00718030(void* self); // computeSpanEndA
extern int32_t ext_00718060(void* self); // computeSpanEndB
extern int32_t ext_006FD980(void* self, int32_t arg1); // countClampedUniqueElements
extern void ext_006D80A0(void* self); // noop

extern const char mem_00AA8E24[];
extern const char mem_00AAC46C[];
extern const char mem_00AAE328[];
extern const char mem_00AAE2C0[];
extern const char mem_00AAE31C[];
extern const char mem_00AAE2AC[];
extern const char mem_00AAE2B8[];
extern const char mem_00AAE314[];
extern const char mem_00AAE308[];
extern const char mem_00AAE300[];
extern const char mem_00AAE2F8[];
extern const char mem_00AAE2A4[];
extern const char mem_00AAE21C[];
extern const char mem_00AAE1D4[];
extern const char mem_00AAE190[];
extern const char mem_00AAE14C[];
extern const char mem_00AADC04[];

// @name serializeMeshGridAndTransform_00760700
// @summary Optionally clones/remaps `other`, transforms its vertices, and serializes grid dimensions, indices, and attributes to the stream at this+0xAC+4.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xac
bool fn_00760700(void* self, void* other) {
    (void)&ext_008BCCEB;
    alignas(8) unsigned char mat[0x80] = {};

    auto ld = [&mat](std::size_t off) {
        double d;
        std::memcpy(&d, mat + off, sizeof d);
        return d;
    };

    ext_00714570(mat);

    void* target = other;
    if (ext_007180D0(other) != 0 || ext_007180F0(other) != 0) {
        void* mgr = lift_field<void*>(self, 0x04);
        void* tmp = ext_006D3D70(mgr);
        uint8_t f0 = ext_007180F0(other);
        uint8_t f1 = ext_007180D0(other);
        target = ext_00729730(tmp, other, f1, f0);
        ext_006D5090(lift_field<void*>(self, 0x04), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)));
    }

    ext_0070E390(target, mat);

    if (ext_006D7A90(target) != 0) {
        auto stream = [&]() -> void* {
            return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        };

        void* s = stream();
        ext_007275F0(s, mem_00AA8E24);
        ext_007279A0(s, mem_00AAC46C);
        ext_007283B0(s);

        ext_0075D520(self, target);

        s = stream();
        ext_007275F0(s, mem_00AAE328);
        ext_00727C80(s, 0x64);
        ext_007283B0(s);

        ext_007275F0(stream(), mem_00AAE2C0);
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1D8));
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1B8));
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1BC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE31C);
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1A8));
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1AC));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2AC);
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1B0));
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1B4));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2B8);
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1B8));
        ext_00727C80(stream(), lift_field<int32_t>(target, 0x1BC));
        ext_007283B0(stream());

        auto writeMode = [&](int32_t mode) {
            const char* str = (mode == 0) ? mem_00AAE308 : (mode == 1 ? mem_00AAE300 : mem_00AAE2F8);
            ext_007279A0(stream(), str);
        };

        ext_007275F0(stream(), mem_00AAE314);
        writeMode(lift_field<int32_t>(target, 0x1C0));
        writeMode(lift_field<int32_t>(target, 0x1C4));
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE2A4);
        for (int32_t i = 0; i < ext_006D7A90(target); ++i) {
            const uint8_t* base = reinterpret_cast<const uint8_t*>(ext_006DEEC0(target)) + static_cast<std::size_t>(i) * 0x20;
            double x, y, z;
            std::memcpy(&x, base, sizeof x);
            std::memcpy(&y, base + 8, sizeof y);
            std::memcpy(&z, base + 16, sizeof z);

            double tx = ld(0x40) * z + ld(0x20) * y + ld(0x00) * x + ld(0x60);
            double ty = ld(0x48) * z + ld(0x28) * y + ld(0x08) * x + ld(0x68);
            double tz = ld(0x50) * z + ld(0x30) * y + ld(0x10) * x + ld(0x70);

            ext_00727FE0(stream(), tx);
            ext_00727FE0(stream(), ty);
            ext_00727FE0(stream(), tz);
            ext_00727FE0(stream(), 1.0);
        }
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE21C);
        for (int32_t i = 0; i < lift_field<int32_t>(target, 0x1B0); ++i) {
            const int32_t* arr = lift_field<const int32_t*>(target, 0x1D0);
            ext_00727C80(stream(), arr[i]);
        }
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE1D4);
        for (int32_t i = 0; i < lift_field<int32_t>(target, 0x1B4); ++i) {
            const int32_t* arr = lift_field<const int32_t*>(target, 0x1D4);
            ext_00727C80(stream(), arr[i]);
        }
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE190);
        int32_t n1 = ext_00718030(other);
        for (int32_t i = 0; i < n1; ++i) {
            const double* arr = lift_field<const double*>(target, 0x1C8);
            ext_00727FE0(stream(), arr[i]);
        }
        ext_007283B0(stream());

        ext_007275F0(stream(), mem_00AAE14C);
        int32_t n2 = ext_00718060(other);
        for (int32_t i = 0; i < n2; ++i) {
            const double* arr = lift_field<const double*>(target, 0x1CC);
            ext_00727FE0(stream(), arr[i]);
        }
        ext_007283B0(stream());

        int32_t trailing = ext_006FD980(target, 0);
        s = stream();
        ext_007275F0(s, mem_00AADC04);
        ext_00727C80(s, trailing);
        ext_007283B0(s);
    }

    if (ext_007180D0(other) != 0 || ext_007180F0(other) != 0) {
        void* mgr = lift_field<void*>(self, 0x04);
        auto vtbl = *reinterpret_cast<void***>(mgr);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0x78 / 4])(mgr, target);
    }

    ext_006D80A0(mat);
    return true;
}
} // namespace lift_00760700

// [0x00767610]
namespace lift_00767610 {
// @name Scene3ds::BuildMeshFromObject
// @class Scene3ds
// @summary Converts an internal geometry object into a 3DS mesh structure with transformed vertices, UVs, faces, smoothing groups, and material assignments.
// @field Scene3ds +0x04 void* subobject
// @field Scene3ds +0xAC uint8_t hasUVs
// @field Scene3ds +0xAD uint8_t hasMaterials
// @field Scene3ds +0xB3 uint8_t rebuildSubobjects
// @field Scene3ds +0xBC void* scene3dsHandle
// @field Scene3ds +0xD0 int32_t meshCounter

struct Vec32 {
    uint32_t w[8];
};

struct DynArray {
    int32_t count;      // +0x00
    int32_t capacity;   // +0x04
    int32_t elemSize;   // +0x08
    int32_t growBy;     // +0x0C
    void* data;         // +0x10
};

void __thiscall ext_006D2370(void* self);
void* __thiscall ext_0077FAB0(void* self);
void __thiscall ext_006D80A0(void* self);
int32_t __thiscall ext_006FD480(void* self, int32_t arg1);
int32_t __thiscall ext_006D86F0(void* self);
void* __thiscall ext_00771560(void* self, void* src);
void* __thiscall ext_006D82F0(void* self, void* src);
int32_t __thiscall ext_006D7AA0(void* self);
int32_t __thiscall ext_006D81F0(void* self);
int32_t __thiscall ext_006D7A90(void* self);
int32_t __thiscall ext_006D8210(void* self, int32_t index);
void __cdecl ext_007AD1C0(void** out_obj, uint16_t arg1, uint16_t arg2, uint32_t flags);
void* __thiscall ext_006D2390(void* self, void* arg1);
void __thiscall ext_0076AD20(void* self, void* dst, Vec32 a);
double* __thiscall ext_0076ADB0(void* self, double* out, Vec32 a);
void __thiscall ext_0076B150(void* self, void* dst, Vec32 a);
void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ);
void* __cdecl ext_006C81A0(void* dst, const void* src, const void* scale);
int32_t __thiscall ext_006DEEC0(void* self);
int32_t __thiscall ext_006D8520(void* self);
void* __thiscall ext_006D23F0(void* self, uint32_t index);
void* __thiscall ext_007873F0(void* self, void* src);
void* __thiscall ext_00714570(void* self);
void* __thiscall ext_0074AE20(void* self, const void* src);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
int32_t __thiscall ext_006FD980(void* self, int32_t arg1);
void* __thiscall ext_006D37E0(void* self, uint32_t arg);
void* __thiscall ext_0077FB40(void* self);
void __thiscall ext_0077FC70(void* self, double a, double b, double c, double d);
void __thiscall ext_0070C010(void* self, Vec32 a);
void __thiscall ext_0070C0E0(void* self, Vec32 a);
void __thiscall ext_0070C1B0(void* self, Vec32 a);
int32_t __thiscall ext_006FDB00(void* self, int32_t key, int32_t n);
int32_t __thiscall ext_006FDF30(void* self, int32_t index);
void* __cdecl ext_006A5C62(uint32_t size);
void __thiscall ext_006D2300(void* self, uint32_t n);
int32_t __thiscall ext_006D8680(void* self);
void* __thiscall ext_006FDF70(void* self, int32_t idx);
int32_t __thiscall ext_00715550(void* self);
void __thiscall ext_006D2250(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
int32_t __thiscall ext_006D8240(void* self, int32_t index, int32_t sub);
int32_t __thiscall ext_006D8280(void* self, int32_t idx, int32_t sub);
int32_t __thiscall ext_006D86C0(void* self);
int32_t __thiscall ext_006D8980(void* self);
void __cdecl ext_0078D1F0(int32_t* outIndices, int32_t vertexCount);
void* __thiscall ext_006D2630(const void* self, void* out, const void* other);
void* __thiscall ext_006D2720(const void* self, void* out, const void* rhs);
void __thiscall ext_006D29A0(void* self);
uint8_t __thiscall ext_006D2940(const void* self, const void* other);
int32_t __thiscall ext_006FD600(void* self, int32_t key, int32_t n);
void __thiscall ext_006D2160(void* self);
int32_t __thiscall ext_006D2BD0(void* self, Vec32 args);
void __cdecl ext_007ACB50(void* obj, uint32_t flags);
void __cdecl ext_007AD100(void* obj, uint32_t idx, uint32_t count);
void* __cdecl ext_00769190(void* srcObj, void* mat, int32_t a, int32_t b, int32_t c);
void __cdecl ext_007A4C40(void* scene, void* mat);
void __cdecl ext_007A3410(void* ptr);
void __cdecl ext_006A5C5C(void* ptr);
extern char* (__cdecl *mem_009252D0)(char* dst, const char* src, size_t n);

void* __thiscall fn_00767610(void* self, void* srcObj, Vec32 arg1, Vec32 arg2, Vec32 arg3, const char* name) {
    uint8_t vecA[32];
    uint8_t vecB[32];
    uint8_t vecC[32];
    uint8_t vecD[32];
    uint8_t vecE[32];
    uint8_t quatOrMat[32];

    ext_006D2370(vecA);
    ext_006D2370(vecB);
    ext_006D2370(vecC);
    ext_006D2370(vecD);
    ext_006D2370(vecE);
    ext_0077FAB0(quatOrMat);

    double minU = 0.0;
    double minV = 0.0;
    double rangeU = 1.0;
    double rangeV = 1.0;

    if (!srcObj) {
        ext_006D80A0(quatOrMat);
        ext_006D80A0(vecE);
        ext_006D80A0(vecD);
        ext_006D80A0(vecC);
        ext_006D80A0(vecB);
        ext_006D80A0(vecA);
        ext_006D80A0(&arg1);
        ext_006D80A0(&arg2);
        ext_006D80A0(&arg3);
        return nullptr;
    }

    void* outObj = nullptr;
    int32_t totalTriCount = 0;
    bool hasUVs = false;

    if (lift_field<uint8_t>(self, 0xAC) != 0 && ext_006FD480(srcObj, 0) != 0) {
        hasUVs = true;
        if (ext_006D86F0(srcObj) == 2 && lift_field<uint8_t>(self, 0xB3) != 0) {
            void* rebuilt = ext_00771560(self, srcObj);
            ext_006D82F0(srcObj, rebuilt);
        }
    }

    int32_t normalsBase = ext_006D7AA0(srcObj);
    int32_t faceCount = ext_006D81F0(srcObj);
    int32_t vertCount = ext_006D7A90(srcObj);

    if (faceCount == 0 || vertCount == 0) {
        ext_006D80A0(quatOrMat);
        ext_006D80A0(vecE);
        ext_006D80A0(vecD);
        ext_006D80A0(vecC);
        ext_006D80A0(vecB);
        ext_006D80A0(vecA);
        ext_006D80A0(&arg1);
        ext_006D80A0(&arg2);
        ext_006D80A0(&arg3);
        return nullptr;
    }

    lift_field<int32_t>(self, 0xD0) += 1;
    for (int32_t i = 0; i < faceCount; ++i) {
        totalTriCount += ext_006D8210(srcObj, i) - 2;
    }

    ext_007AD1C0(&outObj, static_cast<uint16_t>(vertCount), static_cast<uint16_t>(totalTriCount), 0xFFFF);

    char* outName = static_cast<char*>(outObj);
    outName[10] = '\0';
    size_t nameLen = std::strlen(name);
    if (nameLen < 10) {
        std::memcpy(outName, name, nameLen + 1);
    } else {
        mem_009252D0(outName, name, 10);
        outName[10] = '\0';
    }

    for (int32_t off = 0x84; off < 0xB4; off += 4) {
        lift_field<uint32_t>(outObj, off) = 0;
    }
    lift_field<float>(outObj, 0x84) = 1.0f;
    lift_field<float>(outObj, 0x94) = 1.0f;
    lift_field<float>(outObj, 0xA4) = 1.0f;

    Vec32 tmpArg;
    ext_006D2390(&tmpArg, &arg1);
    double posVec[3];
    ext_0076AD20(self, posVec, tmpArg);

    ext_006D2390(&tmpArg, &arg2);
    double rotDeg[3];
    ext_0076ADB0(self, rotDeg, tmpArg);

    ext_006D2390(&tmpArg, &arg3);
    double scaleVec[3];
    ext_0076B150(self, scaleVec, tmpArg);

    double rotMat[12];
    ext_006C4340(rotMat, rotDeg[0], rotDeg[1], rotDeg[2]);
    ext_006C81A0(rotMat, rotMat, scaleVec);

    // Store transposed 3x3 + translation into outObj + 0x84..0xB0
    double* matPtr = rotMat;
    for (int32_t i = 0; i < 12; ++i) {
        int32_t row = i / 3;
        int32_t col = i % 3;
        lift_field<float>(outObj, 0x84 + i * 4) = static_cast<float>(matPtr[row * 4 + col]);
    }
    // Wait: in assembly, posVec was copied into rotMat[3], rotMat[7], rotMat[11]?
    // Actually lines 316-328:
    // esp+0x198..0x1a8 is posVec[0..2], copied to esp+0x338..0x340 and esp+0x31c..0x324.
    // Let's check: esp+0x2b0 + 8*eax where eax = col + 4*row.
    // Wait: esp+0x2c4 is rotMat! esp+0x2b0 + 0x14 = esp+0x2c4.
    // So esp+0x2c4 is rotMat[0], and esp+0x31c is rotMat[11]? No, 0x31c - 0x2c4 = 0x58 = 88 bytes = 11 doubles.
    // Yes! rotMat[3], rotMat[7], rotMat[11] are at offsets +0x18, +0x38, +0x58 from rotMat!

    int32_t srcVertsBase = ext_006DEEC0(srcObj);
    int32_t uvBase = 0;

    if (hasUVs) {
        lift_field<uint16_t>(outObj, 0x20) = static_cast<uint16_t>(vertCount);
        int32_t uvMode = ext_006D86F0(srcObj);
        if (uvMode == 1) {
            uvBase = ext_006D8520(srcObj);
        } else if (ext_006D86F0(srcObj) == 4) {
            double* p0 = static_cast<double*>(ext_006D23F0(reinterpret_cast<void*>(srcVertsBase), 0));
            minU = p0[0];
            double maxU = p0[0];
            double* p1 = static_cast<double*>(ext_006D23F0(reinterpret_cast<void*>(srcVertsBase), 1));
            minV = p1[0];
            double maxV = p1[0];

            for (int32_t i = 1; i < vertCount; ++i) {
                void* v = reinterpret_cast<void*>(srcVertsBase + i * 0x20);
                double u = *static_cast<double*>(ext_006D23F0(v, 0));
                if (u < minU) minU = u;
                if (u > maxU) maxU = u;
                double w = *static_cast<double*>(ext_006D23F0(v, 1));
                if (w < minV) minV = w;
                if (w > maxV) maxV = w;
            }
            rangeU = maxU - minU;
            rangeV = maxV - minV;
        }
    }

    // Transform vertices
    uint8_t xformMat[0x60];
    for (int32_t i = 0; i < vertCount; ++i) {
        ext_007873F0(vecB, reinterpret_cast<void*>(srcVertsBase + i * 0x20));
        ext_00714570(xformMat);
        double a2_0 = *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(&arg2) + 0);
        double a2_1 = *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(&arg2) + 8);
        double a2_2 = *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(&arg2) + 16);
        ext_006C4340(xformMat + 0x10, a2_0, a2_1, a2_2);
        ext_006C81A0(xformMat + 0x10, xformMat + 0x10, &arg3);

        double* vb = reinterpret_cast<double*>(vecB);
        double* xm = reinterpret_cast<double*>(xformMat + 0x10);
        double* a1 = reinterpret_cast<double*>(&arg1);

        double tx = vb[0] * xm[0] + vb[1] * xm[4] + vb[2] * xm[8] + a1[0];
        double ty = vb[0] * xm[1] + vb[1] * xm[5] + vb[2] * xm[9] + a1[1];
        double tz = vb[0] * xm[2] + vb[1] * xm[6] + vb[2] * xm[10] + a1[2];

        vb[0] = tx;
        vb[1] = ty;
        vb[2] = tz;

        double* va = reinterpret_cast<double*>(vecA);
        va[0] = tx;
        va[1] = -tz;
        va[2] = ty;

        float* outVerts = lift_field<float*>(outObj, 0x14);
        outVerts[i * 3 + 0] = static_cast<float>(va[0]);
        outVerts[i * 3 + 1] = static_cast<float>(va[1]);
        outVerts[i * 3 + 2] = static_cast<float>(va[2]);

        if (hasUVs) {
            float* outUVs = lift_field<float*>(outObj, 0x24);
            if (uvBase != 0) {
                ext_0074AE20(quatOrMat, reinterpret_cast<void*>(uvBase + i * 0x10));
                outUVs[i * 2 + 0] = static_cast<float>(*static_cast<double*>(ext_006D23F0(quatOrMat, 0)));
                outUVs[i * 2 + 1] = static_cast<float>(*static_cast<double*>(ext_006D23F0(quatOrMat, 1)));
            } else if (ext_006D86F0(srcObj) == 4) {
                outUVs[i * 2 + 0] = static_cast<float>((vb[0] - minU) / rangeU);
                outUVs[i * 2 + 1] = static_cast<float>((vb[1] - minV) / rangeV);
            } else {
                outUVs[i * 2 + 0] = 0.0f;
                outUVs[i * 2 + 1] = 0.0f;
            }
        }
        ext_006D80A0(xformMat);
    }

    DynArray arrMatKeys, arr1, arr2, arr3, arr4;
    ext_006D2130(&arrMatKeys, 0x10, 4);
    ext_006D2130(&arr1, 0x10, 4);
    ext_006D2130(&arr2, 0x10, 4);
    ext_006D2130(&arr3, 0x10, 4);
    ext_006D2130(&arr4, 0x10, 4);

    if (ext_006FD980(srcObj, 0) == 0 && ext_006FD480(srcObj, 0) > 0) {
        void* found = ext_006D37E0(lift_field<void*>(self, 0x04), 0x00AA8CB0);
        uint8_t colorVec[32];
        ext_0077FB40(colorVec);
        uint8_t tmpColor[32];
        ext_0077FC70(tmpColor, 0.588, 0.588, 0.588, 1.0);
        Vec32 cArg;
        std::memcpy(&cArg, tmpColor, 32);
        ext_0070C010(found, cArg);
        ext_0070C0E0(found, cArg);
        ext_0077FC70(tmpColor, 0.0, 0.0, 0.0, 1.0);
        std::memcpy(&cArg, tmpColor, 32);
        ext_0070C1B0(found, cArg);
        ext_006FDB00(srcObj, static_cast<int32_t>(reinterpret_cast<uintptr_t>(found)), 0);
        ext_006D80A0(colorVec);
    }

    bool hasMaterials = false;
    if (lift_field<uint8_t>(self, 0xAD) != 0 && ext_006FD980(srcObj, 0) != 0) {
        hasMaterials = true;
    }
    bool hasMultiChannel = (ext_006FDF30(srcObj, 3) > 1 && ext_006FD480(srcObj, 0) > 1);

    int32_t*** matTriCounts = nullptr;
    if (hasMaterials) {
        int32_t numGroups = ext_006FD980(srcObj, 0);
        matTriCounts = static_cast<int32_t***>(ext_006A5C62(numGroups * 4));
        for (int32_t g = 0; g < numGroups; ++g) {
            int32_t maxM = ext_006FD480(srcObj, 0);
            matTriCounts[g] = static_cast<int32_t**>(ext_006A5C62((maxM + 1) * 4));
            for (int32_t m = 0; m <= maxM; ++m) {
                matTriCounts[g][m] = static_cast<int32_t*>(ext_006A5C62((maxM + 1) * 4));
                for (int32_t k = 0; k <= maxM; ++k) {
                    matTriCounts[g][m][k] = 0;
                }
            }
        }
    }

    ext_006D2300(&arr1, totalTriCount);
    int32_t matVal = ext_006D8680(srcObj);

    DynArray arrA0, arr108;
    if (hasMultiChannel) {
        void* sub0 = ext_006FDF70(srcObj, 0);
        uint8_t* p0 = reinterpret_cast<uint8_t*>(ext_00715550(sub0)) + 0x20;
        ext_006D2250(&arrA0);
        arrA0.elemSize = lift_field<int32_t>(p0, 8);
        int32_t cnt0 = lift_field<int32_t>(p0, 0);
        int32_t* data0 = lift_field<int32_t*>(p0, 0x10);
        for (int32_t i = 0; i < cnt0; ++i) {
            ext_006D2170(&arrA0, arrA0.count, &data0[i]);
        }

        void* sub1 = ext_006FDF70(srcObj, 1);
        uint8_t* p1 = reinterpret_cast<uint8_t*>(ext_00715550(sub1));
        ext_006D2250(&arr108);
        arr108.elemSize = lift_field<int32_t>(p1, 0x28);
        int32_t cnt1 = lift_field<int32_t>(p1, 0x20);
        int32_t* data1 = lift_field<int32_t*>(p1, 0x30);
        for (int32_t i = 0; i < cnt1; ++i) {
            ext_006D2170(&arr108, arr108.count, &data1[i]);
        }
    } else {
        void* sub0 = ext_006FDF70(srcObj, 0);
        uint8_t* p0 = reinterpret_cast<uint8_t*>(ext_00715550(sub0));
        ext_006D2250(&arrA0);
        arrA0.elemSize = lift_field<int32_t>(p0, 0x28);
        int32_t cnt0 = lift_field<int32_t>(p0, 0x20);
        int32_t* data0 = lift_field<int32_t*>(p0, 0x30);
        for (int32_t i = 0; i < cnt0; ++i) {
            ext_006D2170(&arrA0, arrA0.count, &data0[i]);
        }
    }

    ext_006D2300(&arr3, totalTriCount);
    ext_006D2300(&arr4, totalTriCount);

    int32_t triIdx = 0;
    int32_t smoothBit = 2;

    for (int32_t f = 0; f < faceCount; ++f) {
        int32_t fVertCount = ext_006D8210(srcObj, f);
        DynArray triIndices;
        ext_006D2130(&triIndices, 0x10, 4);
        ext_006D2300(&triIndices, (fVertCount - 2) * 3);

        DynArray faceVerts;
        ext_006D2130(&faceVerts, 0x10, 4);
        ext_006D2300(&faceVerts, fVertCount);

        int32_t* fvData = static_cast<int32_t*>(faceVerts.data);
        for (int32_t v = 0; v < fVertCount; ++v) {
            int32_t vIdx = ext_006D8240(srcObj, f, v);
            fvData[v] = vIdx;
            if (ext_006D86F0(srcObj) == 2) {
                int32_t uvIdx = ext_006D8280(srcObj, f, v);
                int32_t uvBase2 = ext_006D8520(srcObj);
                ext_0074AE20(quatOrMat, reinterpret_cast<void*>(uvBase2 + uvIdx * 0x10));
                float* outUVs = lift_field<float*>(outObj, 0x24);
                outUVs[vIdx * 2 + 0] = static_cast<float>(*static_cast<double*>(ext_006D23F0(quatOrMat, 0)));
                outUVs[vIdx * 2 + 1] = static_cast<float>(*static_cast<double*>(ext_006D23F0(quatOrMat, 1)));
            }
        }

        int32_t curMat = 0;
        if (hasMaterials) {
            int32_t gMode = ext_006D86C0(srcObj);
            if (gMode == 4) {
                curMat = matVal ? *reinterpret_cast<int32_t*>(matVal) : 0;
            } else if (gMode == 3) {
                curMat = reinterpret_cast<int32_t*>(matVal)[f];
            } else {
                curMat = reinterpret_cast<int32_t*>(matVal)[fvData[0]];
            }
        }

        int32_t ch0 = 0;
        int32_t ch1 = 0;
        if (hasUVs) {
            int32_t uMode = ext_006D8980(srcObj);
            int32_t* d0 = static_cast<int32_t*>(arrA0.data);
            int32_t* d1 = static_cast<int32_t*>(arr108.data);
            if (uMode == 4) {
                if (arrA0.count != 0) ch0 = d0[0];
                if (hasMultiChannel) ch1 = d1[0];
            } else if (uMode == 3) {
                ch0 = d0[f];
                if (hasMultiChannel) {
                    ch1 = ch0;
                    ch0 = d1[f];
                }
            } else {
                ch0 = d0[fvData[0]];
                if (hasMultiChannel) ch1 = d1[fvData[0]];
            }
        }

        int32_t* tiData = static_cast<int32_t*>(triIndices.data);
        ext_0078D1F0(tiData, fVertCount);

        for (int32_t t = 0; t < fVertCount - 2; ++t) {
            int32_t i0 = tiData[t * 3 + 0];
            int32_t i1 = tiData[t * 3 + 1];
            int32_t i2 = tiData[t * 3 + 2];

            uint16_t* outFaces = lift_field<uint16_t*>(outObj, 0xB8);
            outFaces[triIdx * 4 + 0] = static_cast<uint16_t>(fvData[i0]);
            outFaces[triIdx * 4 + 1] = static_cast<uint16_t>(fvData[i1]);
            outFaces[triIdx * 4 + 2] = static_cast<uint16_t>(fvData[i2]);
            outFaces[triIdx * 4 + 3] = 7;

            uint8_t tmpOut1[32], tmpOut2[32], tmpCross[32];
            ext_006D2630(reinterpret_cast<void*>(normalsBase + fvData[i0] * 0x20), tmpOut1,
                         reinterpret_cast<void*>(normalsBase + fvData[i1] * 0x20));
            ext_007873F0(vecD, tmpOut1);
            ext_006D80A0(tmpOut1);

            ext_006D2630(reinterpret_cast<void*>(normalsBase + fvData[i2] * 0x20), tmpOut2,
                         reinterpret_cast<void*>(normalsBase + fvData[i1] * 0x20));
            ext_007873F0(vecE, tmpOut2);
            ext_006D80A0(tmpOut2);

            ext_006D2720(vecE, tmpCross, vecD);
            ext_007873F0(vecC, tmpCross);
            ext_006D80A0(tmpCross);
            ext_006D29A0(vecC);

            uint32_t* smoothPtr = lift_field<uint32_t*>(outObj, 0xBC);
            if (normalsBase != 0 &&
                ext_006D2940(vecC, reinterpret_cast<void*>(normalsBase + fvData[i0] * 0x20)) &&
                ext_006D2940(vecC, reinterpret_cast<void*>(normalsBase + fvData[i1] * 0x20)) &&
                ext_006D2940(vecC, reinterpret_cast<void*>(normalsBase + fvData[i2] * 0x20))) {
                smoothBit <<= 1;
                if (smoothBit == 0) smoothBit = 2;
                smoothPtr[triIdx] = smoothBit;
                smoothBit <<= 1;
                if (smoothBit == 0) smoothBit = 2;
            } else {
                smoothPtr[triIdx] = 1;
            }

            if (hasMaterials) {
                static_cast<int32_t*>(arr1.data)[triIdx] = curMat;
                static_cast<int32_t*>(arr2.data)[triIdx] = ch0;
                static_cast<int32_t*>(arr3.data)[triIdx] = ch1;

                if (ext_006FD600(srcObj, ch0, 0) != 0) {
                    if (ext_006FD600(srcObj, ch1, 0) != 0) {
                        matTriCounts[curMat][ch0][ch1] += 1;
                    } else {
                        int32_t maxM = ext_006FD480(srcObj, 0);
                        matTriCounts[curMat][ch0][maxM] += 1;
                        static_cast<int32_t*>(arr4.data)[triIdx] = -1;
                    }
                } else {
                    if (ext_006FD600(srcObj, ch1, 0) != 0) {
                        int32_t maxM = ext_006FD480(srcObj, 0);
                        matTriCounts[curMat][ch1][maxM] += 1;
                        static_cast<int32_t*>(arr2.data)[triIdx] = ch1;
                        static_cast<int32_t*>(arr4.data)[triIdx] = -1;
                    } else {
                        int32_t maxM = ext_006FD480(srcObj, 0);
                        matTriCounts[curMat][maxM][maxM] += 1;
                        static_cast<int32_t*>(arr2.data)[triIdx] = -1;
                        static_cast<int32_t*>(arr4.data)[triIdx] = -1;
                    }
                }
            }
            ++triIdx;
        }

        ext_006D2160(&faceVerts);
        ext_006D2160(&triIndices);
    }

    if (hasMaterials) {
        DynArray matEntries;
        ext_006D2130(&matEntries, 0x10, 0x20);
        uint8_t tmpEntry[32];
        ext_006D2370(tmpEntry);

        int32_t numGroups = ext_006FD980(srcObj, 0);
        int32_t entryCount = 0;
        for (int32_t g = 0; g < numGroups; ++g) {
            int32_t maxM = ext_006FD480(srcObj, 0);
            for (int32_t m = 0; m <= maxM; ++m) {
                for (int32_t k = 0; k <= maxM; ++k) {
                    if (matTriCounts[g][m][k] > 0) {
                        ++entryCount;
                        *static_cast<double*>(ext_006D23F0(tmpEntry, 0)) = static_cast<double>(g);
                        *static_cast<double*>(ext_006D23F0(tmpEntry, 1)) = static_cast<double>(m);
                        *static_cast<double*>(ext_006D23F0(tmpEntry, 2)) = static_cast<double>(k);
                        Vec32 eArg;
                        ext_006D2390(&eArg, tmpEntry);
                        ext_006D2BD0(&matEntries, eArg);
                    }
                }
            }
        }

        lift_field<uint16_t>(outObj, 0x128) = static_cast<uint16_t>(entryCount);
        ext_007ACB50(outObj, 0xFFF);

        for (int32_t e = 0; e < entryCount; ++e) {
            uint8_t* ent = static_cast<uint8_t*>(matEntries.data) + e * 32;
            int32_t g = static_cast<int32_t>(*static_cast<double*>(ext_006D23F0(ent, 0)));
            int32_t m = static_cast<int32_t>(*static_cast<double*>(ext_006D23F0(ent, 1)));
            int32_t k = static_cast<int32_t>(*static_cast<double*>(ext_006D23F0(ent, 2)));
            int32_t cnt = matTriCounts[g][m][k];
            ext_007AD100(outObj, e, cnt);

            uint8_t* matTable = lift_field<uint8_t*>(outObj, 0x12C);
            *reinterpret_cast<uint16_t*>(matTable + e * 0x18 + 0x12) = static_cast<uint16_t>(cnt);

            void* matDesc = ext_00769190(srcObj, ent, g, m, k);
            char* matName = static_cast<char*>(matDesc);
            char* dstMatName = reinterpret_cast<char*>(matTable + e * 0x18);
            size_t mLen = std::strlen(matName);
            if (mLen < 15) {
                std::memcpy(dstMatName, matName, mLen + 1);
            } else {
                mem_009252D0(dstMatName, matName, 15);
                dstMatName[15] = '\0';
            }

            ext_007A4C40(lift_field<void*>(self, 0xBC), matDesc);
            ext_007A3410(matDesc);
        }

        for (int32_t e = 0; e < entryCount; ++e) {
            uint8_t* ent = static_cast<uint8_t*>(matEntries.data) + e * 32;
            int32_t outIdx = 0;
            for (int32_t t = 0; t < totalTriCount; ++t) {
                if (static_cast<double>(static_cast<int32_t*>(arr1.data)[t]) == *static_cast<double*>(ext_006D23F0(ent, 0))) {
                    int32_t a2v = static_cast<int32_t*>(arr2.data)[t];
                    if (static_cast<double>(a2v) == *static_cast<double*>(ext_006D23F0(ent, 1)) ||
                        (a2v == -1 && static_cast<double>(ext_006FD480(srcObj, 0)) == *static_cast<double*>(ext_006D23F0(ent, 1)))) {
                        int32_t a4v = static_cast<int32_t*>(arr4.data)[t];
                        if (static_cast<double>(a4v) == *static_cast<double*>(ext_006D23F0(ent, 2)) ||
                            (a4v == -1 && static_cast<double>(ext_006FD480(srcObj, 0)) == *static_cast<double*>(ext_006D23F0(ent, 2)))) {
                            uint8_t* matTable = lift_field<uint8_t*>(outObj, 0x12C);
                            uint16_t* faceList = *reinterpret_cast<uint16_t**>(matTable + e * 0x18 + 0x14);
                            faceList[outIdx++] = static_cast<uint16_t>(t);
                        }
                    }
                }
            }
        }

        ext_006D80A0(tmpEntry);
        ext_006D2160(&matEntries);
    }

    lift_field<uint8_t>(outObj, 0x0F) = 1;
    if (hasMaterials) {
        int32_t numGroups = ext_006FD980(srcObj, 0);
        for (int32_t g = 0; g < numGroups; ++g) {
            int32_t maxM = ext_006FD480(srcObj, 0);
            for (int32_t m = 0; m <= maxM; ++m) {
                ext_006A5C5C(matTriCounts[g][m]);
            }
            ext_006A5C5C(matTriCounts[g]);
        }
        ext_006A5C5C(matTriCounts);
    }

    ext_006D2160(&arr4);
    ext_006D2160(&arr3);
    ext_006D2160(&arr108);
    ext_006D2160(&arrA0);
    ext_006D2160(&arr1);

    ext_006D80A0(quatOrMat);
    ext_006D80A0(vecE);
    ext_006D80A0(vecD);
    ext_006D80A0(vecC);
    ext_006D80A0(vecB);
    ext_006D80A0(vecA);
    ext_006D80A0(&arg1);
    ext_006D80A0(&arg2);
    ext_006D80A0(&arg3);
    return outObj;
}
} // namespace lift_00767610

// [0x007649B0]
namespace lift_007649B0 {
// @name ObjExporter::exportNode_007649B0
// @class ObjExporter
// @summary Exports a scene node's mesh geometry (vertices, UVs, normals, materials, and faces) to an OBJ file stream and optionally recurses into children.
// @field ObjExporter +0xac FILE* fileStream
// @field ObjExporter +0x14d uint8_t applySkinning
// @field ObjExporter +0x14e uint8_t forceExport
// @field ObjExporter +0x14f uint8_t exportDefaultMaterial
// @field ObjExporter +0x150 uint32_t vertexOffset
// @field ObjExporter +0x154 uint32_t texCoordOffset
// @field ObjExporter +0x158 void* defaultMaterial
// @field ObjExporter +0x15c uint32_t materialCount
// @field ObjExporter +0x16c void** materialTable
// @field ObjExporter +0x174 void* materialCache

extern uint8_t __fastcall ext_006C2ED0(void* self); // ObjExporter::HasNonZeroChildValue
extern void* __fastcall ext_006C3030(void* self); // getField_0x158
extern int32_t __fastcall ext_006D7A90(void* self); // getField_0x28
extern int32_t __fastcall ext_006D8550(void* self); // queryIntAt08ViaSubobject
extern int32_t __thiscall ext_006FD980(void* self, int32_t arg1); // countClampedUniqueElements
extern int32_t __thiscall ext_006FD480(void* self, int32_t arg1); // countClampedUniqueElements
extern int32_t __fastcall ext_006D81F0(void* self); // getField_0x1C4
extern int32_t __cdecl ext_006D86C0(void* self); // resolveAndReadDword
extern int32_t __cdecl ext_006D8980(void* self); // getValidatedMode
extern int32_t __cdecl ext_006D86F0(void* self); // GetNestedIntIfInRange
extern int32_t __fastcall ext_006D8680(void* self); // GetValueIfTypeOneOrTwo
extern int32_t __fastcall ext_006D8940(void* self); // GetGatedFieldValue
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern int32_t __fastcall ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
extern int32_t __fastcall ext_006D8520(void* self); // queryIntAt08ViaSubobject
extern void* __thiscall ext_006C3640(void* self, void* out, uint32_t index, uint8_t force); // ObjExporter::getEntryData_006C3640
extern void* __thiscall ext_006C3710(void* self, void* out, uint32_t index, uint8_t force); // ObjExporter::getEntryEulerAnglesDeg_006C3710
extern void* __thiscall ext_006C3C60(void* self, void* out, uint32_t index, uint8_t force); // ObjExporter::getEntryBasisSignedLengths_006C3C60
extern void* __thiscall ext_00715EB0(void* self, const void* translation, const void* eulerDegrees, const void* scale); // Matrix44d::Matrix44d
extern void* __thiscall ext_00717920(void* self, void* out); // Matrix4x3d::inverse
extern void* __thiscall ext_00717AD0(const void* self, void* out); // Matrix4d::transpose
extern void __cdecl ext_006D80A0(void); // noop
extern void* __thiscall ext_006BADC0(void* self, void* out); // stripVirtualCodePrefix_006BADC0
extern const char* __fastcall ext_006E7460(void* self); // getField_0x0
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_0070CF00(void* self); // getField_0x58
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void* __thiscall ext_006D2590(void* self, void* ret, const void* a); // Vec4d::addAndForwardToRet
extern void __thiscall ext_007873F0(void* self, const void* src); // copy8Ints
extern void __stdcall ext_00766040(void* self, void* node, void* obj, void* dst); // ObjExporter::blendWeightedVec4
extern void __thiscall ext_00773E10(void* self, void* mat, void* obj, void* dst); // ObjExporter::applySkinningTransforms_00773E10
extern void* __thiscall ext_006D2630(void* self, void* out, const void* other); // Vec4d::componentwiseDifference
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void* __thiscall ext_006D2390(void* self, const void* arg1); // ForwardArgToCalleeReturnThis
extern void* __thiscall ext_007177C0(void* self, void* dst, const void* in); // ObjExporter::transformVec3ByMatrixToDest
extern void* __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void* __thiscall ext_006FD600(void* self, int32_t idx, int32_t sub); // LookupIndexedValue_006FD600
extern uint32_t __fastcall ext_00702400(const void* self); // GetSubobjectByteField408
extern int32_t __thiscall ext_006D8210(void* self, int32_t index); // getRecordValueAtIndex
extern int32_t __thiscall ext_006D8240(void* self, int32_t index, int32_t sub); // descriptiveName (unknown class; two-level indexed table lookup)
extern int32_t __thiscall ext_006D8280(void* self, int32_t idx, int32_t sub); // LookupIndexedValue
extern void* __thiscall ext_00783840(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // ObjExporter::init4
extern int32_t __thiscall ext_006D89D0(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // forwardArgInsertIndex_006D89D0
extern void* __thiscall ext_0074F820(void* self, void* obj, uint32_t index); // ForwardIndexedElementToCallee
extern void __thiscall ext_006D29A0(void* self); // Vec3d::normalize
extern void* __thiscall ext_006FDD40(void* self, int32_t idx, int32_t sub); // ObjExporter::LookupIndexedValue
extern uint8_t __thiscall ext_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset); // replaceSubstring_006BA3D0
extern void* __thiscall ext_006E62C0(void* self, const char* s); // initAndAssignCString_006E62C0
extern int32_t __thiscall ext_007648F0(void* self, void* a, void* b); // ObjExporter::FindIndexOfKeyPair
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern const char* __fastcall ext_006E6340(void* self); // thisAdjustor_0x4C
extern void* __thiscall ext_00764190(void* self, const char* s, void* a2, void* a3); // ObjExporter::initFromCStringAndWords_00764190
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern bool __thiscall ext_00765AE0(void* self, const char* name, void* material, void* texture); // MaterialExporter::writeMaterial_00765AE0
extern void __thiscall ext_006DE460(void* self); // call_thunk_detachAndRelease
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, uint32_t index, uint8_t flag); // invokeIndexedChildEntry_006C28D0

    extern uint32_t mem_0092525C;

template <typename... Args>
static inline int call_fprintf(void* stream, const char* fmt, Args... args) {
    using FprintfFn = int(__cdecl*)(void*, const char*, ...);
    return reinterpret_cast<FprintfFn>(mem_0092525C)(stream, fmt, args...);
}

static void emitMaterialRef(void* self, void* matObj, void* texObj, bool replaceSlash) {
    uint8_t strBuf[0x5C];
    ext_006BADC0(matObj, strBuf);
    if (replaceSlash) {
        ext_006BA3D0(strBuf, (const char*)0x00AA9490, (const char*)0x00AAE738, 0);
    }
    const char* nameStr = ext_006E7460(strBuf);
    uint8_t matNameObj[0x60];
    ext_006E62C0(matNameObj + 4, nameStr);

    int32_t idx = ext_007648F0(self, matObj, texObj);
    void* entry = nullptr;
    if (idx < 0) {
        void* cache = lift_field<void*>(self, 0x174);
        using CacheFn = void(__thiscall*)(void*, void*);
        void** vtbl = lift_field<void**>(self, 0x174);
        reinterpret_cast<CacheFn>(vtbl[2])(&lift_field<void*>(self, 0x174), matNameObj);
        void* mem = ext_006A5C62(0x54);
        if (mem != nullptr) {
            const char* s = ext_006E6340(matNameObj + 4);
            entry = ext_00764190(mem, s, matObj, texObj);
        }
        int32_t matCount = lift_field<int32_t>(self, 0x15c);
        ext_006D2170(&lift_field<int32_t>(self, 0x15c), matCount, &entry);
        const char* entryName = ext_006E7460(reinterpret_cast<uint8_t*>(entry) + 8);
        ext_00765AE0(self, entryName, lift_field<void*>(entry, 0), lift_field<void*>(entry, 4));
    } else {
        void** table = lift_field<void**>(self, 0x16c);
        entry = table[idx];
    }

    const char* finalName = ext_006E7460(reinterpret_cast<uint8_t*>(entry) + 8);
    call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBC4, finalName);
    ext_006DE460(matNameObj);
    ext_006B9D70(strBuf);
}

extern void __thiscall fn_007649B0(void* self, void* node, uint8_t recursive) {
    if (ext_006C2ED0(node) == 1 || lift_field<uint8_t>(self, 0x14e) == 1) {
        void* mesh = ext_006C3030(node);
        if (mesh != nullptr) {
            using VFunc0 = int32_t(__thiscall*)(void*);
            void** vtbl = lift_field<void**>(mesh, 0);
            if (reinterpret_cast<VFunc0>(vtbl[0])(mesh) == 4) {
                int32_t numVerts = ext_006D7A90(mesh);
                int32_t numTexCoords = ext_006D8550(mesh);
                int32_t numMatSlots = ext_006FD980(mesh, 0);
                int32_t numTexSlots = ext_006FD480(mesh, 0);
                int32_t numGroups = ext_006D81F0(mesh);
                int32_t matMode = ext_006D86C0(mesh);
                int32_t texMode = ext_006D8980(mesh);
                int32_t uvIndexMode = ext_006D86F0(mesh);

                uint8_t hasAnySlot = 0;
                uint8_t allSlotsMode4 = 1;
                void* curMatObj = nullptr;
                void* curTexObj = nullptr;

                uint8_t* vertPtr = reinterpret_cast<uint8_t*>(ext_006D8680(mesh));
                uint8_t* groupPtr = reinterpret_cast<uint8_t*>(ext_006D8940(mesh));
                uint8_t* posBase = reinterpret_cast<uint8_t*>(ext_006DEEC0(mesh));
                uint8_t* normBase = reinterpret_cast<uint8_t*>(ext_006D7AA0(mesh));
                uint8_t* uvBase = reinterpret_cast<uint8_t*>(ext_006D8520(mesh));

                uint32_t baseVertOffset = lift_field<uint32_t>(self, 0x150);
                uint32_t baseTexOffset = lift_field<uint32_t>(self, 0x154);

                uint8_t transVec[0x20];
                uint8_t eulerVec[0x20];
                uint8_t scaleVec[0x20];
                uint8_t mat44[0x80];
                uint8_t matInv[0x80];
                uint8_t matTrans[0x80];

                ext_006C3640(node, transVec, 0, 0);
                ext_006C3710(node, eulerVec, 0, 0);
                ext_006C3C60(node, scaleVec, 0, 0);
                ext_00715EB0(mat44, transVec, eulerVec, scaleVec);
                ext_00717920(mat44, matInv);
                ext_00717AD0(matInv, matTrans);
                ext_006D80A0();

                uint8_t nameBuf[0x5C];
                ext_006BADC0(node, nameBuf);
                const char* nodeName = ext_006E7460(nameBuf);
                call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBFC, nodeName);
                ext_006B9D70(nameBuf);

                if ((ext_0070CF00(mesh) != 0 || ext_006CD320(mesh) != 0) && lift_field<uint8_t>(self, 0x14d) == 1) {
                    uint8_t arr[0x28];
                    ext_006D2130(arr, 0x10, 0x20);
                    *reinterpret_cast<void**>(arr + 0x14) = arr + 0x10;
                    ext_006D2300(arr, static_cast<uint32_t>(numVerts));

                    uint8_t* arrData = *reinterpret_cast<uint8_t**>(arr + 0x10);
                    for (int32_t i = 0; i < numVerts; ++i) {
                        uint8_t tmp[0x20];
                        void* res = ext_006D2590(posBase + i * 0x20, tmp, normBase + i * 0x20);
                        ext_007873F0(arrData + i * 0x20, res);
                        ext_006D80A0();
                    }
                    if (ext_0070CF00(mesh) != 0) {
                        ext_00766040(self, node, mesh, posBase);
                        ext_00766040(self, node, mesh, arrData);
                    }
                    if (ext_006CD320(mesh) != 0) {
                        ext_00773E10(self, mat44, mesh, posBase);
                        ext_00773E10(self, mat44, mesh, arrData);
                    }
                    for (int32_t i = 0; i < numVerts; ++i) {
                        uint8_t tmp[0x20];
                        void* res = ext_006D2630(arrData + i * 0x20, tmp, posBase + i * 0x20);
                        ext_007873F0(normBase + i * 0x20, res);
                        ext_006D80A0();
                    }
                    ext_006D2160(arr);
                }

                for (int32_t i = 0; i < numVerts; ++i) {
                    uint8_t vIn[0x20];
                    uint8_t vOut[0x20];
                    ext_006D2390(vIn, posBase + i * 0x20);
                    ext_007177C0(mat44, vOut, vIn);
                    double* d2 = reinterpret_cast<double*>(ext_006D23F0(vOut, 2));
                    double* d1 = reinterpret_cast<double*>(ext_006D23F0(vOut, 1));
                    double* d0 = reinterpret_cast<double*>(ext_006D23F0(vOut, 0));
                    call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBEC, *d0, *d1, *d2);
                    lift_field<uint32_t>(self, 0x150)++;
                    ext_006D80A0();
                    ext_006D80A0();
                }

                uint8_t uvSwap = 0;
                if (uvBase != nullptr) {
                    if (numTexSlots == 0) {
                        for (int32_t i = 0; i < numTexCoords; ++i) {
                            double* u1 = reinterpret_cast<double*>(ext_006D23F0(uvBase + i * 0x10, 1));
                            double* u0 = reinterpret_cast<double*>(ext_006D23F0(uvBase + i * 0x10, 0));
                            call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBE0, *u0, *u1);
                            lift_field<uint32_t>(self, 0x154)++;
                        }
                    } else if (texMode == 4) {
                        void* texObj = ext_006FD600(mesh, numTexSlots - 1, 0);
                        uint8_t flip = static_cast<uint8_t>(ext_00702400(texObj));
                        for (int32_t i = 0; i < numTexCoords; ++i) {
                            if (flip != 0) {
                                double* u0 = reinterpret_cast<double*>(ext_006D23F0(uvBase + i * 0x10, 0));
                                double* u1 = reinterpret_cast<double*>(ext_006D23F0(uvBase + i * 0x10, 1));
                                call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBE0, *u0, *u1);
                            } else {
                                double* u1 = reinterpret_cast<double*>(ext_006D23F0(uvBase + i * 0x10, 1));
                                double* u0 = reinterpret_cast<double*>(ext_006D23F0(uvBase + i * 0x10, 0));
                                call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBE0, *u0, *u1);
                            }
                            lift_field<uint32_t>(self, 0x154)++;
                        }
                    } else if (texMode == 3) {
                        uint8_t arr[0x28];
                        ext_006D2130(arr, 0x10, 0x10);
                        *reinterpret_cast<void**>(arr + 0x14) = arr + 0x10;
                        for (int32_t i = 0; i < numGroups; ++i) {
                            void* texObj = ext_006FD600(mesh, reinterpret_cast<int32_t*>(groupPtr)[i], 0);
                            uvSwap = static_cast<uint8_t>(ext_00702400(texObj));
                            int32_t cnt = ext_006D8210(mesh, i);
                            for (int32_t j = 0; j < cnt; ++j) {
                                int32_t idx = 0;
                                if (uvIndexMode == 1) {
                                    idx = ext_006D8240(mesh, i, j);
                                } else if (uvIndexMode == 2) {
                                    idx = ext_006D8280(mesh, i, j);
                                }
                                uint32_t elem[4];
                                if (uvSwap != 0) {
                                    uint32_t* p0 = reinterpret_cast<uint32_t*>(ext_006D23F0(uvBase + idx * 0x10, 0));
                                    uint32_t* p1 = reinterpret_cast<uint32_t*>(ext_006D23F0(uvBase + idx * 0x10, 1));
                                    ext_00783840(elem, p1[0], p1[1], p0[0], p0[1]);
                                } else {
                                    uint32_t* p1 = reinterpret_cast<uint32_t*>(ext_006D23F0(uvBase + idx * 0x10, 1));
                                    uint32_t* p0 = reinterpret_cast<uint32_t*>(ext_006D23F0(uvBase + idx * 0x10, 0));
                                    ext_00783840(elem, p0[0], p0[1], p1[0], p1[1]);
                                }
                                ext_006D89D0(arr + 0x10, elem[0], elem[1], elem[2], elem[3]);
                            }
                        }
                        int32_t arrCnt = *reinterpret_cast<int32_t*>(arr);
                        uvSwap = 1;
                        for (int32_t k = 0; k < arrCnt; ++k) {
                            uint8_t tmpA[0x20];
                            uint8_t tmpB[0x20];
                            void* a = ext_0074F820(arr, tmpA, static_cast<uint32_t>(k));
                            void* b = ext_0074F820(arr, tmpB, static_cast<uint32_t>(k));
                            double* u1 = reinterpret_cast<double*>(ext_006D23F0(a, 1));
                            double* u0 = reinterpret_cast<double*>(ext_006D23F0(b, 0));
                            call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBE0, *u0, *u1);
                            ext_006D80A0();
                            ext_006D80A0();
                            lift_field<uint32_t>(self, 0x154)++;
                        }
                        ext_006D2160(arr);
                    }
                }

                if (normBase != nullptr) {
                    for (int32_t i = 0; i < numVerts; ++i) {
                        uint8_t nIn[0x20];
                        uint8_t nOut[0x20];
                        ext_006D2390(nIn, normBase + i * 0x20);
                        ext_007177C0(matTrans, nOut, nIn);
                        ext_006D29A0(nOut);
                        double* d2 = reinterpret_cast<double*>(ext_006D23F0(nOut, 2));
                        double* d1 = reinterpret_cast<double*>(ext_006D23F0(nOut, 1));
                        double* d0 = reinterpret_cast<double*>(ext_006D23F0(nOut, 0));
                        call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBD0, *d0, *d1, *d2);
                        ext_006D80A0();
                        ext_006D80A0();
                    }
                }

                if (numMatSlots > 0 || numTexSlots > 0) {
                    hasAnySlot = 1;
                }
                if ((numMatSlots > 0 && matMode != 4) || (numTexSlots > 0 && texMode != 4)) {
                    allSlotsMode4 = 0;
                }

                if (hasAnySlot != 0 && allSlotsMode4 != 0) {
                    if (numTexSlots > 0) {
                        curTexObj = ext_006FD600(mesh, numTexSlots - 1, 0);
                    }
                    void* matObj = (numMatSlots > 0)
                        ? ext_006FDD40(mesh, numMatSlots - 1, 0)
                        : lift_field<void*>(self, 0x158);
                    curMatObj = matObj;
                    emitMaterialRef(self, matObj, curTexObj, true);
                } else if (lift_field<uint8_t>(self, 0x14f) != 0 && hasAnySlot == 0) {
                    void* matObj = lift_field<void*>(self, 0x158);
                    curMatObj = matObj;
                    emitMaterialRef(self, matObj, nullptr, false);
                }

                uint32_t texIdxCounter = baseTexOffset;
                for (int32_t i = 0; i < numGroups; ++i) {
                    int32_t cnt = ext_006D8210(mesh, i);
                    if (allSlotsMode4 == 0) {
                        void* nextMat = nullptr;
                        void* nextTex = nullptr;
                        if (numMatSlots <= 0) {
                            nextMat = lift_field<void*>(self, 0x158);
                        } else if (matMode == 4) {
                            nextMat = ext_006FDD40(mesh, numMatSlots - 1, 0);
                        } else if (matMode == 3) {
                            int32_t matIdx = reinterpret_cast<int32_t*>(vertPtr)[i];
                            nextMat = ext_006FDD40(mesh, matIdx, 0);
                        } else if (matMode == 1) {
                            int32_t matIdx = ext_006D8240(mesh, i, 0);
                            nextMat = ext_006FDD40(mesh, matIdx, 0);
                        }
                        if (numTexSlots > 0) {
                            if (texMode == 4) {
                                nextTex = ext_006FD600(mesh, numTexSlots - 1, 0);
                            } else if (texMode == 3) {
                                int32_t texIdx = reinterpret_cast<int32_t*>(groupPtr)[i];
                                nextTex = ext_006FD600(mesh, texIdx, 0);
                            }
                        }
                        if (nextMat != curMatObj || nextTex != curTexObj) {
                            curMatObj = nextMat;
                            curTexObj = nextTex;
                            if (nextMat != nullptr) {
                                emitMaterialRef(self, nextMat, nextTex, true);
                            }
                        }
                    }

                    call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAE6F4);
                    for (int32_t j = 0; j < cnt; ++j) {
                        int32_t vIdx = ext_006D8240(mesh, i, j) + static_cast<int32_t>(baseVertOffset);
                        call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AA8790, vIdx);
                        if (numMatSlots != 0 || uvBase != nullptr) {
                            call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AA9444);
                            if (curMatObj != nullptr) {
                                uint32_t tIdx = 0;
                                if (uvIndexMode == 1) {
                                    tIdx = static_cast<uint32_t>(ext_006D8240(mesh, i, j)) + baseTexOffset;
                                } else if (uvIndexMode == 2) {
                                    tIdx = static_cast<uint32_t>(ext_006D8280(mesh, i, j)) + baseTexOffset;
                                }
                                if (uvSwap != 0) {
                                    tIdx = texIdxCounter;
                                }
                                texIdxCounter++;
                                call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AA86A4, tIdx);
                            }
                            if (normBase != nullptr) {
                                int32_t nIdx = ext_006D8240(mesh, i, j) + static_cast<int32_t>(baseVertOffset);
                                call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAEBC0, nIdx);
                            }
                        }
                    }
                    call_fprintf(lift_field<std::FILE*>(self, 0xac), (const char*)0x00AAD034);
                }

                ext_006D80A0();
                ext_006D80A0();
                ext_006D80A0();
                ext_006D80A0();
                ext_006D80A0();
            }
        }
    }

    if (recursive != 0) {
        int32_t nChildren = ext_006C2860(node, 0);
        for (int32_t i = 0; i < nChildren; ++i) {
            void* child = ext_006C28D0(node, static_cast<uint32_t>(i), 1);
            fn_007649B0(self, child, recursive);
        }
    }
}
} // namespace lift_007649B0

// [0x0076C1F0]
namespace lift_0076C1F0 {
// @name Scene3ds::buildMeshFromSource_0076C1F0
// @class Scene3ds
// @summary Samples position and rotation/attribute curves from a source object into a newly allocated mesh buffer.
// @field Unknown +0x300 uint8_t field_0x300

extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __cdecl ext_006D80A0(void* self); // noop
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void* __thiscall ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void __thiscall ext_006C9340(void* self, int64_t* p, int64_t* q); // CameraExporter::forwardInt64PairToClamp
extern int64_t __thiscall ext_006DABA0(void* self, uint8_t flag, int32_t mode); // TimeValue::getFrameOrComponent
extern void* __thiscall ext_006C9370(void* self); // call_resolveChain
extern void* __thiscall ext_006C9390(void* self); // call_resolveChain
extern void* __thiscall ext_006C93B0(void* self); // call_resolveChain
extern void* __thiscall ext_006C9490(void* self); // call_resolveChain
extern void* __thiscall ext_006C94B0(void* self); // call_resolveChain
extern void* __thiscall ext_006C94D0(void* self); // call_resolveChain
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
extern void __thiscall ext_006DA370(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5); // Int64SelectorFold
extern void* __thiscall ext_006C3250(void* self, void* out); // initPairIfReady_006C3250
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006CA140(void* self); // ctor_006CA140
extern void __thiscall ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern double* __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern uint32_t __thiscall ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void* __thiscall ext_006C3030(void* self); // getField_0x158
extern double* __thiscall ext_00700990(void* self, double* out); // Scene3ds::FillDoubleTripleFromFloatGetters
extern void __cdecl ext_007A1670(void** pObjPtr, uint32_t count1, uint32_t count2); // initMeshBuffers
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006C2720(void* self); // invokeActiveEntry_006C2720
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006BA220(void* self, const char* s); // appendString_006BA220
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __thiscall ext_007709E0(void* self, void* a0, void* a1, void* a2, void* a3, void* a4, uint32_t count); // SampleVector3Array
extern bool __thiscall ext_007713B0(void* self, void* entries, void* points, void* curveX, void* curveY, void* curveZ, uint32_t count); // SampleCurvePoints

extern uint32_t mem_009252D0;

namespace {

struct ArrayBuf {
    uint32_t pad[4];
    void* data;
};

static inline uint32_t float_to_u32(float f) {
    uint32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}

static void* create_and_init_curve(uint32_t val_lo, uint32_t val_hi, double dval) {
    void* mem = ext_006A5C62(0x98);
    void* curve = mem ? ext_006CA140(mem) : nullptr;
    ext_006CA500(curve, 1);
    void* entry = ext_006CA020(curve, 0);
    ext_006C9B70(entry, val_lo, val_hi, float_to_u32(static_cast<float>(dval)), 0, 0, 0);
    ext_006CA540(curve, 1);
    return curve;
}

static void delete_curve_if_owned(void** curves, uint8_t* owned, int idx) {
    if (owned[idx] != 0 && curves[idx] != nullptr) {
        using dtor_fn = void(__thiscall*)(void*, int);
        auto vtbl = *reinterpret_cast<dtor_fn**>(curves[idx]);
        vtbl[0](curves[idx], 1);
    }
}

} // namespace

extern void* __thiscall fn_0076C1F0(void* self, void* arg0) {
    uint8_t obj_d4[0x28]{};
    uint8_t obj_ac[0x28]{};
    double obj_50[4]{};
    ArrayBuf arr_38{};
    ArrayBuf arr_20{};
    ArrayBuf arr_8c{};
    ArrayBuf arr_70{};

    ext_006D2370(obj_d4);
    ext_006D2370(obj_ac);
    ext_0077FB40(obj_50);
    ext_006D2130(&arr_38, 0x10, 4);
    arr_38.data = nullptr; // populated by ext_006D2130? Wait: in asm, arr_38+0x10 is data ptr
    void** ptr_38 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&arr_38) + 0x10);
    ext_006D2130(&arr_20, 0x10, 4);
    void** ptr_20 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&arr_20) + 0x10);
    ext_006D2130(&arr_8c, 0x10, 1);
    uint8_t* ptr_8c = reinterpret_cast<uint8_t*>(&arr_8c) + 0x10;
    ext_006D2130(&arr_70, 0x10, 1);
    uint8_t* ptr_70 = reinterpret_cast<uint8_t*>(&arr_70) + 0x10;

    if (arg0 == nullptr) {
        ext_006D2160(&arr_70);
        ext_006D2160(&arr_8c);
        ext_006D2160(&arr_20);
        ext_006D2160(&arr_38);
        ext_006D80A0(obj_50);
        ext_006D80A0(obj_ac);
        ext_006D80A0(obj_d4);
        return nullptr;
    }

    ext_006D2300(&arr_38, 3);
    ext_006D2300(&arr_8c, 3);
    ext_006D2300(&arr_20, 3);
    ext_006D2300(&arr_70, 3);

    for (int i = 0; i < 3; ++i) {
        ptr_8c[i] = 0;
        ptr_70[i] = 0;
    }

    uint32_t count = 1;
    uint64_t val64 = 0;

    if (lift_field<uint8_t>(self, 0x300) != 0) {
        int64_t t0 = 0;
        int64_t t1 = 0;
        ext_006C9340(ext_006DC480(arg0), &t0, &t1);
        count = static_cast<uint32_t>(ext_006DABA0(&t1, 1, 6)) + 1;

        ptr_38[0] = ext_006C9370(ext_006DC480(arg0));
        ptr_38[1] = ext_006C9390(ext_006DC480(arg0));
        ptr_38[2] = ext_006C93B0(ext_006DC480(arg0));

        ptr_20[0] = ext_006C9490(ext_006DC480(arg0));
        ptr_20[1] = ext_006C94B0(ext_006DC480(arg0));
        ptr_20[2] = ext_006C94D0(ext_006DC480(arg0));

        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(ptr_38[i]) == 0) {
                ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
                ext_006C3250(arg0, obj_d4);
                ptr_8c[i] = 1;
                double* dptr = ext_006D23F0(obj_d4, static_cast<uint32_t>(i));
                ptr_38[i] = create_and_init_curve(
                    static_cast<uint32_t>(val64 & 0xFFFFFFFFu),
                    static_cast<uint32_t>(val64 >> 32),
                    *dptr);
            }
        }

        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(ptr_20[i]) == 0) {
                ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
                ext_00700990(ext_006C3030(arg0), obj_50);
                double* dptr = ext_006D23F0(obj_ac, static_cast<uint32_t>(i));
                *dptr = obj_50[i];
                ptr_70[i] = 1;
                ptr_20[i] = create_and_init_curve(
                    static_cast<uint32_t>(val64 & 0xFFFFFFFFu),
                    static_cast<uint32_t>(val64 >> 32),
                    *dptr);
            }
        }
    } else {
        ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
        ext_006C3250(arg0, obj_d4);
        ext_00700990(ext_006C3030(arg0), obj_50);
        for (int i = 0; i < 3; ++i) {
            *ext_006D23F0(obj_ac, static_cast<uint32_t>(i)) = obj_50[i];
        }
        uint32_t lo = static_cast<uint32_t>(val64 & 0xFFFFFFFFu);
        uint32_t hi = static_cast<uint32_t>(val64 >> 32);
        for (int i = 0; i < 3; ++i) {
            ptr_8c[i] = 1;
            ptr_70[i] = 1;
            ptr_38[i] = create_and_init_curve(lo, hi, *ext_006D23F0(obj_d4, static_cast<uint32_t>(i)));
            ptr_20[i] = create_and_init_curve(lo, hi, *ext_006D23F0(obj_ac, static_cast<uint32_t>(i)));
        }
    }

    void* mesh = nullptr;
    ext_007A1670(&mesh, count, count);
    char* mesh_bytes = reinterpret_cast<char*>(mesh);
    mesh_bytes[0x0a] = 0;

    const char* name0 = ext_006BADB0(arg0);
    if (std::strlen(name0) < 0x0a) {
        std::strcpy(mesh_bytes, name0);
    } else {
        auto strncpy_fn = reinterpret_cast<char*(__cdecl*)(char*, const char*, size_t)>(mem_009252D0);
        strncpy_fn(mesh_bytes, name0, 0x0a);
        mesh_bytes[0x0a] = 0;
    }
    mesh_bytes[0x1f] = 0;

    void* sub = ext_006C3030(ext_006C2720(arg0));
    bool use_direct = false;
    if (sub != nullptr) {
        using get_type_fn = int32_t(__thiscall*)(void*);
        auto vtbl = *reinterpret_cast<get_type_fn**>(sub);
        int32_t t = vtbl[0](sub);
        use_direct = (t == 4 || t == 5 || t == 6 || t == 9 || t == 7);
    }

    if (use_direct) {
        const char* name1 = ext_006BADB0(ext_006C2720(arg0));
        if (std::strlen(name1) < 0x14) {
            std::strcpy(mesh_bytes + 0x0b, name1);
        } else {
            auto strncpy_fn = reinterpret_cast<char*(__cdecl*)(char*, const char*, size_t)>(mem_009252D0);
            strncpy_fn(mesh_bytes + 0x0b, name1, 0x14);
            mesh_bytes[0x1f] = 0;
        }
    } else {
        uint8_t str_f8[0x20]{};
        ext_006B9D10(str_f8);
        ext_006B9EC0(str_f8, reinterpret_cast<const char*>(0xaaed44));
        ext_006BA220(str_f8, ext_006BADB0(ext_006C2720(arg0)));
        std::strcpy(mesh_bytes + 0x0b, ext_006E7460(str_f8));
        ext_006B9D70(str_f8);
    }

    ext_007709E0(self, lift_field<void*>(mesh, 0x30), lift_field<void*>(mesh, 0x34), ptr_38[0], ptr_38[1], ptr_38[2], count);
    ext_007713B0(self, lift_field<void*>(mesh, 0x40), lift_field<void*>(mesh, 0x44), ptr_20[0], ptr_20[1], ptr_20[2], count);

    if (lift_field<uint8_t>(self, 0x300) == 0) {
        for (int i = 0; i < 3; ++i) {
            delete_curve_if_owned(ptr_38, ptr_8c, i);
            delete_curve_if_owned(ptr_20, ptr_70, i);
        }
    }

    ext_006D2160(&arr_70);
    ext_006D2160(&arr_8c);
    ext_006D2160(&arr_20);
    ext_006D2160(&arr_38);
    ext_006D80A0(obj_50);
    ext_006D80A0(obj_ac);
    ext_006D80A0(obj_d4);
    return mesh;
}
} // namespace lift_0076C1F0

// [0x00766920]
namespace lift_00766920 {
// @name Export3DS::exportScene
// @class Export3DS
// @summary Prepares and exports a 3DS scene, configuring ambient color, scale, chunk records, and frame timing.
// @field Export3DS +0xb2 uint8_t hasAmbientColor
// @field Export3DS +0xb5 uint8_t hasCustomScale
// @field Export3DS +0xbc void* sceneHandle
// @field Export3DS +0xc0 void* sceneSettings
// @field Export3DS +0xc8 double customScale
// @field Export3DS +0x138 void* exportTarget
// @field Export3DS +0x2f8 TimeValue startTime


extern uint8_t __thiscall ext_00766B00(void* self, void* arg0); // Export3DS::prepareScene
extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void __thiscall ext_00766E90(void* self, void* arg0); // Scene3ds::exportNode
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern int32_t __fastcall ext_006BC7D0(void* self); // getField_0x6C
extern void* __thiscall ext_006E85D0(void* self, void* dst); // copyBlockFromPointerField
extern void* __thiscall ext_0077FD70(void* self, const double* src); // Color4d::copyAndClamp
extern void __cdecl ext_006D80A0(void); // noop
extern void __cdecl ext_007A8FA0(void* sceneHandle, void* sceneSettings); // load3dsChunkRecord
extern void __cdecl ext_007AC610(uint32_t* cell); // EnsureSlotBlockAndRegister
extern int64_t __thiscall ext_006DABA0(void* self, uint8_t flag, int32_t mode); // TimeValue::getFrameOrComponent
extern void __cdecl ext_007AC8D0(void* sceneHandle, uint8_t* rec); // validateChunkTagAndRefresh_007AC8D0
extern void __cdecl ext_007AC670(void** slot); // ReleaseAndNullPtr_007AC670
extern uint8_t __thiscall ext_00771AF0(void* self); // export3dsScene

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern uint8_t __thiscall fn_00766920(void* self, void* arg0, void* arg1) {
    lift_field<void*>(self, 0x138) = arg1;

    uint8_t ok = ext_00766B00(self, arg0);
    if (ok != 1) {
        return ok;
    }

    void* sub = ext_006BC370(lift_field<void*>(self, 0x138));
    ext_00766E90(self, sub);

    if (lift_field<uint8_t>(self, 0xb2) != 0) {
        double color[4];
        ext_0077FB40(color);

        uint32_t tmp_buf[8];
        int32_t obj = ext_006BC7D0(arg1);
        void* blk = ext_006E85D0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), tmp_buf);
        ext_0077FD70(color, static_cast<const double*>(blk));
        ext_006D80A0();

        void* settings = lift_field<void*>(self, 0xc0);
        lift_field<float>(settings, 0x18) = static_cast<float>(color[0]);
        lift_field<float>(settings, 0x1c) = static_cast<float>(color[1]);
        lift_field<float>(settings, 0x20) = static_cast<float>(color[2]);
        ext_006D80A0();
    } else {
        void* settings = lift_field<void*>(self, 0xc0);
        lift_field<uint32_t>(settings, 0x18) = 0;
        lift_field<uint32_t>(settings, 0x1c) = 0;
        lift_field<uint32_t>(settings, 0x20) = 0;
    }

    void* settings = lift_field<void*>(self, 0xc0);
    if (lift_field<uint8_t>(self, 0xb5) != 0) {
        lift_field<float>(settings, 0x00) = static_cast<float>(lift_field<double>(self, 0xc8));
    } else {
        lift_field<uint32_t>(settings, 0x00) = 0x3f800000u;
    }

    lift_field<uint16_t>(settings, 0x10) = 0x1f4;
    lift_field<uint32_t>(settings, 0x0c) = 0x40400000u;
    lift_field<uint32_t>(settings, 0x14) = 0x40400000u;
    lift_field<uint32_t>(settings, 0x04) = 0;

    ext_007A8FA0(lift_field<void*>(self, 0xbc), lift_field<void*>(self, 0xc0));

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }

    uint32_t slot_ptr = 0;
    ext_007AC610(&slot_ptr);

    int64_t frame = ext_006DABA0(static_cast<uint8_t*>(self) + 0x2f8, 1, 0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot_ptr)) = static_cast<uint32_t>(frame);

    ext_007AC8D0(lift_field<void*>(self, 0xbc), reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(slot_ptr)));

    void* p_slot = reinterpret_cast<void*>(static_cast<uintptr_t>(slot_ptr));
    ext_007AC670(&p_slot);

    return ext_00771AF0(self);
}
} // namespace lift_00766920

// [0x00764460]
namespace lift_00764460 {
// @name ObjExporter::exportScene_00764460
// @class ObjExporter
// @summary Validates export options, opens the OBJ output file, writes header and optional MTL library/material lookup, exports the scene hierarchy, cleans up, and closes files.
// @field ObjExporter +0x04 void* sceneContext
// @field ObjExporter +0x08 uint8_t errorState
// @field ObjExporter +0xac void* objFile
// @field ObjExporter +0x100 uint8_t mtlPath
// @field ObjExporter +0x14c uint8_t exportFlag_0x14c
// @field ObjExporter +0x14d uint8_t exportFlag_0x14d
// @field ObjExporter +0x14f uint8_t exportMaterials
// @field ObjExporter +0x158 void* defaultMaterial
// @field ObjExporter +0x174 void* materialNameProvider

extern uint32_t mem_00B61248;
extern void* mem_0092525C;
extern const char mem_00AAEB90[];
extern const char mem_00AAEB78[];
extern const char mem_00AAEB5C[];
extern const char mem_00AAEB50[];
extern const char mem_00AAE79C[];

extern uint32_t __thiscall ext_007AA910(void* self, int32_t index); // GetIndexedFieldF0
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern uint8_t __thiscall fn_007646E0(void* self, void* rootNode);
extern uint8_t __thiscall ext_00764740(void* self); // ObjExporter::openAndWriteHeader_00764740
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006E62C0(void* self, const char* str); // initAndAssignCString_006E62C0
extern uint32_t __thiscall ext_006E6340(void* self); // thisAdjustor_0x4C
extern void* __thiscall ext_006D37E0(void* self, uint32_t key); // lookupAndInsertIfFound
extern void __thiscall ext_006DE460(void* self); // call_thunk_detachAndRelease
extern void __thiscall ext_007649B0(void* self, void* node, int32_t recurse); // ObjExporter::exportNode_007649B0
extern uint8_t __thiscall ext_00764930(void* self); // ObjExporter::releaseItemsAndResetFile_00764930
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

namespace {
using FprintfFn = int(__cdecl*)(void*, const char*, ...);
using CheckTypeFn = uint8_t(__thiscall*)(void*, uint32_t);
using FillNameFn = void(__thiscall*)(void*, void*);
using ReleaseObjFn = void(__thiscall*)(void*, void*);
} // namespace

extern uint8_t __thiscall fn_00764460(void* self, void* arg0, void* options) {
    auto* base = static_cast<uint8_t*>(self);

    if (options == nullptr) {
        ext_006E7440(base + 0x08, 4);
        return 0;
    }

    auto** optVtbl = *reinterpret_cast<void***>(options);
    auto checkType = reinterpret_cast<CheckTypeFn>(optVtbl[0x14 / 4]);
    if (checkType(options, mem_00B61248) == 0) {
        ext_006E7440(base + 0x08, 4);
        return 0;
    }

    base[0x14c] = (ext_007AA910(options, 2) == 1) ? 1 : 0;
    base[0x14d] = (ext_007AA910(options, 3) == 1) ? 1 : 0;

    void* rootNode = ext_006BC370(arg0);
    if (fn_007646E0(self, rootNode) == 0) {
        return 0;
    }

    auto fp = reinterpret_cast<FprintfFn>(mem_0092525C);
    fp(lift_field<void*>(self, 0xac), mem_00AAEB90);
    fp(lift_field<void*>(self, 0xac), mem_00AAEB78);
    fp(lift_field<void*>(self, 0xac), mem_00AAEB5C);
    fp(lift_field<void*>(self, 0xac), mem_00AAEB90);

    if (base[0x14f] != 0) {
        ext_00764740(self);
        const char* mtlName = ext_006E7460(base + 0x100);
        fp(lift_field<void*>(self, 0xac), mem_00AAEB50, mtlName);

        uint8_t tempStr[0x98];
        ext_006E62C0(tempStr, mem_00AAE79C);

        void* provider = base + 0x174;
        auto** providerVtbl = *reinterpret_cast<void***>(provider);
        auto fillName = reinterpret_cast<FillNameFn>(providerVtbl[0x08 / 4]);
        fillName(provider, tempStr);

        uint32_t key = ext_006E6340(tempStr);
        void* found = ext_006D37E0(lift_field<void*>(self, 0x04), key);
        lift_field<void*>(self, 0x158) = found;

        ext_006DE460(tempStr);
    }

    ext_007649B0(self, rootNode, 1);

    void* defaultMat = lift_field<void*>(self, 0x158);
    if (defaultMat != nullptr) {
        void* sceneCtx = lift_field<void*>(self, 0x04);
        auto** ctxVtbl = *reinterpret_cast<void***>(sceneCtx);
        auto releaseObj = reinterpret_cast<ReleaseObjFn>(ctxVtbl[0x80 / 4]);
        releaseObj(sceneCtx, defaultMat);
        lift_field<void*>(self, 0x158) = nullptr;
    }

    ext_00764930(self);
    return 1;
}
} // namespace lift_00764460

// [0x0076B1E0]
namespace lift_0076B1E0 {
// @name Scene3ds::buildMotionClipFromSource_0076B1E0
// @class Scene3ds
// @summary Samples translation, rotation, and scale curves from a source object into a newly allocated motion clip buffer.
// @field Unknown +0x300 uint8_t field_0x300

extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __cdecl ext_006D80A0(void* self); // noop
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void* __thiscall ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void __thiscall ext_006C9340(void* self, int64_t* p, int64_t* q); // CameraExporter::forwardInt64PairToClamp
extern int64_t __thiscall ext_006DABA0(void* self, uint8_t flag, int32_t mode); // TimeValue::getFrameOrComponent
extern void* __thiscall ext_006C9360(void* self); // getField_0x4C
extern bool __thiscall ext_006DEF30(void* self, void* out0, void* out1, void* out2); // Node::GetTRSChannels
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
extern void __thiscall ext_006DA370(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5); // Int64SelectorFold
extern void* __thiscall ext_006C3250(void* self, void* out); // initPairIfReady_006C3250
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006CA140(void* self); // ctor_006CA140
extern void __thiscall ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern double* __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_006C9B70(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // InitSixArgs_006C9B70
extern uint32_t __thiscall ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void* __thiscall ext_006C32C0(void* self, void* out); // initPairIfReady
extern void* __thiscall ext_006C3330(void* self, void* out); // initPairIfReady
extern void __cdecl ext_007A1DC0(void** pObjPtr, void* a1, void* a2, void* a3, uint32_t a4, uint32_t a5); // initMeshBufferSet
extern const char* __thiscall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006C2720(void* self); // invokeActiveEntry_006C2720
extern void* __thiscall ext_006C3030(void* self); // getField_0x158
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006B9960(void* self); // FbxImporter::InitAndReturnSelf
extern void* __thiscall ext_006BA220(void* self, const char* s); // appendString_006BA220
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __thiscall ext_007709E0(void* self, void* a0, void* a1, void* a2, void* a3, void* a4, void* a5); // SampleVector3Array
extern uint8_t __thiscall ext_00770AF0(void* self, void* a0, void* a1, void* a2, void* a3, void* a4, void* a5); // SampleEulerTracksToAxisAngle
extern bool __thiscall ext_00771240(void* self, void* a0, void* a1, void* a2, void* a3, void* a4, void* a5); // SampleCurveScales

extern uint32_t mem_009252D0;
extern uint32_t mem_009252A0;

namespace {

struct ArrayBuf {
    uint32_t pad[4];
    void* data;
};

static inline uint32_t float_to_u32(float f) {
    uint32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}

static inline void init_single_key(void* ch, void* obj, uint32_t idx, uint32_t val_lo, uint32_t val_hi) {
    ext_006CA500(ch, 1);
    void* entry = ext_006CA020(ch, 0);
    double* d = ext_006D23F0(obj, idx);
    ext_006C9B70(entry, val_lo, val_hi, float_to_u32(static_cast<float>(*d)), 0, 0, 0);
    ext_006CA540(ch, 1);
}

} // namespace

extern void* __thiscall fn_0076B1E0(void* self, void* source) {
    uint8_t obj_e4[0x20];
    uint8_t obj_104[0x20];
    uint8_t obj_c4[0x20];
    ext_006D2370(obj_e4);
    ext_006D2370(obj_104);
    ext_006D2370(obj_c4);

    void* result = nullptr;

    ArrayBuf buf0{};
    ArrayBuf buf1{};
    ArrayBuf buf2{};
    ArrayBuf flag0{};
    ArrayBuf flag1{};
    ArrayBuf flag2{};

    ext_006D2130(&buf0, 16, 4);
    buf0.data = &buf0.data;
    ext_006D2130(&buf1, 16, 4);
    buf1.data = &buf1.data;
    ext_006D2130(&buf2, 16, 4);
    buf2.data = &buf2.data;
    ext_006D2130(&flag0, 16, 1);
    flag0.data = &flag0.data;
    ext_006D2130(&flag1, 16, 1);
    flag1.data = &flag1.data;
    ext_006D2130(&flag2, 16, 1);
    flag2.data = &flag2.data;

    int64_t t0 = 0;
    int64_t t1 = 0;

    if (source == nullptr) {
        ext_006D2160(&flag2);
        ext_006D2160(&flag1);
        ext_006D2160(&flag0);
        ext_006D2160(&buf2);
        ext_006D2160(&buf1);
        ext_006D2160(&buf0);
        ext_006D80A0(obj_c4);
        ext_006D80A0(obj_104);
        ext_006D80A0(obj_e4);
        return nullptr;
    }

    ext_006D2300(&buf0, 3);
    ext_006D2300(&flag0, 3);
    ext_006D2300(&buf1, 3);
    ext_006D2300(&flag1, 3);
    ext_006D2300(&buf2, 3);
    ext_006D2300(&flag2, 3);

    uint8_t* f0 = static_cast<uint8_t*>(flag0.data);
    uint8_t* f1 = static_cast<uint8_t*>(flag1.data);
    uint8_t* f2 = static_cast<uint8_t*>(flag2.data);
    for (int i = 0; i < 3; ++i) {
        f0[i] = 0;
        f1[i] = 0;
        f2[i] = 0;
    }

    void** b0 = static_cast<void**>(buf0.data);
    void** b1 = static_cast<void**>(buf1.data);
    void** b2 = static_cast<void**>(buf2.data);

    uint8_t modeFlag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x300);
    if (modeFlag != 0) {
        ext_006C9340(ext_006DC480(source), &t1, &t0);
        (void)ext_006DABA0(&t0, 1, 6);
        ext_006DEF30(ext_006C9360(ext_006DC480(source)), b0, b1, b2);

        for (uint32_t i = 0; i < 3; ++i) {
            if (ext_006CA6A0(b0[i]) == 0) {
                uint32_t val64[2] = {0, 0};
                ext_006DA370(val64, 0, 0, 0, 0, 0, 6);
                ext_006C3250(source, obj_e4);
                void* mem = ext_006A5C62(0x98);
                b0[i] = mem ? ext_006CA140(mem) : nullptr;
                f0[i] = 1;
                init_single_key(b0[i], obj_e4, i, val64[0], val64[1]);
            }
        }
        for (uint32_t i = 0; i < 3; ++i) {
            if (ext_006CA6A0(b1[i]) == 0) {
                uint32_t val64[2] = {0, 0};
                ext_006DA370(val64, 0, 0, 0, 0, 0, 6);
                ext_006C32C0(source, obj_104);
                void* mem = ext_006A5C62(0x98);
                b1[i] = mem ? ext_006CA140(mem) : nullptr;
                f1[i] = 1;
                init_single_key(b1[i], obj_104, i, val64[0], val64[1]);
            }
        }
        for (uint32_t i = 0; i < 3; ++i) {
            if (ext_006CA6A0(b2[i]) == 0) {
                uint32_t val64[2] = {0, 0};
                ext_006DA370(val64, 0, 0, 0, 0, 0, 6);
                ext_006C3330(source, obj_c4);
                void* mem = ext_006A5C62(0x98);
                b2[i] = mem ? ext_006CA140(mem) : nullptr;
                f2[i] = 1;
                init_single_key(b2[i], obj_c4, i, val64[0], val64[1]);
            }
        }
    } else {
        uint32_t val64[2] = {0, 0};
        ext_006DA370(val64, 0, 0, 0, 0, 0, 6);
        ext_006C3250(source, obj_e4);
        ext_006C32C0(source, obj_104);
        ext_006C3330(source, obj_c4);

        for (uint32_t i = 0; i < 3; ++i) {
            void* m0 = ext_006A5C62(0x98);
            b0[i] = m0 ? ext_006CA140(m0) : nullptr;
            void* m1 = ext_006A5C62(0x98);
            b1[i] = m1 ? ext_006CA140(m1) : nullptr;
            void* m2 = ext_006A5C62(0x98);
            b2[i] = m2 ? ext_006CA140(m2) : nullptr;
            f0[i] = 1;
            f1[i] = 1;
            f2[i] = 1;
            init_single_key(b0[i], obj_e4, i, val64[0], val64[1]);
            init_single_key(b1[i], obj_104, i, val64[0], val64[1]);
            init_single_key(b2[i], obj_c4, i, val64[0], val64[1]);
        }
    }

    ext_007A1DC0(&result, self, self, self, 0, 0);

    uint8_t* resBytes = static_cast<uint8_t*>(result);
    const char* name = ext_006BADB0(source);
    std::size_t nameLen = std::strlen(name);
    if (nameLen < 0x0A) {
        std::memcpy(resBytes, name, nameLen + 1);
    } else {
        using strncpy_t = char* (__cdecl*)(char*, const char*, std::size_t);
        reinterpret_cast<strncpy_t>(mem_009252D0)(reinterpret_cast<char*>(resBytes), name, 0x0A);
        resBytes[0x0A] = 0;
    }
    resBytes[0x1F] = 0;

    void* active = ext_006C2720(source);
    if (active != nullptr) {
        void* sub = ext_006C3030(active);
        bool match = false;
        if (sub != nullptr) {
            using vfn0_t = int32_t (__thiscall*)(void*);
            vfn0_t vfn0 = (*reinterpret_cast<vfn0_t**>(sub))[0];
            int32_t kind = vfn0(sub);
            match = (kind == 4 || kind == 5 || kind == 6 || kind == 9 || kind == 7);
        }
        if (match) {
            const char* activeName = ext_006BADB0(ext_006C2720(source));
            std::size_t activeLen = std::strlen(activeName);
            if (activeLen < 0x14) {
                std::memcpy(resBytes + 0x0B, activeName, activeLen + 1);
            } else {
                using strncpy_t = char* (__cdecl*)(char*, const char*, std::size_t);
                reinterpret_cast<strncpy_t>(mem_009252D0)(reinterpret_cast<char*>(resBytes + 0x0B), activeName, 0x14);
                resBytes[0x1F] = 0;
            }
        } else {
            uint8_t strObj[0x20];
            ext_006B9D10(strObj);
            ext_006B9EC0(strObj, reinterpret_cast<const char*>(0x00AAED44));
            using strncmp_t = int (__cdecl*)(const char*, const char*, std::size_t);
            const char* activeName = ext_006BADB0(ext_006C2720(source));
            if (reinterpret_cast<strncmp_t>(mem_009252A0)(activeName, reinterpret_cast<const char*>(0x00AAECB0), 7) == 0) {
                if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(source) + 0xB4) != 0) {
                    ext_006BA220(strObj, reinterpret_cast<const char*>(0x00AAED3C));
                } else {
                    ext_006B9960(strObj);
                }
            } else {
                ext_006BA220(strObj, activeName);
            }
            const char* built = ext_006E7460(strObj);
            std::memcpy(resBytes + 0x0B, built, std::strlen(built) + 1);
            ext_006B9D70(strObj);
        }
    }

    void* r60 = *reinterpret_cast<void**>(resBytes + 0x60);
    void* r64 = *reinterpret_cast<void**>(resBytes + 0x64);
    ext_007709E0(self, r60, r64, b0[0], b0[1], b0[2], self);

    void* r70 = *reinterpret_cast<void**>(resBytes + 0x70);
    void* r74 = *reinterpret_cast<void**>(resBytes + 0x74);
    ext_00770AF0(self, r70, r74, b1[0], b1[1], b1[2], self);

    void* r80 = *reinterpret_cast<void**>(resBytes + 0x80);
    void* r84 = *reinterpret_cast<void**>(resBytes + 0x84);
    ext_00771240(self, r80, r84, b2[0], b2[1], b2[2], self);

    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x300) == 0) {
        using dtor_t = void (__thiscall*)(void*, int32_t);
        for (int i = 0; i < 3; ++i) {
            if (f0[i] != 0 && b0[i] != nullptr) {
                (*reinterpret_cast<dtor_t**>(b0[i]))[0](b0[i], 1);
            }
            if (f1[i] != 0 && b1[i] != nullptr) {
                (*reinterpret_cast<dtor_t**>(b1[i]))[0](b1[i], 1);
            }
            if (f2[i] != 0 && b2[i] != nullptr) {
                (*reinterpret_cast<dtor_t**>(b2[i]))[0](b2[i], 1);
            }
        }
    }

    ext_006D2160(&flag2);
    ext_006D2160(&flag1);
    ext_006D2160(&flag0);
    ext_006D2160(&buf2);
    ext_006D2160(&buf1);
    ext_006D2160(&buf0);
    ext_006D80A0(obj_c4);
    ext_006D80A0(obj_104);
    ext_006D80A0(obj_e4);

    return result;
}
} // namespace lift_0076B1E0

// [0x0076EBB0]
namespace lift_0076EBB0 {
// @name CameraExporter::exportCamera
// @class CameraExporter
// @summary Exports camera position, rotation, focal length/FOV, and interest target animation tracks into a newly allocated extended mesh/camera buffer.
// @field CameraExporter +0x300 uint8_t m_bExportAnimation


    void __thiscall ext_006D2370(void* self);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void __thiscall ext_006D2160(void* self);
    void __thiscall ext_006D80A0(void* self);
    void __thiscall ext_006D2300(void* self, uint32_t n);
    void* __thiscall ext_006DC480(void* self);
    void __thiscall ext_006C9340(void* self, int64_t* p, int64_t* q);
    int64_t __thiscall ext_006DABA0(void* self, uint8_t flag, int32_t mode);
    void* __thiscall ext_006C9370(void* self);
    void* __thiscall ext_006C9390(void* self);
    void* __thiscall ext_006C93B0(void* self);
    void* __thiscall ext_006C93D0(void* self);
    void* __thiscall ext_006C93F0(void* self);
    void* __thiscall ext_006C9410(void* self);
    void* __thiscall ext_006C9520(void* self);
    void* __thiscall ext_006C9570(void* self);
    int32_t __thiscall ext_006CA6A0(void* self);
    void __thiscall ext_006DA370(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6);
    void* __thiscall ext_006C3250(void* self, void* out);
    void* __thiscall ext_006C32C0(void* self, void* out);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_006CA140(void* self);
    void __thiscall ext_006CA500(void* self, int32_t n);
    void* __thiscall ext_006CA020(void* self, int n);
    void* __thiscall ext_006D23F0(void* self, uint32_t index);
    void __thiscall ext_006C9B70(void* self, uint32_t a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6);
    uint32_t __thiscall ext_006CA540(void* self, uint32_t value);
    void* __thiscall ext_006C3030(void* self);
    uint32_t __thiscall ext_0071BFA0(void* self);
    double __thiscall ext_0071C1B0(void* self);
    double __thiscall ext_0071CA40(void* self);
    double __thiscall ext_0071CA10(void* self);
    double __thiscall ext_0071C080(void* self);
    double __thiscall ext_0071BFC0(void* self);
    double __thiscall ext_0071C020(void* self);
    float __thiscall ext_006C9E80(void* self);
    void __thiscall ext_00789BA0(void* self, float value);
    double __thiscall ext_0071B090(void* self);
    void* __thiscall ext_006C2BB0(void* self);
    void* __thiscall ext_00714570(void* self);
    void __thiscall ext_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7);
    void __thiscall ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
    double __thiscall ext_006CD350(void* self, int32_t lo, int32_t hi, int32_t flag);
    void __thiscall ext_006D26D0(void* self, const void* src);
    void __thiscall ext_007873F0(void* self, const void* src);
    double __thiscall ext_006D2700(const void* self, const void* other);
    double __cdecl ext_006A7256(double x);
    void* __thiscall ext_006D2720(const void* self, void* out, const void* rhs);
    void* __thiscall ext_006D2630(void* self, void* out, const void* other);
    void* __thiscall ext_006D2500(const void* self, void* out);
    void __cdecl ext_0079F790(void* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
    const char* __thiscall ext_006BADB0(void* self);
    void* __thiscall ext_006C2720(void* self);
    void* __thiscall ext_006B9D10(void* self);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void* __thiscall ext_006BA220(void* self, const char* s);
    const char* __thiscall ext_006E7460(void* self);
    void __thiscall ext_006B9D70(void* self);
    uint8_t __thiscall ext_007709E0(void* self, void* a0, void* a1, void* a2, void* a3, void* a4, uint32_t count);
    uint8_t __thiscall ext_007714C0(void* self, void* items, float* out_floats, void* ctx, uint32_t count);

    extern double mem_00993C98; // 0.00872664626
    extern double mem_00993C80; // 114.591559
    extern double mem_00993808; // 0.01745329252
    extern double mem_00996C80; // 57.29564553
    extern double mem_00993C68; // 90
    extern char* (__cdecl *mem_009252D0)(char*, const char*, size_t);
    extern char mem_00AAED44;

namespace {

struct SmallArray {
    uint8_t data[0x18];
};

static void* allocChannelObj() {
    void* mem = ext_006A5C62(0x98);
    return mem ? ext_006CA140(mem) : nullptr;
}

static void initSingleKeyChannel(void* ch, double val, uint32_t tLo, uint32_t tHi) {
    ext_006CA500(ch, 1);
    void* entry = ext_006CA020(ch, 0);
    ext_006C9B70(entry, tLo, tHi, static_cast<float>(val), 0, 0, 0);
    ext_006CA540(ch, 1);
}

static void initChannelFromVec3(void* ch, void* vec3Buf, uint32_t idx, uint32_t tLo, uint32_t tHi) {
    ext_006CA500(ch, 1);
    void* entry = ext_006CA020(ch, 0);
    double val = *reinterpret_cast<double*>(ext_006D23F0(vec3Buf, idx));
    ext_006C9B70(entry, tLo, tHi, static_cast<float>(val), 0, 0, 0);
    ext_006CA540(ch, 1);
}

static void deleteIfFlag(uint8_t flag, void* obj) {
    if (flag && obj) {
        using DtorFn = void(__thiscall*)(void*, int);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 1);
    }
}

static void copyTruncatedName(char* dst, const char* src, size_t maxLen, char* nullTermByte) {
    size_t len = std::strlen(src);
    if (len < maxLen) {
        std::memcpy(dst, src, len + 1);
    } else {
        mem_009252D0(dst, src, maxLen);
        *nullTermByte = '\0';
    }
}

static int32_t getVtableType(void* obj) {
    using GetTypeFn = int32_t(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<GetTypeFn>(vtbl[0])(obj);
}

static bool isCameraType(int32_t t) {
    return t == 4 || t == 5 || t == 6 || t == 9 || t == 7;
}

static double computeFovDegrees(void* camObj, bool useAngleMethod) {
    double fov = useAngleMethod ? ext_0071C1B0(camObj) : ext_0071CA10(camObj);
    double aspect = ext_0071C080(camObj);
    double w = ext_0071BFC0(camObj);
    double h = ext_0071C020(camObj);
    double ratio = w / h;
    double halfTan = std::tan(fov * mem_00993C98) * ratio * aspect;
    return std::atan2(halfTan, 1.0) * mem_00993C80;
}

} // namespace

void* __thiscall fn_0076EBB0(void* self, void* arg) {
    uint8_t camPosBuf[0x38];
    uint8_t camRotBuf[0x38];
    uint8_t targetPosBuf[0x40];
    ext_006D2370(camPosBuf);
    ext_006D2370(camRotBuf);
    ext_006D2370(targetPosBuf);

    SmallArray posChArr, rotChArr, targetChArr;
    SmallArray posOwnedArr, rotOwnedArr, targetOwnedArr;
    ext_006D2130(&posChArr, 0x10, 4);
    ext_006D2130(&rotChArr, 0x10, 4);
    ext_006D2130(&targetChArr, 0x10, 4);
    ext_006D2130(&posOwnedArr, 0x10, 1);
    ext_006D2130(&rotOwnedArr, 0x10, 1);
    ext_006D2130(&targetOwnedArr, 0x10, 1);

    void** posCh = reinterpret_cast<void**>(posChArr.data + 0x10);
    void** rotCh = reinterpret_cast<void**>(rotChArr.data + 0x10);
    void** targetCh = reinterpret_cast<void**>(targetChArr.data + 0x10);
    uint8_t* posOwned = posOwnedArr.data + 0x10;
    uint8_t* rotOwned = rotOwnedArr.data + 0x10;
    uint8_t* targetOwned = targetOwnedArr.data + 0x10;

    void* result = nullptr;
    void* extraRollCh = nullptr;
    int64_t timeStart = 0;
    int64_t timeEnd = 0;
    int64_t timeDiff = 0;

    if (!arg) {
        ext_006D2160(&targetOwnedArr);
        ext_006D2160(&rotOwnedArr);
        ext_006D2160(&posOwnedArr);
        ext_006D2160(&targetChArr);
        ext_006D2160(&rotChArr);
        ext_006D2160(&posChArr);
        ext_006D80A0(targetPosBuf);
        ext_006D80A0(camRotBuf);
        ext_006D80A0(camPosBuf);
        return nullptr;
    }

    ext_006D2300(&posChArr, 3);
    ext_006D2300(&rotChArr, 3);
    ext_006D2300(&targetChArr, 3);
    ext_006D2300(&posOwnedArr, 3);
    ext_006D2300(&rotOwnedArr, 3);
    ext_006D2300(&targetOwnedArr, 3);

    for (int i = 0; i < 3; ++i) {
        posOwned[i] = 0;
        rotOwned[i] = 0;
        targetOwned[i] = 0;
    }

    uint8_t exportAnim = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x300);
    uint8_t fovOwned = 0;
    uint8_t extraRollOwned = 0;
    uint8_t rollOwned = 0;

    int32_t frameCount = 1;
    int32_t targetFrameCount = 0;
    void* fovCh = nullptr;
    void* rollCh = nullptr;
    double fovVal = 0.0;
    double rollVal = 0.0;

    if (exportAnim) {
        void* entry = ext_006DC480(arg);
        ext_006C9340(entry, &timeStart, &timeEnd);
        frameCount = static_cast<int32_t>(ext_006DABA0(&timeEnd, 1, 6)) + 1;

        posCh[0] = ext_006C9370(ext_006DC480(arg));
        posCh[1] = ext_006C9390(ext_006DC480(arg));
        posCh[2] = ext_006C93B0(ext_006DC480(arg));
        rotCh[0] = ext_006C93D0(ext_006DC480(arg));
        rotCh[1] = ext_006C93F0(ext_006DC480(arg));
        rotCh[2] = ext_006C9410(ext_006DC480(arg));
        fovCh = ext_006C9520(ext_006DC480(arg));
        rollCh = ext_006C9570(ext_006DC480(arg));

        int64_t zeroTime = 0;
        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(posCh[i]) == 0) {
                ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
                ext_006C3250(arg, camPosBuf);
                posCh[i] = allocChannelObj();
                posOwned[i] = 1;
                initChannelFromVec3(posCh[i], camPosBuf, i, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
            }
        }

        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(rotCh[i]) == 0) {
                ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
                ext_006C32C0(arg, camRotBuf);
                rotCh[i] = allocChannelObj();
                rotOwned[i] = 1;
                initChannelFromVec3(rotCh[i], camRotBuf, i, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
            }
        }

        int32_t fovKeys = ext_006CA6A0(fovCh);
        if (fovKeys == 0) {
            ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
            void* camObj = ext_006C3030(arg);
            uint32_t camMode = ext_0071BFA0(camObj);
            if (camMode == 1) {
                fovVal = ext_0071C1B0(ext_006C3030(arg));
            } else if (camMode == 0) {
                fovVal = ext_0071CA40(ext_006C3030(arg));
            } else {
                fovVal = computeFovDegrees(ext_006C3030(arg), false);
            }
            fovCh = allocChannelObj();
            fovOwned = 1;
            initSingleKeyChannel(fovCh, fovVal, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
        } else {
            void* camObj = ext_006C3030(arg);
            double aspect = ext_0071C080(camObj);
            double ratio = ext_0071BFC0(camObj) / ext_0071C020(camObj);
            ext_006CA500(fovCh, fovKeys);
            for (int i = 0; i < fovKeys; ++i) {
                void* item = ext_006CA020(fovCh, i);
                float v = ext_006C9E80(item);
                double halfTan = std::tan(static_cast<double>(v) * mem_00993C98) * ratio * aspect;
                double deg = std::atan2(halfTan, 1.0) * mem_00993C80;
                ext_00789BA0(item, static_cast<float>(deg));
            }
            ext_006CA540(fovCh, fovKeys);
        }

        if (ext_006CA6A0(rollCh) == 0) {
            ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
            rollVal = ext_0071B090(ext_006C3030(arg));
            rollCh = allocChannelObj();
            rollOwned = 1;
            initSingleKeyChannel(rollCh, rollVal, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
        }
    } else {
        int64_t zeroTime = 0;
        frameCount = 1;
        ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
        ext_006C3250(arg, camPosBuf);
        ext_006C32C0(arg, camRotBuf);

        void* camObj = ext_006C3030(arg);
        uint32_t camMode = ext_0071BFA0(camObj);
        if (camMode == 1) {
            fovVal = ext_0071C1B0(ext_006C3030(arg));
        } else if (camMode == 0) {
            fovVal = ext_0071CA40(ext_006C3030(arg));
        } else {
            fovVal = computeFovDegrees(ext_006C3030(arg), true);
        }
        rollVal = ext_0071B090(ext_006C3030(arg));

        for (int i = 0; i < 3; ++i) {
            posCh[i] = allocChannelObj();
            rotCh[i] = allocChannelObj();
            posOwned[i] = 1;
            rotOwned[i] = 1;
            initChannelFromVec3(posCh[i], camPosBuf, i, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
            initChannelFromVec3(rotCh[i], camRotBuf, i, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
        }

        fovCh = allocChannelObj();
        fovOwned = 1;
        initSingleKeyChannel(fovCh, fovVal, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));

        rollCh = allocChannelObj();
        rollOwned = 1;
        initSingleKeyChannel(rollCh, rollVal, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
    }

    void* targetObj = ext_006C2BB0(arg);
    if (targetObj) {
        void* entry = ext_006DC480(targetObj);
        ext_006C9340(entry, &timeStart, &timeEnd);
        targetFrameCount = static_cast<int32_t>(ext_006DABA0(&timeEnd, 1, 6)) + 1;

        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x300)) {
            targetCh[0] = ext_006C9370(ext_006DC480(targetObj));
            targetCh[1] = ext_006C9390(ext_006DC480(targetObj));
            targetCh[2] = ext_006C93B0(ext_006DC480(targetObj));

            int64_t zeroTime = 0;
            for (int i = 0; i < 3; ++i) {
                if (ext_006CA6A0(targetCh[i]) == 0) {
                    ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
                    ext_006C3250(targetObj, camPosBuf);
                    targetCh[i] = allocChannelObj();
                    targetOwned[i] = 1;
                    initChannelFromVec3(targetCh[i], camPosBuf, i, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
                }
            }
        } else {
            int64_t zeroTime = 0;
            ext_006DA370(&zeroTime, 0, 0, 0, 0, 0, 6);
            ext_006C3250(targetObj, camPosBuf);
            for (int i = 0; i < 3; ++i) {
                targetCh[i] = allocChannelObj();
                targetOwned[i] = 1;
                initChannelFromVec3(targetCh[i], camPosBuf, i, static_cast<uint32_t>(zeroTime), static_cast<uint32_t>(zeroTime >> 32));
            }
        }
    } else {
        uint8_t vecA[0x28], vecB[0x28], vecC[0x28], vecD[0x28], vecE[0x28], vecF[0x20];
        uint8_t localCtx[0x60];
        ext_006D2370(vecA);
        ext_006D2370(vecB);
        ext_006D2370(vecC);
        ext_006D2370(vecD);
        ext_006D2370(vecE);
        ext_006D2370(vecF);
        ext_00714570(localCtx);

        targetFrameCount = frameCount;
        for (int i = 0; i < 3; ++i) {
            targetCh[i] = allocChannelObj();
            targetOwned[i] = 1;
            ext_006CA500(targetCh[i], frameCount);
        }
        extraRollCh = allocChannelObj();
        extraRollOwned = 1;
        ext_006CA500(extraRollCh, frameCount);

        int64_t sampleTime = 0;
        for (int f = 0; f < frameCount; ++f) {
            ext_006DAB00(&sampleTime, 0, 0, 0, f, 0, 0, 6);
            ext_00787430(targetPosBuf, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000);

            double pos[3], rot[3];
            for (int i = 0; i < 3; ++i) {
                pos[i] = ext_006CD350(posCh[i], static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), 0);
                *reinterpret_cast<double*>(ext_006D23F0(vecC, i)) = pos[i];
                rot[i] = ext_006CD350(rotCh[i], static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), 0);
                *reinterpret_cast<double*>(ext_006D23F0(vecD, i)) = rot[i];
            }

            double rx = rot[0] * mem_00993808;
            double ry = rot[1] * mem_00993808;
            double rz = rot[2] * mem_00993808;
            double sx = std::sin(rx), cx = std::cos(rx);
            double sy = std::sin(ry), cy = std::cos(ry);
            double sz = std::sin(rz), cz = std::cos(rz);

            double m00 = cz * cy;
            double m01 = cz * sy * sx - sz * cx;
            double m02 = cz * sy * cx + sz * sx;
            double m10 = sz * cy;
            double m11 = sz * sy * sx + cz * cx;
            double m12 = sz * sy * cx - cz * sx;
            double m20 = -sy;
            double m21 = cy * sx;
            double m22 = cy * cx;

            ext_00787430(vecA, 0, 0x40240000, 0, 0, 0, 0, 0, 0x3FF00000);
            double* vA = reinterpret_cast<double*>(vecA);
            double ax = vA[0], ay = vA[1], az = vA[2];
            vA[0] = ax * m00 + ay * m01 + az * m02;
            vA[1] = ax * m10 + ay * m11 + az * m12;
            vA[2] = ax * m20 + ay * m21 + az * m22;
            ext_006D26D0(vecA, vecC);
            ext_007873F0(targetPosBuf, vecA);

            ext_00787430(vecB, 0, 0, 0, 0, 0x3FF00000, 0, 0, 0x3FF00000);
            ext_00787430(vecE, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000);
            double* vB = reinterpret_cast<double*>(vecB);
            double bx = vB[0], by = vB[1], bz = vB[2];
            vB[0] = bx * m00 + by * m01 + bz * m02;
            vB[1] = bx * m10 + by * m11 + bz * m12;
            vB[2] = bx * m20 + by * m21 + bz * m22;

            double dotVal = ext_006D2700(vecB, vecE);
            double angle = mem_00993C68 - ext_006A7256(dotVal) * mem_00996C80;

            ext_006D26D0(vecB, vecC);

            uint8_t crossTmp[0x20];
            void* crossRes = ext_006D2720(vecA, crossTmp, vecE);
            ext_007873F0(vecF, crossRes);
            ext_006D80A0(crossTmp);

            uint8_t diff1Tmp[0x20], negTmp[0x20], diff2Tmp[0x20];
            double* d1 = reinterpret_cast<double*>(ext_006D2630(vecF, diff1Tmp, vecB));
            double len1 = std::sqrt(d1[0] * d1[0] + d1[1] * d1[1] + d1[2] * d1[2]);
            void* negVec = ext_006D2500(vecF, negTmp);
            double* d2 = reinterpret_cast<double*>(ext_006D2630(negVec, diff2Tmp, vecB));
            double len2 = std::sqrt(d2[0] * d2[0] + d2[1] * d2[1] + d2[2] * d2[2]);
            bool flip = (len2 <= len1);
            ext_006D80A0(diff2Tmp);
            ext_006D80A0(negTmp);
            ext_006D80A0(diff1Tmp);

            if (flip) {
                angle = -angle;
            }
            double rVal = ext_006CD350(rollCh, static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), 0);
            angle += rVal;
            void* rEntry = ext_006CA020(extraRollCh, f);
            ext_006C9B70(rEntry, static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), static_cast<float>(angle), 0, 0, 0);

            for (int i = 0; i < 3; ++i) {
                void* tEntry = ext_006CA020(targetCh[i], f);
                double tVal = *reinterpret_cast<double*>(ext_006D23F0(targetPosBuf, i));
                ext_006C9B70(tEntry, static_cast<uint32_t>(sampleTime), static_cast<uint32_t>(sampleTime >> 32), static_cast<float>(tVal), 0, 0, 0);
            }
        }

        for (int i = 0; i < 3; ++i) {
            ext_006CA540(targetCh[i], frameCount);
        }
        ext_006CA540(extraRollCh, frameCount);

        ext_006D80A0(localCtx);
        ext_006D80A0(vecF);
        ext_006D80A0(vecE);
        ext_006D80A0(vecD);
        ext_006D80A0(vecC);
        ext_006D80A0(vecB);
        ext_006D80A0(vecA);
    }

    ext_0079F790(&result, frameCount, frameCount, frameCount, targetFrameCount);
    uint8_t* resBytes = reinterpret_cast<uint8_t*>(result);
    resBytes[0x0A] = 0;

    const char* camName = ext_006BADB0(arg);
    copyTruncatedName(reinterpret_cast<char*>(resBytes), camName, 0x0A, reinterpret_cast<char*>(resBytes + 0x0A));
    resBytes[0x1F] = 0;

    void* activeCam = ext_006C2720(arg);
    void* activeCamInner = ext_006C3030(activeCam);
    if (activeCamInner && isCameraType(getVtableType(activeCamInner))) {
        const char* activeName = ext_006BADB0(ext_006C2720(arg));
        copyTruncatedName(reinterpret_cast<char*>(resBytes + 0x0B), activeName, 0x14, reinterpret_cast<char*>(resBytes + 0x1F));
    } else {
        uint8_t strBuf[0x20];
        ext_006B9D10(strBuf);
        ext_006B9EC0(strBuf, &mem_00AAED44);
        ext_006BA220(strBuf, ext_006BADB0(ext_006C2720(arg)));
        const char* fullStr = ext_006E7460(strBuf);
        std::memcpy(resBytes + 0x0B, fullStr, std::strlen(fullStr) + 1);
        ext_006B9D70(strBuf);
    }

    if (targetObj) {
        void* targetInner = ext_006C3030(targetObj);
        if (targetInner && isCameraType(getVtableType(targetInner))) {
            const char* targetName = ext_006BADB0(targetObj);
            copyTruncatedName(reinterpret_cast<char*>(resBytes + 0x58), targetName, 0x14, reinterpret_cast<char*>(resBytes + 0x1F));
        } else {
            uint8_t strBuf[0x20];
            ext_006B9D10(strBuf);
            ext_006B9EC0(strBuf, &mem_00AAED44);
            ext_006BA220(strBuf, ext_006BADB0(targetObj));
            const char* fullStr = ext_006E7460(strBuf);
            std::memcpy(resBytes + 0x58, fullStr, std::strlen(fullStr) + 1);
            ext_006B9D70(strBuf);
        }
    } else {
        const char* fallbackName = reinterpret_cast<const char*>(resBytes + 0x0B);
        std::memcpy(resBytes + 0x58, fallbackName, std::strlen(fallbackName) + 1);
    }

    ext_007709E0(self,
                 *reinterpret_cast<void**>(resBytes + 0x30),
                 *reinterpret_cast<void**>(resBytes + 0x34),
                 posCh[0], posCh[1], posCh[2], frameCount);

    ext_007714C0(self,
                 *reinterpret_cast<void**>(resBytes + 0x40),
                 *reinterpret_cast<float**>(resBytes + 0x44),
                 fovCh, frameCount);

    ext_007714C0(self,
                 *reinterpret_cast<void**>(resBytes + 0x50),
                 *reinterpret_cast<float**>(resBytes + 0x54),
                 extraRollCh ? extraRollCh : rollCh, frameCount);

    ext_007709E0(self,
                 *reinterpret_cast<void**>(resBytes + 0x78),
                 *reinterpret_cast<void**>(resBytes + 0x7C),
                 targetCh[0], targetCh[1], targetCh[2], targetFrameCount);

    if (!*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x300)) {
        for (int i = 0; i < 3; ++i) {
            deleteIfFlag(posOwned[i], posCh[i]);
            deleteIfFlag(rotOwned[i], rotCh[i]);
            deleteIfFlag(targetOwned[i], targetCh[i]);
        }
    }

    deleteIfFlag(fovOwned, fovCh);
    deleteIfFlag(extraRollOwned, extraRollCh);
    deleteIfFlag(rollOwned, rollCh);

    ext_006D2160(&targetOwnedArr);
    ext_006D2160(&rotOwnedArr);
    ext_006D2160(&posOwnedArr);
    ext_006D2160(&targetChArr);
    ext_006D2160(&rotChArr);
    ext_006D2160(&posChArr);
    ext_006D80A0(targetPosBuf);
    ext_006D80A0(camRotBuf);
    ext_006D80A0(camPosBuf);

    return result;
}
} // namespace lift_0076EBB0

// [0x0076CED0]
namespace lift_0076CED0 {
// @name Scene3ds::buildMeshBufferSet
// @class Scene3ds
// @summary Samples animation/transform curves from an input object and its named child into a newly allocated MeshBufferSet.
// @field Unknown +0x300 uint8_t field_0x300

    void __thiscall ext_006D2370(void* self);
    void* __thiscall ext_0077FB40(void* self);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void __thiscall ext_006D2160(void* self);
    void __thiscall ext_006D80A0(void* self);
    void __thiscall ext_006D2300(void* self, uint32_t n);
    void* __thiscall ext_006DC480(void* self);
    void __thiscall ext_006C9340(void* self, int64_t* p, int64_t* q);
    int64_t __thiscall ext_006DABA0(void* self, uint8_t flag, int32_t mode);
    void* __thiscall ext_006C9370(void* self);
    void* __thiscall ext_006C9390(void* self);
    void* __thiscall ext_006C93B0(void* self);
    void* __thiscall ext_006C93D0(void* self);
    void* __thiscall ext_006C93F0(void* self);
    void* __thiscall ext_006C9410(void* self);
    void* __thiscall ext_006C9490(void* self);
    void* __thiscall ext_006C94B0(void* self);
    void* __thiscall ext_006C94D0(void* self);
    void* __thiscall ext_006C9500(void* self);
    int32_t __thiscall ext_006CA6A0(void* self);
    int64_t __thiscall ext_006DA370(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t sel);
    void* __thiscall ext_006C3250(void* self, void* out);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_006CA140(void* self);
    void __thiscall ext_006CA500(void* self, int32_t n);
    void* __thiscall ext_006CA020(void* self, int32_t n);
    double* __thiscall ext_006D23F0(void* self, uint32_t index);
    void __thiscall ext_006C9B70(void* self, uint32_t lo, uint32_t hi, float val, uint32_t a4, uint32_t a5, uint32_t a6);
    uint32_t __thiscall ext_006CA540(void* self, uint32_t value);
    void* __thiscall ext_006C32C0(void* self, void* out);
    void* __thiscall ext_006C3030(void* self);
    double* __thiscall ext_00700990(void* self, double* out);
    float __thiscall ext_00700A00(void* self);
    void* __thiscall ext_006C2BB0(void* self);
    void __thiscall ext_006D9FC0(void* self, const char* str, int32_t sel);
    void __thiscall ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
    double __thiscall ext_006CD350(void* self, uint32_t lo, uint32_t hi, uint32_t flag);
    void __thiscall ext_006D26D0(double* self, const double* src);
    void __thiscall ext_007873F0(void* self, const void* src);
    void __cdecl ext_007A0470(void** out, int32_t c0, int32_t c1, int32_t c2, int32_t c3, int32_t c4, int32_t c5);
    const char* __thiscall ext_006BADB0(void* self);
    void* __thiscall ext_006C2720(void* self);
    void* __thiscall ext_006B9D10(void* self);
    void* __thiscall ext_00714570(void* self);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void* __thiscall ext_006BA220(void* self, const char* s);
    const char* __thiscall ext_006E7460(void* self);
    void __thiscall ext_006B9D70(void* self);
    uint8_t __thiscall ext_007709E0(void* self, void* a0, void* a1, void* a2, void* a3, void* a4, uint32_t count);
    bool __thiscall ext_007713B0(void* self, void* entries, void* points, void* cX, void* cY, void* cZ, uint32_t count);
    uint8_t __thiscall ext_007714C0(void* self, void* items, float* out_floats, void* ctx, uint32_t count);

    extern double mem_00993808; // 0.01745329252
    extern uint32_t mem_00925218;
    extern uint32_t mem_009252D0;

static void* alloc_and_init_curve(int64_t val64, float fval) {
    void* mem = ext_006A5C62(0x98);
    void* obj = mem ? ext_006CA140(mem) : nullptr;
    ext_006CA500(obj, 1);
    void* entry = ext_006CA020(obj, 0);
    ext_006C9B70(entry, static_cast<uint32_t>(val64 & 0xFFFFFFFFULL), static_cast<uint32_t>(static_cast<uint64_t>(val64) >> 32), fval, 0, 0, 0);
    ext_006CA540(obj, 1);
    return obj;
}

static void delete_virtual_obj(void* obj) {
    if (obj) {
        using DtorFn = void(__thiscall*)(void*, int32_t);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 1);
    }
}

static int32_t get_obj_type_id(void* obj) {
    void* sub = ext_006C3030(obj);
    using GetTypeFn = int32_t(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(sub);
    return reinterpret_cast<GetTypeFn>(vtbl[0])(sub);
}

static void copy_truncated_name(void* targetObj, char* dst, size_t maxLen, bool usePrefix) {
    if (usePrefix) {
        uint8_t strObj[0x20];
        ext_006B9D10(strObj);
        ext_006B9EC0(strObj, reinterpret_cast<const char*>(0x00AAED44));
        ext_006BA220(strObj, ext_006BADB0(targetObj));
        const char* s = ext_006E7460(strObj);
        std::strcpy(dst, s);
        ext_006B9D70(strObj);
    } else {
        const char* s = ext_006BADB0(targetObj);
        size_t len = std::strlen(s);
        if (len < maxLen) {
            std::memcpy(dst, s, len + 1);
        } else {
            using StrncpyFn = char*(__cdecl*)(char*, const char*, size_t);
            reinterpret_cast<StrncpyFn>(mem_009252D0)(dst, s, maxLen);
            dst[maxLen] = '\0';
        }
    }
}

extern void* __thiscall fn_0076CED0(void* self, void* arg0) {
    uint8_t v174[0x20];
    uint8_t v1d4[0x20];
    uint8_t v1b4[0x20];
    uint8_t v1f4[0x20];
    double v104[4];

    ext_006D2370(v174);
    ext_006D2370(v1d4);
    ext_006D2370(v1b4);
    ext_006D2370(v1f4);
    ext_0077FB40(v104);

    void* result = nullptr;

    uint8_t vec0[0x18];
    uint8_t vec1[0x18];
    uint8_t vec2[0x18];
    uint8_t vec3[0x18];
    uint8_t bvec0[0x18];
    uint8_t bvec1[0x18];
    uint8_t bvec2[0x18];
    uint8_t bvec3[0x18];

    ext_006D2130(vec0, 16, 4);
    *reinterpret_cast<void**>(vec0 + 0x14) = vec0 + 0x10;
    ext_006D2130(vec1, 16, 4);
    *reinterpret_cast<void**>(vec1 + 0x14) = vec1 + 0x10;
    ext_006D2130(vec2, 16, 4);
    *reinterpret_cast<void**>(vec2 + 0x14) = vec2 + 0x10;
    ext_006D2130(vec3, 16, 4);
    *reinterpret_cast<void**>(vec3 + 0x14) = vec3 + 0x10;

    ext_006D2130(bvec0, 16, 1);
    *reinterpret_cast<void**>(bvec0 + 0x14) = bvec0 + 0x10;
    ext_006D2130(bvec1, 16, 1);
    *reinterpret_cast<void**>(bvec1 + 0x14) = bvec1 + 0x10;
    ext_006D2130(bvec2, 16, 1);
    *reinterpret_cast<void**>(bvec2 + 0x14) = bvec2 + 0x10;
    ext_006D2130(bvec3, 16, 1);
    *reinterpret_cast<void**>(bvec3 + 0x14) = bvec3 + 0x10;

    if (!arg0) {
        ext_006D2160(bvec3);
        ext_006D2160(bvec2);
        ext_006D2160(bvec1);
        ext_006D2160(bvec0);
        ext_006D2160(vec3);
        ext_006D2160(vec2);
        ext_006D2160(vec1);
        ext_006D2160(vec0);
        ext_006D80A0(v104);
        ext_006D80A0(v1f4);
        ext_006D80A0(v1b4);
        ext_006D80A0(v1d4);
        ext_006D80A0(v174);
        return nullptr;
    }

    ext_006D2300(vec0, 3);
    ext_006D2300(vec1, 3);
    ext_006D2300(vec2, 3);
    ext_006D2300(vec3, 3);
    ext_006D2300(bvec0, 3);
    ext_006D2300(bvec1, 3);
    ext_006D2300(bvec2, 3);
    ext_006D2300(bvec3, 3);

    void** ptr_array_0 = *reinterpret_cast<void***>(vec0 + 0x10);
    void** ptr_array_1 = *reinterpret_cast<void***>(vec1 + 0x10);
    void** ptr_array_2 = *reinterpret_cast<void***>(vec2 + 0x10);
    void** ptr_array_3 = *reinterpret_cast<void***>(vec3 + 0x10);

    uint8_t* bool_array_0 = *reinterpret_cast<uint8_t**>(bvec0 + 0x10);
    uint8_t* bool_array_1 = *reinterpret_cast<uint8_t**>(bvec1 + 0x10);
    uint8_t* bool_array_2 = *reinterpret_cast<uint8_t**>(bvec2 + 0x10);
    uint8_t* bool_array_3 = *reinterpret_cast<uint8_t**>(bvec3 + 0x10);

    for (int i = 0; i < 3; ++i) {
        bool_array_0[i] = 0;
        bool_array_1[i] = 0;
        bool_array_2[i] = 0;
        bool_array_3[i] = 0;
    }

    uint8_t flag_0b = 0;
    int64_t val64 = 0;
    int64_t t0 = 0;
    int64_t t1 = 0;
    int32_t frameCount = 1;
    void* c4 = nullptr;
    void* c4_2 = nullptr;

    if (lift_field<uint8_t>(self, 0x300) != 0) {
        ext_006C9340(ext_006DC480(arg0), &t0, &t1);
        frameCount = static_cast<int32_t>(ext_006DABA0(&t1, 1, 6)) + 1;

        ptr_array_0[0] = ext_006C9370(ext_006DC480(arg0));
        ptr_array_0[1] = ext_006C9390(ext_006DC480(arg0));
        ptr_array_0[2] = ext_006C93B0(ext_006DC480(arg0));

        ptr_array_1[0] = ext_006C93D0(ext_006DC480(arg0));
        ptr_array_1[1] = ext_006C93F0(ext_006DC480(arg0));
        ptr_array_1[2] = ext_006C9410(ext_006DC480(arg0));

        ptr_array_2[0] = ext_006C9490(ext_006DC480(arg0));
        ptr_array_2[1] = ext_006C94B0(ext_006DC480(arg0));
        ptr_array_2[2] = ext_006C94D0(ext_006DC480(arg0));

        c4 = ext_006C9500(ext_006DC480(arg0));

        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(ptr_array_0[i]) == 0) {
                ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
                ext_006C3250(arg0, v174);
                ptr_array_0[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v174, i)));
                bool_array_0[i] = 1;
            }
        }
        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(ptr_array_1[i]) == 0) {
                ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
                ext_006C32C0(arg0, v1d4);
                ptr_array_1[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v1d4, i)));
                bool_array_1[i] = 1;
            }
        }
        for (int i = 0; i < 3; ++i) {
            if (ext_006CA6A0(ptr_array_2[i]) == 0) {
                ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
                ext_00700990(ext_006C3030(arg0), v104);
                *ext_006D23F0(v1b4, i) = v104[i];
                ptr_array_2[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v1b4, i)));
                bool_array_2[i] = 1;
            }
        }
        if (ext_006CA6A0(c4) == 0) {
            ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
            double d = static_cast<double>(ext_00700A00(ext_006C3030(arg0)));
            c4 = alloc_and_init_curve(val64, static_cast<float>(d));
            flag_0b = 1;
        }
        ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
        c4_2 = alloc_and_init_curve(val64, 0.0f);
    } else {
        frameCount = 1;
        ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
        ext_006C3250(arg0, v174);
        ext_006C32C0(arg0, v1d4);
        ext_00700990(ext_006C3030(arg0), v104);
        for (int i = 0; i < 3; ++i) {
            *ext_006D23F0(v1b4, i) = v104[i];
        }
        double d = static_cast<double>(ext_00700A00(ext_006C3030(arg0)));

        for (int i = 0; i < 3; ++i) {
            ptr_array_0[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v174, i)));
            ptr_array_1[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v1d4, i)));
            ptr_array_2[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v1b4, i)));
            bool_array_0[i] = 1;
            bool_array_1[i] = 1;
            bool_array_2[i] = 1;
        }
        c4 = alloc_and_init_curve(val64, static_cast<float>(d));
        flag_0b = 1;
        c4_2 = alloc_and_init_curve(val64, 0.0f);
    }

    void* namedChild = ext_006C2BB0(arg0);
    int32_t childFrameCount = 0;
    if (namedChild != nullptr) {
        ext_006C9340(ext_006DC480(namedChild), &t0, &t1);
        childFrameCount = static_cast<int32_t>(ext_006DABA0(&t1, 1, 6)) + 1;

        bool doSample = true;
        if (lift_field<uint8_t>(self, 0x300) != 0) {
            ptr_array_3[0] = ext_006C9370(ext_006DC480(namedChild));
            ptr_array_3[1] = ext_006C9390(ext_006DC480(namedChild));
            ptr_array_3[2] = ext_006C93B0(ext_006DC480(namedChild));

            for (int i = 0; i < 3; ++i) {
                if (ext_006CA6A0(ptr_array_3[i]) == 0) {
                    ext_006DA370(&val64, 0, 0, 0, 0, 0, 6);
                    ext_006C3250(namedChild, v174);
                    ptr_array_3[i] = alloc_and_init_curve(val64, static_cast<float>(*ext_006D23F0(v174, i)));
                    bool_array_3[i] = 1;
                }
            }
            if (static_cast<uint32_t>(ext_006CA6A0(ptr_array_3[2])) > 1U) {
                doSample = false;
            }
        }

        if (doSample) {
            for (int32_t frame = 0; frame < frameCount; ++frame) {
                int64_t time64 = 0;
                ext_006DA370(&time64, 0, 0, 0, 0, 0, 6);
                uint8_t strBuf[0x20];
                ext_00714570(strBuf);
                char buf[32];
                using SprintfFn = int(__cdecl*)(char*, const char*, ...);
                reinterpret_cast<SprintfFn>(mem_00925218)(buf, "%d", frame);
                ext_006D9FC0(&time64, buf, 6);
                ext_006B9D70(strBuf);
                ext_00787430(v1f4, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000);

                double pos[4] = {0, 0, 0, 0};
                double rot[4] = {0, 0, 0, 0};
                for (int i = 0; i < 3; ++i) {
                    pos[i] = ext_006CD350(ptr_array_0[i], static_cast<uint32_t>(time64 & 0xFFFFFFFFULL), static_cast<uint32_t>(static_cast<uint64_t>(time64) >> 32), 0);
                    rot[i] = ext_006CD350(ptr_array_1[i], static_cast<uint32_t>(time64 & 0xFFFFFFFFULL), static_cast<uint32_t>(static_cast<uint64_t>(time64) >> 32), 0);
                }

                double rx = rot[0] * mem_00993808;
                double ry = rot[1] * mem_00993808;
                double rz = rot[2] * mem_00993808;
                double sx = std::sin(rx), cx = std::cos(rx);
                double sy = std::sin(ry), cy = std::cos(ry);
                double sz = std::sin(rz), cz = std::cos(rz);

                double m00 = cy * cz;
                double m01 = cy * sz;
                double m02 = -sy;
                double m10 = sx * sy * cz - cx * sz;
                double m11 = sx * sy * sz + cx * cz;
                double m12 = sx * cy;
                double m20 = cx * sy * cz + sx * sz;
                double m21 = cx * sy * sz - sx * cz;
                double m22 = cx * cy;

                double vec[4] = {-10.0, 0.0, 0.0, 1.0};
                double res[4] = {
                    vec[0] * m00 + vec[1] * m10 + vec[2] * m20,
                    vec[0] * m01 + vec[1] * m11 + vec[2] * m21,
                    vec[0] * m02 + vec[1] * m12 + vec[2] * m22,
                    1.0
                };
                ext_006D26D0(res, pos);
                ext_007873F0(v1f4, res);

                for (int i = 0; i < 3; ++i) {
                    void* entry = ext_006CA020(ptr_array_3[i], frame);
                    ext_006C9B70(entry, static_cast<uint32_t>(time64 & 0xFFFFFFFFULL), static_cast<uint32_t>(static_cast<uint64_t>(time64) >> 32), static_cast<float>(*ext_006D23F0(v1f4, i)), 0, 0, 0);
                }
            }
            for (int i = 0; i < 3; ++i) {
                ext_006CA540(ptr_array_3[i], frameCount);
            }
        }
    }

    ext_007A0470(&result, frameCount, frameCount, frameCount, frameCount, 1, childFrameCount);
    char* resBytes = reinterpret_cast<char*>(result);
    resBytes[0x0A] = '\0';
    copy_truncated_name(arg0, resBytes, 10, false);
    resBytes[0x1F] = '\0';

    void* activeEntry = ext_006C2720(arg0);
    bool isSpecialType = false;
    if (ext_006C3030(activeEntry) != nullptr) {
        int32_t tid = get_obj_type_id(activeEntry);
        if (tid == 4 || tid == 5 || tid == 6 || tid == 9 || tid == 7) {
            isSpecialType = true;
        }
    }
    copy_truncated_name(activeEntry, resBytes + 0x0B, 20, !isSpecialType);

    if (namedChild != nullptr) {
        bool isChildSpecial = false;
        if (ext_006C3030(namedChild) != nullptr) {
            int32_t tid = get_obj_type_id(namedChild);
            if (tid == 4 || tid == 5 || tid == 6 || tid == 9 || tid == 7) {
                isChildSpecial = true;
            }
        }
        copy_truncated_name(namedChild, resBytes + 0x78, 20, !isChildSpecial);
    } else {
        std::strcpy(resBytes + 0x78, resBytes + 0x0B);
    }

    ext_007709E0(self, *reinterpret_cast<void**>(resBytes + 0x30), *reinterpret_cast<void**>(resBytes + 0x34), ptr_array_0[0], ptr_array_0[1], ptr_array_0[2], frameCount);
    ext_007713B0(self, *reinterpret_cast<void**>(resBytes + 0x40), *reinterpret_cast<void**>(resBytes + 0x44), ptr_array_2[0], ptr_array_2[1], ptr_array_2[2], frameCount);
    ext_007714C0(self, *reinterpret_cast<void**>(resBytes + 0x50), *reinterpret_cast<float**>(resBytes + 0x54), c4, frameCount);
    ext_007714C0(self, *reinterpret_cast<void**>(resBytes + 0x60), *reinterpret_cast<float**>(resBytes + 0x64), c4, frameCount);
    ext_007714C0(self, *reinterpret_cast<void**>(resBytes + 0x70), *reinterpret_cast<float**>(resBytes + 0x74), c4_2, 1);
    ext_007709E0(self, *reinterpret_cast<void**>(resBytes + 0x98), *reinterpret_cast<void**>(resBytes + 0x9C), ptr_array_3[0], ptr_array_3[1], ptr_array_3[2], childFrameCount);

    if (lift_field<uint8_t>(self, 0x300) == 0) {
        for (int i = 0; i < 3; ++i) {
            if (bool_array_0[i]) delete_virtual_obj(ptr_array_0[i]);
            if (bool_array_1[i]) delete_virtual_obj(ptr_array_1[i]);
            if (bool_array_2[i]) delete_virtual_obj(ptr_array_2[i]);
            if (bool_array_3[i]) delete_virtual_obj(ptr_array_3[i]);
        }
    }
    if (flag_0b) {
        delete_virtual_obj(c4);
    }
    delete_virtual_obj(c4_2);

    ext_006D2160(bvec3);
    ext_006D2160(bvec2);
    ext_006D2160(bvec1);
    ext_006D2160(bvec0);
    ext_006D2160(vec3);
    ext_006D2160(vec2);
    ext_006D2160(vec1);
    ext_006D2160(vec0);
    ext_006D80A0(v104);
    ext_006D80A0(v1f4);
    ext_006D80A0(v1b4);
    ext_006D80A0(v1d4);
    ext_006D80A0(v174);

    return result;
}
} // namespace lift_0076CED0

// [0x00766E90]
namespace lift_00766E90 {
// @name Scene3ds::exportNode
// @class Scene3ds
// @summary Recursively exports a scene node (mesh, light, camera, or dummy) and its animation tracks into 3DS chunks.
// @field Scene3ds +0x04 void* field_0x04
// @field Scene3ds +0xAC uint8_t field_0xAC
// @field Scene3ds +0xAF uint8_t exportMeshes
// @field Scene3ds +0xB0 uint8_t exportLights
// @field Scene3ds +0xB1 uint8_t exportCameras
// @field Scene3ds +0xB4 uint8_t exportDummies
// @field Scene3ds +0xBC void* scene3ds
// @field Scene3ds +0xC8 double field_0xC8


struct Vec32 {
    uint8_t data[32];
};

    void __thiscall ext_006D2370(void* self);
    void* __thiscall ext_006DC480(void* self);
    void* __thiscall ext_006C9360(void* self);
    void __thiscall ext_006DEF30(void* self, int32_t* t_ch, int32_t* r_ch, int32_t* s_ch);
    double __thiscall ext_006CE020(void* self, uint32_t arg0, uint32_t arg1, int32_t* arg2);
    void* __thiscall ext_006D23F0(void* self, int32_t index);
    void* __thiscall ext_006C3250(void* self, void* out_vec);
    void* __thiscall ext_006C32C0(void* self, void* out_vec);
    void* __thiscall ext_006C3330(void* self, void* out_vec);
    void* __thiscall ext_006C3030(void* self);
    void* __thiscall ext_006D3D70(void* self);
    uint8_t __thiscall ext_007294F0(void* self, void* arg);
    bool __thiscall ext_006D5090(void* self, uint32_t value);
    const char* __thiscall ext_006BADB0(void* self);
    void* __thiscall ext_006D2390(void* self, void* src);
    void* __thiscall ext_00767610(void* self, void* srcObj, Vec32 v0, Vec32 v1, Vec32 v2, const char* name);
    void __cdecl ext_007A7C90(void* scene, void* mesh);
    void __cdecl ext_007ACAC0(void** pMesh);
    void* __thiscall ext_0076B1E0(void* self, void* node);
    void __cdecl ext_007A2BE0(void* scene, void* clip);
    void __cdecl ext_007A24A0(void** pClip);
    int32_t __thiscall ext_00700970(void* self);
    void* __thiscall ext_0076A8C0(void* self, void* target, Vec32 v0, const char* name);
    void __cdecl ext_007A6EC0(void* scene, void* light);
    void __cdecl ext_007A65C0(void** pLight);
    void* __thiscall ext_0076C1F0(void* self, void* node);
    void __cdecl ext_007A1C80(void* scene, void* m);
    void __cdecl ext_007A1940(void** pM);
    void* __thiscall ext_0076AA20(void* self, void* target, Vec32 v0, Vec32 v1, const char* name);
    void* __thiscall ext_0076CED0(void* self, void* node);
    void __cdecl ext_007A12F0(void* scene, void* m);
    void __cdecl ext_007A0C40(void** pM);
    void* __thiscall ext_0076ABB0(void* self, void* target, Vec32 v0, const char* name);
    void __cdecl ext_007A6010(void* scene, void* cam);
    void __cdecl ext_007A5EF0(void** pCam);
    void* __thiscall ext_0076EBB0(void* self, void* node);
    void __cdecl ext_007A01F0(void* scene, void* camAnim);
    void __cdecl ext_0079FCC0(void** pCamAnim);
    void __thiscall ext_006D80A0(void* self);
    int32_t __thiscall ext_006C2720(void* self);
    int32_t __thiscall ext_006C2860(void* self, int32_t recursive);
    void* __thiscall ext_006C28D0(void* self, int32_t index);

    extern uint8_t mem_00996C78[];
    extern int (__cdecl* mem_009252A0)(const char*, const char*, size_t);

static inline Vec32 copy_vec32(Vec32* src) {
    Vec32 dst;
    ext_006D2390(&dst, src);
    return dst;
}

static void sample_channels_or_fallback(void* node, int32_t ch[3], Vec32* out_vec,
                                        void* (__thiscall* fallback)(void*, void*)) {
    if (ch[0] != 0 && ch[1] != 0 && ch[2] != 0) {
        int32_t neg1 = -1;
        for (int32_t i = 0; i < 3; ++i) {
            double val = ext_006CE020((void*)(uintptr_t)ch[i], 0, 0, &neg1);
            *(double*)ext_006D23F0(out_vec, i) = val;
        }
    } else {
        fallback(node, out_vec);
    }
}

void __thiscall fn_00766E90(void* self, void* node) {
    Vec32 v0, v1, v2;
    ext_006D2370(&v0);
    ext_006D2370(&v1);
    ext_006D2370(&v2);

    int32_t t_ch[3] = {0, 0, 0};
    int32_t r_ch[3] = {0, 0, 0};
    int32_t s_ch[3] = {0, 0, 0};

    void* entry = ext_006DC480(node);
    void* sub = ext_006C9360(entry);
    ext_006DEF30(sub, t_ch, r_ch, s_ch);

    sample_channels_or_fallback(node, t_ch, &v0, ext_006C3250);
    sample_channels_or_fallback(node, r_ch, &v1, ext_006C32C0);
    sample_channels_or_fallback(node, s_ch, &v2, ext_006C3330);

    void* obj = ext_006C3030(node);
    int32_t obj_type = 0;
    if (obj != nullptr) {
        typedef int32_t (__thiscall* GetTypeFn)(void*);
        GetTypeFn get_type = (*(GetTypeFn**)obj)[0];
        obj_type = get_type(obj);
    }

    if (obj != nullptr && (obj_type == 4 || obj_type == 6 || obj_type == 5)) {
        if (lift_field<uint8_t>(self, 0xAF) != 0) {
            uint8_t saved_ac = lift_field<uint8_t>(self, 0xAC);
            if (obj_type != 4) {
                lift_field<uint8_t>(self, 0xAC) = 0;
                void* tmp = ext_006D3D70(lift_field<void*>(self, 0x04));
                ext_007294F0(tmp, node);
                ext_006D5090(lift_field<void*>(self, 0x04), (uint32_t)(uintptr_t)tmp);
            }

            const char* name = ext_006BADB0(node);
            void* mesh = ext_00767610(self, obj, copy_vec32(&v0), copy_vec32(&v1), copy_vec32(&v2), name);
            if (mesh != nullptr) {
                ext_007A7C90(lift_field<void*>(self, 0xBC), mesh);
                ext_007ACAC0(&mesh);
            }

            void* clip = ext_0076B1E0(self, node);
            if (clip != nullptr) {
                ext_007A2BE0(lift_field<void*>(self, 0xBC), clip);
                ext_007A24A0(&clip);
            }

            lift_field<uint8_t>(self, 0xAC) = saved_ac;
        }
    } else if (obj != nullptr && obj_type == 9) {
        if (lift_field<uint8_t>(self, 0xB0) != 0) {
            int32_t sub_type = ext_00700970(obj);
            if (sub_type == 0) {
                const char* name = ext_006BADB0(node);
                void* light = ext_0076A8C0(self, obj, copy_vec32(&v0), name);
                if (light != nullptr) {
                    ext_007A6EC0(lift_field<void*>(self, 0xBC), light);
                    ext_007A65C0(&light);
                }
                void* m = ext_0076C1F0(self, node);
                if (m != nullptr) {
                    ext_007A1C80(lift_field<void*>(self, 0xBC), m);
                    ext_007A1940(&m);
                }
            } else if (sub_type == 2) {
                const char* name = ext_006BADB0(node);
                void* light = ext_0076AA20(self, obj, copy_vec32(&v0), copy_vec32(&v1), name);
                if (light != nullptr) {
                    ext_007A6EC0(lift_field<void*>(self, 0xBC), light);
                    ext_007A65C0(&light);
                }
                void* m = ext_0076CED0(self, node);
                if (m != nullptr) {
                    ext_007A12F0(lift_field<void*>(self, 0xBC), m);
                    ext_007A0C40(&m);
                }
            }
        }
    } else if (obj != nullptr && obj_type == 7) {
        if (lift_field<uint8_t>(self, 0xB1) != 0) {
            const char* name = ext_006BADB0(node);
            void* cam = ext_0076ABB0(self, obj, copy_vec32(&v0), name);
            if (cam != nullptr) {
                ext_007A6010(lift_field<void*>(self, 0xBC), cam);
                ext_007A5EF0(&cam);
            }
            void* cam_anim = ext_0076EBB0(self, node);
            if (cam_anim != nullptr) {
                ext_007A01F0(lift_field<void*>(self, 0xBC), cam_anim);
                ext_0079FCC0(&cam_anim);
            }
        }
    } else {
        if (mem_009252A0(ext_006BADB0(node), (const char*)0x00AAECB0, 7) == 0) {
            Vec32 v3;
            ext_006D2370(&v3);
            ext_006C3330(node, &v3);
            double d = *(double*)ext_006D23F0(&v3, 0);
            lift_field<double>(self, 0xC8) = d * *(double*)mem_00996C78;
            ext_006D80A0(&v3);
        }

        if (ext_006C2720(node) != 0 || lift_field<uint8_t>(self, 0xB4) != 0) {
            if (mem_009252A0(ext_006BADB0(node), (const char*)0x00AAECB0, 7) != 0) {
                uint8_t* dummy = (uint8_t*)ext_0076B1E0(self, node);
                std::strcpy((char*)dummy, (const char*)0x00AA9098);
                std::strcpy((char*)(dummy + 0x34), ext_006BADB0(node));
                *(uint32_t*)(dummy + 0x40) = 0xBF000000;
                *(uint32_t*)(dummy + 0x44) = 0xBF000000;
                *(uint32_t*)(dummy + 0x48) = 0xBF000000;
                *(uint32_t*)(dummy + 0x4C) = 0x3F000000;
                *(uint32_t*)(dummy + 0x50) = 0x3F000000;
                *(uint32_t*)(dummy + 0x54) = 0x3F000000;
                if (dummy != nullptr) {
                    void* p = dummy;
                    ext_007A2BE0(lift_field<void*>(self, 0xBC), p);
                    ext_007A24A0(&p);
                }
            }
        }
    }

    int32_t count = ext_006C2860(node, 0);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006C28D0(node, i);
        fn_00766E90(self, child);
    }

    ext_006D80A0(&v2);
    ext_006D80A0(&v1);
    ext_006D80A0(&v0);
}
} // namespace lift_00766E90
