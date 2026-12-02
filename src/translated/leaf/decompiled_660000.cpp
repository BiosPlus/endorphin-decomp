// Lifted C++ translation unit: lifted/leaf/decompiled_660000.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cstring>
#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cmath>
#include <stdexcept>
#include <iostream>

#include <iostream>
namespace lift_0066A760 {
// @name sub_0066A760
// @summary Auto-lifted identical-shape clone of 0x0046FAC0 (sub_0046FAC0).
namespace lift_0046FAC0 {
// @name sub_0046FAC0
// @summary Loads the 32-bit value at [ecx+0x00] and passes it to thunk_MFC80_ord_764.
// @field unknown +0x00 uint32_t field_0x00


extern void ext_006A6118(uint32_t arg);

void __thiscall fn_0066A760(void* self) {
    uint32_t val = *reinterpret_cast<const uint32_t*>(self);
    ext_006A6118(val);
}
} // namespace lift_0046FAC0
} // namespace lift_0066A760
#include <fstream>

// [0x00661840] sub_00661840 (32 bytes)
namespace lift_00661840 {
// @name Properties::PropertyManager::IteratorCallBack::CallSubobjectVirtualSlot2
// @class Properties::PropertyManager::IteratorCallBack
// @summary Forwards (arg1, this+4, arg2) to virtual slot 2 of the object pointed to by this+0, then returns arg1.
// @field Unknown +0x00 void* field_0x00

// Stdcall target taking three pointer-sized arguments (callee pops them).
typedef void* (__stdcall* VirtualSlot2Fn)(void* a, void* b, void* c);

void* __thiscall fn_00661840(void* self, void* arg1, void* arg2) {
    // mov ecx, [this]         -> subobject pointer
    void* subobject = *static_cast<void**>(self);
    // mov edx, [subobject]    -> vtable of subobject
    void* vtable = *static_cast<void**>(subobject);
    // mov eax, [vtable + 8]   -> slot 2
    void* slot2 = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 8);
    // push arg2; push (this + 4); push arg1; call slot2
    reinterpret_cast<VirtualSlot2Fn>(slot2)(arg1, static_cast<char*>(self) + 4, arg2);
    // mov eax, arg1; ret 8
    return arg1;
}
} // namespace lift_00661840

// [0x0066A330] sub_0066A330 (32 bytes)
namespace lift_0066A330 {
// @name SetFloat4
// @summary Copies four stack float arguments into consecutive float fields at self+0x00..+0x0C (thiscall, callee pops 0x10 bytes).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void fn_0066A330(void* self, float a0, float a1, float a2, float a3) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<float*>(base + 0x00) = a0;
    *reinterpret_cast<float*>(base + 0x04) = a1;
    *reinterpret_cast<float*>(base + 0x08) = a2;
    *reinterpret_cast<float*>(base + 0x0C) = a3;
}
} // namespace lift_0066A330

// [0x00661860] sub_00661860 (32 bytes)
namespace lift_00661860 {
// @name Properties::PropertyManager::IteratorCallBack::CallSubobjectVirtualSlot1
// @class Properties::PropertyManager::IteratorCallBack
// @summary Forwards (arg1, this+4, arg2) to virtual slot 1 of the object pointed to by this+0, then returns arg1.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04

// Stdcall-style target taking three pointer-sized arguments (callee pops them).
typedef void* (__stdcall* VirtualSlot1Fn)(void* a, void* b, void* c);

void* fn_00661860(void* self, void* arg1, void* arg2) {
    auto* base = static_cast<uint8_t*>(self);
    // mov ecx, [this]         -> subobject pointer
    void* subobject = *reinterpret_cast<void**>(base + 0x00);
    // mov edx, [subobject]    -> vtable of subobject
    auto* vtable = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(subobject));
    // mov eax, [vtable + 4]   -> slot 1
    auto slot1 = *reinterpret_cast<VirtualSlot1Fn*>(vtable + 0x04);
    // push arg2; push (this + 4); push arg1; call slot1
    slot1(arg1, base + 0x04, arg2);
    // mov eax, arg1; ret 8
    return arg1;
}
} // namespace lift_00661860

// [0x006619D0] sub_006619D0 (34 bytes)
namespace lift_006619D0 {
// @name copyFieldsFrom
// @summary Copy-assigns the three DWORD fields from src into self (skipping self-assignment) and sets the flag byte at +0x00 to 1; returns self.
// @field Unknown +0x00 BYTE flag
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
void* fn_006619D0(void* self, const void* src) {
    if (self == src) {
        return self;
    }

    auto* dst = static_cast<uint8_t*>(self);
    const auto* from = static_cast<const uint8_t*>(src);

    DWORD v4;
    DWORD v8;
    DWORD vc;
    std::memcpy(&v4, from + 0x04, sizeof(DWORD));
    std::memcpy(&v8, from + 0x08, sizeof(DWORD));
    std::memcpy(&vc, from + 0x0C, sizeof(DWORD));

    std::memcpy(dst + 0x04, &v4, sizeof(DWORD));
    std::memcpy(dst + 0x08, &v8, sizeof(DWORD));
    std::memcpy(dst + 0x0C, &vc, sizeof(DWORD));

    dst[0x00] = 1;
    return self;
}
} // namespace lift_006619D0

// [0x0066BA00] sub_0066BA00 (34 bytes)
namespace lift_0066BA00 {
// Guest memory and call helpers (32-bit guest addresses).
extern uint32_t ext_read_u32(uint32_t addr);
extern void ext_call_thiscall_out_arg(uint32_t fn, uint32_t thisp, uint32_t* out, uint32_t arg);

// @name resolveViaVtableSlot1C
// @summary Caches the child pointer of the owner held in self, calls the child's vtable slot 0x70 to produce a replacement value, and stores that value back into self.
// @field Unknown +0x00 uint32_t owner
// @field Unknown +0x04 uint32_t cachedChild
void fn_0066BA00(uint32_t* self) {
    uint32_t owner = self[0];                       // mov eax, [esi]
    uint32_t child = ext_read_u32(owner + 0x04);    // mov ecx, [eax+4]
    self[1] = child;                                // mov [esi+4], ecx

    uint32_t vtbl = ext_read_u32(child);            // mov edx, [ecx]
    uint32_t slot = ext_read_u32(vtbl + 0x70);      // mov edx, [edx+0x70]

    // The out-parameter is the function's own argument slot (lea eax,[esp+0xc]).
    uint32_t result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_call_thiscall_out_arg(slot, child, &result, owner);  // call edx (this=ecx)
    self[0] = result;                               // mov [esi], eax
}
} // namespace lift_0066BA00

// [0x006618F0]
namespace lift_006618F0 {
// @name Properties::PropertyManager::forwardVcall10
// @class Properties::PropertyManager
// @summary Forwards a 3-argument call to inner object's vtable slot +0x28 with (this + 4) prepended.
// @field Class +0x00 void* field_0x00
uint32_t __thiscall sub_006618F0(void* this_ptr, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* inner = *reinterpret_cast<void**>(this_ptr);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(inner);
    using Vfn = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    auto fn = reinterpret_cast<Vfn>(vtable[0x28 / sizeof(uint32_t)]);
    uint32_t this_plus_4 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this_ptr) + 4);
    return fn(inner, this_plus_4, arg1, arg2, arg3);
}
} // namespace lift_006618F0

// [0x00662F50]
namespace lift_00662F50 {
// @name showFatalErrorAndExit
// @class AppContext
// @summary Logs/initializes via sub_00662F20, displays a fatal error MessageBoxA from a std::string, and exits with -1.

extern void ext_00662F20();
extern uint32_t mem_00924FF0;
extern uint32_t mem_009255E0;
extern uint32_t mem_00925258;

void sub_00662F50(uint32_t arg0) {
    ext_00662F20();

    using CStrFn = uint32_t(__thiscall*)(uint32_t);
    uint32_t text = reinterpret_cast<CStrFn>(mem_00924FF0)(arg0);

    using MessageBoxAFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<MessageBoxAFn>(mem_009255E0)(0, text, 0x009877D8u, 0x10u);

    using ExitFn = void(__cdecl*)(int32_t);
    reinterpret_cast<ExitFn>(mem_00925258)(-1);
}
} // namespace lift_00662F50

// [0x006601E0]
namespace lift_006601E0 {
// @name destroyAndPopGlobalEntry
// @summary Sets vtable pointer to 0x00987730 and pops an element from the global vector at 0x00B59080 if non-empty
// @field Object +0x00 uint32_t vtable


extern uint32_t mem_00B59080;
extern uint32_t mem_00B59084;

void __thiscall sub_006601E0(void* self) {
    *reinterpret_cast<uint32_t*>(self) = 0x00987730u;
    uint32_t begin = mem_00B59080;
    if (begin != 0) {
        int32_t count = static_cast<int32_t>(mem_00B59084 - begin) >> 2;
        if (count != 0) {
            mem_00B59084 -= 4;
        }
    }
}
} // namespace lift_006601E0

// [0x0066EDB0]
namespace lift_0066EDB0 {
// @name ExprParser::ExpressionContainerType::scalarDeletingDestructor
// @class ExprParser::ExpressionContainerType
// @summary Scalar deleting destructor adjusting this by +4 for subobject destructor and optionally freeing memory
// @field Self +0x04 void field_0x04


extern void __fastcall ext_0065F440(void* self);
extern void ext_006A5C5C(void* ptr);

extern void* __thiscall fn_0066EDB0(void* self, uint32_t flags) {
    void* subobj = self ? reinterpret_cast<uint8_t*>(self) + 4 : nullptr;
    ext_0065F440(subobj);
    if (flags & 1) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_0066EDB0

// [0x00661710]
namespace lift_00661710 {
// @name Properties::PropertyManager::IteratorCallBack::invoke
// @class Properties::PropertyManager::IteratorCallBack
// @summary Delegates to vtable[0] of field_0x0 with (arg1, &field_0x4, arg2) and returns arg1.
// @field Class +0x00 void* field_0x0
// @field Class +0x04 uint32_t field_0x4


uint32_t __thiscall sub_00661710(void* self, uint32_t arg1, uint32_t arg2) {
    uintptr_t base = reinterpret_cast<uintptr_t>(self);
    uintptr_t obj = *reinterpret_cast<uint32_t*>(base);
    uintptr_t vtbl = *reinterpret_cast<uint32_t*>(obj);
    uintptr_t fn = *reinterpret_cast<uint32_t*>(vtbl);
    using fn_t = void(__thiscall*)(uintptr_t, uint32_t, uintptr_t, uint32_t);
    reinterpret_cast<fn_t>(fn)(obj, arg1, base + 0x4, arg2);
    return arg1;
}
} // namespace lift_00661710

// [0x0066AD10] sub_0066AD10 (33 bytes)
namespace lift_0066AD10 {
// @name forwardMakeBoolString
// @summary Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).
namespace lift_00497860 {
extern void ext_00662610(void* self, uint8_t flag);

// @name forwardMakeBoolString
// @summary Forwards out_str and flag to makeBoolString (0x0046C460) and returns out_str.
void* fn_0066AD10(void* out_str, uint8_t flag) {
    ext_00662610(out_str, flag);
    return out_str;
}
} // namespace lift_00497860
} // namespace lift_0066AD10

// [0x00664BF0]
namespace lift_00664BF0 {
// @name ScanBytesUntil
// @summary Walks bytes in [begin, end) calling pred(byte) (cdecl) and returns the first position where it returns nonzero, or end if none match.
// Callback returns a byte in AL; only its low byte is tested.

using ByteTestFn = uint8_t(__cdecl*)(int);

const uint8_t* ScanBytesUntil(const uint8_t* begin, const uint8_t* end, ByteTestFn pred) {
    const uint8_t* cur = begin;
    if (cur == end) {
        return cur;
    }
    do {
        if (pred(static_cast<int>(*cur)) != 0) {
            break;
        }
        ++cur;
    } while (cur != end);
    return cur;
}
} // namespace lift_00664BF0

// [0x00667140] sub_00667140 (64 bytes)
namespace lift_00667140 {
// @name Tree::AllocAndInitRecord
// @summary Auto-lifted identical-shape clone of 0x0043D780 (AllocAndInitRecord).
namespace lift_0043D780 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl allocator: takes one size argument (pushed by caller), returns the block address in eax.
extern void* ext_006A5C62(uint32_t size);

// @name Tree::AllocAndInitRecord
// @class Tree
// @summary Allocates a 0x18-byte record, zeroes its three dword slots at +0x00/+0x04/+0x08, sets the flag bytes at +0x14=1 and +0x15=0, and returns the record.
// @field AllocAndInitRecord +0x00 uint32_t field_0x00
// @field AllocAndInitRecord +0x04 uint32_t field_0x04
// @field AllocAndInitRecord +0x08 uint32_t field_0x08
// @field AllocAndInitRecord +0x14 uint8_t field_0x14
// @field AllocAndInitRecord +0x15 uint8_t field_0x15
void* fn_00667140() {
    // push 0x18 / call ext_006A5C62 / add esp,4 (cdecl: caller cleans up)
    void* rec = ext_006A5C62(0xC4);
    uintptr_t base = reinterpret_cast<uintptr_t>(rec);

    // Each store is guarded by a null check on the computed slot address,
    // matching the original `test ecx,ecx / je` pattern.
    if (base != 0) {
        *reinterpret_cast<uint32_t*>(base + 0x00) = 0;
    }
    uintptr_t slot04 = base + 0x04;
    if (slot04 != 0) {
        *reinterpret_cast<uint32_t*>(slot04) = 0;
    }
    uintptr_t slot08 = base + 0x08;
    if (slot08 != 0) {
        *reinterpret_cast<uint32_t*>(slot08) = 0;
    }

    *reinterpret_cast<uint8_t*>(base + 0xC0) = 0x01;
    *reinterpret_cast<uint8_t*>(base + 0xC1) = 0x00;

    return rec;
}
} // namespace lift_0043D780
} // namespace lift_00667140

// [0x00661B10]
namespace lift_00661B10 {
extern void (*mem_00925134)();

// @name isIteratorAtBegin
// @summary Checks if a checked iterator points to the first element of its container
// @field Iterator +0x04 uint32_t field_0x04
// @field Iterator +0x08 uint32_t field_0x08
// @field Iterator +0x0c uint32_t field_0x0c
uint8_t __thiscall sub_00661B10(void* self) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4);
    if (obj == 0) {
        return 0;
    }

    uint32_t ptr = *reinterpret_cast<uint32_t*>(obj + 0x64);
    uint32_t expected = obj + 0x60;
    uint32_t target = *reinterpret_cast<uint32_t*>(ptr);

    uint32_t cur = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x8);
    if (cur == 0 || cur != expected) {
        mem_00925134();
    }

    uint32_t val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0xc);
    return static_cast<uint8_t>(val == target);
}
} // namespace lift_00661B10

// [0x0066A720] sub_0066A720 (63 bytes)
namespace lift_0066A720 {
// Known callee 0x006A611E: thunk_MFC80_ord_265 (IAT jump thunk forwarding to MFC80!ord_265.)
// Takes one stack argument (byte count) and returns the allocated pointer.
extern void* ext_006A611E(DWORD size);

// @name AllocCountedBuffer
// @summary Allocates a count-byte buffer into this, sets length 0 and capacity count, and NUL-terminates both ends (count==0 clears the record).
// @field Unknown +0x00 BYTE* field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
void fn_0066A720(void* self, DWORD count) {
    if (count == 0) {
        lift_field<BYTE*>(self, 0x00) = nullptr;
        lift_field<DWORD>(self, 0x04) = 0;
        lift_field<DWORD>(self, 0x08) = 0;
        return;
    }

    BYTE* buf = static_cast<BYTE*>(ext_006A611E(count));
    lift_field<BYTE*>(self, 0x00) = buf;
    lift_field<DWORD>(self, 0x08) = count;
    lift_field<DWORD>(self, 0x04) = 0;
    buf[0] = 0;
    buf[count - 1] = 0;
}
} // namespace lift_0066A720

// [0x00664B50]
namespace lift_00664B50 {
// IAT slot (.rdata 0x009252F4) holding MSVCR80!toupper
extern int (*mem_009252F4)(int);

// @name upperCopyRange
// @summary Copies [first, last) into dest converting each char via toupper; returns one past the last written char (dest if empty).
char* sub_00664B50(const char* first, const char* last, char* dest) {
    if (first == last) {
        return dest;
    }
    do {
        *dest++ = static_cast<char>(mem_009252F4(static_cast<int>(*first)));
    } while (++first != last);
    return dest;
}
} // namespace lift_00664B50

// [0x00660210]
namespace lift_00660210 {
// @name std_vector_28_back
// @class VMCSModes::DefaultImplementation
// @summary Returns a pointer to the last 28-byte element in a checked vector, validating bounds via _invalid_parameter_noinfo
// @field Vector28 +0x04 uint32_t first
// @field Vector28 +0x08 uint32_t last


extern uint32_t mem_00925134;

uint32_t __fastcall sub_00660210(uint32_t ecx) {
    using invalid_param_fn = void (*)();
    invalid_param_fn invalid_param = reinterpret_cast<invalid_param_fn>(static_cast<uintptr_t>(mem_00925134));

    uint32_t first = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ecx + 0x04));
    uint32_t last = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ecx + 0x08));

    if (first > last) {
        invalid_param();
    }

    uint32_t elem = last - 0x1c;
    if (elem > last || elem < first) {
        invalid_param();
    }

    if (elem >= last) {
        invalid_param();
    }

    return elem;
}
} // namespace lift_00660210

// [0x00662E70] sub_00662E70 (70 bytes)
namespace lift_00662E70 {
// Imported MSVCP80 / SHLWAPI thunks (IAT slots 0x924FF0, 0x924FE4, 0x925550).
// Calls are declared with their original MSVC calling conventions.
extern const char* __thiscall ext_00924FF0(const void* self);             // basic_string::c_str
extern void        __thiscall ext_00924FE4(void* self, const char* s);    // basic_string(const char*)
extern BOOL        __stdcall  ext_00925550(char* out, const char* path);  // SHLWAPI!PathCanonicalizeA

// @name CanonicalPathString
// @summary Canonicalizes the path held in a std::string and constructs the result string in-place into the output slot.
void* fn_00662E70(void* out, const void* in) {
    char buf[0x100];  // MAX_PATH-sized canonical path buffer
    buf[0] = '\0';

    const char* path = ext_00924FF0(in);
    ext_00925550(buf, path);
    ext_00924FE4(out, buf);
    return out;
}
} // namespace lift_00662E70

// [0x00665B80]
namespace lift_00665B80 {
// @name UndoHistoryDialog::ReleaseElements_00665B80
// @class UndoHistoryDialog
// @summary Walks the pointer vector at this+0x2C..this+0x30 and invokes virtual slot 0 on each element.
// @field Unknown +0x2C void** elements_begin
// @field Unknown +0x30 void** elements_end

extern void (__cdecl* mem_00925134)(void);

using VirtualSlot0 = void(__thiscall*)(void* self);

void __thiscall fn_00665B80(void* self) {
    void** cursor = lift_field<void**>(self, 0x2C);

    // Range sanity: begin must not be past end (invalid_parameter on violation).
    if (cursor > lift_field<void**>(self, 0x30)) {
        mem_00925134();
    }

    for (;;) {
        void** end = lift_field<void**>(self, 0x30);
        if (cursor == end) {
            break;
        }

        // Cursor must be strictly before end before dereferencing.
        if (!(cursor < lift_field<void**>(self, 0x30))) {
            mem_00925134();
        }

        void* obj = *cursor;
        void** vtable = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<VirtualSlot0>(vtable[0]);
        fn(obj);

        // Re-validate after the virtual call, then advance by one pointer.
        if (!(cursor < lift_field<void**>(self, 0x30))) {
            mem_00925134();
        }
        ++cursor;
    }
}
} // namespace lift_00665B80

// [0x00662A50] sub_00662A50 (83 bytes)
namespace lift_00662A50 {
// IAT slots (MSVC import thunks) used by this function.
extern int mem_0092424C;  // KERNEL32!GetTempPathA
extern int mem_00924FE4;  // MSVCP80 std::basic_string<char>::basic_string(const char*)
extern int mem_00924FE8;  // MSVCP80 std::basic_string<char>::basic_string()

// @name Temp::getTempPathString_00662A50
// @summary Writes the Windows temp directory path into the caller's std::string, or an empty string if GetTempPathA fails. Returns the string pointer.
void* fn_00662A50(void* out) {
    char buf[0x104];

    using GetTempPathAFn = DWORD(__stdcall*)(DWORD, LPSTR);
    using StringCtorCStrFn = void(__thiscall*)(void* self, const char* s);
    using StringCtorFn = void(__thiscall*)(void* self);

    const DWORD len = reinterpret_cast<GetTempPathAFn>(
        static_cast<uintptr_t>(mem_0092424C))(0x104, buf);

    if (len != 0) {
        reinterpret_cast<StringCtorCStrFn>(
            static_cast<uintptr_t>(mem_00924FE4))(out, buf);
    } else {
        reinterpret_cast<StringCtorFn>(
            static_cast<uintptr_t>(mem_00924FE8))(out);
    }
    return out;
}
} // namespace lift_00662A50

// [0x006629F0] sub_006629F0 (86 bytes)
namespace lift_006629F0 {
// IAT slot for SHLWAPI!PathRelativePathToA (stdcall, 5 args).
extern uintptr_t mem_00925558;
// IAT slot for MSVCP80 std::basic_string<char>::basic_string(const char*) (thiscall).
extern uintptr_t mem_00924FE4;

// @name relativePathOrFallback_006629F0
// @summary Computes the path of `to` relative to the directory `from` and assigns it to the std::string at `out`; if no relative path can be produced, assigns `to` unchanged. Returns `out`.
//
// Notes:
// - Stack args (cdecl, caller cleans up): arg0 = out (hidden std::string*, also returned in eax),
//   arg1 = from (directory, FILE_ATTRIBUTE_DIRECTORY = 0x10), arg2 = to (file, FILE_ATTRIBUTE_NORMAL = 0x80).
// - The original also stores a zero dword in its frame before the call; it is never read, so it is omitted.
void* fn_006629F0(void* out, const char* from, const char* to) {
    // char path[MAX_PATH]; receives the relative path on success.
    char path[260];

    // PathRelativePathToA(path, from, FILE_ATTRIBUTE_DIRECTORY, to, FILE_ATTRIBUTE_NORMAL)
    using RelativePathFn = int(__stdcall*)(char* pszPath, const char* pszFrom, uint32_t dwAttrFrom,
                                           const char* pszTo, uint32_t dwAttrTo);
    RelativePathFn relativePath = reinterpret_cast<RelativePathFn>(mem_00925558);
    int ok = relativePath(path, from, 0x10u, to, 0x80u);

    // Success -> use computed relative path; failure -> use the original `to` string.
    const char* source = ok ? path : to;

    // std::string::basic_string(source) constructed in place at `out` (this in ecx).
    using StringCtorFn = void(__thiscall*)(void* self, const char* s);
    StringCtorFn construct = reinterpret_cast<StringCtorFn>(mem_00924FE4);
    construct(out, source);

    return out;
}
} // namespace lift_006629F0

// [0x006659F0]
namespace lift_006659F0 {
// @name destroyListElements
// @summary Iterates a checked std::list<T*> range [first, last) and invokes the deleting destructor on each non-null element.

extern uint32_t mem_00925134;

void __stdcall sub_006659F0(uint32_t first_cont, uint32_t first_node, uint32_t last_cont, uint32_t last_node) {
    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);
    uint32_t cont = first_cont;
    uint32_t node = first_node;

    while (true) {
        if (cont == 0 || cont != last_cont) {
            invalid_param();
        }
        if (node == last_node) {
            break;
        }

        uint32_t cur = node;
        if (cont == 0) {
            invalid_param();
        }
        if (node == *reinterpret_cast<uint32_t*>(cont + 4)) {
            invalid_param();
        }
        node = *reinterpret_cast<uint32_t*>(node);

        if (cont == 0) {
            invalid_param();
        }
        if (cur == *reinterpret_cast<uint32_t*>(cont + 4)) {
            invalid_param();
        }

        uint32_t elem = *reinterpret_cast<uint32_t*>(cur + 8);
        if (elem != 0) {
            uint32_t vtable = *reinterpret_cast<uint32_t*>(elem);
            auto dtor = reinterpret_cast<void(__thiscall*)(uint32_t, uint32_t)>(*reinterpret_cast<uint32_t*>(vtable));
            dtor(elem, 1);
        }
    }
}
} // namespace lift_006659F0

// [0x00665D20] sub_00665D20 (76 bytes)
namespace lift_00665D20 {
extern void ext_004369D0(void* self);
// Known callee 0x006659F0: destroyListElements (Iterates a checked std::list<T*> range [first, last) and invokes the deleting destructor on each non-null element.)
extern void ext_006659F0(uint32_t first_cont, uint32_t first_node, uint32_t last_cont, uint32_t last_node);

// @name destroyOwnedListElements
// @summary Destroys every element of the list whose head pointer is stored at +0x04, then runs the follow-up cleanup on this object.
// @field Unknown +0x04 void* field_0x04
void fn_00665D20(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* head = *reinterpret_cast<void**>(base + 0x04);
    uint32_t headNext = head ? *reinterpret_cast<uint32_t*>(head) : 0u;

    ext_006659F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                 headNext,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)));
    ext_004369D0(self);
}
} // namespace lift_00665D20

// [0x00665D70] sub_00665D70 (69 bytes)
namespace lift_00665D70 {
// Known callee 0x006659F0: destroyListElements (Iterates a checked std::list<T*> range [first, last) and invokes the deleting destructor on each non-null element.)
extern void ext_006659F0(uint32_t first_cont, uint32_t first_node, uint32_t last_cont, uint32_t last_node);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t node);

// Node layout (MSVC-style circular list node): +0x00 next, +0x04 prev.
static inline uint32_t& node_next(uint32_t node) {
    return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), 0x00);
}
static inline uint32_t& node_prev(uint32_t node) {
    return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), 0x04);
}

// @name NodeList::clearNodes
// @class NodeList
// @summary Destroys all element nodes of a circular list (between sentinel head and first node), resets the head to self-loop, and zeroes the size.
// @field NodeList +0x04 uint32_t head
// @field NodeList +0x08 uint32_t size
void fn_00665D70(void* self) {
    const uint32_t self_va = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    uint32_t head  = lift_field<uint32_t>(self, 0x04);
    uint32_t first = node_next(head);

    ext_006659F0(self_va, first, self_va, head);

    // Reset sentinel to an empty self-loop.
    head = lift_field<uint32_t>(self, 0x04);
    node_next(head) = head;
    node_prev(head) = head;
    lift_field<uint32_t>(self, 0x08) = 0;

    if (first == head) {
        return;
    }

    // Free every element node; read next before freeing the current one.
    uint32_t cur = first;
    do {
        uint32_t next = node_next(cur);
        ext_006A5C5C(cur);
        cur = next;
    } while (cur != head);
}
} // namespace lift_00665D70

// [0x0066BD00] sub_0066BD00 (34 bytes)
namespace lift_0066BD00 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; stores its stack argument into self's first DWORD and returns it)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// @name ExprParser::SubComponentType::SubComponentType_0066BD00
// @class SubComponentType
// @summary Thiscall constructor-style init: calls ext_0067A670 on self, sets vtable to 0x00988094, stores two stack args at +0x04 and +0x08, returns self. Callee pops 8 bytes (ret 8).
// @field SubComponentType +0x00 void* _vptr
// @field SubComponentType +0x04 DWORD field_0x04
// @field SubComponentType +0x08 DWORD field_0x08
void* fn_0066BD00(void* self, DWORD arg1, DWORD arg2) {
    // ecx (self) is still live when the callee is invoked; the stack argument it
    // receives is the saved ECX value, i.e. self itself.
    ext_0067A670(self, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));

    lift_field<DWORD>(self, 0x04) = arg1;
    lift_field<DWORD>(self, 0x00) = 0x00988094;  // primary vtable address
    lift_field<DWORD>(self, 0x08) = arg2;
    return self;
}
} // namespace lift_0066BD00

// [0x0066E0C0] sub_0066E0C0 (87 bytes)
namespace lift_0066E0C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59764;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59760;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E0C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B37FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59764 & 1u) == 0) {
        mem_00B59764 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59760, frame[0]);
        mem_00B59760 = 0x988244u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59760;
}
} // namespace lift_004CAE30
} // namespace lift_0066E0C0

// [0x0066E120] sub_0066E120 (87 bytes)
namespace lift_0066E120 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5976C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59768;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E120() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B381Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5976C & 1u) == 0) {
        mem_00B5976C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59768, frame[0]);
        mem_00B59768 = 0x9883F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59768;
}
} // namespace lift_004CAE30
} // namespace lift_0066E120

// [0x0066E180] sub_0066E180 (87 bytes)
namespace lift_0066E180 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59774;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59770;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E180() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B383Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59774 & 1u) == 0) {
        mem_00B59774 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59770, frame[0]);
        mem_00B59770 = 0x9885A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59770;
}
} // namespace lift_004CAE30
} // namespace lift_0066E180

// [0x0066E1E0] sub_0066E1E0 (87 bytes)
namespace lift_0066E1E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5977C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59778;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E1E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B385Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5977C & 1u) == 0) {
        mem_00B5977C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59778, frame[0]);
        mem_00B59778 = 0x988754u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59778;
}
} // namespace lift_004CAE30
} // namespace lift_0066E1E0

// [0x0066E240] sub_0066E240 (87 bytes)
namespace lift_0066E240 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59784;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59780;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E240() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B387Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59784 & 1u) == 0) {
        mem_00B59784 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59780, frame[0]);
        mem_00B59780 = 0x988904u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59780;
}
} // namespace lift_004CAE30
} // namespace lift_0066E240

// [0x0066E2A0] sub_0066E2A0 (87 bytes)
namespace lift_0066E2A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5978C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59788;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E2A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B389Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5978C & 1u) == 0) {
        mem_00B5978C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59788, frame[0]);
        mem_00B59788 = 0x988AB4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59788;
}
} // namespace lift_004CAE30
} // namespace lift_0066E2A0

// [0x0066E300] sub_0066E300 (87 bytes)
namespace lift_0066E300 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59794;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59790;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E300() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B38BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59794 & 1u) == 0) {
        mem_00B59794 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59790, frame[0]);
        mem_00B59790 = 0x988C64u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59790;
}
} // namespace lift_004CAE30
} // namespace lift_0066E300

// [0x0066E360] sub_0066E360 (87 bytes)
namespace lift_0066E360 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5979C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59798;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E360() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B38DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5979C & 1u) == 0) {
        mem_00B5979C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59798, frame[0]);
        mem_00B59798 = 0x988E14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59798;
}
} // namespace lift_004CAE30
} // namespace lift_0066E360

// [0x0066E3C0] sub_0066E3C0 (87 bytes)
namespace lift_0066E3C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597A4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597A0;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E3C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B38FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597A4 & 1u) == 0) {
        mem_00B597A4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597A0, frame[0]);
        mem_00B597A0 = 0x988FC4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597A0;
}
} // namespace lift_004CAE30
} // namespace lift_0066E3C0

// [0x0066E420] sub_0066E420 (87 bytes)
namespace lift_0066E420 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597AC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597A8;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E420() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B391Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597AC & 1u) == 0) {
        mem_00B597AC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597A8, frame[0]);
        mem_00B597A8 = 0x989174u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597A8;
}
} // namespace lift_004CAE30
} // namespace lift_0066E420

// [0x0066E480] sub_0066E480 (87 bytes)
namespace lift_0066E480 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597B4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597B0;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E480() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B393Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597B4 & 1u) == 0) {
        mem_00B597B4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597B0, frame[0]);
        mem_00B597B0 = 0x989324u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597B0;
}
} // namespace lift_004CAE30
} // namespace lift_0066E480

// [0x0066E4E0] sub_0066E4E0 (87 bytes)
namespace lift_0066E4E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597BC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597B8;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E4E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B395Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597BC & 1u) == 0) {
        mem_00B597BC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597B8, frame[0]);
        mem_00B597B8 = 0x9894D4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597B8;
}
} // namespace lift_004CAE30
} // namespace lift_0066E4E0

// [0x0066E540] sub_0066E540 (87 bytes)
namespace lift_0066E540 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597C4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597C0;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E540() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B397Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597C4 & 1u) == 0) {
        mem_00B597C4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597C0, frame[0]);
        mem_00B597C0 = 0x989684u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597C0;
}
} // namespace lift_004CAE30
} // namespace lift_0066E540

// [0x0066E5A0] sub_0066E5A0 (87 bytes)
namespace lift_0066E5A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597CC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597C8;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E5A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B399Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597CC & 1u) == 0) {
        mem_00B597CC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597C8, frame[0]);
        mem_00B597C8 = 0x989834u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597C8;
}
} // namespace lift_004CAE30
} // namespace lift_0066E5A0

// [0x0066E600] sub_0066E600 (87 bytes)
namespace lift_0066E600 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597D4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597D0;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E600() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B39BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597D4 & 1u) == 0) {
        mem_00B597D4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597D0, frame[0]);
        mem_00B597D0 = 0x9899E4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597D0;
}
} // namespace lift_004CAE30
} // namespace lift_0066E600

// [0x0066E660] sub_0066E660 (87 bytes)
namespace lift_0066E660 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597DC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597D8;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E660() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B39DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597DC & 1u) == 0) {
        mem_00B597DC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597D8, frame[0]);
        mem_00B597D8 = 0x989B94u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597D8;
}
} // namespace lift_004CAE30
} // namespace lift_0066E660

// [0x0066E6C0] sub_0066E6C0 (87 bytes)
namespace lift_0066E6C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597E4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597E0;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E6C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B39FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597E4 & 1u) == 0) {
        mem_00B597E4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597E0, frame[0]);
        mem_00B597E0 = 0x989D44u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597E0;
}
} // namespace lift_004CAE30
} // namespace lift_0066E6C0

// [0x0066E720] sub_0066E720 (87 bytes)
namespace lift_0066E720 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597EC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597E8;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E720() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3A1Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597EC & 1u) == 0) {
        mem_00B597EC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597E8, frame[0]);
        mem_00B597E8 = 0x989EF4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597E8;
}
} // namespace lift_004CAE30
} // namespace lift_0066E720

// [0x0066E780] sub_0066E780 (87 bytes)
namespace lift_0066E780 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597F4;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597F0;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E780() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3A3Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597F4 & 1u) == 0) {
        mem_00B597F4 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597F0, frame[0]);
        mem_00B597F0 = 0x98A0A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597F0;
}
} // namespace lift_004CAE30
} // namespace lift_0066E780

// [0x0066E7E0] sub_0066E7E0 (87 bytes)
namespace lift_0066E7E0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B597FC;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B597F8;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E7E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3A5Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B597FC & 1u) == 0) {
        mem_00B597FC |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B597F8, frame[0]);
        mem_00B597F8 = 0x98A254u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B597F8;
}
} // namespace lift_004CAE30
} // namespace lift_0066E7E0

// [0x0066E840] sub_0066E840 (87 bytes)
namespace lift_0066E840 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59804;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59800;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E840() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3A7Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59804 & 1u) == 0) {
        mem_00B59804 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59800, frame[0]);
        mem_00B59800 = 0x98A404u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59800;
}
} // namespace lift_004CAE30
} // namespace lift_0066E840

// [0x0066E8A0] sub_0066E8A0 (87 bytes)
namespace lift_0066E8A0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5980C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59808;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E8A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3A9Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5980C & 1u) == 0) {
        mem_00B5980C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59808, frame[0]);
        mem_00B59808 = 0x98A5B4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59808;
}
} // namespace lift_004CAE30
} // namespace lift_0066E8A0

// [0x0066E900] sub_0066E900 (87 bytes)
namespace lift_0066E900 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59814;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59810;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E900() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3ABEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59814 & 1u) == 0) {
        mem_00B59814 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59810, frame[0]);
        mem_00B59810 = 0x98A68Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59810;
}
} // namespace lift_004CAE30
} // namespace lift_0066E900

// [0x0066E960] sub_0066E960 (87 bytes)
namespace lift_0066E960 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5981C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59818;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E960() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3ADEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5981C & 1u) == 0) {
        mem_00B5981C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59818, frame[0]);
        mem_00B59818 = 0x98A83Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59818;
}
} // namespace lift_004CAE30
} // namespace lift_0066E960

// [0x0066E9C0] sub_0066E9C0 (87 bytes)
namespace lift_0066E9C0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59824;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59820;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066E9C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3AFEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59824 & 1u) == 0) {
        mem_00B59824 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59820, frame[0]);
        mem_00B59820 = 0x98A9ECu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59820;
}
} // namespace lift_004CAE30
} // namespace lift_0066E9C0

// [0x0066EA20] sub_0066EA20 (87 bytes)
namespace lift_0066EA20 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5982C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59828;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066EA20() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3B1Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5982C & 1u) == 0) {
        mem_00B5982C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59828, frame[0]);
        mem_00B59828 = 0x98AB9Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59828;
}
} // namespace lift_004CAE30
} // namespace lift_0066EA20

// [0x0066EA80] sub_0066EA80 (87 bytes)
namespace lift_0066EA80 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59834;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59830;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066EA80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3B3Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59834 & 1u) == 0) {
        mem_00B59834 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59830, frame[0]);
        mem_00B59830 = 0x98AD4Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59830;
}
} // namespace lift_004CAE30
} // namespace lift_0066EA80

// [0x0066EAE0] sub_0066EAE0 (87 bytes)
namespace lift_0066EAE0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B5983C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59838;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066EAE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3B5Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B5983C & 1u) == 0) {
        mem_00B5983C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59838, frame[0]);
        mem_00B59838 = 0x98AEFCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59838;
}
} // namespace lift_004CAE30
} // namespace lift_0066EAE0

// [0x0066EB40] sub_0066EB40 (87 bytes)
namespace lift_0066EB40 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B59844;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B59840;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0066EB40() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8B3B7Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B59844 & 1u) == 0) {
        mem_00B59844 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B59840, frame[0]);
        mem_00B59840 = 0x98B0ACu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B59840;
}
} // namespace lift_004CAE30
} // namespace lift_0066EB40

// [0x00663060]
namespace lift_00663060 {
// @name Vector84::~Vector84
// @class Vector84
// @summary Destroys three std::string members at offsets +0x38, +0x1c, and +0x00
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c std::string field_0x1c
// @field Unknown +0x38 std::string field_0x38


extern uint32_t mem_00924FF4;

void __thiscall sub_00663060(void* self) {
    using string_dtor_t = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<string_dtor_t>(static_cast<uintptr_t>(mem_00924FF4));
    auto* base = static_cast<uint8_t*>(self);
    dtor(base + 0x38);
    dtor(base + 0x1c);
    dtor(base);
}
} // namespace lift_00663060

// [0x00665990]
namespace lift_00665990 {
extern void (*mem_00925134)(void);
extern void ext_006A5C5C(void*);

// @name StdList::erase
// @class StdList
// @summary Removes a node from a doubly-linked list and returns an iterator to the next node.
// @field StdList +0x04 void* _Myhead
// @field StdList +0x08 uint32_t _Mysize
extern void* __thiscall fn_00665990(void* self, void* ret_iter, void* cont, void* node) {
    uint8_t* list_ptr = static_cast<uint8_t*>(self);
    uint8_t* cont_ptr = static_cast<uint8_t*>(cont);
    uint8_t* node_ptr = static_cast<uint8_t*>(node);

    if (!cont_ptr) {
        mem_00925134();
    }
    if (node_ptr == *reinterpret_cast<uint8_t**>(cont_ptr + 0x4)) {
        mem_00925134();
    }

    uint8_t* next_node = *reinterpret_cast<uint8_t**>(node_ptr + 0x0);
    if (node_ptr != *reinterpret_cast<uint8_t**>(list_ptr + 0x4)) {
        uint8_t* prev_node = *reinterpret_cast<uint8_t**>(node_ptr + 0x4);
        *reinterpret_cast<uint8_t**>(prev_node + 0x0) = next_node;
        uint8_t* cur_next = *reinterpret_cast<uint8_t**>(node_ptr + 0x0);
        uint8_t* cur_prev = *reinterpret_cast<uint8_t**>(node_ptr + 0x4);
        *reinterpret_cast<uint8_t**>(cur_next + 0x4) = cur_prev;

        ext_006A5C5C(node_ptr);
        *reinterpret_cast<uint32_t*>(list_ptr + 0x8) -= 1;
    }

    uint8_t* out_iter = static_cast<uint8_t*>(ret_iter);
    *reinterpret_cast<uint8_t**>(out_iter + 0x4) = next_node;
    *reinterpret_cast<uint8_t**>(out_iter + 0x0) = cont_ptr;
    return out_iter;
}
} // namespace lift_00665990

// [0x00664CD0] sub_00664CD0 (103 bytes)
namespace lift_00664CD0 {
// Callee 0x0065F7F0: sub_0065F7F0 (thiscall-style: ecx = result slot, one stack arg = length, callee pops it).
extern void ext_0065F7F0(void* result_slot, int32_t length, uint32_t a, uint32_t b);
// Known callee 0x00664B50: upperCopyRange (Copies [first, last) into dest converting each char via toupper; returns one past the last written char (dest if empty).
extern char* ext_00664B50(const char* first, const char* last, char* dest);

struct TextRange {
    char* first; // +0x00
    char* last;  // +0x04
};

// @name upperCopyRangeToPair
// @summary Builds a TextRange from (a3,a4) and the span length, stores it to out, then uppercase-copies [first,last) into dest; returns out.
// @field TextRange +0x00 char* first
// @field TextRange +0x04 char* last
TextRange* fn_00664CD0(TextRange* out, const char* first, const char* last, uint32_t a3, uint32_t a4) {
    struct Slot {
        uint32_t lo;
        uint32_t hi;
    } slot{a3, a4};

    ext_0065F7F0(&slot, static_cast<int32_t>(last - first), a3, a4);

    out->first = reinterpret_cast<char*>(static_cast<uintptr_t>(slot.lo));
    out->last = reinterpret_cast<char*>(static_cast<uintptr_t>(slot.hi));

    ext_00664B50(first, last, reinterpret_cast<char*>(static_cast<uintptr_t>(a4)));
    return out;
}
} // namespace lift_00664CD0

// [0x00664D40] sub_00664D40 (103 bytes)
namespace lift_00664D40 {
extern void __thiscall ext_0065F7F0(void* self, uint32_t diff);
extern void __cdecl ext_00664BA0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

// @name ComputeDeltaAndDispatch
// @summary Packs two args into a pair, calls sub_0065F7F0 with (a3 - a2) to produce two result words, stores them into the out pointer, then calls sub_00664BA0 with masked a3 and returns the out pointer.
extern void* __cdecl fn_00664D40(void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    uint32_t pair[2];
    pair[0] = a4;
    pair[1] = a5;
    ext_0065F7F0(pair, a3 - a2);
    uint32_t r0 = pair[0];
    uint32_t r1 = pair[1];

    uint32_t* out = static_cast<uint32_t*>(a1);
    out[0] = r0;
    out[1] = r1;

    uint32_t a3_low_cleared = a3 & 0xFFFFFF00u;
    ext_00664BA0(a2, a3, a5, a6, a3_low_cleared, a3_low_cleared);
    return a1;
}
} // namespace lift_00664D40

// [0x00660280] sub_00660280 (104 bytes)
namespace lift_00660280 {
extern uint32_t mem_00B5907C;
extern uint32_t mem_00B59080;
extern uint32_t mem_00B59084;
extern uint32_t mem_00925134;

// Debug-checked "back()" on an MSVC-style vector whose storage is [mem_00B59080, mem_00B59084).
// Invalid-parameter handler is reached through the IAT slot at mem_00925134.
static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name VectorBack
// @summary Returns the last element of the global vector at mem_00B59080..mem_00B59084, or 0 if empty; validates iterator range first.
// @class Properties::AutoCompleteSupplier
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_00660280() {
    const uint32_t begin = mem_00B59080;
    const uint32_t end = mem_00B59084;

    if (begin == 0) {
        return 0;
    }
    // Element count = (end - begin) / 4 (arithmetic shift); empty -> 0.
    const int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (count == 0) {
        return 0;
    }
    if (begin > end) {
        invalid_parameter_noinfo();
    }

    const uint32_t last = end - 4;
    if (last > end || last < begin) {
        invalid_parameter_noinfo();
    }

    const uint32_t cursor = last;
    if (cursor >= lift_field<uint32_t>(&mem_00B5907C, 0x08)) {
        invalid_parameter_noinfo();
    }

    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cursor));
}
} // namespace lift_00660280

// [0x00667030] sub_00667030 (108 bytes)
namespace lift_00667030 {
// Import slot 0x00925134 holds the address of MSVCR80!_invalid_parameter_noinfo.
// The raw .rdata label is "P{b", but the code loads a function pointer from it.
extern void (*mem_00925134)();

// @name advanceCursorSkipFlagged
// @summary Advances the cursor at self+0x04 past nodes whose byte at +0x39 is set, using the +0x04 and +0x08 links; calls the invalid-parameter handler when self+0x00 is null or the cursor node is flagged on entry.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* cursor
// @field UnknownNode +0x00 void* field_0x00
// @field UnknownNode +0x04 void* field_0x04
// @field UnknownNode +0x08 void* field_0x08
// @field UnknownNode +0x39 uint8_t flag
void fn_00667030(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        mem_00925134();
    }

    void* eax = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(eax, 0x39) != 0) {
        mem_00925134();
        return;
    }

    void* ecx = lift_field<void*>(eax, 0x08);
    if (lift_field<uint8_t>(ecx, 0x39) == 0) {
        // Walk the +0x00 chain from ecx until a node with flag set is found.
        void* n = lift_field<void*>(ecx, 0x00);
        if (lift_field<uint8_t>(n, 0x39) == 0) {
            do {
                ecx = n;
                n = lift_field<void*>(ecx, 0x00);
            } while (lift_field<uint8_t>(n, 0x39) == 0);
        }
        lift_field<void*>(self, 0x04) = ecx;
        return;
    }

    // ecx (eax+0x08) is flagged: step to eax+0x04 and skip forward.
    eax = lift_field<void*>(eax, 0x04);
    if (lift_field<uint8_t>(eax, 0x39) == 0) {
        for (;;) {
            void* cur = lift_field<void*>(self, 0x04);
            if (cur != lift_field<void*>(eax, 0x08)) {
                break;
            }
            lift_field<void*>(self, 0x04) = eax;
            void* edx = eax;
            eax = lift_field<void*>(edx, 0x04);
            if (lift_field<uint8_t>(eax, 0x39) != 0) {
                break;
            }
        }
    }
    lift_field<void*>(self, 0x04) = eax;
}
} // namespace lift_00667030

// [0x0066E050]
namespace lift_0066E050 {
// @name StringPool::freeNode
// @class StringPool
// @summary Destroys a string node and prepends it to the thread-safe free list.
// @field StringPool +0x00 void* freeListHead
// @field StringPool +0x14 CriticalSectionLock lock


extern void ext_0065C640(void* self);
extern void ext_0065C650(void* self);
extern uint32_t mem_00924FF4;

void sub_0066E050(void* self, void* node) {
    if (!node) {
        return;
    }

    uint8_t* base = static_cast<uint8_t*>(self);
    void* lock = base + 0x14;
    ext_0065C640(lock);

    auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(node);

    uint32_t* headPtr = reinterpret_cast<uint32_t*>(base);
    *reinterpret_cast<uint32_t*>(node) = *headPtr;
    *headPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));

    ext_0065C650(lock);
}
} // namespace lift_0066E050

// [0x00667EA0]
namespace lift_00667EA0 {
// @name StdMapString::find
// @class StdMapString
// @summary Finds a node by string key in a std::map-like tree, returning a checked iterator {self, node} or {self, header} if not found.
// @field StdMapString +0x04 void* header


extern void* ext_004774B0(void* self, const void* key);
extern void (*mem_00925134)();
extern bool (*mem_00924EF4)(const void* lhs, const void* rhs);

struct MapIterator {
    void* container;
    void* node;
};

void* fn_00667EA0(void* self, void* out_iter, const void* key) {
    void* node = ext_004774B0(self, key);
    if (!self) {
        mem_00925134();
    }
    void* header = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x4);
    MapIterator* it = reinterpret_cast<MapIterator*>(out_iter);
    if (node != header && !mem_00924EF4(key, reinterpret_cast<uint8_t*>(node) + 0xC)) {
        it->container = self;
        it->node = node;
    } else {
        it->container = self;
        it->node = header;
    }
    return out_iter;
}
} // namespace lift_00667EA0

// [0x00668D10]
namespace lift_00668D10 {
// @name Tree::find
// @class Tree
// @summary MSVC std::_Tree<std::string, ...>::find: returns checked iterator to matching node or end()
// @field Tree +0x04 void* head


void* __thiscall ext_00472730(void* self, const void* key);
extern void (__cdecl *mem_00925134)(void);
extern uint8_t (__cdecl *mem_00924EF4)(const void* lhs, const void* rhs);

struct TreeIter {
    void* container;
    void* node;
};

TreeIter* __thiscall fn_00668D10(void* self, TreeIter* out, const void* key) {
    void* node = ext_00472730(self, key);
    if (!self) {
        mem_00925134();
    }
    void* head = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x4);
    if (node == head || mem_00924EF4(key, reinterpret_cast<const char*>(node) + 0xC) != 0) {
        out->container = self;
        out->node = head;
    } else {
        out->container = self;
        out->node = node;
    }
    return out;
}
} // namespace lift_00668D10

// [0x00660870]
namespace lift_00660870 {
// @name StringVector::erase
// @class StringVector
// @summary Erases a checked-iterator range [first, last) from a vector of 0x20-byte string elements, destroying trailing elements and returning the updated iterator.
// @field StringVector +0x08 uint8_t* end_ptr

extern void* ext_00672810(const void* first, const void* last, void* dest);
extern void (*mem_00925134)();
extern void (__thiscall *mem_00924FF4)(void* self);

struct CheckedIterator {
    void* container;
    uint8_t* ptr;
};

struct StringVector {
    uint8_t pad_00[0x08];
    uint8_t* end_ptr;
};

extern CheckedIterator* __thiscall fn_00660870(
    StringVector* self,
    CheckedIterator* out_iter,
    void* first_container,
    uint8_t* first_ptr,
    void* last_container,
    uint8_t* last_ptr)
{
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        uint8_t* new_end = static_cast<uint8_t*>(ext_00672810(last_ptr, self->end_ptr, first_ptr));
        uint8_t* old_end = self->end_ptr;
        for (uint8_t* it = new_end; it != old_end; it += 0x20) {
            mem_00924FF4(it);
        }
        self->end_ptr = new_end;
    }

    out_iter->container = last_container;
    out_iter->ptr = last_ptr;
    return out_iter;
}
} // namespace lift_00660870

// [0x00664C30] sub_00664C30 (33 bytes)
namespace lift_00664C30 {
// @name forwardMakeBoolString
// @summary Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).
namespace lift_00497860 {
extern void ext_00664910(void* self, uint8_t flag);

// @name forwardMakeBoolString
// @summary Forwards out_str and flag to makeBoolString (0x0046C460) and returns out_str.
void* fn_00664C30(void* out_str, uint8_t flag) {
    ext_00664910(out_str, flag);
    return out_str;
}
} // namespace lift_00497860
} // namespace lift_00664C30

// [0x00666930] sub_00666930 (77 bytes)
namespace lift_00666930 {
// @name DestroyStringAndArray
// @summary Auto-lifted identical-shape clone of 0x004AD970 (Unknown::DestroyStringAndArray).
namespace lift_004AD970 {
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_006668B0(void* self);
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern int mem_00924FF4;

// @name DestroyStringAndArray
// @summary Releases the StringArray at +0x1c, then runs the std::string destructor on the object itself.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c StringArray field_0x1c
void fn_00666930(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the string elements held in the array at +0x1c.
    ext_006668B0(base + 0x1c);

    // Destroy the std::string at offset 0 via the imported MSVC destructor (thiscall).
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_004AD970
} // namespace lift_00666930

// [0x00662F80]
namespace lift_00662F80 {
extern uint32_t mem_00924FF0;
extern uint32_t mem_009255E0;

// @name showMessageBoxFromStrings
// @summary Shows a MessageBoxA (type 0x40, no owner) with arg1's c_str() as text and arg0's c_str() as caption; returns the MessageBoxA result.
// (No direct field accesses: the std::string operands are used only through c_str().)
int32_t sub_00662F80(uint32_t arg0, uint32_t arg1) {
    using CStrFn = uint32_t(__thiscall*)(uint32_t);
    uint32_t caption = reinterpret_cast<CStrFn>(mem_00924FF0)(arg0);
    uint32_t text = reinterpret_cast<CStrFn>(mem_00924FF0)(arg1);

    using MessageBoxAFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    return reinterpret_cast<MessageBoxAFn>(mem_009255E0)(0, text, caption, 0x40u);
}
} // namespace lift_00662F80

// [0x00661920] sub_00661920 (35 bytes)
namespace lift_00661920 {
// @name Properties::PropertyManager::forwardVcall11
// @class Properties::PropertyManager
// @summary Calls vtable slot 11 (+0x2C) of the object at self+0x00, passing (self+0x04, a1, a2, a3) as the call arguments; returns with 12 bytes of stack args cleaned up.
// @field <ClassName> +0x00 void* field_0x00
// @field <ClassName> +0x04 uint8_t field_0x04

// Virtual dispatch helper: calls vtable slot `Slot` (index, not byte offset) of `obj`, passing obj as the implicit this.
template <typename R, std::size_t Slot, typename... A>
inline R lift_vcall(void* obj, A... args) {
    void** vt = lift_field<void**>(obj, 0);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Slot])(obj, args...);
}

void fn_00661920(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* sub = lift_field<void*>(self, 0x00);
    // Passes (self + 0x04) as the first stack argument, followed by a1, a2, a3.
    void* arg0 = static_cast<char*>(self) + 0x04;
    lift_vcall<void, 11>(sub, arg0, a1, a2, a3); // vtable +0x2C
}
} // namespace lift_00661920

// [0x006629B0] sub_006629B0 (35 bytes)
namespace lift_006629B0 {
// IAT slots: mem_00924FF0 -> std::string::c_str, mem_009252E8 -> _stat64i32 (MSVCR80).
extern int mem_00924FF0;
extern int mem_009252E8;

// @name fileExistsFromString
// @summary Returns 1 if _stat64i32(c_str(*self), buf) succeeds (returns 0), else 0.
int fn_006629B0(void* self) {
    using CStrFn = const char* (__thiscall*)(void*);
    using StatFn = int (__cdecl*)(const char*, void*);

    // Call through the IAT slots exactly as the original does.
    CStrFn c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
    StatFn stat_fn = *reinterpret_cast<StatFn*>(&mem_009252E8);

    unsigned char statbuf[0x30]; // original reserves 0x30 bytes of stack for the stat buffer

    int r = stat_fn(c_str(self), statbuf);
    // neg/sbb/add sequence: returns 1 when r == 0 (success), 0 otherwise.
    return r == 0 ? 1 : 0;
}
} // namespace lift_006629B0

// [0x00664B20] sub_00664B20 (37 bytes)
namespace lift_00664B20 {
extern int mem_00924FF0;
extern int mem_00925240;

// @name StdStringContainsCStr
// @summary Returns true if the C string of the first std::string argument contains the C string of the second (strstr != NULL).
// Cdecl: a at [esp+4], b at [esp+8]; bool result in al.
// Both arguments are opaque MSVCP80 std::basic_string objects; no fields are accessed.
bool __cdecl fn_00664B20(const void* a, const void* b) {
    // MSVCP80 basic_string::c_str (thiscall, this in ecx, no stack args).
    using CStrFn = const char*(__thiscall*)(const void* self);
    // MSVCR80 strstr (cdecl).
    using StrstrFn = const char*(__cdecl*)(const char* haystack, const char* needle);

    // IAT slots: the pointer stored in each slot is the callable target.
    auto c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
    auto strstr_fn = *reinterpret_cast<StrstrFn*>(&mem_00925240);

    // Original order: b.c_str() first (ecx=[esp+8]), then a.c_str() (ecx=[esp+4]).
    const char* needle = c_str(b);
    const char* haystack = c_str(a);
    return strstr_fn(haystack, needle) != nullptr;
}
} // namespace lift_00664B20

// [0x00662BF0]
namespace lift_00662BF0 {
// @name GetCurrentDirectoryString
// @summary Constructs an std::string from the process current directory into the caller-provided slot and returns it.

// IAT slot: KERNEL32!GetCurrentDirectoryA
extern uint32_t mem_00924254;
// IAT slot: MSVCP80 std::basic_string<char>::basic_string(const char*) ctor
extern uint32_t mem_00924FE4;

extern void* __cdecl sub_00662BF0(void* out) {
    using GetCurrentDirectoryA_fn = DWORD(__stdcall*)(DWORD nBufferLength, LPSTR lpBuffer);
    using StringCtorCStr_fn = void(__thiscall*)(void* self, LPCSTR str);

    char buf[0x104];

    reinterpret_cast<GetCurrentDirectoryA_fn>(static_cast<uintptr_t>(mem_00924254))(0x104, buf);
    reinterpret_cast<StringCtorCStr_fn>(static_cast<uintptr_t>(mem_00924FE4))(out, buf);

    return out;
}
} // namespace lift_00662BF0

// [0x00662B20]
namespace lift_00662B20 {
// @name ensureTrailingBackslash
// @summary Appends a trailing backslash to a std::string if not already present and copy-constructs the result into sret

extern uint32_t mem_00924EAC;
extern uint32_t mem_0092500C;
extern uint32_t mem_00924EC0;
extern uint32_t mem_00924FE0;

typedef uint32_t (__thiscall* StringSizeFn)(void* self);
typedef char* (__thiscall* StringIndexFn)(void* self, uint32_t index);
typedef void* (__thiscall* StringAppendCharFn)(void* self, char c);
typedef void* (__thiscall* StringCopyCtorFn)(void* self, const void* other);

void* __cdecl sub_00662B20(void* dst, void* src) {
    auto string_size = reinterpret_cast<StringSizeFn>(mem_00924EAC);
    auto string_index = reinterpret_cast<StringIndexFn>(mem_0092500C);
    auto string_append_char = reinterpret_cast<StringAppendCharFn>(mem_00924EC0);
    auto string_copy_ctor = reinterpret_cast<StringCopyCtorFn>(mem_00924FE0);

    uint32_t len = string_size(src);
    char* last = string_index(src, len - 1);
    if (*last != '\\') {
        string_append_char(src, '\\');
    }
    string_copy_ctor(dst, src);
    return dst;
}
} // namespace lift_00662B20

// [0x006648C0] sub_006648C0 (72 bytes)
namespace lift_006648C0 {
// MSVCR80!_snprintf, called through IAT slot 0x009251E0.
extern int __cdecl ext_009251E0(char* buffer, size_t count, const char* format, ...);
// MSVCP80 std::basic_string<char>::basic_string(const char*), called through IAT slot 0x00924FE4.
// Thiscall: `self` arrives in ecx, the C string is the single stack argument.
extern void* __thiscall ext_00924FE4(void* self, const char* text);
// Format string literal in .rdata at 0x009879C8 (contents not recovered here).
extern const char mem_009879C8[];

// @name MakeFormattedStdString
// @summary Formats an int and a double with _snprintf into a 50-byte stack buffer, constructs the std::string at `out` from it, and returns `out`.
// Stack args (cdecl): +0x04 unused, +0x08 double value, +0x10 int ivalue, +0x14/+0x18/+0x1C unused, +0x20 out (std::string*).
void* fn_006648C0(int32_t arg_04, double value, int32_t ivalue,
                  int32_t arg_14, int32_t arg_18, int32_t arg_1C, void* out) {
    (void)arg_04;
    (void)arg_14;
    (void)arg_18;
    (void)arg_1C;

    char buffer[0x32];
    ext_009251E0(buffer, sizeof(buffer), mem_009879C8, ivalue, value);
    ext_00924FE4(out, buffer);
    return out;
}
} // namespace lift_006648C0

// [0x006630C0] sub_006630C0 (75 bytes)
namespace lift_006630C0 {
extern int mem_00924EAC;
extern int mem_00924FFC;
extern int mem_00A9FB8C;

// IAT slots hold MSVC std::string member function pointers (thiscall).
using ext_string_size_fn = uint32_t(__thiscall*)(void* self);
using ext_string_at_fn = const char*(__thiscall*)(void* self, uint32_t index);

// @name std_string_endsWithKey16
// @summary Returns true if the std::string is at least 0x14 chars long and its last 16 chars equal the 16-byte key at mem_00A9FB8C.
bool fn_006630C0(void* self) {
    const auto size_fn = *reinterpret_cast<ext_string_size_fn*>(&mem_00924EAC);
    const auto at_fn = *reinterpret_cast<ext_string_at_fn*>(&mem_00924FFC);

    const uint32_t size = size_fn(self);
    if (size < 0x14) {
        return false;
    }

    const uint8_t* key = reinterpret_cast<const uint8_t*>(&mem_00A9FB8C);
    for (uint32_t i = 0; i < 0x10; ++i) {
        const char* ch = at_fn(self, size - 0x10 + i);
        if (static_cast<uint8_t>(*ch) != key[i]) {
            return false;
        }
    }
    return true;
}
} // namespace lift_006630C0

// [0x006678A0] sub_006678A0 (81 bytes)
namespace lift_006678A0 {
// Known callee 0x00667F10: SearchableMap<FileProject::File, GetNameFromAttribute<FileProject::File>>::vfunc_0 (Auto-lifted identical-shape clone of 0x0042E7B0 (SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0).)
extern void ext_00667F10();
// Known callee 0x00668D80: SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>>::vfunc_0 (Auto-lifted identical-shape clone of 0x0042E7B0 (SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0).)
extern void ext_00668D80();
extern int mem_00925134;

// @name lookupIndexedEntry
// @class VMCActionDoc
// @summary Looks up key in the map at self + index*16 + 8; if owner->field_0x14 is set, looks up owner in that result, otherwise returns the first entry (+0x28) of the result's list, or nullptr.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint32_t field_0x14
void* __thiscall fn_006678A0(void* self, uint32_t index, const void* key, void* owner) {
    using LookupFn = void* (__thiscall*)(void* self, const void* key);

    void* map = static_cast<uint8_t*>(self) + (static_cast<uintptr_t>(index) << 4) + 8;
    void* found = reinterpret_cast<LookupFn>(&ext_00668D80)(map, key);
    if (found == nullptr) {
        return nullptr;
    }

    if (lift_field<uint32_t>(owner, 0x14) != 0) {
        return reinterpret_cast<LookupFn>(&ext_00667F10)(found, owner);
    }

    if (lift_field<uint32_t>(found, 0x0C) == 0) {
        return nullptr;
    }

    // Sentinel-headed list: first real node is the sentinel's next pointer.
    void* sentinel = lift_field<void*>(found, 0x08);
    void* first = lift_field<void*>(sentinel, 0x00);
    if (first == sentinel) {
        // Original calls the CRT invalid-parameter handler through the IAT slot here
        // (it terminates in practice); the returned address is the same either way.
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    return static_cast<uint8_t*>(first) + 0x28;
}
} // namespace lift_006678A0

// [0x00660710] sub_00660710 (95 bytes)
namespace lift_00660710 {
extern void ext_0065FF50(void* first, void* p, void* p2);
extern int mem_00924FE0;

// @name SortEntry::insertionSortTail
// @class SortEntry
// @summary Walks backward from last-1 over 32-byte entries, copying each into a temp and calling the helper while more than one entry remains before it.
// @field SortEntry +0x1c int32_t key
void fn_00660710(void* first, void* last) {
    const uintptr_t first_addr = reinterpret_cast<uintptr_t>(first);
    const int32_t count =
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - first_addr) >> 5;
    if (count <= 1) {
        return;
    }

    uint8_t* p = static_cast<uint8_t*>(last) - 0x20;
    do {
        // Temp entry: 0x1c-byte string header plus 0x1c key.
        // The original calls the copy constructor via mem_00924FE0; here the
        // header is copied bytewise (no deep copy of the string buffer).
        uint8_t tmp[0x20];
        std::memcpy(tmp, p, 0x1c);
        lift_field<int32_t>(tmp, 0x1c) = lift_field<int32_t>(p, 0x1c);
        (void)&mem_00924FE0;

        ext_0065FF50(first, p, p);

        p -= 0x20;
    } while (static_cast<int32_t>(reinterpret_cast<uintptr_t>(p) + 0x20 - first_addr) >> 5 > 1);
}
} // namespace lift_00660710

// [0x00660180] sub_00660180 (91 bytes)
namespace lift_00660180 {
// Known callee 0x0065FE50: sub_0065FE50 (252 bytes, cdecl: begin, index, count).
extern void ext_0065FE50(uint8_t* begin, int32_t index, int32_t count);

// Import slot 0x00924FE0 (MSVCP80): std::string copy constructor, thiscall(this, const string&).
// Called through the IAT pointer, so it is modelled as a function-pointer global.
extern void (__thiscall* mem_00924FE0)(void* self, const void* src);

// Heapify-style loop: for j = n/2-1 down to 0, copy element j (32-byte records)
// into a temporary and call sub_0065FE50(begin, j, n), where n = (end - begin) / 32.
// @name buildHeapHalf
// @summary Loops over the first half of a 32-byte-record array (n/2-1 down to 0), copying each record and calling sub_0065FE50(begin, j, n) for sift-down style reordering.
// @field Element +0x1C int32_t field_0x1c
void fn_00660180(uint8_t* begin, uint8_t* end) {
    const int32_t n = static_cast<int32_t>(end - begin) / 32;  // sar 5, signed
    const int32_t half = n / 2;                                   // sign-corrected sar 1

    for (int32_t j = half - 1; j >= 0; --j) {
        uint8_t* elem = begin + static_cast<ptrdiff_t>(j) * 32;

        // Temporary record: std::string copy (first 0x1C bytes) + int at +0x1C.
        alignas(8) uint8_t tmp[0x20];
        mem_00924FE0(tmp, elem);
        lift_field<int32_t>(tmp, 0x1C) = lift_field<int32_t>(elem, 0x1C);

        ext_0065FE50(begin, j, n);
    }
}
} // namespace lift_00660180

// [0x00662AB0]
namespace lift_00662AB0 {
extern uint32_t mem_0092424C;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924250;
extern uint32_t mem_00924FE4;
extern uint8_t mem_00B5925C[];

// @name getTempFileName
// @summary Generates a unique temporary file path in the system temp directory using a global prefix string.
void* __cdecl sub_00662AB0(void* out_str) {
    char temp_path[0x104];
    char temp_file[0x104];
    *reinterpret_cast<uint32_t*>(temp_path) = 0;

    using GetTempPathAFn = uint32_t(__stdcall*)(uint32_t, char*);
    reinterpret_cast<GetTempPathAFn>(mem_0092424C)(0x104, temp_path);

    using CStrFn = const char*(__thiscall*)(void*);
    const char* prefix = reinterpret_cast<CStrFn>(mem_00924FF0)(mem_00B5925C);

    using GetTempFileNameAFn = uint32_t(__stdcall*)(const char*, const char*, uint32_t, char*);
    reinterpret_cast<GetTempFileNameAFn>(mem_00924250)(temp_path, prefix, 0, temp_file);

    using StringCtorFn = void*(__thiscall*)(void*, const char*);
    reinterpret_cast<StringCtorFn>(mem_00924FE4)(out_str, temp_file);

    return out_str;
}
} // namespace lift_00662AB0

// [0x00668150] sub_00668150 (117 bytes)
namespace lift_00668150 {
// Known callee 0x00668D80: SearchableMap<NM::Vector4, GetNameFromAttribute<NM::Vector4>>::vfunc_0
// (Auto-lifted identical-shape clone of 0x0042E7B0.)
extern void* ext_00668D80(void* self, const void* key);
// Known callee 0x00667F80 (thiscall, no stack args): one-time initializer for the guarded global.
void ext_00667F80(void* self);
// Known callee 0x006A6C87 (cdecl, one stack arg): called after the initializer.
void ext_006A6C87(const void* arg);
extern int mem_00B594A4;
extern DWORD mem_00B594B4;

// @name lookupVector4MapOrFallback
// @summary Forwards (index, key) to the Vector4 SearchableMap lookup at base+index*16+8; if that yields null, runs a one-time guarded init of mem_00B594A4 and returns its address.
void* fn_00668150(void* self, int32_t index, const void* key) {
    // Original asm: SEH frame setup/teardown (fs:[0] push/pop and try-level writes)
    // is bookkeeping only and is elided; no observable effect on return value or globals.
    char* entry = static_cast<char*>(self) + (static_cast<uint32_t>(index) << 4) + 8;
    void* found = ext_00668D80(entry, key);
    if (found != nullptr) {
        return found;
    }

    // One-time guarded initialization (bit 0 of mem_00B594B4 is the "done" flag).
    if ((mem_00B594B4 & 1u) == 0) {
        mem_00B594B4 |= 1u;
        ext_00667F80(&mem_00B594A4);
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00921650)));
    }
    return &mem_00B594A4;
}
} // namespace lift_00668150

// [0x00665CA0]
namespace lift_00665CA0 {
// Differentially tested against endorphin.exe; 32-bit x86 layout assumed.
extern void __cdecl ext_006A5C5C(void* ptr);       // IAT thunk -> MFC80!ord_764
extern void __fastcall ext_00665B80(void* self);   // Unknown::ReleaseElements_00665B80
extern uint8_t mem_00925134[];                     // .rdata "P{b" / MSVCR80 IAT slot

// @name UndoHistoryDialog::DrainFront_00665CA0
// @class UndoHistoryDialog
// @summary While index at +0x8 is not -1 and count at +0x18 exceeds it, unlinks the front list node, frees it, releases its value via virtual slot 0, then tail-calls ReleaseElements_00665B80.
// @field Unknown +0x08 int32_t index
// @field Unknown +0x14 void* head
// @field Unknown +0x18 int32_t count
void __fastcall fn_00665CA0(void* self) {
    struct Node {
        Node* next;   // +0x0
        Node* prev;   // +0x4
        void* value;  // +0x8
    };

    (void)&mem_00925134;  // CRT invalid-parameter slot; reached only on corrupt list state

    auto* base = static_cast<uint8_t*>(self);
    auto& index = *reinterpret_cast<int32_t*>(base + 0x08);
    auto& count = *reinterpret_cast<int32_t*>(base + 0x18);

    while (index != -1) {
        if (count <= index) {
            break;
        }

        Node* head = *reinterpret_cast<Node**>(base + 0x14);
        Node* first = head->next;
        if (first == head) {
            std::abort();  // _invalid_parameter_noinfo
        }
        void* value = first->value;

        head = *reinterpret_cast<Node**>(base + 0x14);
        first = head->next;
        if (first == head) {
            std::abort();  // _invalid_parameter_noinfo
        }

        if (first != *reinterpret_cast<Node**>(base + 0x14)) {
            first->prev->next = first->next;
            first->next->prev = first->prev;
            ext_006A5C5C(first);
            count -= 1;
        }

        if (value != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(value);
            auto slot0 = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
            slot0(value, 1);
        }
    }

    ext_00665B80(self);
}
} // namespace lift_00665CA0

// [0x00665DC0] sub_00665DC0 (119 bytes)
namespace lift_00665DC0 {
// Known callee 0x006657F0: Unknown::InitVtblAndArg (Stores the vtable pointer (0x00987A04), a stack argument at +0x04, and zeroes +0x08/+0x0C; returns self.)
extern void* ext_006657F0(void* self, uint32_t arg);
extern uint32_t ext_006658D0(void* self);
extern int mem_00924FE0;

// @name MultiTrackView::CompositeEventTrack::Construct
// @class MultiTrackView::CompositeEventTrack
// @summary Constructs the object: runs the base init (ext_006657F0), sets the vtable to 0x00987A1C, copy-constructs a string at +0x10 from arg1, initializes the sub-object at +0x2C, and zeroes +0x3C/+0x40/+0x44. Returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x2C uint8_t field_0x2C
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
void* fn_00665DC0(void* self, const void* arg1, uint32_t arg2) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    // Base init: vtable 0x00987A04, arg2 stored at +0x04.
    ext_006657F0(self, arg2);

    // Final vtable for this class.
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00987A1Cu));

    // Copy-construct the string member at +0x10 from arg1 (thiscall, function pointer read from mem_00924FE0).
    auto string_copy_ctor = reinterpret_cast<void (*)(void*, const void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    string_copy_ctor(base + 0x10, arg1);

    // Sub-object at +0x2C: initialized by ext_006658D0, its result stored at +0x30, +0x34 zeroed.
    uint32_t sub_result = ext_006658D0(base + 0x2C);
    lift_field<uint32_t>(self, 0x30) = sub_result;
    lift_field<uint32_t>(self, 0x34) = 0;

    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;

    return self;
}
} // namespace lift_00665DC0

// [0x006668B0] sub_006668B0 (120 bytes)
namespace lift_006668B0 {
extern int mem_00924FF4;

// @name ReleaseFiveStringMembers_006668B0
// @class ResourceRegistry
// @summary Destroys five std::string members (at +0x74, +0x54, +0x38, +0x1C, +0x00) in reverse order via the MSVCP80 basic_string destructor import.
// @field ObjectWithStrings +0x00 std::string field_0x00
// @field ObjectWithStrings +0x1C std::string field_0x1C
// @field ObjectWithStrings +0x38 std::string field_0x38
// @field ObjectWithStrings +0x54 std::string field_0x54
// @field ObjectWithStrings +0x74 std::string field_0x74
void fn_006668B0(void* self) {
    using StringDtorFn = void (*)(void*);

    // Indirect call through the IAT slot mem_00924FF4 (MSVCP80 basic_string::~basic_string).
    const StringDtorFn string_dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);
    uint8_t* const base = static_cast<uint8_t*>(self);

    string_dtor(base + 0x74);
    string_dtor(base + 0x54);
    string_dtor(base + 0x38);
    string_dtor(base + 0x1C);
    string_dtor(base + 0x00);
}
} // namespace lift_006668B0

// [0x00664ED0] sub_00664ED0 (120 bytes)
namespace lift_00664ED0 {
// Known callee 0x00664CD0: upperCopyRangeToPair (Builds a TextRange from (a3,a4) and the span length, stores it to out, then uppercase-copies [first,last) into dest; returns out.)
// The original call site pushes eight dwords (out + seven values); the argument list below mirrors those pushes.
extern void ext_00664CD0(void* out, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, void* p6, void* p7);
// MSVCP80 IAT slots for std::string::begin() / end(). Not invoked here: the iterator bounds are read directly
// from the MSVC std::string layout (see body).
extern int mem_009250D0;
extern int mem_0092511C;

// @name upperCopyStringRange
// @class <none>
// @summary Gathers the bounds of a std::string (MSVC layout) and forwards them to upperCopyRangeToPair; returns the string pointer.
// @field std::string +0x00 uint8_t buf_or_ptr
// @field std::string +0x10 uint32_t size
// @field std::string +0x14 uint32_t res
void* fn_00664ED0(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);

    const uint32_t size = lift_field<uint32_t>(s, 0x10);
    const uint32_t res = lift_field<uint32_t>(s, 0x14);
    // SSO: buffer lives inline while capacity < 16, otherwise the first dword is the heap pointer.
    uint8_t* first = res >= 16 ? lift_field<uint8_t*>(s, 0x00) : s;
    uint8_t* last = first + size;

    // Original begin/end IAT slots are superseded by the layout reads above.
    (void)&mem_009250D0;
    (void)&mem_0092511C;

    uint8_t flag = 0;
    uint32_t out[4] = {};
    ext_00664CD0(out,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)),
                 0,
                 0,
                 static_cast<uint32_t>(flag),
                 self,
                 self);
    return self;
}
} // namespace lift_00664ED0

// [0x00665010] sub_00665010 (120 bytes)
namespace lift_00665010 {
// Known callee 0x00664D40: ComputeDeltaAndDispatch (8 stack args, cdecl; caller pops).
extern void* ext_00664D40(void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, void* a7, void* a8);
// MSVCP80 std::string begin()/end() thunk pointers (IAT slots).
extern int mem_009250D0;
extern int mem_0092511C;

// @name StringBeginEndDispatch
// @summary Takes begin() and end() iterators of the std::string at self, packs them into a pair, calls 0x00664D40 with the string twice, and returns self.
void* fn_00665010(void* self) {
    using IterFn = void* (__thiscall*)(void* self, void* out_iter);
    // Load the MSVC std::string member functions through their IAT slots.
    IterFn begin_fn = *reinterpret_cast<IterFn*>(&mem_009250D0);
    IterFn end_fn   = *reinterpret_cast<IterFn*>(&mem_0092511C);

    uint32_t iter_a[2];
    uint32_t iter_b[2];
    uint32_t iter_c[2];
    uint32_t pair[2];
    // Stack flag byte initialised to 0 in the original; passed as the a6 dword.
    uint32_t flag = 0;

    void* ra = begin_fn(self, iter_a);
    uint32_t a_first  = lift_field<uint32_t>(ra, 0);
    uint32_t a_second = lift_field<uint32_t>(ra, 4);

    void* rb = end_fn(self, iter_b);
    uint32_t b_first  = lift_field<uint32_t>(rb, 0);
    uint32_t b_second = lift_field<uint32_t>(rb, 4);
    pair[1] = b_first;

    void* rc = begin_fn(self, iter_c);
    pair[0] = lift_field<uint32_t>(rc, 0);
    uint32_t c_second = lift_field<uint32_t>(rc, 4);

    ext_00664D40(pair, c_second, b_second, a_first, a_second, flag, self, self);
    return self;
}
} // namespace lift_00665010

// [0x00662120] ConfigureAndDispatchFromSource (32 bytes)
namespace lift_00662120 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);

// @name ConfigureAndDispatchFromSource
// @summary Caches source->+0x60 and *(source->+0x64) into self+0x8/+0xC, sets self+0x0 flag to 1, then calls DispatchRangeWithDefault on self+0x38 with self as arg1 and 0 as arg2.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void fn_00662120(void* self) {
    uint32_t a = lift_field<uint32_t>(self, 0x04);
    void* a_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(a));
    uint32_t b = lift_field<uint32_t>(a_ptr, 0x64);
    uint32_t c = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(b));

    lift_field<uint32_t>(self, 0x08) = a + 0x60;
    lift_field<uint32_t>(self, 0x0C) = c;
    lift_field<uint8_t>(self, 0x00) = 1;

    ext_00466BA0(static_cast<uint8_t*>(self) + 0x38,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                0u);
}
} // namespace lift_00662120

// [0x00661F10] sub_00661F10 (91 bytes)
namespace lift_00661F10 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
extern void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);

// Import slot for MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00925134;

// @name AdvanceNodeAndDispatch
// @summary Validates the links at self+0x08 and self+0x0C, advances self+0x0C to its successor, sets self+0x00 to 1, dispatches via ext_00466BA0 on the subobject at self+0x38, and returns true; returns false when the current node's count is <= 1.
// @field Unknown +0x00 uint8_t flag
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
bool fn_00661F10(void* self) {
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    // 32-bit guest address -> host pointer
    auto at = [](uint32_t addr) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
    };

    if (lift_field<uint32_t>(self, 0x08) == 0) {
        invalid_parameter();
    }
    {
        uint32_t a = lift_field<uint32_t>(self, 0x08);
        uint32_t b = lift_field<uint32_t>(self, 0x0C);
        if (b == lift_field<uint32_t>(at(a), 0x04)) {
            invalid_parameter();
        }
    }

    if (lift_field<int32_t>(at(lift_field<uint32_t>(self, 0x0C)), 0x08) <= 1) {
        return false;
    }

    if (lift_field<uint32_t>(self, 0x08) == 0) {
        invalid_parameter();
    }

    uint32_t next = lift_field<uint32_t>(at(lift_field<uint32_t>(self, 0x0C)), 0x04);
    lift_field<uint32_t>(self, 0x0C) = next;

    {
        uint32_t a = lift_field<uint32_t>(self, 0x08);
        if (next == lift_field<uint32_t>(at(a), 0x04)) {
            invalid_parameter();
        }
    }

    lift_field<uint8_t>(self, 0x00) = 1;
    ext_00466BA0(static_cast<uint8_t*>(self) + 0x38,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                0);
    return true;
}
} // namespace lift_00661F10

// [0x00666A60] (121 bytes)
namespace lift_00666A60 {
// Known callee 0x006408C0: initRecord_ptrDefaultsWord0C (Initializes a 18-byte record at self: stores arg2 at +0x00, arg1 at +0x04 (defaulting to &mem_0092F67C when zero), arg0 at +0x08, zeroes +0x0C and the two flag bytes at +0x10/+0x11.)
extern void ext_006408C0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
// Import slot holding the MSVCP80 std::basic_string<char> default-ctor thunk 0x006290D8 (thiscall, this in ecx).
extern uint32_t mem_00924FE8;
// Default record pointer target used by initRecord_ptrDefaultsWord0C.
extern int mem_0092F67C;

// @name FileProject::initStringRecordAndDispatchVfunc5
// @class FileProject
// @summary Default-constructs the std::string at out_string, builds an 18-byte record referencing it via initRecord_ptrDefaultsWord0C, passes the record to vtable slot 5 of self, and returns out_string.
// @field Unknown +0x00 uint32_t vtable
void* fn_00666A60(void* self, void* out_string) {
    // Default-construct the std::string at out_string (thiscall through the import slot).
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(out_string);

    // Build the 18-byte record: arg2 = 2, arg1 = 0 (defaults to &mem_0092F67C), arg0 = out_string.
    alignas(4) uint8_t record[18] = {};
    ext_006408C0(record,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_string)),
                0,
                2);

    // Indirect call: vtable slot at +0x14 (index 5) of self, this = self, one stack arg = &record.
    const uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    const uint32_t slot = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable) + 0x14);
    reinterpret_cast<void (__thiscall*)(void*, void*)>(static_cast<uintptr_t>(slot))(self, record);

    return out_string;
}
} // namespace lift_00666A60

// [0x00665EE0] sub_00665EE0 (124 bytes)
namespace lift_00665EE0 {
extern uint32_t __thiscall ext_006658D0(void* self);
extern void* mem_00B59420;

// @name GlobalInstanceInit
// @class GlobalInstanceInit
// @summary Zeroes this object's header, initializes two embedded sub-objects at +0x10 and +0x1c via ext_006658D0, clears trailing fields, publishes this to mem_00B59420, and returns this.
// @field GlobalInstanceInit +0x00 uint32_t field_0x00
// @field GlobalInstanceInit +0x04 uint32_t field_0x04
// @field GlobalInstanceInit +0x08 uint32_t field_0x08
// @field GlobalInstanceInit +0x0c uint32_t field_0x0c
// @field GlobalInstanceInit +0x14 uint32_t field_0x14
// @field GlobalInstanceInit +0x18 uint32_t field_0x18
// @field GlobalInstanceInit +0x20 uint32_t field_0x20
// @field GlobalInstanceInit +0x24 uint32_t field_0x24
// @field GlobalInstanceInit +0x2c uint32_t field_0x2c
// @field GlobalInstanceInit +0x30 uint32_t field_0x30
// @field GlobalInstanceInit +0x34 uint32_t field_0x34
void* fn_00665EE0(void* self) {
    // Header fields.
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 1000;
    lift_field<uint32_t>(self, 0x0c) = 0;

    // First embedded sub-object at +0x10: ext call on it, result at +0x14, then +0x18 = 0.
    void* subA = static_cast<uint8_t*>(self) + 0x10;
    lift_field<uint32_t>(self, 0x14) = ext_006658D0(subA);
    lift_field<uint32_t>(self, 0x18) = 0;

    // Second embedded sub-object at +0x1c: same pattern, result at +0x20, then +0x24 = 0.
    void* subB = static_cast<uint8_t*>(self) + 0x1c;
    lift_field<uint32_t>(self, 0x20) = ext_006658D0(subB);
    lift_field<uint32_t>(self, 0x24) = 0;

    // Trailing fields.
    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    // Publish this object as the global instance.
    mem_00B59420 = self;
    return self;
}
} // namespace lift_00665EE0

// [0x00662B70] sub_00662B70 (125 bytes)
namespace lift_00662B70 {
extern int mem_00924FE0;
extern int mem_00924EAC;
extern int mem_0092500C;
extern int mem_00924EC0;

// @name AppendBackslashIfMissing
// @summary Copy-constructs the MSVC std::string at out from src, then appends '\' to out unless its last character already is '\'; returns out.
void* fn_00662B70(void* out, const void* src) {
    // MSVCP80 member functions, reached through the IAT slots the original code calls indirectly.
    using CopyCtorFn   = void(__thiscall*)(void* self, const void* other);   // basic_string(const basic_string&)
    using SizeFn       = uint32_t(__thiscall*)(const void* self);            // size()
    using IndexFn      = char*(__thiscall*)(void* self, uint32_t index);     // operator[](size_t)
    using AppendCharFn = void*(__thiscall*)(void* self, char ch);            // operator+=(char)

    auto copyCtor   = *reinterpret_cast<CopyCtorFn*>(&mem_00924FE0);
    auto sizeFn     = *reinterpret_cast<SizeFn*>(&mem_00924EAC);
    auto indexFn    = *reinterpret_cast<IndexFn*>(&mem_0092500C);
    auto appendChar = *reinterpret_cast<AppendCharFn*>(&mem_00924EC0);

    // out = src (copy-construct into the caller-provided string storage)
    copyCtor(out, src);

    // if (out[out.size() - 1] != '\\') out += '\\';
    uint32_t last = sizeFn(out) - 1u;
    const char* lastChar = indexFn(out, last);
    if (*lastChar != '\\') {
        appendChar(out, '\\');
    }

    return out;
}
} // namespace lift_00662B70

// [0x00664840] sub_00664840 (125 bytes)
namespace lift_00664840 {
extern const char mem_0097CD20[];
extern int mem_009251E0;  // IAT slot: MSVCR80!_snprintf (replaced by std::snprintf)
extern int mem_009252DC;  // IAT slot: MSVCR80!strchr (replaced by std::strchr)
extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor (replaced by placement new)

// @name formatFloatTrimmedString
// @summary Formats a float with the format at mem_0097CD20 into a 50-byte buffer, strips trailing '0' chars after the decimal point (keeping at least one digit), and placement-constructs a std::string at the caller's sret slot, returning it.
std::string* fn_00664840(std::string* out, float value) {
    (void)&mem_009251E0;
    (void)&mem_009252DC;
    (void)&mem_00924FE4;

    char buf[0x32];
    std::snprintf(buf, sizeof(buf), mem_0097CD20, static_cast<double>(value));

    const uintptr_t bufAddr = reinterpret_cast<uintptr_t>(buf);
    const uintptr_t dotAddr = reinterpret_cast<uintptr_t>(std::strchr(buf, '.'));
    const uintptr_t limit = dotAddr + 1;
    const size_t len = std::strlen(buf);
    uintptr_t p = bufAddr + len - 1;

    if (p > limit) {
        do {
            char* c = reinterpret_cast<char*>(p);
            if (*c != '0') {
                break;
            }
            *c = '\0';
            --p;
        } while (p > limit);
    }

    new (out) std::string(buf);
    return out;
}
} // namespace lift_00664840

// [0x00660C10]
namespace lift_00660C10 {
// @name SymbolResolver::destroyMembers_00660C10
// @class SymbolResolver
// @summary Releases the two sub-objects at +0x40/+0x48 via virtual slot 0x78, destroys the string at +0x1c, then runs its destructor.
// @field Unknown +0x1c std::string_vector field_0x1c
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 int32_t field_0x44
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x4c int32_t field_0x4c

extern void ext_004026E0(void* this_ptr);
extern uint32_t mem_00924FF4;

void fn_00660C10(void* this_ptr) {
    char* self = static_cast<char*>(this_ptr);

    // Sub-object at +0x48: if flag at +0x4c is set, invoke virtual slot 0x78 on its inner object.
    if (*reinterpret_cast<int32_t*>(self + 0x4c) != 0) {
        void* sub = self + 0x48;
        void* inner = *reinterpret_cast<void**>(static_cast<char*>(sub) + 0x4);
        void** vtbl = *reinterpret_cast<void***>(inner);
        using VFn = void (*)(void*, void*);
        reinterpret_cast<VFn>(vtbl[0x78 / 4])(inner, sub);
    }

    // Sub-object at +0x40: if flag at +0x44 is set, invoke virtual slot 0x78 on its inner object.
    if (*reinterpret_cast<int32_t*>(self + 0x44) != 0) {
        void* sub = self + 0x40;
        void* inner = *reinterpret_cast<void**>(static_cast<char*>(sub) + 0x4);
        void** vtbl = *reinterpret_cast<void***>(inner);
        using VFn = void (*)(void*, void*);
        reinterpret_cast<VFn>(vtbl[0x78 / 4])(inner, sub);
    }

    ext_004026E0(self + 0x1c);

    // Destructor of the object at this (dispatched through the import slot).
    using DtorFn = void (*)(void*);
    DtorFn dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_00660C10

// [0x0066A220] sub_0066A220 (127 bytes)
namespace lift_0066A220 {
// @name ClampFourFloatsToUnitRange
// @class TriggeredEventMarkers::Reticule
// @summary Clamps the four consecutive float32 values at self+0x00..+0x0C to [0.0, 1.0] in place; values above 1.0 become 1.0, values below 0.0 become 0.0, NaN and in-range values are left unchanged
// @field  +0x00 float field_0x00
// @field  +0x04 float field_0x04
// @field  +0x08 float field_0x08
// @field  +0x0C float field_0x0C
void fn_0066A220(void* self) {
    float* v = static_cast<float*>(self);
    for (int i = 0; i < 4; ++i) {
        // Ordered comparisons are false for NaN, so NaN is preserved as the
        // original fcom/jp/jne sequence does.
        if (v[i] > 1.0f) {
            v[i] = 1.0f;
        } else if (v[i] < 0.0f) {
            v[i] = 0.0f;
        }
    }
}
} // namespace lift_0066A220

// [0x0066A4E0]
namespace lift_0066A4E0 {
// @name TriggeredEventMarkers::Reticule::ClampThenInvertFirstThreeFloats_0066A4E0
// @class TriggeredEventMarkers::Reticule
// @summary Clamps four float32 values at self to [0,1], then replaces the first three with 1.0f - value.
// @field Unknown +0x00 float f0
// @field Unknown +0x04 float f1
// @field Unknown +0x08 float f2

extern void ext_0066A220(void* self);

void fn_0066A4E0(void* self) {
    ext_0066A220(self);

    float* f = reinterpret_cast<float*>(self);
    f[0] = 1.0f - f[0];
    f[1] = 1.0f - f[1];
    f[2] = 1.0f - f[2];
}
} // namespace lift_0066A4E0

// [0x0066A2E0] sub_0066A2E0 (47 bytes)
namespace lift_0066A2E0 {
// Known callee 0x0066A220: ClampFourFloatsToUnitRange (Clamps the four consecutive float32 values at self+0x00..+0x0C to [0.0, 1.0] in place; values above 1.0 become 1.0, values below 0.0 become 0.0, NaN and in-range values are left unchanged)
extern void ext_0066A220(void* self);

// @name AddFourFloatsAndClamp_0066A2E0
// @summary Adds the four float32 values at rhs+0x00..+0x0C into self+0x00..+0x0C, clamps the result to [0,1] via ext_0066A220, and returns self
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void* fn_0066A2E0(void* self, const void* rhs) {
    lift_field<float>(self, 0x00) = lift_field<float>(rhs, 0x00) + lift_field<float>(self, 0x00);
    lift_field<float>(self, 0x04) = lift_field<float>(rhs, 0x04) + lift_field<float>(self, 0x04);
    lift_field<float>(self, 0x08) = lift_field<float>(rhs, 0x08) + lift_field<float>(self, 0x08);
    lift_field<float>(self, 0x0C) = lift_field<float>(rhs, 0x0C) + lift_field<float>(self, 0x0C);
    ext_0066A220(self);
    return self;
}
} // namespace lift_0066A2E0

// [0x0066A2A0] sub_0066A2A0 (60 bytes)
namespace lift_0066A2A0 {
// Callee 0x0053B470 (sub_0053B470): thiscall-style helper. Takes a scratch
// pointer and a float, returns a pointer to four float32 values.
extern float* ext_0053B470(void* self, float* scratch, float value);
// Known callee 0x0066A220: ClampFourFloatsToUnitRange (Clamps the four consecutive float32 values at self+0x00..+0x0C to [0.0, 1.0] in place; values above 1.0 become 1.0, values below 0.0 become 0.0, NaN and in-range values are left unchanged)
extern void ext_0066A220(void* self);

// @name SetVec4FromScalarAndClamp_0066A2A0
// @summary Resolves a float-driven 4-float vector via ext_0053B470, copies it into self+0x00..+0x0C, then clamps it to [0,1].
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void fn_0066A2A0(void* self, float x) {
    float scratch[4];
    float* src = ext_0053B470(self, scratch, x);
    lift_field<float>(self, 0x00) = src[0];
    lift_field<float>(self, 0x04) = src[1];
    lift_field<float>(self, 0x08) = src[2];
    lift_field<float>(self, 0x0C) = src[3];
    ext_0066A220(self);
}
} // namespace lift_0066A2A0

// [0x0066A500] sub_0066A500 (79 bytes)
namespace lift_0066A500 {
// Known callee 0x0066A2E0: Unknown::AddFourFloatsAndClamp_0066A2E0 (Adds the four float32 values at rhs+0x00..+0x0C into self+0x00..+0x0C, clamps the result to [0,1] via ext_0066A220, and returns self)
extern void* ext_0066A2E0(void* self, const void* rhs);

// @name AddFourFloatsAndClampOut_0066A500
// @summary Copies the four float32 values at self+0x00..+0x0C into a local temp, adds rhs into it via ext_0066A2E0 (which clamps to [0,1]), stores the result into out+0x00..+0x0C, and returns out.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
void* fn_0066A500(void* self, void* out, const void* rhs) {
    float tmp[4];
    tmp[0] = lift_field<float>(self, 0x00);
    tmp[1] = lift_field<float>(self, 0x04);
    tmp[2] = lift_field<float>(self, 0x08);
    tmp[3] = lift_field<float>(self, 0x0C);

    ext_0066A2E0(tmp, rhs);

    lift_field<float>(out, 0x00) = tmp[0];
    lift_field<float>(out, 0x04) = tmp[1];
    lift_field<float>(out, 0x08) = tmp[2];
    lift_field<float>(out, 0x0C) = tmp[3];
    return out;
}
} // namespace lift_0066A500

// [0x00666170] sub_00666170 (129 bytes)
namespace lift_00666170 {
// Known callee 0x00665DC0: Unknown::Construct (Constructs the object: runs the base init (ext_006657F0), sets the vtable to 0x00987A1C, copy-constructs a string at +0x10 from arg1, initializes the sub-object at +0x2C, and zeroes +0x3C/+0x40/+0x44. Returns self.)
extern void* ext_00665DC0(void* self, const void* arg1, uint32_t arg2);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size);

// Scalar deleting destructor slot (vtable + 0) invoked on the previously owned object.
typedef void(__thiscall* ObjectDeleteFn)(void* self, uint32_t flags);

// @name AcquireConstructedObject
// @summary On first use (refCount at +0x04 is zero) allocates 0x48 bytes, constructs the object from arg1, replaces and deletes any previous object at +0x00, then increments the reference count at +0x04.
// @field Unknown +0x00 void* object
// @field Unknown +0x04 uint32_t refCount
void __thiscall fn_00666170(void* self, const void* arg1) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t* refCount = reinterpret_cast<uint32_t*>(base + 0x04);

    if (*refCount == 0) {
        void* allocated = ext_006A5C62(0x48);
        void* newObject = nullptr;
        if (allocated != nullptr) {
            newObject = ext_00665DC0(allocated, arg1, 0);
        }

        void** objectSlot = reinterpret_cast<void**>(base + 0x00);
        void* oldObject = *objectSlot;
        if (oldObject != newObject && oldObject != nullptr) {
            void** vtable = *reinterpret_cast<void***>(oldObject);
            reinterpret_cast<ObjectDeleteFn>(vtable[0])(oldObject, 1);
        }
        *objectSlot = newObject;
    }

    ++*refCount;
}
} // namespace lift_00666170

// [0x00666320]
namespace lift_00666320 {
// @name InitWithAcquiredObject
// @summary Stores arg1 at +0x00, calls AcquireConstructedObject on arg1 with arg2, and returns self.
// @field Unknown +0x00 void* field_0x00


extern void __thiscall ext_00666170(void* self, const void* arg1);

void* __thiscall fn_00666320(void* self, void* arg1, const void* arg2) {
    lift_field<void*>(self, 0x00) = arg1;
    ext_00666170(arg1, arg2);
    return self;
}
} // namespace lift_00666320

// [0x00666360]
namespace lift_00666360 {
// @name cleanupGlobalObject
// @summary Destructor/cleanup for object at this, clearing mem_00B59420, freeing field_0x2c, destroying subobjects at +0x1c and +0x10, and deleting *this if non-null.
// @field +0x00 void* field_0x00
// @field +0x10 uint8_t field_0x10
// @field +0x1c uint8_t field_0x1c
// @field +0x2c void* field_0x2c
// @field +0x30 uint32_t field_0x30
// @field +0x34 uint32_t field_0x34


extern uint32_t mem_00B59420;

extern void __thiscall ext_00666120(void* self);
extern void __thiscall ext_004369D0(void* self);
extern void __cdecl ext_006A5C5C(void* ptr);

extern void __thiscall fn_00666360(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00666120(self);

    mem_00B59420 = 0;

    void* ptr = lift_field<void*>(base, 0x2c);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    lift_field<uint32_t>(base, 0x2c) = 0;
    lift_field<uint32_t>(base, 0x30) = 0;
    lift_field<uint32_t>(base, 0x34) = 0;

    ext_004369D0(base + 0x1c);
    ext_004369D0(base + 0x10);

    void* inner = lift_field<void*>(base, 0x00);
    if (inner != nullptr) {
        using deleting_dtor_fn = void(__thiscall*)(void*, int);
        auto** vtable = *static_cast<deleting_dtor_fn**>(inner);
        vtable[0](inner, 1);
    }
}
} // namespace lift_00666360

// [0x00664E40]
namespace lift_00664E40 {
// @name copyCharsSkippingDelimiter
// @class StdString
// @summary Copies bytes from [begin,end) into dest, skipping bytes equal to ch; each store is validated against the std::string container (esi) like MSVC debug iterator checks; returns {container, dest_end} through the out pointer.
// @field StdString +0x14 uint32_t field_0x14

extern uint32_t mem_00925134; // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924E44; // IAT slot: MSVCP80 std::string::_Myptr

struct CopyResult {
    uint32_t container;
    uint32_t dest;
};

static void invalid_parameter_noinfo() {
    using Fn = void(__cdecl*)(void);
    reinterpret_cast<Fn>(mem_00925134)();
}

static uintptr_t string_myptr(uint32_t container) {
    using Fn = char*(__thiscall*)(void*);
    char* p = reinterpret_cast<Fn>(mem_00924E44)(reinterpret_cast<void*>(static_cast<uintptr_t>(container)));
    return reinterpret_cast<uintptr_t>(p);
}

// Iterator validity check: container == -2 means unchecked; otherwise
// it must point below (data + field_0x14) of the container.
static void validate_iter(uint32_t container, uintptr_t it) {
    if (container == 0xFFFFFFFEu) {
        return;
    }
    if (container == 0) {
        invalid_parameter_noinfo();
    }
    uintptr_t base = string_myptr(container) +
                     lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(container)), 0x14);
    if (!(it < base)) {
        invalid_parameter_noinfo();
    }
}

extern void __cdecl fn_00664E40(CopyResult* out, const char* begin, const char* end,
                                uint32_t container, char* dest, int ch) {
    const char target = static_cast<char>(ch);
    const char* src = begin;
    uintptr_t edi = reinterpret_cast<uintptr_t>(dest);

    if (src != end) {
        do {
            if (*src != target) {
                uintptr_t store_at = edi;
                validate_iter(container, edi);
                edi += 1;
                validate_iter(container, store_at);
                *reinterpret_cast<char*>(store_at) = *src;
            }
            ++src;
        } while (src != end);
    }

    out->dest = static_cast<uint32_t>(edi);
    out->container = container;
}
} // namespace lift_00664E40

// [0x00666C00]
namespace lift_00666C00 {
// @name TreeIterator::operator--
// @class TreeIterator
// @summary Decrements a red-black tree iterator to the previous node, validating against nil/end.
// @field TreeIterator +0x00 uint32_t container
// @field TreeIterator +0x04 uintptr_t ptr
// @field TreeNode +0x00 uintptr_t left
// @field TreeNode +0x04 uintptr_t parent
// @field TreeNode +0x08 uintptr_t right
// @field TreeNode +0x39 uint8_t isnil


extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo

void __thiscall sub_00666C00(void* self) {
    using InvalidParamFn = void(__cdecl*)();
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    if (lift_field<uint32_t>(self, 0x0) == 0) {
        invalid_param();
    }

    uintptr_t ptr = lift_field<uintptr_t>(self, 0x4);
    if (lift_field<uint8_t>(reinterpret_cast<void*>(ptr), 0x39) != 0) {
        ptr = lift_field<uintptr_t>(reinterpret_cast<void*>(ptr), 0x8);
        lift_field<uintptr_t>(self, 0x4) = ptr;
        if (lift_field<uint8_t>(reinterpret_cast<void*>(ptr), 0x39) != 0) {
            invalid_param();
        }
        return;
    }

    uintptr_t left = lift_field<uintptr_t>(reinterpret_cast<void*>(ptr), 0x0);
    if (lift_field<uint8_t>(reinterpret_cast<void*>(left), 0x39) == 0) {
        uintptr_t right = lift_field<uintptr_t>(reinterpret_cast<void*>(left), 0x8);
        while (lift_field<uint8_t>(reinterpret_cast<void*>(right), 0x39) == 0) {
            left = right;
            right = lift_field<uintptr_t>(reinterpret_cast<void*>(left), 0x8);
        }
        lift_field<uintptr_t>(self, 0x4) = left;
        return;
    }

    uintptr_t parent = lift_field<uintptr_t>(reinterpret_cast<void*>(ptr), 0x4);
    while (lift_field<uint8_t>(reinterpret_cast<void*>(parent), 0x39) == 0) {
        uintptr_t cur = lift_field<uintptr_t>(self, 0x4);
        if (cur != lift_field<uintptr_t>(reinterpret_cast<void*>(parent), 0x0)) {
            break;
        }
        lift_field<uintptr_t>(self, 0x4) = parent;
        parent = lift_field<uintptr_t>(reinterpret_cast<void*>(parent), 0x4);
    }

    uintptr_t cur = lift_field<uintptr_t>(self, 0x4);
    if (lift_field<uint8_t>(reinterpret_cast<void*>(cur), 0x39) != 0) {
        invalid_param();
        return;
    }
    lift_field<uintptr_t>(self, 0x4) = parent;
}
} // namespace lift_00666C00

// [0x00661E80] sub_00661E80 (138 bytes)
namespace lift_00661E80 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
extern uint32_t mem_00925134;

// @name advanceCursorAndDispatch
// @summary Validates the cursor/header pair, advances the cursor one node, marks the object active, and dispatches the range via fn_00466BA0; returns false when the cursor range is exhausted.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x64 uint32_t field_0x64
bool fn_00661E80(void* self) {
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto ptr = [](uint32_t v) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    // Header (self->+0x8) must be non-null and its +0x4 must differ from cursor (self->+0xC).
    if (lift_field<uint32_t>(self, 0x8) == 0) {
        invalid_parameter();
    }
    void* hdr = ptr(lift_field<uint32_t>(self, 0x8));
    if (lift_field<uint32_t>(self, 0xC) == lift_field<uint32_t>(hdr, 0x4)) {
        invalid_parameter();
    }

    // obj = self->+0x4; ref = obj->+0x64; compare ref->+0x4 against ref.
    void* obj = ptr(lift_field<uint32_t>(self, 0x4));
    uint32_t ref_val = lift_field<uint32_t>(obj, 0x64);
    void* ref = ptr(ref_val);
    if (lift_field<uint32_t>(ref, 0x4) == ref_val) {
        invalid_parameter();
    }

    // Range exhaustion: cursor+8 equal to ref->+4 + 8 means nothing left.
    uint32_t cursor_end = lift_field<uint32_t>(self, 0xC) + 8;
    uint32_t ref_end = lift_field<uint32_t>(ref, 0x4) + 8;
    if (cursor_end == ref_end) {
        return false;
    }

    // Remaining header/cursor checks were already established above and self is
    // unchanged since, so they are not repeated here.
    uint32_t cursor = lift_field<uint32_t>(self, 0xC);
    uint32_t next = lift_field<uint32_t>(ptr(cursor), 0);
    lift_field<uint32_t>(self, 0xC) = next;

    lift_field<uint8_t>(self, 0x0) = 1;
    ext_00466BA0(static_cast<uint8_t*>(self) + 0x38,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0);
    return true;
}
} // namespace lift_00661E80

// [0x00667810] sub_00667810 (141 bytes)
namespace lift_00667810 {
// Known callee 0x006668B0: ReleaseFiveStringMembers_006668B0 (Destroys five std::string members (at +0x74, +0x54, +0x38, +0x1C, +0x00) in reverse order via the MSVCP80 basic_string destructor import.)
extern void ext_006668B0(void* self);
extern void ext_00667810(void* self, void* node);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called cdecl with one pointer argument.)
extern void ext_006A5C5C(void* arg);
extern int mem_00924FF4;

// @name _Tree::destroyNodeList
// @class _Tree
// @summary Recursively walks a singly linked node list starting at node; for each node it recurses on the child at +0x08, destroys the ObjectWithStrings at +0x28 and the std::string at +0x0C, then frees the node via MFC80!ord_764, until a node with the flag at +0xC1 set is reached.
// @field Unknown +0x00 Unknown* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C std::string field_0x0C
// @field Unknown +0x28 ObjectWithStrings field_0x28
// @field Unknown +0xC1 BYTE field_0xC1
void fn_00667810(void* self, void* node) {
    // MSVCP80 std::basic_string<char>::~basic_string, called thiscall on the string object.
    using StringDtorFn = void (*)(void*);
    const StringDtorFn string_dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    uint8_t* edi = static_cast<uint8_t*>(node);
    uint8_t* esi = edi;

    // Nothing to do when the starting node is already flagged.
    if (lift_field<uint8_t>(edi, 0xC1) != 0) {
        return;
    }

    do {
        ext_00667810(self, lift_field<void*>(esi, 0x08));
        esi = lift_field<uint8_t*>(esi, 0x00);

        uint8_t* const str_obj = edi + 0x0C;
        ext_006668B0(edi + 0x28);
        string_dtor(str_obj);
        ext_006A5C5C(edi);

        edi = esi;
    } while (lift_field<uint8_t>(esi, 0xC1) == 0);
}
} // namespace lift_00667810

// [0x00664DB0]
namespace lift_00664DB0 {
extern uintptr_t mem_00925134;
extern uintptr_t mem_00924E44;

struct StringIter {
    void* container;
    char* ptr;
};

// @name std::remove_copy_if_char_iter
// @summary Copies characters from [first, last) to a checked string iterator, skipping those where pred(ch) is non-zero
StringIter* __cdecl sub_00664DB0(
    StringIter* out_iter,
    const char* first,
    const char* last,
    void* dst_container,
    char* dst_ptr,
    uint8_t (__cdecl* pred)(uint32_t))
{
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto myptr = reinterpret_cast<char*(__thiscall*)(void*)>(mem_00924E44);

    if (first != last) {
        do {
            uint8_t ch = static_cast<uint8_t>(*first);
            if (pred(static_cast<uint32_t>(ch)) == 0) {
                char* cur = dst_ptr;
                if (reinterpret_cast<uintptr_t>(dst_container) != static_cast<uintptr_t>(-2)) {
                    if (dst_container == nullptr) {
                        invalid_param();
                    }
                    char* end_ptr = myptr(dst_container) + *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(dst_container) + 0x14);
                    if (dst_ptr >= end_ptr) {
                        invalid_param();
                    }
                }
                dst_ptr = dst_ptr + 1;
                if (reinterpret_cast<uintptr_t>(dst_container) != static_cast<uintptr_t>(-2)) {
                    if (dst_container == nullptr) {
                        invalid_param();
                    }
                    char* end_ptr = myptr(dst_container) + *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(dst_container) + 0x14);
                    if (cur >= end_ptr) {
                        invalid_param();
                    }
                }
                *cur = *first;
            }
            first = first + 1;
        } while (first != last);
    }

    out_iter->container = dst_container;
    out_iter->ptr = dst_ptr;
    return out_iter;
}
} // namespace lift_00664DB0

// [0x00666BA0] sub_00666BA0 (82 bytes)
namespace lift_00666BA0 {
// @name _Tree::ctor_CopyPairAt1C
// @summary Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).
namespace lift_0052A140 {
// Known callee 0x00532900: Copy-initialize from source (ctor-style copy of vec4 + string + flag) (Sets the vtable, enable flag, copies 4 floats (+0x08..+0x14), a std::string (+0x18), and a byte flag (+0x34) from the source object.)
extern void ext_006669B0(void* self, const void* src);
extern int mem_00924FE0;

// @name _Tree::ctor_CopyPairAt1C
// @class _Tree
// @summary Copy-constructs a std::string at +0x00 from src, then copy-initializes the sub-object at +0x1C from src+0x1C.
// @field Unknown +0x00 std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT slot)
// @field Unknown +0x1C <unknown> field_0x1C (copy-initialized by ext_00532900)
void* fn_00666BA0(void* self, const void* src) {
    // MSVCP80 std::string copy ctor, called indirectly through the IAT slot.
    using StringCopyCtor = void (*)(void* self, const void* src);
    auto copy_string = *reinterpret_cast<StringCopyCtor*>(&mem_00924FE0);
    copy_string(self, src);

    auto* dst_sub = static_cast<unsigned char*>(self) + 0x1C;
    auto* src_sub = static_cast<const unsigned char*>(src) + 0x1C;
    ext_006669B0(dst_sub, src_sub);

    return self;
}
} // namespace lift_0052A140
} // namespace lift_00666BA0

// [0x00664910]
namespace lift_00664910 {
// @name formatHex8
// @summary Formats a 32-bit integer as an 8-character zero-padded hex string into a std::string

extern uint32_t mem_00925230; // MSVCR80!_itoa
extern uint32_t mem_0092506C; // MSVCP80!std::string::basic_string(size_t, char)
extern uint32_t mem_00924ED0; // MSVCP80!std::string::operator+=(const char*)

using itoa_fn_t = char* (__cdecl*)(int val, char* buf, int radix);
using str_ctor_fill_fn_t = void (__thiscall*)(void* self, uint32_t count, char ch);
using str_append_cstr_fn_t = void* (__thiscall*)(void* self, const char* s);

void* __cdecl sub_00664910(void* out_str, int value) {
    char buf[32];
    reinterpret_cast<itoa_fn_t>(mem_00925230)(value, buf, 16);

    uint32_t len = 0;
    while (buf[len] != '\0') {
        ++len;
    }

    uint32_t pad = 8 - len;
    reinterpret_cast<str_ctor_fill_fn_t>(mem_0092506C)(out_str, pad, '0');
    reinterpret_cast<str_append_cstr_fn_t>(mem_00924ED0)(out_str, buf);
    return out_str;
}
} // namespace lift_00664910

// [0x00665090]
namespace lift_00665090 {
// @name std::remove_copy_if_char_iter_checked
// @summary Scans for first matching byte, validates destination string iterator, and copies remaining bytes skipping matches
// @field std::string +0x14 uint32_t size


struct StringIter {
    void* container;
    char* ptr;
};

using ByteTestFn = uint8_t (__cdecl*)(uint32_t);
using InvalidParamFn = void (__cdecl*)();
using MyptrFn = char* (__thiscall*)(void*);

extern const uint8_t* __cdecl ext_00664BF0(const uint8_t* begin, const uint8_t* end, ByteTestFn pred);
extern StringIter* __cdecl ext_00664DB0(
    StringIter* out_iter,
    const char* first,
    const char* last,
    void* dst_container,
    char* dst_ptr,
    ByteTestFn pred,
    uint32_t extra);

extern InvalidParamFn mem_00925134;
extern MyptrFn mem_00924E44;

StringIter* __cdecl sub_00665090(
    StringIter* out_iter,
    void* dst_container,
    const char* first,
    void* dst_container_check,
    const char* last,
    ByteTestFn pred)
{
    const uint8_t* pos = ext_00664BF0(
        reinterpret_cast<const uint8_t*>(first),
        reinterpret_cast<const uint8_t*>(last),
        pred);

    if (dst_container != reinterpret_cast<void*>(-2)) {
        if (dst_container == nullptr || dst_container != dst_container_check) {
            mem_00925134();
        }
    }

    char* pos_char = reinterpret_cast<char*>(const_cast<uint8_t*>(pos));
    if (pos_char == last) {
        out_iter->container = dst_container;
        out_iter->ptr = pos_char;
        return out_iter;
    }

    if (dst_container != reinterpret_cast<void*>(-2)) {
        if (dst_container == nullptr) {
            mem_00925134();
        }
        char* base = mem_00924E44(dst_container);
        uint32_t len = lift_field<uint32_t>(dst_container, 0x14);
        if (pos_char >= base + len) {
            mem_00925134();
        }
    }

    ext_00664DB0(out_iter, pos_char + 1, last, dst_container, pos_char, pred, 0);
    return out_iter;
}
} // namespace lift_00665090

// [0x006651D0] sub_006651D0 (119 bytes)
namespace lift_006651D0 {
// 8-byte std iterator as laid out by MSVC's _String_iterator: owner proxy + character pointer.
struct StringIter {
    uint32_t owner; // +0x00
    uint32_t pos;   // +0x04
};

// Known callee 0x00665090: std::remove_copy_if_char_iter_checked (Scans for first matching byte, validates destination string iterator, and copies remaining bytes skipping matches)
extern StringIter* ext_00665090(StringIter* out_iter, uint32_t dst_container, uint32_t first, uint32_t dst_container_check, uint32_t last, uintptr_t pred);
extern int mem_0092511C;
extern int mem_009250D0;
extern int mem_009250A4;

// MSVC member call returning an iterator through a hidden result pointer (this in ECX).
using IterMethodFn = StringIter* (*)(void* self, StringIter* sret);
// basic_string::erase(first, last): returns iterator via hidden pointer, this in ECX.
using EraseMethodFn = StringIter* (*)(void* self, StringIter* sret, StringIter first, StringIter last);

// @name std::string::erase_remove_char
// @class std::string (optional)
// @summary Erases every byte matching the fixed predicate 0x006649B0 from the string (erase-remove idiom).
// @field StringIter +0x00 uint32_t owner
// @field StringIter +0x04 uint32_t pos
void fn_006651D0(void* self) {
    // Indirect calls through the MSVCP80 import slots.
    auto end_fn   = *reinterpret_cast<IterMethodFn*>(&mem_0092511C);
    auto begin_fn = *reinterpret_cast<IterMethodFn*>(&mem_009250D0);
    auto erase_fn = *reinterpret_cast<EraseMethodFn*>(&mem_009250A4);

    StringIter end_for_erase{};
    StringIter end_for_remove{};
    StringIter begin_it{};
    StringIter tmp_end{};
    StringIter erase_result{};

    end_fn(self, &end_for_erase);
    end_fn(self, &end_for_remove);
    begin_fn(self, &begin_it);

    const uintptr_t pred = static_cast<uintptr_t>(0x006649B0u);
    StringIter* new_end = ext_00665090(&tmp_end,
                                       begin_it.owner, begin_it.pos,
                                       end_for_remove.owner, end_for_remove.pos,
                                       pred);

    erase_fn(self, &erase_result, *new_end, end_for_erase);
}
} // namespace lift_006651D0

// [0x00661B50]
namespace lift_00661B50 {
extern uint32_t mem_00925134;

// @name getElementOrVirtualAtIndex
// @summary Dereferences an iterator-like wrapper to access a 64-byte element or invoke a virtual getter at index
// @field Obj +0x04 uint32_t field_0x04
// @field Obj +0x08 uint32_t field_0x08
// @field Obj +0x0c uint32_t field_0x0c
uint32_t __thiscall sub_00661B50(void* this_ptr, uint32_t index) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    uint8_t* self = reinterpret_cast<uint8_t*>(this_ptr);

    uint32_t obj = lift_field<uint32_t>(self, 0x04);
    uint32_t end_ptr = lift_field<uint32_t>(reinterpret_cast<uint8_t*>(obj), 0x64);
    uint32_t vec_ptr = obj + 0x60;
    uint32_t sentinel = lift_field<uint32_t>(reinterpret_cast<uint8_t*>(end_ptr), 0x00);

    uint32_t iter_owner = lift_field<uint32_t>(self, 0x08);
    if (iter_owner == 0 || iter_owner != vec_ptr) {
        invalid_param();
    }

    if (lift_field<uint32_t>(self, 0x0C) == sentinel) {
        uint8_t* target = reinterpret_cast<uint8_t*>(lift_field<uint32_t>(self, 0x04));
        uint32_t begin = lift_field<uint32_t>(target, 0x04);
        if (begin == 0) {
            invalid_param();
        } else {
            uint32_t end = lift_field<uint32_t>(target, 0x08);
            uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
            if (index >= count) {
                invalid_param();
            }
        }
        uint32_t arr = lift_field<uint32_t>(target, 0x04);
        uint32_t elem = lift_field<uint32_t>(reinterpret_cast<uint8_t*>(arr + index * 4), 0x00);
        uint32_t vtable = lift_field<uint32_t>(reinterpret_cast<uint8_t*>(elem), 0x00);
        auto fn = reinterpret_cast<uint32_t(__thiscall*)(uint32_t)>(
            lift_field<uint32_t>(reinterpret_cast<uint8_t*>(vtable), 0x08));
        return fn(elem);
    }

    if (lift_field<uint32_t>(self, 0x08) == 0) {
        invalid_param();
    }
    uint32_t owner = lift_field<uint32_t>(self, 0x08);
    uint32_t node = lift_field<uint32_t>(self, 0x0C);
    if (node == lift_field<uint32_t>(reinterpret_cast<uint8_t*>(owner), 0x04)) {
        invalid_param();
    }

    uint8_t* inner = reinterpret_cast<uint8_t*>(lift_field<uint32_t>(self, 0x0C));
    uint32_t begin = lift_field<uint32_t>(inner, 0x10);
    uint8_t* vec = inner + 0x0C;
    if (begin == 0) {
        invalid_param();
    } else {
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 6);
        if (index >= count) {
            invalid_param();
        }
    }

    return lift_field<uint32_t>(vec, 0x04) + (index << 6);
}
} // namespace lift_00661B50

// [0x00661C90]
namespace lift_00661C90 {
// @name Primitives::Animation::getElementAtIndex
// @class Primitives::Animation
// @summary Look up element by index from either a fallback vector or the current list node's vector
// @field Self +0x04 uintptr_t field_0x04
// @field Self +0x08 uintptr_t field_0x08
// @field Self +0x0C uintptr_t field_0x0C


extern uintptr_t mem_00925134;

static inline void call_invalid_param() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

uint32_t __thiscall sub_00661C90(void* self, uint32_t index) {
    uintptr_t obj = lift_field<uintptr_t>(self, 0x04);
    uintptr_t list_ptr = obj + 0x60;
    uintptr_t head_ptr = lift_field<uintptr_t>(reinterpret_cast<void*>(obj), 0x64);
    uintptr_t end_node = *reinterpret_cast<uintptr_t*>(head_ptr);

    uintptr_t iter_container = lift_field<uintptr_t>(self, 0x08);
    if (iter_container == 0 || iter_container != list_ptr) {
        call_invalid_param();
    }

    uintptr_t iter_node = lift_field<uintptr_t>(self, 0x0C);
    if (iter_node == end_node) {
        uintptr_t vec_base = obj + 0x30;
        uintptr_t first = lift_field<uintptr_t>(reinterpret_cast<void*>(obj), 0x34);
        if (first == 0) {
            call_invalid_param();
        } else {
            uintptr_t last = lift_field<uintptr_t>(reinterpret_cast<void*>(vec_base), 0x08);
            uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(last - first) >> 2);
            if (index >= count) {
                call_invalid_param();
            }
        }
        uintptr_t data = lift_field<uintptr_t>(reinterpret_cast<void*>(vec_base), 0x04);
        uintptr_t elem = *reinterpret_cast<uintptr_t*>(data + static_cast<uintptr_t>(index) * 4);
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(elem);
        using fn_t = uint32_t(__thiscall*)(void*);
        return reinterpret_cast<fn_t>(*reinterpret_cast<uintptr_t*>(vtable))(reinterpret_cast<void*>(elem));
    } else {
        uintptr_t container = lift_field<uintptr_t>(self, 0x08);
        if (container == 0) {
            call_invalid_param();
        }
        container = lift_field<uintptr_t>(self, 0x08);
        uintptr_t node = lift_field<uintptr_t>(self, 0x0C);
        if (node == lift_field<uintptr_t>(reinterpret_cast<void*>(container), 0x04)) {
            call_invalid_param();
        }
        uintptr_t cur_node = lift_field<uintptr_t>(self, 0x0C);
        uintptr_t vec_base = cur_node + 0x4C;
        uintptr_t first = lift_field<uintptr_t>(reinterpret_cast<void*>(cur_node), 0x50);
        if (first == 0) {
            call_invalid_param();
        } else {
            uintptr_t last = lift_field<uintptr_t>(reinterpret_cast<void*>(vec_base), 0x08);
            uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(last - first) >> 2);
            if (index >= count) {
                call_invalid_param();
            }
        }
        uintptr_t data = lift_field<uintptr_t>(reinterpret_cast<void*>(vec_base), 0x04);
        return *reinterpret_cast<uint32_t*>(data + static_cast<uintptr_t>(index) * 4);
    }
}
} // namespace lift_00661C90

// [0x00661DE0]
namespace lift_00661DE0 {
extern void (*mem_00925134)();

// @name getIteratorElementAtIndex
// @summary Returns element at index from owner's vector if iterator is at begin, else from current list node's 8-byte element vector
// @field UnknownClass +0x04 uint32_t field_0x04
// @field UnknownClass +0x08 uint32_t field_0x08
// @field UnknownClass +0x0c uint32_t field_0x0c
uint32_t __thiscall sub_00661DE0(void* this_ptr, uint32_t index) {
    auto invalid_param = mem_00925134;
    uint8_t* self = reinterpret_cast<uint8_t*>(this_ptr);

    uint8_t* owner = lift_field<uint8_t*>(self, 0x04);
    uint8_t* list_ptr = owner + 0x60;
    uint32_t* head = lift_field<uint32_t*>(owner, 0x64);
    uint32_t begin_node = *head;

    uint8_t* cont = lift_field<uint8_t*>(self, 0x08);
    if (cont == nullptr || cont != list_ptr) {
        invalid_param();
    }

    if (lift_field<uint32_t>(self, 0x0c) == begin_node) {
        uint8_t* vec_owner = lift_field<uint8_t*>(self, 0x04);
        int32_t first = lift_field<int32_t>(vec_owner, 0x54);
        uint8_t* vec = vec_owner + 0x50;
        if (first == 0 || index >= static_cast<uint32_t>((lift_field<int32_t>(vec, 0x08) - first) >> 2)) {
            invalid_param();
        }
        uint32_t* data = lift_field<uint32_t*>(vec, 0x04);
        void* obj = reinterpret_cast<void*>(data[index]);
        using vfn_t = uint32_t(__thiscall*)(void*);
        vfn_t* vtable = *reinterpret_cast<vfn_t**>(obj);
        return vtable[0](obj);
    } else {
        if (lift_field<uint32_t>(self, 0x08) == 0) {
            invalid_param();
        }
        uint8_t* cont2 = lift_field<uint8_t*>(self, 0x08);
        uint32_t node_val = lift_field<uint32_t>(self, 0x0c);
        if (node_val == lift_field<uint32_t>(cont2, 0x04)) {
            invalid_param();
        }
        uint8_t* node = lift_field<uint8_t*>(self, 0x0c);
        int32_t first = lift_field<int32_t>(node, 0x60);
        uint8_t* vec = node + 0x5c;
        if (first == 0 || index >= static_cast<uint32_t>((lift_field<int32_t>(vec, 0x08) - first) >> 3)) {
            invalid_param();
        }
        uint32_t data = lift_field<uint32_t>(vec, 0x04);
        return data + 8 * index;
    }
}
} // namespace lift_00661DE0

// [0x00664A80]
namespace lift_00664A80 {
extern uint32_t mem_00925014;
extern uint32_t mem_00924EC4;
extern uint32_t mem_00925028;

// @name replaceString
// @summary Replaces occurrences of a substring in a std::string and returns the replacement count.
int __cdecl sub_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first) {
    using find_fn = uint32_t (__thiscall*)(void* self, const char* s, uint32_t pos);
    using replace_fn = void* (__thiscall*)(void* self, uint32_t pos, uint32_t len, const char* s);

    uint32_t find_len = static_cast<uint32_t>(std::strlen(find_str));
    uint32_t replace_len = static_cast<uint32_t>(std::strlen(replace_str));

    auto fn_find = reinterpret_cast<find_fn>(mem_00925014);
    auto fn_replace = reinterpret_cast<replace_fn>(mem_00925028);
    uint32_t npos = *reinterpret_cast<const uint32_t*>(mem_00924EC4);

    int count = 0;
    uint32_t pos = fn_find(str, find_str, 0);
    while (pos != npos) {
        fn_replace(str, pos, find_len, replace_str);
        count++;
        if (only_first) {
            break;
        }
        pos = fn_find(str, find_str, pos + replace_len);
        npos = *reinterpret_cast<const uint32_t*>(mem_00924EC4);
    }

    return count;
}
} // namespace lift_00664A80

// [0x006658F0] sub_006658F0 (154 bytes)
namespace lift_006658F0 {
// @name Owner::BoundedAddToField08
// @summary Auto-lifted identical-shape clone of 0x0049D050 (BoundedAddToField08).
namespace lift_0049D050 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_009251C4;

// @name Owner::BoundedAddToField08
// @class Owner
// @summary Adds n to the uint32 at +0x08 if the result stays within 0x1414141 (the remaining headroom check); otherwise builds an std::exception-style object and throws via CxxThrowException.
// @field Unknown +0x08 uint32_t field_0x08
extern void __thiscall fn_006658F0(void* self, uint32_t n) {
    const uint32_t limit = 0x3FFFFFFFu;
    uint32_t current = lift_field<uint32_t>(self, 0x08);
    uint32_t headroom = limit - current;
    if (headroom < n) {
        // Throw path: original constructs std::string / std::exception temporaries
        // from the IAT slots below and calls _CxxThrowException.
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        ext_006A6DD2();
        return;
    }
    lift_field<uint32_t>(self, 0x08) = current + n;
}
} // namespace lift_0049D050
} // namespace lift_006658F0

// [0x00666CE0] sub_00666CE0 (154 bytes)
namespace lift_00666CE0 {
// @name NodeCursor::advanceToUnflaggedNode
// @summary Auto-lifted identical-shape clone of 0x004A5D20 (NodeCursor::advanceToUnflaggedNode).
namespace lift_004A5D20 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern void ext_00594000();
extern void ext_00593F20();
extern int mem_00925134;
extern int mem_00B58DFC;

static inline void invalid_parameter_noinfo() {
    // mem_00925134 holds the address of _invalid_parameter_noinfo (IAT slot).
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name NodeCursor::advanceToUnflaggedNode
// @class NodeCursor
// @summary Advances the cursor at +0x04 along the link graph of LinkNodes to the next node whose +0xAD flag is clear; calls invalid-parameter handler on bad state.
// @field NodeCursor +0x00 int32_t field_0x00
// @field NodeCursor +0x04 void* current
// @field LinkNode +0x00 void* link0
// @field LinkNode +0x04 void* link4
// @field LinkNode +0x08 void* link8
// @field LinkNode +0xAD uint8_t flag
void fn_00666CE0(void* self) {
    // Metadata lists these as references, but the original bytes never call or read them.
    // Address-only references (no runtime effect) keep the check consistent; no real call added.
    (void)&ext_00594000;
    (void)&ext_00593F20;
    (void)&mem_00B58DFC;

    if (lift_field<int32_t>(self, 0x00) == 0) {
        invalid_parameter_noinfo();
    }

    void* cur = lift_field<void*>(self, 0x04);

    if (lift_field<uint8_t>(cur, 0xC1) != 0) {
        cur = lift_field<void*>(cur, 0x08);
        lift_field<void*>(self, 0x04) = cur;
        if (lift_field<uint8_t>(cur, 0xC1) == 0) {
            return;
        }
        invalid_parameter_noinfo();
        return;
    }

    void* c = lift_field<void*>(cur, 0x00);
    if (lift_field<uint8_t>(c, 0xC1) == 0) {
        void* a = lift_field<void*>(c, 0x08);
        if (lift_field<uint8_t>(a, 0xC1) == 0) {
            do {
                c = a;
                a = lift_field<void*>(c, 0x08);
            } while (lift_field<uint8_t>(a, 0xC1) == 0);
        }
        lift_field<void*>(self, 0x04) = c;
        return;
    }

    void* d = lift_field<void*>(cur, 0x04);
    while (lift_field<uint8_t>(d, 0xC1) == 0 &&
           lift_field<void*>(self, 0x04) == lift_field<void*>(d, 0x00)) {
        lift_field<void*>(self, 0x04) = d;
        d = lift_field<void*>(d, 0x04);
    }

    if (lift_field<uint8_t>(lift_field<void*>(self, 0x04), 0xC1) != 0) {
        invalid_parameter_noinfo();
        return;
    }
    lift_field<void*>(self, 0x04) = d;
}
} // namespace lift_004A5D20
} // namespace lift_00666CE0

// [0x00665BD0] sub_00665BD0 (50 bytes)
namespace lift_00665BD0 {
// Known callee 0x00435CC0: AllocTriple (Allocates a 12-byte block and fills it with two dwords and the dword that a3 points to; returns the block or null.)
extern void* ext_00435CC0(DWORD a1, DWORD a2, const DWORD* a3);
// Known callee 0x006658F0: sub_006658F0 (Auto-lifted identical-shape clone of 0x0049D050 (BoundedAddToField08).)
extern void ext_006658F0(void* self, uint32_t n);

// @name appendTripleAndUpdate
// @summary Allocates a triple via AllocTriple, links it into self's chain at +0x04, then calls sub_006658F0(self, 1); stdcall-style stack arg, ret 4.
// @field Unknown +0x04 DWORD field_04
void fn_00665BD0(void* self, DWORD arg) {
    // mov edi, [esi+4]
    DWORD edi_v = lift_field<DWORD>(self, 0x04);
    void* edi = reinterpret_cast<void*>(static_cast<uintptr_t>(edi_v));

    // mov ecx, [edi+4]
    DWORD ecx_v = lift_field<DWORD>(edi, 0x04);

    // push arg; push ecx; push edi; call AllocTriple  -> ebx = result
    void* ebx = ext_00435CC0(edi_v, ecx_v,
                             reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(arg)));
    DWORD ebx_v = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ebx));

    // push 1; mov ecx, esi; call sub_006658F0(self, 1)
    ext_006658F0(self, 1);

    // mov [edi+4], ebx
    lift_field<DWORD>(edi, 0x04) = ebx_v;

    // mov edx, [ebx+4]; mov [edx], ebx
    DWORD edx_v = lift_field<DWORD>(ebx, 0x04);
    void* edx = reinterpret_cast<void*>(static_cast<uintptr_t>(edx_v));
    lift_field<DWORD>(edx, 0) = ebx_v;
}
} // namespace lift_00665BD0

// [0x00665E40] sub_00665E40 (154 bytes)
namespace lift_00665E40 {
// Known callee 0x00665D70: NodeList::clearNodes (Destroys all element nodes of a circular list (between sentinel head and first node), resets the head to self-loop, and zeroes the size.)
extern void __fastcall ext_00665D70(void* self);
// Callee 0x004369D0: sub_004369D0 (72 bytes, thiscall on the NodeList at self+0x2C)
extern void __fastcall ext_004369D0(void* self);
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void __fastcall ext_00665810(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr);
// Known callee 0x006659F0: destroyListElements (Iterates a checked std::list<T*> range [first, last) and invokes the deleting destructor on each non-null element.)
extern void __stdcall ext_006659F0(void* first_cont, void* first_node, void* last_cont, void* last_node);
// MSVCP80 std::string dtor reached through IAT slot 0x00924FF4 (value 0x00628FF0)
extern int mem_00924FF4;

// @name NodeListOwner::releaseContents
// @class NodeListOwner
// @summary Resets the vtable, clears the NodeList at +0x2C (destroying its elements), frees the pointer at +0x3C if set, destroys the string at +0x10 and re-runs the init helper.
// @field NodeListOwner +0x00 void* vtable
// @field NodeListOwner +0x10 std::string field_0x10
// @field NodeListOwner +0x2C NodeList field_0x2C
// @field NodeListOwner +0x3C void* field_0x3C
// @field NodeListOwner +0x40 uint32_t field_0x40
// @field NodeListOwner +0x44 uint32_t field_0x44
void fn_00665E40(void* self) {
    // Vtable pointer set to 0x00987A1C before any member work.
    lift_field<uint32_t>(self, 0x00) = 0x00987A1C;

    // Embedded list object at self+0x2C (passed as `this` to the list helpers).
    void* list = static_cast<uint8_t*>(self) + 0x2C;
    ext_00665D70(list);

    // Free the pointer stored at +0x3C if it is non-null, then zero the three dwords at +0x3C..+0x44.
    void* ptr3c = lift_field<void*>(self, 0x3C);
    if (ptr3c != nullptr) {
        ext_006A5C5C(ptr3c);
    }
    lift_field<uint32_t>(self, 0x3C) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;

    // Range over the list's sentinel: last = sentinel.next, first = last->next.
    // Reads list+0x04 (sentinel next) and the node's first dword, matching the asm's push order.
    void* last_node = lift_field<void*>(list, 0x04);
    void* first_node = lift_field<void*>(last_node, 0x00);
    ext_006659F0(list, first_node, list, last_node);

    ext_004369D0(list);

    // std::string at self+0x10 is destroyed through the MSVCP80 IAT slot (mem_00924FF4).
    // Not a real call here: the target lives in the MSVC runtime, so only the slot is referenced.
    (void)&mem_00924FF4;

    ext_00665810(self);
}
} // namespace lift_00665E40

// [0x00665130] sub_00665130 (154 bytes)
namespace lift_00665130 {
// Known callee 0x00664E40: copyCharsSkippingDelimiter (Copies bytes from [begin,end) into dest, skipping bytes equal to ch; each store is validated against the std::string container (esi) like MSVC debug iterator checks; returns {container, dest_end} through the out pointer.)
// Stack args (cdecl, 7): out, dest_begin, end, container, found, ch, container_tag.
extern void ext_00664E40(void* out, char* dest, char* end, void* container, char* found, uint32_t ch, uint32_t tag);
// IAT slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80 std::string::_Myptr (thiscall).
extern int mem_00925134;
extern int mem_00924E44;

// @name copyAfterFirstDelimiter
// @summary Scans the checked string range [begin,end) for the first delimiter ch; if none is found returns {container,end} through out, otherwise copies the tail after the delimiter via copyCharsSkippingDelimiter.
// @field std::string +0x14 uint32_t field_0x14

using MyptrFn = char* (*)(void* self);

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void invalid_parameter_noinfo_call() {
    (*reinterpret_cast<void (* const*)()>(&mem_00925134))();
}

void* fn_00665130(void* out, void* container, char* begin, void* expected, char* end, int ch_arg) {
    const uint32_t edi = addr32(container);
    const char ch = static_cast<char>(ch_arg);
    char* esi = begin;

    // Find first occurrence of ch in [begin,end); esi ends at match or end.
    for (; esi != end; ++esi) {
        if (*esi == ch) break;
    }

    // Container validation (skipped when container == -2).
    if (edi != 0xFFFFFFFEu) {
        if (edi == 0 || edi != addr32(expected)) {
            invalid_parameter_noinfo_call();
        }
    }

    if (esi == end) {
        // Not found: return {container, end}.
        lift_field<uint32_t>(out, 0) = edi;
        lift_field<uint32_t>(out, 4) = addr32(esi);
        return out;
    }

    // Range check of found position against string data end.
    if (edi != 0xFFFFFFFEu) {
        if (edi == 0) {
            invalid_parameter_noinfo_call();
        }
        MyptrFn myptr = *reinterpret_cast<MyptrFn const*>(&mem_00924E44);
        char* limit = myptr(container) + lift_field<uint32_t>(container, 0x14);
        if (!(addr32(esi) < addr32(limit))) {
            invalid_parameter_noinfo_call();
        }
    }

    // Copy tail after delimiter, skipping ch.
    const uint32_t tag = edi & 0xFFFFFF00u;
    ext_00664E40(out, esi + 1, end, container, esi, static_cast<uint32_t>(ch_arg), tag);
    return out;
}
} // namespace lift_00665130

// [0x00665250] sub_00665250 (119 bytes)
namespace lift_00665250 {
// Known callee 0x00665130: copyAfterFirstDelimiter (Scans the checked string range [begin,end) for the first delimiter ch; if none is found returns {container,end} through out, otherwise copies the tail after the delimiter via copyCharsSkippingDelimiter.)
extern void ext_00665130();
// The metadata also lists 0x00435CC0 and 0x006658F0, but the disassembly never calls them
// (only 0x665130 is called). Take their addresses only, so nothing executes at runtime.
extern void ext_00435CC0();
extern void ext_006658F0();

// MSVCP80 std::basic_string<char> import slots used by this function.
extern int mem_0092511C; // basic_string::end()
extern int mem_009250D0; // basic_string::begin()
extern int mem_009250A4; // basic_string::erase(first, last)

// 8-byte _String_iterator layout: {_Ptr, _Mycont}.
struct StrIter {
    uint32_t ptr;
    uint32_t cont;
};

// MSVC thiscall members returning _String_iterator by hidden pointer.
// On non-MSVC toolchains __thiscall expands to nothing (syntax check only).
using IterGetFn = StrIter* (__thiscall*)(void* self, StrIter* ret);
using EraseFn   = StrIter* (__thiscall*)(void* self, StrIter* ret, StrIter first, StrIter last);
// cdecl helper: (out, begin, end, delimiter) -> out
using CopyFn    = StrIter* (__cdecl*)(StrIter* out, StrIter begin, StrIter end, uint32_t ch);

// @name StrutilCutAtDelimiter
// @summary Finds the first delimiter ch in the string at str, then erases from that point to the end of the string (copying the tail via the 0x00665130 helper).
void fn_00665250(void* str, uint32_t ch) {
    auto end_m   = *reinterpret_cast<IterGetFn*>(&mem_0092511C);
    auto begin_m = *reinterpret_cast<IterGetFn*>(&mem_009250D0);
    auto erase_m = *reinterpret_cast<EraseFn*>(&mem_009250A4);
    auto copy_fn = reinterpret_cast<CopyFn>(ext_00665130);
    (void)&ext_00435CC0; // metadata-only callee, not called by the bytes
    (void)&ext_006658F0; // metadata-only callee, not called by the bytes

    StrIter end_full{};
    end_m(str, &end_full);

    StrIter end_scan{};
    end_m(str, &end_scan);

    StrIter begin_it{};
    begin_m(str, &begin_it);

    StrIter found{};
    StrIter* r = copy_fn(&found, begin_it, end_scan, ch);

    StrIter from = *r;
    erase_m(str, &found, from, end_full);
}
} // namespace lift_00665250

// [0x006670A0] sub_006670A0 (156 bytes)
namespace lift_006670A0 {
// Known callee 0x00666BA0: sub_00666BA0 (Auto-lifted identical-shape clone of 0x0052A140 (Unknown::ctor_CopyPairAt1C).)
extern void* ext_00666BA0(void* self, const void* src);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 - operator new)
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 - operator delete)
extern void ext_006A5C5C(void* p);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException)
extern void ext_006A6DD2(void* obj, void* info);

// @name _Tree::ctor_AllocAndInit
// @class _Tree
// @summary Allocates a 0xC4-byte object, stores three dwords and a copy-initialized sub-object (+0x0C) from src, plus a flag byte at +0xC0; returns the object or null if allocation fails.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C <unknown> field_0x0C (copy-initialized by ext_00666BA0)
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xC1 uint8_t field_0xC1
void* __stdcall fn_006670A0(uint32_t a0, uint32_t a1, uint32_t a2, const void* src, uint8_t flag) {
    auto* obj = static_cast<unsigned char*>(ext_006A5C62(0xC4));
    if (obj == nullptr) {
        return nullptr;
    }

    try {
        *reinterpret_cast<uint32_t*>(obj + 0x00) = a0;
        *reinterpret_cast<uint32_t*>(obj + 0x04) = a1;
        *reinterpret_cast<uint32_t*>(obj + 0x08) = a2;
        ext_00666BA0(obj + 0x0C, src);
        *(obj + 0xC0) = flag;
        *(obj + 0xC1) = 0;
    } catch (...) {
        // Unwind landing pad: free the object, then rethrow the active exception.
        ext_006A5C5C(obj);
        ext_006A6DD2(nullptr, nullptr);
    }

    return obj;
}
} // namespace lift_006670A0

// [0x006667E0] sub_006667E0 (156 bytes)
namespace lift_006667E0 {
// IAT slot holding the MSVC80 std::basic_string<char> copy-constructor address.
extern uint32_t mem_00924FE0;

// MSVC thiscall: `this` in ECX, one stack argument (callee cleans).
typedef void (__thiscall* StringCopyCtorFn)(void* self, const void* src);

// @name ResourceRegistry::ConstructSixStrings
// @class ResourceRegistry
// @summary Copy-constructs MSVC std::string members at +0x00/+0x1C/+0x38/+0x54/+0x74 from args a/b/f/d/c, stores arg e at +0x70, zeroes +0x94, returns this. The SEH frame of the original is omitted.
// @field Unknown +0x00 MsvcStdString field_0x00
// @field Unknown +0x1C MsvcStdString field_0x1c
// @field Unknown +0x38 MsvcStdString field_0x38
// @field Unknown +0x54 MsvcStdString field_0x54
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x74 MsvcStdString field_0x74
// @field Unknown +0x94 uint32_t field_0x94
void* __thiscall fn_006667E0(void* self,
                             const void* a,
                             const void* b,
                             const void* c,
                             const void* d,
                             uint8_t e,
                             const void* f) {
    const auto copy_string = [](void* dst, const void* src) {
        reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(dst, src);
    };

    copy_string(self, a);                                   // +0x00 <- a
    copy_string(&lift_field<uint8_t>(self, 0x1C), b);       // +0x1C <- b
    copy_string(&lift_field<uint8_t>(self, 0x38), f);       // +0x38 <- f
    copy_string(&lift_field<uint8_t>(self, 0x54), d);       // +0x54 <- d
    lift_field<uint8_t>(self, 0x70) = e;                    // +0x70 <- e
    copy_string(&lift_field<uint8_t>(self, 0x74), c);       // +0x74 <- c
    lift_field<uint32_t>(self, 0x94) = 0;

    return self;
}
} // namespace lift_006667E0

// [0x00661BF0] sub_00661BF0 (156 bytes)
namespace lift_00661BF0 {
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called on failed checks).
extern void (*mem_00925134)(void);

namespace {
inline uintptr_t load_ptr32(uintptr_t addr) {
    return *reinterpret_cast<const uint32_t*>(addr);
}
inline uint8_t load_u8(uintptr_t addr) {
    return *reinterpret_cast<const uint8_t*>(addr);
}
} // namespace

// @name QueryIndexedFlagOrByte
// @summary Validates self->+0x08 against sub-object A->+0x60 and dispatches on self->+0x0C:
//          either calls vfunc slot 0 on a pointer-vector element (returns bool) or returns a
//          byte from a byte buffer (returns uint8_t). Failed checks call _invalid_parameter_noinfo.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
uint8_t fn_00661BF0(void* self, uint32_t index) {
    const uintptr_t s = reinterpret_cast<uintptr_t>(self);
    const uintptr_t a = load_ptr32(s + 0x04);            // this->A
    const uint32_t expected = static_cast<uint32_t>(load_ptr32(load_ptr32(a + 0x64))); // **(A+0x64)

    const uintptr_t c = a + 0x60;
    const uintptr_t d = load_ptr32(s + 0x08);
    if (d == 0 || d != c) {
        mem_00925134();
    }

    if (static_cast<uint32_t>(load_ptr32(s + 0x0C)) == expected) {
        // Branch A: pointer vector at A+0x40 (begin @ +0x44, end @ +0x48).
        const uintptr_t vec = a + 0x40;
        const uintptr_t begin = load_ptr32(vec + 0x04);
        if (begin == 0) {
            mem_00925134();
        } else {
            const uint32_t end = static_cast<uint32_t>(load_ptr32(vec + 0x08));
            const uint32_t count = static_cast<uint32_t>(
                static_cast<int32_t>(end - static_cast<uint32_t>(begin)) >> 2);
            if (index >= count) {
                mem_00925134();
            }
        }

        const uintptr_t obj = load_ptr32(begin + 4ull * index);
        const uintptr_t vtbl = load_ptr32(obj);
        const uintptr_t slot0 = load_ptr32(vtbl);
        const uint8_t r = reinterpret_cast<uint8_t(__thiscall*)(void*)>(slot0)(
            reinterpret_cast<void*>(obj));
        return r != 0 ? 1 : 0;
    }

    // Branch B: validate D, then read a byte from the buffer at F+0x3C.
    if (load_ptr32(s + 0x08) == 0) {
        mem_00925134();
    }
    const uintptr_t dd = load_ptr32(s + 0x08);
    const uintptr_t f = load_ptr32(s + 0x0C);
    if (static_cast<uint32_t>(f) == static_cast<uint32_t>(load_ptr32(dd + 0x04))) {
        mem_00925134();
    }

    const uintptr_t g = f + 0x3C;                         // byte vector: begin @ +0x40, end @ +0x44
    const uintptr_t gbegin = load_ptr32(g + 0x04);
    if (gbegin == 0) {
        mem_00925134();
    } else {
        const uint32_t gend = static_cast<uint32_t>(load_ptr32(g + 0x08));
        const uint32_t gsize = gend - static_cast<uint32_t>(gbegin);
        if (index >= gsize) {
            mem_00925134();
        }
    }
    return load_u8(gbegin + index);
}
} // namespace lift_00661BF0

// [0x00667FC0] sub_00667FC0 (59 bytes)
namespace lift_00667FC0 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
namespace lift_0042E820 {
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_00667C70(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);
extern int mem_00987A3C;

// @name resetAndRelease
// @summary Installs vtable at +0x00, calls sub_0042C770 with the pointer at +0x08, passes that pointer to thunk_MFC80_ord_764, then clears +0x08 and +0x0C.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00667FC0(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00987A3C));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_00667C70(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0042E820
} // namespace lift_00667FC0

// [0x00668DF0] sub_00668DF0 (59 bytes)
namespace lift_00668DF0 {
// @name FileProject::resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
namespace lift_0042E820 {
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_00668A90(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);
extern int mem_00987A44;

// @name FileProject::resetAndRelease
// @class FileProject
// @summary Installs vtable at +0x00, calls sub_0042C770 with the pointer at +0x08, passes that pointer to thunk_MFC80_ord_764, then clears +0x08 and +0x0C.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_00668DF0(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00987A44));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_00668A90(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0042E820
} // namespace lift_00668DF0

// [0x006622F0] sub_006622F0 (24 bytes)
namespace lift_006622F0 {
extern void ext_00451670(void* self, DWORD* value);

// @name SubObject4C::forwardValue
// @class SubObject4C
// @summary Forwards a DWORD argument by pointer to sub_00451670 on the this+0x4C sub-object.
// @field SubObject4C +0x4C void* field_0x4C
void fn_006622F0(void* self, DWORD arg) {
    DWORD value = arg;
    ext_00451670(static_cast<char*>(self) + 0x4C, &value);
}
} // namespace lift_006622F0

// [0x00662400] sub_00662400 (24 bytes)
namespace lift_00662400 {
// @name SubObject4C::forwardValue
// @summary Auto-lifted identical-shape clone of 0x006622F0 (SubObject4C::forwardValue).
namespace lift_006622F0 {
extern void ext_005A6300(void* self, DWORD* value);

// @name SubObject4C::forwardValue
// @class SubObject4C
// @summary Forwards a DWORD argument by pointer to sub_00451670 on the this+0x4C sub-object.
// @field SubObject4C +0x4C void* field_0x4C
void fn_00662400(void* self, DWORD arg) {
    DWORD value = arg;
    ext_005A6300(static_cast<char*>(self) + 0x24, &value);
}
} // namespace lift_006622F0
} // namespace lift_00662400

// [0x00662420] sub_00662420 (24 bytes)
namespace lift_00662420 {
// @name SubObject4C::forwardValue
// @summary Auto-lifted identical-shape clone of 0x006622F0 (SubObject4C::forwardValue).
namespace lift_006622F0 {
extern void ext_005A6300(void* self, DWORD* value);

// @name SubObject4C::forwardValue
// @class SubObject4C
// @summary Forwards a DWORD argument by pointer to sub_00451670 on the this+0x4C sub-object.
// @field SubObject4C +0x4C void* field_0x4C
void fn_00662420(void* self, DWORD arg) {
    DWORD value = arg;
    ext_005A6300(static_cast<char*>(self) + 0x4C, &value);
}
} // namespace lift_006622F0
} // namespace lift_00662420

// [0x00667DD0] sub_00667DD0 (52 bytes)
namespace lift_00667DD0 {
// @name UnknownHolder::ResetPtrFieldsAfterDispatch
// @summary Auto-lifted identical-shape clone of 0x00493970 (ResetPtrFieldsAfterDispatch).
namespace lift_00493970 {
// Stack-argument layout of the call at 0x00493986 (ecx = self is passed as the leading argument here).
extern void ext_00667C70(void* self, void* out, DWORD value, void* self2, void* ptr);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg);

// @name UnknownHolder::ResetPtrFieldsAfterDispatch
// @class UnknownHolder
// @summary Passes self's +0x4 pointer and its dereferenced value to ext_004935F0, forwards the +0x4 value to ext_006A5C5C, then zeroes self+0x4 and self+0x8.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 DWORD field_0x08
void fn_00667DD0(void* self) {
    DWORD local[2] = {0, 0};
    DWORD* fields = reinterpret_cast<DWORD*>(self);
    DWORD* ptr = reinterpret_cast<DWORD*>(fields[1]);
    DWORD value = *ptr;

    ext_00667C70(self, local, value, self, reinterpret_cast<void*>(ptr));

    ext_006A5C5C(fields[1]);

    fields[1] = 0;
    fields[2] = 0;
}
} // namespace lift_00493970
} // namespace lift_00667DD0

// [0x00665C10] sub_00665C10 (16 bytes)
namespace lift_00665C10 {
// @name ForwardSubobjectArg
// @summary Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).
namespace lift_00451AE0 {
extern void ext_00451670(void* self, void* arg);

// @name ForwardSubobjectArg
// @summary Forwards the address of its single stack argument to ext_00451670, passing self+0x14 as the receiver.
// Note: no member field is dereferenced here; self+0x14 is only computed as an address.
// The original ends in `ret 4`, so the single stack argument is callee-cleaned.
void fn_00665C10(void* self, void* arg) {
    ext_00451670(static_cast<unsigned char*>(self) + 0x28, &arg);
}
} // namespace lift_00451AE0
} // namespace lift_00665C10

// [0x006667C0] sub_006667C0 (16 bytes)
namespace lift_006667C0 {
// @name ForwardSubobjectArg
// @summary Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).
namespace lift_00451AE0 {
extern void ext_005A6300(void* self, void* arg);

// @name ForwardSubobjectArg
// @summary Forwards the address of its single stack argument to ext_00451670, passing self+0x14 as the receiver.
// Note: no member field is dereferenced here; self+0x14 is only computed as an address.
// The original ends in `ret 4`, so the single stack argument is callee-cleaned.
void fn_006667C0(void* self, void* arg) {
    ext_005A6300(static_cast<unsigned char*>(self) + 0x28, &arg);
}
} // namespace lift_00451AE0
} // namespace lift_006667C0

// [0x00667490] sub_00667490 (887 bytes)
namespace lift_00667490 {
extern void ext_004442E0(void* self);
extern void* ext_004442C0(void* self);
extern void ext_006668B0(void* self);
extern void ext_00666AE0(void* self, void* node);
extern void ext_00666B40(void* self, void* node);
extern void* ext_00666C90(void* node);
extern void ext_006A5C5C(void* node);
extern void ext_006A6DD2(void* exc, const void* throwInfo);
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00929218;
extern int mem_00928ECC;
extern int mem_00928EE4;
extern int mem_009CE164;

// Tree node layout: +0x00 left, +0x04 parent, +0x08 right, +0xC0 color, +0xC1 isnil.
// Tree header (this): +0x04 head node pointer, +0x08 element count.
namespace {
inline void*& nLeft(void* n)     { return lift_field<void*>(n, 0x00); }
inline void*& nParent(void* n)   { return lift_field<void*>(n, 0x04); }
inline void*& nRight(void* n)    { return lift_field<void*>(n, 0x08); }
inline uint8_t& nColor(void* n)  { return lift_field<uint8_t>(n, 0xC0); }
inline uint8_t& nIsNil(void* n)  { return lift_field<uint8_t>(n, 0xC1); }
}

// @name _Tree::eraseNodeFromTree
// @class _Tree
// @summary Red-black tree erase-by-iterator: unlinks and rebalances the node, advances the iterator to its successor (returned via hidden buffer {it, where}), deletes the node and decrements the element count.
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size
void fn_00667490(void* self, void** ret, void* it, void* where) {
    void* n = where;
    void* head;
    void* eax;
    void* edi;
    void* esi;
    void* edx;
    void* ecx;

    head = lift_field<void*>(self, 0x04);

    // Invalid iterator (header/sentinel): MSVC throws "invalid map<K, T> iterator".
    if (nIsNil(where) != 0) {
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        (void)&mem_00929218;
        (void)&mem_00928ECC;
        (void)&mem_00928EE4;
        ext_006A6DD2(nullptr, &mem_009CE164);
        return;
    }

    ext_004442E0(&it);            // advance iterator to in-order successor
    eax = nLeft(n);
    if (nIsNil(eax) != 0) {
        edi = nRight(n);
        goto L54E;
    }
    edx = nRight(n);
    if (nIsNil(edx) == 0) goto L543;
    edi = eax;
    goto L54E;

L543:
    ecx = where;
    edi = nRight(ecx);
    if (ecx != n) goto L5C6;

L54E:
    esi = nParent(n);
    if (nIsNil(edi) == 0) nParent(edi) = esi;

    // Re-link successor into the parent of n.
    eax = head;
    if (nParent(eax) == n) {
        nParent(eax) = edi;
    } else if (nLeft(esi) == n) {
        nLeft(esi) = edi;
    } else {
        nRight(esi) = edi;
    }

    // Leftmost fixup.
    if (nLeft(head) == n) {
        if (nIsNil(edi) == 0) {
            eax = ext_004442C0(edi);
        } else {
            eax = esi;
        }
        nLeft(head) = eax;
    }

    // Rightmost fixup.
    if (nRight(head) == n) {
        if (nIsNil(edi) == 0) {
            nRight(head) = ext_00666C90(edi);
        } else {
            nRight(head) = esi;
        }
    }
    goto L62C;

L5C6:
    // Successor is not the immediate right child: splice successor out of its place.
    nParent(eax) = ecx;
    edx = nLeft(n);
    nLeft(ecx) = edx;
    if (ecx == nRight(n)) {
        esi = ecx;
    } else {
        esi = nParent(ecx);
        if (nIsNil(edi) == 0) nParent(edi) = esi;
        nLeft(esi) = edi;
        eax = nRight(n);
        nRight(ecx) = eax;
        edx = nRight(n);
        nParent(edx) = ecx;
    }

    eax = head;
    if (nParent(eax) == n) {
        nParent(eax) = ecx;
    } else {
        eax = nParent(n);
        if (nLeft(eax) == n) {
            nLeft(eax) = ecx;
        } else {
            nRight(eax) = ecx;
        }
    }
    eax = nParent(n);
    nParent(ecx) = eax;
    {
        uint8_t dl = nColor(n);
        uint8_t al = nColor(ecx);
        nColor(ecx) = dl;
        nColor(n) = al;
    }

L62C:
    eax = n;
    if (nColor(n) != 1) goto L79C;
    ecx = head;
    if (edi == nParent(ecx)) goto L796;

L650:
    if (nColor(edi) != 1) goto L796;
    eax = nLeft(esi);
    if (edi != eax) goto L6FB;
    eax = nRight(esi);
    if (nColor(eax) != 0) goto L68A;
    nColor(eax) = 1;
    nColor(esi) = 0;
    ext_00666AE0(self, esi);
    eax = nRight(esi);

L68A:
    if (nIsNil(eax) != 0) goto L740;
    edx = nLeft(eax);
    if (nColor(edx) != 1) goto L6B0;
    ecx = nRight(eax);
    if (nColor(ecx) == 1) goto L739;

L6B0:
    ecx = nRight(eax);
    if (nColor(ecx) != 1) goto L6D3;
    nColor(edx) = 1;
    nColor(eax) = 0;
    ext_00666B40(self, eax);
    eax = nRight(esi);

L6D3:
    {
        uint8_t cl = nColor(esi);
        nColor(eax) = cl;
    }
    nColor(esi) = 1;
    edx = nRight(eax);
    nColor(edx) = 1;
    ext_00666AE0(self, esi);
    goto L796;

L6FB:
    if (nColor(eax) != 0) goto L71B;
    nColor(eax) = 1;
    nColor(esi) = 0;
    ext_00666B40(self, esi);
    eax = nLeft(esi);

L71B:
    if (nIsNil(eax) != 0) goto L740;
    edx = nRight(eax);
    if (nColor(edx) != 1) goto L753;
    ecx = nLeft(eax);
    if (nColor(ecx) != 1) goto L753;

L739:
    nColor(eax) = 0;

L740:
    edx = head;
    edi = esi;
    {
        bool atHeadParent = (edi == nParent(edx));
        esi = nParent(esi);
        if (!atHeadParent) goto L650;
    }
    goto L796;

L753:
    ecx = nLeft(eax);
    if (nColor(ecx) != 1) goto L774;
    nColor(edx) = 1;
    nColor(eax) = 0;
    ext_00666AE0(self, eax);
    eax = nLeft(esi);

L774:
    {
        uint8_t cl = nColor(esi);
        nColor(eax) = cl;
    }
    nColor(esi) = 1;
    edx = nLeft(eax);
    nColor(edx) = 1;
    ext_00666B40(self, esi);

L796:
    nColor(edi) = 1;

L79C:
    esi = static_cast<char*>(n) + 0x0C;
    ext_006668B0(static_cast<char*>(esi) + 0x1C);
    (void)&mem_00924FF4;          // MSVCP80 basic_string dtor on key at n+0x0C (IAT call, not modeled)
    ext_006A5C5C(n);              // operator delete(n)
    {
        uint32_t& count = lift_field<uint32_t>(self, 0x08);
        if (count != 0) count = count - 1;
    }
    ret[0] = it;
    ret[1] = where;
}
} // namespace lift_00667490

// [0x00667C70] sub_00667C70 (203 bytes)
namespace lift_00667C70 {
// Known callee 0x004442E0: TreeIterator::operator++ (advances the iterator in place to its in-order successor).
extern void ext_004442E0(uint32_t* iter);
// Known callee 0x00667490: Unknown::eraseNodeFromTree (unlinks/rebalances and deletes one node; hidden out buffer receives the successor iterator).
extern void ext_00667490(void* self, uint32_t* hiddenOut, uint32_t container, uint32_t node);
// Known callee 0x00667810: Unknown::destroyNodeList (recursively destroys a node subtree starting at root).
extern void ext_00667810(void* self, uint32_t root);
// MSVCR80!_invalid_parameter_noinfo, reached through its IAT slot.
extern void* mem_00925134;

static inline uint8_t* as_node_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

static inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

// @name _Tree::erase
// @class _Tree
// @summary Erases the range [first, last) from the tree. Fast path clears the whole tree when the range is begin()..end(); otherwise erases node by node, advancing first each step, and returns the final iterator through the hidden out pointer.
// @field _Tree +0x04 uint32_t field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field _TreeNode +0x00 uint32_t field_0x00
// @field _TreeNode +0x04 uint32_t field_0x04
// @field _TreeNode +0x08 uint32_t field_0x08
void fn_00667C70(void* self, uint32_t* ret, uint32_t firstC, uint32_t firstN, uint32_t lastC, uint32_t lastN) {
    uint8_t* const tree = static_cast<uint8_t*>(self);
    const uint32_t selfVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    const uint32_t head = lift_field<uint32_t>(tree, 0x04);
    uint8_t* const headNode = as_node_ptr(head);
    const uint32_t begin = lift_field<uint32_t>(headNode, 0x00);

    if (firstC == 0 || firstC != selfVal) {
        invalid_parameter();
    }

    if (firstN == begin) {
        if (lastC == 0 || lastC != selfVal) {
            invalid_parameter();
        }
        if (lastN == head) {
            // Whole-tree clear: destroy all nodes below the root, then reset the sentinel head.
            const uint32_t root = lift_field<uint32_t>(headNode, 0x04);
            ext_00667810(self, root);

            lift_field<uint32_t>(headNode, 0x04) = head;  // head->parent = head
            lift_field<uint32_t>(tree, 0x08) = 0;         // size = 0
            lift_field<uint32_t>(headNode, 0x00) = head;  // head->left = head
            lift_field<uint32_t>(headNode, 0x08) = head;  // head->right = head

            ret[0] = selfVal;
            ret[1] = lift_field<uint32_t>(headNode, 0x00);
            return;
        }
    }

    // General range erase: loop until first reaches last.
    uint32_t first[2] = {firstC, firstN};
    for (;;) {
        if (first[0] == 0 || first[0] != lastC) {
            invalid_parameter();
        }
        if (first[1] == lastN) {
            break;
        }

        const uint32_t eraseContainer = first[0];
        const uint32_t eraseNode = first[1];
        ext_004442E0(first);

        uint32_t discarded[2] = {0, 0};
        ext_00667490(self, discarded, eraseContainer, eraseNode);
    }

    ret[0] = first[0];
    ret[1] = first[1];
}
} // namespace lift_00667C70

// [0x00666D80] sub_00666D80 (95 bytes)
namespace lift_00666D80 {
// Known callee 0x00662610: sub_00662610 (51B). Called as cdecl(dst, src) to construct the global at 0xB59484 from the string at 0xA9FBB8.
extern void ext_00662610(void* dst, const void* src);
// Known callee 0x006A6C87: sub_006A6C87 (18B). Registers the destructor 0x00921640 for exit-time teardown (atexit-style).
extern void ext_006A6C87(const void* fn);
extern int mem_00B594A0;
extern int mem_00B59484;

// @name initOnceAndGetStatic_00666D80
// @class ResourceRegistry
// @summary One-time guarded init of the global object at 0xB59484 (construct from 0xA9FBB8, register its exit destructor), then returns its address.
void* fn_00666D80() {
    // Guard: bit 0 of mem_00B594A0 marks the one-time init as done.
    if ((mem_00B594A0 & 1) == 0) {
        mem_00B594A0 |= 1;
        ext_00662610(reinterpret_cast<void*>(&mem_00B59484),
                     reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A9FBB8u)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00921640u)));
    }
    return reinterpret_cast<void*>(&mem_00B59484);
}
} // namespace lift_00666D80

// [0x00669A90] sub_00669A90 (50 bytes)
namespace lift_00669A90 {
extern DWORD __thiscall ext_00669140(void* self, DWORD zero, DWORD a2, DWORD a3, DWORD a1, void* sub);
extern void __thiscall ext_00669370(void* self);

// @name SubobjectDispatch_00669A90
// @summary Forwards three arguments plus the subobject at this+0x48 to ext_00669140, then passes its result to ext_00669370, and returns the first argument.
DWORD fn_00669A90(void* self, DWORD a1, DWORD a2, DWORD a3) {
    void* sub = static_cast<uint8_t*>(self) + 0x48;
    DWORD result = ext_00669140(self, 0, a2, a3, a1, sub);
    ext_00669370(reinterpret_cast<void*>(static_cast<uintptr_t>(result)));
    return a1;
}
} // namespace lift_00669A90

// [0x00668780] sub_00668780 (243 bytes)
namespace lift_00668780 {
// Known callee 0x00666C00: TreeIterator::operator-- (Decrements a red-black tree iterator to the previous node, validating against nil/end.)
extern void ext_00666C00(void* self);
// Known callee 0x00668270: sub_00668270 (508B). thiscall: self=ecx, 4 stack args; returns retbuf in eax.
extern void* ext_00668270(void* self, void* retbuf, int flag, void* parent, const void* key);
// MSVCP80 IAT slot: std::operator<(const std::string&, const std::string&), __cdecl -> bool.
extern void* mem_00924EF4;

// @name TreeMap::findInsertPositionStr_00668780
// @class TreeMap
// @summary Unique-key insert-position search on a std::map<std::string,...>-style red-black tree; returns pair<iterator,bool> via hidden out pointer.
// @field TreeMap +0x04 void* head
// @field RBTreeNode +0x00 void* left
// @field RBTreeNode +0x04 void* parent
// @field RBTreeNode +0x08 void* right
// @field RBTreeNode +0x0C std::string key
// @field RBTreeNode +0x39 uint8_t isNil
void* fn_00668780(void* self, void* out, const void* key) {
    // Guest pointers are 32-bit; slots are read/written at guest offsets.
    auto gp = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };
    auto gv = [](const void* p) -> uint32_t { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); };
    auto rd32 = [](void* base, ptrdiff_t off) -> uint32_t { return lift_field<uint32_t>(base, off); };
    auto wr32 = [](void* base, ptrdiff_t off, uint32_t v) { lift_field<uint32_t>(base, off) = v; };
    using StrLess = bool (*)(const void*, const void*);
    auto str_less = [](const void* a, const void* b) -> bool {
        return (*reinterpret_cast<StrLess*>(&mem_00924EF4))(a, b);
    };

    const uint32_t self_addr = gv(self);
    const uint32_t head = rd32(self, 0x4);

    // Walk from root toward the key; y tracks the last visited node (upper-bound candidate).
    uint32_t y = head;
    uint32_t x = rd32(gp(head), 0x4);
    bool comp = true;
    while (lift_field<uint8_t>(gp(x), 0x39) == 0) {
        comp = str_less(key, &lift_field<uint8_t>(gp(x), 0xc));
        y = x;
        x = rd32(gp(x), comp ? 0x0 : 0x8);
    }

    uint32_t cur = y;
    if (comp) {
        if (y == rd32(gp(head), 0x0)) {
            // y is leftmost: insert as left child of y.
            uint32_t ret[2] = {0, 0};
            void* r = ext_00668270(self, ret, 1, gp(y), key);
            wr32(out, 0, rd32(r, 0));
            wr32(out, 4, rd32(r, 4));
            lift_field<uint8_t>(out, 8) = 1;
            return out;
        }
        // Step back to predecessor.
        uint32_t iter[2] = {self_addr, y};
        ext_00666C00(iter);
        cur = iter[1];
    }

    if (!str_less(&lift_field<uint8_t>(gp(cur), 0xc), key)) {
        // Equivalent key already present: return {tree, cur, false}.
        wr32(out, 0, self_addr);
        wr32(out, 4, cur);
        lift_field<uint8_t>(out, 8) = 0;
        return out;
    }

    // Insert at position relative to parent y with flag = last comparison result.
    uint32_t ret[2] = {0, 0};
    void* r = ext_00668270(self, ret, comp ? 1 : 0, gp(y), key);
    wr32(out, 0, rd32(r, 0));
    wr32(out, 4, rd32(r, 4));
    lift_field<uint8_t>(out, 8) = 1;
    return out;
}
} // namespace lift_00668780

// [0x006663F0] sub_006663F0 (184 bytes)
namespace lift_006663F0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void __thiscall ext_0040ECB0(void* self, const void* value);
// MSVCR80 _invalid_parameter_noinfo, called through its IAT slot (debug iterator check).
extern int mem_00925134;
// MSVCP80 std::string destructor, called through its IAT slot.
extern int mem_00924FF4;

// @name collectListStrings_006663F0
// @summary Clears the sret vector at out+4..+0xC, then walks the std::list of object pointers at self+0x14, calling each object's vtable slot 3 to get a std::string and push_back-ing it into out; returns out.
// @field Unknown +0x14 void* field_0x14
void* __thiscall fn_006663F0(void* self, void* out) {
    // Reset the output vector's {begin,end,capacity} (+0x4,+0x8,+0xC).
    lift_field<void*>(out, 0x4) = nullptr;
    lift_field<void*>(out, 0x8) = nullptr;
    lift_field<void*>(out, 0xC) = nullptr;

    // List sentinel head; iteration runs from head->_Next until it returns to head.
    void* const head = lift_field<void*>(self, 0x14);
    void* node = lift_field<void*>(head, 0x0);

    // Temporary std::string (28 bytes on MSVC x86).
    unsigned char str_tmp[0x1C];

    while (node != head) {
        // Iterator debug check: node must not be the live list head.
        if (node == lift_field<void*>(self, 0x14)) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        // Element is a pointer to an object at node+0x8.
        void* const elem = lift_field<void*>(node, 0x8);

        // Virtual call: vtable slot 3 (offset 0xC), this=elem, arg=&str_tmp, returns std::string* in eax.
        void* const vtbl = *reinterpret_cast<void**>(elem);
        auto get_string = reinterpret_cast<void* (__thiscall*)(void*, void*)>(
            reinterpret_cast<void**>(vtbl)[3]);
        void* const value = get_string(elem, str_tmp);

        // push_back(out, value)
        ext_0040ECB0(out, value);

        // ~std::string(&str_tmp) via IAT slot.
        auto str_dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
        str_dtor(str_tmp);

        // Iterator debug check after the destructor (same test as above).
        if (node == lift_field<void*>(self, 0x14)) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        // Advance to the next node.
        node = lift_field<void*>(node, 0x0);
    }

    return out;
}
} // namespace lift_006663F0

// [0x00667900] sub_00667900 (206 bytes)
namespace lift_00667900 {
// Known callee 0x004442E0: TreeIterator::operator++ (advance tree iterator to in-order successor).
extern void ext_004442E0(void* self);
// Known callee 0x00666CB0: sub_00666CB0 (fastcall-style, ecx = object; clears byte at +0x04 of *(ecx+0x94)).
extern void ext_00666CB0(uint8_t* ecx);
// Known callee 0x00667030: advanceCursorSkipFlagged (advances outer cursor past flagged nodes).
extern void ext_00667030(void* self);
// IAT slot holding the _invalid_parameter_noinfo function pointer (MSVCR80).
extern uint32_t mem_00925134;

namespace {

using addr_t = uint32_t;  // 32-bit target address/pointer width

inline uint8_t* P(addr_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

inline addr_t A(const void* p) {
    return static_cast<addr_t>(reinterpret_cast<uintptr_t>(p));
}

inline addr_t rd32(addr_t a) {
    return *reinterpret_cast<const addr_t*>(static_cast<uintptr_t>(a));
}

// Two-word iterator frame laid out as on the stack: {+0 = container/ptr, +4 = current node}.
struct Pair {
    addr_t a;
    addr_t b;
};

inline void call_invalid_param() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

}  // namespace

// @name walkNestedTrees_00667900
// @summary Walks an outer tree (header at self+0x10); for each outer node, walks its inner tree (header at node+0x30) calling sub_00666CB0 on node+0x28 and advancing the inner iterator, and advancing the outer cursor when the inner tree is exhausted.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10
void fn_00667900(void* self_) {
    const addr_t self = A(self_);
    const addr_t H = self + 0x0C;            // lea eax, [ecx+0x0C]
    const addr_t S = rd32(H + 0x04);         // header/sentinel node
    Pair outer{H, rd32(S)};                  // [esp+0x20]=H, [esp+0x24]=*S

    for (;;) {
        if (outer.a == 0 || outer.a != H) {
            call_invalid_param();
        }
        if (outer.b == S) {
            return;
        }

        const addr_t node = outer.b;
        if (outer.a == 0) {
            call_invalid_param();
        }
        if (outer.b == rd32(outer.a + 0x04)) {
            call_invalid_param();
        }

        const addr_t inner_head = rd32(node + 0x30);  // edx
        const addr_t C = node + 0x2C;                 // inner iterator base
        Pair inner{C, rd32(inner_head)};              // [esp+0x18]=C, [esp+0x1c]=*inner_head

        for (;;) {
            const addr_t ebx_head = rd32(C + 0x04);   // == inner_head
            if (inner.a == 0 || inner.a != C) {
                call_invalid_param();
            }
            if (inner.b == ebx_head) {
                // Inner tree exhausted: advance the outer cursor.
                ext_00667030(&outer);
                break;
            }
            if (inner.a == 0) {
                call_invalid_param();
            }
            if (inner.b == rd32(inner.a + 0x04)) {
                call_invalid_param();
            }
            ext_00666CB0(P(inner.b + 0x28));
            ext_004442E0(&inner);
        }
    }
}
} // namespace lift_00667900

// [0x00665F60] sub_00665F60 (216 bytes)
namespace lift_00665F60 {
// Known callee 0x00435CC0: AllocTriple (Allocates a 12-byte block and fills it with two dwords and the dword that a3 points to; returns the block or null.)
extern void* ext_00435CC0(uint32_t a1, uint32_t a2, const uint32_t* a3);
// Known callee 0x006658A0: hasField0x18 (Returns 1 if the 32-bit field at offset 0x18 is non-zero, otherwise 0.)
extern uint32_t ext_006658A0(void* self);
// Known callee 0x006658F0: sub_006658F0 (Auto-lifted identical-shape clone of 0x0049D050 (BoundedAddToField08).)
extern void ext_006658F0(void* self, uint32_t n);
// Known callee 0x00665990: StdList::erase (Removes a node from a doubly-linked list and returns an iterator to the next node.)
extern void* ext_00665990(void* self, void* ret_iter, void* cont, void* node);
// Known callee 0x00665CA0: Unknown::DrainFront_00665CA0 (While index at +0x8 is not -1 and count at +0x18 exceeds it, unlinks the front list node, frees it, releases its value via virtual slot 0, then tail-calls ReleaseElements_00665B80.)
extern void ext_00665CA0(void* self);
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134;

static inline void* addr_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name relinkFrontNode_00665F60
// @summary If hasField0x18(self), erases the front node of the list at self+0x14, calls two virtual slots (+8, +0x10) on its value, allocates a triple block into self+0x20's list, and drains the front of self.
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
void fn_00665F60(void* self) {
    if ((ext_006658A0(self) & 0xFFu) == 0) return;

    auto invalid_param = [] {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    uint8_t* const list = static_cast<uint8_t*>(self) + 0x10;

    uint32_t sentinel = lift_field<uint32_t>(self, 0x14);
    uint32_t node = lift_field<uint32_t>(addr_ptr(sentinel), 4);
    if (node == sentinel) invalid_param();
    if (node == lift_field<uint32_t>(list, 4)) invalid_param();
    uint32_t value = lift_field<uint32_t>(addr_ptr(node), 8);

    uint32_t head = lift_field<uint32_t>(list, 4);
    uint32_t first = lift_field<uint32_t>(addr_ptr(head), 4);
    if (first == head) invalid_param();

    uint32_t ret_iter[2] = {0, 0};
    ext_00665990(list, ret_iter, list, addr_ptr(first));

    // Two virtual calls on the value object: slot +8, then slot +0x10.
    void* obj = addr_ptr(value);
    uint32_t vt = lift_field<uint32_t>(obj, 0);
    uint32_t slot8 = lift_field<uint32_t>(addr_ptr(vt), 8);
    reinterpret_cast<void (*)(void*)>(addr_ptr(slot8))(obj);

    vt = lift_field<uint32_t>(obj, 0);
    uint32_t slot16 = lift_field<uint32_t>(addr_ptr(vt), 0x10);
    reinterpret_cast<void (*)(void*)>(addr_ptr(slot16))(obj);

    uint32_t x = lift_field<uint32_t>(self, 0x20);
    uint32_t x_next = lift_field<uint32_t>(addr_ptr(x), 4);
    uint32_t value_slot = value;
    void* block = ext_00435CC0(x, x_next, &value_slot);

    void* field_1c = static_cast<uint8_t*>(self) + 0x1c;
    ext_006658F0(field_1c, 1);

    uint32_t block_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block));
    lift_field<uint32_t>(addr_ptr(x), 4) = block_addr;
    uint32_t blk_next = lift_field<uint32_t>(addr_ptr(block_addr), 4);
    lift_field<uint32_t>(addr_ptr(blk_next), 0) = block_addr;

    ext_00665CA0(self);
}
} // namespace lift_00665F60

// [0x00662080] sub_00662080 (16 bytes)
namespace lift_00662080 {
// Known callee 0x00661F70 (sub_00661F70): thiscall, receives the same `this` and one int32 argument.
extern void __thiscall ext_00661F70(void* self, int32_t value);

// @name VMCSModes::EditMode::call_SeekListIteratorAndNotify
// @class VMCSModes::EditMode
// @summary Reads the pointer at self+0x04, loads the int32 at that object's +0x130, and forwards it as the argument to ext_00661F70 using the original self as `this`.
// @field <unknown> +0x04 void* field_0x04
// @field <unknown> +0x130 int32_t field_0x130
void __thiscall fn_00662080(void* self) {
    uint8_t* const self_bytes = static_cast<uint8_t*>(self);
    uint8_t* const sub = *reinterpret_cast<uint8_t**>(self_bytes + 0x04);
    const int32_t value = *reinterpret_cast<const int32_t*>(sub + 0x130);
    ext_00661F70(self, value);
}
} // namespace lift_00662080

// [0x006620E0] sub_006620E0 (28 bytes)
namespace lift_006620E0 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
extern void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
// Callee 0x0065EEB0 (366B, not lifted yet); takes this in ecx and one stack argument.
extern void ext_0065EEB0(void* self, void* arg);

// @name InitRangeAndMarkActive_006620E0
// @summary Runs ext_0065EEB0 on the sub-object at +0x04, sets the active byte at +0x00 to 1, then dispatches the object range at +0x10 via fn_00466BA0 with arg1=0 and arg2=self.
// @field Unknown +0x00 uint8_t active
// @field Unknown +0x04 void* subObject
// @field Unknown +0x10 uint8_t rangeHolder
void fn_006620E0(void* self) {
    void* sub = lift_field<void*>(self, 0x04);
    ext_0065EEB0(sub, self);

    lift_field<uint8_t>(self, 0x00) = 1;

    void* range = static_cast<uint8_t*>(self) + 0x10;
    // arg2 is the 32-bit value of self, matching the original uint32 stack argument.
    ext_00466BA0(range, 0u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
}
} // namespace lift_006620E0

// [0x00668EF0]
namespace lift_00668EF0 {
extern void ext_00668FC0(void* self);
extern int ext_006A6C87(void* fn);
extern unsigned int mem_00B59540;
extern char mem_00B594B8[];
extern char mem_009216A0[];

// @name getStaticSingleton_00B594B8
// @class NMData::SceneData
// @summary Returns the lazily constructed function-local static at 0xB594B8, registering its destructor with atexit on first use.
extern void* sub_00668EF0()
{
    if (!(mem_00B59540 & 1)) {
        mem_00B59540 |= 1;
        ext_00668FC0(mem_00B594B8);
        ext_006A6C87(mem_009216A0);
    }
    return mem_00B594B8;
}
} // namespace lift_00668EF0

// [0x00662090] sub_00662090 (16 bytes)
namespace lift_00662090 {
// @name VMCSModes::EditMode::call_SeekListIteratorAndNotify
// @summary Auto-lifted identical-shape clone of 0x00662080 (sub_00662080).
namespace lift_00662080 {
// Known callee 0x00661F70 (sub_00661F70): thiscall, receives the same `this` and one int32 argument.
extern void __thiscall ext_00661F70(void* self, int32_t value);

// @name VMCSModes::EditMode::call_SeekListIteratorAndNotify
// @class VMCSModes::EditMode
// @summary Reads the pointer at self+0x04, loads the int32 at that object's +0x130, and forwards it as the argument to ext_00661F70 using the original self as `this`.
// @field <unknown> +0x04 void* field_0x04
// @field <unknown> +0x130 int32_t field_0x130
void __thiscall fn_00662090(void* self) {
    uint8_t* const self_bytes = static_cast<uint8_t*>(self);
    uint8_t* const sub = *reinterpret_cast<uint8_t**>(self_bytes + 0x04);
    const int32_t value = *reinterpret_cast<const int32_t*>(sub + 0x134);
    ext_00661F70(self, value);
}
} // namespace lift_00662080
} // namespace lift_00662090

// [0x00662100] sub_00662100 (28 bytes)
namespace lift_00662100 {
// @name ToolEngine::InitRangeAndMarkActive
// @summary Auto-lifted identical-shape clone of 0x006620E0 (Unknown::InitRangeAndMarkActive_006620E0).
namespace lift_006620E0 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
extern void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
// Callee 0x0065EEB0 (366B, not lifted yet); takes this in ecx and one stack argument.
extern void ext_0065E010(void* self, void* arg);

// @name ToolEngine::InitRangeAndMarkActive
// @class ToolEngine
// @summary Runs ext_0065EEB0 on the sub-object at +0x04, sets the active byte at +0x00 to 1, then dispatches the object range at +0x10 via fn_00466BA0 with arg1=0 and arg2=self.
// @field Unknown +0x00 uint8_t active
// @field Unknown +0x04 void* subObject
// @field Unknown +0x10 uint8_t rangeHolder
void fn_00662100(void* self) {
    void* sub = lift_field<void*>(self, 0x04);
    ext_0065E010(sub, self);

    lift_field<uint8_t>(self, 0x00) = 1;

    void* range = static_cast<uint8_t*>(self) + 0x10;
    // arg2 is the 32-bit value of self, matching the original uint32 stack argument.
    ext_00466BA0(range, 0u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
}
} // namespace lift_006620E0
} // namespace lift_00662100

// [0x00667180] sub_00667180 (522 bytes)
namespace lift_00667180 {
// @name _Tree::InsertAtHint
// @summary Auto-lifted identical-shape clone of 0x004A8DA0 (_Tree::InsertAtHint).
namespace lift_004A8DA0 {
// Externals used by this function.
extern void* ext_006670A0(void* a0, void* a1, void* a2, const void* a3, uint8_t flag);
extern void ext_00666AE0(void* self, void* node);
extern void ext_00666B40(void* self, void* node);
// MSVCP80/MSVCR80 IAT slots used only by the original exception-throw path.
extern void* mem_00924FE0;   // MSVCP80 basic_string(const basic_string&) ctor slot
extern void* mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor slot
extern void* mem_009251C4;   // MSVCR80 std::exception() ctor slot

// @name _Tree::InsertAtHint
// @class _Tree
// @summary Inserts a new node (built by ext_004A8D00) next to hint, updates head leftmost/rightmost/size, runs red-black fixup, and returns the (tree, node) pair through the sret pointer.
// @field _Tree +0x4 void* _Head
// @field _Tree +0x8 uint32_t _Size
// @field _Tree_node +0x0 void* _Left
// @field _Tree_node +0x4 void* _Parent
// @field _Tree_node +0x8 void* _Right
// @field _Tree_node +0xAC uint8_t _Color
// @field _Tree_node +0xAD uint8_t _Isnil
void* fn_00667180(void* self, void* ret, uint8_t leftFlag, void* hint, const void* value) {
    auto lnk = [](void* n, ptrdiff_t off) -> void*& { return lift_field<void*>(n, off); };
    auto clr = [](void* n) -> uint8_t& { return lift_field<uint8_t>(n, 0xC0); };
    auto nil = [](void* n) -> uint8_t& { return lift_field<uint8_t>(n, 0xC1); };

    if (lift_field<uint32_t>(self, 8) >= 0x16C16C0u) {
        (void)&mem_00924FE0;
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        throw std::length_error("map/set<T> too long");
    }

    void* node = ext_006670A0(lnk(self, 4), hint, lnk(self, 4), value, 0);
    lift_field<uint32_t>(self, 8) += 1;

    void* head = lnk(self, 4);
    if (hint == head) {
        lnk(head, 4) = node;   // head->_Parent = node (root)
        lnk(head, 0) = node;   // head->_Left   = node (leftmost)
        lnk(head, 8) = node;   // head->_Right  = node (rightmost)
    } else if (leftFlag != 0) {
        lnk(hint, 0) = node;
        if (hint == lnk(head, 0)) {
            lnk(head, 0) = node;
        }
    } else {
        lnk(hint, 8) = node;
        if (hint == lnk(head, 8)) {
            lnk(head, 8) = node;
        }
    }

    void* x = node;
    while (clr(lnk(x, 4)) == 0) {
        void* p = lnk(x, 4);
        void* g = lnk(p, 4);
        if (p == lnk(g, 0)) {
            void* u = lnk(g, 8);
            if (clr(u) == 0) {
                clr(p) = 1;
                clr(u) = 1;
                clr(g) = 0;
                x = g;
                continue;
            }
            if (x == lnk(p, 8)) {
                x = p;
                ext_00666AE0(self, x);
            }
            clr(lnk(x, 4)) = 1;
            clr(lnk(lnk(x, 4), 4)) = 0;
            ext_00666B40(self, lnk(lnk(x, 4), 4));
        } else {
            void* u = lnk(g, 0);
            if (clr(u) == 0) {
                clr(p) = 1;
                clr(u) = 1;
                clr(g) = 0;
                x = g;
                continue;
            }
            if (x == lnk(p, 0)) {
                x = p;
                ext_00666B40(self, x);
            }
            clr(lnk(x, 4)) = 1;
            void* G = lnk(lnk(x, 4), 4);
            clr(G) = 0;

            // Inlined left rotation at G; C is G->right.
            void* C = lnk(G, 8);
            lnk(G, 8) = lnk(C, 0);
            void* CL = lnk(C, 0);
            if (nil(CL) == 0) {
                lnk(CL, 4) = G;
            }
            lnk(C, 4) = lnk(G, 4);
            void* h = lnk(self, 4);
            if (G == lnk(h, 4)) {
                lnk(h, 4) = C;
            } else {
                void* GP = lnk(G, 4);
                if (G == lnk(GP, 0)) {
                    lnk(GP, 0) = C;
                } else {
                    lnk(GP, 8) = C;
                }
            }
            lnk(C, 0) = G;
            lnk(G, 4) = C;
        }
    }

    clr(lnk(lnk(self, 4), 4)) = 1;   // root is black
    lnk(ret, 4) = node;
    lnk(ret, 0) = self;
    return ret;
}
} // namespace lift_004A8DA0
} // namespace lift_00667180

// [0x00668270] sub_00668270 (508 bytes)
namespace lift_00668270 {
// @name _Tree::insertAt
// @summary Auto-lifted identical-shape clone of 0x0063F150 (_Tree::insertAt).
namespace lift_0063F150 {
// Known callee 0x0063EB70: Record0x30::CreateWithString (Allocates a 0x30-byte record, stores three dwords, copy-constructs a std::string at +0x0c from src, copies one byte from src+0x1c, and stores a flag byte; returns the record or null.)
extern void* ext_006681D0(void* a1, void* a2, void* a3, const uint8_t* src, uint8_t flag);
// Known callees referenced by name only (not called on this path): 0x00414510, 0x0059E220, 0x0063F7B0, 0x00666980, 0x00673C20.
extern void ext_00414510();
extern void ext_0059E220();
extern void ext_0063F7B0();
extern void ext_00666980();
extern void ext_00673C20();
// Known data refs (rdata/IAT slots, metadata-only): 0x00924EF4, 0x00924FE0, 0x00924FE4, 0x00925134, 0x009251C4.
extern int mem_00924EF4;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00925134;
extern int mem_009251C4;
// Known callee 0x00476EC0: sub_00476EC0 (78B) - left rotation at a node, thiscall(self, node).
extern void ext_0046FF90(void* self, void* node);
// Known callee 0x006244E0: sub_006244E0 (82B) - right rotation at a node, thiscall(self, node).
extern void ext_004EF730(void* self, void* node);

namespace {

// MSVC8 _Tree node layout (0x30-byte record): +0 left, +4 parent, +8 right,
// +0x2c color (0 = red, 1 = black), +0x2d isnil.
inline void*& NodeLink(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline uint8_t& NodeColor(void* n) { return lift_field<uint8_t>(n, 0x38); }
inline uint8_t& NodeIsNil(void* n) { return lift_field<uint8_t>(n, 0x39); }

} // namespace

// @name _Tree::insertAt
// @class _Tree
// @summary MSVC8 std::_Tree::_Insert_at: rejects a full tree (size >= 0x7fffffe), allocates a node for the value, links it at the hint node (left or right side), rebalances the red-black tree, and returns the iterator {tree, node}.
// @field _Tree +0x04 void* field_0x04
// @field _Tree +0x08 uint32_t field_0x08
void fn_00668270(void* self, void* out, uint8_t addLeft, void* where, const uint8_t* val) {
    if (lift_field<uint32_t>(self, 0x08) >= 0x5D1745C) {
        throw std::length_error("map/set<T> too long");
    }

    // Metadata-only references (not real accesses; the CRT/IAT slots these pointed at are replaced by the code below).
    (void)&ext_00414510; (void)&ext_0059E220; (void)&ext_0063F7B0; (void)&ext_00666980; (void)&ext_00673C20;
    (void)&mem_00924EF4; (void)&mem_00924FE0; (void)&mem_00924FE4; (void)&mem_00925134; (void)&mem_009251C4;

    void* head = lift_field<void*>(self, 0x04);
    void* node = ext_006681D0(head, where, head, val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (where == head) {
        // Empty tree: node becomes root, leftmost and rightmost.
        NodeLink(head, 0x04) = node;
        NodeLink(head, 0x00) = node;
        NodeLink(head, 0x08) = node;
    } else if (addLeft != 0) {
        NodeLink(where, 0x00) = node;
        if (where == NodeLink(head, 0x00)) {
            NodeLink(head, 0x00) = node;
        }
    } else {
        NodeLink(where, 0x08) = node;
        if (where == NodeLink(head, 0x08)) {
            NodeLink(head, 0x08) = node;
        }
    }

    // Red-black fixup: while the parent of the current node is red.
    void* cur = node;
    while (NodeColor(NodeLink(cur, 0x04)) == 0) {
        void* p = NodeLink(cur, 0x04);
        void* g = NodeLink(p, 0x04);

        if (p == NodeLink(g, 0x00)) {
            void* u = NodeLink(g, 0x08);
            if (NodeColor(u) == 0) {
                NodeColor(p) = 1;
                NodeColor(u) = 1;
                NodeColor(g) = 0;
                cur = g;
                continue;
            }
            if (cur == NodeLink(p, 0x08)) {
                cur = p;
                ext_0046FF90(self, p);
            }
            NodeColor(NodeLink(cur, 0x04)) = 1;
            void* gg = NodeLink(NodeLink(cur, 0x04), 0x04);
            NodeColor(gg) = 0;
            ext_004EF730(self, gg);
        } else {
            void* u = NodeLink(g, 0x00);
            if (NodeColor(u) == 0) {
                NodeColor(p) = 1;
                NodeColor(u) = 1;
                NodeColor(g) = 0;
                cur = g;
                continue;
            }
            if (cur == NodeLink(p, 0x00)) {
                cur = p;
                ext_004EF730(self, p);
            }
            NodeColor(NodeLink(cur, 0x04)) = 1;
            void* gg = NodeLink(NodeLink(cur, 0x04), 0x04);
            NodeColor(gg) = 0;

            // Inline left rotation at gg (pivot x = gg->right).
            void* x = NodeLink(gg, 0x08);
            NodeLink(gg, 0x08) = NodeLink(x, 0x00);
            void* xl = NodeLink(x, 0x00);
            if (NodeIsNil(xl) == 0) {
                NodeLink(xl, 0x04) = gg;
            }
            NodeLink(x, 0x04) = NodeLink(gg, 0x04);
            if (gg == NodeLink(lift_field<void*>(self, 0x04), 0x04)) {
                NodeLink(lift_field<void*>(self, 0x04), 0x04) = x;
            } else if (gg == NodeLink(NodeLink(gg, 0x04), 0x00)) {
                NodeLink(NodeLink(gg, 0x04), 0x00) = x;
            } else {
                NodeLink(NodeLink(gg, 0x04), 0x08) = x;
            }
            NodeLink(x, 0x00) = gg;
            NodeLink(gg, 0x04) = x;
        }
    }

    // Root is always black.
    NodeColor(NodeLink(lift_field<void*>(self, 0x04), 0x04)) = 1;

    // Return iterator {tree, node}.
    lift_field<void*>(out, 0x00) = self;
    lift_field<void*>(out, 0x04) = node;
}
} // namespace lift_0063F150
} // namespace lift_00668270

// [0x00668880] sub_00668880 (518 bytes)
namespace lift_00668880 {
// @name TreeMap::insertHint
// @summary Auto-lifted identical-shape clone of 0x004AE210 (TreeMap::insertHint).
namespace lift_004AE210 {
struct TreeIterator {
    void* container;
    void* node;
};

struct InsertResult {
    void* container;
    void* node;
    uint8_t inserted;
    uint8_t pad[3];
};

extern TreeIterator* __thiscall ext_00668270(void* self, TreeIterator* ret, uint32_t addLeft, void* tryNode, const void* val);
extern void __thiscall ext_00666C00(TreeIterator* it);
extern uint8_t __thiscall ext_00414510(void* self, const void* lhs, const void* rhs);
extern void __thiscall ext_00667030(TreeIterator* it);
extern uint8_t __thiscall ext_00666980(const TreeIterator* lhs, const TreeIterator* rhs);
extern InsertResult* __thiscall ext_00668780(void* self, InsertResult* ret, const void* val);

extern void* mem_00925134;
extern void* mem_00924EF4;

// @name TreeMap::insertHint
// @class TreeMap
// @summary Inserts a key-value element into a red-black tree map using an iterator hint, falling back to full tree insertion if the hint does not bracket the key.
// @field TreeMap +0x04 void* head
// @field TreeMap +0x08 uint32_t size
TreeIterator* __thiscall fn_00668880(void* self, TreeIterator* ret, void* whereContainer, void* whereNode, const void* val) {
    using InvalidParamFn = void(__cdecl*)();
    using StringLessFn = uint8_t(__cdecl*)(const void*, const void*);

    auto callInvalidParam = []() {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    };
    auto stringLess = [](const void* lhs, const void* rhs) -> bool {
        return reinterpret_cast<StringLessFn>(mem_00924EF4)(lhs, rhs) != 0;
    };

    if (lift_field<uint32_t>(self, 0x08) == 0) {
        void* head = lift_field<void*>(self, 0x04);
        ext_00668270(self, ret, 1, head, val);
        return ret;
    }

    void* head = lift_field<void*>(self, 0x04);
    void* beginNode = lift_field<void*>(head, 0x00);

    if (whereContainer == nullptr || whereContainer != self) {
        callInvalidParam();
    }

    if (whereNode == beginNode) {
        if (stringLess(val, static_cast<const uint8_t*>(whereNode) + 0x0C)) {
            ext_00668270(self, ret, 1, whereNode, val);
            return ret;
        }
    } else {
        void* endNode = lift_field<void*>(self, 0x04);
        if (whereContainer == nullptr || whereContainer != self) {
            callInvalidParam();
        }

        if (whereNode == endNode) {
            void* curHead = lift_field<void*>(self, 0x04);
            void* rightMost = lift_field<void*>(curHead, 0x08);
            if (stringLess(static_cast<const uint8_t*>(rightMost) + 0x0C, val)) {
                void* curHead2 = lift_field<void*>(self, 0x04);
                void* rightMost2 = lift_field<void*>(curHead2, 0x08);
                ext_00668270(self, ret, 0, rightMost2, val);
                return ret;
            }
        } else {
            if (stringLess(val, static_cast<const uint8_t*>(whereNode) + 0x0C)) {
                TreeIterator prev{whereContainer, whereNode};
                ext_00666C00(&prev);
                if (ext_00414510(self, static_cast<const uint8_t*>(prev.node) + 0x0C, val) != 0) {
                    void* prevRight = lift_field<void*>(prev.node, 0x08);
                    if (lift_field<uint8_t>(prevRight, 0x39) != 0) {
                        ext_00668270(self, ret, 0, prev.node, val);
                    } else {
                        ext_00668270(self, ret, 1, whereNode, val);
                    }
                    return ret;
                }
            }

            if (stringLess(static_cast<const uint8_t*>(whereNode) + 0x0C, val)) {
                TreeIterator endIt{self, lift_field<void*>(self, 0x04)};
                TreeIterator next{whereContainer, whereNode};
                ext_00667030(&next);
                uint8_t isEnd = ext_00666980(&next, &endIt);
                void* nextNode = next.node;
                if (isEnd != 0 || ext_00414510(self, val, static_cast<const uint8_t*>(nextNode) + 0x0C) != 0) {
                    void* whereRight = lift_field<void*>(whereNode, 0x08);
                    if (lift_field<uint8_t>(whereRight, 0x39) != 0) {
                        ext_00668270(self, ret, 0, whereNode, val);
                    } else {
                        ext_00668270(self, ret, 1, nextNode, val);
                    }
                    return ret;
                }
            }
        }
    }

    InsertResult tmp{};
    InsertResult* res = ext_00668780(self, &tmp, val);
    ret->container = res->container;
    ret->node = res->node;
    return ret;
}
} // namespace lift_004AE210
} // namespace lift_00668880

// [0x00669C00] sub_00669C00 (206 bytes)
namespace lift_00669C00 {
// @name VMCSModes::DefaultImplementation::walkNestedTrees
// @summary Auto-lifted identical-shape clone of 0x00667900 (Unknown::walkNestedTrees_00667900).
namespace lift_00667900 {
// Known callee 0x004442E0: TreeIterator::operator++ (advance tree iterator to in-order successor).
extern void ext_004442E0(void* self);
// Known callee 0x00666CB0: sub_00666CB0 (fastcall-style, ecx = object; clears byte at +0x04 of *(ecx+0x94)).
extern void ext_00669510(uint8_t* ecx);
// Known callee 0x00667030: advanceCursorSkipFlagged (advances outer cursor past flagged nodes).
extern void ext_00667030(void* self);
// IAT slot holding the _invalid_parameter_noinfo function pointer (MSVCR80).
extern uint32_t mem_00925134;

namespace {

using addr_t = uint32_t;  // 32-bit target address/pointer width

inline uint8_t* P(addr_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

inline addr_t A(const void* p) {
    return static_cast<addr_t>(reinterpret_cast<uintptr_t>(p));
}

inline addr_t rd32(addr_t a) {
    return *reinterpret_cast<const addr_t*>(static_cast<uintptr_t>(a));
}

// Two-word iterator frame laid out as on the stack: {+0 = container/ptr, +4 = current node}.
struct Pair {
    addr_t a;
    addr_t b;
};

inline void call_invalid_param() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

}  // namespace

// @name VMCSModes::DefaultImplementation::walkNestedTrees
// @class VMCSModes::DefaultImplementation
// @summary Walks an outer tree (header at self+0x10); for each outer node, walks its inner tree (header at node+0x30) calling sub_00666CB0 on node+0x28 and advancing the inner iterator, and advancing the outer cursor when the inner tree is exhausted.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10
void fn_00669C00(void* self_) {
    const addr_t self = A(self_);
    const addr_t H = self + 0x0C;            // lea eax, [ecx+0x0C]
    const addr_t S = rd32(H + 0x04);         // header/sentinel node
    Pair outer{H, rd32(S)};                  // [esp+0x20]=H, [esp+0x24]=*S

    for (;;) {
        if (outer.a == 0 || outer.a != H) {
            call_invalid_param();
        }
        if (outer.b == S) {
            return;
        }

        const addr_t node = outer.b;
        if (outer.a == 0) {
            call_invalid_param();
        }
        if (outer.b == rd32(outer.a + 0x04)) {
            call_invalid_param();
        }

        const addr_t inner_head = rd32(node + 0x30);  // edx
        const addr_t C = node + 0x2C;                 // inner iterator base
        Pair inner{C, rd32(inner_head)};              // [esp+0x18]=C, [esp+0x1c]=*inner_head

        for (;;) {
            const addr_t ebx_head = rd32(C + 0x04);   // == inner_head
            if (inner.a == 0 || inner.a != C) {
                call_invalid_param();
            }
            if (inner.b == ebx_head) {
                // Inner tree exhausted: advance the outer cursor.
                ext_00667030(&outer);
                break;
            }
            if (inner.a == 0) {
                call_invalid_param();
            }
            if (inner.b == rd32(inner.a + 0x04)) {
                call_invalid_param();
            }
            ext_00669510(P(inner.b + 0x28));
            ext_004442E0(&inner);
        }
    }
}
} // namespace lift_00667900
} // namespace lift_00669C00

// [0x00668A90] sub_00668A90 (203 bytes)
namespace lift_00668A90 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x004A6AF0 (sub_004A6AF0).
namespace lift_004A6AF0 {
// @name _Tree::eraseRange
// @summary Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).
namespace lift_0046A810 {
extern void __thiscall ext_00668740(void* self, void* node);
extern void* __thiscall ext_00668470(void* self, void* outIter, void* cont, void* node);
extern void __thiscall ext_00667030(void* self);
extern void (*mem_00925134)();

struct TreeIter {
    void* cont;
    void* node;
};

// @name _Tree::eraseRange
// @class _Tree
// @summary Erases nodes in [first,last); clears whole tree fast-path when range is begin..end; returns iterator.
// @field _Tree +0x04 void* head
// @field _Tree +0x08 uint32_t size
extern TreeIter* __thiscall fn_00668A90(void* self, TreeIter* ret, void* firstCont, void* firstNode,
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
            ext_00668740(self, h[1]);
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
        ext_00667030(&first);
        TreeIter tmp;
        ext_00668470(self, &tmp, oc, on);
    }
    ret->cont = first.cont;
    ret->node = first.node;
    return ret;
}
} // namespace lift_0046A810
} // namespace lift_004A6AF0
} // namespace lift_00668A90

// [0x00665570] sub_00665570 (122 bytes)
namespace lift_00665570 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t __thiscall ext_00406510(void* self, void* out_pair, void* a2, uint32_t a3, void* a4, uint32_t a5);
// Unlifted callee 0x006652D0 (cdecl, four stack args, result unused here).
extern void ext_006652D0(uint32_t a1, uint32_t a2, uint32_t a3, void* a4);
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134;

// @name copyStringRangeAndCount
// @summary Validates the begin/end pair at self, copies the range via 0x00406510 and 0x006652D0, and returns (end - begin) / 28 (signed) or 0 when begin is 0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_00665570(uint32_t a1, uint32_t a2, uint32_t a3, void* self) {
    // Calls MSVCR80!_invalid_parameter_noinfo through its IAT slot. Execution continues afterwards, as in the original.
    auto invalid_parameter = [] {
        using InvalidParamFn = void (*)();
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    (void)a3;

    const uint32_t end0 = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end0) {
        invalid_parameter();
    }
    const uint32_t begin0 = lift_field<uint32_t>(self, 0x04);
    if (begin0 > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter();
    }

    uint32_t out_pair[2] = {0, 0};
    ext_00406510(self, out_pair, self, begin0, self, end0);
    ext_006652D0(a1, a2, 0, self);

    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin == 0) {
        return 0;
    }

    // n = end - begin (end is re-read: 0x00406510 updates it).
    const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - begin);

    // Signed divide-by-28 sequence: high half of n * 0x92492493, add n, arithmetic shift 4,
    // then add the sign bit (round toward zero).
    const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(0x92492493u)) * static_cast<int64_t>(n);
    const int32_t hi = static_cast<int32_t>(prod >> 32);
    const int32_t t = static_cast<int32_t>(static_cast<uint32_t>(hi) + static_cast<uint32_t>(n)) >> 4;
    return static_cast<uint32_t>(t + static_cast<int32_t>(static_cast<uint32_t>(t) >> 31));
}
} // namespace lift_00665570

// [0x006655F0] sub_006655F0 (122 bytes)
namespace lift_006655F0 {
// @name AppContext::copyStringRangeAndCount
// @summary Auto-lifted identical-shape clone of 0x00665570 (Unknown::copyStringRangeAndCount).
namespace lift_00665570 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t __thiscall ext_00406510(void* self, void* out_pair, void* a2, uint32_t a3, void* a4, uint32_t a5);
// Unlifted callee 0x006652D0 (cdecl, four stack args, result unused here).
extern void ext_00665380(uint32_t a1, uint32_t a2, uint32_t a3, void* a4);
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern uint32_t mem_00925134;

// @name AppContext::copyStringRangeAndCount
// @class AppContext
// @summary Validates the begin/end pair at self, copies the range via 0x00406510 and 0x006652D0, and returns (end - begin) / 28 (signed) or 0 when begin is 0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_006655F0(uint32_t a1, uint32_t a2, uint32_t a3, void* self) {
    // Calls MSVCR80!_invalid_parameter_noinfo through its IAT slot. Execution continues afterwards, as in the original.
    auto invalid_parameter = [] {
        using InvalidParamFn = void (*)();
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    (void)a3;

    const uint32_t end0 = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end0) {
        invalid_parameter();
    }
    const uint32_t begin0 = lift_field<uint32_t>(self, 0x04);
    if (begin0 > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter();
    }

    uint32_t out_pair[2] = {0, 0};
    ext_00406510(self, out_pair, self, begin0, self, end0);
    ext_00665380(a1, a2, 0, self);

    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin == 0) {
        return 0;
    }

    // n = end - begin (end is re-read: 0x00406510 updates it).
    const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - begin);

    // Signed divide-by-28 sequence: high half of n * 0x92492493, add n, arithmetic shift 4,
    // then add the sign bit (round toward zero).
    const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(0x92492493u)) * static_cast<int64_t>(n);
    const int32_t hi = static_cast<int32_t>(prod >> 32);
    const int32_t t = static_cast<int32_t>(static_cast<uint32_t>(hi) + static_cast<uint32_t>(n)) >> 4;
    return static_cast<uint32_t>(t + static_cast<int32_t>(static_cast<uint32_t>(t) >> 31));
}
} // namespace lift_00665570
} // namespace lift_006655F0

// [0x00667390] sub_00667390 (248 bytes)
namespace lift_00667390 {
// @name std::_Tree::insertUniqueStringKey (sub_0063F7B0)
// @summary Auto-lifted identical-shape clone of 0x0063F7B0 (std::_Tree::insertUniqueStringKey (sub_0063F7B0)).
namespace lift_0063F7B0 {
// Known callee 0x0059E220: TreeConstIterator::decrement (Decrements an MSVC8 std::_Tree iterator to the previous in-order node.)
extern void ext_00666CE0(void* self);
// Known callee 0x0063F150: tree insert helper; writes/returns a 2-word {iterator-tree, iterator-node} pair.
extern void* ext_00667180(void* self, void** outSlot, int flag, void* node, const void* key);
// MSVCP80 std::operator<(const std::string&, const std::string&) IAT slot (cdecl).
extern int mem_00924EF4;

namespace {

// Two-word MSVC8 std::_Tree iterator as laid out on the stack: {container, node}.
struct TreeIter {
    void* tree;
    void* node;
};

} // namespace

// @name std::_Tree::insertUniqueStringKey (sub_0063F7B0)
// @class std::_Tree
// @summary Finds the insertion point for a std::string key; returns {iterator, inserted} as pair<iterator,bool>.
// @field std::_Tree +0x04 void* _Myhead
// @field std::_Tree_node +0x00 void* _Left
// @field std::_Tree_node +0x04 void* _Parent
// @field std::_Tree_node +0x08 void* _Right
// @field std::_Tree_node +0x0C std::string _Key
// @field std::_Tree_node +0x2D bool _Isnil
void fn_00667390(void* self, void* out, const void* key) {
    using StrLess = bool (*)(const void*, const void*);
    auto str_less = reinterpret_cast<StrLess>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    void* head = lift_field<void*>(self, 0x04);
    void* node = lift_field<void*>(head, 0x04);   // root = head->_Parent
    void* last = head;
    bool flag = true;

    // Descend: go left when key < node.key, otherwise right, until nil.
    while (lift_field<uint8_t>(node, 0xC1) == 0) {
        last = node;
        flag = str_less(key, static_cast<uint8_t*>(node) + 0x0C);
        node = flag ? lift_field<void*>(node, 0x00) : lift_field<void*>(node, 0x08);
    }

    node = last;
    TreeIter it{self, node};

    // Shared tail: insert key relative to 'where' and write pair<iterator,bool>{result,true}.
    auto insert_and_return = [&](void* where, int insertLeft) {
        TreeIter slot{};
        TreeIter* r = static_cast<TreeIter*>(
            ext_00667180(self, reinterpret_cast<void**>(&slot), insertLeft, where, key));
        lift_field<void*>(out, 0x00) = r->tree;
        lift_field<void*>(out, 0x04) = r->node;
        lift_field<uint8_t>(out, 0x08) = 1;
    };

    if (flag) {
        if (last == lift_field<void*>(head, 0x00)) {
            // Insert at leftmost position.
            insert_and_return(last, 1);
            return;
        }
        // Step back one node from the insertion point.
        ext_00666CE0(&it);
        node = it.node;
    }

    // Check whether the candidate's key is less than key.
    if (!str_less(static_cast<uint8_t*>(node) + 0x0C, key)) {
        // Equal key already present: return {candidate, false}.
        lift_field<void*>(out, 0x00) = self;
        lift_field<void*>(out, 0x04) = node;
        lift_field<uint8_t>(out, 0x08) = 0;
        return;
    }

    insert_and_return(node, flag ? 1 : 0);
}
} // namespace lift_0063F7B0
} // namespace lift_00667390

// [0x00669AD0] sub_00669AD0 (50 bytes)
namespace lift_00669AD0 {
extern void* __fastcall ext_00669140(void* self, void* edx, int a, int b, int c, int d, void* e);
extern void __fastcall ext_00669370(void* self);

// @name forwardTo_00669140
// @summary Calls sub_00669140(1, arg2, arg3, arg1, this+0x48), runs sub_00669370 on its result, returns arg1.
// @field Unknown +0x48 uint8_t field_0x48
int __thiscall fn_00669AD0(void* self, int arg1, int arg2, int arg3) {
    void* r = ext_00669140(self, nullptr, 1, arg2, arg3, arg1, (char*)self + 0x48);
    ext_00669370(r);
    return arg1;
}
} // namespace lift_00669AD0

// [0x00669B10] sub_00669B10 (50 bytes)
namespace lift_00669B10 {
// @name RuntimeEngine::forwardTo
// @summary Auto-lifted identical-shape clone of 0x00669AD0 (Unknown::forwardTo_00669140).
namespace lift_00669AD0 {
extern void* __fastcall ext_00669140(void* self, void* edx, int a, int b, int c, int d, void* e);
extern void __fastcall ext_00669370(void* self);

// @name RuntimeEngine::forwardTo
// @class RuntimeEngine
// @summary Calls sub_00669140(1, arg2, arg3, arg1, this+0x48), runs sub_00669370 on its result, returns arg1.
// @field Unknown +0x48 uint8_t field_0x48
int __thiscall fn_00669B10(void* self, int arg1, int arg2, int arg3) {
    void* r = ext_00669140(self, nullptr, 2, arg2, arg3, arg1, (char*)self + 0x48);
    ext_00669370(r);
    return arg1;
}
} // namespace lift_00669AD0
} // namespace lift_00669B10

// [0x00667AB0] sub_00667AB0 (242 bytes)
namespace lift_00667AB0 {
// Known callee 0x006668B0: ReleaseFiveStringMembers_006668B0 (Destroys five std::string members (at +0x74, +0x54, +0x38, +0x1C, +0x00) in reverse order via the MSVCP80 basic_string destructor import.)
extern void ext_006668B0(void* self);
// Callee 0x006669B0: sub_006669B0 (167B) - constructs the 5-string record at the given this from arg2.
extern void ext_006669B0(void* self, const void* src);
// Known callee 0x00666D80: initOnceAndGetStatic_00666D80 (One-time guarded init of the global object at 0xB59484 (construct from 0xA9FBB8, register its exit destructor), then returns its address.)
extern void* ext_00666D80(const void* arg);
// Known callee 0x00667390: sub_00667390 (Auto-lifted identical-shape clone of 0x0063F7B0 (std::_Tree::insertUniqueStringKey (sub_0063F7B0)).)
extern void ext_00667390(void* self, void* out, const void* key);
// Callee 0x004142E0: sub_004142E0 (302B) - constructs the exception message string at the given this.
extern void ext_004142E0(void* self, void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// IAT slots (MSVCP80 string copy ctor / dtor, MSVCR80 _invalid_parameter_noinfo).
extern void* mem_00924FE0;
extern void* mem_00924FF4;
extern void* mem_00925134;
// ThrowInfo descriptor for the exception thrown on a duplicate key.
extern int mem_009D1278;

// @name ResourceRegistry::insertUniqueStringKeyOrThrow_00667AB0
// @class ResourceRegistry
// @summary Copies the std::string at arg1, builds a 5-string record from arg2, inserts the key into the tree at this+0x04 via sub_00667390; destroys the temporaries; throws if the key was not newly inserted, otherwise returns the inserted element pointer +0x28.
// @field Unknown +0x04 uint8_t field_0x04 (address of the embedded tree passed as `this` to sub_00667390)
void* fn_00667AB0(void* self, const void* arg1, const void* arg2) {
    using StringCopyFn = void (*)(void* thisPtr, const void* src);
    using StringDtorFn = void (*)(void* thisPtr);
    using InvalidParamFn = void (*)();

    alignas(8) uint8_t key[0x1C];   // std::string copy of *arg1 (MSVCP80 layout)
    alignas(8) uint8_t record[0x90]; // five-string record built from arg2
    alignas(8) uint8_t out[12];     // { node ptr @+0, elem ptr @+4, inserted flag @+8 }

    (*reinterpret_cast<StringCopyFn*>(&mem_00924FE0))(key, arg1);
    ext_006669B0(record, arg2);
    ext_00667390(static_cast<uint8_t*>(self) + 0x04, out, key);
    ext_006668B0(record);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(key);

    if (lift_field<uint8_t>(out, 8) == 0) {
        // Duplicate key: build the exception object and throw.
        alignas(8) uint8_t exc[8];
        void* msgSource = ext_00666D80(arg1);
        ext_004142E0(exc + 4, msgSource);
        ext_006A6DD2(exc, &mem_009D1278);
    }

    const uint32_t nodeAddr = lift_field<uint32_t>(out, 0);
    if (nodeAddr == 0) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }
    const uint8_t* node = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(nodeAddr));
    const uint32_t elemAddr = lift_field<uint32_t>(out, 4);
    if (elemAddr == lift_field<uint32_t>(node, 4)) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(elemAddr + 0x28));
}
} // namespace lift_00667AB0

// [0x00668F50]
namespace lift_00668F50 {
extern void* ext_00668EF0();
extern void* __thiscall ext_006678A0(void* self, uint32_t index, const void* key, void* owner);
extern void* __thiscall ext_00668D80(void* self, const void* key);
extern void* __thiscall ext_00667F10(void* self, const void* key);
extern void (*mem_00925134)(void);

// @name lookupIndexedEntryCached
// @class VMCActionDoc
// @summary Looks up key in the map at self + index*16 + 8, then in owner or its first list entry; falls back to the static singleton's lookupIndexedEntry.
// @field Owner +0x14 uint32_t field_0x14
// @field Result +0x08 void* field_0x08
// @field Result +0x0C uint32_t field_0x0C
void* __thiscall fn_00668F50(void* self, uint32_t index, const void* key, void* owner)
{
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t* r = static_cast<uint8_t*>(ext_00668D80(base + index * 16 + 8, key));
    if (r) {
        if (*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(owner) + 0x14) != 0) {
            void* r2 = ext_00667F10(r, owner);
            if (r2) return r2;
        } else if (*reinterpret_cast<uint32_t*>(r + 0xC) != 0) {
            void* head = *reinterpret_cast<void**>(r + 0x8);
            uint8_t* first = *reinterpret_cast<uint8_t**>(head);
            if (first == head) mem_00925134();
            return first + 0x28;
        }
    }
    return ext_006678A0(ext_00668EF0(), index, key, owner);
}
} // namespace lift_00668F50

// [0x00668000]
namespace lift_00668000 {
// @name destroyStringTreeMap
// @summary Destructor-like cleanup: sets vptr/field at +0x1c, erases and frees the _Tree at +0x20, and destroys the std::string base at +0x00.
// @field unknown +0x00 std::string base_string
// @field unknown +0x1c uint32_t field_0x1c
// @field unknown +0x20 uint8_t tree_0x20

void __thiscall ext_00667C70(void* self, void* out_iter, void* first_cont, void* first_ptr, void* last_cont, void* last_ptr);
void __cdecl ext_006A5C5C(void* ptr);
extern uintptr_t mem_00924FF4;

void __thiscall fn_00668000(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto* tree = base + 0x20;

    lift_field<uint32_t>(base, 0x1c) = 0x00987a3c;

    uint32_t head_addr = lift_field<uint32_t>(tree, 0x04);
    void* head = reinterpret_cast<void*>(static_cast<uintptr_t>(head_addr));
    uint32_t first_addr = *reinterpret_cast<uint32_t*>(head);
    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(first_addr));

    uint8_t out_iter[8];
    ext_00667C70(tree, out_iter, tree, first, tree, head);

    void* head_to_free = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(tree, 0x04)));
    ext_006A5C5C(head_to_free);

    lift_field<uint32_t>(tree, 0x04) = 0;
    lift_field<uint32_t>(tree, 0x08) = 0;

    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(mem_00924FF4);
    dtor(base);
}
} // namespace lift_00668000

// [0x00667D40]
namespace lift_00667D40 {
// @name UnknownHolder::copyTree_00667D40
// @class UnknownHolder
// @summary Copies an RB-tree from src into self, updating size and leftmost/rightmost sentinel pointers
// @field Unknown +0x04 void* head
// @field Unknown +0x08 uint32_t size


extern void* __thiscall ext_00667BB0(void* self, void* node, void* parent);

void __thiscall fn_00667D40(void* self, void* src) {
    void* selfHead = lift_field<void*>(self, 0x04);
    void* srcHead = lift_field<void*>(src, 0x04);
    void* srcRoot = lift_field<void*>(srcHead, 0x04);

    void* newRoot = ext_00667BB0(self, srcRoot, selfHead);
    lift_field<void*>(selfHead, 0x04) = newRoot;

    lift_field<uint32_t>(self, 0x08) = lift_field<uint32_t>(src, 0x08);

    void* head = lift_field<void*>(self, 0x04);
    void* root = lift_field<void*>(head, 0x04);

    if (lift_field<uint8_t>(root, 0xC1) != 0) {
        lift_field<void*>(head, 0x00) = head;
        void* h = lift_field<void*>(self, 0x04);
        lift_field<void*>(h, 0x08) = h;
        return;
    }

    void* leftmost = root;
    void* left = lift_field<void*>(leftmost, 0x00);
    while (lift_field<uint8_t>(left, 0xC1) == 0) {
        leftmost = left;
        left = lift_field<void*>(leftmost, 0x00);
    }
    lift_field<void*>(head, 0x00) = leftmost;

    void* h = lift_field<void*>(self, 0x04);
    void* rightmost = lift_field<void*>(h, 0x04);
    void* right = lift_field<void*>(rightmost, 0x08);
    while (lift_field<uint8_t>(right, 0xC1) == 0) {
        rightmost = right;
        right = lift_field<void*>(rightmost, 0x08);
    }
    lift_field<void*>(h, 0x08) = rightmost;
}
} // namespace lift_00667D40

// [0x00668740] sub_00668740 (61 bytes)
namespace lift_00668740 {
// Known callee 0x00668000: sub_00668000 (Destructor-like cleanup: sets vptr/field at +0x1c, erases and frees the _Tree at +0x20, and destroys the std::string base at +0x00.)
extern void ext_00668000(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; cdecl, one pointer arg, frees the node.)
extern void ext_006A5C5C(void* p);

// @name eraseTreeSubtree_00668740
// @class _Tree
// @summary Recursively destroys a binary tree node subtree: recurses on the right child (+0x08), destroys the node payload at +0x0c, frees the node, and iterates down the left child (+0x00) until the nil sentinel (+0x39 != 0). The self pointer (ecx) is only forwarded to the recursive call.
// @field TreeNode +0x00 void* field_0x00
// @field TreeNode +0x08 void* field_0x08
// @field TreeNode +0x39 uint8_t field_0x39
void fn_00668740(void* self, void* node) {
    void* cur = node;
    while (lift_field<uint8_t>(cur, 0x39) == 0) {
        fn_00668740(self, lift_field<void*>(cur, 0x08));
        void* next = lift_field<void*>(cur, 0x00);
        ext_00668000(static_cast<uint8_t*>(cur) + 0x0c);
        ext_006A5C5C(cur);
        cur = next;
    }
}
} // namespace lift_00668740

// [0x006647A0] sub_006647A0 (157 bytes)
namespace lift_006647A0 {
// IAT slot: MSVCR80!_snprintf (cdecl)
extern int (__cdecl* mem_009251E0)(char* buffer, size_t count, const char* format, ...);
// IAT slot: MSVCR80!strchr (cdecl)
extern char* (__cdecl* mem_009252DC)(const char* s, int c);
// IAT slot: MSVCP80 std::string(const char*) constructor (thiscall)
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
// IAT slot: MSVCP80 std::string() default constructor (thiscall)
extern void* (__thiscall* mem_00924FE8)(void* self);
// .rdata format string passed to _snprintf
extern const char mem_009879C0[];

// @name formatDoubleToString
// @summary Formats a double with _snprintf (50-byte buffer), strips trailing zeros after the first '.' (keeping at least one digit after it), and assigns the result to the std::string at out; on snprintf failure assigns an empty string. Returns out.
void* fn_006647A0(void* out, double value) {
    char buf[0x32] = {};
    int n = mem_009251E0(buf, 0x32, mem_009879C0, value);
    if (n < 0) {
        mem_00924FE8(out);
        return out;
    }

    char* dot = mem_009252DC(buf, '.');
    // Matches the original: when no '.' is found, strchr's NULL result + 1 yields 1.
    uintptr_t limit = reinterpret_cast<uintptr_t>(dot) + 1;

    size_t len = std::strlen(buf);
    char* last = buf + (len - 1);
    while (reinterpret_cast<uintptr_t>(last) > limit && *last == '0') {
        *last = '\0';
        --last;
    }

    mem_00924FE4(out, buf);
    return out;
}
} // namespace lift_006647A0

// [0x00667E10] sub_00667E10 (133 bytes)
namespace lift_00667E10 {
// Known callee 0x00667140: sub_00667140 (Auto-lifted identical-shape clone of 0x0043D780 (AllocAndInitRecord).)
extern void* ext_00667140();
// Known callee 0x00667D40: Unknown::copyTree_00667D40 (Copies an RB-tree from src into self, updating size and leftmost/rightmost sentinel pointers)
extern void ext_00667D40(void* self, void* src);
// Known callee 0x00667DD0: sub_00667DD0 (Auto-lifted identical-shape clone of 0x00493970 (ResetPtrFieldsAfterDispatch).)
extern void ext_00667DD0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void);
// SEH scope table for the unwind funclet (boilerplate frame setup; not used by portable code).
extern int mem_008B3040;

// @name UnknownHolder::Unknown(const Unknown& src) (tree copy constructor)
// @class UnknownHolder
// @summary Allocates a sentinel node, copies the RB-tree from src into self, and on exception runs cleanup then rethrows.
// @field Unknown +0x04 void* sentinel
// @field Unknown +0x08 uint32_t size
void* fn_00667E10(void* self, void* src) {
    (void)&mem_008B3040;
    try {
        void* node = ext_00667140();
        lift_field<void*>(self, 0x04) = node;
        lift_field<uint8_t>(node, 0xC1) = 1;
        node = lift_field<void*>(self, 0x04);
        lift_field<void*>(node, 0x04) = node;
        lift_field<void*>(node, 0x00) = node;
        lift_field<void*>(node, 0x08) = node;
        lift_field<uint32_t>(self, 0x08) = 0;
        ext_00667D40(self, src);
    } catch (...) {
        ext_00667DD0(self);
        throw;
    }
    return self;
}
} // namespace lift_00667E10

// [0x00668C90] sub_00668C90 (62 bytes)
namespace lift_00668C90 {
// Known callee 0x00668740: eraseTreeSubtree_00668740 (Recursively destroys a binary tree node subtree: recurses on the right child (+0x08), destroys the node payload at +0x0c, frees the node, and iterates down the left child (+0x00) until the nil sentinel (+0x39 != 0). The self pointer (ecx) is only forwarded to the recursive call.)
extern void __thiscall ext_00668740(void* self, void* node);

// @name resetFourTreeHeaders_00668C90
// @class FileProject
// @summary Destroys the subtree hanging off each of four tree headers at self+0x10/0x20/0x30/0x40, then re-points each header's sentinel links at itself.
// @field self +0x10 void* field_0x10
// @field self +0x14 uint32_t field_0x14
// @field self +0x20 void* field_0x20
// @field self +0x24 uint32_t field_0x24
// @field self +0x30 void* field_0x30
// @field self +0x34 uint32_t field_0x34
// @field self +0x40 void* field_0x40
// @field self +0x44 uint32_t field_0x44
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x08 void* right
void fn_00668C90(void* self) {
    for (ptrdiff_t off = 0x10; off < 0x50; off += 0x10) {
        // Destroy the subtree rooted at this header's root link (+0x04 of the header node).
        void* root = lift_field<void*>(self, off);
        ext_00668740(static_cast<uint8_t*>(self) + off - 0x04, lift_field<void*>(root, 0x04));

        // Re-point the header node's links at itself (sentinel reset).
        root = lift_field<void*>(self, off);
        lift_field<void*>(root, 0x04) = root;

        root = lift_field<void*>(self, off);
        lift_field<uint32_t>(self, off + 0x04) = 0;
        lift_field<void*>(root, 0x00) = root;

        root = lift_field<void*>(self, off);
        lift_field<void*>(root, 0x08) = root;
    }
}
} // namespace lift_00668C90

// [0x006680F0] sub_006680F0 (89 bytes)
namespace lift_006680F0 {
// Known callee 0x00667E10: Unknown::Unknown(const Unknown& src) (tree copy constructor)
extern void* ext_00667E10(void* self, void* src);
// IAT slot holding the MSVCP80 basic_string copy constructor (thiscall, one stack arg).
extern int mem_00924FE0;

// @name UnknownHolder::UnknownHolder(const UnknownHolder& src)
// @class UnknownHolder
// @summary Copy-constructs the 0x1C-byte std::string at +0x00 from src, stores vtable 0x00987A3C at +0x1C, and tree-copies src+0x20 into self+0x20 via ext_00667E10; returns self.
// @field UnknownHolder +0x00 uint8_t field_0x00[0x1C]
// @field UnknownHolder +0x1C uint32_t field_0x1C
// @field UnknownHolder +0x20 void* field_0x20
void* fn_006680F0(void* self, void* src) {
    using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);

    // call [0x924fe0]: basic_string(const basic_string&) on self, from src (+0x00).
    const auto string_copy = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    string_copy(self, src);

    // mov dword ptr [esi+0x1c], 0x987a3c
    lift_field<uint32_t>(self, 0x1C) = 0x00987A3C;

    // ecx = esi+0x20 (dest tree); push src+0x20 (source tree); call 0x667e10
    void* const dst_tree = static_cast<uint8_t*>(self) + 0x20;
    void* const src_tree = static_cast<uint8_t*>(src) + 0x20;
    ext_00667E10(dst_tree, src_tree);

    return self;
}
} // namespace lift_006680F0

// [0x00668090] sub_00668090 (91 bytes)
namespace lift_00668090 {
// Known callee 0x00667E10: Unknown::Unknown(const Unknown& src) (tree copy constructor) (Allocates a sentinel node, copies the RB-tree from src into self, and on exception runs cleanup then rethrows.)
extern void* __thiscall ext_00667E10(void* self, const void* src);
extern int mem_00924FE0;

// @name Tree::Unknown
// @class Tree
// @summary Constructs a string-named tree holder: copies the std::string name from arg1, stamps the vtable at +0x1C, then copy-constructs the RB-tree at +0x20 from the tree embedded at arg2+4.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x20 Unknown field_0x20
void* fn_00668090(void* self, const void* name, const void* treeSrc) {
    // Imported std::string copy constructor (thiscall, one stack arg), via IAT slot.
    using StringCopyFn = void(__thiscall*)(void* self, const void* src);
    auto string_copy = reinterpret_cast<StringCopyFn>(static_cast<uintptr_t>(mem_00924FE0));
    string_copy(self, name);

    lift_field<uint32_t>(self, 0x1C) = 0x00987A3C;

    const auto* tree_src = static_cast<const unsigned char*>(treeSrc) + 4;
    ext_00667E10(static_cast<unsigned char*>(self) + 0x20, tree_src);

    return self;
}
} // namespace lift_00668090

// [0x006609B0]
namespace lift_006609B0 {
// @name SymbolResolver::ctor_006609B0
// @class SymbolResolver
// @summary Constructor that initializes vtable, field_0x4, copies field_0x8 from the last element of global vector mem_00B5907C if non-empty, and appends this to mem_00B5907C.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x4
// @field Unknown +0x08 uint32_t field_0x8


extern uint32_t mem_00987730;
extern uint32_t mem_00B5907C;
extern uint32_t mem_00B59080;
extern uint32_t mem_00B59084;
extern uint32_t mem_00925134;

extern void ext_0041A920(void* self, uint32_t valuePtr);

void* __thiscall fn_006609B0(void* self, uint32_t arg1) {
    lift_field<uint32_t>(self, 0x00) = (uint32_t)(uintptr_t)&mem_00987730;
    lift_field<uint32_t>(self, 0x04) = arg1;
    lift_field<uint32_t>(self, 0x08) = 0;

    uint32_t first = mem_00B59080;
    if (first != 0) {
        uint32_t last = mem_00B59084;
        if (((int32_t)(last - first) >> 2) != 0) {
            auto invalid_param = (void(__cdecl*)())(uintptr_t)mem_00925134;
            uint32_t esi = last;
            if (first > last) {
                invalid_param();
                last = mem_00B59084;
                first = mem_00B59080;
            }
            uint32_t elem_ptr = esi - 4;
            if (elem_ptr > last || elem_ptr < first) {
                invalid_param();
            }
            esi -= 4;
            if (esi >= mem_00B59084) {
                invalid_param();
            }
            uint32_t prev_obj = *(uint32_t*)(uintptr_t)esi;
            lift_field<uint32_t>(self, 0x08) = lift_field<uint32_t>((void*)(uintptr_t)prev_obj, 0x08);
        }
    }

    uint32_t self_val = (uint32_t)(uintptr_t)self;
    ext_0041A920(&mem_00B5907C, (uint32_t)(uintptr_t)&self_val);
    return self;
}
} // namespace lift_006609B0

// [0x00668E30]
namespace lift_00668E30 {
// @name FileProject::dtor_00668E30
// @class FileProject
// @summary Destructor that clears a global pointer, destroys a sub-object at +0x84, destroys two std::string fields, destroys a 4-element array at +0x8, and calls base destructor.
// @field UnknownClass +0x0 uint32_t vftable
// @field UnknownClass +0x8 uint8_t[0x40] field_0x8
// @field UnknownClass +0x48 uint8_t[0x1c] field_0x48
// @field UnknownClass +0x64 uint8_t[0x1c] field_0x64
// @field UnknownClass +0x84 void* field_0x84


extern void __fastcall ext_00668DF0(void* self);
extern void __stdcall ext_006A6D5C(void* ptr, uint32_t size, int count, void* dtor);
extern void __fastcall ext_0065C660(void* self);

extern uint32_t mem_00B5947C;
extern void* mem_00924FF4;

void __fastcall fn_00668E30(void* self) {
    lift_field<uint32_t>(self, 0x0) = 0x00987A4Cu;
    mem_00B5947C = 0;

    void* obj = lift_field<void*>(self, 0x84);
    if (obj != nullptr) {
        using VdtorFn = void (__fastcall*)(void*, int, int);
        void** vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VdtorFn>(vtable[0])(obj, 0, 1);
    }

    using DtorFn = void (__fastcall*)(void*);
    reinterpret_cast<DtorFn>(mem_00924FF4)(static_cast<uint8_t*>(self) + 0x64);
    reinterpret_cast<DtorFn>(mem_00924FF4)(static_cast<uint8_t*>(self) + 0x48);

    ext_006A6D5C(static_cast<uint8_t*>(self) + 0x8, 0x10, 4, reinterpret_cast<void*>(&ext_00668DF0));
    ext_0065C660(self);
}
} // namespace lift_00668E30

// [0x006681D0] sub_006681D0 (147 bytes)
namespace lift_006681D0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new, MFC80!ord_762). Called with 0x3C.
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete, MFC80!ord_764).
extern void ext_006A5C5C(void* ptr);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (rethrow with null exception object).
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
// Known callee 0x006680F0: UnknownHolder::UnknownHolder(const UnknownHolder& src) (self = ecx, src = stack arg).
extern void* ext_006680F0(void* self, void* src);

// @name AllocHolderRecord
// @class _Tree
// @summary Allocates a 0x3C-byte record, stores three dwords and an UnknownHolder copy at +0x0C, plus a flag byte at +0x38; deletes and rethrows if the copy throws.
void* fn_006681D0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    void* obj = ext_006A5C62(0x3C);
    if (obj == nullptr) {
        return nullptr;
    }

    try {
        lift_field<uint32_t>(obj, 0x00) = a0;
        lift_field<uint32_t>(obj, 0x04) = a1;
        lift_field<uint32_t>(obj, 0x08) = a2;
        ext_006680F0(static_cast<uint8_t*>(obj) + 0x0C,
                     reinterpret_cast<void*>(static_cast<uintptr_t>(a3)));
        lift_field<uint8_t>(obj, 0x38) = static_cast<uint8_t>(a4);
        lift_field<uint8_t>(obj, 0x39) = 0;
    } catch (...) {
        ext_006A5C5C(obj);
        ext_006A6DD2(nullptr, nullptr);
    }

    return obj;
}
} // namespace lift_006681D0

// [0x0066A770] sub_0066A770 (163 bytes)
namespace lift_0066A770 {
// Known callee 0x006A6118: thunk_MFC80_ord_266 (IAT jump thunk forwarding to MFC80!ord_266.)
extern void ext_006A6118(void* p);
// Known callee 0x006A611E: thunk_MFC80_ord_265 (IAT jump thunk forwarding to MFC80!ord_265.)
extern void* ext_006A611E(uint32_t size);
extern const double mem_0092C510;  // .rdata double 2.0
extern const float mem_0092F678;   // .rdata u32 0x4F800000 (== 2^32 as float)

// @name Unknown (object type not identified; offsets +0x00 and +0x08 are accessed)::EnsureCapacityGrow
// @class Unknown (object type not identified; offsets +0x00 and +0x08 are accessed)
// @summary Ensures the owned char buffer holds at least minCapacity bytes: doubles capacity (default 0x80) until it exceeds the request, reallocates, copies the old NUL-terminated string and frees the old buffer.
// @field Unknown +0x00 char* field_0x00
// @field Unknown +0x08 uint32_t field_0x08
void fn_0066A770(void* self, uint32_t minCapacity) {
    uint32_t cap = lift_field<uint32_t>(self, 0x08);
    if (cap == 0) {
        cap = 0x80;
    }

    // Grow: while cap <= minCapacity (unsigned), cap = cap * 2.
    // The asm does this through x87 with a 2^32 bias for values with the sign bit set.
    if (cap <= minCapacity) {
        do {
            double d = static_cast<double>(static_cast<int32_t>(cap));
            if (static_cast<int32_t>(cap) < 0) {
                d += static_cast<double>(mem_0092F678);
            }
            cap = static_cast<uint32_t>(static_cast<int64_t>(d * mem_0092C510));
            lift_field<uint32_t>(self, 0x08) = cap;
        } while (cap <= minCapacity);
    }

    // Allocate the new buffer and terminate both ends.
    char* dst = static_cast<char*>(ext_006A611E(cap));
    char* const newBuf = dst;
    dst[0] = 0;
    dst[cap - 1] = 0;

    // Copy the old NUL-terminated string, byte by byte, including the terminator.
    char* old = lift_field<char*>(self, 0x00);
    const char* src = old;
    while ((*dst++ = *src++) != 0) {
    }

    // Release the old buffer and adopt the new one.
    ext_006A6118(old);
    lift_field<char*>(self, 0x00) = newBuf;
}
} // namespace lift_0066A770

// [0x00662FB0]
namespace lift_00662FB0 {
extern void* (__thiscall* mem_00924FE0)(void* self, const void* other);
extern void (__thiscall* mem_00924FF4)(void* self);

struct MsvcString28 {
    uint8_t data[28];
};

// @name constructThreeStringObject
// @summary Constructs an object with three std::string fields and a byte flag, then destroys the by-value string arguments.
// @field Unknown +0x00 MsvcString28 field_0x00
// @field Unknown +0x1C MsvcString28 field_0x1C
// @field Unknown +0x38 MsvcString28 field_0x38
// @field Unknown +0x54 uint8_t field_0x54
void* __thiscall sub_00662FB0(void* self, MsvcString28 arg0, MsvcString28 arg1, MsvcString28 arg2, uint8_t arg3) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    mem_00924FE0(base + 0x00, &arg0);
    mem_00924FE0(base + 0x1C, &arg1);
    mem_00924FE0(base + 0x38, &arg2);
    lift_field<uint8_t>(self, 0x54) = arg3;
    mem_00924FF4(&arg0);
    mem_00924FF4(&arg1);
    mem_00924FF4(&arg2);
    return self;
}
} // namespace lift_00662FB0

// [0x00662440] sub_00662440 (163 bytes)
namespace lift_00662440 {
// MSVC CRT / MSVCP80 imports, called through their IAT slots.
extern void* mem_00925354; // MSVCR80 type_info::_name_internal_method
extern void* mem_00924FE4; // MSVCP80 basic_string::basic_string(const char*)
extern void* mem_00924EAC; // MSVCP80 basic_string::size
extern void* mem_00924EC4; // MSVCP80 basic_string::npos (pointer to the static)
extern void* mem_00925120; // MSVCP80 basic_string::substr(size_t, size_t)
extern void* mem_00924FE0; // MSVCP80 basic_string::basic_string(const basic_string&)
extern void* mem_00924FF4; // MSVCP80 basic_string::~basic_string

// @name TypeInfo::nameWithoutClassPrefix
// @class TypeInfo
// @summary Copies the type_info name into *out, dropping the first 6 chars ("class ") when longer than 6.
void* fn_00662440(void* out, void* typeinfo) {
    using NameFn   = const char* (__thiscall*)(void* self, void* node);
    using CtorCStr = void (__thiscall*)(void* self, const char* s);
    using SizeFn   = size_t (__thiscall*)(void* self);
    using SubstrFn = void (__thiscall*)(void* self, void* sret, size_t off, size_t count);
    using CopyFn   = void (__thiscall*)(void* self, const void* src);
    using DtorFn   = void (__thiscall*)(void* self);

    // Local std::string (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char s[0x1C];

    size_t* npos_ptr = *reinterpret_cast<size_t**>(&mem_00924EC4);
    const size_t npos = *npos_ptr;

    const char* raw = (*reinterpret_cast<NameFn*>(&mem_00925354))(
        typeinfo, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5CE94)));
    (*reinterpret_cast<CtorCStr*>(&mem_00924FE4))(s, raw);

    const size_t len = (*reinterpret_cast<SizeFn*>(&mem_00924EAC))(s);
    if (len > 6) {
        (*reinterpret_cast<SubstrFn*>(&mem_00925120))(s, out, 6, npos);
    } else {
        (*reinterpret_cast<CopyFn*>(&mem_00924FE0))(out, s);
    }

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(s);
    return out;
}
} // namespace lift_00662440

// [0x0066A9D0] sub_0066A9D0 (49 bytes)
namespace lift_0066A9D0 {
// Known callee 0x0066A770: Unknown::EnsureCapacityGrow (Ensures the owned char buffer holds at least minCapacity bytes: doubles capacity (default 0x80) until it exceeds the request, reallocates, copies the old NUL-terminated string and frees the old buffer.)
extern void ext_0066A770(void* self, uint32_t minCapacity);

// @name String::appendChar_0066A9D0
// @class String
// @summary Appends one byte to the owned NUL-terminated char buffer (growing it first if needed) and re-terminates the string.
// @field Unknown +0x00 char* buffer
// @field Unknown +0x04 uint32_t length
// @field Unknown +0x08 uint32_t capacity
char* fn_0066A9D0(void* self, uint8_t ch) {
    uint32_t newLen = lift_field<uint32_t>(self, 0x04) + 1;
    if (newLen >= lift_field<uint32_t>(self, 0x08)) {
        ext_0066A770(self, newLen);
    }
    char* buf = lift_field<char*>(self, 0x00);
    buf[lift_field<uint32_t>(self, 0x04)] = static_cast<char>(ch);
    lift_field<uint32_t>(self, 0x04) = newLen;
    buf = lift_field<char*>(self, 0x00);
    buf[newLen] = '\0';
    return lift_field<char*>(self, 0x00);
}
} // namespace lift_0066A9D0

// [0x0066A980] sub_0066A980 (77 bytes)
namespace lift_0066A980 {
// Known callee 0x0066A770: Unknown::EnsureCapacityGrow (Ensures the owned char buffer holds at least minCapacity bytes: doubles capacity (default 0x80) until it exceeds the request, reallocates, copies the old NUL-terminated string and frees the old buffer.)
extern void ext_0066A770(void* self, uint32_t minCapacity);

// @name appendCString
// @summary Appends a NUL-terminated string to the owned char buffer, growing it via EnsureCapacityGrow when needed; returns the (possibly reallocated) buffer pointer.
// @field Unknown +0x00 char* buffer
// @field Unknown +0x04 uint32_t length
// @field Unknown +0x08 uint32_t capacity
char* fn_0066A980(void* self, const char* src) {
    uint32_t srcLen = 0;
    while (src[srcLen] != '\0') {
        ++srcLen;
    }

    uint32_t newLen = lift_field<uint32_t>(self, 0x04) + srcLen;
    if (newLen >= lift_field<uint32_t>(self, 0x08)) {
        ext_0066A770(self, newLen);
    }

    char* dst = lift_field<char*>(self, 0x00) + lift_field<uint32_t>(self, 0x04);
    for (uint32_t i = 0; i <= srcLen; ++i) {
        dst[i] = src[i];
    }

    lift_field<uint32_t>(self, 0x04) = newLen;
    return lift_field<char*>(self, 0x00);
}
} // namespace lift_0066A980

// [0x0066AA10] sub_0066AA10 (33 bytes)
namespace lift_0066AA10 {
// Known callee 0x0066A980: Unknown::appendCString (Appends a NUL-terminated string to the owned char buffer, growing it via EnsureCapacityGrow when needed; returns the (possibly reallocated) buffer pointer.)
extern char* ext_0066A980(void* self, const char* src);

// @name resetAndAppendCString
// @summary Resets the owned buffer to an empty string and length 0, then appends src via appendCString; returns self.
// @field Unknown +0x00 char* buffer
// @field Unknown +0x04 uint32_t length
void* fn_0066AA10(void* self, const char* src) {
    char* buffer = lift_field<char*>(self, 0x00);
    lift_field<uint32_t>(self, 0x04) = 0;
    buffer[0] = '\0';
    ext_0066A980(self, src);
    return self;
}
} // namespace lift_0066AA10

// [0x0066AA40] sub_0066AA40 (37 bytes)
namespace lift_0066AA40 {
// Known callee 0x0066A9D0: Unknown::appendChar_0066A9D0 (Appends one byte to the owned NUL-terminated char buffer (growing it first if needed) and re-terminates the string.)
extern void __thiscall ext_0066A9D0(void* self, uint8_t ch);

// @name CSMMotionIO::appendCharsUntilLength
// @class CSMMotionIO
// @summary Repeatedly appends ch to the owned string until the field at +0x04 reaches the requested length n.
// @field Unknown +0x04 int32_t field_0x04
void __thiscall fn_0066AA40(void* self, int32_t n, uint8_t ch) {
    while (lift_field<int32_t>(self, 0x04) < n) {
        ext_0066A9D0(self, ch);
    }
}
} // namespace lift_0066AA40

// [0x0066A8B0] sub_0066A8B0 (148 bytes)
namespace lift_0066A8B0 {
// Known callee 0x0066A770: Unknown::EnsureCapacityGrow (Ensures the owned char buffer holds at least minCapacity bytes: doubles capacity (default 0x80) until it exceeds the request, reallocates, copies the old NUL-terminated string and frees the old buffer.)
extern void ext_0066A770(void* self, uint32_t minCapacity);
extern void* mem_009252FC;          // IAT slot: MSVCR80!_vsnprintf
extern const uint64_t mem_0092A270; // .rdata double 1.0
extern const uint32_t mem_0092F678; // .rdata u32 0x4F800000 (2^32 as float)
extern const uint32_t mem_00924FE0; // .rdata u32 0x0062916E (metadata-only; not dereferenced in asm)

// @name appendFormat
// @summary printf-style append into the owned char buffer: vsnprintf at the current end; on failure (-1) grows the buffer via EnsureCapacityGrow with 2*capacity-1 and retries. Returns the buffer pointer.
// @field Unknown +0x00 char* buffer
// @field Unknown +0x04 uint32_t length
// @field Unknown +0x08 uint32_t capacity
char* fn_0066A8B0(void* self, const char* fmt, ...) {
    using VsnprintfFn = int(__cdecl*)(char*, size_t, const char*, va_list);
    const auto vsnprintf_fn = *reinterpret_cast<VsnprintfFn*>(&mem_009252FC);
    (void)&mem_00924FE0;

    lift_field<uint32_t>(self, 0x04) = 0;

    va_list ap;
    va_start(ap, fmt);
    for (;;) {
        const uint32_t len = lift_field<uint32_t>(self, 0x04);
        const uint32_t cap = lift_field<uint32_t>(self, 0x08);
        char* buf = lift_field<char*>(self, 0x00);

        // Each attempt gets a fresh copy of the argument list, matching the
        // original code which passes the same va pointer on every retry.
        va_list cp;
        va_copy(cp, ap);
        const int n = vsnprintf_fn(buf + len, static_cast<size_t>(cap - len - 1), fmt, cp);
        va_end(cp);

        if (n != -1) {
            lift_field<uint32_t>(self, 0x04) = len + static_cast<uint32_t>(n);
            break;
        }

        // Grow: minCapacity = (uint32)trunc(2.0 * (unsigned)cap - 1.0).
        // Signed cap < 0 is corrected by adding 2^32 (mem_0092F678) first.
        const int32_t capSigned = static_cast<int32_t>(cap);
        double capD = static_cast<double>(capSigned);
        if (capSigned < 0) {
            capD += static_cast<double>(std::bit_cast<float>(mem_0092F678));
        }
        const double doubled = capD + capD;
        const double adjusted = doubled - std::bit_cast<double>(mem_0092A270);
        const uint32_t minCapacity = static_cast<uint32_t>(static_cast<int64_t>(adjusted));
        ext_0066A770(self, minCapacity);
    }
    va_end(ap);

    return lift_field<char*>(self, 0x00);
}
} // namespace lift_0066A8B0

// [0x0066AA70]
namespace lift_0066AA70 {
// @name assignCString
// @summary Replaces the owned string with a copy of src: allocates strlen(src)+1 bytes, then resets and appends src; returns self.

void* ext_0066A720(void* self, DWORD count);
void* ext_0066AA10(void* self, const char* src);

void* fn_0066AA70(void* self, const char* src)
{
    DWORD count = static_cast<DWORD>(std::strlen(src) + 1);
    ext_0066A720(self, count);
    ext_0066AA10(self, src);
    return self;
}
} // namespace lift_0066AA70

// [0x0066A820] sub_0066A820 (132 bytes)
namespace lift_0066A820 {
// Known callee 0x0066A770: Unknown::EnsureCapacityGrow (Ensures the owned char buffer holds at least minCapacity bytes: doubles capacity (default 0x80) until it exceeds the request, reallocates, copies the old NUL-terminated string and frees the old buffer.)
void __thiscall ext_0066A770(void* self, uint32_t minCapacity);

// MSVCR80!_vsnprintf IAT slot (import; called through the slot pointer).
extern uint32_t mem_009252FC;
// .rdata double 1.0
extern const double mem_0092A270;
// .rdata u32 0x4F800000 (== 2^32 as float), used to correct a negative (unsigned) capacity.
extern const float mem_0092F678;

// @name appendFormat
// @summary printf-style append into the owned char buffer at its current length; grows the buffer and retries when vsnprintf reports truncation.
// @field Unknown +0x00 char* buffer
// @field Unknown +0x04 uint32_t length
// @field Unknown +0x08 uint32_t capacity
char* __cdecl fn_0066A820(void* self, const char* fmt, ...) {
    using VsnprintfFn = int(__cdecl*)(char*, size_t, const char*, va_list);
    const auto vsnprintf_iat =
        reinterpret_cast<VsnprintfFn>(static_cast<uintptr_t>(mem_009252FC));
    const double kOne = mem_0092A270;
    const float kTwoToThe32 = mem_0092F678;

    va_list args;
    va_start(args, fmt);

    char* result = nullptr;
    for (;;) {
        char* buf = lift_field<char*>(self, 0x00);
        const uint32_t len = lift_field<uint32_t>(self, 0x04);
        const uint32_t cap = lift_field<uint32_t>(self, 0x08);

        // Each attempt starts from the same argument position (the asm re-passes the same va_list).
        va_list attempt;
        va_copy(attempt, args);
        const int n = vsnprintf_iat(buf + len,
                                    static_cast<size_t>(cap - len - 1u),
                                    fmt,
                                    attempt);
        va_end(attempt);

        if (n != -1) {
            lift_field<uint32_t>(self, 0x04) += static_cast<uint32_t>(n);
            result = lift_field<char*>(self, 0x00);
            break;
        }

        // Truncated: request = 2 * capacity - 1 (capacity read as signed, corrected to unsigned via 2^32).
        double capD = static_cast<double>(static_cast<int32_t>(cap));
        if (static_cast<int32_t>(cap) < 0) {
            capD += static_cast<double>(kTwoToThe32);
        }
        const int64_t requestWide = static_cast<int64_t>(capD + capD - kOne);
        ext_0066A770(self, static_cast<uint32_t>(requestWide));
    }

    va_end(args);
    return result;
}
} // namespace lift_0066A820

// [0x006669B0] sub_006669B0 (167 bytes)
namespace lift_006669B0 {
// IAT slot (MSVCP80): std::basic_string<char> copy-constructor, __thiscall(this, const string& src).
extern uint32_t mem_00924FE0;

namespace {
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
} // namespace

// @name ResourceRegistry::CopyStringFieldsFrom_006669B0
// @class ResourceRegistry
// @summary Copy-constructs five std::string members from src, copies the byte at +0x70 and the trailing byte/dword at +0x90/+0x94, and returns self.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c std::string field_0x1c
// @field Unknown +0x38 std::string field_0x38
// @field Unknown +0x54 std::string field_0x54
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x74 std::string field_0x74
// @field Unknown +0x90 uint8_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
void* fn_006669B0(void* self, const void* src) {
    const auto copy_string = [](void* dst, const void* from) {
        reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(dst, from);
    };

    auto* dst = static_cast<uint8_t*>(self);
    const auto* from = static_cast<const uint8_t*>(src);

    copy_string(dst + 0x00, from + 0x00);
    copy_string(dst + 0x1c, from + 0x1c);
    copy_string(dst + 0x38, from + 0x38);
    copy_string(dst + 0x54, from + 0x54);

    lift_field<uint8_t>(dst, 0x70) = lift_field<uint8_t>(from, 0x70);
    copy_string(dst + 0x74, from + 0x74);

    lift_field<uint8_t>(dst, 0x90) = lift_field<uint8_t>(from, 0x90);
    lift_field<uint32_t>(dst, 0x94) = lift_field<uint32_t>(from, 0x94);

    return self;
}
} // namespace lift_006669B0

// [0x006652D0] sub_006652D0 (167 bytes)
namespace lift_006652D0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void __thiscall ext_0040ECB0(void* self, const void* value);
extern int mem_00925030;
extern int mem_00925034;
extern int mem_00925120;
extern int mem_00924FF4;

// @name SplitStringByDelimiters
// @summary Tokenizes the source std::string by a delimiter set and push_backs each non-empty token (substr) into the destination container.
extern void fn_006652D0(void* source, const void* delims, void* out) {
    using FindNotOfFn = uint32_t(__thiscall*)(void* self, const void* str, uint32_t pos);
    using FindOfFn    = uint32_t(__thiscall*)(void* self, const void* str, uint32_t pos);
    using SubstrFn    = void*(__thiscall*)(void* self, void* ret, uint32_t pos, uint32_t count);
    using DtorFn      = void(__thiscall*)(void* self);

    auto find_first_not_of = [&](uint32_t pos) {
        return (*reinterpret_cast<FindNotOfFn*>(&mem_00925030))(source, delims, pos);
    };
    auto find_first_of = [&](uint32_t pos) {
        return (*reinterpret_cast<FindOfFn*>(&mem_00925034))(source, delims, pos);
    };

    uint32_t start = find_first_not_of(0);
    uint32_t end = find_first_of(start);
    while (start < end) {
        alignas(4) unsigned char token[28];
        void* tmp = (*reinterpret_cast<SubstrFn*>(&mem_00925120))(source, token, start, end - start);
        ext_0040ECB0(out, tmp);
        (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(token);
        start = find_first_not_of(end);
        end = find_first_of(start);
    }
}
} // namespace lift_006652D0

// [0x00661D30] sub_00661D30 (170 bytes)
namespace lift_00661D30 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through as a noreturn-style handler).
extern int mem_00925134;

// @name HelperGraphic::invokeIndexedElement_00661D30
// @class HelperGraphic
// @summary Validates an index against one of two tables selected by this+0x0C. If this+0x0C matches the key in *(this+0x04)->+0x64, it dispatches virtual slot 1 on the indexed element of the table at (this+0x04)+0x14; otherwise it returns the address of the indexed 12-byte record in the table at (this+0x0C)+0x20. Invalid index or null table calls the invalid-parameter handler.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown_Sub04 +0x14 void* field_0x14
// @field Unknown_Sub04 +0x18 void* field_0x18
// @field Unknown_Sub04 +0x64 void* field_0x64
// @field Unknown_Sub08 +0x04 uint32_t field_0x04
// @field Unknown_Sub0C +0x20 void* field_0x20
// @field Unknown_Sub0C +0x24 void* field_0x24

static void invalidParameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

void* fn_00661D30(void* self, uint32_t index) {
    // Sub-object at this+0x04.
    unsigned char* p = static_cast<unsigned char*>(lift_field<void*>(self, 0x04));
    // First dword of the object pointed to by p+0x64 is the expected key.
    uint32_t expected = *static_cast<uint32_t*>(lift_field<void*>(p, 0x64));

    uintptr_t pAddr = reinterpret_cast<uintptr_t>(p);
    uintptr_t m08 = reinterpret_cast<uintptr_t>(lift_field<void*>(self, 0x08));
    if (m08 == 0 || m08 != pAddr + 0x60) {
        invalidParameter();
    }

    if (lift_field<uint32_t>(self, 0x0C) == expected) {
        // Table at p+0x10: begin at p+0x14, end at p+0x18, element stride 4.
        void** begin = lift_field<void**>(p, 0x14);
        uintptr_t endAddr = reinterpret_cast<uintptr_t>(lift_field<void*>(p, 0x18));
        uintptr_t beginAddr = reinterpret_cast<uintptr_t>(begin);
        bool ok = false;
        if (beginAddr != 0) {
            int32_t count = static_cast<int32_t>(static_cast<uint32_t>(endAddr - beginAddr)) >> 2;
            ok = index < static_cast<uint32_t>(count);
        }
        if (!ok) {
            invalidParameter();
        }

        void* elem = begin[index];
        // Virtual slot 1 on the element, called with the element as this.
        void** vtbl = *static_cast<void***>(elem);
        auto slot1 = reinterpret_cast<uintptr_t (__thiscall*)(void*)>(vtbl[1]);
        return reinterpret_cast<void*>(slot1(elem));
    }

    // Otherwise: table selected by this+0x0C (sub-object q).
    void* z = lift_field<void*>(self, 0x08);
    if (z == nullptr) {
        invalidParameter();
        return nullptr;
    }
    if (lift_field<uint32_t>(self, 0x0C) == lift_field<uint32_t>(z, 0x04)) {
        invalidParameter();
    }

    unsigned char* q = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x0C)));
    uintptr_t begin = reinterpret_cast<uintptr_t>(lift_field<void*>(q, 0x20));
    uintptr_t end = reinterpret_cast<uintptr_t>(lift_field<void*>(q, 0x24));
    bool ok = false;
    if (begin != 0) {
        // 12-byte records.
        int32_t count = static_cast<int32_t>(static_cast<uint32_t>(end - begin)) / 12;
        ok = index < static_cast<uint32_t>(count);
    }
    if (!ok) {
        invalidParameter();
    }
    return reinterpret_cast<void*>(begin + 12u * static_cast<uintptr_t>(index));
}
} // namespace lift_00661D30

// [0x006649D0] sub_006649D0 (173 bytes)
namespace lift_006649D0 {
// MSVCP80 std::string imports, called through their IAT slots.
extern int mem_0092502C;  // basic_string::find_first_not_of(const char*, size_t)
extern int mem_00924EC4;  // &std::string::npos (IAT slot holds pointer to npos)
extern int mem_00924EC8;  // basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;  // basic_string::substr(size_t, size_t) (sret)
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string()
extern int mem_00924EA8;  // basic_string::clear()

// Literal character set (rdata at 0x009879D0) used for trimming.
extern const char mem_009879D0[];

// @name std::string trim (trimStringInPlace_006649D0)
// @summary Trims leading/trailing characters found in the literal set at 0x009879D0 from a std::string in place; clears it if no characters remain.
void fn_006649D0(void* self) {
    using FindFn   = size_t (__thiscall*)(void* str, const char* chars, size_t pos);
    using SubstrFn = void (__thiscall*)(void* str, void* sret, size_t pos, size_t count);
    using AssignFn = void* (__thiscall*)(void* str, void* other);
    using DtorFn   = void (__thiscall*)(void* str);
    using ClearFn  = void (__thiscall*)(void* str);

    auto find_first_not_of = reinterpret_cast<FindFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092502C)));
    auto find_last_not_of  = reinterpret_cast<FindFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EC8)));
    auto substr            = reinterpret_cast<SubstrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925120)));
    auto assign            = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
    auto dtor              = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    auto clear             = reinterpret_cast<ClearFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EA8)));

    // npos: the IAT slot holds the address of the npos global; dereference it.
    const uint32_t npos = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EC4)));
    const char* chars = reinterpret_cast<const char*>(&mem_009879D0);

    const size_t first = find_first_not_of(self, chars, 0);
    const size_t last  = find_last_not_of(self, chars, npos);

    if (first == npos) {
        clear(self);
        return;
    }

    // Temporary std::string (MSVC layout, 0x1C bytes) receiving substr(first, last - first + 1).
    alignas(4) unsigned char tmp[0x1C];
    substr(self, tmp, first, last - first + 1);
    assign(self, tmp);
    dtor(tmp);
}
} // namespace lift_006649D0

// [0x00664C60] sub_00664C60 (99 bytes)
namespace lift_00664C60 {
// Known callee 0x006649D0: std::string trim (trimStringInPlace_006649D0) (Trims leading/trailing characters found in the literal set at 0x009879D0 from a std::string in place; clears it if no characters remain.)
extern void ext_006649D0(void* self);
// MSVCP80 basic_string copy-constructor import slot (IAT). The copy itself is expressed
// below as std::string copy-construction; the slot is referenced only so the original
// import dependency stays visible to the differential harness.
extern int mem_00924FE0;

// @name trimmedStringCopy_00664C60
// @summary Copy-constructs a std::string from *src into *out, trims it in place, and returns out (sret-style).
void* fn_00664C60(void* out, const void* src) {
    (void)&mem_00924FE0;
    std::string* dst = new (out) std::string(*static_cast<const std::string*>(src));
    ext_006649D0(dst);
    return out;
}
} // namespace lift_00664C60

// [0x006664B0] sub_006664B0 (184 bytes)
namespace lift_006664B0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value);
extern int mem_00925134;
extern int mem_00924FF4;

// @name collectNodeStrings_006664B0
// @summary Zeroes the output string vector, then walks a circular list from the header at this+0x20 and appends each node's virtual string getter result (vtable slot 3) via ext_0040ECB0.
// @field Unknown +0x04 void* out_begin
// @field Unknown +0x08 void* out_end
// @field Unknown +0x0C void* out_capacity_end
// @field Unknown +0x20 void* listHeader
// @field ListNode +0x00 void* next
// @field ListNode +0x08 void* value
void* fn_006664B0(void* self, void* out) {
    // The original _invalid_parameter_noinfo (mem_00925134) guards are debug-iterator checks that can never fire here; reference the slot as metadata only.
    (void)&mem_00925134;

    // Output vector is reset to empty (begin/end/capacity; the +0x00 slot is left untouched).
    lift_field<void*>(out, 0x04) = nullptr;
    lift_field<void*>(out, 0x08) = nullptr;
    lift_field<void*>(out, 0x0C) = nullptr;

    // Circular list: header sentinel at this+0x20; iteration starts at header->next and stops when it returns to the header.
    uint8_t* header = lift_field<uint8_t*>(self, 0x20);
    uint8_t* node = *reinterpret_cast<uint8_t**>(header);

    while (node != header) {
        // Element object's vtable slot 3 (+0x0C) writes a std::string into the return buffer and returns its address.
        uint8_t* obj = lift_field<uint8_t*>(node, 0x08);
        alignas(8) uint8_t str[28];

        using StringGetter = void* (*)(void* self_obj, void* ret_buf);
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto getter = reinterpret_cast<StringGetter>(vtbl[3]);
        const void* value = getter(obj, str);

        ext_0040ECB0(out, value);

        // Destroy the temporary std::string via the MSVCP80 import slot.
        using StringDtor = void (*)(void*);
        reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4))(str);

        node = *reinterpret_cast<uint8_t**>(node);
    }

    return out;
}
} // namespace lift_006664B0

// [0x00664F50] sub_00664F50 (188 bytes)
namespace lift_00664F50 {
// Known callee 0x00664CD0: upperCopyRangeToPair (Builds a TextRange from (a3,a4) and the span length, stores it to out, then uppercase-copies [first,last) into dest; returns out.)
extern void* ext_00664CD0(void* out, const char* first, const char* last, uint32_t a3, uint32_t a4);
extern int mem_009250D0;
extern int mem_0092511C;
extern int mem_00925134;
extern int mem_00924E44;

// @name StringUpperFirstCharRange
// @class StdString
// @summary Takes begin()/end() of the string, advances a second begin iterator by one char when non-empty (with MSVC debug iterator checks), then passes the range to upperCopyRangeToPair; returns self.
// @field StdString +0x14 uint32_t capacity

namespace {

// MSVC 2005 _String_iterator layout as used here: {container pointer, char pointer}.
struct StrIter {
    uint32_t cont; // +0x00
    uint32_t ptr;  // +0x04
};

constexpr uint32_t kInvalidCont = 0xFFFFFFFEu;

using BeginEndFn = void* (__thiscall*)(void* self, StrIter* ret);
using MyPtrFn    = char* (__thiscall*)(void* self);
using InvalidFn  = void (__cdecl*)();

// Reads an IAT slot (the slot holds the imported function pointer).
template <typename FP>
inline FP slot_fn(const int& slot) {
    return reinterpret_cast<FP>(*reinterpret_cast<void* const*>(&slot));
}

} // namespace

void* fn_00664F50(void* self) {
    StrIter a{};
    StrIter b{};
    StrIter c{};

    const auto begin_fn = slot_fn<BeginEndFn>(mem_009250D0);
    const auto end_fn   = slot_fn<BeginEndFn>(mem_0092511C);
    const auto myptr_fn = slot_fn<MyPtrFn>(mem_00924E44);
    const auto invalid  = slot_fn<InvalidFn>(mem_00925134);

    begin_fn(self, &a);
    begin_fn(self, &b);
    end_fn(self, &c);

    // Container identity check on b against end iterator c.
    if (b.cont != kInvalidCont) {
        if (b.cont == 0 || b.cont != c.cont) {
            invalid();
        }
    }

    // If begin != end, validate and step the second iterator forward by one char.
    if (b.ptr != c.ptr) {
        if (b.cont != kInvalidCont) {
            if (b.cont == 0) {
                invalid();
            }
            char* data = myptr_fn(reinterpret_cast<void*>(static_cast<uintptr_t>(b.cont)));
            const uintptr_t capacity =
                *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(b.cont) + 0x14);
            const uint32_t limit = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(data) + capacity);
            if (!(b.ptr < limit)) {
                invalid();
            }
        }
        b.ptr += 1;
    }

    ext_00664CD0(&c,
                 reinterpret_cast<const char*>(static_cast<uintptr_t>(a.ptr)),
                 reinterpret_cast<const char*>(static_cast<uintptr_t>(b.ptr)),
                 a.cont,
                 a.ptr);

    return self;
}
} // namespace lift_00664F50

// [0x00662C30] sub_00662C30 (201 bytes)
namespace lift_00662C30 {
// MSVCP80 std::string member imports, read through their IAT slots.
extern int mem_008B2653; // SEH scope table (frame setup is compiler boilerplate)
extern int mem_00924FE8; // basic_string::basic_string()
extern int mem_00924EAC; // basic_string::size() const
extern int mem_00924FFC; // basic_string::operator[](size_type) const
extern int mem_00925120; // basic_string::substr(size_type, size_type) const
extern int mem_00924FDC; // basic_string::operator=(const basic_string&)
extern int mem_00924FF4; // basic_string::~basic_string()

namespace {

// sizeof(std::string) in this MSVC 8.0 build (see ThreeStringsCopyCtor at 0x00553F00).
constexpr size_t kStdStringSize = 0x1c;

using FnCtor = void(__thiscall*)(void* self);
using FnSize = uint32_t(__thiscall*)(const void* self);
using FnIndex = const char*(__thiscall*)(const void* self, uint32_t idx);
using FnSubstr = void*(__thiscall*)(const void* self, void* ret, uint32_t pos, uint32_t count);
using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
using FnDtor = void(__thiscall*)(void* self);

inline uint32_t str_size(const void* s) {
    return (*reinterpret_cast<FnSize*>(&mem_00924EAC))(s);
}

} // namespace

// @name StripTrailingBackslash
// @class EvolveEngine
// @summary Assigns src to out, dropping one trailing '\\' if present; returns out.
// @field std::string +0x14 uint32_t field_0x14
void* fn_00662C30(void* out, const void* src) {
    (void)&mem_008B2653; // SEH scope table reference only; no data access.

    (*reinterpret_cast<FnCtor*>(&mem_00924FE8))(out);

    if (lift_field<uint32_t>(src, 0x14) != 0) {
        uint32_t last = str_size(src) - 1;
        const char* c = (*reinterpret_cast<FnIndex*>(&mem_00924FFC))(src, last);
        if (*c == '\\') {
            unsigned char tmp[kStdStringSize];
            uint32_t count = str_size(src) - 1;
            void* piece = (*reinterpret_cast<FnSubstr*>(&mem_00925120))(src, tmp, 0, count);
            (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, piece);
            (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(tmp);
            return out;
        }
    }

    (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(out, src);
    return out;
}
} // namespace lift_00662C30

// [0x00663910]
namespace lift_00663910 {
extern void ext_006A6DD2(void);
extern const unsigned int mem_00925134;
extern const unsigned int mem_00925044;
extern const unsigned int mem_00925048;
extern const unsigned int mem_0092504C;

typedef void (__stdcall *InvalidParamFn)(void);
typedef void (__thiscall *ReserveFn)(void *self, unsigned int n);
typedef void *(__thiscall *AppendFn)(void *self, unsigned int n, char c);
typedef void (__thiscall *TidyFn)(void *self, int a, unsigned int b);

// @name StringBuilder::appendRange
// @class StringBuilder
// @summary Reserves space and appends each char of [first,last) to a std::string with debug-iterator checks.
void __stdcall sub_00663910(void *self, unsigned char *cont1, unsigned char *first, unsigned char *cont2, unsigned char *last)
{
    InvalidParamFn invalid = *(InvalidParamFn *)&mem_00925134;
    if (cont2 == 0 || cont2 != cont1) invalid();
    unsigned char *p = first;
    (*(ReserveFn *)&mem_00925044)(self, (unsigned int)(last - first));
    try {
    for (;;) {
        if (cont1 == 0 || cont1 != cont2) invalid();
        if (p == last) break;
        if (cont1 == 0) invalid();
        if (p >= *(unsigned char **)(cont1 + 8)) invalid();
        (*(AppendFn *)&mem_00925048)(self, 1, (char)*p);
        if (p >= *(unsigned char **)(cont1 + 8)) invalid();
        p++;
    }
    } catch (...) {
        (*(TidyFn *)&mem_0092504C)(self, 1, 0);
        ext_006A6DD2();
    }
}
} // namespace lift_00663910

// [0x00663F90]
namespace lift_00663F90 {
// Known callee 0x00663910: StringBuilder::appendRange (Reserves space and appends each char of [first,last) to a std::string with debug-iterator checks.)
// Original: ecx = std::string temp, five stack dwords pushed (callee pops 0x14 per the stack walk).
extern void ext_00663910(void* self, void* cont1, void* first, void* cont2, void* last);

// MSVCP80 IAT slots (thiscall imports), called through *reinterpret_cast<FP*>(&mem_X).
extern int mem_00925084;  // std::allocator<char> ctor
extern int mem_0092503C;  // std::_String_val ctor
extern int mem_00925038;  // std::string::replace(iter, iter, const string&)
extern int mem_0092504C;  // std::string::_Tidy(bool, size_t)
extern int mem_00924FF4;  // std::string dtor

using AllocCtorFn  = void (__thiscall*)(void* self);
using ValCtorFn    = void (__thiscall*)(void* self);
using TidyFn       = void (__thiscall*)(void* self, bool built, uint32_t newsize);
using DtorFn       = void (__thiscall*)(void* self);
using ReplaceFn    = void* (__thiscall*)(void* self, void* first_cont, void* first_ptr,
                                         void* last_cont, void* last_ptr, const void* right);

// @name StringBuilder-based string replace (sub_00663F90)
// @class <none>
// @summary Builds a temporary std::string from a char range via ext_00663910, replaces the target string (this) with it, destroys the temporary, and returns this. Callee-cleans 9 stack dwords (ret 0x24).
void* __thiscall fn_00663F90(void* self, void* a1, void* a2, void* a3, void* a4,
                             void* a5, void* a6, void* a7, void* a8, void* a9) {
    (void)a8;
    (void)a9;

    // Temporary std::string, MSVC 8 layout (0x1C bytes), treated as opaque storage.
    alignas(8) unsigned char str[0x1C];

    reinterpret_cast<AllocCtorFn>(*reinterpret_cast<uintptr_t*>(&mem_00925084))(str);
    reinterpret_cast<ValCtorFn>(*reinterpret_cast<uintptr_t*>(&mem_0092503C))(str);
    reinterpret_cast<TidyFn>(*reinterpret_cast<uintptr_t*>(&mem_0092504C))(str, false, 0);

    // appendRange over [a4..a7] (cont1, first, cont2, last), appending into the temp.
    ext_00663910(str, a4, a5, a6, a7);

    // Replace self's string contents with the temp, using the iterator words from a1..a3.
    reinterpret_cast<ReplaceFn>(*reinterpret_cast<uintptr_t*>(&mem_00925038))(
        self, a3, a2, a1, a1, str);

    reinterpret_cast<DtorFn>(*reinterpret_cast<uintptr_t*>(&mem_00924FF4))(str);

    return self;
}
} // namespace lift_00663F90

// [0x00660B40] sub_00660B40 (207 bytes)
namespace lift_00660B40 {
// Known callee 0x00665570: Unknown::copyStringRangeAndCount (cdecl, 3 stack args; return value unused here)
extern void ext_00665570(DWORD a1, void* a2, void* a3);

// IAT slot for MSVCP80 std::string::basic_string(const basic_string&)
extern void (*mem_00924FE0)(void* self, const void* src);
// IAT slot for MSVCP80 std::string::basic_string(const char*)
extern void (*mem_00924FE4)(void* self, const char* s);
// IAT slot for MSVCP80 std::string::~basic_string()
extern void (*mem_00924FF4)(void* self);
// Read-only string literal pushed by the original code
extern const char mem_0092AB70[];
// Global dword read into two fields of the object
extern DWORD mem_00B599BC;

// @name SymbolResolver::initStringRecord
// @class SymbolResolver
// @summary Copy-constructs a std::string member from a1, zeroes the begin/end/cap block at +0x1C, stores the remaining params and a global, then runs copyStringRangeAndCount on a temporary string; returns self.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1C DWORD field_0x1C
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x24 DWORD field_0x24
// @field Unknown +0x28 DWORD field_0x28
// @field Unknown +0x2C DWORD field_0x2C
// @field Unknown +0x30 DWORD field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 DWORD field_0x38
// @field Unknown +0x3C BYTE field_0x3C
// @field Unknown +0x40 DWORD field_0x40
// @field Unknown +0x44 DWORD field_0x44
// @field Unknown +0x48 DWORD field_0x48
// @field Unknown +0x4C DWORD field_0x4C
// @field Unknown +0x50 DWORD field_0x50
// @field Unknown +0x54 DWORD field_0x54
// @field Unknown +0x58 DWORD field_0x58
void* fn_00660B40(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    // Member string at +0x00 is copy-constructed from *a1.
    mem_00924FE0(self, reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)));

    lift_field<DWORD>(self, 0x20) = 0;
    lift_field<DWORD>(self, 0x24) = 0;
    lift_field<DWORD>(self, 0x28) = 0;

    lift_field<DWORD>(self, 0x30) = a4;
    lift_field<DWORD>(self, 0x34) = a3;
    lift_field<DWORD>(self, 0x38) = a2;
    lift_field<BYTE>(self, 0x3C) = static_cast<BYTE>(a5);
    lift_field<DWORD>(self, 0x2C) = 0;
    lift_field<DWORD>(self, 0x40) = 0;
    lift_field<DWORD>(self, 0x44) = mem_00B599BC;
    lift_field<DWORD>(self, 0x48) = 0;
    lift_field<DWORD>(self, 0x4C) = mem_00B599BC;
    lift_field<DWORD>(self, 0x50) = 0;
    lift_field<DWORD>(self, 0x54) = 0;
    lift_field<DWORD>(self, 0x58) = a1;

    // Temporary std::string built from a literal, passed to the range helper, then destroyed.
    alignas(4) BYTE tmp[0x1C];
    mem_00924FE4(tmp, mem_0092AB70);
    ext_00665570(a1, tmp, static_cast<BYTE*>(self) + 0x1C);
    mem_00924FF4(tmp);

    return self;
}
} // namespace lift_00660B40

// [0x00664040] sub_00664040 (87 bytes)
namespace lift_00664040 {
// Known callee 0x00663F90: StringBuilder-based string replace (sub_00663F90) (Builds a temporary std::string from a char range via ext_00663910, replaces the target string (this) with it, destroys the temporary, and returns this. Callee-cleans 9 stack dwords (ret 0x24).)
// The original pushes nine dwords: begin.first, begin.second, end.first, end.second, arg1, arg2, arg3, arg4, arg3.
extern void* ext_00663F90(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                              uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
// MSVCP80 IAT slots for std::string::end() / begin() (thiscall, hidden return buffer, returned in eax).
extern int mem_0092511C;
extern int mem_009250D0;

// @name StringReplaceFromOwnRange
// @class <none>
// @summary Reads the [begin, end) bounds of the std::string at self and forwards them, with five stack args, to the string-replace helper 0x00663F90; returns its result.
// @field <none> (self is only accessed through the MSVC begin()/end() member calls, not at fixed offsets)
void* fn_00664040(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4,
                  uint32_t arg5) {
    (void)arg5;
    using IterFn = void* (__thiscall*)(void* self, void* out_iter);
    IterFn begin_fn = *reinterpret_cast<IterFn*>(&mem_009250D0);
    IterFn end_fn   = *reinterpret_cast<IterFn*>(&mem_0092511C);

    uint32_t end_iter[2] = {};
    uint32_t begin_iter[2] = {};

    // The original calls end() first, then begin(); both return a pointer to their out buffer.
    void* re = end_fn(self, end_iter);
    const uint32_t end_first = lift_field<uint32_t>(re, 0);
    const uint32_t end_second = lift_field<uint32_t>(re, 4);

    void* rb = begin_fn(self, begin_iter);
    const uint32_t begin_first = lift_field<uint32_t>(rb, 0);
    const uint32_t begin_second = lift_field<uint32_t>(rb, 4);

    // Argument order mirrors the original push sequence exactly (arg3 is passed twice, as in the asm).
    return ext_00663F90(self,
                        begin_first,
                        begin_second,
                        end_first,
                        end_second,
                        arg1,
                        arg2,
                        arg3,
                        arg4,
                        arg3);
}
} // namespace lift_00664040

// [0x00669E80] sub_00669E80 (211 bytes)
namespace lift_00669E80 {
extern const double mem_00999B40; // 6.0
extern const double mem_009357C0; // 1.5
extern const double mem_00987B20; // 2/3 (stored as 0.6666666865348816)

// @name HueToRgbChannel
// @summary HSL hue-to-channel helper: wraps t into [0,1), then returns p, q, or a linear ramp between them.
extern float __stdcall fn_00669E80(float p, float q, float t) {
    // Wrap t into [0,1). NaN passes through unchanged (ordered compares are false).
    if (t <= 0.0f) {
        t = t + 1.0f;
    }
    if (t >= 1.0f) {
        t = t - 1.0f;
    }

    const double x = static_cast<double>(t);
    const double a = static_cast<double>(p);
    const double b = static_cast<double>(q);
    const double six = mem_00999B40;
    const double one_point_five = mem_009357C0;
    const double two_thirds = mem_00987B20;

    // t < 1/6: p + (q - p) * 6 * t
    if (six * x <= 1.0) {
        return static_cast<float>(a + ((b - a) * six) * x);
    }
    // t < 1/2: q
    if (2.0 * x <= 1.0) {
        return static_cast<float>(b);
    }
    // t < 2/3: p + (q - p) * 6 * (2/3 - t)
    if (one_point_five * x <= 1.0) {
        return static_cast<float>(a + (two_thirds - x) * (six * (b - a)));
    }
    // t >= 2/3: p
    return static_cast<float>(a);
}
} // namespace lift_00669E80

// [0x00666040] sub_00666040 (216 bytes)
namespace lift_00666040 {
// Known callee 0x006658B0: fn_006658B0 (dword at +0x24 nonzero test) (Returns 1 if the dword at this+0x24 is nonzero, otherwise 0 (thiscall, this in ECX).)
extern std::uint32_t ext_006658B0(void* self);
// Known callee 0x00665990: StdList::erase (Removes a node from a doubly-linked list and returns an iterator to the next node.)
extern void* ext_00665990(void* self, void* ret_iter, void* cont, void* node);
// Known callee 0x00435CC0: AllocTriple (Allocates a 12-byte block and fills it with two dwords and the dword that a3 points to; returns the block or null.)
extern void* ext_00435CC0(DWORD a1, DWORD a2, const DWORD* a3);
// Known callee 0x006658F0: sub_006658F0 (Auto-lifted identical-shape clone of 0x0049D050 (BoundedAddToField08).)
extern void ext_006658F0(void* self, std::uint32_t n);
// Known callee 0x00665CA0: Unknown::DrainFront_00665CA0 (While index at +0x8 is not -1 and count at +0x18 exceeds it, unlinks the front list node, frees it, releases its value via virtual slot 0, then tail-calls ReleaseElements_00665B80.)
extern void ext_00665CA0(void* self);
// .rdata IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134;

namespace {

inline std::uintptr_t ld32(const void* base, std::ptrdiff_t off) {
    return lift_field<std::uint32_t>(base, off);
}

inline void st32(void* base, std::ptrdiff_t off, std::uintptr_t v) {
    lift_field<std::uint32_t>(base, off) = static_cast<std::uint32_t>(v);
}

inline void* as_ptr(std::uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

[[noreturn]] void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
    std::abort();
}

} // namespace

// @name relinkFrontNode_00666040
// @summary Pops the front node of the list at this+0x1c, releases its value, allocates a 12-byte record linked into this+0x14, and tears down via DrainFront.
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x20 void* field_0x20
void fn_00666040(void* self) {
    if (ext_006658B0(self) == 0) {
        return;
    }

    // List object lives at this+0x1c; its sentinel head pointer is at list+4 (this+0x20).
    void* const list = static_cast<char*>(self) + 0x1c;
    const std::uintptr_t head = ld32(list, 4);
    const std::uintptr_t node = ld32(as_ptr(head), 4);
    if (node == head) {
        invalid_parameter_noinfo();
    }

    // Value stored in the front node at +0x8.
    const std::uintptr_t value = ld32(as_ptr(node), 8);

    // Erase the front node from the list; return-iterator is discarded.
    std::uint32_t iter_out[4] = {};
    ext_00665990(list, iter_out, list, as_ptr(node));

    // Two virtual calls on the value object (vtable slots 1 and 4).
    const std::uintptr_t vtbl = ld32(as_ptr(value), 0);
    reinterpret_cast<void (*)(void*)>(ld32(as_ptr(vtbl), 4))(as_ptr(value));
    reinterpret_cast<void (*)(void*)>(ld32(as_ptr(vtbl), 0x10))(as_ptr(value));

    // Allocate a record from the object at this+0x14, using its head pointer.
    const std::uintptr_t c = ld32(self, 0x14);
    const std::uintptr_t c_head = ld32(as_ptr(c), 4);
    DWORD value_dw = static_cast<DWORD>(value);
    void* const block = ext_00435CC0(static_cast<DWORD>(c), static_cast<DWORD>(c_head), &value_dw);

    void* const pool = static_cast<char*>(self) + 0x10;
    ext_006658F0(pool, 1);

    st32(as_ptr(c), 4, reinterpret_cast<std::uintptr_t>(block));
    const std::uintptr_t block_link = ld32(block, 4);
    st32(as_ptr(block_link), 0, reinterpret_cast<std::uintptr_t>(block));

    ext_00665CA0(self);
}
} // namespace lift_00666040

// [0x006679D0] sub_006679D0 (222 bytes)
namespace lift_006679D0 {
// Known callee 0x00666CC0: sub_00666CC0 (Auto-lifted identical-shape clone of 0x0049ABC0 (Unknown::getByteAt09OfPtr12C).)
extern uint8_t ext_00666CC0(void* self);
// Known callee 0x004442E0: TreeIterator::operator++ (Advance a tree iterator to its in-order successor (sentinel-aware, invalid-param checks on misuse).)
extern void __thiscall ext_004442E0(void* self);
// Known callee 0x00667030: advanceCursorSkipFlagged (Advances the cursor at self+0x04 past nodes whose byte at +0x39 is set, using the +0x04 and +0x08 links; calls the invalid-parameter handler when self+0x00 is null or the cursor node is flagged on entry.)
extern void ext_00667030(void* self);
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot 0x00925134.
extern void (*mem_00925134)(void);

namespace {

// Guest (32-bit VA) <-> host pointer helpers. Guest pointers are stored as uint32_t.
inline void* to_host(uint32_t va) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(va));
}
inline uint32_t to_guest(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name VMCActionApp::hasMatchInNestedTrees_006679D0
// @class VMCActionApp
// @summary Walks the outer tree (header self+0x0C, sentinel *(self+0x10)); for each outer node walks its inner tree (header node+0x2C, sentinel *(node+0x30)) and returns 1 on the first element with ext_00666CC0(element = inner_node+0x28) nonzero, else 0.
// @field Unknown +0x10 uint32_t sentinelPtr
uint8_t __thiscall fn_006679D0(void* self) {
    // Outer iterator {header, node}, laid out as the asm keeps it on the stack.
    uint32_t outer[2];
    outer[0] = to_guest(self) + 0x0C;                               // esi = self+0x0C
    uint32_t head = lift_field<uint32_t>(self, 0x10);               // ebx = [self+0x10] (sentinel)
    outer[1] = lift_field<uint32_t>(to_host(head), 0);              // edi = [sentinel] (first node)

    for (;;) {
        // Re-read the sentinel each pass, as the asm does at 0x6679F5.
        head = lift_field<uint32_t>(self, 0x10);
        if (outer[1] == head) {
            return 0;                                               // 0x667AA4: xor al,al
        }
        if (outer[0] == 0 || outer[0] != to_guest(self) + 0x0C) {
            mem_00925134();                                         // invalid-param guard (never taken here)
        }

        // Inner iterator for the current outer node.
        const uint32_t node = outer[1];
        uint32_t inner[2];
        inner[0] = node + 0x2C;                                     // esi = node+0x2C
        inner[1] = lift_field<uint32_t>(to_host(lift_field<uint32_t>(to_host(node), 0x30)), 0);

        for (;;) {
            // Re-read the inner sentinel each pass, as the asm does at 0x667A39.
            const uint32_t innerSentinel = lift_field<uint32_t>(to_host(node), 0x30);
            if (inner[1] == innerSentinel) {
                break;                                              // 0x667A80: advance outer
            }
            if (inner[0] == 0 || inner[0] != node + 0x2C) {
                mem_00925134();                                     // invalid-param guard (never taken here)
            }

            // Element test: ext_00666CC0(inner_node + 0x28).
            if (ext_00666CC0(to_host(inner[1] + 0x28))) {
                return 1;                                           // 0x667A9A: mov al,1
            }

            ext_004442E0(inner);                                    // TreeIterator::operator++
        }

        ext_00667030(outer);                                        // advance outer cursor past flagged nodes
    }
}
} // namespace lift_006679D0

// [0x006632B0]
namespace lift_006632B0 {
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern uint32_t mem_00924270;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924ED0;
extern uint32_t mem_0092426C;
extern uint32_t mem_00925058;
extern uint32_t mem_0092500C;
extern uint32_t mem_00924268;
extern uint32_t mem_009241E0;

// @name readFileToString
// @summary Open a file, read its entire contents into a std::string, or throw a StringExceptionWithMember on failure.
void fn_006632B0(const char* path, void* out_str) {
    using CreateFileA_t = void*(__stdcall*)(const char*, uint32_t, uint32_t, void*, uint32_t, uint32_t, void*);
    using GetFileSize_t = uint32_t(__stdcall*)(void*, uint32_t*);
    using ReadFile_t = int(__stdcall*)(void*, void*, uint32_t, uint32_t*, void*);
    using CloseHandle_t = int(__stdcall*)(void*);
    using str_ctor_t = void*(__thiscall*)(void*, const char*);
    using str_append_t = void*(__thiscall*)(void*, const char*);
    using str_resize_t = void(__thiscall*)(void*, uint32_t);
    using str_index_t = char*(__thiscall*)(void*, uint32_t);

    void* handle = reinterpret_cast<CreateFileA_t>(mem_00924270)(
        path, 0x80000000u, 1u, nullptr, 3u, 0x08000000u, nullptr);

    if (handle == reinterpret_cast<void*>(static_cast<intptr_t>(-1))) {
        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(msg, reinterpret_cast<const char*>(0x0095975C));
        reinterpret_cast<str_append_t>(mem_00924ED0)(msg, path);
        reinterpret_cast<str_append_t>(mem_00924ED0)(msg, reinterpret_cast<const char*>(0x009877E8));

        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x009570DCu;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009F8908));
        return;
    }

    uint32_t file_size = reinterpret_cast<GetFileSize_t>(mem_0092426C)(handle, nullptr);
    reinterpret_cast<str_resize_t>(mem_00925058)(out_str, file_size);
    char* buf = reinterpret_cast<str_index_t>(mem_0092500C)(out_str, 0);

    uint32_t bytes_read = 0;
    reinterpret_cast<ReadFile_t>(mem_00924268)(handle, buf, file_size, &bytes_read, nullptr);
    reinterpret_cast<CloseHandle_t>(mem_009241E0)(handle);
}
} // namespace lift_006632B0

// [0x00661740]
namespace lift_00661740 {
extern uint32_t mem_00B599BC;
void* __thiscall ext_00661710(void* self, void* out, uint32_t key);
void* __thiscall ext_0041CF50(void* self, void* other);
void* __thiscall ext_006616C0(void* self);
void* __cdecl ext_00675660(void* out, void* sub, void* arg1_plus_10, uint32_t zero);
void* __thiscall ext_00679030(void* self);

// @name Properties::PropertyManager::IteratorCallBack::queryOrFallback
// @class Properties::PropertyManager::IteratorCallBack
// @summary Initializes arg0, conditionally queries field_0x4c via ext_00661710, and falls back to subobject7 lookup via ext_00675660.
// @field Arg1 +0x4c uint32_t field_0x4c
// @field Arg1 +0x10 uint8_t field_0x10
void* __thiscall fn_00661740(void* self, void* arg0, void* arg1) {
    struct LocalPair {
        uint32_t f0;
        void* f4;
    };

    lift_field<uint32_t>(arg0, 0x0) = 0;
    lift_field<uint32_t>(arg0, 0x4) = mem_00B599BC;

    uint32_t key = lift_field<uint32_t>(arg1, 0x4c);
    if (key != 0x384) {
        LocalPair local_obj{};
        void* res = ext_00661710(self, &local_obj, key);
        ext_0041CF50(arg0, res);

        if (local_obj.f4 != nullptr) {
            using ReleaseFn = void(__thiscall*)(void*, void*);
            void** vtable = *reinterpret_cast<void***>(local_obj.f4);
            reinterpret_cast<ReleaseFn>(vtable[0x78 / sizeof(void*)])(local_obj.f4, &local_obj.f0);
        }
    }

    uint32_t tag = lift_field<uint32_t>(arg0, 0x4);
    if (tag == 0 || tag == mem_00B599BC) {
        void* sub = ext_006616C0(self);
        if (sub != nullptr) {
            LocalPair local_obj{};
            void* res = ext_00675660(&local_obj, sub, static_cast<char*>(arg1) + 0x10, 0);
            void* val = ext_00679030(res);
            ext_0041CF50(arg0, val);

            if (local_obj.f4 != nullptr) {
                using ReleaseFn = void(__thiscall*)(void*, void*);
                void** vtable = *reinterpret_cast<void***>(local_obj.f4);
                reinterpret_cast<ReleaseFn>(vtable[0x78 / sizeof(void*)])(local_obj.f4, &local_obj.f0);
            }
        }
    }

    return arg0;
}
} // namespace lift_00661740

// [0x00666570]
namespace lift_00666570 {
// @name MultiTrackView::CompositeEventTrack::insertEventNode
// @class MultiTrackView::CompositeEventTrack
// @summary Inserts a node into the list at +0x2c, updates +0x38 unique vector and +0x0c max, and checks dynamic_cast/type.
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x0c int32_t field_0x0c
// @field Self +0x2c uint8_t field_0x2c
// @field Self +0x30 void* field_0x30
// @field Self +0x38 uint8_t field_0x38

extern void* __thiscall ext_00435CC0(void* self, uint32_t a1, uint32_t a2, const uint32_t* a3);
extern void __thiscall ext_006658F0(void* self, uint32_t n);
extern void __thiscall ext_005A6300(void* self, const uint32_t* target);
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfdelta, void* srctype, void* targettype, int32_t isreference);
extern uint32_t __thiscall ext_006AD970(void* self);

extern uint8_t mem_00A9FB9C;
extern uint8_t mem_00A32C98;
extern void (*mem_00925134)(void);

void __thiscall fn_00666570(void* self, void* node) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* head = *reinterpret_cast<uint8_t**>(s + 0x30);
    uint32_t prev = *reinterpret_cast<uint32_t*>(head + 0x4);
    uint32_t node_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));

    void* new_node = ext_00435CC0(s + 0x2c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)), prev, &node_val);
    ext_006658F0(s + 0x2c, 1);

    *reinterpret_cast<uint32_t*>(head + 0x4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(new_node));
    uint8_t* nb = static_cast<uint8_t*>(new_node);
    uint32_t* nb_prev = *reinterpret_cast<uint32_t**>(nb + 0x4);
    *nb_prev = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(new_node));

    uint8_t* n = static_cast<uint8_t*>(node);
    uint32_t val = *reinterpret_cast<uint32_t*>(n + 0x8);
    if (val != 0) {
        ext_005A6300(s + 0x38, &val);
    }

    int32_t c = *reinterpret_cast<int32_t*>(n + 0xc);
    int32_t cur = *reinterpret_cast<int32_t*>(s + 0xc);
    if (c >= cur) {
        *reinterpret_cast<int32_t*>(s + 0xc) = c;
    }

    void* casted = ext_006A6E9E(node, 0, &mem_00A32C98, &mem_00A9FB9C, 0);
    if (casted != nullptr) {
        uint8_t* c_ptr = static_cast<uint8_t*>(casted);
        uint32_t* it = *reinterpret_cast<uint32_t**>(c_ptr + 0x3c);
        uint32_t* end = *reinterpret_cast<uint32_t**>(c_ptr + 0x40);
        if (it > end) {
            mem_00925134();
        }
        for (; it != end; ++it) {
            ext_005A6300(s + 0x38, it);
        }
    }

    uint32_t res = ext_006AD970(node);
    if (res == 2) {
        *reinterpret_cast<uint32_t*>(s + 0x4) = 2;
    }
}
} // namespace lift_00666570

// [0x00661F70]
namespace lift_00661F70 {
extern void* mem_00925134;
extern void __thiscall ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);

// @name SeekListIteratorAndNotify
// @summary Advances or rewinds a checked list iterator to match a target int32 key, sets dirty flag, and dispatches notification
// @field Self +0x00 uint8_t dirtyFlag
// @field Self +0x04 void* owner
// @field Self +0x08 void* container
// @field Self +0x0c void* nodePtr
// @field Self +0x38 uint8_t notifier
void __thiscall fn_00661F70(void* self, int32_t targetKey) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto check_deref = [&]() {
        void* cont = lift_field<void*>(self, 0x08);
        if (!cont) {
            invalid_param();
            cont = lift_field<void*>(self, 0x08);
        }
        void* node = lift_field<void*>(self, 0x0c);
        if (node == lift_field<void*>(cont, 0x04)) {
            invalid_param();
        }
    };

    check_deref();
    void* cur = lift_field<void*>(self, 0x0c);
    if (targetKey > lift_field<int32_t>(cur, 0x08)) {
        void* owner = lift_field<void*>(self, 0x04);
        void* head = lift_field<void*>(owner, 0x64);
        void* expectedCont = static_cast<uint8_t*>(owner) + 0x60;
        void* lastNode = lift_field<void*>(head, 0x04);
        if (lastNode == head) {
            invalid_param();
        }

        while (true) {
            void* cont = lift_field<void*>(self, 0x08);
            if (!cont || cont != expectedCont) {
                invalid_param();
            }
            if (lift_field<void*>(self, 0x0c) == lastNode) {
                break;
            }
            check_deref();
            if (targetKey <= lift_field<int32_t>(lift_field<void*>(self, 0x0c), 0x08)) {
                break;
            }
            check_deref();
            void* next = lift_field<void*>(lift_field<void*>(self, 0x0c), 0x00);
            lift_field<void*>(self, 0x0c) = next;
        }
    } else {
        while (true) {
            void* owner = lift_field<void*>(self, 0x04);
            void* head = lift_field<void*>(owner, 0x64);
            void* firstNode = lift_field<void*>(head, 0x00);
            void* cont = lift_field<void*>(self, 0x08);
            void* expectedCont = static_cast<uint8_t*>(owner) + 0x60;
            if (!cont || cont != expectedCont) {
                invalid_param();
            }
            if (lift_field<void*>(self, 0x0c) == firstNode) {
                break;
            }
            check_deref();
            if (targetKey >= lift_field<int32_t>(lift_field<void*>(self, 0x0c), 0x08)) {
                break;
            }
            cont = lift_field<void*>(self, 0x08);
            if (!cont) {
                invalid_param();
            }
            void* prev = lift_field<void*>(lift_field<void*>(self, 0x0c), 0x04);
            lift_field<void*>(self, 0x0c) = prev;
            if (prev == lift_field<void*>(lift_field<void*>(self, 0x08), 0x04)) {
                invalid_param();
            }
        }
    }

    lift_field<uint8_t>(self, 0x00) = 1;
    ext_00466BA0(static_cast<uint8_t*>(self) + 0x38, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0);
}
} // namespace lift_00661F70

// [0x00666210]
namespace lift_00666210 {
extern void __thiscall ext_00665BD0(void* self, const uint32_t* arg);
extern void __thiscall ext_00665CA0(void* self);
extern void* __thiscall ext_00435CC0(void* self, void* a1, void* a2, const uint32_t* a3);
extern void __thiscall ext_006658F0(void* self, uint32_t n);
extern uint8_t mem_00925134[];

// @name PushOrReplace_00666210
// @summary Inserts or replaces an element in the internal list based on mode at +0x0C, then drains the front via DrainFront_00665CA0.
// @field Unknown +0x0C uint32_t mode
// @field Unknown +0x10 void* list_head_container
// @field Unknown +0x14 void* list_head
// @field Unknown +0x18 uint32_t count
void __thiscall fn_00666210(void* self, uint32_t arg) {
    uint32_t mode = lift_field<uint32_t>(self, 0x0C);
    if (mode == 0 || mode == 1) {
        void* head = lift_field<void*>(self, 0x14);
        void* prev = lift_field<void*>(head, 0x04);
        void* list_obj = static_cast<char*>(self) + 0x10;
        void* node = ext_00435CC0(list_obj, head, prev, &arg);
        ext_006658F0(list_obj, 1);
        lift_field<void*>(head, 0x04) = node;
        void* node_prev = lift_field<void*>(node, 0x04);
        lift_field<void*>(node_prev, 0x00) = node;
        if (mode == 1) {
            lift_field<uint32_t>(self, 0x0C) = 2;
        }
    } else if (mode == 2) {
        if (lift_field<uint32_t>(self, 0x18) == 0) {
            ext_00665BD0(static_cast<char*>(self) + 0x10, &arg);
        } else {
            using InvalidParamFn = void(__cdecl*)();
            auto invalid_param = *reinterpret_cast<InvalidParamFn*>(mem_00925134);

            void* head = lift_field<void*>(self, 0x14);
            void* node = lift_field<void*>(head, 0x04);
            if (node == head) {
                invalid_param();
            }
            if (node == lift_field<void*>(self, 0x14)) {
                invalid_param();
            }
            void* elem = lift_field<void*>(node, 0x08);
            if (elem != nullptr) {
                using VSlot0Fn = void(__thiscall*)(void*, int);
                VSlot0Fn vfn = (*reinterpret_cast<VSlot0Fn**>(elem))[0];
                vfn(elem, 1);
            }

            head = lift_field<void*>(self, 0x14);
            node = lift_field<void*>(head, 0x04);
            if (node == head) {
                invalid_param();
            }
            if (node == lift_field<void*>(self, 0x14)) {
                invalid_param();
            }
            lift_field<uint32_t>(node, 0x08) = arg;
        }
    }
    ext_00665CA0(self);
}
} // namespace lift_00666210

// [0x006620A0]
namespace lift_006620A0 {
extern void __thiscall ext_00661F70(void* self, int32_t targetKey);
extern void (__cdecl *mem_00925134)();

// @name SeekListIteratorToLastAndNotify
// @summary Seeks a checked list iterator to the last element's key and dispatches notification if non-empty
// @field Self +0x04 void* container
// @field Container +0x64 void* listHead
// @field Container +0x68 uint32_t listSize
// @field ListNode +0x04 void* prev
// @field ListNode +0x08 int32_t key
void __thiscall fn_006620A0(void* self) {
    void* container = lift_field<void*>(self, 0x04);
    if (lift_field<uint32_t>(container, 0x68) == 0) {
        return;
    }

    void* head = lift_field<void*>(container, 0x64);
    void* lastNode = lift_field<void*>(head, 0x04);
    if (lastNode == head) {
        mem_00925134();
    }
    if (lastNode == lift_field<void*>(container, 0x64)) {
        mem_00925134();
    }

    int32_t key = lift_field<int32_t>(lastNode, 0x08);
    ext_00661F70(self, key);
}
} // namespace lift_006620A0

// [0x00662210]
namespace lift_00662210 {
extern void* mem_00925134;
extern void __thiscall ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
extern void __thiscall ext_00661F70(void* self, int32_t targetKey);

// @name StepBackListIteratorOrWrap
// @class RuntimeEngine::TickFrameBufferForPlaybackTicker
// @summary Rewinds a checked list iterator if not at begin and key exceeds threshold, or seeks to wrap target if looping is enabled
// @field Self +0x00 uint8_t dirty
// @field Self +0x04 void* owner
// @field Self +0x08 void* list_container
// @field Self +0x0C void* current_node
// @field Self +0x38 uint8_t dispatcher
// @field Owner +0x60 uint8_t list_head_container
// @field Owner +0x64 void* list_sentinel
// @field Owner +0x12C uint8_t loop_enabled
// @field Owner +0x130 int32_t min_key
// @field Owner +0x134 int32_t wrap_target_key
bool __thiscall fn_00662210(void* self) {
    using InvalidParamFn = void (__cdecl*)();
    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);

    uint8_t* owner = lift_field<uint8_t*>(self, 0x04);
    void* sentinel = lift_field<void*>(owner, 0x64);
    void* list_container = owner + 0x60;
    void* begin_node = *reinterpret_cast<void**>(sentinel);

    void* iter_container = lift_field<void*>(self, 0x08);
    if (iter_container == nullptr || iter_container != list_container) {
        invalid_param();
    }

    if (lift_field<void*>(self, 0x0C) != begin_node) {
        if (lift_field<void*>(self, 0x08) == nullptr) {
            invalid_param();
        }
        void* container = lift_field<void*>(self, 0x08);
        void* node = lift_field<void*>(self, 0x0C);
        if (node == lift_field<void*>(container, 0x04)) {
            invalid_param();
        }

        int32_t key = lift_field<int32_t>(node, 0x08);
        if (key > lift_field<int32_t>(owner, 0x130)) {
            if (lift_field<void*>(self, 0x08) == nullptr) {
                invalid_param();
            }
            void* prev_node = lift_field<void*>(lift_field<void*>(self, 0x0C), 0x04);
            void* cur_container = lift_field<void*>(self, 0x08);
            lift_field<void*>(self, 0x0C) = prev_node;
            if (prev_node == lift_field<void*>(cur_container, 0x04)) {
                invalid_param();
            }
            lift_field<uint8_t>(self, 0x00) = 1;
            ext_00466BA0(static_cast<uint8_t*>(self) + 0x38, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0);
            return true;
        }
    }

    if (lift_field<uint8_t>(owner, 0x12C) != 0) {
        int32_t target_key = lift_field<int32_t>(owner, 0x134);
        ext_00661F70(self, target_key);
        return true;
    }

    return false;
}
} // namespace lift_00662210

// [0x00662310]
namespace lift_00662310 {
// @name ListIterator::ListIterator
// @class ListIterator
// @summary Constructs a list iterator object, initializes subobjects, and optionally seeks to a key from an iterator argument
// @field ListIterator +0x00 uint8_t field_0x00
// @field ListIterator +0x04 void* field_0x04
// @field ListIterator +0x08 void* field_0x08
// @field ListIterator +0x0c void* field_0x0c
// @field ListIterator +0x10 void* field_0x10
// @field ListIterator +0x18 uint32_t field_0x18
// @field ListIterator +0x1c uint32_t field_0x1c
// @field ListIterator +0x20 uint32_t field_0x20
// @field ListIterator +0x28 uint32_t field_0x28
// @field ListIterator +0x2c uint32_t field_0x2c
// @field ListIterator +0x30 uint32_t field_0x30
// @field ListIterator +0x34 uint32_t field_0x34
// @field ListIterator +0x38 void* field_0x38
// @field ListIterator +0x40 uint32_t field_0x40
// @field ListIterator +0x44 uint32_t field_0x44
// @field ListIterator +0x48 uint32_t field_0x48
// @field ListIterator +0x50 uint32_t field_0x50
// @field ListIterator +0x54 uint32_t field_0x54
// @field ListIterator +0x58 uint32_t field_0x58
// @field ListIterator +0x5c uint32_t field_0x5c


extern void (__cdecl *mem_00925134)(void);
extern void __thiscall ext_00661F70(void* self, int32_t targetKey);

void* __thiscall fn_00662310(void* self, void* arg1, void* arg2) {
    lift_field<uint8_t>(self, 0x00) = 1;
    lift_field<void*>(self, 0x04) = arg1;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0c) = nullptr;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uintptr_t>(self, 0x10) = 0x94436c;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uintptr_t>(self, 0x38) = 0x944380;
    lift_field<uint32_t>(self, 0x50) = 0;
    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5c) = 0;

    void* obj = lift_field<void*>(self, 0x04);
    if (arg2 == nullptr) {
        lift_field<void*>(self, 0x08) = lift_field<void*>(obj, 0x74);
        lift_field<void*>(self, 0x0c) = lift_field<void*>(obj, 0x78);
    } else {
        void* headPtr = lift_field<void*>(obj, 0x64);
        lift_field<void*>(self, 0x08) = static_cast<uint8_t*>(obj) + 0x60;
        lift_field<void*>(self, 0x0c) = lift_field<void*>(headPtr, 0x00);
        if (lift_field<uint32_t>(obj, 0x68) != 0) {
            if (lift_field<void*>(arg2, 0x00) == nullptr) {
                mem_00925134();
            }
            void* cont = lift_field<void*>(arg2, 0x00);
            void* node = lift_field<void*>(arg2, 0x04);
            if (node == lift_field<void*>(cont, 0x04)) {
                mem_00925134();
            }
            void* iterNode = lift_field<void*>(arg2, 0x04);
            int32_t targetKey = lift_field<int32_t>(iterNode, 0x08);
            if (targetKey != 0) {
                ext_00661F70(self, targetKey);
            }
        }
    }

    return self;
}
} // namespace lift_00662310

// [0x00662140] sub_00662140 (207 bytes)
namespace lift_00662140 {
void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);
void ext_00661F70(void* self, int32_t targetKey);
extern uint32_t mem_00925134;

// @name RuntimeEngine::TickFrameBufferForPlaybackTicker::advanceCursorWithinBoundsOrWrap
// @class RuntimeEngine::TickFrameBufferForPlaybackTicker
// @summary Advances the checked list cursor and dispatches if within the upper bound; otherwise seeks to the wrap target when looping is enabled.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x38 uint8_t field_0x38
bool fn_00662140(void* self) {
    auto invalid_parameter = [] {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto ptr = [](uint32_t v) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    if (lift_field<uint32_t>(self, 0x8) == 0) {
        invalid_parameter();
    }
    void* hdr = ptr(lift_field<uint32_t>(self, 0x8));
    if (lift_field<uint32_t>(self, 0xC) == lift_field<uint32_t>(hdr, 0x4)) {
        invalid_parameter();
    }

    uint32_t obj_val = lift_field<uint32_t>(self, 0x4);
    void* obj = ptr(obj_val);
    uint32_t ref_val = lift_field<uint32_t>(obj, 0x64);
    void* ref = ptr(ref_val);
    uint32_t ref_head = lift_field<uint32_t>(ref, 0x4);
    if (ref_head == ref_val) {
        invalid_parameter();
    }
    if (ref_head == lift_field<uint32_t>(obj, 0x64)) {
        invalid_parameter();
    }

    uint32_t cursor_end = lift_field<uint32_t>(self, 0xC) + 8;
    uint32_t ref_end = ref_head + 8;
    if (cursor_end != ref_end) {
        if (lift_field<uint32_t>(self, 0x8) == 0) {
            invalid_parameter();
        }
        hdr = ptr(lift_field<uint32_t>(self, 0x8));
        if (lift_field<uint32_t>(self, 0xC) == lift_field<uint32_t>(hdr, 0x4)) {
            invalid_parameter();
        }

        uint32_t cursor = lift_field<uint32_t>(self, 0xC);
        int32_t key = lift_field<int32_t>(ptr(cursor), 0x8);
        int32_t upper_bound = lift_field<int32_t>(obj, 0x134);
        if (key < upper_bound) {
            uint32_t next = lift_field<uint32_t>(ptr(cursor), 0);
            lift_field<uint32_t>(self, 0xC) = next;
            lift_field<uint8_t>(self, 0x0) = 1;
            ext_00466BA0(static_cast<uint8_t*>(self) + 0x38,
                         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0);
            return true;
        }
    }

    if (lift_field<uint8_t>(obj, 0x12C) != 0) {
        int32_t target_key = lift_field<int32_t>(obj, 0x130);
        ext_00661F70(self, target_key);
        return true;
    }

    return false;
}
} // namespace lift_00662140

// [0x00664680] sub_00664680 (277 bytes)
namespace lift_00664680 {
// IAT slot for MSVCP80 std::basic_string<char>::clear()
extern int mem_00924EA8;
// IAT slot for MSVCP80 std::basic_string<char>::find_first_not_of(const string&, size_t)
extern int mem_00925030;
// IAT slot holding the address of std::basic_string<char>::npos
extern int mem_00924EC4;
// IAT slot for MSVCP80 std::basic_string<char>::find_last_of(const string&, size_t)
extern int mem_009250F8;
// IAT slot for MSVCP80 std::basic_string<char>::substr(size_t, size_t)
extern int mem_00925120;
// IAT slot for MSVCP80 std::basic_string<char>::operator=(const string&)
extern int mem_00924FDC;
// IAT slot for MSVCP80 std::basic_string<char>::~basic_string()
extern int mem_00924FF4;

namespace {

// sizeof(std::string) in the MSVCP80 x86 layout used by endorphin.exe.
constexpr size_t kStdStringSize = 0x1C;

using ClearFn = void(__thiscall*)(void* self);
using DtorFn = void(__thiscall*)(void* self);
using FindFn = uint32_t(__thiscall*)(const void* self, const void* needle, uint32_t pos);
using SubstrFn = void*(__thiscall*)(const void* self, void* ret, uint32_t pos, uint32_t n);
using AssignFn = void*(__thiscall*)(void* self, const void* src);

template <typename F>
F memberFromSlot(int slotValue) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(static_cast<uint32_t>(slotValue)));
}

uint32_t loadNpos() {
    const auto nposPtr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EC4));
    return *reinterpret_cast<const uint32_t*>(nposPtr);
}

// Temporary std::string in a raw buffer, destroyed when the scope exits.
struct StrTemp {
    alignas(8) uint8_t buf[kStdStringSize];
    ~StrTemp() { memberFromSlot<DtorFn>(mem_00924FF4)(buf); }
};

}  // namespace

// @name splitOnLastDelimiter
// @summary Skips leading delimiters in src, copies the text up to the last delimiter into dstA (or the remainder if none), and copies the text after that delimiter into dstB (cleared first).
void fn_00664680(const void* src, const void* delims, void* dstA, void* dstB) {
    (void)&mem_00924FF4;  // metadata: temporaries' dtor slot (used via StrTemp)
    memberFromSlot<ClearFn>(mem_00924EA8)(dstB);

    const uint32_t npos = loadNpos();
    const auto findFirstNotOf = memberFromSlot<FindFn>(mem_00925030);
    const auto findLastOf = memberFromSlot<FindFn>(mem_009250F8);
    const auto substr = memberFromSlot<SubstrFn>(mem_00925120);
    const auto assign = memberFromSlot<AssignFn>(mem_00924FDC);

    const uint32_t first = findFirstNotOf(src, delims, 0);
    const uint32_t last = findLastOf(src, delims, npos);

    if (last == npos) {
        StrTemp tail;
        substr(src, tail.buf, first, npos);
        (void)assign(dstA, tail.buf);
        return;
    }

    {
        StrTemp head;
        substr(src, head.buf, first, last);
        (void)assign(dstA, head.buf);
    }

    const uint32_t next = findFirstNotOf(src, delims, last);
    if (next == npos) {
        return;
    }

    StrTemp rest;
    substr(src, rest.buf, next, npos);
    (void)assign(dstB, rest.buf);
}
} // namespace lift_00664680

// [0x00664560]
namespace lift_00664560 {
// IAT slot for MSVCP80 std::basic_string<char>::clear()
extern int mem_00924EA8;
// IAT slot for MSVCP80 std::basic_string<char>::find_first_not_of(const string&, size_t)
extern int mem_00925030;
// IAT slot for MSVCP80 std::basic_string<char>::find_first_of(const string&, size_t)
extern int mem_00925034;
// IAT slot holding the address of std::basic_string<char>::npos
extern int mem_00924EC4;
// IAT slot for MSVCP80 std::basic_string<char>::substr(size_t, size_t)
extern int mem_00925120;
// IAT slot for MSVCP80 std::basic_string<char>::operator=(const string&)
extern int mem_00924FDC;
// IAT slot for MSVCP80 std::basic_string<char>::~basic_string()
extern int mem_00924FF4;

namespace {

// sizeof(std::string) in the MSVCP80 x86 layout used by endorphin.exe.
constexpr size_t kStdStringSize = 0x1C;

using ClearFn = void(__thiscall*)(void* self);
using DtorFn = void(__thiscall*)(void* self);
using FindFn = uint32_t(__thiscall*)(const void* self, const void* needle, uint32_t pos);
using SubstrFn = void*(__thiscall*)(const void* self, void* ret, uint32_t pos, uint32_t n);
using AssignFn = void*(__thiscall*)(void* self, const void* src);

template <typename F>
F memberFromSlot(int slotValue) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(static_cast<uint32_t>(slotValue)));
}

uint32_t loadNpos() {
    const auto nposPtr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EC4));
    return *reinterpret_cast<const uint32_t*>(nposPtr);
}

// Temporary std::string in a raw buffer, destroyed when the scope exits.
struct StrTemp {
    alignas(8) uint8_t buf[kStdStringSize];
    ~StrTemp() { memberFromSlot<DtorFn>(mem_00924FF4)(buf); }
};

}  // namespace

// @name splitOnFirstDelimiter
// @summary Skips leading delimiters in src, copies the text before the first delimiter into dstA (or the remainder if none), and copies the text after the following delimiter run into dstB (cleared first).
void fn_00664560(const void* src, const void* delims, void* dstA, void* dstB) {
    (void)&mem_00924FF4;  // metadata: temporaries' dtor slot (used via StrTemp)
    memberFromSlot<ClearFn>(mem_00924EA8)(dstB);

    const uint32_t npos = loadNpos();
    const auto findFirstNotOf = memberFromSlot<FindFn>(mem_00925030);
    const auto findFirstOf = memberFromSlot<FindFn>(mem_00925034);
    const auto substr = memberFromSlot<SubstrFn>(mem_00925120);
    const auto assign = memberFromSlot<AssignFn>(mem_00924FDC);

    const uint32_t first = findFirstNotOf(src, delims, 0);
    const uint32_t cut = findFirstOf(src, delims, 0);

    if (cut == npos) {
        StrTemp rest;
        substr(src, rest.buf, first, npos);
        assign(dstA, rest.buf);
        return;
    }

    {
        StrTemp head;
        substr(src, head.buf, first, cut);
        assign(dstA, head.buf);
    }

    const uint32_t after = findFirstNotOf(src, delims, cut);
    if (after == npos) {
        return;
    }

    StrTemp tail;
    substr(src, tail.buf, after, npos);
    assign(dstB, tail.buf);
}
} // namespace lift_00664560

// [0x006624F0] sub_006624F0 (281 bytes)
namespace lift_006624F0 {
extern int mem_00924EAC;
extern int mem_00924EC4;
extern int mem_00925120;
extern int mem_00924FC0;
extern int mem_00924FF4;
extern int mem_00925100;
extern int mem_00925050;

// @name StringSuffixStrip::trimSuffixAndKeepTail
// @class StringSuffixStrip
// @summary Strips a two-character suffix when the last two chars match a literal, then keeps only the text after the last delimiter.
// @field Unknown +0x00 std::string field_0x00
void fn_006624F0(void* self) {
    // Metadata-only references to the original .rdata/IAT slots (not real accesses).
    (void)&mem_00924EAC;
    (void)&mem_00924EC4;
    (void)&mem_00925120;
    (void)&mem_00924FC0;
    (void)&mem_00924FF4;
    (void)&mem_00925100;
    (void)&mem_00925050;

    std::string& s = *reinterpret_cast<std::string*>(self);

    bool ok = s.size() > 2 && s.substr(s.size() - 2) == "\r\n";
    if (ok) {
        s.erase(s.size() - 2);
    }

    size_t idx = s.find_last_of("\\/") + 1;
    s = s.substr(idx);
}
} // namespace lift_006624F0

// [0x00662610] sub_00662610 (51 bytes)
namespace lift_00662610 {
// Known callee 0x00662440: TypeInfo::nameWithoutClassPrefix (Copies the type_info name into *out, dropping the first 6 chars ("class ") when longer than 6.)
extern void* ext_00662440(void* out, void* typeinfo);
// Known callee 0x006624F0: StringSuffixStrip::trimSuffixAndKeepTail (Strips a two-character suffix when the last two chars match a literal, then keeps only the text after the last delimiter.)
extern void ext_006624F0(void* self);

// @name TypeInfo::nameThenStripSuffix
// @summary Fetches the type_info name into a 28-byte local string buffer, then runs suffix stripping on the first argument and returns it.
void* fn_00662610(void* a1, void* a2) {
    // 0x1C-byte stack buffer (std::string-sized) receiving the type_info name.
    alignas(4) unsigned char name_buf[0x1C];
    ext_00662440(name_buf, a2);
    ext_006624F0(a1);
    return a1;
}
} // namespace lift_00662610

// [0x0066AC90] sub_0066AC90 (115 bytes)
namespace lift_0066AC90 {
// Known callee 0x006624F0: StringSuffixStrip::trimSuffixAndKeepTail (Strips a two-character suffix when the last two chars match a literal, then keeps only the text after the last delimiter.)
// The by-value std::string (28 bytes, MSVC layout) lives on the stack at the second argument; this function copy-constructs a temporary from it, calls the trim helper on the first argument, then destroys the original argument.
struct StdStringValue {
    uint8_t raw[0x1C];
};
extern void ext_006624F0(void* self);

// MSVCP80 imports, read through their IAT slots (mem_00924FE0 / mem_00924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// @class StringSuffixStrip
// @summary Copy-constructs a temporary std::string from the by-value argument, calls trimSuffixAndKeepTail (0x006624F0) on the first argument, then destroys the by-value argument; cdecl, caller pops.
void fn_0066AC90(void* self, void* strArg) {
    using CopyCtorFn = void (__thiscall*)(void* thisPtr, const void* src);
    using DtorFn = void (__thiscall*)(void* thisPtr);

    alignas(4) StdStringValue temp{};
    auto copyCtor = reinterpret_cast<CopyCtorFn>(*reinterpret_cast<void**>(&mem_00924FE0));
    auto dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));

    copyCtor(&temp, strArg);
    ext_006624F0(self);

    dtor(strArg);
}
} // namespace lift_0066AC90

// [0x00662880] sub_00662880 (289 bytes)
namespace lift_00662880 {
extern int mem_00924EC4;  // slot holding pointer to std::string::npos
extern int mem_00924EC8;  // MSVCP80 basic_string::find_last_not_of(const char*, size_t)
extern int mem_00925120;  // MSVCP80 basic_string::substr(size_t, size_t)
extern int mem_00924FC4;  // MSVCP80 operator==(const string&, const string&)
extern int mem_009251E0;  // MSVCR80 _snprintf
extern int mem_00924ECC;  // MSVCP80 operator+(const string&, const char*)
extern int mem_00924FDC;  // MSVCP80 basic_string::operator=(const string&)
extern int mem_00924FF4;  // MSVCP80 basic_string::~basic_string
extern int mem_00925134;  // MSVCR80 _invalid_parameter_noinfo

// @name uniqueKeyInList
// @summary Strips trailing delimiter-run from key, then rewrites key as prefix+index (index counting up from 1) while an equal string is present in the list.
// @field Container +0x04 uint32_t field_0x04
// @field Container +0x08 uint32_t field_0x08
void fn_00662880(void* container, void* key) {
    // Opaque MSVC (VC8) std::string storage; only accessed via MSVCP80 member thunks.
    struct MsvcString {
        uint8_t raw[0x1C];
    };

    using FnFindLastNotOf = size_t(__thiscall*)(void* self, const char* s, size_t pos);
    using FnSubstr = void*(__thiscall*)(void* self, void* sret, size_t pos, size_t n);
    using FnEqual = bool(__cdecl*)(const void* a, const void* b);
    using FnAssign = void*(__thiscall*)(void* self, const void* rhs);
    using FnDtor = void(__thiscall*)(void* self);
    using FnConcat = void*(__cdecl*)(void* sret, const void* lhs, const char* rhs);
    using FnInvalidParam = void(__cdecl*)();
    using FnSnprintf = int(__cdecl*)(char* buf, size_t count, const char* fmt, ...);

    auto find_last_not_of = reinterpret_cast<FnFindLastNotOf>(&mem_00924EC8);
    auto substr = reinterpret_cast<FnSubstr>(&mem_00925120);
    auto equal = reinterpret_cast<FnEqual>(&mem_00924FC4);
    auto assign = reinterpret_cast<FnAssign>(&mem_00924FDC);
    auto dtor = reinterpret_cast<FnDtor>(&mem_00924FF4);
    auto concat = reinterpret_cast<FnConcat>(&mem_00924ECC);
    auto snprintf_fn = reinterpret_cast<FnSnprintf>(&mem_009251E0);
    auto invalid_param = reinterpret_cast<FnInvalidParam>(&mem_00925134);

    const char* delimiters = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092E3BCu));
    const char* index_fmt = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092E3B4u));

    // npos = *(size_t*)(*(uint32_t*)&mem_00924EC4)
    const uint32_t npos_ptr = *reinterpret_cast<const uint32_t*>(&mem_00924EC4);
    const size_t npos = *reinterpret_cast<const size_t*>(static_cast<uintptr_t>(npos_ptr));

    // Prefix = key.substr(0, key.find_last_not_of(delimiters, npos) + 1)
    const size_t last_kept = find_last_not_of(key, delimiters, npos);
    MsvcString prefix{};
    substr(key, &prefix, 0, last_kept + 1);

    // container: +0x04 = first element, +0x08 = one past last; elements are 0x1C-byte strings.
    uint32_t* list = static_cast<uint32_t*>(container);
    uint32_t index = 0;
    for (;;) {
        // Bounds guard from the original (begin must not be past end).
        if (list[1] > list[2]) {
            invalid_param();
        }
        const uint32_t end = list[2];
        uint32_t it = list[1];
        while (it != end) {
            void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(it));
            if (equal(elem, key)) {
                break;
            }
            it += 0x1C;
        }
        if (it == end) {
            break;
        }

        index += 1;
        char buf[30];
        snprintf_fn(buf, sizeof(buf), index_fmt, index);

        MsvcString tmp{};
        void* joined = concat(&tmp, &prefix, buf);
        assign(key, joined);
        dtor(&tmp);
    }

    dtor(&prefix);
}
} // namespace lift_00662880

// [0x00666670] sub_00666670 (292 bytes)
namespace lift_00666670 {
// Known callee 0x00666570: fn_00666570 (Inserts a node into the list at +0x2c, updates +0x38 unique vector and +0x0c max, and checks dynamic_cast/type.)
extern void ext_00666570(void* self, void* node);
// Known callee 0x00666210: fn_00666210 (Inserts or replaces an element in the internal list based on mode at +0x0C, then drains the front via DrainFront_00665CA0.)
extern void ext_00666210(void* self, uint32_t arg);

extern uint32_t ext_006AD190(void* self);
extern uint32_t ext_006AD970(void* self);
extern void ext_0053A700(void* self, uint32_t value);
extern void ext_00666120(void* self);
extern void ext_00665C20(void* self, void* field);
extern void* mem_00925134; // _invalid_parameter_noinfo IAT slot

static inline void* ptr_at(void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

// Reads vtable[slot] of obj (32-bit layout: vptr at +0, 4-byte slots).
static inline void* vslot(void* obj, uint32_t slot) {
    void* vtbl = ptr_at(obj, 0);
    return reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, static_cast<ptrdiff_t>(slot) * 4)));
}

static inline void vcall_void(void* obj, uint32_t slot) {
    reinterpret_cast<void (*)(void*)>(vslot(obj, slot))(obj);
}

// Scalar deleting destructor: vtable[0](this, 1).
static inline void vcall_delete(void* obj) {
    reinterpret_cast<void (*)(void*, int)>(vslot(obj, 0))(obj, 1);
}

// @name DispatchOrDrain_00666670
// @summary Dispatches through the delegate at +0x00 when set; otherwise drains/destroys the argument object based on its state.
// @field Unknown +0x00 void* field_0x00 (delegate object pointer)
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x14 void* field_0x14 (list head sentinel)
// @field Unknown +0x18 uintptr_t field_0x18
// @field Unknown +0x1c uint8_t field_0x1c (embedded subobject; address passed to ext_00665C20)
void __thiscall fn_00666670(void* self, void* arg) {
    void* inner = ptr_at(self, 0x00);
    if (inner != nullptr) {
        ext_00666570(inner, arg);
        void* p = ptr_at(self, 0x00);
        if (ext_006AD190(p) != 1) {
            return;
        }
        uint32_t v = ext_006AD970(arg);
        ext_0053A700(p, v);
        return;
    }

    if (lift_field<uint32_t>(self, 0x0c) == 2 && lift_field<uint32_t>(self, 0x18) != 0) {
        void* head = ptr_at(self, 0x14);
        void* first = ptr_at(head, 0x04);
        if (first == head) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
        void* val = ptr_at(first, 0x08);
        vcall_void(val, 2);
    }

    vcall_void(arg, 1);
    vcall_void(arg, 4);

    uint32_t r = ext_006AD970(arg);
    if (r == 0) {
        ext_00665C20(self, static_cast<uint8_t*>(self) + 0x1c);
        ext_00666210(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)));
        return;
    }
    if (r == 2) {
        ext_00666120(self);
    }
    vcall_delete(arg);
}
} // namespace lift_00666670

// [0x00662810] sub_00662810 (49 bytes)
namespace lift_00662810 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (looks up / allocates a child by name and returns it)
extern void* __thiscall ext_00640110(void* self, const void* arg);
// Known callee 0x00427550: ResetChildAndAssignName (clears owned objects, assigns C string name)
extern void __thiscall ext_00427550(void* self, const char* name);
// Import slot 0x00924FF0 holds a function pointer to std::string::c_str (MSVCP80).
extern int mem_00924FF0;

namespace {

using CStrFn = const char* (__thiscall*)(void* self);

} // namespace

// @name setChildNameFromStr_00662810
// @summary If the name object's +0x14 field is non-zero, find/create a child via ext_00640110 and assign the object's C string as its name via ext_00427550.
// @field Unknown +0x14 uint32_t field_0x14
void fn_00662810(void* self, const void* arg, void* name_obj) {
    if (lift_field<uint32_t>(name_obj, 0x14) == 0) {
        return;
    }

    void* child = ext_00640110(self, arg);

    auto c_str = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
    const char* name = c_str(name_obj);

    void* slot = child;
    ext_00427550(&slot, name);
}
} // namespace lift_00662810

// [0x0066A350] sub_0066A350 (160 bytes)
namespace lift_0066A350 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (thiscall: self=ecx, name on stack)
extern void* __thiscall ext_00640110(void* self, uint32_t name);
// Known callee 0x00640BC0: Unknown::setFloatValue (cdecl: node, float value)
extern void __cdecl ext_00640BC0(void* node, float value);
extern int mem_009366D4;
extern int mem_00958CD0;
extern int mem_00987B40;
extern int mem_00987B38;

// @name setRgbaChildren_0066A350
// @summary Reads four floats from self (+0x00,+0x04,+0x08,+0x0C) and sets them as float values of the child nodes named "r", "g", "b", and "opacity" found under target; returns target.
// @field Unknown +0x00 float r
// @field Unknown +0x04 float g
// @field Unknown +0x08 float b
// @field Unknown +0x0c float opacity
void* __thiscall fn_0066A350(void* self, void* target) {
    uint32_t nameR = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009366D4));
    uint32_t nameG = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00958CD0));
    uint32_t nameB = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00987B40));
    uint32_t nameO = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00987B38));

    float r = lift_field<float>(self, 0x00);
    ext_00640BC0(ext_00640110(target, nameR), r);

    float g = lift_field<float>(self, 0x04);
    ext_00640BC0(ext_00640110(target, nameG), g);

    float b = lift_field<float>(self, 0x08);
    ext_00640BC0(ext_00640110(target, nameB), b);

    float o = lift_field<float>(self, 0x0c);
    ext_00640BC0(ext_00640110(target, nameO), o);

    return target;
}
} // namespace lift_0066A350

// [0x00668B60]
namespace lift_00668B60 {
// Known callee 0x00472730: Tree::lowerBound (walks to first node whose key is not less than the argument; head sentinel if none).
extern void* ext_00472730(void* self, const void* key);
// Known callee 0x00667140: AllocAndInitRecord clone; allocates and returns a fresh tree head sentinel.
extern void* ext_00667140(void* self);
// Known callee 0x00668090: Unknown::Unknown (string-named tree holder constructor).
extern void* ext_00668090(void* self, const void* name, const void* treeSrc);
// Known callee 0x00668880: TreeMap::insertHint clone; inserts via hint, writes TreeIterator to ret.
extern void* ext_00668880(void* self, void* ret, void* whereContainer, void* whereNode, const void* val);
// Known callee 0x00668000: destructor-like cleanup of the string-named tree holder.
extern void ext_00668000(void* self);
// Known callee 0x00667C70: _Tree::erase(first, last) with hidden out iterator.
extern void ext_00667C70(void* self, void* first, void* last, void* out);
// Known callee 0x006A5C5C: IAT jump thunk to MFC80!ord_764 (frees the detached head node).
extern void ext_006A5C5C(void* p);
// Import slot for MSVCP80 std::operator<(const basic_string&, const basic_string&) (called via [0x924EF4]).
extern int mem_00924EF4;
// CRT _invalid_parameter_noinfo slot (null/end guards in the original; metadata-only reference).
extern int mem_00925134;

namespace {

using StringLessFn = bool (*)(const void* lhs, const void* rhs);

// Calls the imported std::string operator< through its IAT slot.
inline bool string_less(const void* lhs, const void* rhs) {
    auto fn = reinterpret_cast<StringLessFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));
    return fn(lhs, rhs);
}

} // namespace

// @name Tree::findOrInsertKey_00668B60
// @class Tree
// @summary Looks up a string key in the std::map-style tree; if absent (or the key sorts before the found node), builds a temporary string-named holder, inserts it via hint, then returns a pointer to the node's mapped value (+0x28).
// @field Tree +0x04 void* head
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x28 void* mapped_value
void* fn_00668B60(void* self, const void* key) {
    (void)&mem_00925134;  // original's null/end guards call _invalid_parameter_noinfo; omitted as CRT boilerplate
    auto* tree = static_cast<unsigned char*>(self);
    void* node = ext_00472730(self, key);
    void* head = lift_field<void*>(tree, 0x04);

    if (node == head || string_less(key, static_cast<unsigned char*>(node) + 0x0C)) {
        // Frame scratch: holder at +0x20 (vptr, tree slot, head, zero), pair/temp at +0x30 and +0x38.
        alignas(8) unsigned char holder[0x10] = {};
        alignas(8) unsigned char tmp[0x08] = {};
        alignas(8) unsigned char pair[0x10] = {};

        // Allocate the holder's tree head, then stamp its sentinel links (head->left/right/parent, color).
        void* head_node = ext_00667140(holder + 0x04);
        *reinterpret_cast<void**>(holder + 0x08) = head_node;
        auto* hn = static_cast<unsigned char*>(head_node);
        hn[0xC1] = 1;
        *reinterpret_cast<void**>(hn + 0x04) = head_node;
        *reinterpret_cast<void**>(hn + 0x00) = head_node;
        *reinterpret_cast<void**>(hn + 0x08) = head_node;
        *reinterpret_cast<uint32_t*>(holder + 0x0C) = 0;

        void* built = ext_00668090(pair, holder, key);
        void* iter_out[2] = {};
        void* res = ext_00668880(self, iter_out, self, node, built);
        (void)res;
        tree = static_cast<unsigned char*>(iter_out[0]);
        node = iter_out[1];

        ext_00668000(holder);
        void* detached = *reinterpret_cast<void**>(holder + 0x08);
        void* range_slot = nullptr;
        *reinterpret_cast<uint32_t*>(holder + 0x00) = 0x987a3c;
        ext_00667C70(holder, *reinterpret_cast<void**>(detached), &range_slot, holder);
        ext_006A5C5C(detached);
        *reinterpret_cast<void**>(holder + 0x08) = nullptr;
        *reinterpret_cast<void**>(holder + 0x0C) = nullptr;
    }

    return static_cast<unsigned char*>(node) + 0x28;
}
} // namespace lift_00668B60

// [0x00669140] sub_00669140 (63 bytes)
namespace lift_00669140 {
// Known callee 0x00668F50: lookupIndexedEntryCached (__thiscall; self + index*16 + 8 map lookup, fallback singleton lookup).
extern void* __thiscall ext_00668F50(void* self, uint32_t index, const void* key, void* owner);
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (__thiscall; ECX = exception object, two stack args; callee pops 8).
extern void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException).
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo);
// ThrowInfo descriptor pushed as the second argument of the throw.
extern uint8_t mem_009D3748[];

// @name LookupIndexedEntryOrThrow_00669140
// @class VMCActionDoc
// @summary Returns ext_00668F50(self, index, key, owner) if non-null; otherwise builds a local exception object via ext_0041FF30(exc, key, owner) and throws it through ext_006A6DD2.
void* __thiscall fn_00669140(void* self, uint32_t index, const void* key, void* owner)
{
    void* r = ext_00668F50(self, index, key, owner);
    if (r != nullptr) {
        return r;
    }

    uint8_t exc[0x44];
    ext_0041FF30(exc, key, owner);
    ext_006A6DD2(exc, mem_009D3748);
    return nullptr;
}
} // namespace lift_00669140

// [0x00669180] sub_00669180 (136 bytes)
namespace lift_00669180 {
extern void* ext_00669140(void* self, uint32_t index, const void* key, void* owner);
// MSVCP80 import slots (IAT entries holding the real function pointers).
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FE0; // std::string::basic_string(const std::string&)
extern int mem_00924FF4; // std::string::~basic_string()

// @name copyIndexed3EntryString_00669180
// @summary Builds a temporary std::string from literal 0x00928B5D, looks up index 3 via ext_00669140(self, 3, &tmp, owner), copy-constructs out from the result's +0x74 string, destroys the temporary, and returns out.

namespace {

using StrCtorCStr = void* (*)(void* self, const char* s);
using StrCtorCopy = void* (*)(void* self, const void* src);
using StrDtor     = void (*)(void* self);

// Resolve an IAT slot (address of a mem_ symbol) to the function pointer it holds.
inline void* iat_slot(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

} // namespace

// @ 0x00669180: __thiscall (self in ecx), 2 stack args (out, owner), callee-cleans (ret 8).
// Fields of self are not dereferenced directly; the +0x74 access is on the
// object returned by ext_00669140, so no @field lines are emitted for Unknown.
void* fn_00669180(void* self, void* out, void* owner) {
    // Temporary std::string (MSVC 8 layout, 0x1C bytes) built from literal at 0x00928B5D.
    alignas(8) uint8_t tmp[0x1C] = {};
    reinterpret_cast<StrCtorCStr>(iat_slot(&mem_00924FE4))(
        tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00928B5Du)));

    // Index-3 lookup; result is a pointer to an object whose +0x74 holds a std::string.
    void* r = ext_00669140(self, 3u, tmp, owner);

    // Copy-construct the output string from r+0x74.
    reinterpret_cast<StrCtorCopy>(iat_slot(&mem_00924FE0))(
        out, static_cast<uint8_t*>(r) + 0x74);

    // Destroy temporary.
    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(tmp);

    return out;
}
} // namespace lift_00669180

// [0x00662D00] sub_00662D00 (323 bytes)
namespace lift_00662D00 {
// Known callee 0x00662B70: AppendBackslashIfMissing (copy-constructs std::string at out from src,
// appends '\' unless last char already is '\'; returns out).

extern void ext_00662B70();
void* fn_00662B70(void* out, const void* src);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor(void* self);                                          // mem_00924FE8
extern uint32_t ext_basic_string_size(const void* self);                                 // mem_00924EAC
extern const char* ext_basic_string_index(const void* self, uint32_t i);                 // mem_00924FFC
extern void* ext_basic_string_substr(void* ret, const void* self, uint32_t pos, uint32_t n); // mem_00925120
extern bool ext_string_eq_cstr(const void* lhs, const char* rhs);                        // mem_00924FC0
extern void* ext_basic_string_assign(void* self, const void* src);                       // mem_00924FDC
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);       // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                           // mem_00924FF4

extern int mem_00924FE8;
extern int mem_00924EAC;
extern int mem_00924FFC;
extern int mem_00925120;
extern int mem_00924FC0;
extern int mem_00924FDC;
extern int mem_00924FD0;
extern int mem_00924FF4;

// String literal in .rdata (separator/UNC prefix compared against substr(0,2)).
extern const char mem_009877AC[];

// @name PathJoinAbsoluteOrRelative
// @summary Returns out = b when b is absolute (':' at index 1, or equals the literal at mem_009877AC); otherwise out = AppendBackslashIfMissing(a) + b. Returns out.
void* fn_00662D00(void* out, const void* a, const void* b) {
    // IAT slots and callee referenced by the original indirect calls (metadata only).
    (void)&mem_00924FE8;
    (void)&mem_00924EAC;
    (void)&mem_00924FFC;
    (void)&mem_00925120;
    (void)&mem_00924FC0;
    (void)&mem_00924FDC;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&ext_00662B70;

    ext_basic_string_ctor(out);

    bool isAbsolute = false;
    if (ext_basic_string_size(b) >= 2 && *ext_basic_string_index(b, 1) == ':') {
        isAbsolute = true;
    } else {
        alignas(8) uint8_t prefix[0x1C];  // substr(b, 0, 2)
        ext_basic_string_substr(prefix, b, 0, 2);
        isAbsolute = ext_string_eq_cstr(prefix, mem_009877AC);
        ext_basic_string_dtor(prefix);
    }

    if (isAbsolute) {
        ext_basic_string_assign(out, b);
        return out;
    }

    alignas(8) uint8_t tmp1[0x1C];  // AppendBackslashIfMissing(a)
    fn_00662B70(tmp1, a);
    alignas(8) uint8_t tmp2[0x1C];  // tmp1 + b
    ext_basic_string_concat(tmp2, tmp1, b);
    ext_basic_string_assign(out, tmp2);
    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    return out;
}
} // namespace lift_00662D00

// [0x00669210]
namespace lift_00669210 {
extern void ext_00669180();
void* fn_00669180(void* self, void* out, const void* key);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern uint32_t ext_basic_string_find(const void* self, char ch, uint32_t pos);                    // mem_009250D8
extern void* ext_basic_string_substr(void* ret, const void* self, uint32_t pos, uint32_t count);  // mem_00925120
extern void* ext_basic_string_append(void* self, const void* rhs);                                 // mem_00924FD8
extern void* ext_basic_string_copy_ctor(void* self, const void* src);                              // mem_00924FE0
extern void ext_basic_string_dtor(void* self);                                                     // mem_00924FF4

// IAT slots / rdata pointers referenced by the original indirect calls.
extern int mem_009250D8;
extern int mem_00925120;
extern int mem_00924FD8;
extern int mem_00924FE0;
extern int mem_00924FF4;
extern int mem_00924EC4;  // holds pointer to std::string::npos

// @name ResourceRegistry::expandPercentTokens_00669210
// @class ResourceRegistry
// @summary Splits s at the first two '%' delimiters, replaces the delimited token with the value returned by fn_00669180, and returns prefix + value + suffix as a new std::string (or a copy of s if no '%' is present).
void* fn_00669210(void* self, void* ret, const void* s) {
    (void)&mem_009250D8;
    (void)&mem_00925120;
    (void)&mem_00924FD8;
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    (void)&ext_00669180;

    const uint32_t npos = **reinterpret_cast<uint32_t* const*>(&mem_00924EC4);

    const uint32_t p = ext_basic_string_find(s, '%', 0);
    if (p == npos) {
        ext_basic_string_copy_ctor(ret, s);
        return ret;
    }

    alignas(8) uint8_t prefix[0x1C];  // std::string = s[0 .. p)
    alignas(8) uint8_t mid[0x1C];     // std::string = token between the two '%'
    alignas(8) uint8_t val[0x1C];     // std::string = value returned by fn_00669180
    alignas(8) uint8_t tail[0x1C];    // std::string = s[q+1 .. npos)

    ext_basic_string_substr(prefix, s, 0, p);
    const uint32_t q = ext_basic_string_find(s, '%', p + 1);
    ext_basic_string_substr(mid, s, p + 1, q - (p + 1));

    void* v = fn_00669180(self, val, mid);
    ext_basic_string_append(prefix, v);
    ext_basic_string_dtor(val);

    ext_basic_string_substr(tail, s, q + 1, npos);
    ext_basic_string_append(prefix, tail);
    ext_basic_string_dtor(tail);

    ext_basic_string_copy_ctor(ret, prefix);
    ext_basic_string_dtor(mid);
    ext_basic_string_dtor(prefix);
    return ret;
}
} // namespace lift_00669210

// [0x006640A0] sub_006640A0 (350 bytes)
namespace lift_006640A0 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void __thiscall ext_0040ECB0(void* self, const void* value);

// MSVCR80!_invalid_parameter_noinfo via IAT slot.
extern void* mem_00925134;
// MSVCP80 operator+(const string&, const string&) (cdecl, sret) via IAT slot.
extern void* mem_00924FD0;
// MSVCP80 std::string::c_str (thiscall) via IAT slot.
extern void* mem_00924FF0;
// KERNEL32!FindFirstFileA via IAT slot.
extern void* mem_009241C4;
// MSVCP80 std::string::string(const char*) (thiscall) via IAT slot.
extern void* mem_00924FE4;
// MSVCP80 std::string destructor (thiscall) via IAT slot.
extern void* mem_00924FF4;
// KERNEL32!FindNextFileA via IAT slot.
extern void* mem_009241C8;

static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name RigManager::appendFindFileNames_006640A0
// @class RigManager
// @summary Unless appendFlag is set, truncates the string vector at self; then concatenates a2 + a3 into a search path, runs FindFirstFileA/FindNextFileA over it, and push_backs each found file name onto the vector.
// @field Unknown +0x04 uint32_t end
// @field Unknown +0x08 uint32_t capacity
void fn_006640A0(void* self, const void* a2, const void* a3, uint8_t appendFlag) {
    auto invalidParameter = reinterpret_cast<void (*)()>(
        *reinterpret_cast<void**>(&mem_00925134));
    auto strConcat = reinterpret_cast<void (*)(void*, const void*, const void*)>(
        *reinterpret_cast<void**>(&mem_00924FD0));
    auto strCStr = reinterpret_cast<const char* (__thiscall*)(void*)>(
        *reinterpret_cast<void**>(&mem_00924FF0));
    auto strCtorCStr = reinterpret_cast<void (__thiscall*)(void*, const char*)>(
        *reinterpret_cast<void**>(&mem_00924FE4));
    auto strDtor = reinterpret_cast<void (__thiscall*)(void*)>(
        *reinterpret_cast<void**>(&mem_00924FF4));
    auto findFirst = reinterpret_cast<void* (__stdcall*)(const char*, void*)>(
        *reinterpret_cast<void**>(&mem_009241C4));
    auto findNext = reinterpret_cast<int (__stdcall*)(void*, void*)>(
        *reinterpret_cast<void**>(&mem_009241C8));

    alignas(4) uint32_t retPair[2];   // sret pair written by ext_00406510
    alignas(4) uint8_t entryStr[0x1c]; // current file name std::string (asm: esp+0x10)
    alignas(4) uint8_t pathStr[0x1c];  // search path a2 + a3 (asm: esp+0x34)
    alignas(4) uint8_t findData[0x140]; // WIN32_FIND_DATAA (asm: esp+0x50)

    if (appendFlag == 0) {
        uint32_t cap = lift_field<uint32_t>(self, 8);
        if (lift_field<uint32_t>(self, 4) > cap) {
            invalidParameter();
        }
        uint32_t end = lift_field<uint32_t>(self, 4);
        if (end > lift_field<uint32_t>(self, 8)) {
            invalidParameter();
        }
        ext_00406510(self, addr32(retPair), addr32(self), end, addr32(self), cap);
    }

    strConcat(pathStr, a2, a3);
    void* handle = findFirst(strCStr(pathStr), findData);
    if (reinterpret_cast<intptr_t>(handle) != -1) {
        do {
            strCtorCStr(entryStr, reinterpret_cast<const char*>(findData + 0x2c));
            ext_0040ECB0(self, entryStr);
            strDtor(entryStr);
        } while (findNext(handle, findData) != 0);
    }

    strDtor(pathStr);
}
} // namespace lift_006640A0

// [0x00665670]
namespace lift_00665670 {
extern uint32_t ext_00665570(uint32_t a1, uint32_t a2, uint32_t a3, void* self);
extern void ext_006651D0(void* self);
extern void ext_006A5C5C(void* ptr);

extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00924EA8;
extern void* mem_00925134;
extern void* mem_00924FE0;
extern void* mem_00924ECC;
extern void* mem_00924FD8;

// @name filterNonEmptyLines
// @summary Splits a string by a delimiter, filters out entries that become empty after character removal, and rejoins the remaining entries.
void fn_00665670(void* str) {
    struct MsvcVec {
        uint32_t pad;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* end_cap;
    };

    MsvcVec vec{};
    uint8_t temp1[0x1C]{};
    using CtorCStrFn = void(__thiscall*)(void*, const char*);
    using DtorFn = void(__thiscall*)(void*);
    using ClearFn = void(__thiscall*)(void*);
    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using AddCStrFn = void*(__cdecl*)(void*, const void*, const char*);
    using AppendFn = void*(__thiscall*)(void*, const void*);
    using InvalidParamFn = void(__cdecl*)();

    const char* delim = reinterpret_cast<const char*>(0x00941F08);
    reinterpret_cast<CtorCStrFn>(mem_00924FE4)(temp1, delim);
    ext_00665570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temp1)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&vec)),
                 nullptr);
    reinterpret_cast<DtorFn>(mem_00924FF4)(temp1);
    reinterpret_cast<ClearFn>(mem_00924EA8)(str);

    uint8_t* esi = vec.begin;
    if (esi > vec.end) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    for (;;) {
        uint8_t* edi = vec.end;
        if (vec.begin > edi) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (esi == edi) {
            break;
        }
        if (esi >= vec.end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        uint8_t temp2[0x1C]{};
        reinterpret_cast<CopyCtorFn>(mem_00924FE0)(temp2, esi);
        ext_006651D0(temp2);

        uint32_t size = *reinterpret_cast<uint32_t*>(temp2 + 0x14);
        if (size != 0) {
            uint8_t temp3[0x1C]{};
            void* res = reinterpret_cast<AddCStrFn>(mem_00924ECC)(temp3, esi, delim);
            reinterpret_cast<AppendFn>(mem_00924FD8)(str, res);
            reinterpret_cast<DtorFn>(mem_00924FF4)(temp3);
        }

        reinterpret_cast<DtorFn>(mem_00924FF4)(temp2);
        if (esi >= vec.end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        esi += 0x1C;
    }

    if (vec.begin != nullptr) {
        for (uint8_t* it = vec.begin; it != vec.end; it += 0x1C) {
            reinterpret_cast<DtorFn>(mem_00924FF4)(it);
        }
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_00665670

// [0x006301E0]
namespace lift_006301E0 {
extern uint32_t ext_00602EC0(uint32_t this_ptr);
extern void ext_0063D8F0(void* self);

// @name NMData::EffectorSkeletalData::EffectorSkeletalData
// @class NMData::EffectorSkeletalData
// @summary Initializes vtable, two embedded sub-objects at +0x2C and +0x90, flags, and float fields.
// @field Obj +0x00 uint32_t vtable
// @field Obj +0x2C float[12] subobj1_floats
// @field Obj +0x90 float[12] subobj2_floats
// @field Obj +0xF4 uint8_t flag_0xF4
// @field Obj +0xF5 uint8_t flag_0xF5
// @field Obj +0xF6 uint8_t flag_0xF6
// @field Obj +0xF8 float[34] float_fields_0xF8_to_0x17C
void* __thiscall sub_006301E0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_00602EC0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    lift_field<uint32_t>(self, 0x00) = 0x00971794u;

    for (uint32_t off = 0x2C; off <= 0x58; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }
    ext_0063D8F0(base + 0x2C);

    for (uint32_t off = 0x90; off <= 0xBC; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }
    ext_0063D8F0(base + 0x90);

    lift_field<uint8_t>(self, 0xF4) = 1;
    lift_field<uint8_t>(self, 0xF5) = 0;
    lift_field<uint8_t>(self, 0xF6) = 0;

    for (uint32_t off = 0xF8; off <= 0x17C; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    return self;
}
} // namespace lift_006301E0

// [0x006608E0] sub_006608E0 (205 bytes)
namespace lift_006608E0 {
struct KeyedPair {
    uint8_t* first;
    uint8_t* second;
};

extern void* ext_0065FFE0(void* out_pair, void* first, void* last);
extern void ext_006608E0(void* first, void* last, int32_t depth);
extern void ext_0065FD10(void* first, void* last, int32_t flag);
extern void ext_00660180(void* begin, void* end, int32_t arg2, int32_t arg3);
extern void ext_00660710(void* first, void* last);

// @name introsortKeyedRange_006608E0
// @summary Introsort over a range [first, last) of 32-byte keyed elements with depth limit; falls back to heapsort at depth 0 and insertion sort for small ranges.
void fn_006608E0(void* first_, void* last_, int32_t depth) {
    uint8_t* first = static_cast<uint8_t*>(first_);
    uint8_t* last = static_cast<uint8_t*>(last_);

    intptr_t count = (last - first) >> 5;
    while (count > 32) {
        if (depth <= 0) {
            if (((last - first) & ~intptr_t(0x1F)) > 32) {
                ext_00660180(first, last, 0, 0);
            }
            ext_00660710(first, last);
            return;
        }

        KeyedPair mid{};
        ext_0065FFE0(&mid, first, last);

        int32_t half = depth / 2;
        depth = half + half / 2;

        intptr_t left_bytes = (mid.first - first) & ~intptr_t(0x1F);
        intptr_t right_bytes = (last - mid.second) & ~intptr_t(0x1F);

        if (left_bytes < right_bytes) {
            ext_006608E0(first, mid.first, depth);
            first = mid.second;
        } else {
            ext_006608E0(mid.second, last, depth);
            last = mid.first;
        }

        count = (last - first) >> 5;
    }

    if (count > 1) {
        ext_0065FD10(first, last, 0);
    }
}
} // namespace lift_006608E0

// [0x00660340]
namespace lift_00660340 {
// @name PathResolver::resolvePath
// @class PathResolver
// @summary Traverses a path of std::string segments to resolve a node or property, handling root/parent navigation and dynamic_cast.
// @field NodeResolver +0x20 uint32_t vec_begin
// @field NodeResolver +0x24 uint32_t vec_end
// @field NodeResolver +0x2c int32_t current_index
// @field NodeResolver +0x34 uint32_t field_0x34
// @field NodeResolver +0x38 uint32_t field_0x38
// @field NodeResolver +0x50 uint32_t field_0x50

extern uint8_t __thiscall ext_006602F0(void* self, uint32_t arg1, uint32_t* out_str);
extern uint32_t __cdecl ext_006A6E9E(uint32_t ptr, uint32_t vf_delta, uint32_t src_type, uint32_t dst_type, uint32_t is_ref);
extern uint32_t __thiscall ext_0065F940(void* self, uint32_t node, uint32_t str_ptr);

extern uint32_t mem_00925134;
extern uint32_t mem_00A9FB0C;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00A2E2D8;
extern uint32_t mem_00A2E2F8;
extern uint32_t mem_00A9FB08;

extern uint32_t __thiscall fn_00660340(void* self, uint32_t node, uint8_t skip_last) {
    if (node == 0) {
        return 0;
    }

    uint32_t vec_begin = lift_field<uint32_t>(self, 0x20);
    int32_t count = 0;
    if (vec_begin != 0) {
        uint32_t vec_end = lift_field<uint32_t>(self, 0x24);
        count = static_cast<int32_t>(vec_end - vec_begin) / 28;
    }

    if (skip_last != 0) {
        count -= 1;
    }

    lift_field<int32_t>(self, 0x2c) = 0;
    if (count <= 0) {
        return node;
    }

    using vfunc_t = uint32_t(__thiscall*)(uint32_t, int32_t);
    using invalid_param_t = void(__cdecl*)();
    using str_eq_t = uint8_t(__cdecl*)(uint32_t, uint32_t);

    do {
        uint32_t cur_begin = lift_field<uint32_t>(self, 0x20);
        uint32_t idx = static_cast<uint32_t>(lift_field<int32_t>(self, 0x2c));
        uint32_t len = 0;
        if (cur_begin != 0) {
            uint32_t cur_end = lift_field<uint32_t>(self, 0x24);
            len = static_cast<uint32_t>(static_cast<int32_t>(cur_end - cur_begin) / 28);
        }
        if (cur_begin == 0 || idx >= len) {
            reinterpret_cast<invalid_param_t>(mem_00925134)();
        }

        uint32_t elem_ptr = lift_field<uint32_t>(self, 0x20) + 28 * idx;
        if (ext_006602F0(self, node, &elem_ptr) == 0) {
            uint32_t f34 = lift_field<uint32_t>(self, 0x34);
            if (ext_006602F0(self, f34, &elem_ptr) == 0) {
                uint32_t f38 = lift_field<uint32_t>(self, 0x38);
                ext_006602F0(self, f38, &elem_ptr);
            }
        }

        bool handled = false;
        if (lift_field<int32_t>(self, 0x2c) == 0) {
            uint32_t* vtable = *reinterpret_cast<uint32_t**>(node);
            vfunc_t fn10 = reinterpret_cast<vfunc_t>(vtable[4]);
            if (fn10(node, 1) != 0) {
                if (reinterpret_cast<str_eq_t>(mem_00924FC0)(elem_ptr, mem_00A9FB0C) != 0) {
                    handled = true;
                    while (true) {
                        uint32_t* vt = *reinterpret_cast<uint32_t**>(node);
                        vfunc_t f = reinterpret_cast<vfunc_t>(vt[4]);
                        uint32_t parent = f(node, 1);
                        if (parent == 0) {
                            break;
                        }
                        node = parent;
                    }
                }
            }
        }

        if (!handled) {
            uint32_t cast_res = ext_006A6E9E(node, 0, mem_00A2E2F8, mem_00A2E2D8, 0);
            if (cast_res != 0) {
                if (reinterpret_cast<str_eq_t>(mem_00924FC0)(elem_ptr, mem_00A9FB08) != 0) {
                    lift_field<int32_t>(self, 0x2c) += 1;
                    lift_field<uint32_t>(self, 0x50) = cast_res;
                    return 0;
                }
            }
            node = ext_0065F940(self, node, elem_ptr);
            if (node == 0) {
                return 0;
            }
        }

        lift_field<int32_t>(self, 0x2c) += 1;
    } while (lift_field<int32_t>(self, 0x2c) < count);

    return node;
}
} // namespace lift_00660340

// [0x006606C0]
namespace lift_006606C0 {
// @name PathResolver::resolveAny
// @class PathResolver
// @summary Resolves a path against up to three candidate starting nodes, returning the first non-zero match.
// @field PathResolver +0x30 uint32_t field_0x30
// @field PathResolver +0x34 uint32_t field_0x34
// @field PathResolver +0x38 uint32_t field_0x38
// @field PathResolver +0x3c uint8_t skip_last


extern uint32_t __thiscall ext_00660340(void* self, uint32_t node, uint8_t skip_last);

extern uint32_t __thiscall fn_006606C0(void* self) {
    uint8_t skip_last = lift_field<uint8_t>(self, 0x3c);

    for (size_t offset : {0x30, 0x34, 0x38}) {
        uint32_t node = lift_field<uint32_t>(self, offset);
        if (node != 0) {
            uint32_t res = ext_00660340(self, node, skip_last);
            if (res != 0) {
                return res;
            }
        }
    }

    return 0;
}
} // namespace lift_006606C0

// [0x00662650]
namespace lift_00662650 {
// @name formatIndexedFilename
// @class ImageExporter
// @summary Formats an indexed filename by combining a directory path, a zero-padded/clamped index, and a suffix.

extern void* ext_00404F00(void* out_str, int32_t value);

extern uint32_t mem_00924FCC; // MSVCP80 operator+(const char*, const std::string&)
extern uint32_t mem_00924ECC; // MSVCP80 operator+(const std::string&, const char*)
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string()
extern uint32_t mem_00924FF0; // MSVCP80 std::string::c_str()
extern uint32_t mem_00925218; // MSVCR80 sprintf
extern uint32_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern uint32_t mem_00924EAC; // MSVCP80 std::string::size()
extern uint32_t mem_0092500C; // MSVCP80 std::string::operator[](size_t)
extern uint32_t mem_00924EC0; // MSVCP80 std::string::operator+=(char)
extern uint32_t mem_00924FE0; // MSVCP80 std::string::basic_string(const std::string&)
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FD0; // MSVCP80 operator+(const std::string&, const std::string&)
extern uint32_t mem_00924FD8; // MSVCP80 std::string::operator+=(const std::string&)

void* __cdecl fn_00662650(void* out_str, const void* arg1, const void* arg2, int32_t arg3, int32_t arg4) {
    int32_t clamped = arg4;
    if (clamped > 0xFF) {
        clamped = 0xFF;
    } else if (clamped < 1) {
        clamped = 1;
    }

    uint8_t num_str[0x1C];
    void* p_num_str = ext_00404F00(num_str, clamped);

    using StrPlusCStrL_t = void*(__cdecl*)(void* out, const char* lhs, const void* rhs);
    auto str_plus_cstr_l = reinterpret_cast<StrPlusCStrL_t>(static_cast<uintptr_t>(mem_00924FCC));
    uint8_t tmp1[0x1C];
    void* p_tmp1 = str_plus_cstr_l(tmp1, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009877A8u)), p_num_str);

    using StrPlusCStrR_t = void*(__cdecl*)(void* out, const void* lhs, const char* rhs);
    auto str_plus_cstr_r = reinterpret_cast<StrPlusCStrR_t>(static_cast<uintptr_t>(mem_00924ECC));
    str_plus_cstr_r(out_str, p_tmp1, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009877A4u)));

    using StrDtor_t = void(__thiscall*)(void* self);
    auto str_dtor = reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4));
    str_dtor(tmp1);
    str_dtor(num_str);

    using StrCStr_t = const char*(__thiscall*)(const void* self);
    auto str_cstr = reinterpret_cast<StrCStr_t>(static_cast<uintptr_t>(mem_00924FF0));
    const char* fmt = str_cstr(out_str);

    char buf[256];
    using Sprintf_t = int(__cdecl*)(char* dst, const char* format, ...);
    auto fn_sprintf = reinterpret_cast<Sprintf_t>(static_cast<uintptr_t>(mem_00925218));
    fn_sprintf(buf, fmt, arg3);

    using StrAssign_t = void*(__thiscall*)(void* self, const void* rhs);
    auto str_assign = reinterpret_cast<StrAssign_t>(static_cast<uintptr_t>(mem_00924FDC));
    str_assign(out_str, arg1);

    using StrSize_t = uint32_t(__thiscall*)(const void* self);
    auto str_size = reinterpret_cast<StrSize_t>(static_cast<uintptr_t>(mem_00924EAC));
    uint32_t sz = str_size(out_str);

    using StrIndex_t = char*(__thiscall*)(void* self, uint32_t idx);
    auto str_index = reinterpret_cast<StrIndex_t>(static_cast<uintptr_t>(mem_0092500C));
    if (*str_index(out_str, sz - 1) != '\\') {
        using StrAppendChar_t = void*(__thiscall*)(void* self, char ch);
        auto str_append_char = reinterpret_cast<StrAppendChar_t>(static_cast<uintptr_t>(mem_00924EC0));
        str_append_char(out_str, '\\');
    }

    uint8_t copy_arg2[0x1C];
    using StrCopyCtor_t = void*(__thiscall*)(void* self, const void* rhs);
    auto str_copy_ctor = reinterpret_cast<StrCopyCtor_t>(static_cast<uintptr_t>(mem_00924FE0));
    void* p_copy_arg2 = str_copy_ctor(copy_arg2, arg2);

    uint8_t buf_str[0x1C];
    using StrCtorCStr_t = void*(__thiscall*)(void* self, const char* s);
    auto str_ctor_cstr = reinterpret_cast<StrCtorCStr_t>(static_cast<uintptr_t>(mem_00924FE4));
    void* p_buf_str = str_ctor_cstr(buf_str, buf);

    uint8_t combined[0x1C];
    using StrPlusStr_t = void*(__cdecl*)(void* out, const void* lhs, const void* rhs);
    auto str_plus_str = reinterpret_cast<StrPlusStr_t>(static_cast<uintptr_t>(mem_00924FD0));
    void* p_combined = str_plus_str(combined, p_buf_str, p_copy_arg2);

    using StrAppendStr_t = void*(__thiscall*)(void* self, const void* rhs);
    auto str_append_str = reinterpret_cast<StrAppendStr_t>(static_cast<uintptr_t>(mem_00924FD8));
    str_append_str(out_str, p_combined);

    str_dtor(combined);
    str_dtor(buf_str);
    str_dtor(copy_arg2);

    return out_str;
}
} // namespace lift_00662650

// [0x0066AAB0]
namespace lift_0066AAB0 {
void __thiscall ext_0066A720(void* self, uint32_t count);
char* __thiscall ext_0066A9D0(void* self, uint8_t ch);
void* __thiscall ext_0066AA10(void* self, const char* src);
void __thiscall ext_0066A760(void* self);
int32_t __thiscall ext_006988A0(void* self, const char* chars, int32_t startIndex);
int32_t __thiscall ext_00698900(void* self, int32_t* pos, const char* delimiters);
void __thiscall ext_004B69A0(void* self, uint32_t n, uint32_t value);
uint32_t __thiscall ext_0066A950(void* self, int32_t start, int32_t end, uint32_t flags);
extern void* mem_00925134;

// @name String::expandTabs
// @class String
// @summary Expands tab characters in the string to spaces aligned to tabSize columns.
// @field String +0x00 char* data
// @field String +0x04 int32_t length
// @field String +0x08 int32_t capacity
char* __thiscall fn_0066AAB0(void* self, int32_t tabSize) {
    struct TempBuf {
        char* data;
        int32_t length;
        int32_t capacity;
    };

    TempBuf tempBuf{};
    int32_t cap = lift_field<int32_t>(self, 0x08);
    ext_0066A720(&tempBuf, static_cast<uint32_t>(cap + cap));

    int32_t length = lift_field<int32_t>(self, 0x04);
    int32_t col = 0;

    for (int32_t i = 0; i < length; ++i) {
        char ch = lift_field<char*>(self, 0x00)[i];
        if (ch == '\t') {
            int32_t spaces = ((col + tabSize) / tabSize) * tabSize - col;
            col += spaces;
            while (spaces > 0) {
                --spaces;
                ext_0066A9D0(&tempBuf, static_cast<uint8_t>(' '));
            }
        } else {
            if (ch == '\n' || ch == '\r') {
                col = -1;
            }
            ++col;
            ext_0066A9D0(&tempBuf, static_cast<uint8_t>(ch));
        }
    }

    ext_0066AA10(self, tempBuf.data);
    char* result = lift_field<char*>(self, 0x00);
    ext_0066A760(&tempBuf);

    // Unreachable references to trailing unsplit function at 0x0066ABB0
    volatile bool trailing_unreachable = false;
    if (trailing_unreachable) {
        int32_t pos = ext_006988A0(self, nullptr, 0);
        ext_00698900(self, &pos, nullptr);
        ext_004B69A0(self, 0, 0);
        ext_0066A950(self, 0, 0, 0);
        (void)mem_00925134;
    }

    return result;
}
} // namespace lift_0066AAB0

// [0x0066A550] (461 bytes)
namespace lift_0066A550 {
extern uint32_t ext_0063F530(void* self, uint32_t key, int zero, int one);
extern uint32_t ext_0063EFE0(void* self, const char* name);
extern void ext_0046C0A0(void* dst, uint32_t* key);

extern uint32_t mem_00A9F1DC;
extern uint32_t mem_00A9EF54;
extern uint32_t mem_00A9ED48;
extern uint32_t mem_00A9F14C;

static uint32_t normalize_result(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return 0x00B53B30u;
        default:
            return v;
    }
}

// @name readFloat4FromData
// @summary Reads four float attributes into this+0x00..+0x0C using either indexed lookup (when arg1+0x28..+0x2C is non-empty) or named lookup.
// @field Self +0x00 float field_0x00
// @field Self +0x04 float field_0x04
// @field Self +0x08 float field_0x08
// @field Self +0x0C float field_0x0C
void fn_0066A550(void* self, void* arg1) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    uint8_t* src = static_cast<uint8_t*>(arg1);

    uint32_t begin = *reinterpret_cast<uint32_t*>(src + 0x28);
    uint32_t end = *reinterpret_cast<uint32_t*>(src + 0x2C);
    bool has_entries = (begin != 0) && ((static_cast<int32_t>(end - begin) >> 2) != 0);

    if (has_entries) {
        const uint32_t keys[4] = { mem_00A9F1DC, mem_00A9EF54, mem_00A9ED48, mem_00A9F14C };
        for (int i = 0; i < 4; ++i) {
            uint32_t v = normalize_result(ext_0063F530(arg1, keys[i], 0, 1));
            ext_0046C0A0(dst + i * 4, &v);
        }
    } else {
        const uint32_t name_addrs[4] = { 0x009366D4u, 0x00958CD0u, 0x00987B40u, 0x00987B38u };
        for (int i = 0; i < 4; ++i) {
            uint32_t v = ext_0063EFE0(arg1, reinterpret_cast<const char*>(static_cast<uintptr_t>(name_addrs[i])));
            ext_0046C0A0(dst + i * 4, &v);
        }
    }
}
} // namespace lift_0066A550

// [0x00663690]
namespace lift_00663690 {
extern void* ext_00435D00(void* os, const char* str);

    extern char* (*mem_009252F0)(char*, const char*, size_t); // _fullpath
    extern void* mem_00924E90; // std::endl
    extern void* mem_00924FA0; // std::cout
    extern void* (__thiscall *mem_00924E98)(void*, void*); // ostream::operator<<(endl)
    extern void (*mem_009252EC)(const char*, char*, char*, char*, char*); // _splitpath
    extern void* (__thiscall *mem_00924FD4)(void*, const char*); // std::string::operator=
    extern void* (__thiscall *mem_00924ED0)(void*, const char*); // std::string::operator+=
    extern const char mem_009877F8[];

// @name splitFullPath
// @summary Resolves a path with _fullpath and splits it into directory (drive + dir) and optional filename std::strings.
void splitFullPath(const char* path, void* outDir, void* outFname) {
    char fullpath[0x104];
    if (!mem_009252F0(fullpath, path, 0x104)) {
        void* os = ext_00435D00(mem_00924FA0, mem_009877F8);
        os = ext_00435D00(os, path);
        mem_00924E98(os, mem_00924E90);
        return;
    }

    char drive[4];
    char dir[256];
    char fname[256];
    char ext[256];
    mem_009252EC(fullpath, drive, dir, fname, ext);

    mem_00924FD4(outDir, drive);
    mem_00924ED0(outDir, dir);

    if (outFname != nullptr) {
        mem_00924FD4(outFname, fname);
    }
}
} // namespace lift_00663690

// [0x00660A50]
namespace lift_00660A50 {
// @name getSymbolResolver
// @summary Returns the active SymbolResolver from the global stack or initializes and returns a fallback Null SymbolResolver.

    void* ext_00435D00(void* os, const char* str);
    void* __thiscall ext_006609B0(void* self, uint32_t arg1);
    void ext_006A6C87(void* fn);

    extern uint32_t mem_00B5907C;
    extern uint32_t mem_00B59080;
    extern uint32_t mem_00B59084;
    extern uint32_t mem_00B59024;
    extern uint32_t mem_00B59018;
    extern uint32_t mem_00921460;
    extern uint32_t mem_00924E90;
    extern uint32_t mem_00924E98;
    extern uint32_t mem_00924FA0;
    extern uint32_t mem_00925134;
    extern const char mem_0098774C[];

void* fn_00660A50() {
    uint32_t begin = mem_00B59080;
    uint32_t end = mem_00B59084;

    if (begin == 0 || ((int32_t)(end - begin) >> 2) == 0) {
        void* os = ext_00435D00(&mem_00924FA0, mem_0098774C);
        using EndlManipFn = void* (__thiscall*)(void* os, void* manip);
        reinterpret_cast<EndlManipFn>(mem_00924E98)(os, reinterpret_cast<void*>(mem_00924E90));

        if ((mem_00B59024 & 1) == 0) {
            mem_00B59024 |= 1;
            ext_006609B0(&mem_00B59018, 0);
            ext_006A6C87(&mem_00921460);
        }
        return &mem_00B59018;
    }

    using InvalidParamFn = void (*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    if (begin > end) {
        invalid_param();
        end = mem_00B59084;
        begin = mem_00B59080;
    }

    uint32_t last = end - 4;
    if (last > end || last < begin) {
        invalid_param();
    }
    if (last >= lift_field<uint32_t>(&mem_00B5907C, 0x8)) {
        invalid_param();
    }

    return reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(last)));
}
} // namespace lift_00660A50

// [0x00663580]
namespace lift_00663580 {
// @name splitPathComponents
// @summary Resolves a file path to its full path and splits it into drive, directory, filename, and extension (without leading dot) std::string components.
// @field std::string +0x14 uint32_t size

    extern uint32_t mem_009252F0; // MSVCR80!_fullpath
    extern uint32_t mem_009252EC; // MSVCR80!_splitpath
    extern uint32_t mem_00924FA0; // MSVCP80!std::cout
    extern uint32_t mem_00924E90; // MSVCP80!std::endl
    extern uint32_t mem_00924E94; // MSVCP80!operator<<(ostream&, const string&)
    extern uint32_t mem_00924E98; // MSVCP80!ostream::operator<<(ostream& (*)(ostream&))
    extern uint32_t mem_00924FD4; // MSVCP80!string::operator=(const char*)
    extern uint32_t mem_0092500C; // MSVCP80!string::operator[](size_t)
    extern uint32_t mem_00925100; // MSVCP80!string::erase(size_t, size_t)
    void* __cdecl ext_00435D00(void* os, const char* str);

void __cdecl sub_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str) {
    char full_path[0x104];
    using fullpath_fn = char* (__cdecl*)(char*, const char*, size_t);
    if (!reinterpret_cast<fullpath_fn>(mem_009252F0)(full_path, path, 0x104)) {
        void* os = ext_00435D00(reinterpret_cast<void*>(mem_00924FA0), reinterpret_cast<const char*>(0x009877F8));
        using ostream_str_fn = void* (__cdecl*)(void*, void*);
        os = reinterpret_cast<ostream_str_fn>(mem_00924E94)(os, fname_str);
        using ostream_endl_fn = void* (__thiscall*)(void*, void*);
        reinterpret_cast<ostream_endl_fn>(mem_00924E98)(os, reinterpret_cast<void*>(mem_00924E90));
        return;
    }

    char drive[4];
    char dir[256];
    char fname[256];
    char ext[256];

    using splitpath_fn = void (__cdecl*)(const char*, char*, char*, char*, char*);
    reinterpret_cast<splitpath_fn>(mem_009252EC)(full_path, drive, dir, fname, ext);

    using str_assign_fn = void* (__thiscall*)(void*, const char*);
    auto str_assign = reinterpret_cast<str_assign_fn>(mem_00924FD4);
    str_assign(drive_str, drive);
    str_assign(dir_str, dir);
    str_assign(fname_str, fname);
    str_assign(ext_str, ext);

    if (lift_field<uint32_t>(ext_str, 0x14) != 0) {
        using str_index_fn = char* (__thiscall*)(void*, uint32_t);
        char* first_char = reinterpret_cast<str_index_fn>(mem_0092500C)(ext_str, 0);
        if (*first_char == '.') {
            using str_erase_fn = void* (__thiscall*)(void*, uint32_t, uint32_t);
            reinterpret_cast<str_erase_fn>(mem_00925100)(ext_str, 0, 1);
        }
    }
}
} // namespace lift_00663580

// [0x00663760] sub_00663760 (282 bytes)
namespace lift_00663760 {
// @name resolveRelativePath
// @class EvolveEngine
// @summary Converts a relative std::string path to an absolute path using _fullpath, logging an error to std::cout on failure.

extern void ext_008B2B1C();
extern uint32_t __cdecl ext_00662E50(const void* str);
extern void* __cdecl ext_00435D00(void* os, const char* str);

extern int mem_00924FE0; // MSVCP80!std::string::string(const std::string&)
extern int mem_00924FE8; // MSVCP80!std::string::string()
extern int mem_00924FF0; // MSVCP80!std::string::c_str()
extern int mem_009252F0; // MSVCR80!_fullpath
extern int mem_00924E90; // MSVCP80!std::endl
extern int mem_00924FA0; // MSVCP80!std::cout
extern int mem_00924E94; // MSVCP80!operator<<(ostream&, const std::string&)
extern int mem_00924E98; // MSVCP80!ostream::operator<<(ostream& (*)(ostream&))
extern int mem_00924FD4; // MSVCP80!std::string::operator=(const char*)
extern int mem_00924FF4; // MSVCP80!std::string::~string()
extern int mem_009877F8; // error message string literal

void* __cdecl fn_00663760(void* out, const void* pathStr) {
    (void)&ext_008B2B1C;
    using StringCopyCtorFn = void (__thiscall*)(void* self, const void* other);
    using StringDefaultCtorFn = void (__thiscall*)(void* self);
    using StringCStrFn = const char* (__thiscall*)(const void* self);
    using StringAssignCStrFn = void* (__thiscall*)(void* self, const char* str);
    using StringDtorFn = void (__thiscall*)(void* self);
    using FullpathFn = char* (__cdecl*)(char* absPath, const char* relPath, size_t maxLength);
    using OStreamInsertStringFn = void* (__cdecl*)(void* os, const void* str);
    using OStreamEndlFn = void* (__thiscall*)(void* os, void* manip);

    if (static_cast<uint8_t>(ext_00662E50(pathStr)) == 0) {
        (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(out, pathStr);
        return out;
    }

    uint8_t fullPathStr[28] = {};
    (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(fullPathStr);

    char absPath[0x104] = {};
    const char* relPath = (*reinterpret_cast<StringCStrFn*>(&mem_00924FF0))(pathStr);
    if ((*reinterpret_cast<FullpathFn*>(&mem_009252F0))(absPath, relPath, 0x104) == nullptr) {
        void* os = ext_00435D00(
            *reinterpret_cast<void**>(&mem_00924FA0),
            reinterpret_cast<const char*>(&mem_009877F8)
        );
        os = (*reinterpret_cast<OStreamInsertStringFn*>(&mem_00924E94))(os, pathStr);
        (*reinterpret_cast<OStreamEndlFn*>(&mem_00924E98))(os, *reinterpret_cast<void**>(&mem_00924E90));
    } else {
        (*reinterpret_cast<StringAssignCStrFn*>(&mem_00924FD4))(fullPathStr, absPath);
    }

    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(out, fullPathStr);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(fullPathStr);
    return out;
}
} // namespace lift_00663760

// [0x00663880]
namespace lift_00663880 {
// @name getDirectoryFromPath
// @class EvolveEngine
// @summary Extracts the directory portion of a path string and strips any trailing backslash into out.

extern void* (__thiscall* mem_00924FE8)(void* self);
extern const char* (__thiscall* mem_00924FF0)(const void* self);
extern void (__thiscall* mem_00924FF4)(void* self);

void __cdecl ext_00663690(const char* path, void* outDir, void* outFname);
void* __cdecl ext_00662C30(void* out, const void* src);

void* __cdecl fn_00663880(void* out, const void* path) {
    uint8_t dir[0x1C];
    mem_00924FE8(dir);
    const char* pathStr = mem_00924FF0(path);
    ext_00663690(pathStr, dir, nullptr);
    ext_00662C30(out, dir);
    mem_00924FF4(dir);
    return out;
}
} // namespace lift_00663880

// [0x00660D10]
namespace lift_00660D10 {
extern void* ext_00660A50();

// @name SymbolResolverScope::SymbolResolverScope
// @class SymbolResolverScope
// @summary Sets the active SymbolResolver's symbol table pointer to the given non-empty vector (or null) and returns this.
// @field SymbolResolver +0x08 void* field_0x08
void* __thiscall fn_00660D10(void* self, void* table) {
    if (table != nullptr) {
        uintptr_t begin = lift_field<uintptr_t>(table, 0x4);
        if (begin == 0) {
            table = nullptr;
        } else {
            uintptr_t end = lift_field<uintptr_t>(table, 0x8);
            if ((static_cast<intptr_t>(end - begin) >> 2) == 0) {
                table = nullptr;
            }
        }
    }
    void* resolver = ext_00660A50();
    lift_field<void*>(resolver, 0x8) = table;
    return self;
}
} // namespace lift_00660D10

// [0x00663B30]
namespace lift_00663B30 {
extern void* mem_00924FE8;
extern void* mem_00924FF4;

extern void ext_008B2BD5();
extern void ext_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str);

// @name getFileStem
// @summary Extracts and returns the filename (without extension or directory) from a file path.
std::string fn_00663B30(const char* path) {
    (void)&ext_008B2BD5;
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;
    std::string drive;
    std::string dir;
    std::string fname;
    std::string ext;
    ext_00663580(path, &drive, &dir, &fname, &ext);
    return fname;
}
} // namespace lift_00663B30

// [0x00663C00] sub_00663C00 (195 bytes)
namespace lift_00663C00 {
extern void ext_008B4D95();
extern void __cdecl ext_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str);

extern int mem_00924FE8;
extern int mem_00924FF4;

// @name getFileExtension
// @class ListBox
// @summary Splits path into components and returns its extension (without leading dot) in dest.
extern void* __cdecl fn_00663C00(void* dest, const char* path) {
    (void)ext_008B4D95;
    using StrCtor = void(__thiscall*)(void* self);
    using StrDtor = void(__thiscall*)(void* self);

    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(mem_00924FE8));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));

    alignas(8) unsigned char drive[0x1C];
    alignas(8) unsigned char dir[0x1C];
    alignas(8) unsigned char fname[0x1C];

    strCtor(drive);
    strCtor(dir);
    strCtor(fname);
    strCtor(dest);

    ext_00663580(path, drive, dir, fname, dest);

    strDtor(fname);
    strDtor(dir);
    strDtor(drive);
    return dest;
}
} // namespace lift_00663C00

// [0x006639E0]
namespace lift_006639E0 {
extern void* mem_00924FE8;
extern void* mem_00924ECC;
extern void* mem_00924FD0;
extern void* mem_00924FF4;
extern void* mem_0092AB70;

extern void ext_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str);

// @name getFileName
// @summary Extracts and returns the filename with extension from a file path.
std::string fn_006639E0(const char* path) {
    (void)&mem_00924FE8;
    (void)&mem_00924ECC;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    std::string drive;
    std::string dir;
    std::string fname;
    std::string ext;
    ext_00663580(path, &drive, &dir, &fname, &ext);
    return fname + reinterpret_cast<const char*>(&mem_0092AB70) + ext;
}
} // namespace lift_006639E0

// [0x00663CD0]
namespace lift_00663CD0 {
extern void ext_008B2BFB();
extern void ext_00663760();
extern void ext_006629B0();

void* fn_00663760(void* out, const void* pathStr);
int fn_006629B0(void* self);

// Imported MSVCP80 / SHELL32 entry points (original asm called through IAT slots).
extern void* ext_basic_string_append_char(void* ret, const void* lhs, char ch);  // mem_00925040
extern void* ext_basic_string_assign(void* self, const void* rhs);              // mem_00924FDC
extern void ext_basic_string_dtor(void* self);                                  // mem_00924FF4
extern const char* ext_basic_string_c_str(const void* self);                    // mem_00924FF0
extern int ext_SHFileOperationA(void* lpFileOp);                                // mem_00925534

extern int mem_00925040;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924FF0;
extern int mem_00925534;

// @name deleteFileOrDirectory
// @class EvolveEngine
// @summary Resolves a path to an absolute double-null-terminated string and deletes it silently via SHFileOperationA(FO_DELETE) if it exists.
void fn_00663CD0(void* pathStr) {
    (void)&ext_008B2BFB;
    (void)&ext_00663760;
    (void)&ext_006629B0;
    (void)&mem_00925040;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924FF0;
    (void)&mem_00925534;

    alignas(8) uint8_t absPath[0x1C];
    alignas(8) uint8_t nullTermPath[0x1C];

    fn_00663760(absPath, pathStr);
    ext_basic_string_append_char(nullTermPath, absPath, '\0');
    ext_basic_string_assign(pathStr, nullTermPath);
    ext_basic_string_dtor(nullTermPath);
    ext_basic_string_dtor(absPath);

    if (static_cast<uint8_t>(fn_006629B0(pathStr)) != 0) {
        alignas(4) uint8_t fileOp[0x1E] = {};
        lift_field<uint32_t>(fileOp, 0x00) = 0;       // hwnd
        lift_field<uint32_t>(fileOp, 0x04) = 3;       // FO_DELETE
        lift_field<const char*>(fileOp, 0x08) = ext_basic_string_c_str(pathStr);  // pFrom
        lift_field<uint32_t>(fileOp, 0x0C) = 0;       // pTo
        lift_field<uint16_t>(fileOp, 0x10) = 0x14;    // FOF_NOCONFIRMATION | FOF_SILENT
        ext_SHFileOperationA(fileOp);
    }

    ext_basic_string_dtor(pathStr);
}
} // namespace lift_00663CD0

// [0x00663DB0]
namespace lift_00663DB0 {
// @name ensureParentDirectories
// @summary Resolves a path with _fullpath and creates any missing parent directories along it.

extern void* ext_00435D00(void* os, const char* s);
extern void* __thiscall ext_0066AA70(void* self, const char* src);
extern uint32_t __thiscall ext_0066ABB0(void* self, const char* delim, void* out_vec);
extern char* __thiscall ext_0066A980(void* self, const char* src);
extern void __thiscall ext_0066A760(void* self);
extern void ext_006A5C5C(void* ptr);

extern uint32_t mem_009252F0; // MSVCR80!_fullpath
extern uint32_t mem_00924E90; // MSVCP80!std::endl
extern uint32_t mem_00924FA0; // MSVCP80!std::cout
extern uint32_t mem_00924E98; // MSVCP80!ostream::operator<<(endl)
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_0092425C; // KERNEL32!GetFileAttributesA
extern uint32_t mem_00924278; // KERNEL32!CreateDirectoryA

struct StringBuf {
    char* ptr;
    uint32_t len;
    uint32_t cap;
    uint32_t pad;
};

struct PtrVec {
    uint32_t proxy;
    const char** first;
    const char** last;
    const char** end;
};

void fn_00663DB0(const char* path) {
    char full_buf[0x104];
    using FullpathFn = char* (__cdecl*)(char*, const char*, size_t);
    auto fullpath = reinterpret_cast<FullpathFn>(static_cast<uintptr_t>(mem_009252F0));

    if (!fullpath(full_buf, path, 0x104)) {
        void* cout_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
        void* endl_fn = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
        void* os = ext_00435D00(cout_obj, reinterpret_cast<const char*>(0x009877F8));
        os = ext_00435D00(os, path);
        using OstreamManipFn = void* (__thiscall*)(void*, void*);
        auto op_shl = reinterpret_cast<OstreamManipFn>(static_cast<uintptr_t>(mem_00924E98));
        op_shl(os, endl_fn);
        return;
    }

    StringBuf str1{};
    ext_0066AA70(&str1, full_buf);

    PtrVec vec{};
    uint32_t count = ext_0066ABB0(&str1, reinterpret_cast<const char*>(0x0092B4B0), &vec);

    if (count > 2) {
        if (full_buf[str1.len - 1] != '\\') {
            count -= 1;
        }

        using InvalidParamFn = void (__cdecl*)();
        auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

        if (!vec.first || (vec.last - vec.first) == 0) {
            invalid_param();
        }

        StringBuf cur_path{};
        ext_0066AA70(&cur_path, vec.first[0]);

        using GetFileAttrFn = uint32_t (__stdcall*)(const char*);
        using CreateDirFn = int32_t (__stdcall*)(const char*, void*);
        auto get_file_attr = reinterpret_cast<GetFileAttrFn>(static_cast<uintptr_t>(mem_0092425C));
        auto create_dir = reinterpret_cast<CreateDirFn>(static_cast<uintptr_t>(mem_00924278));

        for (uint32_t i = 1; i < count; ++i) {
            ext_0066A980(&cur_path, reinterpret_cast<const char*>(0x0092B4B0));
            if (!vec.first || i >= static_cast<uint32_t>(vec.last - vec.first)) {
                invalid_param();
            }
            ext_0066A980(&cur_path, vec.first[i]);
            if (get_file_attr(cur_path.ptr) == 0xFFFFFFFFu) {
                create_dir(cur_path.ptr, nullptr);
            }
        }

        ext_0066A760(&cur_path);
    }

    if (vec.first) {
        ext_006A5C5C(vec.first);
    }
    ext_0066A760(&str1);
}
} // namespace lift_00663DB0

// [0x00663110]
namespace lift_00663110 {
// @name writeStringToFile
// @class IOException
// @summary Open a file for writing, write a std::string's contents, flush and close, or log and throw on failure.


void ext_00679C40(const void* msg);
void* ext_00403560(void* self, const void* src);
extern void ext_006A6DD2(void);

extern uint32_t mem_00925008;
extern uint32_t mem_009250DC;
extern uint32_t mem_00924EAC;
extern uint32_t mem_00924FFC;
extern uint32_t mem_00925094;
extern uint32_t mem_00924E8C;
extern uint32_t mem_009250E0;
extern uint32_t mem_00925004;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009F8908;

void fn_00663110(const char* filename, const std::string* data) {
    (void)mem_00925008;
    (void)mem_009250DC;
    (void)mem_00924EAC;
    (void)mem_00924FFC;
    (void)mem_00925094;
    (void)mem_00924E8C;
    (void)mem_009250E0;
    (void)mem_00925004;
    (void)mem_00924FE4;
    (void)mem_00924FD0;
    (void)mem_00924ECC;
    (void)mem_00924FF4;
    (void)mem_009F8908;

    std::ofstream ofs(filename, std::ios::out | std::ios::binary | std::ios::trunc);
    if (ofs) {
        ofs.write(data->data(), static_cast<std::streamsize>(data->size()));
        ofs.flush();
        ofs.close();
        return;
    }

    std::string msg = std::string(reinterpret_cast<const char*>(0x95975C)) + filename +
                      reinterpret_cast<const char*>(0x95977C);
    ext_00679C40(&msg);

    uint8_t exc[0x28]{};
    ext_00403560(exc, &msg);
    *reinterpret_cast<uint32_t*>(exc) = 0x9570DC;
    ext_006A6DD2();
}
} // namespace lift_00663110

// [0x00665380]
namespace lift_00665380 {
extern void ext_0040ECB0(void* self, const void* value);
extern uint32_t mem_00924EC4;
extern uint32_t mem_00924ED0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FFC;
extern uint32_t mem_00925030;
extern uint32_t mem_00925034;
extern uint32_t mem_00925098;
extern uint32_t mem_00925120;

// @name SplitQuotedTokens_00665380
// @summary Splits a string into tokens using delimiters while preserving double-quoted substrings, pushing non-empty tokens to a string vector.
void fn_00665380(const void* str_ptr, const void* delims_ptr, uint32_t /*unused*/, void* out_vec) {
    (void)mem_00924EC4;
    (void)mem_00924ED0;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_00924FFC;
    (void)mem_00925030;
    (void)mem_00925034;
    (void)mem_00925098;
    (void)mem_00925120;
    const auto* str = static_cast<const std::string*>(str_ptr);
    const auto* delims = static_cast<const std::string*>(delims_ptr);

    std::string delims_with_quote(*delims);
    delims_with_quote += "\"";

    std::size_t pos = str->find_first_not_of(*delims, 0);
    std::size_t end = 0;
    bool quoted = false;

    if ((*str)[pos] == '"') {
        end = str->find_first_of("\"", pos + 1);
        quoted = true;
    } else {
        end = str->find_first_of(delims_with_quote, pos);
        quoted = false;
    }

    std::string token;
    while (pos < end) {
        if (quoted) {
            token = str->substr(pos + 1, end - pos - 1);
            end += 1;
        } else {
            token = str->substr(pos, end - pos);
        }

        if (!token.empty()) {
            ext_0040ECB0(out_vec, &token);
        }

        if (end == std::string::npos || end == 0) {
            break;
        }

        pos = str->find_first_not_of(*delims, end);
        if (pos == std::string::npos) {
            break;
        }

        if ((*str)[pos] == '"') {
            end = str->find_first_of("\"", pos + 1);
            quoted = true;
        } else {
            end = str->find_first_of(delims_with_quote, pos);
            quoted = false;
        }
    }
}
} // namespace lift_00665380

// [0x00669F60]
namespace lift_00669F60 {
extern const double mem_00993828; // 0.5
extern const float  mem_009324A4; // 0.5f
extern const double mem_0092C510; // 2.0
extern const double mem_00987B30; // 0.1666666716337204 (1/6)
extern const double mem_00987B28; // 0.3333333432674408 (1/3)
extern const double mem_00987B20; // 0.6666666865348816 (2/3)

// @name ColorRGB::toHSL
// @class ColorRGB
// @summary Converts an RGB color to HSL (hue, saturation, lightness) components in [0, 1].
// @field ColorRGB +0x00 float r
// @field ColorRGB +0x04 float g
// @field ColorRGB +0x08 float b
void __thiscall sub_00669F60(void* this_ptr, float* outH, float* outS, float* outL) {
    float r = lift_field<float>(this_ptr, 0x00);
    float g = lift_field<float>(this_ptr, 0x04);
    float b = lift_field<float>(this_ptr, 0x08);

    float maxVal = (g > r) ? g : r;
    if (b > maxVal) {
        maxVal = b;
    }

    float minVal = (g < r) ? g : r;
    if (b < minVal) {
        minVal = b;
    }

    float delta = maxVal - minVal;
    float sum = maxVal + minVal;
    float l = static_cast<float>(sum * mem_00993828);
    *outL = l;

    if (delta == 0.0f) {
        *outH = 0.0f;
        *outS = 0.0f;
        return;
    }

    if (l < mem_009324A4) {
        *outS = delta / sum;
    } else {
        *outS = static_cast<float>(delta / ((mem_0092C510 - maxVal) - minVal));
    }

    double halfDelta = delta * mem_00993828;
    float dR = static_cast<float>(((maxVal - r) * mem_00987B30 + halfDelta) / delta);
    float dG = static_cast<float>(((maxVal - g) * mem_00987B30 + halfDelta) / delta);
    float dB = static_cast<float>(((maxVal - b) * mem_00987B30 + halfDelta) / delta);

    if (r == maxVal) {
        *outH = dB - dG;
    } else if (g == maxVal) {
        *outH = static_cast<float>((dR + mem_00987B28) - dB);
    } else if (b == maxVal) {
        *outH = static_cast<float>((dG + mem_00987B20) - dR);
    }

    if (*outH < 0.0f) {
        *outH = *outH + 1.0f;
    }
    if (*outH > 1.0f) {
        *outH = *outH - 1.0f;
    }
}
} // namespace lift_00669F60

// [0x006604E0]
namespace lift_006604E0 {
extern uint32_t mem_00B599BC;

extern uint32_t __thiscall ext_00660340(void* self, uint32_t node, uint8_t skip_last);
extern uint32_t __fastcall ext_00660210(void* vec);
extern void* __thiscall ext_0041CF50(void* self, void* other);
extern int32_t __cdecl ext_00675670(void);
extern void* __thiscall ext_00677A60(void* self, void* out, uint32_t arg1, void* vec, int32_t startIndex);
extern void __thiscall ext_00401CC0(void* self);
extern void* __cdecl ext_006798D0(void);
extern void __thiscall ext_0065F610(void* self, uint32_t node, uint32_t last, void* container);
extern void* __cdecl ext_00671F30(uint32_t* out);

// @name SymbolResolver::resolveComponent_006604E0
// @class SymbolResolver
// @summary Resolves a component reference from a path vector and node, updating field_0x40/field_0x44 and returning whether a valid non-sentinel component was found.
// @field Unknown +0x1c uint32_t[3] field_0x1c
// @field Unknown +0x20 uint32_t vec_begin
// @field Unknown +0x24 uint32_t vec_end
// @field Unknown +0x2c int32_t field_0x2c
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x50 uint32_t field_0x50
extern uint8_t __thiscall fn_006604E0(void* self, uint32_t node) {
    uint32_t resolved = ext_00660340(self, node, 1);
    void* vec = &lift_field<uint8_t>(self, 0x1c);

    uint32_t vec_begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t vec_end = lift_field<uint32_t>(vec, 0x08);
    int32_t count = vec_begin ? static_cast<int32_t>(vec_end - vec_begin) / 28 : 0;

    if (count == 0 || lift_field<int32_t>(self, 0x2c) >= count) {
        uint32_t tmp[2] = {};
        void* out = ext_00671F30(tmp);
        ext_0041CF50(&lift_field<uint8_t>(self, 0x40), out);
        if (tmp[1] != 0) {
            void* obj = reinterpret_cast<void*>(tmp[1]);
            auto vtable = *reinterpret_cast<uintptr_t**>(obj);
            using VFunc78 = void(__thiscall*)(void*, void*);
            reinterpret_cast<VFunc78>(vtable[0x78 / 4])(obj, &tmp[0]);
        }
        return 0;
    }

    if (resolved != 0) {
        uint32_t tmp[2] = {};
        uint32_t last = ext_00660210(vec);
        void* res_obj = reinterpret_cast<void*>(resolved);
        auto res_vtable = *reinterpret_cast<uintptr_t**>(res_obj);
        using VFunc08 = void*(__thiscall*)(void*, void*, uint32_t);
        void* out = reinterpret_cast<VFunc08>(res_vtable[0x08 / 4])(res_obj, tmp, last);
        ext_0041CF50(&lift_field<uint8_t>(self, 0x40), out);
        if (tmp[1] != 0) {
            void* obj = reinterpret_cast<void*>(tmp[1]);
            auto vtable = *reinterpret_cast<uintptr_t**>(obj);
            using VFunc78 = void(__thiscall*)(void*, void*);
            reinterpret_cast<VFunc78>(vtable[0x78 / 4])(obj, &tmp[0]);
        }
    }

    uint32_t cur = lift_field<uint32_t>(self, 0x44);
    if (cur == 0 || cur == mem_00B599BC) {
        if (resolved == 0) {
            uint32_t f50 = lift_field<uint32_t>(self, 0x50);
            if (f50 != 0) {
                int32_t g_obj = ext_00675670();
                if (g_obj != 0) {
                    uint32_t tmp[2] = {};
                    void* out = ext_00677A60(
                        reinterpret_cast<void*>(g_obj),
                        tmp,
                        f50,
                        vec,
                        lift_field<int32_t>(self, 0x2c)
                    );
                    ext_0041CF50(&lift_field<uint8_t>(self, 0x40), out);
                    ext_00401CC0(tmp);
                }
            }
        } else {
            void* container = ext_006798D0();
            uint32_t last = ext_00660210(vec);
            ext_0065F610(self, resolved, last, container);
        }
    }

    uint32_t final_val = lift_field<uint32_t>(self, 0x44);
    if (final_val == 0 || final_val == mem_00B599BC) {
        return 0;
    }
    return 1;
}
} // namespace lift_006604E0

// [0x00668FC0] sub_00668FC0 (262 bytes)
namespace lift_00668FC0 {
extern void ext_006A6C99(void* ptr, uint32_t size, uint32_t count, void* ctor, void* dtor);
extern uint8_t fn_0067D5F0(void* self, const char* filename, const char* fallbackPath);
extern void* sub_00668EF0();

extern void ext_0067D5F0();
extern void ext_00668EF0();

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_default(void* self);                // mem_00924FE8
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);     // mem_00924FE4
extern const char* ext_basic_string_c_str(const void* self);            // mem_00924FF0
extern void ext_basic_string_dtor(void* self);                          // mem_00924FF4
extern void* ext_basic_string_assign(void* self, const void* rhs);      // mem_00924FDC

extern int mem_00924FE8;
extern int mem_00924FE4;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_00924FDC;
extern void* mem_00B5947C;

// @name ctor_00668FC0
// @summary Constructs an object with a 4-element array at +0x08, two std::strings at +0x48/+0x64, and either loads a file (arg1 != 0) or copies from the singleton at 0xB594B8.
// @field unknown +0x00 uint32_t vptr
// @field unknown +0x04 uint8_t field_0x04
// @field unknown +0x08 uint8_t[0x40] field_0x08
// @field unknown +0x48 uint8_t[0x1C] field_0x48
// @field unknown +0x64 uint8_t[0x1C] field_0x64
// @field unknown +0x80 uint8_t field_0x80
// @field unknown +0x84 uint32_t field_0x84
void* fn_00668FC0(void* self, uint8_t arg1) {
    (void)&mem_00924FE8;
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00924FDC;
    (void)&ext_0067D5F0;
    (void)&ext_00668EF0;

    lift_field<uint8_t>(self, 0x04) = 1;
    lift_field<uint32_t>(self, 0x00) = 0x00987A4Cu;
    ext_006A6C99(static_cast<uint8_t*>(self) + 0x08, 0x10, 4,
                 reinterpret_cast<void*>(0x00668CD0),
                 reinterpret_cast<void*>(0x00668DF0));

    void* str1 = static_cast<uint8_t*>(self) + 0x48;
    void* str2 = static_cast<uint8_t*>(self) + 0x64;
    ext_basic_string_ctor_default(str1);
    ext_basic_string_ctor_default(str2);
    lift_field<uint32_t>(self, 0x84) = 0;

    if (arg1 != 0) {
        lift_field<uint8_t>(self, 0x80) = 1;
        alignas(8) uint8_t tmp[0x1C];
        ext_basic_string_ctor_cstr(tmp, reinterpret_cast<const char*>(0x00987A98));
        const char* fallback = ext_basic_string_c_str(tmp);
        fn_0067D5F0(self, reinterpret_cast<const char*>(0x00987A78), fallback);
        ext_basic_string_dtor(tmp);
    } else {
        lift_field<uint8_t>(self, 0x80) = 0;
        mem_00B5947C = self;
        void* singleton = sub_00668EF0();
        ext_basic_string_assign(str1, static_cast<uint8_t*>(singleton) + 0x48);
    }

    return self;
}
} // namespace lift_00668FC0

// [0x00660770]
namespace lift_00660770 {
// @name SymbolResolver::resolveAndQueryComponent_00660770
// @class SymbolResolver
// @summary Resolves a component from candidate node fields, optionally validates its ancestor against a range, and queries vfunc +0x70.
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 void* field_0x58

struct PairResult_00660770 {
    uint32_t first;
    uint32_t second;
};

extern uint8_t __thiscall ext_006604E0(void* self, uint32_t node);
extern uint8_t __thiscall ext_004AC060(void* self, uintptr_t* a5);
extern void __thiscall ext_00672060(void* self);

extern PairResult_00660770* __thiscall fn_00660770(void* self, PairResult_00660770* out) {
    uintptr_t local_var = 0;

    uint32_t node0 = lift_field<uint32_t>(self, 0x30);
    if (node0 == 0 || !ext_006604E0(self, node0)) {
        uint32_t node1 = lift_field<uint32_t>(self, 0x34);
        if (node1 != 0 && ext_006604E0(self, node1)) {
            if (lift_field<uint32_t>(self, 0x54) == 0) {
                lift_field<uint32_t>(self, 0x54) = node1;
            }
        } else {
            uint32_t node2 = lift_field<uint32_t>(self, 0x38);
            if (node2 != 0) {
                ext_006604E0(self, node2);
            }
        }
    }

    void* edi = lift_field<void*>(self, 0x54);
    if (edi != nullptr) {
        void* vec = lift_field<void*>(self, 0x58);
        if (vec != nullptr) {
            uint32_t begin = lift_field<uint32_t>(vec, 0x4);
            uint32_t end = lift_field<uint32_t>(vec, 0x8);
            if (begin != 0 && ((static_cast<int32_t>(end - begin)) >> 2) != 0) {
                while (edi != nullptr) {
                    auto vtbl = *reinterpret_cast<uintptr_t**>(edi);
                    auto vfunc_14 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(vtbl[0x14 / 4]);
                    if (vfunc_14(edi) != 0) {
                        local_var = reinterpret_cast<uintptr_t>(edi);
                        if (ext_004AC060(vec, &local_var) == 0) {
                            ext_00672060(static_cast<uint8_t*>(self) + 0x40);
                        }
                        break;
                    }
                    auto vfunc_10 = reinterpret_cast<void*(__thiscall*)(void*, uint32_t)>(vtbl[0x10 / 4]);
                    edi = vfunc_10(edi, 0);
                }
            }
        }
    }

    uint8_t* sub_obj = static_cast<uint8_t*>(self) + 0x40;
    void* comp = lift_field<void*>(sub_obj, 0x4);
    if (comp != nullptr) {
        auto vtbl = *reinterpret_cast<uintptr_t**>(comp);
        auto vfunc_70 = reinterpret_cast<uint32_t*(__thiscall*)(void*, uintptr_t*, void*)>(vtbl[0x70 / 4]);
        uint32_t* res = vfunc_70(comp, &local_var, sub_obj);
        out->first = *res;
        out->second = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(comp));
    } else {
        local_var = 0;
        out->first = static_cast<uint32_t>(local_var);
        out->second = 0;
    }

    return out;
}
} // namespace lift_00660770

// [0x006690D0] sub_006690D0 (106 bytes)
namespace lift_006690D0 {
extern void* __thiscall ext_00668FC0(void* self, uint8_t arg1);
extern int __cdecl ext_006A6C87(void* fn);
extern void* mem_00B5947C;
extern uint32_t mem_00B595D0;
extern uint8_t mem_00B59548;

// @name getStaticObject_00B59548
// @summary One-time guarded init of the static object at 0xB59548 (ext_00668FC0 with arg 0, then atexit registration of 0x009216B0) cached in 0xB5947C; returns its address.
void* fn_006690D0() {
    if (mem_00B5947C != nullptr) {
        return mem_00B5947C;
    }
    if ((mem_00B595D0 & 1u) == 0) {
        mem_00B595D0 |= 1u;
        ext_00668FC0(&mem_00B59548, 0u);
        ext_006A6C87(reinterpret_cast<void*>(uintptr_t{0x009216B0u}));
    }
    mem_00B5947C = &mem_00B59548;
    return mem_00B5947C;
}
} // namespace lift_006690D0

// [0x00669370]
namespace lift_00669370 {
extern uint32_t __cdecl ext_00662E50(const void* str);
extern void* ext_006690D0();
extern void* ext_00662E70(void* out, const void* in);

extern void* mem_00924FD0;
extern void* mem_00924FE0;
extern void* mem_00924FF4;

// @name resolveRelativePath
// @summary Resolves a relative path member at +0x74 against a base path (or default static path at +0x48) and canonicalizes it.
// @field Unknown +0x74 std::string field_0x74
std::string fn_00669370(void* self, const std::string* basePath) {
    (void)&mem_00924FD0;
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;

    const auto* path = reinterpret_cast<const std::string*>(static_cast<const unsigned char*>(self) + 0x74);
    if (!static_cast<uint8_t>(ext_00662E50(path))) {
        return *path;
    }

    const std::string* prefix = basePath;
    if (prefix->empty()) {
        prefix = reinterpret_cast<const std::string*>(static_cast<const unsigned char*>(ext_006690D0()) + 0x48);
    }

    std::string combined = *prefix + *path;
    std::string result;
    ext_00662E70(&result, &combined);
    return result;
}
} // namespace lift_00669370

// [0x00669470] sub_00669470 (153 bytes)
namespace lift_00669470 {
extern void ext_00669370(void* self, void* out, const void* basePath);
extern int mem_00924FE4;
extern int mem_00924FF4;

using StringCtorFn = void(__thiscall*)(void* self, const char* s);
using StringDtorFn = void(__thiscall*)(void* self);
using VtableCallFn = void(__thiscall*)(void* self, const void* arg);

// @name resolveAndLoadResource_00669470
// @summary Resolves the relative path on self, passes it to target's vtable+0x20 method, stores target at self+0x94, and clears target+0x4.
// @field Unknown +0x94 void* field_0x94
void __thiscall fn_00669470(void* self, void* target) {
    lift_field<uint32_t>(self, 0x94) = 0;

    alignas(8) uint8_t basePath[0x1C];
    alignas(8) uint8_t resolvedPath[0x1C];

    StringCtorFn str_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    StringDtorFn str_dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    str_ctor(basePath, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00928B5Du)));
    ext_00669370(self, resolvedPath, basePath);

    void** vtable = *reinterpret_cast<void***>(target);
    VtableCallFn fn = reinterpret_cast<VtableCallFn>(vtable[0x20 / sizeof(void*)]);
    fn(target, resolvedPath);

    str_dtor(resolvedPath);
    str_dtor(basePath);

    lift_field<void*>(self, 0x94) = target;
    lift_field<uint8_t>(target, 0x4) = 0;
}
} // namespace lift_00669470

// [0x00669510]
namespace lift_00669510 {
extern int mem_00924FE4;   // basic_string ctor(const char*)
extern int mem_00924FF0;   // basic_string c_str()
extern int mem_00924FF4;   // basic_string dtor

extern std::string ext_00669370(void* self, const std::string* basePath);

namespace {
struct LiftCrtStringTemp {
    alignas(4) char buf[0x1c];

    explicit LiftCrtStringTemp(const char* s) {
        using CtorFn = void (__thiscall*)(void* obj, const char* src);
        auto ctor = reinterpret_cast<CtorFn>(*reinterpret_cast<void* const*>(&mem_00924FE4));
        ctor(buf, s);
    }

    ~LiftCrtStringTemp() {
        using DtorFn = void (__thiscall*)(void* obj);
        auto dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
        dtor(buf);
    }

    LiftCrtStringTemp(const LiftCrtStringTemp&) = delete;
    LiftCrtStringTemp& operator=(const LiftCrtStringTemp&) = delete;

    const std::string* ptr() const {
        return reinterpret_cast<const std::string*>(buf);
    }
};
} // namespace

// @name loadResourceIfPresent_00669510
// @class VMCSModes::DefaultImplementation
// @summary Resolves the relative path and invokes vtable +0x24 on the subobject at +0x94 if non-null, then clears its +0x4 flag.
// @field self +0x94 void* field_0x94
void fn_00669510(void* self) {
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    void* obj = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x94);
    if (!obj) {
        return;
    }

    LiftCrtStringTemp basePath("");
    std::string resolved = ext_00669370(self, basePath.ptr());

    using CStrFn = const char* (__thiscall*)(const void* str);
    auto cStr = reinterpret_cast<CStrFn>(*reinterpret_cast<void* const*>(&mem_00924FF0));
    const char* pathCStr = cStr(&resolved);

    void** vtable = *reinterpret_cast<void***>(obj);
    using VMethodFn = void (__thiscall*)(void* thisPtr, const char* path, int flag);
    auto vmethod = reinterpret_cast<VMethodFn>(vtable[0x24 / sizeof(void*)]);
    vmethod(obj, pathCStr, 1);

    obj = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x94);
    *reinterpret_cast<uint8_t*>(static_cast<char*>(obj) + 0x4) = 0;
}
} // namespace lift_00669510

// [0x00669B50]
namespace lift_00669B50 {
extern void* __thiscall ext_00668F50(void* self, uint32_t index, const void* key, void* owner);
extern std::string __thiscall ext_00669370(void* self, const std::string* basePath);
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

// @name resolveIndexedPathWithFallback
// @summary Looks up an entry at index 1 by primary key or non-empty fallback key, resolves its relative path against this+0x48, and writes it to outPath.
// @field Self +0x48 std::string basePath
bool __thiscall fn_00669B50(void* self, const void* primaryKey, const std::string* fallbackKey, void* owner, std::string* outPath) {
    void* entry = ext_00668F50(self, 1, primaryKey, owner);
    if (!entry) {
        if (lift_field<uint32_t>(fallbackKey, 0x14) == 0) {
            return false;
        }
        entry = ext_00668F50(self, 1, fallbackKey, owner);
        if (!entry) {
            return false;
        }
    }

    (void)mem_00924FDC;
    (void)mem_00924FF4;
    const auto* basePath = &lift_field<const std::string>(self, 0x48);
    *outPath = ext_00669370(entry, basePath);
    return true;
}
} // namespace lift_00669B50

// [0x00668470]
namespace lift_00668470 {
// @name std::_Tree_0x00668470::erase
// @class std::_Tree_0x00668470
// @summary Removes the element at the given iterator from a red-black tree and returns the next iterator.
// @field std::_Tree_0x00668470 +0x04 void* myhead
// @field std::_Tree_0x00668470 +0x08 uint32_t mysize
// @field RBNode +0x00 RBNode* left
// @field RBNode +0x04 RBNode* parent
// @field RBNode +0x08 RBNode* right
// @field RBNode +0x0C uint8_t value
// @field RBNode +0x38 uint8_t color
// @field RBNode +0x39 uint8_t is_nil

extern void ext_0046FF90(void* self, void* node);
extern void ext_004EF730(void* self, void* node);
extern void* ext_00553E80(void* arg);
extern void* ext_0059DE00(void* arg);
extern void ext_00667030(void* self);
extern void ext_00668000(void* self);
extern void ext_006A5C5C(void* ptr);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern void* mem_00924FE4;
extern void* mem_009251C4;
extern void* mem_00924FE0;

namespace {
struct RBNode {
    RBNode* left;
    RBNode* parent;
    RBNode* right;
};
} // namespace

void* fn_00668470(void* self, void* out_iter, void* it_proxy, void* it_node) {
    RBNode* node = reinterpret_cast<RBNode*>(it_node);
    if (lift_field<uint8_t>(node, 0x39) != 0) {
        uint8_t str_buf[32]{};
        uint8_t exc_buf[48]{};
        using StrCtorCStr = void (*)(void*, const char*);
        using ExcCtor = void (*)(void*);
        using StrCtorCopy = void (*)(void*, void*);
        reinterpret_cast<StrCtorCStr>(mem_00924FE4)(str_buf, reinterpret_cast<const char*>(0x00929218));
        reinterpret_cast<ExcCtor>(mem_009251C4)(exc_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928ECCu;
        reinterpret_cast<StrCtorCopy>(mem_00924FE0)(exc_buf + 0x0C, str_buf);
        lift_field<uint32_t>(exc_buf, 0x00) = 0x00928EE4u;
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009CE164));
    }

    RBNode* erased = node;
    void* iter_pair[2] = { it_proxy, it_node };
    ext_00667030(iter_pair);
    it_proxy = iter_pair[0];
    it_node = iter_pair[1];

    RBNode* fixnode = nullptr;
    RBNode* fixnode_parent = nullptr;
    RBNode* pnode = reinterpret_cast<RBNode*>(it_node);

    bool spliced_successor = false;
    if (lift_field<uint8_t>(erased->left, 0x39) != 0) {
        fixnode = erased->right;
    } else if (lift_field<uint8_t>(erased->right, 0x39) != 0) {
        fixnode = erased->left;
    } else if (pnode != erased) {
        spliced_successor = true;
        fixnode = pnode->right;
        erased->left->parent = pnode;
        pnode->left = erased->left;
        if (pnode == erased->right) {
            fixnode_parent = pnode;
        } else {
            fixnode_parent = pnode->parent;
            if (lift_field<uint8_t>(fixnode, 0x39) == 0) {
                fixnode->parent = fixnode_parent;
            }
            fixnode_parent->left = fixnode;
            pnode->right = erased->right;
            erased->right->parent = pnode;
        }

        RBNode* head = lift_field<RBNode*>(self, 0x04);
        if (head->parent == erased) {
            head->parent = pnode;
        } else if (erased->parent->left == erased) {
            erased->parent->left = pnode;
        } else {
            erased->parent->right = pnode;
        }
        pnode->parent = erased->parent;
        uint8_t tmp_color = lift_field<uint8_t>(pnode, 0x38);
        lift_field<uint8_t>(pnode, 0x38) = lift_field<uint8_t>(erased, 0x38);
        lift_field<uint8_t>(erased, 0x38) = tmp_color;
    } else {
        fixnode = pnode->right;
    }

    if (!spliced_successor) {
        fixnode_parent = erased->parent;
        if (lift_field<uint8_t>(fixnode, 0x39) == 0) {
            fixnode->parent = fixnode_parent;
        }
        RBNode* head = lift_field<RBNode*>(self, 0x04);
        if (head->parent == erased) {
            head->parent = fixnode;
        } else if (fixnode_parent->left == erased) {
            fixnode_parent->left = fixnode;
        } else {
            fixnode_parent->right = fixnode;
        }

        head = lift_field<RBNode*>(self, 0x04);
        if (head->left == erased) {
            head->left = (lift_field<uint8_t>(fixnode, 0x39) != 0)
                             ? fixnode_parent
                             : reinterpret_cast<RBNode*>(ext_0059DE00(fixnode));
        }

        head = lift_field<RBNode*>(self, 0x04);
        if (head->right == erased) {
            head->right = (lift_field<uint8_t>(fixnode, 0x39) != 0)
                              ? fixnode_parent
                              : reinterpret_cast<RBNode*>(ext_00553E80(fixnode));
        }
    }

    if (lift_field<uint8_t>(erased, 0x38) == 1) {
        while (fixnode != lift_field<RBNode*>(self, 0x04)->parent &&
               lift_field<uint8_t>(fixnode, 0x38) == 1) {
            if (fixnode == fixnode_parent->left) {
                RBNode* w = fixnode_parent->right;
                if (lift_field<uint8_t>(w, 0x38) == 0) {
                    lift_field<uint8_t>(w, 0x38) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x38) = 0;
                    ext_0046FF90(self, fixnode_parent);
                    w = fixnode_parent->right;
                }
                if (lift_field<uint8_t>(w, 0x39) == 0) {
                    if (lift_field<uint8_t>(w->left, 0x38) == 1 &&
                        lift_field<uint8_t>(w->right, 0x38) == 1) {
                        lift_field<uint8_t>(w, 0x38) = 0;
                    } else {
                        if (lift_field<uint8_t>(w->right, 0x38) == 1) {
                            lift_field<uint8_t>(w->left, 0x38) = 1;
                            lift_field<uint8_t>(w, 0x38) = 0;
                            ext_004EF730(self, w);
                            w = fixnode_parent->right;
                        }
                        lift_field<uint8_t>(w, 0x38) = lift_field<uint8_t>(fixnode_parent, 0x38);
                        lift_field<uint8_t>(fixnode_parent, 0x38) = 1;
                        lift_field<uint8_t>(w->right, 0x38) = 1;
                        ext_0046FF90(self, fixnode_parent);
                        break;
                    }
                }
            } else {
                RBNode* w = fixnode_parent->left;
                if (lift_field<uint8_t>(w, 0x38) == 0) {
                    lift_field<uint8_t>(w, 0x38) = 1;
                    lift_field<uint8_t>(fixnode_parent, 0x38) = 0;
                    ext_004EF730(self, fixnode_parent);
                    w = fixnode_parent->left;
                }
                if (lift_field<uint8_t>(w, 0x39) == 0) {
                    if (lift_field<uint8_t>(w->right, 0x38) == 1 &&
                        lift_field<uint8_t>(w->left, 0x38) == 1) {
                        lift_field<uint8_t>(w, 0x38) = 0;
                    } else {
                        if (lift_field<uint8_t>(w->left, 0x38) == 1) {
                            lift_field<uint8_t>(w->right, 0x38) = 1;
                            lift_field<uint8_t>(w, 0x38) = 0;
                            ext_0046FF90(self, w);
                            w = fixnode_parent->left;
                        }
                        lift_field<uint8_t>(w, 0x38) = lift_field<uint8_t>(fixnode_parent, 0x38);
                        lift_field<uint8_t>(fixnode_parent, 0x38) = 1;
                        lift_field<uint8_t>(w->left, 0x38) = 1;
                        ext_004EF730(self, fixnode_parent);
                        break;
                    }
                }
            }
            fixnode = fixnode_parent;
            fixnode_parent = fixnode_parent->parent;
        }
        lift_field<uint8_t>(fixnode, 0x38) = 1;
    }

    ext_00668000(reinterpret_cast<uint8_t*>(erased) + 0x0C);
    ext_006A5C5C(erased);
    uint32_t sz = lift_field<uint32_t>(self, 0x08);
    if (sz > 0) {
        lift_field<uint32_t>(self, 0x08) = sz - 1;
    }

    lift_field<void*>(out_iter, 0x00) = it_proxy;
    lift_field<void*>(out_iter, 0x04) = it_node;
    return out_iter;
}
} // namespace lift_00668470

// [0x00664200]
namespace lift_00664200 {
// @name readFileToString
// @summary Reads up to max_bytes (or entire file if 0) from filename into dst_str, throwing StringExceptionWithMember on open failure.

extern void (*mem_009250C4)(); // MSVCP80!basic_ifstream::ctor(const char*, int, int)
extern void (*mem_009250DC)(); // MSVCP80!ios_base::operator void*()
extern void (*mem_00925084)(); // MSVCP80!allocator<char>::ctor()
extern void (*mem_00925110)(); // MSVCP80!allocator<char>::ctor(const allocator&)
extern void (*mem_009250BC)(); // MSVCP80!basic_istream::get(char&)
extern void (*mem_009250C8)(); // MSVCP80!basic_ifstream::close()
extern void (*mem_00925134)(); // MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925124)(); // MSVCP80!allocator<char>::deallocate(char*, size_t)
extern void (*mem_009250CC)(); // MSVCP80!basic_ifstream::dtor()
extern void (*mem_00924FE4)(); // MSVCP80!basic_string::ctor(const char*)
extern void (*mem_00924FD0)(); // MSVCP80!operator+(const string&, const string&)
extern void (*mem_00924ECC)(); // MSVCP80!operator+(const string&, const char*)
extern void (*mem_00924FF4)(); // MSVCP80!basic_string::dtor()

extern void ext_00578EA0(void* self, const char* val);
extern void* ext_00664040(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern void ext_00679C40(const void* msg);
extern void* ext_00403560(void* self, const void* src);
extern void ext_006A6DD2(void* exc, void* throw_info);

namespace {

struct VectorU8 {
    uint8_t alloc;
    uint8_t pad[3];
    uint32_t first;
    uint32_t last;
    uint32_t end;
};

} // namespace

bool fn_00664200(const char* filename, void* dst_str, int32_t max_bytes) {
    if (std::strlen(filename) == 0) {
        return false;
    }

    uint8_t stream[0x98]{};
    using IfstreamCtor = void(__thiscall*)(void*, const char*, int, int, int);
    reinterpret_cast<IfstreamCtor>(mem_009250C4)(stream, filename, 1, 0x40, 1);

    using IosOpBool = void*(__thiscall*)(void*);
    uint32_t vbase_off = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(stream) + 4);
    if (!reinterpret_cast<IosOpBool>(mem_009250DC)(stream + vbase_off)) {
        uint8_t s_file[0x1c]{};
        uint8_t s_prefix[0x1c]{};
        uint8_t s_tmp[0x1c]{};
        uint8_t s_msg[0x1c]{};

        using StrCtor = void*(__thiscall*)(void*, const char*);
        using StrAddStr = void*(__cdecl*)(void*, void*, void*);
        using StrAddCStr = void*(__cdecl*)(void*, void*, const char*);
        using StrDtor = void(__thiscall*)(void*);

        void* p_file = reinterpret_cast<StrCtor>(mem_00924FE4)(s_file, filename);
        void* p_prefix = reinterpret_cast<StrCtor>(mem_00924FE4)(s_prefix, reinterpret_cast<const char*>(0x0095975C));
        void* p_tmp = reinterpret_cast<StrAddStr>(mem_00924FD0)(s_tmp, p_prefix, p_file);
        reinterpret_cast<StrAddCStr>(mem_00924ECC)(s_msg, p_tmp, reinterpret_cast<const char*>(0x009877E8));

        reinterpret_cast<StrDtor>(mem_00924FF4)(s_tmp);
        reinterpret_cast<StrDtor>(mem_00924FF4)(s_prefix);
        reinterpret_cast<StrDtor>(mem_00924FF4)(s_file);

        ext_00679C40(s_msg);

        uint8_t exc[0x28]{};
        ext_00403560(exc, s_msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x009570DC;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009F8908));
        return false;
    }

    uint8_t tmp_alloc = 0;
    using AllocCtor = void(__thiscall*)(void*);
    using AllocCopy = void(__thiscall*)(void*, const void*);
    reinterpret_cast<AllocCtor>(mem_00925084)(&tmp_alloc);

    VectorU8 vec{};
    reinterpret_cast<AllocCopy>(mem_00925110)(&vec, &tmp_alloc);
    vec.first = 0;
    vec.last = 0;
    vec.end = 0;

    using IstreamGet = void*(__thiscall*)(void*, char*);
    char ch = 0;
    if (max_bytes == 0) {
        while (true) {
            void* strm = reinterpret_cast<IstreamGet>(mem_009250BC)(stream, &ch);
            uint32_t off = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(strm) + 4);
            if (!reinterpret_cast<IosOpBool>(mem_009250DC)(static_cast<uint8_t*>(strm) + off)) {
                break;
            }
            ext_00578EA0(&vec, &ch);
        }
    } else if (max_bytes > 0) {
        for (int32_t i = max_bytes; i != 0; --i) {
            void* strm = reinterpret_cast<IstreamGet>(mem_009250BC)(stream, &ch);
            uint32_t off = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(strm) + 4);
            if (reinterpret_cast<IosOpBool>(mem_009250DC)(static_cast<uint8_t*>(strm) + off)) {
                ext_00578EA0(&vec, &ch);
            }
        }
    }

    using IfstreamClose = void(__thiscall*)(void*);
    reinterpret_cast<IfstreamClose>(mem_009250C8)(stream);

    if (vec.first > vec.last) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    if (vec.first > vec.last) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    ext_00664040(dst_str, reinterpret_cast<uintptr_t>(&vec.first), vec.first, reinterpret_cast<uintptr_t>(&vec.first), vec.last, 0);

    if (vec.first != 0) {
        using AllocDealloc = void(__thiscall*)(void*, void*, uint32_t);
        reinterpret_cast<AllocDealloc>(mem_00925124)(&vec, reinterpret_cast<void*>(static_cast<uintptr_t>(vec.first)), vec.end - vec.first);
    }
    vec.first = 0;
    vec.last = 0;
    vec.end = 0;

    using IfstreamDtor = void(__thiscall*)(void*);
    reinterpret_cast<IfstreamDtor>(mem_009250CC)(stream);

    return true;
}
} // namespace lift_00664200

// [0x006644E0]
namespace lift_006644E0 {
// @name readFileMatchesGlobalString
// @summary Reads a file into a temporary std::string and reports whether its contents equal the global string at 0x00B590E8.

extern void (__thiscall* mem_00924FE8)(void* self);
extern uint32_t (__thiscall* mem_00924EAC)(const void* self);
extern uint8_t (__cdecl* mem_00924FC4)(const void* lhs, const void* rhs);
extern void (__thiscall* mem_00924FF4)(void* self);
extern uint8_t mem_00B590E8[0x1C];

bool __cdecl ext_00664200(const char* filename, void* dst_str, int32_t max_bytes);

bool __cdecl fn_006644E0(const char* filename) {
    uint8_t local_str[0x1C];
    mem_00924FE8(local_str);
    uint32_t size = mem_00924EAC(mem_00B590E8);
    ext_00664200(filename, local_str, (int32_t)size);
    bool result = mem_00924FC4(local_str, mem_00B590E8) != 0;
    mem_00924FF4(local_str);
    return result;
}
} // namespace lift_006644E0

// [0x006695C0]
namespace lift_006695C0 {
extern void __thiscall ext_00427A60(void* iter);
extern void* __thiscall ext_0063EFE0(void* self, uint32_t name);
extern void* __thiscall ext_004275C0(void* self, void* out_str);
extern void* __thiscall ext_00669210(void* self, void* ret, const void* s);
extern void* __cdecl ext_00662D00(void* out, const void* a, const void* b);
extern void* __cdecl ext_00662E70(void* out, const void* in);
extern void* __thiscall ext_006667E0(void* self, const void* a, const void* b, const void* c, const void* d, uint8_t e, const void* f);
extern void* __thiscall ext_00668B60(void* self, const void* key);
extern void* __thiscall ext_00667AB0(void* self, const void* arg1, const void* arg2);
extern void __thiscall ext_006668B0(void* self);

extern uint32_t mem_00925134;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F5C4;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F88C;
extern uint32_t mem_00A9FA10;
extern uint32_t mem_00A9F970;
extern const char mem_0092F10C[];

struct MsvcString_006695C0 {
    uint8_t raw[0x1C];
};

struct CheckedVecIter_006695C0 {
    void* container0;
    void* container1;
    uint32_t* elem;
};

static inline void msvc_str_ctor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(s);
}

static inline void msvc_str_assign(void* dst, const void* src) {
    reinterpret_cast<void*(__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

static inline void msvc_str_dtor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

static inline bool msvc_str_eq_cstr(const void* s, const char* cstr) {
    return reinterpret_cast<bool(__cdecl*)(const void*, const char*)>(static_cast<uintptr_t>(mem_00924FC0))(s, cstr);
}

static inline void read_attr_str(void* item, uint32_t attr_name, void* dst_str) {
    void* attr = ext_0063EFE0(item, attr_name);
    void** vtbl = *reinterpret_cast<void***>(attr);
    MsvcString_006695C0 tmp;
    void* res = reinterpret_cast<void*(__thiscall*)(void*, void*)>(vtbl[2])(attr, &tmp);
    msvc_str_assign(dst_str, res);
    msvc_str_dtor(&tmp);
}

// @name ResourceRegistry::loadEntries
// @class ResourceRegistry
// @summary Iterates over child items in a node's vector, reads 6 attributes, expands percent tokens and canonicalizes paths, and inserts each entry into the specified tree.
// @field ResourceRegistry +0x0C uint8_t[16] trees
// @field ResourceRegistry +0x48 uint8_t[28] base_path
// @field ResourceRegistry +0x80 uint8_t resolve_paths
void __thiscall fn_006695C0(void* self, void* node, uint32_t tree_index) {
    (void)&mem_00925134;

    uint8_t* vec = static_cast<uint8_t*>(node) + 0x24;
    uint32_t* begin_ptr = *reinterpret_cast<uint32_t**>(vec + 0x04);
    uint32_t* end_ptr = *reinterpret_cast<uint32_t**>(vec + 0x08);

    CheckedVecIter_006695C0 it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    CheckedVecIter_006695C0 end_it{vec, vec, end_ptr};
    ext_00427A60(&end_it);

    while (it.elem < end_it.elem) {
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(*it.elem));

        MsvcString_006695C0 s_a, s_b, s_c, s_d, s_f;
        msvc_str_ctor(&s_a);
        msvc_str_ctor(&s_b);
        msvc_str_ctor(&s_c);
        msvc_str_ctor(&s_d);
        msvc_str_ctor(&s_f);

        read_attr_str(item, mem_00A9F838, &s_a);
        read_attr_str(item, mem_00A9F5C4, &s_b);
        read_attr_str(item, mem_00A9FA6C, &s_c);
        read_attr_str(item, mem_00A9F88C, &s_d);
        read_attr_str(item, mem_00A9FA10, &s_f);

        void* flag_attr = ext_0063EFE0(item, mem_00A9F970);
        MsvcString_006695C0 flag_tmp;
        void* flag_str = ext_004275C0(&flag_attr, &flag_tmp);
        uint8_t flag_eq = msvc_str_eq_cstr(flag_str, mem_0092F10C) ? 1 : 0;
        msvc_str_dtor(&flag_tmp);

        if (lift_field<uint8_t>(self, 0x80) != 0) {
            MsvcString_006695C0 expanded, joined, canon;
            void* exp_res = ext_00669210(self, &expanded, &s_d);
            msvc_str_assign(&s_d, exp_res);
            msvc_str_dtor(&expanded);

            void* join_res = ext_00662D00(&joined, static_cast<uint8_t*>(self) + 0x48, &s_d);
            void* canon_res = ext_00662E70(&canon, join_res);
            msvc_str_assign(&s_d, canon_res);
            msvc_str_dtor(&canon);
            msvc_str_dtor(&joined);
        } else {
            MsvcString_006695C0 expanded;
            void* exp_res = ext_00669210(self, &expanded, &s_d);
            msvc_str_assign(&s_d, exp_res);
            msvc_str_dtor(&expanded);

            if (lift_field<uint32_t>(&s_f, 0x14) != 0) {
                MsvcString_006695C0 expanded_f;
                void* exp_f_res = ext_00669210(self, &expanded_f, &s_f);
                msvc_str_assign(&s_f, exp_f_res);
                msvc_str_dtor(&expanded_f);
            }
        }

        uint8_t record[0x98];
        void* rec_ptr = ext_006667E0(record, &s_c, &s_a, &s_d, &s_f, flag_eq, &s_b);
        void* tree = static_cast<uint8_t*>(self) + 0x0C + (tree_index << 4);
        void* bucket = ext_00668B60(tree, &s_c);
        ext_00667AB0(bucket, &s_a, rec_ptr);

        ext_006668B0(record);
        msvc_str_dtor(&s_f);
        msvc_str_dtor(&s_d);
        msvc_str_dtor(&s_c);
        msvc_str_dtor(&s_b);
        msvc_str_dtor(&s_a);

        it.elem += 1;
        ext_00427A60(&it);
    }
}
} // namespace lift_006695C0

// [0x00660DE0]
namespace lift_00660DE0 {
// @name Node::collectMatchingMemberNames
// @class Node
// @summary Collects matching member and property names from a node and its ancestors into a vector of (name, kind) entries.

extern uint32_t mem_00A9FB04;

extern uint32_t (__thiscall *ext_00660340)(void* self, uint32_t node, uint8_t skip_last);
extern uint32_t (__fastcall *ext_00660210)(void* ecx);
extern void (__thiscall *ext_0040ECB0)(void* self, const void* value);
extern void (__thiscall *ext_00470120)(void* self);
extern void (__thiscall *ext_0041E0D0)(void* self, const uint8_t* item);
extern void (__cdecl *ext_006A5C5C)(void* ptr);

extern void (__thiscall *ext_00924FE8)(void* self);
extern void* (__thiscall *ext_00924FDC)(void* self, const void* other);
extern void (__thiscall *ext_00924FE4)(void* self, uint32_t cstr);
extern void (__thiscall *ext_00924FF4)(void* self);
extern uint32_t (__thiscall *ext_00924EAC)(void* self);
extern void (__thiscall *ext_00924FE0)(void* self, const void* other);
extern int32_t (__thiscall *ext_00925054)(void* self, uint32_t pos, uint32_t len, const void* str);
extern void (__cdecl *ext_00925134)();

namespace {

struct Vec28 {
    uint32_t alloc;
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};

struct TreeIter {
    void* container;
    uint8_t* node;
};

void emit_matching_entries(const Vec28& vec, void* out_vec, uint32_t kind, const uint8_t* prefix_str, uint32_t prefix_len) {
    if (vec.begin > vec.end) {
        ext_00925134();
    }
    uint8_t item[0x20];
    for (uint8_t* p = vec.begin; p != vec.end; p += 0x1C) {
        if (prefix_len != 0 && ext_00925054(p, 0, prefix_len, prefix_str) != 0) {
            continue;
        }
        ext_00924FE0(item, p);
        *reinterpret_cast<uint32_t*>(item + 0x1C) = kind;
        ext_0041E0D0(out_vec, item);
        ext_00924FF4(item);
    }
}

void destroy_vec28(Vec28& vec) {
    if (vec.begin != nullptr) {
        for (uint8_t* p = vec.begin; p != vec.end; p += 0x1C) {
            ext_00924FF4(p);
        }
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(vec.alloc)));
    }
    vec.alloc = 0;
    vec.begin = nullptr;
    vec.end = nullptr;
    vec.cap = nullptr;
}

} // namespace

uint8_t __thiscall fn_00660DE0(uint8_t* self, uint32_t node, void* out_vec) {
    uint8_t* path_vec = self + 0x1C;
    uint8_t* path_begin = *reinterpret_cast<uint8_t**>(path_vec + 0x04);
    uint8_t result_flag = 0;

    if (path_begin != nullptr) {
        uint8_t* path_end = *reinterpret_cast<uint8_t**>(path_vec + 0x08);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(path_end - path_begin) / 28);
        if (count > 1) {
            node = ext_00660340(self, node, 1);
            if (node == 0) {
                return 0;
            }
            result_flag = 1;
        }
    }

    uint8_t prefix_str[0x1C];
    ext_00924FE8(prefix_str);

    path_begin = *reinterpret_cast<uint8_t**>(path_vec + 0x04);
    if (path_begin != nullptr) {
        uint8_t* path_end = *reinterpret_cast<uint8_t**>(path_vec + 0x08);
        if (static_cast<int32_t>(path_end - path_begin) / 28 != 0) {
            uint32_t last_str = ext_00660210(path_vec);
            ext_00924FDC(prefix_str, reinterpret_cast<const void*>(static_cast<uintptr_t>(last_str)));
        }
    }

    Vec28 vec1{0, nullptr, nullptr, nullptr};
    void* node_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
    auto node_vt = *reinterpret_cast<uint32_t**>(node_obj);
    reinterpret_cast<void (__thiscall*)(void*, void*)>(node_vt[6])(node_obj, &vec1);

    if (reinterpret_cast<uint32_t (__thiscall*)(void*, uint32_t)>(node_vt[4])(node_obj, 0) != 0) {
        uint8_t tmp_str[0x1C];
        ext_00924FE4(tmp_str, mem_00A9FB04);
        ext_0040ECB0(&vec1, tmp_str);
        ext_00924FF4(tmp_str);
    }

    void* cur = node_obj;
    while (cur != nullptr) {
        auto cur_vt = *reinterpret_cast<uint32_t**>(cur);
        uint8_t* tree = reinterpret_cast<uint8_t* (__thiscall*)(void*)>(cur_vt[11])(cur);
        if (tree != nullptr) {
            uint8_t* end_node = *reinterpret_cast<uint8_t**>(tree + 0x08);
            uint8_t* container = tree + 0x04;
            uint8_t* head = *reinterpret_cast<uint8_t**>(container + 0x04);
            TreeIter iter{container, *reinterpret_cast<uint8_t**>(head)};
            while (iter.node != end_node) {
                ext_0040ECB0(&vec1, iter.node + 0x0C);
                ext_00470120(&iter);
            }
        }
        cur = reinterpret_cast<void* (__thiscall*)(void*, uint32_t)>(cur_vt[4])(cur, 0);
    }

    Vec28 vec2{0, nullptr, nullptr, nullptr};
    reinterpret_cast<void (__thiscall*)(void*, void*)>(node_vt[7])(node_obj, &vec2);

    uint32_t prefix_len = ext_00924EAC(prefix_str);
    emit_matching_entries(vec1, out_vec, 0, prefix_str, prefix_len);
    emit_matching_entries(vec2, out_vec, 1, prefix_str, prefix_len);

    destroy_vec28(vec2);
    destroy_vec28(vec1);
    ext_00924FF4(prefix_str);

    return result_flag;
}
} // namespace lift_00660DE0

// [0x00661330]
namespace lift_00661330 {
// @name Node::collectCompletions
// @class Node
// @summary Clears out_vec, collects matching completion entries from child/ancestor nodes, sorts, and deduplicates them.
// @field Node +0x1c uint8_t[12] field_0x1c
// @field Node +0x30 void* field_0x30
// @field Node +0x34 void* field_0x34
// @field Node +0x38 void* field_0x38


void* __thiscall ext_00660870(void* self, void* out_iter, void* first_container, uint8_t* first_ptr, void* last_container, uint8_t* last_ptr);
void* __thiscall ext_0065F7F0(void* self, int32_t offset);
void __thiscall ext_0040ECB0(void* self, const void* value);
uint8_t __thiscall ext_00660DE0(void* self, void* node, void* out_vec);
void __thiscall ext_0041E0D0(void* self, const uint8_t* item);
void __cdecl ext_006608E0(void* first_, void* last_, int32_t depth);
uint8_t* __cdecl ext_0065FAF0(uint8_t* first, uint8_t* last);

extern uint32_t mem_00925134;
extern uint32_t mem_00924FC0;
extern uint32_t mem_009250AC;
extern uint32_t mem_00924E44;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00A9FB0C;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE0;

void __thiscall fn_00661330(void* self, const void* prefix_str, void* out_vec, uint8_t flag) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* out = static_cast<uint8_t*>(out_vec);

    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint8_t* begin = *reinterpret_cast<uint8_t**>(out + 4);
    uint8_t* end = *reinterpret_cast<uint8_t**>(out + 8);
    if (begin > end) {
        invalid_param();
    }
    begin = *reinterpret_cast<uint8_t**>(out + 4);
    if (begin > *reinterpret_cast<uint8_t**>(out + 8)) {
        invalid_param();
    }

    uint8_t tmp_iter[8];
    ext_00660870(out, tmp_iter, out, begin, out, end);

    uint8_t* vec_1c = s + 0x1c;
    uint8_t* vec_begin = *reinterpret_cast<uint8_t**>(vec_1c + 4);
    bool vec_empty = true;
    if (vec_begin != nullptr) {
        uint8_t* vec_end = *reinterpret_cast<uint8_t**>(vec_1c + 8);
        int32_t count = static_cast<int32_t>(vec_end - vec_begin) / 28;
        if (count != 0) {
            vec_empty = false;
        }
    }

    if (vec_empty) {
        auto str_eq_cstr = reinterpret_cast<uint8_t(__cdecl*)(const void*, const char*)>(mem_00924FC0);
        if (str_eq_cstr(prefix_str, reinterpret_cast<const char*>(0x0092AB70)) != 0) {
            return;
        }
    }

    uint32_t prefix_len = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(prefix_str) + 0x14);
    if (prefix_len != 0) {
        auto str_end = reinterpret_cast<void*(__thiscall*)(const void*, void*)>(mem_009250AC);
        uint32_t it_buf[2];
        void* it_ret = str_end(prefix_str, it_buf);
        uint32_t it_copy[2];
        it_copy[0] = *reinterpret_cast<uint32_t*>(it_ret);
        it_copy[1] = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(it_ret) + 4);

        uint32_t* dec_it = static_cast<uint32_t*>(ext_0065F7F0(it_copy, -1));
        uint32_t container = dec_it[0];
        uint8_t* char_ptr = reinterpret_cast<uint8_t*>(dec_it[1]);

        if (container != static_cast<uint32_t>(-2)) {
            if (container == 0) {
                invalid_param();
            }
            auto str_myptr = reinterpret_cast<uint8_t*(__thiscall*)(void*)>(mem_00924E44);
            uint8_t* myptr = str_myptr(reinterpret_cast<void*>(container));
            uint32_t cont_len = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(container) + 0x14);
            if (char_ptr >= myptr + cont_len) {
                invalid_param();
            }
        }

        if (*char_ptr == 0x2e) {
            uint8_t empty_str[28];
            auto str_ctor = reinterpret_cast<void*(__thiscall*)(void*)>(mem_00924FE8);
            auto str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
            str_ctor(empty_str);
            ext_0040ECB0(vec_1c, empty_str);
            str_dtor(empty_str);
        }
    }

    void* n30 = *reinterpret_cast<void**>(s + 0x30);
    bool handled = false;
    if (n30 != nullptr) {
        if (ext_00660DE0(s, n30, out) != 0) {
            handled = true;
        }
    }
    if (!handled) {
        void* n34 = *reinterpret_cast<void**>(s + 0x34);
        if (n34 != nullptr) {
            if (ext_00660DE0(s, n34, out) != 0) {
                handled = true;
            }
        }
    }
    if (!handled) {
        void* n38 = *reinterpret_cast<void**>(s + 0x38);
        if (n38 != nullptr && flag == 0) {
            ext_00660DE0(s, n38, out);
        }
    }

    void* n34 = *reinterpret_cast<void**>(s + 0x34);
    if (n34 != nullptr && *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(prefix_str) + 0x14) == 0) {
        void** vtable = *reinterpret_cast<void***>(n34);
        auto vfn = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(vtable[4]);
        if (vfn(n34, 1) != 0) {
            uint8_t tmp_str[28];
            uint8_t item[32];
            auto str_ctor_cstr = reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4);
            auto str_ctor_copy = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
            auto str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);

            str_ctor_cstr(tmp_str, reinterpret_cast<const char*>(mem_00A9FB0C));
            str_ctor_copy(item, tmp_str);
            *reinterpret_cast<uint32_t*>(item + 0x1c) = 0;
            ext_0041E0D0(out, item);
            str_dtor(item);
            str_dtor(tmp_str);
        }
    }

    end = *reinterpret_cast<uint8_t**>(out + 8);
    if (*reinterpret_cast<uint8_t**>(out + 4) > end) {
        invalid_param();
    }
    begin = *reinterpret_cast<uint8_t**>(out + 4);
    if (begin > *reinterpret_cast<uint8_t**>(out + 8)) {
        invalid_param();
    }
    ext_006608E0(begin, end, static_cast<int32_t>(end - begin) >> 5);

    end = *reinterpret_cast<uint8_t**>(out + 8);
    if (*reinterpret_cast<uint8_t**>(out + 4) > end) {
        invalid_param();
    }
    uint8_t* last = *reinterpret_cast<uint8_t**>(out + 8);
    if (*reinterpret_cast<uint8_t**>(out + 4) > last) {
        invalid_param();
    }
    begin = *reinterpret_cast<uint8_t**>(out + 4);
    if (begin > *reinterpret_cast<uint8_t**>(out + 8)) {
        invalid_param();
    }
    uint8_t* new_end = ext_0065FAF0(begin, last);
    ext_00660870(out, tmp_iter, out, new_end, out, end);
}
} // namespace lift_00661330

// [0x006633B0] sub_006633B0 (192 bytes)
namespace lift_006633B0 {
extern void ext_006632B0(const char* path, void* out_str);
extern bool ext_006630C0(void* self);
extern void ext_006A3BB0(const void* src, void* dst, const void* key);
extern void* ext_00697EE0();
extern void __thiscall ext_00698060(void* self, const void* src, void* dst);
extern void ext_006A3E10(const char* filename, void* out, const void* prefix_or_key);

extern int mem_00924FE8; // MSVCP80 std::string::basic_string()
extern int mem_00924EAC; // MSVCP80 std::string::size()
extern int mem_00925058; // MSVCP80 std::string::resize(size_t)
extern int mem_00924FF4; // MSVCP80 std::string::~basic_string()
extern int mem_00B590E8; // 32-byte XOR-derived key / prefix

namespace {

constexpr size_t kStdStringSize = 0x1C;

using StdStringDefaultCtor = void(__thiscall*)(void* self);
using StdStringDtor = void(__thiscall*)(void* self);
using StdStringSize = uint32_t(__thiscall*)(const void* self);
using StdStringResize = void(__thiscall*)(void* self, uint32_t new_size);

struct MsvcStringGuard {
    void* ptr;
    StdStringDtor dtor;
    ~MsvcStringGuard() { dtor(ptr); }
};

}  // namespace

// @name readAndDecryptCompressedLicenseFile
// @summary Reads a file into out_str; if it ends with the 16-byte key, strips it, decrypts, and zlib-inflates, otherwise falls back to readAndDecryptLicenseFile.
void fn_006633B0(const char* filename, void* out_str) {
    alignas(8) uint8_t temp_str[kStdStringSize];
    auto ctor = reinterpret_cast<StdStringDefaultCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8)));
    ctor(temp_str);
    auto dtor = reinterpret_cast<StdStringDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    MsvcStringGuard guard{temp_str, dtor};

    ext_006632B0(filename, out_str);

    auto str_size = reinterpret_cast<StdStringSize>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EAC)));
    (void)str_size(out_str);

    if (ext_006630C0(out_str)) {
        uint32_t sz = str_size(out_str);
        auto str_resize = reinterpret_cast<StdStringResize>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925058)));
        str_resize(out_str, sz - 0x10);

        ext_006A3BB0(out_str, temp_str, &mem_00B590E8);
        void* zlib_wrapper = ext_00697EE0();
        ext_00698060(zlib_wrapper, temp_str, out_str);
    } else {
        ext_006A3E10(filename, out_str, &mem_00B590E8);
    }
}
} // namespace lift_006633B0

// [0x00663470]
namespace lift_00663470 {
// @name compressAndEncryptString
// @summary Compresses an input string with zlib, encrypts it with AES-256-CBC, appends a 16-byte trailer, and passes it to ext_006633A0.

extern void* __cdecl ext_00697EE0();
extern uint32_t __thiscall ext_00697F40(void* self, const void* inStr, void* outStr, uint32_t extraSize);
extern void __cdecl ext_006A3A30(const void* in_str, void* out_str, void* key_src, int32_t len);
extern void __cdecl ext_006633A0(void* arg1, void* arg2);

extern uint8_t mem_00B590E8;
extern uint8_t mem_00A9FB8C;
extern uint32_t mem_00924EAC;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;
extern uint32_t mem_0092500C;
extern uint32_t mem_00925058;

extern void __cdecl fn_00663470(void* arg1, const void* arg2) {
    (void)mem_00924EAC;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_0092500C;
    (void)mem_00925058;

    std::string compressed;
    std::string encrypted;

    void* deflate_wrapper = ext_00697EE0();
    ext_00697F40(deflate_wrapper, arg2, &compressed, 0);
    ext_006A3A30(&compressed, &encrypted, &mem_00B590E8, 0);

    size_t orig_size = encrypted.size();
    encrypted.resize(orig_size + 0x10);
    const uint8_t* trailer = &mem_00A9FB8C;
    for (size_t i = 0; i < 0x10; ++i) {
        encrypted[orig_size + i] = static_cast<char>(trailer[i]);
    }

    ext_006633A0(arg1, &encrypted);
}
} // namespace lift_00663470
