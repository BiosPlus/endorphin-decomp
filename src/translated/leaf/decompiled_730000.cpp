// Translated C++20 unit: src/translated/leaf/decompiled_730000.cpp
#include "lift_compat.h"
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

// [0x00736C90] sub_00736C90 (32 bytes)
namespace lift_00736C90 {
// Known callee 0x00782E70: sub_00782E70 (Auto-lifted identical-shape clone of 0x007846D0 (SortedArray::findValue).)
extern uint32_t ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue

// @name FbxImporter::FindInEmbeddedSortedArray
// @class FbxImporter
// @summary Forwards a key lookup to the SortedArray embedded at this+0xB8 and returns its result (no out-index).
// @field Unknown +0xB8 SortedArray field_0xB8
uint32_t fn_00736C90(void* self, uint32_t key) {
    // Equivalent of: push 0; push key; this += 0xB8; call findValue; ret 4
    return ext_00782E70(static_cast<uint8_t*>(self) + 0xB8, key, nullptr);
}
} // namespace lift_00736C90

// [0x00736FE0]
namespace lift_00736FE0 {
// @name ByteLookupTable_00736FE0
// @summary 32-byte constant lookup table (misdisassembled as code); returns pointer to it
static const unsigned char g_table_00736FE0[32] = {
    0x00, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x05,
    0x05, 0x05, 0x05, 0x05, 0x05, 0x05, 0x01, 0x02,
    0x05, 0x03, 0x05, 0x04, 0x90, 0x90, 0x90, 0x90,
    0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90,
};

extern const unsigned char* sub_00736FE0() {
    return g_table_00736FE0;
}
} // namespace lift_00736FE0

// [0x00735CD0] sub_00735CD0 (608 bytes)
namespace lift_00735CD0 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, std::int32_t arg1, std::int32_t arg2); // InitClampedMin1
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning the pointer stored at offset +0x4.)
extern void* ext_006B99C0(void* self); // getField_0x4
// Known callee 0x00703300: sub_00703300 (1728B predicate, thiscall with one stack argument, returns bool.)
extern bool ext_00703300(void* self, std::uint32_t arg); // FbxImporter::equals_00703300
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, std::int32_t index); // DynArray::removeAt
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, one argument.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern std::int32_t ext_006D2170(void* self, std::int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006C30A0: getTypedChildIf456 (Returns field_0x158 if non-null and its vtable[0] returns 4, 5, or 6; otherwise returns nullptr.)
extern void* ext_006C30A0(void* self); // getTypedChildIf456
// Known callee 0x006FDF30: Unknown::CountMatchingByIndex (Counts entries of the pointer array at +0x20 (length at +0x10) for which GetDwordByIndex(entry, index) is nonzero.)
extern std::int32_t ext_006FDF30(void* self, std::int32_t index); // CountMatchingByIndex
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry (Returns the entry at the ordinal-th match in the pointer array at +0x20, or 0 if no match exists.)
extern void* ext_006FDF90(void* self, std::uint32_t ordinal, std::uint32_t index); // FindNthMatchingEntry
// Known callee 0x00715550: sub_00715550 (Getter returning the pointer stored at offset +0xC.)
extern void* ext_00715550(void* self); // getField_0xC
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250; DynArray teardown.)
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name FbxImporter::MergeListAndRemapKeys
// @class FbxImporter
// @summary Pairwise-scans the root owner's DynArray; matching later elements are removed, notified via child vfunc +0x88, and recorded so nested 32-bit value lists can be remapped to the surviving keys.
// @field Unknown +0x04 void* child
// @field Unknown::Owner +0x04 int32_t entryCount
// @field Unknown::Owner +0x14 uint32_t* entries
// @field Unknown::Owner +0x34 int32_t listCount
// @field Unknown::Owner +0x44 uint32_t* listData
// @field Unknown::Entry +0x00 uint32_t key
// @field Unknown::Result +0x08 int32_t valueCount
// @field Unknown::Result +0x18 uint32_t* values
// Calling convention: thiscall (self in ecx), one stack argument (root), ret 4.
void fn_00735CD0(void* self, void* root) {
    // 32-bit slot accessors (target layout is 32-bit x86).
    auto u32At = [](const void* base, std::ptrdiff_t off) -> std::uint32_t {
        return lift_field<std::uint32_t>(base, off);
    };
    auto i32At = [](const void* base, std::ptrdiff_t off) -> std::int32_t {
        return lift_field<std::int32_t>(base, off);
    };
    auto ptrAt = [](const void* base, std::ptrdiff_t off) -> void* {
        return reinterpret_cast<void*>(static_cast<std::uintptr_t>(lift_field<std::uint32_t>(base, off)));
    };

    // Two DynArray<uint32_t> locals: listA collects removed keys, listC the surviving keys.
    alignas(8) std::uint8_t listA[0x14];
    alignas(8) std::uint8_t listC[0x14];
    ext_006D2130(listA, 0x10, 4);
    ext_006D2130(listC, 0x10, 4);

    // Phase 1: for each i, scan j from (count-1) down to i+1.
    for (std::int32_t i = 0;; ++i) {
        void* owner = ext_006B99C0(root);
        const std::int32_t count = i32At(owner, 0x34);
        if (i >= count) {
            break;
        }

        const std::uint32_t keyI = u32At(ptrAt(ptrAt(owner, 0x44), 4 * i), 0);

        for (std::int32_t j = count - 1; j > i; --j) {
            void* ownerJ = ext_006B99C0(root);
            void* elemJ = ptrAt(ptrAt(ownerJ, 0x44), 4 * j);
            const std::uint32_t keyJ = u32At(elemJ, 0);

            if (!ext_00703300(reinterpret_cast<void*>(static_cast<std::uintptr_t>(keyJ)), keyI)) {
                continue;
            }

            void* ownerR = ext_006B99C0(root);
            ext_006D2200(static_cast<std::uint8_t*>(ownerR) + 0x34, j);
            ext_006A5C5C(elemJ);

            // child->vtable[0x88 / 4](keyJ), a virtual call through the raw slot.
            void* child = ptrAt(self, 4);
            void* vtbl = ptrAt(child, 0);
            auto fn = reinterpret_cast<void (*)(void*, std::uint32_t)>(ptrAt(vtbl, 0x88));
            fn(child, keyJ);

            std::uint32_t tmp = keyJ;
            ext_006D2170(listA, i32At(listA, 0), &tmp);
            tmp = keyI;
            ext_006D2170(listC, i32At(listC, 0), &tmp);
        }
    }

    // Phase 2: for each entry, look up child objects and remap their value lists
    // from removed keys (listA) to surviving keys (listC).
    const std::int32_t entryTotal = i32At(ext_006B99C0(root), 4);
    for (std::int32_t k = 0; k < entryTotal; ++k) {
        void* owner = ext_006B99C0(root);
        void* entry = ptrAt(ptrAt(owner, 0x14), 4 * k);
        void* typed = ext_006C30A0(entry);
        if (typed == nullptr) {
            continue;
        }

        const std::int32_t n3 = ext_006FDF30(typed, 3);
        for (std::int32_t m = 0; m < n3; ++m) {
            void* found = ext_006FDF90(typed, static_cast<std::uint32_t>(m), 3);
            void* result = ext_00715550(found);
            const std::int32_t valueCount = i32At(result, 0x08);
            void* values = ptrAt(result, 0x18);

            const std::int32_t aCount = i32At(listA, 0);
            void* aData = ptrAt(listA, 0x10);
            void* cData = ptrAt(listC, 0x10);

            for (std::int32_t t = 0; t < valueCount; ++t) {
                const std::uint32_t v = u32At(values, 4 * t);
                for (std::int32_t a = 0; a < aCount; ++a) {
                    if (u32At(aData, 4 * a) == v) {
                        lift_field<std::uint32_t>(values, 4 * t) = u32At(cData, 4 * a);
                        break;
                    }
                }
            }
        }
    }

    ext_006D2160(listC);
    ext_006D2160(listA);
}
} // namespace lift_00735CD0

// [0x00731BE0] sub_00731BE0 (128 bytes)
namespace lift_00731BE0 {
// Known callee 0x00782F70: sub_00782F70 (175B). Called on the embedded object at this+0xCC with no stack args.
extern void __fastcall ext_00782F70(void* self, int edx_unused); // sortPendingStringArray_00782F70
// Known callee 0x00782F00: sub_00782F00 (32B). Element accessor on this+0xCC; takes index, returns pointer to slot.
extern void* __fastcall ext_00782F00(void* self, int edx_unused, int32_t index); // FbxImporter::getPendingStringArrayEntry_00782F00
// Known callee 0x00782EC0: sub_00782EC0 (64B). Takes index and out-pointer (int32 written to *out).
extern void __fastcall ext_00782EC0(void* self, int edx_unused, int32_t index, int32_t* out); // getPendingStringArrayEntry_00782EC0
// Known callee 0x006C2990: sub_006C2990 (464B). Called with arg as this; stack args (out, 1, 0); returns a value.
extern void* __fastcall ext_006C2990(void* self, int edx_unused, int32_t out, int32_t one, int32_t zero); // findChildByName_006C2990
// Known callee 0x006C2B60: Unknown::SyncChildByName_006C2B60 (Looks up a child by a fixed name in this->+0xF0 and, if the arg's +0xF0 object is not yet handled, applies it to the child.)
extern void __fastcall ext_006C2B60(void* self, int edx_unused, void* arg); // FbxImporter::SyncChildByName_006C2B60

// @name FbxImporter::applyToIndexedChildren_00731BE0
// @class FbxImporter
// @summary Refreshes the embedded container at +0xCC, then for each of the +0xD0 entries looks up the element, computes a value from arg via sub_006C2990 and applies it to the element through sub_006C2B60; returns TRUE.
// @field Unknown +0xCC EmbeddedObject field_0xCC
// @field Unknown +0xD0 int32_t count
extern BOOL __fastcall fn_00731BE0(void* self, int edx_unused, void* arg) {
    (void)edx_unused;
    void* cc = static_cast<char*>(self) + 0xCC;
    ext_00782F70(cc, 0);

    int32_t count = lift_field<int32_t>(self, 0xD0);
    for (int32_t i = 0; i < count; ++i) {
        void* slot = ext_00782F00(cc, 0, i);
        void* obj = *static_cast<void**>(slot);
        int32_t out = 0;
        ext_00782EC0(cc, 0, i, &out);
        void* r = ext_006C2990(arg, 0, out, 1, 0);
        ext_006C2B60(obj, 0, r);
    }
    return 1;
}
} // namespace lift_00731BE0

// [0x00738C70] sub_00738C70 (64 bytes)
namespace lift_00738C70 {
// Thiscall callees: `self` goes in ECX, `arg` is pushed on the stack (callee cleans up, ret 4).
extern void __thiscall ext_0073A080(void* self, void* arg); // Class_0073xxxx::loadAndRegisterNodes_0073A080
extern void __thiscall ext_0073A120(void* self, void* arg); // Class_0073xxxx::loadAndRegisterTextures_0073A120
extern void __thiscall ext_0073A1D0(void* self, void* arg); // Class_0073xxxx::loadAndRegisterNodes_0073A1D0
extern void __thiscall ext_0073A260(void* self, void* arg); // Class_0073xxxx::processIndexedVec3Entries_0073A260
extern void __thiscall ext_0073A380(void* self, void* arg); // populateFromPropertiesOrFallback

// @name Class_0073xxxx::InitSubsystems
// @class Class_0073xxxx
// @summary Forwards one stack argument to five sibling initialization routines on the same object, then returns TRUE.
// @field Class_0073xxxx +0x00 void* self (implicit this; no fields accessed directly)
bool __thiscall fn_00738C70(void* self, void* arg)
{
    ext_0073A080(self, arg);
    ext_0073A120(self, arg);
    ext_0073A1D0(self, arg);
    ext_0073A260(self, arg);
    ext_0073A380(self, arg);
    return true;
}
} // namespace lift_00738C70

// [0x007336A0] sub_007336A0 (576 bytes)
namespace lift_007336A0 {
extern uint8_t mem_00AAD6AC[];

// Known callee 0x006B9950: returns bool (test al after call), receives object pointer in ecx.
extern bool __thiscall ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006B9D70: destructor-style thunk on temporary object.
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9D80: zero-initializes object, assigns C string, returns this.
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006E7460: thiscall with three stack args (caller cleans), returns int32.
extern int32_t __thiscall ext_006E7460(void* self, DWORD a, DWORD* b, DWORD* c); // getField_0x0
// Known callee 0x006F7700: GetGlobalDwordTableEntry(index) (cdecl).
extern DWORD __cdecl ext_006F7700(DWORD index); // GetGlobalDwordTableEntry
// Known callee 0x006F7710: cdecl (arg2, index) -> DWORD.
extern DWORD __cdecl ext_006F7710(DWORD table, DWORD index); // getTableEntryField0
// Known callee 0x006F7770: cdecl (int32) -> bool.
extern bool __cdecl ext_006F7770(int32_t value); // FindGlobalTableEntryByName
// Known callee 0x00726690: sub_00726690 (ForwardToSubobject158 clone).
extern void __thiscall ext_00726690(void* self); // ForwardToSubobject158
// Callee 0x007338E0 (928B, not lifted): thiscall with two stack args, callee cleans.
extern void __thiscall ext_007338E0(void* self, DWORD a, DWORD b); // FbxImporter::readTransformEntry_007338E0
// Known callee 0x00726770: selectAndClearSubobjectField (thiscall, one stack arg).
extern bool __thiscall ext_00726770(void* self, DWORD key); // selectAndClearSubobjectField
// Known callee 0x00726A40: sub_00726A40 (returns a C string pointer).
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
// Known callee 0x00726840: sub_00726840 (void, no args).
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
// Known callee 0x00726860: sub_00726860 (bool, no args).
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x007268D0: sub_007268D0 (void, no args).
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

// @name FbxImporter::processIndexedEntries_007336A0
// @class FbxImporter
// @summary Walks the subobject at this+0xAC+4 and, for each entry from table[arg2], calls 0x007338E0 with arg1 while the key lookup succeeds.
// @field Unknown +0xAC DWORD field_0xAC
void fn_007336A0(void* self, DWORD arg1, DWORD arg2) {
    // Subobject pointer: *(self+0xAC) + 4.
    void* const sub = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<DWORD>(self, 0xAC) + 4));
    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_00AAD6AC));

    if (ext_00726770(sub, key)) {
        DWORD buf1[4] = {};
        ext_006B9D80(buf1, ext_00726A40(sub));
        ext_00726840(sub);
        ext_00726690(sub);

        DWORD tmp14[4] = {};
        const bool ok = ext_006B9950(tmp14);
        ext_006B9D70(tmp14);

        if (!ok) {
            // Path C: iterate with per-entry string object.
            if (!ext_00726770(sub, key)) {
                return;
            }
            do {
                DWORD buf2[4] = {};
                ext_006B9D80(buf2, ext_00726A40(sub));

                DWORD tmp10 = 0;
                DWORD a2 = arg2;
                const int32_t r = ext_006E7460(buf2, 1, &a2, &tmp10);
                if (ext_006F7770(r)) {
                    if (ext_00726860(sub)) {
                        ext_007338E0(self, ext_006F7710(a2, tmp10), arg1);
                        ext_007268D0(sub);
                    }
                }
                ext_00726840(sub);
                ext_006B9D70(buf2);
            } while (ext_00726770(sub, key));
            return;
        }
    }

    // Path B: iterate over count = table[arg2] entries.
    const int32_t count = static_cast<int32_t>(ext_006F7700(arg2));
    int32_t index = 0;
    if (!ext_00726770(sub, key)) {
        return;
    }
    do {
        if (ext_00726860(sub)) {
            if (index < count) {
                ext_007338E0(self, ext_006F7710(arg2, static_cast<DWORD>(index)), arg1);
            }
            ext_007268D0(sub);
        }
        ext_00726840(sub);
        ++index;
    } while (ext_00726770(sub, key));
}
} // namespace lift_007336A0

// [0x00731C60] sub_00731C60 (128 bytes)
namespace lift_00731C60 {
// @name FbxImporter::applyToIndexedChildren
// @summary Auto-lifted identical-shape clone of 0x00731BE0 (Unknown::applyToIndexedChildren_00731BE0).
// Known callee 0x00782F70: sub_00782F70 (175B). Called on the embedded object at this+0xCC with no stack args.
extern void __fastcall ext_00782F70(void* self, int edx_unused); // sortPendingStringArray_00782F70
// Known callee 0x00782F00: sub_00782F00 (32B). Element accessor on this+0xCC; takes index, returns pointer to slot.
extern void* __fastcall ext_00782F00(void* self, int edx_unused, int32_t index); // FbxImporter::getPendingStringArrayEntry_00782F00
// Known callee 0x00782EC0: sub_00782EC0 (64B). Takes index and out-pointer (int32 written to *out).
extern void __fastcall ext_00782EC0(void* self, int edx_unused, int32_t index, int32_t* out); // getPendingStringArrayEntry_00782EC0
// Known callee 0x006C2990: sub_006C2990 (464B). Called with arg as this; stack args (out, 1, 0); returns a value.
extern void* __fastcall ext_006C2990(void* self, int edx_unused, int32_t out, int32_t one, int32_t zero); // findChildByName_006C2990
// Known callee 0x006C2B60: Unknown::SyncChildByName_006C2B60 (Looks up a child by a fixed name in this->+0xF0 and, if the arg's +0xF0 object is not yet handled, applies it to the child.)
extern void __fastcall ext_006C2CE0(void* self, int edx_unused, void* arg); // FbxImporter::SyncChildByName

// @class FbxImporter
// @field Unknown +0xCC EmbeddedObject field_0xCC
// @field Unknown +0xD0 int32_t count
extern BOOL __fastcall fn_00731C60(void* self, int edx_unused, void* arg) {
    (void)edx_unused;
    void* cc = static_cast<char*>(self) + 0xE0;
    ext_00782F70(cc, 0);

    int32_t count = lift_field<int32_t>(self, 0xE4);
    for (int32_t i = 0; i < count; ++i) {
        void* slot = ext_00782F00(cc, 0, i);
        void* obj = *static_cast<void**>(slot);
        int32_t out = 0;
        ext_00782EC0(cc, 0, i, &out);
        void* r = ext_006C2990(arg, 0, out, 1, 0);
        ext_006C2CE0(obj, 0, r);
    }
    return 1;
}
} // namespace lift_00731C60

// [0x00734530] sub_00734530 (576 bytes)
namespace lift_00734530 {
// @name FbxImporter::processIndexedEntries
// @summary Auto-lifted identical-shape clone of 0x007336A0 (Unknown::processIndexedEntries_007336A0).
extern uint8_t mem_00AAD6AC[];

// Known callee 0x006B9950: returns bool (test al after call), receives object pointer in ecx.
extern bool __thiscall ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006B9D70: destructor-style thunk on temporary object.
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9D80: zero-initializes object, assigns C string, returns this.
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006E7460: thiscall with three stack args (caller cleans), returns int32.
extern int32_t __thiscall ext_006E7460(void* self, DWORD a, DWORD* b, DWORD* c); // getField_0x0
// Known callee 0x006F7700: GetGlobalDwordTableEntry(index) (cdecl).
extern DWORD __cdecl ext_006F7700(DWORD index); // GetGlobalDwordTableEntry
// Known callee 0x006F7710: cdecl (arg2, index) -> DWORD.
extern DWORD __cdecl ext_006F7710(DWORD table, DWORD index); // getTableEntryField0
// Known callee 0x006F7770: cdecl (int32) -> bool.
extern bool __cdecl ext_006F7770(int32_t value); // FindGlobalTableEntryByName
// Known callee 0x00726690: sub_00726690 (ForwardToSubobject158 clone).
extern void __thiscall ext_00726690(void* self); // ForwardToSubobject158
// Callee 0x007338E0 (928B, not lifted): thiscall with two stack args, callee cleans.
extern void __thiscall ext_00734770(void* self, DWORD a, DWORD b); // resolveAndSetSlot_00734770
// Known callee 0x00726770: selectAndClearSubobjectField (thiscall, one stack arg).
extern bool __thiscall ext_00726770(void* self, DWORD key); // selectAndClearSubobjectField
// Known callee 0x00726A40: sub_00726A40 (returns a C string pointer).
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
// Known callee 0x00726840: sub_00726840 (void, no args).
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
// Known callee 0x00726860: sub_00726860 (bool, no args).
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x007268D0: sub_007268D0 (void, no args).
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

// @class FbxImporter
// @field Unknown +0xAC DWORD field_0xAC
void fn_00734530(void* self, DWORD arg1, DWORD arg2) {
    // Subobject pointer: *(self+0xAC) + 4.
    void* const sub = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<DWORD>(self, 0xAC) + 4));
    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_00AAD6AC));

    if (ext_00726770(sub, key)) {
        DWORD buf1[4] = {};
        ext_006B9D80(buf1, ext_00726A40(sub));
        ext_00726840(sub);
        ext_00726690(sub);

        DWORD tmp14[4] = {};
        const bool ok = ext_006B9950(tmp14);
        ext_006B9D70(tmp14);

        if (!ok) {
            // Path C: iterate with per-entry string object.
            if (!ext_00726770(sub, key)) {
                return;
            }
            do {
                DWORD buf2[4] = {};
                ext_006B9D80(buf2, ext_00726A40(sub));

                DWORD tmp10 = 0;
                DWORD a2 = arg2;
                const int32_t r = ext_006E7460(buf2, 1, &a2, &tmp10);
                if (ext_006F7770(r)) {
                    if (ext_00726860(sub)) {
                        ext_00734770(self, ext_006F7710(a2, tmp10), arg1);
                        ext_007268D0(sub);
                    }
                }
                ext_00726840(sub);
                ext_006B9D70(buf2);
            } while (ext_00726770(sub, key));
            return;
        }
    }

    // Path B: iterate over count = table[arg2] entries.
    const int32_t count = static_cast<int32_t>(ext_006F7700(arg2));
    int32_t index = 0;
    if (!ext_00726770(sub, key)) {
        return;
    }
    do {
        if (ext_00726860(sub)) {
            if (index < count) {
                ext_00734770(self, ext_006F7710(arg2, static_cast<DWORD>(index)), arg1);
            }
            ext_007268D0(sub);
        }
        ext_00726840(sub);
        ++index;
    } while (ext_00726770(sub, key));
}
} // namespace lift_00734530

// [0x00732BF0]
namespace lift_00732BF0 {
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name FbxImporter::loadConfigFromSubobject
// @class FbxImporter
// @summary Reads two string settings and three boolean flags from the config object at +0xAC into the output object.
// @field Unknown +0xAC void* config
extern void __thiscall fn_00732BF0(void* self, void* out) {
    char* base = reinterpret_cast<char*>(self);
    char* o = reinterpret_cast<char*>(out);
    void* cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;

    const char* s0 = reinterpret_cast<const char*>(ext_00726AA0(cfg, 0x00AAD558, 0x00B5D2C0));
    ext_006B9EC0(out, s0);

    cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;
    const char* s1 = reinterpret_cast<const char*>(ext_00726AA0(cfg, 0x00AAD54C, 0x00B5D2C0));
    ext_006B9EC0(o + 0x4C, s1);

    cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;
    if (ext_00726770(cfg, 0x00AAD53C)) {
        cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;
        *reinterpret_cast<uint8_t*>(o + 0x98) = ext_00726AE0(cfg) != 0;
        cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;
        *reinterpret_cast<uint8_t*>(o + 0x99) = ext_00726AE0(cfg) != 0;
        cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;
        *reinterpret_cast<uint8_t*>(o + 0x9A) = ext_00726AE0(cfg) != 0;
        cfg = *reinterpret_cast<char**>(base + 0xAC) + 4;
        ext_00726840(cfg);
    }
}
} // namespace lift_00732BF0

// [0x00737050] sub_00737050 (208 bytes)
namespace lift_00737050 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006BA660: String::compare (Compare this string's buffer with another C-string, treating null pointers as mem_00B5D2C0)
extern int32_t ext_006BA660(void* self, const char* other); // String::compare
// Known callee 0x00726AA0: selectKeyAndFetchOrDefault (If key selection succeeds, fetches a value then finalizes and returns it; otherwise returns the default argument.)
extern uint32_t ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault

// Data referenced by the original asm: default string 0x00B5D2C0, key 0x00AAD950, and comparison literals 0x00AAD944 / 0x00AAD934 / 0x00AAD928.
extern char mem_00B5D2C0[];
extern char mem_00AAD950[];
extern char mem_00AAD944[];
extern char mem_00AAD934[];
extern char mem_00AAD928[];

// @name FbxImporter::classifyKeyIntoState_00737050
// @class FbxImporter
// @summary Fetches a string from this->+0xAC+4 via selectKeyAndFetchOrDefault (default mem_00B5D2C0), compares it against three literals, and stores 0, 1 or 2 into out+0x540; always returns true.
// @field Unknown +0xac void* subobj
// @field Unknown +0x540 int32_t state
bool fn_00737050(void* self, void* out) {
    void* subobj = lift_field<void*>(self, 0xac);
    void* selector = static_cast<unsigned char*>(subobj) + 4;

    // Original passes the literal VAs as 32-bit integers.
    uint32_t key = ext_00726AA0(selector,
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAD950)),
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00B5D2C0)));

    // Frame slot used as a temporary string object (original [esp+0x00 .. esp+0x4c)).
    alignas(8) unsigned char strTmp[0x4c];
    ext_006B9D80(strTmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(key)));

    int32_t& state = lift_field<int32_t>(out, 0x540);
    if (ext_006BA660(strTmp, mem_00AAD944) == 0) {
        state = 0;
    } else if (ext_006BA660(strTmp, mem_00AAD934) == 0) {
        state = 1;
    } else if (ext_006BA660(strTmp, mem_00AAD928) == 0) {
        state = 2;
    } else {
        state = 0;
    }

    ext_006B9D70(strTmp);
    return true;
}
} // namespace lift_00737050

// [0x00735F30] sub_00735F30 (608 bytes)
namespace lift_00735F30 {
// @name FbxImporter::MergeListAndRemapKeys
// @class FbxImporter
// @summary Auto-lifted identical-shape clone of 0x00735CD0 (Unknown::MergeListAndRemapKeys).
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, std::int32_t arg1, std::int32_t arg2); // InitClampedMin1
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning the pointer stored at offset +0x4.)
extern void* ext_006B99C0(void* self); // getField_0x4
// Known callee 0x00703300: sub_00703300 (1728B predicate, thiscall with one stack argument, returns bool.)
extern bool ext_0070C3B0(void* self, std::uint32_t arg); // FbxImporter::equals_0070C3B0
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, std::int32_t index); // DynArray::removeAt
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, one argument.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern std::int32_t ext_006D2170(void* self, std::int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006C30A0: getTypedChildIf456 (Returns field_0x158 if non-null and its vtable[0] returns 4, 5, or 6; otherwise returns nullptr.)
extern void* ext_006C30A0(void* self); // getTypedChildIf456
// Known callee 0x006FDF30: Unknown::CountMatchingByIndex (Counts entries of the pointer array at +0x20 (length at +0x10) for which GetDwordByIndex(entry, index) is nonzero.)
extern std::int32_t ext_006FDF30(void* self, std::int32_t index); // CountMatchingByIndex
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry (Returns the entry at the ordinal-th match in the pointer array at +0x20, or 0 if no match exists.)
extern void* ext_006FDF90(void* self, std::uint32_t ordinal, std::uint32_t index); // FindNthMatchingEntry
// Known callee 0x00715550: sub_00715550 (Getter returning the pointer stored at offset +0xC.)
extern void* ext_006BC380(void* self); // getField_0x8
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250; DynArray teardown.)
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// Calling convention: thiscall (self in ecx), one stack argument (root), ret 4.
void fn_00735F30(void* self, void* root) {
    // 32-bit slot accessors (target layout is 32-bit x86).
    auto u32At = [](const void* base, std::ptrdiff_t off) -> std::uint32_t {
        return lift_field<std::uint32_t>(base, off);
    };
    auto i32At = [](const void* base, std::ptrdiff_t off) -> std::int32_t {
        return lift_field<std::int32_t>(base, off);
    };
    auto ptrAt = [](const void* base, std::ptrdiff_t off) -> void* {
        return reinterpret_cast<void*>(static_cast<std::uintptr_t>(lift_field<std::uint32_t>(base, off)));
    };

    // Two DynArray<uint32_t> locals: listA collects removed keys, listC the surviving keys.
    alignas(8) std::uint8_t listA[0x14];
    alignas(8) std::uint8_t listC[0x14];
    ext_006D2130(listA, 0x10, 4);
    ext_006D2130(listC, 0x10, 4);

    // Phase 1: for each i, scan j from (count-1) down to i+1.
    for (std::int32_t i = 0;; ++i) {
        void* owner = ext_006B99C0(root);
        const std::int32_t count = i32At(owner, 0x1C);
        if (i >= count) {
            break;
        }

        const std::uint32_t keyI = u32At(ptrAt(ptrAt(owner, 0x2C), 4 * i), 0);

        for (std::int32_t j = count - 1; j > i; --j) {
            void* ownerJ = ext_006B99C0(root);
            void* elemJ = ptrAt(ptrAt(ownerJ, 0x2C), 4 * j);
            const std::uint32_t keyJ = u32At(elemJ, 0);

            if (!ext_0070C3B0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(keyJ)), keyI)) {
                continue;
            }

            void* ownerR = ext_006B99C0(root);
            ext_006D2200(static_cast<std::uint8_t*>(ownerR) + 0x1C, j);
            ext_006A5C5C(elemJ);

            // child->vtable[0x88 / 4](keyJ), a virtual call through the raw slot.
            void* child = ptrAt(self, 4);
            void* vtbl = ptrAt(child, 0);
            auto fn = reinterpret_cast<void (*)(void*, std::uint32_t)>(ptrAt(vtbl, 0x80));
            fn(child, keyJ);

            std::uint32_t tmp = keyJ;
            ext_006D2170(listA, i32At(listA, 0), &tmp);
            tmp = keyI;
            ext_006D2170(listC, i32At(listC, 0), &tmp);
        }
    }

    // Phase 2: for each entry, look up child objects and remap their value lists
    // from removed keys (listA) to surviving keys (listC).
    const std::int32_t entryTotal = i32At(ext_006B99C0(root), 4);
    for (std::int32_t k = 0; k < entryTotal; ++k) {
        void* owner = ext_006B99C0(root);
        void* entry = ptrAt(ptrAt(owner, 0x14), 4 * k);
        void* typed = ext_006C30A0(entry);
        if (typed == nullptr) {
            continue;
        }

        const std::int32_t n3 = ext_006FDF30(typed, 2);
        for (std::int32_t m = 0; m < n3; ++m) {
            void* found = ext_006FDF90(typed, static_cast<std::uint32_t>(m), 2);
            void* result = ext_006BC380(found);
            const std::int32_t valueCount = i32At(result, 0x08);
            void* values = ptrAt(result, 0x18);

            const std::int32_t aCount = i32At(listA, 0);
            void* aData = ptrAt(listA, 0x10);
            void* cData = ptrAt(listC, 0x10);

            for (std::int32_t t = 0; t < valueCount; ++t) {
                const std::uint32_t v = u32At(values, 4 * t);
                for (std::int32_t a = 0; a < aCount; ++a) {
                    if (u32At(aData, 4 * a) == v) {
                        lift_field<std::uint32_t>(values, 4 * t) = u32At(cData, 4 * a);
                        break;
                    }
                }
            }
        }
    }

    ext_006D2160(listC);
    ext_006D2160(listA);
}
} // namespace lift_00735F30

// [0x00737000]
namespace lift_00737000 {
// @name FbxImporter::LoadBoolAndIntFromConfig
// @class FbxImporter
// @summary Reads a boolean and an int32 value from the config object at +0xAC and stores them into the target object.
// @field Unknown +0xAC void* field_0xAC


extern uint32_t __fastcall ext_00726B40(void* self, void* edx, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __fastcall ext_006F52F0(void* self, void* edx, uint8_t val); // ObjLoader::SetByte0160
extern void __fastcall ext_006C2F30(void* self, void* edx, int32_t value); // setField_0x164

extern uint8_t __fastcall fn_00737000(void* self, void* /*edx*/, void* target) {
    uint8_t* cfg = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint32_t flag = ext_00726B40(cfg, nullptr, 0x00AAD91Cu, 1u);
    ext_006F52F0(target, nullptr, static_cast<uint8_t>(flag != 0));
    cfg = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint32_t val = ext_00726B40(cfg, nullptr, 0x00AAD910u, 0u);
    ext_006C2F30(target, nullptr, static_cast<int32_t>(val));
    return 1;
}
} // namespace lift_00737000

// [0x00731CE0]
namespace lift_00731CE0 {
extern void __fastcall ext_00782F70(void* self); // sortPendingStringArray_00782F70
extern void* __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006C9FD0(void* self); // getField_0x34
extern void* __thiscall ext_00782F00(void* self, uint32_t idx); // FbxImporter::getPendingStringArrayEntry_00782F00
extern uint32_t __thiscall ext_00782EC0(void* self, int32_t index, uint32_t* out); // getPendingStringArrayEntry_00782EC0
extern void* __thiscall ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __thiscall ext_0071C2A0(void* self, void* arg); // FbxImporter::resolveAndApply

// @name FbxImporter::applyPendingEntries_00731CE0
// @class FbxImporter
// @summary Iterates pending string array entries at +0xF4, matches names against a table from arg1, and applies matching entries.
// @field Unknown +0xF4 uint8_t[1] pendingArray
// @field Unknown +0xF8 int32_t pendingCount
extern uint8_t __thiscall fn_00731CE0(void* self, void* arg1) {
    uint8_t* pendingArray = static_cast<uint8_t*>(self) + 0xF4;
    ext_00782F70(pendingArray);

    int32_t count = lift_field<int32_t>(self, 0xF8);
    void* obj = ext_006B99C0(arg1);
    int32_t tableCount = ext_006C9FD0(obj);

    for (int32_t i = 0; i < count; ++i) {
        void* entryPtr = ext_00782F00(pendingArray, static_cast<uint32_t>(i));
        void* targetObj = *static_cast<void**>(entryPtr);

        uint32_t namePtr = 0;
        ext_00782EC0(pendingArray, i, &namePtr);

        if (tableCount > 0) {
            int32_t remaining = tableCount;
            do {
                void* table = ext_006B99C0(arg1);
                void* entryObj = ext_006E9000(table, i);
                const char* entryName = ext_006BADB0(entryObj);
                const char* targetName = reinterpret_cast<const char*>(static_cast<uintptr_t>(namePtr));
                if (std::strcmp(entryName, targetName) == 0) {
                    ext_0071C2A0(targetObj, entryObj);
                }
                --remaining;
            } while (remaining != 0);
        }
    }

    return 1;
}
} // namespace lift_00731CE0

// [0x0073CE30]
namespace lift_0073CE30 {
// @name populateIndexArrayFromSubobject
// @class FbxImporter
// @summary Populates an index array at +0x20 of the resolved subobject from either a keyed subobject at +0xAC or a sequential range.
// @field Unknown +0xAC void* field_0xAC


extern void* __thiscall ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern int32_t* __fastcall ext_006FC930(void* self); // getField_0x14
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern int32_t __fastcall ext_006D8550(void* self); // queryIntAt08ViaSubobject
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern bool __thiscall fn_0073CE30(void* self, void* arg1) {
    void* obj0 = ext_006FDF70(arg1, 0);
    int32_t* res0 = ext_006FC930(obj0);
    if (*res0 != 2) {
        return true;
    }

    void* obj1 = ext_006FDF70(arg1, 0);
    uint8_t* res1 = reinterpret_cast<uint8_t*>(ext_006FC930(obj1));
    uint8_t* esi = res1 + 0x20;

    uint8_t* sub = lift_field<uint8_t*>(self, 0xAC) + 0x4;
    if (!ext_00726770(sub, 0xAAE060) &&
        !ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 0x4, 0xAAE048)) {
        int32_t count = ext_006D8550(arg1);
        if (count > 0) {
            ext_006D2250(esi);
            ext_006D2300(esi, static_cast<uint32_t>(count));
            for (int32_t i = 0; i < count; ++i) {
                int32_t* buf = lift_field<int32_t*>(esi, 0x10);
                buf[i] = i;
            }
        }
        return true;
    }

    int32_t count = static_cast<int32_t>(ext_00726900(lift_field<uint8_t*>(self, 0xAC) + 0x4));
    if (count > 0) {
        ext_006D2250(esi);
        ext_006D2300(esi, static_cast<uint32_t>(count));
        for (int32_t i = 0; i < count; ++i) {
            int32_t* buf = lift_field<int32_t*>(esi, 0x10);
            int32_t val = ext_00726AE0(lift_field<uint8_t*>(self, 0xAC) + 0x4);
            buf[i] = val;
        }
    }

    ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 0x4);
    return true;
}
} // namespace lift_0073CE30

// [0x0073C2A0]
namespace lift_0073C2A0 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name FbxImporter::fillTripleDoubleRows_0073C2A0
// @class FbxImporter
// @summary Gated fill: derives a row count from a subobject value, sizes the output container, then writes 3 doubles per row read from the subobject's cursor.
// @field Unknown +0xAC void* field_0xAC

extern bool __thiscall fn_0073C2A0(void* self, void* out) {
    auto subobj = [](uint8_t* s) -> void* {
        return *reinterpret_cast<uint8_t**>(s + 0xAC) + 4;
    };

    uint8_t* self_b = static_cast<uint8_t*>(self);
    uint8_t* out_b = static_cast<uint8_t*>(out);

    if (!ext_00726770(subobj(self_b), 0xAADFB8u)) {
        return true;
    }

    uint32_t v = ext_00726900(subobj(self_b));
    int32_t n = static_cast<int32_t>(v) / 3;
    ext_006D2300(out_b + 0x28, static_cast<uint32_t>(n));

    if (n > 0) {
        for (int32_t i = 0; i < n; ++i) {
            uintptr_t base = static_cast<uint32_t>(ext_006DEEC0(out))
                           + static_cast<uint32_t>(i) * 0x20u;
            double* dst = reinterpret_cast<double*>(base);
            void* src = subobj(self_b);
            for (int j = 0; j < 3; ++j) {
                dst[j] = ext_00726BE0(src);
            }
        }
    }

    ext_00726840(subobj(self_b));
    return true;
}
} // namespace lift_0073C2A0

// [0x0073C360] sub_0073C360 (192 bytes)
namespace lift_0073C360 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726900: Unknown::getIndexedEntryValue (Looks up an entry via the object at +0x250 and returns its value, or 0 if absent.)
extern uint32_t ext_00726900(void* self); // getIndexedEntryValue
// Known callee 0x006D7990: Unknown::getOrCreateEntryAndSetCount_006D7990 (Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, updates mode/count, and resizes its first container.)
extern void __thiscall ext_006D7990(void* self, int32_t n); // MeshImporter::getOrCreateEntryAndSetCount_006D7990
// Known callee 0x006D7AA0: Control::GetNestedFieldAt18 (Chains two ext_006FDF70 lookups through ext_006B99C0 with validity checks; returns the int32 at +0x18 of the final result, or 0 if any step fails.)
extern int32_t __fastcall ext_006D7AA0(void* self); // Control::GetNestedFieldAt18
// Known callee 0x00726BE0: Unknown::readNextDouble_00726BE0 (Fetches the indexed source object, advances its cursor (+0x1C), and reads a double at the previous index; returns the default constant when any step yields null.)
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
// Known callee 0x00726840: sub_00726840 (32B)
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
// RDATA constant 0x00AADC44: .data string "Normals". Only its address is used as the lookup key.
extern int mem_00AADC44;

static inline void* lift_ptr32(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name FbxImporter::fillNormalsTriples_0073C360
// @class FbxImporter
// @summary Looks up the "Normals" key in the subobject at this->+0xac+4; if found, sizes the arg-owned container from (value/3) entries and writes three doubles per 0x20-byte entry from ext_00726BE0; always returns true.
// @field Unknown +0xac uint32_t field_0xac
bool fn_0073C360(void* self, uint32_t arg) {
    (void)&mem_00AADC44;
    constexpr uint32_t kNormalsKey = 0x00AADC44u;

    // Subobject pointer is re-read from this->+0xac each time, as the original does; the callee receives it plus 4.
    auto subobj = [self]() {
        return lift_ptr32(lift_field<uint32_t>(self, 0xac) + 4u);
    };

    if (!ext_00726770(subobj(), kNormalsKey)) {
        return true;
    }

    // Entry count = signed (value / 3).
    const uint32_t value = ext_00726900(subobj());
    const int32_t count = static_cast<int32_t>(value) / 3;

    ext_006D7990(lift_ptr32(arg), count);
    const uint32_t base = static_cast<uint32_t>(ext_006D7AA0(lift_ptr32(arg)));

    if (count > 0) {
        uint32_t dst = base;
        for (int32_t i = 0; i < count; ++i) {
            for (int32_t j = 0; j < 3; ++j) {
                const double v = ext_00726BE0(subobj());
                lift_field<double>(lift_ptr32(dst), j * 8) = v;
            }
            dst += 0x20;
        }
    }

    ext_00726840(subobj());
    return true;
}
} // namespace lift_0073C360

// [0x0073CD30] sub_0073CD30 (256 bytes)
namespace lift_0073CD30 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Callee 0x006FDF70: sub_006FDF70 (32B). Signature inferred from call site: thiscall, one stack arg, returns a 32-bit address.
extern uint32_t ext_006FDF70(void* self, uint32_t arg); // getItemAt0x20
// Known callee 0x006FC930: sub_006FC930 (Getter returning int32_t field at offset +0x14.) Call site dereferences the result, so it is treated as an address.
extern uint32_t ext_006FC930(void* self); // getField_0x14
// Known callee 0x00726900: Unknown::getIndexedEntryValue (Looks up an entry via the object at +0x250 and returns its value, or 0 if absent.) Call site uses signed arithmetic.
extern int32_t ext_00726900(void* self); // getIndexedEntryValue
// Known callee 0x006D83C0: Unknown::getOrCreateEntryAndSetCount_006D83C0 (Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, then resets the child's first container and sets its count to n.)
extern void ext_006D83C0(void* self, int32_t n); // Scene3ds::getOrCreateEntryAndSetCount_006D83C0
// Known callee 0x006D8520: sub_006D8520 (Auto-lifted identical-shape clone of 0x006D8550 (queryIntAt08ViaSubobject).) Result is used as an array base address.
extern uint32_t ext_006D8520(void* self); // queryIntAt08ViaSubobject
// Known callee 0x00726BE0: Unknown::readNextDouble_00726BE0 (Fetches the indexed source object, advances its cursor (+0x1C), and reads a double at the previous index; returns the default constant when any step yields null.)
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
// Known callee 0x006D23F0: Unknown::GetAddressAt8 (Returns this + 8 * index (32-bit address of an 8-byte element in an array based at this); thiscall, one stack argument, callee pops 4.)
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8
// Callee 0x00726840: sub_00726840 (32B). Called with the subobject as this; return value unused.
extern void ext_00726840(void* self); // incrementLookupCounter

// Converts a 32-bit guest address to a host pointer.
static inline void* addr_to_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name FbxImporter::fillPairArrayFromSource_0073CD30
// @class FbxImporter
// @summary Checks two keyed lookups on the subobject at self+0xAC, derives a pair count from target+0x28 (or half of the indexed value), resets the target's array, then writes count {double,double} pairs from ext_00726BE0; always returns true.
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0x28 int32_t field_0x28 (read from the target argument, not self)
bool fn_0073CD30(void* self, void* target) {
    // Phase 1: try key 0xAAE03C, then 0xAAE030 on the same subobject.
    bool ok = ext_00726770(addr_to_ptr(lift_field<uint32_t>(self, 0xAC) + 4), 0x00AAE03C);
    if (!ok) {
        ok = ext_00726770(addr_to_ptr(lift_field<uint32_t>(self, 0xAC) + 4), 0x00AAE030);
        if (!ok) {
            return true;
        }
    }

    // Phase 2: determine the count.
    int32_t count = lift_field<int32_t>(target, 0x28);
    uint32_t p = ext_006FDF70(target, 0);
    uint32_t q = ext_006FC930(addr_to_ptr(p));
    if (lift_field<int32_t>(addr_to_ptr(q), 0) == 2) {
        int32_t v = ext_00726900(addr_to_ptr(lift_field<uint32_t>(self, 0xAC) + 4));
        count = v / 2;
    }

    // Phase 3: reset the target's array and fetch its base address.
    ext_006D83C0(target, count);
    uint32_t base = ext_006D8520(target);

    // Phase 4: fill count elements, each 16 bytes: double at +0 and +8.
    for (int32_t i = 0; i < count; ++i) {
        double x = ext_00726BE0(addr_to_ptr(lift_field<uint32_t>(self, 0xAC) + 4));
        uint32_t e0 = ext_006D23F0(base, 0);
        lift_field<double>(addr_to_ptr(e0), 0) = x;

        double y = ext_00726BE0(addr_to_ptr(lift_field<uint32_t>(self, 0xAC) + 4));
        uint32_t e1 = ext_006D23F0(base, 1);
        lift_field<double>(addr_to_ptr(e1), 0) = y;

        base += 0x10;
    }

    // Phase 5: finalize the subobject.
    ext_00726840(addr_to_ptr(lift_field<uint32_t>(self, 0xAC) + 4));
    return true;
}
} // namespace lift_0073CD30

// [0x00736B40] sub_00736B40 (335 bytes)
namespace lift_00736B40 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006FE570: getFileExtension (cdecl; writes extension without leading dot into out_str, or empty string.)
extern void* ext_006FE570(void* out_str, const char* path); // getFileExtension
// Known callee 0x006BA9B0: Unknown::upperCaseCopy_006BA9B0 (thiscall; initializes out from upper-cased copy of self, returns out.)
extern void* __thiscall ext_006BA9B0(void* self, void* out); // String::upperCaseCopy_006BA9B0
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (thiscall; returns this.)
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk; destroys the object at self.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006BA7E0: sub_006BA7E0 (thiscall; bool result in AL.)
extern uint8_t __thiscall ext_006BA7E0(void* self, const char* s); // call_compare
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (thiscall; initializes self from obj, returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x00783700: removeUtf8File (cdecl; converts UTF-8 path to UTF-16 and deletes the file.)
extern int32_t ext_00783700(void* arg0); // removeUtf8File
// Known callee 0x006BA2F0: StrLastIndexOfChar_006BA2F0 (thiscall; byte offset of last c in string at this+0, or -1.)
extern int32_t __thiscall ext_006BA2F0(void* self, int8_t c); // StrLastIndexOfChar_006BA2F0
// Known callee 0x006BA890: Unknown::copyRangeThenInitOutput_006BA890 (thiscall; fills out from range copy of self, returns out.)
extern void* __thiscall ext_006BA890(void* self, void* out, int32_t count); // copyRangeThenInitOutput_006BA890
// Known callee 0x006BA0C0: callWithTempCString (cdecl; forwards (arg1, arg2, temp-from-arg3), returns arg1.)
extern void* ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString

// .rdata string literals referenced by the original push immediates.
extern const char mem_00AAD170[];
extern const char mem_00AAD168[];
extern const char mem_00AAD8EC[];

// @name processFileExtension_00736B40
// @summary Extracts and upper-cases the extension of obj's path, runs the conditional copy on it; if the extension matches both tags, removes the UTF-8 file named by a copy of obj and, when obj contains a '.', reassigns obj from a prefix of itself up to the last '.' plus a literal. Always destroys the extension temporary.
// The original SEH frame (fs:[0] push/restore, try-state bookkeeping) is dropped; the explicit destructor calls below keep the normal-path semantics.
void fn_00736B40(void* obj) {
    // 76-byte string-like temporaries (frame slots at esp+0x08, +0x54, +0xA0).
    uint8_t ext_buf[0x4c];
    uint8_t upper_buf[0x4c];

    // ext_buf = extension of the path returned by the getter.
    ext_006FE570(ext_buf, reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(obj)))));

    // upper_buf = upper-case(ext_buf); ext_buf.conditionalAllocAndCopy(upper_buf).
    ext_006BA9B0(ext_buf, upper_buf);
    ext_006B9E60(ext_buf, upper_buf);
    ext_006B9D70(upper_buf);

    // Both tag checks must pass.
    if (ext_006BA7E0(ext_buf, mem_00AAD170) && ext_006BA7E0(ext_buf, mem_00AAD168)) {
        // Temporary copy of obj, then remove the file it names.
        uint8_t copy_buf[0x4c];
        ext_006B9D20(copy_buf, obj);
        ext_00783700(copy_buf);

        const int32_t dot = ext_006BA2F0(obj, '.');
        if (dot != -1) {
            uint8_t range_buf[0x4c];
            void* range = ext_006BA890(obj, range_buf, dot);

            void* tmp = ext_006BA0C0(upper_buf, range, mem_00AAD8EC);
            ext_006B9E60(obj, tmp);
            ext_006B9D70(upper_buf);
            ext_006B9D70(range_buf);
        }
    }

    // Destroy the extension temporary on every path.
    ext_006B9D70(ext_buf);
}
} // namespace lift_00736B40

// [0x0073C9F0] sub_0073C9F0 (352 bytes)
namespace lift_0073C9F0 {
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void __fastcall ext_006EF800(void* self, int edx_unused, int32_t value); // setField_0xC
extern uint32_t ext_00726900(void* self); // getIndexedEntryValue
extern int32_t ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void ext_00726840(void* self); // incrementLookupCounter
extern int32_t ext_006FD480(void* self, int32_t arg1); // countClampedUniqueElements

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// Address arithmetic done on integers so that null bases behave like the
// original 32-bit address computation (no UB on nullptr + offset).
static inline void* ptr_add(const void* p, uintptr_t off) {
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(p) + off);
}

// Subobject passed as `this` to the helper calls: *(self + 0xAC) + 4.
static inline void* sub_of(void* self) {
    return ptr_add(handle_to_ptr(lift_field<int32_t>(self, 0xAC)), 0x04);
}

// @name FbxImporter::ensureChildAndSyncEntries_0073C9F0
// @class FbxImporter
// @summary Finds or creates the owner's entry and its 0x48-byte child, then either repopulates the child's array from the subobject's indexed values or appends one element when the child already exists.
// @field Unknown +0xAC int32_t field_0xAC
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t field_0x08[0x18]
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
// @field ChildEntry +0x38 int32_t field_0x38
// @field ChildEntry +0x40 int32_t field_0x40
// @field ChildEntry +0x44 uint32_t field_0x44
bool fn_0073C9F0(void* self, int32_t owner) {
    void* owner_ptr = handle_to_ptr(owner);

    void* entry = ext_006FDF70(owner_ptr, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(owner_ptr);
        entry = ext_006FDF70(owner_ptr, key);
    }

    if (ext_00726770(sub_of(self), 0x00AADC60u)) {
        int32_t child = ext_00715550(entry);
        void* base = handle_to_ptr(child);
        if (base == nullptr) {
            void* obj = ext_006A5C62(0x48);
            if (obj != nullptr) {
                lift_field<int32_t>(obj, 0x00) = 0;
                lift_field<int32_t>(obj, 0x04) = 0;

                void* a = ptr_add(obj, 0x08);
                ext_006D2130(a, 0x10, 0x04);
                lift_field<int32_t>(a, 0x14) = ptr_to_handle(ptr_add(a, 0x10));

                void* b = ptr_add(obj, 0x20);
                ext_0078D720(b, 0x10);

                lift_field<int32_t>(obj, 0x40) = 0;
                lift_field<int32_t>(obj, 0x38) = 0;
                lift_field<int32_t>(obj, 0x04) = 2;
                lift_field<uint32_t>(obj, 0x44) = 0x3ff00000u;
            }
            ext_006EF800(entry, 0, ptr_to_handle(obj));
            base = obj;
        }

        // Repopulate the child's array from the subobject's indexed values.
        void* arr = ptr_add(base, 0x20);
        int32_t count = static_cast<int32_t>(ext_00726900(sub_of(self)));
        for (int32_t n = count; n > 0; --n) {
            int32_t val = ext_00726AE0(sub_of(self));
            ext_006D2170(arr, lift_field<int32_t>(arr, 0x00), &val);
        }
        ext_00726840(sub_of(self));
    } else {
        int32_t child = ext_00715550(entry);
        if (child != 0) {
            void* container = ptr_add(handle_to_ptr(child), 0x20);
            int32_t last = ext_006FD480(owner_ptr, 0) - 1;
            if (last >= 0) {
                int32_t val = last;
                ext_006D2170(container, lift_field<int32_t>(container, 0x00), &val);
            }
        }
    }
    return true;
}
} // namespace lift_0073C9F0

// [0x0073C110]
namespace lift_0073C110 {
// @name FbxImporter::readVersionedProperties
// @class FbxImporter
// @summary Reads versioned properties from the archive subobject at +0xAC and forwards them to the target object.
// @field Unknown +0xAC void* field_0xAC


extern uint32_t mem_00AADFA4;
extern uint32_t mem_00AA8CEC;
extern uint32_t mem_00AA8CF4;
extern uint32_t mem_00AADF98;
extern uint32_t mem_00AA8D0C;
extern uint32_t mem_00AAB9D8;
extern uint32_t mem_00AADF8C;

extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_00700A40(void* self, const double* vec); // FbxImporter::ForwardVec3ToNamedChild
extern void __cdecl ext_006D80A0(void); // noop
extern double __thiscall ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern void __thiscall ext_00700AC0(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_00700B10(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_00700B60(void* self, double value); // FbxImporter::ForwardValueToNamedChild
extern void __thiscall ext_00700980(void* self, uint32_t value); // VMCSModes::DefaultImplementation::vfunc_16
extern void __thiscall ext_007008C0(void* self, uint8_t value); // SetByteAt1D8

bool __thiscall fn_0073C110(void* self, void* target) {
    auto* subobj = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;

    uint32_t version = ext_00726B40(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AADFA4)), 0);
    if (static_cast<int32_t>(version) > 0xC9) {
        if (ext_00726770(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AA8CEC)))) {
            double vec[4];
            ext_0077FB40(vec);
            vec[0] = ext_00726BE0(subobj);
            vec[1] = ext_00726BE0(subobj);
            vec[2] = ext_00726BE0(subobj);
            ext_00726840(subobj);
            ext_00700A40(target, vec);
            ext_006D80A0();
        }

        double v1 = ext_00726C20(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AA8CF4)), 0.0);
        ext_00700AC0(target, v1);

        double v2 = ext_00726C20(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AADF98)), 0.0);
        ext_00700B10(target, v2);

        double v3 = ext_00726C20(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AA8D0C)), 0.0);
        ext_00700B60(target, v3);
    }

    uint32_t v4 = ext_00726B40(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAB9D8)), 0);
    ext_00700980(target, v4);

    uint32_t v5 = ext_00726B40(subobj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AADF8C)), 1);
    ext_007008C0(target, v5 != 0 ? 1 : 0);

    return true;
}
} // namespace lift_0073C110

// [0x0073C420]
namespace lift_0073C420 {
// @name FbxImporter::configureChildModes_0073C420
// @class FbxImporter
// @summary Checks flag 0xF88 on member +0xAC, then looks up two string keys to configure or reset the target object's child entries.
// @field Unknown +0xAC void* field_0xAC


extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_006D8580(void* self, uint32_t mode); // getOrCreateEntryAndConfigure_006D8580
extern void __thiscall ext_006D8730(void* self, uint32_t mode); // MeshImporter::getOrCreateEntryAndReset_006D8730

extern char mem_00AADFE0[];
extern char mem_00AADFD4[];
extern char mem_00AADFCC[];
extern char mem_00AADFC4[];

extern uint8_t __thiscall fn_0073C420(void* self, void* target) {
    uint8_t* obj = lift_field<uint8_t*>(self, 0xAC);
    if (!ext_0079D6D0(obj)) {
        return 1;
    }

    obj = lift_field<uint8_t*>(self, 0xAC);
    const char* str1 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(obj + 0x4, 0x00AADFEC, 0x00B5D2C0))
    );
    if (str1 != nullptr) {
        if (std::strcmp(str1, mem_00AADFE0) == 0) {
            ext_006D8580(target, 1);
        } else if (std::strcmp(str1, mem_00AADFD4) == 0) {
            ext_006D8580(target, 3);
        } else if (std::strcmp(str1, mem_00AADFCC) == 0) {
            ext_006D8580(target, 4);
        }
    }

    obj = lift_field<uint8_t*>(self, 0xAC);
    const char* str2 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(obj + 0x4, 0x00AADD14, 0x00B5D2C0))
    );
    if (str2 != nullptr) {
        if (std::strcmp(str2, mem_00AADFD4) == 0) {
            ext_006D8730(target, 3);
        } else if (std::strcmp(str2, mem_00AADFC4) == 0) {
            ext_006D8730(target, 4);
        }
    }

    return 1;
}
} // namespace lift_0073C420

// [0x0073C680]
namespace lift_0073C680 {
// @name FbxImporter::loadArrayData_0073C680
// @class FbxImporter
// @summary Reads an array of values from the subobject at +0xAC into the target object's array at +0x1D4 and a cached container.
// @field Unknown +0xAC void* field_0xAC
// @field Target +0x1C4 int32_t count
// @field Target +0x1D4 uint8_t* items

extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern int32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void* __thiscall ext_006FDF70(void* self, uint32_t arg); // getItemAt0x20
extern uint32_t __thiscall ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* __thiscall ext_006D91C0(void* self); // getIntField10Alt
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t __thiscall ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void __thiscall ext_006FC9C0(void* self, void* value); // setField_0x10
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern bool __thiscall fn_0073C680(void* self, void* target) {
    int32_t count = lift_field<int32_t>(target, 0x1C4);
    bool loaded = false;

    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (ext_00726770(sub, 0xAADC90)) {
        if (ext_00726900(sub) == count) {
            void* entry = ext_006FDF70(target, 0);
            if (!entry) {
                uint32_t idx = ext_006FDE80(target);
                entry = ext_006FDF70(target, idx);
            }

            uint8_t* obj = static_cast<uint8_t*>(ext_006D91C0(entry));
            if (!obj) {
                obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
                if (obj) {
                    lift_field<uint32_t>(obj, 0x00) = 0;
                    lift_field<uint32_t>(obj, 0x04) = 0;
                    ext_006D2130(obj + 0x08, 0x10, 4);
                    lift_field<void*>(obj, 0x1C) = obj + 0x18;
                    ext_0078D720(obj + 0x20, 0x10);
                }
                ext_006FC9C0(entry, obj);
            }

            lift_field<uint32_t>(obj, 0x04) = 1;
            lift_field<uint32_t>(obj, 0x00) = 3;
            ext_006D2300(obj + 0x20, static_cast<uint32_t>(count));
            loaded = true;

            for (int32_t i = 0; i < count; ++i) {
                int32_t val = ext_00726AE0(sub);
                uint8_t* items = lift_field<uint8_t*>(target, 0x1D4);
                lift_field<int32_t>(items, i * 0x0C + 8) = val;
                int32_t* container_data = lift_field<int32_t*>(obj, 0x30);
                container_data[i] = val;
            }
        }
        ext_00726840(sub);
    }

    if (!loaded && count > 0) {
        uint8_t* items = lift_field<uint8_t*>(target, 0x1D4);
        for (int32_t i = 0; i < count; ++i) {
            lift_field<int32_t>(items, i * 0x0C + 8) = 0;
        }
    }

    return true;
}
} // namespace lift_0073C680

// [0x0073C830]
namespace lift_0073C830 {
// @name FbxImporter::loadIndexedData_0073C830
// @class FbxImporter
// @summary Reads indexed values from the subobject at +0xAC into the target's cached container and cleans up empty mode-2 containers.
// @field Unknown +0xAC void* field_0xAC

extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern int32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void* __thiscall ext_006FDF70(void* self, uint32_t arg); // getItemAt0x20
extern uint32_t __thiscall ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern int32_t __thiscall ext_006BC380(void* self); // getField_0x8
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t __thiscall ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void __thiscall ext_006FC9B0(void* self, int32_t value); // setField_0x8
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern bool __thiscall fn_0073C830(void* self, void* target) {
    void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (!ext_00726770(sub, 0xAADC04)) {
        return true;
    }

    int32_t count = ext_00726900(sub);
    void* entry = ext_006FDF70(target, 0);
    if (!entry) {
        uint32_t idx = ext_006FDE80(target);
        entry = ext_006FDF70(target, idx);
    }

    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006BC380(entry))));
    if (!obj) {
        obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
        if (obj) {
            lift_field<uint32_t>(obj, 0x00) = 0;
            lift_field<uint32_t>(obj, 0x04) = 0;
            ext_006D2130(obj + 0x08, 0x10, 4);
            lift_field<void*>(obj, 0x1C) = obj + 0x18;
            ext_0078D720(obj + 0x20, 0x10);
        }
        ext_006FC9B0(entry, static_cast<int32_t>(reinterpret_cast<uintptr_t>(obj)));
    }

    int32_t mode = lift_field<int32_t>(obj, 0x04);
    if (mode == 2 || mode == 1) {
        ext_006D2300(obj + 0x20, static_cast<uint32_t>(count));
        for (int32_t i = 0; i < count; ++i) {
            int32_t val = ext_00726AE0(lift_field<uint8_t*>(self, 0xAC) + 4);
            int32_t* container_data = lift_field<int32_t*>(obj, 0x30);
            container_data[i] = val;
        }
    }

    if (lift_field<int32_t>(obj, 0x04) == 2 && lift_field<int32_t>(obj, 0x08) == 0) {
        ext_006FC9B0(entry, 0);
        if (obj) {
            ext_006D2160(obj + 0x20);
            ext_006D2160(obj + 0x08);
            ext_006A5C5C(obj);
        }
    }

    ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
    return true;
}
} // namespace lift_0073C830

// [0x00731A10]
namespace lift_00731A10 {
// @name remapChildTargetsRecursive
// @class FbxImporter
// @summary Remaps child target references in arg1's typed sub-object using name lookups and recurses into arg2's child nodes.

    void* __thiscall ext_006C30A0(void* self);
    void* __thiscall ext_006B9D10(void* self);
    int32_t __thiscall ext_006CD320(void* self);
    uint32_t __thiscall ext_0070CE90(void* self, int32_t index);
    void* __thiscall ext_0070EA90(void* self, void* arg);
    void* __thiscall ext_006B9E60(void* self, void* arg);
    void __thiscall ext_006B9D70(void* self);
    void* __thiscall ext_0070EB00(void* self, void* obj);
    int32_t __thiscall ext_006E7460(void* self);
    void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName);
    void* __thiscall ext_0070EA70(void* self, void* arg);
    uint8_t __thiscall ext_006BA7E0(void* self, void* arg);
    void* __thiscall ext_0070EAB0(void* self, const char* s);
    int32_t __thiscall ext_006C2860(void* self, uint32_t recursive);
    uint32_t __thiscall ext_006C28D0(void* self, int32_t index);
    extern uint8_t mem_00B5D2C0[];

uint8_t __thiscall fn_00731A10(void* self, void* arg1, void* arg2) {
    void* typed_child = ext_006C30A0(arg1);
    if (typed_child != nullptr) {
        alignas(16) uint8_t obj1[0x4C];
        alignas(16) uint8_t obj2[0x4C];
        ext_006B9D10(obj1);
        ext_006B9D10(obj2);

        int32_t count = ext_006CD320(typed_child);
        for (int32_t i = 0; i < count; ++i) {
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0070CE90(typed_child, i)));

            alignas(16) uint8_t tmp1[0x4C];
            void* tmp1_ptr = ext_0070EA90(entry, tmp1);
            ext_006B9E60(obj1, tmp1_ptr);
            ext_006B9D70(tmp1);

            alignas(16) uint8_t tmp2[0x4C];
            void* tmp2_ptr = ext_0070EB00(entry, tmp2);
            ext_006B9E60(obj2, tmp2_ptr);
            ext_006B9D70(tmp2);

            const char* name1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(obj1)));
            void* found1 = ext_006C2990(arg1, name1, 1, 0);
            if (found1 != nullptr) {
                ext_0070EA70(entry, found1);
            }

            if (ext_006BA7E0(obj2, mem_00B5D2C0) != 0) {
                const char* name2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(obj2)));
                void* found2 = ext_006C2990(arg1, name2, 1, 0);
                if (found2 != nullptr) {
                    ext_0070EAB0(entry, static_cast<const char*>(found2));
                }
            }
        }

        ext_006B9D70(obj2);
        ext_006B9D70(obj1);
    }

    int32_t child_count = ext_006C2860(arg2, 0);
    for (int32_t i = 0; i < child_count; ++i) {
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C28D0(arg2, i)));
        fn_00731A10(self, arg1, child);
    }

    return 1;
}
} // namespace lift_00731A10

// [0x0073C5C0]
namespace lift_0073C5C0 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void __thiscall ext_006D7ED0(void* self, int32_t arg1, int32_t arg2, int32_t arg3); // insertAndUpdateChildren_006D7ED0
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_006D80B0(void* self, int32_t arg1, int32_t arg2); // appendArgAndBumpTail_006D80B0
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name FbxImporter::readIndexedEntriesToTarget
// @class FbxImporter
// @summary Reads indexed entries from the subobject at +0xac/+4 for key 0xaae000 and populates target object arrays.
// @field Unknown +0xac void* field_0xac
extern bool __thiscall fn_0073C5C0(void* self, void* target) {
    uint8_t* sub = lift_field<uint8_t*>(self, 0xac);
    if (!ext_00726770(sub + 4, 0xaae000u)) {
        return true;
    }

    int32_t count = static_cast<int32_t>(ext_00726900(lift_field<uint8_t*>(self, 0xac) + 4));
    if (count > 0) {
        ext_006D7ED0(target, -1, -1, -1);
        for (int32_t i = 0; i < count; ++i) {
            int32_t val = ext_00726AE0(lift_field<uint8_t*>(self, 0xac) + 4);
            if (val >= 0) {
                ext_006D80B0(target, val, -1);
            } else {
                int32_t sign = val >> 31;
                int32_t idx = static_cast<int32_t>((static_cast<uint32_t>(val ^ sign) - static_cast<uint32_t>(sign)) - 1u);
                ext_006D80B0(target, idx, -1);
                ext_006D80A0();
                if (i < count - 1) {
                    ext_006D7ED0(target, -1, -1, -1);
                }
            }
        }
    }

    ext_00726840(lift_field<uint8_t*>(self, 0xac) + 4);
    return true;
}
} // namespace lift_0073C5C0

// [0x0073CF30]
namespace lift_0073CF30 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue

// @name readSerializedFields
// @class FbxImporter
// @summary Reads 10 keyed integer and boolean fields from the reader at +0xAC into the destination object.
// @field Self +0xAC void* reader
// @field Dst +0x1A8 int32_t field_0x1A8
// @field Dst +0x1AC int32_t field_0x1AC
// @field Dst +0x1B0 int32_t field_0x1B0
// @field Dst +0x1B4 int32_t field_0x1B4
// @field Dst +0x1B8 int32_t field_0x1B8
// @field Dst +0x1BC int32_t field_0x1BC
// @field Dst +0x1C0 uint8_t field_0x1C0
// @field Dst +0x1C1 uint8_t field_0x1C1
// @field Dst +0x1C2 uint8_t field_0x1C2
// @field Dst +0x1C3 uint8_t field_0x1C3
extern bool __thiscall fn_0073CF30(void* self, void* dst) {
    struct FieldDesc {
        uint32_t key;
        uintptr_t offset;
        bool is_bool;
    };

    static constexpr FieldDesc kFields[] = {
        {0x00AAE0C4u, 0x1B0, false},
        {0x00AAE0BCu, 0x1C0, true},
        {0x00AAE0B4u, 0x1C2, true},
        {0x00AAE0ACu, 0x1B8, false},
        {0x00AAE0A4u, 0x1A8, false},
        {0x00AAE094u, 0x1B4, false},
        {0x00AAE08Cu, 0x1C1, true},
        {0x00AAE084u, 0x1C3, true},
        {0x00AAE07Cu, 0x1BC, false},
        {0x00AAE074u, 0x1AC, false},
    };

    for (const auto& field : kFields) {
        void* reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        if (ext_00726770(reader, field.key)) {
            reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            int32_t val = ext_00726AE0(reader);
            if (field.is_bool) {
                lift_field<uint8_t>(dst, field.offset) = (val == 1) ? 1 : 0;
            } else {
                lift_field<int32_t>(dst, field.offset) = val;
            }
        }
    }

    return true;
}
} // namespace lift_0073CF30

// [0x0073CB50]
namespace lift_0073CB50 {
// @name FbxImporter::configureChildModeFromKeys_0073CB50
// @class FbxImporter
// @summary Looks up string and integer keys on member +0xAC to select a mode and reset the target object's child entry.
// @field Unknown +0xAC void* field_0xAC

extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_006D8830(void* self, uint32_t mode); // MeshImporter::getOrCreateEntryAndReset_006D8830

extern char mem_00AADFE0[];
extern char mem_00AADFD4[];
extern char mem_00AAE014[];

extern uint8_t __thiscall fn_0073CB50(void* self, void* target) {
    uint8_t* obj = lift_field<uint8_t*>(self, 0xAC);
    const char* str1 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(obj + 0x4, 0x00AADC2C, 0x00B5D2C0))
    );

    uint32_t mode = 4;
    if (str1 != nullptr) {
        if (std::strcmp(str1, mem_00AADFE0) == 0) {
            mode = 1;
        } else if (std::strcmp(str1, mem_00AADFD4) == 0) {
            mode = 2;
        }
        ext_006D8830(target, mode);
        return 1;
    }

    obj = lift_field<uint8_t*>(self, 0xAC);
    uint32_t val = ext_00726B40(obj + 0x4, 0x00AAE028, 0);
    if (val == 1) {
        ext_006D8830(target, 2);
        return 1;
    }
    if (val == 2) {
        ext_006D8830(target, 3);
        return 1;
    }

    obj = lift_field<uint8_t*>(self, 0xAC);
    const char* str2 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(obj + 0x4, 0x00AAE01C, 0x00B5D2C0))
    );
    mode = 2;
    if (str2 != nullptr) {
        if (std::strcmp(str2, mem_00AADFE0) == 0) {
            mode = 2;
        } else if (std::strcmp(str2, mem_00AAE014) == 0) {
            mode = 3;
        }
    }

    ext_006D8830(target, mode);
    return 1;
}
} // namespace lift_0073CB50

// [0x00736E20]
namespace lift_00736E20 {
// @name FbxImporter::readStringList_00736E20
// @class FbxImporter
// @summary Reads a sequence of non-empty strings from the subobject at +0xAC+4 and appends them to the target object.
// @field Unknown +0xAC void* field_0xAC


extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void __thiscall ext_006C5940(void* self, const char* s); // FbxImporter::appendNewCString_006C5940
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

extern bool __thiscall fn_00736E20(void* self, void* target) {
    uint8_t* sub = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (!ext_00726770(sub, 0x00AAD8F4u)) {
        return true;
    }

    const char* s = ext_00726A40(sub);
    while (std::strlen(s) != 0) {
        ext_006C5940(target, s);
        sub = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        s = ext_00726A40(sub);
    }

    sub = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    ext_00726840(sub);
    return true;
}
} // namespace lift_00736E20

// [0x00731DE0]
namespace lift_00731DE0 {
// @name loadSelectionAndItems
// @class FbxImporter
// @summary Loads a numeric value and a list of string items from the subobject at +0xAC into the target object, replacing its existing items.
// @field Unknown +0xAC void* field_0xAC

extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_006E9B00(void* self, int32_t value); // setIntValueViaSubObject
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void __thiscall ext_006E9BB0(void* self, const char* s); // FbxImporter::allocInitAndAppend_006E9BB0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

bool __thiscall fn_00731DE0(void* self, void* target) {
    uint8_t* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t val = ext_00726B40(sub, 0x00AAD450u, 0u);
    ext_006E9B00(target, static_cast<int32_t>(val));

    uint8_t* arr = static_cast<uint8_t*>(target) + 0x0C;
    uint32_t count = lift_field<uint32_t>(target, 0x0C);
    if (count != 0) {
        void** items = lift_field<void**>(arr, 0x10);
        do {
            --count;
            void* item = items[count];
            if (item != nullptr) {
                ext_006B9D70(item);
                ext_006A5C5C(item);
            }
        } while (count != 0);
    }
    ext_006D2250(arr);

    sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (ext_00726770(sub, 0x00AAD440u)) {
        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        uint32_t itemCount = ext_00726900(sub);
        if (itemCount != 0) {
            do {
                sub = lift_field<uint8_t*>(self, 0xAC) + 4;
                const char* s = ext_00726A40(sub);
                ext_006E9BB0(target, s);
                --itemCount;
            } while (itemCount != 0);
        }
        sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_00726840(sub);
    }

    return true;
}
} // namespace lift_00731DE0

// [0x00736EA0]
namespace lift_00736EA0 {
// @name FbxImporter::applySerializedProperties
// @class FbxImporter
// @summary Updates a target object's state and mode from serialized properties at +0xAC.
// @field Unknown +0xAC void* field_0xAC


extern void __thiscall ext_006C2E60(void* self, uint32_t flag); // ObjLoader::NotifyNamedChild
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006C2F10(void* self, int32_t value); // setField_0x15C
extern uint8_t __thiscall ext_007269C0(void* self); // KeyframeTrack::advanceAndReadChar

extern int (__cdecl* mem_009251D0)(const char*, const char*);

extern bool __thiscall fn_00736EA0(void* self, void* target) {
    ext_006C2E60(target, 1);

    void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xAC);
    void* reader = reinterpret_cast<uint8_t*>(sub) + 4;

    if (ext_00726770(reader, 0x00AAD908)) {
        const char* str = ext_00726A40(reader);
        uint8_t buf[64];
        ext_006B9D80(buf, str);
        const char* val = reinterpret_cast<const char*>(ext_006E7460(buf));
        if (mem_009251D0(val, reinterpret_cast<const char*>(0x00AAC078)) == 0) {
            ext_006C2E60(target, 0);
        }
        sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xAC);
        ext_00726840(reinterpret_cast<uint8_t*>(sub) + 4);
        ext_006B9D70(buf);
    }

    ext_006C2F10(target, 0);

    sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xAC);
    reader = reinterpret_cast<uint8_t*>(sub) + 4;
    if (ext_00726770(reader, 0x00AAD900)) {
        int8_t ch = static_cast<int8_t>(ext_007269C0(reader));
        switch (ch) {
            case 'F': ext_006C2F10(target, 1); break;
            case 'I': ext_006C2F10(target, 2); break;
            case 'R': ext_006C2F10(target, 3); break;
            case 'X': ext_006C2F10(target, 4); break;
            case 'Y': ext_006C2F10(target, 5); break;
            default: break;
        }
        sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xAC);
        ext_00726840(reinterpret_cast<uint8_t*>(sub) + 4);
    }

    return true;
}
} // namespace lift_00736EA0

// [0x00737A70]
namespace lift_00737A70 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void __thiscall ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_00726DB0(void* self, uint32_t key, void* dst, const void* src, uint32_t count); // readDoublesOrCopyQwords_00726DB0
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void __thiscall ext_006C2C60(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // FbxImporter::forwardMember118Args
extern void __thiscall ext_006C2DE0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // FbxImporter::forwardMember138Args
extern void __cdecl ext_006D80A0(void); // noop

// @name FbxImporter::readMappingsAndVectors
// @class FbxImporter
// @summary Reads two optional string mappings and two 3-double vectors from the +0xAC reader, applying them to the target object.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xE0 void* field_0xE0
extern bool __thiscall fn_00737A70(void* self, uint32_t arg0) {
    uint8_t* reader = lift_field<uint8_t*>(self, 0xAC);

    if (ext_00726770(reader + 4, 0x00AADAF0)) {
        const char* str1 = ext_00726A40(reader + 4);
        ext_00782D90(static_cast<uint8_t*>(self) + 0xCC, str1, arg0);
        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
    }

    uint32_t vec1[8];
    ext_006D2370(vec1);
    ext_00726DB0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AADADC, vec1, vec1, 3);
    uint32_t buf1[8];
    ext_006D2390(buf1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec1)));
    ext_006C2C60(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0)),
                 buf1[0], buf1[1], buf1[2], buf1[3], buf1[4], buf1[5], buf1[6], buf1[7]);

    uint32_t vec2[8];
    ext_006D2370(vec2);
    ext_00726DB0(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AADAC8, vec2, vec2, 3);
    uint32_t buf2[8];
    ext_006D2390(buf2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec2)));
    ext_006C2DE0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0)),
                 buf2[0], buf2[1], buf2[2], buf2[3], buf2[4], buf2[5], buf2[6], buf2[7]);

    if (ext_00726770(lift_field<uint8_t*>(self, 0xAC) + 4, 0x00AADAB8)) {
        const char* str2 = ext_00726A40(lift_field<uint8_t*>(self, 0xAC) + 4);
        ext_00782D90(static_cast<uint8_t*>(self) + 0xE0, str2, arg0);
        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
    }

    ext_006D80A0();
    ext_006D80A0();
    return true;
}
} // namespace lift_00737A70

// [0x0073E0D0]
namespace lift_0073E0D0 {
// @name FbxImporter::readAndClassifyString
// @class FbxImporter
// @summary Advances and reads an indexed string from subobject at +0xAC and maps it to an enum index 0..4 via case-insensitive comparison.
// @field Unknown +0xAC void* field_0xAC


extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern int (__cdecl* mem_009251D0)(const char*, const char*);
extern char mem_00AAE384[];
extern char mem_00AAE374[];
extern char mem_00AAE368[];
extern char mem_00AAE360[];

int __thiscall sub_0073E0D0(void* self, uint32_t /*unused*/) {
    char* subobj = *reinterpret_cast<char**>(reinterpret_cast<char*>(self) + 0xAC);
    const char* str = ext_00726A40(subobj + 4);
    auto cmp = mem_009251D0;

    if (cmp(str, mem_00AAE384) == 0) {
        return 0;
    }
    if (cmp(str, mem_00AAE374) == 0) {
        return 1;
    }
    if (cmp(str, mem_00AAE368) == 0) {
        return 2;
    }
    return (cmp(str, mem_00AAE360) == 0) ? 3 : 4;
}
} // namespace lift_0073E0D0

// [0x00731F10]
namespace lift_00731F10 {
// @name remapNodeIndices_00731F10
// @class FbxImporter
// @summary Maps node names from subobject +0x158 against type-7 scene nodes and remaps float indices on elements and their entries.


void* __fastcall ext_006BC380(void* self);
void* __fastcall ext_006C31B0(void* self);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
int32_t __fastcall ext_00715550(void* self);
void* __fastcall ext_006B99C0(void* self);
void __thiscall ext_006E8D10(void* self, void* outArray, uint32_t targetType, uint8_t recursive);
const char* __fastcall ext_006BADB0(void* self);
const char* __thiscall ext_006E9C30(void* self, int32_t index);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
int32_t __fastcall ext_006DC550(void* self);
void* __thiscall ext_006DC510(void* self, int32_t index);
void* __fastcall ext_006C95F0(void* self);
float __fastcall ext_006C9F70(void* self);
uint32_t __fastcall ext_006CD330(void* self, void* edx_unused, uint32_t value);
int32_t __fastcall ext_006CA6A0(void* self);
void* __thiscall ext_006CA020(void* self, int32_t n);
float __fastcall ext_006C9E80(void* self);
void __fastcall ext_00789BA0(void* self, int edx_unused, int32_t value);
void __fastcall ext_006D2160(void* self);

void __stdcall fn_00731F10(void* arg1) {
    void* obj = ext_006BC380(arg1);
    void* subobj = ext_006C31B0(obj);

    uint8_t arr1[24];
    ext_006D2130(arr1, 16, 4);
    *reinterpret_cast<void**>(arr1 + 0x14) = arr1 + 0x10;

    uint8_t arr2[24];
    ext_006D2130(arr2, 16, 4);
    *reinterpret_cast<void**>(arr2 + 0x14) = arr2 + 0x10;

    int32_t count = ext_00715550(subobj);
    if (count != 0) {
        void* root = ext_006B99C0(arg1);
        ext_006E8D10(root, arr1, 7, 1);
        int32_t nodeCount = *reinterpret_cast<int32_t*>(arr1);

        for (int32_t i = 0; i < count; ++i) {
            int32_t mappedVal = -1;
            const char* targetName = ext_006E9C30(subobj, i);
            void** nodes = *reinterpret_cast<void***>(arr1 + 0x10);
            for (int32_t j = 0; j < nodeCount; ++j) {
                const char* nodeName = ext_006BADB0(nodes[j]);
                if (std::strcmp(targetName, nodeName) == 0) {
                    mappedVal = j + 1;
                    break;
                }
            }
            ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &mappedVal);
        }

        int32_t numElems = ext_006DC550(obj);
        for (int32_t i = 0; i < numElems; ++i) {
            void* elem = ext_006DC510(obj, i);
            void* item = ext_006C95F0(elem);
            if (!item) {
                continue;
            }

            int32_t idx = static_cast<int32_t>(ext_006C9F70(item));
            if (idx >= 1 && idx <= count) {
                int32_t mapped = (*reinterpret_cast<int32_t**>(arr2 + 0x10))[idx - 1];
                if (mapped != -1) {
                    float fmapped = static_cast<float>(mapped);
                    uint32_t bits;
                    std::memcpy(&bits, &fmapped, sizeof(bits));
                    ext_006CD330(item, nullptr, bits);
                }
            }

            int32_t subCount = ext_006CA6A0(item);
            for (int32_t j = 0; j < subCount; ++j) {
                void* entry = ext_006CA020(item, j);
                int32_t eidx = static_cast<int32_t>(ext_006C9E80(entry));
                if (eidx >= 1 && eidx <= count) {
                    int32_t emapped = (*reinterpret_cast<int32_t**>(arr2 + 0x10))[eidx - 1];
                    if (emapped != -1) {
                        void* entry2 = ext_006CA020(item, j);
                        float fmapped = static_cast<float>(emapped);
                        int32_t bits;
                        std::memcpy(&bits, &fmapped, sizeof(bits));
                        ext_00789BA0(entry2, 0, bits);
                    }
                }
            }
        }
    }

    ext_006D2160(arr2);
    ext_006D2160(arr1);
}
} // namespace lift_00731F10

// [0x00731550] sub_00731550 (800 bytes)
namespace lift_00731550 {
// Known callee 0x006E7460: sub_006E7460 (int32 getter at +0x0)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006BC800: Unknown::assignIfAllChildrenPass_006BC800 (assigns C string, then virtual predicate chain)
extern uint8_t ext_006BC800(void* self, const char* s); // assignIfAllChildrenPass_006BC800
// Known callee 0x006BC380: sub_006BC380 (int32 getter at +0x8)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x006BC370: sub_006BC370 (member forwarding thunk, returns subobject pointer)
extern uint32_t ext_006BC370(void* self); // forwardMember_0x4
// Known callee 0x006B99C0: sub_006B99C0 (int32 getter at +0x4)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006D55F0: sub_006D55F0 (int32 getter at +0x1C)
extern int32_t ext_006D55F0(void* self); // getField_0x1C
// Known callee 0x006E8E20: Unknown::getFirstDwordAtIndex_006E8E20
extern uint32_t ext_006E8E20(void* self, int32_t index); // AnimationExporter::getFirstDwordAtIndex_006E8E20
// Known callee 0x006C9FD0: sub_006C9FD0 (int32 getter at +0x34)
extern int32_t ext_006C9FD0(void* self); // getField_0x34
// Known callee 0x006E9000: Unknown::getTableEntryFirstWord_006E9000
extern uint32_t ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
// Known callee 0x006DBE10: Unknown::subInt64IntoArg_006DBE10 (*arg = *self - *arg; returns arg)
extern void* ext_006DBE10(void* self, void* unused, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
// Known callee 0x0079DAC0: Unknown::initTimeShiftAndScaleFilter_0079DAC0
extern void* ext_0079DAC0(void* self); // FbxImporter::initTimeShiftAndScaleFilter_0079DAC0
// Known callee 0x00785450: sub_00785450 (32B, unlifted; thiscall with one pointer arg)
extern void ext_00785450(void* self, void* range); // setPairAt10
// Known callee 0x00785480: sub_00785480 (32B, unlifted; thiscall with one pointer arg)
extern void ext_00785480(void* self, void* range); // setPairAt18
// Known callee 0x0079DCE0: sub_007928E0 (called with (this, &L) at the call site)
extern void* ext_0079DCE0(void* self, void* out); // scalarDeletingDestructor
// Known callee 0x006DC480: Unknown::getIndexedEntryOrAssign_006DC480
extern int32_t ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
// Known callee 0x006C9360: sub_006C9360 (int32 getter at +0x4C)
extern int32_t ext_006C9360(void* self); // getField_0x4C
// Known callee 0x0079DB30: sub_0079DB30 (ThunkCallVirtualSlot4OverArray clone; (this, value, flag))
extern uint8_t ext_0079DB30(void* self, uint32_t value, uint32_t flag); // (none; free function)::ThunkCallVirtualSlot4OverArray
// Known callee 0x006DBDF0: Unknown::AddInt64ToOutParam (*dst += *self; returns dst)
extern void* ext_006DBDF0(void* self, void* unused, void* dst); // KeyframeTrack::AddInt64ToOutParam
// Known callee 0x0079DB20: sub_0079DB20 (filter destructor tail-call)
extern void ext_0079DB20(void* self); // destructor
// String literal passed as the final argument to ext_006BC800
extern const char mem_00AA8CB0[];

// Guest 32-bit value -> host pointer (real pointer cast).
template <typename T>
static inline void* gptr(T v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// Calls virtual slot at guest offset +0x30 (index 12) of obj as obj->slot(a, b).
static inline void vcall_slot12(void* obj, void* a, void* b) {
    const uint32_t vt = lift_field<uint32_t>(obj, 0);
    const uint32_t fn = lift_field<uint32_t>(gptr(vt), 0x30);
    reinterpret_cast<void (*)(void*, void*, void*)>(static_cast<uintptr_t>(fn))(obj, a, b);
}

// @name FbxImporter::applyTimeShiftFilterRange_00731550
// @class FbxImporter
// @summary Derives a 64-bit range from self (directly, or via virtual min/max reduction over child lists), feeds it through a TimeShiftAndScaleFilter and child lists, writes the result back to self+0xE8/+0xF0, and returns true.
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0xE8 int64_t field_0xE8
// @field Unknown +0xF0 int64_t field_0xF0
// @field Unknown +0x108 int64_t field_0x108
// @field Unknown +0x110 int32_t field_0x110
uint8_t __stdcall fn_00731550(void* owner, void* self) {
    // Frame layout (original esp-relative slots):
    //   0x10 = L (int64 accumulator), 0x18 = R, 0x20 = Q (range pair for virtual reduction),
    //   0x28 / 0x30 = range [INT64_MIN+1, INT64_MAX], 0x38 / 0x40 = unused out-params,
    //   0x48 = TimeShiftAndScaleFilter object T.
    alignas(8) uint8_t fr[0xD0] = {};
    lift_field<int64_t>(fr, 0x10) = 0;

    const int32_t name = ext_006E7460(&lift_field<uint8_t>(self, 0x4C));
    ext_006BC800(owner, static_cast<const char*>(gptr(name)));

    if (lift_field<int32_t>(self, 0x110) == 1) {
        lift_field<int64_t>(fr, 0x10) = lift_field<int64_t>(self, 0x108);
    } else {
        lift_field<int64_t>(fr, 0x18) = static_cast<int64_t>(0x7FFFFFFFFFFFFFFFULL);
        lift_field<int64_t>(fr, 0x20) = static_cast<int64_t>(0x8000000000000001ULL);

        vcall_slot12(gptr(ext_006BC380(owner)), &fr[0x18], &fr[0x20]);
        vcall_slot12(gptr(ext_006BC370(owner)), &fr[0x18], &fr[0x20]);

        const int32_t count1 = ext_006D55F0(gptr(ext_006B99C0(owner)));
        for (int32_t i = 0; i < count1; ++i) {
            void* const elem = gptr(ext_006E8E20(gptr(ext_006B99C0(owner)), i));
            vcall_slot12(elem, &fr[0x18], &fr[0x20]);
        }

        const int32_t count2 = ext_006C9FD0(gptr(ext_006B99C0(owner)));
        for (int32_t i = 0; i < count2; ++i) {
            void* const elem = gptr(ext_006E9000(gptr(ext_006B99C0(owner)), i));
            vcall_slot12(elem, &fr[0x18], &fr[0x20]);
        }

        void* const r = ext_006DBE10(&lift_field<uint8_t>(self, 0x108), &fr[0x38], &fr[0x18]);
        lift_field<int64_t>(fr, 0x10) = lift_field<int64_t>(r, 0);
    }

    if (lift_field<int64_t>(fr, 0x10) != 0) {
        uint8_t* const T = fr + 0x48;
        ext_0079DAC0(T);

        lift_field<int64_t>(fr, 0x28) = static_cast<int64_t>(0x8000000000000001ULL);
        lift_field<int64_t>(fr, 0x30) = static_cast<int64_t>(0x7FFFFFFFFFFFFFFFULL);
        ext_00785450(T, &fr[0x28]);
        ext_00785480(T, &fr[0x30]);
        ext_0079DCE0(T, &fr[0x10]);

        {
            const int32_t v1 = ext_006DC480(gptr(ext_006BC380(owner)));
            const int32_t v2 = ext_006C9360(gptr(v1));
            ext_0079DB30(T, static_cast<uint32_t>(v2), 1);
        }

        const int32_t n3 = lift_field<int32_t>(gptr(ext_006B99C0(owner)), 4);
        for (int32_t i = 0; i < n3; ++i) {
            const uint32_t arr = lift_field<uint32_t>(gptr(ext_006B99C0(owner)), 0x14);
            const uint32_t elem = lift_field<uint32_t>(gptr(arr), 4 * i);
            const int32_t v1 = ext_006DC480(gptr(elem));
            const int32_t v2 = ext_006C9360(gptr(v1));
            ext_0079DB30(T, static_cast<uint32_t>(v2), 1);
        }

        const int32_t n4 = ext_006D55F0(gptr(ext_006B99C0(owner)));
        for (int32_t i = 0; i < n4; ++i) {
            const uint32_t elem = ext_006E8E20(gptr(ext_006B99C0(owner)), i);
            const int32_t v1 = ext_006DC480(gptr(elem));
            const int32_t v2 = ext_006C9360(gptr(v1));
            ext_0079DB30(T, static_cast<uint32_t>(v2), 1);
        }

        const int32_t n5 = ext_006C9FD0(gptr(ext_006B99C0(owner)));
        for (int32_t i = 0; i < n5; ++i) {
            const uint32_t elem = ext_006E9000(gptr(ext_006B99C0(owner)), i);
            const int32_t v1 = ext_006DC480(gptr(elem));
            const int32_t v2 = ext_006C9360(gptr(v1));
            ext_0079DB30(T, static_cast<uint32_t>(v2), 1);
        }

        void* const d1 = ext_006DBDF0(&lift_field<uint8_t>(self, 0xE8), &fr[0x38], &fr[0x10]);
        lift_field<int64_t>(self, 0xE8) = lift_field<int64_t>(d1, 0);

        void* const d2 = ext_006DBDF0(&lift_field<uint8_t>(self, 0xF0), &fr[0x40], &fr[0x10]);
        lift_field<int64_t>(self, 0xF0) = lift_field<int64_t>(d2, 0);

        ext_0079DB20(T);
    }

    ext_006BC800(owner, mem_00AA8CB0);
    return 1;
}
} // namespace lift_00731550

// [0x00731EA0] sub_00731EA0 (112 bytes)
namespace lift_00731EA0 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726860: Unknown::refreshSubobject_00726860 (Looks up the entry for the +0x250 subobject; if valid and in range, replaces the subobject with a new child and dispatches it, otherwise assigns the fallback string at +0xEF0 and returns false.)
extern bool ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x006C3030: sub_006C3030 (Getter returning int32_t field at offset +0x158.)
extern int32_t ext_006C3030(void* self); // getField_0x158
// Known callee 0x00731DE0: loadSelectionAndItems (Loads a numeric value and a list of string items from the subobject at +0xAC into the target object, replacing its existing items.)
extern bool ext_00731DE0(void* self, void* target); // loadSelectionAndItems
// Known callee 0x007268D0: Unknown::replaceChildSlot_007268D0 (If the +0x250 slot holds an object, query its replacement via ext_006CD320; if one is returned, store it in the slot and release the previous object via ext_0078ABA0.)
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
// Known callee 0x00726840: sub_00726840 (32B)
extern void ext_00726840(void* self); // incrementLookupCounter
// Rdata string "Switcher" at 0x00AAD45C
extern int mem_00AAD45C;

// Returns this->field_0xAC + 4 (32-bit guest pointer arithmetic, ecx = [esi+0xAC] + 4).
static inline void* subobject_plus4(void* self) {
    uint32_t p = lift_field<uint32_t>(self, 0xAC) + 4u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(p));
}

// @name FbxImporter::processSwitcherSelection_00731EA0
// @class FbxImporter
// @summary Looks up the "Switcher" key in the subobject at +0xAC; if found and refreshed, loads selection items from arg and then runs the slot-replace and cleanup calls.
// @field Unknown +0xAC uint32_t field_0xAC
void fn_00731EA0(void* self, void* arg) {
    uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD45C));
    if (!ext_00726770(subobject_plus4(self), key)) {
        return;
    }
    if (ext_00726860(subobject_plus4(self))) {
        int32_t a = ext_006BC380(arg);
        int32_t b = ext_006C3030(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(a))));
        ext_00731DE0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(b))));
        ext_007268D0(subobject_plus4(self));
    }
    ext_00726840(subobject_plus4(self));
}
} // namespace lift_00731EA0

// [0x0073AA20] sub_0073AA20 (144 bytes)
namespace lift_0073AA20 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void __thiscall ext_0071DE80(void* self, uint32_t arg0, uint32_t arg1); // FbxImporter::setSubObjectRange
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

// @name FbxImporter::processSubobjectKeys_0073AA20
// @class FbxImporter
// @summary Probes the +0xAC+4 subobject with two keys; on success it refreshes the child slot and feeds a default double into the 0x0071DE80 setter, then resets the subobject. Always returns true.
// @field Unknown +0xAC void* subobject
bool fn_0073AA20(void* self, void* arg) {
    if (!ext_00726770(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4, 0x00AADB18u)) {
        return true;
    }

    if (!ext_00726860(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4)) {
        ext_00726840(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
        return true;
    }

    if (!ext_00726770(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4, 0x00AA9190u)) {
        ext_007268D0(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
        ext_00726840(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
        return true;
    }

    double d = ext_00726BE0(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
    uint32_t words[2];
    std::memcpy(words, &d, sizeof words);
    ext_0071DE80(arg, words[0], words[1]);

    ext_00726840(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
    ext_007268D0(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
    ext_00726840(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
    return true;
}
} // namespace lift_0073AA20

// [0x007355B0]
namespace lift_007355B0 {
extern int32_t __fastcall ext_006BC7E0(void* self); // getField_0x70
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern int32_t __fastcall ext_006E7F90(void* self); // call_getField_0x0
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern uint32_t __thiscall ext_007421F0(void* self, void* arg); // FbxImporter::classifyAndInit_007421F0
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint8_t __thiscall ext_006E7D50(void* self, const char* name); // FbxImporter::setTargetName_006E7D50
extern uint32_t __thiscall ext_006E7FB0(void* self); // GetVtableSlot3
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_006E7FA0(void* self, uint32_t value); // SetField08
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

// @name FbxImporter::applySubobjectState_007355B0
// @class FbxImporter
// @summary Gates on a key lookup in the +0xAC subobject, then rebuilds a keyed string temporary and pushes the resulting values into the target object, finishing with a subobject refresh.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_007355B0(void* self, uint32_t arg0) {
    auto subobj = [self]() -> void* {
        return lift_field<uint8_t*>(self, 0xAC) + 4;
    };

    const uint32_t edi = static_cast<uint32_t>(
        ext_006BC7E0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0))));
    auto target = [edi]() -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(edi));
    };

    if (!ext_00726770(subobj(), 0x00AAD890)) {
        return;
    }

    if (ext_00726860(subobj())) {
        const int32_t r1 = ext_006E7F90(target());
        const uint32_t s1 = ext_00726AA0(subobj(), 0x00AAD880, static_cast<uint32_t>(r1));

        alignas(8) uint8_t strTmp[0x40]{};
        ext_006B9D80(strTmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(s1)));

        alignas(8) uint8_t blk[0x4c]{};
        ext_006B9D20(blk, strTmp);

        alignas(8) uint8_t keyTmp[0x20]{};
        const uint32_t e = ext_007421F0(self, keyTmp);

        alignas(8) uint8_t valTmp[0x40]{};
        ext_006B9E60(valTmp, reinterpret_cast<void*>(static_cast<uintptr_t>(e)));
        ext_006B9D70(strTmp);

        alignas(8) uint8_t cTmp[0x10]{};
        const int32_t r2 = ext_006E7460(cTmp);
        ext_006E7D50(target(), reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(r2))));

        const uint32_t r3 = ext_006E7FB0(target());
        const uint32_t r4 = ext_00726B40(subobj(), 0x00AAD86C, r3);
        ext_006E7FA0(target(), r4);
        ext_007268D0(subobj());

        ext_006B9D70(cTmp);
    }

    ext_00726840(subobj());
}
} // namespace lift_007355B0

// [0x007313F0]
namespace lift_007313F0 {
// @name FbxImporter::buildIndexedByteBuffer_007313F0
// @class FbxImporter
// @summary Gates on keyed lookups, builds a child object, fills a byte buffer from indexed reads, and returns the child on success (else calls the child's vslot 0xA0 and returns 0).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC

extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __thiscall ext_006D3CF0(void* self); // FbxImporter::appendVirtualResultToArray_006D3CF0
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __stdcall ext_006BB750(uint32_t** self, uint32_t value); // StoreDwordThroughIndirectPtr
extern void __thiscall ext_0072B1E0(void* self, uint32_t value); // FbxImporter::ReplaceSubobjectValue
extern uint32_t __thiscall ext_0072B1C0(void* self); // GetVtableSlot3
extern void* __thiscall ext_006BB7C0(void* self); // GetVtableSlot2
extern uint32_t __thiscall ext_0072B1D0(void* self); // forwardMember_0x0
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

extern int32_t __thiscall fn_007313F0(void* self) {
    uint8_t* owner = lift_field<uint8_t*>(self, 0xAC) + 4;

    if (!ext_00726770(owner, 0x00AAD34C)) {
        return 0;
    }

    void* child = ext_006D3CF0(lift_field<void*>(self, 0x04));
    bool ok = false;

    if (ext_00726860(owner)) {
        ext_00726B40(owner, 0x00AACD0C, 0x64);
        uint32_t v = ext_00726B40(owner, 0x00AAD344, 0);
        ext_006BB750(static_cast<uint32_t**>(child), v);
        uint32_t w = ext_00726B40(owner, 0x00AA9190, 0);
        ext_0072B1E0(child, w);

        if (ext_00726B40(owner, 0x00AAD334, 0) == 0 && ext_0072B1C0(child) != 0) {
            if (ext_00726770(owner, 0x00AAD328)) {
                uint8_t* buf = static_cast<uint8_t*>(ext_006BB7C0(child));
                uint32_t count = ext_0072B1D0(child);
                for (uint32_t i = 0; i < count; ++i) {
                    buf[i] = static_cast<uint8_t>(ext_00726AE0(owner));
                }
                ext_00726840(owner);
            }
            ok = true;
        }

        ext_007268D0(owner);
    }

    ext_00726840(owner);

    if (ok) {
        return static_cast<int32_t>(reinterpret_cast<intptr_t>(child));
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* vt = lift_field<void*>(obj, 0);
    auto slot = lift_field<void (*)(void*)>(vt, 0xA0);
    slot(obj);
    return 0;
}
} // namespace lift_007313F0

// [0x00732460] sub_00732460 (352 bytes)
namespace lift_00732460 {
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (writes four doubles of 1.0 to self, returns self)
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x00726770: selectAndClearSubobjectField (stack arg: key)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726860: Unknown::refreshSubobject_00726860
extern bool ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x00726BE0: Unknown::readNextDouble_00726BE0
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
// Known callee 0x00726840: sub_00726840 (32B)
extern void ext_00726840(void* self); // incrementLookupCounter
// Known callee 0x007268D0: Unknown::replaceChildSlot_007268D0
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
// Known callee 0x006BC7D0: sub_006BC7D0 (getter for int32 at +0x6C)
extern int32_t ext_006BC7D0(void* self); // getField_0x6C
// Known callee 0x006E8580: sub_006E8580 (this = int value; 32-byte Color4d block passed on stack by value)
extern void ext_006E8580(void* self, double c0, double c1, double c2, double c3); // FbxImporter::copyAndClampColor
// Known callee 0x006D80A0: sub_006D80A0 (empty function)
extern void ext_006D80A0(); // noop

// @name FbxImporter::fillDoublesAndDispatch_00732460
// @class FbxImporter
// @summary Validates the +0xAC subobject chain, reads four doubles from it when the key lookups succeed, and forwards them as a Color4d block.
// @field Unknown +0xAC void* field_0xAC
void fn_00732460(void* self, void* other) {
    // Subobject pointer: *(self + 0xAC) + 4
    auto subobj = [self]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    double buf[4];
    ext_0077FB40(buf);

    double arr[4] = {};

    if (ext_00726770(subobj(), 0x00AAD4B8u)) {
        if (ext_00726860(subobj())) {
            if (ext_00726770(subobj(), 0x00AAD4A4u)) {
                for (int i = 0; i < 4; ++i) {
                    arr[i] = ext_00726BE0(subobj());
                }
                ext_00726840(subobj());
            }
            ext_007268D0(subobj());
        }
        ext_00726840(subobj());

        int32_t v = ext_006BC7D0(other);
        ext_006E8580(reinterpret_cast<void*>(static_cast<intptr_t>(v)),
                     arr[0], arr[1], arr[2], arr[3]);
    }

    ext_006D80A0();
}
} // namespace lift_00732460

// [0x007325C0] sub_007325C0 (544 bytes)
namespace lift_007325C0 {
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int32_t ext_006BC7D0(void* self); // getField_0x6C
extern void ext_006E8600(void* self, uint8_t value); // setInnerByte20
extern void ext_006E86A0(void* self, uint32_t value); // SetField08
extern double ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern void ext_006E86C0(void* self, double value); // setInnerPairAt0x60
extern void ext_006E86F0(void* self, double value); // clampValueToRange
extern void ext_006E8750(void* self, double value); // FbxImporter::setClampedMinDouble
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void ext_00726840(void* self); // incrementLookupCounter
extern void ext_006E8620(void* self, double c0, double c1, double c2, double c3); // FbxImporter::setColorField28
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void ext_006D80A0(); // noop

// @name FbxImporter::readPropertiesAndDispatch_007325C0
// @class FbxImporter
// @summary Validates the +0xAC subobject chain, reads boolean, integer, scalar double, and Color4d properties, and dispatches them to the target object.
// @field Unknown +0xAC void* field_0xAC
void fn_007325C0(void* self, void* other) {
    auto subobj = [self]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };
    auto target = [other]() -> void* {
        return reinterpret_cast<void*>(static_cast<intptr_t>(ext_006BC7D0(other)));
    };

    double buf[4];
    ext_0077FB40(buf);

    if (ext_00726770(subobj(), 0x00AAD510u)) {
        if (ext_00726860(subobj())) {
            uint32_t bval = ext_00726B40(subobj(), 0x00AAD504u, 0);
            ext_006E8600(target(), bval != 0 ? 1 : 0);

            uint32_t uval = ext_00726B40(subobj(), 0x00AAD4FCu, 0);
            ext_006E86A0(target(), uval);

            double d0 = ext_00726C20(subobj(), 0x00AAD4F0u, 0.0);
            ext_006E86C0(target(), d0);

            double d1 = ext_00726C20(subobj(), 0x00AAD4E4u, 0.0);
            ext_006E86F0(target(), d1);

            double d2 = ext_00726C20(subobj(), 0x00AAD4DCu, 0.0);
            ext_006E8750(target(), d2);

            double arr[4] = {};
            if (ext_00726770(subobj(), 0x00AAD4D0u)) {
                for (int i = 0; i < 4; ++i) {
                    arr[i] = ext_00726BE0(subobj());
                }
                ext_00726840(subobj());
            }

            ext_006E8620(target(), arr[0], arr[1], arr[2], arr[3]);
            ext_007268D0(subobj());
        }
        ext_00726840(subobj());
    }

    ext_006D80A0();
}
} // namespace lift_007325C0

// [0x007393E0] sub_007393E0 (608 bytes)
namespace lift_007393E0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern void* __fastcall ext_006D2A30(void* self); // getSelf
extern int32_t __thiscall ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0
extern void __cdecl ext_006D80A0(void); // noop
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern int32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern int __cdecl ext_00743480(const char* arg); // mapStringToIndex
extern int __cdecl ext_007435A0(const char* str); // matchStringOption

// @name FbxImporter::buildOptionRecords_007393E0
// @class FbxImporter
// @summary Repeatedly allocates a 0x38-byte record, populates two string-match codes and a 3-double vector array from the subobject at self+0xAC+4, and appends each record to container while key 0xAADBB4 succeeds.
// @field Unknown +0xAC void* field_0xAC
bool __thiscall fn_007393E0(void* self, void* container) {
    auto recv = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (!ext_00726770(recv(), 0x00AADBB4u)) {
        return true;
    }

    do {
        uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
        if (obj != nullptr) {
            lift_field<uint32_t>(obj, 0x00) = 0;
            lift_field<uint32_t>(obj, 0x04) = 0;

            uint8_t* arrA = obj + 0x08;
            ext_006D2130(arrA, 0x10, 0x20);
            lift_field<void*>(arrA, 0x14) = arrA + 0x10;

            uint8_t* arrB = obj + 0x20;
            ext_006D2130(arrB, 0x10, 4);
            lift_field<void*>(arrB, 0x14) = arrB + 0x10;
        }

        ext_00726AE0(recv());

        if (ext_00726860(recv())) {
            ext_00726B40(recv(), 0x00AACD0Cu, 0);
            uint32_t val1 = ext_00726AA0(recv(), 0x00AADC2Cu, 0x00B5D2C0u);
            uint32_t val2 = ext_00726AA0(recv(), 0x00AADC10u, 0x00B5D2C0u);

            lift_field<int32_t>(obj, 0x00) = ext_00743480(reinterpret_cast<const char*>(static_cast<uintptr_t>(val1)));
            lift_field<int32_t>(obj, 0x04) = ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(val2)));

            if (ext_00726770(recv(), 0x00AADC44u)) {
                int32_t count = ext_00726900(recv()) / 3;
                if (count > 0) {
                    for (int32_t i = 0; i < count; ++i) {
                        uint8_t scratch[0x20];
                        ext_006D2370(scratch);
                        double* vec = static_cast<double*>(ext_006D2A30(scratch));
                        for (int j = 0; j < 3; ++j) {
                            vec[j] = ext_00726BE0(recv());
                        }
                        uint8_t argCopy[0x20];
                        ext_006D2390(argCopy, scratch);
                        ext_006D2BD0(obj + 0x08, reinterpret_cast<uint32_t*>(argCopy));
                        ext_006D80A0();
                    }
                }
                ext_00726840(recv());
            }

            ext_007268D0(recv());
        }

        ext_00726840(recv());

        int32_t insertIdx = lift_field<int32_t>(container, 0);
        ext_006D2170(container, insertIdx, &obj);
    } while (ext_00726770(recv(), 0x00AADBB4u));

    return true;
}
} // namespace lift_007393E0

// [0x00739970]
namespace lift_00739970 {
// @name FbxImporter::readSelectionEntries
// @class FbxImporter
// @summary Reads selection entries from the +0xAC subobject into an output DynamicArray.
// @field Unknown +0xAC void* field_0xAC


extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern uint32_t __thiscall ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern double __thiscall ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern int __cdecl ext_00743480(const char* arg); // mapStringToIndex
extern int __cdecl ext_007435A0(const char* str); // matchStringOption
extern int __cdecl ext_00743630(const char* arg); // mapStringToIndex
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

bool __thiscall fn_00739970(void* self, void* outArray) {
    auto reader = [self]() -> void* {
        return reinterpret_cast<char*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(self) + 0xAC)) + 4;
    };

    if (!ext_00726770(reader(), 0xAADB8C)) {
        return true;
    }

    do {
        void* item = ext_006A5C62(0x48);
        if (item != nullptr) {
            char* p = reinterpret_cast<char*>(item);
            *reinterpret_cast<uint32_t*>(p + 0x00) = 0;
            *reinterpret_cast<uint32_t*>(p + 0x04) = 0;
            ext_0078D720(p + 0x08, 0x10);
            ext_0078D720(p + 0x20, 0x10);
            *reinterpret_cast<uint32_t*>(p + 0x40) = 0;
            *reinterpret_cast<uint32_t*>(p + 0x38) = 0;
            *reinterpret_cast<uint32_t*>(p + 0x04) = 2;
            *reinterpret_cast<uint32_t*>(p + 0x44) = 0x3FF00000;
        }

        ext_00726AE0(reader());
        bool hasData = false;

        if (ext_00726860(reader())) {
            ext_00726B40(reader(), 0xAACD0C, 0);
            uint32_t v1 = ext_00726AA0(reader(), 0xAADC2C, 0xB5D2C0);
            uint32_t v2 = ext_00726AA0(reader(), 0xAADC10, 0xB5D2C0);
            uint32_t v3 = ext_00726AA0(reader(), 0xAADC7C, 0xB5D2C0);
            double d = ext_00726C20(reader(), 0xAADC6C, 0.0);

            char* p = reinterpret_cast<char*>(item);
            *reinterpret_cast<int32_t*>(p + 0x00) = ext_00743480(reinterpret_cast<const char*>(static_cast<uintptr_t>(v1)));
            *reinterpret_cast<int32_t*>(p + 0x04) = ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(v2)));
            *reinterpret_cast<int32_t*>(p + 0x38) = ext_00743630(reinterpret_cast<const char*>(static_cast<uintptr_t>(v3)));

            if (d > 1.0) {
                d = 1.0;
            }
            if (d < 0.0) {
                d = 0.0;
            }
            *reinterpret_cast<double*>(p + 0x40) = d;

            if (ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(v2))) != 0) {
                if (ext_00726770(reader(), 0xAADC60)) {
                    int32_t count = static_cast<int32_t>(ext_00726900(reader()));
                    hasData = (count > 0);
                    for (int32_t i = 0; i < count; ++i) {
                        int32_t val = ext_00726AE0(reader());
                        int32_t insertIdx = *reinterpret_cast<int32_t*>(p + 0x20);
                        ext_006D2170(p + 0x20, insertIdx, &val);
                    }
                    ext_00726840(reader());
                }
            }

            ext_007268D0(reader());
        }

        ext_00726840(reader());

        if (hasData) {
            int32_t insertIdx = *reinterpret_cast<int32_t*>(outArray);
            ext_006D2170(outArray, insertIdx, &item);
        }
    } while (ext_00726770(reader(), 0xAADB8C));

    return true;
}
} // namespace lift_00739970

// [0x00739C00] sub_00739C00 (656 bytes)
namespace lift_00739C00 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __cdecl ext_006D80A0(void); // noop
extern int32_t ext_006D89D0(void* self, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4); // forwardArgInsertIndex_006D89D0
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void ext_00726840(void* self); // incrementLookupCounter
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern int32_t ext_00726900(void* self); // getIndexedEntryValue
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern int ext_00743480(const char* arg); // mapStringToIndex
extern int __cdecl ext_007435A0(const char* str); // matchStringOption
extern void* ext_0077FAB0(void* self); // zeroFourDwords
extern void* ext_0077FAC0(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @name FbxImporter::buildOptionRecords_00739C00
// @class FbxImporter
// @summary Repeatedly allocates a 0x38-byte record, populates its two dynamic arrays (double pairs and uint32 values) and string-match codes from the subobject at self+0xAC+4, and appends each record to container while key 0xAADB7C succeeds.
// @field Unknown +0xAC void* field_0xAC
bool __thiscall fn_00739C00(void* self, void* container) {
    auto recv = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (!ext_00726770(recv(), 0x00AADB7Cu)) {
        return true;
    }

    do {
        uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
        if (obj != nullptr) {
            lift_field<uint32_t>(obj, 0x00) = 0;
            lift_field<uint32_t>(obj, 0x04) = 0;

            uint8_t* arrA = obj + 0x08;
            ext_006D2130(arrA, 0x10, 0x10);
            lift_field<void*>(arrA, 0x14) = arrA + 0x10;

            uint8_t* arrB = obj + 0x20;
            ext_006D2130(arrB, 0x10, 4);
            lift_field<void*>(arrB, 0x14) = arrB + 0x10;
        }

        ext_00726AE0(recv());

        if (ext_00726860(recv())) {
            ext_00726B40(recv(), 0x00AACD0Cu, 0);
            uint32_t v1 = ext_00726AA0(recv(), 0x00AADC2Cu, 0x00B5D2C0u);
            uint32_t v2 = ext_00726AA0(recv(), 0x00AADC10u, 0x00B5D2C0u);

            lift_field<int32_t>(obj, 0x00) = ext_00743480(reinterpret_cast<const char*>(static_cast<uintptr_t>(v1)));
            lift_field<int32_t>(obj, 0x04) = ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(v2)));

            if (ext_00726770(recv(), 0x00AABBC0u)) {
                int32_t pairs = ext_00726900(recv()) / 2;
                uint8_t* arrA = obj + 0x08;
                for (int32_t i = 0; i < pairs; ++i) {
                    uint8_t pairBuf[16];
                    ext_0077FAB0(pairBuf);
                    double d0 = ext_00726BE0(recv());
                    double d1 = ext_00726BE0(recv());
                    lift_field<double>(pairBuf, 0x00) = d0;
                    lift_field<double>(pairBuf, 0x08) = d1;

                    uint8_t argCopy[16];
                    ext_0077FAC0(argCopy, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pairBuf)));
                    ext_006D89D0(
                        arrA,
                        lift_field<int32_t>(argCopy, 0x00),
                        lift_field<int32_t>(argCopy, 0x04),
                        lift_field<int32_t>(argCopy, 0x08),
                        lift_field<int32_t>(argCopy, 0x0C));
                    ext_006D80A0();
                }
                ext_00726840(recv());
            }

            if (lift_field<int32_t>(obj, 0x04) == 2 && ext_00726770(recv(), 0x00AADC88u)) {
                int32_t count = ext_00726900(recv());
                uint8_t* arrB = obj + 0x20;
                for (int32_t i = 0; i < count; ++i) {
                    int32_t val = ext_00726AE0(recv());
                    int32_t idx = lift_field<int32_t>(arrB, 0x00);
                    ext_006D2170(arrB, idx, &val);
                }
                ext_00726840(recv());
            }

            ext_007268D0(recv());
        }

        ext_00726840(recv());

        int32_t contIdx = lift_field<int32_t>(container, 0x00);
        ext_006D2170(container, contIdx, &obj);
    } while (ext_00726770(recv(), 0x00AADB7Cu));

    return true;
}
} // namespace lift_00739C00

// [0x007321A0] sub_007321A0 (704 bytes)
namespace lift_007321A0 {
struct FlaggedBlock_007321A0 {
    uint8_t data[0x48];
};

extern void ext_006D2370(void* self); // zeroEightDwords
extern int32_t ext_006BC7D0(void* self); // getField_0x6C
extern int32_t ext_006E8900(void* self); // call_getField_0x0
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void ext_006E82D0(void* self); // FbxImporter::initVectorPair
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern int32_t ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void ext_007873F0(void* self, void* arg1); // copy8Ints
extern void* ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern int32_t ext_006E8860(void* self, FlaggedBlock_007321A0 arg); // FbxImporter::forwardFlaggedBlock
extern void ext_00726840(void* self); // incrementLookupCounter
extern void ext_006D80A0(void* self); // noop
extern void ext_006E8790(void* self, uint8_t value); // setInnerByte68
extern double ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern void ext_006E87B0(void* self, double val); // setClampedValue

// @name FbxImporter::readVectorPairsAndDispatch_007321A0
// @class FbxImporter
// @summary Validates the +0xAC subobject chain, reads a count of vector pairs with flags, and dispatches them along with a trailing flag and clamped double to the target object.
// @field Unknown +0xAC void* field_0xAC
void fn_007321A0(void* self, void* other) {
    auto subobj = [self]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };
    auto target = [other]() -> void* {
        return reinterpret_cast<void*>(static_cast<intptr_t>(ext_006BC7D0(other)));
    };

    uint8_t vec0[0x20];
    uint8_t vec1[0x20];
    ext_006D2370(vec0);
    ext_006D2370(vec1);

    ext_006E8900(target());

    if (ext_00726770(subobj(), 0x00AAD494u)) {
        if (ext_00726860(subobj())) {
            int32_t count = static_cast<int32_t>(ext_00726B40(subobj(), 0x00AAD48Cu, 0));
            if (count <= 0) {
                ext_007268D0(subobj());
                ext_006D80A0(vec1);
                ext_006D80A0(vec0);
                return;
            }

            do {
                FlaggedBlock_007321A0 block;
                ext_006E82D0(&block);

                if (ext_00726770(subobj(), 0x00AAD484u)) {
                    double* d0 = reinterpret_cast<double*>(vec0);
                    for (int i = 0; i < 3; ++i) {
                        d0[i] = ext_00726BE0(subobj());
                    }
                    double* d1 = reinterpret_cast<double*>(vec1);
                    for (int i = 0; i < 3; ++i) {
                        d1[i] = ext_00726BE0(subobj());
                    }

                    int32_t flag = ext_00726AE0(subobj());
                    block.data[0] = flag != 0 ? 1 : 0;

                    ext_007873F0(block.data + 0x08, vec0);
                    ext_007873F0(block.data + 0x28, vec1);

                    FlaggedBlock_007321A0 arg;
                    arg.data[0] = block.data[0];
                    ext_006D2390(arg.data + 0x08, block.data + 0x08);
                    ext_006D2390(arg.data + 0x28, block.data + 0x28);

                    ext_006E8860(target(), arg);
                    ext_00726840(subobj());
                }

                ext_006D80A0(block.data + 0x28);
                ext_006D80A0(block.data + 0x08);
            } while (--count != 0);

            uint32_t bval = ext_00726B40(subobj(), 0x00AAD478u, 0);
            ext_006E8790(target(), bval != 0 ? 1 : 0);

            double dval = ext_00726C20(subobj(), 0x00AAD468u, 0.0);
            ext_006E87B0(target(), dval);

            ext_007268D0(subobj());
        }
        ext_00726840(subobj());
    }

    ext_006D80A0(vec1);
    ext_006D80A0(vec0);
}
} // namespace lift_007321A0

// [0x00735300]
namespace lift_00735300 {
// @name FbxImporter::readExtensionBlock
// @class FbxImporter
// @summary Reads a configuration/extension block and populates an array of items on the target object.
// @field Unknown +0xAC void* readerHolder


struct LiftItem60 {
    uint8_t raw[0x60];
};

void* __thiscall ext_006BC7F0(void* self);
void __thiscall ext_006BB730(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006B9D80(void* self, const char* s);
uint8_t __thiscall ext_006BA7C0(void* self, const char* other);
uint32_t __thiscall ext_006BB760(void* self);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
uint32_t __cdecl ext_006D97C0(uint32_t key);
const char* __thiscall ext_006E7460(void* self);
uint32_t __cdecl ext_006D9800(const char* name);
void __thiscall ext_006BB750(void* self, uint32_t value);
uint32_t __thiscall ext_006BB790(void* self);
void __thiscall ext_006BB780(void* self, uint32_t value);
uintptr_t __thiscall ext_006BB7C0(void* self);
void __thiscall ext_006BB7B0(void* self, uint32_t value);
int32_t __thiscall ext_007266C0(void* self, uint32_t key);
void* __thiscall ext_006BB5D0(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
uint64_t* __thiscall ext_00726C60(void* self, uint64_t* out, uint32_t key);
void __thiscall ext_007268D0(void* self);
void* __thiscall ext_006BB5F0(void* self, void* src);
void __thiscall ext_006BB870(void* self, LiftItem60 item);
void __thiscall ext_00726840(void* self);
uint32_t __thiscall ext_006BB7D0(void* self);
uintptr_t __thiscall ext_006BB820(void* self);
uint8_t __thiscall ext_006BB7E0(void* self, uint32_t index);
void __thiscall ext_006B9D70(void* self);

void __thiscall sub_00735300(void* self, void* arg0) {
    void* edi = ext_006BC7F0(arg0);
    ext_006BB730(edi);

    void* reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (!ext_00726770(reader, 0x00AAD860u)) {
        return;
    }

    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (!ext_00726860(reader)) {
        reader = lift_field<uint8_t*>(self, 0xAC) + 4;
        ext_00726840(reader);
        return;
    }

    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t val = ext_00726AA0(reader, 0x00AABC84u, 0x00AAD85Cu);

    uint8_t str_78[0x40];
    ext_006B9D80(str_78, reinterpret_cast<const char*>(static_cast<uintptr_t>(val)));

    uint32_t res;
    if (ext_006BA7C0(str_78, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAD85Cu)))) {
        uint32_t def_val = ext_006BB760(edi);
        reader = lift_field<uint8_t*>(self, 0xAC) + 4;
        uint32_t k = ext_00726B40(reader, 0x00AAD850u, def_val);
        res = ext_006D97C0(k);
    } else {
        const char* s = ext_006E7460(str_78);
        res = ext_006D9800(s);
    }

    ext_006BB750(edi, res);

    uint32_t def2 = ext_006BB790(edi);
    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t val2 = ext_00726B40(reader, 0x00AAD844u, def2);
    ext_006BB780(edi, val2);

    uintptr_t def3 = ext_006BB7C0(edi);
    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t val3 = ext_00726B40(reader, 0x00AAD834u, static_cast<uint32_t>(def3));
    ext_006BB7B0(edi, val3);

    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    int32_t count = ext_007266C0(reader, 0x00AAD828u);
    if (count > 0) {
        int32_t ebp = count;
        do {
            LiftItem60 item_18;
            ext_006BB5D0(&item_18);

            reader = lift_field<uint8_t*>(self, 0xAC) + 4;
            if (ext_00726770(reader, 0x00AAD828u)) {
                reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                const char* s2 = ext_00726A40(reader);
                ext_006B9EC0(&item_18, s2);

                reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                if (ext_00726860(reader)) {
                    uint64_t tmp64 = 0;
                    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                    uint64_t* out64 = ext_00726C60(reader, &tmp64, 0x00AAC1C4u);
                    lift_field<uint32_t>(&item_18, 0x50) = static_cast<uint32_t>(*out64 & 0xFFFFFFFFu);
                    lift_field<uint32_t>(&item_18, 0x54) = static_cast<uint32_t>((*out64 >> 32) & 0xFFFFFFFFu);

                    uint32_t b58 = lift_field<uint8_t>(&item_18, 0x58);
                    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                    lift_field<uint8_t>(&item_18, 0x58) = (ext_00726B40(reader, 0x00AABC10u, b58) != 0) ? 1 : 0;

                    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                    ext_007268D0(reader);

                    LiftItem60 item_copy;
                    ext_006BB5F0(&item_copy, &item_18);
                    ext_006BB870(edi, item_copy);
                }

                reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                ext_00726840(reader);
            }

            if (ext_006BB7D0(edi) != 0) {
                uintptr_t def4 = ext_006BB820(edi);
                reader = lift_field<uint8_t*>(self, 0xAC) + 4;
                uint32_t val4 = ext_00726B40(reader, 0x00AAD814u, static_cast<uint32_t>(def4));
                ext_006BB7E0(edi, val4);
            }

            ext_006B9D70(&item_18);
            --ebp;
        } while (ebp != 0);
    }

    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_007268D0(reader);

    ext_006B9D70(str_78);

    reader = lift_field<uint8_t*>(self, 0xAC) + 4;
    ext_00726840(reader);
}
} // namespace lift_00735300

// [0x00739640] sub_00739640 (816 bytes)
namespace lift_00739640 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t __thiscall ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int __cdecl ext_00743480(const char* arg); // mapStringToIndex
extern int __cdecl ext_007435A0(const char* str); // matchStringOption
extern int32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __cdecl ext_006D80A0(void); // noop
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

// @name FbxImporter::buildQuadOptionRecords_00739640
// @class FbxImporter
// @summary Repeatedly allocates a 0x38-byte record, populates two string-match codes, 4-double quads, and optional integer entries from self+0xAC+4, and appends each record to container while key 0xAADBA0 succeeds.
// @field Unknown +0xAC void* field_0xAC
bool __thiscall fn_00739640(void* self, void* container) {
    auto recv = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (!ext_00726770(recv(), 0x00AADBA0u)) {
        return true;
    }

    do {
        uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
        if (obj != nullptr) {
            lift_field<uint32_t>(obj, 0x00) = 0;
            lift_field<uint32_t>(obj, 0x04) = 0;

            uint8_t* arrA = obj + 0x08;
            ext_006D2130(arrA, 0x10, 0x20);
            lift_field<void*>(arrA, 0x14) = arrA + 0x10;

            ext_0078D720(obj + 0x20, 0x10);
        }

        ext_00726AE0(recv());

        if (ext_00726860(recv())) {
            ext_00726B40(recv(), 0x00AACD0Cu, 0);
            uint32_t str1 = ext_00726AA0(recv(), 0x00AADC2Cu, 0x00B5D2C0u);
            uint32_t str2 = ext_00726AA0(recv(), 0x00AADC10u, 0x00B5D2C0u);

            lift_field<int32_t>(obj, 0x00) = ext_00743480(reinterpret_cast<const char*>(static_cast<uintptr_t>(str1)));
            lift_field<int32_t>(obj, 0x04) = ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(str2)));

            if (ext_00726770(recv(), 0x00AADC58u)) {
                int32_t count = ext_00726900(recv());
                int32_t quads = count / 4;
                if (quads > 0) {
                    uint8_t* arrA = obj + 0x08;
                    for (int32_t i = 0; i < quads; ++i) {
                        double quad[4];
                        ext_0077FB40(quad);
                        quad[0] = ext_00726BE0(recv());
                        quad[1] = ext_00726BE0(recv());
                        quad[2] = ext_00726BE0(recv());
                        quad[3] = ext_00726BE0(recv());
                        ext_006D2170(arrA, lift_field<int32_t>(arrA, 0x00), quad);
                        ext_006D80A0();
                        ext_006D80A0();
                        ext_006D80A0();
                    }
                }
                ext_00726840(recv());
            }

            if (lift_field<int32_t>(obj, 0x04) == 2 && ext_00726770(recv(), 0x00AADC4Cu)) {
                int32_t n = ext_00726900(recv());
                if (n > 0) {
                    uint8_t* arrB = obj + 0x20;
                    for (int32_t i = 0; i < n; ++i) {
                        int32_t val = ext_00726AE0(recv());
                        ext_006D2170(arrB, lift_field<int32_t>(arrB, 0x00), &val);
                    }
                }
                ext_00726840(recv());
            }

            ext_007268D0(recv());
        }

        ext_00726840(recv());
        ext_006D2170(container, lift_field<int32_t>(container, 0x00), &obj);
    } while (ext_00726770(recv(), 0x00AADBA0u));

    return true;
}
} // namespace lift_00739640

// [0x00735140]
namespace lift_00735140 {
// @name FbxImporter::readEntries_00735140
// @class FbxImporter
// @summary Reads up to count entries from the +0xAC reader subobject and inserts them into the target container.
// @field Unknown +0xAC void* field_0xAC


void* __thiscall ext_00714570(void* self);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006B9D80(void* self, const char* s);
void __thiscall ext_00726DB0(void* self, uint32_t key, void* dst, const void* src, uint32_t count);
int32_t __fastcall ext_006E7460(void* self);
int32_t __thiscall ext_0072BCA0(void* self, const char* arg1, const void* arg2, uint8_t arg3);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_006B9D70(void* self);
void __cdecl ext_006D80A0(void);
void __thiscall ext_00726840(void* self);

bool __thiscall fn_00735140(void* self, void* dstContainer, uint8_t flagOverride) {
    uint8_t defaultBuf[0x80];
    ext_00714570(defaultBuf);

    auto reader = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    int32_t count = static_cast<int32_t>(ext_00726B40(reader(), 0x00AAD808, 0));
    if (count > 0) {
        int32_t remaining = count;
        do {
            if (ext_00726770(reader(), 0x00AAD7FC)) {
                if (ext_00726860(reader())) {
                    uint8_t flag = 0;
                    uint8_t entryBuf[0x80];
                    ext_00714570(entryBuf);

                    uint32_t namePtr = ext_00726AA0(reader(), 0x00AAD7F4, 0x00B5D2C0);
                    uint32_t strObj = 0;
                    ext_006B9D80(&strObj, reinterpret_cast<const char*>(static_cast<uintptr_t>(namePtr)));

                    ext_00726DB0(reader(), 0x00AAC1D4, entryBuf, defaultBuf, 0x10);

                    if (flagOverride == 0) {
                        uint32_t v = ext_00726B40(reader(), 0x00AAD7EC, 0);
                        flag = (v != 0) ? 1 : 0;
                    }

                    if (dstContainer != nullptr) {
                        int32_t nameVal = ext_006E7460(&strObj);
                        ext_0072BCA0(dstContainer, reinterpret_cast<const char*>(static_cast<intptr_t>(nameVal)), entryBuf, flag);
                    }

                    ext_007268D0(reader());
                    ext_006B9D70(&strObj);
                    ext_006D80A0();
                }
                ext_00726840(reader());
            }
        } while (--remaining != 0);
    }

    ext_006D80A0();
    return true;
}
} // namespace lift_00735140

// [0x0073D110]
namespace lift_0073D110 {
// @name loadColorAndIndexBuffers
// @class FbxImporter
// @summary Loads color and index arrays from a serialized subobject into a target entry and validates element counts.
// @field Unknown +0xac void* field_0xac
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x1dc uint32_t field_0x1dc


void ext_008BE866(void);
bool __thiscall ext_00726770(void* self, uint32_t key);
void* __thiscall ext_006FDF70(void* self, uint32_t index);
uint32_t __thiscall ext_006FDE80(void* self);
void* __thiscall ext_006FC940(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
uint32_t __thiscall ext_0078D720(void* self, int32_t arg1);
void __thiscall ext_006FC9E0(void* self, void* value);
void* __thiscall ext_006B9D10(void* self);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __thiscall ext_00726900(void* self);
void* __thiscall ext_0077FB40(void* self);
void __thiscall ext_006D2300(void* self, uint32_t n);
double __thiscall ext_00726BE0(void* self);
void* __thiscall ext_0077FD70(void* self, const double* src);
void __thiscall ext_00726840(void* self);
void __thiscall ext_006D80A0(void* self);
int32_t __thiscall ext_00726AE0(void* self);
void __thiscall ext_007268D0(void* self);
int32_t __thiscall ext_006BA7C0(void* self, const char* other);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_006B9D70(void* self);

bool __thiscall fn_0073D110(void* self, void* target) {
    (void)&ext_008BE866;
    auto subobj = [&]() -> void* {
        return static_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(self) + 0xac)) + 4;
    };

    if (!ext_00726770(subobj(), 0xaae0e4)) {
        return true;
    }

    void* slot = ext_006FDF70(target, 0);
    if (!slot) {
        uint32_t idx = ext_006FDE80(target);
        slot = ext_006FDF70(target, idx);
    }

    void* entry = ext_006FC940(slot);
    if (!entry) {
        entry = ext_006A5C62(0x38);
        if (entry) {
            auto* e = static_cast<char*>(entry);
            *reinterpret_cast<uint32_t*>(e + 0x00) = 0;
            *reinterpret_cast<uint32_t*>(e + 0x04) = 0;
            ext_006D2130(e + 0x08, 0x10, 0x20);
            *reinterpret_cast<void**>(e + 0x1c) = e + 0x18;
            ext_0078D720(e + 0x20, 0x10);
        } else {
            entry = nullptr;
        }
        ext_006FC9E0(slot, entry);
    }

    uint8_t str_buf[32]{};
    ext_006B9D10(str_buf);

    auto* e = static_cast<char*>(entry);
    if (ext_00726860(subobj())) {
        ext_00726B40(subobj(), 0xaacd0c, 0);
        const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_00726AA0(subobj(), 0xaadc2c, 0xb5d2c0)));
        ext_006B9EC0(str_buf, s);
        *reinterpret_cast<uint32_t*>(e + 0x04) = 2;

        if (ext_00726770(subobj(), 0xaadc58)) {
            int32_t count = ext_00726900(subobj());
            int32_t n = count / 4;
            double color[4];
            ext_0077FB40(color);
            ext_006D2300(e + 0x08, static_cast<uint32_t>(n));
            for (int32_t i = 0; i < n; ++i) {
                color[0] = ext_00726BE0(subobj());
                color[1] = ext_00726BE0(subobj());
                color[2] = ext_00726BE0(subobj());
                color[3] = ext_00726BE0(subobj());
                char* dst = *reinterpret_cast<char**>(e + 0x18) + i * 0x20;
                ext_0077FD70(dst, color);
            }
            ext_00726840(subobj());
            ext_006D80A0(color);
        }

        if (ext_00726770(subobj(), 0xaadc4c)) {
            int32_t n2 = ext_00726900(subobj());
            ext_006D2300(e + 0x20, static_cast<uint32_t>(n2));
            for (int32_t i = 0; i < n2; ++i) {
                int32_t val = ext_00726AE0(subobj());
                reinterpret_cast<int32_t*>(*reinterpret_cast<void**>(e + 0x30))[i] = val;
            }
            ext_00726840(subobj());
        }

        ext_007268D0(subobj());
    }
    ext_00726840(subobj());

    bool result = false;
    uint32_t countA = *reinterpret_cast<uint32_t*>(e + 0x08);
    if (countA != 0) {
        uint32_t countB = *reinterpret_cast<uint32_t*>(e + 0x20);
        auto* tgt = static_cast<char*>(target);
        if (countB != 0) {
            *reinterpret_cast<uint32_t*>(e + 0x04) = 2;
            if (ext_006BA7C0(str_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xaadfe0)))) {
                *reinterpret_cast<uint32_t*>(e + 0x00) = 1;
                result = (countB == *reinterpret_cast<uint32_t*>(tgt + 0x28));
            } else if (ext_006BA7C0(str_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xaae0d4)))) {
                *reinterpret_cast<uint32_t*>(e + 0x00) = 2;
                result = (countB == *reinterpret_cast<uint32_t*>(tgt + 0x1dc));
            }
        } else {
            *reinterpret_cast<uint32_t*>(e + 0x04) = 0;
            if (ext_006BA7C0(str_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xaadfe0)))) {
                *reinterpret_cast<uint32_t*>(e + 0x00) = 1;
                result = (countA == *reinterpret_cast<uint32_t*>(tgt + 0x28));
            } else if (ext_006BA7C0(str_buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0xaae0d4)))) {
                *reinterpret_cast<uint32_t*>(e + 0x00) = 2;
                result = (countA == *reinterpret_cast<uint32_t*>(tgt + 0x1dc));
            }
        }
    }

    if (!result) {
        ext_006D2250(e + 0x08);
        ext_006D2250(e + 0x20);
    }

    ext_006B9D70(str_buf);
    return result;
}
} // namespace lift_0073D110

// [0x00734FA0]
namespace lift_00734FA0 {
// @name FbxImporter::readObjects_00734FA0
// @class FbxImporter
// @summary Reads entries from the +0xAC reader subobject, creates items in the destination container, and records valid ones.
// @field Unknown +0xAC void* field_0xAC


void* __thiscall ext_006B9D10(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
int32_t __thiscall ext_006BA660(const void* self, const char* other);
int32_t __fastcall ext_006E7460(void* self);
void* __thiscall ext_006D3A60(void* self, void* arg1, void* arg2);
bool __thiscall ext_00735140(void* self, void* dstContainer, uint8_t flagOverride);
bool __thiscall ext_006BC760(void* self, int32_t value);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);
void __thiscall ext_006B9D70(void* self);

void __thiscall fn_00734FA0(void* self, void* dst) {
    uint8_t str1[0x4C]{};
    uint8_t str2[0x4C]{};
    ext_006B9D10(str1);
    ext_006B9D10(str2);

    auto reader = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    while (ext_00726770(reader(), 0x00AAD3FC)) {
        const char* name = ext_00726A40(reader());
        ext_006B9EC0(str1, name);

        if (ext_00726860(reader())) {
            uint32_t val = ext_00726AA0(reader(), 0x00AA8E24, 0x00B5D2C0);
            ext_006B9EC0(str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(val)));

            bool isMatch = (ext_006BA660(str2, reinterpret_cast<const char*>(0x00AAD100)) == 0);
            if (isMatch || ext_006BA660(str2, reinterpret_cast<const char*>(0x00AAD0F4)) == 0) {
                uint8_t flag = isMatch ? 1 : 0;
                int32_t str1Val = ext_006E7460(str1);
                void* container = *reinterpret_cast<void**>(dst);
                void* item = ext_006D3A60(
                    container,
                    reinterpret_cast<void*>(static_cast<intptr_t>(str1Val)),
                    reinterpret_cast<void*>(static_cast<uintptr_t>(flag)));

                if (!ext_00735140(self, item, flag)) {
                    container = *reinterpret_cast<void**>(dst);
                    using ReleaseFn = void(__thiscall*)(void*, void*);
                    (*reinterpret_cast<ReleaseFn**>(container))[0x90 / 4](container, item);
                } else {
                    ext_006BC760(dst, static_cast<int32_t>(reinterpret_cast<intptr_t>(item)));
                }
            }

            ext_007268D0(reader());
        }

        ext_00726840(reader());
    }

    ext_006B9D70(str2);
    ext_006B9D70(str1);
}
} // namespace lift_00734FA0

// [0x00732840]
namespace lift_00732840 {
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_006B9D10(void* self);
void __thiscall ext_00732BF0(void* self, void* out);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_00726840(void* self);
const char* __thiscall ext_00726A40(void* self);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006BC370(void* self);
void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName);
uint32_t __thiscall ext_006C31E0(void* self);
bool __thiscall ext_007008D0(void* self, const char* s);
void __thiscall ext_00700910(void* self, uint8_t value);
void __thiscall ext_00700930(void* self, uint8_t value);
void __thiscall ext_00700950(void* self, uint8_t value);
void __thiscall ext_006B9D70(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2160(void* self);

// @name FbxImporter::applyConfigMappings
// @class FbxImporter
// @summary Loads config entries from +0xAC, matches them against named child objects in arg1, applies properties, and cleans up unmatched entries.
// @field Unknown +0xAC void* config_subobject
void __thiscall fn_00732840(void* self, void* arg1) {
    uint8_t arr1[0x18];
    ext_006D2130(arr1, 0x10, 4);
    lift_field<void*>(arr1, 0x14) = arr1 + 0x10;

    uint8_t arr2[0x18];
    ext_006D2130(arr2, 0x10, 1);
    lift_field<void*>(arr2, 0x14) = arr2 + 0x10;

    void* config_subobj = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;

    while (ext_00726770(config_subobj, 0x00AAD534)) {
        if (ext_00726860(config_subobj)) {
            void* obj = ext_006A5C62(0x9C);
            if (obj != nullptr) {
                ext_006B9D80(obj, reinterpret_cast<const char*>(0x00B5D2C0));
                ext_006B9D10(reinterpret_cast<uint8_t*>(obj) + 0x4C);
            }
            ext_00732BF0(self, obj);
            ext_006D2170(arr1, lift_field<int32_t>(arr1, 0x00), &obj);
            uint8_t zero = 0;
            ext_006D2170(arr2, lift_field<int32_t>(arr2, 0x00), &zero);
        }
        ext_00726840(config_subobj);
    }

    uint8_t str1[0x4C];
    uint8_t str2[0x4C];

    while (ext_00726770(config_subobj, 0x00AAD528)) {
        const char* s1 = ext_00726A40(config_subobj);
        ext_006B9D80(str1, s1);

        const char* s2 = ext_00726A40(config_subobj);
        ext_006B9D80(str2, s2);

        const char* name = reinterpret_cast<const char*>(ext_006E7460(str1));
        void* child_container = ext_006BC370(arg1);
        void* found_child = ext_006C2990(child_container, name, 1, 0);

        void* target = nullptr;
        if (found_child != nullptr && ext_006C31E0(found_child) != 0) {
            target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C31E0(found_child)));
        }

        int32_t count = lift_field<int32_t>(arr1, 0x00);
        void** entries = lift_field<void**>(arr1, 0x10);
        void* matched = nullptr;
        int32_t matched_idx = 0;

        for (int32_t i = 0; i < count; ++i) {
            const char* target_str = reinterpret_cast<const char*>(ext_006E7460(str2));
            const char* entry_str = reinterpret_cast<const char*>(ext_006E7460(entries[i]));
            if (std::strcmp(entry_str, target_str) == 0) {
                matched = entries[i];
                matched_idx = i;
                break;
            }
        }

        if (target != nullptr && matched != nullptr) {
            const char* val = reinterpret_cast<const char*>(ext_006E7460(reinterpret_cast<uint8_t*>(matched) + 0x4C));
            ext_007008D0(target, val);
            ext_00700910(target, lift_field<uint8_t>(matched, 0x98));
            ext_00700930(target, lift_field<uint8_t>(matched, 0x99));
            ext_00700950(target, lift_field<uint8_t>(matched, 0x9A));
            uint8_t* flags = lift_field<uint8_t*>(arr2, 0x10);
            flags[matched_idx] = 1;
        }

        ext_00726840(config_subobj);
        ext_006B9D70(str2);
        ext_006B9D70(str1);
    }

    int32_t count = lift_field<int32_t>(arr1, 0x00);
    void** entries = lift_field<void**>(arr1, 0x10);
    uint8_t* flags = lift_field<uint8_t*>(arr2, 0x10);
    for (int32_t i = 0; i < count; ++i) {
        if (flags[i] != 1) {
            void* entry = entries[i];
            if (entry != nullptr) {
                ext_006B9D70(reinterpret_cast<uint8_t*>(entry) + 0x4C);
                ext_006B9D70(entry);
                ext_006A5C5C(entry);
            }
            entries[i] = nullptr;
        }
    }

    ext_006D2160(arr2);
    ext_006D2160(arr1);
}
} // namespace lift_00732840

// [0x007327E0] sub_007327E0 (96 bytes)
namespace lift_007327E0 {
// Known callee 0x00726770: selectAndClearSubobjectField (Looks up a key in the subobject at +0x250, sets its index, and clears offset +0x1C of its indexed entry.)
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
// Known callee 0x00726860: Unknown::refreshSubobject_00726860 (Looks up the entry for the +0x250 subobject; if valid and in range, replaces the subobject with a new child and dispatches it, otherwise assigns the fallback string at +0xEF0 and returns false.)
extern bool ext_00726860(void* self); // refreshSubobject_00726860
// Known callee 0x00732840: Unknown::applyConfigMappings (Loads config entries from +0xAC, matches them against named child objects in arg1, applies properties, and cleans up unmatched entries.)
extern void ext_00732840(void* self, void* arg1); // FbxImporter::applyConfigMappings
// Known callee 0x007268D0: Unknown::replaceChildSlot_007268D0 (If the +0x250 slot holds an object, query its replacement via ext_006CD320; if one is returned, store it in the slot and release the previous object via ext_0078ABA0.)
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
// Known callee 0x00726840: sub_00726840 (32B)
extern void ext_00726840(void* self); // incrementLookupCounter
// Rdata string "GoboManager" at 0x00AAD51C
extern int mem_00AAD51C;

// Returns this->field_0xAC + 4 (32-bit guest pointer arithmetic, ecx = [esi+0xAC] + 4).
static inline void* subobject_plus4(void* self) {
    uint32_t p = lift_field<uint32_t>(self, 0xAC) + 4u;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(p));
}

// @name FbxImporter::applyGoboManagerChild_007327E0
// @class FbxImporter
// @summary Looks up the "GoboManager" key in the subobject at +0xAC; if found and refreshed, applies config mappings from arg, then runs the slot-replace call, and always runs the cleanup call on the subobject.
// @field Unknown +0xAC uint32_t field_0xAC
void fn_007327E0(void* self, void* arg) {
    uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD51C));
    if (!ext_00726770(subobject_plus4(self), key)) {
        ext_00726840(subobject_plus4(self));
        return;
    }
    if (ext_00726860(subobject_plus4(self))) {
        ext_00732840(self, arg);
        ext_007268D0(subobject_plus4(self));
    }
    ext_00726840(subobject_plus4(self));
}
} // namespace lift_007327E0

// [0x007385E0]
namespace lift_007385E0 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006C3360(void* self, uint32_t index, uint32_t value); // FbxImporter::setEntryField1f04
extern uint32_t __fastcall ext_006C3450(void* self, int edx_unused, int32_t idx); // GetEntryAddress
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern uint32_t __fastcall ext_006C3470(void* self, int edx_unused, int32_t idx); // GetEntryAddressAlt
extern uint32_t __fastcall ext_006C3500(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern uint32_t __fastcall ext_006C3590(void* self, int edx_unused, int32_t idx); // Node::GetEntryAddressAlt
extern uint32_t __fastcall ext_006C35B0(void* self, int edx_unused, int32_t idx); // FbxImporter::GetEntryAddressAlt
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

// @name loadVec3EntriesFromSubobject
// @class FbxImporter
// @summary Loads two indexed sets of flag and vec3 double entries from the +0xAC subobject into arg0.
// @field Unknown +0xAC void* field_0xAC

static void* getSubobject(void* self) {
    return lift_field<uint8_t*>(self, 0xAC) + 4;
}

static void readVec3Entry(void* self, void* target, uint32_t key, int32_t idx,
                          uint32_t (__fastcall* getter)(void*, int, int32_t)) {
    if (!ext_00726770(getSubobject(self), key)) {
        return;
    }
    double* dst = reinterpret_cast<double*>(static_cast<uintptr_t>(getter(target, 0, idx)));
    for (int i = 0; i < 3; ++i) {
        dst[i] = ext_00726BE0(getSubobject(self));
    }
    ext_00726840(getSubobject(self));
}

static void loadIndexedSection(void* self, void* target, uint32_t sectionKey, int32_t idx) {
    if (!ext_00726770(getSubobject(self), sectionKey)) {
        return;
    }
    if (!ext_00726860(getSubobject(self))) {
        ext_00726840(getSubobject(self));
        return;
    }
    if (ext_00726770(getSubobject(self), 0x00AADB40u)) {
        int32_t val = ext_00726AE0(getSubobject(self));
        ext_006C3360(target, static_cast<uint32_t>(idx), val == 0 ? 1u : 0u);
        ext_00726840(getSubobject(self));
    }
    readVec3Entry(self, target, 0x00AADB2Cu, idx, ext_006C3450);
    readVec3Entry(self, target, 0x00AA8C00u, idx, ext_006C3470);
    readVec3Entry(self, target, 0x00AA8A98u, idx, ext_006C3500);
    readVec3Entry(self, target, 0x00AA8A88u, idx, ext_006C3590);
    readVec3Entry(self, target, 0x00AA8BC4u, idx, ext_006C35B0);
    ext_007268D0(getSubobject(self));
    ext_00726840(getSubobject(self));
}

extern bool __thiscall fn_007385E0(void* self, void* target) {
    if (!ext_00726770(getSubobject(self), 0x00AADB58u)) {
        return true;
    }
    if (!ext_00726860(getSubobject(self))) {
        ext_00726840(getSubobject(self));
        return true;
    }
    if (ext_00726770(getSubobject(self), 0x00AACD0Cu)) {
        ext_00726AE0(getSubobject(self));
        ext_00726840(getSubobject(self));
    }
    loadIndexedSection(self, target, 0x00AADB50u, 0);
    loadIndexedSection(self, target, 0x00AADB24u, 1);
    ext_007268D0(getSubobject(self));
    ext_00726840(getSubobject(self));
    return true;
}
} // namespace lift_007385E0

// [0x00738CB0]
namespace lift_00738CB0 {
// @name FbxImporter::loadAttributes_00738CB0
// @class FbxImporter
// @summary Loads six attribute option arrays from the +0xAC subobject, iterates over entries and sub-entries, and populates matching records in the target container.
// @field Unknown +0xAC void* m_subobject


void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void __thiscall ext_006D2160(void* self);
bool __thiscall ext_007391F0(void* self, void* container);
bool __thiscall ext_007393E0(void* self, void* container);
bool __thiscall ext_00739640(void* self, void* container);
bool __thiscall ext_00739E90(void* self, void* container);
bool __thiscall ext_00739970(void* self, void* outArray);
bool __thiscall ext_00739C00(void* self, void* container);
bool __thiscall ext_00726770(void* self, uint32_t key);
int32_t __thiscall ext_00726AE0(void* self);
bool __thiscall ext_00726860(void* self);
void* __thiscall ext_006FDF70(void* self, int32_t key);
void* __thiscall ext_006FDE80(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
void __fastcall ext_006FC9B0(void* self, int edx_unused, int32_t value);
void __fastcall ext_006FC9A0(void* self, int edx_unused, int32_t value);
void __fastcall ext_006FC9E0(void* self, int edx_unused, int32_t value);
void __fastcall ext_006EF800(void* self, int edx_unused, int32_t value);
void __fastcall ext_006FC9D0(void* self, int edx_unused, int32_t value);
void __fastcall ext_006FC9C0(void* self, int edx_unused, int32_t value);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);

struct LocalArray {
    int32_t count;
    int32_t f04;
    int32_t f08;
    int32_t f0c;
    void* data;
    void* f14;
};

static inline void* getSubobject4(void* self) {
    return reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0xAC)) + 4;
}

bool __thiscall fn_00738CB0(void* self, void* container) {
    LocalArray arr0;
    ext_006D2130(&arr0, 0x10, 4);
    arr0.f14 = &arr0.data;
    ext_007391F0(self, &arr0);

    LocalArray arr1;
    ext_006D2130(&arr1, 0x10, 4);
    arr1.f14 = &arr1.data;
    ext_007393E0(self, &arr1);

    LocalArray arr2;
    ext_006D2130(&arr2, 0x10, 4);
    arr2.f14 = &arr2.data;
    ext_00739640(self, &arr2);

    LocalArray arr3;
    ext_006D2130(&arr3, 0x10, 4);
    arr3.f14 = &arr3.data;
    ext_00739E90(self, &arr3);

    LocalArray arr4;
    ext_006D2130(&arr4, 0x10, 4);
    arr4.f14 = &arr4.data;
    ext_00739970(self, &arr4);

    LocalArray arr5;
    ext_006D2130(&arr5, 0x10, 4);
    arr5.f14 = &arr5.data;
    ext_00739C00(self, &arr5);

    if (ext_00726770(getSubobject4(self), 0x00AADBFCu)) {
        do {
            int32_t entryId = ext_00726AE0(getSubobject4(self));
            ext_00726860(getSubobject4(self));
            ext_00726AE0(getSubobject4(self));

            if (ext_00726770(getSubobject4(self), 0x00AADBECu)) {
                do {
                    ext_00726860(getSubobject4(self));
                    if (!ext_006FDF70(container, entryId)) {
                        ext_006FDE80(container);
                    }
                    void* record = ext_006FDF70(container, entryId);
                    const char* typeStr = reinterpret_cast<const char*>(
                        ext_00726AA0(getSubobject4(self), 0x00AA8E24u, 0x00B5D2C0u));
                    int32_t idx = static_cast<int32_t>(
                        ext_00726B40(getSubobject4(self), 0x00AADBE0u, 0));

                    if (std::strcmp(typeStr, reinterpret_cast<const char*>(0x00AADBC8u)) == 0) {
                        if (arr0.count > 0 && idx < arr0.count) {
                            int32_t val = reinterpret_cast<int32_t*>(arr0.data)[idx];
                            ext_006FC9B0(record, 0, val);
                        }
                    } else if (std::strcmp(typeStr, reinterpret_cast<const char*>(0x00AADBB4u)) == 0) {
                        if (arr1.count > 0 && idx < arr1.count) {
                            int32_t val = reinterpret_cast<int32_t*>(arr1.data)[idx];
                            ext_006FC9A0(record, 0, val);
                        }
                    } else if (std::strcmp(typeStr, reinterpret_cast<const char*>(0x00AADBA0u)) == 0) {
                        if (arr2.count > 0 && idx < arr2.count) {
                            int32_t val = reinterpret_cast<int32_t*>(arr2.data)[idx];
                            ext_006FC9E0(record, 0, val);
                        }
                    } else if (std::strcmp(typeStr, reinterpret_cast<const char*>(0x00AADB8Cu)) == 0) {
                        if (arr4.count > 0 && idx < arr4.count) {
                            int32_t val = reinterpret_cast<int32_t*>(arr4.data)[idx];
                            ext_006EF800(record, 0, val);
                        }
                    } else if (std::strcmp(typeStr, reinterpret_cast<const char*>(0x00AADB7Cu)) == 0) {
                        if (arr5.count > 0 && idx < arr5.count) {
                            int32_t val = reinterpret_cast<int32_t*>(arr5.data)[idx];
                            ext_006FC9D0(record, 0, val);
                        }
                    } else if (std::strcmp(typeStr, reinterpret_cast<const char*>(0x00AADB60u)) == 0) {
                        if (arr3.count > 0 && idx < arr3.count) {
                            int32_t val = reinterpret_cast<int32_t*>(arr3.data)[idx];
                            ext_006FC9C0(record, 0, val);
                        }
                    }

                    ext_007268D0(getSubobject4(self));
                    ext_00726840(getSubobject4(self));
                } while (ext_00726770(getSubobject4(self), 0x00AADBECu));
            }

            ext_007268D0(getSubobject4(self));
            ext_00726840(getSubobject4(self));
        } while (ext_00726770(getSubobject4(self), 0x00AADBFCu));
    }

    ext_006D2160(&arr5);
    ext_006D2160(&arr4);
    ext_006D2160(&arr3);
    ext_006D2160(&arr2);
    ext_006D2160(&arr1);
    ext_006D2160(&arr0);
    return true;
}
} // namespace lift_00738CB0

// [0x0073AAB0]
namespace lift_0073AAB0 {
// @name FbxImporter::deserializeAndSetup_0073AAB0
// @class FbxImporter
// @summary Deserializes object parameters, vector/matrix fields, and trigger/child nodes from the +0xAC subobject into the target object.
// @field Unknown +0xAC void* field_0xAC


void* __thiscall ext_00715600(void* self, void* out);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00715570(void* self);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
void __thiscall ext_00715560(void* self, uint32_t value);
double __thiscall ext_007155A0(void* self);
double __thiscall ext_00726C20(void* self, uint32_t key, double dflt);
void __thiscall ext_00715580(void* self, double value);
double __thiscall ext_00726BE0(void* self);
void __thiscall ext_00726840(void* self);
void __thiscall ext_006D2370(void* self);
uint32_t __thiscall ext_006D23F0(void* self, uint32_t index);
void __thiscall ext_00715670(void* self, const void* src);
void __thiscall ext_006D80A0(void* self);
uint8_t __thiscall ext_00715660(void* self);
void __thiscall ext_00715650(void* self, uint8_t value);
void __thiscall ext_007268D0(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
int32_t __thiscall ext_006BA660(void* self, const char* other);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_00726690(void* self);
void __thiscall ext_007155B0(void* self, ...);
int32_t __thiscall ext_00715550(void* self);
void __thiscall ext_007156E0(void* self, double arg);
void __thiscall ext_00715740(void* self, double arg);
void* __thiscall ext_006D91C0(void* self);
uint32_t __thiscall ext_00708000(void* self, const char* name);
uint32_t __cdecl ext_00712FC0(const char* name);
uint32_t __cdecl ext_00712A80(uint32_t ptr);
void* __thiscall ext_0071E680(void* self);
void __thiscall ext_00710F80(void* target, uint32_t mask, uint8_t flag);
void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag);

extern uint8_t mem_00AADB18[];
extern uint8_t mem_00AAC324[];
extern uint8_t mem_00AA9190[];
extern uint8_t mem_00AA8CEC[];
extern uint8_t mem_00AAC310[];
extern uint8_t mem_00AAC318[];
extern uint8_t mem_00AA9470[];
extern uint8_t mem_00AA8CA8[];
extern uint8_t mem_00AA8CA4[];
extern uint8_t mem_00AA8CA0[];
extern uint8_t mem_00AA8CB0[];
extern uint8_t mem_00AADD30[];
extern uint8_t mem_00AADD20[];
extern uint8_t mem_00AAD1C4[];
extern uint8_t mem_00AAD1DC[];

struct Local32 {
    uint32_t d[8];
};

static void setupChildNode(void* parent, const char* name) {
    if (ext_00708000(parent, name) != 0) {
        return;
    }
    uint32_t val = ext_00712FC0(name);
    uint32_t cls = ext_00712A80(val);
    using VFuncDC = void* (__thiscall*)(void*, const char*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    auto vtable = *reinterpret_cast<void***>(parent);
    void* child = reinterpret_cast<VFuncDC>(vtable[0xDC / 4])(parent, name, cls, val, 0, 0, 0);
    ext_00710F80(ext_0071E680(child), 2, 1);
    ext_00711CF0(child, 8, 1);
}

bool __thiscall fn_0073AAB0(void* self, void* target) {
    double localVec[4];
    ext_00715600(target, localVec);

    auto getStream = [self]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (ext_00726770(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AADB18)))) {
        if (ext_00726860(getStream())) {
            uint32_t v1 = ext_00715570(target);
            uint32_t v2 = ext_00726B40(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAC324)), v1);
            ext_00715560(target, v2);

            double d1 = ext_007155A0(target);
            double d2 = ext_00726C20(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9190)), d1);
            ext_00715580(target, d2);

            if (ext_00726770(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8CEC)))) {
                localVec[0] = ext_00726BE0(getStream());
                localVec[1] = ext_00726BE0(getStream());
                localVec[2] = ext_00726BE0(getStream());
                ext_00726840(getStream());
            }

            if (ext_00726770(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAC310)))) {
                uint8_t localMat[24];
                ext_006D2370(localMat);
                for (uint32_t i = 0; i < 3; ++i) {
                    double d = ext_00726BE0(getStream());
                    uint32_t addr = ext_006D23F0(localMat, i);
                    *reinterpret_cast<double*>(static_cast<uintptr_t>(addr)) = d;
                }
                ext_00715670(target, localMat);
                ext_00726840(getStream());
                ext_006D80A0(localMat);
            }

            uint8_t b = ext_00715660(target);
            uint32_t flag = ext_00726B40(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AAC318)), b);
            ext_00715650(target, flag != 0 ? 1 : 0);
            ext_007268D0(getStream());
        }
        ext_00726840(getStream());
    } else {
        bool found = false;
        while (ext_00726770(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9470)))) {
            const char* s = ext_00726A40(getStream());
            uint8_t localStr[16];
            ext_006B9D80(localStr, s);
            if (ext_006BA660(localStr, reinterpret_cast<const char*>(mem_00AA8CEC)) == 0) {
                found = true;
            } else {
                ext_00726840(getStream());
            }
            ext_006B9D70(localStr);
            if (found) {
                break;
            }
        }

        if (found) {
            if (ext_00726860(getStream())) {
                while (ext_00726770(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9470)))) {
                    const char* s = ext_00726A40(getStream());
                    uint8_t localStr[16];
                    ext_006B9D80(localStr, s);

                    double* slot = nullptr;
                    if (ext_006BA660(localStr, reinterpret_cast<const char*>(mem_00AA8CA8)) == 0) {
                        slot = &localVec[0];
                    } else if (ext_006BA660(localStr, reinterpret_cast<const char*>(mem_00AA8CA4)) == 0) {
                        slot = &localVec[1];
                    } else if (ext_006BA660(localStr, reinterpret_cast<const char*>(mem_00AA8CA0)) == 0) {
                        slot = &localVec[2];
                    }

                    if (slot != nullptr && ext_00726860(getStream())) {
                        *slot = ext_00726C20(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8CB0)), *slot);
                        ext_007268D0(getStream());
                    }

                    ext_00726840(getStream());
                    ext_006B9D70(localStr);
                }
                ext_007268D0(getStream());
            }
            ext_00726840(getStream());
        }
        ext_00726690(getStream());
    }

    Local32 vecCopy;
    std::memcpy(&vecCopy, localVec, sizeof(vecCopy));
    ext_007155B0(target, vecCopy);

    if (ext_00715550(target) == 2) {
        double v1 = ext_00726C20(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AADD30)), 0.0);
        ext_007156E0(target, v1);
        double v2 = ext_00726C20(getStream(), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AADD20)), 0.0);
        ext_00715740(target, v2);

        void* parent = ext_006D91C0(target);
        if (parent != nullptr) {
            setupChildNode(parent, reinterpret_cast<const char*>(mem_00AAD1C4));
            setupChildNode(parent, reinterpret_cast<const char*>(mem_00AAD1DC));
        }
    }

    ext_006D80A0(localVec);
    return true;
}
} // namespace lift_0073AAB0

// [0x0073A4B0]
namespace lift_0073A4B0 {
// @name initOrUpdateTargetSubObjects
// @class Class_0073xxxx
// @summary Initializes or updates two sub-objects on a target looked up from arg0/arg1 using properties read from this->field_0xAC.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x1B8 int32_t field_0x1B8
// @field Unknown +0x1C8 uint32_t* field_0x1C8

void* __thiscall ext_006FDF70(void* self, uint32_t arg1);
int32_t __fastcall ext_00715550(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006FCD50(void* self);
void __thiscall ext_006EF800(void* self, void* value);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
int32_t __fastcall ext_006D81F0(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
int32_t __thiscall ext_00726AE0(void* self);
void __thiscall ext_00726840(void* self);
void __thiscall ext_00784620(void* self, uint32_t arg);
uint32_t __thiscall ext_007846D0(void* self, uint32_t key, int32_t* outIndex);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
int32_t __thiscall ext_00784650(void* self, uint32_t value, uint32_t unused);
int32_t __thiscall ext_00784750(void* self, int32_t idx, uint32_t* outKey);
void __thiscall ext_00784640(void* self);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void __thiscall ext_006FC9D0(void* self, void* value);
void* __thiscall ext_0077FAB0(void* self);
double __thiscall ext_00726BE0(void* self);
uint32_t __thiscall ext_006D23F0(void* self, uint32_t index);
void* __thiscall ext_0077FAC0(void* self, void* arg1);
int32_t __thiscall ext_006D89D0(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t w3);
void __cdecl ext_006D80A0(void);

namespace {

struct PairBuffer16 {
    uint32_t words[4];
};

static inline void* getPropReader(void* self) {
    return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

static inline int32_t callVtable0(void* obj) {
    using Fn = int32_t(__thiscall*)(void*);
    auto* vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Fn>(vtbl[0])(obj);
}

}  // namespace

extern bool __thiscall fn_0073A4B0(void* self, void* arg0, uint32_t arg1) {
    void* ebp = ext_006FDF70(arg0, arg1);
    uint8_t* edi = reinterpret_cast<uint8_t*>(ext_00715550(ebp));
    if (edi == nullptr) {
        edi = reinterpret_cast<uint8_t*>(ext_006A5C62(0x48));
        if (edi != nullptr) {
            ext_006FCD50(edi);
            lift_field<uint32_t>(edi, 0x40) = 0;
            lift_field<uint32_t>(edi, 0x38) = 0;
            lift_field<uint32_t>(edi, 0x04) = 2;
            lift_field<uint32_t>(edi, 0x44) = 0x3FF00000;
        }
        ext_006EF800(ebp, edi);
    }

    uint8_t result = 1;
    uint32_t mode = ext_00726B40(getPropReader(self), 0x00AADD14u, 0);
    lift_field<uint32_t>(edi, 0x00) = 0;
    lift_field<uint32_t>(edi, 0x04) = 2;

    if (mode == 0) {
        lift_field<uint32_t>(edi, 0x00) = 0;
    } else if (mode == 2) {
        lift_field<uint32_t>(edi, 0x00) = 4;
    } else if (mode == 6) {
        if (callVtable0(arg0) == 4) {
            lift_field<uint32_t>(edi, 0x00) = 3;
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }

    lift_field<uint32_t>(edi, 0x38) = ext_00726B40(getPropReader(self), 0x00AADD00u, 2);

    if (lift_field<uint32_t>(edi, 0x00) == 3) {
        int32_t count = ext_006D81F0(arg0);
        if (count != 0) {
            if (ext_00726770(getPropReader(self), 0x00AADCF0u)) {
                ext_00726AE0(getPropReader(self));
                ext_00726840(getPropReader(self));
            }
            if (ext_00726770(getPropReader(self), 0x00AADC60u)) {
                uint8_t table[0x14];
                ext_00784620(table, 0x14);
                uint8_t* ebx = edi + 0x20;
                for (int32_t rem = count; rem != 0; --rem) {
                    int32_t key = ext_00726AE0(getPropReader(self));
                    int32_t foundIdx = 0;
                    ext_007846D0(table, static_cast<uint32_t>(key), &foundIdx);
                    uint32_t val = 0;
                    if (foundIdx == -1) {
                        uint32_t* arr = lift_field<uint32_t*>(self, 0x1C8);
                        uint32_t elem = arr[key];
                        int32_t insertIdx = lift_field<int32_t>(edi + 0x08, 0x00);
                        val = static_cast<uint32_t>(ext_006D2170(edi + 0x08, insertIdx, &elem));
                        ext_00784650(table, static_cast<uint32_t>(key), val);
                    } else {
                        val = static_cast<uint32_t>(ext_00784750(table, foundIdx, nullptr));
                    }
                    int32_t idx2 = lift_field<int32_t>(ebx, 0x00);
                    ext_006D2170(ebx, idx2, &val);
                    int32_t cnt2 = lift_field<int32_t>(ebx, 0x00);
                    int32_t* buf2 = lift_field<int32_t*>(ebx, 0x10);
                    if (buf2[cnt2 - 1] >= count) {
                        result = 0;
                        buf2[cnt2 - 1] = 0;
                    }
                }
                ext_00726840(getPropReader(self));
                ext_00784640(table);
            }
        }
    } else {
        int32_t idx = static_cast<int32_t>(ext_00726B40(getPropReader(self), 0x00AADC60u, 0));
        if (idx >= 0 && idx < lift_field<int32_t>(self, 0x1B8)) {
            uint32_t* arr = lift_field<uint32_t*>(self, 0x1C8);
            uint32_t elem = arr[idx];
            int32_t insertIdx = lift_field<int32_t>(edi + 0x08, 0x00);
            uint32_t outVal = static_cast<uint32_t>(ext_006D2170(edi + 0x08, insertIdx, &elem));
            uint8_t* ebx = edi + 0x20;
            int32_t idx2 = lift_field<int32_t>(ebx, 0x00);
            ext_006D2170(ebx, idx2, &outVal);
        }
    }

    uint32_t mode2 = ext_00726B40(getPropReader(self), 0x00AADCE8u, 0);
    if (mode2 == 0) {
        return result != 0;
    }

    uint8_t* obj2 = reinterpret_cast<uint8_t*>(ext_006A5C62(0x38));
    if (obj2 != nullptr) {
        lift_field<uint32_t>(obj2, 0x00) = 0;
        lift_field<uint32_t>(obj2, 0x04) = 0;
        uint8_t* sub1 = obj2 + 0x08;
        ext_006D2130(sub1, 0x10, 0x10);
        lift_field<void*>(sub1, 0x14) = sub1 + 0x10;
        uint8_t* sub2 = obj2 + 0x20;
        ext_006D2130(sub2, 0x10, 0x04);
        lift_field<void*>(sub2, 0x14) = sub2 + 0x10;
    }
    ext_006FC9D0(ebp, obj2);

    lift_field<uint32_t>(obj2, 0x00) = 0;
    lift_field<uint32_t>(obj2, 0x04) = 0;
    switch (mode2) {
        case 3:
            lift_field<uint32_t>(obj2, 0x00) = 1;
            lift_field<uint32_t>(obj2, 0x04) = 0;
            break;
        case 4:
            lift_field<uint32_t>(obj2, 0x00) = 1;
            lift_field<uint32_t>(obj2, 0x04) = 2;
            break;
        case 7:
            if (callVtable0(arg0) == 4) {
                lift_field<uint32_t>(obj2, 0x00) = 2;
                lift_field<uint32_t>(obj2, 0x04) = 0;
            } else {
                result = 0;
            }
            break;
        case 8:
            if (callVtable0(arg0) == 4) {
                lift_field<uint32_t>(obj2, 0x00) = 2;
                lift_field<uint32_t>(obj2, 0x04) = 2;
            } else {
                result = 0;
            }
            break;
        default:
            result = 0;
            break;
    }

    if (lift_field<uint32_t>(obj2, 0x00) == 0) {
        return result != 0;
    }

    uint32_t pairCount = ext_00726B40(getPropReader(self), 0x00AADCE0u, 0);
    if (pairCount != 0 && ext_00726770(getPropReader(self), 0x00AABBC0u)) {
        uint8_t* sub1 = obj2 + 0x08;
        uint32_t rem = pairCount;
        do {
            uint8_t tmp[0x10];
            ext_0077FAB0(tmp);
            double d0 = ext_00726BE0(getPropReader(self));
            *reinterpret_cast<double*>(ext_006D23F0(tmp, 0)) = d0;
            double d1 = ext_00726BE0(getPropReader(self));
            *reinterpret_cast<double*>(ext_006D23F0(tmp, 1)) = d1;
            PairBuffer16 copied;
            ext_0077FAC0(&copied, tmp);
            ext_006D89D0(sub1, copied.words[0], copied.words[1], copied.words[2], copied.words[3]);
            ext_006D80A0();
            --rem;
        } while (rem != 0);
        ext_00726840(getPropReader(self));
    }

    if (lift_field<uint32_t>(obj2, 0x04) == 2) {
        uint32_t count2 = (lift_field<uint32_t>(obj2, 0x00) == 1)
                              ? lift_field<uint32_t>(arg0, 0x28)
                              : lift_field<uint32_t>(arg0, 0x1DC);
        if (count2 != 0) {
            if (ext_00726770(getPropReader(self), 0x00AADCD4u)) {
                ext_00726AE0(getPropReader(self));
                ext_00726840(getPropReader(self));
            }
            if (ext_00726770(getPropReader(self), 0x00AADCCCu)) {
                uint8_t* sub2 = obj2 + 0x20;
                int32_t limit = lift_field<int32_t>(obj2, 0x08);
                uint32_t rem = count2;
                do {
                    int32_t v = ext_00726AE0(getPropReader(self));
                    int32_t idx2 = lift_field<int32_t>(sub2, 0x00);
                    ext_006D2170(sub2, idx2, &v);
                    int32_t cnt2 = lift_field<int32_t>(sub2, 0x00);
                    int32_t* buf2 = lift_field<int32_t*>(sub2, 0x10);
                    if (buf2[cnt2 - 1] >= limit) {
                        buf2[cnt2 - 1] = 0;
                        result = 0;
                    }
                    --rem;
                } while (rem != 0);
                ext_00726840(getPropReader(self));
            }
        }
    }

    return result != 0;
}
} // namespace lift_0073A4B0

// [0x00736D80] sub_00736D80 (160 bytes)
namespace lift_00736D80 {
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory); // FbxImporter::loadOrDispatchProperties_0079CD60
extern void __thiscall ext_00742E60(void* self, void* arg0); // FbxImporter::forEachItemInheritedInsert_00742E60
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name FbxImporter::loadPropertiesAndInherit_00736D80
// @class FbxImporter
// @summary Fetches a key on the +0xAC subobject, loads properties into a temporary list using arg0's +0xF4 factory, inherits items into arg0, and cleans up the list.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xF4 void* field_0xF4
uint8_t __thiscall fn_00736D80(void* self, void* arg0) {
    uint8_t* subobj = lift_field<uint8_t*>(self, 0xAC);
    ext_00726B40(subobj + 4, 0xAACD0Cu, 0x64u);

    alignas(8) uint8_t listBuf[0x18];
    void* list = listBuf;
    ext_006D2130(list, 0x10, 4);
    *reinterpret_cast<void**>(listBuf + 0x14) = listBuf + 0x10;

    void* factory = lift_field<void*>(arg0, 0xF4);
    ext_0079CD60(subobj, list, factory);
    ext_00742E60(self, arg0);
    ext_006D2160(list);
    return 1;
}
} // namespace lift_00736D80

// [0x0073A380]
namespace lift_0073A380 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern void* __thiscall ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern bool __thiscall ext_0073A4B0(void* self, void* target, void* entry); // initOrUpdateTargetSubObjects
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern int32_t __thiscall ext_006FD740(void* self, uint32_t key, int32_t limit); // MeshImporter::findOrCreateChildAndInsert_006FD740

// @name populateFromPropertiesOrFallback
// @class Class_0073xxxx
// @summary Reads entries from the property subobject at +0xAC and populates target, falling back to copying +0x1C8 items if none found.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x1B8 int32_t field_0x1B8
// @field Unknown +0x1C8 uint32_t* field_0x1C8
extern bool __thiscall fn_0073A380(void* self, void* target) {
    bool result = true;
    int32_t count = 0;
    void* subObj = reinterpret_cast<void*>(lift_field<uintptr_t>(self, 0xAC) + 4);

    if (ext_00726770(subObj, 0x00AADCBC)) {
        do {
            ++count;
            if (ext_00726860(subObj)) {
                if (ext_00726770(subObj, 0x00AADCA8)) {
                    if (ext_00726860(subObj)) {
                        void* entry = ext_006FDE80(target);
                        if (!ext_0073A4B0(self, target, entry)) {
                            result = false;
                        }
                        ext_007268D0(subObj);
                    }
                    ext_00726840(subObj);
                }
                ext_007268D0(subObj);
            }
            ext_00726840(subObj);
        } while (ext_00726770(subObj, 0x00AADCBC));
    }

    if (count == 0) {
        if (lift_field<int32_t>(self, 0x1B8) != 0) {
            using VFn = int32_t(__thiscall*)(void*);
            VFn* vtable = *reinterpret_cast<VFn**>(target);
            if (vtable[0](target) == 4) {
                int32_t n = lift_field<int32_t>(self, 0x1B8);
                if (n > 0) {
                    uint32_t* items = lift_field<uint32_t*>(self, 0x1C8);
                    for (int32_t i = 0; i < n; ++i) {
                        ext_006FD740(target, items[i], 0);
                    }
                }
            }
        }
    }

    return result;
}
} // namespace lift_0073A380

// [0x007318F0]
namespace lift_007318F0 {
// @name FbxImporter::connectPendingNodes_007318F0
// @class FbxImporter
// @summary Flushes the embedded pending string array at +0xB8, connects each entry's children to matching entries by name, and connects any remaining unconnected entries to arg1.
// @field Unknown +0xB8 uint8_t[4] field_0xB8
// @field Unknown +0xBC int32_t field_0xBC


extern void __thiscall ext_00782F70(void* self); // sortPendingStringArray_00782F70
extern void* __thiscall ext_00782F00(void* self, uint32_t idx); // FbxImporter::getPendingStringArrayEntry_00782F00
extern int32_t __thiscall ext_006C59E0(void* self); // getField_0xF4
extern int32_t __thiscall ext_006C59C0(void* self, uint32_t index); // FbxImporter::GetChildByIndex
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern uint32_t __thiscall ext_00736C90(void* self, uint32_t key); // FbxImporter::FindInEmbeddedSortedArray
extern uint8_t __thiscall ext_006C27E0(void* self, void* other); // Node::connectViaVirtual_006C27E0
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern uint32_t __thiscall ext_006C2720(void* self); // invokeActiveEntry_006C2720

uint8_t __thiscall fn_007318F0(void* self, void* arg1) {
    void* arr = static_cast<uint8_t*>(self) + 0xB8;
    ext_00782F70(arr);

    int32_t count = lift_field<int32_t>(self, 0xBC);
    for (int32_t i = 0; i < count; ++i) {
        void* entry = *static_cast<void**>(ext_00782F00(arr, static_cast<uint32_t>(i)));
        int32_t childCount = ext_006C59E0(entry);
        for (int32_t j = 0; j < childCount; ++j) {
            int32_t childName = ext_006C59C0(entry, static_cast<uint32_t>(j));
            uint8_t buf[0x4C];
            ext_006D57D0(buf, reinterpret_cast<const char*>(0x00AA8704),
                         reinterpret_cast<const char*>(static_cast<uintptr_t>(childName)));
            int32_t key = ext_006E7460(buf);
            uint32_t found = ext_00736C90(self, static_cast<uint32_t>(key));
            if (found != 0) {
                ext_006C27E0(entry, reinterpret_cast<void*>(static_cast<uintptr_t>(found)));
            }
            ext_006B9D70();
        }
    }

    for (int32_t i = 0; i < count; ++i) {
        void* entry = *static_cast<void**>(ext_00782F00(arr, static_cast<uint32_t>(i)));
        if (ext_006C2720(entry) == 0) {
            ext_006C27E0(arg1, entry);
        }
    }

    return 1;
}
} // namespace lift_007318F0

// [0x0073EF50] sub_0073EF50 (1231 bytes)
namespace lift_0073EF50 {
extern uint8_t ext_0079D6D0(const void* ecx); // getFlag0xF88
extern const char* ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void ext_006BAC80(void* self, const char* arg1); // Export3DS::setSubobjectNameFromType_006BAC80
extern bool ext_00726860(void* self); // refreshSubobject_00726860
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
extern uint32_t ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void* ext_006BAA50(void* self, void* out); // ObjExporter::upperCaseCopy
extern int32_t ext_006E7460(void* self); // getField_0x0
extern uint32_t ext_0070BB60(void* self, int edx_unused, uint32_t arg); // ForwardSubObjectAt0x168
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern bool ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern double ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void ext_00726840(void* self); // incrementLookupCounter
extern void* ext_0070BB80(void* self, const double* values); // SetValueTriple
extern void* ext_0070BC20(void* self, const double* values); // SetValueTriple
extern void* ext_0070BCC0(void* self, const double* values); // SetValueTriple
extern void* ext_0070BD60(void* self, const double* values); // SetValueTriple
extern int32_t ext_00725A60(void* self, int32_t arg); // getElementAt
extern void ext_0070BEA0(void* self, double x); // (none; free function)::ClampScaleAndForward
extern void ext_0070BF50(void* self, double x); // ClampAndForward
extern void ext_0070BE00(void* self, double x); // (none; free function)::ClampAndForward
extern void ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void ext_006D80A0(void* self); // noop
extern uint32_t ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void ext_0070BFF0(void* self, int edx_unused, uint8_t value); // setField_0x198
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint8_t ext_0079CD60(void* self, void* list, void* factory); // FbxImporter::loadOrDispatchProperties_0079CD60
extern void ext_006DC9E0(void* self); // FbxImporter::applyNodeCallbacks_006DC9E0
extern void ext_00742E60(void* self, void* arg0); // FbxImporter::forEachItemInheritedInsert_00742E60
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern double mem_00995B48; // 0.0078125
extern double mem_009939D8; // 0.01

// @name loadOrDeserializeProperties_0073EF50
// @summary Loads or deserializes node properties, transforms, and child callbacks from the +0xAC serialization subobject into the target object.
// @field Unknown +0xAC void* field_0xAC
uint8_t fn_0073EF50(void* self, void* target) {
    auto get_subobj = [self]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC)) != 0) {
        const char* name = ext_00726A40(get_subobj());
        ext_006BAC80(target, name);

        if (!ext_00726860(get_subobj())) {
            return 1;
        }

        double vec[4];
        ext_0077FB40(vec);

        uint32_t key_val = ext_00726AA0(get_subobj(), 0x00AAE4D0u, 0x00AABD8Cu);
        uint8_t str0[0x4C];
        uint8_t str1[0x4C];
        void* tmp0 = ext_006B9D80(str0, reinterpret_cast<const char*>(static_cast<uintptr_t>(key_val)));
        void* tmp1 = ext_006BAA50(tmp0, str1);
        int32_t name_id = ext_006E7460(tmp1);
        ext_0070BB60(target, 0, static_cast<uint32_t>(name_id));
        ext_006B9D70(str1);
        ext_006B9D70(str0);

        auto read_triple_and_dispatch = [&](uint32_t key, void* (*dispatch_fn)(void*, const double*)) {
            if (ext_00726770(get_subobj(), key)) {
                for (int i = 0; i < 3; ++i) {
                    vec[i] = ext_00726BE0(get_subobj());
                }
                ext_00726840(get_subobj());
                dispatch_fn(target, vec);
            }
        };

        read_triple_and_dispatch(0x00AA8DC4u, ext_0070BB80);
        read_triple_and_dispatch(0x00AA8DCCu, ext_0070BC20);
        read_triple_and_dispatch(0x00AA8DD4u, ext_0070BCC0);
        read_triple_and_dispatch(0x00AA8DB8u, ext_0070BD60);

        if (ext_00726770(get_subobj(), 0x00AA8DF8u)) {
            double val = ext_00726BE0(get_subobj());
            int32_t ver_arg = lift_field<int32_t>(lift_field<void*>(self, 0xAC), 0x1C8);
            int32_t ver = ext_00725A60(get_subobj(), ver_arg);
            val *= (ver < 0xBB8) ? mem_00995B48 : mem_009939D8;
            ext_0070BEA0(target, val);
            ext_00726840(get_subobj());
        }

        if (ext_00726770(get_subobj(), 0x00AA8DE8u)) {
            double val = ext_00726BE0(get_subobj());
            ext_00726840(get_subobj());
            ext_0070BF50(target, val);
        }

        if (ext_00726770(get_subobj(), 0x00AA8DB0u)) {
            double val = ext_00726BE0(get_subobj());
            ext_00726840(get_subobj());
            ext_0070BE00(target, val);
        }

        ext_007268D0(get_subobj());
        ext_006D80A0(vec);
    } else {
        ext_00726B40(get_subobj(), 0x00AACD0Cu, 0x64u);
        uint32_t key_val = ext_00726AA0(get_subobj(), 0x00AAE4D0u, 0x00AABD8Cu);
        uint8_t str0[0x4C];
        uint8_t str1[0x4C];
        void* tmp0 = ext_006B9D80(str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(key_val)));
        void* tmp1 = ext_006BAA50(tmp0, str0);
        int32_t name_id = ext_006E7460(tmp1);
        ext_0070BB60(target, 0, static_cast<uint32_t>(name_id));
        ext_006B9D70(str0);
        ext_006B9D70(str1);

        uint32_t flag = ext_00726B40(get_subobj(), 0x00AAD91Cu, 0u);
        ext_0070BFF0(target, 0, flag != 0 ? 1 : 0);

        uint8_t list[0x18];
        ext_006D2130(list, 0x10, 4);
        *reinterpret_cast<void**>(list + 0x14) = list + 0x10;

        void** vtable = *reinterpret_cast<void***>(target);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x10 / 4])(target, list);
        void* owner = reinterpret_cast<void*(__thiscall*)(void*)>(vtable[0x0C / 4])(target);

        ext_0079CD60(lift_field<void*>(self, 0xAC), list, owner);
        ext_006DC9E0(target);
        ext_00742E60(self, target);
        ext_006D2160(list);
    }

    return 1;
}
} // namespace lift_0073EF50

// [0x00731870]
namespace lift_00731870 {
// @name FbxImporter::finalizeAndApply_00731870
// @class FbxImporter
// @summary Connects pending nodes, optionally remaps child targets, and applies indexed children updates when enabled by flag 0xF88 on field_0xAC.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4


extern uint8_t __fastcall ext_0079D6D0(const void* self, int edx_unused); // getFlag0xF88
extern uint8_t __fastcall ext_007318F0(void* self, int edx_unused, void* arg1); // FbxImporter::connectPendingNodes_007318F0
extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern uint8_t __fastcall ext_00731A10(void* self, int edx_unused, void* arg1, void* arg2); // remapChildTargetsRecursive
extern uint8_t __fastcall ext_00731BE0(void* self, int edx_unused, void* arg); // FbxImporter::applyToIndexedChildren_00731BE0
extern uint8_t __fastcall ext_00731C60(void* self, int edx_unused, void* arg); // FbxImporter::applyToIndexedChildren

extern uint8_t __fastcall fn_00731870(void* self, int edx_unused, void* arg)
{
    (void)edx_unused;
    void* obj_ac = lift_field<void*>(self, 0xAC);
    if (!ext_0079D6D0(obj_ac, 0)) {
        return 1;
    }

    if (!ext_007318F0(self, 0, arg)) {
        return 0;
    }

    void* obj_b4 = lift_field<void*>(self, 0xB4);
    if (ext_0072CF10(obj_b4, 0, 4)) {
        if (!ext_00731A10(self, 0, arg, arg)) {
            return 0;
        }
    }

    if (!ext_00731BE0(self, 0, arg)) {
        return 0;
    }

    if (!ext_00731C60(self, 0, arg)) {
        return 0;
    }

    return 1;
}
} // namespace lift_00731870

// [0x0073A080]
namespace lift_0073A080 {
// @name Class_0073xxxx::loadAndRegisterNodes_0073A080
// @class Class_0073xxxx
// @summary Loads and deserializes nodes from the +0xAC subobject when enabled by +0xB4 flag 1, registering valid nodes into the target or releasing them via vtable +0x80.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4

extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern uint8_t __fastcall ext_00726770(void* self, int edx_unused, uint32_t key); // selectAndClearSubobjectField
extern void* __fastcall ext_006D37E0(void* self, int edx_unused, uint32_t arg); // lookupAndInsertIfFound
extern uint8_t __fastcall ext_0073EF50(void* self, int edx_unused, void* target); // loadOrDeserializeProperties_0073EF50
extern int32_t __fastcall ext_006FDB00(void* self, int edx_unused, void* key, int32_t n); // addUniqueKey_006FDB00
extern void __fastcall ext_00726840(void* self, int edx_unused); // incrementLookupCounter

extern uint8_t __fastcall fn_0073A080(void* self, int edx_unused, void* arg)
{
    (void)edx_unused;
    void* obj_b4 = lift_field<void*>(self, 0xB4);
    if (!ext_0072CF10(obj_b4, 0, 1)) {
        return 1;
    }

    uint8_t* obj_ac_sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (!ext_00726770(obj_ac_sub, 0, 0xAAD40Cu)) {
        return 1;
    }

    do {
        void* obj_4 = lift_field<void*>(self, 0x4);
        void* node = ext_006D37E0(obj_4, 0, 0xB5D2C0u);
        if (ext_0073EF50(self, 0, node)) {
            ext_006FDB00(arg, 0, node, 0);
        } else {
            void* obj_4_cur = lift_field<void*>(self, 0x4);
            void** vtable = lift_field<void**>(obj_4_cur, 0);
            auto fn_80 = reinterpret_cast<void(__fastcall*)(void*, int, void*)>(vtable[0x80 / sizeof(void*)]);
            fn_80(obj_4_cur, 0, node);
        }

        uint8_t* obj_ac_sub_cur = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_00726840(obj_ac_sub_cur, 0);

        obj_ac_sub_cur = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        if (!ext_00726770(obj_ac_sub_cur, 0, 0xAAD40Cu)) {
            break;
        }
    } while (true);

    return 1;
}
} // namespace lift_0073A080

// [0x00737120]
namespace lift_00737120 {
// @name FbxImporter::loadFromConfig_00737120
// @class FbxImporter
// @summary Loads a vector/channel configuration block from the +0xAC subobject into a temporary object initialized from arg0->field_0x4C8.
// @field Unknown +0xAC void* field_0xAC


struct Vec32 {
    uint32_t w[8];
};

extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern void* __thiscall ext_0079DD30(void* self, uint32_t value); // InitValueWithUnitDouble
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_0079DD50(void* self, uint32_t mode, uint8_t value); // FbxImporter::dispatchByteSetterByMode
extern void __thiscall ext_0079DE00(void* self, int which, uint8_t value); // FbxImporter::SetChannelFlag
extern double __thiscall ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern double* __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void* __thiscall ext_006D2390(void* dst, void* src); // ForwardArgToCalleeReturnThis
extern void __thiscall ext_0079DF00(void* self, uint32_t mode, Vec32 v); // FbxImporter::dispatchByMode
extern void __thiscall ext_0079E0B0(void* self, uint32_t mode, Vec32 v); // FbxImporter::DispatchByModeToSubobject
extern void __thiscall ext_0079E260(void* self, uint32_t mode, Vec32 v); // FbxImporter::DispatchSubobjectCall
extern void __thiscall ext_0079E410(void* self, uint32_t flag); // FbxImporter::updateIndexedRecordFromD8
extern void __thiscall ext_00732CB0(void* self, uint32_t arg1); // noop
extern void __thiscall ext_0079E4B0(void* self, Vec32 v); // forwardArgsToElement0
extern void __thiscall ext_0079E5B0(void* self, double value); // setPairAt08
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter

static void readVec3(void* sub, void* vec, uint32_t k0, uint32_t k1, uint32_t k2, double dflt) {
    *ext_006D23F0(vec, 0) = ext_00726C20(sub, k0, dflt);
    *ext_006D23F0(vec, 1) = ext_00726C20(sub, k1, dflt);
    *ext_006D23F0(vec, 2) = ext_00726C20(sub, k2, dflt);
}

bool __thiscall fn_00737120(void* self, void* arg0) {
    uint8_t* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
    if (!ext_00726770(sub, 0x00AADAB0u)) {
        return true;
    }
    if (!ext_00726860(sub)) {
        ext_00726840(sub);
        return true;
    }

    uint8_t obj1[16];
    ext_0079DD30(obj1, lift_field<uint32_t>(arg0, 0x4C8));

    uint8_t vec[32];
    ext_006D2370(vec);

    ext_0079DD50(obj1, 0, ext_00726B40(sub, 0x00AADAA8u, 1) != 0 ? 1 : 0);
    ext_0079DD50(obj1, 1, ext_00726B40(sub, 0x00AADAA0u, 1) != 0 ? 1 : 0);
    ext_0079DD50(obj1, 2, ext_00726B40(sub, 0x00AADA98u, 1) != 0 ? 1 : 0);

    ext_0079DE00(obj1, 0, ext_00726B40(sub, 0x00AADA90u, 0) != 0 ? 1 : 0);
    ext_0079DE00(obj1, 1, ext_00726B40(sub, 0x00AADA88u, 0) != 0 ? 1 : 0);
    ext_0079DE00(obj1, 2, ext_00726B40(sub, 0x00AADA80u, 0) != 0 ? 1 : 0);

    Vec32 tmp;

    readVec3(sub, vec, 0x00AADA74u, 0x00AADA68u, 0x00AADA5Cu, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079DF00(obj1, 0, tmp);

    readVec3(sub, vec, 0x00AADA50u, 0x00AADA44u, 0x00AADA38u, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079DF00(obj1, 1, tmp);

    readVec3(sub, vec, 0x00AADA2Cu, 0x00AADA20u, 0x00AADA14u, 1.0);
    ext_006D2390(&tmp, vec);
    ext_0079DF00(obj1, 2, tmp);

    readVec3(sub, vec, 0x00AADA0Cu, 0x00AADA04u, 0x00AAD9FCu, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079E0B0(obj1, 0, tmp);

    readVec3(sub, vec, 0x00AAD9F4u, 0x00AAD9ECu, 0x00AAD9E4u, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079E0B0(obj1, 1, tmp);

    readVec3(sub, vec, 0x00AAD9DCu, 0x00AAD9D4u, 0x00AAD9CCu, 1.0);
    ext_006D2390(&tmp, vec);
    ext_0079E0B0(obj1, 2, tmp);

    readVec3(sub, vec, 0x00AAD9C4u, 0x00AAD9BCu, 0x00AAD9B4u, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079E260(obj1, 0, tmp);

    readVec3(sub, vec, 0x00AAD9ACu, 0x00AAD9A4u, 0x00AAD99Cu, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079E260(obj1, 1, tmp);

    readVec3(sub, vec, 0x00AAD994u, 0x00AAD98Cu, 0x00AAD984u, 1.0);
    ext_006D2390(&tmp, vec);
    ext_0079E260(obj1, 2, tmp);

    ext_0079E410(obj1, ext_00726B40(sub, 0x00AAD97Cu, 1));
    ext_00732CB0(obj1, ext_00726B40(sub, 0x00AAD970u, 0));

    readVec3(sub, vec, 0x00AAD968u, 0x00AAD960u, 0x00AAD958u, 0.0);
    ext_006D2390(&tmp, vec);
    ext_0079E4B0(obj1, tmp);

    ext_0079E5B0(obj1, ext_00726C20(sub, 0x00AA8AA4u, 1.0));

    ext_007268D0(sub);
    ext_006D80A0(vec);
    ext_00726840(sub);
    return true;
}
} // namespace lift_00737120

// [0x0073F7E0]
namespace lift_0073F7E0 {
// @name Class_0073xxxx::readNodeData_0073F7E0
// @class Class_0073xxxx
// @summary Parses node properties, transforms, and optional sub-transforms from a reader into a target object.
// @field Unknown +0xAC void* reader
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0xAC uint8_t field_0xAC
// @field Unknown +0xF8 uint8_t field_0xF8
// @field Unknown +0x148 double[3] pos1
// @field Unknown +0x168 double[3] rot1
// @field Unknown +0x188 double[3] scale1
// @field Unknown +0x1A8 double[3] pos2
// @field Unknown +0x1C8 double[3] rot2
// @field Unknown +0x1E8 double[3] scale2
// @field Unknown +0x208 double[3] pos3
// @field Unknown +0x228 double[3] rot3
// @field Unknown +0x248 double[3] scale3
// @field Unknown +0x2D0 uint8_t field_0x2D0
// @field Unknown +0x2E0 uint32_t* field_0x2E0
// @field Unknown +0x2E8 uint8_t field_0x2E8
// @field Unknown +0x2F8 double* field_0x2F8


extern int (__cdecl *mem_009251D0)(const char*, const char*);

extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern uint32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern void __thiscall ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void __thiscall ext_00726DB0(void* self, uint32_t key, void* dst, const void* src, uint32_t count); // readDoublesOrCopyQwords_00726DB0
extern void __thiscall ext_0070EED0(void* self, void* src); // Class_0073xxxx::initThreeSubobjects_0070EED0
extern void __thiscall ext_0070EFA0(void* self, void* src); // Class_0073xxxx::initThreeSubobjects
extern void __cdecl ext_006D80A0(void* self); // noop
extern void __thiscall ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // copy32Bytes
extern uint32_t __thiscall ext_0070ECB0(void* self, uint32_t arg); // Class_0073xxxx::ForwardArgToSubObjectAt0x1A8
extern uint32_t __thiscall ext_0070EC90(void* self, uint32_t arg); // Class_0073xxxx::ForwardArgToSubObjectAt0x1C8
extern uint32_t __thiscall ext_0070ECD0(void* self, uint32_t arg); // Class_0073xxxx::ForwardArgToSubObjectAt0x1E8
extern void __cdecl ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
extern void* __cdecl ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
extern void __cdecl ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
extern void __thiscall ext_0070F070(void* self, void* src); // Class_0073xxxx::initThreeSubobjects
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_0070F140(void* self, void* src); // Class_0073xxxx::initThreeSubobjects_0070F140

static void buildAffineMatrixVec(double* mat, const double* pos, const double* rot, const double* scale) {
    mat[3] = 0.0;
    mat[7] = 0.0;
    mat[11] = 0.0;
    mat[15] = 1.0;
    ext_006C4440(mat, rot);
    ext_006C81A0(mat, mat, scale);
    mat[12] = pos[0];
    mat[13] = pos[1];
    mat[14] = pos[2];
}

static void buildAffineMatrixAngles(double* mat, const double* pos, const double* rot, const double* scale) {
    mat[3] = 0.0;
    mat[7] = 0.0;
    mat[11] = 0.0;
    mat[15] = 1.0;
    ext_006C4340(mat, rot[0], rot[1], rot[2]);
    ext_006C81A0(mat, mat, scale);
    mat[12] = pos[0];
    mat[13] = pos[1];
    mat[14] = pos[2];
}

extern bool __thiscall fn_0073F7E0(void* self, void* dst) {
    uint8_t v_358[32];
    ext_006D2370(v_358);

    lift_field<uint32_t>(dst, 0x08) = 0;
    void* reader = lift_field<uint8_t*>(self, 0xAC) + 4;

    uint8_t* dstBytes = static_cast<uint8_t*>(dst);
    ext_006B9EC0(dstBytes + 0x0C, ext_00726A40(reader));
    if (!ext_00726860(reader)) {
        ext_006D80A0(v_358);
        return true;
    }

    lift_field<uint32_t>(dst, 0x58) = 0;
    if (ext_00726770(reader, 0x00AAE528)) {
        const char* s = ext_00726A40(reader);
        if (mem_009251D0(s, reinterpret_cast<const char*>(0x00AABB6C)) == 0) {
            lift_field<uint32_t>(dst, 0x58) = 1;
        } else if (mem_009251D0(s, reinterpret_cast<const char*>(0x00AAE520)) == 0) {
            lift_field<uint32_t>(dst, 0x58) = 2;
        }
        ext_00726840(reader);
    }

    if (ext_00726770(reader, 0x00AAD39C)) {
        ext_006B9EC0(dstBytes + 0xAC, ext_00726A40(reader));
        ext_006B9EC0(dstBytes + 0xF8, ext_00726A40(reader));
        ext_00726840(reader);
    }

    uint32_t count = 0;
    if (ext_00726770(reader, 0x00AAE518)) {
        count = ext_00726900(reader);
        ext_006D2300(dstBytes + 0x2D0, count);
        ext_006D2300(dstBytes + 0x2E8, count);
        uint32_t* arr = lift_field<uint32_t*>(dst, 0x2E0);
        for (int32_t i = 0; i < static_cast<int32_t>(count); ++i) {
            arr[i] = static_cast<uint32_t>(ext_00726AE0(reader));
        }
        ext_00726840(reader);
    }

    if (ext_00726770(reader, 0x00AAE510)) {
        double* arr = lift_field<double*>(dst, 0x2F8);
        for (int32_t i = 0; i < static_cast<int32_t>(count); ++i) {
            arr[i] = ext_00726BE0(reader);
        }
        ext_00726840(reader);
    }

    double mat1[16];
    ext_00714570(mat1);
    ext_00726DB0(reader, 0x00AA8CB8, mat1, nullptr, 16);
    ext_0070EED0(dst, mat1);

    if (ext_00726770(reader, 0x00AAE500)) {
        double mat2[16];
        ext_00714570(mat2);
        for (int i = 0; i < 16; ++i) {
            mat2[i] = ext_00726BE0(reader);
        }
        ext_0070EFA0(dst, mat2);
        ext_00726840(reader);
        ext_006D80A0(mat2);
    } else {
        uint32_t tmp8[8];
        ext_006D2370(tmp8);
        ext_00787430(tmp8, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000);
        ext_0070ECB0(dst, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp8)));
        ext_00787430(tmp8, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000);
        ext_0070EC90(dst, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp8)));
        ext_00787430(tmp8, 0, 0x3FF00000, 0, 0x3FF00000, 0, 0x3FF00000, 0, 0x3FF00000);
        ext_0070ECD0(dst, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp8)));
        ext_006D80A0(tmp8);
    }

    double matA[16];
    double matB[16];
    buildAffineMatrixVec(matA, &lift_field<double>(dst, 0x148), &lift_field<double>(dst, 0x168), &lift_field<double>(dst, 0x188));
    buildAffineMatrixVec(matB, &lift_field<double>(dst, 0x1A8), &lift_field<double>(dst, 0x1C8), &lift_field<double>(dst, 0x1E8));
    ext_006C3FB0(matA, matB, matA);
    ext_0070EED0(dst, matA);

    ext_006B9EC0(dstBytes + 0x60, reinterpret_cast<const char*>(0x00B5D2C0));
    if (ext_00726770(reader, 0x00AAE4F0)) {
        ext_006B9EC0(dstBytes + 0x60, ext_00726A40(reader));
        if (ext_00726860(reader)) {
            if (ext_00726770(reader, 0x00AA8CB8)) {
                double mat3[16];
                ext_00714570(mat3);
                for (int i = 0; i < 16; ++i) {
                    mat3[i] = ext_00726BE0(reader);
                }
                ext_0070F070(dst, mat3);

                double mat4[16];
                double mat5[16];
                buildAffineMatrixAngles(mat4, &lift_field<double>(dst, 0x208), &lift_field<double>(dst, 0x228), &lift_field<double>(dst, 0x248));
                buildAffineMatrixAngles(mat5, &lift_field<double>(dst, 0x1A8), &lift_field<double>(dst, 0x1C8), &lift_field<double>(dst, 0x1E8));
                ext_006C3FB0(mat4, mat5, mat4);
                ext_0070F070(dst, mat4);

                ext_00726840(reader);
                ext_006D80A0(mat3);
            }
            ext_007268D0(reader);
        }
    }

    if (ext_00726770(reader, 0x00AAE4E0)) {
        double mat6[16];
        ext_00714570(mat6);
        for (int i = 0; i < 16; ++i) {
            mat6[i] = ext_00726BE0(reader);
        }
        ext_0070F140(dst, mat6);
        ext_00726840(reader);
        ext_006D80A0(mat6);
    }

    lift_field<uint32_t>(dst, 0x5C) = 0;
    ext_007268D0(reader);
    ext_006D80A0(mat1);
    ext_006D80A0(v_358);
    return true;
}
} // namespace lift_0073F7E0

// [0x0073E150]
namespace lift_0073E150 {
// @name loadCameraOrObjectProperties_0073E150
// @summary Loads camera/object properties from the +0xAC reader into the target object, branching on reader flag +0xF88.
// @field Unknown +0xAC void* reader


extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void __thiscall ext_006BAC80(void* self, const char* arg1); // Export3DS::setSubobjectNameFromType_006BAC80
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_00703B60(void* self, uint32_t arg); // AssetExporter::ForwardSubObjectAt0x168
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern double __thiscall ext_00726BE0(void* self); // KeyframeTrack::readNextDouble_00726BE0
extern uint32_t __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007027F0(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild_007027F0
extern void __thiscall ext_006D80A0(void* self); // noop
extern void __thiscall ext_007028A0(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild
extern void __thiscall ext_00702950(void* self, void* point); // TextureVideoClip::SubmitPointToNamedChild
extern void __thiscall ext_00702AF0(void* self, double value); // TextureVideoClip::ForwardValueToNamedChild_00702AF0
extern void* __thiscall ext_00783840(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // ObjExporter::init4
extern uint32_t __thiscall ext_00703B80(void* self, void* arg); // ForwardSubObjectAt0x168
extern uint32_t __thiscall ext_00703BB0(void* self, void* arg); // ForwardSubObjectAt0x168
extern void __thiscall ext_00702410(void* self, int32_t value); // setField_0x108
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern void __thiscall ext_00702430(void* self, int32_t a, int32_t b, int32_t c, int32_t d); // setRectBounds
extern void __thiscall ext_007024A0(void* self, uint32_t mode); // setCameraMode
extern void __thiscall ext_007025C0(void* self, uint32_t mode); // setRenderMode
extern void __thiscall ext_007023E0(void* self, uint32_t flag); // setSubByteAt0x408
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void __thiscall ext_00702620(void* self, uint32_t arg); // SetInverseFlagOnSubObject
extern void __thiscall ext_00702660(void* self, uint32_t mode); // setSubObjectMode
extern void __thiscall ext_00702750(void* self, uint32_t a, uint32_t b); // setSubobjectFields
extern void __thiscall ext_007027A0(void* self, uint32_t a); // setSubIntAt0x1e8
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern bool __thiscall ext_00702360(void* self, const char* s); // ObjLoader::setName
extern bool __thiscall ext_007023A0(void* self, const char* s); // FbxImporter::setName
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory); // FbxImporter::loadOrDispatchProperties_0079CD60
extern void __thiscall ext_006DC9E0(void* self); // FbxImporter::applyNodeCallbacks_006DC9E0
extern void __thiscall ext_00742E60(void* self, void* arg0); // FbxImporter::forEachItemInheritedInsert_00742E60
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern uint32_t mem_00B5D2C0;
extern uint32_t mem_00AAD214;
extern uint32_t mem_00AA8D90;
extern uint32_t mem_00AA8D9C;
extern uint32_t mem_00AA8DA8;
extern uint32_t mem_00AADC6C;
extern uint32_t mem_00AAE4BC;
extern uint32_t mem_00AAE4AC;
extern uint32_t mem_00AAE494;
extern char mem_00AAB920[];
extern char mem_00AAE484[];
extern char mem_00AAE478[];
extern uint32_t mem_00AAE46C;
extern uint32_t mem_00AAE454;
extern char mem_00AAE44C[];
extern char mem_00AABBB4[];
extern char mem_00AABBA8[];
extern char mem_00AABB8C[];
extern char mem_00AABB84[];
extern char mem_00AABBC0[];
extern char mem_00AABB9C[];
extern uint32_t mem_00AAE42C;
extern char mem_00AA8CA8[];
extern char mem_00AA8CA4[];
extern char mem_00AA8CA0[];
extern uint32_t mem_00AAE424;
extern uint32_t mem_00AAE414;
extern uint32_t mem_00AAE408;
extern char mem_00AAE3FC[];
extern char mem_00AAE3F0[];
extern char mem_00AAE3E4[];
extern char mem_00AAE3CC[];
extern char mem_00AAE3B8[];
extern char mem_00AAE3A8[];
extern uint32_t mem_00AAE3A0;
extern uint32_t mem_00AAE398;
extern uint32_t mem_00AADC7C;
extern uint32_t mem_00AAE38C;
extern uint32_t mem_00AAD2B4;
extern uint32_t mem_00AAD8A8;

extern double mem_0092A278; // 0
extern double mem_0092A270; // 1

static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static int32_t mapStringOption(const char* s, const char* const* options, size_t count) {
    if (!s) {
        return 0;
    }
    for (size_t i = 0; i < count; ++i) {
        if (std::strcmp(s, options[i]) == 0) {
            return static_cast<int32_t>(i);
        }
    }
    return 0;
}

static void readTripleAndSubmit(
    void* r4,
    void* target,
    const void* key,
    bool readThird,
    double defaultThird,
    void (__thiscall* submitFn)(void*, void*)) {
    if (!ext_00726770(r4, addr_of(key))) {
        return;
    }
    uint8_t buf[24];
    ext_006D2370(buf);
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(buf, 0))) = ext_00726BE0(r4);
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(buf, 1))) = ext_00726BE0(r4);
    double z = readThird ? ext_00726BE0(r4) : defaultThird;
    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(buf, 2))) = z;
    ext_00726840(r4);
    submitFn(target, buf);
    ext_006D80A0(buf);
}

static void readPairAndSubmit(
    void* r4,
    void* target,
    const void* key,
    uint32_t (__thiscall* submitFn)(void*, void*)) {
    if (!ext_00726770(r4, addr_of(key))) {
        return;
    }
    double d0 = ext_00726BE0(r4);
    double d1 = ext_00726BE0(r4);
    uint32_t u[4];
    std::memcpy(&u[0], &d0, sizeof(double));
    std::memcpy(&u[2], &d1, sizeof(double));
    uint8_t tmp[16];
    ext_00783840(tmp, u[0], u[1], u[2], u[3]);
    submitFn(target, tmp);
    ext_00726840(r4);
    ext_006D80A0(tmp);
}

static void readFourIntsAndSubmit(void* r4, void* target) {
    if (!ext_00726770(r4, addr_of(&mem_00AAE46C))) {
        return;
    }
    int32_t a = ext_00726AE0(r4);
    int32_t b = ext_00726AE0(r4);
    int32_t c = ext_00726AE0(r4);
    int32_t d = ext_00726AE0(r4);
    ext_00702430(target, d, c, b, a);
    ext_00726840(r4);
}

static int32_t readMode1(void* r4) {
    const char* s = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAE494), addr_of(&mem_00B5D2C0))));
    const char* const opts[] = { mem_00AAB920, mem_00AAE484, mem_00AAE478 };
    return mapStringOption(s, opts, 3);
}

uint8_t __thiscall sub_0073E150(void* self, void* target) {
    void* reader = lift_field<void*>(self, 0xAC);
    void* r4 = static_cast<uint8_t*>(reader) + 4;

    if (ext_0079D6D0(reader) != 0) {
        ext_006BAC80(target, ext_00726A40(r4));
        if (!ext_00726860(r4)) {
            return 1;
        }
        ext_00703B60(target, ext_00726AA0(r4, addr_of(&mem_00AAD214), addr_of(&mem_00B5D2C0)));

        readTripleAndSubmit(r4, target, &mem_00AA8D90, false, 0.0, ext_007027F0);
        readTripleAndSubmit(r4, target, &mem_00AA8D9C, true, 0.0, ext_007028A0);
        readTripleAndSubmit(r4, target, &mem_00AA8DA8, false, 1.0, ext_00702950);

        if (ext_00726770(r4, addr_of(&mem_00AADC6C))) {
            double val = ext_00726BE0(r4);
            ext_00726840(r4);
            if (val < mem_0092A278) {
                val = 0.0;
            } else if (val > mem_0092A270) {
                val = 1.0;
            }
            ext_00702AF0(target, val);
        }

        readPairAndSubmit(r4, target, &mem_00AAE4BC, ext_00703B80);
        readPairAndSubmit(r4, target, &mem_00AAE4AC, ext_00703BB0);

        ext_00702410(target, readMode1(r4));
        readFourIntsAndSubmit(r4, target);

        const char* s2 = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAE454), addr_of(&mem_00B5D2C0))));
        const char* const opts2[] = {
            mem_00AAB920, mem_00AAE44C, mem_00AABBB4, mem_00AABBA8,
            mem_00AABB8C, mem_00AABB84, mem_00AABBC0, mem_00AABB9C
        };
        ext_007024A0(target, static_cast<uint32_t>(mapStringOption(s2, opts2, 8)));

        const char* s3 = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAE42C), addr_of(&mem_00B5D2C0))));
        const char* const opts3[] = { mem_00AA8CA8, mem_00AA8CA4, mem_00AA8CA0 };
        ext_007025C0(target, static_cast<uint32_t>(mapStringOption(s3, opts3, 3)));

        uint8_t bflag = 0;
        if (ext_00726770(r4, addr_of(&mem_00AAE424))) {
            bflag = (ext_00726AE0(r4) != 0) ? 1 : 0;
            ext_00726840(r4);
        }
        ext_007023E0(target, static_cast<uint32_t>(bflag));

        ext_00702620(target, ext_00726B40(r4, addr_of(&mem_00AAE414), 0));

        const char* s4 = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAE408), addr_of(&mem_00B5D2C0))));
        const char* const opts4[] = {
            mem_00AAE3FC, mem_00AAE3F0, mem_00AAE3E4,
            mem_00AAE3CC, mem_00AAE3B8, mem_00AAE3A8
        };
        ext_00702660(target, static_cast<uint32_t>(mapStringOption(s4, opts4, 6)));

        uint32_t p1 = ext_00726B40(r4, addr_of(&mem_00AAE3A0), 0);
        uint32_t p0 = ext_00726B40(r4, addr_of(&mem_00AAE398), 0);
        ext_00702750(target, p0, p1);
        ext_007027A0(target, ext_00726B40(r4, addr_of(&mem_00AADC7C), 0));
        ext_007268D0(r4);
        return 1;
    }

    ext_006BAC80(target, reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAE38C), addr_of(&mem_00B5D2C0)))));
    ext_00702360(target, reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAD2B4), addr_of(&mem_00B5D2C0)))));
    ext_007023A0(target, reinterpret_cast<const char*>(
        static_cast<uintptr_t>(ext_00726AA0(r4, addr_of(&mem_00AAD8A8), addr_of(&mem_00B5D2C0)))));
    ext_00703B60(target, ext_00726AA0(r4, addr_of(&mem_00AAD214), addr_of(&mem_00B5D2C0)));

    uint8_t list[24];
    ext_006D2130(list, 16, 4);
    using VfnList = void (__thiscall*)(void*, void*);
    using VfnFactory = void* (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(target);
    reinterpret_cast<VfnList>(vtable[0x10 / 4])(target, list);
    void* factory = reinterpret_cast<VfnFactory>(vtable[0x0C / 4])(target);
    ext_0079CD60(reader, list, factory);
    ext_006DC9E0(target);
    ext_00742E60(self, target);

    readPairAndSubmit(r4, target, &mem_00AAE4BC, ext_00703B80);
    readPairAndSubmit(r4, target, &mem_00AAE4AC, ext_00703BB0);

    ext_00702410(target, readMode1(r4));
    readFourIntsAndSubmit(r4, target);
    ext_006D2160(list);
    return 1;
}
} // namespace lift_0073E150

// [0x0073A1D0]
namespace lift_0073A1D0 {
// @name Class_0073xxxx::loadAndRegisterNodes_0073A1D0
// @class Class_0073xxxx
// @summary Loads and deserializes nodes from the +0xAC subobject when enabled by +0xB4 flag 4, registering valid nodes into the target or releasing them via vtable +0x7C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4

extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern uint8_t __fastcall ext_00726770(void* self, int edx_unused, uint32_t key); // selectAndClearSubobjectField
extern void* __fastcall ext_006D37B0(void* self, int edx_unused); // insertVirtualResultIntoArray_006D37B0
extern uint8_t __fastcall ext_0073F7E0(void* self, int edx_unused, void* target); // Class_0073xxxx::readNodeData_0073F7E0
extern void __fastcall ext_0070CED0(void* self, int edx_unused, void* value); // insertValueIntoArray_0070CED0
extern void __fastcall ext_00726840(void* self, int edx_unused); // incrementLookupCounter

extern uint8_t __fastcall fn_0073A1D0(void* self, int edx_unused, void* arg)
{
    (void)edx_unused;
    void* obj_b4 = lift_field<void*>(self, 0xB4);
    if (!ext_0072CF10(obj_b4, 0, 4)) {
        return 1;
    }

    uint8_t* obj_ac_sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (!ext_00726770(obj_ac_sub, 0, 0xAADCA0u)) {
        return 1;
    }

    do {
        void* obj_4 = lift_field<void*>(self, 0x4);
        void* node = ext_006D37B0(obj_4, 0);
        if (ext_0073F7E0(self, 0, node)) {
            ext_0070CED0(arg, 0, node);
        } else {
            void* obj_4_cur = lift_field<void*>(self, 0x4);
            void** vtable = lift_field<void**>(obj_4_cur, 0);
            auto fn_7c = reinterpret_cast<void(__fastcall*)(void*, int, void*)>(vtable[0x7C / sizeof(void*)]);
            fn_7c(obj_4_cur, 0, node);
        }

        uint8_t* obj_ac_sub_cur = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_00726840(obj_ac_sub_cur, 0);

        obj_ac_sub_cur = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        if (!ext_00726770(obj_ac_sub_cur, 0, 0xAADCA0u)) {
            break;
        }
    } while (true);

    return 1;
}
} // namespace lift_0073A1D0

// [0x0073A120]
namespace lift_0073A120 {
// @name Class_0073xxxx::loadAndRegisterTextures_0073A120
// @class Class_0073xxxx
// @summary Loads and deserializes textures from the +0xAC subobject when enabled by +0xB4 flag 2, inserting valid textures into +0x1B8 or releasing them via vtable +0x88.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0x1B8 int32_t field_0x1B8

extern uint8_t __fastcall ext_0072CF10(void* self, int edx_unused, int index); // GetByte1A9Checked
extern uint8_t __fastcall ext_00726770(void* self, int edx_unused, uint32_t key); // selectAndClearSubobjectField
extern void* __fastcall ext_006D3900(void* self, int edx_unused, int32_t arg); // Texture::lookupAndRegister
extern uint8_t __fastcall ext_0073E150(void* self, int edx_unused, void* target); // loadCameraOrObjectProperties_0073E150
extern int32_t __fastcall ext_006D2170(void* self, int edx_unused, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __fastcall ext_00726840(void* self, int edx_unused); // incrementLookupCounter

extern uint8_t __fastcall fn_0073A120(void* self, int edx_unused, void* arg_unused)
{
    (void)edx_unused;
    (void)arg_unused;

    void* obj_b4 = lift_field<void*>(self, 0xB4);
    if (!ext_0072CF10(obj_b4, 0, 2)) {
        return 1;
    }

    uint8_t* obj_ac_sub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (!ext_00726770(obj_ac_sub, 0, 0xAAD404u)) {
        return 1;
    }

    do {
        void* obj_4 = lift_field<void*>(self, 0x4);
        void* tex = ext_006D3900(obj_4, 0, 0xB5D2C0);
        if (ext_0073E150(self, 0, tex)) {
            int32_t count = lift_field<int32_t>(self, 0x1B8);
            void* arr_1b8 = static_cast<uint8_t*>(self) + 0x1B8;
            ext_006D2170(arr_1b8, 0, count, &tex);
        } else {
            void* obj_4_cur = lift_field<void*>(self, 0x4);
            void** vtable = lift_field<void**>(obj_4_cur, 0);
            auto fn_88 = reinterpret_cast<void(__fastcall*)(void*, int, void*)>(vtable[0x88 / sizeof(void*)]);
            fn_88(obj_4_cur, 0, tex);
        }

        uint8_t* obj_ac_sub_cur = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_00726840(obj_ac_sub_cur, 0);

        obj_ac_sub_cur = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        if (!ext_00726770(obj_ac_sub_cur, 0, 0xAAD404u)) {
            break;
        }
    } while (true);

    return 1;
}
} // namespace lift_0073A120

// [0x00738B90] sub_00738B90 (160 bytes)
namespace lift_00738B90 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x0079CD60: Unknown::loadOrDispatchProperties_0079CD60 (Loads or dispatches object properties from a +0x4 serialization subobject depending on flag +0xF88.)
extern uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory); // FbxImporter::loadOrDispatchProperties_0079CD60
// Known callee 0x006DC9E0: Unknown::applyNodeCallbacks_006DC9E0 (Iterates over items from virtual method +0x10, maps each item's name, finds the matching node by path, and applies callbacks.)
extern void __thiscall ext_006DC9E0(void* self); // FbxImporter::applyNodeCallbacks_006DC9E0
// Known callee 0x006C6350: SyncAndResetSimulationState (Synchronizes simulation state at +0xF0 with subobject at +0x4C8, resetting transform/state buffers when non-zero.)
extern void __thiscall ext_006C6350(void* self); // SyncAndResetSimulationState
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name FbxImporter::loadAndSyncProperties_00738B90
// @class FbxImporter
// @summary Builds a temporary clamped helper, fills it via owner's virtual slot +0x10, loads properties from this+0xAC using owner+0xF0, applies node callbacks and state sync on owner, then returns true.
// @field Unknown +0xAC void* field_0xAC
uint8_t __thiscall fn_00738B90(void* self, void* owner) {
    // Helper object (0x18 bytes on the 32-bit target; padded here so the
    // pointer stored at +0x14 fits on a 64-bit host too).
    alignas(8) uint8_t local_obj[0x20]{};
    ext_006D2130(local_obj, 0x10, 4);
    lift_field<void*>(local_obj, 0x14) = local_obj + 0x10;

    // owner->vtable[+0x10](owner, &local_obj): virtual fill of the helper.
    using SlotFn = void(__thiscall*)(void* obj, void* ctx);
    void* vtbl = lift_field<void*>(owner, 0x00);
    auto slot4 = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x10));
    slot4(owner, local_obj);

    // Load properties: this->field_0xAC, helper, owner->+0xF0 (factory).
    (void)ext_0079CD60(lift_field<void*>(self, 0xAC), local_obj, lift_field<void*>(owner, 0xF0));

    ext_006DC9E0(owner);
    ext_006C6350(owner);

    // Destroy the helper object.
    ext_006D2160(local_obj);
    return 1;
}
} // namespace lift_00738B90

// [0x00733C80]
namespace lift_00733C80 {
// @name loadParametersFromSubobject
// @class FbxImporter
// @summary Iterates over parameter entries in the +0xAC subobject and populates the target parameter table.
// @field Unknown +0xAC void* field_0xAC


extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern double __thiscall ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern int32_t ext_0077FE70(const char* name); // findParameterIndexByName
extern void __thiscall ext_0077FEF0(void* self, uint32_t index, uint32_t value); // ParameterTable::setEntryValueIfInRange
extern void __thiscall ext_0077FF90(void* self, int32_t index, double value); // SetDoubleElement16
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern uint32_t mem_00925218;

static void applyParameter(void* paramTable, const char* name, uint32_t val0, double dval) {
    int32_t idx = ext_0077FE70(name);
    if (idx != -1) {
        ext_0077FEF0(paramTable, static_cast<uint32_t>(idx), val0);
        ext_0077FF90(paramTable, idx, dval);
    }
}

extern void __thiscall fn_00733C80(void* self, void* arg0) {
    uint8_t strObj[64];
    ext_006B9D10(strObj);

    void* sub = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (ext_00726770(sub, 0xAAD76Cu)) {
        do {
            if (ext_00726860(sub)) {
                uint32_t keyStr = ext_00726AA0(sub, 0xAAD720u, 0xAAD76Cu);
                ext_006B9EC0(strObj, reinterpret_cast<const char*>(static_cast<uintptr_t>(keyStr)));

                uint32_t val0 = ext_00726B40(sub, 0xAAD764u, 0);
                double d0 = ext_00726C20(sub, 0xAAD75Cu, 0.0);
                double d1 = ext_00726C20(sub, 0xAAD754u, d0);
                (void)ext_00726C20(sub, 0xAAD750u, 0.0);
                (void)ext_00726C20(sub, 0xAAD74Cu, 0.0);

                const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(strObj)));
                if (std::strcmp(name, reinterpret_cast<const char*>(0xAAAFC8u)) == 0 ||
                    std::strcmp(name, reinterpret_cast<const char*>(0xAAAFD8u)) == 0) {
                    double dx = ext_00726C20(sub, 0xAAD744u, d1);
                    double dy = ext_00726C20(sub, 0xAAD73Cu, d1);

                    char buf[1024];
                    const uint32_t formats[3] = {0xAAD738u, 0xAAD734u, 0xAAD730u};
                    const double values[3] = {d1, dx, dy};
                    for (int i = 0; i < 3; ++i) {
                        const char* curName = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(strObj)));
                        std::sprintf(buf, reinterpret_cast<const char*>(static_cast<uintptr_t>(formats[i])), curName);
                        applyParameter(arg0, buf, val0, values[i]);
                    }
                } else {
                    applyParameter(arg0, name, val0, d1);
                }

                ext_007268D0(sub);
            }
            ext_00726840(sub);
        } while (ext_00726770(sub, 0xAAD76Cu));
    }

    (void)mem_00925218;
    ext_006B9D70(strObj);
}
} // namespace lift_00733C80

// [0x00736820]
namespace lift_00736820 {
// @name FbxImporter::resolveOrLoadImage_00736820
// @class FbxImporter
// @summary Resolves a path or loads a TIFF image from config entries and dispatches to registered handlers.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC uint8_t* field_0xAC


struct PathString_00736820 {
    uint8_t data[0x4C];
};

    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    void* __thiscall ext_006B9D10(void* self);
    uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void* __thiscall ext_006B9D80(void* self, const char* s);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    void __thiscall ext_00726840(void* self);
    void __thiscall ext_0072BF40(void* self);
    void* __thiscall ext_006B9D20(void* self, void* obj);
    void __thiscall ext_0072C060(void* self, PathString_00736820 arg);
    void __fastcall ext_0072C050(void* self, int edx_unused, uint8_t value);
    uint8_t __cdecl ext_0072C1D0(PathString_00736820 arg0, void* outObj, uint8_t deleteFile);
    void __cdecl ext_00736B40(void* obj);
    bool __thiscall ext_0072C110(void* self, uint32_t arg1, void* path, uint32_t arg3);
    void __thiscall ext_0072BF70(void* self);
    void __thiscall ext_006B9D70(void* self);
    void* __thiscall ext_00742B00(void* self, void* out, PathString_00736820 arg1, PathString_00736820 arg2);

void* __thiscall fn_00736820(void* self, void* out, void* unused_arg) {
    (void)unused_arg;
    uint8_t* cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
    int32_t version = static_cast<int32_t>(ext_00726B40(cfg, 0x00AACD0C, 0x64));

    PathString_00736820 str0;
    ext_006B9D10(&str0);
    uint8_t flag = 1;

    if (version > 0x64) {
        cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
        uint32_t r = ext_00726B40(cfg, 0x00AAD8DC, 1);
        flag = (r != 0) ? 1 : 0;

        cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
        uint32_t s = ext_00726AA0(cfg, 0x00AAD8C8, 0x00B5D2C0);
        ext_006B9EC0(&str0, reinterpret_cast<const char*>(static_cast<uintptr_t>(s)));
    }

    cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t s1 = ext_00726AA0(cfg, 0x00AAD8BC, 0x00B5D2C0);
    PathString_00736820 str1;
    ext_006B9D80(&str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(s1)));

    cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t s2 = ext_00726AA0(cfg, 0x00AAD8A8, 0x00B5D2C0);
    PathString_00736820 str2;
    ext_006B9D80(&str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(s2)));

    cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
    bool ok = false;
    if (ext_00726770(cfg, 0x00AAD8A0)) {
        void* sub = lift_field<uint8_t*>(self, 0xAC) + 4;
        using Vfn = uint8_t(__thiscall*)(void*, void*, void*, uint32_t, uint32_t);
        Vfn vfn = reinterpret_cast<Vfn>((*reinterpret_cast<void***>(sub))[1]);
        uint8_t res = vfn(sub, &str1, &str2, 0x00B5D2C0, 0);
        ext_00726840(lift_field<uint8_t*>(self, 0xAC) + 4);
        ok = (res != 0);
    }

    if (ok) {
        if (flag == 0) {
            uint8_t img[0x68];
            ext_0072BF40(img);

            PathString_00736820 argImg;
            ext_006B9D20(&argImg, img);
            ext_0072C060(img, argImg);
            ext_0072C050(img, 0, 0);

            PathString_00736820 argStr1;
            ext_006B9D20(&argStr1, &str1);
            if (ext_0072C1D0(argStr1, img, 1) == 1) {
                ext_00736B40(&str1);
                void* obj4 = lift_field<void*>(self, 4);
                int32_t count = lift_field<int32_t>(obj4, 0x16C);
                for (int32_t i = 0; i < count; ++i) {
                    void** arr = lift_field<void**>(obj4, 0x17C);
                    if (ext_0072C110(arr[i], 1, &str1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(img)))) {
                        break;
                    }
                    obj4 = lift_field<void*>(self, 4);
                }
            }
            ext_0072BF70(img);
        }
        ext_006B9D20(out, &str1);
    } else {
        PathString_00736820 copy1;
        ext_006B9D20(&copy1, &str0);
        PathString_00736820 copy2;
        ext_006B9D20(&copy2, &str0);
        ext_00742B00(self, out, copy1, copy2);
    }

    ext_006B9D70(&str2);
    ext_006B9D70(&str1);
    ext_006B9D70(&str0);
    return out;
}
} // namespace lift_00736820

// [0x0073F420]
namespace lift_0073F420 {
// @name FbxImporter::loadTextureProperties_0073F420
// @class FbxImporter
// @summary Loads texture/material properties from serialization subobject (+0xAC), processes TIFF/image files, and propagates names to the target object.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC


struct LiftStr76 {
    uint8_t data[0x4C];
};

    extern uint32_t mem_00AABAA4;
    extern uint32_t mem_00AACD0C;
    extern uint32_t mem_00AAD8DC;
    extern uint32_t mem_00AAD8C8;
    extern uint32_t mem_00AAD8BC;
    extern uint32_t mem_00AAD8A8;
    extern uint32_t mem_00AAD8A0;
    extern uint32_t mem_00B5D2C0;

    uint8_t __thiscall ext_0079D6D0(const void* self);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory);
    void __thiscall ext_006DC9E0(void* self);
    void __thiscall ext_00742E60(void* self, void* arg0);
    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    void __thiscall ext_00704D80(void* self, uint8_t flag);
    void __thiscall ext_00705140(void* self, uint8_t flag);
    uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
    void* __thiscall ext_00705170(void* self, const char* s);
    void* __thiscall ext_006B9D10(void* self);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    uint32_t __thiscall ext_00704EB0(void* self);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    void __thiscall ext_00726840(void* self);
    uint32_t __thiscall ext_00705160(const void* self);
    void __thiscall ext_0072BF40(void* self);
    int32_t __thiscall ext_00705190(void* self);
    void* __thiscall ext_006B9D80(void* self, const char* s);
    void __thiscall ext_0072C060(void* self, LiftStr76 arg);
    void __thiscall ext_0072C050(void* self, uint8_t value);
    void* __thiscall ext_006B9D20(void* self, void* obj);
    uint8_t __cdecl ext_0072C1D0(LiftStr76 arg0, void* outObj, uint8_t deleteFile);
    void __cdecl ext_00736B40(void* obj);
    bool __thiscall ext_0072C110(void* self, uint32_t arg1, void* path, void* arg3);
    uint8_t __cdecl ext_0072C870(LiftStr76 filename_obj, uint32_t unused, void* img);
    int32_t __thiscall ext_006BA7A0(void* self, void* arg);
    void __thiscall ext_006B9D70(void* self);
    void __thiscall ext_0072BF70(void* self);
    int32_t __thiscall ext_006E7460(void* self);
    void __thiscall ext_00704DB0(void* self, int32_t val);
    void __thiscall ext_00704EC0(void* self, int32_t val);
    uint8_t __thiscall ext_006B9950(void* self);
    void __thiscall ext_006D2160(void* self);

uint8_t __thiscall fn_0073F420(void* self, void* arg0) {
    void* ser = lift_field<void*>(self, 0xAC);
    if (ext_0079D6D0(ser) != 0) {
        return 1;
    }

    uint8_t var_14[0x20];
    ext_006D2130(var_14, 0x10, 4);
    *reinterpret_cast<void**>(var_14 + 0x14) = var_14 + 0x10;

    void** vtbl = *reinterpret_cast<void***>(arg0);
    reinterpret_cast<void (__thiscall*)(void*, void*)>(vtbl[4])(arg0, var_14);
    void* owner = reinterpret_cast<void* (__thiscall*)(void*)>(vtbl[3])(arg0);

    ext_0079CD60(lift_field<void*>(self, 0xAC), var_14, owner);
    ext_006DC9E0(arg0);
    ext_00742E60(self, arg0);

    uint8_t* serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint32_t v1 = ext_00726B40(serSub, mem_00AABAA4, 0);
    ext_00704D80(arg0, v1 != 0 ? 1 : 0);

    serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    int32_t v2 = static_cast<int32_t>(ext_00726B40(serSub, mem_00AACD0C, 0));
    if (v2 > 0x64) {
        serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        uint32_t v3 = ext_00726B40(serSub, mem_00AAD8DC, 0);
        ext_00705140(arg0, v3 != 0 ? 1 : 0);

        serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        uint32_t v4 = ext_00726AA0(serSub, mem_00AAD8C8, mem_00B5D2C0);
        ext_00705170(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(v4)));
    }

    LiftStr76 str1;
    LiftStr76 str2;
    ext_006B9D10(&str1);
    ext_006B9D10(&str2);

    serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint32_t s1 = ext_00726AA0(serSub, mem_00AAD8BC, mem_00B5D2C0);
    ext_006B9EC0(&str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(s1)));

    uint32_t s1_v = ext_00704EB0(arg0);
    ext_006B9EC0(&str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(s1_v)));

    serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint32_t s2 = ext_00726AA0(serSub, mem_00AAD8A8, mem_00B5D2C0);
    ext_006B9EC0(&str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(s2)));

    serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (ext_00726770(serSub, mem_00AAD8A0)) {
        serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        void** serVtbl = *reinterpret_cast<void***>(serSub);
        uint8_t ok = reinterpret_cast<uint8_t (__thiscall*)(void*, void*, void*, uint32_t, uint32_t)>(serVtbl[1])(
            serSub, &str1, &str2, mem_00B5D2C0, 0);

        serSub = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        ext_00726840(serSub);

        if (ok != 0 && static_cast<uint8_t>(ext_00705160(arg0)) == 0) {
            uint8_t obj_c4[0x68];
            ext_0072BF40(obj_c4);

            int32_t path_arg = ext_00705190(arg0);
            LiftStr76 tmp_str;
            ext_006B9D80(&tmp_str, reinterpret_cast<const char*>(static_cast<uintptr_t>(path_arg)));
            ext_0072C060(obj_c4, tmp_str);

            ext_0072C050(obj_c4, static_cast<uint8_t>(ext_00705160(arg0)));

            LiftStr76 str3;
            ext_006B9D20(&str3, &str1);

            LiftStr76 tmp_str2;
            ext_006B9D20(&tmp_str2, &str1);
            if (ext_0072C1D0(tmp_str2, obj_c4, 1) == 1) {
                ext_00736B40(&str1);

                void* f4 = lift_field<void*>(self, 0x04);
                int32_t count = lift_field<int32_t>(f4, 0x16C);
                for (int32_t i = 0; i < count; ++i) {
                    void** arr = lift_field<void**>(f4, 0x17C);
                    if (ext_0072C110(arr[i], 1, &str1, obj_c4)) {
                        break;
                    }
                    f4 = lift_field<void*>(self, 0x04);
                    count = lift_field<int32_t>(f4, 0x16C);
                }

                f4 = lift_field<void*>(self, 0x04);
                if (lift_field<int32_t>(f4, 0x16C) == 0) {
                    LiftStr76 tmp_str3;
                    ext_006B9D20(&tmp_str3, &str1);
                    ext_0072C870(tmp_str3, 0, obj_c4);
                }
            }

            if (ext_006BA7A0(&str3, &str1) != 0) {
                ext_006B9EC0(&str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00B5D2C0)));
            }

            ext_006B9D70(&str3);
            ext_0072BF70(obj_c4);
        }
    }

    int32_t n1 = ext_006E7460(&str1);
    ext_00704DB0(arg0, n1);

    int32_t n2 = ext_006E7460(&str2);
    ext_00704EC0(arg0, n2);

    uint8_t empty = ext_006B9950(&str1);
    uint8_t result = (empty == 0) ? 1 : 0;

    ext_006B9D70(&str2);
    ext_006B9D70(&str1);
    ext_006D2160(var_14);

    return result;
}
} // namespace lift_0073F420

// [0x00736190]
namespace lift_00736190 {
struct ByValObj742A70 {
    uint8_t data[0x4C];
};

void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
uint8_t __thiscall ext_0079D6D0(const void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
uint8_t __thiscall ext_006B9950(void* self);
void* __thiscall ext_006B9D20(void* self, void* obj);
int32_t __thiscall ext_00742A70(void* self, ByValObj742A70 key, void* list);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
int32_t __thiscall ext_006BA660(void* self, const char* other);
void* __thiscall ext_00736820(void* self, void* out, void* unused_arg);
void* __cdecl ext_006A5C62(uint32_t size);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);
int32_t __thiscall ext_006B99C0(void* self);
void* __thiscall ext_00703B50(void* self);
int32_t __thiscall ext_006E7460(void* self);
void* __cdecl ext_006FF230(void* out, const char* src);
bool __thiscall ext_00702360(void* self, const char* s);
int32_t __thiscall ext_00702210(void* self);
int32_t __thiscall ext_006BA7C0(void* self, const char* other);
const char* __thiscall ext_00726550(void* self, const char* path);
bool __thiscall ext_007023A0(void* self, const char* s);
void __thiscall ext_006E8D10(void* self, void* outArray, uint32_t targetType, uint8_t recursive);
int32_t __thiscall ext_006C3030(void* self);
int32_t __thiscall ext_0071C330(void* self);
uint32_t __thiscall ext_0071C2E0(void* self, uint32_t arg);
int32_t __thiscall ext_007008F0(void* self);
bool __thiscall ext_007008D0(void* self, const char* s);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_006D2160(void* self);

// @name FbxImporter::loadAndResolveImagePaths
// @class FbxImporter
// @summary Loads image path mappings from config and resolves normalized/relative paths on matching scene nodes.
// @field Unknown +0xAC void* config_subobject

static void* allocCopyString(void* src_str) {
    void* mem = ext_006A5C62(0x4C);
    if (mem != nullptr) {
        return ext_006B9D20(mem, src_str);
    }
    return nullptr;
}

static void freeStringArray(void* arr) {
    int32_t count = lift_field<int32_t>(arr, 0x00);
    if (count != 0) {
        void** data = lift_field<void**>(arr, 0x10);
        for (int32_t i = count - 1; i >= 0; --i) {
            void* elem = data[i];
            if (elem != nullptr) {
                ext_006B9D70(elem);
                ext_006A5C5C(elem);
            }
        }
    }
    ext_006D2250(arr);
}

bool __thiscall fn_00736190(void* self, void* arg1, void* arg2) {
    uint8_t arr1[0x18];
    uint8_t arr2[0x18];
    uint8_t arr3[0x18];
    uint8_t arr4[0x18];

    ext_006D2130(arr1, 0x10, 4);
    ext_006D2130(arr2, 0x10, 4);
    ext_006D2130(arr3, 0x10, 4);

    void* config = lift_field<void*>(self, 0xAC);
    void* cfg_sub = reinterpret_cast<uint8_t*>(config) + 4;

    if (ext_0079D6D0(config) != 0) {
        if (ext_00726770(cfg_sub, 0x00AAD214)) {
            if (ext_00726860(cfg_sub)) {
                if (ext_00726770(cfg_sub, 0x00AAD20C)) {
                    if (ext_00726860(cfg_sub)) {
                        while (ext_00726770(cfg_sub, 0x00AAD20C) == 1) {
                            const char* key_cstr = ext_00726A40(cfg_sub);
                            uint8_t str_key[0x4C];
                            ext_006B9D80(str_key, key_cstr);

                            if (ext_006B9950(str_key) == 0) {
                                ByValObj742A70 key_copy;
                                ext_006B9D20(&key_copy, str_key);
                                if (ext_00742A70(self, key_copy, arr1) == -1) {
                                    if (ext_00726860(cfg_sub)) {
                                        uint32_t val = ext_00726AA0(cfg_sub, 0x00AA8E24, 0x00B5D2C0);
                                        uint8_t str_tmp[0x4C];
                                        ext_006B9D80(str_tmp, reinterpret_cast<const char*>(val));

                                        if (ext_006BA660(str_tmp, reinterpret_cast<const char*>(0x00AABD1C)) == 0) {
                                            uint8_t str_img[0x4C];
                                            ext_00736820(self, str_img, arg2);
                                            if (ext_006B9950(str_img) == 0) {
                                                void* p1 = allocCopyString(str_key);
                                                ext_006D2170(arr1, lift_field<int32_t>(arr1, 0x00), &p1);
                                                void* p2 = allocCopyString(str_img);
                                                ext_006D2170(arr2, lift_field<int32_t>(arr2, 0x00), &p2);
                                            }
                                            ext_006B9D70(str_img);
                                        }
                                        ext_007268D0(cfg_sub);
                                        ext_006B9D70(str_tmp);
                                    }
                                }
                            }
                            ext_00726840(cfg_sub);
                            ext_006B9D70(str_key);
                        }
                        ext_007268D0(cfg_sub);
                    }
                    ext_00726840(cfg_sub);
                }
                ext_007268D0(cfg_sub);
            }
            ext_00726840(cfg_sub);
        }
    }

    void* obj_list = reinterpret_cast<void*>(ext_006B99C0(arg1));
    int32_t count1 = lift_field<int32_t>(obj_list, 0x34);
    for (int32_t i = 0; i < count1; ++i) {
        void** items = lift_field<void**>(reinterpret_cast<void*>(ext_006B99C0(arg1)), 0x44);
        void* item = *reinterpret_cast<void**>(items[i]);
        void* name_obj = ext_00703B50(item);

        ByValObj742A70 key_copy;
        ext_006B9D20(&key_copy, name_obj);
        int32_t idx = ext_00742A70(self, key_copy, arr1);
        if (idx != -1) {
            void** arr2_data = lift_field<void**>(arr2, 0x10);
            const char* path = reinterpret_cast<const char*>(ext_006E7460(arr2_data[idx]));
            uint8_t str_norm[0x4C];
            ext_006FF230(str_norm, path);
            ext_00702360(item, reinterpret_cast<const char*>(ext_006E7460(str_norm)));

            const char* s2 = reinterpret_cast<const char*>(ext_00702210(item));
            uint8_t str_tmp[0x4C];
            ext_006B9D80(str_tmp, s2);
            int32_t is_empty = ext_006BA7C0(str_tmp, reinterpret_cast<const char*>(0x00B5D2C0));
            ext_006B9D70(str_tmp);

            if (static_cast<uint8_t>(is_empty) != 0) {
                const char* rel = ext_00726550(cfg_sub, reinterpret_cast<const char*>(ext_006E7460(str_norm)));
                ext_007023A0(item, rel);
            }
            ext_006B9D70(str_norm);
        }
    }

    ext_006E8D10(reinterpret_cast<void*>(ext_006B99C0(arg1)), arr3, 7, 0);
    int32_t count3 = lift_field<int32_t>(arr3, 0x00);
    for (int32_t i = 0; i < count3; ++i) {
        void** arr3_data = lift_field<void**>(arr3, 0x10);
        void* sub = reinterpret_cast<void*>(ext_006C3030(arr3_data[i]));
        int32_t val = ext_0071C330(sub);

        ByValObj742A70 key_copy;
        ext_006B9D80(&key_copy, reinterpret_cast<const char*>(val));
        int32_t idx = ext_00742A70(self, key_copy, arr1);
        if (idx != -1) {
            void** arr2_data = lift_field<void**>(arr2, 0x10);
            const char* path = reinterpret_cast<const char*>(ext_006E7460(arr2_data[idx]));
            uint8_t str_norm[0x4C];
            ext_006FF230(str_norm, path);
            ext_0071C2E0(sub, static_cast<uint32_t>(ext_006E7460(str_norm)));
            ext_006B9D70(str_norm);
        }
    }

    ext_006D2130(arr4, 0x10, 4);
    ext_006E8D10(reinterpret_cast<void*>(ext_006B99C0(arg1)), arr4, 9, 0);
    int32_t count4 = lift_field<int32_t>(arr4, 0x00);
    for (int32_t i = 0; i < count4; ++i) {
        void** arr4_data = lift_field<void**>(arr4, 0x10);
        void* sub = reinterpret_cast<void*>(ext_006C3030(arr4_data[i]));
        int32_t val = ext_007008F0(sub);

        ByValObj742A70 key_copy;
        ext_006B9D80(&key_copy, reinterpret_cast<const char*>(val));
        int32_t idx = ext_00742A70(self, key_copy, arr1);
        if (idx != -1) {
            void** arr2_data = lift_field<void**>(arr2, 0x10);
            const char* path = reinterpret_cast<const char*>(ext_006E7460(arr2_data[idx]));
            uint8_t str_norm[0x4C];
            ext_006FF230(str_norm, path);
            ext_007008D0(sub, reinterpret_cast<const char*>(ext_006E7460(str_norm)));
            ext_006B9D70(str_norm);
        }
    }

    freeStringArray(arr1);
    freeStringArray(arr2);
    ext_006D2250(arr3);
    ext_006D2160(arr4);
    ext_006D2160(arr3);
    ext_006D2160(arr2);
    ext_006D2160(arr1);

    return true;
}
} // namespace lift_00736190

// [0x00738C30]
namespace lift_00738C30 {
// @name loopUntilCalleeZero_00738C30
// @summary Repeatedly calls ext_006E5EE0 with (arg1, arg2, 0, 1, 0) until it returns 0.

extern int32_t __cdecl ext_006E5EE0(uintptr_t arg1, uintptr_t arg2, int32_t arg3, int32_t arg4, int32_t arg5); // readAndPopulateNode

extern void __stdcall sub_00738C30(uintptr_t arg1, uintptr_t arg2) {
    while (ext_006E5EE0(arg1, arg2, 0, 1, 0) != 0) {
    }
}
} // namespace lift_00738C30

// [0x00738B10]
namespace lift_00738B10 {
// @name FbxImporter::processNodes
// @class FbxImporter
// @summary Repeatedly calls ext_006E5EE0 with field_0xAC+4 and ext_006C9360(ext_006DC460(arg0)) until it returns 0, then returns 1.
// @field Unknown +0xAC void* field_0xAC


extern void* __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern int32_t __cdecl ext_006E5EE0(void* a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // readAndPopulateNode

extern uint8_t __thiscall fn_00738B10(void* self, void* arg0) {
    while (true) {
        uint8_t* ptr = lift_field<uint8_t*>(self, 0xAC);
        void* esi = ptr ? (ptr + 4) : nullptr;
        void* obj = ext_006DC460(arg0);
        int32_t val = ext_006C9360(obj);
        if (ext_006E5EE0(esi, val, 1, 1, 0) == 0) {
            break;
        }
    }
    return 1;
}
} // namespace lift_00738B10

// [0x00734EE0] sub_00734EE0 (192 bytes)
namespace lift_00734EE0 {
extern void* __thiscall ext_006D3DF0(void* self); // FBXIO::virtGetAndAppend_006D3DF0
extern void* __thiscall ext_006D61A0(void* self, uint32_t arg1); // FbxImporter::loadFbxSummary_006D61A0
extern void __thiscall ext_0072CEF0(uint8_t* self, int32_t index, uint8_t value); // SetArray1A9Element
extern uint8_t __thiscall ext_006D6250(void* self, uint32_t arg1, void* arg2, uint32_t arg3); // FbxImporter::importFile_006D6250
extern bool __thiscall ext_006D5190(void* self, void* item); // removeItemAndRelease_006D5190

// @name FbxImporter::importFbxScene_00734EE0
// @class FbxImporter
// @summary Obtains a temporary FBX loader, loads a scene summary, clears specific channel flags, imports using arg1+0xB8, releases the loader, and returns the import result.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC uint32_t field_0xAC
uint8_t __thiscall fn_00734EE0(void* self, void* arg1) {
    uint8_t result = 0;
    void* subobj = lift_field<void*>(self, 0x04);
    void* loader = ext_006D3DF0(subobj);
    uint32_t param = lift_field<uint32_t>(self, 0xAC);
    void* handle = ext_006D61A0(loader, param);
    if (handle != nullptr) {
        static constexpr int32_t kClearIndices[] = {0, 1, 2, 5, 6, 0xA, 7, 9};
        for (int32_t idx : kClearIndices) {
            ext_0072CEF0(static_cast<uint8_t*>(handle), idx, 0);
        }
        uint32_t arg_b8 = lift_field<uint32_t>(arg1, 0xB8);
        uint32_t self_ac = lift_field<uint32_t>(self, 0xAC);
        result = ext_006D6250(loader, arg_b8, handle, self_ac);

        void* vtbl = lift_field<void*>(handle, 0x00);
        auto release_slot = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(lift_field<void*>(vtbl, 0x04));
        release_slot(handle, 0);
    }
    ext_006D5190(lift_field<void*>(self, 0x04), loader);
    return result;
}
} // namespace lift_00734EE0

// [0x007348E0]
namespace lift_007348E0 {
// @name FbxImporter::loadSlotFromConfig_007348E0
// @class FbxImporter
// @summary Looks up a slot index and target key from config, reads its 5 boolean flags, and updates the slot in arg1.
// @field Unknown +0xAC void* field_0xAC


extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern int32_t __cdecl ext_006F90F0(const char* s); // findStringIndex
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern uint32_t __thiscall ext_00736C90(void* self, uint32_t key); // FbxImporter::FindInEmbeddedSortedArray
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006F8AF0(void* self); // ResetHeaderState
extern uint8_t __thiscall ext_006F8FB0(void* self, int32_t index, void* dst); // CopyRecordIfActive
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint8_t __thiscall ext_006F8F30(void* self, int32_t idx, int32_t a2, int32_t a3, int32_t a4); // FbxImporter::setSlot_006F8F30

void __thiscall fn_007348E0(void* self, void* target) {
    uint8_t str1[0x4C];
    uint8_t str2[0x4C];
    uint8_t str3[0x4C];
    uint8_t rec[12];

    uint8_t* cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t slotName = ext_00726AA0(cfg, 0x00AAD720u, 0x00AAD7D8u);
    ext_006B9D80(str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(slotName)));

    int32_t idx = ext_006F90F0(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str1))));
    if (idx != -1) {
        uint8_t* cfg2 = lift_field<uint8_t*>(self, 0xAC) + 4;
        uint32_t valName = ext_00726AA0(cfg2, 0x00AAD728u, 0x00B5D2C0u);
        ext_006B9D80(str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(valName)));

        if (!ext_006B9950(str2)) {
            ext_006D57D0(str3, reinterpret_cast<const char*>(0x00AA8704u),
                         reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str2))));
            uint32_t found = ext_00736C90(self, static_cast<uint32_t>(ext_006E7460(str3)));
            if (found != 0) {
                ext_006F8AF0(rec);
                ext_006F8FB0(target, idx, rec);
                *reinterpret_cast<uint32_t*>(rec + 0) = found;

                static constexpr uint32_t kFlagKeys[5] = {
                    0x00AAD7D0u,
                    0x00AAD7C8u,
                    0x00AAD7C0u,
                    0x00AAD7ACu,
                    0x00AAD798u,
                };
                for (int i = 0; i < 5; ++i) {
                    uint8_t* cfgFlag = lift_field<uint8_t*>(self, 0xAC) + 4;
                    uint32_t res = ext_00726B40(cfgFlag, kFlagKeys[i], rec[4 + i]);
                    rec[4 + i] = (res != 0) ? 1 : 0;
                }

                ext_006F8F30(target, idx,
                             *reinterpret_cast<int32_t*>(rec + 0),
                             *reinterpret_cast<int32_t*>(rec + 4),
                             *reinterpret_cast<int32_t*>(rec + 8));
            }
            ext_006B9D70(str3);
        }
        ext_006B9D70(str2);
    }

    ext_006B9D70(str1);
}
} // namespace lift_007348E0

// [0x00736CB0]
namespace lift_00736CB0 {
// @name loadObjectFromReader_00736CB0
// @class FbxImporter
// @summary Loads and initializes a target object's properties, transforms, and child state from reader/config subobjects at +0xAC and +0xB4.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4


extern bool __thiscall ext_00736EA0(void* self, void* target); // FbxImporter::applySerializedProperties
extern bool __thiscall ext_00737050(void* self, void* target); // FbxImporter::classifyKeyIntoState_00737050
extern bool __thiscall ext_00737A70(void* self, void* target); // FbxImporter::readMappingsAndVectors
extern bool __thiscall ext_00736E20(void* self, void* target); // FbxImporter::readStringList_00736E20
extern void __thiscall ext_00737BE0(void* self, void* target); // FbxImporter::loadObjectNode_00737BE0
extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern uint8_t __thiscall ext_00738B90(void* self, void* target); // FbxImporter::loadAndSyncProperties_00738B90
extern void __thiscall ext_00737120(void* self, void* target); // FbxImporter::loadFromConfig_00737120
extern uint8_t __thiscall ext_0072CF10(void* self, int index); // GetByte1A9Checked
extern void __thiscall ext_007385E0(void* self, void* target); // loadVec3EntriesFromSubobject
extern uint8_t __thiscall ext_00737000(void* self, void* target); // FbxImporter::LoadBoolAndIntFromConfig
extern uint8_t __thiscall ext_00738B10(void* self, void* target); // FbxImporter::processNodes
extern void __thiscall ext_00742ED0(void* self, void* target); // FbxImporter::applyNodeTransforms_00742ED0
extern void __thiscall ext_00742E60(void* self, void* target); // FbxImporter::forEachItemInheritedInsert_00742E60
extern void* __thiscall ext_006C30A0(void* self); // getTypedChildIf456
extern int32_t __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void __thiscall ext_0070D8A0(void* self, uint32_t arg); // FbxImporter::invokeForEachIndex_0070D8A0

extern bool __thiscall fn_00736CB0(void* self, void* target) {
    ext_00736EA0(self, target);
    ext_00737050(self, target);
    ext_00737A70(self, target);
    ext_00736E20(self, target);
    ext_00737BE0(self, target);

    void* reader = lift_field<void*>(self, 0xAC);
    if (ext_0079D6D0(reader) == 0) {
        ext_00738B90(self, target);
    } else {
        ext_00737120(self, target);
        void* flagsObj = lift_field<void*>(self, 0xB4);
        if (ext_0072CF10(flagsObj, 10) != 0) {
            ext_007385E0(self, target);
        }
    }

    ext_00737000(self, target);
    ext_00738B10(self, target);

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC)) != 0) {
        ext_00742ED0(self, target);
    }

    ext_00742E60(self, target);

    if (ext_006C30A0(target) != nullptr && ext_0079D6D0(lift_field<void*>(self, 0xAC)) != 0) {
        uint32_t val = static_cast<uint32_t>(ext_006DC460(target));
        void* child = ext_006C30A0(target);
        ext_0070D8A0(child, val);
    }

    return true;
}
} // namespace lift_00736CB0

// [0x00734770]
namespace lift_00734770 {
extern uint8_t mem_00B5D2C0;
extern uint8_t mem_00AAD728;
extern uint8_t mem_00AA8704;
extern uint8_t mem_00AAD720;

extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006F8A70(void* self); // InitMemberAndSelf
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern uint32_t __thiscall ext_00736C90(void* self, uint32_t key); // FbxImporter::FindInEmbeddedSortedArray
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern uint8_t __thiscall ext_006F8E50(void* self, int32_t idx, const void* src); // FbxImporter::setSlot_006F8E50

// @name resolveAndSetSlot_00734770
// @class FbxImporter
// @summary Resolves two keys from this+0xAC, looks up an entry in this+0xB8, and sets slot idx on arg1.
// @field Unknown +0xAC void* field_0xAC
extern void __thiscall fn_00734770(void* self, void* arg1, int32_t arg2) {
    uint8_t local_04[0x4c];
    uint8_t local_50[0x50];

    ext_006B9D10(local_04);
    ext_006F8A70(local_50);

    uint8_t* obj_ac = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC);
    uint32_t key1 = ext_00726AA0(obj_ac + 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD728)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0)));
    ext_006B9EC0(local_04, reinterpret_cast<const char*>(static_cast<uintptr_t>(key1)));

    if (!ext_006B9950(local_04)) {
        int32_t s1 = ext_006E7460(local_04);
        uint8_t local_a0[0x48];
        ext_006D57D0(local_a0, reinterpret_cast<const char*>(&mem_00AA8704), reinterpret_cast<const char*>(static_cast<uintptr_t>(s1)));
        int32_t s2 = ext_006E7460(local_a0);
        uint32_t found = ext_00736C90(self, static_cast<uint32_t>(s2));
        *reinterpret_cast<uint32_t*>(local_50) = found;
        ext_006B9D70(local_a0);
    }

    obj_ac = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xAC);
    uint32_t key2 = ext_00726AA0(obj_ac + 4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD720)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0)));
    ext_006B9EC0(local_04, reinterpret_cast<const char*>(static_cast<uintptr_t>(key2)));

    if (!ext_006B9950(local_04)) {
        ext_006B9E60(local_50 + 4, local_04);
    }

    if (*reinterpret_cast<uint32_t*>(local_50) != 0 || !ext_006B9950(local_50 + 4)) {
        ext_006F8E50(arg1, arg2, local_50);
    }

    ext_006B9D70(local_50 + 4);
    ext_006B9D70(local_04);
}
} // namespace lift_00734770

// [0x00734B50]
namespace lift_00734B50 {
// @name FbxImporter::setSlotFromConfig_00734B50
// @class FbxImporter
// @summary Looks up a slot index and target key from config and sets the slot in target to 1 if found.
// @field Unknown +0xAC void* field_0xAC


extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern int32_t __cdecl ext_006F90F0(const char* s); // findStringIndex
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern uint32_t __thiscall ext_00736C90(void* self, uint32_t key); // FbxImporter::FindInEmbeddedSortedArray
extern uint8_t __thiscall ext_006F8FF0(void* self, int32_t a1, int32_t a2, int32_t a3); // FbxImporter::setSlot_006F8FF0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

void __thiscall fn_00734B50(void* self, void* target) {
    uint8_t str1[0x4C];
    uint8_t str2[0x4C];
    uint8_t str3[0x4C];

    uint8_t* cfg = lift_field<uint8_t*>(self, 0xAC) + 4;
    uint32_t slotName = ext_00726AA0(cfg, 0x00AAD720u, 0x00AAD7D8u);
    ext_006B9D80(str1, reinterpret_cast<const char*>(static_cast<uintptr_t>(slotName)));

    int32_t idx = ext_006F90F0(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str1))));
    if (idx != -1) {
        uint8_t* cfg2 = lift_field<uint8_t*>(self, 0xAC) + 4;
        uint32_t valName = ext_00726AA0(cfg2, 0x00AAD728u, 0x00B5D2C0u);
        ext_006B9D80(str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(valName)));

        if (!ext_006B9950(str2)) {
            ext_006D57D0(str3, reinterpret_cast<const char*>(0x00AA8704u),
                         reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(str2))));
            uint32_t found = ext_00736C90(self, static_cast<uint32_t>(ext_006E7460(str3)));
            if (found != 0) {
                ext_006F8FF0(target, idx, static_cast<int32_t>(found), 1);
            }
            ext_006B9D70(str3);
        }
        ext_006B9D70(str2);
    }
    ext_006B9D70(str1);
}
} // namespace lift_00734B50

// [0x007338E0]
namespace lift_007338E0 {
// @name FbxImporter::readTransformEntry_007338E0
// @class FbxImporter
// @summary Reads a transform entry's name, parent/target, and 9 transform doubles from the stream at +0xAC and stores it via setEntry_006F75B0.
// @field Unknown +0xAC void* field_0xac

extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006EA6D0(void* self); // Init
extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern uint32_t __thiscall ext_00736C90(void* self, uint32_t key); // FbxImporter::FindInEmbeddedSortedArray
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern double __thiscall ext_00726C20(void* self, uint32_t key, double dflt); // FbxWriter::readDoubleOrDefault_00726C20
extern uint32_t __thiscall ext_006D23F0(void* self, uint32_t index); // GetAddressAt8
extern void __thiscall ext_006F75B0(void* self, int32_t index, void* entry, uint32_t flag); // FbxImporter::setEntry_006F75B0
extern void __thiscall ext_006D80A0(void* self); // noop

static void readVec3FromStream(void* stream, void* vec, const uint32_t keys[3], double dflt) {
    for (uint32_t i = 0; i < 3; ++i) {
        double val = ext_00726C20(stream, keys[i], dflt);
        uint32_t dstAddr = ext_006D23F0(vec, i);
        *reinterpret_cast<double*>(static_cast<uintptr_t>(dstAddr)) = val;
    }
}

extern void __thiscall fn_007338E0(void* self, void* obj, int32_t index) {
    uint8_t str0[0x4C];
    uint8_t entry[0xB8];
    uint8_t tmpStr[0x4C];

    ext_006B9D10(str0);
    ext_006EA6D0(entry);

    void* streamObj = lift_field<void*>(self, 0xAC);
    if (ext_0079D6D0(streamObj) != 0) {
        void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        uint32_t key1 = ext_00726AA0(stream, 0x00AAD728u, 0x00B5D2C0u);
        ext_006B9EC0(str0, reinterpret_cast<const char*>(static_cast<uintptr_t>(key1)));
        if (ext_006B9950(str0) == 0) {
            int32_t s = ext_006E7460(str0);
            ext_006D57D0(tmpStr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA8704u)), reinterpret_cast<const char*>(static_cast<uintptr_t>(s)));
            int32_t tmpVal = ext_006E7460(tmpStr);
            lift_field<uint32_t>(entry, 0x00) = ext_00736C90(self, static_cast<uint32_t>(tmpVal));
            ext_006B9D70(tmpStr);
        }
    }

    void* stream = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    uint32_t key2 = ext_00726AA0(stream, 0x00AAD720u, 0x00B5D2C0u);
    ext_006B9EC0(str0, reinterpret_cast<const char*>(static_cast<uintptr_t>(key2)));
    if (ext_006B9950(str0) == 0) {
        ext_006B9E60(entry + 0x04, str0);
    }

    static const uint32_t keys0[3] = { 0x00AAD714u, 0x00AAD708u, 0x00AAD6FCu };
    static const uint32_t keys1[3] = { 0x00AAD6F0u, 0x00AAD6E4u, 0x00AAD6D8u };
    static const uint32_t keys2[3] = { 0x00AAD6CCu, 0x00AAD6C0u, 0x00AAD6B4u };

    readVec3FromStream(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4, entry + 0x50, keys0, 0.0);
    readVec3FromStream(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4, entry + 0x70, keys1, 0.0);
    readVec3FromStream(reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4, entry + 0x90, keys2, 1.0);

    ext_006F75B0(obj, index, entry, 1);

    ext_006D80A0(entry + 0x90);
    ext_006D80A0(entry + 0x70);
    ext_006D80A0(entry + 0x50);
    ext_006B9D70(entry + 0x04);
    ext_006B9D70(str0);
}
} // namespace lift_007338E0

// [0x00734C90]
namespace lift_00734C90 {
// @name FbxImporter::readScene_00734C90
// @class FbxImporter
// @summary Reads entries from the +0xAC reader subobject, importing FBX scenes or creating objects in the destination container.
// @field Unknown +0xAC void* field_0xAC

void* __thiscall ext_006B9D10(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
int32_t __thiscall ext_006BA660(const void* self, const char* other);
int32_t __fastcall ext_006E7460(void* self);
int32_t __thiscall ext_006BC630(void* self, int32_t arg1);
void* __thiscall ext_006BC610(void* self, int32_t index);
uint8_t __thiscall ext_00734EE0(void* self, void* arg1);
void __thiscall ext_006BC6F0(void* self, int32_t index);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);
void* __thiscall ext_006D3A60(void* self, void* arg1, void* arg2);
bool __thiscall ext_00735140(void* self, void* dstContainer, uint8_t flagOverride);
bool __thiscall ext_006BC760(void* self, int32_t value);
void __thiscall ext_006B9D70(void* self);

bool __thiscall fn_00734C90(void* self, void* dst) {
    uint8_t str1[0x4C]{};
    uint8_t str2[0x4C]{};
    ext_006B9D10(str1);
    ext_006B9D10(str2);

    auto reader = [&]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    bool result = true;
    while (ext_00726770(reader(), 0x00AAD3FC)) {
        const char* name = ext_00726A40(reader());
        ext_006B9EC0(str1, name);

        if (ext_00726860(reader())) {
            uint32_t val = ext_00726AA0(reader(), 0x00AA8E24, 0x00B5D2C0);
            ext_006B9EC0(str2, reinterpret_cast<const char*>(static_cast<uintptr_t>(val)));

            if (ext_006BA660(str2, reinterpret_cast<const char*>(0x00AAD3EC)) == 0) {
                if (ext_00726770(reader(), 0x00AAD7E0)) {
                    if (ext_00726860(reader())) {
                        int32_t str1Val = ext_006E7460(str1);
                        int32_t idx = ext_006BC630(dst, str1Val);
                        if (idx != -1) {
                            void* elem = ext_006BC610(dst, idx);
                            if (!ext_00734EE0(self, elem)) {
                                ext_006BC6F0(dst, idx);
                            }
                        }
                        ext_007268D0(reader());
                    }
                    ext_00726840(reader());
                }
                ext_007268D0(reader());
            } else {
                bool isMatch = (ext_006BA660(str2, reinterpret_cast<const char*>(0x00AAD100)) == 0);
                if (isMatch || ext_006BA660(str2, reinterpret_cast<const char*>(0x00AAD0F4)) == 0) {
                    uint8_t flag = (ext_006BA660(str2, reinterpret_cast<const char*>(0x00AAD100)) == 0) ? 1 : 0;
                    int32_t str1Val = ext_006E7460(str1);
                    void* container = *reinterpret_cast<void**>(dst);
                    void* item = ext_006D3A60(
                        container,
                        reinterpret_cast<void*>(static_cast<intptr_t>(str1Val)),
                        reinterpret_cast<void*>(static_cast<uintptr_t>(flag)));
                    if (item != nullptr) {
                        if (!ext_00735140(self, item, flag)) {
                            container = *reinterpret_cast<void**>(dst);
                            using ReleaseFn = void(__thiscall*)(void*, void*);
                            (*reinterpret_cast<ReleaseFn**>(container))[0x90 / 4](container, item);
                        } else {
                            ext_006BC760(dst, static_cast<int32_t>(reinterpret_cast<intptr_t>(item)));
                        }
                    }
                    result = false;
                }
                ext_007268D0(reader());
            }
        }
        ext_00726840(reader());
    }

    ext_006B9D70(str2);
    ext_006B9D70(str1);
    return result;
}
} // namespace lift_00734C90

// [0x0073A260] sub_0073A260 (288 bytes)
namespace lift_0073A260 {
struct Unknown;

extern uint8_t __thiscall ext_0072CF10(void* self, int index); // GetByte1A9Checked
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __thiscall ext_006D3880(void* self); // Class_0073xxxx::allocAndInsert_006D3880
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern bool __thiscall ext_007415F0(void* self, void* obj, void* arg1); // Class_0073xxxx::accumulateIndexedVec3Samples_007415F0
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern int32_t __thiscall ext_0070D0B0(void* self, void* obj, int32_t name); // Class_0073xxxx::registerItem_0070D0B0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern int mem_00AABEBC;

// @name Class_0073xxxx::processIndexedVec3Entries_0073A260
// @class Class_0073xxxx
// @summary Checks byte flag 5 on field_0xB4 and processes entries for key 0x00AABEBC from the subobject at field_0xAC+4, accumulating vec3 samples and registering or removing each allocated item.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB4 void* field_0xB4
bool __thiscall fn_0073A260(void* self, void* arg1) {
    void* fieldB4 = lift_field<void*>(self, 0xB4);
    if (ext_0072CF10(fieldB4, 5) == 0) {
        return true;
    }

    const uint32_t kKey = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AABEBC));
    auto subobj = [self]() -> void* {
        return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (!ext_00726770(subobj(), kKey)) {
        return true;
    }

    auto removeEntry = [self](void* entry) {
        void* owner = lift_field<void*>(self, 0x4);
        void** vtable = *reinterpret_cast<void***>(owner);
        using RemoveFn = void(__thiscall*)(void*, void*);
        auto fn = reinterpret_cast<RemoveFn>(vtable[0x84 / sizeof(void*)]);
        fn(owner, entry);
    };

    do {
        void* entry = ext_006D3880(lift_field<void*>(self, 0x4));
        const char* str = ext_00726A40(subobj());
        uint8_t localStr[0x40]{};
        ext_006B9D80(localStr, str);

        if (ext_007415F0(self, entry, arg1)) {
            int32_t strVal = ext_006E7460(localStr);
            if (ext_0070D0B0(arg1, entry, strVal) == -1) {
                removeEntry(entry);
            }
        } else {
            removeEntry(entry);
        }

        ext_00726840(subobj());
        ext_006B9D70(localStr);
    } while (ext_00726770(subobj(), kKey));

    return true;
}
} // namespace lift_0073A260

// [0x00730670]
namespace lift_00730670 {
// @name FbxImporter::loadItems
// @class FbxImporter
// @summary Loads items from the +0xAC reader subobject into +0xB8 and initializes them via +0x04, updating progress on +0xB0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xB8 uint8_t[1] field_0xB8


void* __thiscall ext_006B9D10(void* self);
int32_t __thiscall ext_007266C0(void* self, uint32_t key);
bool __thiscall ext_00726770(void* self, uint32_t key);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006D3560(void* self, void* arg1);
void* __thiscall ext_006BADB0(void* self);
void __thiscall ext_00782D90(void* self, const char* key, uint32_t value);
bool __thiscall ext_00726860(void* self);
bool __thiscall ext_00736CB0(void* self, void* target);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_0079C220(void* self, void* arg1, void* arg2);
void __thiscall ext_00726840(void* self);
uint32_t ext_0079D7A0(void);
void __thiscall ext_006B9D70(void* self);

extern double mem_009334D8; // 100

extern bool __thiscall fn_00730670(void* self) {
    uint8_t str1[0x4C];
    uint8_t str2[0x4C];
    ext_006B9D10(str1);
    ext_006B9D10(str2);

    void* reader = lift_field<void*>(self, 0xAC);
    int32_t count = ext_007266C0(static_cast<uint8_t*>(reader) + 4, 0x00AAD264u);

    void* progress = lift_field<void*>(self, 0xB0);
    using ProgressFn = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, float);
    auto progress_vtable = *reinterpret_cast<uintptr_t**>(progress);
    reinterpret_cast<ProgressFn>(progress_vtable[0x08 / sizeof(uintptr_t)])(
        progress, 0, 0x00AAD418u, 0, 0.0f);

    if (count > 0) {
        double count_d = static_cast<double>(count);
        for (int32_t i = 0; i < count; ++i) {
            void* cur_progress = lift_field<void*>(self, 0xB0);
            auto cur_progress_vt = *reinterpret_cast<uintptr_t**>(cur_progress);
            float pct = static_cast<float>((static_cast<double>(i) * mem_009334D8) / count_d);
            reinterpret_cast<ProgressFn>(cur_progress_vt[0x08 / sizeof(uintptr_t)])(
                cur_progress, 0, 0, 0, pct);

            void* r = lift_field<void*>(self, 0xAC);
            if (ext_00726770(static_cast<uint8_t*>(r) + 4, 0x00AAD264u)) {
                r = lift_field<void*>(self, 0xAC);
                const char* name = ext_00726A40(static_cast<uint8_t*>(r) + 4);
                ext_006B9EC0(str1, name);
                int32_t key = ext_006E7460(str1);

                void* mgr = lift_field<void*>(self, 0x04);
                void* item = ext_006D3560(mgr, reinterpret_cast<void*>(static_cast<uintptr_t>(key)));
                void* adj = ext_006BADB0(item);
                ext_00782D90(static_cast<uint8_t*>(self) + 0xB8,
                             static_cast<const char*>(adj),
                             static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)));

                r = lift_field<void*>(self, 0xAC);
                if (ext_00726860(static_cast<uint8_t*>(r) + 4)) {
                    ext_00736CB0(self, item);
                    r = lift_field<void*>(self, 0xAC);
                    ext_007268D0(static_cast<uint8_t*>(r) + 4);

                    using GetSubFn = void*(__thiscall*)(void*);
                    auto item_vt = *reinterpret_cast<uintptr_t**>(item);
                    void* sub = reinterpret_cast<GetSubFn>(item_vt[0x0C / sizeof(uintptr_t)])(item);

                    using SubActionFn = void*(__thiscall*)(void*, uint32_t, uint32_t);
                    auto sub_vt = *reinterpret_cast<uintptr_t**>(sub);
                    void* sub_res = reinterpret_cast<SubActionFn>(sub_vt[0])(sub, 0, 0);

                    void* adj2 = ext_006BADB0(item);
                    ext_0079C220(lift_field<void*>(self, 0xAC), adj2, sub_res);
                }

                r = lift_field<void*>(self, 0xAC);
                ext_00726840(static_cast<uint8_t*>(r) + 4);
            }
        }
    }

    void* singleton = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0079D7A0()));
    using SingletonFn = void(__thiscall*)(void*, uint32_t, uint32_t);
    auto singleton_vt = *reinterpret_cast<uintptr_t**>(singleton);
    reinterpret_cast<SingletonFn>(singleton_vt[0x64 / sizeof(uintptr_t)])(singleton, 0, 0);

    ext_006B9D70(str2);
    ext_006B9D70(str1);
    return true;
}
} // namespace lift_00730670

// [0x00733FE0]
namespace lift_00733FE0 {
// @name FbxImporter::loadFromConfig_00733FE0
// @class FbxImporter
// @summary Loads type, lock flags, body part slots, and effector links from config into target.
// @field Unknown +0xAC void* configObject


    int32_t __thiscall ext_006B99C0(void* self);
    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    void __thiscall ext_006FC9A0(void* self, uint32_t value);
    uint8_t __thiscall ext_006F8E20(void* self);
    void __thiscall ext_006F8E10(void* self, uint8_t value);
    uint8_t __thiscall ext_006F8E40(void* self);
    void __thiscall ext_006F8E30(void* self, uint8_t value);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    bool __thiscall ext_00726860(void* self);
    void __thiscall ext_00734770(void* self, void* arg1, int32_t arg2);
    void __thiscall ext_007268D0(void* self);
    void __thiscall ext_00726840(void* self);
    void __thiscall ext_00734530(void* self, void* arg1, uint32_t arg2);
    void __thiscall ext_007348E0(void* self, void* target);
    void __thiscall ext_00734B50(void* self, void* target);

    extern uint32_t mem_00AAD790;
    extern uint32_t mem_00AAD690;
    extern uint32_t mem_00AAD684;
    extern uint32_t mem_00AAD64C;
    extern uint32_t mem_00AAD60C;
    extern uint32_t mem_00AAD600;
    extern uint32_t mem_00AAD5F8;
    extern uint32_t mem_00AAD5F0;
    extern uint32_t mem_00AAD5E8;
    extern uint32_t mem_00AAD5E0;
    extern uint32_t mem_00AAD5D4;
    extern uint32_t mem_00AAD5C8;
    extern uint32_t mem_00AAD5BC;
    extern uint32_t mem_00AAD5B0;
    extern uint32_t mem_00AAD784;
    extern uint32_t mem_00AAD6AC;
    extern uint32_t mem_00AAD774;

static inline void* get_cfg(void* self) {
    return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

static void process_links(void* self, void* target, uint32_t sectionKey, void (__thiscall *handler)(void*, void*)) {
    if (ext_00726770(get_cfg(self), sectionKey)) {
        if (ext_00726860(get_cfg(self))) {
            while (ext_00726770(get_cfg(self), mem_00AAD6AC)) {
                if (ext_00726860(get_cfg(self))) {
                    handler(self, target);
                    ext_007268D0(get_cfg(self));
                }
                ext_00726840(get_cfg(self));
            }
            ext_007268D0(get_cfg(self));
        }
        ext_00726840(get_cfg(self));
    }
}

void __thiscall fn_00733FE0(void* self, void* target) {
    uint32_t typeVal = ext_00726B40(get_cfg(self), mem_00AAD790, static_cast<uint32_t>(ext_006B99C0(target)));
    ext_006FC9A0(target, typeVal);

    uint32_t lockXform = ext_00726B40(get_cfg(self), mem_00AAD690, static_cast<uint32_t>(ext_006F8E20(target)));
    ext_006F8E10(target, lockXform != 0 ? 1 : 0);

    uint32_t lockPick = ext_00726B40(get_cfg(self), mem_00AAD684, static_cast<uint32_t>(ext_006F8E40(target)));
    ext_006F8E30(target, lockPick != 0 ? 1 : 0);

    if (ext_00726770(get_cfg(self), mem_00AAD64C)) {
        if (ext_00726860(get_cfg(self))) {
            ext_00734770(self, target, 0x43);
            ext_007268D0(get_cfg(self));
        }
        ext_00726840(get_cfg(self));
    }

    struct SlotEntry {
        uint32_t key;
        uint32_t index;
    };
    const SlotEntry slots[] = {
        { mem_00AAD60C, 0x0 },
        { mem_00AAD600, 0x1 },
        { mem_00AAD5F8, 0x2 },
        { mem_00AAD5F0, 0x9 },
        { mem_00AAD5E8, 0x3 },
        { mem_00AAD5E0, 0x4 },
        { mem_00AAD5D4, 0x5 },
        { mem_00AAD5C8, 0x6 },
        { mem_00AAD5BC, 0xA },
        { mem_00AAD5B0, 0xB },
    };

    for (const auto& slot : slots) {
        if (ext_00726770(get_cfg(self), slot.key)) {
            if (ext_00726860(get_cfg(self))) {
                ext_00734530(self, target, slot.index);
                ext_007268D0(get_cfg(self));
            }
            ext_00726840(get_cfg(self));
        }
    }

    process_links(self, target, mem_00AAD784, ext_007348E0);
    process_links(self, target, mem_00AAD774, ext_00734B50);
}
} // namespace lift_00733FE0

// [0x0073D4B0]
namespace lift_0073D4B0 {
// @name FbxImporter::loadSerializedData_0073D4B0
// @class FbxImporter
// @summary Dispatches deserialization of geometry, attributes, or nodes from the +0xAC subobject into target depending on flag 0xF88.
// @field Unknown +0xAC void* field_0xAC


extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern bool __thiscall ext_0073C2A0(void* self, void* out); // FbxImporter::fillTripleDoubleRows_0073C2A0
extern bool __thiscall ext_0073C5C0(void* self, void* target); // FbxImporter::readIndexedEntriesToTarget
extern uint8_t __thiscall ext_0079D6D0(const void* self); // getFlag0xF88
extern bool __thiscall ext_0073C360(void* self, void* target); // FbxImporter::fillNormalsTriples_0073C360
extern bool __thiscall ext_0073C680(void* self, void* target); // FbxImporter::loadArrayData_0073C680
extern bool __thiscall ext_0073D110(void* self, void* target); // loadColorAndIndexBuffers
extern bool __thiscall ext_00738C70(void* self, void* arg); // Class_0073xxxx::InitSubsystems
extern uint8_t __thiscall ext_0073C420(void* self, void* target); // FbxImporter::configureChildModes_0073C420
extern bool __thiscall ext_0073C830(void* self, void* target); // FbxImporter::loadIndexedData_0073C830
extern bool __thiscall ext_0073C9F0(void* self, void* target); // FbxImporter::ensureChildAndSyncEntries_0073C9F0
extern bool __thiscall ext_0073CF30(void* self, void* dst); // readSerializedFields
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint8_t __thiscall ext_0073CB50(void* self, void* target); // FbxImporter::configureChildModeFromKeys_0073CB50
extern bool __thiscall ext_0073CD30(void* self, void* target); // FbxImporter::fillPairArrayFromSource_0073CD30
extern bool __thiscall ext_0073CE30(void* self, void* arg1); // populateIndexArrayFromSubobject
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_00742970(void* self, void* arg1); // FbxImporter::PopulateSubObjectArrays
extern void __thiscall ext_00738CB0(void* self, void* target); // FbxImporter::loadAttributes_00738CB0
extern uint8_t __thiscall ext_0073A1D0(void* self, void* arg); // Class_0073xxxx::loadAndRegisterNodes_0073A1D0
extern bool __thiscall ext_0073A260(void* self, void* arg1); // Class_0073xxxx::processIndexedVec3Entries_0073A260

bool __thiscall fn_0073D4B0(void* self, void* target) {
    void* field_0xAC = lift_field<void*>(self, 0xAC);
    void* subobj4 = static_cast<uint8_t*>(field_0xAC) + 4;

    int32_t version = static_cast<int32_t>(ext_00726B40(subobj4, 0x00AAE104u, 0u));

    ext_0073C2A0(self, target);
    ext_0073C5C0(self, target);

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC)) != 0) {
        ext_0073C360(self, target);
        ext_0073C680(self, target);
        ext_0073D110(self, target);
        ext_00738C70(self, target);
        ext_0073C420(self, target);
        ext_0073C830(self, target);
        ext_0073C9F0(self, target);
        ext_0073CF30(self, target);

        bool hasRefreshed = false;
        bool shouldReplace = false;
        void* subobj4_b = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        if (ext_00726770(subobj4_b, 0x00AAE0F4u)) {
            hasRefreshed = true;
            void* subobj4_c = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            if (ext_00726860(subobj4_c)) {
                shouldReplace = true;
            }
        }

        ext_0073CB50(self, target);
        ext_0073CD30(self, target);
        ext_0073CE30(self, target);

        if (shouldReplace) {
            void* subobj4_d = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_007268D0(subobj4_d);
        }
        if (hasRefreshed) {
            void* subobj4_e = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_00726840(subobj4_e);
        }
        if (version <= 0x7B) {
            ext_00742970(self, target);
        }
        return true;
    }

    ext_00738CB0(self, target);
    ext_0073A1D0(self, target);
    ext_0073A260(self, target);
    return true;
}
} // namespace lift_0073D4B0

// [0x0073DCD0]
namespace lift_0073DCD0 {
// @name FbxImporter::loadSceneOrNode_0073DCD0
// @class FbxImporter
// @summary Loads scene/node properties, parameters, and 3D point entries from the +0xAC subobject into the target object, then dispatches to either subsystem init or attribute/node loaders.
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0x1C8 int32_t field_0x1C8


    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    int32_t __thiscall ext_0073E0D0(void* self, void* arg);
    void __thiscall ext_00726840(void* self);
    int32_t __thiscall ext_00726AE0(void* self);
    void __thiscall ext_006D7C40(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
    void __thiscall ext_006D7C80(void* self, uint32_t a1, uint32_t a2);
    void __thiscall ext_006D7CA0(void* self, uint8_t a, uint8_t b);
    void __thiscall ext_006D7CC0(void* self, uint8_t a, uint8_t b);
    void __thiscall ext_006D7CE0(void* self, uint8_t a, uint8_t b);
    int32_t __thiscall ext_006D7A90(void* self);
    int32_t __thiscall ext_006DEEC0(void* self);
    double __thiscall ext_00726BE0(void* self);
    uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index);
    uint8_t __thiscall ext_0079D6D0(const void* self);
    void __thiscall ext_007097B0(void* self, void* arg);
    bool __thiscall ext_00738C70(void* self, void* arg);
    void __thiscall ext_00738CB0(void* self, void* arg);
    uint8_t __thiscall ext_0073A1D0(void* self, void* arg);
    bool __thiscall ext_0073A260(void* self, void* arg);

static inline void* getSub4(void* self) {
    return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

bool __thiscall fn_0073DCD0(void* self, void* target) {
    int32_t v1 = 4;
    int32_t v2 = 4;

    ext_00726B40(getSub4(self), 0x00AAE350, 0x64);

    if (ext_00726770(getSub4(self), 0x00AAE344)) {
        v1 = ext_0073E0D0(self, target);
        v2 = ext_0073E0D0(self, target);
        ext_00726840(getSub4(self));
    }

    if (ext_00726770(getSub4(self), 0x00AAE2AC)) {
        uint32_t a = static_cast<uint32_t>(ext_00726AE0(getSub4(self)));
        uint32_t b = static_cast<uint32_t>(ext_00726AE0(getSub4(self)));
        ext_00726840(getSub4(self));
        ext_006D7C40(target, a, static_cast<uint32_t>(v1), b, static_cast<uint32_t>(v2));
    }

    if (ext_00726770(getSub4(self), 0x00AAE2C0)) {
        lift_field<int32_t>(target, 0x1C8) = ext_00726AE0(getSub4(self));
        uint32_t x = static_cast<uint32_t>(ext_00726AE0(getSub4(self)));
        uint32_t y = static_cast<uint32_t>(ext_00726AE0(getSub4(self)));
        ext_00726840(getSub4(self));
        ext_006D7C80(target, x, y);
    }

    if (ext_00726770(getSub4(self), 0x00AAE2B8)) {
        uint32_t x = static_cast<uint32_t>(ext_00726AE0(getSub4(self)));
        uint32_t y = static_cast<uint32_t>(ext_00726AE0(getSub4(self)));
        ext_00726840(getSub4(self));
        ext_006D7C80(target, x, y);
    }

    if (ext_00726770(getSub4(self), 0x00AAE300)) {
        uint8_t b1 = ext_00726AE0(getSub4(self)) != 0 ? 1 : 0;
        uint8_t b2 = ext_00726AE0(getSub4(self)) != 0 ? 1 : 0;
        ext_00726840(getSub4(self));
        ext_006D7CA0(target, b1, b2);
    }

    if (ext_00726770(getSub4(self), 0x00AAE33C)) {
        uint8_t b1 = ext_00726AE0(getSub4(self)) != 0 ? 1 : 0;
        uint8_t b2 = ext_00726AE0(getSub4(self)) != 0 ? 1 : 0;
        ext_00726840(getSub4(self));
        ext_006D7CC0(target, b1, b2);
    }

    if (ext_00726770(getSub4(self), 0x00AAE334)) {
        uint8_t b1 = ext_00726AE0(getSub4(self)) != 0 ? 1 : 0;
        uint8_t b2 = ext_00726AE0(getSub4(self)) != 0 ? 1 : 0;
        ext_00726840(getSub4(self));
        ext_006D7CE0(target, b1, b2);
    }

    if (ext_00726770(getSub4(self), 0x00AAE2A4)) {
        int32_t count = ext_006D7A90(target);
        for (int32_t i = 0, offset = 0; i < count; ++i, offset += 0x20) {
            uint32_t base = static_cast<uint32_t>(ext_006DEEC0(target)) + static_cast<uint32_t>(offset);
            double d0 = ext_00726BE0(getSub4(self));
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 0))) = d0;
            double d1 = ext_00726BE0(getSub4(self));
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 1))) = d1;
            double d2 = ext_00726BE0(getSub4(self));
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 2))) = d2;
            *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 3))) = 1.0;
            count = ext_006D7A90(target);
        }
        ext_00726840(getSub4(self));
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC)) != 0) {
        ext_007097B0(self, target);
        ext_00738C70(self, target);
        return true;
    }

    ext_00738CB0(self, target);
    ext_0073A1D0(self, target);
    ext_0073A260(self, target);
    return true;
}
} // namespace lift_0073DCD0

// [0x0073D5F0]
namespace lift_0073D5F0 {
// @name FbxImporter::loadSerializedData_0073D5F0
// @class FbxImporter
// @summary Deserializes table/grid dimensions, mode flags, 4-double cells, and row/column arrays from the +0xAC subobject into target, then runs post-load initialization.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xAC void* field_0xAC
// @field Target +0x1B0 int32_t field_0x1B0
// @field Target +0x1B4 int32_t field_0x1B4
// @field Target +0x1D8 uint32_t field_0x1D8

extern uint32_t mem_009251D0;
extern double mem_0098F3E0; // 1e-05

uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
bool __thiscall ext_00726770(void* self, uint32_t key);
int32_t __thiscall ext_00726AE0(void* self);
void __thiscall ext_00726840(void* self);
void __thiscall ext_00717EA0(void* self, uint32_t a, uint32_t b);
const char* __thiscall ext_00726A40(void* self);
void* __fastcall ext_00728D30(void* self);
void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2);
void* __thiscall ext_006E7440(void* self, uint32_t index);
void __thiscall ext_006D7C80(void* self, uint32_t a, uint32_t b);
void __thiscall ext_00717EC0(void* self, uint32_t a, uint32_t val1, uint32_t b, uint32_t val2);
uint32_t __thiscall ext_00726900(void* self);
int32_t __fastcall ext_006DEEC0(void* self);
double __thiscall ext_00726BE0(void* self);
uint32_t __thiscall ext_006D23F0(uint32_t self, uint32_t index);
int32_t __fastcall ext_007180A0(void* self);
int32_t __fastcall ext_007180B0(void* self);
int32_t __fastcall ext_00718030(void* self);
int32_t __fastcall ext_00718010(void* self);
int32_t __fastcall ext_00718060(void* self);
int32_t __fastcall ext_00718020(void* self);
uint8_t __thiscall ext_0079D6D0(const void* self);
void __thiscall ext_007097B0(void* self, void* target);
bool __thiscall ext_00738C70(void* self, void* target);
void __thiscall ext_00738CB0(void* self, void* target);
uint8_t __thiscall ext_0073A1D0(void* self, void* target);
bool __thiscall ext_0073A260(void* self, void* target);

bool __thiscall fn_0073D5F0(void* self, void* target) {
    bool ok = true;
    void* ac = lift_field<void*>(self, 0xAC);
    void* ac4 = static_cast<uint8_t*>(ac) + 4;

    ext_00726B40(ac4, 0x00AAE328, 0);

    if (ext_00726770(ac4, 0x00AAE31C)) {
        uint32_t a = static_cast<uint32_t>(ext_00726AE0(ac4));
        uint32_t b = static_cast<uint32_t>(ext_00726AE0(ac4));
        ext_00726840(ac4);
        ext_00717EA0(target, a, b);
    }

    uint32_t val1 = 0;
    uint32_t val2 = 0;
    if (ext_00726770(ac4, 0x00AAE314)) {
        using stricmp_t = int(__cdecl*)(const char*, const char*);
        auto stricmp_fn = reinterpret_cast<stricmp_t>(static_cast<uintptr_t>(mem_009251D0));
        auto parseMode = [&](uint32_t& outVal) {
            const char* s = ext_00726A40(ac4);
            if (stricmp_fn(s, reinterpret_cast<const char*>(0x00AAE308)) == 0) {
                outVal = 0;
            } else if (stricmp_fn(s, reinterpret_cast<const char*>(0x00AAE300)) == 0) {
                outVal = 1;
            } else if (stricmp_fn(s, reinterpret_cast<const char*>(0x00AAE2F8)) == 0) {
                outVal = 2;
            } else {
                ext_006E7410(ext_00728D30(ac4), 10, 0x00AAE2D0);
                ext_006E7440(static_cast<uint8_t*>(self) + 8, 0);
                ok = false;
            }
        };
        parseMode(val1);
        parseMode(val2);
        ext_00726840(ac4);
    }

    if (ext_00726770(ac4, 0x00AAE2C0)) {
        lift_field<uint32_t>(target, 0x1D8) = static_cast<uint32_t>(ext_00726AE0(ac4));
        uint32_t a = static_cast<uint32_t>(ext_00726AE0(ac4));
        uint32_t b = static_cast<uint32_t>(ext_00726AE0(ac4));
        ext_006D7C80(target, a, b);
        ext_00726840(ac4);
    }

    if (ext_00726770(ac4, 0x00AAE2B8)) {
        uint32_t a = static_cast<uint32_t>(ext_00726AE0(ac4));
        uint32_t b = static_cast<uint32_t>(ext_00726AE0(ac4));
        ext_00726840(ac4);
        ext_006D7C80(target, a, b);
    }

    if (ext_00726770(ac4, 0x00AAE2AC)) {
        uint32_t a = static_cast<uint32_t>(ext_00726AE0(ac4));
        uint32_t b = static_cast<uint32_t>(ext_00726AE0(ac4));
        ext_00726840(ac4);
        ext_00717EC0(target, a, val1, b, val2);
    }

    if (ext_00726770(ac4, 0x00AAE2A4)) {
        int32_t count = lift_field<int32_t>(target, 0x1B4) * lift_field<int32_t>(target, 0x1B0);
        if (ext_00726900(ac4) != static_cast<uint32_t>(count * 4)) {
            ext_006E7410(ext_00728D30(ac4), 9, 0x00AAE26C);
            ext_006E7440(static_cast<uint8_t*>(self) + 8, 1);
            ok = false;
        } else if (count > 0) {
            for (int32_t i = 0; i < count; ++i) {
                uint32_t base = static_cast<uint32_t>(ext_006DEEC0(target)) + static_cast<uint32_t>(i * 0x20);
                for (uint32_t j = 0; j < 4; ++j) {
                    double d = ext_00726BE0(ac4);
                    *reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, j))) = d;
                }
                if (*reinterpret_cast<double*>(static_cast<uintptr_t>(ext_006D23F0(base, 3))) <= mem_0098F3E0) {
                    ext_006E7410(ext_00728D30(ac4), 10, 0x00AAE22C);
                    ext_006E7440(static_cast<uint8_t*>(self) + 8, 2);
                    ok = false;
                }
            }
        }
        ext_00726840(ac4);
    }

    auto readIntArray = [&](uint32_t key, int32_t count, int32_t* arr, uint32_t errStr, uint32_t errIdx) {
        if (ext_00726770(ac4, key)) {
            if (ext_00726900(ac4) != static_cast<uint32_t>(count)) {
                ext_006E7410(ext_00728D30(ac4), 9, errStr);
                ext_006E7440(static_cast<uint8_t*>(self) + 8, errIdx);
                ok = false;
            } else if (count > 0) {
                for (int32_t i = 0; i < count; ++i) {
                    arr[i] = ext_00726AE0(ac4);
                }
            }
            ext_00726840(ac4);
        }
    };

    readIntArray(0x00AAE21C, lift_field<int32_t>(target, 0x1B0),
                 reinterpret_cast<int32_t*>(static_cast<intptr_t>(ext_007180A0(target))),
                 0x00AAE1E4, 3);
    readIntArray(0x00AAE1D4, lift_field<int32_t>(target, 0x1B4),
                 reinterpret_cast<int32_t*>(static_cast<intptr_t>(ext_007180B0(target))),
                 0x00AAE19C, 4);

    auto readDoubleArray = [&](uint32_t key, int32_t count, double* arr, uint32_t errStr, uint32_t errIdx) {
        if (ext_00726770(ac4, key)) {
            if (ext_00726900(ac4) != static_cast<uint32_t>(count)) {
                ext_006E7410(ext_00728D30(ac4), 9, errStr);
                ext_006E7440(static_cast<uint8_t*>(self) + 8, errIdx);
                ok = false;
            } else if (count > 0) {
                for (int32_t i = 0; i < count; ++i) {
                    arr[i] = ext_00726BE0(ac4);
                }
            }
            ext_00726840(ac4);
        }
    };

    readDoubleArray(0x00AAE190, ext_00718030(target),
                    reinterpret_cast<double*>(static_cast<intptr_t>(ext_00718010(target))),
                    0x00AAE158, 5);
    readDoubleArray(0x00AAE14C, ext_00718060(target),
                    reinterpret_cast<double*>(static_cast<intptr_t>(ext_00718020(target))),
                    0x00AAE114, 6);

    if (ext_0079D6D0(ac) != 0) {
        ext_007097B0(self, target);
        ext_00738C70(self, target);
    } else {
        ext_00738CB0(self, target);
        ext_0073A1D0(self, target);
        ext_0073A260(self, target);
    }

    return ok;
}
} // namespace lift_0073D5F0

// [0x00730CE0]
namespace lift_00730CE0 {
// @name FbxImporter::importSceneItems_00730CE0
// @class FbxImporter
// @summary Imports scene items across four keyed categories, updating progress and processing curves.
// @field Unknown +0xac void* field_0xac
// @field Unknown +0xb0 void* progressObj
// @field Unknown +0xb4 void* field_0xb4


struct StringBuf4C {
    uint8_t data[0x4c];
};

extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_00784620(void* self, uint32_t arg); // initRecordWithFlag
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void __stdcall ext_00742540(void* self, void* arg1, void* container); // FbxImporter::drainSubobjectIndexedValues_00742540
extern uint32_t __cdecl ext_0071FC20(uint32_t value); // setGlobal00B5FFC0
extern int32_t __thiscall ext_007266C0(void* self, uint32_t key); // ForwardFindThenGetValue
extern void* __thiscall ext_006BA220(void* self, const char* str); // appendString_006BA220
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern int32_t __thiscall ext_007313F0(void* self); // FbxImporter::buildIndexedByteBuffer_007313F0
extern void __thiscall ext_006F9DB0(void* self, int32_t value); // setField_0x114
extern uint8_t __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __thiscall ext_006BA660(void* self, const char* other); // String::compare
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern uint8_t __thiscall ext_006BA780(void* self, void* other); // InitAndReturnSelf
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName); // findChildByName_006C2990
extern void* __thiscall ext_006BC380(void* self); // getField_0x8
extern void* __thiscall ext_006DC6A0(void* self, const char* name); // findOrCreateItem_006DC6A0
extern uint8_t __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern void* __thiscall ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern int32_t __thiscall ext_006C9360(void* self); // getField_0x4C
extern void __stdcall ext_00738C30(void* self, void* arg1, int32_t arg2); // loopUntilCalleeZero_00738C30
extern void* __thiscall ext_006C30A0(void* self); // getTypedChildIf456
extern uint8_t __thiscall ext_0079D6D0(void* self); // getFlag0xF88
extern void __thiscall ext_0070D8A0(void* self, void* arg); // FbxImporter::invokeForEachIndex_0070D8A0
extern uint8_t __thiscall ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked
extern void __thiscall ext_007425F0(void* self, int32_t node, int32_t flag); // FbxImporter::processNodeAndChildren_007425F0
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void* __thiscall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006E9460(void* self, const char* name); // FbxImporter::findEntryByName_006E9460
extern void* __thiscall ext_006E9030(void* self, StringBuf4C str); // FbxImporter::findEntryByString
extern void* __thiscall ext_006E8E50(void* self, StringBuf4C str); // FbxImporter::findEntryByString
extern void __thiscall ext_00784640(void* self); // thunk_StructReset_00784720

extern double mem_009334D8; // 100

static void updateProgress(void* self, int32_t& counter, int32_t totalCount) {
    double totalDbl = static_cast<double>(totalCount);
    float pct = static_cast<float>((static_cast<double>(counter) * mem_009334D8) / totalDbl);
    counter++;
    void* progressObj = lift_field<void*>(self, 0xb0);
    using ProgressFn = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, float);
    (*reinterpret_cast<ProgressFn**>(progressObj))[0x8 / 4](progressObj, 0, 0, 0, pct);
}

static void processMatchedItem(void* self, void* arg1, void* item, uint8_t* str2, bool checkTypedAndCurve) {
    if (item == nullptr) {
        return;
    }
    ext_006DC6A0(item, ext_006E7460(str2));
    using VSlot28 = void(__thiscall*)(void*, const char*);
    (*reinterpret_cast<VSlot28**>(item))[0x28 / 4](item, ext_006E7460(str2));
    if (ext_00726860(arg1) != 0) {
        ext_00738C30(self, arg1, ext_006C9360(ext_006DC480(item)));
        if (checkTypedAndCurve) {
            if (ext_006C30A0(item) != nullptr && ext_0079D6D0(lift_field<void*>(self, 0xac)) != 0) {
                void* entry = ext_006DC480(item);
                ext_0070D8A0(ext_006C30A0(item), entry);
            }
        }
        if (checkTypedAndCurve || true) {
            // Note: second loop does not check 0xb4, only 1st, 3rd, 4th do.
        }
        ext_007268D0(arg1);
    }
    using VSlot2C = void(__thiscall*)(void*, uint32_t);
    (*reinterpret_cast<VSlot2C**>(item))[0x2c / 4](item, 0);
}

uint8_t __thiscall fn_00730CE0(void* self, void* arg1, void* arg2, void* arg3) {
    uint8_t str1[0x4c];
    uint8_t str4[0x4c];
    uint8_t container[0x14];
    uint8_t str2[0x4c];
    uint8_t str3[0x4c];

    ext_006B9D10(str1);
    ext_006B9D10(str4);
    ext_00784620(container, 0x14);
    ext_006B9D20(str2, static_cast<uint8_t*>(arg3) + 0x4c);
    ext_00742540(self, arg1, container);
    ext_0071FC20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container)));

    int32_t counter = 0;
    int32_t totalCount = ext_007266C0(arg1, 0xAAD264)
                       + ext_007266C0(arg1, 0xAAD264)
                       + ext_007266C0(arg1, 0xAAD264);

    ext_006B9D10(str3);
    ext_006BA220(str3, reinterpret_cast<const char*>(0xAAD42C));
    ext_006BA1C0(str3, str2);

    void* progressObj = lift_field<void*>(self, 0xb0);
    using ProgressMsgFn = void(__thiscall*)(void*, uint32_t, const char*, uint32_t, uint32_t);
    (*reinterpret_cast<ProgressMsgFn**>(progressObj))[0x8 / 4](progressObj, 0, ext_006E7460(str3), 0, 0);

    ext_006F9DB0(arg3, ext_007313F0(self));

    while (ext_00726770(arg1, 0xAAD264) != 0) {
        updateProgress(self, counter, totalCount);
        ext_006B9EC0(str1, ext_00726A40(arg1));

        void* item = nullptr;
        if (ext_006BA660(str1, reinterpret_cast<const char*>(0xAA873C)) != 0) {
            uint8_t tempStrA[0x4c];
            uint8_t tempStrB[0x4c];
            uint8_t tempConcat[0x4c];
            void* a = ext_006B9D80(tempStrA, reinterpret_cast<const char*>(0xAA873C));
            void* b = ext_006B9D80(tempStrB, reinterpret_cast<const char*>(0xAA8704));
            void* c = ext_006B9F80(tempConcat, b, a);
            uint8_t eq = ext_006BA780(str1, c);
            ext_006B9D70(tempConcat);
            ext_006B9D70(tempStrB);
            ext_006B9D70(tempStrA);

            if (eq == 0) {
                const char* s = ext_006E7460(str1);
                item = ext_006C2990(ext_006BC370(arg3), s, 1, 0);
            } else {
                item = ext_006BC380(arg2);
            }
        } else {
            item = ext_006BC380(arg2);
        }

        if (item != nullptr) {
            ext_006DC6A0(item, ext_006E7460(str2));
            using VSlot28 = void(__thiscall*)(void*, const char*);
            (*reinterpret_cast<VSlot28**>(item))[0x28 / 4](item, ext_006E7460(str2));
            if (ext_00726860(arg1) != 0) {
                ext_00738C30(self, arg1, ext_006C9360(ext_006DC480(item)));
                if (ext_006C30A0(item) != nullptr && ext_0079D6D0(lift_field<void*>(self, 0xac)) != 0) {
                    void* entry = ext_006DC480(item);
                    ext_0070D8A0(ext_006C30A0(item), entry);
                }
                if (ext_0072CF10(lift_field<void*>(self, 0xb4), 0xb) != 0) {
                    ext_007425F0(self, ext_006C9360(ext_006DC480(item)), 0);
                }
                ext_007268D0(arg1);
            }
            using VSlot2C = void(__thiscall*)(void*, uint32_t);
            (*reinterpret_cast<VSlot2C**>(item))[0x2c / 4](item, 0);
        }
        ext_00726840(arg1);
    }

    while (ext_00726770(arg1, 0xAA96F8) != 0) {
        ext_006B9EC0(str1, ext_00726A40(arg1));
        void* item = ext_006E9460(ext_006B99C0(arg2), ext_006E7460(str1));
        if (item != nullptr) {
            ext_006DC6A0(item, ext_006E7460(str2));
            using VSlot28 = void(__thiscall*)(void*, const char*);
            (*reinterpret_cast<VSlot28**>(item))[0x28 / 4](item, ext_006E7460(str2));
            if (ext_00726860(arg1) != 0) {
                ext_00738C30(self, arg1, ext_006C9360(ext_006DC480(item)));
                ext_007268D0(arg1);
            }
            using VSlot2C = void(__thiscall*)(void*, uint32_t);
            (*reinterpret_cast<VSlot2C**>(item))[0x2c / 4](item, 0);
        }
        ext_00726840(arg1);
    }

    while (ext_00726770(arg1, 0xAAD404) != 0) {
        updateProgress(self, counter, totalCount);
        ext_006B9EC0(str1, ext_00726A40(arg1));
        StringBuf4C argStr;
        ext_006B9D20(&argStr, str1);
        void* item = ext_006E9030(ext_006B99C0(arg2), argStr);
        if (item != nullptr) {
            ext_006DC6A0(item, ext_006E7460(str2));
            using VSlot28 = void(__thiscall*)(void*, const char*);
            (*reinterpret_cast<VSlot28**>(item))[0x28 / 4](item, ext_006E7460(str2));
            if (ext_00726860(arg1) != 0) {
                ext_00738C30(self, arg1, ext_006C9360(ext_006DC480(item)));
                if (ext_0072CF10(lift_field<void*>(self, 0xb4), 0xb) != 0) {
                    ext_007425F0(self, ext_006C9360(ext_006DC480(item)), 0);
                }
                ext_007268D0(arg1);
            }
            using VSlot2C = void(__thiscall*)(void*, uint32_t);
            (*reinterpret_cast<VSlot2C**>(item))[0x2c / 4](item, 0);
        }
        ext_00726840(arg1);
    }

    while (ext_00726770(arg1, 0xAAD40C) != 0) {
        updateProgress(self, counter, totalCount);
        ext_006B9EC0(str1, ext_00726A40(arg1));
        StringBuf4C argStr;
        ext_006B9D20(&argStr, str1);
        void* item = ext_006E8E50(ext_006B99C0(arg2), argStr);
        if (item != nullptr) {
            ext_006DC6A0(item, ext_006E7460(str2));
            using VSlot28 = void(__thiscall*)(void*, const char*);
            (*reinterpret_cast<VSlot28**>(item))[0x28 / 4](item, ext_006E7460(str2));
            if (ext_00726860(arg1) != 0) {
                ext_00738C30(self, arg1, ext_006C9360(ext_006DC480(item)));
                if (ext_0072CF10(lift_field<void*>(self, 0xb4), 0xb) != 0) {
                    ext_007425F0(self, ext_006C9360(ext_006DC480(item)), 0);
                }
                ext_007268D0(arg1);
            }
            using VSlot2C = void(__thiscall*)(void*, uint32_t);
            (*reinterpret_cast<VSlot2C**>(item))[0x2c / 4](item, 0);
        }
        ext_00726840(arg1);
    }

    ext_0071FC20(0);
    ext_006B9D70(str3);
    ext_006B9D70(str2);
    ext_00784640(container);
    ext_006B9D70(str4);
    ext_006B9D70(str1);
    return 1;
}
} // namespace lift_00730CE0

// [0x00732F10]
namespace lift_00732F10 {
// @name FbxImporter::loadSerializedData_00732F10
// @class FbxImporter
// @summary Loads serialized properties, mode, transform entries, indexed entries, parameters, and config from the +0xAC subobject into the target object.
// @field Unknown +0xAC void* field_0xAC

    uint8_t __thiscall ext_0079D6D0(const void* ecx);
    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory);
    void __thiscall ext_006D2160(void* self);
    void __thiscall ext_00742E60(void* self, void* arg0);
    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
    int32_t __thiscall ext_006F7550(void* self);
    void __thiscall ext_006F74E0(void* self, uint32_t mode, uint32_t target);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    bool __thiscall ext_00726860(void* self);
    void __thiscall ext_007338E0(void* self, void* arg0, uint32_t code);
    void __thiscall ext_007268D0(void* self);
    void __thiscall ext_00726840(void* self);
    void __thiscall ext_007336A0(void* self, void* arg0, uint32_t index);
    int32_t __thiscall ext_006F76F0(void* self);
    void __thiscall ext_00733C80(void* self, uint32_t paramTable);
    int32_t __thiscall ext_006F76E0(void* self);
    void __thiscall ext_00733FE0(void* self, uint32_t target);

static void processTransformKey(void* self, void* sub, void* arg0, uint32_t key, uint32_t code) {
    if (ext_00726770(sub, key)) {
        if (ext_00726860(sub)) {
            ext_007338E0(self, arg0, code);
            ext_007268D0(sub);
        }
        ext_00726840(sub);
    }
}

static void processIndexedKey(void* self, void* sub, void* arg0, uint32_t key, uint32_t index) {
    if (ext_00726770(sub, key)) {
        if (ext_00726860(sub)) {
            ext_007336A0(self, arg0, index);
            ext_007268D0(sub);
        }
        ext_00726840(sub);
    }
}

void __thiscall fn_00732F10(void* self, void* arg0, uint32_t* arg1) {
    void* cfg = lift_field<void*>(self, 0xAC);

    if (!ext_0079D6D0(cfg)) {
        uint8_t list[20];
        ext_006D2130(list, 0x10, 4);

        auto** vtable = *reinterpret_cast<void***>(arg0);
        using FnSlot10 = void(__thiscall*)(void*, void*);
        using FnSlot0C = void*(__thiscall*)(void*);
        reinterpret_cast<FnSlot10>(vtable[0x10 / 4])(arg0, list);
        void* factory = reinterpret_cast<FnSlot0C>(vtable[0x0C / 4])(arg0);

        ext_0079CD60(lift_field<void*>(self, 0xAC), list, factory);
        ext_006D2160(list);
    }

    ext_00742E60(self, arg0);

    auto get_sub = [self]() -> void* {
        return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    ext_00726B40(get_sub(), 0xAAD69C, 0);
    ext_00726B40(get_sub(), 0xAAD690, 0);
    ext_00726B40(get_sub(), 0xAAD684, 0);

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        ext_00726AA0(get_sub(), 0xAAD564, 0xB5D2C0);
        int32_t curMode = ext_006F7550(arg0);
        uint32_t mode = ext_00726B40(get_sub(), 0xAAD674, static_cast<uint32_t>(curMode));
        if (mode == 0) {
            *arg1 = ext_00726B40(get_sub(), 0xAAD668, static_cast<uint32_t>(-1));
        } else if (mode == 1) {
            *arg1 = ext_00726B40(get_sub(), 0xAAD658, static_cast<uint32_t>(-1));
        }
        ext_006F74E0(arg0, mode, 0);
    }

    struct KeyCode { uint32_t key; uint32_t code; };
    static constexpr KeyCode kTransformKeys[] = {
        { 0xAAD64C, 0x43 },
        { 0xAAD640, 0x44 },
        { 0xAAD634, 0x45 },
        { 0xAAD624, 0x58 },
        { 0xAAD614, 0x59 },
    };
    for (const auto& entry : kTransformKeys) {
        processTransformKey(self, get_sub(), arg0, entry.key, entry.code);
    }

    static constexpr KeyCode kIndexedKeys[] = {
        { 0xAAD60C, 0 },
        { 0xAAD600, 1 },
        { 0xAAD5F8, 2 },
        { 0xAAD5F0, 9 },
        { 0xAAD5E8, 3 },
        { 0xAAD5E0, 4 },
        { 0xAAD5D4, 5 },
        { 0xAAD5C8, 6 },
        { 0xAAD5BC, 10 },
        { 0xAAD5B0, 11 },
        { 0xAAD5A8, 7 },
    };
    for (const auto& entry : kIndexedKeys) {
        processIndexedKey(self, get_sub(), arg0, entry.key, entry.code);
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        processIndexedKey(self, get_sub(), arg0, 0xAAD598, 8);

        if (ext_00726770(get_sub(), 0xAAD58C)) {
            if (ext_00726860(get_sub())) {
                int32_t paramTable = ext_006F76F0(arg0);
                ext_00733C80(self, static_cast<uint32_t>(paramTable));
                ext_007268D0(get_sub());
            }
            ext_00726840(get_sub());
        }

        if (ext_00726770(get_sub(), 0xAAD580) || ext_00726770(get_sub(), 0xAAD570)) {
            if (ext_00726860(get_sub())) {
                int32_t cfgTarget = ext_006F76E0(arg0);
                ext_00733FE0(self, static_cast<uint32_t>(cfgTarget));
                ext_007268D0(get_sub());
            }
            ext_00726840(get_sub());
        }
    }
}
} // namespace lift_00732F10

// [0x00730040]
namespace lift_00730040 {
// @name FbxImporter::dispatchEntryPairs
// @class FbxImporter
// @summary Iterates over entries in arg2, queries subobject at +0xAC+4, and dispatches pairs of strings to sub_00730220.
// @field Unknown +0xAC void* field_0xAC


bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
void* __thiscall ext_006B9D20(void* self, void* obj);
int32_t __fastcall ext_006E7460(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);
void __thiscall ext_00730220(void* self, void* arg1, void* obj1, void* str2, void* str1);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);
void __thiscall ext_006B9D70(void* self);

bool __thiscall fn_00730040(void* self, void* arg1, void* arg2) {
    uint8_t* subobj = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (!ext_00726770(subobj, 0x00AAD3E4)) {
        return true;
    }

    if (!ext_00726860(subobj)) {
        ext_00726840(subobj);
        return true;
    }

    int32_t count = *static_cast<int32_t*>(arg2);
    if (count > 0) {
        void** items = lift_field<void**>(arg2, 0x10);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t obj1[0x4C];
            ext_006B9D20(obj1, items[i]);

            while (ext_00726770(subobj, static_cast<uint32_t>(ext_006E7460(obj1)))) {
                uint8_t str1[0x4C];
                uint8_t str2[0x4C];
                const char* s1 = ext_00726A40(subobj);
                ext_006B9D80(str1, s1);
                const char* s2 = ext_00726A40(subobj);
                ext_006B9D80(str2, s2);

                if (ext_00726860(subobj)) {
                    ext_00730220(self, arg1, obj1, str2, str1);
                    ext_007268D0(subobj);
                }

                ext_00726840(subobj);
                ext_006B9D70(str2);
                ext_006B9D70(str1);
            }

            ext_006B9D70(obj1);
        }
    }

    ext_007268D0(subobj);
    ext_00726840(subobj);
    return true;
}
} // namespace lift_00730040

// [0x00730AC0]
namespace lift_00730AC0 {
bool __thiscall ext_00726770(void* self, uint32_t key);
void* __thiscall ext_00722E20(void* self);
void* __thiscall ext_006B9D10(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_00726840(void* self);
int32_t __thiscall ext_006E7460(void* self);
int32_t __thiscall ext_00726610(void* self, const char* path);
uint8_t __thiscall ext_00723490(void* self, int32_t path, uint32_t a2, uint32_t a3, uint32_t a4);
uint8_t __thiscall ext_00730CE0(void* self, void* src, uint32_t arg1, uint32_t arg2);
uint8_t __thiscall ext_00723920(void* self);
int32_t __thiscall ext_00728D40(void* self);
uint32_t __thiscall ext_00728D50(void* self);
void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_00722F80(void* self);
uint8_t __thiscall ext_00731550(void* self, uint32_t arg1, uint32_t arg2);

// @name FbxImporter::importSceneWithFallback_00730AC0
// @class FbxImporter
// @summary Imports scene items from a resolved file or fallback subobject, reporting errors and applying time-shift range on success.
// @field Unknown +0x08 uint8_t errorReporter
// @field Unknown +0xAC void* subobject_0xAC
extern uint8_t __thiscall fn_00730AC0(void* self, uint32_t arg1, uint32_t arg2) {
    void* pAC = lift_field<void*>(self, 0xAC);
    uint8_t result = 0;

    if (ext_00726770(static_cast<uint8_t*>(pAC) + 4, 0x00AAD2B4u)) {
        alignas(16) uint8_t obj[0xF4C];
        alignas(4) uint8_t s1[0x4C];
        alignas(4) uint8_t s2[0x4C];

        ext_00722E20(obj);
        ext_006B9D10(s1);
        ext_006B9D10(s2);

        const char* str1 = ext_00726A40(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);
        ext_006B9EC0(s1, str1);
        ext_00726840(static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4);

        int32_t val1 = ext_006E7460(s1);
        int32_t resolved = ext_00726610(
            static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4,
            reinterpret_cast<const char*>(static_cast<uintptr_t>(val1))
        );
        ext_006B9EC0(s2, reinterpret_cast<const char*>(static_cast<uintptr_t>(resolved)));

        int32_t val2 = ext_006E7460(s2);
        if (ext_00723490(obj, val2, 0, 1, 0)) {
            result = ext_00730CE0(self, obj, arg1, arg2);
            ext_00723920(obj);
        } else {
            void* pAC2 = lift_field<void*>(self, 0xAC);
            if (lift_field<uint8_t>(pAC2, 0x18) != 0) {
                void* src = pAC2 ? (static_cast<uint8_t*>(pAC2) + 4) : nullptr;
                result = ext_00730CE0(self, src, arg1, arg2);
            } else {
                int32_t err = ext_00728D40(obj);
                uint32_t code = (err == 0) ? 0u : ((err == 3) ? 3u : 7u);
                uint32_t msg = ext_00728D50(obj);
                ext_006E7410(static_cast<uint8_t*>(self) + 8, code, msg);
                result = 0;
            }
        }

        ext_006B9D70(s2);
        ext_006B9D70(s1);
        ext_00722F80(obj);
    } else {
        void* pAC2 = lift_field<void*>(self, 0xAC);
        void* src = pAC2 ? (static_cast<uint8_t*>(pAC2) + 4) : nullptr;
        result = ext_00730CE0(self, src, arg1, arg2);
    }

    if (result != 0) {
        return ext_00731550(self, arg1, arg2);
    }
    return result;
}
} // namespace lift_00730AC0

// [0x00732CC0]
namespace lift_00732CC0 {
// @name FbxImporter::loadEntriesFromSubobject_00732CC0
// @class FbxImporter
// @summary Loads entries from the +0xAC subobject into the target container and resolves mode-1 target references.
// @field Unknown +0xAC void* serializerSubobject

void* __thiscall ext_006B9D10(void* self);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
uint8_t __thiscall ext_0079D6D0(const void* self);
void __thiscall ext_006D2160(void* self);
void __thiscall ext_006B9D70(void* self);
uint8_t __thiscall ext_00726770(void* self, uint32_t key);
uint8_t __thiscall ext_00726860(void* self);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_00726840(void* self);
void* __thiscall ext_006BA260(void* self, int32_t value);
int32_t __thiscall ext_006E7460(void* self);
int32_t __thiscall ext_006BC460(void* self, int32_t arg1);
void* __thiscall ext_006BC440(void* self, int32_t index);
void __thiscall ext_00732F10(void* self, void* elem, int32_t* out_val);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_007268D0(void* self);
int32_t __thiscall ext_00715550(void* self);
int32_t __thiscall ext_006F7550(void* self);
void __thiscall ext_006F74E0(void* self, uint32_t mode, void* target);

void __thiscall fn_00732CC0(void* self, void* container) {
    uint8_t str_obj[0x54];
    uint8_t indices[0x18];

    ext_006B9D10(str_obj);
    ext_006D2130(indices, 0x10, 4);

    void* sub = lift_field<void*>(self, 0xAC);
    if (!ext_0079D6D0(sub)) {
        ext_006D2160(indices);
        ext_006B9D70(str_obj);
        return;
    }

    int32_t fallback_idx = 0;
    uint8_t* sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    if (ext_00726770(sub_reader, 0x00AAD244u)) {
        do {
            sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            if (ext_00726860(sub_reader)) {
                sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
                if (ext_00726770(sub_reader, 0x00AAD564u)) {
                    sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
                    const char* name = ext_00726A40(sub_reader);
                    ext_006B9EC0(str_obj, name);
                    sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
                    ext_00726840(sub_reader);
                } else {
                    ext_006B9EC0(str_obj, reinterpret_cast<const char*>(0x00AAA374u));
                    if (fallback_idx > 0) {
                        ext_006BA260(str_obj, fallback_idx);
                    }
                    ++fallback_idx;
                }

                int32_t key = ext_006E7460(str_obj);
                int32_t idx = ext_006BC460(container, key);
                if (idx != -1) {
                    void* elem = ext_006BC440(container, idx);
                    int32_t target_idx = 0;
                    ext_00732F10(self, elem, &target_idx);
                    int32_t count = lift_field<int32_t>(indices, 0x00);
                    ext_006D2170(indices, count, &target_idx);
                }

                sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
                ext_007268D0(sub_reader);
            }

            sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
            ext_00726840(sub_reader);
            sub_reader = static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
        } while (ext_00726770(sub_reader, 0x00AAD244u));
    }

    int32_t total = ext_00715550(container);
    for (int32_t i = 0; i < total; ++i) {
        void* item = ext_006BC440(container, i);
        int32_t* idx_data = lift_field<int32_t*>(indices, 0x10);
        int32_t target_idx = idx_data[i];
        if (ext_006F7550(item) != 0 && ext_006F7550(item) == 1 &&
            target_idx >= 0 && target_idx < ext_00715550(container)) {
            void* target = ext_006BC440(container, target_idx);
            ext_006F74E0(item, 1, target);
        }
    }

    ext_006D2160(indices);
    ext_006B9D70(str_obj);
}
} // namespace lift_00732CC0

// [0x00730830] sub_00730830 (656 bytes)
namespace lift_00730830 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern const char* __thiscall ext_00726A40(void* self); // FbxImporter::advanceAndReadIndexedString
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern int32_t __thiscall ext_006E7460(void* self); // getField_0x0
extern int32_t __thiscall ext_006BA660(const void* self, const char* other); // String::compare
extern uint8_t __thiscall ext_00730AC0(void* self, void* arg1, void* arg2); // FbxImporter::importSceneWithFallback_00730AC0
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006F9BE0(void* self, void* other); // FBXIO::copy_006F9BE0
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0
extern uint32_t __cdecl ext_0079D7A0(void); // getOrCreateSingleton_0079D7A0
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BCEE0(void* self, void* arg); // AnimationExporter::findFirstMatch
extern uint8_t __thiscall ext_006BC800(void* self, const char* s); // assignIfAllChildrenPass_006BC800

extern int mem_00AAD2D0;
extern int mem_00AAD2C0;

// @name FbxImporter::importSceneItems_00730830
// @class FbxImporter
// @summary Iterates over indexed scene item keys, matches them against the +0xB4 item array, imports matching items into arg1's list, and updates arg1 if its +0x108 key matches.
// @field Unknown +0xAC void* pSubobjectOwner
// @field Unknown +0xB4 void* pItemTable
uint8_t __thiscall fn_00730830(void* self, void* arg1) {
    const uint32_t kKeyD0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD2D0));
    const uint32_t kKeyC0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AAD2C0));

    auto subobj = [self]() -> void* {
        return static_cast<char*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    uint8_t result = 1;
    int32_t count = lift_field<int32_t>(lift_field<void*>(self, 0xB4), 0xF0);

    if (ext_00726770(subobj(), kKeyD0)) {
        if (ext_00726860(subobj())) {
            while (ext_00726770(subobj(), kKeyC0)) {
                const char* s = ext_00726A40(subobj());
                uint8_t strObj[0x4C];
                ext_006B9D80(strObj, s);

                if (ext_006B9950(strObj) == 0) {
                    int32_t idx = 0;
                    void* foundItem = nullptr;
                    if (count > 0) {
                        void** arr = lift_field<void**>(lift_field<void*>(self, 0xB4), 0x100);
                        for (; idx < count; ++idx) {
                            int32_t key = ext_006E7460(arr[idx]);
                            if (ext_006BA660(strObj, reinterpret_cast<const char*>(static_cast<uintptr_t>(key))) == 0) {
                                foundItem = lift_field<void**>(lift_field<void*>(self, 0xB4), 0x100)[idx];
                                break;
                            }
                        }
                    }

                    if (foundItem != nullptr && lift_field<uint8_t>(foundItem, 0xE4) != 0 && ext_00726860(subobj())) {
                        if (ext_00730AC0(self, arg1, foundItem) != 0) {
                            void* alloc = ext_006A5C62(0x118);
                            void* copy = (alloc != nullptr) ? ext_006F9BE0(alloc, foundItem) : nullptr;
                            void* localCopy = copy;
                            void* listField = static_cast<char*>(arg1) + 0xC4;
                            ext_006D2170(listField, lift_field<int32_t>(listField, 0), &localCopy);
                        } else {
                            result = 0;
                        }
                        ext_007268D0(subobj());
                        void* singleton = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0079D7A0()));
                        using Vfn64 = void(__thiscall*)(void*, uint32_t, uint32_t);
                        void** vtbl = *reinterpret_cast<void***>(singleton);
                        reinterpret_cast<Vfn64>(vtbl[0x64 / 4])(singleton, 0, 0);
                    }
                }

                ext_00726840(subobj());
                ext_006B9D70(strObj);
            }
            ext_007268D0(subobj());
        }
        ext_00726840(subobj());
    }

    int32_t key108 = ext_006E7460(static_cast<char*>(lift_field<void*>(self, 0xB4)) + 0x108);
    uint8_t strObj2[0x4C];
    ext_006B9D80(strObj2, reinterpret_cast<const char*>(static_cast<uintptr_t>(key108)));
    void* matched = ext_006BCEE0(arg1, strObj2);
    ext_006B9D70(strObj2);

    if (matched != nullptr) {
        int32_t key108Again = ext_006E7460(static_cast<char*>(lift_field<void*>(self, 0xB4)) + 0x108);
        ext_006BC800(arg1, reinterpret_cast<const char*>(static_cast<uintptr_t>(key108Again)));
    }

    return result;
}
} // namespace lift_00730830

// [0x00730220]
namespace lift_00730220 {
// @name FbxImporter::dispatchLoadByType_00730220
// @class FbxImporter
// @summary Dispatches loading and registration of scene, node, camera, texture, deformer, FBX, material, and animation objects by type string.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB8 uint8_t field_0xB8


    extern const char mem_00AAD3A8[];
    extern const char mem_00AAD264[];
    extern const char mem_00AAD40C[];
    extern const char mem_00AAD404[];
    extern const char mem_00AAD20C[];
    extern const char mem_00AABEF8[];
    extern const char mem_00AA87B0[];
    extern const char mem_00AA8788[];
    extern const char mem_00AAD3FC[];
    extern const char mem_00AAD3EC[];
    extern const char mem_00AAD100[];
    extern const char mem_00AAD0F4[];
    extern const char mem_00AA96F8[];
    extern const char mem_00AAD21C[];
    extern const char mem_00AAA374[];
    extern const char mem_00AAB8C0[];
    extern const char mem_00AACD0C[];

uint8_t __thiscall ext_006BA7C0(const void* self, const char* other);
int32_t __thiscall ext_0072F8D0(void* self, void* arg);
void __thiscall ext_006BC7C0(void* self, int32_t value);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006D3560(void* self, int32_t arg1);
const char* __thiscall ext_006BADB0(void* self);
void __thiscall ext_00782D90(void* self, const char* key, void* value);
bool __thiscall ext_00736CB0(void* self, void* target);
void __thiscall ext_0079C220(void* self, const char* key, uint32_t value);
void* __thiscall ext_006D37E0(void* self, int32_t arg);
uint8_t __thiscall ext_0073EF50(void* self, void* target);
void* __thiscall ext_006D3900(void* self, int32_t arg);
void __thiscall ext_0073E150(void* self, void* target);
void* __thiscall ext_006D39B0(void* self, int32_t arg);
uint8_t __thiscall ext_0073F420(void* self, void* arg0);
void* __thiscall ext_006D3B90(void* self, int32_t arg1, int32_t arg2);
void __thiscall ext_00740470(void* self, void* target);
int32_t __thiscall ext_006BC430(void* self, void* item);
int32_t __thiscall ext_006BC630(void* self, int32_t arg1);
void* __thiscall ext_006BC610(void* self, int32_t index);
uint8_t __thiscall ext_00734EE0(void* self, void* arg1);
void __thiscall ext_006BC6F0(void* self, int32_t index);
void* __thiscall ext_006D3A60(void* self, int32_t arg1, uint8_t arg2);
bool __thiscall ext_00735140(void* self, void* dstContainer, uint8_t flagOverride);
bool __thiscall ext_006BC760(void* self, void* value);
void* __thiscall ext_006D3CB0(void* self, int32_t arg);
uint8_t __thiscall ext_00736D80(void* self, void* arg0);
uint8_t __thiscall ext_006BC3B0(void* self, void* target);
int32_t __thiscall ext_006BC460(void* self, int32_t arg1);
void* __thiscall ext_006BC440(void* self, int32_t index);
void __thiscall ext_00732F10(void* self, void* arg0, void** arg1);
int32_t __thiscall ext_006BC540(void* self, int32_t arg1);
void* __thiscall ext_006BC520(void* self, int32_t index);
uint32_t __thiscall ext_00726B40(void* self, const char* key, uint32_t defaultValue);
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
uint8_t __thiscall ext_0079CD60(void* self, void* list, void* factory);
void __thiscall ext_00742E60(void* self, void* arg0);
void __thiscall ext_006D2160(void* self);

static void registerObjectEntry(void* self, void* obj) {
    auto** vtable = *reinterpret_cast<void***>(obj);
    using FnSlot0C = void*(__thiscall*)(void*);
    void* inner = reinterpret_cast<FnSlot0C>(vtable[0x0C / 4])(obj);

    auto** innerVtable = *reinterpret_cast<void***>(inner);
    using FnSlot00 = uint32_t(__thiscall*)(void*, uint32_t, uint32_t);
    uint32_t val = reinterpret_cast<FnSlot00>(innerVtable[0])(inner, 0, 0);

    const char* key = ext_006BADB0(obj);
    ext_0079C220(lift_field<void*>(self, 0xAC), key, val);
}

uint8_t __thiscall fn_00730220(void* self, void* arg0, void* arg1, void* arg2, void* arg3) {
    if (ext_006BA7C0(arg1, mem_00AAD3A8)) {
        int32_t res = ext_0072F8D0(self, arg2);
        ext_006BC7C0(arg0, res);
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAD264)) {
        int32_t a3 = ext_006E7460(arg3);
        void* obj = ext_006D3560(lift_field<void*>(self, 0x04), a3);
        const char* key = ext_006BADB0(obj);
        ext_00782D90(reinterpret_cast<uint8_t*>(self) + 0xB8, key, obj);
        ext_00736CB0(self, obj);
        registerObjectEntry(self, obj);
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAD40C)) {
        int32_t a3 = ext_006E7460(arg3);
        void* obj = ext_006D37E0(lift_field<void*>(self, 0x04), a3);
        ext_0073EF50(self, obj);
        registerObjectEntry(self, obj);
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAD404)) {
        int32_t a3 = ext_006E7460(arg3);
        void* obj = ext_006D3900(lift_field<void*>(self, 0x04), a3);
        ext_0073E150(self, obj);
        registerObjectEntry(self, obj);
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAD20C)) {
        int32_t a3 = ext_006E7460(arg3);
        void* obj = ext_006D39B0(lift_field<void*>(self, 0x04), a3);
        ext_0073F420(self, obj);
        registerObjectEntry(self, obj);
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AABEF8)) {
        if (ext_006BA7C0(arg2, mem_00AA87B0) || ext_006BA7C0(arg2, mem_00AA8788)) {
            int32_t a2 = ext_006E7460(arg2);
            int32_t a3 = ext_006E7460(arg3);
            void* obj = ext_006D3B90(lift_field<void*>(self, 0x04), a3, a2);
            ext_00740470(self, obj);
            ext_006BC430(arg0, obj);
            registerObjectEntry(self, obj);
        }
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAD3FC)) {
        if (ext_006BA7C0(arg2, mem_00AAD3EC)) {
            int32_t a3 = ext_006E7460(arg3);
            int32_t idx = ext_006BC630(arg0, a3);
            if (idx != -1) {
                void* item = ext_006BC610(arg0, idx);
                if (!ext_00734EE0(self, item)) {
                    ext_006BC6F0(arg0, idx);
                }
            }
        } else if (ext_006BA7C0(arg2, mem_00AAD100) || ext_006BA7C0(arg2, mem_00AAD0F4)) {
            uint8_t flag = ext_006BA7C0(arg2, mem_00AAD100);
            int32_t a3 = ext_006E7460(arg3);
            void* sub = lift_field<void*>(self, 0x04);
            void* obj = ext_006D3A60(sub, a3, flag);
            if (!ext_00735140(self, obj, flag)) {
                auto** vtable = *reinterpret_cast<void***>(sub);
                using FnSlot90 = void(__thiscall*)(void*, void*);
                reinterpret_cast<FnSlot90>(vtable[0x90 / 4])(sub, obj);
            } else {
                ext_006BC760(arg0, obj);
            }
        }
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AA96F8)) {
        int32_t a3 = ext_006E7460(arg3);
        void* obj = ext_006D3CB0(lift_field<void*>(self, 0x04), a3);
        ext_00736D80(self, obj);
        ext_006BC3B0(arg0, obj);
        registerObjectEntry(self, obj);
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAD21C)) {
        if (ext_006BA7C0(arg2, mem_00AAA374)) {
            int32_t a3 = ext_006E7460(arg3);
            int32_t idx = ext_006BC460(arg0, a3);
            if (idx != -1) {
                void* obj = ext_006BC440(arg0, idx);
                ext_00732F10(self, obj, &arg3);
                registerObjectEntry(self, obj);
            }
        }
        return 1;
    }

    if (ext_006BA7C0(arg1, mem_00AAB8C0)) {
        if (ext_006BA7C0(arg2, mem_00AAB8C0)) {
            int32_t a3 = ext_006E7460(arg3);
            int32_t idx = ext_006BC540(arg0, a3);
            if (idx != -1) {
                void* obj = ext_006BC520(arg0, idx);
                void* ac = lift_field<void*>(self, 0xAC);
                ext_00726B40(reinterpret_cast<uint8_t*>(ac) + 4, mem_00AACD0C, 0x64);

                uint8_t list[20];
                ext_006D2130(list, 0x10, 4);

                auto** vtable = *reinterpret_cast<void***>(obj);
                using FnSlot0C = void*(__thiscall*)(void*);
                void* factory = reinterpret_cast<FnSlot0C>(vtable[0x0C / 4])(obj);

                ext_0079CD60(lift_field<void*>(self, 0xAC), list, factory);
                ext_00742E60(self, obj);

                void* inner = reinterpret_cast<FnSlot0C>(vtable[0x0C / 4])(obj);
                auto** innerVtable = *reinterpret_cast<void***>(inner);
                using FnSlot00 = uint32_t(__thiscall*)(void*, uint32_t, uint32_t);
                uint32_t val = reinterpret_cast<FnSlot00>(innerVtable[0])(inner, 0, 0);

                const char* key = reinterpret_cast<const char*>(ext_006E7460(arg3));
                ext_0079C220(lift_field<void*>(self, 0xAC), key, val);
                ext_006D2160(list);
            }
        }
        return 1;
    }

    return 1;
}
} // namespace lift_00730220

// [0x00735700]
namespace lift_00735700 {
int32_t __fastcall ext_006BC7E0(void* self);
int32_t __fastcall ext_006BC7F0(void* self);
void __thiscall ext_006E7780(void* obj);
void __thiscall ext_006BB730(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
bool __thiscall ext_00726860(void* self);
uint32_t __thiscall ext_006E7F90(void* self);
uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
void* __thiscall ext_006B9D80(void* ecx, const char* s);
void* __thiscall ext_006B9D20(void* self, void* obj);
void* __thiscall ext_007421F0(void* self, void* out, void* str_copy);
void* __thiscall ext_006B9E60(void* self, void* arg);
void __thiscall ext_006B9D70(void* self);
int32_t __fastcall ext_006E7460(void* self);
uint8_t __thiscall ext_006E7D50(void* self, const char* name);
uint32_t __thiscall ext_006E7FB0(void* self);
uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
void __thiscall ext_006E7FA0(void* self, uint32_t value);
void __thiscall ext_007268D0(void* self);
void __thiscall ext_00726840(void* self);
void* __thiscall ext_006B9D10(void* self);
int32_t __thiscall ext_007266C0(void* self, uint32_t key);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __thiscall ext_006BA660(const void* self, const char* other);
uint32_t __thiscall ext_006E7FC0(void* self);
uint32_t __thiscall ext_006E7FD0(void* self);
uint32_t __thiscall ext_006E7FE0(void* self);
uint32_t __thiscall ext_006E7FF0(void* self);
uint32_t __thiscall ext_006E8000(void* self);
uint32_t __thiscall ext_006E8010(void* self);
uint32_t __thiscall ext_006E8020(void* self);
void __thiscall ext_0073B010(void* self, uint32_t slot);
bool __thiscall ext_006BA7C0(const void* self, const char* other);
uint32_t __thiscall ext_006BB760(void* self);
uint32_t __cdecl ext_006D97C0(uint32_t key);
uint32_t __cdecl ext_006D9800(const char* name);
void __thiscall ext_006BB750(void* self, uint32_t value);
int32_t __thiscall ext_006BB790(void* self);
void __thiscall ext_006BB780(void* self, uint32_t value);
void* __thiscall ext_006BB7C0(void* self);
void __thiscall ext_006BB7B0(void* self, uint32_t value);
void* __thiscall ext_006BB5D0(void* self);
void __thiscall ext_00726C60(void* self, uint64_t* out, uint32_t key);
void* __thiscall ext_006BB5F0(void* self, void* src);
void __thiscall ext_006BB870(void* self, void* item_copy);
uint32_t __thiscall ext_006BB7D0(void* self);
uintptr_t __thiscall ext_006BB820(void* self);
uint8_t __thiscall ext_006BB7E0(void* self, uint32_t index);

// @name FbxImporter::loadViewportAndRenderConfig_00735700
// @class FbxImporter
// @summary Resets viewport and render state, then loads viewport target, camera slots, and render/extension settings from the +0xAC config subobject.
// @field Unknown +0xAC void* config_subobject

static void classifyAndUpdateString(void* self, void* str_buf) {
    uint8_t ret_tmp[0x4C];
    uint8_t stack_copy[0x4C];
    ext_006B9D20(stack_copy, str_buf);
    void* res = ext_007421F0(self, ret_tmp, stack_copy);
    ext_006B9E60(str_buf, res);
    ext_006B9D70(ret_tmp);
}

static void dispatchCameraSlot(void* self, void* viewport_cfg, const void* str_buf) {
    struct SlotEntry {
        uint32_t key_addr;
        uint32_t (__thiscall* getter)(void*);
    };
    static const SlotEntry kSlots[] = {
        {0x00AA9554u, ext_006E7FC0},
        {0x00AA9544u, ext_006E7FD0},
        {0x00AA9534u, ext_006E7FE0},
        {0x00AA9524u, ext_006E7FF0},
        {0x00AA9514u, ext_006E8000},
        {0x00AA9504u, ext_006E8010},
        {0x00AA94F4u, ext_006E8020},
    };
    for (const auto& entry : kSlots) {
        if (ext_006BA660(str_buf, reinterpret_cast<const char*>(entry.key_addr)) == 0) {
            uint32_t slot = entry.getter(viewport_cfg);
            ext_0073B010(self, slot);
            return;
        }
    }
}

void __thiscall fn_00735700(void* self, void* arg) {
    void* viewport_cfg = reinterpret_cast<void*>(static_cast<intptr_t>(ext_006BC7E0(arg)));
    void* render_cfg = reinterpret_cast<void*>(static_cast<intptr_t>(ext_006BC7F0(arg)));

    ext_006E7780(viewport_cfg);
    ext_006BB730(render_cfg);

    void* config = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;

    if (ext_00726770(config, 0x00AAD890u)) {
        if (ext_00726860(config)) {
            uint32_t def_target = ext_006E7F90(viewport_cfg);
            uint32_t target_val = ext_00726AA0(config, 0x00AAD880u, def_target);
            uint8_t str_buf[0x4C];
            ext_006B9D80(str_buf, reinterpret_cast<const char*>(target_val));
            classifyAndUpdateString(self, str_buf);

            int32_t target_name = ext_006E7460(str_buf);
            ext_006E7D50(viewport_cfg, reinterpret_cast<const char*>(target_name));

            uint32_t def_slot3 = ext_006E7FB0(viewport_cfg);
            uint32_t val2 = ext_00726B40(config, 0x00AAD86Cu, def_slot3);
            ext_006E7FA0(viewport_cfg, val2);
            ext_007268D0(config);
            ext_006B9D70(str_buf);
        }
        ext_00726840(config);
    }

    if (ext_00726770(config, 0x00AAD860u)) {
        if (ext_00726860(config)) {
            uint8_t str_buf2[0x4C];
            ext_006B9D10(str_buf2);

            int32_t count = ext_007266C0(config, 0x00AACAB8u);
            for (int32_t i = 0; i < count; ++i) {
                if (!ext_00726770(config, 0x00AACAB8u)) {
                    continue;
                }
                const char* s = ext_00726A40(config);
                ext_006B9EC0(str_buf2, s);
                classifyAndUpdateString(self, str_buf2);

                if (ext_00726860(config)) {
                    dispatchCameraSlot(self, viewport_cfg, str_buf2);
                    ext_007268D0(config);
                }
                ext_00726840(config);
            }

            uint8_t str_buf3[0x4C];
            uint32_t val3 = ext_00726AA0(config, 0x00AAD85Cu, 0x00AABC84u);
            ext_006B9D80(str_buf3, reinterpret_cast<const char*>(val3));

            uint32_t ext_id;
            if (ext_006BA7C0(str_buf3, reinterpret_cast<const char*>(0x00AAD85Cu))) {
                uint32_t key = ext_006BB760(render_cfg);
                uint32_t rec_key = ext_00726B40(config, 0x00AAD850u, key);
                ext_id = ext_006D97C0(rec_key);
            } else {
                int32_t ext_name = ext_006E7460(str_buf3);
                ext_id = ext_006D9800(reinterpret_cast<const char*>(ext_name));
            }
            ext_006BB750(render_cfg, ext_id);

            int32_t st = ext_006BB790(render_cfg);
            uint32_t val4 = ext_00726B40(config, 0x00AAD844u, static_cast<uint32_t>(st));
            ext_006BB780(render_cfg, val4);

            void* vt2 = ext_006BB7C0(render_cfg);
            uint32_t val5 = ext_00726B40(config, 0x00AAD834u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vt2)));
            ext_006BB7B0(render_cfg, val5);

            int32_t count2 = ext_007266C0(config, 0x00AAD828u);
            for (int32_t j = 0; j < count2; ++j) {
                uint8_t item[0x60];
                ext_006BB5D0(item);

                if (ext_00726770(config, 0x00AAD828u)) {
                    const char* s = ext_00726A40(config);
                    ext_006B9EC0(item, s);
                    if (ext_00726860(config)) {
                        uint64_t qval = 0;
                        ext_00726C60(config, &qval, 0x00AAC1C4u);
                        lift_field<uint32_t>(item, 0x50) = static_cast<uint32_t>(qval & 0xFFFFFFFFULL);
                        lift_field<uint32_t>(item, 0x54) = static_cast<uint32_t>(qval >> 32);
                        uint32_t flag = ext_00726B40(config, 0x00AABC10u, lift_field<uint8_t>(item, 0x58));
                        lift_field<uint8_t>(item, 0x58) = (flag != 0) ? 1 : 0;
                        ext_007268D0(config);

                        uint8_t item_copy[0x60];
                        ext_006BB5F0(item_copy, item);
                        ext_006BB870(render_cfg, item_copy);
                    }
                    ext_00726840(config);
                }

                if (ext_006BB7D0(render_cfg) != 0) {
                    uintptr_t vt24 = ext_006BB820(render_cfg);
                    uint32_t idx = ext_00726B40(config, 0x00AAD814u, static_cast<uint32_t>(vt24));
                    ext_006BB7E0(render_cfg, idx);
                }
                ext_006B9D70(item);
            }

            ext_007268D0(config);
            ext_006B9D70(str_buf3);
            ext_006B9D70(str_buf2);
        }
        ext_00726840(config);
    }
}
} // namespace lift_00735700

// [0x00737BE0]
namespace lift_00737BE0 {
// @name FbxImporter::loadObjectNode_00737BE0
// @class FbxImporter
// @summary Deserializes an object node by type tag from the +0xAC reader into +0x04 and attaches it to target.
// @field Unknown +0x04 void* container
// @field Unknown +0xAC void* reader
// @field Unknown +0x1B8 uint8_t[0x14] buffer156

    void* __thiscall ext_006B9D10(void* self);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    const char* __thiscall ext_00726A40(void* self);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    void __thiscall ext_00726840(void* self);
    const char* __thiscall ext_006E7460(void* self);
    void* __thiscall ext_006D3600(void* self);
    bool __thiscall ext_0073AA20(void* self, void* arg);
    void* __thiscall ext_006D3630(void* self);
    void __thiscall ext_00715520(void* self, uint32_t value);
    void* __thiscall ext_006C2F50(void* self, void* newChild);
    void __thiscall ext_0073AAB0(void* self, void* child);
    uint8_t __thiscall ext_0079D6D0(const void* self);
    void* __thiscall ext_006D36C0(void* self);
    void __thiscall ext_006D9170(void* self, uint32_t value);
    bool __thiscall ext_00726860(void* self);
    double __thiscall ext_00726BE0(void* self);
    void __thiscall ext_006D9030(void* self, double val);
    void __thiscall ext_007268D0(void* self);
    int __thiscall ext_006D8FD0(void* self, double val);
    void* __thiscall ext_0077FB40(void* self);
    uint8_t __thiscall ext_006D9070(void* self, const double* src);
    void __thiscall ext_006D80A0(void* self);
    void* __thiscall ext_006D3750(void* self);
    bool __thiscall ext_0073D5F0(void* self, void* target);
    void* __thiscall ext_006D3720(void* self);
    bool __thiscall ext_0073DCD0(void* self, void* target);
    void* __thiscall ext_006D3690(void* self);
    bool __thiscall ext_0073C110(void* self, void* target);
    void* __thiscall ext_006D3660(void* self);
    void __thiscall ext_0073B010(void* self, void* target);
    void* __thiscall ext_006D3C30(void* self);
    void* __thiscall ext_006C3030(void* self);
    bool __thiscall ext_00731DE0(void* self, void* target);
    void* __thiscall ext_006D3780(void* self);
    void* __thiscall ext_006D36F0(void* self);
    bool __thiscall ext_0073D4B0(void* self, void* target);
    bool __thiscall ext_00741A10(void* self, void* arg0);
    void __thiscall ext_006D2250(void* self);
    void __thiscall ext_006B9D70(void* self);

    extern double mem_009334D8; // 100
    extern char mem_00AA8E24[];
    extern char mem_00AA8CC4[];
    extern char mem_00AAC354[];
    extern char mem_00AAC374[];
    extern char mem_00AAC368[];
    extern char mem_00AAC35C[];
    extern char mem_00AA91AC[];
    extern char mem_00AADB18[];
    extern char mem_00AA9190[];
    extern char mem_00AA91A4[];
    extern char mem_00AA9184[];
    extern char mem_00AA8CEC[];
    extern char mem_00AA9198[];
    extern char mem_00AADB0C[];
    extern char mem_00AAC46C[];
    extern char mem_00AA9158[];
    extern char mem_00AABA0C[];
    extern char mem_00AACAB8[];
    extern char mem_00AADAFC[];
    extern char mem_00AAD0D0[];

static inline void* readerSub4(void* self) {
    return reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
}

static void readOptionalSubobject(void* self, void* item, bool allowTriple) {
    if (!ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AADB18)))) {
        return;
    }
    if (ext_00726860(readerSub4(self))) {
        if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9190)))) {
            double v = ext_00726BE0(readerSub4(self));
            ext_006D9030(item, v);
            ext_00726840(readerSub4(self));
        }
        if (allowTriple &&
            ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8CEC)))) {
            double quad[4];
            ext_0077FB40(quad);
            quad[0] = ext_00726BE0(readerSub4(self));
            quad[1] = ext_00726BE0(readerSub4(self));
            quad[2] = ext_00726BE0(readerSub4(self));
            ext_006D9070(item, quad);
            ext_00726840(readerSub4(self));
            ext_006D80A0(quad);
        }
        ext_007268D0(readerSub4(self));
    }
    ext_00726840(readerSub4(self));
}

bool __thiscall fn_00737BE0(void* self, void* target) {
    uint8_t strObj[0x40];
    ext_006B9D10(strObj);

    if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E24)))) {
        const char* typeStr = ext_00726A40(readerSub4(self));
        ext_006B9EC0(strObj, typeStr);
        ext_00726840(readerSub4(self));

        const char* tag = ext_006E7460(strObj);
        void* container = lift_field<void*>(self, 0x04);

        if (std::strcmp(tag, mem_00AA8CC4) == 0) {
            void* item = ext_006D3600(container);
            ext_0073AA20(self, item);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AAC354) == 0) {
            void* item = ext_006D3630(container);
            ext_00715520(item, 0);
            ext_006C2F50(target, item);
            ext_0073AAB0(self, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AAC374) == 0) {
            void* item = ext_006D3630(container);
            ext_00715520(item, 1);
            ext_006C2F50(target, item);
            ext_0073AAB0(self, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AAC368) == 0) {
            void* item = ext_006D3630(container);
            ext_00715520(item, 2);
            ext_006C2F50(target, item);
            ext_0073AAB0(self, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AAC35C) == 0) {
            void* item = ext_006D3630(container);
            ext_00715520(item, 3);
            ext_006C2F50(target, item);
            ext_0073AAB0(self, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AA91AC) == 0) {
            void* item = ext_006D36C0(container);
            ext_006D9170(item, 0);
            readOptionalSubobject(self, item, false);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AA91A4) == 0) {
            void* item = ext_006D36C0(container);
            ext_006D9170(item, 1);
            if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9184)))) {
                double v = ext_00726BE0(readerSub4(self));
                ext_006D8FD0(item, v);
                ext_00726840(readerSub4(self));
            }
            readOptionalSubobject(self, item, true);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AA9198) == 0) {
            void* item = ext_006D36C0(container);
            ext_006D9170(item, 2);
            if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AADB18)))) {
                if (ext_00726860(readerSub4(self))) {
                    if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9190)))) {
                        double v = ext_00726BE0(readerSub4(self));
                        ext_006D9030(item, v);
                        ext_00726840(readerSub4(self));
                    }
                    if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8CEC)))) {
                        double quad[4];
                        ext_0077FB40(quad);
                        quad[0] = ext_00726BE0(readerSub4(self));
                        quad[1] = ext_00726BE0(readerSub4(self));
                        quad[2] = ext_00726BE0(readerSub4(self));
                        ext_006D9070(item, quad);
                        ext_00726840(readerSub4(self));
                        ext_006D80A0(quad);
                    }
                    ext_007268D0(readerSub4(self));
                }
                ext_00726840(readerSub4(self));
            } else if (ext_00726770(readerSub4(self), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA9190)))) {
                double v = ext_00726BE0(readerSub4(self)) * mem_009334D8;
                ext_006D9030(item, v);
                ext_00726840(readerSub4(self));
            }
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AADB0C) == 0) {
            void* item = ext_006D36C0(container);
            ext_006D9170(item, 3);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AAC46C) == 0) {
            void* item = ext_006D3750(container);
            ext_0073D5F0(self, item);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AA9158) == 0) {
            void* item = ext_006D3720(container);
            ext_0073DCD0(self, item);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AABA0C) == 0) {
            void* item = ext_006D3690(container);
            ext_006C2F50(target, item);
            ext_0073C110(self, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AACAB8) == 0) {
            void* item = ext_006D3660(container);
            ext_0073B010(self, item);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        } else if (std::strcmp(tag, mem_00AADAFC) == 0) {
            void* item = ext_006D3C30(container);
            ext_006C2F50(target, item);
            void* child = ext_006C3030(target);
            ext_00731DE0(self, child);
        } else if (std::strcmp(tag, mem_00AAD0D0) == 0) {
            void* item = ext_006D3780(container);
            ext_006C2F50(target, item);
            if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
                ext_00741A10(self, target);
            }
        }
    } else {
        void* item = ext_006D36F0(lift_field<void*>(self, 0x04));
        ext_0073D4B0(self, item);
        ext_006C2F50(target, item);
        if (ext_0079D6D0(lift_field<const void*>(self, 0xAC)) != 0) {
            ext_00741A10(self, target);
        }
    }

    ext_006D2250(reinterpret_cast<uint8_t*>(self) + 0x1B8);
    ext_006B9D70(strObj);
    return true;
}
} // namespace lift_00737BE0

// [0x0073B010]
namespace lift_0073B010 {
// @name FbxImporter::loadCameraSettings_0073B010
// @class FbxImporter
// @summary Reads camera, viewport, and rendering settings from the archive/reader at +0xAC into the target object.
// @field Unknown +0xAC void* reader
// @field Unknown +0xF4 StringMap stringMap

extern uint8_t mem_00AACD0C;
extern uint8_t mem_00AADF80;
extern uint8_t mem_00AADF7C;
extern uint8_t mem_00AADF74;
extern uint8_t mem_00AA8D5C;
extern uint8_t mem_00AA8E24;
extern uint8_t mem_00AAC7B4;
extern uint8_t mem_00AAC7BC;
extern uint8_t mem_00AADF68;
extern uint8_t mem_00AADF5C;
extern uint8_t mem_00B5D2C0;
extern uint8_t mem_00AADF50;
extern uint8_t mem_00AAC924;
extern uint8_t mem_00AAC91C;
extern uint8_t mem_00AA91F0;
extern uint8_t mem_00AAC914;
extern uint8_t mem_00AAC910;
extern uint8_t mem_00AAC908;
extern uint8_t mem_00AAC900;
extern uint8_t mem_00AAC8F8;
extern uint8_t mem_00AADF48;
extern uint8_t mem_00AAC8EC;
extern uint8_t mem_00AADF3C;
extern uint8_t mem_00AAC7D4;
extern uint8_t mem_00AADF2C;
extern uint8_t mem_00AADF1C;
extern uint8_t mem_00AADF0C;
extern uint8_t mem_00AAC9C8;
extern uint8_t mem_00AAC9BC;
extern uint8_t mem_00AAC9AC;
extern uint8_t mem_00AAC998;
extern uint8_t mem_00AAC984;
extern uint8_t mem_00AAC96C;
extern uint8_t mem_00AAC95C;
extern uint8_t mem_00AAC94C;
extern uint8_t mem_00AAC940;
extern uint8_t mem_00AAC934;
extern uint8_t mem_00AAC92C;
extern uint8_t mem_00AAC730;
extern uint8_t mem_00AAC724;
extern uint8_t mem_00AAC7F4;
extern uint8_t mem_00AADF00;
extern uint8_t mem_00AADEE8;
extern uint8_t mem_00AADED0;
extern uint8_t mem_00AADEB8;
extern uint8_t mem_00AADEA0;
extern uint8_t mem_00AA8D64;
extern uint8_t mem_00AAD214;
extern uint8_t mem_00AADE8C;
extern uint8_t mem_00AADE78;
extern uint8_t mem_00AADE64;
extern uint8_t mem_00AAC5FC;
extern uint8_t mem_00AAC5CC;
extern uint8_t mem_00AADE50;
extern uint8_t mem_00AADE44;
extern uint8_t mem_00AADE28;
extern uint8_t mem_00AADE08;
extern uint8_t mem_00AADDFC;
extern uint8_t mem_00AAC6CC;
extern uint8_t mem_00AAC76C;
extern uint8_t mem_00AAC74C;
extern uint8_t mem_00AAC778;
extern uint8_t mem_00AAC73C;
extern uint8_t mem_00AAC5BC;
extern uint8_t mem_00AADDEC;
extern uint8_t mem_00AADDD4;
extern uint8_t mem_00AADDC0;
extern uint8_t mem_00AADDB4;
extern uint8_t mem_00AADDA4;
extern uint8_t mem_00AADD98;
extern uint8_t mem_00AAC790;
extern uint8_t mem_00AAC784;
extern uint8_t mem_00AADD88;
extern uint8_t mem_00AADD78;
extern uint8_t mem_00AADD68;
extern uint8_t mem_00AADD58;
extern uint8_t mem_00AADD44;

uint32_t __thiscall ext_00726B40(void* self, const void* key, uint32_t defaultValue);
bool __thiscall ext_00726770(void* self, const void* key);
double __thiscall ext_00726BE0(void* self);
void* __thiscall ext_006D23B0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void __thiscall ext_0071AF70(void* self, void* arg);
void __cdecl ext_006D80A0(void);
void __thiscall ext_00726840(void* self);
void* __thiscall ext_0071B010(void* self, void* arg1);
void* __thiscall ext_0071B040(void* self, void* arg1);
uint8_t __thiscall ext_0079D6D0(const void* self);
double __thiscall ext_00726C20(void* self, const void* key, double dflt);
uint32_t __thiscall ext_0071B070(void* self, double arg);
void __thiscall ext_0071B100(void* self, uint32_t value);
void __thiscall ext_0071B500(void* self, uint32_t mode, double a, double b);
void __thiscall ext_0071B6F0(void* self, double v);
uint32_t __thiscall ext_00726AA0(void* self, const void* key, const void* defaultValue);
void* __thiscall ext_006B9D80(void* self, const char* s);
int32_t __thiscall ext_006BA660(const void* self, const char* other);
void __thiscall ext_0071B110(void* self, uint32_t preset);
void __thiscall ext_0071B900(void* self, uint8_t value);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_0071BFB0(void* self, uint32_t value);
void __thiscall ext_0071BFD0(void* self, double v);
void __thiscall ext_0071C030(void* self, double v);
void __thiscall ext_0071C090(void* self, double v);
uint8_t __thiscall ext_006B9950(void* self);
void __thiscall ext_0071B920(void* self, uint32_t preset_id);
void __thiscall ext_0071B7E0(void* self, double x);
void __thiscall ext_0071B870(void* self, double x);
void __thiscall ext_0071C0E0(void* self, double v);
void __thiscall ext_0071C110(void* self, double angleDeg);
void __thiscall ext_0071CC60(void* self, double value);
void __thiscall ext_0071CCB0(void* self, double value);
void __thiscall ext_0071CD00(void* self, double value);
void __thiscall ext_0071CD50(void* self, double value);
uint8_t __thiscall ext_0071B0B0(void* self, double value);
void* __thiscall ext_0071C320(void* self, uint32_t arg1);
const char* __thiscall ext_00726A40(void* self);
uint32_t __thiscall ext_0071C2E0(void* self, const char* arg);
int32_t __thiscall ext_0071C300(void* self);
void __thiscall ext_00782D90(void* self, int32_t key, void* value);
void __thiscall ext_0071C350(void* self, uint32_t value);
void __thiscall ext_0071C370(void* self, uint32_t value);
void __thiscall ext_0071C390(void* self, uint8_t value);
void __thiscall ext_0071C3B0(void* self, double v);
void __thiscall ext_0071C3E0(void* self, uint32_t flags);
void __thiscall ext_0071C480(void* self, double v);
void __thiscall ext_0071C4B0(void* self, uint32_t value);
void __thiscall ext_0071C4D0(void* self, uint8_t value);
void __thiscall ext_0071C4F0(void* self, uint8_t value);
void __thiscall ext_0071C510(void* self, uint8_t value);
void __thiscall ext_0071C540(void* self, uint8_t value);
void __thiscall ext_0071C550(void* self, uint8_t value);
void __thiscall ext_0071C590(void* self, uint8_t value);
void __thiscall ext_0071C5B0(void* self, uint8_t value);
void __thiscall ext_0071C5F0(void* self, uint32_t value);
void __thiscall ext_0071C5D0(void* self, uint8_t value);
void __thiscall ext_0071C570(void* self, uint8_t value);
void __thiscall ext_0071C610(void* self, uint8_t value);
void* __thiscall ext_0077FB40(void* self);
void* __thiscall ext_0071C630(void* self, void* arg);
void* __thiscall ext_0077FB70(void* self, double a, double b, double c, double d);
uint32_t __thiscall ext_0071C6E0(void* self, void* arg);
void __thiscall ext_0071C730(void* self, uint8_t value);
void __thiscall ext_0071C750(void* self, const void* src);
bool __thiscall ext_00726860(void* self);
int32_t __thiscall ext_00726AE0(void* self);
void __thiscall ext_0071C980(void* self, uint8_t value);
void __thiscall ext_0071C990(void* self, uint32_t value);
void __thiscall ext_0071C9E0(void* self, double v);
void __thiscall ext_0071C9B0(void* self, double v);
void __thiscall ext_0071C8C0(void* self, uint8_t value);
void __thiscall ext_0071C910(void* self, int32_t value);
void __thiscall ext_0071C8E0(void* self, double v);
void __thiscall ext_0071C930(void* self, uint32_t value);
void __thiscall ext_006F9DB0(void* self, int32_t value);
void __thiscall ext_0071C950(void* self, uint8_t value);
void __thiscall ext_0071C870(void* self, uint32_t value);
void __thiscall ext_007268D0(void* self);

static inline void* reader_sub(void* self) {
    return lift_field<uint8_t*>(self, 0xAC) + 4;
}

static void read_vec3_and_apply(void* self, const void* key, void* target, void (__thiscall *apply)(void*, void*)) {
    if (!ext_00726770(reader_sub(self), key)) {
        return;
    }
    double d0 = ext_00726BE0(reader_sub(self));
    double d1 = ext_00726BE0(reader_sub(self));
    double d2 = ext_00726BE0(reader_sub(self));
    uint32_t u0[2], u1[2], u2[2];
    std::memcpy(u0, &d0, sizeof(u0));
    std::memcpy(u1, &d1, sizeof(u1));
    std::memcpy(u2, &d2, sizeof(u2));
    uint8_t buf[32];
    void* p = ext_006D23B0(buf, u0[0], u0[1], u1[0], u1[1], u2[0], u2[1], 0, 0x3FF00000);
    apply(target, p);
    ext_006D80A0();
    ext_00726840(reader_sub(self));
}

static void read_double_and_apply(void* self, const void* key, void* target, void (__thiscall *apply)(void*, double)) {
    if (!ext_00726770(reader_sub(self), key)) {
        return;
    }
    double val = ext_00726BE0(reader_sub(self));
    apply(target, val);
    ext_00726840(reader_sub(self));
}

static void read_color4_and_apply(void* self, const void* key, void* target, void* (__thiscall *apply)(void*, void*),
                                  double def0, double def1, double def2, double def3) {
    double buf[4];
    if (ext_00726770(reader_sub(self), key)) {
        ext_0077FB40(buf);
        buf[0] = ext_00726BE0(reader_sub(self));
        buf[1] = ext_00726BE0(reader_sub(self));
        buf[2] = ext_00726BE0(reader_sub(self));
        apply(target, buf);
        ext_00726840(reader_sub(self));
    } else {
        ext_0077FB70(buf, def0, def1, def2, def3);
        apply(target, buf);
    }
    ext_006D80A0();
}

uint8_t __thiscall fn_0073B010(void* self, void* arg) {
    int32_t version = static_cast<int32_t>(ext_00726B40(reader_sub(self), &mem_00AACD0C, 0));

    read_vec3_and_apply(self, &mem_00AADF80, arg, [](void* t, void* p) { ext_0071AF70(t, p); });
    read_vec3_and_apply(self, &mem_00AADF7C, arg, [](void* t, void* p) { ext_0071B010(t, p); });
    read_vec3_and_apply(self, &mem_00AADF74, arg, [](void* t, void* p) { ext_0071B040(t, p); });

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        double d = ext_00726C20(reader_sub(self), &mem_00AA8D5C, 0.0);
        ext_0071B070(arg, d);
        uint32_t v = ext_00726B40(reader_sub(self), &mem_00AA8E24, 0);
        ext_0071B100(arg, v);
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        double a, b;
        if (version < 0x75) {
            a = static_cast<double>(static_cast<int32_t>(ext_00726B40(reader_sub(self), &mem_00AAC7B4, 0)));
            b = static_cast<double>(static_cast<int32_t>(ext_00726B40(reader_sub(self), &mem_00AAC7BC, 0)));
        } else {
            a = ext_00726C20(reader_sub(self), &mem_00AAC7B4, 0.0);
            b = ext_00726C20(reader_sub(self), &mem_00AAC7BC, 0.0);
        }
        uint32_t mode = ext_00726B40(reader_sub(self), &mem_00AADF68, 0);
        ext_0071B500(arg, mode, a, b);
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        double d = ext_00726C20(reader_sub(self), &mem_00AADF5C, 1.0);
        ext_0071B6F0(arg, d);

        const char* strVal = reinterpret_cast<const char*>(ext_00726AA0(reader_sub(self), &mem_00AADF50, &mem_00B5D2C0));
        uint8_t strObj[32];
        ext_006B9D80(strObj, strVal);

        uint32_t preset = 0;
        if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC924)) == 0) preset = 2;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC91C)) == 0) preset = 1;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AA91F0)) == 0) preset = 3;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC914)) == 0) preset = 4;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC910)) == 0) preset = 5;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC908)) == 0) preset = 6;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC900)) == 0) preset = 7;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC8F8)) == 0) preset = 8;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AADF48)) == 0) preset = 9;
        else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC8EC)) == 0) preset = 10;
        ext_0071B110(arg, preset);

        uint32_t flag = ext_00726B40(reader_sub(self), &mem_00AADF3C, 0);
        ext_0071B900(arg, flag != 0 ? 1 : 0);
        ext_006B9D70(strObj);
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        uint32_t v = ext_00726B40(reader_sub(self), &mem_00AAC7D4, 0);
        ext_0071BFB0(arg, v);

        if (ext_00726770(reader_sub(self), &mem_00AADF2C)) {
            double d1 = ext_00726BE0(reader_sub(self));
            ext_0071BFD0(arg, d1);
            double d2 = ext_00726BE0(reader_sub(self));
            ext_0071C030(arg, d2);
            ext_00726840(reader_sub(self));
        }

        double d3 = ext_00726C20(reader_sub(self), &mem_00AADF1C, 0.0);
        ext_0071C090(arg, d3);

        const char* strVal = reinterpret_cast<const char*>(ext_00726AA0(reader_sub(self), &mem_00AADF0C, &mem_00B5D2C0));
        uint8_t strObj[32];
        ext_006B9D80(strObj, strVal);

        uint32_t presetId = 4;
        if (ext_006B9950(strObj) == 0) {
            if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC9C8)) == 0) presetId = 1;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC9BC)) == 0) presetId = 2;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC9AC)) == 0) presetId = 3;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC998)) == 0) presetId = 4;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC984)) == 0) presetId = 5;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC96C)) == 0) presetId = 6;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC95C)) == 0) presetId = 7;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC94C)) == 0) presetId = 8;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC940)) == 0) presetId = 9;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC934)) == 0) presetId = 10;
            else if (ext_006BA660(strObj, reinterpret_cast<const char*>(&mem_00AAC92C)) == 0) presetId = 11;
            else presetId = 0;
        }
        ext_0071B920(arg, presetId);

        double nearVal = ext_00726C20(reader_sub(self), &mem_00AAC730, 10.0);
        ext_0071B7E0(arg, nearVal);

        double farVal = ext_00726C20(reader_sub(self), &mem_00AAC724, 4000.0);
        ext_0071B870(arg, farVal);

        if (version >= 0xD2) {
            double fov = ext_00726C20(reader_sub(self), &mem_00AAC7F4, 35.0);
            ext_0071C0E0(arg, fov);
        } else {
            double fov = ext_00726C20(reader_sub(self), &mem_00AADF00, 0.0);
            ext_0071C110(arg, fov);
        }

        read_double_and_apply(self, &mem_00AADEE8, arg, [](void* t, double v) { ext_0071CC60(t, v); });
        read_double_and_apply(self, &mem_00AADED0, arg, [](void* t, double v) { ext_0071CCB0(t, v); });
        read_double_and_apply(self, &mem_00AADEB8, arg, [](void* t, double v) { ext_0071CD00(t, v); });
        read_double_and_apply(self, &mem_00AADEA0, arg, [](void* t, double v) { ext_0071CD50(t, v); });

        if (ext_00726770(reader_sub(self), &mem_00AA8D64)) {
            double val = ext_00726BE0(reader_sub(self));
            ext_0071B0B0(arg, val);
            ext_00726840(reader_sub(self));
        }

        ext_006B9D70(strObj);
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        if (version >= 0xC8) {
            uint32_t v = ext_00726AA0(reader_sub(self), &mem_00AAD214, &mem_00B5D2C0);
            ext_0071C320(arg, v);
        } else {
            if (ext_00726770(reader_sub(self), &mem_00AADE8C)) {
                const char* s = ext_00726A40(reader_sub(self));
                ext_0071C2E0(arg, s);
                ext_00726840(reader_sub(self));
            }
            if (ext_00726770(reader_sub(self), &mem_00AADE78)) {
                const char* s = ext_00726A40(reader_sub(self));
                ext_0071C2E0(arg, s);
                ext_00726840(reader_sub(self));
            }
            if (ext_0071C300(arg) != 0) {
                int32_t k = ext_0071C300(arg);
                ext_00782D90(static_cast<uint8_t*>(self) + 0xF4, k, arg);
            }
        }
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        ext_0071C350(arg, ext_00726B40(reader_sub(self), &mem_00AADE64, 2));
        ext_0071C370(arg, ext_00726B40(reader_sub(self), &mem_00AAC5FC, 0));
        ext_0071C390(arg, ext_00726B40(reader_sub(self), &mem_00AAC5CC, 1) != 0 ? 1 : 0);
        ext_0071C3B0(arg, ext_00726C20(reader_sub(self), &mem_00AADE50, 0.5));
        ext_0071C3E0(arg, ext_00726B40(reader_sub(self), &mem_00AADE44, 6));
        ext_0071C480(arg, ext_00726C20(reader_sub(self), &mem_00AADE28, 100.0));
        ext_0071C4B0(arg, ext_00726B40(reader_sub(self), &mem_00AADE08, 0));
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        ext_0071C4D0(arg, ext_00726B40(reader_sub(self), &mem_00AADDFC, 1) != 0 ? 1 : 0);
        ext_0071C4F0(arg, ext_00726B40(reader_sub(self), &mem_00AAC6CC, 0) != 0 ? 1 : 0);
        ext_0071C510(arg, ext_00726B40(reader_sub(self), &mem_00AAC76C, 1) != 0 ? 1 : 0);
        ext_0071C540(arg, ext_00726B40(reader_sub(self), &mem_00AAC74C, 1) != 0 ? 1 : 0);
        ext_0071C550(arg, ext_00726B40(reader_sub(self), &mem_00AAC778, 1) != 0 ? 1 : 0);
        ext_0071C590(arg, ext_00726B40(reader_sub(self), &mem_00AAC73C, 0) != 0 ? 1 : 0);
        ext_0071C5B0(arg, ext_00726B40(reader_sub(self), &mem_00AAC5BC, 0) != 0 ? 1 : 0);
        ext_0071C5F0(arg, ext_00726B40(reader_sub(self), &mem_00AADDEC, 1));
        ext_0071C5D0(arg, ext_00726B40(reader_sub(self), &mem_00AADDD4, 0) != 0 ? 1 : 0);
    }

    ext_0071C570(arg, ext_00726B40(reader_sub(self), &mem_00AADDC0, 1) != 0 ? 1 : 0);
    ext_0071C610(arg, ext_00726B40(reader_sub(self), &mem_00AADDB4, 0) != 0 ? 1 : 0);

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        read_color4_and_apply(self, &mem_00AADDA4, arg, ext_0071C630, 0.0, 0.0, 0.0, 1.0);
    }

    if (ext_00726770(reader_sub(self), &mem_00AADD98)) {
        double buf[4];
        ext_0077FB40(buf);
        buf[0] = ext_00726BE0(reader_sub(self));
        buf[1] = ext_00726BE0(reader_sub(self));
        buf[2] = ext_00726BE0(reader_sub(self));
        ext_0071C6E0(arg, buf);
        ext_00726840(reader_sub(self));
        ext_006D80A0();
    } else {
        double buf[4];
        ext_0077FB70(buf, 0.0, 1.0, 0.0, 1.0);
        ext_0071C6E0(arg, buf);
        ext_006D80A0();
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC))) {
        ext_0071C730(arg, ext_00726B40(reader_sub(self), &mem_00AAC790, 0) != 0 ? 1 : 0);
        if (ext_00726770(reader_sub(self), &mem_00AAC784)) {
            double buf[4];
            ext_0077FB40(buf);
            buf[0] = ext_00726BE0(reader_sub(self));
            buf[1] = ext_00726BE0(reader_sub(self));
            buf[2] = ext_00726BE0(reader_sub(self));
            ext_0071C750(arg, buf);
            ext_00726840(reader_sub(self));
            ext_006D80A0();
        } else {
            double buf[4];
            ext_0077FB70(buf, 0.3, 0.3, 0.3, 1.0);
            ext_0071C750(arg, buf);
            ext_006D80A0();
        }
    }

    if (ext_0079D6D0(lift_field<void*>(self, 0xAC)) &&
        ext_00726770(reader_sub(self), &mem_00AADD88)) {
        if (ext_00726860(reader_sub(self))) {
            if (ext_00726770(reader_sub(self), &mem_00AADD78)) {
                ext_0071C980(arg, ext_00726AE0(reader_sub(self)) != 0 ? 1 : 0);
                ext_0071C990(arg, static_cast<uint32_t>(ext_00726AE0(reader_sub(self))));
                ext_0071C9E0(arg, ext_00726BE0(reader_sub(self)));
                ext_0071C9B0(arg, ext_00726BE0(reader_sub(self)));
                ext_00726840(reader_sub(self));
            }
            if (ext_00726770(reader_sub(self), &mem_00AADD68)) {
                ext_0071C8C0(arg, ext_00726AE0(reader_sub(self)) != 0 ? 1 : 0);
                ext_0071C910(arg, ext_00726AE0(reader_sub(self)));
                ext_0071C8E0(arg, ext_00726BE0(reader_sub(self)));
                ext_00726840(reader_sub(self));
            }
            if (ext_00726770(reader_sub(self), &mem_00AADD58)) {
                ext_0071C930(arg, static_cast<uint32_t>(ext_00726AE0(reader_sub(self))));
                ext_006F9DB0(arg, ext_00726AE0(reader_sub(self)));
                ext_0071C950(arg, ext_00726AE0(reader_sub(self)) != 0 ? 1 : 0);
                ext_00726840(reader_sub(self));
            }
            ext_0071C870(arg, ext_00726B40(reader_sub(self), &mem_00AADD44, 1));
            ext_007268D0(reader_sub(self));
        }
        ext_00726840(reader_sub(self));
    }

    return 1;
}
} // namespace lift_0073B010

// [0x007391F0] sub_007391F0 (496 bytes)
namespace lift_007391F0 {
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int __cdecl ext_00743480(const char* arg); // mapStringToIndex
extern int __cdecl ext_007435A0(const char* str); // matchStringOption
extern int32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

// @name FbxImporter::buildOptionRecords_007391F0
// @class FbxImporter
// @summary Repeatedly allocates a 0x38-byte record, populates two string-match codes and optional integer entries from self+0xAC+4, and appends each record to container while key 0xAADBC8 succeeds.
// @field FbxImporter +0xAC void* field_0xAC
bool __thiscall fn_007391F0(void* self, void* container) {
    auto recv = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (!ext_00726770(recv(), 0x00AADBC8u)) {
        return true;
    }

    do {
        uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
        if (obj != nullptr) {
            lift_field<uint32_t>(obj, 0x00) = 0;
            lift_field<uint32_t>(obj, 0x04) = 0;

            uint8_t* arrA = obj + 0x08;
            ext_006D2130(arrA, 0x10, 0x04);
            lift_field<void*>(arrA, 0x14) = arrA + 0x10;

            uint8_t* arrB = obj + 0x20;
            ext_006D2130(arrB, 0x10, 0x04);
            lift_field<void*>(arrB, 0x14) = arrB + 0x10;
        }

        ext_00726AE0(recv());

        if (ext_00726860(recv())) {
            ext_00726B40(recv(), 0x00AACD0Cu, 0);
            uint32_t str1 = ext_00726AA0(recv(), 0x00AADC2Cu, 0x00B5D2C0u);
            uint32_t str2 = ext_00726AA0(recv(), 0x00AADC10u, 0x00B5D2C0u);

            lift_field<int32_t>(obj, 0x00) = ext_00743480(reinterpret_cast<const char*>(static_cast<uintptr_t>(str1)));
            lift_field<int32_t>(obj, 0x04) = ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(str2)));

            if (ext_00726770(recv(), 0x00AADC04u)) {
                int32_t count = ext_00726900(recv());
                void* arrB = obj + 0x20;
                for (int32_t i = 0; i < count; ++i) {
                    int32_t val = ext_00726AE0(recv());
                    ext_006D2170(arrB, lift_field<int32_t>(arrB, 0x00), &val);
                }
                ext_00726840(recv());
            }

            ext_007268D0(recv());
        }

        ext_00726840(recv());
        ext_006D2170(container, lift_field<int32_t>(container, 0x00), &obj);
    } while (ext_00726770(recv(), 0x00AADBC8u));

    return true;
}
} // namespace lift_007391F0

// [0x00739E90] sub_00739E90 (496 bytes)
namespace lift_00739E90 {
// @name FbxImporter::buildOptionRecords
// @class FbxImporter
// @summary Auto-lifted identical-shape clone of 0x007391F0 (FbxImporter::buildOptionRecords_007391F0).
extern bool __thiscall ext_00726770(void* self, uint32_t key); // selectAndClearSubobjectField
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_00726AE0(void* self); // advanceAndReadIndexedValue
extern bool __thiscall ext_00726860(void* self); // refreshSubobject_00726860
extern uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue); // selectKeyAndFetchOrDefault
extern int __cdecl ext_00743480(const char* arg); // mapStringToIndex
extern int __cdecl ext_007435A0(const char* str); // matchStringOption
extern int32_t __thiscall ext_00726900(void* self); // getIndexedEntryValue
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_00726840(void* self); // incrementLookupCounter
extern void __thiscall ext_007268D0(void* self); // replaceChildSlot_007268D0

bool __thiscall fn_00739E90(void* self, void* container) {
    auto recv = [self]() -> void* {
        return static_cast<uint8_t*>(lift_field<void*>(self, 0xAC)) + 4;
    };

    if (!ext_00726770(recv(), 0xAADB60u)) {
        return true;
    }

    do {
        uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x38));
        if (obj != nullptr) {
            lift_field<uint32_t>(obj, 0x00) = 0;
            lift_field<uint32_t>(obj, 0x04) = 0;

            uint8_t* arrA = obj + 0x08;
            ext_006D2130(arrA, 0x10, 0x04);
            lift_field<void*>(arrA, 0x14) = arrA + 0x10;

            uint8_t* arrB = obj + 0x20;
            ext_006D2130(arrB, 0x10, 0x04);
            lift_field<void*>(arrB, 0x14) = arrB + 0x10;
        }

        ext_00726AE0(recv());

        if (ext_00726860(recv())) {
            ext_00726B40(recv(), 0x00AACD0Cu, 0);
            uint32_t str1 = ext_00726AA0(recv(), 0x00AADC2Cu, 0x00B5D2C0u);
            uint32_t str2 = ext_00726AA0(recv(), 0x00AADC10u, 0x00B5D2C0u);

            lift_field<int32_t>(obj, 0x00) = ext_00743480(reinterpret_cast<const char*>(static_cast<uintptr_t>(str1)));
            lift_field<int32_t>(obj, 0x04) = ext_007435A0(reinterpret_cast<const char*>(static_cast<uintptr_t>(str2)));

            if (ext_00726770(recv(), 0xAADC90u)) {
                int32_t count = ext_00726900(recv());
                void* arrB = obj + 0x20;
                for (int32_t i = 0; i < count; ++i) {
                    int32_t val = ext_00726AE0(recv());
                    ext_006D2170(arrB, lift_field<int32_t>(arrB, 0x00), &val);
                }
                ext_00726840(recv());
            }

            ext_007268D0(recv());
        }

        ext_00726840(recv());
        ext_006D2170(container, lift_field<int32_t>(container, 0x00), &obj);
    } while (ext_00726770(recv(), 0xAADB60u));

    return true;
}
} // namespace lift_00739E90
