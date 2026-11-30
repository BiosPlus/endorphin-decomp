// Lifted C++ translation unit: lifted/classes/VIO.cpp
#include "lift_compat.h"

// [0x00574D00] VIO::vfunc_3 (37 bytes)
namespace lift_00574D00 {
extern void* ext_00640390(void* object, const char* key, uint32_t flags);
extern void ext_00553720(void* self, void* arg);
extern const char mem_0092F190[];

// @name VIO::vfunc_3
// @class VIO
// @summary Auto-lifted identical-shape clone of 0x005731A0 (OBJIO::vfunc_3).
void* fn_00574D00(void* self, void* arg) {
    void* resolved = ext_00640390(arg, mem_0092F190, 0);
    ext_00553720(self, resolved);
    return arg;
}
} // namespace lift_00574D00

// [0x0057A4B0]
namespace lift_0057A4B0 {
extern uint32_t mem_00924FF0; // c_str
extern uint32_t mem_009250C4; // ifstream ctor
extern uint32_t mem_009250C0; // operator!
extern uint32_t mem_00924FE4; // string ctor(const char*)
extern uint32_t mem_00924FCC; // operator+
extern uint32_t mem_00924FF4; // string dtor
extern uint32_t mem_009250CC; // ifstream dtor
extern uint32_t mem_009250C8; // ifstream close
extern uint32_t mem_00925134; // _invalid_parameter_noinfo

extern int32_t ext_00662F80(void* caption, void* text);
extern bool ext_00575C80(void* self, void* stream);
extern bool ext_0057A320(void* self, void* stream);
extern void ext_005749F0(void* self, void* obj, void* arg);
extern void* ext_00576100(void* self, void* arg1, void* arg2);

// @name VIO::vfunc_14
// @class VIO
// @summary Opens a file by name, validates headers, shows error boxes on failure, then loads child transform nodes.
// @field VIO +0x27c field_0x27c sub_object
// @field VIO +0x48c field_0x48c vector_base
// @field VIO +0x490 void* vec_begin
// @field VIO +0x494 void* vec_end

template <typename F> static inline F slot_fn(uint32_t slot) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(slot));
}

int __thiscall VIO_vfunc_14(void* self, void* path) {
    (void)&mem_00925134;
    uint8_t* me = static_cast<uint8_t*>(self);
    alignas(8) uint8_t ifs[0x100];
    alignas(8) uint8_t s1[0x20], s2[0x20], s3[0x20];

    const char* name = slot_fn<const char*(__thiscall*)(void*)>(mem_00924FF0)(path);
    slot_fn<void*(__thiscall*)(void*, const char*, int, int)>(mem_009250C4)(ifs, name, 0x20, 0x40);

    uint8_t* vt = *reinterpret_cast<uint8_t**>(ifs);
    int32_t off = *reinterpret_cast<int32_t*>(vt + 4);
    bool bad = slot_fn<bool(__thiscall*)(void*)>(mem_009250C0)(ifs + off);
    if (bad) {
        slot_fn<void*(__thiscall*)(void*, const char*)>(mem_00924FE4)(s1, reinterpret_cast<const char*>(0x94E108));
        slot_fn<void*(__cdecl*)(void*, const void*, void*)>(mem_00924FCC)(s2, reinterpret_cast<void*>(0x9599B4), path);
        ext_00662F80(s1, s2);
        slot_fn<void(__thiscall*)(void*)>(mem_00924FF4)(s2);
        slot_fn<void(__thiscall*)(void*)>(mem_00924FF4)(s1);
        slot_fn<void(__thiscall*)(void*)>(mem_009250CC)(ifs);
        return 3;
    }
    if (ext_00575C80(self, ifs)) {
        slot_fn<void*(__thiscall*)(void*, const char*)>(mem_00924FE4)(s1, reinterpret_cast<const char*>(0x94E108));
        slot_fn<void*(__cdecl*)(void*, const void*, void*)>(mem_00924FCC)(s2, reinterpret_cast<void*>(0x95999C), path);
        ext_00662F80(s1, s2);
        slot_fn<void(__thiscall*)(void*)>(mem_00924FF4)(s2);
        slot_fn<void(__thiscall*)(void*)>(mem_00924FF4)(s1);
        slot_fn<void(__thiscall*)(void*)>(mem_009250CC)(ifs);
        return 3;
    }
    if (ext_0057A320(self, ifs)) {
        slot_fn<void*(__thiscall*)(void*, const char*)>(mem_00924FE4)(s3, reinterpret_cast<const char*>(0x94E108));
        slot_fn<void*(__cdecl*)(void*, const void*, void*)>(mem_00924FCC)(s2, reinterpret_cast<void*>(0x95999C), path);
        ext_00662F80(s3, s2);
        slot_fn<void(__thiscall*)(void*)>(mem_00924FF4)(s2);
        slot_fn<void(__thiscall*)(void*)>(mem_00924FF4)(s3);
        slot_fn<void(__thiscall*)(void*)>(mem_009250CC)(ifs);
        return 3;
    }

    slot_fn<void(__thiscall*)(void*)>(mem_009250C8)(ifs);
    void* sub = me + 0x27c;
    uint32_t fn = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint8_t**>(sub) + 0x84);
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(fn))(sub);
    ext_005749F0(self, sub, path);

    uint8_t* it = *reinterpret_cast<uint8_t**>(me + 0x490);
    uint8_t* end = *reinterpret_cast<uint8_t**>(me + 0x494);
    while (it < end) {
        ext_00576100(self, sub, it);
        it += 0x1c;
    }
    slot_fn<void(__thiscall*)(void*)>(mem_009250CC)(ifs);
    return 0;
}
} // namespace lift_0057A4B0
