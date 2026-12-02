// Translated C++20 unit: src/translated/classes/LoadableFromXMLStrict.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x0067CFF0]
namespace lift_0067CFF0 {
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
extern int mem_00924ED0;

extern void* ext_006632B0(const char* path, void* out_str); // readFileToString
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern void ext_006A3BB0(void* a, void* b, const void* c); // decryptLicenseString
extern void* ext_00697EE0(); // initStaticObjectOnce
extern void* ext_00698060(void* self, void* a, void* b); // ZlibInflateWrapper::inflateString
extern void ext_00679C40(const void* msg); // logWriteString
extern void ext_006978C0(void* self, const void* source, const void* filename); // formatParseError
extern void* ext_00697A90(void* self, const void* parse_error, const void* filename, const void* source); // XMLParseException::XMLParseException
extern void ext_00550F60(void* self, const void* src); // LoadableFromXMLStrict::call_ctor

extern const uint8_t mem_00A9FB8C[];
extern const char mem_00984A9C[]; // "file too short"
extern const char mem_0098C734[]; // "unknown file type"
extern const char mem_00984A20[]; // "The file "
extern const char mem_0098C668[]; // "endorphin is shutting down. Please ensure that you have a val..."
extern const char mem_00B590E8[];
extern const char mem_009D47A4[];

// @name LoadableFromXMLStrict::vfunc_10
// @class LoadableFromXMLStrict
// @summary Reads a file into a string, validates its trailing 16-byte key, strips it, then hands the result to the virtual load slot.
// @field LoadableFromXMLStrict +0x0 void* vtable
uint8_t __thiscall fn_0067CFF0(void* self, const char* path, const void* parse_error) {
    (void)&mem_00924FE8;
    (void)&mem_00924EAC;
    (void)&mem_00924FE4;
    (void)&mem_0092500C;
    (void)&mem_00925058;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00924FCC;
    (void)&mem_00924ECC;
    (void)&mem_00924ED0;
    (void)&mem_00A9FB8C;
    (void)&ext_00403560;
    (void)&ext_006A6DD2;
    (void)&ext_006A3BB0;
    (void)&ext_00697EE0;
    (void)&ext_00698060;
    (void)&ext_00679C40;
    (void)&ext_006978C0;
    (void)&ext_00697A90;
    (void)&ext_00550F60;

    alignas(8) uint8_t text[0x1C];
    alignas(8) uint8_t tmp[0x1C];
    alignas(8) uint8_t exc[0x28];
    alignas(8) uint8_t msg[0x1C];

    ext_basic_string_ctor(text);
    ext_basic_string_ctor(tmp);

    try {
        ext_006632B0(path, text);

        uint32_t size = ext_basic_string_size(text);
        if (size < 0x14) {
            ext_basic_string_ctor_cstr(msg, mem_00984A9C);
            ext_00403560(exc, msg);
            ext_basic_string_dtor(msg);
            ext_006A6DD2(exc, mem_009D47A4);
        }

        uint32_t i = 0;
        while (i < 0x10) {
            char c = *ext_basic_string_index(text, i + size - 0x10);
            if (c != static_cast<char>(mem_00A9FB8C[i])) {
                ext_basic_string_ctor_cstr(msg, mem_0098C734);
                ext_00403560(exc, msg);
                ext_basic_string_dtor(msg);
                ext_006A6DD2(exc, mem_009D47A4);
            }
            i++;
        }

        ext_basic_string_resize(text, size - 0x10);
        ext_006A3BB0(text, tmp, mem_00B590E8);
        void* eng = ext_00697EE0();
        ext_00698060(eng, tmp, text);

        const char* cs = ext_basic_string_c_str(text);
        void** vt = *reinterpret_cast<void***>(self);
        using VFn = uint8_t(__thiscall*)(void*, const char*, int, int);
        uint8_t r = reinterpret_cast<VFn>(vt[2])(self, cs, 0, 0);

        ext_basic_string_dtor(tmp);
        ext_basic_string_dtor(text);
        return r;
    } catch (...) {
        // Parse-error funnel: format the error text, then rethrow as XMLParseException.
        ext_basic_string_ctor_cstr(msg, mem_00984A20);
        ext_00679C40(msg);
        ext_basic_string_dtor(msg);
        ext_006978C0(self, text, tmp);
        ext_00697A90(exc, parse_error, tmp, text);
        ext_006A6DD2(exc, mem_0098C668);
        ext_basic_string_dtor(tmp);
        ext_basic_string_dtor(text);
        return 0;
    }
}
} // namespace lift_0067CFF0
