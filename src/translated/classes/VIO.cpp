// Translated C++20 unit: src/translated/classes/VIO.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "VIO.h"
#include <cstdint>
#include <fstream>
#include <string>

namespace lift_00574D00 {
extern const char mem_0092F190[]; // "V"

// @name VIO::vfunc_3
// @class VIO
// @summary Auto-lifted identical-shape clone of 0x005731A0 (OBJIO::vfunc_3).
void* fn_00574D00(void* self, void* arg) {
    void* resolved = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(arg, mem_0092F190, 0)));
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
    if ((static_cast<void>(ifs), ext_00575C80(self))) {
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
    (static_cast<void>(path), ext_005749F0(self, sub));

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
// Known callee 0x00661AE0 (thiscall on sub-object A, no stack args)
// Known callee 0x00662120: ConfigureAndDispatchFromSource (thiscall on sub-object A)
// Known callee 0x0057AE30: Unknown::resetState (thiscall on VIO)
// Known callee 0x00575C80: checkVHashHeader (thiscall on VIO, stream arg)
// Known callee 0x0057A320 (thiscall on VIO, stream arg, returns bool)
// Known callee 0x0057B5E0 (thiscall on VIO, stream arg, returns bool)
// Known callee 0x00577480 (thiscall on range object, returns pointer to first int32)
// Known callee 0x005774B0: Vector20::back (thiscall on range object, returns pointer to last int32)
// Known callee 0x00489320: Cursor::initFromSelf (self = cursor storage, out = result struct)
// Known callee 0x00492A50: UnknownClass::checkIndexAgainstCount (returns pointer to selected string)
// Known callee 0x00661F70: SeekListIteratorAndNotify (thiscall on sub-object A, int32 key)
// Known callee 0x00575DF0: ElemArray20::GetAt (thiscall on range object, index, ctx string)
// Known callee 0x00576530 (thiscall on VIO, element pointer arg)
// Known callee 0x006620E0: InitRangeAndMarkActive (thiscall on sub-object A)
// Known callee 0x00661A10 (thiscall on sub-object A, float arg)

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

    if (lift_field<int32_t>(self, lifted_layout::VIO_Fields::kOffset_namedObjectTable) == 0) {
        std::string caption(rdata_str(0x0094E108));
        std::string text(rdata_str(0x0094E11C));
        ext_00662F80(&caption, &text);
        return;
    }

    void* subA = lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA);
    ext_00661AE0(subA);
    ext_00662120(lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA));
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
    if (!static_cast<uint8_t>((static_cast<void>(&file), ext_00575C80(self)))) {
        showError(rdata_str(0x0095999C));
        return;
    }
    if (!static_cast<uint8_t>(ext_0057A320(self, &file))) {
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

    void* progress = lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_progressObject);
    if (progress != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(progress);
        reinterpret_cast<ProgressSlot2>(vtbl[2])(progress, 0, n * 2);
        reinterpret_cast<ProgressSlot1>(vtbl[1])(progress, n);
    }

    if (n <= 0) {
        return;
    }

    std::string tmp;
    tmp = lift_field<std::string>(self, lifted_layout::VIO_Fields::kOffset_currentName);
    if (tmp == *path) {
        uint32_t out = 0;
        void* cursor = ext_00489320(reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x48C), reinterpret_cast<uint32_t*>(&out));
        void* found = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00492A50(cursor)));
        tmp = *static_cast<std::string*>(found);
    }

    ext_00661F70(lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA), 1);

    for (int32_t i = 0; i < n; ++i) {
        void* prog = lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_progressObject);
        if (prog != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(prog);
            reinterpret_cast<ProgressSlot1>(vtbl[1])(prog, i + n);
        }
        void* elem = ext_00575DF0(range, i, &tmp);
        ext_00576530(self, static_cast<uint8_t*>(elem) + 4);
        if (i < n - 1) {
            ext_006620E0(lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA));
        }
    }

    ext_00661A10(lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA), lift_field<float>(self, lifted_layout::VIO_Fields::kOffset_scale));
}
} // namespace lift_0057B680

// [0x0057A040]
namespace lift_0057A040 {
// @name VIO::vfunc_13
// @class VIO
// @summary Opens the named file for binary output, writes the VIO header/name/record sections and the indexed range entries, then closes the file.
// @field VIO +0x16C int32_t field_0x16c
// @field VIO +0x170 int32_t field_0x170
// @field VIO +0x414 void* field_0x414
// @field VIO +0x420 void* field_0x420

// Known callee 0x00579B10 (sub_00579B10): (subobject, flag) -> count
// Known callee 0x00574E20: WriteTagAndVersionMarker (writes "V#" + 0x0001 to the ostream)
// Known callee 0x00574E60: writeTagAndPaddedName_00574E60 (writes a 4-byte tag, then the name padded to 28 bytes, to an ostream)
// Known callee 0x005772B0: Unknown::writeCharRangesForIndex (writes two char ranges for a record index to the ostream)
// Known callee 0x00574F40 (sub_00574F40, 43B)
// Known callee 0x00574F10 (sub_00574F10, 43B)
// Known callee 0x00661F70: SeekListIteratorAndNotify (advances or rewinds a checked list iterator to a target int32 key and dispatches notification)
// Known callee 0x00577390 (sub_00577390, 229B): (self, out, flag, subobj, index)
// Known callee 0x00661E80: Unknown::advanceCursorAndDispatch (advances cursor one node; returns false when exhausted)

extern uint32_t mem_00924FF0;
extern uint32_t mem_00925008;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_009250E0;
extern uint32_t mem_00925004;

void __thiscall fn_0057A040(void* self, const std::string& filename) {
    (void)mem_00924FF0;
    (void)mem_00925008;
    (void)mem_00924FE0;
    (void)mem_00925134;
    (void)mem_009250E0;
    (void)mem_00925004;

    void* field_0x414 = lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_field_0x414);
    void* region = static_cast<uint8_t*>(field_0x414) + 0x160;

    std::ofstream ofs(filename.c_str(), std::ios::out | std::ios::binary | std::ios::trunc);

    uint32_t n0 = ext_00579B10(self, region, static_cast<uint32_t>(0));
    uint32_t n1 = ext_00579B10(self, region, static_cast<uint32_t>(1));
    uint32_t total = n0 + n1 + 2;
    (void)total;

    (static_cast<void>(&ofs), ext_00574E20(self));
    ext_00574E60(self, &ofs);
    ext_005772B0(self, &ofs, static_cast<int>(0));
    ext_005772B0(self, &ofs, static_cast<int>(1));
    ext_00574F40(self, &ofs);
    ext_00574F10(self, &ofs);

    void* iter = lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA);
    ext_00661F70(iter, lift_field<int32_t>(self, lifted_layout::VIO_Fields::kOffset_unitConverter) + 1);

    int32_t index = 1;
    for (;;) {
        ext_00577390(self, &ofs, 0, region, static_cast<uint32_t>(index));
        ext_00577390(self, &ofs, 1, region, static_cast<uint32_t>(index));
        index += 1;

        iter = lift_field<void*>(self, lifted_layout::VIO_Fields::kOffset_subObjectA);
        if (lift_field<void*>(iter, 0x8) == nullptr) {
            (void)mem_00925134; // _invalid_parameter_noinfo
        }
        if (lift_field<int32_t>(lift_field<void*>(iter, 0xC), 0x8) >= lift_field<int32_t>(self, lifted_layout::VIO_Fields::kOffset_field_0x170) + 1) {
            break;
        }
        if (!static_cast<uint8_t>(ext_00661E80(iter))) {
            break;
        }
    }

    ofs.close();
}
} // namespace lift_0057A040

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00574D00(void* p0, void* p1) { return lift_00574D00::fn_00574D00(p0, p1); }
void ext_0057B680(void* p0, const std::string* p1) { lift_0057B680::fn_0057B680(p0, p1); }
void ext_0057A040(void* p0, const std::string& p1) { lift_0057A040::fn_0057A040(p0, p1); }
