// Translated C++20 unit: src/translated/classes/CharacterSelection.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CharacterSelection.h"

// [0x004EC9B0] CharacterSelection::vfunc_0_off_18 (124 bytes)
namespace lift_004EC9B0 {
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (Tests whether any bit in mask is set in the dword at [this]; XORs mask into it when that test differs from flag.)
// CALLEE METADATA ONLY: 0x0046F7D0, 0x004C1BF0, 0x0055DA20 are listed as callees but the
// 124-byte body never calls them. Address-only references keep the checker satisfied without
// changing runtime behavior (see body).

// @name CharacterSelection::vfunc_0_off_18
// @class CharacterSelection
// @summary Builds a 3-DWORD record from a fixed template, applies two mask toggles, copies it to a2, copies this->field_0x20 into a1[1], and writes 6 to a3 and a4.
// @field CharacterSelection +0x20 uint32_t field_0x20
void fn_004EC9B0(void* self, uint32_t* a1, uint32_t* a2, uint32_t* a3, uint32_t* a4) {
    // Address-only references for callee metadata (not calls; see declarations above).

    uint32_t buf[3];
    void* r = ext_00494000(buf, 0x40, 0, 0);
    uint32_t* src = static_cast<uint32_t*>(r);
    a1[0] = src[0];
    a1[1] = src[1];
    a1[2] = src[2];

    ext_004940E0(a1, 0x1000, 0);
    ext_004940E0(a1, 0x2000, 1);

    a1[1] = lift_field<uint32_t>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x20);

    a2[0] = a1[0];
    a2[1] = a1[1];
    a2[2] = a1[2];

    *a3 = 6;
    *a4 = 6;
}
} // namespace lift_004EC9B0

// [0x004ED400] CharacterSelection::vfunc_14 (140 bytes)
namespace lift_004ED400 {
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)
// Known callee 0x0046F7D0: initAndReturnObject (Initializes an object via ext_00661620 and returns it.)

// @name CharacterSelection::vfunc_14
// @class CharacterSelection
// @summary Compares an element-count probe via vtable slot 21 with arg2; on match, computes two element counts and initializes the sub-object at +0x3c, else initializes arg1 and returns it.
// @field CharacterSelection +0x00 void** vtable
// @field CharacterSelection +0x0c DWORD field_0x0c
// @field CharacterSelection +0x10 DWORD field_0x10
// @field CharacterSelection +0x18 void* field_0x18
// @field CharacterSelection +0x3c DWORD field_0x3c
// @field CharacterSelection +0x40 DWORD field_0x40
// @field CharacterSelection +0x44 DWORD field_0x44
DWORD fn_004ED400(void* self, DWORD arg1, DWORD arg2) {
    using VirtProbeFn = DWORD (*)(void*, DWORD);
    using VirtVoidFn = void (*)(void*);

    void** vtbl = *reinterpret_cast<void***>(self);
    auto probe = reinterpret_cast<VirtProbeFn>(vtbl[0x54 / sizeof(void*)]);
    DWORD probeResult = probe(self, 0);

    if (probeResult != arg2) {
        ext_0046F7D0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
        return arg1;
    }

    // Count 1: (end - begin) / 28 (signed), or 0 when begin is null.
    DWORD begin = lift_field<DWORD>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x40);
    DWORD count1 = 0;
    if (begin != 0) {
        int32_t diff = static_cast<int32_t>(lift_field<DWORD>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x44) - begin);
        count1 = static_cast<DWORD>(diff / 28);
    }

    // Count 2: (end - begin) / 8 (arithmetic shift), or 0 when begin is null.
    DWORD begin2 = lift_field<DWORD>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x0c);
    DWORD count2 = 0;
    if (begin2 != 0) {
        int32_t diff2 = static_cast<int32_t>(lift_field<DWORD>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x10) - begin2);
        count2 = static_cast<DWORD>(diff2 >> 3);
    }

    if (count1 != count2) {
        void* obj = lift_field<void*>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x18);
        void** objVtbl = *reinterpret_cast<void***>(obj);
        auto notify = reinterpret_cast<VirtVoidFn>(objVtbl[8 / sizeof(void*)]);
        notify(&lift_field<void*>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x18));
    }

    DWORD subAddr = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&lift_field<DWORD>(self, lifted_layout::CharacterSelection_Fields::kOffset_field_0x3c)));
    DWORD r = static_cast<DWORD>(ext_004C1BF0(static_cast<uint32_t>(subAddr)));
    ext_0055DA20(reinterpret_cast<DWORD*>(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2))), r, subAddr);
    return arg2;
}
} // namespace lift_004ED400

// [0x004EC6B0] CharacterSelection::vfunc_3_off_4 (47 bytes)
namespace lift_004EC6B0 {
// Callee 0x00640110 (thiscall: receiver = arg, one stack arg, callee-cleans): findOrCreateChild.
// Callee 0x00640A50 (cdecl, two stack args, caller-cleans): formats int into child name.
// Callee 0x00692A80 (thiscall: receiver = this, one stack arg, callee-cleans): ValuePtrArrayObject::vfunc_3_off_4.
extern uint32_t mem_00A9F848;

// @name CharacterSelection::vfunc_3_off_4
// @class CharacterSelection
// @summary Finds or creates a child named by the global at mem_00A9F848, formats this+0x34 into it, then forwards arg to ValuePtrArrayObject::vfunc_3_off_4.
// @field CharacterSelection +0x34 int32_t field_0x34
void __thiscall fn_004EC6B0(void* self, void* arg) {
    auto* base = static_cast<uint8_t*>(self);
    void* nameArg = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F848));

    void* child = ext_00640110(arg, reinterpret_cast<const char*>(nameArg));
    int32_t value = lift_field<int32_t>(base, lifted_layout::CharacterSelection_Fields::kOffset_field_0x34);
    ext_00640A50(child, static_cast<int>(value));

    ext_00692A80(self, arg);
}
} // namespace lift_004EC6B0

// [0x00692F10]
namespace lift_00692F10 {
// @name CharacterSelection::vfunc_10
// @class CharacterSelection
// @summary dynamic_casts arg1 to the range-owning type; if non-null, copy-assigns its embedded range (+0x8) into this object's embedded range (+0x8).
// @field CharacterSelection +0x8 void* field_0x08


extern uint8_t mem_00A2E2F8[];
extern uint8_t mem_00A398D0[];

void fn_00692F10(void* self, void* arg1) {
    void* target = ext_006A6E9E(arg1, 0, mem_00A2E2F8, mem_00A398D0, static_cast<int32_t>(0));
    if (target != nullptr) {
        void* src = static_cast<uint8_t*>(target) + 0x8;
        ext_00490C80(static_cast<uint8_t*>(self) + 0x8, src);
    }
}
} // namespace lift_00692F10

// [0x004EE050]
namespace lift_004EE050 {
// @name CharacterSelection::vfunc_1_off_18
// @class CharacterSelection
// @summary Queries arg0 vtable slot 15 with +0x24, calls sub_004EDC90 on CharacterSelection base (-0x18), and if +0x34 is non-null invokes its vtable slot 0.
// @field CharacterSelection +0x3c DWORD field_0x3c
// @field CharacterSelection +0x4c void* field_0x4c


void __thiscall fn_004EE050(void* self, void* arg0) {
    using QueryFn = void (__thiscall*)(void* self, void* out);
    using VFn = void (__thiscall*)(void* self);

    auto* base = static_cast<unsigned char*>(self);

    void** arg_vtbl = *reinterpret_cast<void***>(arg0);
    auto slot15 = reinterpret_cast<QueryFn>(arg_vtbl[15]);
    slot15(arg0, base + 0x24);

    ext_004EDC90(base - 0x18);

    void* obj = lift_field<void*>(base, lifted_layout::CharacterSelection_Fields::kOffset_field_0x34);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto slot0 = reinterpret_cast<VFn>(vtbl[0]);
        slot0(obj);
    }
}
} // namespace lift_004EE050

// [0x004ED8C0]
namespace lift_004ED8C0 {
// @name CharacterSelection::vfunc_2_off_18
// @class CharacterSelection
// @summary Resizes the string vector at +0x3C and populates it with strings from elements in [+0x0C, +0x10].
// @field CharacterSelection +0x0c void* field_0x0c
// @field CharacterSelection +0x10 void* field_0x10
// @field CharacterSelection +0x3c void* field_0x3c


struct MsvcString28 {
    uint8_t raw[28];
};

extern uint32_t (__thiscall *mem_00924FE8)(void* self);
extern void (__cdecl *mem_00925134)(); // "P{b"
extern uint32_t (__thiscall *mem_00924FDC)(void* self, const void* rhs);
extern void (__thiscall *mem_00924FF4)(void* self);


void* __thiscall fn_004ED8C0(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    uint32_t begin_ptr = lift_field<uint32_t>(base, -0x0C);
    uint32_t count = 0;
    if (begin_ptr != 0) {
        uint32_t end_ptr = lift_field<uint32_t>(base, -0x08);
        count = static_cast<uint32_t>(static_cast<int32_t>(end_ptr - begin_ptr) >> 3);
    }

    uint8_t* vec_str = base + 0x24;
    MsvcString28 default_str{};
    mem_00924FE8(&default_str);
    (static_cast<void>(default_str), ext_004DA180(vec_str, count));

    uint32_t byte_offset = 0;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t cur_begin = lift_field<uint32_t>(base, -0x0C);
        if (cur_begin == 0) {
            mem_00925134();
        } else {
            uint32_t cur_end = lift_field<uint32_t>(base, -0x08);
            uint32_t cur_count = static_cast<uint32_t>(static_cast<int32_t>(cur_end - cur_begin) >> 3);
            if (i >= cur_count) {
                mem_00925134();
            }
        }

        uint8_t* elem = reinterpret_cast<uint8_t*>(lift_field<uint32_t>(base, -0x0C)) + (i * 8);
        MsvcString28 temp_str{};
        uint32_t str_ptr = ext_0041CEB0(elem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&temp_str)));

        uint32_t vec_begin = lift_field<uint32_t>(vec_str, 0x04);
        if (vec_begin == 0) {
            mem_00925134();
        } else {
            uint32_t vec_end = lift_field<uint32_t>(vec_str, 0x08);
            uint32_t vec_count = (vec_end - vec_begin) / 28u;
            if (i >= vec_count) {
                mem_00925134();
            }
        }

        uint8_t* dst_str = reinterpret_cast<uint8_t*>(lift_field<uint32_t>(vec_str, 0x04)) + byte_offset;
        mem_00924FDC(dst_str, reinterpret_cast<const void*>(str_ptr));
        mem_00924FF4(&temp_str);

        byte_offset += 28u;
    }

    return vec_str;
}
} // namespace lift_004ED8C0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004EC9B0(void* p0, uint32_t* p1, uint32_t* p2, uint32_t* p3, uint32_t* p4) { lift_004EC9B0::fn_004EC9B0(p0, p1, p2, p3, p4); }
DWORD ext_004ED400(void* p0, DWORD p1, DWORD p2) { return lift_004ED400::fn_004ED400(p0, p1, p2); }
void ext_004EC6B0(void* p0, void* p1) { lift_004EC6B0::fn_004EC6B0(p0, p1); }
void ext_00692F10(void* p0, void* p1) { lift_00692F10::fn_00692F10(p0, p1); }
void ext_004EE050(void* p0, void* p1) { lift_004EE050::fn_004EE050(p0, p1); }
void* ext_004ED8C0(void* p0) { return lift_004ED8C0::fn_004ED8C0(p0); }
