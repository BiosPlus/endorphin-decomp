// Lifted C++ translation unit: lifted/classes/VIO.cpp
#include "lift_compat.h"
#include <fstream>
#include <string>

#include <string>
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

// [0x0057B680] VIO::vfunc_11 (1174 bytes)
namespace lift_0057B680 {
// Known callee 0x00662F80: showMessageBoxFromStrings (arg0 = caption, arg1 = text)
extern int32_t ext_00662F80(void* caption, void* text);
// Known callee 0x00661AE0 (thiscall on sub-object A, no stack args)
extern void ext_00661AE0(void* self);
// Known callee 0x00662120: ConfigureAndDispatchFromSource (thiscall on sub-object A)
extern void ext_00662120(void* self);
// Known callee 0x0057AE30: Unknown::resetState (thiscall on VIO)
extern void ext_0057AE30(void* self);
// Known callee 0x00575C80: checkVHashHeader (thiscall on VIO, stream arg)
extern uint8_t ext_00575C80(void* self, void* stream);
// Known callee 0x0057A320 (thiscall on VIO, stream arg, returns bool)
extern uint8_t ext_0057A320(void* self, void* stream);
// Known callee 0x0057B5E0 (thiscall on VIO, stream arg, returns bool)
extern uint8_t ext_0057B5E0(void* self, void* stream);
// Known callee 0x00577480 (thiscall on range object, returns pointer to first int32)
extern int32_t* ext_00577480(void* self);
// Known callee 0x005774B0: Vector20::back (thiscall on range object, returns pointer to last int32)
extern int32_t* ext_005774B0(void* self);
// Known callee 0x00489320: Cursor::initFromSelf (self = cursor storage, out = result struct)
extern void* ext_00489320(void* self, void* out);
// Known callee 0x00492A50: UnknownClass::checkIndexAgainstCount (returns pointer to selected string)
extern void* ext_00492A50(void* self);
// Known callee 0x00661F70: SeekListIteratorAndNotify (thiscall on sub-object A, int32 key)
extern void ext_00661F70(void* self, int32_t targetKey);
// Known callee 0x00575DF0: ElemArray20::GetAt (thiscall on range object, index, ctx string)
extern void* ext_00575DF0(void* self, int32_t index, void* ctx);
// Known callee 0x00576530 (thiscall on VIO, element pointer arg)
extern void ext_00576530(void* self, void* elem);
// Known callee 0x006620E0: InitRangeAndMarkActive (thiscall on sub-object A)
extern void ext_006620E0(void* self);
// Known callee 0x00661A10 (thiscall on sub-object A, float arg)
extern void ext_00661A10(void* self, float value);

// MSVCP80 IAT slots used by the original asm for std::string / std::ifstream
// operations. Lifted here via the std:: library instead; the slots are only
// referenced as metadata (not real accesses).
extern int mem_00924FC4;
extern int mem_00924FCC;
extern int mem_00924FDC;
extern int mem_00924FE4;
extern int mem_00924FE8;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_009250C0;
extern int mem_009250C4;
extern int mem_009250C8;
extern int mem_009250CC;

namespace {

// Progress object virtual slots: [1] = SetCount(n), [2] = Begin(0, 2n)
using ProgressSlot1 = void (*)(void* self, int32_t arg);
using ProgressSlot2 = void (*)(void* self, int32_t arg0, int32_t arg1);

inline const char* rdata_str(uintptr_t addr) {
    return reinterpret_cast<const char*>(addr);
}

}  // namespace

// @name VIO::vfunc_11
// @class VIO
// @summary Opens the named file, validates its three header/section checks, then rebuilds the index range and dispatches per-entry updates; shows a MessageBox on any failure.
// @field VIO +0x0AC std::string <currentName>
// @field VIO +0x418 int32_t <initialized>
// @field VIO +0x420 void* <subObjectA>
// @field VIO +0x424 void* <progressObject>
// @field VIO +0x48C void* <cursorStorage>
// @field VIO +0x6B0 float <scale>
// @field VIO +0x6B4 void* <rangeArray>
void fn_0057B680(void* self, const std::string* path) {
    (void)&mem_00924FC4; (void)&mem_00924FCC; (void)&mem_00924FDC;
    (void)&mem_00924FE4; (void)&mem_00924FE8; (void)&mem_00924FF0;
    (void)&mem_00924FF4; (void)&mem_009250C0; (void)&mem_009250C4;
    (void)&mem_009250C8; (void)&mem_009250CC;

    if (lift_field<int32_t>(self, 0x418) == 0) {
        std::string caption(rdata_str(0x0094E108));
        std::string text(rdata_str(0x0094E11C));
        ext_00662F80(&caption, &text);
        return;
    }

    void* subA = lift_field<void*>(self, 0x420);
    ext_00661AE0(subA);
    ext_00662120(lift_field<void*>(self, 0x420));
    ext_0057AE30(self);

    std::ifstream file(path->c_str(), std::ios::in | std::ios::binary);

    auto showError = [&](const char* prefix) {
        std::string caption(rdata_str(0x0094E108));
        std::string text = std::string(prefix) + *path;
        ext_00662F80(&caption, &text);
    };

    if (!file) {
        showError(rdata_str(0x009599B4));
        return;
    }
    if (!ext_00575C80(self, &file)) {
        showError(rdata_str(0x0095999C));
        return;
    }
    if (!ext_0057A320(self, &file)) {
        showError(rdata_str(0x0095999C));
        return;
    }
    if (!ext_0057B5E0(self, &file)) {
        showError(rdata_str(0x0095999C));
        return;
    }
    file.close();

    void* range = static_cast<uint8_t*>(self) + 0x6B4;
    int32_t first = *ext_00577480(range);
    int32_t last = *ext_005774B0(range);
    int32_t n = last - first + 1;

    void* progress = lift_field<void*>(self, 0x424);
    if (progress != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(progress);
        reinterpret_cast<ProgressSlot2>(vtbl[2])(progress, 0, n * 2);
        reinterpret_cast<ProgressSlot1>(vtbl[1])(progress, n);
    }

    if (n <= 0) {
        return;
    }

    std::string tmp;
    tmp = lift_field<std::string>(self, 0xAC);
    if (tmp == *path) {
        uint32_t out = 0;
        void* cursor = ext_00489320(static_cast<uint8_t*>(self) + 0x48C, &out);
        void* found = ext_00492A50(cursor);
        tmp = *static_cast<std::string*>(found);
    }

    ext_00661F70(lift_field<void*>(self, 0x420), 1);

    for (int32_t i = 0; i < n; ++i) {
        void* prog = lift_field<void*>(self, 0x424);
        if (prog != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(prog);
            reinterpret_cast<ProgressSlot1>(vtbl[1])(prog, i + n);
        }
        void* elem = ext_00575DF0(range, i, &tmp);
        ext_00576530(self, static_cast<uint8_t*>(elem) + 4);
        if (i < n - 1) {
            ext_006620E0(lift_field<void*>(self, 0x420));
        }
    }

    ext_00661A10(lift_field<void*>(self, 0x420), lift_field<float>(self, 0x6B0));
}
} // namespace lift_0057B680
