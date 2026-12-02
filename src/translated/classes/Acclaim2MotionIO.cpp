// Translated C++20 unit: src/translated/classes/Acclaim2MotionIO.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Acclaim2MotionIO.h"
#include <cstdint>

// Virtual dispatch helper: calls vtable slot `Slot` of `obj`, passing obj as the implicit this.
template <typename R, std::size_t Slot, typename... A>
inline R lift_vcall(void* obj, A... args) {
    void** vt = lift_field<void**>(obj, 0);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Slot])(obj, args...);
}
// Known callee 0x00553720: NMFileIO::vfunc_3 (Forwards the single argument to sub_00552B00 on two embedded sub-objects (+0x5C and +0x16C) and returns it.)
// Callee 0x00640390: sub_00640390 (332B), thiscall on arg with two stack args (mem value, 0); returns a value in eax.
extern "C" uint32_t mem_00A9ECE8;

// Callee 0x00640390: sub_00640390 (332B), thiscall on arg with two stack args (mem value, 0); returns a value in eax.
extern "C" uint32_t mem_00A9ECE8;
// @field Acclaim2MotionIO +0x00 void* vtable
// @field Acclaim2MotionIO +0x584 void* field_0x584
bool fn_0055BBF0(void* self) {
    if (!lift_vcall<bool, 57>(self)) // vtable +0xE4
        return false;
    void* sub = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x584);
    return lift_vcall<bool, 48>(sub); // vtable +0xC0 (tail call)
}

// [0x00582B60] Acclaim2MotionIO::vfunc_3 (38 bytes)
// @name Acclaim2MotionIO::vfunc_3
// @class Acclaim2MotionIO
// @summary Looks up a result via sub_00640390 using the global at mem_00A9ECE8, passes it to NMFileIO::vfunc_3 on this, and returns the original argument.
// @field Acclaim2MotionIO +0x00 void* vtable (no direct field access in this function; self is only passed through to ext_00553720)
void* fn_00582B60(void* self, void* arg) {
    const uint32_t value = mem_00A9ECE8;
    void* result = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(value)), 0)));
    ext_00553720(self, result);
    return arg;
}

// [0x00583630]
namespace lift_00583630 {
// @name Acclaim2MotionIO::vfunc_14
// @class Acclaim2MotionIO
// @summary Loads/updates motion properties, resolves motion file path, and applies bone/frame overrides.
// @field Acclaim2MotionIO +0x5c void* field_0x5c
// @field Acclaim2MotionIO +0x60 uint32_t field_0x60
// @field Acclaim2MotionIO +0x64 float field_0x64
// @field Acclaim2MotionIO +0x68 uint32_t field_0x68
// @field Acclaim2MotionIO +0x6c float field_0x6c
// @field Acclaim2MotionIO +0x78 float field_0x78
// @field Acclaim2MotionIO +0x7c float field_0x7c
// @field Acclaim2MotionIO +0x80 float field_0x80
// @field Acclaim2MotionIO +0x84 uint32_t field_0x84
// @field Acclaim2MotionIO +0x88 uint32_t field_0x88
// @field Acclaim2MotionIO +0x8c uint32_t field_0x8c
// @field Acclaim2MotionIO +0x27c void* field_0x27c
// @field Acclaim2MotionIO +0x414 void* field_0x414
// @field Acclaim2MotionIO +0x46c float field_0x46c
// @field Acclaim2MotionIO +0x4a8 float field_0x4a8
// @field Acclaim2MotionIO +0x4ac float field_0x4ac
// @field Acclaim2MotionIO +0x4b0 float field_0x4b0
// @field Acclaim2MotionIO +0x4b4 uint32_t field_0x4b4
// @field Acclaim2MotionIO +0x4b8 uint32_t field_0x4b8
// @field Acclaim2MotionIO +0x4bc uint32_t field_0x4bc
// @field Acclaim2MotionIO +0x4c0 uint8_t field_0x4c0
// @field Acclaim2MotionIO +0x4c1 uint8_t field_0x4c1
// @field Acclaim2MotionIO +0x4c2 uint8_t field_0x4c2
// @field Acclaim2MotionIO +0x4c8 int32_t field_0x4c8
// @field Acclaim2MotionIO +0x4cc uint32_t field_0x4cc
// @field Acclaim2MotionIO +0x4d0 uint32_t field_0x4d0
// @field Acclaim2MotionIO +0x4d4 uint8_t field_0x4d4
// @field Acclaim2MotionIO +0x4f0 void* field_0x4f0
// @field Acclaim2MotionIO +0x530 std::string field_0x530
// @field Acclaim2MotionIO +0x568 std::string field_0x568
// @field Acclaim2MotionIO +0x584 void* field_0x584
// @field Acclaim2MotionIO +0x5e0 void* field_0x5e0
// @field Acclaim2MotionIO +0x800 void* field_0x800



extern uintptr_t mem_00924EA8;
extern uintptr_t mem_00924FEC;
extern uintptr_t mem_00924FE8;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00924FF4;
extern float mem_00955998; // 2f
extern uintptr_t mem_00925134; // "P{b"

int __thiscall fn_00583630(void* self, void* arg0) {
    uint8_t local_obj[0x28]{};
    void* p_46c = static_cast<uint8_t*>(self) + 0x46c;
    ext_00581D90(p_46c);
    ext_0057BB20(local_obj, static_cast<DWORD>(reinterpret_cast<uintptr_t>(p_46c)));
    ext_005828C0(local_obj, reinterpret_cast<const std::string*>(arg0));

    void* p_568 = static_cast<uint8_t*>(self) + 0x568;
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924EA8)(p_568);

    void* p_530 = static_cast<uint8_t*>(self) + 0x530;
    bool is_empty = reinterpret_cast<bool(__thiscall*)(void*)>(mem_00924FEC)(p_530);
    if (!is_empty) {
        uint8_t tmp_str[0x1c]{};
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(tmp_str);
        const char* cstr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(arg0);
        ext_00663690(cstr, tmp_str, reinterpret_cast<void*>(static_cast<uintptr_t>(0)));

        uint8_t tmp_str2[0x1c]{};
        void* joined = ext_00662D00(tmp_str2, tmp_str, p_530);
        reinterpret_cast<void*(__thiscall*)(void*, void*)>(mem_00924FDC)(p_568, joined);
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(tmp_str2);

        if (static_cast<uint8_t>(ext_006629B0(p_568)) != 0) {
            void* p_584 = static_cast<uint8_t*>(self) + 0x584;
            void** vtbl_584 = *reinterpret_cast<void***>(p_584);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl_584[0x38 / 4])(p_584, p_568);

            void* p_27c = static_cast<uint8_t*>(self) + 0x27c;
            void* p_800 = static_cast<uint8_t*>(self) + 0x800;
            ext_005557A0(self, p_800, p_27c);

            void** vtbl_800 = *reinterpret_cast<void***>(p_800);
            void* ret_24 = reinterpret_cast<void*(__thiscall*)(void*)>(vtbl_800[0x24 / 4])(p_800);

            void** vtbl_27c = *reinterpret_cast<void***>(p_27c);
            void* fn_27c = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl_27c) + 0x5c);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(fn_27c)(p_27c, ret_24);

            ext_00406FC0(reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(self) + 0x5c), reinterpret_cast<const uint8_t*>(static_cast<uint8_t*>(self) + 0x5e0));
        } else {
            reinterpret_cast<void(__thiscall*)(void*)>(mem_00924EA8)(p_568);
        }
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(tmp_str);
    }

    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4d4) != 0) {
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x64) = static_cast<float>(lift_field<int32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c8));
    }

    if (!(mem_00955998 > lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x46c))) {
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x6c) = 1.0f;
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x60) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4d0);
        uint32_t val_4cc = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4cc);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_unitScaleContext) = val_4cc;
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x68) = val_4cc;

        void* obj_414 = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414);
        if (obj_414 != nullptr) {
            void* obj_160 = static_cast<uint8_t*>(obj_414) + 0x160;
            void** vtbl_160 = *reinterpret_cast<void***>(obj_160);
            void* target_str = reinterpret_cast<void*(__thiscall*)(void*)>(vtbl_160[0x24 / 4])(obj_160);

            struct Entry {
                float val;
                void* vec_alloc;
                uint8_t* names_begin;
                uint8_t* names_end;
                uint8_t* names_cap;
            };
            Entry* it = lift_field<Entry*>(self, 0x4f4);
            Entry* end = lift_field<Entry*>(self, 0x4f8);
            if (it > end) {
                reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
            }
            for (; it != end; ++it) {
                if (it->names_begin == nullptr) {
                    lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x6c) = it->val;
                } else if (it->names_begin != it->names_end) {
                    void* found = ext_00430EF0(it->names_begin, it->names_end, target_str);
                    if (found != it->names_end) {
                        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x6c) = it->val;
                    }
                }
            }
        }
    }

    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c1) != 0) {
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x84) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b4);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x7c) = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4ac);
    }
    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c0) != 0) {
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x88) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b8);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x80) = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b0);
    }
    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c2) != 0) {
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x8c) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4bc);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x78) = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4a8);
    }

    ext_00421C00(local_obj);
    return 0;
}
} // namespace lift_00583630

// [0x00582BC0]
namespace lift_00582BC0 {
// @name Acclaim2MotionIO::vfunc_11
// @class Acclaim2MotionIO
// @summary Loads/processes Acclaim motion data, initializes skeleton/channels, and imports motion frames.
// @field Acclaim2MotionIO +0x64 float field_0x64
// @field Acclaim2MotionIO +0x78 float field_0x78
// @field Acclaim2MotionIO +0x7C float field_0x7c
// @field Acclaim2MotionIO +0x80 float field_0x80
// @field Acclaim2MotionIO +0x84 uint32_t field_0x84
// @field Acclaim2MotionIO +0x88 uint32_t field_0x88
// @field Acclaim2MotionIO +0x8C uint32_t field_0x8c
// @field Acclaim2MotionIO +0xCC uint32_t field_0xcc
// @field Acclaim2MotionIO +0x108 uint32_t field_0x108
// @field Acclaim2MotionIO +0x10C uint32_t field_0x10c
// @field Acclaim2MotionIO +0x110 uint32_t field_0x110
// @field Acclaim2MotionIO +0x114 uint8_t field_0x114
// @field Acclaim2MotionIO +0x414 void* field_0x414
// @field Acclaim2MotionIO +0x418 void* field_0x418
// @field Acclaim2MotionIO +0x420 void* field_0x420
// @field Acclaim2MotionIO +0x424 void* field_0x424
// @field Acclaim2MotionIO +0x42C uint8_t field_0x42c
// @field Acclaim2MotionIO +0x438 uint32_t field_0x438
// @field Acclaim2MotionIO +0x46C float field_0x46c
// @field Acclaim2MotionIO +0x4A8 float field_0x4a8
// @field Acclaim2MotionIO +0x4AC float field_0x4ac
// @field Acclaim2MotionIO +0x4B0 float field_0x4b0
// @field Acclaim2MotionIO +0x4B4 uint32_t field_0x4b4
// @field Acclaim2MotionIO +0x4B8 uint32_t field_0x4b8
// @field Acclaim2MotionIO +0x4BC uint32_t field_0x4bc
// @field Acclaim2MotionIO +0x4C0 uint8_t field_0x4c0
// @field Acclaim2MotionIO +0x4C1 uint8_t field_0x4c1
// @field Acclaim2MotionIO +0x4C2 uint8_t field_0x4c2
// @field Acclaim2MotionIO +0x4C4 uint32_t field_0x4c4
// @field Acclaim2MotionIO +0x500 uint8_t field_0x500
// @field Acclaim2MotionIO +0x510 uint8_t field_0x510
// @field Acclaim2MotionIO +0x54C uint32_t field_0x54c
// @field Acclaim2MotionIO +0x550 uint8_t field_0x550
// @field Acclaim2MotionIO +0x560 uint8_t field_0x560
// @field Acclaim2MotionIO +0x568 uint8_t field_0x568


struct MsvcString28 {
    uint8_t data[28];
};

struct MsvcVec {
    void* proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

struct TempPairVec {
    void* proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

struct TempWrapper {
    uint32_t val;
    MsvcString28 str;
};

struct TempException {
    void* vftable;
    void* std_exc_data[2];
    MsvcString28 msg;
};


extern void(__thiscall* mem_00924EA8)(void* str);
extern bool(__cdecl* mem_00924FC0)(const void* a, const char* b);
extern bool(__cdecl* mem_00924FC4)(const void* a, const void* b);
extern void*(__thiscall* mem_00924FE0)(void* str, const void* other);
extern void*(__thiscall* mem_00924FE4)(void* str, const char* s);
extern const char*(__thiscall* mem_00924FF0)(const void* str);
extern void(__thiscall* mem_00924FF4)(void* str);
extern void*(__thiscall* mem_00925130)(void* self, const char* const* msg); // "l{b"
extern void(__cdecl* mem_00925134)(void); // "P{b"
extern double(__cdecl* mem_009251F0)(const char* s); // 8.226539712e-307

void __thiscall fn_00582BC0(void* self, void* arg0) {
    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x560) == 0) {
        TempWrapper tmp;
        ext_0057BB20(&tmp, static_cast<DWORD>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(self) + 0x46C)));
        ext_005828C0(&tmp, reinterpret_cast<const std::string*>(arg0));
        mem_00924EA8(reinterpret_cast<uint8_t*>(self) + 0x568);
        ext_00421C00(&tmp);
    }

    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c1) != 0) {
        float f = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4ac);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x84) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b4);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x7c) = f;
    }

    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c0) != 0) {
        float f = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b0);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x88) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b8);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x80) = f;
    }

    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c2) != 0) {
        float f = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4a8);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x8c) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4bc);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x78) = f;
    }

    if (lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_propCtxPtr) == 0) {
        ext_0055D2C0(reinterpret_cast<uint8_t*>(self) + 0x42C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x418))));
        lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414) = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x418);
    }

    void* progress = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
    if (progress != nullptr) {
        MsvcString28 s;
        mem_00924FE4(&s, "Opening AMC file...");
        void* p = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
        void** vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[3])(p, &s);
        mem_00924FF4(&s);

        uint32_t count = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c4);
        uint32_t total;
        if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x114) != 0) {
            uint32_t a = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x10c);
            uint32_t b = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x110);
            uint32_t c = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x108);
            total = (count - 1) * a + c + (b + 3) * count;
        } else {
            total = count * 3;
        }
        p = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
        vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(vtbl[2])(p, 0, total);

        mem_00924FE4(&s, "Importing AMC animation...");
        p = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
        vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[3])(p, &s);
        mem_00924FF4(&s);
    }

    ext_00661A10(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x420), lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x64));

    uint8_t* obj414 = reinterpret_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414));
    void* obj160 = obj414 + 0x160;
    void** vtbl160 = *reinterpret_cast<void***>(obj160);
    void* str18 = reinterpret_cast<void*(__thiscall*)(void*)>(vtbl160[9])(obj160);

    uint32_t mode = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_flag_0xcc);
    if (mode == 1 || mode == 0) {
        obj414 = reinterpret_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414));
        void* obj8 = obj414 + 0x8;
        void** vtbl8 = *reinterpret_cast<void***>(obj8);
        uint8_t* target14 = reinterpret_cast<uint8_t*(__thiscall*)(void*, void*)>(vtbl8[3])(obj8, lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x420));

        MsvcVec* vec500 = reinterpret_cast<MsvcVec*>(reinterpret_cast<uint8_t*>(self) + 0x500);
        if (vec500->first > vec500->last) {
            mem_00925134();
        }
        for (uint8_t* it = vec500->first; ; it += 0x1C) {
            if (vec500->first > vec500->last) {
                mem_00925134();
            }
            if (it == vec500->last) {
                break;
            }
            if (it >= vec500->last) {
                mem_00925134();
            }
            MsvcVec* sub = reinterpret_cast<MsvcVec*>(it + 0x0C);
            bool apply = true;
            if (sub->first != nullptr && (sub->last - sub->first) / 0x1C != 0) {
                if (sub->first > sub->last) {
                    mem_00925134();
                }
                void* found = ext_00430EF0(sub->first, sub->last, str18);
                if (found == sub->last) {
                    apply = false;
                }
            }
            if (apply) {
                *reinterpret_cast<float*>(target14 + 0x30) = *reinterpret_cast<float*>(it + 0x00);
                *reinterpret_cast<float*>(target14 + 0x34) = *reinterpret_cast<float*>(it + 0x04);
                *reinterpret_cast<float*>(target14 + 0x38) = *reinterpret_cast<float*>(it + 0x08);
                *reinterpret_cast<float*>(target14 + 0x3C) = 1.0f;
            }
            if (it >= vec500->last) {
                mem_00925134();
            }
        }

        MsvcVec* vec510 = reinterpret_cast<MsvcVec*>(reinterpret_cast<uint8_t*>(self) + 0x510);
        if (vec510->first > vec510->last) {
            mem_00925134();
        }
        for (uint8_t* it = vec510->first; ; it += 0x38) {
            if (vec510->first > vec510->last) {
                mem_00925134();
            }
            if (it == vec510->last) {
                break;
            }
            if (it >= vec510->last) {
                mem_00925134();
            }
            MsvcVec* sub = reinterpret_cast<MsvcVec*>(it + 0x28);
            bool apply = true;
            if (sub->first != nullptr && (sub->last - sub->first) / 0x1C != 0) {
                if (sub->first > sub->last) {
                    mem_00925134();
                }
                uint8_t* s_it = sub->first;
                while (s_it != sub->last) {
                    if (mem_00924FC4(s_it, str18)) {
                        break;
                    }
                    s_it += 0x1C;
                }
                if (s_it == sub->last) {
                    apply = false;
                }
            }
            if (apply) {
                MsvcString28 nameCopy;
                mem_00924FE0(&nameCopy, it + 0x0C);
                ext_0067E470(target14, &nameCopy, reinterpret_cast<const float*>(it));
            }
            if (it >= vec510->last) {
                mem_00925134();
            }
        }
    }

    MsvcVec* vec550 = reinterpret_cast<MsvcVec*>(reinterpret_cast<uint8_t*>(self) + 0x550);
    if (vec550->first > vec550->last) {
        mem_00925134();
    }
    uint32_t frameIdx = 0;
    for (uint8_t* frameIt = vec550->first; ; frameIt += 0x3C) {
        if (vec550->first > vec550->last) {
            mem_00925134();
        }
        if (frameIt == vec550->last) {
            break;
        }
        if (frameIt >= vec550->last) {
            mem_00925134();
        }

        frameIdx += 1;
        void* prog = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
        if (prog != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(prog);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtbl[1])(prog, frameIdx);
        }

        void* ctx = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_propCtxPtr);
        if (ctx == nullptr) {
            ctx = reinterpret_cast<uint8_t*>(self) + 0x42C;
        }
        ext_0055D0F0(ctx);

        MsvcVec* boneVec = reinterpret_cast<MsvcVec*>(frameIt + 0x1C);
        if (boneVec->first > boneVec->last) {
            mem_00925134();
        }
        for (uint8_t* boneIt = boneVec->first; ; boneIt += 0x2C) {
            if (boneVec->first > boneVec->last) {
                mem_00925134();
            }
            if (boneIt == boneVec->last) {
                break;
            }
            if (boneIt >= boneVec->last) {
                mem_00925134();
            }

            void* boneObj = ext_005A0F70(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414), boneIt);
            if (boneObj != nullptr) {
                void* boneObj2 = ext_005A0F70(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414), boneIt);
                if (boneObj2 != nullptr) {
                    TempPairVec pairs;
                    ext_0049EEE0(&pairs, reinterpret_cast<uint8_t*>(boneObj) + 0x168);

                    MsvcVec* valVec = reinterpret_cast<MsvcVec*>(boneIt + 0x1C);
                    if (valVec->first > valVec->last) {
                        mem_00925134();
                    }
                    uint32_t valCount = 0;
                    if (valVec->first != nullptr) {
                        valCount = static_cast<uint32_t>((valVec->last - valVec->first) / 0x3C);
                    }
                    uint32_t pairCount = 0;
                    if (pairs.first != nullptr) {
                        pairCount = static_cast<uint32_t>((pairs.last - pairs.first) >> 3);
                    }
                    if (valCount < pairCount) {
                        MsvcString28 errStr;
                        mem_00924FE4(&errStr, "Error during import");
                        const char* errCStr = mem_00924FF0(&errStr);
                        TempException exc;
                        mem_00925130(&exc, &errCStr);
                        exc.vftable = reinterpret_cast<void*>(0x00928EF0);
                        mem_00924FE0(&exc.msg, &errStr);
                        exc.std_exc_data[0] = reinterpret_cast<void*>(0x009570DC);
                        lift_exc::throw_cxx_exception(&exc, reinterpret_cast<void*>(0x009F8908));
                    }

                    uint8_t* v_it = valVec->first;
                    if (lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x54c) == 0) {
                        for (uint8_t* p_it = pairs.first; p_it != pairs.last; p_it += 8, v_it += 0x3C) {
                            const char* s = mem_00924FF0(v_it + 0x20);
                            *reinterpret_cast<float*>(p_it + 4) = static_cast<float>(mem_009251F0(s));
                        }
                    } else {
                        while (v_it != valVec->last) {
                            for (uint8_t* p_it = pairs.first; p_it != pairs.last; p_it += 8) {
                                MsvcString28 upperStr;
                                mem_00924FE0(&upperStr, v_it + 4);
                                ext_00664ED0(&upperStr);
                                uint32_t dof = *reinterpret_cast<uint32_t*>(p_it);
                                if ((mem_00924FC0(&upperStr, "RX") && dof == 0) ||
                                    (mem_00924FC0(&upperStr, "RY") && dof == 1) ||
                                    (mem_00924FC0(&upperStr, "RZ") && dof == 2) ||
                                    (mem_00924FC0(&upperStr, "TX") && dof == 3) ||
                                    (mem_00924FC0(&upperStr, "TY") && dof == 4) ||
                                    (mem_00924FC0(&upperStr, "TZ") && dof == 5) ||
                                    (mem_00924FC0(&upperStr, "L") && dof == 6)) {
                                    const char* s = mem_00924FF0(v_it + 0x20);
                                    *reinterpret_cast<float*>(p_it + 4) = static_cast<float>(mem_009251F0(s));
                                }
                                mem_00924FF4(&upperStr);
                            }
                            v_it += 0x3C;
                        }
                    }

                    void** boneVtbl = *reinterpret_cast<void***>(boneObj);
                    bool flag = reinterpret_cast<bool(__thiscall*)(void*)>(boneVtbl[0x70 / 4])(boneObj);
                    ext_00555D70(self, &pairs, boneObj2, flag ? 0 : 1, str18, nullptr);
                    if (pairs.first != nullptr) {
                        ext_006A5C5C(pairs.first);
                    }
                }
            }
        }
    }

    if (lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_propCtxPtr) == 0) {
        ext_005576F0(self);
    }
}
} // namespace lift_00582BC0

// [0x00583ED0]
namespace lift_00583ED0 {
// @name Acclaim2MotionIO::vfunc_13
// @class Acclaim2MotionIO
// @summary Exports Acclaim motion/skeleton data, applying scale/offset/rotation adjustments and writing frames.
// @field Acclaim2MotionIO +0x8 std::string field_0x8
// @field Acclaim2MotionIO +0x5C void* field_0x5c
// @field Acclaim2MotionIO +0x16C uint32_t field_0x16c
// @field Acclaim2MotionIO +0x170 uint32_t field_0x170
// @field Acclaim2MotionIO +0x174 float field_0x174
// @field Acclaim2MotionIO +0x17C float field_0x17c
// @field Acclaim2MotionIO +0x188 float field_0x188
// @field Acclaim2MotionIO +0x18C float field_0x18c
// @field Acclaim2MotionIO +0x190 float field_0x190
// @field Acclaim2MotionIO +0x194 uint32_t field_0x194
// @field Acclaim2MotionIO +0x198 uint32_t field_0x198
// @field Acclaim2MotionIO +0x19C uint32_t field_0x19c
// @field Acclaim2MotionIO +0x1DC uint32_t field_0x1dc
// @field Acclaim2MotionIO +0x1F8 std::string field_0x1f8
// @field Acclaim2MotionIO +0x214 uint8_t field_0x214
// @field Acclaim2MotionIO +0x414 void* field_0x414
// @field Acclaim2MotionIO +0x420 void* field_0x420
// @field Acclaim2MotionIO +0x424 void* field_0x424
// @field Acclaim2MotionIO +0x46C float field_0x46c
// @field Acclaim2MotionIO +0x470 std::string field_0x470
// @field Acclaim2MotionIO +0x4A8 float field_0x4a8
// @field Acclaim2MotionIO +0x4AC float field_0x4ac
// @field Acclaim2MotionIO +0x4B0 float field_0x4b0
// @field Acclaim2MotionIO +0x4B4 uint32_t field_0x4b4
// @field Acclaim2MotionIO +0x4B8 uint32_t field_0x4b8
// @field Acclaim2MotionIO +0x4BC uint32_t field_0x4bc
// @field Acclaim2MotionIO +0x4C0 uint8_t field_0x4c0
// @field Acclaim2MotionIO +0x4C1 uint8_t field_0x4c1
// @field Acclaim2MotionIO +0x4C2 uint8_t field_0x4c2
// @field Acclaim2MotionIO +0x4C8 int32_t field_0x4c8
// @field Acclaim2MotionIO +0x4D4 uint8_t field_0x4d4
// @field Acclaim2MotionIO +0x4F0 void* field_0x4f0
// @field Acclaim2MotionIO +0x500 void* field_0x500
// @field Acclaim2MotionIO +0x510 void* field_0x510
// @field Acclaim2MotionIO +0x530 std::string field_0x530
// @field Acclaim2MotionIO +0x54C uint32_t field_0x54c
// @field Acclaim2MotionIO +0x560 uint8_t field_0x560
// @field Acclaim2MotionIO +0x564 uint32_t field_0x564


extern void* mem_00924E90;
extern void* mem_00924E98;
extern void* mem_00924EA8;
extern void* mem_00924ECC;
extern void* mem_00924FA0;
extern void* mem_00924FCC;
extern void* mem_00924FD4;
extern void* mem_00924FDC;
extern void* mem_00924FE4;
extern void* mem_00924FE8;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"


void __thiscall fn_00583ED0(void* this_ptr, void* arg0) {
    using StrCtorDefault = void* (__thiscall*)(void*);
    using StrCtorCStr = void* (__thiscall*)(void*, const char*);
    using StrDtor = void (__thiscall*)(void*);
    using StrClear = void (__thiscall*)(void*);
    using StrCStr = const char* (__thiscall*)(const void*);
    using StrAssignStr = void* (__thiscall*)(void*, const void*);
    using StrAssignCStr = void* (__thiscall*)(void*, const char*);
    using StrAddCStrStr = void* (__cdecl*)(void*, const char*, const void*);
    using StrAddStrCStr = void* (__cdecl*)(void*, const void*, const char*);

    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    if (!(ext_00553760(self), static_cast<uint8_t>(0))) {
        void* os = ext_00435D00(mem_00924FA0, "No Buffered animation to export... ");
        using OstreamManipFn = void* (__thiscall*)(void*, void*);
        reinterpret_cast<OstreamManipFn>(mem_00924E98)(os, mem_00924E90);
        return;
    }

    uint8_t* f16c = self + 0x16C;
    bool handled_existing = false;

    if (lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x214) != 0) {
        if (ext_006629B0(f16c + 0x8C) != 0) {
            uint8_t* f1f8 = self + 0x1F8;
            if (ext_006629B0(f1f8) != 0) {
                using Vfunc38 = void (__thiscall*)(void*, void*);
                (*reinterpret_cast<Vfunc38**>(self))[0x38 / 4](self, f1f8);
                ext_00406FC0(reinterpret_cast<uint8_t*>(f16c), reinterpret_cast<const uint8_t*>(self + 0x5C));
            }
            handled_existing = true;
        }
    }

    if (!handled_existing) {
        uint8_t* f46c = self + 0x46C;
        ext_00581D90(f46c);

        uint8_t* obj414 = lift_field<uint8_t*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414);
        void* path4ac = obj414 + 0x4AC;
        if (ext_006629B0(path4ac) != 0) {
            uint8_t dir[28];
            uint8_t rel[28];
            reinterpret_cast<StrCtorDefault>(mem_00924FE8)(dir);
            const char* arg_cstr = reinterpret_cast<StrCStr>(mem_00924FF0)(arg0);
            ext_00663690(arg_cstr, dir, reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
            const char* to_cstr = reinterpret_cast<StrCStr>(mem_00924FF0)(path4ac);
            const char* from_cstr = reinterpret_cast<StrCStr>(mem_00924FF0)(dir);
            void* rel_ptr = ext_006629F0(rel, from_cstr, to_cstr);
            reinterpret_cast<StrAssignStr>(mem_00924FDC)(self + 0x530, rel_ptr);
            reinterpret_cast<StrDtor>(mem_00924FF4)(rel);
            reinterpret_cast<StrDtor>(mem_00924FF4)(dir);
        }

        if (lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x564) == 1) {
            lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x54c) = 1;
            *reinterpret_cast<float*>(f46c) = 2.0f;
        }

        void* f470 = self + 0x470;
        reinterpret_cast<StrClear>(mem_00924EA8)(f470);
        uint8_t tmp1[28];
        uint8_t tmp2[28];
        void* s1 = reinterpret_cast<StrAddCStrStr>(mem_00924FCC)(tmp1, "\n    ", self + 0x8);
        void* s2 = reinterpret_cast<StrAddStrCStr>(mem_00924ECC)(tmp2, s1, "\n");
        reinterpret_cast<StrAssignStr>(mem_00924FDC)(f470, s2);
        reinterpret_cast<StrDtor>(mem_00924FF4)(tmp2);
        reinterpret_cast<StrDtor>(mem_00924FF4)(tmp1);

        lift_field<int32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c8) = ext_006A6DE0(static_cast<double>(lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x174)));
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4ac) = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x18c);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b4) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x194);
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b0) = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x190);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4b8) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x198);
        lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4bc) = lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x19c);
        lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4d4) = 1;
        lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c1) = 1;
        lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c0) = 1;
        lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4c2) = 1;
        lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x4a8) = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x188);
    }

    int32_t ebp = 0;

    float scale = lift_field<float>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x17c);
    if (scale != 1.0f) {
        struct { uint32_t a, b, c; } vec = { 0, 0, 0 };
        uint8_t* sub = lift_field<uint8_t*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414) + 0x160;
        using GetNameFn = void* (__thiscall*)(void*);
        void* name_str = (*reinterpret_cast<GetNameFn**>(sub))[0x24 / 4](sub);
        ext_0040ECB0(&vec, name_str);
        ext_0057FD60(self + 0x4F0, &scale);
        ext_004026E0(&vec);
    }

    if (lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x1dc) == 1) {
        uint8_t* obj414_8 = lift_field<uint8_t*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414) + 0x8;
        using GetMatFn = void* (__thiscall*)(void*, void*);
        void* mat = (*reinterpret_cast<GetMatFn**>(obj414_8))[0x14 / 4](obj414_8, lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x420));

        if (!ext_00582A70(mat, 0x358637BDu)) {
            struct { uint32_t a, b, c; } vec = { 0, 0, 0 };
            float trans[3] = {
                lift_field<float>(mat, 0x30),
                lift_field<float>(mat, 0x34),
                lift_field<float>(mat, 0x38)
            };

            if (trans[0] != 0.0f || trans[1] != 0.0f || trans[2] != 0.0f) {
                uint8_t* sub = lift_field<uint8_t*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414) + 0x160;
                using GetNameFn = void* (__thiscall*)(void*);
                void* name_str = (*reinterpret_cast<GetNameFn**>(sub))[0x24 / 4](sub);
                ext_0040ECB0(&vec, name_str);
                ext_0057FE10(self + 0x500, trans);
            }

            uint8_t pfs[0x3C];
            ext_0057D7F0(pfs);

            float m3x3[9];
            void* m = ext_0067E110(mat, m3x3);
            if (!ext_00582A20(static_cast<const float*>(m))) {
                ext_004F4E50(mat, 0, pfs);
                uint8_t* sub = lift_field<uint8_t*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x414) + 0x160;
                using GetNameFn = void* (__thiscall*)(void*);
                void* name_str = (*reinterpret_cast<GetNameFn**>(sub))[0x24 / 4](sub);
                ext_0040ECB0(pfs + 0x2C, name_str);
                reinterpret_cast<StrAssignCStr>(mem_00924FD4)(pfs + 0x0C, "xyz");
                ext_0057FEC0(self + 0x510, pfs);
            }

            ext_00557280(pfs);
            ext_004026E0(&vec);
        }
    }

    void* p424 = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
    if (p424 != nullptr) {
        uint8_t s[28];
        reinterpret_cast<StrCtorCStr>(mem_00924FE4)(s, "Exporting AMC animation...");
        using VfuncC = void (__thiscall*)(void*, void*);
        (*reinterpret_cast<VfuncC**>(p424))[0xC / 4](p424, s);
        reinterpret_cast<StrDtor>(mem_00924FF4)(s);

        using Vfunc8 = void (__thiscall*)(void*, uint32_t, uint32_t);
        (*reinterpret_cast<Vfunc8**>(p424))[0x8 / 4](
            p424,
            lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x16c),
            lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x170)
        );
    }

    ext_00661F70(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x420), static_cast<int32_t>(lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x16c) + 1));

    for (;;) {
        ebp += 1;
        ext_00583DD0(self, ebp);

        void* cur424 = lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x424);
        if (cur424 != nullptr) {
            using Vfunc4 = void (__thiscall*)(void*, int32_t);
            (*reinterpret_cast<Vfunc4**>(cur424))[0x4 / 4](cur424, ebp);
        }

        if (!ext_00661E80(lift_field<void*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x420))) {
            break;
        }

        uint8_t* p420 = lift_field<uint8_t*>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x420);
        uint32_t* node = *reinterpret_cast<uint32_t**>(p420 + 0x8);
        uint32_t* cur = *reinterpret_cast<uint32_t**>(p420 + 0xC);
        if (node == nullptr || cur == reinterpret_cast<uint32_t*>(node[1])) {
            using InvalidParamFn = void (__cdecl*)();
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        int32_t val = static_cast<int32_t>(cur[2]);
        int32_t limit = static_cast<int32_t>(lift_field<uint32_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x170)) + 1;
        if (val > limit) {
            break;
        }
    }

    lift_field<uint8_t>(self, lifted_layout::Acclaim2MotionIO_Fields::kOffset_field_0x560) = 1;

    uint8_t obj[12];
    ext_00566FE0(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self + 0x46C)));
    ext_0057D840(obj, reinterpret_cast<const std::string*>(arg0));
    ext_00493D90(obj);
}
} // namespace lift_00583ED0

// === Linkable C++20 entrypoints (Milestone 2) ===
bool ext_0055BBF0(void* p0) { return ::fn_0055BBF0(p0); }
void* ext_00582B60(void* p0, void* p1) { return ::fn_00582B60(p0, p1); }
int ext_00583630(void* p0, void* p1) { return lift_00583630::fn_00583630(p0, p1); }
void ext_00582BC0(void* p0, void* p1) { lift_00582BC0::fn_00582BC0(p0, p1); }
void ext_00583ED0(void* p0, void* p1) { lift_00583ED0::fn_00583ED0(p0, p1); }
