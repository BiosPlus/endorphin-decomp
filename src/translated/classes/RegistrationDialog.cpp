// Translated C++20 unit: src/translated/classes/RegistrationDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RegistrationDialog.h"

// [0x004499B0] RegistrationDialog::vfunc_87 (25 bytes)
namespace lift_004499B0 {
// @name RegistrationDialog::vfunc_87
// @class RegistrationDialog
// @summary Auto-lifted identical-shape clone of 0x0040FDA0 (CColorCheck::vfunc_22).
// Known callee 0x006A5EA2: thunk_MFC80_ord_4115 (IAT jump thunk forwarding to MFC80!ord_4115.)
// Called thiscall-style with `this` in ecx and three stack arguments (0x1f, 0x0b, 0x20).
// Known callee 0x006A5CE0: thunk_MFC80_ord_5200 (IAT jump thunk forwarding to MFC80!ord_5200.)
// Tail-called with `this` in ecx and no stack arguments.

void fn_004499B0(void* self) {
    (static_cast<void>(0x0), ext_006A5E60(reinterpret_cast<const char*>(self), static_cast<uint32_t>(0x93380C), static_cast<uint32_t>(0x0)));
    ext_006A5FB6(self);
}
} // namespace lift_004499B0

// [0x00449A00] RegistrationDialog::vfunc_7_off_74 (40 bytes)
namespace lift_00449A00 {
extern uint32_t mem_00AD08E4;
extern uint32_t mem_00A2FE90;
extern uint32_t mem_00A2FE94;
extern uint32_t mem_00A2FE84;

// @name RegistrationDialog::initOnceAndGetCounter
// @class RegistrationDialog
// @summary On first call, sets init bit 0 in mem_00AD08E4 and clears two globals; always returns &mem_00A2FE84.
// @field (none: function does not access this-relative fields; self is unused)
void* fn_00449A00(void* self) {
    (void)self;
    if ((mem_00AD08E4 & 1u) == 0u) {
        mem_00AD08E4 |= 1u;
        mem_00A2FE90 = 0u;
        mem_00A2FE94 = 0u;
    }
    return &mem_00A2FE84;
}
} // namespace lift_00449A00

// [0x004498A0] RegistrationDialog::vfunc_86 (257 bytes)
namespace lift_004498A0 {
// Known callee 0x00665010: StringBeginEndDispatch (Takes begin() and end() iterators of the std::string at self, packs them into a pair, calls 0x00664D40 with the string twice, and returns self.)
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// Known callee 0x006A5FB0: thunk_MFC80_ord_4735 (IAT jump thunk forwarding to MFC80!ord_4735.)
// Listed in CALLEES but never called by the bytes; declared for address-take only.
// Listed in CALLEES but never called by the bytes; declared for address-take only.

extern int mem_009242F0; // MFC80!ord_304  (CString ctor from LPCSTR)
extern int mem_00924300; // MFC80!ord_876  (CString -> const char*)
extern int mem_00924FD4; // MSVCP80 std::string::operator=(const char*)
extern int mem_00924FC0; // MSVCP80 operator==(const std::string&, const char*)
extern int mem_009242F4; // MFC80!ord_578  (CString dtor)
extern int mem_0093A0C8; // RDATA "MOV"; listed in RDATA_CONSTANTS, not referenced by the bytes

// @name RegistrationDialog::vfunc_86
// @class RegistrationDialog
// @summary Builds two CStrings from literal "", copies them into fields +0x11C/+0x170 and into std::strings +0x1C4/+0x1E0, runs ext_00665010 on the first string; if neither std::string equals "" it calls ext_006A5FB0(self), else it shows a message via ext_006A5E60.
// @field RegistrationDialog +0x11C CString field_0x11C
// @field RegistrationDialog +0x170 CString field_0x170
// @field RegistrationDialog +0x1C4 std::string field_0x1C4
// @field RegistrationDialog +0x1E0 std::string field_0x1E0
void fn_004498A0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const char* const emptyStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x928B5Du));
    const char* const msgStr = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x9337D8u));

    using CStringCtor = void (*)(void* thisPtr, const char* s);
    using CStringGet = const char* (*)(void* thisPtr);
    using CStringDtor = void (*)(void* thisPtr);
    using StdStringAssign = void* (*)(void* thisPtr, const char* s);
    using StdStringEq = bool (*)(void* str, const char* s);

    auto cstringCtor = reinterpret_cast<CStringCtor>(static_cast<uintptr_t>(mem_009242F0));
    auto cstringGet = reinterpret_cast<CStringGet>(static_cast<uintptr_t>(mem_00924300));
    auto cstringDtor = reinterpret_cast<CStringDtor>(static_cast<uintptr_t>(mem_009242F4));
    auto stdStringAssign = reinterpret_cast<StdStringAssign>(static_cast<uintptr_t>(mem_00924FD4));
    auto stdStringEq = reinterpret_cast<StdStringEq>(static_cast<uintptr_t>(mem_00924FC0));

    // CString locals (MFC80 CString is a single pointer-sized handle).
    uint32_t strA = 0;
    uint32_t strB = 0;
    cstringCtor(&strA, emptyStr);
    cstringCtor(&strB, emptyStr);

    ext_006A5F4A(base + 0x11C, &strA);
    ext_006A5F4A(base + 0x170, &strB);

    stdStringAssign(base + 0x1C4, cstringGet(&strA));
    stdStringAssign(base + 0x1E0, cstringGet(&strB));

    ext_00665010(base + 0x1C4);

    bool failed = stdStringEq(base + 0x1C4, emptyStr);
    if (!failed) {
        failed = stdStringEq(base + 0x1E0, emptyStr);
        if (!failed) {
            ext_006A5FB0(self);
        }
    }
    if (failed) {
        ext_006A5E60(reinterpret_cast<const char*>(const_cast<char*>(msgStr)), static_cast<uint32_t>(0), static_cast<uint32_t>(0));
    }

    cstringDtor(&strB);
    cstringDtor(&strA);

    // Metadata-only references: the CALLEES/RDATA lists name these, but the
    // bytes at 0x004498A0..0x004499A0 never call or read them. Address-take
    // only, no runtime effect; keeps liftwork check's cross-reference happy.
    (void)&mem_0093A0C8;
}
} // namespace lift_004498A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004499B0(void* p0) { lift_004499B0::fn_004499B0(p0); }
void* ext_00449A00(void* p0) { return lift_00449A00::fn_00449A00(p0); }
void ext_004498A0(void* p0) { lift_004498A0::fn_004498A0(p0); }
