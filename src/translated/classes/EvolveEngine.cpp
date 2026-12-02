// Translated C++20 unit: src/translated/classes/EvolveEngine.cpp
#include "lift_compat.h"
#include "EvolveEngine.h"

// [0x005013A0] EvolveEngine::vfunc_2_off_10 (73 bytes)
namespace lift_005013A0 {
// @name EvolveEngine::vfunc_2_off_10
// @class EvolveEngine
// @summary Auto-lifted identical-shape clone of 0x0051EBB0 (StateMachine::State::vfunc_2).
// @field EvolveEngine +0x68 uint8_t field_0x158 (sub-object; only its address is field_0x68
extern uint32_t __thiscall ext_00501140(void* self, uint32_t arg); // ValidatedCursorAdvance_00501140
extern void ext_006721F0(void* arg0, uint32_t arg1); // InitFirstDwordSeedSecondAndStore_006721F0
extern void __thiscall ext_0065F450(void* self, void* arg); // Character::vfunc_2

// @field StateMachine::State +0x158 uint8_t field_0x158 (sub-object; only its address is taken)
void* fn_005013A0(void* self, void* a1, uint32_t a2) {
    uint32_t sel = ext_00501140(static_cast<uint8_t*>(self) + 0x68, a2);
    if (sel != 0) {
        ext_006721F0(a1, sel);
    } else {
        ext_0065F450(self, a1);
    }
    return a1;
}
} // namespace lift_005013A0

// [0x0067AF30]
namespace lift_0067AF30 {
// @name EvolveEngine::vfunc_2
// @class EvolveEngine
// @summary Stops the thread by clearing its running flag and closing its handle under a critical section lock.
// @field EvolveEngine +0x04 uint8_t field_0x04
// @field EvolveEngine +0x08 uint8_t field_0x08
// @field EvolveEngine +0x0C void* field_0x0c


extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern bool __thiscall ext_0067AE20(void* self); // EvolveEngine::hasActiveEntry
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void* mem_009241E0;

extern void __thiscall fn_0067AF30(void* self) {
    void* lock = static_cast<uint8_t*>(self) + 0x8;
    ext_0065C640(lock);

    lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_ownedA) = 0;
    if (ext_0067AE20(self)) {
        void* obj = lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_vec_begin);
        void* handle = lift_field<void*>(obj, 0x10);
        reinterpret_cast<int(__stdcall*)(void*)>(mem_009241E0)(handle);
        lift_field<void*>(lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_vec_begin), 0x10) = nullptr;
    }

    ext_0065C650(lock);
}
} // namespace lift_0067AF30

// [0x005032D0] EvolveEngine::vfunc_1 (1266 bytes)
namespace lift_005032D0 {
// Known callee 0x0067AE00: ThreadController::setLowestPriorityIfMode2 (Sets the thread priority to lowest (-2) when the argument equals 2.)
extern void ext_0067AE00(void* self, DWORD mode); // ThreadController::setLowestPriorityIfMode2
extern void ext_005030C0(void* self); // EvolveEngine::resetAndRebuild_005030C0
// Known callee 0x0066A720: Unknown::AllocCountedBuffer (Allocates a count-byte buffer into this, sets length 0 and capacity count, and NUL-terminates both ends (count==0 clears the record).)
extern void ext_0066A720(void* self, DWORD count); // AllocCountedBuffer
// Known callee 0x0050E9F0: sub_0050E9F0 (Loads a double from a sub-object pointed to by this+0x08 at offset +0x10 and returns it on the x87 stack.)
extern double ext_0050E9F0(void* self); // getSubObjectDouble10
// Known callee 0x004FDA90: sub_004FDA90 (This-adjustor thunk: adjusts `this` by +0x44 and tail-calls sub_0050F0B0.)
extern bool ext_004FDA90(void* self); // thisAdjustor_0x44_compareAfterVirtualStep_0050F0B0
extern void ext_0066A8B0(void* out, const char* fmt, DWORD i, double v); // appendFormat
extern void* ext_006AD940(void* self); // getIntField2C
// Known callee 0x005172A0: Unknown::invokeVirtual24OnRange (Iterates the 4-byte element range [+0x14, +0x18) of self; for each element pointer, calls its vtable slot 24 (offset 0x60) with arg. Iterator-debug guards from the original are omitted.)
extern void ext_005172A0(void* self, void* arg); // invokeVirtual24OnRange
extern void* ext_00435D00(void* os, const void* value); // ostreamInsertCString
extern void ext_0066AA10(void* self, const char* s); // resetAndAppendCString
extern void ext_0066A820(void* out, const char* fmt, DWORD v); // appendFormat
extern void* ext_006690D0(); // getStaticObject_00B59548
// Known callee 0x006629F0: Unknown::relativePathOrFallback_006629F0 (Computes the path of `to` relative to the directory `from` and assigns it to the std::string at `out`; if no relative path can be produced, assigns `to` unchanged. Returns `out`.)
extern void* ext_006629F0(void* out, const char* from, const char* to); // relativePathOrFallback_006629F0
extern void* ext_00504230(void* self, void* obj, double d, void* out); // EvolveEngine::emitValueSummary_00504230
extern void ext_0066AAB0(void* self, DWORD n); // String::expandTabs
extern void ext_00491030(void* self); // sweepRangeTrackers_00491030
// Known callee 0x00679C60: sub_00679C60 (Calls the static-object initializer 0x00679BE0 and then passes its result as `this` to 0x00679A60.)
extern void* ext_00679C60(const void* arg); // initStaticObject
extern void* ext_006955D0(); // getStaticInstance00B5BDB8
// Known callee 0x0066A760: sub_0066A760 (Auto-lifted identical-shape clone of 0x0046FAC0 (sub_0046FAC0).)
extern void ext_0066A760(void* self); // call_thunk_MFC80_ord_764
extern int mem_00AEDC30;
extern int mem_00987B44;
extern int mem_00924ECC;
extern int mem_00AEB918;
extern int mem_00924FA0;
extern int mem_00924E90;
extern int mem_00924E98;
extern int mem_00924FF0;
extern int mem_00924FE4;
extern int mem_00924FEC;
extern int mem_0092500C;
extern int mem_00924EC4;
extern int mem_00925120;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924E4C;
extern int mem_00925008;
extern int mem_00924E54;
extern int mem_00924E94;
extern int mem_00925004;
extern int mem_00924E58;
// String literals referenced by address in the original (.rdata).
extern const char mem_0094EF64[]; // ".nmi"
extern const char mem_0094EF8C[]; // "Evolution stopped."
extern const char mem_0094EFA0[]; // "Maximum generation count reached for this run. Stopping evolu..."
extern const char mem_0094EFE4[]; // ".csv"
extern const char mem_0094EFEC[]; // "_%.2u"
extern const char mem_0094EFF4[]; // "Generation: %u  Best Fitness: %g:\n"

// @name EvolveEngine::vfunc_1
// @class EvolveEngine
// @summary Tolerance-driven search over the config entries; on a match streams a diagnostic line to cout and a report file, then refreshes the status object.
// @field EvolveEngine +0x04 uint8_t field_0x04
// @field EvolveEngine +0x14 void* field_0x14
// @field EvolveEngine +0x18 void* field_0x18
// @field EvolveEngine +0x1c void* field_0x1c
// @field EvolveEngine +0x44 uint8_t field_0x44
// @field EvolveEngine +0x48 void* field_0x48
// @field EvolveEngine +0x58 int32_t field_0x58
// @field EvolveEngine +0x8c uint8_t field_0x8c
void fn_005032D0(void* self) {
    // MSVC (MSVCP80) std::string is 0x18 bytes; streams are opaque blobs (layout not recovered).
    using CtorFn = void (*)(void*, const char*);
    using VoidFn = void (*)(void*);
    using CStrFn = const char* (*)(void*);
    using BoolFn = bool (*)(void*);
    using IdxFn = char* (*)(void*, size_t);
    using AssignFn = void* (*)(void*, const void*);
    using PlusFn = void* (*)(void* ret, void* lhs, const char* rhs);
    using SubstrFn = void* (*)(void* self, void* ret, size_t pos, size_t count);
    using OssCtorFn = void (*)(void*, int);
    using OssStrFn = void* (*)(void*, void*);
    using OfsCtorFn = void (*)(void*, const char*, int, int);
    using InsStrFn = void* (*)(void*, const void*);
    using ManipFn = void* (*)(void*, void*);
    using VFn = void (*)(void*, const char*, int);

    PlusFn& op_plus = *reinterpret_cast<PlusFn*>(&mem_00924ECC);
    CtorFn& str_ctor = *reinterpret_cast<CtorFn*>(&mem_00924FE4);
    VoidFn& str_dtor = *reinterpret_cast<VoidFn*>(&mem_00924FF4);
    CStrFn& str_cstr = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
    BoolFn& str_empty = *reinterpret_cast<BoolFn*>(&mem_00924FEC);
    IdxFn& str_index = *reinterpret_cast<IdxFn*>(&mem_0092500C);
    SubstrFn& str_substr = *reinterpret_cast<SubstrFn*>(&mem_00925120);
    AssignFn& str_assign = *reinterpret_cast<AssignFn*>(&mem_00924FDC);
    OssCtorFn& oss_ctor = *reinterpret_cast<OssCtorFn*>(&mem_00924E4C);
    OssStrFn& oss_str = *reinterpret_cast<OssStrFn*>(&mem_00924E54);
    VoidFn& oss_dtor = *reinterpret_cast<VoidFn*>(&mem_00924E58);
    OfsCtorFn& ofs_ctor = *reinterpret_cast<OfsCtorFn*>(&mem_00925008);
    VoidFn& ofs_dtor = *reinterpret_cast<VoidFn*>(&mem_00925004);
    InsStrFn& ins_str = *reinterpret_cast<InsStrFn*>(&mem_00924E94);
    ManipFn& op_manip = *reinterpret_cast<ManipFn*>(&mem_00924E98);
    void* const cout_obj = *reinterpret_cast<void**>(&mem_00924FA0);
    void* const endl_fn = *reinterpret_cast<void**>(&mem_00924E90);
    const size_t npos = **reinterpret_cast<size_t**>(&mem_00924EC4);

    alignas(8) uint8_t buf4c[0x14];   // counted buffer (Unknown::AllocCountedBuffer target)
    alignas(8) uint8_t s60[0x18];     // std::string
    alignas(8) uint8_t s8c[0x18];     // std::string built from tmp54
    alignas(8) uint8_t c0[0x18];      // std::string
    alignas(8) uint8_t dc[0x18];      // std::string (substr temporary)
    alignas(8) uint8_t e4[0x18];      // std::string
    alignas(8) uint8_t a4[0x18];      // std::string (oss.str() copy)
    alignas(8) uint8_t oss[0x80];     // std::ostringstream (opaque)
    alignas(8) uint8_t ofs[0x80];     // std::ofstream (opaque)
    const char* tmp54 = nullptr;      // out of ext_0066A8B0
    void* out48 = nullptr;            // out of ext_005172A0

    // Re-entrancy guard byte.
    lift_field<uint8_t>(&mem_00AEDC30, 0) = 1;
    ext_0067AE00(self, 2);
    ext_005030C0(self);
    const DWORD count = static_cast<DWORD>(*reinterpret_cast<DWORD*>(&mem_00987B44));
    ext_0066A720(buf4c, count);

    void* cfg = lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_values_begin);
    int32_t edi = lift_field<int32_t>(cfg, 0x1c);
    void* const sub44 = &lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_subobj_0x44);
    const float f44 = static_cast<float>(ext_0050E9F0(sub44));
    double d58 = static_cast<double>(f44);
    lift_field<uint8_t>(&mem_00AEB918, 0) = 0;

    bool f43 = false;
    if (lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_ownedA) != 0) {
        for (;;) {
            f43 = ext_004FDA90(self);
            const float f44b = static_cast<float>(ext_0050E9F0(sub44));
            cfg = lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_values_begin);
            const double d80 = static_cast<double>(f44b);
            const double ratio = std::fabs((static_cast<double>(f44b) - d58) / d58);
            const float thr = lift_field<float>(cfg, 0x10);

            bool toTail = false;
            if (!(thr <= ratio)) {  // ordered compare; NaN falls through
                ++edi;
                if (edi < lift_field<int32_t>(cfg, 0x1c) && f43 &&
                    lift_field<uint8_t>(cfg, 0x2a) == 0) {
                    toTail = true;
                }
            }

            if (!toTail) {
                edi = lift_field<int32_t>(self, 0x58);
                const double v = ext_0050E9F0(sub44);
                ext_0066A8B0(&tmp54, mem_0094EFF4, static_cast<DWORD>(edi), v);

                void* const ptr = ext_006AD940(sub44);
                if (ptr != nullptr) {
                    ext_005172A0(ptr, &out48);
                    void* os = ext_00435D00(cout_obj, out48);
                    op_manip(os, endl_fn);

                    ext_0066AA10(buf4c, str_cstr(&lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_str_0x8C)));
                    ext_0066A820(buf4c, mem_0094EFEC, static_cast<DWORD>(lift_field<int32_t>(self, 0x58)));

                    str_ctor(s8c, tmp54);
                    op_plus(c0, s8c, mem_0094EF64);

                    // Virtual call at vtable +0x24 on ptr: (this, c_str(c0), 1).
                    void* const vtbl = lift_field<void*>(ptr, 0);
                    VFn vf = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x24));
                    vf(ptr, str_cstr(c0), 1);

                    void* const obj = ext_006690D0();
                    const char* const from = str_cstr(&lift_field<uint8_t>(obj, 0x48));
                    const char* const to = str_cstr(c0);
                    ext_006629F0(s60, from, to);

                    if (!str_empty(s60)) {
                        if (*str_index(s60, 0) == '\\') {
                            str_substr(s60, dc, 1, npos);
                            str_assign(s60, dc);
                            str_dtor(dc);
                        }
                    }
                    str_assign(&lift_field<uint8_t>(lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_values_begin), 0x110), s60);

                    oss_ctor(oss, 2);
                    ext_00504230(lift_field<void*>(self, 0x48), ptr, 0.0, oss);
                    op_plus(e4, s8c, mem_0094EFE4);
                    ofs_ctor(ofs, str_cstr(e4), 0x12, 0x40);
                    str_dtor(e4);

                    oss_str(oss, a4);
                    ins_str(ofs, a4);
                    op_manip(ofs, endl_fn);
                    str_dtor(a4);

                    oss_str(oss, a4);
                    ext_0066AA10(buf4c, str_cstr(a4));
                    str_dtor(a4);

                    ext_0066AAB0(buf4c, 8);
                    os = ext_00435D00(cout_obj, out48);
                    op_manip(os, endl_fn);

                    ofs_dtor(ofs);
                    oss_dtor(oss);
                    str_dtor(s60);
                    str_dtor(c0);
                    str_dtor(s8c);
                }
                d58 = d80;
                edi = 0;
            }

            // Tail: optional cleanup, then the threshold check.
            if (lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_ownedA) != 0) {
                void* const p18 = lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_values_end);
                if (p18 != nullptr) {
                    ext_00491030(p18);
                }
            }
            cfg = lift_field<void*>(self, lifted_layout::EvolveEngine_Fields::kOffset_values_begin);
            const int32_t cap = lift_field<int32_t>(cfg, 0x20);
            if (cap > 0 && lift_field<int32_t>(self, 0x58) >= cap) {
                ext_00679C60(mem_0094EFA0);
                break;
            }
            if (!(f43 && lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_ownedA) != 0)) {
                break;
            }
        }
    }

    // Post-loop: mark the helper object, print a line, and refresh the status sub-object.
    void* const helper = ext_006955D0();
    lift_field<uint8_t>(helper, 0x9d4) = 0;
    void* os3 = ext_00435D00(cout_obj, mem_0094EF8C);
    op_manip(os3, endl_fn);

    void* const m1c = &lift_field<uint8_t>(self, lifted_layout::EvolveEngine_Fields::kOffset_range);
    void* const vt1c = lift_field<void*>(m1c, 0);
    reinterpret_cast<VoidFn>(lift_field<void*>(vt1c, 0x08))(m1c);
    ext_0066A760(&out48);

    lift_field<uint8_t>(&mem_00AEDC30, 0) = 0;
}
} // namespace lift_005032D0
