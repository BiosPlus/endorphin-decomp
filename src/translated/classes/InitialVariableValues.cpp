// Lifted C++ translation unit: lifted/classes/InitialVariableValues.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_00507450 {
// @name InitialVariableValues::vfunc_15
// @class InitialVariableValues
// @summary Auto-lifted identical-shape clone of 0x0050AA70 (NMData::Task::vfunc_15).
namespace lift_0050AA70 {
// Known callee 0x0050A120: sub_0050A120 (30 bytes, not yet lifted). Called as (out, this).
extern void ext_00505A10(uint32_t* out, void* self);
// Known callee 0x00671F30: sub_00671F30 (Zeroes the first dword of the output buffer and stores the global mem_00B599BC into the second dword.)
extern void ext_00671F30(uint32_t* out);

// @name NMData::Task::vfunc_15
// @class NMData::Task
// @summary Returns out; if key == 0x386 calls ext_0050A120(out, this), otherwise zeroes out via ext_00671F30.
// (No fields of the object are dereferenced; `self` is only passed through to ext_0050A120.)
// (ecx on entry is the implicit `this`; the stack local it is saved to is dead.)
uint32_t* fn_00507450(void* self, uint32_t* out, uint32_t key) {
    if (key == 0x361) {
        ext_00505A10(out, self);
    } else {
        ext_00671F30(out);
    }
    return out;
}
} // namespace lift_0050AA70
} // namespace lift_00507450
#include <cstdint>

// [0x00507450]
namespace lift_00507450 {
extern DWORD* ext_00505A10(DWORD* dst, DWORD value);
extern void ext_00671F30(uint32_t* out);

// @name InitialVariableValues::GetPropertyValue
// @class InitialVariableValues
// @summary For property id 0x361 stores a reference to this object into the output value; otherwise writes the default/empty value.
uint32_t* __thiscall fn_00507450(void* self, uint32_t* out, uint32_t id) {
    if (id == 0x361) {
        ext_00505A10(reinterpret_cast<DWORD*>(out), static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        return out;
    }
    ext_00671F30(out);
    return out;
}
} // namespace lift_00507450

// [0x005272C0] InitialVariableValues::vfunc_25 (76 bytes)
namespace lift_005272C0 {
// MSVCR80!_invalid_parameter_noinfo (IAT slot 0x925134)
extern void mem_00925134(void);
// MSVCP80 std::basic_string<char>::basic_string(const basic_string&) (IAT slot 0x924FE0), thiscall
extern void* mem_00924FE0(void* self, const void* src);

// @name InitialVariableValues::vfunc_25
// @class InitialVariableValues
// @summary Copy-constructs the std::string returned by element[index]'s vtable slot 9 into the caller's return buffer.
// @field InitialVariableValues +0x40 void** field_0x40
// @field InitialVariableValues +0x44 void** field_0x44
void* fn_005272C0(void* self, void* out, void* a2, uint32_t index) {
    (void)a2; // third stack argument is passed through unused by this function
    void** begin = lift_field<void**>(self, 0x40);
    void** end = lift_field<void**>(self, 0x44);
    uintptr_t count = (reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> 2;

    if (begin == nullptr || static_cast<uintptr_t>(index) >= count) {
        mem_00925134(); // _invalid_parameter_noinfo; does not return in practice
    }

    void* obj = begin[index];
    void** vtable = *reinterpret_cast<void***>(obj);
    // vtable slot at +0x24 => index 9
    auto slot9 = reinterpret_cast<void* (*)(void*)>(vtable[9]);
    const void* src = slot9(obj);

    mem_00924FE0(out, src);
    return out;
}
} // namespace lift_005272C0

// [0x00527700] InitialVariableValues::vfunc_22 (49 bytes)
namespace lift_00527700 {
// Interpreter::vfunc_22 (thiscall, one stack arg, callee-cleans).
extern void __thiscall ext_005058B0(void* self, void* a1);
// Known callee 0x005275A0: PtrVector::applyToAll (cdecl, 5 stack args).
extern void* ext_005275A0(void* vec, void* a2, void* a3, void* a4, void* a5);
extern uint32_t mem_00A9F3B0;
extern uint32_t mem_00A9F3B4;

// @name InitialVariableValues::vfunc_22
// @class InitialVariableValues
// @summary Applies the PtrVector at +0x3C to the argument using two global table pointers, then forwards the argument to Interpreter::vfunc_22.
// @field InitialVariableValues +0x3C PtrVector field_0x3C
void __thiscall fn_00527700(void* self, void* arg) {
    auto* base = static_cast<uint8_t*>(self);
    void* vec = base + 0x3C;
    void* a3 = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F3B4));
    void* a4 = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F3B0));

    ext_005275A0(vec, arg, a3, a4, nullptr);
    ext_005058B0(self, arg);
}
} // namespace lift_00527700

// [0x00527740] InitialVariableValues::vfunc_13 (201 bytes)
namespace lift_00527740 {
// Original ABI: thiscall (this in ECX), two stack args, ret 8.
// Portable form: self = this, a1 = first stack arg, a2 = second stack arg.

// Callee declarations (original ABI noted per callee).
extern void* ext_0046F7D0(void* obj);                    // initAndReturnObject, cdecl, 1 arg
extern void* ext_005049B0(void* self, uint32_t idx);      // GetElementPtr, thiscall + 1 stack arg
extern DWORD ext_00527660(void);                          // sub_00527660, cdecl, returns DWORD
extern void* ext_0055DA20(void* self, DWORD a, DWORD b);  // initDwordPair, thiscall + 2 stack args
extern void  ext_00661650(void* self, void* elem);        // thiscall + 1 stack arg
extern void* ext_0066A820(void* self, const char* fmt, ...);  // Unknown::appendFormat (not called here)

// Data / import-slot globals.
extern DWORD mem_00A9F3B4;  // const char* literal used by first compare
extern DWORD mem_00924FC0;  // MSVCP80 operator==(const std::string&, const char*) slot
extern DWORD mem_00AED318;  // lazy-init flag (bit 0)
extern DWORD mem_00AED314;  // lazily cached DWORD from ext_00527660
extern DWORD mem_00A9EDB4;  // const char* literal used by second compare
extern DWORD mem_00924FF0;  // rdata constant (not accessed by this body)

// @name InitialVariableValues::vfunc_13
// @class InitialVariableValues
// @summary Compares a2 against two C-string keys; on the first match lazily caches a DWORD and initializes the pair at this+0x3C, on the second match indexes element 0 of the array at this+0x24..+0x28 and forwards it to ext_00661650(a1, elem); otherwise calls ext_0046F7D0(a1). Returns a2 or a1 accordingly.
// @field InitialVariableValues +0x20 uint8_t field_0x20 // header passed as this for ext_005049B0 (address only)
// @field InitialVariableValues +0x24 DWORD field_0x24 // element-array begin
// @field InitialVariableValues +0x28 DWORD field_0x28 // element-array end
// @field InitialVariableValues +0x3C uint8_t field_0x3C // address only, passed as DWORD to ext_0055DA20
void* fn_00527740(void* self, void* a1, void* a2) {
    // Import slot for std::operator==(const basic_string&, const char*).
    using StrEqFn = bool (*)(const void* str, const char* cstr);
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));
    auto cstr_of = [](DWORD v) { return reinterpret_cast<const char*>(static_cast<uintptr_t>(v)); };

    // Metadata-only references (not accessed by the 201-byte body).
    (void)&ext_0066A820;
    (void)&mem_00924FF0;

    uint8_t* const obj = static_cast<uint8_t*>(self);

    if (str_eq(a2, cstr_of(mem_00A9F3B4))) {
        // Lazy one-time init of the cached DWORD.
        if ((mem_00AED318 & 1u) == 0) {
            mem_00AED318 |= 1u;
            mem_00AED314 = ext_00527660();
        }
        DWORD b = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj + 0x3C));
        ext_0055DA20(a2, mem_00AED314, b);
        return a2;
    }

    if (str_eq(a2, cstr_of(mem_00A9EDB4))) {
        DWORD begin = lift_field<DWORD>(obj, 0x24);
        if (begin != 0) {
            DWORD end = lift_field<DWORD>(obj, 0x28);
            // Signed element count: (end - begin) / 104.
            int32_t count = static_cast<int32_t>(end - begin) / 104;
            if (count != 0) {
                void* elem = ext_005049B0(obj + 0x20, 0);
                ext_00661650(a1, elem);
                return a1;
            }
        }
    }

    ext_0046F7D0(a1);
    return a1;
}
} // namespace lift_00527740

// [0x00527410] InitialVariableValues::vfunc_24 (209 bytes)
namespace lift_00527410 {
// Known callee 0x0066A820: Unknown::appendFormat (printf-style append into the owned char buffer at its current length; grows the buffer and retries when vsnprintf reports truncation.)
extern void* ext_0066A820(void* self, const char* fmt, ...);

// Data / import-slot globals.
extern DWORD mem_00925134;  // MSVCR80!_invalid_parameter_noinfo import slot (bounds-check failure path)
extern DWORD mem_00924FF0;  // MSVCP80 std::string::c_str import slot
extern DWORD mem_00953358;  // printf format literal passed to appendFormat

// @name InitialVariableValues::vfunc_24
// @class InitialVariableValues
// @summary For each entry in the pointer array at +0x40..+0x44, calls its virtual slot 9 with the double stored at index i of the vector reached through the element at +0x24, then appends the returned std::string's c_str via appendFormat into the output buffer.
// @field InitialVariableValues +0x24 DWORD field_0x24 // begin of 104-byte element array; element 0 is used
// @field InitialVariableValues +0x28 DWORD field_0x28 // end of 104-byte element array
// @field InitialVariableValues +0x40 DWORD field_0x40 // begin of pointer array (void* elements)
// @field InitialVariableValues +0x44 DWORD field_0x44 // end of pointer array
void fn_00527410(void* self, void* out) {
    // Original ABI: thiscall (this in ECX), one stack arg (out), ret 4.
    using CStrFn = const char* (*)(const void* str);
    using VFn = void* (*)(void* elem, double d);
    using InvalidFn = void (*)();

    auto c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto invalid_param = reinterpret_cast<InvalidFn>(static_cast<uintptr_t>(mem_00925134));
    const char* const fmt = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00953358));

    auto addr = [](DWORD v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };

    uint8_t* const obj = static_cast<uint8_t*>(self);

    for (uint32_t i = 0;; ++i) {
        DWORD arr40 = lift_field<DWORD>(obj, 0x40);
        if (arr40 == 0) break;

        // Loop guard: i < (end44 - begin40) / 4 (unsigned compare, as in the original jae).
        int32_t count40 = static_cast<int32_t>(lift_field<DWORD>(obj, 0x44) - arr40) >> 2;
        if (i >= static_cast<uint32_t>(count40)) break;

        DWORD elem_val = *static_cast<DWORD*>(addr(arr40 + 4 * i));

        // Element array at +0x24: must be non-null and hold at least one 104-byte element.
        DWORD begin24 = lift_field<DWORD>(obj, 0x24);
        if (begin24 == 0 ||
            static_cast<int32_t>(lift_field<DWORD>(obj, 0x28) - begin24) / 104 == 0) {
            invalid_param();
        }

        // Element 0 is used unconditionally. Its inner vector lives at +8 (begin) / +12 (end), 8-byte doubles.
        void* const p = addr(begin24);
        DWORD inner_begin = lift_field<DWORD>(p, 8);
        if (inner_begin == 0) invalid_param();
        int32_t inner_count = static_cast<int32_t>(lift_field<DWORD>(p, 12) - inner_begin) >> 3;
        if (i >= static_cast<uint32_t>(inner_count)) invalid_param();

        double d = *static_cast<double*>(addr(inner_begin + 8 * i));

        // Virtual slot 9 (offset 0x24) on the pointer-array element, thiscall with one double arg.
        void** vtbl = *static_cast<void***>(addr(elem_val));
        auto vfn = reinterpret_cast<VFn>(vtbl[9]);
        void* str_obj = vfn(addr(elem_val), d);

        const char* s = c_str(str_obj);

        // Unknown::appendFormat(out, fmt, s).
        ext_0066A820(out, fmt, s);
    }
}
} // namespace lift_00527410

// [0x005282A0]
namespace lift_005282A0 {
extern void __fastcall ext_00507D10(void* self, int edx_unused, uint32_t name);
extern void* __fastcall ext_0063F530(void* self, int edx_unused, uint32_t key, int a, int b);
extern void __fastcall ext_00528150(void* self, int edx_unused, uint32_t name, void* out, uint32_t aux, int clear);
extern uint32_t mem_00A9F3B4;
extern uint32_t mem_00A9F3B0;

static inline uint32_t pick(uint32_t v) {
    if (v == 0xB53A34u || v == 0xB53B30u || v == 0xB53AB0u || v == 0xB53A70u || v == 0xB53AF0u)
        return 0xB53B30u;
    return v;
}

// @name InitialVariableValues::vfunc_21
// @class InitialVariableValues
// @summary Resolves a named entry via Interpreter::vfunc_21, normalizes the finder result, clones matching named entries from the embedded vector at +0x3C into self's output, then calls vtable slot 0x5C with 0.
// @field InitialVariableValues +0x00 void** vtable
// @field InitialVariableValues +0x3C PtrVector field_0x3C
extern void __fastcall fn_005282A0(void* self, int edx_unused, uint32_t name) {
    (void)edx_unused;
    char* base = (char*)self;
    void* ctx = (void*)(uintptr_t)name;

    ext_00507D10(self, 0, name);

    uint32_t key = pick((uint32_t)(uintptr_t)ext_0063F530(ctx, 0, mem_00A9F3B4, 0, 1));

    void* out = (void*)(base + 0x3c);
    ext_00528150((void*)(uintptr_t)mem_00A9F3B0, (int)(uintptr_t)out, key, out, mem_00A9F3B0, 1);

    (*(void(__thiscall**)(void*, uint32_t))(*(char**)self + 0x5c))(self, 0u);
}
} // namespace lift_005282A0

// [0x00527810]
namespace lift_00527810 {
// @name InitialVariableValues::vfunc_27
// @class InitialVariableValues
// @summary Resolves each initial variable value by name and assigns its corresponding double value from the data vector, logging an error if resolution fails.
// @field InitialVariableValues +0x24 void* field_0x24
// @field InitialVariableValues +0x28 void* field_0x28
// @field InitialVariableValues +0x40 void** field_0x40
// @field InitialVariableValues +0x44 void** field_0x44


extern void* ext_00660A50();
extern void __thiscall ext_00672080(void* self, float value);
extern void* ext_00435D00(void* os, const char* str);

extern void (*mem_00925134)();
extern void* mem_00B599BC;
extern void* mem_00924E90;
extern void* mem_00924FA0;
extern const char mem_00953364[];
extern void* (*mem_00924E94)(void*, void*);
extern void* (__thiscall *mem_00924E98)(void*, void*);

void __thiscall fn_00527810(void* self) {
    uint32_t idx = 0;

    while (true) {
        uint8_t* vec_begin = lift_field<uint8_t*>(self, 0x40);
        if (!vec_begin) {
            break;
        }
        uint8_t* vec_end = lift_field<uint8_t*>(self, 0x44);
        int32_t count = static_cast<int32_t>(vec_end - vec_begin) >> 2;
        if (idx >= static_cast<uint32_t>(count)) {
            break;
        }

        if (!vec_begin || idx >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }

        void** entries = lift_field<void**>(self, 0x40);
        void* entry = entries[idx];

        void* resolver = ext_00660A50();
        void** entry_vt = *reinterpret_cast<void***>(entry);
        using GetNameFn = void* (__thiscall*)(void*, int, int);
        void* name_ptr = reinterpret_cast<GetNameFn>(entry_vt[0x24 / 4])(entry, 0, 0);

        struct RefPair {
            uint32_t tag;
            void* ptr;
        };
        RefPair resolved{0, nullptr};

        void** resolver_vt = *reinterpret_cast<void***>(resolver);
        using ResolveFn = void (__thiscall*)(void*, RefPair*, void*);
        reinterpret_cast<ResolveFn>(resolver_vt[0x14 / 4])(resolver, &resolved, name_ptr);

        if (resolved.ptr != nullptr && resolved.ptr != mem_00B599BC) {
            uint8_t* data_begin = lift_field<uint8_t*>(self, 0x24);
            uint8_t* data_end = lift_field<uint8_t*>(self, 0x28);
            if (!data_begin || (static_cast<int32_t>(data_end - data_begin) / 52) == 0) {
                mem_00925134();
            }

            void* first_data = lift_field<void*>(self, 0x24);
            uint8_t* dbl_begin = lift_field<uint8_t*>(first_data, 0x8);
            uint8_t* dbl_end = lift_field<uint8_t*>(first_data, 0xc);
            int32_t dbl_count = static_cast<int32_t>(dbl_end - dbl_begin) >> 3;
            if (!dbl_begin || idx >= static_cast<uint32_t>(dbl_count)) {
                mem_00925134();
            }

            double* dbls = lift_field<double*>(first_data, 0x8);
            float fval = static_cast<float>(dbls[idx]);

            RefPair val_obj{0, nullptr};
            ext_00672080(&val_obj, fval);

            void** res_vt = *reinterpret_cast<void***>(resolved.ptr);
            using ApplyFn = void (__thiscall*)(void*, RefPair*, RefPair*);
            RefPair tmp{0, nullptr};
            reinterpret_cast<ApplyFn>(res_vt[0xa4 / 4])(resolved.ptr, &tmp, &val_obj);

            if (val_obj.ptr != nullptr) {
                void** val_vt = *reinterpret_cast<void***>(val_obj.ptr);
                using ReleaseFn = void (__thiscall*)(void*, RefPair*);
                reinterpret_cast<ReleaseFn>(val_vt[0x78 / 4])(val_obj.ptr, &val_obj);
            }
        } else {
            uint8_t* err_begin = lift_field<uint8_t*>(self, 0x40);
            uint8_t* err_end = lift_field<uint8_t*>(self, 0x44);
            int32_t err_count = static_cast<int32_t>(err_end - err_begin) >> 2;
            if (!err_begin || idx >= static_cast<uint32_t>(err_count)) {
                mem_00925134();
            }

            void** err_entries = lift_field<void**>(self, 0x40);
            void* err_entry = err_entries[idx];
            void** err_vt = *reinterpret_cast<void***>(err_entry);
            using GetNameFn0 = void* (__thiscall*)(void*);
            void* err_name = reinterpret_cast<GetNameFn0>(err_vt[0x24 / 4])(err_entry);

            void* os = ext_00435D00(mem_00924FA0, mem_00953364);
            os = mem_00924E94(os, err_name);
            mem_00924E98(os, mem_00924E90);
        }

        if (resolved.ptr != nullptr) {
            void** res_vt = *reinterpret_cast<void***>(resolved.ptr);
            using ReleaseFn = void (__thiscall*)(void*, RefPair*);
            reinterpret_cast<ReleaseFn>(res_vt[0x78 / 4])(resolved.ptr, &resolved);
        }

        idx++;
    }
}
} // namespace lift_00527810

// [0x005283C0]
namespace lift_005283C0 {
extern void* __thiscall ext_00514B20(void* self);
extern void __thiscall ext_005241E0(void* self, uint32_t count);
extern void __thiscall ext_004A2500(void* self, uint32_t count);
extern void __thiscall ext_00514E00(void* self, uint32_t mode);

extern void (*mem_00925134)();
extern const char mem_009533A4[];
extern void (__thiscall *mem_00924FE4)(void* self, const char* str);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);
extern void (__thiscall *mem_00924FF4)(void* self);

// @name InitialVariableValues::vfunc_23
// @class InitialVariableValues
// @summary Links variable value elements to this owner and initializes the first chromosome holder.
// @field InitialVariableValues +0x20 uint8_t field_0x20
// @field InitialVariableValues +0x40 uint32_t* field_0x40
// @field InitialVariableValues +0x44 uint32_t* field_0x44
void __thiscall fn_005283C0(void* self, uint32_t mode) {
    uint8_t* base = static_cast<uint8_t*>(self);

    for (uint32_t i = 0; ; ++i) {
        uint32_t* vec_begin = lift_field<uint32_t*>(base, 0x40);
        if (!vec_begin) {
            break;
        }
        uint32_t* vec_end = lift_field<uint32_t*>(base, 0x44);
        uint32_t count = static_cast<uint32_t>(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(vec_end) - reinterpret_cast<uintptr_t>(vec_begin)) >> 2
        );
        if (i >= count) {
            break;
        }

        uint8_t* elem = reinterpret_cast<uint8_t*>(vec_begin[i]);
        *reinterpret_cast<void**>(elem + 0x4) = self;
        *reinterpret_cast<uint32_t*>(elem + 0x8) = i;
    }

    uint8_t holder[0x68];
    ext_00514B20(holder);

    uint8_t* vec_holder = base + 0x20;
    ext_005241E0(vec_holder, 1);

    uint32_t* vec_begin = lift_field<uint32_t*>(base, 0x40);
    uint32_t var_count = 0;
    if (vec_begin) {
        uint32_t* vec_end = lift_field<uint32_t*>(base, 0x44);
        var_count = static_cast<uint32_t>(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(vec_end) - reinterpret_cast<uintptr_t>(vec_begin)) >> 2
        );
    }

    uint8_t* holder_begin = lift_field<uint8_t*>(vec_holder, 0x4);
    uint8_t* holder_end = lift_field<uint8_t*>(vec_holder, 0x8);
    if (!holder_begin || (static_cast<intptr_t>(holder_end - holder_begin) / 0x68) == 0) {
        mem_00925134();
    }

    ext_004A2500(holder_begin + 0x14, var_count);

    uint8_t temp_str[0x1C];
    mem_00924FE4(temp_str, mem_009533A4);

    holder_begin = lift_field<uint8_t*>(vec_holder, 0x4);
    holder_end = lift_field<uint8_t*>(vec_holder, 0x8);
    if (!holder_begin || (static_cast<intptr_t>(holder_end - holder_begin) / 0x68) == 0) {
        mem_00925134();
    }

    mem_00924FDC(holder_begin + 0x14 + 0x8, temp_str);
    mem_00924FF4(temp_str);

    holder_begin = lift_field<uint8_t*>(vec_holder, 0x4);
    holder_end = lift_field<uint8_t*>(vec_holder, 0x8);
    if (!holder_begin || (static_cast<intptr_t>(holder_end - holder_begin) / 0x68) == 0) {
        mem_00925134();
    }

    ext_00514E00(holder_begin, mode);
}
} // namespace lift_005283C0
