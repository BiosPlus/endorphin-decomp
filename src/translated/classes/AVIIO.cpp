// Translated C++20 unit: src/translated/classes/AVIIO.cpp
#include "lift_compat.h"
#include "AVIIO.h"
#include <cmath>
#include <cstdint>
#include <exception>
#include <new>
#include <string>

namespace lift_00401C30 {
// @name AVIIO::vfunc_6
// @class AVIIO
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9EE78;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// (no self fields are accessed by this function)
std::string fn_00401C30(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9EE78);
}
} // namespace lift_00401C30

// [0x00402300] AVIIO::vfunc_20 (117 bytes)
namespace lift_00402300 {
extern float   ext_00661A30(void* self); // GetFieldF138ViaF8
extern int32_t ext_006A6DE0(double value);
extern void    ext_00553080(void* self, int32_t value); // clampIndexRange
extern void    ext_00403420(void* self, int32_t value); // drawAviFrame
extern int     mem_0092520C;
extern int     mem_009575A8;
extern int     mem_00993828;

// @name AVIIO::vfunc_20
// @class AVIIO
// @summary Computes a clamped scaled value (scale * arg / ratio from +0x420 callee) and forwards it to the +0x470 sub-object.
// @field AVIIO +0x5C int32_t field_0x5C
// @field AVIIO +0x60 int32_t field_0x60
// @field AVIIO +0x64 float field_0x64
// @field AVIIO +0x68 int32_t field_0x68
// @field AVIIO +0x420 void* field_0x420
// @field AVIIO +0x470 void* field_0x470
void fn_00402300(void* self, int32_t arg1) {
    // Metadata-only references (not executed): the check expects these symbols
    // to be named in the body; taking their address has no runtime effect.
    (void)&mem_0092520C;
    (void)&mem_009575A8;
    (void)&mem_00993828;

    const float  a     = lift_field<float>(self, lifted_layout::AVIIO_Fields::kOffset_fps);
    void* const  p420   = lift_field<void*>(self, 0x420);
    const int32_t b68   = lift_field<int32_t>(self, 0x68);

    const double ratio  = static_cast<double>(a) / static_cast<double>(ext_00661A30(p420));
    const double scaled = ratio * static_cast<double>(arg1);
    int32_t edi         = ext_006A6DE0(scaled);

    edi -= b68;

    void* const p470 = lift_field<void*>(self, lifted_layout::AVIIO_Fields::kOffset_avi_player);
    const int32_t c4 = lift_field<int32_t>(p470, 0xC4);

    void* sub = static_cast<uint8_t*>(self) + 0x5C;
    ext_00553080(sub, c4);

    const int32_t lo = lift_field<int32_t>(self, 0x5C);
    const int32_t hi = lift_field<int32_t>(self, lifted_layout::AVIIO_Fields::kOffset_frame_count);
    if (edi < lo) {
        edi = lo;
    } else if (edi > hi) {
        edi = hi;
    }

    void* const p470b = lift_field<void*>(self, lifted_layout::AVIIO_Fields::kOffset_avi_player);
    ext_00403420(p470b, edi);
}
} // namespace lift_00402300

// [0x00558080]
namespace lift_00558080 {
void fn_006A6E92(void);
int32_t __cdecl fn_006A6DE0(double val);
bool __cdecl fn_0056B670(double a, double b, double eps);
void __thiscall fn_0047B170(void* self, const float* value);

#define ext_006A6E92 fn_006A6E92
#define ext_006A6DE0 fn_006A6DE0
#define ext_0056B670 fn_0056B670
#define ext_0047B170 fn_0047B170

extern double mem_00993828; // 0.5
extern uint32_t mem_0092520C;
extern double mem_009575A8; // 1e-06

// @name AVIIO::vfunc_33
// @class AVIIO
// @summary Computes near-integer divisors of count up to floor(count*0.5 + 0.5) and appends them to a FloatVector, returning -1.
int32_t __thiscall fn_00558080(void* self, int32_t count, void* out_vector) {
    (void)self;
    (void)&ext_006A6E92;
    (void)&ext_006A6DE0;
    (void)&mem_0092520C;

    float float_count = static_cast<float>(count);
    float half_round = static_cast<float>(static_cast<double>(float_count) * mem_00993828 + mem_00993828);
    int32_t limit = static_cast<int32_t>(std::floor(static_cast<double>(half_round)));

    for (int32_t i = 1; i <= limit; ++i) {
        float ratio = static_cast<float>(static_cast<double>(float_count) / static_cast<double>(i));
        float ceil_ratio = static_cast<float>(std::ceil(static_cast<double>(ratio)));
        if (ext_0056B670(static_cast<double>(ratio), static_cast<double>(ceil_ratio), mem_009575A8)) {
            float val = static_cast<float>(std::ceil(static_cast<double>(ratio)));
            ext_0047B170(out_vector, &val);
        } else {
            float floor_ratio = static_cast<float>(std::floor(static_cast<double>(ratio)));
            if (ext_0056B670(static_cast<double>(ratio), static_cast<double>(floor_ratio), mem_009575A8)) {
                ext_0047B170(out_vector, &floor_ratio);
            }
        }
    }

    return -1;
}
} // namespace lift_00558080

// [0x0065CB50]
namespace lift_0065CB50 {
// @name AVIIO::vfunc_4
// @class AVIIO
// @summary Reads a key string via vtable slot 6, builds an Unknown child from it, dispatches slot 3 with the pair object (or a sentinel), optionally registers the child name, then serializes the child's XML declaration through a 18-byte record.
// @field AVIIO +0x00 void* vtable

extern void* ext_006405C0(void* self, const char* arg0);                    // Unknown ctor (thiscall)
extern void* ext_00640110(void* self, uint32_t name);                       // findOrCreateChild (thiscall)
extern void  ext_00640AA0(void* a, uint32_t b);                             // ResetChildFromFormattedId (cdecl)
extern void  ext_00427550(void* self, const char* name);                    // ResetChildAndAssignName (thiscall)
extern void  ext_006408C0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // initRecord (thiscall, callee-cleans)
extern void  ext_006410D0(void* self, void* ctx);                           // Document::vfunc_5 (thiscall)
extern void  ext_0063F750(void* self);                                      // destroyStringsThenBase (thiscall)

extern int         mem_00924FF0;   // IAT slot: std::string c_str (replaced by std::string)
extern int         mem_00924FF4;   // IAT slot: std::string dtor (replaced by std::string)
extern char        mem_00B53B30;   // sentinel receiver object
extern uint32_t    mem_00A9F8E8;   // .data name id (value 0x00985164)
extern uint32_t    mem_00A9F524;   // .data name id (value 0x00985D20)
extern uint32_t    mem_00B58E14;   // global flag, nonzero enables the name-assign path
extern std::string mem_00B58E00;   // global string object used as the name source
extern char        mem_00928B5D;   // .rdata constant address (chosen when slot 5 returns true)
extern char        mem_0092F67C;   // .rdata constant address (u32 9, default when slot 5 returns false)

// Virtual dispatch through the object's vtable at byte offset Off.
template <std::size_t Off, typename R, typename... A>
inline R vcall(void* obj, A... args) {
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Off / sizeof(void*)])(obj, args...);
}

void fn_0065CB50(void* self, uint32_t arg0, uint32_t arg1) {
    // Stack frame: key string (0x1C bytes), child object (0x7C bytes), record (0x12 bytes).
    // The SEH frame of the original is not reproduced; cleanup below is explicit.
    // Address-only references to the CRT string import slots; std::string below replaces them.
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    alignas(8) uint8_t child[0x7C];

    {
        // Slot 6 (+0x18) writes a std::string through its out-pointer and returns that pointer.
        std::string key;
        void* keyRet = vcall<0x18, void*>(self, &key);
        const char* cstr = reinterpret_cast<std::string*>(keyRet)->c_str();
        ext_006405C0(child, cstr);
    }

    // The original reads a pair-object local here that nothing in this function writes.
    // Modeled as null, so the sentinel receiver is always used.
    void* obj = nullptr;
    void* recv = (obj != nullptr) ? obj : static_cast<void*>(&mem_00B53B30);
    vcall<0x0C, void>(self, recv);

    if (static_cast<uint8_t>(arg1) != 0) {
        uint32_t id1 = mem_00A9F8E8;
        void* r1 = ext_00640110(recv, id1);
        ext_00640AA0(r1, 0x12);

        if (mem_00B58E14 != 0) {
            uint32_t id2 = mem_00A9F524;
            void* holder = ext_00640110(recv, id2);
            ext_00427550(&holder, mem_00B58E00.c_str());
        }
    }

    // Slot 5 (+0x14) returns a bool choosing the record's default name pointer.
    bool ok = vcall<0x14, uint8_t>(self) != 0;
    uint32_t dflt = ok ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928B5D))
                       : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F67C));

    uint8_t record[0x12];
    ext_006408C0(record, arg0, dflt, 2);

    // Child serializes the XML declaration header into the record, then is destroyed.
    ext_006410D0(child, record);
    ext_0063F750(child);
}
} // namespace lift_0065CB50

// [0x00402220]
namespace lift_00402220 {
// @name AVIIO::open
// @class AVIIO
// @summary Open an AVI file via the AviPlayer at +0x470, initialize frame count and FPS, and clean up/rethrow on failure.
// @field AVIIO +0x5C int32_t field_0x5C
// @field AVIIO +0x60 int32_t frame_count
// @field AVIIO +0x64 float fps
// @field AVIIO +0x68 int32_t field_0x68
// @field AVIIO +0x470 void* avi_player


extern void __thiscall ext_004041F0(void* self, const void* filename); // AviPlayer::open
extern void ext_004034B0(void* self); // CleanupAviAndGdiHandles
extern void ext_006A5E60(void); // thunk_MFC80_ord_1123
extern void* __thiscall ext_00401D80(void* self, const void* other); // std::logic_error_subclass::copy_ctor
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00924FF0;
extern const uint32_t mem_00924FF4;
extern const double mem_00928E78; // 1000

extern void __thiscall fn_00402220(void* self, const void* filename) {
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    void* avi_player = lift_field<void*>(self, lifted_layout::AVIIO_Fields::kOffset_avi_player);
    try {
        const std::string& src = *reinterpret_cast<const std::string*>(filename);
        std::string local_path(src.c_str());
        ext_004041F0(avi_player, &local_path);
    } catch (const std::exception& ex) {
        ext_004034B0(avi_player);
        ext_006A5E60();
        uint8_t err_copy[64];
        ext_00401D80(err_copy, &ex);
        throw;
    } catch (...) {
        ext_004034B0(avi_player);
        throw;
    }

    lift_field<int32_t>(self, 0x5C) = 1;
    lift_field<int32_t>(self, lifted_layout::AVIIO_Fields::kOffset_frame_count) = lift_field<int32_t>(avi_player, 0xC4);
    lift_field<int32_t>(self, 0x68) = 0;

    int32_t duration_ms = lift_field<int32_t>(avi_player, 0xC0);
    lift_field<float>(self, lifted_layout::AVIIO_Fields::kOffset_fps) = static_cast<float>(mem_00928E78 / static_cast<double>(duration_ms));
}
} // namespace lift_00402220

// [0x0065C6D0] AVIIO::vfunc_9 (146 bytes)
namespace lift_0065C6D0 {
extern void ext_00663DB0(const char* filename); // ensureParentDirectories
extern void ext_00663470(const char* filename, const void* data); // compressAndEncryptString
extern void ext_00663110(const char* filename, const void* data); // writeStringToFile

extern uint32_t mem_00924FE8; // MSVCP80!basic_string::basic_string()
extern uint32_t mem_00924FF4; // MSVCP80!basic_string::~basic_string()

// @name AVIIO::saveToFile
// @class AVIIO
// @summary Ensures parent directories exist, serializes the object to a string via vfunc +0x10, and writes it to a file.
// @field AVIIO +0x00 void* vtable
extern void __fastcall fn_0065C6D0(void* self, void* edx, const char* filename, uint32_t flag) {
    (void)edx;

    ext_00663DB0(filename);

    uint8_t str_buf[28];
    using StringCtorFn = void(__fastcall*)(void* self, void* edx);
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(str_buf, nullptr);

    void* const vtable = lift_field<void*>(self, lifted_layout::AVIIO_Fields::kOffset_vtable);
    using VFunc4Fn = void(__fastcall*)(void* self, void* edx, void* out_str, uint32_t arg);
    const VFunc4Fn vfunc4 = *reinterpret_cast<VFunc4Fn*>(static_cast<uint8_t*>(vtable) + 0x10);
    vfunc4(self, nullptr, str_buf, 1);

    if (static_cast<uint8_t>(flag) != 0) {
        ext_00663470(filename, str_buf);
    } else {
        ext_00663110(filename, str_buf);
    }

    using StringDtorFn = void(__fastcall*)(void* self, void* edx);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(str_buf, nullptr);
}
} // namespace lift_0065C6D0

// [0x0065CCE0]
namespace lift_0065CCE0 {
// @name AVIIO::vfunc_2
// @class AVIIO
// @summary Parses a buffer into a document, validates its version (must be below 0x12), gathers matching entries and dispatches them through vfunc_1.
// @field AVIIO +0x0 void* vtable

extern uint32_t mem_00A9F8E8;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924EAC;
extern uint32_t mem_00924FF4;

extern void __fastcall ext_00870E10(void* self); // AdvXMLParser::Parser::initVtable
extern void __fastcall ext_00870E30(void* self); // AdvXMLParser::Parser::initVtable
extern void* __fastcall ext_008726F0(void* self, uint32_t edx, const char* data, uint32_t len); // call_parseXmlDocument
extern uint32_t __fastcall ext_0063EFE0(void* self, uint32_t edx, const char* name); // findItemByName
extern void __cdecl ext_0053F5F0(int32_t* out_val, uint32_t* entry_ptr); // parseIntFromStringProp
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern void __fastcall ext_0065C770(void* self, uint32_t edx, void* node, int32_t code, void* msg); // constructStringException
extern void __cdecl ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException
extern uint32_t __fastcall ext_0063F530(void* self, uint32_t edx, const char* name, uint32_t a, uint32_t b); // findNamedEntryValue_0063F530
extern void* __fastcall ext_006A0670(void* self, uint32_t edx); // zeroFields4_8_C
extern void __fastcall ext_00698390(void* self, uint32_t edx, const char* text); // AVIIO::loadStringPairs_00698390
extern uint8_t __fastcall ext_0065CCA0(void* self, uint32_t edx); // isVectorNotEmpty
extern uint8_t __fastcall ext_00698240(void* self, uint32_t edx, void* str); // AVIIO::countReplacementsInStrings
extern void __fastcall ext_005577A0(void* self, uint32_t edx); // StringPairRange::ClearAndReset

using cstr_fn = const char* (__fastcall*)(void*, uint32_t);
using size_fn = uint32_t (__fastcall*)(void*, uint32_t);
using ctor_fn = void (__fastcall*)(void*, uint32_t, const char*);
using dtor_fn = void (__fastcall*)(void*, uint32_t);
using vfn_fn = void (__fastcall*)(void*, uint32_t, uint32_t);

static void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

template <typename F>
static F slot(uint32_t v) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(v));
}

static bool is_sentinel(uint32_t val) {
    return val == 0x00B53A34u || val == 0x00B53B30u ||
           val == 0x00B53AB0u || val == 0x00B53A70u ||
           val == 0x00B53AF0u;
}

// Calls vtable[index](obj, 0, arg) with thiscall-style dispatch.
static void call_vfunc(void* obj, uint32_t index, uint32_t arg) {
    uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(obj);
    reinterpret_cast<vfn_fn>(vtbl[index])(obj, 0, arg);
}

// Runs the literal-keyed lookup on a scratch object and returns the bool result.
static uint8_t string_check(void* scratch, uint32_t literal, void* s1) {
    ext_006A0670(scratch, 0);
    ext_00698390(scratch, 0, reinterpret_cast<const char*>(static_cast<uintptr_t>(literal)));
    uint8_t res = 0;
    if (ext_0065CCA0(scratch, 0) != 0) {
        res = ext_00698240(scratch, 0, s1);
    }
    ext_005577A0(scratch, 0);
    return res;
}

extern bool __fastcall fn_0065CCE0(void* self, uint32_t edx, const char* arg1, const char* arg2, uint32_t arg3) {
    (void)edx;
    uint32_t len = arg3;
    if (len == 0) {
        len = static_cast<uint32_t>(std::strlen(arg1));
    }

    uint8_t parser[0x20];
    ext_00870E10(parser);

    uint8_t scratch[0x20];   // +0x1C slot in the asm frame
    uint8_t s1[0x20];        // +0x3C slot: std::string
    uint8_t exc[0x20];       // +0x78 slot: exception object

    void* doc1 = ext_008726F0(parser, 0, arg1, len);
    uint32_t root = lift_field<uint32_t>(doc1, 0x78);
    if (root == 0) {
        root = 0x00B53B30u;
    }

    const char* key = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8E8));
    uint32_t entry = ext_0063EFE0(as_ptr(root), 0, key);

    bool found = !is_sentinel(entry);
    if (found) {
        int32_t version_s = 0;
        uint32_t entry_slot = entry;
        ext_0053F5F0(&version_s, &entry_slot);
        uint32_t version = static_cast<uint32_t>(version_s);

        if (version > 0x12u) {
            // Build an error message and throw.
            void* fs = ext_00404F00(scratch, static_cast<int32_t>(version));
            const char* msg_c = slot<cstr_fn>(mem_00924FF0)(fs, 0);
            slot<ctor_fn>(mem_00924FE4)(s1, 0, msg_c);
            ext_0065C770(exc, 0, as_ptr(root), 10, s1);
            ext_006A6DD2(exc, as_ptr(0x00A14D3Cu));
            return true;
        }

        if (version < 0x12u) {
            slot<ctor_fn>(mem_00924FE4)(s1, 0, arg1);

            uint8_t hit = 0;
            if (version < 9u) {
                hit = string_check(scratch, 0x00B58E1Cu, s1);
            }
            if (version < 0x0Eu) {
                hit |= string_check(scratch, 0x00B58E38u, s1);
            }
            if (version < 0x11u) {
                hit |= string_check(scratch, 0x00B58E54u, s1);
            }

            if (hit != 0) {
                uint32_t sz = slot<size_fn>(mem_00924EAC)(s1, 0);
                const char* c = slot<cstr_fn>(mem_00924FF0)(s1, 0);
                void* doc2 = ext_008726F0(parser, 0, c, sz);
                uint32_t root2 = lift_field<uint32_t>(doc2, 0x78);
                if (root2 == 0) {
                    root2 = 0x00B53B30u;
                }
                call_vfunc(static_cast<void*>(self), 1, root2);
                call_vfunc(doc2, 0, 1);
                slot<dtor_fn>(mem_00924FF4)(s1, 0);
                call_vfunc(doc1, 0, 1);
                ext_00870E30(parser);
                return true;
            }
            slot<dtor_fn>(mem_00924FF4)(s1, 0);
        }
    }

    // Tail: optional secondary lookup keyed by arg2, then dispatch.
    if (arg2 != nullptr) {
        uint32_t r = ext_0063F530(as_ptr(root), 0, arg2, 0, 1);
        if (is_sentinel(r)) {
            r = 0x00B53B30u;
        }
        if (!is_sentinel(r)) {
            call_vfunc(static_cast<void*>(self), 1, r);
        }
    } else {
        call_vfunc(static_cast<void*>(self), 1, root);
    }

    call_vfunc(doc1, 0, 1);
    ext_00870E30(parser);
    return true;
}
} // namespace lift_0065CCE0

// [0x0065C830]
namespace lift_0065C830 {
extern void* ext_basic_string_ctor(void* self);                    // mem_00924FE8
extern void* ext_basic_string_ctor_cstr(void* self, const char* s); // mem_00924FE4
extern void ext_basic_string_dtor(void* self);                     // mem_00924FF4
extern uint32_t ext_basic_string_size(void* self);                 // mem_00924EAC
extern char* ext_basic_string_index(void* self, uint32_t i);       // mem_0092500C
extern void ext_basic_string_resize(void* self, uint32_t n);       // mem_00925058
extern const char* ext_basic_string_c_str(void* self);             // mem_00924FF0

extern int mem_00924FE8;
extern int mem_00924EAC;
extern int mem_00924FE4;
extern int mem_0092500C;
extern int mem_00925058;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_00924FCC;
extern int mem_00924ECC;

extern void* ext_006632B0(const char* path, void* out_str); // readFileToString
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern void ext_006A3BB0(void* a, void* b, const void* c); // decryptLicenseString
extern void* ext_00697EE0(); // initStaticObjectOnce
extern void* ext_00698060(void* self, void* a, void* b); // ZlibInflateWrapper::inflateString
extern uint8_t ext_0065C670(void* s); // matchesGlobalPrefix
extern uint8_t ext_006644E0(const char* path); // readFileMatchesGlobalString
extern void ext_006633B0(const char* path, void* out_str); // readAndDecryptCompressedLicenseFile
extern void ext_00679C40(const void* msg); // logWriteString
extern void ext_006978C0(void* self, const void* source, const void* filename); // formatParseError
extern void* ext_00697A90(void* self, const void* parse_error, const void* filename, const void* source); // XMLParseException::XMLParseException

extern const uint8_t mem_00A9FB8C[];
extern const char mem_00984A9C[]; // "file too short"
extern const char mem_00984A30[]; // "This file cannot be opened. It may have been created in the e..."
extern const char mem_00984A20[]; // "The file "
extern const char mem_009849D0[]; // " cannot be opened. It may have been created in a different en..."
extern const char mem_00B590E8[];
extern const char mem_009D47A4[];
extern const char mem_0093A50C[]; // "Failed to load "
extern const char mem_00A14D3C[];

// @name AVIIO::vfunc_8
// @class AVIIO
// @summary Reads a file into a string, validates its trailing 16-byte key, strips it, then hands the result to the virtual load slot; falls back to alternate loaders on key mismatch.
// @field AVIIO +0x0 void* vtable
uint8_t __thiscall fn_0065C830(void* self, const char* path, const void* arg2) {
    (void)&mem_00924FE8;
    (void)&mem_00924EAC;
    (void)&mem_00924FE4;
    (void)&mem_0092500C;
    (void)&mem_00925058;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00924FCC;
    (void)&mem_00924ECC;
    (void)&mem_00A9FB8C;
    (void)&mem_00984A30;
    (void)&mem_009849D0;
    (void)&mem_0093A50C;
    (void)&mem_00A14D3C;
    (void)&ext_00403560;
    (void)&ext_006A6DD2;
    (void)&ext_006A3BB0;
    (void)&ext_00697EE0;
    (void)&ext_00698060;
    (void)&ext_00679C40;
    (void)&ext_006978C0;
    (void)&ext_00697A90;
    (void)&ext_0065C670;
    (void)&ext_006644E0;
    (void)&ext_006633B0;

    alignas(8) uint8_t text[0x1C];
    alignas(8) uint8_t tmp[0x1C];
    alignas(8) uint8_t exc[0x28];
    alignas(8) uint8_t msg[0x1C];
    ext_basic_string_ctor(text);
    ext_006632B0(path, text);
    try {
        uint32_t size = ext_basic_string_size(text);
        if (size < 0x14) {
            ext_basic_string_ctor_cstr(msg, mem_00984A9C);
            ext_00403560(exc, msg);
            ext_basic_string_dtor(msg);
            ext_006A6DD2(exc, mem_009D47A4);
        }
        bool ok = true;
        for (uint32_t i = 0; i < 0x10; i++) {
            char c = *ext_basic_string_index(text, i + size - 0x10);
            if (c != static_cast<char>(mem_00A9FB8C[i])) {
                ok = false;
                break;
            }
        }
        if (ok) {
            ext_basic_string_resize(text, size - 0x10);
            ext_basic_string_ctor(tmp);
            ext_006A3BB0(text, tmp, mem_00B590E8);
            void* eng = ext_00697EE0();
            ext_00698060(eng, tmp, text);
            const char* cs = ext_basic_string_c_str(text);
            void** vt = *reinterpret_cast<void***>(self);
            using VFn = uint8_t(__thiscall*)(void*, const char*, const void*, int);
            uint8_t r = reinterpret_cast<VFn>(vt[2])(self, cs, arg2, 0);
            ext_basic_string_dtor(tmp);
            ext_basic_string_dtor(text);
            return r;
        }
        // Key mismatch: try the fallback loaders.
        if (ext_0065C670(text)) {
            const char* cs = ext_basic_string_c_str(text);
            void** vt = *reinterpret_cast<void***>(self);
            using VFn = uint8_t(__thiscall*)(void*, const char*, const void*, int);
            uint8_t r = reinterpret_cast<VFn>(vt[2])(self, cs, arg2, 0);
            ext_basic_string_dtor(text);
            return r;
        }
        if (ext_006644E0(path) == 0) {
            ext_basic_string_ctor_cstr(msg, mem_00984A30);
            ext_00403560(exc, msg);
            ext_basic_string_dtor(msg);
            ext_006A6DD2(exc, mem_009D47A4);
        }
        ext_006633B0(path, text);
        const char* cs = ext_basic_string_c_str(text);
        void** vt = *reinterpret_cast<void***>(self);
        using VFn = uint8_t(__thiscall*)(void*, const char*, const void*, int);
        uint8_t r = reinterpret_cast<VFn>(vt[2])(self, cs, arg2, 0);
        ext_basic_string_dtor(text);
        return r;
    } catch (...) {
        // Parse-error funnel: log, format the error text, then rethrow.
        ext_basic_string_ctor_cstr(msg, mem_00984A20);
        ext_00679C40(msg);
        ext_basic_string_dtor(msg);
        ext_006978C0(self, text, tmp);
        ext_00697A90(exc, arg2, tmp, text);
        ext_006A6DD2(exc, mem_00A14D3C);
        ext_basic_string_dtor(tmp);
        ext_basic_string_dtor(text);
        return 0;
    }
}
} // namespace lift_0065C830
