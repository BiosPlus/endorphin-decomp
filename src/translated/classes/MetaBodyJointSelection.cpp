// Translated C++20 unit: src/translated/classes/MetaBodyJointSelection.cpp
#include "lift_compat.h"

// [0x004EC700] MetaBodyJointSelection::vfunc_0_off_18 (159 bytes)
namespace lift_004EC700 {
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (Tests whether any bit in mask is set in the dword at [this]; if that boolean differs from the byte flag argument, XORs mask into the dword.)
extern void ext_004940E0(void* self, uint32_t mask, uint8_t flag); // ToggleMaskIfTestMismatch

// @name MetaBodyJointSelection::vfunc_0_off_18
// @class MetaBodyJointSelection
// @summary Fills two 3-dword out records from setDwordTriple(8,0,0) with mask toggles, stores this+0x20 into each record's second dword, and writes 6 to both status outputs.
// @field MetaBodyJointSelection +0x20 uint32_t field_0x20
void fn_004EC700(void* self, uint32_t* outA, uint32_t* outB, uint32_t* statusC, uint32_t* statusD) {
    uint32_t scratch[3];

    // Record A
    uint32_t* r = static_cast<uint32_t*>(ext_00494000(scratch, 8, 0, 0));
    outA[0] = r[0];
    outA[1] = r[1];
    outA[2] = r[2];
    ext_004940E0(outA, 0x1000, 1);
    ext_004940E0(outA, 0x2000, 1);
    outA[1] = lift_field<uint32_t>(self, 0x20);

    // Record B
    r = static_cast<uint32_t*>(ext_00494000(scratch, 8, 0, 0));
    outB[0] = r[0];
    outB[1] = r[1];
    outB[2] = r[2];
    ext_004940E0(outB, 0x1000, 1);

    *statusC = 6;
    outB[1] = lift_field<uint32_t>(self, 0x20);
    *statusD = 6;
}
} // namespace lift_004EC700

// [0x004EE600]
namespace lift_004EE600 {
// @name MetaBodyJointSelection::vfunc_1_off_4
// @class MetaBodyJointSelection
// @summary Loads XML via base CharacterSelection::vfunc_1_off_4 and refreshes joint selection items.


void __thiscall ext_004EC660(void* self, void* arg1);
void __thiscall ext_004EE200(void* self);

void __thiscall fn_004EE600(void* self, void* arg1) {
    ext_004EC660(self, arg1);
    ext_004EE200(reinterpret_cast<uint8_t*>(self) - 4);
}
} // namespace lift_004EE600

// [0x004EE080]
namespace lift_004EE080 {
// @name MetaBodyJointSelection::vfunc_1_off_18
// @class MetaBodyJointSelection
// @summary Refreshes joint selection from an input source, filters matching items, collects unmatched named objects, and sorts the result.
// @field MetaBodyJointSelection +0x24 uint8_t field_0x24
// @field MetaBodyJointSelection +0x38 void* field_0x38
// @field MetaBodyJointSelection +0x3c PtrVec field_0x3c

struct PtrVec {
    uint32_t pad0;
    uint32_t* first;
    uint32_t* last;
    uint32_t* end;
};

struct Range28 {
    uint32_t pad0;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

extern void ext_0048AE00(uint8_t* first, uint8_t* last, int32_t count); // introsortStringRange
extern void __thiscall ext_004EDC90(void* self); // rebindVector8FromRecords
extern void __thiscall ext_00596660(void* self, void* out, void* a2, uint32_t* first, void* a4, uint32_t* last); // eraseInt32Range
extern void __thiscall ext_0041A920(void* self, uint32_t* valuePtr); // push_back_0041A920
extern void __thiscall ext_005A63F0(void* self, PtrVec* filterVec, PtrVec* outVec); // collectUnmatchedNamedObjects
extern void ext_004AC4B0(uint32_t* first, uint32_t* last, int32_t ideal, uint32_t pred); // IntrosortRange
extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_004EE080(void* self, void* arg1) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    Range28* range24 = reinterpret_cast<Range28*>(selfBytes + 0x24);

    void** arg1Vtbl = *reinterpret_cast<void***>(arg1);
    using Vfunc34Fn = void (__thiscall*)(void*, Range28*);
    reinterpret_cast<Vfunc34Fn>(arg1Vtbl[0x34 / 4])(arg1, range24);

    uint8_t* rLast = range24->last;
    if (range24->first > rLast) {
        mem_00925134();
    }
    uint8_t* rFirst = range24->first;
    if (rFirst > range24->last) {
        mem_00925134();
    }
    int32_t count = static_cast<int32_t>(rLast - rFirst) / 28;
    ext_0048AE00(rFirst, rLast, count);

    ext_004EDC90(selfBytes - 0x18);

    PtrVec* vec = reinterpret_cast<PtrVec*>(selfBytes + 0x3c);
    uint32_t* vLast = vec->last;
    if (vec->first > vLast) {
        mem_00925134();
    }
    uint32_t* vFirst = vec->first;
    if (vFirst > vec->last) {
        mem_00925134();
    }
    void* outPair[2] = {nullptr, nullptr};
    ext_00596660(vec, outPair, vec, vFirst, vec, vLast);

    using Vfunc14Fn = PtrVec* (__thiscall*)(void*);
    PtrVec* vecB = reinterpret_cast<Vfunc14Fn>(arg1Vtbl[0x14 / 4])(arg1);

    uint32_t* it = vecB->first;
    if (it > vecB->last) {
        mem_00925134();
    }

    uint32_t local20 = 0;
    while (true) {
        uint32_t* lastB = vecB->last;
        if (vecB->first > lastB) {
            mem_00925134();
        }
        if (it == lastB) {
            break;
        }
        if (it >= vecB->last) {
            mem_00925134();
        }

        void* esi = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        local20 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi));
        while (esi != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(esi);
            using CheckFn = uint8_t (__thiscall*)(void*);
            if (reinterpret_cast<CheckFn>(vtbl[0x14 / 4])(esi) != 0) {
                local20 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi));
                ext_0041A920(vec, &local20);
                break;
            }
            using NextFn = void* (__thiscall*)(void*, uint32_t);
            esi = reinterpret_cast<NextFn>(vtbl[0x10 / 4])(esi, 0);
            if (esi == nullptr) {
                local20 = 0;
                break;
            }
        }

        if (it >= vecB->last) {
            mem_00925134();
        }
        ++it;
    }

    void* field38 = *reinterpret_cast<void**>(selfBytes + 0x38);
    if (field38 != nullptr) {
        ext_005A63F0(field38, vecB, vec);
    }

    uint32_t* sortLast = vec->last;
    if (vec->first > sortLast) {
        mem_00925134();
    }
    uint32_t* sortFirst = vec->first;
    if (sortFirst > vec->last) {
        mem_00925134();
    }
    ext_004AC4B0(sortFirst, sortLast, static_cast<int32_t>(sortLast - sortFirst), local20);
}
} // namespace lift_004EE080
