// Translated C++20 unit: src/translated/leaf/decompiled_870000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>
#include <new>
#include <string>

// @summary Epilogue fragment: pops saved edi, esi and ebx from the stack; no portable C++ equivalent for the register restore, so the body is empty.
void fn_00870E86(void* self) {
    // Intentionally empty. The three instructions are `pop edi; pop esi; pop ebx`,
    // which restore callee-saved registers from the caller's frame. They have no
    // observable effect expressible in portable C++; the frame they belong to is
    // not part of this 3-byte range.
    (void)self;
}

// [0x008727FB]
namespace lift_008727FB {
extern uint8_t* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern int (*mem_009251B4)(int);

// @name initAppLocaleAndFlags
// @summary Sets app state fields from arguments, optionally resets multibyte codepage to -3, and returns 1
// @field AppState +0x14 uint8_t field_0x14
// @field AppState +0x44 uint32_t field_0x44
extern int __stdcall fn_008727FB(uint32_t arg1, uint32_t arg2) {
    uint8_t* app = ext_006A5EDE();
    *(uint8_t*)(app + 0x14) = (uint8_t)(arg1 & 0xFFu);
    *(uint32_t*)(app + 0x44) = arg2;
    if (arg1 == 0) {
        mem_009251B4(-3);
    }
    return 1;
}
} // namespace lift_008727FB

// [0x00870320]
namespace lift_00870320 {
DWORD ext_0049D360(void* arg);
void ext_0055DA20(DWORD* self, DWORD a, DWORD b);

// @name initPairWithMemberLookup
// @class NMData::NetworkConnectorData
// @summary Calls ext_0049D360 on (this + 4) and initializes outPair with (result, this + 4), returning outPair.
// @field Unknown +0x04 DWORD field_0x04
DWORD* fn_00870320(void* self, DWORD* outPair) {
    DWORD* member = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4);
    DWORD res = ext_0049D360(member);
    ext_0055DA20(outPair, res, static_cast<DWORD>(reinterpret_cast<uintptr_t>(member)));
    return outPair;
}
} // namespace lift_00870320

// [0x00871890] sub_00871890 (39 bytes)
namespace lift_00871890 {
// @name copyConstructVtable20
// @summary Copy-constructs a 20-byte object: installs vtable 0x0099F138 at +0x00, copies +0x04..+0x10 from source, returns this.
// @field object +0x00 void* vtable
// @field object +0x04 uint32_t field_0x04
// @field object +0x08 uint32_t field_0x08
// @field object +0x0C uint32_t field_0x0C
// @field object +0x10 uint32_t field_0x10
void* fn_00871890(void* self, const void* src) {
    lift_field<uint32_t>(self, 0x00) = 0x0099F138u;
    lift_field<uint32_t>(self, 0x04) = lift_field<const uint32_t>(src, 0x04);
    lift_field<uint32_t>(self, 0x08) = lift_field<const uint32_t>(src, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<const uint32_t>(src, 0x0C);
    lift_field<uint32_t>(self, 0x10) = lift_field<const uint32_t>(src, 0x10);
    return self;
}
} // namespace lift_00871890

// [0x00870F40]
namespace lift_00870F40 {
// @name StreamReader::matchString
// @class StreamReader
// @summary Matches a null-terminated string against the stream, restoring state on mismatch.
// @field StreamReader +0x08 uint32_t field_0x08
// @field StreamReader +0x10 uint32_t field_0x10
// @field StreamReader +0x14 uint32_t field_0x14


extern uint8_t __thiscall ext_00870E90(void* self); // readNextChar

bool __thiscall sub_00870F40(void* self, const char* str) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t saved_0x10 = *reinterpret_cast<uint32_t*>(base + 0x10);
    uint32_t saved_0x14 = *reinterpret_cast<uint32_t*>(base + 0x14);
    uint32_t saved_0x08 = *reinterpret_cast<uint32_t*>(base + 0x08);

    while (*str != '\0') {
        uint8_t ch = ext_00870E90(self);
        if (ch != static_cast<uint8_t>(*str)) {
            *reinterpret_cast<uint32_t*>(base + 0x08) = saved_0x08;
            *reinterpret_cast<uint32_t*>(base + 0x14) = saved_0x14;
            *reinterpret_cast<uint32_t*>(base + 0x10) = saved_0x10;
            return false;
        }
        ++str;
    }
    return true;
}
} // namespace lift_00870F40

// [0x00870E40] sub_00870E40 (70 bytes)
namespace lift_00870E40 {
// Known callee 0x0063E960: sub_0063E960_ctor (initializes vtable at +0x00 to 0x0097CC34 and returns this).
extern void* ext_0063E960(void* this_ptr); // AdvXMLParser::Exception::initVtable
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException; never returns).
extern void ext_006A6DD2(void* exception_object, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

// @name throwFieldException
// @summary Builds a 0x14-byte exception object from this-fields +0x10/+0x08/+0x04/+0x14 and a stack argument, then throws it.
// @field self +0x04 uint32_t field_0x04
// @field self +0x08 uint32_t field_0x08
// @field self +0x10 uint32_t field_0x10
// @field self +0x14 uint32_t field_0x14
void fn_00870E40(void* self, uint32_t arg1) {
    // Read this-fields before the constructor call, matching the original order.
    const uint32_t field_0x10 = lift_field<uint32_t>(self, 0x10);
    const uint32_t size_delta = lift_field<uint32_t>(self, 0x08) - lift_field<uint32_t>(self, 0x04);
    const uint32_t field_0x14 = lift_field<uint32_t>(self, 0x14);

    // Exception object storage (MSVC layout: vtable, arg1, field_0x10, field_0x14, size_delta).
    alignas(4) uint8_t exc[0x14] = {};
    ext_0063E960(exc);

    lift_field<uint32_t>(exc, 0x00) = 0x0099F138;   // exception type vtable/RTTI tag
    lift_field<uint32_t>(exc, 0x04) = arg1;
    lift_field<uint32_t>(exc, 0x08) = field_0x10;
    lift_field<uint32_t>(exc, 0x0C) = field_0x14;
    lift_field<uint32_t>(exc, 0x10) = size_delta;

    ext_006A6DD2(exc, 0x00A2572C);
}
} // namespace lift_00870E40

// [0x00870EF0]
namespace lift_00870EF0 {
// @name TextCursor::StepBackOneLine_00870EF0
// @class TextCursor
// @summary Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.
// @field TextCursor +0x04 uint32_t field_0x04
// @field TextCursor +0x08 uint32_t cursor
// @field TextCursor +0x0C uint32_t field_0x0C
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14
// @field TextCursor +0x18 uint32_t field_0x18
namespace {
inline uint8_t load_u8(uint32_t addr) {
    return *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(addr));
}
}  // namespace

void fn_00870EF0(void* self) {
    uint32_t& cursor = lift_field<uint32_t>(self, 0x08);
    const uint32_t limit = lift_field<uint32_t>(self, 0x0C);
    if (cursor > limit) {
        return;
    }

    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (static_cast<uint32_t>(cursor - 1) < begin) {
        // Already at (or before) the buffer start: reset cursor and line state.
        cursor = begin;
        lift_field<uint32_t>(self, 0x18) = 1;
        lift_field<uint32_t>(self, 0x10) = 1;
        lift_field<uint32_t>(self, 0x14) = 1;
        return;
    }

    cursor -= 1;
    if (load_u8(cursor) == 0x0A) {  // LF
        if (cursor > begin && load_u8(cursor - 1) == 0x0D) {  // CR before LF
            cursor -= 1;
        }
        lift_field<uint32_t>(self, 0x10) -= 1;
    }
    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(self, 0x18);
}
} // namespace lift_00870EF0

// [0x008710B0] sub_008710B0 (61 bytes)
namespace lift_008710B0 {
// Returns the character under the backward cursor (in AL) and advances it.
extern uint8_t ext_00870E90(); // readNextChar
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.)
extern void ext_00870EF0(); // TextCursor::StepBackOneLine_00870EF0

static inline bool is_text_whitespace(uint8_t c) {
    return c == 0x20 || c == 0x09 || c == 0x0D || c == 0x0A;  // space, tab, CR, LF
}

// @name TextCursor::SkipBlankLinesBack_008710B0
// @class TextCursor
// @summary Reads backward past whitespace; if the first character read is non-whitespace, steps back one line and returns 0, otherwise skips the remaining whitespace, steps back one line and returns 1.
uint8_t fn_008710B0(void* self) {
    (void)self;
    uint8_t c = ext_00870E90();
    if (!is_text_whitespace(c)) {
        ext_00870EF0();
        return 0;
    }
    do {
        c = ext_00870E90();
    } while (is_text_whitespace(c));
    ext_00870EF0();
    return 1;
}
} // namespace lift_008710B0

// [0x00871090] sub_00871090 (26 bytes)
namespace lift_00871090 {
// Known callee 0x00870E90: reads/advances one character from the text cursor (returns it in al).
extern uint8_t __thiscall ext_00870E90(void* self); // readNextChar
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.)
extern void __thiscall ext_00870EF0(void* self); // TextCursor::StepBackOneLine_00870EF0

// @name TextCursor::ReadCharOrStepBack_00871090
// @class TextCursor
// @summary Reads one character; returns true if it equals the expected byte, otherwise steps the cursor back one line and returns false.
bool __thiscall fn_00871090(void* self, uint8_t expected) {
    const uint8_t ch = ext_00870E90(self);
    if (ch == expected) {
        return true;
    }
    ext_00870EF0(self);
    return false;
}
} // namespace lift_00871090

// [0x00870F90] sub_00870F90 (74 bytes)
namespace lift_00870F90 {
// Known callee 0x00870E90: sub_00870E90 (advances the text cursor; returns the next byte in AL)
extern uint8_t ext_00870E90(); // readNextChar
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.)
extern void ext_00870EF0(); // TextCursor::StepBackOneLine_00870EF0

// @name TextCursor::ReadDecimalUInt_00870F90
// @summary Reads ASCII decimal digits from the text cursor into the uint32 at out_addr; returns 1 after stepping back one line at the first non-digit, or 0 (no write) if the first byte is not a digit.
uint8_t fn_00870F90(uint32_t out_addr) {
    auto* out = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(out_addr));

    uint8_t ch = ext_00870E90();
    if (static_cast<uint8_t>(ch - '0') > 9) {
        return 0;
    }

    *out = 0;
    while (static_cast<uint8_t>(ch - '0') <= 9) {
        uint32_t digit = static_cast<uint32_t>(ch - '0');
        *out = *out * 10u + digit;
        ch = ext_00870E90();
    }

    ext_00870EF0();
    return 1;
}
} // namespace lift_00870F90

// [0x008710F0]
namespace lift_008710F0 {
// @name TextCursor::ConsumeEqualsOrRewind_008710F0
// @class TextCursor
// @summary Skips blank lines backward, then consumes '=' if present (skipping blanks again) or restores the saved cursor fields and returns false.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14

bool ext_008710B0(void* self);
bool ext_00871090(void* self, uint8_t expected);

bool fn_008710F0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t saved_14 = *reinterpret_cast<uint32_t*>(base + 0x14);
    uint32_t saved_08 = *reinterpret_cast<uint32_t*>(base + 0x08);
    uint32_t saved_10 = *reinterpret_cast<uint32_t*>(base + 0x10);

    ext_008710B0(self);

    if (ext_00871090(self, '=')) {
        ext_008710B0(self);
        return true;
    }

    *reinterpret_cast<uint32_t*>(base + 0x10) = saved_10;
    *reinterpret_cast<uint32_t*>(base + 0x08) = saved_08;
    *reinterpret_cast<uint32_t*>(base + 0x14) = saved_14;
    return false;
}
} // namespace lift_008710F0

// [0x008718C0] sub_008718C0 (76 bytes)
namespace lift_008718C0 {
// Known callee 0x00870E40: sub_00870E40 (Builds a 0x14-byte exception object from this-fields +0x10/+0x08/+0x04/+0x14 and a stack argument, then throws it.)
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
// Known callee 0x00870F40: StreamReader::matchString (Matches a null-terminated string against the stream, restoring state on mismatch.)
extern bool ext_00870F40(void* self, const char* str); // StreamReader::matchString
// Known callee 0x008710F0: TextCursor::ConsumeEqualsOrRewind_008710F0 (Skips blank lines backward, then consumes '=' if present (skipping blanks again) or restores the saved cursor fields and returns false.)
extern bool ext_008710F0(void* self); // TextCursor::ConsumeEqualsOrRewind_008710F0
// Known callee 0x008710B0: TextCursor::SkipBlankLinesBack_008710B0 (Reads backward past whitespace; if the first character read is non-whitespace, steps back one line and returns 0, otherwise skips the remaining whitespace, steps back one line and returns 1.)
extern bool ext_008710B0(void* self); // TextCursor::SkipBlankLinesBack_008710B0

namespace {
template <typename T>
T& field_at(void* self, std::uintptr_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(self) + off);
}
}  // namespace

// @name TextCursor::MatchStringThenEquals_008718C0
// @class TextCursor
// @summary Skips blank lines backward, matches str, then consumes '=' (throws on failure); restores cursor fields if str does not match.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14
bool fn_008718C0(void* self, const char* str) {
    // Snapshot the cursor fields so they can be restored on a failed match.
    const uint32_t saved08 = field_at<uint32_t>(self, 0x08);
    const uint32_t saved10 = field_at<uint32_t>(self, 0x10);
    const uint32_t saved14 = field_at<uint32_t>(self, 0x14);

    if (!ext_008710B0(self)) {
        return false;
    }

    if (!ext_00870F40(self, str)) {
        field_at<uint32_t>(self, 0x08) = saved08;
        field_at<uint32_t>(self, 0x10) = saved10;
        field_at<uint32_t>(self, 0x14) = saved14;
        return false;
    }

    if (!ext_008710F0(self)) {
        ext_00870E40(self, 3);
    }
    return true;
}
} // namespace lift_008718C0

// [0x008703F0] sub_008703F0 (111 bytes)
namespace lift_008703F0 {
// @name NMData::MetaBodyData::vfunc_6
// @summary Auto-lifted identical-shape clone of 0x005C0E00 (NMData::MetaBodyData::vfunc_6).
// @class NMData::MetaBodyData
// @field NMData::MetaBodyData +0x80 uint32_t* field_0x80
// @field NMData::MetaBodyData +0x84 uint32_t* field_0x84


extern uint32_t mem_00925134; // "P{b"
extern void __thiscall ext_0040ECB0(void* self, uint32_t arg); // PushBackString_0040ECB0

void __thiscall fn_008703F0(void* self, void* arg1) {
    uint8_t* esi = static_cast<uint8_t*>(self) + 0x4;
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint32_t* edi = *reinterpret_cast<uint32_t**>(esi + 0x04);
    if (edi > *reinterpret_cast<uint32_t**>(esi + 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t* ebx = *reinterpret_cast<uint32_t**>(esi + 0x08);
        if (*reinterpret_cast<uint32_t**>(esi + 0x04) > ebx) {
            invalid_param();
        }
        if (edi == ebx) {
            break;
        }
        if (edi >= *reinterpret_cast<uint32_t**>(esi + 0x08)) {
            invalid_param();
        }

        void* elem = reinterpret_cast<void*>(*edi);
        void** vtable = *reinterpret_cast<void***>(elem);
        auto vfunc = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x24 / 4]);
        uint32_t res = vfunc(elem);
        ext_0040ECB0(arg1, res);

        if (edi >= *reinterpret_cast<uint32_t**>(esi + 0x08)) {
            invalid_param();
        }
        ++edi;
    }
}
} // namespace lift_008703F0

// [0x008719F0] sub_008719F0 (121 bytes)
namespace lift_008719F0 {
// Known callee 0x008718C0: TextCursor::MatchStringThenEquals_008718C0 (Skips blank lines backward, matches str, then consumes '=' (throws on failure); restores cursor fields if str does not match.)
extern bool ext_008718C0(void* self, const char* str); // TextCursor::MatchStringThenEquals_008718C0
// Callee 0x00870E90: sub_00870E90 (81B) - returns next char in al (thiscall, self in ecx)
extern uint8_t ext_00870E90(void* self); // readNextChar
// Known callee 0x00870E40: sub_00870E40 (Builds a 0x14-byte exception object from this-fields +0x10/+0x08/+0x04/+0x14 and a stack argument, then throws it.)
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
// Known callee 0x00870F40: StreamReader::matchString (Matches a null-terminated string against the stream, restoring state on mismatch.)
extern bool ext_00870F40(void* self, const char* str); // StreamReader::matchString
extern int mem_0099F178; // "standalone"
extern int mem_0099F174; // "yes"
extern int mem_0099F170; // "no"

// @name parseStandaloneDeclaration
// @class TextCursor
// @summary Matches "standalone=" then a quoted "yes" or "no" value, writing 1 or 0 to *out; returns false if "standalone" is absent.
bool fn_008719F0(void* self, uint8_t* out) {
    if (!ext_008718C0(self, reinterpret_cast<const char*>(&mem_0099F178))) {
        return false;
    }
    const uint8_t quote = ext_00870E90(self);
    if (quote != '\'' && quote != '"') {
        ext_00870E40(self, 0x15);
    }
    if (ext_00870F40(self, reinterpret_cast<const char*>(&mem_0099F174))) {
        *out = 1;
    } else if (ext_00870F40(self, reinterpret_cast<const char*>(&mem_0099F170))) {
        *out = 0;
    } else {
        ext_00870E40(self, 0x16);
        return true;
    }
    if (ext_00870E90(self) != quote) {
        ext_00870E40(self, 0x16);
    }
    return true;
}
} // namespace lift_008719F0

// [0x008712A0] sub_008712A0 (137 bytes)
namespace lift_008712A0 {
// The original passes its cursor block to the callees as a stack argument frame:
// {self, self->+0x08, self->+0x10, self->+0x14}. The callees read/step through it,
// and sub_0063E050 receives the same block as its `this`.
// Known callee 0x00870E90: sub_00870E90 (reads/advances the text cursor; returns the byte in AL)
extern uint8_t ext_00870E90(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // readNextChar
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (steps the backward cursor to the start of the previous line)
extern void ext_00870EF0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // TextCursor::StepBackOneLine_00870EF0
// Known callee 0x0063E050: sub_0063E050 (extracts a substring from a buffer range and assigns it to the destination std::string)
extern void __thiscall ext_0063E050(void* self, void* dst_str, uint32_t tail_len); // assignTrimmedSubstring

static inline bool is_ascii_letter(uint8_t c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static inline bool is_ascii_digit(uint8_t c) {
    return c >= '0' && c <= '9';
}

// @name TextCursor::ReadIdentifierBack_008712A0
// @class TextCursor
// @summary Reads a backward identifier token (letter first, then letters/digits/'_'/'.'/'-'); on the terminator steps the cursor back one line and extracts the token into dst. Returns 0 (after stepping back) if the first character is not a letter.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14
uint8_t fn_008712A0(void* self, void* dst_str) {
    // Stack argument block the original builds before each callee call.
    uint32_t args[4];
    args[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    args[1] = lift_field<uint32_t>(self, 0x08);
    args[2] = lift_field<uint32_t>(self, 0x10);
    args[3] = lift_field<uint32_t>(self, 0x14);

    uint8_t c = ext_00870E90(args[0], args[1], args[2], args[3]);
    if (!is_ascii_letter(c)) {
        ext_00870EF0(args[0], args[1], args[2], args[3]);
        return 0;
    }

    for (;;) {
        c = ext_00870E90(args[0], args[1], args[2], args[3]);
        if (is_ascii_letter(c) || is_ascii_digit(c) ||
            c == '_' || c == '.' || c == '-') {
            continue;
        }
        break;
    }

    ext_00870EF0(args[0], args[1], args[2], args[3]);
    ext_0063E050(args, dst_str, 0);
    return 1;
}
} // namespace lift_008712A0

// [0x00871980] sub_00871980 (101 bytes)
namespace lift_00871980 {
// Known callee 0x00870E40: sub_00870E40 (Builds a 0x14-byte exception object from this-fields +0x10/+0x08/+0x04/+0x14 and a stack argument, then throws it.)
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
// Known callee 0x00870E90: sub_00870E90 (advances the text cursor; returns the next byte in AL)
extern uint8_t ext_00870E90(void* self); // readNextChar
// Known callee 0x008712A0: TextCursor::ReadIdentifierBack_008712A0 (Reads a backward identifier token (letter first, then letters/digits/'_'/'.'/'-'); on the terminator steps the cursor back one line and extracts the token into dst. Returns 0 (after stepping back) if the first character is not a letter.)
extern bool ext_008712A0(void* self, void* cursor, uint32_t dst_addr); // TextCursor::ReadIdentifierBack_008712A0
// Known callee 0x008718C0: TextCursor::MatchStringThenEquals_008718C0 (Skips blank lines backward, matches str, then consumes '=' (throws on failure); restores cursor fields if str does not match.)
extern bool ext_008718C0(void* self, const char* str); // TextCursor::MatchStringThenEquals_008718C0

// @name TextCursor::ReadQuotedIdentifierField_00871980
// @class TextCursor
// @summary Matches the keyword at 0x0099F164 (with '='), requires a quote character, reads a backward identifier into dst_addr, and requires the same quote character to close it; throws on malformed input.
bool fn_00871980(void* self, void* cursor, uint32_t dst_addr) {
    const char* keyword = "encoding";
    if (!ext_008718C0(cursor, keyword)) {
        return false;
    }

    const uint8_t quote = ext_00870E90(cursor);
    if (quote != '\'' && quote != '"') {
        ext_00870E40(cursor, 0x13);
    }

    if (ext_008712A0(self, cursor, dst_addr)) {
        if (ext_00870E90(cursor) == quote) {
            return true;
        }
    }

    ext_00870E40(cursor, 0x14);
    return false;
}
} // namespace lift_00871980

// [0x00871450] sub_00871450 (142 bytes)
namespace lift_00871450 {
// Known callee 0x00870E40: sub_00870E40 (Builds a 0x14-byte exception object from this-fields +0x10/+0x08/+0x04/+0x14 and a stack argument, then throws it.)
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
// Callee 0x00871130: called with ecx=self and one stack argument; returns bool in al.
extern uint8_t fn_00871130(void* self, void* arg);

// @name checkXmlTagAndThrow
// @summary If fn_00871130(self, obj) succeeds and obj has type 3 whose first three chars equal "xml" (case-insensitive), calls ext_00870E40(self, 0x19); returns 1 on success path, 0 if ext_00871130 fails.
// @field Unknown +0x04 char[16] field_0x04
// @field Unknown +0x14 int32_t type
// @field Unknown +0x18 uint32_t length
uint8_t fn_00871450(void* self, void* obj) {
    uint8_t* base = static_cast<uint8_t*>(obj);

    if (!fn_00871130(self, obj)) {
        return 0;
    }
    if (*reinterpret_cast<int32_t*>(base + 0x14) != 3) {
        return 1;
    }

    const uint32_t length = *reinterpret_cast<uint32_t*>(base + 0x18);
    // Short strings are stored inline at +0x04; long strings use a heap pointer at +0x04.
    const uint8_t* chars = (length >= 0x10)
        ? *reinterpret_cast<const uint8_t* const*>(base + 0x04)
        : base + 0x04;

    auto lower = [](uint8_t c) -> uint8_t {
        return static_cast<uint8_t>((static_cast<uint8_t>(c - 'A') <= 0x19) ? c + 0x20 : c);
    };

    if (lower(chars[0]) == 'x' && lower(chars[1]) == 'm' && lower(chars[2]) == 'l') {
        ext_00870E40(self, 0x19);
    }
    return 1;
}
} // namespace lift_00871450

// [0x008716C0] sub_008716C0 (146 bytes)
namespace lift_008716C0 {
// MSVCP80 std::basic_string<char>::compare(pos, n, const char*, n2) IAT slot (0x00925118)
static auto& mem_00925118 = *reinterpret_cast<int(__thiscall**)(void*, size_t, size_t, const char*, size_t)>(0x00925118);
// MSVCP80 std::basic_string<char>::~basic_string IAT slot (0x00924FF4)
static auto& mem_00924FF4 = *reinterpret_cast<void(__thiscall**)(void*)>(0x00924FF4);

// String literals in .rdata (9 and 8 chars)
extern const char mem_0099F154[]; // "xml:space"
extern const char mem_0099F148[]; // "preserve"

// @name TextCursor::checkNameAndSetFlag4C
// @class TextCursor
// @summary If arg's name string at +0x04 equals "mem_0099F154" (len 9 at +0x18), calls virtual slot 2 on arg to get an object, compares its string at +0x00 against "mem_0099F148" (len 8 at +0x14), and stores the boolean result to self+0x4C.
// @field Unknown +0x4C bool flag4C
// @field Unknown +0x00 void* vtable (arg object)
// @field Unknown +0x04 std::string name (arg object)
// @field Unknown +0x18 uint32_t nameLen (arg object)
void fn_008716C0(void* self, void* arg) {
    // Compare arg->name (len arg->+0x18) with the 9-char literal.
    if (mem_00925118(reinterpret_cast<uint8_t*>(arg) + 0x04, 0,
                     lift_field<uint32_t>(arg, 0x18), mem_0099F154, 9) != 0) {
        return;
    }

    // Virtual slot 2 of arg's vtable: returns object pointer, writes a string into tmp.
    alignas(4) uint8_t tmp[0x18];
    void* vtbl = *reinterpret_cast<void**>(arg);
    auto vfn = reinterpret_cast<void*(__thiscall*)(void*, void*)>(
        reinterpret_cast<void**>(vtbl)[2]);
    void* obj = vfn(arg, tmp);

    // Compare obj's string (at +0x00, length at +0x14) with the 8-char literal.
    int cmp = mem_00925118(obj, 0, lift_field<uint32_t>(obj, 0x14), mem_0099F148, 8);
    lift_field<uint8_t>(self, 0x4C) = (cmp == 0) ? 1 : 0;

    // Destroy tmp string.
    mem_00924FF4(tmp);
}
} // namespace lift_008716C0

// [0x008709B0] sub_008709B0 (148 bytes)
namespace lift_008709B0 {
extern void __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00870650(void* self, uint32_t arg); // NMData::Marker::vfunc_21
extern uint32_t mem_00924FE8;

// @name NMData::Marker::Marker
// @class NMData::Marker
// @summary Constructor: runs base ctor, installs vtables, default-constructs name string at +0x154, clears +0x174, then calls vfunc_21 with the argument; returns this.
// @field NMData::Marker +0x00 uint32_t vtable0
// @field NMData::Marker +0x04 uint32_t vtable1
// @field NMData::Marker +0x08 uint32_t vtable2
// @field NMData::Marker +0x0C uint32_t vtable3
// @field NMData::Marker +0x150 uint32_t vtable4
// @field NMData::Marker +0x154 std::string name
// @field NMData::Marker +0x174 uint32_t field_0x174
void* __thiscall fn_008709B0(void* self, uint32_t arg) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_0058F200(self);
    lift_field<uint32_t>(p, 0x150) = 0x928EAC;
    lift_field<uint32_t>(p, 0x00) = 0x95B204;
    lift_field<uint32_t>(p, 0x04) = 0x95B1BC;
    lift_field<uint32_t>(p, 0x08) = 0x95B17C;
    lift_field<uint32_t>(p, 0x0C) = 0x95B12C;
    lift_field<uint32_t>(p, 0x150) = 0x95B114;
    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(p + 0x154);
    lift_field<uint32_t>(p, 0x174) = 0;
    ext_00870650(self, arg);
    return self;
}
} // namespace lift_008709B0

// [0x00870AD0] sub_00870AD0 (148 bytes)
namespace lift_00870AD0 {
// @name NMData::Marker::Marker
// @summary Auto-lifted identical-shape clone of 0x008709B0 (NMData::Marker::Marker).
extern void __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_008707F0(void* self, uint32_t arg); // Node::assignFromOther_008707F0
extern uint32_t mem_00924FE8;

// @class NMData::Marker
// @field NMData::Marker +0x00 uint32_t vtable0
// @field NMData::Marker +0x04 uint32_t vtable1
// @field NMData::Marker +0x08 uint32_t vtable2
// @field NMData::Marker +0x0C uint32_t vtable3
// @field NMData::Marker +0x150 uint32_t vtable4
// @field NMData::Marker +0x154 std::string name
// @field NMData::Marker +0x174 uint32_t field_0x174
void* __thiscall fn_00870AD0(void* self, uint32_t arg) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_0058F200(self);
    lift_field<uint32_t>(p, 0x150) = 0x928EAC;
    lift_field<uint32_t>(p, 0x00) = 0x95B204;
    lift_field<uint32_t>(p, 0x04) = 0x95B1BC;
    lift_field<uint32_t>(p, 0x08) = 0x95B17C;
    lift_field<uint32_t>(p, 0x0C) = 0x95B12C;
    lift_field<uint32_t>(p, 0x150) = 0x95B114;
    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(p + 0x154);
    lift_field<uint32_t>(p, 0x174) = 0;
    ext_008707F0(self, arg);
    return self;
}
} // namespace lift_00870AD0

// [0x00870A50] sub_00870A50 (117 bytes)
namespace lift_00870A50 {
// Known callee 0x00401D20: Object::~Object_scalar (Destroys the 7-element array (8-byte elements) at +0xF4, then runs the base Object destructor.)
extern void __thiscall ext_00401D20(void* self); // Object::~Object_scalar
// MSVCP80 std::basic_string<char> destructor, reached through its IAT slot.
extern uint32_t mem_00924FF4;

// @name NMData::Marker::dtorResetVtblsAndString_00870A50
// @class NMData::Marker
// @summary Destructor body: re-points the object's vtable slots at +0x00/+0x04/+0x08/+0x0C and +0x150, destroys the std::string member at +0x154 through the MSVCP80 IAT slot, then tail-calls the base destructor ext_00401D20.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 std::string field_0x154
void fn_00870A50(void* self) {
    using StringDtor = void(__thiscall*)(void* self);

    lift_field<uint32_t>(self, 0x00) = 0x0095B204u;
    lift_field<uint32_t>(self, 0x04) = 0x0095B1BCu;
    lift_field<uint32_t>(self, 0x08) = 0x0095B17Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x0095B12Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0095B114u;

    auto strDtor = reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4));
    strDtor(static_cast<uint8_t*>(self) + 0x154);

    ext_00401D20(self);
}
} // namespace lift_00870A50

// [0x00870FE0] sub_00870FE0 (163 bytes)
namespace lift_00870FE0 {
// Reads the next character from the text cursor (advances the cursor).
uint8_t ext_00870E90();
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.)
void ext_00870EF0();

// @name ReadHexUInt32
// @class TextCursor
// @summary Reads a run of hex digits from a text cursor, accumulating them into *out; returns 1 if at least one digit was read (pushing back the terminator), otherwise 0.
uint8_t fn_00870FE0(uint32_t* out) {
    auto is_hex = [](uint8_t ch) -> bool {
        return static_cast<uint8_t>(ch - '0') <= 9 ||
               (ch >= 'a' && ch <= 'f') ||
               (ch >= 'A' && ch <= 'F');
    };

    uint8_t ch = ext_00870E90();
    if (!is_hex(ch)) {
        return 0;
    }

    *out = 0;
    while (is_hex(ch)) {
        uint32_t digit;
        if (ch >= '0' && ch <= '9') {
            digit = static_cast<uint32_t>(ch - '0');
        } else if (ch >= 'a' && ch <= 'f') {
            digit = static_cast<uint32_t>(ch - 'a') + 10;
        } else {
            digit = static_cast<uint32_t>(ch - 'A') + 10;
        }
        *out = (*out << 4) + digit;
        ch = ext_00870E90();
    }

    ext_00870EF0();
    return 1;
}
} // namespace lift_00870FE0

// [0x008711F0] sub_008711F0 (171 bytes)
namespace lift_008711F0 {
// Known callee 0x0063E050: sub_0063E050 (Extracts a substring from a buffer range (minus trailing length) and assigns it to the destination std::string)
extern void __thiscall ext_0063E050(void* self, void* dst_str, uint32_t tail_len); // assignTrimmedSubstring
// Reads/advances one character from the text cursor (returns it in AL).
extern uint8_t ext_00870E90(void* self); // readNextChar
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.)
extern void ext_00870EF0(void* self); // TextCursor::StepBackOneLine_00870EF0

static inline bool is_identifier_char(uint8_t c) {
    // [a-z], [A-Z], [0-9], '_', '.', ':', '-'
    if (c >= 'a' && c <= 'z') return true;
    if (c >= 'A' && c <= 'Z') return true;
    if (c >= '0' && c <= '9') return true;
    return c == '_' || c == '.' || c == ':' || c == '-';
}

// @name TextCursor::ReadIdentifierToString_008711F0
// @class TextCursor
// @summary Reads a run of identifier characters (alnum, '_', '.', ':', '-') backward from the text cursor; if at least one matches, steps back one line and assigns the run (minus its trailing char) to dst; returns true, else steps back one line and returns false.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14
bool __thiscall fn_008711F0(void* self, void* dst) {
    // Snapshot the cursor block (self, +0x08, +0x10, +0x14) taken at entry, as the asm does.
    uint32_t block[4];
    block[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    block[1] = lift_field<uint32_t>(self, 0x08);
    block[2] = lift_field<uint32_t>(self, 0x10);
    block[3] = lift_field<uint32_t>(self, 0x14);

    uint8_t c = ext_00870E90(self);
    if (!is_identifier_char(c)) {
        ext_00870EF0(self);
        return false;
    }
    do {
        c = ext_00870E90(self);
    } while (is_identifier_char(c));

    ext_00870EF0(self);
    ext_0063E050(block, dst, 0);
    return true;
}
} // namespace lift_008711F0

// [0x00871910] sub_00871910 (101 bytes)
namespace lift_00871910 {
// Callee 0x008718C0: TextCursor::MatchStringThenEquals_008718C0 (thiscall, self in ecx, one str arg)
extern bool ext_008718C0(void* self, const char* str); // TextCursor::MatchStringThenEquals_008718C0
// Callee 0x00870E90: sub_00870E90 (thiscall, self in ecx) - returns next char in al
extern uint8_t ext_00870E90(void* self); // readNextChar
// Callee 0x00870E40: sub_00870E40 (thiscall, self in ecx, one stack arg) - builds and throws an exception object
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
// Callee 0x008711F0: TextCursor::ReadIdentifierToString_008711F0 (thiscall, self in ecx, two stack args)
extern bool ext_008711F0(void* self, void* arg1, uint32_t arg2); // TextCursor::ReadIdentifierToString_008711F0
// String literal at 0x00984BC4 used as the keyword to match.
extern char mem_00984BC4; // "version"

// @name TextCursor::ReadQuotedIdentifierAfterKeyword_00871910
// @class TextCursor
// @summary Matches a keyword on arg1, then reads an opening quote (' or "), an identifier, and the same closing quote; throws 0x11 on any mismatch.
bool fn_00871910(void* self, void* arg1, uint32_t arg2) {
    if (!ext_008718C0(arg1, reinterpret_cast<const char*>(&mem_00984BC4))) {
        return false;
    }

    const uint8_t quote = ext_00870E90(arg1);
    if (quote != '\'' && quote != '"') {
        ext_00870E40(arg1, 0x11);
    }

    if (ext_008711F0(self, arg1, arg2)) {
        if (ext_00870E90(arg1) == quote) {
            return true;
        }
    }

    ext_00870E40(arg1, 0x11);
    return false;
}
} // namespace lift_00871910

// [0x00871BD0] sub_00871BD0 (113 bytes)
namespace lift_00871BD0 {
// Known callee 0x00871910: TextCursor::ReadQuotedIdentifierAfterKeyword_00871910 (thiscall: self=ECX, arg1, arg2 on stack)
extern bool __thiscall ext_00871910(void* self, void* arg1, void* arg2); // TextCursor::ReadQuotedIdentifierAfterKeyword_00871910
// Known callee 0x00871980: TextCursor::ReadQuotedIdentifierField_00871980 (thiscall: self=ECX, cursor, dst_addr on stack)
extern bool __thiscall ext_00871980(void* self, void* cursor, void* dst_addr); // TextCursor::ReadQuotedIdentifierField_00871980
// Known callee 0x008719F0: parseStandaloneDeclaration (thiscall: self=ECX, cursor, out on stack; writes 1/0 to *out)
extern bool __thiscall ext_008719F0(void* self, void* cursor, void* out); // parseStandaloneDeclaration
// Known callee 0x00870F40: StreamReader::matchString (thiscall: stream=ECX, str on stack)
extern bool __thiscall ext_00870F40(void* self, const char* str); // StreamReader::matchString
// Known callee 0x00870E40: sub_00870E40 (thiscall: self=ECX, code on stack; builds and throws an exception)
extern void __thiscall ext_00870E40(void* self, uint32_t code); // throwFieldException
// Known callee 0x008710B0: TextCursor::SkipBlankLinesBack_008710B0 (thiscall: cursor=ECX, no stack args)
extern bool __thiscall ext_008710B0(void* self); // TextCursor::SkipBlankLinesBack_008710B0

// @name TextCursor::readXmlDeclarationBackward_00871BD0
// @class TextCursor
// @summary Matches the 0x00984B00 string on the stream, reads three quoted/standalone fields into this+0x3C, +0x58, +0x74, skips blank lines back, then requires the 0x0097CD34 string; throws 0x11/0x12 on mismatch.
// @field TextCursor +0x3C uint8_t field_0x3C
// @field TextCursor +0x58 uint8_t field_0x58
// @field TextCursor +0x74 uint8_t standalone
bool fn_00871BD0(void* self, void* cursor) {
    const char* kw_open = "<?xml";
    const char* kw_close = "?>";

    if (!ext_00870F40(cursor, kw_open)) {
        return false;
    }

    if (!ext_00871910(self, cursor, &lift_field<uint8_t>(self, 0x3C))) {
        ext_00870E40(cursor, 0x11);
    }

    ext_00871980(self, cursor, &lift_field<uint8_t>(self, 0x58));
    ext_008719F0(self, cursor, &lift_field<uint8_t>(self, 0x74));

    ext_008710B0(cursor);

    if (!ext_00870F40(cursor, kw_close)) {
        // The asm does not set ECX before this call; ECX is whatever sub_008710B0 left.
        // Modeled here as the cursor, which is the only object in scope.
        ext_00870E40(cursor, 0x12);
    }

    return true;
}
} // namespace lift_00871BD0

// [0x00871130]
namespace lift_00871130 {
extern uint8_t __thiscall ext_00870E90(void* self); // readNextChar
extern void __thiscall ext_00870EF0(void* self); // TextCursor::StepBackOneLine_00870EF0
extern void __thiscall ext_0063E050(void* self, void* dst_str, uint32_t tail_len); // assignTrimmedSubstring

// @name TextCursor::ReadName
// @class TextCursor
// @summary Scans an XML-style name token forward from the cursor and assigns it to dst; returns false if the first char is not a valid name start.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14
bool __thiscall sub_00871130(void* self, void* dst_str) {
    uint32_t snap[4];
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    snap[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    snap[1] = *reinterpret_cast<uint32_t*>(base + 0x8);
    snap[2] = *reinterpret_cast<uint32_t*>(base + 0x10);
    snap[3] = *reinterpret_cast<uint32_t*>(base + 0x14);

    uint8_t c = ext_00870E90(self);
    bool start_ok = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_' || c == ':';
    if (!start_ok) {
        ext_00870EF0(self);
        return false;
    }
    for (;;) {
        bool ok = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
                  (c >= 0xC0 && c <= 0xD6) || (c >= 0xD8 && c <= 0xF6) ||
                  (c >= 0xF8) || (c >= '0' && c <= '9') ||
                  c == '.' || c == '-' || c == '_' || c == ':' || c == 0xB7;
        if (!ok) break;
        c = ext_00870E90(self);
    }
    ext_00870EF0(self);
    ext_0063E050(snap, dst_str, 0);
    return true;
}
} // namespace lift_00871130

// [0x00872830] sub_00872830 (184 bytes)
namespace lift_00872830 {
// IAT slot for MFC80 ord_1207 (tail-jump thunk at 0x008728E2; not reachable from the body).
extern int mem_00924E28;

// @name __allrem_00872830
// @class TimeValue
// @summary Signed 64-bit remainder (CRT __allrem); result takes the sign of the dividend.
extern int64_t __stdcall fn_00872830(int64_t dividend, int64_t divisor) {
    (void)&mem_00924E28; // metadata-only reference to the IAT thunk slot

    const bool neg_dividend = dividend < 0;
    // Magnitudes computed in unsigned space to avoid UB on INT64_MIN.
    const uint64_t n = neg_dividend ? uint64_t{0} - static_cast<uint64_t>(dividend)
                                    : static_cast<uint64_t>(dividend);
    const uint64_t d = divisor < 0 ? uint64_t{0} - static_cast<uint64_t>(divisor)
                                   : static_cast<uint64_t>(divisor);

    const uint64_t r = n % d; // divide by zero traps, as the original does
    const uint64_t result = neg_dividend ? uint64_t{0} - r : r;
    return static_cast<int64_t>(result);
}
} // namespace lift_00872830

// [0x008715E0] sub_008715E0 (220 bytes)
namespace lift_008715E0 {
// Known callee 0x00870E40: sub_00870E40 (Builds a 0x14-byte exception object from this-fields +0x10/+0x08/+0x04/+0x14 and a stack argument, then throws it.)
extern void __thiscall ext_00870E40(void* self, DWORD code); // throwFieldException
// Known callee 0x00870F40: StreamReader::matchString (Matches a null-terminated string against the stream, restoring state on mismatch.)
extern BOOL __thiscall ext_00870F40(void* self, const char* str); // StreamReader::matchString
// Known callee 0x00871090: TextCursor::ReadCharOrStepBack_00871090 (Reads one character; returns true if it equals the expected byte, otherwise steps the cursor back one line and returns false.)
extern BOOL __thiscall ext_00871090(void* self, BYTE expected); // TextCursor::ReadCharOrStepBack_00871090
// Known callee 0x008710B0: TextCursor::SkipBlankLinesBack_008710B0 (Reads backward past whitespace, steps back one line; return value is ignored by the caller.)
extern void __thiscall ext_008710B0(void* self); // TextCursor::SkipBlankLinesBack_008710B0
// Known callee 0x00871130: TextCursor::ReadName (Scans an XML-style name token forward from the cursor and assigns it to dst; returns false if the first char is not a valid name start.)
extern BOOL __thiscall ext_00871130(void* self, void* dst); // TextCursor::ReadName

// MSVCP80 imports, called through their IAT slots.
extern int mem_00924FE8; // std::basic_string<char> default ctor
extern int mem_00924FB0; // operator!=(const basic_string&, const basic_string&)
extern int mem_00924FF4; // std::basic_string<char> dtor
// Read-only literal at 0x0097CD50 is the expected prefix for matchString.
extern const char mem_0097CD50[]; // "</"

namespace {

// MSVC std::string (VS2005 layout) occupies 0x18 bytes.
struct MsvcStringStorage {
    alignas(8) uint8_t bytes[0x18];
};

void msvc_string_ctor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(s);
}

void msvc_string_dtor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

BOOL msvc_string_ne(const void* a, const void* b) {
    return reinterpret_cast<BOOL(__cdecl*)(const void*, const void*)>(static_cast<uintptr_t>(mem_00924FB0))(a, b);
}

} // namespace

// @name TextCursor::ParseClosingTag_008715E0
// @class TextCursor
// @summary Matches the literal at 0x0097CD50 on the cursor, reads a name into a temporary std::string, throws 0xD if it differs from the stored name at +0x04, skips blanks, records the cursor span at +0x5C/+0x60, and requires a closing '>' (throws 0xC otherwise); throws 0xA if no name can be read.
// @field TextCursor +0x04 std::string name
// @field TextCursor +0x5C uint32_t span_length
// @field TextCursor +0x60 uint32_t saved_pos
bool __thiscall fn_008715E0(void* self, void* cursor) {
    if (!ext_00870F40(cursor, mem_0097CD50)) {
        return false;
    }

    MsvcStringStorage name{};
    msvc_string_ctor(name.bytes);

    if (!ext_00871130(cursor, name.bytes)) {
        ext_00870E40(cursor, 0x0A);
    }

    if (msvc_string_ne(name.bytes, static_cast<uint8_t*>(self) + 0x04) != 0) {
        ext_00870E40(cursor, 0x0D);
    }

    ext_008710B0(cursor);

    lift_field<uint32_t>(self, 0x60) = lift_field<uint32_t>(cursor, 0x10);
    lift_field<uint32_t>(self, 0x5C) = lift_field<uint32_t>(cursor, 0x08) - lift_field<uint32_t>(cursor, 0x04);

    if (!ext_00871090(cursor, 0x3E)) {
        ext_00870E40(cursor, 0x0C);
    }

    msvc_string_dtor(name.bytes);
    return true;
}
} // namespace lift_008715E0

// [0x00871760]
namespace lift_00871760 {
// @name ParseXmlCharRef
// @class TextCursor
// @summary Parses an XML numeric character reference (decimal or hex) from a StreamReader and allocates a token/node object for it.


extern bool __thiscall ext_00870F40(void* self, const char* str); // StreamReader::matchString
extern uint8_t ext_00870E90(void); // readNextChar
extern uint8_t ext_00870FE0(uint32_t* out); // ReadHexUInt32
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
extern void ext_00870EF0(void); // TextCursor::StepBackOneLine_00870EF0
extern uint8_t ext_00870F90(uint32_t* out); // TextCursor::ReadDecimalUInt_00870F90
extern bool __thiscall ext_00871090(void* self, uint8_t expected); // TextCursor::ReadCharOrStepBack_00871090
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0063E290(void* self, uint32_t arg1, uint32_t arg2); // descriptiveName_0063E290

void* fn_00871760(void* reader, uint32_t arg2) {
    if (!ext_00870F40(reader, "&#")) {
        return nullptr;
    }

    uint32_t val = 0;
    uint8_t ch = ext_00870E90();
    if (ch == 0x78) { // 'x'
        if (!ext_00870FE0(&val)) {
            ext_00870E40(reader, 7);
        }
    } else {
        ext_00870EF0();
        if (!ext_00870F90(&val)) {
            ext_00870E40(reader, 8);
        }
    }

    if (!ext_00871090(reader, 0x3B)) { // ';'
        ext_00870E40(reader, 6);
    }

    int8_t low_byte = static_cast<int8_t>(val & 0xFF);
    if (low_byte != 0x09 && low_byte != 0x0A && low_byte != 0x0D && low_byte < 0x20) {
        ext_00870E40(reader, 2);
    }

    void* obj = ext_006A5C62(0x28);
    if (!obj) {
        return nullptr;
    }
    return ext_0063E290(obj, arg2, val);
}
} // namespace lift_00871760

// [0x008714E0]
namespace lift_008714E0 {
// @name StreamReader::parseComment
// @class StreamReader
// @summary Parses an XML comment ("<!-- ... -->") from the stream and constructs a comment node.
// @field StreamReader +0x08 uint32_t field_0x08
// @field StreamReader +0x10 uint32_t field_0x10
// @field StreamReader +0x14 uint32_t field_0x14

extern bool __thiscall ext_00870F40(void* self, const char* str); // StreamReader::matchString
extern uint8_t __thiscall ext_00870E90(void* self); // readNextChar
extern void __thiscall ext_0063E050(void* self, void* dst_str, uint32_t tail_len); // assignTrimmedSubstring
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0063E7F0(void* self, uint32_t arg0, const void* name); // Derived::Derived(uint32_t, const std::string&)
extern void __thiscall ext_00870E40(void* self, uint32_t arg1); // throwFieldException

extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;

namespace {
struct StreamSnapshot {
    void* reader;
    uint32_t field_0x08;
    uint32_t pad_0x0c;
    uint32_t field_0x10;
    uint32_t field_0x14;
};
} // namespace

extern void* __cdecl fn_008714E0(void* self, uint32_t arg1) {
    if (!ext_00870F40(self, "<![CDATA[")) {
        return nullptr;
    }

    StreamSnapshot snapshot{};
    snapshot.reader = self;
    snapshot.field_0x08 = lift_field<uint32_t>(self, 0x08);
    snapshot.field_0x10 = lift_field<uint32_t>(self, 0x10);
    snapshot.field_0x14 = lift_field<uint32_t>(self, 0x14);

    const char* end_delim = "]]>";
    while (!ext_00870F40(self, end_delim)) {
        uint8_t ch = ext_00870E90(self);
        if (ch != 0x09 && ch != 0x0A && ch != 0x0D && static_cast<int8_t>(ch) < 0x20) {
            ext_00870E40(self, 2);
        }
    }

    alignas(8) uint8_t text_buf[32]{};
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(mem_00924FE8)(text_buf);

    ext_0063E050(&snapshot, text_buf, 3);

    void* mem = ext_006A5C62(0x40);
    void* result = nullptr;
    if (mem != nullptr) {
        result = ext_0063E7F0(mem, arg1, text_buf);
    }

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(text_buf);
    return result;
}
} // namespace lift_008714E0

// [0x00871330]
namespace lift_00871330 {
// @name StreamReader::parseMarkupBlock_00871330
// @class StreamReader
// @summary Matches an opening literal, reads text up to a closing literal, expects '>', and builds a node from the captured text.
// @field StreamReader +0x08 uint32_t field_0x08
// @field StreamReader +0x10 uint32_t field_0x10
// @field StreamReader +0x14 uint32_t field_0x14

extern bool __thiscall ext_00870F40(void* self, const char* str); // StreamReader::matchString
extern uint8_t __thiscall ext_00870E90(void* self); // readNextChar
extern bool __thiscall ext_00871090(void* self, uint8_t expected); // TextCursor::ReadCharOrStepBack_00871090
extern void __thiscall ext_00870E40(void* self, uint32_t arg1); // throwFieldException
extern void __thiscall ext_0063E050(void* self, void* dst_str, uint32_t tail_len); // assignTrimmedSubstring
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0063E460(void* self, uint32_t arg0, const void* name); // Unknown(uint32_t, const std::string&) (derived ctor)

extern uint32_t mem_00924FE8; // IAT slot: MSVCP80 basic_string ctor
extern uint32_t mem_00924FF4; // IAT slot: MSVCP80 basic_string dtor

namespace {
struct StreamSnapshot {
    void* reader;
    uint32_t field_0x04;
    uint32_t field_0x08;
    uint32_t field_0x0c;
};
} // namespace

extern void* __cdecl fn_00871330(void* self, uint32_t arg1) {
    if (!ext_00870F40(self, "<!--")) {
        return nullptr;
    }

    StreamSnapshot snapshot{};
    snapshot.reader = self;
    snapshot.field_0x04 = lift_field<uint32_t>(self, 0x08);
    snapshot.field_0x08 = lift_field<uint32_t>(self, 0x10);
    snapshot.field_0x0c = lift_field<uint32_t>(self, 0x14);

    const char* end_delim = "--";
    while (!ext_00870F40(self, end_delim)) {
        uint8_t ch = ext_00870E90(self);
        if (ch != 0x09 && ch != 0x0A && ch != 0x0D && static_cast<int8_t>(ch) < 0x20) {
            ext_00870E40(self, 2);
        }
    }

    if (!ext_00871090(self, 0x3E)) {
        ext_00870E40(self, 0x17);
    }

    alignas(8) uint8_t text_buf[32]{};
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(mem_00924FE8)(text_buf);

    ext_0063E050(&snapshot, text_buf, 3);

    void* mem = ext_006A5C62(0x40);
    void* result = nullptr;
    if (mem != nullptr) {
        result = ext_0063E460(mem, arg1, text_buf);
    }

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(text_buf);
    return result;
}
} // namespace lift_00871330

// [0x00871D20]
namespace lift_00871D20 {
// @name TextCursor::readEntityRef_00871D20
// @class TextCursor
// @summary Matches '&', reads a name into a temporary string, expects ';', builds a node from the name, and returns it; throws via ext_00870E40 on malformed input.

extern bool __thiscall ext_00871090(void* self, uint8_t expected); // TextCursor::ReadCharOrStepBack_00871090
extern bool __thiscall ext_00871130(void* self, void* dst_str); // TextCursor::ReadName
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00640040(void* self, void* arg1, void* arg2); // descriptiveName_00640040
extern bool __thiscall ext_0063FEE0(void* self); // lookupEntityFlag
extern void __thiscall ext_00870E40(void* self, uint32_t arg1); // throwFieldException

extern uint32_t mem_00924FE8; // IAT slot: MSVCP80 basic_string ctor
extern uint32_t mem_00924FF4; // IAT slot: MSVCP80 basic_string dtor

extern void* __cdecl fn_00871D20(void* self) {
    if (!ext_00871090(self, 0x26)) {
        return nullptr;
    }

    alignas(8) uint8_t name_buf[32]{};
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(mem_00924FE8)(name_buf);

    if (!ext_00871130(self, name_buf) || !ext_00871090(self, 0x3B)) {
        ext_00870E40(self, 6);
        return nullptr;
    }

    void* result = nullptr;
    void* node = ext_006A5C62(0x28);
    if (node != nullptr) {
        result = ext_00640040(node, self, name_buf);
    }

    if (!ext_0063FEE0(result)) {
        ext_00870E40(self, 9);
    }

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(name_buf);
    return result;
}
} // namespace lift_00871D20

// [0x00871E20] sub_00871E20 (121 bytes)
namespace lift_00871E20 {
// Known callee 0x00871090: TextCursor::ReadCharOrStepBack_00871090 (Reads one character; returns true if it equals the expected byte, otherwise steps the cursor back one line and returns false.)
extern bool ext_00871090(void* self, uint8_t expected); // TextCursor::ReadCharOrStepBack_00871090
// Known callee 0x00870EF0: TextCursor::StepBackOneLine_00870EF0 (Steps a backward text cursor to the start of the previous line (LF or CRLF terminated), tracking a line counter; resets to buffer start and line state when the start is reached.)
extern void ext_00870EF0(); // TextCursor::StepBackOneLine_00870EF0
// Known callee 0x00871760: ParseXmlCharRef (Parses an XML numeric character reference (decimal or hex) from a StreamReader and allocates a token/node object for it.)
extern void* ext_00871760(void* reader, uint32_t arg2); // ParseXmlCharRef
// Known callee 0x00871D20: TextCursor::readEntityRef_00871D20 (Matches '&', reads a name into a temporary string, expects ';', builds a node from the name, and returns it; throws via ext_00870E40 on malformed input.)
extern void* ext_00871D20(void* self, uint32_t arg2); // TextCursor::readEntityRef_00871D20

// @name TextCursor::readCharRefOrEntity_00871E20
// @class TextCursor
// @summary If the next char is '&', parses an XML character reference or entity reference and returns its node; otherwise returns null.
void* fn_00871E20(void* self, uint32_t arg2) {
    if (!ext_00871090(self, 0x26)) {
        return nullptr;
    }
    ext_00870EF0();
    void* node = ext_00871760(self, arg2);
    if (node == nullptr) {
        node = ext_00871D20(self, arg2);
    }
    return node;
}
} // namespace lift_00871E20

// [0x00871EA0]
namespace lift_00871EA0 {
// @name readCharRefOrEntityOrThrow_00871EA0
// @class XmlNode
// @summary Reads a char/entity reference via fn_00871E20; if none is produced, throws via fn_00870E40, then forwards the node to fn_00640240 on self.

// Externals referenced by the original asm.
void* ext_00871E20(void* self, uint32_t arg2);          // TextCursor::readCharRefOrEntity (returns node or null)
void ext_00870E40(void* self, uint32_t arg1);           // builds 0x14-byte exception object and throws
void ext_00640240(void* self, void* arg);               // post-processing call on self

void fn_00871EA0(void* self, uint32_t arg1) {
    // SEH frame setup/teardown (fs:[0] push/pop) from the original prolog/epilog
    // is not reproduced; the exception path is modelled by the ext_00870E40 call.
    void* node = ext_00871E20(self, arg1);
    if (node == nullptr) {
        ext_00870E40(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), 6u);
    }
    ext_00640240(self, node);
}
} // namespace lift_00871EA0

// [0x00871A70] sub_00871A70 (341 bytes)
namespace lift_00871A70 {
// Known callee 0x00870F40: StreamReader::matchString (Matches a null-terminated string against the stream, restoring state on mismatch.)
extern bool ext_00870F40(void* self, const char* str); // StreamReader::matchString
// Known callee 0x00871450: Unknown::checkXmlTagAndThrow (cdecl; returns 0 on failure, 1 on success)
extern uint8_t ext_00871450(void* self, void* obj); // checkXmlTagAndThrow
// Known callee 0x00870E40: sub_00870E40 (Builds a 0x14-byte exception object and throws it.)
extern void ext_00870E40(void* self, uint32_t arg1); // throwFieldException
// Known callee 0x008710B0: skips blank lines backward; return value unused by this function.
extern uint8_t ext_008710B0(void* self); // TextCursor::SkipBlankLinesBack_008710B0
// Known callee 0x00870E90: reads one character from the stream.
extern uint8_t ext_00870E90(void* self); // readNextChar
// Known callee 0x0063E050: sub_0063E050 (Extracts a substring from a buffer range (minus trailing length) into the destination std::string)
extern void ext_0063E050(void* self, void* dst_str, uint32_t tail_len); // assignTrimmedSubstring
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl allocator)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0063E610: Unknown::Unknown(uint32_t, const std::string&, const std::string&)
extern void* ext_0063E610(void* self, uint32_t arg0, const void* arg1, const void* arg2); // Unknown(uint32_t, const std::string&, const std::string&)

// .rdata string literals
extern const char mem_0097CD38[];   // "<?"
extern const char mem_0097CD34[];   // "?>"

// MSVC std::string constructor / destructor IAT slots (indirect call targets)
extern void (__thiscall* mem_00924FE8)(void* self);
extern void (__thiscall* mem_00924FF4)(void* self);

// @name StreamReader::readProcessingInstruction
// @class StreamReader
// @summary Matches "<?", skips blanks, then reads up to "?>" and builds a node from the captured text; returns the node or nullptr.
// @field StreamReader +0x08 uint32_t field_0x08
// @field StreamReader +0x10 uint32_t field_0x10
// @field StreamReader +0x14 uint32_t field_0x14
void* fn_00871A70(void* self, uint32_t arg1) {
    // Range descriptor handed to ext_0063E050: {owner, [self+0x08], [self+0x10], [self+0x14]}.
    struct Range {
        void* owner;
        uint32_t f04;
        uint32_t f08;
        uint32_t f0c;
    };

    if (!ext_00870F40(self, mem_0097CD38)) {
        return nullptr;
    }

    alignas(4) uint8_t str_a[0x1C];
    mem_00924FE8(str_a);
    if (!ext_00871450(self, str_a)) {
        ext_00870E40(self, 0x18);
    }
    ext_008710B0(self);

    const uint32_t field_0x08 = lift_field<uint32_t>(self, 0x08);
    const uint32_t field_0x10 = lift_field<uint32_t>(self, 0x10);
    const uint32_t field_0x14 = lift_field<uint32_t>(self, 0x14);
    Range range{self, field_0x08, field_0x10, field_0x14};

    if (!ext_00870F40(self, mem_0097CD34)) {
        for (;;) {
            const uint8_t ch = ext_00870E90(self);
            const bool is_ws = (ch == 9 || ch == 10 || ch == 13);
            if (!is_ws && static_cast<int8_t>(ch) < 0x20) {
                ext_00870E40(self, 2);
                // Not reached: ext_00870E40 throws.
                mem_00924FF4(str_a);
                return nullptr;
            }
            if (ext_00870F40(self, mem_0097CD34)) {
                break;
            }
        }
    }

    alignas(4) uint8_t str_b[0x1C];
    mem_00924FE8(str_b);
    ext_0063E050(&range, str_b, 2);

    void* result = nullptr;
    void* node_mem = ext_006A5C62(0x40);
    if (node_mem != nullptr) {
        result = ext_0063E610(node_mem, arg1, str_a, str_b);
    }

    mem_00924FF4(str_b);
    mem_00924FF4(str_a);
    return result;
}
} // namespace lift_00871A70

// [0x00871C50]
namespace lift_00871C50 {
extern void* __cdecl ext_00871330(void* self, uint32_t arg1); // StreamReader::parseMarkupBlock_00871330
extern void* __cdecl ext_00871A70(void* self, uint32_t arg1); // StreamReader::readProcessingInstruction
extern void __thiscall ext_00640240(void* self, void* node); // appendItemAndCheckFlag
extern bool __thiscall ext_008710B0(void* self); // TextCursor::SkipBlankLinesBack_008710B0

// @name StreamReader::parseBlockNode_00871C50
// @class StreamReader
// @summary Tries a markup block, then a processing instruction; a found node is handed to ext_00640240, otherwise skips blank lines backward in the cursor.
bool __thiscall fn_00871C50(void* self, uint32_t arg1) {
    // The original SEH frame and the guard-flag/owned-pointer bookkeeping on the
    // stack only serve exception unwinding; they have no effect on the return paths.
    void* node = ext_00871330(self, arg1);
    if (node != nullptr) {
        ext_00640240(self, node);
        return true;
    }

    node = ext_00871A70(self, arg1);
    if (node != nullptr) {
        ext_00640240(self, node);
        return true;
    }

    return ext_008710B0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
}
} // namespace lift_00871C50

// [0x00871D00] sub_00871D00 (25 bytes)
namespace lift_00871D00 {
// Known callee 0x00871C50: StreamReader::parseBlockNode_00871C50 (Tries a markup block, then a processing instruction; a found node is handed to ext_00640240, otherwise skips blank lines backward in the cursor.)
extern bool __thiscall ext_00871C50(void* self, uint32_t arg1); // StreamReader::parseBlockNode_00871C50

// @name StreamReader::skipNodesUntilFalse_00871D00
// @class StreamReader
// @summary Repeatedly calls parseBlockNode_00871C50 with the same argument until it returns false.
void fn_00871D00(void* self, uint32_t arg1) {
    while (ext_00871C50(self, arg1)) {
    }
}
} // namespace lift_00871D00

// [0x00871E00] sub_00871E00 (27 bytes)
namespace lift_00871E00 {
// Known callee 0x00871BD0: TextCursor::readXmlDeclarationBackward_00871BD0 (thiscall: self in ECX, one stack argument)
extern void __thiscall ext_00871BD0(void* self, void* cursor); // TextCursor::readXmlDeclarationBackward_00871BD0
// Known callee 0x00871D00: StreamReader::skipNodesUntilFalse_00871D00 (thiscall: self in ECX, one stack argument)
extern void __thiscall ext_00871D00(void* self, uint32_t arg1); // StreamReader::skipNodesUntilFalse_00871D00

// @name StreamReader::readXmlDeclarationThenSkipNodes_00871E00
// @class StreamReader
// @summary Calls readXmlDeclarationBackward_00871BD0 with the argument, then skipNodesUntilFalse_00871D00 with the same argument; stdcall-style return of 4 bytes.
void __thiscall fn_00871E00(void* self, uint32_t arg1) {
    ext_00871BD0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
    ext_00871D00(self, arg1);
}
} // namespace lift_00871E00

// [0x008707F0]
namespace lift_008707F0 {
// @name Node::assignFromOther_008707F0
// @class Node
// @summary Copy-assigns from another Node (self != other): copies two strings, a u32, re-runs the base assign and sub-object assign, then copies two u32s.
// @field Node +0x14 std::string field_0x14
// @field Node +0x154 std::string field_0x154
// @field Node +0x170 uint32_t field_0x170
// @field Node +0xe4 uint8_t field_0xe4
// @field Node +0xe8 uint32_t field_0xe8
// @field Node +0xec uint32_t field_0xec

extern void* __thiscall ext_005881D0(void* self, const void* src); // Node::assignFrom
extern void* __thiscall ext_0065F280(void* self, const void* other); // CriticalSectionLock::adjustThisAndCall
extern uintptr_t mem_00924FDC;

void* __thiscall fn_008707F0(void* self, const void* other) {
    if (self == other) {
        return self;
    }

    // Virtual slot 9 (+0x24) on other returns a const std::string* to copy from.
    void* const* vtbl = *reinterpret_cast<void* const* const*>(other);
    auto get_str = reinterpret_cast<const void* (__thiscall*)(const void*)>(vtbl[0x24 / sizeof(void*)]);
    const void* src_str = get_str(other);

    // std::string::operator=(const std::string&) via MSVCP80 IAT slot.
    auto string_assign = reinterpret_cast<void* (__thiscall*)(void*, const void*)>(mem_00924FDC);
    string_assign(static_cast<uint8_t*>(self) + 0x14, src_str);

    string_assign(static_cast<uint8_t*>(self) + 0x154,
                  static_cast<const uint8_t*>(other) + 0x154);

    lift_field<uint32_t>(self, 0x170) = lift_field<const uint32_t>(other, 0x170);

    ext_005881D0(self, other);

    ext_0065F280(static_cast<uint8_t*>(self) + 0xe4,
                 static_cast<const uint8_t*>(other) + 0xe4);

    lift_field<uint32_t>(self, 0xe8) = lift_field<const uint32_t>(other, 0xe8);
    lift_field<uint32_t>(self, 0xec) = lift_field<const uint32_t>(other, 0xec);

    return self;
}
} // namespace lift_008707F0

// [0x00871F00]
namespace lift_00871F00 {
// @name XmlNode::parseQuotedAttributeValue_00871F00
// @class XmlNode
// @summary Parses a single- or double-quoted XML attribute value from a TextCursor, handling character/entity references and rejecting invalid characters.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14

    void ext_008C2111(void);
    extern uint32_t mem_00924FE8;
    extern uint32_t mem_00924FF4;
    uint8_t __thiscall ext_00870E90(void* cursor);
    void __thiscall ext_00870EF0(void* cursor);
    void __thiscall ext_00870E40(void* cursor, uint32_t err_code);
    void __thiscall ext_00640300(void* self, void* src_range, uint32_t tail_len);
    void* __cdecl ext_00871E20(void* cursor, void* node);
    void __thiscall ext_00640240(void* self, void* child);

struct TextRange00871F00 {
    void* cursor;
    uint32_t field_0x08;
    uint32_t field_0x10;
    uint32_t field_0x14;
};

uint8_t __thiscall fn_00871F00(void* self, void* cursor) {
    (void)ext_008C2111;
    (void)mem_00924FE8;
    (void)mem_00924FF4;

    uint8_t quote = ext_00870E90(cursor);
    if (quote != '\'' && quote != '"') {
        ext_00870EF0(cursor);
        return 0;
    }

    TextRange00871F00 range;
    range.cursor = cursor;
    range.field_0x08 = lift_field<uint32_t>(cursor, 0x08);
    range.field_0x10 = lift_field<uint32_t>(cursor, 0x10);
    range.field_0x14 = lift_field<uint32_t>(cursor, 0x14);

    uint8_t ch = ext_00870E90(cursor);
    while (ch != quote) {
        if (ch == 0) {
            ext_00870E40(cursor, 1);
        } else if (ch == '&') {
            ext_00870EF0(cursor);
            ext_00640300(self, &range, 0);
            void* entity_node = ext_00871E20(cursor, self);
            if (entity_node == nullptr) {
                ext_00870E40(cursor, 6);
            }
            ext_00640240(self, entity_node);
            range.field_0x08 = lift_field<uint32_t>(cursor, 0x08);
            range.field_0x10 = lift_field<uint32_t>(cursor, 0x10);
            range.field_0x14 = lift_field<uint32_t>(cursor, 0x14);
        } else if (ch == '<') {
            ext_00870E40(cursor, 5);
        } else if (ch != '\t' && ch != '\n' && ch != '\r' && static_cast<int8_t>(ch) < 0x20) {
            ext_00870E40(cursor, 2);
        }
        ch = ext_00870E90(cursor);
    }

    ext_00640300(self, &range, 1);
    return 1;
}
} // namespace lift_00871F00

// [0x00872200]
namespace lift_00872200 {
// @name XmlAttribute::parseAttribute_00872200
// @class XmlAttribute
// @summary Reads an attribute name, expects '=', constructs an attribute node, assigns its sequence index, and parses its quoted value.
// @field TextCursor +0x1C uint32_t field_0x1C
// @field XmlAttribute +0x38 uint32_t field_0x38

extern bool __thiscall ext_00871130(void* self, void* dst_str); // TextCursor::ReadName
extern bool __thiscall ext_008710F0(void* self); // TextCursor::ConsumeEqualsOrRewind_008710F0
extern void __thiscall ext_00870E40(void* self, uint32_t arg1); // throwFieldException
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0063F600(void* self, void* arg1, void* arg2); // XmlAttribute::descriptiveName
extern uint8_t __thiscall ext_00871F00(void* self, void* cursor); // XmlNode::parseQuotedAttributeValue_00871F00

extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;

extern void* __cdecl fn_00872200(void* cursor, void* parent) {
    alignas(8) uint8_t name_buf[32]{};
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(mem_00924FE8)(name_buf);

    if (!ext_00871130(cursor, name_buf)) {
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(name_buf);
        return nullptr;
    }

    if (!ext_008710F0(cursor)) {
        ext_00870E40(cursor, 3);
    }

    void* attr = nullptr;
    void* raw = ext_006A5C62(0x3C);
    if (raw != nullptr) {
        attr = ext_0063F600(raw, parent, name_buf);
    }

    uint32_t seq = lift_field<uint32_t>(cursor, 0x1C);
    lift_field<uint32_t>(cursor, 0x1C) = seq + 1;
    lift_field<uint32_t>(attr, 0x38) = seq;

    if (!ext_00871F00(attr, cursor)) {
        ext_00870E40(cursor, 4);
    }

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(name_buf);
    return attr;
}
} // namespace lift_00872200

// [0x008722F0]
namespace lift_008722F0 {
// @name TextCursor::readOpenTag_008722F0
// @class TextCursor
// @summary Parses an XML opening (or self-closing) tag, constructs an element node with its attributes and source span, and returns it.
// @field TextCursor +0x04 uint32_t line_start
// @field TextCursor +0x08 uint32_t line_cur
// @field TextCursor +0x10 uint32_t line_num
// @field TextCursor +0x14 uint32_t field_0x14
// @field TextCursor +0x1C uint32_t node_seq
// @field XmlElement +0x38 uint32_t seq_index
// @field XmlElement +0x3C uint8_t[16] attrs_vec
// @field XmlElement +0x50 uint32_t start_col
// @field XmlElement +0x54 uint32_t start_line
// @field XmlElement +0x58 uint32_t start_field_0x14
// @field XmlElement +0x5C uint32_t end_col
// @field XmlElement +0x60 uint32_t end_line


extern void ext_008C2144(void);
extern bool __thiscall ext_00871090(void* self, uint8_t expected); // TextCursor::ReadCharOrStepBack_00871090
extern bool __thiscall ext_00871130(void* self, void* dst_str); // TextCursor::ReadName
extern void __thiscall ext_00870E40(void* self, uint32_t arg1); // throwFieldException
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0063F960(void* self, uint32_t arg0, const void* name); // TextCursor::derivedCtorWrap_0063F960
extern bool __thiscall ext_008710B0(void* self); // TextCursor::SkipBlankLinesBack_008710B0
extern void* __cdecl ext_00872200(void* cursor, void* parent); // XmlAttribute::parseAttribute_00872200
extern void __thiscall ext_008716C0(void* self, void* arg); // TextCursor::checkNameAndSetFlag4C
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern uint8_t __thiscall ext_00870E90(void* self); // readNextChar

extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF4;

extern void* __cdecl fn_008722F0(void* cursor, uint8_t* out_self_closing, uint32_t parent) {
    (void)&ext_008C2144;
    *out_self_closing = 0;

    uint32_t saved_14 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x14);
    uint32_t saved_col = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x08) -
                         *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x04);
    uint32_t saved_line = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x10);

    if (!ext_00871090(cursor, 0x3C)) {
        return nullptr;
    }

    alignas(8) uint8_t name_buf[32]{};
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(mem_00924FE8)(name_buf);

    if (!ext_00871130(cursor, name_buf)) {
        ext_00870E40(cursor, 0x0A);
    }

    void* result = nullptr;
    void* mem = ext_006A5C62(0x64);
    if (mem != nullptr) {
        result = ext_0063F960(mem, parent, name_buf);
    }

    uint8_t* elem = reinterpret_cast<uint8_t*>(result);
    *reinterpret_cast<uint32_t*>(elem + 0x54) = saved_line;
    *reinterpret_cast<uint32_t*>(elem + 0x58) = saved_14;
    *reinterpret_cast<uint32_t*>(elem + 0x50) = saved_col;

    uint32_t* seq_ptr = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x1C);
    uint32_t seq = *seq_ptr;
    *seq_ptr = seq + 1;
    *reinterpret_cast<uint32_t*>(elem + 0x38) = seq;

    if (ext_008710B0(cursor)) {
        do {
            void* attr = ext_00872200(cursor, result);
            if (attr == nullptr) {
                break;
            }
            ext_008716C0(result, attr);
            uint32_t attr_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(attr));
            ext_0041A920(elem + 0x3C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&attr_val)));
        } while (ext_008710B0(cursor));
    }

    uint8_t ch = ext_00870E90(cursor);
    if (ch == 0x2F) {
        if (ext_00870E90(cursor) != 0x3E) {
            ext_00870E40(cursor, 0x0B);
        }
        *reinterpret_cast<uint32_t*>(elem + 0x60) =
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x10);
        *reinterpret_cast<uint32_t*>(elem + 0x5C) =
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x08) -
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cursor) + 0x04);
        *out_self_closing = 1;
    } else if (ch != 0x3E) {
        ext_00870E40(cursor, 0x0C);
    }

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(name_buf);
    return result;
}
} // namespace lift_008722F0

// [0x00870350]
namespace lift_00870350 {
// @name NMData::NetworkConnectorData::resolveNamedObject
// @class NMData::NetworkConnectorData
// @summary Looks up an object by name at this+4 and delegates to ext_00685900 if found, or falls back to ext_00671F30.
// @field Unknown +0x04 void* field_0x04


extern uint32_t __thiscall ext_0049E2F0(void* self, uint32_t target_str); // findByName
extern uint32_t* __thiscall ext_00685900(void* this_ptr, uint32_t* out, uint32_t arg1, uint32_t arg2); // resolveRefCountedPair
extern void __cdecl ext_00671F30(uint32_t* out); // initOutputBufferWithGlobal

uint32_t* __thiscall sub_00870350(void* this_ptr, uint32_t* out, uint32_t target_str) {
    uint32_t found = ext_0049E2F0(reinterpret_cast<uint8_t*>(this_ptr) + 4, target_str);
    if (found != 0) {
        ext_00685900(reinterpret_cast<void*>(found), out, 0, 0);
    } else {
        ext_00671F30(out);
    }
    return out;
}
} // namespace lift_00870350

// [0x00870040]
namespace lift_00870040 {
// @name generateRandomPrimeInRange
// @summary Generates a random prime in [min_val, max_val] congruent to 1 mod mod_val using small-prime trial division and base-2 Fermat primality test.

extern uint32_t mem_00AC4AF0[];

extern int __cdecl ext_00857440(void* a1, uint32_t a2, uint32_t a3); // dispatchViaGlobalSlot18
extern void __cdecl ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len); // PackBytesDescendingToDwords
extern uint32_t __cdecl ext_00869F90(uint32_t* dst, const uint32_t* src1, const uint32_t* src2, uint32_t count); // subtractWithBorrow
extern void __cdecl ext_00869F30(uint32_t* dst, uint32_t count); // ZeroDwordRange
extern uint32_t __cdecl ext_0086AF80(uint32_t* dst, const uint32_t* a, const uint32_t* b, uint32_t count); // AddDwordArrayWithCarry
extern void __cdecl ext_0086A800(uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_mod
extern int32_t __cdecl ext_0086AEB0(const uint32_t* a, const uint32_t* b, uint32_t count); // CompareDwordArraysReverse
extern void __cdecl ext_0086AF30(uint32_t* dst, const uint32_t* src, uint32_t count); // copyDwords
extern uint32_t __cdecl ext_0086AF00(const uint32_t* data, uint32_t count); // AllDwordsZero
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
extern void __cdecl ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod

int __cdecl fn_00870040(
    uint32_t* out,
    const uint32_t* min_val,
    const uint32_t* max_val,
    const uint32_t* mod_val,
    uint32_t n,
    uint32_t rng_arg)
{
    uint32_t buf_000[65];
    uint32_t buf_104[65];
    uint32_t buf_208[65];
    uint32_t buf_30c[65];
    uint8_t buf_410[260];

    uint32_t byte_len = 4 * n;
    int rc = ext_00857440(buf_410, byte_len, rng_arg);
    if (rc != 0) {
        return rc;
    }

    ext_00869E50(out, n, buf_410, static_cast<int32_t>(byte_len));
    ext_00869F90(buf_104, max_val, min_val, n);
    ext_00869F30(buf_208, n);
    buf_208[0] = 1;
    ext_0086AF80(buf_104, buf_104, buf_208, n);
    ext_0086A800(out, out, n, buf_104, n);
    ext_0086AF80(out, out, min_val, n);

    ext_0086A800(buf_104, out, n, mod_val, n);
    ext_00869F90(out, out, buf_104, n);
    ext_0086AF80(out, out, buf_208, n);

    if (ext_0086AEB0(out, min_val, n) < 0) {
        ext_0086AF80(out, out, mod_val, n);
    }
    if (ext_0086AEB0(out, max_val, n) > 0) {
        ext_00869F90(out, out, mod_val, n);
    }

    ext_0086AF30(buf_104, max_val, n);
    ext_00869F90(buf_104, buf_104, mod_val, n);

    for (;;) {
        ext_00869F30(buf_000, n);
        int is_prime = 1;
        uint32_t* p = mem_00AC4AF0;
        while (*p != 0) {
            buf_000[0] = *p;
            if (n == 1 && ext_0086AEB0(out, buf_000, n) == 0) {
                break;
            }
            ext_0086A800(buf_000, out, n, buf_000, 1);
            if (ext_0086AF00(buf_000, 1) != 0) {
                is_prime = 0;
                break;
            }
            ++p;
        }

        ext_008692F0(reinterpret_cast<uint8_t*>(buf_000), 0, 0x104);

        if (is_prime) {
            ext_00869F30(buf_000, n);
            buf_000[0] = 2;
            ext_0086A8A0(buf_30c, buf_000, out, n, out, n);
            int32_t cmp = ext_0086AEB0(buf_000, buf_30c, n);
            ext_008692F0(reinterpret_cast<uint8_t*>(buf_30c), 0, 0x104);
            if (cmp == 0) {
                return 0;
            }
        }

        if (ext_0086AEB0(out, buf_104, n) > 0) {
            return 0x401;
        }
        ext_0086AF80(out, out, mod_val, n);
    }
}
} // namespace lift_00870040

// [0x008725F0]
namespace lift_008725F0 {
// @name parseOrThrow_008725F0
// @summary Calls ext_00872490(arg1, self); if null, throws via ext_00870E40(arg1, 0x10), then stores result at +0x78 and calls ext_00640240(self, result).
// @field unknown +0x78 void* field_0x78

void* ext_00872490(uint32_t arg1, void* self);
void ext_00870E40(void* self, uint32_t arg1);
void ext_00640240(void* self, void* arg);

void fn_008725F0(void* self, uint32_t arg1) {
    void* node = ext_00872490(arg1, self);
    if (node == nullptr) {
        ext_00870E40(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), 0x10u);
    }
    lift_field<void*>(self, 0x78) = node;
    ext_00640240(self, node);
}
} // namespace lift_008725F0

// [0x00872490]
namespace lift_00872490 {
// @name parseElement
// @summary Parses an XML element by reading its opening tag and, if not self-closing, its body.

extern void __cdecl ext_0088D648();
extern void* __cdecl ext_008722F0(void* cursor, uint8_t* out_self_closing, uint32_t parent); // TextCursor::readOpenTag_008722F0
extern void __thiscall ext_00872070(void* self, void* cursor); // XmlNode::parseContent

void* __cdecl fn_00872490(void* cursor, uint32_t parent) {
    (void)&ext_0088D648;
    uint8_t self_closing = 0;
    void* elem = ext_008722F0(cursor, &self_closing, parent);
    if (!elem) {
        return nullptr;
    }
    if (!self_closing) {
        ext_00872070(elem, cursor);
    }
    return elem;
}
} // namespace lift_00872490

// [0x00872650]
namespace lift_00872650 {
// @name parseXmlDocument_00872650
// @summary Allocates and constructs a 0x7C-byte XML node/document object, assigns a sequence ID from the reader, parses declaration, body, and trailing nodes, and throws on trailing data.
// @field Reader +0x1C uint32_t next_id
// @field XmlNode +0x38 uint32_t node_id


extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern uintptr_t ext_0063F6B0(void* self); // AdvXMLParser::Document::ctor_0063F6B0
extern void ext_00871E00(void* self, void* reader); // StreamReader::readXmlDeclarationThenSkipNodes_00871E00
extern void ext_008725F0(void* self, void* reader); // parseOrThrow_008725F0
extern void ext_00871D00(void* self, void* reader); // StreamReader::skipNodesUntilFalse_00871D00
extern bool ext_00870E90(void* reader); // readNextChar
extern void ext_00870E40(void* reader, uint32_t err_code); // throwFieldException

uintptr_t fn_00872650(void* reader) {
    void* raw = ext_006A5C62(0x7c);
    uintptr_t node = 0;
    if (raw != nullptr) {
        node = ext_0063F6B0(raw);
    }

    uint32_t id = lift_field<uint32_t>(reader, 0x1c);
    lift_field<uint32_t>(reader, 0x1c) = id + 1;
    lift_field<uint32_t>(reinterpret_cast<void*>(node), 0x38) = id;

    void* node_ptr = reinterpret_cast<void*>(node);
    ext_00871E00(node_ptr, reader);
    ext_008725F0(node_ptr, reader);
    ext_00871D00(node_ptr, reader);

    if (ext_00870E90(reader)) {
        ext_00870E40(reader, 0x2b);
    }

    return node;
}
} // namespace lift_00872650

// [0x00872510]
namespace lift_00872510 {
// @name XmlNode::parseChildOrClosingTag
// @class XmlNode
// @summary Parses a closing tag (returning true) or a child markup/comment/PI/element node (attaching it and returning false), or throws 0xE on failure.

extern uint8_t __thiscall ext_008715E0(void* self, void* cursor); // TextCursor::ParseClosingTag_008715E0
extern void* __cdecl ext_00871330(void* cursor, void* parent); // StreamReader::parseMarkupBlock_00871330
extern void __thiscall ext_00640240(void* self, void* child); // appendItemAndCheckFlag
extern void* __cdecl ext_008714E0(void* cursor, void* parent); // StreamReader::parseComment
extern void* __cdecl ext_00871A70(void* cursor, void* parent); // StreamReader::readProcessingInstruction
extern void* __cdecl ext_00872490(void* cursor, void* parent); // parseElement
extern void __thiscall ext_00870E40(void* cursor, uint32_t code); // throwFieldException

bool __thiscall fn_00872510(void* self, void* cursor) {
    if (ext_008715E0(self, cursor)) {
        return true;
    }

    void* node = ext_00871330(cursor, self);
    if (!node) {
        node = ext_008714E0(cursor, self);
    }
    if (!node) {
        node = ext_00871A70(cursor, self);
    }
    if (!node) {
        node = ext_00872490(cursor, self);
    }
    if (node) {
        ext_00640240(self, node);
        return false;
    }

    ext_00870E40(cursor, 0xE);
    return false;
}
} // namespace lift_00872510

// [0x00872070]
namespace lift_00872070 {
uint8_t __thiscall ext_00870E90(void* cursor);
void __thiscall ext_00870EF0(void* cursor);
void __thiscall ext_00640300(void* self, void* src, uint32_t tail_len);
void __thiscall ext_00871EA0(void* self, void* cursor);
bool __thiscall ext_00872510(void* self, void* cursor);
bool __thiscall ext_00870F40(void* cursor, const char* str);
void __thiscall ext_00870E40(void* cursor, uint32_t code);

// @name XmlNode::parseContent
// @class XmlNode
// @summary Parses XML element content (text, character/entity references, child nodes, and closing tag) until the closing tag is reached or an error is thrown.
// @field TextCursor +0x08 uint32_t field_0x08
// @field TextCursor +0x10 uint32_t field_0x10
// @field TextCursor +0x14 uint32_t field_0x14
void __thiscall fn_00872070(void* self, void* cursor) {
    struct TextRange {
        void* cursor;
        uint32_t f8;
        uint32_t f10;
        uint32_t f14;
    };

    TextRange range{
        cursor,
        lift_field<uint32_t>(cursor, 0x8),
        lift_field<uint32_t>(cursor, 0x10),
        lift_field<uint32_t>(cursor, 0x14),
    };

    for (;;) {
        int8_t ch = static_cast<int8_t>(ext_00870E90(cursor));
        switch (ch) {
        case '\0':
            ext_00870E40(cursor, 1);
            return;
        case '&':
            ext_00870EF0(cursor);
            ext_00640300(self, &range, 0);
            ext_00871EA0(self, cursor);
            range.f8 = lift_field<uint32_t>(range.cursor, 0x8);
            range.f10 = lift_field<uint32_t>(range.cursor, 0x10);
            range.f14 = lift_field<uint32_t>(range.cursor, 0x14);
            break;
        case '<':
            ext_00870EF0(cursor);
            ext_00640300(self, &range, 0);
            if (ext_00872510(self, cursor)) {
                return;
            }
            range.f8 = lift_field<uint32_t>(range.cursor, 0x8);
            range.f10 = lift_field<uint32_t>(range.cursor, 0x10);
            range.f14 = lift_field<uint32_t>(range.cursor, 0x14);
            break;
        case ']':
            if (ext_00870F40(cursor, "]>")) {
                ext_00870E40(cursor, 0xf);
            }
            break;
        default:
            if (ch == '\t' || ch == '\n' || ch == '\r' || ch >= ' ') {
                break;
            }
            ext_00870E40(cursor, 2);
            return;
        }
    }
}
} // namespace lift_00872070
